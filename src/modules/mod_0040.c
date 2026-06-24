/* Module 40: address range 0x180345880 .. 0x180360770 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_180345880 @ 0x180345880 */

void FUN_180345880(longlong param_1,undefined8 *param_2,undefined1 param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  char cVar19;
  undefined8 *puVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined1 local_48 [64];
  
  puVar20 = param_2;
  cVar19 = FUN_1802c7680(param_1 + 0x70);
  if (cVar19 != '\0') {
    lVar1 = *(longlong *)(param_1 + 0x28);
    if (lVar1 != 0) {
      uVar21 = *(undefined4 *)(param_1 + 0x74);
      uVar22 = *(undefined4 *)(param_1 + 0x78);
      uVar23 = *(undefined4 *)(param_1 + 0x7c);
      uVar13 = *(undefined8 *)(param_1 + 0x80);
      uVar14 = *(undefined8 *)(param_1 + 0x88);
      uVar15 = *(undefined8 *)(param_1 + 0x90);
      uVar16 = *(undefined8 *)(param_1 + 0x98);
      uVar17 = *(undefined8 *)(param_1 + 0xa0);
      uVar18 = *(undefined8 *)(param_1 + 0xa8);
      *(undefined4 *)(lVar1 + 0xb8) = *(undefined4 *)(param_1 + 0x70);
      *(undefined4 *)(lVar1 + 0xbc) = uVar21;
      *(undefined4 *)(lVar1 + 0xc0) = uVar22;
      *(undefined4 *)(lVar1 + 0xc4) = uVar23;
      *(undefined8 *)(lVar1 + 200) = uVar13;
      *(undefined8 *)(lVar1 + 0xd0) = uVar14;
      *(undefined8 *)(lVar1 + 0xd8) = uVar15;
      *(undefined8 *)(lVar1 + 0xe0) = uVar16;
      *(undefined8 *)(lVar1 + 0xe8) = uVar17;
      *(undefined8 *)(lVar1 + 0xf0) = uVar18;
    }
    if (*(longlong *)(param_1 + 0x170) == 0) {
      uVar13 = puVar20[1];
      *(undefined8 *)(param_1 + 0x30) = *puVar20;
      *(undefined8 *)(param_1 + 0x38) = uVar13;
      uVar13 = puVar20[3];
      *(undefined8 *)(param_1 + 0x40) = puVar20[2];
      *(undefined8 *)(param_1 + 0x48) = uVar13;
      uVar13 = puVar20[5];
      *(undefined8 *)(param_1 + 0x50) = puVar20[4];
      *(undefined8 *)(param_1 + 0x58) = uVar13;
      uVar21 = *(undefined4 *)(puVar20 + 6);
      uVar22 = *(undefined4 *)((longlong)puVar20 + 0x34);
      uVar23 = *(undefined4 *)(puVar20 + 7);
      uVar24 = *(undefined4 *)((longlong)puVar20 + 0x3c);
    }
    else {
      puVar20 = (undefined8 *)FUN_1801f09c0(*(longlong *)(param_1 + 0x170) + 0x70,local_48,param_2);
      uVar13 = puVar20[1];
      *(undefined8 *)(param_1 + 0x30) = *puVar20;
      *(undefined8 *)(param_1 + 0x38) = uVar13;
      uVar13 = puVar20[3];
      *(undefined8 *)(param_1 + 0x40) = puVar20[2];
      *(undefined8 *)(param_1 + 0x48) = uVar13;
      uVar13 = puVar20[5];
      *(undefined8 *)(param_1 + 0x50) = puVar20[4];
      *(undefined8 *)(param_1 + 0x58) = uVar13;
      uVar21 = *(undefined4 *)(puVar20 + 6);
      uVar22 = *(undefined4 *)((longlong)puVar20 + 0x34);
      uVar23 = *(undefined4 *)(puVar20 + 7);
      uVar24 = *(undefined4 *)((longlong)puVar20 + 0x3c);
    }
    *(undefined4 *)(param_1 + 0x60) = uVar21;
    *(undefined4 *)(param_1 + 100) = uVar22;
    *(undefined4 *)(param_1 + 0x68) = uVar23;
    *(undefined4 *)(param_1 + 0x6c) = uVar24;
    uVar21 = *(undefined4 *)((longlong)param_2 + 4);
    uVar22 = *(undefined4 *)(param_2 + 1);
    uVar23 = *(undefined4 *)((longlong)param_2 + 0xc);
    uVar24 = *(undefined4 *)(param_2 + 2);
    uVar2 = *(undefined4 *)((longlong)param_2 + 0x14);
    uVar3 = *(undefined4 *)(param_2 + 3);
    uVar4 = *(undefined4 *)((longlong)param_2 + 0x1c);
    uVar5 = *(undefined4 *)(param_2 + 4);
    uVar6 = *(undefined4 *)((longlong)param_2 + 0x24);
    uVar7 = *(undefined4 *)(param_2 + 5);
    uVar8 = *(undefined4 *)((longlong)param_2 + 0x2c);
    uVar9 = *(undefined4 *)(param_2 + 6);
    uVar10 = *(undefined4 *)((longlong)param_2 + 0x34);
    uVar11 = *(undefined4 *)(param_2 + 7);
    uVar12 = *(undefined4 *)((longlong)param_2 + 0x3c);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)param_2;
    *(undefined4 *)(param_1 + 0x74) = uVar21;
    *(undefined4 *)(param_1 + 0x78) = uVar22;
    *(undefined4 *)(param_1 + 0x7c) = uVar23;
    *(undefined4 *)(param_1 + 0x80) = uVar24;
    *(undefined4 *)(param_1 + 0x84) = uVar2;
    *(undefined4 *)(param_1 + 0x88) = uVar3;
    *(undefined4 *)(param_1 + 0x8c) = uVar4;
    *(undefined4 *)(param_1 + 0x90) = uVar5;
    *(undefined4 *)(param_1 + 0x94) = uVar6;
    *(undefined4 *)(param_1 + 0x98) = uVar7;
    *(undefined4 *)(param_1 + 0x9c) = uVar8;
    *(undefined4 *)(param_1 + 0xa0) = uVar9;
    *(undefined4 *)(param_1 + 0xa4) = uVar10;
    *(undefined4 *)(param_1 + 0xa8) = uVar11;
    *(undefined4 *)(param_1 + 0xac) = uVar12;
    FUN_1803460f0(param_1,param_3,0);
  }
  return;
}




/* FUN_1803459a0 @ 0x1803459a0 */

void FUN_1803459a0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  FUN_1803479b0();
  iVar1 = (int)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3);
  if (0 < iVar1) {
    lVar2 = 0;
    do {
      FUN_1803540a0(*(undefined8 *)(*(longlong *)(param_1 + 0x1d8) + lVar2 * 8),param_1 + 0x70);
      FUN_1803459a0();
      lVar2 = lVar2 + 1;
    } while (lVar2 < iVar1);
  }
  return;
}




/* FUN_180345a20 @ 0x180345a20 */

void FUN_180345a20(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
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
  
  iVar6 = (int)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3);
  lVar8 = (longlong)iVar6;
  if (0 < iVar6) {
    lVar7 = 0;
    do {
      fVar1 = *(float *)(param_1 + 0x74);
      fVar10 = *(float *)(param_1 + 0x80);
      fVar2 = *(float *)(param_1 + 0x70);
      fVar3 = *(float *)(param_1 + 0x84);
      fVar17 = *(float *)(param_1 + 0x98);
      lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x1d8) + lVar7 * 8);
      fVar15 = fVar17 * *(float *)(lVar5 + 0x58);
      fVar12 = fVar2 * *(float *)(lVar5 + 0x60) + fVar10 * *(float *)(lVar5 + 100) +
               *(float *)(param_1 + 0xa0);
      fVar4 = *(float *)(param_1 + 0xa4);
      fVar9 = fVar17 * *(float *)(lVar5 + 0x68) + *(float *)(param_1 + 0xa8);
      fVar13 = fVar17 * *(float *)(lVar5 + 0x48);
      fVar17 = fVar17 * *(float *)(lVar5 + 0x38);
      fVar16 = *(float *)(lVar5 + 0x50) * fVar2 + *(float *)(lVar5 + 0x54) * fVar10;
      fVar14 = *(float *)(lVar5 + 0x40) * fVar2 + *(float *)(lVar5 + 0x44) * fVar10;
      fVar11 = *(float *)(lVar5 + 0x30) * fVar1 + *(float *)(lVar5 + 0x34) * fVar3;
      fVar10 = *(float *)(lVar5 + 0x30) * fVar2 + *(float *)(lVar5 + 0x34) * fVar10;
      *(float *)(lVar5 + 0x70) = fVar10;
      *(float *)(lVar5 + 0x74) = fVar11;
      *(float *)(lVar5 + 0x78) = fVar17;
      *(undefined4 *)(lVar5 + 0x7c) = 0x7f7fffff;
      *(float *)(lVar5 + 0x80) = fVar14;
      *(float *)(lVar5 + 0x84) = *(float *)(lVar5 + 0x40) * fVar1 + *(float *)(lVar5 + 0x44) * fVar3
      ;
      *(float *)(lVar5 + 0x88) = fVar13;
      *(undefined4 *)(lVar5 + 0x8c) = 0x7f7fffff;
      *(float *)(lVar5 + 0x90) = fVar16;
      *(float *)(lVar5 + 0x94) = *(float *)(lVar5 + 0x50) * fVar1 + *(float *)(lVar5 + 0x54) * fVar3
      ;
      *(float *)(lVar5 + 0x98) = fVar15;
      *(undefined4 *)(lVar5 + 0x9c) = 0x7f7fffff;
      *(float *)(lVar5 + 0xa0) = fVar12;
      *(float *)(lVar5 + 0xa4) =
           fVar1 * *(float *)(lVar5 + 0x60) + fVar3 * *(float *)(lVar5 + 100) + fVar4;
      *(float *)(lVar5 + 0xa8) = fVar9;
      *(undefined4 *)(lVar5 + 0xac) = 0x7f7fffff;
      if (*(longlong *)(lVar5 + 0x1e0) - *(longlong *)(lVar5 + 0x1d8) >> 3 != 0) {
        FUN_180345d00(lVar5,fVar14,fVar10,fVar11,fVar12,fVar9,fVar10,fVar17,fVar14,fVar13,fVar16,
                      fVar15);
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 < lVar8);
  }
  return;
}




/* FUN_180345d00 @ 0x180345d00 */

void FUN_180345d00(longlong param_1)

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
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  longlong lVar33;
  int iVar34;
  longlong lVar35;
  
  iVar34 = (int)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3);
  if (0 < iVar34) {
    lVar35 = 0;
    do {
      fVar1 = *(float *)(param_1 + 0x80);
      fVar2 = *(float *)(param_1 + 0x70);
      fVar3 = *(float *)(param_1 + 0x90);
      fVar4 = *(float *)(param_1 + 0x84);
      fVar5 = *(float *)(param_1 + 0x74);
      fVar6 = *(float *)(param_1 + 0x88);
      fVar7 = *(float *)(param_1 + 0x78);
      fVar8 = *(float *)(param_1 + 0x98);
      lVar33 = *(longlong *)(*(longlong *)(param_1 + 0x1d8) + lVar35 * 8);
      fVar9 = *(float *)(lVar33 + 100);
      fVar10 = *(float *)(lVar33 + 0x60);
      fVar11 = *(float *)(lVar33 + 0x68);
      fVar12 = *(float *)(lVar33 + 0x30);
      fVar13 = *(float *)(lVar33 + 0x48);
      fVar14 = *(float *)(param_1 + 0x94);
      fVar15 = *(float *)(param_1 + 0xa0);
      fVar16 = *(float *)(lVar33 + 0x40);
      fVar17 = *(float *)(param_1 + 0x94);
      fVar18 = *(float *)(param_1 + 0xa4);
      fVar19 = *(float *)(param_1 + 0x70);
      fVar20 = *(float *)(lVar33 + 0x38);
      fVar21 = *(float *)(param_1 + 0xa8);
      fVar22 = *(float *)(lVar33 + 0x34);
      fVar23 = *(float *)(lVar33 + 0x44);
      fVar24 = *(float *)(param_1 + 0x80);
      fVar25 = *(float *)(param_1 + 0x90);
      fVar26 = *(float *)(lVar33 + 0x54);
      fVar27 = *(float *)(param_1 + 0x80);
      fVar28 = *(float *)(lVar33 + 0x58);
      fVar29 = *(float *)(param_1 + 0x90);
      fVar30 = *(float *)(lVar33 + 0x50);
      fVar31 = *(float *)(param_1 + 0x70);
      fVar32 = *(float *)(param_1 + 0x94);
      *(float *)(lVar33 + 0x70) =
           fVar12 * *(float *)(param_1 + 0x70) + fVar22 * fVar1 +
           fVar20 * *(float *)(param_1 + 0x90);
      *(float *)(lVar33 + 0x74) = fVar12 * fVar5 + fVar22 * fVar4 + fVar20 * fVar17;
      *(float *)(lVar33 + 0x78) = fVar12 * fVar7 + fVar22 * fVar6 + fVar20 * fVar8;
      *(undefined4 *)(lVar33 + 0x7c) = 0x7f7fffff;
      *(float *)(lVar33 + 0x80) = fVar16 * fVar19 + fVar23 * fVar24 + fVar13 * fVar25;
      *(float *)(lVar33 + 0x84) = fVar16 * fVar5 + fVar23 * fVar4 + fVar13 * fVar17;
      *(float *)(lVar33 + 0x88) = fVar16 * fVar7 + fVar23 * fVar6 + fVar13 * fVar8;
      *(undefined4 *)(lVar33 + 0x8c) = 0x7f7fffff;
      *(float *)(lVar33 + 0x90) = fVar26 * fVar27 + fVar30 * fVar31 + fVar28 * fVar29;
      *(float *)(lVar33 + 0x94) = fVar30 * fVar5 + fVar26 * fVar4 + fVar28 * fVar32;
      *(float *)(lVar33 + 0x98) = fVar30 * fVar7 + fVar26 * fVar6 + fVar28 * fVar8;
      *(undefined4 *)(lVar33 + 0x9c) = 0x7f7fffff;
      *(float *)(lVar33 + 0xa0) = fVar2 * fVar10 + fVar1 * fVar9 + fVar3 * fVar11 + fVar15;
      *(float *)(lVar33 + 0xa4) = fVar5 * fVar10 + fVar4 * fVar9 + fVar14 * fVar11 + fVar18;
      *(float *)(lVar33 + 0xa8) = fVar7 * fVar10 + fVar6 * fVar9 + fVar8 * fVar11 + fVar21;
      *(undefined4 *)(lVar33 + 0xac) = 0x7f7fffff;
      FUN_180345d00();
      lVar35 = lVar35 + 1;
    } while (lVar35 < iVar34);
  }
  return;
}




/* FUN_1803460f0 @ 0x1803460f0 */

void FUN_1803460f0(longlong param_1,char param_2,undefined1 param_3)

{
  byte bVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined4 uVar10;
  undefined1 local_28 [16];
  
  plVar9 = *(longlong **)(param_1 + 0x278);
  if (plVar9 != (longlong *)0x0) {
    puVar7 = (undefined4 *)matrix3_extract_scale(param_1 + 0x70,local_28);
    uVar10 = puVar7[1];
    uVar3 = puVar7[2];
    uVar4 = puVar7[3];
    *(undefined4 *)((longlong)plVar9 + 0x1c) = *puVar7;
    *(undefined4 *)(plVar9 + 4) = uVar10;
    *(undefined4 *)((longlong)plVar9 + 0x24) = uVar3;
    *(undefined4 *)(plVar9 + 5) = uVar4;
    if (param_2 != '\0') {
      (**(code **)(*plVar9 + 0xd0))(plVar9,param_1 + 0x70);
    }
  }
  plVar9 = *(longlong **)(param_1 + 0x288);
  if (plVar9 != (longlong *)0x0) {
    puVar7 = (undefined4 *)matrix3_extract_scale(param_1 + 0x70,local_28);
    uVar10 = puVar7[1];
    uVar3 = puVar7[2];
    uVar4 = puVar7[3];
    *(undefined4 *)((longlong)plVar9 + 0x1c) = *puVar7;
    *(undefined4 *)(plVar9 + 4) = uVar10;
    *(undefined4 *)((longlong)plVar9 + 0x24) = uVar3;
    *(undefined4 *)(plVar9 + 5) = uVar4;
    if (param_2 != '\0') {
      (**(code **)(*plVar9 + 0xd0))(plVar9,param_1 + 0x70);
    }
  }
  bVar1 = *(byte *)(param_1 + 0x310);
  *(byte *)(param_1 + 0x310) = (bVar1 * '\x02' ^ bVar1) & 0x20 ^ bVar1 | 0x10;
  if (((*(uint *)(param_1 + 0x2d4) >> 0x1c & 1) == 0) && (*(longlong *)(param_1 + 0x20) != 0)) {
    render_task_ring_enqueue(*(longlong *)(param_1 + 0x20),param_1,param_2,param_3);
  }
  iVar6 = (int)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3);
  if (0 < iVar6) {
    lVar8 = 0;
    do {
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x1d8) + lVar8 * 8);
      plVar9 = *(longlong **)(lVar2 + 0x278);
      if (((plVar9 == (longlong *)0x0) || (cVar5 = (**(code **)(*plVar9 + 0x1f8))(), cVar5 == '\0'))
         || (param_2 != '\0')) {
        uVar10 = FUN_180353cd0(lVar2,param_1 + 0x70);
        FUN_1803460f0(uVar10,param_2,1);
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < iVar6);
  }
  return;
}




/* game_entity_add_child @ 0x180346250 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void game_entity_add_child(longlong param_1,longlong param_2,char param_3,char param_4,longlong param_5,
                  char param_6,char param_7,uint param_8,char param_9)

{
  longlong *plVar1;
  longlong ***ppplVar2;
  longlong ****pppplVar3;
  longlong ****pppplVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  longlong *plVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  char *pcVar15;
  longlong *plVar16;
  longlong *plVar17;
  longlong lVar18;
  uint uVar19;
  longlong lVar20;
  int iVar21;
  longlong lVar22;
  ulonglong uVar23;
  uint *puVar24;
  char *pcVar25;
  char *pcVar26;
  undefined8 *puVar27;
  undefined1 auStack_158 [32];
  undefined8 *local_138;
  uint local_130;
  char local_128;
  uint local_120;
  undefined1 local_118;
  char local_108;
  char local_107;
  longlong ***local_100;
  longlong ****local_f8;
  longlong ***local_f0;
  longlong ****local_e8;
  longlong *local_e0;
  longlong *local_d8;
  longlong *plStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  longlong *local_b8;
  longlong *plStack_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined **local_90;
  char *local_88;
  undefined4 local_80;
  char local_78 [32];
  ulonglong local_58;
  
  local_98 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  lVar18 = *(longlong *)(param_1 + 0x20);
  local_108 = param_4;
  local_107 = param_3;
  if ((lVar18 == param_2) && (param_2 != 0)) {
    if (((*(uint *)(param_1 + 0x2d4) >> 0x1c & 1) == 0) &&
       (((iVar21 = *(int *)(param_1 + 0x2e0), iVar21 == -1 ||
         (*(ulonglong *)(lVar18 + 0x99100) <= (ulonglong)(longlong)iVar21)) ||
        ((*(ulonglong *)(*(longlong *)(lVar18 + 0x990f8) + (longlong)iVar21 * 0x10) &
         0xffffffff00000000) == 0)))) {
      FUN_18041e050(lVar18 + 0x990a8,param_1);
    }
  }
  else {
    lVar20 = *(longlong *)(param_1 + 0x170);
    if ((lVar20 != 0) && (*(longlong *)(lVar20 + 0x20) != param_2)) {
      local_130 = param_8;
      local_138 = (undefined8 *)CONCAT71(local_138._1_7_,param_7);
      FUN_180346f50(lVar20,param_1,0,0);
      lVar18 = *(longlong *)(param_1 + 0x20);
    }
    if (lVar18 != 0) {
      if (*(longlong *)(param_1 + 0x298) != 0) {
        FUN_180360450(*(longlong *)(param_1 + 0x298),0);
        FUN_18035b500(*(undefined8 *)(param_1 + 0x298));
        lVar18 = *(longlong *)(param_1 + 0x20);
      }
      if ((((*(longlong *)(lVar18 + 0x990f8) != 0) &&
           (iVar21 = *(int *)(param_1 + 0x2e0), iVar21 != -1)) &&
          ((ulonglong)(longlong)iVar21 < *(ulonglong *)(lVar18 + 0x99100))) &&
         ((*(ulonglong *)(*(longlong *)(lVar18 + 0x990f8) + (longlong)iVar21 * 0x10) &
          0xffffffff00000000) != 0)) {
        FUN_18041e1b0(lVar18 + 0x990a8,param_1);
        lVar18 = *(longlong *)(param_1 + 0x20);
      }
      iVar21 = 0;
      plVar1 = (longlong *)(param_1 + 0x218);
      if (*(longlong *)(param_1 + 0x220) - *plVar1 >> 3 != 0) {
        lVar18 = 0;
        do {
          vector_remove_value(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(lVar18 + *plVar1));
          iVar21 = iVar21 + 1;
          lVar18 = lVar18 + 8;
        } while ((ulonglong)(longlong)iVar21 <
                 (ulonglong)(*(longlong *)(param_1 + 0x220) - *plVar1 >> 3));
        lVar18 = *(longlong *)(param_1 + 0x20);
      }
      if ((*(char *)(lVar18 + 0x99098) == '\0') && (DAT_180d9d98c == '\0')) {
        puVar24 = (uint *)((longlong)*(int *)(lVar18 + 0x40978) * 0x16808 + lVar18 + 0x2a170);
        uVar23 = 0;
        while (uVar19 = (uint)uVar23, (ulonglong)(longlong)(int)uVar19 < (ulonglong)*puVar24) {
          if (*(longlong *)
               (*(longlong *)(puVar24 + (uVar23 >> 7) * 2 + 2) + (ulonglong)(uVar19 & 0x7f) * 0x10)
              == param_1) {
            *(undefined8 *)
             (*(longlong *)(puVar24 + (uVar23 >> 7) * 2 + 2) + (ulonglong)(uVar19 & 0x7f) * 0x10) =
                 0;
          }
          uVar23 = (ulonglong)(uVar19 + 1);
        }
      }
      if (*(longlong *)(param_1 + 0x178) != 0) {
        lVar18 = *(longlong *)(param_1 + 0x20);
        uVar13 = FUN_1802626f0();
        hashtable_lookup_fnv(lVar18 + 0x318,&local_e8,uVar13);
        if (local_e8 !=
            *(longlong *****)(*(longlong *)(lVar18 + 800) + *(longlong *)(lVar18 + 0x328) * 8)) {
          ppplVar2 = local_e8[0x14];
          plVar16 = local_e0;
          while (ppplVar2 == (longlong ***)0x0) {
            plVar16 = plVar16 + 1;
            ppplVar2 = (longlong ***)*plVar16;
          }
          pppplVar3 = (longlong ****)*local_e0;
          pppplVar4 = (longlong ****)pppplVar3[0x14];
          if (pppplVar3 == local_e8) {
            *local_e0 = (longlong)pppplVar4;
          }
          else {
            for (; pppplVar4 != local_e8; pppplVar4 = (longlong ****)pppplVar4[0x14]) {
              pppplVar3 = pppplVar4;
            }
            pppplVar3[0x14] = pppplVar4[0x14];
          }
          local_100 = (longlong ***)local_e8;
          *local_e8 = (longlong ***)rglString_base::vftable;
          FUN_18074b280(local_e8);
          *(longlong *)(lVar18 + 0x330) = *(longlong *)(lVar18 + 0x330) + -1;
        }
      }
      if (param_7 != '\0') {
        iVar21 = 0;
        lVar18 = *plVar1;
        if (*(longlong *)(param_1 + 0x220) - lVar18 >> 3 != 0) {
          lVar20 = 0;
          do {
            plVar16 = *(longlong **)(lVar20 + lVar18);
            if ((char)plVar16[10] != '\0') {
              (**(code **)(*plVar16 + 0x90))(plVar16,param_8);
            }
            iVar21 = iVar21 + 1;
            lVar20 = lVar20 + 8;
            lVar18 = *plVar1;
          } while ((ulonglong)(longlong)iVar21 <
                   (ulonglong)(*(longlong *)(param_1 + 0x220) - lVar18 >> 3));
        }
        vector_clear_pointers(plVar1);
        *(undefined8 *)(param_1 + 0x240) = *(undefined8 *)(param_1 + 0x238);
      }
      if ((param_6 == '\0') && (FUN_180342d40(param_1), *(longlong *)(param_1 + 0x20) != 0)) {
        FUN_180379280(param_1 + 0x288,param_1);
      }
      uVar19 = 0;
      iVar21 = FUN_180348dd0(param_1,7);
      if (iVar21 != 0) {
        do {
          puVar14 = (undefined8 *)FUN_180348ef0(param_1,&local_f8,7,uVar19);
          plVar1 = (longlong *)*puVar14;
          if (local_f8 != (longlong ****)0x0) {
            (*(code *)(*local_f8)[7])();
          }
          (**(code **)(*plVar1 + 0x138))(plVar1,*(longlong *)(param_1 + 0x20) != 0);
          uVar19 = uVar19 + 1;
          uVar11 = FUN_180348dd0(param_1,7);
        } while (uVar19 < uVar11);
      }
      uVar13 = *(undefined8 *)(param_1 + 0x20);
      iVar21 = 0;
      if (*(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 3 != 0) {
        lVar18 = 0;
        do {
          FUN_1802937a0(*(undefined8 *)(lVar18 + *(longlong *)(param_1 + 0xf0)),uVar13);
          iVar21 = iVar21 + 1;
          lVar18 = lVar18 + 8;
        } while ((ulonglong)(longlong)iVar21 <
                 (ulonglong)(*(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 3));
      }
      if (*(longlong *)(param_1 + 0x298) != 0) {
        FUN_18035b8f0(*(longlong *)(param_1 + 0x298),uVar13);
      }
      lVar18 = *(longlong *)(param_1 + 0x28);
      if (*(longlong *)(lVar18 + 0x170) != 0) {
        plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x20) + 0x2c90);
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x10))();
          lVar18 = *(longlong *)(param_1 + 0x28);
        }
        *(undefined8 *)(lVar18 + 0x170) = 0;
      }
    }
    if (param_2 != 0) {
      scene_node_tree_build(param_1);
    }
    cVar9 = local_107;
    *(longlong *)(param_1 + 0x20) = param_2;
    puVar14 = (undefined8 *)0x0;
    if (param_5 != 0) {
      pcVar25 = "children";
      do {
        pcVar26 = pcVar25;
        pcVar25 = pcVar26 + 1;
      } while (*pcVar25 != '\0');
      puVar27 = *(undefined8 **)(param_5 + 0x30);
LAB_180346714:
      if (puVar27 != (undefined8 *)0x0) {
        pcVar25 = (char *)*puVar27;
        if (pcVar25 == (char *)0x0) {
          pcVar15 = (char *)0x0;
          pcVar25 = &DAT_180e57a6c;
        }
        else {
          pcVar15 = (char *)puVar27[2];
        }
        if (pcVar15 != pcVar26 + -0x180af4067) goto LAB_180346782;
        pcVar15 = pcVar25 + (longlong)pcVar15;
        if (pcVar25 < pcVar15) {
          lVar18 = (longlong)"children" - (longlong)pcVar25;
          while (*pcVar25 == pcVar25[lVar18]) {
            pcVar25 = pcVar25 + 1;
            if (pcVar15 <= pcVar25) goto LAB_180346758;
          }
          goto LAB_180346782;
        }
LAB_180346758:
        pcVar25 = "game_entity";
        do {
          pcVar26 = pcVar25;
          pcVar25 = pcVar26 + 1;
        } while (*pcVar25 != '\0');
        for (puVar14 = (undefined8 *)puVar27[6]; puVar14 != (undefined8 *)0x0;
            puVar14 = (undefined8 *)puVar14[0xb]) {
          pcVar25 = (char *)*puVar14;
          if (pcVar25 == (char *)0x0) {
            pcVar15 = (char *)0x0;
            pcVar25 = &DAT_180e57a6c;
          }
          else {
            pcVar15 = (char *)puVar14[2];
          }
          if (pcVar15 == pcVar26 + -0x180aee6e7) {
            pcVar15 = pcVar15 + (longlong)pcVar25;
            if (pcVar15 <= pcVar25) goto LAB_1803467c2;
            lVar18 = (longlong)"game_entity" - (longlong)pcVar25;
            while (*pcVar25 == pcVar25[lVar18]) {
              pcVar25 = pcVar25 + 1;
              if (pcVar15 <= pcVar25) goto LAB_1803467c2;
            }
          }
        }
        puVar14 = (undefined8 *)0x0;
      }
    }
LAB_1803467c2:
    if ((param_2 != 0) && (local_107 != '\0')) {
      FUN_180348c00(param_1);
    }
    if ((*(longlong *)(param_1 + 0x170) == 0) && (cVar9 != '\0')) {
      local_90 = rglConstString<32>::vftable;
      local_88 = local_78;
      local_78[0] = '\0';
      local_80 = 0x16;
      strcpy_s(local_78,0x20,"batched_physics_entity");
      lVar18 = FUN_180351390();
      local_90 = rglString_base::vftable;
      if (lVar18 != 0) {
        iVar21 = 0;
        plVar1 = *(longlong **)(lVar18 + 0x1d8);
        uVar23 = *(longlong *)(lVar18 + 0x1e0) - (longlong)plVar1 >> 3;
        plVar16 = plVar1;
        if (uVar23 != 0) {
          do {
            if (*(char *)(*plVar16 + 0x16b) != '\0') {
              lVar20 = plVar1[iVar21];
              goto LAB_1803468a1;
            }
            iVar21 = iVar21 + 1;
            plVar16 = plVar16 + 1;
          } while ((ulonglong)(longlong)iVar21 < uVar23);
        }
        lVar20 = 0;
LAB_1803468a1:
        iVar21 = 0;
        plVar16 = plVar1;
        if (uVar23 != 0) {
          do {
            if (*(char *)(*plVar16 + 0x16c) != '\0') {
              lVar22 = plVar1[iVar21];
              goto LAB_1803468d0;
            }
            iVar21 = iVar21 + 1;
            plVar16 = plVar16 + 1;
          } while ((ulonglong)(longlong)iVar21 < uVar23);
        }
        lVar22 = 0;
LAB_1803468d0:
        if ((lVar20 != 0) || (lVar22 != 0)) {
          local_128 = '\0';
          if (*(longlong *)(param_1 + 0x20) == 0) {
            local_128 = param_7;
          }
          local_118 = 1;
          local_120 = param_8;
          local_130 = local_130 & 0xffffff00;
          local_138 = puVar14;
          game_entity_add_child(lVar18,param_2,cVar9,local_108);
          if (lVar20 != 0) {
            local_128 = '\0';
            if (*(longlong *)(param_1 + 0x20) == 0) {
              local_128 = param_7;
            }
            local_118 = 1;
            local_120 = param_8;
            local_130 = local_130 & 0xffffff00;
            local_138 = puVar14;
            game_entity_add_child(lVar20,param_2,cVar9,local_108);
          }
          if (lVar22 != 0) {
            local_128 = '\0';
            if (*(longlong *)(param_1 + 0x20) == 0) {
              local_128 = param_7;
            }
            local_118 = 1;
            local_120 = param_8;
            local_130 = local_130 & 0xffffff00;
            local_138 = puVar14;
            game_entity_add_child(lVar22,param_2,cVar9,local_108);
          }
        }
      }
    }
    iVar21 = 0;
    lVar18 = *(longlong *)(param_1 + 0x1d8);
    if (*(longlong *)(param_1 + 0x1e0) - lVar18 >> 3 != 0) {
      lVar20 = 0;
      do {
        local_128 = '\0';
        if (*(longlong *)(param_1 + 0x20) == 0) {
          local_128 = param_7;
        }
        local_118 = 1;
        local_120 = param_8;
        local_130 = local_130 & 0xffffff00;
        local_138 = puVar14;
        game_entity_add_child(*(undefined8 *)(lVar18 + lVar20),param_2,cVar9,local_108);
        if (puVar14 != (undefined8 *)0x0) {
          pcVar25 = "game_entity";
          do {
            pcVar26 = pcVar25;
            pcVar25 = pcVar26 + 1;
          } while (*pcVar25 != '\0');
          for (puVar14 = (undefined8 *)puVar14[0xb]; puVar14 != (undefined8 *)0x0;
              puVar14 = (undefined8 *)puVar14[0xb]) {
            pcVar25 = (char *)*puVar14;
            if (pcVar25 == (char *)0x0) {
              pcVar15 = (char *)0x0;
              pcVar25 = &DAT_180e57a6c;
            }
            else {
              pcVar15 = (char *)puVar14[2];
            }
            if (pcVar15 == pcVar26 + -0x180aee6e7) {
              pcVar15 = pcVar25 + (longlong)pcVar15;
              if (pcVar15 <= pcVar25) goto LAB_180346a9a;
              lVar18 = (longlong)"game_entity" - (longlong)pcVar25;
              while (*pcVar25 == pcVar25[lVar18]) {
                pcVar25 = pcVar25 + 1;
                if (pcVar15 <= pcVar25) goto LAB_180346a9a;
              }
            }
          }
          puVar14 = (undefined8 *)0x0;
        }
LAB_180346a9a:
        iVar21 = iVar21 + 1;
        lVar20 = lVar20 + 8;
        lVar18 = *(longlong *)(param_1 + 0x1d8);
      } while ((ulonglong)(longlong)iVar21 <
               (ulonglong)(*(longlong *)(param_1 + 0x1e0) - lVar18 >> 3));
    }
    iVar21 = 0;
    lVar18 = *(longlong *)(param_1 + 0x1f8);
    if (*(longlong *)(param_1 + 0x200) - lVar18 >> 3 != 0) {
      lVar20 = 0;
      do {
        iVar12 = (**(code **)(**(longlong **)(lVar18 + lVar20) + 0xa0))();
        if ((iVar12 == 4) ||
           (iVar12 = (**(code **)(**(longlong **)(lVar20 + *(longlong *)(param_1 + 0x1f8)) + 0xa0))
                               (), iVar12 == 2)) {
          plVar1 = *(longlong **)(lVar20 + *(longlong *)(param_1 + 0x1f8));
          (**(code **)(*plVar1 + 0x1f0))(plVar1,param_1);
        }
        iVar21 = iVar21 + 1;
        lVar20 = lVar20 + 8;
        lVar18 = *(longlong *)(param_1 + 0x1f8);
      } while ((ulonglong)(longlong)iVar21 <
               (ulonglong)(*(longlong *)(param_1 + 0x200) - lVar18 >> 3));
    }
    lVar18 = *(longlong *)(param_1 + 0x20);
    if (lVar18 != 0) {
      if ((*(uint *)(param_1 + 0x2d4) >> 0x1c & 1) == 0) {
        FUN_18041e050(lVar18 + 0x990a8,param_1);
        lVar18 = *(longlong *)(param_1 + 0x20);
      }
      iVar21 = 0;
      if (*(longlong *)(param_1 + 0x220) - *(longlong *)(param_1 + 0x218) >> 3 != 0) {
        lVar18 = 0;
        do {
          plVar1 = *(longlong **)(lVar18 + *(longlong *)(param_1 + 0x218));
          (**(code **)(*plVar1 + 0x180))(plVar1,*(undefined8 *)(param_1 + 0x20));
          iVar21 = iVar21 + 1;
          lVar18 = lVar18 + 8;
        } while ((ulonglong)(longlong)iVar21 <
                 (ulonglong)(*(longlong *)(param_1 + 0x220) - *(longlong *)(param_1 + 0x218) >> 3));
        lVar18 = *(longlong *)(param_1 + 0x20);
      }
      if (param_9 != '\0') {
        render_task_ring_enqueue(lVar18,param_1,1,0);
        lVar18 = *(longlong *)(param_1 + 0x20);
      }
      if (*(longlong *)(param_1 + 0x178) != 0) {
        string_hashtable_intern(lVar18,param_1);
      }
      if (param_7 != '\0') {
        FUN_18034e400(param_1);
        FUN_18034e520(param_1);
        FUN_18034da50(param_1);
      }
      if ((*(byte *)(param_1 + 0x310) & 0x40) != 0) {
        local_d8 = (longlong *)0x0;
        plStack_d0 = (longlong *)0x0;
        local_c8 = 0;
        local_c0 = 3;
        FUN_180343af0(param_1,&local_d8,0,0xffffffff);
        plVar10 = plStack_d0;
        plVar16 = local_d8;
        uVar23 = (longlong)plStack_d0 - (longlong)local_d8 >> 3;
        iVar21 = 0;
        plVar17 = local_d8;
        plVar1 = local_d8;
        if (uVar23 != 0) {
          do {
            lVar18 = *plVar17;
            uVar6 = *(undefined4 *)(param_1 + 0x18c);
            uVar7 = *(undefined4 *)(param_1 + 400);
            uVar8 = *(undefined4 *)(param_1 + 0x194);
            *(undefined4 *)(lVar18 + 0x238) = *(undefined4 *)(param_1 + 0x188);
            *(undefined4 *)(lVar18 + 0x23c) = uVar6;
            *(undefined4 *)(lVar18 + 0x240) = uVar7;
            *(undefined4 *)(lVar18 + 0x244) = uVar8;
            iVar21 = iVar21 + 1;
            plVar17 = plVar17 + 1;
          } while ((ulonglong)(longlong)iVar21 < uVar23);
        }
        for (; plVar1 != plVar10; plVar1 = plVar1 + 1) {
          if ((longlong *)*plVar1 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar1 + 0x38))();
          }
        }
        if (plVar16 != (longlong *)0x0) {
          FUN_18074b280(plVar16);
        }
      }
      if (*(char *)(param_1 + 0x310) < '\0') {
        local_b8 = (longlong *)0x0;
        plStack_b0 = (longlong *)0x0;
        local_a8 = 0;
        local_a0 = 3;
        FUN_180343af0(param_1,&local_b8,0,0xffffffff);
        plVar10 = plStack_b0;
        plVar16 = local_b8;
        uVar23 = (longlong)plStack_b0 - (longlong)local_b8 >> 3;
        iVar21 = 0;
        plVar17 = local_b8;
        plVar1 = local_b8;
        if (uVar23 != 0) {
          do {
            lVar18 = *plVar17;
            uVar6 = *(undefined4 *)(param_1 + 0x18c);
            uVar7 = *(undefined4 *)(param_1 + 400);
            uVar8 = *(undefined4 *)(param_1 + 0x194);
            *(undefined4 *)(lVar18 + 0x248) = *(undefined4 *)(param_1 + 0x188);
            *(undefined4 *)(lVar18 + 0x24c) = uVar6;
            *(undefined4 *)(lVar18 + 0x250) = uVar7;
            *(undefined4 *)(lVar18 + 0x254) = uVar8;
            iVar21 = iVar21 + 1;
            plVar17 = plVar17 + 1;
          } while ((ulonglong)(longlong)iVar21 < uVar23);
        }
        for (; plVar1 != plVar10; plVar1 = plVar1 + 1) {
          if ((longlong *)*plVar1 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar1 + 0x38))();
          }
        }
        if (plVar16 != (longlong *)0x0) {
          FUN_18074b280(plVar16);
        }
      }
      uVar13 = *(undefined8 *)(param_1 + 0x20);
      iVar21 = 0;
      if (*(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 3 != 0) {
        lVar18 = 0;
        do {
          FUN_1802936e0(*(undefined8 *)(lVar18 + *(longlong *)(param_1 + 0xf0)),uVar13);
          iVar21 = iVar21 + 1;
          lVar18 = lVar18 + 8;
        } while ((ulonglong)(longlong)iVar21 <
                 (ulonglong)(*(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 3));
      }
      if (*(longlong *)(param_1 + 0x298) != 0) {
        FUN_18035b7d0(*(longlong *)(param_1 + 0x298),uVar13);
      }
      if (((local_108 != '\0') &&
          (pppplVar3 = *(longlong *****)(param_1 + 0x10), pppplVar3 != (longlong ****)0x0)) &&
         ((*(byte *)(param_1 + 0x310) & 0xb) == 0xb)) {
        lVar18 = *(longlong *)(param_1 + 0x20);
        local_f8 = &local_100;
        local_100 = (longlong ***)pppplVar3;
        (*(code *)(*pppplVar3)[5])();
        local_e8 = &local_100;
        plVar1 = *(longlong **)(lVar18 + 0x2c90);
        if (plVar1 == (longlong *)0x0) {
          if ((longlong ****)local_100 != (longlong ****)0x0) {
            (*(code *)(*local_100)[7])();
          }
          uVar13 = 0;
        }
        else {
          pcVar5 = *(code **)(*plVar1 + 8);
          local_f8 = &local_f0;
          local_f0 = local_100;
          if ((longlong ****)local_100 != (longlong ****)0x0) {
            (*(code *)(*local_100)[5])();
          }
          uVar13 = (*pcVar5)(plVar1,&local_f0);
          if ((longlong ****)local_100 != (longlong ****)0x0) {
            (*(code *)(*local_100)[7])();
          }
        }
        *(undefined8 *)(*(longlong *)(param_1 + 0x28) + 0x170) = uVar13;
        lVar18 = *(longlong *)(param_1 + 0x20);
        lVar20 = *(longlong *)(param_1 + 0x28);
        plVar1 = *(longlong **)(lVar18 + 0x2c90);
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x18))(plVar1,*(undefined8 *)(lVar20 + 0x170),param_1 + 0x70);
          lVar18 = *(longlong *)(param_1 + 0x20);
          lVar20 = *(longlong *)(param_1 + 0x28);
        }
        plVar1 = *(longlong **)(lVar18 + 0x2c90);
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x20))
                    (plVar1,*(undefined8 *)(lVar20 + 0x170),*(undefined4 *)(param_1 + 0x18));
        }
      }
    }
    if ((*(longlong *)(param_1 + 0x20) == 0) &&
       (pppplVar3 = *(longlong *****)(param_1 + 0x28), pppplVar3 != (longlong ****)0x0)) {
      local_f8 = pppplVar3 + 0x2a;
      if (*local_f8 != (longlong ***)0x0) {
        local_e8 = pppplVar3;
        FUN_18074b280();
      }
      local_e8 = pppplVar3 + 0x26;
      if (*local_e8 != (longlong ***)0x0) {
        FUN_18074b280();
      }
      FUN_18074b280(pppplVar3);
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
  }
  return;
LAB_180346782:
  puVar27 = (undefined8 *)puVar27[0xb];
  goto LAB_180346714;
}




/* FUN_180346f50 @ 0x180346f50 */

undefined8
FUN_180346f50(longlong param_1,longlong *param_2,char param_3,char param_4,undefined1 param_5,
             undefined4 param_6)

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
  float fVar13;
  float fVar14;
  float fVar15;
  longlong lVar16;
  undefined8 uVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  int iVar21;
  ulonglong uVar22;
  longlong *plVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  uint uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 local_138;
  float fStack_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  undefined8 local_120;
  float fStack_118;
  undefined4 uStack_114;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined4 local_f8;
  
  local_128 = 0xfffffffffffffffe;
  plVar23 = *(longlong **)(param_1 + 0x1d8);
  uVar24 = 0;
  iVar21 = (int)(*(longlong *)(param_1 + 0x1e0) - (longlong)plVar23 >> 3);
  uVar22 = uVar24;
  uVar25 = uVar24;
  if (0 < iVar21) {
    do {
      if ((longlong *)*plVar23 == param_2) {
        fVar2 = *(float *)((longlong)param_2 + 100);
        fVar3 = *(float *)(param_2 + 0xc);
        fVar4 = *(float *)(param_2 + 0xd);
        fStack_130 = fVar3 * *(float *)(param_1 + 0x78) + fVar2 * *(float *)(param_1 + 0x88) +
                     fVar4 * *(float *)(param_1 + 0x98) + *(float *)(param_1 + 0xa8);
        fVar5 = *(float *)(param_1 + 0x84);
        fVar6 = *(float *)(param_1 + 0x94);
        fVar27 = fVar3 * *(float *)(param_1 + 0x74) + fVar2 * fVar5 + fVar4 * fVar6 +
                 *(float *)(param_1 + 0xa4);
        fVar7 = *(float *)(param_1 + 0x80);
        fVar8 = *(float *)(param_1 + 0x70);
        fVar9 = *(float *)(param_1 + 0x90);
        fVar29 = fVar3 * fVar8 + fVar2 * fVar7 + fVar4 * fVar9 + *(float *)(param_1 + 0xa0);
        local_138 = (longlong *)CONCAT44(fVar27,fVar29);
        uStack_12c = 0x7f7fffff;
        fVar2 = *(float *)((longlong)param_2 + 0x34);
        fVar3 = *(float *)(param_2 + 6);
        fVar4 = *(float *)(param_2 + 7);
        fVar32 = fVar3 * *(float *)(param_1 + 0x78) + fVar2 * *(float *)(param_1 + 0x88) +
                 fVar4 * *(float *)(param_1 + 0x98);
        fVar10 = *(float *)(param_1 + 0x74);
        fVar30 = fVar3 * fVar10 + fVar2 * fVar5 + fVar4 * fVar6;
        fVar31 = fVar3 * fVar8 + fVar2 * fVar7 + fVar4 * fVar9;
        fVar2 = *(float *)((longlong)param_2 + 0x44);
        fVar3 = *(float *)(param_2 + 8);
        fVar4 = *(float *)(param_2 + 9);
        fVar11 = *(float *)(param_1 + 0x78);
        fVar12 = *(float *)(param_1 + 0x88);
        fVar13 = *(float *)(param_1 + 0x98);
        fVar33 = *(float *)((longlong)param_2 + 0x54);
        fVar14 = *(float *)(param_2 + 10);
        fVar15 = *(float *)(param_2 + 0xb);
        fStack_118 = *(float *)(param_1 + 0x78) * fVar14 + *(float *)(param_1 + 0x88) * fVar33 +
                     *(float *)(param_1 + 0x98) * fVar15;
        fVar28 = *(float *)(param_1 + 0x74) * fVar14 + fVar5 * fVar33 + fVar6 * fVar15;
        fVar33 = fVar8 * fVar14 + fVar7 * fVar33 + fVar9 * fVar15;
        local_120 = (undefined8 *)CONCAT44(fVar28,fVar33);
        uStack_114 = 0x7f7fffff;
        local_110 = CONCAT44(fVar30,fVar31);
        uStack_108 = CONCAT44(0x7f7fffff,fVar32);
        *(float *)(param_2 + 6) = fVar31;
        *(float *)((longlong)param_2 + 0x34) = fVar30;
        *(float *)(param_2 + 7) = fVar32;
        *(undefined4 *)((longlong)param_2 + 0x3c) = 0x7f7fffff;
        *(float *)(param_2 + 8) = fVar8 * fVar3 + fVar7 * fVar2 + fVar9 * fVar4;
        *(float *)((longlong)param_2 + 0x44) = fVar10 * fVar3 + fVar5 * fVar2 + fVar6 * fVar4;
        *(float *)(param_2 + 9) = fVar11 * fVar3 + fVar12 * fVar2 + fVar13 * fVar4;
        *(undefined4 *)((longlong)param_2 + 0x4c) = 0x7f7fffff;
        *(float *)(param_2 + 10) = fVar33;
        *(float *)((longlong)param_2 + 0x54) = fVar28;
        *(float *)(param_2 + 0xb) = fStack_118;
        *(undefined4 *)((longlong)param_2 + 0x5c) = 0x7f7fffff;
        *(float *)(param_2 + 0xc) = fVar29;
        *(float *)((longlong)param_2 + 100) = fVar27;
        *(float *)(param_2 + 0xd) = fStack_130;
        *(undefined4 *)((longlong)param_2 + 0x6c) = 0x7f7fffff;
        param_2[0x2e] = 0;
        FUN_18034fc30(param_2,CONCAT71((int7)((ulonglong)plVar23 >> 8),1));
        if (param_4 == '\0') {
          game_entity_add_child(param_2,0,1,1,0,param_3,param_5,param_6,1);
        }
        vector_erase_pointer_at(param_1 + 0x1d8,*(longlong *)(param_1 + 0x1d8) + (longlong)(int)uVar25 * 8);
        *(short *)(param_1 + 0x2d8) = *(short *)(param_1 + 0x2d8) + 1;
        if (*(longlong *)(param_1 + 0x170) != 0) {
          FUN_18034ba20();
        }
        if (param_4 != '\0') {
          lVar16 = param_2[4];
          *(uint *)((longlong)param_2 + 0x2d4) = *(uint *)((longlong)param_2 + 0x2d4) & 0xefffffff;
          if (lVar16 != 0) {
            render_task_ring_enqueue(lVar16,param_2,1,0);
          }
          local_110 = 0;
          uStack_108 = 0;
          local_100 = 0;
          local_f8 = 3;
          FUN_180342fb0(param_2,&local_110,0);
          uVar22 = uVar24;
          if (uStack_108 - local_110 >> 3 != 0) {
            do {
              puVar1 = (uint *)(*(longlong *)(uVar24 + local_110) + 0x2d4);
              *puVar1 = *puVar1 & 0xefffffff;
              if (lVar16 != 0) {
                render_task_ring_enqueue(lVar16,*(undefined8 *)(uVar24 + local_110),1,0);
              }
              uVar26 = (int)uVar22 + 1;
              uVar24 = uVar24 + 8;
              uVar22 = (ulonglong)uVar26;
            } while ((ulonglong)(longlong)(int)uVar26 < (ulonglong)(uStack_108 - local_110 >> 3));
          }
          if (lVar16 != 0) {
            local_120 = &local_138;
            local_138 = param_2;
            (**(code **)(*param_2 + 0x28))(param_2);
            scene_attach_entity(lVar16,&local_138,0,1,0,0,0);
            if ((param_3 != '\0') && (*(longlong *)(param_1 + 0x278) != 0)) {
              lVar20 = *(longlong *)(param_1 + 0x170);
              lVar19 = param_1;
              while (lVar18 = lVar20, lVar18 != 0) {
                lVar19 = lVar18;
                lVar20 = *(longlong *)(lVar18 + 0x170);
              }
              if (*(uint *)(param_1 + 0x164) != ((uint)((ulonglong)lVar19 >> 0x20) ^ (uint)lVar19))
              {
                FUN_180342d40(param_2);
                FUN_18034fd50(param_2,lVar16,*(undefined8 *)(lVar16 + 0x588));
                if (param_2[0x51] != 0) {
                  uVar17 = *(undefined8 *)(lVar16 + 0x590);
                  if (param_2[4] != 0) {
                    FUN_180379280(param_2 + 0x51,param_2);
                  }
                  FUN_18034fd50(param_2,lVar16,uVar17);
                }
              }
            }
          }
          if (local_110 != 0) {
            FUN_18074b280();
          }
        }
        return 1;
      }
      uVar22 = uVar22 + 1;
      plVar23 = plVar23 + 1;
      uVar25 = (ulonglong)((int)uVar25 + 1);
    } while ((longlong)uVar22 < (longlong)iVar21);
  }
  return 0;
}




/* FUN_180347580 @ 0x180347580 */

void FUN_180347580(longlong param_1,undefined4 param_2,char param_3)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar5 = 0;
  iVar3 = (int)(*(longlong *)(param_1 + 0x200) - *(longlong *)(param_1 + 0x1f8) >> 3);
  lVar4 = lVar5;
  if (0 < iVar3) {
    do {
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x1f8) + lVar4 * 8);
      (**(code **)(*plVar1 + 0x1c8))(plVar1,param_2,param_1 + 0x70);
      cVar2 = (**(code **)(*plVar1 + 0x148))(plVar1);
      if (cVar2 != '\0') {
        scene_push_command(*(undefined8 *)(param_1 + 0x20),plVar1,0,param_1,0);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar3);
  }
  if (((*(longlong *)(param_1 + 0x298) != 0) &&
      (FUN_180359960(*(longlong *)(param_1 + 0x298),param_2,param_1 + 0x70),
      (*(byte *)(*(longlong *)(param_1 + 0x298) + 0xa8) >> 2 & 1) != 0)) &&
     (*(short *)(param_1 + 0x2d8) = *(short *)(param_1 + 0x2d8) + 1,
     *(longlong *)(param_1 + 0x170) != 0)) {
    FUN_18034ba20();
  }
  if ((((param_3 != '\0') &&
       (iVar3 = (int)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3),
       0 < iVar3)) &&
      (((*(uint *)(param_1 + 0x2d4) & 0x800000) == 0 ||
       (((*(byte *)(param_1 + 0x310) & 0x30) != 0 || (cVar2 = FUN_1802931b0(param_1), cVar2 != '\0')
        ))))) && (0 < (longlong)iVar3)) {
    do {
      lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x1d8) + lVar5 * 8);
      if ((*(uint *)(lVar4 + 0x2d4) >> 0x1d & 1) == 0) {
        FUN_180347580(lVar4,param_2,1);
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 < iVar3);
  }
  if ((*(longlong *)(param_1 + 0x298) != 0) &&
     (*(longlong *)(*(longlong *)(param_1 + 0x298) + 0x28) == 0)) {
    FUN_1803603b0();
  }
  FUN_180341ca0(param_1);
  return;
}




/* FUN_180347720 @ 0x180347720 */

void FUN_180347720(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  
  if (((*(uint *)(param_1 + 0x2d4) >> 0x15 & 1) == 0) &&
     (bVar3 = (*(float *)(param_1 + 0x78) * *(float *)(param_1 + 0x80) -
              *(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x88)) * *(float *)(param_1 + 0x94)
              + (*(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x88) -
                *(float *)(param_1 + 0x78) * *(float *)(param_1 + 0x84)) *
                *(float *)(param_1 + 0x90) +
              (*(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x84) -
              *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x80)) * *(float *)(param_1 + 0x98)
              < 0.0, (bool)(*(byte *)(param_1 + 0x310) >> 2 & 1) != bVar3)) {
    lVar4 = *(longlong *)(param_1 + 0xf0);
    iVar8 = 0;
    if (*(longlong *)(param_1 + 0xf8) - lVar4 >> 3 != 0) {
      lVar5 = 0;
      do {
        plVar1 = *(longlong **)(lVar5 + lVar4);
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x1b0))(plVar1,bVar3);
        }
        lVar4 = *(longlong *)(param_1 + 0xf0);
        iVar8 = iVar8 + 1;
        lVar5 = lVar5 + 8;
      } while ((ulonglong)(longlong)iVar8 < (ulonglong)(*(longlong *)(param_1 + 0xf8) - lVar4 >> 3))
      ;
    }
    lVar4 = *(longlong *)(param_1 + 0x298);
    if (lVar4 != 0) {
      iVar8 = 0;
      if (*(longlong *)(lVar4 + 0x1f0) - *(longlong *)(lVar4 + 0x1e8) >> 3 != 0) {
        lVar5 = 0;
        do {
          plVar1 = *(longlong **)(lVar5 + *(longlong *)(lVar4 + 0x1e8));
          (**(code **)(*plVar1 + 0x1b0))(plVar1,bVar3);
          lVar5 = lVar5 + 8;
          iVar8 = iVar8 + 1;
        } while ((ulonglong)(longlong)iVar8 <
                 (ulonglong)(*(longlong *)(lVar4 + 0x1f0) - *(longlong *)(lVar4 + 0x1e8) >> 3));
      }
      iVar8 = 0;
      if ('\0' < *(char *)(lVar4 + 0x20)) {
        lVar5 = 0;
        do {
          lVar2 = *(longlong *)(lVar4 + 0x18);
          iVar6 = 0;
          if (*(longlong *)(lVar5 + 0xb8 + lVar2) - *(longlong *)(lVar5 + 0xb0 + lVar2) >> 3 != 0) {
            lVar7 = 0;
            do {
              plVar1 = *(longlong **)(lVar7 + *(longlong *)(lVar5 + 0xb0 + lVar2));
              (**(code **)(*plVar1 + 0x1b0))(plVar1,bVar3);
              lVar7 = lVar7 + 8;
              iVar6 = iVar6 + 1;
            } while ((ulonglong)(longlong)iVar6 <
                     (ulonglong)
                     (*(longlong *)(lVar5 + 0xb8 + lVar2) - *(longlong *)(lVar5 + 0xb0 + lVar2) >> 3
                     ));
          }
          iVar8 = iVar8 + 1;
          lVar5 = lVar5 + 0x100;
        } while (iVar8 < *(char *)(lVar4 + 0x20));
      }
    }
    *(byte *)(param_1 + 0x310) = *(byte *)(param_1 + 0x310) & 0xfb;
    *(byte *)(param_1 + 0x310) = *(byte *)(param_1 + 0x310) | bVar3 << 2;
  }
  return;
}




/* FUN_1803479b0 @ 0x1803479b0 */

void FUN_1803479b0(longlong param_1,char param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint *puVar7;
  bool bVar8;
  
  if (*(longlong *)(param_1 + 0x278) != 0) {
    lVar3 = *(longlong *)(param_1 + 0x20);
    puVar7 = (uint *)(lVar3 + 0x6050);
    LOCK();
    uVar2 = *puVar7;
    *puVar7 = *puVar7 + 1;
    UNLOCK();
    uVar4 = uVar2 >> 2;
    uVar6 = (ulonglong)uVar4;
    if (*(longlong *)(lVar3 + 0x6058 + (ulonglong)uVar4 * 8) == 0) {
      lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x20,3);
      plVar1 = (longlong *)(lVar3 + 0x6058 + uVar6 * 8);
      LOCK();
      bVar8 = *plVar1 == 0;
      if (bVar8) {
        *plVar1 = lVar5;
      }
      UNLOCK();
      if (bVar8) {
        LOCK();
        *(undefined1 *)(uVar6 + 0x20008 + (longlong)puVar7) = 0;
        UNLOCK();
      }
      else {
        if (lVar5 != 0) {
          FUN_18074b280();
        }
        do {
        } while (*(char *)(uVar6 + 0x20008 + (longlong)puVar7) != '\0');
      }
    }
    else {
      do {
      } while (*(char *)(uVar6 + 0x20008 + (longlong)puVar7) != '\0');
    }
    *(longlong *)(*(longlong *)(lVar3 + 0x6058 + uVar6 * 8) + (ulonglong)(uVar2 + uVar4 * -4) * 8) =
         param_1;
  }
  if (((((*(uint *)(param_1 + 0x2d4) >> 0xc & 1) == 0) && (param_2 == '\0')) &&
      (lVar3 = *(longlong *)(param_1 + 0x170), lVar3 != 0)) &&
     (*(short *)(lVar3 + 0x2d8) = *(short *)(lVar3 + 0x2d8) + 1, *(longlong *)(lVar3 + 0x170) != 0))
  {
    FUN_18034ba20();
  }
  *(short *)(param_1 + 0x2da) = *(short *)(param_1 + 0x2da) + 1;
  *(byte *)(param_1 + 0x310) =
       (*(byte *)(param_1 + 0x310) & 0x10) * '\x02' | *(byte *)(param_1 + 0x310) & 0xcf;
  if ((*(longlong *)(param_1 + 0x2f8) != 0) && (lVar3 = *(longlong *)(param_1 + 0x20), lVar3 != 0))
  {
    puVar7 = (uint *)(lVar3 + 0xd0);
    LOCK();
    uVar2 = *puVar7;
    *puVar7 = *puVar7 + 1;
    UNLOCK();
    uVar4 = uVar2 >> 10;
    if (*(longlong *)(lVar3 + 0xd8 + (ulonglong)uVar4 * 8) == 0) {
      lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x2000,0x25);
      plVar1 = (longlong *)(lVar3 + 0xd8 + (ulonglong)uVar4 * 8);
      LOCK();
      bVar8 = *plVar1 == 0;
      if (bVar8) {
        *plVar1 = lVar5;
      }
      UNLOCK();
      if ((!bVar8) && (lVar5 != 0)) {
        FUN_18074b280();
      }
    }
    *(longlong *)
     (*(longlong *)(lVar3 + 0xd8 + (ulonglong)uVar4 * 8) + (ulonglong)(uVar2 + uVar4 * -0x400) * 8)
         = param_1;
  }
  return;
}




/* FUN_180347b50 @ 0x180347b50 */

void FUN_180347b50(longlong param_1,char param_2,char param_3,char param_4)

{
  longlong lVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  if ((param_3 != '\0') && (lVar1 = *(longlong *)(param_1 + 0x28), lVar1 != 0)) {
    uVar6 = *(undefined8 *)(param_1 + 0x78);
    *(undefined8 *)(lVar1 + 0xb8) = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(lVar1 + 0xc0) = uVar6;
    uVar6 = *(undefined8 *)(param_1 + 0x88);
    *(undefined8 *)(lVar1 + 200) = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(lVar1 + 0xd0) = uVar6;
    uVar3 = *(undefined4 *)(param_1 + 0x94);
    uVar4 = *(undefined4 *)(param_1 + 0x98);
    uVar5 = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(lVar1 + 0xd8) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(lVar1 + 0xdc) = uVar3;
    *(undefined4 *)(lVar1 + 0xe0) = uVar4;
    *(undefined4 *)(lVar1 + 0xe4) = uVar5;
    uVar3 = *(undefined4 *)(param_1 + 0xa4);
    uVar4 = *(undefined4 *)(param_1 + 0xa8);
    uVar5 = *(undefined4 *)(param_1 + 0xac);
    *(undefined4 *)(lVar1 + 0xe8) = *(undefined4 *)(param_1 + 0xa0);
    *(undefined4 *)(lVar1 + 0xec) = uVar3;
    *(undefined4 *)(lVar1 + 0xf0) = uVar4;
    *(undefined4 *)(lVar1 + 0xf4) = uVar5;
  }
  if (param_2 != '\0') {
    if (*(longlong *)(param_1 + 0x278) != 0) {
      FUN_180379120((longlong *)(param_1 + 0x278),param_1,param_1 + 0x70,param_3);
    }
    if (*(longlong *)(param_1 + 0x288) != 0) {
      FUN_180379120((longlong *)(param_1 + 0x288),param_1,param_1 + 0x70,param_3);
    }
  }
  FUN_180347720(param_1);
  if (((*(longlong *)(param_1 + 0x20) != 0) &&
      (lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x170), lVar1 != 0)) &&
     (plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x20) + 0x2c90), plVar2 != (longlong *)0x0)) {
    (**(code **)(*plVar2 + 0x18))(plVar2,lVar1,param_1 + 0x70);
  }
  if ((((*(uint *)(param_1 + 0x2d4) >> 0xc & 1) == 0) && (param_4 == '\0')) &&
     ((lVar1 = *(longlong *)(param_1 + 0x170), lVar1 != 0 &&
      (*(short *)(lVar1 + 0x2d8) = *(short *)(lVar1 + 0x2d8) + 1, *(longlong *)(lVar1 + 0x170) != 0)
      ))) {
    FUN_18034ba20();
  }
  FUN_18034ba60(param_1);
  *(byte *)(param_1 + 0x310) =
       (*(byte *)(param_1 + 0x310) & 0x10) * '\x02' | *(byte *)(param_1 + 0x310) & 0xcf;
  if (*(longlong *)(param_1 + 0x2f8) == 0) {
    return;
  }
  FUN_180427400();
  return;
}




/* FUN_180347cb0 @ 0x180347cb0 */

void FUN_180347cb0(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  int iVar6;
  longlong lVar7;
  longlong *local_res18 [2];
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  puVar5 = *(undefined8 **)(param_1 + 0xf0);
  if (puVar5 < *(undefined8 **)(param_1 + 0xf8)) {
    do {
      plVar1 = (longlong *)*puVar5;
      pcVar2 = *(code **)(*plVar1 + 0x128);
      local_res18[0] = (longlong *)*param_2;
      if (local_res18[0] != (longlong *)0x0) {
        (**(code **)(*local_res18[0] + 0x28))();
      }
      (*pcVar2)(plVar1,local_res18,param_3,param_4,uVar8);
      if (local_res18[0] != (longlong *)0x0) {
        (**(code **)(*local_res18[0] + 0x38))();
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 < *(undefined8 **)(param_1 + 0xf8));
  }
  lVar3 = *(longlong *)(param_1 + 0x298);
  if (lVar3 != 0) {
    puVar5 = *(undefined8 **)(lVar3 + 0x1e8);
    if (puVar5 < *(undefined8 **)(lVar3 + 0x1f0)) {
      do {
        plVar1 = (longlong *)*puVar5;
        pcVar2 = *(code **)(*plVar1 + 0x128);
        local_res18[0] = (longlong *)*param_2;
        if (local_res18[0] != (longlong *)0x0) {
          (**(code **)(*local_res18[0] + 0x28))();
        }
        (*pcVar2)(plVar1,local_res18);
        if (local_res18[0] != (longlong *)0x0) {
          (**(code **)(*local_res18[0] + 0x38))();
        }
        puVar5 = puVar5 + 1;
      } while (puVar5 < *(undefined8 **)(lVar3 + 0x1f0));
    }
    iVar6 = 0;
    if ('\0' < *(char *)(lVar3 + 0x20)) {
      lVar7 = 0;
      do {
        lVar4 = *(longlong *)(lVar3 + 0x18);
        puVar5 = *(undefined8 **)(lVar4 + 0xb0 + lVar7);
        if (puVar5 < *(undefined8 **)(lVar4 + 0xb8 + lVar7)) {
          do {
            plVar1 = (longlong *)*puVar5;
            pcVar2 = *(code **)(*plVar1 + 0x128);
            local_res18[0] = (longlong *)*param_2;
            if (local_res18[0] != (longlong *)0x0) {
              (**(code **)(*local_res18[0] + 0x28))();
            }
            (*pcVar2)(plVar1,local_res18);
            if (local_res18[0] != (longlong *)0x0) {
              (**(code **)(*local_res18[0] + 0x38))();
            }
            puVar5 = puVar5 + 1;
          } while (puVar5 < *(undefined8 **)(lVar4 + 0xb8 + lVar7));
        }
        iVar6 = iVar6 + 1;
        lVar7 = lVar7 + 0x100;
      } while (iVar6 < *(char *)(lVar3 + 0x20));
    }
  }
  FUN_180347720(param_1);
  return;
}




/* FUN_180347e80 @ 0x180347e80 */

void FUN_180347e80(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x280,0x10,3,0xfffffffffffffffe);
  plVar3 = (longlong *)FUN_18035a5e0(uVar2,param_2,param_3);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  plVar1 = *(longlong **)(param_1 + 0x298);
  *(longlong **)(param_1 + 0x298) = plVar3;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  FUN_18035cff0(*(undefined8 *)(param_1 + 0x298),param_1);
  *(short *)(param_1 + 0x2d8) = *(short *)(param_1 + 0x2d8) + 1;
  if (*(longlong *)(param_1 + 0x170) != 0) {
    FUN_18034ba20();
  }
  return;
}




/* FUN_180347f40 @ 0x180347f40 */

void FUN_180347f40(longlong param_1,longlong param_2,char param_3,undefined1 param_4,
                  undefined1 param_5,undefined8 param_6)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *pvVar6;
  void *pvVar7;
  int iVar8;
  char cVar9;
  byte bVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  void *pvVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  longlong *plVar17;
  void *pvVar18;
  char *pcVar19;
  undefined8 *puVar20;
  longlong *plVar21;
  undefined8 *puVar22;
  undefined1 *puVar23;
  longlong *plVar24;
  longlong *plVar25;
  longlong lVar26;
  int iVar27;
  int iVar28;
  ulonglong uVar29;
  undefined4 uVar30;
  longlong local_res10;
  char local_b8 [8];
  void *local_b0;
  void *pvStack_a8;
  longlong local_a0;
  undefined4 local_98;
  uint local_90;
  longlong *local_88;
  void *local_80;
  void *pvStack_78;
  longlong local_70;
  undefined4 local_68;
  longlong *local_60 [2];
  undefined8 local_50;
  
  local_50 = 0xfffffffffffffffe;
  local_90 = CONCAT31((uint3)(*(uint *)(param_1 + 0x2d4) >> 0x17),
                      ~(byte)(*(uint *)(param_1 + 0x2d4) >> 0xf)) & 0xffffff01;
  puVar23 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 0x2b8) != (undefined1 *)0x0) {
    puVar23 = *(undefined1 **)(param_2 + 0x2b8);
  }
  (**(code **)(*(longlong *)(param_1 + 0x2b0) + 0x10))((longlong *)(param_1 + 0x2b0),puVar23);
  *(undefined4 *)(param_1 + 0x2d4) = *(undefined4 *)(param_2 + 0x2d4);
  *(undefined4 *)(param_1 + 0x2f0) = *(undefined4 *)(param_2 + 0x2f0);
  *(undefined1 *)(param_1 + 0x30f) = *(undefined1 *)(param_2 + 0x30f);
  lVar13 = *(longlong *)(param_2 + 0x1b0);
  if (lVar13 != param_2 + 0x1a8) {
    do {
      lVar11 = crash_write_memory_dump_core(DAT_180d9d9a8,0x78,*(undefined1 *)(param_1 + 0x1d0));
      plVar25 = (longlong *)(lVar11 + 0x20);
      *plVar25 = (longlong)rglString_base::vftable;
      *(undefined8 *)(lVar11 + 0x28) = 0;
      *(undefined4 *)(lVar11 + 0x30) = 0;
      *plVar25 = (longlong)rglConstString<64>::vftable;
      *(undefined1 **)(lVar11 + 0x28) = (undefined1 *)(lVar11 + 0x38);
      *(undefined4 *)(lVar11 + 0x30) = 0;
      *(undefined1 *)(lVar11 + 0x38) = 0;
      *(undefined4 *)(lVar11 + 0x30) = *(undefined4 *)(lVar13 + 0x30);
      pcVar19 = "";
      if (*(char **)(lVar13 + 0x28) != (char *)0x0) {
        pcVar19 = *(char **)(lVar13 + 0x28);
      }
      local_88 = plVar25;
      strcpy_s(*(char **)(lVar11 + 0x28),0x40,pcVar19);
      local_88 = (longlong *)lVar11;
      lVar12 = string_map_find_node(param_1 + 0x1a8,local_b8);
      if (local_b8[0] == '\0') {
        *plVar25 = (longlong)rglString_base::vftable;
        local_60[0] = plVar25;
        if (lVar11 != 0) {
          FUN_18074b280(lVar11);
        }
      }
      else {
        if (((lVar12 != param_1 + 0x1a8) && (*(int *)(lVar12 + 0x30) != 0)) &&
           (*(int *)(lVar11 + 0x30) != 0)) {
          pcVar19 = *(char **)(lVar12 + 0x28);
          lVar26 = *(longlong *)(lVar11 + 0x28) - (longlong)pcVar19;
          do {
            pcVar2 = pcVar19 + lVar26;
            if (*pcVar19 != *pcVar2) break;
            pcVar19 = pcVar19 + 1;
          } while (*pcVar2 != '\0');
        }
        FUN_1807727b0(lVar11,lVar12);
        *(longlong *)(param_1 + 0x1c8) = *(longlong *)(param_1 + 0x1c8) + 1;
      }
      lVar13 = FUN_180772760(lVar13);
    } while (lVar13 != param_2 + 0x1a8);
  }
  if ((char)local_90 == '\0') {
    *(uint *)(param_1 + 0x2d4) = *(uint *)(param_1 + 0x2d4) | 0x8000;
    local_b0 = (void *)0x0;
    pvStack_a8 = (void *)0x0;
    local_a0 = 0;
    local_98 = 3;
    pvVar14 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,0x200);
    pvVar7 = pvStack_a8;
    pvVar6 = local_b0;
    pvVar18 = pvVar14;
    if (local_b0 != pvStack_a8) {
      pvVar18 = memmove(pvVar14,local_b0,(longlong)pvStack_a8 - (longlong)local_b0);
      pvVar18 = (void *)((longlong)pvVar18 + ((longlong)pvVar7 - (longlong)pvVar6 >> 3) * 8);
    }
    if (local_b0 != (void *)0x0) {
      FUN_18074b280(local_b0);
    }
    local_a0 = (longlong)pvVar14 + 0x200;
    local_b0 = pvVar14;
    pvStack_a8 = pvVar18;
    FUN_180342fb0(param_1,&local_b0);
    iVar27 = 0;
    if ((longlong)pvStack_a8 - (longlong)local_b0 >> 3 != 0) {
      lVar13 = 0;
      do {
        puVar1 = (uint *)(*(longlong *)((longlong)local_b0 + lVar13) + 0x2d4);
        *puVar1 = *puVar1 | 0x8000;
        iVar27 = iVar27 + 1;
        lVar13 = lVar13 + 8;
      } while ((ulonglong)(longlong)iVar27 <
               (ulonglong)((longlong)pvStack_a8 - (longlong)local_b0 >> 3));
    }
    if (local_b0 != (void *)0x0) {
      FUN_18074b280();
    }
  }
  uVar3 = *(uint *)(param_2 + 0xe0);
  uVar29 = (ulonglong)uVar3;
  if (*(longlong *)(param_2 + 0xd8) != 0) {
    FUN_180722b50(param_1 + 0xd0,uVar29);
  }
  if (uVar3 != 0) {
    memcpy(*(void **)(param_1 + 0xd8),*(void **)(param_2 + 0xd8),uVar29);
  }
  *(uint *)(param_1 + 0xe0) = uVar3;
  if (*(longlong *)(param_1 + 0xd8) != 0) {
    *(undefined1 *)(uVar29 + *(longlong *)(param_1 + 0xd8)) = 0;
  }
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_2 + 0xec);
  *(byte *)(param_1 + 0x310) =
       *(byte *)(param_1 + 0x310) ^ (*(byte *)(param_1 + 0x310) ^ *(byte *)(param_2 + 0x310)) & 1;
  *(undefined4 *)(param_1 + 0x2ec) = *(undefined4 *)(param_2 + 0x2ec);
  uVar29 = (ulonglong)*(byte *)(param_2 + 0x30c);
  *(byte *)(param_1 + 0x30c) = *(byte *)(param_2 + 0x30c);
  iVar27 = 0;
  if (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0) {
    lVar13 = 0;
    do {
      FUN_180342790(*(undefined8 *)(lVar13 + *(longlong *)(param_1 + 0x1d8)),uVar29 & 0xff,1);
      iVar27 = iVar27 + 1;
      lVar13 = lVar13 + 8;
    } while ((ulonglong)(longlong)iVar27 <
             (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
  }
  puVar22 = (undefined8 *)(param_2 + 0x30);
  puVar20 = (undefined8 *)(param_1 + 0x30);
  cVar9 = FUN_1802c7680();
  if (cVar9 != '\0') {
    uVar16 = puVar22[1];
    *puVar20 = *puVar22;
    puVar20[1] = uVar16;
    uVar16 = puVar22[3];
    puVar20[2] = puVar22[2];
    puVar20[3] = uVar16;
    uVar30 = *(undefined4 *)((longlong)puVar22 + 0x24);
    uVar4 = *(undefined4 *)(puVar22 + 5);
    uVar5 = *(undefined4 *)((longlong)puVar22 + 0x2c);
    *(undefined4 *)(puVar20 + 4) = *(undefined4 *)(puVar22 + 4);
    *(undefined4 *)((longlong)puVar20 + 0x24) = uVar30;
    *(undefined4 *)(puVar20 + 5) = uVar4;
    *(undefined4 *)((longlong)puVar20 + 0x2c) = uVar5;
    uVar30 = *(undefined4 *)((longlong)puVar22 + 0x34);
    uVar4 = *(undefined4 *)(puVar22 + 7);
    uVar5 = *(undefined4 *)((longlong)puVar22 + 0x3c);
    *(undefined4 *)(puVar20 + 6) = *(undefined4 *)(puVar22 + 6);
    *(undefined4 *)((longlong)puVar20 + 0x34) = uVar30;
    *(undefined4 *)(puVar20 + 7) = uVar4;
    *(undefined4 *)((longlong)puVar20 + 0x3c) = uVar5;
    FUN_180293200(param_1);
    plVar25 = *(longlong **)(param_1 + 0x278);
    if (plVar25 != (longlong *)0x0) {
      puVar15 = (undefined4 *)matrix3_extract_scale(param_1 + 0x70,local_60);
      uVar30 = puVar15[1];
      uVar4 = puVar15[2];
      uVar5 = puVar15[3];
      *(undefined4 *)((longlong)plVar25 + 0x1c) = *puVar15;
      *(undefined4 *)(plVar25 + 4) = uVar30;
      *(undefined4 *)((longlong)plVar25 + 0x24) = uVar4;
      *(undefined4 *)(plVar25 + 5) = uVar5;
      (**(code **)(*plVar25 + 0xd0))(plVar25,param_1 + 0x70);
    }
    plVar25 = *(longlong **)(param_1 + 0x288);
    if (plVar25 != (longlong *)0x0) {
      puVar15 = (undefined4 *)matrix3_extract_scale(param_1 + 0x70,local_60);
      uVar30 = puVar15[1];
      uVar4 = puVar15[2];
      uVar5 = puVar15[3];
      *(undefined4 *)((longlong)plVar25 + 0x1c) = *puVar15;
      *(undefined4 *)(plVar25 + 4) = uVar30;
      *(undefined4 *)((longlong)plVar25 + 0x24) = uVar4;
      *(undefined4 *)(plVar25 + 5) = uVar5;
      (**(code **)(*plVar25 + 0xd0))(plVar25,param_1 + 0x70);
    }
    bVar10 = *(byte *)(param_1 + 0x310);
    *(byte *)(param_1 + 0x310) = (bVar10 * '\x02' ^ bVar10) & 0x20 ^ bVar10 | 0x10;
    if (((*(uint *)(param_1 + 0x2d4) >> 0x1c & 1) == 0) && (*(longlong *)(param_1 + 0x20) != 0)) {
      render_task_ring_enqueue(*(longlong *)(param_1 + 0x20),param_1,1,0);
    }
    iVar27 = (int)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3);
    if (0 < iVar27) {
      lVar13 = 0;
      do {
        lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x1d8) + lVar13 * 8);
        plVar25 = *(longlong **)(lVar11 + 0x278);
        if (plVar25 != (longlong *)0x0) {
          (**(code **)(*plVar25 + 0x1f8))();
        }
        uVar30 = FUN_180353cd0(lVar11,param_1 + 0x70);
        FUN_1803460f0(uVar30,1);
        lVar13 = lVar13 + 1;
      } while (lVar13 < iVar27);
    }
  }
  if ((*(uint *)(param_1 + 0x2d4) >> 0xf & 1) == 0) {
    FUN_1803489f0(param_1,param_2 + 0x110);
    if ((*(longlong *)(param_1 + 0x20) != 0) &&
       (*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x590) != 0)) {
      FUN_180379280(param_1 + 0x288,param_1);
      FUN_18034fd50(param_1,*(longlong *)(param_1 + 0x20),
                    *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x590));
    }
  }
  FUN_180348c90(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x18));
  FUN_1803492e0(param_1,param_2);
  iVar27 = 0;
  lVar13 = *(longlong *)(param_2 + 0x1d8);
  if (*(longlong *)(param_2 + 0x1e0) - lVar13 >> 3 != 0) {
    local_res10 = 0;
    do {
      plVar25 = *(longlong **)(local_res10 + lVar13);
      local_88 = plVar25;
      if ((*(uint *)((longlong)plVar25 + 0x2d4) >> 0x11 & 1) == 0) {
        uVar16 = crash_write_dump(DAT_180d9d9a8,800,0x10,0xd);
        plVar17 = (longlong *)FUN_180340940(uVar16,*(undefined1 *)(param_1 + 0x30d));
        local_60[0] = plVar17;
        if (plVar17 != (longlong *)0x0) {
          (**(code **)(*plVar17 + 0x28))(plVar17);
        }
        puVar23 = &DAT_180a6d643;
        if (*(undefined1 **)((longlong)plVar25 + 0x2b8) != (undefined1 *)0x0) {
          puVar23 = *(undefined1 **)((longlong)plVar25 + 0x2b8);
        }
        (**(code **)(plVar17[0x56] + 0x10))(plVar17 + 0x56,puVar23);
        plVar24 = (longlong *)((longlong)plVar25 + 0x30);
        plVar21 = plVar17 + 6;
        cVar9 = FUN_1802c7680();
        if (cVar9 != '\0') {
          lVar13 = plVar24[1];
          *plVar21 = *plVar24;
          plVar21[1] = lVar13;
          lVar13 = plVar24[3];
          plVar21[2] = plVar24[2];
          plVar21[3] = lVar13;
          uVar30 = *(undefined4 *)((longlong)plVar24 + 0x24);
          lVar13 = plVar24[5];
          uVar4 = *(undefined4 *)((longlong)plVar24 + 0x2c);
          *(int *)(plVar21 + 4) = (int)plVar24[4];
          *(undefined4 *)((longlong)plVar21 + 0x24) = uVar30;
          *(int *)(plVar21 + 5) = (int)lVar13;
          *(undefined4 *)((longlong)plVar21 + 0x2c) = uVar4;
          uVar30 = *(undefined4 *)((longlong)plVar24 + 0x34);
          lVar13 = plVar24[7];
          uVar4 = *(undefined4 *)((longlong)plVar24 + 0x3c);
          *(int *)(plVar21 + 6) = (int)plVar24[6];
          *(undefined4 *)((longlong)plVar21 + 0x34) = uVar30;
          *(int *)(plVar21 + 7) = (int)lVar13;
          *(undefined4 *)((longlong)plVar21 + 0x3c) = uVar4;
          FUN_180293200(plVar17);
          plVar24 = (longlong *)plVar17[0x4f];
          if (plVar24 != (longlong *)0x0) {
            puVar15 = (undefined4 *)matrix3_extract_scale(plVar17 + 0xe,&local_80);
            uVar30 = puVar15[1];
            uVar4 = puVar15[2];
            uVar5 = puVar15[3];
            *(undefined4 *)((longlong)plVar24 + 0x1c) = *puVar15;
            *(undefined4 *)(plVar24 + 4) = uVar30;
            *(undefined4 *)((longlong)plVar24 + 0x24) = uVar4;
            *(undefined4 *)(plVar24 + 5) = uVar5;
            (**(code **)(*plVar24 + 0xd0))(plVar24,plVar17 + 0xe);
          }
          plVar24 = (longlong *)plVar17[0x51];
          if (plVar24 != (longlong *)0x0) {
            puVar15 = (undefined4 *)matrix3_extract_scale(plVar17 + 0xe,&local_b0);
            uVar30 = puVar15[1];
            uVar4 = puVar15[2];
            uVar5 = puVar15[3];
            *(undefined4 *)((longlong)plVar24 + 0x1c) = *puVar15;
            *(undefined4 *)(plVar24 + 4) = uVar30;
            *(undefined4 *)((longlong)plVar24 + 0x24) = uVar4;
            *(undefined4 *)(plVar24 + 5) = uVar5;
            (**(code **)(*plVar24 + 0xd0))(plVar24,plVar17 + 0xe);
          }
          bVar10 = *(byte *)(plVar17 + 0x62);
          *(byte *)(plVar17 + 0x62) = (bVar10 * '\x02' ^ bVar10) & 0x20 ^ bVar10 | 0x10;
          if (((*(uint *)((longlong)plVar17 + 0x2d4) >> 0x1c & 1) == 0) && (plVar17[4] != 0)) {
            render_task_ring_enqueue(plVar17[4],plVar17,1,0);
          }
          lVar13 = 0;
          iVar28 = (int)(plVar17[0x3c] - plVar17[0x3b] >> 3);
          if (0 < iVar28) {
            do {
              lVar11 = *(longlong *)(plVar17[0x3b] + lVar13 * 8);
              plVar25 = *(longlong **)(lVar11 + 0x278);
              if (plVar25 != (longlong *)0x0) {
                (**(code **)(*plVar25 + 0x1f8))();
              }
              uVar30 = FUN_180353cd0(lVar11,plVar17 + 0xe);
              FUN_1803460f0(uVar30,1);
              lVar13 = lVar13 + 1;
              plVar25 = local_88;
            } while (lVar13 < iVar28);
          }
        }
        FUN_180342dc0(param_1,plVar17,0,1);
        FUN_180347f40(plVar17,plVar25,0,param_4,param_5,param_6);
        if ((char)local_90 == '\0') {
          *(uint *)((longlong)plVar17 + 0x2d4) = *(uint *)((longlong)plVar17 + 0x2d4) | 0x8000;
        }
        if (plVar17 != (longlong *)0x0) {
          (**(code **)(*plVar17 + 0x38))(plVar17);
        }
      }
      iVar27 = iVar27 + 1;
      local_res10 = local_res10 + 8;
      lVar13 = *(longlong *)(param_2 + 0x1d8);
    } while ((ulonglong)(longlong)iVar27 < (ulonglong)(*(longlong *)(param_2 + 0x1e0) - lVar13 >> 3)
            );
  }
  FUN_18034cd50(param_1,*(undefined8 *)(param_2 + 0x298));
  FUN_18034c600(param_1,param_2,param_5);
  bVar10 = *(byte *)(param_2 + 0x310);
  if ((bVar10 & 0x40) != 0) {
    *(byte *)(param_1 + 0x310) = *(byte *)(param_1 + 0x310) | 0x40;
    uVar16 = *(undefined8 *)(param_2 + 400);
    *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(param_2 + 0x188);
    *(undefined8 *)(param_1 + 400) = uVar16;
    bVar10 = *(byte *)(param_2 + 0x310);
  }
  if ((char)bVar10 < '\0') {
    *(byte *)(param_1 + 0x310) = *(byte *)(param_1 + 0x310) | 0x80;
    uVar16 = *(undefined8 *)(param_2 + 0x1a0);
    *(undefined8 *)(param_1 + 0x198) = *(undefined8 *)(param_2 + 0x198);
    *(undefined8 *)(param_1 + 0x1a0) = uVar16;
  }
  if (param_3 != '\0') {
    iVar27 = 0;
    iVar28 = 0;
    plVar25 = *(longlong **)(param_1 + 0x1d8);
    uVar29 = *(longlong *)(param_1 + 0x1e0) - (longlong)plVar25 >> 3;
    if (uVar29 != 0) {
      do {
        iVar8 = iVar27 + 1;
        if ((*(uint *)(*plVar25 + 0x2d4) >> 0x11 & 1) != 0) {
          iVar8 = iVar27;
        }
        iVar27 = iVar8;
        iVar28 = iVar28 + 1;
        plVar25 = plVar25 + 1;
      } while ((ulonglong)(longlong)iVar28 < uVar29);
      if (0 < iVar27) {
        local_b0 = (void *)0x0;
        pvStack_a8 = (void *)0x0;
        local_a0 = 0;
        local_98 = 3;
        pvVar14 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,0x200,3);
        pvVar7 = pvStack_a8;
        pvVar6 = local_b0;
        pvVar18 = pvVar14;
        if (local_b0 != pvStack_a8) {
          pvVar18 = memmove(pvVar14,local_b0,(longlong)pvStack_a8 - (longlong)local_b0);
          pvVar18 = (void *)((longlong)pvVar18 + ((longlong)pvVar7 - (longlong)pvVar6 >> 3) * 8);
        }
        if (local_b0 != (void *)0x0) {
          FUN_18074b280(local_b0);
        }
        local_a0 = (longlong)pvVar14 + 0x200;
        local_b0 = pvVar14;
        pvStack_a8 = pvVar18;
        FUN_180342fb0(param_1,&local_b0,0);
        local_80 = (void *)0x0;
        pvStack_78 = (void *)0x0;
        local_70 = 0;
        local_68 = 3;
        pvVar14 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,0x200,3);
        pvVar7 = pvStack_78;
        pvVar6 = local_80;
        pvVar18 = pvVar14;
        if (local_80 != pvStack_78) {
          pvVar18 = memmove(pvVar14,local_80,(longlong)pvStack_78 - (longlong)local_80);
          pvVar18 = (void *)((longlong)pvVar18 + ((longlong)pvVar7 - (longlong)pvVar6 >> 3) * 8);
        }
        if (local_80 != (void *)0x0) {
          FUN_18074b280(local_80);
        }
        local_70 = (longlong)pvVar14 + 0x200;
        local_80 = pvVar14;
        pvStack_78 = pvVar18;
        FUN_180342fb0(param_2,&local_80,0);
        iVar27 = (int)((longlong)pvStack_a8 - (longlong)local_b0 >> 3) + -1;
        lVar13 = (longlong)iVar27;
        if (-1 < iVar27) {
          do {
            plVar25 = *(longlong **)((longlong)local_b0 + lVar13 * 8);
            if (plVar25 != (longlong *)0x0) {
              (**(code **)(*plVar25 + 0x28))(plVar25);
            }
            FUN_18034cb90(plVar25,*(undefined8 *)((longlong)local_80 + lVar13 * 8));
            if (plVar25 != (longlong *)0x0) {
              (**(code **)(*plVar25 + 0x38))(plVar25);
            }
            lVar13 = lVar13 + -1;
          } while (-1 < lVar13);
        }
        if (local_80 != (void *)0x0) {
          FUN_18074b280();
        }
        if (local_b0 != (void *)0x0) {
          FUN_18074b280();
        }
      }
    }
  }
  return;
}




/* FUN_1803489f0 @ 0x1803489f0 */

void FUN_1803489f0(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  plVar1 = (longlong *)*param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0x110);
  *(longlong **)(param_1 + 0x110) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  FUN_180722f70(param_1 + 0x118,param_2 + 1);
  lVar5 = param_2[6];
  *(longlong *)(param_1 + 0x138) = param_2[5];
  *(longlong *)(param_1 + 0x140) = lVar5;
  *(int *)(param_1 + 0x148) = (int)param_2[7];
  *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)((longlong)param_2 + 0x3c);
  *(int *)(param_1 + 0x150) = (int)param_2[8];
  lVar5 = param_2[9];
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x4c);
  lVar4 = param_2[10];
  *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)((longlong)param_2 + 0x44);
  *(int *)(param_1 + 0x158) = (int)lVar5;
  *(undefined4 *)(param_1 + 0x15c) = uVar3;
  *(int *)(param_1 + 0x160) = (int)lVar4;
  *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)((longlong)param_2 + 0x54);
  *(char *)(param_1 + 0x168) = (char)param_2[0xb];
  *(undefined1 *)(param_1 + 0x169) = *(undefined1 *)((longlong)param_2 + 0x59);
  *(undefined1 *)(param_1 + 0x16a) = *(undefined1 *)((longlong)param_2 + 0x5a);
  *(undefined1 *)(param_1 + 0x16b) = *(undefined1 *)((longlong)param_2 + 0x5b);
  *(undefined1 *)(param_1 + 0x16c) = *(undefined1 *)((longlong)param_2 + 0x5c);
  lVar5 = *(longlong *)(param_1 + 0x20);
  if (lVar5 != 0) {
    if (*(longlong *)(param_1 + 0x278) != 0) {
      FUN_180379280((longlong *)(param_1 + 0x278),param_1);
      lVar5 = *(longlong *)(param_1 + 0x2a8);
      if (lVar5 != 0) {
        FUN_1804aec70(lVar5);
        FUN_18074b280(lVar5);
      }
      *(undefined8 *)(param_1 + 0x2a8) = 0;
      *(undefined1 *)(param_1 + 0x280) = 0;
      lVar5 = *(longlong *)(param_1 + 0x20);
    }
    FUN_18034fd50(param_1,lVar5,*(undefined8 *)(lVar5 + 0x588),param_4,uVar6);
  }
  return;
}




/* FUN_180348b40 @ 0x180348b40 */

void FUN_180348b40(longlong param_1,longlong *param_2,undefined4 param_3,char param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar1 = *(longlong **)(param_1 + 0x110);
  *(longlong **)(param_1 + 0x110) = param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x148) = param_3;
  if (*(longlong *)(param_1 + 0x20) != 0) {
    if (param_4 == '\0') {
      FUN_180342d40(param_1);
      lVar2 = *(longlong *)(param_1 + 0x20);
      uVar3 = *(undefined8 *)(lVar2 + 0x588);
    }
    else {
      FUN_180379280(param_1 + 0x288,param_1);
      lVar2 = *(longlong *)(param_1 + 0x20);
      uVar3 = *(undefined8 *)(lVar2 + 0x590);
    }
    FUN_18034fd50(param_1,lVar2,uVar3);
  }
  return;
}




/* FUN_180348c00 @ 0x180348c00 */

void FUN_180348c00(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  if (lVar1 != 0) {
    if (*(longlong *)(param_1 + 0x278) != 0) {
      FUN_180379280((longlong *)(param_1 + 0x278),param_1,param_3,param_4,0xfffffffffffffffe);
      lVar1 = *(longlong *)(param_1 + 0x2a8);
      if (lVar1 != 0) {
        FUN_1804aec70(lVar1);
        FUN_18074b280(lVar1);
      }
      *(undefined8 *)(param_1 + 0x2a8) = 0;
      *(undefined1 *)(param_1 + 0x280) = 0;
      lVar1 = *(longlong *)(param_1 + 0x20);
    }
    FUN_18034fd50(param_1,lVar1,*(undefined8 *)(lVar1 + 0x588));
  }
  return;
}




/* FUN_180348c90 @ 0x180348c90 */

void FUN_180348c90(longlong param_1,longlong *param_2,undefined4 param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong *local_res8;
  longlong **local_res10;
  
  if (param_2 != (longlong *)0x0) {
    local_res8 = param_2;
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  local_res8 = *(longlong **)(param_1 + 0x10);
  *(longlong **)(param_1 + 0x10) = param_2;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x18) = param_3;
  lVar3 = *(longlong *)(param_1 + 0x28);
  if (lVar3 != 0) {
    if (*(longlong *)(lVar3 + 0x170) != 0) {
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x20) + 0x2c90);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x10))();
        lVar3 = *(longlong *)(param_1 + 0x28);
      }
      *(undefined8 *)(lVar3 + 0x170) = 0;
    }
    local_res8 = *(longlong **)(param_1 + 0x10);
    if ((local_res8 != (longlong *)0x0) && (lVar3 = *(longlong *)(param_1 + 0x20), lVar3 != 0)) {
      local_res10 = &local_res8;
      (**(code **)(*local_res8 + 0x28))();
      uVar2 = FUN_18040fba0(lVar3 + 0x2c88,&local_res8);
      *(undefined8 *)(*(longlong *)(param_1 + 0x28) + 0x170) = uVar2;
      lVar3 = *(longlong *)(param_1 + 0x20);
      plVar1 = *(longlong **)(lVar3 + 0x2c90);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x18))
                  (plVar1,*(undefined8 *)(*(longlong *)(param_1 + 0x28) + 0x170),param_1 + 0x70);
        lVar3 = *(longlong *)(param_1 + 0x20);
      }
      plVar1 = *(longlong **)(lVar3 + 0x2c90);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x20))
                  (plVar1,*(undefined8 *)(*(longlong *)(param_1 + 0x28) + 0x170),
                   *(undefined4 *)(param_1 + 0x18));
      }
    }
  }
  return;
}




/* FUN_180348dd0 @ 0x180348dd0 */

int FUN_180348dd0(longlong param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 0xf0);
  iVar2 = 0;
  iVar3 = 0;
  if (*(longlong *)(param_1 + 0xf8) - lVar5 >> 3 != 0) {
    lVar4 = 0;
    do {
      if ((*(longlong **)(lVar4 + lVar5) != (longlong *)0x0) &&
         (iVar1 = (**(code **)(**(longlong **)(lVar4 + lVar5) + 0xa0))(), iVar1 == param_2)) {
        iVar2 = iVar2 + 1;
      }
      lVar5 = *(longlong *)(param_1 + 0xf0);
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 8;
    } while ((ulonglong)(longlong)iVar3 < (ulonglong)(*(longlong *)(param_1 + 0xf8) - lVar5 >> 3));
  }
  return iVar2;
}




/* FUN_180348e70 @ 0x180348e70 */

undefined8 FUN_180348e70(longlong param_1,undefined8 param_2,int param_3)

{
  longlong *plVar1;
  
  if (((*(byte *)(param_1 + 0x311) & 1) == 0) ||
     (plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xb0) + (longlong)param_3 * 8),
     plVar1 == (longlong *)0x0)) {
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xf0) + (longlong)param_3 * 8);
    (**(code **)(*plVar1 + 0xb8))(plVar1,param_2,param_3,param_1,0,0xfffffffffffffffe);
  }
  else {
    (**(code **)(*plVar1 + 0xb8))(plVar1,param_2);
  }
  return param_2;
}




/* FUN_180348ef0 @ 0x180348ef0 */

longlong * FUN_180348ef0(longlong param_1,longlong *param_2,int param_3,int param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar8;
  ulonglong uVar7;
  
  uVar5 = 0;
  *param_2 = 0;
  lVar4 = *(longlong *)(param_1 + 0xf0);
  uVar7 = uVar5;
  uVar8 = uVar5;
  if (*(longlong *)(param_1 + 0xf8) - lVar4 >> 3 != 0) {
    do {
      iVar3 = (**(code **)(**(longlong **)(uVar8 + lVar4) + 0xa0))();
      if (iVar3 == param_3) {
        if (param_4 == (int)uVar5) {
          plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xf0) + (longlong)(int)uVar7 * 8);
          if (plVar1 != (longlong *)0x0) {
            (**(code **)(*plVar1 + 0x28))(plVar1);
          }
          plVar2 = (longlong *)*param_2;
          *param_2 = (longlong)plVar1;
          if (plVar2 == (longlong *)0x0) {
            return param_2;
          }
          (**(code **)(*plVar2 + 0x38))();
          return param_2;
        }
        uVar5 = (ulonglong)((int)uVar5 + 1);
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      uVar8 = uVar8 + 8;
      lVar4 = *(longlong *)(param_1 + 0xf0);
    } while ((ulonglong)(longlong)(int)uVar6 <
             (ulonglong)(*(longlong *)(param_1 + 0xf8) - lVar4 >> 3));
  }
  return param_2;
}




/* FUN_180348ff0 @ 0x180348ff0 */

void FUN_180348ff0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  uVar10 = 0xfffffffffffffffe;
  uVar3 = *(uint *)(param_1 + 0x2ec) >> 2;
  uVar8 = 0x31;
  if ((uVar3 & 1) != 0) {
    uVar8 = 1;
  }
  if (((uVar3 & 1) == 0) && ((*(byte *)(param_1 + 0x148) & 0x18) != 0)) {
    uVar8 = 0x21;
  }
  iVar6 = 0;
  lVar4 = *(longlong *)(param_1 + 0xf0);
  if (*(longlong *)(param_1 + 0xf8) - lVar4 >> 3 != 0) {
    lVar7 = 0;
    do {
      plVar1 = *(longlong **)(lVar7 + lVar4);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
        (**(code **)(*plVar1 + 0x138))(plVar1,uVar8);
        (**(code **)(*plVar1 + 0x38))(plVar1);
      }
      iVar6 = iVar6 + 1;
      lVar7 = lVar7 + 8;
      lVar4 = *(longlong *)(param_1 + 0xf0);
    } while ((ulonglong)(longlong)iVar6 < (ulonglong)(*(longlong *)(param_1 + 0xf8) - lVar4 >> 3));
  }
  lVar4 = *(longlong *)(param_1 + 0x298);
  if (lVar4 != 0) {
    iVar6 = 0;
    if (*(longlong *)(lVar4 + 0x1f0) - *(longlong *)(lVar4 + 0x1e8) >> 3 != 0) {
      lVar7 = 0;
      do {
        plVar1 = *(longlong **)(lVar7 + *(longlong *)(lVar4 + 0x1e8));
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x28))(plVar1);
        }
        plVar2 = *(longlong **)(lVar7 + *(longlong *)(*(longlong *)(param_1 + 0x298) + 0x1e8));
        (**(code **)(*plVar2 + 0x138))(plVar2,uVar8,param_3,param_4,uVar10);
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x38))(plVar1);
        }
        iVar6 = iVar6 + 1;
        lVar7 = lVar7 + 8;
        lVar4 = *(longlong *)(param_1 + 0x298);
      } while ((ulonglong)(longlong)iVar6 <
               (ulonglong)(*(longlong *)(lVar4 + 0x1f0) - *(longlong *)(lVar4 + 0x1e8) >> 3));
    }
    if ('\0' < (char)*(byte *)(lVar4 + 0x20)) {
      lVar7 = 0;
      uVar9 = (ulonglong)*(byte *)(lVar4 + 0x20);
      do {
        lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x298) + 0x18);
        lVar5 = 0;
        iVar6 = (int)(*(longlong *)(lVar4 + 0xb8 + lVar7) - *(longlong *)(lVar4 + 0xb0 + lVar7) >> 3
                     );
        if (0 < iVar6) {
          do {
            plVar1 = *(longlong **)(*(longlong *)(lVar4 + 0xb0 + lVar7) + lVar5 * 8);
            (**(code **)(*plVar1 + 0x138))(plVar1,uVar8);
            lVar5 = lVar5 + 1;
          } while (lVar5 < iVar6);
        }
        lVar7 = lVar7 + 0x100;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  return;
}




/* FUN_1803491f0 @ 0x1803491f0 */

void FUN_1803491f0(longlong param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(param_1 + 0x1d8);
  iVar1 = 0;
  if (*(longlong *)(param_1 + 0x1e0) - lVar3 >> 3 != 0) {
    lVar2 = 0;
    do {
      lVar3 = *(longlong *)(lVar2 + lVar3);
      if ((((param_2 & 0xfffffffe & *(uint *)(lVar3 + 0x2f0)) == (param_2 & 0xfffffffe)) ||
          ((*(uint *)(lVar3 + 0x2f0) & 1) != 0)) &&
         ((*(byte *)(param_1 + 0x30f) & *(byte *)(lVar3 + 0x30f)) != 0)) {
        FUN_1803491f0(lVar3,param_2,param_3);
      }
      else {
        FUN_180346f50(param_1,lVar3,0,0,0,0x1b);
        iVar1 = iVar1 + -1;
        lVar2 = lVar2 + -8;
      }
      lVar3 = *(longlong *)(param_1 + 0x1d8);
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 8;
    } while ((ulonglong)(longlong)iVar1 < (ulonglong)(*(longlong *)(param_1 + 0x1e0) - lVar3 >> 3));
  }
  return;
}




/* FUN_1803492e0 @ 0x1803492e0 */

void FUN_1803492e0(longlong param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  longlong *plVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong *local_res10;
  char local_res18;
  longlong local_res20;
  
  plVar7 = (longlong *)0x0;
  if ((param_4 == 0) || (local_res18 = '\x01', *(longlong *)(param_4 + 0x18) == 0)) {
    local_res18 = '\0';
  }
  uVar10 = (ulonglong)(int)(*(longlong *)(param_2 + 0xf8) - *(longlong *)(param_2 + 0xf0) >> 3);
  plVar8 = *(longlong **)(param_1 + 0xf0);
  local_res20 = param_4;
  if ((ulonglong)(*(longlong *)(param_1 + 0x100) - (longlong)plVar8 >> 3) < uVar10) {
    plVar5 = plVar7;
    if (uVar10 != 0) {
      plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar10 * 8,*(undefined1 *)(param_1 + 0x108));
      plVar8 = *(longlong **)(param_1 + 0xf0);
    }
    plVar1 = *(longlong **)(param_1 + 0xf8);
    plVar6 = plVar5;
    if (plVar8 != plVar1) {
      do {
        *plVar6 = *plVar8;
        *plVar8 = 0;
        plVar8 = plVar8 + 1;
        plVar6 = plVar6 + 1;
      } while (plVar8 != plVar1);
      plVar1 = *(longlong **)(param_1 + 0xf8);
      plVar8 = *(longlong **)(param_1 + 0xf0);
      if (plVar8 != plVar1) {
        do {
          if ((longlong *)*plVar8 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar8 + 0x38))();
          }
          plVar8 = plVar8 + 1;
        } while (plVar8 != plVar1);
        plVar8 = *(longlong **)(param_1 + 0xf0);
      }
    }
    if (plVar8 != (longlong *)0x0) {
      FUN_18074b280(plVar8);
    }
    *(longlong **)(param_1 + 0xf0) = plVar5;
    *(longlong **)(param_1 + 0xf8) = plVar6;
    *(longlong **)(param_1 + 0x100) = plVar5 + uVar10;
  }
  cVar3 = local_res18;
  plVar8 = plVar7;
  plVar5 = plVar7;
  if (0 < (longlong)uVar10) {
    do {
      if (((*(byte *)(param_2 + 0x311) & 1) == 0) ||
         (plVar1 = *(longlong **)((longlong)plVar8 * 8 + *(longlong *)(param_2 + 0xb0)),
         plVar1 == (longlong *)0x0)) {
        iVar4 = (**(code **)(**(longlong **)((longlong)plVar8 * 8 + *(longlong *)(param_2 + 0xf0)) +
                            0xa0))();
LAB_180349485:
        if (iVar4 == 0) goto LAB_180349489;
LAB_1803494df:
        FUN_180348e70(param_2,&local_res10,plVar7);
        iVar4 = (**(code **)(*local_res10 + 0xa0))();
        plVar1 = local_res10;
        if (iVar4 == 7) {
          *(undefined1 *)(local_res10 + 0x38) = 1;
        }
        if (local_res10 != (longlong *)0x0) {
          (**(code **)(*local_res10 + 0x28))();
        }
        FUN_180349940(param_1,plVar1,1);
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x38))();
        }
        if (local_res10 != (longlong *)0x0) {
          (**(code **)(*local_res10 + 0x38))();
        }
      }
      else {
        pcVar2 = *(code **)(*plVar1 + 0xa0);
        if (pcVar2 != FUN_180071250) {
          iVar4 = (*pcVar2)();
          goto LAB_180349485;
        }
LAB_180349489:
        if (cVar3 == '\0') goto LAB_1803494df;
        if (((*(byte *)(param_2 + 0x311) & 1) == 0) ||
           (lVar9 = *(longlong *)((longlong)plVar8 * 8 + *(longlong *)(param_2 + 0xb0)), lVar9 == 0)
           ) {
          lVar9 = *(longlong *)((longlong)plVar8 * 8 + *(longlong *)(param_2 + 0xf0));
        }
        FUN_1803511f0(local_res20,
                      (int)(*(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 3) +
                      (int)plVar5,lVar9,param_1);
        plVar5 = (longlong *)(ulonglong)((int)plVar5 + 1);
      }
      plVar7 = (longlong *)(ulonglong)((int)plVar7 + 1);
      plVar8 = (longlong *)((longlong)plVar8 + 1);
    } while ((longlong)plVar8 < (longlong)uVar10);
  }
  return;
}




/* FUN_1803495b0 @ 0x1803495b0 */

void FUN_1803495b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *local_res8;
  longlong **local_res10;
  
  lVar5 = *(longlong *)(param_1 + 0x20);
  if (lVar5 != 0) {
    lVar4 = *(longlong *)(param_1 + 0x28);
    if ((*(byte *)(param_1 + 0x310) & 0xb) == 0xb) {
      if ((*(longlong *)(lVar4 + 0x170) == 0) &&
         (local_res8 = *(longlong **)(param_1 + 0x10), local_res8 != (longlong *)0x0)) {
        local_res10 = &local_res8;
        (**(code **)(*local_res8 + 0x28))();
        uVar3 = FUN_18040fba0(lVar5 + 0x2c88,&local_res8);
        *(undefined8 *)(*(longlong *)(param_1 + 0x28) + 0x170) = uVar3;
        lVar5 = *(longlong *)(param_1 + 0x20);
        plVar1 = *(longlong **)(lVar5 + 0x2c90);
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x18))
                    (plVar1,*(undefined8 *)(*(longlong *)(param_1 + 0x28) + 0x170),param_1 + 0x70);
          lVar5 = *(longlong *)(param_1 + 0x20);
        }
        plVar1 = *(longlong **)(lVar5 + 0x2c90);
        if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018034968d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar1 + 0x20))
                    (plVar1,*(undefined8 *)(*(longlong *)(param_1 + 0x28) + 0x170),
                     *(undefined4 *)(param_1 + 0x18));
          return;
        }
      }
    }
    else {
      lVar2 = *(longlong *)(lVar4 + 0x170);
      if (lVar2 != 0) {
        plVar1 = *(longlong **)(lVar5 + 0x2c90);
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x10))(plVar1,lVar2,lVar2,param_4,0xfffffffffffffffe);
          lVar4 = *(longlong *)(param_1 + 0x28);
        }
        *(undefined8 *)(lVar4 + 0x170) = 0;
      }
    }
  }
  return;
}




/* FUN_1803496d0 @ 0x1803496d0 */

void FUN_1803496d0(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  
  uVar3 = 0;
  if (*(longlong *)(param_1 + 0x1c8) == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = 0;
    for (lVar2 = *(longlong *)(param_1 + 0x1b0); lVar2 != param_1 + 0x1a8;
        lVar2 = FUN_180772760(lVar2)) {
      uVar1 = name_table_find_bit(param_2,lVar2 + 0x20);
      uVar5 = uVar5 | uVar1;
    }
  }
  FUN_18034f6e0(param_1,uVar5);
  uVar4 = uVar3;
  if (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0) {
    do {
      FUN_1803496d0(*(undefined8 *)(uVar3 + *(longlong *)(param_1 + 0x1d8)),param_2,
                    *(undefined4 *)(param_1 + 0x2f0),1);
      uVar3 = uVar3 + 8;
      uVar5 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar5;
    } while ((ulonglong)(longlong)(int)uVar5 <
             (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
  }
  return;
}




/* FUN_1803497b0 @ 0x1803497b0 */

void FUN_1803497b0(longlong param_1,longlong *param_2)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  local_res8 = param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  iVar2 = (**(code **)(*param_2 + 0xa0))(param_2);
  plVar3 = param_2;
  if ((iVar2 == 0) && (cVar1 = FUN_1802c45a0(param_2), cVar1 != '\0')) {
    uVar4 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3,uVar4);
    plVar3 = (longlong *)FUN_18036bd00(uVar4,param_2,0);
    local_res18 = plVar3;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))(plVar3);
      local_res10 = plVar3;
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    local_res8 = plVar3;
    local_res10 = param_2;
    (**(code **)(*param_2 + 0x38))(param_2);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))(plVar3);
    }
  }
  (**(code **)(*plVar3 + 0x1f0))(plVar3,param_1);
  *(short *)(param_1 + 0x2d8) = *(short *)(param_1 + 0x2d8) + 1;
  if (*(longlong *)(param_1 + 0x170) != 0) {
    FUN_18034ba20();
  }
  vector_push_back_pointer_addref(param_1 + 0xf0,&local_res8);
  plVar3 = local_res8;
  cVar1 = (**(code **)(*local_res8 + 0xa8))(local_res8);
  if (cVar1 != '\0') {
    vector_push_back_pointer_addref(param_1 + 0x1f8,&local_res8);
    plVar3 = local_res8;
  }
  (**(code **)(*plVar3 + 0xf0))
            (plVar3,CONCAT31((uint3)(*(uint *)(param_1 + 0x2d4) >> 0x1e),
                             ~(byte)(*(uint *)(param_1 + 0x2d4) >> 0x16)) & 0xffffff01);
  (**(code **)(*plVar3 + 0xf8))(plVar3,*(uint *)(param_1 + 0x2d4) >> 0x13 & 0xffffff01);
  if ((*(uint *)(param_1 + 0x2d4) >> 0x14 & 1) != 0) {
    (**(code **)(*plVar3 + 0x100))(plVar3,1);
  }
                    /* WARNING: Could not recover jumptable at 0x000180349931. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return;
}




/* FUN_180349940 @ 0x180349940 */

void FUN_180349940(longlong param_1,longlong *param_2,char param_3)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong *local_res20;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  local_res20 = param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  iVar3 = (**(code **)(*param_2 + 0xa0))(param_2);
  plVar5 = param_2;
  if (iVar3 == 0) {
    cVar2 = FUN_1802c45a0(param_2);
    if (cVar2 != '\0') {
      uVar6 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3);
      plVar5 = (longlong *)FUN_18036bd00(uVar6,param_2,0);
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x28))(plVar5);
        (**(code **)(*plVar5 + 0x28))(plVar5);
      }
      local_res20 = plVar5;
      (**(code **)(*param_2 + 0x38))(param_2);
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x38))(plVar5);
      }
    }
    (**(code **)(*plVar5 + 0x1b0))
              (plVar5,(*(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x88) -
                      *(float *)(param_1 + 0x78) * *(float *)(param_1 + 0x84)) *
                      *(float *)(param_1 + 0x90) +
                      (*(float *)(param_1 + 0x78) * *(float *)(param_1 + 0x80) -
                      *(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x88)) *
                      *(float *)(param_1 + 0x94) +
                      (*(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x84) -
                      *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x80)) *
                      *(float *)(param_1 + 0x98) < 0.0);
  }
  else if (iVar3 == 7) {
    uVar1 = basis_is_left_handed(param_1 + 0x70);
    (**(code **)(*param_2 + 0x1b0))(param_2,uVar1);
  }
  cVar2 = (**(code **)(*plVar5 + 0xa8))(plVar5);
  if (cVar2 != '\0') {
    vector_push_back_pointer_addref(param_1 + 0x1f8,&local_res20);
    plVar5 = local_res20;
  }
  (**(code **)(*plVar5 + 0x1f0))(plVar5,param_1);
  *(short *)(param_1 + 0x2d8) = *(short *)(param_1 + 0x2d8) + 1;
  if (*(longlong *)(param_1 + 0x170) != 0) {
    FUN_18034ba20();
  }
  vector_push_back_pointer_addref(param_1 + 0xf0,&local_res20);
  plVar5 = local_res20;
  (**(code **)(*local_res20 + 0xf0))
            (local_res20,
             CONCAT31((uint3)(*(uint *)(param_1 + 0x2d4) >> 0x1e),
                      ~(byte)(*(uint *)(param_1 + 0x2d4) >> 0x16)) & 0xffffff01);
  (**(code **)(*plVar5 + 0xf8))(plVar5,*(uint *)(param_1 + 0x2d4) >> 0x13 & 0xffffff01);
  if ((*(uint *)(param_1 + 0x2d4) >> 0x14 & 1) != 0) {
    (**(code **)(*plVar5 + 0x100))(plVar5,1);
  }
  if (param_3 != '\0') {
    uVar4 = *(uint *)(param_1 + 0x2ec) >> 2;
    uVar6 = 0x31;
    if ((uVar4 & 1) != 0) {
      uVar6 = 1;
    }
    if (((uVar4 & 1) == 0) && ((*(byte *)(param_1 + 0x148) & 0x18) != 0)) {
      uVar6 = 0x21;
    }
    (**(code **)(*param_2 + 0x138))(param_2,uVar6);
  }
  uStack_48 = (undefined4)param_1;
  uStack_44 = (undefined4)((ulonglong)param_1 >> 0x20);
  *(undefined4 *)(param_2 + 2) = 3;
  *(undefined4 *)((longlong)param_2 + 0x14) = uStack_4c;
  *(undefined4 *)(param_2 + 3) = uStack_48;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uStack_44;
  param_2[4] = 0;
  if ((param_2[5] != 0) && (*(longlong *)(param_2[5] + 0x20) != 0)) {
    FUN_1802936e0(param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x000180349c35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar5 + 0x38))(plVar5);
  return;
}




/* FUN_180349c40 @ 0x180349c40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_180349c40(longlong param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
             char *param_5)

{
  undefined8 *puVar1;
  float *pfVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  char cVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  char cVar16;
  longlong lVar17;
  uint *puVar18;
  int iVar19;
  longlong lVar20;
  undefined8 uVar21;
  float fVar22;
  undefined4 extraout_XMM0_Da;
  float fVar23;
  undefined1 auStack_2e8 [32];
  float *local_2c8;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  undefined4 local_2a0;
  float local_29c;
  undefined8 local_298;
  undefined8 uStack_290;
  float local_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  undefined4 local_278;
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
  float local_240;
  float fStack_23c;
  float fStack_238;
  undefined4 uStack_234;
  char *local_230;
  float local_228;
  float local_224;
  float local_220;
  undefined4 local_21c;
  float local_218;
  undefined8 uStack_214;
  undefined4 uStack_20c;
  float local_208;
  float fStack_204;
  float fStack_200;
  undefined4 uStack_1fc;
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  undefined4 uStack_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  uint local_188;
  uint uStack_184;
  uint uStack_180;
  uint uStack_17c;
  float local_178;
  float fStack_174;
  float fStack_170;
  uint uStack_16c;
  undefined8 auStack_168 [2];
  float afStack_158 [3];
  undefined1 local_14c [8];
  undefined1 auStack_144 [8];
  undefined1 local_13c [8];
  undefined1 auStack_134 [12];
  int local_128;
  uint local_118;
  uint uStack_114;
  uint uStack_110;
  uint uStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  uint uStack_fc;
  ulonglong local_f8;
  
  local_1b8 = 0xfffffffffffffffe;
  local_f8 = DAT_180cfa388 ^ (ulonglong)auStack_2e8;
  uVar21 = 0;
  local_128 = 0;
  lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x298) + 0x248);
  cVar11 = *(char *)(lVar12 + 0x148);
  local_230 = param_5;
  do {
    do {
      cVar11 = cVar11 + -1;
      if (cVar11 < '\0') {
        return 0;
      }
      lVar17 = (longlong)cVar11 * 0x1b0;
      lVar20 = *(longlong *)(lVar12 + 0x140);
    } while (*(float *)(lVar17 + 0x158 + lVar20) <= 0.0);
    local_2a0 = *(undefined4 *)(lVar17 + 0x17c + lVar20);
    puVar1 = (undefined8 *)(lVar17 + 0x15c + lVar20);
    local_298 = *puVar1;
    uStack_290 = puVar1[1];
    pfVar2 = (float *)(lVar17 + 0x16c + lVar20);
    local_288 = *pfVar2;
    fStack_284 = pfVar2[1];
    fStack_280 = pfVar2[2];
    fStack_27c = pfVar2[3];
    puVar18 = (uint *)((longlong)cVar11 * 0x100 +
                      *(longlong *)(*(longlong *)(param_1 + 0x298) + 0x18));
    do {
      LOCK();
      uVar3 = *puVar18;
      *puVar18 = *puVar18 | 1;
      UNLOCK();
    } while ((uVar3 & 1) != 0);
    local_188 = puVar18[1];
    uStack_184 = puVar18[2];
    uStack_180 = puVar18[3];
    uStack_17c = puVar18[4];
    fVar13 = (float)puVar18[5];
    fVar14 = (float)puVar18[6];
    fVar15 = (float)puVar18[7];
    uStack_16c = puVar18[8];
    *puVar18 = (uint)uVar21;
    local_278 = local_2a0;
    local_178 = fVar13;
    fStack_174 = fVar14;
    fStack_170 = fVar15;
    local_118 = local_188;
    uStack_114 = uStack_184;
    uStack_110 = uStack_180;
    uStack_10c = uStack_17c;
    local_108 = fVar13;
    fStack_104 = fVar14;
    fStack_100 = fVar15;
    uStack_fc = uStack_16c;
    FUN_180737930(&local_1e8,&local_188);
    fVar22 = *(float *)(param_1 + 0x38);
    fVar23 = *(float *)(param_1 + 0x48);
    fVar4 = *(float *)(param_1 + 0x58);
    local_2b8 = fVar14 * fVar23 + fVar13 * fVar22 + fVar15 * fVar4 + *(float *)(param_1 + 0x68);
    fVar5 = *(float *)(param_1 + 0x34);
    fVar6 = *(float *)(param_1 + 0x44);
    fVar7 = *(float *)(param_1 + 0x54);
    local_2b4 = fVar14 * fVar6 + fVar13 * fVar5 + fVar15 * fVar7 + *(float *)(param_1 + 100);
    fVar8 = *(float *)(param_1 + 0x40);
    fVar9 = *(float *)(param_1 + 0x30);
    fVar10 = *(float *)(param_1 + 0x50);
    local_2b0 = fVar9 * fVar13 + fVar14 * fVar8 + fVar10 * fVar15 + *(float *)(param_1 + 0x60);
    uStack_264 = 0x7f7fffff;
    uStack_1ec = 0x7f7fffff;
    local_2ac = local_1e4 * fVar23 + local_1e8 * fVar22 + local_1e0 * fVar4;
    local_2a8 = local_1e4 * fVar6 + local_1e8 * fVar5 + local_1e0 * fVar7;
    local_2a4 = fVar9 * local_1e8 + local_1e4 * fVar8 + fVar10 * local_1e0;
    local_21c = 0x7f7fffff;
    fStack_258 = local_1d4 * fVar23 + local_1d8 * fVar22 + local_1d0 * fVar4;
    fStack_25c = local_1d4 * fVar6 + local_1d8 * fVar5 + local_1d0 * fVar7;
    local_260 = fVar9 * local_1d8 + local_1d4 * fVar8 + fVar10 * local_1d0;
    uStack_254 = 0x7f7fffff;
    uStack_214 = CONCAT44(fStack_258,fStack_25c);
    uStack_20c = 0x7f7fffff;
    fStack_248 = local_1c4 * fVar23 + local_1c8 * *(float *)(param_1 + 0x38) +
                 local_1c0 * *(float *)(param_1 + 0x58);
    fStack_24c = local_1c4 * fVar6 + local_1c8 * *(float *)(param_1 + 0x34) +
                 local_1c0 * *(float *)(param_1 + 0x54);
    local_250 = local_1c8 * fVar9 + local_1c4 * fVar8 + fVar10 * local_1c0;
    uStack_244 = 0x7f7fffff;
    uStack_1fc = 0x7f7fffff;
    fVar23 = local_298._4_4_ * fStack_258;
    fVar22 = (float)local_298 * local_2ac;
    local_298 = CONCAT44(local_298._4_4_ * fStack_25c + (float)local_298 * local_2a8 +
                         (float)uStack_290 * fStack_24c + local_2b4,
                         local_298._4_4_ * local_260 + (float)local_298 * local_2a4 +
                         (float)uStack_290 * local_250 + local_2b0);
    uStack_290 = CONCAT44(0x7f7fffff,fVar23 + fVar22 + (float)uStack_290 * fStack_248 + local_2b8);
    fStack_238 = fStack_284 * fStack_258 + local_288 * local_2ac + fStack_280 * fStack_248 +
                 local_2b8;
    fStack_23c = fStack_284 * fStack_25c + local_288 * local_2a8 + fStack_280 * fStack_24c +
                 local_2b4;
    local_288 = fStack_284 * local_260 + local_288 * local_2a4 + fStack_280 * local_250 + local_2b0;
    uStack_234 = 0x7f7fffff;
    fStack_27c = 3.4028235e+38;
    fStack_284 = fStack_23c;
    fStack_280 = fStack_238;
    local_270 = local_2b0;
    fStack_26c = local_2b4;
    fStack_268 = local_2b8;
    local_240 = local_288;
    local_228 = local_2a4;
    local_224 = local_2a8;
    local_220 = local_2ac;
    local_218 = local_260;
    local_208 = local_250;
    fStack_204 = fStack_24c;
    fStack_200 = fStack_248;
    local_1f8 = local_2b0;
    fStack_1f4 = local_2b4;
    fStack_1f0 = local_2b8;
    FUN_1802c7790(&local_228);
    iVar19 = local_128;
    lVar20 = (longlong)local_128;
    if (local_128 < 1) {
      local_2c8 = &local_29c;
      local_278 = extraout_XMM0_Da;
      cVar16 = FUN_180352700(&local_298,param_2,&local_1b0,&local_1a0);
      uVar21 = 0;
      if (cVar16 != '\0') {
        uStack_20c = (undefined4)local_1b0;
        local_208 = (float)((ulonglong)local_1b0 >> 0x20);
        fStack_204 = (float)uStack_1a8;
        fStack_200 = (float)((ulonglong)uStack_1a8 >> 0x20);
        uStack_1fc = (undefined4)local_1a0;
        local_1f8 = (float)((ulonglong)local_1a0 >> 0x20);
        fStack_1f4 = (float)uStack_198;
        fStack_1f0 = (float)((ulonglong)uStack_198 >> 0x20);
        lVar17 = lVar20 * 0x40;
        auStack_168[lVar20 * 8] = 0;
        auStack_168[lVar20 * 8 + 1] = 0;
        local_218 = local_29c;
        uStack_214 = 0;
        afStack_158[lVar20 * 0x10] = local_29c;
        afStack_158[lVar20 * 0x10 + 1] = 0.0;
        afStack_158[lVar20 * 0x10 + 2] = 0.0;
        *(undefined4 *)(local_14c + lVar17) = uStack_20c;
        *(ulonglong *)(local_14c + lVar17 + 4) = CONCAT44(fStack_204,local_208);
        *(ulonglong *)(auStack_144 + lVar17 + 4) = CONCAT44(uStack_1fc,fStack_200);
        *(ulonglong *)(local_13c + lVar17 + 4) = CONCAT44(fStack_1f4,local_1f8);
        *(ulonglong *)(auStack_134 + lVar17 + 4) = CONCAT44(uStack_1ec,fStack_1f0);
        iVar19 = local_128 + 1;
        local_128 = iVar19;
      }
    }
  } while (iVar19 < 1);
  *param_3 = local_14c;
  param_3[1] = auStack_144;
  *param_4 = local_13c;
  param_4[1] = auStack_134._0_8_;
  *local_230 = cVar11;
  return 1;
}




/* FUN_18034a300 @ 0x18034a300 */

void FUN_18034a300(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  
  lVar3 = *(longlong *)(param_1 + 0xf0);
  iVar4 = 0;
  if (*(longlong *)(param_1 + 0xf8) - lVar3 >> 3 != 0) {
    lVar5 = 0;
    do {
      plVar1 = *(longlong **)(lVar5 + lVar3);
      iVar2 = (**(code **)(*plVar1 + 0xa0))(plVar1);
      if (iVar2 == 0) {
        (**(code **)(*plVar1 + 0x1a0))(plVar1,param_2);
      }
      iVar2 = (**(code **)(*plVar1 + 0xa0))(plVar1);
      if (iVar2 == 7) {
        (**(code **)(*plVar1 + 0x1a0))(plVar1,param_2);
      }
      lVar3 = *(longlong *)(param_1 + 0xf0);
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 8;
    } while ((ulonglong)(longlong)iVar4 < (ulonglong)(*(longlong *)(param_1 + 0xf8) - lVar3 >> 3));
  }
  lVar3 = *(longlong *)(param_1 + 0x298);
  if (lVar3 != 0) {
    iVar4 = 0;
    if (*(longlong *)(lVar3 + 0x1f0) - *(longlong *)(lVar3 + 0x1e8) >> 3 != 0) {
      lVar5 = 0;
      do {
        plVar1 = *(longlong **)(lVar5 + *(longlong *)(lVar3 + 0x1e8));
        iVar2 = (**(code **)(*plVar1 + 0xa0))(plVar1);
        if (iVar2 == 0) {
          (**(code **)(*plVar1 + 0x1a0))(plVar1,param_2);
        }
        iVar2 = (**(code **)(*plVar1 + 0xa0))(plVar1);
        if (iVar2 == 7) {
          (**(code **)(*plVar1 + 0x1a0))(plVar1,param_2);
        }
        lVar3 = *(longlong *)(param_1 + 0x298);
        iVar4 = iVar4 + 1;
        lVar5 = lVar5 + 8;
      } while ((ulonglong)(longlong)iVar4 <
               (ulonglong)(*(longlong *)(lVar3 + 0x1f0) - *(longlong *)(lVar3 + 0x1e8) >> 3));
    }
    cVar7 = '\0';
    if ('\0' < *(char *)(lVar3 + 0x20)) {
      do {
        lVar5 = 0;
        lVar6 = (longlong)cVar7 * 0x100 + *(longlong *)(lVar3 + 0x18);
        iVar4 = (int)(*(longlong *)(lVar6 + 0xb8) - *(longlong *)(lVar6 + 0xb0) >> 3);
        if (0 < iVar4) {
          do {
            plVar1 = *(longlong **)(*(longlong *)(lVar6 + 0xb0) + lVar5 * 8);
            iVar2 = (**(code **)(*plVar1 + 0xa0))(plVar1);
            if (iVar2 == 0) {
              (**(code **)(*plVar1 + 0x1a0))(plVar1,param_2);
            }
            iVar2 = (**(code **)(*plVar1 + 0xa0))(plVar1);
            if (iVar2 == 7) {
              (**(code **)(*plVar1 + 0x1a0))(plVar1,param_2);
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < iVar4);
          lVar3 = *(longlong *)(param_1 + 0x298);
        }
        cVar7 = cVar7 + '\x01';
      } while (cVar7 < *(char *)(lVar3 + 0x20));
    }
  }
  return;
}




/* FUN_18034a530 @ 0x18034a530 */

undefined8 FUN_18034a530(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 uStack_24;
  
  puVar1 = (undefined8 *)
           FUN_180351ea0(*(undefined8 *)(param_1 + 0xf0),*(undefined8 *)(param_1 + 0xf8),param_2);
  if (puVar1 == *(undefined8 **)(param_1 + 0xf8)) {
    uVar2 = 0;
  }
  else {
    if ((*(longlong *)(param_2 + 0x28) != 0) &&
       (*(longlong *)(*(longlong *)(param_2 + 0x28) + 0x20) != 0)) {
      FUN_1802937a0(param_2);
    }
    (**(code **)(*(longlong *)*puVar1 + 0x1f0))((longlong *)*puVar1,0);
    *(undefined4 *)(param_2 + 0x10) = 4;
    *(undefined4 *)(param_2 + 0x14) = uStack_24;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_2 + 0x1c) = 0;
    *(undefined8 *)(param_2 + 0x20) = 0;
    vector_erase_pointer_at(param_1 + 0xf0,puVar1);
    lVar3 = FUN_180351ea0(*(undefined8 *)(param_1 + 0x1f8),*(undefined8 *)(param_1 + 0x200),param_2)
    ;
    if (lVar3 != *(longlong *)(param_1 + 0x200)) {
      vector_erase_pointer_at(param_1 + 0x1f8,lVar3);
    }
    *(short *)(param_1 + 0x2d8) = *(short *)(param_1 + 0x2d8) + 1;
    if (*(longlong *)(param_1 + 0x170) != 0) {
      FUN_18034ba20();
    }
    uVar2 = 1;
  }
  return uVar2;
}




/* FUN_18034a630 @ 0x18034a630 */

void FUN_18034a630(longlong param_1,byte param_2)

{
  byte bVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  bVar1 = *(byte *)(param_1 + 0x310);
  uVar7 = 0;
  param_2 = bVar1 & 0xfe | param_2;
  *(byte *)(param_1 + 0x310) = param_2;
  lVar4 = *(longlong *)(param_1 + 0xf0);
  uVar6 = uVar7;
  uVar8 = uVar7;
  if (*(longlong *)(param_1 + 0xf8) - lVar4 >> 3 != 0) {
    do {
      plVar2 = *(longlong **)(uVar8 + lVar4);
      iVar3 = (**(code **)(*plVar2 + 0xa0))(plVar2);
      if (iVar3 == 7) {
        (**(code **)(*plVar2 + 0x138))(plVar2,-((*(byte *)(param_1 + 0x310) & 1) != 0) & 0x31);
      }
      lVar4 = *(longlong *)(param_1 + 0xf0);
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
      uVar8 = uVar8 + 8;
    } while ((ulonglong)(longlong)(int)uVar5 <
             (ulonglong)(*(longlong *)(param_1 + 0xf8) - lVar4 >> 3));
    param_2 = *(byte *)(param_1 + 0x310);
  }
  if ((bVar1 & 1) != (param_2 & 1)) {
    FUN_1803495b0(param_1);
    uVar6 = uVar7;
    if (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0) {
      do {
        FUN_18034fc30(*(undefined8 *)(uVar6 + *(longlong *)(param_1 + 0x1d8)),(param_2 & 9) == 9);
        uVar5 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar5;
        uVar6 = uVar6 + 8;
      } while ((ulonglong)(longlong)(int)uVar5 <
               (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
    }
  }
  return;
}




/* FUN_18034a780 @ 0x18034a780 */

bool FUN_18034a780(longlong param_1)

{
  return (*(byte *)(param_1 + 0x310) & 0xb) == 0xb;
}




/* FUN_18034a790 @ 0x18034a790 */

void FUN_18034a790(longlong param_1,uint param_2)

{
  longlong *plVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar4 = *(uint *)(param_1 + 0x2d4);
  uVar3 = 0;
  if (((uVar4 ^ param_2) >> 0x16 & 1) != 0) {
    iVar2 = (int)(*(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 3);
    uVar5 = uVar3;
    if (0 < iVar2) {
      do {
        plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xf0) + uVar5 * 8);
        (**(code **)(*plVar1 + 0xf0))(plVar1,(byte)(uVar4 >> 0x16) & 1);
        uVar5 = uVar5 + 1;
      } while ((longlong)uVar5 < (longlong)iVar2);
      uVar4 = *(uint *)(param_1 + 0x2d4);
    }
  }
  if (((uVar4 ^ param_2) & 0x80010000) != 0) {
    FUN_18034dde0(param_1);
    uVar4 = *(uint *)(param_1 + 0x2d4);
  }
  if ((((uVar4 ^ param_2) >> 0x14 & 1) != 0) &&
     (uVar5 = uVar3, uVar7 = uVar3,
     *(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 3 != 0)) {
    do {
      plVar1 = *(longlong **)(uVar5 + *(longlong *)(param_1 + 0xf0));
      (**(code **)(*plVar1 + 0x100))(plVar1,(byte)(uVar4 >> 0x14) & 1);
      uVar6 = (int)uVar7 + 1;
      uVar5 = uVar5 + 8;
      uVar7 = (ulonglong)uVar6;
    } while ((ulonglong)(longlong)(int)uVar6 <
             (ulonglong)(*(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 3));
    uVar4 = *(uint *)(param_1 + 0x2d4);
  }
  if (((uVar4 ^ param_2) >> 0x13 & 1) != 0) {
    iVar2 = (int)(*(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 3);
    if (0 < iVar2) {
      do {
        plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xf0) + uVar3 * 8);
        (**(code **)(*plVar1 + 0xf8))(plVar1,(byte)(uVar4 >> 0x13) & 1);
        uVar3 = uVar3 + 1;
      } while ((longlong)uVar3 < (longlong)iVar2);
    }
  }
  return;
}




/* FUN_18034a920 @ 0x18034a920 */

void FUN_18034a920(longlong param_1,uint param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  byte bVar5;
  char cVar6;
  longlong lVar7;
  
  lVar1 = *(longlong *)(param_1 + 0x298);
  if ((lVar1 != 0) && (((*(uint *)(param_1 + 0x2d4) ^ param_2) >> 0x16 & 1) != 0)) {
    bVar5 = ~(byte)(*(uint *)(param_1 + 0x2d4) >> 0x16) & 1;
    iVar3 = (int)(*(longlong *)(lVar1 + 0x1f0) - *(longlong *)(lVar1 + 0x1e8) >> 3);
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x1e8) + lVar4 * 8);
        (**(code **)(*plVar2 + 0xf0))(plVar2,bVar5);
        lVar4 = lVar4 + 1;
      } while (lVar4 < iVar3);
    }
    cVar6 = '\0';
    if ('\0' < *(char *)(lVar1 + 0x20)) {
      do {
        lVar4 = 0;
        lVar7 = (longlong)cVar6 * 0x100 + *(longlong *)(lVar1 + 0x18);
        iVar3 = (int)(*(longlong *)(lVar7 + 0xb8) - *(longlong *)(lVar7 + 0xb0) >> 3);
        if (0 < iVar3) {
          do {
            plVar2 = *(longlong **)(*(longlong *)(lVar7 + 0xb0) + lVar4 * 8);
            (**(code **)(*plVar2 + 0xf0))(plVar2,bVar5);
            lVar4 = lVar4 + 1;
          } while (lVar4 < iVar3);
        }
        cVar6 = cVar6 + '\x01';
      } while (cVar6 < *(char *)(lVar1 + 0x20));
    }
  }
  return;
}




/* FUN_18034aa40 @ 0x18034aa40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18034aa40(longlong param_1,longlong *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong *plVar12;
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
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  char cVar29;
  longlong lVar30;
  float *pfVar31;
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
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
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
  float local_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  float local_108;
  float fStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  undefined1 local_f8 [224];
  
  uVar28 = _UNK_180ae26ac;
  uVar27 = _UNK_180ae26a8;
  uVar26 = _UNK_180ae26a4;
  uVar25 = _DAT_180ae26a0;
  uVar24 = _UNK_180ae269c;
  uVar23 = _UNK_180ae2698;
  uVar22 = _UNK_180ae2694;
  uVar21 = DAT_180ae2690;
  uVar20 = _UNK_180ae268c;
  uVar19 = _UNK_180ae2688;
  uVar18 = _UNK_180ae2684;
  uVar17 = _DAT_180ae2680;
  uVar16 = _UNK_180ae267c;
  uVar15 = _UNK_180ae2678;
  uVar14 = _UNK_180ae2674;
  uVar13 = _DAT_180ae2670;
  lVar30 = (longlong)param_3;
  lVar10 = *param_2;
  *(undefined8 *)(lVar10 + 0x48 + lVar30 * 0x50) = 0;
  *(undefined8 *)(lVar10 + 0x40 + lVar30 * 0x50) = 0;
  puVar1 = (undefined4 *)(lVar10 + lVar30 * 0x50);
  *puVar1 = uVar13;
  puVar1[1] = uVar14;
  puVar1[2] = uVar15;
  puVar1[3] = uVar16;
  puVar1 = (undefined4 *)(lVar10 + 0x10 + lVar30 * 0x50);
  *puVar1 = uVar17;
  puVar1[1] = uVar18;
  puVar1[2] = uVar19;
  puVar1[3] = uVar20;
  puVar1 = (undefined4 *)(lVar10 + 0x20 + lVar30 * 0x50);
  *puVar1 = uVar21;
  puVar1[1] = uVar22;
  puVar1[2] = uVar23;
  puVar1[3] = uVar24;
  puVar1 = (undefined4 *)(lVar10 + 0x30 + lVar30 * 0x50);
  *puVar1 = uVar25;
  puVar1[1] = uVar26;
  puVar1[2] = uVar27;
  puVar1[3] = uVar28;
  lVar10 = *(longlong *)(param_1 + 0x170);
  uVar11 = *(undefined8 *)(param_1 + 0x278);
  fVar43 = *(float *)(param_1 + 0x30);
  fVar42 = *(float *)(param_1 + 0x34);
  fVar41 = *(float *)(param_1 + 0x38);
  fVar40 = *(float *)(param_1 + 0x40);
  fVar38 = *(float *)(param_1 + 0x44);
  fVar34 = *(float *)(param_1 + 0x48);
  fVar37 = *(float *)(param_1 + 0x50);
  fVar35 = *(float *)(param_1 + 0x54);
  fVar33 = *(float *)(param_1 + 0x58);
  fVar39 = *(float *)(param_1 + 0x60);
  fVar36 = *(float *)(param_1 + 100);
  fVar32 = *(float *)(param_1 + 0x68);
  uVar13 = *(undefined4 *)(param_1 + 0x3c);
  uVar14 = *(undefined4 *)(param_1 + 0x4c);
  uVar15 = *(undefined4 *)(param_1 + 0x5c);
  uVar16 = *(undefined4 *)(param_1 + 0x6c);
  while( true ) {
    if (lVar10 == 0) {
      return;
    }
    plVar12 = *(longlong **)(lVar10 + 0x278);
    local_1b8 = fVar43;
    fStack_1b4 = fVar42;
    fStack_1b0 = fVar41;
    local_1a8 = fVar40;
    fStack_1a4 = fVar38;
    fStack_1a0 = fVar34;
    local_198 = fVar37;
    fStack_194 = fVar35;
    fStack_190 = fVar33;
    local_188 = fVar39;
    fStack_184 = fVar36;
    fStack_180 = fVar32;
    if ((plVar12 != (longlong *)0x0) &&
       (uStack_1ac = uVar13, uStack_19c = uVar14, uStack_18c = uVar15, uStack_17c = uVar16,
       cVar29 = (**(code **)(*plVar12 + 0x1f8))(plVar12), cVar29 != '\0')) break;
    fVar37 = *(float *)(lVar10 + 0x40);
    fVar35 = *(float *)(lVar10 + 0x34);
    fVar33 = *(float *)(lVar10 + 0x54);
    fVar3 = *(float *)(lVar10 + 0x38);
    fVar4 = *(float *)(lVar10 + 0x58);
    fVar39 = *(float *)(lVar10 + 0x30) * local_188 + fVar37 * fStack_184 +
             *(float *)(lVar10 + 0x50) * fStack_180 + *(float *)(lVar10 + 0x60);
    uStack_14c = 0x7f7fffff;
    fVar36 = *(float *)(lVar10 + 0x44) * fStack_184 + fVar35 * local_188 + fVar33 * fStack_180 +
             *(float *)(lVar10 + 100);
    fVar32 = *(float *)(lVar10 + 0x48) * fStack_184 + fVar3 * local_188 + fVar4 * fStack_180 +
             *(float *)(lVar10 + 0x68);
    fVar43 = *(float *)(lVar10 + 0x30) * local_1b8 + fVar37 * fStack_1b4 +
             *(float *)(lVar10 + 0x50) * fStack_1b0;
    fVar42 = *(float *)(lVar10 + 0x44) * fStack_1b4 + fVar35 * local_1b8 + fVar33 * fStack_1b0;
    fVar41 = *(float *)(lVar10 + 0x48) * fStack_1b4 + fVar3 * local_1b8 + fVar4 * fStack_1b0;
    fVar40 = *(float *)(lVar10 + 0x30) * local_1a8 + fVar37 * fStack_1a4 +
             *(float *)(lVar10 + 0x50) * fStack_1a0;
    fVar38 = *(float *)(lVar10 + 0x44) * fStack_1a4 + fVar35 * local_1a8 + fVar33 * fStack_1a0;
    uStack_fc = 0x7f7fffff;
    fVar34 = *(float *)(lVar10 + 0x48) * fStack_1a4 + fVar3 * local_1a8 + fVar4 * fStack_1a0;
    uStack_13c = 0x7f7fffff;
    fVar35 = *(float *)(lVar10 + 0x44) * fStack_194 + fVar35 * local_198 + fVar33 * fStack_190;
    uStack_1ac = 0x7f7fffff;
    fVar37 = *(float *)(lVar10 + 0x30) * local_198 + fVar37 * fStack_194 +
             *(float *)(lVar10 + 0x50) * fStack_190;
    uStack_19c = 0x7f7fffff;
    pfVar31 = (float *)(lVar10 + 0x48);
    lVar10 = *(longlong *)(lVar10 + 0x170);
    uStack_17c = 0x7f7fffff;
    fVar33 = *pfVar31 * fStack_194 + fVar3 * local_198 + fVar4 * fStack_190;
    uStack_18c = 0x7f7fffff;
    uVar13 = uStack_1ac;
    uVar14 = uStack_19c;
    uVar15 = uStack_18c;
    uVar16 = uStack_17c;
    fStack_100 = fVar34;
    fStack_104 = fVar38;
    local_108 = fVar40;
    fStack_140 = fVar41;
    fStack_144 = fVar42;
    local_148 = fVar43;
    fStack_150 = fVar32;
    fStack_154 = fVar36;
    local_158 = fVar39;
    uStack_15c = uStack_fc;
    fStack_160 = fVar34;
    fStack_164 = fVar38;
    local_168 = fVar40;
    uStack_16c = uStack_14c;
    fStack_170 = fVar32;
    fStack_174 = fVar36;
    local_178 = fVar39;
  }
  local_1b8 = fVar43;
  fStack_1b4 = fVar42;
  fStack_1b0 = fVar41;
  uStack_1ac = uVar13;
  local_1a8 = fVar40;
  fStack_1a4 = fVar38;
  fStack_1a0 = fVar34;
  uStack_19c = uVar14;
  local_198 = fVar37;
  fStack_194 = fVar35;
  fStack_190 = fVar33;
  uStack_18c = uVar15;
  local_188 = fVar39;
  fStack_184 = fVar36;
  fStack_180 = fVar32;
  uStack_17c = uVar16;
  matrix3_orthonormalize(&local_1b8);
  pfVar31 = (float *)(**(code **)(*plVar12 + 0x140))(plVar12,local_f8);
  fVar43 = pfVar31[4];
  fVar42 = *pfVar31;
  fVar41 = pfVar31[8];
  fVar40 = pfVar31[5];
  fVar38 = pfVar31[1];
  fVar34 = pfVar31[6];
  fVar37 = pfVar31[2];
  fVar35 = pfVar31[9];
  fVar33 = pfVar31[10];
  fVar39 = pfVar31[0xc];
  fVar36 = pfVar31[0xd];
  fVar32 = pfVar31[0xe];
  fVar3 = pfVar31[8];
  fVar4 = pfVar31[4];
  fVar5 = pfVar31[8];
  fVar6 = pfVar31[4];
  fVar7 = pfVar31[4];
  fVar8 = pfVar31[8];
  fVar9 = *pfVar31;
  lVar10 = *param_2;
  *(longlong **)(lVar10 + 0x48 + lVar30 * 0x50) = plVar12;
  *(undefined8 *)(lVar10 + 0x40 + lVar30 * 0x50) = uVar11;
  pfVar31 = (float *)(lVar10 + lVar30 * 0x50);
  *pfVar31 = local_1b8 * fVar42 + fStack_1b4 * fVar4 + fStack_1b0 * fVar3;
  pfVar31[1] = local_1b8 * fVar38 + fStack_1b4 * fVar40 + fStack_1b0 * fVar35;
  pfVar31[2] = local_1b8 * fVar37 + fStack_1b4 * fVar34 + fStack_1b0 * fVar33;
  pfVar31[3] = 3.4028235e+38;
  pfVar31 = (float *)(lVar10 + 0x10 + lVar30 * 0x50);
  *pfVar31 = local_1a8 * fVar42 + fStack_1a4 * fVar6 + fStack_1a0 * fVar5;
  pfVar31[1] = local_1a8 * fVar38 + fStack_1a4 * fVar40 + fStack_1a0 * fVar35;
  pfVar31[2] = local_1a8 * fVar37 + fStack_1a4 * fVar34 + fStack_1a0 * fVar33;
  pfVar31[3] = 3.4028235e+38;
  pfVar31 = (float *)(lVar10 + 0x20 + lVar30 * 0x50);
  *pfVar31 = local_198 * fVar9 + fStack_194 * fVar7 + fStack_190 * fVar8;
  pfVar31[1] = local_198 * fVar38 + fStack_194 * fVar40 + fStack_190 * fVar35;
  pfVar31[2] = local_198 * fVar37 + fStack_194 * fVar34 + fStack_190 * fVar33;
  pfVar31[3] = 3.4028235e+38;
  puVar2 = (undefined8 *)(lVar10 + 0x30 + lVar30 * 0x50);
  *puVar2 = CONCAT44(local_188 * fVar38 + fStack_184 * fVar40 + fStack_180 * fVar35 + fVar36,
                     local_188 * fVar42 + fStack_184 * fVar43 + fStack_180 * fVar41 + fVar39);
  puVar2[1] = CONCAT44(0x7f7fffff,
                       local_188 * fVar37 + fStack_184 * fVar34 + fStack_180 * fVar33 + fVar32);
  return;
}




/* FUN_18034b1a0 @ 0x18034b1a0 */

void FUN_18034b1a0(longlong param_1,longlong param_2,int param_3,undefined4 param_4,
                  undefined4 param_5,longlong param_6,int param_7)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong *plVar7;
  void *_Dst;
  longlong lVar8;
  int iVar9;
  int *piVar10;
  longlong local_138;
  undefined8 local_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  longlong local_118;
  longlong local_110 [3];
  undefined4 local_f8;
  undefined8 local_f0;
  longlong local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  longlong local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  longlong local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  longlong local_88;
  undefined4 local_80;
  int local_7c;
  int local_78;
  int local_74;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_68 = 0xfffffffffffffffe;
  plVar7 = *(longlong **)(param_1 + 0x110);
  if (plVar7 == (longlong *)0x0) {
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x140,0x10,3);
    plVar7 = (longlong *)physics_shape_ctor(uVar6);
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x28))(plVar7);
    }
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x130,8,6);
    memset(_Dst,0,0x130);
    lVar8 = cooked_shape_init(_Dst);
    plVar7[0x17] = lVar8;
    local_110[0] = 0;
    local_110[1] = 0;
    local_110[2] = 0;
    local_f8 = 6;
    local_e8 = 0;
    uStack_e0 = 0;
    local_d8 = 0;
    local_d0 = 6;
    local_c8 = 0;
    uStack_c0 = 0;
    local_b8 = 0;
    local_b0 = 6;
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    local_90 = 6;
    local_f0 = *(undefined8 *)(DAT_180d95e88 + 0x28);
    FUN_180351c30(lVar8 + 0x40,local_110);
    if (local_a8 != 0) {
      FUN_18074b280();
    }
    if (local_c8 != 0) {
      FUN_18074b280();
    }
    if (local_e8 != 0) {
      FUN_18074b280();
    }
    if (local_110[0] != 0) {
      FUN_18074b280();
    }
    local_118 = 0;
    if (-1 < param_3) {
      if (param_3 < *(int *)(DAT_180d95e88 + 0x40)) {
        local_118 = (longlong)param_3 * 0x68 + *(longlong *)(DAT_180d95e88 + 0x38);
      }
      else {
        local_118 = *(longlong *)(DAT_180d95e88 + 0x28);
      }
    }
    local_128 = local_118;
    vector_push_back(*(undefined8 *)(plVar7[0x17] + 0x40),&local_128);
    iVar9 = param_7 / 3 + (param_7 >> 0x1f) +
            (int)(((longlong)param_7 / 3 + ((longlong)param_7 >> 0x3f) & 0xffffffffU) >> 0x1f);
    local_138 = (longlong)iVar9;
    if (0 < iVar9) {
      local_88 = 0;
      piVar10 = (int *)(param_6 + 4);
      do {
        lVar8 = *(longlong *)(plVar7[0x17] + 0x40);
        puVar1 = (undefined8 *)(param_2 + (longlong)piVar10[1] * 0x10);
        local_50 = *puVar1;
        uStack_48 = puVar1[1];
        puVar1 = (undefined8 *)(param_2 + (longlong)*piVar10 * 0x10);
        local_60 = *puVar1;
        uStack_58 = puVar1[1];
        puVar2 = (undefined4 *)(param_2 + (longlong)piVar10[-1] * 0x10);
        local_128._0_4_ = *puVar2;
        local_128._4_4_ = puVar2[1];
        uStack_120 = puVar2[2];
        uStack_11c = puVar2[3];
        lVar3 = *(longlong *)(lVar8 + 0x30);
        lVar4 = *(longlong *)(lVar8 + 0x28);
        vector_push_16byte(lVar8 + 0x28,&local_128);
        vector_push_16byte(lVar8 + 0x28,&local_60);
        vector_push_16byte(lVar8 + 0x28,&local_50);
        local_6c = 0xffffffff;
        local_80 = 3;
        iVar9 = (int)(lVar3 - lVar4 >> 4);
        local_7c = iVar9;
        local_78 = iVar9 + 1;
        local_74 = iVar9 + 2;
        vector_push_back_0x18(lVar8 + 0x68,&local_80);
        local_128._0_4_ = iVar9;
        vector_push_uint(lVar8 + 0x48,&local_128);
        local_128._0_4_ = iVar9 + 1;
        vector_push_uint(lVar8 + 0x48,&local_128);
        local_128 = CONCAT44(local_128._4_4_,iVar9 + 2);
        vector_push_uint(lVar8 + 0x48,&local_128);
        *(undefined4 *)(*(longlong *)(*(longlong *)(plVar7[0x17] + 0x40) + 0x68) + 0x14 + local_88)
             = 0;
        piVar10 = piVar10 + 3;
        local_88 = local_88 + 0x18;
        local_138 = local_138 + -1;
      } while (local_138 != 0);
    }
    *(longlong *)(*(longlong *)(plVar7[0x17] + 0x40) + 0x20) = local_118;
    (**(code **)(*plVar7 + 0x28))(plVar7);
    plVar5 = *(longlong **)(param_1 + 0x110);
    *(longlong **)(param_1 + 0x110) = plVar7;
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x38))();
    }
    *(undefined4 *)(param_1 + 0x148) = param_4;
    if (*(longlong *)(param_1 + 0x20) != 0) {
      FUN_180379280(param_1 + 0x288,param_1);
      FUN_18034fd50(param_1,*(longlong *)(param_1 + 0x20),
                    *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x590));
    }
    lVar8 = *plVar7;
  }
  else {
    (**(code **)(*plVar7 + 0x28))(plVar7);
    vector_record136_clear(plVar7[0x17] + 0x40);
    local_110[0] = 0;
    local_110[1] = 0;
    local_110[2] = 0;
    local_f8 = 6;
    local_e8 = 0;
    uStack_e0 = 0;
    local_d8 = 0;
    local_d0 = 6;
    local_c8 = 0;
    uStack_c0 = 0;
    local_b8 = 0;
    local_b0 = 6;
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    local_90 = 6;
    local_f0 = *(undefined8 *)(DAT_180d95e88 + 0x28);
    FUN_180351c30(plVar7[0x17] + 0x40,local_110);
    if (local_a8 != 0) {
      FUN_18074b280();
    }
    if (local_c8 != 0) {
      FUN_18074b280();
    }
    if (local_e8 != 0) {
      FUN_18074b280();
    }
    if (local_110[0] != 0) {
      FUN_18074b280();
    }
    (**(code **)(**(longlong **)(param_1 + 0x288) + 0x208))
              (*(longlong **)(param_1 + 0x288),param_2,param_5,param_6,param_7);
    lVar8 = *plVar7;
  }
                    /* WARNING: Could not recover jumptable at 0x00018034b6c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar8 + 0x38))(plVar7);
  return;
}




/* FUN_18034b6d0 @ 0x18034b6d0 */

void FUN_18034b6d0(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar2 = (longlong *)*param_2;
  if (plVar2 != *(longlong **)(param_1 + 0x110)) {
    uVar1 = *(undefined4 *)(param_1 + 0x148);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    plVar3 = *(longlong **)(param_1 + 0x110);
    *(longlong **)(param_1 + 0x110) = plVar2;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
    *(undefined4 *)(param_1 + 0x148) = uVar1;
    if (*(longlong *)(param_1 + 0x20) != 0) {
      FUN_180342d40(param_1);
      FUN_18034fd50(param_1,*(longlong *)(param_1 + 0x20),
                    *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x588));
    }
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




/* FUN_18034b780 @ 0x18034b780 */

void FUN_18034b780(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *local_78;
  undefined **local_70;
  longlong local_68;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  
  uVar1 = 0xfffffffffffffffe;
  local_78 = *(longlong **)(param_1 + 0x110);
  if (local_78 != (longlong *)0x0) {
    (**(code **)(*local_78 + 0x28))();
  }
  FUN_180722e70(&local_70,param_1 + 0x118,param_3,param_4,uVar1);
  local_50 = *(undefined8 *)(param_1 + 0x138);
  uStack_48 = *(undefined8 *)(param_1 + 0x140);
  local_40 = *(undefined4 *)(param_1 + 0x148);
  local_3c = *(undefined4 *)(param_1 + 0x14c);
  local_34 = *(undefined4 *)(param_1 + 0x154);
  uStack_30 = *(undefined4 *)(param_1 + 0x158);
  uStack_2c = *(undefined4 *)(param_1 + 0x15c);
  uStack_28 = *(undefined4 *)(param_1 + 0x160);
  local_24 = *(undefined4 *)(param_1 + 0x164);
  local_20 = *(undefined1 *)(param_1 + 0x168);
  local_1f = *(undefined1 *)(param_1 + 0x169);
  local_1e = *(undefined1 *)(param_1 + 0x16a);
  local_1d = *(undefined1 *)(param_1 + 0x16b);
  local_1c = *(undefined1 *)(param_1 + 0x16c);
  local_38 = param_2;
  FUN_1803489f0(param_1,&local_78);
  local_70 = rglVarString::vftable;
  if (local_68 != 0) {
    FUN_18074b280();
  }
  local_68 = 0;
  local_58 = 0;
  local_70 = rglString_base::vftable;
  if (local_78 != (longlong *)0x0) {
    (**(code **)(*local_78 + 0x38))();
  }
  return;
}




/* FUN_18034b8d0 @ 0x18034b8d0 */

longlong * FUN_18034b8d0(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  plVar1 = (longlong *)*param_2;
  *param_1 = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  FUN_180722e70(param_1 + 1,param_2 + 1,param_3,param_4,uVar3);
  lVar2 = param_2[6];
  param_1[5] = param_2[5];
  param_1[6] = lVar2;
  *(int *)(param_1 + 7) = (int)param_2[7];
  *(undefined4 *)((longlong)param_1 + 0x3c) = *(undefined4 *)((longlong)param_2 + 0x3c);
  *(int *)(param_1 + 8) = (int)param_2[8];
  uVar3 = *(undefined8 *)((longlong)param_2 + 0x4c);
  *(undefined8 *)((longlong)param_1 + 0x44) = *(undefined8 *)((longlong)param_2 + 0x44);
  *(undefined8 *)((longlong)param_1 + 0x4c) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)((longlong)param_2 + 0x54);
  *(char *)(param_1 + 0xb) = (char)param_2[0xb];
  *(undefined1 *)((longlong)param_1 + 0x59) = *(undefined1 *)((longlong)param_2 + 0x59);
  *(undefined1 *)((longlong)param_1 + 0x5a) = *(undefined1 *)((longlong)param_2 + 0x5a);
  *(undefined1 *)((longlong)param_1 + 0x5b) = *(undefined1 *)((longlong)param_2 + 0x5b);
  *(undefined1 *)((longlong)param_1 + 0x5c) = *(undefined1 *)((longlong)param_2 + 0x5c);
  return param_1;
}




/* FUN_18034b970 @ 0x18034b970 */

void FUN_18034b970(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x298);
  if (param_2 != lVar1) {
    if (lVar1 != 0) {
      FUN_18035b8f0(lVar1,*(undefined8 *)(param_1 + 0x20));
      FUN_18035cff0(*(undefined8 *)(param_1 + 0x298),0);
    }
    smart_ptr_assign_addref(param_1 + 0x298,param_2);
    if (param_2 != 0) {
      FUN_18035cff0(*(undefined8 *)(param_1 + 0x298),param_1);
      FUN_18035b7d0(*(undefined8 *)(param_1 + 0x298),*(undefined8 *)(param_1 + 0x20));
      FUN_18034a920(param_1,0);
    }
    *(short *)(param_1 + 0x2d8) = *(short *)(param_1 + 0x2d8) + 1;
    if (*(longlong *)(param_1 + 0x170) != 0) {
      FUN_18034ba20();
    }
  }
  return;
}




/* FUN_18034ba20 @ 0x18034ba20 */

void FUN_18034ba20(longlong param_1)

{
  longlong lVar1;
  
  *(short *)(param_1 + 0x2d8) = *(short *)(param_1 + 0x2d8) + 1;
  for (lVar1 = *(longlong *)(param_1 + 0x170); lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0x170)) {
    *(short *)(lVar1 + 0x2d8) = *(short *)(lVar1 + 0x2d8) + 1;
  }
  return;
}




/* FUN_18034ba60 @ 0x18034ba60 */

void FUN_18034ba60(longlong param_1)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  *(short *)(param_1 + 0x2da) = *(short *)(param_1 + 0x2da) + 1;
  uVar1 = 0;
  uVar3 = uVar1;
  if (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0) {
    do {
      FUN_18034ba60(*(undefined8 *)(uVar1 + *(longlong *)(param_1 + 0x1d8)));
      uVar1 = uVar1 + 8;
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while ((ulonglong)(longlong)(int)uVar2 <
             (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
  }
  return;
}




/* FUN_18034bae0 @ 0x18034bae0 */

void FUN_18034bae0(longlong param_1)

{
  undefined4 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong **pplVar6;
  longlong *plVar7;
  ulonglong uVar8;
  int iVar9;
  longlong *local_80;
  longlong *plStack_78;
  longlong *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  longlong *local_40;
  longlong *local_38;
  
  *(short *)(param_1 + 0x2d8) = *(short *)(param_1 + 0x2d8) + 1;
  if (*(longlong *)(param_1 + 0x170) != 0) {
    FUN_18034ba20();
  }
  local_80 = (longlong *)0x0;
  plStack_78 = (longlong *)0x0;
  iVar9 = 0;
  local_70 = (longlong *)0x0;
  local_68 = 3;
  pplVar6 = (longlong **)FUN_18034f200(param_1,&local_40);
  plVar2 = local_80;
  plVar7 = plStack_78;
  uVar1 = local_68;
  plVar3 = local_40;
  if (&local_80 != pplVar6) {
    vector_clear_pointers(&local_80);
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    plVar2 = *pplVar6;
    *pplVar6 = local_80;
    plVar7 = pplVar6[1];
    pplVar6[1] = plStack_78;
    plVar3 = pplVar6[2];
    pplVar6[2] = local_70;
    uVar1 = *(undefined4 *)(pplVar6 + 3);
    *(undefined4 *)(pplVar6 + 3) = local_68;
    local_70 = plVar3;
    local_48 = local_68;
    plVar3 = local_40;
    plStack_78 = plVar7;
    local_80 = plVar2;
  }
  for (; local_68 = uVar1, plVar5 = plStack_78, plVar4 = local_80, local_80 = plVar2,
      plStack_78 = plVar7, plVar3 != local_38; plVar3 = plVar3 + 1) {
    if ((longlong *)*plVar3 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar3 + 0x38))();
    }
    plVar2 = local_80;
    plVar7 = plStack_78;
    uVar1 = local_68;
    plStack_78 = plVar5;
    local_80 = plVar4;
  }
  if (local_40 != (longlong *)0x0) {
    FUN_18074b280();
  }
  uVar8 = (longlong)plVar5 - (longlong)plVar4 >> 3;
  plVar7 = plVar4;
  plVar2 = plVar4;
  if (uVar8 != 0) {
    do {
      (**(code **)(*(longlong *)*plVar7 + 0x170))();
      iVar9 = iVar9 + 1;
      plVar7 = plVar7 + 1;
    } while ((ulonglong)(longlong)iVar9 < uVar8);
  }
  for (; plVar2 != plVar5; plVar2 = plVar2 + 1) {
    if ((longlong *)*plVar2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar2 + 0x38))();
    }
  }
  if (plVar4 != (longlong *)0x0) {
    FUN_18074b280(plVar4);
  }
  return;
}




/* FUN_18034bca0 @ 0x18034bca0 */

ulonglong FUN_18034bca0(longlong param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  char cVar10;
  char *pcVar11;
  
  iVar2 = *(int *)(param_1 + 0xe0);
  uVar4 = 0xffffffffffffffff;
  do {
    uVar4 = uVar4 + 1;
  } while (param_2[uVar4] != '\0');
  iVar3 = (int)uVar4;
  if ((0 < iVar3) && (0 < iVar2)) {
    iVar7 = 0;
    if (-1 < iVar2 - iVar3) {
      lVar9 = 0;
      uVar8 = (ulonglong)iVar3;
      do {
        if ((lVar9 == 0) || (*(char *)(*(longlong *)(param_1 + 0xd8) + -1 + lVar9) == ' ')) {
          iVar6 = 0;
          uVar4 = 0;
          if (0 < (longlong)uVar8) {
            pcVar11 = param_2;
            do {
              cVar5 = pcVar11[(lVar9 - (longlong)param_2) + *(longlong *)(param_1 + 0xd8)];
              cVar1 = *pcVar11;
              cVar10 = cVar5 + ' ';
              if (0x19 < (byte)(cVar5 + 0xbfU)) {
                cVar10 = cVar5;
              }
              cVar5 = cVar1 + ' ';
              if (0x19 < (byte)(cVar1 + 0xbfU)) {
                cVar5 = cVar1;
              }
              if (cVar10 != cVar5) break;
              iVar6 = iVar6 + 1;
              uVar4 = uVar4 + 1;
              pcVar11 = pcVar11 + 1;
            } while ((longlong)uVar4 < (longlong)uVar8);
          }
          if ((uVar4 == uVar8) &&
             ((iVar6 + iVar7 == iVar2 ||
              (*(char *)(*(longlong *)(param_1 + 0xd8) + lVar9 + uVar4) == ' ')))) {
            return CONCAT71((int7)(uVar4 >> 8),1);
          }
        }
        iVar7 = iVar7 + 1;
        lVar9 = lVar9 + 1;
      } while (lVar9 <= iVar2 - iVar3);
    }
  }
  return uVar4 & 0xffffffffffffff00;
}




/* FUN_18034bdf0 @ 0x18034bdf0 */

undefined8 FUN_18034bdf0(longlong param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  char *pcVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  undefined **local_70;
  undefined1 *local_68;
  undefined4 local_58;
  undefined8 *local_50 [4];
  longlong *local_30;
  
  uVar10 = 0;
  do {
    uVar3 = *(uint *)(param_1 + 0xe0);
    if (uVar10 < uVar3) {
      pcVar8 = (char *)(*(longlong *)(param_1 + 0xd8) + (longlong)(int)uVar10);
      uVar11 = uVar10;
      do {
        if (*pcVar8 == ' ') {
          if (uVar11 != 0xffffffff) goto LAB_18034be69;
          break;
        }
        uVar11 = uVar11 + 1;
        pcVar8 = pcVar8 + 1;
      } while (uVar11 < uVar3);
    }
    uVar11 = uVar3;
LAB_18034be69:
    if ((int)uVar11 <= (int)uVar10) {
      return 0;
    }
    FUN_1807250f0(param_1 + 0xd0,&local_70,uVar10,uVar11);
    puVar7 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar7 = *(undefined1 **)(param_2 + 8);
    }
    FUN_180546de0(local_50,puVar7);
    puVar7 = &DAT_180a6d643;
    if (local_68 != (undefined1 *)0x0) {
      puVar7 = local_68;
    }
    lVar9 = -1;
    do {
      lVar9 = lVar9 + 1;
    } while (puVar7[lVar9] != '\0');
    cVar5 = FUN_180725370(puVar7,puVar7 + lVar9);
    if (local_50[0] != (undefined8 *)0x0) {
      LOCK();
      piVar1 = (int *)((longlong)local_50[0] + 0x2c);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      puVar6 = local_50[0];
      if (iVar2 == 1) {
        while (puVar6 != (undefined8 *)0x0) {
          puVar4 = (undefined8 *)puVar6[2];
          puVar6[2] = 0;
          (**(code **)*puVar6)(puVar6,1);
          puVar6 = puVar4;
        }
      }
    }
    local_50[0] = (undefined8 *)0x0;
    if ((local_30 != (longlong *)0x0) &&
       (puVar6 = (undefined8 *)(**(code **)(*local_30 + 0x10))(), puVar6 != (undefined8 *)0x0)) {
      (**(code **)*puVar6)(puVar6,1);
    }
    if (cVar5 != '\0') {
      local_70 = rglVarString::vftable;
      if (local_68 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      return 1;
    }
    uVar10 = uVar11 + 1;
    local_70 = rglVarString::vftable;
    if (local_68 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_68 = (undefined1 *)0x0;
    local_58 = 0;
    local_70 = rglString_base::vftable;
  } while( true );
}




/* FUN_18034bfe0 @ 0x18034bfe0 */

void FUN_18034bfe0(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 1) {
    if ((longlong *)*plVar2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar2 + 0x38))();
    }
  }
  return;
}




/* FUN_18034c030 @ 0x18034c030 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18034c030(longlong param_1,float *param_2,float *param_3)

{
  longlong lVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined1 local_b8 [16];
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  
  local_78 = 0;
  local_88 = _DAT_180b28620;
  uStack_84 = _UNK_180b28624;
  uStack_80 = _UNK_180b28628;
  uStack_7c = _UNK_180b2862c;
  pfVar2 = (float *)FUN_1801f0e40(param_1 + 0x70,&local_c8,param_2);
  fVar7 = *pfVar2;
  fVar6 = pfVar2[1];
  fVar8 = pfVar2[2];
  fVar4 = fVar7;
  if (DAT_180b27570 <= fVar7) {
    fVar4 = DAT_180b27570;
  }
  fVar3 = fVar6;
  if (DAT_180b27570 <= fVar6) {
    fVar3 = DAT_180b27570;
  }
  fVar5 = fVar8;
  if (DAT_180b27570 <= fVar8) {
    fVar5 = DAT_180b27570;
  }
  if (fVar7 <= DAT_180b277c4) {
    fVar7 = DAT_180b277c4;
  }
  if (fVar6 <= DAT_180b277c4) {
    fVar6 = DAT_180b277c4;
  }
  if (fVar8 <= DAT_180b277c4) {
    fVar8 = DAT_180b277c4;
  }
  pfVar2 = (float *)FUN_1801f0e40(param_1 + 0x70,&local_c8,param_3);
  local_c8 = *param_2;
  fStack_c4 = param_2[1];
  if (*pfVar2 <= fVar4) {
    fVar4 = *pfVar2;
  }
  if (pfVar2[1] <= fVar3) {
    fVar3 = pfVar2[1];
  }
  if (pfVar2[2] <= fVar5) {
    fVar5 = pfVar2[2];
  }
  if (fVar7 <= *pfVar2) {
    fVar7 = *pfVar2;
  }
  if (fVar6 <= pfVar2[1]) {
    fVar6 = pfVar2[1];
  }
  if (fVar8 <= pfVar2[2]) {
    fVar8 = pfVar2[2];
  }
  fStack_c0 = param_3[2];
  uStack_bc = 0x7f7fffff;
  pfVar2 = (float *)FUN_1801f0e40(param_1 + 0x70,local_b8,&local_c8);
  local_c8 = *param_2;
  fStack_c4 = param_3[1];
  fStack_c0 = param_2[2];
  if (*pfVar2 <= fVar4) {
    fVar4 = *pfVar2;
  }
  if (pfVar2[1] <= fVar3) {
    fVar3 = pfVar2[1];
  }
  if (pfVar2[2] <= fVar5) {
    fVar5 = pfVar2[2];
  }
  if (fVar7 <= *pfVar2) {
    fVar7 = *pfVar2;
  }
  if (fVar6 <= pfVar2[1]) {
    fVar6 = pfVar2[1];
  }
  if (fVar8 <= pfVar2[2]) {
    fVar8 = pfVar2[2];
  }
  uStack_bc = 0x7f7fffff;
  pfVar2 = (float *)FUN_1801f0e40(param_1 + 0x70,local_b8,&local_c8);
  local_c8 = *param_3;
  fStack_c4 = param_2[1];
  fStack_c0 = param_2[2];
  if (*pfVar2 <= fVar4) {
    fVar4 = *pfVar2;
  }
  if (pfVar2[1] <= fVar3) {
    fVar3 = pfVar2[1];
  }
  if (pfVar2[2] <= fVar5) {
    fVar5 = pfVar2[2];
  }
  if (fVar7 <= *pfVar2) {
    fVar7 = *pfVar2;
  }
  if (fVar6 <= pfVar2[1]) {
    fVar6 = pfVar2[1];
  }
  if (fVar8 <= pfVar2[2]) {
    fVar8 = pfVar2[2];
  }
  uStack_bc = 0x7f7fffff;
  pfVar2 = (float *)FUN_1801f0e40(param_1 + 0x70,local_b8,&local_c8);
  local_c8 = *param_3;
  fStack_c4 = param_3[1];
  fStack_c0 = param_2[2];
  if (*pfVar2 <= fVar4) {
    fVar4 = *pfVar2;
  }
  if (pfVar2[1] <= fVar3) {
    fVar3 = pfVar2[1];
  }
  if (pfVar2[2] <= fVar5) {
    fVar5 = pfVar2[2];
  }
  if (fVar7 <= *pfVar2) {
    fVar7 = *pfVar2;
  }
  if (fVar6 <= pfVar2[1]) {
    fVar6 = pfVar2[1];
  }
  if (fVar8 <= pfVar2[2]) {
    fVar8 = pfVar2[2];
  }
  uStack_bc = 0x7f7fffff;
  pfVar2 = (float *)FUN_1801f0e40(param_1 + 0x70,local_b8,&local_c8);
  local_c8 = *param_3;
  fStack_c4 = param_2[1];
  fStack_c0 = param_3[2];
  if (*pfVar2 <= fVar4) {
    fVar4 = *pfVar2;
  }
  if (pfVar2[1] <= fVar3) {
    fVar3 = pfVar2[1];
  }
  if (pfVar2[2] <= fVar5) {
    fVar5 = pfVar2[2];
  }
  if (fVar7 <= *pfVar2) {
    fVar7 = *pfVar2;
  }
  if (fVar6 <= pfVar2[1]) {
    fVar6 = pfVar2[1];
  }
  if (fVar8 <= pfVar2[2]) {
    fVar8 = pfVar2[2];
  }
  uStack_bc = 0x7f7fffff;
  pfVar2 = (float *)FUN_1801f0e40(param_1 + 0x70,local_b8,&local_c8);
  local_c8 = *param_2;
  fStack_c4 = param_3[1];
  fStack_c0 = param_3[2];
  if (*pfVar2 <= fVar4) {
    fVar4 = *pfVar2;
  }
  if (pfVar2[1] <= fVar3) {
    fVar3 = pfVar2[1];
  }
  if (pfVar2[2] <= fVar5) {
    fVar5 = pfVar2[2];
  }
  if (fVar7 <= *pfVar2) {
    fVar7 = *pfVar2;
  }
  if (fVar6 <= pfVar2[1]) {
    fVar6 = pfVar2[1];
  }
  if (fVar8 <= pfVar2[2]) {
    fVar8 = pfVar2[2];
  }
  uStack_bc = 0x7f7fffff;
  pfVar2 = (float *)FUN_1801f0e40(param_1 + 0x70,local_b8,&local_c8);
  local_c8 = fVar4;
  if (*pfVar2 <= fVar4) {
    local_c8 = *pfVar2;
  }
  fStack_c4 = fVar3;
  if (pfVar2[1] <= fVar3) {
    fStack_c4 = pfVar2[1];
  }
  fStack_c0 = fVar5;
  if (pfVar2[2] <= fVar5) {
    fStack_c0 = pfVar2[2];
  }
  local_98 = fVar7;
  if (fVar7 <= *pfVar2) {
    local_98 = *pfVar2;
  }
  fStack_94 = fVar6;
  if (fVar6 <= pfVar2[1]) {
    fStack_94 = pfVar2[1];
  }
  fStack_90 = fVar8;
  if (fVar8 <= pfVar2[2]) {
    fStack_90 = pfVar2[2];
  }
  uStack_9c = uStack_bc;
  uStack_8c = uStack_bc;
  local_a8 = local_c8;
  fStack_a4 = fStack_c4;
  fStack_a0 = fStack_c0;
  aabb_compute_bounding_sphere(&local_a8);
  lVar1 = *(longlong *)(param_1 + 0x28);
  *(ulonglong *)(lVar1 + 0xf8) = CONCAT44(fStack_a4,local_a8);
  *(ulonglong *)(lVar1 + 0x100) = CONCAT44(uStack_9c,fStack_a0);
  *(float *)(lVar1 + 0x108) = local_98;
  *(float *)(lVar1 + 0x10c) = fStack_94;
  *(float *)(lVar1 + 0x110) = fStack_90;
  *(undefined4 *)(lVar1 + 0x114) = uStack_8c;
  *(undefined4 *)(lVar1 + 0x118) = local_88;
  *(undefined4 *)(lVar1 + 0x11c) = uStack_84;
  *(undefined4 *)(lVar1 + 0x120) = uStack_80;
  *(undefined4 *)(lVar1 + 0x124) = uStack_7c;
  *(undefined4 *)(lVar1 + 0x128) = local_78;
  *(short *)(param_1 + 0x2da) = *(short *)(param_1 + 0x2da) + 1;
  *(undefined2 *)(param_1 + 0x2d8) = *(undefined2 *)(param_1 + 0x2dc);
  FUN_1801f0960(param_1);
  return;
}




/* FUN_18034c3f0 @ 0x18034c3f0 */

ulonglong FUN_18034c3f0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong *plVar14;
  uint uVar15;
  
  uVar10 = 0;
  uVar8 = *(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 3;
  uVar7 = uVar10;
  uVar9 = uVar10;
  if (uVar8 != 0) {
    do {
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xf0) + uVar9 * 8);
      iVar3 = (**(code **)(*plVar1 + 0xa0))(plVar1);
      if (iVar3 == 0) {
        plVar5 = (longlong *)plVar1[7];
        uVar6 = plVar1[8] - (longlong)plVar5 >> 4;
        uVar7 = (ulonglong)(uint)((int)uVar7 + (int)uVar6);
        uVar13 = uVar10;
        if (uVar6 != 0) {
          do {
            lVar4 = *plVar5;
            plVar5 = plVar5 + 2;
            uVar15 = (uint)uVar7 + 1;
            if ((*(uint *)(*(longlong *)(lVar4 + 0x1b8) + 0x138) >> 0x12 & 1) == 0) {
              uVar15 = (uint)uVar7;
            }
            uVar12 = (int)uVar13 + 1;
            uVar7 = (ulonglong)uVar15;
            uVar13 = (ulonglong)uVar12;
          } while ((ulonglong)(longlong)(int)uVar12 < uVar6);
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar8);
  }
  if ((param_2 != 0) && (lVar4 = FUN_18042c130(param_2,param_1), lVar4 != 0)) {
    plVar1 = *(longlong **)(lVar4 + 8);
    lVar11 = *plVar1;
    plVar5 = plVar1;
    if (lVar11 == 0) {
      lVar11 = plVar1[1];
      while (plVar5 = plVar5 + 1, lVar11 == 0) {
        lVar11 = plVar5[1];
      }
    }
    while (lVar11 != plVar1[*(longlong *)(lVar4 + 0x10)]) {
      plVar14 = *(longlong **)(**(longlong **)(lVar11 + 8) + 0x38);
      uVar8 = *(longlong *)(**(longlong **)(lVar11 + 8) + 0x40) - (longlong)plVar14 >> 4;
      uVar7 = (ulonglong)(uint)((int)uVar7 + (int)uVar8);
      uVar9 = uVar10;
      if (uVar8 != 0) {
        do {
          lVar2 = *plVar14;
          plVar14 = plVar14 + 2;
          uVar15 = (uint)uVar7 + 1;
          if ((*(uint *)(*(longlong *)(lVar2 + 0x1b8) + 0x138) >> 0x12 & 1) == 0) {
            uVar15 = (uint)uVar7;
          }
          uVar12 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar12;
          uVar7 = (ulonglong)uVar15;
        } while ((ulonglong)(longlong)(int)uVar12 < uVar8);
      }
      lVar11 = *(longlong *)(lVar11 + 0x10);
      while (lVar11 == 0) {
        plVar14 = plVar5 + 1;
        plVar5 = plVar5 + 1;
        lVar11 = *plVar14;
      }
    }
  }
  uVar9 = uVar10;
  if (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0) {
    do {
      iVar3 = FUN_18034c3f0(*(undefined8 *)(uVar10 + *(longlong *)(param_1 + 0x1d8)),param_2);
      uVar10 = uVar10 + 8;
      uVar15 = (int)uVar9 + 1;
      uVar7 = (ulonglong)(uint)((int)uVar7 + iVar3);
      uVar9 = (ulonglong)uVar15;
    } while ((ulonglong)(longlong)(int)uVar15 <
             (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
  }
  return uVar7;
}




/* FUN_18034c600 @ 0x18034c600 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18034c600(longlong param_1,longlong param_2,char param_3,undefined1 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined1 uVar3;
  char cVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined1 auStack_1908 [32];
  undefined4 local_18e8;
  undefined1 local_18d8;
  longlong local_18d0;
  undefined8 local_18c8;
  undefined1 *local_18c0;
  undefined1 local_18b8 [32];
  undefined1 local_1898 [2064];
  longlong *local_1088;
  longlong *plStack_1080;
  undefined8 local_1078;
  undefined1 local_1070 [2048];
  undefined8 local_870;
  longlong *local_868;
  longlong *plStack_860;
  undefined8 local_858;
  undefined1 local_850 [2048];
  undefined8 local_50;
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x18034c61e;
  local_18c8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1908;
  if (*(longlong *)(param_2 + 0x220) - *(longlong *)(param_2 + 0x218) >> 3 != 0) {
    local_1088 = (longlong *)0x0;
    plStack_1080 = (longlong *)0x0;
    uVar9 = 0;
    local_1078 = 0;
    local_18d8 = param_4;
    local_18d0 = param_2;
    memcpy(local_1070,local_1898,0x800);
    local_870 = 0;
    FUN_180351f50(&local_1088);
    FUN_180352f00(&local_1088,plStack_1080,*(undefined8 *)(param_2 + 0x218),
                  *(undefined8 *)(param_2 + 0x220));
    uVar3 = local_18d8;
    uVar8 = uVar9;
    uVar11 = uVar9;
    if ((longlong)plStack_1080 - (longlong)local_1088 >> 3 != 0) {
      do {
        local_18c0 = local_18b8;
        uVar5 = FUN_180722e70(local_18b8,
                              *(longlong *)(*(longlong *)(uVar11 + (longlong)local_1088) + 0x10) + 8
                             );
        local_18e8 = 0xffffffff;
        plVar6 = (longlong *)FUN_1803d63f0(param_1,uVar5,param_3,uVar3);
        if (plVar6 != (longlong *)0x0) {
          (**(code **)(*plVar6 + 0x28))(plVar6);
          (**(code **)(*plVar6 + 0x38))(plVar6);
        }
        uVar10 = (int)uVar8 + 1;
        param_2 = local_18d0;
        uVar8 = (ulonglong)uVar10;
        uVar11 = uVar11 + 8;
      } while ((ulonglong)(longlong)(int)uVar10 <
               (ulonglong)((longlong)plStack_1080 - (longlong)local_1088 >> 3));
    }
    if ((*(longlong *)(param_1 + 0x20) == 0) || (param_3 == '\0')) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    local_868 = (longlong *)0x0;
    plStack_860 = (longlong *)0x0;
    local_858 = 0;
    memcpy(local_850,local_1898,0x800);
    local_50 = 0;
    FUN_180351f50(&local_868);
    FUN_180352f00(&local_868,plStack_860,*(undefined8 *)(param_2 + 0x218),
                  *(undefined8 *)(param_2 + 0x220));
    uVar8 = uVar9;
    uVar11 = uVar9;
    plVar6 = local_868;
    plVar1 = plStack_860;
    if (*(longlong *)(param_2 + 0x220) - *(longlong *)(param_2 + 0x218) >> 3 != 0) {
      do {
        plVar6 = *(longlong **)(uVar8 + *(longlong *)(param_1 + 0x218));
        (**(code **)(*plVar6 + 0x118))(plVar6,*(undefined8 *)(uVar8 + (longlong)local_868),uVar5);
        uVar10 = (int)uVar11 + 1;
        uVar8 = uVar8 + 8;
        uVar11 = (ulonglong)uVar10;
        plVar6 = local_868;
        plVar1 = plStack_860;
      } while ((ulonglong)(longlong)(int)uVar10 <
               (ulonglong)(*(longlong *)(param_2 + 0x220) - *(longlong *)(param_2 + 0x218) >> 3));
    }
    for (; plVar2 = plStack_860, plVar6 != plStack_860; plVar6 = plVar6 + 1) {
      plStack_860 = plVar1;
      if ((longlong *)*plVar6 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar6 + 0x38))();
      }
      plVar1 = plStack_860;
      plStack_860 = plVar2;
    }
    lVar7 = *(longlong *)(param_1 + 0x218);
    uVar8 = uVar9;
    uVar11 = uVar9;
    plStack_860 = plVar1;
    plVar6 = local_1088;
    plVar2 = plStack_1080;
    if (*(longlong *)(param_1 + 0x220) - lVar7 >> 3 != 0) {
      do {
        cVar4 = (**(code **)(**(longlong **)(lVar7 + uVar8) + 0x158))();
        plVar6 = local_1088;
        plVar2 = plStack_1080;
        if (cVar4 != '\0') {
          *(undefined1 *)(param_1 + 0x30c) = 1;
          uVar8 = uVar9;
          if (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0) {
            do {
              FUN_180342790(*(undefined8 *)(uVar8 + *(longlong *)(param_1 + 0x1d8)),1);
              uVar10 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar10;
              uVar8 = uVar8 + 8;
              plVar6 = local_1088;
              plVar2 = plStack_1080;
            } while ((ulonglong)(longlong)(int)uVar10 <
                     (ulonglong)
                     (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
          }
          break;
        }
        uVar10 = (int)uVar11 + 1;
        lVar7 = *(longlong *)(param_1 + 0x218);
        uVar8 = uVar8 + 8;
        uVar11 = (ulonglong)uVar10;
      } while ((ulonglong)(longlong)(int)uVar10 <
               (ulonglong)(*(longlong *)(param_1 + 0x220) - lVar7 >> 3));
    }
    for (; plVar1 = plStack_1080, plVar6 != plStack_1080; plVar6 = plVar6 + 1) {
      plStack_1080 = plVar2;
      if ((longlong *)*plVar6 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar6 + 0x38))();
      }
      plVar2 = plStack_1080;
      plStack_1080 = plVar1;
    }
  }
  return;
}




/* FUN_18034c9b0 @ 0x18034c9b0 */

void FUN_18034c9b0(longlong param_1,char param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  
  uVar4 = 0;
  iVar1 = (int)(*(longlong *)(param_1 + 0x200) - *(longlong *)(param_1 + 0x1f8) >> 3);
  uVar3 = uVar4;
  if (0 < iVar1) {
    do {
      iVar2 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x1f8) + uVar3 * 8) + 0xa0))();
      if (iVar2 == 4) {
        *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x1f8) + uVar3 * 8) + 0x159) = 1;
      }
      uVar3 = uVar3 + 1;
    } while ((longlong)uVar3 < (longlong)iVar1);
  }
  if ((param_2 != '\0') &&
     (uVar3 = uVar4, *(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0)) {
    do {
      FUN_18034c9b0(*(undefined8 *)(*(longlong *)(param_1 + 0x1d8) + uVar4),param_2);
      uVar4 = uVar4 + 8;
      uVar5 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar5;
    } while ((ulonglong)(longlong)(int)uVar5 <
             (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
  }
  return;
}




/* FUN_18034caa0 @ 0x18034caa0 */

void FUN_18034caa0(longlong param_1,char param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  
  uVar4 = 0;
  iVar1 = (int)(*(longlong *)(param_1 + 0x200) - *(longlong *)(param_1 + 0x1f8) >> 3);
  uVar3 = uVar4;
  if (0 < iVar1) {
    do {
      iVar2 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x1f8) + uVar3 * 8) + 0xa0))();
      if (iVar2 == 4) {
        FUN_1802f3c70(*(undefined8 *)(*(longlong *)(param_1 + 0x1f8) + uVar3 * 8));
      }
      uVar3 = uVar3 + 1;
    } while ((longlong)uVar3 < (longlong)iVar1);
  }
  if ((param_2 != '\0') &&
     (uVar3 = uVar4, *(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0)) {
    do {
      FUN_18034caa0(*(undefined8 *)(uVar4 + *(longlong *)(param_1 + 0x1d8)),param_2);
      uVar4 = uVar4 + 8;
      uVar5 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar5;
    } while ((ulonglong)(longlong)(int)uVar5 <
             (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
  }
  return;
}




/* FUN_18034cb90 @ 0x18034cb90 */

void FUN_18034cb90(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  lVar5 = *(longlong *)(param_1 + 0x2a0);
  lVar3 = lVar5;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
    plVar1 = *(longlong **)(param_1 + 0x2a0);
    *(longlong **)(param_1 + 0x2a0) = param_2;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    FUN_180722f70(param_1 + 600,*(longlong *)(param_1 + 0x2a0) + 0x2b0);
    lVar3 = *(longlong *)(param_1 + 0x2a0);
  }
  if ((lVar5 != lVar3) &&
     (iVar2 = (int)(*(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 3), 0 < iVar2))
  {
    lVar5 = 0;
    do {
      lVar3 = *(longlong *)(param_1 + 0x2a0);
      if (lVar3 == 0) {
        lVar4 = 0;
      }
      else if (((*(byte *)(lVar3 + 0x311) & 1) == 0) ||
              (lVar4 = *(longlong *)(*(longlong *)(lVar3 + 0xb0) + lVar5 * 8), lVar4 == 0)) {
        lVar4 = *(longlong *)(*(longlong *)(lVar3 + 0xf0) + lVar5 * 8);
      }
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xf0) + lVar5 * 8);
      (**(code **)(*plVar1 + 0x90))(plVar1,lVar4,param_3,param_4,uVar6);
      lVar5 = lVar5 + 1;
    } while (lVar5 < iVar2);
  }
  return;
}




/* FUN_18034cc90 @ 0x18034cc90 */

void FUN_18034cc90(longlong param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 0x1d8);
  uVar2 = 0;
  uVar4 = uVar2;
  if (*(longlong *)(param_1 + 0x1e0) - lVar5 >> 3 != 0) {
    do {
      lVar1 = *(longlong *)(uVar2 + *(longlong *)(param_2 + 0x1d8));
      if (((*(uint *)(lVar1 + 0x2d4) >> 0x11 & 1) == 0) && (*(longlong *)(lVar1 + 0x2a0) != 0)) {
        FUN_18034cc90(*(undefined8 *)(uVar2 + lVar5));
      }
      lVar5 = *(longlong *)(param_1 + 0x1d8);
      uVar3 = (int)uVar4 + 1;
      uVar2 = uVar2 + 8;
      uVar4 = (ulonglong)uVar3;
    } while ((ulonglong)(longlong)(int)uVar3 <
             (ulonglong)(*(longlong *)(param_1 + 0x1e0) - lVar5 >> 3));
  }
  FUN_18034cb90(param_1,*(undefined8 *)(param_2 + 0x2a0));
  return;
}




/* FUN_18034cd50 @ 0x18034cd50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18034cd50(longlong param_1,longlong param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  longlong **pplVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  longlong lVar15;
  longlong lVar16;
  uint uVar17;
  longlong lVar19;
  char cVar20;
  undefined1 auStack_e8 [32];
  longlong *local_c8;
  longlong **local_c0;
  longlong *local_b8;
  longlong local_b0;
  longlong local_a8;
  undefined8 local_a0;
  longlong **local_98;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uVar18;
  
  if (param_2 != 0) {
    local_a0 = 0xfffffffffffffffe;
    local_48 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
    plVar6 = *(longlong **)(param_2 + 0x250);
    uVar18 = 0;
    uVar13 = uVar18;
    local_b0 = param_1;
    local_a8 = param_2;
    if (plVar6 != (longlong *)0x0) {
      uVar13 = (**(code **)(*plVar6 + 0x58))(plVar6,*(undefined8 *)(param_2 + 0x248));
    }
    FUN_180347e80(param_1,*(undefined8 *)(param_2 + 0x248),uVar13);
    lVar15 = *(longlong *)(param_2 + 0x1e8);
    if (*(longlong *)(param_2 + 0x1f0) - lVar15 >> 3 != 0) {
      local_c0 = &local_c8;
      uVar13 = uVar18;
      do {
        (**(code **)(**(longlong **)(uVar13 + lVar15) + 0xb8))
                  (*(longlong **)(uVar13 + lVar15),&local_b8);
        uVar7 = *(undefined8 *)(param_1 + 0x298);
        local_98 = &local_c8;
        local_c8 = local_b8;
        if (local_b8 != (longlong *)0x0) {
          (**(code **)(*local_b8 + 0x28))();
        }
        FUN_18035b0c0(uVar7,local_c8);
        if (local_c8 != (longlong *)0x0) {
          (**(code **)(*local_c8 + 0x38))();
        }
        if (local_b8 != (longlong *)0x0) {
          (**(code **)(*local_b8 + 0x38))();
        }
        uVar17 = (int)uVar18 + 1;
        uVar18 = (ulonglong)uVar17;
        uVar13 = uVar13 + 8;
        lVar15 = *(longlong *)(param_2 + 0x1e8);
      } while ((ulonglong)(longlong)(int)uVar17 <
               (ulonglong)(*(longlong *)(param_2 + 0x1f0) - lVar15 >> 3));
    }
    cVar20 = '\0';
    if ('\0' < *(char *)(param_2 + 0x20)) {
      do {
        lVar12 = local_b0;
        uVar18 = 0;
        lVar19 = (longlong)cVar20 * 0x100;
        lVar15 = *(longlong *)(param_2 + 0x18);
        lVar16 = *(longlong *)(lVar19 + 0xb0 + lVar15);
        uVar13 = uVar18;
        if (*(longlong *)(lVar19 + 0xb8 + lVar15) - lVar16 >> 3 != 0) {
          do {
            (**(code **)(**(longlong **)(uVar13 + lVar16) + 0xb8))
                      (*(longlong **)(uVar13 + lVar16),&local_c0);
            pplVar11 = local_c0;
            uVar7 = *(undefined8 *)(lVar12 + 0x298);
            uVar14 = (*(code *)(*local_c0)[0x2d])(local_c0);
            FUN_18035af00(uVar7,cVar20,pplVar11,uVar14);
            if (local_c0 != (longlong **)0x0) {
              (*(code *)(*local_c0)[7])();
            }
            uVar17 = (int)uVar18 + 1;
            uVar18 = (ulonglong)uVar17;
            lVar16 = *(longlong *)(lVar19 + 0xb0 + lVar15);
            param_2 = local_a8;
            param_1 = local_b0;
            uVar13 = uVar13 + 8;
          } while ((ulonglong)(longlong)(int)uVar17 <
                   (ulonglong)(*(longlong *)(lVar19 + 0xb8 + lVar15) - lVar16 >> 3));
        }
        lVar16 = *(longlong *)(*(longlong *)(param_1 + 0x298) + 0x18);
        puVar2 = (undefined8 *)(lVar19 + 0x30 + lVar15);
        uVar7 = puVar2[1];
        puVar3 = (undefined8 *)(lVar19 + 0x30 + lVar16);
        *puVar3 = *puVar2;
        puVar3[1] = uVar7;
        puVar2 = (undefined8 *)(lVar19 + 0x40 + lVar15);
        uVar7 = puVar2[1];
        puVar3 = (undefined8 *)(lVar19 + 0x40 + lVar16);
        *puVar3 = *puVar2;
        puVar3[1] = uVar7;
        *(undefined4 *)(lVar19 + 0x4c + lVar16) = 0x3f800000;
        do {
          LOCK();
          puVar1 = (uint *)(lVar19 + lVar15);
          uVar17 = *puVar1;
          *puVar1 = *puVar1 | 1;
          UNLOCK();
        } while ((uVar17 & 1) != 0);
        puVar2 = (undefined8 *)(lVar19 + 4 + lVar15);
        local_88 = *puVar2;
        uStack_80 = puVar2[1];
        puVar2 = (undefined8 *)(lVar19 + 0x14 + lVar15);
        local_78 = *puVar2;
        uStack_70 = puVar2[1];
        *(undefined4 *)(lVar19 + lVar15) = 0;
        do {
          LOCK();
          puVar1 = (uint *)(lVar19 + lVar16);
          uVar17 = *puVar1;
          *puVar1 = *puVar1 | 1;
          UNLOCK();
        } while ((uVar17 & 1) != 0);
        puVar2 = (undefined8 *)(lVar19 + 4 + lVar16);
        *puVar2 = local_88;
        puVar2[1] = uStack_80;
        puVar2 = (undefined8 *)(lVar19 + 0x14 + lVar16);
        *puVar2 = local_78;
        puVar2[1] = uStack_70;
        *(undefined4 *)(lVar19 + lVar16) = 0;
        puVar2 = (undefined8 *)(lVar19 + 0x60 + lVar15);
        uVar7 = puVar2[1];
        puVar3 = (undefined8 *)(lVar19 + 0x60 + lVar16);
        *puVar3 = *puVar2;
        puVar3[1] = uVar7;
        puVar2 = (undefined8 *)(lVar19 + 0x70 + lVar15);
        uVar7 = puVar2[1];
        puVar3 = (undefined8 *)(lVar19 + 0x70 + lVar16);
        *puVar3 = *puVar2;
        puVar3[1] = uVar7;
        puVar4 = (undefined4 *)(lVar19 + 0x80 + lVar15);
        uVar8 = puVar4[1];
        uVar9 = puVar4[2];
        uVar10 = puVar4[3];
        puVar5 = (undefined4 *)(lVar19 + 0x80 + lVar16);
        *puVar5 = *puVar4;
        puVar5[1] = uVar8;
        puVar5[2] = uVar9;
        puVar5[3] = uVar10;
        puVar2 = (undefined8 *)(lVar19 + 0x90 + lVar15);
        uVar7 = puVar2[1];
        puVar3 = (undefined8 *)(lVar19 + 0x90 + lVar16);
        *puVar3 = *puVar2;
        puVar3[1] = uVar7;
        cVar20 = cVar20 + '\x01';
        local_68 = local_88;
        uStack_60 = uStack_80;
        local_58 = local_78;
        uStack_50 = uStack_70;
      } while (cVar20 < *(char *)(param_2 + 0x20));
    }
  }
  return;
}




/* FUN_18034d050 @ 0x18034d050 */

undefined8 FUN_18034d050(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *_Dst;
  void *pvVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  
  if (*param_2 != 0) {
    plVar6 = *(longlong **)(param_1 + 0x220);
    _Dst = (longlong *)0x0;
    lVar8 = 1;
    if (plVar6 < *(longlong **)(param_1 + 0x228)) {
      *(longlong **)(param_1 + 0x220) = plVar6 + 1;
      plVar5 = (longlong *)*param_2;
      *plVar6 = (longlong)plVar5;
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x28))();
      }
    }
    else {
      plVar5 = *(longlong **)(param_1 + 0x218);
      lVar3 = (longlong)plVar6 - (longlong)plVar5 >> 3;
      lVar7 = lVar8;
      if ((lVar3 == 0) || (lVar7 = lVar3 * 2, plVar2 = _Dst, plVar9 = _Dst, lVar7 != 0)) {
        plVar2 = (longlong *)
                 crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 8,*(undefined1 *)(param_1 + 0x230),param_4,
                               0xfffffffffffffffe);
        plVar6 = *(longlong **)(param_1 + 0x220);
        plVar5 = *(longlong **)(param_1 + 0x218);
        plVar9 = plVar2;
      }
      for (; plVar5 != plVar6; plVar5 = plVar5 + 1) {
        *plVar2 = *plVar5;
        *plVar5 = 0;
        plVar2 = plVar2 + 1;
      }
      plVar6 = (longlong *)*param_2;
      *plVar2 = (longlong)plVar6;
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x28))();
      }
      plVar6 = *(longlong **)(param_1 + 0x220);
      plVar5 = *(longlong **)(param_1 + 0x218);
      if (plVar5 != plVar6) {
        do {
          if ((longlong *)*plVar5 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar5 + 0x38))();
          }
          plVar5 = plVar5 + 1;
        } while (plVar5 != plVar6);
        plVar5 = *(longlong **)(param_1 + 0x218);
      }
      if (plVar5 != (longlong *)0x0) {
        FUN_18074b280(plVar5);
      }
      *(longlong **)(param_1 + 0x218) = plVar9;
      *(longlong **)(param_1 + 0x220) = plVar2 + 1;
      *(longlong **)(param_1 + 0x228) = plVar9 + lVar7;
    }
    cVar1 = (**(code **)(*(longlong *)*param_2 + 0x110))();
    if (cVar1 != '\0') {
      lVar7 = *param_2;
      plVar6 = *(longlong **)(param_1 + 0x240);
      if (plVar6 < *(longlong **)(param_1 + 0x248)) {
        *(longlong **)(param_1 + 0x240) = plVar6 + 1;
        *plVar6 = lVar7;
      }
      else {
        plVar5 = *(longlong **)(param_1 + 0x238);
        lVar3 = (longlong)plVar6 - (longlong)plVar5 >> 3;
        if ((lVar3 == 0) || (lVar8 = lVar3 * 2, lVar8 != 0)) {
          _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 8,*(undefined1 *)(param_1 + 0x250))
          ;
          plVar6 = *(longlong **)(param_1 + 0x240);
          plVar5 = *(longlong **)(param_1 + 0x238);
        }
        plVar2 = _Dst;
        if (plVar5 != plVar6) {
          pvVar4 = memmove(_Dst,plVar5,(longlong)plVar6 - (longlong)plVar5);
          plVar2 = (longlong *)((longlong)pvVar4 + ((longlong)plVar6 - (longlong)plVar5 >> 3) * 8);
        }
        *plVar2 = lVar7;
        if (*(longlong *)(param_1 + 0x238) != 0) {
          FUN_18074b280();
        }
        *(longlong **)(param_1 + 0x238) = _Dst;
        *(longlong **)(param_1 + 0x240) = plVar2 + 1;
        *(longlong **)(param_1 + 0x248) = _Dst + lVar8;
      }
    }
    cVar1 = (**(code **)(*(longlong *)*param_2 + 0x158))();
    if (cVar1 != '\0') {
      FUN_180342790(param_1,1);
    }
    (**(code **)(*(longlong *)*param_2 + 0x188))((longlong *)*param_2,param_1);
    if (*(longlong *)(param_1 + 0x20) != 0) {
      (**(code **)(*(longlong *)*param_2 + 0x180))();
    }
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return 1;
}




/* FUN_18034d300 @ 0x18034d300 */

undefined8 FUN_18034d300(longlong param_1,longlong *param_2,undefined4 param_3)

{
  ulonglong uVar1;
  void *_Dst;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  void *_Src;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  void *_Dst_00;
  void *pvVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong *plVar14;
  int iVar15;
  
  iVar15 = 0;
  plVar4 = *(longlong **)(param_1 + 0x218);
  uVar12 = *(longlong *)(param_1 + 0x220) - (longlong)plVar4 >> 3;
  if (uVar12 != 0) {
    iVar10 = iVar15;
    do {
      if (*plVar4 == *param_2) break;
      iVar10 = iVar10 + 1;
      plVar4 = plVar4 + 1;
    } while ((ulonglong)(longlong)iVar10 < uVar12);
  }
  if (**(char **)(*param_2 + 0x10) != '\0') {
    pvVar11 = *(void **)(param_1 + 0x240);
    lVar5 = *(longlong *)(param_1 + 0x238);
    if ((longlong)pvVar11 - lVar5 >> 3 != 0) {
      lVar7 = 0;
      do {
        if (*(longlong *)(lVar5 + lVar7) == *param_2) {
          *(undefined8 *)(lVar5 + lVar7) =
               *(undefined8 *)(lVar5 + -8 + ((longlong)pvVar11 - lVar5 >> 3) * 8);
          _Dst_00 = *(void **)(param_1 + 0x240);
          _Src = *(void **)(param_1 + 0x238);
          uVar9 = (longlong)_Dst_00 - (longlong)_Src >> 3;
          uVar12 = uVar9 - 1;
          if (uVar9 < uVar12) {
            if (*(longlong *)(param_1 + 0x248) - (longlong)_Dst_00 >> 3 == -1) {
              memset(_Dst_00,0,0xfffffffffffffff8);
              pvVar11 = (void *)(*(longlong *)(param_1 + 0x240) + -8);
            }
            else {
              if (uVar9 == 0) {
                uVar9 = 1;
              }
              else {
                uVar9 = uVar9 * 2;
              }
              if (uVar9 < uVar12) {
                uVar9 = uVar12;
              }
              if (uVar9 == 0) {
                _Dst = (void *)0x0;
              }
              else {
                _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 * 8,
                                             *(undefined1 *)(param_1 + 0x250));
                _Dst_00 = *(void **)(param_1 + 0x240);
                _Src = *(void **)(param_1 + 0x238);
              }
              pvVar11 = _Dst;
              if (_Src != _Dst_00) {
                pvVar11 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
                pvVar11 = (void *)((longlong)pvVar11 + ((longlong)_Dst_00 - (longlong)_Src >> 3) * 8
                                  );
              }
              memset(pvVar11,0,0xfffffffffffffff8);
              pvVar11 = (void *)((longlong)pvVar11 + -8);
              if (*(longlong *)(param_1 + 0x238) != 0) {
                FUN_18074b280();
              }
              *(void **)(param_1 + 0x238) = _Dst;
              *(void **)(param_1 + 0x248) = (void *)((longlong)_Dst + uVar9 * 8);
            }
          }
          else {
            pvVar11 = (void *)((longlong)_Src + uVar12 * 8);
          }
          *(void **)(param_1 + 0x240) = pvVar11;
        }
        iVar15 = iVar15 + 1;
        lVar7 = lVar7 + 8;
        lVar5 = *(longlong *)(param_1 + 0x238);
      } while ((ulonglong)(longlong)iVar15 < (ulonglong)((longlong)pvVar11 - lVar5 >> 3));
    }
  }
  uVar9 = 0;
  lVar5 = *(longlong *)(param_1 + 0x218);
  uVar12 = uVar9;
  if (*(longlong *)(param_1 + 0x220) - lVar5 >> 3 != 0) {
    do {
      plVar2 = (longlong *)0x0;
      plVar4 = (longlong *)*param_2;
      if (*(longlong **)(uVar9 + lVar5) == plVar4) {
        if ((char)plVar4[10] != '\0') {
          (**(code **)(*plVar4 + 0x90))(plVar4,param_3);
        }
        (**(code **)(*(longlong *)*param_2 + 0x188))((longlong *)*param_2,0);
        lVar5 = *(longlong *)(param_1 + 0x218);
        plVar4 = *(longlong **)(lVar5 + -8 + (*(longlong *)(param_1 + 0x220) - lVar5 >> 3) * 8);
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x28))(plVar4);
        }
        plVar3 = *(longlong **)(lVar5 + uVar9);
        *(longlong **)(lVar5 + uVar9) = plVar4;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x38))();
        }
        plVar4 = *(longlong **)(param_1 + 0x220);
        plVar3 = *(longlong **)(param_1 + 0x218);
        uVar6 = (longlong)plVar4 - (longlong)plVar3 >> 3;
        uVar1 = uVar6 - 1;
        if (uVar6 < uVar1) {
          if (*(longlong *)(param_1 + 0x228) - (longlong)plVar4 >> 3 == -1) {
            for (lVar5 = 0x1fffffffffffffff; lVar5 != 0; lVar5 = lVar5 + -1) {
              *plVar4 = 0;
              plVar4 = plVar4 + 1;
            }
            *(longlong *)(param_1 + 0x220) = *(longlong *)(param_1 + 0x220) + -8;
          }
          else {
            uVar8 = uVar6 * 2;
            if (uVar6 == 0) {
              uVar8 = 1;
            }
            if (uVar8 < uVar1) {
              uVar8 = uVar1;
            }
            plVar14 = plVar2;
            if (uVar8 != 0) {
              plVar2 = (longlong *)
                       crash_write_memory_dump_core(DAT_180d9d9a8,uVar8 * 8,*(undefined1 *)(param_1 + 0x230));
              plVar4 = *(longlong **)(param_1 + 0x220);
              plVar3 = *(longlong **)(param_1 + 0x218);
              plVar14 = plVar2;
            }
            for (; plVar3 != plVar4; plVar3 = plVar3 + 1) {
              *plVar2 = *plVar3;
              *plVar3 = 0;
              plVar2 = plVar2 + 1;
            }
            plVar4 = plVar2;
            for (lVar5 = 0x1fffffffffffffff; lVar5 != 0; lVar5 = lVar5 + -1) {
              *plVar4 = 0;
              plVar4 = plVar4 + 1;
            }
            plVar4 = *(longlong **)(param_1 + 0x220);
            plVar3 = *(longlong **)(param_1 + 0x218);
            if (plVar3 != plVar4) {
              do {
                if ((longlong *)*plVar3 != (longlong *)0x0) {
                  (**(code **)(*(longlong *)*plVar3 + 0x38))();
                }
                plVar3 = plVar3 + 1;
              } while (plVar3 != plVar4);
              plVar3 = *(longlong **)(param_1 + 0x218);
            }
            if (plVar3 != (longlong *)0x0) {
              FUN_18074b280(plVar3);
            }
            *(longlong **)(param_1 + 0x218) = plVar14;
            *(longlong **)(param_1 + 0x220) = plVar2 + -1;
            *(longlong **)(param_1 + 0x228) = plVar14 + uVar8;
          }
        }
        else {
          plVar2 = plVar3 + uVar1;
          if (plVar2 != plVar4) {
            do {
              if ((longlong *)*plVar2 != (longlong *)0x0) {
                (**(code **)(*(longlong *)*plVar2 + 0x38))();
              }
              plVar2 = plVar2 + 1;
            } while (plVar2 != plVar4);
            plVar3 = *(longlong **)(param_1 + 0x218);
          }
          *(longlong **)(param_1 + 0x220) = plVar3 + uVar1;
        }
        vector_remove_value(*(undefined8 *)(param_1 + 0x20),*param_2);
      }
      uVar13 = (int)uVar12 + 1;
      uVar9 = uVar9 + 8;
      lVar5 = *(longlong *)(param_1 + 0x218);
      uVar12 = (ulonglong)uVar13;
    } while ((ulonglong)(longlong)(int)uVar13 <
             (ulonglong)(*(longlong *)(param_1 + 0x220) - lVar5 >> 3));
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return 1;
}




/* FUN_18034d7a0 @ 0x18034d7a0 */

undefined8 FUN_18034d7a0(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  plVar1 = (longlong *)(param_1 + 0x218);
  uVar3 = 0;
  lVar6 = *plVar1;
  uVar5 = uVar3;
  if (*(longlong *)(param_1 + 0x220) - lVar6 >> 3 != 0) {
    do {
      plVar2 = *(longlong **)(uVar3 + lVar6);
      if ((char)plVar2[10] != '\0') {
        (**(code **)(*plVar2 + 0x90))(plVar2,param_3);
        lVar6 = *plVar1;
      }
      (**(code **)(**(longlong **)(uVar3 + lVar6) + 0x188))(*(longlong **)(uVar3 + lVar6),0);
      if (*(longlong *)(param_1 + 0x20) != 0) {
        vector_remove_value(*(longlong *)(param_1 + 0x20),*(undefined8 *)(*plVar1 + uVar3));
      }
      lVar6 = *plVar1;
      uVar4 = (int)uVar5 + 1;
      uVar3 = uVar3 + 8;
      uVar5 = (ulonglong)uVar4;
    } while ((ulonglong)(longlong)(int)uVar4 <
             (ulonglong)(*(longlong *)(param_1 + 0x220) - lVar6 >> 3));
  }
  vector_clear_pointers(plVar1);
  *(undefined8 *)(param_1 + 0x240) = *(undefined8 *)(param_1 + 0x238);
  return CONCAT71((int7)((ulonglong)*(undefined8 *)(param_1 + 0x238) >> 8),1);
}




/* FUN_18034d870 @ 0x18034d870 */

void FUN_18034d870(longlong param_1,undefined4 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  char cVar8;
  
  uVar4 = 0;
  uVar5 = uVar4;
  uVar7 = uVar4;
  if (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0) {
    do {
      FUN_18034d870(*(undefined8 *)(uVar7 + *(longlong *)(param_1 + 0x1d8)),param_2);
      uVar6 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar6;
      uVar7 = uVar7 + 8;
    } while ((ulonglong)(longlong)(int)uVar6 <
             (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
  }
  uVar5 = uVar4;
  uVar7 = uVar4;
  if (*(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 3 != 0) {
    do {
      plVar1 = *(longlong **)(uVar7 + *(longlong *)(param_1 + 0xf0));
      (**(code **)(*plVar1 + 0x1c0))(plVar1,param_2);
      uVar6 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar6;
      uVar7 = uVar7 + 8;
    } while ((ulonglong)(longlong)(int)uVar6 <
             (ulonglong)(*(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 3));
  }
  lVar2 = *(longlong *)(param_1 + 0x298);
  if (lVar2 != 0) {
    cVar8 = '\0';
    if ('\0' < *(char *)(lVar2 + 0x20)) {
      do {
        lVar3 = (longlong)cVar8 * 0x100 + *(longlong *)(lVar2 + 0x18);
        uVar5 = uVar4;
        uVar7 = uVar4;
        if (*(longlong *)(lVar3 + 0xb8) - *(longlong *)(lVar3 + 0xb0) >> 3 != 0) {
          do {
            plVar1 = *(longlong **)(uVar5 + *(longlong *)(lVar3 + 0xb0));
            (**(code **)(*plVar1 + 0x1c0))(plVar1,0xffffffff);
            uVar6 = (int)uVar7 + 1;
            uVar5 = uVar5 + 8;
            uVar7 = (ulonglong)uVar6;
          } while ((ulonglong)(longlong)(int)uVar6 <
                   (ulonglong)(*(longlong *)(lVar3 + 0xb8) - *(longlong *)(lVar3 + 0xb0) >> 3));
        }
        cVar8 = cVar8 + '\x01';
      } while (cVar8 < *(char *)(lVar2 + 0x20));
    }
    uVar5 = uVar4;
    if (*(longlong *)(lVar2 + 0x1f0) - *(longlong *)(lVar2 + 0x1e8) >> 3 != 0) {
      do {
        plVar1 = *(longlong **)(uVar4 + *(longlong *)(lVar2 + 0x1e8));
        (**(code **)(*plVar1 + 0x1c0))(plVar1,param_2);
        uVar4 = uVar4 + 8;
        uVar6 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar6;
      } while ((ulonglong)(longlong)(int)uVar6 <
               (ulonglong)(*(longlong *)(lVar2 + 0x1f0) - *(longlong *)(lVar2 + 0x1e8) >> 3));
    }
  }
  return;
}




/* FUN_18034da50 @ 0x18034da50 */

void FUN_18034da50(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong lVar10;
  int iVar11;
  longlong *local_res8;
  longlong *local_50;
  longlong *plStack_48;
  undefined8 local_40;
  undefined4 local_38;
  
  lVar1 = param_1[4];
  local_50 = (longlong *)0x0;
  plStack_48 = (longlong *)0x0;
  local_40 = 0;
  local_38 = 3;
  FUN_180343270(0,&local_50,0,param_4,0xfffffffffffffffe);
  local_res8 = param_1;
  (**(code **)(*param_1 + 0x28))(param_1);
  vector_push_back_pointer_move(&local_50,&local_res8);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  iVar11 = 0;
  plVar3 = local_50;
  plVar4 = plStack_48;
  if ((longlong)plStack_48 - (longlong)local_50 >> 3 != 0) {
    lVar10 = 0;
    plVar8 = local_50;
    plVar9 = plStack_48;
    do {
      lVar2 = *(longlong *)(lVar10 + (longlong)plVar8);
      if (*(longlong *)(lVar2 + 0x20) == lVar1) {
        iVar6 = 0;
        lVar5 = *(longlong *)(lVar2 + 0x218);
        if (*(longlong *)(lVar2 + 0x220) - lVar5 >> 3 != 0) {
          lVar7 = 0;
          do {
            plVar3 = *(longlong **)(lVar7 + lVar5);
            local_res8 = plVar3;
            if (plVar3 != (longlong *)0x0) {
              (**(code **)(*plVar3 + 0x28))(plVar3);
            }
            FUN_1803d61b0(plVar3);
            if (plVar3 != (longlong *)0x0) {
              (**(code **)(*plVar3 + 0x38))(plVar3);
            }
            iVar6 = iVar6 + 1;
            lVar7 = lVar7 + 8;
            lVar5 = *(longlong *)(lVar2 + 0x218);
            plVar8 = local_50;
            plVar9 = plStack_48;
          } while ((ulonglong)(longlong)iVar6 <
                   (ulonglong)(*(longlong *)(lVar2 + 0x220) - lVar5 >> 3));
        }
      }
      iVar11 = iVar11 + 1;
      lVar10 = lVar10 + 8;
      plVar3 = local_50;
      plVar4 = plStack_48;
    } while ((ulonglong)(longlong)iVar11 < (ulonglong)((longlong)plVar9 - (longlong)plVar8 >> 3));
  }
  for (; plVar8 = plStack_48, plVar3 != plStack_48; plVar3 = plVar3 + 1) {
    plStack_48 = plVar4;
    if ((longlong *)*plVar3 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar3 + 0x38))();
    }
    plVar4 = plStack_48;
    plStack_48 = plVar8;
  }
  if (local_50 != (longlong *)0x0) {
    plStack_48 = plVar4;
    FUN_18074b280();
  }
  return;
}




/* FUN_18034dc00 @ 0x18034dc00 */

void FUN_18034dc00(longlong param_1,undefined4 param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  iVar2 = 0;
  lVar4 = *(longlong *)(param_1 + 0x218);
  if (*(longlong *)(param_1 + 0x220) - lVar4 >> 3 != 0) {
    lVar3 = 0;
    do {
      plVar1 = *(longlong **)(lVar3 + lVar4);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
      }
      (**(code **)(*plVar1 + 0xe0))(plVar1,param_2);
      (**(code **)(*plVar1 + 0x38))(plVar1);
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 8;
      lVar4 = *(longlong *)(param_1 + 0x218);
    } while ((ulonglong)(longlong)iVar2 < (ulonglong)(*(longlong *)(param_1 + 0x220) - lVar4 >> 3));
  }
  return;
}




/* FUN_18034dcb0 @ 0x18034dcb0 */

void FUN_18034dcb0(longlong param_1,undefined4 param_2)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 0x2e4) = param_2;
  uVar3 = uVar1;
  if (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0) {
    do {
      FUN_18034dcb0(*(undefined8 *)(*(longlong *)(param_1 + 0x1d8) + uVar1),param_2,1);
      uVar1 = uVar1 + 8;
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while ((ulonglong)(longlong)(int)uVar2 <
             (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
  }
  return;
}




/* FUN_18034dd40 @ 0x18034dd40 */

void FUN_18034dd40(longlong param_1,undefined4 param_2)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if (*(longlong *)(param_1 + 0x278) != 0) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x278) + 0x18) = param_2;
  }
  if (*(longlong *)(param_1 + 0x288) != 0) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x288) + 0x18) = param_2;
  }
  uVar1 = 0;
  uVar3 = uVar1;
  if (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0) {
    do {
      FUN_18034dd40(*(undefined8 *)(uVar1 + *(longlong *)(param_1 + 0x1d8)),param_2);
      uVar1 = uVar1 + 8;
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while ((ulonglong)(longlong)(int)uVar2 <
             (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
  }
  return;
}




/* FUN_18034dde0 @ 0x18034dde0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_18034dde0(longlong param_1)

{
  longlong lVar1;
  float *pfVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  bool bVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  
  uVar6 = *(ulonglong *)(param_1 + 0x20);
  if ((uVar6 != 0) && (lVar1 = *(longlong *)(uVar6 + 0x2bf0), lVar1 != 0)) {
    uVar4 = *(uint *)(param_1 + 0x2d4);
    bVar7 = (uVar4 >> 0x10 & 1) != 0;
    if (bVar7) {
      uVar8 = FUN_180431b30(lVar1,param_1 + 0xa0,0);
      local_c8 = *(undefined8 *)(param_1 + 0x80);
      uStack_c0 = *(undefined8 *)(param_1 + 0x88);
      local_d8 = *(undefined8 *)(param_1 + 0x70);
      uStack_d0 = *(undefined8 *)(param_1 + 0x78);
      local_a8 = *(undefined8 *)(param_1 + 0xa0);
      local_b8 = *(float *)(param_1 + 0x90);
      fStack_b4 = *(float *)(param_1 + 0x94);
      fStack_b0 = *(float *)(param_1 + 0x98);
      uStack_ac = *(undefined4 *)(param_1 + 0x9c);
      uStack_a0 = CONCAT44((int)((ulonglong)*(undefined8 *)(param_1 + 0xa8) >> 0x20),uVar8);
      FUN_180345880(param_1,&local_d8,1);
      uVar4 = *(uint *)(param_1 + 0x2d4);
    }
    uVar6 = (ulonglong)bVar7;
    if ((int)uVar4 < 0) {
      local_c8 = *(undefined8 *)(param_1 + 0x80);
      uStack_c0 = *(undefined8 *)(param_1 + 0x88);
      fVar10 = *(float *)(param_1 + 0x70);
      fVar11 = *(float *)(param_1 + 0x74);
      local_d8 = *(undefined8 *)(param_1 + 0x70);
      fVar13 = *(float *)(param_1 + 0x78);
      uStack_d0._4_4_ = *(undefined4 *)(param_1 + 0x7c);
      local_a8 = *(undefined8 *)(param_1 + 0xa0);
      uStack_a0 = *(undefined8 *)(param_1 + 0xa8);
      uStack_d0._0_4_ = fVar13;
      FUN_1804318d0(lVar1,&local_e8,param_1 + 0xa0,0);
      fVar9 = fStack_e4 * fStack_e4 + local_e8 * local_e8 + fStack_e0 * fStack_e0;
      auVar12 = rsqrtss(ZEXT416((uint)fVar9),ZEXT416((uint)fVar9));
      fVar14 = auVar12._0_4_;
      fVar9 = _DAT_180b27fa0 * fVar14 * (_DAT_180b28510 - fVar9 * fVar14 * fVar14);
      local_e8 = local_e8 * fVar9;
      fStack_e4 = fStack_e4 * fVar9;
      fStack_e0 = fStack_e0 * fVar9;
      local_c8._0_4_ = fStack_e4 * fVar13 - fVar11 * fStack_e0;
      uStack_ac = uStack_dc;
      local_c8._4_4_ = fVar10 * fStack_e0 - local_e8 * fVar13;
      fVar14 = fVar11 * local_e8 - fVar10 * fStack_e4;
      fVar10 = local_c8._4_4_ * local_c8._4_4_ + (float)local_c8 * (float)local_c8 + fVar14 * fVar14
      ;
      auVar12 = rsqrtss(ZEXT416((uint)fVar10),ZEXT416((uint)fVar10));
      fVar11 = auVar12._0_4_;
      fVar10 = _DAT_180b27fa0 * fVar11 * (_DAT_180b28510 - fVar10 * fVar11 * fVar11);
      local_c8._4_4_ = local_c8._4_4_ * fVar10;
      fVar14 = fVar14 * fVar10;
      local_c8._0_4_ = (float)local_c8 * fVar10;
      fVar9 = local_c8._4_4_ * fStack_e0 - fVar14 * fStack_e4;
      fVar15 = fVar14 * local_e8 - (float)local_c8 * fStack_e0;
      fVar13 = (float)local_c8 * fStack_e4 - local_c8._4_4_ * local_e8;
      fVar10 = fVar15 * fVar15 + fVar9 * fVar9 + fVar13 * fVar13;
      auVar12 = rsqrtss(ZEXT416((uint)fVar10),ZEXT416((uint)fVar10));
      fVar11 = auVar12._0_4_;
      fVar10 = _DAT_180b27fa0 * fVar11 * (_DAT_180b28510 - fVar10 * fVar11 * fVar11);
      fVar15 = fVar15 * fVar10;
      fVar9 = fVar9 * fVar10;
      local_d8 = CONCAT44(fVar15,fVar9);
      fVar13 = fVar13 * fVar10;
      uStack_d0 = CONCAT44(uStack_d0._4_4_,fVar13);
      fVar10 = fVar15 * fVar15 + fVar9 * fVar9 + fVar13 * fVar13;
      if ((((fVar10 <= DAT_180b26dcc) || (DAT_180b26e40 <= fVar10)) ||
          (fVar10 = (float)local_c8 * (float)local_c8 + local_c8._4_4_ * local_c8._4_4_ +
                    fVar14 * fVar14, fVar10 <= DAT_180b26dcc)) ||
         (((DAT_180b26e40 <= fVar10 ||
           (fVar10 = local_e8 * local_e8 + fStack_e4 * fStack_e4 + fStack_e0 * fStack_e0,
           fVar10 <= DAT_180b26dcc)) ||
          (local_b8 = local_e8, fStack_b4 = fStack_e4, fStack_b0 = fStack_e0,
          uStack_c0._0_4_ = fVar14, DAT_180b26e40 <= fVar10)))) {
        local_d8 = _DAT_180ae3850;
        uStack_d0 = _UNK_180ae3858;
        local_b8 = _DAT_180ae3870;
        fStack_b4 = _UNK_180ae3874;
        fStack_b0 = _UNK_180ae3878;
        uStack_ac = _UNK_180ae387c;
        local_c8._0_4_ = _DAT_180ae3860;
        local_c8._4_4_ = _UNK_180ae3864;
        uStack_c0._0_4_ = _UNK_180ae3868;
        uStack_c0._4_4_ = _UNK_180ae386c;
      }
      FUN_180353990(&local_d8);
      pfVar2 = (float *)matrix3_extract_scale(param_1 + 0x70,&local_e8);
      fVar10 = *pfVar2;
      fVar11 = pfVar2[1];
      local_d8 = CONCAT44(local_d8._4_4_ * fVar10,(float)local_d8 * fVar10);
      uStack_d0 = CONCAT44(uStack_d0._4_4_,(float)uStack_d0 * fVar10);
      local_c8 = CONCAT44(local_c8._4_4_ * fVar11,(float)local_c8 * fVar11);
      fVar10 = pfVar2[2];
      local_b8 = local_b8 * fVar10;
      uStack_c0 = CONCAT44(uStack_c0._4_4_,(float)uStack_c0 * fVar11);
      fStack_b0 = fStack_b0 * fVar10;
      fStack_b4 = fStack_b4 * fVar10;
      FUN_180345880(param_1,&local_d8,1);
      uVar6 = 1;
    }
    uVar3 = 0;
    uVar5 = uVar3;
    if (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0) {
      do {
        FUN_18034dde0(*(undefined8 *)(uVar3 + *(longlong *)(param_1 + 0x1d8)));
        uVar3 = uVar3 + 8;
        uVar4 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
      } while ((ulonglong)(longlong)(int)uVar4 <
               (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
    }
    return uVar6;
  }
  return uVar6 & 0xffffffffffffff00;
}




/* FUN_18034e330 @ 0x18034e330 */

void FUN_18034e330(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  
  iVar4 = 0;
  lVar3 = *(longlong *)(param_1 + 0x218);
  if (*(longlong *)(param_1 + 0x220) - lVar3 >> 3 != 0) {
    lVar5 = 0;
    do {
      plVar1 = *(longlong **)(lVar5 + lVar3);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
      }
      if (*(char *)(*(longlong *)(plVar1[3] + 0x20) + 0x829) == '\0') {
LAB_18034e3a9:
        (**(code **)(*plVar1 + 0x70))(plVar1);
      }
      else {
        cVar2 = (**(code **)(*plVar1 + 0x138))(plVar1);
        if (cVar2 != '\0') goto LAB_18034e3a9;
      }
      (**(code **)(*plVar1 + 0x38))(plVar1);
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 8;
      lVar3 = *(longlong *)(param_1 + 0x218);
    } while ((ulonglong)(longlong)iVar4 < (ulonglong)(*(longlong *)(param_1 + 0x220) - lVar3 >> 3));
  }
  return;
}




/* FUN_18034e400 @ 0x18034e400 */

void FUN_18034e400(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong local_res8;
  longlong local_40;
  longlong lStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  local_40 = 0;
  lStack_38 = 0;
  local_30 = 0;
  local_28 = 3;
  local_res8 = param_1;
  vector_push_back(&local_40,&local_res8,param_3,param_4,0xfffffffffffffffe);
  FUN_180342fb0(param_1,&local_40,0);
  iVar4 = 0;
  if (lStack_38 - local_40 >> 3 != 0) {
    lVar6 = 0;
    lVar2 = lStack_38;
    lVar7 = local_40;
    do {
      iVar5 = 0;
      plVar1 = (longlong *)(*(longlong *)(lVar6 + lVar7) + 0x218);
      if (*(longlong *)(*(longlong *)(lVar6 + lVar7) + 0x220) - *plVar1 >> 3 != 0) {
        lVar3 = 0;
        do {
          scene_register_tick_listener(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(lVar3 + *plVar1));
          iVar5 = iVar5 + 1;
          lVar3 = lVar3 + 8;
          plVar1 = (longlong *)(*(longlong *)(lVar6 + local_40) + 0x218);
          lVar2 = lStack_38;
          lVar7 = local_40;
        } while ((ulonglong)(longlong)iVar5 <
                 (ulonglong)(*(longlong *)(*(longlong *)(lVar6 + local_40) + 0x220) - *plVar1 >> 3))
        ;
      }
      iVar4 = iVar4 + 1;
      lVar6 = lVar6 + 8;
    } while ((ulonglong)(longlong)iVar4 < (ulonglong)(lVar2 - lVar7 >> 3));
  }
  if (local_40 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18034e520 @ 0x18034e520 */

void FUN_18034e520(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong *local_res8;
  undefined8 uVar7;
  longlong *local_30;
  longlong *plStack_28;
  undefined8 local_20;
  undefined4 local_18;
  
  uVar7 = 0xfffffffffffffffe;
  local_30 = (longlong *)0x0;
  plStack_28 = (longlong *)0x0;
  uVar5 = 0;
  local_20 = 0;
  local_18 = 3;
  local_res8 = param_1;
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  vector_push_back_pointer_move(&local_30,&local_res8);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  FUN_180343270(param_1,&local_30,0,param_4,uVar7);
  uVar6 = uVar5;
  plVar1 = local_30;
  plVar2 = plStack_28;
  if ((longlong)plStack_28 - (longlong)local_30 >> 3 != 0) {
    do {
      FUN_18034e330(*(undefined8 *)(uVar6 + (longlong)local_30));
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      uVar6 = uVar6 + 8;
      plVar1 = local_30;
      plVar2 = plStack_28;
    } while ((ulonglong)(longlong)(int)uVar4 <
             (ulonglong)((longlong)plStack_28 - (longlong)local_30 >> 3));
  }
  for (; plVar3 = plStack_28, plVar1 != plStack_28; plVar1 = plVar1 + 1) {
    plStack_28 = plVar2;
    if ((longlong *)*plVar1 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar1 + 0x38))();
    }
    plVar2 = plStack_28;
    plStack_28 = plVar3;
  }
  if (local_30 != (longlong *)0x0) {
    plStack_28 = plVar2;
    FUN_18074b280();
  }
  return;
}




/* FUN_18034e620 @ 0x18034e620 */

void FUN_18034e620(longlong param_1,longlong param_2)

{
  int iVar1;
  
  if (0 < *(int *)(param_1 + 0xe0)) {
    FUN_180722b50(param_1 + 0xd0,*(int *)(param_1 + 0xe0) + 1);
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0xe0) + *(longlong *)(param_1 + 0xd8)) = 0x20;
    *(undefined1 *)((ulonglong)(*(int *)(param_1 + 0xe0) + 1) + *(longlong *)(param_1 + 0xd8)) = 0;
    *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
  }
  if (0 < *(int *)(param_2 + 0x10)) {
    iVar1 = *(int *)(param_1 + 0xe0) + *(int *)(param_2 + 0x10);
    FUN_180722b50(param_1 + 0xd0,iVar1);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 0xe0) + *(longlong *)(param_1 + 0xd8)),
           *(void **)(param_2 + 8),(longlong)(*(int *)(param_2 + 0x10) + 1));
    *(int *)(param_1 + 0xe0) = iVar1;
  }
  return;
}




/* FUN_18034e6c0 @ 0x18034e6c0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_18034e6c0(longlong param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  undefined8 *puVar5;
  char *pcVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  undefined1 uVar14;
  uint uVar15;
  longlong *plVar16;
  undefined1 auStack_1188 [32];
  ushort local_1168 [2];
  uint local_1164;
  longlong local_1160;
  longlong local_1158;
  longlong local_1150;
  undefined8 *local_1148;
  longlong local_1140;
  longlong local_1138;
  undefined8 local_1130;
  longlong *local_1128;
  undefined1 local_1118 [1424];
  longlong *local_b88;
  longlong *plStack_b80;
  longlong *local_b78;
  longlong local_b70 [176];
  longlong local_5f0;
  undefined8 *local_5e8;
  undefined8 *puStack_5e0;
  undefined8 local_5d8;
  undefined1 local_5d0 [1408];
  undefined8 local_50;
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x18034e6de;
  local_1130 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1188;
  local_5e8 = (undefined8 *)0x0;
  puStack_5e0 = (undefined8 *)0x0;
  plVar12 = (longlong *)0x0;
  local_5d8 = 0;
  local_1140 = param_2;
  local_1138 = param_1;
  memcpy(local_5d0,&local_b88,0x580);
  local_50 = 0;
  FUN_180352060(&local_5e8);
  local_b88 = (longlong *)0x0;
  plStack_b80 = (longlong *)0x0;
  local_b78 = (longlong *)0x0;
  memcpy(local_b70,local_1118,0x580);
  local_5f0 = 0;
  FUN_180352060(&local_b88);
  local_1168[0] = 0x20;
  if (*(longlong *)(param_1 + 0xd8) != 0) {
    FUN_180352340(param_1 + 0xd0,&local_5e8,local_1168);
  }
  *(undefined4 *)(param_1 + 0xe0) = 0;
  if (*(undefined1 **)(param_1 + 0xd8) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 0xd8) = 0;
  }
  uVar14 = 0;
  local_1168[0] = local_1168[0] & 0xff00;
  iVar3 = (int)(((longlong)puStack_5e0 - (longlong)local_5e8) / 0x58);
  local_1164 = 0;
  local_1158 = (longlong)iVar3;
  plVar10 = plStack_b80;
  plVar9 = local_b88;
  if (0 < iVar3) {
    local_1160 = 0;
    plVar8 = plVar12;
    puVar13 = local_5e8;
    do {
      uVar15 = (uint)plVar8;
      iVar3 = *(int *)(local_1160 + 0x10 + (longlong)puVar13);
      if (iVar3 == *(int *)(param_2 + 0x10)) {
        if (iVar3 == 0) {
LAB_18034e8ac:
          if (*(int *)(param_2 + 0x10) != 0) goto LAB_18034e867;
          uVar14 = 1;
          local_1168[0] = CONCAT11(local_1168[0]._1_1_,1);
        }
        else {
          pcVar6 = *(char **)(local_1160 + 8 + (longlong)puVar13);
          lVar11 = *(longlong *)(param_2 + 8) - (longlong)pcVar6;
          do {
            cVar1 = *pcVar6;
            cVar2 = pcVar6[lVar11];
            if (cVar1 != cVar2) break;
            pcVar6 = pcVar6 + 1;
          } while (cVar2 != '\0');
          if (cVar1 != cVar2) goto LAB_18034e867;
          uVar14 = 1;
          local_1168[0] = CONCAT11(local_1168[0]._1_1_,1);
        }
      }
      else {
        if (iVar3 == 0) goto LAB_18034e8ac;
LAB_18034e867:
        local_1148 = puVar13 + (longlong)(int)uVar15 * 0xb;
        if (plVar10 < local_b78) {
          plStack_b80 = plVar10 + 0xb;
          conststring64_construct_from_string(plVar10,local_1148);
        }
        else {
          local_1150 = ((longlong)plVar10 - (longlong)plVar9) / 0x58;
          if (local_1150 == 0) {
            local_1150 = 1;
LAB_18034e90b:
            plVar8 = (longlong *)((longlong)local_b70 + local_5f0);
            local_5f0 = local_5f0 + local_1150 * 0x58;
          }
          else {
            local_1150 = local_1150 * 2;
            plVar8 = plVar12;
            if (local_1150 != 0) goto LAB_18034e90b;
          }
          plVar7 = plVar8;
          if (plVar9 != plVar10) {
            plVar9 = plVar9 + 1;
            do {
              *plVar7 = (longlong)rglString_base::vftable;
              plVar7[1] = 0;
              *(undefined4 *)(plVar7 + 2) = 0;
              *plVar7 = (longlong)rglConstString<64>::vftable;
              plVar7[1] = (longlong)(plVar7 + 3);
              *(undefined4 *)(plVar7 + 2) = 0;
              *(undefined1 *)(plVar7 + 3) = 0;
              *(int *)(plVar7 + 2) = (int)plVar9[1];
              pcVar6 = "";
              if ((char *)*plVar9 != (char *)0x0) {
                pcVar6 = (char *)*plVar9;
              }
              local_1128 = plVar7;
              strcpy_s((char *)plVar7[1],0x40,pcVar6);
              plVar7 = plVar7 + 0xb;
              plVar16 = plVar9 + 10;
              plVar9 = plVar9 + 0xb;
            } while (plVar16 != plVar10);
          }
          lVar11 = local_1150;
          conststring64_construct_from_string(plVar7,local_1148);
          plVar9 = plStack_b80;
          uVar15 = local_1164;
          param_2 = local_1140;
          for (plVar10 = local_b88; local_1140 = param_2, plVar10 != plVar9; plVar10 = plVar10 + 0xb
              ) {
            local_1164 = uVar15;
            (**(code **)*plVar10)(plVar10,0);
            uVar15 = local_1164;
            param_2 = local_1140;
          }
          local_b78 = plVar8 + lVar11 * 0xb;
          local_b88 = plVar8;
          plStack_b80 = plVar7 + 0xb;
        }
        plVar10 = plStack_b80;
        plVar9 = local_b88;
        puVar13 = local_5e8;
        uVar14 = (undefined1)local_1168[0];
      }
      local_1164 = uVar15 + 1;
      plVar8 = (longlong *)(ulonglong)local_1164;
      local_1160 = local_1160 + 0x58;
      local_1158 = local_1158 + -1;
    } while (local_1158 != 0);
    local_1158 = 0;
    param_1 = local_1138;
  }
  plVar8 = local_b88;
  plVar7 = plStack_b80;
  puVar13 = puStack_5e0;
  if ((plVar9 != plVar10) &&
     (lVar11 = (longlong)plVar10 - (longlong)plVar9 >> 0x3f, plVar16 = plVar12,
     ((longlong)plVar10 - (longlong)plVar9) / 0x58 + lVar11 != lVar11)) {
    do {
      FUN_18034e620(param_1,plVar9 + (longlong)plVar12 * 0xb);
      uVar15 = (int)plVar16 + 1;
      plVar12 = (longlong *)(longlong)(int)uVar15;
      plVar9 = local_b88;
      plVar16 = (longlong *)(ulonglong)uVar15;
      plVar8 = local_b88;
      plVar7 = plStack_b80;
      puVar13 = puStack_5e0;
    } while (plVar12 < (longlong *)(((longlong)plStack_b80 - (longlong)local_b88) / 0x58));
  }
  for (; plVar12 = plStack_b80, bVar4 = plVar8 != plStack_b80, plStack_b80 = plVar7,
      puVar5 = local_5e8, puStack_5e0 = puVar13, bVar4; plVar8 = plVar8 + 0xb) {
    (**(code **)*plVar8)(plVar8,0);
    plVar7 = plStack_b80;
    puVar13 = puStack_5e0;
    plStack_b80 = plVar12;
  }
  for (; puVar5 != puVar13; puVar5 = puVar5 + 0xb) {
    (**(code **)*puVar5)(puVar5,0);
  }
  return uVar14;
}




/* FUN_18034eb50 @ 0x18034eb50 */

void FUN_18034eb50(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)param_1[1];
  for (param_1 = (undefined8 *)*param_1; param_1 != puVar1; param_1 = param_1 + 0xb) {
    (**(code **)*param_1)(param_1,0,param_3,param_4,uVar2);
  }
  return;
}




/* FUN_18034eba0 @ 0x18034eba0 */

void FUN_18034eba0(longlong param_1,float *param_2)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uStack_c;
  
  FUN_180341ca0();
  lVar1 = *(longlong *)(param_1 + 0x28);
  fVar2 = *(float *)(lVar1 + 0xf8);
  if (*param_2 <= fVar2) {
    fVar2 = *param_2;
  }
  fVar3 = *(float *)(lVar1 + 0xfc);
  if (param_2[1] <= *(float *)(lVar1 + 0xfc)) {
    fVar3 = param_2[1];
  }
  fVar5 = *(float *)(lVar1 + 0x100);
  if (param_2[2] <= *(float *)(lVar1 + 0x100)) {
    fVar5 = param_2[2];
  }
  *(float *)(lVar1 + 0xf8) = fVar2;
  *(float *)(lVar1 + 0xfc) = fVar3;
  *(float *)(lVar1 + 0x100) = fVar5;
  *(undefined4 *)(lVar1 + 0x104) = uStack_c;
  fVar3 = *param_2;
  if (*param_2 <= *(float *)(lVar1 + 0x108)) {
    fVar3 = *(float *)(lVar1 + 0x108);
  }
  fVar4 = *(float *)(lVar1 + 0x10c);
  if (*(float *)(lVar1 + 0x10c) <= param_2[1]) {
    fVar4 = param_2[1];
  }
  fVar6 = *(float *)(lVar1 + 0x110);
  if (*(float *)(lVar1 + 0x110) <= param_2[2]) {
    fVar6 = param_2[2];
  }
  *(float *)(lVar1 + 0x108) = fVar3;
  *(float *)(lVar1 + 0x10c) = fVar4;
  *(float *)(lVar1 + 0x110) = fVar6;
  *(undefined4 *)(lVar1 + 0x114) = uStack_c;
  aabb_compute_bounding_sphere(*(longlong *)(param_1 + 0x28) + 0xf8,fVar4,fVar6,fVar3,fVar2,fVar5);
  if (*(short *)(param_1 + 0x2d8) != *(short *)(param_1 + 0x2dc)) {
    FUN_180341ca0(param_1);
    return;
  }
  FUN_180737070(*(longlong *)(param_1 + 0x28),*(longlong *)(param_1 + 0x28) + 0xf8,param_1 + 0x70);
  *(undefined2 *)(param_1 + 0x2de) = *(undefined2 *)(param_1 + 0x2da);
  return;
}




/* FUN_18034eca0 @ 0x18034eca0 */

undefined8 FUN_18034eca0(longlong param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  bool bVar10;
  ulonglong uVar9;
  
  lVar6 = *(longlong *)(param_1 + 0x218);
  uVar5 = 0;
  if (*(longlong *)(param_1 + 0x220) - lVar6 >> 3 != 0) {
    uVar9 = uVar5;
    do {
      lVar7 = *(longlong *)(*(longlong *)(uVar5 + lVar6) + 0x10);
      iVar3 = *(int *)(lVar7 + 0x18);
      if ((iVar3 == *(int *)(param_2 + 0x10)) && (iVar3 != 0)) {
        pcVar4 = *(char **)(lVar7 + 0x10);
        lVar7 = *(longlong *)(param_2 + 8) - (longlong)pcVar4;
        do {
          cVar1 = *pcVar4;
          cVar2 = pcVar4[lVar7];
          if (cVar1 != cVar2) break;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        bVar10 = cVar1 == cVar2;
      }
      else {
        if ((iVar3 == 0) && (*(int *)(param_2 + 0x10) == 0)) goto LAB_18034ed67;
        bVar10 = false;
      }
      if (bVar10) {
LAB_18034ed67:
        return *(undefined8 *)(lVar6 + (longlong)(int)uVar9 * 8);
      }
      lVar6 = *(longlong *)(param_1 + 0x218);
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
      uVar5 = uVar5 + 8;
    } while ((ulonglong)(longlong)(int)uVar8 <
             (ulonglong)(*(longlong *)(param_1 + 0x220) - lVar6 >> 3));
  }
  return 0;
}




/* FUN_18034ed80 @ 0x18034ed80 */

void FUN_18034ed80(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  FUN_180352ca0(param_2,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_1 + 0x218),
                *(undefined8 *)(param_1 + 0x220));
  uVar1 = 0;
  uVar3 = uVar1;
  if (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0) {
    do {
      FUN_18034ed80(*(undefined8 *)(uVar1 + *(longlong *)(param_1 + 0x1d8)),param_2);
      uVar1 = uVar1 + 8;
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while ((ulonglong)(longlong)(int)uVar2 <
             (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
  }
  return;
}




/* FUN_18034ee20 @ 0x18034ee20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18034ee20(undefined8 *param_1)

{
  byte *pbVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  byte *pbVar9;
  longlong *plVar10;
  int iVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  char *_Src;
  uint uVar16;
  ulonglong uVar17;
  undefined1 auStack_428 [32];
  undefined1 local_408;
  int local_3f8;
  longlong local_3f0;
  undefined8 *local_3e8;
  longlong local_3e0;
  longlong lStack_3d8;
  undefined8 local_3d0;
  undefined4 local_3c8;
  undefined8 local_3c0;
  undefined8 *local_3b8;
  undefined8 *local_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined4 local_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 local_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  ulonglong local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined1 local_328 [512];
  undefined8 local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined **local_108;
  char *local_100;
  int local_f8;
  char local_f0 [136];
  ulonglong local_68;
  
  local_3c0 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_428;
  local_3f8 = 0;
  lVar12 = param_1[0x43];
  if (param_1[0x44] - lVar12 >> 3 != 0) {
    local_3f0 = 0;
    do {
      uVar7 = _UNK_180b281f8;
      uVar6 = _DAT_180b281f0;
      plVar4 = *(longlong **)(lVar12 + local_3f0);
      plVar2 = plVar4 + 4;
      plVar10 = (longlong *)plVar4[5];
      iVar3 = local_3f8;
      while (local_3f8 = iVar3, plVar10 != plVar2) {
        uVar13 = 0;
        memset(local_328,0,0x200);
        local_128 = 0;
        local_120 = 0;
        local_118 = 0;
        local_358 = 0;
        uStack_350 = 0;
        local_348 = 0;
        uStack_340 = 0;
        local_338 = 0;
        local_368 = uVar6;
        uStack_360 = uVar7;
        local_3a8 = _DAT_180ae2670;
        uStack_3a0 = _UNK_180ae2678;
        local_398 = _DAT_180ae2680;
        uStack_390 = _UNK_180ae2688;
        local_388 = DAT_180ae2690;
        uStack_384 = _UNK_180ae2694;
        uStack_380 = _UNK_180ae2698;
        uStack_37c = _UNK_180ae269c;
        local_378 = _DAT_180ae26a0;
        uStack_374 = _UNK_180ae26a4;
        uStack_370 = _UNK_180ae26a8;
        uStack_36c = _UNK_180ae26ac;
        local_108 = rglConstString<128>::vftable;
        local_100 = local_f0;
        local_f0[0] = '\0';
        local_f8 = (int)plVar10[7];
        _Src = "";
        if ((char *)plVar10[6] != (char *)0x0) {
          _Src = (char *)plVar10[6];
        }
        strcpy_s(local_f0,0x80,_Src);
        puVar15 = (undefined8 *)param_1[0x2e];
        local_3e8 = param_1;
        while (puVar5 = puVar15, puVar5 != (undefined8 *)0x0) {
          local_3e8 = puVar5;
          puVar15 = (undefined8 *)puVar5[0x2e];
        }
        local_3e0 = 0;
        lStack_3d8 = 0;
        local_3d0 = 0;
        local_3c8 = 3;
        FUN_180343110(0,&local_3e0,0);
        vector_push_back(&local_3e0,&local_3e8);
        lVar12 = local_3e0;
        uVar14 = uVar13;
        uVar17 = uVar13;
        if (lStack_3d8 - local_3e0 >> 3 != 0) {
          do {
            uVar14 = *(ulonglong *)(lVar12 + uVar13);
            if (*(longlong *)(uVar14 + 0x178) != 0) {
              lVar8 = FUN_1802626f0();
              iVar3 = *(int *)(lVar8 + 0x10);
              lVar12 = local_3e0;
              iVar11 = local_f8;
              if (iVar3 == local_f8) {
                if (iVar3 != 0) {
                  pbVar9 = *(byte **)(lVar8 + 8);
                  lVar8 = (longlong)local_100 - (longlong)pbVar9;
                  do {
                    pbVar1 = pbVar9 + lVar8;
                    iVar11 = (uint)*pbVar9 - (uint)*pbVar1;
                    if (iVar11 != 0) break;
                    pbVar9 = pbVar9 + 1;
                  } while (*pbVar1 != 0);
                }
              }
              else if (iVar3 != 0) goto LAB_18034f096;
              if (iVar11 == 0) goto LAB_18034f0b7;
            }
LAB_18034f096:
            uVar16 = (int)uVar17 + 1;
            uVar13 = uVar13 + 8;
            uVar17 = (ulonglong)uVar16;
          } while ((ulonglong)(longlong)(int)uVar16 < (ulonglong)(lStack_3d8 - lVar12 >> 3));
          uVar14 = 0;
        }
LAB_18034f0b7:
        if (local_3e0 != 0) {
          FUN_18074b280();
        }
        local_348 = uVar14;
        if (uVar14 != 0) {
          local_408 = 0;
          (**(code **)(*plVar4 + 0x128))(plVar4,(int)plVar10[4],&local_3a8,6);
        }
        local_108 = rglString_base::vftable;
        plVar10 = (longlong *)FUN_180772760(plVar10);
        iVar3 = local_3f8;
      }
      puVar15 = (undefined8 *)plVar4[6];
      local_3e8 = puVar15;
      if (puVar15 != (undefined8 *)0x0) {
        do {
          local_3e8 = puVar15;
          FUN_180353370(plVar2,*puVar15);
          puVar5 = (undefined8 *)puVar15[1];
          local_3b8 = puVar15 + 4;
          local_3b0 = puVar15 + 5;
          *local_3b0 = rglString_base::vftable;
          FUN_18074b280(puVar15);
          puVar15 = puVar5;
        } while (puVar5 != (undefined8 *)0x0);
        local_3e8 = (undefined8 *)0x0;
      }
      *plVar2 = (longlong)plVar2;
      plVar4[5] = (longlong)plVar2;
      plVar4[6] = 0;
      *(undefined1 *)(plVar4 + 7) = 0;
      plVar4[8] = 0;
      local_3f8 = iVar3 + 1;
      local_3f0 = local_3f0 + 8;
      lVar12 = param_1[0x43];
    } while ((ulonglong)(longlong)local_3f8 < (ulonglong)(param_1[0x44] - lVar12 >> 3));
  }
  return;
}




/* FUN_18034f200 @ 0x18034f200 */

longlong * FUN_18034f200(longlong param_1,longlong *param_2)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  longlong lVar15;
  uint local_res20;
  undefined4 uVar16;
  undefined8 uVar17;
  
  uVar17 = 0xfffffffffffffffe;
  uVar12 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 3;
  uVar16 = 1;
  lVar2 = *(longlong *)(param_1 + 0xf0);
  uVar13 = uVar12;
  if (0 < (int)(*(longlong *)(param_1 + 0xf8) - lVar2 >> 3)) {
    do {
      if (((*(byte *)(param_1 + 0x311) & 1) == 0) ||
         (plVar9 = *(longlong **)(uVar12 + *(longlong *)(param_1 + 0xb0)), plVar9 == (longlong *)0x0
         )) {
        plVar9 = *(longlong **)(lVar2 + uVar12);
      }
      if (plVar9 != (longlong *)0x0) {
        (**(code **)(*plVar9 + 0x28))(plVar9);
      }
      puVar3 = (undefined8 *)0x0;
      puVar11 = (undefined8 *)param_2[1];
      if (puVar11 < (undefined8 *)param_2[2]) {
        param_2[1] = (longlong)(puVar11 + 1);
        *puVar11 = plVar9;
      }
      else {
        lVar2 = (longlong)puVar11 - *param_2 >> 3;
        if (lVar2 == 0) {
          lVar2 = 1;
LAB_18034f2ea:
          puVar3 = (undefined8 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 8,(char)param_2[3],puVar11,uVar16,uVar17);
          puVar11 = (undefined8 *)param_2[1];
        }
        else {
          lVar2 = lVar2 * 2;
          if (lVar2 != 0) goto LAB_18034f2ea;
        }
        puVar8 = puVar3;
        for (puVar6 = (undefined8 *)*param_2; puVar6 != puVar11; puVar6 = puVar6 + 1) {
          *puVar8 = *puVar6;
          *puVar6 = 0;
          puVar8 = puVar8 + 1;
        }
        *puVar8 = plVar9;
        plVar9 = (longlong *)param_2[1];
        for (plVar5 = (longlong *)*param_2; plVar5 != plVar9; plVar5 = plVar5 + 1) {
          if ((longlong *)*plVar5 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar5 + 0x38))();
          }
        }
        if (*param_2 != 0) {
          FUN_18074b280();
        }
        *param_2 = (longlong)puVar3;
        param_2[1] = (longlong)(puVar8 + 1);
        param_2[2] = (longlong)(puVar3 + lVar2);
      }
      uVar14 = (int)uVar13 + 1;
      uVar12 = uVar12 + 8;
      lVar2 = *(longlong *)(param_1 + 0xf0);
      uVar13 = (ulonglong)uVar14;
    } while ((int)uVar14 < (int)(*(longlong *)(param_1 + 0xf8) - lVar2 >> 3));
  }
  uVar13 = 0;
  lVar2 = *(longlong *)(param_1 + 0x298);
  if (lVar2 != 0) {
    uVar12 = uVar13;
    if (*(longlong *)(lVar2 + 0x1f0) - *(longlong *)(lVar2 + 0x1e8) >> 3 != 0) {
      do {
        plVar5 = (longlong *)0x0;
        lVar2 = *(longlong *)(lVar2 + 0x1e8);
        plVar9 = (longlong *)param_2[1];
        if (plVar9 < (longlong *)param_2[2]) {
          param_2[1] = (longlong)(plVar9 + 1);
          plVar5 = *(longlong **)(lVar2 + uVar13);
          *plVar9 = (longlong)plVar5;
          if (plVar5 != (longlong *)0x0) {
            (**(code **)(*plVar5 + 0x28))();
          }
        }
        else {
          lVar15 = (longlong)plVar9 - *param_2 >> 3;
          if (lVar15 == 0) {
            lVar15 = 1;
LAB_18034f446:
            plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar15 * 8,(char)param_2[3]);
            plVar9 = (longlong *)param_2[1];
          }
          else {
            lVar15 = lVar15 * 2;
            if (lVar15 != 0) goto LAB_18034f446;
          }
          plVar10 = plVar5;
          for (plVar7 = (longlong *)*param_2; plVar7 != plVar9; plVar7 = plVar7 + 1) {
            *plVar10 = *plVar7;
            *plVar7 = 0;
            plVar10 = plVar10 + 1;
          }
          plVar9 = *(longlong **)(lVar2 + uVar13);
          *plVar10 = (longlong)plVar9;
          if (plVar9 != (longlong *)0x0) {
            (**(code **)(*plVar9 + 0x28))();
          }
          plVar9 = (longlong *)param_2[1];
          for (plVar7 = (longlong *)*param_2; plVar7 != plVar9; plVar7 = plVar7 + 1) {
            if ((longlong *)*plVar7 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar7 + 0x38))();
            }
          }
          if (*param_2 != 0) {
            FUN_18074b280();
          }
          *param_2 = (longlong)plVar5;
          param_2[1] = (longlong)(plVar10 + 1);
          param_2[2] = (longlong)(plVar5 + lVar15);
        }
        uVar14 = (int)uVar12 + 1;
        uVar13 = uVar13 + 8;
        lVar2 = *(longlong *)(param_1 + 0x298);
        uVar12 = (ulonglong)uVar14;
      } while ((ulonglong)(longlong)(int)uVar14 <
               (ulonglong)(*(longlong *)(lVar2 + 0x1f0) - *(longlong *)(lVar2 + 0x1e8) >> 3));
    }
    cVar1 = '\0';
    if ('\0' < *(char *)(lVar2 + 0x20)) {
      do {
        uVar12 = 0;
        lVar15 = (longlong)cVar1 * 0x100 + *(longlong *)(lVar2 + 0x18);
        local_res20 = 0;
        lVar2 = *(longlong *)(lVar15 + 0xb0);
        uVar13 = uVar12;
        if (*(longlong *)(lVar15 + 0xb8) - lVar2 >> 3 != 0) {
          do {
            plVar5 = (longlong *)0x0;
            plVar9 = (longlong *)param_2[1];
            if (plVar9 < (longlong *)param_2[2]) {
              param_2[1] = (longlong)(plVar9 + 1);
              plVar5 = *(longlong **)(lVar2 + uVar13);
              *plVar9 = (longlong)plVar5;
              local_res20 = (uint)uVar12;
              if (plVar5 != (longlong *)0x0) {
                (**(code **)(*plVar5 + 0x28))();
              }
            }
            else {
              lVar4 = (longlong)plVar9 - *param_2 >> 3;
              if (lVar4 == 0) {
                lVar4 = 1;
LAB_18034f5d2:
                plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,(char)param_2[3]);
                plVar9 = (longlong *)param_2[1];
              }
              else {
                lVar4 = lVar4 * 2;
                if (lVar4 != 0) goto LAB_18034f5d2;
              }
              plVar10 = plVar5;
              for (plVar7 = (longlong *)*param_2; plVar7 != plVar9; plVar7 = plVar7 + 1) {
                *plVar10 = *plVar7;
                *plVar7 = 0;
                plVar10 = plVar10 + 1;
              }
              plVar9 = *(longlong **)(lVar2 + uVar13);
              *plVar10 = (longlong)plVar9;
              if (plVar9 != (longlong *)0x0) {
                (**(code **)(*plVar9 + 0x28))();
              }
              plVar9 = (longlong *)param_2[1];
              for (plVar7 = (longlong *)*param_2; plVar7 != plVar9; plVar7 = plVar7 + 1) {
                if ((longlong *)*plVar7 != (longlong *)0x0) {
                  (**(code **)(*(longlong *)*plVar7 + 0x38))();
                }
              }
              if (*param_2 != 0) {
                FUN_18074b280();
              }
              *param_2 = (longlong)plVar5;
              param_2[1] = (longlong)(plVar10 + 1);
              param_2[2] = (longlong)(plVar5 + lVar4);
            }
            local_res20 = local_res20 + 1;
            uVar12 = (ulonglong)local_res20;
            lVar2 = *(longlong *)(lVar15 + 0xb0);
            uVar13 = uVar13 + 8;
          } while ((ulonglong)(longlong)(int)local_res20 <
                   (ulonglong)(*(longlong *)(lVar15 + 0xb8) - lVar2 >> 3));
        }
        cVar1 = cVar1 + '\x01';
        lVar2 = *(longlong *)(param_1 + 0x298);
      } while (cVar1 < *(char *)(lVar2 + 0x20));
    }
  }
  return param_2;
}




/* FUN_18034f6e0 @ 0x18034f6e0 */

void FUN_18034f6e0(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  longlong *plVar4;
  uint uVar5;
  longlong *local_res8;
  
  *(undefined4 *)(param_1 + 0x2f0) = param_2;
  uVar5 = 0;
  iVar2 = FUN_180348dd0(param_1,7,param_3,param_4,0xfffffffffffffffe);
  if (iVar2 != 0) {
    do {
      plVar4 = (longlong *)FUN_180348ef0(param_1,&local_res8,7,uVar5);
      lVar1 = *plVar4;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      *(undefined4 *)(lVar1 + 0x170) = *(undefined4 *)(param_1 + 0x2f0);
      uVar5 = uVar5 + 1;
      uVar3 = FUN_180348dd0(param_1,7);
    } while (uVar5 < uVar3);
  }
  return;
}




/* FUN_18034f770 @ 0x18034f770 */

void FUN_18034f770(longlong param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong local_res8;
  longlong local_40;
  longlong lStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  local_40 = 0;
  lStack_38 = 0;
  uVar4 = 0;
  local_30 = 0;
  local_28 = 3;
  FUN_180342fb0(0,&local_40,0);
  local_res8 = param_1;
  vector_push_back(&local_40,&local_res8);
  lVar1 = local_40;
  uVar2 = uVar4;
  uVar6 = uVar4;
  lVar7 = lStack_38;
  if (lStack_38 - local_40 >> 3 != 0) {
    do {
      if ((*(uint *)(*(longlong *)(uVar2 + lVar1) + 0x2ec) >> 1 & 1) != 0) {
        FUN_180345110(*(longlong *)(uVar2 + lVar1),1,0,0,0);
        lVar1 = local_40;
        lVar7 = lStack_38;
      }
      uVar5 = (int)uVar6 + 1;
      uVar2 = uVar2 + 8;
      uVar6 = (ulonglong)uVar5;
    } while ((ulonglong)(longlong)(int)uVar5 < (ulonglong)(lVar7 - lVar1 >> 3));
  }
  if (param_2 != 0) {
    uVar5 = *(uint *)(param_1 + 0x2ec) >> 1;
    if ((uVar5 & 1) != 0) {
      FUN_18042c1e0(param_2,param_1);
    }
    uVar2 = uVar4;
    if (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0) {
      do {
        FUN_18042c2c0(param_2,*(undefined8 *)(uVar2 + *(longlong *)(param_1 + 0x1d8)),
                      (byte)uVar5 & 1);
        uVar3 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar3;
        uVar2 = uVar2 + 8;
      } while ((ulonglong)(longlong)(int)uVar3 <
               (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
    }
  }
  if (local_40 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18034f8d0 @ 0x18034f8d0 */

uint FUN_18034f8d0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  void *pvVar3;
  void *pvVar4;
  char cVar5;
  uint uVar6;
  void *_Dst;
  void *pvVar7;
  longlong *plVar8;
  int iVar9;
  longlong *plVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  byte bVar15;
  void *local_40;
  void *pvStack_38;
  longlong local_30;
  undefined4 local_28;
  
  if ((*(uint *)(param_1 + 0x2d4) >> 0xd & 1) == 0) {
    bVar15 = 0;
    local_40 = (void *)0x0;
    pvStack_38 = (void *)0x0;
    local_30 = 0;
    local_28 = 3;
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,0x400,3,param_4,0xfffffffffffffffe);
    pvVar4 = pvStack_38;
    pvVar3 = local_40;
    pvVar7 = _Dst;
    if (local_40 != pvStack_38) {
      pvVar7 = memmove(_Dst,local_40,(longlong)pvStack_38 - (longlong)local_40);
      pvVar7 = (void *)((longlong)pvVar7 + ((longlong)pvVar4 - (longlong)pvVar3 >> 3) * 8);
    }
    if (local_40 != (void *)0x0) {
      FUN_18074b280(local_40);
    }
    local_30 = (longlong)_Dst + 0x400;
    local_40 = _Dst;
    pvStack_38 = pvVar7;
    FUN_180343110(param_1,&local_40,0);
    uVar11 = (longlong)pvStack_38 - (longlong)local_40 >> 3;
    uVar12 = 0;
    if (uVar11 != 0) {
      do {
        cVar5 = FUN_18034f8d0(*(undefined8 *)((longlong)local_40 + uVar12 * 8),param_2);
        if (cVar5 != '\0') goto LAB_18034fbe3;
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar11);
    }
    if ((((*(char *)(param_1 + 0x30d) == '\x04') && (*(longlong *)(param_1 + 0x298) == 0)) &&
        ((*(byte *)(param_1 + 0x311) & 2) == 0)) &&
       ((((*(uint *)(param_1 + 0x2d4) >> 0x11 & 1) == 0 &&
         ((*(byte *)(param_1 + 0x148) & 0x58) == 0)) && (*(int *)(param_1 + 0xe0) == 0)))) {
      iVar9 = (int)(*(longlong *)(param_1 + 0x220) - *(longlong *)(param_1 + 0x218) >> 3);
      if (0 < iVar9) {
        lVar13 = 0;
        do {
          cVar5 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x218) + lVar13 * 8) + 0x160)
                  )();
          if (cVar5 != '\0') goto LAB_18034fbe3;
          lVar13 = lVar13 + 1;
        } while (lVar13 < iVar9);
      }
      uVar11 = *(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 3;
      uVar12 = 0;
      if (uVar11 != 0) {
        do {
          cVar5 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0xf0) + uVar12 * 8) + 0x1e8))
                            ();
          if (cVar5 == '\0') {
            bVar15 = 1;
            break;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar11);
      }
      if (((param_2 != 0) && (bVar15 == 0)) &&
         (lVar13 = FUN_18042c130(param_2,param_1), lVar13 != 0)) {
        plVar1 = *(longlong **)(lVar13 + 8);
        lVar14 = *plVar1;
        plVar10 = plVar1;
        if (lVar14 == 0) {
          plVar10 = plVar1 + 1;
          lVar14 = *plVar10;
          while (lVar14 == 0) {
            plVar10 = plVar10 + 1;
            lVar14 = *plVar10;
          }
        }
        if (lVar14 != plVar1[*(longlong *)(lVar13 + 0x10)]) {
          do {
            plVar1 = (longlong *)**(longlong **)(lVar14 + 8);
            if (*(code **)(*plVar1 + 0x1e8) == FUN_1802bcc90) {
              iVar9 = 0;
              plVar8 = (longlong *)plVar1[7];
              uVar11 = plVar1[8] - (longlong)plVar8 >> 4;
              if (uVar11 != 0) {
                do {
                  lVar2 = *(longlong *)(*plVar8 + 0x1b8);
                  if (((*(char *)(*plVar8 + 0xf7) != '\0') ||
                      (((*(uint *)(lVar2 + 0x138) & 0x3000) - 0x1000 & 0xffffefff) == 0)) ||
                     ((*(uint *)(lVar2 + 0x390) >> 0x19 & 1) != 0)) goto LAB_18034fbe3;
                  iVar9 = iVar9 + 1;
                  plVar8 = plVar8 + 2;
                } while ((ulonglong)(longlong)iVar9 < uVar11);
              }
            }
            else {
              cVar5 = (**(code **)(*plVar1 + 0x1e8))(plVar1);
              if (cVar5 == '\0') goto LAB_18034fbe3;
            }
            lVar14 = *(longlong *)(lVar14 + 0x10);
            while (lVar14 == 0) {
              plVar10 = plVar10 + 1;
              lVar14 = *plVar10;
            }
          } while (lVar14 != *(longlong *)
                              (*(longlong *)(lVar13 + 8) + *(longlong *)(lVar13 + 0x10) * 8));
        }
      }
    }
    else {
LAB_18034fbe3:
      bVar15 = 1;
    }
    if (local_40 != (void *)0x0) {
      FUN_18074b280();
    }
    uVar6 = (uint)bVar15;
  }
  else {
    uVar6 = (*(uint *)(param_1 + 0x2d4) >> 0x15) << 8;
  }
  return uVar6;
}




/* FUN_18034fc30 @ 0x18034fc30 */

void FUN_18034fc30(longlong param_1,byte param_2)

{
  byte bVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  bVar1 = *(byte *)(param_1 + 0x310);
  if ((bVar1 >> 3 & 1) != param_2) {
    *(byte *)(param_1 + 0x310) = bVar1 & 0xf7 | param_2 << 3;
    if ((param_2 == 0) || ((bVar1 & 1) == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    FUN_1803495b0(param_1);
    uVar3 = 0;
    uVar5 = uVar3;
    if (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0) {
      do {
        FUN_18034fc30(*(undefined8 *)(uVar3 + *(longlong *)(param_1 + 0x1d8)),uVar2);
        uVar3 = uVar3 + 8;
        uVar4 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
      } while ((ulonglong)(longlong)(int)uVar4 <
               (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
    }
  }
  return;
}




/* FUN_18034fd00 @ 0x18034fd00 */

bool FUN_18034fd00(longlong param_1)

{
  char cVar1;
  
  while (((*(byte *)(param_1 + 0x311) & 2) == 0 && ((*(uint *)(param_1 + 0x2ec) >> 3 & 1) == 0))) {
    param_1 = *(longlong *)(param_1 + 0x170);
    if (param_1 == 0) {
      cVar1 = FUN_18034f8d0();
      return cVar1 == '\0';
    }
  }
  return false;
}




/* FUN_18034fd50 @ 0x18034fd50 */

void FUN_18034fd50(longlong param_1,longlong param_2,longlong *param_3)

{
  float fVar1;
  uint uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  bool bVar8;
  longlong lVar9;
  longlong lVar10;
  char cVar11;
  char cVar12;
  int iVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  longlong lVar16;
  undefined8 *puVar17;
  longlong *local_res18;
  longlong *local_res20;
  undefined8 uVar18;
  longlong *local_40 [3];
  
  if (param_3 == (longlong *)0x0) {
    return;
  }
  uVar18 = 0xfffffffffffffffe;
  if ((*(uint *)(param_1 + 0x2d4) >> 0xf & 1) != 0) {
    return;
  }
  cVar12 = *(char *)((longlong)param_3 + 0xba);
  lVar16 = 0x288;
  if (cVar12 == '\0') {
    lVar16 = 0x278;
  }
  puVar17 = (undefined8 *)(lVar16 + param_1);
  if (*(longlong *)(param_1 + 0x110) == 0) {
    if (*(char *)(param_1 + 0x16b) == '\0') {
      if (*(char *)(param_1 + 0x16c) == '\0') {
        return;
      }
      *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 0x10;
      (**(code **)(*param_3 + 0x110))(param_3,&local_res18,param_1 + 0x70);
      plVar15 = local_res18;
      if (local_res18 != (longlong *)0x0) {
        local_res18[2] = param_1;
        uVar4 = *(undefined4 *)(param_1 + 0x13c);
        uVar5 = *(undefined4 *)(param_1 + 0x140);
        uVar6 = *(undefined4 *)(param_1 + 0x144);
        *(undefined4 *)((longlong)local_res18 + 0x1c) = *(undefined4 *)(param_1 + 0x138);
        *(undefined4 *)(local_res18 + 4) = uVar4;
        *(undefined4 *)((longlong)local_res18 + 0x24) = uVar5;
        *(undefined4 *)(local_res18 + 5) = uVar6;
        *(undefined4 *)(local_res18 + 3) = *(undefined4 *)(param_1 + 0x148);
        local_res20 = local_res18;
        if (local_res18 != (longlong *)0x0) {
          (**(code **)(*local_res18 + 0x28))(local_res18);
        }
        local_res20 = (longlong *)*puVar17;
        *puVar17 = plVar15;
        if (local_res20 != (longlong *)0x0) {
          (**(code **)(*local_res20 + 0x38))();
        }
        cVar12 = (**(code **)(*local_res18 + 0x1d8))();
        if (cVar12 != '\0') {
          FUN_1803793c0(param_3,local_res18);
        }
      }
    }
    else {
      *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 0x10;
      (**(code **)(*param_3 + 0x108))(param_3,&local_res18,param_1 + 0x70);
      plVar15 = local_res18;
      if (local_res18 != (longlong *)0x0) {
        local_res18[2] = param_1;
        uVar4 = *(undefined4 *)(param_1 + 0x13c);
        uVar5 = *(undefined4 *)(param_1 + 0x140);
        uVar6 = *(undefined4 *)(param_1 + 0x144);
        *(undefined4 *)((longlong)local_res18 + 0x1c) = *(undefined4 *)(param_1 + 0x138);
        *(undefined4 *)(local_res18 + 4) = uVar4;
        *(undefined4 *)((longlong)local_res18 + 0x24) = uVar5;
        *(undefined4 *)(local_res18 + 5) = uVar6;
        *(undefined4 *)(local_res18 + 3) = *(undefined4 *)(param_1 + 0x148);
        local_res20 = local_res18;
        if (local_res18 != (longlong *)0x0) {
          (**(code **)(*local_res18 + 0x28))(local_res18);
        }
        local_res20 = (longlong *)*puVar17;
        *puVar17 = plVar15;
        if (local_res20 != (longlong *)0x0) {
          (**(code **)(*local_res20 + 0x38))();
        }
        cVar12 = (**(code **)(*local_res18 + 0x1d8))();
        if (cVar12 != '\0') {
          FUN_1803793c0(param_3,local_res18);
        }
      }
    }
    goto LAB_1803501e7;
  }
  if ((*(uint *)(param_1 + 0x148) & 0x20000) != 0) {
    return;
  }
  lVar16 = param_1 + 0x70;
  puVar14 = (undefined8 *)matrix3_extract_scale(lVar16,local_40);
  uVar7 = puVar14[1];
  *(undefined8 *)(param_1 + 0x138) = *puVar14;
  *(undefined8 *)(param_1 + 0x140) = uVar7;
  fVar1 = *(float *)(param_1 + 0x13c);
  if ((fVar1 <= DAT_180b275b8) || (DAT_180b267e8 <= fVar1)) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  if ((DAT_180b275b8 < *(float *)(param_1 + 0x140)) && (*(float *)(param_1 + 0x140) < DAT_180b267e8)
     ) {
    return;
  }
  if (bVar8) {
    return;
  }
  lVar3 = *(longlong *)(param_1 + 0x170);
  if ((lVar3 != 0) && ((*(byte *)(lVar3 + 0x148) & 0x18) != 0)) {
    *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 0x10;
  }
  lVar10 = param_1;
  if (*(char *)(param_1 + 0x168) == '\0') {
    while (lVar9 = lVar3, lVar9 != 0) {
      lVar10 = lVar9;
      lVar3 = *(longlong *)(lVar9 + 0x170);
    }
    *(uint *)(param_1 + 0x164) = (uint)((ulonglong)lVar10 >> 0x20) ^ (uint)lVar10;
  }
  (**(code **)(*param_3 + 0x120))(param_3,&local_res18,fVar1,puVar17,lVar16,param_1,uVar18);
  local_res20 = local_res18;
  plVar15 = (longlong *)(param_2 + 0x99608);
  local_40[0] = plVar15;
  iVar13 = _Mtx_lock(plVar15);
  if (iVar13 != 0) {
    std::_Throw_C_error(iVar13);
  }
  vector_push_back(param_2 + 0x90,&local_res20);
  iVar13 = _Mtx_unlock(plVar15);
  if (iVar13 != 0) {
    std::_Throw_C_error(iVar13);
  }
  (**(code **)(*local_res18 + 0x288))(local_res18,param_3);
  plVar15 = local_res18;
  if (local_res18 == (longlong *)0x0) goto LAB_1803501e7;
  local_res18[2] = param_1;
  uVar4 = *(undefined4 *)(param_1 + 0x13c);
  uVar5 = *(undefined4 *)(param_1 + 0x140);
  uVar6 = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)((longlong)local_res18 + 0x1c) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(local_res18 + 4) = uVar4;
  *(undefined4 *)((longlong)local_res18 + 0x24) = uVar5;
  *(undefined4 *)(local_res18 + 5) = uVar6;
  local_res20 = local_res18;
  if (local_res18 != (longlong *)0x0) {
    (**(code **)(*local_res18 + 0x28))(local_res18);
  }
  local_res20 = (longlong *)*puVar17;
  *puVar17 = plVar15;
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x38))();
  }
  uVar2 = *(uint *)(param_1 + 0x148);
  if ((((cVar12 != '\0') || ((uVar2 & 1) != 0)) || ((uVar2 & 0x8080) == 0x80)) ||
     ((uVar2 & 0x200100) != 0)) {
    (**(code **)(*local_res18 + 0x98))();
  }
  cVar11 = (**(code **)(*local_res18 + 0x1f8))();
  if ((cVar11 != '\0') && ((*(byte *)(param_1 + 0x310) & 9) != 9)) {
    if (cVar12 == '\0') {
      if (*(longlong *)(param_1 + 0x278) != 0) {
        *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 1;
        (**(code **)(**(longlong **)(param_1 + 0x278) + 0x90))(*(longlong **)(param_1 + 0x278),0);
      }
      plVar15 = *(longlong **)(param_1 + 0x288);
      if (plVar15 != (longlong *)0x0) goto LAB_18034fff8;
    }
    else if (((*(uint *)(param_1 + 0x148) & 8) == 0) && (*(longlong *)(param_1 + 0x288) != 0)) {
      *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 1;
      plVar15 = *(longlong **)(param_1 + 0x288);
LAB_18034fff8:
      (**(code **)(*plVar15 + 0x90))(plVar15,0);
    }
  }
  if (((*(char *)(param_1 + 0x16a) == '\0') &&
      (cVar12 = (**(code **)(*local_res18 + 0x1d8))(), cVar12 != '\0')) &&
     ((cVar11 == '\0' || ((*(byte *)(param_1 + 0x310) & 9) == 9)))) {
    cVar12 = (**(code **)(*local_res18 + 0x1e8))();
    if (cVar12 == '\0') {
      local_res20 = local_res18;
      plVar15 = param_3 + 0x19;
      local_40[0] = plVar15;
      iVar13 = _Mtx_lock(plVar15);
      if (iVar13 != 0) {
        std::_Throw_C_error(iVar13);
      }
      vector_push_back(param_3 + 0x23,&local_res20);
      iVar13 = _Mtx_unlock(plVar15);
      if (iVar13 != 0) {
        std::_Throw_C_error(iVar13);
      }
    }
    else {
      FUN_1803793c0(param_3,local_res18);
    }
  }
LAB_1803501e7:
  if (local_res18 != (longlong *)0x0) {
    (**(code **)(*local_res18 + 0x38))();
  }
  return;
}




/* meta_variable_serialize @ 0x180350210 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void meta_variable_serialize(undefined8 param_1,longlong param_2,longlong *param_3)

{
  longlong *plVar1;
  char cVar2;
  longlong *plVar3;
  undefined8 uVar4;
  int iVar5;
  char *pcVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  longlong lVar13;
  undefined1 *puVar14;
  uint uVar15;
  char *pcVar16;
  char *pcVar17;
  uint uVar18;
  bool bVar19;
  undefined1 auStack_4f8 [32];
  uint *local_4d8;
  undefined4 local_4c8 [2];
  undefined **local_4c0;
  char *local_4b8;
  uint local_4b0;
  ulonglong local_4a8;
  undefined **local_4a0;
  undefined1 *local_498;
  int local_490;
  ulonglong local_488;
  undefined **local_480;
  undefined1 *local_478;
  int local_470;
  ulonglong local_468;
  uint local_460 [2];
  undefined **local_458;
  undefined1 *local_450;
  undefined4 local_448;
  ulonglong local_440;
  undefined **local_438;
  longlong local_430;
  undefined4 local_428;
  ulonglong local_420;
  undefined **local_418;
  longlong local_410;
  undefined4 local_408;
  ulonglong local_400;
  undefined **local_3f8;
  longlong local_3f0;
  undefined4 local_3e8;
  ulonglong local_3e0;
  undefined **local_3d8;
  char *local_3d0;
  undefined4 local_3c8;
  undefined8 local_3c0;
  undefined **local_3b8;
  undefined8 local_3b0;
  undefined4 local_3a8;
  undefined8 local_3a0;
  float local_394 [2];
  undefined4 local_38c [3];
  longlong *local_380;
  longlong *local_378;
  undefined8 local_370;
  undefined1 local_368 [8];
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined1 local_278 [256];
  undefined1 local_178 [256];
  double local_78;
  undefined8 local_70;
  undefined4 local_68;
  ulonglong local_58;
  
  local_370 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_4f8;
  pcVar17 = (char *)0x0;
  pcVar16 = "variables";
  cVar2 = s_variables_180af3fb8[0];
  while (cVar2 != '\0') {
    pcVar16 = pcVar16 + 1;
    cVar2 = *pcVar16;
  }
  puVar8 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar8 == (undefined8 *)0x0) {
      return;
    }
    pcVar11 = (char *)*puVar8;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar6 = pcVar17;
    }
    else {
      pcVar6 = (char *)puVar8[2];
    }
    if (pcVar6 == pcVar16 + -0x180af3fb8) {
      pcVar6 = pcVar11 + (longlong)pcVar6;
      if (pcVar6 <= pcVar11) {
LAB_1803502c8:
        pcVar16 = "variable";
        cVar2 = s_variable_180afe230[0];
        while (cVar2 != '\0') {
          pcVar16 = pcVar16 + 1;
          cVar2 = *pcVar16;
        }
        for (pcVar11 = (char *)puVar8[6]; pcVar6 = pcVar17, pcVar11 != (char *)0x0;
            pcVar11 = *(char **)(pcVar11 + 0x58)) {
          pcVar12 = *(char **)pcVar11;
          if (pcVar12 == (char *)0x0) {
            pcVar12 = &DAT_180e57a6c;
            pcVar10 = pcVar17;
          }
          else {
            pcVar10 = *(char **)(pcVar11 + 0x10);
          }
          if (pcVar10 == pcVar16 + -0x180afe230) {
            pcVar10 = pcVar10 + (longlong)pcVar12;
            pcVar6 = pcVar11;
            if (pcVar10 <= pcVar12) break;
            lVar13 = (longlong)"variable" - (longlong)pcVar12;
            while (*pcVar12 == pcVar12[lVar13]) {
              pcVar12 = pcVar12 + 1;
              if (pcVar10 <= pcVar12) goto LAB_180350355;
            }
          }
        }
LAB_180350355:
        local_3b8 = rglVarString::vftable;
        local_3a0 = 0;
        local_3b0 = 0;
        local_3a8 = 0;
        local_3d8 = rglVarString::vftable;
        local_3c0 = 0;
        local_3d0 = (char *)0x0;
        local_3c8 = 0;
joined_r0x00018035039e:
        do {
          if (pcVar6 == (char *)0x0) {
            (**(code **)(*param_3 + 0x108))(param_3);
            local_3d8 = rglVarString::vftable;
            if (local_3d0 != (char *)0x0) {
              FUN_18074b280();
            }
            return;
          }
          pcVar16 = "name";
          do {
            pcVar11 = pcVar16;
            pcVar16 = pcVar11 + 1;
          } while (*pcVar16 != '\0');
          for (puVar8 = *(undefined8 **)(pcVar6 + 0x40); puVar8 != (undefined8 *)0x0;
              puVar8 = (undefined8 *)puVar8[6]) {
            pcVar16 = (char *)*puVar8;
            if (pcVar16 == (char *)0x0) {
              pcVar16 = &DAT_180e57a6c;
              pcVar12 = pcVar17;
            }
            else {
              pcVar12 = (char *)puVar8[2];
            }
            if (pcVar12 == pcVar11 + -0x180ae5f8f) {
              pcVar12 = pcVar12 + (longlong)pcVar16;
              if (pcVar12 <= pcVar16) {
LAB_180350415:
                puVar14 = &DAT_180e57a6c;
                if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
                  puVar14 = (undefined1 *)puVar8[1];
                }
                (*(code *)local_3d8[2])(&local_3d8,puVar14);
                break;
              }
              lVar13 = (longlong)&DAT_180ae5f90 - (longlong)pcVar16;
              while (*pcVar16 == pcVar16[lVar13]) {
                pcVar16 = pcVar16 + 1;
                if (pcVar12 <= pcVar16) goto LAB_180350415;
              }
            }
          }
          pcVar16 = "";
          if (local_3d0 != (char *)0x0) {
            pcVar16 = local_3d0;
          }
          uVar18 = 0x1505;
          cVar2 = *pcVar16;
          while (cVar2 != '\0') {
            pcVar16 = pcVar16 + 1;
            uVar18 = uVar18 * 0x21 + (int)cVar2;
            cVar2 = *pcVar16;
          }
          local_460[0] = uVar18;
          iVar5 = (**(code **)(*param_3 + 0x170))(param_3);
          memset(local_278,0,0x200);
          local_78 = 0.0;
          local_70 = 0;
          local_68 = 0;
          local_2a8 = 0;
          uStack_2a0 = 0;
          local_298 = 0;
          uStack_290 = 0;
          local_288 = 0;
          local_2b8 = _DAT_180b281f0;
          uStack_2b0 = _UNK_180b281f8;
          local_2f8 = _DAT_180ae2670;
          uStack_2f0 = _UNK_180ae2678;
          local_2e8 = _DAT_180ae2680;
          uStack_2e0 = _UNK_180ae2688;
          local_2d8 = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
          uStack_2d0 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
          local_2c8 = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
          uStack_2c0 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
          bVar19 = false;
          if (iVar5 == 4) {
            pcVar16 = "value";
            do {
              pcVar11 = pcVar16;
              pcVar16 = pcVar11 + 1;
            } while (*pcVar16 != '\0');
            puVar8 = *(undefined8 **)(pcVar6 + 0x40);
LAB_180350522:
            if (puVar8 != (undefined8 *)0x0) {
              pcVar16 = (char *)*puVar8;
              if (pcVar16 == (char *)0x0) {
                pcVar16 = &DAT_180e57a6c;
                pcVar12 = pcVar17;
              }
              else {
                pcVar12 = (char *)puVar8[2];
              }
              if (pcVar12 != pcVar11 + -0x180ae972b) goto LAB_1803505ee;
              pcVar12 = pcVar12 + (longlong)pcVar16;
              if (pcVar16 < pcVar12) {
                lVar13 = (longlong)"value" - (longlong)pcVar16;
                while (*pcVar16 == pcVar16[lVar13]) {
                  pcVar16 = pcVar16 + 1;
                  if (pcVar12 <= pcVar16) goto LAB_180350580;
                }
                goto LAB_1803505ee;
              }
LAB_180350580:
              pcVar16 = &DAT_180e57a6c;
              if ((char *)puVar8[1] != (char *)0x0) {
                pcVar16 = (char *)puVar8[1];
              }
              uVar7 = 0xffffffffffffffff;
              do {
                uVar7 = uVar7 + 1;
              } while (pcVar16[uVar7] != '\0');
              if (((uVar7 < 3) || (*pcVar16 != '0')) ||
                 (pcVar11 = "%X", (pcVar16[1] + 0xa8U & 0xdf) != 0)) {
                pcVar11 = "%u";
              }
              sscanf(pcVar16,pcVar11,local_4c8);
              local_68 = local_4c8[0];
              bVar19 = pcVar16 != (char *)0x0;
              goto LAB_180351056;
            }
            goto LAB_18035074b;
          }
          if (iVar5 == 1) {
            pcVar16 = "value";
            do {
              pcVar11 = pcVar16;
              pcVar16 = pcVar11 + 1;
            } while (*pcVar16 != '\0');
            for (puVar8 = *(undefined8 **)(pcVar6 + 0x40); puVar8 != (undefined8 *)0x0;
                puVar8 = (undefined8 *)puVar8[6]) {
              pcVar16 = (char *)*puVar8;
              if (pcVar16 == (char *)0x0) {
                pcVar16 = &DAT_180e57a6c;
                pcVar12 = pcVar17;
              }
              else {
                pcVar12 = (char *)puVar8[2];
              }
              if (pcVar12 == pcVar11 + -0x180ae972b) {
                pcVar12 = pcVar12 + (longlong)pcVar16;
                if (pcVar12 <= pcVar16) {
LAB_180350658:
                  pcVar16 = &DAT_180e57a6c;
                  if ((char *)puVar8[1] != (char *)0x0) {
                    pcVar16 = (char *)puVar8[1];
                  }
                  sscanf(pcVar16,"%f",local_394);
                  local_78 = (double)local_394[0];
                  bVar19 = pcVar16 != (char *)0x0;
                  goto LAB_180351056;
                }
                lVar13 = (longlong)"value" - (longlong)pcVar16;
                while (*pcVar16 == pcVar16[lVar13]) {
                  pcVar16 = pcVar16 + 1;
                  if (pcVar12 <= pcVar16) goto LAB_180350658;
                }
              }
            }
LAB_18035074b:
            bVar19 = false;
LAB_180351056:
            if (bVar19) {
LAB_1803510b9:
              local_4d8 = (uint *)((ulonglong)local_4d8 & 0xffffffffffffff00);
              (**(code **)(*param_3 + 0x128))(param_3,uVar18,&local_2f8,iVar5);
            }
          }
          else {
            if (iVar5 == 2) {
              pcVar16 = "value";
              do {
                pcVar11 = pcVar16;
                pcVar16 = pcVar11 + 1;
              } while (*pcVar16 != '\0');
              for (puVar8 = *(undefined8 **)(pcVar6 + 0x40); puVar8 != (undefined8 *)0x0;
                  puVar8 = (undefined8 *)puVar8[6]) {
                pcVar16 = (char *)*puVar8;
                if (pcVar16 == (char *)0x0) {
                  pcVar16 = &DAT_180e57a6c;
                  pcVar12 = pcVar17;
                }
                else {
                  pcVar12 = (char *)puVar8[2];
                }
                if (pcVar12 == pcVar11 + -0x180ae972b) {
                  pcVar12 = pcVar12 + (longlong)pcVar16;
                  if (pcVar12 <= pcVar16) {
LAB_180350705:
                    pcVar16 = &DAT_180e57a6c;
                    if ((char *)puVar8[1] != (char *)0x0) {
                      pcVar16 = (char *)puVar8[1];
                    }
                    sscanf(pcVar16,"%f",local_38c);
                    local_70 = CONCAT44(local_70._4_4_,local_38c[0]);
                    bVar19 = pcVar16 != (char *)0x0;
                    goto LAB_180351056;
                  }
                  lVar13 = (longlong)"value" - (longlong)pcVar16;
                  while (*pcVar16 == pcVar16[lVar13]) {
                    pcVar16 = pcVar16 + 1;
                    if (pcVar12 <= pcVar16) goto LAB_180350705;
                  }
                }
              }
              goto LAB_18035074b;
            }
            if (iVar5 == 3) {
              local_4c0 = rglVarString::vftable;
              local_4a8 = 0;
              local_4b8 = (char *)0x0;
              local_4b0 = 0;
              pcVar16 = "value";
              do {
                pcVar11 = pcVar16;
                pcVar16 = pcVar11 + 1;
              } while (*pcVar16 != '\0');
              puVar8 = *(undefined8 **)(pcVar6 + 0x40);
LAB_1803507a6:
              if (puVar8 == (undefined8 *)0x0) goto LAB_1803508e2;
              pcVar16 = (char *)*puVar8;
              if (pcVar16 == (char *)0x0) {
                pcVar16 = &DAT_180e57a6c;
                pcVar12 = pcVar17;
              }
              else {
                pcVar12 = (char *)puVar8[2];
              }
              if (pcVar12 != pcVar11 + -0x180ae972b) goto LAB_180350890;
              pcVar12 = pcVar12 + (longlong)pcVar16;
              if (pcVar16 < pcVar12) {
                lVar13 = (longlong)"value" - (longlong)pcVar16;
                while (*pcVar16 == pcVar16[lVar13]) {
                  pcVar16 = pcVar16 + 1;
                  if (pcVar12 <= pcVar16) goto LAB_1803507f4;
                }
                goto LAB_180350890;
              }
LAB_1803507f4:
              puVar14 = &DAT_180e57a6c;
              if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
                puVar14 = (undefined1 *)puVar8[1];
              }
              (*(code *)rglVarString::vftable[2])(&local_4c0,puVar14);
              pcVar16 = pcVar17;
              pcVar11 = pcVar17;
              if (local_4b0 != 0) {
                do {
                  if ((byte)(pcVar16[(longlong)local_4b8] + 0xbfU) < 0x1a) {
                    pcVar16[(longlong)local_4b8] = pcVar16[(longlong)local_4b8] + ' ';
                  }
                  uVar15 = (int)pcVar11 + 1;
                  pcVar16 = pcVar16 + 1;
                  pcVar11 = (char *)(ulonglong)uVar15;
                } while (uVar15 < local_4b0);
              }
              pcVar16 = pcVar17;
              if (local_4b0 == 4) {
                do {
                  pcVar11 = pcVar16 + 1;
                  if (local_4b8[(longlong)pcVar16] != pcVar16[0x180ae91b8]) goto LAB_1803508d9;
                  pcVar16 = pcVar11;
                } while (pcVar11 != (char *)0x5);
                local_70 = CONCAT44(1,(undefined4)local_70);
              }
              else {
                if ((local_4b0 != 1) ||
                   (((*local_4b8 != DAT_180afe23c || (local_4b8[1] != DAT_180afe23d)) &&
                    ((*local_4b8 != DAT_180aeaf10 || (local_4b8[1] != DAT_180aeaf11))))))
                goto LAB_1803508d9;
                local_70 = CONCAT44(1,(undefined4)local_70);
              }
              goto LAB_1803508e0;
            }
            if (iVar5 == 0) {
              local_4a0 = rglVarString::vftable;
              local_488 = 0;
              local_498 = (undefined1 *)0x0;
              local_490 = 0;
              pcVar16 = "value";
              do {
                pcVar11 = pcVar16;
                pcVar16 = pcVar11 + 1;
              } while (*pcVar16 != '\0');
              for (puVar8 = *(undefined8 **)(pcVar6 + 0x40); puVar8 != (undefined8 *)0x0;
                  puVar8 = (undefined8 *)puVar8[6]) {
                pcVar16 = (char *)*puVar8;
                if (pcVar16 == (char *)0x0) {
                  pcVar16 = &DAT_180e57a6c;
                  pcVar12 = pcVar17;
                }
                else {
                  pcVar12 = (char *)puVar8[2];
                }
                if (pcVar12 == pcVar11 + -0x180ae972b) {
                  pcVar12 = pcVar12 + (longlong)pcVar16;
                  if (pcVar12 <= pcVar16) {
LAB_1803509b4:
                    puVar14 = &DAT_180e57a6c;
                    if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
                      puVar14 = (undefined1 *)puVar8[1];
                    }
                    (*(code *)rglVarString::vftable[2])(&local_4a0,puVar14);
                    puVar14 = &DAT_180a6d643;
                    if (local_498 != (undefined1 *)0x0) {
                      puVar14 = local_498;
                    }
                    memcpy(local_278,puVar14,(longlong)local_490);
                    bVar19 = true;
                    break;
                  }
                  lVar13 = (longlong)"value" - (longlong)pcVar16;
                  while (*pcVar16 == pcVar16[lVar13]) {
                    pcVar16 = pcVar16 + 1;
                    if (pcVar12 <= pcVar16) goto LAB_1803509b4;
                  }
                }
              }
              local_4a0 = rglVarString::vftable;
              if (local_498 != (undefined1 *)0x0) {
                FUN_18074b280();
              }
              local_498 = (undefined1 *)0x0;
              local_488 = local_488 & 0xffffffff00000000;
              local_4a0 = rglString_base::vftable;
              goto LAB_180351056;
            }
            if (iVar5 == 5) {
              lVar13 = xml_parse_vec4_string(pcVar6,"value",&local_360);
              if (lVar13 == 0) goto LAB_1803510de;
              local_2a8 = local_360;
              uStack_2a0 = uStack_358;
              goto LAB_1803510b9;
            }
            if (iVar5 != 0xc) {
              if (iVar5 == 6) {
                local_458 = rglVarString::vftable;
                local_440 = 0;
                local_450 = (undefined1 *)0x0;
                local_448 = 0;
                pcVar16 = "value";
                do {
                  pcVar11 = pcVar16;
                  pcVar16 = pcVar11 + 1;
                } while (*pcVar16 != '\0');
                puVar8 = *(undefined8 **)(pcVar6 + 0x40);
LAB_180350ae4:
                if (puVar8 != (undefined8 *)0x0) {
                  pcVar16 = (char *)*puVar8;
                  if (pcVar16 == (char *)0x0) {
                    pcVar16 = &DAT_180e57a6c;
                    pcVar12 = pcVar17;
                  }
                  else {
                    pcVar12 = (char *)puVar8[2];
                  }
                  if (pcVar12 != pcVar11 + -0x180ae972b) goto LAB_180350b72;
                  pcVar12 = pcVar12 + (longlong)pcVar16;
                  if (pcVar16 < pcVar12) {
                    lVar13 = (longlong)"value" - (longlong)pcVar16;
                    while (*pcVar16 == pcVar16[lVar13]) {
                      pcVar16 = pcVar16 + 1;
                      if (pcVar12 <= pcVar16) goto LAB_180350b30;
                    }
                    goto LAB_180350b72;
                  }
LAB_180350b30:
                  puVar14 = &DAT_180e57a6c;
                  if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
                    puVar14 = (undefined1 *)puVar8[1];
                  }
                  (*(code *)rglVarString::vftable[2])(&local_458,puVar14);
                  plVar1 = param_3 + 4;
                  plVar9 = plVar1;
                  plVar3 = (longlong *)param_3[6];
                  while (plVar3 != (longlong *)0x0) {
                    if (*(uint *)(plVar3 + 4) < uVar18) {
                      plVar3 = (longlong *)*plVar3;
                    }
                    else {
                      plVar9 = plVar3;
                      plVar3 = (longlong *)plVar3[1];
                    }
                  }
                  if ((plVar9 == plVar1) || (uVar18 < *(uint *)(plVar9 + 4))) {
                    local_4d8 = local_460;
                    puVar8 = (undefined8 *)FUN_1803521b0(plVar1,local_368);
                    plVar9 = (longlong *)*puVar8;
                  }
                  puVar14 = &DAT_180a6d643;
                  if (local_450 != (undefined1 *)0x0) {
                    puVar14 = local_450;
                  }
                  (**(code **)(plVar9[5] + 0x10))(plVar9 + 5,puVar14);
                }
                local_458 = rglVarString::vftable;
                if (local_450 != (undefined1 *)0x0) {
                  FUN_18074b280();
                }
                local_450 = (undefined1 *)0x0;
                local_440 = local_440 & 0xffffffff00000000;
                local_458 = rglString_base::vftable;
                goto LAB_1803510de;
              }
              if (iVar5 == 7) {
                local_438 = rglVarString::vftable;
                local_420 = 0;
                local_430 = 0;
                local_428 = 0;
                pcVar16 = "value";
                do {
                  pcVar11 = pcVar16;
                  pcVar16 = pcVar11 + 1;
                } while (*pcVar16 != '\0');
                for (puVar8 = *(undefined8 **)(pcVar6 + 0x40); puVar8 != (undefined8 *)0x0;
                    puVar8 = (undefined8 *)puVar8[6]) {
                  pcVar16 = (char *)*puVar8;
                  if (pcVar16 == (char *)0x0) {
                    pcVar16 = &DAT_180e57a6c;
                    pcVar12 = pcVar17;
                  }
                  else {
                    pcVar12 = (char *)puVar8[2];
                  }
                  if (pcVar12 == pcVar11 + -0x180ae972b) {
                    pcVar12 = pcVar16 + (longlong)pcVar12;
                    if (pcVar12 <= pcVar16) {
LAB_180350c94:
                      puVar14 = &DAT_180e57a6c;
                      if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
                        puVar14 = (undefined1 *)puVar8[1];
                      }
                      (*(code *)rglVarString::vftable[2])(&local_438,puVar14);
                      puVar8 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_380,&local_438,0);
                      uVar4 = *puVar8;
                      if (local_380 != (longlong *)0x0) {
                        (**(code **)(*local_380 + 0x38))();
                      }
                      bVar19 = true;
                      uStack_290 = uVar4;
                      break;
                    }
                    lVar13 = (longlong)"value" - (longlong)pcVar16;
                    while (*pcVar16 == pcVar16[lVar13]) {
                      pcVar16 = pcVar16 + 1;
                      if (pcVar12 <= pcVar16) goto LAB_180350c94;
                    }
                  }
                }
                local_438 = rglVarString::vftable;
                if (local_430 != 0) {
                  FUN_18074b280();
                }
                local_430 = 0;
                local_420 = local_420 & 0xffffffff00000000;
                local_438 = rglString_base::vftable;
              }
              else if (iVar5 == 8) {
                local_418 = rglVarString::vftable;
                local_400 = 0;
                local_410 = 0;
                local_408 = 0;
                pcVar16 = "value";
                do {
                  pcVar11 = pcVar16;
                  pcVar16 = pcVar11 + 1;
                } while (*pcVar16 != '\0');
                for (puVar8 = *(undefined8 **)(pcVar6 + 0x40); puVar8 != (undefined8 *)0x0;
                    puVar8 = (undefined8 *)puVar8[6]) {
                  pcVar16 = (char *)*puVar8;
                  if (pcVar16 == (char *)0x0) {
                    pcVar16 = &DAT_180e57a6c;
                    pcVar12 = pcVar17;
                  }
                  else {
                    pcVar12 = (char *)puVar8[2];
                  }
                  if (pcVar12 == pcVar11 + -0x180ae972b) {
                    pcVar12 = pcVar16 + (longlong)pcVar12;
                    if (pcVar12 <= pcVar16) {
LAB_180350db0:
                      puVar14 = &DAT_180e57a6c;
                      if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
                        puVar14 = (undefined1 *)puVar8[1];
                      }
                      (*(code *)rglVarString::vftable[2])(&local_418,puVar14);
                      local_288 = resource_find_meta_mesh_warn(DAT_180d91db8,&local_418,0);
                      bVar19 = true;
                      break;
                    }
                    lVar13 = (longlong)"value" - (longlong)pcVar16;
                    while (*pcVar16 == pcVar16[lVar13]) {
                      pcVar16 = pcVar16 + 1;
                      if (pcVar12 <= pcVar16) goto LAB_180350db0;
                    }
                  }
                }
                local_418 = rglVarString::vftable;
                if (local_410 != 0) {
                  FUN_18074b280();
                }
                local_410 = 0;
                local_400 = local_400 & 0xffffffff00000000;
                local_418 = rglString_base::vftable;
              }
              else if (iVar5 == 9) {
                local_480 = rglVarString::vftable;
                local_468 = 0;
                local_478 = (undefined1 *)0x0;
                local_470 = 0;
                pcVar16 = "value";
                do {
                  pcVar11 = pcVar16;
                  pcVar16 = pcVar11 + 1;
                } while (*pcVar16 != '\0');
                for (puVar8 = *(undefined8 **)(pcVar6 + 0x40); puVar8 != (undefined8 *)0x0;
                    puVar8 = (undefined8 *)puVar8[6]) {
                  pcVar16 = (char *)*puVar8;
                  if (pcVar16 == (char *)0x0) {
                    pcVar16 = &DAT_180e57a6c;
                    pcVar12 = pcVar17;
                  }
                  else {
                    pcVar12 = (char *)puVar8[2];
                  }
                  if (pcVar12 == pcVar11 + -0x180ae972b) {
                    pcVar12 = pcVar12 + (longlong)pcVar16;
                    if (pcVar12 <= pcVar16) {
LAB_180350ec0:
                      puVar14 = &DAT_180e57a6c;
                      if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
                        puVar14 = (undefined1 *)puVar8[1];
                      }
                      (*(code *)rglVarString::vftable[2])(&local_480,puVar14);
                      puVar14 = &DAT_180a6d643;
                      if (local_478 != (undefined1 *)0x0) {
                        puVar14 = local_478;
                      }
                      memcpy(local_178,puVar14,(longlong)local_470);
                      bVar19 = true;
                      break;
                    }
                    lVar13 = (longlong)"value" - (longlong)pcVar16;
                    while (*pcVar16 == pcVar16[lVar13]) {
                      pcVar16 = pcVar16 + 1;
                      if (pcVar12 <= pcVar16) goto LAB_180350ec0;
                    }
                  }
                }
                local_480 = rglVarString::vftable;
                if (local_478 != (undefined1 *)0x0) {
                  FUN_18074b280();
                }
                local_478 = (undefined1 *)0x0;
                local_468 = local_468 & 0xffffffff00000000;
                local_480 = rglString_base::vftable;
              }
              else {
                if (iVar5 != 10) {
                  if ((iVar5 == 0xd) &&
                     (lVar13 = xml_parse_matrix4_string(pcVar6,"value",&local_338), lVar13 != 0)) {
                    local_2f8 = local_338;
                    uStack_2f0 = uStack_330;
                    local_2e8 = local_328;
                    uStack_2e0 = uStack_320;
                    local_2d8 = local_318;
                    uStack_2d0 = uStack_310;
                    local_2c8 = local_308;
                    uStack_2c0 = uStack_300;
                    goto LAB_1803510b9;
                  }
                  goto LAB_1803510de;
                }
                local_3f8 = rglVarString::vftable;
                local_3e0 = 0;
                local_3f0 = 0;
                local_3e8 = 0;
                pcVar16 = "value";
                do {
                  pcVar11 = pcVar16;
                  pcVar16 = pcVar11 + 1;
                } while (*pcVar16 != '\0');
                for (puVar8 = *(undefined8 **)(pcVar6 + 0x40); puVar8 != (undefined8 *)0x0;
                    puVar8 = (undefined8 *)puVar8[6]) {
                  pcVar16 = (char *)*puVar8;
                  if (pcVar16 == (char *)0x0) {
                    pcVar16 = &DAT_180e57a6c;
                    pcVar12 = pcVar17;
                  }
                  else {
                    pcVar12 = (char *)puVar8[2];
                  }
                  if (pcVar12 == pcVar11 + -0x180ae972b) {
                    pcVar12 = pcVar16 + (longlong)pcVar12;
                    if (pcVar12 <= pcVar16) {
LAB_180350fd4:
                      puVar14 = &DAT_180e57a6c;
                      if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
                        puVar14 = (undefined1 *)puVar8[1];
                      }
                      (*(code *)rglVarString::vftable[2])(&local_3f8,puVar14);
                      puVar8 = (undefined8 *)resource_find_material_warn(DAT_180d91db8,&local_378,&local_3f8,0);
                      uVar4 = *puVar8;
                      if (local_378 != (longlong *)0x0) {
                        (**(code **)(*local_378 + 0x38))();
                      }
                      bVar19 = true;
                      local_280 = uVar4;
                      break;
                    }
                    lVar13 = (longlong)"value" - (longlong)pcVar16;
                    while (*pcVar16 == pcVar16[lVar13]) {
                      pcVar16 = pcVar16 + 1;
                      if (pcVar12 <= pcVar16) goto LAB_180350fd4;
                    }
                  }
                }
                local_3f8 = rglVarString::vftable;
                if (local_3f0 != 0) {
                  FUN_18074b280();
                }
                local_3f0 = 0;
                local_3e0 = local_3e0 & 0xffffffff00000000;
                local_3f8 = rglString_base::vftable;
              }
              goto LAB_180351056;
            }
            lVar13 = xml_parse_vec4_string(pcVar6,"value",&local_350);
            if (lVar13 != 0) {
              local_2b8 = local_350;
              uStack_2b0 = uStack_348;
              goto LAB_1803510b9;
            }
          }
LAB_1803510de:
          pcVar16 = "variable";
          cVar2 = s_variable_180afe230[0];
          while (cVar2 != '\0') {
            pcVar16 = pcVar16 + 1;
            cVar2 = *pcVar16;
          }
          for (pcVar11 = *(char **)(pcVar6 + 0x58); pcVar6 = pcVar17, pcVar11 != (char *)0x0;
              pcVar11 = *(char **)(pcVar11 + 0x58)) {
            pcVar12 = *(char **)pcVar11;
            if (pcVar12 == (char *)0x0) {
              pcVar12 = &DAT_180e57a6c;
              pcVar10 = pcVar17;
            }
            else {
              pcVar10 = *(char **)(pcVar11 + 0x10);
            }
            if (pcVar10 == pcVar16 + -0x180afe230) {
              pcVar10 = pcVar10 + (longlong)pcVar12;
              pcVar6 = pcVar11;
              if (pcVar10 <= pcVar12) break;
              lVar13 = (longlong)"variable" - (longlong)pcVar12;
              while (*pcVar12 == pcVar12[lVar13]) {
                pcVar12 = pcVar12 + 1;
                if (pcVar10 <= pcVar12) goto joined_r0x00018035039e;
              }
            }
          }
        } while( true );
      }
      lVar13 = (longlong)"variables" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar13]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar6 <= pcVar11) goto LAB_1803502c8;
      }
    }
    puVar8 = (undefined8 *)puVar8[0xb];
  } while( true );
LAB_1803505ee:
  puVar8 = (undefined8 *)puVar8[6];
  goto LAB_180350522;
LAB_180350890:
  puVar8 = (undefined8 *)puVar8[6];
  goto LAB_1803507a6;
LAB_1803508d9:
  local_70 = local_70 & 0xffffffff;
LAB_1803508e0:
  bVar19 = true;
LAB_1803508e2:
  local_4c0 = rglVarString::vftable;
  if (local_4b8 != (char *)0x0) {
    FUN_18074b280();
  }
  local_4b8 = (char *)0x0;
  local_4a8 = local_4a8 & 0xffffffff00000000;
  local_4c0 = rglString_base::vftable;
  goto LAB_180351056;
LAB_180350b72:
  puVar8 = (undefined8 *)puVar8[6];
  goto LAB_180350ae4;
}




/* FUN_1803511f0 @ 0x1803511f0 */

int * FUN_1803511f0(longlong param_1,int param_2,undefined8 param_3,longlong param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  int *piVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int *piVar10;
  int *piVar11;
  ulonglong uVar12;
  char local_res8 [4];
  uint local_resc;
  int local_res10;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  lVar7 = *(longlong *)(param_1 + 0x18);
  local_res10 = param_2;
  if (*(longlong *)(param_1 + 0x28) != param_4) {
    lVar7 = FUN_18042bec0(*(undefined8 *)(param_1 + 0x20),param_4);
  }
  lVar3 = *(longlong *)(param_1 + 0x20);
  plVar4 = *(longlong **)(lVar3 + 0x50);
  LOCK();
  plVar1 = plVar4 + 1;
  lVar2 = *plVar1;
  *plVar1 = *plVar1 + 0x38;
  UNLOCK();
  piVar11 = (int *)0x0;
  uVar9 = lVar2 + 0xfU & 0xfffffffffffffff0;
  piVar10 = piVar11;
  if (uVar9 + 0x28 < 0x2000001) {
    piVar10 = (int *)(*plVar4 + uVar9);
  }
  uVar5 = *(undefined8 *)(lVar3 + 0x50);
  piVar6 = piVar10 + 2;
  uVar12 = (ulonglong)local_res10;
  piVar6[0] = 0;
  piVar6[1] = 0;
  piVar10[4] = 0;
  piVar10[5] = 0;
  *(undefined8 *)(piVar10 + 6) = uVar5;
  piVar10[8] = 0;
  piVar10[9] = 0;
  *(int **)piVar6 = piVar6;
  *(int **)(piVar10 + 4) = piVar6;
  *(undefined8 *)piVar10 = param_3;
  uVar9 = uVar12 % (ulonglong)*(uint *)(lVar7 + 0x10);
  piVar6 = *(int **)(*(longlong *)(lVar7 + 8) + uVar9 * 8);
  while( true ) {
    if (piVar6 == (int *)0x0) {
      plVar4 = *(longlong **)(lVar7 + 0x30);
      LOCK();
      plVar1 = plVar4 + 1;
      lVar2 = *plVar1;
      *plVar1 = *plVar1 + 0x28;
      UNLOCK();
      uVar8 = lVar2 + 0xfU & 0xfffffffffffffff0;
      if (uVar8 + 0x18 < 0x2000001) {
        piVar11 = (int *)(*plVar4 + uVar8);
      }
      iStack_20 = (int)piVar10;
      iStack_1c = (int)((ulonglong)piVar10 >> 0x20);
      *piVar11 = local_res10;
      piVar11[1] = iStack_24;
      piVar11[2] = iStack_20;
      piVar11[3] = iStack_1c;
      piVar11[4] = 0;
      piVar11[5] = 0;
      FUN_180772c10(lVar7 + 0x20,local_res8,*(undefined4 *)(lVar7 + 0x10),
                    *(undefined4 *)(lVar7 + 0x18),1);
      if (local_res8[0] != '\0') {
        uVar9 = uVar12 % (ulonglong)local_resc;
        FUN_180353280(lVar7,local_resc);
      }
      *(undefined8 *)(piVar11 + 4) = *(undefined8 *)(*(longlong *)(lVar7 + 8) + uVar9 * 8);
      *(int **)(*(longlong *)(lVar7 + 8) + uVar9 * 8) = piVar11;
      *(longlong *)(lVar7 + 0x18) = *(longlong *)(lVar7 + 0x18) + 1;
      return piVar10;
    }
    if (local_res10 == *piVar6) break;
    piVar6 = *(int **)(piVar6 + 4);
  }
  return piVar10;
}




/* FUN_180351390 @ 0x180351390 */

undefined8 FUN_180351390(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  char cVar2;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  
  puVar1 = *(undefined8 **)(param_1 + 0x1d8);
  iVar4 = 0;
  puVar5 = puVar1;
  if (*(longlong *)(param_1 + 0x1e0) - (longlong)puVar1 >> 3 != 0) {
    do {
      lVar3 = rgl_string_base_c_str(param_2);
      if ((lVar3 != 0) && (cVar2 = FUN_18034bca0(*puVar5,lVar3), cVar2 != '\0')) {
        return puVar1[iVar4];
      }
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 1;
    } while ((ulonglong)(longlong)iVar4 <
             (ulonglong)(*(longlong *)(param_1 + 0x1e0) - (longlong)puVar1 >> 3));
  }
  return 0;
}




/* FUN_180351430 @ 0x180351430 */

longlong FUN_180351430(longlong param_1,undefined8 param_2)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  
  lVar2 = *(longlong *)(param_1 + 0x1e0);
  uVar4 = 0;
  puVar3 = *(undefined8 **)(param_1 + 0x1d8);
  uVar6 = uVar4;
  puVar7 = puVar3;
  if (lVar2 - (longlong)puVar3 >> 3 != 0) {
    do {
      lVar2 = rgl_string_base_c_str(param_2);
      if ((lVar2 != 0) && (cVar1 = FUN_18034bca0(*puVar7,lVar2), cVar1 != '\0')) {
        return puVar3[(int)uVar6];
      }
      lVar2 = *(longlong *)(param_1 + 0x1e0);
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
      puVar7 = puVar7 + 1;
    } while ((ulonglong)(longlong)(int)uVar5 < (ulonglong)(lVar2 - (longlong)puVar3 >> 3));
  }
  uVar6 = uVar4;
  if (lVar2 - (longlong)puVar3 >> 3 != 0) {
    do {
      lVar2 = FUN_180351430(*(undefined8 *)(uVar6 + (longlong)puVar3),param_2);
      if (lVar2 != 0) {
        return lVar2;
      }
      puVar3 = *(undefined8 **)(param_1 + 0x1d8);
      uVar5 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar5;
      uVar6 = uVar6 + 8;
    } while ((ulonglong)(longlong)(int)uVar5 <
             (ulonglong)(*(longlong *)(param_1 + 0x1e0) - (longlong)puVar3 >> 3));
  }
  return 0;
}




/* FUN_180351520 @ 0x180351520 */

void FUN_180351520(longlong param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  
  lVar4 = *(longlong *)(param_1 + 0xf0);
  uVar5 = 0;
  uVar7 = uVar5;
  uVar6 = uVar5;
  if (*(longlong *)(param_1 + 0xf8) - lVar4 >> 3 != 0) {
    do {
      iVar2 = (**(code **)(**(longlong **)(uVar6 + lVar4) + 0xa0))();
      if ((iVar2 == 0) &&
         (lVar4 = *(longlong *)(uVar6 + *(longlong *)(param_1 + 0xf0)), uVar8 = uVar5,
         uVar10 = uVar5, *(longlong *)(lVar4 + 0x40) - *(longlong *)(lVar4 + 0x38) >> 4 != 0)) {
        do {
          uVar9 = (int)uVar10 + 1;
          pbVar1 = (byte *)(*(longlong *)(uVar8 + *(longlong *)(lVar4 + 0x38)) + 0xfd);
          *pbVar1 = *pbVar1 | 1;
          uVar8 = uVar8 + 0x10;
          uVar10 = (ulonglong)uVar9;
        } while ((ulonglong)(longlong)(int)uVar9 <
                 (ulonglong)(*(longlong *)(lVar4 + 0x40) - *(longlong *)(lVar4 + 0x38) >> 4));
      }
      lVar4 = *(longlong *)(param_1 + 0xf0);
      uVar9 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar9;
      uVar6 = uVar6 + 8;
    } while ((ulonglong)(longlong)(int)uVar9 <
             (ulonglong)(*(longlong *)(param_1 + 0xf8) - lVar4 >> 3));
  }
  lVar4 = *(longlong *)(param_1 + 0x298);
  if ((lVar4 != 0) &&
     (iVar2 = (int)(*(longlong *)(lVar4 + 0x1f0) - *(longlong *)(lVar4 + 0x1e8) >> 3), uVar7 = uVar5
     , 0 < iVar2)) {
    do {
      iVar3 = (**(code **)(**(longlong **)
                             (*(longlong *)(*(longlong *)(param_1 + 0x298) + 0x1e8) + uVar7 * 8) +
                          0xa0))();
      if ((iVar3 == 0) &&
         (lVar4 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x298) + 0x1e8) + uVar7 * 8),
         uVar6 = uVar5, uVar8 = uVar5,
         *(longlong *)(lVar4 + 0x40) - *(longlong *)(lVar4 + 0x38) >> 4 != 0)) {
        do {
          uVar9 = (int)uVar8 + 1;
          pbVar1 = (byte *)(*(longlong *)(uVar6 + *(longlong *)(lVar4 + 0x38)) + 0xfd);
          *pbVar1 = *pbVar1 | 1;
          uVar6 = uVar6 + 0x10;
          uVar8 = (ulonglong)uVar9;
        } while ((ulonglong)(longlong)(int)uVar9 <
                 (ulonglong)(*(longlong *)(lVar4 + 0x40) - *(longlong *)(lVar4 + 0x38) >> 4));
      }
      uVar7 = uVar7 + 1;
    } while ((longlong)uVar7 < (longlong)iVar2);
  }
  iVar2 = (int)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3);
  if (0 < iVar2) {
    do {
      FUN_180351520(*(undefined8 *)(*(longlong *)(param_1 + 0x1d8) + uVar5 * 8));
      uVar5 = uVar5 + 1;
    } while ((longlong)uVar5 < (longlong)iVar2);
  }
  return;
}




/* FUN_1803516f0 @ 0x1803516f0 */

void FUN_1803516f0(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  void *_Dst;
  longlong lVar2;
  void *_Src;
  void *_Dst_00;
  void *pvVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  pvVar3 = *(void **)(param_1 + 0x240);
  lVar2 = *(longlong *)(param_1 + 0x238);
  iVar4 = 0;
  if ((longlong)pvVar3 - lVar2 >> 3 != 0) {
    lVar6 = 0;
    do {
      if (*(longlong *)(lVar6 + lVar2) == param_2) {
        *(undefined8 *)(lVar6 + lVar2) =
             *(undefined8 *)(lVar2 + -8 + ((longlong)pvVar3 - lVar2 >> 3) * 8);
        _Dst_00 = *(void **)(param_1 + 0x240);
        _Src = *(void **)(param_1 + 0x238);
        uVar5 = (longlong)_Dst_00 - (longlong)_Src >> 3;
        uVar1 = uVar5 - 1;
        if (uVar5 < uVar1) {
          if (*(longlong *)(param_1 + 0x248) - (longlong)_Dst_00 >> 3 == -1) {
            memset(_Dst_00,0,0xfffffffffffffff8);
            pvVar3 = (void *)(*(longlong *)(param_1 + 0x240) + -8);
          }
          else {
            if (uVar5 == 0) {
              uVar5 = 1;
            }
            else {
              uVar5 = uVar5 * 2;
            }
            if (uVar5 < uVar1) {
              uVar5 = uVar1;
            }
            if (uVar5 == 0) {
              _Dst = (void *)0x0;
            }
            else {
              _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 * 8,*(undefined1 *)(param_1 + 0x250))
              ;
              _Src = *(void **)(param_1 + 0x238);
              _Dst_00 = *(void **)(param_1 + 0x240);
            }
            pvVar3 = _Dst;
            if (_Src != _Dst_00) {
              pvVar3 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
              pvVar3 = (void *)((longlong)pvVar3 + ((longlong)_Dst_00 - (longlong)_Src >> 3) * 8);
            }
            memset(pvVar3,0,0xfffffffffffffff8);
            pvVar3 = (void *)((longlong)pvVar3 + -8);
            if (*(longlong *)(param_1 + 0x238) != 0) {
              FUN_18074b280();
            }
            *(void **)(param_1 + 0x238) = _Dst;
            *(void **)(param_1 + 0x248) = (void *)((longlong)_Dst + uVar5 * 8);
          }
        }
        else {
          pvVar3 = (void *)((longlong)_Src + uVar1 * 8);
        }
        *(void **)(param_1 + 0x240) = pvVar3;
      }
      lVar2 = *(longlong *)(param_1 + 0x238);
      iVar4 = iVar4 + 1;
      lVar6 = lVar6 + 8;
    } while ((ulonglong)(longlong)iVar4 < (ulonglong)((longlong)pvVar3 - lVar2 >> 3));
  }
  vector_remove_ptr(*(undefined8 *)(param_1 + 0x20),param_2);
  return;
}




/* game_entity_clone @ 0x1803518c0 */

void game_entity_clone(longlong *param_1,undefined8 param_2,longlong param_3,char param_4)

{
  longlong *plVar1;
  int iVar2;
  char *pcVar3;
  longlong *plVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_XMM0_Da;
  longlong *local_res8;
  undefined **local_30;
  char *local_28;
  uint local_20;
  undefined4 local_18;
  
  lVar6 = 0;
  local_res8 = param_1;
  if (param_4 == '\0') {
    lVar6 = *(longlong *)(param_3 + 0x110);
  }
  else {
    plVar1 = *(longlong **)(param_3 + 0x110);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
      uVar8 = FUN_180722d50(&local_30,plVar1 + 2);
      while ((0 < (int)local_20 &&
             (pcVar3 = strstr(local_28,"(copy)"), uVar8 = extraout_XMM0_Da, pcVar3 != (char *)0x0)))
      {
        iVar7 = 6;
        iVar2 = (int)pcVar3 - (int)local_28;
        if (local_20 < iVar2 + 6U) {
          iVar7 = local_20 - iVar2;
        }
        uVar5 = iVar2 + iVar7;
        if (uVar5 < local_20) {
          lVar6 = (longlong)(int)uVar5;
          do {
            local_28[lVar6 - iVar7] = local_28[lVar6];
            uVar5 = uVar5 + 1;
            lVar6 = lVar6 + 1;
          } while (uVar5 < local_20);
        }
        local_20 = local_20 - iVar7;
        local_28[local_20] = '\0';
      }
      plVar4 = (longlong *)resource_get_body_object_warn(uVar8,&local_res8,&local_30,1);
      lVar6 = *plVar4;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      local_30 = rglVarString::vftable;
      if (local_28 != (char *)0x0) {
        FUN_18074b280();
      }
      local_28 = (char *)0x0;
      local_18 = 0;
      local_30 = rglString_base::vftable;
    }
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))(plVar1);
    }
  }
  if (((lVar6 != 0) && (*(longlong *)(lVar6 + 0xa8) != 0)) &&
     (lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xa8) + 0x20),
     *(float *)(lVar6 + 0xa0) <= *(float *)(lVar6 + 0xb0))) {
    FUN_1807362f0(param_2);
  }
  return;
}




/* FUN_180351a60 @ 0x180351a60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_180351a60(longlong param_1,undefined8 *param_2,char param_3,ulonglong param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  longlong local_30;
  longlong lStack_28;
  undefined8 local_20;
  undefined4 local_18;
  
  uVar4 = _UNK_180b28868;
  uVar10 = 0xfffffffffffffffe;
  *param_2 = _DAT_180b28860;
  param_2[1] = uVar4;
  uVar2 = _UNK_180b2892c;
  uVar1 = _UNK_180b28928;
  uVar9 = _UNK_180b28924;
  uVar5 = _DAT_180b28920;
  *(undefined4 *)(param_2 + 2) = _DAT_180b28920;
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar9;
  *(undefined4 *)(param_2 + 3) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar2;
  uVar6 = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  uVar3 = _UNK_180b2862c;
  uVar2 = _UNK_180b28628;
  uVar1 = _UNK_180b28624;
  uVar9 = _DAT_180b28620;
  *(undefined4 *)(param_2 + 4) = _DAT_180b28620;
  *(undefined4 *)((longlong)param_2 + 0x24) = uVar1;
  *(undefined4 *)(param_2 + 5) = uVar2;
  *(undefined4 *)((longlong)param_2 + 0x2c) = uVar3;
  game_entity_clone(uVar9,uVar5,param_1,param_4,0xfffffffffffffffe);
  if ((param_3 != '\0') &&
     (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0)) {
    local_30 = 0;
    lStack_28 = 0;
    local_20 = 0;
    local_18 = 3;
    uVar9 = FUN_180343110(param_1,&local_30,0);
    uVar8 = uVar6;
    if (lStack_28 - local_30 >> 3 != 0) {
      do {
        uVar9 = game_entity_clone(uVar9,param_2,*(undefined8 *)(uVar6 + local_30),param_4 & 0xff,uVar10)
        ;
        uVar7 = (int)uVar8 + 1;
        uVar6 = uVar6 + 8;
        uVar8 = (ulonglong)uVar7;
      } while ((ulonglong)(longlong)(int)uVar7 < (ulonglong)(lStack_28 - local_30 >> 3));
    }
    if (local_30 != 0) {
      FUN_18074b280();
    }
  }
  aabb_compute_bounding_sphere(param_2);
  return param_2;
}




/* FUN_180351b90 @ 0x180351b90 */

void FUN_180351b90(longlong *param_1)

{
  void *_Dst;
  void *pvVar1;
  void *_Src;
  size_t _Size;
  
  if ((ulonglong)(param_1[2] - *param_1 >> 3) < 0x400) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,0x2000,(char)param_1[3]);
    _Src = (void *)*param_1;
    pvVar1 = _Dst;
    if (_Src != (void *)param_1[1]) {
      _Size = param_1[1] - (longlong)_Src;
      pvVar1 = memmove(_Dst,_Src,_Size);
      _Src = (void *)*param_1;
      pvVar1 = (void *)((longlong)pvVar1 + ((longlong)_Size >> 3) * 8);
    }
    if (_Src != (void *)0x0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)_Dst;
    param_1[1] = (longlong)pvVar1;
    param_1[2] = (longlong)_Dst + 0x2000;
  }
  return;
}




/* FUN_180351c30 @ 0x180351c30 */

void FUN_180351c30(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong local_res8;
  
  uVar4 = param_1[1];
  if (uVar4 < (ulonglong)param_1[2]) {
    param_1[1] = uVar4 + 0x88;
    composite_record_swap(uVar4);
    return;
  }
  lVar5 = *param_1;
  lVar3 = (longlong)(uVar4 - lVar5) / 0x88;
  if (lVar3 == 0) {
    lVar3 = 1;
  }
  else {
    lVar3 = lVar3 * 2;
    if (lVar3 == 0) {
      lVar1 = 0;
      goto LAB_180351ccf;
    }
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 * 0x88,(char)param_1[3]);
  uVar4 = param_1[1];
  lVar5 = *param_1;
LAB_180351ccf:
  vector_move_construct_range(&local_res8,lVar5,uVar4,lVar1);
  composite_record_swap(local_res8,param_2);
  lVar5 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 != lVar5) {
    do {
      composite_record_destroy(lVar2);
      lVar2 = lVar2 + 0x88;
    } while (lVar2 != lVar5);
    lVar2 = *param_1;
  }
  if (lVar2 != 0) {
    FUN_18074b280(lVar2);
  }
  *param_1 = lVar1;
  param_1[1] = local_res8 + 0x88;
  param_1[2] = lVar3 * 0x88 + lVar1;
  return;
}




/* FUN_180351d60 @ 0x180351d60 */

void FUN_180351d60(longlong *param_1,ulonglong param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *_Dst;
  void *pvVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
  uVar3 = (longlong)puVar7 - (longlong)puVar4 >> 3;
  if (param_2 <= uVar3) {
    param_1[1] = (longlong)(puVar4 + param_2);
    return;
  }
  param_2 = param_2 - uVar3;
  if (param_2 <= (ulonglong)(param_1[2] - (longlong)puVar7 >> 3)) {
    if (param_2 != 0) {
      uVar1 = *param_3;
      for (uVar3 = param_2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar7 = uVar1;
        puVar7 = puVar7 + 1;
      }
      puVar7 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar7 + param_2);
    return;
  }
  uVar6 = uVar3 * 2;
  if (uVar3 == 0) {
    uVar6 = 1;
  }
  if (uVar6 < uVar3 + param_2) {
    uVar6 = uVar3 + param_2;
  }
  if (uVar6 == 0) {
    _Dst = (undefined8 *)0x0;
  }
  else {
    _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 8,(char)param_1[3]);
    puVar4 = (undefined8 *)*param_1;
    puVar7 = (undefined8 *)param_1[1];
  }
  puVar5 = _Dst;
  if (puVar4 != puVar7) {
    pvVar2 = memmove(_Dst,puVar4,(longlong)puVar7 - (longlong)puVar4);
    puVar5 = (undefined8 *)((longlong)pvVar2 + ((longlong)puVar7 - (longlong)puVar4 >> 3) * 8);
  }
  if (param_2 != 0) {
    uVar1 = *param_3;
    puVar4 = puVar5;
    for (uVar3 = param_2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(_Dst + uVar6);
  param_1[1] = (longlong)(puVar5 + param_2);
  return;
}




/* FUN_180351ea0 @ 0x180351ea0 */

longlong * FUN_180351ea0(longlong *param_1,longlong *param_2,longlong *param_3)

{
  int iVar1;
  
  if (param_1 != param_2) {
    while ((longlong *)*param_1 != param_3) {
      iVar1 = (**(code **)(*(longlong *)*param_1 + 0xa0))();
      if ((iVar1 == 3) && (*(longlong **)(*param_1 + 0x48) == param_3)) {
        return param_1;
      }
      param_1 = param_1 + 1;
      if (param_1 == param_2) {
        return param_1;
      }
    }
  }
  return param_1;
}




/* FUN_180351f00 @ 0x180351f00 */

void FUN_180351f00(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 1) {
    if ((longlong *)*plVar2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar2 + 0x38))();
    }
  }
  return;
}




/* FUN_180351f50 @ 0x180351f50 */

void FUN_180351f50(longlong *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  
  if ((ulonglong)(param_1[2] - *param_1 >> 3) < 0x100) {
    puVar4 = (undefined8 *)((longlong)param_1 + param_1[0x103] + 0x18);
    param_1[0x103] = param_1[0x103] + 0x800;
    puVar5 = (undefined8 *)*param_1;
    puVar1 = (undefined8 *)param_1[1];
    puVar3 = puVar4;
    if (puVar5 != puVar1) {
      do {
        *puVar3 = *puVar5;
        puVar3 = puVar3 + 1;
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      } while (puVar5 != puVar1);
      plVar2 = (longlong *)param_1[1];
      for (plVar6 = (longlong *)*param_1; plVar6 != plVar2; plVar6 = plVar6 + 1) {
        if ((longlong *)*plVar6 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar6 + 0x38))();
        }
      }
    }
    *param_1 = (longlong)puVar4;
    param_1[1] = (longlong)puVar3;
    param_1[2] = (longlong)(puVar4 + 0x100);
  }
  return;
}




/* FUN_180352020 @ 0x180352020 */

void FUN_180352020(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)param_1[1];
  for (param_1 = (undefined8 *)*param_1; param_1 != puVar1; param_1 = param_1 + 0xb) {
    (**(code **)*param_1)(param_1,0);
  }
  return;
}




/* FUN_180352060 @ 0x180352060 */

void FUN_180352060(longlong *param_1)

{
  longlong lVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  char *_Src;
  undefined8 *puVar7;
  
  if ((ulonglong)((param_1[2] - *param_1) / 0x58) < 0x10) {
    puVar7 = (undefined8 *)((longlong)param_1 + param_1[0xb3] + 0x18);
    param_1[0xb3] = param_1[0xb3] + 0x580;
    lVar1 = param_1[1];
    puVar4 = puVar7;
    if (*param_1 != lVar1) {
      lVar5 = *param_1 - (longlong)puVar7;
      do {
        *puVar4 = rglString_base::vftable;
        puVar4[1] = 0;
        *(undefined4 *)(puVar4 + 2) = 0;
        *puVar4 = rglConstString<64>::vftable;
        puVar4[1] = puVar4 + 3;
        *(undefined4 *)(puVar4 + 2) = 0;
        *(undefined1 *)(puVar4 + 3) = 0;
        *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(lVar5 + 0x10 + (longlong)puVar4);
        pcVar2 = *(char **)(lVar5 + 8 + (longlong)puVar4);
        _Src = "";
        if (pcVar2 != (char *)0x0) {
          _Src = pcVar2;
        }
        strcpy_s((char *)puVar4[1],0x40,_Src);
        puVar4 = puVar4 + 0xb;
      } while (lVar5 + (longlong)puVar4 != lVar1);
      puVar3 = (undefined8 *)param_1[1];
      for (puVar6 = (undefined8 *)*param_1; puVar6 != puVar3; puVar6 = puVar6 + 0xb) {
        (**(code **)*puVar6)(puVar6,0);
      }
    }
    *param_1 = (longlong)puVar7;
    param_1[1] = (longlong)puVar4;
    param_1[2] = (longlong)(puVar7 + 0xb0);
  }
  return;
}




/* FUN_1803521b0 @ 0x1803521b0 */

undefined8 *
FUN_1803521b0(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             uint *param_5)

{
  uint uVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  bool bVar5;
  
  plVar2 = (longlong *)*param_1;
  if ((param_4 == plVar2) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (param_4 = plVar2, *(uint *)(plVar2 + 4) < *param_5)) {
LAB_18035221f:
      uVar4 = 0;
      goto LAB_180352222;
    }
  }
  else {
    plVar2 = (longlong *)FUN_180772760(param_4);
    if ((*(uint *)(param_4 + 4) < *param_5) && (*param_5 < *(uint *)(plVar2 + 4))) {
      if (*param_4 == 0) goto LAB_18035221f;
      uVar4 = 1;
      param_4 = plVar2;
LAB_180352222:
      if (param_4 != (longlong *)0x0) {
        FUN_1803529d0(param_1,param_2,param_4,uVar4,param_5);
        return param_2;
      }
    }
  }
  bVar5 = true;
  plVar2 = param_1;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    plVar3 = (longlong *)param_1[2];
    do {
      plVar2 = plVar3;
      bVar5 = *param_5 < *(uint *)(plVar2 + 4);
      if (bVar5) {
        plVar3 = (longlong *)plVar2[1];
      }
      else {
        plVar3 = (longlong *)*plVar2;
      }
    } while (plVar3 != (longlong *)0x0);
  }
  plVar3 = plVar2;
  if (bVar5) {
    if (plVar2 != (longlong *)param_1[1]) {
      plVar3 = (longlong *)FUN_180772390(plVar2);
      goto LAB_180352283;
    }
    uVar1 = *param_5;
  }
  else {
LAB_180352283:
    uVar1 = *param_5;
    if (uVar1 <= *(uint *)(plVar3 + 4)) goto LAB_180352323;
  }
  if ((plVar2 == param_1) || (uVar1 < *(uint *)(plVar2 + 4))) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  plVar3 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,(char)param_1[5]);
  *(uint *)(plVar3 + 4) = *param_5;
  plVar3[5] = (longlong)rglString_base::vftable;
  plVar3[6] = 0;
  *(undefined4 *)(plVar3 + 7) = 0;
  plVar3[5] = (longlong)rglConstString<128>::vftable;
  plVar3[6] = (longlong)(plVar3 + 8);
  *(undefined4 *)(plVar3 + 7) = 0;
  *(undefined1 *)(plVar3 + 8) = 0;
  FUN_1807727b0(plVar3,plVar2,param_1,uVar4);
  param_1[4] = param_1[4] + 1;
LAB_180352323:
  *param_2 = plVar3;
  return param_2;
}




/* FUN_180352340 @ 0x180352340 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180352340(longlong param_1,ulonglong *param_2,char *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  char cVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  char *pcVar9;
  char *_Src;
  char *pcVar10;
  undefined8 *puVar11;
  undefined1 auStack_128 [32];
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  ulonglong local_f0;
  longlong local_e8;
  char *local_e0;
  ulonglong *local_d8;
  char *local_d0;
  char *local_c8;
  undefined8 local_c0;
  undefined8 *local_b8;
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_90 [72];
  ulonglong local_48;
  
  local_c0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  pcVar9 = *(char **)(param_1 + 8);
  cVar4 = *pcVar9;
  pcVar10 = pcVar9;
  local_d8 = param_2;
  local_c8 = param_3;
  if (cVar4 != '\0') {
    do {
      puVar11 = (undefined8 *)0x0;
      local_e0 = pcVar10;
      pcVar5 = strchr(local_c8,(int)cVar4);
      if ((pcVar5 != (char *)0x0) && (pcVar9 != pcVar10)) {
        local_108 = rglVarString::vftable;
        local_f0 = 0;
        local_100 = (char *)0x0;
        local_f8 = 0;
        FUN_180723640(&local_108,pcVar9,(int)pcVar10 - (int)pcVar9);
        pcVar5 = local_100;
        pcVar9 = pcVar10 + 1;
        local_a8 = rglConstString<64>::vftable;
        local_a0 = local_90;
        local_90[0] = '\0';
        local_98 = local_f8;
        _Src = "";
        if (local_100 != (char *)0x0) {
          _Src = local_100;
        }
        local_d0 = pcVar9;
        strcpy_s(local_90,0x40,_Src);
        uVar1 = param_2[1];
        if (uVar1 < param_2[2]) {
          param_2[1] = uVar1 + 0x58;
          conststring64_construct_from_string(uVar1,&local_a8);
        }
        else {
          uVar2 = *param_2;
          local_e8 = (longlong)(uVar1 - uVar2) / 0x58;
          if (local_e8 == 0) {
            local_e8 = 1;
LAB_1803524bf:
            puVar11 = (undefined8 *)((longlong)param_2 + param_2[0xb3] + 0x18);
            param_2[0xb3] = param_2[0xb3] + local_e8 * 0x58;
          }
          else {
            local_e8 = local_e8 * 2;
            if (local_e8 != 0) goto LAB_1803524bf;
          }
          puVar6 = puVar11;
          if (uVar2 != uVar1) {
            lVar8 = uVar2 - (longlong)puVar11;
            do {
              *puVar6 = rglString_base::vftable;
              puVar6[1] = 0;
              *(undefined4 *)(puVar6 + 2) = 0;
              *puVar6 = rglConstString<64>::vftable;
              puVar6[1] = puVar6 + 3;
              *(undefined4 *)(puVar6 + 2) = 0;
              *(undefined1 *)(puVar6 + 3) = 0;
              *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(lVar8 + 0x10 + (longlong)puVar6);
              pcVar9 = *(char **)(lVar8 + 8 + (longlong)puVar6);
              pcVar10 = "";
              if (pcVar9 != (char *)0x0) {
                pcVar10 = pcVar9;
              }
              local_b8 = puVar6;
              strcpy_s((char *)puVar6[1],0x40,pcVar10);
              puVar6 = puVar6 + 0xb;
              param_2 = local_d8;
              pcVar10 = local_e0;
            } while (lVar8 + (longlong)puVar6 != uVar1);
          }
          lVar8 = local_e8;
          conststring64_construct_from_string(puVar6,&local_a8);
          puVar3 = (undefined8 *)param_2[1];
          pcVar5 = local_100;
          pcVar9 = local_d0;
          for (puVar7 = (undefined8 *)*param_2; local_100 = pcVar5, local_d0 = pcVar9,
              puVar7 != puVar3; puVar7 = puVar7 + 0xb) {
            (**(code **)*puVar7)(puVar7,0);
            pcVar5 = local_100;
            pcVar9 = local_d0;
          }
          *param_2 = (ulonglong)puVar11;
          param_2[1] = (ulonglong)(puVar6 + 0xb);
          param_2[2] = (ulonglong)(puVar11 + lVar8 * 0xb);
        }
        local_a8 = rglString_base::vftable;
        local_108 = rglVarString::vftable;
        if (pcVar5 != (char *)0x0) {
          FUN_18074b280(pcVar5);
        }
        local_100 = (char *)0x0;
        local_f0 = local_f0 & 0xffffffff00000000;
        local_108 = rglString_base::vftable;
      }
      local_e0 = pcVar10 + 1;
      cVar4 = *local_e0;
      pcVar10 = local_e0;
    } while (cVar4 != '\0');
    if (pcVar9 != local_e0) {
      local_108 = rglVarString::vftable;
      local_f0 = 0;
      local_100 = (char *)0x0;
      local_f8 = 0;
      FUN_180723640(&local_108,pcVar9,(int)local_e0 - (int)pcVar9);
      pcVar9 = local_100;
      local_a8 = rglConstString<64>::vftable;
      local_a0 = local_90;
      local_90[0] = '\0';
      local_98 = local_f8;
      pcVar10 = "";
      if (local_100 != (char *)0x0) {
        pcVar10 = local_100;
      }
      strcpy_s(local_90,0x40,pcVar10);
      FUN_180352ac0(param_2,&local_a8);
      local_a8 = rglString_base::vftable;
      local_108 = rglVarString::vftable;
      if (pcVar9 != (char *)0x0) {
        FUN_18074b280(pcVar9);
      }
    }
  }
  return;
}




/* FUN_180352700 @ 0x180352700 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_180352700(longlong param_1,longlong param_2,float *param_3,float *param_4,float *param_5)

{
  undefined8 uVar1;
  float fVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float local_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  float local_58;
  float local_54;
  float local_50;
  
  fVar6 = *(float *)(param_1 + 0x20) + *(float *)(param_2 + 0x20);
  FUN_180742170(param_1,param_1 + 0x10,param_2,param_2 + 0x10,&local_58,&local_78);
  fVar5 = DAT_180b27598;
  local_58 = local_58 - local_78;
  local_54 = local_54 - fStack_74;
  local_50 = local_50 - fStack_70;
  fVar4 = local_54 * local_54 + local_58 * local_58 + local_50 * local_50;
  if (fVar6 * fVar6 < fVar4) {
    param_3[0] = 0.0;
    param_3[1] = 0.0;
    param_3[2] = 0.0;
    param_3[3] = 0.0;
    param_4[0] = 0.0;
    param_4[1] = 0.0;
    param_4[2] = 0.0;
    param_4[3] = 0.0;
    *param_5 = 0.0;
    return 0;
  }
  *(ulonglong *)param_3 = CONCAT44(fStack_74,local_78);
  *(ulonglong *)(param_3 + 2) = CONCAT44(uStack_6c,fStack_70);
  if (0.0 < fVar6) {
    fVar2 = *(float *)(param_2 + 0x20) / fVar6;
    param_3[1] = local_54 * fVar2 + param_3[1];
    *param_3 = fVar2 * local_58 + *param_3;
    param_3[2] = local_50 * fVar2 + param_3[2];
  }
  uVar1 = _UNK_180b28698;
  fVar2 = _DAT_180b27fa0;
  if (DAT_180b267e8 < fVar4) {
    *param_4 = local_58;
    param_4[1] = local_54;
    param_4[2] = local_50;
    param_4[3] = fVar5;
    fVar4 = local_58 * local_58 + local_54 * local_54 + local_50 * local_50;
    auVar3 = rsqrtss(ZEXT416((uint)fVar4),ZEXT416((uint)fVar4));
    fVar5 = auVar3._0_4_;
    fVar5 = fVar2 * fVar5 * (_DAT_180b28510 - fVar4 * fVar5 * fVar5);
    *param_4 = local_58 * fVar5;
    param_4[1] = local_54 * fVar5;
    param_4[2] = local_50 * fVar5;
    *param_5 = fVar6 - fVar5 * fVar4;
    return 1;
  }
  *(undefined8 *)param_4 = _DAT_180b28690;
  *(undefined8 *)(param_4 + 2) = uVar1;
  *param_5 = fVar6;
  return 1;
}




/* FUN_180352950 @ 0x180352950 */

TypeDescriptor * FUN_180352950(void)

{
  return &<lambda_511c6e92574c657a9f1722952da7fd8f>::RTTI_Type_Descriptor;
}




/* FUN_180352960 @ 0x180352960 */

undefined8 * FUN_180352960(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_511c6e92574c657a9f1722952da7fd8f>,void,rglMesh*___ptr64>::
             vftable;
  return param_2;
}




/* FUN_180352970 @ 0x180352970 */

TypeDescriptor * FUN_180352970(void)

{
  return &<lambda_56ad91a1f9bbe34a0d6593a9161db9cc>::RTTI_Type_Descriptor;
}




/* FUN_180352980 @ 0x180352980 */

undefined8 * FUN_180352980(longlong param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_56ad91a1f9bbe34a0d6593a9161db9cc>,void,rglMesh*___ptr64>::
             vftable;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return param_2;
}




/* FUN_1803529a0 @ 0x1803529a0 */

TypeDescriptor * FUN_1803529a0(void)

{
  return &<lambda_ff90fc2fc40b92f1ebafe7f514a79d3c>::RTTI_Type_Descriptor;
}




/* FUN_1803529b0 @ 0x1803529b0 */

undefined8 * FUN_1803529b0(longlong param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_ff90fc2fc40b92f1ebafe7f514a79d3c>,void,rglMesh*___ptr64>::
             vftable;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return param_2;
}




/* FUN_1803529d0 @ 0x1803529d0 */

longlong *
FUN_1803529d0(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,uint *param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if ((((char)param_4 == '\0') && (param_3 != param_1)) && (*(uint *)(param_3 + 0x20) <= *param_5))
  {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  *(uint *)(lVar1 + 0x20) = *param_5;
  *(undefined8 *)(lVar1 + 0x28) = rglString_base::vftable;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  *(undefined4 *)(lVar1 + 0x38) = 0;
  *(undefined8 *)(lVar1 + 0x28) = rglConstString<128>::vftable;
  *(undefined1 **)(lVar1 + 0x30) = (undefined1 *)(lVar1 + 0x40);
  *(undefined4 *)(lVar1 + 0x38) = 0;
  *(undefined1 *)(lVar1 + 0x40) = 0;
  FUN_1807727b0(lVar1,param_3,param_1,uVar2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar1;
  return param_2;
}




/* FUN_180352ac0 @ 0x180352ac0 */

void FUN_180352ac0(ulonglong *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  char *_Src;
  longlong lVar8;
  longlong lVar9;
  
  uVar1 = param_1[1];
  if (uVar1 < param_1[2]) {
    param_1[1] = uVar1 + 0x58;
    conststring64_construct_from_string(uVar1);
    return;
  }
  uVar2 = *param_1;
  lVar9 = (longlong)(uVar1 - uVar2) / 0x58;
  puVar7 = (undefined8 *)0x0;
  if (lVar9 == 0) {
    lVar9 = 1;
  }
  else {
    lVar9 = lVar9 * 2;
    if (lVar9 == 0) goto LAB_180352b64;
  }
  puVar7 = (undefined8 *)((longlong)param_1 + param_1[0xb3] + 0x18);
  param_1[0xb3] = param_1[0xb3] + lVar9 * 0x58;
LAB_180352b64:
  puVar5 = puVar7;
  if (uVar2 != uVar1) {
    lVar8 = uVar2 - (longlong)puVar7;
    do {
      *puVar5 = rglString_base::vftable;
      puVar5[1] = 0;
      *(undefined4 *)(puVar5 + 2) = 0;
      *puVar5 = rglConstString<64>::vftable;
      puVar5[1] = puVar5 + 3;
      *(undefined4 *)(puVar5 + 2) = 0;
      *(undefined1 *)(puVar5 + 3) = 0;
      *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(lVar8 + 0x10 + (longlong)puVar5);
      pcVar3 = *(char **)(lVar8 + 8 + (longlong)puVar5);
      _Src = "";
      if (pcVar3 != (char *)0x0) {
        _Src = pcVar3;
      }
      strcpy_s((char *)puVar5[1],0x40,_Src);
      puVar5 = puVar5 + 0xb;
    } while (lVar8 + (longlong)puVar5 != uVar1);
  }
  conststring64_construct_from_string(puVar5,param_2);
  puVar4 = (undefined8 *)param_1[1];
  for (puVar6 = (undefined8 *)*param_1; puVar6 != puVar4; puVar6 = puVar6 + 0xb) {
    (**(code **)*puVar6)(puVar6,0);
  }
  *param_1 = (ulonglong)puVar7;
  param_1[1] = (ulonglong)(puVar5 + 0xb);
  param_1[2] = (ulonglong)(puVar7 + lVar9 * 0xb);
  return;
}




/* FUN_180352c40 @ 0x180352c40 */

void FUN_180352c40(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *param_2;
  uVar2 = (*(undefined8 **)(param_1 + 8))[1];
  *(undefined8 *)(lVar1 + 0x1a0) = **(undefined8 **)(param_1 + 8);
  *(undefined8 *)(lVar1 + 0x1a8) = uVar2;
  return;
}




/* FUN_180352c60 @ 0x180352c60 */

void FUN_180352c60(longlong param_1,longlong *param_2)

{
  *(char *)(*param_2 + 0xf8) = (**(char **)(param_1 + 8) == '\0') + '\x01';
  return;
}




/* FUN_180352c80 @ 0x180352c80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180352c80(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = _UNK_180b28628;
  uVar2 = _DAT_180b28620;
  lVar1 = *param_2;
  *(undefined1 *)(lVar1 + 0xf8) = 0;
  *(undefined8 *)(lVar1 + 0x1a0) = uVar2;
  *(undefined8 *)(lVar1 + 0x1a8) = uVar3;
  return;
}




/* FUN_180352ca0 @ 0x180352ca0 */

void FUN_180352ca0(undefined8 *param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  longlong lVar10;
  
  if (param_3 != param_4) {
    puVar9 = (undefined8 *)param_1[1];
    uVar5 = (longlong)param_4 - (longlong)param_3 >> 3;
    if ((ulonglong)(param_1[2] - (longlong)puVar9 >> 3) < uVar5) {
      plVar7 = (longlong *)*param_1;
      lVar10 = (longlong)puVar9 - (longlong)plVar7 >> 3;
      uVar6 = lVar10 * 2;
      if (lVar10 == 0) {
        uVar6 = 1;
      }
      if (uVar6 <= lVar10 + uVar5) {
        uVar6 = lVar10 + uVar5;
      }
      plVar3 = (longlong *)0x0;
      plVar2 = plVar3;
      if (uVar6 != 0) {
        plVar3 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 8,*(undefined1 *)(param_1 + 3));
        plVar7 = (longlong *)*param_1;
        plVar2 = plVar3;
      }
      for (; plVar7 != param_2; plVar7 = plVar7 + 1) {
        *plVar3 = *plVar7;
        plVar3 = plVar3 + 1;
        *plVar7 = 0;
      }
      do {
        plVar7 = (longlong *)*param_3;
        *plVar3 = (longlong)plVar7;
        if (plVar7 != (longlong *)0x0) {
          (**(code **)(*plVar7 + 0x28))();
        }
        param_3 = param_3 + 1;
        plVar3 = plVar3 + 1;
      } while (param_3 != param_4);
      plVar7 = (longlong *)param_1[1];
      if (param_2 != plVar7) {
        do {
          *plVar3 = *param_2;
          plVar3 = plVar3 + 1;
          *param_2 = 0;
          param_2 = param_2 + 1;
        } while (param_2 != plVar7);
        plVar7 = (longlong *)param_1[1];
      }
      plVar8 = (longlong *)*param_1;
      if (plVar8 != plVar7) {
        do {
          if ((longlong *)*plVar8 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar8 + 0x38))();
          }
          plVar8 = plVar8 + 1;
        } while (plVar8 != plVar7);
        plVar8 = (longlong *)*param_1;
      }
      if (plVar8 != (longlong *)0x0) {
        FUN_18074b280(plVar8);
      }
      *param_1 = plVar2;
      param_1[1] = plVar3;
      param_1[2] = plVar2 + uVar6;
    }
    else {
      uVar6 = (longlong)puVar9 - (longlong)param_2 >> 3;
      if (uVar5 < uVar6) {
        puVar1 = puVar9 + -uVar5;
        puVar4 = puVar9;
        if (uVar5 * -8 != 0) {
          do {
            *puVar4 = *puVar1;
            *puVar1 = 0;
            puVar1 = puVar1 + 1;
            puVar4 = puVar4 + 1;
          } while (puVar1 != puVar9);
          puVar9 = (undefined8 *)param_1[1];
        }
        FUN_180353150(param_2,puVar9 + -uVar5);
        FUN_18019f1d0(param_3,param_4,param_2);
        param_1[1] = param_1[1] + uVar5 * 8;
      }
      else {
        FUN_18019f270(param_3 + uVar6,param_4);
        plVar3 = (longlong *)param_1[1];
        plVar7 = plVar3 + (uVar5 - uVar6);
        for (plVar2 = param_2; plVar2 != plVar3; plVar2 = plVar2 + 1) {
          *plVar7 = *plVar2;
          plVar7 = plVar7 + 1;
          *plVar2 = 0;
        }
        FUN_1803531e0(param_3,param_3 + uVar6,param_2 + uVar6);
        param_1[1] = param_1[1] + uVar5 * 8;
      }
    }
  }
  return;
}




/* FUN_180352f00 @ 0x180352f00 */

void FUN_180352f00(undefined8 *param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong *plVar10;
  
  if (param_3 != param_4) {
    puVar8 = (undefined8 *)param_1[1];
    uVar4 = (longlong)param_4 - (longlong)param_3 >> 3;
    if ((ulonglong)(param_1[2] - (longlong)puVar8 >> 3) < uVar4) {
      plVar6 = (longlong *)*param_1;
      lVar9 = (longlong)puVar8 - (longlong)plVar6 >> 3;
      uVar5 = lVar9 * 2;
      if (lVar9 == 0) {
        uVar5 = 1;
      }
      if (uVar5 <= lVar9 + uVar4) {
        uVar5 = lVar9 + uVar4;
      }
      plVar10 = (longlong *)0x0;
      plVar2 = plVar10;
      if (uVar5 != 0) {
        plVar10 = (longlong *)((longlong)param_1 + param_1[0x103] + 0x18);
        param_1[0x103] = param_1[0x103] + uVar5 * 8;
        plVar6 = (longlong *)*param_1;
        plVar2 = plVar10;
      }
      for (; plVar6 != param_2; plVar6 = plVar6 + 1) {
        *plVar10 = *plVar6;
        plVar10 = plVar10 + 1;
        *plVar6 = 0;
      }
      do {
        plVar6 = (longlong *)*param_3;
        *plVar10 = (longlong)plVar6;
        if (plVar6 != (longlong *)0x0) {
          (**(code **)(*plVar6 + 0x28))();
        }
        param_3 = param_3 + 1;
        plVar10 = plVar10 + 1;
      } while (param_3 != param_4);
      plVar6 = (longlong *)param_1[1];
      if (param_2 != plVar6) {
        do {
          *plVar10 = *param_2;
          plVar10 = plVar10 + 1;
          *param_2 = 0;
          param_2 = param_2 + 1;
        } while (param_2 != plVar6);
        plVar6 = (longlong *)param_1[1];
      }
      for (plVar7 = (longlong *)*param_1; plVar7 != plVar6; plVar7 = plVar7 + 1) {
        if ((longlong *)*plVar7 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar7 + 0x38))();
        }
      }
      *param_1 = plVar2;
      param_1[1] = plVar10;
      param_1[2] = plVar2 + uVar5;
    }
    else {
      uVar5 = (longlong)puVar8 - (longlong)param_2 >> 3;
      if (uVar4 < uVar5) {
        puVar1 = puVar8 + -uVar4;
        puVar3 = puVar8;
        if (uVar4 * -8 != 0) {
          do {
            *puVar3 = *puVar1;
            *puVar1 = 0;
            puVar1 = puVar1 + 1;
            puVar3 = puVar3 + 1;
          } while (puVar1 != puVar8);
          puVar8 = (undefined8 *)param_1[1];
        }
        FUN_180353150(param_2,puVar8 + -uVar4);
        FUN_18019f1d0(param_3,param_4,param_2);
        param_1[1] = param_1[1] + uVar4 * 8;
      }
      else {
        FUN_18019f270(param_3 + uVar5,param_4);
        plVar10 = (longlong *)param_1[1];
        plVar6 = plVar10 + (uVar4 - uVar5);
        for (plVar2 = param_2; plVar2 != plVar10; plVar2 = plVar2 + 1) {
          *plVar6 = *plVar2;
          plVar6 = plVar6 + 1;
          *plVar2 = 0;
        }
        FUN_1803531e0(param_3,param_3 + uVar5,param_2 + uVar5);
        param_1[1] = param_1[1] + uVar4 * 8;
      }
    }
  }
  return;
}




/* FUN_180353150 @ 0x180353150 */

longlong * FUN_180353150(longlong param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  
  lVar3 = param_2 - param_1 >> 3;
  if (0 < lVar3) {
    param_2 = param_2 - (longlong)param_3;
    do {
      param_3 = param_3 + -1;
      lVar1 = *(longlong *)(param_2 + (longlong)param_3);
      *(undefined8 *)(param_2 + (longlong)param_3) = 0;
      plVar2 = (longlong *)*param_3;
      *param_3 = lVar1;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      lVar3 = lVar3 + -1;
    } while (0 < lVar3);
  }
  return param_3;
}




/* FUN_1803531e0 @ 0x1803531e0 */

longlong * FUN_1803531e0(longlong param_1,longlong param_2,longlong *param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  
  lVar3 = param_2 - param_1 >> 3;
  if (0 < lVar3) {
    param_2 = param_2 - (longlong)param_3;
    do {
      param_3 = param_3 + -1;
      plVar1 = *(longlong **)(param_2 + (longlong)param_3);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
      }
      plVar2 = (longlong *)*param_3;
      *param_3 = (longlong)plVar1;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      lVar3 = lVar3 + -1;
    } while (0 < lVar3);
  }
  return param_3;
}




/* FUN_180353280 @ 0x180353280 */

void FUN_180353280(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  int *piVar3;
  ulonglong uVar4;
  
  lVar2 = FUN_180353300();
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    do {
      piVar3 = *(int **)(*(longlong *)(param_1 + 8) + uVar4 * 8);
      if (piVar3 != (int *)0x0) {
        do {
          uVar1 = (ulonglong)(longlong)*piVar3 % (param_2 & 0xffffffff);
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar4 * 8) = *(undefined8 *)(piVar3 + 4);
          *(undefined8 *)(piVar3 + 4) = *(undefined8 *)(lVar2 + uVar1 * 8);
          *(int **)(lVar2 + uVar1 * 8) = piVar3;
          piVar3 = *(int **)(*(longlong *)(param_1 + 8) + uVar4 * 8);
        } while (piVar3 != (int *)0x0);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ulonglong *)(param_1 + 0x10));
  }
  *(longlong *)(param_1 + 8) = lVar2;
  *(ulonglong *)(param_1 + 0x10) = param_2;
  return;
}




/* FUN_180353300 @ 0x180353300 */

void * FUN_180353300(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  size_t _Size;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  void *_Dst;
  
  _Size = param_2 * 8;
  plVar3 = *(longlong **)(param_1 + 0x30);
  LOCK();
  plVar1 = plVar3 + 1;
  lVar2 = *plVar1;
  *plVar1 = *plVar1 + _Size + 0x10;
  UNLOCK();
  uVar4 = lVar2 + 7U & 0xfffffffffffffff8;
  if (_Size + 8 + uVar4 < 0x2000001) {
    _Dst = (void *)(*plVar3 + uVar4);
  }
  else {
    _Dst = (void *)0x0;
  }
  memset(_Dst,0,_Size);
  *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
  return _Dst;
}




/* FUN_180353370 @ 0x180353370 */

void FUN_180353370(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      FUN_180353370(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      param_2[5] = rglString_base::vftable;
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




/* FUN_1803533f0 @ 0x1803533f0 */

void FUN_1803533f0(float *param_1,float *param_2,float *param_3,float *param_4)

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
  
  fVar1 = *param_2;
  *param_1 = fVar1;
  fVar2 = param_2[1];
  param_1[1] = fVar2;
  fVar3 = param_2[2];
  param_1[2] = fVar3;
  param_1[4] = *param_3;
  param_1[5] = param_3[1];
  param_1[6] = param_3[2];
  param_1[8] = *param_2;
  param_1[9] = param_3[1];
  param_1[10] = param_2[2];
  fVar12 = DAT_180b27598;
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
  fVar4 = param_4[5];
  fVar5 = param_4[6];
  fVar6 = param_4[1];
  fVar7 = param_4[2];
  fVar8 = param_4[9];
  fVar9 = param_4[10];
  fVar10 = param_4[0xd];
  fVar11 = param_4[0xe];
  *param_1 = fVar1 * *param_4 + fVar2 * param_4[4] + fVar3 * param_4[8] + param_4[0xc];
  param_1[1] = fVar2 * fVar4 + fVar1 * fVar6 + fVar3 * fVar8 + fVar10;
  param_1[2] = fVar2 * fVar5 + fVar1 * fVar7 + fVar3 * fVar9 + fVar11;
  param_1[3] = fVar12;
  fVar1 = param_1[5];
  fVar2 = param_1[4];
  fVar3 = param_4[2];
  fVar4 = param_4[1];
  fVar5 = param_1[6];
  fVar6 = param_4[5];
  fVar7 = param_4[6];
  fVar8 = param_4[9];
  fVar9 = param_4[10];
  fVar10 = param_4[0xd];
  fVar11 = param_4[0xe];
  param_1[4] = fVar1 * param_4[4] + fVar2 * *param_4 + fVar5 * param_4[8] + param_4[0xc];
  param_1[5] = fVar2 * fVar4 + fVar1 * fVar6 + fVar5 * fVar8 + fVar10;
  param_1[6] = fVar2 * fVar3 + fVar1 * fVar7 + fVar5 * fVar9 + fVar11;
  param_1[7] = fVar12;
  fVar1 = param_1[9];
  fVar2 = param_1[8];
  fVar3 = param_1[10];
  fVar4 = param_4[2];
  fVar5 = param_4[1];
  fVar6 = param_4[5];
  fVar7 = param_4[6];
  fVar8 = param_4[10];
  fVar9 = param_4[9];
  fVar10 = param_4[0xd];
  fVar11 = param_4[0xe];
  param_1[8] = fVar1 * param_4[4] + fVar2 * *param_4 + fVar3 * param_4[8] + param_4[0xc];
  param_1[9] = fVar2 * fVar5 + fVar1 * fVar6 + fVar3 * fVar9 + fVar10;
  param_1[10] = fVar2 * fVar4 + fVar1 * fVar7 + fVar3 * fVar8 + fVar11;
  param_1[0xb] = fVar12;
  fVar1 = param_1[0xd];
  fVar2 = param_1[0xc];
  fVar3 = param_1[0xe];
  fVar4 = param_4[1];
  fVar5 = param_4[2];
  fVar6 = param_4[5];
  fVar7 = param_4[9];
  fVar8 = param_4[6];
  fVar9 = param_4[10];
  fVar10 = param_4[0xd];
  fVar11 = param_4[0xe];
  param_1[0xc] = fVar1 * param_4[4] + fVar2 * *param_4 + fVar3 * param_4[8] + param_4[0xc];
  param_1[0xd] = fVar2 * fVar4 + fVar1 * fVar6 + fVar3 * fVar7 + fVar10;
  param_1[0xe] = fVar2 * fVar5 + fVar1 * fVar8 + fVar3 * fVar9 + fVar11;
  param_1[0xf] = fVar12;
  fVar1 = param_1[0x11];
  fVar2 = param_1[0x10];
  fVar3 = param_4[1];
  fVar4 = param_4[2];
  fVar5 = param_1[0x12];
  fVar6 = param_4[5];
  fVar7 = param_4[6];
  fVar8 = param_4[9];
  fVar9 = param_4[10];
  fVar10 = param_4[0xd];
  fVar11 = param_4[0xe];
  param_1[0x10] = fVar1 * param_4[4] + fVar2 * *param_4 + fVar5 * param_4[8] + param_4[0xc];
  param_1[0x11] = fVar2 * fVar3 + fVar1 * fVar6 + fVar5 * fVar8 + fVar10;
  param_1[0x12] = fVar2 * fVar4 + fVar1 * fVar7 + fVar5 * fVar9 + fVar11;
  param_1[0x13] = fVar12;
  fVar1 = param_1[0x15];
  fVar2 = param_1[0x14];
  fVar3 = param_4[1];
  fVar4 = param_1[0x16];
  fVar5 = param_4[2];
  fVar6 = param_4[5];
  fVar7 = param_4[6];
  fVar8 = param_4[9];
  fVar9 = param_4[0xd];
  fVar10 = param_4[10];
  fVar11 = param_4[0xe];
  param_1[0x14] = fVar1 * param_4[4] + fVar2 * *param_4 + fVar4 * param_4[8] + param_4[0xc];
  param_1[0x15] = fVar2 * fVar3 + fVar1 * fVar6 + fVar4 * fVar8 + fVar9;
  param_1[0x16] = fVar2 * fVar5 + fVar1 * fVar7 + fVar4 * fVar10 + fVar11;
  param_1[0x17] = fVar12;
  fVar1 = param_1[0x19];
  fVar2 = param_1[0x18];
  fVar3 = param_4[2];
  fVar4 = param_4[1];
  fVar5 = param_1[0x1a];
  fVar6 = param_4[5];
  fVar7 = param_4[6];
  fVar8 = param_4[9];
  fVar9 = param_4[10];
  fVar10 = param_4[0xd];
  fVar11 = param_4[0xe];
  param_1[0x18] = fVar1 * param_4[4] + fVar2 * *param_4 + fVar5 * param_4[8] + param_4[0xc];
  param_1[0x19] = fVar2 * fVar4 + fVar1 * fVar6 + fVar5 * fVar8 + fVar10;
  param_1[0x1a] = fVar2 * fVar3 + fVar1 * fVar7 + fVar5 * fVar9 + fVar11;
  param_1[0x1b] = fVar12;
  fVar1 = param_1[0x1c];
  fVar2 = param_1[0x1d];
  fVar3 = param_4[2];
  fVar4 = param_1[0x1e];
  fVar5 = param_4[1];
  fVar6 = param_4[6];
  fVar7 = param_4[5];
  fVar8 = param_4[9];
  fVar9 = param_4[10];
  fVar10 = param_4[0xe];
  fVar11 = param_4[0xd];
  param_1[0x1c] = fVar2 * param_4[4] + fVar1 * *param_4 + fVar4 * param_4[8] + param_4[0xc];
  param_1[0x1d] = fVar1 * fVar5 + fVar2 * fVar7 + fVar4 * fVar8 + fVar11;
  param_1[0x1e] = fVar1 * fVar3 + fVar2 * fVar6 + fVar4 * fVar9 + fVar10;
  param_1[0x1f] = fVar12;
  return;
}




/* FUN_180353990 @ 0x180353990 */

void FUN_180353990(float *param_1)

{
  FUN_180277060(param_1 + 4);
  *param_1 = param_1[10] * param_1[5] - param_1[9] * param_1[6];
  param_1[1] = param_1[6] * param_1[8] - param_1[10] * param_1[4];
  param_1[2] = param_1[9] * param_1[4] - param_1[5] * param_1[8];
  FUN_180277060(param_1);
  param_1[8] = param_1[6] * param_1[1] - param_1[2] * param_1[5];
  param_1[9] = param_1[4] * param_1[2] - param_1[6] * *param_1;
  param_1[10] = *param_1 * param_1[5] - param_1[4] * param_1[1];
  return;
}




/* FUN_180353a80 @ 0x180353a80 */

undefined1 FUN_180353a80(float *param_1)

{
  float fVar1;
  
  fVar1 = *param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2];
  if ((DAT_180b26dcc < fVar1) && (fVar1 < DAT_180b26e40)) {
    return 1;
  }
  return 0;
}




/* FUN_180353ac0 @ 0x180353ac0 */

void FUN_180353ac0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  undefined4 extraout_XMM0_Da;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = *param_1;
  fVar4 = param_2[1];
  fVar5 = param_2[5];
  fVar6 = param_2[9];
  fVar10 = fVar3 * *param_2 + fVar1 * param_2[4] + fVar2 * param_2[8] + param_2[0xc];
  fVar11 = fVar3 * param_2[2] + fVar1 * param_2[6] + fVar2 * param_2[10] + param_2[0xe];
  fVar7 = param_2[0xd];
  *param_1 = fVar10;
  param_1[1] = fVar3 * fVar4 + fVar1 * fVar5 + fVar2 * fVar6 + fVar7;
  param_1[2] = fVar11;
  param_1[3] = 3.4028235e+38;
  fVar1 = param_1[5];
  fVar2 = param_1[6];
  fVar3 = param_1[4];
  fVar4 = param_2[2];
  fVar5 = param_2[6];
  fVar6 = param_2[10];
  fVar9 = fVar3 * param_2[1] + fVar1 * param_2[5] + fVar2 * param_2[9] + param_2[0xd];
  fVar7 = param_2[0xe];
  param_1[4] = fVar3 * *param_2 + fVar1 * param_2[4] + fVar2 * param_2[8] + param_2[0xc];
  param_1[5] = fVar9;
  param_1[6] = fVar3 * fVar4 + fVar1 * fVar5 + fVar2 * fVar6 + fVar7;
  param_1[7] = 3.4028235e+38;
  lVar8 = FUN_1802c7790(param_2,param_1[8],fVar9,fVar1 * fVar5,fVar10,fVar11);
  *(undefined4 *)(lVar8 + 0x20) = extraout_XMM0_Da;
  return;
}




/* FUN_180353c30 @ 0x180353c30 */

longlong FUN_180353c30(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  ulonglong uVar4;
  
  plVar1 = *(longlong **)(param_1 + 0x1d8);
  iVar2 = 0;
  uVar4 = *(longlong *)(param_1 + 0x1e0) - (longlong)plVar1 >> 3;
  plVar3 = plVar1;
  if (uVar4 != 0) {
    do {
      if (*(char *)(*plVar3 + 0x16c) != '\0') {
        return plVar1[iVar2];
      }
      iVar2 = iVar2 + 1;
      plVar3 = plVar3 + 1;
    } while ((ulonglong)(longlong)iVar2 < uVar4);
  }
  return 0;
}




/* FUN_180353c80 @ 0x180353c80 */

longlong FUN_180353c80(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  ulonglong uVar4;
  
  plVar1 = *(longlong **)(param_1 + 0x1d8);
  iVar2 = 0;
  uVar4 = *(longlong *)(param_1 + 0x1e0) - (longlong)plVar1 >> 3;
  plVar3 = plVar1;
  if (uVar4 != 0) {
    do {
      if (*(char *)(*plVar3 + 0x16b) != '\0') {
        return plVar1[iVar2];
      }
      iVar2 = iVar2 + 1;
      plVar3 = plVar3 + 1;
    } while ((ulonglong)(longlong)iVar2 < uVar4);
  }
  return 0;
}




/* FUN_180353cd0 @ 0x180353cd0 */

void FUN_180353cd0(longlong param_1,float *param_2)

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
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  
  fVar1 = *(float *)(param_1 + 100);
  fVar2 = *(float *)(param_1 + 0x60);
  fVar3 = param_2[4];
  fVar4 = param_2[8];
  fVar5 = *(float *)(param_1 + 0x68);
  fVar6 = *param_2;
  fVar7 = param_2[2];
  fVar8 = param_2[6];
  fVar9 = *(float *)(param_1 + 0x30);
  fVar10 = param_2[5];
  fVar11 = param_2[1];
  fVar12 = param_2[10];
  fVar13 = param_2[9];
  fVar14 = param_2[0xc];
  fVar15 = param_2[0xd];
  fVar16 = *(float *)(param_1 + 0x38);
  fVar17 = param_2[0xe];
  fVar18 = *(float *)(param_1 + 0x34);
  fVar19 = param_2[9];
  fVar20 = *(float *)(param_1 + 0x44);
  fVar21 = *(float *)(param_1 + 0x40);
  fVar22 = param_2[4];
  fVar23 = *param_2;
  fVar24 = *(float *)(param_1 + 0x48);
  fVar25 = param_2[8];
  fVar26 = param_2[9];
  fVar27 = *(float *)(param_1 + 0x54);
  fVar28 = param_2[4];
  fVar29 = *(float *)(param_1 + 0x58);
  fVar30 = param_2[8];
  fVar31 = *(float *)(param_1 + 0x50);
  fVar32 = *param_2;
  fVar33 = param_2[9];
  *(float *)(param_1 + 0x70) = fVar9 * fVar6 + fVar18 * param_2[4] + fVar16 * param_2[8];
  *(float *)(param_1 + 0x74) = fVar9 * fVar11 + fVar18 * fVar10 + fVar16 * fVar19;
  *(float *)(param_1 + 0x78) = fVar9 * fVar7 + fVar18 * fVar8 + fVar16 * fVar12;
  *(undefined4 *)(param_1 + 0x7c) = 0x7f7fffff;
  *(float *)(param_1 + 0x80) = fVar21 * fVar23 + fVar20 * fVar22 + fVar24 * fVar25;
  *(float *)(param_1 + 0x84) = fVar21 * fVar11 + fVar20 * fVar10 + fVar24 * fVar26;
  *(float *)(param_1 + 0x88) = fVar21 * fVar7 + fVar20 * fVar8 + fVar24 * fVar12;
  *(undefined4 *)(param_1 + 0x8c) = 0x7f7fffff;
  *(float *)(param_1 + 0x90) = fVar31 * fVar32 + fVar27 * fVar28 + fVar29 * fVar30;
  *(float *)(param_1 + 0x94) = fVar31 * fVar11 + fVar27 * fVar10 + fVar29 * fVar33;
  *(float *)(param_1 + 0x98) = fVar31 * fVar7 + fVar27 * fVar8 + fVar29 * fVar12;
  *(undefined4 *)(param_1 + 0x9c) = 0x7f7fffff;
  *(ulonglong *)(param_1 + 0xa0) =
       CONCAT44(fVar11 * fVar2 + fVar10 * fVar1 + fVar13 * fVar5 + fVar15,
                fVar6 * fVar2 + fVar3 * fVar1 + fVar4 * fVar5 + fVar14);
  *(ulonglong *)(param_1 + 0xa8) =
       CONCAT44(0x7f7fffff,fVar7 * fVar2 + fVar8 * fVar1 + fVar12 * fVar5 + fVar17);
  return;
}




/* FUN_180353ff0 @ 0x180353ff0 */

float * FUN_180353ff0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = param_3[1];
  fVar2 = *param_3;
  fVar3 = param_1[4];
  param_2[3] = 3.4028235e+38;
  fVar4 = param_1[1];
  fVar5 = param_1[5];
  fVar6 = param_1[10];
  fVar7 = param_3[2];
  fVar8 = param_1[0xe];
  *param_2 = fVar1 * fVar3 + fVar2 * *param_1 + param_1[0xc];
  fVar3 = param_1[0xd];
  param_2[2] = fVar6 * fVar7 + fVar8;
  param_2[1] = fVar2 * fVar4 + fVar1 * fVar5 + fVar3;
  return param_2;
}




/* FUN_180354050 @ 0x180354050 */

float * FUN_180354050(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = param_3[1];
  fVar2 = *param_3;
  fVar3 = param_1[4];
  param_2[3] = 3.4028235e+38;
  fVar4 = param_1[1];
  fVar5 = param_1[5];
  fVar6 = param_1[10];
  fVar7 = param_3[2];
  *param_2 = fVar1 * fVar3 + fVar2 * *param_1;
  param_2[2] = fVar6 * fVar7;
  param_2[1] = fVar2 * fVar4 + fVar1 * fVar5;
  return param_2;
}




/* FUN_1803540a0 @ 0x1803540a0 */

void FUN_1803540a0(longlong param_1,float *param_2)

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
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  longlong lVar34;
  undefined8 uVar35;
  
  uVar35 = *(undefined8 *)(param_1 + 0x78);
  lVar34 = *(longlong *)(param_1 + 0x28);
  *(undefined8 *)(lVar34 + 0xb8) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(lVar34 + 0xc0) = uVar35;
  uVar35 = *(undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(lVar34 + 200) = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(lVar34 + 0xd0) = uVar35;
  uVar35 = *(undefined8 *)(param_1 + 0x98);
  *(undefined8 *)(lVar34 + 0xd8) = *(undefined8 *)(param_1 + 0x90);
  *(undefined8 *)(lVar34 + 0xe0) = uVar35;
  uVar35 = *(undefined8 *)(param_1 + 0xa8);
  *(undefined8 *)(lVar34 + 0xe8) = *(undefined8 *)(param_1 + 0xa0);
  *(undefined8 *)(lVar34 + 0xf0) = uVar35;
  fVar1 = *param_2;
  fVar2 = *(float *)(param_1 + 100);
  fVar3 = *(float *)(param_1 + 0x60);
  fVar4 = *(float *)(param_1 + 0x68);
  fVar5 = param_2[4];
  fVar6 = param_2[8];
  fVar7 = param_2[5];
  fVar8 = param_2[1];
  fVar9 = *(float *)(param_1 + 0x30);
  fVar10 = param_2[6];
  fVar11 = param_2[2];
  fVar12 = param_2[10];
  fVar13 = param_2[9];
  fVar14 = param_2[0xc];
  fVar15 = param_2[0xd];
  fVar16 = *(float *)(param_1 + 0x38);
  fVar17 = param_2[0xe];
  fVar18 = *(float *)(param_1 + 0x34);
  fVar19 = *(float *)(param_1 + 0x40);
  fVar20 = param_2[9];
  fVar21 = *param_2;
  fVar22 = *(float *)(param_1 + 0x48);
  fVar23 = param_2[8];
  fVar24 = *(float *)(param_1 + 0x44);
  fVar25 = param_2[4];
  fVar26 = param_2[9];
  fVar27 = *(float *)(param_1 + 0x54);
  fVar28 = param_2[4];
  fVar29 = *(float *)(param_1 + 0x58);
  fVar30 = param_2[8];
  fVar31 = *(float *)(param_1 + 0x50);
  fVar32 = *param_2;
  fVar33 = param_2[9];
  *(float *)(param_1 + 0x70) = fVar9 * fVar1 + fVar18 * param_2[4] + fVar16 * param_2[8];
  *(float *)(param_1 + 0x74) = fVar9 * fVar8 + fVar18 * fVar7 + fVar16 * fVar20;
  *(float *)(param_1 + 0x78) = fVar9 * fVar11 + fVar18 * fVar10 + fVar16 * fVar12;
  *(undefined4 *)(param_1 + 0x7c) = 0x7f7fffff;
  *(float *)(param_1 + 0x80) = fVar19 * fVar21 + fVar24 * fVar25 + fVar22 * fVar23;
  *(float *)(param_1 + 0x84) = fVar19 * fVar8 + fVar24 * fVar7 + fVar22 * fVar26;
  *(float *)(param_1 + 0x88) = fVar19 * fVar11 + fVar24 * fVar10 + fVar22 * fVar12;
  *(undefined4 *)(param_1 + 0x8c) = 0x7f7fffff;
  *(float *)(param_1 + 0x90) = fVar31 * fVar32 + fVar27 * fVar28 + fVar29 * fVar30;
  *(float *)(param_1 + 0x94) = fVar31 * fVar8 + fVar27 * fVar7 + fVar29 * fVar33;
  *(float *)(param_1 + 0x98) = fVar31 * fVar11 + fVar27 * fVar10 + fVar29 * fVar12;
  *(undefined4 *)(param_1 + 0x9c) = 0x7f7fffff;
  *(ulonglong *)(param_1 + 0xa0) =
       CONCAT44(fVar8 * fVar3 + fVar7 * fVar2 + fVar13 * fVar4 + fVar15,
                fVar1 * fVar3 + fVar5 * fVar2 + fVar6 * fVar4 + fVar14);
  *(ulonglong *)(param_1 + 0xa8) =
       CONCAT44(0x7f7fffff,fVar11 * fVar3 + fVar10 * fVar2 + fVar12 * fVar4 + fVar17);
  return;
}




/* FUN_180354400 @ 0x180354400 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_180354400(longlong *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  *param_1 = 0;
  param_1[1] = (longlong)rglString_base::vftable;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[1] = (longlong)rglVarString::vftable;
  param_1[4] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  plVar1 = (longlong *)*param_1;
  *param_1 = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  lVar3 = _UNK_180b28758;
  param_1[5] = _DAT_180b28750;
  param_1[6] = lVar3;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3c) = 0x3f800000;
  *(undefined2 *)((longlong)param_1 + 0x5a) = 0;
  *(undefined1 *)((longlong)param_1 + 0x5c) = 0;
  uVar2 = _DAT_180ae2668;
  *(undefined8 *)((longlong)param_1 + 0x44) = _DAT_180ae2660;
  *(undefined8 *)((longlong)param_1 + 0x4c) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0xffffffff;
  *(undefined2 *)(param_1 + 0xb) = 0;
  return param_1;
}




/* FUN_1803544b0 @ 0x1803544b0 */

undefined4 FUN_1803544b0(void)

{
  return DAT_180da0bb0;
}




/* rgldecal_meta_register @ 0x1803544c0 */

undefined8 * rgldecal_meta_register(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 8;
  strcpy_s((char *)param_2[1],0x80,"rglDecal");
  return param_2;
}




/* FUN_180354540 @ 0x180354540 */

undefined8 * FUN_180354540(undefined8 *param_1)

{
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglEntity_component::vftable;
  *(undefined4 *)(param_1 + 2) = 4;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[5] = 0;
  *param_1 = rglDecal::vftable;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x27] = rglString_base::vftable;
  param_1[0x28] = 0;
  *(undefined4 *)(param_1 + 0x29) = 0;
  param_1[0x27] = rglVarString::vftable;
  param_1[0x2a] = 0;
  param_1[0x28] = 0;
  *(undefined4 *)(param_1 + 0x29) = 0;
  param_1[0x2b] = 0;
  *(undefined4 *)((longlong)param_1 + 0x174) = 0;
  decal_component_meta_register(param_1);
  *(undefined4 *)(param_1 + 1) = 0;
  return param_1;
}




/* FUN_180354620 @ 0x180354620 */

undefined8 * FUN_180354620(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglDecal::vftable;
  if ((longlong *)param_1[0x2b] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x2b] + 0x38))();
  }
  param_1[0x27] = rglVarString::vftable;
  if (param_1[0x28] != 0) {
    FUN_18074b280();
  }
  param_1[0x28] = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  param_1[0x27] = rglString_base::vftable;
  *param_1 = rglEntity_component::vftable;
  param_1[5] = 0;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* decal_component_meta_register @ 0x1803546e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void decal_component_meta_register(longlong param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 auStack_78 [32];
  longlong *local_58;
  undefined8 local_50;
  undefined **local_48;
  char *local_40;
  undefined4 local_38;
  char local_30 [32];
  ulonglong local_10;
  
  local_50 = 0xfffffffffffffffe;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  local_48 = rglConstString<32>::vftable;
  local_40 = local_30;
  local_30[0] = '\0';
  local_38 = 0xf;
  strcpy_s(local_30,0x20,"decal_component");
  pcVar6 = "";
  if (local_40 != (char *)0x0) {
    pcVar6 = local_40;
  }
  (**(code **)(*(longlong *)(param_1 + 0x138) + 0x10))((longlong *)(param_1 + 0x138),pcVar6);
  uVar1 = _UNK_180ae2678;
  local_48 = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x180) = _DAT_180ae2670;
  *(undefined8 *)(param_1 + 0x188) = uVar1;
  uVar1 = _UNK_180ae2688;
  *(undefined8 *)(param_1 + 400) = _DAT_180ae2680;
  *(undefined8 *)(param_1 + 0x198) = uVar1;
  uVar1 = _UNK_180ae2698;
  *(undefined8 *)(param_1 + 0x1a0) = _DAT_180ae2690;
  *(undefined8 *)(param_1 + 0x1a8) = uVar1;
  uVar1 = _UNK_180ae26a8;
  *(undefined8 *)(param_1 + 0x1b0) = _DAT_180ae26a0;
  *(undefined8 *)(param_1 + 0x1b8) = uVar1;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  uVar1 = _DAT_180b283f8;
  *(undefined8 *)(param_1 + 0x284) = _DAT_180b283f0;
  *(undefined8 *)(param_1 + 0x28c) = uVar1;
  *(undefined1 *)(param_1 + 0x178) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  uVar4 = _UNK_180ae266c;
  uVar3 = DAT_180ae2668;
  uVar2 = DAT_180ae2664;
  *(undefined4 *)(param_1 + 0x78) = DAT_180ae2660;
  *(undefined4 *)(param_1 + 0x7c) = uVar2;
  *(undefined4 *)(param_1 + 0x80) = uVar3;
  *(undefined4 *)(param_1 + 0x84) = uVar4;
  *(undefined1 *)(param_1 + 0x1c0) = 0;
  *(undefined2 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  *(undefined1 *)(param_1 + 0x161) = 1;
  local_58 = *(longlong **)(param_1 + 0x158);
  *(undefined8 *)(param_1 + 0x158) = 0;
  if (local_58 != (longlong *)0x0) {
    (**(code **)(*local_58 + 0x38))();
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x170) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x174) = 1;
  uVar5 = 0;
  if (*(longlong *)(param_1 + 0x158) != 0) {
    uVar5 = (uint)(byte)(*(char *)(*(longlong *)(param_1 + 0x158) + 0x2d0) + 8);
  }
  *(uint *)(param_1 + 0x4c) =
       ((int)*(float *)(param_1 + 0x30) & 0xfff0U | uVar5 << 0x14) << 8 | (int)param_1 >> 4 & 0xfffU
  ;
  uVar1 = _UNK_180ae2678;
  *(undefined8 *)(param_1 + 0x1c4) = _DAT_180ae2670;
  *(undefined8 *)(param_1 + 0x1cc) = uVar1;
  uVar1 = _UNK_180ae2688;
  *(undefined8 *)(param_1 + 0x1d4) = _DAT_180ae2680;
  *(undefined8 *)(param_1 + 0x1dc) = uVar1;
  uVar1 = _UNK_180ae2698;
  *(undefined8 *)(param_1 + 0x1e4) = _DAT_180ae2690;
  *(undefined8 *)(param_1 + 0x1ec) = uVar1;
  uVar1 = _UNK_180ae26a8;
  *(undefined8 *)(param_1 + 500) = _DAT_180ae26a0;
  *(undefined8 *)(param_1 + 0x1fc) = uVar1;
  uVar1 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  *(ulonglong *)(param_1 + 0xa8) = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  *(undefined8 *)(param_1 + 0xb0) = uVar1;
  *(undefined1 *)(param_1 + 0x160) = 1;
  return;
}




/* FUN_180354900 @ 0x180354900 */

undefined8 *
FUN_180354900(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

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
  FUN_180722b50(param_2,0xf,param_3,param_4,0,0xfffffffffffffffe);
  uVar2 = s_decal_component_180aecd30._8_8_;
  pcVar1 = (char *)param_2[1];
  *(undefined8 *)pcVar1 = s_decal_component_180aecd30._0_8_;
  *(undefined8 *)(pcVar1 + 8) = uVar2;
  *(undefined4 *)(param_2 + 2) = 0xf;
  return param_2;
}




/* FUN_180354980 @ 0x180354980 */

longlong * FUN_180354980(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  
  local_res10 = param_2;
  uVar5 = crash_write_dump(DAT_180d9d9a8,0x298,8,3,0,0xfffffffffffffffe);
  plVar6 = (longlong *)FUN_180354540(uVar5);
  *param_2 = (longlong)plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  plVar6 = (longlong *)*param_2;
  FUN_180722f70(plVar6 + 0x27,param_1 + 0x138);
  *(undefined1 *)((longlong)plVar6 + 0x3a) = *(undefined1 *)(param_1 + 0x3a);
  (**(code **)(*plVar6 + 0x158))(plVar6,param_1 + 0x180);
  *(undefined4 *)((longlong)plVar6 + 0x174) = *(undefined4 *)(param_1 + 0x174);
  *(undefined1 *)(plVar6 + 7) = *(undefined1 *)(param_1 + 0x38);
  if (*(longlong *)(param_1 + 0x158) != 0) {
    (**(code **)(*plVar6 + 0x128))(plVar6);
  }
  (**(code **)(*plVar6 + 0x118))(plVar6,param_1 + 0x284);
  (**(code **)(*plVar6 + 0x1a0))(plVar6,param_1 + 0x50);
  uVar2 = *(undefined4 *)(param_1 + 100);
  uVar3 = *(undefined4 *)(param_1 + 0x68);
  uVar4 = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(plVar6 + 0xc) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((longlong)plVar6 + 100) = uVar2;
  *(undefined4 *)(plVar6 + 0xd) = uVar3;
  *(undefined4 *)((longlong)plVar6 + 0x6c) = uVar4;
  lVar1 = *(longlong *)(param_1 + 0x40);
  if (lVar1 != 0) {
    local_res18 = &local_res8;
    local_res8 = plVar6;
    (**(code **)(*plVar6 + 0x28))(plVar6);
    FUN_180432610(lVar1,&local_res8);
  }
  return param_2;
}




/* FUN_180354aa0 @ 0x180354aa0 */

undefined1 FUN_180354aa0(longlong param_1)

{
  return *(undefined1 *)(param_1 + 0x1c0);
}




/* FUN_180354ab0 @ 0x180354ab0 */

void FUN_180354ab0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  char cVar2;
  longlong *local_res8;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  if ((((param_1[8] == 0) && ((char)param_1[0x38] != '\0')) && (param_1[5] != 0)) &&
     (lVar1 = *(longlong *)(param_1[5] + 0x20), lVar1 != 0)) {
    local_res8 = param_1;
    (**(code **)(*param_1 + 0x28))();
    cVar2 = scene_container_add_entity(lVar1,&local_res8,param_3,param_4,uVar3);
    *(bool *)(param_1 + 0x38) = cVar2 == '\0';
  }
  return;
}




/* FUN_180354b30 @ 0x180354b30 */

void FUN_180354b30(longlong *param_1,longlong param_2)

{
  param_1[5] = param_2;
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0x138))();
    *(undefined2 *)((longlong)param_1 + 0x39) = 1;
    return;
  }
  *(undefined4 *)((longlong)param_1 + 0x164) = *(undefined4 *)(param_2 + 0x2e0);
  *(undefined4 *)(param_1 + 0x2e) = *(undefined4 *)(param_2 + 0x2f0);
  *(undefined1 *)((longlong)param_1 + 0x3a) = 1;
                    /* WARNING: Could not recover jumptable at 0x000180354b85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1c8))(param_1,0,&DAT_180ae2670);
  return;
}




/* FUN_180354b90 @ 0x180354b90 */

bool FUN_180354b90(longlong param_1)

{
  return *(longlong *)(param_1 + 0x40) == 0;
}




/* decal_component_parse_flags @ 0x180354ba0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void decal_component_parse_flags(longlong param_1)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  ulonglong uVar4;
  undefined1 auStack_98 [32];
  undefined4 local_78;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  char local_50 [32];
  ulonglong local_30;
  
  local_70 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  bVar2 = false;
  local_78 = 0;
  *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(*(longlong *)(param_1 + 0x158) + 0x140);
  *(undefined4 *)(param_1 + 0x70) = 0;
  lVar1 = *(longlong *)(param_1 + 0x158);
  local_68 = rglConstString<32>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 10;
  strcpy_s(local_50,0x20,"use_albedo");
  uVar4 = shader_parse_flag(*(undefined8 *)(lVar1 + 0x1e8),&local_68,0);
  if ((uVar4 & *(ulonglong *)(lVar1 + 0x140)) != 0) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 1;
  }
  lVar1 = *(longlong *)(param_1 + 0x158);
  local_68 = rglConstString<32>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 0xd;
  strcpy_s(local_50,0x20,"use_normalmap");
  uVar4 = shader_parse_flag(*(undefined8 *)(lVar1 + 0x1e8),&local_68,0);
  if ((uVar4 & *(ulonglong *)(lVar1 + 0x140)) != 0) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 2;
  }
  lVar1 = *(longlong *)(param_1 + 0x158);
  local_68 = rglConstString<32>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 0xc;
  strcpy_s(local_50,0x20,"use_specular");
  uVar4 = shader_parse_flag(*(undefined8 *)(lVar1 + 0x1e8),&local_68,0);
  if ((uVar4 & *(ulonglong *)(lVar1 + 0x140)) != 0) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 4;
  }
  lVar1 = *(longlong *)(param_1 + 0x158);
  local_68 = rglConstString<32>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 0x15;
  strcpy_s(local_50,0x20,"use_ambient_occlusion");
  uVar4 = shader_parse_flag(*(undefined8 *)(lVar1 + 0x1e8),&local_68,0);
  if ((uVar4 & *(ulonglong *)(lVar1 + 0x140)) != 0) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 8;
  }
  lVar1 = *(longlong *)(param_1 + 0x158);
  local_68 = rglConstString<32>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 0xf;
  strcpy_s(local_50,0x20,"hardlight_blend");
  uVar4 = shader_parse_flag(*(undefined8 *)(lVar1 + 0x1e8),&local_68,0);
  if ((uVar4 & *(ulonglong *)(lVar1 + 0x140)) != 0) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 0x10;
  }
  lVar1 = *(longlong *)(param_1 + 0x158);
  local_68 = rglConstString<32>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 0xd;
  strcpy_s(local_50,0x20,"height_masked");
  uVar4 = shader_parse_flag(*(undefined8 *)(lVar1 + 0x1e8),&local_68,0);
  if ((uVar4 & *(ulonglong *)(lVar1 + 0x140)) != 0) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 0x20;
  }
  if (*(int *)(DAT_180d91da8 + 0x700) != 0) {
    lVar1 = *(longlong *)(param_1 + 0x158);
    local_68 = rglConstString<32>::vftable;
    local_60 = local_50;
    local_50[0] = '\0';
    local_58 = 0xc;
    strcpy_s(local_50,0x20,"use_parallax");
    bVar2 = true;
    local_78 = 1;
    uVar4 = shader_parse_flag(*(undefined8 *)(lVar1 + 0x1e8),&local_68,0);
    if ((*(ulonglong *)(lVar1 + 0x140) & uVar4) != 0) {
      bVar3 = true;
      goto LAB_180354f0c;
    }
  }
  bVar3 = false;
LAB_180354f0c:
  if (bVar2) {
    local_78 = 0;
  }
  if (bVar3) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 0x40;
  }
  lVar1 = *(longlong *)(param_1 + 0x158);
  local_68 = rglConstString<32>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 0x11;
  strcpy_s(local_50,0x20,"render_on_objects");
  uVar4 = shader_parse_flag(*(undefined8 *)(lVar1 + 0x1e8),&local_68,0);
  if ((*(ulonglong *)(lVar1 + 0x140) & uVar4) != 0) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 0x80;
  }
  lVar1 = *(longlong *)(param_1 + 0x158);
  local_68 = rglConstString<32>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 0x11;
  strcpy_s(local_50,0x20,"render_on_terrain");
  uVar4 = shader_parse_flag(*(undefined8 *)(lVar1 + 0x1e8),&local_68,0);
  if ((*(ulonglong *)(lVar1 + 0x140) & uVar4) != 0) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 0x100;
  }
  lVar1 = *(longlong *)(param_1 + 0x158);
  local_68 = rglConstString<32>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 0xf;
  strcpy_s(local_50,0x20,"render_on_grass");
  uVar4 = shader_parse_flag(*(undefined8 *)(lVar1 + 0x1e8),&local_68,0);
  if ((uVar4 & *(ulonglong *)(lVar1 + 0x140)) != 0) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 0x200;
  }
  lVar1 = *(longlong *)(param_1 + 0x158);
  local_68 = rglConstString<32>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 0x14;
  strcpy_s(local_50,0x20,"do_not_blend_normals");
  uVar4 = shader_parse_flag(*(undefined8 *)(lVar1 + 0x1e8),&local_68,0);
  if ((uVar4 & *(ulonglong *)(lVar1 + 0x140)) != 0) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 0x400;
  }
  lVar1 = *(longlong *)(param_1 + 0x158);
  local_68 = rglConstString<32>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 0x1a;
  strcpy_s(local_50,0x20,"override_visibility_checks");
  uVar4 = shader_parse_flag(*(undefined8 *)(lVar1 + 0x1e8),&local_68,0);
  if ((*(ulonglong *)(lVar1 + 0x140) & uVar4) != 0) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 0x800;
  }
  lVar1 = *(longlong *)(param_1 + 0x158);
  local_68 = rglConstString<32>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 7;
  strcpy_s(local_50,0x20,"is_road");
  uVar4 = shader_parse_flag(*(undefined8 *)(lVar1 + 0x1e8),&local_68,0);
  if ((*(ulonglong *)(lVar1 + 0x140) & uVar4) != 0) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 0x1000;
  }
  lVar1 = *(longlong *)(param_1 + 0x158);
  local_68 = rglConstString<32>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 0xe;
  strcpy_s(local_50,0x20,"road_tile_side");
  uVar4 = shader_parse_flag(*(undefined8 *)(lVar1 + 0x1e8),&local_68,0);
  if ((uVar4 & *(ulonglong *)(lVar1 + 0x140)) != 0) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 0x2000;
  }
  lVar1 = *(longlong *)(param_1 + 0x158);
  local_68 = rglConstString<32>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 0x10;
  strcpy_s(local_50,0x20,"water_foam_decal");
  uVar4 = shader_parse_flag(*(undefined8 *)(lVar1 + 0x1e8),&local_68,0);
  if ((*(ulonglong *)(lVar1 + 0x140) & uVar4) != 0) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 0x4000;
  }
  lVar1 = *(longlong *)(param_1 + 0x158);
  local_68 = rglConstString<32>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 0xf;
  strcpy_s(local_50,0x20,"albedo_multiply");
  uVar4 = shader_parse_flag(*(undefined8 *)(lVar1 + 0x1e8),&local_68,0);
  if ((*(ulonglong *)(lVar1 + 0x140) & uVar4) != 0) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 0x8000;
  }
  return;
}




/* FUN_180355330 @ 0x180355330 */

longlong * FUN_180355330(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *local_res18 [2];
  
  plVar1 = (longlong *)FUN_180354980(param_1,local_res18,param_3,param_4,0,0xfffffffffffffffe);
  plVar1 = (longlong *)*plVar1;
  *param_2 = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  if (local_res18[0] != (longlong *)0x0) {
    (**(code **)(*local_res18[0] + 0x38))();
  }
  return param_2;
}




/* road_decal_serialize @ 0x180355390 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void road_decal_serialize(longlong *param_1,longlong param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  char *pcVar3;
  longlong lVar4;
  undefined1 *puVar5;
  char *_Src;
  undefined8 *puVar6;
  char *pcVar7;
  char *pcVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint local_res8 [2];
  longlong *local_res18 [2];
  undefined **local_148;
  longlong local_140;
  int local_138;
  undefined8 local_130;
  undefined **local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  float local_f8;
  float local_f4;
  float local_f0;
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
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined8 uStack_68;
  float local_60;
  float fStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  _Src = (char *)0x0;
  local_128 = rglVarString::vftable;
  local_110 = 0;
  local_120 = 0;
  local_118 = 0;
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = 0;
  local_138 = 0;
  pcVar7 = "material";
  do {
    pcVar8 = pcVar7;
    pcVar7 = pcVar8 + 1;
  } while (*pcVar7 != '\0');
  for (puVar6 = *(undefined8 **)(param_2 + 0x40); puVar6 != (undefined8 *)0x0;
      puVar6 = (undefined8 *)puVar6[6]) {
    pcVar7 = (char *)*puVar6;
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_180e57a6c;
      pcVar3 = _Src;
    }
    else {
      pcVar3 = (char *)puVar6[2];
    }
    if (pcVar3 == pcVar8 + -0x180ae747f) {
      pcVar3 = pcVar7 + (longlong)pcVar3;
      if (pcVar3 <= pcVar7) {
LAB_180355484:
        puVar5 = &DAT_180e57a6c;
        if ((undefined1 *)puVar6[1] != (undefined1 *)0x0) {
          puVar5 = (undefined1 *)puVar6[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_148,puVar5);
        break;
      }
      lVar4 = (longlong)"material" - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar4]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar3 <= pcVar7) goto LAB_180355484;
      }
    }
  }
  if (0 < local_138) {
    pcVar1 = *(code **)(*param_1 + 0x128);
    uVar2 = resource_find_material_warn(DAT_180d91db8,local_res18,&local_148,1);
    (*pcVar1)(param_1,uVar2);
    if (local_res18[0] != (longlong *)0x0) {
      (**(code **)(*local_res18[0] + 0x38))();
    }
  }
  local_res8[0] = 0;
  pcVar7 = "factor";
  do {
    pcVar8 = pcVar7;
    pcVar7 = pcVar8 + 1;
  } while (*pcVar7 != '\0');
  for (puVar6 = *(undefined8 **)(param_2 + 0x40); puVar6 != (undefined8 *)0x0;
      puVar6 = (undefined8 *)puVar6[6]) {
    pcVar7 = (char *)*puVar6;
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_180e57a6c;
      pcVar3 = _Src;
    }
    else {
      pcVar3 = (char *)puVar6[2];
    }
    if (pcVar3 == pcVar8 + -0x180afac93) {
      pcVar3 = pcVar3 + (longlong)pcVar7;
      if (pcVar3 <= pcVar7) {
LAB_180355557:
        pcVar7 = &DAT_180e57a6c;
        if ((char *)puVar6[1] != (char *)0x0) {
          pcVar7 = (char *)puVar6[1];
        }
        sscanf(pcVar7,"%u",local_res8);
        fVar11 = (float)(local_res8[0] >> 0x18) * DAT_180b268dc;
        fVar9 = (float)(local_res8[0] >> 8 & 0xff) * DAT_180b268dc;
        fVar10 = (float)(local_res8[0] & 0xff) * DAT_180b268dc;
        *(float *)((longlong)param_1 + 0x284) =
             (float)(local_res8[0] >> 0x10 & 0xff) * DAT_180b268dc;
        *(float *)(param_1 + 0x51) = fVar9;
        *(float *)((longlong)param_1 + 0x28c) = fVar10;
        *(float *)(param_1 + 0x52) = fVar11;
        break;
      }
      lVar4 = (longlong)"factor" - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar4]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar3 <= pcVar7) goto LAB_180355557;
      }
    }
  }
  lVar4 = xml_parse_vec4_string(param_2,"argument",&local_90);
  if (lVar4 != 0) {
    (**(code **)(*param_1 + 0x1a0))(param_1,&local_90);
  }
  lVar4 = xml_parse_vec4_string(param_2,"argument2",&local_90);
  if (lVar4 != 0) {
    *(undefined4 *)(param_1 + 0xc) = local_90;
    *(undefined4 *)((longlong)param_1 + 100) = uStack_8c;
    *(undefined4 *)(param_1 + 0xd) = uStack_88;
    *(undefined4 *)((longlong)param_1 + 0x6c) = uStack_84;
  }
  lVar4 = xml_parse_vec2_string(param_2,"boundary_p0",param_1 + 0x11);
  if (lVar4 != 0) {
    xml_parse_vec2_string(param_2,"boundary_p1",param_1 + 0x12);
    xml_parse_vec2_string(param_2,"boundary_p2",param_1 + 0x13);
    xml_parse_vec2_string(param_2,"boundary_p3",param_1 + 0x14);
    xml_parse_vec3_string(param_2,"path_node0",param_1 + 0x15);
    xml_parse_vec3_string(param_2,"path_node1",param_1 + 0x17);
    xml_parse_vec3_string(param_2,"path_node2",param_1 + 0x19);
    pcVar7 = "width";
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    for (puVar6 = *(undefined8 **)(param_2 + 0x40); pcVar7 = _Src, puVar6 != (undefined8 *)0x0;
        puVar6 = (undefined8 *)puVar6[6]) {
      pcVar7 = (char *)*puVar6;
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_180e57a6c;
        pcVar3 = _Src;
      }
      else {
        pcVar3 = (char *)puVar6[2];
      }
      if (pcVar3 == pcVar8 + -0x180aed17b) {
        pcVar3 = pcVar7 + (longlong)pcVar3;
        if (pcVar3 <= pcVar7) {
LAB_180355740:
          pcVar7 = &DAT_180e57a6c;
          if ((char *)puVar6[1] != (char *)0x0) {
            pcVar7 = (char *)puVar6[1];
          }
          break;
        }
        lVar4 = (longlong)"width" - (longlong)pcVar7;
        while (*pcVar7 == pcVar7[lVar4]) {
          pcVar7 = pcVar7 + 1;
          if (pcVar3 <= pcVar7) goto LAB_180355740;
        }
      }
    }
    if ((param_1 + 0x1b != (longlong *)0x0) && (pcVar7 != (char *)0x0)) {
      sscanf(pcVar7,"%f",param_1 + 0x1b);
    }
    pcVar7 = "height";
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    for (puVar6 = *(undefined8 **)(param_2 + 0x40); pcVar7 = _Src, puVar6 != (undefined8 *)0x0;
        puVar6 = (undefined8 *)puVar6[6]) {
      pcVar7 = (char *)*puVar6;
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_180e57a6c;
        pcVar3 = _Src;
      }
      else {
        pcVar3 = (char *)puVar6[2];
      }
      if (pcVar3 == pcVar8 + -0x180aed183) {
        pcVar3 = pcVar3 + (longlong)pcVar7;
        if (pcVar3 <= pcVar7) {
LAB_1803557d0:
          pcVar7 = &DAT_180e57a6c;
          if ((char *)puVar6[1] != (char *)0x0) {
            pcVar7 = (char *)puVar6[1];
          }
          break;
        }
        lVar4 = (longlong)"height" - (longlong)pcVar7;
        while (*pcVar7 == pcVar7[lVar4]) {
          pcVar7 = pcVar7 + 1;
          if (pcVar3 <= pcVar7) goto LAB_1803557d0;
        }
      }
    }
    if (((longlong)param_1 + 0xdc != 0) && (pcVar7 != (char *)0x0)) {
      sscanf(pcVar7,"%f",(longlong)param_1 + 0xdc);
    }
    pcVar7 = "road_start_offset";
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    for (puVar6 = *(undefined8 **)(param_2 + 0x40); pcVar7 = _Src, puVar6 != (undefined8 *)0x0;
        puVar6 = (undefined8 *)puVar6[6]) {
      pcVar7 = (char *)*puVar6;
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_180e57a6c;
        pcVar3 = _Src;
      }
      else {
        pcVar3 = (char *)puVar6[2];
      }
      if (pcVar3 == pcVar8 + -0x180afe53f) {
        pcVar3 = pcVar3 + (longlong)pcVar7;
        if (pcVar3 <= pcVar7) {
LAB_180355860:
          pcVar7 = &DAT_180e57a6c;
          if ((char *)puVar6[1] != (char *)0x0) {
            pcVar7 = (char *)puVar6[1];
          }
          break;
        }
        lVar4 = (longlong)"road_start_offset" - (longlong)pcVar7;
        while (*pcVar7 == pcVar7[lVar4]) {
          pcVar7 = pcVar7 + 1;
          if (pcVar3 <= pcVar7) goto LAB_180355860;
        }
      }
    }
    if (((longlong)param_1 + 0xe4 != 0) && (pcVar7 != (char *)0x0)) {
      sscanf(pcVar7,"%f",(longlong)param_1 + 0xe4);
    }
    pcVar7 = "road_start_phase";
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    for (puVar6 = *(undefined8 **)(param_2 + 0x40); pcVar7 = _Src, puVar6 != (undefined8 *)0x0;
        puVar6 = (undefined8 *)puVar6[6]) {
      pcVar7 = (char *)*puVar6;
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_180e57a6c;
        pcVar3 = _Src;
      }
      else {
        pcVar3 = (char *)puVar6[2];
      }
      if (pcVar3 == pcVar8 + -0x180afe51f) {
        pcVar3 = pcVar3 + (longlong)pcVar7;
        if (pcVar3 <= pcVar7) {
LAB_1803558f0:
          pcVar7 = &DAT_180e57a6c;
          if ((char *)puVar6[1] != (char *)0x0) {
            pcVar7 = (char *)puVar6[1];
          }
          break;
        }
        lVar4 = (longlong)"road_start_phase" - (longlong)pcVar7;
        while (*pcVar7 == pcVar7[lVar4]) {
          pcVar7 = pcVar7 + 1;
          if (pcVar3 <= pcVar7) goto LAB_1803558f0;
        }
      }
    }
    if ((param_1 + 0x1c != (longlong *)0x0) && (pcVar7 != (char *)0x0)) {
      sscanf(pcVar7,"%f",param_1 + 0x1c);
    }
    pcVar7 = "mip_m";
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    for (puVar6 = *(undefined8 **)(param_2 + 0x40); pcVar7 = _Src, puVar6 != (undefined8 *)0x0;
        puVar6 = (undefined8 *)puVar6[6]) {
      pcVar7 = (char *)*puVar6;
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_180e57a6c;
        pcVar3 = _Src;
      }
      else {
        pcVar3 = (char *)puVar6[2];
      }
      if (pcVar3 == pcVar8 + -0x180afe50b) {
        pcVar3 = pcVar3 + (longlong)pcVar7;
        if (pcVar3 <= pcVar7) {
LAB_180355980:
          pcVar7 = &DAT_180e57a6c;
          if ((char *)puVar6[1] != (char *)0x0) {
            pcVar7 = (char *)puVar6[1];
          }
          break;
        }
        lVar4 = (longlong)&DAT_180afe50c - (longlong)pcVar7;
        while (*pcVar7 == pcVar7[lVar4]) {
          pcVar7 = pcVar7 + 1;
          if (pcVar3 <= pcVar7) goto LAB_180355980;
        }
      }
    }
    if ((param_1 + 0x26 != (longlong *)0x0) && (pcVar7 != (char *)0x0)) {
      sscanf(pcVar7,"%f",param_1 + 0x26);
    }
    pcVar7 = "start_fadeout";
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    for (puVar6 = *(undefined8 **)(param_2 + 0x40); pcVar7 = _Src, puVar6 != (undefined8 *)0x0;
        puVar6 = (undefined8 *)puVar6[6]) {
      pcVar7 = (char *)*puVar6;
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_180e57a6c;
        pcVar3 = _Src;
      }
      else {
        pcVar3 = (char *)puVar6[2];
      }
      if (pcVar3 == pcVar8 + -0x180afe59f) {
        pcVar3 = pcVar7 + (longlong)pcVar3;
        if (pcVar3 <= pcVar7) {
LAB_180355a10:
          pcVar7 = &DAT_180e57a6c;
          if ((char *)puVar6[1] != (char *)0x0) {
            pcVar7 = (char *)puVar6[1];
          }
          break;
        }
        lVar4 = (longlong)"start_fadeout" - (longlong)pcVar7;
        while (*pcVar7 == pcVar7[lVar4]) {
          pcVar7 = pcVar7 + 1;
          if (pcVar3 <= pcVar7) goto LAB_180355a10;
        }
      }
    }
    if ((param_1 + 0x25 != (longlong *)0x0) && (pcVar7 != (char *)0x0)) {
      sscanf(pcVar7,"%f",param_1 + 0x25);
    }
    pcVar7 = "end_fadeout";
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    for (puVar6 = *(undefined8 **)(param_2 + 0x40); puVar6 != (undefined8 *)0x0;
        puVar6 = (undefined8 *)puVar6[6]) {
      pcVar7 = (char *)*puVar6;
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_180e57a6c;
        pcVar3 = _Src;
      }
      else {
        pcVar3 = (char *)puVar6[2];
      }
      if (pcVar3 == pcVar8 + -0x180afe58f) {
        pcVar3 = pcVar3 + (longlong)pcVar7;
        if (pcVar3 <= pcVar7) {
LAB_180355aa0:
          _Src = &DAT_180e57a6c;
          if ((char *)puVar6[1] != (char *)0x0) {
            _Src = (char *)puVar6[1];
          }
          break;
        }
        lVar4 = (longlong)"end_fadeout" - (longlong)pcVar7;
        while (*pcVar7 == pcVar7[lVar4]) {
          pcVar7 = pcVar7 + 1;
          if (pcVar3 <= pcVar7) goto LAB_180355aa0;
        }
      }
    }
    if (((longlong)param_1 + 300 != 0) && (_Src != (char *)0x0)) {
      sscanf(_Src,"%f",(longlong)param_1 + 300);
    }
    xml_parse_matrix4_string(param_2,"path_cumulative_distances",param_1 + 0x1d);
  }
  local_80 = (undefined4)param_1[0x36];
  uStack_7c = *(undefined4 *)((longlong)param_1 + 0x1b4);
  uStack_78 = (undefined4)param_1[0x37];
  uStack_74 = *(undefined4 *)((longlong)param_1 + 0x1bc);
  FUN_1801f11d0(param_1 + 0x30,&local_108);
  matrix3_extract_scale(param_1 + 0x30,&local_f8);
  xml_parse_vec3_string(param_2,"position",&local_80);
  xml_parse_vec3_string(param_2,"rotation",&local_108);
  xml_parse_vec3_string(param_2,"scale",&local_f8);
  local_b8 = CONCAT44(uStack_7c,local_80);
  uStack_b0 = CONCAT44(uStack_74,uStack_78);
  local_70 = _DAT_180ae3850;
  uStack_68 = _UNK_180ae3858;
  local_60 = _DAT_180ae3860;
  fStack_5c = _UNK_180ae3864;
  fStack_58 = _UNK_180ae3868;
  uStack_54 = _UNK_180ae386c;
  local_50 = _DAT_180ae3870;
  uStack_48 = _UNK_180ae3878;
  matrix_rotate_axis_3(&local_70,local_100);
  matrix_rotate_axis_1(&local_70,local_108);
  matrix_rotate_axis_2(&local_70,local_104);
  uStack_dc = uStack_68._4_4_;
  uStack_cc = uStack_54;
  uStack_bc = uStack_48._4_4_;
  local_e8 = (float)local_70 * local_f8;
  fStack_e4 = local_70._4_4_ * local_f8;
  fStack_e0 = (float)uStack_68 * local_f8;
  local_d8 = local_60 * local_f4;
  fStack_d4 = fStack_5c * local_f4;
  fStack_d0 = fStack_58 * local_f4;
  local_c8 = (float)local_50 * local_f0;
  fStack_c4 = local_50._4_4_ * local_f0;
  fStack_c0 = (float)uStack_48 * local_f0;
  (**(code **)(*param_1 + 0x158))(param_1,&local_e8);
  local_148 = rglVarString::vftable;
  if (local_140 != 0) {
    FUN_18074b280();
  }
  return;
}




/* road_decal_deserialize @ 0x180355cb0 */

void road_decal_deserialize(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  int param_5)

{
  char cVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  char *pcVar6;
  undefined **ppuVar7;
  longlong *plVar8;
  longlong *plVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 local_48 [16];
  undefined1 local_38 [32];
  
  puVar3 = PTR_s_decal_component_180a74d48;
  puVar5 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[4] = 0;
  *(undefined4 *)(puVar5 + 5) = 1;
  puVar5[6] = 0;
  puVar5[8] = 0;
  if (puVar3 != (undefined *)0x0) {
    cVar1 = *puVar3;
    pcVar6 = puVar3;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    *puVar5 = puVar3;
    puVar5[2] = (longlong)pcVar6 - (longlong)puVar3;
  }
  if (*(char *)((longlong)param_1 + 0x161) == '\0') {
    plVar9 = param_1 + 0x30;
    if ((undefined **)*param_1 == rglDecal::vftable) {
      ppuVar7 = rglDecal::vftable;
      plVar8 = plVar9;
    }
    else {
      plVar8 = (longlong *)(*(code *)((undefined **)*param_1)[0x2d])(param_1);
      ppuVar7 = (undefined **)*param_1;
    }
    local_58 = (undefined4)plVar8[6];
    uStack_54 = *(undefined4 *)((longlong)plVar8 + 0x34);
    uStack_50 = (undefined4)plVar8[7];
    uStack_4c = *(undefined4 *)((longlong)plVar8 + 0x3c);
    plVar8 = plVar9;
    if (ppuVar7 != rglDecal::vftable) {
      plVar8 = (longlong *)(*(code *)ppuVar7[0x2d])(param_1);
    }
    FUN_1801f11d0(plVar8,local_48);
    if ((undefined **)*param_1 != rglDecal::vftable) {
      plVar9 = (longlong *)(*(code *)((undefined **)*param_1)[0x2d])(param_1);
    }
    matrix3_extract_scale(plVar9,local_38);
    xml_parse_vec3(param_2,puVar5,"position",&local_58);
    xml_parse_vec3(param_2,puVar5,"rotation",local_48);
    xml_parse_vec3(param_2,puVar5,"scale",local_38);
  }
  if (param_1[0x2b] != 0) {
    puVar2 = *(undefined1 **)(param_1[0x2b] + 0x18);
    puVar14 = &DAT_180a6d643;
    if (puVar2 != (undefined1 *)0x0) {
      puVar14 = puVar2;
    }
    FUN_18072ca40(param_2,puVar5,"material",puVar14);
  }
  if (((*(float *)(param_1 + 10) != 0.0) || (*(float *)((longlong)param_1 + 0x54) != 0.0)) ||
     (*(float *)(param_1 + 0xb) != 0.0)) {
    xml_parse_vec4(param_2,puVar5,"argument");
  }
  if (((*(float *)(param_1 + 0xc) != 0.0) || (*(float *)((longlong)param_1 + 100) != 0.0)) ||
     (*(float *)(param_1 + 0xd) != 0.0)) {
    xml_parse_vec4(param_2,puVar5,"argument2");
  }
  if (((DAT_180b26e1c != *(float *)((longlong)param_1 + 0x284)) ||
      (DAT_180b26e1c != *(float *)(param_1 + 0x51))) ||
     (DAT_180b26e1c != *(float *)((longlong)param_1 + 0x28c))) {
    uVar4 = (uint)(longlong)(*(float *)(param_1 + 0x52) * DAT_180b27418);
    uVar13 = 0xff;
    if (uVar4 < 0xff) {
      uVar13 = uVar4;
    }
    uVar10 = (uint)(longlong)(*(float *)((longlong)param_1 + 0x284) * DAT_180b27418);
    uVar4 = 0xff;
    if (uVar10 < 0xff) {
      uVar4 = uVar10;
    }
    uVar11 = (uint)(longlong)(*(float *)(param_1 + 0x51) * DAT_180b27418);
    uVar10 = 0xff;
    if (uVar11 < 0xff) {
      uVar10 = uVar11;
    }
    uVar12 = (uint)(longlong)(*(float *)((longlong)param_1 + 0x28c) * DAT_180b27418);
    uVar11 = 0xff;
    if (uVar12 < 0xff) {
      uVar11 = uVar12;
    }
    FUN_18072b560(param_2,puVar5,"factor",((uVar13 << 8 | uVar4) << 8 | uVar10) << 8 | uVar11);
  }
  if (((*(float *)(param_1 + 0x15) != 0.0) || (*(float *)((longlong)param_1 + 0xac) != 0.0)) ||
     (*(float *)(param_1 + 0x16) != 0.0)) {
    xml_parse_vec2(param_2,puVar5,"boundary_p0",param_1 + 0x11);
    xml_parse_vec2(param_2,puVar5,"boundary_p1",param_1 + 0x12);
    xml_parse_vec2(param_2,puVar5,"boundary_p2",param_1 + 0x13);
    xml_parse_vec2(param_2,puVar5,"boundary_p3",param_1 + 0x14);
    xml_parse_vec3(param_2,puVar5,"path_node0",param_1 + 0x15);
    xml_parse_vec3(param_2,puVar5,"path_node1",param_1 + 0x17);
    xml_parse_vec3(param_2,puVar5,"path_node2",param_1 + 0x19);
    FUN_18072b8b0(param_2,puVar5,"width",(int)param_1[0x1b]);
    FUN_18072b8b0(param_2,puVar5,"height",*(undefined4 *)((longlong)param_1 + 0xdc));
    FUN_18072b8b0(param_2,puVar5,"road_start_phase",(int)param_1[0x1c]);
    FUN_18072b8b0(param_2,puVar5,"road_start_offset",*(undefined4 *)((longlong)param_1 + 0xe4));
    FUN_18072b8b0(param_2,puVar5,"start_fadeout",(int)param_1[0x25]);
    FUN_18072b8b0(param_2,puVar5,"end_fadeout",*(undefined4 *)((longlong)param_1 + 300));
    FUN_18072b8b0(param_2,puVar5,&DAT_180afe50c,(int)param_1[0x26]);
    FUN_18072b8b0(param_2,puVar5,"start_fadeout",(int)param_1[0x25]);
    FUN_18072b8b0(param_2,puVar5,"end_fadeout",*(undefined4 *)((longlong)param_1 + 300));
    xml_parse_matrix4x4(param_2,puVar5,"path_cumulative_distances",param_1 + 0x1d);
  }
  if ((puVar5[6] != 0) || (puVar5[8] != 0)) {
    if (param_5 != 0) {
      FUN_18072cba0(param_2,puVar5,&DAT_180afaf70);
    }
    if (*(longlong *)(param_3 + 0x30) == 0) {
      puVar5[10] = 0;
      *(undefined8 **)(param_3 + 0x30) = puVar5;
    }
    else {
      puVar5[10] = *(undefined8 *)(param_3 + 0x38);
      *(undefined8 **)(*(longlong *)(param_3 + 0x38) + 0x58) = puVar5;
    }
    *(undefined8 **)(param_3 + 0x38) = puVar5;
    puVar5[4] = param_3;
    puVar5[0xb] = 0;
  }
  return;
}




/* FUN_1803561b0 @ 0x1803561b0 */

void FUN_1803561b0(longlong param_1,longlong param_2)

{
  uint uVar1;
  code *pcVar2;
  undefined4 *puVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong *plVar6;
  uint *puVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *local_res8;
  undefined **local_118;
  longlong local_110;
  undefined4 local_108;
  ulonglong local_100;
  undefined **local_f8;
  longlong local_f0;
  undefined4 local_e8;
  ulonglong local_e0;
  undefined **local_d8;
  longlong local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined8 local_70;
  
  local_70 = 0xfffffffffffffffe;
  local_d8 = rglVarString::vftable;
  local_c0 = 0;
  local_d0 = 0;
  local_c8 = 0;
  uVar1 = **(uint **)(param_2 + 8);
  puVar7 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar7;
  if (uVar1 != 0) {
    (*(code *)rglVarString::vftable[3])(&local_d8,puVar7,uVar1);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar1;
    puVar7 = *(uint **)(param_2 + 8);
  }
  *(uint *)(param_1 + 0x17c) = *puVar7;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  lVar8 = *(longlong *)(param_2 + 8);
  lVar9 = 4;
  do {
    lVar8 = lVar8 + 0x10;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  *(longlong *)(param_2 + 8) = lVar8;
  uVar5 = crash_write_dump(DAT_180d9d9a8,0x298,8,3);
  plVar6 = (longlong *)FUN_180354540(uVar5);
  local_f8 = rglVarString::vftable;
  local_e0 = 0;
  local_f0 = 0;
  local_e8 = 0;
  uVar1 = **(uint **)(param_2 + 8);
  puVar7 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar7;
  if (uVar1 != 0) {
    (*(code *)rglVarString::vftable[3])(&local_f8,puVar7,uVar1);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar1;
  }
  local_118 = rglVarString::vftable;
  local_100 = 0;
  local_110 = 0;
  local_108 = 0;
  uVar1 = **(uint **)(param_2 + 8);
  puVar7 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar7;
  if (uVar1 != 0) {
    (*(code *)rglVarString::vftable[3])(&local_118,puVar7,uVar1);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar1;
  }
  pcVar2 = *(code **)(*plVar6 + 0x128);
  uVar5 = resource_find_material_warn(DAT_180d91db8,&local_res8,&local_118,1);
  (*pcVar2)(plVar6,uVar5);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  puVar3 = *(undefined4 **)(param_2 + 8);
  local_b8 = *puVar3;
  local_b4 = puVar3[1];
  local_b0 = puVar3[2];
  local_ac = puVar3[3];
  *(undefined4 **)(param_2 + 8) = puVar3 + 4;
  (**(code **)(*plVar6 + 0x118))(plVar6,&local_b8);
  puVar3 = *(undefined4 **)(param_2 + 8);
  local_a8 = *puVar3;
  local_a4 = puVar3[1];
  local_a0 = puVar3[2];
  local_9c = puVar3[3];
  *(undefined4 **)(param_2 + 8) = puVar3 + 4;
  (**(code **)(*plVar6 + 0x118))(plVar6,&local_a8);
  puVar3 = *(undefined4 **)(param_2 + 8);
  local_98 = *puVar3;
  local_94 = puVar3[1];
  local_90 = puVar3[2];
  local_8c = puVar3[3];
  *(undefined4 **)(param_2 + 8) = puVar3 + 4;
  (**(code **)(*plVar6 + 0x1a0))(plVar6,&local_98);
  plVar4 = *(longlong **)(param_2 + 8);
  lVar8 = *plVar4;
  lVar9 = plVar4[1];
  *(longlong **)(param_2 + 8) = plVar4 + 2;
  plVar6[0xc] = lVar8;
  plVar6[0xd] = lVar9;
  local_118 = rglVarString::vftable;
  if (local_110 != 0) {
    FUN_18074b280();
  }
  local_110 = 0;
  local_100 = local_100 & 0xffffffff00000000;
  local_118 = rglString_base::vftable;
  local_f8 = rglVarString::vftable;
  if (local_f0 != 0) {
    FUN_18074b280();
  }
  local_f0 = 0;
  local_e0 = local_e0 & 0xffffffff00000000;
  local_f8 = rglString_base::vftable;
  local_d8 = rglVarString::vftable;
  if (local_d0 != 0) {
    FUN_18074b280();
  }
  return;
}




/* decal_component_clone @ 0x180356500 */

void decal_component_clone(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  char *_Str;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  char *pcVar10;
  uint *puVar11;
  undefined1 *_Src;
  ulonglong uVar12;
  longlong lVar13;
  longlong *plVar14;
  int iVar15;
  longlong lVar16;
  undefined **local_60;
  char *local_58;
  uint local_50;
  undefined8 local_48;
  
  uVar6 = (**(code **)(*param_1 + 0x98))(param_1,&local_60,param_3,param_4,0xfffffffffffffffe);
  FUN_180735fa0(param_2,uVar6);
  local_60 = rglVarString::vftable;
  if (local_58 != (char *)0x0) {
    FUN_18074b280();
  }
  pcVar10 = (char *)0x0;
  local_58 = (char *)0x0;
  local_48 = (ulonglong)local_48._4_4_ << 0x20;
  local_60 = rglString_base::vftable;
  FUN_180735fa0(param_2,param_1 + 0x27);
  uVar3 = *(undefined4 *)((longlong)param_1 + 0x17c);
  puVar9 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar3;
  puVar9 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  if ((undefined **)*param_1 == rglDecal::vftable) {
    plVar14 = param_1 + 0x30;
  }
  else {
    plVar14 = (longlong *)(*(code *)((undefined **)*param_1)[0x2d])(param_1);
    puVar9 = (undefined4 *)param_2[1];
  }
  lVar16 = 4;
  do {
    lVar13 = 4;
    do {
      lVar2 = *plVar14;
      if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
        puVar9 = (undefined4 *)param_2[1];
      }
      *puVar9 = (int)lVar2;
      puVar9 = (undefined4 *)(param_2[1] + 4);
      param_2[1] = (longlong)puVar9;
      plVar14 = (longlong *)((longlong)plVar14 + 4);
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    lVar16 = lVar16 + -1;
  } while (lVar16 != 0);
  lVar16 = param_1[0x2b];
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  iVar8 = 0;
  _Str = pcVar10;
  if (*(int *)(lVar16 + 0x20) != 0) {
    iVar8 = *(int *)(lVar16 + 0x20) + 1;
    if (iVar8 < 0x10) {
      iVar8 = 0x10;
    }
    _Str = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8,0x13);
    *_Str = '\0';
    local_58 = _Str;
    uVar3 = FUN_18074b310(_Str);
    local_48 = CONCAT44(local_48._4_4_,uVar3);
    iVar8 = *(int *)(lVar16 + 0x20);
  }
  if (iVar8 < 1) {
    if (*(longlong *)(lVar16 + 0x18) != 0) {
      pcVar10 = (char *)0x0;
      local_50 = 0;
      if (_Str != (char *)0x0) {
        *_Str = '\0';
      }
    }
  }
  else {
    _Src = &DAT_180a6d643;
    if (*(undefined1 **)(lVar16 + 0x18) != (undefined1 *)0x0) {
      _Src = *(undefined1 **)(lVar16 + 0x18);
    }
    memcpy(_Str,_Src,(longlong)(iVar8 + 1));
    local_50 = *(uint *)(lVar16 + 0x20);
    pcVar10 = (char *)(ulonglong)local_50;
  }
  iVar8 = (int)local_58;
  while (uVar4 = (uint)pcVar10, 0 < (int)uVar4) {
    pcVar7 = strstr(_Str,"(copy)");
    if (pcVar7 == (char *)0x0) break;
    iVar15 = 6;
    iVar5 = (int)pcVar7 - iVar8;
    if (uVar4 < iVar5 + 6U) {
      iVar15 = uVar4 - iVar5;
    }
    uVar1 = iVar5 + iVar15;
    if (uVar1 < uVar4) {
      pcVar10 = _Str + ((longlong)(int)uVar1 - (longlong)iVar15);
      uVar12 = (ulonglong)(uVar4 - uVar1);
      do {
        *pcVar10 = pcVar10[iVar15];
        pcVar10 = pcVar10 + 1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    local_50 = uVar4 - iVar15;
    pcVar10 = (char *)(ulonglong)local_50;
    pcVar10[(longlong)_Str] = '\0';
  }
  puVar11 = (uint *)param_2[1];
  if ((char *)((*param_2 - (longlong)puVar11) + param_2[2]) <= pcVar10 + 4) {
    rgl_buffer_allocate(param_2,pcVar10 + 4 + ((longlong)puVar11 - *param_2));
    puVar11 = (uint *)param_2[1];
  }
  *puVar11 = uVar4;
  lVar16 = param_2[1];
  param_2[1] = lVar16 + 4;
  pcVar7 = "";
  if (_Str != (char *)0x0) {
    pcVar7 = _Str;
  }
  memcpy((void *)(lVar16 + 4),pcVar7,(size_t)pcVar10);
  param_2[1] = param_2[1] + (longlong)(int)uVar4;
  local_60 = rglVarString::vftable;
  if (_Str != (char *)0x0) {
    FUN_18074b280(_Str);
  }
  return;
}




/* FUN_180356830 @ 0x180356830 */

undefined4 * FUN_180356830(longlong param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x174);
  return param_2;
}




/* FUN_180356840 @ 0x180356840 */

void FUN_180356840(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x174) = param_2;
  return;
}




/* FUN_180356850 @ 0x180356850 */

void FUN_180356850(longlong param_1,undefined8 *param_2)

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
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  longlong lVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  char cVar37;
  undefined1 uVar38;
  float *pfVar39;
  
  pfVar39 = (float *)(param_1 + 0x180);
  cVar37 = FUN_1802c7680();
  if (cVar37 != '\0') {
    uVar34 = param_2[1];
    *(undefined8 *)pfVar39 = *param_2;
    *(undefined8 *)(pfVar39 + 2) = uVar34;
    uVar34 = param_2[3];
    *(undefined8 *)(pfVar39 + 4) = param_2[2];
    *(undefined8 *)(pfVar39 + 6) = uVar34;
    fVar1 = *(float *)((longlong)param_2 + 0x24);
    fVar2 = *(float *)(param_2 + 5);
    fVar3 = *(float *)((longlong)param_2 + 0x2c);
    pfVar39[8] = *(float *)(param_2 + 4);
    pfVar39[9] = fVar1;
    pfVar39[10] = fVar2;
    pfVar39[0xb] = fVar3;
    fVar1 = *(float *)((longlong)param_2 + 0x34);
    fVar2 = *(float *)(param_2 + 7);
    fVar3 = *(float *)((longlong)param_2 + 0x3c);
    pfVar39[0xc] = *(float *)(param_2 + 6);
    pfVar39[0xd] = fVar1;
    pfVar39[0xe] = fVar2;
    pfVar39[0xf] = fVar3;
    uVar38 = FUN_180277000();
    *(undefined1 *)(param_1 + 0x161) = uVar38;
    lVar33 = *(longlong *)(param_1 + 0x28);
    if (lVar33 == 0) {
      uVar34 = *(undefined8 *)(pfVar39 + 2);
      uVar35 = *(undefined8 *)(pfVar39 + 4);
      uVar36 = *(undefined8 *)(pfVar39 + 6);
      *(undefined8 *)(param_1 + 0x204) = *(undefined8 *)pfVar39;
      *(undefined8 *)(param_1 + 0x20c) = uVar34;
      fVar1 = pfVar39[8];
      fVar2 = pfVar39[9];
      fVar3 = pfVar39[10];
      fVar4 = pfVar39[0xb];
      *(undefined8 *)(param_1 + 0x214) = uVar35;
      *(undefined8 *)(param_1 + 0x21c) = uVar36;
      fVar5 = pfVar39[0xc];
      fVar6 = pfVar39[0xd];
      fVar7 = pfVar39[0xe];
      fVar8 = pfVar39[0xf];
      *(float *)(param_1 + 0x224) = fVar1;
      *(float *)(param_1 + 0x228) = fVar2;
      *(float *)(param_1 + 0x22c) = fVar3;
      *(float *)(param_1 + 0x230) = fVar4;
      *(float *)(param_1 + 0x234) = fVar5;
      *(float *)(param_1 + 0x238) = fVar6;
      *(float *)(param_1 + 0x23c) = fVar7;
      *(float *)(param_1 + 0x240) = fVar8;
    }
    else {
      fVar1 = pfVar39[0xc];
      fVar2 = pfVar39[0xd];
      fVar3 = *(float *)(lVar33 + 0x80);
      fVar4 = pfVar39[0xe];
      fVar5 = *(float *)(lVar33 + 0x90);
      fVar6 = *(float *)(lVar33 + 0x94);
      fVar7 = *(float *)(lVar33 + 0x70);
      fVar8 = *(float *)(lVar33 + 0x78);
      fVar9 = *(float *)(lVar33 + 0x88);
      fVar10 = *(float *)(lVar33 + 0x74);
      fVar11 = *(float *)(lVar33 + 0x98);
      fVar12 = pfVar39[2];
      fVar13 = *(float *)(lVar33 + 0xa0);
      fVar14 = *(float *)(lVar33 + 0x84);
      fVar15 = *(float *)(lVar33 + 0x80);
      fVar16 = *(float *)(lVar33 + 0xa4);
      fVar17 = pfVar39[1];
      fVar18 = *(float *)(lVar33 + 0xa8);
      fVar19 = *pfVar39;
      fVar20 = pfVar39[5];
      fVar21 = pfVar39[4];
      fVar22 = *(float *)(lVar33 + 0x70);
      fVar23 = pfVar39[6];
      fVar24 = *(float *)(lVar33 + 0x90);
      fVar25 = pfVar39[9];
      fVar26 = *(float *)(lVar33 + 0x80);
      fVar27 = *(float *)(lVar33 + 0x94);
      fVar28 = pfVar39[10];
      fVar29 = *(float *)(lVar33 + 0x90);
      fVar30 = pfVar39[8];
      fVar31 = *(float *)(lVar33 + 0x70);
      fVar32 = *(float *)(lVar33 + 0x94);
      *(float *)(param_1 + 0x204) =
           fVar7 * fVar19 + fVar15 * fVar17 + *(float *)(lVar33 + 0x90) * fVar12;
      *(float *)(param_1 + 0x208) = fVar10 * fVar19 + fVar14 * fVar17 + fVar6 * fVar12;
      *(float *)(param_1 + 0x20c) = fVar8 * fVar19 + fVar9 * fVar17 + fVar11 * fVar12;
      *(undefined4 *)(param_1 + 0x210) = 0x7f7fffff;
      *(float *)(param_1 + 0x214) = fVar21 * fVar22 + fVar20 * fVar15 + fVar23 * fVar24;
      *(float *)(param_1 + 0x218) = fVar21 * fVar10 + fVar20 * fVar14 + fVar23 * fVar27;
      *(float *)(param_1 + 0x21c) = fVar21 * fVar8 + fVar20 * fVar9 + fVar23 * fVar11;
      *(undefined4 *)(param_1 + 0x220) = 0x7f7fffff;
      *(float *)(param_1 + 0x224) = fVar30 * fVar31 + fVar25 * fVar26 + fVar28 * fVar29;
      *(float *)(param_1 + 0x228) = fVar30 * fVar10 + fVar25 * fVar14 + fVar28 * fVar32;
      *(float *)(param_1 + 0x22c) = fVar30 * fVar8 + fVar25 * fVar9 + fVar28 * fVar11;
      *(undefined4 *)(param_1 + 0x230) = 0x7f7fffff;
      *(float *)(param_1 + 0x234) = fVar7 * fVar1 + fVar2 * fVar3 + fVar4 * fVar5 + fVar13;
      *(float *)(param_1 + 0x238) = fVar10 * fVar1 + fVar14 * fVar2 + fVar6 * fVar4 + fVar16;
      *(float *)(param_1 + 0x23c) = fVar8 * fVar1 + fVar9 * fVar2 + fVar11 * fVar4 + fVar18;
      *(undefined4 *)(param_1 + 0x240) = 0x7f7fffff;
    }
    *(undefined4 *)(param_1 + 0x240) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x210) = 0;
    *(undefined4 *)(param_1 + 0x220) = 0;
    *(undefined4 *)(param_1 + 0x230) = 0;
    matrix4_inverse(param_1 + 0x204,param_1 + 0x244);
  }
  return;
}




/* FUN_180356ca0 @ 0x180356ca0 */

void FUN_180356ca0(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  char cVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 local_48 [64];
  
  puVar1 = (undefined8 *)(param_1 + 0x204);
  puVar5 = param_2;
  lVar6 = param_1;
  cVar4 = FUN_1802c7680(puVar1);
  if (cVar4 != '\0') {
    puVar2 = (undefined8 *)(lVar6 + 0x180);
    lVar7 = lVar6;
    if (*(longlong *)(lVar6 + 0x28) == 0) {
      uVar3 = puVar5[1];
      *puVar2 = *puVar5;
      *(undefined8 *)(lVar6 + 0x188) = uVar3;
      uVar3 = puVar5[3];
      *(undefined8 *)(lVar6 + 400) = puVar5[2];
      *(undefined8 *)(lVar6 + 0x198) = uVar3;
      uVar8 = *(undefined4 *)((longlong)puVar5 + 0x24);
      uVar9 = *(undefined4 *)(puVar5 + 5);
      uVar10 = *(undefined4 *)((longlong)puVar5 + 0x2c);
      *(undefined4 *)(lVar6 + 0x1a0) = *(undefined4 *)(puVar5 + 4);
      *(undefined4 *)(lVar6 + 0x1a4) = uVar8;
      *(undefined4 *)(lVar6 + 0x1a8) = uVar9;
      *(undefined4 *)(lVar6 + 0x1ac) = uVar10;
      uVar8 = *(undefined4 *)(puVar5 + 6);
      uVar9 = *(undefined4 *)((longlong)puVar5 + 0x34);
      uVar10 = *(undefined4 *)(puVar5 + 7);
      uVar11 = *(undefined4 *)((longlong)puVar5 + 0x3c);
    }
    else {
      puVar5 = (undefined8 *)FUN_1801f09c0(*(longlong *)(lVar6 + 0x28) + 0x70,local_48,puVar5);
      uVar3 = puVar5[1];
      *puVar2 = *puVar5;
      *(undefined8 *)(lVar6 + 0x188) = uVar3;
      uVar3 = puVar5[3];
      *(undefined8 *)(lVar6 + 400) = puVar5[2];
      *(undefined8 *)(lVar6 + 0x198) = uVar3;
      uVar8 = *(undefined4 *)((longlong)puVar5 + 0x24);
      uVar9 = *(undefined4 *)(puVar5 + 5);
      uVar10 = *(undefined4 *)((longlong)puVar5 + 0x2c);
      *(undefined4 *)(lVar6 + 0x1a0) = *(undefined4 *)(puVar5 + 4);
      *(undefined4 *)(lVar6 + 0x1a4) = uVar8;
      *(undefined4 *)(lVar6 + 0x1a8) = uVar9;
      *(undefined4 *)(lVar6 + 0x1ac) = uVar10;
      uVar8 = *(undefined4 *)(puVar5 + 6);
      uVar9 = *(undefined4 *)((longlong)puVar5 + 0x34);
      uVar10 = *(undefined4 *)(puVar5 + 7);
      uVar11 = *(undefined4 *)((longlong)puVar5 + 0x3c);
    }
    *(undefined1 *)(lVar7 + 0x161) = 0;
    *(undefined4 *)(lVar6 + 0x1b0) = uVar8;
    *(undefined4 *)(lVar6 + 0x1b4) = uVar9;
    *(undefined4 *)(lVar6 + 0x1b8) = uVar10;
    *(undefined4 *)(lVar6 + 0x1bc) = uVar11;
    cVar4 = FUN_180277000(puVar2);
    if (cVar4 != '\0') {
      *(undefined1 *)(lVar7 + 0x161) = 1;
    }
    uVar3 = param_2[1];
    *puVar1 = *param_2;
    *(undefined8 *)(param_1 + 0x20c) = uVar3;
    uVar3 = param_2[3];
    *(undefined8 *)(param_1 + 0x214) = param_2[2];
    *(undefined8 *)(param_1 + 0x21c) = uVar3;
    uVar8 = *(undefined4 *)((longlong)param_2 + 0x24);
    uVar9 = *(undefined4 *)(param_2 + 5);
    uVar10 = *(undefined4 *)((longlong)param_2 + 0x2c);
    *(undefined4 *)(param_1 + 0x224) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 0x228) = uVar8;
    *(undefined4 *)(param_1 + 0x22c) = uVar9;
    *(undefined4 *)(param_1 + 0x230) = uVar10;
    uVar8 = *(undefined4 *)((longlong)param_2 + 0x34);
    uVar9 = *(undefined4 *)(param_2 + 7);
    uVar10 = *(undefined4 *)((longlong)param_2 + 0x3c);
    *(undefined4 *)(param_1 + 0x234) = *(undefined4 *)(param_2 + 6);
    *(undefined4 *)(param_1 + 0x238) = uVar8;
    *(undefined4 *)(param_1 + 0x23c) = uVar9;
    *(undefined4 *)(param_1 + 0x240) = uVar10;
    *(undefined4 *)(lVar7 + 0x210) = 0;
    *(undefined4 *)(lVar7 + 0x220) = 0;
    *(undefined4 *)(lVar7 + 0x230) = 0;
    *(undefined4 *)(lVar7 + 0x240) = 0x3f800000;
    matrix4_inverse(puVar1,lVar7 + 0x244);
  }
  return;
}




/* FUN_180356db0 @ 0x180356db0 */

float * FUN_180356db0(longlong param_1)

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
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  char cVar34;
  undefined8 *puVar35;
  float *pfVar36;
  float *pfVar37;
  
  if (*(longlong *)(param_1 + 0x28) != 0) {
    pfVar36 = (float *)(*(longlong *)(param_1 + 0x28) + 0x70);
    pfVar37 = (float *)(param_1 + 0x204);
    puVar35 = (undefined8 *)(param_1 + 0x1c4);
    cVar34 = FUN_1802c7680();
    if (cVar34 != '\0') {
      cVar34 = *(char *)(param_1 + 0x161);
      uVar33 = *(undefined8 *)(pfVar36 + 2);
      *puVar35 = *(undefined8 *)pfVar36;
      puVar35[1] = uVar33;
      uVar33 = *(undefined8 *)(pfVar36 + 6);
      puVar35[2] = *(undefined8 *)(pfVar36 + 4);
      puVar35[3] = uVar33;
      uVar33 = *(undefined8 *)(pfVar36 + 10);
      puVar35[4] = *(undefined8 *)(pfVar36 + 8);
      puVar35[5] = uVar33;
      uVar33 = *(undefined8 *)(pfVar36 + 0xe);
      puVar35[6] = *(undefined8 *)(pfVar36 + 0xc);
      puVar35[7] = uVar33;
      if (cVar34 == '\0') {
        fVar1 = *(float *)(param_1 + 0x1b4);
        fVar2 = *(float *)(param_1 + 0x1b0);
        fVar3 = pfVar36[4];
        fVar4 = *(float *)(param_1 + 0x1b8);
        fVar5 = pfVar36[8];
        fVar6 = pfVar36[9];
        fVar7 = *pfVar36;
        fVar8 = pfVar36[2];
        fVar9 = pfVar36[6];
        fVar10 = pfVar36[1];
        fVar11 = pfVar36[10];
        fVar12 = pfVar36[5];
        fVar13 = pfVar36[0xc];
        fVar14 = *(float *)(param_1 + 0x188);
        fVar15 = pfVar36[4];
        fVar16 = pfVar36[0xd];
        fVar17 = *(float *)(param_1 + 0x184);
        fVar18 = pfVar36[0xe];
        fVar19 = *(float *)(param_1 + 0x180);
        fVar20 = *(float *)(param_1 + 0x194);
        fVar21 = *(float *)(param_1 + 400);
        fVar22 = *pfVar36;
        fVar23 = *(float *)(param_1 + 0x198);
        fVar24 = pfVar36[8];
        fVar25 = *(float *)(param_1 + 0x1a4);
        fVar26 = pfVar36[4];
        fVar27 = pfVar36[9];
        fVar28 = *(float *)(param_1 + 0x1a8);
        fVar29 = pfVar36[8];
        fVar30 = *(float *)(param_1 + 0x1a0);
        fVar31 = *pfVar36;
        fVar32 = pfVar36[9];
        *pfVar37 = fVar7 * fVar19 + fVar15 * fVar17 + pfVar36[8] * fVar14;
        pfVar37[1] = fVar10 * fVar19 + fVar12 * fVar17 + fVar6 * fVar14;
        pfVar37[2] = fVar8 * fVar19 + fVar9 * fVar17 + fVar11 * fVar14;
        pfVar37[3] = 3.4028235e+38;
        pfVar37[4] = fVar21 * fVar22 + fVar20 * fVar15 + fVar23 * fVar24;
        pfVar37[5] = fVar21 * fVar10 + fVar20 * fVar12 + fVar23 * fVar27;
        pfVar37[6] = fVar21 * fVar8 + fVar20 * fVar9 + fVar23 * fVar11;
        pfVar37[7] = 3.4028235e+38;
        pfVar37[8] = fVar30 * fVar31 + fVar25 * fVar26 + fVar28 * fVar29;
        pfVar37[9] = fVar30 * fVar10 + fVar25 * fVar12 + fVar28 * fVar32;
        pfVar37[10] = fVar30 * fVar8 + fVar25 * fVar9 + fVar28 * fVar11;
        pfVar37[0xb] = 3.4028235e+38;
        pfVar37[0xc] = fVar7 * fVar2 + fVar1 * fVar3 + fVar4 * fVar5 + fVar13;
        pfVar37[0xd] = fVar10 * fVar2 + fVar12 * fVar1 + fVar6 * fVar4 + fVar16;
        pfVar37[0xe] = fVar9 * fVar1 + fVar8 * fVar2 + fVar11 * fVar4 + fVar18;
        pfVar37[0xf] = 3.4028235e+38;
      }
      else {
        uVar33 = *(undefined8 *)(pfVar36 + 2);
        *(undefined8 *)pfVar37 = *(undefined8 *)pfVar36;
        *(undefined8 *)(pfVar37 + 2) = uVar33;
        uVar33 = *(undefined8 *)(pfVar36 + 6);
        *(undefined8 *)(pfVar37 + 4) = *(undefined8 *)(pfVar36 + 4);
        *(undefined8 *)(pfVar37 + 6) = uVar33;
        fVar1 = pfVar36[9];
        fVar2 = pfVar36[10];
        fVar3 = pfVar36[0xb];
        pfVar37[8] = pfVar36[8];
        pfVar37[9] = fVar1;
        pfVar37[10] = fVar2;
        pfVar37[0xb] = fVar3;
        fVar1 = pfVar36[0xd];
        fVar2 = pfVar36[0xe];
        fVar3 = pfVar36[0xf];
        pfVar37[0xc] = pfVar36[0xc];
        pfVar37[0xd] = fVar1;
        pfVar37[0xe] = fVar2;
        pfVar37[0xf] = fVar3;
      }
      *(undefined4 *)(param_1 + 0x240) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x210) = 0;
      *(undefined4 *)(param_1 + 0x220) = 0;
      *(undefined4 *)(param_1 + 0x230) = 0;
      matrix4_inverse(pfVar37,param_1 + 0x244);
    }
    return pfVar37;
  }
  return (float *)(param_1 + 0x180);
}




/* FUN_180357210 @ 0x180357210 */

longlong FUN_180357210(longlong param_1)

{
  return param_1 + 0x244;
}




/* FUN_180357220 @ 0x180357220 */

longlong FUN_180357220(longlong param_1)

{
  return param_1 + 0x180;
}




/* FUN_180357230 @ 0x180357230 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180357230(longlong param_1,char *param_2)

{
  longlong lVar1;
  char *pcVar2;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  char local_60 [72];
  ulonglong local_18;
  
  local_88 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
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
  pcVar2 = "";
  if (local_70 != (char *)0x0) {
    pcVar2 = local_70;
  }
  (**(code **)(*(longlong *)(param_1 + 0x138) + 0x10))((longlong *)(param_1 + 0x138),pcVar2);
  return;
}




/* FUN_180357310 @ 0x180357310 */

void FUN_180357310(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = param_2[1];
  *(undefined8 *)(param_1 + 0x284) = *param_2;
  *(undefined8 *)(param_1 + 0x28c) = uVar1;
  return;
}




/* FUN_180357320 @ 0x180357320 */

void FUN_180357320(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x290) = param_2;
  return;
}




/* FUN_180357330 @ 0x180357330 */

void FUN_180357330(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = param_2[1];
  *(undefined8 *)(param_1 + 0x50) = *param_2;
  *(undefined8 *)(param_1 + 0x58) = uVar1;
  return;
}




/* FUN_180357340 @ 0x180357340 */

void FUN_180357340(longlong param_1,undefined8 *param_2)

{
  *(undefined8 *)(param_1 + 0x88) = *param_2;
  return;
}




/* FUN_180357350 @ 0x180357350 */

void FUN_180357350(longlong param_1,undefined8 *param_2)

{
  *(undefined8 *)(param_1 + 0x90) = *param_2;
  return;
}




/* decal_set_override_visibility_checks @ 0x180357360 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void decal_set_override_visibility_checks(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined1 auStack_78 [32];
  longlong *local_58;
  undefined8 local_50;
  undefined **local_48;
  char *local_40;
  undefined4 local_38;
  char local_30 [32];
  ulonglong local_10;
  
  local_50 = 0xfffffffffffffffe;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  param_2 = (longlong *)*param_2;
  if (*(longlong **)(param_1 + 0x158) != param_2) {
    if (param_2 != (longlong *)0x0) {
      local_58 = param_2;
      (**(code **)(*param_2 + 0x28))(param_2);
    }
    local_58 = *(longlong **)(param_1 + 0x158);
    *(longlong **)(param_1 + 0x158) = param_2;
    if (local_58 != (longlong *)0x0) {
      (**(code **)(*local_58 + 0x38))();
    }
  }
  lVar1 = *(longlong *)(param_1 + 0x158);
  uVar2 = *(undefined4 *)(lVar1 + 0x294);
  uVar3 = *(undefined4 *)(lVar1 + 0x298);
  uVar4 = *(undefined4 *)(lVar1 + 0x29c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(lVar1 + 0x290);
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  *(undefined4 *)(param_1 + 0x5c) = uVar4;
  local_48 = rglConstString<32>::vftable;
  local_40 = local_30;
  local_30[0] = '\0';
  local_38 = 0x1a;
  strcpy_s(local_30,0x20,"override_visibility_checks");
  uVar6 = shader_parse_flag(*(undefined8 *)(lVar1 + 0x1e8),&local_48,0);
  *(bool *)(param_1 + 0x178) = (*(ulonglong *)(lVar1 + 0x140) & uVar6) != 0;
  local_48 = rglString_base::vftable;
  uVar5 = 0;
  if (*(longlong *)(param_1 + 0x158) != 0) {
    uVar5 = (uint)(byte)(*(char *)(*(longlong *)(param_1 + 0x158) + 0x2d0) + 8);
  }
  *(uint *)(param_1 + 0x4c) =
       ((int)*(float *)(param_1 + 0x30) & 0xfff0U | uVar5 << 0x14) << 8 | (int)param_1 >> 4 & 0xfffU
  ;
  decal_component_parse_flags(param_1);
  return;
}




/* FUN_1803574c0 @ 0x1803574c0 */

void FUN_1803574c0(longlong param_1)

{
  FUN_1804b0440(*(undefined8 *)(param_1 + 0x60));
  return;
}




/* FUN_1803574d0 @ 0x1803574d0 */

void FUN_1803574d0(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  return;
}




/* FUN_1803574e0 @ 0x1803574e0 */

undefined1 FUN_1803574e0(longlong param_1)

{
  if ((*(longlong *)(param_1 + 0x68) == 0) && (*(longlong *)(param_1 + 0x70) == 0)) {
    return 0;
  }
  return 1;
}




/* FUN_180357500 @ 0x180357500 */

undefined8 *
FUN_180357500(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  *param_1 = rglDefault_anim_system::vftable;
  plVar1 = (longlong *)param_1[0xc];
  if (plVar1 != (longlong *)0x0) {
    lVar2 = __RTCastToVoid(plVar1);
    (**(code **)(*plVar1 + 0x20))(plVar1,0,*(code **)(*plVar1 + 0x20),param_4,uVar3);
    if (lVar2 != 0) {
      FUN_18074b280(lVar2);
    }
  }
  param_1[0xc] = 0;
  *param_1 = rglAnim_tree::vftable;
  *param_1 = rglAnim_node::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803575b0 @ 0x1803575b0 */

void FUN_1803575b0(longlong *param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined1 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  plVar1 = (longlong *)param_1[0xc];
  if (plVar1 != (longlong *)0x0) {
    lVar3 = __RTCastToVoid(plVar1);
    (**(code **)(*plVar1 + 0x20))(plVar1,0);
    if (lVar3 != 0) {
      FUN_18074b280(lVar3);
    }
  }
  uVar4 = DAT_180d9d9a8;
  param_1[0xc] = 0;
  uVar4 = crash_write_dump(uVar4,0x11b0,0x10,4);
  lVar3 = FUN_1804b1930(uVar4);
  param_1[0xc] = lVar3;
  if ((undefined **)*param_1 == rglDefault_anim_system::vftable) {
    uVar2 = 1;
  }
  else {
    uVar2 = (*(code *)((undefined **)*param_1)[7])(param_1);
  }
  FUN_1804aed40(lVar3,param_2,uVar2);
  return;
}




/* FUN_180357670 @ 0x180357670 */

void FUN_180357670(longlong *param_1,undefined4 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  
  (**(code **)(*param_1 + 0xe0))();
  puVar1 = (undefined8 *)param_1[0xc];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,param_2,param_3);
  }
  return;
}




/* FUN_1803576c0 @ 0x1803576c0 */

void FUN_1803576c0(longlong *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong *plVar4;
  longlong lVar5;
  char cVar6;
  float *pfVar7;
  longlong lVar8;
  
  if ((undefined **)*param_1 == rglDefault_anim_system::vftable) {
    if ((param_1[0xd] == 0) && (param_1[0xe] == 0)) {
      cVar6 = '\0';
    }
    else {
      cVar6 = '\x01';
    }
  }
  else {
    cVar6 = (*(code *)((undefined **)*param_1)[0x1f])(param_1);
  }
  if ((cVar6 != '\0') && (*(char *)(DAT_180d91d00 + 0x208) == '\0')) {
    plVar4 = *(longlong **)(param_1[0xc] + 8);
    lVar5 = *plVar4;
    if ((lVar5 != 0) &&
       ((DAT_180b26de4 < *(float *)(plVar4 + 2) && (*(short *)(lVar5 + 0x7c) != -1)))) {
      pfVar7 = (float *)(lVar5 + 0x6c);
      lVar8 = 4;
      fVar1 = *(float *)(plVar4 + 5);
      fVar2 = *(float *)(lVar5 + 0x188);
      fVar3 = *(float *)(plVar4 + 1);
      do {
        if ((fVar3 <= *pfVar7) && (*pfVar7 < (fVar1 / fVar2) * param_2 + fVar3)) {
          (*(code *)param_1[0xe])(param_1[0xd],(int)*(short *)(lVar5 + 0x7c));
        }
        pfVar7 = pfVar7 + 1;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
  }
  return;
}




/* thunk_FUN_1804b1ae0 @ 0x1803577e0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1804b1ae0(longlong *param_1,longlong param_2)

{
  short *psVar1;
  uint *puVar2;
  ushort uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  char cVar25;
  undefined4 uVar26;
  int iVar27;
  undefined8 *puVar28;
  ushort uVar29;
  uint uVar30;
  float *pfVar31;
  byte bVar32;
  longlong lVar33;
  ulonglong uVar34;
  uint *puVar35;
  undefined1 *puVar36;
  longlong lVar37;
  float *pfVar38;
  uint uVar39;
  uint *puVar40;
  float *pfVar41;
  longlong lVar42;
  undefined1 (*pauVar43) [16];
  uint *puVar44;
  undefined1 (*pauVar45) [16];
  char cVar46;
  char cVar47;
  char cVar48;
  longlong lVar49;
  bool bVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined1 in_XMM2 [16];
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
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  undefined1 auStack_13e8 [32];
  char cStack_13c8;
  char cStack_13c7;
  float fStack_13b8;
  float fStack_13b4;
  float fStack_13b0;
  float fStack_13ac;
  short sStack_13a8;
  int iStack_13a4;
  undefined8 uStack_1398;
  float fStack_1390;
  float fStack_138c;
  undefined8 uStack_1388;
  undefined8 uStack_1380;
  float fStack_1378;
  float fStack_1374;
  float fStack_1370;
  float fStack_136c;
  float fStack_1368;
  float fStack_1364;
  float fStack_1360;
  float fStack_135c;
  float fStack_1358;
  float fStack_1354;
  float fStack_1350;
  float fStack_134c;
  float fStack_1348;
  float fStack_1344;
  float fStack_1340;
  float fStack_133c;
  float fStack_1338;
  float fStack_1334;
  float fStack_1330;
  float fStack_132c;
  float fStack_1328;
  float fStack_1324;
  float fStack_1320;
  float fStack_131c;
  float fStack_1318;
  float fStack_1314;
  float fStack_1310;
  float fStack_130c;
  float fStack_1308;
  float fStack_1304;
  float fStack_1300;
  float fStack_12fc;
  float fStack_12f8;
  float fStack_12f4;
  float fStack_12f0;
  float fStack_12ec;
  float fStack_12e8;
  float fStack_12e4;
  float fStack_12e0;
  float fStack_12dc;
  float fStack_12d8;
  float fStack_12d4;
  float fStack_12d0;
  float fStack_12cc;
  float fStack_12c8;
  float fStack_12c4;
  float fStack_12c0;
  float fStack_12bc;
  undefined8 uStack_12b8;
  undefined8 uStack_12b0;
  undefined8 uStack_12a8;
  undefined8 uStack_12a0;
  undefined8 uStack_1298;
  undefined8 uStack_1290;
  undefined8 uStack_1288;
  undefined8 uStack_1280;
  float fStack_1278;
  float fStack_1274;
  float fStack_1270;
  float fStack_126c;
  undefined8 uStack_1268;
  undefined8 uStack_1260;
  float fStack_1258;
  float fStack_1254;
  float fStack_1250;
  float fStack_124c;
  undefined8 uStack_1248;
  undefined8 uStack_1240;
  float fStack_1238;
  float fStack_1234;
  float fStack_1230;
  float fStack_122c;
  undefined8 uStack_1228;
  undefined8 uStack_1220;
  float fStack_1218;
  float fStack_1214;
  float fStack_1210;
  float fStack_120c;
  undefined8 uStack_1208;
  undefined8 uStack_1200;
  undefined8 uStack_11f8;
  undefined8 uStack_11f0;
  undefined8 uStack_11e8;
  undefined8 uStack_11e0;
  float fStack_11d8;
  float fStack_11d4;
  float fStack_11d0;
  float fStack_11cc;
  undefined8 uStack_11c8;
  undefined8 uStack_11c0;
  float fStack_11b8;
  float fStack_11b4;
  float fStack_11b0;
  float fStack_11ac;
  undefined8 uStack_11a8;
  undefined8 uStack_11a0;
  float fStack_1198;
  float fStack_1194;
  float fStack_1190;
  float fStack_118c;
  undefined8 uStack_1188;
  undefined8 uStack_1180;
  float fStack_1178;
  float fStack_1174;
  float fStack_1170;
  float fStack_116c;
  undefined8 uStack_1168;
  undefined8 uStack_1160;
  undefined8 uStack_1158;
  undefined8 uStack_1150;
  undefined8 uStack_1148;
  undefined8 uStack_1140;
  undefined1 auStack_1138 [32];
  float afStack_1118 [248];
  undefined8 auStack_d38 [4];
  float afStack_d18 [252];
  ulonglong uStack_928;
  float afStack_918 [512];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  char cStack_f8;
  char cStack_f6;
  char cStack_f5;
  ulonglong uStack_e8;
  
  uStack_e8 = DAT_180cfa388 ^ (ulonglong)auStack_13e8;
  uVar34 = 0x40;
  puVar36 = auStack_1138;
  lVar49 = 0x40;
  cVar46 = *(char *)(*(longlong *)(param_2 + 0x248) + 0x148);
  cStack_13c8 = cVar46;
  do {
    asset_metadata_get_self(puVar36);
    puVar36 = puVar36 + 0x10;
    lVar49 = lVar49 + -1;
  } while (lVar49 != 0);
  pfVar38 = afStack_918;
  do {
    asset_metadata_get_self(pfVar38);
    pfVar38 = pfVar38 + 4;
    uVar34 = uVar34 - 1;
  } while (uVar34 != 0);
  cStack_f8 = 0;
  uStack_928 = uVar34;
  cVar25 = (**(code **)(*param_1 + 0x38))(param_1);
  memset(auStack_1138,0,0x1050);
  cStack_f8 = cVar46;
  cStack_f6 = cVar25;
  (**(code **)(*param_1 + 0x40))(param_1,param_2,auStack_1138);
  uVar34 = 0;
  *(undefined4 *)(param_2 + 0x238) = *(undefined4 *)(param_2 + 0x228);
  *(undefined4 *)(param_2 + 0x23c) = *(undefined4 *)(param_2 + 0x22c);
  *(undefined4 *)(param_2 + 0x240) = *(undefined4 *)(param_2 + 0x230);
  *(undefined4 *)(param_2 + 0x244) = *(undefined4 *)(param_2 + 0x234);
  *(undefined4 *)(param_2 + 0x228) = uStack_118;
  *(undefined4 *)(param_2 + 0x22c) = uStack_114;
  *(undefined4 *)(param_2 + 0x230) = uStack_110;
  *(undefined4 *)(param_2 + 0x234) = uStack_10c;
  if ('\0' < cStack_f8) {
    do {
      if ((uStack_928 >> (uVar34 & 0x3f) & 1) != 0) {
        lVar49 = (longlong)(char)uVar34;
        fVar51 = afStack_918[lVar49 * 4];
        fVar97 = afStack_918[lVar49 * 4 + 1];
        fVar99 = afStack_918[lVar49 * 4 + 2];
        fVar101 = afStack_918[lVar49 * 4 + 3];
        fVar52 = fVar101 * fVar101 + fVar51 * fVar51;
        fVar54 = fVar99 * fVar99 + fVar97 * fVar97;
        fVar59 = fVar52 + fVar97 * fVar97 + fVar99 * fVar99;
        fVar62 = fVar54 + fVar51 * fVar51 + fVar101 * fVar101;
        auVar4._4_4_ = _UNK_180b27bc4 + fVar52 + fVar54;
        auVar4._0_4_ = ram0x000180b27bc0 + fVar54 + fVar52;
        auVar4._8_4_ = _UNK_180b27bc8 + fVar59;
        auVar4._12_4_ = _UNK_180b27bcc + fVar62;
        in_XMM2 = rsqrtps(in_XMM2,auVar4);
        fVar58 = in_XMM2._0_4_;
        fVar61 = in_XMM2._4_4_;
        fVar53 = in_XMM2._8_4_;
        fVar55 = in_XMM2._12_4_;
        afStack_918[lVar49 * 4] =
             (_DAT_180b28510 - fVar58 * fVar58 * (fVar54 + fVar52)) * _DAT_180b27fa0 * fVar58 *
             fVar51;
        afStack_918[lVar49 * 4 + 1] =
             (_UNK_180b28514 - fVar61 * fVar61 * (fVar52 + fVar54)) * _UNK_180b27fa4 * fVar61 *
             fVar97;
        afStack_918[lVar49 * 4 + 2] =
             (_UNK_180b28518 - fVar53 * fVar53 * fVar59) * _UNK_180b27fa8 * fVar53 * fVar99;
        afStack_918[lVar49 * 4 + 3] =
             (_UNK_180b2851c - fVar55 * fVar55 * fVar62) * _UNK_180b27fac * fVar55 * fVar101;
      }
      bVar32 = (char)uVar34 + 1;
      uVar34 = (ulonglong)bVar32;
    } while ((char)bVar32 < cStack_f8);
  }
  if (((param_1[9] != 0) || (param_1[10] != 0)) || ((char)param_1[0xb] != '\0')) {
    FUN_1804b2880(param_1,auStack_1138);
  }
  lVar49 = DAT_180d91d18;
  lVar33 = DAT_180d91d18 + 0xc28;
  lVar37 = (longlong)*(int *)(DAT_180d91d18 + 0xe78) * 0x128 + lVar33;
  uStack_1398 = lVar37;
  iVar27 = *(int *)(DAT_180d91cf0 + 0x28c);
  if (*(int *)(param_2 + 0x4c) != iVar27) {
    *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_2 + 0x44);
    uVar26 = paged_pool_alloc_range_64byte((longlong)*(int *)(lVar49 + 0xe78) * 0x128 + lVar33,
                           (int)*(char *)(param_2 + 0x20));
    *(undefined4 *)(param_2 + 0x44) = uVar26;
    *(int *)(param_2 + 0x4c) = iVar27;
  }
  cVar25 = cStack_f6;
  uVar30 = DAT_180b28980;
  cVar47 = cVar46 + -1;
  iStack_13a4 = *(int *)(param_2 + 0x44);
  sStack_13a8 = *(short *)(param_2 + 0x40);
  cStack_13c7 = cStack_f6;
  if (-1 < cVar47) {
    lVar49 = (longlong)cVar47;
    pfVar38 = afStack_918 + lVar49 * 4;
    do {
      puVar35 = (uint *)(lVar49 * 0x100 + *(longlong *)(param_2 + 0x18));
      fVar51 = (float)puVar35[0xc];
      fVar97 = (float)puVar35[0xd];
      fVar99 = (float)puVar35[0xe];
      fVar101 = (float)puVar35[0xf];
      if (cVar25 == '\0') {
        fVar52 = pfVar38[1];
        fVar54 = pfVar38[2];
        fVar58 = pfVar38[3];
        puVar35[0xc] = (uint)*pfVar38;
        puVar35[0xd] = (uint)fVar52;
        puVar35[0xe] = (uint)fVar54;
        puVar35[0xf] = (uint)fVar58;
      }
      else {
        fVar52 = pfVar38[0x100];
        fVar54 = pfVar38[0x101];
        fVar58 = pfVar38[0x102];
        fVar61 = pfVar38[0x103];
        uVar17 = *(undefined8 *)(pfVar38 + 2);
        *(undefined8 *)(puVar35 + 0xc) = *(undefined8 *)pfVar38;
        *(undefined8 *)(puVar35 + 0xe) = uVar17;
        puVar35[0x10] = (uint)fVar52;
        puVar35[0x11] = (uint)fVar54;
        puVar35[0x12] = (uint)fVar58;
        puVar35[0x13] = (uint)fVar61;
      }
      puVar28 = (undefined8 *)FUN_180266c00(auStack_1138,cVar47);
      uStack_12a8 = *(undefined8 *)(pfVar38 + -0x108);
      uStack_12a0 = *(undefined8 *)(pfVar38 + -0x106);
      uStack_12b8 = *puVar28;
      uStack_12b0 = puVar28[1];
      uVar17 = uStack_12b8;
      uVar22 = uStack_12b0;
      do {
        LOCK();
        bVar50 = (*puVar35 & 1) != 0;
        *puVar35 = *puVar35 | 1;
        UNLOCK();
        puVar28 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar28 >> 8),bVar50);
      } while (bVar50);
      uStack_12b8._4_4_ = (uint)((ulonglong)uStack_12b8 >> 0x20);
      uStack_12b0._4_4_ = (uint)((ulonglong)uStack_12b0 >> 0x20);
      puVar35[1] = (uint)uStack_12b8;
      puVar35[2] = uStack_12b8._4_4_;
      puVar35[3] = (uint)uStack_12b0;
      puVar35[4] = uStack_12b0._4_4_;
      *(undefined8 *)(puVar35 + 5) = uStack_12a8;
      *(undefined8 *)(puVar35 + 7) = uStack_12a0;
      *puVar35 = 0;
      if (sStack_13a8 == 1) {
        fVar52 = (float)puVar35[0xc];
        fVar54 = (float)puVar35[0xd];
        fVar58 = (float)puVar35[0xe];
        fVar61 = (float)puVar35[0xf];
        fStack_13b4 = fVar99 * fVar61 * _DAT_180b28430 + fVar52 * fVar97 * _DAT_180b28430 +
                      fVar51 * fVar54 + fVar101 * fVar58;
        fStack_13b0 = fVar101 * fVar54 * _UNK_180b28434 + fVar52 * fVar99 * _UNK_180b28434 +
                      fVar51 * fVar58 + fVar97 * fVar61;
        fStack_13ac = fVar97 * fVar58 * _UNK_180b28438 + fVar52 * fVar101 * _UNK_180b28438 +
                      fVar51 * fVar61 + fVar99 * fVar54;
        fStack_13b8 = fVar101 * fVar61 * _UNK_180b2843c + fVar52 * fVar51 * _UNK_180b2843c +
                      fVar99 * fVar58 + fVar97 * fVar54;
        fVar53 = fVar61 * fVar101 + fVar52 * fVar51;
        fVar55 = fVar58 * fVar99 + fVar54 * fVar97;
        auVar5._4_4_ = fVar53 + fVar55;
        auVar5._0_4_ = fVar55 + fVar53;
        auVar5._8_4_ = fVar53 + fVar54 * fVar97 + fVar58 * fVar99;
        auVar5._12_4_ = fVar55 + fVar52 * fVar51 + fVar61 * fVar101;
        iVar27 = movmskps((int)puVar28,auVar5);
        if (iVar27 != 0) {
          fStack_13b8 = (float)((uint)fStack_13b8 ^ uVar30);
          fStack_13b4 = (float)((uint)fStack_13b4 ^ uVar30);
          fStack_13b0 = (float)((uint)fStack_13b0 ^ uVar30);
          fStack_13ac = (float)((uint)fStack_13ac ^ uVar30);
        }
        puVar35[0x14] = (uint)fStack_13b8;
        puVar35[0x15] = (uint)fStack_13b4;
        puVar35[0x16] = (uint)fStack_13b0;
        puVar35[0x17] = (uint)fStack_13ac;
      }
      lVar49 = lVar49 + -1;
      pfVar38 = pfVar38 + -4;
      cVar47 = cVar47 + -1;
      lVar37 = uStack_1398;
      cVar46 = cStack_13c8;
      uStack_12b8 = uVar17;
      uStack_12b0 = uVar22;
    } while (-1 < cVar47);
  }
  cVar25 = '\0';
  cVar48 = (char)((int)(((int)cVar46 >> 0x1f & 3U) + (int)cVar46) >> 2);
  cVar47 = cVar48 * '\x04';
  if ('\0' < cVar47) {
    pfVar38 = afStack_d18;
    lVar49 = 2;
    fVar51 = DAT_180b283f0;
    fVar97 = DAT_180b283f4;
    fVar99 = DAT_180b283f8;
    fVar101 = DAT_180b283fc;
    do {
      lVar33 = *(longlong *)(param_2 + 0x18);
      puVar35 = (uint *)((lVar49 + -2) * 0x100 + lVar33);
      lVar42 = lVar49 * 0x100;
      puVar40 = (uint *)(lVar49 * 0x100 + lVar33);
      puVar44 = (uint *)((lVar49 + 1) * 0x100 + lVar33);
      do {
        LOCK();
        uVar30 = *puVar35;
        *puVar35 = *puVar35 | 1;
        UNLOCK();
      } while ((uVar30 & 1) != 0);
      fStack_11d8 = (float)puVar35[1];
      fStack_11d4 = (float)puVar35[2];
      fStack_11d0 = (float)puVar35[3];
      fStack_11cc = (float)puVar35[4];
      uStack_11c8 = *(undefined8 *)(puVar35 + 5);
      uStack_11c0 = *(undefined8 *)(puVar35 + 7);
      *puVar35 = 0;
      fStack_1278 = fStack_11d8;
      fStack_1274 = fStack_11d4;
      fStack_1270 = fStack_11d0;
      fStack_126c = fStack_11cc;
      uStack_1268 = *(undefined8 *)(puVar35 + 5);
      uStack_1260 = *(undefined8 *)(puVar35 + 7);
      do {
        LOCK();
        puVar2 = (uint *)(lVar42 + -0x100 + lVar33);
        uVar30 = *puVar2;
        *puVar2 = *puVar2 | 1;
        UNLOCK();
      } while ((uVar30 & 1) != 0);
      pfVar31 = (float *)(lVar42 + -0xfc + lVar33);
      fStack_11b8 = *pfVar31;
      fStack_11b4 = pfVar31[1];
      fStack_11b0 = pfVar31[2];
      fStack_11ac = pfVar31[3];
      puVar28 = (undefined8 *)(lVar42 + -0xec + lVar33);
      uStack_11a8 = *puVar28;
      uStack_11a0 = puVar28[1];
      *(undefined4 *)(lVar42 + -0x100 + lVar33) = 0;
      fStack_1258 = fStack_11b8;
      fStack_1254 = fStack_11b4;
      fStack_1250 = fStack_11b0;
      fStack_124c = fStack_11ac;
      uStack_1248 = uStack_11a8;
      uStack_1240 = uStack_11a0;
      do {
        LOCK();
        uVar30 = *puVar40;
        *puVar40 = *puVar40 | 1;
        UNLOCK();
      } while ((uVar30 & 1) != 0);
      fStack_1198 = (float)puVar40[1];
      fStack_1194 = (float)puVar40[2];
      fStack_1190 = (float)puVar40[3];
      fStack_118c = (float)puVar40[4];
      uStack_1188 = *(undefined8 *)(puVar40 + 5);
      uStack_1180 = *(undefined8 *)(puVar40 + 7);
      *puVar40 = 0;
      fStack_1238 = fStack_1198;
      fStack_1234 = fStack_1194;
      fStack_1230 = fStack_1190;
      fStack_122c = fStack_118c;
      uStack_1228 = *(undefined8 *)(puVar40 + 5);
      uStack_1220 = *(undefined8 *)(puVar40 + 7);
      do {
        LOCK();
        uVar30 = *puVar44;
        *puVar44 = *puVar44 | 1;
        UNLOCK();
      } while ((uVar30 & 1) != 0);
      fStack_1178 = (float)puVar44[1];
      fStack_1174 = (float)puVar44[2];
      fStack_1170 = (float)puVar44[3];
      fStack_116c = (float)puVar44[4];
      uStack_1168 = *(undefined8 *)(puVar44 + 5);
      uStack_1160 = *(undefined8 *)(puVar44 + 7);
      uStack_1208 = *(undefined8 *)(puVar44 + 5);
      uStack_1200 = *(undefined8 *)(puVar44 + 7);
      *puVar44 = 0;
      fVar21 = DAT_180b283fc;
      fVar20 = DAT_180b283f8;
      fVar19 = DAT_180b283f4;
      fVar18 = DAT_180b283f0;
      fStack_13b8 = (float)puVar35[0x18];
      fStack_13b4 = (float)puVar35[0x19];
      fVar52 = (float)puVar35[0x1a];
      fVar54 = (float)puVar35[0x1c];
      fVar58 = (float)puVar35[0x1d];
      fVar61 = (float)puVar35[0x1e];
      fVar53 = (float)puVar35[0x20];
      fStack_1328 = (float)puVar35[0x21];
      fVar55 = (float)puVar35[0x22];
      fStack_1218 = fStack_1178;
      fStack_1214 = fStack_1174;
      fStack_1210 = fStack_1170;
      fStack_120c = fStack_116c;
      fVar56 = fStack_11cc + fStack_11cc;
      fVar57 = fStack_11ac + fStack_11ac;
      fVar60 = fStack_118c + fStack_118c;
      fVar63 = fStack_116c + fStack_116c;
      fVar86 = fStack_11d0 + fStack_11d0;
      fVar88 = fStack_11b0 + fStack_11b0;
      fVar90 = fStack_1190 + fStack_1190;
      fVar91 = fStack_1170 + fStack_1170;
      fStack_1358 = (fStack_11d4 + fStack_11d4) * fStack_11d8;
      fStack_1354 = (fStack_11b4 + fStack_11b4) * fStack_11b8;
      fStack_1350 = (fStack_1194 + fStack_1194) * fStack_1198;
      fStack_134c = (fStack_1174 + fStack_1174) * fStack_1178;
      fVar70 = (fStack_11d4 + fStack_11d4) * fStack_11d4;
      fVar71 = (fStack_11b4 + fStack_11b4) * fStack_11b4;
      fVar72 = (fStack_1194 + fStack_1194) * fStack_1194;
      fVar73 = (fStack_1174 + fStack_1174) * fStack_1174;
      fVar59 = (float)puVar40[0x1c];
      fStack_1390 = (float)puVar40[0x1d];
      fVar62 = (float)puVar40[0x1e];
      fVar64 = fVar51 - (fVar56 * fStack_11cc + fVar86 * fStack_11d0);
      fVar65 = fVar97 - (fVar57 * fStack_11ac + fVar88 * fStack_11b0);
      fVar66 = fVar99 - (fVar60 * fStack_118c + fVar90 * fStack_1190);
      fVar68 = fVar101 - (fVar63 * fStack_116c + fVar91 * fStack_1170);
      fStack_12f8 = fVar56 * fStack_11d8 + fVar86 * fStack_11d4;
      fStack_12f4 = fVar57 * fStack_11b8 + fVar88 * fStack_11b4;
      fStack_12f0 = fVar60 * fStack_1198 + fVar90 * fStack_1194;
      fStack_12ec = fVar63 * fStack_1178 + fVar91 * fStack_1174;
      fStack_1378 = fVar86 * fStack_11d4 - fVar56 * fStack_11d8;
      fStack_1374 = fVar88 * fStack_11b4 - fVar57 * fStack_11b8;
      fStack_1370 = fVar90 * fStack_1194 - fVar60 * fStack_1198;
      fStack_136c = fVar91 * fStack_1174 - fVar63 * fStack_1178;
      fVar67 = (float)puVar40[0x18];
      fVar69 = (float)puVar40[0x19];
      fVar74 = (float)puVar40[0x1a];
      fStack_1308 = fVar64;
      fStack_1304 = fVar65;
      fStack_1300 = fVar66;
      fStack_12fc = fVar68;
      pfVar31 = (float *)(lVar42 + -0x80 + lVar33);
      fVar103 = *pfVar31;
      fStack_1324 = pfVar31[1];
      fVar16 = pfVar31[2];
      fStack_1348 = fVar56 * fStack_11d4 - fVar86 * fStack_11d8;
      fStack_1344 = fVar57 * fStack_11b4 - fVar88 * fStack_11b8;
      fStack_1340 = fVar60 * fStack_1194 - fVar90 * fStack_1198;
      fStack_133c = fVar63 * fStack_1174 - fVar91 * fStack_1178;
      fStack_1368 = fVar86 * fStack_11d8 + fVar56 * fStack_11d4;
      fStack_1364 = fVar88 * fStack_11b8 + fVar57 * fStack_11b4;
      fStack_1360 = fVar90 * fStack_1198 + fVar60 * fStack_1194;
      fStack_135c = fVar91 * fStack_1178 + fVar63 * fStack_1174;
      fVar93 = (float)puVar44[0x1c];
      fStack_138c = (float)puVar44[0x1d];
      fVar95 = (float)puVar44[0x1e];
      fStack_12c8 = fVar51 - (fVar56 * fStack_11cc + fVar70);
      fStack_12c4 = fVar97 - (fVar57 * fStack_11ac + fVar71);
      fStack_12c0 = fVar99 - (fVar60 * fStack_118c + fVar72);
      fStack_12bc = fVar101 - (fVar63 * fStack_116c + fVar73);
      fVar75 = (float)puVar44[0x18];
      fVar76 = (float)puVar44[0x19];
      fVar77 = (float)puVar44[0x1a];
      fStack_12d8 = fStack_1358 + fVar56 * fStack_11d0;
      fStack_12d4 = fStack_1354 + fVar57 * fStack_11b0;
      fStack_12d0 = fStack_1350 + fVar60 * fStack_1190;
      fStack_12cc = fStack_134c + fVar63 * fStack_1170;
      fStack_1358 = fVar56 * fStack_11d0 - fStack_1358;
      fStack_1354 = fVar57 * fStack_11b0 - fStack_1354;
      fStack_1350 = fVar60 * fStack_1190 - fStack_1350;
      fStack_134c = fVar63 * fStack_1170 - fStack_134c;
      fVar56 = (float)puVar44[0x20];
      fStack_131c = (float)puVar44[0x21];
      fVar57 = (float)puVar44[0x22];
      fStack_12e8 = fVar51 - (fVar86 * fStack_11d0 + fVar70);
      fStack_12e4 = fVar97 - (fVar88 * fStack_11b0 + fVar71);
      fStack_12e0 = fVar99 - (fVar90 * fStack_1190 + fVar72);
      fStack_12dc = fVar101 - (fVar91 * fStack_1170 + fVar73);
      pfVar31 = (float *)(lVar42 + -0x90 + lVar33);
      fVar51 = *pfVar31;
      fVar97 = pfVar31[1];
      fVar99 = pfVar31[2];
      fVar91 = (float)puVar35[0x24] * _DAT_180b28a50;
      fVar80 = (float)puVar35[0x25] * _UNK_180b28a54;
      fVar83 = (float)puVar35[0x26] * _UNK_180b28a58;
      fVar101 = (float)puVar40[0x20];
      fStack_1320 = (float)puVar40[0x21];
      fVar60 = (float)puVar40[0x22];
      fStack_1338 = fVar91;
      fStack_1334 = fVar80;
      fStack_1330 = fVar83;
      fStack_132c = (float)puVar35[0x27] * _UNK_180b28a5c;
      pfVar31 = (float *)(lVar42 + -0x70 + lVar33);
      pfVar41 = (float *)(lVar42 + -0xa0 + lVar33);
      fStack_13b0 = *pfVar41;
      fStack_13ac = pfVar41[1];
      fVar63 = pfVar41[2];
      fVar78 = *pfVar31 * _DAT_180b28a50;
      fVar81 = pfVar31[1] * _UNK_180b28a54;
      fStack_1334 = pfVar31[2] * _UNK_180b28a58;
      fVar87 = (float)puVar44[0x24] * _DAT_180b28a50;
      fVar89 = (float)puVar44[0x25] * _UNK_180b28a54;
      fStack_132c = (float)puVar44[0x26] * _UNK_180b28a58;
      fVar92 = (float)puVar40[0x24] * _DAT_180b28a50;
      fVar94 = (float)puVar40[0x25] * _UNK_180b28a54;
      fStack_1330 = (float)puVar40[0x26] * _UNK_180b28a58;
      fStack_1318 = fVar78;
      fStack_1314 = fVar81;
      fStack_1310 = fStack_1334;
      fStack_130c = pfVar31[3] * _UNK_180b28a5c;
      uStack_1388 = *(undefined8 *)(pfVar38 + -8);
      uStack_1380 = *(undefined8 *)(pfVar38 + -6);
      fVar70 = *pfVar38;
      fVar71 = pfVar38[1];
      uStack_1398 = CONCAT44(fVar97,fVar58);
      fStack_1310 = pfVar38[-4];
      fStack_130c = pfVar38[-3];
      fStack_1338 = fVar83;
      uStack_1388._4_4_ = (float)((ulonglong)uStack_1388 >> 0x20);
      fVar72 = pfVar38[4];
      fVar73 = pfVar38[5];
      fStack_1318 = (float)uStack_1388;
      fStack_1314 = uStack_1388._4_4_;
      fStack_1308 = fStack_13b4 * fStack_1378 + fStack_13b8 * fVar64 + fVar52 * fStack_1368;
      fStack_1304 = fStack_13ac * fStack_1374 + fStack_13b0 * fVar65 + fVar63 * fStack_1364;
      fStack_1300 = fVar69 * fStack_1370 + fVar67 * fVar66 + fVar74 * fStack_1360;
      fStack_12fc = fVar76 * fStack_136c + fVar75 * fVar68 + fVar77 * fStack_135c;
      fVar79 = fStack_13b4 * fStack_12c8 + fStack_13b8 * fStack_12f8 + fVar52 * fStack_1358;
      fVar82 = fStack_13ac * fStack_12c4 + fStack_13b0 * fStack_12f4 + fVar63 * fStack_1354;
      fVar84 = fVar69 * fStack_12c0 + fVar67 * fStack_12f0 + fVar74 * fStack_1350;
      fVar85 = fVar76 * fStack_12bc + fVar75 * fStack_12ec + fVar77 * fStack_134c;
      fVar86 = fStack_13b4 * fStack_12d8 + fStack_13b8 * fStack_1348 + fVar52 * fStack_12e8;
      fVar63 = fStack_13ac * fStack_12d4 + fStack_13b0 * fStack_1344 + fVar63 * fStack_12e4;
      fVar88 = fVar69 * fStack_12d0 + fVar67 * fStack_1340 + fVar74 * fStack_12e0;
      fVar77 = fVar76 * fStack_12cc + fVar75 * fStack_133c + fVar77 * fStack_12dc;
      fStack_13b8 = fVar86;
      fStack_13b4 = fVar63;
      fStack_13b0 = fVar88;
      fStack_13ac = fVar77;
      fVar96 = fVar58 * fStack_1378 + fVar54 * fVar64 + fVar61 * fStack_1368;
      fVar98 = fVar97 * fStack_1374 + fVar51 * fVar65 + fVar99 * fStack_1364;
      fVar100 = fStack_1390 * fStack_1370 + fVar59 * fVar66 + fVar62 * fStack_1360;
      fVar102 = fStack_138c * fStack_136c + fVar93 * fVar68 + fVar95 * fStack_135c;
      fVar74 = fVar58 * fStack_12c8 + fVar54 * fStack_12f8 + fVar61 * fStack_1358;
      fVar75 = fVar97 * fStack_12c4 + fVar51 * fStack_12f4 + fVar99 * fStack_1354;
      fVar76 = fStack_1390 * fStack_12c0 + fVar59 * fStack_12f0 + fVar62 * fStack_1350;
      fVar90 = fStack_138c * fStack_12bc + fVar93 * fStack_12ec + fVar95 * fStack_134c;
      fVar52 = fVar58 * fStack_12d8 + fVar54 * fStack_1348 + fVar61 * fStack_12e8;
      fVar51 = fVar97 * fStack_12d4 + fVar51 * fStack_1344 + fVar99 * fStack_12e4;
      fStack_1390 = fStack_1390 * fStack_12d0 + fVar59 * fStack_1340 + fVar62 * fStack_12e0;
      fStack_138c = fStack_138c * fStack_12cc + fVar93 * fStack_133c + fVar95 * fStack_12dc;
      uStack_1398 = CONCAT44(fVar51,fVar52);
      uStack_1380._0_4_ = (float)*(undefined8 *)(pfVar38 + -6);
      fVar93 = fStack_1328 * fStack_1378 + fVar53 * fVar64 + fVar55 * fStack_1368;
      fVar95 = fStack_1324 * fStack_1374 + fVar103 * fVar65 + fVar16 * fStack_1364;
      fVar64 = fStack_1320 * fStack_1370 + fVar101 * fVar66 + fVar60 * fStack_1360;
      fVar65 = fStack_131c * fStack_136c + fVar56 * fVar68 + fVar57 * fStack_135c;
      fVar59 = fStack_1328 * fStack_12c8 + fVar53 * fStack_12f8 + fVar55 * fStack_1358;
      fVar62 = fStack_1324 * fStack_12c4 + fVar103 * fStack_12f4 + fVar16 * fStack_1354;
      fVar67 = fStack_1320 * fStack_12c0 + fVar101 * fStack_12f0 + fVar60 * fStack_1350;
      fVar69 = fStack_131c * fStack_12bc + fVar56 * fStack_12ec + fVar57 * fStack_134c;
      fStack_1328 = fStack_1328 * fStack_12d8 + fVar53 * fStack_1348 + fVar55 * fStack_12e8;
      fStack_1324 = fStack_1324 * fStack_12d4 + fVar103 * fStack_1344 + fVar16 * fStack_12e4;
      fStack_1320 = fStack_1320 * fStack_12d0 + fVar101 * fStack_1340 + fVar60 * fStack_12e0;
      fStack_131c = fStack_131c * fStack_12cc + fVar56 * fStack_133c + fVar57 * fStack_12dc;
      fVar55 = (float)uStack_1388 + fVar93 * fVar83;
      fVar103 = uStack_1388._4_4_ + fVar59 * fVar83;
      uVar39 = cVar25 + iStack_13a4;
      pauVar45 = (undefined1 (*) [16])
                 (*(longlong *)(lVar37 + 8 + (ulonglong)(uVar39 >> 0xd) * 8) +
                 (ulonglong)(uVar39 + (uVar39 >> 0xd) * -0x2000) * 0x40);
      uVar30 = uVar39 + 1 >> 0xd;
      fVar54 = (float)uStack_1380 + fStack_1328 * fVar83 + fVar52 * fVar80 + fVar86 * fVar91;
      fVar58 = pfVar38[-2] + fStack_1324 * fStack_1334 + fVar51 * fVar81 + fVar63 * fVar78;
      fVar61 = pfVar38[2] + fStack_1320 * fStack_1330 + fStack_1390 * fVar94 + fVar88 * fVar92;
      fVar53 = pfVar38[6] + fStack_131c * fStack_132c + fStack_138c * fVar89 + fVar77 * fVar87;
      pauVar43 = (undefined1 (*) [16])
                 (*(longlong *)(lVar37 + 8 + (ulonglong)uVar30 * 8) +
                 (ulonglong)(uVar39 + 1 + uVar30 * -0x2000) * 0x40);
      uStack_1388 = CONCAT44(fVar58,fVar54);
      uStack_1380 = CONCAT44(fVar53,fVar61);
      uVar30 = uVar39 + 2 >> 0xd;
      fStack_13b8 = fVar88;
      fStack_13b4 = fVar77;
      fStack_13b0 = 0.0;
      fStack_13ac = 0.0;
      pfVar41 = (float *)(*(longlong *)(lVar37 + 8 + (ulonglong)uVar30 * 8) +
                         (ulonglong)(uVar39 + 2 + uVar30 * -0x2000) * 0x40);
      uVar30 = uVar39 + 3 >> 0xd;
      pfVar31 = (float *)(*(longlong *)(lVar37 + 8 + (ulonglong)uVar30 * 8) +
                         (ulonglong)(uVar39 + 3 + uVar30 * -0x2000) * 0x40);
      cVar25 = cVar25 + '\x04';
      lVar49 = lVar49 + 4;
      auVar6._4_4_ = fVar79;
      auVar6._0_4_ = fStack_1308;
      auVar6._8_4_ = fVar86;
      auVar6._12_4_ = 0;
      *pauVar45 = auVar6;
      pfVar38 = pfVar38 + 0x10;
      auVar11._4_4_ = fVar82;
      auVar11._0_4_ = fStack_1304;
      auVar11._8_4_ = fVar63;
      auVar11._12_4_ = 0;
      *pauVar43 = auVar11;
      *pfVar41 = fStack_1300;
      pfVar41[1] = fVar84;
      pfVar41[2] = fVar88;
      pfVar41[3] = 0.0;
      *pfVar31 = fStack_12fc;
      pfVar31[1] = fVar85;
      pfVar31[2] = fVar77;
      pfVar31[3] = 0.0;
      auVar7._4_4_ = fVar74;
      auVar7._0_4_ = fVar96;
      auVar7._8_4_ = fVar52;
      auVar7._12_4_ = 0;
      pauVar45[1] = auVar7;
      auVar12._4_4_ = fVar75;
      auVar12._0_4_ = fVar98;
      auVar12._8_4_ = fVar51;
      auVar12._12_4_ = 0;
      pauVar43[1] = auVar12;
      auVar8._4_4_ = fVar76;
      auVar8._0_4_ = fVar100;
      auVar8._8_4_ = fStack_1390;
      auVar8._12_4_ = 0;
      *(undefined1 (*) [16])(pfVar41 + 4) = auVar8;
      auVar15._4_4_ = fVar90;
      auVar15._0_4_ = fVar102;
      auVar15._8_4_ = fStack_138c;
      auVar15._12_4_ = 0;
      *(undefined1 (*) [16])(pfVar31 + 4) = auVar15;
      fVar101 = DAT_180b283fc;
      fVar99 = DAT_180b283f8;
      fVar97 = DAT_180b283f4;
      fVar51 = DAT_180b283f0;
      auVar9._4_4_ = fVar59;
      auVar9._0_4_ = fVar93;
      auVar9._8_4_ = fStack_1328;
      auVar9._12_4_ = 0;
      pauVar45[2] = auVar9;
      auVar13._4_4_ = fVar62;
      auVar13._0_4_ = fVar95;
      auVar13._8_4_ = fStack_1324;
      auVar13._12_4_ = 0;
      pauVar43[2] = auVar13;
      auVar10._4_4_ = fVar67;
      auVar10._0_4_ = fVar64;
      auVar10._8_4_ = fStack_1320;
      auVar10._12_4_ = 0;
      *(undefined1 (*) [16])(pfVar41 + 8) = auVar10;
      auVar14._4_4_ = fVar69;
      auVar14._0_4_ = fVar65;
      auVar14._8_4_ = fStack_131c;
      auVar14._12_4_ = 0;
      *(undefined1 (*) [16])(pfVar31 + 8) = auVar14;
      *(float *)pauVar45[3] = fVar55 + fVar96 * fVar80 + fStack_1308 * fVar91;
      *(float *)(pauVar45[3] + 4) = fVar103 + fVar74 * fVar80 + fVar79 * fVar91;
      *(float *)(pauVar45[3] + 8) = fVar54;
      *(float *)(pauVar45[3] + 0xc) = fVar18;
      *(float *)pauVar43[3] =
           fStack_1310 + fVar95 * fStack_1334 + fVar98 * fVar81 + fStack_1304 * fVar78;
      *(float *)(pauVar43[3] + 4) =
           fStack_130c + fVar62 * fStack_1334 + fVar75 * fVar81 + fVar82 * fVar78;
      *(float *)(pauVar43[3] + 8) = fVar58;
      *(float *)(pauVar43[3] + 0xc) = fVar19;
      pfVar41[0xc] = fVar70 + fVar64 * fStack_1330 + fVar100 * fVar94 + fStack_1300 * fVar92;
      pfVar41[0xd] = fVar71 + fVar67 * fStack_1330 + fVar76 * fVar94 + fVar84 * fVar92;
      pfVar41[0xe] = fVar61;
      pfVar41[0xf] = fVar20;
      pfVar31[0xc] = fVar72 + fVar65 * fStack_132c + fVar102 * fVar89 + fStack_12fc * fVar87;
      pfVar31[0xd] = fVar73 + fVar69 * fStack_132c + fVar90 * fVar89 + fVar85 * fVar87;
      pfVar31[0xe] = fVar53;
      pfVar31[0xf] = fVar21;
      cVar46 = cStack_13c8;
    } while (cVar25 < cVar47);
  }
  if ((*(longlong *)(param_2 + 0x10) == 0) ||
     (*(longlong *)(*(longlong *)(param_2 + 0x10) + 0x20) == 0)) {
    bVar50 = false;
  }
  else {
    bVar50 = true;
  }
  if (cVar47 < cVar46) {
    lVar49 = (longlong)cVar47;
    puVar28 = auStack_d38 + lVar49 * 2;
    uVar34 = (ulonglong)(byte)(cVar46 + cVar48 * -4);
    do {
      puVar35 = (uint *)(lVar49 * 0x100 + *(longlong *)(param_2 + 0x18));
      do {
        LOCK();
        uVar30 = *puVar35;
        *puVar35 = *puVar35 | 1;
        UNLOCK();
      } while ((uVar30 & 1) != 0);
      uStack_1158 = *(undefined8 *)(puVar35 + 1);
      uStack_1150 = *(undefined8 *)(puVar35 + 3);
      uStack_1148 = *(undefined8 *)(puVar35 + 5);
      uStack_1140 = *(undefined8 *)(puVar35 + 7);
      uStack_11e8 = *(undefined8 *)(puVar35 + 5);
      uStack_11e0 = *(undefined8 *)(puVar35 + 7);
      *puVar35 = 0;
      uStack_1288 = *puVar28;
      uStack_1280 = puVar28[1];
      uStack_11f8 = uStack_1158;
      uStack_11f0 = uStack_1150;
      uVar23 = uStack_1288;
      uVar24 = uStack_1280;
      uStack_1298 = uStack_1158;
      uVar17 = uStack_1298;
      uStack_1290 = uStack_1150;
      uVar22 = uStack_1290;
      do {
        LOCK();
        uVar30 = *puVar35;
        *puVar35 = *puVar35 | 1;
        UNLOCK();
      } while ((uVar30 & 1) != 0);
      uStack_1298._0_4_ = (uint)uStack_1158;
      uStack_1298._4_4_ = (uint)((ulonglong)uStack_1158 >> 0x20);
      uStack_1290._0_4_ = (uint)uStack_1150;
      uStack_1290._4_4_ = (uint)((ulonglong)uStack_1150 >> 0x20);
      uStack_1288._4_4_ = (uint)((ulonglong)uStack_1288 >> 0x20);
      uStack_1280._4_4_ = (uint)((ulonglong)uStack_1280 >> 0x20);
      puVar35[1] = (uint)uStack_1298;
      puVar35[2] = uStack_1298._4_4_;
      puVar35[3] = (uint)uStack_1290;
      puVar35[4] = uStack_1290._4_4_;
      puVar35[5] = (uint)uStack_1288;
      puVar35[6] = uStack_1288._4_4_;
      puVar35[7] = (uint)uStack_1280;
      puVar35[8] = uStack_1280._4_4_;
      *puVar35 = 0;
      uStack_1298 = uVar17;
      uStack_1290 = uVar22;
      uStack_1288 = uVar23;
      uStack_1280 = uVar24;
      if (bVar50) {
        FUN_18035e730(param_2);
      }
      lVar49 = lVar49 + 1;
      puVar28 = puVar28 + 2;
      uVar34 = uVar34 - 1;
    } while (uVar34 != 0);
  }
  if ((cStack_f5 == '\0') && (2 < (ushort)(*(short *)(param_2 + 0x40) - 2U))) {
    bVar32 = 0;
  }
  else {
    bVar32 = 1;
  }
  uVar3 = *(ushort *)(param_2 + 0xa8);
  if (bVar32 != ((byte)uVar3 >> 2 & 1)) {
    uVar29 = uVar3 & 0xfffb;
    if (bVar32 != 0) {
      uVar29 = uVar3 | 4;
    }
    *(ushort *)(param_2 + 0xa8) = uVar29;
    lVar49 = *(longlong *)(param_2 + 0x10);
    psVar1 = (short *)(lVar49 + 0x2d8);
    *psVar1 = *psVar1 + 1;
    if (*(longlong *)(lVar49 + 0x170) != 0) {
      FUN_18034ba20();
    }
  }
  return;
}




/* FUN_1803577f0 @ 0x1803577f0 */

void FUN_1803577f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined4 param_9,undefined1 param_10,undefined1 param_11,undefined1 param_12)

{
  FUN_1804aee90(*(undefined8 *)(param_1 + 0x60),param_3,param_4,param_5,param_6,param_7,param_8,
                param_9,param_10,param_11,param_12,DAT_180b26e1c);
  return;
}




/* FUN_180357880 @ 0x180357880 */

void FUN_180357880(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined1 param_5)

{
  FUN_1804af790(*(undefined8 *)(param_1 + 0x60),param_3,param_4,param_5);
  return;
}




/* FUN_1803578a0 @ 0x1803578a0 */

undefined4 FUN_1803578a0(longlong param_1)

{
  return *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x60) + 8) + 0x28);
}




/* FUN_1803578b0 @ 0x1803578b0 */

void FUN_1803578b0(longlong param_1,undefined8 param_2,float param_3)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = *(longlong *)(param_1 + 0x60);
  iVar2 = *(int *)(lVar3 + 0x10);
  lVar4 = (longlong)iVar2;
  if (0 < iVar2) {
    if ((1 < iVar2) && (0.0 < *(float *)(lVar3 + -0x68 + lVar4 * 0x48))) {
      fVar1 = *(float *)(lVar3 + -8 + lVar4 * 0x48);
      *(float *)(lVar3 + -8 + lVar4 * 0x48) = param_3;
      *(float *)(lVar3 + -0x50 + lVar4 * 0x48) =
           (*(float *)(lVar3 + -0x50 + lVar4 * 0x48) / fVar1) * param_3;
      return;
    }
    *(float *)(lVar3 + -8 + lVar4 * 0x48) = param_3;
  }
  return;
}




/* FUN_180357900 @ 0x180357900 */

undefined4 FUN_180357900(longlong param_1)

{
  return *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x60) + 8) + 8);
}




/* FUN_180357910 @ 0x180357910 */

void FUN_180357910(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  float fVar1;
  longlong lVar2;
  bool bVar3;
  longlong lVar4;
  
  lVar2 = *(longlong *)(param_1 + 0x60);
  lVar4 = (longlong)*(int *)(lVar2 + 0x10);
  if (0 < *(int *)(lVar2 + 0x10)) {
    fVar1 = *(float *)(lVar2 + -0x20 + lVar4 * 0x48);
    bVar3 = fVar1 != DAT_180b26e1c;
    *(undefined4 *)(lVar2 + -0x28 + lVar4 * 0x48) = param_3;
    *(undefined4 *)(lVar2 + -4 + lVar4 * 0x48) = param_3;
    if ((bVar3) && (fVar1 != 0.0)) {
      *(undefined4 *)(lVar2 + -0x70 + lVar4 * 0x48) = param_3;
      *(undefined4 *)(lVar2 + -0x4c + lVar4 * 0x48) = param_3;
    }
  }
  return;
}




/* FUN_180357960 @ 0x180357960 */

undefined4 FUN_180357960(longlong param_1)

{
  return *(undefined4 *)(*(longlong *)(param_1 + 0x60) + 0x1194);
}




/* FUN_180357970 @ 0x180357970 */

undefined4 FUN_180357970(longlong param_1)

{
  return *(undefined4 *)(*(longlong *)(param_1 + 0x60) + 0x11a4);
}




/* FUN_180357980 @ 0x180357980 */

void FUN_180357980(longlong param_1)

{
  FUN_1804af700(*(undefined8 *)(param_1 + 0x60));
  return;
}




/* FUN_180357990 @ 0x180357990 */

undefined4 FUN_180357990(longlong param_1)

{
  return *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x60) + 8) + 0x14);
}




/* FUN_1803579a0 @ 0x1803579a0 */

undefined8 FUN_1803579a0(longlong param_1)

{
  return **(undefined8 **)(*(longlong *)(param_1 + 0x60) + 8);
}




/* FUN_1803579b0 @ 0x1803579b0 */

float FUN_1803579b0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x60);
  iVar1 = *(int *)(lVar2 + 0x10);
  if (0 < iVar1) {
    return (DAT_180b26e1c - *(float *)(lVar2 + -0x28 + (longlong)iVar1 * 0x48)) *
           *(float *)(*(longlong *)(lVar2 + -0x30 + (longlong)iVar1 * 0x48) + 0x188);
  }
  return 0.0;
}




/* FUN_1803579e0 @ 0x1803579e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1803579e0(longlong param_1)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int7 iVar5;
  
  lVar3 = *(longlong *)(param_1 + 0x60);
  iVar2 = *(int *)(lVar3 + 0x10);
  lVar4 = (longlong)iVar2;
  iVar5 = (int7)(int3)((uint)iVar2 >> 8);
  if (iVar2 < 1) {
    return CONCAT71(iVar5,1);
  }
  fVar1 = *(float *)(lVar3 + -0x28 + lVar4 * 0x48);
  if ((*(byte *)(lVar3 + -0xc + lVar4 * 0x48) & 4) != 0) {
    return CONCAT71(iVar5,fVar1 < *(float *)(lVar3 + -4 + lVar4 * 0x48));
  }
  return CONCAT71(iVar5,_DAT_180b26e10 <= fVar1);
}




/* FUN_180357a20 @ 0x180357a20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180357a20(longlong param_1,longlong param_2,longlong param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char cVar9;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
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
  undefined2 local_78;
  undefined4 local_74;
  undefined2 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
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
  undefined2 local_18;
  undefined1 local_16;
  
  if (*(byte *)(param_3 + 0x1040) == 0x40) {
    uVar7 = 0xffffffffffffffff;
    uVar8 = 0xffffffffffffffff;
  }
  else {
    uVar7 = (1L << (*(byte *)(param_3 + 0x1040) & 0x3f)) - 1;
    uVar8 = *(ulonglong *)(param_3 + 0x800) | uVar7;
  }
  *(ulonglong *)(param_3 + 0x800) = uVar8;
  *(ulonglong *)(param_3 + 0x810) = uVar7;
  lVar3 = *(longlong *)(param_2 + 0x248);
  local_68 = _DAT_180afe7f0;
  uStack_64 = _UNK_180afe7f4;
  uStack_60 = _UNK_180afe7f8;
  uStack_5c = _UNK_180afe7fc;
  local_58 = _DAT_180afe800;
  uStack_54 = _UNK_180afe804;
  uStack_50 = _UNK_180afe808;
  uStack_4c = _UNK_180afe80c;
  local_48 = _DAT_180afe7f0;
  uStack_44 = _UNK_180afe7f4;
  uStack_40 = _UNK_180afe7f8;
  uStack_3c = _UNK_180afe7fc;
  local_38 = _DAT_180afe800;
  uStack_34 = _UNK_180afe804;
  uStack_30 = _UNK_180afe808;
  uStack_2c = _UNK_180afe80c;
  local_28 = DAT_180ae2660;
  uStack_24 = DAT_180ae2664;
  uStack_20 = DAT_180ae2668;
  uStack_1c = _UNK_180ae266c;
  local_18 = 0xffff;
  local_16 = 0;
  local_b8 = _DAT_180afe7f0;
  uStack_b4 = _UNK_180afe7f4;
  uStack_b0 = _UNK_180afe7f8;
  uStack_ac = _UNK_180afe7fc;
  local_a8 = _DAT_180afe800;
  uStack_a4 = _UNK_180afe804;
  uStack_a0 = _UNK_180afe808;
  uStack_9c = _UNK_180afe80c;
  local_98 = _DAT_180afe7f0;
  uStack_94 = _UNK_180afe7f4;
  uStack_90 = _UNK_180afe7f8;
  uStack_8c = _UNK_180afe7fc;
  local_88 = _DAT_180afe800;
  uStack_84 = _UNK_180afe804;
  uStack_80 = _UNK_180afe808;
  uStack_7c = _UNK_180afe80c;
  local_78 = 0xffff;
  local_74 = 0;
  local_70 = 0;
  if (*(longlong *)(param_1 + 0x60) != 0) {
    FUN_1804b08c0(*(longlong *)(param_1 + 0x60),param_3,&local_68,&local_b8,lVar3,0,
                  *(float *)(param_2 + 0x38) <= DAT_180b268ec &&
                  DAT_180b268ec != *(float *)(param_2 + 0x38));
    if ((*(longlong *)(param_1 + 0x60) != 0) &&
       (*(int *)(*(longlong *)(param_1 + 0x60) + 0x10) != 0)) {
      return;
    }
  }
  cVar9 = '\0';
  if ('\0' < *(char *)(param_3 + 0x1040)) {
    do {
      uVar7 = (ulonglong)cVar9;
      cVar9 = cVar9 + '\x01';
      puVar2 = (undefined4 *)(uVar7 * 0x1b0 + 0x90 + *(longlong *)(lVar3 + 0x140));
      uVar4 = puVar2[1];
      uVar5 = puVar2[2];
      uVar6 = puVar2[3];
      puVar1 = (undefined4 *)(param_3 + (uVar7 + 0x82) * 0x10);
      *puVar1 = *puVar2;
      puVar1[1] = uVar4;
      puVar1[2] = uVar5;
      puVar1[3] = uVar6;
      *(ulonglong *)(param_3 + 0x800) =
           *(ulonglong *)(param_3 + 0x800) |
           *(ulonglong *)(uVar7 * 0x1b0 + 0xe8 + *(longlong *)(lVar3 + 0x140));
      *(ulonglong *)(param_3 + 0x808) = *(ulonglong *)(param_3 + 0x808) | 1L << (uVar7 & 0x3f);
    } while (cVar9 < *(char *)(param_3 + 0x1040));
  }
  FUN_1802676c0(param_3,lVar3);
  return;
}




/* FUN_180357be0 @ 0x180357be0 */

void FUN_180357be0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  FUN_1804b08c0(*(undefined8 *)(param_1 + 0x60),param_3,param_4,param_5,param_6,0,0);
  return;
}




/* FUN_180357c20 @ 0x180357c20 */

undefined8 * FUN_180357c20(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x78,8,3,0xfffffffffffffffe);
  *puVar1 = rglAnim_node::vftable;
  *puVar1 = rglAnim_tree::vftable;
  puVar1[9] = 0;
  puVar1[10] = 0;
  *(undefined1 *)(puVar1 + 0xb) = 0;
  *puVar1 = rglDefault_anim_system::vftable;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1[0xc] = 0;
  FUN_1803575b0(puVar1,param_2);
  return puVar1;
}




/* FUN_180357cb0 @ 0x180357cb0 */

void FUN_180357cb0(longlong param_1)

{
  ulonglong uVar1;
  
  if (*(byte *)(param_1 + 0x1040) == 0x40) {
    *(undefined8 *)(param_1 + 0x810) = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 0x800) = 0xffffffffffffffff;
    return;
  }
  uVar1 = (1L << (*(byte *)(param_1 + 0x1040) & 0x3f)) - 1;
  *(ulonglong *)(param_1 + 0x810) = uVar1;
  *(ulonglong *)(param_1 + 0x800) = uVar1 | *(ulonglong *)(param_1 + 0x800);
  return;
}




/* FUN_180357d00 @ 0x180357d00 */

undefined8 * FUN_180357d00(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglAnim_node::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180357d30 @ 0x180357d30 */

undefined8 * FUN_180357d30(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglAnim_tree::vftable;
  *param_1 = rglAnim_node::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180357d80 @ 0x180357d80 */

void FUN_180357d80(longlong *param_1,longlong *param_2,longlong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong lVar7;
  char *pcVar8;
  longlong lVar9;
  int iVar10;
  ulonglong uVar11;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  
  (**(code **)(*param_2 + 0x1d0))(param_2,0x2000,0xffffffff,param_4,0xfffffffffffffffe);
  local_res10 = param_2;
  (**(code **)(*param_2 + 0x28))(param_2);
  iVar10 = *(int *)(param_3 + 0x18);
  iVar3 = (**(code **)(*param_2 + 0xa0))(param_2);
  if (iVar3 == 0) {
    cVar2 = FUN_1802c45a0();
    if (cVar2 != '\0') {
      uVar4 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3);
      plVar5 = (longlong *)FUN_18036bd00(uVar4,param_2);
      local_res18 = plVar5;
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x28))(plVar5);
        local_res8 = plVar5;
        (**(code **)(*plVar5 + 0x28))(plVar5);
      }
      local_res8 = param_2;
      local_res10 = plVar5;
      (**(code **)(*param_2 + 0x38))(param_2);
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x38))(plVar5);
      }
    }
  }
  else {
    (**(code **)(*param_2 + 0xa0))(param_2);
  }
  vector_push_back_pointer_addref(param_1 + 0x16,&local_res10);
  plVar5 = local_res10;
  cVar2 = (**(code **)(*local_res10 + 0xa8))(local_res10);
  if (cVar2 != '\0') {
    vector_push_back_pointer_addref(param_1 + 0x1a,&local_res10);
    plVar5 = local_res10;
    iVar3 = (**(code **)(*local_res10 + 0xa0))(local_res10);
    if (iVar3 == 2) {
      iVar3 = 0;
      lVar7 = plVar5[6];
      if (plVar5[7] - lVar7 >> 3 != 0) {
        lVar9 = 0;
        do {
          cVar2 = (**(code **)(**(longlong **)(lVar9 + lVar7) + 0xa8))();
          if (cVar2 != '\0') goto LAB_180357f30;
          iVar3 = iVar3 + 1;
          lVar9 = lVar9 + 8;
          lVar7 = plVar5[6];
        } while ((ulonglong)(longlong)iVar3 < (ulonglong)(plVar5[7] - lVar7 >> 3));
      }
    }
    else {
LAB_180357f30:
      cVar2 = (char)((uint)((int)param_1 - iVar10) >> 8);
      local_res8 = (longlong *)CONCAT71(local_res8._1_7_,cVar2);
      iVar10 = 0;
      pcVar8 = *(char **)(param_3 + 0xb0);
      uVar11 = (longlong)*(char **)(param_3 + 0xb8) - (longlong)pcVar8;
      if (*(char **)(param_3 + 0xb8) != pcVar8) {
        do {
          if (*pcVar8 == cVar2) goto LAB_180357f70;
          iVar10 = iVar10 + 1;
          pcVar8 = pcVar8 + 1;
        } while ((ulonglong)(longlong)iVar10 < uVar11);
      }
      FUN_1801b9450((undefined8 *)(param_3 + 0xb0),&local_res8);
    }
  }
LAB_180357f70:
  puVar1 = *(undefined8 **)(param_3 + 0x188);
  puVar6 = *(undefined8 **)(param_3 + 0x180);
  if (puVar6 != puVar1) {
    do {
      if ((longlong *)*puVar6 == param_1) break;
      puVar6 = puVar6 + 1;
    } while (puVar6 != puVar1);
    if (puVar6 != puVar1) goto LAB_180357fae;
  }
  local_res8 = param_1;
  vector_push_back((undefined8 *)(param_3 + 0x180),&local_res8);
LAB_180357fae:
  uStack_44 = (undefined4)((ulonglong)param_1 >> 0x20);
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)((longlong)param_2 + 0x14) = uStack_4c;
  *(int *)(param_2 + 3) = (int)param_1;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uStack_44;
  param_2[4] = param_3;
  if ((*(longlong *)(param_3 + 0x10) != 0) &&
     (*(longlong *)(*(longlong *)(param_3 + 0x10) + 0x20) != 0)) {
    FUN_1802936e0(param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x000180358003. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar5 + 0x38))(plVar5);
  return;
}




/* FUN_180358010 @ 0x180358010 */

void FUN_180358010(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *local_res8;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  iVar3 = 0;
  lVar5 = *(longlong *)(param_1 + 0xb0);
  if (*(longlong *)(param_1 + 0xb8) - lVar5 >> 3 != 0) {
    lVar4 = 0;
    do {
      plVar1 = *(longlong **)(lVar4 + lVar5);
      uVar2 = (**(code **)(*plVar1 + 0xa0))(plVar1);
      if ((uVar2 < 8) && ((0x85U >> (uVar2 & 0x1f) & 1) != 0)) {
        local_res8 = plVar1;
        (**(code **)(*plVar1 + 0x28))(plVar1);
        FUN_1803585d0(param_1,&local_res8,param_2,param_4,uVar6);
        iVar3 = iVar3 + -1;
        lVar4 = lVar4 + -8;
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 8;
      lVar5 = *(longlong *)(param_1 + 0xb0);
    } while ((ulonglong)(longlong)iVar3 < (ulonglong)(*(longlong *)(param_1 + 0xb8) - lVar5 >> 3));
  }
  return;
}




/* FUN_1803580e0 @ 0x1803580e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1803580e0(uint *param_1,undefined4 param_2,longlong param_3,float *param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong *plVar7;
  longlong *plVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  bool bVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  undefined1 auStack_248 [32];
  longlong local_228;
  undefined4 local_218;
  float local_214;
  float fStack_210;
  float fStack_20c;
  undefined4 uStack_208;
  float local_204;
  float fStack_200;
  float fStack_1fc;
  undefined4 uStack_1f8;
  float local_1f4;
  float fStack_1f0;
  float fStack_1ec;
  undefined4 uStack_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  uint uStack_19c;
  float local_198;
  float fStack_194;
  float fStack_190;
  uint uStack_18c;
  float local_188;
  float fStack_184;
  float fStack_180;
  undefined4 uStack_17c;
  float local_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  float local_108;
  uint uStack_104;
  uint uStack_100;
  uint uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  uint uStack_ec;
  ulonglong local_e8;
  
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  iVar14 = (int)(*(longlong *)(param_1 + 0x36) - *(longlong *)(param_1 + 0x34) >> 3);
  if (0 < iVar14) {
    bVar12 = false;
    if (0 < iVar14) {
      lVar16 = 0;
      local_218 = param_2;
      do {
        plVar7 = *(longlong **)(*(longlong *)(param_1 + 0x34) + lVar16 * 8);
        iVar15 = (**(code **)(*plVar7 + 0xa0))(plVar7);
        if ((iVar15 != 2) ||
           (*(char *)(*(longlong *)(*(longlong *)(param_1 + 0x34) + lVar16 * 8) + 0xaa) != '\0')) {
          if (!bVar12) {
            bVar12 = true;
            do {
              LOCK();
              uVar1 = *param_1;
              *param_1 = *param_1 | 1;
              UNLOCK();
            } while ((uVar1 & 1) != 0);
            local_1a8 = (float)param_1[1];
            fStack_1a4 = (float)param_1[2];
            fStack_1a0 = (float)param_1[3];
            uStack_19c = param_1[4];
            fVar9 = (float)param_1[5];
            fVar10 = (float)param_1[6];
            fVar11 = (float)param_1[7];
            uStack_18c = param_1[8];
            *param_1 = 0;
            local_198 = fVar9;
            fStack_194 = fVar10;
            fStack_190 = fVar11;
            local_108 = local_1a8;
            uStack_104 = (uint)fStack_1a4;
            uStack_100 = (uint)fStack_1a0;
            uStack_fc = uStack_19c;
            local_f8 = fVar9;
            fStack_f4 = fVar10;
            fStack_f0 = fVar11;
            uStack_ec = uStack_18c;
            FUN_180737930(&local_1e4,&local_1a8);
            fVar2 = *param_4;
            fVar3 = param_4[1];
            fVar4 = param_4[9];
            fVar5 = param_4[2];
            fVar6 = param_4[10];
            local_214 = fVar2 * fVar9 + param_4[4] * fVar10 + param_4[8] * fVar11 + param_4[0xc];
            fStack_210 = param_4[5] * fVar10 + fVar3 * fVar9 + fVar4 * fVar11 + param_4[0xd];
            fStack_20c = param_4[6] * fVar10 + fVar5 * fVar9 + fVar6 * fVar11 + param_4[0xe];
            uStack_19c = 0x7f7fffff;
            uStack_208 = 0x7f7fffff;
            local_188 = fVar2 * local_1e4 + param_4[4] * local_1e0 + param_4[8] * local_1dc;
            fStack_184 = param_4[5] * local_1e0 + fVar3 * local_1e4 + fVar4 * local_1dc;
            fStack_180 = param_4[6] * local_1e0 + fVar5 * local_1e4 + fVar6 * local_1dc;
            local_204 = local_1d4 * fVar2 + param_4[4] * local_1d0 + param_4[8] * local_1cc;
            fStack_200 = param_4[5] * local_1d0 + fVar3 * local_1d4 + fVar4 * local_1cc;
            fStack_1fc = param_4[6] * local_1d0 + fVar5 * local_1d4 + fVar6 * local_1cc;
            local_1f4 = local_1c4 * fVar2 + param_4[4] * local_1c0 + param_4[8] * local_1bc;
            fStack_1f0 = param_4[5] * local_1c0 + fVar3 * local_1c4 + fVar4 * local_1bc;
            uStack_12c = 0x7f7fffff;
            fStack_1ec = param_4[6] * local_1c0 + fVar5 * local_1c4 + fVar6 * local_1bc;
            uStack_17c = 0x7f7fffff;
            uStack_13c = 0x7f7fffff;
            uStack_1e8 = 0x7f7fffff;
            uStack_11c = 0x7f7fffff;
            uStack_1f8 = 0x7f7fffff;
            uStack_10c = 0x7f7fffff;
            local_1a8 = local_214;
            fStack_1a4 = fStack_210;
            fStack_1a0 = fStack_20c;
            local_148 = local_188;
            fStack_144 = fStack_184;
            fStack_140 = fStack_180;
            local_138 = local_204;
            fStack_134 = fStack_200;
            fStack_130 = fStack_1fc;
            local_128 = local_1f4;
            fStack_124 = fStack_1f0;
            fStack_120 = fStack_1ec;
            local_118 = local_214;
            fStack_114 = fStack_210;
            fStack_110 = fStack_20c;
          }
          plVar8 = *(longlong **)(*(longlong *)(param_1 + 0x34) + lVar16 * 8);
          (**(code **)(*plVar8 + 0x1c8))(plVar8,local_218,&local_148);
        }
        cVar13 = (**(code **)(*plVar7 + 0x148))(plVar7);
        if (cVar13 != '\0') {
          local_228 = param_3;
          scene_push_command(*(undefined8 *)(*(longlong *)(param_3 + 0x10) + 0x20),plVar7,3,param_1);
        }
        lVar16 = lVar16 + 1;
      } while (lVar16 < iVar14);
    }
  }
  return;
}




/* FUN_1803585d0 @ 0x1803585d0 */

void FUN_1803585d0(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4)

{
  longlong *_Src;
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uStack_2c;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar4 = 0xfffffffffffffffe;
  plVar1 = (longlong *)
           FUN_180351ea0(*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xb8),*param_2,
                         param_4,0xfffffffffffffffe);
  if (plVar1 != *(longlong **)(param_1 + 0xb8)) {
    if (((param_3 != 0) && (*(longlong *)(param_3 + 0x10) != 0)) &&
       (*(longlong *)(*(longlong *)(param_3 + 0x10) + 0x20) != 0)) {
      FUN_1802937a0(*param_2);
    }
    plVar3 = (longlong *)*plVar1;
    (**(code **)(*plVar3 + 0x1f0))(plVar3,0);
    uVar5 = 4;
    uVar6 = 0;
    uVar7 = 0;
    *(undefined4 *)(plVar3 + 2) = 4;
    *(undefined4 *)((longlong)plVar3 + 0x14) = uStack_2c;
    *(undefined4 *)(plVar3 + 3) = 0;
    *(undefined4 *)((longlong)plVar3 + 0x1c) = 0;
    plVar3[4] = 0;
    vector_erase_pointer_at(param_1 + 0xb0,plVar1);
    lVar2 = FUN_180351ea0(*(undefined8 *)(param_1 + 0xd0),*(undefined8 *)(param_1 + 0xd8),*param_2,
                          param_4,uVar4,uVar5,uVar6,uVar7);
    if (lVar2 != *(longlong *)(param_1 + 0xd8)) {
      vector_erase_pointer_at(param_1 + 0xd0,lVar2);
      if ((*(longlong *)(param_1 + 0xd8) - *(longlong *)(param_1 + 0xd0) & 0xfffffffffffffff8U) == 0
         ) {
        FUN_180360ca0(param_3,(longlong)(ulonglong)(uint)((int)param_1 - *(int *)(param_3 + 0x18))
                              >> 8);
      }
    }
    if ((*(longlong *)(param_1 + 0xb8) - *(longlong *)(param_1 + 0xb0) & 0xfffffffffffffff8U) == 0)
    {
      plVar1 = *(longlong **)(param_3 + 0x188);
      plVar3 = *(longlong **)(param_3 + 0x180);
      if (plVar3 != plVar1) {
        do {
          if (*plVar3 == param_1) break;
          plVar3 = plVar3 + 1;
        } while (plVar3 != plVar1);
        if (plVar3 != plVar1) {
          _Src = plVar3 + 1;
          if (_Src < plVar1) {
            memmove(plVar3,_Src,(longlong)plVar1 - (longlong)_Src);
            plVar1 = *(longlong **)(param_3 + 0x188);
          }
          *(longlong **)(param_3 + 0x188) = plVar1 + -1;
        }
      }
    }
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




/* skeleton_bone_set_frame @ 0x180358770 */

void skeleton_bone_set_frame(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5,undefined8 param_6,char param_7)

{
  char cVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 local_e8;
  ulonglong uStack_e0;
  undefined8 local_d8;
  ulonglong uStack_d0;
  undefined8 local_c8;
  ulonglong uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  ulonglong uStack_a0;
  undefined8 local_98;
  ulonglong uStack_90;
  undefined8 local_88;
  ulonglong uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  char *pcVar4;
  
  local_68 = 0xfffffffffffffffe;
  puVar2 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  *(undefined4 *)(puVar2 + 5) = 1;
  puVar2[6] = 0;
  puVar2[8] = 0;
  pcVar3 = "bone";
  do {
    pcVar4 = pcVar3;
    pcVar3 = pcVar4 + 1;
  } while (*pcVar3 != '\0');
  *puVar2 = &DAT_180afeaf8;
  puVar2[2] = pcVar4 + -0x180afeaf7;
  if (param_4 == 0) {
    local_a8 = *(undefined8 *)(param_5 + 0x50);
    uStack_a0 = *(ulonglong *)(param_5 + 0x58);
    local_98 = *(undefined8 *)(param_5 + 0x60);
    uStack_90 = *(ulonglong *)(param_5 + 0x68);
    local_88 = *(undefined8 *)(param_5 + 0x70);
    uStack_80 = *(ulonglong *)(param_5 + 0x78);
    local_78 = *(undefined8 *)(param_5 + 0x80);
    uStack_70 = *(undefined8 *)(param_5 + 0x88);
    puVar5 = &local_a8;
  }
  else {
    lVar6 = param_4 + 0x30;
    FUN_180737930(&local_a8);
    local_e8 = local_a8;
    uStack_e0 = uStack_a0;
    local_d8 = local_98;
    uStack_d0 = uStack_90;
    local_c8 = local_88;
    uStack_c0 = uStack_80;
    local_b8 = *(undefined8 *)(lVar6 + 0x10);
    uStack_b0 = *(undefined8 *)(lVar6 + 0x18);
    puVar5 = &local_e8;
  }
  local_58 = *puVar5;
  uStack_50 = puVar5[1];
  local_48 = puVar5[2];
  uStack_40 = puVar5[3];
  local_38 = *(undefined4 *)(puVar5 + 4);
  uStack_34 = *(undefined4 *)((longlong)puVar5 + 0x24);
  uStack_30 = *(undefined4 *)(puVar5 + 5);
  uStack_2c = *(undefined4 *)((longlong)puVar5 + 0x2c);
  local_28 = *(undefined4 *)(puVar5 + 6);
  uStack_24 = *(undefined4 *)((longlong)puVar5 + 0x34);
  uStack_20 = *(undefined4 *)(puVar5 + 7);
  uStack_1c = *(undefined4 *)((longlong)puVar5 + 0x3c);
  lVar6 = param_1 + 0x30;
  FUN_180737930(&local_a8);
  local_e8 = local_a8;
  uStack_e0 = uStack_a0;
  local_d8 = local_98;
  uStack_d0 = uStack_90;
  local_c8 = local_88;
  uStack_c0 = uStack_80;
  local_b8 = *(undefined8 *)(lVar6 + 0x10);
  uStack_b0 = *(undefined8 *)(lVar6 + 0x18);
  cVar1 = FUN_1802c7b20(&local_e8,&local_58,DAT_180b26924);
  if (cVar1 == '\0') {
    uStack_e0 = uStack_e0 & 0xffffffff;
    uStack_d0 = uStack_d0 & 0xffffffff;
    uStack_c0 = uStack_c0 & 0xffffffff;
    uStack_b0 = CONCAT44(DAT_180b26e1c,(undefined4)uStack_b0);
    xml_parse_matrix4x4(param_2,puVar2,"frame",&local_e8);
  }
  if (param_4 == 0) {
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = CONCAT44(uStack_90._4_4_,3);
    local_e8 = 0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = CONCAT44(uStack_d0._4_4_,3);
    if (*(longlong *)(param_1 + 0xb8) - *(longlong *)(param_1 + 0xb0) >> 3 != 0) {
      entity_components_write((longlong *)(param_1 + 0xb0),&local_a8,&local_e8,param_2,puVar2,param_6);
    }
  }
  else {
    local_e8 = 0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = CONCAT44(uStack_d0._4_4_,3);
    if (*(longlong *)(param_1 + 0xb8) - *(longlong *)(param_1 + 0xb0) >> 3 != 0) {
      entity_components_write((longlong *)(param_1 + 0xb0),param_4 + 0xb0,&local_e8,param_2,puVar2,param_6);
    }
  }
  if ((puVar2[6] != 0) || (puVar2[8] != 0)) {
    if (param_7 != '\0') {
      FUN_18072cba0(param_2,puVar2,&DAT_180afaf70);
    }
    if (*(longlong *)(param_3 + 0x30) == 0) {
      puVar2[10] = 0;
      *(undefined8 **)(param_3 + 0x30) = puVar2;
    }
    else {
      puVar2[10] = *(undefined8 *)(param_3 + 0x38);
      *(undefined8 **)(*(longlong *)(param_3 + 0x38) + 0x58) = puVar2;
    }
    *(undefined8 **)(param_3 + 0x38) = puVar2;
    puVar2[4] = param_3;
    puVar2[0xb] = 0;
  }
  return;
}




/* entity_get_components @ 0x180358a20 */

void entity_get_components(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  char *pcVar4;
  ulonglong uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined1 *puVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  char *pcVar13;
  longlong lVar14;
  char *pcVar15;
  longlong lVar16;
  uint uVar17;
  ulonglong in_stack_ffffffffffffffa0;
  char local_58 [8];
  undefined8 local_50;
  longlong *local_48;
  longlong *plStack_40;
  undefined8 local_38;
  undefined4 local_30;
  
  local_50 = 0xfffffffffffffffe;
  pcVar15 = "_index_";
  do {
    pcVar13 = pcVar15;
    pcVar15 = pcVar13 + 1;
  } while (*pcVar15 != '\0');
  puVar12 = *(undefined8 **)(param_2 + 0x40);
  pcVar15 = (char *)0x0;
  do {
    if (puVar12 == (undefined8 *)0x0) goto LAB_180358b16;
    pcVar6 = (char *)*puVar12;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_180e57a6c;
      pcVar4 = pcVar15;
    }
    else {
      pcVar4 = (char *)puVar12[2];
    }
    if (pcVar4 == pcVar13 + -0x180afaf6f) {
      pcVar4 = pcVar4 + (longlong)pcVar6;
      if (pcVar4 <= pcVar6) {
LAB_180358ac4:
        pcVar13 = &DAT_180e57a6c;
        if ((char *)puVar12[1] != (char *)0x0) {
          pcVar13 = (char *)puVar12[1];
        }
        uVar5 = 0xffffffffffffffff;
        do {
          uVar5 = uVar5 + 1;
        } while (pcVar13[uVar5] != '\0');
        if (((uVar5 < 3) || (*pcVar13 != '0')) || (pcVar6 = "%X", (pcVar13[1] + 0xa8U & 0xdf) != 0))
        {
          pcVar6 = "%u";
        }
        sscanf(pcVar13,pcVar6,local_58);
LAB_180358b16:
        pcVar13 = "components";
        do {
          pcVar6 = pcVar13;
          pcVar13 = pcVar6 + 1;
        } while (*pcVar13 != '\0');
        puVar12 = *(undefined8 **)(param_2 + 0x30);
        do {
          if (puVar12 == (undefined8 *)0x0) {
            return;
          }
          pcVar13 = (char *)*puVar12;
          if (pcVar13 == (char *)0x0) {
            pcVar13 = &DAT_180e57a6c;
            pcVar4 = pcVar15;
          }
          else {
            pcVar4 = (char *)puVar12[2];
          }
          if (pcVar4 == pcVar6 + -0x180af40a7) {
            pcVar4 = pcVar4 + (longlong)pcVar13;
            if (pcVar4 <= pcVar13) {
LAB_180358b80:
              uVar1 = *(undefined8 *)(param_3 + 0x298);
              lVar8 = *(longlong *)(param_3 + 0x2a0);
              if (lVar8 != 0) {
                plVar9 = (longlong *)
                         ((longlong)local_58[0] * 0x100 + 0xb0 +
                         *(longlong *)(*(longlong *)(lVar8 + 0x298) + 0x18));
                lVar16 = *(longlong *)(param_1 + 0xb8) - *(longlong *)(param_1 + 0xb0) >> 3;
                lVar14 = plVar9[1] - *plVar9 >> 3;
                if (lVar14 == lVar16) {
                  component_index_parse((longlong *)(param_1 + 0xb0),plVar9,puVar12,param_4,0,0);
                  return;
                }
                puVar7 = &DAT_180a6d643;
                if (*(undefined1 **)(lVar8 + 0x2b8) != (undefined1 *)0x0) {
                  puVar7 = *(undefined1 **)(lVar8 + 0x2b8);
                }
                puVar10 = &DAT_180a6d643;
                if (*(undefined1 **)(param_3 + 0x2b8) != (undefined1 *)0x0) {
                  puVar10 = *(undefined1 **)(param_3 + 0x2b8);
                }
                FUN_1807223c0("Entity(%s) bone %d component count(%s) is different than the prefabs(%s) bone component count(%s). Breaking prefab.\n"
                              ,puVar10,(int)local_58[0],lVar16,puVar7,lVar14);
                return;
              }
              local_48 = (longlong *)0x0;
              plStack_40 = (longlong *)0x0;
              local_38 = 0;
              local_30 = 3;
              entity_metamesh_parse(param_5,&local_48,0,puVar12,param_4,
                            in_stack_ffffffffffffffa0 & 0xffffffffffffff00);
              plVar3 = plStack_40;
              plVar2 = local_48;
              uVar5 = (longlong)plStack_40 - (longlong)local_48 >> 3;
              plVar11 = local_48;
              plVar9 = plVar2;
              if (uVar5 != 0) {
                do {
                  (**(code **)(*(longlong *)*plVar11 + 0x1f0))((longlong *)*plVar11,param_3);
                  FUN_180357d80(param_1,*plVar11,uVar1);
                  uVar17 = (int)pcVar15 + 1;
                  pcVar15 = (char *)(ulonglong)uVar17;
                  plVar11 = plVar11 + 1;
                } while ((ulonglong)(longlong)(int)uVar17 < uVar5);
              }
              for (; plVar9 != plVar3; plVar9 = plVar9 + 1) {
                if ((longlong *)*plVar9 != (longlong *)0x0) {
                  (**(code **)(*(longlong *)*plVar9 + 0x38))();
                }
              }
              if (plVar2 == (longlong *)0x0) {
                return;
              }
              FUN_18074b280(plVar2);
              return;
            }
            lVar8 = (longlong)"components" - (longlong)pcVar13;
            while (*pcVar13 == pcVar13[lVar8]) {
              pcVar13 = pcVar13 + 1;
              if (pcVar4 <= pcVar13) goto LAB_180358b80;
            }
          }
          puVar12 = (undefined8 *)puVar12[0xb];
        } while( true );
      }
      lVar8 = (longlong)&DAT_180afaf70 - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar8]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar4 <= pcVar6) goto LAB_180358ac4;
      }
    }
    puVar12 = (undefined8 *)puVar12[6];
  } while( true );
}




/* FUN_180358d20 @ 0x180358d20 */

void FUN_180358d20(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  char *pcVar6;
  void *_Dst;
  char *pcVar7;
  int iVar8;
  void *pvVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  uint uVar14;
  char local_res8 [8];
  
  lVar12 = *(longlong *)(param_1 + 0xd0);
  iVar8 = 0;
  iVar10 = 0;
  bVar3 = false;
  if (*(longlong *)(param_1 + 0xd8) - lVar12 >> 3 != 0) {
    lVar11 = 0;
    do {
      plVar2 = *(longlong **)(lVar11 + lVar12);
      iVar4 = (**(code **)(*plVar2 + 0xa0))(plVar2);
      if ((iVar4 != 2) || ((plVar2[0xb] - plVar2[10] & 0xfffffffffffffff8U) != 0)) {
        bVar3 = true;
        break;
      }
      lVar12 = *(longlong *)(param_1 + 0xd0);
      iVar10 = iVar10 + 1;
      lVar11 = lVar11 + 8;
      bVar3 = false;
    } while ((ulonglong)(longlong)iVar10 < (ulonglong)(*(longlong *)(param_1 + 0xd8) - lVar12 >> 3))
    ;
  }
  puVar1 = (undefined8 *)(param_2 + 0xb0);
  uVar14 = (int)param_1 - *(int *)(param_2 + 0x18);
  local_res8[0] = (char)(uVar14 >> 8);
  if (!bVar3) {
    pcVar7 = (char *)*puVar1;
    pcVar6 = pcVar7;
    if (*(char **)(param_2 + 0xb8) != pcVar7) {
      while (*pcVar6 != local_res8[0]) {
        iVar8 = iVar8 + 1;
        pcVar6 = pcVar6 + 1;
        if ((ulonglong)((longlong)*(char **)(param_2 + 0xb8) - (longlong)pcVar7) <=
            (ulonglong)(longlong)iVar8) {
          return;
        }
      }
      pvVar9 = *(void **)(param_2 + 0xb8);
      pvVar5 = memchr(pcVar7,uVar14 >> 8 & 0xff,(longlong)pvVar9 - (longlong)pcVar7);
      _Dst = pvVar9;
      if (pvVar5 != (void *)0x0) {
        _Dst = pvVar5;
      }
      pvVar5 = (void *)((longlong)_Dst + 1);
      if (pvVar5 < pvVar9) {
        memmove(_Dst,pvVar5,(longlong)pvVar9 - (longlong)pvVar5);
        pvVar9 = *(void **)(param_2 + 0xb8);
      }
      *(longlong *)(param_2 + 0xb8) = (longlong)pvVar9 + -1;
    }
    return;
  }
  pcVar7 = (char *)*puVar1;
  uVar13 = (longlong)*(char **)(param_2 + 0xb8) - (longlong)pcVar7;
  if (*(char **)(param_2 + 0xb8) != pcVar7) {
    do {
      if (*pcVar7 == local_res8[0]) {
        return;
      }
      iVar8 = iVar8 + 1;
      pcVar7 = pcVar7 + 1;
    } while ((ulonglong)(longlong)iVar8 < uVar13);
  }
  FUN_1801b9450(puVar1,local_res8);
  return;
}




/* FUN_180358eb0 @ 0x180358eb0 */

undefined4 FUN_180358eb0(void)

{
  return DAT_180da0bb4;
}




/* rglskeleton_meta_register @ 0x180358ec0 */

undefined8 * rglskeleton_meta_register(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0xb;
  strcpy_s((char *)param_2[1],0x80,"rglSkeleton");
  return param_2;
}




/* FUN_180358f40 @ 0x180358f40 */

void FUN_180358f40(longlong param_1,longlong param_2,longlong param_3)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  longlong *plVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  char cVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined1 *puVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  char cVar19;
  char cVar20;
  
  *(longlong *)(param_1 + 0x248) = param_2;
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x148);
  FUN_18035fdb0();
  cVar20 = '\0';
  if ('\0' < *(char *)(param_1 + 0x20)) {
    do {
      lVar14 = *(longlong *)(param_1 + 0x18);
      lVar18 = (longlong)cVar20 * 0x1b0 + *(longlong *)(param_2 + 0x140);
      lVar17 = (longlong)cVar20 * 0x100;
      *(undefined1 *)(lVar17 + 0xa0 + lVar14) = *(undefined1 *)(lVar18 + 0xf0);
      cVar12 = *(char *)(lVar18 + 0xf1);
      *(char *)(lVar17 + 0xa1 + lVar14) = cVar12;
      if (cVar12 < '\x01') {
        *(undefined8 *)(lVar17 + 0xa8 + lVar14) = 0;
      }
      else {
        if (cVar12 == '\0') {
          cVar12 = '\0';
          uVar13 = 0;
        }
        else {
          uVar13 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)cVar12);
          cVar12 = *(char *)(lVar17 + 0xa1 + lVar14);
        }
        cVar19 = '\0';
        *(undefined8 *)(lVar17 + 0xa8 + lVar14) = uVar13;
        if ('\0' < cVar12) {
          do {
            lVar16 = (longlong)cVar19;
            cVar19 = cVar19 + '\x01';
            *(undefined1 *)(lVar16 + *(longlong *)(lVar17 + 0xa8 + lVar14)) =
                 *(undefined1 *)(lVar16 + *(longlong *)(lVar18 + 0xf8));
          } while (cVar19 < *(char *)(lVar17 + 0xa1 + lVar14));
        }
      }
      uVar13 = *(undefined8 *)(lVar18 + 0x80);
      uVar9 = *(undefined8 *)(lVar18 + 0x88);
      uVar10 = *(undefined8 *)(lVar18 + 0x98);
      puVar2 = (undefined8 *)(lVar17 + 0x30 + lVar14);
      *puVar2 = *(undefined8 *)(lVar18 + 0x90);
      puVar2[1] = uVar10;
      puVar2 = (undefined8 *)(lVar17 + 0x40 + lVar14);
      *puVar2 = uVar13;
      puVar2[1] = uVar9;
      uVar13 = *(undefined8 *)(lVar18 + 0x30);
      uVar9 = *(undefined8 *)(lVar18 + 0x38);
      uVar10 = *(undefined8 *)(lVar18 + 0x40);
      uVar11 = *(undefined8 *)(lVar18 + 0x48);
      do {
        LOCK();
        puVar1 = (uint *)(lVar17 + lVar14);
        uVar4 = *puVar1;
        *puVar1 = *puVar1 | 1;
        UNLOCK();
      } while ((uVar4 & 1) != 0);
      puVar2 = (undefined8 *)(lVar17 + 4 + lVar14);
      *puVar2 = uVar10;
      puVar2[1] = uVar11;
      puVar2 = (undefined8 *)(lVar17 + 0x14 + lVar14);
      *puVar2 = uVar13;
      puVar2[1] = uVar9;
      *(undefined4 *)(lVar17 + lVar14) = 0;
      cVar20 = cVar20 + '\x01';
      uVar13 = *(undefined8 *)(lVar18 + 0xa8);
      puVar2 = (undefined8 *)(lVar17 + 0x60 + lVar14);
      *puVar2 = *(undefined8 *)(lVar18 + 0xa0);
      puVar2[1] = uVar13;
      uVar13 = *(undefined8 *)(lVar18 + 0xb8);
      puVar2 = (undefined8 *)(lVar17 + 0x70 + lVar14);
      *puVar2 = *(undefined8 *)(lVar18 + 0xb0);
      puVar2[1] = uVar13;
      uVar6 = *(undefined4 *)(lVar18 + 0xc4);
      uVar7 = *(undefined4 *)(lVar18 + 200);
      uVar8 = *(undefined4 *)(lVar18 + 0xcc);
      puVar3 = (undefined4 *)(lVar17 + 0x80 + lVar14);
      *puVar3 = *(undefined4 *)(lVar18 + 0xc0);
      puVar3[1] = uVar6;
      puVar3[2] = uVar7;
      puVar3[3] = uVar8;
      uVar13 = *(undefined8 *)(lVar18 + 0xd8);
      puVar2 = (undefined8 *)(lVar17 + 0x90 + lVar14);
      *puVar2 = *(undefined8 *)(lVar18 + 0xd0);
      puVar2[1] = uVar13;
    } while (cVar20 < *(char *)(param_1 + 0x20));
  }
  plVar5 = *(longlong **)(param_1 + 0x250);
  if (plVar5 != (longlong *)0x0) {
    lVar14 = __RTCastToVoid(plVar5);
    (**(code **)(*plVar5 + 0x20))(plVar5,0);
    if (lVar14 != 0) {
      FUN_18074b280(lVar14);
    }
  }
  lVar14 = *(longlong *)(param_1 + 0x248);
  *(longlong *)(param_1 + 0x250) = param_3;
  lVar17 = (longlong)*(char *)(lVar14 + 0x148);
  if (0 < lVar17) {
    puVar15 = (undefined1 *)(param_3 + 8);
    do {
      *puVar15 = puVar15[(lVar14 - param_3) + 0xb8];
      puVar15 = puVar15 + 1;
    } while ((longlong)(puVar15 + (-8 - param_3)) < lVar17);
  }
  if (*(float *)(param_1 + 0x3c) < 0.0) {
    *(undefined4 *)(param_1 + 0x34) = DAT_180b26a2c;
    return;
  }
  *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x3c) + DAT_180b267dc;
  return;
}




/* FUN_1803591b0 @ 0x1803591b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1803591b0(longlong param_1,longlong param_2,undefined8 *param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint *puVar5;
  longlong *plVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  int iVar11;
  longlong lVar12;
  float *pfVar13;
  longlong lVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auStack_2c8 [32];
  undefined8 *local_2a8;
  float local_298;
  float local_294;
  float local_290;
  float *local_288;
  longlong local_280;
  undefined8 local_278;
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
  longlong local_238;
  longlong local_230;
  float local_228;
  float local_224;
  float local_220;
  float local_218;
  float local_214;
  float local_210;
  float local_208;
  float local_204;
  float local_200;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  undefined4 local_1ec;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  undefined4 uStack_1dc;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  undefined4 uStack_1bc;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  uint local_128;
  uint uStack_124;
  uint uStack_120;
  uint uStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  uint uStack_10c;
  uint local_108;
  uint uStack_104;
  uint uStack_100;
  uint uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  uint uStack_ec;
  ulonglong local_e8;
  
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_2c8;
  lVar15 = *(longlong *)(param_1 + 0x10);
  local_278 = *(undefined8 *)(lVar15 + 0x20);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  pfVar13 = (float *)(lVar15 + 0x70);
  local_1b8 = *param_3;
  uStack_1b0 = param_3[1];
  local_1a8 = param_3[2];
  uStack_1a0 = param_3[3];
  local_198 = param_3[4];
  uStack_190 = param_3[5];
  local_178 = param_3[8];
  uStack_170 = param_3[9];
  local_188 = param_3[6];
  uStack_180 = param_3[7];
  local_158 = param_3[0xc];
  uStack_150 = param_3[0xd];
  local_168 = param_3[10];
  uStack_160 = param_3[0xb];
  local_138 = param_3[0x10];
  local_148 = param_3[0xe];
  uStack_140 = param_3[0xf];
  if ('\0' < *(char *)(param_1 + 0x20)) {
    local_230 = (longlong)
                (int)(*(longlong *)(param_1 + 0x188) - *(longlong *)(param_1 + 0x180) >> 3);
    local_288 = pfVar13;
    local_240 = param_1;
    local_238 = lVar15;
    if (0 < local_230) {
      local_280 = 0;
      uStack_264 = 0x7f7fffff;
      uStack_254 = 0x7f7fffff;
      uStack_244 = 0x7f7fffff;
      do {
        lVar14 = 0;
        puVar5 = *(uint **)(*(longlong *)(param_1 + 0x180) + local_280 * 8);
        do {
          LOCK();
          uVar1 = *puVar5;
          *puVar5 = *puVar5 | 1;
          UNLOCK();
        } while ((uVar1 & 1) != 0);
        local_128 = puVar5[1];
        uStack_124 = puVar5[2];
        uStack_120 = puVar5[3];
        uStack_11c = puVar5[4];
        fVar7 = (float)puVar5[5];
        fVar8 = (float)puVar5[6];
        fVar9 = (float)puVar5[7];
        uStack_10c = puVar5[8];
        *puVar5 = 0;
        local_118 = fVar7;
        fStack_114 = fVar8;
        fStack_110 = fVar9;
        local_108 = local_128;
        uStack_104 = uStack_124;
        uStack_100 = uStack_120;
        uStack_fc = uStack_11c;
        local_f8 = fVar7;
        fStack_f4 = fVar8;
        fStack_f0 = fVar9;
        uStack_ec = uStack_10c;
        FUN_180737930(&local_228,&local_128);
        uVar10 = local_278;
        fVar19 = *pfVar13;
        fVar16 = *(float *)(lVar15 + 0x74);
        fVar17 = *(float *)(lVar15 + 0x84);
        fVar18 = *(float *)(lVar15 + 0x78);
        fVar2 = *(float *)(lVar15 + 0x88);
        fVar3 = *(float *)(lVar15 + 0x94);
        fVar4 = *(float *)(lVar15 + 0x98);
        local_1ec = 0x7f7fffff;
        local_270 = fVar7 * fVar19 + fVar8 * *(float *)(lVar15 + 0x80) +
                    fVar9 * *(float *)(lVar15 + 0x90) + *(float *)(lVar15 + 0xa0);
        fStack_26c = fVar8 * fVar17 + fVar7 * fVar16 + fVar9 * fVar3 + *(float *)(lVar15 + 0xa4);
        fStack_268 = fVar8 * fVar2 + fVar7 * fVar18 + fVar9 * fVar4 + *(float *)(lVar15 + 0xa8);
        uStack_1bc = uStack_264;
        local_290 = local_228 * fVar19 + local_224 * *(float *)(lVar15 + 0x80) +
                    local_220 * *(float *)(lVar15 + 0x90);
        local_1f4 = local_224 * fVar17 + local_228 * fVar16 + local_220 * fVar3;
        local_1f0 = local_224 * fVar2 + local_228 * fVar18 + local_220 * fVar4;
        local_294 = local_218 * fVar19 + local_214 * *(float *)(lVar15 + 0x80) +
                    local_210 * *(float *)(lVar15 + 0x90);
        fStack_258 = local_214 * fVar2 + local_218 * fVar18 + local_210 * fVar4;
        fStack_25c = local_214 * fVar17 + local_218 * fVar16 + local_210 * fVar3;
        uStack_1dc = uStack_254;
        local_298 = local_208 * *pfVar13 + local_204 * *(float *)(lVar15 + 0x80) +
                    local_200 * *(float *)(lVar15 + 0x90);
        fStack_24c = local_204 * fVar17 + local_208 * fVar16 + local_200 * fVar3;
        fStack_248 = local_204 * fVar2 + local_208 * fVar18 + local_200 * fVar4;
        uStack_1cc = uStack_244;
        fVar16 = local_290 * local_290 + local_1f4 * local_1f4 + local_1f0 * local_1f0;
        fVar17 = local_294 * local_294 + fStack_25c * fStack_25c + fStack_258 * fStack_258;
        fVar19 = local_298 * local_298 + fStack_24c * fStack_24c + fStack_248 * fStack_248;
        if (fVar16 <= fVar17) {
          if (fVar19 <= fVar17) {
            fVar19 = fVar17;
          }
        }
        else if (fVar19 <= fVar16) {
          fVar19 = fVar16;
        }
        lVar12 = (longlong)(int)(*(longlong *)(puVar5 + 0x2e) - *(longlong *)(puVar5 + 0x2c) >> 3);
        local_260 = local_294;
        local_250 = local_298;
        local_1f8 = local_290;
        local_1e8 = local_294;
        fStack_1e4 = fStack_25c;
        fStack_1e0 = fStack_258;
        local_1d8 = local_298;
        fStack_1d4 = fStack_24c;
        fStack_1d0 = fStack_248;
        local_1c8 = local_270;
        fStack_1c4 = fStack_26c;
        fStack_1c0 = fStack_268;
        if (0 < lVar12) {
          do {
            plVar6 = *(longlong **)(*(longlong *)(puVar5 + 0x2c) + lVar14 * 8);
            if (*(float *)(param_2 + 0x184) <= 0.0) {
LAB_18035970d:
              local_2a8 = param_3;
              (**(code **)(*plVar6 + 0x1d8))(plVar6,param_2,uVar10,&local_1f8);
            }
            else {
              pfVar13 = (float *)(**(code **)(*plVar6 + 0x1a8))(plVar6);
              fVar17 = pfVar13[4] - *pfVar13;
              fVar18 = pfVar13[5] - pfVar13[1];
              fVar16 = pfVar13[6] - pfVar13[2];
              if (fVar18 <= fVar17) {
                if (fVar18 <= fVar16) {
                  fVar16 = fVar18;
                }
              }
              else if (fVar17 <= fVar16) {
                fVar16 = fVar17;
              }
              if (*(float *)(param_2 + 0x184) <= fVar16 * fVar19) goto LAB_18035970d;
            }
            lVar14 = lVar14 + 1;
            lVar15 = local_238;
            pfVar13 = local_288;
            param_1 = local_240;
          } while (lVar14 < lVar12);
        }
        local_280 = local_280 + 1;
      } while (local_280 < local_230);
    }
    uVar10 = local_278;
    lVar14 = 0;
    fVar16 = *pfVar13 * *pfVar13 + *(float *)(lVar15 + 0x74) * *(float *)(lVar15 + 0x74) +
             *(float *)(lVar15 + 0x78) * *(float *)(lVar15 + 0x78);
    fVar17 = *(float *)(lVar15 + 0x84) * *(float *)(lVar15 + 0x84) +
             *(float *)(lVar15 + 0x80) * *(float *)(lVar15 + 0x80) +
             *(float *)(lVar15 + 0x88) * *(float *)(lVar15 + 0x88);
    fVar19 = *(float *)(lVar15 + 0x90) * *(float *)(lVar15 + 0x90) +
             *(float *)(lVar15 + 0x94) * *(float *)(lVar15 + 0x94) +
             *(float *)(lVar15 + 0x98) * *(float *)(lVar15 + 0x98);
    if (fVar16 <= fVar17) {
      if (fVar19 <= fVar17) {
        fVar19 = fVar17;
      }
    }
    else if (fVar19 <= fVar16) {
      fVar19 = fVar16;
    }
    uStack_1a0 = *(undefined8 *)(param_1 + 0x44);
    uStack_1b0._0_5_ = CONCAT14(1,(undefined4)uStack_1b0);
    local_198 = CONCAT44(CONCAT31(local_198._5_3_,*(undefined1 *)(param_1 + 0x20)),
                         *(undefined4 *)(param_1 + 0x44));
    uStack_190 = CONCAT44(*(undefined4 *)(param_1 + 0x1a8),*(undefined4 *)(param_1 + 0x1b0));
    iVar11 = (int)(*(longlong *)(param_1 + 0x1f0) - *(longlong *)(param_1 + 0x1e8) >> 3);
    if (0 < iVar11) {
      do {
        if (*(float *)(param_2 + 0x184) <= 0.0) {
LAB_1803598ef:
          local_2a8 = &local_1b8;
          plVar6 = *(longlong **)(*(longlong *)(param_1 + 0x1e8) + lVar14 * 8);
          (**(code **)(*plVar6 + 0x1d8))(plVar6,param_2,uVar10);
        }
        else {
          pfVar13 = (float *)(**(code **)(**(longlong **)
                                            (*(longlong *)(param_1 + 0x1e8) + lVar14 * 8) + 0x1a8))
                                       ();
          fVar16 = pfVar13[4] - *pfVar13;
          if (pfVar13[5] - pfVar13[1] <= pfVar13[4] - *pfVar13) {
            fVar16 = pfVar13[5] - pfVar13[1];
          }
          if (pfVar13[6] - pfVar13[2] <= fVar16) {
            fVar16 = pfVar13[6] - pfVar13[2];
          }
          if (*(float *)(param_2 + 0x184) <= fVar16 * fVar19) goto LAB_1803598ef;
        }
        lVar14 = lVar14 + 1;
      } while (lVar14 < iVar11);
    }
  }
  return;
}




/* FUN_180359960 @ 0x180359960 */

void FUN_180359960(longlong param_1,float param_2,undefined8 param_3)

{
  undefined4 uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  int *piVar8;
  longlong lVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  float fVar17;
  undefined1 local_res8 [8];
  undefined1 local_res20 [8];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  
  puVar15 = (undefined8 *)0x0;
  if ((*(byte *)(param_1 + 0xa8) >> 3 & 1) == 0) {
    fVar17 = param_2 + *(float *)(param_1 + 0x34);
    *(float *)(param_1 + 0x30) = param_2 + *(float *)(param_1 + 0x30);
    *(float *)(param_1 + 0x34) = fVar17;
    if (2 < (ushort)(*(short *)(param_1 + 0x40) - 2U)) {
      (**(code **)**(undefined8 **)(param_1 + 0x250))
                (*(undefined8 **)(param_1 + 0x250),param_2,param_1);
      fVar17 = *(float *)(param_1 + 0x34);
    }
    if (0.0 < fVar17) {
      *(ushort *)(param_1 + 0xa8) = *(ushort *)(param_1 + 0xa8) & 0xfffe;
      lVar9 = *(longlong *)(param_1 + 0x208);
      puVar13 = puVar15;
      puVar16 = puVar15;
      if (*(longlong *)(param_1 + 0x210) - lVar9 >> 3 != 0) {
        do {
          plVar2 = *(longlong **)((longlong)puVar16 + lVar9);
          (**(code **)(*plVar2 + 0x1c8))(plVar2,param_2,param_3);
          cVar4 = (**(code **)(*plVar2 + 0x148))(plVar2);
          if (cVar4 != '\0') {
            scene_push_command(*(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x20),plVar2,2,param_1,0);
          }
          lVar9 = *(longlong *)(param_1 + 0x208);
          uVar11 = (int)puVar13 + 1;
          puVar13 = (undefined8 *)(ulonglong)uVar11;
          puVar16 = puVar16 + 1;
        } while ((ulonglong)(longlong)(int)uVar11 <
                 (ulonglong)(*(longlong *)(param_1 + 0x210) - lVar9 >> 3));
      }
    }
  }
  iVar5 = *(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0xb0);
  puVar13 = puVar15;
  if (0 < iVar5) {
    do {
      FUN_1803580e0((longlong)*(char *)((longlong)puVar13 + *(longlong *)(param_1 + 0xb0)) * 0x100 +
                    *(longlong *)(param_1 + 0x18),param_2,param_1,param_3);
      puVar13 = (undefined8 *)((longlong)puVar13 + 1);
    } while ((longlong)puVar13 < (longlong)iVar5);
  }
  if ((*(byte *)(param_1 + 0xa8) >> 5 & 1) != 0) {
    lVar9 = *(longlong *)(param_1 + 0x1f0) - *(longlong *)(param_1 + 0x1e8) >> 3;
    if (*(longlong *)(param_1 + 0x1d0) - *(longlong *)(param_1 + 0x1c8) >> 4 == lVar9) {
      puVar13 = puVar15;
      puVar16 = puVar15;
      if (lVar9 != 0) {
        do {
          lVar9 = *(longlong *)(param_1 + 0x1c8);
          puVar10 = puVar15;
          puVar14 = puVar15;
          if (*(longlong *)(param_1 + 0x1d0) - lVar9 >> 4 != 0) {
            do {
              plVar2 = *(longlong **)((longlong)puVar13 + *(longlong *)(param_1 + 0x1e8));
              if ((*(longlong **)((longlong)puVar14 + lVar9) == plVar2) &&
                 (piVar8 = (int *)(**(code **)(*plVar2 + 0x140))(plVar2,local_res8),
                 *(int *)((longlong)puVar14 + lVar9 + 8) != *piVar8)) {
                plVar2 = *(longlong **)((longlong)puVar13 + *(longlong *)(param_1 + 0x1e8));
                puVar6 = (undefined4 *)(**(code **)(*plVar2 + 0x140))(plVar2,local_res20);
                *(undefined4 *)((longlong)puVar14 + *(longlong *)(param_1 + 0x1c8) + 8) = *puVar6;
                *(ushort *)(param_1 + 0xa8) = *(ushort *)(param_1 + 0xa8) | 0x40;
              }
              lVar9 = *(longlong *)(param_1 + 0x1c8);
              uVar11 = (int)puVar10 + 1;
              puVar10 = (undefined8 *)(ulonglong)uVar11;
              puVar14 = puVar14 + 2;
            } while ((ulonglong)(longlong)(int)uVar11 <
                     (ulonglong)(*(longlong *)(param_1 + 0x1d0) - lVar9 >> 4));
          }
          uVar11 = (int)puVar16 + 1;
          puVar13 = puVar13 + 1;
          puVar16 = (undefined8 *)(ulonglong)uVar11;
        } while ((ulonglong)(longlong)(int)uVar11 <
                 (ulonglong)(*(longlong *)(param_1 + 0x1f0) - *(longlong *)(param_1 + 0x1e8) >> 3));
      }
    }
    else {
      *(longlong *)(param_1 + 0x1d0) = *(longlong *)(param_1 + 0x1c8);
      lVar9 = *(longlong *)(param_1 + 0x1e8);
      puVar13 = puVar15;
      puVar16 = puVar15;
      if (*(longlong *)(param_1 + 0x1f0) - lVar9 >> 3 != 0) {
        do {
          puVar6 = (undefined4 *)
                   (**(code **)(**(longlong **)((longlong)puVar16 + lVar9) + 0x140))
                             (*(longlong **)((longlong)puVar16 + lVar9),local_res8);
          uVar1 = *puVar6;
          uVar3 = *(undefined8 *)((longlong)puVar16 + *(longlong *)(param_1 + 0x1e8));
          puVar10 = *(undefined8 **)(param_1 + 0x1d0);
          local_48 = (undefined4)uVar3;
          uStack_44 = (undefined4)((ulonglong)uVar3 >> 0x20);
          if (puVar10 < *(undefined8 **)(param_1 + 0x1d8)) {
            *(undefined8 **)(param_1 + 0x1d0) = puVar10 + 2;
            *(undefined4 *)puVar10 = local_48;
            *(undefined4 *)((longlong)puVar10 + 4) = uStack_44;
            *(undefined4 *)(puVar10 + 1) = uVar1;
            *(undefined4 *)((longlong)puVar10 + 0xc) = uStack_3c;
          }
          else {
            puVar14 = *(undefined8 **)(param_1 + 0x1c8);
            lVar9 = (longlong)puVar10 - (longlong)puVar14 >> 4;
            if (lVar9 == 0) {
              lVar9 = 1;
LAB_180359bb8:
              puVar7 = (undefined8 *)
                       crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 << 4,*(undefined1 *)(param_1 + 0x1e0));
              puVar10 = *(undefined8 **)(param_1 + 0x1d0);
              puVar14 = *(undefined8 **)(param_1 + 0x1c8);
              puVar12 = puVar7;
            }
            else {
              lVar9 = lVar9 * 2;
              puVar7 = puVar15;
              puVar12 = puVar15;
              if (lVar9 != 0) goto LAB_180359bb8;
            }
            for (; puVar14 != puVar10; puVar14 = puVar14 + 2) {
              uVar3 = puVar14[1];
              *puVar7 = *puVar14;
              puVar7[1] = uVar3;
              puVar7 = puVar7 + 2;
            }
            *(undefined4 *)puVar7 = local_48;
            *(undefined4 *)((longlong)puVar7 + 4) = uStack_44;
            *(undefined4 *)(puVar7 + 1) = uVar1;
            *(undefined4 *)((longlong)puVar7 + 0xc) = uStack_3c;
            if (*(longlong *)(param_1 + 0x1c8) != 0) {
              FUN_18074b280();
            }
            *(undefined8 **)(param_1 + 0x1c8) = puVar12;
            *(undefined8 **)(param_1 + 0x1d8) = puVar12 + lVar9 * 2;
            *(undefined8 **)(param_1 + 0x1d0) = puVar7 + 2;
          }
          lVar9 = *(longlong *)(param_1 + 0x1e8);
          uVar11 = (int)puVar13 + 1;
          puVar13 = (undefined8 *)(ulonglong)uVar11;
          puVar16 = puVar16 + 1;
        } while ((ulonglong)(longlong)(int)uVar11 <
                 (ulonglong)(*(longlong *)(param_1 + 0x1f0) - lVar9 >> 3));
      }
    }
  }
  return;
}




/* FUN_180359d70 @ 0x180359d70 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180359d70(longlong param_1,undefined8 param_2,float param_3)

{
  short sVar1;
  longlong lVar2;
  float fVar3;
  undefined1 auStack_1098 [32];
  undefined1 local_1078 [4176];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1098;
  if ((*(byte *)(param_1 + 0xa8) & 1) != 0) {
    return;
  }
  if (*(longlong *)(param_1 + 0x28) != 0) {
    FUN_18035ec00();
  }
  sVar1 = *(short *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (sVar1 == 2) {
    if (*(char *)(*(longlong *)(param_1 + 0xd0) + 0x1008) == '\0') {
LAB_180359df3:
      if (sVar1 == 2) goto LAB_180359e67;
      FUN_18035bb70(param_1,param_2,*(undefined1 *)(*(longlong *)(param_1 + 0xd0) + 0x1008));
    }
    lVar2 = *(longlong *)(param_1 + 0x250);
    if ((lVar2 != 0) &&
       (((*(longlong *)(lVar2 + 0x48) != 0 || (*(longlong *)(lVar2 + 0x50) != 0)) ||
        (*(char *)(lVar2 + 0x58) != '\0')))) {
      FUN_180360b90(local_1078);
      FUN_1804b2940(*(undefined8 *)(param_1 + 0x250),param_1,local_1078);
      FUN_1804b2880(*(undefined8 *)(param_1 + 0x250),local_1078,param_1);
    }
  }
  else {
    if ((ushort)(sVar1 - 3U) < 2) goto LAB_180359df3;
LAB_180359e67:
    (**(code **)(**(longlong **)(param_1 + 0x250) + 0x68))(*(longlong **)(param_1 + 0x250),param_1);
  }
  if (0.0 <= param_3) {
    fVar3 = *(float *)(param_1 + 0x34) - param_3;
    *(float *)(param_1 + 0x34) = fVar3;
    if (param_3 < fVar3) {
      *(float *)(param_1 + 0x34) = param_3;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  *(ushort *)(param_1 + 0xa8) = *(ushort *)(param_1 + 0xa8) | 1;
  return;
}




/* FUN_180359ef0 @ 0x180359ef0 */

void FUN_180359ef0(longlong param_1,char param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined1 uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  uint uVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong *plVar10;
  
  lVar4 = *(longlong *)(param_1 + 0x1f0) - *(longlong *)(param_1 + 0x1e8) >> 3;
  plVar6 = (longlong *)0x0;
  plVar3 = plVar6;
  if (lVar4 != 0) {
    plVar3 = (longlong *)
             crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,*(uint *)(param_1 + 0x200) & 0xff,param_4,
                           0xfffffffffffffffe);
  }
  plVar8 = *(longlong **)(param_1 + 0x1f0);
  plVar5 = plVar3;
  for (plVar10 = *(longlong **)(param_1 + 0x1e8); plVar10 != plVar8; plVar10 = plVar10 + 1) {
    plVar1 = (longlong *)*plVar10;
    *plVar5 = (longlong)plVar1;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))();
    }
    plVar5 = plVar5 + 1;
  }
  uVar9 = (longlong)plVar5 - (longlong)plVar3 >> 3;
  plVar8 = plVar6;
  plVar10 = plVar3;
  if (uVar9 != 0) {
    do {
      plVar1 = (longlong *)*plVar10;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))();
      }
      uVar2 = FUN_18035b720(param_1,plVar1);
      FUN_18035ba10(param_1,plVar1,uVar2);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      uVar7 = (int)plVar8 + 1;
      plVar8 = (longlong *)(ulonglong)uVar7;
      plVar10 = plVar10 + 1;
    } while ((ulonglong)(longlong)(int)uVar7 < uVar9);
  }
  plVar8 = plVar3;
  if ((param_2 != '\0') && ('\0' < *(char *)(param_1 + 0x20))) {
    do {
      FUN_180358010((longlong)(int)plVar6 * 0x100 + *(longlong *)(param_1 + 0x18),param_1);
      uVar7 = (int)plVar6 + 1;
      plVar6 = (longlong *)(ulonglong)uVar7;
    } while ((int)uVar7 < (int)*(char *)(param_1 + 0x20));
  }
  for (; plVar8 != plVar5; plVar8 = plVar8 + 1) {
    if ((longlong *)*plVar8 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar8 + 0x38))();
    }
  }
  if (plVar3 != (longlong *)0x0) {
    FUN_18074b280(plVar3);
  }
  return;
}




/* FUN_18035a0b0 @ 0x18035a0b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18035a0b0(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  uVar6 = _UNK_180b28628;
  uVar2 = _DAT_180b28620;
  *(undefined8 *)(param_1 + 0x228) = _DAT_180b28620;
  *(undefined8 *)(param_1 + 0x230) = uVar6;
  *(undefined8 *)(param_1 + 0x238) = uVar2;
  *(undefined8 *)(param_1 + 0x240) = uVar6;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  uVar2 = _UNK_180ae2678;
  *(undefined8 *)(param_1 + 0xe0) = _DAT_180ae2670;
  *(undefined8 *)(param_1 + 0xe8) = uVar2;
  uVar2 = _UNK_180ae2688;
  *(undefined8 *)(param_1 + 0xf0) = _DAT_180ae2680;
  *(undefined8 *)(param_1 + 0xf8) = uVar2;
  uVar5 = _UNK_180ae269c;
  uVar4 = _UNK_180ae2698;
  uVar3 = _UNK_180ae2694;
  *(undefined4 *)(param_1 + 0x100) = DAT_180ae2690;
  *(undefined4 *)(param_1 + 0x104) = uVar3;
  *(undefined4 *)(param_1 + 0x108) = uVar4;
  *(undefined4 *)(param_1 + 0x10c) = uVar5;
  uVar5 = _UNK_180ae26ac;
  uVar4 = _UNK_180ae26a8;
  uVar3 = _UNK_180ae26a4;
  *(undefined4 *)(param_1 + 0x110) = _DAT_180ae26a0;
  *(undefined4 *)(param_1 + 0x114) = uVar3;
  *(undefined4 *)(param_1 + 0x118) = uVar4;
  *(undefined4 *)(param_1 + 0x11c) = uVar5;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3c) = 0xbf800000;
  *(undefined8 *)(param_1 + 0x34) = 0x3dcccccd;
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0x3c888889;
  *(undefined2 *)(param_1 + 0xa8) = 0x40;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  plVar1 = *(longlong **)(param_1 + 0x1b8);
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined8 *)(param_1 + 0x44) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x4c) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(undefined1 *)(param_1 + 0xaa) = 0;
  uVar6 = _UNK_180b28628;
  uVar2 = _DAT_180b28620;
  *(undefined8 *)(param_1 + 600) = _DAT_180b28620;
  *(undefined8 *)(param_1 + 0x260) = uVar6;
  *(undefined8 *)(param_1 + 0x268) = uVar2;
  *(undefined8 *)(param_1 + 0x270) = uVar6;
  return;
}




/* FUN_18035a1e0 @ 0x18035a1e0 */

void FUN_18035a1e0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  longlong lVar4;
  
  lVar2 = DAT_180d91d18;
  iVar1 = *(int *)(DAT_180d91cf0 + 0x28c);
  if (*(int *)(param_1 + 0x4c) != iVar1) {
    lVar4 = DAT_180d91d18 + 0xc28;
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x44);
    uVar3 = paged_pool_alloc_range_64byte((longlong)*(int *)(lVar2 + 0xe78) * 0x128 + lVar4,
                          (int)*(char *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x44) = uVar3;
    *(int *)(param_1 + 0x4c) = iVar1;
  }
  return;
}




/* FUN_18035a240 @ 0x18035a240 */

void FUN_18035a240(longlong param_1)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  longlong lVar17;
  longlong lVar18;
  uint uVar19;
  char cVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong lVar23;
  longlong lVar24;
  
  iVar3 = *(int *)(param_1 + 0x4c);
  iVar4 = *(int *)(DAT_180d91cf0 + 0x28c);
  if (iVar3 != iVar4) {
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x44);
    cVar2 = *(char *)(param_1 + 0x20);
    uVar22 = (ulonglong)cVar2;
    lVar24 = (longlong)*(int *)(DAT_180d91d18 + 0xe78) * 0x128 + DAT_180d91d18 + 0xc28;
    uVar14 = paged_pool_alloc_range_64byte(lVar24,uVar22 & 0xffffffff);
    *(uint *)(param_1 + 0x44) = uVar14;
    *(int *)(param_1 + 0x4c) = iVar4;
    if ((*(byte *)(param_1 + 0xa8) >> 3 & 1) == 0) {
      if (iVar3 == iVar4 + -1) {
        uVar15 = *(int *)(DAT_180d91d18 + 0xe78) + 1U & 0x80000001;
        if ((int)uVar15 < 0) {
          uVar15 = (uVar15 - 1 | 0xfffffffe) + 1;
        }
        uVar5 = *(uint *)(param_1 + 0x48);
        uVar19 = uVar14 >> 0xd;
        lVar23 = (longlong)(int)uVar15 * 0x128 + DAT_180d91d18 + 0xc28;
        if (uVar19 == uVar14 + (int)cVar2 >> 0xd) {
          uVar15 = uVar5 >> 0xd;
          if (uVar15 == uVar5 + (int)cVar2 >> 0xd) {
            memcpy((void *)(*(longlong *)(lVar24 + 8 + (ulonglong)uVar19 * 8) +
                           (ulonglong)(uVar14 + uVar19 * -0x2000) * 0x40),
                   (void *)(*(longlong *)(lVar23 + 8 + (ulonglong)uVar15 * 8) +
                           (ulonglong)(uVar5 + uVar15 * -0x2000) * 0x40),uVar22 << 6);
            return;
          }
        }
        if ('\0' < cVar2) {
          uVar22 = uVar22 & 0xffffffff;
          uVar21 = (ulonglong)uVar14;
          do {
            iVar3 = (int)uVar21;
            uVar19 = (uVar5 - uVar14) + iVar3;
            uVar15 = uVar19 >> 0xd;
            lVar6 = *(longlong *)(lVar23 + 8 + (ulonglong)uVar15 * 8);
            lVar17 = (ulonglong)(uVar19 + uVar15 * -0x2000) * 0x40;
            uVar16 = ((undefined8 *)(lVar6 + lVar17))[1];
            puVar1 = (undefined8 *)(lVar6 + 0x10 + lVar17);
            uVar8 = *puVar1;
            uVar9 = puVar1[1];
            puVar1 = (undefined8 *)(lVar6 + 0x20 + lVar17);
            uVar10 = *puVar1;
            uVar11 = puVar1[1];
            puVar1 = (undefined8 *)(lVar6 + 0x30 + lVar17);
            uVar12 = *puVar1;
            uVar13 = puVar1[1];
            lVar7 = *(longlong *)(lVar24 + 8 + (uVar21 >> 0xd) * 8);
            lVar18 = (ulonglong)(uint)(iVar3 + (int)(uVar21 >> 0xd) * -0x2000) * 0x40;
            *(undefined8 *)(lVar7 + lVar18) = *(undefined8 *)(lVar6 + lVar17);
            ((undefined8 *)(lVar7 + lVar18))[1] = uVar16;
            puVar1 = (undefined8 *)(lVar7 + 0x10 + lVar18);
            *puVar1 = uVar8;
            puVar1[1] = uVar9;
            puVar1 = (undefined8 *)(lVar7 + 0x20 + lVar18);
            *puVar1 = uVar10;
            puVar1[1] = uVar11;
            puVar1 = (undefined8 *)(lVar7 + 0x30 + lVar18);
            *puVar1 = uVar12;
            puVar1[1] = uVar13;
            uVar22 = uVar22 - 1;
            uVar21 = (ulonglong)(iVar3 + 1);
          } while (uVar22 != 0);
        }
      }
      else {
        cVar20 = '\0';
        if ('\0' < cVar2) {
          do {
            FUN_18035e730(param_1,cVar20);
            cVar20 = cVar20 + '\x01';
          } while (cVar20 < cVar2);
        }
      }
    }
    else {
      uVar16 = FUN_1803607e0(param_1);
      paged_array_set_elements_64byte(lVar24,(ulonglong)uVar14,uVar16,uVar22 & 0xffffffff);
    }
  }
  return;
}




/* FUN_18035a450 @ 0x18035a450 */

undefined8 *
FUN_18035a450(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglSkeleton::vftable;
  _Mtx_init_in_situ(param_1 + 0xb,2,param_3,param_4,0xfffffffffffffffe);
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x19) = 3;
  _Mtx_init_in_situ(param_1 + 0x24,2);
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  *(undefined4 *)(param_1 + 0x33) = 3;
  param_1[0x34] = rglSkinned_decal_records::vftable;
  LOCK();
  *(undefined4 *)(param_1 + 0x35) = 0;
  UNLOCK();
  param_1[0x36] = 0xffffffffffffffff;
  param_1[0x37] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  *(undefined4 *)(param_1 + 0x3c) = 3;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  *(undefined4 *)(param_1 + 0x40) = 3;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  *(undefined4 *)(param_1 + 0x44) = 3;
  FUN_18035a0b0(param_1);
  return param_1;
}




/* FUN_18035a5a0 @ 0x18035a5a0 */

void * FUN_18035a5a0(void *param_1,ulonglong param_2)

{
  FUN_18035a750();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18035a5e0 @ 0x18035a5e0 */

undefined8 *
FUN_18035a5e0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglSkeleton::vftable;
  _Mtx_init_in_situ(param_1 + 0xb,2,param_3,param_4,0xfffffffffffffffe);
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x19) = 3;
  _Mtx_init_in_situ(param_1 + 0x24,2);
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  *(undefined4 *)(param_1 + 0x33) = 3;
  param_1[0x34] = rglSkinned_decal_records::vftable;
  LOCK();
  *(undefined4 *)(param_1 + 0x35) = 0;
  UNLOCK();
  param_1[0x36] = 0xffffffffffffffff;
  param_1[0x37] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  *(undefined4 *)(param_1 + 0x3c) = 3;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  *(undefined4 *)(param_1 + 0x40) = 3;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  *(undefined4 *)(param_1 + 0x44) = 3;
  FUN_18035a0b0(param_1);
  FUN_180358f40(param_1,param_2,param_3);
  return param_1;
}




/* FUN_18035a750 @ 0x18035a750 */

void FUN_18035a750(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  *param_1 = rglSkeleton::vftable;
  plVar1 = (longlong *)param_1[0x37];
  param_1[0x37] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  FUN_18035b300(param_1);
  FUN_18035ffa0(param_1);
  FUN_18035b500(param_1);
  plVar1 = (longlong *)param_1[0x4a];
  if (plVar1 != (longlong *)0x0) {
    lVar2 = __RTCastToVoid(plVar1);
    (**(code **)(*plVar1 + 0x20))(plVar1,0);
    if (lVar2 != 0) {
      FUN_18074b280(lVar2);
    }
    param_1[0x4a] = 0;
  }
  lVar2 = param_1[0x1b];
  if (lVar2 != 0) {
    if (*(longlong *)(lVar2 + 0x18) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar2 + 0x18) = 0;
    FUN_18074b280(lVar2);
    param_1[0x1b] = 0;
  }
  if (param_1[0x1a] != 0) {
    FUN_18074b280();
  }
  param_1[0x1a] = 0;
  vector_release_pointers();
  vector_release_pointers();
  if (param_1[0x39] != 0) {
    FUN_18074b280();
  }
  if ((longlong *)param_1[0x37] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x37] + 0x38))();
  }
  param_1[0x34] = rglSkinned_decal_records::vftable;
  if (param_1[0x30] != 0) {
    FUN_18074b280();
  }
  _Mtx_destroy_in_situ();
  if (param_1[0x16] != 0) {
    FUN_18074b280();
  }
  _Mtx_destroy_in_situ();
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* FUN_18035a920 @ 0x18035a920 */

void FUN_18035a920(longlong param_1,undefined8 param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  char cVar5;
  
  if ((param_3 != '\0') && (((byte)*(ushort *)(param_1 + 0xa8) >> 3 & 1) == 0)) {
    if ((*(ushort *)(param_1 + 0xa8) & 1) == 0) {
      FUN_180359d70(param_1,param_2,DAT_180b27698);
    }
    else {
      cVar5 = '\0';
      if ('\0' < *(char *)(param_1 + 0x20)) {
        do {
          FUN_18035e730(param_1,cVar5);
          cVar5 = cVar5 + '\x01';
        } while (cVar5 < *(char *)(param_1 + 0x20));
      }
    }
    if (*(longlong **)(param_1 + 0x250) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x250) + 0x10))();
    }
    cVar5 = *(char *)(param_1 + 0x20);
    lVar4 = DAT_180d91d18 + 0xc28;
    uVar1 = *(undefined4 *)(param_1 + 0x44);
    iVar2 = *(int *)(DAT_180d91d18 + 0xe78);
    uVar3 = FUN_1803607e0(param_1);
    FUN_180360850((longlong)iVar2 * 0x128 + lVar4,uVar3,uVar1,(int)cVar5);
  }
  if (param_3 != '\0') {
    *(ushort *)(param_1 + 0xa8) = *(ushort *)(param_1 + 0xa8) | 8;
    return;
  }
  *(ushort *)(param_1 + 0xa8) = *(ushort *)(param_1 + 0xa8) & 0xfff7;
  return;
}




/* FUN_18035aa20 @ 0x18035aa20 */

void FUN_18035aa20(longlong param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *_Dst;
  longlong lVar3;
  char cVar4;
  char cVar5;
  
  cVar4 = *(char *)(param_1 + 0x20);
  cVar5 = '\0';
  if ('\0' < cVar4) {
    do {
      FUN_18035e730(param_1,cVar5);
      cVar4 = *(char *)(param_1 + 0x20);
      cVar5 = cVar5 + '\x01';
    } while (cVar5 < cVar4);
  }
  _Dst = *(void **)(param_1 + 0xd0);
  lVar3 = DAT_180d91d18 + 0xc28;
  uVar1 = *(undefined4 *)(param_1 + 0x44);
  iVar2 = *(int *)(DAT_180d91d18 + 0xe78);
  if (_Dst == (void *)0x0) {
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x1040,8,3);
    memset(_Dst,0,0x1040);
    LOCK();
    DAT_180e57a70 = 0;
    UNLOCK();
    *(void **)(param_1 + 0xd0) = _Dst;
  }
  FUN_180360850((longlong)iVar2 * 0x128 + lVar3,_Dst,uVar1,(int)cVar4);
  *(ushort *)(param_1 + 0xa8) = *(ushort *)(param_1 + 0xa8) | 8;
  return;
}




/* FUN_18035ab10 @ 0x18035ab10 */

void FUN_18035ab10(longlong param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  bool bVar8;
  uint *puVar9;
  longlong lVar10;
  longlong lVar11;
  char cVar12;
  uint local_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  
  if ((*(longlong *)(param_1 + 0x10) == 0) ||
     (*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20) == 0)) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  cVar12 = '\0';
  if ('\0' < *(char *)(param_1 + 0x20)) {
    do {
      lVar10 = (longlong)cVar12 * 0x100;
      lVar11 = (longlong)cVar12 * 0x1b0 + *(longlong *)(*(longlong *)(param_1 + 0x248) + 0x140);
      lVar3 = *(longlong *)(param_1 + 0x18);
      uVar4 = *(undefined8 *)(lVar11 + 0x80);
      uVar5 = *(undefined8 *)(lVar11 + 0x88);
      uVar6 = *(undefined8 *)(lVar11 + 0x98);
      puVar1 = (undefined8 *)(lVar10 + 0x30 + lVar3);
      *puVar1 = *(undefined8 *)(lVar11 + 0x90);
      puVar1[1] = uVar6;
      puVar1 = (undefined8 *)(lVar10 + 0x40 + lVar3);
      *puVar1 = uVar4;
      puVar1[1] = uVar5;
      puVar9 = (uint *)(*(longlong *)(param_1 + 0x18) + lVar10);
      uVar4 = *(undefined8 *)(lVar11 + 0x30);
      uVar5 = *(undefined8 *)(lVar11 + 0x38);
      uVar6 = *(undefined8 *)(lVar11 + 0x40);
      uVar7 = *(undefined8 *)(lVar11 + 0x48);
      do {
        LOCK();
        uVar2 = *puVar9;
        *puVar9 = *puVar9 | 1;
        UNLOCK();
      } while ((uVar2 & 1) != 0);
      local_68 = (uint)uVar6;
      uStack_64 = (uint)((ulonglong)uVar6 >> 0x20);
      uStack_60 = (uint)uVar7;
      uStack_5c = (uint)((ulonglong)uVar7 >> 0x20);
      local_58 = (uint)uVar4;
      uStack_54 = (uint)((ulonglong)uVar4 >> 0x20);
      uStack_50 = (uint)uVar5;
      uStack_4c = (uint)((ulonglong)uVar5 >> 0x20);
      puVar9[1] = local_68;
      puVar9[2] = uStack_64;
      puVar9[3] = uStack_60;
      puVar9[4] = uStack_5c;
      puVar9[5] = local_58;
      puVar9[6] = uStack_54;
      puVar9[7] = uStack_50;
      puVar9[8] = uStack_4c;
      *puVar9 = 0;
      if (bVar8) {
        FUN_18035e730(param_1,(longlong)(ulonglong)(uint)((int)puVar9 - *(int *)(param_1 + 0x18)) >>
                              8 & 0xff);
      }
      cVar12 = cVar12 + '\x01';
    } while (cVar12 < *(char *)(param_1 + 0x20));
  }
  return;
}




/* FUN_18035ac20 @ 0x18035ac20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18035ac20(longlong param_1)

{
  uint uVar1;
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
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  bool bVar17;
  float *pfVar18;
  uint *puVar19;
  longlong lVar20;
  int iVar21;
  uint *puVar22;
  undefined1 auStack_128 [32];
  float local_108;
  float fStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  uint uStack_9c;
  undefined1 local_98 [16];
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  uint uStack_5c;
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  if ((*(longlong *)(param_1 + 0x10) == 0) ||
     (*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20) == 0)) {
    bVar17 = false;
  }
  else {
    bVar17 = true;
  }
  iVar21 = 0;
  if ('\0' < *(char *)(param_1 + 0x20)) {
    lVar20 = 0;
    do {
      puVar22 = (uint *)(lVar20 * 0x100 + *(longlong *)(param_1 + 0x18));
      if ((char)puVar22[0x28] < '\0') {
        uVar13 = *(undefined8 *)(puVar22 + 0xc);
        uVar14 = *(undefined8 *)(puVar22 + 0xe);
        uVar15 = *(undefined8 *)(puVar22 + 0x10);
        uVar16 = *(undefined8 *)(puVar22 + 0x12);
        do {
          LOCK();
          uVar1 = *puVar22;
          *puVar22 = *puVar22 | 1;
          UNLOCK();
        } while ((uVar1 & 1) != 0);
        local_d8._0_4_ = (uint)uVar13;
        local_d8._4_4_ = (uint)((ulonglong)uVar13 >> 0x20);
        uStack_d0._0_4_ = (uint)uVar14;
        uStack_d0._4_4_ = (uint)((ulonglong)uVar14 >> 0x20);
        local_c8._0_4_ = (uint)uVar15;
        local_c8._4_4_ = (uint)((ulonglong)uVar15 >> 0x20);
        uStack_c0._0_4_ = (uint)uVar16;
        uStack_c0._4_4_ = (uint)((ulonglong)uVar16 >> 0x20);
        puVar22[1] = (uint)local_d8;
        puVar22[2] = local_d8._4_4_;
        puVar22[3] = (uint)uStack_d0;
        puVar22[4] = uStack_d0._4_4_;
        puVar22[5] = (uint)local_c8;
        puVar22[6] = local_c8._4_4_;
        puVar22[7] = (uint)uStack_c0;
        puVar22[8] = uStack_c0._4_4_;
        local_d8 = uVar13;
        uStack_d0 = uVar14;
        local_c8 = uVar15;
        uStack_c0 = uVar16;
      }
      else {
        puVar19 = (uint *)((longlong)(char)puVar22[0x28] * 0x100 + *(longlong *)(param_1 + 0x18));
        do {
          LOCK();
          uVar1 = *puVar19;
          *puVar19 = *puVar19 | 1;
          UNLOCK();
        } while ((uVar1 & 1) != 0);
        fVar2 = (float)puVar19[1];
        fVar3 = (float)puVar19[2];
        fVar4 = (float)puVar19[3];
        fVar5 = (float)puVar19[4];
        fVar6 = (float)puVar19[5];
        fVar7 = (float)puVar19[6];
        fVar8 = (float)puVar19[7];
        uStack_9c = puVar19[8];
        *puVar19 = 0;
        local_b8 = fVar2;
        fStack_b4 = fVar3;
        fStack_b0 = fVar4;
        fStack_ac = fVar5;
        local_a8 = fVar6;
        fStack_a4 = fVar7;
        fStack_a0 = fVar8;
        local_78 = fVar2;
        fStack_74 = fVar3;
        fStack_70 = fVar4;
        fStack_6c = fVar5;
        local_68 = fVar6;
        fStack_64 = fVar7;
        fStack_60 = fVar8;
        uStack_5c = uStack_9c;
        pfVar18 = (float *)FUN_1801f0cb0(&local_b8,local_98,puVar22 + 0x10);
        fVar9 = (float)puVar22[0xc];
        fVar10 = (float)puVar22[0xd];
        fVar11 = (float)puVar22[0xe];
        fVar12 = (float)puVar22[0xf];
        local_108 = fVar6 + *pfVar18;
        fStack_104 = fVar7 + pfVar18[1];
        fStack_100 = fVar8 + pfVar18[2];
        fStack_f4 = fVar4 * fVar12 * _DAT_180b28a30 + fVar2 * fVar10 * _DAT_180b28a30 +
                    (fVar9 * fVar3 - fVar5 * fVar11);
        fStack_f0 = fVar5 * fVar10 * _UNK_180b28a34 + fVar2 * fVar11 * _UNK_180b28a34 +
                    (fVar9 * fVar4 - fVar3 * fVar12);
        fStack_ec = fVar3 * fVar11 * _UNK_180b28a38 + fVar2 * fVar12 * _UNK_180b28a38 +
                    (fVar9 * fVar5 - fVar4 * fVar10);
        local_f8 = fVar5 * fVar12 * _UNK_180b28a3c + fVar4 * fVar11 * _UNK_180b28a3c +
                   (fVar9 * fVar2 - fVar3 * fVar10);
        uStack_dc = 0x7f7fffff;
        uStack_fc = 0x7f7fffff;
        do {
          LOCK();
          uVar1 = *puVar22;
          *puVar22 = *puVar22 | 1;
          UNLOCK();
        } while ((uVar1 & 1) != 0);
        puVar22[1] = (uint)local_f8;
        puVar22[2] = (uint)fStack_f4;
        puVar22[3] = (uint)fStack_f0;
        puVar22[4] = (uint)fStack_ec;
        puVar22[5] = (uint)local_108;
        puVar22[6] = (uint)fStack_104;
        puVar22[7] = (uint)fStack_100;
        puVar22[8] = 0x7f7fffff;
        local_e8 = local_108;
        fStack_e4 = fStack_104;
        fStack_e0 = fStack_100;
        local_88 = local_f8;
        fStack_84 = fStack_f4;
        fStack_80 = fStack_f0;
        fStack_7c = fStack_ec;
      }
      *puVar22 = 0;
      if (bVar17) {
        FUN_18035e730(param_1,(longlong)(ulonglong)(uint)((int)puVar22 - *(int *)(param_1 + 0x18))
                              >> 8);
      }
      iVar21 = iVar21 + 1;
      lVar20 = lVar20 + 1;
    } while (iVar21 < *(char *)(param_1 + 0x20));
  }
  return;
}




/* FUN_18035aeb0 @ 0x18035aeb0 */

void FUN_18035aeb0(undefined8 param_1,undefined1 param_2,longlong *param_3)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*param_3 + 0x168))(param_3);
  FUN_18035af00(param_1,param_2,param_3,uVar1);
  return;
}




/* FUN_18035af00 @ 0x18035af00 */

void FUN_18035af00(longlong param_1,char param_2,longlong *param_3,undefined8 param_4)

{
  short *psVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  longlong *plVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  if (param_3 != (longlong *)0x0) {
    (**(code **)(*param_3 + 0x28))(param_3);
  }
  iVar4 = (**(code **)(*param_3 + 0xa0))(param_3);
  if (iVar4 == 0) {
    cVar3 = FUN_1802c45a0();
    if (cVar3 != '\0') {
      uVar7 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3,uVar7);
      plVar6 = (longlong *)FUN_18036bd00(uVar7,param_3,0);
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x28))(plVar6);
      }
      (**(code **)(*param_3 + 0x38))(param_3);
      param_3 = plVar6;
    }
  }
  else {
    (**(code **)(*param_3 + 0xa0))(param_3);
  }
  lVar2 = *(longlong *)(param_1 + 0x18);
  (**(code **)(*param_3 + 0x158))(param_3,param_4);
  (**(code **)(*param_3 + 0x1f0))(param_3,*(undefined8 *)(param_1 + 0x10));
  FUN_180357d80((longlong)param_2 * 0x100 + lVar2,param_3,param_1);
  *(ushort *)(param_1 + 0xa8) = *(ushort *)(param_1 + 0xa8) | 0x40;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    uVar5 = *(uint *)(*(longlong *)(param_1 + 0x10) + 0x2d4);
    (**(code **)(*param_3 + 0xf0))
              (param_3,CONCAT31((uint3)(uVar5 >> 0x1e),~(byte)(uVar5 >> 0x16)) & 0xffffff01);
    uVar5 = *(uint *)(*(longlong *)(param_1 + 0x10) + 0x2ec) >> 2;
    uVar7 = 0x31;
    if ((uVar5 & 1) != 0) {
      uVar7 = 1;
    }
    if (((uVar5 & 1) == 0) && ((*(byte *)(*(longlong *)(param_1 + 0x10) + 0x148) & 0x18) != 0)) {
      uVar7 = 0x21;
    }
    (**(code **)(*param_3 + 0x138))(param_3,uVar7);
    lVar2 = *(longlong *)(param_1 + 0x10);
    psVar1 = (short *)(lVar2 + 0x2d8);
    *psVar1 = *psVar1 + 1;
    if (*(longlong *)(lVar2 + 0x170) != 0) {
      FUN_18034ba20();
    }
    if (*(float *)(param_1 + 0x3c) < 0.0) {
      *(undefined4 *)(param_1 + 0x34) = 0x3dcccccd;
    }
    else {
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x3c) + DAT_180b267dc;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00018035b0b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_3 + 0x38))(param_3);
  return;
}




/* FUN_18035b0c0 @ 0x18035b0c0 */

void FUN_18035b0c0(longlong param_1,longlong *param_2)

{
  short *psVar1;
  uint uVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  longlong *plVar6;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  undefined8 uVar7;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar7 = 0xfffffffffffffffe;
  local_res8 = param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  iVar5 = (**(code **)(*param_2 + 0xa0))(param_2);
  plVar6 = param_2;
  if (iVar5 == 0) {
    cVar4 = FUN_1802c45a0(param_2);
    if (cVar4 != '\0') {
      uVar7 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3,uVar7);
      plVar6 = (longlong *)FUN_18036bd00(uVar7,param_2,1);
      local_res18 = plVar6;
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x28))(plVar6);
      }
      plVar6[5] = *(longlong *)(param_1 + 0x10);
      if ((longlong *)plVar6[9] != (longlong *)0x0) {
        (**(code **)(*(longlong *)plVar6[9] + 0x1f0))();
      }
      local_res10 = plVar6;
      (**(code **)(*plVar6 + 0x28))(plVar6);
      local_res8 = plVar6;
      local_res10 = param_2;
      (**(code **)(*param_2 + 0x38))(param_2);
      (**(code **)(*plVar6 + 0x38))(plVar6);
    }
  }
  else if (iVar5 == 3) {
    *(undefined1 *)((longlong)param_2 + 0x43) = 1;
  }
  (**(code **)(*plVar6 + 0x1f0))(plVar6,*(undefined8 *)(param_1 + 0x10));
  vector_push_back_pointer_addref(param_1 + 0x1e8,&local_res8);
  plVar6 = local_res8;
  cVar4 = (**(code **)(*local_res8 + 0xa8))(local_res8);
  if (cVar4 != '\0') {
    vector_push_back_pointer_addref(param_1 + 0x208,&local_res8);
    plVar6 = local_res8;
  }
  if (*(longlong *)(param_1 + 0x10) != 0) {
    uVar2 = *(uint *)(*(longlong *)(param_1 + 0x10) + 0x2d4);
    (**(code **)(*plVar6 + 0xf0))
              (plVar6,CONCAT31((uint3)(uVar2 >> 0x1e),~(byte)(uVar2 >> 0x16)) & 0xffffff01);
    lVar3 = *(longlong *)(param_1 + 0x10);
    psVar1 = (short *)(lVar3 + 0x2d8);
    *psVar1 = *psVar1 + 1;
    if (*(longlong *)(lVar3 + 0x170) != 0) {
      FUN_18034ba20();
    }
  }
  *(ushort *)(param_1 + 0xa8) = *(ushort *)(param_1 + 0xa8) | 0x40;
  if (*(float *)(param_1 + 0x3c) < 0.0) {
    *(undefined4 *)(param_1 + 0x34) = 0x3dcccccd;
  }
  else {
    *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x3c) + DAT_180b267dc;
  }
  uStack_28 = (undefined4)param_1;
  uStack_24 = (undefined4)((ulonglong)param_1 >> 0x20);
  *(undefined4 *)(plVar6 + 2) = 1;
  *(undefined4 *)((longlong)plVar6 + 0x14) = uStack_2c;
  *(undefined4 *)(plVar6 + 3) = uStack_28;
  *(undefined4 *)((longlong)plVar6 + 0x1c) = uStack_24;
  plVar6[4] = 0;
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20) != 0)) {
    FUN_1802936e0(plVar6);
  }
                    /* WARNING: Could not recover jumptable at 0x00018035b2ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar6 + 0x38))(plVar6);
  return;
}




/* FUN_18035b2c0 @ 0x18035b2c0 */

void FUN_18035b2c0(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18035b0c0(param_1,*param_2,param_3,param_4,0xfffffffffffffffe);
  if ((longlong *)*param_2 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018035b2ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)*param_2 + 0x38))();
    return;
  }
  return;
}




/* FUN_18035b300 @ 0x18035b300 */

void FUN_18035b300(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  
  plVar4 = (longlong *)(param_1 + 0x1e8);
  iVar3 = 0;
  if (*(longlong *)(param_1 + 0x1f0) - *plVar4 >> 3 != 0) {
    lVar5 = 0;
    do {
      (**(code **)(**(longlong **)(lVar5 + *plVar4) + 0x1f0))(*(longlong **)(lVar5 + *plVar4),0);
      lVar5 = lVar5 + 8;
      iVar3 = iVar3 + 1;
    } while ((ulonglong)(longlong)iVar3 < (ulonglong)(*(longlong *)(param_1 + 0x1f0) - *plVar4 >> 3)
            );
  }
  vector_clear_pointers(plVar4);
  vector_clear_pointers(param_1 + 0x208);
  iVar3 = 0;
  if ('\0' < *(char *)(param_1 + 0x20)) {
    lVar5 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x18);
      iVar7 = 0;
      plVar4 = *(longlong **)(lVar5 + 0xb8 + lVar1);
      plVar2 = *(longlong **)(lVar5 + 0xb0 + lVar1);
      if (0 < (int)((longlong)plVar4 - (longlong)plVar2 >> 3)) {
        lVar6 = 0;
        do {
          plVar4 = *(longlong **)(lVar6 + *(longlong *)(lVar5 + 0xb0 + lVar1));
          (**(code **)(*plVar4 + 0x1f0))(plVar4,0);
          plVar4 = *(longlong **)(lVar5 + 0xb8 + lVar1);
          lVar6 = lVar6 + 8;
          plVar2 = *(longlong **)(lVar5 + 0xb0 + lVar1);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)((longlong)plVar4 - (longlong)plVar2 >> 3));
      }
      if (plVar2 != plVar4) {
        do {
          if ((longlong *)*plVar2 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar2 + 0x38))();
          }
          plVar2 = plVar2 + 1;
        } while (plVar2 != plVar4);
        plVar2 = *(longlong **)(lVar5 + 0xb0 + lVar1);
      }
      *(longlong **)(lVar5 + 0xb8 + lVar1) = plVar2;
      plVar4 = *(longlong **)(lVar5 + 0xd8 + lVar1);
      plVar2 = *(longlong **)(lVar5 + 0xd0 + lVar1);
      if (plVar2 != plVar4) {
        do {
          if ((longlong *)*plVar2 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar2 + 0x38))();
          }
          plVar2 = plVar2 + 1;
        } while (plVar2 != plVar4);
        plVar2 = *(longlong **)(lVar5 + 0xd0 + lVar1);
      }
      *(longlong **)(lVar5 + 0xd8 + lVar1) = plVar2;
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 0x100;
    } while (iVar3 < *(char *)(param_1 + 0x20));
  }
  FUN_18035b500(param_1);
  if (*(float *)(param_1 + 0x3c) < 0.0) {
    *(undefined4 *)(param_1 + 0x34) = DAT_180b26a2c;
    return;
  }
  *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x3c) + DAT_180b267dc;
  return;
}




/* FUN_18035b500 @ 0x18035b500 */

void FUN_18035b500(longlong param_1)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *(longlong *)(param_1 + 0xd0);
  if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x1000) != 0)) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20) != 0) {
      FUN_18035e390(param_1);
      return;
    }
    *(undefined8 *)(lVar1 + 0x1000) = 0;
    fVar2 = DAT_180b26a2c;
    if (0.0 <= *(float *)(param_1 + 0x3c)) {
      fVar2 = *(float *)(param_1 + 0x3c) + DAT_180b267dc;
    }
    *(float *)(param_1 + 0x34) = fVar2;
    if ((*(longlong *)(param_1 + 0x10) != 0) &&
       (lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20), lVar1 != 0)) {
      mutex_vector_remove(lVar1,param_1);
    }
    *(undefined2 *)(param_1 + 0x40) = 0;
    if ((*(longlong *)(param_1 + 0x170) != 0) || (*(longlong *)(param_1 + 0x178) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00018035b5b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x178))(*(longlong *)(param_1 + 0x170),param_1);
      return;
    }
  }
  return;
}




/* FUN_18035b5d0 @ 0x18035b5d0 */

void FUN_18035b5d0(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_18035b720(param_1,*param_2,param_3,param_4,0xfffffffffffffffe);
  FUN_18035ba10(param_1,*param_2,uVar1);
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




/* FUN_18035b620 @ 0x18035b620 */

longlong * FUN_18035b620(longlong param_1,longlong *param_2,int param_3,int param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar8;
  ulonglong uVar7;
  
  uVar5 = 0;
  *param_2 = 0;
  lVar4 = *(longlong *)(param_1 + 0x1e8);
  uVar7 = uVar5;
  uVar8 = uVar5;
  if (*(longlong *)(param_1 + 0x1f0) - lVar4 >> 3 != 0) {
    do {
      iVar3 = (**(code **)(**(longlong **)(uVar8 + lVar4) + 0xa0))();
      if (iVar3 == param_3) {
        if (param_4 == (int)uVar5) {
          plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x1e8) + (longlong)(int)uVar7 * 8);
          if (plVar1 != (longlong *)0x0) {
            (**(code **)(*plVar1 + 0x28))(plVar1);
          }
          plVar2 = (longlong *)*param_2;
          *param_2 = (longlong)plVar1;
          if (plVar2 == (longlong *)0x0) {
            return param_2;
          }
          (**(code **)(*plVar2 + 0x38))();
          return param_2;
        }
        uVar5 = (ulonglong)((int)uVar5 + 1);
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      uVar8 = uVar8 + 8;
      lVar4 = *(longlong *)(param_1 + 0x1e8);
    } while ((ulonglong)(longlong)(int)uVar6 <
             (ulonglong)(*(longlong *)(param_1 + 0x1f0) - lVar4 >> 3));
  }
  return param_2;
}




/* FUN_18035b720 @ 0x18035b720 */

char FUN_18035b720(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  char cVar5;
  longlong lVar6;
  
  cVar5 = '\0';
  if ('\0' < *(char *)(param_1 + 0x20)) {
    lVar3 = *(longlong *)(param_1 + 0x18);
    do {
      lVar6 = (longlong)cVar5 * 0x100;
      plVar1 = *(longlong **)(lVar6 + 0xb8 + lVar3);
      plVar4 = *(longlong **)(lVar6 + 0xb0 + lVar3);
      if (plVar4 != plVar1) {
        while ((longlong *)*plVar4 != param_2) {
          iVar2 = (**(code **)(*(longlong *)*plVar4 + 0xa0))();
          if (((iVar2 == 3) && (*(longlong **)(*plVar4 + 0x48) == param_2)) ||
             (plVar4 = plVar4 + 1, plVar4 == plVar1)) break;
        }
      }
      lVar3 = *(longlong *)(param_1 + 0x18);
      if (plVar4 != *(longlong **)(lVar6 + 0xb8 + lVar3)) {
        return cVar5;
      }
      cVar5 = cVar5 + '\x01';
    } while (cVar5 < *(char *)(param_1 + 0x20));
  }
  return -1;
}




/* FUN_18035b7d0 @ 0x18035b7d0 */

void FUN_18035b7d0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  iVar1 = 0;
  if (*(longlong *)(param_1 + 0x1f0) - *(longlong *)(param_1 + 0x1e8) >> 3 != 0) {
    lVar3 = 0;
    do {
      FUN_1802936e0(*(undefined8 *)(*(longlong *)(param_1 + 0x1e8) + lVar3),param_2);
      lVar3 = lVar3 + 8;
      iVar1 = iVar1 + 1;
    } while ((ulonglong)(longlong)iVar1 <
             (ulonglong)(*(longlong *)(param_1 + 0x1f0) - *(longlong *)(param_1 + 0x1e8) >> 3));
  }
  cVar4 = '\0';
  if ('\0' < *(char *)(param_1 + 0x20)) {
    do {
      iVar1 = 0;
      lVar3 = (longlong)cVar4 * 0x100;
      if (*(longlong *)(*(longlong *)(param_1 + 0x18) + 0xb8 + lVar3) -
          *(longlong *)(*(longlong *)(param_1 + 0x18) + 0xb0 + lVar3) >> 3 != 0) {
        lVar2 = 0;
        do {
          FUN_1802936e0(*(undefined8 *)
                         (*(longlong *)(*(longlong *)(param_1 + 0x18) + 0xb0 + lVar3) + lVar2),
                        param_2);
          lVar2 = lVar2 + 8;
          iVar1 = iVar1 + 1;
        } while ((ulonglong)(longlong)iVar1 <
                 (ulonglong)
                 (*(longlong *)(*(longlong *)(param_1 + 0x18) + 0xb8 + lVar3) -
                  *(longlong *)(*(longlong *)(param_1 + 0x18) + 0xb0 + lVar3) >> 3));
      }
      cVar4 = cVar4 + '\x01';
    } while (cVar4 < *(char *)(param_1 + 0x20));
  }
  return;
}




/* FUN_18035b8f0 @ 0x18035b8f0 */

void FUN_18035b8f0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  iVar1 = 0;
  if (*(longlong *)(param_1 + 0x1f0) - *(longlong *)(param_1 + 0x1e8) >> 3 != 0) {
    lVar3 = 0;
    do {
      FUN_1802937a0(*(undefined8 *)(*(longlong *)(param_1 + 0x1e8) + lVar3),param_2);
      lVar3 = lVar3 + 8;
      iVar1 = iVar1 + 1;
    } while ((ulonglong)(longlong)iVar1 <
             (ulonglong)(*(longlong *)(param_1 + 0x1f0) - *(longlong *)(param_1 + 0x1e8) >> 3));
  }
  cVar4 = '\0';
  if ('\0' < *(char *)(param_1 + 0x20)) {
    do {
      iVar1 = 0;
      lVar3 = (longlong)cVar4 * 0x100;
      if (*(longlong *)(*(longlong *)(param_1 + 0x18) + 0xb8 + lVar3) -
          *(longlong *)(*(longlong *)(param_1 + 0x18) + 0xb0 + lVar3) >> 3 != 0) {
        lVar2 = 0;
        do {
          FUN_1802937a0(*(undefined8 *)
                         (*(longlong *)(*(longlong *)(param_1 + 0x18) + 0xb0 + lVar3) + lVar2),
                        param_2);
          lVar2 = lVar2 + 8;
          iVar1 = iVar1 + 1;
        } while ((ulonglong)(longlong)iVar1 <
                 (ulonglong)
                 (*(longlong *)(*(longlong *)(param_1 + 0x18) + 0xb8 + lVar3) -
                  *(longlong *)(*(longlong *)(param_1 + 0x18) + 0xb0 + lVar3) >> 3));
      }
      cVar4 = cVar4 + '\x01';
    } while (cVar4 < *(char *)(param_1 + 0x20));
  }
  return;
}




/* FUN_18035ba10 @ 0x18035ba10 */

void FUN_18035ba10(longlong param_1,longlong *param_2,char param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *local_res10 [2];
  longlong **local_res20;
  undefined8 uVar3;
  undefined4 uStack_2c;
  
  if (param_2 != (longlong *)0x0) {
    uVar3 = 0xfffffffffffffffe;
    if (param_3 == -1) {
      plVar1 = (longlong *)
               FUN_180351ea0(*(undefined8 *)(param_1 + 0x1e8),*(undefined8 *)(param_1 + 0x1f0),
                             param_2,param_4,0xfffffffffffffffe);
      if (plVar1 != *(longlong **)(param_1 + 0x1f0)) {
        param_2 = (longlong *)*plVar1;
        (**(code **)(*param_2 + 0x1f0))(param_2,0);
        if ((*(longlong *)(param_1 + 0x10) != 0) &&
           (*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20) != 0)) {
          FUN_1802937a0(param_2);
        }
        *(undefined4 *)(param_2 + 2) = 4;
        *(undefined4 *)((longlong)param_2 + 0x14) = uStack_2c;
        *(undefined4 *)(param_2 + 3) = 0;
        *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
        param_2[4] = 0;
        vector_erase_pointer_at(param_1 + 0x1e8,plVar1);
      }
      lVar2 = FUN_180351ea0(*(undefined8 *)(param_1 + 0x208),*(undefined8 *)(param_1 + 0x210),
                            param_2,param_4,uVar3);
      if (lVar2 != *(longlong *)(param_1 + 0x210)) {
        vector_erase_pointer_at(param_1 + 0x208,lVar2);
      }
    }
    else {
      lVar2 = *(longlong *)(param_1 + 0x18);
      local_res20 = local_res10;
      local_res10[0] = param_2;
      (**(code **)(*param_2 + 0x28))(param_2);
      FUN_1803585d0((longlong)param_3 * 0x100 + lVar2,local_res10,param_1);
    }
    if (0.0 <= *(float *)(param_1 + 0x3c)) {
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x3c) + DAT_180b267dc;
      return;
    }
    *(undefined4 *)(param_1 + 0x34) = 0x3dcccccd;
  }
  return;
}




/* FUN_18035bb70 @ 0x18035bb70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18035bb70(longlong param_1,float *param_2,undefined1 param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  longlong *plVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float *pfVar23;
  longlong lVar24;
  uint *puVar25;
  int iVar26;
  uint *puVar27;
  char cVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auStack_4f8 [32];
  float local_4d8;
  float local_4d4;
  float local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  float fStack_4c0;
  float fStack_4bc;
  undefined4 uStack_4b8;
  float local_4b4;
  float local_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  float local_488;
  float fStack_484;
  float fStack_480;
  float fStack_47c;
  float local_478;
  float fStack_474;
  float fStack_470;
  float fStack_46c;
  float local_468;
  float local_464;
  float local_460;
  float local_45c;
  float local_458;
  float local_454;
  float local_450;
  undefined1 local_448 [8];
  float fStack_440;
  float fStack_43c;
  float local_438;
  float fStack_434;
  float fStack_430;
  undefined4 uStack_42c;
  float local_428;
  float fStack_424;
  float fStack_420;
  undefined4 uStack_41c;
  float local_418;
  float fStack_414;
  float fStack_410;
  undefined4 uStack_40c;
  undefined8 local_408;
  undefined8 uStack_400;
  float local_3f8;
  float fStack_3f4;
  float fStack_3f0;
  undefined4 uStack_3ec;
  float local_3e8;
  float fStack_3e4;
  float fStack_3e0;
  undefined4 uStack_3dc;
  float local_3d8;
  float fStack_3d4;
  float fStack_3d0;
  undefined4 uStack_3cc;
  float local_3c8;
  float fStack_3c4;
  float fStack_3c0;
  undefined4 uStack_3bc;
  float local_3b8;
  float fStack_3b4;
  float fStack_3b0;
  undefined4 uStack_3ac;
  float local_3a8;
  float fStack_3a4;
  float fStack_3a0;
  undefined4 uStack_39c;
  float local_398;
  float fStack_394;
  float fStack_390;
  undefined4 uStack_38c;
  float local_388;
  float fStack_384;
  float fStack_380;
  undefined4 uStack_37c;
  undefined1 local_378 [8];
  float fStack_370;
  float fStack_36c;
  float local_368;
  float fStack_364;
  float fStack_360;
  undefined4 uStack_35c;
  float local_358;
  float fStack_354;
  float fStack_350;
  undefined4 uStack_34c;
  float local_348;
  float fStack_344;
  float fStack_340;
  undefined4 uStack_33c;
  float local_338;
  float fStack_334;
  float fStack_330;
  uint uStack_32c;
  float local_328;
  float fStack_324;
  float fStack_320;
  float fStack_31c;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  uint local_2f8;
  uint uStack_2f4;
  uint uStack_2f0;
  uint uStack_2ec;
  uint local_2e8;
  uint uStack_2e4;
  uint uStack_2e0;
  uint uStack_2dc;
  float local_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float local_2c8;
  float fStack_2c4;
  float fStack_2c0;
  undefined4 uStack_2bc;
  float local_2b8;
  float fStack_2b4;
  float fStack_2b0;
  undefined4 uStack_2ac;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  float local_298;
  float fStack_294;
  float fStack_290;
  undefined4 uStack_28c;
  float local_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float local_258;
  float fStack_254;
  float fStack_250;
  uint uStack_24c;
  undefined1 local_248 [16];
  float local_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  undefined8 local_228;
  undefined8 uStack_220;
  float local_218;
  float fStack_214;
  float fStack_210;
  uint uStack_20c;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  uint uStack_1ac;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  float local_178;
  float fStack_174;
  float fStack_170;
  uint uStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  uint uStack_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  uint uStack_ec;
  ulonglong local_e8;
  
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_4f8;
  local_4d8 = param_2[1];
  local_4d4 = *param_2;
  fVar31 = param_2[2];
  fVar29 = DAT_180b26e1c / (local_4d4 * local_4d4 + local_4d8 * local_4d8 + fVar31 * fVar31);
  if ((fVar29 < DAT_180b26e0c) || (DAT_180b26e24 <= fVar29)) {
    local_378._4_4_ = param_2[0xd];
    fStack_370 = param_2[0xe];
    fStack_46c = param_2[0xf];
    fVar29 = SQRT(fVar29);
    local_4c4 = fVar29 * param_2[8];
    fStack_4c0 = fVar29 * param_2[9];
    fStack_4bc = fVar29 * param_2[10];
    local_498 = CONCAT44(fVar29 * param_2[5],fVar29 * param_2[4]);
    uStack_490 = CONCAT44(0x7f7fffff,fVar29 * param_2[6]);
    local_4d4 = local_4d4 * fVar29;
    local_4d8 = local_4d8 * fVar29;
    fStack_470 = fStack_370 * fVar29;
    local_478 = param_2[0xc] * fVar29;
    fStack_474 = (float)local_378._4_4_ * fVar29;
    uStack_4b8 = 0x7f7fffff;
    fStack_47c = 3.4028235e+38;
    local_4a8 = CONCAT44(local_4d8,local_4d4);
    uStack_4a0 = CONCAT44(0x7f7fffff,fVar31 * fVar29);
    _local_448 = ZEXT416((uint)(fVar31 * fVar29));
    local_488 = local_4c4;
    fStack_484 = fStack_4c0;
    fStack_480 = fStack_4bc;
  }
  else {
    local_4d4 = *param_2;
    local_4d8 = param_2[1];
    local_4a8 = *(undefined8 *)param_2;
    local_448._4_4_ = param_2[2];
    uStack_4a0 = *(undefined8 *)(param_2 + 2);
    local_498 = *(undefined8 *)(param_2 + 4);
    uStack_490 = *(undefined8 *)(param_2 + 6);
    local_488 = param_2[8];
    fStack_484 = param_2[9];
    fStack_480 = param_2[10];
    fStack_47c = param_2[0xb];
    local_478 = param_2[0xc];
    local_378._4_4_ = param_2[0xd];
    fStack_370 = param_2[0xe];
    fStack_46c = param_2[0xf];
    local_448._0_4_ = local_448._4_4_;
    fStack_440 = (float)local_448._4_4_;
    fStack_43c = (float)local_448._4_4_;
    fVar29 = DAT_180b26e1c;
    fStack_474 = (float)local_378._4_4_;
    fStack_470 = fStack_370;
  }
  local_378._0_4_ = local_478;
  fStack_36c = fStack_46c;
  *(undefined4 *)(param_1 + 0x238) = *(undefined4 *)(param_1 + 0x228);
  *(undefined4 *)(param_1 + 0x23c) = *(undefined4 *)(param_1 + 0x22c);
  *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(param_1 + 0x230);
  *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_1 + 0x234);
  local_4b0 = fVar29;
  FUN_18035a1e0();
  cVar28 = '\0';
  fVar31 = _DAT_180b28430;
  fVar32 = _UNK_180b28434;
  fVar33 = _UNK_180b28438;
  fVar34 = _UNK_180b2843c;
  if ('\0' < *(char *)(param_1 + 0x20)) {
    while( true ) {
      puVar27 = (uint *)((longlong)cVar28 * 0x100 + *(longlong *)(param_1 + 0x18));
      local_328 = (float)puVar27[0xc];
      fStack_324 = (float)puVar27[0xd];
      fStack_320 = (float)puVar27[0xe];
      fStack_31c = (float)puVar27[0xf];
      cVar3 = (char)puVar27[0x28];
      iVar26 = (int)puVar27;
      if (*(undefined8 **)(puVar27 + 0x3c) == (undefined8 *)0x0) {
        lVar24 = (longlong)cVar28 * 0x1b0 + *(longlong *)(*(longlong *)(param_1 + 0x248) + 0x140);
        uVar1 = *(uint *)(lVar24 + 0x90);
        uVar5 = *(uint *)(lVar24 + 0x94);
        uVar6 = *(uint *)(lVar24 + 0x98);
        uVar7 = *(uint *)(lVar24 + 0x9c);
        uVar8 = *(uint *)(lVar24 + 0x80);
        uVar9 = *(uint *)(lVar24 + 0x84);
        uVar10 = *(uint *)(lVar24 + 0x88);
        uVar11 = *(uint *)(lVar24 + 0x8c);
        puVar27[0xc] = uVar1;
        puVar27[0xd] = uVar5;
        puVar27[0xe] = uVar6;
        puVar27[0xf] = uVar7;
        puVar27[0x10] = uVar8;
        puVar27[0x11] = uVar9;
        puVar27[0x12] = uVar10;
        puVar27[0x13] = uVar11;
        if (cVar3 == -1) {
          do {
            LOCK();
            uVar2 = *puVar27;
            *puVar27 = *puVar27 | 1;
            UNLOCK();
          } while ((uVar2 & 1) != 0);
          puVar27[1] = uVar1;
          puVar27[2] = uVar5;
          puVar27[3] = uVar6;
          puVar27[4] = uVar7;
          puVar27[5] = uVar8;
          puVar27[6] = uVar9;
          puVar27[7] = uVar10;
          puVar27[8] = uVar11;
          *puVar27 = 0;
          local_2f8 = uVar1;
          uStack_2f4 = uVar5;
          uStack_2f0 = uVar6;
          uStack_2ec = uVar7;
          local_2e8 = uVar8;
          uStack_2e4 = uVar9;
          uStack_2e0 = uVar10;
          uStack_2dc = uVar11;
          FUN_18035e730(param_1,(longlong)(ulonglong)(uint)(iVar26 - *(int *)(param_1 + 0x18)) >> 8)
          ;
          do {
            LOCK();
            uVar1 = *puVar27;
            *puVar27 = *puVar27 | 1;
            UNLOCK();
          } while ((uVar1 & 1) != 0);
          local_1c8 = *(undefined8 *)(puVar27 + 1);
          uStack_1c0 = *(undefined8 *)(puVar27 + 3);
          local_1b8 = (float)puVar27[5];
          fStack_1b4 = (float)puVar27[6];
          fStack_1b0 = (float)puVar27[7];
          uStack_1ac = puVar27[8];
          *puVar27 = 0;
          local_398 = local_1b8 - (float)puVar27[0x10];
          fStack_394 = fStack_1b4 - (float)puVar27[0x11];
          fStack_390 = fStack_1b0 - (float)puVar27[0x12];
          uStack_38c = 0x7f7fffff;
          *(float *)(param_1 + 0x228) = local_398;
          *(float *)(param_1 + 0x22c) = fStack_394;
          *(float *)(param_1 + 0x230) = fStack_390;
          *(undefined4 *)(param_1 + 0x234) = 0x7f7fffff;
          local_108 = local_1c8;
          uStack_100 = uStack_1c0;
          local_f8 = local_1b8;
          fStack_f4 = fStack_1b4;
          fStack_f0 = fStack_1b0;
          uStack_ec = uStack_1ac;
        }
        else {
          puVar25 = (uint *)((longlong)cVar3 * 0x100 + *(longlong *)(param_1 + 0x18));
          do {
            LOCK();
            uVar1 = *puVar25;
            *puVar25 = *puVar25 | 1;
            UNLOCK();
          } while ((uVar1 & 1) != 0);
          fVar29 = (float)puVar25[1];
          fVar30 = (float)puVar25[2];
          fVar12 = (float)puVar25[3];
          fVar13 = (float)puVar25[4];
          fVar14 = (float)puVar25[5];
          fVar15 = (float)puVar25[6];
          fVar16 = (float)puVar25[7];
          uStack_24c = puVar25[8];
          *puVar25 = 0;
          local_268 = fVar29;
          fStack_264 = fVar30;
          fStack_260 = fVar12;
          fStack_25c = fVar13;
          local_258 = fVar14;
          fStack_254 = fVar15;
          fStack_250 = fVar16;
          local_128 = fVar29;
          fStack_124 = fVar30;
          fStack_120 = fVar12;
          fStack_11c = fVar13;
          local_118 = fVar14;
          fStack_114 = fVar15;
          fStack_110 = fVar16;
          uStack_10c = uStack_24c;
          pfVar23 = (float *)FUN_1801f0cb0(&local_268,local_248,puVar27 + 0x10);
          fVar17 = (float)puVar27[0xc];
          fVar18 = (float)puVar27[0xd];
          fVar19 = (float)puVar27[0xe];
          fVar20 = (float)puVar27[0xf];
          local_388 = fVar14 + *pfVar23;
          fStack_384 = fVar15 + pfVar23[1];
          fStack_380 = fVar16 + pfVar23[2];
          fStack_2d4 = fVar12 * fVar20 * _DAT_180b28a30 + fVar29 * fVar18 * _DAT_180b28a30 +
                       (fVar17 * fVar30 - fVar13 * fVar19);
          fStack_2d0 = fVar13 * fVar18 * _UNK_180b28a34 + fVar29 * fVar19 * _UNK_180b28a34 +
                       (fVar17 * fVar12 - fVar30 * fVar20);
          fStack_2cc = fVar30 * fVar19 * _UNK_180b28a38 + fVar29 * fVar20 * _UNK_180b28a38 +
                       (fVar17 * fVar13 - fVar12 * fVar18);
          local_2d8 = fVar13 * fVar20 * _UNK_180b28a3c + fVar12 * fVar19 * _UNK_180b28a3c +
                      (fVar17 * fVar29 - fVar30 * fVar18);
          uStack_2bc = 0x7f7fffff;
          uStack_37c = 0x7f7fffff;
          do {
            LOCK();
            uVar1 = *puVar27;
            *puVar27 = *puVar27 | 1;
            UNLOCK();
          } while ((uVar1 & 1) != 0);
          puVar27[1] = (uint)local_2d8;
          puVar27[2] = (uint)fStack_2d4;
          puVar27[3] = (uint)fStack_2d0;
          puVar27[4] = (uint)fStack_2cc;
          puVar27[5] = (uint)local_388;
          puVar27[6] = (uint)fStack_384;
          puVar27[7] = (uint)fStack_380;
          puVar27[8] = 0x7f7fffff;
          *puVar27 = 0;
          local_2c8 = local_388;
          fStack_2c4 = fStack_384;
          fStack_2c0 = fStack_380;
          local_238 = local_2d8;
          fStack_234 = fStack_2d4;
          fStack_230 = fStack_2d0;
          fStack_22c = fStack_2cc;
          FUN_18035e730(param_1,(longlong)(ulonglong)(uint)(iVar26 - *(int *)(param_1 + 0x18)) >> 8)
          ;
        }
      }
      else {
        plVar4 = (longlong *)**(undefined8 **)(puVar27 + 0x3c);
        (**(code **)(*plVar4 + 0x148))(plVar4,&local_438);
        lVar24 = *(longlong *)(puVar27 + 0x3c);
        fVar31 = *(float *)(lVar24 + 0x78);
        fVar32 = *(float *)(lVar24 + 0x7c);
        fVar33 = *(float *)(lVar24 + 0x80);
        local_4c4 = fVar31 * local_438 + fVar32 * local_428 + fVar33 * local_418 +
                    (float)local_408 * fVar29;
        fStack_4c0 = fVar31 * fStack_434 + fVar32 * fStack_424 + fVar33 * fStack_414 +
                     local_408._4_4_ * fVar29;
        fVar34 = *(float *)(lVar24 + 0x48);
        local_4cc = fVar31 * fStack_430 + fVar32 * fStack_420 + fVar33 * fStack_410 +
                    (float)uStack_400 * fVar29;
        fVar31 = *(float *)(lVar24 + 0x50);
        uStack_2ac = 0x7f7fffff;
        uStack_4b8 = 0x7f7fffff;
        fVar29 = *(float *)(lVar24 + 0x4c);
        fVar30 = fVar34 * local_438 + fVar29 * local_428 + fVar31 * local_418;
        fVar32 = *(float *)(lVar24 + 0x58);
        local_464 = fVar34 * fStack_434 + fVar29 * fStack_424 + fVar31 * fStack_414;
        local_460 = fVar34 * fStack_430 + fVar29 * fStack_420 + fVar31 * fStack_410;
        fVar31 = *(float *)(lVar24 + 0x5c);
        fVar29 = *(float *)(lVar24 + 0x60);
        local_4b4 = fVar32 * local_438 + fVar31 * local_428 + fVar29 * local_418;
        fVar33 = *(float *)(lVar24 + 0x6c);
        local_454 = fVar32 * fStack_430 + fVar31 * fStack_420 + fVar29 * fStack_410;
        fVar34 = *(float *)(lVar24 + 0x70);
        local_458 = fVar32 * fStack_434 + fVar31 * fStack_424 + fVar29 * fStack_414;
        local_468 = *(float *)(lVar24 + 0x68);
        local_450 = local_468 * local_438 + fVar33 * local_428 + fVar34 * local_418;
        uStack_3ec = 0x7f7fffff;
        fStack_414 = local_468 * fStack_434 + fVar33 * fStack_424 + fVar34 * fStack_414;
        fStack_410 = local_468 * fStack_430 + fVar33 * fStack_420 + fVar34 * fStack_410;
        fVar32 = local_4c4 - (float)local_378._0_4_;
        fVar31 = fStack_4c0 - fStack_474;
        uStack_41c = 0x7f7fffff;
        fVar29 = local_4cc - fStack_470;
        uStack_40c = 0x7f7fffff;
        uStack_42c = 0x7f7fffff;
        local_408 = CONCAT44(fStack_4c0,local_4c4);
        uStack_400 = CONCAT44(0x7f7fffff,local_4cc);
        uStack_3dc = 0x7f7fffff;
        local_3d8 = fVar32 * local_4d4 + fVar31 * local_4d8 + fVar29 * (float)local_448._0_4_;
        local_4c8 = fVar32 * local_488 + fVar31 * fStack_484;
        fStack_3d4 = fVar32 * (float)local_498 + fVar31 * local_498._4_4_ +
                     fVar29 * (float)uStack_490;
        fStack_3d0 = local_4c8 + fVar29 * fStack_480;
        uStack_3cc = 0x7f7fffff;
        uStack_32c = 0x7f7fffff;
        local_368 = fVar30 * local_4d4 + local_464 * local_4d8 + local_460 * (float)local_448._0_4_;
        fStack_364 = fVar30 * (float)local_498 + local_464 * local_498._4_4_ +
                     local_460 * (float)uStack_490;
        local_4d0 = fVar30 * local_488 + local_464 * fStack_484 + local_460 * fStack_480;
        local_3c8 = local_4b4 * local_4d4 + local_458 * local_4d8 +
                    local_454 * (float)local_448._0_4_;
        fStack_3c4 = local_4b4 * (float)local_498 + local_458 * local_498._4_4_ +
                     local_454 * (float)uStack_490;
        fStack_3c0 = local_4b4 * local_488 + local_458 * fStack_484 + local_454 * fStack_480;
        uStack_3bc = 0x7f7fffff;
        local_3b8 = local_450 * local_4d4 + fStack_414 * local_4d8 +
                    fStack_410 * (float)local_448._0_4_;
        fStack_3b4 = local_450 * (float)local_498 + fStack_414 * local_498._4_4_ +
                     fStack_410 * (float)uStack_490;
        fStack_3b0 = local_450 * local_488 + fStack_414 * fStack_484 + fStack_410 * fStack_480;
        uStack_3ac = 0x7f7fffff;
        uStack_28c = 0x7f7fffff;
        uStack_35c = 0x7f7fffff;
        uStack_34c = 0x7f7fffff;
        uStack_33c = 0x7f7fffff;
        fStack_4bc = local_4cc;
        local_45c = fStack_4c0;
        local_438 = fVar30;
        fStack_434 = local_464;
        fStack_430 = local_460;
        local_428 = local_4b4;
        fStack_424 = local_458;
        fStack_420 = local_454;
        local_418 = local_450;
        local_3f8 = local_4b4;
        fStack_3f4 = local_458;
        fStack_3f0 = local_454;
        local_3e8 = local_450;
        fStack_3e4 = fStack_414;
        fStack_3e0 = fStack_410;
        fStack_360 = local_4d0;
        local_358 = local_3c8;
        fStack_354 = fStack_3c4;
        fStack_350 = fStack_3c0;
        local_348 = local_3b8;
        fStack_344 = fStack_3b4;
        fStack_340 = fStack_3b0;
        local_338 = local_3d8;
        fStack_334 = fStack_3d4;
        fStack_330 = fStack_3d0;
        local_2b8 = local_4c4;
        fStack_2b4 = fStack_4c0;
        fStack_2b0 = local_4cc;
        local_298 = local_368;
        fStack_294 = fStack_364;
        fStack_290 = local_4d0;
        FUN_1807377b0(&local_2a8,&local_368);
        local_308 = CONCAT44(fStack_334,local_338);
        uStack_300 = CONCAT44(uStack_32c,fStack_330);
        local_318 = local_2a8;
        uVar21 = local_318;
        uStack_310 = uStack_2a0;
        uVar22 = uStack_310;
        do {
          LOCK();
          uVar1 = *puVar27;
          *puVar27 = *puVar27 | 1;
          UNLOCK();
        } while ((uVar1 & 1) != 0);
        local_318._0_4_ = (uint)local_2a8;
        local_318._4_4_ = (uint)((ulonglong)local_2a8 >> 0x20);
        uStack_310._0_4_ = (uint)uStack_2a0;
        uStack_310._4_4_ = (uint)((ulonglong)uStack_2a0 >> 0x20);
        puVar27[1] = (uint)local_318;
        puVar27[2] = local_318._4_4_;
        puVar27[3] = (uint)uStack_310;
        puVar27[4] = uStack_310._4_4_;
        puVar27[5] = (uint)local_338;
        puVar27[6] = (uint)fStack_334;
        puVar27[7] = (uint)fStack_330;
        puVar27[8] = uStack_32c;
        *puVar27 = 0;
        local_318 = uVar21;
        uStack_310 = uVar22;
        FUN_18035e730(param_1,(longlong)(ulonglong)(uint)(iVar26 - *(int *)(param_1 + 0x18)) >> 8);
        if (cVar3 == -1) {
          do {
            LOCK();
            uVar1 = *puVar27;
            *puVar27 = *puVar27 | 1;
            UNLOCK();
          } while ((uVar1 & 1) != 0);
          local_148 = *(undefined8 *)(puVar27 + 1);
          uStack_140 = *(undefined8 *)(puVar27 + 3);
          local_138 = *(undefined8 *)(puVar27 + 5);
          uStack_130 = *(undefined8 *)(puVar27 + 7);
          *puVar27 = 0;
          *(undefined8 *)(puVar27 + 0xc) = local_148;
          *(undefined8 *)(puVar27 + 0xe) = uStack_140;
          do {
            LOCK();
            uVar1 = *puVar27;
            *puVar27 = *puVar27 | 1;
            fVar34 = _UNK_180b2843c;
            fVar33 = _UNK_180b28438;
            fVar32 = _UNK_180b28434;
            fVar31 = _DAT_180b28430;
            UNLOCK();
          } while ((uVar1 & 1) != 0);
          local_228 = *(undefined8 *)(puVar27 + 1);
          uStack_220 = *(undefined8 *)(puVar27 + 3);
          local_218 = (float)puVar27[5];
          fStack_214 = (float)puVar27[6];
          fStack_210 = (float)puVar27[7];
          uStack_20c = puVar27[8];
          *puVar27 = 0;
          local_3a8 = local_218 - (float)puVar27[0x10];
          fStack_3a4 = fStack_214 - (float)puVar27[0x11];
          fStack_3a0 = fStack_210 - (float)puVar27[0x12];
          uStack_39c = 0x7f7fffff;
          *(float *)(param_1 + 0x228) = local_3a8;
          *(float *)(param_1 + 0x22c) = fStack_3a4;
          *(float *)(param_1 + 0x230) = fStack_3a0;
          *(undefined4 *)(param_1 + 0x234) = 0x7f7fffff;
          local_188 = local_228;
          uStack_180 = uStack_220;
          local_178 = local_218;
          fStack_174 = fStack_214;
          fStack_170 = fStack_210;
          uStack_16c = uStack_20c;
        }
        else {
          puVar25 = (uint *)((longlong)cVar3 * 0x100 + *(longlong *)(param_1 + 0x18));
          do {
            LOCK();
            uVar1 = *puVar25;
            *puVar25 = *puVar25 | 1;
            UNLOCK();
          } while ((uVar1 & 1) != 0);
          local_208 = *(undefined8 *)(puVar25 + 1);
          uStack_200 = *(undefined8 *)(puVar25 + 3);
          local_1f8 = *(undefined8 *)(puVar25 + 5);
          uStack_1f0 = *(undefined8 *)(puVar25 + 7);
          *puVar25 = 0;
          do {
            LOCK();
            uVar1 = *puVar27;
            *puVar27 = *puVar27 | 1;
            fVar34 = _UNK_180b2843c;
            fVar33 = _UNK_180b28438;
            fVar32 = _UNK_180b28434;
            fVar31 = _DAT_180b28430;
            UNLOCK();
          } while ((uVar1 & 1) != 0);
          local_1e8 = (float)puVar27[1];
          fStack_1e4 = (float)puVar27[2];
          fStack_1e0 = (float)puVar27[3];
          fStack_1dc = (float)puVar27[4];
          local_1d8 = *(undefined8 *)(puVar27 + 5);
          uStack_1d0 = *(undefined8 *)(puVar27 + 7);
          local_1a8._0_4_ = (float)local_208;
          local_1a8._4_4_ = (float)((ulonglong)local_208 >> 0x20);
          uStack_1a0._0_4_ = (float)uStack_200;
          uStack_1a0._4_4_ = (float)((ulonglong)uStack_200 >> 0x20);
          *puVar27 = 0;
          puVar27[0xc] = (uint)(uStack_1a0._4_4_ * fStack_1dc * fVar34 +
                                local_1e8 * (float)local_1a8 * fVar34 +
                               (float)uStack_1a0 * fStack_1e0 + local_1a8._4_4_ * fStack_1e4);
          puVar27[0xd] = (uint)((float)uStack_1a0 * fStack_1dc * fVar31 +
                                local_1e8 * local_1a8._4_4_ * fVar31 +
                               (float)local_1a8 * fStack_1e4 + uStack_1a0._4_4_ * fStack_1e0);
          puVar27[0xe] = (uint)(uStack_1a0._4_4_ * fStack_1e4 * fVar32 +
                                local_1e8 * (float)uStack_1a0 * fVar32 +
                               (float)local_1a8 * fStack_1e0 + local_1a8._4_4_ * fStack_1dc);
          puVar27[0xf] = (uint)(local_1a8._4_4_ * fStack_1e0 * fVar33 +
                                local_1e8 * uStack_1a0._4_4_ * fVar33 +
                               (float)local_1a8 * fStack_1dc + (float)uStack_1a0 * fStack_1e4);
          local_1a8 = local_208;
          uStack_1a0 = uStack_200;
          local_198 = local_1f8;
          uStack_190 = uStack_1f0;
          local_168 = local_1e8;
          fStack_164 = fStack_1e4;
          fStack_160 = fStack_1e0;
          fStack_15c = fStack_1dc;
          local_158 = local_1d8;
          uStack_150 = uStack_1d0;
        }
      }
      fVar29 = (float)puVar27[0xc];
      fVar30 = (float)puVar27[0xd];
      fVar12 = (float)puVar27[0xe];
      fVar13 = (float)puVar27[0xf];
      cVar28 = cVar28 + '\x01';
      puVar27[0x14] =
           (uint)(fStack_31c * fVar13 * fVar34 + fVar29 * local_328 * fVar34 +
                 fStack_320 * fVar12 + fStack_324 * fVar30);
      puVar27[0x15] =
           (uint)(fStack_320 * fVar13 * fVar31 + fVar29 * fStack_324 * fVar31 +
                 local_328 * fVar30 + fStack_31c * fVar12);
      puVar27[0x16] =
           (uint)(fStack_31c * fVar30 * fVar32 + fVar29 * fStack_320 * fVar32 +
                 local_328 * fVar12 + fStack_324 * fVar13);
      puVar27[0x17] =
           (uint)(fStack_324 * fVar12 * fVar33 + fVar29 * fStack_31c * fVar33 +
                 local_328 * fVar13 + fStack_320 * fVar30);
      if (*(char *)(param_1 + 0x20) <= cVar28) break;
      local_4d8 = local_4a8._4_4_;
      local_4d4 = (float)local_4a8;
      _local_378 = ZEXT416((uint)local_478);
      _local_448 = ZEXT416((uint)uStack_4a0);
      fVar29 = local_4b0;
    }
  }
  (**(code **)(**(longlong **)(param_1 + 0x250) + 0xe8))
            (*(longlong **)(param_1 + 0x250),param_1,param_3);
  return;
}




/* FUN_18035c9a0 @ 0x18035c9a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18035c9a0(longlong param_1,longlong param_2,longlong param_3,char param_4)

{
  uint uVar1;
  undefined8 uVar2;
  float *pfVar3;
  longlong lVar4;
  uint *puVar5;
  float *pfVar6;
  longlong lVar7;
  longlong lVar8;
  char cVar9;
  longlong lVar10;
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
  undefined1 auStack_5d8 [32];
  float local_5b8;
  float local_5b4;
  float local_5b0 [2];
  undefined8 local_5a8;
  undefined8 uStack_5a0;
  float local_598;
  float fStack_594;
  float fStack_590;
  undefined4 uStack_58c;
  float local_588;
  float fStack_584;
  float fStack_580;
  undefined4 uStack_57c;
  float local_578;
  float fStack_574;
  float fStack_570;
  undefined4 uStack_56c;
  float local_568;
  float fStack_564;
  float fStack_560;
  undefined4 uStack_55c;
  float local_558;
  float fStack_554;
  float fStack_550;
  undefined4 uStack_54c;
  float local_548;
  float fStack_544;
  float fStack_540;
  float fStack_53c;
  float local_538;
  float fStack_534;
  float fStack_530;
  float fStack_52c;
  float local_528;
  float local_524;
  float local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  float local_508;
  float fStack_504;
  float fStack_500;
  float fStack_4fc;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  float local_4e8 [2];
  undefined8 uStack_4e0;
  ulonglong local_e8;
  
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_5d8;
  lVar10 = *(longlong *)(param_1 + 0x10);
  local_5a8 = *(undefined8 *)(lVar10 + 0x70);
  uStack_5a0 = *(undefined8 *)(lVar10 + 0x78);
  local_598 = *(float *)(lVar10 + 0x80);
  fStack_594 = *(float *)(lVar10 + 0x84);
  fStack_590 = *(float *)(lVar10 + 0x88);
  uStack_58c = *(undefined4 *)(lVar10 + 0x8c);
  local_588 = *(float *)(lVar10 + 0x90);
  fStack_584 = *(float *)(lVar10 + 0x94);
  fStack_580 = *(float *)(lVar10 + 0x98);
  uStack_57c = *(undefined4 *)(lVar10 + 0x9c);
  matrix3_orthonormalize(&local_5a8);
  fVar22 = *(float *)(param_1 + 0x38);
  if (*(float *)(param_1 + 0x38) <= DAT_180b267d8) {
    fVar22 = DAT_180b267d8;
  }
  fVar22 = DAT_180b26e1c / fVar22;
  if (param_4 == '\0') {
    pfVar3 = (float *)&local_518;
    local_518 = _DAT_180ae2660;
    uStack_510 = _DAT_180ae2668;
  }
  else {
    lVar10 = *(longlong *)(param_1 + 0x10);
    uStack_56c = 0x7f7fffff;
    lVar7 = *(longlong *)(lVar10 + 0x28);
    local_578 = (*(float *)(lVar10 + 0xa0) - *(float *)(lVar7 + 0xe8)) * fVar22;
    fStack_574 = (*(float *)(lVar10 + 0xa4) - *(float *)(lVar7 + 0xec)) * fVar22;
    pfVar3 = &local_578;
    fStack_570 = (*(float *)(lVar10 + 0xa8) - *(float *)(lVar7 + 0xf0)) * fVar22;
  }
  pfVar6 = local_4e8;
  lVar10 = 0x40;
  local_538 = *pfVar3;
  fStack_534 = pfVar3[1];
  fStack_530 = pfVar3[2];
  fStack_52c = pfVar3[3];
  fVar19 = (*(float *)(param_1 + 0x228) - *(float *)(param_1 + 0x238)) * fVar22;
  fVar20 = (*(float *)(param_1 + 0x22c) - *(float *)(param_1 + 0x23c)) * fVar22;
  fVar21 = (*(float *)(param_1 + 0x230) - *(float *)(param_1 + 0x240)) * fVar22;
  do {
    asset_metadata_get_self(pfVar6);
    pfVar6 = pfVar6 + 4;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  if ('\0' < *(char *)(param_1 + 0x20)) {
    fStack_53c = 3.4028235e+38;
    cVar9 = '\0';
    fVar23 = fStack_580;
    fVar13 = fStack_584;
    fVar15 = fStack_594;
    fVar16 = local_588;
    fVar17 = local_598;
    fVar18 = fStack_590;
    do {
      lVar7 = (longlong)cVar9;
      lVar8 = lVar7 * 0x10;
      lVar10 = lVar7 * 0x100 + *(longlong *)(param_1 + 0x18);
      if (*(char *)(lVar10 + 0xa0) < '\0') {
        uVar2 = *(undefined8 *)(lVar10 + 0x58);
        *(undefined8 *)(local_4e8 + lVar7 * 4) = *(undefined8 *)(lVar10 + 0x50);
        (&uStack_4e0)[lVar7 * 2] = uVar2;
        fVar14 = fVar19 * (float)local_5a8 + fVar20 * fVar17 + fVar21 * fVar16 + local_538;
        fVar12 = fVar19 * local_5a8._4_4_ + fVar20 * fVar15 + fVar21 * fVar13 + fStack_534;
        fVar11 = fVar19 * (float)uStack_5a0 + fVar20 * fVar18 + fVar21 * fVar23 + fStack_530;
        uStack_54c = 0x7f7fffff;
        local_558 = fVar14;
        fStack_554 = fVar12;
        fStack_550 = fVar11;
      }
      else {
        fVar23 = *(float *)(lVar10 + 0x50);
        fVar13 = *(float *)(lVar10 + 0x54);
        fVar15 = *(float *)(lVar10 + 0x58);
        fVar16 = *(float *)(lVar10 + 0x5c);
        lVar4 = (longlong)*(char *)(lVar10 + 0xa0);
        puVar5 = (uint *)(lVar4 * 0x100 + *(longlong *)(param_1 + 0x18));
        fVar17 = local_4e8[lVar4 * 4];
        fVar18 = local_4e8[lVar4 * 4 + 1];
        fVar14 = *(float *)(&uStack_4e0 + lVar4 * 2);
        fVar11 = *(float *)((longlong)&uStack_4e0 + lVar4 * 0x10 + 4);
        local_4e8[lVar7 * 4] =
             fVar11 * fVar16 * _UNK_180b28a3c + fVar14 * fVar15 * _UNK_180b28a3c +
             (fVar23 * fVar17 - fVar18 * fVar13);
        local_4e8[lVar7 * 4 + 1] =
             fVar14 * fVar16 * _DAT_180b28a30 + fVar17 * fVar13 * _DAT_180b28a30 +
             (fVar23 * fVar18 - fVar11 * fVar15);
        *(float *)(&uStack_4e0 + lVar7 * 2) =
             fVar11 * fVar13 * _UNK_180b28a34 + fVar17 * fVar15 * _UNK_180b28a34 +
             (fVar23 * fVar14 - fVar18 * fVar16);
        *(float *)((longlong)&uStack_4e0 + lVar8 + 4) =
             fVar18 * fVar15 * _UNK_180b28a38 + fVar17 * fVar16 * _UNK_180b28a38 +
             (fVar23 * fVar11 - fVar14 * fVar13);
        fVar23 = *(float *)(param_2 + 4 + lVar4 * 0x10);
        fVar13 = *(float *)(param_2 + 8 + lVar4 * 0x10);
        fVar15 = *(float *)(param_2 + lVar4 * 0x10);
        local_5b8 = fVar23 * *(float *)(lVar10 + 0x48) - fVar13 * *(float *)(lVar10 + 0x44);
        local_5b4 = fVar15 * *(float *)(lVar10 + 0x44) - fVar23 * *(float *)(lVar10 + 0x40);
        fVar23 = fVar13 * *(float *)(lVar10 + 0x40) - fVar15 * *(float *)(lVar10 + 0x48);
        do {
          LOCK();
          uVar1 = *puVar5;
          *puVar5 = *puVar5 | 1;
          UNLOCK();
        } while ((uVar1 & 1) != 0);
        local_508 = (float)puVar5[1];
        fStack_504 = (float)puVar5[2];
        fStack_500 = (float)puVar5[3];
        fStack_4fc = (float)puVar5[4];
        local_4f8 = *(undefined8 *)(puVar5 + 5);
        uStack_4f0 = *(undefined8 *)(puVar5 + 7);
        *puVar5 = 0;
        fVar15 = fStack_500 * local_5b4 - fStack_4fc * fVar23;
        fVar15 = fVar15 + fVar15;
        fVar17 = fStack_4fc * local_5b8 - fStack_504 * local_5b4;
        fVar13 = fStack_504 * fVar23 - fStack_500 * local_5b8;
        fVar17 = fVar17 + fVar17;
        fVar13 = fVar13 + fVar13;
        fVar16 = (fVar13 * fStack_500 - fVar17 * fStack_4fc) + fVar15 * local_508 + local_5b8;
        fVar18 = (fVar17 * fStack_504 - fVar15 * fStack_500) + fVar13 * local_508 + local_5b4;
        fVar23 = (fVar15 * fStack_4fc - fVar13 * fStack_504) + fVar17 * local_508 + fVar23;
        fVar14 = fVar23 * local_598 + fVar16 * (float)local_5a8 + fVar18 * local_588 +
                 *(float *)(param_3 + lVar4 * 0x10);
        fVar12 = fVar23 * fStack_594 + fVar16 * local_5a8._4_4_ + fStack_584 * fVar18 +
                 *(float *)(param_3 + 4 + lVar4 * 0x10);
        fVar11 = fStack_590 * fVar23 + (float)uStack_5a0 * fVar16 + fStack_580 * fVar18 +
                 *(float *)(param_3 + 8 + lVar4 * 0x10);
        uStack_55c = 0x7f7fffff;
        fVar23 = fStack_580;
        fVar13 = fStack_584;
        fVar15 = fStack_594;
        fVar16 = local_588;
        fVar17 = local_598;
        fVar18 = fStack_590;
        local_568 = fVar14;
        fStack_564 = fVar12;
        fStack_560 = fVar11;
      }
      pfVar3 = (float *)(lVar8 + param_3);
      *pfVar3 = fVar14;
      pfVar3[1] = fVar12;
      pfVar3[2] = fVar11;
      pfVar3[3] = 3.4028235e+38;
      FUN_180737a60(&local_528,local_5b0);
      cVar9 = cVar9 + '\x01';
      fVar14 = local_5b0[0] * fVar22;
      pfVar3 = (float *)(lVar8 + param_2);
      *pfVar3 = local_528 * fVar14;
      pfVar3[1] = local_524 * fVar14;
      pfVar3[2] = local_520 * fVar14;
      pfVar3[3] = fStack_53c;
      local_548 = local_528 * fVar14;
      fStack_544 = local_524 * fVar14;
      fStack_540 = local_520 * fVar14;
    } while (cVar9 < *(char *)(param_1 + 0x20));
  }
  return;
}




/* FUN_18035cff0 @ 0x18035cff0 */

void FUN_18035cff0(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (((*(short *)(param_1 + 0x40) != 0) && (*(longlong *)(param_1 + 0x10) != 0)) &&
     (lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20), lVar5 != 0)) {
    mutex_vector_remove(lVar5,param_1);
  }
  *(undefined8 *)(param_1 + 0x10) = param_2;
  iVar3 = 0;
  if (*(longlong *)(param_1 + 0x1f0) - *(longlong *)(param_1 + 0x1e8) >> 3 != 0) {
    lVar5 = 0;
    do {
      plVar1 = *(longlong **)(lVar5 + *(longlong *)(param_1 + 0x1e8));
      (**(code **)(*plVar1 + 0x1f0))(plVar1,*(undefined8 *)(param_1 + 0x10));
      lVar5 = lVar5 + 8;
      iVar3 = iVar3 + 1;
    } while ((ulonglong)(longlong)iVar3 <
             (ulonglong)(*(longlong *)(param_1 + 0x1f0) - *(longlong *)(param_1 + 0x1e8) >> 3));
  }
  iVar3 = 0;
  if ('\0' < *(char *)(param_1 + 0x20)) {
    lVar5 = 0;
    do {
      iVar2 = 0;
      if (*(longlong *)(lVar5 + 0xb8 + *(longlong *)(param_1 + 0x18)) -
          *(longlong *)(lVar5 + 0xb0 + *(longlong *)(param_1 + 0x18)) >> 3 != 0) {
        lVar4 = 0;
        do {
          plVar1 = *(longlong **)
                    (lVar4 + *(longlong *)(lVar5 + 0xb0 + *(longlong *)(param_1 + 0x18)));
          (**(code **)(*plVar1 + 0x1f0))(plVar1,*(undefined8 *)(param_1 + 0x10));
          lVar4 = lVar4 + 8;
          iVar2 = iVar2 + 1;
        } while ((ulonglong)(longlong)iVar2 <
                 (ulonglong)
                 (*(longlong *)(lVar5 + 0xb8 + *(longlong *)(param_1 + 0x18)) -
                  *(longlong *)(lVar5 + 0xb0 + *(longlong *)(param_1 + 0x18)) >> 3));
      }
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 0x100;
    } while (iVar3 < *(char *)(param_1 + 0x20));
  }
  if (((*(short *)(param_1 + 0x40) != 0) && (*(longlong *)(param_1 + 0x10) != 0)) &&
     (lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20), lVar5 != 0)) {
    mutex_vector_push(lVar5,param_1);
    return;
  }
  return;
}




/* FUN_18035d170 @ 0x18035d170 */

void FUN_18035d170(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  iVar4 = 0;
  if (*(longlong *)(param_1 + 0x1f0) - *(longlong *)(param_1 + 0x1e8) >> 3 != 0) {
    lVar6 = 0;
    do {
      plVar1 = *(longlong **)(lVar6 + *(longlong *)(param_1 + 0x1e8));
      (**(code **)(*plVar1 + 0x180))(plVar1,param_2,param_3);
      lVar6 = lVar6 + 8;
      iVar4 = iVar4 + 1;
    } while ((ulonglong)(longlong)iVar4 <
             (ulonglong)(*(longlong *)(param_1 + 0x1f0) - *(longlong *)(param_1 + 0x1e8) >> 3));
  }
  iVar4 = 0;
  if ('\0' < *(char *)(param_1 + 0x20)) {
    lVar6 = *(longlong *)(param_1 + 0x18);
    lVar5 = 0;
    do {
      lVar2 = *(longlong *)(lVar5 + 0xb0 + lVar6);
      iVar3 = 0;
      if (*(longlong *)(lVar5 + 0xb8 + lVar6) - lVar2 >> 3 != 0) {
        lVar7 = 0;
        do {
          (**(code **)(**(longlong **)(lVar7 + lVar2) + 0x180))
                    (*(longlong **)(lVar7 + lVar2),param_2,param_3);
          lVar6 = *(longlong *)(param_1 + 0x18);
          lVar7 = lVar7 + 8;
          iVar3 = iVar3 + 1;
          lVar2 = *(longlong *)(lVar5 + 0xb0 + lVar6);
        } while ((ulonglong)(longlong)iVar3 <
                 (ulonglong)(*(longlong *)(lVar5 + 0xb8 + lVar6) - lVar2 >> 3));
      }
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 0x100;
    } while (iVar4 < *(char *)(param_1 + 0x20));
  }
  return;
}




/* FUN_18035d290 @ 0x18035d290 */

void FUN_18035d290(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 *puVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined1 local_80 [56];
  undefined8 local_48;
  
  uVar9 = 0xfffffffffffffffe;
  iVar5 = 0;
  lVar8 = *(longlong *)(param_1 + 0x1e8);
  if (*(longlong *)(param_1 + 0x1f0) - lVar8 >> 3 != 0) {
    lVar4 = 0;
    do {
      plVar1 = *(longlong **)(lVar4 + lVar8);
      pcVar2 = *(code **)(*plVar1 + 0xb0);
      local_48 = 0;
      puVar3 = (undefined8 *)param_2[7];
      if (puVar3 != (undefined8 *)0x0) {
        local_48 = (**(code **)*puVar3)(puVar3,local_80,lVar8,param_4,uVar9);
      }
      (*pcVar2)(plVar1,local_80);
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 8;
      lVar8 = *(longlong *)(param_1 + 0x1e8);
    } while ((ulonglong)(longlong)iVar5 < (ulonglong)(*(longlong *)(param_1 + 0x1f0) - lVar8 >> 3));
  }
  iVar5 = 0;
  if ('\0' < *(char *)(param_1 + 0x20)) {
    lVar8 = 0;
    do {
      iVar6 = 0;
      lVar4 = *(longlong *)(param_1 + 0x18);
      if (*(longlong *)(lVar8 + 0xb8 + lVar4) - *(longlong *)(lVar8 + 0xb0 + lVar4) >> 3 != 0) {
        lVar7 = 0;
        do {
          plVar1 = *(longlong **)(lVar7 + *(longlong *)(lVar8 + 0xb0 + lVar4));
          pcVar2 = *(code **)(*plVar1 + 0xb0);
          local_48 = 0;
          puVar3 = (undefined8 *)param_2[7];
          if (puVar3 != (undefined8 *)0x0) {
            local_48 = (**(code **)*puVar3)(puVar3,local_80);
          }
          (*pcVar2)(plVar1,local_80);
          iVar6 = iVar6 + 1;
          lVar7 = lVar7 + 8;
          lVar4 = *(longlong *)(param_1 + 0x18);
        } while ((ulonglong)(longlong)iVar6 <
                 (ulonglong)
                 (*(longlong *)(lVar8 + 0xb8 + lVar4) - *(longlong *)(lVar8 + 0xb0 + lVar4) >> 3));
      }
      iVar5 = iVar5 + 1;
      lVar8 = lVar8 + 0x100;
    } while (iVar5 < *(char *)(param_1 + 0x20));
  }
  plVar1 = (longlong *)param_2[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_2);
    param_2[7] = 0;
  }
  return;
}




/* FUN_18035d450 @ 0x18035d450 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18035d450(longlong *param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  longlong lVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  char cVar16;
  undefined8 uVar17;
  longlong lVar18;
  longlong lVar19;
  void *_Dst;
  ushort uVar20;
  longlong *plVar21;
  ulonglong uVar22;
  longlong lVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  char cVar26;
  uint uVar27;
  longlong lVar28;
  char cVar29;
  char cVar30;
  undefined8 *puVar31;
  float *pfVar32;
  float *pfVar33;
  undefined1 (*pauVar34) [16];
  undefined1 auVar35 [16];
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float afStack_10d8 [288];
  undefined1 auStack_c58 [32];
  float local_c38;
  longlong local_c30;
  char local_c28;
  float local_c20;
  char local_c18;
  char local_c17;
  float local_c14;
  float local_c10;
  float local_c0c;
  float local_c08;
  float local_c04;
  float local_c00;
  float local_bfc;
  float local_bf8;
  float local_bf4;
  undefined8 *local_bf0;
  float *local_be8;
  float local_be0;
  float fStack_bdc;
  float fStack_bd8;
  undefined4 uStack_bd4;
  float local_bd0;
  float fStack_bcc;
  float fStack_bc8;
  undefined4 uStack_bc4;
  float local_bc0;
  float fStack_bbc;
  float fStack_bb8;
  undefined4 uStack_bb4;
  float local_bb0;
  float fStack_bac;
  float fStack_ba8;
  undefined4 uStack_ba4;
  float local_ba0;
  float fStack_b9c;
  float fStack_b98;
  undefined4 uStack_b94;
  float local_b90;
  float fStack_b8c;
  float fStack_b88;
  undefined4 uStack_b84;
  float local_b80;
  float local_b7c;
  float local_b78;
  undefined4 local_b74;
  float local_b70;
  float local_b6c;
  float local_b68;
  undefined4 local_b64;
  float local_b58;
  float local_b54;
  float local_b50;
  undefined4 local_b4c;
  float local_b48;
  float fStack_b44;
  float fStack_b40;
  undefined4 uStack_b3c;
  float local_b38;
  float fStack_b34;
  float fStack_b30;
  undefined4 uStack_b2c;
  float local_b28;
  float fStack_b24;
  float fStack_b20;
  undefined4 uStack_b1c;
  longlong *local_b18;
  float local_b08;
  float fStack_b04;
  float fStack_b00;
  float fStack_afc;
  longlong local_af8;
  float *local_af0;
  longlong local_ae8;
  float local_ad8;
  float fStack_ad4;
  float fStack_ad0;
  float fStack_acc;
  undefined1 local_ac8 [8];
  float fStack_ac0;
  longlong *local_ab8;
  float local_aa8;
  float local_aa4;
  float local_aa0;
  float local_a98;
  float local_a94;
  float local_a90;
  float local_a88;
  float local_a84;
  float local_a80;
  float local_a78;
  float local_a74;
  float local_a70;
  float local_a68;
  float fStack_a64;
  float fStack_a60;
  float fStack_a5c;
  longlong *local_a58;
  char local_a50;
  undefined8 local_a4c;
  undefined8 uStack_a44;
  undefined8 local_a38;
  undefined8 local_a28;
  undefined8 uStack_a20;
  float local_a18;
  float fStack_a14;
  float fStack_a10;
  undefined4 uStack_a0c;
  float local_a08;
  float fStack_a04;
  float fStack_a00;
  float fStack_9fc;
  float local_9f8;
  float fStack_9f4;
  float fStack_9f0;
  float fStack_9ec;
  longlong *local_9e8;
  undefined8 local_9d8;
  undefined8 uStack_9d0;
  float local_9c8;
  float fStack_9c4;
  float fStack_9c0;
  float fStack_9bc;
  float local_9b8;
  float fStack_9b4;
  float fStack_9b0;
  undefined4 uStack_9ac;
  float local_9a8;
  float fStack_9a4;
  float fStack_9a0;
  undefined4 uStack_99c;
  float local_998;
  float fStack_994;
  float fStack_990;
  undefined4 uStack_98c;
  float local_988;
  float local_984;
  float local_980;
  undefined4 local_97c;
  float local_978;
  float fStack_974;
  float fStack_970;
  undefined4 uStack_96c;
  float local_968;
  float fStack_964;
  float fStack_960;
  undefined4 uStack_95c;
  float local_958;
  float fStack_954;
  float fStack_950;
  undefined4 uStack_94c;
  undefined1 local_948 [16];
  float local_938;
  float fStack_934;
  float fStack_930;
  undefined4 uStack_92c;
  float local_928;
  float fStack_924;
  float fStack_920;
  undefined4 uStack_91c;
  float local_918;
  float fStack_914;
  float fStack_910;
  undefined4 uStack_90c;
  float local_908;
  float fStack_904;
  float fStack_900;
  float fStack_8fc;
  undefined8 local_8f8;
  undefined8 uStack_8f0;
  float local_8e8;
  float fStack_8e4;
  float fStack_8e0;
  float fStack_8dc;
  float local_8d8 [256];
  undefined1 local_4d8 [1024];
  ulonglong local_d8;
  
  local_a38 = 0xfffffffffffffffe;
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_c58;
  if ((param_1[0x1a] != 0) && (*(longlong *)(param_1[0x1a] + 0x1000) != 0)) {
    FUN_18035b500();
  }
  local_ae8 = *(longlong *)(param_1[2] + 0x20);
  plVar21 = *(longlong **)(local_ae8 + 0x588);
  uVar20 = *(ushort *)(param_1 + 0x15);
  if (((byte)uVar20 >> 3 & 1) != 0) {
    uVar20 = uVar20 & 0xfff7;
    *(ushort *)(param_1 + 0x15) = uVar20;
  }
  local_b18 = plVar21;
  if ((uVar20 & 1) == 0) {
    FUN_180359d70(param_1,param_1[2] + 0x70,DAT_180b27698);
  }
  uVar17 = (**(code **)(*plVar21 + 0x138))(plVar21);
  lVar18 = FUN_1803607e0(param_1);
  *(undefined8 *)(lVar18 + 0x1000) = uVar17;
  FUN_18035c9a0(param_1,local_4d8,local_8d8,1);
  lVar18 = param_1[0x1a];
  pauVar34 = (undefined1 (*) [16])&DAT_180ae2660;
  if (lVar18 == 0) {
    pfVar32 = (float *)&DAT_180ae2660;
    pfVar33 = (float *)&DAT_180ae2660;
  }
  else {
    pfVar32 = (float *)(lVar18 + 0x101c);
    pfVar33 = (float *)(lVar18 + 0x100c);
  }
  local_c17 = 0.0 < *pfVar33 * *pfVar33 + pfVar33[1] * pfVar33[1] + pfVar33[2] * pfVar33[2];
  fVar38 = 0.0;
  bVar7 = *(byte *)(param_1 + 4);
  if ('\0' < (char)bVar7) {
    plVar21 = (longlong *)(*(longlong *)(param_1[0x49] + 0x140) + 0x180);
    uVar25 = (ulonglong)bVar7;
    do {
      if (0.0 < *(float *)((longlong)plVar21 + -0x4c)) {
        fVar38 = fVar38 + *(float *)(*plVar21 + 0x58);
      }
      plVar21 = plVar21 + 0x36;
      uVar25 = uVar25 - 1;
    } while (uVar25 != 0);
  }
  lVar18 = param_1[2];
  fVar36 = *(float *)(lVar18 + 0x74);
  fVar37 = *(float *)(lVar18 + 0x70);
  fVar4 = *(float *)(lVar18 + 0x78);
  cVar29 = '\0';
  uVar25 = 0;
  local_be8 = pfVar33;
  if ('\0' < (char)bVar7) {
    do {
      lVar18 = (longlong)cVar29 * 0x1b0 + *(longlong *)(param_1[0x49] + 0x140);
      if (0.0 < *(float *)(lVar18 + 0x134)) {
        lVar28 = (longlong)cVar29 * 0x100;
        lVar23 = param_1[3];
        cVar30 = *(char *)(lVar28 + 0xa0 + lVar23);
        if (-1 < cVar30) {
          lVar19 = (longlong)cVar30 * 0x100;
          lVar8 = *(longlong *)(lVar19 + 0xf0 + lVar23);
          while ((lVar8 == 0 && (cVar30 = *(char *)(lVar23 + 0xa0 + lVar19), cVar30 != -1))) {
            lVar19 = (longlong)cVar30 * 0x100;
            lVar8 = *(longlong *)(lVar23 + 0xf0 + lVar19);
          }
        }
        uVar22 = uVar25;
        if (param_1[0x1a] != 0) {
          uVar22 = *(ulonglong *)(param_1[0x1a] + 0x1000);
        }
        local_c38 = SQRT(fVar37 * fVar37 + fVar36 * fVar36 + fVar4 * fVar4);
        local_c30 = lVar18;
        local_c28 = cVar29;
        local_c20 = fVar38;
        uVar17 = FUN_18046a210(uVar22,param_1[2]);
        *(undefined8 *)(lVar28 + 0xf0 + param_1[3]) = uVar17;
      }
      cVar29 = cVar29 + '\x01';
    } while (cVar29 < (char)param_1[4]);
  }
  lVar18 = param_1[0x49];
  lVar23 = *(longlong *)(lVar18 + 0x160) - *(longlong *)(lVar18 + 0x158);
  iVar11 = (int)(lVar23 >> 0x3f);
  iVar10 = (int)(lVar23 / 0x60) + iVar11;
  uVar22 = uVar25;
  if (iVar10 != iVar11 && -1 < iVar10 - iVar11) {
    do {
      lVar18 = FUN_18048feb0((longlong)(int)uVar22 * 0x60 + *(longlong *)(lVar18 + 0x158),param_1);
      if (lVar18 != 0) {
        uVar24 = uVar25;
        if (param_1[0x1a] != 0) {
          uVar24 = *(ulonglong *)(param_1[0x1a] + 0x1000);
        }
        local_af8 = lVar18;
        vector_push_back(uVar24 + 600,&local_af8);
      }
      uVar27 = (int)uVar22 + 1;
      uVar22 = (ulonglong)uVar27;
      lVar18 = param_1[0x49];
    } while ((int)uVar27 <
             (int)((*(longlong *)(lVar18 + 0x160) - *(longlong *)(lVar18 + 0x158)) / 0x60));
  }
  if (param_1[0x1a] != 0) {
    pauVar34 = (undefined1 (*) [16])(param_1[0x1a] + 0x102c);
  }
  _local_ac8 = *pauVar34;
  local_af0 = (float *)(param_1[2] + 0x70);
  cVar30 = -1;
  cVar29 = -1;
  local_c18 = -1;
  local_c0c = DAT_180b27598;
  cVar26 = '\0';
  if ('\0' < (char)param_1[4]) {
    do {
      lVar28 = (longlong)cVar26;
      lVar23 = lVar28 * 0x100;
      lVar18 = param_1[3];
      puVar31 = *(undefined8 **)(lVar23 + 0xf0 + lVar18);
      cVar16 = local_c18;
      fVar38 = local_c0c;
      local_bf0 = puVar31;
      cVar29 = cVar30;
      if (puVar31 != (undefined8 *)0x0) {
        pfVar33 = (float *)(*(longlong *)(param_1[0x49] + 0x140) + 0x114 + lVar28 * 0x1b0);
        do {
          LOCK();
          puVar1 = (uint *)(lVar23 + lVar18);
          uVar27 = *puVar1;
          *puVar1 = *puVar1 | 1;
          UNLOCK();
        } while ((uVar27 & 1) != 0);
        puVar2 = (undefined8 *)(lVar23 + 4 + lVar18);
        local_9d8 = *puVar2;
        uStack_9d0 = puVar2[1];
        pfVar3 = (float *)(lVar23 + 0x14 + lVar18);
        fVar12 = *pfVar3;
        fVar13 = pfVar3[1];
        fVar14 = pfVar3[2];
        fVar15 = pfVar3[3];
        *(undefined4 *)(lVar23 + lVar18) = 0;
        local_a28 = _DAT_180b28730;
        uStack_a20 = _UNK_180b28738;
        local_a68 = fVar12;
        fStack_a64 = fVar13;
        fStack_a60 = fVar14;
        fStack_a5c = fVar15;
        local_9c8 = fVar12;
        fStack_9c4 = fVar13;
        fStack_9c0 = fVar14;
        fStack_9bc = fVar15;
        local_8f8 = local_9d8;
        uStack_8f0 = uStack_9d0;
        local_8e8 = fVar12;
        fStack_8e4 = fVar13;
        fStack_8e0 = fVar14;
        fStack_8dc = fVar15;
        FUN_180741cc0(&local_aa8,pfVar33,pfVar33 + 4,&local_a28);
        FUN_180737930(&local_9b8,&local_9d8);
        local_938 = local_9b8;
        fStack_934 = fStack_9b4;
        fStack_930 = fStack_9b0;
        uStack_92c = uStack_9ac;
        local_928 = local_9a8;
        fStack_924 = fStack_9a4;
        fStack_920 = fStack_9a0;
        uStack_91c = uStack_99c;
        local_918 = local_998;
        fStack_914 = fStack_994;
        fStack_910 = fStack_990;
        uStack_90c = uStack_98c;
        local_c10 = local_a78 * fStack_9b0 + local_a74 * fStack_9a0 + local_a70 * fStack_990 +
                    fVar14;
        local_9f8 = fStack_a64;
        fStack_9f4 = fStack_a64;
        fStack_9f0 = fStack_a64;
        fStack_9ec = fStack_a64;
        local_bf4 = local_a78 * fStack_9b4 + local_a74 * fStack_9a4 + local_a70 * fStack_994 +
                    fStack_a64;
        local_c08 = local_a74 * local_9a8 + local_a78 * local_9b8 + local_a70 * local_998 +
                    local_a68;
        uStack_bb4 = 0x7f7fffff;
        uStack_94c = 0x7f7fffff;
        local_c04 = fStack_9b0 * local_aa8 + fStack_9a0 * local_aa4 + fStack_990 * local_aa0;
        local_c00 = fStack_9b4 * local_aa8 + fStack_9a4 * local_aa4 + fStack_994 * local_aa0;
        local_988 = local_9a8 * local_aa4 + local_9b8 * local_aa8 + local_998 * local_aa0;
        local_97c = 0x7f7fffff;
        local_bf8 = fStack_9b0 * local_a98 + fStack_9a0 * local_a94 + fStack_990 * local_a90;
        local_bfc = fStack_9b4 * local_a98 + fStack_9a4 * local_a94 + fStack_994 * local_a90;
        local_bb0 = local_9a8 * local_a94 + local_9b8 * local_a98 + local_998 * local_a90;
        uStack_ba4 = 0x7f7fffff;
        uStack_96c = 0x7f7fffff;
        fStack_b98 = fStack_9b0 * local_a88 + fStack_9a0 * local_a84 + fStack_990 * local_a80;
        fStack_ad4 = fStack_9b0;
        fStack_ad0 = fStack_9b0;
        fStack_acc = fStack_9b0;
        fStack_b9c = fStack_9b4 * local_a88 + fStack_9a4 * local_a84 + fStack_994 * local_a80;
        fStack_b04 = fStack_9b4;
        fStack_b00 = fStack_9b4;
        fStack_afc = fStack_9b4;
        local_ba0 = local_9a8 * local_a84 + local_9b8 * local_a88 + local_998 * local_a80;
        fStack_a14 = fStack_9a4;
        fStack_a10 = fStack_9a0;
        uStack_a0c = uStack_99c;
        uStack_b94 = 0x7f7fffff;
        uStack_95c = 0x7f7fffff;
        fVar38 = local_af0[2];
        fVar36 = local_af0[10];
        fStack_bd8 = local_c08 * fVar38 + local_af0[6] * local_bf4 + fVar36 * local_c10 +
                     local_af0[0xe];
        fVar37 = local_af0[1];
        fVar4 = local_af0[9];
        fStack_bdc = fVar37 * local_c08 + local_af0[5] * local_bf4 + fVar4 * local_c10 +
                     local_af0[0xd];
        fVar5 = local_af0[4];
        fVar6 = local_af0[8];
        local_be0 = *local_af0 * local_c08 + fVar5 * local_bf4 + fVar6 * local_c10 + local_af0[0xc];
        uStack_bd4 = 0x7f7fffff;
        uStack_b1c = 0x7f7fffff;
        fVar39 = fVar38 * local_988 + local_af0[6] * local_c00 + fVar36 * local_c04;
        local_b54 = fVar37 * local_988 + local_af0[5] * local_c00 + fVar4 * local_c04;
        local_b58 = *local_af0 * local_988 + fVar5 * local_c00 + fVar6 * local_c04;
        local_b4c = 0x7f7fffff;
        fStack_bc8 = local_af0[6] * local_bfc + fVar38 * local_bb0 + fVar36 * local_bf8;
        fStack_bcc = local_af0[5] * local_bfc + fVar37 * local_bb0 + fVar4 * local_bf8;
        local_bd0 = *local_af0 * local_bb0 + fVar5 * local_bfc + fVar6 * local_bf8;
        uStack_bc4 = 0x7f7fffff;
        uStack_b3c = 0x7f7fffff;
        local_c14 = local_af0[6] * fStack_b9c + fVar38 * local_ba0 + fVar36 * fStack_b98;
        fStack_b8c = local_af0[5] * fStack_b9c + fVar37 * local_ba0 + fVar4 * fStack_b98;
        local_b90 = *local_af0 * local_ba0 + fVar5 * fStack_b9c + fVar6 * fStack_b98;
        uStack_b84 = 0x7f7fffff;
        uStack_b2c = 0x7f7fffff;
        fVar38 = fVar39 * fVar39 + local_b58 * local_b58 + local_b54 * local_b54;
        auVar35 = rsqrtss(ZEXT416((uint)fVar38),ZEXT416((uint)fVar38));
        fVar36 = auVar35._0_4_;
        local_b50 = _DAT_180b27fa0 * fVar36 * (_DAT_180b28510 - fVar38 * fVar36 * fVar36);
        local_b58 = local_b58 * local_b50;
        local_b54 = local_b50 * local_b54;
        local_b50 = local_b50 * fVar39;
        fVar38 = local_bd0 * local_bd0 + fStack_bcc * fStack_bcc + fStack_bc8 * fStack_bc8;
        auVar35 = rsqrtss(ZEXT416((uint)fVar38),ZEXT416((uint)fVar38));
        fVar36 = auVar35._0_4_;
        fStack_b40 = _DAT_180b27fa0 * fVar36 * (_DAT_180b28510 - fVar38 * fVar36 * fVar36);
        local_b48 = local_bd0 * fStack_b40;
        fStack_b44 = fStack_bcc * fStack_b40;
        fStack_b40 = fStack_bc8 * fStack_b40;
        fVar38 = local_b90 * local_b90 + fStack_b8c * fStack_b8c + local_c14 * local_c14;
        auVar35 = rsqrtss(ZEXT416((uint)fVar38),ZEXT416((uint)fVar38));
        fVar36 = auVar35._0_4_;
        fStack_b30 = _DAT_180b27fa0 * fVar36 * (_DAT_180b28510 - fVar38 * fVar36 * fVar36);
        local_b38 = local_b90 * fStack_b30;
        fStack_b34 = fStack_b8c * fStack_b30;
        fStack_b30 = local_c14 * fStack_b30;
        local_bc0 = local_c08;
        fStack_bbc = local_bf4;
        fStack_bb8 = local_c10;
        fStack_bac = local_bfc;
        fStack_ba8 = local_bf8;
        fStack_b88 = local_c14;
        local_b28 = local_be0;
        fStack_b24 = fStack_bdc;
        fStack_b20 = fStack_bd8;
        local_b08 = fStack_b9c;
        local_ad8 = fStack_b98;
        local_a18 = local_ba0;
        local_a08 = fVar14;
        fStack_a04 = fVar14;
        fStack_a00 = fVar14;
        fStack_9fc = fVar14;
        local_984 = local_c00;
        local_980 = local_c04;
        local_978 = local_bb0;
        fStack_974 = local_bfc;
        fStack_970 = local_bf8;
        local_968 = local_ba0;
        fStack_964 = fStack_b9c;
        fStack_960 = fStack_b98;
        local_958 = local_c08;
        fStack_954 = local_bf4;
        fStack_950 = local_c10;
        local_908 = fVar12;
        fStack_904 = fVar13;
        fStack_900 = fVar14;
        fStack_8fc = fVar15;
        (**(code **)(*(longlong *)*puVar31 + 0xd0))((longlong *)*puVar31,&local_b58);
        (**(code **)(*(longlong *)*local_bf0 + 0x220))();
        (**(code **)(*(longlong *)*local_bf0 + 0xf8))
                  ((longlong *)*local_bf0,local_4d8 + lVar28 * 0x10);
        local_b78 = fStack_ac0 + local_8d8[lVar28 * 4 + 2];
        local_b7c = (float)local_ac8._4_4_ + local_8d8[lVar28 * 4 + 1];
        local_b80 = (float)local_ac8._0_4_ + local_8d8[lVar28 * 4];
        local_b74 = 0x7f7fffff;
        (**(code **)(*(longlong *)*local_bf0 + 0xe8))((longlong *)*local_bf0,&local_b80);
        if (local_c17 != '\0') {
          local_b68 = (pfVar33[6] + pfVar33[2]) * DAT_180b26c6c;
          local_b6c = (pfVar33[5] + pfVar33[1]) * DAT_180b26c6c;
          local_b70 = (pfVar33[4] + *pfVar33) * DAT_180b26c6c;
          local_b64 = 0x7f7fffff;
          pfVar33 = (float *)FUN_1801f0cb0(&local_9d8,local_948,&local_b70);
          fVar36 = pfVar32[1] - (local_9f8 + pfVar33[1]);
          fVar37 = *pfVar32 - (local_a68 + *pfVar33);
          fVar38 = pfVar32[2] - (local_a08 + pfVar33[2]);
          fVar38 = fVar37 * fVar37 + fVar36 * fVar36 + fVar38 * fVar38;
          cVar16 = cVar26;
          cVar29 = cVar26;
          if (fVar38 < local_c0c) goto LAB_18035e1d6;
        }
        cVar16 = local_c18;
        fVar38 = local_c0c;
        cVar29 = local_c18;
      }
LAB_18035e1d6:
      local_c0c = fVar38;
      local_c18 = cVar16;
      cVar26 = cVar26 + '\x01';
      pfVar33 = local_be8;
      cVar30 = cVar29;
    } while (cVar26 < (char)param_1[4]);
  }
  if ((local_c17 != '\0') && (cVar29 != -1)) {
    local_9e8 = param_1;
    (**(code **)(*param_1 + 0x28))(param_1);
    lVar18 = local_ae8;
    local_a58 = (longlong *)0x0;
    local_ab8 = param_1;
    (**(code **)(*param_1 + 0x28))(param_1);
    local_ab8 = (longlong *)0x0;
    local_a4c = *(undefined8 *)pfVar33;
    uStack_a44 = *(undefined8 *)(pfVar33 + 2);
    local_a58 = param_1;
    local_a50 = cVar29;
    FUN_180360900(lVar18 + 0x608,&local_a58);
    if (local_a58 != (longlong *)0x0) {
      (**(code **)(*local_a58 + 0x38))();
    }
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  if (*(float *)((longlong)param_1 + 0x3c) < 0.0) {
    *(undefined4 *)((longlong)param_1 + 0x34) = 0x3dcccccd;
  }
  else {
    *(float *)((longlong)param_1 + 0x34) = *(float *)((longlong)param_1 + 0x3c) + DAT_180b267dc;
  }
  *(undefined2 *)(param_1 + 8) = 2;
  if ((param_1[0x2e] != 0) || (param_1[0x2f] != 0)) {
    (*(code *)param_1[0x2f])(param_1[0x2e],param_1);
  }
  plVar21 = local_b18;
  pcVar9 = *(code **)(*local_b18 + 0x130);
  _Dst = (void *)param_1[0x1a];
  if (_Dst == (void *)0x0) {
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x1040,8,3);
    memset(_Dst,0,0x1040);
    LOCK();
    DAT_180e57a70 = 0;
    UNLOCK();
    param_1[0x1a] = (longlong)_Dst;
  }
  (*pcVar9)(plVar21,*(undefined8 *)((longlong)_Dst + 0x1000));
  return;
}




/* FUN_18035e390 @ 0x18035e390 */

void FUN_18035e390(longlong param_1)

{
  short *psVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  char cVar9;
  float fVar10;
  
  lVar8 = *(longlong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(lVar8 + 0x20);
  if (*(longlong **)(param_1 + 0x250) != (longlong *)0x0) {
    fVar10 = (float)(**(code **)(**(longlong **)(param_1 + 0x250) + 0xb0))();
    if ((fVar10 != 0.0) ||
       (fVar10 = (float)(**(code **)(**(longlong **)(param_1 + 0x250) + 0xb0))(), fVar10 != 0.0))
    goto LAB_18035e3fb;
    lVar8 = *(longlong *)(param_1 + 0x10);
  }
  FUN_18035a920(param_1,lVar8 + 0x70,1);
LAB_18035e3fb:
  lVar8 = *(longlong *)(param_1 + 0x10);
  lVar3 = *(longlong *)(lVar8 + 0x28);
  uVar7 = *(undefined8 *)(lVar8 + 0x78);
  *(undefined8 *)(lVar3 + 0xb8) = *(undefined8 *)(lVar8 + 0x70);
  *(undefined8 *)(lVar3 + 0xc0) = uVar7;
  uVar7 = *(undefined8 *)(lVar8 + 0x88);
  *(undefined8 *)(lVar3 + 200) = *(undefined8 *)(lVar8 + 0x80);
  *(undefined8 *)(lVar3 + 0xd0) = uVar7;
  uVar4 = *(undefined4 *)(lVar8 + 0x94);
  uVar5 = *(undefined4 *)(lVar8 + 0x98);
  uVar6 = *(undefined4 *)(lVar8 + 0x9c);
  *(undefined4 *)(lVar3 + 0xd8) = *(undefined4 *)(lVar8 + 0x90);
  *(undefined4 *)(lVar3 + 0xdc) = uVar4;
  *(undefined4 *)(lVar3 + 0xe0) = uVar5;
  *(undefined4 *)(lVar3 + 0xe4) = uVar6;
  uVar4 = *(undefined4 *)(lVar8 + 0xa4);
  uVar5 = *(undefined4 *)(lVar8 + 0xa8);
  uVar6 = *(undefined4 *)(lVar8 + 0xac);
  *(undefined4 *)(lVar3 + 0xe8) = *(undefined4 *)(lVar8 + 0xa0);
  *(undefined4 *)(lVar3 + 0xec) = uVar4;
  *(undefined4 *)(lVar3 + 0xf0) = uVar5;
  *(undefined4 *)(lVar3 + 0xf4) = uVar6;
  if (((byte)*(ushort *)(param_1 + 0xa8) >> 2 & 1) != 0) {
    lVar8 = *(longlong *)(param_1 + 0x10);
    *(ushort *)(param_1 + 0xa8) = *(ushort *)(param_1 + 0xa8) & 0xfffb;
    psVar1 = (short *)(lVar8 + 0x2d8);
    *psVar1 = *psVar1 + 1;
    if (*(longlong *)(lVar8 + 0x170) != 0) {
      FUN_18034ba20();
    }
  }
  if (((*(longlong *)(param_1 + 0xd0) != 0) &&
      (*(longlong *)(*(longlong *)(param_1 + 0xd0) + 0x1000) != 0)) &&
     (*(int *)(DAT_180d95e50 + 0xaf0) != 0)) {
    (**(code **)(**(longlong **)(lVar2 + 0x588) + 0x140))();
    *(undefined8 *)(*(longlong *)(param_1 + 0xd0) + 0x1000) = 0;
  }
  cVar9 = '\0';
  if ('\0' < *(char *)(param_1 + 0x20)) {
    do {
      lVar8 = (longlong)cVar9;
      cVar9 = cVar9 + '\x01';
      *(undefined8 *)(lVar8 * 0x100 + 0xf0 + *(longlong *)(param_1 + 0x18)) = 0;
    } while (cVar9 < *(char *)(param_1 + 0x20));
  }
  fVar10 = DAT_180b26a2c;
  if (0.0 <= *(float *)(param_1 + 0x3c)) {
    fVar10 = *(float *)(param_1 + 0x3c) + DAT_180b267dc;
  }
  *(float *)(param_1 + 0x34) = fVar10;
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20), lVar8 != 0)) {
    mutex_vector_remove(lVar8,param_1);
  }
  *(undefined2 *)(param_1 + 0x40) = 0;
  if ((*(longlong *)(param_1 + 0x170) != 0) || (*(longlong *)(param_1 + 0x178) != 0)) {
    (**(code **)(param_1 + 0x178))(*(longlong *)(param_1 + 0x170),param_1);
  }
  return;
}




/* FUN_18035e550 @ 0x18035e550 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18035e550(longlong param_1,float *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint *puVar5;
  int iVar6;
  float fVar7;
  float local_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  
  uVar4 = _UNK_180b28928;
  uVar3 = _DAT_180b28920;
  uVar2 = _UNK_180b28868;
  iVar6 = 0;
  *(undefined8 *)param_2 = _DAT_180b28860;
  *(undefined8 *)(param_2 + 2) = uVar2;
  param_2[0xc] = 0.0;
  uVar2 = _UNK_180b28628;
  *(undefined8 *)(param_2 + 8) = _DAT_180b28620;
  *(undefined8 *)(param_2 + 10) = uVar2;
  *(undefined8 *)(param_2 + 4) = uVar3;
  *(undefined8 *)(param_2 + 6) = uVar4;
  if ('\0' < *(char *)(param_1 + 0x20)) {
    do {
      puVar5 = (uint *)((longlong)iVar6 * 0x100 + *(longlong *)(param_1 + 0x18));
      do {
        LOCK();
        uVar1 = *puVar5;
        *puVar5 = *puVar5 | 1;
        UNLOCK();
      } while ((uVar1 & 1) != 0);
      local_48 = (float)puVar5[5];
      fStack_44 = (float)puVar5[6];
      fStack_40 = (float)puVar5[7];
      *puVar5 = 0;
      local_58 = local_48;
      if (*param_2 < local_48) {
        local_58 = *param_2;
      }
      fStack_54 = fStack_44;
      if (param_2[1] < fStack_44) {
        fStack_54 = param_2[1];
      }
      fStack_50 = fStack_40;
      if (param_2[2] < fStack_40) {
        fStack_50 = param_2[2];
      }
      *(ulonglong *)param_2 = CONCAT44(fStack_54,local_58);
      *(ulonglong *)(param_2 + 2) = CONCAT44(uStack_4c,fStack_50);
      if (local_48 < param_2[4]) {
        local_48 = param_2[4];
      }
      if (fStack_44 < param_2[5]) {
        fStack_44 = param_2[5];
      }
      if (fStack_40 < param_2[6]) {
        fStack_40 = param_2[6];
      }
      iVar6 = iVar6 + 1;
      *(ulonglong *)(param_2 + 4) = CONCAT44(fStack_44,local_48);
      *(ulonglong *)(param_2 + 6) = CONCAT44(uStack_3c,fStack_40);
    } while (iVar6 < *(char *)(param_1 + 0x20));
  }
  fVar7 = *(float *)(*(longlong *)(param_1 + 0x248) + 0x1ac);
  fVar7 = fVar7 + fVar7;
  if ((ushort)(*(short *)(param_1 + 0x40) - 2U) < 3) {
    fVar7 = fVar7 + fVar7;
  }
  *param_2 = *param_2 - fVar7;
  param_2[1] = param_2[1] - fVar7;
  param_2[2] = param_2[2] - fVar7;
  param_2[5] = fVar7 + param_2[5];
  param_2[4] = fVar7 + param_2[4];
  param_2[6] = fVar7 + param_2[6];
  return;
}




/* FUN_18035e730 @ 0x18035e730 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18035e730(longlong param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  float fVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_138 [48];
  float local_108;
  float local_104;
  float local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  pfVar10 = (float *)((longlong)param_2 * 0x100 + *(longlong *)(param_1 + 0x18));
  iVar8 = FUN_18035a1e0();
  uVar9 = (uint)(iVar8 + param_2) >> 0xd;
  pfVar12 = (float *)(*(longlong *)
                       ((longlong)*(int *)(DAT_180d91d18 + 0xe78) * 0x128 + DAT_180d91d18 + 0xc30 +
                       (ulonglong)uVar9 * 8) + (ulonglong)(iVar8 + param_2 + uVar9 * -0x2000) * 0x40
                     );
  do {
    LOCK();
    fVar13 = *pfVar10;
    *pfVar10 = (float)((uint)*pfVar10 | 1);
    UNLOCK();
  } while (((uint)fVar13 & 1) != 0);
  local_98 = pfVar10[1];
  fStack_94 = pfVar10[2];
  fStack_90 = pfVar10[3];
  fStack_8c = pfVar10[4];
  local_88 = pfVar10[5];
  fStack_84 = pfVar10[6];
  fStack_80 = pfVar10[7];
  fStack_7c = pfVar10[8];
  fVar11 = 0.0;
  *pfVar10 = 0.0;
  local_78 = local_98;
  fStack_74 = fStack_94;
  fStack_70 = fStack_90;
  fStack_6c = fStack_8c;
  local_68 = local_88;
  fStack_64 = fStack_84;
  fStack_60 = fStack_80;
  fStack_5c = fStack_7c;
  FUN_180737930(&local_108,&local_98);
  fVar13 = pfVar10[0x21];
  fVar14 = pfVar10[0x20];
  fVar15 = pfVar10[0x22];
  fVar1 = pfVar10[0x1a];
  fVar2 = pfVar10[0x1d];
  fVar3 = pfVar10[0x1e];
  fVar4 = pfVar10[0x1c];
  fVar5 = pfVar10[0x19];
  fVar6 = pfVar10[0x18];
  *pfVar12 = fVar6 * local_108 + fVar5 * local_f8 + fVar1 * local_e8;
  pfVar12[1] = fVar6 * local_104 + fVar5 * local_f4 + fVar1 * local_e4;
  pfVar12[2] = fVar6 * local_100 + fVar5 * local_f0 + fVar1 * local_e0;
  pfVar12[3] = 3.4028235e+38;
  pfVar12[4] = fVar4 * local_108 + fVar2 * local_f8 + fVar3 * local_e8;
  pfVar12[5] = fVar4 * local_104 + fVar2 * local_f4 + fVar3 * local_e4;
  pfVar12[6] = fVar4 * local_100 + fVar2 * local_f0 + fVar3 * local_e0;
  pfVar12[7] = 3.4028235e+38;
  pfVar12[8] = fVar14 * local_108 + fVar13 * local_f8 + fVar15 * local_e8;
  pfVar12[9] = fVar14 * local_104 + fVar13 * local_f4 + fVar15 * local_e4;
  pfVar12[10] = fVar14 * local_100 + fVar13 * local_f0 + fVar15 * local_e0;
  pfVar12[0xb] = 3.4028235e+38;
  do {
    LOCK();
    fVar13 = *pfVar10;
    *pfVar10 = (float)((uint)*pfVar10 | 1);
    uVar9 = DAT_180b28980;
    UNLOCK();
  } while (((uint)fVar13 & 1) != 0);
  uVar7 = *(undefined8 *)(pfVar10 + 7);
  *pfVar10 = fVar11;
  *(undefined8 *)(pfVar12 + 0xc) = *(undefined8 *)(pfVar10 + 5);
  *(undefined8 *)(pfVar12 + 0xe) = uVar7;
  fVar14 = (float)((uint)pfVar10[0x24] ^ uVar9);
  fVar15 = (float)((uint)pfVar10[0x25] ^ uVar9);
  fVar13 = (float)((uint)pfVar10[0x26] ^ uVar9);
  pfVar12[3] = fVar11;
  pfVar12[7] = fVar11;
  pfVar12[0xb] = fVar11;
  pfVar12[0xc] = fVar15 * pfVar12[4] + fVar14 * *pfVar12 + fVar13 * pfVar12[8] + pfVar12[0xc];
  pfVar12[0xd] = fVar15 * pfVar12[5] + fVar14 * pfVar12[1] + fVar13 * pfVar12[9] + pfVar12[0xd];
  pfVar12[0xe] = fVar15 * pfVar12[6] + fVar14 * pfVar12[2] + fVar13 * pfVar12[10] + pfVar12[0xe];
  pfVar12[0xf] = 3.4028235e+38;
  pfVar12[0xf] = 1.0;
  return;
}




/* FUN_18035eb30 @ 0x18035eb30 */

void FUN_18035eb30(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  float fVar3;
  
  fVar3 = DAT_180b26a2c;
  if (0.0 <= *(float *)(param_1 + 0x3c)) {
    fVar3 = *(float *)(param_1 + 0x3c) + DAT_180b267dc;
  }
  *(float *)(param_1 + 0x34) = fVar3;
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20), lVar2 != 0)) {
    mutex_vector_push(lVar2,param_1);
  }
  *(undefined2 *)(param_1 + 0x40) = 1;
  if ((*(longlong *)(param_1 + 0x170) != 0) || (*(longlong *)(param_1 + 0x178) != 0)) {
    (**(code **)(param_1 + 0x178))(*(longlong *)(param_1 + 0x170),param_1);
  }
  lVar2 = FUN_1803607e0(param_1);
  uVar1 = param_3[1];
  *(undefined8 *)(lVar2 + 0x100c) = *param_3;
  *(undefined8 *)(lVar2 + 0x1014) = uVar1;
  uVar1 = param_2[1];
  *(undefined8 *)(lVar2 + 0x101c) = *param_2;
  *(undefined8 *)(lVar2 + 0x1024) = uVar1;
  uVar1 = param_4[1];
  *(undefined8 *)(lVar2 + 0x102c) = *param_4;
  *(undefined8 *)(lVar2 + 0x1034) = uVar1;
  return;
}




/* FUN_18035ec00 @ 0x18035ec00 */

void FUN_18035ec00(longlong param_1)

{
  if ((*(byte *)(param_1 + 0xa8) & 1) == 0) {
    FUN_180359d70(param_1,*(longlong *)(param_1 + 0x10) + 0x70,DAT_180b27698);
    return;
  }
  return;
}




/* FUN_18035ec20 @ 0x18035ec20 */

void FUN_18035ec20(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  iVar1 = _Mtx_lock(param_1 + 0x58);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  if (*(longlong *)(param_1 + 0x28) != 0) {
    iVar1 = _Mtx_lock(*(longlong *)(param_1 + 0x28) + 0x58);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
  }
  if ((*(byte *)(param_1 + 0xa8) & 1) == 0) {
    FUN_180359d70(param_1,*(longlong *)(param_1 + 0x10) + 0x70,DAT_180b27698,param_4,uVar2);
  }
  if (*(longlong *)(param_1 + 0x28) != 0) {
    iVar1 = _Mtx_unlock(*(longlong *)(param_1 + 0x28) + 0x58);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
  }
  iVar1 = _Mtx_unlock(param_1 + 0x58);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* skeleton_component_serialize @ 0x18035ece0 */

void skeleton_component_serialize(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  undefined8 param_5)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 *puVar4;
  char *pcVar5;
  longlong lVar6;
  longlong lVar7;
  char cVar8;
  undefined1 *puVar9;
  longlong lVar10;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  
  puVar2 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  *(undefined4 *)(puVar2 + 5) = 1;
  puVar2[6] = 0;
  puVar2[8] = 0;
  pcVar3 = "skeleton";
  cVar8 = s_skeleton_180af3fa8[0];
  while (cVar8 != '\0') {
    pcVar3 = pcVar3 + 1;
    cVar8 = *pcVar3;
  }
  *puVar2 = "skeleton";
  puVar2[2] = pcVar3 + -0x180af3fa8;
  if (param_4 == 0) {
    puVar1 = *(undefined1 **)(*(longlong *)(param_1 + 0x248) + 0x18);
    puVar9 = &DAT_180a6d643;
    if (puVar1 != (undefined1 *)0x0) {
      puVar9 = puVar1;
    }
    FUN_18072ca40(param_2,puVar2,"skeleton_model",puVar9);
  }
  if ((ushort)(*(short *)(param_1 + 0x40) - 2U) < 3) {
    FUN_18072ca40(param_2,puVar2,"enable_ragdoll",&DAT_180ae91b8);
  }
  if (param_4 == 0) {
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    local_38 = 3;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    local_58 = 3;
    if (*(longlong *)(param_1 + 0x1f0) - *(longlong *)(param_1 + 0x1e8) >> 3 != 0) {
      entity_components_write((longlong *)(param_1 + 0x1e8),&local_50,&local_70,param_2,puVar2,param_5);
    }
  }
  else {
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    local_58 = 3;
    if (*(longlong *)(param_1 + 0x1f0) - *(longlong *)(param_1 + 0x1e8) >> 3 != 0) {
      entity_components_write((longlong *)(param_1 + 0x1e8),param_4 + 0x1e8,&local_70,param_2,puVar2,param_5);
    }
  }
  puVar4 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[4] = 0;
  *(undefined4 *)(puVar4 + 5) = 1;
  puVar4[6] = 0;
  puVar4[8] = 0;
  pcVar3 = "bones";
  do {
    pcVar5 = pcVar3;
    pcVar3 = pcVar5 + 1;
  } while (*pcVar3 != '\0');
  *puVar4 = "bones";
  puVar4[2] = pcVar5 + -0x180afeb9b;
  cVar8 = '\0';
  if ('\0' < *(char *)(param_1 + 0x20)) {
    do {
      lVar10 = 0;
      lVar7 = (longlong)cVar8;
      if (param_4 == 0) {
        lVar6 = *(longlong *)(param_1 + 0x248);
      }
      else {
        lVar10 = lVar7 * 0x100 + *(longlong *)(param_4 + 0x18);
        lVar6 = *(longlong *)(param_4 + 0x248);
      }
      skeleton_bone_set_frame(lVar7 * 0x100 + *(longlong *)(param_1 + 0x18),param_2,puVar4,lVar10,
                    lVar7 * 0x1b0 + *(longlong *)(lVar6 + 0x140),param_5,cVar8);
      cVar8 = cVar8 + '\x01';
    } while (cVar8 < *(char *)(param_1 + 0x20));
  }
  if ((puVar4[6] != 0) || (puVar4[8] != 0)) {
    if (puVar2[6] == 0) {
      puVar4[10] = 0;
      puVar2[6] = puVar4;
      puVar2[7] = puVar4;
      puVar4[4] = puVar2;
      puVar4[0xb] = 0;
    }
    else {
      puVar4[10] = puVar2[7];
      *(undefined8 **)(puVar2[7] + 0x58) = puVar4;
      puVar2[7] = puVar4;
      puVar4[4] = puVar2;
      puVar4[0xb] = 0;
    }
  }
  if ((puVar2[6] != 0) || (puVar2[8] != 0)) {
    if (*(longlong *)(param_3 + 0x30) == 0) {
      puVar2[10] = 0;
      *(undefined8 **)(param_3 + 0x30) = puVar2;
    }
    else {
      puVar2[10] = *(undefined8 *)(param_3 + 0x38);
      *(undefined8 **)(*(longlong *)(param_3 + 0x38) + 0x58) = puVar2;
    }
    *(undefined8 **)(param_3 + 0x38) = puVar2;
    puVar2[4] = param_3;
    puVar2[0xb] = 0;
  }
  return;
}




/* skeleton_component_load_model @ 0x18035efe0 */

void skeleton_component_load_model(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  char *pcVar4;
  longlong lVar5;
  undefined1 *puVar6;
  longlong lVar7;
  undefined1 *puVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  longlong *local_res8;
  undefined **local_50;
  undefined1 *local_48;
  int local_40;
  undefined8 local_38;
  
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (undefined1 *)0x0;
  local_40 = 0;
  lVar7 = *(longlong *)(param_1 + 0x248);
  pcVar9 = "skeleton_model";
  do {
    pcVar10 = pcVar9;
    pcVar9 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  for (puVar3 = *(undefined8 **)(param_2 + 0x40); puVar3 != (undefined8 *)0x0;
      puVar3 = (undefined8 *)puVar3[6]) {
    pcVar9 = (char *)*puVar3;
    if (pcVar9 == (char *)0x0) {
      pcVar9 = &DAT_180e57a6c;
      pcVar1 = (char *)0x0;
    }
    else {
      pcVar1 = (char *)puVar3[2];
    }
    if (pcVar1 == pcVar10 + -0x180afea5f) {
      pcVar1 = pcVar1 + (longlong)pcVar9;
      if (pcVar1 <= pcVar9) {
LAB_18035f0b4:
        puVar6 = &DAT_180e57a6c;
        if ((undefined1 *)puVar3[1] != (undefined1 *)0x0) {
          puVar6 = (undefined1 *)puVar3[1];
        }
        uVar11 = (*(code *)rglVarString::vftable[2])(&local_50,puVar6);
        plVar2 = (longlong *)resource_find_skeleton_model_warn(uVar11,&local_res8,&local_50,1);
        lVar7 = *plVar2;
        if (local_res8 != (longlong *)0x0) {
          (**(code **)(*local_res8 + 0x38))();
        }
        if (lVar7 == 0) {
          puVar6 = *(undefined1 **)(*(longlong *)(param_1 + 0x10) + 0x2b8);
          puVar8 = &DAT_180a6d643;
          if (puVar6 != (undefined1 *)0x0) {
            puVar8 = puVar6;
          }
          puVar6 = &DAT_180a6d643;
          if (local_48 != (undefined1 *)0x0) {
            puVar6 = local_48;
          }
          FUN_180722320("Skeleton model could not be found: %s. Entity name is %s.",puVar6,puVar8);
        }
        break;
      }
      lVar5 = (longlong)"skeleton_model" - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar5]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar1 <= pcVar9) goto LAB_18035f0b4;
      }
    }
  }
  if (lVar7 != *(longlong *)(param_1 + 0x248)) {
    puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x78,8,3);
    *puVar3 = rglAnim_node::vftable;
    *puVar3 = rglAnim_tree::vftable;
    puVar3[9] = 0;
    puVar3[10] = 0;
    *(undefined1 *)(puVar3 + 0xb) = 0;
    *puVar3 = rglDefault_anim_system::vftable;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xc] = 0;
    FUN_1803575b0(puVar3,lVar7);
    FUN_180358f40(param_1,lVar7,puVar3);
  }
  pcVar9 = (char *)0x0;
  pcVar10 = "enable_ragdoll";
  do {
    pcVar1 = pcVar10;
    pcVar10 = pcVar1 + 1;
  } while (*pcVar10 != '\0');
  for (puVar3 = *(undefined8 **)(param_2 + 0x40); puVar3 != (undefined8 *)0x0;
      puVar3 = (undefined8 *)puVar3[6]) {
    pcVar10 = (char *)*puVar3;
    if (pcVar10 == (char *)0x0) {
      pcVar10 = &DAT_180e57a6c;
      pcVar4 = pcVar9;
    }
    else {
      pcVar4 = (char *)puVar3[2];
    }
    if (pcVar4 == pcVar1 + -0x180afeba7) {
      pcVar4 = pcVar4 + (longlong)pcVar10;
      if (pcVar4 <= pcVar10) {
LAB_18035f210:
        puVar6 = &DAT_180e57a6c;
        if ((undefined1 *)puVar3[1] != (undefined1 *)0x0) {
          puVar6 = (undefined1 *)puVar3[1];
        }
        (*(code *)local_50[2])(&local_50,puVar6);
        if (local_40 == 4) goto LAB_18035f241;
        break;
      }
      lVar7 = (longlong)"enable_ragdoll" - (longlong)pcVar10;
      while (*pcVar10 == pcVar10[lVar7]) {
        pcVar10 = pcVar10 + 1;
        if (pcVar4 <= pcVar10) goto LAB_18035f210;
      }
    }
  }
  goto LAB_18035f2c5;
  while (pcVar9 = pcVar10, pcVar10 != (char *)0x5) {
LAB_18035f241:
    pcVar10 = pcVar9 + 1;
    if (pcVar9[(longlong)local_48] != pcVar9[0x180ae91b8]) goto LAB_18035f2c5;
  }
  if (*(float *)(param_1 + 0x3c) < 0.0) {
    *(undefined4 *)(param_1 + 0x34) = 0x3dcccccd;
  }
  else {
    *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x3c) + DAT_180b267dc;
  }
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20), lVar7 != 0)) {
    mutex_vector_push(lVar7,param_1);
  }
  *(undefined2 *)(param_1 + 0x40) = 1;
  if ((*(longlong *)(param_1 + 0x170) != 0) || (*(longlong *)(param_1 + 0x178) != 0)) {
    (**(code **)(param_1 + 0x178))(*(longlong *)(param_1 + 0x170),param_1);
  }
LAB_18035f2c5:
  skeleton_get_components(param_1,param_2,param_3,param_4);
  if (*(longlong *)(param_1 + 0x18) != 0) {
    skeleton_bones_serialize(param_1,param_2,param_3,param_4);
  }
  FUN_18035ac20(param_1);
  local_50 = rglVarString::vftable;
  if (local_48 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* skeleton_get_components @ 0x18035f340 */

void skeleton_get_components(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  char *pcVar4;
  char *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined1 *puVar8;
  longlong lVar9;
  longlong *plVar10;
  ulonglong uVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  char *pcVar15;
  longlong lVar17;
  ulonglong in_stack_ffffffffffffffa0;
  longlong *local_58;
  undefined8 local_50;
  longlong **local_48;
  longlong *local_38;
  longlong *plStack_30;
  undefined8 local_28;
  undefined4 local_20;
  char *pcVar16;
  
  local_50 = 0xfffffffffffffffe;
  pcVar15 = "components";
  do {
    pcVar16 = pcVar15;
    pcVar15 = pcVar16 + 1;
  } while (*pcVar15 != '\0');
  puVar13 = *(undefined8 **)(param_2 + 0x30);
  if (puVar13 != (undefined8 *)0x0) {
    pcVar15 = (char *)0x0;
    do {
      pcVar4 = (char *)*puVar13;
      if (pcVar4 == (char *)0x0) {
        pcVar4 = &DAT_180e57a6c;
        pcVar5 = pcVar15;
      }
      else {
        pcVar5 = (char *)puVar13[2];
      }
      if (pcVar5 == pcVar16 + -0x180af40a7) {
        pcVar5 = pcVar5 + (longlong)pcVar4;
        if (pcVar5 <= pcVar4) {
LAB_18035f3d0:
          lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x2a0);
          if (lVar6 != 0) {
            plVar7 = (longlong *)(*(longlong *)(lVar6 + 0x298) + 0x1e8);
            lVar9 = *(longlong *)(param_1 + 0x1f0) - *(longlong *)(param_1 + 0x1e8) >> 3;
            lVar17 = *(longlong *)(*(longlong *)(lVar6 + 0x298) + 0x1f0) - *plVar7 >> 3;
            if (lVar17 == lVar9) {
              component_index_parse((longlong *)(param_1 + 0x1e8),plVar7,puVar13,param_3,0,0);
              return;
            }
            puVar14 = &DAT_180a6d643;
            if (*(undefined1 **)(lVar6 + 0x2b8) != (undefined1 *)0x0) {
              puVar14 = *(undefined1 **)(lVar6 + 0x2b8);
            }
            puVar1 = *(undefined1 **)(*(longlong *)(param_1 + 0x10) + 0x2b8);
            puVar8 = &DAT_180a6d643;
            if (puVar1 != (undefined1 *)0x0) {
              puVar8 = puVar1;
            }
            FUN_1807223c0("Entity(%s) skeleton component count(%s) is different than the prefabs(%s) component count(%s).\n"
                          ,puVar8,lVar9,puVar14,lVar17);
            return;
          }
          local_38 = (longlong *)0x0;
          plStack_30 = (longlong *)0x0;
          local_28 = 0;
          local_20 = 3;
          entity_metamesh_parse(param_4,&local_38,0,puVar13,param_3,
                        in_stack_ffffffffffffffa0 & 0xffffffffffffff00);
          plVar3 = plStack_30;
          plVar2 = local_38;
          uVar11 = (longlong)plStack_30 - (longlong)local_38 >> 3;
          plVar7 = plVar2;
          if (uVar11 != 0) {
            local_48 = &local_58;
            plVar10 = local_38;
            do {
              local_58 = (longlong *)*plVar10;
              if (local_58 != (longlong *)0x0) {
                (**(code **)(*local_58 + 0x28))();
              }
              FUN_18035b0c0(param_1,local_58);
              if (local_58 != (longlong *)0x0) {
                (**(code **)(*local_58 + 0x38))();
              }
              uVar12 = (int)pcVar15 + 1;
              pcVar15 = (char *)(ulonglong)uVar12;
              plVar10 = plVar10 + 1;
            } while ((ulonglong)(longlong)(int)uVar12 < uVar11);
          }
          for (; plVar7 != plVar3; plVar7 = plVar7 + 1) {
            if ((longlong *)*plVar7 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar7 + 0x38))();
            }
          }
          if (plVar2 == (longlong *)0x0) {
            return;
          }
          FUN_18074b280(plVar2);
          return;
        }
        lVar6 = (longlong)"components" - (longlong)pcVar4;
        while (*pcVar4 == pcVar4[lVar6]) {
          pcVar4 = pcVar4 + 1;
          if (pcVar5 <= pcVar4) goto LAB_18035f3d0;
        }
      }
      puVar13 = (undefined8 *)puVar13[0xb];
    } while (puVar13 != (undefined8 *)0x0);
  }
  return;
}




/* skeleton_bones_serialize @ 0x18035f570 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void skeleton_bones_serialize(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  ulonglong uVar5;
  char *pcVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 *puVar10;
  char cVar11;
  undefined8 *puVar12;
  char *pcVar13;
  char *pcVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int local_88 [4];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 local_68 [48];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pcVar13 = "bones";
  do {
    pcVar14 = pcVar13;
    pcVar13 = pcVar14 + 1;
  } while (*pcVar13 != '\0');
  puVar10 = *(undefined8 **)(param_2 + 0x30);
  if (puVar10 != (undefined8 *)0x0) {
    pcVar13 = (char *)0x0;
    do {
      pcVar6 = (char *)*puVar10;
      if (pcVar6 == (char *)0x0) {
        pcVar6 = &DAT_180e57a6c;
        pcVar4 = pcVar13;
      }
      else {
        pcVar4 = (char *)puVar10[2];
      }
      if (pcVar4 == pcVar14 + -0x180afeb9b) {
        pcVar4 = pcVar4 + (longlong)pcVar6;
        if (pcVar4 <= pcVar6) {
LAB_18035f618:
          pcVar14 = "bone";
          do {
            pcVar6 = pcVar14;
            pcVar14 = pcVar6 + 1;
          } while (*pcVar14 != '\0');
          puVar10 = (undefined8 *)puVar10[6];
          do {
            if (puVar10 == (undefined8 *)0x0) {
              return;
            }
            pcVar14 = (char *)*puVar10;
            if (pcVar14 == (char *)0x0) {
              pcVar14 = &DAT_180e57a6c;
              pcVar4 = pcVar13;
            }
            else {
              pcVar4 = (char *)puVar10[2];
            }
            if (pcVar4 == pcVar6 + -0x180afeaf7) {
              pcVar4 = pcVar14 + (longlong)pcVar4;
              if (pcVar4 <= pcVar14) {
LAB_18035f711:
                local_88[0] = 0;
                pcVar14 = "_index_";
                do {
                  pcVar6 = pcVar14;
                  pcVar14 = pcVar6 + 1;
                } while (*pcVar14 != '\0');
                puVar12 = (undefined8 *)puVar10[8];
                if (puVar12 != (undefined8 *)0x0) {
LAB_18035f738:
                  pcVar14 = (char *)*puVar12;
                  if (pcVar14 == (char *)0x0) {
                    pcVar14 = &DAT_180e57a6c;
                    pcVar4 = pcVar13;
                  }
                  else {
                    pcVar4 = (char *)puVar12[2];
                  }
                  if (pcVar4 != pcVar6 + -0x180afaf6f) goto LAB_18035f7d8;
                  pcVar4 = pcVar4 + (longlong)pcVar14;
                  if (pcVar14 < pcVar4) {
                    lVar7 = (longlong)&DAT_180afaf70 - (longlong)pcVar14;
                    while (*pcVar14 == pcVar14[lVar7]) {
                      pcVar14 = pcVar14 + 1;
                      if (pcVar4 <= pcVar14) goto LAB_18035f780;
                    }
                    goto LAB_18035f7d8;
                  }
LAB_18035f780:
                  pcVar14 = &DAT_180e57a6c;
                  if ((char *)puVar12[1] != (char *)0x0) {
                    pcVar14 = (char *)puVar12[1];
                  }
                  uVar5 = 0xffffffffffffffff;
                  do {
                    uVar5 = uVar5 + 1;
                  } while (pcVar14[uVar5] != '\0');
                  if (((uVar5 < 3) || (*pcVar14 != '0')) ||
                     (pcVar6 = "%X", (pcVar14[1] + 0xa8U & 0xdf) != 0)) {
                    pcVar6 = "%u";
                  }
                  sscanf(pcVar14,pcVar6,local_88);
                  goto LAB_18035f7ec;
                }
LAB_18035f7e5:
                local_88[0] = 0;
LAB_18035f7ec:
                if (*(char *)(param_1 + 0x20) <= local_88[0]) {
                  return;
                }
                uVar1 = *(undefined8 *)(param_1 + 0x10);
                lVar9 = (longlong)local_88[0] * 0x100 + *(longlong *)(param_1 + 0x18);
                lVar7 = xml_parse_matrix4_string(puVar10,"frame",local_68);
                uVar17 = _UNK_180afe7fc;
                uVar16 = _UNK_180afe7f8;
                uVar15 = _UNK_180afe7f4;
                if (lVar7 == 0) {
                  *(undefined4 *)(lVar9 + 0x30) = _DAT_180afe7f0;
                  *(undefined4 *)(lVar9 + 0x34) = uVar15;
                  *(undefined4 *)(lVar9 + 0x38) = uVar16;
                  *(undefined4 *)(lVar9 + 0x3c) = uVar17;
                  uVar15 = _DAT_180afe800;
                  uVar16 = _UNK_180afe804;
                  uVar17 = _UNK_180afe808;
                  uVar18 = _UNK_180afe80c;
                }
                else {
                  FUN_1807377b0(&local_78,local_68);
                  *(undefined4 *)(lVar9 + 0x30) = local_78;
                  *(undefined4 *)(lVar9 + 0x34) = uStack_74;
                  *(undefined4 *)(lVar9 + 0x38) = uStack_70;
                  *(undefined4 *)(lVar9 + 0x3c) = uStack_6c;
                  uVar15 = local_38;
                  uVar16 = uStack_34;
                  uVar17 = uStack_30;
                  uVar18 = uStack_2c;
                }
                *(undefined4 *)(lVar9 + 0x40) = uVar15;
                *(undefined4 *)(lVar9 + 0x44) = uVar16;
                *(undefined4 *)(lVar9 + 0x48) = uVar17;
                *(undefined4 *)(lVar9 + 0x4c) = uVar18;
                entity_get_components(lVar9,puVar10,uVar1,param_3,param_4);
                pcVar14 = "bone";
                do {
                  pcVar6 = pcVar14;
                  pcVar14 = pcVar6 + 1;
                } while (*pcVar14 != '\0');
                puVar10 = (undefined8 *)puVar10[0xb];
                if (puVar10 == (undefined8 *)0x0) {
                  return;
                }
                do {
                  pcVar14 = (char *)*puVar10;
                  if (pcVar14 == (char *)0x0) {
                    pcVar14 = &DAT_180e57a6c;
                    pcVar4 = pcVar13;
                  }
                  else {
                    pcVar4 = (char *)puVar10[2];
                  }
                  if (pcVar4 == pcVar6 + -0x180afeaf7) {
                    pcVar4 = pcVar4 + (longlong)pcVar14;
                    if (pcVar4 <= pcVar14) goto LAB_18035f711;
                    lVar7 = (longlong)&DAT_180afeaf8 - (longlong)pcVar14;
                    while (*pcVar14 == pcVar14[lVar7]) {
                      pcVar14 = pcVar14 + 1;
                      if (pcVar4 <= pcVar14) goto LAB_18035f711;
                    }
                  }
                  puVar10 = (undefined8 *)puVar10[0xb];
                  if (puVar10 == (undefined8 *)0x0) {
                    return;
                  }
                } while( true );
              }
              lVar7 = (longlong)&DAT_180afeaf8 - (longlong)pcVar14;
              while (*pcVar14 == pcVar14[lVar7]) {
                pcVar14 = pcVar14 + 1;
                if (pcVar4 <= pcVar14) goto LAB_18035f711;
              }
            }
            puVar10 = (undefined8 *)puVar10[0xb];
          } while( true );
        }
        lVar7 = (longlong)"bones" - (longlong)pcVar6;
        while (*pcVar6 == pcVar6[lVar7]) {
          pcVar6 = pcVar6 + 1;
          if (pcVar4 <= pcVar6) goto LAB_18035f618;
        }
      }
      puVar10 = (undefined8 *)puVar10[0xb];
    } while (puVar10 != (undefined8 *)0x0);
  }
  cVar11 = '\0';
  if ('\0' < *(char *)(param_1 + 0x20)) {
    do {
      lVar7 = (longlong)cVar11;
      cVar11 = cVar11 + '\x01';
      lVar8 = lVar7 * 0x100;
      lVar9 = lVar7 * 0x1b0 + *(longlong *)(*(longlong *)(param_1 + 0x248) + 0x140);
      lVar7 = *(longlong *)(param_1 + 0x18);
      uVar1 = *(undefined8 *)(lVar9 + 0x80);
      uVar2 = *(undefined8 *)(lVar9 + 0x88);
      uVar3 = *(undefined8 *)(lVar9 + 0x98);
      puVar10 = (undefined8 *)(lVar8 + 0x30 + lVar7);
      *puVar10 = *(undefined8 *)(lVar9 + 0x90);
      puVar10[1] = uVar3;
      puVar10 = (undefined8 *)(lVar8 + 0x40 + lVar7);
      *puVar10 = uVar1;
      puVar10[1] = uVar2;
    } while (cVar11 < *(char *)(param_1 + 0x20));
  }
  return;
LAB_18035f7d8:
  puVar12 = (undefined8 *)puVar12[6];
  if (puVar12 == (undefined8 *)0x0) goto LAB_18035f7e5;
  goto LAB_18035f738;
}




/* FUN_18035f8f0 @ 0x18035f8f0 */

longlong * FUN_18035f8f0(undefined8 param_1,longlong *param_2,undefined1 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  longlong *local_res10;
  longlong local_1b8;
  longlong lStack_1b0;
  undefined8 local_1a8;
  undefined4 local_1a0;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined8 local_158;
  longlong lStack_150;
  undefined8 local_148;
  longlong lStack_140;
  undefined8 local_138;
  longlong lStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_108;
  ulonglong uStack_100;
  undefined8 local_f8;
  ulonglong uStack_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 local_78 [64];
  
  local_c8 = 0xfffffffffffffffe;
  local_158 = param_2[0xe];
  lStack_150 = param_2[0xf];
  local_148 = param_2[0x10];
  lStack_140 = param_2[0x11];
  local_138 = param_2[0x12];
  lStack_130 = param_2[0x13];
  local_128 = (undefined4)param_2[0x14];
  uStack_124 = *(undefined4 *)((longlong)param_2 + 0xa4);
  uStack_120 = (undefined4)param_2[0x15];
  uStack_11c = *(undefined4 *)((longlong)param_2 + 0xac);
  local_1b8 = 0;
  lStack_1b0 = 0;
  local_1a8 = 0;
  local_1a0 = 3;
  local_res10 = param_2;
  FUN_180343110(param_2,&local_1b8,0);
  vector_push_back(&local_1b8,&local_res10);
  uVar2 = crash_write_dump(DAT_180d9d9a8,0xf0,8,3);
  plVar3 = (longlong *)FUN_180429550(uVar2);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  iVar10 = 0;
  if (lStack_1b0 - local_1b8 >> 3 != 0) {
    lVar9 = 0;
    lVar5 = local_1b8;
    lVar8 = lStack_1b0;
    do {
      lVar1 = *(longlong *)(lVar9 + lVar5);
      iVar6 = 0;
      iVar7 = (int)(*(longlong *)(lVar1 + 0xf8) - *(longlong *)(lVar1 + 0xf0) >> 3);
      if (0 < iVar7) {
        do {
          FUN_180348e70(lVar1,&local_res10,iVar6);
          local_198 = (undefined4)local_158;
          local_194 = local_158._4_4_;
          local_190 = (undefined4)lStack_150;
          local_18c = 0;
          local_188 = (undefined4)local_148;
          local_184 = local_148._4_4_;
          local_180 = (undefined4)lStack_140;
          local_17c = 0;
          local_178 = (undefined4)local_138;
          local_174 = local_138._4_4_;
          local_170 = (undefined4)lStack_130;
          local_16c = 0;
          local_168 = local_128;
          local_164 = uStack_124;
          local_160 = uStack_120;
          local_15c = 0x3f800000;
          matrix4_inverse(&local_198,local_78);
          local_108 = *(undefined8 *)(lVar1 + 0x70);
          local_f8 = *(undefined8 *)(lVar1 + 0x80);
          local_e8 = *(undefined4 *)(lVar1 + 0x90);
          uStack_e4 = *(undefined4 *)(lVar1 + 0x94);
          uStack_e0 = *(undefined4 *)(lVar1 + 0x98);
          local_d8 = *(undefined4 *)(lVar1 + 0xa0);
          uStack_d4 = *(undefined4 *)(lVar1 + 0xa4);
          uStack_d0 = *(undefined4 *)(lVar1 + 0xa8);
          uStack_100 = *(ulonglong *)(lVar1 + 0x78) & 0xffffffff;
          uStack_f0 = *(ulonglong *)(lVar1 + 0x88) & 0xffffffff;
          uStack_dc = 0;
          uStack_cc = 0x3f800000;
          puVar4 = (undefined8 *)matrix4_multiply(&local_108,&local_198,local_78);
          local_b8 = *puVar4;
          uStack_b0 = puVar4[1];
          local_a8 = puVar4[2];
          uStack_a0 = puVar4[3];
          local_98 = *(undefined4 *)(puVar4 + 4);
          uStack_94 = *(undefined4 *)((longlong)puVar4 + 0x24);
          uStack_90 = *(undefined4 *)(puVar4 + 5);
          uStack_8c = *(undefined4 *)((longlong)puVar4 + 0x2c);
          local_88 = *(undefined4 *)(puVar4 + 6);
          uStack_84 = *(undefined4 *)((longlong)puVar4 + 0x34);
          uStack_80 = *(undefined4 *)(puVar4 + 7);
          uStack_7c = *(undefined4 *)((longlong)puVar4 + 0x3c);
          (**(code **)(*local_res10 + 0x158))(local_res10,&local_b8);
          FUN_18042b0b0(plVar3,local_res10);
          if (local_res10 != (longlong *)0x0) {
            (**(code **)(*local_res10 + 0x38))();
          }
          iVar6 = iVar6 + 1;
          lVar5 = local_1b8;
          lVar8 = lStack_1b0;
        } while (iVar6 < iVar7);
      }
      iVar10 = iVar10 + 1;
      lVar9 = lVar9 + 8;
    } while ((ulonglong)(longlong)iVar10 < (ulonglong)(lVar8 - lVar5 >> 3));
  }
  FUN_18035af00(param_1,param_3,plVar3,&local_158);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))(plVar3);
  }
  if (local_1b8 != 0) {
    FUN_18074b280();
  }
  return plVar3;
}




/* FUN_18035fc10 @ 0x18035fc10 */

void FUN_18035fc10(longlong param_1,char param_2,float *param_3)

{
  undefined8 *puVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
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
  undefined8 uVar20;
  undefined8 uVar21;
  longlong lVar22;
  longlong lVar23;
  
  uVar20 = *(undefined8 *)(param_3 + 2);
  lVar23 = (longlong)param_2;
  puVar1 = (undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xd8) + 0x18) + lVar23 * 0x10);
  *puVar1 = *(undefined8 *)param_3;
  puVar1[1] = uVar20;
  fVar4 = *param_3;
  lVar22 = lVar23 * 0x1b0;
  lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x248) + 0x140);
  lVar8 = *(longlong *)(param_1 + 0x18);
  lVar23 = lVar23 * 0x100;
  pfVar2 = (float *)(lVar7 + 0xa0 + lVar22);
  fVar9 = pfVar2[1];
  fVar10 = pfVar2[2];
  fVar11 = pfVar2[3];
  pfVar3 = (float *)(lVar7 + 0xb0 + lVar22);
  fVar12 = *pfVar3;
  fVar13 = pfVar3[1];
  fVar14 = pfVar3[2];
  fVar15 = pfVar3[3];
  pfVar3 = (float *)(lVar7 + 0xc0 + lVar22);
  fVar16 = *pfVar3;
  fVar17 = pfVar3[1];
  fVar18 = pfVar3[2];
  fVar19 = pfVar3[3];
  puVar1 = (undefined8 *)(lVar7 + 0xd0 + lVar22);
  uVar20 = *puVar1;
  uVar21 = puVar1[1];
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  pfVar3 = (float *)(lVar23 + 0x60 + lVar8);
  *pfVar3 = *pfVar2 * fVar4;
  pfVar3[1] = fVar9 * fVar4;
  pfVar3[2] = fVar10 * fVar4;
  pfVar3[3] = fVar11;
  pfVar3 = (float *)(lVar23 + 0x70 + lVar8);
  *pfVar3 = fVar12 * fVar5;
  pfVar3[1] = fVar13 * fVar5;
  pfVar3[2] = fVar14 * fVar5;
  pfVar3[3] = fVar15;
  pfVar3 = (float *)(lVar23 + 0x80 + lVar8);
  *pfVar3 = fVar16 * fVar6;
  pfVar3[1] = fVar17 * fVar6;
  pfVar3[2] = fVar18 * fVar6;
  pfVar3[3] = fVar19;
  puVar1 = (undefined8 *)(lVar23 + 0x90 + lVar8);
  *puVar1 = uVar20;
  puVar1[1] = uVar21;
  return;
}




/* FUN_18035fdb0 @ 0x18035fdb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18035fdb0(longlong param_1,char param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint *puVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  
  uVar15 = 0xfffffffffffffffe;
  FUN_18035ffa0();
  *(char *)(param_1 + 0x20) = param_2;
  uVar15 = crash_write_dump(DAT_180d9d9a8,(longlong)param_2 << 8,0x10,4,uVar15);
  *(undefined8 *)(param_1 + 0x18) = uVar15;
  uVar13 = 0;
  uVar9 = uVar13;
  uVar14 = uVar13;
  if ('\0' < *(char *)(param_1 + 0x20)) {
    do {
      puVar8 = (uint *)(uVar14 * 0x100 + *(longlong *)(param_1 + 0x18));
      *puVar8 = 0;
      puVar1 = puVar8 + 0x2c;
      puVar1[0] = 0;
      puVar1[1] = 0;
      puVar8[0x2e] = 0;
      puVar8[0x2f] = 0;
      puVar8[0x30] = 0;
      puVar8[0x31] = 0;
      puVar8[0x32] = 3;
      puVar2 = puVar8 + 0x34;
      puVar2[0] = 0;
      puVar2[1] = 0;
      puVar8[0x36] = 0;
      puVar8[0x37] = 0;
      puVar8[0x38] = 0;
      puVar8[0x39] = 0;
      puVar8[0x3a] = 3;
      uVar15 = _UNK_180afe7f8;
      *(undefined8 *)(puVar8 + 0xc) = _DAT_180afe7f0;
      *(undefined8 *)(puVar8 + 0xe) = uVar15;
      uVar15 = _UNK_180afe808;
      *(undefined8 *)(puVar8 + 0x10) = _DAT_180afe800;
      *(undefined8 *)(puVar8 + 0x12) = uVar15;
      uVar7 = _UNK_180afe808;
      uVar6 = _DAT_180afe800;
      uVar5 = _UNK_180afe7f8;
      uVar15 = _DAT_180afe7f0;
      do {
        LOCK();
        uVar10 = *puVar8;
        *puVar8 = *puVar8 | 1;
        UNLOCK();
      } while ((uVar10 & 1) != 0);
      *(undefined8 *)(puVar8 + 1) = uVar15;
      *(undefined8 *)(puVar8 + 3) = uVar5;
      *(undefined8 *)(puVar8 + 5) = uVar6;
      *(undefined8 *)(puVar8 + 7) = uVar7;
      *puVar8 = 0;
      uVar15 = _UNK_180af7eb8;
      *(undefined8 *)(puVar8 + 0x14) = _DAT_180af7eb0;
      *(undefined8 *)(puVar8 + 0x16) = uVar15;
      uVar15 = _UNK_180ae2678;
      *(undefined8 *)(puVar8 + 0x18) = _DAT_180ae2670;
      *(undefined8 *)(puVar8 + 0x1a) = uVar15;
      uVar15 = _UNK_180ae2688;
      *(undefined8 *)(puVar8 + 0x1c) = _DAT_180ae2680;
      *(undefined8 *)(puVar8 + 0x1e) = uVar15;
      uVar15 = _UNK_180ae2698;
      *(undefined8 *)(puVar8 + 0x20) = _DAT_180ae2690;
      *(undefined8 *)(puVar8 + 0x22) = uVar15;
      uVar4 = _UNK_180ae26ac;
      uVar3 = _UNK_180ae26a8;
      uVar10 = _UNK_180ae26a4;
      puVar8[0x24] = _DAT_180ae26a0;
      puVar8[0x25] = uVar10;
      puVar8[0x26] = uVar3;
      puVar8[0x27] = uVar4;
      puVar8[0x3c] = 0;
      puVar8[0x3d] = 0;
      *(undefined2 *)(puVar8 + 0x28) = 0xff;
      puVar8[0x2a] = 0;
      puVar8[0x2b] = 0;
      uVar11 = uVar13;
      uVar12 = uVar13;
      if (*(longlong *)(puVar8 + 0x2e) - *(longlong *)puVar1 >> 3 != 0) {
        do {
          (**(code **)(**(longlong **)(uVar12 + *(longlong *)puVar1) + 0x1f0))
                    (*(longlong **)(uVar12 + *(longlong *)puVar1),0);
          uVar10 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar10;
          uVar12 = uVar12 + 8;
        } while ((ulonglong)(longlong)(int)uVar10 <
                 (ulonglong)(*(longlong *)(puVar8 + 0x2e) - *(longlong *)puVar1 >> 3));
      }
      vector_clear_pointers(puVar1);
      vector_clear_pointers(puVar2);
      uVar10 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar10;
      uVar14 = uVar14 + 1;
    } while ((int)uVar10 < (int)*(char *)(param_1 + 0x20));
  }
  return;
}




/* FUN_18035ffa0 @ 0x18035ffa0 */

void FUN_18035ffa0(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar4;
  ulonglong uVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (lVar1 != 0) {
    uVar3 = 0;
    uVar4 = uVar3;
    if ('\0' < *(char *)(param_1 + 0x20)) {
      do {
        lVar1 = *(longlong *)(param_1 + 0x18) + uVar4;
        if (*(char *)(lVar1 + 0xa1) != '\0') {
          if (*(longlong *)(lVar1 + 0xa8) != 0) {
            FUN_18074b280();
          }
          *(undefined8 *)(lVar1 + 0xa8) = 0;
        }
        *(undefined8 *)(lVar1 + 0xf0) = 0;
        vector_release_pointers();
        vector_release_pointers();
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
        uVar4 = uVar4 + 0x100;
      } while ((int)uVar2 < (int)*(char *)(param_1 + 0x20));
      lVar1 = *(longlong *)(param_1 + 0x18);
    }
    if (lVar1 != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  if (*(float *)(param_1 + 0x3c) < 0.0) {
    *(undefined4 *)(param_1 + 0x34) = 0x3dcccccd;
    return;
  }
  *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x3c) + DAT_180b267dc;
  return;
}




/* FUN_180360090 @ 0x180360090 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180360090(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  undefined1 auStack_1a8 [32];
  int local_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined1 local_134;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined1 local_e4;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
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
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  iVar11 = 0;
  local_128 = _DAT_180ae2670;
  uStack_124 = _UNK_180ae2674;
  uStack_120 = _UNK_180ae2678;
  uStack_11c = _UNK_180ae267c;
  local_118 = _DAT_180ae2680;
  uStack_114 = _UNK_180ae2684;
  uStack_110 = _UNK_180ae2688;
  uStack_10c = _UNK_180ae268c;
  local_108 = DAT_180ae2690;
  uStack_104 = _UNK_180ae2694;
  uStack_100 = _UNK_180ae2698;
  uStack_fc = _UNK_180ae269c;
  local_f8 = _DAT_180ae26a0;
  uStack_f4 = _UNK_180ae26a4;
  uStack_f0 = _UNK_180ae26a8;
  uStack_ec = _UNK_180ae26ac;
  local_e4 = 0;
  local_180 = param_3;
  local_e8 = param_4;
  if (*(longlong *)(param_1 + 0x1f0) - *(longlong *)(param_1 + 0x1e8) >> 3 != 0) {
    lVar12 = 0;
    do {
      plVar5 = *(longlong **)(lVar12 + *(longlong *)(param_1 + 0x1e8));
      (**(code **)(*plVar5 + 0x178))(plVar5,param_2,param_3,&local_128);
      lVar12 = lVar12 + 8;
      iVar11 = iVar11 + 1;
    } while ((ulonglong)(longlong)iVar11 <
             (ulonglong)(*(longlong *)(param_1 + 0x1f0) - *(longlong *)(param_1 + 0x1e8) >> 3));
  }
  local_178 = _DAT_180ae2670;
  uStack_174 = _UNK_180ae2674;
  uStack_170 = _UNK_180ae2678;
  uStack_16c = _UNK_180ae267c;
  local_168 = _DAT_180ae2680;
  uStack_164 = _UNK_180ae2684;
  uStack_160 = _UNK_180ae2688;
  uStack_15c = _UNK_180ae268c;
  local_158 = DAT_180ae2690;
  uStack_154 = _UNK_180ae2694;
  uStack_150 = _UNK_180ae2698;
  uStack_14c = _UNK_180ae269c;
  local_148 = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  uStack_140 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  local_134 = 0;
  local_188 = 0;
  if ('\0' < *(char *)(param_1 + 0x20)) {
    lVar12 = 0;
    local_138 = param_4;
    do {
      uVar8 = local_180;
      lVar9 = *(longlong *)(param_1 + 0x18);
      iVar11 = 0;
      if (*(longlong *)(lVar12 + 0xb8 + lVar9) - *(longlong *)(lVar12 + 0xb0 + lVar9) >> 3 != 0) {
        lVar10 = (longlong)local_188 * 0x100;
        lVar13 = 0;
        do {
          do {
            LOCK();
            puVar1 = (uint *)(lVar10 + lVar9);
            uVar4 = *puVar1;
            *puVar1 = *puVar1 | 1;
            UNLOCK();
          } while ((uVar4 & 1) != 0);
          puVar2 = (undefined4 *)(lVar10 + 4 + lVar9);
          local_d8 = *puVar2;
          uStack_d4 = puVar2[1];
          uStack_d0 = puVar2[2];
          uStack_cc = puVar2[3];
          puVar3 = (undefined8 *)(lVar10 + 0x14 + lVar9);
          uVar6 = *puVar3;
          uVar7 = puVar3[1];
          *(undefined4 *)(lVar10 + lVar9) = 0;
          local_c8 = uVar6;
          uStack_c0 = uVar7;
          local_88 = local_d8;
          uStack_84 = uStack_d4;
          uStack_80 = uStack_d0;
          uStack_7c = uStack_cc;
          local_78 = uVar6;
          uStack_70 = uVar7;
          FUN_180737930(&local_b8,&local_d8);
          local_178 = local_b8;
          uStack_174 = uStack_b4;
          uStack_170 = uStack_b0;
          uStack_16c = uStack_ac;
          local_168 = local_a8;
          uStack_164 = uStack_a4;
          uStack_160 = uStack_a0;
          uStack_15c = uStack_9c;
          local_158 = local_98;
          uStack_154 = uStack_94;
          uStack_150 = uStack_90;
          uStack_14c = uStack_8c;
          plVar5 = *(longlong **)
                    (lVar13 + *(longlong *)(lVar12 + 0xb0 + *(longlong *)(param_1 + 0x18)));
          local_148 = uVar6;
          uStack_140 = uVar7;
          (**(code **)(*plVar5 + 0x178))(plVar5,param_2,uVar8,&local_178);
          lVar9 = *(longlong *)(param_1 + 0x18);
          iVar11 = iVar11 + 1;
          lVar13 = lVar13 + 8;
        } while ((ulonglong)(longlong)iVar11 <
                 (ulonglong)
                 (*(longlong *)(lVar12 + 0xb8 + lVar9) - *(longlong *)(lVar12 + 0xb0 + lVar9) >> 3))
        ;
      }
      local_188 = local_188 + 1;
      lVar12 = lVar12 + 0x100;
    } while (local_188 < *(char *)(param_1 + 0x20));
  }
  return;
}




/* FUN_1803602f0 @ 0x1803602f0 */

void FUN_1803602f0(longlong param_1,char param_2,longlong *param_3)

{
  longlong *plVar1;
  char cVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong lVar5;
  
  lVar5 = (longlong)param_2 * 0x100 + *(longlong *)(param_1 + 0x18);
  plVar1 = *(longlong **)(lVar5 + 0xb8);
  plVar4 = *(longlong **)(lVar5 + 0xb0);
  if (plVar4 != plVar1) {
    do {
      if ((longlong *)*plVar4 == param_3) break;
      plVar4 = plVar4 + 1;
    } while (plVar4 != plVar1);
    if (plVar4 != plVar1) {
      (**(code **)(*param_3 + 0x1f0))(param_3,0);
      cVar2 = (**(code **)(*param_3 + 0xa8))(param_3);
      if (cVar2 != '\0') {
        for (puVar3 = *(undefined8 **)(lVar5 + 0xd0);
            (puVar3 != *(undefined8 **)(lVar5 + 0xd8) && ((longlong *)*puVar3 != param_3));
            puVar3 = puVar3 + 1) {
        }
        vector_erase_pointer_at();
      }
      vector_erase_pointer_at(lVar5 + 0xb0,plVar4);
    }
  }
  return;
}




/* FUN_1803603b0 @ 0x1803603b0 */

void FUN_1803603b0(longlong param_1)

{
  longlong lVar1;
  
  if ((*(float *)(param_1 + 0x3c) < 0.0) ||
     (*(float *)(param_1 + 0x34) <= *(float *)(param_1 + 0x3c))) {
    param_1 = *(longlong *)(param_1 + 0x28);
    if (param_1 == 0) {
      return;
    }
    if (*(float *)(param_1 + 0x3c) < 0.0) {
      return;
    }
    if (*(float *)(param_1 + 0x34) <= *(float *)(param_1 + 0x3c)) {
      return;
    }
    if ((*(byte *)(param_1 + 0xa8) & 1) != 0) {
      return;
    }
    lVar1 = *(longlong *)(param_1 + 0x10);
  }
  else {
    lVar1 = *(longlong *)(param_1 + 0x28);
    if ((lVar1 != 0) && ((*(byte *)(lVar1 + 0xa8) & 1) == 0)) {
      FUN_180359d70(lVar1,*(longlong *)(lVar1 + 0x10) + 0x70,DAT_180b27698);
    }
    if ((*(byte *)(param_1 + 0xa8) & 1) != 0) {
      return;
    }
    lVar1 = *(longlong *)(param_1 + 0x10);
  }
  FUN_180359d70(param_1,lVar1 + 0x70,DAT_180b27698);
  return;
}




/* FUN_180360450 @ 0x180360450 */

void FUN_180360450(longlong param_1,longlong param_2)

{
  longlong lVar1;
  float fVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong *_Dst;
  void *pvVar6;
  longlong *plVar7;
  longlong *_Src;
  ulonglong uVar8;
  longlong *plVar9;
  
  if (*(longlong *)(param_1 + 0x28) == param_2) {
    return;
  }
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  if ((*(int *)(lVar1 + 0x48) < DAT_180e58550) &&
     (_Init_thread_header(&DAT_180e58550,param_2,(ulonglong)_tls_index,lVar1,0xfffffffffffffffe),
     DAT_180e58550 == -1)) {
    _Mtx_init_in_situ(&DAT_180e58560,2);
    atexit(FUN_180a277c0);
    _Init_thread_footer(&DAT_180e58550);
  }
  if (*(longlong *)(param_1 + 0x28) == 0) {
    if (param_2 == 0) goto LAB_18036063c;
    lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x20);
    iVar3 = _Mtx_lock(&DAT_180e58560);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
    plVar9 = *(longlong **)(lVar1 + 0x2d30);
    if (plVar9 < *(longlong **)(lVar1 + 0x2d38)) {
      *(longlong **)(lVar1 + 0x2d30) = plVar9 + 1;
      *plVar9 = param_1;
      goto LAB_180360627;
    }
    _Src = *(longlong **)(lVar1 + 0x2d28);
    lVar5 = (longlong)plVar9 - (longlong)_Src >> 3;
    if (lVar5 == 0) {
      lVar5 = 1;
LAB_1803605a9:
      _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 8,*(undefined1 *)(lVar1 + 0x2d40));
      plVar9 = *(longlong **)(lVar1 + 0x2d30);
      _Src = *(longlong **)(lVar1 + 0x2d28);
    }
    else {
      lVar5 = lVar5 * 2;
      if (lVar5 != 0) goto LAB_1803605a9;
      _Dst = (longlong *)0x0;
    }
    plVar7 = _Dst;
    if (_Src != plVar9) {
      pvVar6 = memmove(_Dst,_Src,(longlong)plVar9 - (longlong)_Src);
      plVar7 = (longlong *)((longlong)pvVar6 + ((longlong)plVar9 - (longlong)_Src >> 3) * 8);
    }
    *plVar7 = param_1;
    if (*(longlong *)(lVar1 + 0x2d28) != 0) {
      FUN_18074b280();
    }
    *(longlong **)(lVar1 + 0x2d28) = _Dst;
    *(longlong **)(lVar1 + 0x2d30) = plVar7 + 1;
    *(longlong **)(lVar1 + 0x2d38) = _Dst + lVar5;
  }
  else {
    if (param_2 != 0) goto LAB_18036063c;
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20);
    iVar3 = _Mtx_lock(&DAT_180e58560);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
    lVar5 = *(longlong *)(lVar1 + 0x2d28);
    uVar4 = 0;
    iVar3 = (int)(*(longlong *)(lVar1 + 0x2d30) - lVar5 >> 3);
    if (0 < iVar3) {
      uVar8 = uVar4;
      do {
        if (*(longlong *)(lVar5 + uVar4 * 8) == param_1) {
          *(undefined8 *)(lVar5 + (longlong)(int)uVar8 * 8) =
               *(undefined8 *)(lVar5 + -8 + (longlong)iVar3 * 8);
          *(longlong *)(lVar1 + 0x2d30) = *(longlong *)(lVar1 + 0x2d30) + -8;
          break;
        }
        uVar8 = (ulonglong)((int)uVar8 + 1);
        uVar4 = uVar4 + 1;
      } while ((longlong)uVar4 < (longlong)iVar3);
    }
  }
LAB_180360627:
  iVar3 = _Mtx_unlock(&DAT_180e58560);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
LAB_18036063c:
  *(longlong *)(param_1 + 0x28) = param_2;
  fVar2 = DAT_180b267dc;
  if (param_2 != 0) {
    if (*(float *)(param_2 + 0x3c) < 0.0) {
      *(undefined4 *)(param_2 + 0x34) = 0x3dcccccd;
    }
    else {
      *(float *)(param_2 + 0x34) = *(float *)(param_2 + 0x3c) + DAT_180b267dc;
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0xaa) = 1;
  }
  if (*(float *)(param_1 + 0x3c) < 0.0) {
    *(undefined4 *)(param_1 + 0x34) = 0x3dcccccd;
  }
  else {
    *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x3c) + fVar2;
  }
  return;
}




/* FUN_1803606f0 @ 0x1803606f0 */

ulonglong FUN_1803606f0(longlong param_1,int param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar3 = 0;
  iVar1 = (int)(*(longlong *)(param_1 + 0x1f0) - *(longlong *)(param_1 + 0x1e8) >> 3);
  uVar4 = uVar3;
  if (0 < iVar1) {
    do {
      iVar2 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x1e8) + uVar3 * 8) + 0xa0))();
      if (iVar2 == param_2) {
        uVar4 = (ulonglong)((int)uVar4 + 1);
      }
      uVar3 = uVar3 + 1;
    } while ((longlong)uVar3 < (longlong)iVar1);
  }
  return uVar4;
}




/* FUN_180360770 @ 0x180360770 */

void FUN_180360770(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined8 param_7,undefined4 param_8)

{
  (**(code **)(**(longlong **)(param_1 + 0x250) + 0x78))
            (*(longlong **)(param_1 + 0x250),DAT_180b26e1c,param_3,*(undefined8 *)(param_1 + 0x248),
             DAT_180b26e1c,param_8,param_4,param_5,param_6,1,0,0);
  return;
}



