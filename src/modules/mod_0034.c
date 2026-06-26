/* Module 34: address range 0x1802a7920 .. 0x1802ccdc0 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1802a7920 @ 0x1802a7920 */

void FUN_1802a7920(longlong param_1,longlong param_2,longlong param_3)

{
  byte *pbVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  float fVar8;
  uint uVar9;
  char cVar10;
  byte *pbVar11;
  int iVar12;
  longlong *plVar13;
  longlong lVar14;
  
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x78);
  if ((param_3 == 0) ||
     ((*(longlong *)(param_3 + 0x10) == *(longlong *)(param_1 + 0x10) &&
      (*(longlong *)(param_3 + 0x18) == *(longlong *)(param_1 + 0x18))))) {
    uVar4 = *(undefined4 *)(param_2 + 0x14);
    uVar5 = *(undefined4 *)(param_2 + 0x18);
    uVar6 = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x14) = uVar4;
    *(undefined4 *)(param_1 + 0x18) = uVar5;
    *(undefined4 *)(param_1 + 0x1c) = uVar6;
  }
  if ((param_3 == 0) ||
     ((*(longlong *)(param_3 + 0x20) == *(longlong *)(param_1 + 0x20) &&
      (*(longlong *)(param_3 + 0x28) == *(longlong *)(param_1 + 0x28))))) {
    uVar4 = *(undefined4 *)(param_2 + 0x24);
    uVar5 = *(undefined4 *)(param_2 + 0x28);
    uVar6 = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(param_1 + 0x24) = uVar4;
    *(undefined4 *)(param_1 + 0x28) = uVar5;
    *(undefined4 *)(param_1 + 0x2c) = uVar6;
  }
  if ((param_3 == 0) ||
     ((*(longlong *)(param_3 + 0x30) == *(longlong *)(param_1 + 0x30) &&
      (*(longlong *)(param_3 + 0x38) == *(longlong *)(param_1 + 0x38))))) {
    uVar4 = *(undefined4 *)(param_2 + 0x34);
    uVar5 = *(undefined4 *)(param_2 + 0x38);
    uVar6 = *(undefined4 *)(param_2 + 0x3c);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
    *(undefined4 *)(param_1 + 0x34) = uVar4;
    *(undefined4 *)(param_1 + 0x38) = uVar5;
    *(undefined4 *)(param_1 + 0x3c) = uVar6;
  }
  if (param_3 == 0) {
LAB_1802a79ef:
    FUN_180722f70(param_1 + 0x40,param_2 + 0x40);
  }
  else {
    iVar2 = *(int *)(param_3 + 0x50);
    iVar12 = *(int *)(param_1 + 0x50);
    if (iVar2 == iVar12) {
      if (iVar2 != 0) {
        pbVar11 = *(byte **)(param_3 + 0x48);
        lVar14 = *(longlong *)(param_1 + 0x48) - (longlong)pbVar11;
        do {
          pbVar1 = pbVar11 + lVar14;
          iVar12 = (uint)*pbVar11 - (uint)*pbVar1;
          if (iVar12 != 0) break;
          pbVar11 = pbVar11 + 1;
        } while (*pbVar1 != 0);
      }
LAB_1802a79ed:
      if (iVar12 == 0) goto LAB_1802a79ef;
    }
    else if (iVar2 == 0) goto LAB_1802a79ed;
  }
  if ((param_3 == 0) || (*(int *)(param_3 + 0x60) == *(int *)(param_1 + 0x60))) {
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  }
  if ((param_3 == 0) || (*(int *)(param_3 + 100) == *(int *)(param_1 + 100))) {
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 100);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0x6c) == *(float *)(param_3 + 0x6c))) {
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0x8c) == *(float *)(param_3 + 0x8c))) {
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 0x8c);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0x90) == *(float *)(param_3 + 0x90))) {
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x90);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0x94) == *(float *)(param_3 + 0x94))) {
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x94);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0x98) == *(float *)(param_3 + 0x98))) {
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x98);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0x9c) == *(float *)(param_3 + 0x9c))) {
    *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x9c);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0xa0) == *(float *)(param_3 + 0xa0))) {
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0xa0);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0xa4) == *(float *)(param_3 + 0xa4))) {
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0xa4);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0xa8) == *(float *)(param_3 + 0xa8))) {
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0xac) == *(float *)(param_3 + 0xac))) {
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0xac);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0xb0) == *(float *)(param_3 + 0xb0))) {
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0xb4) == *(float *)(param_3 + 0xb4))) {
    *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0xb4);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0xb8) == *(float *)(param_3 + 0xb8))) {
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0xb8);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0xbc) == *(float *)(param_3 + 0xbc))) {
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_2 + 0xbc);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0xc0) == *(float *)(param_3 + 0xc0))) {
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_2 + 0xc0);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0xc4) == *(float *)(param_3 + 0xc4))) {
    *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_2 + 0xc4);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 200) == *(float *)(param_3 + 200))) {
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_2 + 200);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0xcc) == *(float *)(param_3 + 0xcc))) {
    *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_2 + 0xcc);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0xd0) == *(float *)(param_3 + 0xd0))) {
    *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_2 + 0xd0);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0xd4) == *(float *)(param_3 + 0xd4))) {
    *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_2 + 0xd4);
  }
  if ((param_3 == 0) || (*(int *)(param_3 + 0x150) == *(int *)(param_1 + 0x150))) {
    *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_2 + 0x150);
  }
  if ((param_3 == 0) || (*(int *)(param_3 + 0x158) == *(int *)(param_1 + 0x158))) {
    *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_2 + 0x158);
  }
  if ((param_3 == 0) || (*(char *)(param_3 + 0x154) == *(char *)(param_1 + 0x154))) {
    *(undefined1 *)(param_1 + 0x154) = *(undefined1 *)(param_2 + 0x154);
  }
  if ((param_3 == 0) || (*(int *)(param_3 + 0x15c) == *(int *)(param_1 + 0x15c))) {
    *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_2 + 0x15c);
  }
  if ((param_3 == 0) || (*(int *)(param_3 + 0x160) == *(int *)(param_1 + 0x160))) {
    *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(param_2 + 0x160);
  }
  if ((param_3 == 0) ||
     (((*(float *)(param_3 + 0x16c) == *(float *)(param_1 + 0x16c) &&
       (*(float *)(param_3 + 0x168) == *(float *)(param_1 + 0x168))) &&
      (cVar10 = FUN_180376950(param_1 + 0x170,param_3 + 0x170), cVar10 != '\0')))) {
    *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_2 + 0x168);
    vector_copy_elements_32(param_1 + 0x170,param_2 + 0x170);
    *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_2 + 0x198);
    *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(param_2 + 0x19c);
  }
  if ((param_3 == 0) ||
     (((*(float *)(param_3 + 0x1a4) == *(float *)(param_1 + 0x1a4) &&
       (*(float *)(param_3 + 0x1a0) == *(float *)(param_1 + 0x1a0))) &&
      (cVar10 = FUN_180376950(param_1 + 0x1a8,param_3 + 0x1a8), cVar10 != '\0')))) {
    *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(param_2 + 0x1a0);
    vector_copy_elements_32(param_1 + 0x1a8,param_2 + 0x1a8);
    *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(param_2 + 0x1d0);
    *(undefined4 *)(param_1 + 0x1d4) = *(undefined4 *)(param_2 + 0x1d4);
  }
  if ((param_3 == 0) ||
     (((*(float *)(param_3 + 0x1dc) == *(float *)(param_1 + 0x1dc) &&
       (*(float *)(param_3 + 0x1d8) == *(float *)(param_1 + 0x1d8))) &&
      (cVar10 = FUN_180376950(param_1 + 0x1e0,param_3 + 0x1e0), cVar10 != '\0')))) {
    *(undefined8 *)(param_1 + 0x1d8) = *(undefined8 *)(param_2 + 0x1d8);
    vector_copy_elements_32(param_1 + 0x1e0,param_2 + 0x1e0);
    *(undefined4 *)(param_1 + 0x208) = *(undefined4 *)(param_2 + 0x208);
    *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_2 + 0x20c);
  }
  if ((param_3 == 0) ||
     (((*(float *)(param_3 + 0x214) == *(float *)(param_1 + 0x214) &&
       (*(float *)(param_3 + 0x210) == *(float *)(param_1 + 0x210))) &&
      (cVar10 = FUN_180376950(param_1 + 0x218,param_3 + 0x218), cVar10 != '\0')))) {
    *(undefined8 *)(param_1 + 0x210) = *(undefined8 *)(param_2 + 0x210);
    vector_copy_elements_32(param_1 + 0x218,param_2 + 0x218);
    *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(param_2 + 0x240);
    *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_2 + 0x244);
  }
  if ((param_3 == 0) ||
     (((*(float *)(param_3 + 0x24c) == *(float *)(param_1 + 0x24c) &&
       (*(float *)(param_3 + 0x248) == *(float *)(param_1 + 0x248))) &&
      (cVar10 = FUN_180376950(param_1 + 0x250,param_3 + 0x250), cVar10 != '\0')))) {
    *(undefined8 *)(param_1 + 0x248) = *(undefined8 *)(param_2 + 0x248);
    vector_copy_elements_32(param_1 + 0x250,param_2 + 0x250);
    *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(param_2 + 0x278);
    *(undefined4 *)(param_1 + 0x27c) = *(undefined4 *)(param_2 + 0x27c);
  }
  if ((param_3 == 0) || (cVar10 = FUN_1802afae0(param_3 + 0x280,param_1 + 0x280), cVar10 != '\0')) {
    *(undefined8 *)(param_1 + 0x280) = *(undefined8 *)(param_2 + 0x280);
    vector_copy_elements_32(param_1 + 0x288,param_2 + 0x288);
    *(undefined4 *)(param_1 + 0x2b0) = *(undefined4 *)(param_2 + 0x2b0);
    *(undefined4 *)(param_1 + 0x2b4) = *(undefined4 *)(param_2 + 0x2b4);
    vector_copy_elements_32(param_1 + 0x2b8,param_2 + 0x2b8);
    *(undefined4 *)(param_1 + 0x2e0) = *(undefined4 *)(param_2 + 0x2e0);
    *(undefined4 *)(param_1 + 0x2e4) = *(undefined4 *)(param_2 + 0x2e4);
  }
  if ((param_3 == 0) ||
     (((*(float *)(param_3 + 0x2ec) == *(float *)(param_1 + 0x2ec) &&
       (*(float *)(param_3 + 0x2e8) == *(float *)(param_1 + 0x2e8))) &&
      (cVar10 = FUN_180376950(param_1 + 0x2f0,param_3 + 0x2f0), cVar10 != '\0')))) {
    *(undefined8 *)(param_1 + 0x2e8) = *(undefined8 *)(param_2 + 0x2e8);
    vector_copy_elements_32(param_1 + 0x2f0,param_2 + 0x2f0);
    *(undefined4 *)(param_1 + 0x318) = *(undefined4 *)(param_2 + 0x318);
    *(undefined4 *)(param_1 + 0x31c) = *(undefined4 *)(param_2 + 0x31c);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0xdc) == *(float *)(param_3 + 0xdc))) {
    *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_2 + 0xdc);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0xe0) == *(float *)(param_3 + 0xe0))) {
    *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_2 + 0xe0);
  }
  if ((param_3 == 0) || (*(int *)(param_3 + 0x7c) == *(int *)(param_1 + 0x7c))) {
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x7c);
  }
  if ((param_3 == 0) ||
     (((*(float *)(param_3 + 0x324) == *(float *)(param_1 + 0x324) &&
       (*(float *)(param_3 + 800) == *(float *)(param_1 + 800))) &&
      (cVar10 = FUN_180376950(param_1 + 0x328,param_3 + 0x328), cVar10 != '\0')))) {
    *(undefined8 *)(param_1 + 800) = *(undefined8 *)(param_2 + 800);
    vector_copy_elements_32(param_1 + 0x328,param_2 + 0x328);
    *(undefined4 *)(param_1 + 0x350) = *(undefined4 *)(param_2 + 0x350);
    *(undefined4 *)(param_1 + 0x354) = *(undefined4 *)(param_2 + 0x354);
  }
  if ((param_3 == 0) ||
     (((*(float *)(param_3 + 0x35c) == *(float *)(param_1 + 0x35c) &&
       (*(float *)(param_3 + 0x358) == *(float *)(param_1 + 0x358))) &&
      (cVar10 = FUN_180376950(param_1 + 0x360,param_3 + 0x360), cVar10 != '\0')))) {
    *(undefined8 *)(param_1 + 0x358) = *(undefined8 *)(param_2 + 0x358);
    vector_copy_elements_32(param_1 + 0x360,param_2 + 0x360);
    *(undefined4 *)(param_1 + 0x388) = *(undefined4 *)(param_2 + 0x388);
    *(undefined4 *)(param_1 + 0x38c) = *(undefined4 *)(param_2 + 0x38c);
  }
  if ((param_3 == 0) ||
     (((*(float *)(param_3 + 0x394) == *(float *)(param_1 + 0x394) &&
       (*(float *)(param_3 + 0x390) == *(float *)(param_1 + 0x390))) &&
      (cVar10 = FUN_180376950(param_1 + 0x398,param_3 + 0x398), cVar10 != '\0')))) {
    *(undefined8 *)(param_1 + 0x390) = *(undefined8 *)(param_2 + 0x390);
    vector_copy_elements_32(param_1 + 0x398,param_2 + 0x398);
    *(undefined4 *)(param_1 + 0x3c0) = *(undefined4 *)(param_2 + 0x3c0);
    *(undefined4 *)(param_1 + 0x3c4) = *(undefined4 *)(param_2 + 0x3c4);
  }
  if ((param_3 == 0) ||
     (((*(float *)(param_3 + 0x3cc) == *(float *)(param_1 + 0x3cc) &&
       (*(float *)(param_3 + 0x3c8) == *(float *)(param_1 + 0x3c8))) &&
      (cVar10 = FUN_180376950(param_1 + 0x3d0,param_3 + 0x3d0), cVar10 != '\0')))) {
    *(undefined8 *)(param_1 + 0x3c8) = *(undefined8 *)(param_2 + 0x3c8);
    vector_copy_elements_32(param_1 + 0x3d0,param_2 + 0x3d0);
    *(undefined4 *)(param_1 + 0x3f8) = *(undefined4 *)(param_2 + 0x3f8);
    *(undefined4 *)(param_1 + 0x3fc) = *(undefined4 *)(param_2 + 0x3fc);
  }
  if ((param_3 == 0) ||
     ((*(float *)(param_3 + 0x74) == *(float *)(param_1 + 0x74) &&
      (*(float *)(param_3 + 0x70) == *(float *)(param_1 + 0x70))))) {
    *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x70);
  }
  if ((param_3 == 0) ||
     (((*(float *)(param_3 + 0x404) == *(float *)(param_1 + 0x404) &&
       (*(float *)(param_3 + 0x400) == *(float *)(param_1 + 0x400))) &&
      (cVar10 = FUN_180376950(param_1 + 0x408,param_3 + 0x408), cVar10 != '\0')))) {
    *(undefined8 *)(param_1 + 0x400) = *(undefined8 *)(param_2 + 0x400);
    vector_copy_elements_32(param_1 + 0x408,param_2 + 0x408);
    *(undefined4 *)(param_1 + 0x430) = *(undefined4 *)(param_2 + 0x430);
    *(undefined4 *)(param_1 + 0x434) = *(undefined4 *)(param_2 + 0x434);
  }
  if ((param_3 == 0) ||
     (((*(float *)(param_3 + 0x43c) == *(float *)(param_1 + 0x43c) &&
       (*(float *)(param_3 + 0x438) == *(float *)(param_1 + 0x438))) &&
      (cVar10 = FUN_180376950(param_1 + 0x440,param_3 + 0x440), cVar10 != '\0')))) {
    *(undefined8 *)(param_1 + 0x438) = *(undefined8 *)(param_2 + 0x438);
    vector_copy_elements_32(param_1 + 0x440,param_2 + 0x440);
    *(undefined4 *)(param_1 + 0x468) = *(undefined4 *)(param_2 + 0x468);
    *(undefined4 *)(param_1 + 0x46c) = *(undefined4 *)(param_2 + 0x46c);
  }
  if ((param_3 == 0) ||
     ((*(float *)(param_3 + 0x474) == *(float *)(param_1 + 0x474) &&
      (*(float *)(param_3 + 0x470) == *(float *)(param_1 + 0x470))))) {
    *(undefined8 *)(param_1 + 0x470) = *(undefined8 *)(param_2 + 0x470);
  }
  if ((param_3 == 0) ||
     ((*(float *)(param_3 + 0x484) == *(float *)(param_1 + 0x484) &&
      (*(float *)(param_3 + 0x480) == *(float *)(param_1 + 0x480))))) {
    *(undefined8 *)(param_1 + 0x480) = *(undefined8 *)(param_2 + 0x480);
  }
  if ((param_3 == 0) ||
     ((*(float *)(param_3 + 0x47c) == *(float *)(param_1 + 0x47c) &&
      (*(float *)(param_3 + 0x478) == *(float *)(param_1 + 0x478))))) {
    *(undefined8 *)(param_1 + 0x478) = *(undefined8 *)(param_2 + 0x478);
  }
  if ((param_3 == 0) || (*(int *)(param_3 + 0x488) == *(int *)(param_1 + 0x488))) {
    *(undefined4 *)(param_1 + 0x488) = *(undefined4 *)(param_2 + 0x488);
  }
  if ((param_3 == 0) || (*(int *)(param_3 + 0x48c) == *(int *)(param_1 + 0x48c))) {
    *(undefined4 *)(param_1 + 0x48c) = *(undefined4 *)(param_2 + 0x48c);
  }
  if ((param_3 == 0) || (cVar10 = FUN_1802af990(param_3 + 0x490,param_1 + 0x490), cVar10 != '\0')) {
    particle_def_vectors_copy(param_1 + 0x490,param_2 + 0x490);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0xe4) == *(float *)(param_3 + 0xe4))) {
    *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_2 + 0xe4);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0x800) == *(float *)(param_3 + 0x800))) {
    *(undefined4 *)(param_1 + 0x800) = *(undefined4 *)(param_2 + 0x800);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0x804) == *(float *)(param_3 + 0x804))) {
    *(undefined4 *)(param_1 + 0x804) = *(undefined4 *)(param_2 + 0x804);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0x808) == *(float *)(param_3 + 0x808))) {
    *(undefined4 *)(param_1 + 0x808) = *(undefined4 *)(param_2 + 0x808);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0x80c) == *(float *)(param_3 + 0x80c))) {
    *(undefined4 *)(param_1 + 0x80c) = *(undefined4 *)(param_2 + 0x80c);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0x870) == *(float *)(param_3 + 0x870))) {
    *(undefined4 *)(param_1 + 0x870) = *(undefined4 *)(param_2 + 0x870);
  }
  if ((param_3 == 0) ||
     ((*(int *)(param_3 + 0x874) == *(int *)(param_1 + 0x874) &&
      (*(int *)(param_3 + 0x878) == *(int *)(param_1 + 0x878))))) {
    *(undefined8 *)(param_1 + 0x874) = *(undefined8 *)(param_2 + 0x874);
  }
  if ((param_3 == 0) || (*(int *)(param_3 + 0x87c) == *(int *)(param_1 + 0x87c))) {
    *(undefined4 *)(param_1 + 0x87c) = *(undefined4 *)(param_2 + 0x87c);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0x880) == *(float *)(param_3 + 0x880))) {
    *(undefined4 *)(param_1 + 0x880) = *(undefined4 *)(param_2 + 0x880);
  }
  if (param_3 == 0) {
LAB_1802a870d:
    assign_vector_0x10(param_1 + 0x888,param_2 + 0x888);
  }
  else {
    plVar3 = *(longlong **)(param_3 + 0x890);
    plVar13 = *(longlong **)(param_3 + 0x888);
    if (((*(longlong *)(param_1 + 0x890) - *(longlong *)(param_1 + 0x888) ^
         (longlong)plVar3 - (longlong)plVar13) & 0xfffffffffffffff0U) == 0) {
      if (plVar13 != plVar3) {
        lVar14 = *(longlong *)(param_1 + 0x888) - (longlong)plVar13;
        do {
          if ((*plVar13 != *(longlong *)(lVar14 + (longlong)plVar13)) ||
             (plVar13[1] != *(longlong *)(lVar14 + 8 + (longlong)plVar13))) goto LAB_1802a8720;
          plVar13 = plVar13 + 2;
        } while (plVar13 != plVar3);
      }
      goto LAB_1802a870d;
    }
  }
LAB_1802a8720:
  if ((param_3 == 0) ||
     ((*(float *)(param_1 + 0x8a8) == *(float *)(param_3 + 0x8a8) &&
      (*(float *)(param_1 + 0x8ac) == *(float *)(param_3 + 0x8ac))))) {
    *(undefined8 *)(param_1 + 0x8a8) = *(undefined8 *)(param_2 + 0x8a8);
  }
  if ((param_3 == 0) ||
     ((*(float *)(param_1 + 0x8b0) == *(float *)(param_3 + 0x8b0) &&
      (*(float *)(param_1 + 0x8b4) == *(float *)(param_3 + 0x8b4))))) {
    *(undefined8 *)(param_1 + 0x8b0) = *(undefined8 *)(param_2 + 0x8b0);
  }
  if ((param_3 == 0) ||
     ((*(float *)(param_1 + 0x8b8) == *(float *)(param_3 + 0x8b8) &&
      (*(float *)(param_1 + 0x8bc) == *(float *)(param_3 + 0x8bc))))) {
    *(undefined8 *)(param_1 + 0x8b8) = *(undefined8 *)(param_2 + 0x8b8);
  }
  if ((param_3 == 0) ||
     ((*(float *)(param_1 + 0x8c0) == *(float *)(param_3 + 0x8c0) &&
      (*(float *)(param_1 + 0x8c4) == *(float *)(param_3 + 0x8c4))))) {
    *(undefined8 *)(param_1 + 0x8c0) = *(undefined8 *)(param_2 + 0x8c0);
  }
  if ((param_3 == 0) || (*(int *)(param_3 + 0x8c8) == *(int *)(param_1 + 0x8c8))) {
    *(undefined4 *)(param_1 + 0x8c8) = *(undefined4 *)(param_2 + 0x8c8);
  }
  if ((param_3 == 0) || (*(int *)(param_3 + 0x8cc) == *(int *)(param_1 + 0x8cc))) {
    *(undefined4 *)(param_1 + 0x8cc) = *(undefined4 *)(param_2 + 0x8cc);
  }
  if ((param_3 == 0) || (*(int *)(param_3 + 0x8d0) == *(int *)(param_1 + 0x8d0))) {
    *(undefined4 *)(param_1 + 0x8d0) = *(undefined4 *)(param_2 + 0x8d0);
  }
  if ((param_3 == 0) ||
     ((*(longlong *)(param_3 + 0x140) == *(longlong *)(param_1 + 0x140) &&
      (*(longlong *)(param_3 + 0x148) == *(longlong *)(param_1 + 0x148))))) {
    uVar7 = *(undefined8 *)(param_2 + 0x148);
    *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(param_2 + 0x140);
    *(undefined8 *)(param_1 + 0x148) = uVar7;
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0xd8) == *(float *)(param_3 + 0xd8))) {
    *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_2 + 0xd8);
  }
  if ((param_3 == 0) ||
     (((*(float *)(param_3 + 0x10c) == *(float *)(param_1 + 0x10c) &&
       (*(float *)(param_3 + 0x108) == *(float *)(param_1 + 0x108))) &&
      (cVar10 = FUN_180376950(param_1 + 0x110,param_3 + 0x110), cVar10 != '\0')))) {
    *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(param_2 + 0x108);
    vector_copy_elements_32(param_1 + 0x110,param_2 + 0x110);
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_2 + 0x138);
    *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_2 + 0x13c);
  }
  if (param_3 == 0) {
LAB_1802a897f:
    FUN_180722f70(param_1 + 0x8f8,param_2 + 0x8f8);
  }
  else {
    iVar2 = *(int *)(param_3 + 0x908);
    iVar12 = *(int *)(param_1 + 0x908);
    if (iVar2 == iVar12) {
      if (iVar2 != 0) {
        pbVar11 = *(byte **)(param_3 + 0x900);
        lVar14 = *(longlong *)(param_1 + 0x900) - (longlong)pbVar11;
        do {
          pbVar1 = pbVar11 + lVar14;
          iVar12 = (uint)*pbVar11 - (uint)*pbVar1;
          if (iVar12 != 0) break;
          pbVar11 = pbVar11 + 1;
        } while (*pbVar1 != 0);
      }
LAB_1802a897d:
      if (iVar12 == 0) goto LAB_1802a897f;
    }
    else if (iVar2 == 0) goto LAB_1802a897d;
  }
  if (param_3 != 0) {
    iVar2 = *(int *)(param_3 + 0x8e8);
    iVar12 = *(int *)(param_1 + 0x8e8);
    if (iVar2 == iVar12) {
      if (iVar2 != 0) {
        pbVar11 = *(byte **)(param_3 + 0x8e0);
        lVar14 = *(longlong *)(param_1 + 0x8e0) - (longlong)pbVar11;
        do {
          pbVar1 = pbVar11 + lVar14;
          iVar12 = (uint)*pbVar11 - (uint)*pbVar1;
          if (iVar12 != 0) break;
          pbVar11 = pbVar11 + 1;
        } while (*pbVar1 != 0);
      }
    }
    else if (iVar2 != 0) goto LAB_1802a89f2;
    if (iVar12 != 0) goto LAB_1802a89f2;
  }
  FUN_180722f70(param_1 + 0x8d8,param_2 + 0x8d8);
LAB_1802a89f2:
  if ((param_3 == 0) || (*(int *)(param_3 + 0x80) == *(int *)(param_1 + 0x80))) {
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x80);
  }
  if ((param_3 == 0) || (*(int *)(param_3 + 0x84) == *(int *)(param_1 + 0x84))) {
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0x84);
  }
  if ((param_3 == 0) || (*(int *)(param_3 + 0x68) == *(int *)(param_1 + 0x68))) {
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
  }
  if ((param_3 == 0) || (*(float *)(param_1 + 0x918) == *(float *)(param_3 + 0x918))) {
    *(undefined4 *)(param_1 + 0x918) = *(undefined4 *)(param_2 + 0x918);
  }
  if ((param_3 == 0) ||
     ((*(longlong *)(param_3 + 0x91c) == *(longlong *)(param_1 + 0x91c) &&
      (*(longlong *)(param_3 + 0x924) == *(longlong *)(param_1 + 0x924))))) {
    uVar7 = *(undefined8 *)(param_2 + 0x924);
    *(undefined8 *)(param_1 + 0x91c) = *(undefined8 *)(param_2 + 0x91c);
    *(undefined8 *)(param_1 + 0x924) = uVar7;
  }
  uVar9 = DAT_180b28950;
  fVar8 = DAT_180b26924;
  if ((param_3 == 0) ||
     ((((float)((uint)(*(float *)(param_3 + 0x820) - *(float *)(param_1 + 0x820)) & DAT_180b28950) <
        DAT_180b26924 &&
       ((float)((uint)(*(float *)(param_3 + 0x824) - *(float *)(param_1 + 0x824)) & DAT_180b28950) <
        DAT_180b26924)) &&
      ((float)((uint)(*(float *)(param_3 + 0x828) - *(float *)(param_1 + 0x828)) & DAT_180b28950) <
       DAT_180b26924)))) {
    uVar7 = *(undefined8 *)(param_2 + 0x828);
    *(undefined8 *)(param_1 + 0x820) = *(undefined8 *)(param_2 + 0x820);
    *(undefined8 *)(param_1 + 0x828) = uVar7;
  }
  if ((param_3 == 0) ||
     ((((float)((uint)(*(float *)(param_3 + 0x810) - *(float *)(param_1 + 0x810)) & uVar9) < fVar8
       && ((float)((uint)(*(float *)(param_3 + 0x814) - *(float *)(param_1 + 0x814)) & uVar9) <
           fVar8)) &&
      ((float)((uint)(*(float *)(param_3 + 0x818) - *(float *)(param_1 + 0x818)) & uVar9) < fVar8)))
     ) {
    uVar7 = *(undefined8 *)(param_2 + 0x818);
    *(undefined8 *)(param_1 + 0x810) = *(undefined8 *)(param_2 + 0x810);
    *(undefined8 *)(param_1 + 0x818) = uVar7;
  }
  if ((param_3 == 0) ||
     ((((float)((uint)(*(float *)(param_3 + 0xe8) - *(float *)(param_1 + 0xe8)) & uVar9) < fVar8 &&
       ((float)((uint)(*(float *)(param_3 + 0xec) - *(float *)(param_1 + 0xec)) & uVar9) < fVar8))
      && ((float)((uint)(*(float *)(param_3 + 0xf0) - *(float *)(param_1 + 0xf0)) & uVar9) < fVar8))
     )) {
    uVar7 = *(undefined8 *)(param_2 + 0xf0);
    *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_2 + 0xe8);
    *(undefined8 *)(param_1 + 0xf0) = uVar7;
  }
  if ((param_3 == 0) ||
     ((((float)((uint)(*(float *)(param_3 + 0xf8) - *(float *)(param_1 + 0xf8)) & uVar9) < fVar8 &&
       ((float)((uint)(*(float *)(param_3 + 0xfc) - *(float *)(param_1 + 0xfc)) & uVar9) < fVar8))
      && ((float)((uint)(*(float *)(param_3 + 0x100) - *(float *)(param_1 + 0x100)) & uVar9) < fVar8
         )))) {
    uVar7 = *(undefined8 *)(param_2 + 0x100);
    *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_2 + 0xf8);
    *(undefined8 *)(param_1 + 0x100) = uVar7;
  }
  if ((param_3 == 0) ||
     ((((float)((uint)(*(float *)(param_3 + 0x830) - *(float *)(param_1 + 0x830)) & uVar9) < fVar8
       && ((float)((uint)(*(float *)(param_3 + 0x834) - *(float *)(param_1 + 0x834)) & uVar9) <
           fVar8)) &&
      ((float)((uint)(*(float *)(param_3 + 0x838) - *(float *)(param_1 + 0x838)) & uVar9) < fVar8)))
     ) {
    uVar7 = *(undefined8 *)(param_2 + 0x838);
    *(undefined8 *)(param_1 + 0x830) = *(undefined8 *)(param_2 + 0x830);
    *(undefined8 *)(param_1 + 0x838) = uVar7;
  }
  if ((param_3 == 0) ||
     ((((float)((uint)(*(float *)(param_3 + 0x840) - *(float *)(param_1 + 0x840)) & uVar9) < fVar8
       && ((float)((uint)(*(float *)(param_3 + 0x844) - *(float *)(param_1 + 0x844)) & uVar9) <
           fVar8)) &&
      ((float)((uint)(*(float *)(param_3 + 0x848) - *(float *)(param_1 + 0x848)) & uVar9) < fVar8)))
     ) {
    uVar7 = *(undefined8 *)(param_2 + 0x848);
    *(undefined8 *)(param_1 + 0x840) = *(undefined8 *)(param_2 + 0x840);
    *(undefined8 *)(param_1 + 0x848) = uVar7;
  }
  if ((param_3 == 0) ||
     ((((float)((uint)(*(float *)(param_3 + 0x850) - *(float *)(param_1 + 0x850)) & uVar9) < fVar8
       && ((float)((uint)(*(float *)(param_3 + 0x854) - *(float *)(param_1 + 0x854)) & uVar9) <
           fVar8)) &&
      ((float)((uint)(*(float *)(param_3 + 0x858) - *(float *)(param_1 + 0x858)) & uVar9) < fVar8)))
     ) {
    uVar7 = *(undefined8 *)(param_2 + 0x858);
    *(undefined8 *)(param_1 + 0x850) = *(undefined8 *)(param_2 + 0x850);
    *(undefined8 *)(param_1 + 0x858) = uVar7;
  }
  if ((param_3 == 0) ||
     ((((float)((uint)(*(float *)(param_3 + 0x860) - *(float *)(param_1 + 0x860)) & uVar9) < fVar8
       && ((float)((uint)(*(float *)(param_3 + 0x864) - *(float *)(param_1 + 0x864)) & uVar9) <
           fVar8)) &&
      ((float)((uint)(*(float *)(param_3 + 0x868) - *(float *)(param_1 + 0x868)) & uVar9) < fVar8)))
     ) {
    uVar7 = *(undefined8 *)(param_2 + 0x868);
    *(undefined8 *)(param_1 + 0x860) = *(undefined8 *)(param_2 + 0x860);
    *(undefined8 *)(param_1 + 0x868) = uVar7;
  }
  if ((param_3 == 0) ||
     ((((float)((uint)(*(float *)(param_3 + 0x7f0) - *(float *)(param_1 + 0x7f0)) & uVar9) < fVar8
       && ((float)((uint)(*(float *)(param_3 + 0x7f4) - *(float *)(param_1 + 0x7f4)) & uVar9) <
           fVar8)) &&
      ((float)((uint)(*(float *)(param_3 + 0x7f8) - *(float *)(param_1 + 0x7f8)) & uVar9) < fVar8)))
     ) {
    uVar7 = *(undefined8 *)(param_2 + 0x7f8);
    *(undefined8 *)(param_1 + 0x7f0) = *(undefined8 *)(param_2 + 0x7f0);
    *(undefined8 *)(param_1 + 0x7f8) = uVar7;
  }
  return;
}




/* FUN_1802a8e00 @ 0x1802a8e00 */

undefined4 * FUN_1802a8e00(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  uVar3 = DAT_180a6f218._4_4_;
  uVar2 = (undefined4)DAT_180a6f218;
  uVar1 = DAT_180a6f210._4_4_;
  param_1[4] = (undefined4)DAT_180a6f210;
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  *(undefined ***)(param_1 + 0x10) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x12) = 0;
  param_1[0x14] = 0;
  ppuVar4 = rglVarString::vftable;
  *(undefined ***)(param_1 + 0x10) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  param_1[0x14] = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x42) = 0;
  *(undefined ***)(param_1 + 0x44) = rglInterpolator_base_definition::vftable;
  *(undefined8 *)(param_1 + 0x46) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x4a) = 0;
  param_1[0x4c] = 3;
  *(undefined ***)(param_1 + 0x44) = rglParticle_system_interpolator_definition::vftable;
  param_1[0x4e] = 0x3f800000;
  param_1[0x4f] = 0x3f800000;
  *(undefined8 *)(param_1 + 0x5a) = 0;
  *(undefined ***)(param_1 + 0x5c) = rglInterpolator_base_definition::vftable;
  *(undefined8 *)(param_1 + 0x5e) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x62) = 0;
  param_1[100] = 3;
  *(undefined ***)(param_1 + 0x5c) = rglParticle_system_interpolator_definition::vftable;
  param_1[0x66] = 0x3f800000;
  param_1[0x67] = 0x3f800000;
  param_1[0x68] = 0;
  param_1[0x69] = 0x3f800000;
  *(undefined ***)(param_1 + 0x6a) = rglInterpolator_base_definition::vftable;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  *(undefined8 *)(param_1 + 0x6e) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  param_1[0x72] = 3;
  *(undefined ***)(param_1 + 0x6a) = rglParticle_system_interpolator_definition::vftable;
  param_1[0x74] = 0x3f800000;
  param_1[0x75] = 0x3f800000;
  param_1[0x76] = 0;
  param_1[0x77] = 0x3ecccccd;
  *(undefined ***)(param_1 + 0x78) = rglInterpolator_base_definition::vftable;
  *(undefined8 *)(param_1 + 0x7a) = 0;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  *(undefined8 *)(param_1 + 0x7e) = 0;
  param_1[0x80] = 3;
  *(undefined ***)(param_1 + 0x78) = rglParticle_system_interpolator_definition::vftable;
  param_1[0x82] = 0x3f800000;
  param_1[0x83] = 0x3f800000;
  param_1[0x84] = 0;
  param_1[0x85] = 0x3ecccccd;
  *(undefined ***)(param_1 + 0x86) = rglInterpolator_base_definition::vftable;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x8a) = 0;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  param_1[0x8e] = 3;
  *(undefined ***)(param_1 + 0x86) = rglParticle_system_interpolator_definition::vftable;
  param_1[0x90] = 0x3f800000;
  param_1[0x91] = 0x3f800000;
  param_1[0x92] = 0;
  param_1[0x93] = 0x3f800000;
  *(undefined ***)(param_1 + 0x94) = rglInterpolator_base_definition::vftable;
  *(undefined8 *)(param_1 + 0x96) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x9a) = 0;
  param_1[0x9c] = 3;
  *(undefined ***)(param_1 + 0x94) = rglParticle_system_interpolator_definition::vftable;
  param_1[0x9e] = 0x3f800000;
  param_1[0x9f] = 0x3f800000;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0x3f800000;
  *(undefined ***)(param_1 + 0xa2) = rglInterpolator_base_definition::vftable;
  *(undefined8 *)(param_1 + 0xa4) = 0;
  *(undefined8 *)(param_1 + 0xa6) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  param_1[0xaa] = 3;
  *(undefined ***)(param_1 + 0xa2) = rglParticle_system_interpolator_definition::vftable;
  param_1[0xac] = 0x3f800000;
  param_1[0xad] = 0x3f800000;
  *(undefined ***)(param_1 + 0xae) = rglInterpolator_base_definition::vftable;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb2) = 0;
  *(undefined8 *)(param_1 + 0xb4) = 0;
  param_1[0xb6] = 3;
  *(undefined ***)(param_1 + 0xae) = rglParticle_system_interpolator_definition::vftable;
  param_1[0xb8] = 0x3f800000;
  param_1[0xb9] = 0x3f800000;
  param_1[0xba] = 0;
  param_1[0xbb] = 0x40800000;
  *(undefined ***)(param_1 + 0xbc) = rglInterpolator_base_definition::vftable;
  *(undefined8 *)(param_1 + 0xbe) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xc2) = 0;
  param_1[0xc4] = 3;
  *(undefined ***)(param_1 + 0xbc) = rglParticle_system_interpolator_definition::vftable;
  param_1[0xc6] = 0x3f800000;
  param_1[199] = 0x3f800000;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined ***)(param_1 + 0xca) = rglInterpolator_base_definition::vftable;
  *(undefined8 *)(param_1 + 0xcc) = 0;
  *(undefined8 *)(param_1 + 0xce) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  param_1[0xd2] = 3;
  *(undefined ***)(param_1 + 0xca) = rglParticle_system_interpolator_definition::vftable;
  param_1[0xd4] = 0x3f800000;
  param_1[0xd5] = 0x3f800000;
  *(undefined8 *)(param_1 + 0xd6) = 0;
  *(undefined ***)(param_1 + 0xd8) = rglInterpolator_base_definition::vftable;
  *(undefined8 *)(param_1 + 0xda) = 0;
  *(undefined8 *)(param_1 + 0xdc) = 0;
  *(undefined8 *)(param_1 + 0xde) = 0;
  param_1[0xe0] = 3;
  *(undefined ***)(param_1 + 0xd8) = rglParticle_system_interpolator_definition::vftable;
  param_1[0xe2] = 0x3f800000;
  param_1[0xe3] = 0x3f800000;
  *(undefined8 *)(param_1 + 0xe4) = 0;
  *(undefined ***)(param_1 + 0xe6) = rglInterpolator_base_definition::vftable;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xea) = 0;
  *(undefined8 *)(param_1 + 0xec) = 0;
  param_1[0xee] = 3;
  *(undefined ***)(param_1 + 0xe6) = rglParticle_system_interpolator_definition::vftable;
  param_1[0xf0] = 0x3f800000;
  param_1[0xf1] = 0x3f800000;
  *(undefined8 *)(param_1 + 0xf2) = 0;
  *(undefined ***)(param_1 + 0xf4) = rglInterpolator_base_definition::vftable;
  *(undefined8 *)(param_1 + 0xf6) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0xfa) = 0;
  param_1[0xfc] = 3;
  *(undefined ***)(param_1 + 0xf4) = rglParticle_system_interpolator_definition::vftable;
  param_1[0xfe] = 0x3f800000;
  param_1[0xff] = 0x3f800000;
  param_1[0x100] = 0;
  param_1[0x101] = 0x3f800000;
  *(undefined ***)(param_1 + 0x102) = rglInterpolator_base_definition::vftable;
  *(undefined8 *)(param_1 + 0x104) = 0;
  *(undefined8 *)(param_1 + 0x106) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  param_1[0x10a] = 3;
  *(undefined ***)(param_1 + 0x102) = rglParticle_system_interpolator_definition::vftable;
  param_1[0x10c] = 0x3f800000;
  param_1[0x10d] = 0x3f800000;
  param_1[0x10e] = 0;
  param_1[0x10f] = 0x3f800000;
  *(undefined ***)(param_1 + 0x110) = rglInterpolator_base_definition::vftable;
  *(undefined8 *)(param_1 + 0x112) = 0;
  *(undefined8 *)(param_1 + 0x114) = 0;
  *(undefined8 *)(param_1 + 0x116) = 0;
  param_1[0x118] = 3;
  *(undefined ***)(param_1 + 0x110) = rglParticle_system_interpolator_definition::vftable;
  param_1[0x11a] = 0x3f800000;
  param_1[0x11b] = 0x3f800000;
  *(undefined8 *)(param_1 + 0x11c) = 0;
  *(undefined8 *)(param_1 + 0x11e) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  FUN_1802af7e0(param_1 + 0x124);
  *(undefined8 *)(param_1 + 0x222) = 0;
  *(undefined8 *)(param_1 + 0x224) = 0;
  *(undefined8 *)(param_1 + 0x226) = 0;
  param_1[0x228] = 3;
  *(undefined8 *)(param_1 + 0x22a) = 0;
  *(undefined8 *)(param_1 + 0x22c) = 0;
  *(undefined8 *)(param_1 + 0x22e) = 0;
  *(undefined8 *)(param_1 + 0x230) = 0;
  *(undefined ***)(param_1 + 0x236) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x238) = 0;
  param_1[0x23a] = 0;
  *(undefined ***)(param_1 + 0x236) = ppuVar4;
  *(undefined8 *)(param_1 + 0x23c) = 0;
  *(undefined8 *)(param_1 + 0x238) = 0;
  param_1[0x23a] = 0;
  *(undefined ***)(param_1 + 0x23e) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x240) = 0;
  param_1[0x242] = 0;
  *(undefined ***)(param_1 + 0x23e) = ppuVar4;
  *(undefined8 *)(param_1 + 0x244) = 0;
  *(undefined8 *)(param_1 + 0x240) = 0;
  param_1[0x242] = 0;
  FUN_1802a3530(param_1);
  return param_1;
}




/* FUN_1802a9340 @ 0x1802a9340 */

void FUN_1802a9340(longlong param_1)

{
  *(undefined ***)(param_1 + 0x38) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0x40));
  if (*(longlong *)(param_1 + 0x40) != 0) {
    FUN_18074b280();
  }
  *(undefined ***)(param_1 + 8) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0x10));
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1802a93d0 @ 0x1802a93d0 */

void FUN_1802a93d0(longlong *param_1,longlong param_2,int param_3)

{
  longlong *plVar1;
  uint uVar2;
  undefined4 uVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  undefined4 *_Dst;
  void *pvVar7;
  undefined4 *puVar8;
  void *pvVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  uint *puVar12;
  undefined4 *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined4 *puVar16;
  void *_Dst_00;
  undefined4 *puVar17;
  ulonglong uVar18;
  
  puVar17 = (undefined4 *)0x0;
  iVar5 = (int)(param_1[5] - param_1[4] >> 3);
  puVar16 = puVar17;
  if (0 < iVar5) {
    do {
      lVar6 = param_1[4];
      lVar4 = *(longlong *)(lVar6 + (longlong)puVar16 * 8);
      if (lVar4 != 0) {
        FUN_1802ad770(lVar4);
        FUN_18074b280(lVar4);
        lVar6 = param_1[4];
      }
      *(undefined8 *)(lVar6 + (longlong)puVar16 * 8) = 0;
      puVar16 = (undefined4 *)((longlong)puVar16 + 1);
    } while ((longlong)puVar16 < (longlong)iVar5);
  }
  param_1[5] = param_1[4];
  uVar2 = **(uint **)(param_2 + 8);
  puVar12 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar12;
  if (uVar2 != 0) {
    (**(code **)(*param_1 + 0x18))(param_1,puVar12,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    puVar12 = *(uint **)(param_2 + 8);
  }
  if (param_3 != 0) {
    uVar18 = (ulonglong)(int)*puVar12;
    *(uint **)(param_2 + 8) = puVar12 + 1;
    puVar8 = (undefined4 *)param_1[9];
    puVar16 = (undefined4 *)param_1[8];
    uVar11 = (longlong)puVar8 - (longlong)puVar16 >> 2;
    if (uVar11 < uVar18) {
      uVar14 = uVar18 - uVar11;
      if ((ulonglong)(param_1[10] - (longlong)puVar8 >> 2) < uVar14) {
        uVar15 = uVar11 * 2;
        if (uVar11 == 0) {
          uVar15 = 1;
        }
        if (uVar15 < uVar11 + uVar14) {
          uVar15 = uVar11 + uVar14;
        }
        _Dst = puVar17;
        if (uVar15 != 0) {
          _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar15 * 4,(char)param_1[0xb]);
          puVar16 = (undefined4 *)param_1[8];
          puVar8 = (undefined4 *)param_1[9];
        }
        puVar13 = _Dst;
        if (puVar16 != puVar8) {
          pvVar7 = memmove(_Dst,puVar16,(longlong)puVar8 - (longlong)puVar16);
          puVar13 = (undefined4 *)
                    ((longlong)pvVar7 + ((longlong)puVar8 - (longlong)puVar16 >> 2) * 4);
        }
        uVar11 = uVar14;
        puVar16 = puVar13;
        if (uVar14 != 0) {
          for (; uVar11 != 0; uVar11 = uVar11 - 1) {
            *puVar16 = 0;
            puVar16 = puVar16 + 1;
          }
        }
        puVar13 = puVar13 + uVar14;
        if (param_1[8] != 0) {
          FUN_18074b280();
        }
        param_1[8] = (longlong)_Dst;
        param_1[10] = (longlong)(_Dst + uVar15);
      }
      else {
        uVar11 = uVar14;
        if (uVar14 != 0) {
          for (; uVar11 != 0; uVar11 = uVar11 - 1) {
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          }
          puVar8 = (undefined4 *)param_1[9];
        }
        puVar13 = puVar8 + uVar14;
      }
    }
    else {
      puVar13 = puVar16 + uVar18;
    }
    param_1[9] = (longlong)puVar13;
    puVar16 = puVar17;
    if (3 < (longlong)uVar18) {
      puVar8 = *(undefined4 **)(param_2 + 8);
      do {
        uVar3 = *puVar8;
        lVar6 = param_1[8];
        *(undefined4 **)(param_2 + 8) = puVar8 + 1;
        *(undefined4 *)(lVar6 + (longlong)puVar16 * 4) = uVar3;
        uVar3 = puVar8[1];
        lVar6 = param_1[8];
        *(undefined4 **)(param_2 + 8) = puVar8 + 2;
        *(undefined4 *)(lVar6 + 4 + (longlong)puVar16 * 4) = uVar3;
        uVar3 = puVar8[2];
        lVar6 = param_1[8];
        *(undefined4 **)(param_2 + 8) = puVar8 + 3;
        *(undefined4 *)(lVar6 + 8 + (longlong)puVar16 * 4) = uVar3;
        lVar6 = param_1[8];
        uVar3 = puVar8[3];
        puVar8 = puVar8 + 4;
        *(undefined4 **)(param_2 + 8) = puVar8;
        *(undefined4 *)(lVar6 + 0xc + (longlong)puVar16 * 4) = uVar3;
        puVar16 = puVar16 + 1;
      } while ((longlong)puVar16 < (longlong)(uVar18 - 3));
    }
    if ((longlong)puVar16 < (longlong)uVar18) {
      puVar8 = *(undefined4 **)(param_2 + 8);
      do {
        lVar6 = param_1[8];
        uVar3 = *puVar8;
        puVar8 = puVar8 + 1;
        *(undefined4 **)(param_2 + 8) = puVar8;
        *(undefined4 *)(lVar6 + (longlong)puVar16 * 4) = uVar3;
        puVar16 = (undefined4 *)((longlong)puVar16 + 1);
      } while ((longlong)puVar16 < (longlong)uVar18);
    }
  }
  uVar11 = 1;
  plVar1 = param_1 + 5;
  uVar14 = (ulonglong)**(int **)(param_2 + 8);
  *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
  _Dst_00 = (void *)*plVar1;
  pvVar7 = (void *)param_1[4];
  uVar18 = (longlong)_Dst_00 - (longlong)pvVar7 >> 3;
  if (uVar18 < uVar14) {
    uVar15 = uVar14 - uVar18;
    if ((ulonglong)(param_1[6] - (longlong)_Dst_00 >> 3) < uVar15) {
      if (uVar18 != 0) {
        uVar11 = uVar18 * 2;
      }
      if (uVar11 < uVar14) {
        uVar11 = uVar14;
      }
      puVar8 = puVar17;
      if (uVar11 != 0) {
        puVar8 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar11 * 8,(char)param_1[7]);
        pvVar7 = (void *)param_1[4];
        _Dst_00 = (void *)*plVar1;
      }
      puVar16 = puVar8;
      if (pvVar7 != _Dst_00) {
        pvVar9 = memmove(puVar8,pvVar7,(longlong)_Dst_00 - (longlong)pvVar7);
        puVar16 = (undefined4 *)((longlong)pvVar9 + ((longlong)_Dst_00 - (longlong)pvVar7 >> 3) * 8)
        ;
      }
      if (uVar15 != 0) {
        memset(puVar16,0,uVar15 * 8);
      }
      puVar16 = puVar16 + uVar15 * 2;
      if (param_1[4] != 0) {
        FUN_18074b280();
      }
      param_1[4] = (longlong)puVar8;
      param_1[6] = (longlong)(puVar8 + uVar11 * 2);
    }
    else {
      if (uVar15 != 0) {
        memset(_Dst_00,0,uVar15 * 8);
        _Dst_00 = (void *)*plVar1;
      }
      puVar16 = (undefined4 *)((longlong)_Dst_00 + uVar15 * 8);
    }
  }
  else {
    puVar16 = (undefined4 *)((longlong)pvVar7 + uVar14 * 8);
  }
  param_1[5] = (longlong)puVar16;
  if (0 < (longlong)uVar14) {
    do {
      uVar10 = crash_write_dump(DAT_180d9d9a8,0x930,8,0x1a);
      uVar10 = FUN_1802a8e00(uVar10,&DAT_180a6f210);
      *(undefined8 *)(param_1[4] + (longlong)puVar17 * 8) = uVar10;
      FUN_1802ab700(*(undefined8 *)(param_1[4] + (longlong)puVar17 * 8),param_2);
      puVar17 = (undefined4 *)((longlong)puVar17 + 1);
    } while ((longlong)puVar17 < (longlong)uVar14);
  }
  return;
}




/* FUN_1802a9790 @ 0x1802a9790 */

void FUN_1802a9790(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  char cVar3;
  longlong local_30 [2];
  code *local_20;
  undefined1 *local_18;
  
  lVar1 = *(longlong *)(param_1 + 0xb0);
  plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x10) + 0x88);
  local_20 = FUN_180306300;
  local_18 = &LAB_1803062e0;
  local_30[0] = lVar1;
  cVar3 = (**(code **)(*plVar2 + 0x60))
                    (plVar2,&DAT_180a6e2a8,*(longlong *)(lVar1 + 0x10) + 0xc,0,local_30);
  if (local_20 != (code *)0x0) {
    (*local_20)(local_30,0,0);
  }
  if (cVar3 != '\0') {
    FUN_1802a9a00(lVar1,lVar1 + 0xa8);
    *(int *)(lVar1 + 0x40) = *(int *)(lVar1 + 0x40) + 1;
  }
  return;
}




/* FUN_1802a9840 @ 0x1802a9840 */

void FUN_1802a9840(longlong param_1)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *local_res8;
  longlong **local_res10;
  
  if (*(longlong *)(param_1 + 0xb0) == 0) {
    uVar1 = crash_write_dump(DAT_180d9d9a8,0x108,8,3,0,0xfffffffffffffffe);
    plVar2 = (longlong *)FUN_1802fcbe0(uVar1);
    local_res8 = plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    FUN_180722f70(plVar2 + 9,param_1 + 0x68);
    plVar2[2] = param_1;
    *(undefined4 *)(plVar2 + 0xe) = 1;
    local_res8 = (longlong *)0x0;
    local_res10 = *(longlong ***)(param_1 + 0xb0);
    *(longlong **)(param_1 + 0xb0) = plVar2;
    if (local_res10 != (longlong **)0x0) {
      (**(code **)((longlong)*local_res10 + 0x38))();
    }
    local_res10 = &local_res8;
    local_res8 = *(longlong **)(param_1 + 0xb0);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))();
    }
    particle_register_effect_warn();
  }
  return;
}




/* FUN_1802a9940 @ 0x1802a9940 */

void FUN_1802a9940(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong **pplVar2;
  longlong **pplVar3;
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  local_res8 = *(longlong **)(param_1 + 0xb0);
  if (local_res8 != (longlong *)0x0) {
    local_res10 = &local_res8;
    (**(code **)(*local_res8 + 0x28))();
    lVar1 = DAT_180d91df0;
    local_res18 = &local_res8;
    pplVar3 = (longlong **)(DAT_180d91df0 + 0x20);
    tree_map_find_by_string(pplVar3,&local_res10,local_res8 + 9,param_4,uVar4);
    pplVar2 = local_res10;
    if (local_res10 != pplVar3) {
      *(longlong *)(lVar1 + 0x40) = *(longlong *)(lVar1 + 0x40) + -1;
      FUN_180772760(local_res10);
      FUN_1807723f0(pplVar2,pplVar3);
      tree_map_node_release();
      *(undefined4 *)(local_res8 + 0xe) = 0;
    }
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
  }
  return;
}




/* FUN_1802a9a00 @ 0x1802a9a00 */

void FUN_1802a9a00(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong *plVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  longlong *plVar18;
  longlong local_90;
  longlong *local_80;
  longlong *plStack_78;
  
  local_80 = (longlong *)0x0;
  plStack_78 = (longlong *)0x0;
  plVar12 = (longlong *)0x0;
  plVar10 = (longlong *)(param_1 + 0x88);
  lVar11 = *(longlong *)(param_1 + 0x90);
  lVar8 = *plVar10;
  if (lVar8 != lVar11) {
    do {
      vector_release_pointers();
      lVar8 = lVar8 + 0x28;
    } while (lVar8 != lVar11);
    lVar8 = *plVar10;
  }
  *(longlong *)(param_1 + 0x90) = lVar8;
  FUN_180722f70(param_1 + 0x18,param_2);
  uVar16 = 0;
  uVar17 = 0;
  iVar1 = (int)(*(longlong *)(param_2 + 0x28) - *(longlong *)(param_2 + 0x20) >> 3);
  lVar11 = (longlong)iVar1;
  if (0 < iVar1) {
    lVar8 = 0;
    plStack_78 = (longlong *)0x0;
    do {
      uVar2 = crash_write_dump(DAT_180d9d9a8,0x10b0,8,0x1a);
      plVar3 = (longlong *)FUN_1802faac0(uVar2);
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x28))(plVar3);
      }
      particle_effect_load_material(plVar3,*(undefined8 *)(*(longlong *)(param_2 + 0x20) + lVar8 * 8));
      if (plStack_78 < plVar12) {
        plVar6 = plStack_78 + 1;
        *plStack_78 = (longlong)plVar3;
        plStack_78 = plVar6;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x28))(plVar3);
        }
      }
      else {
        lVar5 = (longlong)plStack_78 - (longlong)local_80 >> 3;
        plVar12 = local_80;
        if (lVar5 == 0) {
          lVar5 = 1;
LAB_1802a9b6b:
          plVar6 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 8);
          plVar9 = plVar6;
        }
        else {
          lVar5 = lVar5 * 2;
          if (lVar5 != 0) goto LAB_1802a9b6b;
          plVar6 = (longlong *)0x0;
          plVar9 = plVar6;
        }
        for (; plVar12 != plStack_78; plVar12 = plVar12 + 1) {
          *plVar6 = *plVar12;
          *plVar12 = 0;
          plVar6 = plVar6 + 1;
        }
        *plVar6 = (longlong)plVar3;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x28))(plVar3);
        }
        for (plVar12 = local_80; plVar12 != plStack_78; plVar12 = plVar12 + 1) {
          if ((longlong *)*plVar12 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar12 + 0x38))();
          }
        }
        if (local_80 != (longlong *)0x0) {
          FUN_18074b280(local_80);
        }
        plVar12 = plVar9 + lVar5;
        local_80 = plVar9;
        plStack_78 = plVar6 + 1;
      }
      lVar5 = *(longlong *)(*(longlong *)(param_2 + 0x20) + lVar8 * 8);
      if (((*(byte *)(lVar5 + 0x60) & 2) == 0) && (*(float *)(lVar5 + 0x6c) == 0.0)) {
        lVar4 = *(longlong *)(lVar5 + 0x10) - DAT_180a6f210;
        if (lVar4 == 0) {
          lVar4 = *(longlong *)(lVar5 + 0x18) - DAT_180a6f218;
        }
        uVar17 = uVar16;
        if (lVar4 == 0) {
          uVar16 = 1;
          uVar17 = 1;
        }
      }
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))(plVar3);
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < lVar11);
  }
  *(undefined1 *)(param_1 + 0x3c) = uVar17;
  uVar13 = *(longlong *)(param_2 + 0x48) - *(longlong *)(param_2 + 0x40) >> 2;
  lVar8 = *(longlong *)(param_1 + 0x90);
  lVar5 = *plVar10;
  uVar7 = (lVar8 - lVar5) / 0x28;
  if (uVar7 < uVar13) {
    FUN_1802adb50(plVar10,uVar13 - uVar7);
  }
  else {
    lVar4 = lVar5 + uVar13 * 0x28;
    if (lVar4 != lVar8) {
      do {
        vector_release_pointers();
        lVar4 = lVar4 + 0x28;
      } while (lVar4 != lVar8);
      lVar5 = *plVar10;
    }
    *(ulonglong *)(param_1 + 0x90) = lVar5 + uVar13 * 0x28;
  }
  uVar7 = 0;
  uVar13 = uVar7;
  uVar15 = uVar7;
  if (*(longlong *)(param_2 + 0x48) - *(longlong *)(param_2 + 0x40) >> 2 != 0) {
    do {
      *(undefined4 *)(uVar7 + *plVar10) = *(undefined4 *)(uVar13 + *(longlong *)(param_2 + 0x40));
      uVar14 = (int)uVar15 + 1;
      uVar7 = uVar7 + 0x28;
      uVar13 = uVar13 + 4;
      uVar15 = (ulonglong)uVar14;
    } while ((ulonglong)(longlong)(int)uVar14 <
             (ulonglong)(*(longlong *)(param_2 + 0x48) - *(longlong *)(param_2 + 0x40) >> 2));
  }
  plVar12 = local_80;
  local_90 = lVar11;
  if (0 < lVar11) {
    do {
      plVar3 = (longlong *)0x0;
      lVar8 = *(longlong *)
               ((*(longlong *)(param_2 + 0x20) - (longlong)local_80) + (longlong)plVar12);
      plVar6 = plVar3;
      if ((*(longlong *)(lVar8 + 0x10) == DAT_180a6f210) &&
         (*(longlong *)(lVar8 + 0x18) == DAT_180a6f218)) {
        lVar5 = (longlong)*(int *)(lVar8 + 0x78);
        lVar8 = *plVar10;
        plVar6 = *(longlong **)(lVar8 + 0x10 + lVar5 * 0x28);
        if (plVar6 < *(longlong **)(lVar8 + 0x18 + lVar5 * 0x28)) {
          *(longlong **)(lVar8 + 0x10 + lVar5 * 0x28) = plVar6 + 1;
LAB_1802a9ded:
          plVar3 = (longlong *)*plVar12;
          *plVar6 = (longlong)plVar3;
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x28))();
          }
        }
        else {
          plVar9 = *(longlong **)(lVar8 + 8 + lVar5 * 0x28);
          lVar4 = (longlong)plVar6 - (longlong)plVar9 >> 3;
          if (lVar4 == 0) {
            lVar4 = 1;
LAB_1802a9e30:
            plVar3 = (longlong *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,
                                   *(undefined1 *)(lVar8 + 0x20 + lVar5 * 0x28));
            plVar6 = *(longlong **)(lVar8 + 0x10 + lVar5 * 0x28);
            plVar9 = *(longlong **)(lVar8 + 8 + lVar5 * 0x28);
            plVar18 = plVar3;
          }
          else {
            lVar4 = lVar4 * 2;
            plVar18 = plVar3;
            if (lVar4 != 0) goto LAB_1802a9e30;
          }
          for (; plVar9 != plVar6; plVar9 = plVar9 + 1) {
            *plVar3 = *plVar9;
            *plVar9 = 0;
            plVar3 = plVar3 + 1;
          }
          plVar6 = (longlong *)*plVar12;
          *plVar3 = (longlong)plVar6;
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 0x28))();
          }
          plVar6 = *(longlong **)(lVar8 + 0x10 + lVar5 * 0x28);
          plVar9 = *(longlong **)(lVar8 + 8 + lVar5 * 0x28);
          if (plVar9 != plVar6) {
            do {
              if ((longlong *)*plVar9 != (longlong *)0x0) {
                (**(code **)(*(longlong *)*plVar9 + 0x38))();
              }
              plVar9 = plVar9 + 1;
            } while (plVar9 != plVar6);
            plVar9 = *(longlong **)(lVar8 + 8 + lVar5 * 0x28);
          }
          if (plVar9 != (longlong *)0x0) {
            FUN_18074b280(plVar9);
          }
          *(longlong **)(lVar8 + 8 + lVar5 * 0x28) = plVar18;
          *(longlong **)(lVar8 + 0x10 + lVar5 * 0x28) = plVar3 + 1;
          *(longlong **)(lVar8 + 0x18 + lVar5 * 0x28) = plVar18 + lVar4;
        }
      }
      else {
        while ((lVar5 = local_80[(longlong)plVar6],
               *(longlong *)(lVar8 + 0x10) != *(longlong *)(lVar5 + 0x34) ||
               (*(longlong *)(lVar8 + 0x18) != *(longlong *)(lVar5 + 0x3c)))) {
          plVar6 = (longlong *)((longlong)plVar6 + 1);
          if (lVar11 <= (longlong)plVar6) goto LAB_1802aa044;
        }
        plVar6 = *(longlong **)(lVar5 + 0xf68);
        if (plVar6 < *(longlong **)(lVar5 + 0xf70)) {
          *(longlong **)(lVar5 + 0xf68) = plVar6 + 1;
          goto LAB_1802a9ded;
        }
        plVar9 = *(longlong **)(lVar5 + 0xf60);
        lVar8 = (longlong)plVar6 - (longlong)plVar9 >> 3;
        if (lVar8 == 0) {
          lVar8 = 1;
        }
        else {
          lVar8 = lVar8 * 2;
          plVar18 = plVar3;
          if (lVar8 == 0) goto joined_r0x0001802a9f98;
        }
        plVar3 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 8,*(undefined1 *)(lVar5 + 0xf78));
        plVar6 = *(longlong **)(lVar5 + 0xf68);
        plVar9 = *(longlong **)(lVar5 + 0xf60);
        plVar18 = plVar3;
joined_r0x0001802a9f98:
        for (; plVar9 != plVar6; plVar9 = plVar9 + 1) {
          *plVar3 = *plVar9;
          *plVar9 = 0;
          plVar3 = plVar3 + 1;
        }
        plVar6 = (longlong *)*plVar12;
        *plVar3 = (longlong)plVar6;
        if (plVar6 != (longlong *)0x0) {
          (**(code **)(*plVar6 + 0x28))();
        }
        plVar6 = *(longlong **)(lVar5 + 0xf68);
        plVar9 = *(longlong **)(lVar5 + 0xf60);
        if (plVar9 != plVar6) {
          do {
            if ((longlong *)*plVar9 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar9 + 0x38))();
            }
            plVar9 = plVar9 + 1;
          } while (plVar9 != plVar6);
          plVar9 = *(longlong **)(lVar5 + 0xf60);
        }
        if (plVar9 != (longlong *)0x0) {
          FUN_18074b280(plVar9);
        }
        *(longlong **)(lVar5 + 0xf60) = plVar18;
        *(longlong **)(lVar5 + 0xf68) = plVar3 + 1;
        *(longlong **)(lVar5 + 0xf70) = plVar18 + lVar8;
      }
LAB_1802aa044:
      local_90 = local_90 + -1;
      plVar12 = plVar12 + 1;
    } while (local_90 != 0);
  }
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  for (plVar10 = local_80; plVar10 != plStack_78; plVar10 = plVar10 + 1) {
    if ((longlong *)*plVar10 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar10 + 0x38))();
    }
  }
  if (local_80 != (longlong *)0x0) {
    FUN_18074b280(local_80);
  }
  return;
}




/* particle_effect_load_material @ 0x1802aa0b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void particle_effect_load_material(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  byte bVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  undefined1 *puVar13;
  longlong *plVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  longlong *plVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined8 *puVar23;
  longlong *plVar24;
  float fVar25;
  float fVar26;
  undefined1 auStack_608 [32];
  uint local_5e8;
  uint local_5e0;
  uint local_5d8;
  uint local_5d0;
  uint local_5c8;
  uint local_5c0;
  uint local_5b8;
  uint local_5b0;
  uint local_5a8;
  uint local_5a0;
  undefined ***local_598;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  longlong *local_588 [2];
  undefined8 local_578;
  undefined4 local_568;
  undefined4 local_564;
  undefined **local_560;
  longlong local_558 [22];
  undefined **local_4a8;
  undefined1 *local_4a0;
  undefined4 local_498;
  undefined1 local_490 [72];
  undefined4 local_448;
  undefined4 local_444;
  undefined **local_440;
  longlong local_438 [21];
  undefined **local_390;
  longlong local_388 [22];
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined1 local_2d0 [184];
  undefined4 local_218;
  undefined4 local_214;
  undefined1 local_210 [184];
  undefined4 local_158;
  undefined4 local_154;
  undefined1 local_150 [184];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  
  local_578 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_608;
  lVar8 = 0;
  uVar11 = param_2[1];
  *(undefined8 *)(param_1 + 0x34) = *param_2;
  *(undefined8 *)(param_1 + 0x3c) = uVar11;
  local_588[0] = param_3;
  FUN_180722f70(param_1 + 0x48,param_2 + 8);
  lVar9 = lVar8;
  if (((param_2[4] != DAT_180a6f210) || (lVar7 = lVar8, param_2[5] != DAT_180a6f218)) &&
     (lVar7 = asset_find_resource_value(DAT_180d91d30,&DAT_180ae3728), lVar7 != 0)) {
    lVar9 = *(longlong *)(lVar7 + 0xb0);
  }
  FUN_1802fb240(param_1,lVar9);
  if ((param_2[6] == DAT_180a6f210) && (param_2[7] == DAT_180a6f218)) {
LAB_1802aa3fe:
    if (lVar8 == 0) goto LAB_1802aa2fd;
    local_588[0] = *(longlong **)(lVar8 + 0xb0);
  }
  else {
    lVar8 = asset_find_resource_value(DAT_180d91d30,&DAT_180ae2650);
    if (lVar8 != 0) {
      if ((lVar7 == 0) &&
         ((lVar9 = *(longlong *)(*(longlong *)(lVar8 + 0xb0) + 0x1e8),
          *(int *)(lVar9 + 0x20) != 0x10 ||
          (iVar5 = strcmp(*(char **)(lVar9 + 0x18),"particle_shading"), iVar5 != 0)))) {
        lVar8 = 0;
      }
      goto LAB_1802aa3fe;
    }
    local_4a8 = rglConstString<64>::vftable;
    local_4a0 = local_490;
    local_498 = 0;
    local_490[0] = 0;
    auVar3 = *(undefined1 (*) [16])(param_2 + 6);
    local_5a8 = auVar3._14_2_ & 0xff;
    local_5b0 = auVar3._12_4_ >> 8 & 0xff;
    local_5b8 = auVar3._12_4_ & 0xff;
    local_5c0 = auVar3._11_4_ & 0xff;
    local_5c8 = auVar3._10_4_ & 0xff;
    local_5d0 = auVar3._9_4_ & 0xff;
    local_5e8 = auVar3._4_4_ & 0xffff;
    local_5a0 = (uint)auVar3[0xf];
    local_5d8 = (uint)auVar3[8];
    local_5e0 = (uint)auVar3._6_2_;
    FUN_180722250(&local_98,0x28,
                  "{%08X-%04hX-%04hX-%02hhX%02hhX-%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX}");
    (*(code *)local_4a8[3])(&local_4a8,&local_98,0x26);
    puVar22 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x50) != (undefined1 *)0x0) {
      puVar22 = *(undefined1 **)(param_1 + 0x50);
    }
    puVar21 = &DAT_180a6d643;
    if ((undefined1 *)local_588[0][1] != (undefined1 *)0x0) {
      puVar21 = (undefined1 *)local_588[0][1];
    }
    puVar13 = &DAT_180a6d643;
    if (local_4a0 != (undefined1 *)0x0) {
      puVar13 = local_4a0;
    }
    FUN_1807223c0("Unable to find material{%s} for particle effect %s::%s",puVar13,puVar21,puVar22);
    local_4a8 = rglString_base::vftable;
LAB_1802aa2fd:
    local_588[0] = (longlong *)0x0;
  }
  local_598 = (undefined ***)local_588;
  uVar12 = 0;
  if (local_588[0] != (longlong *)0x0) {
    (**(code **)(*local_588[0] + 0x28))();
  }
  FUN_1802fb1c0(param_1,local_588);
  plVar1 = (longlong *)(param_1 + 0x1038);
  vector_reserve_pointers(plVar1,(longlong)(param_2[0x112] - param_2[0x111]) >> 4);
  local_588[0] = (longlong *)((ulonglong)local_588[0] & 0xffffffff00000000);
  lVar9 = param_2[0x111];
  uVar16 = uVar12;
  if (param_2[0x112] - lVar9 >> 4 != 0) {
    do {
      plVar14 = (longlong *)(lVar9 + uVar12 * 0x10);
      iVar5 = (int)uVar16;
      if ((*plVar14 == DAT_180a6f210) && (plVar14[1] == DAT_180a6f218)) goto LAB_1802aa5fe;
      if ((DAT_180ae2650 == DAT_180a6f210) && (DAT_180ae2658 == DAT_180a6f218)) {
        lVar9 = asset_find_item_by_guid(DAT_180d91d30,plVar14);
LAB_1802aa4ef:
        if (lVar9 != 0) {
          plVar14 = *(longlong **)(param_1 + 0x1040);
          if (*(longlong **)(param_1 + 0x1048) <= plVar14) {
            plVar20 = (longlong *)*plVar1;
            lVar8 = (longlong)plVar14 - (longlong)plVar20 >> 3;
            if (lVar8 == 0) {
              lVar8 = 1;
LAB_1802aa551:
              plVar10 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 8);
              plVar14 = *(longlong **)(param_1 + 0x1040);
              plVar20 = (longlong *)*plVar1;
              plVar24 = plVar10;
            }
            else {
              lVar8 = lVar8 * 2;
              if (lVar8 != 0) goto LAB_1802aa551;
              plVar10 = (longlong *)0x0;
              plVar24 = plVar10;
            }
            for (; plVar20 != plVar14; plVar20 = plVar20 + 1) {
              *plVar10 = *plVar20;
              *plVar20 = 0;
              plVar10 = plVar10 + 1;
            }
            plVar14 = *(longlong **)(lVar9 + 0xb0);
            *plVar10 = (longlong)plVar14;
            if (plVar14 != (longlong *)0x0) {
              (**(code **)(*plVar14 + 0x28))();
            }
            local_598 = (undefined ***)(plVar10 + 1);
            plVar14 = *(longlong **)(param_1 + 0x1040);
            plVar20 = (longlong *)*plVar1;
            if (plVar20 != plVar14) {
              do {
                if ((longlong *)*plVar20 != (longlong *)0x0) {
                  (**(code **)(*(longlong *)*plVar20 + 0x38))();
                }
                plVar20 = plVar20 + 1;
              } while (plVar20 != plVar14);
              plVar20 = (longlong *)*plVar1;
            }
            if (plVar20 != (longlong *)0x0) {
              FUN_18074b280(plVar20);
            }
            *plVar1 = (longlong)plVar24;
            *(undefined ****)(param_1 + 0x1040) = local_598;
            *(longlong **)(param_1 + 0x1048) = plVar24 + lVar8;
            goto LAB_1802aa5fb;
          }
          *(longlong **)(param_1 + 0x1040) = plVar14 + 1;
          plVar20 = *(longlong **)(lVar9 + 0xb0);
          *plVar14 = (longlong)plVar20;
          if (plVar20 != (longlong *)0x0) {
            (**(code **)(*plVar20 + 0x28))();
          }
        }
      }
      else {
        puVar23 = (undefined8 *)(DAT_180d91d30 + 0x78);
        puVar17 = puVar23;
        puVar18 = *(undefined8 **)(DAT_180d91d30 + 0x88);
        if (*(undefined8 **)(DAT_180d91d30 + 0x88) == (undefined8 *)0x0) {
LAB_1802aa478:
          puVar17 = puVar23;
        }
        else {
          do {
            iVar5 = memcmp(puVar18 + 4,&DAT_180ae2650,0x10);
            if (iVar5 < 0) {
              puVar19 = (undefined8 *)*puVar18;
            }
            else {
              puVar19 = (undefined8 *)puVar18[1];
              puVar17 = puVar18;
            }
            puVar18 = puVar19;
          } while (puVar19 != (undefined8 *)0x0);
          if ((puVar17 == puVar23) || (iVar5 = memcmp(&DAT_180ae2650,puVar17 + 4,0x10), iVar5 < 0))
          goto LAB_1802aa478;
        }
        if (puVar17 != puVar23) {
          puVar18 = (undefined8 *)puVar17[8];
          puVar23 = puVar17 + 6;
          if (puVar18 != (undefined8 *)0x0) {
            do {
              iVar5 = memcmp(puVar18 + 4,plVar14,0x10);
              if (iVar5 < 0) {
                puVar19 = (undefined8 *)*puVar18;
              }
              else {
                puVar19 = (undefined8 *)puVar18[1];
                puVar23 = puVar18;
              }
              puVar18 = puVar19;
            } while (puVar19 != (undefined8 *)0x0);
            if (puVar23 != puVar17 + 6) {
              iVar6 = memcmp(plVar14,puVar23 + 4,0x10);
              iVar5 = (int)local_588[0];
              if (iVar6 < 0) goto LAB_1802aa5fe;
              lVar9 = puVar23[6];
              goto LAB_1802aa4ef;
            }
          }
        }
LAB_1802aa5fb:
        iVar5 = (int)local_588[0];
      }
LAB_1802aa5fe:
      uVar15 = iVar5 + 1;
      local_588[0] = (longlong *)CONCAT44(local_588[0]._4_4_,uVar15);
      lVar9 = param_2[0x111];
      uVar12 = (ulonglong)(int)uVar15;
      uVar16 = (ulonglong)uVar15;
    } while (uVar12 < (ulonglong)(param_2[0x112] - lVar9 >> 4));
  }
  uVar15 = *(uint *)(param_2 + 0xc);
  *(uint *)(param_1 + 0x68) = uVar15;
  if ((uVar15 >> 0x1d & 1) == 0) {
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)((longlong)param_2 + 0xc4);
  }
  else {
    *(undefined4 *)(param_1 + 0xc0) = 0x3f800000;
  }
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)((longlong)param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)((longlong)param_2 + 100);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)((longlong)param_2 + 0x6c);
  *(undefined8 *)(param_1 + 0x74) = param_2[0xe];
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)((longlong)param_2 + 0x8c);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 0x12);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)((longlong)param_2 + 0x94);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x13);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)((longlong)param_2 + 0x9c);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)((longlong)param_2 + 0xa4);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0x15);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)((longlong)param_2 + 0xac);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0x16);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)((longlong)param_2 + 0xb4);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0x17);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0xd);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)((longlong)param_2 + 0xbc);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_2 + 0x19);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)((longlong)param_2 + 0xcc);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_2 + 0x1a);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)((longlong)param_2 + 0xd4);
  *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_2 + 0x2a);
  *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_2 + 0x2b);
  *(undefined1 *)(param_1 + 0x114) = *(undefined1 *)((longlong)param_2 + 0x154);
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)((longlong)param_2 + 0x15c);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_2 + 0x2c);
  local_568 = *(undefined4 *)(param_2 + 0x2d);
  local_564 = *(undefined4 *)((longlong)param_2 + 0x16c);
  FUN_1802ad680(&local_560,param_2 + 0x2e);
  *(undefined4 *)(param_1 + 0x1d8) = local_568;
  *(undefined4 *)(param_1 + 0x1dc) = local_564;
  FUN_1802ab5c0(param_1 + 0x1e0,&local_560);
  local_598 = &local_560;
  local_560 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(local_558);
  local_598 = (undefined ***)local_558;
  if (local_558[0] != 0) {
    FUN_18074b280();
  }
  local_568 = *(undefined4 *)(param_2 + 0x34);
  local_564 = *(undefined4 *)((longlong)param_2 + 0x1a4);
  FUN_1802ad680(&local_560,param_2 + 0x35);
  *(undefined4 *)(param_1 + 0x290) = local_568;
  *(undefined4 *)(param_1 + 0x294) = local_564;
  FUN_1802ab5c0(param_1 + 0x298,&local_560);
  local_598 = &local_560;
  local_560 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(local_558);
  local_598 = (undefined ***)local_558;
  if (local_558[0] != 0) {
    FUN_18074b280();
  }
  local_568 = *(undefined4 *)(param_2 + 0x3b);
  local_564 = *(undefined4 *)((longlong)param_2 + 0x1dc);
  FUN_1802ad680(&local_560,param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x348) = local_568;
  *(undefined4 *)(param_1 + 0x34c) = local_564;
  FUN_1802ab5c0(param_1 + 0x350,&local_560);
  local_598 = &local_560;
  local_560 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(local_558);
  local_598 = (undefined ***)local_558;
  if (local_558[0] != 0) {
    FUN_18074b280();
  }
  local_568 = *(undefined4 *)(param_2 + 0x42);
  local_564 = *(undefined4 *)((longlong)param_2 + 0x214);
  FUN_1802ad680(&local_560,param_2 + 0x43);
  *(undefined4 *)(param_1 + 0x400) = local_568;
  *(undefined4 *)(param_1 + 0x404) = local_564;
  FUN_1802ab5c0(param_1 + 0x408,&local_560);
  local_598 = &local_560;
  local_560 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(local_558);
  local_598 = (undefined ***)local_558;
  if (local_558[0] != 0) {
    FUN_18074b280();
  }
  local_568 = *(undefined4 *)(param_2 + 0x49);
  local_564 = *(undefined4 *)((longlong)param_2 + 0x24c);
  FUN_1802ad680(&local_560,param_2 + 0x4a);
  *(undefined4 *)(param_1 + 0x4b8) = local_568;
  *(undefined4 *)(param_1 + 0x4bc) = local_564;
  FUN_1802ab5c0(param_1 + 0x4c0,&local_560);
  local_598 = &local_560;
  local_560 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(local_558);
  local_598 = (undefined ***)local_558;
  if (local_558[0] != 0) {
    FUN_18074b280();
  }
  local_448 = *(undefined4 *)(param_2 + 0x50);
  local_444 = *(undefined4 *)((longlong)param_2 + 0x284);
  FUN_1802ad680(&local_440,param_2 + 0x51);
  FUN_1802ad680(&local_390,param_2 + 0x57);
  *(undefined4 *)(param_1 + 0x570) = local_448;
  *(undefined4 *)(param_1 + 0x574) = local_444;
  FUN_1802ab5c0(param_1 + 0x578,&local_440);
  FUN_1802ab5c0(param_1 + 0x628,&local_390);
  local_598 = &local_390;
  local_390 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(local_388);
  local_598 = (undefined ***)local_388;
  if (local_388[0] != 0) {
    FUN_18074b280();
  }
  local_598 = &local_440;
  local_440 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(local_438);
  local_598 = (undefined ***)local_438;
  if (local_438[0] != 0) {
    FUN_18074b280();
  }
  local_568 = *(undefined4 *)(param_2 + 0x5d);
  local_564 = *(undefined4 *)((longlong)param_2 + 0x2ec);
  FUN_1802ad680(&local_560,param_2 + 0x5e);
  *(undefined4 *)(param_1 + 0x6d8) = local_568;
  *(undefined4 *)(param_1 + 0x6dc) = local_564;
  FUN_1802ab5c0(param_1 + 0x6e0,&local_560);
  local_598 = &local_560;
  local_560 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(local_558);
  local_598 = (undefined ***)local_558;
  if (local_558[0] != 0) {
    FUN_18074b280();
  }
  local_568 = *(undefined4 *)(param_2 + 100);
  local_564 = *(undefined4 *)((longlong)param_2 + 0x324);
  FUN_1802ad680(&local_560,param_2 + 0x65);
  *(undefined4 *)(param_1 + 0x790) = local_568;
  *(undefined4 *)(param_1 + 0x794) = local_564;
  FUN_1802ab5c0(param_1 + 0x798,&local_560);
  local_598 = &local_560;
  local_560 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(local_558);
  local_598 = (undefined ***)local_558;
  if (local_558[0] != 0) {
    FUN_18074b280();
  }
  local_568 = *(undefined4 *)(param_2 + 0x6b);
  local_564 = *(undefined4 *)((longlong)param_2 + 0x35c);
  FUN_1802ad680(&local_560,param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0x848) = local_568;
  *(undefined4 *)(param_1 + 0x84c) = local_564;
  FUN_1802ab5c0(param_1 + 0x850,&local_560);
  local_598 = &local_560;
  local_560 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(local_558);
  local_598 = (undefined ***)local_558;
  if (local_558[0] != 0) {
    FUN_18074b280();
  }
  local_568 = *(undefined4 *)(param_2 + 0x72);
  local_564 = *(undefined4 *)((longlong)param_2 + 0x394);
  FUN_1802ad680(&local_560,param_2 + 0x73);
  *(undefined4 *)(param_1 + 0x900) = local_568;
  *(undefined4 *)(param_1 + 0x904) = local_564;
  FUN_1802ab5c0(param_1 + 0x908,&local_560);
  local_598 = &local_560;
  FUN_180115170(&local_560);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)((longlong)param_2 + 0xe4);
  local_2d8 = *(undefined4 *)(param_2 + 0x79);
  local_2d4 = *(undefined4 *)((longlong)param_2 + 0x3cc);
  FUN_1802ad680(local_2d0,param_2 + 0x7a);
  *(undefined4 *)(param_1 + 0x9b8) = local_2d8;
  *(undefined4 *)(param_1 + 0x9bc) = local_2d4;
  FUN_1802ab5c0(param_1 + 0x9c0,local_2d0);
  local_598 = (undefined ***)local_2d0;
  FUN_180115170(local_2d0);
  local_218 = *(undefined4 *)(param_2 + 0x80);
  local_214 = *(undefined4 *)((longlong)param_2 + 0x404);
  FUN_1802ad680(local_210,param_2 + 0x81);
  *(undefined4 *)(param_1 + 0xa70) = local_218;
  *(undefined4 *)(param_1 + 0xa74) = local_214;
  FUN_1802ab5c0(param_1 + 0xa78,local_210);
  local_598 = (undefined ***)local_210;
  FUN_180115170(local_210);
  local_158 = *(undefined4 *)(param_2 + 0x87);
  local_154 = *(undefined4 *)((longlong)param_2 + 0x43c);
  FUN_1802ad680(local_150,param_2 + 0x88);
  *(undefined4 *)(param_1 + 0xb28) = local_158;
  *(undefined4 *)(param_1 + 0xb2c) = local_154;
  FUN_1802ab5c0(param_1 + 0xb30,local_150);
  local_598 = (undefined ***)local_150;
  FUN_180115170(local_150);
  *(undefined8 *)(param_1 + 0xbe0) = param_2[0x8e];
  *(undefined8 *)(param_1 + 0xbe8) = param_2[0x90];
  *(undefined4 *)(param_1 + 0xbf8) = *(undefined4 *)(param_2 + 0x91);
  *(undefined4 *)(param_1 + 0xbfc) = *(undefined4 *)((longlong)param_2 + 0x48c);
  particle_def_vectors_copy(param_1 + 0xc00,param_2 + 0x92);
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_2 + 0x1b);
  *(undefined4 *)(param_1 + 0x1098) = *(undefined4 *)(param_2 + 0x123);
  local_448 = *(undefined4 *)(param_2 + 0x21);
  local_444 = *(undefined4 *)((longlong)param_2 + 0x10c);
  FUN_1802ad680(&local_440,param_2 + 0x22);
  *(undefined4 *)(param_1 + 0x120) = local_448;
  *(undefined4 *)(param_1 + 0x124) = local_444;
  FUN_1802ab5c0(param_1 + 0x128,&local_440);
  local_598 = &local_440;
  FUN_180115170(&local_440);
  uVar11 = param_2[0x20];
  *(undefined8 *)(param_1 + 0xf4) = param_2[0x1f];
  *(undefined8 *)(param_1 + 0xfc) = uVar11;
  fVar25 = DAT_180b26e1c;
  *(float *)(param_1 + 0xe4) = DAT_180b26e1c / *(float *)(param_2 + 0x1d);
  *(float *)(param_1 + 0xe8) = fVar25 / *(float *)((longlong)param_2 + 0xec);
  *(float *)(param_1 + 0xec) = fVar25 / *(float *)(param_2 + 0x1e);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)((longlong)param_2 + 0xdc);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(param_2 + 0x10);
  *(undefined1 *)(param_1 + 0x81) = *(undefined1 *)((longlong)param_2 + 0x84);
  iVar5 = *(int *)((longlong)param_2 + 0x48c);
  if (iVar5 == 0) {
    uVar11 = param_2[0xff];
    *(undefined8 *)(param_1 + 0xf80) = param_2[0xfe];
    *(undefined8 *)(param_1 + 0xf88) = uVar11;
    *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) & 0xfb;
    goto LAB_1802ab249;
  }
  if (iVar5 == 1) {
    uVar2 = *(undefined4 *)(param_2 + 0x100);
    *(undefined4 *)(param_1 + 0xf80) = 0;
    *(undefined4 *)(param_1 + 0xf84) = 0;
    *(undefined4 *)(param_1 + 0xf88) = 0;
    *(undefined4 *)(param_1 + 0xf8c) = uVar2;
    uStack_58c = *(undefined4 *)((longlong)param_2 + 0x804);
    *(undefined4 *)(param_1 + 0xf90) = 0;
    *(undefined4 *)(param_1 + 0xf94) = 0;
    *(undefined4 *)(param_1 + 0xf98) = 0;
    *(undefined4 *)(param_1 + 0xf9c) = uStack_58c;
    if (*(float *)((longlong)param_2 + 0x804) == 0.0) {
LAB_1802ab23e:
      bVar4 = 0;
    }
    else {
      bVar4 = 4;
    }
  }
  else {
    if (iVar5 != 2) goto LAB_1802ab249;
    uVar2 = *(undefined4 *)(param_2 + 0x101);
    *(undefined4 *)(param_1 + 0xf80) = 0;
    *(undefined4 *)(param_1 + 0xf84) = 0;
    *(undefined4 *)(param_1 + 0xf88) = 0;
    *(undefined4 *)(param_1 + 0xf8c) = uVar2;
    uStack_58c = *(undefined4 *)((longlong)param_2 + 0x80c);
    *(undefined4 *)(param_1 + 0xf90) = 0;
    *(undefined4 *)(param_1 + 0xf94) = 0;
    *(undefined4 *)(param_1 + 0xf98) = 0;
    *(undefined4 *)(param_1 + 0xf9c) = uStack_58c;
    if (*(float *)((longlong)param_2 + 0x80c) == 0.0) goto LAB_1802ab23e;
    bVar4 = 4;
  }
  local_598 = (undefined ***)0x0;
  uStack_590 = 0;
  *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) & 0xfb;
  *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) | bVar4;
LAB_1802ab249:
  uVar11 = param_2[0x8f];
  *(undefined8 *)(param_1 + 0xbf0) = uVar11;
  if (((float)((ulonglong)uVar11 >> 0x20) != 0.0) || (*(float *)(param_1 + 0xbf0) != 0.0)) {
    *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) | 2;
  }
  uVar11 = param_2[0x107];
  *(undefined8 *)(param_1 + 4000) = param_2[0x106];
  *(undefined8 *)(param_1 + 0xfa8) = uVar11;
  uVar11 = param_2[0x109];
  *(undefined8 *)(param_1 + 0xfb0) = param_2[0x108];
  *(undefined8 *)(param_1 + 0xfb8) = uVar11;
  uVar11 = param_2[0x10b];
  *(undefined8 *)(param_1 + 0xfc0) = param_2[0x10a];
  *(undefined8 *)(param_1 + 0xfc8) = uVar11;
  uVar11 = param_2[0x10d];
  *(undefined8 *)(param_1 + 0xfd0) = param_2[0x10c];
  *(undefined8 *)(param_1 + 0xfd8) = uVar11;
  *(undefined4 *)(param_1 + 0xfe0) = *(undefined4 *)(param_2 + 0x10e);
  *(undefined8 *)(param_1 + 0xfe4) = *(undefined8 *)((longlong)param_2 + 0x874);
  *(undefined4 *)(param_1 + 0xfec) = *(undefined4 *)((longlong)param_2 + 0x87c);
  *(undefined4 *)(param_1 + 0xff0) = *(undefined4 *)(param_2 + 0x110);
  *(undefined8 *)(param_1 + 0x1060) = param_2[0x115];
  *(undefined8 *)(param_1 + 0x1068) = param_2[0x116];
  *(undefined8 *)(param_1 + 0x1070) = param_2[0x117];
  *(undefined8 *)(param_1 + 0x1078) = param_2[0x118];
  *(undefined4 *)(param_1 + 0x1080) = *(undefined4 *)(param_2 + 0x119);
  *(undefined4 *)(param_1 + 0x1084) = *(undefined4 *)((longlong)param_2 + 0x8cc);
  *(undefined4 *)(param_1 + 0x109c) = *(undefined4 *)(param_2 + 0x11a);
  uVar11 = FUN_1802a3490();
  smart_ptr_swap_release(param_1 + 0x108,uVar11);
  if (local_598 != (undefined ***)0x0) {
    (*(code *)(*local_598)[7])();
  }
  uVar11 = _UNK_180ae2678;
  *(undefined8 *)(param_1 + 0xff4) = _DAT_180ae2670;
  *(undefined8 *)(param_1 + 0xffc) = uVar11;
  uVar11 = _UNK_180ae2688;
  *(undefined8 *)(param_1 + 0x1004) = _DAT_180ae2680;
  *(undefined8 *)(param_1 + 0x100c) = uVar11;
  uVar11 = _UNK_180ae2698;
  *(undefined8 *)(param_1 + 0x1014) = _DAT_180ae2690;
  *(undefined8 *)(param_1 + 0x101c) = uVar11;
  uVar11 = _UNK_180ae26a8;
  *(undefined8 *)(param_1 + 0x1024) = _DAT_180ae26a0;
  *(undefined8 *)(param_1 + 0x102c) = uVar11;
  fVar26 = *(float *)(param_2 + 0x104) * DAT_180b26960;
  fVar25 = *(float *)((longlong)param_2 + 0x824) * DAT_180b26960;
  local_98 = _DAT_180ae3850;
  uStack_90 = _UNK_180ae3858;
  local_88 = _DAT_180ae3860;
  uStack_84 = _UNK_180ae3864;
  uStack_80 = _UNK_180ae3868;
  uStack_7c = _UNK_180ae386c;
  local_78 = _DAT_180ae3870;
  uStack_70 = _UNK_180ae3878;
  matrix_rotate_axis_3(&local_98,*(float *)(param_2 + 0x105) * DAT_180b26960);
  matrix_rotate_axis_1(&local_98,fVar26);
  matrix_rotate_axis_2(&local_98,fVar25);
  *(undefined8 *)(param_1 + 0xff4) = local_98;
  *(undefined8 *)(param_1 + 0xffc) = uStack_90;
  *(undefined4 *)(param_1 + 0x1004) = local_88;
  *(undefined4 *)(param_1 + 0x1008) = uStack_84;
  *(undefined4 *)(param_1 + 0x100c) = uStack_80;
  *(undefined4 *)(param_1 + 0x1010) = uStack_7c;
  *(undefined8 *)(param_1 + 0x1014) = local_78;
  *(undefined8 *)(param_1 + 0x101c) = uStack_70;
  uVar11 = param_2[0x103];
  *(undefined8 *)(param_1 + 0x1024) = param_2[0x102];
  *(undefined8 *)(param_1 + 0x102c) = uVar11;
  *(undefined4 *)(param_1 + 0x1000) = 0;
  *(undefined4 *)(param_1 + 0x1010) = 0;
  *(undefined4 *)(param_1 + 0x1020) = 0;
  *(undefined4 *)(param_1 + 0x1030) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1088) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1090) = 0xffffffff;
  uVar11 = *(undefined8 *)((longlong)param_2 + 0x924);
  *(undefined8 *)(param_1 + 0x10a0) = *(undefined8 *)((longlong)param_2 + 0x91c);
  *(undefined8 *)(param_1 + 0x10a8) = uVar11;
  FUN_1802fb3c0(param_1);
  return;
}




/* FUN_1802ab520 @ 0x1802ab520 */

void FUN_1802ab520(longlong param_1)

{
  *(undefined ***)(param_1 + 0xb8) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0xc0));
  if (*(longlong *)(param_1 + 0xc0) != 0) {
    FUN_18074b280();
  }
  *(undefined ***)(param_1 + 8) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0x10));
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1802ab5c0 @ 0x1802ab5c0 */

longlong FUN_1802ab5c0(longlong param_1,longlong param_2)

{
  vector_copy_elements_32();
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x80);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0x84);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 0x8c);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x90);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x94);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x98);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x9c);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0xa0);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0xa4);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0xac);
  return param_1;
}




/* FUN_1802ab700 @ 0x1802ab700 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802ab700(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  longlong lVar15;
  ulonglong uVar16;
  int iVar17;
  uint uVar18;
  undefined **ppuVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined4 uVar22;
  undefined1 auStack_498 [32];
  uint local_478;
  undefined8 local_470;
  undefined **local_468;
  byte *local_460;
  int local_458;
  byte local_450 [1032];
  ulonglong local_48;
  
  local_470 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_498;
  puVar14 = *(uint **)(param_2 + 8);
  uVar18 = *puVar14;
  *(uint **)(param_2 + 8) = puVar14 + 1;
  uVar7 = *(undefined8 *)(puVar14 + 3);
  *param_1 = *(undefined8 *)(puVar14 + 1);
  param_1[1] = uVar7;
  lVar15 = *(longlong *)(param_2 + 8);
  puVar8 = (undefined8 *)(lVar15 + 0x10);
  *(undefined8 **)(param_2 + 8) = puVar8;
  uVar7 = *(undefined8 *)(lVar15 + 0x18);
  param_1[2] = *puVar8;
  param_1[3] = uVar7;
  lVar15 = *(longlong *)(param_2 + 8);
  puVar8 = (undefined8 *)(lVar15 + 0x10);
  *(undefined8 **)(param_2 + 8) = puVar8;
  uVar7 = *(undefined8 *)(lVar15 + 0x18);
  param_1[4] = *puVar8;
  param_1[5] = uVar7;
  lVar15 = *(longlong *)(param_2 + 8);
  *(undefined4 **)(param_2 + 8) = (undefined4 *)(lVar15 + 0x10);
  uVar22 = *(undefined4 *)(lVar15 + 0x14);
  uVar5 = *(undefined4 *)(lVar15 + 0x18);
  uVar6 = *(undefined4 *)(lVar15 + 0x1c);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(lVar15 + 0x10);
  *(undefined4 *)((longlong)param_1 + 0x34) = uVar22;
  *(undefined4 *)(param_1 + 7) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0x3c) = uVar6;
  lVar15 = *(longlong *)(param_2 + 8);
  puVar14 = (uint *)(lVar15 + 0x10);
  *(uint **)(param_2 + 8) = puVar14;
  uVar3 = *puVar14;
  lVar15 = lVar15 + 0x14;
  *(longlong *)(param_2 + 8) = lVar15;
  local_478 = uVar18;
  if (uVar3 != 0) {
    (**(code **)(param_1[8] + 0x18))(param_1 + 8,lVar15,uVar3);
    lVar15 = (ulonglong)uVar3 + *(longlong *)(param_2 + 8);
  }
  *(longlong *)(param_2 + 8) = lVar15 + 4;
  iVar17 = 0;
  uVar16 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  uVar3 = **(uint **)(param_2 + 8);
  *(uint **)(param_2 + 8) = *(uint **)(param_2 + 8) + 1;
  if (uVar3 != 0) {
    uVar21 = (ulonglong)uVar3;
    do {
      local_468 = rglConstString<1024>::vftable;
      local_460 = local_450;
      local_458 = 0;
      local_450[0] = 0;
      uVar18 = **(uint **)(param_2 + 8);
      puVar14 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar14;
      if (uVar18 != 0) {
        (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar14,(ulonglong)uVar18);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar18;
      }
      ppuVar19 = &PTR_s_emit_while_moving_180a6f510;
      uVar20 = uVar16;
      do {
        lVar15 = -1;
        do {
          lVar15 = lVar15 + 1;
        } while ((*ppuVar19)[lVar15] != '\0');
        iVar12 = (int)lVar15;
        if (local_458 == iVar12) {
          if (local_458 != 0) {
            pbVar9 = local_460;
            do {
              pbVar2 = pbVar9 + ((longlong)*ppuVar19 - (longlong)local_460);
              iVar12 = (uint)*pbVar9 - (uint)*pbVar2;
              if (iVar12 != 0) break;
              pbVar9 = pbVar9 + 1;
            } while (*pbVar2 != 0);
          }
LAB_1802ab8be:
          if (iVar12 == 0) {
            *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | (&DAT_180a6f518)[uVar20 * 4];
            break;
          }
        }
        else if (local_458 == 0) goto LAB_1802ab8be;
        uVar20 = uVar20 + 1;
        ppuVar19 = ppuVar19 + 2;
      } while ((longlong)ppuVar19 < 0x180a6f710);
      uVar21 = uVar21 - 1;
      uVar18 = local_478;
    } while (uVar21 != 0);
  }
  local_468 = rglConstString<1024>::vftable;
  local_460 = local_450;
  local_458 = 0;
  local_450[0] = 0;
  uVar3 = **(uint **)(param_2 + 8);
  puVar14 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar14;
  if (uVar3 != 0) {
    (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar14,(ulonglong)uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
  }
  ppuVar19 = &PTR_DAT_180d033a0;
  iVar12 = iVar17;
  do {
    lVar15 = -1;
    do {
      lVar15 = lVar15 + 1;
    } while ((*ppuVar19)[lVar15] != '\0');
    iVar13 = (int)lVar15;
    if (local_458 == iVar13) {
      if (local_458 != 0) {
        pbVar9 = local_460;
        do {
          pbVar2 = pbVar9 + ((longlong)*ppuVar19 - (longlong)local_460);
          iVar13 = (uint)*pbVar9 - (uint)*pbVar2;
          if (iVar13 != 0) break;
          pbVar9 = pbVar9 + 1;
        } while (*pbVar2 != 0);
      }
LAB_1802ab9be:
      if (iVar13 == 0) {
        *(undefined4 *)((longlong)param_1 + 100) =
             *(undefined4 *)(&DAT_180d033a8 + (longlong)iVar12 * 0x10);
        break;
      }
    }
    else if (local_458 == 0) goto LAB_1802ab9be;
    iVar12 = iVar12 + 1;
    ppuVar19 = ppuVar19 + 2;
  } while ((longlong)ppuVar19 < 0x180d033c0);
  local_468 = rglConstString<1024>::vftable;
  local_460 = local_450;
  local_458 = 0;
  local_450[0] = 0;
  uVar3 = **(uint **)(param_2 + 8);
  puVar14 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar14;
  if (uVar3 != 0) {
    (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar14,(ulonglong)uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
  }
  ppuVar19 = &PTR_s_particle_spawn_180d033c0;
  iVar12 = iVar17;
  do {
    lVar15 = -1;
    do {
      lVar15 = lVar15 + 1;
    } while ((*ppuVar19)[lVar15] != '\0');
    iVar13 = (int)lVar15;
    if (local_458 == iVar13) {
      if (local_458 != 0) {
        pbVar9 = local_460;
        do {
          pbVar2 = pbVar9 + ((longlong)*ppuVar19 - (longlong)local_460);
          iVar13 = (uint)*pbVar9 - (uint)*pbVar2;
          if (iVar13 != 0) break;
          pbVar9 = pbVar9 + 1;
        } while (*pbVar2 != 0);
      }
LAB_1802abab7:
      if (iVar13 == 0) {
        *(undefined4 *)(param_1 + 0xd) = (&DAT_180d033c8)[(longlong)iVar12 * 4];
        break;
      }
    }
    else if (local_458 == 0) goto LAB_1802abab7;
    iVar12 = iVar12 + 1;
    ppuVar19 = ppuVar19 + 2;
  } while ((longlong)ppuVar19 < 0x180d033f0);
  local_468 = rglString_base::vftable;
  *(undefined4 *)((longlong)param_1 + 0x6c) = **(undefined4 **)(param_2 + 8);
  lVar15 = *(longlong *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0x74) = *(undefined4 *)(lVar15 + 8);
  *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(lVar15 + 0xc);
  *(undefined4 **)(param_2 + 8) = (undefined4 *)(lVar15 + 0x10);
  *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)(lVar15 + 0x10);
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)((longlong)param_1 + 0x7c) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)(param_1 + 0x10) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)((longlong)param_1 + 0x84) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)(param_1 + 0x11) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)((longlong)param_1 + 0x8c) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)(param_1 + 0x12) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)((longlong)param_1 + 0x94) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  if (5 < uVar18) {
    *(undefined4 *)(param_1 + 0x13) = *puVar10;
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
    puVar10 = *(undefined4 **)(param_2 + 8);
  }
  *(undefined4 *)((longlong)param_1 + 0x9c) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)(param_1 + 0x14) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)((longlong)param_1 + 0xa4) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)(param_1 + 0x15) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)((longlong)param_1 + 0xac) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  if (2 < uVar18) {
    *(undefined4 *)(param_1 + 0x16) = *puVar10;
    puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar10;
    *(undefined4 *)((longlong)param_1 + 0xb4) = *puVar10;
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
    puVar10 = *(undefined4 **)(param_2 + 8);
  }
  if (7 < uVar18) {
    *(undefined4 *)(param_1 + 0x17) = *puVar10;
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
    puVar10 = *(undefined4 **)(param_2 + 8);
  }
  *(undefined4 *)((longlong)param_1 + 0xbc) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)(param_1 + 0x18) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)((longlong)param_1 + 0xc4) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)(param_1 + 0x19) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)((longlong)param_1 + 0xcc) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)(param_1 + 0x1a) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)((longlong)param_1 + 0xd4) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)(param_1 + 0x1b) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)((longlong)param_1 + 0xdc) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  if (4 < uVar18) {
    *(undefined4 *)(param_1 + 0x1c) = *puVar10;
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
    puVar10 = *(undefined4 **)(param_2 + 8);
  }
  *(undefined4 *)((longlong)param_1 + 0xe4) = *puVar10;
  lVar15 = *(longlong *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x1d) = *(undefined4 *)(lVar15 + 4);
  *(undefined4 *)((longlong)param_1 + 0xec) = *(undefined4 *)(lVar15 + 8);
  *(undefined4 *)(param_1 + 0x1e) = *(undefined4 *)(lVar15 + 0xc);
  *(undefined4 *)((longlong)param_1 + 0xf4) = *(undefined4 *)(lVar15 + 0x10);
  *(undefined4 *)(param_1 + 0x1f) = *(undefined4 *)(lVar15 + 0x14);
  *(undefined4 *)((longlong)param_1 + 0xfc) = *(undefined4 *)(lVar15 + 0x18);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(lVar15 + 0x1c);
  *(undefined4 *)((longlong)param_1 + 0x104) = *(undefined4 *)(lVar15 + 0x20);
  *(undefined4 *)((longlong)param_1 + 0x10c) = *(undefined4 *)(lVar15 + 0x2c);
  *(undefined4 *)(param_1 + 0x21) = *(undefined4 *)(lVar15 + 0x30);
  *(longlong *)(param_2 + 8) = lVar15 + 0x34;
  FUN_1802aecc0(param_1 + 0x22,0x1e,param_2);
  puVar10 = *(undefined4 **)(param_2 + 8);
  uVar22 = puVar10[1];
  uVar5 = puVar10[2];
  uVar6 = puVar10[3];
  *(undefined4 *)(param_1 + 0x28) = *puVar10;
  *(undefined4 *)((longlong)param_1 + 0x144) = uVar22;
  *(undefined4 *)(param_1 + 0x29) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0x14c) = uVar6;
  lVar15 = *(longlong *)(param_2 + 8);
  *(undefined4 **)(param_2 + 8) = (undefined4 *)(lVar15 + 0x10);
  if (6 < uVar18) {
    uVar22 = *(undefined4 *)(lVar15 + 0x14);
    uVar5 = *(undefined4 *)(lVar15 + 0x18);
    uVar6 = *(undefined4 *)(lVar15 + 0x1c);
    *(undefined4 *)((longlong)param_1 + 0x91c) = *(undefined4 *)(lVar15 + 0x10);
    *(undefined4 *)(param_1 + 0x124) = uVar22;
    *(undefined4 *)((longlong)param_1 + 0x924) = uVar5;
    *(undefined4 *)(param_1 + 0x125) = uVar6;
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x10;
  }
  local_468 = rglConstString<1024>::vftable;
  local_460 = local_450;
  local_458 = 0;
  local_450[0] = 0;
  uVar3 = **(uint **)(param_2 + 8);
  puVar14 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar14;
  if (uVar3 != 0) {
    (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar14,(ulonglong)uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
  }
  ppuVar19 = &PTR_DAT_180d03460;
  iVar12 = iVar17;
  do {
    lVar15 = -1;
    do {
      lVar15 = lVar15 + 1;
    } while ((*ppuVar19)[lVar15] != '\0');
    iVar13 = (int)lVar15;
    if (local_458 == iVar13) {
      if (local_458 != 0) {
        pbVar9 = local_460;
        do {
          pbVar2 = pbVar9 + ((longlong)*ppuVar19 - (longlong)local_460);
          iVar13 = (uint)*pbVar9 - (uint)*pbVar2;
          if (iVar13 != 0) break;
          pbVar9 = pbVar9 + 1;
        } while (*pbVar2 != 0);
      }
LAB_1802abe97:
      if (iVar13 == 0) {
        *(undefined4 *)(param_1 + 0x2a) = (&DAT_180d03468)[(longlong)iVar12 * 4];
        break;
      }
    }
    else if (local_458 == 0) goto LAB_1802abe97;
    iVar12 = iVar12 + 1;
    ppuVar19 = ppuVar19 + 2;
  } while ((longlong)ppuVar19 < 0x180d034a0);
  if (8 < uVar18) {
    *(undefined1 *)((longlong)param_1 + 0x154) = **(undefined1 **)(param_2 + 8);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
  }
  local_468 = rglConstString<1024>::vftable;
  local_460 = local_450;
  local_458 = 0;
  local_450[0] = 0;
  uVar3 = **(uint **)(param_2 + 8);
  puVar14 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar14;
  if (uVar3 != 0) {
    (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar14,(ulonglong)uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
  }
  ppuVar19 = &PTR_s_random_in_cone_180d033f0;
  iVar12 = iVar17;
  do {
    lVar15 = -1;
    do {
      lVar15 = lVar15 + 1;
    } while ((*ppuVar19)[lVar15] != '\0');
    iVar13 = (int)lVar15;
    if (local_458 == iVar13) {
      if (local_458 != 0) {
        pbVar9 = local_460;
        do {
          pbVar2 = pbVar9 + ((longlong)*ppuVar19 - (longlong)local_460);
          iVar13 = (uint)*pbVar9 - (uint)*pbVar2;
          if (iVar13 != 0) break;
          pbVar9 = pbVar9 + 1;
        } while (*pbVar2 != 0);
      }
LAB_1802abfaa:
      if (iVar13 == 0) {
        *(undefined4 *)(param_1 + 0x2b) = *(undefined4 *)(&DAT_180d033f8 + (longlong)iVar12 * 0x10);
        break;
      }
    }
    else if (local_458 == 0) goto LAB_1802abfaa;
    iVar12 = iVar12 + 1;
    ppuVar19 = ppuVar19 + 2;
  } while ((longlong)ppuVar19 < 0x180d03410);
  if (1 < uVar18) {
    local_468 = rglConstString<1024>::vftable;
    local_460 = local_450;
    local_458 = 0;
    local_450[0] = 0;
    uVar3 = **(uint **)(param_2 + 8);
    puVar14 = *(uint **)(param_2 + 8) + 1;
    *(uint **)(param_2 + 8) = puVar14;
    if (uVar3 != 0) {
      (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar14,(ulonglong)uVar3);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
    }
    ppuVar19 = &PTR_s_color_over_time_180d034d0;
    iVar12 = iVar17;
    do {
      lVar15 = -1;
      do {
        lVar15 = lVar15 + 1;
      } while ((*ppuVar19)[lVar15] != '\0');
      iVar13 = (int)lVar15;
      if (local_458 == iVar13) {
        if (local_458 != 0) {
          pbVar9 = local_460;
          do {
            pbVar2 = pbVar9 + ((longlong)*ppuVar19 - (longlong)local_460);
            iVar13 = (uint)*pbVar9 - (uint)*pbVar2;
            if (iVar13 != 0) break;
            pbVar9 = pbVar9 + 1;
          } while (*pbVar2 != 0);
        }
LAB_1802ac0aa:
        if (iVar13 == 0) {
          *(undefined4 *)((longlong)param_1 + 0x15c) = (&DAT_180d034d8)[(longlong)iVar12 * 4];
          break;
        }
      }
      else if (local_458 == 0) goto LAB_1802ac0aa;
      iVar12 = iVar12 + 1;
      ppuVar19 = ppuVar19 + 2;
    } while ((longlong)ppuVar19 < 0x180d034f0);
  }
  if (uVar18 < 4) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    puVar10 = *(undefined4 **)(param_2 + 8);
  }
  else {
    local_468 = rglConstString<1024>::vftable;
    local_460 = local_450;
    local_458 = 0;
    local_450[0] = 0;
    uVar3 = **(uint **)(param_2 + 8);
    puVar14 = *(uint **)(param_2 + 8) + 1;
    *(uint **)(param_2 + 8) = puVar14;
    if (uVar3 != 0) {
      (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar14,(ulonglong)uVar3);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
    }
    ppuVar19 = &PTR_s_legacy_180d034f0;
    do {
      lVar15 = -1;
      do {
        lVar15 = lVar15 + 1;
      } while ((*ppuVar19)[lVar15] != '\0');
      iVar12 = (int)lVar15;
      if (local_458 == iVar12) {
        if (local_458 != 0) {
          pbVar9 = local_460;
          do {
            pbVar2 = pbVar9 + ((longlong)*ppuVar19 - (longlong)local_460);
            iVar12 = (uint)*pbVar9 - (uint)*pbVar2;
            if (iVar12 != 0) break;
            pbVar9 = pbVar9 + 1;
          } while (*pbVar2 != 0);
        }
LAB_1802ac1aa:
        if (iVar12 == 0) {
          *(undefined4 *)(param_1 + 0x2c) = (&DAT_180d034f8)[(longlong)iVar17 * 4];
          break;
        }
      }
      else if (local_458 == 0) goto LAB_1802ac1aa;
      iVar17 = iVar17 + 1;
      ppuVar19 = ppuVar19 + 2;
    } while ((longlong)ppuVar19 < 0x180d03510);
    puVar10 = *(undefined4 **)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x10c) = *puVar10;
    *(undefined4 *)((longlong)param_1 + 0x864) = puVar10[1];
    *(undefined4 *)(param_1 + 0x10d) = puVar10[2];
    *(undefined4 *)((longlong)param_1 + 0x86c) = puVar10[3];
    puVar10 = puVar10 + 4;
  }
  local_468 = rglString_base::vftable;
  *(undefined4 *)((longlong)param_1 + 0x16c) = puVar10[2];
  *(undefined4 *)(param_1 + 0x2d) = puVar10[3];
  *(undefined4 **)(param_2 + 8) = puVar10 + 4;
  FUN_1802aecc0(param_1 + 0x2e,0x1e,param_2);
  lVar15 = *(longlong *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0x1a4) = *(undefined4 *)(lVar15 + 8);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(lVar15 + 0xc);
  *(longlong *)(param_2 + 8) = lVar15 + 0x10;
  FUN_1802aecc0(param_1 + 0x35,0x1e,param_2);
  lVar15 = *(longlong *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0x1dc) = *(undefined4 *)(lVar15 + 8);
  *(undefined4 *)(param_1 + 0x3b) = *(undefined4 *)(lVar15 + 0xc);
  *(longlong *)(param_2 + 8) = lVar15 + 0x10;
  FUN_1802aecc0(param_1 + 0x3c,0x1e,param_2);
  lVar15 = *(longlong *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0x214) = *(undefined4 *)(lVar15 + 8);
  *(undefined4 *)(param_1 + 0x42) = *(undefined4 *)(lVar15 + 0xc);
  *(longlong *)(param_2 + 8) = lVar15 + 0x10;
  FUN_1802aecc0(param_1 + 0x43,0x1e,param_2);
  lVar15 = *(longlong *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0x24c) = *(undefined4 *)(lVar15 + 8);
  *(undefined4 *)(param_1 + 0x49) = *(undefined4 *)(lVar15 + 0xc);
  *(longlong *)(param_2 + 8) = lVar15 + 0x10;
  FUN_1802aecc0(param_1 + 0x4a,0x1e,param_2);
  lVar15 = *(longlong *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0x284) = *(undefined4 *)(lVar15 + 8);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(lVar15 + 0xc);
  *(longlong *)(param_2 + 8) = lVar15 + 0x10;
  FUN_1802aecc0(param_1 + 0x51,0x1e,param_2);
  FUN_1802aecc0(param_1 + 0x57,0x1e,param_2);
  lVar15 = *(longlong *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0x2ec) = *(undefined4 *)(lVar15 + 8);
  *(undefined4 *)(param_1 + 0x5d) = *(undefined4 *)(lVar15 + 0xc);
  *(longlong *)(param_2 + 8) = lVar15 + 0x10;
  FUN_1802aecc0(param_1 + 0x5e,0x1e,param_2);
  lVar15 = *(longlong *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0x324) = *(undefined4 *)(lVar15 + 8);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(lVar15 + 0xc);
  *(longlong *)(param_2 + 8) = lVar15 + 0x10;
  FUN_1802aecc0(param_1 + 0x65,0x1e,param_2);
  lVar15 = *(longlong *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0x35c) = *(undefined4 *)(lVar15 + 8);
  *(undefined4 *)(param_1 + 0x6b) = *(undefined4 *)(lVar15 + 0xc);
  *(longlong *)(param_2 + 8) = lVar15 + 0x10;
  FUN_1802aecc0(param_1 + 0x6c,0x1e,param_2);
  lVar15 = *(longlong *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0x394) = *(undefined4 *)(lVar15 + 8);
  *(undefined4 *)(param_1 + 0x72) = *(undefined4 *)(lVar15 + 0xc);
  *(longlong *)(param_2 + 8) = lVar15 + 0x10;
  FUN_1802aecc0(param_1 + 0x73,0x1e,param_2);
  lVar15 = *(longlong *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0x3cc) = *(undefined4 *)(lVar15 + 8);
  *(undefined4 *)(param_1 + 0x79) = *(undefined4 *)(lVar15 + 0xc);
  *(longlong *)(param_2 + 8) = lVar15 + 0x10;
  FUN_1802aecc0(param_1 + 0x7a,0x1e,param_2);
  lVar15 = *(longlong *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0x404) = *(undefined4 *)(lVar15 + 8);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(lVar15 + 0xc);
  *(longlong *)(param_2 + 8) = lVar15 + 0x10;
  FUN_1802aecc0(param_1 + 0x81,0x1e,param_2);
  if (uVar18 != 0) {
    lVar15 = *(longlong *)(param_2 + 8);
    *(undefined4 *)((longlong)param_1 + 0x43c) = *(undefined4 *)(lVar15 + 8);
    *(undefined4 *)(param_1 + 0x87) = *(undefined4 *)(lVar15 + 0xc);
    *(longlong *)(param_2 + 8) = lVar15 + 0x10;
    FUN_1802aecc0(param_1 + 0x88,0x1e,param_2);
  }
  lVar15 = *(longlong *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0x474) = *(undefined4 *)(lVar15 + 4);
  *(undefined4 *)(param_1 + 0x8e) = *(undefined4 *)(lVar15 + 8);
  *(undefined4 *)((longlong)param_1 + 0x47c) = *(undefined4 *)(lVar15 + 0x10);
  *(undefined4 *)(param_1 + 0x8f) = *(undefined4 *)(lVar15 + 0x14);
  *(undefined4 *)((longlong)param_1 + 0x484) = *(undefined4 *)(lVar15 + 0x1c);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(lVar15 + 0x20);
  *(longlong *)(param_2 + 8) = lVar15 + 0x24;
  uVar22 = FUN_1802ad2d0(lVar15,param_2,param_1 + 0x91);
  FUN_1802ad060(uVar22,param_2,(longlong)param_1 + 0x48c);
  FUN_1802ae7e0(param_1 + 0x92,param_2);
  puVar10 = *(undefined4 **)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xfe) = *puVar10;
  *(undefined4 *)((longlong)param_1 + 0x7f4) = puVar10[1];
  *(undefined4 *)(param_1 + 0xff) = puVar10[2];
  *(undefined4 *)((longlong)param_1 + 0x7fc) = puVar10[3];
  *(undefined4 **)(param_2 + 8) = puVar10 + 4;
  *(undefined4 *)(param_1 + 0x100) = puVar10[4];
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)((longlong)param_1 + 0x804) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)(param_1 + 0x101) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)((longlong)param_1 + 0x80c) = *puVar10;
  lVar15 = *(longlong *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x102) = *(undefined4 *)(lVar15 + 4);
  *(undefined4 *)((longlong)param_1 + 0x814) = *(undefined4 *)(lVar15 + 8);
  *(undefined4 *)(param_1 + 0x103) = *(undefined4 *)(lVar15 + 0xc);
  *(undefined4 *)((longlong)param_1 + 0x81c) = *(undefined4 *)(lVar15 + 0x10);
  *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(lVar15 + 0x14);
  *(undefined4 *)((longlong)param_1 + 0x824) = *(undefined4 *)(lVar15 + 0x18);
  *(undefined4 *)(param_1 + 0x105) = *(undefined4 *)(lVar15 + 0x1c);
  *(undefined4 *)((longlong)param_1 + 0x82c) = *(undefined4 *)(lVar15 + 0x20);
  *(undefined4 *)(param_1 + 0x106) = *(undefined4 *)(lVar15 + 0x24);
  *(undefined4 *)((longlong)param_1 + 0x834) = *(undefined4 *)(lVar15 + 0x28);
  *(undefined4 *)(param_1 + 0x107) = *(undefined4 *)(lVar15 + 0x2c);
  *(undefined4 *)((longlong)param_1 + 0x83c) = *(undefined4 *)(lVar15 + 0x30);
  *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(lVar15 + 0x34);
  *(undefined4 *)((longlong)param_1 + 0x844) = *(undefined4 *)(lVar15 + 0x38);
  *(undefined4 *)(param_1 + 0x109) = *(undefined4 *)(lVar15 + 0x3c);
  *(undefined4 *)((longlong)param_1 + 0x84c) = *(undefined4 *)(lVar15 + 0x40);
  *(undefined4 *)(param_1 + 0x10a) = *(undefined4 *)(lVar15 + 0x44);
  *(undefined4 *)((longlong)param_1 + 0x854) = *(undefined4 *)(lVar15 + 0x48);
  *(undefined4 *)(param_1 + 0x10b) = *(undefined4 *)(lVar15 + 0x4c);
  *(undefined4 *)((longlong)param_1 + 0x85c) = *(undefined4 *)(lVar15 + 0x50);
  *(undefined4 **)(param_2 + 8) = (undefined4 *)(lVar15 + 0x54);
  *(undefined4 *)(param_1 + 0x10e) = *(undefined4 *)(lVar15 + 0x54);
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)((longlong)param_1 + 0x874) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)(param_1 + 0x10f) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)((longlong)param_1 + 0x87c) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)(param_1 + 0x110) = *puVar10;
  lVar15 = *(longlong *)(param_2 + 8);
  piVar11 = (int *)(lVar15 + 4);
  *(int **)(param_2 + 8) = piVar11;
  iVar17 = *piVar11;
  *(longlong *)(param_2 + 8) = lVar15 + 8;
  plVar1 = param_1 + 0x111;
  vector_resize_16byte(plVar1,(longlong)iVar17);
  uVar21 = uVar16;
  if (param_1[0x112] - *plVar1 >> 4 != 0) {
    do {
      puVar4 = *(undefined4 **)(param_2 + 8);
      uVar22 = puVar4[1];
      uVar5 = puVar4[2];
      uVar6 = puVar4[3];
      puVar10 = (undefined4 *)(uVar16 + *plVar1);
      *puVar10 = *puVar4;
      puVar10[1] = uVar22;
      puVar10[2] = uVar5;
      puVar10[3] = uVar6;
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x10;
      uVar18 = (int)uVar21 + 1;
      uVar16 = uVar16 + 0x10;
      uVar21 = (ulonglong)uVar18;
    } while ((ulonglong)(longlong)(int)uVar18 < (ulonglong)(param_1[0x112] - *plVar1 >> 4));
  }
  puVar10 = *(undefined4 **)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x115) = *puVar10;
  *(undefined4 *)((longlong)param_1 + 0x8ac) = puVar10[1];
  *(undefined4 *)(param_1 + 0x116) = puVar10[2];
  *(undefined4 *)((longlong)param_1 + 0x8b4) = puVar10[3];
  *(undefined4 *)(param_1 + 0x117) = puVar10[4];
  *(undefined4 *)((longlong)param_1 + 0x8bc) = puVar10[5];
  *(undefined4 *)(param_1 + 0x118) = puVar10[6];
  *(undefined4 *)((longlong)param_1 + 0x8c4) = puVar10[7];
  *(undefined4 **)(param_2 + 8) = puVar10 + 8;
  *(undefined4 *)(param_1 + 0x119) = puVar10[8];
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)((longlong)param_1 + 0x8cc) = *puVar10;
  puVar10 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar10;
  *(undefined4 *)(param_1 + 0x11a) = *puVar10;
  lVar15 = *(longlong *)(param_2 + 8);
  puVar14 = (uint *)(lVar15 + 4);
  *(uint **)(param_2 + 8) = puVar14;
  uVar18 = *puVar14;
  puVar14 = (uint *)(lVar15 + 8);
  *(uint **)(param_2 + 8) = puVar14;
  if (uVar18 != 0) {
    (**(code **)(param_1[0x11b] + 0x18))(param_1 + 0x11b,puVar14,uVar18);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar18;
    puVar14 = *(uint **)(param_2 + 8);
  }
  uVar18 = *puVar14;
  puVar14 = puVar14 + 1;
  *(uint **)(param_2 + 8) = puVar14;
  if (uVar18 != 0) {
    (**(code **)(param_1[0x11f] + 0x18))(param_1 + 0x11f,puVar14,uVar18);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar18;
    puVar14 = *(uint **)(param_2 + 8);
  }
  *(uint *)(param_1 + 0x123) = *puVar14;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  return;
}




/* FUN_1802ac820 @ 0x1802ac820 */

void FUN_1802ac820(longlong param_1,longlong param_2)

{
  void *_Src;
  void *pvVar1;
  void *_Src_00;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  void *pvVar5;
  ulonglong uVar6;
  void *pvVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong *plVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong *_Src_01;
  size_t sVar17;
  bool bVar18;
  longlong local_res18;
  undefined8 uVar19;
  longlong *plVar20;
  longlong *plVar21;
  longlong *plVar22;
  longlong *plVar23;
  undefined4 uVar24;
  
  uVar19 = 0xfffffffffffffffe;
  FUN_180722f70();
  plVar22 = (longlong *)(param_1 + 0x40);
  if (plVar22 != (longlong *)(param_2 + 0x40)) {
    pvVar1 = *(void **)(param_2 + 0x48);
    _Src_00 = *(void **)(param_2 + 0x40);
    sVar17 = (longlong)pvVar1 - (longlong)_Src_00;
    uVar15 = (longlong)sVar17 >> 2;
    pvVar5 = (void *)*plVar22;
    if ((ulonglong)(*(longlong *)(param_1 + 0x50) - (longlong)pvVar5 >> 2) < uVar15) {
      if (uVar15 == 0) {
        pvVar5 = (void *)0x0;
      }
      else {
        pvVar5 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar15 * 4,*(undefined1 *)(param_1 + 0x58));
      }
      if (_Src_00 != pvVar1) {
        memmove(pvVar5,_Src_00,sVar17);
      }
      if (*plVar22 != 0) {
        FUN_18074b280();
      }
      *plVar22 = (longlong)pvVar5;
      pvVar5 = (void *)((longlong)pvVar5 + uVar15 * 4);
      *(void **)(param_1 + 0x48) = pvVar5;
      *(void **)(param_1 + 0x50) = pvVar5;
    }
    else {
      pvVar7 = *(void **)(param_1 + 0x48);
      uVar6 = (longlong)pvVar7 - (longlong)pvVar5 >> 2;
      if (uVar6 < uVar15) {
        sVar17 = uVar6 * 4;
        _Src = (void *)((longlong)_Src_00 + sVar17);
        if (_Src_00 != _Src) {
          memmove(pvVar5,_Src_00,sVar17);
          pvVar7 = *(void **)(param_1 + 0x48);
        }
        if (_Src != pvVar1) {
          pvVar7 = memmove(pvVar7,_Src,(longlong)pvVar1 - (longlong)_Src);
          pvVar7 = (void *)((longlong)pvVar7 + ((longlong)pvVar1 - (longlong)_Src >> 2) * 4);
        }
        *(void **)(param_1 + 0x48) = pvVar7;
      }
      else {
        if (_Src_00 != pvVar1) {
          pvVar5 = memmove(pvVar5,_Src_00,sVar17);
          pvVar5 = (void *)((longlong)pvVar5 + uVar15 * 4);
        }
        *(void **)(param_1 + 0x48) = pvVar5;
      }
    }
  }
  plVar8 = (longlong *)0x0;
  plVar22 = (longlong *)0x0;
  uVar24 = 3;
  lVar9 = *(longlong *)(param_2 + 0x28);
  lVar14 = lVar9 - *(longlong *)(param_2 + 0x20) >> 3;
  if (lVar14 != 0) {
    plVar8 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar14 * 8,3);
    plVar22 = plVar8 + lVar14;
    lVar9 = *(longlong *)(param_2 + 0x28);
  }
  lVar9 = (longlong)(int)(lVar9 - *(longlong *)(param_2 + 0x20) >> 3);
  plVar11 = plVar8;
  if (0 < lVar9) {
    local_res18 = 0;
    _Src_01 = plVar8;
    plVar20 = plVar8;
    plVar21 = plVar8;
    plVar23 = plVar22;
    do {
      plVar2 = *(longlong **)(*(longlong *)(param_2 + 0x20) + local_res18 * 8);
      lVar14 = *(longlong *)(param_1 + 0x20);
      lVar13 = 0;
      iVar4 = (int)(*(longlong *)(param_1 + 0x28) - lVar14 >> 3);
      plVar11 = _Src_01;
      if (0 < iVar4) {
        do {
          plVar3 = *(longlong **)(lVar14 + lVar13 * 8);
          if ((*plVar3 == *plVar2) && (plVar3[1] == plVar2[1])) {
            if (plVar3 != (longlong *)0x0) {
              if (plVar8 < plVar22) {
                *plVar8 = (longlong)plVar3;
              }
              else {
                sVar17 = (longlong)plVar8 - (longlong)_Src_01;
                lVar13 = (longlong)sVar17 >> 3;
                if (lVar13 == 0) {
                  lVar16 = 1;
LAB_1802acac7:
                  plVar11 = (longlong *)
                            crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 8,
                                          CONCAT71((int7)((ulonglong)lVar14 >> 8),3));
                }
                else {
                  lVar16 = lVar13 * 2;
                  if (lVar16 != 0) goto LAB_1802acac7;
                  plVar11 = (longlong *)0x0;
                }
                bVar18 = _Src_01 != plVar8;
                plVar8 = plVar11;
                if (bVar18) {
                  pvVar5 = memmove(plVar11,_Src_01,sVar17);
                  plVar8 = (longlong *)((longlong)pvVar5 + lVar13 * 8);
                }
                *plVar8 = (longlong)plVar3;
                if (_Src_01 != (longlong *)0x0) {
                  FUN_18074b280(_Src_01);
                }
                plVar22 = plVar11 + lVar16;
                plVar20 = plVar11;
                plVar23 = plVar22;
              }
              plVar8 = plVar8 + 1;
              plVar21 = plVar8;
              FUN_1802a7920(plVar3,plVar2,0);
              goto LAB_1802acbc4;
            }
            break;
          }
          lVar13 = lVar13 + 1;
        } while (lVar13 < iVar4);
      }
      uVar10 = crash_write_dump(DAT_180d9d9a8,0x930,8,0xd,uVar19,plVar20,plVar21,plVar23,uVar24);
      lVar14 = FUN_1802a8e00(uVar10,plVar2);
      FUN_1802a7920(lVar14,plVar2,0);
      if (plVar8 < plVar22) {
        *plVar8 = lVar14;
      }
      else {
        sVar17 = (longlong)plVar8 - (longlong)_Src_01;
        lVar13 = (longlong)sVar17 >> 3;
        if (lVar13 == 0) {
          lVar16 = 1;
LAB_1802acb61:
          plVar11 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 8,3);
        }
        else {
          lVar16 = lVar13 * 2;
          if (lVar16 != 0) goto LAB_1802acb61;
          plVar11 = (longlong *)0x0;
        }
        bVar18 = _Src_01 != plVar8;
        plVar8 = plVar11;
        if (bVar18) {
          pvVar5 = memmove(plVar11,_Src_01,sVar17);
          plVar8 = (longlong *)((longlong)pvVar5 + lVar13 * 8);
        }
        *plVar8 = lVar14;
        if (_Src_01 != (longlong *)0x0) {
          FUN_18074b280(_Src_01);
        }
        plVar22 = plVar11 + lVar16;
        plVar20 = plVar11;
        plVar23 = plVar22;
      }
      plVar8 = plVar8 + 1;
      plVar21 = plVar8;
LAB_1802acbc4:
      local_res18 = local_res18 + 1;
      _Src_01 = plVar11;
    } while (local_res18 < lVar9);
  }
  lVar9 = *(longlong *)(param_1 + 0x20);
  *(longlong **)(param_1 + 0x20) = plVar11;
  lVar14 = *(longlong *)(param_1 + 0x28);
  *(longlong **)(param_1 + 0x28) = plVar8;
  *(longlong **)(param_1 + 0x30) = plVar22;
  *(undefined4 *)(param_1 + 0x38) = 3;
  iVar4 = (int)(lVar14 - lVar9 >> 3);
  if (0 < iVar4) {
    lVar14 = 0;
    do {
      plVar22 = *(longlong **)(lVar9 + lVar14 * 8);
      lVar13 = 0;
      iVar12 = (int)(*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) >> 3);
      if (0 < iVar12) {
        do {
          plVar8 = *(longlong **)(*(longlong *)(param_1 + 0x20) + lVar13 * 8);
          if ((*plVar8 == *plVar22) && (plVar8[1] == plVar22[1])) {
            if (plVar8 != (longlong *)0x0) goto LAB_1802acc9a;
            break;
          }
          lVar13 = lVar13 + 1;
        } while (lVar13 < iVar12);
      }
      if (plVar22 != (longlong *)0x0) {
        FUN_1802ad770(plVar22);
        FUN_18074b280(plVar22);
      }
LAB_1802acc9a:
      lVar14 = lVar14 + 1;
    } while (lVar14 < iVar4);
  }
  if (lVar9 != 0) {
    FUN_18074b280(lVar9);
  }
  return;
}




/* FUN_1802accc0 @ 0x1802accc0 */

undefined8 *
FUN_1802accc0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined4 *_Dst;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *_Src;
  undefined4 *puVar5;
  
  *param_1 = rglString_base::vftable;
  _Dst = (undefined4 *)0x0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 3;
  plVar1 = param_1 + 8;
  *plVar1 = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 3;
  puVar5 = (undefined4 *)param_1[9];
  if (puVar5 < (undefined4 *)param_1[10]) {
    *puVar5 = 0;
    param_1[9] = param_1[9] + 4;
    return param_1;
  }
  _Src = (undefined4 *)*plVar1;
  lVar2 = (longlong)puVar5 - (longlong)_Src >> 2;
  if (lVar2 == 0) {
    lVar2 = 1;
  }
  else {
    lVar2 = lVar2 * 2;
    if (lVar2 == 0) goto LAB_1802acda6;
  }
  _Dst = (undefined4 *)
         crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 4,*(undefined1 *)(param_1 + 0xb),param_4,
                       0xfffffffffffffffe);
  puVar5 = (undefined4 *)param_1[9];
  _Src = (undefined4 *)*plVar1;
LAB_1802acda6:
  puVar4 = _Dst;
  if (_Src != puVar5) {
    pvVar3 = memmove(_Dst,_Src,(longlong)puVar5 - (longlong)_Src);
    puVar4 = (undefined4 *)((longlong)pvVar3 + ((longlong)puVar5 - (longlong)_Src >> 2) * 4);
  }
  *puVar4 = 0;
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  *plVar1 = (longlong)_Dst;
  param_1[9] = puVar4 + 1;
  param_1[10] = _Dst + lVar2;
  return param_1;
}




/* FUN_1802ace00 @ 0x1802ace00 */

void FUN_1802ace00(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
  plVar1 = param_1 + 4;
  iVar3 = (int)(param_1[5] - *plVar1 >> 3);
  lVar4 = 0;
  if (0 < iVar3) {
    do {
      lVar2 = *(longlong *)(*plVar1 + lVar4 * 8);
      if (lVar2 != 0) {
        FUN_1802ad770(lVar2);
        FUN_18074b280(lVar2);
      }
      *(undefined8 *)(*plVar1 + lVar4 * 8) = 0;
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar3);
  }
  if (param_1[8] != 0) {
    FUN_18074b280();
  }
  if (*plVar1 != 0) {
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




/* FUN_1802acee0 @ 0x1802acee0 */

ulonglong FUN_1802acee0(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x68);
  uVar2 = 0;
  if ((uVar1 >> 0x1a & 1) != 0) {
    uVar2 = *(ulonglong *)(DAT_180d91df0 + 0x110);
  }
  if ((uVar1 >> 0x17 & 1) != 0) {
    uVar2 = uVar2 | *(ulonglong *)(DAT_180d91df0 + 0xf0);
  }
  if ((uVar1 >> 0x16 & 1) != 0) {
    uVar2 = uVar2 | *(ulonglong *)(DAT_180d91df0 + 0xe8);
  }
  return uVar2;
}




/* FUN_1802acf20 @ 0x1802acf20 */

ulonglong FUN_1802acf20(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  longlong lVar5;
  undefined **ppuVar6;
  int iVar7;
  
  ppuVar6 = &PTR_s_legacy_180d034f0;
  iVar7 = 0;
  do {
    pcVar4 = *ppuVar6;
    lVar5 = param_2 - (longlong)pcVar4;
    do {
      cVar1 = *pcVar4;
      cVar2 = pcVar4[lVar5];
      if (cVar1 != cVar2) break;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    if (cVar1 == cVar2) {
      uVar3 = (&DAT_180d034f8)[(longlong)iVar7 * 4];
      *param_3 = uVar3;
      return CONCAT71((uint7)(uint3)((uint)uVar3 >> 8),1);
    }
    iVar7 = iVar7 + 1;
    ppuVar6 = ppuVar6 + 2;
    if (0x180d0350f < (longlong)ppuVar6) {
      return (ulonglong)pcVar4 & 0xffffffffffffff00;
    }
  } while( true );
}




/* FUN_1802acfc0 @ 0x1802acfc0 */

ulonglong FUN_1802acfc0(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  longlong lVar5;
  undefined **ppuVar6;
  int iVar7;
  
  ppuVar6 = &PTR_s_color_over_time_180d034d0;
  iVar7 = 0;
  do {
    pcVar4 = *ppuVar6;
    lVar5 = param_2 - (longlong)pcVar4;
    do {
      cVar1 = *pcVar4;
      cVar2 = pcVar4[lVar5];
      if (cVar1 != cVar2) break;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    if (cVar1 == cVar2) {
      uVar3 = (&DAT_180d034d8)[(longlong)iVar7 * 4];
      *param_3 = uVar3;
      return CONCAT71((uint7)(uint3)((uint)uVar3 >> 8),1);
    }
    iVar7 = iVar7 + 1;
    ppuVar6 = ppuVar6 + 2;
    if (0x180d034ef < (longlong)ppuVar6) {
      return (ulonglong)pcVar4 & 0xffffffffffffff00;
    }
  } while( true );
}




/* FUN_1802ad060 @ 0x1802ad060 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802ad060(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  longlong lVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined **ppuVar8;
  undefined1 auStack_478 [32];
  undefined8 local_458;
  undefined **local_448;
  byte *local_440;
  int local_438;
  byte local_430 [1032];
  ulonglong local_28;
  
  local_458 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_478;
  iVar7 = 0;
  local_448 = rglConstString<1024>::vftable;
  local_440 = local_430;
  local_438 = 0;
  local_430[0] = 0;
  uVar3 = **(uint **)(param_2 + 8);
  puVar1 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar1;
  if (uVar3 != 0) {
    (*(code *)rglConstString<1024>::vftable[3])(&local_448,puVar1,uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
  }
  ppuVar8 = &PTR_DAT_180d034a0;
  do {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while ((*ppuVar8)[lVar4] != '\0');
    iVar6 = (int)lVar4;
    if (local_438 == iVar6) {
      if (local_438 != 0) {
        pbVar5 = local_440;
        do {
          pbVar2 = pbVar5 + ((longlong)*ppuVar8 - (longlong)local_440);
          iVar6 = (uint)*pbVar5 - (uint)*pbVar2;
          if (iVar6 != 0) break;
          pbVar5 = pbVar5 + 1;
        } while (*pbVar2 != 0);
      }
LAB_1802ad15e:
      if (iVar6 == 0) {
        *param_3 = (&DAT_180d034a8)[(longlong)iVar7 * 4];
        return;
      }
    }
    else if (local_438 == 0) goto LAB_1802ad15e;
    iVar7 = iVar7 + 1;
    ppuVar8 = ppuVar8 + 2;
    if (0x180d034cf < (longlong)ppuVar8) {
      return;
    }
  } while( true );
}




/* FUN_1802ad1b0 @ 0x1802ad1b0 */

void FUN_1802ad1b0(undefined8 param_1,int param_2,longlong *param_3)

{
  undefined *_Src;
  void *_Dst;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  ulonglong _Size;
  
  piVar1 = &DAT_180d034a8;
  iVar2 = 0;
  while (*piVar1 != param_2) {
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 4;
    if (0x180d034d7 < (longlong)piVar1) {
      return;
    }
  }
  uVar4 = 0xffffffffffffffff;
  _Src = (&PTR_DAT_180d034a0)[(longlong)iVar2 * 2];
  do {
    uVar4 = uVar4 + 1;
  } while (_Src[uVar4] != '\0');
  puVar3 = (undefined4 *)param_3[1];
  _Size = uVar4 & 0xffffffff;
  if ((ulonglong)((*param_3 - (longlong)puVar3) + param_3[2]) <= _Size + 4) {
    rgl_buffer_allocate(param_3);
    puVar3 = (undefined4 *)param_3[1];
  }
  *puVar3 = (int)uVar4;
  param_3[1] = param_3[1] + 4;
  _Dst = (void *)param_3[1];
  uVar4 = (param_3[2] - (longlong)_Dst) + *param_3;
  if (_Size == 0) goto LAB_1802ad2b1;
  if (_Dst == (void *)0x0) {
LAB_1802ad266:
    piVar1 = _errno();
    *piVar1 = 0x16;
  }
  else {
    if ((_Src != (undefined *)0x0) && (_Size <= uVar4)) {
      memcpy(_Dst,_Src,_Size);
      goto LAB_1802ad2b1;
    }
    memset(_Dst,0,uVar4);
    if (_Src == (undefined *)0x0) goto LAB_1802ad266;
    if (_Size <= uVar4) goto LAB_1802ad2b1;
    piVar1 = _errno();
    *piVar1 = 0x22;
  }
  _invalid_parameter_noinfo();
LAB_1802ad2b1:
  param_3[1] = param_3[1] + _Size;
  return;
}




/* FUN_1802ad2d0 @ 0x1802ad2d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802ad2d0(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  longlong lVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined **ppuVar8;
  undefined1 auStack_478 [32];
  undefined8 local_458;
  undefined **local_448;
  byte *local_440;
  int local_438;
  byte local_430 [1032];
  ulonglong local_28;
  
  local_458 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_478;
  iVar7 = 0;
  local_448 = rglConstString<1024>::vftable;
  local_440 = local_430;
  local_438 = 0;
  local_430[0] = 0;
  uVar3 = **(uint **)(param_2 + 8);
  puVar1 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar1;
  if (uVar3 != 0) {
    (*(code *)rglConstString<1024>::vftable[3])(&local_448,puVar1,uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
  }
  ppuVar8 = &PTR_DAT_180d03410;
  do {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while ((*ppuVar8)[lVar4] != '\0');
    iVar6 = (int)lVar4;
    if (local_438 == iVar6) {
      if (local_438 != 0) {
        pbVar5 = local_440;
        do {
          pbVar2 = pbVar5 + ((longlong)*ppuVar8 - (longlong)local_440);
          iVar6 = (uint)*pbVar5 - (uint)*pbVar2;
          if (iVar6 != 0) break;
          pbVar5 = pbVar5 + 1;
        } while (*pbVar2 != 0);
      }
LAB_1802ad3ce:
      if (iVar6 == 0) {
        *param_3 = (&DAT_180d03418)[(longlong)iVar7 * 4];
        return;
      }
    }
    else if (local_438 == 0) goto LAB_1802ad3ce;
    iVar7 = iVar7 + 1;
    ppuVar8 = ppuVar8 + 2;
    if (0x180d0345f < (longlong)ppuVar8) {
      return;
    }
  } while( true );
}




/* FUN_1802ad420 @ 0x1802ad420 */

void FUN_1802ad420(undefined8 param_1,int param_2,longlong *param_3)

{
  undefined *_Src;
  void *_Dst;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  ulonglong _Size;
  
  piVar1 = &DAT_180d03418;
  iVar2 = 0;
  while (*piVar1 != param_2) {
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 4;
    if (0x180d03467 < (longlong)piVar1) {
      return;
    }
  }
  uVar4 = 0xffffffffffffffff;
  _Src = (&PTR_DAT_180d03410)[(longlong)iVar2 * 2];
  do {
    uVar4 = uVar4 + 1;
  } while (_Src[uVar4] != '\0');
  puVar3 = (undefined4 *)param_3[1];
  _Size = uVar4 & 0xffffffff;
  if ((ulonglong)((*param_3 - (longlong)puVar3) + param_3[2]) <= _Size + 4) {
    rgl_buffer_allocate(param_3);
    puVar3 = (undefined4 *)param_3[1];
  }
  *puVar3 = (int)uVar4;
  param_3[1] = param_3[1] + 4;
  _Dst = (void *)param_3[1];
  uVar4 = (param_3[2] - (longlong)_Dst) + *param_3;
  if (_Size == 0) goto LAB_1802ad521;
  if (_Dst == (void *)0x0) {
LAB_1802ad4d6:
    piVar1 = _errno();
    *piVar1 = 0x16;
  }
  else {
    if ((_Src != (undefined *)0x0) && (_Size <= uVar4)) {
      memcpy(_Dst,_Src,_Size);
      goto LAB_1802ad521;
    }
    memset(_Dst,0,uVar4);
    if (_Src == (undefined *)0x0) goto LAB_1802ad4d6;
    if (_Size <= uVar4) goto LAB_1802ad521;
    piVar1 = _errno();
    *piVar1 = 0x22;
  }
  _invalid_parameter_noinfo();
LAB_1802ad521:
  param_3[1] = param_3[1] + _Size;
  return;
}




/* FUN_1802ad540 @ 0x1802ad540 */

ulonglong FUN_1802ad540(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  longlong lVar5;
  undefined **ppuVar6;
  int iVar7;
  
  ppuVar6 = &PTR_DAT_180d03460;
  iVar7 = 0;
  do {
    pcVar4 = *ppuVar6;
    lVar5 = param_2 - (longlong)pcVar4;
    do {
      cVar1 = *pcVar4;
      cVar2 = pcVar4[lVar5];
      if (cVar1 != cVar2) break;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    if (cVar1 == cVar2) {
      uVar3 = (&DAT_180d03468)[(longlong)iVar7 * 4];
      *param_3 = uVar3;
      return CONCAT71((uint7)(uint3)((uint)uVar3 >> 8),1);
    }
    iVar7 = iVar7 + 1;
    ppuVar6 = ppuVar6 + 2;
    if (0x180d0349f < (longlong)ppuVar6) {
      return (ulonglong)pcVar4 & 0xffffffffffffff00;
    }
  } while( true );
}




/* FUN_1802ad5e0 @ 0x1802ad5e0 */

ulonglong FUN_1802ad5e0(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  longlong lVar5;
  undefined **ppuVar6;
  int iVar7;
  
  ppuVar6 = &PTR_s_particle_spawn_180d033c0;
  iVar7 = 0;
  do {
    pcVar4 = *ppuVar6;
    lVar5 = param_2 - (longlong)pcVar4;
    do {
      cVar1 = *pcVar4;
      cVar2 = pcVar4[lVar5];
      if (cVar1 != cVar2) break;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    if (cVar1 == cVar2) {
      uVar3 = (&DAT_180d033c8)[(longlong)iVar7 * 4];
      *param_3 = uVar3;
      return CONCAT71((uint7)(uint3)((uint)uVar3 >> 8),1);
    }
    iVar7 = iVar7 + 1;
    ppuVar6 = ppuVar6 + 2;
    if (0x180d033ef < (longlong)ppuVar6) {
      return (ulonglong)pcVar4 & 0xffffffffffffff00;
    }
  } while( true );
}




/* FUN_1802ad680 @ 0x1802ad680 */

undefined8 * FUN_1802ad680(undefined8 *param_1,longlong param_2)

{
  interpolator_base_definition_construct();
  *param_1 = rglParticle_system_interpolator_definition::vftable;
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)((longlong)param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  *param_1 = rglParticle_system_interpolator_base::vftable;
  *param_1 = rglParticle_system_interpolator<30>::vftable;
  FUN_1802adfe0(param_1);
  return param_1;
}




/* FUN_1802ad6f0 @ 0x1802ad6f0 */

undefined8 * FUN_1802ad6f0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 1);
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1802ad770 @ 0x1802ad770 */

void FUN_1802ad770(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x8f8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x900) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x900) = 0;
  *(undefined4 *)(param_1 + 0x910) = 0;
  *(undefined8 *)(param_1 + 0x8f8) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x8d8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x8e0) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x8e0) = 0;
  *(undefined4 *)(param_1 + 0x8f0) = 0;
  *(undefined8 *)(param_1 + 0x8d8) = rglString_base::vftable;
  if (*(longlong *)(param_1 + 0x888) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 2000) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x7b0) != 0) {
    FUN_18074b280();
  }
  *(undefined ***)(param_1 + 0x440) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0x448));
  if (*(longlong *)(param_1 + 0x448) != 0) {
    FUN_18074b280();
  }
  *(undefined ***)(param_1 + 0x408) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0x410));
  if (*(longlong *)(param_1 + 0x410) != 0) {
    FUN_18074b280();
  }
  *(undefined ***)(param_1 + 0x3d0) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0x3d8));
  if (*(longlong *)(param_1 + 0x3d8) != 0) {
    FUN_18074b280();
  }
  *(undefined ***)(param_1 + 0x398) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0x3a0));
  if (*(longlong *)(param_1 + 0x3a0) != 0) {
    FUN_18074b280();
  }
  *(undefined ***)(param_1 + 0x360) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0x368));
  if (*(longlong *)(param_1 + 0x368) != 0) {
    FUN_18074b280();
  }
  *(undefined ***)(param_1 + 0x328) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0x330));
  if (*(longlong *)(param_1 + 0x330) != 0) {
    FUN_18074b280();
  }
  *(undefined ***)(param_1 + 0x2f0) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0x2f8));
  if (*(longlong *)(param_1 + 0x2f8) != 0) {
    FUN_18074b280();
  }
  FUN_1802a9340(param_1 + 0x280);
  *(undefined ***)(param_1 + 0x250) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 600));
  if (*(longlong *)(param_1 + 600) != 0) {
    FUN_18074b280();
  }
  *(undefined ***)(param_1 + 0x218) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0x220));
  if (*(longlong *)(param_1 + 0x220) != 0) {
    FUN_18074b280();
  }
  *(undefined ***)(param_1 + 0x1e0) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0x1e8));
  if (*(longlong *)(param_1 + 0x1e8) != 0) {
    FUN_18074b280();
  }
  *(undefined ***)(param_1 + 0x1a8) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0x1b0));
  if (*(longlong *)(param_1 + 0x1b0) != 0) {
    FUN_18074b280();
  }
  *(undefined ***)(param_1 + 0x170) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0x178));
  if (*(longlong *)(param_1 + 0x178) != 0) {
    FUN_18074b280();
  }
  *(undefined ***)(param_1 + 0x110) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0x118));
  if (*(longlong *)(param_1 + 0x118) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x40) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x48) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x40) = rglString_base::vftable;
  return;
}




/* FUN_1802adb50 @ 0x1802adb50 */

void FUN_1802adb50(longlong *param_1,ulonglong param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  
  puVar6 = (undefined8 *)param_1[1];
  if (param_2 <= (ulonglong)((param_1[2] - (longlong)puVar6) / 0x28)) {
    if (param_2 != 0) {
      puVar5 = puVar6 + 2;
      uVar11 = param_2;
      do {
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
        puVar6[4] = 0;
        puVar5[-1] = 0;
        *puVar5 = 0;
        puVar5[1] = 0;
        *(undefined4 *)(puVar5 + 2) = 3;
        puVar6 = puVar6 + 5;
        puVar5 = puVar5 + 5;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      puVar6 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar6 + param_2 * 5);
    return;
  }
  puVar5 = (undefined8 *)*param_1;
  lVar10 = ((longlong)puVar6 - (longlong)puVar5) / 0x28;
  uVar11 = lVar10 * 2;
  if (lVar10 == 0) {
    uVar11 = 1;
  }
  if (uVar11 < lVar10 + param_2) {
    uVar11 = lVar10 + param_2;
  }
  puVar3 = (undefined4 *)0x0;
  if (uVar11 != 0) {
    puVar3 = (undefined4 *)
             crash_write_memory_dump_core(DAT_180d9d9a8,uVar11 * 0x28,(char)param_1[3],puVar6,0xfffffffffffffffe);
    puVar6 = (undefined8 *)param_1[1];
    puVar5 = (undefined8 *)*param_1;
  }
  puVar4 = puVar3;
  if (puVar5 != puVar6) {
    lVar10 = (longlong)puVar3 - (longlong)puVar5;
    puVar5 = puVar5 + 4;
    do {
      *puVar4 = *(undefined4 *)(puVar5 + -4);
      puVar8 = (undefined8 *)((longlong)puVar5 + lVar10 + -0x18);
      *puVar8 = 0;
      *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar5) = 0;
      *(undefined8 *)(lVar10 + -8 + (longlong)puVar5) = 0;
      *(undefined4 *)(lVar10 + (longlong)puVar5) = *(undefined4 *)puVar5;
      uVar2 = *puVar8;
      *puVar8 = puVar5[-3];
      puVar5[-3] = uVar2;
      uVar2 = *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar5);
      *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar5) = puVar5[-2];
      puVar5[-2] = uVar2;
      uVar2 = *(undefined8 *)(lVar10 + -8 + (longlong)puVar5);
      *(undefined8 *)(lVar10 + -8 + (longlong)puVar5) = puVar5[-1];
      puVar5[-1] = uVar2;
      uVar1 = *(undefined4 *)(lVar10 + (longlong)puVar5);
      *(undefined4 *)(lVar10 + (longlong)puVar5) = *(undefined4 *)puVar5;
      *(undefined4 *)puVar5 = uVar1;
      puVar4 = puVar4 + 10;
      puVar8 = puVar5 + 1;
      puVar5 = puVar5 + 5;
    } while (puVar8 != puVar6);
  }
  if (param_2 != 0) {
    puVar6 = (undefined8 *)(puVar4 + 4);
    uVar9 = param_2;
    do {
      puVar6[-2] = 0;
      *(undefined4 *)((longlong)puVar6 + 0x14) = 0;
      puVar6[-1] = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      *(undefined4 *)(puVar6 + 2) = 3;
      puVar6 = puVar6 + 5;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  lVar10 = param_1[1];
  lVar7 = *param_1;
  if (lVar7 != lVar10) {
    do {
      vector_release_pointers();
      lVar7 = lVar7 + 0x28;
    } while (lVar7 != lVar10);
    lVar7 = *param_1;
  }
  if (lVar7 != 0) {
    FUN_18074b280(lVar7);
  }
  *param_1 = (longlong)puVar3;
  param_1[1] = (longlong)(puVar4 + param_2 * 10);
  param_1[2] = (longlong)(puVar3 + uVar11 * 10);
  return;
}




/* FUN_1802addd0 @ 0x1802addd0 */

undefined8 FUN_1802addd0(void)

{
  return 0x1e;
}




/* FUN_1802adde0 @ 0x1802adde0 */

void FUN_1802adde0(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  FUN_1802adfe0();
  return;
}




/* FUN_1802adfe0 @ 0x1802adfe0 */

void FUN_1802adfe0(float *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  ulonglong uVar7;
  uint uVar8;
  longlong lVar9;
  float *pfVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  longlong local_30;
  longlong lStack_28;
  undefined8 local_20;
  undefined4 local_18;
  
  if (*(longlong *)(param_1 + 2) == *(longlong *)(param_1 + 4)) {
    param_1[0xe] = param_1[10] * param_1[0xb];
    param_1[0xf] = param_1[10] * param_1[0xb];
    param_1[0x10] = param_1[10] * param_1[0xb];
    param_1[0x11] = param_1[10] * param_1[0xb];
    param_1[0x12] = param_1[10] * param_1[0xb];
    param_1[0x13] = param_1[10] * param_1[0xb];
    param_1[0x14] = param_1[10] * param_1[0xb];
    param_1[0x15] = param_1[10] * param_1[0xb];
    param_1[0x16] = param_1[10] * param_1[0xb];
    param_1[0x17] = param_1[10] * param_1[0xb];
    param_1[0x18] = param_1[10] * param_1[0xb];
    param_1[0x19] = param_1[10] * param_1[0xb];
    param_1[0x1a] = param_1[10] * param_1[0xb];
    param_1[0x1b] = param_1[10] * param_1[0xb];
    param_1[0x1c] = param_1[10] * param_1[0xb];
    param_1[0x1d] = param_1[10] * param_1[0xb];
    param_1[0x1e] = param_1[10] * param_1[0xb];
    param_1[0x1f] = param_1[10] * param_1[0xb];
    param_1[0x20] = param_1[10] * param_1[0xb];
    param_1[0x21] = param_1[10] * param_1[0xb];
    param_1[0x22] = param_1[10] * param_1[0xb];
    param_1[0x23] = param_1[10] * param_1[0xb];
    param_1[0x24] = param_1[10] * param_1[0xb];
    param_1[0x25] = param_1[10] * param_1[0xb];
    param_1[0x26] = param_1[10] * param_1[0xb];
    param_1[0x27] = param_1[10] * param_1[0xb];
    param_1[0x28] = param_1[10] * param_1[0xb];
    param_1[0x29] = param_1[10] * param_1[0xb];
    param_1[0x2a] = param_1[10] * param_1[0xb];
    param_1[0x2b] = param_1[10] * param_1[0xb];
    param_1[0xc] = param_1[10] * param_1[0xb];
    param_1[0xd] = param_1[10] * param_1[0xb];
  }
  else {
    local_30 = 0;
    lStack_28 = 0;
    local_20 = 0;
    lVar9 = 5;
    local_18 = 5;
    FUN_180372d60(0,0x1e,&local_30,param_4,0xfffffffffffffffe);
    uVar12 = lStack_28 - local_30 >> 3;
    iVar13 = 2;
    pfVar10 = param_1 + 0xf;
    do {
      iVar11 = 0;
      iVar4 = (int)uVar12;
      uVar7 = uVar12 & 0xffffffff;
      fVar15 = (float)(iVar13 + -2);
      if (0 < iVar4) {
        do {
          iVar3 = (uint)uVar7 - iVar11;
          if (iVar3 < 0) {
            iVar3 = iVar3 + 1;
          }
          uVar5 = (iVar3 >> 1) + iVar11;
          bVar1 = *(float *)(local_30 + (longlong)(int)uVar5 * 8) < fVar15;
          uVar8 = uVar5;
          if (bVar1) {
            uVar8 = (uint)uVar7;
          }
          uVar7 = (ulonglong)uVar8;
          if (bVar1) {
            iVar11 = uVar5 + 1;
          }
        } while (iVar11 < (int)uVar8);
      }
      uVar7 = (ulonglong)iVar11;
      if (uVar7 == uVar12) {
        fVar15 = *(float *)(lStack_28 + -4);
      }
      else if (iVar11 == 0) {
        fVar15 = *(float *)(local_30 + 4);
      }
      else {
        fVar15 = (*(float *)(local_30 + 4 + uVar7 * 8) - *(float *)(local_30 + -4 + uVar7 * 8)) *
                 ((fVar15 - *(float *)(local_30 + -8 + uVar7 * 8)) /
                 (*(float *)(local_30 + uVar7 * 8) - *(float *)(local_30 + -8 + uVar7 * 8))) +
                 *(float *)(local_30 + -4 + uVar7 * 8);
      }
      pfVar10[-1] = fVar15 * param_1[10];
      iVar11 = 0;
      uVar7 = uVar12 & 0xffffffff;
      if (0 < iVar4) {
        do {
          iVar3 = (uint)uVar7 - iVar11;
          if (iVar3 < 0) {
            iVar3 = iVar3 + 1;
          }
          uVar5 = (iVar3 >> 1) + iVar11;
          bVar1 = *(float *)(local_30 + (longlong)(int)uVar5 * 8) < (float)(iVar13 + -1);
          uVar8 = uVar5;
          if (bVar1) {
            uVar8 = (uint)uVar7;
          }
          uVar7 = (ulonglong)uVar8;
          if (bVar1) {
            iVar11 = uVar5 + 1;
          }
        } while (iVar11 < (int)uVar8);
      }
      uVar7 = (ulonglong)iVar11;
      if (uVar7 == uVar12) {
        fVar15 = *(float *)(lStack_28 + -4);
      }
      else if (iVar11 == 0) {
        fVar15 = *(float *)(local_30 + 4);
      }
      else {
        fVar15 = (*(float *)(local_30 + 4 + uVar7 * 8) - *(float *)(local_30 + -4 + uVar7 * 8)) *
                 (((float)(iVar13 + -1) - *(float *)(local_30 + -8 + uVar7 * 8)) /
                 (*(float *)(local_30 + uVar7 * 8) - *(float *)(local_30 + -8 + uVar7 * 8))) +
                 *(float *)(local_30 + -4 + uVar7 * 8);
      }
      *pfVar10 = fVar15 * param_1[10];
      iVar11 = 0;
      uVar7 = uVar12 & 0xffffffff;
      if (0 < iVar4) {
        do {
          iVar3 = (uint)uVar7 - iVar11;
          if (iVar3 < 0) {
            iVar3 = iVar3 + 1;
          }
          uVar5 = (iVar3 >> 1) + iVar11;
          bVar1 = *(float *)(local_30 + (longlong)(int)uVar5 * 8) < (float)iVar13;
          uVar8 = uVar5;
          if (bVar1) {
            uVar8 = (uint)uVar7;
          }
          uVar7 = (ulonglong)uVar8;
          if (bVar1) {
            iVar11 = uVar5 + 1;
          }
        } while (iVar11 < (int)uVar8);
      }
      uVar7 = (ulonglong)iVar11;
      if (uVar7 == uVar12) {
        fVar15 = *(float *)(lStack_28 + -4);
      }
      else if (iVar11 == 0) {
        fVar15 = *(float *)(local_30 + 4);
      }
      else {
        fVar15 = (*(float *)(local_30 + 4 + uVar7 * 8) - *(float *)(local_30 + -4 + uVar7 * 8)) *
                 (((float)iVar13 - *(float *)(local_30 + -8 + uVar7 * 8)) /
                 (*(float *)(local_30 + uVar7 * 8) - *(float *)(local_30 + -8 + uVar7 * 8))) +
                 *(float *)(local_30 + -4 + uVar7 * 8);
      }
      pfVar10[1] = fVar15 * param_1[10];
      iVar11 = 0;
      uVar7 = uVar12 & 0xffffffff;
      if (0 < iVar4) {
        do {
          iVar3 = (uint)uVar7 - iVar11;
          if (iVar3 < 0) {
            iVar3 = iVar3 + 1;
          }
          uVar5 = (iVar3 >> 1) + iVar11;
          bVar1 = *(float *)(local_30 + (longlong)(int)uVar5 * 8) < (float)(iVar13 + 1);
          uVar8 = uVar5;
          if (bVar1) {
            uVar8 = (uint)uVar7;
          }
          uVar7 = (ulonglong)uVar8;
          if (bVar1) {
            iVar11 = uVar5 + 1;
          }
        } while (iVar11 < (int)uVar8);
      }
      uVar7 = (ulonglong)iVar11;
      if (uVar7 == uVar12) {
        fVar15 = *(float *)(lStack_28 + -4);
      }
      else if (iVar11 == 0) {
        fVar15 = *(float *)(local_30 + 4);
      }
      else {
        fVar15 = (*(float *)(local_30 + 4 + uVar7 * 8) - *(float *)(local_30 + -4 + uVar7 * 8)) *
                 (((float)(iVar13 + 1) - *(float *)(local_30 + -8 + uVar7 * 8)) /
                 (*(float *)(local_30 + uVar7 * 8) - *(float *)(local_30 + -8 + uVar7 * 8))) +
                 *(float *)(local_30 + -4 + uVar7 * 8);
      }
      pfVar10[2] = fVar15 * param_1[10];
      iVar11 = 0;
      uVar7 = uVar12 & 0xffffffff;
      if (0 < iVar4) {
        do {
          iVar3 = (uint)uVar7 - iVar11;
          if (iVar3 < 0) {
            iVar3 = iVar3 + 1;
          }
          uVar5 = (iVar3 >> 1) + iVar11;
          bVar1 = *(float *)(local_30 + (longlong)(int)uVar5 * 8) < (float)(iVar13 + 2);
          uVar8 = uVar5;
          if (bVar1) {
            uVar8 = (uint)uVar7;
          }
          uVar7 = (ulonglong)uVar8;
          if (bVar1) {
            iVar11 = uVar5 + 1;
          }
        } while (iVar11 < (int)uVar8);
      }
      uVar7 = (ulonglong)iVar11;
      if (uVar7 == uVar12) {
        fVar15 = *(float *)(lStack_28 + -4);
      }
      else if (iVar11 == 0) {
        fVar15 = *(float *)(local_30 + 4);
      }
      else {
        fVar15 = (*(float *)(local_30 + 4 + uVar7 * 8) - *(float *)(local_30 + -4 + uVar7 * 8)) *
                 (((float)(iVar13 + 2) - *(float *)(local_30 + -8 + uVar7 * 8)) /
                 (*(float *)(local_30 + uVar7 * 8) - *(float *)(local_30 + -8 + uVar7 * 8))) +
                 *(float *)(local_30 + -4 + uVar7 * 8);
      }
      pfVar10[3] = fVar15 * param_1[10];
      iVar11 = 0;
      uVar7 = uVar12 & 0xffffffff;
      if (0 < iVar4) {
        do {
          iVar4 = (uint)uVar7 - iVar11;
          if (iVar4 < 0) {
            iVar4 = iVar4 + 1;
          }
          uVar8 = (iVar4 >> 1) + iVar11;
          bVar1 = *(float *)(local_30 + (longlong)(int)uVar8 * 8) < (float)(iVar13 + 3);
          uVar5 = uVar8;
          if (bVar1) {
            uVar5 = (uint)uVar7;
          }
          uVar7 = (ulonglong)uVar5;
          if (bVar1) {
            iVar11 = uVar8 + 1;
          }
        } while (iVar11 < (int)uVar5);
      }
      uVar7 = (ulonglong)iVar11;
      if (uVar7 == uVar12) {
        fVar15 = *(float *)(lStack_28 + -4);
      }
      else if (iVar11 == 0) {
        fVar15 = *(float *)(local_30 + 4);
      }
      else {
        fVar15 = (*(float *)(local_30 + 4 + uVar7 * 8) - *(float *)(local_30 + -4 + uVar7 * 8)) *
                 (((float)(iVar13 + 3) - *(float *)(local_30 + -8 + uVar7 * 8)) /
                 (*(float *)(local_30 + uVar7 * 8) - *(float *)(local_30 + -8 + uVar7 * 8))) +
                 *(float *)(local_30 + -4 + uVar7 * 8);
      }
      pfVar10[4] = param_1[10] * fVar15;
      iVar13 = iVar13 + 6;
      pfVar10 = pfVar10 + 6;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    if (local_30 != 0) {
      FUN_18074b280(local_30);
    }
  }
  fVar2 = DAT_180b277e8;
  fVar15 = DAT_180b27598;
  lVar9 = 2;
  param_1[0xd] = 3.4028235e+38;
  param_1[0xc] = -3.4028235e+38;
  pfVar10 = param_1;
  do {
    pfVar6 = pfVar10 + 0xf;
    fVar14 = pfVar10[0xe];
    if (fVar15 <= pfVar10[0xe]) {
      fVar14 = fVar15;
    }
    param_1[0xd] = fVar14;
    fVar15 = pfVar10[0xe];
    if (pfVar10[0xe] <= fVar2) {
      fVar15 = fVar2;
    }
    param_1[0xc] = fVar15;
    fVar2 = *pfVar6;
    if (fVar14 <= *pfVar6) {
      fVar2 = fVar14;
    }
    param_1[0xd] = fVar2;
    fVar14 = *pfVar6;
    if (*pfVar6 <= fVar15) {
      fVar14 = fVar15;
    }
    param_1[0xc] = fVar14;
    fVar15 = pfVar10[0x10];
    if (fVar2 <= pfVar10[0x10]) {
      fVar15 = fVar2;
    }
    param_1[0xd] = fVar15;
    fVar2 = pfVar10[0x10];
    if (pfVar10[0x10] <= fVar14) {
      fVar2 = fVar14;
    }
    param_1[0xc] = fVar2;
    fVar14 = pfVar10[0x11];
    if (fVar15 <= pfVar10[0x11]) {
      fVar14 = fVar15;
    }
    param_1[0xd] = fVar14;
    fVar15 = pfVar10[0x11];
    if (pfVar10[0x11] <= fVar2) {
      fVar15 = fVar2;
    }
    param_1[0xc] = fVar15;
    fVar2 = pfVar10[0x12];
    if (fVar14 <= pfVar10[0x12]) {
      fVar2 = fVar14;
    }
    param_1[0xd] = fVar2;
    fVar14 = pfVar10[0x12];
    if (pfVar10[0x12] <= fVar15) {
      fVar14 = fVar15;
    }
    param_1[0xc] = fVar14;
    fVar15 = pfVar10[0x13];
    if (fVar2 <= pfVar10[0x13]) {
      fVar15 = fVar2;
    }
    param_1[0xd] = fVar15;
    fVar2 = pfVar10[0x13];
    if (pfVar10[0x13] <= fVar14) {
      fVar2 = fVar14;
    }
    param_1[0xc] = fVar2;
    fVar14 = pfVar10[0x14];
    if (fVar15 <= pfVar10[0x14]) {
      fVar14 = fVar15;
    }
    param_1[0xd] = fVar14;
    fVar15 = pfVar10[0x14];
    if (pfVar10[0x14] <= fVar2) {
      fVar15 = fVar2;
    }
    param_1[0xc] = fVar15;
    fVar2 = pfVar10[0x15];
    if (fVar14 <= pfVar10[0x15]) {
      fVar2 = fVar14;
    }
    param_1[0xd] = fVar2;
    fVar14 = pfVar10[0x15];
    if (pfVar10[0x15] <= fVar15) {
      fVar14 = fVar15;
    }
    param_1[0xc] = fVar14;
    fVar15 = pfVar10[0x16];
    if (fVar2 <= pfVar10[0x16]) {
      fVar15 = fVar2;
    }
    param_1[0xd] = fVar15;
    fVar2 = pfVar10[0x16];
    if (pfVar10[0x16] <= fVar14) {
      fVar2 = fVar14;
    }
    param_1[0xc] = fVar2;
    fVar14 = pfVar10[0x17];
    if (fVar15 <= pfVar10[0x17]) {
      fVar14 = fVar15;
    }
    param_1[0xd] = fVar14;
    fVar15 = pfVar10[0x17];
    if (pfVar10[0x17] <= fVar2) {
      fVar15 = fVar2;
    }
    param_1[0xc] = fVar15;
    fVar2 = pfVar10[0x18];
    if (fVar14 <= pfVar10[0x18]) {
      fVar2 = fVar14;
    }
    param_1[0xd] = fVar2;
    fVar14 = pfVar10[0x18];
    if (pfVar10[0x18] <= fVar15) {
      fVar14 = fVar15;
    }
    param_1[0xc] = fVar14;
    fVar15 = pfVar10[0x19];
    if (fVar2 <= pfVar10[0x19]) {
      fVar15 = fVar2;
    }
    param_1[0xd] = fVar15;
    fVar2 = pfVar10[0x19];
    if (pfVar10[0x19] <= fVar14) {
      fVar2 = fVar14;
    }
    param_1[0xc] = fVar2;
    fVar14 = pfVar10[0x1a];
    if (fVar15 <= pfVar10[0x1a]) {
      fVar14 = fVar15;
    }
    param_1[0xd] = fVar14;
    fVar15 = pfVar10[0x1a];
    if (pfVar10[0x1a] <= fVar2) {
      fVar15 = fVar2;
    }
    param_1[0xc] = fVar15;
    fVar2 = pfVar10[0x1b];
    if (fVar14 <= pfVar10[0x1b]) {
      fVar2 = fVar14;
    }
    param_1[0xd] = fVar2;
    fVar14 = pfVar10[0x1b];
    if (pfVar10[0x1b] <= fVar15) {
      fVar14 = fVar15;
    }
    param_1[0xc] = fVar14;
    fVar15 = pfVar10[0x1c];
    if (fVar2 <= pfVar10[0x1c]) {
      fVar15 = fVar2;
    }
    param_1[0xd] = fVar15;
    fVar2 = pfVar10[0x1c];
    if (pfVar10[0x1c] <= fVar14) {
      fVar2 = fVar14;
    }
    param_1[0xc] = fVar2;
    lVar9 = lVar9 + -1;
    pfVar10 = pfVar6;
  } while (lVar9 != 0);
  return;
}




/* FUN_1802ae660 @ 0x1802ae660 */

void FUN_1802ae660(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  void *_Dst;
  void *pvVar2;
  ulonglong uVar3;
  void *_Src;
  void *_Dst_00;
  
  _Dst_00 = (void *)param_1[1];
  if (param_2 <= (ulonglong)((param_1[2] - (longlong)_Dst_00) / 0x14)) {
    if (param_2 != 0) {
      memset(_Dst_00,0,param_2 * 0x14);
      _Dst_00 = (void *)param_1[1];
    }
    param_1[1] = (longlong)((longlong)_Dst_00 + param_2 * 0x14);
    return;
  }
  _Src = (void *)*param_1;
  lVar1 = ((longlong)_Dst_00 - (longlong)_Src) / 0x14;
  uVar3 = lVar1 * 2;
  if (lVar1 == 0) {
    uVar3 = 1;
  }
  if (uVar3 < lVar1 + param_2) {
    uVar3 = lVar1 + param_2;
  }
  if (uVar3 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 * 0x14,(char)param_1[3]);
    _Src = (void *)*param_1;
    _Dst_00 = (void *)param_1[1];
  }
  pvVar2 = _Dst;
  if (_Src != _Dst_00) {
    pvVar2 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
    pvVar2 = (void *)((longlong)pvVar2 + (((longlong)_Dst_00 - (longlong)_Src) / 0x14) * 0x14);
  }
  if (param_2 != 0) {
    memset(pvVar2,0,param_2 * 0x14);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)((longlong)_Dst + uVar3 * 0x14);
  param_1[1] = (longlong)((longlong)pvVar2 + param_2 * 0x14);
  return;
}




/* FUN_1802ae7e0 @ 0x1802ae7e0 */

void FUN_1802ae7e0(longlong param_1,longlong param_2)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  void *_Dst;
  void *pvVar6;
  ulonglong uVar7;
  int *piVar8;
  void *pvVar9;
  undefined4 *puVar10;
  void *pvVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  void *_Dst_00;
  
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  plVar2 = (longlong *)(param_1 + 800);
  uVar14 = (ulonglong)**(int **)(param_2 + 8);
  *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
  uVar7 = (*(longlong *)(param_1 + 0x328) - *plVar2) / 0x14;
  if (uVar7 < uVar14) {
    FUN_1802ae660(plVar2,uVar14 - uVar7);
  }
  else {
    *(ulonglong *)(param_1 + 0x328) = *plVar2 + uVar14 * 0x14;
  }
  piVar8 = *(int **)(param_2 + 8);
  pvVar11 = (void *)0x0;
  pvVar9 = pvVar11;
  if (0 < (longlong)uVar14) {
    do {
      iVar3 = *piVar8;
      lVar5 = *plVar2;
      *(int **)(param_2 + 8) = piVar8 + 1;
      *(int *)((longlong)pvVar9 + lVar5) = iVar3;
      lVar5 = *plVar2;
      *(int *)((longlong)pvVar9 + lVar5 + 4) = piVar8[1];
      *(int *)((longlong)pvVar9 + lVar5 + 8) = piVar8[2];
      *(int *)((longlong)pvVar9 + lVar5 + 0xc) = piVar8[3];
      piVar1 = piVar8 + 4;
      piVar8 = piVar8 + 5;
      *(int *)((longlong)pvVar9 + lVar5 + 0x10) = *piVar1;
      *(int **)(param_2 + 8) = piVar8;
      uVar14 = uVar14 - 1;
      pvVar9 = (void *)((longlong)pvVar9 + 0x14);
    } while (uVar14 != 0);
  }
  uVar14 = (ulonglong)*piVar8;
  *(int **)(param_2 + 8) = piVar8 + 1;
  _Dst_00 = *(void **)(param_1 + 0x348);
  pvVar9 = *(void **)(param_1 + 0x340);
  uVar7 = (longlong)_Dst_00 - (longlong)pvVar9 >> 3;
  if (uVar7 < uVar14) {
    uVar12 = uVar14 - uVar7;
    if ((ulonglong)(*(longlong *)(param_1 + 0x350) - (longlong)_Dst_00 >> 3) < uVar12) {
      uVar13 = uVar7 * 2;
      if (uVar7 == 0) {
        uVar13 = 1;
      }
      if (uVar13 < uVar7 + uVar12) {
        uVar13 = uVar7 + uVar12;
      }
      _Dst = pvVar11;
      if (uVar13 != 0) {
        _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar13 * 8,*(undefined1 *)(param_1 + 0x358));
        pvVar9 = *(void **)(param_1 + 0x340);
        _Dst_00 = *(void **)(param_1 + 0x348);
      }
      pvVar6 = _Dst;
      if (pvVar9 != _Dst_00) {
        pvVar6 = memmove(_Dst,pvVar9,(longlong)_Dst_00 - (longlong)pvVar9);
        pvVar6 = (void *)((longlong)pvVar6 + ((longlong)_Dst_00 - (longlong)pvVar9 >> 3) * 8);
      }
      if (uVar12 != 0) {
        memset(pvVar6,0,uVar12 * 8);
      }
      pvVar6 = (void *)((longlong)pvVar6 + uVar12 * 8);
      if (*(longlong *)(param_1 + 0x340) != 0) {
        FUN_18074b280();
      }
      *(void **)(param_1 + 0x340) = _Dst;
      *(void **)(param_1 + 0x350) = (void *)(uVar13 * 8 + (longlong)_Dst);
    }
    else {
      if (uVar12 != 0) {
        memset(_Dst_00,0,uVar12 * 8);
        _Dst_00 = *(void **)(param_1 + 0x348);
      }
      pvVar6 = (void *)((longlong)_Dst_00 + uVar12 * 8);
    }
  }
  else {
    pvVar6 = (void *)((longlong)pvVar9 + uVar14 * 8);
  }
  *(void **)(param_1 + 0x348) = pvVar6;
  if (3 < (longlong)uVar14) {
    puVar10 = *(undefined4 **)(param_2 + 8);
    do {
      uVar4 = *puVar10;
      lVar5 = *(longlong *)(param_1 + 0x340);
      *(undefined4 **)(param_2 + 8) = puVar10 + 1;
      *(undefined4 *)(lVar5 + (longlong)pvVar11 * 8) = uVar4;
      uVar4 = puVar10[1];
      lVar5 = *(longlong *)(param_1 + 0x340);
      *(undefined4 **)(param_2 + 8) = puVar10 + 2;
      *(undefined4 *)(lVar5 + 4 + (longlong)pvVar11 * 8) = uVar4;
      uVar4 = puVar10[2];
      lVar5 = *(longlong *)(param_1 + 0x340);
      *(undefined4 **)(param_2 + 8) = puVar10 + 3;
      *(undefined4 *)(lVar5 + 8 + (longlong)pvVar11 * 8) = uVar4;
      uVar4 = puVar10[3];
      lVar5 = *(longlong *)(param_1 + 0x340);
      *(undefined4 **)(param_2 + 8) = puVar10 + 4;
      *(undefined4 *)(lVar5 + 0xc + (longlong)pvVar11 * 8) = uVar4;
      uVar4 = puVar10[4];
      lVar5 = *(longlong *)(param_1 + 0x340);
      *(undefined4 **)(param_2 + 8) = puVar10 + 5;
      *(undefined4 *)(lVar5 + 0x10 + (longlong)pvVar11 * 8) = uVar4;
      uVar4 = puVar10[5];
      lVar5 = *(longlong *)(param_1 + 0x340);
      *(undefined4 **)(param_2 + 8) = puVar10 + 6;
      *(undefined4 *)(lVar5 + 0x14 + (longlong)pvVar11 * 8) = uVar4;
      uVar4 = puVar10[6];
      lVar5 = *(longlong *)(param_1 + 0x340);
      *(undefined4 **)(param_2 + 8) = puVar10 + 7;
      *(undefined4 *)(lVar5 + 0x18 + (longlong)pvVar11 * 8) = uVar4;
      lVar5 = *(longlong *)(param_1 + 0x340);
      uVar4 = puVar10[7];
      puVar10 = puVar10 + 8;
      *(undefined4 **)(param_2 + 8) = puVar10;
      *(undefined4 *)(lVar5 + 0x1c + (longlong)pvVar11 * 8) = uVar4;
      pvVar11 = (void *)((longlong)pvVar11 + 4);
    } while ((longlong)pvVar11 < (longlong)(uVar14 - 3));
  }
  if ((longlong)pvVar11 < (longlong)uVar14) {
    puVar10 = *(undefined4 **)(param_2 + 8);
    do {
      uVar4 = *puVar10;
      lVar5 = *(longlong *)(param_1 + 0x340);
      *(undefined4 **)(param_2 + 8) = puVar10 + 1;
      *(undefined4 *)(lVar5 + (longlong)pvVar11 * 8) = uVar4;
      lVar5 = *(longlong *)(param_1 + 0x340);
      uVar4 = puVar10[1];
      puVar10 = puVar10 + 2;
      *(undefined4 **)(param_2 + 8) = puVar10;
      *(undefined4 *)(lVar5 + 4 + (longlong)pvVar11 * 8) = uVar4;
      pvVar11 = (void *)((longlong)pvVar11 + 1);
    } while ((longlong)pvVar11 < (longlong)uVar14);
  }
  interpolator_resample_curves(param_1,param_1,0x32);
  return;
}




/* FUN_1802aeb30 @ 0x1802aeb30 */

void FUN_1802aeb30(longlong *param_1,ulonglong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  longlong lVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  
  puVar11 = (undefined8 *)param_1[1];
  if (param_2 <= (ulonglong)(param_1[2] - (longlong)puVar11 >> 5)) {
    if (param_2 != 0) {
      lVar8 = (longlong)puVar11 + 0x1c;
      uVar12 = param_2;
      do {
        *puVar11 = 0;
        puVar11[1] = 0;
        puVar11[2] = 0;
        puVar11[3] = 0;
        puVar11 = puVar11 + 4;
        *(undefined8 *)(lVar8 + -0x14) = 0;
        *(undefined8 *)(lVar8 + -4) = 0;
        uVar12 = uVar12 - 1;
        lVar8 = lVar8 + 0x20;
      } while (uVar12 != 0);
      puVar11 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar11 + param_2 * 4);
    return;
  }
  lVar8 = *param_1;
  lVar5 = (longlong)puVar11 - lVar8 >> 5;
  uVar12 = lVar5 * 2;
  if (lVar5 == 0) {
    uVar12 = 1;
  }
  if (uVar12 < lVar5 + param_2) {
    uVar12 = lVar5 + param_2;
  }
  puVar6 = (undefined4 *)0x0;
  if (uVar12 != 0) {
    puVar6 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 << 5,(char)param_1[3]);
    lVar8 = *param_1;
    puVar11 = (undefined8 *)param_1[1];
  }
  lVar5 = (longlong)puVar11 - lVar8 >> 5;
  puVar9 = puVar6;
  if (0 < lVar5) {
    do {
      puVar7 = (undefined4 *)((lVar8 - (longlong)puVar6) + (longlong)puVar9);
      uVar1 = puVar7[1];
      uVar2 = puVar7[2];
      uVar3 = puVar7[3];
      lVar5 = lVar5 + -1;
      *puVar9 = *puVar7;
      puVar9[1] = uVar1;
      puVar9[2] = uVar2;
      puVar9[3] = uVar3;
      puVar11 = (undefined8 *)((lVar8 - (longlong)puVar6) + 0x10 + (longlong)puVar9);
      uVar4 = puVar11[1];
      *(undefined8 *)(puVar9 + 4) = *puVar11;
      *(undefined8 *)(puVar9 + 6) = uVar4;
      puVar9 = puVar9 + 8;
    } while (0 < lVar5);
  }
  if (param_2 != 0) {
    puVar7 = puVar9 + 7;
    uVar10 = param_2;
    do {
      *(undefined8 *)(puVar7 + -7) = 0;
      *(undefined8 *)(puVar7 + -3) = 0;
      *(undefined8 *)(puVar7 + -5) = 0;
      *(undefined8 *)(puVar7 + -1) = 0;
      puVar7 = puVar7 + 8;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)puVar6;
  param_1[2] = (longlong)(puVar6 + uVar12 * 8);
  param_1[1] = (longlong)(puVar9 + param_2 * 8);
  return;
}




/* FUN_1802aecc0 @ 0x1802aecc0 */

void FUN_1802aecc0(longlong param_1,int param_2,longlong param_3)

{
  longlong *plVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  float fVar10;
  
  lVar7 = *(longlong *)(param_3 + 8);
  plVar1 = (longlong *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(lVar7 + 4);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(lVar7 + 8);
  *(int **)(param_3 + 8) = (int *)(lVar7 + 0xc);
  uVar8 = (ulonglong)*(int *)(lVar7 + 0xc);
  *(longlong *)(param_3 + 8) = lVar7 + 0x10;
  uVar5 = *(longlong *)(param_1 + 0x10) - *plVar1 >> 5;
  if (uVar5 < uVar8) {
    FUN_1802aeb30(plVar1,uVar8 - uVar5);
  }
  else {
    *(ulonglong *)(param_1 + 0x10) = uVar8 * 0x20 + *plVar1;
  }
  lVar7 = 0;
  if (3 < (longlong)uVar8) {
    lVar9 = (uVar8 - 4 >> 2) + 1;
    fVar10 = (float)(param_2 + -1);
    lVar7 = lVar9 * 4;
    lVar6 = 0;
    do {
      lVar3 = *plVar1;
      fVar2 = **(float **)(param_3 + 8);
      *(float **)(param_3 + 8) = *(float **)(param_3 + 8) + 1;
      *(int *)(lVar6 + lVar3) = (int)(fVar10 * fVar2);
      *(undefined4 *)(lVar6 + 4 + lVar3) = **(undefined4 **)(param_3 + 8);
      lVar4 = *(longlong *)(param_3 + 8);
      *(undefined4 *)(lVar6 + 8 + lVar3) = *(undefined4 *)(lVar4 + 4);
      *(undefined4 *)(lVar6 + 0xc + lVar3) = *(undefined4 *)(lVar4 + 8);
      *(longlong *)(param_3 + 8) = lVar4 + 0xc;
      *(float *)(lVar6 + 8 + lVar3) = fVar10 * *(float *)(lVar6 + 8 + lVar3);
      fVar2 = **(float **)(param_3 + 8);
      *(float **)(param_3 + 8) = *(float **)(param_3 + 8) + 1;
      *(int *)(lVar6 + 0x10 + lVar3) = (int)(fVar10 * fVar2);
      *(undefined4 *)(lVar6 + 0x14 + lVar3) = **(undefined4 **)(param_3 + 8);
      lVar4 = *(longlong *)(param_3 + 8);
      *(undefined4 *)(lVar6 + 0x18 + lVar3) = *(undefined4 *)(lVar4 + 4);
      *(undefined4 *)(lVar6 + 0x1c + lVar3) = *(undefined4 *)(lVar4 + 8);
      *(longlong *)(param_3 + 8) = lVar4 + 0xc;
      *(float *)(lVar6 + 0x18 + lVar3) = fVar10 * *(float *)(lVar6 + 0x18 + lVar3);
      lVar3 = *plVar1;
      fVar2 = **(float **)(param_3 + 8);
      *(float **)(param_3 + 8) = *(float **)(param_3 + 8) + 1;
      *(int *)(lVar3 + 0x20 + lVar6) = (int)(fVar10 * fVar2);
      *(undefined4 *)(lVar3 + 0x24 + lVar6) = **(undefined4 **)(param_3 + 8);
      lVar4 = *(longlong *)(param_3 + 8);
      *(undefined4 *)(lVar3 + 0x28 + lVar6) = *(undefined4 *)(lVar4 + 4);
      *(undefined4 *)(lVar3 + 0x2c + lVar6) = *(undefined4 *)(lVar4 + 8);
      *(longlong *)(param_3 + 8) = lVar4 + 0xc;
      *(float *)(lVar3 + 0x28 + lVar6) = fVar10 * *(float *)(lVar3 + 0x28 + lVar6);
      fVar2 = **(float **)(param_3 + 8);
      *(float **)(param_3 + 8) = *(float **)(param_3 + 8) + 1;
      *(int *)(lVar3 + 0x30 + lVar6) = (int)(fVar10 * fVar2);
      *(undefined4 *)(lVar3 + 0x34 + lVar6) = **(undefined4 **)(param_3 + 8);
      lVar4 = *(longlong *)(param_3 + 8);
      *(undefined4 *)(lVar3 + 0x38 + lVar6) = *(undefined4 *)(lVar4 + 4);
      *(undefined4 *)(lVar3 + 0x3c + lVar6) = *(undefined4 *)(lVar4 + 8);
      *(longlong *)(param_3 + 8) = lVar4 + 0xc;
      *(float *)(lVar3 + 0x38 + lVar6) = fVar10 * *(float *)(lVar3 + 0x38 + lVar6);
      lVar3 = *plVar1;
      fVar2 = **(float **)(param_3 + 8);
      *(float **)(param_3 + 8) = *(float **)(param_3 + 8) + 1;
      *(int *)(lVar3 + 0x40 + lVar6) = (int)(fVar10 * fVar2);
      *(undefined4 *)(lVar3 + 0x44 + lVar6) = **(undefined4 **)(param_3 + 8);
      lVar4 = *(longlong *)(param_3 + 8);
      *(undefined4 *)(lVar3 + 0x48 + lVar6) = *(undefined4 *)(lVar4 + 4);
      *(undefined4 *)(lVar3 + 0x4c + lVar6) = *(undefined4 *)(lVar4 + 8);
      *(longlong *)(param_3 + 8) = lVar4 + 0xc;
      *(float *)(lVar3 + 0x48 + lVar6) = fVar10 * *(float *)(lVar3 + 0x48 + lVar6);
      fVar2 = **(float **)(param_3 + 8);
      *(float **)(param_3 + 8) = *(float **)(param_3 + 8) + 1;
      *(int *)(lVar3 + 0x50 + lVar6) = (int)(fVar10 * fVar2);
      *(undefined4 *)(lVar3 + 0x54 + lVar6) = **(undefined4 **)(param_3 + 8);
      lVar4 = *(longlong *)(param_3 + 8);
      *(undefined4 *)(lVar3 + 0x58 + lVar6) = *(undefined4 *)(lVar4 + 4);
      *(undefined4 *)(lVar3 + 0x5c + lVar6) = *(undefined4 *)(lVar4 + 8);
      *(longlong *)(param_3 + 8) = lVar4 + 0xc;
      *(float *)(lVar3 + 0x58 + lVar6) = fVar10 * *(float *)(lVar3 + 0x58 + lVar6);
      lVar3 = *plVar1;
      fVar2 = **(float **)(param_3 + 8);
      *(float **)(param_3 + 8) = *(float **)(param_3 + 8) + 1;
      *(int *)(lVar6 + 0x60 + lVar3) = (int)(fVar10 * fVar2);
      *(undefined4 *)(lVar6 + 100 + lVar3) = **(undefined4 **)(param_3 + 8);
      lVar4 = *(longlong *)(param_3 + 8);
      *(undefined4 *)(lVar6 + 0x68 + lVar3) = *(undefined4 *)(lVar4 + 4);
      *(undefined4 *)(lVar6 + 0x6c + lVar3) = *(undefined4 *)(lVar4 + 8);
      *(longlong *)(param_3 + 8) = lVar4 + 0xc;
      *(float *)(lVar6 + 0x68 + lVar3) = fVar10 * *(float *)(lVar6 + 0x68 + lVar3);
      fVar2 = **(float **)(param_3 + 8);
      *(float **)(param_3 + 8) = *(float **)(param_3 + 8) + 1;
      *(int *)(lVar6 + 0x70 + lVar3) = (int)(fVar10 * fVar2);
      *(undefined4 *)(lVar6 + 0x74 + lVar3) = **(undefined4 **)(param_3 + 8);
      lVar4 = *(longlong *)(param_3 + 8);
      *(undefined4 *)(lVar6 + 0x78 + lVar3) = *(undefined4 *)(lVar4 + 4);
      *(undefined4 *)(lVar6 + 0x7c + lVar3) = *(undefined4 *)(lVar4 + 8);
      *(longlong *)(param_3 + 8) = lVar4 + 0xc;
      *(float *)(lVar6 + 0x78 + lVar3) = fVar10 * *(float *)(lVar6 + 0x78 + lVar3);
      lVar9 = lVar9 + -1;
      lVar6 = lVar6 + 0x80;
    } while (lVar9 != 0);
  }
  if (lVar7 < (longlong)uVar8) {
    fVar10 = (float)(param_2 + -1);
    lVar6 = uVar8 - lVar7;
    lVar7 = lVar7 << 5;
    do {
      lVar9 = *plVar1;
      fVar2 = **(float **)(param_3 + 8);
      *(float **)(param_3 + 8) = *(float **)(param_3 + 8) + 1;
      *(int *)(lVar7 + lVar9) = (int)(fVar10 * fVar2);
      *(undefined4 *)(lVar7 + 4 + lVar9) = **(undefined4 **)(param_3 + 8);
      lVar3 = *(longlong *)(param_3 + 8);
      fVar2 = *(float *)(lVar3 + 4);
      *(float *)(lVar7 + 8 + lVar9) = fVar2;
      *(undefined4 *)(lVar7 + 0xc + lVar9) = *(undefined4 *)(lVar3 + 8);
      *(longlong *)(param_3 + 8) = lVar3 + 0xc;
      *(float *)(lVar7 + 8 + lVar9) = fVar10 * fVar2;
      fVar2 = **(float **)(param_3 + 8);
      *(float **)(param_3 + 8) = *(float **)(param_3 + 8) + 1;
      *(int *)(lVar7 + 0x10 + lVar9) = (int)(fVar10 * fVar2);
      *(undefined4 *)(lVar7 + 0x14 + lVar9) = **(undefined4 **)(param_3 + 8);
      lVar3 = *(longlong *)(param_3 + 8);
      fVar2 = *(float *)(lVar3 + 4);
      *(float *)(lVar7 + 0x18 + lVar9) = fVar2;
      *(undefined4 *)(lVar7 + 0x1c + lVar9) = *(undefined4 *)(lVar3 + 8);
      *(longlong *)(param_3 + 8) = lVar3 + 0xc;
      *(float *)(lVar7 + 0x18 + lVar9) = fVar10 * fVar2;
      lVar6 = lVar6 + -1;
      lVar7 = lVar7 + 0x20;
    } while (lVar6 != 0);
  }
  return;
}




/* FUN_1802af110 @ 0x1802af110 */

void FUN_1802af110(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  puVar4 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  lVar7 = 0;
  *puVar4 = 0;
  param_2[1] = param_2[1] + 4;
  piVar3 = (int *)param_2[1];
  iVar5 = (int)((*(longlong *)(param_1 + 0x328) - *(longlong *)(param_1 + 800)) / 0x14);
  if ((ulonglong)((*param_2 - (longlong)piVar3) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar3 + (4 - *param_2));
    piVar3 = (int *)param_2[1];
  }
  *piVar3 = iVar5;
  piVar3 = (int *)(param_2[1] + 4);
  param_2[1] = (longlong)piVar3;
  lVar8 = (longlong)iVar5;
  lVar6 = lVar7;
  if (0 < iVar5) {
    do {
      iVar5 = *(int *)(*(longlong *)(param_1 + 800) + lVar6);
      if ((ulonglong)((*param_2 - (longlong)piVar3) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)piVar3 + (4 - *param_2));
        piVar3 = (int *)param_2[1];
      }
      *piVar3 = iVar5;
      param_2[1] = param_2[1] + 4;
      puVar4 = (undefined4 *)param_2[1];
      lVar2 = *(longlong *)(param_1 + 800);
      if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)puVar4 + (0x10 - *param_2));
        puVar4 = (undefined4 *)param_2[1];
      }
      *puVar4 = *(undefined4 *)(lVar2 + 4 + lVar6);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = *(undefined4 *)(lVar2 + 8 + lVar6);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = *(undefined4 *)(lVar2 + 0xc + lVar6);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = 0x3f800000;
      piVar3 = (int *)(param_2[1] + 4);
      param_2[1] = (longlong)piVar3;
      lVar8 = lVar8 + -1;
      lVar6 = lVar6 + 0x14;
    } while (lVar8 != 0);
  }
  lVar6 = *(longlong *)(param_1 + 0x348);
  lVar8 = *(longlong *)(param_1 + 0x340);
  if ((ulonglong)((*param_2 - (longlong)piVar3) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar3 + (4 - *param_2));
    piVar3 = (int *)param_2[1];
  }
  iVar5 = (int)(lVar6 - lVar8 >> 3);
  *piVar3 = iVar5;
  puVar4 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar4;
  if (0 < (longlong)iVar5) {
    do {
      uVar1 = *(undefined4 *)(*(longlong *)(param_1 + 0x340) + lVar7 * 8);
      if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
        puVar4 = (undefined4 *)param_2[1];
      }
      *puVar4 = uVar1;
      param_2[1] = param_2[1] + 4;
      puVar4 = (undefined4 *)param_2[1];
      uVar1 = *(undefined4 *)(*(longlong *)(param_1 + 0x340) + 4 + lVar7 * 8);
      if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
        puVar4 = (undefined4 *)param_2[1];
      }
      *puVar4 = uVar1;
      lVar7 = lVar7 + 1;
      param_2[1] = param_2[1] + 4;
      puVar4 = (undefined4 *)param_2[1];
    } while (lVar7 < iVar5);
  }
  return;
}




/* FUN_1802af3a0 @ 0x1802af3a0 */

void FUN_1802af3a0(longlong param_1,undefined8 param_2,longlong *param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  float fVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 *puVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  float local_res8;
  undefined4 uStackX_c;
  
  puVar7 = (undefined4 *)param_3[1];
  if ((ulonglong)((*param_3 - (longlong)puVar7) + param_3[2]) < 5) {
    rgl_buffer_allocate(param_3,(longlong)puVar7 + (4 - *param_3));
    puVar7 = (undefined4 *)param_3[1];
  }
  lVar10 = 0;
  *puVar7 = 0;
  param_3[1] = param_3[1] + 4;
  puVar7 = (undefined4 *)param_3[1];
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  if ((ulonglong)((*param_3 - (longlong)puVar7) + param_3[2]) < 5) {
    rgl_buffer_allocate(param_3,(longlong)puVar7 + (4 - *param_3));
    puVar7 = (undefined4 *)param_3[1];
  }
  *puVar7 = uVar1;
  param_3[1] = param_3[1] + 4;
  puVar7 = (undefined4 *)param_3[1];
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  if ((ulonglong)((*param_3 - (longlong)puVar7) + param_3[2]) < 5) {
    rgl_buffer_allocate(param_3,(longlong)puVar7 + (4 - *param_3));
    puVar7 = (undefined4 *)param_3[1];
  }
  *puVar7 = uVar1;
  param_3[1] = param_3[1] + 4;
  piVar5 = (int *)param_3[1];
  lVar8 = *(longlong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  if ((ulonglong)((*param_3 - (longlong)piVar5) + param_3[2]) < 5) {
    rgl_buffer_allocate(param_3,(longlong)piVar5 + (4 - *param_3));
    piVar5 = (int *)param_3[1];
  }
  iVar9 = (int)(lVar8 - lVar2 >> 5);
  *piVar5 = iVar9;
  pfVar6 = (float *)(param_3[1] + 4);
  lVar8 = (longlong)iVar9;
  param_3[1] = (longlong)pfVar6;
  fVar4 = DAT_180b269a0;
  if (0 < iVar9) {
    do {
      lVar2 = *(longlong *)(param_1 + 8);
      iVar9 = *(int *)(lVar10 + lVar2);
      if ((ulonglong)((*param_3 - (longlong)pfVar6) + param_3[2]) < 5) {
        rgl_buffer_allocate(param_3,(longlong)pfVar6 + (4 - *param_3));
        pfVar6 = (float *)param_3[1];
      }
      *pfVar6 = (float)iVar9 * fVar4;
      param_3[1] = param_3[1] + 4;
      puVar7 = (undefined4 *)param_3[1];
      uVar1 = *(undefined4 *)(lVar10 + 4 + lVar2);
      if ((ulonglong)((*param_3 - (longlong)puVar7) + param_3[2]) < 5) {
        rgl_buffer_allocate(param_3,(longlong)puVar7 + (4 - *param_3));
        puVar7 = (undefined4 *)param_3[1];
      }
      *puVar7 = uVar1;
      param_3[1] = param_3[1] + 4;
      uVar3 = *(undefined8 *)(lVar10 + 8 + lVar2);
      pfVar6 = (float *)param_3[1];
      local_res8 = (float)uVar3;
      if ((ulonglong)((*param_3 - (longlong)pfVar6) + param_3[2]) < 9) {
        rgl_buffer_allocate(param_3,(longlong)pfVar6 + (8 - *param_3));
        pfVar6 = (float *)param_3[1];
      }
      uStackX_c = (undefined4)((ulonglong)uVar3 >> 0x20);
      *pfVar6 = local_res8 * fVar4;
      param_3[1] = param_3[1] + 4;
      *(undefined4 *)param_3[1] = uStackX_c;
      param_3[1] = param_3[1] + 4;
      iVar9 = *(int *)(lVar10 + 0x10 + lVar2);
      pfVar6 = (float *)param_3[1];
      if ((ulonglong)((*param_3 - (longlong)pfVar6) + param_3[2]) < 5) {
        rgl_buffer_allocate(param_3,(longlong)pfVar6 + (4 - *param_3));
        pfVar6 = (float *)param_3[1];
      }
      *pfVar6 = (float)iVar9 * fVar4;
      param_3[1] = param_3[1] + 4;
      puVar7 = (undefined4 *)param_3[1];
      uVar1 = *(undefined4 *)(lVar10 + 0x14 + lVar2);
      if ((ulonglong)((*param_3 - (longlong)puVar7) + param_3[2]) < 5) {
        rgl_buffer_allocate(param_3,(longlong)puVar7 + (4 - *param_3));
        puVar7 = (undefined4 *)param_3[1];
      }
      *puVar7 = uVar1;
      param_3[1] = param_3[1] + 4;
      uVar3 = *(undefined8 *)(lVar10 + 0x18 + lVar2);
      pfVar6 = (float *)param_3[1];
      local_res8 = (float)uVar3;
      if ((ulonglong)((*param_3 - (longlong)pfVar6) + param_3[2]) < 9) {
        rgl_buffer_allocate(param_3,(longlong)pfVar6 + (8 - *param_3));
        pfVar6 = (float *)param_3[1];
      }
      uStackX_c = (undefined4)((ulonglong)uVar3 >> 0x20);
      lVar10 = lVar10 + 0x20;
      *pfVar6 = local_res8 * fVar4;
      param_3[1] = param_3[1] + 4;
      *(undefined4 *)param_3[1] = uStackX_c;
      param_3[1] = param_3[1] + 4;
      pfVar6 = (float *)param_3[1];
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  return;
}




/* FUN_1802af6a0 @ 0x1802af6a0 */

void FUN_1802af6a0(longlong param_1,undefined8 param_2,longlong *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_3[1];
  if ((ulonglong)((param_3[2] - (longlong)puVar1) + *param_3) < 5) {
    rgl_buffer_allocate(param_3,(longlong)puVar1 + (4 - *param_3));
    puVar1 = (undefined4 *)param_3[1];
  }
  *puVar1 = 0;
  param_3[1] = param_3[1] + 4;
  FUN_1802af710(param_1,param_3);
  FUN_1802af3a0(param_1 + 8);
  return;
}




/* FUN_1802af710 @ 0x1802af710 */

void FUN_1802af710(undefined4 *param_1,longlong *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = 0;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = param_1[1];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = *param_1;
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    *(undefined4 *)param_2[1] = uVar1;
  }
  else {
    *puVar2 = uVar1;
  }
  param_2[1] = param_2[1] + 4;
  return;
}




/* FUN_1802af7e0 @ 0x1802af7e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1802af7e0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  *(undefined4 *)(param_1 + 0x67) = 3;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  *(undefined4 *)(param_1 + 0x6b) = 3;
  uVar2 = _DAT_180b283f8;
  uVar1 = _DAT_180b283f0;
  *param_1 = _DAT_180b283f0;
  param_1[1] = uVar2;
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  param_1[4] = uVar1;
  param_1[5] = uVar2;
  param_1[6] = uVar1;
  param_1[7] = uVar2;
  param_1[8] = uVar1;
  param_1[9] = uVar2;
  param_1[10] = uVar1;
  param_1[0xb] = uVar2;
  param_1[0xc] = uVar1;
  param_1[0xd] = uVar2;
  param_1[0xe] = uVar1;
  param_1[0xf] = uVar2;
  param_1[0x10] = uVar1;
  param_1[0x11] = uVar2;
  param_1[0x12] = uVar1;
  param_1[0x13] = uVar2;
  param_1[0x14] = uVar1;
  param_1[0x15] = uVar2;
  param_1[0x16] = uVar1;
  param_1[0x17] = uVar2;
  param_1[0x18] = uVar1;
  param_1[0x19] = uVar2;
  param_1[0x1a] = uVar1;
  param_1[0x1b] = uVar2;
  param_1[0x1c] = uVar1;
  param_1[0x1d] = uVar2;
  param_1[0x1e] = uVar1;
  param_1[0x1f] = uVar2;
  param_1[0x20] = uVar1;
  param_1[0x21] = uVar2;
  param_1[0x22] = uVar1;
  param_1[0x23] = uVar2;
  param_1[0x24] = uVar1;
  param_1[0x25] = uVar2;
  param_1[0x26] = uVar1;
  param_1[0x27] = uVar2;
  param_1[0x28] = uVar1;
  param_1[0x29] = uVar2;
  param_1[0x2a] = uVar1;
  param_1[0x2b] = uVar2;
  param_1[0x2c] = uVar1;
  param_1[0x2d] = uVar2;
  param_1[0x2e] = uVar1;
  param_1[0x2f] = uVar2;
  param_1[0x30] = uVar1;
  param_1[0x31] = uVar2;
  param_1[0x32] = uVar1;
  param_1[0x33] = uVar2;
  param_1[0x34] = uVar1;
  param_1[0x35] = uVar2;
  param_1[0x36] = uVar1;
  param_1[0x37] = uVar2;
  param_1[0x38] = uVar1;
  param_1[0x39] = uVar2;
  param_1[0x3a] = uVar1;
  param_1[0x3b] = uVar2;
  param_1[0x3c] = uVar1;
  param_1[0x3d] = uVar2;
  param_1[0x3e] = uVar1;
  param_1[0x3f] = uVar2;
  param_1[0x40] = uVar1;
  param_1[0x41] = uVar2;
  param_1[0x42] = uVar1;
  param_1[0x43] = uVar2;
  param_1[0x44] = uVar1;
  param_1[0x45] = uVar2;
  param_1[0x46] = uVar1;
  param_1[0x47] = uVar2;
  param_1[0x48] = uVar1;
  param_1[0x49] = uVar2;
  param_1[0x4a] = uVar1;
  param_1[0x4b] = uVar2;
  param_1[0x4c] = uVar1;
  param_1[0x4d] = uVar2;
  param_1[0x4e] = uVar1;
  param_1[0x4f] = uVar2;
  param_1[0x50] = uVar1;
  param_1[0x51] = uVar2;
  param_1[0x52] = uVar1;
  param_1[0x53] = uVar2;
  param_1[0x54] = uVar1;
  param_1[0x55] = uVar2;
  param_1[0x56] = uVar1;
  param_1[0x57] = uVar2;
  param_1[0x58] = uVar1;
  param_1[0x59] = uVar2;
  param_1[0x5a] = uVar1;
  param_1[0x5b] = uVar2;
  param_1[0x5c] = uVar1;
  param_1[0x5d] = uVar2;
  param_1[0x5e] = uVar1;
  param_1[0x5f] = uVar2;
  param_1[0x60] = uVar1;
  param_1[0x61] = uVar2;
  param_1[0x62] = uVar1;
  param_1[99] = uVar2;
  return param_1;
}




/* FUN_1802af990 @ 0x1802af990 */

ulonglong FUN_1802af990(longlong param_1,longlong param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  longlong lVar4;
  
  pfVar1 = *(float **)(param_1 + 0x328);
  pfVar3 = *(float **)(param_1 + 800);
  pfVar2 = (float *)-((longlong)pfVar1 - (longlong)pfVar3 >> 0x3f);
  if (((longlong)pfVar1 - (longlong)pfVar3) / 0x14 ==
      (*(longlong *)(param_2 + 0x328) - *(longlong *)(param_2 + 800)) / 0x14) {
    if (pfVar3 != pfVar1) {
      pfVar2 = (float *)(*(longlong *)(param_2 + 800) + 8);
      do {
        if ((((pfVar2[-2] != *pfVar3) || (pfVar2[-1] != pfVar3[1])) || (*pfVar2 != pfVar3[2])) ||
           (pfVar2[1] != pfVar3[3])) goto LAB_1802afac4;
        pfVar3 = pfVar3 + 5;
        pfVar2 = pfVar2 + 5;
      } while (pfVar3 != pfVar1);
    }
    pfVar1 = *(float **)(param_1 + 0x348);
    pfVar3 = *(float **)(param_1 + 0x340);
    pfVar2 = (float *)((longlong)pfVar1 - (longlong)pfVar3);
    if (((*(longlong *)(param_2 + 0x348) - *(longlong *)(param_2 + 0x340) ^ (ulonglong)pfVar2) &
        0xfffffffffffffff8) == 0) {
      if (pfVar3 != pfVar1) {
        lVar4 = *(longlong *)(param_2 + 0x340) - (longlong)pfVar3;
        do {
          if ((*(float *)(lVar4 + (longlong)pfVar3) != *pfVar3) ||
             (*(float *)(lVar4 + 4 + (longlong)pfVar3) != pfVar3[1])) goto LAB_1802afac4;
          pfVar3 = pfVar3 + 2;
        } while (pfVar3 != pfVar1);
      }
      return CONCAT71((int7)((ulonglong)pfVar2 >> 8),1);
    }
  }
LAB_1802afac4:
  return (ulonglong)pfVar2 & 0xffffffffffffff00;
}




/* FUN_1802afae0 @ 0x1802afae0 */

undefined1 FUN_1802afae0(float *param_1,float *param_2)

{
  char cVar1;
  
  if ((param_1[1] == param_2[1]) && (*param_1 == *param_2)) {
    cVar1 = FUN_180376950(param_2 + 2,param_1 + 2);
    if (cVar1 != '\0') {
      cVar1 = FUN_180376950(param_2 + 0xe,param_1 + 0xe);
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}




/* FUN_1802afb40 @ 0x1802afb40 */

ulonglong FUN_1802afb40(float *param_1,float *param_2)

{
  ulonglong uVar1;
  
  if ((param_1[1] == param_2[1]) && (*param_1 == *param_2)) {
    uVar1 = FUN_180376950(param_2 + 2,param_1 + 2);
    return uVar1;
  }
  return (ulonglong)param_2 & 0xffffffffffffff00;
}




/* particle_parse_life @ 0x1802afb70 */

void particle_parse_life(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  particle_parse_base_bias(param_1,param_4);
  animation_curve_deserialize(param_1 + 8,"emitter_life",param_4);
  animation_curve_deserialize(param_1 + 0x38,"particle_life",param_4);
  return;
}




/* particle_parse_base_bias @ 0x1802afbc0 */

void particle_parse_base_bias(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  char *pcVar2;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar4 = "base";
  do {
    pcVar5 = pcVar4;
    pcVar4 = pcVar5 + 1;
  } while (*pcVar4 != '\0');
  for (puVar1 = *(undefined8 **)(param_2 + 0x40); puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)puVar1[6]) {
    pcVar4 = (char *)*puVar1;
    if (pcVar4 == (char *)0x0) {
      pcVar2 = (char *)0x0;
      pcVar4 = &DAT_180e57a6c;
    }
    else {
      pcVar2 = (char *)puVar1[2];
    }
    if (pcVar2 == pcVar5 + -0x180ae7477) {
      pcVar2 = pcVar2 + (longlong)pcVar4;
      if (pcVar2 <= pcVar4) {
LAB_1802afc48:
        pcVar4 = &DAT_180e57a6c;
        if ((char *)puVar1[1] != (char *)0x0) {
          pcVar4 = (char *)puVar1[1];
        }
        goto LAB_1802afc63;
      }
      lVar3 = (longlong)&DAT_180ae7478 - (longlong)pcVar4;
      while (*pcVar4 == pcVar4[lVar3]) {
        pcVar4 = pcVar4 + 1;
        if (pcVar2 <= pcVar4) goto LAB_1802afc48;
      }
    }
  }
  pcVar4 = (char *)0x0;
LAB_1802afc63:
  if ((param_1 + 4 != 0) && (pcVar4 != (char *)0x0)) {
    sscanf(pcVar4,"%f",param_1 + 4);
  }
  pcVar4 = "bias";
  do {
    pcVar5 = pcVar4;
    pcVar4 = pcVar5 + 1;
  } while (*pcVar4 != '\0');
  puVar1 = *(undefined8 **)(param_2 + 0x40);
  do {
    if (puVar1 == (undefined8 *)0x0) {
      pcVar4 = (char *)0x0;
LAB_1802afcf9:
      if ((param_1 != 0) && (pcVar4 != (char *)0x0)) {
        sscanf(pcVar4,"%f",param_1);
      }
      return;
    }
    pcVar4 = (char *)*puVar1;
    if (pcVar4 == (char *)0x0) {
      pcVar2 = (char *)0x0;
      pcVar4 = &DAT_180e57a6c;
    }
    else {
      pcVar2 = (char *)puVar1[2];
    }
    if (pcVar2 == pcVar5 + -0x180afa827) {
      pcVar2 = pcVar2 + (longlong)pcVar4;
      if (pcVar2 <= pcVar4) {
LAB_1802afce1:
        pcVar4 = &DAT_180e57a6c;
        if ((char *)puVar1[1] != (char *)0x0) {
          pcVar4 = (char *)puVar1[1];
        }
        goto LAB_1802afcf9;
      }
      lVar3 = (longlong)&DAT_180afa828 - (longlong)pcVar4;
      while (*pcVar4 == pcVar4[lVar3]) {
        pcVar4 = pcVar4 + 1;
        if (pcVar2 <= pcVar4) goto LAB_1802afce1;
      }
    }
    puVar1 = (undefined8 *)puVar1[6];
  } while( true );
}




/* FUN_1802afd40 @ 0x1802afd40 */

void FUN_1802afd40(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  particle_parse_base_bias(param_1,param_3);
  animation_curve_deserialize(param_1 + 8,param_2,param_3);
  return;
}




/* FUN_1802afd80 @ 0x1802afd80 */

void FUN_1802afd80(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}




/* FUN_1802afd90 @ 0x1802afd90 */

void FUN_1802afd90(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}




/* FUN_1802afda0 @ 0x1802afda0 */

void FUN_1802afda0(longlong param_1)

{
  config_state_destruct(param_1 + 2000);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x248),0x58,0x10,rgl_string_base_dtor);
  *(undefined8 *)(param_1 + 0x228) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x230) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  *(undefined8 *)(param_1 + 0x228) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x208) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x210) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x220) = 0;
  *(undefined8 *)(param_1 + 0x208) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x1e8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x1f0) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  *(undefined4 *)(param_1 + 0x200) = 0;
  *(undefined8 *)(param_1 + 0x1e8) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x1c8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x1d0) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined8 *)(param_1 + 0x1c8) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x1a8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x1b0) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined8 *)(param_1 + 0x1a8) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x188) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 400) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x188) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x168) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x170) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x168) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x148) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x150) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x148) = rglString_base::vftable;
  FUN_18027f700();
  *(undefined8 *)(param_1 + 0x108) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x110) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x108) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0xe8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0xf0) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0xe8) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 200) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0xd0) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 200) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0xa8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0xb0) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x88) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x90) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0x88) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x68) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x70) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x68) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x48) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x50) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x48) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x28) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x28) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 8) = rglString_base::vftable;
  return;
}




/* FUN_1802b00c0 @ 0x1802b00c0 */

undefined4 * FUN_1802b00c0(undefined4 *param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  longlong lVar3;
  char *_Src;
  
  *param_1 = *param_2;
  FUN_180722f70(param_1 + 2,param_2 + 2);
  FUN_180722f70(param_1 + 10,param_2 + 10);
  FUN_180722f70(param_1 + 0x12,param_2 + 0x12);
  FUN_180722f70(param_1 + 0x1a,param_2 + 0x1a);
  FUN_180722f70(param_1 + 0x22,param_2 + 0x22);
  FUN_180722f70(param_1 + 0x2a,param_2 + 0x2a);
  FUN_180722f70(param_1 + 0x32,param_2 + 0x32);
  FUN_180722f70(param_1 + 0x3a,param_2 + 0x3a);
  FUN_180722f70(param_1 + 0x42,param_2 + 0x42);
  if (param_1 + 0x4a != param_2 + 0x4a) {
    FUN_18027eb40(param_1 + 0x4a,*(undefined8 *)(param_2 + 0x4a),*(undefined8 *)(param_2 + 0x4c));
  }
  FUN_180722f70(param_1 + 0x52,param_2 + 0x52);
  FUN_180722f70(param_1 + 0x5a,param_2 + 0x5a);
  FUN_180722f70(param_1 + 0x62,param_2 + 0x62);
  FUN_180722f70(param_1 + 0x6a,param_2 + 0x6a);
  FUN_180722f70(param_1 + 0x72,param_2 + 0x72);
  FUN_180722f70(param_1 + 0x7a,param_2 + 0x7a);
  FUN_180722f70(param_1 + 0x82,param_2 + 0x82);
  FUN_180722f70(param_1 + 0x8a,param_2 + 0x8a);
  puVar2 = param_1 + 0x96;
  lVar3 = 0x10;
  do {
    *puVar2 = *(undefined4 *)(((longlong)param_2 - (longlong)param_1) + (longlong)puVar2);
    pcVar1 = *(char **)(((longlong)param_2 - (longlong)param_1) + -8 + (longlong)puVar2);
    _Src = "";
    if (pcVar1 != (char *)0x0) {
      _Src = pcVar1;
    }
    strcpy_s(*(char **)(puVar2 + -2),0x40,_Src);
    puVar2 = puVar2 + 0x16;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  param_1[0x1f2] = param_2[0x1f2];
  *(undefined1 *)(param_1 + 499) = *(undefined1 *)(param_2 + 499);
  FUN_18027ba40(param_1 + 500,param_2 + 500);
  return param_1;
}




/* FUN_1802b02c0 @ 0x1802b02c0 */

undefined8 * FUN_1802b02c0(undefined8 *param_1,ulonglong param_2)

{
  FUN_1802afda0(param_1 + 1);
  *param_1 = rglAsset_metadata::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1802b0320 @ 0x1802b0320 */

undefined8 * FUN_1802b0320(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x1c68,8,3,0xfffffffffffffffe);
  *puVar1 = rglAsset_metadata::vftable;
  *puVar1 = rglAsset_metadata_shader::vftable;
  FUN_1802b1b10(puVar1 + 1);
  if (param_2 != 0) {
    FUN_1802b00c0(puVar1 + 1,param_2 + 8);
  }
  return puVar1;
}




/* FUN_1802b03b0 @ 0x1802b03b0 */

void FUN_1802b03b0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *local_res8;
  longlong **local_res10;
  
  if (*(longlong *)(param_2 + 0xb0) == 0) {
    plVar1 = *(longlong **)(param_1 + 0xb0);
    if (plVar1 != (longlong *)0x0) {
      local_res8 = plVar1;
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    local_res8 = *(longlong **)(param_2 + 0xb0);
    *(longlong **)(param_2 + 0xb0) = plVar1;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
  }
  else {
    local_res10 = &local_res8;
    local_res8 = *(longlong **)(param_1 + 0xb0);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))();
    }
    resource_remove_warn();
  }
  if (*(longlong *)(param_1 + 0xb0) != 0) {
    *(longlong *)(*(longlong *)(param_1 + 0xb0) + 0xa8) = param_2;
    FUN_18027c010(*(undefined8 *)(param_1 + 0xb0));
  }
  local_res8 = *(longlong **)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xb0) = 0;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_1802b04a0 @ 0x1802b04a0 */

void FUN_1802b04a0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  
  uVar4 = crash_write_dump(DAT_180d9d9a8,0x2220,0x10,0x11,0xfffffffffffffffe);
  plVar5 = (longlong *)FUN_18027cdc0(uVar4);
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  plVar1 = *(longlong **)(param_1 + 0xb0);
  *(longlong **)(param_1 + 0xb0) = plVar5;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(longlong *)(*(longlong *)(param_1 + 0xb0) + 0xa8) = param_1;
  *(undefined1 *)(*(longlong *)(param_1 + 0xb0) + 0xb1) = 1;
  FUN_18027c010(*(undefined8 *)(param_1 + 0xb0));
  lVar2 = DAT_180d91db8;
  plVar5 = *(longlong **)(param_1 + 0xb0);
  iVar3 = (**(code **)(*plVar5 + 0x68))(plVar5);
  *(undefined1 *)((longlong)plVar5 + 0xb2) = 1;
  FUN_1802f1180((longlong)iVar3 * 0x98 + lVar2 + 8,plVar5);
  return;
}




/* FUN_1802b0580 @ 0x1802b0580 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802b0580(uint *param_1,longlong param_2)

{
  byte *pbVar1;
  uint uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  byte *pbVar5;
  uint *puVar6;
  int iVar7;
  ulonglong uVar8;
  uint *puVar9;
  char *_Src;
  undefined **ppuVar10;
  longlong lVar11;
  undefined1 auStack_518 [32];
  int local_4f8;
  undefined ***local_4f0;
  undefined8 local_4e8;
  undefined ***local_4e0;
  undefined8 *local_4d8;
  undefined **local_4c8;
  char *local_4c0;
  undefined4 local_4b8;
  char local_4b0 [64];
  undefined8 local_470;
  undefined **local_468;
  byte *local_460;
  int local_458;
  byte local_450 [1032];
  ulonglong local_48;
  
  local_4e8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_518;
  local_4f8 = **(int **)(param_2 + 8);
  *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 2;
  *param_1 = 0;
  uVar2 = **(uint **)(param_2 + 8);
  puVar6 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar6;
  if (uVar2 != 0) {
    uVar8 = (ulonglong)uVar2;
    do {
      local_468 = rglConstString<1024>::vftable;
      local_460 = local_450;
      local_458 = 0;
      local_450[0] = 0;
      uVar2 = **(uint **)(param_2 + 8);
      puVar6 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar6;
      if (uVar2 != 0) {
        (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar6,uVar2);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
      }
      ppuVar10 = &PTR_s_render_reflection_180a6f900;
      lVar11 = 0;
      do {
        lVar4 = -1;
        do {
          lVar4 = lVar4 + 1;
        } while ((*ppuVar10)[lVar4] != '\0');
        iVar7 = (int)lVar4;
        if (local_458 == iVar7) {
          if (local_458 != 0) {
            pbVar5 = local_460;
            do {
              pbVar1 = pbVar5 + ((longlong)*ppuVar10 - (longlong)local_460);
              iVar7 = (uint)*pbVar5 - (uint)*pbVar1;
              if (iVar7 != 0) break;
              pbVar5 = pbVar5 + 1;
            } while (*pbVar1 != 0);
          }
LAB_1802b06be:
          if (iVar7 == 0) {
            *param_1 = *param_1 | (&DAT_180a6f908)[lVar11 * 4];
            break;
          }
        }
        else if (local_458 == 0) goto LAB_1802b06be;
        lVar11 = lVar11 + 1;
        ppuVar10 = ppuVar10 + 2;
      } while ((longlong)ppuVar10 < 0x180a6fa50);
      local_468 = rglString_base::vftable;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    puVar6 = *(uint **)(param_2 + 8);
  }
  iVar7 = local_4f8;
  uVar2 = *puVar6;
  puVar6 = puVar6 + 1;
  *(uint **)(param_2 + 8) = puVar6;
  if (uVar2 != 0) {
    (**(code **)(*(longlong *)(param_1 + 2) + 0x18))(param_1 + 2,puVar6,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    puVar6 = *(uint **)(param_2 + 8);
  }
  uVar2 = *puVar6;
  puVar6 = puVar6 + 1;
  *(uint **)(param_2 + 8) = puVar6;
  if (uVar2 != 0) {
    (**(code **)(*(longlong *)(param_1 + 10) + 0x18))(param_1 + 10,puVar6,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    puVar6 = *(uint **)(param_2 + 8);
  }
  uVar2 = *puVar6;
  puVar6 = puVar6 + 1;
  *(uint **)(param_2 + 8) = puVar6;
  if (uVar2 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x12) + 0x18))(param_1 + 0x12,puVar6,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    puVar6 = *(uint **)(param_2 + 8);
  }
  uVar2 = *puVar6;
  puVar6 = puVar6 + 1;
  *(uint **)(param_2 + 8) = puVar6;
  if (uVar2 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x1a) + 0x18))(param_1 + 0x1a,puVar6,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    puVar6 = *(uint **)(param_2 + 8);
  }
  uVar2 = *puVar6;
  puVar6 = puVar6 + 1;
  *(uint **)(param_2 + 8) = puVar6;
  if (uVar2 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x22) + 0x18))(param_1 + 0x22,puVar6,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    puVar6 = *(uint **)(param_2 + 8);
  }
  uVar2 = *puVar6;
  puVar6 = puVar6 + 1;
  *(uint **)(param_2 + 8) = puVar6;
  if (uVar2 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x2a) + 0x18))(param_1 + 0x2a,puVar6,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    puVar6 = *(uint **)(param_2 + 8);
  }
  uVar2 = *puVar6;
  puVar6 = puVar6 + 1;
  *(uint **)(param_2 + 8) = puVar6;
  if (uVar2 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x32) + 0x18))(param_1 + 0x32,puVar6,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    puVar6 = *(uint **)(param_2 + 8);
  }
  uVar2 = *puVar6;
  puVar6 = puVar6 + 1;
  *(uint **)(param_2 + 8) = puVar6;
  if (uVar2 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x3a) + 0x18))(param_1 + 0x3a,puVar6,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    puVar6 = *(uint **)(param_2 + 8);
  }
  uVar2 = *puVar6;
  puVar6 = puVar6 + 1;
  *(uint **)(param_2 + 8) = puVar6;
  if (uVar2 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x42) + 0x18))(param_1 + 0x42,puVar6,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    puVar6 = *(uint **)(param_2 + 8);
  }
  uVar2 = *puVar6;
  puVar6 = puVar6 + 1;
  *(uint **)(param_2 + 8) = puVar6;
  if (0 < (int)uVar2) {
    local_4e0 = &local_4c8;
    uVar8 = (ulonglong)uVar2;
    do {
      local_4c8 = rglConstString<64>::vftable;
      local_4c0 = local_4b0;
      local_4b0[0] = '\0';
      local_4b8 = 0;
      strcpy_s(local_4b0,0x40,"");
      local_470 = 0;
      uVar2 = **(uint **)(param_2 + 8);
      puVar6 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar6;
      if (uVar2 != 0) {
        (*(code *)local_4c8[3])(&local_4c8,puVar6,uVar2);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
        puVar6 = *(uint **)(param_2 + 8);
      }
      uVar2 = *puVar6;
      *(uint **)(param_2 + 8) = puVar6 + 1;
      local_470 = CONCAT44(puVar6[1],uVar2);
      *(uint **)(param_2 + 8) = puVar6 + 2;
      puVar3 = *(undefined8 **)(param_1 + 0x4c);
      if (puVar3 < *(undefined8 **)(param_1 + 0x4e)) {
        *(undefined8 **)(param_1 + 0x4c) = puVar3 + 0xc;
        *puVar3 = rglString_base::vftable;
        puVar3[1] = 0;
        *(undefined4 *)(puVar3 + 2) = 0;
        *puVar3 = rglConstString<64>::vftable;
        puVar3[1] = puVar3 + 3;
        *(undefined4 *)(puVar3 + 2) = 0;
        *(undefined1 *)(puVar3 + 3) = 0;
        *(undefined4 *)(puVar3 + 2) = local_4b8;
        _Src = "";
        if (local_4c0 != (char *)0x0) {
          _Src = local_4c0;
        }
        local_4f0 = (undefined ***)puVar3;
        local_4d8 = puVar3;
        strcpy_s((char *)puVar3[1],0x40,_Src);
        *(undefined4 *)(puVar3 + 0xb) = (undefined4)local_470;
        *(undefined4 *)((longlong)puVar3 + 0x5c) = local_470._4_4_;
      }
      else {
        FUN_18027e750(param_1 + 0x4a,&local_4c8);
      }
      local_4f0 = &local_4c8;
      local_4c8 = rglString_base::vftable;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    puVar6 = *(uint **)(param_2 + 8);
    iVar7 = local_4f8;
  }
  uVar2 = *puVar6;
  puVar6 = puVar6 + 1;
  *(uint **)(param_2 + 8) = puVar6;
  if (uVar2 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x52) + 0x18))(param_1 + 0x52,puVar6,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    puVar6 = *(uint **)(param_2 + 8);
  }
  uVar2 = *puVar6;
  puVar6 = puVar6 + 1;
  *(uint **)(param_2 + 8) = puVar6;
  if (uVar2 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x5a) + 0x18))(param_1 + 0x5a,puVar6,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    puVar6 = *(uint **)(param_2 + 8);
  }
  uVar2 = *puVar6;
  puVar6 = puVar6 + 1;
  *(uint **)(param_2 + 8) = puVar6;
  if (uVar2 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x62) + 0x18))(param_1 + 0x62,puVar6,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    puVar6 = *(uint **)(param_2 + 8);
  }
  uVar2 = *puVar6;
  puVar6 = puVar6 + 1;
  *(uint **)(param_2 + 8) = puVar6;
  if (uVar2 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x6a) + 0x18))(param_1 + 0x6a,puVar6,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    puVar6 = *(uint **)(param_2 + 8);
  }
  uVar2 = *puVar6;
  puVar6 = puVar6 + 1;
  *(uint **)(param_2 + 8) = puVar6;
  if (uVar2 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x72) + 0x18))(param_1 + 0x72,puVar6,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    puVar6 = *(uint **)(param_2 + 8);
  }
  uVar2 = *puVar6;
  puVar6 = puVar6 + 1;
  *(uint **)(param_2 + 8) = puVar6;
  if (uVar2 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x7a) + 0x18))(param_1 + 0x7a,puVar6,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    puVar6 = *(uint **)(param_2 + 8);
  }
  uVar2 = *puVar6;
  puVar6 = puVar6 + 1;
  *(uint **)(param_2 + 8) = puVar6;
  if (uVar2 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x82) + 0x18))(param_1 + 0x82,puVar6,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    puVar6 = *(uint **)(param_2 + 8);
  }
  uVar2 = *puVar6;
  puVar6 = puVar6 + 1;
  *(uint **)(param_2 + 8) = puVar6;
  if (uVar2 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x8a) + 0x18))(param_1 + 0x8a,puVar6,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    puVar6 = *(uint **)(param_2 + 8);
  }
  puVar9 = param_1 + 0x92;
  lVar11 = 0x10;
  do {
    uVar2 = *puVar6;
    puVar6 = puVar6 + 1;
    *(uint **)(param_2 + 8) = puVar6;
    if (uVar2 != 0) {
      (**(code **)(*(longlong *)puVar9 + 0x18))(puVar9,puVar6,uVar2);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
      puVar6 = *(uint **)(param_2 + 8);
    }
    puVar9 = puVar9 + 0x16;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  if (iVar7 == 0) {
    param_1[0x1f2] = *puVar6;
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  }
  else {
    FUN_180299930(&PTR_s_parallax_debug_mode_180a6f710,param_2,param_1 + 0x1f2);
  }
  *(undefined1 *)(param_1 + 499) = **(undefined1 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
  if ((char)param_1[499] != '\0') {
    FUN_1802b0f80(param_1 + 500,param_2);
    *(byte *)(param_1 + 0x632) = (byte)(*param_1 >> 0xc) & 1;
  }
  return;
}




/* FUN_1802b0bc0 @ 0x1802b0bc0 */

void FUN_1802b0bc0(uint *param_1,longlong *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  longlong lVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  undefined **ppuVar10;
  ulonglong uVar11;
  uint *puVar12;
  ulonglong uVar13;
  
  puVar5 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
    puVar5 = (undefined4 *)param_2[1];
  }
  *puVar5 = 1;
  param_2[1] = param_2[1] + 4;
  puVar5 = (undefined4 *)param_2[1];
  uVar1 = *param_1;
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
    puVar5 = (undefined4 *)param_2[1];
  }
  uVar8 = 0;
  *puVar5 = 0;
  lVar7 = *param_2;
  lVar3 = param_2[1] + 4;
  param_2[1] = lVar3;
  uVar11 = uVar8;
  if (lVar7 != 0) {
    uVar11 = lVar3 - lVar7;
  }
  if ((ulonglong)((lVar7 - lVar3) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(lVar3 - lVar7) + 4);
    lVar3 = param_2[1];
  }
  param_2[1] = lVar3 + 4;
  ppuVar10 = &PTR_s_render_reflection_180a6f900;
  uVar13 = uVar8;
  do {
    if ((*(uint *)(ppuVar10 + 1) & uVar1) != 0) {
      FUN_180735ec0(param_2,*ppuVar10);
      uVar13 = (ulonglong)((int)uVar13 + 1);
    }
    ppuVar10 = ppuVar10 + 2;
  } while ((longlong)ppuVar10 < 0x180a6fa50);
  *(int *)(uVar11 + *param_2) = (int)uVar13;
  FUN_180735fa0(param_2,param_1 + 2);
  FUN_180735fa0(param_2,param_1 + 10);
  FUN_180735fa0(param_2,param_1 + 0x12);
  FUN_180735fa0(param_2,param_1 + 0x1a);
  FUN_180735fa0(param_2,param_1 + 0x22);
  FUN_180735fa0(param_2,param_1 + 0x2a);
  FUN_180735fa0(param_2,param_1 + 0x32);
  FUN_180735fa0(param_2,param_1 + 0x3a);
  FUN_180735fa0(param_2,param_1 + 0x42);
  lVar7 = (*(longlong *)(param_1 + 0x4c) - *(longlong *)(param_1 + 0x4a)) / 6 +
          (*(longlong *)(param_1 + 0x4c) - *(longlong *)(param_1 + 0x4a) >> 0x3f);
  piVar4 = (int *)param_2[1];
  iVar9 = (int)(lVar7 >> 4) - (int)(lVar7 >> 0x3f);
  if ((ulonglong)((*param_2 - (longlong)piVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar4 + (4 - *param_2));
    piVar4 = (int *)param_2[1];
  }
  *piVar4 = iVar9;
  param_2[1] = param_2[1] + 4;
  lVar7 = (longlong)iVar9;
  uVar11 = uVar8;
  if (0 < iVar9) {
    do {
      FUN_180735fa0(param_2,(longlong)(int)uVar8 * 0x60 + *(longlong *)(param_1 + 0x4a));
      puVar5 = (undefined4 *)param_2[1];
      uVar2 = *(undefined4 *)(uVar11 + 0x58 + *(longlong *)(param_1 + 0x4a));
      if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
        puVar5 = (undefined4 *)param_2[1];
      }
      *puVar5 = uVar2;
      param_2[1] = param_2[1] + 4;
      puVar5 = (undefined4 *)param_2[1];
      uVar2 = *(undefined4 *)(uVar11 + 0x5c + *(longlong *)(param_1 + 0x4a));
      if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
        puVar5 = (undefined4 *)param_2[1];
      }
      *puVar5 = uVar2;
      uVar8 = (ulonglong)((int)uVar8 + 1);
      param_2[1] = param_2[1] + 4;
      lVar7 = lVar7 + -1;
      uVar11 = uVar11 + 0x60;
    } while (lVar7 != 0);
  }
  FUN_180735fa0(param_2,param_1 + 0x52);
  FUN_180735fa0(param_2,param_1 + 0x5a);
  FUN_180735fa0(param_2,param_1 + 0x62);
  FUN_180735fa0(param_2,param_1 + 0x6a);
  FUN_180735fa0(param_2,param_1 + 0x72);
  FUN_180735fa0(param_2,param_1 + 0x7a);
  FUN_180735fa0(param_2,param_1 + 0x82);
  FUN_180735fa0(param_2,param_1 + 0x8a);
  puVar12 = param_1 + 0x92;
  lVar7 = 0x10;
  do {
    FUN_180735fa0(param_2,puVar12);
    puVar12 = puVar12 + 0x16;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  FUN_180299ac0(&PTR_s_parallax_debug_mode_180a6f710,param_1[0x1f2],param_2);
  puVar6 = (undefined1 *)param_2[1];
  uVar1 = param_1[499];
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar6 + (1 - *param_2));
    puVar6 = (undefined1 *)param_2[1];
  }
  *puVar6 = (char)uVar1;
  param_2[1] = param_2[1] + 1;
  if ((char)param_1[499] != '\0') {
    FUN_1802b1570(param_1 + 500,param_2);
  }
  return;
}




/* FUN_1802b0f80 @ 0x1802b0f80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802b0f80(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  uint *puVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined1 auStack_118 [32];
  undefined8 local_f8;
  undefined **local_e8;
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined1 local_d0 [136];
  ulonglong local_48;
  
  local_f8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  lVar13 = *(longlong *)(param_2 + 8);
  piVar3 = (int *)(lVar13 + 4);
  *(int **)(param_2 + 8) = piVar3;
  iVar1 = *piVar3;
  *(longlong *)(param_2 + 8) = lVar13 + 8;
  FUN_1802b1e60(param_1 + 0x20,(longlong)iVar1);
  uVar10 = 0;
  lVar13 = *(longlong *)(param_1 + 0x20);
  lVar5 = *(longlong *)(param_1 + 0x28) - lVar13;
  lVar2 = lVar5 >> 0x3f;
  uVar9 = uVar10;
  uVar12 = uVar10;
  if (lVar5 / 0x98 + lVar2 == lVar2) {
    puVar7 = *(uint **)(param_2 + 8);
  }
  else {
    do {
      uVar11 = **(uint **)(param_2 + 8);
      puVar7 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar7;
      if (uVar11 != 0) {
        (**(code **)(*(longlong *)(uVar9 + lVar13) + 0x18))
                  ((longlong *)(uVar9 + lVar13),puVar7,uVar11);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar11;
        puVar7 = *(uint **)(param_2 + 8);
      }
      uVar11 = (int)uVar12 + 1;
      lVar13 = *(longlong *)(param_1 + 0x20);
      uVar9 = uVar9 + 0x98;
      uVar12 = (ulonglong)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 <
             (ulonglong)((*(longlong *)(param_1 + 0x28) - lVar13) / 0x98));
  }
  uVar11 = *puVar7;
  puVar7 = puVar7 + 1;
  *(uint **)(param_2 + 8) = puVar7;
  if (uVar11 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x40) + 0x18))((longlong *)(param_1 + 0x40),puVar7,uVar11);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar11;
    puVar7 = *(uint **)(param_2 + 8);
  }
  *(char *)(param_1 + 0xd8) = (char)*puVar7;
  puVar4 = (undefined4 *)(*(longlong *)(param_2 + 8) + 1);
  *(undefined4 **)(param_2 + 8) = puVar4;
  *(undefined4 *)(param_1 + 0xdc) = *puVar4;
  lVar13 = *(longlong *)(param_2 + 8);
  puVar7 = (uint *)(lVar13 + 4);
  *(uint **)(param_2 + 8) = puVar7;
  uVar11 = *puVar7;
  piVar3 = (int *)(lVar13 + 8);
  *(int **)(param_2 + 8) = piVar3;
  if (uVar11 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0xe0) + 0x18))((longlong *)(param_1 + 0xe0),piVar3,uVar11);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar11;
    piVar3 = *(int **)(param_2 + 8);
  }
  iVar1 = *piVar3;
  *(int **)(param_2 + 8) = piVar3 + 1;
  FUN_1802b1e60(param_1 + 0x178,(longlong)iVar1);
  lVar13 = *(longlong *)(param_1 + 0x178);
  lVar5 = *(longlong *)(param_1 + 0x180) - lVar13;
  lVar2 = lVar5 >> 0x3f;
  uVar9 = uVar10;
  uVar12 = uVar10;
  if (lVar5 / 0x98 + lVar2 != lVar2) {
    do {
      uVar11 = **(uint **)(param_2 + 8);
      puVar7 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar7;
      if (uVar11 != 0) {
        (**(code **)(*(longlong *)(uVar9 + lVar13) + 0x18))
                  ((longlong *)(uVar9 + lVar13),puVar7,uVar11);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar11;
      }
      uVar11 = (int)uVar12 + 1;
      lVar13 = *(longlong *)(param_1 + 0x178);
      uVar9 = uVar9 + 0x98;
      uVar12 = (ulonglong)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 <
             (ulonglong)((*(longlong *)(param_1 + 0x180) - lVar13) / 0x98));
  }
  plVar6 = (longlong *)(param_1 + 0x198);
  lVar13 = 5;
  do {
    uVar11 = **(uint **)(param_2 + 8);
    puVar7 = *(uint **)(param_2 + 8) + 1;
    *(uint **)(param_2 + 8) = puVar7;
    if (uVar11 != 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6,puVar7,uVar11);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar11;
      puVar7 = *(uint **)(param_2 + 8);
    }
    plVar6 = plVar6 + 0x13;
    lVar13 = lVar13 + -1;
  } while (lVar13 != 0);
  lVar13 = (longlong)(int)*puVar7;
  *(uint **)(param_2 + 8) = puVar7 + 1;
  FUN_1802b1e60(param_1 + 0x490,lVar13);
  uVar9 = uVar10;
  if (0 < lVar13) {
    do {
      plVar6 = (longlong *)(*(longlong *)(param_1 + 0x490) + uVar9);
      uVar11 = **(uint **)(param_2 + 8);
      puVar7 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar7;
      if (uVar11 != 0) {
        (**(code **)(*plVar6 + 0x18))(plVar6,puVar7,uVar11);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar11;
      }
      lVar13 = lVar13 + -1;
      uVar9 = uVar9 + 0x98;
    } while (lVar13 != 0);
  }
  plVar6 = (longlong *)(param_1 + 0xa30);
  lVar13 = 9;
  do {
    uVar11 = **(uint **)(param_2 + 8);
    puVar7 = *(uint **)(param_2 + 8) + 1;
    *(uint **)(param_2 + 8) = puVar7;
    if (uVar11 != 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6,puVar7,uVar11);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar11;
      puVar7 = *(uint **)(param_2 + 8);
    }
    plVar6 = plVar6 + 0x13;
    lVar13 = lVar13 + -1;
  } while (lVar13 != 0);
  uVar11 = *puVar7;
  puVar7 = puVar7 + 1;
  *(uint **)(param_2 + 8) = puVar7;
  if (uVar11 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0xf88) + 0x18))(param_1 + 0xf88,puVar7,uVar11);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar11;
    puVar7 = *(uint **)(param_2 + 8);
  }
  uVar11 = *puVar7;
  puVar7 = puVar7 + 1;
  *(uint **)(param_2 + 8) = puVar7;
  if (uVar11 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x1020) + 0x18))(param_1 + 0x1020,puVar7,uVar11);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar11;
    puVar7 = *(uint **)(param_2 + 8);
  }
  lVar13 = (longlong)(int)*puVar7;
  *(uint **)(param_2 + 8) = puVar7 + 1;
  FUN_1802b1e60(param_1 + 0x10b8,lVar13);
  if (lVar13 < 1) {
    puVar7 = *(uint **)(param_2 + 8);
  }
  else {
    do {
      plVar6 = (longlong *)(*(longlong *)(param_1 + 0x10b8) + uVar10);
      uVar11 = **(uint **)(param_2 + 8);
      puVar7 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar7;
      if (uVar11 != 0) {
        (**(code **)(*plVar6 + 0x18))(plVar6,puVar7,uVar11);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar11;
        puVar7 = *(uint **)(param_2 + 8);
      }
      uVar10 = uVar10 + 0x98;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
  }
  uVar11 = *puVar7;
  puVar7 = puVar7 + 1;
  *(uint **)(param_2 + 8) = puVar7;
  if (uVar11 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x10d8) + 0x18))
              ((longlong *)(param_1 + 0x10d8),puVar7,uVar11);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar11;
    puVar7 = *(uint **)(param_2 + 8);
  }
  *(char *)(param_1 + 0x10f9) = (char)*puVar7;
  lVar13 = *(longlong *)(param_2 + 8);
  puVar7 = (uint *)(lVar13 + 1);
  *(uint **)(param_2 + 8) = puVar7;
  if (*(char *)(param_1 + 0x10f9) != '\0') {
    uVar11 = *puVar7;
    puVar7 = (uint *)(lVar13 + 5);
    *(uint **)(param_2 + 8) = puVar7;
    if (uVar11 != 0) {
      (**(code **)(*(longlong *)(param_1 + 0x1100) + 0x18))
                ((longlong *)(param_1 + 0x1100),puVar7,uVar11);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar11;
      puVar7 = *(uint **)(param_2 + 8);
    }
    uVar11 = *puVar7;
    puVar7 = puVar7 + 1;
    *(uint **)(param_2 + 8) = puVar7;
    if (uVar11 != 0) {
      (**(code **)(*(longlong *)(param_1 + 0x1198) + 0x18))
                ((longlong *)(param_1 + 0x1198),puVar7,uVar11);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar11;
      puVar7 = *(uint **)(param_2 + 8);
    }
    uVar11 = *puVar7;
    puVar7 = puVar7 + 1;
    *(uint **)(param_2 + 8) = puVar7;
    if (uVar11 != 0) {
      (**(code **)(*(longlong *)(param_1 + 0x1230) + 0x18))
                ((longlong *)(param_1 + 0x1230),puVar7,uVar11);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar11;
      puVar7 = *(uint **)(param_2 + 8);
    }
    uVar11 = *puVar7;
    puVar7 = puVar7 + 1;
    *(uint **)(param_2 + 8) = puVar7;
    if (uVar11 != 0) {
      (**(code **)(*(longlong *)(param_1 + 0x12c8) + 0x18))
                ((longlong *)(param_1 + 0x12c8),puVar7,uVar11);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar11;
      puVar7 = *(uint **)(param_2 + 8);
    }
    uVar11 = *puVar7;
    puVar7 = puVar7 + 1;
    *(uint **)(param_2 + 8) = puVar7;
    if (uVar11 != 0) {
      (**(code **)(*(longlong *)(param_1 + 0x1360) + 0x18))
                ((longlong *)(param_1 + 0x1360),puVar7,uVar11);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar11;
      puVar7 = *(uint **)(param_2 + 8);
    }
    uVar11 = *puVar7;
    puVar7 = puVar7 + 1;
    *(uint **)(param_2 + 8) = puVar7;
    if (uVar11 != 0) {
      (**(code **)(*(longlong *)(param_1 + 0x13f8) + 0x18))
                ((longlong *)(param_1 + 0x13f8),puVar7,uVar11);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar11;
      puVar7 = *(uint **)(param_2 + 8);
    }
  }
  uVar11 = *puVar7;
  lVar13 = (longlong)(int)uVar11;
  *(uint **)(param_2 + 8) = puVar7 + 1;
  if (0 < (int)uVar11) {
    plVar6 = (longlong *)(param_1 + 0x4b0);
    do {
      iVar1 = **(int **)(param_2 + 8);
      *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
      local_e8 = rglConstString<128>::vftable;
      local_e0 = local_d0;
      local_d8 = 0;
      local_d0[0] = 0;
      uVar11 = **(uint **)(param_2 + 8);
      puVar7 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar7;
      if (uVar11 != 0) {
        (*(code *)rglConstString<128>::vftable[3])(&local_e8,puVar7,uVar11);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar11;
      }
      if (iVar1 < 0x10) {
        puVar8 = &DAT_180a6d643;
        if (local_e0 != (undefined1 *)0x0) {
          puVar8 = local_e0;
        }
        (**(code **)(*plVar6 + 0x10))(plVar6,puVar8);
      }
      plVar6 = plVar6 + 0xb;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
  }
  return;
}




/* FUN_1802b1570 @ 0x1802b1570 */

void FUN_1802b1570(longlong param_1,longlong *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  
  puVar6 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar6 + (4 - *param_2));
    puVar6 = (undefined4 *)param_2[1];
  }
  uVar10 = 0;
  *puVar6 = 0;
  param_2[1] = param_2[1] + 4;
  lVar3 = *(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20);
  piVar7 = (int *)param_2[1];
  lVar3 = lVar3 / 0x26 + (lVar3 >> 0x3f);
  if ((ulonglong)((*param_2 - (longlong)piVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar7 + (4 - *param_2));
    piVar7 = (int *)param_2[1];
  }
  *piVar7 = (int)(lVar3 >> 2) - (int)(lVar3 >> 0x3f);
  param_2[1] = param_2[1] + 4;
  lVar4 = *(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20);
  lVar3 = lVar4 >> 0x3f;
  uVar9 = uVar10;
  uVar11 = uVar10;
  if (lVar4 / 0x98 + lVar3 != lVar3) {
    do {
      FUN_180735fa0(param_2,uVar11 * 0x98 + *(longlong *)(param_1 + 0x20));
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
      uVar11 = (longlong)(int)uVar8;
    } while ((ulonglong)(longlong)(int)uVar8 <
             (ulonglong)((*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20)) / 0x98));
  }
  FUN_180735fa0(param_2,param_1 + 0x40);
  puVar5 = (undefined1 *)param_2[1];
  uVar1 = *(undefined1 *)(param_1 + 0xd8);
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar5 + (1 - *param_2));
    puVar5 = (undefined1 *)param_2[1];
  }
  *puVar5 = uVar1;
  param_2[1] = param_2[1] + 1;
  puVar6 = (undefined4 *)param_2[1];
  uVar2 = *(undefined4 *)(param_1 + 0xdc);
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar6 + (4 - *param_2));
    puVar6 = (undefined4 *)param_2[1];
  }
  *puVar6 = uVar2;
  param_2[1] = param_2[1] + 4;
  FUN_180735fa0(param_2,param_1 + 0xe0);
  lVar3 = *(longlong *)(param_1 + 0x180) - *(longlong *)(param_1 + 0x178);
  lVar3 = lVar3 / 0x26 + (lVar3 >> 0x3f);
  piVar7 = (int *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)piVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar7 + (4 - *param_2));
    piVar7 = (int *)param_2[1];
  }
  *piVar7 = (int)(lVar3 >> 2) - (int)(lVar3 >> 0x3f);
  param_2[1] = param_2[1] + 4;
  lVar4 = *(longlong *)(param_1 + 0x180) - *(longlong *)(param_1 + 0x178);
  lVar3 = lVar4 >> 0x3f;
  uVar9 = uVar10;
  uVar11 = uVar10;
  if (lVar4 / 0x98 + lVar3 != lVar3) {
    do {
      FUN_180735fa0(param_2,uVar11 * 0x98 + *(longlong *)(param_1 + 0x178));
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
      uVar11 = (longlong)(int)uVar8;
    } while ((ulonglong)(longlong)(int)uVar8 <
             (ulonglong)((*(longlong *)(param_1 + 0x180) - *(longlong *)(param_1 + 0x178)) / 0x98));
  }
  lVar3 = param_1 + 0x198;
  lVar4 = 5;
  do {
    FUN_180735fa0(param_2,lVar3);
    lVar3 = lVar3 + 0x98;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  lVar3 = *(longlong *)(param_1 + 0x498) - *(longlong *)(param_1 + 0x490);
  lVar3 = lVar3 / 0x26 + (lVar3 >> 0x3f);
  piVar7 = (int *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)piVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar7 + (4 - *param_2));
    piVar7 = (int *)param_2[1];
  }
  *piVar7 = (int)(lVar3 >> 2) - (int)(lVar3 >> 0x3f);
  param_2[1] = param_2[1] + 4;
  lVar4 = *(longlong *)(param_1 + 0x498) - *(longlong *)(param_1 + 0x490);
  lVar3 = lVar4 >> 0x3f;
  uVar9 = uVar10;
  uVar11 = uVar10;
  if (lVar4 / 0x98 + lVar3 != lVar3) {
    do {
      FUN_180735fa0(param_2,uVar11 * 0x98 + *(longlong *)(param_1 + 0x490));
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
      uVar11 = (longlong)(int)uVar8;
    } while ((ulonglong)(longlong)(int)uVar8 <
             (ulonglong)((*(longlong *)(param_1 + 0x498) - *(longlong *)(param_1 + 0x490)) / 0x98));
  }
  lVar3 = param_1 + 0xa30;
  lVar4 = 9;
  do {
    FUN_180735fa0(param_2,lVar3);
    lVar3 = lVar3 + 0x98;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  FUN_180735fa0(param_2,param_1 + 0xf88);
  FUN_180735fa0(param_2,param_1 + 0x1020);
  lVar3 = *(longlong *)(param_1 + 0x10c0) - *(longlong *)(param_1 + 0x10b8);
  lVar3 = lVar3 / 0x26 + (lVar3 >> 0x3f);
  piVar7 = (int *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)piVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar7 + (4 - *param_2));
    piVar7 = (int *)param_2[1];
  }
  *piVar7 = (int)(lVar3 >> 2) - (int)(lVar3 >> 0x3f);
  param_2[1] = param_2[1] + 4;
  lVar4 = *(longlong *)(param_1 + 0x10c0) - *(longlong *)(param_1 + 0x10b8);
  lVar3 = lVar4 >> 0x3f;
  uVar9 = uVar10;
  uVar11 = uVar10;
  if (lVar4 / 0x98 + lVar3 != lVar3) {
    do {
      FUN_180735fa0(param_2,uVar11 * 0x98 + *(longlong *)(param_1 + 0x10b8));
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
      uVar11 = (longlong)(int)uVar8;
    } while ((ulonglong)(longlong)(int)uVar8 <
             (ulonglong)((*(longlong *)(param_1 + 0x10c0) - *(longlong *)(param_1 + 0x10b8)) / 0x98)
            );
  }
  FUN_180735fa0(param_2,param_1 + 0x10d8);
  puVar5 = (undefined1 *)param_2[1];
  uVar1 = *(undefined1 *)(param_1 + 0x10f9);
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar5 + (1 - *param_2));
    puVar5 = (undefined1 *)param_2[1];
  }
  *puVar5 = uVar1;
  param_2[1] = param_2[1] + 1;
  puVar6 = (undefined4 *)param_2[1];
  if (*(char *)(param_1 + 0x10f9) != '\0') {
    FUN_180735fa0(param_2,param_1 + 0x1100);
    FUN_180735fa0(param_2,param_1 + 0x1198);
    FUN_180735fa0(param_2,param_1 + 0x1230);
    FUN_180735fa0(param_2,param_1 + 0x12c8);
    FUN_180735fa0(param_2,param_1 + 0x1360);
    FUN_180735fa0(param_2,param_1 + 0x13f8);
    puVar6 = (undefined4 *)param_2[1];
  }
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar6 + (4 - *param_2));
    puVar6 = (undefined4 *)param_2[1];
  }
  *puVar6 = 0x10;
  param_2[1] = param_2[1] + 4;
  param_1 = param_1 + 0x4b0;
  do {
    piVar7 = (int *)param_2[1];
    if ((ulonglong)((*param_2 - (longlong)piVar7) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)piVar7 + (4 - *param_2));
      piVar7 = (int *)param_2[1];
    }
    *piVar7 = (int)uVar10;
    param_2[1] = param_2[1] + 4;
    FUN_180735fa0(param_2,param_1);
    uVar8 = (int)uVar10 + 1;
    uVar10 = (ulonglong)uVar8;
    param_1 = param_1 + 0x58;
  } while ((int)uVar8 < 0x10);
  return;
}




/* FUN_1802b1b10 @ 0x1802b1b10 */

undefined4 * FUN_1802b1b10(undefined4 *param_1)

{
  *(undefined ***)(param_1 + 2) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  *(undefined ***)(param_1 + 2) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  *(undefined ***)(param_1 + 10) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0xc) = 0;
  param_1[0xe] = 0;
  *(undefined ***)(param_1 + 10) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  param_1[0xe] = 0;
  *(undefined ***)(param_1 + 0x12) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x14) = 0;
  param_1[0x16] = 0;
  *(undefined ***)(param_1 + 0x12) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  param_1[0x16] = 0;
  *(undefined ***)(param_1 + 0x1a) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  param_1[0x1e] = 0;
  *(undefined ***)(param_1 + 0x1a) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  param_1[0x1e] = 0;
  *(undefined ***)(param_1 + 0x22) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x24) = 0;
  param_1[0x26] = 0;
  *(undefined ***)(param_1 + 0x22) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  param_1[0x26] = 0;
  *(undefined ***)(param_1 + 0x2a) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  param_1[0x2e] = 0;
  *(undefined ***)(param_1 + 0x2a) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  param_1[0x2e] = 0;
  *(undefined ***)(param_1 + 0x32) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x34) = 0;
  param_1[0x36] = 0;
  *(undefined ***)(param_1 + 0x32) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  param_1[0x36] = 0;
  *(undefined ***)(param_1 + 0x3a) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  param_1[0x3e] = 0;
  *(undefined ***)(param_1 + 0x3a) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  param_1[0x3e] = 0;
  *(undefined ***)(param_1 + 0x42) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x44) = 0;
  param_1[0x46] = 0;
  *(undefined ***)(param_1 + 0x42) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  param_1[0x46] = 0;
  *(undefined8 *)(param_1 + 0x4a) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x4e) = 0;
  param_1[0x50] = 3;
  *(undefined ***)(param_1 + 0x52) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x54) = 0;
  param_1[0x56] = 0;
  *(undefined ***)(param_1 + 0x52) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  param_1[0x56] = 0;
  *(undefined ***)(param_1 + 0x5a) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  param_1[0x5e] = 0;
  *(undefined ***)(param_1 + 0x5a) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  param_1[0x5e] = 0;
  *(undefined ***)(param_1 + 0x62) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 100) = 0;
  param_1[0x66] = 0;
  *(undefined ***)(param_1 + 0x62) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 100) = 0;
  param_1[0x66] = 0;
  *(undefined ***)(param_1 + 0x6a) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  param_1[0x6e] = 0;
  *(undefined ***)(param_1 + 0x6a) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  param_1[0x6e] = 0;
  *(undefined ***)(param_1 + 0x72) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x74) = 0;
  param_1[0x76] = 0;
  *(undefined ***)(param_1 + 0x72) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x74) = 0;
  param_1[0x76] = 0;
  *(undefined ***)(param_1 + 0x7a) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  param_1[0x7e] = 0;
  *(undefined ***)(param_1 + 0x7a) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  param_1[0x7e] = 0;
  *(undefined ***)(param_1 + 0x82) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x84) = 0;
  param_1[0x86] = 0;
  *(undefined ***)(param_1 + 0x82) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x84) = 0;
  param_1[0x86] = 0;
  *(undefined ***)(param_1 + 0x8a) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  param_1[0x8e] = 0;
  *(undefined ***)(param_1 + 0x8a) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  param_1[0x8e] = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x92,0x58,0x10,const_string64_init,rgl_string_base_dtor);
  FUN_18027f000(param_1 + 500);
  *param_1 = 0;
  param_1[0x1f2] = 0;
  *(undefined1 *)(param_1 + 499) = 0;
  return param_1;
}




/* FUN_1802b1df0 @ 0x1802b1df0 */

void FUN_1802b1df0(longlong param_1,longlong *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_2[1];
  if ((ulonglong)((param_2[2] - (longlong)puVar1) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar1 + (4 - *param_2));
    puVar1 = (undefined4 *)param_2[1];
  }
  *puVar1 = 0;
  param_2[1] = param_2[1] + 4;
  FUN_1802b0bc0(param_1 + 8,param_2);
  return;
}




/* FUN_1802b1e50 @ 0x1802b1e50 */

void FUN_1802b1e50(longlong param_1,longlong param_2)

{
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  FUN_1802b0580(param_1 + 8);
  return;
}




/* FUN_1802b1e60 @ 0x1802b1e60 */

void FUN_1802b1e60(longlong *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  puVar1 = (undefined8 *)param_1[1];
  lVar4 = *param_1;
  uVar2 = ((longlong)puVar1 - lVar4) / 0x98;
  if (uVar2 < param_2) {
    FUN_1802b1f10(param_1,param_2 - uVar2);
    return;
  }
  puVar3 = (undefined8 *)(param_2 * 0x98 + lVar4);
  if (puVar3 != puVar1) {
    do {
      (**(code **)*puVar3)(puVar3,0);
      puVar3 = puVar3 + 0x13;
    } while (puVar3 != puVar1);
    lVar4 = *param_1;
  }
  param_1[1] = param_2 * 0x98 + lVar4;
  return;
}




/* FUN_1802b1f10 @ 0x1802b1f10 */

void FUN_1802b1f10(longlong *param_1,ulonglong param_2)

{
  char *pcVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  char *_Src;
  longlong lVar8;
  
  puVar4 = (undefined8 *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)puVar4) / 0x98) < param_2) {
    puVar7 = (undefined8 *)*param_1;
    lVar8 = ((longlong)puVar4 - (longlong)puVar7) / 0x98;
    uVar3 = lVar8 * 2;
    if (lVar8 == 0) {
      uVar3 = 1;
    }
    if (uVar3 < lVar8 + param_2) {
      uVar3 = lVar8 + param_2;
    }
    puVar2 = (undefined8 *)0x0;
    if (uVar3 != 0) {
      puVar2 = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 * 0x98,(char)param_1[3],0x6bca1af286bca1b,
                             0xfffffffffffffffe);
      puVar4 = (undefined8 *)param_1[1];
      puVar7 = (undefined8 *)*param_1;
    }
    puVar6 = puVar2;
    if (puVar7 != puVar4) {
      lVar8 = (longlong)puVar7 - (longlong)puVar2;
      do {
        *puVar6 = rglString_base::vftable;
        puVar6[1] = 0;
        *(undefined4 *)(puVar6 + 2) = 0;
        *puVar6 = rglConstString<128>::vftable;
        puVar6[1] = puVar6 + 3;
        *(undefined4 *)(puVar6 + 2) = 0;
        *(undefined1 *)(puVar6 + 3) = 0;
        *(undefined4 *)(puVar6 + 2) = *(undefined4 *)((longlong)puVar6 + lVar8 + 0x10);
        pcVar1 = *(char **)((longlong)puVar6 + lVar8 + 8);
        _Src = "";
        if (pcVar1 != (char *)0x0) {
          _Src = pcVar1;
        }
        strcpy_s((char *)puVar6[1],0x80,_Src);
        puVar6 = puVar6 + 0x13;
      } while ((undefined8 *)((longlong)puVar6 + lVar8) != puVar4);
    }
    if (param_2 != 0) {
      puVar4 = puVar6 + 1;
      uVar5 = param_2;
      do {
        puVar4[-1] = rglString_base::vftable;
        *puVar4 = 0;
        *(undefined4 *)(puVar4 + 1) = 0;
        puVar4[-1] = rglConstString<128>::vftable;
        *puVar4 = puVar4 + 2;
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
        puVar4 = puVar4 + 0x13;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    puVar4 = (undefined8 *)param_1[1];
    puVar7 = (undefined8 *)*param_1;
    if (puVar7 != puVar4) {
      do {
        (**(code **)*puVar7)(puVar7,0);
        puVar7 = puVar7 + 0x13;
      } while (puVar7 != puVar4);
      puVar7 = (undefined8 *)*param_1;
    }
    if (puVar7 != (undefined8 *)0x0) {
      FUN_18074b280(puVar7);
    }
    *param_1 = (longlong)puVar2;
    param_1[1] = (longlong)(puVar6 + param_2 * 0x13);
    param_1[2] = (longlong)(puVar2 + uVar3 * 0x13);
  }
  else {
    uVar3 = param_2;
    if (param_2 != 0) {
      do {
        *puVar4 = rglString_base::vftable;
        puVar4[1] = 0;
        *(undefined4 *)(puVar4 + 2) = 0;
        *puVar4 = rglConstString<128>::vftable;
        puVar4[1] = puVar4 + 3;
        *(undefined4 *)(puVar4 + 2) = 0;
        *(undefined1 *)(puVar4 + 3) = 0;
        puVar4 = puVar4 + 0x13;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
      puVar4 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar4 + param_2 * 0x13);
  }
  return;
}




/* FUN_1802b2170 @ 0x1802b2170 */

void FUN_1802b2170(void)

{
  vector_destruct_args_0x58();
  return;
}




/* FUN_1802b21a0 @ 0x1802b21a0 */

undefined8 * FUN_1802b21a0(undefined8 *param_1,ulonglong param_2)

{
  vector_destruct_args_0x58();
  *param_1 = rglAsset_metadata::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1802b2210 @ 0x1802b2210 */

longlong * FUN_1802b2210(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x470,0x10,0x15,0,0xfffffffffffffffe);
  plVar2 = (longlong *)FUN_1802678a0(uVar1);
  *param_2 = (longlong)plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  *(longlong *)(*param_2 + 0xa8) = param_1;
  puVar3 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x70) != (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(param_1 + 0x70);
  }
  (**(code **)(*(longlong *)(*param_2 + 0x10) + 0x10))((longlong *)(*param_2 + 0x10),puVar3);
  return param_2;
}




/* FUN_1802b22b0 @ 0x1802b22b0 */

void FUN_1802b22b0(longlong param_1,undefined8 param_2)

{
  material_load_textures(*(longlong *)(param_1 + 0xb0),param_2,
                *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xb0) + 0xa8) + 0x20));
  return;
}




/* FUN_1802b22d0 @ 0x1802b22d0 */

void FUN_1802b22d0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong *local_res10;
  
  if (*(longlong *)(param_1 + 0xb0) == 0) {
    puVar6 = (undefined8 *)FUN_1802b2210(param_1,&local_res10,param_3,param_4,0xfffffffffffffffe);
    uVar1 = *puVar6;
    *puVar6 = 0;
    plVar2 = *(longlong **)(param_1 + 0xb0);
    *(undefined8 *)(param_1 + 0xb0) = uVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0xb0) + 0xb1) = 1;
    lVar4 = DAT_180d91db8;
    plVar2 = *(longlong **)(param_1 + 0xb0);
    iVar5 = (**(code **)(*plVar2 + 0x68))(plVar2);
    *(undefined1 *)((longlong)plVar2 + 0xb2) = 1;
    FUN_1802f1180((longlong)iVar5 * 0x98 + lVar4 + 8,plVar2);
  }
  puVar8 = (undefined8 *)(DAT_180d95e58 + 0x180);
  puVar6 = *(undefined8 **)(DAT_180d95e58 + 400);
  puVar7 = puVar8;
  if (puVar6 != (undefined8 *)0x0) {
    do {
      iVar5 = memcmp(puVar6 + 4,(void *)(param_1 + 0xc),0x10);
      if (iVar5 < 0) {
        puVar9 = (undefined8 *)*puVar6;
      }
      else {
        puVar9 = (undefined8 *)puVar6[1];
        puVar7 = puVar6;
      }
      puVar6 = puVar9;
    } while (puVar9 != (undefined8 *)0x0);
    if ((puVar7 != puVar8) && (iVar5 = memcmp((void *)(param_1 + 0xc),puVar7 + 4,0x10), -1 < iVar5))
    goto LAB_1802b23f5;
  }
  puVar7 = puVar8;
LAB_1802b23f5:
  if (puVar7 != puVar8) {
    uVar1 = puVar7[6];
    uVar3 = puVar7[7];
    lVar4 = *(longlong *)(param_1 + 0xb0);
    *(undefined4 *)(lVar4 + 0x170) = 0;
    **(undefined1 **)(lVar4 + 0x168) = 0;
    fixed_string_append_vformat(lVar4 + 0x160,&DAT_180ae4e14,uVar1);
    *(undefined8 *)(lVar4 + 0x148) = uVar1;
    lVar4 = *(longlong *)(param_1 + 0xb0);
    *(undefined4 *)(lVar4 + 0x1a8) = 0;
    **(undefined1 **)(lVar4 + 0x1a0) = 0;
    fixed_string_append_vformat(lVar4 + 0x198,&DAT_180ae4e14,uVar3);
    *(undefined8 *)(lVar4 + 0x150) = uVar3;
  }
  return;
}




/* FUN_1802b2480 @ 0x1802b2480 */

void FUN_1802b2480(longlong param_1)

{
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  
  local_res8 = *(longlong **)(param_1 + 0xb0);
  if (local_res8 != (longlong *)0x0) {
    local_res18 = &local_res8;
    (**(code **)(*local_res8 + 0x28))();
    resource_remove_warn();
    local_res10 = *(longlong **)(param_1 + 0xb0);
    *(undefined8 *)(param_1 + 0xb0) = 0;
    if (local_res10 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001802b24e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*local_res10 + 0x38))();
      return;
    }
  }
  return;
}




/* FUN_1802b24f0 @ 0x1802b24f0 */

void FUN_1802b24f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  undefined1 *puVar7;
  longlong *local_res8;
  longlong **local_res10;
  
  local_res8 = *(longlong **)(param_1 + 0xb0);
  if (local_res8 != (longlong *)0x0) {
    local_res10 = &local_res8;
    (**(code **)(*local_res8 + 0x28))();
    resource_remove_warn();
    puVar7 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x70) != (undefined1 *)0x0) {
      puVar7 = *(undefined1 **)(param_1 + 0x70);
    }
    plVar6 = (longlong *)(*(longlong *)(param_1 + 0xb0) + 0x10);
    (**(code **)(*plVar6 + 0x10))(plVar6,puVar7);
    lVar2 = DAT_180d91db8;
    plVar6 = *(longlong **)(param_1 + 0xb0);
    iVar4 = (**(code **)(*plVar6 + 0x68))(plVar6);
    *(undefined1 *)((longlong)plVar6 + 0xb2) = 1;
    FUN_1802f1180((longlong)iVar4 * 0x98 + lVar2 + 8,plVar6);
    return;
  }
  cVar3 = asset_find_package_by_index(0,*(undefined8 *)(*(longlong *)(param_1 + 0x88) + 8),param_3,param_4,
                        0xfffffffffffffffe);
  if (cVar3 != '\0') {
    puVar5 = (undefined8 *)FUN_1802b2210(param_1,&local_res10);
    uVar1 = *puVar5;
    *puVar5 = 0;
    local_res8 = *(longlong **)(param_1 + 0xb0);
    *(undefined8 *)(param_1 + 0xb0) = uVar1;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    if (local_res10 != (longlong **)0x0) {
      (*(code *)(*local_res10)[7])();
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0xb0) + 0xb1) = 1;
    resource_register_cached();
  }
  return;
}




/* FUN_1802b2620 @ 0x1802b2620 */

undefined8 * FUN_1802b2620(undefined8 param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  puVar5 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x1c8,8,3,0xfffffffffffffffe);
  *puVar5 = rglAsset_metadata::vftable;
  *puVar5 = rglAsset_metadata_material::vftable;
  uVar3 = DAT_180a6f218._4_4_;
  uVar2 = (undefined4)DAT_180a6f218;
  uVar1 = DAT_180a6f210._4_4_;
  *(undefined4 *)(puVar5 + 1) = (undefined4)DAT_180a6f210;
  *(undefined4 *)((longlong)puVar5 + 0xc) = uVar1;
  *(undefined4 *)(puVar5 + 2) = uVar2;
  *(undefined4 *)((longlong)puVar5 + 0x14) = uVar3;
  FUN_1802b3cc0(puVar5 + 3);
  if (param_2 != 0) {
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    puVar5[1] = *(undefined8 *)(param_2 + 8);
    puVar5[2] = uVar4;
    *(undefined4 *)(puVar5 + 3) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)((longlong)puVar5 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    uVar4 = *(undefined8 *)(param_2 + 0x28);
    puVar5[4] = *(undefined8 *)(param_2 + 0x20);
    puVar5[5] = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 0x38);
    puVar5[6] = *(undefined8 *)(param_2 + 0x30);
    puVar5[7] = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 0x48);
    puVar5[8] = *(undefined8 *)(param_2 + 0x40);
    puVar5[9] = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 0x58);
    puVar5[10] = *(undefined8 *)(param_2 + 0x50);
    puVar5[0xb] = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 0x68);
    puVar5[0xc] = *(undefined8 *)(param_2 + 0x60);
    puVar5[0xd] = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 0x78);
    puVar5[0xe] = *(undefined8 *)(param_2 + 0x70);
    puVar5[0xf] = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 0x88);
    puVar5[0x10] = *(undefined8 *)(param_2 + 0x80);
    puVar5[0x11] = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 0x98);
    puVar5[0x12] = *(undefined8 *)(param_2 + 0x90);
    puVar5[0x13] = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 0xa8);
    puVar5[0x14] = *(undefined8 *)(param_2 + 0xa0);
    puVar5[0x15] = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 0xb8);
    puVar5[0x16] = *(undefined8 *)(param_2 + 0xb0);
    puVar5[0x17] = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 200);
    puVar5[0x18] = *(undefined8 *)(param_2 + 0xc0);
    puVar5[0x19] = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 0xd8);
    puVar5[0x1a] = *(undefined8 *)(param_2 + 0xd0);
    puVar5[0x1b] = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 0xe8);
    puVar5[0x1c] = *(undefined8 *)(param_2 + 0xe0);
    puVar5[0x1d] = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 0xf8);
    puVar5[0x1e] = *(undefined8 *)(param_2 + 0xf0);
    puVar5[0x1f] = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 0x108);
    puVar5[0x20] = *(undefined8 *)(param_2 + 0x100);
    puVar5[0x21] = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 0x118);
    puVar5[0x22] = *(undefined8 *)(param_2 + 0x110);
    puVar5[0x23] = uVar4;
    uVar1 = *(undefined4 *)(param_2 + 0x124);
    uVar2 = *(undefined4 *)(param_2 + 0x128);
    uVar3 = *(undefined4 *)(param_2 + 300);
    *(undefined4 *)(puVar5 + 0x24) = *(undefined4 *)(param_2 + 0x120);
    *(undefined4 *)((longlong)puVar5 + 0x124) = uVar1;
    *(undefined4 *)(puVar5 + 0x25) = uVar2;
    *(undefined4 *)((longlong)puVar5 + 300) = uVar3;
    *(undefined4 *)(puVar5 + 0x26) = *(undefined4 *)(param_2 + 0x130);
    *(undefined1 *)((longlong)puVar5 + 0x134) = *(undefined1 *)(param_2 + 0x134);
    if (puVar5 + 0x27 != (undefined8 *)(param_2 + 0x138)) {
      FUN_18026b140(puVar5 + 0x27,*(undefined8 *)(param_2 + 0x138),*(undefined8 *)(param_2 + 0x140))
      ;
    }
    *(undefined4 *)(puVar5 + 0x2b) = *(undefined4 *)(param_2 + 0x158);
    *(undefined4 *)((longlong)puVar5 + 0x15c) = *(undefined4 *)(param_2 + 0x15c);
    *(undefined4 *)(puVar5 + 0x2c) = *(undefined4 *)(param_2 + 0x160);
    *(undefined4 *)((longlong)puVar5 + 0x164) = *(undefined4 *)(param_2 + 0x164);
    uVar4 = *(undefined8 *)(param_2 + 0x170);
    puVar5[0x2d] = *(undefined8 *)(param_2 + 0x168);
    puVar5[0x2e] = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 0x180);
    puVar5[0x2f] = *(undefined8 *)(param_2 + 0x178);
    puVar5[0x30] = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 400);
    puVar5[0x31] = *(undefined8 *)(param_2 + 0x188);
    puVar5[0x32] = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 0x1a0);
    puVar5[0x33] = *(undefined8 *)(param_2 + 0x198);
    puVar5[0x34] = uVar4;
    *(undefined4 *)(puVar5 + 0x35) = *(undefined4 *)(param_2 + 0x1a8);
    *(undefined4 *)((longlong)puVar5 + 0x1ac) = *(undefined4 *)(param_2 + 0x1ac);
    *(undefined4 *)(puVar5 + 0x36) = *(undefined4 *)(param_2 + 0x1b0);
    *(undefined4 *)((longlong)puVar5 + 0x1b4) = *(undefined4 *)(param_2 + 0x1b4);
    *(undefined4 *)(puVar5 + 0x37) = *(undefined4 *)(param_2 + 0x1b8);
    *(undefined4 *)((longlong)puVar5 + 0x1bc) = *(undefined4 *)(param_2 + 0x1bc);
    *(undefined4 *)(puVar5 + 0x38) = *(undefined4 *)(param_2 + 0x1c0);
    *(undefined4 *)((longlong)puVar5 + 0x1c4) = *(undefined4 *)(param_2 + 0x1c4);
  }
  return puVar5;
}




/* FUN_1802b2890 @ 0x1802b2890 */

void FUN_1802b2890(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *local_res8;
  longlong **local_res10;
  
  if (*(longlong *)(param_2 + 0xb0) == 0) {
    plVar1 = *(longlong **)(param_1 + 0xb0);
    if (plVar1 != (longlong *)0x0) {
      local_res8 = plVar1;
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    local_res8 = *(longlong **)(param_2 + 0xb0);
    *(longlong **)(param_2 + 0xb0) = plVar1;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
  }
  else {
    local_res10 = &local_res8;
    local_res8 = *(longlong **)(param_1 + 0xb0);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))();
    }
    resource_remove_warn();
  }
  if (*(longlong *)(param_1 + 0xb0) != 0) {
    *(longlong *)(*(longlong *)(param_1 + 0xb0) + 0xa8) = param_2;
    material_load_textures();
  }
  local_res8 = *(longlong **)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xb0) = 0;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* material_setup_shader_2 @ 0x1802b2980 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void material_setup_shader_2(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  char cVar9;
  undefined4 uVar10;
  char *pcVar11;
  char *pcVar12;
  longlong lVar13;
  ulonglong *puVar14;
  ulonglong uVar15;
  longlong lVar16;
  undefined1 auStack_98 [32];
  undefined4 uStack_78;
  undefined8 uStack_70;
  undefined **ppuStack_68;
  ulonglong *puStack_60;
  undefined4 uStack_58;
  ulonglong auStack_50 [4];
  ulonglong uStack_30;
  
  lVar2 = *(longlong *)(param_1 + 0xb0);
  if (lVar2 == 0) {
    return;
  }
  uStack_70 = 0xfffffffffffffffe;
  uStack_30 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  bVar3 = false;
  uStack_78 = 0;
  pcVar11 = *(char **)(*(longlong *)(lVar2 + 0x1e8) + 0x18);
  pcVar12 = "";
  if (pcVar11 != (char *)0x0) {
    pcVar12 = pcVar11;
  }
  pcVar11 = strstr(pcVar12,"pbr_translucent");
  if (pcVar11 == (char *)0x0) {
    pcVar11 = *(char **)(*(longlong *)(lVar2 + 0x1e8) + 0x18);
    pcVar12 = "";
    if (pcVar11 != (char *)0x0) {
      pcVar12 = pcVar11;
    }
    pcVar11 = strstr(pcVar12,"ship_flag");
    uVar8 = 0;
    if (pcVar11 != (char *)0x0) goto LAB_18026929d;
  }
  else {
LAB_18026929d:
    uVar8 = 1;
  }
  *(undefined1 *)(lVar2 + 0x3c8) = uVar8;
  pcVar11 = "";
  if (*(char **)(lVar2 + 0x18) != (char *)0x0) {
    pcVar11 = *(char **)(lVar2 + 0x18);
  }
  pcVar11 = strstr(pcVar11,"skybox");
  if (pcVar11 == (char *)0x0) {
    pcVar11 = "";
    if (*(char **)(lVar2 + 0x18) != (char *)0x0) {
      pcVar11 = *(char **)(lVar2 + 0x18);
    }
    pcVar11 = strstr(pcVar11,"editor_map_border");
    if (pcVar11 != (char *)0x0) goto LAB_180269336;
    pcVar11 = *(char **)(*(longlong *)(lVar2 + 0x1e8) + 0x18);
    pcVar12 = "";
    if (pcVar11 != (char *)0x0) {
      pcVar12 = pcVar11;
    }
    pcVar11 = strstr(pcVar12,"grass");
    if (pcVar11 != (char *)0x0) goto LAB_180269336;
    pcVar11 = *(char **)(*(longlong *)(lVar2 + 0x1e8) + 0x18);
    pcVar12 = "";
    if (pcVar11 != (char *)0x0) {
      pcVar12 = pcVar11;
    }
    pcVar11 = strstr(pcVar12,"flora");
    if (pcVar11 != (char *)0x0) goto LAB_180269336;
  }
  else {
LAB_180269336:
    *(undefined1 *)(lVar2 + 0x1e2) = 1;
  }
  *(undefined8 *)(lVar2 + 0x1d8) = 0;
  if (DAT_180d95e58 == 0) {
    return;
  }
  lVar13 = FUN_18019c160();
  puVar14 = puStack_60;
  if ((lVar13 != 0) && (cVar9 = material_get_shader_name(lVar2), puVar14 = puStack_60, cVar9 != '\0')) {
    uVar1 = *(undefined8 *)(lVar2 + 0x1e8);
    ppuStack_68 = rglVarString::vftable;
    auStack_50[0] = 0;
    puStack_60 = (ulonglong *)0x0;
    uStack_58 = 0;
    puVar14 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
    *(char *)puVar14 = '\0';
    puStack_60 = puVar14;
    uVar10 = FUN_18074b310(puVar14);
    uVar7 = s_use_virtual_texturing_180af1920._12_4_;
    uVar6 = s_use_virtual_texturing_180af1920._8_4_;
    uVar5 = s_use_virtual_texturing_180af1920._4_4_;
    auStack_50[0] = CONCAT44(auStack_50[0]._4_4_,uVar10);
    *(undefined4 *)puVar14 = s_use_virtual_texturing_180af1920._0_4_;
    *(undefined4 *)((longlong)puVar14 + 4) = uVar5;
    *(undefined4 *)((longlong)puVar14 + 8) = uVar6;
    *(undefined4 *)((longlong)puVar14 + 0xc) = uVar7;
    *(undefined4 *)((longlong)puVar14 + 0x10) = s_use_virtual_texturing_180af1920._16_4_;
    *(undefined2 *)((longlong)puVar14 + 0x14) = s_use_virtual_texturing_180af1920._20_2_;
    uStack_58 = 0x15;
    bVar3 = true;
    uStack_78 = 1;
    lVar13 = shader_parse_flag(uVar1,&ppuStack_68,0);
    if (lVar13 != 0) {
      bVar4 = true;
      goto LAB_180269419;
    }
  }
  bVar4 = false;
LAB_180269419:
  if (bVar3) {
    uStack_78 = 0;
    ppuStack_68 = rglVarString::vftable;
    if (puVar14 != (ulonglong *)0x0) {
      FUN_18074b280(puVar14);
    }
    puStack_60 = (ulonglong *)0x0;
    auStack_50[0] = auStack_50[0] & 0xffffffff00000000;
    ppuStack_68 = rglString_base::vftable;
  }
  if (bVar4) {
    if (*(longlong *)(lVar2 + 0xa8) != 0) {
      *(undefined1 *)(lVar2 + 0x158) = 1;
      FUN_18026acd0(&ppuStack_68,lVar2);
      if (*(undefined ***)(lVar2 + 0x148) != ppuStack_68) {
        *(undefined2 *)(lVar2 + 0x158) = 0;
      }
    }
    if (*(char *)(lVar2 + 0x158) == '\0') {
      ppuStack_68 = rglConstString<32>::vftable;
      puStack_60 = auStack_50;
      auStack_50[0] = (ulonglong)auStack_50[0]._1_7_ << 8;
      uStack_58 = 0x15;
      strcpy_s((char *)auStack_50,0x20,"use_virtual_texturing");
      uVar15 = shader_parse_flag(*(undefined8 *)(lVar2 + 0x1e8),&ppuStack_68,1);
      *(ulonglong *)(lVar2 + 0x140) = *(ulonglong *)(lVar2 + 0x140) & ~uVar15;
      FUN_18026a1f0(lVar2);
    }
    else {
      if (*(longlong *)(lVar2 + 0xb8) != 0) {
        *(undefined8 *)(*(longlong *)(lVar2 + 0xb8) + 0x348) = *(undefined8 *)(lVar2 + 0x148);
        *(undefined4 *)(*(longlong *)(lVar2 + 0xb8) + 0x350) = 0;
      }
      if (*(longlong *)(lVar2 + 200) != 0) {
        *(undefined8 *)(*(longlong *)(lVar2 + 200) + 0x348) = *(undefined8 *)(lVar2 + 0x148);
        *(undefined4 *)(*(longlong *)(lVar2 + 200) + 0x350) = 1;
      }
      if (*(longlong *)(lVar2 + 0xd8) != 0) {
        *(undefined8 *)(*(longlong *)(lVar2 + 0xd8) + 0x348) = *(undefined8 *)(lVar2 + 0x148);
        *(undefined4 *)(*(longlong *)(lVar2 + 0xd8) + 0x350) = 2;
      }
      ppuStack_68 = rglConstString<32>::vftable;
      puStack_60 = auStack_50;
      auStack_50[0] = (ulonglong)auStack_50[0]._1_7_ << 8;
      uStack_58 = 0x15;
      strcpy_s((char *)auStack_50,0x20,"use_virtual_texturing");
      uVar15 = shader_parse_flag(*(undefined8 *)(lVar2 + 0x1e8),&ppuStack_68,1);
      *(ulonglong *)(lVar2 + 0x140) = *(ulonglong *)(lVar2 + 0x140) | uVar15;
      FUN_18026a1f0(lVar2);
      *(undefined2 *)(lVar2 + 0x3c9) = 0xffff;
      ppuStack_68 = rglString_base::vftable;
      *(undefined4 *)(lVar2 + 0x1d8) = 1;
      lVar13 = FUN_18019c160();
      if ((*(longlong *)(lVar2 + 0xa8) != 0) &&
         (lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar2 + 0xa8) + 0x88) + 8), lVar16 != 0
         )) {
        ppuStack_68 = rglVarString::vftable;
        auStack_50[0] = 0;
        puStack_60 = (ulonglong *)0x0;
        uStack_58 = 0;
        lVar16 = FUN_18019ba90(DAT_180d95e58,*(undefined4 *)(lVar16 + 4),&ppuStack_68);
        puStack_60 = (ulonglong *)0x0;
        auStack_50[0] = auStack_50[0] & 0xffffffff00000000;
        ppuStack_68 = rglString_base::vftable;
        if (lVar16 != 0) {
          lVar13 = lVar16;
        }
      }
      *(longlong *)(lVar2 + 0x1d0) = lVar13;
      if (*(longlong *)(lVar2 + 0xa8) != 0) {
        *(undefined1 *)(lVar2 + 0x159) = 1;
        FUN_18026acd0(&ppuStack_68,lVar2);
        if (*(ulonglong **)(lVar2 + 0x150) != puStack_60) {
          *(undefined1 *)(lVar2 + 0x159) = 0;
        }
      }
      if (*(char *)(lVar2 + 0x159) != '\0') {
        if (*(longlong *)(lVar2 + 0xc0) != 0) {
          *(undefined8 *)(*(longlong *)(lVar2 + 0xc0) + 0x348) = *(undefined8 *)(lVar2 + 0x150);
          *(undefined4 *)(*(longlong *)(lVar2 + 0xc0) + 0x350) = 0;
        }
        if (*(longlong *)(lVar2 + 0xd0) != 0) {
          *(undefined8 *)(*(longlong *)(lVar2 + 0xd0) + 0x348) = *(undefined8 *)(lVar2 + 0x150);
          *(undefined4 *)(*(longlong *)(lVar2 + 0xd0) + 0x350) = 1;
        }
        *(undefined4 *)(lVar2 + 0x1dc) = 1;
      }
    }
  }
  return;
}




/* FUN_1802b29a0 @ 0x1802b29a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802b29a0(undefined4 *param_1,longlong param_2)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  longlong lVar11;
  byte *pbVar12;
  uint *puVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  int iVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  longlong lVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined8 *puVar23;
  char *_Src;
  char *pcVar24;
  undefined **ppuVar25;
  ulonglong uVar26;
  undefined4 uVar27;
  undefined4 *puVar28;
  uint uVar29;
  undefined1 auStack_d58 [32];
  uint local_d38;
  undefined4 *local_d30;
  ulonglong local_d28;
  undefined8 *local_d20;
  longlong local_d18;
  undefined8 local_d10;
  undefined **local_d08;
  char *local_d00;
  undefined4 local_cf8;
  char local_cf0 [72];
  undefined **local_ca8;
  byte *local_ca0;
  int local_c98;
  byte local_c90 [1032];
  undefined **local_888;
  byte *local_880;
  int local_878;
  byte local_870 [1032];
  undefined **local_468;
  byte *local_460;
  int local_458;
  byte local_450 [1032];
  ulonglong local_48;
  
  local_d10 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_d58;
  puVar13 = *(uint **)(param_2 + 8);
  local_d38 = *puVar13;
  *(uint **)(param_2 + 8) = puVar13 + 2;
  uVar17 = 0;
  uVar27 = 0;
  uVar2 = puVar13[2];
  *(uint **)(param_2 + 8) = puVar13 + 3;
  local_d30 = param_1;
  local_d18 = param_2;
  if (uVar2 != 0) {
    uVar21 = (ulonglong)uVar2;
    uVar22 = uVar17;
    do {
      local_888 = rglConstString<1024>::vftable;
      local_880 = local_870;
      local_878 = 0;
      local_870[0] = 0;
      uVar2 = **(uint **)(param_2 + 8);
      puVar13 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar13;
      if (uVar2 != 0) {
        (*(code *)rglConstString<1024>::vftable[3])(&local_888,puVar13,uVar2);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
      }
      ppuVar25 = &PTR_s_render_front_to_back_180d03510;
      uVar26 = uVar17;
      do {
        lVar11 = -1;
        do {
          lVar11 = lVar11 + 1;
        } while ((*ppuVar25)[lVar11] != '\0');
        iVar16 = (int)lVar11;
        if (local_878 == iVar16) {
          if (local_878 != 0) {
            pbVar12 = local_880;
            do {
              pbVar1 = pbVar12 + ((longlong)*ppuVar25 - (longlong)local_880);
              iVar16 = (uint)*pbVar12 - (uint)*pbVar1;
              if (iVar16 != 0) break;
              pbVar12 = pbVar12 + 1;
            } while (*pbVar1 != 0);
          }
LAB_1802b2b0e:
          if (iVar16 == 0) {
            uVar22 = (ulonglong)((uint)uVar22 | (&DAT_180d03518)[uVar26 * 4]);
            break;
          }
        }
        else if (local_878 == 0) goto LAB_1802b2b0e;
        uVar26 = uVar26 + 1;
        ppuVar25 = ppuVar25 + 2;
      } while ((longlong)ppuVar25 < 0x180d03660);
      uVar27 = (undefined4)uVar22;
      local_888 = rglString_base::vftable;
      uVar21 = uVar21 - 1;
    } while (uVar21 != 0);
  }
  puVar28 = local_d30;
  *local_d30 = uVar27;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  local_d30[1] = 0;
  uVar2 = **(uint **)(param_2 + 8);
  *(uint **)(param_2 + 8) = *(uint **)(param_2 + 8) + 1;
  if (uVar2 != 0) {
    uVar22 = (ulonglong)uVar2;
    do {
      local_468 = rglConstString<1024>::vftable;
      local_460 = local_450;
      local_458 = 0;
      local_450[0] = 0;
      uVar2 = **(uint **)(param_2 + 8);
      puVar13 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar13;
      if (uVar2 != 0) {
        (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar13,uVar2);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
      }
      ppuVar25 = &PTR_s_bumpmap_180d03660;
      uVar21 = uVar17;
      do {
        lVar11 = -1;
        do {
          lVar11 = lVar11 + 1;
        } while ((*ppuVar25)[lVar11] != '\0');
        iVar16 = (int)lVar11;
        if (local_458 == iVar16) {
          if (local_458 != 0) {
            pbVar12 = local_460;
            do {
              pbVar1 = pbVar12 + ((longlong)*ppuVar25 - (longlong)local_460);
              iVar16 = (uint)*pbVar12 - (uint)*pbVar1;
              if (iVar16 != 0) break;
              pbVar12 = pbVar12 + 1;
            } while (*pbVar1 != 0);
          }
LAB_1802b2c5e:
          if (iVar16 == 0) {
            puVar28[1] = puVar28[1] | (&DAT_180d03668)[uVar21 * 4];
            break;
          }
        }
        else if (local_458 == 0) goto LAB_1802b2c5e;
        uVar21 = uVar21 + 1;
        ppuVar25 = ppuVar25 + 2;
      } while ((longlong)ppuVar25 < 0x180d036c0);
      local_468 = rglString_base::vftable;
      uVar22 = uVar22 - 1;
    } while (uVar22 != 0);
  }
  uVar29 = local_d38;
  local_ca8 = rglConstString<1024>::vftable;
  local_ca0 = local_c90;
  local_c98 = 0;
  local_c90[0] = 0;
  uVar2 = **(uint **)(param_2 + 8);
  puVar13 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar13;
  if (uVar2 != 0) {
    (*(code *)rglConstString<1024>::vftable[3])(&local_ca8,puVar13,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
  }
  ppuVar25 = &PTR_s_no_alpha_blend_180d036c0;
  do {
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while ((*ppuVar25)[lVar11] != '\0');
    iVar16 = (int)lVar11;
    if (local_c98 == iVar16) {
      if (local_c98 != 0) {
        pbVar12 = local_ca0;
        do {
          pbVar1 = pbVar12 + ((longlong)*ppuVar25 - (longlong)local_ca0);
          iVar16 = (uint)*pbVar12 - (uint)*pbVar1;
          if (iVar16 != 0) break;
          pbVar12 = pbVar12 + 1;
        } while (*pbVar1 != 0);
      }
LAB_1802b2d5e:
      if (iVar16 == 0) {
        *(undefined1 *)(puVar28 + 0x47) = (&DAT_180d036c8)[(longlong)(int)uVar17 * 0x10];
        break;
      }
    }
    else if (local_c98 == 0) goto LAB_1802b2d5e;
    uVar17 = (ulonglong)((int)uVar17 + 1);
    ppuVar25 = ppuVar25 + 2;
  } while ((longlong)ppuVar25 < 0x180d03780);
  local_ca8 = rglString_base::vftable;
  uVar8 = (*(undefined8 **)(param_2 + 8))[1];
  *(undefined8 *)(puVar28 + 2) = **(undefined8 **)(param_2 + 8);
  *(undefined8 *)(puVar28 + 4) = uVar8;
  lVar11 = *(longlong *)(param_2 + 8);
  puVar13 = (uint *)(lVar11 + 0x10);
  *(uint **)(param_2 + 8) = puVar13;
  uVar2 = *puVar13;
  *(longlong *)(param_2 + 8) = lVar11 + 0x14;
  uVar8 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  *(ulonglong *)(puVar28 + 6) = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  *(undefined8 *)(puVar28 + 8) = uVar8;
  uVar8 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  *(ulonglong *)(puVar28 + 10) = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  *(undefined8 *)(puVar28 + 0xc) = uVar8;
  uVar8 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  *(ulonglong *)(puVar28 + 0xe) = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  *(undefined8 *)(puVar28 + 0x10) = uVar8;
  uVar8 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  *(ulonglong *)(puVar28 + 0x12) = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  *(undefined8 *)(puVar28 + 0x14) = uVar8;
  uVar8 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  *(ulonglong *)(puVar28 + 0x16) = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  *(undefined8 *)(puVar28 + 0x18) = uVar8;
  uVar8 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  *(ulonglong *)(puVar28 + 0x1a) = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  *(undefined8 *)(puVar28 + 0x1c) = uVar8;
  uVar8 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  *(ulonglong *)(puVar28 + 0x1e) = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  *(undefined8 *)(puVar28 + 0x20) = uVar8;
  uVar8 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  *(ulonglong *)(puVar28 + 0x22) = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  *(undefined8 *)(puVar28 + 0x24) = uVar8;
  uVar8 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  *(ulonglong *)(puVar28 + 0x26) = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  *(undefined8 *)(puVar28 + 0x28) = uVar8;
  uVar8 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  *(ulonglong *)(puVar28 + 0x2a) = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  *(undefined8 *)(puVar28 + 0x2c) = uVar8;
  uVar8 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  *(ulonglong *)(puVar28 + 0x2e) = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  *(undefined8 *)(puVar28 + 0x30) = uVar8;
  uVar8 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  *(ulonglong *)(puVar28 + 0x32) = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  *(undefined8 *)(puVar28 + 0x34) = uVar8;
  uVar8 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  *(ulonglong *)(puVar28 + 0x36) = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  *(undefined8 *)(puVar28 + 0x38) = uVar8;
  uVar8 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  *(ulonglong *)(puVar28 + 0x3a) = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  *(undefined8 *)(puVar28 + 0x3c) = uVar8;
  uVar10 = DAT_180a6f218._4_4_;
  uVar9 = (undefined4)DAT_180a6f218;
  uVar27 = DAT_180a6f210._4_4_;
  puVar28[0x3e] = (undefined4)DAT_180a6f210;
  puVar28[0x3f] = uVar27;
  puVar28[0x40] = uVar9;
  puVar28[0x41] = uVar10;
  uVar8 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  *(ulonglong *)(puVar28 + 0x42) = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  *(undefined8 *)(puVar28 + 0x44) = uVar8;
  puVar14 = *(undefined4 **)(param_2 + 8);
  if (0 < (int)uVar2) {
    uVar17 = (ulonglong)uVar2;
    do {
      piVar3 = *(int **)(param_2 + 8);
      iVar16 = *piVar3;
      *(int **)(param_2 + 8) = piVar3 + 1;
      iVar4 = piVar3[1];
      iVar5 = piVar3[2];
      iVar6 = piVar3[3];
      iVar7 = piVar3[4];
      *(int **)(param_2 + 8) = piVar3 + 5;
      piVar3 = puVar28 + (longlong)iVar16 * 4 + 6;
      *piVar3 = iVar4;
      piVar3[1] = iVar5;
      piVar3[2] = iVar6;
      piVar3[3] = iVar7;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
    puVar14 = *(undefined4 **)(param_2 + 8);
  }
  puVar28[0x46] = *puVar14;
  lVar11 = *(longlong *)(param_2 + 8);
  puVar13 = (uint *)(lVar11 + 4);
  *(uint **)(param_2 + 8) = puVar13;
  uVar2 = *puVar13;
  local_d28 = (ulonglong)uVar2;
  puVar14 = (undefined4 *)(lVar11 + 8);
  *(undefined4 **)(param_2 + 8) = puVar14;
  if (0 < (int)uVar2) {
    do {
      local_d08 = rglConstString<64>::vftable;
      local_d00 = local_cf0;
      local_cf8 = 0;
      local_cf0[0] = '\0';
      uVar2 = **(uint **)(param_2 + 8);
      *(uint **)(param_2 + 8) = *(uint **)(param_2 + 8) + 1;
      if (uVar2 != 0) {
        (*(code *)rglConstString<64>::vftable[3])(&local_d08);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
      }
      puVar15 = (undefined8 *)0x0;
      puVar23 = *(undefined8 **)(puVar28 + 0x4a);
      if (puVar23 < *(undefined8 **)(puVar28 + 0x4c)) {
        *(undefined8 **)(puVar28 + 0x4a) = puVar23 + 0xb;
        *puVar23 = rglString_base::vftable;
        puVar23[1] = 0;
        *(undefined4 *)(puVar23 + 2) = 0;
        *puVar23 = rglConstString<64>::vftable;
        puVar23[1] = puVar23 + 3;
        *(undefined4 *)(puVar23 + 2) = 0;
        *(undefined1 *)(puVar23 + 3) = 0;
        *(undefined4 *)(puVar23 + 2) = local_cf8;
        pcVar24 = "";
        if (local_d00 != (char *)0x0) {
          pcVar24 = local_d00;
        }
        local_d20 = puVar23;
        strcpy_s((char *)puVar23[1],0x40,pcVar24);
      }
      else {
        puVar19 = *(undefined8 **)(puVar28 + 0x48);
        lVar11 = ((longlong)puVar23 - (longlong)puVar19) / 0x58;
        if (lVar11 == 0) {
          lVar11 = 1;
LAB_1802b3026:
          puVar15 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 * 0x58);
          puVar23 = *(undefined8 **)(puVar28 + 0x4a);
          puVar19 = *(undefined8 **)(puVar28 + 0x48);
        }
        else {
          lVar11 = lVar11 * 2;
          if (lVar11 != 0) goto LAB_1802b3026;
        }
        puVar18 = puVar15;
        if (puVar19 != puVar23) {
          lVar20 = (longlong)puVar19 - (longlong)puVar15;
          do {
            *puVar18 = rglString_base::vftable;
            puVar18[1] = 0;
            *(undefined4 *)(puVar18 + 2) = 0;
            *puVar18 = rglConstString<64>::vftable;
            puVar18[1] = puVar18 + 3;
            *(undefined4 *)(puVar18 + 2) = 0;
            *(undefined1 *)(puVar18 + 3) = 0;
            *(undefined4 *)(puVar18 + 2) = *(undefined4 *)((longlong)puVar18 + lVar20 + 0x10);
            pcVar24 = *(char **)((longlong)puVar18 + lVar20 + 8);
            _Src = "";
            if (pcVar24 != (char *)0x0) {
              _Src = pcVar24;
            }
            local_d20 = puVar18;
            strcpy_s((char *)puVar18[1],0x40,_Src);
            puVar18 = puVar18 + 0xb;
            puVar28 = local_d30;
            param_2 = local_d18;
          } while ((undefined8 *)((longlong)puVar18 + lVar20) != puVar23);
        }
        *puVar18 = rglString_base::vftable;
        puVar18[1] = 0;
        *(undefined4 *)(puVar18 + 2) = 0;
        *puVar18 = rglConstString<64>::vftable;
        puVar18[1] = puVar18 + 3;
        *(undefined4 *)(puVar18 + 2) = 0;
        *(undefined1 *)(puVar18 + 3) = 0;
        *(undefined4 *)(puVar18 + 2) = local_cf8;
        pcVar24 = "";
        if (local_d00 != (char *)0x0) {
          pcVar24 = local_d00;
        }
        local_d20 = puVar18;
        strcpy_s((char *)puVar18[1],0x40,pcVar24);
        puVar23 = *(undefined8 **)(puVar28 + 0x4a);
        puVar19 = *(undefined8 **)(puVar28 + 0x48);
        if (puVar19 != puVar23) {
          do {
            (**(code **)*puVar19)(puVar19,0);
            puVar19 = puVar19 + 0xb;
          } while (puVar19 != puVar23);
          puVar19 = *(undefined8 **)(puVar28 + 0x48);
        }
        if (puVar19 != (undefined8 *)0x0) {
          FUN_18074b280(puVar19);
        }
        *(undefined8 **)(puVar28 + 0x48) = puVar15;
        *(undefined8 **)(puVar28 + 0x4a) = puVar18 + 0xb;
        *(undefined8 **)(puVar28 + 0x4c) = puVar15 + lVar11 * 0xb;
      }
      local_d28 = local_d28 - 1;
    } while (local_d28 != 0);
    puVar14 = *(undefined4 **)(param_2 + 8);
    uVar29 = local_d38;
  }
  puVar28[0x50] = *puVar14;
  puVar14 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar14;
  puVar28[0x51] = *puVar14;
  puVar14 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar14;
  puVar28[0x52] = *puVar14;
  puVar14 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar14;
  puVar28[0x53] = *puVar14;
  lVar11 = *(longlong *)(param_2 + 8);
  puVar28[0x54] = *(undefined4 *)(lVar11 + 4);
  puVar28[0x55] = *(undefined4 *)(lVar11 + 8);
  puVar28[0x56] = *(undefined4 *)(lVar11 + 0xc);
  puVar28[0x57] = *(undefined4 *)(lVar11 + 0x10);
  puVar28[0x58] = *(undefined4 *)(lVar11 + 0x14);
  puVar28[0x59] = *(undefined4 *)(lVar11 + 0x18);
  puVar28[0x5a] = *(undefined4 *)(lVar11 + 0x1c);
  puVar28[0x5b] = *(undefined4 *)(lVar11 + 0x20);
  puVar28[0x5c] = *(undefined4 *)(lVar11 + 0x24);
  puVar28[0x5d] = *(undefined4 *)(lVar11 + 0x28);
  puVar28[0x5e] = *(undefined4 *)(lVar11 + 0x2c);
  puVar28[0x5f] = *(undefined4 *)(lVar11 + 0x30);
  puVar28[0x60] = *(undefined4 *)(lVar11 + 0x34);
  puVar28[0x61] = *(undefined4 *)(lVar11 + 0x38);
  puVar28[0x62] = *(undefined4 *)(lVar11 + 0x3c);
  puVar28[99] = *(undefined4 *)(lVar11 + 0x40);
  *(undefined4 **)(param_2 + 8) = (undefined4 *)(lVar11 + 0x44);
  puVar28[100] = *(undefined4 *)(lVar11 + 0x44);
  puVar14 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar14;
  puVar28[0x65] = *puVar14;
  puVar14 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar14;
  puVar28[0x66] = *puVar14;
  puVar14 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar14;
  puVar28[0x67] = *puVar14;
  puVar14 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar14;
  puVar28[0x68] = *puVar14;
  puVar14 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar14;
  if (uVar29 != 0) {
    puVar28[0x69] = *puVar14;
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
    puVar14 = *(undefined4 **)(param_2 + 8);
  }
  puVar28[0x6a] = *puVar14;
  puVar14 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar14;
  if (1 < uVar29) {
    puVar28[0x6b] = *puVar14;
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  }
  return;
}




/* FUN_1802b3390 @ 0x1802b3390 */

void FUN_1802b3390(uint *param_1,longlong *param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined **ppuVar12;
  uint *puVar13;
  ulonglong uVar14;
  
  puVar4 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = 2;
  puVar4 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar4;
  uVar10 = *param_1;
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  uVar14 = 0;
  *puVar4 = 0;
  lVar7 = *param_2;
  lVar5 = param_2[1] + 4;
  param_2[1] = lVar5;
  uVar6 = uVar14;
  if (lVar7 != 0) {
    uVar6 = lVar5 - lVar7;
  }
  if ((ulonglong)((lVar7 - lVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(lVar5 - lVar7) + 4);
    lVar5 = param_2[1];
  }
  param_2[1] = lVar5 + 4;
  ppuVar12 = &PTR_s_render_front_to_back_180d03510;
  uVar11 = uVar14;
  do {
    if ((*(uint *)(ppuVar12 + 1) & uVar10) != 0) {
      FUN_180735ec0(param_2,*ppuVar12);
      uVar11 = (ulonglong)((int)uVar11 + 1);
    }
    ppuVar12 = ppuVar12 + 2;
  } while ((longlong)ppuVar12 < 0x180d03660);
  *(int *)(uVar6 + *param_2) = (int)uVar11;
  puVar4 = (undefined4 *)param_2[1];
  uVar10 = param_1[1];
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = 0;
  lVar7 = *param_2;
  lVar5 = param_2[1] + 4;
  param_2[1] = lVar5;
  uVar6 = uVar14;
  if (lVar7 != 0) {
    uVar6 = lVar5 - lVar7;
  }
  if ((ulonglong)((lVar7 - lVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(lVar5 - lVar7) + 4);
    lVar5 = param_2[1];
  }
  param_2[1] = lVar5 + 4;
  ppuVar12 = &PTR_s_bumpmap_180d03660;
  uVar11 = uVar14;
  do {
    if ((*(uint *)(ppuVar12 + 1) & uVar10) != 0) {
      FUN_180735ec0(param_2,*ppuVar12);
      uVar11 = (ulonglong)((int)uVar11 + 1);
    }
    ppuVar12 = ppuVar12 + 2;
  } while ((longlong)ppuVar12 < 0x180d036c0);
  *(int *)(uVar6 + *param_2) = (int)uVar11;
  pcVar3 = &DAT_180d036c8;
  uVar6 = uVar14;
  do {
    if (*pcVar3 == (char)param_1[0x47]) {
      FUN_180735ec0(param_2,(&PTR_s_no_alpha_blend_180d036c0)[(longlong)(int)uVar6 * 2]);
      break;
    }
    uVar6 = (ulonglong)((int)uVar6 + 1);
    pcVar3 = pcVar3 + 0x10;
  } while ((longlong)pcVar3 < 0x180d03788);
  puVar9 = (uint *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (0x10 - *param_2));
    puVar9 = (uint *)param_2[1];
  }
  uVar10 = param_1[3];
  uVar1 = param_1[4];
  uVar2 = param_1[5];
  puVar13 = param_1 + 6;
  *puVar9 = param_1[2];
  puVar9[1] = uVar10;
  puVar9[2] = uVar1;
  puVar9[3] = uVar2;
  param_2[1] = param_2[1] + 0x10;
  lVar7 = 0x10;
  puVar4 = (undefined4 *)param_2[1];
  puVar9 = puVar13;
  uVar6 = uVar14;
  do {
    if ((*(longlong *)puVar9 != DAT_180a6f210) || (*(longlong *)(puVar9 + 2) != DAT_180a6f218)) {
      uVar6 = (ulonglong)((int)uVar6 + 1);
    }
    puVar9 = puVar9 + 4;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = (int)uVar6;
  param_2[1] = param_2[1] + 4;
  uVar6 = uVar14;
  puVar9 = puVar13;
  do {
    puVar8 = (uint *)param_2[1];
    if ((*(longlong *)puVar13 != DAT_180a6f210) || (*(longlong *)(puVar13 + 2) != DAT_180a6f218)) {
      if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
        puVar8 = (uint *)param_2[1];
      }
      *puVar8 = (uint)uVar6;
      param_2[1] = param_2[1] + 4;
      puVar8 = (uint *)param_2[1];
      if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)puVar8 + (0x10 - *param_2));
        puVar8 = (uint *)param_2[1];
      }
      uVar10 = puVar9[1];
      uVar1 = puVar9[2];
      uVar2 = puVar9[3];
      *puVar8 = *puVar9;
      puVar8[1] = uVar10;
      puVar8[2] = uVar1;
      puVar8[3] = uVar2;
      param_2[1] = param_2[1] + 0x10;
      puVar8 = (uint *)param_2[1];
    }
    uVar10 = (uint)uVar6 + 1;
    uVar6 = (ulonglong)uVar10;
    puVar13 = puVar13 + 4;
    puVar9 = puVar9 + 4;
  } while ((int)uVar10 < 0x10);
  uVar10 = param_1[0x46];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (uint *)param_2[1];
  }
  *puVar8 = uVar10;
  puVar4 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar4;
  lVar7 = *(longlong *)(param_1 + 0x4a);
  lVar5 = *(longlong *)(param_1 + 0x48);
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = (int)((lVar7 - lVar5) / 0x58);
  param_2[1] = param_2[1] + 4;
  puVar9 = (uint *)param_2[1];
  lVar7 = *(longlong *)(param_1 + 0x4a) - *(longlong *)(param_1 + 0x48) >> 0x3f;
  uVar6 = uVar14;
  if ((*(longlong *)(param_1 + 0x4a) - *(longlong *)(param_1 + 0x48)) / 0x58 + lVar7 != lVar7) {
    do {
      FUN_180735fa0(param_2,uVar14 * 0x58 + *(longlong *)(param_1 + 0x48));
      uVar10 = (int)uVar6 + 1;
      uVar14 = (ulonglong)(int)uVar10;
      uVar6 = (ulonglong)uVar10;
    } while (uVar14 < (ulonglong)
                      ((*(longlong *)(param_1 + 0x4a) - *(longlong *)(param_1 + 0x48)) / 0x58));
    puVar9 = (uint *)param_2[1];
  }
  uVar10 = param_1[0x50];
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (uint *)param_2[1];
  }
  *puVar9 = uVar10;
  puVar9 = (uint *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar10 = param_1[0x51];
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (uint *)param_2[1];
  }
  *puVar9 = uVar10;
  puVar9 = (uint *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar10 = param_1[0x52];
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (uint *)param_2[1];
  }
  *puVar9 = uVar10;
  puVar9 = (uint *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar10 = param_1[0x53];
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (uint *)param_2[1];
  }
  *puVar9 = uVar10;
  puVar9 = (uint *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (0x10 - *param_2));
    puVar9 = (uint *)param_2[1];
  }
  *puVar9 = param_1[0x54];
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(uint *)(lVar7 + 4) = param_1[0x55];
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(uint *)(lVar7 + 4) = param_1[0x56];
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(uint *)(lVar7 + 4) = param_1[0x57];
  puVar9 = (uint *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (0x10 - *param_2));
    puVar9 = (uint *)param_2[1];
  }
  *puVar9 = param_1[0x58];
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(uint *)(lVar7 + 4) = param_1[0x59];
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(uint *)(lVar7 + 4) = param_1[0x5a];
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(uint *)(lVar7 + 4) = param_1[0x5b];
  puVar9 = (uint *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (0x10 - *param_2));
    puVar9 = (uint *)param_2[1];
  }
  *puVar9 = param_1[0x5c];
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(uint *)(lVar7 + 4) = param_1[0x5d];
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(uint *)(lVar7 + 4) = param_1[0x5e];
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(uint *)(lVar7 + 4) = param_1[0x5f];
  puVar9 = (uint *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (0x10 - *param_2));
    puVar9 = (uint *)param_2[1];
  }
  *puVar9 = param_1[0x60];
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(uint *)(lVar7 + 4) = param_1[0x61];
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(uint *)(lVar7 + 4) = param_1[0x62];
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(uint *)(lVar7 + 4) = param_1[99];
  puVar9 = (uint *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar10 = param_1[100];
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (uint *)param_2[1];
  }
  *puVar9 = uVar10;
  puVar9 = (uint *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar10 = param_1[0x65];
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (uint *)param_2[1];
  }
  *puVar9 = uVar10;
  puVar9 = (uint *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar10 = param_1[0x66];
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (uint *)param_2[1];
  }
  *puVar9 = uVar10;
  puVar9 = (uint *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar10 = param_1[0x67];
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (uint *)param_2[1];
  }
  *puVar9 = uVar10;
  puVar9 = (uint *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar10 = param_1[0x68];
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (uint *)param_2[1];
  }
  *puVar9 = uVar10;
  puVar9 = (uint *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar10 = param_1[0x69];
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (uint *)param_2[1];
  }
  *puVar9 = uVar10;
  puVar9 = (uint *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar10 = param_1[0x6a];
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (uint *)param_2[1];
  }
  *puVar9 = uVar10;
  puVar9 = (uint *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar10 = param_1[0x6b];
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    *(uint *)param_2[1] = uVar10;
  }
  else {
    *puVar9 = uVar10;
  }
  param_2[1] = param_2[1] + 4;
  return;
}




/* FUN_1802b3cc0 @ 0x1802b3cc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1802b3cc0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined4 *)param_1 = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined4 *)(param_1 + 0x27) = 0x11;
  *param_1 = 0;
  uVar1 = DAT_180a6f218;
  param_1[1] = DAT_180a6f210;
  param_1[2] = uVar1;
  *(undefined4 *)(param_1 + 0x23) = 0;
  *(undefined1 *)((longlong)param_1 + 0x11c) = 0;
  param_1[0x32] = 0;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x144) = 0x3f266666;
  *(undefined4 *)(param_1 + 0x29) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x14c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x35) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1a4) = 0x3f000000;
  *(undefined4 *)((longlong)param_1 + 0x1ac) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x33) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x19c) = 0x3f800000;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  uVar2 = _DAT_180b283f8;
  uVar1 = _DAT_180b283f0;
  param_1[0x2e] = _DAT_180b283f0;
  param_1[0x2f] = uVar2;
  param_1[0x30] = uVar1;
  param_1[0x31] = uVar2;
  uVar1 = DAT_180a6f218;
  param_1[3] = DAT_180a6f210;
  param_1[4] = uVar1;
  uVar1 = DAT_180a6f218;
  param_1[5] = DAT_180a6f210;
  param_1[6] = uVar1;
  uVar1 = DAT_180a6f218;
  param_1[7] = DAT_180a6f210;
  param_1[8] = uVar1;
  uVar1 = DAT_180a6f218;
  param_1[9] = DAT_180a6f210;
  param_1[10] = uVar1;
  uVar1 = DAT_180a6f218;
  param_1[0xb] = DAT_180a6f210;
  param_1[0xc] = uVar1;
  uVar1 = DAT_180a6f218;
  param_1[0xd] = DAT_180a6f210;
  param_1[0xe] = uVar1;
  uVar1 = DAT_180a6f218;
  param_1[0xf] = DAT_180a6f210;
  param_1[0x10] = uVar1;
  uVar1 = DAT_180a6f218;
  param_1[0x11] = DAT_180a6f210;
  param_1[0x12] = uVar1;
  uVar1 = DAT_180a6f218;
  param_1[0x13] = DAT_180a6f210;
  param_1[0x14] = uVar1;
  uVar1 = DAT_180a6f218;
  param_1[0x15] = DAT_180a6f210;
  param_1[0x16] = uVar1;
  uVar1 = DAT_180a6f218;
  param_1[0x17] = DAT_180a6f210;
  param_1[0x18] = uVar1;
  uVar1 = DAT_180a6f218;
  param_1[0x19] = DAT_180a6f210;
  param_1[0x1a] = uVar1;
  uVar1 = DAT_180a6f218;
  param_1[0x1b] = DAT_180a6f210;
  param_1[0x1c] = uVar1;
  uVar1 = DAT_180a6f218;
  param_1[0x1d] = DAT_180a6f210;
  param_1[0x1e] = uVar1;
  uVar1 = DAT_180a6f218;
  param_1[0x1f] = DAT_180a6f210;
  param_1[0x20] = uVar1;
  uVar1 = DAT_180a6f218;
  param_1[0x21] = DAT_180a6f210;
  param_1[0x22] = uVar1;
  return param_1;
}




/* FUN_1802b3e80 @ 0x1802b3e80 */

void FUN_1802b3e80(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = 0;
  puVar4 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar4;
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (0x10 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  *puVar4 = *(undefined4 *)(param_1 + 8);
  puVar4[1] = uVar1;
  puVar4[2] = uVar2;
  puVar4[3] = uVar3;
  param_2[1] = param_2[1] + 0x10;
  FUN_1802b3390(param_1 + 0x18,param_2);
  return;
}




/* FUN_1802b3f20 @ 0x1802b3f20 */

void FUN_1802b3f20(longlong param_1,longlong param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  puVar1 = *(undefined4 **)(param_2 + 8);
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  uVar4 = puVar1[3];
  *(undefined4 *)(param_1 + 8) = *puVar1;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x10;
  FUN_1802b29a0(param_1 + 0x18);
  return;
}




/* FUN_1802b3f40 @ 0x1802b3f40 */

undefined8 * FUN_1802b3f40(undefined8 *param_1,ulonglong param_2)

{
  particle_interpolator_def_destructor(param_1 + 1);
  *param_1 = rglAsset_metadata::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1802b3fa0 @ 0x1802b3fa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_1802b3fa0(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  *(undefined8 *)(param_1 + 0x1b) = 0;
  *(undefined8 *)(param_1 + 0x1d) = 0;
  *(undefined8 *)(param_1 + 0x1f) = 0;
  *(undefined8 *)(param_1 + 0x21) = 0;
  *(undefined8 *)(param_1 + 0x23) = 0;
  *(undefined8 *)(param_1 + 0x25) = 0;
  *(undefined8 *)(param_1 + 0x27) = 0;
  *(undefined8 *)(param_1 + 0x29) = 0;
  *(undefined8 *)(param_1 + 0x2b) = 0;
  puVar5 = param_1 + 0x2e;
  *puVar5 = 0;
  param_1[0x2f] = 0x3e4ccccd;
  *(undefined ***)(param_1 + 0x30) = rglInterpolator_base_definition::vftable;
  *(undefined8 *)(param_1 + 0x32) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x36) = 0;
  param_1[0x38] = 3;
  *(undefined ***)(param_1 + 0x30) = rglParticle_system_interpolator_definition::vftable;
  param_1[0x3a] = 0x3f800000;
  param_1[0x3b] = 0x3f800000;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0x3f800000;
  *(undefined ***)(param_1 + 0x3e) = rglInterpolator_base_definition::vftable;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x42) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  param_1[0x46] = 3;
  *(undefined ***)(param_1 + 0x3e) = rglParticle_system_interpolator_definition::vftable;
  param_1[0x48] = 0x3f800000;
  param_1[0x49] = 0x3f800000;
  FUN_1802af7e0(param_1 + 0x4a);
  *param_1 = 0;
  param_1[1] = 1;
  param_1[6] = 0x42c80000;
  uVar1 = _UNK_180b282a8;
  *(undefined8 *)(param_1 + 2) = _DAT_180b282a0;
  *(undefined8 *)(param_1 + 4) = uVar1;
  param_1[7] = 0x3e4ccccd;
  param_1[8] = 0x3e4ccccd;
  uVar4 = DAT_180a6f218._4_4_;
  uVar3 = (undefined4)DAT_180a6f218;
  uVar2 = DAT_180a6f210._4_4_;
  param_1[9] = (undefined4)DAT_180a6f210;
  param_1[10] = uVar2;
  param_1[0xb] = uVar3;
  param_1[0xc] = uVar4;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0xd) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0xf) = uVar1;
  *(undefined8 *)(param_1 + 0x29) = 0;
  param_1[0x2c] = 0x3f800000;
  param_1[0x2b] = 0;
  param_1[0x15] = 0x3f800000;
  param_1[0x130] = 0;
  puVar5[1] = 0x3e4ccccd;
  *puVar5 = 0;
  uVar2 = DAT_180b26e1c;
  (**(code **)(*(longlong *)(param_1 + 0x30) + 0x28))(param_1 + 0x30,DAT_180b26e1c);
  (**(code **)(*(longlong *)(param_1 + 0x30) + 0x38))(param_1 + 0x30,uVar2);
  (**(code **)(*(longlong *)(param_1 + 0x3e) + 0x28))(param_1 + 0x3e,uVar2);
  (**(code **)(*(longlong *)(param_1 + 0x3e) + 0x28))(param_1 + 0x3e,uVar2);
  param_1[0x1c] = 0x3f800000;
  param_1[0x1b] = 0;
  param_1[0x16] = 0;
  param_1[0x140] = 0;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x13c) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x13e) = uVar1;
  *(undefined8 *)(param_1 + 0x17) = 0;
  *(undefined8 *)(param_1 + 0x19) = 0;
  uVar1 = _UNK_180b28758;
  *(undefined8 *)(param_1 + 0x11) = _DAT_180b28750;
  *(undefined8 *)(param_1 + 0x13) = uVar1;
  *(undefined8 *)(param_1 + 0x138) = 0x100000001;
  param_1[0x13a] = 1;
  param_1[0x131] = 0x3f800000;
  param_1[0x132] = 0x3f800000;
  *(undefined8 *)(param_1 + 0x133) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x135) = 0;
  param_1[0x137] = 0;
  param_1[0x141] = 0;
  param_1[0x142] = 0x3f000000;
  *(undefined8 *)(param_1 + 0x143) = 0x3f000000;
  *(undefined8 *)(param_1 + 0x145) = 0x3f800000;
  uVar1 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  *(ulonglong *)(param_1 + 0x122) = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  *(undefined8 *)(param_1 + 0x124) = uVar1;
  param_1[0x126] = 0x3f800000;
  param_1[0x127] = 0x3f800000;
  uVar1 = _UNK_180b28758;
  *(undefined8 *)(param_1 + 0x128) = _DAT_180b28750;
  *(undefined8 *)(param_1 + 0x12a) = uVar1;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 300) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x12e) = uVar1;
  param_1[0x13b] = 0;
  return param_1;
}




/* FUN_1802b4270 @ 0x1802b4270 */

void FUN_1802b4270(longlong param_1)

{
  undefined8 *puVar1;
  undefined1 local_res8 [32];
  
  if ((*(int *)(param_1 + 0xb0) == -1) && (*(int *)(param_1 + 0xb4) == -1)) {
    puVar1 = (undefined8 *)
             gpu_particle_fillrate_info(param_1,local_res8,param_1 + 0xc,*(longlong *)(param_1 + 0x20) + 8);
    *(undefined8 *)(param_1 + 0xb0) = *puVar1;
  }
  return;
}




/* FUN_1802b42c0 @ 0x1802b42c0 */

void FUN_1802b42c0(longlong param_1)

{
  if ((*(int *)(param_1 + 0xb0) != -1) || (*(int *)(param_1 + 0xb4) != -1)) {
    particle_def_map_erase(param_1,param_1 + 0xc);
    *(undefined8 *)(param_1 + 0xb0) = 0xffffffffffffffff;
  }
  return;
}




/* FUN_1802b4300 @ 0x1802b4300 */

undefined8 * FUN_1802b4300(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x528,8,3,0xfffffffffffffffe);
  *puVar1 = rglAsset_metadata::vftable;
  *puVar1 = rglAsset_metadata_gpu_particle::vftable;
  FUN_1802b3fa0(puVar1 + 1);
  if (param_2 != 0) {
    particle_emitter_def_copy(puVar1 + 1,param_2 + 8);
  }
  return puVar1;
}




/* FUN_1802b4390 @ 0x1802b4390 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802b4390(longlong param_1,longlong param_2)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined **ppuVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined4 uVar17;
  undefined1 auStack_498 [32];
  uint local_478;
  undefined8 local_470;
  undefined **local_468;
  byte *local_460;
  int local_458;
  byte local_450 [1032];
  ulonglong local_48;
  
  local_470 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_498;
  uVar14 = **(uint **)(param_2 + 8);
  *(uint **)(param_2 + 8) = *(uint **)(param_2 + 8) + 1;
  local_478 = uVar14;
  uVar17 = FUN_1802ad060(param_1,param_2,param_1);
  FUN_1802ad2d0(uVar17,param_2,param_1 + 4);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  uVar15 = 0;
  *(undefined4 *)(param_1 + 0x4c0) = 0;
  uVar3 = **(uint **)(param_2 + 8);
  *(uint **)(param_2 + 8) = *(uint **)(param_2 + 8) + 1;
  if (uVar3 != 0) {
    uVar16 = (ulonglong)uVar3;
    do {
      local_468 = rglConstString<1024>::vftable;
      local_460 = local_450;
      local_458 = 0;
      local_450[0] = 0;
      uVar14 = **(uint **)(param_2 + 8);
      puVar1 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar1;
      if (uVar14 != 0) {
        (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar1,uVar14);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar14;
      }
      ppuVar12 = &PTR_s_local_emission_direction_180a6fa50;
      uVar13 = uVar15;
      do {
        lVar7 = -1;
        do {
          lVar7 = lVar7 + 1;
        } while ((*ppuVar12)[lVar7] != '\0');
        iVar11 = (int)lVar7;
        if (local_458 == iVar11) {
          if (local_458 != 0) {
            pbVar8 = local_460;
            do {
              pbVar2 = pbVar8 + ((longlong)*ppuVar12 - (longlong)local_460);
              iVar11 = (uint)*pbVar8 - (uint)*pbVar2;
              if (iVar11 != 0) break;
              pbVar8 = pbVar8 + 1;
            } while (*pbVar2 != 0);
          }
LAB_1802b44ee:
          if (iVar11 == 0) {
            *(uint *)(param_1 + 0x4c0) = *(uint *)(param_1 + 0x4c0) | (&DAT_180a6fa58)[uVar13 * 4];
            break;
          }
        }
        else if (local_458 == 0) goto LAB_1802b44ee;
        uVar13 = uVar13 + 1;
        ppuVar12 = ppuVar12 + 2;
      } while ((longlong)ppuVar12 < 0x180a6fb00);
      uVar16 = uVar16 - 1;
      uVar14 = local_478;
    } while (uVar16 != 0);
  }
  local_468 = rglConstString<1024>::vftable;
  local_460 = local_450;
  local_458 = 0;
  local_450[0] = 0;
  uVar3 = **(uint **)(param_2 + 8);
  puVar1 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar1;
  if (uVar3 != 0) {
    (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar1,uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
  }
  ppuVar12 = &PTR_s_color_over_time_180d03780;
  uVar16 = uVar15;
  do {
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while ((*ppuVar12)[lVar7] != '\0');
    iVar11 = (int)lVar7;
    if (local_458 == iVar11) {
      if (local_458 != 0) {
        pbVar8 = local_460;
        do {
          pbVar2 = pbVar8 + ((longlong)*ppuVar12 - (longlong)local_460);
          iVar11 = (uint)*pbVar8 - (uint)*pbVar2;
          if (iVar11 != 0) break;
          pbVar8 = pbVar8 + 1;
        } while (*pbVar2 != 0);
      }
LAB_1802b45fe:
      if (iVar11 == 0) {
        *(undefined4 *)(param_1 + 0x4ec) = (&DAT_180d03788)[(longlong)(int)uVar16 * 4];
        break;
      }
    }
    else if (local_458 == 0) goto LAB_1802b45fe;
    uVar16 = (ulonglong)((int)uVar16 + 1);
    ppuVar12 = ppuVar12 + 2;
  } while ((longlong)ppuVar12 < 0x180d037a0);
  puVar9 = *(undefined4 **)(param_2 + 8);
  *(undefined4 *)(param_1 + 8) = *puVar9;
  *(undefined4 *)(param_1 + 0xc) = puVar9[1];
  *(undefined4 *)(param_1 + 0x10) = puVar9[2];
  *(undefined4 *)(param_1 + 0x14) = puVar9[3];
  *(undefined4 **)(param_2 + 8) = puVar9 + 4;
  *(undefined4 *)(param_1 + 0x18) = puVar9[4];
  puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar9;
  *(undefined4 *)(param_1 + 0x1c) = *puVar9;
  puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar9;
  *(undefined4 *)(param_1 + 0x20) = *puVar9;
  lVar7 = *(longlong *)(param_2 + 8);
  puVar10 = (undefined8 *)(lVar7 + 4);
  *(undefined8 **)(param_2 + 8) = puVar10;
  uVar6 = *(undefined8 *)(lVar7 + 0xc);
  *(undefined8 *)(param_1 + 0x24) = *puVar10;
  *(undefined8 *)(param_1 + 0x2c) = uVar6;
  lVar7 = *(longlong *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(lVar7 + 0x10);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(lVar7 + 0x14);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(lVar7 + 0x18);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(lVar7 + 0x1c);
  if (4 < uVar14) {
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(lVar7 + 0x20);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(lVar7 + 0x24);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(lVar7 + 0x28);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(lVar7 + 0x2c);
  }
  *(undefined4 *)(param_1 + 0x4f0) = *(undefined4 *)(lVar7 + 0x30);
  *(undefined4 *)(param_1 + 0x4f4) = *(undefined4 *)(lVar7 + 0x34);
  *(undefined4 *)(param_1 + 0x4f8) = *(undefined4 *)(lVar7 + 0x38);
  *(undefined4 *)(param_1 + 0x4fc) = *(undefined4 *)(lVar7 + 0x3c);
  *(undefined4 **)(param_2 + 8) = (undefined4 *)(lVar7 + 0x40);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(lVar7 + 0x40);
  puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar9;
  *(undefined4 *)(param_1 + 0x500) = *puVar9;
  puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar9;
  *(undefined4 *)(param_1 + 0x58) = *puVar9;
  puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar9;
  *(undefined4 *)(param_1 + 0x5c) = *puVar9;
  puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar9;
  *(undefined4 *)(param_1 + 100) = *puVar9;
  puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar9;
  *(undefined4 *)(param_1 + 0x60) = *puVar9;
  puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar9;
  *(undefined4 *)(param_1 + 0x4c4) = *puVar9;
  puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar9;
  *(undefined4 *)(param_1 + 0x4c8) = *puVar9;
  puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar9;
  *(undefined4 *)(param_1 + 0x4cc) = *puVar9;
  puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar9;
  *(undefined4 *)(param_1 + 0x4d0) = *puVar9;
  puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar9;
  *(undefined4 *)(param_1 + 0x4d4) = *puVar9;
  puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar9;
  *(undefined4 *)(param_1 + 0x4d8) = *puVar9;
  puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar9;
  *(undefined4 *)(param_1 + 0x4dc) = *puVar9;
  puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar9;
  *(undefined4 *)(param_1 + 0x4e0) = *puVar9;
  puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar9;
  *(undefined4 *)(param_1 + 0x4e4) = *puVar9;
  puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar9;
  *(undefined4 *)(param_1 + 0x4e8) = *puVar9;
  lVar7 = *(longlong *)(param_2 + 8);
  *(undefined4 **)(param_2 + 8) = (undefined4 *)(lVar7 + 4);
  uVar17 = *(undefined4 *)(lVar7 + 8);
  uVar4 = *(undefined4 *)(lVar7 + 0xc);
  uVar5 = *(undefined4 *)(lVar7 + 0x10);
  *(undefined4 *)(param_1 + 0x488) = *(undefined4 *)(lVar7 + 4);
  *(undefined4 *)(param_1 + 0x48c) = uVar17;
  *(undefined4 *)(param_1 + 0x490) = uVar4;
  *(undefined4 *)(param_1 + 0x494) = uVar5;
  puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 0x10);
  *(undefined4 **)(param_2 + 8) = puVar9;
  *(undefined4 *)(param_1 + 0x49c) = *puVar9;
  puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar9;
  *(undefined4 *)(param_1 + 0x498) = *puVar9;
  lVar7 = *(longlong *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x4a0) = *(undefined4 *)(lVar7 + 4);
  *(undefined4 *)(param_1 + 0x4a4) = *(undefined4 *)(lVar7 + 8);
  *(undefined4 *)(param_1 + 0x4a8) = *(undefined4 *)(lVar7 + 0xc);
  *(undefined4 *)(param_1 + 0x4ac) = *(undefined4 *)(lVar7 + 0x10);
  *(undefined4 *)(param_1 + 0x4b0) = *(undefined4 *)(lVar7 + 0x14);
  *(undefined4 *)(param_1 + 0x4b4) = *(undefined4 *)(lVar7 + 0x18);
  *(undefined4 *)(param_1 + 0x4b8) = *(undefined4 *)(lVar7 + 0x1c);
  *(undefined4 *)(param_1 + 0x4bc) = *(undefined4 *)(lVar7 + 0x20);
  puVar9 = (undefined4 *)(lVar7 + 0x24);
  *(undefined4 **)(param_2 + 8) = puVar9;
  if (uVar14 != 0) {
    local_468 = rglConstString<1024>::vftable;
    local_460 = local_450;
    local_458 = 0;
    local_450[0] = 0;
    uVar3 = **(uint **)(param_2 + 8);
    puVar1 = *(uint **)(param_2 + 8) + 1;
    *(uint **)(param_2 + 8) = puVar1;
    if (uVar3 != 0) {
      (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar1,uVar3);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
    }
    ppuVar12 = &PTR_DAT_180d037a0;
    do {
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while ((*ppuVar12)[lVar7] != '\0');
      iVar11 = (int)lVar7;
      if (local_458 == iVar11) {
        if (local_458 != 0) {
          pbVar8 = local_460;
          do {
            pbVar2 = pbVar8 + ((longlong)*ppuVar12 - (longlong)local_460);
            iVar11 = (uint)*pbVar8 - (uint)*pbVar2;
            if (iVar11 != 0) break;
            pbVar8 = pbVar8 + 1;
          } while (*pbVar2 != 0);
        }
LAB_1802b4974:
        if (iVar11 == 0) {
          *(undefined4 *)(param_1 + 0x504) = (&DAT_180d037a8)[(longlong)(int)uVar15 * 4];
          break;
        }
      }
      else if (local_458 == 0) goto LAB_1802b4974;
      uVar15 = (ulonglong)((int)uVar15 + 1);
      ppuVar12 = ppuVar12 + 2;
    } while ((longlong)ppuVar12 < 0x180d037d0);
    *(undefined4 *)(param_1 + 0x508) = **(undefined4 **)(param_2 + 8);
    puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar9;
    *(undefined4 *)(param_1 + 0x50c) = *puVar9;
    puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar9;
    *(undefined4 *)(param_1 + 0x510) = *puVar9;
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
    puVar9 = *(undefined4 **)(param_2 + 8);
  }
  local_468 = rglString_base::vftable;
  if (1 < uVar14) {
    *(undefined4 *)(param_1 + 0x514) = *puVar9;
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
    puVar9 = *(undefined4 **)(param_2 + 8);
  }
  if (2 < uVar14) {
    *(undefined4 *)(param_1 + 0x518) = *puVar9;
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
    puVar9 = *(undefined4 **)(param_2 + 8);
  }
  if (3 < uVar14) {
    *(undefined4 *)(param_1 + 0x68) = *puVar9;
    puVar9 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  }
  *(undefined4 *)(param_1 + 0x70) = puVar9[1];
  *(undefined4 *)(param_1 + 0x6c) = puVar9[2];
  *(undefined4 *)(param_1 + 0x78) = puVar9[4];
  *(undefined4 *)(param_1 + 0x74) = puVar9[5];
  *(undefined4 *)(param_1 + 0x80) = puVar9[7];
  *(undefined4 *)(param_1 + 0x7c) = puVar9[8];
  *(undefined4 *)(param_1 + 0x88) = puVar9[10];
  *(undefined4 *)(param_1 + 0x84) = puVar9[0xb];
  *(undefined4 *)(param_1 + 0xa8) = puVar9[0xd];
  *(undefined4 *)(param_1 + 0xa4) = puVar9[0xe];
  *(undefined4 *)(param_1 + 0xb0) = puVar9[0x10];
  *(undefined4 *)(param_1 + 0xac) = puVar9[0x11];
  *(undefined4 *)(param_1 + 0xbc) = puVar9[0x14];
  *(undefined4 *)(param_1 + 0xb8) = puVar9[0x15];
  *(undefined4 **)(param_2 + 8) = puVar9 + 0x16;
  FUN_1802aecc0(param_1 + 0xc0,0x20,param_2);
  lVar7 = *(longlong *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(lVar7 + 8);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(lVar7 + 0xc);
  *(longlong *)(param_2 + 8) = lVar7 + 0x10;
  FUN_1802aecc0(param_1 + 0xf8,0x20,param_2);
  lVar7 = *(longlong *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(lVar7 + 4);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(lVar7 + 8);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(lVar7 + 0x10);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(lVar7 + 0x14);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(lVar7 + 0x1c);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(lVar7 + 0x20);
  *(longlong *)(param_2 + 8) = lVar7 + 0x24;
  FUN_1802ae7e0(param_1 + 0x128,param_2);
  return;
}




/* FUN_1802b4b60 @ 0x1802b4b60 */

void FUN_1802b4b60(undefined4 *param_1,longlong *param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  longlong lVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined **ppuVar10;
  longlong lVar11;
  int iVar12;
  undefined4 uVar13;
  
  puVar8 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = 5;
  param_2[1] = param_2[1] + 4;
  uVar13 = FUN_1802ad1b0(puVar8,*param_1,param_2);
  FUN_1802ad420(uVar13,param_1[1],param_2);
  puVar8 = (undefined4 *)param_2[1];
  uVar1 = param_1[0x130];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  iVar12 = 0;
  *puVar8 = 0;
  lVar2 = *param_2;
  lVar7 = param_2[1] + 4;
  param_2[1] = lVar7;
  lVar11 = 0;
  if (lVar2 != 0) {
    lVar11 = lVar7 - lVar2;
  }
  if ((ulonglong)((lVar2 - lVar7) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(lVar7 - lVar2) + 4);
    lVar7 = param_2[1];
  }
  iVar9 = 0;
  param_2[1] = lVar7 + 4;
  ppuVar10 = &PTR_s_local_emission_direction_180a6fa50;
  do {
    if ((*(uint *)(ppuVar10 + 1) & uVar1) != 0) {
      FUN_180735ec0(param_2,*ppuVar10);
      iVar9 = iVar9 + 1;
    }
    ppuVar10 = ppuVar10 + 2;
  } while ((longlong)ppuVar10 < 0x180a6fb00);
  iVar6 = 0;
  *(int *)(lVar11 + *param_2) = iVar9;
  piVar5 = &DAT_180d03788;
  do {
    if (*piVar5 == param_1[0x13b]) {
      FUN_180735ec0(param_2,(&PTR_s_color_over_time_180d03780)[(longlong)iVar6 * 2]);
      break;
    }
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + 4;
  } while ((longlong)piVar5 < 0x180d037a8);
  FUN_180736030(param_2,param_1 + 2);
  puVar8 = (undefined4 *)param_2[1];
  uVar13 = param_1[6];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[7];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[8];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (0x10 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  uVar13 = param_1[10];
  uVar3 = param_1[0xb];
  uVar4 = param_1[0xc];
  *puVar8 = param_1[9];
  puVar8[1] = uVar13;
  puVar8[2] = uVar3;
  puVar8[3] = uVar4;
  param_2[1] = param_2[1] + 0x10;
  FUN_180736030(param_2,param_1 + 0xd);
  FUN_180736030(param_2,param_1 + 0x11);
  FUN_180736030(param_2,param_1 + 0x13c);
  puVar8 = (undefined4 *)param_2[1];
  uVar13 = param_1[0x15];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[0x140];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[0x16];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[0x17];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[0x19];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[0x18];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[0x131];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[0x132];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[0x133];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[0x134];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[0x135];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[0x136];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[0x137];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 9) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (8 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = param_1[0x138];
  lVar2 = param_2[1];
  param_2[1] = lVar2 + 4;
  *(undefined4 *)(lVar2 + 4) = param_1[0x139];
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[0x13a];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (0x10 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  uVar13 = param_1[0x123];
  uVar3 = param_1[0x124];
  uVar4 = param_1[0x125];
  *puVar8 = param_1[0x122];
  puVar8[1] = uVar13;
  puVar8[2] = uVar3;
  puVar8[3] = uVar4;
  puVar8 = (undefined4 *)(param_2[1] + 0x10);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[0x127];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[0x126];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  param_2[1] = param_2[1] + 4;
  FUN_180736030(param_2,param_1 + 0x128);
  FUN_180736030(param_2,param_1 + 300);
  piVar5 = &DAT_180d037a8;
  do {
    if (*piVar5 == param_1[0x141]) {
      FUN_180735ec0(param_2,(&PTR_DAT_180d037a0)[(longlong)iVar12 * 2]);
      break;
    }
    iVar12 = iVar12 + 1;
    piVar5 = piVar5 + 4;
  } while ((longlong)piVar5 < 0x180d037d8);
  puVar8 = (undefined4 *)param_2[1];
  uVar13 = param_1[0x142];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[0x143];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[0x144];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[0x145];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[0x146];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  puVar8 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar8;
  uVar13 = param_1[0x1a];
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar13;
  param_2[1] = param_2[1] + 4;
  FUN_1802af710(param_1 + 0x1b,param_2);
  FUN_1802af710(param_1 + 0x1d,param_2);
  FUN_1802af710(param_1 + 0x1f,param_2);
  FUN_1802af710(param_1 + 0x21,param_2);
  FUN_1802af710(param_1 + 0x29,param_2);
  FUN_1802af710(param_1 + 0x2b,param_2);
  FUN_1802af6a0(param_1 + 0x2e);
  FUN_1802af6a0(param_1 + 0x3c);
  FUN_1802af710(param_1 + 0x23,param_2);
  FUN_1802af710(param_1 + 0x25,param_2);
  FUN_1802af710(param_1 + 0x27,param_2);
  FUN_1802af110(param_1 + 0x4a,param_2);
  return;
}




/* FUN_1802b54e0 @ 0x1802b54e0 */

void FUN_1802b54e0(longlong param_1,longlong *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_2[1];
  if ((ulonglong)((param_2[2] - (longlong)puVar1) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar1 + (4 - *param_2));
    puVar1 = (undefined4 *)param_2[1];
  }
  *puVar1 = 0;
  param_2[1] = param_2[1] + 4;
  FUN_1802b4b60(param_1 + 8,param_2);
  return;
}




/* FUN_1802b5540 @ 0x1802b5540 */

void FUN_1802b5540(longlong param_1,longlong param_2)

{
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  FUN_1802b4390(param_1 + 8);
  return;
}




/* FUN_1802b5550 @ 0x1802b5550 */

undefined1 FUN_1802b5550(float *param_1,float *param_2)

{
  if (((((float)((uint)(param_1[4] - param_2[4]) & DAT_180b28950) < DAT_180b26854) &&
       ((float)((uint)(param_1[5] - param_2[5]) & DAT_180b28950) < DAT_180b26854)) &&
      ((float)((uint)(param_1[6] - param_2[6]) & DAT_180b28950) < DAT_180b26854)) &&
     ((((float)((uint)(*param_1 - *param_2) & DAT_180b28950) < DAT_180b26854 &&
       ((float)((uint)(param_1[1] - param_2[1]) & DAT_180b28950) < DAT_180b26854)) &&
      ((float)((uint)(param_1[2] - param_2[2]) & DAT_180b28950) < DAT_180b26854)))) {
    return 1;
  }
  return 0;
}




/* FUN_1802b55d0 @ 0x1802b55d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1802b55d0(undefined8 *param_1)

{
  undefined8 uVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<64>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined4 *)((longlong)param_1 + 100) = 0;
  param_1[0x22] = rglString_base::vftable;
  param_1[0x23] = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  param_1[0x22] = rglVarString::vftable;
  param_1[0x25] = 0;
  param_1[0x23] = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  *(undefined4 *)(param_1 + 0x29) = 3;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 3;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x31) = 3;
  *(undefined8 *)((longlong)param_1 + 0x5c) = 0;
  *(undefined4 *)((longlong)param_1 + 100) = 0;
  fVar2 = DAT_180b268dc;
  fVar8 = (float)(DAT_180ade2fc >> 0x18) * DAT_180b268dc;
  fVar6 = (float)(DAT_180ade2fc >> 8 & 0xff) * DAT_180b268dc;
  fVar7 = (float)(DAT_180ade2fc & 0xff) * DAT_180b268dc;
  *(float *)(param_1 + 0x10) = (float)(DAT_180ade2fc >> 0x10 & 0xff) * DAT_180b268dc;
  *(float *)((longlong)param_1 + 0x84) = fVar6;
  *(float *)(param_1 + 0x11) = fVar7;
  *(float *)((longlong)param_1 + 0x8c) = fVar8;
  uVar3 = DAT_180ade2fc >> 0x18;
  uVar4 = DAT_180ade2fc >> 8;
  uVar5 = DAT_180ade2fc & 0xff;
  *(float *)(param_1 + 0x12) = (float)(DAT_180ade2fc >> 0x10 & 0xff) * fVar2;
  *(float *)((longlong)param_1 + 0x94) = (float)(uVar4 & 0xff) * fVar2;
  *(float *)(param_1 + 0x13) = (float)uVar5 * fVar2;
  *(float *)((longlong)param_1 + 0x9c) = (float)uVar3 * fVar2;
  uVar1 = _DAT_180ae2668;
  param_1[0x14] = _DAT_180ae2660;
  param_1[0x15] = uVar1;
  uVar1 = _DAT_180ae2668;
  param_1[0x16] = _DAT_180ae2660;
  param_1[0x17] = uVar1;
  uVar1 = _DAT_180ae2668;
  param_1[0x18] = _DAT_180ae2660;
  param_1[0x19] = uVar1;
  uVar1 = _UNK_180ae2678;
  param_1[0x1a] = _DAT_180ae2670;
  param_1[0x1b] = uVar1;
  uVar1 = _UNK_180ae2688;
  param_1[0x1c] = _DAT_180ae2680;
  param_1[0x1d] = uVar1;
  uVar1 = _UNK_180ae2698;
  param_1[0x1e] = _DAT_180ae2690;
  param_1[0x1f] = uVar1;
  uVar1 = _UNK_180ae26a8;
  param_1[0x20] = _DAT_180ae26a0;
  param_1[0x21] = uVar1;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x33) = 0xffffffff;
  param_1[0x32] = 0;
  return param_1;
}




/* FUN_1802b5820 @ 0x1802b5820 */

undefined4 FUN_1802b5820(void)

{
  return DAT_180da0a58;
}




/* FUN_1802b5830 @ 0x1802b5830 */

undefined8 * FUN_1802b5830(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0xc;
  strcpy_s((char *)param_2[1],0x80,"rglMeta_mesh");
  return param_2;
}




/* FUN_1802b58b0 @ 0x1802b58b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1802b58b0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglEntity_component::vftable;
  *(undefined4 *)(param_1 + 2) = 4;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[5] = 0;
  *param_1 = rglMeta_mesh::vftable;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0x16;
  FUN_1802c7a30(param_1 + 0xd);
  param_1[0x3e] = rglString_base::vftable;
  param_1[0x3f] = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  param_1[0x3e] = rglVarString::vftable;
  param_1[0x41] = 0;
  param_1[0x3f] = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x42) = 0;
  *(undefined4 *)((longlong)param_1 + 0x244) = 0;
  *(undefined8 *)((longlong)param_1 + 0x214) = 0;
  *(undefined8 *)((longlong)param_1 + 0x21c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x224) = 0;
  *(undefined8 *)((longlong)param_1 + 0x22c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x234) = 0;
  *(undefined8 *)((longlong)param_1 + 0x23c) = 0;
  uVar5 = _UNK_180b28628;
  uVar1 = _DAT_180b28620;
  *(undefined8 *)((longlong)param_1 + 0x24c) = _DAT_180b28620;
  *(undefined8 *)((longlong)param_1 + 0x254) = uVar5;
  *(undefined8 *)((longlong)param_1 + 0x25c) = uVar1;
  *(undefined8 *)((longlong)param_1 + 0x264) = uVar5;
  *(undefined8 *)((longlong)param_1 + 0x26c) = uVar1;
  *(undefined8 *)((longlong)param_1 + 0x274) = uVar5;
  *(undefined8 *)((longlong)param_1 + 0x2fc) = 0;
  uVar1 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  *(ulonglong *)((longlong)param_1 + 0x27c) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  *(undefined8 *)((longlong)param_1 + 0x284) = uVar1;
  uVar1 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  *(ulonglong *)((longlong)param_1 + 0x28c) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  *(undefined8 *)((longlong)param_1 + 0x294) = uVar1;
  uVar1 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  *(ulonglong *)((longlong)param_1 + 0x29c) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  *(undefined8 *)((longlong)param_1 + 0x2a4) = uVar1;
  uVar1 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  *(ulonglong *)((longlong)param_1 + 0x2ac) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  *(undefined8 *)((longlong)param_1 + 0x2b4) = uVar1;
  uVar1 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  *(ulonglong *)((longlong)param_1 + 700) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  *(undefined8 *)((longlong)param_1 + 0x2c4) = uVar1;
  uVar1 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  *(ulonglong *)((longlong)param_1 + 0x2cc) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  *(undefined8 *)((longlong)param_1 + 0x2d4) = uVar1;
  uVar4 = _UNK_180ae266c;
  uVar3 = DAT_180ae2668;
  uVar2 = DAT_180ae2664;
  *(undefined4 *)((longlong)param_1 + 0x2dc) = DAT_180ae2660;
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x2e4) = uVar3;
  *(undefined4 *)(param_1 + 0x5d) = uVar4;
  uVar4 = _UNK_180ae266c;
  uVar3 = DAT_180ae2668;
  uVar2 = DAT_180ae2664;
  *(undefined4 *)((longlong)param_1 + 0x2ec) = DAT_180ae2660;
  *(undefined4 *)(param_1 + 0x5e) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x2f4) = uVar3;
  *(undefined4 *)(param_1 + 0x5f) = uVar4;
  param_1[0x61] = rglSkinned_decal_records::vftable;
  LOCK();
  *(undefined4 *)(param_1 + 0x62) = 0;
  UNLOCK();
  param_1[99] = 0xffffffffffffffff;
  param_1[0x77] = 0;
  param_1[0x79] = 0;
  FUN_1802b9df0(param_1);
  *(undefined4 *)(param_1 + 1) = 0;
  return param_1;
}




/* FUN_1802b5a70 @ 0x1802b5a70 */

void * FUN_1802b5a70(void *param_1,ulonglong param_2)

{
  FUN_1802b5f70();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1802b5ab0 @ 0x1802b5ab0 */

void FUN_1802b5ab0(void)

{
  FUN_1802c5f00();
  return;
}




/* FUN_1802b5ad0 @ 0x1802b5ad0 */

void FUN_1802b5ad0(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x168) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x170) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x168) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x148) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x150) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x148) = rglString_base::vftable;
  *(undefined ***)(param_1 + 0xb0) = rglString_base::vftable;
  *(undefined ***)(param_1 + 0x18) = rglString_base::vftable;
  return;
}




/* FUN_1802b5b90 @ 0x1802b5b90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_1802b5b90(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglEntity_component::vftable;
  *(undefined4 *)(param_1 + 2) = 4;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[5] = 0;
  *param_1 = rglMeta_mesh::vftable;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0x16;
  FUN_1802c7a30(param_1 + 0xd);
  param_1[0x3e] = rglString_base::vftable;
  param_1[0x3f] = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  param_1[0x3e] = rglVarString::vftable;
  param_1[0x41] = 0;
  param_1[0x3f] = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x42) = 0;
  *(undefined4 *)((longlong)param_1 + 0x244) = 0;
  *(undefined8 *)((longlong)param_1 + 0x214) = 0;
  *(undefined8 *)((longlong)param_1 + 0x21c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x224) = 0;
  *(undefined8 *)((longlong)param_1 + 0x22c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x234) = 0;
  *(undefined8 *)((longlong)param_1 + 0x23c) = 0;
  uVar6 = _UNK_180b28628;
  uVar1 = _DAT_180b28620;
  *(undefined8 *)((longlong)param_1 + 0x24c) = _DAT_180b28620;
  *(undefined8 *)((longlong)param_1 + 0x254) = uVar6;
  *(undefined8 *)((longlong)param_1 + 0x25c) = uVar1;
  *(undefined8 *)((longlong)param_1 + 0x264) = uVar6;
  *(undefined8 *)((longlong)param_1 + 0x26c) = uVar1;
  *(undefined8 *)((longlong)param_1 + 0x274) = uVar6;
  *(undefined8 *)((longlong)param_1 + 0x2fc) = 0;
  uVar1 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  *(ulonglong *)((longlong)param_1 + 0x27c) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  *(undefined8 *)((longlong)param_1 + 0x284) = uVar1;
  uVar1 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  *(ulonglong *)((longlong)param_1 + 0x28c) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  *(undefined8 *)((longlong)param_1 + 0x294) = uVar1;
  uVar1 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  *(ulonglong *)((longlong)param_1 + 0x29c) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  *(undefined8 *)((longlong)param_1 + 0x2a4) = uVar1;
  uVar1 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  *(ulonglong *)((longlong)param_1 + 0x2ac) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  *(undefined8 *)((longlong)param_1 + 0x2b4) = uVar1;
  uVar1 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  *(ulonglong *)((longlong)param_1 + 700) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  *(undefined8 *)((longlong)param_1 + 0x2c4) = uVar1;
  uVar1 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  *(ulonglong *)((longlong)param_1 + 0x2cc) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  *(undefined8 *)((longlong)param_1 + 0x2d4) = uVar1;
  uVar4 = _UNK_180ae266c;
  uVar3 = DAT_180ae2668;
  uVar2 = DAT_180ae2664;
  *(undefined4 *)((longlong)param_1 + 0x2dc) = DAT_180ae2660;
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x2e4) = uVar3;
  *(undefined4 *)(param_1 + 0x5d) = uVar4;
  uVar5 = _UNK_180ae266c;
  uVar4 = DAT_180ae2668;
  uVar3 = DAT_180ae2664;
  uVar2 = DAT_180ae2660;
  *(undefined4 *)((longlong)param_1 + 0x2ec) = DAT_180ae2660;
  *(undefined4 *)(param_1 + 0x5e) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x2f4) = uVar4;
  *(undefined4 *)(param_1 + 0x5f) = uVar5;
  param_1[0x61] = rglSkinned_decal_records::vftable;
  LOCK();
  *(undefined4 *)(param_1 + 0x62) = 0;
  UNLOCK();
  param_1[99] = 0xffffffffffffffff;
  param_1[0x77] = 0;
  param_1[0x79] = 0;
  FUN_1802b9df0(param_1,uVar2,param_3,param_4,uVar7);
  *(undefined4 *)(param_1 + 1) = 0;
  meta_mesh_serialize(param_1,param_2);
  return param_1;
}




/* FUN_1802b5d70 @ 0x1802b5d70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_1802b5d70(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglEntity_component::vftable;
  *(undefined4 *)(param_1 + 2) = 4;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[5] = 0;
  *param_1 = rglMeta_mesh::vftable;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0x16;
  FUN_1802c7a30(param_1 + 0xd);
  param_1[0x3e] = rglString_base::vftable;
  param_1[0x3f] = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  param_1[0x3e] = rglVarString::vftable;
  param_1[0x41] = 0;
  param_1[0x3f] = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x42) = 0;
  *(undefined4 *)((longlong)param_1 + 0x244) = 0;
  *(undefined8 *)((longlong)param_1 + 0x214) = 0;
  *(undefined8 *)((longlong)param_1 + 0x21c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x224) = 0;
  *(undefined8 *)((longlong)param_1 + 0x22c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x234) = 0;
  *(undefined8 *)((longlong)param_1 + 0x23c) = 0;
  uVar5 = _UNK_180b28628;
  uVar1 = _DAT_180b28620;
  *(undefined8 *)((longlong)param_1 + 0x24c) = _DAT_180b28620;
  *(undefined8 *)((longlong)param_1 + 0x254) = uVar5;
  *(undefined8 *)((longlong)param_1 + 0x25c) = uVar1;
  *(undefined8 *)((longlong)param_1 + 0x264) = uVar5;
  *(undefined8 *)((longlong)param_1 + 0x26c) = uVar1;
  *(undefined8 *)((longlong)param_1 + 0x274) = uVar5;
  *(undefined8 *)((longlong)param_1 + 0x2fc) = 0;
  uVar1 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  *(ulonglong *)((longlong)param_1 + 0x27c) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  *(undefined8 *)((longlong)param_1 + 0x284) = uVar1;
  uVar1 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  *(ulonglong *)((longlong)param_1 + 0x28c) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  *(undefined8 *)((longlong)param_1 + 0x294) = uVar1;
  uVar1 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  *(ulonglong *)((longlong)param_1 + 0x29c) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  *(undefined8 *)((longlong)param_1 + 0x2a4) = uVar1;
  uVar1 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  *(ulonglong *)((longlong)param_1 + 0x2ac) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  *(undefined8 *)((longlong)param_1 + 0x2b4) = uVar1;
  uVar1 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  *(ulonglong *)((longlong)param_1 + 700) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  *(undefined8 *)((longlong)param_1 + 0x2c4) = uVar1;
  uVar1 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  *(ulonglong *)((longlong)param_1 + 0x2cc) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  *(undefined8 *)((longlong)param_1 + 0x2d4) = uVar1;
  uVar4 = _UNK_180ae266c;
  uVar3 = DAT_180ae2668;
  uVar2 = DAT_180ae2664;
  *(undefined4 *)((longlong)param_1 + 0x2dc) = DAT_180ae2660;
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x2e4) = uVar3;
  *(undefined4 *)(param_1 + 0x5d) = uVar4;
  uVar4 = _UNK_180ae266c;
  uVar3 = DAT_180ae2668;
  uVar2 = DAT_180ae2664;
  *(undefined4 *)((longlong)param_1 + 0x2ec) = DAT_180ae2660;
  *(undefined4 *)(param_1 + 0x5e) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x2f4) = uVar3;
  *(undefined4 *)(param_1 + 0x5f) = uVar4;
  param_1[0x61] = rglSkinned_decal_records::vftable;
  LOCK();
  *(undefined4 *)(param_1 + 0x62) = 0;
  UNLOCK();
  param_1[99] = 0xffffffffffffffff;
  param_1[0x77] = 0;
  param_1[0x79] = 0;
  FUN_1802b9df0(param_1);
  *(undefined4 *)(param_1 + 1) = 0;
  lVar6 = resource_find_meta_mesh_warn(DAT_180d91db8,param_2,1,param_4,uVar7);
  if (lVar6 != 0) {
    FUN_1802b62a0(lVar6,param_1,1);
  }
  meta_mesh_serialize(param_1,param_3);
  return param_1;
}




/* FUN_1802b5f70 @ 0x1802b5f70 */

void FUN_1802b5f70(undefined8 *param_1)

{
  *param_1 = rglMeta_mesh::vftable;
  FUN_1802b61a0();
  if ((longlong *)param_1[0x79] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x79] + 0x38))();
  }
  if ((longlong *)param_1[0x77] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x77] + 0x38))();
  }
  param_1[0x61] = rglSkinned_decal_records::vftable;
  param_1[0x3e] = rglVarString::vftable;
  if (param_1[0x3f] != 0) {
    FUN_18074b280();
  }
  param_1[0x3f] = 0;
  *(undefined4 *)(param_1 + 0x41) = 0;
  param_1[0x3e] = rglString_base::vftable;
  FUN_1802b5ad0(param_1 + 0xd);
  FUN_1802c5f00();
  *param_1 = rglEntity_component::vftable;
  param_1[5] = 0;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* FUN_1802b6060 @ 0x1802b6060 */

undefined8 FUN_1802b6060(longlong *param_1)

{
  char cVar1;
  
  if (*(code **)(*param_1 + 0xd0) == FUN_1802b9260) {
    cVar1 = (param_1[8] - param_1[7] & 0xfffffffffffffff0U) == 0;
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0xd0))();
  }
  if (cVar1 == '\0') {
    return *(undefined8 *)param_1[7];
  }
  return 0;
}




/* FUN_1802b60b0 @ 0x1802b60b0 */

undefined8 FUN_1802b60b0(longlong *param_1)

{
  char cVar1;
  
  if ((undefined **)*param_1 == rglMeta_mesh::vftable) {
    cVar1 = (param_1[8] - param_1[7] & 0xfffffffffffffff0U) == 0;
  }
  else {
    cVar1 = (*(code *)((undefined **)*param_1)[0x1a])(param_1);
  }
  if (cVar1 == '\0') {
    return *(undefined8 *)param_1[7];
  }
  return 0;
}




/* FUN_1802b6100 @ 0x1802b6100 */

void FUN_1802b6100(longlong param_1,char param_2)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)(param_1 + 0x38);
  uVar1 = 0;
  uVar3 = uVar1;
  if (*(longlong *)(param_1 + 0x40) - lVar4 >> 4 != 0) {
    do {
      lVar4 = *(longlong *)(uVar1 + lVar4);
      if (param_2 == '\0') {
        if (*(char *)(lVar4 + 0xfa) != '\0') {
          *(undefined1 *)(lVar4 + 0xfa) = 0;
LAB_1802b615d:
          mesh_wait_and_clear_edits();
        }
      }
      else if (*(char *)(lVar4 + 0xfa) != '\x01') {
        *(undefined1 *)(lVar4 + 0xfa) = 1;
        goto LAB_1802b615d;
      }
      lVar4 = *(longlong *)(param_1 + 0x38);
      uVar2 = (int)uVar3 + 1;
      uVar1 = uVar1 + 0x10;
      uVar3 = (ulonglong)uVar2;
    } while ((ulonglong)(longlong)(int)uVar2 <
             (ulonglong)(*(longlong *)(param_1 + 0x40) - lVar4 >> 4));
  }
  return;
}




/* FUN_1802b61a0 @ 0x1802b61a0 */

void FUN_1802b61a0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = 0;
  iVar1 = (int)(*(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38) >> 4);
  lVar3 = (longlong)iVar1;
  if (0 < iVar1) {
    do {
      *(undefined8 *)(*(longlong *)(lVar2 + *(longlong *)(param_1 + 0x38)) + 0x1c8) = 0;
      lVar3 = lVar3 + -1;
      lVar2 = lVar2 + 0x10;
    } while (lVar3 != 0);
  }
  FUN_1802c6230();
  lVar2 = *(longlong *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x58) = 0;
  if ((lVar2 != 0) &&
     (*(short *)(lVar2 + 0x2d8) = *(short *)(lVar2 + 0x2d8) + 1, *(longlong *)(lVar2 + 0x170) != 0))
  {
    FUN_18034ba20();
  }
  return;
}




/* FUN_1802b6220 @ 0x1802b6220 */

undefined8 * FUN_1802b6220(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16,0,0xfffffffffffffffe);
  plVar2 = (longlong *)FUN_1802b58b0(uVar1);
  *param_2 = plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  FUN_1802b62a0(param_1,*param_2,1);
  return param_2;
}




/* FUN_1802b62a0 @ 0x1802b62a0 */

void FUN_1802b62a0(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  int iVar9;
  char *pcVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *local_res10;
  
  FUN_180722f70(param_2 + 0x3e,param_1 + 0x1f0,param_3,param_4,0xfffffffffffffffe);
  param_2[6] = *(longlong *)(param_1 + 0x30);
  *(undefined4 *)(param_2 + 0xb) = *(undefined4 *)(param_1 + 0x58);
  uVar4 = *(undefined8 *)(param_1 + 0x21c);
  *(undefined8 *)((longlong)param_2 + 0x214) = *(undefined8 *)(param_1 + 0x214);
  *(undefined8 *)((longlong)param_2 + 0x21c) = uVar4;
  uVar5 = *(undefined4 *)(param_1 + 0x228);
  uVar6 = *(undefined4 *)(param_1 + 0x22c);
  uVar7 = *(undefined4 *)(param_1 + 0x230);
  *(undefined4 *)((longlong)param_2 + 0x224) = *(undefined4 *)(param_1 + 0x224);
  *(undefined4 *)(param_2 + 0x45) = uVar5;
  *(undefined4 *)((longlong)param_2 + 0x22c) = uVar6;
  *(undefined4 *)(param_2 + 0x46) = uVar7;
  uVar5 = *(undefined4 *)(param_1 + 0x238);
  uVar6 = *(undefined4 *)(param_1 + 0x23c);
  uVar7 = *(undefined4 *)(param_1 + 0x240);
  *(undefined4 *)((longlong)param_2 + 0x234) = *(undefined4 *)(param_1 + 0x234);
  *(undefined4 *)(param_2 + 0x47) = uVar5;
  *(undefined4 *)((longlong)param_2 + 0x23c) = uVar6;
  *(undefined4 *)(param_2 + 0x48) = uVar7;
  *(undefined4 *)((longlong)param_2 + 0x244) = *(undefined4 *)(param_1 + 0x244);
  *(undefined1 *)(param_2 + 0x78) = *(undefined1 *)(param_1 + 0x3c0);
  *(undefined4 *)((longlong)param_2 + 0x3c4) = *(undefined4 *)(param_1 + 0x3c4);
  *(undefined4 *)(param_2 + 0x42) = *(undefined4 *)(param_1 + 0x210);
  plVar1 = *(longlong **)(param_1 + 0x3b8);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_2[0x77];
  param_2[0x77] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_2 + 0xd) = *(undefined4 *)(param_1 + 0x68);
  uVar5 = *(undefined4 *)(param_1 + 0x70);
  uVar6 = *(undefined4 *)(param_1 + 0x74);
  uVar7 = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)((longlong)param_2 + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_2 + 0xe) = uVar5;
  *(undefined4 *)((longlong)param_2 + 0x74) = uVar6;
  *(undefined4 *)(param_2 + 0xf) = uVar7;
  *(undefined4 *)((longlong)param_2 + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_2 + 0x12) = *(undefined4 *)(param_1 + 0x90);
  pcVar10 = "";
  if (*(char **)(param_1 + 0x88) != (char *)0x0) {
    pcVar10 = *(char **)(param_1 + 0x88);
  }
  strcpy_s((char *)param_2[0x11],0x80,pcVar10);
  *(undefined4 *)(param_2 + 0x25) = *(undefined4 *)(param_1 + 0x128);
  pcVar10 = "";
  if (*(char **)(param_1 + 0x120) != (char *)0x0) {
    pcVar10 = *(char **)(param_1 + 0x120);
  }
  strcpy_s((char *)param_2[0x24],0x80,pcVar10);
  FUN_180722f70(param_2 + 0x36,param_1 + 0x1b0);
  FUN_180722f70(param_2 + 0x3a,param_1 + 0x1d0);
  plVar1 = *(longlong **)(param_1 + 0x3c8);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_2[0x79];
  param_2[0x79] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)((longlong)param_2 + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  if ((char)param_3 != '\0') {
    lVar11 = *(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38) >> 4;
    FUN_1802c5f70(param_2 + 7,lVar11);
    iVar9 = (int)lVar11;
    lVar11 = (longlong)iVar9;
    if (0 < iVar9) {
      lVar12 = 0;
      do {
        puVar8 = (undefined8 *)
                 mesh_clone(*(undefined8 *)(lVar12 + *(longlong *)(param_1 + 0x38)),&local_res10)
        ;
        lVar3 = param_2[7];
        uVar4 = *puVar8;
        *puVar8 = 0;
        plVar1 = *(longlong **)(lVar12 + lVar3);
        *(undefined8 *)(lVar12 + lVar3) = uVar4;
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x38))();
        }
        if (local_res10 != (longlong *)0x0) {
          (**(code **)(*local_res10 + 0x38))();
        }
        *(longlong **)(*(longlong *)(lVar12 + param_2[7]) + 0x1c8) = param_2;
        *(undefined4 *)(lVar12 + 8 + param_2[7]) =
             *(undefined4 *)(*(longlong *)(param_1 + 0x38) + 8 + lVar12);
        lVar12 = lVar12 + 0x10;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001802b6521. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x158))(param_2,param_1 + 0x330);
  return;
}




/* FUN_1802b6530 @ 0x1802b6530 */

void FUN_1802b6530(longlong *param_1,int param_2,longlong *param_3,char param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *local_30;
  int local_28;
  
  local_30 = (longlong *)0x0;
  plVar1 = (longlong *)*param_3;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  local_28 = 1 << ((byte)param_2 & 0x1f);
  local_30 = plVar1;
  FUN_1802c6010(param_1 + 7,&local_30);
  *(longlong **)(*param_3 + 0x1c8) = param_1;
  if ((int)param_1[0xb] < param_2 + 1) {
    *(int *)(param_1 + 0xb) = param_2 + 1;
  }
  if (param_4 != '\0') {
    if (*(code **)(*param_1 + 0x170) == FUN_1802b87a0) {
      FUN_1802b8050(param_1,(longlong)param_1 + 0x214,0);
    }
    else {
      (**(code **)(*param_1 + 0x170))(param_1);
    }
    lVar2 = param_1[5];
    if (lVar2 != 0) {
      *(short *)(lVar2 + 0x2d8) = *(short *)(lVar2 + 0x2d8) + 1;
      if (*(longlong *)(lVar2 + 0x170) != 0) {
        FUN_18034ba20();
      }
    }
  }
  if (local_30 != (longlong *)0x0) {
    (**(code **)(*local_30 + 0x38))();
  }
  if ((longlong *)*param_3 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_3 + 0x38))();
  }
  return;
}




/* FUN_1802b6650 @ 0x1802b6650 */

void FUN_1802b6650(longlong *param_1,uint param_2,longlong *param_3,char param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong *local_30;
  uint local_28;
  
  local_30 = (longlong *)0x0;
  plVar1 = (longlong *)*param_3;
  local_28 = param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  local_30 = plVar1;
  FUN_1802c6010(param_1 + 7,&local_30);
  *(longlong **)(*param_3 + 0x1c8) = param_1;
  iVar3 = -1;
  for (; param_2 != 0; param_2 = param_2 >> 1) {
    iVar3 = iVar3 + 1;
  }
  if ((int)param_1[0xb] < iVar3 + 1) {
    *(int *)(param_1 + 0xb) = iVar3 + 1;
  }
  if (param_4 != '\0') {
    if (*(code **)(*param_1 + 0x170) == FUN_1802b87a0) {
      FUN_1802b8050(param_1,(longlong)param_1 + 0x214,0);
    }
    else {
      (**(code **)(*param_1 + 0x170))(param_1);
    }
    lVar2 = param_1[5];
    if ((lVar2 != 0) &&
       (*(short *)(lVar2 + 0x2d8) = *(short *)(lVar2 + 0x2d8) + 1, *(longlong *)(lVar2 + 0x170) != 0
       )) {
      FUN_18034ba20();
    }
  }
  if (local_30 != (longlong *)0x0) {
    (**(code **)(*local_30 + 0x38))();
  }
  if ((longlong *)*param_3 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_3 + 0x38))();
  }
  return;
}




/* FUN_1802b6770 @ 0x1802b6770 */

ulonglong FUN_1802b6770(longlong *param_1,uint *param_2,undefined8 param_3,float *param_4,
                       undefined8 *param_5)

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
  longlong lVar12;
  undefined8 uVar13;
  byte bVar14;
  int iVar15;
  ulonglong uVar16;
  int iVar17;
  longlong lVar18;
  uint uVar19;
  byte bVar20;
  longlong lVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 local_1a8;
  undefined5 uStack_1a0;
  undefined1 uStack_19b;
  undefined2 uStack_19a;
  longlong *local_198;
  undefined8 uStack_190;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  float local_118;
  float local_114;
  float local_110;
  undefined4 local_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  
  uVar16 = (ulonglong)*(uint *)(param_1 + 0x42);
  if (((*param_2 & *(uint *)(param_1 + 0x42)) == 0) || ((int)param_1[0xb] == 0)) {
LAB_1802b6e59:
    uVar16 = uVar16 & 0xffffffffffffff00;
  }
  else {
    local_1a8 = *param_5;
    uVar13 = param_5[1];
    uStack_190 = param_5[3];
    local_188 = *(undefined4 *)(param_5 + 4);
    uStack_184 = *(undefined4 *)((longlong)param_5 + 0x24);
    uStack_180 = *(undefined4 *)(param_5 + 5);
    iStack_17c = *(int *)((longlong)param_5 + 0x2c);
    local_178 = param_5[6];
    uStack_170 = param_5[7];
    local_168 = param_5[8];
    uStack_160 = param_5[9];
    local_158 = param_5[10];
    uStack_150 = param_5[0xb];
    local_148 = param_5[0xc];
    uStack_140 = param_5[0xd];
    local_138 = *(undefined4 *)(param_5 + 0xe);
    uStack_134 = *(undefined4 *)((longlong)param_5 + 0x74);
    uStack_130 = *(undefined4 *)(param_5 + 0xf);
    uStack_12c = *(undefined4 *)((longlong)param_5 + 0x7c);
    local_128 = param_5[0x10];
    uStack_1a0._0_4_ = (int)uVar13;
    iVar17 = (int)uStack_1a0 + *(int *)((longlong)param_1 + 0x5c);
    uStack_19a = (undefined2)((ulonglong)uVar13 >> 0x30);
    _uStack_1a0 = CONCAT15((char)param_1[0x76],(int5)uVar13);
    _uStack_1a0 = CONCAT44(stack0xfffffffffffffe64,iVar17);
    if (iStack_17c == 0) {
      iStack_17c = (int)param_1[0x62];
      uStack_180 = (undefined4)param_1[99];
    }
    lVar18 = 0;
    if ((char)param_1[0xc] == '\0') {
      if (iVar17 < 0) {
        iVar17 = 0;
      }
      else {
        iVar15 = (int)param_1[0xb] + -1;
        if (iVar15 < iVar17) {
          iVar17 = iVar15;
        }
      }
    }
    bVar20 = 1;
    uVar19 = 1 << ((byte)iVar17 & 0x1f);
    local_198 = param_1;
    if (((char)param_1[100] == '\0') && ((char)param_1[0x76] == -1)) {
      fVar26 = *(float *)((longlong)param_1 + 0x364);
      fVar22 = *(float *)(param_1 + 0x6c);
      fVar23 = *(float *)(param_1 + 0x6d);
      fVar25 = param_4[2];
      fVar1 = param_4[6];
      fVar2 = param_4[10];
      fVar3 = param_4[1];
      fVar4 = param_4[5];
      fVar5 = param_4[9];
      fVar6 = *param_4;
      fVar7 = param_4[4];
      fVar8 = param_4[8];
      fVar27 = fVar6 * fVar22 + fVar7 * fVar26 + fVar8 * fVar23 + param_4[0xc];
      fVar9 = *(float *)((longlong)param_1 + 0x334);
      fVar28 = fVar3 * fVar22 + fVar4 * fVar26 + fVar5 * fVar23 + param_4[0xd];
      fVar10 = *(float *)(param_1 + 0x67);
      fVar11 = *(float *)(param_1 + 0x66);
      fVar24 = fVar25 * fVar22 + fVar1 * fVar26 + fVar2 * fVar23 + param_4[0xe];
      uStack_dc = 0x7f7fffff;
      local_118 = fVar11 * fVar6 + fVar9 * fVar7 + fVar10 * fVar8;
      uVar16 = *(ulonglong *)(param_2 + 10);
      local_10c = 0x7f7fffff;
      local_114 = fVar11 * fVar3 + fVar9 * fVar4 + fVar10 * fVar5;
      fVar26 = *(float *)((longlong)param_1 + 0x344);
      local_110 = fVar11 * fVar25 + fVar9 * fVar1 + fVar10 * fVar2;
      fVar22 = *(float *)(param_1 + 0x69);
      fVar23 = *(float *)(param_1 + 0x68);
      local_108 = fVar23 * fVar6 + fVar26 * fVar7 + fVar22 * fVar8;
      fVar9 = *(float *)((longlong)param_1 + 0x354);
      fStack_104 = fVar23 * fVar3 + fVar26 * fVar4 + fVar22 * fVar5;
      fStack_100 = fVar23 * fVar25 + fVar26 * fVar1 + fVar22 * fVar2;
      fVar26 = *(float *)(param_1 + 0x6b);
      fVar22 = *(float *)(param_1 + 0x6a);
      uStack_fc = 0x7f7fffff;
      local_f8 = fVar22 * fVar6 + fVar9 * fVar7 + fVar26 * fVar8;
      fStack_f0 = fVar22 * fVar25 + fVar9 * fVar1 + fVar26 * fVar2;
      fStack_f4 = fVar22 * fVar3 + fVar9 * fVar4 + fVar26 * fVar5;
      uStack_ec = 0x7f7fffff;
      local_e8 = fVar27;
      fStack_e4 = fVar28;
      fStack_e0 = fVar24;
      if ((uVar16 != 0) && (fVar26 = *(float *)(param_1 + 0xd), fVar26 != DAT_180b27598)) {
        if ((undefined **)*param_1 == rglMeta_mesh::vftable) {
          lVar21 = (longlong)param_1 + 0x214;
        }
        else {
          lVar21 = (*(code *)((undefined **)*param_1)[0x35])(param_1);
          fVar26 = *(float *)(param_1 + 0xd);
          uVar16 = *(ulonglong *)(param_2 + 10);
        }
        fVar28 = *(float *)(uVar16 + 0x124) - fVar28;
        fVar27 = *(float *)(uVar16 + 0x120) - fVar27;
        fVar24 = *(float *)(uVar16 + 0x128) - fVar24;
        if (fVar26 * fVar26 <
            (fVar28 * fVar28 + fVar27 * fVar27 + fVar24 * fVar24) -
            *(float *)(lVar21 + 0x30) * *(float *)(lVar21 + 0x30)) goto LAB_1802b6e59;
      }
      iVar17 = (int)(param_1[8] - param_1[7] >> 4);
      lVar21 = (longlong)iVar17;
      if (0 < iVar17) {
        do {
          lVar12 = *(longlong *)(lVar18 + param_1[7]);
          if ((lVar12 != 0) && ((*(uint *)(lVar18 + 8 + param_1[7]) & uVar19) != 0)) {
            if (((param_2[0x6fa] & 0x20) != 0) && ((*(uint *)(lVar12 + 0x100) & 0x400000) != 0)) {
              *(undefined4 *)(param_1 + 0x65) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
            }
            bVar14 = mesh_render_submit(lVar12,param_2,&local_118,param_3,&local_1a8);
            bVar20 = bVar20 & bVar14;
          }
          lVar18 = lVar18 + 0x10;
          lVar21 = lVar21 + -1;
        } while (lVar21 != 0);
        return (ulonglong)bVar20;
      }
    }
    else {
      uVar16 = *(ulonglong *)(param_2 + 10);
      if ((uVar16 != 0) && (fVar26 = *(float *)(param_1 + 0xd), fVar26 != DAT_180b27598)) {
        if ((undefined **)*param_1 == rglMeta_mesh::vftable) {
          lVar21 = (longlong)param_1 + 0x214;
        }
        else {
          lVar21 = (*(code *)((undefined **)*param_1)[0x35])(param_1);
          fVar26 = *(float *)(param_1 + 0xd);
          uVar16 = *(ulonglong *)(param_2 + 10);
        }
        fVar25 = *(float *)(uVar16 + 0x124) - param_4[0xd];
        fVar23 = *(float *)(uVar16 + 0x120) - param_4[0xc];
        fVar22 = *(float *)(uVar16 + 0x128) - param_4[0xe];
        if (fVar26 * fVar26 <
            (fVar25 * fVar25 + fVar23 * fVar23 + fVar22 * fVar22) -
            *(float *)(lVar21 + 0x30) * *(float *)(lVar21 + 0x30)) goto LAB_1802b6e59;
      }
      iVar17 = (int)(param_1[8] - param_1[7] >> 4);
      lVar21 = (longlong)iVar17;
      if (0 < iVar17) {
        do {
          lVar12 = *(longlong *)(lVar18 + param_1[7]);
          if ((lVar12 != 0) && ((*(uint *)(lVar18 + 8 + param_1[7]) & uVar19) != 0)) {
            if (((param_2[0x6fa] & 0x20) != 0) && ((*(uint *)(lVar12 + 0x100) & 0x400000) != 0)) {
              *(undefined4 *)(param_1 + 0x65) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
            }
            if ((*(byte *)(lVar12 + 0x100) & 0x20) == 0) {
              bVar14 = mesh_render_submit(lVar12,param_2,param_4,param_3,&local_1a8);
              bVar20 = bVar20 & bVar14;
            }
            else {
              mesh_set_transform(lVar12,param_4);
            }
          }
          lVar18 = lVar18 + 0x10;
          lVar21 = lVar21 + -1;
        } while (lVar21 != 0);
      }
    }
    uVar16 = (ulonglong)bVar20;
  }
  return uVar16;
}




/* FUN_1802b6eb0 @ 0x1802b6eb0 */

ulonglong FUN_1802b6eb0(longlong param_1,longlong param_2,int param_3,float *param_4,char param_5)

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
  uint uVar15;
  ulonglong in_RAX;
  ulonglong uVar16;
  longlong lVar17;
  int iVar18;
  longlong lVar19;
  float fVar20;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  
  if (*(int *)(param_1 + 0x58) == 0) {
    uVar16 = in_RAX & 0xffffffffffffff00;
  }
  else {
    if (*(char *)(param_1 + 800) == '\0') {
      fVar13 = *(float *)(param_1 + 0x360);
      fVar20 = *(float *)(param_1 + 0x364);
      fVar14 = *(float *)(param_1 + 0x368);
      fVar1 = param_4[2];
      fVar2 = param_4[6];
      fVar3 = param_4[10];
      fVar4 = param_4[5];
      fVar5 = param_4[1];
      fVar6 = param_4[9];
      fVar7 = *(float *)(param_1 + 0x338);
      fVar8 = *param_4;
      fVar9 = param_4[4];
      fVar10 = *(float *)(param_1 + 0x330);
      fVar11 = param_4[8];
      fVar12 = *(float *)(param_1 + 0x334);
      local_c8 = CONCAT44(fVar5 * fVar13 + fVar4 * fVar20 + fVar6 * fVar14 + param_4[0xd],
                          fVar13 * fVar8 + fVar9 * fVar20 + param_4[8] * fVar14 + param_4[0xc]);
      uStack_c0 = CONCAT44(0x7f7fffff,
                           fVar1 * fVar13 + fVar2 * fVar20 + fVar3 * fVar14 + param_4[0xe]);
      fVar13 = *(float *)(param_1 + 0x344);
      fVar20 = *(float *)(param_1 + 0x348);
      fVar14 = *(float *)(param_1 + 0x340);
      local_f8 = CONCAT44(fVar10 * fVar5 + fVar12 * fVar4 + fVar7 * fVar6,
                          fVar10 * fVar8 + fVar12 * fVar9 + fVar7 * fVar11);
      uStack_f0 = CONCAT44(0x7f7fffff,fVar10 * fVar1 + fVar12 * fVar2 + fVar7 * fVar3);
      fVar7 = *(float *)(param_1 + 0x354);
      fVar10 = *(float *)(param_1 + 0x358);
      fVar12 = *(float *)(param_1 + 0x350);
      local_e8 = CONCAT44(fVar14 * fVar5 + fVar13 * fVar4 + fVar20 * fVar6,
                          fVar14 * fVar8 + fVar13 * fVar9 + fVar20 * fVar11);
      uStack_e0 = CONCAT44(0x7f7fffff,fVar14 * fVar1 + fVar13 * fVar2 + fVar20 * fVar3);
      fStack_cc = 3.4028235e+38;
      local_d8 = fVar12 * fVar8 + fVar7 * fVar9 + fVar10 * fVar11;
      fStack_d4 = fVar7 * fVar4 + fVar12 * fVar5 + fVar10 * fVar6;
      fStack_d0 = fVar12 * fVar1 + fVar7 * fVar2 + fVar10 * fVar3;
    }
    else {
      local_e8 = *(undefined8 *)(param_4 + 4);
      uStack_e0 = *(undefined8 *)(param_4 + 6);
      local_f8 = *(undefined8 *)param_4;
      uStack_f0 = *(undefined8 *)(param_4 + 2);
      local_c8 = *(undefined8 *)(param_4 + 0xc);
      uStack_c0 = *(undefined8 *)(param_4 + 0xe);
      local_d8 = param_4[8];
      fStack_d4 = param_4[9];
      fStack_d0 = param_4[10];
      fStack_cc = param_4[0xb];
    }
    fVar13 = *(float *)(param_1 + 0x68);
    lVar17 = (longlong)param_3 * 0xbc + *(longlong *)(param_2 + 0x98);
    fVar20 = DAT_180b27598;
    if (fVar13 != DAT_180b27598) {
      fVar14 = *(float *)(lVar17 + 0xb8);
      fVar20 = fVar13 * fVar13;
      if (fVar13 * fVar13 <= fVar14) {
        fVar20 = fVar14;
      }
    }
    *(float *)(lVar17 + 0xb8) = fVar20;
    iVar18 = 0;
    lVar17 = *(longlong *)(param_1 + 0x38);
    uVar16 = 0;
    if (*(longlong *)(param_1 + 0x40) - lVar17 >> 4 != 0) {
      lVar19 = 0;
      do {
        uVar15 = *(uint *)(lVar17 + 8 + lVar19);
        if ((*(longlong *)(lVar17 + lVar19) != 0) && ((param_5 == '\0' || ((uVar15 & 1) == 0)))) {
          mesh_render_submit_alt(*(longlong *)(lVar17 + lVar19),param_2,param_3,&local_f8,uVar15,
                        *(undefined4 *)(param_1 + 0x58));
        }
        lVar17 = *(longlong *)(param_1 + 0x38);
        iVar18 = iVar18 + 1;
        lVar19 = lVar19 + 0x10;
        uVar16 = (ulonglong)iVar18;
      } while (uVar16 < (ulonglong)(*(longlong *)(param_1 + 0x40) - lVar17 >> 4));
    }
    uVar16 = CONCAT71((int7)(uVar16 >> 8),1);
  }
  return uVar16;
}




/* FUN_1802b7380 @ 0x1802b7380 */

void FUN_1802b7380(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  
  plVar3 = *(longlong **)(param_1 + 0x38);
  if (plVar3 < *(longlong **)(param_1 + 0x40)) {
    do {
      lVar1 = *plVar3;
      plVar3 = plVar3 + 2;
      uVar2 = param_2[1];
      *(undefined8 *)(lVar1 + 0x238) = *param_2;
      *(undefined8 *)(lVar1 + 0x240) = uVar2;
    } while (plVar3 < *(longlong **)(param_1 + 0x40));
  }
  return;
}




/* FUN_1802b73b0 @ 0x1802b73b0 */

void FUN_1802b73b0(longlong param_1,undefined4 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar2 = *(longlong **)(param_1 + 0x40);
  plVar3 = *(longlong **)(param_1 + 0x38);
  if (plVar3 < plVar2) {
    if (0x3f < ((longlong)plVar2 + (0xf - (longlong)plVar3) & 0xfffffffffffffff0U)) {
      do {
        *(undefined4 *)(*plVar3 + 0x260) = param_2;
        *(undefined4 *)(plVar3[2] + 0x260) = param_2;
        *(undefined4 *)(plVar3[4] + 0x260) = param_2;
        plVar1 = plVar3 + 6;
        plVar3 = plVar3 + 8;
        *(undefined4 *)(*plVar1 + 0x260) = param_2;
      } while (plVar3 < plVar2 + -6);
    }
    for (; plVar3 < plVar2; plVar3 = plVar3 + 2) {
      *(undefined4 *)(*plVar3 + 0x260) = param_2;
    }
  }
  return;
}




/* FUN_1802b7440 @ 0x1802b7440 */

void FUN_1802b7440(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  plVar2 = *(longlong **)(param_1 + 0x38);
  if (plVar2 < *(longlong **)(param_1 + 0x40)) {
    do {
      lVar1 = *plVar2;
      plVar2 = plVar2 + 2;
      *(undefined4 *)(lVar1 + 0x244) = param_2;
    } while (plVar2 < *(longlong **)(param_1 + 0x40));
  }
  return;
}




/* FUN_1802b7470 @ 0x1802b7470 */

/* WARNING: Removing unreachable block (ram,0x0001802b74f6) */
/* WARNING: Removing unreachable block (ram,0x0001802b7535) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802b7470(longlong param_1,undefined4 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong *local_68;
  undefined1 local_60 [8];
  longlong *local_58;
  undefined4 local_50;
  longlong *local_48;
  undefined2 local_40;
  char local_3e;
  
  plVar6 = *(longlong **)(param_1 + 0x38);
  if (plVar6 < *(longlong **)(param_1 + 0x40)) {
    do {
      plVar1 = (longlong *)*plVar6;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
      }
      local_48 = (longlong *)0x0;
      local_58 = (longlong *)0x0;
      local_60[0] = 0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
      }
      local_50 = 0;
      local_58 = plVar1;
      mesh_wait_static_edit_operation(local_60);
      plVar2 = local_48;
      if (local_48 != (longlong *)0x0) {
        (**(code **)(*local_48 + 0x28))(local_48);
      }
      local_68 = plVar2;
      local_40 = 0;
      local_3e = '\0';
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))(plVar1);
      }
      uVar3 = 0;
      uVar5 = 0;
      if (0 < (int)plVar2[0xc]) {
        do {
          *(undefined4 *)(plVar2[0xd] + 0x54 + uVar3) = param_2;
          uVar4 = (int)uVar5 + 1;
          uVar3 = uVar3 + 0x5c;
          uVar5 = (ulonglong)uVar4;
        } while ((int)uVar4 < (int)plVar2[0xc]);
      }
      local_40 = CONCAT11(local_40._1_1_,1);
      if ((plVar1 != (longlong *)0x0) && (plVar2 != (longlong *)0x0)) {
        if (local_3e != '\0') {
          mesh_compute_bounds();
        }
        mesh_end_static_edit_operation(local_60);
        if ((char)local_40 != '\0') {
          mesh_wait_and_clear_edits(plVar1);
        }
        if (local_40._1_1_ != '\0') {
          mesh_wait_and_clear_edits(plVar1);
        }
        local_68 = (longlong *)0x0;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x38))();
        }
      }
      mesh_end_static_edit_operation(local_60);
      if (local_48 != (longlong *)0x0) {
        (**(code **)(*local_48 + 0x38))();
      }
      if (local_68 != (longlong *)0x0) {
        (**(code **)(*local_68 + 0x38))();
      }
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      plVar6 = plVar6 + 2;
    } while (plVar6 < *(longlong **)(param_1 + 0x40));
  }
  return;
}




/* FUN_1802b7650 @ 0x1802b7650 */

void FUN_1802b7650(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  
  plVar3 = *(longlong **)(param_1 + 0x38);
  if (plVar3 < *(longlong **)(param_1 + 0x40)) {
    do {
      lVar1 = *plVar3;
      plVar3 = plVar3 + 2;
      uVar2 = param_2[1];
      *(undefined8 *)(lVar1 + 0x2a8) = *param_2;
      *(undefined8 *)(lVar1 + 0x2b0) = uVar2;
    } while (plVar3 < *(longlong **)(param_1 + 0x40));
  }
  return;
}




/* FUN_1802b7680 @ 0x1802b7680 */

void FUN_1802b7680(longlong param_1,undefined4 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar2 = *(longlong **)(param_1 + 0x40);
  plVar3 = *(longlong **)(param_1 + 0x38);
  if (plVar3 < plVar2) {
    if (0x3f < ((longlong)plVar2 + (0xf - (longlong)plVar3) & 0xfffffffffffffff0U)) {
      do {
        *(undefined4 *)(*plVar3 + 0x2d4) = *param_2;
        *(undefined4 *)(plVar3[2] + 0x2d4) = *param_2;
        *(undefined4 *)(plVar3[4] + 0x2d4) = *param_2;
        plVar1 = plVar3 + 6;
        plVar3 = plVar3 + 8;
        *(undefined4 *)(*plVar1 + 0x2d4) = *param_2;
      } while (plVar3 < plVar2 + -6);
    }
    for (; plVar3 < plVar2; plVar3 = plVar3 + 2) {
      *(undefined4 *)(*plVar3 + 0x2d4) = *param_2;
    }
  }
  return;
}




/* FUN_1802b7710 @ 0x1802b7710 */

void FUN_1802b7710(longlong param_1,longlong *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 uVar5;
  byte bVar6;
  uint uVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong *plVar10;
  
  plVar8 = *(longlong **)(param_1 + 0x38);
  if (plVar8 < *(longlong **)(param_1 + 0x40)) {
    do {
      lVar2 = *plVar8;
      plVar10 = (longlong *)*param_2;
      if (plVar10 != *(longlong **)(lVar2 + 0x1b8)) {
        if (*(char *)(lVar2 + 0xb1) == '\0') {
          if (plVar10 != (longlong *)0x0) {
            (**(code **)(*plVar10 + 0x28))(plVar10);
          }
          plVar3 = *(longlong **)(lVar2 + 0x1b8);
          *(longlong **)(lVar2 + 0x1b8) = plVar10;
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x38))();
          }
          lVar4 = *(longlong *)(lVar2 + 0x1b8);
          if (lVar4 != 0) {
            bVar6 = (byte)((uint)*(undefined4 *)(*(longlong *)(lVar4 + 0x1e8) + 0x1588) >> 0x1b) <<
                    7;
            bVar1 = *(byte *)(lVar2 + 0xfd);
            *(byte *)(lVar2 + 0xfd) = bVar6 | bVar1 & 0x7f;
            uVar7 = *(uint *)(lVar4 + 0x138) & 0x3000;
            if (uVar7 == 0x1000) {
              *(undefined1 *)(lVar2 + 0xf7) = 1;
            }
            else {
              uVar5 = 0;
              if (uVar7 == 0x2000) {
                uVar5 = 2;
              }
              *(undefined1 *)(lVar2 + 0xf7) = uVar5;
            }
            bVar6 = bVar6 | bVar1 & 0x77;
            *(byte *)(lVar2 + 0xfd) = bVar6;
            lVar9 = 0;
            plVar10 = (longlong *)(lVar4 + 0xb8);
            do {
              if (0xf < lVar9) break;
              if ((*plVar10 != 0) && (*(int *)(*plVar10 + 0x370) != 0)) {
                bVar6 = bVar6 | 8;
                *(byte *)(lVar2 + 0xfd) = bVar6;
              }
              lVar9 = lVar9 + 1;
              plVar10 = plVar10 + 1;
            } while ((bVar6 & 8) == 0);
            mesh_update_material_state(lVar2);
          }
        }
        else {
          FUN_180722320(
                       "Material\'s of original meshes can not be modified in run time, create a copy instead.."
                       );
        }
      }
      plVar8 = plVar8 + 2;
    } while (plVar8 < *(longlong **)(param_1 + 0x40));
  }
  return;
}




/* FUN_1802b7890 @ 0x1802b7890 */

undefined4 * FUN_1802b7890(longlong param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x210);
  return param_2;
}




/* FUN_1802b78a0 @ 0x1802b78a0 */

void FUN_1802b78a0(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  *(undefined4 *)(param_1 + 0x210) = param_2;
  plVar2 = *(longlong **)(param_1 + 0x38);
  if (plVar2 < *(longlong **)(param_1 + 0x40)) {
    do {
      lVar1 = *plVar2;
      plVar2 = plVar2 + 2;
      *(undefined4 *)(lVar1 + 0x270) = *(undefined4 *)(param_1 + 0x210);
    } while (plVar2 < *(longlong **)(param_1 + 0x40));
  }
  return;
}




/* FUN_1802b78d0 @ 0x1802b78d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802b78d0(longlong *param_1,longlong param_2,float *param_3,float *param_4,
                  undefined4 param_5,int param_6,longlong param_7,char param_8)

{
  uint *puVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  longlong lVar12;
  undefined4 uVar13;
  float *pfVar14;
  longlong lVar15;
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
  undefined1 auStack_268 [32];
  float local_248;
  float fStack_244;
  float fStack_240;
  undefined4 uStack_23c;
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
  undefined4 local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  undefined4 local_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  undefined4 uStack_19c;
  float local_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  float local_188;
  float fStack_184;
  float fStack_180;
  undefined4 uStack_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  undefined8 local_158;
  undefined8 uStack_150;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  float fStack_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  ulonglong local_d8;
  
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_268;
  if ((int)param_1[0x42] != 0) {
    if ((undefined **)*param_1 == rglMeta_mesh::vftable) {
      pfVar14 = (float *)(param_1 + 0x66);
    }
    else {
      pfVar14 = (float *)(*(code *)((undefined **)*param_1)[0x2d])(param_1);
    }
    fVar18 = pfVar14[0xc];
    fVar22 = pfVar14[0xd];
    fVar17 = pfVar14[0xe];
    fVar24 = *(float *)(param_7 + 0x80);
    fVar26 = *(float *)(param_7 + 0x70);
    fVar3 = *(float *)(param_7 + 0x90);
    fVar4 = *(float *)(param_7 + 0x84);
    fVar5 = *(float *)(param_7 + 0x74);
    fVar6 = *(float *)(param_7 + 0x88);
    fVar7 = *(float *)(param_7 + 0x78);
    fVar8 = *(float *)(param_7 + 0x94);
    fVar9 = *(float *)(param_7 + 0x98);
    fVar19 = fVar24 * fVar22 + fVar18 * fVar26 + fVar17 * fVar3 + *(float *)(param_7 + 0xa0);
    fVar10 = *pfVar14;
    fVar27 = fVar18 * fVar7 + fVar22 * fVar6 + fVar17 * fVar9 + *(float *)(param_7 + 0xa8);
    fVar20 = fVar18 * fVar5 + fVar22 * fVar4 + fVar17 * fVar8 + *(float *)(param_7 + 0xa4);
    fVar18 = pfVar14[1];
    uStack_17c = 0x7f7fffff;
    fVar22 = pfVar14[2];
    fVar25 = fVar24 * fVar18 + fVar10 * fVar26 + fVar22 * fVar3;
    fVar16 = fVar10 * fVar5 + fVar18 * fVar4 + fVar22 * fVar8;
    fVar23 = fVar10 * fVar7 + fVar18 * fVar6 + fVar22 * fVar9;
    fVar18 = pfVar14[4];
    fVar22 = pfVar14[6];
    local_1ac = 0x7f7fffff;
    fVar17 = pfVar14[5];
    fVar21 = fVar24 * fVar17 + fVar18 * fVar26 + fVar22 * fVar3;
    local_22c = fVar18 * fVar5 + fVar17 * fVar4 + fVar22 * fVar8;
    fVar10 = pfVar14[9];
    fVar17 = fVar18 * fVar7 + fVar17 * fVar6 + fVar22 * fVar9;
    fVar18 = pfVar14[10];
    fVar22 = pfVar14[8];
    uStack_19c = 0x7f7fffff;
    local_248 = fVar22 * fVar26 + fVar24 * fVar10 + fVar18 * fVar3;
    fStack_244 = fVar22 * fVar5 + fVar10 * fVar4 + fVar18 * fVar8;
    fVar26 = fVar22 * fVar7 + fVar10 * fVar6 + fVar18 * fVar9;
    uStack_23c = 0x7f7fffff;
    uStack_18c = 0x7f7fffff;
    fVar22 = *param_3 - fVar19;
    fVar18 = param_3[2] - fVar27;
    fVar24 = param_3[1] - fVar20;
    lVar12 = *(longlong *)(*(longlong *)(param_7 + 0x298) + 0x18);
    lVar15 = (longlong)param_8 * 0x100;
    do {
      LOCK();
      puVar1 = (uint *)(lVar15 + lVar12);
      uVar11 = *puVar1;
      *puVar1 = *puVar1 | 1;
      UNLOCK();
    } while ((uVar11 & 1) != 0);
    puVar2 = (undefined8 *)(lVar15 + 4 + lVar12);
    local_178 = *puVar2;
    uStack_170 = puVar2[1];
    pfVar14 = (float *)(lVar15 + 0x14 + lVar12);
    local_168 = *pfVar14;
    fStack_164 = pfVar14[1];
    fStack_160 = pfVar14[2];
    fStack_15c = pfVar14[3];
    local_210 = (fVar24 * fVar16 + fVar22 * fVar25 + fVar18 * fVar23) - local_168;
    local_20c = (fVar24 * local_22c + fVar22 * fVar21 + fVar18 * fVar17) - fStack_164;
    local_208 = (fVar24 * fStack_244 + fVar22 * local_248 + fVar18 * fVar26) - fStack_160;
    local_204 = 0x7f7fffff;
    *(undefined4 *)(lVar15 + lVar12) = 0;
    fStack_240 = fVar26;
    local_238 = fStack_244;
    local_234 = fVar16;
    local_230 = fVar17;
    local_228 = local_248;
    local_224 = fVar19;
    local_220 = fVar20;
    local_21c = fVar25;
    local_218 = fVar23;
    local_214 = fVar21;
    local_1b8 = fVar25;
    local_1b4 = fVar16;
    local_1b0 = fVar23;
    local_1a8 = fVar21;
    fStack_1a4 = local_22c;
    fStack_1a0 = fVar17;
    local_198 = local_248;
    fStack_194 = fStack_244;
    fStack_190 = fVar26;
    local_188 = fVar19;
    fStack_184 = fVar20;
    fStack_180 = fVar27;
    local_118 = local_178;
    uStack_110 = uStack_170;
    local_108 = local_168;
    fStack_104 = fStack_164;
    fStack_100 = fStack_160;
    fStack_fc = fStack_15c;
    FUN_1802c7840(&local_178,&local_248,&local_210);
    fVar19 = *param_4 - fVar19;
    fVar20 = param_4[1] - fVar20;
    fVar27 = param_4[2] - fVar27;
    lVar12 = *(longlong *)(*(longlong *)(param_7 + 0x298) + 0x18);
    do {
      LOCK();
      puVar1 = (uint *)(lVar15 + lVar12);
      uVar11 = *puVar1;
      *puVar1 = *puVar1 | 1;
      UNLOCK();
    } while ((uVar11 & 1) != 0);
    puVar2 = (undefined8 *)(lVar15 + 4 + lVar12);
    local_158 = *puVar2;
    uStack_150 = puVar2[1];
    pfVar14 = (float *)(lVar15 + 0x14 + lVar12);
    local_148 = *pfVar14;
    fStack_144 = pfVar14[1];
    fStack_140 = pfVar14[2];
    fStack_13c = pfVar14[3];
    local_200 = (fVar20 * fVar16 + fVar19 * fVar25 + fVar27 * fVar23) - local_148;
    local_1fc = (fVar20 * local_22c + fVar19 * fVar21 + fVar27 * fVar17) - fStack_144;
    local_1f8 = (fVar20 * local_238 + fVar19 * local_228 + fVar27 * fVar26) - fStack_140;
    *(undefined4 *)(lVar15 + lVar12) = 0;
    local_1f4 = 0x7f7fffff;
    local_f8 = local_158;
    uStack_f0 = uStack_150;
    local_e8 = local_148;
    fStack_e4 = fStack_144;
    fStack_e0 = fStack_140;
    fStack_dc = fStack_13c;
    FUN_1802c7840(&local_158,&local_1f0,&local_200);
    if ((((local_248 < *(float *)((longlong)param_1 + 0x224) ||
           local_248 == *(float *)((longlong)param_1 + 0x224)) &&
         (*(float *)((longlong)param_1 + 0x214) <= local_248)) &&
        (fStack_244 < *(float *)(param_1 + 0x45) || fStack_244 == *(float *)(param_1 + 0x45))) &&
       (((*(float *)(param_1 + 0x43) <= fStack_244 &&
         (fStack_240 < *(float *)((longlong)param_1 + 0x22c) ||
          fStack_240 == *(float *)((longlong)param_1 + 0x22c))) &&
        (*(float *)((longlong)param_1 + 0x21c) <= fStack_240)))) {
      if ((int)param_1[99] == -1) {
        *(undefined4 *)((longlong)param_1 + 0x314) = param_5;
        uVar13 = paged_allocator_alloc_range(param_2 + 0x1218);
        *(undefined4 *)(param_1 + 99) = uVar13;
        LOCK();
        *(undefined4 *)(param_1 + 0x62) = 0;
        UNLOCK();
      }
      fStack_11c = (float)param_6;
      local_128 = local_1f0;
      uStack_124 = local_1ec;
      uStack_120 = local_1e8;
      local_138 = local_248;
      fStack_134 = fStack_244;
      fStack_130 = fStack_240;
      uStack_12c = DAT_180b26a90;
      unclassified_proc_18023ea70(param_1 + 0x61,param_2,&local_138);
    }
  }
  return;
}




/* FUN_1802b8050 @ 0x1802b8050 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802b8050(longlong param_1,undefined8 *param_2,char param_3)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong *plVar12;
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
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  
  lVar3 = *(longlong *)(param_1 + 0x40);
  lVar4 = *(longlong *)(param_1 + 0x38);
  *(undefined4 *)(param_2 + 6) = 0;
  uVar11 = _UNK_180b28928;
  uVar10 = _DAT_180b28920;
  uVar5 = _UNK_180b28868;
  if (lVar3 - lVar4 >> 4 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
  }
  else {
    *param_2 = _DAT_180b28860;
    param_2[1] = uVar5;
    uVar9 = _UNK_180b2862c;
    uVar8 = _UNK_180b28628;
    uVar7 = _UNK_180b28624;
    uVar6 = _DAT_180b28620;
    param_2[2] = uVar10;
    param_2[3] = uVar11;
    *(undefined4 *)(param_2 + 4) = uVar6;
    *(undefined4 *)((longlong)param_2 + 0x24) = uVar7;
    *(undefined4 *)(param_2 + 5) = uVar8;
    *(undefined4 *)((longlong)param_2 + 0x2c) = uVar9;
    plVar12 = *(longlong **)(param_1 + 0x38);
    if (plVar12 < *(longlong **)(param_1 + 0x40)) {
      do {
        lVar3 = *plVar12;
        if (param_3 != '\0') {
          mesh_compute_bounds(lVar3);
        }
        if (((*(byte *)(lVar3 + 0x100) & 0x20) == 0) ||
           (lVar4 = *(longlong *)(param_1 + 0x28), lVar4 == 0)) {
          pfVar13 = (float *)(lVar3 + 0x120);
        }
        else {
          fVar16 = *(float *)(lVar4 + 0xa4) - *(float *)(lVar3 + 0x154);
          fVar17 = *(float *)(lVar4 + 0xa8) - *(float *)(lVar3 + 0x158);
          fVar18 = *(float *)(lVar4 + 0xa0) - *(float *)(lVar3 + 0x150);
          fVar23 = *(float *)(lVar3 + 0x124);
          fVar14 = *(float *)(lVar4 + 0x70);
          fVar20 = *(float *)(lVar3 + 0x134);
          fVar21 = *(float *)(lVar3 + 0x130);
          fVar19 = *(float *)(lVar3 + 0x144);
          fVar15 = *(float *)(lVar3 + 0x140);
          fVar22 = *(float *)(lVar3 + 0x148);
          local_c8 = *(float *)(lVar3 + 0x120) * fVar18 + fVar16 * fVar23 +
                     fVar17 * *(float *)(lVar3 + 0x128);
          fVar1 = *(float *)(lVar4 + 0x88);
          fStack_c4 = fVar18 * fVar21 + fVar16 * fVar20 + fVar17 * *(float *)(lVar3 + 0x138);
          fVar2 = *(float *)(lVar4 + 0x78);
          fStack_c0 = fVar18 * fVar15 + fVar16 * fVar19 + fVar17 * fVar22;
          fVar16 = *(float *)(lVar4 + 0x74);
          fVar17 = *(float *)(lVar4 + 0x80);
          uStack_bc = 0x7f7fffff;
          local_f8 = *(float *)(lVar3 + 0x120) * fVar14 + fVar16 * fVar23 +
                     fVar2 * *(float *)(lVar3 + 0x128);
          fStack_f4 = fVar14 * fVar21 + fVar16 * fVar20 + fVar2 * *(float *)(lVar3 + 0x138);
          fStack_f0 = fVar14 * fVar15 + fVar16 * fVar19 + fVar2 * fVar22;
          fVar14 = *(float *)(lVar4 + 0x84);
          local_e8 = fVar14 * fVar23 + fVar17 * *(float *)(lVar3 + 0x120) +
                     fVar1 * *(float *)(lVar3 + 0x128);
          pfVar13 = &local_f8;
          fStack_e4 = fVar17 * fVar21 + fVar14 * fVar20 + fVar1 * *(float *)(lVar3 + 0x138);
          fVar23 = *(float *)(lVar4 + 0x94);
          fStack_e0 = fVar17 * fVar15 + fVar14 * fVar19 + fVar1 * fVar22;
          fVar14 = *(float *)(lVar4 + 0x98);
          fVar1 = *(float *)(lVar4 + 0x90);
          local_d8 = fVar23 * *(float *)(lVar3 + 0x124) + fVar1 * *(float *)(lVar3 + 0x120) +
                     fVar14 * *(float *)(lVar3 + 0x128);
          fStack_d0 = fVar1 * fVar15 + fVar23 * fVar19 + fVar14 * fVar22;
          fStack_d4 = fVar1 * fVar21 + fVar23 * fVar20 + fVar14 * *(float *)(lVar3 + 0x138);
          uStack_cc = 0x7f7fffff;
          uStack_ec = 0x7f7fffff;
          uStack_dc = 0x7f7fffff;
        }
        FUN_180736350(param_2,lVar3 + 0x274,pfVar13);
        plVar12 = plVar12 + 2;
      } while (plVar12 < *(longlong **)(param_1 + 0x40));
    }
    if (((*(longlong *)(param_1 + 0x40) - (longlong)*(longlong **)(param_1 + 0x38) &
         0xfffffffffffffff0U) == 0x10) &&
       (lVar3 = **(longlong **)(param_1 + 0x38), (*(uint *)(lVar3 + 0x100) & 0x4000000) == 0)) {
      uVar5 = *(undefined8 *)(lVar3 + 0x29c);
      param_2[4] = *(undefined8 *)(lVar3 + 0x294);
      param_2[5] = uVar5;
      *(undefined4 *)(param_2 + 6) = *(undefined4 *)(**(longlong **)(param_1 + 0x38) + 0x2a4);
    }
    else {
      aabb_compute_bounding_sphere(param_2);
      plVar12 = *(longlong **)(param_1 + 0x38);
      fVar23 = 0.0;
      if (plVar12 < *(longlong **)(param_1 + 0x40)) {
        do {
          lVar3 = *plVar12;
          if ((*(uint *)(lVar3 + 0x100) & 0x4000000) == 0) {
            fVar20 = *(float *)(lVar3 + 0x294);
            fVar21 = *(float *)(lVar3 + 0x298);
            fVar19 = *(float *)(lVar3 + 0x29c);
            fVar14 = *(float *)(lVar3 + 0x2a4);
          }
          else {
            fVar14 = *(float *)(lVar3 + 0x294);
            fVar19 = *(float *)(lVar3 + 0x29c);
            fVar15 = *(float *)(lVar3 + 0x298);
            fVar22 = *(float *)(lVar3 + 0x120);
            fVar1 = *(float *)(lVar3 + 0x124);
            fVar2 = *(float *)(lVar3 + 0x128);
            fVar20 = fVar15 * *(float *)(lVar3 + 0x130) + fVar14 * fVar22 +
                     fVar19 * *(float *)(lVar3 + 0x140) + *(float *)(lVar3 + 0x150);
            fVar21 = fVar15 * *(float *)(lVar3 + 0x134) + fVar1 * fVar14 +
                     fVar19 * *(float *)(lVar3 + 0x144) + *(float *)(lVar3 + 0x154);
            fVar19 = fVar15 * *(float *)(lVar3 + 0x138) + fVar2 * fVar14 +
                     fVar19 * *(float *)(lVar3 + 0x148) + *(float *)(lVar3 + 0x158);
            fVar14 = *(float *)(lVar3 + 0x140) * *(float *)(lVar3 + 0x140) +
                     *(float *)(lVar3 + 0x144) * *(float *)(lVar3 + 0x144) +
                     *(float *)(lVar3 + 0x148) * *(float *)(lVar3 + 0x148);
            fVar22 = fVar22 * fVar22 + fVar1 * fVar1 + fVar2 * fVar2;
            fVar15 = *(float *)(lVar3 + 0x130) * *(float *)(lVar3 + 0x130) +
                     *(float *)(lVar3 + 0x134) * *(float *)(lVar3 + 0x134) +
                     *(float *)(lVar3 + 0x138) * *(float *)(lVar3 + 0x138);
            if (fVar22 <= fVar15) {
              if (fVar14 <= fVar15) {
                fVar14 = fVar15;
              }
            }
            else if (fVar14 <= fVar22) {
              fVar14 = fVar22;
            }
            if ((fVar14 - DAT_180b26e1c <= DAT_180b275b8) ||
               (DAT_180b267e8 <= fVar14 - DAT_180b26e1c)) {
              fVar14 = SQRT(fVar14) * *(float *)(lVar3 + 0x2a4);
            }
            else {
              fVar14 = DAT_180b26e1c * *(float *)(lVar3 + 0x2a4);
            }
          }
          fVar21 = *(float *)((longlong)param_2 + 0x24) - fVar21;
          fVar21 = fVar21 * fVar21 +
                   (*(float *)(param_2 + 4) - fVar20) * (*(float *)(param_2 + 4) - fVar20) +
                   (*(float *)(param_2 + 5) - fVar19) * (*(float *)(param_2 + 5) - fVar19);
          fVar20 = fVar23 - fVar14;
          if (fVar20 <= 0.0) {
            fVar20 = 0.0;
          }
          if (fVar20 * fVar20 < fVar21) {
            fVar23 = SQRT(fVar21) + fVar14;
          }
          plVar12 = plVar12 + 2;
        } while (plVar12 < *(longlong **)(param_1 + 0x40));
        if ((0.0 < fVar23) &&
           (fVar23 < *(float *)(param_2 + 6) || fVar23 == *(float *)(param_2 + 6))) {
          *(float *)(param_2 + 6) = fVar23;
        }
      }
    }
  }
  return;
}




/* FUN_1802b87a0 @ 0x1802b87a0 */

void FUN_1802b87a0(longlong param_1)

{
  FUN_1802b8050(param_1,param_1 + 0x214,0);
  return;
}




/* FUN_1802b87b0 @ 0x1802b87b0 */

void FUN_1802b87b0(longlong param_1)

{
  char *pcVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  
  iVar4 = (int)(*(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38) >> 4);
  lVar5 = (longlong)iVar4;
  if (0 < iVar4) {
    lVar6 = 0;
    do {
      lVar2 = *(longlong *)(lVar6 + *(longlong *)(param_1 + 0x38));
      iVar4 = _Mtx_lock(&DAT_180da05b0);
      if (iVar4 != 0) {
        std::_Throw_C_error(iVar4);
      }
      pcVar1 = (char *)(lVar2 + 0xfc);
      *pcVar1 = *pcVar1 + -1;
      if (*pcVar1 == '\0') {
        while( true ) {
          LOCK();
          bVar7 = *(char *)(lVar2 + 0xec) == '\0';
          if (bVar7) {
            *(char *)(lVar2 + 0xec) = '\x01';
          }
          UNLOCK();
          if (bVar7) break;
          Sleep(0);
        }
        while (*(int *)(lVar2 + 0xe8) != 0) {
          Sleep(0);
        }
        if ((((*(longlong *)(lVar2 + 0x210) != 0) &&
             (mesh_cache_mesh_stats(lVar2), *(char *)(lVar2 + 0xfc) == '\0')) &&
            (*(char *)(lVar2 + 0xf4) == '\0')) &&
           (((*(byte *)(lVar2 + 0xfd) & 0x20) == 0 || ((*(byte *)(lVar2 + 0xfe) & 1) == 0)))) {
          plVar3 = *(longlong **)(lVar2 + 0x210);
          *(undefined8 *)(lVar2 + 0x210) = 0;
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x38))();
          }
        }
        LOCK();
        if (*(char *)(lVar2 + 0xec) == '\x01') {
          *(char *)(lVar2 + 0xec) = '\0';
        }
        UNLOCK();
      }
      iVar4 = _Mtx_unlock(&DAT_180da05b0);
      if (iVar4 != 0) {
        std::_Throw_C_error(iVar4);
      }
      lVar6 = lVar6 + 0x10;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return;
}




/* FUN_1802b8900 @ 0x1802b8900 */

void FUN_1802b8900(longlong param_1,undefined1 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  plVar2 = *(longlong **)(param_1 + 0x38);
  if (plVar2 < *(longlong **)(param_1 + 0x40)) {
    do {
      lVar1 = *plVar2;
      plVar2 = plVar2 + 2;
      *(undefined1 *)(lVar1 + 0xff) = param_2;
    } while (plVar2 < *(longlong **)(param_1 + 0x40));
  }
  return;
}




/* FUN_1802b8930 @ 0x1802b8930 */

int FUN_1802b8930(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  
  puVar2 = *(undefined8 **)(param_1 + 0x38);
  iVar3 = 0;
  if (puVar2 < *(undefined8 **)(param_1 + 0x40)) {
    do {
      if ((*(uint *)(param_2 + 0xc) & *(uint *)(puVar2 + 1)) != 0) {
        iVar1 = render_set_uses_clip_planes(*puVar2,param_2);
        iVar3 = iVar3 + iVar1;
      }
      puVar2 = puVar2 + 2;
    } while (puVar2 < *(undefined8 **)(param_1 + 0x40));
  }
  return iVar3;
}




/* FUN_1802b8990 @ 0x1802b8990 */

undefined8 FUN_1802b8990(longlong param_1)

{
  longlong *plVar1;
  byte bVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong *plVar9;
  bool bVar10;
  
  plVar9 = *(longlong **)(param_1 + 0x38);
  bVar10 = plVar9 < *(longlong **)(param_1 + 0x40);
  do {
    if (!bVar10) {
      return 1;
    }
    plVar1 = (longlong *)*plVar9;
    plVar3 = plVar1;
    if ((*(byte *)((longlong)plVar1 + 0xfd) & 0x20) == 0) {
      plVar3 = (longlong *)find_ancestor_flag_0x20(plVar1[0x36]);
    }
    lVar8 = *(longlong *)(DAT_180d91cf0 + 0x120);
    bVar10 = false;
    if (lVar8 != 0) {
      puVar7 = (undefined8 *)(lVar8 + 0x30);
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x28))(plVar3);
      }
      puVar5 = *(undefined8 **)(lVar8 + 0x40);
      puVar4 = puVar7;
      if (puVar5 == (undefined8 *)0x0) {
LAB_1802b8a40:
        puVar4 = puVar7;
      }
      else {
        do {
          if ((longlong *)puVar5[4] < plVar3) {
            puVar5 = (undefined8 *)*puVar5;
          }
          else {
            puVar4 = puVar5;
            puVar5 = (undefined8 *)puVar5[1];
          }
        } while (puVar5 != (undefined8 *)0x0);
        if ((puVar4 == puVar7) || (plVar3 < (longlong *)puVar4[4])) goto LAB_1802b8a40;
      }
      bVar10 = puVar4 != puVar7;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))(plVar3);
      }
    }
    if (((plVar3[0x15] == 0) && (plVar3[0x42] == 0)) && (!bVar10)) {
      if (plVar3[0x3c] == 0) {
        return 0;
      }
      lVar8 = plVar3[0x3c];
      lVar6 = plVar1[0x37];
      bVar2 = *(byte *)(lVar6 + 0x394);
      if (bVar2 == 9) {
        bVar2 = FUN_180269780();
        *(byte *)(lVar6 + 0x394) = bVar2;
      }
      if (*(char *)(lVar8 + 0x15 + (ulonglong)bVar2 * 0x18) == '\0') {
        return 0;
      }
    }
    plVar9 = plVar9 + 2;
    bVar10 = plVar9 < *(longlong **)(param_1 + 0x40);
  } while( true );
}




/* FUN_1802b8ae0 @ 0x1802b8ae0 */

void FUN_1802b8ae0(longlong param_1,uint param_2)

{
  int *piVar1;
  byte *pbVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  
  plVar7 = *(longlong **)(param_1 + 0x38);
  if (plVar7 < *(longlong **)(param_1 + 0x40)) {
    do {
      if ((*(uint *)(plVar7 + 1) & param_2) != 0) {
        lVar3 = *plVar7;
        if (*(longlong *)(lVar3 + 0x1b8) != 0) {
          lVar6 = 0xb8;
          lVar5 = DAT_180d91cf0;
          do {
            lVar4 = *(longlong *)(lVar6 + *(longlong *)(lVar3 + 0x1b8));
            if ((((lVar4 != 0) && (*(longlong *)(lVar6 + 0x330 + *(longlong *)(lVar3 + 0x1b8)) == 0)
                 ) && ((*(uint *)(lVar4 + 0x328) & 0x20000000) == 0)) &&
               (*(longlong *)(lVar4 + 0x378) == 0)) {
              if (*(longlong *)(lVar4 + 0x1d8) == 0) {
                FUN_180277ed0(lVar4,0);
                lVar5 = DAT_180d91cf0;
                piVar1 = (int *)(*(longlong *)(lVar6 + *(longlong *)(lVar3 + 0x1b8)) + 0x3b0);
                *piVar1 = *piVar1 + 1;
              }
              else if (lVar5 != 0) {
                *(longlong *)(lVar4 + 0x340) = (longlong)*(int *)(lVar5 + 0x28c);
              }
            }
            lVar6 = lVar6 + 8;
          } while (lVar6 < 0x138);
        }
        if (*(char *)(lVar3 + 0xf9) != '\0') {
          if (*(longlong *)(lVar3 + 0x1d8) != 0) {
            FUN_18074b280();
          }
          *(undefined8 *)(lVar3 + 0x1d8) = 0;
          LOCK();
          *(undefined1 *)(lVar3 + 0xf9) = 0;
          UNLOCK();
        }
        if (*(longlong *)(lVar3 + 0x1e8) != 0) {
          refcounted_destroy_deferred_wait();
          *(undefined8 *)(lVar3 + 0x1e8) = 0;
          if (*(longlong *)(lVar3 + 0x1f0) != 0) {
            pbVar2 = (byte *)(*(longlong *)(lVar3 + 0x1f0) + 0xfe);
            *pbVar2 = *pbVar2 & 0xf7;
          }
        }
      }
      plVar7 = plVar7 + 2;
    } while (plVar7 < *(longlong **)(param_1 + 0x40));
  }
  return;
}




/* FUN_1802b8c40 @ 0x1802b8c40 */

/* WARNING: Removing unreachable block (ram,0x0001802b8cca) */
/* WARNING: Removing unreachable block (ram,0x0001802b8d09) */

void FUN_1802b8c40(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *local_70;
  undefined1 local_68 [8];
  longlong *local_60;
  undefined4 local_58;
  longlong *local_50;
  undefined2 local_48;
  char local_46;
  
  plVar3 = *(longlong **)(param_1 + 0x38);
  if (plVar3 < *(longlong **)(param_1 + 0x40)) {
    do {
      plVar1 = (longlong *)*plVar3;
      if (plVar1[0x42] == 0) {
        plVar1[0x3f] = 0;
        plVar1[0x40] = 0;
        *(undefined4 *)(plVar1 + 0x41) = 0;
        mesh_wait_and_clear_edits(plVar1);
      }
      else {
        (**(code **)(*plVar1 + 0x28))();
        local_50 = (longlong *)0x0;
        local_60 = (longlong *)0x0;
        local_68[0] = 0;
        (**(code **)(*plVar1 + 0x28))(plVar1);
        local_58 = 0;
        local_60 = plVar1;
        mesh_wait_static_edit_operation(local_68);
        plVar2 = local_50;
        if (local_50 != (longlong *)0x0) {
          (**(code **)(*local_50 + 0x28))(local_50);
        }
        local_70 = plVar2;
        local_48 = 0;
        local_46 = '\0';
        (**(code **)(*plVar1 + 0x38))(plVar1);
        *(undefined4 *)(plVar2 + 2) = 0;
        *(undefined4 *)(plVar2 + 7) = 0;
        *(undefined4 *)(plVar2 + 0x11) = 0;
        *(undefined4 *)(plVar2 + 0xc) = 0;
        *(undefined2 *)(plVar2 + 0x18) = 0;
        if (plVar2[0x17] != 0) {
          FUN_18074b280();
        }
        plVar2[0x17] = 0;
        struct_array_destroy(plVar2[0x16]);
        plVar2[0x16] = 0;
        *(undefined4 *)(plVar2 + 0x19) = 0;
        local_48 = 0x101;
        if ((plVar1 != (longlong *)0x0) && (plVar2 != (longlong *)0x0)) {
          if (local_46 != '\0') {
            mesh_compute_bounds();
          }
          mesh_end_static_edit_operation(local_68);
          if ((char)local_48 != '\0') {
            mesh_wait_and_clear_edits(plVar1);
          }
          if (local_48._1_1_ != '\0') {
            mesh_wait_and_clear_edits(plVar1);
          }
          local_70 = (longlong *)0x0;
          if (plVar2 != (longlong *)0x0) {
            (**(code **)(*plVar2 + 0x38))();
          }
        }
        mesh_end_static_edit_operation(local_68);
        if (local_50 != (longlong *)0x0) {
          (**(code **)(*local_50 + 0x38))();
        }
        if (local_70 != (longlong *)0x0) {
          (**(code **)(*local_70 + 0x38))();
        }
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x38))();
        }
      }
      plVar3 = plVar3 + 2;
    } while (plVar3 < *(longlong **)(param_1 + 0x40));
  }
  return;
}




/* FUN_1802b8e50 @ 0x1802b8e50 */

void FUN_1802b8e50(undefined8 param_1,byte param_2)

{
  FUN_1802c5c40(param_1,1 << (param_2 & 0x1f));
  return;
}




/* FUN_1802b8e70 @ 0x1802b8e70 */

void FUN_1802b8e70(longlong param_1,byte param_2)

{
  uint uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  uint uVar9;
  
  uVar9 = 1 << (param_2 & 0x1f);
  puVar6 = *(undefined8 **)(param_1 + 0x38);
  puVar4 = *(undefined8 **)(param_1 + 0x40);
  if (puVar6 != puVar4) {
    puVar7 = puVar6 + 2;
    do {
      uVar1 = *(uint *)(puVar6 + 1);
      if (uVar1 == uVar9) {
        if ((puVar7 < puVar4) &&
           (lVar8 = (longlong)puVar4 - (longlong)puVar7 >> 4, puVar5 = puVar7, 0 < lVar8)) {
          do {
            uVar2 = *puVar5;
            *puVar5 = 0;
            plVar3 = (longlong *)puVar5[-2];
            puVar5[-2] = uVar2;
            if (plVar3 != (longlong *)0x0) {
              (**(code **)(*plVar3 + 0x38))();
            }
            *(undefined4 *)(puVar5 + -1) = *(undefined4 *)(puVar5 + 1);
            lVar8 = lVar8 + -1;
            puVar5 = puVar5 + 2;
          } while (0 < lVar8);
          puVar4 = *(undefined8 **)(param_1 + 0x40);
        }
        *(undefined8 **)(param_1 + 0x40) = puVar4 + -2;
        plVar3 = (longlong *)puVar4[-2];
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x38))();
        }
      }
      else {
        if ((uVar9 & uVar1) != 0) {
          *(uint *)(puVar6 + 1) = ~uVar9 & uVar1;
        }
        puVar6 = puVar6 + 2;
        puVar7 = puVar7 + 2;
      }
      puVar4 = *(undefined8 **)(param_1 + 0x40);
    } while (puVar6 != puVar4);
  }
  FUN_1802b9990(param_1);
  lVar8 = *(longlong *)(param_1 + 0x28);
  if ((lVar8 != 0) &&
     (*(short *)(lVar8 + 0x2d8) = *(short *)(lVar8 + 0x2d8) + 1, *(longlong *)(lVar8 + 0x170) != 0))
  {
    FUN_18034ba20();
  }
  return;
}




/* FUN_1802b8fa0 @ 0x1802b8fa0 */

void FUN_1802b8fa0(longlong param_1,uint param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  uint uVar5;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  uint uVar6;
  longlong *plVar7;
  
  plVar7 = (longlong *)0x0;
  uVar5 = 0;
  plVar10 = *(longlong **)(param_1 + 0x38);
  plVar8 = (longlong *)0x0;
  plVar3 = (longlong *)0x0;
  plVar9 = plVar3;
  plVar11 = plVar8;
  plVar12 = plVar7;
  plVar4 = plVar7;
  if (*(longlong *)(param_1 + 0x40) - (longlong)plVar10 >> 4 != 0) {
    do {
      plVar3 = plVar9;
      plVar8 = plVar11;
      uVar6 = (uint)plVar7;
      if ((*(uint *)((longlong)(plVar10 + 1) + (longlong)plVar12) >> (param_2 & 0x1f) & 1) != 0) {
        if (plVar11 < plVar4) {
          plVar8 = plVar11 + 2;
          plVar9 = *(longlong **)((longlong)plVar10 + (longlong)plVar12);
          *plVar11 = (longlong)plVar9;
          if (plVar9 != (longlong *)0x0) {
            (**(code **)(*plVar9 + 0x28))();
            uVar6 = uVar5;
          }
          *(undefined4 *)(plVar11 + 1) =
               *(undefined4 *)((longlong)(plVar10 + 1) + (longlong)plVar12);
        }
        else {
          lVar2 = (longlong)plVar11 - (longlong)plVar9 >> 4;
          if (lVar2 == 0) {
            lVar2 = 1;
LAB_1802b9081:
            plVar3 = (longlong *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 << 4,
                                   CONCAT71((uint7)(uint3)(param_2 >> 8),0x16));
          }
          else {
            lVar2 = lVar2 * 2;
            plVar3 = (longlong *)0x0;
            if (lVar2 != 0) goto LAB_1802b9081;
          }
          plVar8 = plVar3;
          if (plVar9 != plVar11) {
            plVar4 = plVar9;
            do {
              *plVar8 = *plVar4;
              *plVar4 = 0;
              puVar1 = (undefined4 *)((longlong)plVar3 + (8 - (longlong)plVar9) + (longlong)plVar4);
              *puVar1 = *(undefined4 *)((longlong)puVar1 + ((longlong)plVar9 - (longlong)plVar3));
              plVar4 = plVar4 + 2;
              plVar8 = plVar8 + 2;
            } while (plVar4 != plVar11);
          }
          plVar4 = *(longlong **)((longlong)plVar10 + (longlong)plVar12);
          *plVar8 = (longlong)plVar4;
          if (plVar4 != (longlong *)0x0) {
            (**(code **)(*plVar4 + 0x28))();
          }
          *(undefined4 *)(plVar8 + 1) = *(undefined4 *)((longlong)(plVar10 + 1) + (longlong)plVar12)
          ;
          plVar8 = plVar8 + 2;
          for (plVar10 = plVar9; plVar10 != plVar11; plVar10 = plVar10 + 2) {
            if ((longlong *)*plVar10 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar10 + 0x38))();
            }
          }
          if (plVar9 != (longlong *)0x0) {
            FUN_18074b280(plVar9);
          }
          plVar4 = plVar3 + lVar2 * 2;
          uVar6 = uVar5;
        }
      }
      uVar5 = uVar6 + 1;
      plVar7 = (longlong *)(ulonglong)uVar5;
      plVar10 = *(longlong **)(param_1 + 0x38);
      plVar9 = plVar3;
      plVar11 = plVar8;
      plVar12 = plVar12 + 2;
    } while ((ulonglong)(longlong)(int)uVar5 <
             (ulonglong)(*(longlong *)(param_1 + 0x40) - (longlong)plVar10 >> 4));
  }
  *(longlong **)(param_1 + 0x38) = plVar3;
  plVar3 = *(longlong **)(param_1 + 0x40);
  *(longlong **)(param_1 + 0x40) = plVar8;
  *(longlong **)(param_1 + 0x48) = plVar4;
  *(undefined4 *)(param_1 + 0x50) = 0x16;
  FUN_1802b9990(param_1);
  lVar2 = *(longlong *)(param_1 + 0x28);
  plVar8 = plVar10;
  if ((lVar2 != 0) &&
     (*(short *)(lVar2 + 0x2d8) = *(short *)(lVar2 + 0x2d8) + 1, *(longlong *)(lVar2 + 0x170) != 0))
  {
    FUN_18034ba20();
  }
  for (; plVar8 != plVar3; plVar8 = plVar8 + 2) {
    if ((longlong *)*plVar8 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar8 + 0x38))();
    }
  }
  if (plVar10 != (longlong *)0x0) {
    FUN_18074b280(plVar10);
  }
  return;
}




/* FUN_1802b9260 @ 0x1802b9260 */

undefined8 FUN_1802b9260(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = *(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38);
  return CONCAT71((int7)(uVar1 >> 8),(uVar1 & 0xfffffffffffffff0) == 0);
}




/* FUN_1802b9280 @ 0x1802b9280 */

void FUN_1802b9280(longlong param_1,longlong *param_2,uint param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *_Dst;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *_Src;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar5 = *(undefined8 **)(param_1 + 0x38);
  if (puVar5 < *(undefined8 **)(param_1 + 0x40)) {
    do {
      if ((*(uint *)(puVar5 + 1) & param_3) != 0) {
        puVar6 = (undefined8 *)param_2[1];
        uVar1 = *puVar5;
        if (puVar6 < (undefined8 *)param_2[2]) {
          param_2[1] = (longlong)(puVar6 + 1);
          *puVar6 = uVar1;
        }
        else {
          _Src = (undefined8 *)*param_2;
          lVar2 = (longlong)puVar6 - (longlong)_Src >> 3;
          if (lVar2 == 0) {
            lVar2 = 1;
LAB_1802b9302:
            _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 8,(char)param_2[3]);
            _Src = (undefined8 *)*param_2;
            puVar6 = (undefined8 *)param_2[1];
          }
          else {
            lVar2 = lVar2 * 2;
            if (lVar2 != 0) goto LAB_1802b9302;
            _Dst = (undefined8 *)0x0;
          }
          puVar4 = _Dst;
          if (_Src != puVar6) {
            pvVar3 = memmove(_Dst,_Src,(longlong)puVar6 - (longlong)_Src);
            puVar4 = (undefined8 *)((longlong)pvVar3 + ((longlong)puVar6 - (longlong)_Src >> 3) * 8)
            ;
          }
          *puVar4 = uVar1;
          if (*param_2 != 0) {
            FUN_18074b280();
          }
          *param_2 = (longlong)_Dst;
          param_2[2] = (longlong)(_Dst + lVar2);
          param_2[1] = (longlong)(puVar4 + 1);
        }
      }
      puVar5 = puVar5 + 2;
    } while (puVar5 < *(undefined8 **)(param_1 + 0x40));
  }
  return;
}




/* FUN_1802b93a0 @ 0x1802b93a0 */

void FUN_1802b93a0(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 local_res8;
  longlong *local_res10;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar2 = *(undefined8 **)(param_1 + 0x38);
  local_res10 = param_2;
  if (puVar2 < *(undefined8 **)(param_1 + 0x40)) {
    do {
      local_res8 = *puVar2;
      plVar1 = (longlong *)param_2[7];
      if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::_Xbad_function_call();
      }
      (**(code **)(*plVar1 + 0x10))(plVar1,&local_res8,param_3,param_4,uVar3);
      puVar2 = puVar2 + 2;
    } while (puVar2 < *(undefined8 **)(param_1 + 0x40));
  }
  plVar1 = (longlong *)param_2[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_2);
    param_2[7] = 0;
  }
  return;
}




/* FUN_1802b9430 @ 0x1802b9430 */

void FUN_1802b9430(longlong param_1,longlong *param_2,longlong *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  longlong lVar9;
  longlong *_Dst;
  longlong *plVar10;
  undefined8 *_Dst_00;
  void *pvVar11;
  undefined8 *puVar12;
  longlong *_Src;
  undefined8 *_Src_00;
  longlong *plVar13;
  undefined8 *puVar14;
  longlong lVar15;
  longlong *plVar16;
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
  
  plVar16 = *(longlong **)(param_1 + 0x38);
  if (plVar16 < *(longlong **)(param_1 + 0x40)) {
    do {
      if (((uint)param_4[0x10] & *(uint *)(plVar16 + 1)) != 0) {
        plVar13 = (longlong *)param_2[1];
        lVar15 = *plVar16;
        if (plVar13 < (longlong *)param_2[2]) {
          param_2[1] = (longlong)(plVar13 + 1);
          *plVar13 = lVar15;
        }
        else {
          _Src = (longlong *)*param_2;
          lVar9 = (longlong)plVar13 - (longlong)_Src >> 3;
          if (lVar9 == 0) {
            lVar9 = 1;
LAB_1802b94ff:
            _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 8,(char)param_2[3]);
            _Src = (longlong *)*param_2;
            plVar13 = (longlong *)param_2[1];
          }
          else {
            lVar9 = lVar9 * 2;
            if (lVar9 != 0) goto LAB_1802b94ff;
            _Dst = (longlong *)0x0;
          }
          plVar10 = _Dst;
          if (_Src != plVar13) {
            pvVar11 = memmove(_Dst,_Src,(longlong)plVar13 - (longlong)_Src);
            plVar10 = (longlong *)
                      ((longlong)pvVar11 + ((longlong)plVar13 - (longlong)_Src >> 3) * 8);
          }
          *plVar10 = lVar15;
          if (*param_2 != 0) {
            FUN_18074b280();
          }
          *param_2 = (longlong)_Dst;
          param_2[2] = (longlong)(_Dst + lVar9);
          param_2[1] = (longlong)(plVar10 + 1);
        }
        fVar27 = *(float *)(lVar15 + 0x154);
        fVar1 = *(float *)(lVar15 + 0x150);
        fVar19 = *(float *)(lVar15 + 0x158);
        fVar21 = param_4[4];
        fVar28 = param_4[8];
        fVar2 = param_4[5];
        fVar3 = param_4[1];
        fVar4 = param_4[9];
        fVar5 = param_4[6];
        fVar6 = param_4[2];
        fVar7 = param_4[10];
        fVar8 = *(float *)(lVar15 + 0x128);
        fVar25 = *param_4 * fVar1 + fVar21 * fVar27 + fVar28 * fVar19 + param_4[0xc];
        fVar18 = *(float *)(lVar15 + 0x120);
        fVar20 = fVar3 * fVar1 + fVar2 * fVar27 + fVar4 * fVar19 + param_4[0xd];
        fVar23 = *(float *)(lVar15 + 0x124);
        fVar17 = fVar6 * fVar1 + fVar5 * fVar27 + fVar7 * fVar19 + param_4[0xe];
        fVar22 = fVar18 * *param_4 + fVar23 * fVar21 + fVar8 * fVar28;
        fVar27 = *(float *)(lVar15 + 0x130);
        fVar24 = fVar18 * fVar6 + fVar23 * fVar5 + fVar8 * fVar7;
        fVar1 = *(float *)(lVar15 + 0x134);
        fVar18 = fVar18 * fVar3 + fVar23 * fVar2 + fVar8 * fVar4;
        fVar19 = *(float *)(lVar15 + 0x138);
        puVar14 = (undefined8 *)param_3[1];
        fVar26 = *param_4 * fVar27 + fVar21 * fVar1 + fVar28 * fVar19;
        fVar23 = fVar3 * fVar27 + fVar2 * fVar1 + fVar4 * fVar19;
        fVar8 = *(float *)(lVar15 + 0x140);
        fVar19 = fVar6 * fVar27 + fVar5 * fVar1 + fVar7 * fVar19;
        fVar27 = *(float *)(lVar15 + 0x144);
        fVar1 = *(float *)(lVar15 + 0x148);
        fVar21 = *param_4 * fVar8 + fVar21 * fVar27 + fVar28 * fVar1;
        fVar28 = fVar3 * fVar8 + fVar2 * fVar27 + fVar4 * fVar1;
        fVar27 = fVar6 * fVar8 + fVar5 * fVar27 + fVar7 * fVar1;
        if (puVar14 < (undefined8 *)param_3[2]) {
          param_3[1] = (longlong)(puVar14 + 8);
          *puVar14 = CONCAT44(fVar18,fVar22);
          puVar14[1] = CONCAT44(0x7f7fffff,fVar24);
          *(float *)(puVar14 + 2) = fVar26;
          *(float *)((longlong)puVar14 + 0x14) = fVar23;
          *(float *)(puVar14 + 3) = fVar19;
          *(undefined4 *)((longlong)puVar14 + 0x1c) = 0x7f7fffff;
          *(float *)(puVar14 + 4) = fVar21;
          *(float *)((longlong)puVar14 + 0x24) = fVar28;
          *(float *)(puVar14 + 5) = fVar27;
          *(undefined4 *)((longlong)puVar14 + 0x2c) = 0x7f7fffff;
          *(float *)(puVar14 + 6) = fVar25;
          *(float *)((longlong)puVar14 + 0x34) = fVar20;
          *(float *)(puVar14 + 7) = fVar17;
          *(undefined4 *)((longlong)puVar14 + 0x3c) = 0x7f7fffff;
        }
        else {
          _Src_00 = (undefined8 *)*param_3;
          lVar15 = (longlong)puVar14 - (longlong)_Src_00 >> 6;
          if (lVar15 == 0) {
            lVar15 = 1;
LAB_1802b9878:
            _Dst_00 = (undefined8 *)
                      crash_write_memory_dump_core(DAT_180d9d9a8,lVar15 << 6,(char)param_3[3],fVar21,fVar25,fVar17,
                                    fVar26,fVar19,fVar21,fVar27);
            _Src_00 = (undefined8 *)*param_3;
            puVar14 = (undefined8 *)param_3[1];
          }
          else {
            lVar15 = lVar15 * 2;
            if (lVar15 != 0) goto LAB_1802b9878;
            _Dst_00 = (undefined8 *)0x0;
          }
          puVar12 = _Dst_00;
          if (_Src_00 != puVar14) {
            pvVar11 = memmove(_Dst_00,_Src_00,(longlong)puVar14 - (longlong)_Src_00);
            puVar12 = (undefined8 *)
                      ((longlong)pvVar11 +
                      ((longlong)puVar14 - (longlong)_Src_00 & 0xffffffffffffffc0U));
          }
          *puVar12 = CONCAT44(fVar18,fVar22);
          puVar12[1] = CONCAT44(0x7f7fffff,fVar24);
          *(float *)(puVar12 + 2) = fVar26;
          *(float *)((longlong)puVar12 + 0x14) = fVar23;
          *(float *)(puVar12 + 3) = fVar19;
          *(undefined4 *)((longlong)puVar12 + 0x1c) = 0x7f7fffff;
          *(float *)(puVar12 + 4) = fVar21;
          *(float *)((longlong)puVar12 + 0x24) = fVar28;
          *(float *)(puVar12 + 5) = fVar27;
          *(undefined4 *)((longlong)puVar12 + 0x2c) = 0x7f7fffff;
          *(float *)(puVar12 + 6) = fVar25;
          *(float *)((longlong)puVar12 + 0x34) = fVar20;
          *(float *)(puVar12 + 7) = fVar17;
          *(undefined4 *)((longlong)puVar12 + 0x3c) = 0x7f7fffff;
          if (*param_3 != 0) {
            FUN_18074b280();
          }
          *param_3 = (longlong)_Dst_00;
          param_3[2] = (longlong)(_Dst_00 + lVar15 * 8);
          param_3[1] = (longlong)(puVar12 + 8);
        }
      }
      plVar16 = plVar16 + 2;
    } while (plVar16 < *(longlong **)(param_1 + 0x40));
  }
  return;
}




/* FUN_1802b9990 @ 0x1802b9990 */

void FUN_1802b9990(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar6 = 1;
  if (1 < *(int *)(param_1 + 0x58)) {
    do {
      uVar3 = *(ulonglong *)(param_1 + 0x38);
      uVar1 = *(ulonglong *)(param_1 + 0x40);
      uVar8 = 1 << ((byte)iVar6 & 0x1f);
      uVar5 = uVar3;
      iVar7 = 0;
      if (uVar3 < uVar1) {
        do {
          iVar4 = iVar7 + 1;
          if ((*(uint *)(uVar5 + 8) & uVar8) == 0) {
            iVar4 = iVar7;
          }
          uVar5 = uVar5 + 0x10;
          iVar7 = iVar4;
        } while (uVar5 < uVar1);
        if (iVar4 == 0) goto LAB_1802b99dc;
      }
      else {
LAB_1802b99dc:
        if (uVar3 < uVar1) {
          do {
            if ((1 << ((byte)iVar6 - 1 & 0x1f) & *(uint *)(uVar3 + 8)) != 0) {
              *(uint *)(uVar3 + 8) = *(uint *)(uVar3 + 8) | uVar8;
            }
            uVar3 = uVar3 + 0x10;
          } while (uVar3 < *(ulonglong *)(param_1 + 0x40));
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x58));
  }
  lVar2 = *(longlong *)(param_1 + 0x28);
  if ((lVar2 != 0) &&
     (*(short *)(lVar2 + 0x2d8) = *(short *)(lVar2 + 0x2d8) + 1, *(longlong *)(lVar2 + 0x170) != 0))
  {
    FUN_18034ba20();
    return;
  }
  return;
}




/* FUN_1802b9a40 @ 0x1802b9a40 */

void FUN_1802b9a40(longlong param_1,char param_2)

{
  uint *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  uVar2 = *(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38) >> 4;
  if (param_2 == '\0') {
    if ((int)uVar2 != 0) {
      uVar2 = uVar2 & 0xffffffff;
      lVar3 = 0;
      do {
        puVar1 = (uint *)(*(longlong *)(lVar3 + *(longlong *)(param_1 + 0x38)) + 0x100);
        *puVar1 = *puVar1 | 0x40000000;
        uVar2 = uVar2 - 1;
        lVar3 = lVar3 + 0x10;
      } while (uVar2 != 0);
    }
  }
  else if ((int)uVar2 != 0) {
    uVar2 = uVar2 & 0xffffffff;
    lVar3 = 0;
    do {
      puVar1 = (uint *)(*(longlong *)(lVar3 + *(longlong *)(param_1 + 0x38)) + 0x100);
      *puVar1 = *puVar1 & 0xbfffffff;
      uVar2 = uVar2 - 1;
      lVar3 = lVar3 + 0x10;
    } while (uVar2 != 0);
    return;
  }
  return;
}




/* FUN_1802b9ab0 @ 0x1802b9ab0 */

void FUN_1802b9ab0(longlong param_1,char param_2)

{
  longlong *plVar1;
  
  if (param_2 != '\0') {
    plVar1 = *(longlong **)(param_1 + 0x38);
    if (plVar1 < *(longlong **)(param_1 + 0x40)) {
      do {
        if ((*(byte *)(plVar1 + 1) & 1) != 0) {
          *(undefined4 *)(*plVar1 + 0x104) = 0xa6;
        }
        plVar1 = plVar1 + 2;
      } while (plVar1 < *(longlong **)(param_1 + 0x40));
      plVar1 = *(longlong **)(param_1 + 0x38);
      if (plVar1 < *(longlong **)(param_1 + 0x40)) {
        do {
          if ((*(byte *)(plVar1 + 1) & 2) != 0) {
            *(undefined4 *)(*plVar1 + 0x104) = 0xa4;
          }
          plVar1 = plVar1 + 2;
        } while (plVar1 < *(longlong **)(param_1 + 0x40));
        plVar1 = *(longlong **)(param_1 + 0x38);
        if (plVar1 < *(longlong **)(param_1 + 0x40)) {
          do {
            if ((*(byte *)(plVar1 + 1) & 4) != 0) {
              *(undefined4 *)(*plVar1 + 0x104) = 0xa2;
            }
            plVar1 = plVar1 + 2;
          } while (plVar1 < *(longlong **)(param_1 + 0x40));
          plVar1 = *(longlong **)(param_1 + 0x38);
          if (plVar1 < *(longlong **)(param_1 + 0x40)) {
            do {
              if ((*(byte *)(plVar1 + 1) & 8) != 0) {
                *(undefined4 *)(*plVar1 + 0x104) = 0xa0;
              }
              plVar1 = plVar1 + 2;
            } while (plVar1 < *(longlong **)(param_1 + 0x40));
            plVar1 = *(longlong **)(param_1 + 0x38);
            if (plVar1 < *(longlong **)(param_1 + 0x40)) {
              do {
                if ((*(byte *)(plVar1 + 1) & 0x10) != 0) {
                  *(undefined4 *)(*plVar1 + 0x104) = 0x9e;
                }
                plVar1 = plVar1 + 2;
              } while (plVar1 < *(longlong **)(param_1 + 0x40));
              plVar1 = *(longlong **)(param_1 + 0x38);
              if (plVar1 < *(longlong **)(param_1 + 0x40)) {
                do {
                  if ((*(byte *)(plVar1 + 1) & 0x20) != 0) {
                    *(undefined4 *)(*plVar1 + 0x104) = 0x9c;
                  }
                  plVar1 = plVar1 + 2;
                } while (plVar1 < *(longlong **)(param_1 + 0x40));
                plVar1 = *(longlong **)(param_1 + 0x38);
                if (plVar1 < *(longlong **)(param_1 + 0x40)) {
                  do {
                    if ((*(byte *)(plVar1 + 1) & 0x40) != 0) {
                      *(undefined4 *)(*plVar1 + 0x104) = 0x9a;
                    }
                    plVar1 = plVar1 + 2;
                  } while (plVar1 < *(longlong **)(param_1 + 0x40));
                  plVar1 = *(longlong **)(param_1 + 0x38);
                  if (plVar1 < *(longlong **)(param_1 + 0x40)) {
                    do {
                      if ((*(byte *)(plVar1 + 1) & 0x80) != 0) {
                        *(undefined4 *)(*plVar1 + 0x104) = 0x98;
                      }
                      plVar1 = plVar1 + 2;
                    } while (plVar1 < *(longlong **)(param_1 + 0x40));
                  }
                }
              }
            }
          }
        }
      }
    }
    *(undefined4 *)(param_1 + 0x3c4) = 0x3f400000;
    *(undefined1 *)(param_1 + 0x3c0) = 1;
    return;
  }
  if ((*(char *)(param_1 + 0x3c0) != '\0') &&
     (plVar1 = *(longlong **)(param_1 + 0x38), plVar1 < *(longlong **)(param_1 + 0x40))) {
    do {
      if ((*(byte *)(plVar1 + 1) & 1) != 0) {
        *(undefined4 *)(*plVar1 + 0x104) = 0x80;
      }
      plVar1 = plVar1 + 2;
    } while (plVar1 < *(longlong **)(param_1 + 0x40));
    plVar1 = *(longlong **)(param_1 + 0x38);
    if (plVar1 < *(longlong **)(param_1 + 0x40)) {
      do {
        if ((*(byte *)(plVar1 + 1) & 2) != 0) {
          *(undefined4 *)(*plVar1 + 0x104) = 0x80;
        }
        plVar1 = plVar1 + 2;
      } while (plVar1 < *(longlong **)(param_1 + 0x40));
      plVar1 = *(longlong **)(param_1 + 0x38);
      if (plVar1 < *(longlong **)(param_1 + 0x40)) {
        do {
          if ((*(byte *)(plVar1 + 1) & 4) != 0) {
            *(undefined4 *)(*plVar1 + 0x104) = 0x80;
          }
          plVar1 = plVar1 + 2;
        } while (plVar1 < *(longlong **)(param_1 + 0x40));
        plVar1 = *(longlong **)(param_1 + 0x38);
        if (plVar1 < *(longlong **)(param_1 + 0x40)) {
          do {
            if ((*(byte *)(plVar1 + 1) & 8) != 0) {
              *(undefined4 *)(*plVar1 + 0x104) = 0x80;
            }
            plVar1 = plVar1 + 2;
          } while (plVar1 < *(longlong **)(param_1 + 0x40));
          plVar1 = *(longlong **)(param_1 + 0x38);
          if (plVar1 < *(longlong **)(param_1 + 0x40)) {
            do {
              if ((*(byte *)(plVar1 + 1) & 0x10) != 0) {
                *(undefined4 *)(*plVar1 + 0x104) = 0x80;
              }
              plVar1 = plVar1 + 2;
            } while (plVar1 < *(longlong **)(param_1 + 0x40));
            plVar1 = *(longlong **)(param_1 + 0x38);
            if (plVar1 < *(longlong **)(param_1 + 0x40)) {
              do {
                if ((*(byte *)(plVar1 + 1) & 0x20) != 0) {
                  *(undefined4 *)(*plVar1 + 0x104) = 0x80;
                }
                plVar1 = plVar1 + 2;
              } while (plVar1 < *(longlong **)(param_1 + 0x40));
              plVar1 = *(longlong **)(param_1 + 0x38);
              if (plVar1 < *(longlong **)(param_1 + 0x40)) {
                do {
                  if ((*(byte *)(plVar1 + 1) & 0x40) != 0) {
                    *(undefined4 *)(*plVar1 + 0x104) = 0x80;
                  }
                  plVar1 = plVar1 + 2;
                } while (plVar1 < *(longlong **)(param_1 + 0x40));
                plVar1 = *(longlong **)(param_1 + 0x38);
                if (plVar1 < *(longlong **)(param_1 + 0x40)) {
                  do {
                    if ((*(byte *)(plVar1 + 1) & 0x80) != 0) {
                      *(undefined4 *)(*plVar1 + 0x104) = 0x80;
                    }
                    plVar1 = plVar1 + 2;
                  } while (plVar1 < *(longlong **)(param_1 + 0x40));
                }
              }
            }
          }
        }
      }
    }
  }
  *(undefined1 *)(param_1 + 0x3c0) = 0;
  return;
}




/* FUN_1802b9df0 @ 0x1802b9df0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802b9df0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong *plVar7;
  
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  uVar2 = _UNK_180ae2678;
  *(undefined8 *)(param_1 + 0x330) = _DAT_180ae2670;
  *(undefined8 *)(param_1 + 0x338) = uVar2;
  uVar2 = _UNK_180ae2688;
  *(undefined8 *)(param_1 + 0x340) = _DAT_180ae2680;
  *(undefined8 *)(param_1 + 0x348) = uVar2;
  uVar2 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)(param_1 + 0x350) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)(param_1 + 0x358) = uVar2;
  uVar2 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)(param_1 + 0x360) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)(param_1 + 0x368) = uVar2;
  uVar2 = _UNK_180ae2678;
  *(undefined8 *)(param_1 + 0x370) = _DAT_180ae2670;
  *(undefined8 *)(param_1 + 0x378) = uVar2;
  uVar2 = _UNK_180ae2688;
  *(undefined8 *)(param_1 + 0x380) = _DAT_180ae2680;
  *(undefined8 *)(param_1 + 0x388) = uVar2;
  uVar5 = _UNK_180ae269c;
  uVar4 = _UNK_180ae2698;
  uVar3 = _UNK_180ae2694;
  *(undefined4 *)(param_1 + 0x390) = DAT_180ae2690;
  *(undefined4 *)(param_1 + 0x394) = uVar3;
  *(undefined4 *)(param_1 + 0x398) = uVar4;
  *(undefined4 *)(param_1 + 0x39c) = uVar5;
  uVar6 = _UNK_180ae26ac;
  uVar5 = _UNK_180ae26a8;
  uVar4 = _UNK_180ae26a4;
  uVar3 = _DAT_180ae26a0;
  *(undefined4 *)(param_1 + 0x3a0) = _DAT_180ae26a0;
  *(undefined4 *)(param_1 + 0x3a4) = uVar4;
  *(undefined4 *)(param_1 + 0x3a8) = uVar5;
  *(undefined4 *)(param_1 + 0x3ac) = uVar6;
  *(undefined1 *)(param_1 + 0x3b0) = 0xff;
  *(undefined1 *)(param_1 + 800) = 1;
  *(undefined4 *)(param_1 + 0x210) = 0x21;
  *(undefined1 *)(param_1 + 0x3c0) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3c4) = 0;
  *(undefined4 *)(param_1 + 0x324) = 0;
  *(undefined1 *)(param_1 + 0x32c) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  plVar1 = *(longlong **)(param_1 + 0x3b8);
  *(undefined8 *)(param_1 + 0x3b8) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))(plVar1,uVar3,param_3,param_4,0xfffffffffffffffe);
  }
  *(undefined4 *)(param_1 + 0x248) = 0xffffffff;
  plVar7 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,0x1e);
  *plVar7 = (longlong)ftlObject::vftable;
  *plVar7 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar7 + 1) = 0;
  *plVar7 = (longlong)rglMeta_mesh_clothing_properties::vftable;
  plVar7[3] = 0;
  plVar7[4] = 0;
  *(undefined4 *)(plVar7 + 2) = 0;
  *(undefined4 *)(plVar7 + 5) = 0;
  (**(code **)(*plVar7 + 0x28))(plVar7);
  plVar1 = *(longlong **)(param_1 + 0x3c8);
  *(longlong **)(param_1 + 0x3c8) = plVar7;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined1 *)(param_1 + 0x322) = 0;
  *(undefined4 *)(param_1 + 0x3b4) = 0;
  return;
}




/* meta_mesh_parse @ 0x1802b9fa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void meta_mesh_parse(longlong param_1,longlong param_2,longlong param_3)

{
  char *pcVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  char *pcVar12;
  longlong *plVar13;
  undefined8 *puVar14;
  char *pcVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auStack_358 [32];
  undefined4 local_338;
  undefined4 local_334;
  longlong local_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  float local_308;
  float fStack_304;
  float fStack_300;
  undefined4 uStack_2fc;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  longlong *local_2b0;
  longlong *local_2a8;
  longlong *local_2a0;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  float local_258;
  float fStack_254;
  float fStack_250;
  undefined4 uStack_24c;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined **local_228;
  undefined1 *local_220;
  undefined4 local_218;
  undefined1 local_210 [136];
  undefined **local_188;
  char *local_180;
  undefined4 local_178;
  char local_170 [136];
  ulonglong local_e8;
  
  local_248 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_358;
  plVar13 = (longlong *)0x0;
  local_228 = rglConstString<128>::vftable;
  local_220 = local_210;
  local_218 = 0;
  local_210[0] = 0;
  pcVar15 = "material";
  do {
    pcVar12 = pcVar15;
    pcVar15 = pcVar12 + 1;
  } while (*pcVar15 != '\0');
  puVar5 = *(undefined8 **)(param_3 + 0x40);
  do {
    local_330 = param_3;
    local_2e8 = param_2;
    if (puVar5 == (undefined8 *)0x0) {
LAB_1802ba198:
      puVar5 = *(undefined8 **)(local_330 + 0x30);
      if (puVar5 == (undefined8 *)0x0) {
LAB_1802ba89b:
        lVar9 = local_330;
        local_334 = 0;
        lVar8 = xml_find_attribute(local_330,"modified_id");
        if (lVar8 != 0) {
          pcVar15 = &DAT_180e57a6c;
          if (*(char **)(lVar8 + 8) != (char *)0x0) {
            pcVar15 = *(char **)(lVar8 + 8);
          }
          uVar10 = 0xffffffffffffffff;
          do {
            uVar10 = uVar10 + 1;
          } while (pcVar15[uVar10] != '\0');
          if (((uVar10 < 3) || (*pcVar15 != '0')) ||
             (pcVar12 = "%X", (pcVar15[1] + 0xa8U & 0xdf) != 0)) {
            pcVar12 = "%u";
          }
          sscanf(pcVar15,pcVar12,&local_334);
          puVar4 = (undefined4 *)FUN_18042c0e0(param_1);
          *puVar4 = 0;
          puVar4[2] = local_334;
          plVar6 = *(longlong **)(param_2 + 0x18);
          LOCK();
          plVar7 = plVar6 + 1;
          lVar8 = *plVar7;
          *plVar7 = *plVar7 + 0x28;
          UNLOCK();
          uVar10 = lVar8 + 0xfU & 0xfffffffffffffff0;
          plVar7 = plVar13;
          if (uVar10 + 0x18 < 0x2000001) {
            plVar7 = (longlong *)(uVar10 + *plVar6);
          }
          plVar7[2] = (longlong)puVar4;
          *plVar7 = param_2 + 8;
          plVar7[1] = *(longlong *)(param_2 + 0x10);
          **(undefined8 **)(param_2 + 0x10) = plVar7;
          *(longlong **)(param_2 + 0x10) = plVar7;
          *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
        }
        lVar8 = xml_find_attribute(lVar9,"second_material");
        if (lVar8 != 0) {
          puVar11 = &DAT_180e57a6c;
          if (*(undefined1 **)(lVar8 + 8) != (undefined1 *)0x0) {
            puVar11 = *(undefined1 **)(lVar8 + 8);
          }
          (*(code *)local_228[2])(&local_228,puVar11);
          puVar4 = (undefined4 *)FUN_18042c0e0(param_1);
          *puVar4 = 2;
          puVar5 = (undefined8 *)resource_find_material_warn(DAT_180d91db8,&local_2a0,&local_228,1);
          *(undefined8 *)(puVar4 + 2) = *puVar5;
          if (local_2a0 != (longlong *)0x0) {
            (**(code **)(*local_2a0 + 0x38))();
          }
          plVar6 = *(longlong **)(param_2 + 0x18);
          LOCK();
          plVar7 = plVar6 + 1;
          lVar9 = *plVar7;
          *plVar7 = *plVar7 + 0x28;
          UNLOCK();
          uVar10 = lVar9 + 0xfU & 0xfffffffffffffff0;
          plVar7 = plVar13;
          if (uVar10 + 0x18 < 0x2000001) {
            plVar7 = (longlong *)(uVar10 + *plVar6);
          }
          plVar7[2] = (longlong)puVar4;
          *plVar7 = param_2 + 8;
          plVar7[1] = *(longlong *)(param_2 + 0x10);
          **(undefined8 **)(param_2 + 0x10) = plVar7;
          *(longlong **)(param_2 + 0x10) = plVar7;
          *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
          lVar9 = local_330;
        }
        local_328 = _DAT_180ae2670;
        uStack_320 = _UNK_180ae2678;
        local_318 = _DAT_180ae2680;
        uStack_310 = _UNK_180ae2688;
        local_308 = DAT_180ae2690;
        fStack_304 = _UNK_180ae2694;
        fStack_300 = _UNK_180ae2698;
        uStack_2fc = _UNK_180ae269c;
        local_2f8 = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
        uStack_2f0 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
        local_288 = _DAT_180ae26a0;
        uStack_284 = _UNK_180ae26a4;
        uStack_280 = _UNK_180ae26a8;
        uStack_27c = _UNK_180ae26ac;
        FUN_1801f11d0(&local_328,&local_2d8);
        matrix3_extract_scale(&local_328,&local_2c8);
        lVar8 = xml_parse_vec3_string(lVar9,"position",&local_288);
        if (((lVar8 != 0) || (lVar8 = xml_parse_vec3_string(lVar9,"rotation",&local_2d8), lVar8 != 0)) ||
           (lVar8 = xml_parse_vec3_string(lVar9,"scale",&local_2c8), lVar8 != 0)) {
          local_2f8 = CONCAT44(uStack_284,local_288);
          uStack_2f0 = CONCAT44(uStack_27c,uStack_280);
          local_278 = _DAT_180ae3850;
          uStack_270 = _UNK_180ae3858;
          local_268 = _DAT_180ae3860;
          uStack_260 = _UNK_180ae3868;
          local_258 = _DAT_180ae3870;
          fStack_254 = _UNK_180ae3874;
          fStack_250 = _UNK_180ae3878;
          uStack_24c = _UNK_180ae387c;
          local_2e8 = local_2f8;
          uStack_2e0 = uStack_2f0;
          matrix_rotate_axis_3(&local_278,local_2d0);
          matrix_rotate_axis_1(&local_278,local_2d8);
          matrix_rotate_axis_2(&local_278,local_2d4);
          uVar3 = uStack_270._4_4_;
          local_318 = local_268;
          uStack_310._0_4_ = (float)uStack_260;
          uStack_310._4_4_ = uStack_260._4_4_;
          local_308 = local_258;
          fStack_304 = fStack_254;
          fStack_300 = fStack_250;
          uStack_2fc = uStack_24c;
          fVar19 = (float)local_278 * local_2c8;
          fVar22 = local_278._4_4_ * local_2c8;
          fVar20 = (float)uStack_270 * local_2c8;
          fVar16 = (float)local_268 * local_2c4;
          fVar18 = local_268._4_4_ * local_2c4;
          fVar21 = (float)uStack_310 * local_2c4;
          fVar17 = local_258 * local_2c0;
          fVar23 = fStack_254 * local_2c0;
          fVar24 = fStack_250 * local_2c0;
          puVar4 = (undefined4 *)FUN_18042c0e0(param_1);
          *puVar4 = 3;
          local_328 = CONCAT44(fVar22,fVar19);
          uStack_320 = CONCAT44(uVar3,fVar20);
          puVar4[2] = fVar19;
          puVar4[3] = fVar22;
          puVar4[4] = fVar20;
          puVar4[5] = uVar3;
          local_318 = CONCAT44(fVar18,fVar16);
          uStack_310 = CONCAT44(uStack_310._4_4_,fVar21);
          puVar4[6] = fVar16;
          puVar4[7] = fVar18;
          puVar4[8] = fVar21;
          puVar4[9] = uStack_310._4_4_;
          puVar4[10] = fVar17;
          puVar4[0xb] = fVar23;
          puVar4[0xc] = fVar24;
          puVar4[0xd] = uStack_2fc;
          puVar4[0xe] = (undefined4)local_2e8;
          puVar4[0xf] = local_2e8._4_4_;
          puVar4[0x10] = (undefined4)uStack_2e0;
          puVar4[0x11] = uStack_2e0._4_4_;
          plVar6 = *(longlong **)(param_2 + 0x18);
          LOCK();
          plVar7 = plVar6 + 1;
          lVar8 = *plVar7;
          *plVar7 = *plVar7 + 0x28;
          UNLOCK();
          uVar10 = lVar8 + 0xfU & 0xfffffffffffffff0;
          plVar7 = plVar13;
          if (uVar10 + 0x18 < 0x2000001) {
            plVar7 = (longlong *)(uVar10 + *plVar6);
          }
          plVar7[2] = (longlong)puVar4;
          *plVar7 = param_2 + 8;
          plVar7[1] = *(longlong *)(param_2 + 0x10);
          **(undefined8 **)(param_2 + 0x10) = plVar7;
          *(longlong **)(param_2 + 0x10) = plVar7;
          *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
          local_308 = fVar17;
          fStack_304 = fVar23;
          fStack_300 = fVar24;
        }
        lVar9 = xml_parse_vec4_string(lVar9,"argument2",&local_240);
        if (lVar9 != 0) {
          puVar4 = (undefined4 *)FUN_18042c0e0(param_1);
          *puVar4 = 4;
          *(undefined8 *)(puVar4 + 0x42) = local_240;
          *(undefined8 *)(puVar4 + 0x44) = uStack_238;
          plVar6 = *(longlong **)(param_2 + 0x18);
          LOCK();
          plVar7 = plVar6 + 1;
          lVar9 = *plVar7;
          *plVar7 = *plVar7 + 0x28;
          UNLOCK();
          uVar10 = lVar9 + 0xfU & 0xfffffffffffffff0;
          if (uVar10 + 0x18 < 0x2000001) {
            plVar13 = (longlong *)(*plVar6 + uVar10);
          }
          plVar13[2] = (longlong)puVar4;
          *plVar13 = param_2 + 8;
          plVar13[1] = *(longlong *)(param_2 + 0x10);
          **(undefined8 **)(param_2 + 0x10) = plVar13;
          *(longlong **)(param_2 + 0x10) = plVar13;
          *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
        }
        return;
      }
      local_188 = rglConstString<128>::vftable;
      local_180 = local_170;
      local_178 = 0;
      local_170[0] = '\0';
LAB_1802ba1db:
      do {
        pcVar15 = "name";
        do {
          pcVar12 = pcVar15;
          pcVar15 = pcVar12 + 1;
        } while (*pcVar15 != '\0');
        for (puVar14 = (undefined8 *)puVar5[8]; puVar14 != (undefined8 *)0x0;
            puVar14 = (undefined8 *)puVar14[6]) {
          pcVar15 = (char *)*puVar14;
          if (pcVar15 == (char *)0x0) {
            pcVar15 = &DAT_180e57a6c;
            plVar7 = plVar13;
          }
          else {
            plVar7 = (longlong *)puVar14[2];
          }
          if (plVar7 == (longlong *)(pcVar12 + -0x180ae5f8f)) {
            pcVar1 = (char *)((longlong)plVar7 + (longlong)pcVar15);
            if (pcVar1 <= pcVar15) {
LAB_1802ba240:
              puVar11 = &DAT_180e57a6c;
              if ((undefined1 *)puVar14[1] != (undefined1 *)0x0) {
                puVar11 = (undefined1 *)puVar14[1];
              }
              (*(code *)local_188[2])(&local_188,puVar11);
              break;
            }
            lVar9 = (longlong)&DAT_180ae5f90 - (longlong)pcVar15;
            while (*pcVar15 == pcVar15[lVar9]) {
              pcVar15 = pcVar15 + 1;
              if (pcVar1 <= pcVar15) goto LAB_1802ba240;
            }
          }
        }
        local_338 = 0;
        pcVar15 = "material";
        do {
          pcVar12 = pcVar15;
          pcVar15 = pcVar12 + 1;
        } while (*pcVar15 != '\0');
        for (puVar14 = (undefined8 *)puVar5[8]; puVar14 != (undefined8 *)0x0;
            puVar14 = (undefined8 *)puVar14[6]) {
          pcVar15 = (char *)*puVar14;
          if (pcVar15 == (char *)0x0) {
            pcVar15 = &DAT_180e57a6c;
            plVar7 = plVar13;
          }
          else {
            plVar7 = (longlong *)puVar14[2];
          }
          if (plVar7 == (longlong *)(pcVar12 + -0x180ae747f)) {
            pcVar1 = (char *)((longlong)plVar7 + (longlong)pcVar15);
            if (pcVar1 <= pcVar15) {
LAB_1802ba2d0:
              puVar11 = &DAT_180e57a6c;
              if ((undefined1 *)puVar14[1] != (undefined1 *)0x0) {
                puVar11 = (undefined1 *)puVar14[1];
              }
              (*(code *)local_228[2])(&local_228,puVar11);
              plVar6 = *(longlong **)(param_1 + 0x50);
              LOCK();
              plVar7 = plVar6 + 1;
              lVar9 = *plVar7;
              *plVar7 = *plVar7 + 0x128;
              UNLOCK();
              uVar10 = lVar9 + 0xfU & 0xfffffffffffffff0;
              plVar7 = plVar13;
              if (uVar10 + 0x118 < 0x2000001) {
                plVar7 = (longlong *)(*plVar6 + uVar10);
              }
              memset((undefined4 *)((longlong)plVar7 + 4),0,0x114);
              *(undefined4 *)plVar7 = 5;
              plVar6 = (longlong *)resource_find_material_warn(DAT_180d91db8,&local_2a8,&local_228,1);
              plVar7[0x21] = *plVar6;
              if (local_2a8 != (longlong *)0x0) {
                (**(code **)(*local_2a8 + 0x38))();
              }
              memset(plVar7 + 1,0,0x100);
              pcVar15 = "";
              if (local_180 != (char *)0x0) {
                pcVar15 = local_180;
              }
              strcpy_s((char *)(plVar7 + 1),0x80,pcVar15);
              plVar2 = *(longlong **)(local_2e8 + 0x18);
              LOCK();
              plVar6 = plVar2 + 1;
              lVar9 = *plVar6;
              *plVar6 = *plVar6 + 0x28;
              UNLOCK();
              uVar10 = lVar9 + 0xfU & 0xfffffffffffffff0;
              plVar6 = plVar13;
              if (uVar10 + 0x18 < 0x2000001) {
                plVar6 = (longlong *)(uVar10 + *plVar2);
              }
              plVar6[2] = (longlong)plVar7;
              *plVar6 = local_2e8 + 8;
              plVar6[1] = *(longlong *)(local_2e8 + 0x10);
              **(undefined8 **)(local_2e8 + 0x10) = plVar6;
              *(longlong **)(local_2e8 + 0x10) = plVar6;
              *(longlong *)(local_2e8 + 0x20) = *(longlong *)(local_2e8 + 0x20) + 1;
              param_2 = local_2e8;
              break;
            }
            lVar9 = (longlong)"material" - (longlong)pcVar15;
            while (*pcVar15 == pcVar15[lVar9]) {
              pcVar15 = pcVar15 + 1;
              if (pcVar1 <= pcVar15) goto LAB_1802ba2d0;
            }
          }
        }
        pcVar15 = "factor";
        do {
          pcVar12 = pcVar15;
          pcVar15 = pcVar12 + 1;
        } while (*pcVar15 != '\0');
        for (puVar14 = (undefined8 *)puVar5[8]; puVar14 != (undefined8 *)0x0;
            puVar14 = (undefined8 *)puVar14[6]) {
          pcVar15 = (char *)*puVar14;
          if (pcVar15 == (char *)0x0) {
            pcVar15 = &DAT_180e57a6c;
            plVar7 = plVar13;
          }
          else {
            plVar7 = (longlong *)puVar14[2];
          }
          if (plVar7 == (longlong *)(pcVar12 + -0x180afac93)) {
            pcVar1 = (char *)((longlong)plVar7 + (longlong)pcVar15);
            if (pcVar1 <= pcVar15) {
LAB_1802ba458:
              pcVar15 = &DAT_180e57a6c;
              if ((char *)puVar14[1] != (char *)0x0) {
                pcVar15 = (char *)puVar14[1];
              }
              sscanf(pcVar15,"%u",&local_338);
              plVar6 = *(longlong **)(param_1 + 0x50);
              LOCK();
              plVar7 = plVar6 + 1;
              lVar9 = *plVar7;
              *plVar7 = *plVar7 + 0x128;
              UNLOCK();
              uVar10 = lVar9 + 0xfU & 0xfffffffffffffff0;
              plVar7 = plVar13;
              if (uVar10 + 0x118 < 0x2000001) {
                plVar7 = (longlong *)(*plVar6 + uVar10);
              }
              memset((undefined4 *)((longlong)plVar7 + 4),0,0x114);
              *(undefined4 *)plVar7 = 6;
              *(undefined4 *)(plVar7 + 0x21) = local_338;
              pcVar15 = "";
              if (local_180 != (char *)0x0) {
                pcVar15 = local_180;
              }
              strcpy_s((char *)(plVar7 + 1),0x80,pcVar15);
              plVar2 = *(longlong **)(param_2 + 0x18);
              LOCK();
              plVar6 = plVar2 + 1;
              lVar9 = *plVar6;
              *plVar6 = *plVar6 + 0x28;
              UNLOCK();
              uVar10 = lVar9 + 0xfU & 0xfffffffffffffff0;
              plVar6 = plVar13;
              if (uVar10 + 0x18 < 0x2000001) {
                plVar6 = (longlong *)(uVar10 + *plVar2);
              }
              plVar6[2] = (longlong)plVar7;
              *plVar6 = param_2 + 8;
              plVar6[1] = *(longlong *)(param_2 + 0x10);
              **(undefined8 **)(param_2 + 0x10) = plVar6;
              *(longlong **)(param_2 + 0x10) = plVar6;
              *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
              break;
            }
            lVar9 = (longlong)"factor" - (longlong)pcVar15;
            while (*pcVar15 == pcVar15[lVar9]) {
              pcVar15 = pcVar15 + 1;
              if (pcVar1 <= pcVar15) goto LAB_1802ba458;
            }
          }
        }
        pcVar15 = "factor2";
        do {
          pcVar12 = pcVar15;
          pcVar15 = pcVar12 + 1;
        } while (*pcVar15 != '\0');
        for (puVar14 = (undefined8 *)puVar5[8]; puVar14 != (undefined8 *)0x0;
            puVar14 = (undefined8 *)puVar14[6]) {
          pcVar15 = (char *)*puVar14;
          if (pcVar15 == (char *)0x0) {
            pcVar15 = &DAT_180e57a6c;
            plVar7 = plVar13;
          }
          else {
            plVar7 = (longlong *)puVar14[2];
          }
          if (plVar7 == (longlong *)(pcVar12 + -0x180afae27)) {
            pcVar1 = (char *)((longlong)plVar7 + (longlong)pcVar15);
            if (pcVar1 <= pcVar15) {
LAB_1802ba5a0:
              pcVar15 = &DAT_180e57a6c;
              if ((char *)puVar14[1] != (char *)0x0) {
                pcVar15 = (char *)puVar14[1];
              }
              sscanf(pcVar15,"%u",&local_338);
              plVar6 = *(longlong **)(param_1 + 0x50);
              LOCK();
              plVar7 = plVar6 + 1;
              lVar9 = *plVar7;
              *plVar7 = *plVar7 + 0x128;
              UNLOCK();
              uVar10 = lVar9 + 0xfU & 0xfffffffffffffff0;
              plVar7 = plVar13;
              if (uVar10 + 0x118 < 0x2000001) {
                plVar7 = (longlong *)(*plVar6 + uVar10);
              }
              memset((undefined4 *)((longlong)plVar7 + 4),0,0x114);
              *(undefined4 *)plVar7 = 7;
              *(undefined4 *)(plVar7 + 0x21) = local_338;
              pcVar15 = "";
              if (local_180 != (char *)0x0) {
                pcVar15 = local_180;
              }
              strcpy_s((char *)(plVar7 + 1),0x80,pcVar15);
              plVar2 = *(longlong **)(param_2 + 0x18);
              LOCK();
              plVar6 = plVar2 + 1;
              lVar9 = *plVar6;
              *plVar6 = *plVar6 + 0x28;
              UNLOCK();
              uVar10 = lVar9 + 0xfU & 0xfffffffffffffff0;
              plVar6 = plVar13;
              if (uVar10 + 0x18 < 0x2000001) {
                plVar6 = (longlong *)(uVar10 + *plVar2);
              }
              plVar6[2] = (longlong)plVar7;
              *plVar6 = param_2 + 8;
              plVar6[1] = *(longlong *)(param_2 + 0x10);
              **(undefined8 **)(param_2 + 0x10) = plVar6;
              *(longlong **)(param_2 + 0x10) = plVar6;
              *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
              break;
            }
            lVar9 = (longlong)"factor2" - (longlong)pcVar15;
            while (*pcVar15 == pcVar15[lVar9]) {
              pcVar15 = pcVar15 + 1;
              if (pcVar1 <= pcVar15) goto LAB_1802ba5a0;
            }
          }
        }
        lVar9 = xml_parse_vec4_string(puVar5,"argument",&local_298);
        if (lVar9 != 0) {
          plVar6 = *(longlong **)(param_1 + 0x50);
          LOCK();
          plVar7 = plVar6 + 1;
          lVar9 = *plVar7;
          *plVar7 = *plVar7 + 0x128;
          UNLOCK();
          uVar10 = lVar9 + 0xfU & 0xfffffffffffffff0;
          plVar7 = plVar13;
          if (uVar10 + 0x118 < 0x2000001) {
            plVar7 = (longlong *)(*plVar6 + uVar10);
          }
          memset((undefined4 *)((longlong)plVar7 + 4),0,0x114);
          *(undefined4 *)plVar7 = 8;
          *(undefined4 *)(plVar7 + 0x21) = local_298;
          *(undefined4 *)((longlong)plVar7 + 0x10c) = uStack_294;
          *(undefined4 *)(plVar7 + 0x22) = uStack_290;
          *(undefined4 *)((longlong)plVar7 + 0x114) = uStack_28c;
          pcVar15 = "";
          if (local_180 != (char *)0x0) {
            pcVar15 = local_180;
          }
          strcpy_s((char *)(plVar7 + 1),0x80,pcVar15);
          plVar2 = *(longlong **)(param_2 + 0x18);
          LOCK();
          plVar6 = plVar2 + 1;
          lVar9 = *plVar6;
          *plVar6 = *plVar6 + 0x28;
          UNLOCK();
          uVar10 = lVar9 + 0xfU & 0xfffffffffffffff0;
          plVar6 = plVar13;
          if (uVar10 + 0x18 < 0x2000001) {
            plVar6 = (longlong *)(uVar10 + *plVar2);
          }
          plVar6[2] = (longlong)plVar7;
          *plVar6 = param_2 + 8;
          plVar6[1] = *(longlong *)(param_2 + 0x10);
          **(undefined8 **)(param_2 + 0x10) = plVar6;
          *(longlong **)(param_2 + 0x10) = plVar6;
          *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
        }
        lVar9 = xml_parse_vec4_string(puVar5,"argument2",&local_298);
        if (lVar9 != 0) {
          puVar4 = (undefined4 *)FUN_18042c0e0(param_1);
          *puVar4 = 9;
          puVar4[0x42] = local_298;
          puVar4[0x43] = uStack_294;
          puVar4[0x44] = uStack_290;
          puVar4[0x45] = uStack_28c;
          pcVar15 = "";
          if (local_180 != (char *)0x0) {
            pcVar15 = local_180;
          }
          strcpy_s((char *)(puVar4 + 2),0x80,pcVar15);
          plVar6 = *(longlong **)(param_2 + 0x18);
          LOCK();
          plVar7 = plVar6 + 1;
          lVar9 = *plVar7;
          *plVar7 = *plVar7 + 0x28;
          UNLOCK();
          uVar10 = lVar9 + 0xfU & 0xfffffffffffffff0;
          plVar7 = plVar13;
          if (uVar10 + 0x18 < 0x2000001) {
            plVar7 = (longlong *)(uVar10 + *plVar6);
          }
          plVar7[2] = (longlong)puVar4;
          *plVar7 = param_2 + 8;
          plVar7[1] = *(longlong *)(param_2 + 0x10);
          **(undefined8 **)(param_2 + 0x10) = plVar7;
          *(longlong **)(param_2 + 0x10) = plVar7;
          *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
        }
        pcVar15 = "mesh";
        do {
          pcVar12 = pcVar15;
          pcVar15 = pcVar12 + 1;
        } while (*pcVar15 != '\0');
        while( true ) {
          do {
            puVar5 = (undefined8 *)puVar5[0xb];
            if (puVar5 == (undefined8 *)0x0) {
              local_188 = rglString_base::vftable;
              goto LAB_1802ba89b;
            }
            pcVar15 = (char *)*puVar5;
            if (pcVar15 == (char *)0x0) {
              pcVar15 = &DAT_180e57a6c;
              plVar7 = plVar13;
            }
            else {
              plVar7 = (longlong *)puVar5[2];
            }
          } while (plVar7 != (longlong *)(pcVar12 + -0x180af2d5b));
          pcVar1 = (char *)((longlong)plVar7 + (longlong)pcVar15);
          if (pcVar1 <= pcVar15) break;
          lVar9 = (longlong)&DAT_180af2d5c - (longlong)pcVar15;
          while (*pcVar15 == pcVar15[lVar9]) {
            pcVar15 = pcVar15 + 1;
            if (pcVar1 <= pcVar15) goto LAB_1802ba1db;
          }
        }
      } while( true );
    }
    pcVar15 = (char *)*puVar5;
    if (pcVar15 == (char *)0x0) {
      pcVar15 = &DAT_180e57a6c;
      plVar7 = plVar13;
    }
    else {
      plVar7 = (longlong *)puVar5[2];
    }
    if (plVar7 == (longlong *)(pcVar12 + -0x180ae747f)) {
      pcVar1 = (char *)((longlong)plVar7 + (longlong)pcVar15);
      if (pcVar1 <= pcVar15) {
LAB_1802ba0d4:
        puVar11 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar11 = (undefined1 *)puVar5[1];
        }
        (*(code *)rglConstString<128>::vftable[2])(&local_228,puVar11);
        puVar4 = (undefined4 *)FUN_18042c0e0(param_1);
        *puVar4 = 1;
        puVar5 = (undefined8 *)resource_find_material_warn(DAT_180d91db8,&local_2b0,&local_228,1);
        *(undefined8 *)(puVar4 + 2) = *puVar5;
        if (local_2b0 != (longlong *)0x0) {
          (**(code **)(*local_2b0 + 0x38))();
        }
        plVar6 = *(longlong **)(param_2 + 0x18);
        LOCK();
        plVar7 = plVar6 + 1;
        lVar9 = *plVar7;
        *plVar7 = *plVar7 + 0x28;
        UNLOCK();
        uVar10 = lVar9 + 0xfU & 0xfffffffffffffff0;
        plVar7 = plVar13;
        if (uVar10 + 0x18 < 0x2000001) {
          plVar7 = (longlong *)(uVar10 + *plVar6);
        }
        plVar7[2] = (longlong)puVar4;
        *plVar7 = param_2 + 8;
        plVar7[1] = *(longlong *)(param_2 + 0x10);
        **(undefined8 **)(param_2 + 0x10) = plVar7;
        *(longlong **)(param_2 + 0x10) = plVar7;
        *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
        goto LAB_1802ba198;
      }
      lVar9 = (longlong)"material" - (longlong)pcVar15;
      while (*pcVar15 == pcVar15[lVar9]) {
        pcVar15 = pcVar15 + 1;
        if (pcVar1 <= pcVar15) goto LAB_1802ba0d4;
      }
    }
    puVar5 = (undefined8 *)puVar5[6];
  } while( true );
}




/* FUN_1802bad70 @ 0x1802bad70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802bad70(longlong *param_1,longlong *param_2,char param_3)

{
  byte *pbVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  float fVar7;
  longlong lVar8;
  longlong lVar9;
  byte *pbVar10;
  longlong *plVar11;
  int iVar12;
  undefined4 *puVar13;
  longlong lVar14;
  longlong *plVar15;
  char *pcVar16;
  undefined **ppuVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  uint uVar20;
  ulonglong uVar21;
  undefined1 auStack_488 [32];
  longlong *local_468;
  longlong *local_460;
  char local_458;
  longlong *local_440;
  longlong *local_438;
  longlong *local_430;
  undefined8 local_428;
  undefined **local_418;
  byte *local_410;
  int local_408;
  byte local_400 [72];
  undefined **local_3b8;
  byte *local_3b0;
  int local_3a8;
  byte local_3a0 [72];
  undefined **local_358;
  byte *local_350;
  int local_348;
  byte local_340 [72];
  undefined **local_2f8;
  byte *local_2f0;
  int local_2e8;
  byte local_2e0 [72];
  undefined **local_298;
  byte *local_290;
  int local_288;
  byte local_280 [72];
  undefined **local_238;
  byte *local_230;
  int local_228;
  byte local_220 [72];
  undefined **local_1d8;
  byte *local_1d0;
  int local_1c8;
  byte local_1c0 [72];
  undefined **local_178;
  byte *local_170;
  int local_168;
  byte local_160 [72];
  undefined **local_118;
  byte *local_110;
  int local_108;
  byte local_100 [72];
  undefined **local_b8;
  byte *local_b0;
  int local_a8;
  byte local_a0 [72];
  ulonglong local_58;
  
  fVar7 = DAT_180b268dc;
  local_428 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_488;
  plVar15 = (longlong *)param_2[1];
  local_468 = param_2;
  local_460 = param_1;
  local_458 = param_3;
  if (plVar15 != param_2 + 1) {
    do {
      uVar18 = 0;
      puVar13 = (undefined4 *)plVar15[2];
      switch(*puVar13) {
      case 0:
        if (local_458 == '\0') {
          *(undefined4 *)((longlong)param_1 + 0x324) = puVar13[2];
          *(undefined1 *)((longlong)param_1 + 0x32c) = 0;
        }
        else {
          *(undefined4 *)((longlong)param_1 + 0x324) = *(undefined4 *)(*param_2 + 0x324);
          *(undefined1 *)((longlong)param_1 + 0x32c) = *(undefined1 *)(*param_2 + 0x32c);
        }
        break;
      case 1:
        if (local_458 == '\0') {
          pcVar2 = *(code **)(*param_1 + 0x128);
          local_440 = *(longlong **)(puVar13 + 2);
          if (local_440 != (longlong *)0x0) {
            (**(code **)(*local_440 + 0x28))();
          }
          (*pcVar2)(param_1,&local_440);
          param_2 = local_468;
          if (local_440 != (longlong *)0x0) {
            (**(code **)(*local_440 + 0x38))();
            param_2 = local_468;
          }
        }
        else {
          lVar14 = *param_2;
          plVar11 = *(longlong **)(lVar14 + 0x38);
          param_2 = local_468;
          if (*(longlong *)(lVar14 + 0x40) - (longlong)plVar11 >> 4 != 0) {
            (**(code **)(*param_1 + 0x128))(param_1,*plVar11 + 0x1b8);
            param_2 = local_468;
          }
        }
        break;
      case 2:
        if (local_458 == '\0') {
          plVar11 = *(longlong **)(puVar13 + 2);
          if (plVar11 != (longlong *)0x0) {
            local_438 = plVar11;
            (**(code **)(*plVar11 + 0x28))(plVar11);
            param_2 = local_468;
          }
          local_438 = (longlong *)param_1[0x77];
          param_1[0x77] = (longlong)plVar11;
          if (local_438 != (longlong *)0x0) {
            (**(code **)(*local_438 + 0x38))();
            param_2 = local_468;
          }
        }
        else {
          refcounted_ptr_assign(param_1 + 0x77,*param_2 + 0x3b8);
          param_2 = local_468;
        }
        break;
      case 3:
        if (local_458 == '\0') {
          puVar13 = puVar13 + 2;
        }
        else {
          puVar13 = (undefined4 *)(*param_2 + 0x330);
        }
        (**(code **)(*param_1 + 0x158))(param_1,puVar13);
        FUN_1802b8050(param_1,(longlong)param_1 + 0x214,1);
        param_2 = local_468;
        break;
      case 4:
        if (local_458 == '\0') {
          plVar11 = (longlong *)param_1[7];
          if (plVar11 < (longlong *)param_1[8]) {
            do {
              lVar14 = *plVar11;
              uVar3 = puVar13[3];
              uVar4 = puVar13[4];
              uVar5 = puVar13[5];
              *(undefined4 *)(lVar14 + 0x2b8) = puVar13[2];
              *(undefined4 *)(lVar14 + 700) = uVar3;
              *(undefined4 *)(lVar14 + 0x2c0) = uVar4;
              *(undefined4 *)(lVar14 + 0x2c4) = uVar5;
              plVar11 = plVar11 + 2;
            } while (plVar11 < (longlong *)param_1[8]);
          }
        }
        else {
          lVar14 = *param_2;
          plVar11 = *(longlong **)(lVar14 + 0x38);
          param_2 = local_468;
          if (*(longlong *)(lVar14 + 0x40) - (longlong)plVar11 >> 4 != 0) {
            lVar14 = *plVar11;
            plVar11 = (longlong *)param_1[7];
            if (plVar11 < (longlong *)param_1[8]) {
              do {
                lVar8 = *plVar11;
                uVar3 = *(undefined4 *)(lVar14 + 700);
                uVar4 = *(undefined4 *)(lVar14 + 0x2c0);
                uVar5 = *(undefined4 *)(lVar14 + 0x2c4);
                *(undefined4 *)(lVar8 + 0x2b8) = *(undefined4 *)(lVar14 + 0x2b8);
                *(undefined4 *)(lVar8 + 700) = uVar3;
                *(undefined4 *)(lVar8 + 0x2c0) = uVar4;
                *(undefined4 *)(lVar8 + 0x2c4) = uVar5;
                plVar11 = plVar11 + 2;
              } while (plVar11 < (longlong *)param_1[8]);
            }
          }
        }
        break;
      case 5:
        lVar14 = param_1[7];
        lVar8 = param_1[8] - lVar14 >> 4;
        if (local_458 == '\0') {
          param_2 = local_468;
          uVar19 = uVar18;
          if (lVar8 != 0) {
            do {
              ppuVar17 = rglConstString<64>::vftable;
              lVar14 = *(longlong *)(uVar18 + lVar14);
              if (*(longlong *)(lVar14 + 0x1b0) == 0) {
                lVar8 = lVar14 + 0x10;
              }
              else {
                lVar8 = mesh_find_root();
              }
              local_3b0 = local_3a0;
              local_3a0[0] = 0;
              local_3a8 = *(int *)(lVar8 + 0x10);
              pcVar16 = "";
              if (*(char **)(lVar8 + 8) != (char *)0x0) {
                pcVar16 = *(char **)(lVar8 + 8);
              }
              local_3b8 = ppuVar17;
              strcpy_s((char *)local_3a0,0x40,pcVar16);
              lVar8 = -1;
              do {
                lVar9 = lVar8 + 1;
                lVar6 = lVar8 + 9;
                lVar8 = lVar9;
              } while (*(char *)((longlong)puVar13 + lVar6) != '\0');
              iVar12 = (int)lVar9;
              if (local_3a8 == iVar12) {
                if (local_3a8 != 0) {
                  pbVar10 = local_3b0;
                  do {
                    pbVar1 = pbVar10 + (longlong)puVar13 + (8 - (longlong)local_3b0);
                    iVar12 = (uint)*pbVar10 - (uint)*pbVar1;
                    if (iVar12 != 0) break;
                    pbVar10 = pbVar10 + 1;
                  } while (*pbVar1 != 0);
                }
LAB_1802bb21e:
                if (iVar12 == 0) {
                  plVar11 = *(longlong **)(puVar13 + 0x42);
                  local_430 = plVar11;
                  if (plVar11 != (longlong *)0x0) {
                    (**(code **)(*plVar11 + 0x28))(plVar11);
                  }
                  mesh_set_material(lVar14,&local_430);
                  if (plVar11 != (longlong *)0x0) {
                    (**(code **)(*plVar11 + 0x38))(plVar11);
                  }
                  local_3b8 = rglString_base::vftable;
                  param_2 = local_468;
                  param_1 = local_460;
                  break;
                }
              }
              else if (local_3a8 == 0) goto LAB_1802bb21e;
              local_3b8 = rglString_base::vftable;
              uVar20 = (int)uVar19 + 1;
              uVar19 = (ulonglong)uVar20;
              uVar18 = uVar18 + 0x10;
              lVar14 = local_460[7];
              param_2 = local_468;
              param_1 = local_460;
            } while ((ulonglong)(longlong)(int)uVar20 < (ulonglong)(local_460[8] - lVar14 >> 4));
          }
        }
        else {
          param_2 = local_468;
          uVar19 = uVar18;
          uVar21 = uVar18;
          if (lVar8 != 0) {
            do {
              ppuVar17 = rglConstString<64>::vftable;
              lVar14 = *(longlong *)(uVar19 + lVar14);
              if (*(longlong *)(lVar14 + 0x1b0) == 0) {
                lVar8 = lVar14 + 0x10;
              }
              else {
                lVar8 = mesh_find_root();
              }
              local_410 = local_400;
              local_400[0] = 0;
              local_408 = *(int *)(lVar8 + 0x10);
              pcVar16 = "";
              if (*(char **)(lVar8 + 8) != (char *)0x0) {
                pcVar16 = *(char **)(lVar8 + 8);
              }
              local_418 = ppuVar17;
              strcpy_s((char *)local_400,0x40,pcVar16);
              lVar8 = -1;
              do {
                lVar9 = lVar8 + 1;
                lVar6 = lVar8 + 9;
                lVar8 = lVar9;
              } while (*(char *)((longlong)puVar13 + lVar6) != '\0');
              iVar12 = (int)lVar9;
              if (local_408 == iVar12) {
                if (local_408 != 0) {
                  pbVar10 = local_410;
                  do {
                    pbVar1 = pbVar10 + (longlong)puVar13 + (8 - (longlong)local_410);
                    iVar12 = (uint)*pbVar10 - (uint)*pbVar1;
                    if (iVar12 != 0) break;
                    pbVar10 = pbVar10 + 1;
                  } while (*pbVar1 != 0);
                }
LAB_1802bb0dd:
                if (iVar12 == 0) {
                  mesh_set_material(lVar14,*(longlong *)
                                        (*(longlong *)(*local_468 + 0x38) + uVar18 * 0x10) + 0x1b8);
                  local_418 = rglString_base::vftable;
                  param_2 = local_468;
                  param_1 = local_460;
                  break;
                }
              }
              else if (local_408 == 0) goto LAB_1802bb0dd;
              local_418 = rglString_base::vftable;
              uVar20 = (int)uVar21 + 1;
              uVar18 = uVar18 + 1;
              lVar14 = local_460[7];
              param_2 = local_468;
              param_1 = local_460;
              uVar19 = uVar19 + 0x10;
              uVar21 = (ulonglong)uVar20;
            } while ((ulonglong)(longlong)(int)uVar20 < (ulonglong)(local_460[8] - lVar14 >> 4));
          }
        }
        break;
      case 6:
        lVar14 = param_1[7];
        lVar8 = param_1[8] - lVar14 >> 4;
        if (local_458 == '\0') {
          param_2 = local_468;
          uVar19 = uVar18;
          if (lVar8 != 0) {
            do {
              ppuVar17 = rglConstString<64>::vftable;
              lVar14 = *(longlong *)(uVar18 + lVar14);
              if (*(longlong *)(lVar14 + 0x1b0) == 0) {
                lVar8 = lVar14 + 0x10;
              }
              else {
                lVar8 = mesh_find_root();
              }
              local_2f0 = local_2e0;
              local_2e0[0] = 0;
              local_2e8 = *(int *)(lVar8 + 0x10);
              pcVar16 = "";
              if (*(char **)(lVar8 + 8) != (char *)0x0) {
                pcVar16 = *(char **)(lVar8 + 8);
              }
              local_2f8 = ppuVar17;
              strcpy_s((char *)local_2e0,0x40,pcVar16);
              lVar8 = -1;
              do {
                lVar9 = lVar8 + 1;
                lVar6 = lVar8 + 9;
                lVar8 = lVar9;
              } while (*(char *)((longlong)puVar13 + lVar6) != '\0');
              iVar12 = (int)lVar9;
              param_2 = local_468;
              param_1 = local_460;
              if (local_2e8 == iVar12) {
                if (local_2e8 != 0) {
                  pbVar10 = local_2f0;
                  do {
                    pbVar1 = pbVar10 + (longlong)puVar13 + (8 - (longlong)local_2f0);
                    iVar12 = (uint)*pbVar10 - (uint)*pbVar1;
                    if (iVar12 != 0) break;
                    pbVar10 = pbVar10 + 1;
                  } while (*pbVar1 != 0);
                }
LAB_1802bb4ed:
                if (iVar12 == 0) {
                  uVar20 = puVar13[0x42];
                  *(float *)(lVar14 + 0x238) = (float)(uVar20 >> 0x10 & 0xff) * fVar7;
                  *(float *)(lVar14 + 0x23c) = (float)(uVar20 >> 8 & 0xff) * fVar7;
                  *(float *)(lVar14 + 0x240) = (float)(uVar20 & 0xff) * fVar7;
                  *(float *)(lVar14 + 0x244) = (float)(uVar20 >> 0x18) * fVar7;
                  local_2f8 = rglString_base::vftable;
                  break;
                }
              }
              else if (local_2e8 == 0) goto LAB_1802bb4ed;
              local_2f8 = rglString_base::vftable;
              uVar20 = (int)uVar19 + 1;
              uVar19 = (ulonglong)uVar20;
              uVar18 = uVar18 + 0x10;
              lVar14 = local_460[7];
            } while ((ulonglong)(longlong)(int)uVar20 < (ulonglong)(local_460[8] - lVar14 >> 4));
          }
        }
        else {
          param_2 = local_468;
          uVar19 = uVar18;
          uVar21 = uVar18;
          if (lVar8 != 0) {
            do {
              ppuVar17 = rglConstString<64>::vftable;
              lVar14 = *(longlong *)(uVar19 + lVar14);
              if (*(longlong *)(lVar14 + 0x1b0) == 0) {
                lVar8 = lVar14 + 0x10;
              }
              else {
                lVar8 = mesh_find_root();
              }
              local_350 = local_340;
              local_340[0] = 0;
              local_348 = *(int *)(lVar8 + 0x10);
              pcVar16 = "";
              if (*(char **)(lVar8 + 8) != (char *)0x0) {
                pcVar16 = *(char **)(lVar8 + 8);
              }
              local_358 = ppuVar17;
              strcpy_s((char *)local_340,0x40,pcVar16);
              lVar8 = -1;
              do {
                lVar9 = lVar8 + 1;
                lVar6 = lVar8 + 9;
                lVar8 = lVar9;
              } while (*(char *)((longlong)puVar13 + lVar6) != '\0');
              iVar12 = (int)lVar9;
              param_2 = local_468;
              param_1 = local_460;
              if (local_348 == iVar12) {
                if (local_348 != 0) {
                  pbVar10 = local_350;
                  do {
                    pbVar1 = pbVar10 + (longlong)puVar13 + (8 - (longlong)local_350);
                    iVar12 = (uint)*pbVar10 - (uint)*pbVar1;
                    if (iVar12 != 0) break;
                    pbVar10 = pbVar10 + 1;
                  } while (*pbVar1 != 0);
                }
LAB_1802bb38d:
                if (iVar12 == 0) {
                  lVar8 = *(longlong *)(*(longlong *)(*local_468 + 0x38) + uVar18 * 0x10);
                  uVar3 = *(undefined4 *)(lVar8 + 0x23c);
                  uVar4 = *(undefined4 *)(lVar8 + 0x240);
                  uVar5 = *(undefined4 *)(lVar8 + 0x244);
                  *(undefined4 *)(lVar14 + 0x238) = *(undefined4 *)(lVar8 + 0x238);
                  *(undefined4 *)(lVar14 + 0x23c) = uVar3;
                  *(undefined4 *)(lVar14 + 0x240) = uVar4;
                  *(undefined4 *)(lVar14 + 0x244) = uVar5;
                  local_358 = rglString_base::vftable;
                  break;
                }
              }
              else if (local_348 == 0) goto LAB_1802bb38d;
              local_358 = rglString_base::vftable;
              uVar20 = (int)uVar21 + 1;
              uVar18 = uVar18 + 1;
              lVar14 = local_460[7];
              uVar19 = uVar19 + 0x10;
              uVar21 = (ulonglong)uVar20;
            } while ((ulonglong)(longlong)(int)uVar20 < (ulonglong)(local_460[8] - lVar14 >> 4));
          }
        }
        break;
      case 7:
        lVar14 = param_1[7];
        lVar8 = param_1[8] - lVar14 >> 4;
        if (local_458 == '\0') {
          param_2 = local_468;
          uVar19 = uVar18;
          if (lVar8 != 0) {
            do {
              ppuVar17 = rglConstString<64>::vftable;
              lVar14 = *(longlong *)(uVar18 + lVar14);
              if (*(longlong *)(lVar14 + 0x1b0) == 0) {
                lVar8 = lVar14 + 0x10;
              }
              else {
                lVar8 = mesh_find_root();
              }
              local_230 = local_220;
              local_220[0] = 0;
              local_228 = *(int *)(lVar8 + 0x10);
              pcVar16 = "";
              if (*(char **)(lVar8 + 8) != (char *)0x0) {
                pcVar16 = *(char **)(lVar8 + 8);
              }
              local_238 = ppuVar17;
              strcpy_s((char *)local_220,0x40,pcVar16);
              lVar8 = -1;
              do {
                lVar9 = lVar8 + 1;
                lVar6 = lVar8 + 9;
                lVar8 = lVar9;
              } while (*(char *)((longlong)puVar13 + lVar6) != '\0');
              iVar12 = (int)lVar9;
              param_2 = local_468;
              param_1 = local_460;
              if (local_228 == iVar12) {
                if (local_228 != 0) {
                  pbVar10 = local_230;
                  do {
                    pbVar1 = pbVar10 + (longlong)puVar13 + (8 - (longlong)local_230);
                    iVar12 = (uint)*pbVar10 - (uint)*pbVar1;
                    if (iVar12 != 0) break;
                    pbVar10 = pbVar10 + 1;
                  } while (*pbVar1 != 0);
                }
LAB_1802bb82d:
                if (iVar12 == 0) {
                  uVar20 = puVar13[0x42];
                  *(float *)(lVar14 + 0x248) = (float)(uVar20 >> 0x10 & 0xff) * fVar7;
                  *(float *)(lVar14 + 0x24c) = (float)(uVar20 >> 8 & 0xff) * fVar7;
                  *(float *)(lVar14 + 0x250) = (float)(uVar20 & 0xff) * fVar7;
                  *(float *)(lVar14 + 0x254) = (float)(uVar20 >> 0x18) * fVar7;
                  local_238 = rglString_base::vftable;
                  break;
                }
              }
              else if (local_228 == 0) goto LAB_1802bb82d;
              local_238 = rglString_base::vftable;
              uVar20 = (int)uVar19 + 1;
              uVar19 = (ulonglong)uVar20;
              uVar18 = uVar18 + 0x10;
              lVar14 = local_460[7];
            } while ((ulonglong)(longlong)(int)uVar20 < (ulonglong)(local_460[8] - lVar14 >> 4));
          }
        }
        else {
          param_2 = local_468;
          uVar19 = uVar18;
          uVar21 = uVar18;
          if (lVar8 != 0) {
            do {
              ppuVar17 = rglConstString<64>::vftable;
              lVar14 = *(longlong *)(uVar19 + lVar14);
              if (*(longlong *)(lVar14 + 0x1b0) == 0) {
                lVar8 = lVar14 + 0x10;
              }
              else {
                lVar8 = mesh_find_root();
              }
              local_290 = local_280;
              local_280[0] = 0;
              local_288 = *(int *)(lVar8 + 0x10);
              pcVar16 = "";
              if (*(char **)(lVar8 + 8) != (char *)0x0) {
                pcVar16 = *(char **)(lVar8 + 8);
              }
              local_298 = ppuVar17;
              strcpy_s((char *)local_280,0x40,pcVar16);
              lVar8 = -1;
              do {
                lVar9 = lVar8 + 1;
                lVar6 = lVar8 + 9;
                lVar8 = lVar9;
              } while (*(char *)((longlong)puVar13 + lVar6) != '\0');
              iVar12 = (int)lVar9;
              param_2 = local_468;
              param_1 = local_460;
              if (local_288 == iVar12) {
                if (local_288 != 0) {
                  pbVar10 = local_290;
                  do {
                    pbVar1 = pbVar10 + (longlong)puVar13 + (8 - (longlong)local_290);
                    iVar12 = (uint)*pbVar10 - (uint)*pbVar1;
                    if (iVar12 != 0) break;
                    pbVar10 = pbVar10 + 1;
                  } while (*pbVar1 != 0);
                }
LAB_1802bb6c1:
                if (iVar12 == 0) {
                  lVar8 = *(longlong *)(*(longlong *)(*local_468 + 0x38) + uVar18 * 0x10);
                  uVar3 = *(undefined4 *)(lVar8 + 0x24c);
                  uVar4 = *(undefined4 *)(lVar8 + 0x250);
                  uVar5 = *(undefined4 *)(lVar8 + 0x254);
                  *(undefined4 *)(lVar14 + 0x248) = *(undefined4 *)(lVar8 + 0x248);
                  *(undefined4 *)(lVar14 + 0x24c) = uVar3;
                  *(undefined4 *)(lVar14 + 0x250) = uVar4;
                  *(undefined4 *)(lVar14 + 0x254) = uVar5;
                  local_298 = rglString_base::vftable;
                  break;
                }
              }
              else if (local_288 == 0) goto LAB_1802bb6c1;
              local_298 = rglString_base::vftable;
              uVar20 = (int)uVar21 + 1;
              uVar18 = uVar18 + 1;
              lVar14 = local_460[7];
              uVar19 = uVar19 + 0x10;
              uVar21 = (ulonglong)uVar20;
            } while ((ulonglong)(longlong)(int)uVar20 < (ulonglong)(local_460[8] - lVar14 >> 4));
          }
        }
        break;
      case 8:
        lVar14 = param_1[7];
        lVar8 = param_1[8] - lVar14 >> 4;
        if (local_458 == '\0') {
          param_2 = local_468;
          uVar19 = uVar18;
          if (lVar8 != 0) {
            do {
              ppuVar17 = rglConstString<64>::vftable;
              lVar14 = *(longlong *)(uVar18 + lVar14);
              if (*(longlong *)(lVar14 + 0x1b0) == 0) {
                lVar8 = lVar14 + 0x10;
              }
              else {
                lVar8 = mesh_find_root();
              }
              local_170 = local_160;
              local_160[0] = 0;
              local_168 = *(int *)(lVar8 + 0x10);
              pcVar16 = "";
              if (*(char **)(lVar8 + 8) != (char *)0x0) {
                pcVar16 = *(char **)(lVar8 + 8);
              }
              local_178 = ppuVar17;
              strcpy_s((char *)local_160,0x40,pcVar16);
              lVar8 = -1;
              do {
                lVar9 = lVar8 + 1;
                lVar6 = lVar8 + 9;
                lVar8 = lVar9;
              } while (*(char *)((longlong)puVar13 + lVar6) != '\0');
              iVar12 = (int)lVar9;
              param_2 = local_468;
              param_1 = local_460;
              if (local_168 == iVar12) {
                if (local_168 != 0) {
                  pbVar10 = local_170;
                  do {
                    pbVar1 = pbVar10 + (longlong)puVar13 + (8 - (longlong)local_170);
                    iVar12 = (uint)*pbVar10 - (uint)*pbVar1;
                    if (iVar12 != 0) break;
                    pbVar10 = pbVar10 + 1;
                  } while (*pbVar1 != 0);
                }
LAB_1802bbb6d:
                if (iVar12 == 0) {
                  uVar3 = puVar13[0x43];
                  uVar4 = puVar13[0x44];
                  uVar5 = puVar13[0x45];
                  *(undefined4 *)(lVar14 + 0x2a8) = puVar13[0x42];
                  *(undefined4 *)(lVar14 + 0x2ac) = uVar3;
                  *(undefined4 *)(lVar14 + 0x2b0) = uVar4;
                  *(undefined4 *)(lVar14 + 0x2b4) = uVar5;
                  local_178 = rglString_base::vftable;
                  break;
                }
              }
              else if (local_168 == 0) goto LAB_1802bbb6d;
              local_178 = rglString_base::vftable;
              uVar20 = (int)uVar19 + 1;
              uVar19 = (ulonglong)uVar20;
              uVar18 = uVar18 + 0x10;
              lVar14 = local_460[7];
            } while ((ulonglong)(longlong)(int)uVar20 < (ulonglong)(local_460[8] - lVar14 >> 4));
          }
        }
        else {
          param_2 = local_468;
          uVar19 = uVar18;
          uVar21 = uVar18;
          if (lVar8 != 0) {
            do {
              ppuVar17 = rglConstString<64>::vftable;
              lVar14 = *(longlong *)(uVar19 + lVar14);
              if (*(longlong *)(lVar14 + 0x1b0) == 0) {
                lVar8 = lVar14 + 0x10;
              }
              else {
                lVar8 = mesh_find_root();
              }
              local_1d0 = local_1c0;
              local_1c0[0] = 0;
              local_1c8 = *(int *)(lVar8 + 0x10);
              pcVar16 = "";
              if (*(char **)(lVar8 + 8) != (char *)0x0) {
                pcVar16 = *(char **)(lVar8 + 8);
              }
              local_1d8 = ppuVar17;
              strcpy_s((char *)local_1c0,0x40,pcVar16);
              lVar8 = -1;
              do {
                lVar9 = lVar8 + 1;
                lVar6 = lVar8 + 9;
                lVar8 = lVar9;
              } while (*(char *)((longlong)puVar13 + lVar6) != '\0');
              iVar12 = (int)lVar9;
              param_2 = local_468;
              param_1 = local_460;
              if (local_1c8 == iVar12) {
                if (local_1c8 != 0) {
                  pbVar10 = local_1d0;
                  do {
                    pbVar1 = pbVar10 + (longlong)puVar13 + (8 - (longlong)local_1d0);
                    iVar12 = (uint)*pbVar10 - (uint)*pbVar1;
                    if (iVar12 != 0) break;
                    pbVar10 = pbVar10 + 1;
                  } while (*pbVar1 != 0);
                }
LAB_1802bba01:
                if (iVar12 == 0) {
                  lVar8 = *(longlong *)(*(longlong *)(*local_468 + 0x38) + uVar18 * 0x10);
                  uVar3 = *(undefined4 *)(lVar8 + 0x2ac);
                  uVar4 = *(undefined4 *)(lVar8 + 0x2b0);
                  uVar5 = *(undefined4 *)(lVar8 + 0x2b4);
                  *(undefined4 *)(lVar14 + 0x2a8) = *(undefined4 *)(lVar8 + 0x2a8);
                  *(undefined4 *)(lVar14 + 0x2ac) = uVar3;
                  *(undefined4 *)(lVar14 + 0x2b0) = uVar4;
                  *(undefined4 *)(lVar14 + 0x2b4) = uVar5;
                  local_1d8 = rglString_base::vftable;
                  break;
                }
              }
              else if (local_1c8 == 0) goto LAB_1802bba01;
              local_1d8 = rglString_base::vftable;
              uVar20 = (int)uVar21 + 1;
              uVar18 = uVar18 + 1;
              lVar14 = local_460[7];
              uVar19 = uVar19 + 0x10;
              uVar21 = (ulonglong)uVar20;
            } while ((ulonglong)(longlong)(int)uVar20 < (ulonglong)(local_460[8] - lVar14 >> 4));
          }
        }
        break;
      case 9:
        lVar14 = param_1[7];
        lVar8 = param_1[8] - lVar14 >> 4;
        if (local_458 == '\0') {
          param_2 = local_468;
          uVar19 = uVar18;
          if (lVar8 != 0) {
            do {
              ppuVar17 = rglConstString<64>::vftable;
              lVar14 = *(longlong *)(uVar18 + lVar14);
              if (*(longlong *)(lVar14 + 0x1b0) == 0) {
                lVar8 = lVar14 + 0x10;
              }
              else {
                lVar8 = mesh_find_root();
              }
              local_b0 = local_a0;
              local_a0[0] = 0;
              local_a8 = *(int *)(lVar8 + 0x10);
              pcVar16 = "";
              if (*(char **)(lVar8 + 8) != (char *)0x0) {
                pcVar16 = *(char **)(lVar8 + 8);
              }
              local_b8 = ppuVar17;
              strcpy_s((char *)local_a0,0x40,pcVar16);
              lVar8 = -1;
              do {
                lVar9 = lVar8 + 1;
                lVar6 = lVar8 + 9;
                lVar8 = lVar9;
              } while (*(char *)((longlong)puVar13 + lVar6) != '\0');
              iVar12 = (int)lVar9;
              param_2 = local_468;
              param_1 = local_460;
              if (local_a8 == iVar12) {
                if (local_a8 != 0) {
                  pbVar10 = local_b0;
                  do {
                    pbVar1 = pbVar10 + (longlong)puVar13 + (8 - (longlong)local_b0);
                    iVar12 = (uint)*pbVar10 - (uint)*pbVar1;
                    if (iVar12 != 0) break;
                    pbVar10 = pbVar10 + 1;
                  } while (*pbVar1 != 0);
                }
LAB_1802bbe4d:
                if (iVar12 == 0) {
                  uVar3 = puVar13[0x43];
                  uVar4 = puVar13[0x44];
                  uVar5 = puVar13[0x45];
                  *(undefined4 *)(lVar14 + 0x2b8) = puVar13[0x42];
                  *(undefined4 *)(lVar14 + 700) = uVar3;
                  *(undefined4 *)(lVar14 + 0x2c0) = uVar4;
                  *(undefined4 *)(lVar14 + 0x2c4) = uVar5;
                  local_b8 = rglString_base::vftable;
                  break;
                }
              }
              else if (local_a8 == 0) goto LAB_1802bbe4d;
              local_b8 = rglString_base::vftable;
              uVar20 = (int)uVar19 + 1;
              uVar19 = (ulonglong)uVar20;
              uVar18 = uVar18 + 0x10;
              lVar14 = local_460[7];
            } while ((ulonglong)(longlong)(int)uVar20 < (ulonglong)(local_460[8] - lVar14 >> 4));
          }
        }
        else {
          param_2 = local_468;
          uVar19 = uVar18;
          uVar21 = uVar18;
          if (lVar8 != 0) {
            do {
              ppuVar17 = rglConstString<64>::vftable;
              lVar14 = *(longlong *)(uVar19 + lVar14);
              if (*(longlong *)(lVar14 + 0x1b0) == 0) {
                lVar8 = lVar14 + 0x10;
              }
              else {
                lVar8 = mesh_find_root();
              }
              local_110 = local_100;
              local_100[0] = 0;
              local_108 = *(int *)(lVar8 + 0x10);
              pcVar16 = "";
              if (*(char **)(lVar8 + 8) != (char *)0x0) {
                pcVar16 = *(char **)(lVar8 + 8);
              }
              local_118 = ppuVar17;
              strcpy_s((char *)local_100,0x40,pcVar16);
              lVar8 = -1;
              do {
                lVar9 = lVar8 + 1;
                lVar6 = lVar8 + 9;
                lVar8 = lVar9;
              } while (*(char *)((longlong)puVar13 + lVar6) != '\0');
              iVar12 = (int)lVar9;
              param_2 = local_468;
              param_1 = local_460;
              if (local_108 == iVar12) {
                if (local_108 != 0) {
                  pbVar10 = local_110;
                  do {
                    pbVar1 = pbVar10 + (longlong)puVar13 + (8 - (longlong)local_110);
                    iVar12 = (uint)*pbVar10 - (uint)*pbVar1;
                    if (iVar12 != 0) break;
                    pbVar10 = pbVar10 + 1;
                  } while (*pbVar1 != 0);
                }
LAB_1802bbce1:
                if (iVar12 == 0) {
                  lVar8 = *(longlong *)(*(longlong *)(*local_468 + 0x38) + uVar18 * 0x10);
                  uVar3 = *(undefined4 *)(lVar8 + 700);
                  uVar4 = *(undefined4 *)(lVar8 + 0x2c0);
                  uVar5 = *(undefined4 *)(lVar8 + 0x2c4);
                  *(undefined4 *)(lVar14 + 0x2b8) = *(undefined4 *)(lVar8 + 0x2b8);
                  *(undefined4 *)(lVar14 + 700) = uVar3;
                  *(undefined4 *)(lVar14 + 0x2c0) = uVar4;
                  *(undefined4 *)(lVar14 + 0x2c4) = uVar5;
                  local_118 = rglString_base::vftable;
                  break;
                }
              }
              else if (local_108 == 0) goto LAB_1802bbce1;
              local_118 = rglString_base::vftable;
              uVar20 = (int)uVar21 + 1;
              uVar18 = uVar18 + 1;
              lVar14 = local_460[7];
              uVar19 = uVar19 + 0x10;
              uVar21 = (ulonglong)uVar20;
            } while ((ulonglong)(longlong)(int)uVar20 < (ulonglong)(local_460[8] - lVar14 >> 4));
          }
        }
      }
      plVar15 = (longlong *)*plVar15;
    } while (plVar15 != param_2 + 1);
  }
  return;
}




/* meta_mesh_serialize @ 0x1802bbf40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void meta_mesh_serialize(longlong *param_1,longlong *param_2)

{
  char cVar1;
  char cVar2;
  code *pcVar3;
  float fVar4;
  undefined8 uVar5;
  longlong lVar6;
  char *pcVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined1 *puVar11;
  char *pcVar12;
  undefined8 *puVar13;
  undefined **ppuVar14;
  undefined8 *puVar15;
  char *pcVar16;
  ulonglong uVar17;
  uint uVar18;
  bool bVar19;
  undefined1 auStack_2d8 [32];
  uint local_2b8 [4];
  longlong *local_2a8;
  undefined **local_2a0;
  void *local_298;
  uint local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 uStack_278;
  float local_270;
  float fStack_26c;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined **local_250;
  longlong local_248;
  int local_240;
  ulonglong local_238;
  undefined **local_230;
  longlong local_228;
  undefined4 local_220;
  ulonglong local_218;
  longlong *local_210 [3];
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  undefined4 uStack_1bc;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  longlong *local_198;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 local_170;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined **local_158;
  char *local_150;
  int local_148;
  char local_140 [72];
  undefined **local_f8;
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined1 local_e0 [136];
  ulonglong local_58;
  
  local_170 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_2d8;
  local_2b8[1] = 0;
  local_2a0 = rglVarString::vftable;
  local_288 = 0;
  local_298 = (void *)0x0;
  local_290 = 0;
  pcVar16 = "name";
  do {
    pcVar12 = pcVar16;
    pcVar16 = pcVar12 + 1;
  } while (*pcVar16 != '\0');
  for (puVar13 = (undefined8 *)param_2[8]; local_2a8 = param_2, puVar13 != (undefined8 *)0x0;
      puVar13 = (undefined8 *)puVar13[6]) {
    pcVar16 = (char *)*puVar13;
    if (pcVar16 == (char *)0x0) {
      pcVar16 = &DAT_180e57a6c;
      pcVar7 = (char *)0x0;
    }
    else {
      pcVar7 = (char *)puVar13[2];
    }
    if (pcVar7 == pcVar12 + -0x180ae5f8f) {
      pcVar7 = pcVar7 + (longlong)pcVar16;
      if (pcVar7 <= pcVar16) {
LAB_1802bc024:
        puVar11 = &DAT_180e57a6c;
        if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
          puVar11 = (undefined1 *)puVar13[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_2a0,puVar11);
        break;
      }
      lVar10 = (longlong)&DAT_180ae5f90 - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar10]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar7 <= pcVar16) goto LAB_1802bc024;
      }
    }
  }
  if (0 < (int)local_290) {
    lVar10 = resource_find_meta_mesh_warn(DAT_180d91db8,&local_2a0,1);
    uVar18 = local_290;
    if (lVar10 == 0) {
      uVar8 = (ulonglong)local_290;
      if (local_298 != (void *)0x0) {
        FUN_180722b50(param_1 + 0x3e,uVar8);
      }
      if (uVar18 != 0) {
        memcpy((void *)param_1[0x3f],local_298,uVar8);
      }
      *(uint *)(param_1 + 0x40) = uVar18;
      if (param_1[0x3f] != 0) {
        *(undefined1 *)(uVar8 + param_1[0x3f]) = 0;
      }
      *(undefined4 *)((longlong)param_1 + 0x20c) = local_288._4_4_;
    }
    else {
      FUN_1802b62a0(lVar10,param_1,1);
    }
  }
  local_250 = rglVarString::vftable;
  local_238 = 0;
  local_248 = 0;
  local_240 = 0;
  pcVar16 = "material";
  do {
    pcVar12 = pcVar16;
    pcVar16 = pcVar12 + 1;
  } while (*pcVar16 != '\0');
  for (puVar13 = (undefined8 *)param_2[8]; puVar13 != (undefined8 *)0x0;
      puVar13 = (undefined8 *)puVar13[6]) {
    pcVar16 = (char *)*puVar13;
    if (pcVar16 == (char *)0x0) {
      pcVar16 = &DAT_180e57a6c;
      pcVar7 = (char *)0x0;
    }
    else {
      pcVar7 = (char *)puVar13[2];
    }
    if (pcVar7 == pcVar12 + -0x180ae747f) {
      pcVar7 = pcVar16 + (longlong)pcVar7;
      if (pcVar7 <= pcVar16) {
LAB_1802bc165:
        puVar11 = &DAT_180e57a6c;
        if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
          puVar11 = (undefined1 *)puVar13[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_250,puVar11);
        break;
      }
      lVar10 = (longlong)"material" - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar10]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar7 <= pcVar16) goto LAB_1802bc165;
      }
    }
  }
  if (0 < local_240) {
    pcVar3 = *(code **)(*param_1 + 0x128);
    uVar5 = resource_find_material_warn(DAT_180d91db8,&local_198,&local_250,1);
    (*pcVar3)(param_1,uVar5);
    if (local_198 != (longlong *)0x0) {
      (**(code **)(*local_198 + 0x38))();
    }
  }
  local_250 = rglVarString::vftable;
  if (local_248 != 0) {
    FUN_18074b280();
  }
  fVar4 = DAT_180b268dc;
  local_248 = 0;
  local_238 = local_238 & 0xffffffff00000000;
  local_250 = rglString_base::vftable;
  puVar13 = (undefined8 *)param_2[6];
  if (puVar13 != (undefined8 *)0x0) {
LAB_1802bc204:
    do {
      local_280 = rglVarString::vftable;
      uStack_268 = 0;
      uStack_278 = 0;
      local_270 = 0.0;
      pcVar16 = "name";
      do {
        pcVar12 = pcVar16;
        pcVar16 = pcVar12 + 1;
      } while (*pcVar16 != '\0');
      for (puVar15 = (undefined8 *)puVar13[8]; puVar15 != (undefined8 *)0x0;
          puVar15 = (undefined8 *)puVar15[6]) {
        pcVar16 = (char *)*puVar15;
        if (pcVar16 == (char *)0x0) {
          pcVar16 = &DAT_180e57a6c;
          pcVar7 = (char *)0x0;
        }
        else {
          pcVar7 = (char *)puVar15[2];
        }
        if (pcVar7 == pcVar12 + -0x180ae5f8f) {
          pcVar7 = pcVar16 + (longlong)pcVar7;
          if (pcVar7 <= pcVar16) {
LAB_1802bc295:
            puVar11 = &DAT_180e57a6c;
            if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
              puVar11 = (undefined1 *)puVar15[1];
            }
            (*(code *)rglVarString::vftable[2])(&local_280,puVar11);
            break;
          }
          lVar10 = (longlong)&DAT_180ae5f90 - (longlong)pcVar16;
          while (*pcVar16 == pcVar16[lVar10]) {
            pcVar16 = pcVar16 + 1;
            if (pcVar7 <= pcVar16) goto LAB_1802bc295;
          }
        }
      }
      uVar17 = 0;
      lVar10 = param_1[7];
      uVar8 = uVar17;
      if (param_1[8] - lVar10 >> 4 != 0) {
        do {
          ppuVar14 = rglConstString<64>::vftable;
          lVar10 = *(longlong *)(lVar10 + uVar17 * 0x10);
          if (*(longlong *)(lVar10 + 0x1b0) == 0) {
            lVar6 = lVar10 + 0x10;
          }
          else {
            lVar6 = mesh_find_root();
          }
          local_150 = local_140;
          local_140[0] = '\0';
          local_148 = *(int *)(lVar6 + 0x10);
          pcVar16 = "";
          if (*(char **)(lVar6 + 8) != (char *)0x0) {
            pcVar16 = *(char **)(lVar6 + 8);
          }
          local_158 = ppuVar14;
          strcpy_s(local_140,0x40,pcVar16);
          if ((float)local_148 == local_270) {
            if (local_148 == 0) {
LAB_1802bc3be:
              if (local_270 != 0.0) goto LAB_1802bc3c6;
              bVar19 = true;
            }
            else {
              pcVar16 = local_150;
              do {
                cVar1 = *pcVar16;
                cVar2 = pcVar16[uStack_278 - (longlong)local_150];
                if (cVar1 != cVar2) break;
                pcVar16 = pcVar16 + 1;
              } while (cVar2 != '\0');
              bVar19 = cVar1 == cVar2;
            }
          }
          else {
            if (local_148 == 0) goto LAB_1802bc3be;
LAB_1802bc3c6:
            bVar19 = false;
          }
          if (bVar19) {
            local_2b8[0] = 0;
            local_f8 = rglConstString<128>::vftable;
            local_f0 = local_e0;
            local_e8 = 0;
            local_e0[0] = 0;
            pcVar16 = "material";
            do {
              pcVar12 = pcVar16;
              pcVar16 = pcVar12 + 1;
            } while (*pcVar16 != '\0');
            for (puVar15 = (undefined8 *)puVar13[8]; puVar15 != (undefined8 *)0x0;
                puVar15 = (undefined8 *)puVar15[6]) {
              pcVar16 = (char *)*puVar15;
              if (pcVar16 == (char *)0x0) {
                pcVar16 = &DAT_180e57a6c;
                pcVar7 = (char *)0x0;
              }
              else {
                pcVar7 = (char *)puVar15[2];
              }
              if (pcVar7 == pcVar12 + -0x180ae747f) {
                pcVar7 = pcVar7 + (longlong)pcVar16;
                if (pcVar7 <= pcVar16) {
LAB_1802bc477:
                  puVar11 = &DAT_180e57a6c;
                  if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
                    puVar11 = (undefined1 *)puVar15[1];
                  }
                  (*(code *)rglConstString<128>::vftable[2])(&local_f8,puVar11);
                  uVar5 = resource_find_material_warn(DAT_180d91db8,local_210,&local_f8,1);
                  mesh_set_material(lVar10,uVar5);
                  if (local_210[0] != (longlong *)0x0) {
                    (**(code **)(*local_210[0] + 0x38))();
                  }
                  break;
                }
                lVar6 = (longlong)"material" - (longlong)pcVar16;
                while (*pcVar16 == pcVar16[lVar6]) {
                  pcVar16 = pcVar16 + 1;
                  if (pcVar7 <= pcVar16) goto LAB_1802bc477;
                }
              }
            }
            pcVar16 = "factor";
            do {
              pcVar12 = pcVar16;
              pcVar16 = pcVar12 + 1;
            } while (*pcVar16 != '\0');
            for (puVar15 = (undefined8 *)puVar13[8]; puVar15 != (undefined8 *)0x0;
                puVar15 = (undefined8 *)puVar15[6]) {
              pcVar16 = (char *)*puVar15;
              if (pcVar16 == (char *)0x0) {
                pcVar16 = &DAT_180e57a6c;
                pcVar7 = (char *)0x0;
              }
              else {
                pcVar7 = (char *)puVar15[2];
              }
              if (pcVar7 == pcVar12 + -0x180afac93) {
                pcVar7 = pcVar16 + (longlong)pcVar7;
                if (pcVar7 <= pcVar16) {
LAB_1802bc546:
                  pcVar16 = &DAT_180e57a6c;
                  if ((char *)puVar15[1] != (char *)0x0) {
                    pcVar16 = (char *)puVar15[1];
                  }
                  sscanf(pcVar16,"%u",local_2b8);
                  *(float *)(lVar10 + 0x238) = (float)(local_2b8[0] >> 0x10 & 0xff) * fVar4;
                  *(float *)(lVar10 + 0x23c) = (float)(local_2b8[0] >> 8 & 0xff) * fVar4;
                  *(float *)(lVar10 + 0x240) = (float)(local_2b8[0] & 0xff) * fVar4;
                  *(float *)(lVar10 + 0x244) = (float)(local_2b8[0] >> 0x18) * fVar4;
                  break;
                }
                lVar6 = (longlong)"factor" - (longlong)pcVar16;
                while (*pcVar16 == pcVar16[lVar6]) {
                  pcVar16 = pcVar16 + 1;
                  if (pcVar7 <= pcVar16) goto LAB_1802bc546;
                }
              }
            }
            pcVar16 = "factor2";
            do {
              pcVar12 = pcVar16;
              pcVar16 = pcVar12 + 1;
            } while (*pcVar16 != '\0');
            for (puVar15 = (undefined8 *)puVar13[8]; puVar15 != (undefined8 *)0x0;
                puVar15 = (undefined8 *)puVar15[6]) {
              pcVar16 = (char *)*puVar15;
              if (pcVar16 == (char *)0x0) {
                pcVar7 = (char *)0x0;
                pcVar16 = &DAT_180e57a6c;
              }
              else {
                pcVar7 = (char *)puVar15[2];
              }
              if (pcVar7 == pcVar12 + -0x180afae27) {
                pcVar7 = pcVar7 + (longlong)pcVar16;
                if (pcVar7 <= pcVar16) {
LAB_1802bc645:
                  pcVar16 = &DAT_180e57a6c;
                  if ((char *)puVar15[1] != (char *)0x0) {
                    pcVar16 = (char *)puVar15[1];
                  }
                  sscanf(pcVar16,"%u",local_2b8);
                  *(float *)(lVar10 + 0x248) = (float)(local_2b8[0] >> 0x10 & 0xff) * fVar4;
                  *(float *)(lVar10 + 0x24c) = (float)(local_2b8[0] >> 8 & 0xff) * fVar4;
                  *(float *)(lVar10 + 0x250) = (float)(local_2b8[0] & 0xff) * fVar4;
                  *(float *)(lVar10 + 0x254) = (float)(local_2b8[0] >> 0x18) * fVar4;
                  break;
                }
                lVar6 = (longlong)"factor2" - (longlong)pcVar16;
                while (*pcVar16 == pcVar16[lVar6]) {
                  pcVar16 = pcVar16 + 1;
                  if (pcVar7 <= pcVar16) goto LAB_1802bc645;
                }
              }
            }
            lVar6 = xml_parse_vec4_string(puVar13,"argument",&local_190);
            if (lVar6 != 0) {
              *(undefined4 *)(lVar10 + 0x2a8) = local_190;
              *(undefined4 *)(lVar10 + 0x2ac) = uStack_18c;
              *(undefined4 *)(lVar10 + 0x2b0) = uStack_188;
              *(undefined4 *)(lVar10 + 0x2b4) = uStack_184;
            }
            lVar6 = xml_parse_vec4_string(puVar13,"argument2",&local_190);
            if (lVar6 != 0) {
              *(ulonglong *)(lVar10 + 0x2b8) = CONCAT44(uStack_18c,local_190);
              *(ulonglong *)(lVar10 + 0x2c0) = CONCAT44(uStack_184,uStack_188);
            }
            local_f8 = rglString_base::vftable;
          }
          local_158 = rglString_base::vftable;
          uVar18 = (int)uVar8 + 1;
          uVar17 = uVar17 + 1;
          lVar10 = param_1[7];
          uVar8 = (ulonglong)uVar18;
        } while ((ulonglong)(longlong)(int)uVar18 < (ulonglong)(param_1[8] - lVar10 >> 4));
      }
      local_280 = rglVarString::vftable;
      if (uStack_278 != 0) {
        FUN_18074b280();
      }
      uStack_278 = 0;
      uStack_268 = uStack_268 & 0xffffffff00000000;
      local_280 = rglString_base::vftable;
      pcVar16 = "mesh";
      do {
        pcVar12 = pcVar16;
        pcVar16 = pcVar12 + 1;
      } while (*pcVar16 != '\0');
      while( true ) {
        do {
          puVar13 = (undefined8 *)puVar13[0xb];
          param_2 = local_2a8;
          if (puVar13 == (undefined8 *)0x0) goto LAB_1802bc80e;
          pcVar16 = (char *)*puVar13;
          if (pcVar16 == (char *)0x0) {
            pcVar16 = &DAT_180e57a6c;
            pcVar7 = (char *)0x0;
          }
          else {
            pcVar7 = (char *)puVar13[2];
          }
        } while (pcVar7 != pcVar12 + -0x180af2d5b);
        pcVar7 = pcVar16 + (longlong)pcVar7;
        if (pcVar7 <= pcVar16) break;
        lVar10 = (longlong)&DAT_180af2d5c - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar7 <= pcVar16) goto LAB_1802bc204;
        }
      }
    } while( true );
  }
LAB_1802bc80e:
  local_2b8[2] = 0;
  pcVar16 = "modified_id";
  do {
    pcVar12 = pcVar16;
    pcVar16 = pcVar12 + 1;
  } while (*pcVar16 != '\0');
  puVar13 = (undefined8 *)param_2[8];
  do {
    if (puVar13 == (undefined8 *)0x0) goto LAB_1802bc8e5;
    pcVar16 = (char *)*puVar13;
    if (pcVar16 == (char *)0x0) {
      pcVar16 = &DAT_180e57a6c;
      pcVar7 = (char *)0x0;
    }
    else {
      pcVar7 = (char *)puVar13[2];
    }
    if (pcVar7 == pcVar12 + -0x180afae7f) {
      pcVar7 = pcVar7 + (longlong)pcVar16;
      if (pcVar7 <= pcVar16) {
LAB_1802bc884:
        pcVar16 = &DAT_180e57a6c;
        if ((char *)puVar13[1] != (char *)0x0) {
          pcVar16 = (char *)puVar13[1];
        }
        uVar8 = 0xffffffffffffffff;
        do {
          uVar8 = uVar8 + 1;
        } while (pcVar16[uVar8] != '\0');
        if (((uVar8 < 3) || (*pcVar16 != '0')) || (pcVar12 = "%X", (pcVar16[1] + 0xa8U & 0xdf) != 0)
           ) {
          pcVar12 = "%u";
        }
        sscanf(pcVar16,pcVar12,local_2b8 + 2);
        *(uint *)((longlong)param_1 + 0x324) = local_2b8[2];
LAB_1802bc8e5:
        *(undefined1 *)((longlong)param_1 + 0x32c) = 0;
        local_230 = rglVarString::vftable;
        local_218 = 0;
        local_228 = 0;
        local_220 = 0;
        pcVar16 = "second_material";
        do {
          pcVar12 = pcVar16;
          pcVar16 = pcVar12 + 1;
        } while (*pcVar16 != '\0');
        puVar13 = (undefined8 *)param_2[8];
        do {
          if (puVar13 == (undefined8 *)0x0) {
LAB_1802bca42:
            local_180 = (undefined4)param_1[0x6c];
            uStack_17c = *(undefined4 *)((longlong)param_1 + 0x364);
            uStack_178 = (undefined4)param_1[0x6d];
            uStack_174 = *(undefined4 *)((longlong)param_1 + 0x36c);
            FUN_1801f11d0(param_1 + 0x66,&local_1f8);
            matrix3_extract_scale(param_1 + 0x66,&local_1e8);
            xml_parse_vec3_string(param_2,"position",&local_180);
            xml_parse_vec3_string(param_2,"rotation",&local_1f8);
            xml_parse_vec3_string(param_2,"scale",&local_1e8);
            local_1a8 = CONCAT44(uStack_17c,local_180);
            uStack_1a0 = CONCAT44(uStack_174,uStack_178);
            local_280 = (undefined **)_DAT_180ae3850;
            uStack_278 = _UNK_180ae3858;
            local_270 = _DAT_180ae3860;
            fStack_26c = _UNK_180ae3864;
            uStack_268._0_4_ = _UNK_180ae3868;
            uStack_268._4_4_ = _UNK_180ae386c;
            local_260 = _DAT_180ae3870;
            uStack_258 = _UNK_180ae3878;
            matrix_rotate_axis_3(&local_280,local_1f0);
            matrix_rotate_axis_1(&local_280,local_1f8);
            matrix_rotate_axis_2(&local_280,local_1f4);
            uStack_1cc = uStack_278._4_4_;
            uStack_1bc = uStack_268._4_4_;
            uStack_1ac = uStack_258._4_4_;
            local_1d8 = (float)local_280 * local_1e8;
            fStack_1d4 = local_280._4_4_ * local_1e8;
            fStack_1d0 = (float)uStack_278 * local_1e8;
            local_1c8 = local_270 * local_1e4;
            fStack_1c4 = fStack_26c * local_1e4;
            fStack_1c0 = (float)uStack_268 * local_1e4;
            local_1b8 = (float)local_260 * local_1e0;
            fStack_1b4 = local_260._4_4_ * local_1e0;
            fStack_1b0 = (float)uStack_258 * local_1e0;
            (**(code **)(*param_1 + 0x158))(param_1,&local_1d8);
            FUN_1802b8050(param_1,(longlong)param_1 + 0x214,1);
            lVar10 = xml_parse_vec4_string(param_2,"argument2",&local_168);
            if ((lVar10 != 0) && (plVar9 = (longlong *)param_1[7], plVar9 < (longlong *)param_1[8]))
            {
              do {
                lVar10 = *plVar9;
                *(undefined4 *)(lVar10 + 0x2b8) = local_168;
                *(undefined4 *)(lVar10 + 700) = uStack_164;
                *(undefined4 *)(lVar10 + 0x2c0) = uStack_160;
                *(undefined4 *)(lVar10 + 0x2c4) = uStack_15c;
                plVar9 = plVar9 + 2;
              } while (plVar9 < (longlong *)param_1[8]);
            }
            local_230 = rglVarString::vftable;
            if (local_228 != 0) {
              FUN_18074b280();
            }
            local_228 = 0;
            local_218 = local_218 & 0xffffffff00000000;
            local_230 = rglString_base::vftable;
            local_2a0 = rglVarString::vftable;
            if (local_298 != (void *)0x0) {
              FUN_18074b280();
            }
            return;
          }
          pcVar16 = (char *)*puVar13;
          if (pcVar16 == (char *)0x0) {
            pcVar16 = &DAT_180e57a6c;
            pcVar7 = (char *)0x0;
          }
          else {
            pcVar7 = (char *)puVar13[2];
          }
          if (pcVar7 == pcVar12 + -0x180afae4f) {
            pcVar7 = pcVar16 + (longlong)pcVar7;
            if (pcVar7 <= pcVar16) {
LAB_1802bc984:
              puVar11 = &DAT_180e57a6c;
              if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
                puVar11 = (undefined1 *)puVar13[1];
              }
              (*(code *)rglVarString::vftable[2])(&local_230,puVar11);
              plVar9 = (longlong *)resource_find_material_warn(DAT_180d91db8,local_210,&local_230,1);
              local_2b8[1] = 4;
              plVar9 = (longlong *)*plVar9;
              if (plVar9 != (longlong *)0x0) {
                local_2a8 = plVar9;
                (**(code **)(*plVar9 + 0x28))(plVar9);
              }
              local_2a8 = (longlong *)param_1[0x77];
              param_1[0x77] = (longlong)plVar9;
              if (local_2a8 != (longlong *)0x0) {
                (**(code **)(*local_2a8 + 0x38))();
              }
              local_2b8[1] = 0;
              if (local_210[0] != (longlong *)0x0) {
                (**(code **)(*local_210[0] + 0x38))();
              }
              resource_find_material_warn(DAT_180d91db8,&local_2a8,&local_230,1);
              local_2b8[1] = 0;
              if (local_2a8 != (longlong *)0x0) {
                (**(code **)(*local_2a8 + 0x38))();
              }
              goto LAB_1802bca42;
            }
            lVar10 = (longlong)"second_material" - (longlong)pcVar16;
            while (*pcVar16 == pcVar16[lVar10]) {
              pcVar16 = pcVar16 + 1;
              if (pcVar7 <= pcVar16) goto LAB_1802bc984;
            }
          }
          puVar13 = (undefined8 *)puVar13[6];
        } while( true );
      }
      lVar10 = (longlong)"modified_id" - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar10]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar7 <= pcVar16) goto LAB_1802bc884;
      }
    }
    puVar13 = (undefined8 *)puVar13[6];
  } while( true );
}




/* FUN_1802bcc90 @ 0x1802bcc90 */

undefined8 FUN_1802bcc90(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  ulonglong uVar4;
  
  plVar2 = *(longlong **)(param_1 + 0x38);
  iVar3 = 0;
  uVar4 = *(longlong *)(param_1 + 0x40) - (longlong)plVar2 >> 4;
  if (uVar4 != 0) {
    do {
      if (((*(char *)(*plVar2 + 0xf7) != '\0') ||
          (lVar1 = *(longlong *)(*plVar2 + 0x1b8),
          ((*(uint *)(lVar1 + 0x138) & 0x3000) - 0x1000 & 0xffffefff) == 0)) ||
         ((*(uint *)(lVar1 + 0x390) >> 0x19 & 1) != 0)) {
        return 0;
      }
      iVar3 = iVar3 + 1;
      plVar2 = plVar2 + 2;
    } while ((ulonglong)(longlong)iVar3 < uVar4);
  }
  return 1;
}




/* meta_mesh_copy @ 0x1802bcd00 */

void meta_mesh_copy(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 *puVar2;
  void *pvVar3;
  char *pcVar4;
  void *pvVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int local_res10 [2];
  int local_res18 [2];
  int local_res20 [2];
  int local_98;
  int local_94;
  uint local_90 [2];
  undefined **local_88;
  char *local_80;
  uint local_78;
  undefined4 local_70;
  undefined **local_68;
  char *local_60;
  uint local_58;
  undefined4 local_50;
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  puVar6 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar6 = *(undefined1 **)(param_2 + 8);
  }
  iVar1 = 0;
  *puVar2 = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  FUN_180729d70(puVar2,puVar6,&DAT_180ae4190);
  if ((FILE *)puVar2[1] != (FILE *)0x0) {
    fread(local_90,4,1,(FILE *)puVar2[1]);
    if (local_90[0] == 0x31444d4d) {
      fread(&local_94,4,1,(FILE *)puVar2[1]);
      if (0 < local_94) {
        do {
          fread(local_res18,4,1,(FILE *)puVar2[1]);
          pvVar3 = (void *)crash_write_dump(DAT_180d9d9a8,(longlong)(local_res18[0] + 1),0x10,3);
          fread(pvVar3,1,(longlong)local_res18[0],(FILE *)puVar2[1]);
          *(undefined1 *)((longlong)local_res18[0] + (longlong)pvVar3) = 0;
          FUN_180722ca0(&local_68,pvVar3);
          while ((0 < (int)local_58 && (pcVar4 = strstr(local_60,"(copy)"), pcVar4 != (char *)0x0)))
          {
            iVar11 = 6;
            iVar10 = (int)pcVar4 - (int)local_60;
            if (local_58 < iVar10 + 6U) {
              iVar11 = local_58 - iVar10;
            }
            uVar9 = iVar10 + iVar11;
            if (uVar9 < local_58) {
              lVar8 = (longlong)(int)uVar9;
              do {
                local_60[lVar8 - iVar11] = local_60[lVar8];
                uVar9 = uVar9 + 1;
                lVar8 = lVar8 + 1;
              } while (uVar9 < local_58);
            }
            local_58 = local_58 - iVar11;
            local_60[local_58] = '\0';
          }
          if (*(ulonglong *)(param_1 + 8) < *(ulonglong *)(param_1 + 0x10)) {
            *(ulonglong *)(param_1 + 8) = *(ulonglong *)(param_1 + 8) + 0x20;
            FUN_180722e70();
          }
          else {
            var_string_vector_push_back_b(param_1,&local_68);
          }
          fread(local_44,4,1,(FILE *)puVar2[1]);
          fread(&local_98,4,1,(FILE *)puVar2[1]);
          pvVar5 = (void *)crash_write_dump(DAT_180d9d9a8,(longlong)local_98 << 2,0x10,3);
          fread(pvVar5,4,(longlong)local_98,(FILE *)puVar2[1]);
          if (pvVar5 != (void *)0x0) {
            FUN_18074b280(pvVar5);
          }
          if (pvVar3 != (void *)0x0) {
            FUN_18074b280(pvVar3);
          }
          local_68 = rglVarString::vftable;
          if (local_60 != (char *)0x0) {
            FUN_18074b280();
          }
          local_60 = (char *)0x0;
          local_50 = 0;
          local_68 = rglString_base::vftable;
          iVar1 = iVar1 + 1;
        } while (iVar1 < local_94);
      }
    }
    else if (0 < (int)local_90[0]) {
      uVar7 = (ulonglong)local_90[0];
      do {
        fread(local_res10,4,1,(FILE *)puVar2[1]);
        pvVar3 = (void *)crash_write_dump(DAT_180d9d9a8,(longlong)(local_res10[0] + 1),0x10,3);
        fread(pvVar3,1,(longlong)local_res10[0],(FILE *)puVar2[1]);
        *(undefined1 *)((longlong)local_res10[0] + (longlong)pvVar3) = 0;
        fread(local_48,4,1,(FILE *)puVar2[1]);
        FUN_180722ca0(&local_88,pvVar3);
        while ((0 < (int)local_78 && (pcVar4 = strstr(local_80,"(copy)"), pcVar4 != (char *)0x0))) {
          iVar10 = 6;
          iVar1 = (int)pcVar4 - (int)local_80;
          if (local_78 < iVar1 + 6U) {
            iVar10 = local_78 - iVar1;
          }
          uVar9 = iVar1 + iVar10;
          if (uVar9 < local_78) {
            lVar8 = (longlong)(int)uVar9;
            do {
              local_80[lVar8 - iVar10] = local_80[lVar8];
              uVar9 = uVar9 + 1;
              lVar8 = lVar8 + 1;
            } while (uVar9 < local_78);
          }
          local_78 = local_78 - iVar10;
          local_80[local_78] = '\0';
        }
        if (*(ulonglong *)(param_1 + 8) < *(ulonglong *)(param_1 + 0x10)) {
          *(ulonglong *)(param_1 + 8) = *(ulonglong *)(param_1 + 8) + 0x20;
          FUN_180722e70();
        }
        else {
          var_string_vector_push_back_b(param_1,&local_88);
        }
        fread(local_res20,4,1,(FILE *)puVar2[1]);
        pvVar5 = (void *)crash_write_dump(DAT_180d9d9a8,(longlong)local_res20[0] << 2,0x10,3);
        fread(pvVar5,4,(longlong)local_res20[0],(FILE *)puVar2[1]);
        if (pvVar5 != (void *)0x0) {
          FUN_18074b280(pvVar5);
        }
        if (pvVar3 != (void *)0x0) {
          FUN_18074b280(pvVar3);
        }
        local_88 = rglVarString::vftable;
        if (local_80 != (char *)0x0) {
          FUN_18074b280();
        }
        local_80 = (char *)0x0;
        local_70 = 0;
        local_88 = rglString_base::vftable;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    if ((FILE *)puVar2[1] != (FILE *)0x0) {
      fclose((FILE *)puVar2[1]);
      puVar2[1] = 0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
    }
  }
  FUN_18074b280(puVar2);
  return;
}




/* meta_mesh_copy_with_lod @ 0x1802bd1b0 */

void meta_mesh_copy_with_lod(longlong param_1,undefined8 param_2,undefined1 param_3)

{
  char cVar1;
  char cVar2;
  longlong *plVar3;
  longlong *plVar4;
  uint uVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong lVar9;
  void *_DstBuf;
  undefined4 *puVar10;
  longlong *plVar11;
  char *pcVar12;
  char *pcVar13;
  ulonglong uVar14;
  undefined1 *puVar15;
  uint uVar16;
  ulonglong uVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  ulonglong uVar21;
  int iVar22;
  ulonglong uVar23;
  bool bVar24;
  undefined1 *local_res8;
  uint local_res18 [2];
  int local_res20 [2];
  undefined **local_198;
  undefined1 *local_190;
  uint local_188;
  undefined8 local_180;
  int local_178 [2];
  longlong *local_170;
  longlong *local_168;
  longlong local_160;
  longlong *local_158;
  undefined4 local_150;
  longlong *local_148;
  undefined2 local_140;
  char local_13e;
  int local_138 [2];
  undefined8 *local_130;
  longlong *local_128;
  longlong *local_120;
  undefined1 local_118 [8];
  undefined8 local_110;
  longlong *local_100;
  char local_f8;
  char local_f7;
  char local_f6;
  undefined **local_f0;
  char *local_e8;
  uint local_e0;
  ulonglong local_d8;
  undefined **local_d0;
  char *local_c8;
  uint local_c0;
  undefined4 local_b8;
  int local_b0 [2];
  longlong *local_a8;
  longlong *local_a0;
  undefined1 local_98 [8];
  longlong *local_90;
  longlong *local_88;
  longlong *local_80;
  longlong *local_78;
  longlong *local_70;
  undefined **local_68;
  longlong local_60;
  undefined4 local_50;
  undefined8 local_48;
  longlong *local_40;
  
  local_res18[0] = CONCAT31(local_res18[0]._1_3_,param_3);
  local_48 = 0xfffffffffffffffe;
  if (*(int *)(param_1 + 0x324) < 1) {
    return;
  }
  FUN_180722d50(&local_198);
  iVar19 = local_188 + -1;
  lVar7 = (longlong)iVar19;
  if (-1 < iVar19) {
    do {
      if (*(char *)(lVar7 + (longlong)local_190) == '/') goto LAB_1802bd227;
      iVar19 = iVar19 + -1;
      lVar7 = lVar7 + -1;
    } while (-1 < lVar7);
  }
  iVar19 = -1;
LAB_1802bd227:
  lVar7 = FUN_1807250f0(&local_198,&local_68,0,iVar19);
  if (local_190 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_188 = *(uint *)(lVar7 + 0x10);
  local_190 = *(undefined1 **)(lVar7 + 8);
  local_180 = *(undefined8 *)(lVar7 + 0x18);
  *(undefined4 *)(lVar7 + 0x10) = 0;
  *(undefined8 *)(lVar7 + 8) = 0;
  *(undefined8 *)(lVar7 + 0x18) = 0;
  local_68 = rglVarString::vftable;
  if (local_60 != 0) {
    FUN_18074b280();
  }
  local_60 = 0;
  local_50 = 0;
  local_68 = rglString_base::vftable;
  uVar16 = local_188 + 4;
  if (uVar16 != 0) {
    uVar5 = local_188 + 5;
    if (local_190 == (undefined1 *)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_190 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_190 = 0;
    }
    else {
      if (uVar5 <= (uint)local_180) goto LAB_1802bd322;
      local_190 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_190,uVar5,0x10,0x13);
    }
    uVar6 = FUN_18074b310(local_190);
    local_180 = CONCAT44(local_180._4_4_,uVar6);
  }
LAB_1802bd322:
  *(undefined4 *)(local_190 + local_188) = DAT_180afaf34;
  *(undefined1 *)((longlong)(local_190 + local_188) + 4) = DAT_180afaf38;
  local_188 = uVar16;
  FUN_1807237b0(&local_198,*(undefined4 *)(param_1 + 0x324));
  iVar19 = local_188 + 4;
  if (iVar19 != 0) {
    uVar16 = local_188 + 5;
    if (local_190 == (undefined1 *)0x0) {
      if ((int)uVar16 < 0x10) {
        uVar16 = 0x10;
      }
      local_190 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar16,0x13);
      *local_190 = 0;
    }
    else {
      if (uVar16 <= (uint)local_180) goto LAB_1802bd3bc;
      local_190 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_190,uVar16,0x10,0x13);
    }
    uVar6 = FUN_18074b310(local_190);
    local_180 = CONCAT44(local_180._4_4_,uVar6);
  }
LAB_1802bd3bc:
  *(undefined4 *)(local_190 + local_188) = DAT_180af0860;
  *(undefined1 *)((longlong)(local_190 + local_188) + 4) = DAT_180af0864;
  local_188 = iVar19;
  puVar8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  puVar15 = &DAT_180a6d643;
  if (local_190 != (undefined1 *)0x0) {
    puVar15 = local_190;
  }
  lVar7 = 0;
  *puVar8 = 0;
  *(undefined1 *)(puVar8 + 2) = 0;
  local_130 = puVar8;
  FUN_180729d70(puVar8,puVar15,&DAT_180ae4190);
  if ((FILE *)puVar8[1] == (FILE *)0x0) {
    FUN_18074b280(puVar8);
    local_198 = rglVarString::vftable;
    if (local_190 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
  }
  else {
    fread(local_b0,4,1,(FILE *)puVar8[1]);
    lVar9 = (longlong)local_b0[0];
    if (local_b0[0] == 0x31444d4d) {
      fread(local_138,4,1,(FILE *)puVar8[1]);
      local_res20[0] = 0;
      if (0 < local_138[0]) {
        do {
          fread(local_178,4,1,(FILE *)puVar8[1]);
          plVar11 = (longlong *)crash_write_dump(DAT_180d9d9a8,(longlong)(local_178[0] + 1),0x10,3);
          local_a8 = plVar11;
          fread(plVar11,1,(longlong)local_178[0],(FILE *)puVar8[1]);
          *(undefined1 *)((longlong)local_178[0] + (longlong)plVar11) = 0;
          FUN_180722ca0(&local_d0,plVar11);
          while ((0 < (int)local_c0 && (pcVar12 = strstr(local_c8,"(copy)"), pcVar12 != (char *)0x0)
                 )) {
            iVar22 = 6;
            iVar19 = (int)pcVar12 - (int)local_c8;
            if (local_c0 < iVar19 + 6U) {
              iVar22 = local_c0 - iVar19;
            }
            uVar16 = iVar19 + iVar22;
            if (uVar16 < local_c0) {
              lVar7 = (longlong)(int)uVar16;
              lVar9 = lVar7 - iVar22;
              do {
                local_c8[lVar9] = local_c8[lVar7];
                uVar16 = uVar16 + 1;
                lVar7 = lVar7 + 1;
                lVar9 = lVar9 + 1;
              } while (uVar16 < local_c0);
            }
            local_c0 = local_c0 - iVar22;
            local_c8[local_c0] = '\0';
          }
          fread(local_98,4,1,(FILE *)puVar8[1]);
          fread(&local_res8,4,1,(FILE *)puVar8[1]);
          puVar10 = (undefined4 *)crash_write_dump(DAT_180d9d9a8,(longlong)(int)local_res8 << 2,0x10,3)
          ;
          fread(puVar10,4,(longlong)(int)local_res8,(FILE *)local_130[1]);
          local_res18[0] = local_res18[0] & 0xffffff00;
          uVar23 = 0;
          lVar7 = *(longlong *)(param_1 + 0x38);
          uVar14 = uVar23;
          if (*(longlong *)(param_1 + 0x40) - lVar7 >> 4 == 0) {
LAB_1802bdd7a:
            pcVar12 = "";
            if (local_c8 != (char *)0x0) {
              pcVar12 = local_c8;
            }
            FUN_180722640("\'%s named lod mesh is not found, please re-save the scene to fix",
                          pcVar12);
          }
          else {
            do {
              lVar7 = *(longlong *)(lVar7 + uVar23);
              local_f0 = rglVarString::vftable;
              local_d8 = 0;
              local_e8 = (char *)0x0;
              local_e0 = 0;
              pcVar12 = (char *)0x0;
              if (*(int *)(lVar7 + 0x20) == 0) {
LAB_1802bd9f0:
                uVar16 = 0;
                pcVar13 = (char *)0x0;
                if (*(longlong *)(lVar7 + 0x18) != 0) {
                  local_e0 = 0;
                  pcVar13 = (char *)0x0;
                  if (pcVar12 != (char *)0x0) {
                    *pcVar12 = '\0';
                    pcVar13 = (char *)0x0;
                  }
                }
              }
              else {
                iVar19 = *(int *)(lVar7 + 0x20) + 1;
                if (iVar19 < 0x10) {
                  iVar19 = 0x10;
                }
                pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar19);
                *pcVar12 = '\0';
                local_e8 = pcVar12;
                uVar6 = FUN_18074b310(pcVar12);
                local_d8 = CONCAT44(local_d8._4_4_,uVar6);
                if (*(int *)(lVar7 + 0x20) < 1) goto LAB_1802bd9f0;
                puVar15 = &DAT_180a6d643;
                if (*(undefined1 **)(lVar7 + 0x18) != (undefined1 *)0x0) {
                  puVar15 = *(undefined1 **)(lVar7 + 0x18);
                }
                memcpy(pcVar12,puVar15,(longlong)(*(int *)(lVar7 + 0x20) + 1));
                uVar16 = *(uint *)(lVar7 + 0x20);
                pcVar13 = (char *)(ulonglong)uVar16;
                local_e0 = uVar16;
              }
              iVar19 = (int)local_e8;
              while ((uVar5 = (uint)pcVar13, 0 < (int)uVar16 &&
                     (pcVar13 = strstr(pcVar12,"(copy)"), pcVar13 != (char *)0x0))) {
                iVar20 = 6;
                iVar22 = (int)pcVar13 - iVar19;
                if (uVar5 < iVar22 + 6U) {
                  iVar20 = uVar5 - iVar22;
                }
                uVar16 = iVar22 + iVar20;
                if (uVar16 < uVar5) {
                  pcVar13 = pcVar12 + (int)uVar16;
                  uVar17 = (ulonglong)(uVar5 - uVar16);
                  do {
                    pcVar13[-(longlong)iVar20] = *pcVar13;
                    pcVar13 = pcVar13 + 1;
                    uVar17 = uVar17 - 1;
                  } while (uVar17 != 0);
                }
                uVar16 = uVar5 - iVar20;
                pcVar13 = (char *)(ulonglong)uVar16;
                pcVar13[(longlong)pcVar12] = '\0';
                local_e0 = uVar16;
              }
              if (uVar5 == local_c0) {
                if (uVar5 == 0) {
LAB_1802bdabe:
                  if (local_c0 != 0) goto LAB_1802bdac6;
                  bVar24 = true;
                }
                else {
                  pcVar13 = pcVar12;
                  do {
                    cVar1 = *pcVar13;
                    cVar2 = pcVar13[(longlong)local_c8 - (longlong)pcVar12];
                    if (cVar1 != cVar2) break;
                    pcVar13 = pcVar13 + 1;
                  } while (cVar2 != '\0');
                  bVar24 = cVar1 == cVar2;
                }
              }
              else {
                if (uVar5 == 0) goto LAB_1802bdabe;
LAB_1802bdac6:
                bVar24 = false;
              }
              if (bVar24) {
                local_res18[0] = CONCAT31(local_res18[0]._1_3_,1);
                plVar11 = *(longlong **)(uVar23 + *(longlong *)(param_1 + 0x38));
                mesh_set_edit_mode(plVar11,0);
                local_40 = plVar11;
                if (plVar11 != (longlong *)0x0) {
                  (**(code **)(*plVar11 + 0x28))(plVar11);
                }
                local_170 = (longlong *)0x0;
                local_168 = (longlong *)0x0;
                local_a0 = &local_160;
                local_148 = (longlong *)0x0;
                local_158 = (longlong *)0x0;
                local_160._0_1_ = 0;
                if (plVar11 != (longlong *)0x0) {
                  local_88 = plVar11;
                  (**(code **)(*plVar11 + 0x28))(plVar11);
                }
                local_88 = local_170;
                plVar4 = plVar11;
                if (local_170 != (longlong *)0x0) {
                  lVar7 = *local_170;
                  local_170 = plVar11;
                  (**(code **)(lVar7 + 0x38))();
                  plVar4 = local_170;
                }
                local_170 = plVar4;
                local_150 = 0;
                local_158 = plVar11;
                mesh_wait_static_edit_operation(&local_160);
                plVar4 = local_148;
                local_80 = local_148;
                if (local_148 != (longlong *)0x0) {
                  (**(code **)(*local_148 + 0x28))(local_148);
                }
                plVar3 = local_168;
                local_80 = local_168;
                local_168 = plVar4;
                if (plVar3 != (longlong *)0x0) {
                  (**(code **)(*plVar3 + 0x38))();
                }
                local_140 = 0;
                local_13e = '\0';
                if (plVar11 != (longlong *)0x0) {
                  (**(code **)(*plVar11 + 0x38))(plVar11);
                }
                if ((int)local_168[0xc] == (int)local_res8) {
                  uVar17 = 0;
                  puVar18 = puVar10;
                  uVar21 = uVar17;
                  if (0 < (int)local_res8) {
                    do {
                      *(undefined4 *)(local_168[0xd] + 0x54 + uVar17) = *puVar18;
                      local_140 = CONCAT11(local_140._1_1_,1);
                      uVar16 = (int)uVar21 + 1;
                      uVar17 = uVar17 + 0x5c;
                      puVar18 = puVar18 + 1;
                      uVar21 = (ulonglong)uVar16;
                    } while ((int)uVar16 < (int)local_res8);
                  }
                }
                else {
                  pcVar13 = "";
                  if (pcVar12 != (char *)0x0) {
                    pcVar13 = pcVar12;
                  }
                  FUN_180722640("Face count mismatch on vertex paint data for \'%s\', please re-save the scene to fix the error"
                                ,pcVar13);
                }
                if (local_168 != (longlong *)0x0) {
                  if (local_13e != '\0') {
                    mesh_compute_bounds(local_170);
                  }
                  mesh_end_static_edit_operation(&local_160);
                  if ((char)local_140 != '\0') {
                    mesh_wait_and_clear_edits(local_170);
                  }
                  if (local_140._1_1_ != '\0') {
                    mesh_wait_and_clear_edits(local_170);
                  }
                  plVar11 = local_168;
                  local_78 = local_168;
                  local_168 = (longlong *)0x0;
                  if (plVar11 != (longlong *)0x0) {
                    (**(code **)(*plVar11 + 0x38))();
                  }
                }
                if ((local_170 != (longlong *)0x0) && (local_168 != (longlong *)0x0)) {
                  if (local_13e != '\0') {
                    mesh_compute_bounds();
                  }
                  mesh_end_static_edit_operation(&local_160);
                  if ((char)local_140 != '\0') {
                    mesh_wait_and_clear_edits(local_170);
                  }
                  if (local_140._1_1_ != '\0') {
                    mesh_wait_and_clear_edits(local_170);
                  }
                  plVar11 = local_168;
                  local_70 = local_168;
                  local_168 = (longlong *)0x0;
                  if (plVar11 != (longlong *)0x0) {
                    (**(code **)(*plVar11 + 0x38))();
                  }
                }
                local_a0 = &local_160;
                mesh_end_static_edit_operation(&local_160);
                if (local_148 != (longlong *)0x0) {
                  (**(code **)(*local_148 + 0x38))();
                }
                if (local_168 != (longlong *)0x0) {
                  (**(code **)(*local_168 + 0x38))();
                }
                if (local_170 != (longlong *)0x0) {
                  (**(code **)(*local_170 + 0x38))();
                }
              }
              local_f0 = rglVarString::vftable;
              if (pcVar12 != (char *)0x0) {
                FUN_18074b280(pcVar12);
              }
              local_e8 = (char *)0x0;
              local_d8 = local_d8 & 0xffffffff00000000;
              local_f0 = rglString_base::vftable;
              uVar16 = (int)uVar14 + 1;
              uVar23 = uVar23 + 0x10;
              lVar7 = *(longlong *)(param_1 + 0x38);
              uVar14 = (ulonglong)uVar16;
            } while ((ulonglong)(longlong)(int)uVar16 <
                     (ulonglong)(*(longlong *)(param_1 + 0x40) - lVar7 >> 4));
            if ((char)local_res18[0] == '\0') goto LAB_1802bdd7a;
          }
          if (puVar10 != (undefined4 *)0x0) {
            FUN_18074b280(puVar10);
          }
          if (local_a8 != (longlong *)0x0) {
            FUN_18074b280();
          }
          local_d0 = rglVarString::vftable;
          if (local_c8 != (char *)0x0) {
            FUN_18074b280();
          }
          local_c8 = (char *)0x0;
          local_b8 = 0;
          local_d0 = rglString_base::vftable;
          local_res20[0] = local_res20[0] + 1;
          puVar8 = local_130;
        } while (local_res20[0] < local_138[0]);
      }
    }
    else if (0 < local_b0[0]) {
      do {
        fread(local_res20,4,1,(FILE *)puVar8[1]);
        _DstBuf = (void *)crash_write_dump(DAT_180d9d9a8,(longlong)(local_res20[0] + 1),0x10,3);
        fread(_DstBuf,1,(longlong)local_res20[0],(FILE *)puVar8[1]);
        *(undefined1 *)((longlong)local_res20[0] + (longlong)_DstBuf) = 0;
        fread(&local_130,4,1,(FILE *)puVar8[1]);
        fread(local_res18,4,1,(FILE *)puVar8[1]);
        puVar10 = (undefined4 *)
                  crash_write_dump(DAT_180d9d9a8,(longlong)(int)local_res18[0] << 2,0x10,3);
        fread(puVar10,4,(longlong)(int)local_res18[0],(FILE *)puVar8[1]);
        plVar11 = *(longlong **)(lVar7 + *(longlong *)(param_1 + 0x38));
        mesh_set_edit_mode(plVar11,0);
        local_a0 = plVar11;
        if (plVar11 != (longlong *)0x0) {
          (**(code **)(*plVar11 + 0x28))();
        }
        local_128 = (longlong *)0x0;
        local_120 = (longlong *)0x0;
        local_res8 = local_118;
        local_100 = (longlong *)0x0;
        local_110 = 0;
        local_118[0] = 0;
        FUN_18026b7e0(&local_128,plVar11,0);
        if (plVar11 != (longlong *)0x0) {
          (**(code **)(*plVar11 + 0x38))(plVar11);
        }
        uVar14 = 0;
        puVar18 = puVar10;
        uVar23 = uVar14;
        if (0 < (int)local_res18[0]) {
          do {
            *(undefined4 *)(local_120[0xd] + 0x54 + uVar14) = *puVar18;
            local_f8 = '\x01';
            uVar16 = (int)uVar23 + 1;
            uVar14 = uVar14 + 0x5c;
            puVar18 = puVar18 + 1;
            uVar23 = (ulonglong)uVar16;
          } while ((int)uVar16 < (int)local_res18[0]);
        }
        if (local_120 != (longlong *)0x0) {
          if (local_f6 != '\0') {
            mesh_compute_bounds(local_128);
          }
          mesh_end_static_edit_operation(local_118);
          if (local_f8 != '\0') {
            mesh_wait_and_clear_edits(local_128);
          }
          if (local_f7 != '\0') {
            mesh_wait_and_clear_edits(local_128);
          }
          plVar11 = local_120;
          local_90 = local_120;
          local_120 = (longlong *)0x0;
          if (plVar11 != (longlong *)0x0) {
            (**(code **)(*plVar11 + 0x38))();
          }
        }
        if ((local_128 != (longlong *)0x0) && (local_120 != (longlong *)0x0)) {
          if (local_f6 != '\0') {
            mesh_compute_bounds();
          }
          mesh_end_static_edit_operation(local_118);
          if (local_f8 != '\0') {
            mesh_wait_and_clear_edits(local_128);
          }
          if (local_f7 != '\0') {
            mesh_wait_and_clear_edits(local_128);
          }
          plVar11 = local_120;
          local_a8 = local_120;
          local_120 = (longlong *)0x0;
          if (plVar11 != (longlong *)0x0) {
            (**(code **)(*plVar11 + 0x38))();
          }
        }
        local_res8 = local_118;
        mesh_end_static_edit_operation(local_118);
        if (local_100 != (longlong *)0x0) {
          (**(code **)(*local_100 + 0x38))();
        }
        if (local_120 != (longlong *)0x0) {
          (**(code **)(*local_120 + 0x38))();
        }
        if (local_128 != (longlong *)0x0) {
          (**(code **)(*local_128 + 0x38))();
        }
        if (puVar10 != (undefined4 *)0x0) {
          FUN_18074b280(puVar10);
        }
        if (_DstBuf != (void *)0x0) {
          FUN_18074b280(_DstBuf);
        }
        lVar7 = lVar7 + 0x10;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    if ((FILE *)puVar8[1] != (FILE *)0x0) {
      fclose((FILE *)puVar8[1]);
      puVar8[1] = 0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
    }
    FUN_18074b280(puVar8);
    local_198 = rglVarString::vftable;
    if (local_190 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
  }
  return;
}




/* meta_mesh_component_serialize @ 0x1802bde00 */

void meta_mesh_component_serialize(longlong *param_1,longlong param_2,longlong param_3,longlong *param_4,int param_5
                  )

{
  byte *pbVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  char *pcVar9;
  char *pcVar10;
  longlong lVar11;
  longlong lVar12;
  byte *_Str;
  undefined8 *puVar13;
  longlong lVar14;
  longlong lVar15;
  char *pcVar16;
  longlong *plVar17;
  longlong *plVar18;
  uint uVar19;
  char *pcVar20;
  byte *pbVar21;
  undefined1 *puVar22;
  uint uVar23;
  undefined **ppuVar24;
  ulonglong uVar25;
  uint *puVar26;
  int iVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  int iVar30;
  bool bVar31;
  longlong *local_res20;
  int local_118;
  int local_114;
  longlong local_100;
  float fStack_f8;
  undefined4 uStack_f4;
  undefined **local_f0;
  byte *local_e8;
  uint local_e0;
  ulonglong local_d8;
  undefined **local_d0;
  char *local_c8;
  uint local_c0;
  ulonglong local_b8;
  undefined **local_b0;
  char *local_a8;
  uint local_a0;
  ulonglong local_98;
  float local_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  longlong local_80;
  longlong local_78 [2];
  longlong local_68;
  undefined8 local_60;
  
  puVar4 = PTR_s_meta_mesh_component_180a6fb10;
  local_60 = 0xfffffffffffffffe;
  lVar15 = param_2 + 0x60;
  local_68 = lVar15;
  puVar8 = (undefined8 *)xml_out_of_memory(lVar15,0x60);
  *puVar8 = 0;
  puVar8[1] = 0;
  puVar8[4] = 0;
  *(undefined4 *)(puVar8 + 5) = 1;
  puVar8[6] = 0;
  puVar8[8] = 0;
  if (puVar4 != (undefined *)0x0) {
    cVar5 = *puVar4;
    pcVar9 = puVar4;
    while (cVar5 != '\0') {
      pcVar9 = pcVar9 + 1;
      cVar5 = *pcVar9;
    }
    *puVar8 = puVar4;
    puVar8[2] = (longlong)pcVar9 - (longlong)puVar4;
  }
  if (param_4 == (longlong *)0x0) {
    lVar11 = FUN_180724280();
    iVar30 = (int)param_1[0x40];
    if (iVar30 == *(int *)(lVar11 + 0x10)) {
      if (iVar30 == 0) {
LAB_1802bdf6e:
        if (*(int *)(lVar11 + 0x10) != 0) goto LAB_1802bdf72;
      }
      else {
        pcVar9 = (char *)param_1[0x3f];
        pcVar10 = pcVar9;
        do {
          cVar5 = *pcVar10;
          cVar2 = pcVar10[*(longlong *)(lVar11 + 8) - (longlong)pcVar9];
          if (cVar5 != cVar2) break;
          pcVar10 = pcVar10 + 1;
        } while (cVar2 != '\0');
        if (cVar5 != cVar2) goto LAB_1802bdf79;
      }
    }
    else {
      if (iVar30 == 0) goto LAB_1802bdf6e;
LAB_1802bdf72:
      pcVar9 = (char *)param_1[0x3f];
LAB_1802bdf79:
      pcVar10 = "";
      if (pcVar9 != (char *)0x0) {
        pcVar10 = pcVar9;
      }
      FUN_18072ca40(param_2,puVar8,&DAT_180ae5f90,pcVar10);
    }
    local_res20 = (longlong *)resource_find_meta_mesh_warn(DAT_180d91db8,param_1 + 0x3e,1);
    if (local_res20 == (longlong *)0x0) {
      return;
    }
    goto LAB_1802bdfbf;
  }
  iVar30 = (int)param_1[0x40];
  local_res20 = param_4;
  if (iVar30 == (int)param_4[0x40]) {
    if (iVar30 == 0) {
LAB_1802bdef1:
      if ((int)param_4[0x40] == 0) goto LAB_1802bdfbf;
      goto LAB_1802bdef9;
    }
    pcVar9 = (char *)param_1[0x3f];
    pcVar10 = pcVar9;
    do {
      cVar5 = *pcVar10;
      cVar2 = pcVar10[param_4[0x3f] - (longlong)pcVar9];
      if (cVar5 != cVar2) break;
      pcVar10 = pcVar10 + 1;
    } while (cVar2 != '\0');
    if (cVar5 == cVar2) goto LAB_1802bdfbf;
  }
  else {
    if (iVar30 == 0) goto LAB_1802bdef1;
LAB_1802bdef9:
    pcVar9 = (char *)param_1[0x3f];
  }
  pcVar10 = "";
  if (pcVar9 != (char *)0x0) {
    pcVar10 = pcVar9;
  }
  FUN_18072ca40(param_2,puVar8,&DAT_180ae5f90,pcVar10);
LAB_1802bdfbf:
  if (*(int *)((longlong)param_1 + 0x324) != *(int *)((longlong)local_res20 + 0x324)) {
    FUN_18072cba0(param_2,puVar8,"modified_id");
  }
  if ((undefined **)*local_res20 == rglMeta_mesh::vftable) {
    plVar18 = local_res20 + 0x66;
  }
  else {
    plVar18 = (longlong *)(*(code *)((undefined **)*local_res20)[0x2d])(local_res20);
  }
  if ((undefined **)*param_1 == rglMeta_mesh::vftable) {
    plVar17 = param_1 + 0x66;
  }
  else {
    plVar17 = (longlong *)(*(code *)((undefined **)*param_1)[0x2d])(param_1);
  }
  cVar5 = FUN_1802c7b20(plVar18,plVar17,DAT_180b26924);
  if (cVar5 == '\0') {
    local_90 = *(float *)(param_1 + 0x6c);
    fStack_8c = *(float *)((longlong)param_1 + 0x364);
    fStack_88 = *(float *)(param_1 + 0x6d);
    uStack_84 = *(undefined4 *)((longlong)param_1 + 0x36c);
    FUN_1801f11d0(param_1 + 0x66,&local_100);
    matrix3_extract_scale(param_1 + 0x66,local_78);
    xml_parse_vec3(param_2,puVar8,"position",&local_90);
    xml_parse_vec3(param_2,puVar8,"rotation",&local_100);
    xml_parse_vec3(param_2,puVar8,"scale");
  }
  if (param_1[0x77] != 0) {
    FUN_18072ca40(param_2,puVar8,"second_material");
  }
  local_114 = 0;
  lVar11 = param_1[7];
  if (param_1[8] - lVar11 >> 4 != 0) {
    local_78[0] = 0;
    do {
      lVar14 = local_78[0];
      pbVar21 = (byte *)0x0;
      iVar30 = 0x10;
      ppuVar24 = rglVarString::vftable;
      lVar11 = *(longlong *)(lVar11 + local_78[0] * 0x10);
      if (*(longlong *)(lVar11 + 0x1b0) == 0) {
        lVar12 = lVar11 + 0x10;
      }
      else {
        lVar12 = mesh_find_root();
      }
      local_e0 = (uint)pbVar21;
      local_d8 = 0;
      uVar25 = (ulonglong)pbVar21 & 0xffffffff;
      _Str = pbVar21;
      local_f0 = ppuVar24;
      local_e8 = pbVar21;
      if (*(int *)(lVar12 + 0x10) == 0) {
LAB_1802be1d5:
        uVar23 = (uint)pbVar21;
        if ((*(longlong *)(lVar12 + 8) != 0) &&
           (uVar25 = (ulonglong)pbVar21 & 0xffffffff, local_e0 = uVar23, _Str != (byte *)0x0)) {
          *_Str = 0;
        }
      }
      else {
        iVar7 = *(int *)(lVar12 + 0x10) + 1;
        if (iVar7 < 0x10) {
          iVar7 = iVar30;
        }
        _Str = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
        *_Str = 0;
        local_e8 = _Str;
        uVar6 = FUN_18074b310(_Str);
        local_d8 = CONCAT44(local_d8._4_4_,uVar6);
        pbVar21 = (byte *)0x0;
        if (*(int *)(lVar12 + 0x10) < 1) goto LAB_1802be1d5;
        puVar22 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar12 + 8) != (undefined1 *)0x0) {
          puVar22 = *(undefined1 **)(lVar12 + 8);
        }
        memcpy(_Str,puVar22,(longlong)(*(int *)(lVar12 + 0x10) + 1));
        uVar23 = *(uint *)(lVar12 + 0x10);
        uVar25 = (ulonglong)uVar23;
        local_e0 = uVar23;
      }
      iVar30 = (int)local_e8;
      while ((0 < (int)uVar23 && (pcVar9 = strstr((char *)_Str,"(copy)"), pcVar9 != (char *)0x0))) {
        iVar27 = 6;
        iVar7 = (int)pcVar9 - iVar30;
        uVar23 = (uint)uVar25;
        if (uVar23 < iVar7 + 6U) {
          iVar27 = uVar23 - iVar7;
        }
        uVar19 = iVar7 + iVar27;
        if (uVar19 < uVar23) {
          pbVar21 = _Str + (int)uVar19;
          uVar25 = (ulonglong)(uVar23 - uVar19);
          do {
            pbVar21[-(longlong)iVar27] = *pbVar21;
            pbVar21 = pbVar21 + 1;
            uVar25 = uVar25 - 1;
          } while (uVar25 != 0);
        }
        uVar23 = uVar23 - iVar27;
        uVar25 = (ulonglong)uVar23;
        _Str[uVar25] = 0;
        local_e0 = uVar23;
      }
      puVar13 = (undefined8 *)xml_out_of_memory(lVar15,0x60);
      *puVar13 = 0;
      puVar13[1] = 0;
      puVar13[4] = 0;
      *(undefined4 *)(puVar13 + 5) = 1;
      puVar13[6] = 0;
      puVar13[8] = 0;
      pcVar9 = "mesh";
      do {
        pcVar10 = pcVar9;
        pcVar9 = pcVar10 + 1;
      } while (*pcVar9 != '\0');
      *puVar13 = &DAT_180af2d5c;
      puVar13[2] = pcVar10 + -0x180af2d5b;
      local_118 = 0;
      local_80 = 0;
      if (param_1[8] - param_1[7] >> 4 != 0) {
        do {
          pcVar9 = (char *)0x0;
          lVar15 = *(longlong *)(local_res20[7] + local_80 * 0x10);
          local_100 = lVar15;
          if (*(longlong *)(lVar15 + 0x1b0) == 0) {
            lVar14 = lVar15 + 0x10;
          }
          else {
            lVar14 = mesh_find_root();
          }
          local_a0 = (uint)pcVar9;
          local_b0 = rglVarString::vftable;
          local_98 = 0;
          uVar25 = (ulonglong)pcVar9 & 0xffffffff;
          pcVar10 = pcVar9;
          if (*(int *)(lVar14 + 0x10) == 0) {
LAB_1802be45f:
            local_a8 = pcVar10;
            if (*(longlong *)(lVar14 + 8) != 0) {
              uVar25 = (ulonglong)pcVar9 & 0xffffffff;
              local_a0 = (uint)pcVar9;
              if (pcVar10 != (char *)0x0) {
                *pcVar10 = '\0';
              }
            }
          }
          else {
            iVar30 = *(int *)(lVar14 + 0x10) + 1;
            if (iVar30 < 0x10) {
              iVar30 = 0x10;
            }
            local_a8 = pcVar9;
            pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar30,0x13);
            *pcVar10 = '\0';
            uVar28 = (ulonglong)pcVar10 & 0xffffffffffc00000;
            if (uVar28 == 0) {
              uVar23 = 0;
            }
            else {
              lVar12 = ((longlong)pcVar10 - uVar28 >> 0x10) * 0x50 + 0x80 + uVar28;
              puVar26 = (uint *)(lVar12 - (ulonglong)*(uint *)(lVar12 + 4));
              if ((*(byte *)((longlong)puVar26 + 0xe) & 2) == 0) {
                uVar23 = puVar26[7];
                if (0x3ffffff < uVar23) {
                  uVar23 = *puVar26 << 0x10;
                }
              }
              else {
                uVar23 = puVar26[7];
                if (uVar23 < 0x4000000) {
                  uVar29 = (ulonglong)uVar23;
                }
                else {
                  uVar29 = (ulonglong)*puVar26 << 0x10;
                }
                if (0x3ffffff < uVar23) {
                  uVar23 = *puVar26 << 0x10;
                }
                uVar23 = uVar23 - (int)(((longlong)pcVar10 -
                                        (((longlong)((longlong)puVar26 + (-0x80 - uVar28)) / 0x50) *
                                         0x10000 + uVar28)) % uVar29);
              }
            }
            pcVar9 = (char *)0x0;
            local_98 = CONCAT44(local_98._4_4_,uVar23);
            if (*(int *)(lVar14 + 0x10) < 1) goto LAB_1802be45f;
            puVar22 = &DAT_180a6d643;
            if (*(undefined1 **)(lVar14 + 8) != (undefined1 *)0x0) {
              puVar22 = *(undefined1 **)(lVar14 + 8);
            }
            local_a8 = pcVar10;
            memcpy(pcVar10,puVar22,(longlong)(*(int *)(lVar14 + 0x10) + 1));
            local_a0 = *(uint *)(lVar14 + 0x10);
            uVar25 = (ulonglong)local_a0;
          }
          iVar30 = (int)local_a8;
          while ((uVar23 = (uint)uVar25, 0 < (int)uVar23 &&
                 (pcVar9 = strstr(pcVar10,"(copy)"), pcVar9 != (char *)0x0))) {
            iVar27 = 6;
            iVar7 = (int)pcVar9 - iVar30;
            if (uVar23 < iVar7 + 6U) {
              iVar27 = uVar23 - iVar7;
            }
            uVar19 = iVar7 + iVar27;
            if (uVar19 < uVar23) {
              pcVar9 = pcVar10 + (int)uVar19;
              uVar25 = (ulonglong)(uVar23 - uVar19);
              do {
                pcVar9[-(longlong)iVar27] = *pcVar9;
                pcVar9 = pcVar9 + 1;
                uVar25 = uVar25 - 1;
              } while (uVar25 != 0);
            }
            local_a0 = uVar23 - iVar27;
            uVar25 = (ulonglong)local_a0;
            pcVar10[uVar25] = '\0';
          }
          bVar3 = true;
          if (local_e0 == uVar23) {
            if (local_e0 != 0) {
              pbVar21 = _Str;
              do {
                pbVar1 = pbVar21 + ((longlong)pcVar10 - (longlong)_Str);
                uVar23 = (uint)*pbVar21 - (uint)*pbVar1;
                if (uVar23 != 0) break;
                pbVar21 = pbVar21 + 1;
              } while (*pbVar1 != 0);
            }
LAB_1802be521:
            if (uVar23 == 0) {
              if ((*(longlong *)(lVar11 + 0x1b8) != 0) &&
                 (*(longlong *)(*(longlong *)(lVar11 + 0x1b8) + 0xa8) != 0)) {
                lVar14 = get_default_const_string128(lVar11);
                lVar12 = get_default_const_string128(lVar15);
                iVar30 = *(int *)(lVar14 + 0x10);
                if (iVar30 == *(int *)(lVar12 + 0x10)) {
                  if (iVar30 == 0) {
LAB_1802be59e:
                    if (*(int *)(lVar12 + 0x10) != 0) goto LAB_1802be5a6;
                    bVar31 = true;
                  }
                  else {
                    pcVar9 = *(char **)(lVar14 + 8);
                    lVar14 = *(longlong *)(lVar12 + 8) - (longlong)pcVar9;
                    do {
                      cVar5 = *pcVar9;
                      cVar2 = pcVar9[lVar14];
                      if (cVar5 != cVar2) break;
                      pcVar9 = pcVar9 + 1;
                    } while (cVar2 != '\0');
                    bVar31 = cVar5 == cVar2;
                  }
                }
                else {
                  if (iVar30 == 0) goto LAB_1802be59e;
LAB_1802be5a6:
                  bVar31 = false;
                }
                if (!bVar31) {
                  pbVar21 = &DAT_180a6d643;
                  if (_Str != (byte *)0x0) {
                    pbVar21 = _Str;
                  }
                  FUN_18072ca40(param_2,puVar13,&DAT_180ae5f90,pbVar21);
                  bVar3 = false;
                  lVar15 = get_default_const_string128(lVar11);
                  pcVar20 = (char *)0x0;
                  local_d0 = rglVarString::vftable;
                  local_b8 = 0;
                  local_c8 = (char *)0x0;
                  local_c0 = 0;
                  pcVar9 = pcVar20;
                  if (*(int *)(lVar15 + 0x10) == 0) {
LAB_1802be67d:
                    uVar23 = 0;
                    if (*(longlong *)(lVar15 + 8) != 0) {
                      pcVar20 = (char *)0x0;
                      local_c0 = 0;
                      if (pcVar9 != (char *)0x0) {
                        *pcVar9 = '\0';
                      }
                    }
                  }
                  else {
                    iVar30 = *(int *)(lVar15 + 0x10) + 1;
                    if (iVar30 < 0x10) {
                      iVar30 = 0x10;
                    }
                    pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar30,0x13);
                    *pcVar9 = '\0';
                    local_c8 = pcVar9;
                    uVar6 = FUN_18074b310(pcVar9);
                    local_b8 = CONCAT44(local_b8._4_4_,uVar6);
                    if (*(int *)(lVar15 + 0x10) < 1) goto LAB_1802be67d;
                    puVar22 = &DAT_180a6d643;
                    if (*(undefined1 **)(lVar15 + 8) != (undefined1 *)0x0) {
                      puVar22 = *(undefined1 **)(lVar15 + 8);
                    }
                    memcpy(pcVar9,puVar22,(longlong)(*(int *)(lVar15 + 0x10) + 1));
                    uVar23 = *(uint *)(lVar15 + 0x10);
                    pcVar20 = (char *)(ulonglong)uVar23;
                    local_c0 = uVar23;
                  }
                  iVar30 = (int)local_c8;
                  while ((0 < (int)uVar23 &&
                         (pcVar16 = strstr(pcVar9,"(copy)"), pcVar16 != (char *)0x0))) {
                    iVar27 = 6;
                    iVar7 = (int)pcVar16 - iVar30;
                    uVar23 = (uint)pcVar20;
                    if (uVar23 < iVar7 + 6U) {
                      iVar27 = uVar23 - iVar7;
                    }
                    uVar19 = iVar7 + iVar27;
                    if (uVar19 < uVar23) {
                      pcVar20 = pcVar9 + ((longlong)(int)uVar19 - (longlong)iVar27);
                      uVar25 = (ulonglong)(uVar23 - uVar19);
                      do {
                        *pcVar20 = pcVar20[iVar27];
                        pcVar20 = pcVar20 + 1;
                        uVar25 = uVar25 - 1;
                      } while (uVar25 != 0);
                    }
                    uVar23 = uVar23 - iVar27;
                    pcVar20 = (char *)(ulonglong)uVar23;
                    pcVar20[(longlong)pcVar9] = '\0';
                    local_c0 = uVar23;
                  }
                  FUN_18072ca40(param_2,puVar13,"material");
                  local_d0 = rglVarString::vftable;
                  if (pcVar9 != (char *)0x0) {
                    FUN_18074b280(pcVar9);
                  }
                  local_c8 = (char *)0x0;
                  local_b8 = local_b8 & 0xffffffff00000000;
                  local_d0 = rglString_base::vftable;
                  lVar15 = local_100;
                }
              }
              local_100 = *(longlong *)(lVar11 + 0x238);
              fStack_f8 = *(float *)(lVar11 + 0x240);
              uStack_f4 = *(undefined4 *)(lVar11 + 0x244);
              local_90 = *(float *)(lVar15 + 0x238);
              fStack_8c = *(float *)(lVar15 + 0x23c);
              fStack_88 = *(float *)(lVar15 + 0x240);
              uStack_84 = *(undefined4 *)(lVar15 + 0x244);
              if (((*(float *)(lVar11 + 0x238) != local_90) ||
                  (*(float *)(lVar11 + 0x23c) != fStack_8c)) || (fStack_f8 != fStack_88)) {
                if (bVar3) {
                  pbVar21 = &DAT_180a6d643;
                  if (_Str != (byte *)0x0) {
                    pbVar21 = _Str;
                  }
                  FUN_18072ca40(param_2,puVar13,&DAT_180ae5f90,pbVar21);
                  bVar3 = false;
                }
                FUN_18072b560(param_2,puVar13,"factor");
              }
              local_90 = *(float *)(lVar11 + 0x248);
              fStack_8c = *(float *)(lVar11 + 0x24c);
              fStack_88 = *(float *)(lVar11 + 0x250);
              uStack_84 = *(undefined4 *)(lVar11 + 0x254);
              local_100 = *(longlong *)(lVar15 + 0x248);
              fStack_f8 = *(float *)(lVar15 + 0x250);
              uStack_f4 = *(undefined4 *)(lVar15 + 0x254);
              if (((local_90 != *(float *)(lVar15 + 0x248)) ||
                  (fStack_8c != *(float *)(lVar15 + 0x24c))) || (fStack_88 != fStack_f8)) {
                if (bVar3) {
                  pbVar21 = &DAT_180a6d643;
                  if (_Str != (byte *)0x0) {
                    pbVar21 = _Str;
                  }
                  FUN_18072ca40(param_2,puVar13,&DAT_180ae5f90,pbVar21);
                  bVar3 = false;
                }
                FUN_18072b560(param_2,puVar13,"factor2");
              }
              if (((*(float *)(lVar15 + 0x2a8) != *(float *)(lVar11 + 0x2a8)) ||
                  (*(float *)(lVar15 + 0x2ac) != *(float *)(lVar11 + 0x2ac))) ||
                 (*(float *)(lVar15 + 0x2b0) != *(float *)(lVar11 + 0x2b0))) {
                if (bVar3) {
                  pbVar21 = &DAT_180a6d643;
                  if (_Str != (byte *)0x0) {
                    pbVar21 = _Str;
                  }
                  FUN_18072ca40(param_2,puVar13,&DAT_180ae5f90,pbVar21);
                  bVar3 = false;
                }
                xml_parse_vec4(param_2,puVar13,"argument");
              }
              if (((*(float *)(lVar15 + 0x2b8) != *(float *)(lVar11 + 0x2b8)) ||
                  (*(float *)(lVar15 + 700) != *(float *)(lVar11 + 700))) ||
                 (*(float *)(lVar15 + 0x2c0) != *(float *)(lVar11 + 0x2c0))) {
                if (bVar3) {
                  pbVar21 = &DAT_180a6d643;
                  if (_Str != (byte *)0x0) {
                    pbVar21 = _Str;
                  }
                  FUN_18072ca40(param_2,puVar13,&DAT_180ae5f90,pbVar21);
                  bVar3 = false;
                }
                xml_parse_vec4(param_2,puVar13,"argument2");
              }
              if (!bVar3) {
                if (puVar8[6] == 0) {
                  puVar13[10] = 0;
                  puVar8[6] = puVar13;
                  puVar8[7] = puVar13;
                  puVar13[4] = puVar8;
                  puVar13[0xb] = 0;
                }
                else {
                  puVar13[10] = puVar8[7];
                  *(undefined8 **)(puVar8[7] + 0x58) = puVar13;
                  puVar8[7] = puVar13;
                  puVar13[4] = puVar8;
                  puVar13[0xb] = 0;
                }
              }
            }
          }
          else if (local_e0 == 0) goto LAB_1802be521;
          local_b0 = rglVarString::vftable;
          if (pcVar10 != (char *)0x0) {
            FUN_18074b280(pcVar10);
          }
          local_a8 = (char *)0x0;
          local_98 = local_98 & 0xffffffff00000000;
          local_b0 = rglString_base::vftable;
          local_118 = local_118 + 1;
          local_80 = local_80 + 1;
          lVar14 = local_78[0];
        } while ((ulonglong)(longlong)local_118 < (ulonglong)(param_1[8] - param_1[7] >> 4));
      }
      local_f0 = rglVarString::vftable;
      if (_Str != (byte *)0x0) {
        FUN_18074b280(_Str);
      }
      local_e8 = (byte *)0x0;
      local_d8 = local_d8 & 0xffffffff00000000;
      local_f0 = rglString_base::vftable;
      local_114 = local_114 + 1;
      local_78[0] = lVar14 + 1;
      lVar11 = param_1[7];
      lVar15 = local_68;
    } while ((ulonglong)(longlong)local_114 < (ulonglong)(param_1[8] - lVar11 >> 4));
  }
  if ((puVar8[6] != 0) || (puVar8[8] != 0)) {
    if (param_5 != 0) {
      FUN_18072cba0(param_2,puVar8,&DAT_180afaf70);
    }
    if (*(longlong *)(param_3 + 0x30) == 0) {
      puVar8[10] = 0;
      *(undefined8 **)(param_3 + 0x30) = puVar8;
    }
    else {
      puVar8[10] = *(undefined8 *)(param_3 + 0x38);
      *(undefined8 **)(*(longlong *)(param_3 + 0x38) + 0x58) = puVar8;
    }
    *(undefined8 **)(param_3 + 0x38) = puVar8;
    puVar8[4] = param_3;
    puVar8[0xb] = 0;
  }
  return;
}




/* FUN_1802bec10 @ 0x1802bec10 */

void FUN_1802bec10(longlong param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined4 *_Str;
  undefined1 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  ulonglong uVar10;
  int iVar11;
  longlong lVar12;
  ulonglong uVar13;
  bool bVar14;
  int local_res8 [2];
  int local_res18 [2];
  int local_res20 [2];
  undefined **local_a8;
  undefined1 *local_a0;
  uint local_98;
  undefined8 local_90;
  undefined4 local_88;
  int local_84;
  longlong local_80;
  undefined4 local_78;
  longlong local_70;
  longlong *local_68;
  undefined **local_60;
  longlong local_58;
  undefined4 local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  if (*(int *)(param_1 + 0x324) < 1) {
    return;
  }
  FUN_180722d50(&local_a8);
  iVar11 = local_98 + -1;
  lVar5 = (longlong)iVar11;
  if (-1 < iVar11) {
    do {
      if (*(char *)(lVar5 + (longlong)local_a0) == '/') goto LAB_1802bec82;
      iVar11 = iVar11 + -1;
      lVar5 = lVar5 + -1;
    } while (-1 < lVar5);
  }
  iVar11 = -1;
LAB_1802bec82:
  lVar5 = FUN_1807250f0(&local_a8,&local_60,0,iVar11);
  if (local_a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  uVar10 = 0;
  local_98 = *(uint *)(lVar5 + 0x10);
  local_a0 = *(undefined1 **)(lVar5 + 8);
  local_90 = *(undefined8 *)(lVar5 + 0x18);
  *(undefined4 *)(lVar5 + 0x10) = 0;
  *(undefined8 *)(lVar5 + 8) = 0;
  *(undefined8 *)(lVar5 + 0x18) = 0;
  local_60 = rglVarString::vftable;
  if (local_58 != 0) {
    FUN_18074b280();
  }
  local_58 = 0;
  local_48 = 0;
  local_60 = rglString_base::vftable;
  uVar9 = local_98 + 4;
  if (uVar9 != 0) {
    uVar3 = local_98 + 5;
    if (local_a0 == (undefined1 *)0x0) {
      if ((int)uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      local_a0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *local_a0 = 0;
    }
    else {
      if (uVar3 <= (uint)local_90) goto LAB_1802bed70;
      local_a0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_a0,uVar3,0x10,0x13);
    }
    uVar4 = FUN_18074b310(local_a0);
    local_90 = CONCAT44(local_90._4_4_,uVar4);
  }
LAB_1802bed70:
  *(undefined4 *)(local_a0 + local_98) = DAT_180afaf34;
  *(undefined1 *)((longlong)(local_a0 + local_98) + 4) = DAT_180afaf38;
  local_98 = uVar9;
  FUN_1807237b0(&local_a8,*(undefined4 *)(param_1 + 0x324));
  iVar11 = local_98 + 4;
  if (iVar11 != 0) {
    uVar9 = local_98 + 5;
    if (local_a0 == (undefined1 *)0x0) {
      if ((int)uVar9 < 0x10) {
        uVar9 = 0x10;
      }
      local_a0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
      *local_a0 = 0;
    }
    else {
      if (uVar9 <= (uint)local_90) goto LAB_1802bedff;
      local_a0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_a0,uVar9,0x10,0x13);
    }
    uVar4 = FUN_18074b310(local_a0);
    local_90 = CONCAT44(local_90._4_4_,uVar4);
  }
LAB_1802bedff:
  *(undefined4 *)(local_a0 + local_98) = DAT_180af0860;
  *(undefined1 *)((longlong)(local_a0 + local_98) + 4) = DAT_180af0864;
  local_98 = iVar11;
  puVar6 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  puVar7 = &DAT_180a6d643;
  if (local_a0 != (undefined1 *)0x0) {
    puVar7 = local_a0;
  }
  *puVar6 = 0;
  *(undefined1 *)(puVar6 + 2) = 0;
  FUN_180729d70(puVar6,puVar7,&DAT_180af043c);
  local_88 = 0x31444d4d;
  fwrite(&local_88,4,1,(FILE *)puVar6[1]);
  local_res18[0] = (int)(*(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38) >> 4);
  fwrite(local_res18,4,1,(FILE *)puVar6[1]);
  uVar13 = uVar10;
  if (0 < local_res18[0]) {
    do {
      lVar5 = *(longlong *)(uVar13 + *(longlong *)(param_1 + 0x38));
      local_res20[0] = *(int *)(lVar5 + 0x20);
      fwrite(local_res20,4,1,(FILE *)puVar6[1]);
      puVar7 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar5 + 0x18) != (undefined1 *)0x0) {
        puVar7 = *(undefined1 **)(lVar5 + 0x18);
      }
      fwrite(puVar7,1,(longlong)local_res20[0],(FILE *)puVar6[1]);
      local_84 = (int)uVar10;
      fwrite(&local_84,4,1,(FILE *)puVar6[1]);
      local_78 = 0;
      local_80 = lVar5;
      mesh_begin_edit_operation(&local_80);
      lVar5 = local_70;
      local_res8[0] = *(int *)(local_70 + 0x60);
      fwrite(local_res8,4,1,(FILE *)puVar6[1]);
      _Str = (undefined4 *)crash_write_dump(DAT_180d9d9a8,(longlong)local_res8[0] << 2,0x10);
      iVar11 = 0;
      if (0 < local_res8[0]) {
        lVar12 = 0;
        puVar8 = _Str;
        do {
          *puVar8 = *(undefined4 *)(lVar12 + 0x54 + *(longlong *)(lVar5 + 0x68));
          iVar11 = iVar11 + 1;
          lVar12 = lVar12 + 0x5c;
          puVar8 = puVar8 + 1;
        } while (iVar11 < local_res8[0]);
      }
      fwrite(_Str,4,(longlong)local_res8[0],(FILE *)puVar6[1]);
      if (_Str != (undefined4 *)0x0) {
        FUN_18074b280(_Str);
      }
      lVar5 = local_80;
      if (local_80 != 0) {
        while( true ) {
          LOCK();
          cVar2 = *(char *)(lVar5 + 0xec);
          bVar14 = cVar2 == '\0';
          if (bVar14) {
            *(char *)(lVar5 + 0xec) = '\x01';
            cVar2 = '\0';
          }
          UNLOCK();
          if (bVar14) break;
          iVar11 = _Thrd_id();
          if ((*(int *)(lVar5 + 0xf0) == iVar11) || (*(int *)(lVar5 + 0xf0) != 0))
          goto LAB_1802bf003;
          Sleep(0);
        }
        cVar2 = '\0';
LAB_1802bf003:
        LOCK();
        piVar1 = (int *)(lVar5 + 0xe8);
        iVar11 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (cVar2 == '\0') {
          if ((((iVar11 == 1) && (*(longlong *)(local_80 + 0x210) != 0)) &&
              (lVar12 = local_80, mesh_cache_mesh_stats(local_80), *(char *)(lVar12 + 0xfc) == '\0')) &&
             ((*(char *)(lVar12 + 0xf4) == '\0' &&
              (((*(byte *)(lVar12 + 0xfd) & 0x20) == 0 || ((*(byte *)(lVar12 + 0xfe) & 1) == 0))))))
          {
            local_68 = *(longlong **)(lVar12 + 0x210);
            *(undefined8 *)(lVar12 + 0x210) = 0;
            if (local_68 != (longlong *)0x0) {
              (**(code **)(*local_68 + 0x38))();
            }
          }
          LOCK();
          *(undefined1 *)(lVar5 + 0xec) = 0;
          UNLOCK();
        }
        local_80 = 0;
      }
      uVar9 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar9;
      uVar13 = uVar13 + 0x10;
    } while ((int)uVar9 < local_res18[0]);
  }
  if ((FILE *)puVar6[1] != (FILE *)0x0) {
    fclose((FILE *)puVar6[1]);
    puVar6[1] = 0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  FUN_18074b280(puVar6);
  local_a8 = rglVarString::vftable;
  if (local_a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1802bf110 @ 0x1802bf110 */

void FUN_1802bf110(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  char cVar2;
  undefined1 uVar3;
  longlong *plVar4;
  
  plVar4 = param_2;
  cVar2 = FUN_1802c7680(param_1 + 0x66);
  if (cVar2 != '\0') {
    uVar3 = FUN_180277000(plVar4);
    *(undefined1 *)(param_1 + 100) = uVar3;
    if ((undefined **)*param_1 == rglMeta_mesh::vftable) {
      FUN_1802b8050(param_1,(longlong)param_1 + 0x214,0);
    }
    else {
      (*(code *)((undefined **)*param_1)[0x2e])(param_1);
    }
    lVar1 = param_1[5];
    if (lVar1 != 0) {
      *(short *)(lVar1 + 0x2d8) = *(short *)(lVar1 + 0x2d8) + 1;
      if (*(longlong *)(lVar1 + 0x170) != 0) {
        FUN_18034ba20();
      }
    }
    lVar1 = param_2[1];
    param_1[0x66] = *param_2;
    param_1[0x67] = lVar1;
    lVar1 = param_2[3];
    param_1[0x68] = param_2[2];
    param_1[0x69] = lVar1;
    lVar1 = param_2[5];
    param_1[0x6a] = param_2[4];
    param_1[0x6b] = lVar1;
    lVar1 = param_2[7];
    param_1[0x6c] = param_2[6];
    param_1[0x6d] = lVar1;
  }
  return;
}




/* FUN_1802bf1d0 @ 0x1802bf1d0 */

void FUN_1802bf1d0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *(undefined1 *)(param_1 + 800) = 0;
  uVar1 = param_2[1];
  *(undefined8 *)(param_1 + 0x330) = *param_2;
  *(undefined8 *)(param_1 + 0x338) = uVar1;
  uVar1 = param_2[3];
  *(undefined8 *)(param_1 + 0x340) = param_2[2];
  *(undefined8 *)(param_1 + 0x348) = uVar1;
  uVar1 = param_2[5];
  *(undefined8 *)(param_1 + 0x350) = param_2[4];
  *(undefined8 *)(param_1 + 0x358) = uVar1;
  uVar1 = param_2[7];
  *(undefined8 *)(param_1 + 0x360) = param_2[6];
  *(undefined8 *)(param_1 + 0x368) = uVar1;
  return;
}




/* FUN_1802bf210 @ 0x1802bf210 */

longlong FUN_1802bf210(longlong param_1)

{
  return param_1 + 0x330;
}




/* FUN_1802bf220 @ 0x1802bf220 */

longlong FUN_1802bf220(longlong param_1)

{
  return param_1 + 0x214;
}




/* FUN_1802bf230 @ 0x1802bf230 */

void FUN_1802bf230(longlong param_1,char param_2)

{
  uint uVar1;
  longlong lVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  longlong lVar6;
  longlong lVar7;
  
  iVar4 = (int)(*(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38) >> 4);
  lVar7 = (longlong)iVar4;
  if (0 < iVar4) {
    lVar6 = 0;
    do {
      lVar2 = *(longlong *)(lVar6 + *(longlong *)(param_1 + 0x38));
      if (*(char *)(lVar2 + 0xff) != '\0') {
        bVar3 = param_2 * '\x02';
        *(byte *)(lVar2 + 0xfd) = *(byte *)(lVar2 + 0xfd) & 0xfd | bVar3;
        if (*(longlong *)(lVar2 + 0x1b8) == 0) {
LAB_1802bf2a6:
          bVar5 = (bVar3 & 2) != 0;
        }
        else {
          uVar1 = *(uint *)(*(longlong *)(lVar2 + 0x1b8) + 0x138);
          if ((uVar1 & 0x20) != 0) {
            *(undefined1 *)(lVar2 + 0xff) = 0;
            goto LAB_1802bf2b4;
          }
          if ((uVar1 & 0x10) == 0) goto LAB_1802bf2a6;
          bVar5 = (bVar3 & 2) == 0;
        }
        *(char *)(lVar2 + 0xff) = bVar5 + '\x01';
      }
LAB_1802bf2b4:
      lVar6 = lVar6 + 0x10;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  return;
}




/* FUN_1802bf2c0 @ 0x1802bf2c0 */

int FUN_1802bf2c0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  
  plVar3 = *(longlong **)(param_1 + 0x38);
  iVar5 = 0;
  iVar1 = (int)(*(longlong *)(param_1 + 0x40) - (longlong)plVar3 >> 4);
  lVar4 = (longlong)iVar1;
  if (0 < iVar1) {
    do {
      lVar2 = *plVar3;
      if ((*(byte *)(lVar2 + 0xfd) & 0x20) == 0) {
        lVar2 = find_ancestor_flag_0x20(*(undefined8 *)(lVar2 + 0x1b0));
      }
      iVar5 = iVar5 + *(int *)(lVar2 + 0x1fc);
      plVar3 = plVar3 + 2;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  return iVar5;
}




/* FUN_1802bf330 @ 0x1802bf330 */

int FUN_1802bf330(longlong param_1,byte param_2)

{
  longlong lVar1;
  longlong *plVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  plVar2 = *(longlong **)(param_1 + 0x38);
  uVar3 = *(longlong *)(param_1 + 0x40) - (longlong)plVar2 >> 4;
  if (uVar3 != 0) {
    do {
      if ((*(uint *)(plVar2 + 1) & 1 << (param_2 & 0x1f)) != 0) {
        lVar1 = *plVar2;
        if ((*(byte *)(lVar1 + 0xfd) & 0x20) == 0) {
          lVar1 = find_ancestor_flag_0x20(*(undefined8 *)(lVar1 + 0x1b0));
        }
        iVar4 = iVar4 + *(int *)(lVar1 + 0x1fc);
      }
      iVar5 = iVar5 + 1;
      plVar2 = plVar2 + 2;
    } while ((ulonglong)(longlong)iVar5 < uVar3);
  }
  return iVar4;
}




/* FUN_1802bf3c0 @ 0x1802bf3c0 */

undefined8 * FUN_1802bf3c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16,0,0xfffffffffffffffe);
  plVar2 = (longlong *)FUN_1802b58b0(uVar1);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  FUN_1802b62a0(param_1,plVar2,1);
  *param_2 = plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  return param_2;
}




/* FUN_1802bf480 @ 0x1802bf480 */

void FUN_1802bf480(longlong param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  iVar2 = (int)(*(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38) >> 4);
  lVar4 = (longlong)iVar2;
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      if ((*(uint *)(lVar3 + 8 + *(longlong *)(param_1 + 0x38)) & param_3) != 0) {
        puVar1 = (uint *)(*(longlong *)(lVar3 + *(longlong *)(param_1 + 0x38)) + 0x100);
        *puVar1 = *puVar1 | param_2;
      }
      lVar3 = lVar3 + 0x10;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  return;
}




/* FUN_1802bf4d0 @ 0x1802bf4d0 */

void FUN_1802bf4d0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((0 < *(int *)(param_1 + 0x58)) && (*(int *)(param_1 + 0x58) < *(int *)(param_2 + 0x58))) {
    *(int *)(param_1 + 0x58) = *(int *)(param_2 + 0x58);
    FUN_1802b9990(param_1);
  }
  if ((0 < *(int *)(param_2 + 0x58)) && (*(int *)(param_2 + 0x58) < *(int *)(param_1 + 0x58))) {
    *(int *)(param_2 + 0x58) = *(int *)(param_1 + 0x58);
    FUN_1802b9990(param_2);
  }
  FUN_1802c2380(param_1,param_2,param_3,param_4,uVar4);
  lVar1 = *(longlong *)(param_1 + 0x28);
  if (lVar1 != 0) {
    *(short *)(lVar1 + 0x2d8) = *(short *)(lVar1 + 0x2d8) + 1;
    if (*(longlong *)(lVar1 + 0x170) != 0) {
      FUN_18034ba20();
    }
  }
  lVar1 = *(longlong *)(param_1 + 0x3c8);
  if (*(longlong *)(lVar1 + 0x20) == 0) {
    plVar2 = *(longlong **)(*(longlong *)(param_2 + 0x3c8) + 0x20);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    plVar3 = *(longlong **)(lVar1 + 0x20);
    *(longlong **)(lVar1 + 0x20) = plVar2;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
  }
  lVar1 = *(longlong *)(param_1 + 0x3c8);
  if (*(longlong *)(lVar1 + 0x18) == 0) {
    plVar2 = *(longlong **)(*(longlong *)(param_2 + 0x3c8) + 0x18);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    plVar3 = *(longlong **)(lVar1 + 0x18);
    *(longlong **)(lVar1 + 0x18) = plVar2;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
  }
  return;
}




/* mesh_get_lod0 @ 0x1802bf600 */

void mesh_get_lod0(ulonglong *******param_1,ulonglong *******param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong ******ppppppuVar4;
  undefined4 uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong *******pppppppuVar8;
  ulonglong ******ppppppuVar9;
  ulonglong *******pppppppuVar10;
  undefined8 uVar11;
  void *pvVar12;
  ulonglong *******pppppppuVar13;
  ulonglong *******pppppppuVar14;
  longlong *plVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong *******pppppppuVar18;
  byte *pbVar19;
  ulonglong ******ppppppuVar20;
  undefined1 *puVar21;
  ulonglong ******ppppppuVar22;
  longlong *plVar23;
  uint uVar24;
  ulonglong *puVar25;
  ulonglong *******pppppppuVar26;
  size_t sVar27;
  uint uVar28;
  uint *puVar29;
  int iVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  uint *puVar33;
  ulonglong ******local_res8;
  ulonglong ******local_res10;
  uint local_res18;
  ulonglong local_res20;
  undefined **local_238;
  ulonglong ******local_230;
  uint local_228;
  ulonglong local_220;
  uint *local_218;
  ulonglong *local_210;
  longlong *local_208;
  ulonglong ******local_200;
  undefined8 local_1f8;
  ulonglong ******local_1e8;
  ulonglong ******local_1d8;
  ulonglong ******ppppppuStack_1d0;
  uint local_1c8;
  ulonglong local_1c0;
  ulonglong ******local_1b8;
  ulonglong ******ppppppuStack_1b0;
  ulonglong ******local_1a8;
  undefined4 local_1a0;
  ulonglong ******local_198;
  ulonglong ******local_190;
  longlong local_188;
  longlong local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  ulonglong ******local_160;
  ulonglong ******ppppppuStack_158;
  ulonglong ******local_150;
  undefined4 local_148;
  ulonglong ******local_140;
  ulonglong ******ppppppuStack_138;
  ulonglong ******local_130;
  undefined4 local_128;
  ulonglong ******local_120;
  ulonglong ******ppppppuStack_118;
  ulonglong ******local_110;
  undefined4 local_108;
  undefined1 local_100 [8];
  longlong *local_f8;
  longlong local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  ulonglong *****local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined **local_b8;
  byte *local_b0;
  uint local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined1 local_88 [8];
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  
  local_60 = 0xfffffffffffffffe;
  local_res8 = (ulonglong ******)param_1;
  if ((0 < *(int *)(param_1 + 0xb)) && (*(int *)(param_1 + 0xb) < *(int *)(param_2 + 0xb))) {
    *(int *)(param_1 + 0xb) = *(int *)(param_2 + 0xb);
    FUN_1802b9990();
  }
  if ((0 < *(int *)(param_2 + 0xb)) && (*(int *)(param_2 + 0xb) < *(int *)(param_1 + 0xb))) {
    *(int *)(param_2 + 0xb) = *(int *)(param_1 + 0xb);
    FUN_1802b9990(param_2);
  }
  ppppppuVar22 = param_2[7];
  if (((longlong)param_2[8] - (longlong)ppppppuVar22 & 0xfffffffffffffff0U) != 0) {
    for (; ppppppuVar22 < param_2[8]; ppppppuVar22 = ppppppuVar22 + 2) {
      if (((ulonglong)ppppppuVar22[1] & 1) != 0) {
        if (*ppppppuVar22 != (ulonglong *****)0x0) goto LAB_1802bf6c9;
        break;
      }
    }
    ppppppuVar22 = (ulonglong ******)&DAT_180a6d643;
    if (param_2[0x3f] != (ulonglong ******)0x0) {
      ppppppuVar22 = param_2[0x3f];
    }
    FUN_180722320("Mesh %s does not have LOD 0",ppppppuVar22);
  }
LAB_1802bf6c9:
  pppppppuVar8 = param_1 + 7;
  if ((((longlong)param_1[8] - (longlong)*pppppppuVar8 & 0xfffffffffffffff0U) != 0) ||
     (((longlong)param_2[8] - (longlong)param_2[7] & 0xfffffffffffffff0U) != 0)) {
    pppppppuVar26 = (ulonglong *******)0x0;
    local_e0 = DAT_180b26e1c;
    local_dc = DAT_180b2704c;
    local_d4 = 3;
    local_f0 = 1;
    local_f8 = &DAT_180cea000;
    local_e8 = 0;
    local_d8 = 0;
    ppppppuVar20 = param_2[7];
    lVar16 = (longlong)param_2[8] - (longlong)ppppppuVar20 >> 4;
    ppppppuVar22 = *pppppppuVar8;
    lVar7 = (longlong)param_1[8] - (longlong)ppppppuVar22 >> 4;
    local_1e8 = (ulonglong ******)pppppppuVar8;
    if (lVar16 == 0) {
      local_res10 = (ulonglong ******)((ulonglong)local_res10 & 0xffffffff00000000);
      pppppppuVar10 = pppppppuVar26;
      pppppppuVar14 = pppppppuVar26;
      pppppppuVar13 = param_1;
      if (lVar7 != 0) {
        do {
          local_178 = pppppppuVar13;
          local_res18 = *(uint *)((longlong)(ppppppuVar22 + 1) + (longlong)pppppppuVar14);
          FUN_1802c6560(local_100,&local_200);
          ppppppuVar22 = local_200;
          lVar7 = get_default_const_string128(*(undefined8 *)((longlong)pppppppuVar14 + (longlong)*pppppppuVar8));
          local_238 = rglVarString::vftable;
          local_220 = 0;
          local_230 = (ulonglong ******)0x0;
          local_228 = 0;
          pppppppuVar8 = pppppppuVar26;
          if (*(int *)(lVar7 + 0x10) == 0) {
LAB_1802bf88c:
            pppppppuVar13 = pppppppuVar26;
            if ((*(longlong *)(lVar7 + 8) != 0) &&
               (local_228 = 0, pppppppuVar13 = (ulonglong *******)0x0,
               pppppppuVar8 != (ulonglong *******)0x0)) {
              *(byte *)pppppppuVar8 = 0;
            }
          }
          else {
            iVar30 = *(int *)(lVar7 + 0x10) + 1;
            if (iVar30 < 0x10) {
              iVar30 = 0x10;
            }
            pppppppuVar8 = (ulonglong *******)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar30,0x13);
            *(byte *)pppppppuVar8 = 0;
            local_230 = (ulonglong ******)pppppppuVar8;
            uVar5 = FUN_18074b310(pppppppuVar8);
            local_220 = CONCAT44(local_220._4_4_,uVar5);
            if (*(int *)(lVar7 + 0x10) < 1) goto LAB_1802bf88c;
            puVar21 = &DAT_180a6d643;
            if (*(undefined1 **)(lVar7 + 8) != (undefined1 *)0x0) {
              puVar21 = *(undefined1 **)(lVar7 + 8);
            }
            memcpy(pppppppuVar8,puVar21,(longlong)(*(int *)(lVar7 + 0x10) + 1));
            local_228 = *(uint *)(lVar7 + 0x10);
            pppppppuVar13 = (ulonglong *******)(ulonglong)local_228;
          }
          pppppppuVar18 = (ulonglong *******)&DAT_180a6d643;
          if (pppppppuVar8 != (ulonglong *******)0x0) {
            pppppppuVar18 = pppppppuVar8;
          }
          uVar17 = 0xcbf29ce484222325;
          pppppppuVar8 = pppppppuVar26;
          if ((uint)pppppppuVar13 != 0) {
            do {
              uVar17 = (uVar17 ^ *(byte *)pppppppuVar18) * 0x100000001b3;
              uVar28 = (int)pppppppuVar8 + 1;
              pppppppuVar8 = (ulonglong *******)(ulonglong)uVar28;
              pppppppuVar18 = (ulonglong *******)((longlong)pppppppuVar18 + 1);
            } while (uVar28 < (uint)pppppppuVar13);
          }
          FUN_1802c6780(ppppppuVar22 + 1,&local_200,pppppppuVar8,&local_238,uVar17);
          ppppppuVar20 = local_200;
          uStack_170 = *(undefined8 *)((longlong)pppppppuVar14 + (longlong)*local_1e8);
          ppppppuVar22 = (ulonglong ******)local_200[5];
          if (ppppppuVar22 < local_200[6]) {
            local_200[5] = (ulonglong *****)(ppppppuVar22 + 2);
            uStack_170._4_4_ = (undefined4)((ulonglong)uStack_170 >> 0x20);
            *(undefined4 *)ppppppuVar22 = (undefined4)local_178;
            *(undefined4 *)((longlong)ppppppuVar22 + 4) = local_178._4_4_;
            *(undefined4 *)(ppppppuVar22 + 1) = (undefined4)uStack_170;
            *(undefined4 *)((longlong)ppppppuVar22 + 0xc) = uStack_170._4_4_;
            iVar30 = (int)pppppppuVar10;
          }
          else {
            ppppppuVar9 = (ulonglong ******)local_200[4];
            lVar7 = (longlong)ppppppuVar22 - (longlong)ppppppuVar9 >> 4;
            if (lVar7 == 0) {
              lVar7 = 1;
LAB_1802bf947:
              pppppppuVar8 = (ulonglong *******)
                             crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 << 4,*(byte *)(local_200 + 7));
              ppppppuVar22 = (ulonglong ******)ppppppuVar20[5];
              ppppppuVar9 = (ulonglong ******)ppppppuVar20[4];
              pppppppuVar10 = pppppppuVar8;
            }
            else {
              lVar7 = lVar7 * 2;
              pppppppuVar8 = pppppppuVar26;
              pppppppuVar10 = pppppppuVar26;
              if (lVar7 != 0) goto LAB_1802bf947;
            }
            for (; ppppppuVar9 != ppppppuVar22; ppppppuVar9 = ppppppuVar9 + 2) {
              ppppppuVar4 = (ulonglong ******)ppppppuVar9[1];
              *pppppppuVar8 = (ulonglong ******)*ppppppuVar9;
              pppppppuVar8[1] = ppppppuVar4;
              pppppppuVar8 = pppppppuVar8 + 2;
            }
            *(undefined4 *)pppppppuVar8 = (undefined4)local_178;
            *(undefined4 *)((longlong)pppppppuVar8 + 4) = local_178._4_4_;
            *(undefined4 *)(pppppppuVar8 + 1) = (undefined4)uStack_170;
            *(undefined4 *)((longlong)pppppppuVar8 + 0xc) = uStack_170._4_4_;
            if ((ulonglong ******)ppppppuVar20[4] != (ulonglong ******)0x0) {
              FUN_18074b280();
            }
            ppppppuVar20[4] = (ulonglong *****)pppppppuVar10;
            ppppppuVar20[5] = (ulonglong *****)(pppppppuVar8 + 2);
            ppppppuVar20[6] = (ulonglong *****)(pppppppuVar10 + lVar7 * 2);
            iVar30 = (int)local_res10;
          }
          pppppppuVar8 = (ulonglong *******)local_1e8;
          local_238 = rglVarString::vftable;
          if ((ulonglong *******)local_230 != (ulonglong *******)0x0) {
            FUN_18074b280();
          }
          local_230 = (ulonglong ******)0x0;
          local_220 = local_220 & 0xffffffff00000000;
          local_238 = rglString_base::vftable;
          uVar28 = iVar30 + 1;
          local_res10 = (ulonglong ******)CONCAT44(local_res10._4_4_,uVar28);
          ppppppuVar22 = *pppppppuVar8;
          pppppppuVar10 = (ulonglong *******)(ulonglong)uVar28;
          pppppppuVar14 = pppppppuVar14 + 2;
          pppppppuVar13 = local_178;
        } while ((ulonglong)(longlong)(int)uVar28 <
                 (ulonglong)((longlong)pppppppuVar8[1] - (longlong)ppppppuVar22 >> 4));
      }
    }
    else if (lVar7 == 0) {
      pppppppuVar8 = pppppppuVar26;
      pppppppuVar10 = pppppppuVar26;
      pppppppuVar14 = param_2;
      if (lVar16 != 0) {
        do {
          local_200 = (ulonglong ******)pppppppuVar14;
          local_res10 = (ulonglong ******)
                        CONCAT44(local_res10._4_4_,
                                 *(int *)((longlong)(pppppppuVar8 + 1) + (longlong)ppppppuVar20));
          FUN_1802c6560(local_100,&local_178,ppppppuVar20,&local_res10,
                        (longlong)*(int *)((longlong)(pppppppuVar8 + 1) + (longlong)ppppppuVar20));
          pppppppuVar14 = local_178;
          uVar11 = get_default_const_string128(*(undefined8 *)((longlong)pppppppuVar8 + (longlong)param_2[7]));
          FUN_180722d50(&local_b8,uVar11);
          pbVar19 = &DAT_180a6d643;
          if (local_b0 != (byte *)0x0) {
            pbVar19 = local_b0;
          }
          uVar17 = 0xcbf29ce484222325;
          pppppppuVar13 = pppppppuVar26;
          if (local_a8 != 0) {
            do {
              uVar17 = (uVar17 ^ *pbVar19) * 0x100000001b3;
              uVar28 = (int)pppppppuVar13 + 1;
              pppppppuVar13 = (ulonglong *******)(ulonglong)uVar28;
              pbVar19 = pbVar19 + 1;
            } while (uVar28 < local_a8);
          }
          FUN_1802c6780(pppppppuVar14 + 1,&local_178,pppppppuVar13,&local_b8,uVar17);
          local_1f8 = *(undefined8 *)((longlong)pppppppuVar8 + (longlong)param_2[7]);
          FUN_1802c6a20(local_178 + 4,&local_200);
          local_b8 = rglVarString::vftable;
          if (local_b0 != (byte *)0x0) {
            FUN_18074b280();
          }
          local_b0 = (byte *)0x0;
          local_a0 = 0;
          local_b8 = rglString_base::vftable;
          uVar28 = (int)pppppppuVar10 + 1;
          ppppppuVar20 = param_2[7];
          pppppppuVar8 = pppppppuVar8 + 2;
          pppppppuVar10 = (ulonglong *******)(ulonglong)uVar28;
          pppppppuVar14 = (ulonglong *******)local_200;
        } while ((ulonglong)(longlong)(int)uVar28 <
                 (ulonglong)((longlong)param_2[8] - (longlong)ppppppuVar20 >> 4));
      }
    }
    else {
      local_res20 = local_res20 & 0xffffffff00000000;
      if (lVar7 != 0) {
        local_210 = (ulonglong *)0x0;
        pppppppuVar10 = pppppppuVar26;
        do {
          local_218 = (uint *)CONCAT44(local_218._4_4_,
                                       *(uint *)((longlong)(ppppppuVar22 + 1) + (longlong)local_210)
                                      );
          local_res18 = 0;
          ppppppuVar20 = param_2[7];
          puVar25 = local_210;
          iVar30 = (int)pppppppuVar10;
          if ((longlong)param_2[8] - (longlong)ppppppuVar20 >> 4 != 0) {
            local_208 = (longlong *)0x0;
            pppppppuVar10 = pppppppuVar26;
            uVar28 = *(uint *)((longlong)(ppppppuVar22 + 1) + (longlong)local_210);
            do {
              uVar28 = *(uint *)((longlong)ppppppuVar20 + (longlong)local_208 + 8) & uVar28;
              local_res10 = (ulonglong ******)CONCAT44(local_res10._4_4_,uVar28);
              plVar15 = local_208;
              uVar24 = (uint)pppppppuVar10;
              if (uVar28 != 0) {
                local_180 = (longlong)(int)uVar28;
                FUN_1802c6560(local_100,&local_200,pppppppuVar10,&local_res10,local_180);
                ppppppuVar22 = local_200;
                lVar7 = get_default_const_string128(*(undefined8 *)((longlong)puVar25 + (longlong)*pppppppuVar8));
                local_238 = rglVarString::vftable;
                local_220 = 0;
                local_230 = (ulonglong ******)0x0;
                local_228 = 0;
                pppppppuVar8 = pppppppuVar26;
                if (*(int *)(lVar7 + 0x10) == 0) {
LAB_1802bfcbe:
                  pppppppuVar10 = pppppppuVar26;
                  if ((*(longlong *)(lVar7 + 8) != 0) &&
                     (local_228 = 0, pppppppuVar10 = (ulonglong *******)0x0,
                     pppppppuVar8 != (ulonglong *******)0x0)) {
                    *(byte *)pppppppuVar8 = 0;
                  }
                }
                else {
                  iVar30 = *(int *)(lVar7 + 0x10) + 1;
                  if (iVar30 < 0x10) {
                    iVar30 = 0x10;
                  }
                  pppppppuVar8 = (ulonglong *******)
                                 crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar30,0x13);
                  *(byte *)pppppppuVar8 = 0;
                  local_230 = (ulonglong ******)pppppppuVar8;
                  uVar5 = FUN_18074b310(pppppppuVar8);
                  local_220 = CONCAT44(local_220._4_4_,uVar5);
                  if (*(int *)(lVar7 + 0x10) < 1) goto LAB_1802bfcbe;
                  puVar21 = &DAT_180a6d643;
                  if (*(undefined1 **)(lVar7 + 8) != (undefined1 *)0x0) {
                    puVar21 = *(undefined1 **)(lVar7 + 8);
                  }
                  memcpy(pppppppuVar8,puVar21,(longlong)(*(int *)(lVar7 + 0x10) + 1));
                  local_228 = *(uint *)(lVar7 + 0x10);
                  pppppppuVar10 = (ulonglong *******)(ulonglong)local_228;
                }
                pppppppuVar14 = (ulonglong *******)&DAT_180a6d643;
                if (pppppppuVar8 != (ulonglong *******)0x0) {
                  pppppppuVar14 = pppppppuVar8;
                }
                uVar17 = 0xcbf29ce484222325;
                pppppppuVar8 = pppppppuVar26;
                if ((uint)pppppppuVar10 != 0) {
                  do {
                    uVar17 = (uVar17 ^ *(byte *)pppppppuVar14) * 0x100000001b3;
                    uVar28 = (int)pppppppuVar8 + 1;
                    pppppppuVar8 = (ulonglong *******)(ulonglong)uVar28;
                    pppppppuVar14 = (ulonglong *******)((longlong)pppppppuVar14 + 1);
                  } while (uVar28 < (uint)pppppppuVar10);
                }
                FUN_1802c6780(ppppppuVar22 + 1,&local_200,pppppppuVar8,&local_238,uVar17);
                ppppppuVar20 = local_200;
                uStack_170 = *(undefined8 *)((longlong)local_210 + (longlong)*local_1e8);
                local_178 = (ulonglong *******)local_res8;
                pppppppuVar8 = local_178;
                ppppppuVar22 = (ulonglong ******)local_200[5];
                if (ppppppuVar22 < local_200[6]) {
                  local_200[5] = (ulonglong *****)(ppppppuVar22 + 2);
                  local_178._0_4_ = SUB84(local_res8,0);
                  local_178._4_4_ = (undefined4)((ulonglong)local_res8 >> 0x20);
                  uStack_170._4_4_ = (undefined4)((ulonglong)uStack_170 >> 0x20);
                  *(undefined4 *)ppppppuVar22 = (undefined4)local_178;
                  *(undefined4 *)((longlong)ppppppuVar22 + 4) = local_178._4_4_;
                  *(undefined4 *)(ppppppuVar22 + 1) = (undefined4)uStack_170;
                  *(undefined4 *)((longlong)ppppppuVar22 + 0xc) = uStack_170._4_4_;
                  local_178 = pppppppuVar8;
                }
                else {
                  ppppppuVar9 = (ulonglong ******)local_200[4];
                  lVar7 = (longlong)ppppppuVar22 - (longlong)ppppppuVar9 >> 4;
                  if (lVar7 == 0) {
                    lVar7 = 1;
LAB_1802bfd93:
                    pppppppuVar8 = (ulonglong *******)
                                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 << 4,*(byte *)(local_200 + 7));
                    ppppppuVar22 = (ulonglong ******)ppppppuVar20[5];
                    ppppppuVar9 = (ulonglong ******)ppppppuVar20[4];
                    pppppppuVar10 = pppppppuVar8;
                  }
                  else {
                    lVar7 = lVar7 * 2;
                    pppppppuVar8 = pppppppuVar26;
                    pppppppuVar10 = pppppppuVar26;
                    if (lVar7 != 0) goto LAB_1802bfd93;
                  }
                  for (; ppppppuVar9 != ppppppuVar22; ppppppuVar9 = ppppppuVar9 + 2) {
                    ppppppuVar4 = (ulonglong ******)ppppppuVar9[1];
                    *pppppppuVar8 = (ulonglong ******)*ppppppuVar9;
                    pppppppuVar8[1] = ppppppuVar4;
                    pppppppuVar8 = pppppppuVar8 + 2;
                  }
                  *(undefined4 *)pppppppuVar8 = (undefined4)local_178;
                  *(undefined4 *)((longlong)pppppppuVar8 + 4) = local_178._4_4_;
                  *(undefined4 *)(pppppppuVar8 + 1) = (undefined4)uStack_170;
                  *(undefined4 *)((longlong)pppppppuVar8 + 0xc) = uStack_170._4_4_;
                  if ((ulonglong ******)ppppppuVar20[4] != (ulonglong ******)0x0) {
                    FUN_18074b280();
                  }
                  ppppppuVar20[4] = (ulonglong *****)pppppppuVar10;
                  ppppppuVar20[5] = (ulonglong *****)(pppppppuVar8 + 2);
                  ppppppuVar20[6] = (ulonglong *****)(pppppppuVar10 + lVar7 * 2);
                }
                local_238 = rglVarString::vftable;
                if ((ulonglong *******)local_230 != (ulonglong *******)0x0) {
                  FUN_18074b280();
                }
                local_230 = (ulonglong ******)0x0;
                local_220 = local_220 & 0xffffffff00000000;
                local_238 = rglString_base::vftable;
                FUN_1802c6560(local_100,&local_200);
                ppppppuVar22 = local_200;
                plVar15 = local_208;
                lVar7 = get_default_const_string128(*(undefined8 *)((longlong)local_208 + (longlong)param_2[7]));
                local_1d8 = (ulonglong ******)rglVarString::vftable;
                local_1c0 = 0;
                ppppppuStack_1d0 = (ulonglong ******)0x0;
                local_1c8 = 0;
                pppppppuVar8 = pppppppuVar26;
                if (*(int *)(lVar7 + 0x10) == 0) {
LAB_1802bfefa:
                  pppppppuVar10 = pppppppuVar26;
                  if ((*(longlong *)(lVar7 + 8) != 0) &&
                     (local_1c8 = 0, pppppppuVar10 = (ulonglong *******)0x0,
                     pppppppuVar8 != (ulonglong *******)0x0)) {
                    *(byte *)pppppppuVar8 = 0;
                  }
                }
                else {
                  iVar30 = *(int *)(lVar7 + 0x10) + 1;
                  if (iVar30 < 0x10) {
                    iVar30 = 0x10;
                  }
                  pppppppuVar8 = (ulonglong *******)
                                 crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar30,0x13);
                  *(byte *)pppppppuVar8 = 0;
                  ppppppuStack_1d0 = (ulonglong ******)pppppppuVar8;
                  uVar5 = FUN_18074b310(pppppppuVar8);
                  local_1c0 = CONCAT44(local_1c0._4_4_,uVar5);
                  if (*(int *)(lVar7 + 0x10) < 1) goto LAB_1802bfefa;
                  puVar21 = &DAT_180a6d643;
                  if (*(undefined1 **)(lVar7 + 8) != (undefined1 *)0x0) {
                    puVar21 = *(undefined1 **)(lVar7 + 8);
                  }
                  memcpy(pppppppuVar8,puVar21,(longlong)(*(int *)(lVar7 + 0x10) + 1));
                  local_1c8 = *(uint *)(lVar7 + 0x10);
                  pppppppuVar10 = (ulonglong *******)(ulonglong)local_1c8;
                }
                pppppppuVar14 = (ulonglong *******)&DAT_180a6d643;
                if (pppppppuVar8 != (ulonglong *******)0x0) {
                  pppppppuVar14 = pppppppuVar8;
                }
                uVar17 = 0xcbf29ce484222325;
                pppppppuVar8 = pppppppuVar26;
                if ((uint)pppppppuVar10 != 0) {
                  do {
                    uVar17 = (uVar17 ^ *(byte *)pppppppuVar14) * 0x100000001b3;
                    uVar28 = (int)pppppppuVar8 + 1;
                    pppppppuVar8 = (ulonglong *******)(ulonglong)uVar28;
                    pppppppuVar14 = (ulonglong *******)((longlong)pppppppuVar14 + 1);
                  } while (uVar28 < (uint)pppppppuVar10);
                }
                FUN_1802c6780(ppppppuVar22 + 1,&local_200,pppppppuVar8,&local_1d8,uVar17);
                ppppppuVar20 = local_200;
                uStack_c0 = *(undefined8 *)((longlong)plVar15 + (longlong)param_2[7]);
                ppppppuVar22 = (ulonglong ******)local_200[5];
                local_c8 = param_2;
                if (ppppppuVar22 < local_200[6]) {
                  local_200[5] = (ulonglong *****)(ppppppuVar22 + 2);
                  local_c8._0_4_ = SUB84(param_2,0);
                  local_c8._4_4_ = (undefined4)((ulonglong)param_2 >> 0x20);
                  uStack_c0._4_4_ = (undefined4)((ulonglong)uStack_c0 >> 0x20);
                  *(undefined4 *)ppppppuVar22 = (undefined4)local_c8;
                  *(undefined4 *)((longlong)ppppppuVar22 + 4) = local_c8._4_4_;
                  *(undefined4 *)(ppppppuVar22 + 1) = (undefined4)uStack_c0;
                  *(undefined4 *)((longlong)ppppppuVar22 + 0xc) = uStack_c0._4_4_;
                }
                else {
                  ppppppuVar9 = (ulonglong ******)local_200[4];
                  lVar7 = (longlong)ppppppuVar22 - (longlong)ppppppuVar9 >> 4;
                  if (lVar7 == 0) {
                    lVar7 = 1;
LAB_1802bffbd:
                    pppppppuVar8 = (ulonglong *******)
                                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 << 4,*(byte *)(local_200 + 7));
                    ppppppuVar22 = (ulonglong ******)ppppppuVar20[5];
                    ppppppuVar9 = (ulonglong ******)ppppppuVar20[4];
                    pppppppuVar10 = pppppppuVar8;
                  }
                  else {
                    lVar7 = lVar7 * 2;
                    pppppppuVar8 = pppppppuVar26;
                    pppppppuVar10 = pppppppuVar26;
                    if (lVar7 != 0) goto LAB_1802bffbd;
                  }
                  for (; ppppppuVar9 != ppppppuVar22; ppppppuVar9 = ppppppuVar9 + 2) {
                    ppppppuVar4 = (ulonglong ******)ppppppuVar9[1];
                    *pppppppuVar8 = (ulonglong ******)*ppppppuVar9;
                    pppppppuVar8[1] = ppppppuVar4;
                    pppppppuVar8 = pppppppuVar8 + 2;
                  }
                  *(undefined4 *)pppppppuVar8 = (undefined4)local_c8;
                  *(undefined4 *)((longlong)pppppppuVar8 + 4) = local_c8._4_4_;
                  *(undefined4 *)(pppppppuVar8 + 1) = (undefined4)uStack_c0;
                  *(undefined4 *)((longlong)pppppppuVar8 + 0xc) = uStack_c0._4_4_;
                  if ((ulonglong ******)ppppppuVar20[4] != (ulonglong ******)0x0) {
                    FUN_18074b280();
                  }
                  ppppppuVar20[4] = (ulonglong *****)pppppppuVar10;
                  ppppppuVar20[5] = (ulonglong *****)(pppppppuVar8 + 2);
                  ppppppuVar20[6] = (ulonglong *****)(pppppppuVar10 + lVar7 * 2);
                  plVar15 = local_208;
                }
                local_1d8 = (ulonglong ******)rglVarString::vftable;
                if ((ulonglong *******)ppppppuStack_1d0 != (ulonglong *******)0x0) {
                  FUN_18074b280();
                }
                ppppppuStack_1d0 = (ulonglong ******)0x0;
                local_1c0 = local_1c0 & 0xffffffff00000000;
                local_1d8 = (ulonglong ******)rglString_base::vftable;
                puVar25 = local_210;
                pppppppuVar8 = (ulonglong *******)local_1e8;
                uVar24 = local_res18;
              }
              local_res18 = uVar24 + 1;
              pppppppuVar10 = (ulonglong *******)(ulonglong)local_res18;
              local_208 = (longlong *)((longlong)plVar15 + 0x10);
              ppppppuVar20 = param_2[7];
              uVar28 = (uint)local_218;
            } while ((ulonglong)(longlong)(int)local_res18 <
                     (ulonglong)((longlong)param_2[8] - (longlong)ppppppuVar20 >> 4));
            iVar30 = (int)local_res20;
          }
          uVar28 = iVar30 + 1;
          pppppppuVar10 = (ulonglong *******)(ulonglong)uVar28;
          local_res20 = CONCAT44(local_res20._4_4_,uVar28);
          local_210 = puVar25 + 2;
          ppppppuVar22 = *pppppppuVar8;
        } while ((ulonglong)(longlong)(int)uVar28 <
                 (ulonglong)((longlong)pppppppuVar8[1] - (longlong)ppppppuVar22 >> 4));
      }
    }
    lVar7 = *(longlong *)(DAT_180d91cf0 + 0x120);
    local_1b8 = (ulonglong ******)0x0;
    ppppppuStack_1b0 = (ulonglong ******)0x0;
    local_1a8 = (ulonglong ******)0x0;
    local_1a0 = 3;
    local_218 = (uint *)*local_f8;
    local_208 = local_f8;
    if (local_218 == (uint *)0x0) {
      local_208 = local_f8 + 1;
      lVar16 = *local_208;
      while (lVar16 == 0) {
        local_208 = local_208 + 1;
        lVar16 = *local_208;
      }
      local_218 = (uint *)*local_208;
    }
    plVar23 = local_f8;
    lVar16 = local_f0;
    plVar15 = local_208;
    local_180 = lVar7;
    if (local_218 != (uint *)local_f8[local_f0]) {
      do {
        uVar28 = *local_218;
        puVar25 = *(ulonglong **)(local_218 + 4);
        local_res20 = *puVar25;
        local_210 = puVar25;
        if (local_res20 == 0) {
          local_210 = puVar25 + 1;
          local_res20 = *local_210;
          while (local_res20 == 0) {
            local_210 = local_210 + 1;
            local_res20 = *local_210;
          }
        }
        puVar33 = local_218;
        local_res18 = uVar28;
        if (local_res20 != puVar25[*(longlong *)(local_218 + 6)]) {
          do {
            uVar17 = local_res20;
            uVar11 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,9);
            pppppppuVar8 = (ulonglong *******)mesh_construct(uVar11,1);
            local_178 = pppppppuVar8;
            if (pppppppuVar8 != (ulonglong *******)0x0) {
              (*(code *)(*pppppppuVar8)[5])(pppppppuVar8);
            }
            local_238 = rglVarString::vftable;
            local_220 = 0;
            local_230 = (ulonglong ******)0x0;
            local_228 = 0;
            local_230 = (ulonglong ******)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
            *(char *)local_230 = '\0';
            uVar3 = s_batched_meshes__180afaf60._12_4_;
            uVar2 = s_batched_meshes__180afaf60._8_4_;
            uVar5 = s_batched_meshes__180afaf60._4_4_;
            uVar31 = (ulonglong)local_230 & 0xffffffffffc00000;
            uVar24 = 0;
            if (uVar31 != 0) {
              lVar16 = ((longlong)local_230 - uVar31 >> 0x10) * 0x50;
              puVar29 = (uint *)(uVar31 + ((lVar16 + 0x80) -
                                          (ulonglong)*(uint *)(uVar31 + lVar16 + 0x84)));
              if ((*(byte *)((longlong)puVar29 + 0xe) & 2) == 0) {
                uVar24 = puVar29[7];
                if (0x3ffffff < puVar29[7]) {
                  uVar24 = *puVar29 << 0x10;
                }
              }
              else {
                uVar24 = puVar29[7];
                if (uVar24 < 0x4000000) {
                  uVar32 = (ulonglong)uVar24;
                }
                else {
                  uVar32 = (ulonglong)*puVar29 << 0x10;
                }
                if (0x3ffffff < uVar24) {
                  uVar24 = *puVar29 << 0x10;
                }
                uVar24 = uVar24 - (int)(((longlong)local_230 -
                                        (uVar31 + ((longlong)((longlong)puVar29 + (-0x80 - uVar31))
                                                  / 0x50) * 0x10000)) % uVar32);
              }
            }
            local_220 = CONCAT44(local_220._4_4_,uVar24);
            *(undefined4 *)local_230 = s_batched_meshes__180afaf60._0_4_;
            *(undefined4 *)((longlong)local_230 + 4) = uVar5;
            *(undefined4 *)((longlong)local_230 + 8) = uVar2;
            *(undefined4 *)((longlong)local_230 + 0xc) = uVar3;
            local_228 = 0xf;
            FUN_180723470(&local_238,&DAT_180afaf3c,uVar28);
            uVar24 = local_228 + 1;
            if (uVar24 != 0) {
              uVar6 = local_228 + 2;
              if (local_230 == (ulonglong ******)0x0) {
                if ((int)uVar6 < 0x10) {
                  uVar6 = 0x10;
                }
                local_230 = (ulonglong ******)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13)
                ;
                *(char *)local_230 = '\0';
              }
              else {
                if (uVar6 <= (uint)local_220) goto LAB_1802c03ad;
                local_230 = (ulonglong ******)crash_handle_exception(DAT_180d9d9a8,local_230,uVar6,0x10,0x13)
                ;
              }
              uVar5 = FUN_18074b310(local_230);
              local_220 = CONCAT44(local_220._4_4_,uVar5);
            }
LAB_1802c03ad:
            *(undefined2 *)((longlong)local_230 + (ulonglong)local_228) = DAT_180adf678;
            local_228 = uVar24;
            if (0 < *(int *)(uVar17 + 0x10)) {
              uVar24 = uVar24 + *(int *)(uVar17 + 0x10);
              FUN_180722b50(&local_238,uVar24);
              memcpy((char *)((longlong)local_230 + (ulonglong)local_228),*(void **)(uVar17 + 8),
                     (longlong)(*(int *)(uVar17 + 0x10) + 1));
              local_228 = uVar24;
            }
            ppppppuVar22 = (ulonglong ******)"";
            if (local_230 != (ulonglong ******)0x0) {
              ppppppuVar22 = local_230;
            }
            (*(code *)pppppppuVar8[2][2])(pppppppuVar8 + 2,ppppppuVar22);
            local_200 = (ulonglong ******)0x0;
            local_1f8 = CONCAT44(local_1f8._4_4_,uVar28);
            if (pppppppuVar8 != (ulonglong *******)0x0) {
              local_c8 = pppppppuVar8;
              (*(code *)(*pppppppuVar8)[5])(pppppppuVar8);
            }
            local_c8 = (ulonglong *******)0x0;
            local_200 = (ulonglong ******)pppppppuVar8;
            if (*(longlong *)(uVar17 + 0x28) - *(longlong *)(uVar17 + 0x20) >> 4 != 0) {
              mesh_set_material(pppppppuVar8,*(longlong *)(*(longlong *)(uVar17 + 0x20) + 8) + 0x1b8);
              *(undefined4 *)(pppppppuVar8 + 0x4e) =
                   *(undefined4 *)(*(longlong *)(*(longlong *)(uVar17 + 0x20) + 8) + 0x270);
              lVar16 = *(longlong *)(*(longlong *)(uVar17 + 0x20) + 8);
              ppppppuVar22 = *(ulonglong *******)(lVar16 + 0x2b0);
              pppppppuVar8[0x55] = *(ulonglong *******)(lVar16 + 0x2a8);
              pppppppuVar8[0x56] = ppppppuVar22;
              lVar16 = *(longlong *)(*(longlong *)(uVar17 + 0x20) + 8);
              uVar5 = *(undefined4 *)(lVar16 + 700);
              uVar2 = *(undefined4 *)(lVar16 + 0x2c0);
              uVar3 = *(undefined4 *)(lVar16 + 0x2c4);
              *(undefined4 *)(pppppppuVar8 + 0x57) = *(undefined4 *)(lVar16 + 0x2b8);
              *(undefined4 *)((longlong)pppppppuVar8 + 700) = uVar5;
              *(undefined4 *)(pppppppuVar8 + 0x58) = uVar2;
              *(undefined4 *)((longlong)pppppppuVar8 + 0x2c4) = uVar3;
            }
            if (lVar7 == 0) {
              local_98 = 0;
              local_90 = 0;
              local_res10 = (ulonglong ******)local_88;
              local_70 = 0;
              local_80 = 0;
              local_88[0] = 0;
              FUN_18026b7e0(&local_98,pppppppuVar8,0);
              lVar7 = *(longlong *)(uVar17 + 0x20);
              pppppppuVar10 = pppppppuVar26;
              pppppppuVar14 = pppppppuVar26;
              if (*(longlong *)(uVar17 + 0x28) - lVar7 >> 4 != 0) {
                do {
                  lVar16 = *(longlong *)((longlong)pppppppuVar10 + lVar7 + 8);
                  pppppppuVar13 = *(ulonglong ********)(lVar16 + 0x238);
                  uVar11 = *(undefined8 *)(lVar16 + 0x240);
                  pcVar1 = *(code **)(**(longlong **)((longlong)pppppppuVar10 + lVar7) + 0x168);
                  if (pcVar1 == FUN_1802bf210) {
                    plVar15 = *(longlong **)((longlong)pppppppuVar10 + lVar7) + 0x66;
                  }
                  else {
                    plVar15 = (longlong *)(*pcVar1)();
                    lVar7 = *(longlong *)(uVar17 + 0x20);
                  }
                  local_1d8 = (ulonglong ******)pppppppuVar13;
                  ppppppuStack_1d0 = (ulonglong ******)uVar11;
                  mesh_merger_check_skinning(&local_98,*(undefined8 *)((longlong)pppppppuVar10 + lVar7 + 8),
                                plVar15,0xff,&local_1d8,1,0,0,1);
                  uVar24 = (int)pppppppuVar14 + 1;
                  lVar7 = *(longlong *)(uVar17 + 0x20);
                  pppppppuVar10 = pppppppuVar10 + 2;
                  pppppppuVar14 = (ulonglong *******)(ulonglong)uVar24;
                  puVar33 = local_218;
                } while ((ulonglong)(longlong)(int)uVar24 <
                         (ulonglong)(*(longlong *)(uVar17 + 0x28) - lVar7 >> 4));
              }
              FUN_18026b910(&local_98);
            }
            else {
              local_120 = (ulonglong ******)0x0;
              ppppppuStack_118 = (ulonglong ******)0x0;
              local_110 = (ulonglong ******)0x0;
              local_108 = 3;
              local_140 = (ulonglong ******)0x0;
              ppppppuStack_138 = (ulonglong ******)0x0;
              local_1d8 = (ulonglong ******)0x0;
              local_130 = (ulonglong ******)0x0;
              local_128 = 3;
              local_160 = (ulonglong ******)0x0;
              ppppppuStack_158 = (ulonglong ******)0x0;
              local_150 = (ulonglong ******)0x0;
              local_148 = 3;
              local_res10 = (ulonglong ******)((ulonglong)local_res10 & 0xffffffff00000000);
              lVar7 = *(longlong *)(uVar17 + 0x20);
              if (*(longlong *)(uVar17 + 0x28) - lVar7 >> 4 != 0) {
                local_188 = 0;
                local_198 = (ulonglong ******)0x0;
                local_190 = (ulonglong ******)0x0;
                pppppppuVar8 = pppppppuVar26;
                pppppppuVar10 = pppppppuVar26;
                do {
                  ppppppuVar22 = *(ulonglong *******)(local_188 + 8 + lVar7);
                  local_d0 = (ulonglong *****)ppppppuVar22;
                  if (ppppppuVar22 != (ulonglong ******)0x0) {
                    (*(code *)(*ppppppuVar22)[5])(ppppppuVar22);
                  }
                  if (ppppppuStack_158 < local_150) {
                    *ppppppuStack_158 = (ulonglong *****)ppppppuVar22;
                    local_d0 = (ulonglong *****)0x0;
                    pppppppuVar14 = (ulonglong *******)ppppppuStack_158;
                  }
                  else {
                    lVar7 = (longlong)ppppppuStack_158 - (longlong)local_160 >> 3;
                    if (lVar7 == 0) {
                      lVar7 = 1;
LAB_1802c0593:
                      pppppppuVar14 =
                           (ulonglong *******)
                           crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 8,(undefined1)local_148);
                      pppppppuVar10 = (ulonglong *******)local_160;
                      pppppppuVar13 = pppppppuVar14;
                    }
                    else {
                      lVar7 = lVar7 * 2;
                      pppppppuVar14 = pppppppuVar26;
                      pppppppuVar10 = (ulonglong *******)local_160;
                      pppppppuVar13 = pppppppuVar26;
                      if (lVar7 != 0) goto LAB_1802c0593;
                    }
                    for (; ppppppuVar20 = ppppppuStack_158,
                        pppppppuVar10 != (ulonglong *******)ppppppuStack_158;
                        pppppppuVar10 = pppppppuVar10 + 1) {
                      *pppppppuVar14 = *pppppppuVar10;
                      *pppppppuVar10 = (ulonglong ******)0x0;
                      pppppppuVar14 = pppppppuVar14 + 1;
                    }
                    *pppppppuVar14 = ppppppuVar22;
                    local_d0 = (ulonglong *****)0x0;
                    for (pppppppuVar10 = (ulonglong *******)local_160;
                        pppppppuVar10 != (ulonglong *******)ppppppuVar20;
                        pppppppuVar10 = pppppppuVar10 + 1) {
                      if (*pppppppuVar10 != (ulonglong ******)0x0) {
                        (*(code *)(**pppppppuVar10)[7])();
                      }
                    }
                    if ((ulonglong *******)local_160 != (ulonglong *******)0x0) {
                      FUN_18074b280(local_160);
                    }
                    local_150 = (ulonglong ******)(pppppppuVar13 + lVar7);
                    uVar17 = local_res20;
                    pppppppuVar10 = (ulonglong *******)local_1d8;
                    local_160 = (ulonglong ******)pppppppuVar13;
                  }
                  ppppppuStack_158 = (ulonglong ******)(pppppppuVar14 + 1);
                  plVar15 = *(longlong **)(local_188 + *(longlong *)(uVar17 + 0x20));
                  pcVar1 = *(code **)(*plVar15 + 0x168);
                  if (pcVar1 == FUN_1802bf210) {
                    plVar15 = plVar15 + 0x66;
                  }
                  else {
                    plVar15 = (longlong *)(*pcVar1)();
                  }
                  if (local_198 < pppppppuVar8) {
                    ppppppuStack_118 = local_198 + 8;
                    ppppppuVar22 = (ulonglong ******)plVar15[1];
                    *local_198 = (ulonglong *****)*plVar15;
                    local_198[1] = (ulonglong *****)ppppppuVar22;
                    ppppppuVar22 = (ulonglong ******)plVar15[3];
                    local_198[2] = (ulonglong *****)plVar15[2];
                    local_198[3] = (ulonglong *****)ppppppuVar22;
                    uVar5 = *(undefined4 *)((longlong)plVar15 + 0x24);
                    lVar7 = plVar15[5];
                    uVar2 = *(undefined4 *)((longlong)plVar15 + 0x2c);
                    *(int *)(local_198 + 4) = (int)plVar15[4];
                    *(undefined4 *)((longlong)local_198 + 0x24) = uVar5;
                    *(int *)(local_198 + 5) = (int)lVar7;
                    *(undefined4 *)((longlong)local_198 + 0x2c) = uVar2;
                    ppppppuVar22 = (ulonglong ******)plVar15[7];
                    local_198[6] = (ulonglong *****)plVar15[6];
                    local_198[7] = (ulonglong *****)ppppppuVar22;
                    local_198 = ppppppuStack_118;
                  }
                  else {
                    sVar27 = (longlong)local_198 - (longlong)local_120;
                    lVar7 = (longlong)sVar27 >> 6;
                    if (lVar7 == 0) {
                      lVar16 = 1;
LAB_1802c06c3:
                      pppppppuVar14 = (ulonglong *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 << 6,3);
                    }
                    else {
                      lVar16 = lVar7 * 2;
                      pppppppuVar14 = pppppppuVar26;
                      if (lVar16 != 0) goto LAB_1802c06c3;
                    }
                    pppppppuVar13 = pppppppuVar14;
                    if (local_120 != local_198) {
                      pvVar12 = memmove(pppppppuVar14,local_120,sVar27);
                      pppppppuVar13 = (ulonglong *******)((longlong)pvVar12 + lVar7 * 0x40);
                    }
                    ppppppuVar22 = (ulonglong ******)plVar15[1];
                    *pppppppuVar13 = (ulonglong ******)*plVar15;
                    pppppppuVar13[1] = ppppppuVar22;
                    ppppppuVar22 = (ulonglong ******)plVar15[3];
                    pppppppuVar13[2] = (ulonglong ******)plVar15[2];
                    pppppppuVar13[3] = ppppppuVar22;
                    uVar5 = *(undefined4 *)((longlong)plVar15 + 0x24);
                    lVar7 = plVar15[5];
                    uVar2 = *(undefined4 *)((longlong)plVar15 + 0x2c);
                    *(int *)(pppppppuVar13 + 4) = (int)plVar15[4];
                    *(undefined4 *)((longlong)pppppppuVar13 + 0x24) = uVar5;
                    *(int *)(pppppppuVar13 + 5) = (int)lVar7;
                    *(undefined4 *)((longlong)pppppppuVar13 + 0x2c) = uVar2;
                    uVar5 = *(undefined4 *)((longlong)plVar15 + 0x34);
                    lVar7 = plVar15[7];
                    uVar2 = *(undefined4 *)((longlong)plVar15 + 0x3c);
                    *(int *)(pppppppuVar13 + 6) = (int)plVar15[6];
                    *(undefined4 *)((longlong)pppppppuVar13 + 0x34) = uVar5;
                    *(int *)(pppppppuVar13 + 7) = (int)lVar7;
                    *(undefined4 *)((longlong)pppppppuVar13 + 0x3c) = uVar2;
                    pppppppuVar13 = pppppppuVar13 + 8;
                    local_198 = (ulonglong ******)pppppppuVar13;
                    if ((ulonglong *******)local_120 != (ulonglong *******)0x0) {
                      FUN_18074b280();
                    }
                    pppppppuVar8 = pppppppuVar14 + lVar16 * 8;
                    uVar17 = local_res20;
                    local_120 = (ulonglong ******)pppppppuVar14;
                    ppppppuStack_118 = (ulonglong ******)pppppppuVar13;
                    local_110 = (ulonglong ******)pppppppuVar8;
                  }
                  lVar7 = *(longlong *)(local_188 + 8 + *(longlong *)(uVar17 + 0x20));
                  ppppppuVar22 = *(ulonglong *******)(lVar7 + 0x238);
                  ppppppuVar20 = *(ulonglong *******)(lVar7 + 0x240);
                  if (local_190 < pppppppuVar10) {
                    ppppppuStack_138 = local_190 + 2;
                    *local_190 = (ulonglong *****)ppppppuVar22;
                    local_190[1] = (ulonglong *****)ppppppuVar20;
                    local_190 = ppppppuStack_138;
                  }
                  else {
                    sVar27 = (longlong)local_190 - (longlong)local_140;
                    lVar7 = (longlong)sVar27 >> 4;
                    if (lVar7 == 0) {
                      lVar16 = 1;
LAB_1802c07ac:
                      pppppppuVar14 = (ulonglong *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 << 4,3);
                    }
                    else {
                      lVar16 = lVar7 * 2;
                      pppppppuVar14 = pppppppuVar26;
                      if (lVar16 != 0) goto LAB_1802c07ac;
                    }
                    pppppppuVar13 = pppppppuVar14;
                    if (local_140 != local_190) {
                      pvVar12 = memmove(pppppppuVar14,local_140,sVar27);
                      pppppppuVar13 = (ulonglong *******)((longlong)pvVar12 + lVar7 * 0x10);
                    }
                    *pppppppuVar13 = ppppppuVar22;
                    pppppppuVar13[1] = ppppppuVar20;
                    pppppppuVar13 = pppppppuVar13 + 2;
                    local_190 = (ulonglong ******)pppppppuVar13;
                    if ((ulonglong *******)local_140 != (ulonglong *******)0x0) {
                      FUN_18074b280();
                    }
                    pppppppuVar10 = pppppppuVar14 + lVar16 * 2;
                    local_1d8 = (ulonglong ******)pppppppuVar10;
                    local_140 = (ulonglong ******)pppppppuVar14;
                    ppppppuStack_138 = (ulonglong ******)pppppppuVar13;
                    local_130 = (ulonglong ******)pppppppuVar10;
                  }
                  iVar30 = (int)local_res10 + 1;
                  local_res10 = (ulonglong ******)CONCAT44(local_res10._4_4_,iVar30);
                  local_188 = local_188 + 0x10;
                  lVar7 = *(longlong *)(uVar17 + 0x20);
                  uVar28 = local_res18;
                } while ((ulonglong)(longlong)iVar30 <
                         (ulonglong)(*(longlong *)(uVar17 + 0x28) - lVar7 >> 4));
              }
              pppppppuVar8 = local_178;
              uVar11 = *(undefined8 *)(DAT_180d91cf0 + 0x120);
              local_1d8 = (ulonglong ******)&local_res10;
              local_res10 = (ulonglong ******)local_178;
              if (local_178 != (ulonglong *******)0x0) {
                (*(code *)(*local_178)[5])(local_178);
              }
              FUN_18019e190(uVar11,&local_res10,&local_160,&local_120,&local_140);
              vector_release_pointers(&local_160);
              if ((ulonglong *******)local_140 != (ulonglong *******)0x0) {
                FUN_18074b280();
              }
              puVar33 = local_218;
              if ((ulonglong *******)local_120 != (ulonglong *******)0x0) {
                FUN_18074b280();
                puVar33 = local_218;
              }
            }
            ppppppuVar22 = ppppppuStack_1b0;
            if (ppppppuStack_1b0 < local_1a8) {
              pppppppuVar10 = (ulonglong *******)(ppppppuStack_1b0 + 2);
              local_res10 = ppppppuStack_1b0;
              *ppppppuStack_1b0 = (ulonglong *****)pppppppuVar8;
              ppppppuStack_1b0 = (ulonglong ******)pppppppuVar10;
              if (pppppppuVar8 != (ulonglong *******)0x0) {
                (*(code *)(*pppppppuVar8)[5])(pppppppuVar8);
              }
              *(uint *)(ppppppuVar22 + 1) = uVar28;
            }
            else {
              lVar7 = (longlong)ppppppuStack_1b0 - (longlong)local_1b8 >> 4;
              if (lVar7 == 0) {
                lVar7 = 1;
LAB_1802c0a3b:
                pppppppuVar14 =
                     (ulonglong *******)
                     crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 << 4,(undefined1)local_1a0);
                pppppppuVar10 = (ulonglong *******)local_1b8;
                pppppppuVar13 = pppppppuVar14;
              }
              else {
                lVar7 = lVar7 * 2;
                pppppppuVar14 = pppppppuVar26;
                pppppppuVar10 = (ulonglong *******)local_1b8;
                pppppppuVar13 = pppppppuVar26;
                if (lVar7 != 0) goto LAB_1802c0a3b;
              }
              for (; pppppppuVar18 = pppppppuVar14,
                  pppppppuVar10 != (ulonglong *******)ppppppuStack_1b0;
                  pppppppuVar10 = pppppppuVar10 + 2) {
                *pppppppuVar18 = *pppppppuVar10;
                *pppppppuVar10 = (ulonglong ******)0x0;
                *(undefined4 *)(pppppppuVar18 + 1) = *(undefined4 *)(pppppppuVar10 + 1);
                pppppppuVar14 = pppppppuVar18 + 2;
                local_res10 = (ulonglong ******)pppppppuVar18;
              }
              FUN_1802c2c20(pppppppuVar18,&local_200);
              FUN_1802c6d30(local_1b8,ppppppuStack_1b0);
              if ((ulonglong *******)local_1b8 != (ulonglong *******)0x0) {
                FUN_18074b280();
              }
              local_1a8 = (ulonglong ******)(pppppppuVar13 + lVar7 * 2);
              uVar17 = local_res20;
              uVar28 = local_res18;
              local_1b8 = (ulonglong ******)pppppppuVar13;
              ppppppuStack_1b0 = (ulonglong ******)(pppppppuVar18 + 2);
            }
            if (pppppppuVar8 != (ulonglong *******)0x0) {
              (*(code *)(*pppppppuVar8)[7])(pppppppuVar8);
            }
            local_238 = rglVarString::vftable;
            if (local_230 != (ulonglong ******)0x0) {
              FUN_18074b280();
            }
            local_230 = (ulonglong ******)0x0;
            local_220 = local_220 & 0xffffffff00000000;
            local_238 = rglString_base::vftable;
            if (pppppppuVar8 != (ulonglong *******)0x0) {
              (*(code *)(*pppppppuVar8)[7])(pppppppuVar8);
            }
            local_res20 = *(ulonglong *)(uVar17 + 0x40);
            while (local_res20 == 0) {
              local_210 = local_210 + 1;
              local_res20 = *local_210;
            }
            plVar23 = local_f8;
            lVar7 = local_180;
            lVar16 = local_f0;
            plVar15 = local_208;
          } while (local_res20 !=
                   *(ulonglong *)(*(longlong *)(puVar33 + 4) + *(longlong *)(puVar33 + 6) * 8));
        }
        local_218 = *(uint **)(puVar33 + 0xe);
        while (local_218 == (uint *)0x0) {
          plVar15 = plVar15 + 1;
          local_208 = plVar15;
          local_218 = (uint *)*plVar15;
        }
      } while (local_218 != (uint *)plVar23[lVar16]);
    }
    pppppppuVar8 = pppppppuVar26;
    pppppppuVar10 = pppppppuVar26;
    if ((longlong)local_1e8[1] - (longlong)*local_1e8 >> 4 != 0) {
      do {
        *(undefined8 *)(*(longlong *)((longlong)pppppppuVar8 + (longlong)*local_1e8) + 0x1c8) = 0;
        uVar28 = (int)pppppppuVar10 + 1;
        pppppppuVar8 = pppppppuVar8 + 2;
        pppppppuVar10 = (ulonglong *******)(ulonglong)uVar28;
      } while ((ulonglong)(longlong)(int)uVar28 <
               (ulonglong)((longlong)local_1e8[1] - (longlong)*local_1e8 >> 4));
    }
    FUN_1802c6230();
    ppppppuVar22 = local_res8;
    pppppppuVar8 = pppppppuVar26;
    if ((longlong)ppppppuStack_1b0 - (longlong)local_1b8 >> 4 != 0) {
      do {
        local_res10 = (ulonglong ******)&local_res8;
        local_res8 = *(ulonglong *******)((longlong)pppppppuVar26 + (longlong)local_1b8);
        if ((ulonglong *******)local_res8 != (ulonglong *******)0x0) {
          (*(code *)(*local_res8)[5])();
        }
        FUN_1802b6650(ppppppuVar22,
                      *(undefined4 *)((longlong)(pppppppuVar26 + 1) + (longlong)local_1b8),
                      &local_res8,0);
        uVar28 = (int)pppppppuVar8 + 1;
        pppppppuVar26 = pppppppuVar26 + 2;
        pppppppuVar8 = (ulonglong *******)(ulonglong)uVar28;
      } while ((ulonglong)(longlong)(int)uVar28 <
               (ulonglong)((longlong)ppppppuStack_1b0 - (longlong)local_1b8 >> 4));
    }
    if (lVar7 == 0) {
      FUN_1802b8050(ppppppuVar22,(byte *)((longlong)ppppppuVar22 + 0x214),1);
      ppppppuVar22 = (ulonglong ******)ppppppuVar22[5];
      if ((ppppppuVar22 != (ulonglong ******)0x0) &&
         (*(short *)(ppppppuVar22 + 0x5b) = *(short *)(ppppppuVar22 + 0x5b) + 1,
         ppppppuVar22[0x2e] != (ulonglong *****)0x0)) {
        FUN_18034ba20();
      }
    }
    FUN_1802c5f00(&local_1b8);
    FUN_1802c64b0(local_100);
  }
  return;
}




/* FUN_1802c0d40 @ 0x1802c0d40 */

void FUN_1802c0d40(void)

{
  FUN_1802c64b0();
  return;
}




/* FUN_1802c0d60 @ 0x1802c0d60 */

void FUN_1802c0d60(void)

{
  FUN_1802c64b0();
  return;
}




/* FUN_1802c0d80 @ 0x1802c0d80 */

void FUN_1802c0d80(longlong param_1,longlong *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong **pplVar7;
  ulonglong *puVar8;
  longlong **pplVar9;
  undefined8 uVar10;
  longlong *plVar11;
  longlong *plVar12;
  ulonglong *puVar13;
  longlong *plVar14;
  void *pvVar15;
  longlong **pplVar16;
  longlong lVar17;
  uint uVar18;
  char *pcVar19;
  ulonglong uVar20;
  longlong *plVar21;
  ulonglong *puVar22;
  longlong lVar23;
  longlong *plVar24;
  longlong *plVar25;
  ulonglong *puVar26;
  size_t sVar27;
  uint uVar28;
  int iVar29;
  uint *puVar30;
  uint uVar31;
  ulonglong uVar32;
  uint uVar33;
  ulonglong uVar34;
  int iVar35;
  longlong lVar36;
  longlong lVar37;
  longlong lVar38;
  int iVar39;
  longlong **pplVar40;
  bool bVar41;
  uint local_res20;
  longlong *local_248;
  longlong *local_240;
  uint local_238;
  int local_234;
  longlong local_230;
  longlong **local_228;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  ulonglong *local_218;
  ulonglong *puStack_210;
  ulonglong *local_208;
  undefined4 local_200;
  longlong **local_1f8;
  longlong **pplStack_1f0;
  longlong **local_1e8;
  undefined4 local_1e0;
  longlong *local_1d8;
  longlong *plStack_1d0;
  longlong *local_1c8;
  undefined4 local_1c0;
  longlong *local_1b8;
  ulonglong local_1b0;
  longlong *local_1a8;
  undefined **local_1a0;
  char *local_198;
  undefined4 local_190;
  ulonglong local_188;
  longlong *local_180;
  longlong *plStack_178;
  longlong *local_170;
  undefined4 local_168;
  longlong *local_160;
  longlong *local_158;
  longlong local_150;
  undefined8 local_148;
  undefined4 local_140;
  longlong *local_138;
  longlong *local_130;
  undefined1 local_128 [8];
  undefined8 local_120;
  longlong *local_110;
  char local_108;
  char local_107;
  char local_106;
  longlong *local_100;
  longlong *local_f8;
  longlong local_f0;
  undefined1 local_e8 [8];
  longlong *local_e0;
  ulonglong local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  longlong *local_b8;
  longlong *local_b0;
  longlong *local_a8;
  longlong *local_a0;
  longlong local_98;
  longlong *local_90;
  uint local_88;
  uint local_80;
  int local_7c;
  undefined1 *local_78;
  longlong **local_70;
  longlong *local_68;
  undefined8 local_60;
  
  local_60 = 0xfffffffffffffffe;
  iVar35 = *(int *)(param_1 + 0x58);
  bVar41 = false;
  plVar21 = (longlong *)*param_2;
  uVar34 = param_2[1] - (longlong)plVar21 >> 3;
  uVar20 = 0;
  uVar32 = uVar20;
  iVar39 = iVar35;
  iVar29 = iVar35;
  if (uVar34 != 0) {
    do {
      iVar2 = *(int *)(*plVar21 + 0x58);
      iVar39 = iVar2;
      if (iVar2 < iVar29) {
        iVar39 = iVar29;
      }
      if ((bVar41) || (0 < iVar2)) {
        bVar41 = true;
      }
      uVar18 = (int)uVar32 + 1;
      plVar21 = plVar21 + 1;
      uVar32 = (ulonglong)uVar18;
      iVar29 = iVar39;
    } while ((ulonglong)(longlong)(int)uVar18 < uVar34);
  }
  uVar18 = (uint)(1 < iVar39);
  local_238 = uVar18;
  if ((iVar39 != 0) && (bVar41)) {
    if ((0 < iVar35) && (iVar35 < iVar39)) {
      *(int *)(param_1 + 0x58) = iVar39;
      FUN_1802b9990(param_1);
    }
    lVar37 = *param_2;
    uVar32 = uVar20;
    if (param_2[1] - lVar37 >> 3 != 0) {
      do {
        iVar35 = *(int *)(*(longlong *)(lVar37 + uVar20) + 0x58);
        if ((0 < iVar35) && (iVar35 < iVar39)) {
          *(int *)(*(longlong *)(lVar37 + uVar20) + 0x58) = iVar39;
          FUN_1802b9990(*(undefined8 *)(uVar20 + *param_2));
        }
        uVar28 = (int)uVar32 + 1;
        uVar32 = (ulonglong)uVar28;
        uVar20 = uVar20 + 8;
        lVar37 = *param_2;
      } while ((ulonglong)(longlong)(int)uVar28 < (ulonglong)(param_2[1] - lVar37 >> 3));
    }
    uVar32 = 0;
    local_150 = 0;
    local_150 = crash_write_memory_dump_core(DAT_180d9d9a8,0x2000,0xf);
    LOCK();
    local_148 = 0;
    UNLOCK();
    local_140 = 0;
    local_b0 = &local_150;
    local_c8 = DAT_180b26e1c;
    local_c4 = DAT_180b2704c;
    local_b8 = &local_150;
    local_d8 = 1;
    local_e0 = &DAT_180cea000;
    local_d0 = 0;
    local_c0 = 0;
    local_78 = local_e8;
    local_70 = &local_b0;
    local_68 = &local_150;
    local_80 = uVar18;
    local_7c = iVar39;
    FUN_1802c1e80(&local_80,param_1);
    lVar37 = *param_2;
    uVar20 = uVar32;
    if (param_2[1] - lVar37 >> 3 != 0) {
      do {
        FUN_1802c1e80(&local_80,*(undefined8 *)(lVar37 + uVar32));
        uVar18 = (int)uVar20 + 1;
        uVar20 = (ulonglong)uVar18;
        uVar32 = uVar32 + 8;
        lVar37 = *param_2;
      } while ((ulonglong)(longlong)(int)uVar18 < (ulonglong)(param_2[1] - lVar37 >> 3));
    }
    plVar21 = (longlong *)0x0;
    local_f0 = *(longlong *)(DAT_180d91cf0 + 0x120);
    local_1d8 = (longlong *)0x0;
    plStack_1d0 = (longlong *)0x0;
    local_160 = (longlong *)0x0;
    local_1c8 = (longlong *)0x0;
    local_1c0 = 3;
    local_180 = (longlong *)0x0;
    plStack_178 = (longlong *)0x0;
    local_1b8 = (longlong *)0x0;
    local_170 = (longlong *)0x0;
    local_168 = 3;
    local_218 = (ulonglong *)0x0;
    puStack_210 = (ulonglong *)0x0;
    local_208 = (ulonglong *)0x0;
    local_200 = 3;
    local_1f8 = (longlong **)0x0;
    pplStack_1f0 = (longlong **)0x0;
    local_1e8 = (longlong **)0x0;
    local_1e0 = 3;
    local_230 = *local_e0;
    local_1a8 = local_e0;
    if (local_230 == 0) {
      local_1a8 = local_e0 + 1;
      lVar37 = *local_1a8;
      while (lVar37 == 0) {
        local_1a8 = local_1a8 + 1;
        lVar37 = *local_1a8;
      }
      local_230 = *local_1a8;
    }
    if (local_230 != local_e0[local_d8]) {
      plVar14 = (longlong *)0x0;
      plVar24 = (longlong *)0x0;
      local_248 = (longlong *)0x0;
      plVar12 = local_e0;
      uVar32 = local_d8;
      plVar11 = local_1a8;
      plVar25 = plVar21;
      uVar18 = local_238;
      do {
        local_1b0 = (ulonglong)uVar18;
        lVar37 = *(longlong *)(local_230 + 0x10);
        local_98 = lVar37;
        local_res20 = uVar18;
        for (; (int)local_res20 < iVar39; local_res20 = local_res20 + 1) {
          pplVar40 = (longlong **)(local_1b0 * 0x20 + lVar37);
          lVar17 = (longlong)pplVar40[1] - (longlong)*pplVar40 >> 0x3f;
          local_228 = pplVar40;
          if (((longlong)pplVar40[1] - (longlong)*pplVar40) / 0x50 + lVar17 != lVar17) {
            uVar10 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,9);
            plVar11 = (longlong *)mesh_construct(uVar10,1);
            local_158 = plVar11;
            if (plVar11 != (longlong *)0x0) {
              (**(code **)(*plVar11 + 0x28))(plVar11);
            }
            local_1a0 = rglVarString::vftable;
            local_188 = 0;
            local_198 = (char *)0x0;
            local_190 = 0;
            local_198 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
            *local_198 = '\0';
            uVar6 = s_batched_meshes__180afaf60._12_4_;
            uVar5 = s_batched_meshes__180afaf60._8_4_;
            uVar4 = s_batched_meshes__180afaf60._4_4_;
            uVar32 = (ulonglong)local_198 & 0xffffffffffc00000;
            if (uVar32 == 0) {
              uVar18 = 0;
            }
            else {
              lVar37 = ((longlong)local_198 - uVar32 >> 0x10) * 0x50;
              puVar30 = (uint *)(uVar32 + ((lVar37 + 0x80) -
                                          (ulonglong)*(uint *)(uVar32 + lVar37 + 0x84)));
              if ((*(byte *)((longlong)puVar30 + 0xe) & 2) == 0) {
                uVar18 = puVar30[7];
                if (0x3ffffff < uVar18) {
                  uVar18 = *puVar30 << 0x10;
                }
              }
              else {
                uVar18 = puVar30[7];
                if (uVar18 < 0x4000000) {
                  uVar20 = (ulonglong)uVar18;
                }
                else {
                  uVar20 = (ulonglong)*puVar30 << 0x10;
                }
                if (0x3ffffff < uVar18) {
                  uVar18 = *puVar30 << 0x10;
                }
                uVar18 = uVar18 - (int)(((longlong)local_198 -
                                        (uVar32 + ((longlong)((longlong)puVar30 + (-0x80 - uVar32))
                                                  / 0x50) * 0x10000)) % uVar20);
              }
            }
            local_188 = CONCAT44(local_188._4_4_,uVar18);
            *(undefined4 *)local_198 = s_batched_meshes__180afaf60._0_4_;
            *(undefined4 *)(local_198 + 4) = uVar4;
            *(undefined4 *)(local_198 + 8) = uVar5;
            *(undefined4 *)(local_198 + 0xc) = uVar6;
            local_190 = 0xf;
            FUN_180723470(&local_1a0,&DAT_180adebe8,local_res20);
            pcVar19 = "";
            if (local_198 != (char *)0x0) {
              pcVar19 = local_198;
            }
            (**(code **)(plVar11[2] + 0x10))(plVar11 + 2,pcVar19);
            lVar37 = (*pplVar40)[9];
            mesh_set_material(plVar11,lVar37 + 0x1b8);
            plVar12 = local_158;
            *(undefined4 *)(plVar11 + 0x4e) = *(undefined4 *)(lVar37 + 0x270);
            lVar17 = *(longlong *)(lVar37 + 0x2b0);
            plVar11[0x55] = *(longlong *)(lVar37 + 0x2a8);
            plVar11[0x56] = lVar17;
            uVar4 = *(undefined4 *)(lVar37 + 700);
            uVar5 = *(undefined4 *)(lVar37 + 0x2c0);
            uVar6 = *(undefined4 *)(lVar37 + 0x2c4);
            *(undefined4 *)(plVar11 + 0x57) = *(undefined4 *)(lVar37 + 0x2b8);
            *(undefined4 *)((longlong)plVar11 + 700) = uVar4;
            *(undefined4 *)(plVar11 + 0x58) = uVar5;
            *(undefined4 *)((longlong)plVar11 + 0x2c4) = uVar6;
            if (local_f0 == 0) {
              uVar32 = 0;
              local_138 = (longlong *)0x0;
              local_130 = (longlong *)0x0;
              local_228 = (longlong **)local_128;
              local_110 = (longlong *)0x0;
              local_120 = 0;
              local_128[0] = 0;
              FUN_18026b7e0(&local_138,local_158,0);
              plVar24 = *pplVar40;
              uVar20 = uVar32;
              uVar34 = uVar32;
              if (((longlong)pplVar40[1] - (longlong)plVar24) / 0x50 != 0) {
                do {
                  lVar37 = *(longlong *)((longlong)plVar24 + uVar32 + 0x48);
                  local_228 = *(longlong ***)(lVar37 + 0x238);
                  uStack_220 = *(undefined4 *)(lVar37 + 0x240);
                  uStack_21c = *(undefined4 *)(lVar37 + 0x244);
                  mesh_merger_check_skinning(&local_138,lVar37,(longlong)plVar24 + uVar34 * 0x50 + 4,
                                CONCAT71((int7)(uVar34 >> 8),0xff),&local_228,1,0,0,1);
                  uVar18 = (int)uVar20 + 1;
                  uVar32 = uVar32 + 0x50;
                  plVar24 = *pplVar40;
                  uVar20 = (ulonglong)uVar18;
                  uVar34 = (longlong)(int)uVar18;
                } while ((ulonglong)(longlong)(int)uVar18 <
                         (ulonglong)(((longlong)pplVar40[1] - (longlong)plVar24) / 0x50));
              }
              if ((local_138 != (longlong *)0x0) && (local_130 != (longlong *)0x0)) {
                if (local_106 != '\0') {
                  mesh_compute_bounds();
                }
                mesh_end_static_edit_operation(local_128);
                if (local_108 != '\0') {
                  mesh_wait_and_clear_edits(local_138);
                }
                if (local_107 != '\0') {
                  mesh_wait_and_clear_edits(local_138);
                }
                plVar24 = local_130;
                local_a8 = local_130;
                local_130 = (longlong *)0x0;
                if (plVar24 != (longlong *)0x0) {
                  (**(code **)(*plVar24 + 0x38))();
                }
              }
              local_228 = (longlong **)local_128;
              mesh_end_static_edit_operation(local_128);
              if (local_110 != (longlong *)0x0) {
                (**(code **)(*local_110 + 0x38))();
              }
              if (local_130 != (longlong *)0x0) {
                (**(code **)(*local_130 + 0x38))();
              }
              if (local_138 != (longlong *)0x0) {
                (**(code **)(*local_138 + 0x38))();
              }
            }
            else {
              uVar32 = ((longlong)pplVar40[1] - (longlong)*pplVar40) / 0x50;
              if ((ulonglong)((longlong)plVar21 - (longlong)local_1d8 >> 6) < uVar32) {
                if (uVar32 == 0) {
                  plVar11 = (longlong *)0x0;
                }
                else {
                  plVar11 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar32 * 0x40,3);
                }
                plVar12 = plVar11;
                if (local_1d8 != plVar14) {
                  uVar20 = (longlong)plVar14 - (longlong)local_1d8;
                  pvVar15 = memmove(plVar11,local_1d8,uVar20);
                  plVar12 = (longlong *)((longlong)pvVar15 + (uVar20 & 0xffffffffffffffc0));
                }
                if (local_1d8 != (longlong *)0x0) {
                  FUN_18074b280(local_1d8);
                }
                plVar21 = plVar11 + uVar32 * 8;
                plVar24 = local_248;
                local_1d8 = plVar11;
                plStack_1d0 = plVar12;
                local_1c8 = plVar21;
                local_160 = plVar21;
              }
              plVar11 = local_180;
              plVar14 = local_1d8;
              uVar32 = ((longlong)pplVar40[1] - (longlong)*pplVar40) / 0x50;
              if ((ulonglong)((longlong)plVar25 - (longlong)local_180 >> 4) < uVar32) {
                if (uVar32 == 0) {
                  plVar12 = (longlong *)0x0;
                }
                else {
                  plVar12 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar32 * 0x10,3);
                }
                plVar25 = plVar12;
                if (plVar11 != plVar24) {
                  pvVar15 = memmove(plVar12,plVar11,(longlong)plVar24 - (longlong)plVar11);
                  plVar25 = (longlong *)
                            ((longlong)pvVar15 +
                            ((longlong)plVar24 - (longlong)plVar11 & 0xfffffffffffffff0U));
                }
                if (plVar11 != (longlong *)0x0) {
                  FUN_18074b280(plVar11);
                }
                local_1b8 = plVar12 + uVar32 * 2;
                local_180 = plVar12;
                plStack_178 = plVar25;
                local_170 = local_1b8;
              }
              local_248 = local_180;
              vector_reserve_pointers(&local_218,((longlong)pplVar40[1] - (longlong)*pplVar40) / 0x50);
              puVar22 = puStack_210;
              local_240 = plVar14;
              plStack_1d0 = plVar14;
              plStack_178 = local_248;
              for (puVar13 = local_218; puVar13 != puVar22; puVar13 = puVar13 + 1) {
                if ((longlong *)*puVar13 != (longlong *)0x0) {
                  (**(code **)(*(longlong *)*puVar13 + 0x38))();
                }
              }
              lVar37 = 0;
              local_234 = 0;
              plVar24 = *pplVar40;
              puStack_210 = local_218;
              if (((longlong)pplVar40[1] - (longlong)plVar24) / 0x50 != 0) {
                do {
                  plVar14 = *(longlong **)((longlong)plVar24 + lVar37 + 0x48);
                  local_100 = plVar14;
                  if (plVar14 != (longlong *)0x0) {
                    (**(code **)(*plVar14 + 0x28))(plVar14);
                  }
                  puVar13 = (ulonglong *)0x0;
                  if (puStack_210 < local_208) {
                    *puStack_210 = (ulonglong)plVar14;
                    local_100 = (longlong *)0x0;
                    puVar13 = puStack_210;
                  }
                  else {
                    lVar17 = (longlong)puStack_210 - (longlong)local_218 >> 3;
                    if (lVar17 == 0) {
                      lVar17 = 1;
LAB_1802c1548:
                      puVar13 = (ulonglong *)
                                crash_write_memory_dump_core(DAT_180d9d9a8,lVar17 * 8,(undefined1)local_200);
                      puVar22 = local_218;
                      puVar26 = puVar13;
                    }
                    else {
                      lVar17 = lVar17 * 2;
                      puVar22 = local_218;
                      puVar26 = puVar13;
                      if (lVar17 != 0) goto LAB_1802c1548;
                    }
                    for (; puVar8 = puStack_210, puVar22 != puStack_210; puVar22 = puVar22 + 1) {
                      *puVar13 = *puVar22;
                      *puVar22 = 0;
                      puVar13 = puVar13 + 1;
                    }
                    *puVar13 = (ulonglong)plVar14;
                    local_100 = (longlong *)0x0;
                    for (puVar22 = local_218; puVar22 != puVar8; puVar22 = puVar22 + 1) {
                      if ((longlong *)*puVar22 != (longlong *)0x0) {
                        (**(code **)(*(longlong *)*puVar22 + 0x38))();
                      }
                    }
                    if (local_218 != (ulonglong *)0x0) {
                      FUN_18074b280(local_218);
                    }
                    local_208 = puVar26 + lVar17;
                    plVar21 = local_160;
                    local_218 = puVar26;
                  }
                  puStack_210 = puVar13 + 1;
                  plVar11 = (longlong *)0x0;
                  plVar24 = *local_228;
                  if (local_240 < plVar21) {
                    plStack_1d0 = local_240 + 8;
                    plVar11 = (longlong *)((longlong)plVar24 + lVar37 + 4);
                    lVar17 = plVar11[1];
                    *local_240 = *plVar11;
                    local_240[1] = lVar17;
                    plVar11 = (longlong *)((longlong)plVar24 + lVar37 + 0x14);
                    lVar17 = plVar11[1];
                    local_240[2] = *plVar11;
                    local_240[3] = lVar17;
                    puVar1 = (undefined4 *)((longlong)plVar24 + lVar37 + 0x24);
                    uVar4 = puVar1[1];
                    uVar5 = puVar1[2];
                    uVar6 = puVar1[3];
                    *(undefined4 *)(local_240 + 4) = *puVar1;
                    *(undefined4 *)((longlong)local_240 + 0x24) = uVar4;
                    *(undefined4 *)(local_240 + 5) = uVar5;
                    *(undefined4 *)((longlong)local_240 + 0x2c) = uVar6;
                    plVar24 = (longlong *)((longlong)plVar24 + lVar37 + 0x34);
                    lVar17 = plVar24[1];
                    local_240[6] = *plVar24;
                    local_240[7] = lVar17;
                    local_240 = plStack_1d0;
                  }
                  else {
                    sVar27 = (longlong)local_240 - (longlong)local_1d8;
                    lVar17 = (longlong)sVar27 >> 6;
                    if (lVar17 == 0) {
                      lVar36 = 1;
LAB_1802c1665:
                      plVar11 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar36 << 6,3);
                    }
                    else {
                      lVar36 = lVar17 * 2;
                      if (lVar36 != 0) goto LAB_1802c1665;
                    }
                    plVar12 = plVar11;
                    if (local_1d8 != local_240) {
                      pvVar15 = memmove(plVar11,local_1d8,sVar27);
                      plVar12 = (longlong *)((longlong)pvVar15 + lVar17 * 0x40);
                    }
                    plVar21 = (longlong *)((longlong)plVar24 + lVar37 + 4);
                    lVar17 = plVar21[1];
                    *plVar12 = *plVar21;
                    plVar12[1] = lVar17;
                    plVar21 = (longlong *)((longlong)plVar24 + lVar37 + 0x14);
                    lVar17 = plVar21[1];
                    plVar12[2] = *plVar21;
                    plVar12[3] = lVar17;
                    puVar1 = (undefined4 *)((longlong)plVar24 + lVar37 + 0x24);
                    uVar4 = puVar1[1];
                    uVar5 = puVar1[2];
                    uVar6 = puVar1[3];
                    *(undefined4 *)(plVar12 + 4) = *puVar1;
                    *(undefined4 *)((longlong)plVar12 + 0x24) = uVar4;
                    *(undefined4 *)(plVar12 + 5) = uVar5;
                    *(undefined4 *)((longlong)plVar12 + 0x2c) = uVar6;
                    puVar1 = (undefined4 *)((longlong)plVar24 + lVar37 + 0x34);
                    uVar4 = puVar1[1];
                    uVar5 = puVar1[2];
                    uVar6 = puVar1[3];
                    *(undefined4 *)(plVar12 + 6) = *puVar1;
                    *(undefined4 *)((longlong)plVar12 + 0x34) = uVar4;
                    *(undefined4 *)(plVar12 + 7) = uVar5;
                    *(undefined4 *)((longlong)plVar12 + 0x3c) = uVar6;
                    plVar12 = plVar12 + 8;
                    local_240 = plVar12;
                    if (local_1d8 != (longlong *)0x0) {
                      FUN_18074b280();
                    }
                    plVar21 = plVar11 + lVar36 * 8;
                    local_1d8 = plVar11;
                    plStack_1d0 = plVar12;
                    local_1c8 = plVar21;
                    local_160 = plVar21;
                  }
                  lVar17 = plVar14[0x47];
                  lVar36 = plVar14[0x48];
                  if (local_248 < local_1b8) {
                    *local_248 = lVar17;
                    local_248[1] = lVar36;
                  }
                  else {
                    sVar27 = (longlong)local_248 - (longlong)local_180;
                    lVar23 = (longlong)sVar27 >> 4;
                    if (lVar23 == 0) {
                      lVar38 = 1;
LAB_1802c174d:
                      plVar14 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar38 << 4,3);
                    }
                    else {
                      lVar38 = lVar23 * 2;
                      if (lVar38 != 0) goto LAB_1802c174d;
                      plVar14 = (longlong *)0x0;
                    }
                    bVar41 = local_180 != local_248;
                    local_248 = plVar14;
                    if (bVar41) {
                      pvVar15 = memmove(plVar14,local_180,sVar27);
                      local_248 = (longlong *)((longlong)pvVar15 + lVar23 * 0x10);
                    }
                    *local_248 = lVar17;
                    local_248[1] = lVar36;
                    if (local_180 != (longlong *)0x0) {
                      FUN_18074b280();
                    }
                    local_1b8 = plVar14 + lVar38 * 2;
                    local_180 = plVar14;
                    local_170 = local_1b8;
                  }
                  plStack_178 = local_248 + 2;
                  local_234 = local_234 + 1;
                  lVar37 = lVar37 + 0x50;
                  plVar24 = *local_228;
                  plVar14 = local_240;
                  pplVar40 = local_228;
                  local_248 = plStack_178;
                } while ((ulonglong)(longlong)local_234 <
                         (ulonglong)(((longlong)local_228[1] - (longlong)plVar24) / 0x50));
              }
              plVar12 = local_158;
              uVar10 = *(undefined8 *)(DAT_180d91cf0 + 0x120);
              local_228 = &local_240;
              local_240 = local_158;
              (**(code **)(*local_158 + 0x28))(local_158);
              FUN_18019e190(uVar10,&local_240,&local_218,&local_1d8,&local_180);
            }
            uVar28 = 1 << ((char)local_res20 - (char)local_238 & 0x1fU);
            uVar18 = local_res20 + 1;
            if ((int)uVar18 < iVar39) {
              bVar3 = (byte)uVar18 & 0x1f;
              uVar31 = 1 << bVar3 | 1U >> 0x20 - bVar3;
              lVar17 = (longlong)pplVar40[1] - (longlong)*pplVar40;
              lVar37 = lVar17 >> 0x3f;
              lVar17 = lVar17 / 0x50 + lVar37;
              iVar35 = uVar18 - local_238;
              do {
                uVar33 = uVar18;
                uVar32 = local_1b0 + 1;
                puVar30 = (uint *)*pplVar40;
                iVar29 = 0;
                if (lVar17 != lVar37) {
                  do {
                    if ((*puVar30 & uVar31) == 0) goto LAB_1802c1aa5;
                    iVar29 = iVar29 + 1;
                    puVar30 = puVar30 + 0x14;
                  } while ((ulonglong)(longlong)iVar29 < (ulonglong)(lVar17 - lVar37));
                }
                uVar28 = uVar28 | 1 << ((byte)iVar35 & 0x1f);
                iVar35 = iVar35 + 1;
                uVar31 = uVar31 << 1 | (uint)((int)uVar31 < 0);
                uVar18 = uVar33 + 1;
                local_res20 = uVar33;
                local_1b0 = uVar32;
              } while ((int)(uVar33 + 1) < iVar39);
            }
LAB_1802c1aa5:
            pplVar16 = (longlong **)0x0;
            local_90 = (longlong *)0x0;
            local_a0 = plVar12;
            local_88 = uVar28;
            (**(code **)(*plVar12 + 0x28))(plVar12);
            pplVar40 = pplStack_1f0;
            local_a0 = (longlong *)0x0;
            local_90 = plVar12;
            if (pplStack_1f0 < local_1e8) {
              local_228 = pplStack_1f0;
              *pplStack_1f0 = plVar12;
              pplStack_1f0 = pplStack_1f0 + 2;
              (**(code **)(*plVar12 + 0x28))(plVar12);
              *(uint *)(pplVar40 + 1) = uVar28;
            }
            else {
              lVar37 = (longlong)pplStack_1f0 - (longlong)local_1f8 >> 4;
              if (lVar37 == 0) {
                lVar37 = 1;
LAB_1802c1b23:
                pplVar16 = (longlong **)
                           crash_write_memory_dump_core(DAT_180d9d9a8,lVar37 << 4,(undefined1)local_1e0);
                pplVar9 = pplVar16;
                pplVar40 = local_1f8;
              }
              else {
                lVar37 = lVar37 * 2;
                pplVar9 = pplVar16;
                pplVar40 = local_1f8;
                if (lVar37 != 0) goto LAB_1802c1b23;
              }
              for (; pplVar7 = pplVar9, pplVar40 != pplStack_1f0; pplVar40 = pplVar40 + 2) {
                *pplVar7 = *pplVar40;
                *pplVar40 = (longlong *)0x0;
                *(undefined4 *)(pplVar7 + 1) = *(undefined4 *)(pplVar40 + 1);
                pplVar9 = pplVar7 + 2;
                local_228 = pplVar7;
              }
              FUN_1802c2c20(pplVar7,&local_90);
              pplVar9 = pplStack_1f0;
              for (pplVar40 = local_1f8; local_228 = pplVar40, pplVar40 != pplVar9;
                  pplVar40 = pplVar40 + 2) {
                if (*pplVar40 != (longlong *)0x0) {
                  (**(code **)(**pplVar40 + 0x38))();
                }
              }
              if (local_1f8 != (longlong **)0x0) {
                FUN_18074b280(local_1f8);
              }
              local_1e8 = pplVar16 + lVar37 * 2;
              plVar12 = local_158;
              local_1f8 = pplVar16;
              pplStack_1f0 = pplVar7 + 2;
            }
            (**(code **)(*plVar12 + 0x38))(plVar12);
            local_1a0 = rglVarString::vftable;
            if (local_198 != (char *)0x0) {
              FUN_18074b280();
            }
            local_198 = (char *)0x0;
            local_188 = local_188 & 0xffffffff00000000;
            local_1a0 = rglString_base::vftable;
            (**(code **)(*plVar12 + 0x38))(plVar12);
            plVar24 = local_248;
            lVar37 = local_98;
            plVar25 = local_1b8;
          }
          local_1b0 = local_1b0 + 1;
          plVar12 = local_e0;
          uVar32 = local_d8;
          plVar11 = local_1a8;
          uVar18 = local_238;
        }
        local_230 = *(longlong *)(local_230 + 0x18);
        while (local_230 == 0) {
          plVar11 = plVar11 + 1;
          local_1a8 = plVar11;
          local_230 = *plVar11;
        }
      } while (local_230 != plVar12[uVar32]);
    }
    uVar34 = 0;
    plVar21 = (longlong *)(param_1 + 0x38);
    uVar32 = uVar34;
    uVar20 = uVar34;
    if (*(longlong *)(param_1 + 0x40) - *plVar21 >> 4 != 0) {
      do {
        *(undefined8 *)(*(longlong *)(uVar32 + *plVar21) + 0x1c8) = 0;
        uVar18 = (int)uVar20 + 1;
        uVar32 = uVar32 + 0x10;
        uVar20 = (ulonglong)uVar18;
      } while ((ulonglong)(longlong)(int)uVar18 <
               (ulonglong)(*(longlong *)(param_1 + 0x40) - *plVar21 >> 4));
    }
    FUN_1802c6230();
    uVar32 = uVar34;
    if ((longlong)pplStack_1f0 - (longlong)local_1f8 >> 4 != 0) {
      do {
        local_f8 = *(longlong **)(uVar34 + (longlong)local_1f8);
        if (local_f8 != (longlong *)0x0) {
          (**(code **)(*local_f8 + 0x28))();
        }
        FUN_1802b6650(param_1,*(undefined4 *)(uVar34 + 8 + (longlong)local_1f8),&local_f8,0);
        uVar18 = (int)uVar32 + 1;
        uVar34 = uVar34 + 0x10;
        uVar32 = (ulonglong)uVar18;
      } while ((ulonglong)(longlong)(int)uVar18 <
               (ulonglong)((longlong)pplStack_1f0 - (longlong)local_1f8 >> 4));
    }
    uVar32 = 0;
    if (local_f0 == 0) {
      FUN_1802b8050(param_1,param_1 + 0x214,1);
      lVar37 = *(longlong *)(param_1 + 0x28);
      if ((lVar37 != 0) &&
         (*(short *)(lVar37 + 0x2d8) = *(short *)(lVar37 + 0x2d8) + 1,
         *(longlong *)(lVar37 + 0x170) != 0)) {
        FUN_18034ba20();
      }
    }
    FUN_1802c5f00(&local_1f8);
    vector_release_pointers(&local_218);
    if (local_180 != (longlong *)0x0) {
      FUN_18074b280();
    }
    if (local_1d8 != (longlong *)0x0) {
      FUN_18074b280();
    }
    if (local_d8 != 0) {
      do {
        local_e0[uVar32] = 0;
        uVar32 = uVar32 + 1;
      } while (uVar32 < local_d8);
    }
    local_d0 = 0;
    if (local_150 != 0) {
      FUN_18074b280();
    }
    local_150 = 0;
  }
  if (*param_2 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1802c1e80 @ 0x1802c1e80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802c1e80(int *param_1,longlong *param_2)

{
  uint *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  byte bVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  uint uVar15;
  undefined8 *puVar16;
  uint *puVar17;
  ulonglong uVar18;
  uint *puVar19;
  longlong lVar20;
  ulonglong *puVar21;
  ulonglong uVar22;
  uint *puVar23;
  longlong lVar24;
  ulonglong uVar25;
  longlong lVar26;
  int iVar27;
  uint *puVar28;
  uint *puVar29;
  uint *puVar30;
  ulonglong *puVar31;
  uint uVar32;
  ulonglong uVar33;
  longlong lVar34;
  uint uVar35;
  ulonglong uVar36;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  int local_a8;
  uint local_a4;
  char local_a0 [4];
  uint local_9c;
  longlong *local_98;
  longlong *local_90;
  longlong local_88;
  longlong local_80;
  ulonglong *local_78;
  longlong lStack_70;
  ulonglong *local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  lVar26 = param_2[7];
  local_a8 = 0;
  if (param_2[8] - lVar26 >> 4 != 0) {
    local_88 = 0;
    local_90 = param_2;
    do {
      uVar15 = *(uint *)(lVar26 + 8 + local_88);
      lVar26 = *(longlong *)(lVar26 + local_88);
      local_a4 = uVar15;
      local_80 = lVar26;
      if (*(code **)(*param_2 + 0x168) == FUN_1802bf210) {
        local_98 = param_2 + 0x66;
      }
      else {
        local_98 = (longlong *)(**(code **)(*param_2 + 0x168))(param_2);
        param_2 = local_90;
      }
      iVar2 = *param_1;
      uVar33 = (ulonglong)iVar2;
      iVar27 = param_1[1];
      if (iVar2 < iVar27) {
        bVar7 = (byte)iVar2 & 0x1f;
        uVar35 = 1 << bVar7 | 1U >> 0x20 - bVar7;
        lVar34 = uVar33 << 5;
        do {
          if ((uVar15 & uVar35) != 0) {
            lVar20 = *(longlong *)(param_1 + 2);
            lVar3 = *(longlong *)(*(longlong *)(lVar26 + 0x1b8) + 0xa8);
            lVar4 = *(longlong *)(lVar20 + 8);
            uVar22 = *(ulonglong *)(lVar3 + 0xc);
            uVar8 = *(ulonglong *)(lVar3 + 0x14);
            uVar36 = uVar22 ^ uVar8;
            for (puVar31 = *(ulonglong **)
                            (lVar4 + (uVar36 % (ulonglong)*(uint *)(lVar20 + 0x10)) * 8);
                puVar31 != (ulonglong *)0x0; puVar31 = (ulonglong *)puVar31[3]) {
              if ((uVar22 == *puVar31) && (uVar8 == puVar31[1])) {
                if (puVar31 != (ulonglong *)0x0) {
                  lVar20 = *(longlong *)(lVar20 + 0x10);
                  goto LAB_1802c1fc3;
                }
                break;
              }
            }
            lVar20 = *(longlong *)(lVar20 + 0x10);
            puVar31 = *(ulonglong **)(lVar4 + lVar20 * 8);
LAB_1802c1fc3:
            if (puVar31 == *(ulonglong **)(lVar4 + lVar20 * 8)) {
              plVar5 = *(longlong **)(param_1 + 6);
              local_50 = (longlong)((int)plVar5[2] + 0xf) & 0xfffffffffffffff0;
              uVar15 = iVar27 * 0x20 + (int)local_50;
              *(uint *)(plVar5 + 2) = uVar15;
              if (uVar15 < 0x2001) {
                local_50 = *plVar5 + local_50;
              }
              else {
                local_50 = 0;
              }
              puVar31 = (ulonglong *)0x0;
              if (0 < param_1[1]) {
                puVar16 = (undefined8 *)(local_50 + 8);
                puVar21 = puVar31;
                do {
                  puVar6 = *(undefined8 **)(param_1 + 4);
                  uVar15 = (int)puVar21 + 1;
                  puVar21 = (ulonglong *)(ulonglong)uVar15;
                  puVar16[-1] = 0;
                  *puVar16 = 0;
                  puVar16[1] = 0;
                  puVar16[2] = *puVar6;
                  puVar16 = puVar16 + 4;
                } while ((int)uVar15 < param_1[1]);
              }
              lVar26 = *(longlong *)(param_1 + 2);
              uVar25 = uVar36 % (ulonglong)*(uint *)(lVar26 + 0x10);
              for (puVar21 = *(ulonglong **)(*(longlong *)(lVar26 + 8) + uVar25 * 8);
                  puVar21 != (ulonglong *)0x0; puVar21 = (ulonglong *)puVar21[3]) {
                if ((uVar22 == *puVar21) && (uVar8 == puVar21[1])) {
                  lVar20 = *(longlong *)(lVar26 + 8) + uVar25 * 8;
                  if (puVar21 != (ulonglong *)0x0) goto LAB_1802c214d;
                  break;
                }
              }
              plVar5 = *(longlong **)(lVar26 + 0x30);
              uVar18 = (longlong)((int)plVar5[2] + 0xf) & 0xfffffffffffffff0;
              uVar15 = (int)uVar18 + 0x20;
              *(uint *)(plVar5 + 2) = uVar15;
              if (uVar15 < 0x2001) {
                puVar31 = (ulonglong *)(*plVar5 + uVar18);
              }
              *puVar31 = uVar22;
              puVar31[1] = uVar8;
              local_b8 = 1;
              puVar31[2] = local_50;
              puVar31[3] = 0;
              local_60 = (ulonglong *)uVar22;
              uStack_58 = uVar8;
              FUN_180772c10(lVar26 + 0x20,local_a0,*(undefined4 *)(lVar26 + 0x10),
                            *(undefined4 *)(lVar26 + 0x18));
              if (local_a0[0] != '\0') {
                uVar25 = uVar36 % (ulonglong)local_9c;
                FUN_1802c74b0(lVar26,local_9c);
              }
              puVar31[3] = *(ulonglong *)(*(longlong *)(lVar26 + 8) + uVar25 * 8);
              *(ulonglong **)(*(longlong *)(lVar26 + 8) + uVar25 * 8) = puVar31;
              *(longlong *)(lVar26 + 0x18) = *(longlong *)(lVar26 + 0x18) + 1;
              puVar21 = puVar31;
              lVar20 = *(longlong *)(lVar26 + 8) + uVar25 * 8;
LAB_1802c214d:
              lStack_70 = lVar20;
              local_78 = puVar21;
              local_60 = local_78;
              uStack_58 = lStack_70;
              puVar31 = local_78;
              lVar26 = local_80;
              uVar15 = local_a4;
            }
            puVar31 = (ulonglong *)(puVar31[2] + lVar34);
            lVar20 = *local_98;
            lVar3 = local_98[1];
            puVar28 = (uint *)puVar31[1];
            lVar4 = local_98[2];
            lVar9 = local_98[3];
            lVar10 = local_98[4];
            lVar11 = local_98[5];
            lVar12 = local_98[6];
            lVar13 = local_98[7];
            if (puVar28 < (uint *)puVar31[2]) {
              puVar31[1] = (ulonglong)(puVar28 + 0x14);
              *puVar28 = uVar15;
              *(longlong *)(puVar28 + 1) = lVar20;
              *(longlong *)(puVar28 + 3) = lVar3;
              *(longlong *)(puVar28 + 5) = lVar4;
              *(longlong *)(puVar28 + 7) = lVar9;
              *(longlong *)(puVar28 + 9) = lVar10;
              *(longlong *)(puVar28 + 0xb) = lVar11;
              *(longlong *)(puVar28 + 0xd) = lVar12;
              *(longlong *)(puVar28 + 0xf) = lVar13;
              *(longlong *)(puVar28 + 0x12) = lVar26;
            }
            else {
              puVar29 = (uint *)*puVar31;
              lVar24 = ((longlong)puVar28 - (longlong)puVar29) / 0x50;
              if (lVar24 == 0) {
                lVar24 = 1;
LAB_1802c21eb:
                plVar5 = (longlong *)puVar31[3];
                uVar22 = (longlong)((int)plVar5[2] + 0xf) & 0xfffffffffffffff0;
                uVar32 = (int)lVar24 * 0x50 + (int)uVar22;
                *(uint *)(plVar5 + 2) = uVar32;
                if (uVar32 < 0x2001) {
                  puVar30 = (uint *)(*plVar5 + uVar22);
                }
                else {
                  puVar30 = (uint *)0x0;
                }
                puVar28 = (uint *)puVar31[1];
                puVar29 = (uint *)*puVar31;
              }
              else {
                lVar24 = lVar24 * 2;
                if (lVar24 != 0) goto LAB_1802c21eb;
                puVar30 = (uint *)0x0;
              }
              puVar17 = puVar30;
              if (puVar29 != puVar28) {
                puVar23 = puVar30 + 1;
                do {
                  puVar1 = puVar23 + 0x14;
                  *puVar17 = *(uint *)((longlong)puVar29 + (-4 - (longlong)puVar30) +
                                      (longlong)puVar23);
                  puVar17 = puVar17 + 0x14;
                  puVar16 = (undefined8 *)
                            ((longlong)puVar29 + (-0x50 - (longlong)puVar30) + (longlong)puVar1);
                  uVar14 = puVar16[1];
                  *(undefined8 *)puVar23 = *puVar16;
                  *(undefined8 *)(puVar23 + 2) = uVar14;
                  puVar16 = (undefined8 *)
                            ((longlong)puVar29 + (-0x40 - (longlong)puVar30) + (longlong)puVar1);
                  uVar14 = puVar16[1];
                  *(undefined8 *)(puVar23 + 4) = *puVar16;
                  *(undefined8 *)(puVar23 + 6) = uVar14;
                  puVar16 = (undefined8 *)
                            ((longlong)puVar29 + (-0x30 - (longlong)puVar30) + (longlong)puVar1);
                  uVar14 = puVar16[1];
                  *(undefined8 *)(puVar23 + 8) = *puVar16;
                  *(undefined8 *)(puVar23 + 10) = uVar14;
                  puVar16 = (undefined8 *)
                            ((longlong)puVar29 + (-0x20 - (longlong)puVar30) + (longlong)puVar1);
                  uVar14 = puVar16[1];
                  *(undefined8 *)(puVar23 + 0xc) = *puVar16;
                  *(undefined8 *)(puVar23 + 0xe) = uVar14;
                  *(undefined8 *)(puVar23 + 0x11) =
                       *(undefined8 *)
                        ((longlong)puVar29 + (-0xc - (longlong)puVar30) + (longlong)puVar1);
                  puVar19 = (uint *)((longlong)puVar23 +
                                    (longlong)puVar29 + (0x4c - (longlong)puVar30));
                  puVar23 = puVar1;
                } while (puVar19 != puVar28);
              }
              *puVar17 = uVar15;
              *(longlong *)(puVar17 + 1) = lVar20;
              *(longlong *)(puVar17 + 3) = lVar3;
              *(longlong *)(puVar17 + 5) = lVar4;
              *(longlong *)(puVar17 + 7) = lVar9;
              *(longlong *)(puVar17 + 9) = lVar10;
              *(longlong *)(puVar17 + 0xb) = lVar11;
              *(longlong *)(puVar17 + 0xd) = lVar12;
              *(longlong *)(puVar17 + 0xf) = lVar13;
              *(longlong *)(puVar17 + 0x12) = lVar26;
              puVar31[1] = (ulonglong)(puVar17 + 0x14);
              *puVar31 = (ulonglong)puVar30;
              puVar31[2] = (ulonglong)(puVar30 + lVar24 * 0x14);
            }
          }
          iVar27 = param_1[1];
          uVar32 = (int)uVar33 + 1;
          uVar33 = (ulonglong)uVar32;
          uVar35 = uVar35 << 1 | (uint)((int)uVar35 < 0);
          lVar34 = lVar34 + 0x20;
          param_2 = local_90;
        } while ((int)uVar32 < iVar27);
      }
      local_a8 = local_a8 + 1;
      lVar26 = param_2[7];
      local_88 = local_88 + 0x10;
    } while ((ulonglong)(longlong)local_a8 < (ulonglong)(param_2[8] - lVar26 >> 4));
  }
  return;
}




/* FUN_1802c2380 @ 0x1802c2380 */

void FUN_1802c2380(longlong *param_1,longlong *param_2)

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
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong *plVar18;
  longlong *plVar19;
  longlong *plVar20;
  float *pfVar21;
  longlong *plVar22;
  longlong *plVar23;
  longlong *plVar24;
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
  float fVar35;
  float fVar36;
  float fVar37;
  int local_res20;
  float local_218;
  float fStack_214;
  float fStack_210;
  float local_208;
  float fStack_204;
  float fStack_200;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  longlong local_1d8;
  float local_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  
  if (*(code **)(*param_2 + 0x168) == FUN_1802bf210) {
    plVar20 = param_2 + 0x66;
  }
  else {
    plVar20 = (longlong *)(**(code **)(*param_2 + 0x168))(param_2);
  }
  lVar14 = *plVar20;
  lVar15 = plVar20[2];
  fVar11 = *(float *)(plVar20 + 4);
  fVar12 = *(float *)((longlong)plVar20 + 0x24);
  fVar13 = *(float *)(plVar20 + 5);
  lVar16 = plVar20[6];
  lVar17 = plVar20[7];
  local_res20 = 0;
  lVar25 = param_2[7];
  if (param_2[8] - lVar25 >> 4 != 0) {
    local_1d8 = 0;
    fStack_200 = (float)plVar20[3];
    fStack_204 = (float)((ulonglong)lVar15 >> 0x20);
    fStack_210 = (float)plVar20[1];
    do {
      plVar20 = *(longlong **)(lVar25 + local_1d8);
      if (plVar20 != (longlong *)0x0) {
        (**(code **)(*plVar20 + 0x28))(plVar20);
      }
      uVar10 = *(undefined4 *)(lVar25 + 8 + local_1d8);
      fVar27 = *(float *)(plVar20 + 0x24);
      fVar28 = *(float *)((longlong)plVar20 + 0x124);
      fVar29 = *(float *)(plVar20 + 0x25);
      fVar30 = *(float *)(plVar20 + 0x26);
      fVar31 = *(float *)((longlong)plVar20 + 0x134);
      fVar1 = *(float *)(plVar20 + 0x27);
      fVar2 = *(float *)(plVar20 + 0x28);
      fVar3 = *(float *)((longlong)plVar20 + 0x144);
      fVar4 = *(float *)(plVar20 + 0x29);
      fVar5 = *(float *)(plVar20 + 0x2a);
      fVar6 = *(float *)((longlong)plVar20 + 0x154);
      fVar7 = *(float *)(plVar20 + 0x2b);
      fStack_1e0 = (float)lVar17;
      fStack_214 = (float)((ulonglong)lVar14 >> 0x20);
      fStack_1e4 = (float)((ulonglong)lVar16 >> 0x20);
      local_218 = (float)lVar14;
      local_208 = (float)lVar15;
      local_1e8 = (float)lVar16;
      fVar26 = fVar27 * fStack_210 + fVar28 * fStack_200 + fVar29 * fVar13;
      fVar36 = fVar27 * fStack_214 + fVar28 * fStack_204 + fVar29 * fVar12;
      fVar33 = fVar27 * local_218 + fVar28 * local_208 + fVar29 * fVar11;
      fVar27 = fVar30 * fStack_210 + fVar31 * fStack_200 + fVar1 * fVar13;
      fVar37 = fVar30 * fStack_214 + fVar31 * fStack_204 + fVar1 * fVar12;
      fVar29 = fVar30 * local_218 + fVar31 * local_208 + fVar1 * fVar11;
      fVar28 = fVar2 * fStack_210 + fVar3 * fStack_200 + fVar4 * fVar13;
      fVar30 = fVar2 * fStack_214 + fVar3 * fStack_204 + fVar4 * fVar12;
      fVar31 = fVar2 * local_218 + fVar3 * local_208 + fVar4 * fVar11;
      if (*(code **)(*param_1 + 0x168) == FUN_1802bf210) {
        pfVar21 = (float *)(param_1 + 0x66);
      }
      else {
        pfVar21 = (float *)(**(code **)(*param_1 + 0x168))(param_1);
      }
      fVar34 = (fVar5 * fStack_210 + fVar6 * fStack_200 + fVar7 * fVar13 + fStack_1e0) -
               pfVar21[0xe];
      fVar35 = (fVar5 * fStack_214 + fVar6 * fStack_204 + fVar7 * fVar12 + fStack_1e4) -
               pfVar21[0xd];
      fVar32 = (fVar5 * local_218 + fVar6 * local_208 + fVar7 * fVar11 + local_1e8) - pfVar21[0xc];
      fVar1 = pfVar21[9];
      fVar2 = pfVar21[8];
      fVar3 = pfVar21[10];
      fStack_f0 = fVar2 * fVar32 + fVar35 * fVar1 + fVar34 * fVar3;
      fVar4 = pfVar21[5];
      fVar5 = pfVar21[4];
      fVar6 = pfVar21[6];
      fStack_f4 = fVar5 * fVar32 + fVar35 * fVar4 + fVar34 * fVar6;
      fVar7 = pfVar21[1];
      fVar8 = *pfVar21;
      fVar9 = pfVar21[2];
      local_f8 = fVar8 * fVar32 + fVar35 * fVar7 + fVar34 * fVar9;
      uStack_ec = 0x7f7fffff;
      fStack_120 = fVar1 * fVar36 + fVar2 * fVar33 + fVar3 * fVar26;
      fStack_124 = fVar4 * fVar36 + fVar5 * fVar33 + fVar6 * fVar26;
      local_128 = fVar7 * fVar36 + fVar8 * fVar33 + fVar9 * fVar26;
      fStack_110 = fVar1 * fVar37 + fVar2 * fVar29 + fVar3 * fVar27;
      fStack_114 = fVar5 * fVar29 + fVar4 * fVar37 + fVar6 * fVar27;
      local_118 = fVar8 * fVar29 + fVar7 * fVar37 + fVar9 * fVar27;
      fStack_100 = pfVar21[9] * fVar30 + fVar2 * fVar31 + fVar3 * fVar28;
      fStack_104 = pfVar21[4] * fVar31 + fVar4 * fVar30 + fVar6 * fVar28;
      local_108 = fVar8 * fVar31 + fVar7 * fVar30 + fVar9 * fVar28;
      uStack_11c = 0x7f7fffff;
      uStack_10c = 0x7f7fffff;
      uStack_fc = 0x7f7fffff;
      mesh_set_transform(plVar20,&local_128);
      plVar20[0x39] = (longlong)param_1;
      plVar24 = (longlong *)param_1[8];
      if (plVar24 < (longlong *)param_1[9]) {
        param_1[8] = (longlong)(plVar24 + 2);
        *plVar24 = (longlong)plVar20;
        (**(code **)(*plVar20 + 0x28))(plVar20);
        *(undefined4 *)(plVar24 + 1) = uVar10;
      }
      else {
        plVar22 = (longlong *)param_1[7];
        lVar25 = (longlong)plVar24 - (longlong)plVar22 >> 4;
        if (lVar25 == 0) {
          lVar25 = 1;
LAB_1802c29f5:
          plVar18 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar25 << 4,(char)param_1[10]);
          plVar24 = (longlong *)param_1[8];
          plVar22 = (longlong *)param_1[7];
          plVar23 = plVar18;
          plVar19 = plVar22;
        }
        else {
          lVar25 = lVar25 * 2;
          if (lVar25 != 0) goto LAB_1802c29f5;
          plVar18 = (longlong *)0x0;
          plVar23 = plVar18;
          plVar19 = plVar22;
        }
        for (; plVar22 != plVar24; plVar22 = plVar22 + 2) {
          *plVar18 = *plVar22;
          *plVar22 = 0;
          *(int *)((longlong)plVar22 + (longlong)plVar23 + (8 - (longlong)plVar19)) =
               (int)plVar22[1];
          plVar18 = plVar18 + 2;
        }
        *plVar18 = (longlong)plVar20;
        (**(code **)(*plVar20 + 0x28))(plVar20);
        *(undefined4 *)(plVar18 + 1) = uVar10;
        plVar24 = (longlong *)param_1[8];
        plVar22 = (longlong *)param_1[7];
        if (plVar22 != plVar24) {
          do {
            if ((longlong *)*plVar22 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar22 + 0x38))();
            }
            plVar22 = plVar22 + 2;
          } while (plVar22 != plVar24);
          plVar22 = (longlong *)param_1[7];
        }
        if (plVar22 != (longlong *)0x0) {
          FUN_18074b280(plVar22);
        }
        param_1[7] = (longlong)plVar23;
        param_1[8] = (longlong)(plVar18 + 2);
        param_1[9] = (longlong)(plVar23 + lVar25 * 2);
      }
      (**(code **)(*plVar20 + 0x38))(plVar20);
      local_res20 = local_res20 + 1;
      local_1d8 = local_1d8 + 0x10;
      lVar25 = param_2[7];
    } while ((ulonglong)(longlong)local_res20 < (ulonglong)(param_2[8] - lVar25 >> 4));
  }
  if ((int)param_1[0xb] < (int)param_2[0xb]) {
    *(int *)(param_1 + 0xb) = (int)param_2[0xb];
  }
  if (*(code **)(*param_1 + 0x170) == FUN_1802b87a0) {
    FUN_1802b8050(param_1,(longlong)param_1 + 0x214,0);
  }
  else {
    (**(code **)(*param_1 + 0x170))(param_1);
  }
  lVar25 = param_1[5];
  if ((lVar25 != 0) &&
     (*(short *)(lVar25 + 0x2d8) = *(short *)(lVar25 + 0x2d8) + 1,
     *(longlong *)(lVar25 + 0x170) != 0)) {
    FUN_18034ba20();
  }
  return;
}




/* FUN_1802c2c20 @ 0x1802c2c20 */

longlong * FUN_1802c2c20(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_2;
  *param_1 = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  *(int *)(param_1 + 1) = (int)param_2[1];
  return param_1;
}




/* FUN_1802c2c70 @ 0x1802c2c70 */

void FUN_1802c2c70(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  iVar1 = (int)(*(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38) >> 4);
  lVar3 = (longlong)iVar1;
  if (0 < iVar1) {
    lVar2 = 0;
    do {
      mesh_evaluate_morph(*(undefined8 *)(lVar2 + *(longlong *)(param_1 + 0x38)));
      lVar2 = lVar2 + 0x10;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  return;
}




/* mesh_set_bending_flag @ 0x1802c2cd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 mesh_set_bending_flag(longlong param_1,undefined8 param_2,longlong param_3)

{
  undefined4 uVar1;
  longlong **pplVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  longlong *plVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  uint uVar13;
  ulonglong uVar14;
  int iVar15;
  undefined1 auStack_128 [32];
  undefined8 local_108;
  longlong *local_f0;
  longlong *local_e8;
  longlong *local_e0;
  longlong *local_d8;
  longlong *local_d0;
  longlong *local_c8;
  longlong **local_c0;
  longlong *local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_90 [72];
  ulonglong local_48;
  
  local_b0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  uVar14 = 0;
  if (0 < *(int *)(param_3 + 0xc0)) {
    lVar4 = resource_find_meta_mesh_warn(DAT_180d91db8,param_3 + 0xb0,0);
    pplVar2 = DAT_180d91d78;
    if (lVar4 != 0) {
      if (*(float *)(param_3 + 0x1b8) <= DAT_180b27698) {
        FUN_1802b62a0(lVar4,param_1,1);
      }
      else {
        iVar15 = (int)*(float *)(param_3 + 0x1b8);
        local_c0 = DAT_180d91d78;
        iVar3 = _Mtx_lock(DAT_180d91d78);
        if (iVar3 != 0) {
          std::_Throw_C_error(iVar3);
        }
        plVar9 = pplVar2[10];
        uVar7 = ((longlong)pplVar2[0xb] - (longlong)plVar9) / 0x18;
        if (uVar7 != 0) {
          plVar8 = plVar9 + 2;
          uVar11 = uVar14;
          do {
            if ((plVar8[-1] == lVar4) && ((int)*plVar8 == iVar15)) {
              FUN_1802b62a0(plVar9[(longlong)(int)uVar11 * 3],param_1,
                            CONCAT71((int7)(uVar11 >> 8),1));
              iVar3 = _Mtx_unlock(pplVar2);
              if (iVar3 != 0) {
                std::_Throw_C_error(iVar3);
              }
              goto LAB_1802c2fac;
            }
            uVar13 = (int)uVar11 + 1;
            uVar11 = (ulonglong)uVar13;
            plVar8 = plVar8 + 3;
          } while ((ulonglong)(longlong)(int)uVar13 < uVar7);
        }
        iVar3 = _Mtx_unlock(pplVar2);
        if (iVar3 != 0) {
          std::_Throw_C_error(iVar3);
        }
        puVar5 = (undefined8 *)FUN_1801b8b60(pplVar2,&local_b8,lVar4,iVar15);
        FUN_1802b62a0(*puVar5,param_1,1);
        if (local_b8 != (longlong *)0x0) {
          (**(code **)(*local_b8 + 0x38))();
        }
      }
      goto LAB_1802c2fac;
    }
  }
  lVar4 = *(longlong *)(param_3 + 0x98) - *(longlong *)(param_3 + 0x90);
  iVar15 = (int)(lVar4 >> 0x3f);
  iVar3 = (int)(lVar4 / 0x1a0) + iVar15;
  uVar7 = uVar14;
  uVar11 = uVar14;
  if (iVar3 != iVar15) {
    do {
      lVar4 = *(longlong *)(param_3 + 0x90);
      iVar10 = (int)uVar11;
      if (*(int *)(uVar7 + 0x70 + lVar4) == 0) {
        local_108 = 0;
        resource_find_mesh_warn(DAT_180d91db8,&local_c8,(longlong)iVar10 * 0x1a0 + lVar4,1);
        mesh_clone(local_c8,&local_d0);
        local_c0 = &local_d8;
        local_d8 = local_d0;
        if (local_d0 != (longlong *)0x0) {
          (**(code **)(*local_d0 + 0x28))();
        }
        FUN_1802b6650(param_1,*(undefined4 *)(uVar7 + 0x58 + *(longlong *)(param_3 + 0x90)),
                      &local_d8,1);
        plVar9 = local_c8;
        if (local_d0 != (longlong *)0x0) {
          (**(code **)(*local_d0 + 0x38))();
          plVar9 = local_c8;
        }
      }
      else {
        uVar6 = FUN_1803b4bf0(param_2,(longlong)iVar10 * 0x1a0 + lVar4);
        mesh_clone(uVar6,&local_e0);
        local_c0 = &local_e8;
        local_e8 = local_e0;
        if (local_e0 != (longlong *)0x0) {
          (**(code **)(*local_e0 + 0x28))();
        }
        FUN_1802b6650(param_1,*(undefined4 *)(uVar7 + 0x58 + *(longlong *)(param_3 + 0x90)),
                      &local_e8,1);
        plVar9 = local_e0;
      }
      if (plVar9 != (longlong *)0x0) {
        (**(code **)(*plVar9 + 0x38))();
      }
      uVar7 = uVar7 + 0x1a0;
      uVar11 = (ulonglong)(iVar10 + 1U);
    } while (iVar10 + 1U < (uint)(iVar3 - iVar15));
  }
LAB_1802c2fac:
  lVar4 = *(longlong *)(param_1 + 0x38);
  if (*(longlong *)(param_1 + 0x40) - lVar4 >> 4 != 0) {
    do {
      lVar12 = uVar14 * 0x1a0 + *(longlong *)(param_3 + 0x90);
      lVar4 = *(longlong *)(lVar4 + uVar14 * 0x10);
      if ((*(uint *)(lVar12 + 0x5c) >> 8 & 1) != 0) {
        material_copy(*(undefined8 *)(lVar4 + 0x1b8),&local_f0);
        plVar9 = local_f0;
        local_a8 = rglConstString<64>::vftable;
        local_a0 = local_90;
        local_90[0] = '\0';
        local_98 = 0x10;
        strcpy_s(local_90,0x40,"use_mesh_bending");
        uVar7 = shader_parse_flag(plVar9[0x3d],&local_a8,0);
        plVar9[0x28] = plVar9[0x28] | uVar7;
        FUN_18026a1f0(plVar9);
        *(undefined2 *)((longlong)plVar9 + 0x3c9) = 0xffff;
        local_a8 = rglString_base::vftable;
        mesh_set_material(lVar4,&local_f0);
        if (local_f0 != (longlong *)0x0) {
          (**(code **)(*local_f0 + 0x38))();
        }
      }
      *(byte *)(lVar4 + 0xfd) = *(byte *)(lVar4 + 0xfd) | 1;
      *(longlong *)(lVar12 + 400) = lVar4;
      uVar14 = (ulonglong)((int)uVar14 + 1);
      lVar4 = *(longlong *)(param_1 + 0x38);
    } while (uVar14 < (ulonglong)(*(longlong *)(param_1 + 0x40) - lVar4 >> 4));
  }
  *(undefined4 *)(param_1 + 0x318) = *(undefined4 *)(param_3 + 0x1bc);
  LOCK();
  uVar1 = *(undefined4 *)(param_1 + 0x310);
  *(undefined4 *)(param_1 + 0x310) = *(undefined4 *)(param_3 + 0x1c0);
  UNLOCK();
  return CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),1);
}




/* FUN_1802c3120 @ 0x1802c3120 */

void FUN_1802c3120(longlong *param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5
                  )

{
  undefined8 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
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
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  longlong *local_res18;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 local_68 [64];
  
  if ((param_5 >> 2 & 1) == 0) {
    if ((param_5 & 10) != 0) {
      uVar1 = *(undefined8 *)(param_3 + 0x60);
      *(undefined8 *)((longlong)param_1 + 0x214) = *(undefined8 *)(param_3 + 0x58);
      *(undefined8 *)((longlong)param_1 + 0x21c) = uVar1;
      uVar1 = *(undefined8 *)(param_3 + 0x70);
      *(undefined8 *)((longlong)param_1 + 0x224) = *(undefined8 *)(param_3 + 0x68);
      *(undefined8 *)((longlong)param_1 + 0x22c) = uVar1;
      uVar1 = *(undefined8 *)(param_3 + 0x80);
      *(undefined8 *)((longlong)param_1 + 0x234) = *(undefined8 *)(param_3 + 0x78);
      *(undefined8 *)((longlong)param_1 + 0x23c) = uVar1;
      *(undefined4 *)((longlong)param_1 + 0x244) = *(undefined4 *)(param_3 + 0x88);
      uVar8 = *(undefined4 *)(param_3 + 0x18);
      uVar9 = *(undefined4 *)(param_3 + 0x1c);
      uVar10 = *(undefined4 *)(param_3 + 0x20);
      uVar11 = *(undefined4 *)(param_3 + 0x24);
      uVar12 = *(undefined4 *)(param_3 + 0x28);
      uVar13 = *(undefined4 *)(param_3 + 0x2c);
      uVar14 = *(undefined4 *)(param_3 + 0x30);
      uVar15 = *(undefined4 *)(param_3 + 0x34);
      uVar16 = *(undefined4 *)(param_3 + 0x38);
      uVar17 = *(undefined4 *)(param_3 + 0x3c);
      uVar18 = *(undefined4 *)(param_3 + 0x40);
      uVar19 = *(undefined4 *)(param_3 + 0x44);
      uVar20 = *(undefined4 *)(param_3 + 0x48);
      uVar21 = *(undefined4 *)(param_3 + 0x4c);
      uVar22 = *(undefined4 *)(param_3 + 0x50);
      uVar23 = *(undefined4 *)(param_3 + 0x54);
      local_a8 = uVar8;
      uStack_a4 = uVar9;
      uStack_a0 = uVar10;
      uStack_9c = uVar11;
      local_98 = uVar12;
      uStack_94 = uVar13;
      uStack_90 = uVar14;
      uStack_8c = uVar15;
      local_88 = uVar16;
      uStack_84 = uVar17;
      uStack_80 = uVar18;
      uStack_7c = uVar19;
      local_78 = uVar20;
      uStack_74 = uVar21;
      uStack_70 = uVar22;
      uStack_6c = uVar23;
      if (param_4 != 0) {
        puVar3 = (undefined4 *)
                 FUN_1803b1360(param_5 & 10,local_68,&local_a8,param_4 + 0x18,
                               DAT_180b26e1c -
                               (*(float *)(param_2 + 0x13c) - *(float *)(param_2 + 0x144)) /
                               *(float *)(param_2 + 0x13c));
        uVar8 = *puVar3;
        uVar9 = puVar3[1];
        uVar10 = puVar3[2];
        uVar11 = puVar3[3];
        uVar12 = puVar3[4];
        uVar13 = puVar3[5];
        uVar14 = puVar3[6];
        uVar15 = puVar3[7];
        uVar16 = puVar3[8];
        uVar17 = puVar3[9];
        uVar18 = puVar3[10];
        uVar19 = puVar3[0xb];
        uVar20 = puVar3[0xc];
        uVar21 = puVar3[0xd];
        uVar22 = puVar3[0xe];
        uVar23 = puVar3[0xf];
      }
      *(undefined4 *)(param_1 + 0x66) = uVar8;
      *(undefined4 *)((longlong)param_1 + 0x334) = uVar9;
      *(undefined4 *)(param_1 + 0x67) = uVar10;
      *(undefined4 *)((longlong)param_1 + 0x33c) = uVar11;
      *(undefined4 *)(param_1 + 0x68) = uVar12;
      *(undefined4 *)((longlong)param_1 + 0x344) = uVar13;
      *(undefined4 *)(param_1 + 0x69) = uVar14;
      *(undefined4 *)((longlong)param_1 + 0x34c) = uVar15;
      *(undefined4 *)(param_1 + 0x6a) = uVar16;
      *(undefined4 *)((longlong)param_1 + 0x354) = uVar17;
      *(undefined4 *)(param_1 + 0x6b) = uVar18;
      *(undefined4 *)((longlong)param_1 + 0x35c) = uVar19;
      *(undefined4 *)(param_1 + 0x6c) = uVar20;
      *(undefined4 *)((longlong)param_1 + 0x364) = uVar21;
      *(undefined4 *)(param_1 + 0x6d) = uVar22;
      *(undefined4 *)((longlong)param_1 + 0x36c) = uVar23;
      *(undefined1 *)(param_1 + 100) = 0;
      *(undefined4 *)(param_1 + 0x42) = *(undefined4 *)(param_3 + 0x14);
      local_res18 = (longlong *)(param_1[8] - param_1[7] >> 4);
      uVar5 = 0;
      uVar2 = (uint)local_res18;
      if (uVar2 != 0) {
        lVar7 = 0;
        do {
          uVar6 = (ulonglong)uVar5;
          if ((ulonglong)((*(longlong *)(param_3 + 0x98) - *(longlong *)(param_3 + 0x90)) / 0x1a0)
              <= uVar6) break;
          if ((param_4 == 0) ||
             ((ulonglong)((*(longlong *)(param_4 + 0x98) - *(longlong *)(param_4 + 0x90)) / 0x1a0)
              <= uVar6)) {
            lVar4 = 0;
          }
          else {
            lVar4 = uVar6 * 0x1a0 + *(longlong *)(param_4 + 0x90);
          }
          tableau_register_meshes(*(longlong *)(param_3 + 0x90) + uVar6 * 0x1a0,param_2,
                        *(undefined8 *)(lVar7 + param_1[7]),param_5,lVar4);
          uVar5 = uVar5 + 1;
          lVar7 = lVar7 + 0x10;
        } while (uVar5 < uVar2);
      }
      (**(code **)(*param_1 + 0x108))(param_1,param_3 + 0x1b8);
    }
    if (((param_5 >> 4 & 1) != 0) && (0 < *(int *)(param_3 + 0x170))) {
      local_res18 = (longlong *)0x0;
      FUN_1803a6d00(param_2,&local_res18,param_3 + 0x160);
      if (local_res18 != (longlong *)0x0) {
        (**(code **)(*local_res18 + 0x38))();
      }
    }
  }
  return;
}




/* mesh_copy @ 0x1802c33c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong mesh_copy(longlong *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  char *pcVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  ulonglong uVar11;
  longlong lVar12;
  uint uVar13;
  int iVar14;
  longlong lVar15;
  ulonglong uVar16;
  char *pcVar17;
  bool bVar18;
  undefined1 auStack_538 [32];
  uint local_518;
  undefined ***local_510;
  undefined8 local_508;
  undefined **local_500;
  char *local_4f8;
  uint local_4f0;
  longlong local_4e0;
  undefined8 local_4d8;
  undefined **local_4c8;
  char *local_4c0;
  undefined4 local_4b8;
  char local_4b0 [136];
  undefined **local_428;
  char *local_420;
  undefined4 local_418;
  char local_410 [136];
  undefined **local_388 [34];
  undefined **local_278;
  longlong local_270;
  undefined4 local_260;
  longlong local_258 [4];
  longlong local_238 [4];
  longlong local_218 [6];
  undefined **local_1e8 [34];
  undefined **local_d8;
  longlong local_d0;
  undefined4 local_c0;
  longlong local_b8 [4];
  longlong local_98 [4];
  longlong local_78 [6];
  ulonglong local_48;
  
  local_4d8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_538;
  lVar8 = 0;
  local_518 = 0;
  local_508 = param_2;
  uVar5 = crash_write_dump(DAT_180d9d9a8,0x1c8,8,3);
  lVar6 = FUN_1803b93d0(uVar5);
  local_4e0 = lVar6;
  FUN_180722e70(&local_500,param_1 + 0x3e);
  while ((0 < (int)local_4f0 && (pcVar7 = strstr(local_4f8,"(copy)"), pcVar7 != (char *)0x0))) {
    iVar14 = 6;
    iVar4 = (int)pcVar7 - (int)local_4f8;
    if (local_4f0 < iVar4 + 6U) {
      iVar14 = local_4f0 - iVar4;
    }
    uVar13 = iVar4 + iVar14;
    if (uVar13 < local_4f0) {
      lVar12 = (longlong)(int)uVar13;
      do {
        local_4f8[lVar12 - iVar14] = local_4f8[lVar12];
        uVar13 = uVar13 + 1;
        lVar12 = lVar12 + 1;
      } while (uVar13 < local_4f0);
    }
    local_4f0 = local_4f0 - iVar14;
    local_4f8[local_4f0] = '\0';
  }
  *(undefined4 *)(lVar6 + 0x10) = 0;
  pcVar7 = "";
  if (local_4f8 != (char *)0x0) {
    pcVar7 = local_4f8;
  }
  (**(code **)(*(longlong *)(lVar6 + 0xb0) + 0x10))((longlong *)(lVar6 + 0xb0),pcVar7);
  uVar5 = *(undefined8 *)((longlong)param_1 + 0x21c);
  *(undefined8 *)(lVar6 + 0x58) = *(undefined8 *)((longlong)param_1 + 0x214);
  *(undefined8 *)(lVar6 + 0x60) = uVar5;
  uVar5 = *(undefined8 *)((longlong)param_1 + 0x22c);
  *(undefined8 *)(lVar6 + 0x68) = *(undefined8 *)((longlong)param_1 + 0x224);
  *(undefined8 *)(lVar6 + 0x70) = uVar5;
  uVar5 = *(undefined8 *)((longlong)param_1 + 0x23c);
  *(undefined8 *)(lVar6 + 0x78) = *(undefined8 *)((longlong)param_1 + 0x234);
  *(undefined8 *)(lVar6 + 0x80) = uVar5;
  *(undefined4 *)(lVar6 + 0x88) = *(undefined4 *)((longlong)param_1 + 0x244);
  lVar12 = param_1[0x67];
  *(longlong *)(lVar6 + 0x18) = param_1[0x66];
  *(longlong *)(lVar6 + 0x20) = lVar12;
  lVar12 = param_1[0x69];
  *(longlong *)(lVar6 + 0x28) = param_1[0x68];
  *(longlong *)(lVar6 + 0x30) = lVar12;
  uVar1 = *(undefined4 *)((longlong)param_1 + 0x354);
  lVar12 = param_1[0x6b];
  uVar2 = *(undefined4 *)((longlong)param_1 + 0x35c);
  *(int *)(lVar6 + 0x38) = (int)param_1[0x6a];
  *(undefined4 *)(lVar6 + 0x3c) = uVar1;
  *(int *)(lVar6 + 0x40) = (int)lVar12;
  *(undefined4 *)(lVar6 + 0x44) = uVar2;
  uVar1 = *(undefined4 *)((longlong)param_1 + 0x364);
  lVar12 = param_1[0x6d];
  uVar2 = *(undefined4 *)((longlong)param_1 + 0x36c);
  *(int *)(lVar6 + 0x48) = (int)param_1[0x6c];
  *(undefined4 *)(lVar6 + 0x4c) = uVar1;
  *(int *)(lVar6 + 0x50) = (int)lVar12;
  *(undefined4 *)(lVar6 + 0x54) = uVar2;
  *(int *)(lVar6 + 0x14) = (int)param_1[0x42];
  lVar12 = param_1[0x77];
  if (lVar12 == 0) {
    local_428 = rglConstString<128>::vftable;
    local_420 = local_410;
    local_410[0] = '\0';
    local_418 = 0;
    strcpy_s(local_410,0x80,"");
    uVar13 = 1;
    local_518 = 1;
    pcVar7 = local_420;
  }
  else {
    local_4c8 = rglConstString<128>::vftable;
    local_4c0 = local_4b0;
    local_4b0[0] = '\0';
    local_4b8 = *(undefined4 *)(lVar12 + 0x20);
    pcVar7 = "";
    if (*(char **)(lVar12 + 0x18) != (char *)0x0) {
      pcVar7 = *(char **)(lVar12 + 0x18);
    }
    strcpy_s(local_4b0,0x80,pcVar7);
    uVar13 = 2;
    local_518 = 2;
    pcVar7 = local_4c0;
  }
  pcVar17 = "";
  if (pcVar7 != (char *)0x0) {
    pcVar17 = pcVar7;
  }
  (**(code **)(*(longlong *)(lVar6 + 0x160) + 0x10))((longlong *)(lVar6 + 0x160),pcVar17);
  if ((uVar13 & 2) != 0) {
    local_518 = uVar13 & 0xfffffffd;
    local_4c8 = rglString_base::vftable;
    uVar13 = local_518;
  }
  if ((uVar13 & 1) != 0) {
    local_518 = uVar13 & 0xfffffffe;
    local_428 = rglString_base::vftable;
  }
  *(undefined4 *)(lVar6 + 0x8c) = 0;
  if ((undefined **)*param_1 == rglMeta_mesh::vftable) {
    if ((param_1[8] - param_1[7] & 0xfffffffffffffff0U) != 0) {
      lVar8 = *(longlong *)param_1[7];
    }
  }
  else {
    lVar8 = (*(code *)((undefined **)*param_1)[0x31])(param_1);
  }
  lVar12 = *(longlong *)(lVar8 + 0x1b0);
  if (*(longlong *)(lVar8 + 0x1b0) == 0) {
    lVar12 = lVar8;
  }
  *(undefined4 *)(lVar6 + 0x1b8) = *(undefined4 *)(lVar12 + 0x2d0);
  bVar18 = 0 < (int)local_4f0;
  if (0 < (int)local_4f0) {
    lVar8 = resource_find_meta_mesh_warn(DAT_180d91db8,&local_500);
    if ((bVar18) && (lVar8 != 0)) {
      bVar18 = true;
      iVar4 = (int)(*(longlong *)(lVar8 + 0x40) - *(longlong *)(lVar8 + 0x38) >> 4);
      if (0 < iVar4) {
        lVar12 = 0;
        plVar10 = (longlong *)param_1[7];
        lVar8 = *(longlong *)(lVar8 + 0x38) - (longlong)plVar10;
        do {
          lVar15 = *(longlong *)(lVar8 + (longlong)plVar10);
          lVar9 = *(longlong *)(lVar15 + 0x1b0);
          if (lVar9 == 0) {
            lVar9 = lVar15;
          }
          if (((*(longlong *)(*plVar10 + 0x1b0) != 0) || (lVar9 != 0)) ||
             (*(float *)(*plVar10 + 0x2d4) != 0.0)) goto LAB_1802c3956;
          lVar12 = lVar12 + 1;
          plVar10 = plVar10 + 2;
        } while (lVar12 < iVar4);
      }
      param_2 = local_508;
      if (0 < iVar4 + -1) {
        lVar8 = 0;
        lVar12 = 0;
        do {
          FUN_1802b55d0(local_1e8);
          FUN_1802b55d0(local_388);
          tableau_component_init(local_1e8,local_508,*(undefined8 *)(lVar12 + param_1[7]));
          tableau_component_init(local_388,local_508,*(undefined8 *)(lVar12 + 0x10 + param_1[7]));
          cVar3 = FUN_1803a68c0(local_1e8,local_388);
          if (cVar3 != '\0') {
            bVar18 = false;
            FUN_1802c3ad0(local_388);
            FUN_1802c3ad0(local_1e8);
            param_2 = local_508;
            break;
          }
          local_510 = (undefined ***)local_218;
          if (local_218[0] != 0) {
            FUN_18074b280();
          }
          local_510 = (undefined ***)local_238;
          if (local_238[0] != 0) {
            FUN_18074b280();
          }
          local_510 = (undefined ***)local_258;
          if (local_258[0] != 0) {
            FUN_18074b280();
          }
          local_510 = &local_278;
          local_278 = rglVarString::vftable;
          if (local_270 != 0) {
            FUN_18074b280();
          }
          local_270 = 0;
          local_260 = 0;
          local_278 = rglString_base::vftable;
          local_388[0] = rglString_base::vftable;
          local_510 = (undefined ***)local_78;
          if (local_78[0] != 0) {
            FUN_18074b280();
          }
          local_510 = (undefined ***)local_98;
          if (local_98[0] != 0) {
            FUN_18074b280();
          }
          local_510 = (undefined ***)local_b8;
          if (local_b8[0] != 0) {
            FUN_18074b280();
          }
          local_510 = &local_d8;
          local_d8 = rglVarString::vftable;
          if (local_d0 != 0) {
            FUN_18074b280();
          }
          local_d0 = 0;
          local_c0 = 0;
          local_d8 = rglString_base::vftable;
          local_510 = local_1e8;
          local_1e8[0] = rglString_base::vftable;
          lVar8 = lVar8 + 1;
          lVar12 = lVar12 + 0x10;
          param_2 = local_508;
        } while (lVar8 < iVar4 + -1);
      }
    }
    else {
LAB_1802c3956:
      bVar18 = false;
    }
  }
  plVar10 = (longlong *)(lVar6 + 0x90);
  FUN_1802c6450(plVar10);
  *(bool *)(lVar6 + 0x1c4) = bVar18;
  if (bVar18 == false) {
    uVar11 = param_1[8] - param_1[7] >> 4;
    uVar16 = uVar11 & 0xffffffff;
    FUN_1802c62b0(plVar10,uVar11 & 0xffffffff);
    uVar5 = local_508;
    lVar6 = local_4e0;
    if ((int)uVar11 != 0) {
      lVar12 = 0;
      lVar8 = 0;
      lVar15 = 0;
      do {
        tableau_component_init(*plVar10 + lVar15,uVar5,*(undefined8 *)(lVar8 + param_1[7]));
        *(undefined4 *)(lVar12 + 0x58 + *plVar10) = *(undefined4 *)(lVar8 + 8 + param_1[7]);
        lVar15 = lVar15 + 0x1a0;
        lVar8 = lVar8 + 0x10;
        lVar12 = lVar12 + 0x1a0;
        uVar16 = uVar16 - 1;
        lVar6 = local_4e0;
      } while (uVar16 != 0);
    }
  }
  else if (param_1[8] - param_1[7] >> 4 != 0) {
    FUN_1802c62b0(plVar10,1);
    tableau_component_init(*plVar10,param_2,*(undefined8 *)param_1[7]);
  }
  *(int *)(lVar6 + 0x1bc) = (int)param_1[99];
  *(int *)(lVar6 + 0x1c0) = (int)param_1[0x62];
  local_500 = rglVarString::vftable;
  if (local_4f8 != (char *)0x0) {
    FUN_18074b280();
  }
  return lVar6;
}




/* FUN_1802c3ad0 @ 0x1802c3ad0 */

void FUN_1802c3ad0(undefined8 *param_1)

{
  if (param_1[0x2e] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x2a] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x26] != 0) {
    FUN_18074b280();
  }
  param_1[0x22] = rglVarString::vftable;
  if (param_1[0x23] != 0) {
    FUN_18074b280();
  }
  param_1[0x23] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  param_1[0x22] = rglString_base::vftable;
  *param_1 = rglString_base::vftable;
  return;
}




/* FUN_1802c3b90 @ 0x1802c3b90 */

bool FUN_1802c3b90(undefined8 param_1,longlong param_2,longlong param_3)

{
  byte *pbVar1;
  longlong lVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  
  lVar9 = param_3;
  cVar3 = FUN_1802b5550(param_2 + 0x58,param_3 + 0x58);
  if (cVar3 == '\0') {
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | 8;
  }
  fVar13 = DAT_180b26854;
  cVar4 = FUN_1802c7b20(param_2 + 0x18,lVar9 + 0x18);
  if (cVar4 == '\0') {
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | 8;
  }
  bVar11 = *(int *)(param_2 + 0x14) != *(int *)(lVar9 + 0x14);
  if (bVar11) {
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | 8;
  }
  bVar11 = bVar11 || (cVar4 == '\0' || cVar3 == '\0');
  iVar8 = *(int *)(param_2 + 0x170);
  iVar7 = *(int *)(lVar9 + 0x170);
  if (iVar8 == iVar7) {
    if (iVar8 != 0) {
      pbVar5 = *(byte **)(param_2 + 0x168);
      lVar9 = *(longlong *)(lVar9 + 0x168) - (longlong)pbVar5;
      do {
        pbVar1 = pbVar5 + lVar9;
        iVar7 = (uint)*pbVar5 - (uint)*pbVar1;
        if (iVar7 != 0) break;
        pbVar5 = pbVar5 + 1;
      } while (*pbVar1 != 0);
    }
LAB_1802c3c3d:
    if (iVar7 == 0) goto LAB_1802c3c46;
  }
  else if (iVar8 == 0) goto LAB_1802c3c3d;
  *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | 0x10;
  bVar11 = true;
LAB_1802c3c46:
  fVar12 = *(float *)(param_2 + 0x1b8) - *(float *)(param_3 + 0x1b8);
  if ((fVar12 <= DAT_180b275c4) || (fVar13 <= fVar12)) {
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | 8;
    bVar11 = true;
  }
  lVar9 = *(longlong *)(param_2 + 0x90);
  lVar6 = *(longlong *)(param_2 + 0x98) - lVar9;
  lVar2 = lVar6 >> 0x3f;
  lVar6 = lVar6 / 0x1a0 + lVar2;
  if ((lVar6 - lVar2 == (*(longlong *)(param_3 + 0x98) - *(longlong *)(param_3 + 0x90)) / 0x1a0) &&
     (iVar8 = 0, lVar6 != lVar2)) {
    uVar10 = 0;
    do {
      cVar3 = FUN_1803a68c0(uVar10 * 0x1a0 + lVar9,*(longlong *)(param_3 + 0x90) + uVar10 * 0x1a0);
      if (cVar3 != '\0') {
        *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | 8;
        bVar11 = true;
      }
      lVar9 = *(longlong *)(param_2 + 0x90);
      iVar8 = iVar8 + 1;
      uVar10 = (ulonglong)iVar8;
    } while (uVar10 < (ulonglong)((*(longlong *)(param_2 + 0x98) - lVar9) / 0x1a0));
  }
  return bVar11;
}




/* FUN_1802c3d60 @ 0x1802c3d60 */

/* WARNING: Removing unreachable block (ram,0x0001802c4336) */
/* WARNING: Type propagation algorithm not settling */

void FUN_1802c3d60(longlong ******param_1,longlong *******param_2)

{
  longlong *****ppppplVar1;
  longlong *****ppppplVar2;
  longlong ****pppplVar3;
  longlong ***ppplVar4;
  undefined4 uVar5;
  longlong *******ppppppplVar6;
  longlong lVar7;
  longlong *******ppppppplVar8;
  undefined8 uVar9;
  longlong *******ppppppplVar10;
  longlong **pplVar11;
  longlong ******pppppplVar12;
  undefined1 *puVar13;
  longlong ***ppplVar14;
  longlong *****ppppplVar15;
  longlong **pplVar16;
  longlong *******ppppppplVar17;
  int iVar18;
  longlong **pplVar19;
  longlong lVar20;
  ulonglong uVar21;
  longlong *plVar22;
  longlong lVar23;
  undefined4 uVar24;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  longlong *******local_res10;
  longlong *******local_res18;
  longlong *******local_res20;
  longlong local_c8;
  longlong *******local_b8;
  int local_b0;
  longlong *******local_a8;
  longlong **local_a0;
  longlong *******local_98;
  longlong *******local_90;
  longlong *******local_88;
  longlong *******local_80;
  longlong *******local_78;
  longlong *******local_70;
  uint local_68;
  undefined8 local_60;
  longlong *******local_58;
  
  local_60 = 0xfffffffffffffffe;
  ppppppplVar8 = (longlong *******)param_1[6][4];
  pppppplVar12 = (longlong ******)&DAT_180a6d643;
  if (ppppppplVar8[3] != (longlong ******)0x0) {
    pppppplVar12 = ppppppplVar8[3];
  }
  local_res10 = param_2;
  local_res20 = ppppppplVar8;
  (*(code *)param_1[0x10][2])(param_1 + 0x10,pppppplVar12);
  *(undefined4 *)(param_1 + 0xd) = *(undefined4 *)(ppppppplVar8 + 1);
  uVar24 = (*(code *)param_1[0x23][2])(param_1 + 0x23);
  *(undefined4 *)(param_1[0x79] + 5) = *(undefined4 *)(ppppppplVar8 + 0xe);
  if (((ppppppplVar8[6] != DAT_180a6f210) || (ppppppplVar8[7] != DAT_180a6f218)) &&
     (lVar7 = FUN_1802950e0(param_1[6]), uVar24 = extraout_XMM0_Da, lVar7 != 0)) {
    uVar24 = (*(code *)param_1[0x23][2])(param_1 + 0x23);
  }
  lVar7 = (longlong)param_1[8] - (longlong)param_1[7] >> 4;
  local_68 = *(uint *)(param_1 + 10);
  if (lVar7 == 0) {
    ppppppplVar8 = (longlong *******)0x0;
  }
  else {
    ppppppplVar8 = (longlong *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 << 4,local_68 & 0xff);
    uVar24 = extraout_XMM0_Da_00;
  }
  local_70 = ppppppplVar8 + lVar7 * 2;
  ppppplVar1 = param_1[8];
  ppppplVar2 = param_1[7];
  ppppppplVar17 = ppppppplVar8;
  local_80 = ppppppplVar8;
  local_78 = ppppppplVar8;
  for (ppppplVar15 = ppppplVar2; ppppplVar15 != ppppplVar1; ppppplVar15 = ppppplVar15 + 2) {
    pppppplVar12 = (longlong ******)*ppppplVar15;
    *ppppppplVar17 = pppppplVar12;
    local_res10 = ppppppplVar17;
    if (pppppplVar12 != (longlong ******)0x0) {
      uVar24 = (*(code *)(*pppppplVar12)[5])();
    }
    *(undefined4 *)((longlong)ppppplVar15 + (longlong)ppppppplVar8 + (8 - (longlong)ppppplVar2)) =
         *(undefined4 *)(ppppplVar15 + 1);
    ppppppplVar17 = ppppppplVar17 + 2;
  }
  local_78 = ppppppplVar17;
  if ((*(char *)((longlong)param_1 + 0x322) != '\0') && (*(char *)param_1[6][0x11][1] == '\0')) {
    iVar18 = 0;
    uVar21 = (longlong)ppppppplVar17 - (longlong)ppppppplVar8 >> 4;
    ppppppplVar10 = ppppppplVar8;
    if (uVar21 != 0) {
      do {
        local_res18 = (longlong *******)&local_res10;
        local_res10 = (longlong *******)*ppppppplVar10;
        if (local_res10 != (longlong *******)0x0) {
          uVar24 = (*(code *)(*local_res10)[5])();
        }
        uVar24 = resource_remove_warn(uVar24,&local_res10);
        iVar18 = iVar18 + 1;
        ppppppplVar10 = ppppppplVar10 + 2;
      } while ((ulonglong)(longlong)iVar18 < uVar21);
    }
  }
  FUN_1802c6230(param_1 + 7);
  *(undefined4 *)(param_1 + 0xb) = 0;
  ppppplVar1 = param_1[5];
  if ((ppppplVar1 != (longlong *****)0x0) &&
     (*(short *)(ppppplVar1 + 0x5b) = *(short *)(ppppplVar1 + 0x5b) + 1,
     ppppplVar1[0x2e] != (longlong ****)0x0)) {
    FUN_18034ba20();
  }
  lVar7 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) *
                 SEXT816((longlong)local_res20[9] - (longlong)local_res20[8]),8) +
          ((longlong)local_res20[9] - (longlong)local_res20[8]);
  lVar23 = (longlong)(int)((longlong)ppppppplVar17 - (longlong)ppppppplVar8 >> 4);
  lVar7 = (longlong)((int)((ulonglong)lVar7 >> 8) - (int)(lVar7 >> 0x3f));
  if (0 < lVar7) {
    local_c8 = 0;
    ppppppplVar10 = local_res20;
    do {
      pplVar19 = (longlong **)0x0;
      plVar22 = (longlong *)((longlong)ppppppplVar10[8] + local_c8);
      if ((char)plVar22[0x2a] != '\0') {
        pplVar11 = pplVar19;
        ppppppplVar10 = ppppppplVar8;
        pplVar16 = (longlong **)0xffffffffffffffff;
        if (0 < lVar23) {
          do {
            if (((*ppppppplVar10)[0x17] == (longlong *****)*plVar22) &&
               (pplVar16 = pplVar11, (*ppppppplVar10)[0x18] == (longlong *****)plVar22[1])) break;
            pplVar11 = (longlong **)((longlong)pplVar11 + 1);
            ppppppplVar10 = ppppppplVar10 + 2;
            pplVar16 = (longlong **)0xffffffffffffffff;
          } while ((longlong)pplVar11 < lVar23);
        }
        local_res18 = (longlong *******)0x0;
        if (pplVar16 == (longlong **)0xffffffffffffffff) {
          uVar9 = crash_write_dump(DAT_180d9d9a8,0x300,0x10);
          ppppppplVar10 = (longlong *******)mesh_construct(uVar9,0,1);
          if (ppppppplVar10 != (longlong *******)0x0) {
            local_a8 = ppppppplVar10;
            (*(code *)(*ppppppplVar10)[5])(ppppppplVar10);
          }
          local_a8 = (longlong *******)0x0;
          puVar13 = &DAT_180a6d643;
          if ((undefined1 *)plVar22[3] != (undefined1 *)0x0) {
            puVar13 = (undefined1 *)plVar22[3];
          }
          local_res18 = ppppppplVar10;
          (*(code *)ppppppplVar10[2][2])(ppppppplVar10 + 2,puVar13);
          uVar24 = *(undefined4 *)((longlong)plVar22 + 4);
          lVar20 = plVar22[1];
          uVar5 = *(undefined4 *)((longlong)plVar22 + 0xc);
          *(int *)(ppppppplVar10 + 0x17) = (int)*plVar22;
          *(undefined4 *)((longlong)ppppppplVar10 + 0xbc) = uVar24;
          *(int *)(ppppppplVar10 + 0x18) = (int)lVar20;
          *(undefined4 *)((longlong)ppppppplVar10 + 0xc4) = uVar5;
          if (*(char *)((longlong)param_1 + 0x322) == '\0') {
            iVar18 = 0;
            lVar20 = 0;
            pppplVar3 = param_1[6][0x16];
            ppplVar4 = pppplVar3[7];
            ppplVar14 = ppplVar4;
            if ((longlong)pppplVar3[8] - (longlong)ppplVar4 >> 4 != 0) {
              do {
                if (((*ppplVar14)[0x17] == (longlong *)*plVar22) &&
                   ((*ppplVar14)[0x18] == (longlong *)plVar22[1])) {
                  pplVar19 = ppplVar4[lVar20 * 2];
                  break;
                }
                iVar18 = iVar18 + 1;
                lVar20 = lVar20 + 1;
                ppplVar14 = ppplVar14 + 2;
              } while ((ulonglong)(longlong)iVar18 <
                       (ulonglong)((longlong)pppplVar3[8] - (longlong)ppplVar4 >> 4));
            }
            local_a0 = pplVar19;
            if (pplVar19 != (longlong **)0x0) {
              (*(code *)(*pplVar19)[5])(pplVar19);
            }
            mesh_set_edit_data(ppppppplVar10,&local_a0);
            if (pplVar19 != (longlong **)0x0) {
              (*(code *)(*pplVar19)[7])(pplVar19);
            }
          }
        }
        else {
          ppppppplVar10 = (longlong *******)ppppppplVar8[(longlong)pplVar16 * 2];
          if (ppppppplVar10 != (longlong *******)0x0) {
            local_98 = ppppppplVar10;
            (*(code *)(*ppppppplVar10)[5])(ppppppplVar10);
          }
          local_98 = (longlong *******)0x0;
          local_res18 = ppppppplVar10;
          mesh_wait_and_clear_edits(ppppppplVar10);
        }
        ppppppplVar10[0x15] = (longlong ******)param_1[6];
        lVar20 = DAT_180d91db8;
        if ((*(char *)((longlong)param_1 + 0x322) != '\0') && (*(char *)param_1[6][0x11][1] == '\0')
           ) {
          iVar18 = (*(code *)(*ppppppplVar10)[0xd])(ppppppplVar10);
          *(undefined1 *)((longlong)ppppppplVar10 + 0xb2) = 1;
          FUN_1802f1180((longlong)iVar18 * 0x98 + lVar20 + 8,ppppppplVar10);
        }
        render_warn_material_not_found_for_mesh(ppppppplVar10,0,plVar22);
        local_58 = (longlong *******)&local_res10;
        local_res10 = ppppppplVar10;
        (*(code *)(*ppppppplVar10)[5])(ppppppplVar10);
        ppppppplVar6 = local_res10;
        local_88 = (longlong *******)&local_res10;
        lVar20 = plVar22[0x2d];
        local_b8 = (longlong *******)0x0;
        local_90 = local_res10;
        if (local_res10 != (longlong *******)0x0) {
          (*(code *)(*local_res10)[5])(local_res10);
        }
        local_90 = (longlong *******)0x0;
        local_b8 = ppppppplVar6;
        local_b0 = 1 << ((byte)(int)lVar20 & 0x1f);
        FUN_1802c6010(param_1 + 7,&local_b8);
        local_res10[0x39] = param_1;
        iVar18 = (int)lVar20 + 1;
        if (*(int *)(param_1 + 0xb) < iVar18) {
          *(int *)(param_1 + 0xb) = iVar18;
        }
        if (local_b8 != (longlong *******)0x0) {
          (*(code *)(*local_b8)[7])();
        }
        if (local_res10 != (longlong *******)0x0) {
          (*(code *)(*local_res10)[7])();
        }
        (*(code *)(*ppppppplVar10)[7])(ppppppplVar10);
        ppppppplVar10 = local_res20;
      }
      local_c8 = local_c8 + 0x170;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  lVar7 = 0;
  iVar18 = (int)((longlong)param_1[8] - (longlong)param_1[7] >> 4);
  lVar23 = (longlong)iVar18;
  if (0 < iVar18) {
    local_res20 = (longlong *******)&local_res10;
    do {
      local_88 = (longlong *******)&local_res10;
      local_res10 = (longlong *******)0x0;
      local_res18 = *(longlong ********)(*(longlong *)(lVar7 + (longlong)param_1[7]) + 0x118);
      *(undefined8 *)(*(longlong *)(lVar7 + (longlong)param_1[7]) + 0x118) = 0;
      if (local_res18 != (longlong *******)0x0) {
        (*(code *)(*local_res18)[7])();
      }
      if (local_res10 != (longlong *******)0x0) {
        (*(code *)(*local_res10)[7])();
      }
      *(undefined1 *)(*(longlong *)(lVar7 + (longlong)param_1[7]) + 0x2e1) = 0;
      *(undefined1 *)(*(longlong *)(lVar7 + (longlong)param_1[7]) + 0x2f1) = 0;
      lVar7 = lVar7 + 0x10;
      lVar23 = lVar23 + -1;
    } while (lVar23 != 0);
  }
  *(int *)(param_1[0x79] + 2) = *(int *)(param_1[0x79] + 2) + 1;
  FUN_1802b9990(param_1);
  ppppppplVar10 = ppppppplVar8;
  if ((*param_1)[0x2e] == (longlong ****)FUN_1802b87a0) {
    FUN_1802b8050(param_1,(longlong)param_1 + 0x214,0);
  }
  else {
    (*(code *)(*param_1)[0x2e])(param_1);
  }
  for (; local_res10 = ppppppplVar10, ppppppplVar10 != ppppppplVar17;
      ppppppplVar10 = ppppppplVar10 + 2) {
    if (*ppppppplVar10 != (longlong ******)0x0) {
      (*(code *)(**ppppppplVar10)[7])();
    }
  }
  if (ppppppplVar8 != (longlong *******)0x0) {
    FUN_18074b280(ppppppplVar8);
  }
  return;
}




/* FUN_1802c4440 @ 0x1802c4440 */

void FUN_1802c4440(longlong param_1,undefined1 param_2)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar1 = 0;
  uVar3 = uVar1;
  if (*(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38) >> 4 != 0) {
    do {
      uVar2 = (int)uVar3 + 1;
      *(undefined1 *)(*(longlong *)(uVar1 + *(longlong *)(param_1 + 0x38)) + 0xf8) = param_2;
      uVar1 = uVar1 + 0x10;
      uVar3 = (ulonglong)uVar2;
    } while ((ulonglong)(longlong)(int)uVar2 <
             (ulonglong)(*(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38) >> 4));
  }
  return;
}




/* FUN_1802c44f0 @ 0x1802c44f0 */

undefined8 FUN_1802c44f0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong *plVar3;
  int iVar4;
  
  plVar3 = (longlong *)param_1[7];
  iVar4 = 0;
  uVar2 = param_1[8] - (longlong)plVar3 >> 4;
  if (uVar2 != 0) {
    do {
      if (*plVar3 == param_2) {
        *(undefined8 *)(param_2 + 0x1c8) = 0;
        FUN_1802c6180(param_1 + 7,(longlong)iVar4 * 0x10 + param_1[7]);
        if (*(code **)(*param_1 + 0x170) == FUN_1802b87a0) {
          FUN_1802b8050(param_1,(longlong)param_1 + 0x214,0);
        }
        else {
          (**(code **)(*param_1 + 0x170))(param_1);
        }
        lVar1 = param_1[5];
        if (lVar1 != 0) {
          *(short *)(lVar1 + 0x2d8) = *(short *)(lVar1 + 0x2d8) + 1;
          if (*(longlong *)(lVar1 + 0x170) != 0) {
            FUN_18034ba20();
          }
        }
        return 1;
      }
      iVar4 = iVar4 + 1;
      plVar3 = plVar3 + 2;
    } while ((ulonglong)(longlong)iVar4 < uVar2);
  }
  return 0;
}




/* FUN_1802c45a0 @ 0x1802c45a0 */

ulonglong FUN_1802c45a0(longlong param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong *puVar6;
  
  puVar6 = *(ulonglong **)(param_1 + 0x38);
  uVar4 = *(longlong *)(param_1 + 0x40) - (longlong)puVar6 >> 4;
  iVar2 = (int)uVar4;
  if (0 < iVar2) {
    lVar5 = 0;
    iVar1 = *(int *)(DAT_180d91da8 + 0x5b0);
    do {
      uVar4 = *puVar6;
      if (iVar1 != -1) {
        if (iVar1 == 0) {
          uVar3 = *(uint *)(uVar4 + 0x100) >> 4;
        }
        else {
          if (iVar1 != 1) goto LAB_1802c45f2;
          uVar3 = *(uint *)(uVar4 + 0x100) >> 0x16;
        }
        uVar4 = (ulonglong)uVar3;
        if ((uVar3 & 1) != 0) {
          return CONCAT71((uint7)(uint3)(uVar3 >> 8),1);
        }
      }
LAB_1802c45f2:
      lVar5 = lVar5 + 1;
      puVar6 = puVar6 + 2;
    } while (lVar5 < iVar2);
  }
  return uVar4 & 0xffffffffffffff00;
}




/* FUN_1802c4610 @ 0x1802c4610 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802c4610(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  char *_Src;
  undefined1 auStack_1c8 [32];
  uint local_1a8;
  longlong *local_1a0;
  longlong **local_198;
  undefined8 local_190;
  longlong *local_188;
  longlong **local_180;
  undefined **local_178;
  char *local_170;
  undefined4 local_168;
  char local_160 [136];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [136];
  ulonglong local_38;
  
  local_190 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  local_1a8 = 0;
  lVar1 = *(longlong *)(param_1 + 0x3c8);
  local_198 = &local_1a0;
  local_1a0 = (longlong *)*param_2;
  local_188 = param_2;
  if (local_1a0 != (longlong *)0x0) {
    (**(code **)(*local_1a0 + 0x28))();
  }
  plVar2 = local_1a0;
  local_180 = &local_1a0;
  if (*(longlong **)(lVar1 + 0x18) != local_1a0) {
    local_198 = (longlong **)local_1a0;
    if (local_1a0 != (longlong *)0x0) {
      (**(code **)(*local_1a0 + 0x28))(local_1a0);
    }
    local_198 = *(longlong ***)(lVar1 + 0x18);
    *(longlong **)(lVar1 + 0x18) = plVar2;
    if (local_198 != (longlong **)0x0) {
      (*(code *)(*local_198)[7])();
    }
    *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + 1;
  }
  if (local_1a0 != (longlong *)0x0) {
    (**(code **)(*local_1a0 + 0x38))();
  }
  lVar1 = *param_2;
  if (lVar1 == 0) {
    local_178 = rglConstString<128>::vftable;
    local_170 = local_160;
    local_160[0] = '\0';
    local_168 = 0;
    strcpy_s(local_160,0x80,"");
    uVar5 = 2;
    local_1a8 = 2;
    pcVar3 = local_170;
    uVar4 = local_168;
  }
  else {
    local_d8 = rglConstString<128>::vftable;
    local_d0 = local_c0;
    local_c0[0] = '\0';
    local_c8 = *(undefined4 *)(lVar1 + 0x48);
    pcVar3 = "";
    if (*(char **)(lVar1 + 0x40) != (char *)0x0) {
      pcVar3 = *(char **)(lVar1 + 0x40);
    }
    strcpy_s(local_c0,0x80,pcVar3);
    uVar5 = 1;
    local_1a8 = 1;
    pcVar3 = local_d0;
    uVar4 = local_c8;
  }
  *(undefined4 *)(param_1 + 0x90) = uVar4;
  _Src = "";
  if (pcVar3 != (char *)0x0) {
    _Src = pcVar3;
  }
  strcpy_s(*(char **)(param_1 + 0x88),0x80,_Src);
  if ((uVar5 & 2) != 0) {
    local_1a8 = uVar5 & 0xfffffffd;
    local_178 = rglString_base::vftable;
    uVar5 = local_1a8;
  }
  if ((uVar5 & 1) != 0) {
    local_1a8 = uVar5 & 0xfffffffe;
    local_d8 = rglString_base::vftable;
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




/* FUN_1802c4830 @ 0x1802c4830 */

void FUN_1802c4830(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  undefined ***pppuVar4;
  undefined **ppuVar5;
  bool bVar6;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  longlong **local_res20;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined **local_88;
  longlong local_80;
  undefined4 local_78;
  ulonglong local_70;
  undefined **local_68;
  longlong local_60;
  undefined4 local_50;
  
  uVar8 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_1 + 0x3c8);
  local_res18 = &local_res8;
  local_res8 = (longlong *)*param_2;
  local_res10 = param_2;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  plVar3 = local_res8;
  local_res20 = &local_res8;
  if (*(longlong **)(lVar1 + 0x20) != local_res8) {
    local_res18 = (longlong **)local_res8;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))(local_res8);
    }
    local_res18 = *(longlong ***)(lVar1 + 0x20);
    *(longlong **)(lVar1 + 0x20) = plVar3;
    if (local_res18 != (longlong **)0x0) {
      (*(code *)(*local_res18)[7])();
    }
    *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + 1;
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  bVar6 = *param_2 == 0;
  if (bVar6) {
    local_88 = rglVarString::vftable;
    local_70 = 0;
    local_80 = 0;
    local_78 = 0;
    pppuVar4 = &local_88;
    uVar7 = 2;
  }
  else {
    pppuVar4 = (undefined ***)FUN_180722e70(&local_68,*param_2 + 0x1f0);
    uVar7 = 1;
  }
  lVar1 = local_80;
  pcVar2 = *(code **)(*(longlong *)(param_1 + 0x118) + 0x10);
  ppuVar5 = (undefined **)&DAT_180a6d643;
  if (pppuVar4[1] != (undefined **)0x0) {
    ppuVar5 = pppuVar4[1];
  }
  (*pcVar2)((longlong *)(param_1 + 0x118),ppuVar5,pcVar2,param_4,uVar7,uVar8);
  if (bVar6) {
    local_88 = rglVarString::vftable;
    if (lVar1 != 0) {
      FUN_18074b280(lVar1);
    }
    local_80 = 0;
    local_70 = local_70 & 0xffffffff00000000;
    local_88 = rglString_base::vftable;
  }
  if (!bVar6) {
    local_68 = rglVarString::vftable;
    if (local_60 != 0) {
      FUN_18074b280();
    }
    local_60 = 0;
    local_50 = 0;
    local_68 = rglString_base::vftable;
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




/* FUN_1802c49d0 @ 0x1802c49d0 */

undefined8 *
FUN_1802c49d0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,0x13,param_3,param_4,0,0xfffffffffffffffe);
  uVar2 = s_meta_mesh_component_180aecc80._8_8_;
  pcVar1 = (char *)param_2[1];
  *(undefined8 *)pcVar1 = s_meta_mesh_component_180aecc80._0_8_;
  *(undefined8 *)(pcVar1 + 8) = uVar2;
  *(undefined4 *)(pcVar1 + 0x10) = s_meta_mesh_component_180aecc80._16_4_;
  *(undefined4 *)(param_2 + 2) = 0x13;
  return param_2;
}




/* FUN_1802c4a50 @ 0x1802c4a50 */

void FUN_1802c4a50(longlong param_1,longlong param_2)

{
  char cVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 uVar8;
  char *pcVar9;
  char *pcVar10;
  uint *puVar11;
  undefined4 *puVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong *local_res8;
  longlong *local_res10;
  undefined **local_f8;
  void *local_f0;
  uint local_e8;
  undefined8 local_e0;
  undefined **local_d8;
  longlong local_d0;
  undefined4 local_c8;
  ulonglong local_c0;
  undefined **local_b8;
  longlong local_b0;
  undefined4 local_a8;
  ulonglong local_a0;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  ulonglong local_70;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_f8 = rglVarString::vftable;
  local_e0 = 0;
  local_f0 = (void *)0x0;
  local_e8 = 0;
  uVar2 = **(uint **)(param_2 + 8);
  puVar11 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar11;
  if (uVar2 != 0) {
    (*(code *)rglVarString::vftable[3])(&local_f8,puVar11,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
  }
  lVar5 = resource_find_meta_mesh_warn(DAT_180d91db8,&local_f8,1);
  uVar2 = local_e8;
  if (lVar5 == 0) {
    uVar13 = (ulonglong)local_e8;
    if (local_f0 != (void *)0x0) {
      FUN_180722b50(param_1 + 0x1f0,uVar13);
    }
    if (uVar2 != 0) {
      memcpy(*(void **)(param_1 + 0x1f8),local_f0,uVar13);
    }
    *(uint *)(param_1 + 0x200) = uVar2;
    if (*(longlong *)(param_1 + 0x1f8) != 0) {
      *(undefined1 *)(uVar13 + *(longlong *)(param_1 + 0x1f8)) = 0;
    }
    *(undefined4 *)(param_1 + 0x20c) = local_e0._4_4_;
  }
  else {
    FUN_1802b62a0(lVar5,param_1,1);
  }
  uVar13 = 0;
  *(undefined4 *)(param_1 + 0x324) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  puVar12 = (undefined4 *)((longlong)&local_88 + 4);
  uVar14 = 4;
  pcVar10 = *(char **)(param_2 + 8);
  do {
    pcVar9 = pcVar10;
    puVar12[-1] = *(undefined4 *)pcVar9;
    *puVar12 = *(undefined4 *)(pcVar9 + 4);
    puVar12[1] = *(undefined4 *)(pcVar9 + 8);
    puVar12[2] = *(undefined4 *)(pcVar9 + 0xc);
    pcVar10 = pcVar9 + 0x10;
    puVar12 = puVar12 + 4;
    uVar14 = uVar14 - 1;
  } while (uVar14 != 0);
  *(char **)(param_2 + 8) = pcVar10;
  cVar1 = *pcVar10;
  puVar11 = (uint *)(pcVar9 + 0x11);
  *(uint **)(param_2 + 8) = puVar11;
  if (cVar1 != '\0') {
    local_d8 = rglVarString::vftable;
    local_d0 = 0;
    local_c8 = 0;
    uVar2 = *puVar11;
    *(char **)(param_2 + 8) = pcVar9 + 0x15;
    local_c0 = uVar14;
    if (uVar2 != 0) {
      (*(code *)rglVarString::vftable[3])(&local_d8,pcVar9 + 0x15,uVar2);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    }
    plVar6 = (longlong *)resource_find_material_warn(DAT_180d91db8,&local_res10,&local_d8,1);
    plVar6 = (longlong *)*plVar6;
    if (plVar6 != (longlong *)0x0) {
      local_res8 = plVar6;
      (**(code **)(*plVar6 + 0x28))(plVar6);
    }
    local_res8 = *(longlong **)(param_1 + 0x3b8);
    *(longlong **)(param_1 + 0x3b8) = plVar6;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    local_d8 = rglVarString::vftable;
    if (local_d0 != 0) {
      FUN_18074b280();
    }
    local_d0 = 0;
    local_c0 = local_c0 & 0xffffffff00000000;
    local_d8 = rglString_base::vftable;
    puVar11 = *(uint **)(param_2 + 8);
  }
  uVar2 = *puVar11;
  lVar5 = (longlong)(int)uVar2;
  *(uint **)(param_2 + 8) = puVar11 + 1;
  uVar14 = uVar13;
  if (0 < (int)uVar2) {
    do {
      if ((ulonglong)(longlong)(int)uVar13 <
          (ulonglong)(*(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38) >> 4)) {
        lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x38) + uVar14);
      }
      else {
        uVar8 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,9);
        lVar7 = mesh_construct(uVar8,0,1);
      }
      local_88 = rglVarString::vftable;
      local_70 = 0;
      local_80 = 0;
      local_78 = 0;
      uVar2 = **(uint **)(param_2 + 8);
      puVar11 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar11;
      if (uVar2 != 0) {
        (*(code *)rglVarString::vftable[3])(&local_88,puVar11,uVar2);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
      }
      local_b8 = rglVarString::vftable;
      local_a0 = 0;
      local_b0 = 0;
      local_a8 = 0;
      uVar2 = **(uint **)(param_2 + 8);
      puVar11 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar11;
      if (uVar2 != 0) {
        (*(code *)rglVarString::vftable[3])(&local_b8,puVar11,uVar2);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
      }
      uVar8 = resource_find_material_warn(DAT_180d91db8,&local_res8,&local_b8,1);
      mesh_set_material(lVar7,uVar8);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      puVar3 = *(undefined8 **)(param_2 + 8);
      uVar8 = *puVar3;
      uVar4 = puVar3[1];
      *(undefined8 **)(param_2 + 8) = puVar3 + 2;
      *(undefined8 *)(lVar7 + 0x238) = uVar8;
      *(undefined8 *)(lVar7 + 0x240) = uVar4;
      puVar3 = *(undefined8 **)(param_2 + 8);
      uVar8 = *puVar3;
      uVar4 = puVar3[1];
      *(undefined8 **)(param_2 + 8) = puVar3 + 2;
      *(undefined8 *)(lVar7 + 0x238) = uVar8;
      *(undefined8 *)(lVar7 + 0x240) = uVar4;
      puVar3 = *(undefined8 **)(param_2 + 8);
      uVar8 = *puVar3;
      uVar4 = puVar3[1];
      *(undefined8 **)(param_2 + 8) = puVar3 + 2;
      *(undefined8 *)(lVar7 + 0x2a8) = uVar8;
      *(undefined8 *)(lVar7 + 0x2b0) = uVar4;
      puVar3 = *(undefined8 **)(param_2 + 8);
      uVar8 = *puVar3;
      uVar4 = puVar3[1];
      *(undefined8 **)(param_2 + 8) = puVar3 + 2;
      *(undefined8 *)(lVar7 + 0x2b8) = uVar8;
      *(undefined8 *)(lVar7 + 0x2c0) = uVar4;
      puVar12 = *(undefined4 **)(param_2 + 8);
      *(undefined4 *)(*(longlong *)(lVar7 + 0x268) + 0x10) = *puVar12;
      *(undefined4 **)(param_2 + 8) = puVar12 + 1;
      plVar6 = (longlong *)(*(longlong *)(lVar7 + 0x268) + 0x20);
      uVar2 = puVar12[1];
      puVar12 = puVar12 + 2;
      *(undefined4 **)(param_2 + 8) = puVar12;
      if (uVar2 != 0) {
        (**(code **)(*plVar6 + 0x18))(plVar6,puVar12,uVar2);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
        puVar12 = *(undefined4 **)(param_2 + 8);
      }
      *(undefined4 *)(*(longlong *)(lVar7 + 0x268) + 0x44) = *puVar12;
      *(undefined4 **)(param_2 + 8) = puVar12 + 1;
      *(undefined4 *)(*(longlong *)(lVar7 + 0x268) + 0x48) = puVar12[1];
      *(undefined4 **)(param_2 + 8) = puVar12 + 2;
      *(undefined4 *)(*(longlong *)(lVar7 + 0x268) + 0x4c) = puVar12[2];
      *(undefined4 **)(param_2 + 8) = puVar12 + 3;
      *(undefined4 *)(*(longlong *)(lVar7 + 0x268) + 0x54) = puVar12[3];
      *(undefined4 **)(param_2 + 8) = puVar12 + 4;
      *(undefined4 *)(*(longlong *)(lVar7 + 0x268) + 0x58) = puVar12[4];
      *(undefined4 **)(param_2 + 8) = puVar12 + 5;
      *(undefined4 *)(*(longlong *)(lVar7 + 0x268) + 0x5c) = puVar12[5];
      *(undefined4 **)(param_2 + 8) = puVar12 + 6;
      *(undefined4 *)(*(longlong *)(lVar7 + 0x268) + 0x60) = puVar12[6];
      *(undefined4 **)(param_2 + 8) = puVar12 + 7;
      *(undefined4 *)(*(longlong *)(lVar7 + 0x268) + 100) = puVar12[7];
      *(undefined4 **)(param_2 + 8) = puVar12 + 8;
      *(undefined4 *)(*(longlong *)(lVar7 + 0x268) + 0x68) = puVar12[8];
      *(undefined4 **)(param_2 + 8) = puVar12 + 9;
      *(undefined4 *)(*(longlong *)(lVar7 + 0x268) + 0x6c) = puVar12[9];
      *(undefined4 **)(param_2 + 8) = puVar12 + 10;
      local_b8 = rglVarString::vftable;
      if (local_b0 != 0) {
        FUN_18074b280();
      }
      local_b0 = 0;
      local_a0 = local_a0 & 0xffffffff00000000;
      local_b8 = rglString_base::vftable;
      local_88 = rglVarString::vftable;
      if (local_80 != 0) {
        FUN_18074b280();
      }
      local_80 = 0;
      local_70 = local_70 & 0xffffffff00000000;
      local_88 = rglString_base::vftable;
      uVar13 = (ulonglong)((int)uVar13 + 1);
      lVar5 = lVar5 + -1;
      uVar14 = uVar14 + 0x10;
    } while (lVar5 != 0);
  }
  local_f8 = rglVarString::vftable;
  if (local_f0 != (void *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* mesh_copy_2 @ 0x1802c5070 */

void mesh_copy_2(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  char *_Str;
  char *pcVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined1 *_Src;
  longlong lVar13;
  int iVar14;
  longlong *plVar15;
  int iVar16;
  longlong lVar17;
  uint *puVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong lVar21;
  longlong lVar22;
  undefined **local_60;
  char *local_58;
  uint local_50;
  undefined8 local_48;
  
  uVar7 = (**(code **)(*param_1 + 0x98))(param_1,&local_60,param_3,param_4,0xfffffffffffffffe);
  FUN_180735fa0(param_2,uVar7);
  local_60 = rglVarString::vftable;
  if (local_58 != (char *)0x0) {
    FUN_18074b280();
  }
  lVar21 = 0;
  local_58 = (char *)0x0;
  local_48 = (ulonglong)local_48._4_4_ << 0x20;
  local_60 = rglString_base::vftable;
  FUN_180735fa0(param_2,param_1 + 0x3e);
  uVar2 = *(undefined4 *)((longlong)param_1 + 0x324);
  puVar11 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar11 + (4 - *param_2));
    puVar11 = (undefined4 *)param_2[1];
  }
  *puVar11 = uVar2;
  puVar11 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar11;
  if ((undefined **)*param_1 == rglMeta_mesh::vftable) {
    plVar15 = param_1 + 0x66;
  }
  else {
    plVar15 = (longlong *)(*(code *)((undefined **)*param_1)[0x2d])(param_1);
    puVar11 = (undefined4 *)param_2[1];
  }
  lVar22 = 4;
  do {
    lVar13 = 4;
    do {
      lVar8 = *plVar15;
      if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar11 + (4 - *param_2));
        puVar11 = (undefined4 *)param_2[1];
      }
      *puVar11 = (int)lVar8;
      puVar11 = (undefined4 *)(param_2[1] + 4);
      param_2[1] = (longlong)puVar11;
      plVar15 = (longlong *)((longlong)plVar15 + 4);
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    lVar22 = lVar22 + -1;
  } while (lVar22 != 0);
  lVar22 = param_1[0x77];
  if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,(longlong)puVar11 + (1 - *param_2));
    puVar11 = (undefined4 *)param_2[1];
  }
  *(bool *)puVar11 = lVar22 != 0;
  param_2[1] = param_2[1] + 1;
  piVar12 = (int *)param_2[1];
  if (lVar22 != 0) {
    FUN_180735fa0(param_2,param_1[0x77] + 0x10);
    piVar12 = (int *)param_2[1];
  }
  lVar22 = param_1[8];
  lVar13 = param_1[7];
  if ((ulonglong)((*param_2 - (longlong)piVar12) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar12 + (4 - *param_2));
    piVar12 = (int *)param_2[1];
  }
  iVar14 = (int)(lVar22 - lVar13 >> 4);
  *piVar12 = iVar14;
  param_2[1] = param_2[1] + 4;
  lVar22 = (longlong)iVar14;
  if (0 < iVar14) {
    do {
      lVar13 = *(longlong *)(lVar21 + param_1[7]);
      FUN_180735fa0(param_2,lVar13 + 0x10);
      lVar8 = get_default_const_string128(lVar13);
      local_60 = rglVarString::vftable;
      local_48 = 0;
      local_58 = (char *)0x0;
      local_50 = 0;
      if (*(int *)(lVar8 + 0x10) == 0) {
LAB_1802c53d1:
        _Str = local_58;
        uVar19 = 0;
        if ((*(longlong *)(lVar8 + 8) != 0) && (local_50 = 0, local_58 != (char *)0x0)) {
          *local_58 = '\0';
          uVar19 = 0;
        }
      }
      else {
        iVar14 = *(int *)(lVar8 + 0x10) + 1;
        if (iVar14 < 0x10) {
          iVar14 = 0x10;
        }
        _Str = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar14,0x13);
        *_Str = '\0';
        uVar19 = (ulonglong)_Str & 0xffffffffffc00000;
        if (uVar19 == 0) {
          uVar10 = 0;
        }
        else {
          lVar17 = ((longlong)_Str - uVar19 >> 0x10) * 0x50 + 0x80 + uVar19;
          puVar18 = (uint *)(lVar17 - (ulonglong)*(uint *)(lVar17 + 4));
          if ((*(byte *)((longlong)puVar18 + 0xe) & 2) == 0) {
            uVar10 = puVar18[7];
            if (0x3ffffff < uVar10) {
              uVar10 = *puVar18 << 0x10;
            }
          }
          else {
            uVar10 = puVar18[7];
            if (uVar10 < 0x4000000) {
              uVar20 = (ulonglong)uVar10;
            }
            else {
              uVar20 = (ulonglong)*puVar18 << 0x10;
            }
            if (0x3ffffff < uVar10) {
              uVar10 = *puVar18 << 0x10;
            }
            uVar10 = uVar10 - (int)(((longlong)_Str -
                                    (((longlong)((longlong)puVar18 + (-0x80 - uVar19)) / 0x50) *
                                     0x10000 + uVar19)) % uVar20);
          }
        }
        local_48 = CONCAT44(local_48._4_4_,uVar10);
        local_58 = _Str;
        if (*(int *)(lVar8 + 0x10) < 1) goto LAB_1802c53d1;
        _Src = &DAT_180a6d643;
        if (*(undefined1 **)(lVar8 + 8) != (undefined1 *)0x0) {
          _Src = *(undefined1 **)(lVar8 + 8);
        }
        memcpy(_Str,_Src,(longlong)(*(int *)(lVar8 + 0x10) + 1));
        local_50 = *(uint *)(lVar8 + 0x10);
        uVar19 = (ulonglong)local_50;
      }
      iVar14 = (int)local_58;
      while (uVar10 = (uint)uVar19, 0 < (int)uVar10) {
        pcVar9 = strstr(_Str,"(copy)");
        if (pcVar9 == (char *)0x0) break;
        iVar16 = 6;
        iVar6 = (int)pcVar9 - iVar14;
        if (uVar10 < iVar6 + 6U) {
          iVar16 = uVar10 - iVar6;
        }
        uVar1 = iVar6 + iVar16;
        if (uVar1 < uVar10) {
          pcVar9 = _Str + ((longlong)(int)uVar1 - (longlong)iVar16);
          uVar19 = (ulonglong)(uVar10 - uVar1);
          do {
            *pcVar9 = pcVar9[iVar16];
            pcVar9 = pcVar9 + 1;
            uVar19 = uVar19 - 1;
          } while (uVar19 != 0);
        }
        local_50 = uVar10 - iVar16;
        uVar19 = (ulonglong)local_50;
        _Str[uVar19] = '\0';
      }
      puVar18 = (uint *)param_2[1];
      if ((ulonglong)((*param_2 - (longlong)puVar18) + param_2[2]) <= uVar19 + 4) {
        rgl_buffer_allocate(param_2,(longlong)puVar18 + ((uVar19 + 4) - *param_2));
        puVar18 = (uint *)param_2[1];
      }
      *puVar18 = uVar10;
      lVar8 = param_2[1];
      param_2[1] = lVar8 + 4;
      pcVar9 = "";
      if (_Str != (char *)0x0) {
        pcVar9 = _Str;
      }
      memcpy((void *)(lVar8 + 4),pcVar9,uVar19);
      puVar11 = (undefined4 *)((longlong)(int)uVar10 + param_2[1]);
      param_2[1] = (longlong)puVar11;
      uVar2 = *(undefined4 *)(lVar13 + 0x238);
      uVar3 = *(undefined4 *)(lVar13 + 0x23c);
      uVar4 = *(undefined4 *)(lVar13 + 0x240);
      uVar5 = *(undefined4 *)(lVar13 + 0x244);
      if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)puVar11 + (0x10 - *param_2));
        puVar11 = (undefined4 *)param_2[1];
      }
      *puVar11 = uVar2;
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = uVar3;
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = uVar4;
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = uVar5;
      puVar11 = (undefined4 *)(param_2[1] + 4);
      param_2[1] = (longlong)puVar11;
      uVar2 = *(undefined4 *)(lVar13 + 0x248);
      uVar3 = *(undefined4 *)(lVar13 + 0x24c);
      uVar4 = *(undefined4 *)(lVar13 + 0x250);
      uVar5 = *(undefined4 *)(lVar13 + 0x254);
      if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)puVar11 + (0x10 - *param_2));
        puVar11 = (undefined4 *)param_2[1];
      }
      *puVar11 = uVar2;
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = uVar3;
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = uVar4;
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = uVar5;
      puVar11 = (undefined4 *)(param_2[1] + 4);
      param_2[1] = (longlong)puVar11;
      if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)puVar11 + (0x10 - *param_2));
        puVar11 = (undefined4 *)param_2[1];
      }
      *puVar11 = *(undefined4 *)(lVar13 + 0x2a8);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = *(undefined4 *)(lVar13 + 0x2ac);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = *(undefined4 *)(lVar13 + 0x2b0);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = *(undefined4 *)(lVar13 + 0x2b4);
      puVar11 = (undefined4 *)(param_2[1] + 4);
      param_2[1] = (longlong)puVar11;
      if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)puVar11 + (0x10 - *param_2));
        puVar11 = (undefined4 *)param_2[1];
      }
      *puVar11 = *(undefined4 *)(lVar13 + 0x2b8);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = *(undefined4 *)(lVar13 + 700);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = *(undefined4 *)(lVar13 + 0x2c0);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = *(undefined4 *)(lVar13 + 0x2c4);
      puVar11 = (undefined4 *)(param_2[1] + 4);
      param_2[1] = (longlong)puVar11;
      uVar2 = *(undefined4 *)(*(longlong *)(lVar13 + 0x268) + 0x10);
      if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar11 + (4 - *param_2));
        puVar11 = (undefined4 *)param_2[1];
      }
      *puVar11 = uVar2;
      param_2[1] = param_2[1] + 4;
      FUN_180735fa0(param_2,*(longlong *)(lVar13 + 0x268) + 0x20);
      uVar2 = *(undefined4 *)(*(longlong *)(lVar13 + 0x268) + 0x44);
      puVar11 = (undefined4 *)param_2[1];
      if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar11 + (4 - *param_2));
        puVar11 = (undefined4 *)param_2[1];
      }
      *puVar11 = uVar2;
      param_2[1] = param_2[1] + 4;
      puVar11 = (undefined4 *)param_2[1];
      uVar2 = *(undefined4 *)(*(longlong *)(lVar13 + 0x268) + 0x48);
      if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar11 + (4 - *param_2));
        puVar11 = (undefined4 *)param_2[1];
      }
      *puVar11 = uVar2;
      param_2[1] = param_2[1] + 4;
      puVar11 = (undefined4 *)param_2[1];
      uVar2 = *(undefined4 *)(*(longlong *)(lVar13 + 0x268) + 0x4c);
      if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar11 + (4 - *param_2));
        puVar11 = (undefined4 *)param_2[1];
      }
      *puVar11 = uVar2;
      param_2[1] = param_2[1] + 4;
      puVar11 = (undefined4 *)param_2[1];
      uVar2 = *(undefined4 *)(*(longlong *)(lVar13 + 0x268) + 0x54);
      if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar11 + (4 - *param_2));
        puVar11 = (undefined4 *)param_2[1];
      }
      *puVar11 = uVar2;
      param_2[1] = param_2[1] + 4;
      puVar11 = (undefined4 *)param_2[1];
      uVar2 = *(undefined4 *)(*(longlong *)(lVar13 + 0x268) + 0x58);
      if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar11 + (4 - *param_2));
        puVar11 = (undefined4 *)param_2[1];
      }
      *puVar11 = uVar2;
      param_2[1] = param_2[1] + 4;
      puVar11 = (undefined4 *)param_2[1];
      uVar2 = *(undefined4 *)(*(longlong *)(lVar13 + 0x268) + 0x5c);
      if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar11 + (4 - *param_2));
        puVar11 = (undefined4 *)param_2[1];
      }
      *puVar11 = uVar2;
      param_2[1] = param_2[1] + 4;
      puVar11 = (undefined4 *)param_2[1];
      uVar2 = *(undefined4 *)(*(longlong *)(lVar13 + 0x268) + 0x60);
      if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar11 + (4 - *param_2));
        puVar11 = (undefined4 *)param_2[1];
      }
      *puVar11 = uVar2;
      param_2[1] = param_2[1] + 4;
      puVar11 = (undefined4 *)param_2[1];
      uVar2 = *(undefined4 *)(*(longlong *)(lVar13 + 0x268) + 100);
      if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar11 + (4 - *param_2));
        puVar11 = (undefined4 *)param_2[1];
      }
      *puVar11 = uVar2;
      param_2[1] = param_2[1] + 4;
      puVar11 = (undefined4 *)param_2[1];
      uVar2 = *(undefined4 *)(*(longlong *)(lVar13 + 0x268) + 0x68);
      if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar11 + (4 - *param_2));
        puVar11 = (undefined4 *)param_2[1];
      }
      *puVar11 = uVar2;
      param_2[1] = param_2[1] + 4;
      puVar11 = (undefined4 *)param_2[1];
      uVar2 = *(undefined4 *)(*(longlong *)(lVar13 + 0x268) + 0x6c);
      if ((ulonglong)((*param_2 - (longlong)puVar11) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar11 + (4 - *param_2));
        puVar11 = (undefined4 *)param_2[1];
      }
      *puVar11 = uVar2;
      param_2[1] = param_2[1] + 4;
      local_60 = rglVarString::vftable;
      if (_Str != (char *)0x0) {
        FUN_18074b280(_Str);
      }
      local_58 = (char *)0x0;
      local_48 = local_48 & 0xffffffff00000000;
      local_60 = rglString_base::vftable;
      lVar21 = lVar21 + 0x10;
      lVar22 = lVar22 + -1;
    } while (lVar22 != 0);
  }
  return;
}




/* FUN_1802c59e0 @ 0x1802c59e0 */

void FUN_1802c59e0(longlong param_1,char param_2)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 local_50 [8];
  longlong local_48;
  undefined4 local_40;
  longlong *local_38;
  
  iVar3 = (int)(*(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38) >> 4);
  lVar6 = (longlong)iVar3;
  if (0 < iVar3) {
    lVar7 = 0;
    do {
      lVar1 = *(longlong *)(lVar7 + *(longlong *)(param_1 + 0x38));
      if (*(char *)(lVar1 + 0xf4) != param_2) {
        if ((*(byte *)(lVar1 + 0xfd) & 0x20) != 0) {
          mesh_init_lod_buffer_array(lVar1);
          lVar4 = 0;
          do {
            *(char *)(*(longlong *)(lVar1 + 0x1e0) + 0x14 + lVar4) = param_2;
            lVar4 = lVar4 + 0x18;
          } while (lVar4 < 0x180);
        }
        local_38 = (longlong *)0x0;
        local_50[0] = 0;
        local_40 = 1;
        local_48 = lVar1;
        mesh_wait_static_edit_operation(local_50);
        if (local_38 != (longlong *)0x0) {
          plVar5 = local_38;
          if (param_2 == '\0') {
LAB_1802c5b4f:
            local_38 = (longlong *)0x0;
            if (plVar5 != (longlong *)0x0) {
              (**(code **)(*plVar5 + 0x38))();
            }
          }
          else if ((param_2 == '\x01') && ((*(byte *)(lVar1 + 0xfd) & 0x20) != 0)) {
            lVar4 = *(longlong *)(lVar1 + 0x1b8);
            bVar2 = *(byte *)(lVar4 + 0x394);
            if (bVar2 == 9) {
              bVar2 = FUN_180269780();
              *(byte *)(lVar4 + 0x394) = bVar2;
            }
            plVar5 = local_38;
            if ((*(char *)(*(longlong *)(lVar1 + 0x1e0) + 0x15 + (ulonglong)bVar2 * 0x18) == '\x03')
               || (*(char *)(*(longlong *)(lVar1 + 0x1e0) + 0x15 + (ulonglong)bVar2 * 0x18) ==
                   '\x02')) goto LAB_1802c5b4f;
          }
        }
        *(char *)(lVar1 + 0xf4) = param_2;
        mesh_end_static_edit_operation(local_50);
        if (local_38 != (longlong *)0x0) {
          (**(code **)(*local_38 + 0x38))();
        }
      }
      lVar7 = lVar7 + 0x10;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  return;
}




/* FUN_1802c5ba0 @ 0x1802c5ba0 */

void FUN_1802c5ba0(longlong param_1)

{
  char *pcVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  iVar3 = (int)(*(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38) >> 4);
  lVar5 = (longlong)iVar3;
  if (0 < iVar3) {
    lVar4 = 0;
    do {
      lVar2 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x38));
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
      lVar4 = lVar4 + 0x10;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return;
}




/* FUN_1802c5c40 @ 0x1802c5c40 */

longlong FUN_1802c5c40(longlong param_1,uint param_2,longlong *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *_Dst;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *_Src;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar5 = *(undefined8 **)(param_1 + 0x38);
  if (puVar5 < *(undefined8 **)(param_1 + 0x40)) {
    do {
      if ((*(uint *)(puVar5 + 1) & param_2) != 0) {
        puVar6 = (undefined8 *)param_3[1];
        uVar1 = *puVar5;
        if (puVar6 < (undefined8 *)param_3[2]) {
          param_3[1] = (longlong)(puVar6 + 1);
          *puVar6 = uVar1;
        }
        else {
          _Src = (undefined8 *)*param_3;
          lVar2 = (longlong)puVar6 - (longlong)_Src >> 3;
          if (lVar2 == 0) {
            lVar2 = 1;
LAB_1802c5cc2:
            _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 8,(char)param_3[3]);
            _Src = (undefined8 *)*param_3;
            puVar6 = (undefined8 *)param_3[1];
          }
          else {
            lVar2 = lVar2 * 2;
            if (lVar2 != 0) goto LAB_1802c5cc2;
            _Dst = (undefined8 *)0x0;
          }
          puVar4 = _Dst;
          if (_Src != puVar6) {
            pvVar3 = memmove(_Dst,_Src,(longlong)puVar6 - (longlong)_Src);
            puVar4 = (undefined8 *)((longlong)pvVar3 + ((longlong)puVar6 - (longlong)_Src >> 3) * 8)
            ;
          }
          *puVar4 = uVar1;
          if (*param_3 != 0) {
            FUN_18074b280();
          }
          *param_3 = (longlong)_Dst;
          param_3[2] = (longlong)(_Dst + lVar2);
          param_3[1] = (longlong)(puVar4 + 1);
        }
      }
      puVar5 = puVar5 + 2;
    } while (puVar5 < *(undefined8 **)(param_1 + 0x40));
  }
  return param_3[1] - *param_3 >> 3;
}




/* FUN_1802c5d60 @ 0x1802c5d60 */

void FUN_1802c5d60(longlong param_1,byte param_2)

{
  longlong *plVar1;
  uint *puVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  
  plVar1 = (longlong *)(param_1 + 0x38);
  uVar10 = *(longlong *)(param_1 + 0x40) - *plVar1 >> 4;
  iVar9 = (int)uVar10;
  lVar6 = (longlong)iVar9;
  if (0 < iVar9) {
    lVar7 = 0;
    lVar11 = lVar6 * 0x10 + -0x10;
    lVar8 = lVar7;
    do {
      puVar2 = (uint *)(lVar8 + 8 + *plVar1);
      *puVar2 = *puVar2 & ~(-1 << (param_2 & 0x1f) & 0xffU);
      lVar3 = *plVar1;
      if (*(int *)(lVar8 + 8 + lVar3) == 0) {
        plVar4 = *(longlong **)(lVar11 + lVar3);
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x28))(plVar4);
        }
        plVar5 = *(longlong **)(lVar8 + lVar3);
        *(longlong **)(lVar8 + lVar3) = plVar4;
        if (plVar5 != (longlong *)0x0) {
          (**(code **)(*plVar5 + 0x38))();
        }
        *(undefined4 *)(lVar8 + 8 + lVar3) = *(undefined4 *)(lVar11 + 8 + lVar3);
        uVar10 = (ulonglong)((int)uVar10 - 1);
        lVar6 = lVar6 + -1;
        lVar11 = lVar11 + -0x10;
      }
      else {
        lVar7 = lVar7 + 1;
        lVar8 = lVar8 + 0x10;
      }
      iVar9 = (int)uVar10;
    } while (lVar7 < lVar6);
  }
  FUN_1802c5f70(plVar1,(longlong)iVar9);
  return;
}




/* FUN_1802c5e50 @ 0x1802c5e50 */

void FUN_1802c5e50(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  void *pvVar1;
  void *_Src;
  ulonglong _Size;
  
  _Src = (void *)*param_1;
  if ((ulonglong)(param_1[2] - (longlong)_Src >> 6) < param_2) {
    if (param_2 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,param_2 << 6,(char)param_1[3]);
      _Src = (void *)*param_1;
    }
    pvVar1 = _Dst;
    if (_Src != (void *)param_1[1]) {
      _Size = param_1[1] - (longlong)_Src;
      pvVar1 = memmove(_Dst,_Src,_Size);
      _Src = (void *)*param_1;
      pvVar1 = (void *)((_Size & 0xffffffffffffffc0) + (longlong)pvVar1);
    }
    if (_Src != (void *)0x0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)_Dst;
    param_1[1] = (longlong)pvVar1;
    param_1[2] = (longlong)(param_2 * 0x40 + (longlong)_Dst);
  }
  return;
}




/* FUN_1802c5f00 @ 0x1802c5f00 */

void FUN_1802c5f00(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 2) {
    if ((longlong *)*plVar2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar2 + 0x38))();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1802c5f70 @ 0x1802c5f70 */

void FUN_1802c5f70(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong *plVar4;
  
  plVar1 = (longlong *)param_1[1];
  lVar3 = *param_1;
  uVar2 = (longlong)plVar1 - lVar3 >> 4;
  if (uVar2 < param_2) {
    FUN_1802c6b10(param_1,param_2 - uVar2,param_3,param_4,0xfffffffffffffffe);
  }
  else {
    plVar4 = (longlong *)(lVar3 + param_2 * 0x10);
    if (plVar4 != plVar1) {
      do {
        if ((longlong *)*plVar4 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar4 + 0x38))();
        }
        plVar4 = plVar4 + 2;
      } while (plVar4 != plVar1);
      lVar3 = *param_1;
    }
    param_1[1] = lVar3 + param_2 * 0x10;
  }
  return;
}




/* FUN_1802c6010 @ 0x1802c6010 */

void FUN_1802c6010(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  
  plVar7 = (longlong *)param_1[1];
  if (plVar7 < (longlong *)param_1[2]) {
    param_1[1] = (longlong)(plVar7 + 2);
    plVar4 = (longlong *)*param_2;
    *plVar7 = (longlong)plVar4;
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x28))();
    }
    *(int *)(plVar7 + 1) = (int)param_2[1];
    return;
  }
  plVar4 = (longlong *)*param_1;
  lVar5 = (longlong)plVar7 - (longlong)plVar4 >> 4;
  plVar3 = (longlong *)0x0;
  if (lVar5 == 0) {
    lVar5 = 1;
  }
  else {
    lVar5 = lVar5 * 2;
    if (lVar5 == 0) goto LAB_1802c60b5;
  }
  plVar3 = (longlong *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 << 4,(char)param_1[3],param_4,0xfffffffffffffffe);
  plVar7 = (longlong *)param_1[1];
  plVar4 = (longlong *)*param_1;
LAB_1802c60b5:
  plVar6 = plVar3;
  if (plVar4 != plVar7) {
    lVar8 = (longlong)plVar4 - (longlong)plVar3;
    lVar2 = 8 - (longlong)plVar4;
    do {
      *plVar6 = *plVar4;
      *plVar4 = 0;
      puVar1 = (undefined4 *)((longlong)plVar3 + lVar2 + (longlong)plVar4);
      *puVar1 = *(undefined4 *)((longlong)puVar1 + lVar8);
      plVar4 = plVar4 + 2;
      plVar6 = plVar6 + 2;
    } while (plVar4 != plVar7);
  }
  plVar7 = (longlong *)*param_2;
  *plVar6 = (longlong)plVar7;
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x28))();
  }
  *(int *)(plVar6 + 1) = (int)param_2[1];
  plVar7 = (longlong *)param_1[1];
  plVar4 = (longlong *)*param_1;
  if (plVar4 != plVar7) {
    do {
      if ((longlong *)*plVar4 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar4 + 0x38))();
      }
      plVar4 = plVar4 + 2;
    } while (plVar4 != plVar7);
    plVar4 = (longlong *)*param_1;
  }
  if (plVar4 != (longlong *)0x0) {
    FUN_18074b280(plVar4);
  }
  *param_1 = (longlong)plVar3;
  param_1[1] = (longlong)(plVar6 + 2);
  param_1[2] = (longlong)(plVar3 + lVar5 * 2);
  return;
}




/* FUN_1802c6180 @ 0x1802c6180 */

longlong FUN_1802c6180(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  puVar4 = (undefined8 *)(param_2 + 0x10);
  puVar3 = *(undefined8 **)(param_1 + 8);
  if ((puVar4 < puVar3) && (lVar5 = (longlong)puVar3 - (longlong)puVar4 >> 4, 0 < lVar5)) {
    do {
      uVar1 = *puVar4;
      *puVar4 = 0;
      plVar2 = (longlong *)puVar4[-2];
      puVar4[-2] = uVar1;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      *(undefined4 *)(puVar4 + -1) = *(undefined4 *)(puVar4 + 1);
      lVar5 = lVar5 + -1;
      puVar4 = puVar4 + 2;
    } while (0 < lVar5);
    puVar3 = *(undefined8 **)(param_1 + 8);
  }
  *(undefined8 **)(param_1 + 8) = puVar3 + -2;
  plVar2 = (longlong *)puVar3[-2];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  return param_2;
}




/* FUN_1802c6230 @ 0x1802c6230 */

void FUN_1802c6230(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  plVar2 = (longlong *)*param_1;
  if (plVar2 != plVar1) {
    do {
      if ((longlong *)*plVar2 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar2 + 0x38))();
      }
      plVar2 = plVar2 + 2;
    } while (plVar2 != plVar1);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = (longlong)plVar2;
  return;
}




/* FUN_1802c62b0 @ 0x1802c62b0 */

void FUN_1802c62b0(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong local_res8;
  
  lVar3 = param_1[1];
  lVar4 = *param_1;
  uVar1 = (lVar3 - lVar4) / 0x1a0;
  if (uVar1 < param_2) {
    param_2 = param_2 - uVar1;
    if ((ulonglong)((param_1[2] - lVar3) / 0x1a0) < param_2) {
      uVar5 = uVar1 * 2;
      if (uVar1 == 0) {
        uVar5 = 1;
      }
      if (uVar5 < uVar1 + param_2) {
        uVar5 = uVar1 + param_2;
      }
      if (uVar5 == 0) {
        lVar2 = 0;
      }
      else {
        lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 * 0x1a0,(char)param_1[3]);
        lVar4 = *param_1;
        lVar3 = param_1[1];
      }
      FUN_1802c7190(&local_res8,lVar4,lVar3,lVar2);
      FUN_1802c6ed0(local_res8,param_2);
      lVar4 = param_1[1];
      lVar3 = *param_1;
      if (lVar3 != lVar4) {
        do {
          FUN_1802c3ad0(lVar3);
          lVar3 = lVar3 + 0x1a0;
        } while (lVar3 != lVar4);
        lVar3 = *param_1;
      }
      if (lVar3 != 0) {
        FUN_18074b280(lVar3);
      }
      *param_1 = lVar2;
      param_1[1] = param_2 * 0x1a0 + local_res8;
      param_1[2] = uVar5 * 0x1a0 + lVar2;
    }
    else {
      FUN_1802c6ed0(lVar3,param_2);
      param_1[1] = param_1[1] + param_2 * 0x1a0;
    }
  }
  else {
    lVar2 = param_2 * 0x1a0 + lVar4;
    if (lVar2 != lVar3) {
      do {
        FUN_1802c3ad0(lVar2);
        lVar2 = lVar2 + 0x1a0;
      } while (lVar2 != lVar3);
      lVar4 = *param_1;
    }
    param_1[1] = param_2 * 0x1a0 + lVar4;
  }
  return;
}




/* FUN_1802c6450 @ 0x1802c6450 */

void FUN_1802c6450(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 != lVar1) {
    do {
      FUN_1802c3ad0(lVar2);
      lVar2 = lVar2 + 0x1a0;
    } while (lVar2 != lVar1);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = lVar2;
  return;
}




/* FUN_1802c64b0 @ 0x1802c64b0 */

void FUN_1802c64b0(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar6 = 0;
  uVar5 = 0;
  if (uVar1 != 0) {
    do {
      lVar4 = *(longlong *)(lVar2 + uVar6 * 8);
      while (lVar4 != 0) {
        lVar3 = *(longlong *)(lVar4 + 0x38);
        FUN_1802c6dc0();
        FUN_18074b280(lVar4);
        lVar4 = lVar3;
      }
      *(undefined8 *)(lVar2 + uVar6 * 8) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
    uVar5 = *(ulonglong *)(param_1 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  if ((1 < uVar5) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1802c6560 @ 0x1802c6560 */

undefined8 *
FUN_1802c6560(longlong param_1,undefined8 *param_2,undefined8 param_3,int *param_4,ulonglong param_5
             )

{
  undefined8 *puVar1;
  size_t _Size;
  int iVar2;
  int *piVar3;
  int *piVar4;
  void *_Dst;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  uVar5 = param_5;
  uVar9 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  puVar1 = (undefined8 *)(*(longlong *)(param_1 + 8) + uVar9 * 8);
  piVar4 = (int *)*puVar1;
  if (piVar4 != (int *)0x0) {
    do {
      if (*param_4 == *piVar4) {
        *param_2 = piVar4;
        param_2[1] = puVar1;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
      piVar4 = *(int **)(piVar4 + 0xe);
    } while (piVar4 != (int *)0x0);
  }
  FUN_180772c10(param_1 + 0x20,&param_5,(ulonglong)*(uint *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),1);
  piVar4 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_1 + 0x2c));
  *piVar4 = *param_4;
  piVar4[10] = 0x3f800000;
  piVar4[0xb] = 0x40000000;
  piVar4[0xc] = 0;
  uVar8 = 0;
  piVar4[0xd] = 3;
  piVar4[6] = 1;
  piVar4[7] = 0;
  *(undefined8 **)(piVar4 + 4) = &DAT_180cea000;
  piVar4[8] = 0;
  piVar4[9] = 0;
  piVar4[0xc] = 0;
  piVar4[0xe] = 0;
  piVar4[0xf] = 0;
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
        piVar3 = *(int **)(lVar6 + uVar8 * 8);
        while (piVar3 != (int *)0x0) {
          iVar2 = *piVar3;
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar8 * 8) = *(undefined8 *)(piVar3 + 0xe);
          *(undefined8 *)(piVar3 + 0xe) =
               *(undefined8 *)((longlong)_Dst + ((ulonglong)(longlong)iVar2 % uVar7) * 8);
          *(int **)((longlong)_Dst + ((ulonglong)(longlong)iVar2 % uVar7) * 8) = piVar3;
          lVar6 = *(longlong *)(param_1 + 8);
          piVar3 = *(int **)(lVar6 + uVar8 * 8);
        }
        uVar8 = uVar8 + 1;
        uVar5 = *(ulonglong *)(param_1 + 0x10);
      } while (uVar8 < uVar5);
    }
    if ((1 < uVar5) && (lVar6 != 0)) {
      FUN_18074b280();
    }
    *(ulonglong *)(param_1 + 0x10) = uVar7;
    *(void **)(param_1 + 8) = _Dst;
  }
  *(undefined8 *)(piVar4 + 0xe) = *(undefined8 *)((longlong)_Dst + uVar9 * 8);
  *(int **)(*(longlong *)(param_1 + 8) + uVar9 * 8) = piVar4;
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  lVar6 = *(longlong *)(param_1 + 8);
  *param_2 = piVar4;
  param_2[1] = lVar6 + uVar9 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}




/* FUN_1802c6780 @ 0x1802c6780 */

longlong *
FUN_1802c6780(longlong param_1,longlong *param_2,undefined8 param_3,longlong param_4,
             ulonglong param_5)

{
  longlong *plVar1;
  byte *pbVar2;
  size_t _Size;
  int iVar3;
  longlong lVar4;
  byte *pbVar5;
  longlong lVar6;
  void *_Dst;
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
  uVar11 = param_5;
  uVar12 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  plVar1 = (longlong *)(*(longlong *)(param_1 + 8) + uVar12 * 8);
  lVar6 = *plVar1;
  if (lVar6 != 0) {
    iVar3 = *(int *)(param_4 + 0x10);
    do {
      iVar8 = *(int *)(lVar6 + 0x10);
      if (iVar3 == iVar8) {
        if (iVar3 != 0) {
          pbVar5 = *(byte **)(param_4 + 8);
          lVar10 = *(longlong *)(lVar6 + 8) - (longlong)pbVar5;
          do {
            pbVar2 = pbVar5 + lVar10;
            iVar8 = (uint)*pbVar5 - (uint)*pbVar2;
            if (iVar8 != 0) break;
            pbVar5 = pbVar5 + 1;
          } while (*pbVar2 != 0);
        }
LAB_1802c680e:
        if (iVar8 == 0) {
          *param_2 = lVar6;
          param_2[1] = (longlong)plVar1;
          *(undefined1 *)(param_2 + 2) = 0;
          return param_2;
        }
      }
      else if (iVar3 == 0) goto LAB_1802c680e;
      lVar6 = *(longlong *)(lVar6 + 0x40);
    } while (lVar6 != 0);
  }
  FUN_180772c10(param_1 + 0x20,&param_5,*(uint *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),1)
  ;
  lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x2c));
  FUN_180722e70();
  *(undefined8 *)(lVar6 + 0x20) = 0;
  *(undefined8 *)(lVar6 + 0x28) = 0;
  *(undefined8 *)(lVar6 + 0x30) = 0;
  *(undefined4 *)(lVar6 + 0x38) = 3;
  *(undefined8 *)(lVar6 + 0x40) = 0;
  if ((char)param_5 == '\0') {
    _Dst = *(void **)(param_1 + 8);
  }
  else {
    uVar13 = (ulonglong)param_5._4_4_;
    uVar12 = uVar11 % uVar13;
    _Size = uVar13 * 8;
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
    memset(_Dst,0,_Size);
    *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
    uVar11 = 0;
    if (*(longlong *)(param_1 + 0x10) == 0) {
      lVar10 = *(longlong *)(param_1 + 8);
      uVar7 = 0;
    }
    else {
      do {
        lVar10 = *(longlong *)(param_1 + 8);
        lVar4 = *(longlong *)(lVar10 + uVar11 * 8);
        while (lVar4 != 0) {
          pbVar5 = &DAT_180a6d643;
          if (*(byte **)(lVar4 + 8) != (byte *)0x0) {
            pbVar5 = *(byte **)(lVar4 + 8);
          }
          uVar7 = 0xcbf29ce484222325;
          uVar9 = 0;
          if (*(uint *)(lVar4 + 0x10) != 0) {
            do {
              uVar7 = (uVar7 ^ *pbVar5) * 0x100000001b3;
              uVar9 = uVar9 + 1;
              pbVar5 = pbVar5 + 1;
            } while (uVar9 < *(uint *)(lVar4 + 0x10));
          }
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar11 * 8) = *(undefined8 *)(lVar4 + 0x40);
          *(undefined8 *)(lVar4 + 0x40) = *(undefined8 *)((longlong)_Dst + (uVar7 % uVar13) * 8);
          *(longlong *)((longlong)_Dst + (uVar7 % uVar13) * 8) = lVar4;
          lVar10 = *(longlong *)(param_1 + 8);
          lVar4 = *(longlong *)(lVar10 + uVar11 * 8);
        }
        uVar11 = uVar11 + 1;
        uVar7 = *(ulonglong *)(param_1 + 0x10);
      } while (uVar11 < uVar7);
    }
    if ((1 < uVar7) && (lVar10 != 0)) {
      FUN_18074b280();
    }
    *(ulonglong *)(param_1 + 0x10) = uVar13;
    *(void **)(param_1 + 8) = _Dst;
  }
  *(undefined8 *)(lVar6 + 0x40) = *(undefined8 *)((longlong)_Dst + uVar12 * 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + uVar12 * 8) = lVar6;
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  lVar10 = *(longlong *)(param_1 + 8);
  *param_2 = lVar6;
  param_2[1] = lVar10 + uVar12 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}




/* FUN_1802c6a20 @ 0x1802c6a20 */

void FUN_1802c6a20(ulonglong *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  
  puVar9 = (undefined8 *)param_1[1];
  if (puVar9 < (undefined8 *)param_1[2]) {
    param_1[1] = (ulonglong)(puVar9 + 2);
    uVar4 = param_2[1];
    *puVar9 = *param_2;
    puVar9[1] = uVar4;
    return;
  }
  puVar6 = (undefined8 *)*param_1;
  lVar8 = (longlong)puVar9 - (longlong)puVar6 >> 4;
  if (lVar8 == 0) {
    lVar8 = 1;
  }
  else {
    lVar8 = lVar8 * 2;
    if (lVar8 == 0) {
      puVar5 = (undefined8 *)0x0;
      puVar7 = puVar5;
      goto joined_r0x0001802c6aa6;
    }
  }
  puVar5 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 << 4,(char)param_1[3]);
  puVar9 = (undefined8 *)param_1[1];
  puVar6 = (undefined8 *)*param_1;
  puVar7 = puVar5;
joined_r0x0001802c6aa6:
  for (; puVar6 != puVar9; puVar6 = puVar6 + 2) {
    uVar4 = puVar6[1];
    *puVar5 = *puVar6;
    puVar5[1] = uVar4;
    puVar5 = puVar5 + 2;
  }
  uVar1 = *(undefined4 *)((longlong)param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 1);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0xc);
  *(undefined4 *)puVar5 = *(undefined4 *)param_2;
  *(undefined4 *)((longlong)puVar5 + 4) = uVar1;
  *(undefined4 *)(puVar5 + 1) = uVar2;
  *(undefined4 *)((longlong)puVar5 + 0xc) = uVar3;
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (ulonglong)puVar7;
  param_1[2] = (ulonglong)(puVar7 + lVar8 * 2);
  param_1[1] = (ulonglong)(puVar5 + 2);
  return;
}




/* FUN_1802c6b10 @ 0x1802c6b10 */

void FUN_1802c6b10(longlong *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  
  puVar11 = (undefined8 *)param_1[1];
  if ((ulonglong)(param_1[2] - (longlong)puVar11 >> 4) < param_2) {
    puVar5 = (undefined8 *)*param_1;
    lVar6 = (longlong)puVar11 - (longlong)puVar5 >> 4;
    uVar10 = lVar6 * 2;
    if (lVar6 == 0) {
      uVar10 = 1;
    }
    if (uVar10 < lVar6 + param_2) {
      uVar10 = lVar6 + param_2;
    }
    puVar4 = (undefined8 *)0x0;
    if (uVar10 != 0) {
      puVar4 = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar10 << 4,(char)param_1[3],puVar11,0xfffffffffffffffe);
      puVar11 = (undefined8 *)param_1[1];
      puVar5 = (undefined8 *)*param_1;
    }
    puVar7 = puVar4;
    uVar3 = param_2;
    puVar8 = puVar4;
    if (puVar5 != puVar11) {
      lVar12 = (longlong)puVar5 - (longlong)puVar4;
      lVar6 = 8 - (longlong)puVar5;
      do {
        *puVar7 = *puVar5;
        *puVar5 = 0;
        puVar1 = (undefined4 *)((longlong)puVar4 + lVar6 + (longlong)puVar5);
        *puVar1 = *(undefined4 *)((longlong)puVar1 + lVar12);
        puVar5 = puVar5 + 2;
        puVar7 = puVar7 + 2;
        puVar8 = puVar7;
      } while (puVar5 != puVar11);
    }
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar7[1] = 0;
      *puVar7 = 0;
      puVar7 = puVar7 + 2;
    }
    plVar2 = (longlong *)param_1[1];
    plVar9 = (longlong *)*param_1;
    if (plVar9 != plVar2) {
      do {
        if ((longlong *)*plVar9 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar9 + 0x38))();
        }
        plVar9 = plVar9 + 2;
      } while (plVar9 != plVar2);
      plVar9 = (longlong *)*param_1;
    }
    if (plVar9 != (longlong *)0x0) {
      FUN_18074b280(plVar9);
    }
    *param_1 = (longlong)puVar4;
    param_1[1] = (longlong)(puVar8 + param_2 * 2);
    param_1[2] = (longlong)(puVar4 + uVar10 * 2);
  }
  else {
    uVar10 = param_2;
    if (param_2 != 0) {
      do {
        puVar11[1] = 0;
        *puVar11 = 0;
        puVar11 = puVar11 + 2;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      puVar11 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar11 + param_2 * 2);
  }
  return;
}




/* FUN_1802c6cc0 @ 0x1802c6cc0 */

void * FUN_1802c6cc0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  void *_Dst;
  
  plVar1 = *(longlong **)(param_1 + 0x30);
  uVar3 = (longlong)((int)plVar1[2] + 7) & 0xfffffffffffffff8;
  uVar2 = (int)uVar3 + ((int)param_2 + 1) * 8;
  *(uint *)(plVar1 + 2) = uVar2;
  if (uVar2 < 0x2001) {
    _Dst = (void *)(*plVar1 + uVar3);
  }
  else {
    _Dst = (void *)0x0;
  }
  memset(_Dst,0,param_2 * 8);
  *(undefined8 *)(param_2 * 8 + (longlong)_Dst) = 0xffffffffffffffff;
  return _Dst;
}




/* FUN_1802c6d30 @ 0x1802c6d30 */

void FUN_1802c6d30(longlong *param_1,longlong *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if ((longlong *)*param_1 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*param_1 + 0x38))();
    }
  }
  return;
}




/* FUN_1802c6d80 @ 0x1802c6d80 */

void FUN_1802c6d80(void)

{
  FUN_1802c6dc0();
  return;
}




/* FUN_1802c6da0 @ 0x1802c6da0 */

void FUN_1802c6da0(void)

{
  FUN_1802c6dc0();
  return;
}




/* FUN_1802c6dc0 @ 0x1802c6dc0 */

void FUN_1802c6dc0(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar6 = 0;
  uVar5 = 0;
  if (uVar1 != 0) {
    do {
      puVar4 = *(undefined8 **)(lVar2 + uVar6 * 8);
      while (puVar4 != (undefined8 *)0x0) {
        puVar3 = (undefined8 *)puVar4[8];
        if (puVar4[4] != 0) {
          FUN_18074b280();
        }
        *puVar4 = rglVarString::vftable;
        if (puVar4[1] != 0) {
          FUN_18074b280();
        }
        puVar4[1] = 0;
        *(undefined4 *)(puVar4 + 3) = 0;
        *puVar4 = rglString_base::vftable;
        FUN_18074b280(puVar4);
        puVar4 = puVar3;
      }
      *(undefined8 *)(lVar2 + uVar6 * 8) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
    uVar5 = *(ulonglong *)(param_1 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  if ((1 < uVar5) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1802c6ed0 @ 0x1802c6ed0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802c6ed0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  fVar2 = DAT_180b268dc;
  if (param_2 != 0) {
    puVar6 = (undefined4 *)(param_1 + 0x168);
    do {
      *(undefined ***)(puVar6 + -0x5a) = rglString_base::vftable;
      *(undefined8 *)(puVar6 + -0x58) = 0;
      puVar6[-0x56] = 0;
      *(undefined ***)(puVar6 + -0x5a) = rglConstString<64>::vftable;
      *(undefined4 **)(puVar6 + -0x58) = puVar6 + -0x54;
      puVar6[-0x56] = 0;
      *(undefined1 *)(puVar6 + -0x54) = 0;
      puVar6[-0x41] = 0;
      *(undefined ***)(puVar6 + -0x16) = rglString_base::vftable;
      *(undefined8 *)(puVar6 + -0x14) = 0;
      puVar6[-0x12] = 0;
      *(undefined ***)(puVar6 + -0x16) = rglVarString::vftable;
      *(undefined8 *)(puVar6 + -0x10) = 0;
      *(undefined8 *)(puVar6 + -0x14) = 0;
      puVar6[-0x12] = 0;
      *(undefined8 *)(puVar6 + -0xe) = 0;
      *(undefined8 *)(puVar6 + -0xc) = 0;
      *(undefined8 *)(puVar6 + -10) = 0;
      puVar6[-8] = 3;
      *(undefined8 *)(puVar6 + -6) = 0;
      *(undefined8 *)(puVar6 + -4) = 0;
      *(undefined8 *)(puVar6 + -2) = 0;
      *puVar6 = 3;
      *(undefined8 *)(puVar6 + 2) = 0;
      *(undefined8 *)(puVar6 + 4) = 0;
      *(undefined8 *)(puVar6 + 6) = 0;
      puVar6[8] = 3;
      *(undefined8 *)(puVar6 + -0x43) = 0;
      puVar6[-0x41] = 0;
      uVar3 = DAT_180ade2fc >> 0x18;
      uVar4 = DAT_180ade2fc >> 8;
      uVar5 = DAT_180ade2fc & 0xff;
      puVar6[-0x3a] = (float)(DAT_180ade2fc >> 0x10 & 0xff) * fVar2;
      puVar6[-0x39] = (float)(uVar4 & 0xff) * fVar2;
      puVar6[-0x38] = (float)uVar5 * fVar2;
      puVar6[-0x37] = (float)uVar3 * fVar2;
      uVar3 = DAT_180ade2fc >> 0x18;
      uVar4 = DAT_180ade2fc >> 8;
      uVar5 = DAT_180ade2fc & 0xff;
      puVar6[-0x36] = (float)(DAT_180ade2fc >> 0x10 & 0xff) * fVar2;
      puVar6[-0x35] = (float)(uVar4 & 0xff) * fVar2;
      puVar6[-0x34] = (float)uVar5 * fVar2;
      puVar6[-0x33] = (float)uVar3 * fVar2;
      uVar1 = _DAT_180ae2668;
      *(undefined8 *)(puVar6 + -0x32) = _DAT_180ae2660;
      *(undefined8 *)(puVar6 + -0x30) = uVar1;
      uVar1 = _DAT_180ae2668;
      *(undefined8 *)(puVar6 + -0x2e) = _DAT_180ae2660;
      *(undefined8 *)(puVar6 + -0x2c) = uVar1;
      uVar1 = _DAT_180ae2668;
      *(undefined8 *)(puVar6 + -0x2a) = _DAT_180ae2660;
      *(undefined8 *)(puVar6 + -0x28) = uVar1;
      uVar1 = _UNK_180ae2678;
      *(undefined8 *)(puVar6 + -0x26) = _DAT_180ae2670;
      *(undefined8 *)(puVar6 + -0x24) = uVar1;
      uVar1 = _UNK_180ae2688;
      *(undefined8 *)(puVar6 + -0x22) = _DAT_180ae2680;
      *(undefined8 *)(puVar6 + -0x20) = uVar1;
      uVar1 = _UNK_180ae2698;
      *(undefined8 *)(puVar6 + -0x1e) = _DAT_180ae2690;
      *(undefined8 *)(puVar6 + -0x1c) = uVar1;
      uVar1 = _UNK_180ae26a8;
      *(undefined8 *)(puVar6 + -0x1a) = _DAT_180ae26a0;
      *(undefined8 *)(puVar6 + -0x18) = uVar1;
      puVar6[-0x44] = 0;
      *(undefined8 *)(puVar6 + -0x40) = 0;
      *(undefined8 *)(puVar6 + -0x3e) = 0;
      *(undefined8 *)(puVar6 + -0x3c) = 0;
      puVar6[0xc] = 0xffffffff;
      *(undefined8 *)(puVar6 + 10) = 0;
      puVar6 = puVar6 + 0x68;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}




/* FUN_1802c7160 @ 0x1802c7160 */

void FUN_1802c7160(void)

{
  FUN_1802c6dc0();
  return;
}




/* FUN_1802c7190 @ 0x1802c7190 */

longlong *
FUN_1802c7190(longlong *param_1,undefined4 *param_2,undefined4 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char *_Src;
  
  *param_1 = (longlong)param_4;
  if (param_2 != param_3) {
    puVar7 = param_2 + 0x5a;
    do {
      *param_4 = rglString_base::vftable;
      param_4[1] = 0;
      *(undefined4 *)(param_4 + 2) = 0;
      *param_4 = rglConstString<64>::vftable;
      param_4[1] = param_4 + 3;
      *(undefined4 *)(param_4 + 2) = 0;
      *(undefined1 *)(param_4 + 3) = 0;
      *(undefined4 *)(param_4 + 2) = puVar7[-0x56];
      _Src = "";
      if (*(char **)(puVar7 + -0x58) != (char *)0x0) {
        _Src = *(char **)(puVar7 + -0x58);
      }
      strcpy_s((char *)param_4[1],0x40,_Src);
      *(undefined4 *)(param_4 + 0xb) = puVar7[-0x44];
      *(undefined4 *)((longlong)param_4 + 0x5c) = puVar7[-0x43];
      *(undefined4 *)(param_4 + 0xc) = puVar7[-0x42];
      *(undefined4 *)((longlong)param_4 + 100) = puVar7[-0x41];
      *(undefined4 *)(param_4 + 0xd) = puVar7[-0x40];
      *(undefined4 *)((longlong)param_4 + 0x6c) = puVar7[-0x3f];
      *(undefined4 *)(param_4 + 0xe) = puVar7[-0x3e];
      *(undefined4 *)((longlong)param_4 + 0x74) = puVar7[-0x3d];
      *(undefined4 *)(param_4 + 0xf) = puVar7[-0x3c];
      *(undefined4 *)((longlong)param_4 + 0x7c) = puVar7[-0x3b];
      uVar4 = *(undefined8 *)(puVar7 + -0x38);
      param_4[0x10] = *(undefined8 *)(puVar7 + -0x3a);
      param_4[0x11] = uVar4;
      uVar4 = *(undefined8 *)(puVar7 + -0x34);
      param_4[0x12] = *(undefined8 *)(puVar7 + -0x36);
      param_4[0x13] = uVar4;
      uVar4 = *(undefined8 *)(puVar7 + -0x30);
      param_4[0x14] = *(undefined8 *)(puVar7 + -0x32);
      param_4[0x15] = uVar4;
      uVar4 = *(undefined8 *)(puVar7 + -0x2c);
      param_4[0x16] = *(undefined8 *)(puVar7 + -0x2e);
      param_4[0x17] = uVar4;
      uVar4 = *(undefined8 *)(puVar7 + -0x28);
      param_4[0x18] = *(undefined8 *)(puVar7 + -0x2a);
      param_4[0x19] = uVar4;
      uVar4 = *(undefined8 *)(puVar7 + -0x24);
      param_4[0x1a] = *(undefined8 *)(puVar7 + -0x26);
      param_4[0x1b] = uVar4;
      uVar4 = *(undefined8 *)(puVar7 + -0x20);
      param_4[0x1c] = *(undefined8 *)(puVar7 + -0x22);
      param_4[0x1d] = uVar4;
      uVar3 = puVar7[-0x1d];
      uVar5 = puVar7[-0x1c];
      uVar6 = puVar7[-0x1b];
      *(undefined4 *)(param_4 + 0x1e) = puVar7[-0x1e];
      *(undefined4 *)((longlong)param_4 + 0xf4) = uVar3;
      *(undefined4 *)(param_4 + 0x1f) = uVar5;
      *(undefined4 *)((longlong)param_4 + 0xfc) = uVar6;
      uVar3 = puVar7[-0x19];
      uVar5 = puVar7[-0x18];
      uVar6 = puVar7[-0x17];
      *(undefined4 *)(param_4 + 0x20) = puVar7[-0x1a];
      *(undefined4 *)((longlong)param_4 + 0x104) = uVar3;
      *(undefined4 *)(param_4 + 0x21) = uVar5;
      *(undefined4 *)((longlong)param_4 + 0x10c) = uVar6;
      param_4[0x22] = rglString_base::vftable;
      param_4[0x23] = 0;
      *(undefined4 *)(param_4 + 0x24) = 0;
      param_4[0x22] = rglVarString::vftable;
      param_4[0x25] = 0;
      param_4[0x23] = 0;
      *(undefined4 *)(param_4 + 0x24) = 0;
      *(undefined4 *)(param_4 + 0x24) = puVar7[-0x12];
      param_4[0x23] = *(undefined8 *)(puVar7 + -0x14);
      *(undefined4 *)((longlong)param_4 + 300) = puVar7[-0xf];
      *(undefined4 *)(param_4 + 0x25) = puVar7[-0x10];
      puVar7[-0x12] = 0;
      *(undefined8 *)(puVar7 + -0x14) = 0;
      *(undefined8 *)(puVar7 + -0x10) = 0;
      puVar1 = param_4 + 0x26;
      *puVar1 = 0;
      param_4[0x27] = 0;
      param_4[0x28] = 0;
      *(undefined4 *)(param_4 + 0x29) = puVar7[-8];
      uVar4 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar7 + -0xe);
      *(undefined8 *)(puVar7 + -0xe) = uVar4;
      uVar4 = param_4[0x27];
      param_4[0x27] = *(undefined8 *)(puVar7 + -0xc);
      *(undefined8 *)(puVar7 + -0xc) = uVar4;
      uVar4 = param_4[0x28];
      param_4[0x28] = *(undefined8 *)(puVar7 + -10);
      *(undefined8 *)(puVar7 + -10) = uVar4;
      uVar3 = *(undefined4 *)(param_4 + 0x29);
      *(undefined4 *)(param_4 + 0x29) = puVar7[-8];
      puVar7[-8] = uVar3;
      puVar1 = param_4 + 0x2a;
      *puVar1 = 0;
      param_4[0x2b] = 0;
      param_4[0x2c] = 0;
      *(undefined4 *)(param_4 + 0x2d) = *puVar7;
      uVar4 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar7 + -6);
      *(undefined8 *)(puVar7 + -6) = uVar4;
      uVar4 = param_4[0x2b];
      param_4[0x2b] = *(undefined8 *)(puVar7 + -4);
      *(undefined8 *)(puVar7 + -4) = uVar4;
      uVar4 = param_4[0x2c];
      param_4[0x2c] = *(undefined8 *)(puVar7 + -2);
      *(undefined8 *)(puVar7 + -2) = uVar4;
      uVar3 = *(undefined4 *)(param_4 + 0x2d);
      *(undefined4 *)(param_4 + 0x2d) = *puVar7;
      *puVar7 = uVar3;
      puVar1 = param_4 + 0x2e;
      *puVar1 = 0;
      param_4[0x2f] = 0;
      param_4[0x30] = 0;
      *(undefined4 *)(param_4 + 0x31) = puVar7[8];
      uVar4 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar7 + 2);
      *(undefined8 *)(puVar7 + 2) = uVar4;
      uVar4 = param_4[0x2f];
      param_4[0x2f] = *(undefined8 *)(puVar7 + 4);
      *(undefined8 *)(puVar7 + 4) = uVar4;
      uVar4 = param_4[0x30];
      param_4[0x30] = *(undefined8 *)(puVar7 + 6);
      *(undefined8 *)(puVar7 + 6) = uVar4;
      uVar3 = *(undefined4 *)(param_4 + 0x31);
      *(undefined4 *)(param_4 + 0x31) = puVar7[8];
      puVar7[8] = uVar3;
      param_4[0x32] = *(undefined8 *)(puVar7 + 10);
      *(undefined4 *)(param_4 + 0x33) = puVar7[0xc];
      *param_1 = *param_1 + 0x1a0;
      param_4 = (undefined8 *)*param_1;
      puVar2 = puVar7 + 0xe;
      puVar7 = puVar7 + 0x68;
    } while (puVar2 != param_3);
  }
  return param_1;
}




/* FUN_1802c74b0 @ 0x1802c74b0 */

void FUN_1802c74b0(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  
  lVar2 = FUN_1802c6cc0();
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    do {
      puVar3 = *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar4 * 8);
      if (puVar3 != (ulonglong *)0x0) {
        do {
          uVar1 = (puVar3[1] ^ *puVar3) % (param_2 & 0xffffffff);
          *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar4 * 8) = puVar3[3];
          puVar3[3] = *(ulonglong *)(lVar2 + uVar1 * 8);
          *(ulonglong **)(lVar2 + uVar1 * 8) = puVar3;
          puVar3 = *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar4 * 8);
        } while (puVar3 != (ulonglong *)0x0);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ulonglong *)(param_1 + 0x10));
  }
  *(longlong *)(param_1 + 8) = lVar2;
  *(ulonglong *)(param_1 + 0x10) = param_2;
  return;
}




/* FUN_1802c7540 @ 0x1802c7540 */

undefined1 FUN_1802c7540(longlong param_1,undefined1 param_2)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined1 uVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  
  lVar8 = *(longlong *)(param_1 + 0x38);
  iVar9 = 0;
  uVar4 = 1;
  if (*(longlong *)(param_1 + 0x40) - lVar8 >> 4 != 0) {
    lVar7 = 0;
    uVar6 = uVar4;
    do {
      lVar8 = *(longlong *)(lVar7 + lVar8);
      lVar2 = *(longlong *)(lVar8 + 0x1b8);
      cVar3 = *(char *)(lVar2 + 0x394);
      if (cVar3 == '\t') {
        uVar1 = *(uint *)(lVar2 + 0x390);
        if ((uVar1 >> 0x1e & 1) == 0) {
          if ((uVar1 >> 0x1c & 1) == 0) {
            uVar5 = uVar1 & 0x1000000;
            if ((int)uVar1 < 0) {
              if ((uVar1 >> 0x1b & 1) == 0) {
                cVar3 = (uVar5 != 0) + '\f';
              }
              else {
                cVar3 = (uVar5 != 0) + '\x0e';
              }
            }
            else if ((uVar1 >> 0x19 & 1) == 0) {
              cVar3 = uVar5 != 0;
            }
            else if ((uVar1 >> 0x1b & 1) == 0) {
              cVar3 = (uVar5 != 0) + '\x02';
            }
            else {
              cVar3 = (uVar5 != 0) + '\a';
            }
          }
          else {
            cVar3 = '\x04';
          }
        }
        *(char *)(lVar2 + 0x394) = cVar3;
      }
      cVar3 = mesh_prepare_gpu_buffers(lVar8,lVar8 + 0x1e8,cVar3,param_2);
      if (cVar3 == '\0') {
        *(byte *)(lVar8 + 0xfe) = *(byte *)(lVar8 + 0xfe) & 0xf7;
      }
      lVar8 = *(longlong *)(param_1 + 0x38);
      uVar4 = 0;
      if (cVar3 != '\0') {
        uVar4 = uVar6;
      }
      iVar9 = iVar9 + 1;
      lVar7 = lVar7 + 0x10;
      uVar6 = uVar4;
    } while ((ulonglong)(longlong)iVar9 < (ulonglong)(*(longlong *)(param_1 + 0x40) - lVar8 >> 4));
  }
  return uVar4;
}




/* FUN_1802c7680 @ 0x1802c7680 */

undefined1 FUN_1802c7680(float *param_1,float *param_2)

{
  if (((((param_2[0xc] == param_1[0xc]) && (param_2[0xd] == param_1[0xd])) &&
       (param_2[0xe] == param_1[0xe])) &&
      ((((*param_2 == *param_1 && (param_2[1] == param_1[1])) &&
        ((param_2[2] == param_1[2] && ((param_2[4] == param_1[4] && (param_2[5] == param_1[5]))))))
       && (param_2[6] == param_1[6])))) &&
     (((param_2[8] == param_1[8] && (param_2[9] == param_1[9])) && (param_2[10] == param_1[10])))) {
    return 0;
  }
  return 1;
}




/* FUN_1802c7710 @ 0x1802c7710 */

undefined8 * FUN_1802c7710(undefined8 *param_1,ulonglong param_2)

{
  if ((longlong *)param_1[4] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[4] + 0x38))();
  }
  if ((longlong *)param_1[3] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[3] + 0x38))();
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1802c7790 @ 0x1802c7790 */

float FUN_1802c7790(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = param_1[8] * param_1[8] + param_1[9] * param_1[9] + param_1[10] * param_1[10];
  fVar1 = param_1[4] * param_1[4] + param_1[5] * param_1[5] + param_1[6] * param_1[6];
  fVar3 = *param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2];
  if (fVar3 <= fVar1) {
    if (fVar2 <= fVar1) {
      fVar2 = fVar1;
    }
  }
  else if (fVar2 <= fVar3) {
    fVar2 = fVar3;
  }
  if ((fVar2 - DAT_180b26e1c <= DAT_180b275b8) ||
     (fVar1 = DAT_180b26e1c, DAT_180b267e8 <= fVar2 - DAT_180b26e1c)) {
    fVar1 = SQRT(fVar2);
  }
  return fVar1 * param_2;
}




/* FUN_1802c7840 @ 0x1802c7840 */

float * FUN_1802c7840(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  uVar4 = DAT_180b28980;
  fVar1 = *param_3;
  fVar2 = *param_1;
  fVar5 = (float)((uint)param_1[3] ^ DAT_180b28980);
  fVar3 = param_3[1];
  fVar6 = param_3[2];
  fVar9 = (float)((uint)param_1[2] ^ DAT_180b28980);
  param_2[3] = 3.4028235e+38;
  fVar10 = (float)((uint)param_1[1] ^ uVar4);
  fVar8 = fVar6 * fVar9 - param_3[1] * fVar5;
  fVar7 = fVar1 * fVar5 - param_3[2] * fVar10;
  fVar8 = fVar8 + fVar8;
  fVar6 = fVar3 * fVar10 - fVar1 * fVar9;
  fVar7 = fVar7 + fVar7;
  fVar6 = fVar6 + fVar6;
  fVar3 = param_3[2];
  *param_2 = (fVar6 * fVar9 - fVar7 * fVar5) + fVar8 * fVar2 + fVar1;
  fVar1 = param_3[1];
  param_2[2] = (fVar7 * fVar10 - fVar8 * fVar9) + fVar6 * fVar2 + fVar3;
  param_2[1] = (fVar8 * fVar5 - fVar6 * fVar10) + fVar7 * fVar2 + fVar1;
  return param_2;
}




/* FUN_1802c7990 @ 0x1802c7990 */

undefined8 FUN_1802c7990(longlong param_1,undefined8 param_2,float *param_3)

{
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  
  local_18 = *param_3 - *(float *)(param_1 + 0x10);
  local_14 = param_3[1] - *(float *)(param_1 + 0x14);
  local_10 = param_3[2] - *(float *)(param_1 + 0x18);
  local_c = DAT_180b27598;
  FUN_1802c7840(DAT_180b27598,local_14,&local_18);
  return param_2;
}




/* FUN_1802c79f0 @ 0x1802c79f0 */

void FUN_1802c79f0(undefined8 *param_1)

{
  *param_1 = rglSkinned_decal_records::vftable;
  return;
}




/* FUN_1802c7a00 @ 0x1802c7a00 */

undefined8 * FUN_1802c7a00(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglSkinned_decal_records::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1802c7a30 @ 0x1802c7a30 */

undefined4 * FUN_1802c7a30(undefined4 *param_1)

{
  *(undefined ***)(param_1 + 6) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[10] = 0;
  *(undefined ***)(param_1 + 6) = rglConstString<128>::vftable;
  *(undefined4 **)(param_1 + 8) = param_1 + 0xc;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined ***)(param_1 + 0x2c) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  param_1[0x30] = 0;
  *(undefined ***)(param_1 + 0x2c) = rglConstString<128>::vftable;
  *(undefined4 **)(param_1 + 0x2e) = param_1 + 0x32;
  param_1[0x30] = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  *(undefined ***)(param_1 + 0x52) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x54) = 0;
  param_1[0x56] = 0;
  *(undefined ***)(param_1 + 0x52) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  param_1[0x56] = 0;
  *(undefined ***)(param_1 + 0x5a) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  param_1[0x5e] = 0;
  *(undefined ***)(param_1 + 0x5a) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  param_1[0x5e] = 0;
  *param_1 = 0x7f7fffff;
  *(undefined8 *)(param_1 + 1) = 0;
  *(undefined8 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  return param_1;
}




/* FUN_1802c7b20 @ 0x1802c7b20 */

undefined1 FUN_1802c7b20(float *param_1,float *param_2,float param_3)

{
  if ((((((float)((uint)(*param_1 - *param_2) & DAT_180b28950) < param_3) &&
        ((float)((uint)(param_1[1] - param_2[1]) & DAT_180b28950) < param_3)) &&
       ((float)((uint)(param_1[2] - param_2[2]) & DAT_180b28950) < param_3)) &&
      (((((float)((uint)(param_1[4] - param_2[4]) & DAT_180b28950) < param_3 &&
         ((float)((uint)(param_1[5] - param_2[5]) & DAT_180b28950) < param_3)) &&
        (((float)((uint)(param_1[6] - param_2[6]) & DAT_180b28950) < param_3 &&
         (((float)((uint)(param_1[8] - param_2[8]) & DAT_180b28950) < param_3 &&
          ((float)((uint)(param_1[9] - param_2[9]) & DAT_180b28950) < param_3)))))) &&
       ((float)((uint)(param_1[10] - param_2[10]) & DAT_180b28950) < param_3)))) &&
     ((((float)((uint)(param_1[0xc] - param_2[0xc]) & DAT_180b28950) < param_3 &&
       ((float)((uint)(param_1[0xd] - param_2[0xd]) & DAT_180b28950) < param_3)) &&
      ((float)((uint)(param_1[0xe] - param_2[0xe]) & DAT_180b28950) < param_3)))) {
    return 1;
  }
  return 0;
}




/* FUN_1802c7c20 @ 0x1802c7c20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1802c7c20(longlong param_1,undefined8 param_2,char param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  undefined1 local_188 [16];
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  double dStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined1 local_148 [16];
  undefined1 local_138 [16];
  double local_128;
  double dStack_120;
  double local_118;
  double dStack_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_b0;
  double dStack_a8;
  
  dVar4 = (double)*(float *)(param_1 + 0x108);
  dVar8 = (double)*(float *)(param_1 + 0x104);
  dVar5 = (double)*(float *)(param_1 + 0x118);
  dVar2 = (double)*(float *)(param_1 + 0x114);
  dVar3 = (double)*(float *)(param_1 + 0x10c);
  dVar7 = (double)*(float *)(param_1 + 0x110);
  if (*(char *)(param_1 + 0x100) == '\0') {
    dStack_110 = DAT_180b27018;
    dVar1 = DAT_180b27018 / (dVar4 - dVar8);
    local_188._8_8_ = 0;
    local_188._0_8_ = dVar1 + dVar1;
    dStack_160 = DAT_180b27018 / (dVar3 - dVar7);
    dStack_160 = dStack_160 + dStack_160;
    local_148 = ZEXT816(0);
    dStack_120 = (dVar7 + dVar3) / (dVar7 - dVar3);
    local_138._0_8_ = DAT_180b27018 / (dVar2 - dVar5);
    local_138._8_8_ = 0;
    local_118 = (double)local_138._0_8_ * dVar2;
    local_128 = (dVar8 + dVar4) / (dVar8 - dVar4);
  }
  else {
    dStack_110 = 0.0;
    local_148._0_8_ = DAT_180b27018 / (dVar4 - dVar8);
    local_188._0_8_ = (dVar2 + dVar2) * (double)local_148._0_8_;
    local_148._0_8_ = (dVar8 + dVar4) * (double)local_148._0_8_;
    local_188._8_8_ = 0;
    local_138._0_8_ = DAT_180b27018 / (dVar2 - dVar5);
    local_118 = dVar2 * dVar5 * (double)local_138._0_8_;
    local_138._0_8_ = (double)local_138._0_8_ * dVar5;
    local_128 = 0.0;
    dStack_120 = 0.0;
    dVar8 = DAT_180b27018 / (dVar3 - dVar7);
    local_138._8_8_ = DAT_180b276d8;
    dStack_160 = (dVar2 + dVar2) * dVar8;
    dVar8 = (dVar7 + dVar3) * dVar8;
    local_148._8_8_ = dVar8;
    if ((param_3 != '\0') && (*(int *)(DAT_180d95e50 + 0xa10) != 0)) {
      local_100 = 0;
      uStack_f8 = 0;
      local_b0 = _DAT_180b27870;
      uVar6 = local_b0;
      dStack_a8 = _UNK_180b27878;
      local_f0 = 0;
      uStack_e8 = 0;
      local_188._8_8_ = 0;
      local_b0._0_4_ = (undefined4)_DAT_180b27870;
      local_b0._4_4_ = (undefined4)((ulonglong)_DAT_180b27870 >> 0x20);
      local_148._8_4_ = SUB84(dVar8,0);
      local_148._12_4_ = (int)((ulonglong)dVar8 >> 0x20);
      local_138._8_4_ = (undefined4)local_b0;
      local_138._0_8_ = DAT_180b276d8 - (double)local_138._0_8_;
      local_138._12_4_ = local_b0._4_4_;
      local_128 = _UNK_180b27878;
      dStack_120 = 0.0;
      local_118 = (double)CONCAT44((uint)((ulonglong)local_118 >> 0x20) ^ DAT_180b28970._4_4_,
                                   SUB84(local_118,0) ^ (uint)DAT_180b28970);
      dStack_110 = 0.0;
      local_b0 = uVar6;
    }
  }
  local_168 = 0;
  uStack_150 = 0;
  local_158 = 0;
  uStack_170 = 0;
  local_178 = 0;
  FUN_180741ef0(param_2,local_188);
  return param_2;
}




/* FUN_1802c7f10 @ 0x1802c7f10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802c7f10(longlong param_1,uint param_2,undefined4 *param_3,undefined8 param_4,
                  undefined8 param_5,char param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar4 = *param_3;
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  if (param_2 < 6) {
    local_38 = _DAT_180b28730;
    uStack_34 = _UNK_180b28734;
    uStack_30 = _UNK_180b28738;
    uStack_2c = _UNK_180b2873c;
    local_28 = _DAT_180b28690;
    uStack_24 = _UNK_180b28694;
    uStack_20 = _UNK_180b28698;
    uStack_1c = _UNK_180b2869c;
    local_48 = _DAT_180b28660;
    uStack_44 = _UNK_180b28664;
    uStack_40 = _UNK_180b28668;
    uStack_3c = _UNK_180b2866c;
    if (param_6 == '\0') {
      local_38 = _DAT_180b28690;
      uStack_34 = _UNK_180b28694;
      uStack_30 = _UNK_180b28698;
      uStack_2c = _UNK_180b2869c;
      switch(param_2) {
      case 0:
        local_28 = _DAT_180b28660;
        uStack_24 = _UNK_180b28664;
        uStack_20 = _UNK_180b28668;
        uStack_1c = _UNK_180b2866c;
        local_48 = _DAT_180b288b0;
        uStack_44 = _UNK_180b288b4;
        uStack_40 = _UNK_180b288b8;
        uStack_3c = _UNK_180b288bc;
        break;
      case 1:
        local_28 = _DAT_180b28630;
        uStack_24 = _UNK_180b28634;
        uStack_20 = _UNK_180b28638;
        uStack_1c = _UNK_180b2863c;
        local_48 = _DAT_180b28730;
        uStack_44 = _UNK_180b28734;
        uStack_40 = _UNK_180b28738;
        uStack_3c = _UNK_180b2873c;
        break;
      case 2:
        local_38 = _DAT_180b288b0;
        uStack_34 = _UNK_180b288b4;
        uStack_30 = _UNK_180b288b8;
        uStack_2c = _UNK_180b288bc;
        local_28 = _DAT_180b286d0;
        uStack_24 = _UNK_180b286d4;
        uStack_20 = _UNK_180b286d8;
        uStack_1c = _UNK_180b286dc;
        local_48 = _DAT_180b28630;
        uStack_44 = _UNK_180b28634;
        uStack_40 = _UNK_180b28638;
        uStack_3c = _UNK_180b2863c;
        break;
      case 3:
        local_38 = _DAT_180b28730;
        uStack_34 = _UNK_180b28734;
        uStack_30 = _UNK_180b28738;
        uStack_2c = _UNK_180b2873c;
        local_48 = _DAT_180b28630;
        uStack_44 = _UNK_180b28634;
        uStack_40 = _UNK_180b28638;
        uStack_3c = _UNK_180b2863c;
        break;
      case 4:
        local_38 = _DAT_180b28690;
        uStack_34 = _UNK_180b28694;
        uStack_30 = _UNK_180b28698;
        uStack_2c = _UNK_180b2869c;
        local_28 = _DAT_180b288b0;
        uStack_24 = _UNK_180b288b4;
        uStack_20 = _UNK_180b288b8;
        uStack_1c = _UNK_180b288bc;
        local_48 = _DAT_180b28630;
        uStack_44 = _UNK_180b28634;
        uStack_40 = _UNK_180b28638;
        uStack_3c = _UNK_180b2863c;
        break;
      case 5:
        local_38 = _DAT_180b28690;
        uStack_34 = _UNK_180b28694;
        uStack_30 = _UNK_180b28698;
        uStack_2c = _UNK_180b2869c;
        local_28 = _DAT_180b28730;
        uStack_24 = _UNK_180b28734;
        uStack_20 = _UNK_180b28738;
        uStack_1c = _UNK_180b2873c;
      }
    }
    else {
      switch(param_2) {
      case 0:
        local_28 = _DAT_180b28660;
        uStack_24 = _UNK_180b28664;
        uStack_20 = _UNK_180b28668;
        uStack_1c = _UNK_180b2866c;
        local_48 = _DAT_180b286d0;
        uStack_44 = _UNK_180b286d4;
        uStack_40 = _UNK_180b286d8;
        uStack_3c = _UNK_180b286dc;
        break;
      case 1:
        local_28 = _DAT_180b28630;
        uStack_24 = _UNK_180b28634;
        uStack_20 = _UNK_180b28638;
        uStack_1c = _UNK_180b2863c;
        local_48 = _DAT_180b28690;
        uStack_44 = _UNK_180b28694;
        uStack_40 = _UNK_180b28698;
        uStack_3c = _UNK_180b2869c;
        break;
      case 2:
        local_38 = _DAT_180b286d0;
        uStack_34 = _UNK_180b286d4;
        uStack_30 = _UNK_180b286d8;
        uStack_2c = _UNK_180b286dc;
        local_28 = _DAT_180b288b0;
        uStack_24 = _UNK_180b288b4;
        uStack_20 = _UNK_180b288b8;
        uStack_1c = _UNK_180b288bc;
        local_48 = _DAT_180b28630;
        uStack_44 = _UNK_180b28634;
        uStack_40 = _UNK_180b28638;
        uStack_3c = _UNK_180b2863c;
        break;
      case 3:
        local_38 = _DAT_180b28690;
        uStack_34 = _UNK_180b28694;
        uStack_30 = _UNK_180b28698;
        uStack_2c = _UNK_180b2869c;
        local_28 = _DAT_180b28730;
        uStack_24 = _UNK_180b28734;
        uStack_20 = _UNK_180b28738;
        uStack_1c = _UNK_180b2873c;
        local_48 = _DAT_180b28630;
        uStack_44 = _UNK_180b28634;
        uStack_40 = _UNK_180b28638;
        uStack_3c = _UNK_180b2863c;
        break;
      case 4:
        local_28 = _DAT_180b286d0;
        uStack_24 = _UNK_180b286d4;
        uStack_20 = _UNK_180b286d8;
        uStack_1c = _UNK_180b286dc;
        local_48 = _DAT_180b28630;
        uStack_44 = _UNK_180b28634;
        uStack_40 = _UNK_180b28638;
        uStack_3c = _UNK_180b2863c;
        break;
      case 5:
      }
    }
  }
  *(undefined4 *)(param_1 + 0xc0) = local_48;
  *(undefined4 *)(param_1 + 0xc4) = uStack_44;
  *(undefined4 *)(param_1 + 200) = uStack_40;
  *(undefined4 *)(param_1 + 0xcc) = uStack_3c;
  *(undefined4 *)(param_1 + 0xd0) = local_38;
  *(undefined4 *)(param_1 + 0xd4) = uStack_34;
  *(undefined4 *)(param_1 + 0xd8) = uStack_30;
  *(undefined4 *)(param_1 + 0xdc) = uStack_2c;
  *(undefined4 *)(param_1 + 0xe0) = local_28;
  *(undefined4 *)(param_1 + 0xe4) = uStack_24;
  *(undefined4 *)(param_1 + 0xe8) = uStack_20;
  *(undefined4 *)(param_1 + 0xec) = uStack_1c;
  *(undefined4 *)(param_1 + 0xf0) = uVar4;
  *(undefined4 *)(param_1 + 0xf4) = uVar1;
  *(undefined4 *)(param_1 + 0xf8) = uVar2;
  *(undefined4 *)(param_1 + 0xfc) = uVar3;
  uVar4 = FUN_1802c8100();
  FUN_1802c8a50(uVar4,DAT_180b26f54,DAT_180b26e1c,DAT_180b26a20);
  return;
}




/* FUN_1802c8100 @ 0x1802c8100 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802c8100(float *param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  
  if (*(char *)(param_1 + 0x40) == '\0') {
    fVar2 = param_1[0x43];
    param_1[0x20] = fVar2 * param_1[0x34] + param_1[0x3c];
    param_1[0x21] = fVar2 * param_1[0x35] + param_1[0x3d];
    param_1[0x22] = fVar2 * param_1[0x36] + param_1[0x3e];
    param_1[0x23] = 3.4028235e+38;
    fVar2 = param_1[0x44];
    param_1[0x28] = fVar2 * param_1[0x34] + param_1[0x3c];
    param_1[0x29] = fVar2 * param_1[0x35] + param_1[0x3d];
    param_1[0x2a] = fVar2 * param_1[0x36] + param_1[0x3e];
    param_1[0x2b] = 3.4028235e+38;
    fVar2 = param_1[0x42];
    param_1[0x18] = fVar2 * param_1[0x30] + param_1[0x3c];
    param_1[0x19] = fVar2 * param_1[0x31] + param_1[0x3d];
    param_1[0x1a] = fVar2 * param_1[0x32] + param_1[0x3e];
    param_1[0x1b] = 3.4028235e+38;
    fVar2 = param_1[0x41];
    param_1[0x10] = fVar2 * param_1[0x30] + param_1[0x3c];
    param_1[0x11] = fVar2 * param_1[0x31] + param_1[0x3d];
    param_1[0x12] = fVar2 * param_1[0x32] + param_1[0x3e];
    param_1[0x13] = 3.4028235e+38;
    uVar1 = DAT_180b28980;
    fVar2 = param_1[0x46];
    param_1[8] = param_1[0x3c] - fVar2 * param_1[0x38];
    param_1[9] = param_1[0x3d] - fVar2 * param_1[0x39];
    param_1[10] = param_1[0x3e] - fVar2 * param_1[0x3a];
    param_1[0xb] = 3.4028235e+38;
    fVar2 = param_1[0x45];
    *param_1 = param_1[0x3c] - fVar2 * param_1[0x38];
    param_1[1] = param_1[0x3d] - fVar2 * param_1[0x39];
    param_1[2] = param_1[0x3e] - fVar2 * param_1[0x3a];
    param_1[3] = 3.4028235e+38;
    param_1[0x24] = (float)((uint)param_1[0x34] ^ uVar1);
    param_1[0x25] = (float)((uint)param_1[0x35] ^ uVar1);
    param_1[0x26] = (float)((uint)param_1[0x36] ^ uVar1);
    param_1[0x27] = 3.4028235e+38;
    *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x36);
    param_1[0x1c] = (float)((uint)param_1[0x30] ^ uVar1);
    param_1[0x1d] = (float)((uint)param_1[0x31] ^ uVar1);
    param_1[0x1e] = (float)((uint)param_1[0x32] ^ uVar1);
    param_1[0x1f] = 3.4028235e+38;
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_1 + 0x32);
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_1 + 0x3a);
    fVar3 = (float)((uint)param_1[0x38] ^ uVar1);
    fVar2 = (float)((uint)param_1[0x39] ^ uVar1);
    fVar6 = (float)((uint)param_1[0x3a] ^ uVar1);
  }
  else {
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_1 + 0x3c);
    *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(param_1 + 0x3e);
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x3c);
    *(undefined8 *)(param_1 + 0x2a) = *(undefined8 *)(param_1 + 0x3e);
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x3c);
    *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_1 + 0x3e);
    uVar1 = DAT_180b28980;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x3c);
    *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_1 + 0x3e);
    fVar2 = param_1[0x45];
    fVar3 = param_1[0x43];
    param_1[0x24] = (float)((uint)(fVar2 * param_1[0x34]) ^ uVar1) - fVar3 * param_1[0x38];
    param_1[0x25] = (float)((uint)(fVar2 * param_1[0x35]) ^ uVar1) - fVar3 * param_1[0x39];
    param_1[0x26] = (float)((uint)(fVar2 * param_1[0x36]) ^ uVar1) - fVar3 * param_1[0x3a];
    param_1[0x27] = 3.4028235e+38;
    fVar2 = param_1[0x45];
    fVar3 = param_1[0x44];
    param_1[0x2c] = fVar3 * param_1[0x38] + fVar2 * param_1[0x34];
    param_1[0x2d] = fVar3 * param_1[0x39] + fVar2 * param_1[0x35];
    param_1[0x2e] = fVar3 * param_1[0x3a] + fVar2 * param_1[0x36];
    param_1[0x2f] = 3.4028235e+38;
    fVar2 = param_1[0x45];
    fVar3 = param_1[0x42];
    param_1[0x1c] = (float)((uint)(fVar2 * param_1[0x30]) ^ uVar1) - fVar3 * param_1[0x38];
    param_1[0x1d] = (float)((uint)(fVar2 * param_1[0x31]) ^ uVar1) - fVar3 * param_1[0x39];
    param_1[0x1e] = (float)((uint)(fVar2 * param_1[0x32]) ^ uVar1) - fVar3 * param_1[0x3a];
    param_1[0x1f] = 3.4028235e+38;
    fVar8 = _DAT_180b27fa0;
    fVar2 = param_1[0x45];
    fVar3 = param_1[0x41];
    param_1[0x14] = fVar3 * param_1[0x38] + fVar2 * param_1[0x30];
    param_1[0x15] = fVar2 * param_1[0x31] + fVar3 * param_1[0x39];
    param_1[0x16] = fVar3 * param_1[0x3a] + fVar2 * param_1[0x32];
    param_1[0x17] = 3.4028235e+38;
    fVar9 = _DAT_180b27fa0;
    fVar2 = param_1[0x25];
    fVar3 = param_1[0x24];
    fVar6 = param_1[0x26];
    fVar4 = fVar3 * fVar3 + fVar2 * fVar2 + fVar6 * fVar6;
    auVar7 = rsqrtss(ZEXT416((uint)fVar4),ZEXT416((uint)fVar4));
    fVar5 = auVar7._0_4_;
    fVar8 = fVar8 * fVar5 * (_DAT_180b28510 - fVar4 * fVar5 * fVar5);
    param_1[0x24] = fVar3 * fVar8;
    param_1[0x25] = fVar2 * fVar8;
    param_1[0x26] = fVar6 * fVar8;
    fVar2 = param_1[0x2d];
    fVar3 = param_1[0x2c];
    fVar6 = param_1[0x2e];
    fVar8 = fVar3 * fVar3 + fVar2 * fVar2 + fVar6 * fVar6;
    auVar7 = rsqrtss(ZEXT416((uint)fVar8),ZEXT416((uint)fVar8));
    fVar4 = auVar7._0_4_;
    fVar9 = fVar9 * fVar4 * (_DAT_180b28510 - fVar8 * fVar4 * fVar4);
    param_1[0x2c] = fVar3 * fVar9;
    fVar8 = _DAT_180b27fa0;
    param_1[0x2d] = fVar2 * fVar9;
    param_1[0x2e] = fVar6 * fVar9;
    fVar2 = param_1[0x1d];
    fVar3 = param_1[0x1c];
    fVar6 = param_1[0x1e];
    fVar9 = fVar3 * fVar3 + fVar2 * fVar2 + fVar6 * fVar6;
    auVar7 = rsqrtss(ZEXT416((uint)fVar9),ZEXT416((uint)fVar9));
    fVar4 = auVar7._0_4_;
    fVar9 = fVar8 * fVar4 * (_DAT_180b28510 - fVar9 * fVar4 * fVar4);
    param_1[0x1c] = fVar3 * fVar9;
    fVar8 = _DAT_180b27fa0;
    param_1[0x1d] = fVar2 * fVar9;
    param_1[0x1e] = fVar6 * fVar9;
    fVar2 = param_1[0x15];
    fVar3 = param_1[0x14];
    fVar6 = param_1[0x16];
    fVar9 = fVar3 * fVar3 + fVar2 * fVar2 + fVar6 * fVar6;
    auVar7 = rsqrtss(ZEXT416((uint)fVar9),ZEXT416((uint)fVar9));
    fVar4 = auVar7._0_4_;
    fVar8 = fVar8 * fVar4 * (_DAT_180b28510 - fVar9 * fVar4 * fVar4);
    param_1[0x14] = fVar3 * fVar8;
    param_1[0x15] = fVar2 * fVar8;
    param_1[0x16] = fVar6 * fVar8;
    fVar2 = param_1[0x46];
    param_1[8] = param_1[0x3c] - fVar2 * param_1[0x38];
    param_1[9] = param_1[0x3d] - fVar2 * param_1[0x39];
    param_1[10] = param_1[0x3e] - fVar2 * param_1[0x3a];
    param_1[0xb] = 3.4028235e+38;
    fVar2 = param_1[0x45];
    *param_1 = param_1[0x3c] - fVar2 * param_1[0x38];
    param_1[1] = param_1[0x3d] - fVar2 * param_1[0x39];
    param_1[2] = param_1[0x3e] - fVar2 * param_1[0x3a];
    param_1[3] = 3.4028235e+38;
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_1 + 0x3a);
    fVar3 = (float)((uint)param_1[0x38] ^ uVar1);
    fVar2 = (float)((uint)param_1[0x39] ^ uVar1);
    fVar6 = (float)((uint)param_1[0x3a] ^ uVar1);
  }
  param_1[4] = fVar3;
  param_1[5] = fVar2;
  param_1[6] = fVar6;
  param_1[7] = 3.4028235e+38;
  return;
}




/* FUN_1802c8a50 @ 0x1802c8a50 */

void FUN_1802c8a50(longlong param_1,float param_2,float param_3,float param_4,undefined4 param_5)

{
  float fVar1;
  
  *(float *)(param_1 + 0x11c) = param_2;
  param_2 = param_2 * DAT_180b26c6c;
  *(undefined1 *)(param_1 + 0x100) = 1;
  *(undefined4 *)(param_1 + 0x118) = param_5;
  *(float *)(param_1 + 0x114) = param_4;
  *(float *)(param_1 + 0x120) = param_3;
  fVar1 = tanf(param_2);
  fVar1 = fVar1 * param_4;
  *(float *)(param_1 + 0x108) = fVar1;
  *(uint *)(param_1 + 0x104) = (uint)fVar1 ^ DAT_180b28980;
  *(float *)(param_1 + 0x10c) = fVar1 / param_3;
  *(uint *)(param_1 + 0x110) = (uint)(fVar1 / param_3) ^ DAT_180b28980;
  FUN_1802c8100(param_1);
  return;
}




/* FUN_1802c8b00 @ 0x1802c8b00 */

void FUN_1802c8b00(longlong param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  *(undefined4 *)(param_1 + 0x114) = param_7;
  *(undefined4 *)(param_1 + 0x118) = param_8;
  *(undefined4 *)(param_1 + 0x110) = param_5;
  *(undefined4 *)(param_1 + 0x10c) = param_6;
  *(undefined4 *)(param_1 + 0x104) = param_3;
  *(undefined4 *)(param_1 + 0x108) = param_4;
  *(undefined1 *)(param_1 + 0x100) = param_2;
  FUN_1802c8100();
  return;
}




/* FUN_1802c8b60 @ 0x1802c8b60 */

undefined8 * FUN_1802c8b60(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined1 local_48 [72];
  
  uVar5 = *(undefined8 *)(param_1 + 200);
  *param_2 = *(undefined8 *)(param_1 + 0xc0);
  param_2[1] = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0xd8);
  param_2[2] = *(undefined8 *)(param_1 + 0xd0);
  param_2[3] = uVar5;
  uVar1 = *(undefined4 *)(param_1 + 0xe4);
  uVar2 = *(undefined4 *)(param_1 + 0xe8);
  uVar3 = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)((longlong)param_2 + 0x24) = uVar1;
  *(undefined4 *)(param_2 + 5) = uVar2;
  *(undefined4 *)((longlong)param_2 + 0x2c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0xf0);
  uVar2 = *(undefined4 *)(param_1 + 0xf4);
  uVar3 = *(undefined4 *)(param_1 + 0xf8);
  uVar4 = *(undefined4 *)(param_1 + 0xfc);
  *(undefined4 *)(param_2 + 6) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0x34) = uVar2;
  *(undefined4 *)(param_2 + 7) = uVar3;
  *(undefined4 *)((longlong)param_2 + 0x3c) = uVar4;
  if (*(char *)(param_1 + 0x124) == '\0') {
    *(undefined8 *)(param_1 + 0x128) = 0;
    *(undefined8 *)(param_1 + 0x130) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x128) = uVar1;
    *(undefined4 *)(param_1 + 300) = uVar2;
    *(undefined4 *)(param_1 + 0x130) = uVar3;
    *(undefined4 *)(param_1 + 0x134) = uVar4;
    param_2[6] = 0;
    param_2[7] = 0;
  }
  puVar6 = (undefined8 *)FUN_1802c96e0(param_2,local_48);
  uVar5 = puVar6[1];
  *param_2 = *puVar6;
  param_2[1] = uVar5;
  uVar5 = puVar6[3];
  param_2[2] = puVar6[2];
  param_2[3] = uVar5;
  uVar5 = puVar6[5];
  param_2[4] = puVar6[4];
  param_2[5] = uVar5;
  uVar5 = puVar6[7];
  param_2[6] = puVar6[6];
  param_2[7] = uVar5;
  *(undefined4 *)((longlong)param_2 + 0xc) = 0;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0x3f800000;
  return param_2;
}




/* FUN_1802c8c10 @ 0x1802c8c10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802c8c10(longlong param_1,float *param_2,float *param_3,float *param_4)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  float fVar14;
  uint uVar15;
  
  fVar6 = *param_3 - *param_2;
  fVar7 = param_3[1] - param_2[1];
  fVar14 = param_3[2] - param_2[2];
  fVar2 = fVar7 * fVar7 + fVar6 * fVar6 + fVar14 * fVar14;
  auVar4 = rsqrtss(ZEXT416((uint)fVar2),ZEXT416((uint)fVar2));
  fVar3 = auVar4._0_4_;
  fVar5 = _DAT_180b27fa0 * fVar3 * (_DAT_180b28510 - fVar2 * fVar3 * fVar3);
  fVar14 = fVar14 * fVar5;
  fVar6 = fVar5 * fVar6;
  fVar5 = fVar5 * fVar7;
  fVar10 = fVar6 * param_4[1] - *param_4 * fVar5;
  fVar12 = fVar5 * param_4[2] - fVar14 * param_4[1];
  fVar11 = fVar14 * *param_4 - fVar6 * param_4[2];
  fVar2 = fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10;
  auVar4 = rsqrtss(ZEXT416((uint)fVar2),ZEXT416((uint)fVar2));
  fVar3 = auVar4._0_4_;
  fVar2 = _DAT_180b27fa0 * fVar3 * (_DAT_180b28510 - fVar2 * fVar3 * fVar3);
  fVar12 = fVar12 * fVar2;
  fVar11 = fVar11 * fVar2;
  fVar10 = fVar10 * fVar2;
  fVar9 = fVar11 * fVar14 - fVar10 * fVar5;
  fVar8 = fVar10 * fVar6 - fVar12 * fVar14;
  fVar7 = fVar12 * fVar5 - fVar11 * fVar6;
  fVar2 = fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7;
  auVar4 = rsqrtss(ZEXT416((uint)fVar2),ZEXT416((uint)fVar2));
  fVar3 = auVar4._0_4_;
  fVar2 = _DAT_180b27fa0 * fVar3 * (_DAT_180b28510 - fVar2 * fVar3 * fVar3);
  *(float *)(param_1 + 0xc0) = fVar12;
  *(float *)(param_1 + 0xc4) = fVar11;
  *(float *)(param_1 + 200) = fVar10;
  *(undefined4 *)(param_1 + 0xcc) = 0x7f7fffff;
  uVar13 = (uint)fVar5 ^ DAT_180b28980;
  uVar15 = (uint)fVar14 ^ DAT_180b28980;
  *(uint *)(param_1 + 0xe0) = (uint)fVar6 ^ DAT_180b28980;
  *(uint *)(param_1 + 0xe4) = uVar13;
  *(uint *)(param_1 + 0xe8) = uVar15;
  *(undefined4 *)(param_1 + 0xec) = 0x7f7fffff;
  uVar1 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)param_2;
  *(undefined8 *)(param_1 + 0xf8) = uVar1;
  *(float *)(param_1 + 0xd0) = fVar9 * fVar2;
  *(float *)(param_1 + 0xd4) = fVar8 * fVar2;
  *(float *)(param_1 + 0xd8) = fVar7 * fVar2;
  *(undefined4 *)(param_1 + 0xdc) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0x3f800000;
  return;
}




/* FUN_1802c8f10 @ 0x1802c8f10 */

void FUN_1802c8f10(longlong param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  
  fVar1 = *param_5;
  fVar12 = *(float *)(param_1 + 0x118);
  fVar14 = fVar12;
  if ((0.0 < fVar1) && (fVar14 = fVar1, fVar12 <= fVar1)) {
    fVar14 = fVar12;
  }
  fVar1 = *(float *)(param_1 + 0x114);
  fVar11 = (*(float *)(param_1 + 0x108) - *(float *)(param_1 + 0x104)) * *param_4 +
           *(float *)(param_1 + 0x104);
  fVar10 = (*(float *)(param_1 + 0x10c) - *(float *)(param_1 + 0x110)) * param_4[1] +
           *(float *)(param_1 + 0x110);
  fVar12 = fVar10;
  fVar13 = fVar11;
  if (*(char *)(param_1 + 0x100) != '\0') {
    fVar13 = fVar11 * fVar14 * (DAT_180b26e1c / fVar1);
    fVar12 = fVar10 * fVar14 * (DAT_180b26e1c / fVar1);
  }
  fVar14 = (float)((uint)fVar14 ^ DAT_180b28980);
  fVar2 = *(float *)(param_1 + 0xc4);
  fVar3 = *(float *)(param_1 + 200);
  fVar4 = *(float *)(param_1 + 0xd8);
  fVar5 = *(float *)(param_1 + 0xd4);
  fVar6 = *(float *)(param_1 + 0xe4);
  fVar7 = *(float *)(param_1 + 0xe8);
  fVar8 = *(float *)(param_1 + 0xf8);
  fVar9 = *(float *)(param_1 + 0xf4);
  *param_2 = ((fVar11 * *(float *)(param_1 + 0xc0) + fVar10 * *(float *)(param_1 + 0xd0)) -
             fVar1 * *(float *)(param_1 + 0xe0)) + *(float *)(param_1 + 0xf0);
  param_2[1] = ((fVar11 * fVar2 + fVar10 * fVar5) - fVar1 * fVar6) + fVar9;
  param_2[2] = ((fVar10 * fVar4 + fVar11 * fVar3) - fVar1 * fVar7) + fVar8;
  param_2[3] = 3.4028235e+38;
  fVar1 = *(float *)(param_1 + 0xc4);
  fVar10 = *(float *)(param_1 + 200);
  fVar11 = *(float *)(param_1 + 0xd8);
  fVar2 = *(float *)(param_1 + 0xd4);
  fVar3 = *(float *)(param_1 + 0xe8);
  fVar4 = *(float *)(param_1 + 0xe4);
  fVar5 = *(float *)(param_1 + 0xf8);
  fVar6 = *(float *)(param_1 + 0xf4);
  *param_3 = fVar12 * *(float *)(param_1 + 0xd0) + fVar13 * *(float *)(param_1 + 0xc0) +
             fVar14 * *(float *)(param_1 + 0xe0) + *(float *)(param_1 + 0xf0);
  param_3[1] = fVar13 * fVar1 + fVar12 * fVar2 + fVar14 * fVar4 + fVar6;
  param_3[2] = fVar12 * fVar11 + fVar13 * fVar10 + fVar14 * fVar3 + fVar5;
  param_3[3] = 3.4028235e+38;
  return;
}




/* FUN_1802c9160 @ 0x1802c9160 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802c9160(longlong param_1,undefined8 *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_1d8 [32];
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  float local_138 [8];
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
  float local_c8;
  float local_c4;
  float local_c0;
  ulonglong local_b8;
  
  local_b8 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  fVar1 = *param_3;
  pfVar4 = local_138 + 2;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  lVar5 = 8;
  local_138[5] = param_3[5];
  local_138[6] = param_3[6];
  local_168 = *param_2;
  uStack_1a0 = param_2[1];
  local_158 = param_2[2];
  uStack_190 = param_2[3];
  local_138[0] = fVar1;
  local_148 = param_2[4];
  uStack_180 = param_2[5];
  local_138[1] = fVar2;
  local_138[4] = param_3[4];
  local_108 = local_138[4];
  local_e8 = local_138[4];
  local_c8 = local_138[4];
  local_138[2] = fVar3;
  local_118 = fVar1;
  local_114 = local_138[5];
  local_110 = fVar3;
  local_104 = local_138[5];
  local_100 = fVar3;
  local_f8 = fVar1;
  local_f4 = fVar2;
  local_f0 = local_138[6];
  local_e4 = fVar2;
  local_e0 = local_138[6];
  local_d8 = fVar1;
  local_d4 = local_138[5];
  local_d0 = local_138[6];
  local_c4 = fVar2;
  local_c0 = fVar3;
  fVar6 = DAT_180b27598;
  fVar9 = DAT_180b277e8;
  fVar10 = DAT_180b277e8;
  fVar7 = DAT_180b277e8;
  fVar8 = DAT_180b27598;
  fVar11 = DAT_180b27598;
  do {
    fVar12 = pfVar4[-1];
    fVar13 = pfVar4[-2];
    local_1a8._4_4_ = (float)((ulonglong)local_168 >> 0x20);
    fVar14 = *pfVar4;
    local_1a8._0_4_ = (float)local_168;
    local_198._0_4_ = (float)local_158;
    local_188._0_4_ = (float)local_148;
    local_198._4_4_ = (float)((ulonglong)local_158 >> 0x20);
    local_188._4_4_ = (float)((ulonglong)local_148 >> 0x20);
    local_1b8 = fVar13 * (float)local_1a8 + fVar12 * local_1a8._4_4_ + fVar14 * (float)uStack_1a0;
    fStack_1b4 = fVar13 * (float)local_198 + fVar12 * local_198._4_4_ + fVar14 * (float)uStack_190;
    fStack_1b0 = fVar13 * (float)local_188 + fVar12 * local_188._4_4_ + fVar14 * (float)uStack_180;
    pfVar4[-2] = local_1b8;
    pfVar4[-1] = fStack_1b4;
    *pfVar4 = fStack_1b0;
    pfVar4[1] = 3.4028235e+38;
    if (local_1b8 <= fVar11) {
      fVar11 = local_1b8;
    }
    fVar12 = pfVar4[-1];
    if (fVar12 <= fVar6) {
      fVar6 = fVar12;
    }
    fVar13 = *pfVar4;
    if (fVar13 <= fVar8) {
      fVar8 = fVar13;
    }
    if (fVar9 <= local_1b8) {
      fVar9 = local_1b8;
    }
    if (fVar10 <= fVar12) {
      fVar10 = fVar12;
    }
    if (fVar7 <= fVar13) {
      fVar7 = fVar13;
    }
    pfVar4 = pfVar4 + 4;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  fVar7 = param_3[4] - fVar1;
  uStack_1ac = 0x7f7fffff;
  fVar8 = param_3[5] - fVar2;
  fVar12 = (fVar10 - fVar6) * DAT_180b26c6c;
  fVar11 = (fVar9 - fVar11) * DAT_180b26c6c;
  fVar6 = param_3[6] - fVar3;
  fVar9 = (param_3[4] + fVar1) * DAT_180b26c6c;
  fVar13 = (fVar2 + param_3[5]) * DAT_180b26c6c;
  fVar14 = (fVar3 + param_3[6]) * DAT_180b26c6c;
  fVar10 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
  uStack_150._4_4_ = (undefined4)((ulonglong)uStack_190 >> 0x20);
  fVar6 = fVar10 * DAT_180b26c6c;
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)((longlong)param_2 + 0x24);
  fVar3 = *(float *)(param_2 + 5);
  *(undefined8 *)(param_1 + 0xc0) = local_168;
  *(undefined8 *)(param_1 + 200) = uStack_1a0;
  uStack_140._4_4_ = (undefined4)((ulonglong)uStack_180 >> 0x20);
  *(float *)(param_1 + 0xd0) = (float)local_198;
  *(float *)(param_1 + 0xd4) = local_198._4_4_;
  *(float *)(param_1 + 0xd8) = (float)uStack_190;
  *(undefined4 *)(param_1 + 0xdc) = uStack_150._4_4_;
  *(float *)(param_1 + 0xe0) = (float)local_188;
  *(float *)(param_1 + 0xe4) = local_188._4_4_;
  *(float *)(param_1 + 0xe8) = (float)uStack_180;
  *(undefined4 *)(param_1 + 0xec) = uStack_140._4_4_;
  *(float *)(param_1 + 0xf0) = fVar9 + fVar6 * fVar1;
  *(float *)(param_1 + 0xf4) = fVar6 * fVar2 + fVar13;
  *(float *)(param_1 + 0xf8) = fVar6 * fVar3 + fVar14;
  *(undefined4 *)(param_1 + 0xfc) = 0x7f7fffff;
  local_1a8 = local_168;
  local_198 = local_158;
  local_188 = local_148;
  uStack_160 = uStack_1a0;
  uStack_150 = uStack_190;
  uStack_140 = uStack_180;
  FUN_1802c8100(param_1);
  *(float *)(param_1 + 0x118) = fVar10;
  *(uint *)(param_1 + 0x104) = (uint)fVar11 ^ DAT_180b28980;
  *(uint *)(param_1 + 0x110) = (uint)fVar12 ^ DAT_180b28980;
  *(float *)(param_1 + 0x108) = fVar11;
  *(float *)(param_1 + 0x10c) = fVar12;
  *(undefined1 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0x3f800000;
  FUN_1802c8100();
  return;
}




/* FUN_1802c9560 @ 0x1802c9560 */

float * FUN_1802c9560(longlong param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *(float *)(param_1 + 0xf4);
  fVar2 = *(float *)(param_1 + 0xe4);
  fVar3 = *(float *)(param_1 + 0xe8);
  fVar4 = *(float *)(param_1 + 0xf8);
  fVar6 = (float)((uint)fVar2 ^ DAT_180b28980);
  fVar7 = (float)((uint)fVar3 ^ DAT_180b28980);
  fVar5 = (float)((uint)*(float *)(param_1 + 0xe0) ^ DAT_180b28980);
  *param_2 = *(float *)(param_1 + 0xf0) - *(float *)(param_1 + 0xe0) * param_3;
  param_2[1] = fVar1 - fVar2 * param_3;
  param_2[2] = fVar4 - fVar3 * param_3;
  param_2[3] = 3.4028235e+38;
  param_2[4] = fVar5;
  param_2[5] = fVar6;
  param_2[6] = fVar7;
  param_2[7] = 3.4028235e+38;
  return param_2;
}




/* FUN_1802c9640 @ 0x1802c9640 */

void FUN_1802c9640(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[4] = *param_3;
  param_1[5] = param_3[1];
  param_1[6] = param_3[2];
  param_1[8] = *param_2;
  param_1[9] = param_3[1];
  param_1[10] = param_2[2];
  param_1[0xc] = *param_3;
  param_1[0xd] = param_3[1];
  param_1[0xe] = param_2[2];
  param_1[0x10] = *param_2;
  param_1[0x11] = param_2[1];
  param_1[0x12] = param_3[2];
  param_1[0x14] = *param_3;
  param_1[0x15] = param_2[1];
  param_1[0x16] = param_3[2];
  param_1[0x18] = *param_2;
  param_1[0x19] = param_3[1];
  param_1[0x1a] = param_3[2];
  param_1[0x1c] = *param_3;
  param_1[0x1d] = param_2[1];
  param_1[0x1e] = param_2[2];
  return;
}




/* FUN_1802c96e0 @ 0x1802c96e0 */

float * FUN_1802c96e0(float *param_1,float *param_2)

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
  float fStack_cc;
  float fStack_bc;
  float fStack_ac;
  
  fVar11 = (float)((uint)param_1[0xd] ^ DAT_180b28980);
  fVar12 = (float)((uint)param_1[0xe] ^ DAT_180b28980);
  fVar1 = param_1[8];
  fVar2 = param_1[4];
  fVar3 = param_1[9];
  fVar4 = *param_1;
  fVar5 = param_1[5];
  fVar6 = param_1[10];
  fVar7 = param_1[1];
  fVar8 = param_1[6];
  fVar9 = param_1[2];
  param_2[0xc] = (float)((uint)param_1[0xc] ^ DAT_180b28980);
  param_2[0xd] = fVar11;
  param_2[0xe] = fVar12;
  param_2[0xf] = 3.4028235e+38;
  fVar11 = param_2[0xd];
  fVar12 = param_2[0xc];
  fVar10 = param_2[0xe];
  param_2[0xc] = fVar4 * fVar12 + fVar7 * fVar11 + fVar9 * fVar10;
  param_2[0xd] = fVar2 * fVar12 + fVar5 * fVar11 + fVar8 * fVar10;
  param_2[0xe] = fVar1 * fVar12 + fVar3 * fVar11 + fVar6 * fVar10;
  param_2[0xf] = 3.4028235e+38;
  *param_2 = fVar4;
  param_2[1] = fVar2;
  param_2[2] = fVar1;
  param_2[3] = fStack_cc;
  fVar1 = param_1[2];
  param_2[4] = fVar7;
  param_2[5] = fVar5;
  param_2[6] = fVar3;
  param_2[7] = fStack_bc;
  param_2[8] = fVar1;
  param_2[9] = fVar8;
  param_2[10] = fVar6;
  param_2[0xb] = fStack_ac;
  return param_2;
}




/* FUN_1802c98e0 @ 0x1802c98e0 */

undefined8 * FUN_1802c98e0(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 local_50 [24];
  undefined1 local_38 [32];
  
  puVar8 = (undefined8 *)0x0;
  uVar10 = 0xf;
  uVar9 = 1;
  do {
    uVar10 = uVar10 | uVar10 >> (((byte)uVar9 & 7) << 3);
    uVar9 = uVar9 * 2;
  } while (uVar9 < 8);
  param_1[9] = uVar10 + 1;
  if (uVar10 + 1 < 0x401) {
    puVar4 = (undefined8 *)FUN_180222040();
    if (puVar4 == (undefined8 *)0x0) {
      std_bad_alloc_what(local_38);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_38,(ThrowInfo *)&DAT_180ce3608);
    }
    puVar4[0x10] = puVar4;
  }
  else {
    param_1[9] = 0x200;
    puVar5 = puVar8;
    puVar6 = puVar8;
    puVar7 = puVar8;
    do {
      lVar1 = param_1[9];
      lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 0x1c + 0xaa,3);
      puVar3 = puVar8;
      if (lVar2 != 0) {
        puVar3 = (undefined8 *)((ulonglong)(-(int)lVar2 & 7) + lVar2);
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[8] = 0;
        puVar3[9] = 0;
        puVar3[0x10] = 0;
        puVar3[0x11] = (ulonglong)(-(int)(puVar3 + 0x14) & 3) + (longlong)(puVar3 + 0x14);
        puVar3[0x12] = lVar1 + -1;
        puVar3[0x13] = lVar2;
      }
      if (puVar3 == (undefined8 *)0x0) {
        std_bad_alloc_what(local_50);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_50,(ThrowInfo *)&DAT_180ce3608);
      }
      puVar4 = puVar3;
      if (puVar5 != (undefined8 *)0x0) {
        puVar6[0x10] = puVar3;
        puVar4 = puVar5;
      }
      puVar3[0x10] = puVar4;
      puVar7 = (undefined8 *)((longlong)puVar7 + 1);
      puVar5 = puVar4;
      puVar6 = puVar3;
    } while (puVar7 != (undefined8 *)0x2);
  }
  *param_1 = puVar4;
  param_1[8] = puVar4;
  LOCK();
  DAT_180e57a70 = 0;
  UNLOCK();
  return param_1;
}




/* input_cursor_lock @ 0x1802c9a80 */

void input_cursor_lock(char *param_1,int param_2,int param_3)

{
  if (*param_1 == '\0') {
    *(int *)(param_1 + 4) = param_2;
    *(int *)(param_1 + 8) = param_3;
    *param_1 = '\x01';
    return;
  }
  if ((*(int *)(param_1 + 4) != param_2) || (*(int *)(param_1 + 8) != param_3)) {
    log_message_default(DAT_180d91db0,
                  "Cursor already locked to different position! Old %d-%d, new %d-%d\n",
                  *(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_2,param_3);
  }
  return;
}




/* FUN_1802c9ad0 @ 0x1802c9ad0 */

undefined8 * FUN_1802c9ad0(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  __std_exception_copy(param_2 + 8);
  *param_1 = std::bad_alloc::vftable;
  return param_1;
}




/* std_bad_alloc_what @ 0x1802c9b20 */

undefined8 * std_bad_alloc_what(undefined8 *param_1)

{
  *param_1 = std::exception::vftable;
  param_1[2] = 0;
  param_1[1] = "bad allocation";
  *param_1 = std::bad_alloc::vftable;
  return param_1;
}




/* FUN_1802c9b60 @ 0x1802c9b60 */

undefined4 FUN_1802c9b60(void)

{
  return DAT_180da0a5c;
}




/* FUN_1802c9b70 @ 0x1802c9b70 */

undefined8 * FUN_1802c9b70(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0x16;
  strcpy_s((char *)param_2[1],0x80,"rglLoading_screen_view");
  return param_2;
}




/* loading_screen_view_load @ 0x1802c9bf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * loading_screen_view_load(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  int iVar8;
  longlong *plVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_1e8 [32];
  uint local_1c8;
  longlong *local_1c0;
  longlong *local_1b8;
  longlong *local_1b0;
  undefined8 local_1a8;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  int local_198;
  undefined4 uStack_194;
  longlong *local_190;
  longlong *local_188;
  undefined **local_180;
  longlong local_178;
  undefined4 local_168;
  undefined8 local_158;
  undefined4 local_150;
  undefined4 local_14c;
  undefined2 local_148;
  undefined1 local_146;
  undefined4 local_144;
  undefined1 local_140;
  undefined8 local_138;
  longlong local_130 [3];
  undefined4 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 *local_100;
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined4 local_e4;
  char local_e0 [8];
  undefined8 local_d8;
  longlong local_d0 [3];
  undefined4 local_b8;
  undefined8 local_b0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_108 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  local_1c8 = 0;
  local_100 = param_1;
  rgl_view_output_register();
  *param_1 = rglLoading_screen_view::vftable;
  plVar2 = param_1 + 0x23;
  *plVar2 = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *(undefined4 *)(param_1 + 0x26) = 3;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  plVar1 = param_1 + 0x2b;
  *plVar1 = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined4 *)(param_1 + 0x2e) = 3;
  *(undefined1 *)((longlong)param_1 + 0x13c) = 1;
  *(undefined1 *)(param_1 + 0x22) = 0;
  *(undefined4 *)(param_1 + 0x27) = 0;
  uVar7 = DAT_180d91db8;
  local_f8 = rglConstString<64>::vftable;
  local_f0 = local_e0;
  local_e0[0] = '\0';
  local_e8 = 0x23;
  local_1a8 = plVar1;
  strcpy_s(local_e0,0x40,"show_texture_with_smooth_transition");
  resource_find_material_warn(uVar7,&local_1b0,&local_f8,1);
  local_1c8 = 1;
  local_f8 = rglString_base::vftable;
  uVar13 = material_copy(local_1b0,&local_1b8);
  uVar11 = 0;
  local_1c8 = 0;
  if (local_1b0 != (longlong *)0x0) {
    uVar13 = (**(code **)(*local_1b0 + 0x38))();
  }
  puVar3 = (undefined8 *)resource_get_default_ui_mesh(uVar13,&local_188);
  puVar3 = (undefined8 *)mesh_clone(*puVar3,&local_190);
  uVar7 = *puVar3;
  *puVar3 = 0;
  local_1c0 = (longlong *)param_1[0x28];
  param_1[0x28] = uVar7;
  if (local_1c0 != (longlong *)0x0) {
    (**(code **)(*local_1c0 + 0x38))();
  }
  if (local_190 != (longlong *)0x0) {
    (**(code **)(*local_190 + 0x38))();
  }
  if (local_188 != (longlong *)0x0) {
    (**(code **)(*local_188 + 0x38))();
  }
  if ((param_1[0x28] != 0) && (local_1b8 != (longlong *)0x0)) {
    loading_screen_naval_setup(param_1,&local_1b0);
    *(uint *)(local_1b0 + 0x65) = *(uint *)(local_1b0 + 0x65) | 0x20000000;
    if (local_1b0 != (longlong *)0x0) {
      FUN_1802690f0(local_1b8,0);
    }
    *(uint *)(local_1b8 + 0x27) = *(uint *)(local_1b8 + 0x27) | 0x20;
    mesh_set_material(param_1[0x28],&local_1b8);
    uVar10 = param_1[0x2c] - *plVar1 >> 5;
    local_198 = 0;
    local_1a8 = (longlong *)uVar10;
    if (0 < (int)uVar10) {
      do {
        iVar8 = local_198;
        puVar4 = (undefined8 *)0x0;
        FUN_180722e70(&local_180,(longlong)local_198 * 0x20 + param_1[0x2b]);
        resource_find_texture_warn(DAT_180d91db8,&local_1c0,&local_180,1);
        *(uint *)(local_1c0 + 0x65) = *(uint *)(local_1c0 + 0x65) | 0x20000000;
        puVar3 = (undefined8 *)param_1[0x24];
        if (puVar3 < (undefined8 *)param_1[0x25]) {
          param_1[0x24] = puVar3 + 1;
          *puVar3 = local_1c0;
          if (local_1c0 != (longlong *)0x0) {
            (**(code **)(*local_1c0 + 0x28))(local_1c0);
          }
        }
        else {
          puVar5 = (undefined8 *)*plVar2;
          lVar6 = (longlong)puVar3 - (longlong)puVar5 >> 3;
          if (lVar6 == 0) {
            lVar6 = 1;
LAB_1802c9eff:
            puVar4 = (undefined8 *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 8,*(undefined1 *)(param_1 + 0x26));
            puVar3 = (undefined8 *)param_1[0x24];
            puVar5 = (undefined8 *)*plVar2;
            puVar12 = puVar4;
          }
          else {
            lVar6 = lVar6 * 2;
            puVar12 = puVar4;
            if (lVar6 != 0) goto LAB_1802c9eff;
          }
          for (; puVar5 != puVar3; puVar5 = puVar5 + 1) {
            *puVar4 = *puVar5;
            *puVar5 = 0;
            puVar4 = puVar4 + 1;
          }
          *puVar4 = local_1c0;
          if (local_1c0 != (longlong *)0x0) {
            (**(code **)(*local_1c0 + 0x28))(local_1c0);
          }
          plVar1 = (longlong *)param_1[0x24];
          plVar9 = (longlong *)*plVar2;
          if (plVar9 != plVar1) {
            do {
              if ((longlong *)*plVar9 != (longlong *)0x0) {
                (**(code **)(*(longlong *)*plVar9 + 0x38))();
              }
              plVar9 = plVar9 + 1;
            } while (plVar9 != plVar1);
            plVar9 = (longlong *)*plVar2;
          }
          if (plVar9 != (longlong *)0x0) {
            FUN_18074b280(plVar9);
          }
          *plVar2 = (longlong)puVar12;
          param_1[0x24] = puVar4 + 1;
          param_1[0x25] = puVar12 + lVar6;
          uVar10 = (ulonglong)local_1a8;
          iVar8 = local_198;
        }
        if (iVar8 == 0) {
          if (local_1c0 != (longlong *)0x0) {
            uVar7 = 0;
LAB_1802c9fea:
            FUN_1802690f0(*(undefined8 *)(param_1[0x28] + 0x1b8),uVar7);
          }
        }
        else if ((iVar8 == 1) && (local_1c0 != (longlong *)0x0)) {
          uVar7 = 1;
          goto LAB_1802c9fea;
        }
        if (((int)uVar10 == 1) && (local_1c0 != (longlong *)0x0)) {
          FUN_1802690f0(*(undefined8 *)(param_1[0x28] + 0x1b8),uVar10 & 0xffffffff);
        }
        if (local_1c0 != (longlong *)0x0) {
          (**(code **)(*local_1c0 + 0x38))();
        }
        local_180 = rglVarString::vftable;
        if (local_178 != 0) {
          FUN_18074b280();
        }
        local_178 = 0;
        local_168 = 0;
        local_180 = rglString_base::vftable;
        local_198 = iVar8 + 1;
        uVar11 = local_1c8;
      } while (local_198 < (int)uVar10);
    }
    local_f8 = (undefined **)0x0;
    local_f0 = (char *)0xffffffff00000000;
    local_e8 = CONCAT13(local_e8._3_1_,1);
    local_e4 = 0xffffffff;
    local_e0[0] = '\x01';
    local_d8 = 0;
    local_1a8 = local_d0;
    local_d0[0] = 0;
    local_d0[1] = 0;
    local_d0[2] = 0;
    local_b8 = 3;
    local_b0 = 0;
    render_set_uses_clip_planes(param_1[0x28],&local_f8);
    local_1a8 = local_d0;
    if (local_d0[0] != 0) {
      FUN_18074b280();
    }
    if (local_1b0 != (longlong *)0x0) {
      (**(code **)(*local_1b0 + 0x38))();
    }
  }
  uVar7 = DAT_180d91db8;
  local_98 = rglConstString<64>::vftable;
  local_90 = local_80;
  local_80[0] = '\0';
  local_88 = 0xb;
  strcpy_s(local_80,0x40,"loading_bar");
  resource_find_material_warn(uVar7,&local_1c0,&local_98,1);
  local_1c8 = uVar11 & 0xffffffef | 8;
  local_98 = rglString_base::vftable;
  puVar3 = (undefined8 *)material_copy(local_1c0,&local_198);
  plVar2 = (longlong *)*puVar3;
  *puVar3 = 0;
  local_1a8 = local_1b8;
  uVar13 = extraout_XMM0_Da;
  if (local_1b8 != (longlong *)0x0) {
    lVar6 = *local_1b8;
    local_1b8 = plVar2;
    uVar13 = (**(code **)(lVar6 + 0x38))();
    plVar2 = local_1b8;
  }
  local_1b8 = plVar2;
  if ((longlong *)CONCAT44(uStack_194,local_198) != (longlong *)0x0) {
    uVar13 = (**(code **)(*(longlong *)CONCAT44(uStack_194,local_198) + 0x38))();
  }
  local_1c8 = uVar11 & 0xffffffe7;
  if (local_1c0 != (longlong *)0x0) {
    uVar13 = (**(code **)(*local_1c0 + 0x38))();
  }
  puVar3 = (undefined8 *)resource_get_decal_mesh(uVar13,&local_190);
  puVar3 = (undefined8 *)mesh_clone(*puVar3,&local_188);
  uVar7 = *puVar3;
  *puVar3 = 0;
  local_1a8 = (longlong *)param_1[0x29];
  param_1[0x29] = uVar7;
  if (local_1a8 != (longlong *)0x0) {
    (**(code **)(*local_1a8 + 0x38))();
  }
  if (local_188 != (longlong *)0x0) {
    (**(code **)(*local_188 + 0x38))();
  }
  if (local_190 != (longlong *)0x0) {
    (**(code **)(*local_190 + 0x38))();
  }
  mesh_set_material(param_1[0x29],&local_1b8);
  local_158 = 0;
  local_150 = 0;
  local_14c = 0xffffffff;
  local_148 = 1;
  local_146 = 0;
  local_144 = 0xffffffff;
  local_140 = 1;
  local_138 = 0;
  local_1a8 = local_130;
  local_130[0] = 0;
  local_130[1] = 0;
  local_130[2] = 0;
  local_118 = 3;
  local_110 = 0;
  render_set_uses_clip_planes(param_1[0x29],&local_158);
  local_1a8 = (longlong *)CONCAT44(_UNK_180b28674,_DAT_180b28670);
  uStack_1a0 = _UNK_180b28678;
  uStack_19c = _UNK_180b2867c;
  mesh_apply_transform(param_1[0x29],&local_1a8);
  task_drain_all_queues();
  *(undefined4 *)((longlong)param_1 + 0x17c) = 0xc0a00000;
  local_1a8 = local_130;
  if (local_130[0] != 0) {
    FUN_18074b280();
  }
  if (local_1b8 != (longlong *)0x0) {
    (**(code **)(*local_1b8 + 0x38))();
  }
  return param_1;
}




/* FUN_1802ca340 @ 0x1802ca340 */

undefined8 * FUN_1802ca340(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  *param_1 = rglLoading_screen_view::vftable;
  plVar1 = (longlong *)param_1[0x29];
  param_1[0x29] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x28];
  param_1[0x28] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  array_delete_all_and_free();
  if ((longlong *)param_1[0x29] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x29] + 0x38))();
  }
  if ((longlong *)param_1[0x28] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x28] + 0x38))();
  }
  vector_release_pointers();
  FUN_180281a10(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* loading_screen_view_init @ 0x1802ca430 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong loading_screen_view_init(longlong param_1,longlong param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  float fVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined1 uVar14;
  uint uVar15;
  undefined4 uVar16;
  longlong lVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  longlong lVar20;
  byte bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 local_238;
  undefined4 local_230;
  undefined2 local_22c;
  undefined8 local_228;
  undefined8 local_220;
  undefined4 local_218;
  undefined1 local_214;
  undefined4 local_210;
  undefined8 local_20c;
  undefined8 local_204;
  undefined2 local_1fc;
  undefined8 local_1f8;
  undefined4 local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined4 local_1d8;
  undefined2 local_1d4;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined1 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1a8;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined2 local_198;
  undefined1 local_196;
  undefined4 local_194;
  undefined1 local_190;
  undefined8 local_188;
  longlong local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined4 local_150;
  undefined4 local_14c;
  undefined2 local_148;
  undefined1 local_146;
  undefined4 local_144;
  undefined1 local_140;
  undefined8 local_138;
  longlong local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined8 local_108;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  
  fVar10 = DAT_180b26804;
  local_108 = 0xfffffffffffffffe;
  if (*(char *)(param_1 + 0x13c) != '\0') {
    *(undefined1 *)(param_1 + 0x13c) = 0;
    *(float *)(param_1 + 0x17c) = (float)DAT_180d9d9c0 * fVar10;
  }
  if (*(char *)(param_1 + 0x150) != '\0') {
    FUN_1802cbc70();
  }
  local_158 = 0;
  bVar21 = 0;
  local_150 = 0;
  local_14c = 0xffffffff;
  local_148 = 1;
  local_146 = 0;
  local_144 = 0xffffffff;
  local_140 = 1;
  local_138 = 0;
  local_130 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_118 = 3;
  local_110 = 0;
  local_1a8 = 0;
  local_1a0 = 0;
  local_19c = 0xffffffff;
  local_198 = 1;
  local_196 = 0;
  local_194 = 0xffffffff;
  local_190 = 1;
  local_188 = 0;
  local_180 = 0;
  local_178 = 0;
  uStack_170 = 0;
  local_168 = 3;
  local_160 = 0;
  render_set_uses_clip_planes(*(undefined8 *)(param_1 + 0x140),&local_158);
  render_set_uses_clip_planes(*(undefined8 *)(param_1 + 0x148),&local_1a8);
  task_drain_all_queues();
  lVar17 = alloc_frame_render_context();
  set_object_name(lVar17,"rglLoading_screen_view");
  plVar5 = *(longlong **)(DAT_180d91cf8 + 0x121e0);
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  plVar6 = *(longlong **)(lVar17 + 0xe698);
  *(longlong **)(lVar17 + 0xe698) = plVar5;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))();
  }
  plVar5 = *(longlong **)(lVar17 + 0xe6b0);
  *(undefined8 *)(lVar17 + 0xe6b0) = 0;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))();
  }
  uVar9 = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(lVar17 + 0x16c30) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(lVar17 + 0x16c38) = uVar9;
  *(undefined8 *)(lVar17 + 0x16c40) = *(undefined8 *)(param_1 + 0x50);
  lVar11 = DAT_180d91dd0;
  fVar2 = *(float *)(DAT_180d91dd0 + 0x17fc);
  fVar3 = *(float *)(DAT_180d91dd0 + 0x1800);
  fVar22 = fVar2 / fVar3;
  fVar23 = 0.0;
  fVar24 = 0.0;
  if (fVar22 <= DAT_180b26fc0) {
    fVar22 = DAT_180b26c8c / (DAT_180b26e1c / fVar22);
    fVar25 = (fVar22 + DAT_180b26e1c) * DAT_180b26c6c;
    fVar24 = (DAT_180b26e1c - fVar22) * DAT_180b26c6c;
    fVar22 = DAT_180b26e1c;
  }
  else {
    fVar23 = (DAT_180b26e1c - DAT_180b26fc0 / fVar22) * DAT_180b26c6c;
    fVar22 = (DAT_180b26fc0 / fVar22 + DAT_180b26e1c) * DAT_180b26c6c;
    fVar25 = DAT_180b26e1c;
  }
  *(float *)(lVar17 + 0x16c30) = fVar2 * fVar23;
  *(float *)(lVar17 + 0x16c34) = fVar3 * fVar24;
  *(float *)(lVar17 + 0x16c38) = fVar2 * fVar22 - fVar2 * fVar23;
  *(float *)(lVar17 + 0x16c3c) = fVar3 * fVar25 - fVar3 * fVar24;
  *(undefined4 *)(lVar17 + 0x16d08) = 0x1000000;
  *(undefined2 *)(lVar17 + 0x16c4e) = 0x100;
  *(undefined1 *)(lVar17 + 0xea49) = 0;
  uVar15 = *(uint *)(param_1 + 0xec);
  *(uint *)(lVar17 + 4) = uVar15 | 0x10010082;
  if (*(char *)(param_1 + 0x110) == '\0') {
    uVar15 = uVar15 | 0x10010083;
  }
  else {
    uVar15 = uVar15 & 0xfffffffe | 0x10010082;
  }
  *(uint *)(lVar17 + 4) = uVar15;
  *(float *)(lVar17 + 0x17544) = (float)(DAT_180d9d9c0 % 1000000000) * fVar10;
  lVar20 = 2;
  puVar12 = (undefined8 *)(lVar11 + 0x16a0);
  puVar13 = (undefined8 *)(lVar17 + 0x30);
  do {
    puVar19 = puVar13;
    puVar18 = puVar12;
    uVar9 = puVar18[1];
    *puVar19 = *puVar18;
    puVar19[1] = uVar9;
    uVar9 = puVar18[3];
    puVar19[2] = puVar18[2];
    puVar19[3] = uVar9;
    uVar9 = puVar18[5];
    puVar19[4] = puVar18[4];
    puVar19[5] = uVar9;
    uVar9 = puVar18[7];
    puVar19[6] = puVar18[6];
    puVar19[7] = uVar9;
    uVar9 = puVar18[9];
    puVar19[8] = puVar18[8];
    puVar19[9] = uVar9;
    uVar9 = puVar18[0xb];
    puVar19[10] = puVar18[10];
    puVar19[0xb] = uVar9;
    uVar9 = puVar18[0xd];
    puVar19[0xc] = puVar18[0xc];
    puVar19[0xd] = uVar9;
    uVar9 = puVar18[0xf];
    puVar19[0xe] = puVar18[0xe];
    puVar19[0xf] = uVar9;
    lVar20 = lVar20 + -1;
    puVar12 = puVar18 + 0x10;
    puVar13 = puVar19 + 0x10;
  } while (lVar20 != 0);
  uVar9 = puVar18[0x11];
  puVar19[0x10] = puVar18[0x10];
  puVar19[0x11] = uVar9;
  uVar9 = puVar18[0x13];
  puVar19[0x12] = puVar18[0x12];
  puVar19[0x13] = uVar9;
  uVar9 = puVar18[0x15];
  puVar19[0x14] = puVar18[0x14];
  puVar19[0x15] = uVar9;
  uVar16 = *(undefined4 *)((longlong)puVar18 + 0xb4);
  uVar7 = *(undefined4 *)(puVar18 + 0x17);
  uVar8 = *(undefined4 *)((longlong)puVar18 + 0xbc);
  *(undefined4 *)(puVar19 + 0x16) = *(undefined4 *)(puVar18 + 0x16);
  *(undefined4 *)((longlong)puVar19 + 0xb4) = uVar16;
  *(undefined4 *)(puVar19 + 0x17) = uVar7;
  *(undefined4 *)((longlong)puVar19 + 0xbc) = uVar8;
  uVar16 = *(undefined4 *)((longlong)puVar18 + 0xc4);
  uVar7 = *(undefined4 *)(puVar18 + 0x19);
  uVar8 = *(undefined4 *)((longlong)puVar18 + 0xcc);
  *(undefined4 *)(puVar19 + 0x18) = *(undefined4 *)(puVar18 + 0x18);
  *(undefined4 *)((longlong)puVar19 + 0xc4) = uVar16;
  *(undefined4 *)(puVar19 + 0x19) = uVar7;
  *(undefined4 *)((longlong)puVar19 + 0xcc) = uVar8;
  FUN_180289a90(lVar17);
  if (*(char *)(param_1 + 0xfc) != '\0') {
    *(uint *)(lVar17 + 4) = *(uint *)(lVar17 + 4) | 0x40000;
  }
  *(undefined4 *)(lVar17 + 0xea44) = 10000;
  local_b8 = _DAT_180ae2670;
  fStack_b4 = _UNK_180ae2674;
  fStack_b0 = _UNK_180ae2678;
  uStack_ac = _UNK_180ae267c;
  local_a8 = _DAT_180ae2680;
  fStack_a4 = _UNK_180ae2684;
  fStack_a0 = _UNK_180ae2688;
  uStack_9c = _UNK_180ae268c;
  local_98 = DAT_180ae2690;
  uStack_94 = _UNK_180ae2694;
  uStack_90 = _UNK_180ae2698;
  uStack_8c = _UNK_180ae269c;
  local_88 = _DAT_180ae26a0;
  uStack_80 = _UNK_180ae26a8;
  fStack_e0 = _UNK_180ae2688 * DAT_180b26a10;
  fStack_e4 = _UNK_180ae2684 * DAT_180b26a10;
  local_e8 = _DAT_180ae2680 * DAT_180b26a10;
  fStack_f0 = _UNK_180ae2678 * DAT_180b269c0;
  fStack_f4 = _UNK_180ae2674 * DAT_180b269c0;
  local_f8 = _DAT_180ae2670 * DAT_180b269c0;
  uStack_ec = 0x7f7fffff;
  uStack_dc = 0x7f7fffff;
  local_d8 = DAT_180ae2690;
  uStack_d4 = _UNK_180ae2694;
  uStack_d0 = _UNK_180ae2698;
  uStack_cc = 0x7f7fffff;
  local_c8 = _DAT_180b28680;
  uStack_c4 = _UNK_180b28684;
  uStack_c0 = _UNK_180b28688;
  uStack_bc = _UNK_180b2868c;
  *(undefined1 *)(lVar17 + 0x1c70) = 1;
  uVar14 = render_depth_prepass_needed(DAT_180d91d18,lVar17);
  *(undefined1 *)(lVar17 + 0x1c71) = uVar14;
  if (*(int *)(lVar17 + 8) != -1) {
    bVar21 = (byte)*(undefined4 *)(lVar17 + 0x18);
  }
  *(byte *)(lVar17 + 0x1c72) = bVar21 & 1;
  uVar16 = FUN_18028a760(lVar17);
  *(undefined4 *)(lVar17 + 0x1c74) = uVar16;
  local_238 = 0;
  local_230 = 0xffffffff;
  local_22c = 0xff00;
  local_228 = 0;
  local_220 = 0xffffffffffffffff;
  local_218 = 0xffffffff;
  local_214 = 0xff;
  local_210 = 0xffffffff;
  local_20c = 0;
  local_204 = 0;
  local_1fc = 0x400;
  local_1f8 = 0;
  local_1f0 = 0;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_1d8 = 0;
  local_1d4 = 0;
  local_1d0 = 0;
  local_1c8 = 0;
  local_1c0 = 0;
  local_1b8 = 0;
  if (*(char *)(param_1 + 0x110) == '\0') {
    mesh_render_submit(*(undefined8 *)(param_1 + 0x140),lVar17,&local_b8,0,&local_238);
  }
  mesh_render_submit(*(undefined8 *)(param_1 + 0x148),lVar17,&local_f8,0,&local_238);
  LOCK();
  piVar1 = (int *)(param_2 + 0x16a60);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  *(longlong *)(param_2 + 60000 + (longlong)iVar4 * 8) = lVar17;
  uVar16 = *(undefined4 *)(param_2 + 0xea50);
  uVar7 = *(undefined4 *)(param_2 + 0xea54);
  uVar8 = *(undefined4 *)(param_2 + 0xea58);
  *(undefined4 *)(lVar17 + 0xea4c) = *(undefined4 *)(param_2 + 0xea4c);
  *(undefined4 *)(lVar17 + 0xea50) = uVar16;
  *(undefined4 *)(lVar17 + 0xea54) = uVar7;
  *(undefined4 *)(lVar17 + 0xea58) = uVar8;
  if (local_180 != 0) {
    FUN_18074b280();
  }
  if (local_130 != 0) {
    FUN_18074b280();
  }
  return lVar17;
}




/* FUN_1802caae0 @ 0x1802caae0 */

undefined8 *
FUN_1802caae0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,0x16,param_3,param_4,0,0xfffffffffffffffe);
  uVar2 = s_rglLoading_screen_view_180afb2b0._8_8_;
  pcVar1 = (char *)param_2[1];
  *(undefined8 *)pcVar1 = s_rglLoading_screen_view_180afb2b0._0_8_;
  *(undefined8 *)(pcVar1 + 8) = uVar2;
  *(undefined4 *)(pcVar1 + 0x10) = s_rglLoading_screen_view_180afb2b0._16_4_;
  *(undefined2 *)(pcVar1 + 0x14) = s_rglLoading_screen_view_180afb2b0._20_2_;
  pcVar1[0x16] = s_rglLoading_screen_view_180afb2b0[0x16];
  *(undefined4 *)(param_2 + 2) = 0x16;
  return param_2;
}




/* FUN_1802cab80 @ 0x1802cab80 */

void FUN_1802cab80(longlong param_1)

{
  mesh_update_material_layers(*(undefined8 *)(param_1 + 0x140));
  mesh_update_material_layers(*(undefined8 *)(param_1 + 0x148));
  return;
}




/* loading_screen_naval_setup @ 0x1802cabb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 loading_screen_naval_setup(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  undefined8 *****pppppuVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined ***pppuVar9;
  undefined1 uVar10;
  DWORD DVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  ulonglong uVar17;
  char *pcVar18;
  undefined **ppuVar19;
  undefined ***pppuVar20;
  undefined ***pppuVar21;
  undefined8 ****ppppuVar22;
  byte *pbVar23;
  undefined8 *****pppppuVar24;
  undefined **ppuVar25;
  undefined1 *puVar26;
  longlong lVar27;
  longlong lVar28;
  undefined8 *puVar29;
  undefined1 *puVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  char *_Src;
  uint *puVar34;
  undefined1 *puVar35;
  undefined8 *****pppppuVar36;
  undefined8 *****pppppuVar37;
  ulonglong uVar38;
  undefined ***pppuVar39;
  uint uVar40;
  ulonglong uVar41;
  undefined1 *puVar42;
  char cVar43;
  bool bVar44;
  undefined1 auStack_2c8 [32];
  undefined1 local_2a8;
  undefined **local_298;
  undefined **local_290;
  uint local_288;
  undefined8 local_280;
  undefined **local_278;
  undefined1 *local_270;
  uint local_268;
  undefined8 local_260;
  uint local_258;
  undefined **local_250;
  char *local_248;
  uint local_240;
  ulonglong local_238;
  undefined ***local_230;
  undefined ***pppuStack_228;
  undefined ***local_220;
  undefined4 local_218;
  undefined8 ****local_210;
  undefined8 ****local_208;
  undefined8 ****local_200;
  undefined8 local_1f8;
  longlong local_1f0;
  undefined4 local_1e8;
  undefined8 local_1e0;
  undefined4 local_1d8;
  longlong local_1d0;
  undefined ***local_1c8;
  longlong local_1c0;
  ulonglong uStack_1b8;
  ulonglong local_1b0;
  undefined4 local_1a8;
  longlong local_1a0;
  ulonglong uStack_198;
  ulonglong local_190;
  undefined4 local_188;
  ulonglong local_180;
  ulonglong local_178;
  longlong local_170;
  uint local_168;
  longlong local_160;
  longlong lStack_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined8 local_140;
  undefined **local_138;
  longlong local_130;
  undefined4 local_120;
  undefined **local_118;
  longlong local_110;
  undefined4 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  uint local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_f8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_2c8;
  uVar38 = 0;
  local_1d8 = 0;
  local_1d0 = param_1;
  local_140 = param_2;
  local_f0 = param_2;
  if (*(undefined ***)*DAT_180d9d998 == rglLibrary_interface::vftable) {
    cVar43 = *(int *)(DAT_180d95e50 + 0xe0) != 0;
  }
  else {
    cVar43 = (*(code *)(*(undefined ***)*DAT_180d9d998)[9])();
  }
  if (cVar43 == '\0') {
    DVar11 = timeGetTime();
  }
  else {
    DVar11 = 0xb061;
  }
  local_160 = 0;
  lStack_158 = 0;
  local_150 = 0;
  local_148 = 3;
  local_258 = DVar11 ^ 0x41c64e6d;
  resource_collect_all_type_a(0,&local_160);
  local_230 = (undefined ***)0x0;
  pppuStack_228 = (undefined ***)0x0;
  local_220 = (undefined ***)0x0;
  local_218 = 3;
  local_250 = rglVarString::vftable;
  local_238 = 0;
  local_248 = (char *)0x0;
  local_240 = 0;
  local_248 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *local_248 = '\0';
  uVar12 = FUN_18074b310(local_248);
  uVar8 = s_loadingscreen_default_180afb298._12_4_;
  uVar7 = s_loadingscreen_default_180afb298._8_4_;
  uVar15 = s_loadingscreen_default_180afb298._4_4_;
  local_238 = CONCAT44(local_238._4_4_,uVar12);
  *(undefined4 *)local_248 = s_loadingscreen_default_180afb298._0_4_;
  *(undefined4 *)(local_248 + 4) = uVar15;
  *(undefined4 *)(local_248 + 8) = uVar7;
  *(undefined4 *)(local_248 + 0xc) = uVar8;
  *(undefined4 *)(local_248 + 0x10) = s_loadingscreen_default_180afb298._16_4_;
  *(undefined2 *)(local_248 + 0x14) = s_loadingscreen_default_180afb298._20_2_;
  local_240 = 0x15;
  bVar4 = false;
  bVar44 = false;
  lVar28 = *DAT_180d91cf0;
  lVar27 = *(longlong *)(lVar28 + 0x8b0) - *(longlong *)(lVar28 + 0x8a8) >> 5;
  local_168 = *(uint *)(lVar28 + 0x8c0);
  uVar17 = uVar38;
  if (lVar27 != 0) {
    uVar17 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar27 << 5,local_168 & 0xff);
  }
  local_170 = lVar27 * 0x20 + uVar17;
  lVar27 = *(longlong *)(lVar28 + 0x8b0);
  local_180 = uVar17;
  local_178 = uVar17;
  uVar6 = local_1e0;
  for (lVar28 = *(longlong *)(lVar28 + 0x8a8); local_1e0 = (undefined ***)uVar6, lVar28 != lVar27;
      lVar28 = lVar28 + 0x20) {
    FUN_180722e70(uVar17,lVar28);
    uVar17 = uVar17 + 0x20;
    uVar6 = local_1e0;
  }
  local_1e0._4_4_ = (uint)((ulonglong)uVar6 >> 0x20);
  uVar41 = (longlong)(uVar17 - local_180) >> 5;
  local_178 = uVar17;
  if (uVar41 != 0) {
    puVar29 = (undefined8 *)(local_180 + 8);
    do {
      if ((*(int *)(puVar29 + 1) == 8) &&
         (iVar13 = strcmp((char *)*puVar29,"NavalDLC"), bVar44 = bVar4, iVar13 == 0)) {
        bVar4 = true;
        bVar44 = true;
      }
      uVar31 = (int)uVar38 + 1;
      uVar38 = (ulonglong)uVar31;
      puVar29 = puVar29 + 4;
    } while ((ulonglong)(longlong)(int)uVar31 < uVar41);
    if (bVar44) {
      (*(code *)local_250[2])(&local_250,"loadingscreen_naval");
    }
  }
  uVar38 = 0;
  local_1e0 = (undefined ***)((ulonglong)local_1e0._4_4_ << 0x20);
  uVar31 = DVar11 ^ 0x41c64e6d;
  if (lStack_158 - local_160 >> 3 != 0) {
    do {
      pppuVar20 = (undefined ***)0x0;
      iVar13 = (int)uVar38;
      lVar28 = *(longlong *)(local_160 + uVar38 * 8);
      local_e8 = rglConstString<128>::vftable;
      local_e0 = local_d0;
      local_d0[0] = '\0';
      local_d8 = *(uint *)(lVar28 + 0x20);
      pcVar18 = *(char **)(lVar28 + 0x18);
      _Src = "";
      if (pcVar18 != (char *)0x0) {
        _Src = pcVar18;
      }
      strcpy_s(local_d0,0x80,_Src);
      if (local_d8 == local_240) {
        if (local_d8 == 0) {
LAB_1802caefe:
          if (local_240 != 0) goto LAB_1802caf06;
          bVar44 = true;
        }
        else {
          pcVar18 = local_e0;
          do {
            cVar43 = *pcVar18;
            cVar2 = pcVar18[(longlong)local_248 - (longlong)local_e0];
            if (cVar43 != cVar2) break;
            pcVar18 = pcVar18 + 1;
          } while (cVar2 != '\0');
          bVar44 = cVar43 == cVar2;
        }
      }
      else {
        if (local_d8 == 0) goto LAB_1802caefe;
LAB_1802caf06:
        bVar44 = false;
      }
      if (bVar44) {
        local_298 = rglVarString::vftable;
        local_290 = (undefined **)0x0;
        local_288 = 0;
        local_280 = 0;
        pppuVar39 = pppuVar20;
        if (local_d8 == 0) {
LAB_1802cb067:
          uVar15 = SUB84(pppuVar39,0);
          pppuVar39 = pppuVar20;
          ppuVar19 = local_290;
          if (local_e0 != (char *)0x0) {
            pppuVar39 = (undefined ***)0x0;
            local_288 = 0;
            if (local_290 != (undefined **)0x0) {
              *(undefined1 *)local_290 = 0;
            }
          }
        }
        else {
          iVar14 = local_d8 + 1;
          if ((int)(local_d8 + 1) < 0x10) {
            iVar14 = 0x10;
          }
          ppuVar19 = (undefined **)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar14,0x13);
          *(undefined1 *)ppuVar19 = 0;
          uVar38 = (ulonglong)ppuVar19 & 0xffffffffffc00000;
          if (uVar38 != 0) {
            lVar28 = ((longlong)ppuVar19 - uVar38 >> 0x10) * 0x50 + 0x80 + uVar38;
            puVar34 = (uint *)(lVar28 - (ulonglong)*(uint *)(lVar28 + 4));
            pppuVar39 = (undefined ***)(ulonglong)puVar34[7];
            if ((*(byte *)((longlong)puVar34 + 0xe) & 2) == 0) {
              if ((undefined ***)0x3ffffff < pppuVar39) {
                pppuVar39 = (undefined ***)((ulonglong)*puVar34 << 0x10);
              }
            }
            else {
              pppuVar21 = pppuVar39;
              if ((undefined ***)0x3ffffff < pppuVar39) {
                pppuVar21 = (undefined ***)((ulonglong)*puVar34 << 0x10);
              }
              if ((undefined ***)0x3ffffff < pppuVar39) {
                pppuVar39 = (undefined ***)((ulonglong)*puVar34 << 0x10);
              }
              pppuVar39 = (undefined ***)
                          ((longlong)pppuVar39 -
                          ((longlong)ppuVar19 -
                          (((longlong)((longlong)puVar34 + (-0x80 - uVar38)) / 0x50) * 0x10000 +
                          uVar38)) % (ulonglong)pppuVar21);
            }
          }
          uVar15 = SUB84(pppuVar39,0);
          local_280 = CONCAT44(local_280._4_4_,uVar15);
          local_290 = ppuVar19;
          if ((int)local_d8 < 1) goto LAB_1802cb067;
          pcVar18 = "";
          if (local_e0 != (char *)0x0) {
            pcVar18 = local_e0;
          }
          memcpy(ppuVar19,pcVar18,(longlong)(int)(local_d8 + 1));
          local_288 = local_d8;
          pppuVar39 = (undefined ***)(ulonglong)local_d8;
        }
        if (pppuStack_228 < local_220) {
          local_1e0 = pppuStack_228;
          *pppuStack_228 = rglString_base::vftable;
          pppuStack_228[1] = (undefined **)0x0;
          *(undefined4 *)(pppuStack_228 + 2) = 0;
          *pppuStack_228 = rglVarString::vftable;
          *(int *)(pppuStack_228 + 2) = (int)pppuVar39;
          pppuStack_228[1] = ppuVar19;
          *(undefined4 *)((longlong)pppuStack_228 + 0x1c) = 0;
          *(undefined4 *)(pppuStack_228 + 3) = uVar15;
          local_288 = 0;
          local_280._4_4_ = 0;
          pppuVar21 = pppuStack_228;
        }
        else {
          lVar28 = (longlong)pppuStack_228 - (longlong)local_230 >> 5;
          if (lVar28 == 0) {
            lVar28 = 1;
LAB_1802cb0fd:
            pppuVar20 = (undefined ***)
                        crash_write_memory_dump_core(DAT_180d9d9a8,lVar28 << 5,(undefined1)local_218);
          }
          else {
            lVar28 = lVar28 * 2;
            if (lVar28 != 0) goto LAB_1802cb0fd;
          }
          pppuVar21 = (undefined ***)var_string_move_range(local_230,pppuStack_228,pppuVar20);
          pppuVar9 = pppuStack_228;
          *pppuVar21 = rglString_base::vftable;
          pppuVar21[1] = (undefined **)0x0;
          *(undefined4 *)(pppuVar21 + 2) = 0;
          *pppuVar21 = rglVarString::vftable;
          *(int *)(pppuVar21 + 2) = (int)pppuVar39;
          pppuVar21[1] = ppuVar19;
          *(undefined4 *)((longlong)pppuVar21 + 0x1c) = 0;
          *(undefined4 *)(pppuVar21 + 3) = uVar15;
          local_288 = 0;
          local_290 = (undefined **)0x0;
          local_280 = 0;
          local_1c8 = pppuVar21;
          for (pppuVar39 = local_230; pppuVar39 != pppuVar9; pppuVar39 = pppuVar39 + 4) {
            (*(code *)**pppuVar39)(pppuVar39,0);
          }
          if (local_230 != (undefined ***)0x0) {
            FUN_18074b280(local_230);
          }
          local_220 = pppuVar20 + lVar28 * 4;
          iVar13 = (int)local_1e0;
          local_230 = pppuVar20;
        }
        pppuStack_228 = pppuVar21 + 4;
        local_290 = (undefined **)0x0;
        local_280 = (ulonglong)local_280._4_4_ << 0x20;
        local_298 = rglString_base::vftable;
      }
      local_e8 = rglString_base::vftable;
      uVar32 = iVar13 + 1;
      uVar38 = (ulonglong)uVar32;
      local_1e0 = (undefined ***)CONCAT44(local_1e0._4_4_,uVar32);
      param_1 = local_1d0;
      uVar31 = local_258;
    } while ((ulonglong)uVar32 < (ulonglong)(lStack_158 - local_160 >> 3));
  }
  uVar32 = DAT_180cffeb8;
  puVar42 = (undefined1 *)0x0;
  local_1a0 = 0;
  uStack_198 = 0;
  local_190 = 0;
  local_188 = 3;
  local_1c0 = 0;
  uStack_1b8 = 0;
  local_1b0 = 0;
  local_1a8 = 3;
  local_1e8 = 3;
  local_210 = &local_210;
  local_208 = &local_210;
  local_200 = (undefined8 *****)0x0;
  local_1f8 = 0;
  local_1f0 = 0;
  local_298 = rglVarString::vftable;
  local_280 = 0;
  local_290 = (undefined **)0x0;
  local_288 = 0;
  uVar33 = 0;
  ppuVar19 = (undefined **)puVar42;
  if (0 < (int)DAT_180cffeb8) {
    iVar13 = DAT_180cffeb8 + 1;
    if (iVar13 < 0x10) {
      iVar13 = 0x10;
    }
    ppuVar19 = (undefined **)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar13,0x13);
    *(undefined1 *)ppuVar19 = 0;
    uVar38 = (ulonglong)ppuVar19 & 0xffffffffffc00000;
    puVar30 = puVar42;
    if (uVar38 != 0) {
      lVar28 = ((longlong)ppuVar19 - uVar38 >> 0x10) * 0x50 + 0x80 + uVar38;
      puVar34 = (uint *)(lVar28 - (ulonglong)*(uint *)(lVar28 + 4));
      puVar30 = (undefined1 *)(ulonglong)puVar34[7];
      if ((*(byte *)((longlong)puVar34 + 0xe) & 2) == 0) {
        if ((undefined1 *)0x3ffffff < puVar30) {
          puVar30 = (undefined1 *)((ulonglong)*puVar34 << 0x10);
        }
      }
      else {
        puVar26 = puVar30;
        if ((undefined1 *)0x3ffffff < puVar30) {
          puVar26 = (undefined1 *)((ulonglong)*puVar34 << 0x10);
        }
        if ((undefined1 *)0x3ffffff < puVar30) {
          puVar30 = (undefined1 *)((ulonglong)*puVar34 << 0x10);
        }
        puVar30 = puVar30 + -(((longlong)ppuVar19 -
                              (((longlong)((longlong)puVar34 + (-0x80 - uVar38)) / 0x50) * 0x10000 +
                              uVar38)) % (ulonglong)puVar26);
      }
    }
    uVar33 = (uint)puVar30;
    local_280 = CONCAT44(local_280._4_4_,uVar33);
    local_290 = ppuVar19;
    memcpy(ppuVar19,DAT_180cffeb0,(longlong)(int)(DAT_180cffeb8 + 1));
    local_288 = uVar32;
  }
  uVar32 = local_288;
  uVar40 = local_288 + 1;
  if (uVar40 != 0) {
    uVar16 = local_288 + 2;
    if (ppuVar19 == (undefined **)0x0) {
      if ((int)uVar16 < 0x10) {
        uVar16 = 0x10;
      }
      ppuVar19 = (undefined **)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar16,0x13);
      *(undefined1 *)ppuVar19 = 0;
      uVar38 = (ulonglong)ppuVar19 & 0xffffffffffc00000;
      puVar30 = puVar42;
      if (uVar38 != 0) {
        lVar28 = ((longlong)ppuVar19 - uVar38 >> 0x10) * 0x50 + 0x80 + uVar38;
        puVar34 = (uint *)(lVar28 - (ulonglong)*(uint *)(lVar28 + 4));
        if ((*(byte *)((longlong)puVar34 + 0xe) & 2) == 0) {
          puVar30 = (undefined1 *)(ulonglong)puVar34[7];
          if ((undefined1 *)0x3ffffff < (undefined1 *)(ulonglong)puVar34[7]) {
            puVar30 = (undefined1 *)((ulonglong)*puVar34 << 0x10);
          }
        }
        else {
          uVar17 = (ulonglong)puVar34[7];
          if (uVar17 < 0x4000000) {
            uVar41 = (ulonglong)puVar34[7];
          }
          else {
            uVar41 = (ulonglong)*puVar34 << 0x10;
          }
          if (0x3ffffff < uVar17) {
            uVar17 = (ulonglong)*puVar34 << 0x10;
          }
          puVar30 = (undefined1 *)
                    (uVar17 - ((longlong)ppuVar19 -
                              (((longlong)((longlong)puVar34 + (-0x80 - uVar38)) / 0x50) * 0x10000 +
                              uVar38)) % uVar41);
        }
      }
      local_280 = CONCAT44(local_280._4_4_,(int)puVar30);
      local_290 = ppuVar19;
    }
    else if (uVar33 < uVar16) {
      local_2a8 = 0x13;
      ppuVar19 = (undefined **)crash_handle_exception(DAT_180d9d9a8,ppuVar19,uVar16,0x10);
      local_290 = ppuVar19;
      uVar15 = FUN_18074b310(ppuVar19);
      local_280 = CONCAT44(local_280._4_4_,uVar15);
    }
  }
  *(undefined2 *)((longlong)ppuVar19 + (ulonglong)uVar32) = DAT_180adf678;
  uVar32 = uVar40;
  if (0 < DAT_180d00308) {
    uVar32 = uVar40 + DAT_180d00308;
    local_288 = uVar40;
    FUN_180722b50(&local_298,uVar32);
    ppuVar19 = local_290;
    memcpy((undefined1 *)((longlong)local_290 + (ulonglong)local_288),DAT_180d00300,
           (longlong)(DAT_180d00308 + 1));
  }
  puVar30 = puVar42;
  local_288 = uVar32;
  if ((longlong)pppuStack_228 - (longlong)local_230 >> 5 != 0) {
    do {
      pppuVar20 = local_230 + (longlong)puVar30 * 4;
      uVar31 = *(uint *)(pppuVar20 + 2);
      if (uVar31 < uVar32) {
LAB_1802cb581:
        bVar44 = false;
      }
      else {
        if (uVar32 != 0) {
          ppuVar25 = pppuVar20[1];
          lVar28 = (longlong)ppuVar19 - (longlong)ppuVar25;
          puVar26 = puVar42;
          do {
            if (*(char *)ppuVar25 != *(char *)((longlong)ppuVar25 + lVar28)) goto LAB_1802cb581;
            uVar33 = (int)puVar26 + 1;
            puVar26 = (undefined1 *)(ulonglong)uVar33;
            ppuVar25 = (undefined **)((longlong)ppuVar25 + 1);
          } while (uVar33 < uVar32);
        }
        bVar44 = true;
      }
      if (bVar44) {
        if (uVar31 != 0) {
          puVar26 = puVar42;
          puVar35 = puVar42;
          do {
            iVar13 = (int)puVar35;
            if (puVar26[(longlong)pppuVar20[1]] == '_') goto LAB_1802cb5de;
            puVar35 = (undefined1 *)(ulonglong)(iVar13 + 1U);
            puVar26 = puVar26 + 1;
          } while (iVar13 + 1U < uVar31);
        }
        puVar26 = (undefined1 *)0xffffffffffffffff;
        iVar13 = -1;
LAB_1802cb5de:
        uVar33 = iVar13 + 1;
        if (uVar33 < uVar31) {
          pcVar18 = puVar26 + (longlong)pppuVar20[1] + 1;
          do {
            if (*pcVar18 == '_') goto LAB_1802cb606;
            uVar33 = uVar33 + 1;
            pcVar18 = pcVar18 + 1;
          } while (uVar33 < uVar31);
        }
        uVar33 = 0xffffffff;
LAB_1802cb606:
        iVar13 = uVar31 - 1;
        if (-1 < iVar13) {
          lVar28 = (longlong)iVar13;
          do {
            if (*(char *)((longlong)pppuVar20[1] + lVar28) == '_') goto LAB_1802cb628;
            iVar13 = iVar13 + -1;
            lVar28 = lVar28 + -1;
          } while (-1 < lVar28);
        }
        iVar13 = -1;
LAB_1802cb628:
        FUN_1807250f0(pppuVar20,&local_278,uVar33 + 1,iVar13);
        if (uStack_198 < local_190) {
          uStack_198 = uStack_198 + 0x20;
          FUN_180722e70();
        }
        else {
          var_string_vector_push_back_b(&local_1a0,&local_278);
        }
        FUN_180722e70(&local_138,&local_278);
        FUN_180722e70(&local_118,pppuVar20);
        lVar28 = crash_write_memory_dump_core(DAT_180d9d9a8,0x60,(undefined1)local_1e8);
        varstring_pair_move_ctor(lVar28 + 0x20,&local_138);
        pppppuVar24 = &local_210;
        pppppuVar36 = (undefined8 *****)local_200;
        puVar26 = puVar42;
        if ((undefined8 *****)local_200 != (undefined8 *****)0x0) {
          do {
            pppppuVar24 = pppppuVar36;
            if (*(int *)(pppppuVar24 + 6) == 0) {
LAB_1802cb6fd:
              pppppuVar36 = (undefined8 *****)*pppppuVar24;
            }
            else {
              if (*(int *)(lVar28 + 0x30) != 0) {
                ppppuVar22 = pppppuVar24[5];
                lVar27 = *(longlong *)(lVar28 + 0x28) - (longlong)ppppuVar22;
                do {
                  bVar3 = *(byte *)ppppuVar22;
                  uVar31 = (uint)*(byte *)((longlong)ppppuVar22 + lVar27);
                  if (bVar3 != uVar31) break;
                  ppppuVar22 = (undefined8 ****)((longlong)ppppuVar22 + 1);
                } while (uVar31 != 0);
                if ((int)(bVar3 - uVar31) < 1) goto LAB_1802cb6fd;
              }
              pppppuVar36 = (undefined8 *****)pppppuVar24[1];
            }
          } while (pppppuVar36 != (undefined8 *****)0x0);
          if (pppppuVar24 != &local_210) {
            if (*(int *)(pppppuVar24 + 6) == 0) {
LAB_1802cb73b:
              puVar26 = (undefined1 *)0x1;
            }
            else if (*(int *)(lVar28 + 0x30) != 0) {
              ppppuVar22 = pppppuVar24[5];
              lVar27 = *(longlong *)(lVar28 + 0x28) - (longlong)ppppuVar22;
              do {
                bVar3 = *(byte *)ppppuVar22;
                uVar31 = (uint)*(byte *)((longlong)ppppuVar22 + lVar27);
                if (bVar3 != uVar31) break;
                ppppuVar22 = (undefined8 ****)((longlong)ppppuVar22 + 1);
              } while (uVar31 != 0);
              if ((int)(bVar3 - uVar31) < 1) goto LAB_1802cb73b;
            }
          }
        }
        FUN_1807727b0(lVar28,pppppuVar24,&local_210,puVar26);
        local_1f0 = local_1f0 + 1;
        local_1c8 = &local_118;
        local_118 = rglVarString::vftable;
        if (local_110 != 0) {
          FUN_18074b280();
        }
        local_110 = 0;
        local_100 = 0;
        local_118 = rglString_base::vftable;
        local_1c8 = &local_138;
        local_138 = rglVarString::vftable;
        if (local_130 != 0) {
          FUN_18074b280();
        }
        local_130 = 0;
        local_120 = 0;
        local_138 = rglString_base::vftable;
        local_278 = rglVarString::vftable;
        if (local_270 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_270 = (undefined1 *)0x0;
        local_260 = local_260 & 0xffffffff00000000;
        local_278 = rglString_base::vftable;
      }
      else if (uStack_1b8 < local_1b0) {
        uStack_1b8 = uStack_1b8 + 0x20;
        FUN_180722e70();
      }
      else {
        var_string_vector_push_back_b(&local_1c0,pppuVar20);
      }
      puVar30 = (undefined1 *)(ulonglong)((int)puVar30 + 1);
      param_1 = local_1d0;
      uVar31 = local_258;
    } while (puVar30 < (undefined1 *)((longlong)pppuStack_228 - (longlong)local_230 >> 5));
  }
  FUN_1802cc440(&local_1a0);
  if (((uStack_1b8 - local_1c0 & 0xffffffffffffffe0) == 0) ||
     ((local_1f0 != 0 &&
      (uVar31 = uVar31 ^ uVar31 << 0xd, uVar31 = uVar31 ^ uVar31 >> 0x11,
      uVar31 = uVar31 ^ uVar31 << 5, _DAT_180b26f40 < (double)((float)(uVar31 - 1) * DAT_180b2679c))
      ))) {
    bVar44 = true;
  }
  else {
    bVar44 = false;
  }
  if ((bVar44) && (DAT_180d8dce0 == '\0')) {
    uVar10 = 1;
  }
  else {
    uVar10 = 0;
  }
  *(undefined1 *)(param_1 + 0x150) = uVar10;
  local_278 = rglVarString::vftable;
  local_260 = 0;
  local_270 = (undefined1 *)0x0;
  local_268 = 0;
  FUN_180722b50(&local_278);
  puVar42 = local_270;
  local_268 = 0;
  if (local_270 != (undefined1 *)0x0) {
    *local_270 = 0;
  }
  if (*(char *)(param_1 + 0x150) == '\0') {
    uVar31 = uVar31 ^ uVar31 << 0xd;
    uVar31 = uVar31 ^ uVar31 >> 0x11;
    lVar28 = (longlong)
             (int)((ulonglong)((uVar31 << 5 ^ uVar31) - 1) %
                  ((longlong)(uStack_1b8 - local_1c0) >> 5 & 0xffffffffU)) * 0x20 + local_1c0;
    uVar31 = *(uint *)(lVar28 + 0x10);
    uVar38 = (ulonglong)uVar31;
    if (*(longlong *)(lVar28 + 8) != 0) {
      FUN_180722b50(&local_278,uVar38);
    }
    puVar42 = local_270;
    if (uVar31 != 0) {
      memcpy(local_270,*(void **)(lVar28 + 8),uVar38);
    }
    local_268 = uVar31;
    if (puVar42 != (undefined1 *)0x0) {
      puVar42[uVar38] = 0;
    }
  }
  else {
    plVar1 = (longlong *)(param_1 + 0x158);
    vector_destruct_elements_0x20(plVar1);
    uVar31 = uVar31 ^ uVar31 << 0xd;
    uVar31 = uVar31 ^ uVar31 >> 0x11;
    uVar31 = uVar31 ^ uVar31 << 5;
    lVar28 = (longlong)
             (int)((ulonglong)(uVar31 - 1) % ((longlong)(uStack_198 - local_1a0) >> 5 & 0xffffffffU)
                  ) * 0x20 + local_1a0;
    pppppuVar36 = &local_210;
    pppppuVar24 = (undefined8 *****)local_200;
    while (pppppuVar5 = pppppuVar36, pppppuVar24 != (undefined8 *****)0x0) {
      if (*(int *)(pppppuVar24 + 6) == 0) {
        bVar44 = false;
        pppppuVar37 = (undefined8 *****)*pppppuVar24;
      }
      else {
        if (*(int *)(lVar28 + 0x10) == 0) {
          bVar44 = true;
        }
        else {
          ppppuVar22 = pppppuVar24[5];
          lVar27 = *(longlong *)(lVar28 + 8) - (longlong)ppppuVar22;
          do {
            uVar32 = (uint)*(byte *)((longlong)ppppuVar22 + lVar27);
            iVar13 = *(byte *)ppppuVar22 - uVar32;
            if (*(byte *)ppppuVar22 != uVar32) break;
            ppppuVar22 = (undefined8 ****)((longlong)ppppuVar22 + 1);
          } while (uVar32 != 0);
          bVar44 = 0 < iVar13;
          if (iVar13 < 1) {
            pppppuVar37 = (undefined8 *****)*pppppuVar24;
            goto LAB_1802cb9b7;
          }
        }
        pppppuVar37 = (undefined8 *****)pppppuVar24[1];
      }
LAB_1802cb9b7:
      pppppuVar36 = pppppuVar24;
      pppppuVar24 = pppppuVar37;
      if (!bVar44) {
        pppppuVar36 = pppppuVar5;
      }
    }
    pppppuVar24 = &local_210;
    if ((undefined8 *****)local_200 != (undefined8 *****)0x0) {
      pppppuVar36 = (undefined8 *****)local_200;
      do {
        if (*(int *)(lVar28 + 0x10) == 0) {
          bVar44 = false;
          pppppuVar37 = (undefined8 *****)pppppuVar36[1];
        }
        else {
          if (*(int *)(pppppuVar36 + 6) == 0) {
            bVar44 = true;
          }
          else {
            pbVar23 = *(byte **)(lVar28 + 8);
            lVar27 = (longlong)pppppuVar36[5] - (longlong)pbVar23;
            do {
              uVar32 = (uint)pbVar23[lVar27];
              iVar13 = *pbVar23 - uVar32;
              if (*pbVar23 != uVar32) break;
              pbVar23 = pbVar23 + 1;
            } while (uVar32 != 0);
            bVar44 = 0 < iVar13;
            if (iVar13 < 1) {
              pppppuVar37 = (undefined8 *****)pppppuVar36[1];
              goto LAB_1802cba1b;
            }
          }
          pppppuVar37 = (undefined8 *****)*pppppuVar36;
        }
LAB_1802cba1b:
        if (bVar44) {
          pppppuVar36 = pppppuVar24;
        }
        pppppuVar24 = pppppuVar36;
        pppppuVar36 = pppppuVar37;
      } while (pppppuVar37 != (undefined8 *****)0x0);
    }
    for (; pppppuVar24 != pppppuVar5; pppppuVar24 = (undefined8 *****)FUN_180772760(pppppuVar24)) {
      if (*(ulonglong *)(param_1 + 0x160) < *(ulonglong *)(param_1 + 0x168)) {
        *(ulonglong *)(param_1 + 0x160) = *(ulonglong *)(param_1 + 0x160) + 0x20;
        FUN_180722e70();
      }
      else {
        var_string_vector_push_back_b(plVar1);
      }
    }
    uVar31 = uVar31 ^ uVar31 << 0xd;
    uVar31 = uVar31 ^ uVar31 >> 0x11;
    lVar28 = (longlong)
             (int)((ulonglong)((uVar31 << 5 ^ uVar31) - 1) %
                  (*(longlong *)(param_1 + 0x160) - *plVar1 >> 5 & 0xffffffffU)) * 0x20 + *plVar1;
    uVar31 = *(uint *)(lVar28 + 0x10);
    uVar38 = (ulonglong)uVar31;
    if (*(longlong *)(lVar28 + 8) != 0) {
      FUN_180722b50(&local_278,uVar38);
      puVar42 = local_270;
    }
    if (uVar31 != 0) {
      memcpy(puVar42,*(void **)(lVar28 + 8),uVar38);
    }
    param_1 = local_1d0;
    local_268 = uVar31;
    if (puVar42 != (undefined1 *)0x0) {
      puVar42[uVar38] = 0;
    }
  }
  uVar6 = local_140;
  local_260 = CONCAT44(*(undefined4 *)(lVar28 + 0x1c),(undefined4)local_260);
  *(float *)(param_1 + 0x17c) = (float)DAT_180d9d9c0 * DAT_180b26804;
  resource_find_texture_warn(DAT_180d91db8,local_140,&local_278,1);
  local_1d8 = 1;
  local_278 = rglVarString::vftable;
  if (puVar42 != (undefined1 *)0x0) {
    FUN_18074b280(puVar42);
  }
  local_270 = (undefined1 *)0x0;
  local_260 = local_260 & 0xffffffff00000000;
  local_278 = rglString_base::vftable;
  local_298 = rglVarString::vftable;
  if (ppuVar19 != (undefined **)0x0) {
    FUN_18074b280(ppuVar19);
  }
  local_290 = (undefined **)0x0;
  local_280 = local_280 & 0xffffffff00000000;
  local_298 = rglString_base::vftable;
  linked_list_clear_callback(&local_210);
  array_delete_all_and_free(&local_1c0);
  array_delete_all_and_free(&local_1a0);
  array_delete_all_and_free(&local_180);
  local_250 = rglVarString::vftable;
  if (local_248 != (char *)0x0) {
    FUN_18074b280();
  }
  local_248 = (char *)0x0;
  local_238 = local_238 & 0xffffffff00000000;
  local_250 = rglString_base::vftable;
  array_delete_all_and_free(&local_230);
  vector_release_pointers(&local_160);
  return uVar6;
}




/* FUN_1802cbc70 @ 0x1802cbc70 */

void FUN_1802cbc70(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined2 local_58;
  undefined1 local_56;
  undefined4 local_54;
  undefined1 local_50;
  undefined8 local_48;
  longlong local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined8 local_20;
  
  uVar2 = DAT_180b27598;
  fVar5 = (float)DAT_180d9d9c0 * DAT_180b26804;
  fVar4 = fVar5 - *(float *)(param_1 + 0x17c);
  lVar1 = *(longlong *)(param_1 + 0x140);
  *(float *)(lVar1 + 0x2a8) = fVar4;
  *(undefined4 *)(lVar1 + 0x2ac) = 0;
  *(undefined4 *)(lVar1 + 0x2b0) = 0;
  *(undefined4 *)(lVar1 + 0x2b4) = uVar2;
  if ((*(longlong *)(param_1 + 0x160) - *(longlong *)(param_1 + 0x158) >> 5 != 0) &&
     (DAT_180b271b8 < fVar4)) {
    iVar3 = (*(int *)(param_1 + 0x138) + 1) %
            (int)(*(longlong *)(param_1 + 0x120) - *(longlong *)(param_1 + 0x118) >> 3);
    FUN_1802690f0(*(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x1b8),0,
                  *(undefined8 *)(*(longlong *)(param_1 + 0x118) + (longlong)iVar3 * 8),param_4,
                  0xfffffffffffffffe);
    FUN_1802690f0(*(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x1b8),1,
                  *(undefined8 *)
                   (*(longlong *)(param_1 + 0x118) +
                   (((longlong)iVar3 + 1U) %
                   (ulonglong)(*(longlong *)(param_1 + 0x120) - *(longlong *)(param_1 + 0x118) >> 3)
                   ) * 8));
    local_68 = 0;
    local_60 = 0;
    local_5c = 0xffffffff;
    local_58 = 1;
    local_56 = 0;
    local_54 = 0xffffffff;
    local_50 = 1;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 3;
    local_20 = 0;
    render_set_uses_clip_planes(*(undefined8 *)(param_1 + 0x140),&local_68);
    *(int *)(param_1 + 0x138) = iVar3;
    *(float *)(param_1 + 0x17c) = fVar5;
    if (local_40 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_1802cbe30 @ 0x1802cbe30 */

undefined4 FUN_1802cbe30(void)

{
  return DAT_180da0a60;
}




/* FUN_1802cbe40 @ 0x1802cbe40 */

undefined8 * FUN_1802cbe40(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0x16;
  strcpy_s((char *)param_2[1],0x80,"rglBeta_indicator_view");
  return param_2;
}




/* FUN_1802cbec0 @ 0x1802cbec0 */

undefined8 * FUN_1802cbec0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglBeta_indicator_view::vftable;
  if ((longlong *)param_1[0x22] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x22] + 0x38))();
  }
  FUN_180281a10(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1802cbf30 @ 0x1802cbf30 */

undefined8 *
FUN_1802cbf30(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,0x16,param_3,param_4,0,0xfffffffffffffffe);
  uVar2 = s_rglBeta_indicator_view_180afb308._8_8_;
  pcVar1 = (char *)param_2[1];
  *(undefined8 *)pcVar1 = s_rglBeta_indicator_view_180afb308._0_8_;
  *(undefined8 *)(pcVar1 + 8) = uVar2;
  *(undefined4 *)(pcVar1 + 0x10) = s_rglBeta_indicator_view_180afb308._16_4_;
  *(undefined2 *)(pcVar1 + 0x14) = s_rglBeta_indicator_view_180afb308._20_2_;
  pcVar1[0x16] = s_rglBeta_indicator_view_180afb308[0x16];
  *(undefined4 *)(param_2 + 2) = 0x16;
  return param_2;
}




/* FUN_1802cbfd0 @ 0x1802cbfd0 */

void FUN_1802cbfd0(longlong param_1)

{
  mesh_update_material_layers(*(undefined8 *)(param_1 + 0x110));
  return;
}




/* beta_indicator_view_init @ 0x1802cbfe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong beta_indicator_view_init(longlong param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  longlong lVar14;
  float fVar15;
  undefined8 local_168;
  undefined4 local_160;
  undefined2 local_15c;
  undefined8 local_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined1 local_144;
  undefined4 local_140;
  undefined8 local_13c;
  undefined8 local_134;
  undefined2 local_12c;
  undefined8 local_128;
  undefined4 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined2 local_104;
  undefined8 local_100;
  undefined8 local_f8;
  undefined1 local_f0;
  undefined8 local_e8;
  undefined8 local_d8;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  
  local_d8 = 0xfffffffffffffffe;
  lVar11 = alloc_frame_render_context();
  set_object_name(lVar11,"rglBeta_indicator_view");
  plVar3 = *(longlong **)(DAT_180d91cf8 + 0x121e0);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  plVar4 = *(longlong **)(lVar11 + 0xe698);
  *(longlong **)(lVar11 + 0xe698) = plVar3;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))();
  }
  plVar3 = *(longlong **)(lVar11 + 0xe6b0);
  *(undefined8 *)(lVar11 + 0xe6b0) = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  uVar8 = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(lVar11 + 0x16c30) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(lVar11 + 0x16c38) = uVar8;
  *(undefined8 *)(lVar11 + 0x16c40) = *(undefined8 *)(param_1 + 0x50);
  *(undefined2 *)(lVar11 + 0x16c4e) = 0x100;
  *(undefined1 *)(lVar11 + 0xea49) = 0;
  lVar14 = 2;
  *(undefined4 *)(lVar11 + 4) = 2;
  *(float *)(lVar11 + 0x17544) = (float)(DAT_180d9d9c0 % 1000000000) * DAT_180b26804;
  puVar9 = (undefined8 *)(DAT_180d91dd0 + 0x16a0);
  puVar10 = (undefined8 *)(lVar11 + 0x30);
  do {
    puVar13 = puVar10;
    puVar12 = puVar9;
    uVar8 = puVar12[1];
    *puVar13 = *puVar12;
    puVar13[1] = uVar8;
    uVar8 = puVar12[3];
    puVar13[2] = puVar12[2];
    puVar13[3] = uVar8;
    uVar8 = puVar12[5];
    puVar13[4] = puVar12[4];
    puVar13[5] = uVar8;
    uVar8 = puVar12[7];
    puVar13[6] = puVar12[6];
    puVar13[7] = uVar8;
    uVar8 = puVar12[9];
    puVar13[8] = puVar12[8];
    puVar13[9] = uVar8;
    uVar8 = puVar12[0xb];
    puVar13[10] = puVar12[10];
    puVar13[0xb] = uVar8;
    uVar8 = puVar12[0xd];
    puVar13[0xc] = puVar12[0xc];
    puVar13[0xd] = uVar8;
    uVar8 = puVar12[0xf];
    puVar13[0xe] = puVar12[0xe];
    puVar13[0xf] = uVar8;
    lVar14 = lVar14 + -1;
    puVar9 = puVar12 + 0x10;
    puVar10 = puVar13 + 0x10;
  } while (lVar14 != 0);
  uVar8 = puVar12[0x11];
  puVar13[0x10] = puVar12[0x10];
  puVar13[0x11] = uVar8;
  uVar8 = puVar12[0x13];
  puVar13[0x12] = puVar12[0x12];
  puVar13[0x13] = uVar8;
  uVar8 = puVar12[0x15];
  puVar13[0x14] = puVar12[0x14];
  puVar13[0x15] = uVar8;
  uVar5 = *(undefined4 *)((longlong)puVar12 + 0xb4);
  uVar6 = *(undefined4 *)(puVar12 + 0x17);
  uVar7 = *(undefined4 *)((longlong)puVar12 + 0xbc);
  *(undefined4 *)(puVar13 + 0x16) = *(undefined4 *)(puVar12 + 0x16);
  *(undefined4 *)((longlong)puVar13 + 0xb4) = uVar5;
  *(undefined4 *)(puVar13 + 0x17) = uVar6;
  *(undefined4 *)((longlong)puVar13 + 0xbc) = uVar7;
  uVar5 = *(undefined4 *)((longlong)puVar12 + 0xc4);
  uVar6 = *(undefined4 *)(puVar12 + 0x19);
  uVar7 = *(undefined4 *)((longlong)puVar12 + 0xcc);
  *(undefined4 *)(puVar13 + 0x18) = *(undefined4 *)(puVar12 + 0x18);
  *(undefined4 *)((longlong)puVar13 + 0xc4) = uVar5;
  *(undefined4 *)(puVar13 + 0x19) = uVar6;
  *(undefined4 *)((longlong)puVar13 + 0xcc) = uVar7;
  FUN_180289a90(lVar11);
  if (*(char *)(param_1 + 0xfc) != '\0') {
    *(uint *)(lVar11 + 4) = *(uint *)(lVar11 + 4) | 0x40000;
  }
  *(undefined4 *)(lVar11 + 0x16d08) = 0;
  *(undefined4 *)(lVar11 + 0xea44) = 20000;
  local_98 = _DAT_180ae26a0;
  uStack_90 = _UNK_180ae26a8;
  uStack_8c = _UNK_180ae26ac;
  lVar14 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x110) + 0x1b8) + 0xb8);
  fVar15 = (float)*(ushort *)(lVar14 + 0x32e) / *(float *)(DAT_180d91dd0 + 0x1800);
  fStack_c0 = (float)*(ushort *)(lVar14 + 0x32c) / *(float *)(DAT_180d91dd0 + 0x17fc);
  local_b8 = fVar15 * _DAT_180ae2680;
  fStack_b4 = fVar15 * _UNK_180ae2684;
  fStack_b0 = fVar15 * _UNK_180ae2688;
  local_c8 = fStack_c0 * _DAT_180ae2670;
  fStack_c4 = fStack_c0 * _UNK_180ae2674;
  fStack_c0 = fStack_c0 * _UNK_180ae2678;
  uStack_bc = 0x7f7fffff;
  uStack_ac = 0x7f7fffff;
  local_a8 = DAT_180ae2690;
  uStack_a4 = _UNK_180ae2694;
  uStack_a0 = _UNK_180ae2698;
  uStack_9c = 0x7f7fffff;
  fStack_94 = _UNK_180ae26a4 + (DAT_180b26e1c - fVar15);
  local_168 = 0;
  local_160 = 0xffffffff;
  local_15c = 0xff00;
  local_158 = 0;
  local_150 = 0xffffffffffffffff;
  local_148 = 0xffffffff;
  local_144 = 0xff;
  local_140 = 0xffffffff;
  local_13c = 0;
  local_134 = 0;
  local_12c = 0x400;
  local_128 = 0;
  local_120 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_108 = 0;
  local_104 = 0;
  local_100 = 0;
  local_f8 = 0;
  local_f0 = 0;
  local_e8 = 0;
  mesh_render_submit(*(longlong *)(param_1 + 0x110),lVar11,&local_c8,0,&local_168);
  LOCK();
  piVar1 = (int *)(param_2 + 0x16a60);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  *(longlong *)(param_2 + 60000 + (longlong)iVar2 * 8) = lVar11;
  uVar8 = *(undefined8 *)(param_2 + 0xea54);
  *(undefined8 *)(lVar11 + 0xea4c) = *(undefined8 *)(param_2 + 0xea4c);
  *(undefined8 *)(lVar11 + 0xea54) = uVar8;
  return lVar11;
}




/* FUN_1802cc440 @ 0x1802cc440 */

void FUN_1802cc440(longlong *param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  byte *pbVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  
  lVar14 = param_1[1];
  lVar13 = *param_1;
  if (lVar14 - lVar13 >> 5 != 0) {
    iVar15 = 1;
    lVar16 = 0;
    do {
      uVar6 = (ulonglong)iVar15;
      lVar5 = lVar16;
      iVar12 = iVar15;
      if (uVar6 < (ulonglong)(lVar14 - lVar13 >> 5)) {
        do {
          lVar17 = lVar5 + 0x20;
          iVar2 = *(int *)(lVar13 + 0x10 + lVar16);
          iVar9 = *(int *)(lVar5 + 0x30 + lVar13);
          if (iVar2 == iVar9) {
            if (iVar2 != 0) {
              pbVar7 = *(byte **)(lVar13 + 8 + lVar16);
              lVar14 = *(longlong *)(lVar5 + 0x28 + lVar13) - (longlong)pbVar7;
              do {
                pbVar1 = pbVar7 + lVar14;
                iVar9 = (uint)*pbVar7 - (uint)*pbVar1;
                if (iVar9 != 0) break;
                pbVar7 = pbVar7 + 1;
              } while (*pbVar1 != 0);
            }
LAB_1802cc501:
            if (iVar9 == 0) {
              lVar14 = *param_1;
              lVar13 = (param_1[1] - lVar14 & 0xffffffffffffffe0U) + lVar14;
              lVar17 = lVar17 + lVar14;
              uVar3 = *(uint *)(lVar13 + -0x10);
              uVar10 = (ulonglong)uVar3;
              if (*(longlong *)(lVar13 + -0x18) != 0) {
                FUN_180722b50(lVar17,uVar10);
              }
              if (uVar3 != 0) {
                memcpy(*(void **)(lVar17 + 8),*(void **)(lVar13 + -0x18),uVar10);
              }
              *(uint *)(lVar17 + 0x10) = uVar3;
              if (*(longlong *)(lVar17 + 8) != 0) {
                *(undefined1 *)(uVar10 + *(longlong *)(lVar17 + 8)) = 0;
              }
              *(undefined4 *)(lVar17 + 0x1c) = *(undefined4 *)(lVar13 + -4);
              puVar4 = (undefined8 *)param_1[1];
              lVar14 = *param_1;
              uVar8 = (longlong)puVar4 - lVar14 >> 5;
              uVar10 = uVar8 - 1;
              if (uVar8 < uVar10) {
                FUN_18029a040(param_1,0xffffffffffffffff);
              }
              else {
                lVar13 = uVar10 * 0x20;
                puVar11 = (undefined8 *)(lVar13 + lVar14);
                if (puVar11 != puVar4) {
                  do {
                    (**(code **)*puVar11)(puVar11,0);
                    puVar11 = puVar11 + 4;
                  } while (puVar11 != puVar4);
                  lVar14 = *param_1;
                }
                param_1[1] = lVar13 + lVar14;
              }
              iVar12 = iVar12 + -1;
              lVar17 = lVar5;
            }
          }
          else if (iVar2 == 0) goto LAB_1802cc501;
          lVar13 = *param_1;
          iVar12 = iVar12 + 1;
          lVar14 = param_1[1];
          lVar5 = lVar17;
        } while ((ulonglong)(longlong)iVar12 < (ulonglong)(lVar14 - lVar13 >> 5));
      }
      iVar15 = iVar15 + 1;
      lVar16 = lVar16 + 0x20;
    } while (uVar6 < (ulonglong)(lVar14 - lVar13 >> 5));
  }
  return;
}




/* FUN_1802cc630 @ 0x1802cc630 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802cc630(int *param_1,int param_2,int param_3,longlong param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  auVar3 = _DAT_180b27a00;
  iVar2 = _UNK_180b27954;
  iVar11 = _DAT_180b27950;
  uVar1 = param_5 - 1;
  iVar10 = 0;
  if (((0 < (int)uVar1) && (iVar10 = 0, 3 < uVar1)) && (1 < DAT_180cfa390)) {
    uVar4 = uVar1 & 0x80000003;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    plVar6 = (longlong *)(param_4 + 0x28);
    iVar9 = 0;
    do {
      iVar5 = iVar9 + 2;
      auVar12._8_8_ = 0;
      auVar12._0_8_ = auVar3._0_8_;
      iVar10 = iVar9 + 4;
      auVar14._0_4_ = iVar9 + auVar3._0_4_ + iVar11;
      auVar14._4_4_ = iVar9 + auVar3._4_4_ + iVar2;
      auVar14._8_4_ = iVar9;
      auVar14._12_4_ = iVar9;
      auVar12 = pmovsxdq(auVar12,auVar14);
      plVar6[-4] = auVar12._0_8_ * 0x10 + param_4;
      plVar6[-2] = auVar12._8_8_ * 0x10 + param_4;
      auVar13._8_8_ = 0;
      auVar13._0_8_ = auVar3._0_8_;
      auVar15._0_4_ = iVar5 + auVar3._0_4_ + iVar11;
      auVar15._4_4_ = iVar5 + auVar3._4_4_ + iVar2;
      auVar15._8_4_ = iVar5;
      auVar15._12_4_ = iVar5;
      auVar12 = pmovsxdq(auVar13,auVar15);
      *plVar6 = auVar12._0_8_ * 0x10 + param_4;
      plVar6[2] = auVar12._8_8_ * 0x10 + param_4;
      plVar6 = plVar6 + 8;
      iVar9 = iVar10;
    } while (iVar10 < (int)(uVar1 - uVar4));
  }
  lVar7 = (longlong)iVar10;
  iVar11 = iVar10;
  if (lVar7 < (int)uVar1) {
    lVar8 = (int)uVar1 - lVar7;
    iVar11 = iVar10 + (int)lVar8;
    plVar6 = (longlong *)(lVar7 * 0x10 + 8 + param_4);
    do {
      iVar10 = iVar10 + 1;
      *plVar6 = (longlong)iVar10 * 0x10 + param_4;
      lVar8 = lVar8 + -1;
      plVar6 = plVar6 + 2;
    } while (lVar8 != 0);
  }
  *(undefined8 *)(param_4 + 8 + (longlong)iVar11 * 0x10) = 0;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[5] = param_5;
  param_1[3] = 1;
  param_1[4] = 0;
  *(longlong *)(param_1 + 8) = param_4;
  *(int **)(param_1 + 6) = param_1 + 10;
  param_1[2] = (param_5 + -1 + param_2) / param_5;
  *(short *)(param_1 + 0xe) = (short)param_2;
  *(int **)(param_1 + 0xc) = param_1 + 0xe;
  *(undefined2 *)((longlong)param_1 + 0x3a) = 0xffff;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((longlong)param_1 + 0x2a) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return;
}




/* FUN_1802cc7f0 @ 0x1802cc7f0 */

uint FUN_1802cc7f0(undefined8 param_1,ushort *param_2,int param_3,int param_4,int *param_5)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  
  uVar5 = 0;
  iVar4 = 0;
  iVar7 = 0;
  if ((int)(uint)*param_2 < param_3 + param_4) {
    do {
      uVar3 = (uint)param_2[1];
      if (uVar5 < param_2[1]) {
        puVar8 = *(ushort **)(param_2 + 4);
        iVar6 = (uVar3 - uVar5) * iVar7;
        uVar1 = *puVar8;
        uVar2 = (uint)uVar1;
        uVar5 = uVar3;
        if ((int)(uint)*param_2 < param_3) {
          iVar7 = iVar7 + ((uint)uVar1 - param_3);
        }
        else {
          iVar7 = iVar7 + ((uint)uVar1 - (uint)*param_2);
        }
      }
      else {
        puVar8 = *(ushort **)(param_2 + 4);
        uVar2 = (uint)*puVar8;
        iVar6 = param_4 - iVar7;
        if ((int)((uVar2 - *param_2) + iVar7) <= param_4) {
          iVar6 = uVar2 - *param_2;
        }
        iVar7 = iVar7 + iVar6;
        iVar6 = (uVar5 - uVar3) * iVar6;
      }
      iVar4 = iVar4 + iVar6;
      param_2 = puVar8;
    } while ((int)uVar2 < param_3 + param_4);
    *param_5 = iVar4;
  }
  else {
    *param_5 = 0;
  }
  return uVar5;
}




/* FUN_1802cc8d0 @ 0x1802cc8d0 */

void FUN_1802cc8d0(uint *param_1,int *param_2,int param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  ushort *puVar10;
  uint uVar11;
  ushort *puVar12;
  int iVar13;
  ushort *puVar14;
  uint uVar15;
  ushort *puVar16;
  uint local_res18 [2];
  int local_res20;
  ushort *local_60;
  ushort *local_58;
  ulonglong local_50;
  
  iVar13 = param_3 + -1 + param_2[2];
  puVar14 = (ushort *)(param_2 + 6);
  puVar12 = *(ushort **)puVar14;
  iVar2 = *param_2;
  iVar13 = iVar13 - iVar13 % param_2[2];
  uVar8 = 0x40000000;
  local_res18[0] = 0x40000000;
  local_50 = 0;
  uVar1 = *puVar12;
  local_58 = (ushort *)0x0;
  local_res20 = param_4;
  local_60 = puVar12;
  if ((int)(iVar13 + (uint)uVar1) <= iVar2) {
    iVar3 = param_2[4];
    puVar9 = puVar14;
    uVar15 = uVar8;
    do {
      uVar6 = FUN_1802cc7f0(uVar1,puVar12,uVar1,iVar13,local_res18);
      if (iVar3 == 0) {
        uVar11 = uVar15;
        if ((int)uVar8 <= (int)uVar6) {
LAB_1802cc9c5:
          uVar6 = uVar8;
          uVar11 = uVar15;
          puVar9 = local_58;
        }
      }
      else if ((param_2[1] < (int)(local_res20 + uVar6)) ||
              ((uVar11 = local_res18[0], (int)uVar8 <= (int)uVar6 &&
               ((uVar6 != uVar8 || ((int)uVar15 <= (int)local_res18[0])))))) goto LAB_1802cc9c5;
      local_58 = puVar9;
      uVar15 = uVar11;
      uVar8 = uVar6;
      puVar9 = puVar12 + 4;
      puVar12 = *(ushort **)(puVar12 + 4);
      uVar1 = *puVar12;
    } while ((int)((uint)uVar1 + iVar13) <= iVar2);
    local_res18[0] = uVar15;
    if (local_58 != (ushort *)0x0) {
      local_50 = (ulonglong)**(ushort **)local_58;
      uVar15 = (uint)**(ushort **)local_58;
      goto LAB_1802cca06;
    }
  }
  uVar15 = 0;
LAB_1802cca06:
  if (param_2[4] == 1) {
    uVar1 = *local_60;
    puVar12 = local_60;
    while ((int)(uint)uVar1 < iVar13) {
      puVar12 = *(ushort **)(puVar12 + 4);
      uVar1 = *puVar12;
    }
    puVar10 = *(ushort **)(local_60 + 4);
    puVar9 = local_60 + 4;
    iVar2 = param_2[1];
    uVar6 = (uint)*puVar10;
    puVar16 = local_60;
    do {
      uVar11 = (uint)*puVar12 - iVar13;
      puVar4 = puVar10;
      puVar5 = puVar9;
      while (puVar9 = puVar5, puVar10 = puVar4, (int)uVar6 <= (int)uVar11) {
        puVar4 = *(ushort **)(puVar10 + 4);
        puVar5 = puVar10 + 4;
        puVar14 = puVar9;
        puVar16 = puVar10;
        uVar6 = (uint)**(ushort **)(puVar10 + 4);
      }
      uVar7 = FUN_1802cc7f0(iVar13,puVar16,uVar11,iVar13,&local_60);
      uVar15 = (uint)local_50;
      if ((((int)(local_res20 + uVar7) < iVar2) && ((int)uVar7 <= (int)uVar8)) &&
         ((((int)uVar7 < (int)uVar8 || ((int)(uint)local_60 < (int)local_res18[0])) ||
          (((uint)local_60 == local_res18[0] && ((int)uVar11 < (int)uVar15)))))) {
        local_50 = (ulonglong)uVar11;
        local_res18[0] = (uint)local_60;
        uVar8 = uVar7;
        uVar15 = uVar11;
        local_58 = puVar14;
      }
      puVar12 = *(ushort **)(puVar12 + 4);
    } while (puVar12 != (ushort *)0x0);
  }
  *(ushort **)(param_1 + 2) = local_58;
  *param_1 = uVar15;
  param_1[1] = uVar8;
  return;
}




/* FUN_1802ccb70 @ 0x1802ccb70 */

undefined4 FUN_1802ccb70(longlong param_1,void *param_2,int param_3)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  short *psVar4;
  undefined8 uVar5;
  longlong *plVar6;
  int iVar7;
  undefined8 *puVar8;
  ushort *puVar9;
  undefined4 uVar10;
  ushort *puVar11;
  short *psVar12;
  size_t sVar13;
  short sVar14;
  int *piVar15;
  short sVar16;
  undefined4 uVar17;
  size_t _NumOfElements;
  undefined1 local_48 [16];
  
  uVar10 = 1;
  iVar7 = 0;
  if (0 < param_3) {
    piVar15 = (int *)((longlong)param_2 + 0xc);
    do {
      *piVar15 = iVar7;
      piVar15 = piVar15 + 4;
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_3);
  }
  _NumOfElements = (size_t)param_3;
  qsort(param_2,_NumOfElements,0x10,(_PtFuncCompare *)&LAB_1802ccb10);
  if (0 < (longlong)_NumOfElements) {
    psVar12 = (short *)((longlong)param_2 + 10);
    sVar13 = _NumOfElements;
    do {
      uVar2 = psVar12[-3];
      if ((uVar2 == 0) || (uVar3 = psVar12[-2], uVar3 == 0)) {
        psVar12[-1] = 0;
        psVar12[0] = 0;
      }
      else {
        puVar8 = (undefined8 *)FUN_1802cc8d0(local_48,param_1,uVar2,uVar3);
        uVar5 = *puVar8;
        plVar6 = (longlong *)puVar8[1];
        if (((plVar6 == (longlong *)0x0) ||
            (*(int *)(param_1 + 4) < (int)((int)((ulonglong)uVar5 >> 0x20) + (uint)uVar3))) ||
           (psVar4 = *(short **)(param_1 + 0x20), psVar4 == (short *)0x0)) {
          psVar12[-1] = -1;
          psVar12[0] = -1;
        }
        else {
          sVar16 = (short)((ulonglong)uVar5 >> 0x20);
          psVar4[1] = uVar3 + sVar16;
          sVar14 = (short)uVar5;
          *psVar4 = sVar14;
          *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(psVar4 + 4);
          puVar9 = (ushort *)*plVar6;
          iVar7 = (int)uVar5;
          if ((int)(uint)*puVar9 < iVar7) {
            puVar11 = puVar9 + 4;
            puVar9 = *(ushort **)(puVar9 + 4);
            *(short **)puVar11 = psVar4;
          }
          else {
            *plVar6 = (longlong)psVar4;
          }
          if (*(ushort **)(puVar9 + 4) != (ushort *)0x0) {
            puVar11 = *(ushort **)(puVar9 + 4);
            do {
              if ((int)(iVar7 + (uint)uVar2) < (int)(uint)*puVar11) break;
              *(undefined8 *)(puVar9 + 4) = *(undefined8 *)(param_1 + 0x20);
              *(ushort **)(param_1 + 0x20) = puVar9;
              puVar1 = puVar11 + 4;
              puVar9 = puVar11;
              puVar11 = *(ushort **)puVar1;
            } while (*(ushort **)puVar1 != (ushort *)0x0);
          }
          *(ushort **)(psVar4 + 4) = puVar9;
          if ((int)(uint)*puVar9 < (int)(iVar7 + (uint)uVar2)) {
            *puVar9 = uVar2 + sVar14;
          }
          psVar12[-1] = sVar14;
          *psVar12 = sVar16;
        }
      }
      psVar12 = psVar12 + 8;
      sVar13 = sVar13 - 1;
    } while (sVar13 != 0);
  }
  qsort(param_2,_NumOfElements,0x10,(_PtFuncCompare *)&LAB_1802ccb50);
  if (0 < (longlong)_NumOfElements) {
    psVar12 = (short *)((longlong)param_2 + 10);
    uVar17 = uVar10;
    do {
      if ((psVar12[-1] != -1) || (iVar7 = 0, *psVar12 != -1)) {
        iVar7 = 1;
      }
      *(int *)(psVar12 + 1) = iVar7;
      uVar10 = 0;
      if (iVar7 != 0) {
        uVar10 = uVar17;
      }
      psVar12 = psVar12 + 8;
      _NumOfElements = _NumOfElements - 1;
      uVar17 = uVar10;
    } while (_NumOfElements != 0);
  }
  return uVar10;
}




/* FUN_1802ccdc0 @ 0x1802ccdc0 */

ulonglong FUN_1802ccdc0(longlong *param_1)

{
  if (*(int *)((longlong)param_1 + 0xc) <= (int)param_1[1]) {
    return (ulonglong)param_1 & 0xffffffffffffff00;
  }
  return (ulonglong)*(byte *)((longlong)(int)param_1[1] + *param_1);
}



