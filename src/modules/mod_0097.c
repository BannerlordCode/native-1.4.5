/* Module 97: address range 0x18084aea0 .. 0x180868bc0 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_18084aea0 @ 0x18084aea0 */

undefined8 FUN_18084aea0(longlong param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x10);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0xc);
  }
  return 0;
}




/* FUN_18084aec0 @ 0x18084aec0 */

longlong * FUN_18084aec0(longlong *param_1,int param_2,undefined8 *param_3,uint param_4,int param_5)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong *plVar10;
  ulonglong uVar11;
  longlong *plVar12;
  int iVar13;
  longlong *plVar14;
  longlong *plVar15;
  bool bVar16;
  int *piVar17;
  uint local_c4;
  longlong *local_c0;
  int local_b8;
  int local_b4;
  undefined4 local_b0;
  int local_ac;
  uint local_a8;
  longlong local_a0;
  uint local_98;
  int local_94;
  int local_90;
  undefined1 local_8c;
  longlong local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  uint *local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uVar18;
  
  plVar12 = (longlong *)0x0;
  local_b8 = 2;
  iVar7 = 0;
  plVar14 = (longlong *)0x0;
  local_c4 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_a8 = 0;
  if (param_3[0x19] == 0) {
    return (longlong *)0x35;
  }
  local_88 = *param_1;
  bVar16 = local_88 != 0;
  if (bVar16) {
    FUN_18081cd10(local_88,4);
  }
  if (0 < (int)*(uint *)((longlong)param_1 + 0xc)) {
    bVar5 = true;
    plVar10 = (longlong *)0x1c;
    if (*(uint *)((longlong)param_1 + 0xc) == param_4) {
      plVar10 = plVar12;
    }
    goto LAB_18084b44c;
  }
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  if (param_2 == 0) {
    puVar8 = (undefined8 *)FUN_1808c1f30();
  }
  else {
    puVar8 = (undefined8 *)FUN_1808c1570();
  }
  local_78 = *puVar8;
  uStack_70 = puVar8[1];
  local_68 = puVar8[2];
  uStack_60 = puVar8[3];
  local_58 = (uint *)puVar8[4];
  uStack_50 = *(undefined4 *)(puVar8 + 5);
  uStack_4c = *(undefined4 *)((longlong)puVar8 + 0x2c);
  local_48 = *(undefined4 *)(puVar8 + 6);
  uStack_44 = *(undefined4 *)((longlong)puVar8 + 0x34);
  uStack_40 = *(undefined4 *)(puVar8 + 7);
  uStack_3c = *(undefined4 *)((longlong)puVar8 + 0x3c);
  piVar17 = &local_b8;
  uVar6 = (*(code *)param_3[0x19])(0,param_5,&local_b4,&local_c4,piVar17,&local_b0,param_1[0x16]);
  uVar18 = (undefined4)((ulonglong)piVar17 >> 0x20);
  plVar10 = (longlong *)(ulonglong)uVar6;
  plVar15 = plVar12;
  if (uVar6 == 0) {
    plVar15 = plVar14;
    if (local_c4 < 2) {
      uVar6 = FUN_18081fb50(*param_1,&local_c4,0);
      plVar10 = (longlong *)(ulonglong)uVar6;
      if (uVar6 != 0) goto LAB_18084b4b9;
    }
    else if (local_c4 == 0xffffffff) {
      local_c4 = 0;
    }
    uVar6 = local_c4 + 8;
    if (local_b8 == 1) {
      lVar9 = 8;
LAB_18084b05e:
      uVar6 = (uint)((ulonglong)uVar6 * lVar9 >> 3);
    }
    else {
      if (local_b8 == 2) {
        lVar9 = 0x10;
        goto LAB_18084b05e;
      }
      if (local_b8 == 3) {
        lVar9 = 0x18;
        goto LAB_18084b05e;
      }
      if ((local_b8 == 4) || (local_b8 == 5)) {
        lVar9 = 0x20;
        goto LAB_18084b05e;
      }
    }
    iVar13 = *(int *)((longlong)param_3 + 100) + 0x10;
    if (*(int *)((longlong)param_3 + 100) == 0) {
      iVar13 = 0;
    }
    if ((int)local_68 != 0) {
      iVar7 = (int)local_68 + 0x10;
    }
    if (local_c4 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (uVar6 * param_5 + 0x1f & 0xffffffe0) + 0x2f;
    }
    plVar1 = param_1 + 6;
    uVar11 = CONCAT44(uVar18,local_b0);
    local_ac = iVar7;
    uVar6 = FUN_18081b620(plVar1,0,(param_4 + 0xf & 0xfffffff0) + 0x450 +
                                   ((iVar13 + 0xfU & 0xfffffff0) + (iVar7 + 0xfU & 0xfffffff0) +
                                    (local_b4 + 0xfU & 0xfffffff0) + 0x40 + (uVar6 & 0xfffffff0)) *
                                   param_4 + (param_4 * 8 + 0xf & 0xfffffff0),2,uVar11);
    plVar10 = (longlong *)(ulonglong)uVar6;
    if (uVar6 == 0) {
      iVar7 = 0;
      uVar11 = uVar11 & 0xffffffff00000000;
      lVar9 = FUN_18081b330(plVar1,param_4 * 8,&DAT_180a6d643,0,uVar11);
      param_1[3] = lVar9;
      if (lVar9 != 0) {
        uVar11 = uVar11 & 0xffffffff00000000;
        lVar9 = FUN_18081b330(plVar1,param_4,&DAT_180a6d643,0,uVar11);
        param_1[4] = lVar9;
        plVar12 = plVar14;
        if (lVar9 != 0) {
          plVar12 = (longlong *)param_1[3];
          local_a8 = param_4;
          if (0 < (int)param_4) {
            local_a0 = 0;
            do {
              local_58 = &local_98;
              local_98 = local_c4;
              local_94 = param_5;
              local_90 = local_b8;
              local_8c = 0;
              uVar11 = uVar11 & 0xffffffff00000000;
              lVar9 = FUN_18081b330(param_1 + 6,local_ac,&DAT_180a6d643,0,uVar11);
              if (lVar9 == 0) goto LAB_18084b4b4;
              plVar14 = (longlong *)(lVar9 + 0xfU & 0xfffffffffffffff0);
              if (param_2 == 0) {
                FUN_180832640();
                *plVar14 = (longlong)&PTR_LAB_180a3bfe8;
              }
              else {
                FUN_1808c0510(plVar14);
                *plVar14 = (longlong)&PTR_FUN_180a3bf90;
                FUN_180842ee0(plVar14 + 0x67);
                *(undefined4 *)(plVar14 + 0x6e) = 1;
                plVar14[0x67] = (longlong)&PTR_FUN_180a3bf40;
                *(undefined4 *)(plVar14 + 0xa5) = 0;
                plVar14[0xa6] = 0;
              }
              uVar11 = uVar11 & 0xffffffffffffff00;
              local_c0 = plVar14;
              uVar6 = FUN_18081beb0(*param_1,&local_78,0,&local_c0,uVar11);
              plVar14 = local_c0;
              plVar10 = (longlong *)(ulonglong)uVar6;
              plVar15 = plVar12;
              if (uVar6 != 0) goto LAB_18084b4b9;
              if (iVar13 != 0) {
                uVar11 = uVar11 & 0xffffffff00000000;
                lVar9 = FUN_18081b330(param_1 + 6,iVar13,&DAT_180a6d643,0,uVar11);
                plVar14[100] = lVar9;
                if (lVar9 == 0) goto LAB_18084b4b4;
                *(undefined4 *)(lVar9 + 0x28) = *(undefined4 *)(lVar9 + 0x90);
                *(undefined8 *)(lVar9 + 0x120) = 0;
                *(undefined8 *)(lVar9 + 0x128) = 0;
                *(undefined8 *)(lVar9 + 0x130) = 0;
                *(undefined8 *)(lVar9 + 0x148) = 0;
                *(undefined8 *)(lVar9 + 0x138) = 0;
                *(undefined8 *)(lVar9 + 0x168) = 0;
                *(undefined4 *)(lVar9 + 0x18) = 0;
                *(undefined8 *)(lVar9 + 8) = 0;
                lVar9 = plVar14[100];
                plVar14[0x50] = 0;
                plVar14[0x65] = 0;
                uVar4 = param_3[1];
                *(undefined8 *)(lVar9 + 0x30) = *param_3;
                *(undefined8 *)(lVar9 + 0x38) = uVar4;
                uVar4 = param_3[3];
                *(undefined8 *)(lVar9 + 0x40) = param_3[2];
                *(undefined8 *)(lVar9 + 0x48) = uVar4;
                uVar4 = param_3[5];
                *(undefined8 *)(lVar9 + 0x50) = param_3[4];
                *(undefined8 *)(lVar9 + 0x58) = uVar4;
                uVar4 = param_3[7];
                *(undefined8 *)(lVar9 + 0x60) = param_3[6];
                *(undefined8 *)(lVar9 + 0x68) = uVar4;
                uVar4 = param_3[9];
                *(undefined8 *)(lVar9 + 0x70) = param_3[8];
                *(undefined8 *)(lVar9 + 0x78) = uVar4;
                uVar4 = param_3[0xb];
                *(undefined8 *)(lVar9 + 0x80) = param_3[10];
                *(undefined8 *)(lVar9 + 0x88) = uVar4;
                uVar4 = param_3[0xd];
                *(undefined8 *)(lVar9 + 0x90) = param_3[0xc];
                *(undefined8 *)(lVar9 + 0x98) = uVar4;
                uVar4 = param_3[0xf];
                *(undefined8 *)(lVar9 + 0xa0) = param_3[0xe];
                *(undefined8 *)(lVar9 + 0xa8) = uVar4;
                uVar4 = param_3[0x11];
                *(undefined8 *)(lVar9 + 0xb0) = param_3[0x10];
                *(undefined8 *)(lVar9 + 0xb8) = uVar4;
                uVar4 = param_3[0x13];
                *(undefined8 *)(lVar9 + 0xc0) = param_3[0x12];
                *(undefined8 *)(lVar9 + 200) = uVar4;
                uVar4 = param_3[0x15];
                *(undefined8 *)(lVar9 + 0xd0) = param_3[0x14];
                *(undefined8 *)(lVar9 + 0xd8) = uVar4;
                uVar4 = param_3[0x17];
                *(undefined8 *)(lVar9 + 0xe0) = param_3[0x16];
                *(undefined8 *)(lVar9 + 0xe8) = uVar4;
                uVar18 = *(undefined4 *)((longlong)param_3 + 0xc4);
                uVar2 = *(undefined4 *)(param_3 + 0x19);
                uVar3 = *(undefined4 *)((longlong)param_3 + 0xcc);
                *(undefined4 *)(lVar9 + 0xf0) = *(undefined4 *)(param_3 + 0x18);
                *(undefined4 *)(lVar9 + 0xf4) = uVar18;
                *(undefined4 *)(lVar9 + 0xf8) = uVar2;
                *(undefined4 *)(lVar9 + 0xfc) = uVar3;
                uVar4 = param_3[0x1b];
                *(undefined8 *)(lVar9 + 0x100) = param_3[0x1a];
                *(undefined8 *)(lVar9 + 0x108) = uVar4;
                *(int *)(plVar14[100] + 0xa4) = param_2;
                *(undefined1 **)(plVar14[100] + 0x88) = &LAB_18084ae30;
                *(longlong **)(plVar14[100] + 8) = plVar14 + 0x5d;
                *(longlong **)(plVar14[100] + 0x170) = plVar14 + 0x67;
                *(undefined4 *)(plVar14[100] + 0x110) = 0;
                *(longlong *)(plVar14[100] + 0x20) = *param_1;
                *(longlong *)(plVar14[100] + 0x10) = *param_1 + 0x112e0;
              }
              local_c0[0x4a] = (longlong)param_1;
              *(int *)(local_c0 + 0x4b) = iVar7;
              *(int *)((longlong)local_c0 + 0x25c) = param_2;
              (**(code **)(*local_c0 + 0x28))(local_c0,1);
              LOCK();
              *(uint *)((longlong)local_c0 + 100) = *(uint *)((longlong)local_c0 + 100) | 0x200;
              UNLOCK();
              iVar7 = iVar7 + 1;
              *(undefined1 *)(local_a0 + param_1[4]) = 0;
              *(longlong **)(param_1[3] + local_a0 * 8) = local_c0;
              local_a0 = local_a0 + 1;
            } while (iVar7 < (int)param_4);
          }
          bVar5 = false;
          *(int *)(param_1 + 1) = param_2;
          *(uint *)((longlong)param_1 + 0xc) = param_4;
          plVar10 = (longlong *)0x0;
          goto LAB_18084b44c;
        }
      }
LAB_18084b4b4:
      plVar10 = (longlong *)0x26;
      plVar15 = plVar12;
    }
  }
LAB_18084b4b9:
  bVar5 = true;
  plVar12 = plVar15;
LAB_18084b44c:
  if ((bVar16) && (local_88 != 0)) {
    FUN_18081ce70(local_88,4);
  }
  if (((bVar5) && (plVar12 != (longlong *)0x0)) && (0 < (int)local_a8)) {
    uVar11 = (ulonglong)local_a8;
    do {
      if ((longlong *)*plVar12 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar12 + 0x10))();
      }
      plVar12 = plVar12 + 1;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  return plVar10;
}




/* FUN_18084b4c0 @ 0x18084b4c0 */

undefined8 FUN_18084b4c0(longlong *param_1)

{
  longlong lVar1;
  int *piVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  
  lVar1 = *param_1;
  *(undefined4 *)(lVar1 + 0x234) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x220) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x228) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x260) = 0xffffffff;
  *(undefined1 *)(lVar1 + 0x264) = 0;
  *(undefined4 *)(lVar1 + 0x230) = 0xffffffff;
  LOCK();
  *(uint *)(lVar1 + 100) = *(uint *)(lVar1 + 100) | 0x10;
  UNLOCK();
  lVar3 = *(longlong *)(lVar1 + 0xe8);
  iVar5 = 0;
  if (0 < *(int *)(lVar3 + 0x60)) {
    lVar6 = 0;
    do {
      piVar2 = *(int **)(lVar6 + *(longlong *)(lVar3 + 0x68));
      if (*piVar2 == 1) {
        uVar4 = FUN_18083c6f0(lVar1,iVar5,piVar2[0xe]);
LAB_18084b552:
        if ((int)uVar4 != 0) {
          return uVar4;
        }
      }
      else if (*piVar2 == 0) {
        uVar4 = FUN_18083c670(lVar1,iVar5,piVar2[0xe]);
        goto LAB_18084b552;
      }
      lVar3 = *(longlong *)(lVar1 + 0xe8);
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 8;
    } while (iVar5 < *(int *)(lVar3 + 0x60));
  }
  return 0;
}




/* FUN_18084b5d0 @ 0x18084b5d0 */

undefined8 FUN_18084b5d0(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  
  if (param_3 == (undefined4 *)0x0) {
    return 0x1f;
  }
  if (param_2 == 1) {
    lVar1 = *param_1;
    *param_3 = *(undefined4 *)(lVar1 + 0x228);
    if (param_4 != 0) {
      FUN_1808456e0(param_4,0x20,"%.02f",(double)*(float *)(lVar1 + 0x228));
    }
  }
  return 0;
}




/* FUN_18084b630 @ 0x18084b630 */

undefined8 FUN_18084b630(longlong *param_1,int param_2,undefined4 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 *local_res8;
  
  if (param_2 == 0) {
    lVar1 = *param_1;
    uVar2 = FUN_18081c7e0(*(undefined8 *)(lVar1 + 0xa8),&local_res8,0x18,1);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    *local_res8 = 9;
    *(longlong *)(local_res8 + 8) = lVar1;
    *(undefined4 *)(local_res8 + 0x10) = param_3;
    uVar2 = FUN_18081cc20(*(undefined8 *)(lVar1 + 0xa8),local_res8,1);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    *(undefined4 *)(lVar1 + 0x230) = param_3;
  }
  return 0;
}




/* FUN_18084b6b0 @ 0x18084b6b0 */

undefined8 FUN_18084b6b0(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  
  if (param_3 == (undefined4 *)0x0) {
    return 0x1f;
  }
  if (param_2 == 0) {
    lVar1 = *param_1;
    *param_3 = *(undefined4 *)(lVar1 + 0x230);
    if (param_4 != 0) {
      FUN_1808456e0(param_4,0x20,&DAT_180adebe8,*(undefined4 *)(lVar1 + 0x230));
    }
  }
  return 0;
}




/* FUN_18084b780 @ 0x18084b780 */

undefined8 FUN_18084b780(longlong *param_1,int param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (param_2 == 0x80) {
    lVar1 = *param_1;
    if (*(longlong *)(lVar1 + 0x240) != 0) {
      uVar2 = FUN_18084ab80(*(longlong *)(lVar1 + 0x240),lVar1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      *(undefined8 *)(lVar1 + 0x240) = 0;
    }
  }
  return 0;
}




/* FUN_18084b7c0 @ 0x18084b7c0 */

undefined8 FUN_18084b7c0(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar2 = 0;
  if (param_2 != -1) {
    lVar2 = FUN_18084a420(*(longlong *)(param_1 + 0xa8) + 0x12190);
  }
  lVar1 = *(longlong *)(param_1 + 0x240);
  if (lVar2 != lVar1) {
    if ((lVar1 != 0) && (uVar3 = FUN_18084ab80(lVar1,param_1), (int)uVar3 != 0)) {
      return uVar3;
    }
    if ((lVar2 != 0) && (uVar3 = FUN_18084a160(lVar2,param_1), (int)uVar3 != 0)) {
      return uVar3;
    }
    *(longlong *)(param_1 + 0x240) = lVar2;
  }
  return 0;
}




/* FUN_18084b830 @ 0x18084b830 */

undefined8 FUN_18084b830(longlong param_1)

{
  undefined8 uVar1;
  
  if (*(longlong *)(param_1 + 0x240) == 0) {
    return 0x1c;
  }
  uVar1 = FUN_18084ab80(*(longlong *)(param_1 + 0x240),param_1);
  if ((int)uVar1 == 0) {
    *(undefined8 *)(param_1 + 0x240) = 0;
  }
  return uVar1;
}




/* fmod_dsp_return_param_descriptors @ 0x18084b870 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * fmod_dsp_return_param_descriptors(void)

{
  _DAT_180d18450 = 1;
  _DAT_180d184a4 = 0;
  _DAT_180d184ac = 0;
  _DAT_180d18454 = 0;
  uRam0000000180d1845c = 0;
  _DAT_180d18464 = 0;
  uRam0000000180d1846c = 0;
  _DAT_180d18474 = 0;
  _DAT_180d18478 = 0;
  uRam0000000180d1847c = 0;
  _DAT_180d18480 = 0;
  _DAT_180d18484 = 0;
  uRam0000000180d18488 = 0;
  uRam0000000180d1848c = 0;
  _DAT_180d18490 = 0;
  _DAT_180d18494 = 0;
  uRam0000000180d18498 = 0;
  uRam0000000180d1849c = 0;
  FUN_1808457a0(&DAT_180d18454,"Return ID",0x10);
  FUN_1808457a0(&DAT_180d18464,&DAT_180a6d643,0x10);
  _DAT_180d18478 = 0x80a3c090;
  uRam0000000180d1847c = 1;
  _DAT_180d18480 = (undefined4)_DAT_180a3bf30;
  _DAT_180d18484 = (undefined4)((ulonglong)_DAT_180a3bf30 >> 0x20);
  uRam0000000180d18488 = (undefined4)_UNK_180a3bf38;
  uRam0000000180d1848c = (undefined4)((ulonglong)_UNK_180a3bf38 >> 0x20);
  _DAT_180d18490 = 0;
  _DAT_180d18494 = 0;
  _DAT_180d184b0 = 0;
  _DAT_180d18504 = 0;
  _DAT_180d1850c = 0;
  _DAT_180d184b4 = 0;
  uRam0000000180d184bc = 0;
  _DAT_180d184c4 = 0;
  uRam0000000180d184cc = 0;
  _DAT_180d184d4 = 0;
  _DAT_180d184d8 = 0;
  uRam0000000180d184dc = 0;
  _DAT_180d184e0 = 0;
  _DAT_180d184e4 = 0;
  uRam0000000180d184ec = 0;
  _DAT_180d184f4 = 0;
  uRam0000000180d184fc = 0;
  FUN_1808457a0(&DAT_180d184b4,"Send Level",0x10);
  FUN_1808457a0(&DAT_180d184c4,&DAT_180a6d643,0x10);
  _DAT_180d184d8 = 0x80a3c100;
  uRam0000000180d184dc = 1;
  _DAT_180d184e0 = 0;
  _DAT_180d184e4 = 0x3f80000041200000;
  uRam0000000180d184ec = CONCAT44(1,(undefined4)uRam0000000180d184ec);
  _DAT_180d18564 = 0;
  _DAT_180d18514 = 0;
  uRam0000000180d1851c = 0;
  _DAT_180d1856c = 0;
  _DAT_180d18524 = 0;
  uRam0000000180d1852c = 0;
  _DAT_180d18510 = 3;
  _DAT_180d18534 = 0;
  _DAT_180d18538 = 0;
  uRam0000000180d1853c = 0;
  _DAT_180d18540 = 0;
  _DAT_180d18544 = 0;
  uRam0000000180d1854c = 0;
  _DAT_180d18554 = 0;
  uRam0000000180d1855c = 0;
  FUN_1808457a0(&DAT_180d18514,"Overall Gain",0x10);
  FUN_1808457a0(&DAT_180d18524,&DAT_180a6d643,0x10);
  _DAT_180d18538 = 0x80a3be68;
  uRam0000000180d1853c = 1;
  _DAT_180d18570 = &DAT_180ceb990;
  _DAT_180d185a8 = FUN_18084b780;
  _DAT_180d185a2 = 0x80;
  _DAT_180d18540 = 0xffffffff;
  _DAT_180d18588 = 0x18;
  _DAT_180d18580 = 0x268;
  return &DAT_180d18570;
}




/* FUN_18084ba80 @ 0x18084ba80 */

undefined8 FUN_18084ba80(longlong param_1)

{
  return *(undefined8 *)(param_1 + 0x240);
}




/* FUN_18084ba90 @ 0x18084ba90 */

undefined8
FUN_18084ba90(longlong param_1,int param_2,longlong param_3,longlong param_4,int param_5,int param_6
             )

{
  char cVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  void *_Src;
  void *_Dst;
  longlong lVar5;
  undefined8 uVar6;
  size_t _Size;
  undefined8 local_d8;
  undefined8 ****local_d0;
  undefined8 ****local_c8;
  undefined8 local_c0;
  undefined8 ****local_b8;
  undefined8 ****local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_40;
  undefined8 local_38;
  
  if (param_6 == 1) {
    if (param_4 != 0) {
      **(undefined4 **)(param_4 + 8) = **(undefined4 **)(param_3 + 8);
      *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(param_3 + 0x20);
    }
    if (param_5 != 0) {
      return 0xb;
    }
    if ((*(longlong *)(param_1 + 0x240) == 0) ||
       ((*(float *)(param_1 + 0x228) == 0.0 && (*(float *)(param_1 + 0x220) == 0.0)))) {
      return 6;
    }
  }
  else {
    lVar4 = *(longlong *)(param_1 + 0x240);
    _Src = (void *)**(undefined8 **)(param_3 + 0x18);
    _Dst = (void *)**(undefined8 **)(param_4 + 0x18);
    iVar2 = **(int **)(param_3 + 8);
    if (lVar4 != 0) {
      local_c8 = &local_d0;
      local_d0 = &local_d0;
      local_b0 = &local_b8;
      local_b8 = &local_b8;
      local_c0 = 0;
      local_a8 = 0;
      local_98 = 0;
      local_a0 = 0;
      local_88 = 0;
      local_90 = 0;
      local_38 = 0;
      local_40 = 0;
      local_d8 = 0;
      local_80 = 0;
      local_78 = 0;
      if (*(longlong *)(lVar4 + 8) != *(longlong *)(lVar4 + 0x248)) {
        uVar6 = *(undefined8 *)(lVar4 + 0x228);
        *(undefined8 *)(lVar4 + 0x228) = *(undefined8 *)(lVar4 + 0x230);
        *(undefined1 *)(lVar4 + 0x250) = *(undefined1 *)(lVar4 + 0x251);
        *(undefined8 *)(lVar4 + 0x230) = uVar6;
        *(undefined1 *)(lVar4 + 0x251) = 0;
        *(longlong *)(lVar4 + 0x248) = *(longlong *)(lVar4 + 8);
      }
      cVar1 = *(char *)(lVar4 + 0x251);
      lVar5 = *(longlong *)(lVar4 + 0x230);
      *(undefined1 *)(lVar4 + 0x251) = 1;
      if (lVar5 != 0) {
        iVar3 = *(int *)(lVar4 + 0x23c);
        if (*(uint *)(lVar4 + 0x240) < (uint)(iVar3 * param_2)) {
          return 0x1c;
        }
        if ((uint)(*(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x22c)) < 2) {
          FUN_18083d4f0(&local_d8,*(undefined8 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x220));
          FUN_18083fa80(&local_d8,*(undefined4 *)(param_1 + 0x228),0x40,0);
        }
        else {
          FUN_18083d4f0(&local_d8,*(undefined8 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x228));
        }
        *(undefined4 *)(param_1 + 0x220) = *(undefined4 *)(param_1 + 0x228);
        uVar6 = FUN_18083d570(&local_d8,lVar5,_Src,0,iVar3,iVar2,param_2,cVar1 == '\0');
        if ((int)uVar6 != 0) {
          return uVar6;
        }
      }
    }
    _Size = (ulonglong)(uint)(iVar2 * param_2) << 2;
    if (*(char *)(param_1 + 0x264) == '\0') {
      memcpy(_Dst,_Src,_Size);
    }
    else {
      memset(_Dst,0,_Size);
    }
  }
  return 0;
}




/* FUN_18084bd00 @ 0x18084bd00 */

void * FUN_18084bd00(void *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  *(undefined4 *)((longlong)param_1 + 0x3a8) = 1;
  *(undefined8 *)((longlong)param_1 + 0x3a0) = 0;
  lVar1 = (longlong)param_1 + 0x148;
  lVar2 = (longlong)param_1 + 0x160;
  lVar3 = (longlong)param_1 + 0x180;
  lVar4 = (longlong)param_1 + 0x288;
  memset(param_1,0,0x100);
  memset((void *)((longlong)param_1 + 0x3b0),0,0x128);
  *(longlong *)((longlong)param_1 + 0x150) = lVar1;
  *(longlong *)lVar1 = lVar1;
  *(undefined8 *)((longlong)param_1 + 0x158) = 0;
  *(undefined4 *)((longlong)param_1 + 0x198) = 0xffffffff;
  *(longlong *)lVar3 = lVar3;
  *(longlong *)((longlong)param_1 + 0x188) = lVar3;
  *(undefined8 *)((longlong)param_1 + 400) = 0;
  *(longlong *)((longlong)param_1 + 0x168) = lVar2;
  *(longlong *)lVar2 = lVar2;
  *(undefined8 *)((longlong)param_1 + 0x170) = 0;
  *(longlong *)((longlong)param_1 + 0x290) = lVar4;
  *(longlong *)lVar4 = lVar4;
  *(undefined8 *)((longlong)param_1 + 0x298) = 0;
  return param_1;
}




/* fmod_pluginfactory_release @ 0x18084bdc0 */

undefined8 fmod_pluginfactory_release(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if ((param_2 != (undefined8 *)0x0) && (param_3 != (longlong *)0x0)) {
    iVar1 = *(int *)((longlong)param_2 + 100);
    if (*(int *)((longlong)param_2 + 100) < 0x178) {
      iVar1 = 0x178;
    }
    lVar2 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar1,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_pluginfactory.cpp",
                          0x5ea,0);
    if (lVar2 == 0) {
      uVar3 = 0x26;
    }
    else {
      *(undefined4 *)(lVar2 + 0x28) = 0;
      *(undefined8 *)(lVar2 + 0x120) = 0;
      *(undefined8 *)(lVar2 + 0x128) = 0;
      *(undefined8 *)(lVar2 + 0x130) = 0;
      *(undefined8 *)(lVar2 + 0x148) = 0;
      *(undefined8 *)(lVar2 + 0x138) = 0;
      *(undefined8 *)(lVar2 + 0x168) = 0;
      uVar3 = param_2[1];
      *(undefined8 *)(lVar2 + 0x30) = *param_2;
      *(undefined8 *)(lVar2 + 0x38) = uVar3;
      uVar3 = param_2[3];
      *(undefined8 *)(lVar2 + 0x40) = param_2[2];
      *(undefined8 *)(lVar2 + 0x48) = uVar3;
      uVar3 = param_2[5];
      *(undefined8 *)(lVar2 + 0x50) = param_2[4];
      *(undefined8 *)(lVar2 + 0x58) = uVar3;
      uVar3 = param_2[7];
      *(undefined8 *)(lVar2 + 0x60) = param_2[6];
      *(undefined8 *)(lVar2 + 0x68) = uVar3;
      uVar3 = param_2[9];
      *(undefined8 *)(lVar2 + 0x70) = param_2[8];
      *(undefined8 *)(lVar2 + 0x78) = uVar3;
      uVar3 = param_2[0xb];
      *(undefined8 *)(lVar2 + 0x80) = param_2[10];
      *(undefined8 *)(lVar2 + 0x88) = uVar3;
      uVar3 = param_2[0xd];
      *(undefined8 *)(lVar2 + 0x90) = param_2[0xc];
      *(undefined8 *)(lVar2 + 0x98) = uVar3;
      uVar3 = param_2[0xf];
      *(undefined8 *)(lVar2 + 0xa0) = param_2[0xe];
      *(undefined8 *)(lVar2 + 0xa8) = uVar3;
      uVar3 = param_2[0x11];
      *(undefined8 *)(lVar2 + 0xb0) = param_2[0x10];
      *(undefined8 *)(lVar2 + 0xb8) = uVar3;
      uVar3 = param_2[0x13];
      *(undefined8 *)(lVar2 + 0xc0) = param_2[0x12];
      *(undefined8 *)(lVar2 + 200) = uVar3;
      uVar3 = param_2[0x15];
      *(undefined8 *)(lVar2 + 0xd0) = param_2[0x14];
      *(undefined8 *)(lVar2 + 0xd8) = uVar3;
      uVar3 = param_2[0x17];
      *(undefined8 *)(lVar2 + 0xe0) = param_2[0x16];
      *(undefined8 *)(lVar2 + 0xe8) = uVar3;
      uVar3 = param_2[0x19];
      *(undefined8 *)(lVar2 + 0xf0) = param_2[0x18];
      *(undefined8 *)(lVar2 + 0xf8) = uVar3;
      uVar3 = param_2[0x1b];
      *(undefined8 *)(lVar2 + 0x100) = param_2[0x1a];
      *(undefined8 *)(lVar2 + 0x108) = uVar3;
      *param_3 = lVar2;
      if (*(longlong *)(lVar2 + 0x88) == 0) {
        *(undefined1 **)(lVar2 + 0x88) = &LAB_18084ae30;
      }
      *(longlong *)(lVar2 + 0x10) = *(longlong *)(param_1 + 0x3a0) + 0x112e0;
      uVar3 = 0;
    }
    return uVar3;
  }
  return 0x1f;
}




/* fmod_pluginfactory_create_18084d2f0 @ 0x18084bf40 */

int fmod_pluginfactory_create_18084d2f0(longlong param_1,undefined8 **param_2,undefined8 *param_3,longlong *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  bool bVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined8 *local_68;
  longlong lStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  uVar9 = 0;
  bVar7 = false;
  if (param_4 == (longlong *)0x0) {
    return 0x1f;
  }
  if (param_2 == (undefined8 **)0x0) {
    if (param_3 == (undefined8 *)0x0) {
      return 0x1f;
    }
    param_2 = &local_68;
    local_68 = (undefined8 *)0x0;
    lStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_68 = (undefined8 *)
               FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                             *(int *)(param_3 + 0xc) * 0x68 + 0xd8,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_pluginfactory.cpp"
                             ,0x626,0);
    if (local_68 == (undefined8 *)0x0) {
      return 0x26;
    }
    uVar6 = param_3[1];
    local_58 = CONCAT44(local_58._4_4_,0x220);
    *local_68 = *param_3;
    local_68[1] = uVar6;
    uVar6 = param_3[3];
    local_68[2] = param_3[2];
    local_68[3] = uVar6;
    uVar6 = param_3[5];
    local_68[4] = param_3[4];
    local_68[5] = uVar6;
    uVar6 = param_3[7];
    local_68[6] = param_3[6];
    local_68[7] = uVar6;
    uVar6 = param_3[9];
    local_68[8] = param_3[8];
    local_68[9] = uVar6;
    uVar6 = param_3[0xb];
    local_68[10] = param_3[10];
    local_68[0xb] = uVar6;
    uVar6 = param_3[0xd];
    local_68[0xc] = param_3[0xc];
    local_68[0xd] = uVar6;
    uVar6 = param_3[0xf];
    local_68[0xe] = param_3[0xe];
    local_68[0xf] = uVar6;
    uVar6 = param_3[0x11];
    local_68[0x10] = param_3[0x10];
    local_68[0x11] = uVar6;
    uVar6 = param_3[0x13];
    local_68[0x12] = param_3[0x12];
    local_68[0x13] = uVar6;
    uVar6 = param_3[0x15];
    local_68[0x14] = param_3[0x14];
    local_68[0x15] = uVar6;
    uVar3 = *(undefined4 *)((longlong)param_3 + 0xb4);
    uVar4 = *(undefined4 *)(param_3 + 0x17);
    uVar5 = *(undefined4 *)((longlong)param_3 + 0xbc);
    *(undefined4 *)(local_68 + 0x16) = *(undefined4 *)(param_3 + 0x16);
    *(undefined4 *)((longlong)local_68 + 0xb4) = uVar3;
    *(undefined4 *)(local_68 + 0x17) = uVar4;
    *(undefined4 *)((longlong)local_68 + 0xbc) = uVar5;
    uVar3 = *(undefined4 *)((longlong)param_3 + 0xc4);
    uVar4 = *(undefined4 *)(param_3 + 0x19);
    uVar5 = *(undefined4 *)((longlong)param_3 + 0xcc);
    *(undefined4 *)(local_68 + 0x18) = *(undefined4 *)(param_3 + 0x18);
    *(undefined4 *)((longlong)local_68 + 0xc4) = uVar3;
    *(undefined4 *)(local_68 + 0x19) = uVar4;
    *(undefined4 *)((longlong)local_68 + 0xcc) = uVar5;
    local_68[0x1a] = param_3[0x1a];
    local_68[0xd] = local_68 + 0x1b;
    iVar8 = *(int *)(param_3 + 0xc);
    uVar11 = uVar9;
    uVar13 = uVar9;
    if (0 < iVar8) {
      do {
        uVar12 = (int)uVar13 + 1;
        *(longlong *)(uVar11 + local_68[0xd]) =
             local_68[0xd] + ((longlong)iVar8 + (longlong)(int)uVar13 * 0xc) * 8;
        puVar1 = *(undefined8 **)(uVar11 + param_3[0xd]);
        uVar6 = puVar1[1];
        puVar2 = *(undefined8 **)(uVar11 + local_68[0xd]);
        *puVar2 = *puVar1;
        puVar2[1] = uVar6;
        uVar6 = puVar1[3];
        puVar2[2] = puVar1[2];
        puVar2[3] = uVar6;
        uVar6 = puVar1[5];
        puVar2[4] = puVar1[4];
        puVar2[5] = uVar6;
        uVar6 = puVar1[7];
        puVar2[6] = puVar1[6];
        puVar2[7] = uVar6;
        uVar3 = *(undefined4 *)((longlong)puVar1 + 0x44);
        uVar4 = *(undefined4 *)(puVar1 + 9);
        uVar5 = *(undefined4 *)((longlong)puVar1 + 0x4c);
        *(undefined4 *)(puVar2 + 8) = *(undefined4 *)(puVar1 + 8);
        *(undefined4 *)((longlong)puVar2 + 0x44) = uVar3;
        *(undefined4 *)(puVar2 + 9) = uVar4;
        *(undefined4 *)((longlong)puVar2 + 0x4c) = uVar5;
        uVar3 = *(undefined4 *)((longlong)puVar1 + 0x54);
        uVar4 = *(undefined4 *)(puVar1 + 0xb);
        uVar5 = *(undefined4 *)((longlong)puVar1 + 0x5c);
        *(undefined4 *)(puVar2 + 10) = *(undefined4 *)(puVar1 + 10);
        *(undefined4 *)((longlong)puVar2 + 0x54) = uVar3;
        *(undefined4 *)(puVar2 + 0xb) = uVar4;
        *(undefined4 *)((longlong)puVar2 + 0x5c) = uVar5;
        iVar8 = *(int *)(param_3 + 0xc);
        uVar11 = uVar11 + 8;
        uVar13 = (ulonglong)uVar12;
      } while ((int)uVar12 < iVar8);
    }
    lStack_60 = (longlong)local_68 + 4;
    if (local_68[10] == 0) {
      *(undefined4 *)(local_68 + 5) = 1;
      *(undefined4 *)((longlong)local_68 + 0x2c) = 1;
    }
    bVar7 = true;
  }
  else if ((param_2[1] == (undefined8 *)0x0) && (*param_2 != (undefined8 *)0x0)) {
    param_2[1] = (undefined8 *)((longlong)*param_2 + 4);
  }
  iVar8 = *(int *)(param_2 + 2);
  if (iVar8 < 0) {
    return 0x1c;
  }
  lVar10 = *param_4;
  if (lVar10 == 0) {
    if (*(int *)(param_2 + 3) == 0x3e9) {
      if (iVar8 < 0x2e0) {
        iVar8 = 0x2e0;
      }
      *(int *)(param_2 + 2) = iVar8;
      uVar9 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar8 + 0x10,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_pluginfactory.cpp",
                            0x667,0);
      if (uVar9 == 0) {
        return 0x26;
      }
      lVar10 = FUN_1808c0510(uVar9 + 0xf & 0xfffffffffffffff0);
    }
    else {
      if (iVar8 < 0x220) {
        iVar8 = 0x220;
      }
      *(int *)(param_2 + 2) = iVar8;
      uVar9 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar8 + 0x10,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_pluginfactory.cpp",
                            0x676,0);
      if (uVar9 == 0) {
        return 0x26;
      }
      lVar10 = FUN_180832640(uVar9 + 0xf & 0xfffffffffffffff0);
    }
    *(ulonglong *)(lVar10 + 0x130) = uVar9;
    if (lVar10 == 0) {
      *param_4 = 0;
      return 0x26;
    }
  }
  *(undefined8 *)(lVar10 + 0xa8) = *(undefined8 *)(param_1 + 0x3a0);
  *(longlong *)(lVar10 + 0xd8) = *(longlong *)(param_1 + 0x3a0) + 0x11240;
  *(undefined4 *)(lVar10 + 0xe0) = *(undefined4 *)(*(longlong *)(param_1 + 0x3a0) + 0x110b0);
  iVar8 = FUN_1808338b0(lVar10,param_2);
  if (iVar8 == 0) {
    if (bVar7) {
      LOCK();
      *(uint *)(lVar10 + 100) = *(uint *)(lVar10 + 100) | 2;
      UNLOCK();
    }
    *param_4 = lVar10;
    return 0;
  }
  if (uVar9 != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),uVar9,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_pluginfactory.cpp",0x691,1);
    return iVar8;
  }
  return iVar8;
}




/* fmod_pluginfactory_register @ 0x18084c2a0 */

undefined8 fmod_pluginfactory_register(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  iVar1 = *(int *)((longlong)param_2 + 0x9c);
  if (*(int *)((longlong)param_2 + 0x9c) < 0x418) {
    iVar1 = 0x418;
  }
  lVar3 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar1,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_pluginfactory.cpp",
                        0x6ae,0);
  if (lVar3 != 0) {
    lVar3 = FUN_180861ac0(lVar3);
    if (lVar3 != 0) {
      uVar2 = param_2[1];
      *(undefined8 *)(lVar3 + 800) = *param_2;
      *(undefined8 *)(lVar3 + 0x328) = uVar2;
      uVar2 = param_2[3];
      *(undefined8 *)(lVar3 + 0x330) = param_2[2];
      *(undefined8 *)(lVar3 + 0x338) = uVar2;
      uVar2 = param_2[5];
      *(undefined8 *)(lVar3 + 0x340) = param_2[4];
      *(undefined8 *)(lVar3 + 0x348) = uVar2;
      uVar2 = param_2[7];
      *(undefined8 *)(lVar3 + 0x350) = param_2[6];
      *(undefined8 *)(lVar3 + 0x358) = uVar2;
      uVar2 = param_2[9];
      *(undefined8 *)(lVar3 + 0x360) = param_2[8];
      *(undefined8 *)(lVar3 + 0x368) = uVar2;
      uVar2 = param_2[0xb];
      *(undefined8 *)(lVar3 + 0x370) = param_2[10];
      *(undefined8 *)(lVar3 + 0x378) = uVar2;
      uVar2 = param_2[0xd];
      *(undefined8 *)(lVar3 + 0x380) = param_2[0xc];
      *(undefined8 *)(lVar3 + 0x388) = uVar2;
      uVar2 = param_2[0xf];
      *(undefined8 *)(lVar3 + 0x390) = param_2[0xe];
      *(undefined8 *)(lVar3 + 0x398) = uVar2;
      uVar2 = param_2[0x11];
      *(undefined8 *)(lVar3 + 0x3a0) = param_2[0x10];
      *(undefined8 *)(lVar3 + 0x3a8) = uVar2;
      uVar2 = param_2[0x13];
      *(undefined8 *)(lVar3 + 0x3b0) = param_2[0x12];
      *(undefined8 *)(lVar3 + 0x3b8) = uVar2;
      uVar2 = param_2[0x15];
      *(undefined8 *)(lVar3 + 0x3c0) = param_2[0x14];
      *(undefined8 *)(lVar3 + 0x3c8) = uVar2;
      uVar2 = param_2[0x17];
      *(undefined8 *)(lVar3 + 0x3d0) = param_2[0x16];
      *(undefined8 *)(lVar3 + 0x3d8) = uVar2;
      uVar2 = param_2[0x19];
      *(undefined8 *)(lVar3 + 0x3e0) = param_2[0x18];
      *(undefined8 *)(lVar3 + 1000) = uVar2;
      uVar2 = param_2[0x1b];
      *(undefined8 *)(lVar3 + 0x3f0) = param_2[0x1a];
      *(undefined8 *)(lVar3 + 0x3f8) = uVar2;
      uVar2 = param_2[0x1d];
      *(undefined8 *)(lVar3 + 0x400) = param_2[0x1c];
      *(undefined8 *)(lVar3 + 0x408) = uVar2;
      *(undefined8 *)(lVar3 + 0x410) = param_2[0x1e];
      *(undefined8 *)(lVar3 + 0x48) = *(undefined8 *)(param_1 + 0x3a0);
      *(undefined1 **)(lVar3 + 0x10) = &LAB_180862560;
      *(undefined1 **)(lVar3 + 0x30) = &LAB_180862110;
      *(undefined1 **)(lVar3 + 0x38) = &LAB_180864890;
      *(code **)(lVar3 + 0x18) = FUN_180821540;
      *(undefined1 **)(lVar3 + 0x20) = &LAB_180821580;
      *(code **)(lVar3 + 0x28) = _guard_check_icall;
      *param_3 = lVar3;
      return 0;
    }
  }
  *param_3 = 0;
  return 0x26;
}




/* FUN_18084c420 @ 0x18084c420 */

undefined8 FUN_18084c420(longlong param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  
  if (param_3 == (undefined8 *)0x0) {
    return 0x1f;
  }
  *param_3 = 0;
  puVar1 = *(undefined8 **)(param_1 + 0x180);
  while( true ) {
    if (puVar1 == (undefined8 *)(param_1 + 0x180)) {
      return 0x36;
    }
    if (*(int *)(puVar1 + 0x12) == param_2) break;
    puVar1 = (undefined8 *)*puVar1;
  }
  *param_3 = puVar1;
  return 0;
}




/* FUN_18084c460 @ 0x18084c460 */

undefined8 FUN_18084c460(longlong param_1,int param_2,undefined4 *param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  
  if (((param_3 != (undefined4 *)0x0) && (plVar2 = (longlong *)(param_1 + 0x180), -1 < param_2)) &&
     (plVar1 = (longlong *)*plVar2, plVar1 != plVar2)) {
    for (; 0 < param_2; param_2 = param_2 + -1) {
      plVar1 = (longlong *)*plVar1;
      if (plVar1 == plVar2) {
        return 0x1f;
      }
    }
    if (plVar1 != (longlong *)0x0) {
      *param_3 = (int)plVar1[0x12];
      return 0;
    }
  }
  return 0x1f;
}




/* FUN_18084c4b0 @ 0x18084c4b0 */

undefined8 FUN_18084c4b0(longlong param_1,int param_2,longlong *param_3)

{
  undefined8 *puVar1;
  
  if (param_3 == (longlong *)0x0) {
    return 0x1f;
  }
  *param_3 = 0;
  puVar1 = *(undefined8 **)(param_1 + 0x148);
  while( true ) {
    if (puVar1 == (undefined8 *)(param_1 + 0x148)) {
      return 0x36;
    }
    if (*(int *)(puVar1[2] + 0x14) == param_2) break;
    puVar1 = (undefined8 *)*puVar1;
  }
  *param_3 = puVar1[2];
  return 0;
}




/* FUN_18084c500 @ 0x18084c500 */

undefined8 FUN_18084c500(longlong param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x3b0 + (longlong)param_2 * 8);
  if (lVar1 != 0) {
    *param_3 = lVar1;
    return 0;
  }
  return 0x36;
}




/* FUN_18084c520 @ 0x18084c520 */

undefined8 FUN_18084c520(longlong param_1,int param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  
  if (param_3 != (undefined4 *)0x0) {
    iVar2 = 0;
    for (puVar1 = *(undefined8 **)(param_1 + 0x148); puVar1 != (undefined8 *)(param_1 + 0x148);
        puVar1 = (undefined8 *)*puVar1) {
      if (*(int *)(puVar1[2] + 0x18) != 0x3f2) {
        if (iVar2 == param_2) {
          *param_3 = *(undefined4 *)(puVar1[2] + 0x14);
          return 0;
        }
        iVar2 = iVar2 + 1;
      }
    }
  }
  return 0x1f;
}




/* FUN_18084c570 @ 0x18084c570 */

undefined8 FUN_18084c570(longlong param_1,int *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  
  if (param_2 != (int *)0x0) {
    iVar2 = 0;
    for (puVar1 = *(undefined8 **)(param_1 + 0x180); puVar1 != (undefined8 *)(param_1 + 0x180);
        puVar1 = (undefined8 *)*puVar1) {
      iVar2 = iVar2 + 1;
    }
    *param_2 = iVar2;
    return 0;
  }
  return 0x1f;
}




/* FUN_18084c5a0 @ 0x18084c5a0 */

undefined8 FUN_18084c5a0(longlong param_1,int *param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == (int *)0x0) {
    return 0x1f;
  }
  puVar2 = *(undefined8 **)(param_1 + 0x148);
  iVar4 = 0;
  while (iVar3 = iVar4, puVar2 != (undefined8 *)(param_1 + 0x148)) {
    plVar1 = puVar2 + 2;
    puVar2 = (undefined8 *)*puVar2;
    iVar4 = iVar3 + 1;
    if (*(int *)(*plVar1 + 0x18) == 0x3f2) {
      iVar4 = iVar3;
    }
  }
  *param_2 = iVar3;
  return 0;
}




/* FUN_18084c5f0 @ 0x18084c5f0 */

undefined8 FUN_18084c5f0(longlong param_1,int *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  
  if (param_2 != (int *)0x0) {
    iVar2 = 0;
    for (puVar1 = *(undefined8 **)(param_1 + 0x288); puVar1 != (undefined8 *)(param_1 + 0x288);
        puVar1 = (undefined8 *)*puVar1) {
      iVar2 = iVar2 + 1;
    }
    *param_2 = iVar2;
    return 0;
  }
  return 0x1f;
}




/* FUN_18084c620 @ 0x18084c620 */

undefined8 FUN_18084c620(longlong param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  
  if (param_3 == (undefined8 *)0x0) {
    return 0x1f;
  }
  *param_3 = 0;
  puVar1 = *(undefined8 **)(param_1 + 0x288);
  while( true ) {
    if (puVar1 == (undefined8 *)(param_1 + 0x288)) {
      return 0x36;
    }
    if (*(int *)(puVar1 + 0x18) == param_2) break;
    puVar1 = (undefined8 *)*puVar1;
  }
  *param_3 = puVar1;
  return 0;
}




/* FUN_18084c660 @ 0x18084c660 */

undefined8 FUN_18084c660(longlong param_1,int param_2,undefined4 *param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  
  if (((param_3 != (undefined4 *)0x0) && (plVar2 = (longlong *)(param_1 + 0x288), -1 < param_2)) &&
     (plVar1 = (longlong *)*plVar2, plVar1 != plVar2)) {
    for (; 0 < param_2; param_2 = param_2 + -1) {
      plVar1 = (longlong *)*plVar1;
      if (plVar1 == plVar2) {
        return 0x1f;
      }
    }
    if (plVar1 != (longlong *)0x0) {
      *param_3 = (int)plVar1[0x18];
      return 0;
    }
  }
  return 0x1f;
}




/* FUN_18084c6b0 @ 0x18084c6b0 */

undefined8 FUN_18084c6b0(longlong param_1,int param_2)

{
  undefined8 *puVar1;
  
  for (puVar1 = *(undefined8 **)(param_1 + 0x148); puVar1 != (undefined8 *)(param_1 + 0x148);
      puVar1 = (undefined8 *)*puVar1) {
    if (*(int *)(puVar1[2] + 0x14) == param_2) {
      return *(undefined8 *)(puVar1[2] + 0x78);
    }
  }
  for (puVar1 = *(undefined8 **)(param_1 + 0x288); puVar1 != (undefined8 *)(param_1 + 0x288);
      puVar1 = (undefined8 *)*puVar1) {
    if (*(int *)(puVar1 + 0x18) == param_2) {
      return puVar1[0x22];
    }
  }
  puVar1 = *(undefined8 **)(param_1 + 0x180);
  while( true ) {
    if (puVar1 == (undefined8 *)(param_1 + 0x180)) {
      return 0;
    }
    if (*(int *)(puVar1 + 0x12) == param_2) break;
    puVar1 = (undefined8 *)*puVar1;
  }
  return puVar1[0x20];
}




/* fmod_pluginfactory_unregister @ 0x18084c730 */

undefined8
fmod_pluginfactory_unregister(longlong param_1,int *param_2,undefined4 *param_3,undefined4 param_4,
             undefined8 param_5)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if (param_2 == (int *)0x0) {
    uVar1 = 0x1f;
  }
  else if (*param_2 == 1) {
    lVar2 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x108,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_pluginfactory.cpp",
                          0x2fb,0);
    if (lVar2 == 0) {
      uVar1 = 0x26;
    }
    else {
      *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
      *(longlong *)lVar2 = lVar2;
      *(longlong *)(lVar2 + 8) = lVar2;
      *(undefined8 *)(lVar2 + 0x10) = 0;
      *(undefined8 *)(lVar2 + 0x100) = param_5;
      *(int *)(lVar2 + 0x20) = *param_2;
      *(undefined8 *)(lVar2 + 0x28) = *(undefined8 *)(param_2 + 2);
      *(int *)(lVar2 + 0x30) = param_2[4];
      *(int *)(lVar2 + 0x38) = param_2[6];
      *(int *)(lVar2 + 0x34) = param_2[5];
      *(undefined8 *)(lVar2 + 0x40) = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(lVar2 + 0x48) = *(undefined8 *)(param_2 + 10);
      *(undefined8 *)(lVar2 + 0x50) = *(undefined8 *)(param_2 + 0xc);
      *(undefined8 *)(lVar2 + 0x58) = *(undefined8 *)(param_2 + 0xe);
      *(undefined8 *)(lVar2 + 0x60) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(lVar2 + 0x68) = *(undefined8 *)(param_2 + 0x12);
      *(undefined8 *)(lVar2 + 0x70) = *(undefined8 *)(param_2 + 0x14);
      *(undefined8 *)(lVar2 + 0x78) = *(undefined8 *)(param_2 + 0x16);
      *(int *)(lVar2 + 0x80) = param_2[0x18];
      *(int *)(lVar2 + 0x84) = param_2[0x19];
      *(undefined8 *)(lVar2 + 0x88) = *(undefined8 *)(param_2 + 0x1a);
      *(int *)(lVar2 + 0x94) = param_2[0x1d];
      *(undefined8 *)(lVar2 + 0xa0) = *(undefined8 *)(param_2 + 0x20);
      *(undefined8 *)(lVar2 + 0xa8) = *(undefined8 *)(param_2 + 0x22);
      *(undefined8 *)(lVar2 + 0xb0) = *(undefined8 *)(param_2 + 0x24);
      *(undefined8 *)(lVar2 + 0xb8) = *(undefined8 *)(param_2 + 0x26);
      *(undefined8 *)(lVar2 + 0xc0) = *(undefined8 *)(param_2 + 0x28);
      *(undefined8 *)(lVar2 + 200) = *(undefined8 *)(param_2 + 0x2a);
      *(undefined8 *)(lVar2 + 0xd0) = *(undefined8 *)(param_2 + 0x2c);
      *(undefined8 *)(lVar2 + 0xd8) = *(undefined8 *)(param_2 + 0x2e);
      *(undefined8 *)(lVar2 + 0xe0) = *(undefined8 *)(param_2 + 0x30);
      *(undefined8 *)(lVar2 + 0xe8) = *(undefined8 *)(param_2 + 0x32);
      *(undefined8 *)(lVar2 + 0xf0) = *(undefined8 *)(param_2 + 0x34);
      *(undefined8 *)(lVar2 + 0xf8) = *(undefined8 *)(param_2 + 0x36);
      *(undefined4 *)(lVar2 + 0x90) = *(undefined4 *)(param_1 + 0x3a8);
      *(int *)(param_1 + 0x3a8) = *(int *)(param_1 + 0x3a8) + 1;
      *(undefined8 *)(lVar2 + 0x98) = *(undefined8 *)(param_2 + 0x1e);
      FUN_18082ecb0(lVar2,param_1 + 0x180,param_1 + 0x180,param_4);
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(lVar2 + 0x90);
      }
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0x38;
  }
  return uVar1;
}




/* FUN_18084c960 @ 0x18084c960 */

void FUN_18084c960(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5)

{
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  ulonglong uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_38 = 0x220;
  uStack_30 = (ulonglong)param_5;
  local_48 = 0;
  uStack_40 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  fmod_pluginfactory_find(0,&local_48,param_2,param_3,param_4);
  return;
}




/* fmod_pluginfactory_find @ 0x18084c9b0 */

undefined8
fmod_pluginfactory_find(longlong param_1,longlong *param_2,uint *param_3,undefined4 *param_4,longlong param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  bool bVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  uint uVar16;
  ulonglong uVar17;
  uint uVar18;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  longlong local_30;
  undefined4 local_28;
  undefined4 local_24;
  
  if (param_2 == (longlong *)0x0) {
    return 0x1f;
  }
  if ((((uint *)*param_2 != (uint *)0x0) && (0x6e < *(uint *)*param_2)) ||
     ((param_3 != (uint *)0x0 && (0x6e < *param_3)))) {
    return 0x38;
  }
  uVar15 = 0;
  plVar12 = (longlong *)
            FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x80,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_pluginfactory.cpp",
                          0x37e,0);
  if (plVar12 == (longlong *)0x0) {
LAB_18084cd7d:
    uVar14 = 0x26;
  }
  else {
    plVar12[0xb] = 0;
    plVar1 = plVar12 + 9;
    plVar12[10] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
    plVar1 = plVar12 + 0xc;
    plVar12[0xd] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
    plVar12[0xe] = 0;
    lVar6 = param_2[1];
    *plVar12 = *param_2;
    plVar12[1] = lVar6;
    lVar6 = param_2[3];
    plVar12[2] = param_2[2];
    plVar12[3] = lVar6;
    uVar7 = *(undefined4 *)((longlong)param_2 + 0x24);
    lVar6 = param_2[5];
    uVar8 = *(undefined4 *)((longlong)param_2 + 0x2c);
    *(int *)(plVar12 + 4) = (int)param_2[4];
    *(undefined4 *)((longlong)plVar12 + 0x24) = uVar7;
    *(int *)(plVar12 + 5) = (int)lVar6;
    *(undefined4 *)((longlong)plVar12 + 0x2c) = uVar8;
    uVar7 = *(undefined4 *)((longlong)param_2 + 0x34);
    lVar6 = param_2[7];
    uVar8 = *(undefined4 *)((longlong)param_2 + 0x3c);
    *(int *)(plVar12 + 6) = (int)param_2[6];
    *(undefined4 *)((longlong)plVar12 + 0x34) = uVar7;
    *(int *)(plVar12 + 7) = (int)lVar6;
    *(undefined4 *)((longlong)plVar12 + 0x3c) = uVar8;
    if (param_3 != (uint *)0x0) {
      puVar13 = (undefined8 *)
                FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_3[0x18] * 0x68 + 0xd8
                              ,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_pluginfactory.cpp"
                              ,0x38d,0);
      if (puVar13 == (undefined8 *)0x0) goto LAB_18084cd7d;
      uVar14 = *(undefined8 *)(param_3 + 2);
      uVar18 = *param_3;
      *puVar13 = *(undefined8 *)param_3;
      puVar13[1] = uVar14;
      uVar14 = *(undefined8 *)(param_3 + 6);
      puVar13[2] = *(undefined8 *)(param_3 + 4);
      puVar13[3] = uVar14;
      uVar14 = *(undefined8 *)(param_3 + 10);
      puVar13[4] = *(undefined8 *)(param_3 + 8);
      puVar13[5] = uVar14;
      uVar14 = *(undefined8 *)(param_3 + 0xe);
      puVar13[6] = *(undefined8 *)(param_3 + 0xc);
      puVar13[7] = uVar14;
      uVar14 = *(undefined8 *)(param_3 + 0x12);
      puVar13[8] = *(undefined8 *)(param_3 + 0x10);
      puVar13[9] = uVar14;
      uVar14 = *(undefined8 *)(param_3 + 0x16);
      puVar13[10] = *(undefined8 *)(param_3 + 0x14);
      puVar13[0xb] = uVar14;
      uVar14 = *(undefined8 *)(param_3 + 0x1a);
      puVar13[0xc] = *(undefined8 *)(param_3 + 0x18);
      puVar13[0xd] = uVar14;
      uVar14 = *(undefined8 *)(param_3 + 0x1e);
      if (uVar18 < 0x6a) {
        puVar13[0xe] = *(undefined8 *)(param_3 + 0x1c);
        puVar13[0xf] = uVar14;
        uVar14 = *(undefined8 *)(param_3 + 0x22);
        puVar13[0x10] = *(undefined8 *)(param_3 + 0x20);
        puVar13[0x11] = uVar14;
        uVar14 = *(undefined8 *)(param_3 + 0x26);
        puVar13[0x12] = *(undefined8 *)(param_3 + 0x24);
        puVar13[0x13] = uVar14;
        uVar18 = param_3[0x29];
        uVar16 = param_3[0x2a];
        uVar9 = param_3[0x2b];
        *(uint *)(puVar13 + 0x14) = param_3[0x28];
        *(uint *)((longlong)puVar13 + 0xa4) = uVar18;
        *(uint *)(puVar13 + 0x15) = uVar16;
        *(uint *)((longlong)puVar13 + 0xac) = uVar9;
        uVar14 = *(undefined8 *)(param_3 + 0x2e);
        puVar13[0x16] = *(undefined8 *)(param_3 + 0x2c);
        puVar13[0x17] = uVar14;
      }
      else {
        puVar13[0xe] = *(undefined8 *)(param_3 + 0x1c);
        puVar13[0xf] = uVar14;
        uVar14 = *(undefined8 *)(param_3 + 0x22);
        puVar13[0x10] = *(undefined8 *)(param_3 + 0x20);
        puVar13[0x11] = uVar14;
        uVar14 = *(undefined8 *)(param_3 + 0x26);
        puVar13[0x12] = *(undefined8 *)(param_3 + 0x24);
        puVar13[0x13] = uVar14;
        uVar14 = *(undefined8 *)(param_3 + 0x2a);
        puVar13[0x14] = *(undefined8 *)(param_3 + 0x28);
        puVar13[0x15] = uVar14;
        uVar14 = *(undefined8 *)(param_3 + 0x2e);
        puVar13[0x16] = *(undefined8 *)(param_3 + 0x2c);
        puVar13[0x17] = uVar14;
        uVar18 = param_3[0x31];
        uVar16 = param_3[0x32];
        uVar9 = param_3[0x33];
        *(uint *)(puVar13 + 0x18) = param_3[0x30];
        *(uint *)((longlong)puVar13 + 0xc4) = uVar18;
        *(uint *)(puVar13 + 0x19) = uVar16;
        *(uint *)((longlong)puVar13 + 0xcc) = uVar9;
        puVar13[0x1a] = *(undefined8 *)(param_3 + 0x34);
      }
      puVar13[0xd] = puVar13 + 0x1b;
      uVar18 = param_3[0x18];
      uVar17 = uVar15;
      if (0 < (int)uVar18) {
        do {
          uVar16 = (int)uVar17 + 1;
          *(longlong *)(uVar15 + puVar13[0xd]) =
               puVar13[0xd] + ((longlong)(int)uVar18 + (longlong)(int)uVar17 * 0xc) * 8;
          puVar4 = *(undefined8 **)(uVar15 + *(longlong *)(param_3 + 0x1a));
          uVar14 = puVar4[1];
          puVar5 = *(undefined8 **)(uVar15 + puVar13[0xd]);
          *puVar5 = *puVar4;
          puVar5[1] = uVar14;
          uVar14 = puVar4[3];
          puVar5[2] = puVar4[2];
          puVar5[3] = uVar14;
          uVar14 = puVar4[5];
          puVar5[4] = puVar4[4];
          puVar5[5] = uVar14;
          uVar14 = puVar4[7];
          puVar5[6] = puVar4[6];
          puVar5[7] = uVar14;
          uVar7 = *(undefined4 *)((longlong)puVar4 + 0x44);
          uVar8 = *(undefined4 *)(puVar4 + 9);
          uVar10 = *(undefined4 *)((longlong)puVar4 + 0x4c);
          *(undefined4 *)(puVar5 + 8) = *(undefined4 *)(puVar4 + 8);
          *(undefined4 *)((longlong)puVar5 + 0x44) = uVar7;
          *(undefined4 *)(puVar5 + 9) = uVar8;
          *(undefined4 *)((longlong)puVar5 + 0x4c) = uVar10;
          uVar14 = puVar4[0xb];
          puVar5[10] = puVar4[10];
          puVar5[0xb] = uVar14;
          uVar18 = param_3[0x18];
          uVar15 = uVar15 + 8;
          uVar17 = (ulonglong)uVar16;
        } while ((int)uVar16 < (int)uVar18);
      }
      *plVar12 = (longlong)puVar13;
      *(undefined1 *)(plVar12 + 8) = 1;
    }
    if (*(code **)(*plVar12 + 0xc0) != (code *)0x0) {
      local_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_24 = 0;
      local_40 = 0;
      uStack_38 = 0;
      local_28 = *(undefined4 *)(*(longlong *)(param_1 + 0x3a0) + 0x110b0);
      local_30 = *(longlong *)(param_1 + 0x3a0) + 0x11240;
      uVar14 = (**(code **)(*plVar12 + 0xc0))(&local_58);
      if ((int)uVar14 != 0) {
        return uVar14;
      }
    }
    if (*(longlong *)(*plVar12 + 0xd0) != 0) {
      lVar6 = *(longlong *)(param_1 + 0x3a0);
      bVar11 = false;
      if ((*(char *)(lVar6 + 8) != '\0') && (lVar6 != 0)) {
        FUN_18081cd10(lVar6,3);
        bVar11 = true;
      }
      plVar1 = plVar12 + 0xc;
      plVar2 = plVar12 + 0xc;
      *(longlong *)plVar12[0xd] = *plVar1;
      *(longlong *)(*plVar1 + 8) = plVar12[0xd];
      plVar12[0xd] = (longlong)plVar1;
      *plVar1 = (longlong)plVar1;
      plVar12[0xd] = *(longlong *)(param_1 + 0x168);
      *plVar2 = param_1 + 0x160;
      *(longlong **)(param_1 + 0x168) = plVar2;
      *(longlong **)plVar12[0xd] = plVar2;
      plVar12[0xe] = (longlong)plVar12;
      if ((bVar11) && (lVar6 != 0)) {
        FUN_18081ce70(lVar6,3);
      }
    }
    plVar1 = plVar12 + 9;
    plVar12[0xf] = param_5;
    *(undefined4 *)((longlong)plVar12 + 0x14) = *(undefined4 *)(param_1 + 0x3a8);
    *(int *)(param_1 + 0x3a8) = *(int *)(param_1 + 0x3a8) + 1;
    plVar12[10] = *(longlong *)(param_1 + 0x150);
    *plVar1 = param_1 + 0x148;
    *(longlong **)(param_1 + 0x150) = plVar1;
    *(longlong **)plVar12[10] = plVar1;
    iVar3 = (int)plVar12[3];
    plVar12[0xb] = (longlong)plVar12;
    if ((iVar3 != 0) && (iVar3 < 0x25)) {
      *(longlong **)(param_1 + 0x3b0 + (longlong)iVar3 * 8) = plVar12;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)((longlong)plVar12 + 0x14);
    }
    uVar14 = 0;
  }
  return uVar14;
}




/* fmod_pluginfactory_get_by_index @ 0x18084cdb0 */

undefined8
fmod_pluginfactory_get_by_index(longlong param_1,longlong *param_2,undefined4 *param_3,longlong param_4,
             undefined4 param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  
  if (param_2 == (longlong *)0x0) {
    uVar2 = 0x1f;
  }
  else if ((int)*param_2 == 5) {
    plVar3 = (longlong *)
             FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x118,
                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_pluginfactory.cpp",
                           0x425,0);
    if (plVar3 == (longlong *)0x0) {
      uVar2 = 0x26;
    }
    else {
      plVar3[1] = (longlong)plVar3;
      *plVar3 = (longlong)plVar3;
      plVar3[2] = 0;
      lVar1 = param_2[1];
      plVar3[3] = *param_2;
      plVar3[4] = lVar1;
      lVar1 = param_2[3];
      plVar3[5] = param_2[2];
      plVar3[6] = lVar1;
      lVar1 = param_2[5];
      plVar3[7] = param_2[4];
      plVar3[8] = lVar1;
      lVar1 = param_2[7];
      plVar3[9] = param_2[6];
      plVar3[10] = lVar1;
      lVar1 = param_2[9];
      plVar3[0xb] = param_2[8];
      plVar3[0xc] = lVar1;
      lVar1 = param_2[0xb];
      plVar3[0xd] = param_2[10];
      plVar3[0xe] = lVar1;
      lVar1 = param_2[0xd];
      plVar3[0xf] = param_2[0xc];
      plVar3[0x10] = lVar1;
      lVar1 = param_2[0xf];
      plVar3[0x11] = param_2[0xe];
      plVar3[0x12] = lVar1;
      lVar1 = param_2[0x11];
      plVar3[0x13] = param_2[0x10];
      plVar3[0x14] = lVar1;
      plVar3[0x15] = param_2[0x12];
      plVar3[0x22] = param_4;
      *(undefined4 *)(plVar3 + 0x16) = param_5;
      *(undefined4 *)((longlong)plVar3 + 0xb4) = 0x418;
      *(undefined4 *)(plVar3 + 0x18) = *(undefined4 *)(param_1 + 0x3a8);
      *(int *)(param_1 + 0x3a8) = *(int *)(param_1 + 0x3a8) + 1;
      plVar3[1] = *(longlong *)(param_1 + 0x290);
      *plVar3 = param_1 + 0x288;
      *(longlong **)(param_1 + 0x290) = plVar3;
      *(longlong **)plVar3[1] = plVar3;
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = (int)plVar3[0x18];
      }
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x38;
  }
  return uVar2;
}




/* fmod_pluginfactory_get_count @ 0x18084cf10 */

undefined8 fmod_pluginfactory_get_count(longlong param_1,longlong *param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  
  if (param_2 == (longlong *)0x0) {
    uVar2 = 0x1f;
  }
  else if ((int)*param_2 == 5) {
    plVar3 = (longlong *)
             FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x118,
                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_pluginfactory.cpp",
                           0x3fd,0);
    if (plVar3 == (longlong *)0x0) {
      uVar2 = 0x26;
    }
    else {
      plVar3[1] = (longlong)plVar3;
      *plVar3 = (longlong)plVar3;
      plVar3[2] = 0;
      lVar1 = param_2[1];
      plVar3[3] = *param_2;
      plVar3[4] = lVar1;
      lVar1 = param_2[3];
      plVar3[5] = param_2[2];
      plVar3[6] = lVar1;
      lVar1 = param_2[5];
      plVar3[7] = param_2[4];
      plVar3[8] = lVar1;
      lVar1 = param_2[7];
      plVar3[9] = param_2[6];
      plVar3[10] = lVar1;
      lVar1 = param_2[9];
      plVar3[0xb] = param_2[8];
      plVar3[0xc] = lVar1;
      lVar1 = param_2[0xb];
      plVar3[0xd] = param_2[10];
      plVar3[0xe] = lVar1;
      lVar1 = param_2[0xd];
      plVar3[0xf] = param_2[0xc];
      plVar3[0x10] = lVar1;
      lVar1 = param_2[0xf];
      plVar3[0x11] = param_2[0xe];
      plVar3[0x12] = lVar1;
      lVar1 = param_2[0x11];
      plVar3[0x13] = param_2[0x10];
      plVar3[0x14] = lVar1;
      lVar1 = param_2[0x13];
      plVar3[0x15] = param_2[0x12];
      plVar3[0x16] = lVar1;
      lVar1 = param_2[0x15];
      plVar3[0x17] = param_2[0x14];
      plVar3[0x18] = lVar1;
      lVar1 = param_2[0x17];
      plVar3[0x19] = param_2[0x16];
      plVar3[0x1a] = lVar1;
      lVar1 = param_2[0x19];
      plVar3[0x1b] = param_2[0x18];
      plVar3[0x1c] = lVar1;
      lVar1 = param_2[0x1b];
      plVar3[0x1d] = param_2[0x1a];
      plVar3[0x1e] = lVar1;
      lVar1 = param_2[0x1d];
      plVar3[0x1f] = param_2[0x1c];
      plVar3[0x20] = lVar1;
      plVar3[0x21] = param_2[0x1e];
      plVar3[0x22] = param_4;
      *(undefined4 *)(plVar3 + 0x18) = *(undefined4 *)(param_1 + 0x3a8);
      *(int *)(param_1 + 0x3a8) = *(int *)(param_1 + 0x3a8) + 1;
      plVar3[1] = *(longlong *)(param_1 + 0x290);
      *plVar3 = param_1 + 0x288;
      *(longlong **)(param_1 + 0x290) = plVar3;
      *(longlong **)plVar3[1] = plVar3;
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = (int)plVar3[0x18];
      }
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x38;
  }
  return uVar2;
}




/* fmod_pluginfactory_add @ 0x18084d080 */

undefined8 fmod_pluginfactory_add(longlong param_1,undefined1 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  plVar1 = (longlong *)(param_1 + 0x180);
  do {
    plVar2 = (longlong *)*plVar1;
    if ((plVar2 == plVar1) && (*(longlong **)(param_1 + 0x188) == plVar1)) {
      plVar1 = (longlong *)(param_1 + 0x148);
      do {
        if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x150) == plVar1)) {
          plVar1 = (longlong *)(param_1 + 0x288);
          do {
            plVar2 = (longlong *)*plVar1;
            if ((plVar2 == plVar1) && (*(longlong **)(param_1 + 0x290) == plVar1)) {
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_pluginfactory.cpp",
                            0x6d,1);
              return 0;
            }
            if (plVar2 == (longlong *)0x0) {
              return 0x1c;
            }
            uVar4 = fmod_pluginfactory_add_impl(param_1,*(undefined4 *)(plVar2 + 0x18),param_2);
          } while ((int)uVar4 == 0);
          return uVar4;
        }
        lVar3 = ((longlong *)*plVar1)[2];
        if (lVar3 == 0) {
          return 0x1c;
        }
        uVar4 = fmod_pluginfactory_add_impl(param_1,*(undefined4 *)(lVar3 + 0x14),param_2);
      } while ((int)uVar4 == 0);
      return uVar4;
    }
    if (plVar2 == (longlong *)0x0) {
      return 0x1c;
    }
    uVar4 = fmod_pluginfactory_add_impl(param_1,*(undefined4 *)(plVar2 + 0x12),param_2);
  } while ((int)uVar4 == 0);
  return uVar4;
}




/* FUN_18084d1c0 @ 0x18084d1c0 */

undefined8 FUN_18084d1c0(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = FUN_1808459e0(param_2);
  if (0xff < iVar1) {
    return 0x1f;
  }
  FUN_1808457a0(param_1,param_2,0x100);
  return 0;
}




/* FUN_18084d210 @ 0x18084d210 */

undefined8 FUN_18084d210(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x3a0) = param_2;
  return 0;
}




/* fmod_pluginfactory_add_impl @ 0x18084d220 */

undefined8 fmod_pluginfactory_add_impl(undefined8 param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  piVar2 = (int *)FUN_18084c6b0();
  if (piVar2 == (int *)0x0) {
    uVar3 = fmod_pluginfactory_create_18084d2f0(param_1,param_2,param_3);
  }
  else {
    if (param_2 == **(int **)(piVar2 + 2)) {
      if (-1 < *piVar2 + -1) {
        lVar4 = (longlong)(*piVar2 + -1);
        do {
          iVar1 = *(int *)(*(longlong *)(piVar2 + 2) + lVar4 * 4);
          if (iVar1 != 0) {
            uVar3 = fmod_pluginfactory_create_18084d2f0(param_1,iVar1,param_3);
            if ((int)uVar3 != 0) {
              return uVar3;
            }
            *(undefined4 *)(*(longlong *)(piVar2 + 2) + lVar4 * 4) = 0;
          }
          lVar4 = lVar4 + -1;
        } while (-1 < lVar4);
      }
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),piVar2,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_pluginfactory.cpp",0x269,1)
      ;
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* fmod_pluginfactory_create_18084d2f0 @ 0x18084d2f0 */

undefined8 fmod_pluginfactory_create_18084d2f0(longlong param_1,int param_2,char param_3)

{
  longlong *plVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  bool bVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined8 uVar8;
  
  for (plVar7 = *(longlong **)(param_1 + 0x288); plVar7 != (longlong *)(param_1 + 0x288);
      plVar7 = (longlong *)*plVar7) {
    if ((int)plVar7[0x18] == param_2) {
      if (plVar7[0x17] != 0) {
        FUN_180842960();
      }
      uVar8 = 0x290;
      *(longlong *)plVar7[1] = *plVar7;
      *(longlong *)(*plVar7 + 8) = plVar7[1];
      plVar7[1] = (longlong)plVar7;
      *plVar7 = (longlong)plVar7;
      uVar6 = *(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0);
      goto LAB_18084d595;
    }
  }
  plVar7 = *(longlong **)(param_1 + 0x180);
  do {
    if (plVar7 == (longlong *)(param_1 + 0x180)) {
      puVar3 = *(undefined8 **)(param_1 + 0x148);
      while( true ) {
        if (puVar3 == (undefined8 *)(param_1 + 0x148)) {
          return 0;
        }
        plVar7 = (longlong *)puVar3[2];
        if (*(int *)((longlong)plVar7 + 0x14) == param_2) break;
        puVar3 = (undefined8 *)*puVar3;
      }
      if ((*(int *)((longlong)plVar7 + 0x44) != 0) && (param_3 == '\0')) {
        return 8;
      }
      if ((*(code **)(*plVar7 + 200) != (code *)0x0) &&
         (uVar6 = (**(code **)(*plVar7 + 200))(), (int)uVar6 != 0)) {
        return uVar6;
      }
      if (*(longlong *)(*plVar7 + 0xd0) != 0) {
        lVar4 = *(longlong *)(param_1 + 0x3a0);
        bVar5 = false;
        if ((*(char *)(lVar4 + 8) != '\0') && (lVar4 != 0)) {
          FUN_18081cd10(lVar4,3);
          bVar5 = true;
        }
        plVar7[0xe] = 0;
        plVar1 = plVar7 + 0xc;
        *(longlong *)plVar7[0xd] = *plVar1;
        *(longlong *)(*plVar1 + 8) = plVar7[0xd];
        plVar7[0xd] = (longlong)plVar1;
        *plVar1 = (longlong)plVar1;
        if ((bVar5) && (lVar4 != 0)) {
          FUN_18081ce70(lVar4,3);
        }
      }
      iVar2 = (int)plVar7[3];
      if ((iVar2 != 0) && (iVar2 < 0x25)) {
        *(undefined8 *)(param_1 + 0x3b0 + (longlong)iVar2 * 8) = 0;
      }
      if (plVar7[5] != 0) {
        FUN_180842960();
      }
      plVar1 = plVar7 + 9;
      *(longlong *)plVar7[10] = *plVar1;
      *(longlong *)(*plVar1 + 8) = plVar7[10];
      plVar7[10] = (longlong)plVar1;
      *plVar1 = (longlong)plVar1;
      if ((char)plVar7[8] != '\0') {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*plVar7,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_pluginfactory.cpp",0x2d6,
                      1);
      }
      uVar8 = 0x2d9;
      uVar6 = *(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0);
LAB_18084d595:
      FUN_18081b530(uVar6,plVar7,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_pluginfactory.cpp",uVar8,1)
      ;
      return 0;
    }
    if ((int)plVar7[0x12] == param_2) {
      if (plVar7[0x11] != 0) {
        FUN_180842960();
      }
      uVar8 = 0x2a1;
      *(longlong *)plVar7[1] = *plVar7;
      *(longlong *)(*plVar7 + 8) = plVar7[1];
      plVar7[1] = (longlong)plVar7;
      *plVar7 = (longlong)plVar7;
      *(undefined4 *)(plVar7 + 3) = 0xffffffff;
      plVar7[2] = 0;
      uVar6 = *(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0);
      goto LAB_18084d595;
    }
    plVar7 = (longlong *)*plVar7;
  } while( true );
}




/* FUN_18084d5b0 @ 0x18084d5b0 */

undefined8 * FUN_18084d5b0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((longlong)param_1 + 0x14) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x24) = 0;
  *(undefined1 *)((longlong)param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  return param_1;
}




/* FUN_18084d5e0 @ 0x18084d5e0 */

undefined8 FUN_18084d5e0(longlong param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0x1f;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x28);
  return 0;
}




/* FUN_18084d600 @ 0x18084d600 */

undefined8 FUN_18084d600(longlong param_1,char param_2)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x38) != '\0') {
    if (param_2 != '\0') {
      if (*(int *)(param_1 + 0x34) == 0) {
        FUN_180842e60(param_1 + 0xc);
      }
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
      *(char *)(param_1 + 0x2c) = param_2;
      return 0;
    }
    piVar1 = (int *)(param_1 + 0x34);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_180842e60(param_1 + 0x10);
      if (*(uint *)(param_1 + 0xc) < *(uint *)(param_1 + 0x10)) {
        *(int *)(param_1 + 0x30) =
             *(int *)(param_1 + 0x30) + (*(uint *)(param_1 + 0x10) - *(uint *)(param_1 + 0xc));
      }
    }
    *(undefined1 *)(param_1 + 0x2c) = 0;
  }
  return 0;
}




/* FUN_18084d680 @ 0x18084d680 */

undefined8 FUN_18084d680(longlong param_1)

{
  FUN_180842e60();
  *(undefined1 *)(param_1 + 0x38) = 1;
  return 0;
}




/* FUN_18084d6a0 @ 0x18084d6a0 */

void FUN_18084d6a0(uint *param_1,int param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint local_res10 [6];
  
  fVar4 = (float)param_2 * DAT_180b26924;
  FUN_180842e60(local_res10);
  fVar2 = 0.0;
  param_1[1] = local_res10[0];
  param_1[6] = local_res10[0];
  if (param_1[5] <= local_res10[0]) {
    fVar2 = (float)(local_res10[0] - param_1[5]);
  }
  fVar3 = fVar4 * (float)param_1[7];
  fVar2 = fVar4 * (float)param_1[8] + fVar2;
  fVar4 = DAT_180b26e1c - fVar4;
  param_1[7] = (uint)fVar3;
  param_1[8] = (uint)fVar2;
  if (*param_1 < local_res10[0]) {
    uVar1 = (local_res10[0] - param_1[0xc]) - *param_1;
    param_1[2] = uVar1;
    fVar3 = ((float)uVar1 * DAT_180b273b0) / (fVar4 * fVar2) + fVar3;
    param_1[7] = (uint)fVar3;
  }
  param_1[5] = local_res10[0];
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[10] = (uint)(fVar3 * fVar4);
  return;
}




/* FUN_18084d770 @ 0x18084d770 */

undefined8 FUN_18084d770(longlong param_1,undefined4 *param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (param_3 != 8) {
    if (*(code **)(param_1 + 0x68) == (code *)0x0) {
      *param_2 = 0;
      return 0x44;
    }
                    /* WARNING: Could not recover jumptable at 0x00018084d7d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0x68))();
    return uVar1;
  }
  local_18 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  uVar1 = (**(code **)(param_1 + 0x88))(0,*(undefined4 *)(param_1 + 0x11c),&local_48);
  if ((int)uVar1 == 0) {
    *param_2 = local_38._4_4_;
    return 0;
  }
  return uVar1;
}




/* fmod_codec_open @ 0x18084d7f0 */

undefined8 fmod_codec_open(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 **local_58;
  undefined8 **local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined2 local_1c;
  undefined4 local_18;
  
  uVar2 = 0;
  local_50 = &local_58;
  local_48 = 0;
  local_58 = &local_58;
  local_40 = 0;
  plVar1 = *(longlong **)(param_1 + 0x170);
  local_38 = 0;
  local_28 = 0;
  local_30 = 0;
  local_20 = 0;
  local_1c = 1;
  local_18 = 0;
  if (plVar1 != (longlong *)0x0) {
    uVar2 = (**(code **)(*plVar1 + 8))(plVar1,&local_58);
    if ((int)uVar2 == 0) {
      lVar3 = *(longlong *)(param_1 + 0x168);
      if (lVar3 == 0) {
        lVar3 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x48,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec.cpp",0xfe,0
                              ,0,1);
        if (lVar3 == 0) {
          *(undefined8 *)(param_1 + 0x168) = 0;
          return 0x26;
        }
        *(longlong *)(lVar3 + 8) = lVar3;
        *(longlong *)lVar3 = lVar3;
        *(undefined8 *)(lVar3 + 0x10) = 0;
        *(undefined8 *)(lVar3 + 0x18) = 0;
        *(undefined8 *)(lVar3 + 0x20) = 0;
        *(undefined8 *)(lVar3 + 0x30) = 0;
        *(undefined8 *)(lVar3 + 0x28) = 0;
        *(undefined4 *)(lVar3 + 0x38) = 0;
        *(undefined2 *)(lVar3 + 0x3c) = 1;
        *(undefined4 *)(lVar3 + 0x40) = 0;
        *(longlong *)(param_1 + 0x168) = lVar3;
      }
      uVar2 = FUN_1808b4110(lVar3,&local_58);
    }
  }
  return uVar2;
}




/* FUN_18084d910 @ 0x18084d910 */

undefined8 FUN_18084d910(longlong param_1,int *param_2,uint param_3)

{
  undefined8 uVar1;
  
  *param_2 = 0;
  if ((*(longlong *)(param_1 + 0x170) == 0) || (param_3 != 8)) {
    if ((*(code **)(param_1 + 0x78) != (code *)0x0) && ((*(uint *)(param_1 + 0x48) & param_3) != 0))
    {
                    /* WARNING: Could not recover jumptable at 0x00018084d972. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(param_1 + 0x78))(param_1);
      return uVar1;
    }
    uVar1 = 0x44;
  }
  else {
    uVar1 = FUN_180844ab0();
    if ((int)uVar1 == 0) {
      *param_2 = *param_2 - *(int *)(param_1 + 0x110);
      return 0;
    }
  }
  return uVar1;
}




/* fmod_codec_close @ 0x18084d990 */

undefined8
fmod_codec_close(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
             undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x168);
  if (lVar1 == 0) {
    lVar1 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x48,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec.cpp",0x208,0,0,
                          1);
    if (lVar1 == 0) {
      *(undefined8 *)(param_1 + 0x168) = 0;
      return 0x26;
    }
    *(longlong *)(lVar1 + 8) = lVar1;
    *(longlong *)lVar1 = lVar1;
    *(undefined8 *)(lVar1 + 0x10) = 0;
    *(undefined8 *)(lVar1 + 0x18) = 0;
    *(undefined8 *)(lVar1 + 0x20) = 0;
    *(undefined8 *)(lVar1 + 0x30) = 0;
    *(undefined8 *)(lVar1 + 0x28) = 0;
    *(undefined4 *)(lVar1 + 0x38) = 0;
    *(undefined2 *)(lVar1 + 0x3c) = 1;
    *(undefined4 *)(lVar1 + 0x40) = 0;
    *(longlong *)(param_1 + 0x168) = lVar1;
  }
  uVar2 = metadata(lVar1,param_2,param_3,param_4,param_5,param_6,param_7);
  return uVar2;
}




/* fmod_codec_read @ 0x18084da80 */

ulonglong fmod_codec_read(longlong param_1,longlong param_2,uint param_3,int *param_4)

{
  uint *puVar1;
  longlong *plVar2;
  bool bVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint local_res8;
  uint local_d4;
  int local_d0;
  undefined8 ******local_c8;
  undefined8 ******local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined2 local_8c;
  undefined4 local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  bVar3 = false;
  local_48 = 0;
  iVar11 = 0;
  local_d0 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  uVar4 = (**(code **)(param_1 + 0x88))(0,*(undefined4 *)(param_1 + 0x11c),&local_78);
  uVar6 = uVar4 & 0xffffffff;
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if ((int)uStack_70 == 1) {
    iVar10 = 1;
  }
  else if ((int)uStack_70 == 2) {
    iVar10 = 2;
  }
  else if ((int)uStack_70 == 3) {
    iVar10 = 3;
  }
  else if (((int)uStack_70 == 4) || ((int)uStack_70 == 5)) {
    iVar10 = 4;
  }
  else {
    iVar10 = 1;
  }
  iVar10 = iVar10 * uStack_70._4_4_;
  if (param_3 == 0) goto LAB_18084dd8a;
  local_res8 = 0;
  iVar11 = 0;
  do {
    local_d4 = 0;
    if ((*(longlong *)(param_1 + 0x140) == 0) ||
       (((uVar8 = *(uint *)(param_1 + 0x150), uVar8 <= param_3 && (*(int *)(param_1 + 0x15c) == 0))
        && (param_2 != 0)))) {
      uVar8 = *(uint *)(param_1 + 0x150);
      uVar9 = param_3;
      if (uVar8 != 0) {
        uVar9 = param_3 - param_3 % uVar8;
      }
      if (param_2 == 0) {
        lVar5 = 0;
      }
      else {
        lVar5 = (ulonglong)(uint)(iVar11 * iVar10) + param_2;
      }
      local_res8 = (**(code **)(param_1 + 0x60))(param_1,lVar5,uVar9,&local_d4);
      uVar6 = (ulonglong)local_res8;
      if (local_res8 == 0) {
        bVar3 = true;
      }
      uVar8 = local_d4;
      if (uVar9 < local_d4) {
        uVar8 = uVar9;
      }
      *(undefined8 *)(param_1 + 0x158) = 0;
      local_d0 = iVar11;
    }
    else {
      puVar1 = (uint *)(param_1 + 0x15c);
      if (*(int *)(param_1 + 0x158) == 0) {
        local_res8 = (**(code **)(param_1 + 0x60))
                               (param_1,*(longlong *)(param_1 + 0x140),uVar8,puVar1);
        uVar6 = (ulonglong)local_res8;
        uVar8 = local_d4;
        if (local_res8 != 0) goto LAB_18084dc85;
        bVar3 = true;
      }
      iVar11 = *(int *)(param_1 + 0x158);
      uVar8 = param_3;
      if (*puVar1 < iVar11 + param_3) {
        uVar8 = *puVar1 - iVar11;
      }
      puVar7 = (uint *)(param_1 + 0x158);
      if (param_2 != 0) {
        memcpy((void *)((ulonglong)(uint)(local_d0 * iVar10) + param_2),
               (void *)((ulonglong)(uint)(iVar11 * iVar10) + *(longlong *)(param_1 + 0x140)),
               (ulonglong)(uVar8 * iVar10));
      }
      *puVar7 = *puVar7 + uVar8;
      if (*puVar1 <= *puVar7) {
        *puVar7 = 0;
        *puVar1 = 0;
      }
      uVar6 = (ulonglong)local_res8;
    }
LAB_18084dc85:
    iVar11 = local_d0 + uVar8;
    param_3 = param_3 - uVar8;
    local_d0 = iVar11;
  } while (((uVar8 != 0) && ((int)uVar6 == 0)) && (param_3 != 0));
  if (!bVar3) goto LAB_18084dd8a;
  plVar2 = *(longlong **)(param_1 + 0x170);
  local_c0 = &local_c8;
  local_c8 = &local_c8;
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_98 = 0;
  local_a0 = 0;
  local_90 = 0;
  local_8c = 1;
  local_88 = 0;
  if (plVar2 == (longlong *)0x0) goto LAB_18084dd8a;
  iVar10 = (**(code **)(*plVar2 + 8))(plVar2,&local_c8);
  if (iVar10 == 0) {
    lVar5 = *(longlong *)(param_1 + 0x168);
    if (lVar5 == 0) {
      lVar5 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x48,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec.cpp",0xfe,0,0
                            ,1);
      if (lVar5 == 0) {
        *(undefined8 *)(param_1 + 0x168) = 0;
        goto LAB_18084dd87;
      }
      *(longlong *)(lVar5 + 8) = lVar5;
      *(longlong *)lVar5 = lVar5;
      *(undefined8 *)(lVar5 + 0x10) = 0;
      *(undefined8 *)(lVar5 + 0x18) = 0;
      *(undefined8 *)(lVar5 + 0x20) = 0;
      *(undefined8 *)(lVar5 + 0x30) = 0;
      *(undefined8 *)(lVar5 + 0x28) = 0;
      *(undefined4 *)(lVar5 + 0x38) = 0;
      *(undefined2 *)(lVar5 + 0x3c) = 1;
      *(undefined4 *)(lVar5 + 0x40) = 0;
      *(longlong *)(param_1 + 0x168) = lVar5;
    }
    FUN_1808b4110(lVar5,&local_c8);
  }
LAB_18084dd87:
  uVar6 = (ulonglong)local_res8;
LAB_18084dd8a:
  if (param_4 != (int *)0x0) {
    *param_4 = iVar11;
  }
  return uVar6;
}




/* fmod_codec_init @ 0x18084ddc0 */

undefined8 fmod_codec_init(longlong param_1,char param_2)

{
  uint *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar2 = *(longlong *)(param_1 + 0x120);
  if (lVar2 != 0) {
    if (*(longlong *)(param_1 + 0x170) == *(longlong *)(lVar2 + 0x170)) {
      *(undefined8 *)(lVar2 + 0x170) = 0;
    }
    lVar2 = *(longlong *)(param_1 + 0x120);
    if ((*(code **)(lVar2 + 0x108) != (code *)0x0) && ((*(uint *)(lVar2 + 0x2c) & 0x200) != 0)) {
      (**(code **)(lVar2 + 0x108))(lVar2,0);
      puVar1 = (uint *)(*(longlong *)(param_1 + 0x120) + 0x2c);
      *puVar1 = *puVar1 & 0xfffffdff;
    }
    uVar3 = fmod_codec_init(*(undefined8 *)(param_1 + 0x120),1);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    *(undefined8 *)(param_1 + 0x120) = 0;
  }
  if (*(code **)(param_1 + 0x58) != (code *)0x0) {
    (**(code **)(param_1 + 0x58))(param_1);
  }
  if (*(longlong *)(param_1 + 0x170) != 0) {
    fmod_file_read();
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(param_1 + 0x170),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec.cpp",0x3f,1);
    *(undefined8 *)(param_1 + 0x170) = 0;
  }
  if (*(longlong *)(param_1 + 0x148) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x148),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec.cpp",0x47,1);
    *(undefined8 *)(param_1 + 0x148) = 0;
    *(undefined8 *)(param_1 + 0x140) = 0;
  }
  *(undefined4 *)(param_1 + 0x150) = 0;
  if (*(longlong *)(param_1 + 0x138) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x138),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec.cpp",0x4e,1);
    *(undefined8 *)(param_1 + 0x138) = 0;
  }
  if (*(longlong *)(param_1 + 0x130) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x130),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec.cpp",0x54,1);
    *(undefined8 *)(param_1 + 0x130) = 0;
  }
  *(undefined8 *)(param_1 + 0x128) = 0;
  if (*(longlong *)(param_1 + 0x168) != 0) {
    fmod_metadata_init();
    *(undefined8 *)(param_1 + 0x168) = 0;
  }
  if (param_2 != '\0') {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec.cpp",99,1);
  }
  return 0;
}




/* FUN_18084dfc0 @ 0x18084dfc0 */

ulonglong FUN_18084dfc0(longlong param_1,int param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  longlong *plVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  float fVar13;
  int local_res8 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  iVar9 = *(int *)(param_1 + 0x18);
  uVar12 = 0;
  uVar7 = (ulonglong)param_3;
  if ((iVar9 != 0) && (iVar9 <= param_2)) {
    return 0x20;
  }
  if (*(longlong *)(param_1 + 0x70) == 0) {
    return 0x44;
  }
  if (param_2 < 0) {
    param_2 = *(int *)(param_1 + 0x11c);
  }
  local_60 = 0;
  uStack_58 = 0;
  iVar10 = 0;
  if (iVar9 != 0) {
    iVar10 = param_2;
  }
  local_30 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  uVar6 = (**(code **)(param_1 + 0x88))(param_1,iVar10,&local_60);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  uVar5 = uStack_48._4_4_;
  iVar9 = (int)uStack_58;
  uVar11 = uStack_58._4_4_;
  plVar2 = (longlong *)(param_1 + 0x120);
  lVar8 = *plVar2;
  local_res8[0] = (int)local_50;
  if ((lVar8 != 0) && (iVar10 != *(int *)(param_1 + 0x11c))) {
    if ((*(code **)(lVar8 + 0x108) != (code *)0x0) && ((*(uint *)(lVar8 + 0x2c) & 0x200) != 0)) {
      (**(code **)(lVar8 + 0x108))();
      *(uint *)(*plVar2 + 0x2c) = *(uint *)(*plVar2 + 0x2c) & 0xfffffdff;
    }
    puVar4 = *(undefined8 **)(*plVar2 + 8);
    *puVar4 = local_60;
    puVar4[1] = uStack_58;
    puVar4[2] = local_50;
    puVar4[3] = uStack_48;
    puVar4[4] = local_40;
    puVar4[5] = uStack_38;
    puVar4[6] = local_30;
    lVar8 = *plVar2;
    if (*(code **)(lVar8 + 0x100) != (code *)0x0) {
      uVar6 = (**(code **)(lVar8 + 0x100))
                        (lVar8,uVar11,local_res8[0],iVar10,*(undefined8 *)(lVar8 + 0x128),param_1,0)
      ;
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      puVar1 = (uint *)(*(longlong *)(param_1 + 0x120) + 0x2c);
      *puVar1 = *puVar1 | 0x200;
    }
  }
  uVar3 = *(uint *)(param_1 + 0x48);
  if ((uVar3 & 2) == 0) {
    if ((uVar3 & 4) != 0) {
      if ((param_4 & 2) == 0) {
        if ((param_4 & 1) == 0) goto LAB_18084e36e;
        uVar7 = (ulonglong)((float)uVar7 * DAT_180b268a0 * (float)local_res8[0]);
        if (iVar9 == 1) {
          lVar8 = 8;
        }
        else if (iVar9 == 2) {
          lVar8 = 0x10;
        }
        else if (iVar9 == 3) {
          lVar8 = 0x18;
        }
        else {
          if ((iVar9 != 4) && (iVar9 != 5)) {
            param_4 = 4;
            uVar7 = (ulonglong)((int)uVar7 * uVar11);
            goto LAB_18084e36e;
          }
          lVar8 = 0x20;
        }
        uVar7 = uVar7 & 0xffffffff;
LAB_18084e2bf:
        param_3 = (uint)(uVar7 * lVar8 >> 3);
      }
      else {
        if (iVar9 == 1) {
          lVar8 = 8;
          goto LAB_18084e2bf;
        }
        if (iVar9 == 2) {
          lVar8 = 0x10;
          goto LAB_18084e2bf;
        }
        if (iVar9 == 3) {
          lVar8 = 0x18;
          goto LAB_18084e2bf;
        }
        if ((iVar9 == 4) || (iVar9 == 5)) {
          lVar8 = 0x20;
          goto LAB_18084e2bf;
        }
      }
      uVar7 = (ulonglong)(param_3 * uVar11);
      param_4 = 4;
      goto LAB_18084e36e;
    }
    if ((uVar3 & 1) == 0) goto LAB_18084e36e;
    if ((param_4 & 2) == 0) {
      if ((param_4 & 4) == 0) goto LAB_18084e36e;
      if (uVar11 != 0) {
        if (iVar9 == 1) {
          uVar6 = 8;
        }
        else if (iVar9 == 2) {
          uVar6 = 0x10;
        }
        else if (iVar9 == 3) {
          uVar6 = 0x18;
        }
        else {
          if ((iVar9 != 4) && (iVar9 != 5)) goto LAB_18084e348;
          uVar6 = 0x20;
        }
        uVar7 = ((uVar7 << 3) / uVar6 & 0xffffffff) / (ulonglong)uVar11;
      }
    }
LAB_18084e348:
    param_4 = 1;
    fVar13 = ((float)uVar7 / (float)local_res8[0]) * DAT_180b27474 + DAT_180b26c6c;
  }
  else {
    if ((param_4 & 4) != 0) {
      if (uVar11 != 0) {
        if (iVar9 == 1) {
          uVar6 = 8;
        }
        else if (iVar9 == 2) {
          uVar6 = 0x10;
        }
        else if (iVar9 == 3) {
          uVar6 = 0x18;
        }
        else {
          if ((iVar9 != 4) && (iVar9 != 5)) goto LAB_18084e1cb;
          uVar6 = 0x20;
        }
        uVar7 = ((uVar7 << 3) / uVar6 & 0xffffffff) / (ulonglong)uVar11;
      }
LAB_18084e1cb:
      param_4 = 2;
      goto LAB_18084e36e;
    }
    if ((param_4 & 1) == 0) goto LAB_18084e36e;
    param_4 = 2;
    fVar13 = (float)uVar7 * DAT_180b268a0 * (float)local_res8[0];
  }
  uVar7 = (ulonglong)fVar13;
LAB_18084e36e:
  iVar9 = (int)uVar7;
  if ((*(uint *)(param_1 + 0x48) & param_4) == 0) {
    uVar7 = 0x13;
  }
  else {
    if ((((iVar9 != 0) && (param_4 == 2)) && (uVar5 != 0)) &&
       (uVar12 = 0, *(longlong *)(param_1 + 0x140) != 0)) {
      uVar12 = (uVar7 & 0xffffffff) % (ulonglong)uVar5;
      iVar9 = iVar9 - (int)uVar12;
    }
    *(undefined4 *)(param_1 + 0x158) = 0;
    uVar7 = (**(code **)(param_1 + 0x70))(param_1,iVar10,iVar9,param_4);
    if ((uVar7 & 0xffffffef) == 0) {
      uVar11 = (uint)uVar12;
      while (uVar11 != 0) {
        local_res8[0] = 0;
        uVar7 = fmod_codec_read(param_1,0,uVar12,local_res8);
        if ((uVar7 & 0xffffffef) != 0) {
          return uVar7;
        }
        if (local_res8[0] == 0) break;
        uVar11 = (int)uVar12 - local_res8[0];
        uVar12 = (ulonglong)uVar11;
      }
      *(int *)(param_1 + 0x11c) = iVar10;
      uVar7 = 0;
    }
  }
  return uVar7;
}




/* FUN_18084e440 @ 0x18084e440 */

undefined8 * FUN_18084e440(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  FUN_180829350();
  *(undefined4 *)(param_1 + 0x32) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x31) = 0;
  *param_1 = &PTR_FUN_180a3c198;
  puVar1 = param_1 + 0x2c;
  param_1[0x2d] = puVar1;
  *puVar1 = puVar1;
  param_1[0x2e] = 0;
  param_1[0x14] = 0;
  *(undefined4 *)((longlong)param_1 + 0x18c) = 1;
  param_1[0x2f] = 0;
  *(undefined4 *)((longlong)param_1 + 0x194) = 0;
  return param_1;
}




/* FUN_18084e4b0 @ 0x18084e4b0 */

ulonglong FUN_18084e4b0(longlong param_1,uint param_2,uint param_3,uint *param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  longlong lVar9;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  int iVar14;
  uint local_res8;
  int local_78;
  uint local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  lVar11 = *(longlong *)(param_1 + 0x180);
  uVar12 = 0;
  local_res8 = 0;
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
  }
  if (*(longlong *)(param_1 + 0xb8) != 0) {
    lVar11 = *(longlong *)(*(longlong *)(param_1 + 0xb8) + 0x180);
  }
  uVar4 = 0;
  uVar13 = param_3;
  if ((*(uint *)(param_1 + 0x58) & 8) == 0) {
    do {
      local_74 = uVar13;
      lVar9 = param_1;
      uVar4 = local_res8;
      if ((*(longlong *)(param_1 + 0xa0) != 0) &&
         (lVar9 = *(longlong *)
                   (*(longlong *)(param_1 + 0xa0) + (longlong)*(int *)(param_1 + 0xc0) * 8),
         lVar9 == 0)) break;
      if (*(longlong *)(param_1 + 0xa8) == 0) {
        iVar14 = *(int *)(lVar9 + 0x44);
      }
      else {
        local_70 = 0;
        uStack_68 = 0;
        local_40 = 0;
        local_60 = 0;
        uStack_58 = 0;
        local_50 = 0;
        uStack_48 = 0;
        (**(code **)(*(longlong *)(lVar9 + 0x60) + 0x88))
                  (*(longlong *)(lVar9 + 0x60),*(undefined4 *)(param_1 + 0xc0),&local_70);
        iVar14 = (int)uStack_58;
      }
      if (((*(byte *)(param_1 + 0x2c) & 2) == 0) || (*(int *)(param_1 + 400) == 0)) {
        uVar13 = iVar14 - 1;
        if ((*(byte *)(*(longlong *)(lVar11 + 0x60) + 0x2c) & 1) == 0) {
          uVar13 = 0xffffffff;
        }
      }
      else {
        uVar13 = *(int *)(lVar9 + 0x4c) + -1 + *(int *)(lVar9 + 0x50);
      }
      uVar10 = local_74;
      if (*(uint *)(lVar11 + 0x44) < local_74 + param_2) {
        uVar10 = *(uint *)(lVar11 + 0x44) - param_2;
      }
      uVar7 = (ulonglong)uVar10;
      uVar2 = *(uint *)(lVar9 + 0x40);
      if (uVar13 < uVar2) {
        uVar7 = 0;
      }
      else if (uVar13 < uVar2 + uVar10) {
        uVar7 = (ulonglong)((uVar13 - uVar2) + 1);
      }
      iVar3 = *(int *)(param_1 + 0x28);
      if (iVar3 == 1) {
        lVar5 = 8;
LAB_18084e646:
        iVar8 = (int)(uVar7 * lVar5 >> 3);
      }
      else {
        if (iVar3 == 2) {
          lVar5 = 0x10;
          goto LAB_18084e646;
        }
        if (iVar3 == 3) {
          lVar5 = 0x18;
          goto LAB_18084e646;
        }
        if ((iVar3 == 4) || (iVar8 = (int)uVar7, iVar3 == 5)) {
          lVar5 = 0x20;
          goto LAB_18084e646;
        }
      }
      if (*(int *)(param_1 + 0x68) * iVar8 == 0) {
        uVar12 = 0x10;
        local_78 = 0;
      }
      else {
        uVar6 = FUN_18082ab30(lVar11,param_2,uVar7,&local_78);
        uVar12 = uVar6 & 0xffffffff;
        if ((int)uVar6 == 0) {
          if ((local_78 == 0) && ((int)uVar7 != 0)) break;
        }
        else if (1 < (int)uVar6 - 0xfU) {
          return uVar6;
        }
      }
      local_res8 = local_res8 + local_78;
      local_74 = local_74 - local_78;
      uVar10 = local_78 + param_2;
      uVar4 = *(uint *)(lVar11 + 0x44);
      *(int *)(lVar9 + 0x188) = *(int *)(lVar9 + 0x40);
      param_2 = 0;
      if (uVar10 < uVar4) {
        param_2 = uVar10;
      }
      *(int *)(lVar9 + 0x40) = *(int *)(lVar9 + 0x40) + local_78;
      if (param_4 != (uint *)0x0) {
        *param_4 = local_res8;
      }
      uVar4 = local_res8;
      if ((uVar13 < *(uint *)(lVar9 + 0x40)) || ((int)uVar12 == 0x10)) {
        if ((((*(uint *)(param_1 + 0x2c) & 2) == 0) || (*(int *)(param_1 + 400) == 0)) ||
           ((*(int *)(param_1 + 0x44) == -1 && ((*(uint *)(param_1 + 0x2c) >> 10 & 1) == 0)))) {
          if (lVar9 != param_1) {
            if (*(int *)(param_1 + 0x44) == -1) {
              *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x40);
            }
            else {
              *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x44);
            }
            LOCK();
            *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 8;
            UNLOCK();
          }
          if (iVar14 == -1) {
            *(undefined4 *)(lVar9 + 0x44) = *(undefined4 *)(lVar9 + 0x40);
          }
          else {
            *(int *)(lVar9 + 0x40) = iVar14;
          }
          LOCK();
          *(uint *)(lVar9 + 0x58) = *(uint *)(lVar9 + 0x58) | 8;
          UNLOCK();
          if (*(longlong *)(lVar9 + 0xb8) != 0) {
            LOCK();
            puVar1 = (uint *)(*(longlong *)(lVar9 + 0xb8) + 0x58);
            *puVar1 = *puVar1 | 8;
            UNLOCK();
          }
          break;
        }
        *(undefined4 *)(lVar9 + 0x40) = *(undefined4 *)(param_1 + 0x4c);
        if (*(int *)(param_1 + 0x44) != -1) {
          if ((*(longlong *)(param_1 + 0x60) != 0) &&
             (lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x60) + 0x170), lVar5 != 0)) {
            *(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x60) + 0x170) + 0x194) =
                 *(uint *)(lVar5 + 0x194) | 0x100;
          }
          uVar7 = FUN_18082b8e0(lVar11,*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(lVar9 + 0x40)
                               );
          uVar12 = uVar7 & 0xffffffff;
          if ((int)uVar7 != 0) {
            return uVar7;
          }
          *(undefined4 *)(lVar9 + 0x40) = *(undefined4 *)(lVar11 + 0x40);
        }
        if (0 < *(int *)(param_1 + 400)) {
          *(int *)(param_1 + 400) = *(int *)(param_1 + 400) + -1;
        }
      }
      else if (local_78 == 0) break;
      uVar13 = local_74;
    } while (local_74 != 0);
  }
  if (uVar4 < param_3) {
    uVar13 = *(uint *)(lVar11 + 0x44);
    iVar14 = param_3 - uVar4;
    do {
      iVar3 = uVar13 - param_2;
      if (iVar14 + param_2 <= uVar13) {
        iVar3 = iVar14;
      }
      FUN_180829830(lVar11,param_2,iVar3);
      uVar13 = *(uint *)(lVar11 + 0x44);
      uVar4 = iVar3 + param_2;
      param_2 = 0;
      if (uVar4 < uVar13) {
        param_2 = uVar4;
      }
      iVar14 = iVar14 - iVar3;
    } while (iVar14 != 0);
  }
  return uVar12;
}




/* FUN_18084e880 @ 0x18084e880 */

ulonglong FUN_18084e880(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  
  lVar2 = *(longlong *)(param_1 + 0x180);
  if (lVar2 != 0) {
    if (((*(uint *)(param_1 + 0x2c) & 0x400) != 0) ||
       (uVar4 = *(uint *)(param_1 + 0x44), *(uint *)(lVar2 + 0x44) < uVar4)) {
      uVar4 = *(uint *)(lVar2 + 0x44);
    }
    uVar3 = FUN_18084e4b0(param_1,0,uVar4,0);
    if ((uVar3 & 0xffffffef) != 0) {
      return uVar3;
    }
    uVar1 = *(uint *)(*(longlong *)(param_1 + 0x180) + 0x44);
    if (uVar4 < uVar1) {
      FUN_180829830(*(longlong *)(param_1 + 0x180),uVar4,uVar1 - uVar4);
    }
  }
  LOCK();
  *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) & 0xffffffef;
  UNLOCK();
  return 0;
}




/* FUN_18084e8f0 @ 0x18084e8f0 */

undefined8 FUN_18084e8f0(longlong param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  if ((*(int *)(param_1 + 0x110) != 0) && (*(int *)(param_1 + 0x110) != 7)) {
    return 0x2e;
  }
  if (param_2 == (int *)0x0) {
    return 0x1f;
  }
  if (param_3 == 2) {
    *param_2 = *(int *)(param_1 + 0x188);
    return 0;
  }
  if (param_3 != 4) {
    if (param_3 == 1) {
      *param_2 = (int)(longlong)
                      ((float)*(uint *)(param_1 + 0x188) * DAT_180b268a0 *
                      *(float *)(param_1 + 0x6c));
      return 0;
    }
    uVar4 = FUN_18084d910(*(undefined8 *)(param_1 + 0x60));
    return uVar4;
  }
  uVar1 = *(uint *)(param_1 + 0x188);
  iVar2 = *(int *)(param_1 + 0x68);
  iVar3 = *(int *)(param_1 + 0x28);
  if (iVar3 != 1) {
    if (iVar3 == 2) {
      *param_2 = uVar1 * 2 * iVar2;
      return 0;
    }
    if (iVar3 == 3) {
      *param_2 = (int)((ulonglong)uVar1 * 0x18 >> 3) * iVar2;
      return 0;
    }
    if ((iVar3 == 4) || (iVar3 == 5)) {
      *param_2 = uVar1 * 4 * iVar2;
      return 0;
    }
  }
  *param_2 = uVar1 * iVar2;
  return 0;
}




/* FUN_18084ea20 @ 0x18084ea20 */

ulonglong FUN_18084ea20(longlong param_1,uint param_2,int param_3)

{
  uint *puVar1;
  longlong lVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  byte bVar8;
  uint local_res10 [2];
  
  uVar5 = 0;
  bVar8 = 1;
  if (param_3 == 2) {
    if ((*(byte *)(param_1 + 0x2c) & 1) == 0) {
      uVar4 = *(int *)(param_1 + 0x4c) + -1 + *(int *)(param_1 + 0x50);
    }
    else {
      uVar4 = *(int *)(param_1 + 0x44) - 1;
    }
    if (uVar4 < param_2) {
      return 0x20;
    }
  }
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x60) + 0x170);
  if (lVar2 != 0) {
    bVar8 = (byte)*(undefined4 *)(lVar2 + 0x194) & 1;
  }
  LOCK();
  *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) & 0xffffffb7;
  UNLOCK();
  if (*(longlong *)(param_1 + 0xb8) != 0) {
    LOCK();
    puVar1 = (uint *)(*(longlong *)(param_1 + 0xb8) + 0x58);
    *puVar1 = *puVar1 & 0xffffffb7;
    UNLOCK();
  }
  if (bVar8 != 0) {
    local_res10[0] = param_2;
    if ((*(longlong *)(param_1 + 0xa0) == 0) || (param_3 != 2)) {
      lVar2 = *(longlong *)(param_1 + 0x60);
      *(undefined4 *)(lVar2 + 0x158) = 0;
      if (*(void **)(lVar2 + 0x140) != (void *)0x0) {
        memset(*(void **)(lVar2 + 0x140),0,(ulonglong)*(uint *)(lVar2 + 0x154));
      }
      if (*(code **)(lVar2 + 0xb0) != (code *)0x0) {
        (**(code **)(lVar2 + 0xb0))(lVar2);
      }
      if (((*(longlong *)(param_1 + 0xb8) == 0) ||
          (*(int *)(*(longlong *)(param_1 + 0xb8) + 0xb0) == 0)) && (*(int *)(param_1 + 0xb0) == 0))
      {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined4 *)(param_1 + 0xc0);
      }
      uVar6 = FUN_18084dfc0(*(undefined8 *)(param_1 + 0x60),uVar7,local_res10[0],param_3);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      uVar5 = 0;
      if (*(longlong *)(param_1 + 0xb8) != 0) {
        *(undefined4 *)(*(longlong *)(param_1 + 0xb8) + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
      }
    }
    else {
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xa0) + (longlong)*(int *)(param_1 + 0xc0) * 8);
      if (lVar2 != 0) {
        uVar5 = FUN_18084ea20(lVar2,param_2,2);
      }
    }
    if ((*(longlong *)(param_1 + 0x180) != 0) &&
       (pcVar3 = *(code **)(*(longlong *)(param_1 + 0x180) + 0x150), pcVar3 != (code *)0x0)) {
      (*pcVar3)(*(undefined8 *)(param_1 + 0x158),*(undefined4 *)(param_1 + 0xc0),local_res10[0],
                param_3);
    }
    if ((((param_3 - 1U & 0xfffffffc) == 0) && (param_3 != 3)) ||
       (uVar5 = FUN_18084d910(*(undefined8 *)(param_1 + 0x60),local_res10,2), uVar4 = 0, uVar5 == 0)
       ) {
      uVar4 = local_res10[0];
    }
    *(uint *)(param_1 + 0x40) = uVar4;
    *(uint *)(param_1 + 0x188) = uVar4;
    return (ulonglong)uVar5;
  }
  if ((*(int *)(param_1 + 0x188) == 0) && (param_2 == 0)) {
    return 0;
  }
  return 0xe;
}




/* FUN_18084ec20 @ 0x18084ec20 */

undefined8 FUN_18084ec20(longlong *param_1)

{
  longlong lVar1;
  float fVar2;
  longlong lVar3;
  undefined8 uVar4;
  float *pfVar5;
  ulonglong uVar6;
  uint uVar7;
  float fVar9;
  ulonglong uVar8;
  
  fVar2 = DAT_180a3c430;
  lVar1 = *param_1;
  uVar6 = 0;
  pfVar5 = (float *)(lVar1 + 0x280);
  uVar8 = uVar6;
  do {
    fVar9 = cosf((float)(int)uVar8 * fVar2);
    uVar7 = (int)uVar8 + 1;
    uVar8 = (ulonglong)uVar7;
    *pfVar5 = fVar9;
    pfVar5 = pfVar5 + 1;
  } while ((int)uVar7 < 0x2000);
  if ((undefined4 *)(lVar1 + 0x264) != (undefined4 *)0x0) {
    *(undefined4 *)(lVar1 + 0x264) = *(undefined4 *)(*(longlong *)(lVar1 + 0xa8) + 0x6d0);
  }
  lVar3 = *(longlong *)(lVar1 + 0xe8);
  *(undefined4 *)(lVar1 + 0x268) = 0;
  *(undefined8 *)(lVar1 + 0x240) = 0;
  *(undefined8 *)(lVar1 + 0x250) = 0;
  *(undefined4 *)(lVar1 + 0x25c) = 0;
  uVar8 = uVar6;
  if (0 < *(int *)(lVar3 + 0x60)) {
    do {
      uVar4 = FUN_18083c670(lVar1,uVar8,
                            *(undefined4 *)
                             (*(longlong *)(*(longlong *)(lVar3 + 0x68) + uVar6) + 0x38));
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      lVar3 = *(longlong *)(lVar1 + 0xe8);
      uVar7 = (int)uVar8 + 1;
      uVar6 = uVar6 + 8;
      uVar8 = (ulonglong)uVar7;
    } while ((int)uVar7 < *(int *)(lVar3 + 0x60));
  }
  FUN_18084f7f0(lVar1);
  return 0;
}




/* dsp_chorus_release @ 0x18084ed20 */

undefined8 dsp_chorus_release(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (*(longlong *)(lVar1 + 0x248) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(lVar1 + 0x248),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_chorus.cpp",0x9a,1);
    *(undefined8 *)(lVar1 + 0x240) = 0;
    *(undefined8 *)(lVar1 + 0x248) = 0;
    return 0;
  }
  return 0;
}




/* dsp_chorus_param_format @ 0x18084ede0 */

undefined8 dsp_chorus_param_format(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *param_1;
  if (param_2 == 0) {
    *param_3 = *(undefined4 *)(lVar1 + 0x8284);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x8284);
  }
  else if (param_2 == 1) {
    *param_3 = *(undefined4 *)(lVar1 + 0x8288);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x8288);
  }
  else {
    if (param_2 != 2) {
      return 0;
    }
    *param_3 = *(undefined4 *)(lVar1 + 0x8280);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x8280);
  }
  FUN_1808456e0(param_4,0x20,"%.02f",(double)fVar2);
  return 0;
}




/* dsp_chorus_param_depth @ 0x18084ee70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_chorus_param_depth(void)

{
  _DAT_180d18604 = 0;
  _DAT_180d185b4 = 0;
  uRam0000000180d185bc = 0;
  _DAT_180d1860c = 0;
  _DAT_180d185c4 = 0;
  uRam0000000180d185cc = 0;
  _DAT_180d185b0 = 0;
  _DAT_180d185d4 = 0;
  _DAT_180d185d8 = 0;
  uRam0000000180d185dc = 0;
  _DAT_180d185e0 = 0;
  _DAT_180d185e4 = 0;
  uRam0000000180d185ec = 0;
  _DAT_180d185f4 = 0;
  uRam0000000180d185fc = 0;
  FUN_1808457a0(&DAT_180d185b4,&DAT_180a3c318,0x10);
  FUN_1808457a0(&DAT_180d185c4,&DAT_180a3c31c,0x10);
  _DAT_180d185e0 = 0;
  _DAT_180d185d8 = 0x80a3c320;
  uRam0000000180d185dc = 1;
  _DAT_180d185e4 = 0x42c8000042c80000;
  _DAT_180d18664 = 0;
  _DAT_180d1866c = 0;
  _DAT_180d18610 = 0;
  uRam0000000180d185ec = CONCAT44(1,(undefined4)uRam0000000180d185ec);
  _DAT_180d18614 = 0;
  uRam0000000180d1861c = 0;
  _DAT_180d18624 = 0;
  uRam0000000180d1862c = 0;
  _DAT_180d18634 = 0;
  _DAT_180d18638 = 0;
  uRam0000000180d1863c = 0;
  _DAT_180d18640 = 0;
  _DAT_180d18644 = 0;
  uRam0000000180d1864c = 0;
  _DAT_180d18654 = 0;
  uRam0000000180d1865c = 0;
  FUN_1808457a0(&DAT_180d18614,&DAT_180a3c36c,0x10);
  FUN_1808457a0(&DAT_180d18624,&DAT_180a3c374,0x10);
  _DAT_180d18640 = 0;
  _DAT_180d18638 = 0x80a3c378;
  uRam0000000180d1863c = 1;
  _DAT_180d18644 = 0x3f4ccccd41a00000;
  _DAT_180d186c4 = 0;
  _DAT_180d186cc = 0;
  _DAT_180d18670 = 0;
  uRam0000000180d1864c = CONCAT44(1,(undefined4)uRam0000000180d1864c);
  _DAT_180d18674 = 0;
  uRam0000000180d1867c = 0;
  _DAT_180d18684 = 0;
  uRam0000000180d1868c = 0;
  _DAT_180d18694 = 0;
  _DAT_180d18698 = 0;
  uRam0000000180d1869c = 0;
  _DAT_180d186a0 = 0;
  _DAT_180d186a4 = 0;
  uRam0000000180d186ac = 0;
  _DAT_180d186b4 = 0;
  uRam0000000180d186bc = 0;
  FUN_1808457a0(&DAT_180d18674,"Depth",0x10);
  FUN_1808457a0(&DAT_180d18684,&DAT_180a3c31c,0x10);
  _DAT_180d186a0 = 0;
  _DAT_180d18698 = 0x80a3c3b8;
  uRam0000000180d1869c = 1;
  _DAT_180d186d0 = &DAT_180ceba90;
  _DAT_180d186a4 = 0x4040000042c80000;
  uRam0000000180d186ac = CONCAT44(1,(undefined4)uRam0000000180d186ac);
  _DAT_180d186e8 = 0xe;
  _DAT_180d186e0 = 0x8290;
  return &DAT_180d186d0;
}




/* dsp_chorus_create @ 0x18084f090 */

undefined8
dsp_chorus_create(longlong param_1,longlong param_2,longlong param_3,uint param_4,uint param_5,
             int *param_6)

{
  longlong lVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  uint uVar17;
  ulonglong uVar18;
  int iVar19;
  uint uVar20;
  float *pfVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  
  uVar13 = param_5;
  if (*(uint *)(param_1 + 0x268) != param_5) {
    *(uint *)(param_1 + 0x268) = param_5;
    if (*(longlong *)(param_1 + 0x248) != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x248),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_chorus.cpp",0xd9,1);
      *(undefined8 *)(param_1 + 0x240) = 0;
      *(undefined8 *)(param_1 + 0x248) = 0;
    }
    FUN_18081fb50(*(undefined8 *)(param_1 + 0xa8),&param_5,0);
    uVar14 = (uint)((int)((float)*(int *)(param_1 + 0x264) * DAT_180b273c8) / 1000) / param_5 + 1;
    if (uVar14 < 2) {
      uVar14 = 2;
    }
    *(uint *)(param_1 + 0x250) = uVar14 * param_5;
    iVar24 = uVar14 * param_5 * *(int *)(param_1 + 0x268) * 2;
    *(int *)(param_1 + 0x254) = iVar24;
    lVar16 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar24 + 0x10,
                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_chorus.cpp",0xf0
                           ,0);
    *(longlong *)(param_1 + 0x248) = lVar16;
    if (lVar16 == 0) {
      return 0x26;
    }
    *(ulonglong *)(param_1 + 0x240) = lVar16 + 0xfU & 0xfffffffffffffff0;
    FUN_18084f7f0(param_1);
  }
  fVar28 = DAT_180b273f8;
  fVar9 = DAT_180b273b0;
  fVar3 = (float)((int)(float)*(uint *)(param_1 + 0x250) + -1);
  if (param_2 != 0) {
    fVar4 = *(float *)(param_1 + 0x8280);
    fVar5 = *(float *)(param_1 + 0x220);
    if (((fVar5 != fVar4) || (*(float *)(param_1 + 0x8284) != *(float *)(param_1 + 0x224))) ||
       (fVar26 = DAT_180a320ec, fVar6 = DAT_180b26848, fVar27 = DAT_180b26998,
       fVar25 = DAT_180b26c6c, fVar7 = DAT_180b26e1c, fVar8 = DAT_180b274fc, uVar14 = DAT_180b28980,
       *(float *)(param_1 + 0x8288) != *(float *)(param_1 + 0x238))) {
      fVar26 = *(float *)(param_1 + 0x8284);
      fVar25 = fVar26 + DAT_180b273f8;
      *(float *)(param_1 + 0x220) = fVar4;
      *(float *)(param_1 + 0x224) = fVar26;
      fVar27 = fVar26 + fVar26;
      fVar25 = fVar28 / fVar25;
      *(float *)(param_1 + 0x228) = fVar25;
      fVar6 = DAT_180b26924;
      if (0.0 <= fVar27) {
        if (fVar9 <= fVar27) {
          fVar27 = fVar9;
        }
      }
      else {
        fVar27 = 0.0;
      }
      fVar26 = fVar26 * DAT_180b2716c;
      fVar28 = fVar26 - fVar28;
      *(float *)(param_1 + 0x22c) = fVar25 * fVar27 * DAT_180b26924;
      if (0.0 <= fVar28) {
        if (fVar9 <= fVar28) {
          fVar28 = fVar9;
        }
      }
      else {
        fVar28 = 0.0;
      }
      fVar26 = fVar26 - DAT_180a3b35c;
      *(float *)(param_1 + 0x230) = fVar25 * fVar28 * fVar6;
      if (0.0 <= fVar26) {
        if (fVar9 <= fVar26) {
          fVar26 = fVar9;
        }
      }
      else {
        fVar26 = 0.0;
      }
      *(float *)(param_1 + 0x234) = fVar25 * fVar26 * fVar6;
      *(float *)(param_1 + 0x238) = *(float *)(param_1 + 0x8288);
      if (fVar4 != fVar5) {
        *(float *)(param_1 + 0x26c) =
             (float)*(int *)(param_1 + 0x264) * fVar4 * fVar4 * DAT_180b26804;
      }
      *(float *)(param_1 + 0x260) = *(float *)(param_1 + 0x8288) / (float)*(int *)(param_1 + 0x264);
      fVar26 = DAT_180a320ec;
      fVar6 = DAT_180b26848;
      fVar27 = DAT_180b26998;
      fVar25 = DAT_180b26c6c;
      fVar7 = DAT_180b26e1c;
      fVar8 = DAT_180b274fc;
      uVar14 = DAT_180b28980;
    }
    while (uVar12 = DAT_180b28980, fVar11 = DAT_180b274fc, fVar10 = DAT_180b26e1c,
          fVar5 = DAT_180b26c6c, fVar4 = DAT_180b26998, fVar28 = DAT_180b26848,
          fVar9 = DAT_180a320ec, DAT_180a320ec = fVar26, DAT_180b26848 = fVar6,
          DAT_180b26998 = fVar27, DAT_180b26c6c = fVar25, DAT_180b26e1c = fVar7,
          DAT_180b274fc = fVar8, DAT_180b28980 = uVar14, param_4 != 0) {
      uVar14 = *(uint *)(param_1 + 0x250) - *(int *)(param_1 + 600);
      if (*(int *)(param_1 + 600) + param_4 <= *(uint *)(param_1 + 0x250)) {
        uVar14 = param_4;
      }
      uVar20 = 0;
      uVar22 = uVar14 * uVar13;
      if (uVar22 < 4) {
        if (uVar22 != 0) {
          lVar16 = 0;
          goto LAB_18084f4f6;
        }
      }
      else {
        lVar16 = (ulonglong)((uVar22 - 4 >> 2) + 1) << 2;
        pfVar21 = (float *)(param_2 + 8);
        do {
          *(short *)(*(longlong *)(param_1 + 0x240) +
                    (ulonglong)(uVar13 * *(int *)(param_1 + 600) + uVar20) * 2) =
               (short)(int)(pfVar21[-2] * fVar11);
          *(short *)(*(longlong *)(param_1 + 0x240) +
                    (ulonglong)(uVar13 * *(int *)(param_1 + 600) + 1 + uVar20) * 2) =
               (short)(int)(pfVar21[-1] * fVar11);
          *(short *)(*(longlong *)(param_1 + 0x240) +
                    (ulonglong)(uVar13 * *(int *)(param_1 + 600) + 2 + uVar20) * 2) =
               (short)(int)(*pfVar21 * fVar11);
          uVar17 = uVar13 * *(int *)(param_1 + 600) + 3 + uVar20;
          uVar20 = uVar20 + 4;
          *(short *)(*(longlong *)(param_1 + 0x240) + (ulonglong)uVar17 * 2) =
               (short)(int)(pfVar21[1] * fVar11);
          pfVar21 = pfVar21 + 4;
        } while (uVar20 < uVar22 - 3);
        if (uVar20 < uVar22) {
LAB_18084f4f6:
          pfVar21 = (float *)(lVar16 * 4 + param_2);
          do {
            fVar26 = *pfVar21;
            pfVar21 = pfVar21 + 1;
            uVar17 = uVar13 * *(int *)(param_1 + 600) + uVar20;
            uVar20 = uVar20 + 1;
            *(short *)(*(longlong *)(param_1 + 0x240) + (ulonglong)uVar17 * 2) =
                 (short)(int)(fVar26 * fVar11);
          } while (uVar20 < uVar22);
        }
      }
      uVar20 = 0;
      if (uVar14 != 0) {
        iVar24 = 0;
        do {
          fVar26 = *(float *)(param_1 + 0x26c);
          lVar16 = 0;
          fVar6 = *(float *)(param_1 + 0x270);
          if (fVar26 - fVar4 <= fVar6) {
            if (fVar26 + fVar4 < fVar6) {
              fVar26 = fVar6 - fVar4;
            }
          }
          else {
            fVar26 = fVar6 + fVar4;
          }
          iVar23 = 0;
          *(float *)(param_1 + 0x270) = fVar26;
          if (0 < (int)uVar13) {
            pfVar21 = (float *)(param_3 + (longlong)iVar24 * 4);
            do {
              uVar22 = (uint)((*(float *)(param_1 + 0x274 + lVar16 * 4) +
                              *(float *)(param_1 + 0x25c)) * fVar9);
              if ((int)uVar22 < 0) {
                uVar22 = -uVar22;
              }
              uVar22 = uVar22 & 0x7fff;
              uVar18 = (ulonglong)uVar22;
              uVar17 = uVar22 >> 0xd;
              if (uVar22 >> 0xd == 0) {
                fVar26 = *(float *)(param_1 + 0x280 + uVar18 * 4);
              }
              else if (uVar17 == 1) {
                fVar26 = (float)(*(uint *)(param_1 + (0x409f - (ulonglong)uVar22) * 4) ^ uVar12);
              }
              else if (uVar17 == 2) {
                fVar26 = (float)(*(uint *)(param_1 + -0xfd80 + uVar18 * 4) ^ uVar12);
              }
              else if (uVar17 == 3) {
                fVar26 = *(float *)(param_1 + (0x809f - uVar18) * 4);
              }
              else {
                fVar26 = 0.0;
              }
              fVar26 = (fVar26 * fVar5 - fVar5) * *(float *)(param_1 + 0x270) +
                       (float)*(uint *)(param_1 + 600) + (float)uVar20;
              if (0.0 <= fVar26) {
                if (fVar3 < fVar26) {
                  fVar26 = fVar26 - fVar3;
                }
              }
              else {
                fVar26 = fVar26 + fVar3;
              }
              iVar19 = (int)fVar26;
              iVar15 = iVar19 * uVar13 + iVar23;
              iVar2 = iVar23 + ((iVar19 + 1U) % *(uint *)(param_1 + 0x250)) * uVar13;
              iVar23 = iVar23 + 1;
              lVar1 = lVar16 + 1;
              *pfVar21 = ((float)(int)*(short *)(*(longlong *)(param_1 + 0x240) +
                                                (longlong)iVar15 * 2) * fVar28 *
                          (fVar10 - (fVar26 - (float)iVar19)) +
                         (float)(int)*(short *)(*(longlong *)(param_1 + 0x240) + (longlong)iVar2 * 2
                                               ) * fVar28 * (fVar26 - (float)iVar19)) *
                         *(float *)(param_1 + 0x22c + lVar16 * 4) +
                         *(float *)((param_2 - param_3) + (longlong)pfVar21) *
                         *(float *)(param_1 + 0x228);
              pfVar21 = pfVar21 + 1;
              lVar16 = 0;
              if (lVar1 < 3) {
                lVar16 = lVar1;
              }
            } while (iVar23 < (int)uVar13);
          }
          fVar26 = *(float *)(param_1 + 0x260) + *(float *)(param_1 + 0x25c);
          *(float *)(param_1 + 0x25c) = fVar26;
          if (fVar10 < fVar26) {
            *(float *)(param_1 + 0x25c) = fVar26 - fVar10;
          }
          uVar20 = uVar20 + 1;
          iVar24 = iVar24 + uVar13;
        } while (uVar20 < uVar14);
      }
      *(int *)(param_1 + 600) = *(int *)(param_1 + 600) + uVar14;
      param_2 = param_2 + (ulonglong)(uVar14 * uVar13) * 4;
      param_3 = param_3 + (ulonglong)(uVar14 * *param_6) * 4;
      if (*(uint *)(param_1 + 0x250) <= *(uint *)(param_1 + 600)) {
        *(undefined4 *)(param_1 + 600) = 0;
      }
      param_4 = param_4 - uVar14;
      fVar26 = DAT_180a320ec;
      fVar6 = DAT_180b26848;
      fVar27 = DAT_180b26998;
      fVar25 = DAT_180b26c6c;
      fVar7 = DAT_180b26e1c;
      fVar8 = DAT_180b274fc;
      uVar14 = DAT_180b28980;
      DAT_180b28980 = uVar12;
      DAT_180b274fc = fVar11;
      DAT_180b26e1c = fVar10;
      DAT_180b26c6c = fVar5;
      DAT_180b26998 = fVar4;
      DAT_180b26848 = fVar28;
      DAT_180a320ec = fVar9;
    }
  }
  return 0;
}




/* FUN_18084f7f0 @ 0x18084f7f0 */

undefined8 FUN_18084f7f0(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  *(undefined8 *)(param_1 + 600) = 0;
  if (*(void **)(param_1 + 0x240) != (void *)0x0) {
    memset(*(void **)(param_1 + 0x240),0,(ulonglong)*(uint *)(param_1 + 0x254));
  }
  fVar3 = DAT_180b273f8;
  fVar5 = DAT_180b273b0;
  fVar4 = *(float *)(param_1 + 0x8284);
  fVar1 = fVar4 + DAT_180b273f8;
  *(float *)(param_1 + 0x224) = fVar4;
  fVar1 = fVar3 / fVar1;
  fVar2 = fVar4 + fVar4;
  *(float *)(param_1 + 0x228) = fVar1;
  if (0.0 <= fVar2) {
    if (fVar5 <= fVar2) {
      fVar2 = fVar5;
    }
  }
  else {
    fVar2 = 0.0;
  }
  fVar4 = fVar4 * DAT_180b2716c;
  *(float *)(param_1 + 0x22c) = fVar2 * DAT_180b26924 * fVar1;
  fVar3 = fVar4 - fVar3;
  if (0.0 <= fVar3) {
    if (fVar5 <= fVar3) {
      fVar3 = fVar5;
    }
  }
  else {
    fVar3 = 0.0;
  }
  fVar4 = fVar4 - DAT_180a3b35c;
  *(float *)(param_1 + 0x230) = fVar3 * DAT_180b26924 * fVar1;
  fVar3 = 0.0;
  if ((0.0 <= fVar4) && (fVar3 = fVar4, fVar5 <= fVar4)) {
    fVar3 = fVar5;
  }
  fVar3 = fVar3 * DAT_180b26924;
  *(undefined4 *)(param_1 + 0x274) = 0;
  fVar4 = *(float *)(param_1 + 0x8280);
  *(float *)(param_1 + 0x220) = fVar4;
  *(undefined4 *)(param_1 + 0x278) = 0x3e800000;
  *(float *)(param_1 + 0x238) = *(float *)(param_1 + 0x8288);
  *(float *)(param_1 + 0x234) = fVar3 * fVar1;
  *(undefined4 *)(param_1 + 0x27c) = 0x3f000000;
  fVar5 = fVar4 * DAT_180b26804;
  *(float *)(param_1 + 0x260) = *(float *)(param_1 + 0x8288) / (float)*(int *)(param_1 + 0x264);
  fVar5 = (float)*(int *)(param_1 + 0x264) * fVar4 * fVar5;
  *(float *)(param_1 + 0x26c) = fVar5;
  *(float *)(param_1 + 0x270) = fVar5;
  return 0;
}




/* FUN_18084f960 @ 0x18084f960 */

undefined8 FUN_18084f960(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  
  lVar1 = *param_1;
  iVar4 = 0;
  lVar2 = *(longlong *)(lVar1 + 0xe8);
  if (0 < *(int *)(lVar2 + 0x60)) {
    lVar5 = 0;
    do {
      uVar3 = FUN_18083c670(lVar1,iVar4,
                            *(undefined4 *)
                             (*(longlong *)(*(longlong *)(lVar2 + 0x68) + lVar5) + 0x38));
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      lVar2 = *(longlong *)(lVar1 + 0xe8);
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (iVar4 < *(int *)(lVar2 + 0x60));
  }
  return 0;
}




/* dsp_chorus_param_format_2 @ 0x18084f9f0 */

undefined8 dsp_chorus_param_format_2(longlong *param_1,undefined8 param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  *param_3 = *(undefined4 *)(lVar1 + 0x228);
  if (param_4 != 0) {
    FUN_1808456e0(param_4,0x20,"%.02f",(double)*(float *)(lVar1 + 0x228));
  }
  return 0;
}




/* dsp_chorus_param_level @ 0x18084fa40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_chorus_param_level(void)

{
  _DAT_180d18764 = 0;
  _DAT_180d18714 = 0;
  uRam0000000180d1871c = 0;
  _DAT_180d1876c = 0;
  _DAT_180d18724 = 0;
  uRam0000000180d1872c = 0;
  _DAT_180d18710 = 0;
  _DAT_180d18734 = 0;
  _DAT_180d18738 = 0;
  uRam0000000180d1873c = 0;
  _DAT_180d18740 = 0;
  _DAT_180d18744 = 0;
  uRam0000000180d1874c = 0;
  _DAT_180d18754 = 0;
  uRam0000000180d1875c = 0;
  FUN_1808457a0(&DAT_180d18714,"Level",0x10);
  FUN_1808457a0(&DAT_180d18724,&DAT_180a6d643,0x10);
  _DAT_180d18740 = 0;
  _DAT_180d18738 = 0x80a3c440;
  uRam0000000180d1873c = 1;
  _DAT_180d18770 = &DAT_180cebb80;
  _DAT_180d18744 = 0x3f0000003f800000;
  uRam0000000180d1874c = CONCAT44(1,(undefined4)uRam0000000180d1874c);
  _DAT_180d18788 = 9;
  _DAT_180d18780 = 0x230;
  return &DAT_180d18770;
}




/* FUN_18084fb20 @ 0x18084fb20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_18084fb20(longlong param_1,float *param_2,float *param_3,int param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  
  fVar2 = *(float *)(param_1 + 0x228);
  fVar8 = *(float *)(param_1 + 0x220);
  if (*(float *)(param_1 + 0x220) != fVar2) {
    *(float *)(param_1 + 0x220) = fVar2;
    fVar8 = fVar2;
  }
  uVar4 = DAT_180b28950;
  fVar2 = DAT_180b26e1c;
  if (param_2 != (float *)0x0) {
    fVar7 = _DAT_180a3c470;
    if (fVar8 < DAT_180b26e1c) {
      fVar7 = (fVar8 + fVar8) / (DAT_180b26e1c - fVar8);
    }
    fVar8 = fVar7 + DAT_180b26e1c;
    for (uVar5 = (uint)(param_4 * param_5) >> 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *param_3 = (*param_2 * fVar8) / ((float)((uint)*param_2 & uVar4) * fVar7 + fVar2);
      param_3[1] = (param_2[1] * fVar8) / ((float)((uint)param_2[1] & uVar4) * fVar7 + fVar2);
      param_3[2] = (param_2[2] * fVar8) / ((float)((uint)param_2[2] & uVar4) * fVar7 + fVar2);
      param_3[3] = (param_2[3] * fVar8) / ((float)((uint)param_2[3] & uVar4) * fVar7 + fVar2);
      param_3[4] = (param_2[4] * fVar8) / ((float)((uint)param_2[4] & uVar4) * fVar7 + fVar2);
      param_3[5] = (param_2[5] * fVar8) / ((float)((uint)param_2[5] & uVar4) * fVar7 + fVar2);
      param_3[6] = (param_2[6] * fVar8) / ((float)((uint)param_2[6] & uVar4) * fVar7 + fVar2);
      pfVar1 = param_2 + 7;
      param_2 = param_2 + 8;
      param_3[7] = (*pfVar1 * fVar8) / ((float)((uint)*pfVar1 & uVar4) * fVar7 + fVar2);
      param_3 = param_3 + 8;
    }
    uVar5 = param_4 * param_5 & 7;
    if (uVar5 != 0) {
      lVar6 = (longlong)param_2 - (longlong)param_3;
      do {
        fVar3 = *(float *)(lVar6 + (longlong)param_3);
        *param_3 = (fVar3 * fVar8) / ((float)((uint)fVar3 & uVar4) * fVar7 + fVar2);
        param_3 = param_3 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    return 0;
  }
  return 0;
}




/* FUN_18084fd00 @ 0x18084fd00 */

undefined8 FUN_18084fd00(longlong *param_1)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  
  lVar2 = *param_1;
  uVar5 = 0;
  lVar3 = *(longlong *)(lVar2 + 0xe8);
  *(undefined4 *)(lVar2 + 0x274) = 1;
  *(undefined4 *)(lVar2 + 0x1c0) = 1;
  *(undefined8 *)(lVar2 + 0x250) = 0;
  *(undefined8 *)(lVar2 + 0x240) = 0;
  *(undefined8 *)(lVar2 + 0x248) = 0;
  *(undefined4 *)(lVar2 + 600) = 0;
  *(undefined4 *)(lVar2 + 0x268) = 0;
  uVar7 = uVar5;
  if (0 < *(int *)(lVar3 + 0x60)) {
    do {
      uVar4 = FUN_18083c670(lVar2,uVar7,
                            *(undefined4 *)
                             (*(longlong *)(*(longlong *)(lVar3 + 0x68) + uVar5) + 0x38));
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      lVar3 = *(longlong *)(lVar2 + 0xe8);
      uVar6 = (int)uVar7 + 1;
      uVar5 = uVar5 + 8;
      uVar7 = (ulonglong)uVar6;
    } while ((int)uVar6 < *(int *)(lVar3 + 0x60));
  }
  fVar1 = DAT_180a3b368;
  fVar9 = *(float *)(lVar2 + 0x28c);
  *(undefined4 *)(lVar2 + 0x220) = *(undefined4 *)(lVar2 + 0x280);
  *(float *)(lVar2 + 0x224) = *(float *)(lVar2 + 0x284);
  fVar8 = *(float *)(lVar2 + 0x284) * DAT_180b26924;
  fVar11 = 0.0;
  *(float *)(lVar2 + 0x22c) = fVar9;
  *(float *)(lVar2 + 0x228) = fVar8;
  if (fVar1 < fVar9) {
    fVar9 = powf(DAT_180b27244,fVar9 * DAT_180b269d0);
  }
  else {
    fVar9 = 0.0;
  }
  fVar8 = DAT_180a3b368;
  fVar1 = *(float *)(lVar2 + 0x290);
  *(float *)(lVar2 + 0x230) = fVar9;
  *(float *)(lVar2 + 0x234) = fVar1;
  if (fVar8 < fVar1) {
    fVar11 = powf(DAT_180b27244,fVar1 * DAT_180b269d0);
  }
  *(float *)(lVar2 + 0x238) = fVar11;
  uVar10 = FUN_180850750(lVar2);
  *(undefined4 *)(lVar2 + 0x27c) = uVar10;
  return 0;
}




/* dsp_echo_release @ 0x18084fe70 */

undefined8 dsp_echo_release(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (*(longlong *)(lVar1 + 0x248) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(lVar1 + 0x248),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_echo.cpp",0x134,1);
    *(undefined8 *)(lVar1 + 0x240) = 0;
    *(undefined8 *)(lVar1 + 0x248) = 0;
    return 0;
  }
  return 0;
}




/* FUN_18084ff50 @ 0x18084ff50 */

undefined8 FUN_18084ff50(longlong *param_1,int param_2,undefined4 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 *local_res8 [4];
  
  lVar1 = *param_1;
  if (param_2 == 0) {
    *(undefined4 *)(lVar1 + 0x280) = param_3;
  }
  else if (param_2 == 1) {
    *(undefined4 *)(lVar1 + 0x284) = param_3;
  }
  else if (param_2 == 2) {
    *(undefined4 *)(lVar1 + 0x28c) = param_3;
  }
  else {
    if (param_2 != 3) {
      return 0x1f;
    }
    *(undefined4 *)(lVar1 + 0x290) = param_3;
  }
  uVar2 = FUN_18081c7e0(*(undefined8 *)(lVar1 + 0xa8),local_res8,0x10,1);
  if ((int)uVar2 == 0) {
    *local_res8[0] = 7;
    *(longlong *)(local_res8[0] + 8) = lVar1;
    uVar2 = FUN_18081cc20(*(undefined8 *)(lVar1 + 0xa8),local_res8[0],1);
  }
  return uVar2;
}




/* dsp_echo_param_format @ 0x18084fff0 */

undefined8 dsp_echo_param_format(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  char *pcVar2;
  float fVar3;
  
  lVar1 = *param_1;
  if (param_2 == 0) {
    *param_3 = *(undefined4 *)(lVar1 + 0x280);
    if (param_4 == 0) {
      return 0;
    }
    fVar3 = *(float *)(lVar1 + 0x280);
    pcVar2 = "%.02f";
  }
  else if (param_2 == 1) {
    *param_3 = *(undefined4 *)(lVar1 + 0x284);
    if (param_4 == 0) {
      return 0;
    }
    fVar3 = *(float *)(lVar1 + 0x284);
    pcVar2 = "%.1f";
  }
  else if (param_2 == 2) {
    *param_3 = *(undefined4 *)(lVar1 + 0x28c);
    if (param_4 == 0) {
      return 0;
    }
    fVar3 = *(float *)(lVar1 + 0x28c);
    pcVar2 = "%.1f";
  }
  else {
    if (param_2 != 3) {
      return 0;
    }
    *param_3 = *(undefined4 *)(lVar1 + 0x290);
    if (param_4 == 0) {
      return 0;
    }
    fVar3 = *(float *)(lVar1 + 0x290);
    pcVar2 = "%.1f";
  }
  FUN_1808456e0(param_4,0x20,pcVar2,(double)fVar3);
  return 0;
}




/* FUN_1808500c0 @ 0x1808500c0 */

void FUN_1808500c0(short *param_1,int param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  uint uVar6;
  ulonglong uVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar4 = DAT_180b27698;
  fVar3 = DAT_180b27504;
  fVar2 = DAT_180b26e1c;
  fVar1 = DAT_180b26834;
  fVar15 = DAT_180b26e1c / (float)(param_5 + 1);
  fVar14 = fVar15;
  psVar8 = param_1 + param_2 * param_4;
  for (; param_5 != 0; param_5 = param_5 - iVar11) {
    iVar11 = param_3;
    if (param_4 + param_5 < param_3) {
      iVar11 = param_4 + param_5;
    }
    iVar11 = iVar11 - param_4;
    iVar10 = iVar11;
    while (iVar10 != 0) {
      iVar10 = iVar10 + -1;
      iVar9 = 0;
      fVar13 = fVar14 * fVar1;
      if (3 < param_2) {
        uVar6 = (param_2 - 4U >> 2) + 1;
        uVar7 = (ulonglong)uVar6;
        iVar9 = uVar6 * 4;
        do {
          fVar12 = (float)(int)*psVar8 * fVar13;
          if (fVar12 <= fVar2) {
            if (fVar4 <= fVar12) {
              sVar5 = (short)(int)(fVar12 * fVar3);
            }
            else {
              sVar5 = -0x8000;
            }
          }
          else {
            sVar5 = 0x7fff;
          }
          *psVar8 = sVar5;
          fVar12 = (float)(int)psVar8[1] * fVar13;
          if (fVar12 <= fVar2) {
            if (fVar4 <= fVar12) {
              sVar5 = (short)(int)(fVar12 * fVar3);
            }
            else {
              sVar5 = -0x8000;
            }
          }
          else {
            sVar5 = 0x7fff;
          }
          psVar8[1] = sVar5;
          fVar12 = (float)(int)psVar8[2] * fVar13;
          if (fVar12 <= fVar2) {
            if (fVar4 <= fVar12) {
              sVar5 = (short)(int)(fVar12 * fVar3);
            }
            else {
              sVar5 = -0x8000;
            }
          }
          else {
            sVar5 = 0x7fff;
          }
          psVar8[2] = sVar5;
          fVar12 = (float)(int)psVar8[3] * fVar13;
          if (fVar12 <= fVar2) {
            if (fVar4 <= fVar12) {
              sVar5 = (short)(int)(fVar12 * fVar3);
            }
            else {
              sVar5 = -0x8000;
            }
          }
          else {
            sVar5 = 0x7fff;
          }
          psVar8[3] = sVar5;
          psVar8 = psVar8 + 4;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      if (iVar9 < param_2) {
        uVar7 = (ulonglong)(uint)(param_2 - iVar9);
        do {
          fVar12 = (float)(int)*psVar8 * fVar13;
          if (fVar12 <= fVar2) {
            if (fVar4 <= fVar12) {
              sVar5 = (short)(int)(fVar12 * fVar3);
            }
            else {
              sVar5 = -0x8000;
            }
          }
          else {
            sVar5 = 0x7fff;
          }
          *psVar8 = sVar5;
          psVar8 = psVar8 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      fVar14 = fVar14 + fVar15;
    }
    param_4 = 0;
    psVar8 = param_1;
  }
  return;
}




/* dsp_echo_create @ 0x180850300 */

undefined8 dsp_echo_create(longlong param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  float fVar9;
  undefined8 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  
  if (param_2 == 2) {
    fVar21 = *(float *)(param_1 + 0x284);
    if (fVar21 != *(float *)(param_1 + 0x224)) {
      *(float *)(param_1 + 0x224) = fVar21;
      *(float *)(param_1 + 0x228) = fVar21 * DAT_180b26924;
      uVar20 = FUN_180850750();
      *(undefined4 *)(param_1 + 0x27c) = uVar20;
    }
    fVar9 = DAT_180a3b368;
    fVar21 = *(float *)(param_1 + 0x28c);
    fVar22 = 0.0;
    if (fVar21 != *(float *)(param_1 + 0x22c)) {
      *(float *)(param_1 + 0x22c) = fVar21;
      if (fVar9 < fVar21) {
        fVar21 = powf(DAT_180b27244,fVar21 * DAT_180b269d0);
      }
      else {
        fVar21 = 0.0;
      }
      *(float *)(param_1 + 0x230) = fVar21;
    }
    fVar9 = DAT_180a3b368;
    fVar21 = *(float *)(param_1 + 0x290);
    if (fVar21 != *(float *)(param_1 + 0x234)) {
      *(float *)(param_1 + 0x234) = fVar21;
      if (fVar9 < fVar21) {
        fVar22 = powf(DAT_180b27244,fVar21 * DAT_180b269d0);
      }
      *(float *)(param_1 + 0x238) = fVar22;
    }
  }
  else if (param_2 == 1) {
    fVar21 = *(float *)(param_1 + 0x280);
    iVar14 = *(int *)(param_1 + 0x268);
    if ((fVar21 != *(float *)(param_1 + 0x220)) && (iVar14 == 0)) {
      *(float *)(param_1 + 0x220) = fVar21;
      uVar20 = FUN_180850750();
      *(undefined4 *)(param_1 + 0x27c) = uVar20;
      if (*(int *)(param_1 + 0x274) == *(int *)(param_1 + 0x1c0)) {
        uVar1 = *(uint *)(param_1 + 0x254);
        uVar11 = (int)(longlong)
                      (fVar21 * DAT_180b268a0 *
                       (float)*(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0) + DAT_180b26c6c) + 7U
                 & 0xfffffff8;
        *(uint *)(param_1 + 600) = uVar11;
        if (uVar1 < uVar11 + 0x80) {
          iVar15 = 0;
          if (uVar1 != 0) {
            for (iVar15 = *(int *)(param_1 + 0x25c) - *(int *)(param_1 + 0x260); iVar15 < 0;
                iVar15 = iVar15 + uVar1) {
            }
            for (; (int)uVar1 <= iVar15; iVar15 = iVar15 - uVar1) {
            }
          }
          lVar5 = *(longlong *)(param_1 + 0x248);
          lVar6 = *(longlong *)(param_1 + 0x240);
          iVar2 = *(int *)(param_1 + 0x250);
          *(undefined8 *)(param_1 + 0x248) = 0;
          uVar10 = dsp_echo_reset(param_1,uVar11);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          iVar3 = *(int *)(param_1 + 600);
          iVar18 = iVar3 - iVar15;
          if (lVar5 == 0) {
            if (iVar15 == 0) {
              iVar18 = 0;
            }
          }
          else {
            iVar4 = *(int *)(param_1 + 0x254);
            if (iVar15 == 0) {
              iVar18 = 0;
            }
            for (iVar15 = iVar3 - uVar1; iVar15 < 0; iVar15 = iVar15 + iVar4) {
            }
            for (; iVar4 <= iVar15; iVar15 = iVar15 - iVar4) {
            }
            iVar4 = *(int *)(param_1 + 0x250);
            lVar7 = *(longlong *)(param_1 + 0x240);
            iVar16 = *(int *)(param_1 + 0x274) * *(int *)(param_1 + 0x25c) * 2;
            iVar13 = *(int *)(param_1 + 0x274) * iVar15 * 2;
            for (iVar19 = iVar2; iVar19 != 0; iVar19 = iVar19 - iVar8) {
              iVar12 = iVar2;
              if (iVar16 + iVar19 < iVar2) {
                iVar12 = iVar16 + iVar19;
              }
              iVar17 = iVar13 + iVar19;
              if (iVar4 <= iVar13 + iVar19) {
                iVar17 = iVar4;
              }
              iVar8 = iVar17 - iVar13;
              if (iVar12 - iVar16 < iVar17 - iVar13) {
                iVar8 = iVar12 - iVar16;
              }
              memcpy((void *)(iVar13 + lVar7),(void *)(iVar16 + lVar6),(longlong)iVar8);
              for (iVar16 = iVar16 + iVar8; iVar16 < 0; iVar16 = iVar16 + iVar2) {
              }
              for (; iVar2 <= iVar16; iVar16 = iVar16 - iVar2) {
              }
              for (iVar13 = iVar13 + iVar8; iVar13 < 0; iVar13 = iVar13 + iVar4) {
              }
              for (; iVar4 <= iVar13; iVar13 = iVar13 - iVar4) {
              }
            }
            FUN_1808500c0(*(undefined8 *)(param_1 + 0x240),*(undefined4 *)(param_1 + 0x274),
                          *(undefined4 *)(param_1 + 0x254),iVar15,0x80);
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar5,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_echo.cpp",0x2c6,1
                         );
          }
          *(undefined4 *)(param_1 + 0x260) = 0;
          *(int *)(param_1 + 0x25c) = iVar3;
          *(int *)(param_1 + 0x264) = iVar18;
        }
        else {
          *(undefined4 *)(param_1 + 0x264) = *(undefined4 *)(param_1 + 0x260);
          for (iVar15 = *(int *)(param_1 + 0x25c) - uVar11; iVar15 < 0; iVar15 = iVar15 + uVar1) {
          }
          for (; (int)uVar1 <= iVar15; iVar15 = iVar15 - uVar1) {
          }
          *(int *)(param_1 + 0x260) = iVar15;
        }
        if (*(int *)(param_1 + 0x264) != *(int *)(param_1 + 0x260)) {
          iVar14 = 0x800;
        }
      }
    }
    if ((*(int *)(param_1 + 0x274) != *(int *)(param_1 + 0x1c0)) ||
       (*(longlong *)(param_1 + 0x240) == 0)) {
      *(int *)(param_1 + 0x274) = *(int *)(param_1 + 0x1c0);
      uVar10 = dsp_echo_reset(param_1,*(undefined4 *)(param_1 + 600));
      if ((int)uVar10 != 0) {
        return uVar10;
      }
      uVar10 = FUN_180851360(param_1);
      iVar14 = 0;
      if ((int)uVar10 != 0) {
        return uVar10;
      }
    }
    *(int *)(param_1 + 0x268) = iVar14;
  }
  return 0;
}




/* FUN_180850750 @ 0x180850750 */

float FUN_180850750(longlong param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x228);
  if (fVar1 < DAT_180b26e1c) {
    fVar2 = DAT_180a3c62c;
    if (0.0 < fVar1) {
      fVar1 = log10f(fVar1);
      fVar2 = DAT_180a3c624 / fVar1;
    }
    return (DAT_180b268a0 - (*(float *)(param_1 + 0x234) + DAT_180b273b0) * fVar2) *
           *(float *)(param_1 + 0x220);
  }
  return DAT_180b27698;
}




/* dsp_echo_param_desc @ 0x1808507d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_echo_param_desc(void)

{
  _DAT_180d18804 = 0;
  _DAT_180d1880c = 0;
  _DAT_180d187b4 = 0;
  uRam0000000180d187bc = 0;
  _DAT_180d187b0 = 0;
  _DAT_180d187c4 = 0;
  uRam0000000180d187cc = 0;
  _DAT_180d187d4 = 0;
  _DAT_180d187d8 = 0;
  uRam0000000180d187dc = 0;
  _DAT_180d187e0 = 0;
  _DAT_180d187e4 = 0;
  uRam0000000180d187ec = 0;
  _DAT_180d187f4 = 0;
  uRam0000000180d187fc = 0;
  FUN_1808457a0(&DAT_180d187b4,"Delay",0x10);
  FUN_1808457a0(&DAT_180d187c4,&DAT_180a3c47c,0x10);
  _DAT_180d187e0 = 0x3f800000;
  _DAT_180d187d8 = 0x80a3c480;
  uRam0000000180d187dc = 1;
  _DAT_180d187e4 = 0x43fa0000459c4000;
  _DAT_180d18864 = 0;
  _DAT_180d1886c = 0;
  uRam0000000180d187ec = CONCAT44(1,(undefined4)uRam0000000180d187ec);
  _DAT_180d18814 = 0;
  uRam0000000180d1881c = 0;
  _DAT_180d18810 = 0;
  _DAT_180d18824 = 0;
  uRam0000000180d1882c = 0;
  _DAT_180d18834 = 0;
  _DAT_180d18838 = 0;
  uRam0000000180d1883c = 0;
  _DAT_180d18840 = 0;
  _DAT_180d18844 = 0;
  uRam0000000180d1884c = 0;
  _DAT_180d18854 = 0;
  uRam0000000180d1885c = 0;
  FUN_1808457a0(&DAT_180d18814,"Feedback",0x10);
  FUN_1808457a0(&DAT_180d18824,&DAT_180a3c31c,0x10);
  _DAT_180d18840 = 0;
  _DAT_180d18838 = 0x80a3c4c0;
  uRam0000000180d1883c = 1;
  _DAT_180d18844 = 0x4248000042c80000;
  _DAT_180d188c4 = 0;
  _DAT_180d188cc = 0;
  uRam0000000180d1884c = CONCAT44(1,(undefined4)uRam0000000180d1884c);
  _DAT_180d18874 = 0;
  uRam0000000180d1887c = 0;
  _DAT_180d18870 = 0;
  _DAT_180d18884 = 0;
  uRam0000000180d1888c = 0;
  _DAT_180d18894 = 0;
  _DAT_180d18898 = 0;
  uRam0000000180d1889c = 0;
  _DAT_180d188a0 = 0;
  _DAT_180d188a4 = 0;
  uRam0000000180d188ac = 0;
  _DAT_180d188b4 = 0;
  uRam0000000180d188bc = 0;
  FUN_1808457a0(&DAT_180d18874,"DryLevel",0x10);
  FUN_1808457a0(&DAT_180d18884,&DAT_180a3c524,0x10);
  _DAT_180d188a0 = 0xc2a00000;
  _DAT_180d188a4 = 0x41200000;
  _DAT_180d18898 = 0x80a3c530;
  uRam0000000180d1889c = 1;
  _DAT_180d18924 = 0;
  _DAT_180d1892c = 0;
  uRam0000000180d188ac = CONCAT44(1,(undefined4)uRam0000000180d188ac);
  _DAT_180d188d4 = 0;
  uRam0000000180d188dc = 0;
  _DAT_180d188e4 = 0;
  uRam0000000180d188ec = 0;
  _DAT_180d188f4 = 0;
  _DAT_180d188f8 = 0;
  uRam0000000180d188fc = 0;
  _DAT_180d18900 = 0;
  _DAT_180d18904 = 0;
  uRam0000000180d1890c = 0;
  _DAT_180d18914 = 0;
  uRam0000000180d1891c = 0;
  _DAT_180d188d0 = 0;
  FUN_1808457a0(&DAT_180d188d4,"WetLevel",0x10);
  FUN_1808457a0(&DAT_180d188e4,&DAT_180a3c524,0x10);
  _DAT_180d18900 = 0xc2a00000;
  _DAT_180d188f8 = 0x80a3c590;
  uRam0000000180d188fc = 1;
  _DAT_180d18940 = &DAT_180cebc90;
  _DAT_180d18978 = &LAB_1808502f0;
  _DAT_180d18972 = 3;
  _DAT_180d18904 = 0x41200000;
  uRam0000000180d1890c = CONCAT44(1,(undefined4)uRam0000000180d1890c);
  _DAT_180d18958 = 6;
  _DAT_180d18950 = 0x298;
  return &DAT_180d18940;
}




/* FUN_180850aa0 @ 0x180850aa0 */

undefined8
FUN_180850aa0(undefined8 param_1,longlong *param_2,undefined8 *param_3,longlong param_4,int *param_5
             ,int *param_6,uint param_7,float param_8,float param_9,float param_10,int *param_11,
             int param_12,uint *param_13,int *param_14)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined2 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  uint uVar12;
  undefined2 *puVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
  short *psVar17;
  short *psVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  ulonglong uVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  fVar6 = DAT_180b27698;
  fVar5 = DAT_180b27504;
  fVar4 = DAT_180b26e1c;
  fVar3 = DAT_180b26834;
  fVar2 = DAT_180a3c628;
  iVar10 = *param_11;
  uVar21 = *param_13;
  iVar20 = *param_5;
  iVar14 = *param_6;
  iVar19 = *param_14;
  pfVar16 = (float *)*param_3;
  pfVar15 = (float *)*param_2;
  while ((iVar10 != 0 && (uVar21 != 0))) {
    uVar12 = param_7;
    if ((uint)(iVar19 + iVar10) < param_7) {
      uVar12 = iVar19 + iVar10;
    }
    uVar8 = param_7;
    if ((uint)(iVar20 + iVar10) < param_7) {
      uVar8 = iVar20 + iVar10;
    }
    uVar9 = param_7;
    if ((uint)(iVar14 + iVar10) < param_7) {
      uVar9 = iVar14 + iVar10;
    }
    uVar1 = uVar8 - iVar20;
    if (uVar12 - iVar19 < uVar8 - iVar20) {
      uVar1 = uVar12 - iVar19;
    }
    uVar12 = uVar21;
    if (uVar9 - iVar14 < uVar21) {
      uVar12 = uVar9 - iVar14;
    }
    if (uVar1 < uVar12) {
      uVar12 = uVar1;
    }
    psVar18 = (short *)(param_4 + (ulonglong)(uint)(iVar20 * param_12) * 2);
    puVar13 = (undefined2 *)(param_4 + (ulonglong)(uint)(iVar14 * param_12) * 2);
    psVar17 = (short *)(param_4 + (ulonglong)(uint)(iVar19 * param_12) * 2);
    if (uVar12 != 0) {
      uVar22 = (ulonglong)uVar12;
      do {
        iVar23 = 0;
        fVar27 = (float)uVar21 * fVar2;
        fVar26 = fVar4 - fVar27;
        if (3 < param_12) {
          uVar8 = (param_12 - 4U >> 2) + 1;
          uVar11 = (ulonglong)uVar8;
          iVar23 = uVar8 * 4;
          do {
            fVar24 = ((float)(int)*psVar17 * fVar27 + (float)(int)*psVar18 * fVar26) * fVar3;
            fVar25 = fVar24 * param_10 + *pfVar16;
            *pfVar15 = fVar24 * param_8 + *pfVar16 * param_9;
            if (fVar25 <= fVar4) {
              if (fVar6 <= fVar25) {
                uVar7 = (undefined2)(int)(fVar25 * fVar5);
              }
              else {
                uVar7 = 0x8000;
              }
            }
            else {
              uVar7 = 0x7fff;
            }
            *puVar13 = uVar7;
            fVar24 = ((float)(int)psVar17[1] * fVar27 + (float)(int)psVar18[1] * fVar26) * fVar3;
            fVar25 = fVar24 * param_10 + pfVar16[1];
            pfVar15[1] = fVar24 * param_8 + pfVar16[1] * param_9;
            if (fVar25 <= fVar4) {
              if (fVar6 <= fVar25) {
                uVar7 = (undefined2)(int)(fVar25 * fVar5);
              }
              else {
                uVar7 = 0x8000;
              }
            }
            else {
              uVar7 = 0x7fff;
            }
            puVar13[1] = uVar7;
            fVar24 = ((float)(int)psVar17[2] * fVar27 + (float)(int)psVar18[2] * fVar26) * fVar3;
            fVar25 = fVar24 * param_10 + pfVar16[2];
            pfVar15[2] = fVar24 * param_8 + pfVar16[2] * param_9;
            if (fVar25 <= fVar4) {
              if (fVar6 <= fVar25) {
                uVar7 = (undefined2)(int)(fVar25 * fVar5);
              }
              else {
                uVar7 = 0x8000;
              }
            }
            else {
              uVar7 = 0x7fff;
            }
            puVar13[2] = uVar7;
            fVar24 = ((float)(int)psVar17[3] * fVar27 + (float)(int)psVar18[3] * fVar26) * fVar3;
            fVar25 = fVar24 * param_10 + pfVar16[3];
            pfVar15[3] = fVar24 * param_8 + pfVar16[3] * param_9;
            if (fVar25 <= fVar4) {
              if (fVar6 <= fVar25) {
                uVar7 = (undefined2)(int)(fVar25 * fVar5);
              }
              else {
                uVar7 = 0x8000;
              }
            }
            else {
              uVar7 = 0x7fff;
            }
            puVar13[3] = uVar7;
            psVar17 = psVar17 + 4;
            puVar13 = puVar13 + 4;
            psVar18 = psVar18 + 4;
            pfVar15 = pfVar15 + 4;
            pfVar16 = pfVar16 + 4;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        if (iVar23 < param_12) {
          uVar11 = (ulonglong)(uint)(param_12 - iVar23);
          do {
            fVar24 = ((float)(int)*psVar17 * fVar27 + (float)(int)*psVar18 * fVar26) * fVar3;
            fVar25 = fVar24 * param_10 + *pfVar16;
            *pfVar15 = fVar24 * param_8 + *pfVar16 * param_9;
            if (fVar25 <= fVar4) {
              if (fVar6 <= fVar25) {
                uVar7 = (undefined2)(int)(fVar25 * fVar5);
              }
              else {
                uVar7 = 0x8000;
              }
            }
            else {
              uVar7 = 0x7fff;
            }
            *puVar13 = uVar7;
            psVar17 = psVar17 + 1;
            puVar13 = puVar13 + 1;
            psVar18 = psVar18 + 1;
            pfVar15 = pfVar15 + 1;
            pfVar16 = pfVar16 + 1;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        for (iVar19 = iVar19 + 1; iVar19 < 0; iVar19 = iVar19 + param_7) {
        }
        for (; (int)param_7 <= iVar19; iVar19 = iVar19 - param_7) {
        }
        for (iVar20 = iVar20 + 1; iVar20 < 0; iVar20 = iVar20 + param_7) {
        }
        for (; (int)param_7 <= iVar20; iVar20 = iVar20 - param_7) {
        }
        for (iVar14 = iVar14 + 1; iVar14 < 0; iVar14 = iVar14 + param_7) {
        }
        for (; (int)param_7 <= iVar14; iVar14 = iVar14 - param_7) {
        }
        uVar21 = uVar21 - 1;
        uVar22 = uVar22 - 1;
      } while (uVar22 != 0);
    }
    iVar10 = iVar10 - uVar12;
  }
  *param_5 = iVar20;
  *param_6 = iVar14;
  *param_14 = iVar19;
  *param_13 = uVar21;
  *param_3 = pfVar16;
  *param_2 = (longlong)pfVar15;
  *param_11 = iVar10;
  return 0;
}




/* FUN_180851020 @ 0x180851020 */

undefined8
FUN_180851020(longlong param_1,undefined8 param_2,undefined8 param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  undefined4 *local_res8;
  undefined8 local_res10;
  undefined8 local_res18;
  int local_res20 [2];
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar8;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  iVar7 = *(int *)(param_1 + 0x268);
  piVar1 = (int *)(param_1 + 0x274);
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20[0] = param_4;
  iVar5 = iVar7;
  if ((param_5 == *piVar1) ||
     (((*piVar1 = param_5, bVar4 = param_5 <= *(int *)(param_1 + 0x1c0), param_5 = iVar7, bVar4 ||
       (uVar6 = dsp_echo_reset(param_1,*(undefined4 *)(param_1 + 600)), (int)uVar6 == 0)) &&
      (uVar6 = FUN_180851360(param_1), iVar5 = param_5, (int)uVar6 == 0)))) {
    param_5 = iVar5;
    local_res8 = (undefined4 *)(param_1 + 0x274);
    puVar2 = (undefined4 *)(param_1 + 0x25c);
    puVar3 = (undefined4 *)(param_1 + 0x260);
    if ((iVar7 == 0) ||
       (uVar6 = FUN_180850aa0(param_1,&local_res18,&local_res10,*(undefined8 *)(param_1 + 0x240),
                              puVar3,puVar2,CONCAT44(uVar8,*(undefined4 *)(param_1 + 0x254)),
                              *(undefined4 *)(param_1 + 0x238),*(undefined4 *)(param_1 + 0x230),
                              *(undefined4 *)(param_1 + 0x228),local_res20,*piVar1,&param_5,
                              param_1 + 0x264), param_3 = local_res18, param_2 = local_res10,
       iVar7 = param_5, param_4 = local_res20[0], (int)uVar6 == 0)) {
      if (param_4 != 0) {
        (*(code *)*DAT_180d18930)
                  (param_3,param_2,*(undefined8 *)(param_1 + 0x240),*puVar3,*puVar2,puVar3,puVar2,
                   *(undefined4 *)(param_1 + 0x254),*(undefined4 *)(param_1 + 0x238),
                   *(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x228),param_4,
                   *local_res8);
      }
      *(int *)(param_1 + 0x268) = iVar7;
      uVar6 = 0;
    }
  }
  return uVar6;
}




/* dsp_echo_reset @ 0x180851230 */

undefined8 dsp_echo_reset(longlong param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  
  iVar1 = *(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0);
  if (param_2 == 0) {
    param_2 = (int)(longlong)
                   (*(float *)(param_1 + 0x220) * DAT_180b268a0 * (float)iVar1 + DAT_180b26c6c) + 7U
              & 0xfffffff8;
  }
  *(uint *)(param_1 + 600) = param_2;
  uVar2 = iVar1 / 2;
  uVar2 = ((uVar2 + 0x7f + param_2) / uVar2) * uVar2 + 7 & 0xfffffff8;
  *(uint *)(param_1 + 0x254) = uVar2;
  *(uint *)(param_1 + 0x250) = uVar2 * *(int *)(param_1 + 0x274);
  if (*(longlong *)(param_1 + 0x248) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x248),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_echo.cpp",0x259,1);
  }
  iVar1 = *(int *)(param_1 + 0x250) * 2;
  *(int *)(param_1 + 0x250) = iVar1;
  lVar3 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar1 + 0x10,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_echo.cpp",0x262,0);
  *(longlong *)(param_1 + 0x248) = lVar3;
  *(ulonglong *)(param_1 + 0x240) = lVar3 + 0xfU & 0xfffffffffffffff0;
  if (lVar3 == 0) {
    *(undefined8 *)(param_1 + 0x250) = 0;
    return 0x26;
  }
  *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(param_1 + 0x274);
  return 0;
}




/* FUN_180851360 @ 0x180851360 */

undefined8 FUN_180851360(longlong param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 600);
  if (uVar1 == 0) {
    uVar1 = (int)(longlong)
                 (*(float *)(param_1 + 0x220) * DAT_180b268a0 *
                  (float)*(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0) + DAT_180b26c6c) + 7U &
            0xfffffff8;
    *(uint *)(param_1 + 600) = uVar1;
  }
  *(uint *)(param_1 + 0x25c) = uVar1;
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  if (*(void **)(param_1 + 0x240) != (void *)0x0) {
    memset(*(void **)(param_1 + 0x240),0,(ulonglong)*(uint *)(param_1 + 0x250));
  }
  return 0;
}




/* dsp_delay_release @ 0x180851400 */

undefined8 dsp_delay_release(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (*(longlong *)(lVar1 + 0x2f0) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(lVar1 + 0x2f0),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_delay.cpp",0xde,1);
    *(undefined8 *)(lVar1 + 0x2e8) = 0;
    *(undefined8 *)(lVar1 + 0x2f0) = 0;
    return 0;
  }
  return 0;
}




/* dsp_delay_param_format @ 0x1808514b0 */

undefined8 dsp_delay_param_format(longlong *param_1,uint param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *param_1;
  if (param_2 == 0x10) {
    *param_3 = *(undefined4 *)(lVar1 + 0x224);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x224);
  }
  else {
    if (0xf < param_2) {
      return 0;
    }
    *param_3 = *(undefined4 *)(lVar1 + 0x268 + (longlong)(int)param_2 * 4);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x268 + (longlong)(int)param_2 * 4);
  }
  FUN_1808456e0(param_4,0x20,"%.02f",(double)fVar2);
  return 0;
}




/* dsp_delay_create @ 0x180851520 */

undefined8 dsp_delay_create(longlong param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  float fVar11;
  float fVar12;
  
  lVar7 = *(longlong *)(param_1 + 0xe8);
  piVar1 = (int *)(param_1 + 0x344);
  uVar8 = 0;
  *piVar1 = 0;
  uVar10 = uVar8;
  if (0 < *(int *)(lVar7 + 0x60)) {
    do {
      uVar6 = FUN_18083c670(param_1,uVar10,
                            *(undefined4 *)
                             (*(longlong *)(*(longlong *)(lVar7 + 0x68) + uVar8) + 0x38));
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      lVar7 = *(longlong *)(param_1 + 0xe8);
      uVar9 = (int)uVar10 + 1;
      uVar8 = uVar8 + 8;
      uVar10 = (ulonglong)uVar9;
    } while ((int)uVar9 < *(int *)(lVar7 + 0x60));
  }
  fVar2 = *(float *)(param_1 + 0x224);
  *(float *)(param_1 + 0x220) = fVar2;
  iVar5 = *(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0);
  if (piVar1 != (int *)0x0) {
    *piVar1 = *(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d4);
  }
  fVar4 = DAT_180b26c6c;
  fVar3 = DAT_180b268a0;
  fVar11 = *(float *)(param_1 + 0x268);
  if (fVar2 <= *(float *)(param_1 + 0x268)) {
    fVar11 = fVar2;
  }
  fVar12 = (float)iVar5;
  *(float *)(param_1 + 0x228) = fVar11;
  *(int *)(param_1 + 0x2a8) = (int)(fVar12 * fVar11 * fVar3 + fVar4);
  fVar11 = *(float *)(param_1 + 0x26c);
  if (fVar2 <= *(float *)(param_1 + 0x26c)) {
    fVar11 = fVar2;
  }
  *(float *)(param_1 + 0x22c) = fVar11;
  *(int *)(param_1 + 0x2ac) = (int)(fVar11 * fVar12 * fVar3 + fVar4);
  fVar11 = *(float *)(param_1 + 0x270);
  if (fVar2 <= *(float *)(param_1 + 0x270)) {
    fVar11 = fVar2;
  }
  *(float *)(param_1 + 0x230) = fVar11;
  *(int *)(param_1 + 0x2b0) = (int)(fVar11 * fVar12 * fVar3 + fVar4);
  fVar11 = *(float *)(param_1 + 0x274);
  if (fVar2 <= *(float *)(param_1 + 0x274)) {
    fVar11 = fVar2;
  }
  *(float *)(param_1 + 0x234) = fVar11;
  *(int *)(param_1 + 0x2b4) = (int)(fVar11 * fVar12 * fVar3 + fVar4);
  fVar11 = *(float *)(param_1 + 0x278);
  if (fVar2 <= *(float *)(param_1 + 0x278)) {
    fVar11 = fVar2;
  }
  *(float *)(param_1 + 0x238) = fVar11;
  *(int *)(param_1 + 0x2b8) = (int)(fVar11 * fVar12 * fVar3 + fVar4);
  fVar11 = *(float *)(param_1 + 0x27c);
  if (fVar2 <= *(float *)(param_1 + 0x27c)) {
    fVar11 = fVar2;
  }
  *(float *)(param_1 + 0x23c) = fVar11;
  *(int *)(param_1 + 700) = (int)(fVar11 * fVar12 * fVar3 + fVar4);
  fVar11 = *(float *)(param_1 + 0x280);
  if (fVar2 <= *(float *)(param_1 + 0x280)) {
    fVar11 = fVar2;
  }
  *(float *)(param_1 + 0x240) = fVar11;
  *(int *)(param_1 + 0x2c0) = (int)(fVar11 * fVar12 * fVar3 + fVar4);
  fVar11 = *(float *)(param_1 + 0x284);
  if (fVar2 <= *(float *)(param_1 + 0x284)) {
    fVar11 = fVar2;
  }
  *(float *)(param_1 + 0x244) = fVar11;
  *(int *)(param_1 + 0x2c4) = (int)(fVar11 * fVar12 * fVar3 + fVar4);
  fVar11 = *(float *)(param_1 + 0x288);
  if (fVar2 <= *(float *)(param_1 + 0x288)) {
    fVar11 = fVar2;
  }
  *(float *)(param_1 + 0x248) = fVar11;
  *(int *)(param_1 + 0x2c8) = (int)(fVar11 * fVar12 * fVar3 + fVar4);
  fVar11 = *(float *)(param_1 + 0x28c);
  if (fVar2 <= *(float *)(param_1 + 0x28c)) {
    fVar11 = fVar2;
  }
  *(float *)(param_1 + 0x24c) = fVar11;
  *(int *)(param_1 + 0x2cc) = (int)(fVar11 * fVar12 * fVar3 + fVar4);
  fVar11 = *(float *)(param_1 + 0x290);
  if (fVar2 <= *(float *)(param_1 + 0x290)) {
    fVar11 = fVar2;
  }
  *(float *)(param_1 + 0x250) = fVar11;
  *(int *)(param_1 + 0x2d0) = (int)(fVar11 * fVar12 * fVar3 + fVar4);
  fVar11 = *(float *)(param_1 + 0x294);
  if (fVar2 <= *(float *)(param_1 + 0x294)) {
    fVar11 = fVar2;
  }
  *(float *)(param_1 + 0x254) = fVar11;
  *(int *)(param_1 + 0x2d4) = (int)(fVar11 * fVar12 * fVar3 + fVar4);
  fVar11 = *(float *)(param_1 + 0x298);
  if (fVar2 <= *(float *)(param_1 + 0x298)) {
    fVar11 = fVar2;
  }
  *(float *)(param_1 + 600) = fVar11;
  *(int *)(param_1 + 0x2d8) = (int)(fVar11 * fVar12 * fVar3 + fVar4);
  fVar11 = *(float *)(param_1 + 0x29c);
  if (fVar2 <= *(float *)(param_1 + 0x29c)) {
    fVar11 = fVar2;
  }
  *(float *)(param_1 + 0x25c) = fVar11;
  *(int *)(param_1 + 0x2dc) = (int)(fVar11 * fVar12 * fVar3 + fVar4);
  fVar11 = *(float *)(param_1 + 0x2a0);
  if (fVar2 <= *(float *)(param_1 + 0x2a0)) {
    fVar11 = fVar2;
  }
  *(float *)(param_1 + 0x260) = fVar11;
  *(int *)(param_1 + 0x2e0) = (int)(fVar11 * fVar12 * fVar3 + fVar4);
  fVar11 = *(float *)(param_1 + 0x2a4);
  if (fVar2 <= *(float *)(param_1 + 0x2a4)) {
    fVar11 = fVar2;
  }
  *(float *)(param_1 + 0x264) = fVar11;
  *(int *)(param_1 + 0x2e4) = (int)(fVar11 * fVar12 * fVar3 + fVar4);
  iVar5 = (int)(fVar12 * fVar2 * fVar3 + fVar4) + 1;
  *(int *)(param_1 + 0x2fc) = iVar5;
  if (*(longlong *)(param_1 + 0x2f0) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x2f0),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_delay.cpp",0xae,1);
    iVar5 = *(int *)(param_1 + 0x2fc);
    *(undefined8 *)(param_1 + 0x2e8) = 0;
    *(undefined8 *)(param_1 + 0x2f0) = 0;
  }
  *(int *)(param_1 + 0x2f8) = iVar5 * *piVar1;
  iVar5 = iVar5 * *piVar1 * 4;
  *(int *)(param_1 + 0x2f8) = iVar5;
  lVar7 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar5 + 0x10,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_delay.cpp",0xba,0);
  *(longlong *)(param_1 + 0x2f0) = lVar7;
  *(ulonglong *)(param_1 + 0x2e8) = lVar7 + 0xfU & 0xfffffffffffffff0;
  if (lVar7 == 0) {
    uVar6 = 0x26;
  }
  else {
    FUN_1808534e0(param_1);
    uVar6 = 0;
  }
  return uVar6;
}




/* dsp_delay_param_desc @ 0x180851970 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_delay_param_desc(void)

{
  _DAT_180d189d4 = 0;
  _DAT_180d189dc = 0;
  _DAT_180d18984 = 0;
  uRam0000000180d1898c = 0;
  _DAT_180d18980 = 0;
  _DAT_180d18994 = 0;
  uRam0000000180d1899c = 0;
  _DAT_180d189a4 = 0;
  _DAT_180d189a8 = 0;
  uRam0000000180d189ac = 0;
  _DAT_180d189b0 = 0;
  _DAT_180d189b4 = 0;
  uRam0000000180d189bc = 0;
  _DAT_180d189c4 = 0;
  uRam0000000180d189cc = 0;
  FUN_1808457a0(&DAT_180d18984,"Delay ch0",0x10);
  FUN_1808457a0(&DAT_180d18994,&DAT_180a3c47c,0x10);
  _DAT_180d189b0 = 0;
  _DAT_180d189b4 = 0x461c4000;
  _DAT_180d189a8 = 0x80a3c640;
  uRam0000000180d189ac = 1;
  uRam0000000180d189bc = CONCAT44(1,(undefined4)uRam0000000180d189bc);
  _DAT_180d18a34 = 0;
  _DAT_180d18a3c = 0;
  _DAT_180d189e4 = 0;
  uRam0000000180d189ec = 0;
  _DAT_180d189e0 = 0;
  _DAT_180d189f4 = 0;
  uRam0000000180d189fc = 0;
  _DAT_180d18a04 = 0;
  _DAT_180d18a08 = 0;
  uRam0000000180d18a0c = 0;
  _DAT_180d18a10 = 0;
  _DAT_180d18a14 = 0;
  uRam0000000180d18a1c = 0;
  _DAT_180d18a24 = 0;
  uRam0000000180d18a2c = 0;
  FUN_1808457a0(&DAT_180d189e4,"Delay ch1",0x10);
  FUN_1808457a0(&DAT_180d189f4,&DAT_180a3c47c,0x10);
  _DAT_180d18a10 = 0;
  _DAT_180d18a14 = 0x461c4000;
  _DAT_180d18a08 = 0x80a3c688;
  uRam0000000180d18a0c = 1;
  uRam0000000180d18a1c = CONCAT44(1,(undefined4)uRam0000000180d18a1c);
  _DAT_180d18a94 = 0;
  _DAT_180d18a9c = 0;
  _DAT_180d18a44 = 0;
  uRam0000000180d18a4c = 0;
  _DAT_180d18a40 = 0;
  _DAT_180d18a54 = 0;
  uRam0000000180d18a5c = 0;
  _DAT_180d18a64 = 0;
  _DAT_180d18a68 = 0;
  uRam0000000180d18a6c = 0;
  _DAT_180d18a70 = 0;
  _DAT_180d18a74 = 0;
  uRam0000000180d18a7c = 0;
  _DAT_180d18a84 = 0;
  uRam0000000180d18a8c = 0;
  FUN_1808457a0(&DAT_180d18a44,"Delay ch2",0x10);
  FUN_1808457a0(&DAT_180d18a54,&DAT_180a3c47c,0x10);
  _DAT_180d18a70 = 0;
  _DAT_180d18a74 = 0x461c4000;
  _DAT_180d18a68 = 0x80a3c6d0;
  uRam0000000180d18a6c = 1;
  uRam0000000180d18a7c = CONCAT44(1,(undefined4)uRam0000000180d18a7c);
  _DAT_180d18af4 = 0;
  _DAT_180d18afc = 0;
  _DAT_180d18aa4 = 0;
  uRam0000000180d18aac = 0;
  _DAT_180d18aa0 = 0;
  _DAT_180d18ab4 = 0;
  uRam0000000180d18abc = 0;
  _DAT_180d18ac4 = 0;
  _DAT_180d18ac8 = 0;
  uRam0000000180d18acc = 0;
  _DAT_180d18ad0 = 0;
  _DAT_180d18ad4 = 0;
  uRam0000000180d18adc = 0;
  _DAT_180d18ae4 = 0;
  uRam0000000180d18aec = 0;
  FUN_1808457a0(&DAT_180d18aa4,"Delay ch3",0x10);
  FUN_1808457a0(&DAT_180d18ab4,&DAT_180a3c47c,0x10);
  _DAT_180d18ad0 = 0;
  _DAT_180d18ad4 = 0x461c4000;
  _DAT_180d18ac8 = 0x80a3c718;
  uRam0000000180d18acc = 1;
  uRam0000000180d18adc = CONCAT44(1,(undefined4)uRam0000000180d18adc);
  _DAT_180d18b54 = 0;
  _DAT_180d18b5c = 0;
  _DAT_180d18b04 = 0;
  uRam0000000180d18b0c = 0;
  _DAT_180d18b00 = 0;
  _DAT_180d18b14 = 0;
  uRam0000000180d18b1c = 0;
  _DAT_180d18b24 = 0;
  _DAT_180d18b28 = 0;
  uRam0000000180d18b2c = 0;
  _DAT_180d18b30 = 0;
  _DAT_180d18b34 = 0;
  uRam0000000180d18b3c = 0;
  _DAT_180d18b44 = 0;
  uRam0000000180d18b4c = 0;
  FUN_1808457a0(&DAT_180d18b04,"Delay ch4",0x10);
  FUN_1808457a0(&DAT_180d18b14,&DAT_180a3c47c,0x10);
  _DAT_180d18b30 = 0;
  _DAT_180d18b34 = 0x461c4000;
  _DAT_180d18b28 = 0x80a3c760;
  uRam0000000180d18b2c = 1;
  uRam0000000180d18b3c = CONCAT44(1,(undefined4)uRam0000000180d18b3c);
  _DAT_180d18bb4 = 0;
  _DAT_180d18bbc = 0;
  _DAT_180d18b64 = 0;
  uRam0000000180d18b6c = 0;
  _DAT_180d18b60 = 0;
  _DAT_180d18b74 = 0;
  uRam0000000180d18b7c = 0;
  _DAT_180d18b84 = 0;
  _DAT_180d18b88 = 0;
  uRam0000000180d18b8c = 0;
  _DAT_180d18b90 = 0;
  _DAT_180d18b94 = 0;
  uRam0000000180d18b9c = 0;
  _DAT_180d18ba4 = 0;
  uRam0000000180d18bac = 0;
  FUN_1808457a0(&DAT_180d18b64,"Delay ch5",0x10);
  FUN_1808457a0(&DAT_180d18b74,&DAT_180a3c47c,0x10);
  _DAT_180d18b90 = 0;
  _DAT_180d18b94 = 0x461c4000;
  _DAT_180d18b88 = 0x80a3c7a8;
  uRam0000000180d18b8c = 1;
  uRam0000000180d18b9c = CONCAT44(1,(undefined4)uRam0000000180d18b9c);
  _DAT_180d18c14 = 0;
  _DAT_180d18c1c = 0;
  _DAT_180d18bc4 = 0;
  uRam0000000180d18bcc = 0;
  _DAT_180d18bc0 = 0;
  _DAT_180d18bd4 = 0;
  uRam0000000180d18bdc = 0;
  _DAT_180d18be4 = 0;
  _DAT_180d18be8 = 0;
  uRam0000000180d18bec = 0;
  _DAT_180d18bf0 = 0;
  _DAT_180d18bf4 = 0;
  uRam0000000180d18bfc = 0;
  _DAT_180d18c04 = 0;
  uRam0000000180d18c0c = 0;
  FUN_1808457a0(&DAT_180d18bc4,"Delay ch6",0x10);
  FUN_1808457a0(&DAT_180d18bd4,&DAT_180a3c47c,0x10);
  _DAT_180d18bf0 = 0;
  _DAT_180d18be8 = 0x80a3c7f0;
  uRam0000000180d18bec = 1;
  _DAT_180d18bf4 = 0x461c4000;
  uRam0000000180d18bfc = CONCAT44(1,(undefined4)uRam0000000180d18bfc);
  _DAT_180d18c20 = 0;
  _DAT_180d18c74 = 0;
  _DAT_180d18c7c = 0;
  _DAT_180d18c24 = 0;
  uRam0000000180d18c2c = 0;
  _DAT_180d18c34 = 0;
  uRam0000000180d18c3c = 0;
  _DAT_180d18c44 = 0;
  _DAT_180d18c48 = 0;
  uRam0000000180d18c4c = 0;
  _DAT_180d18c50 = 0;
  _DAT_180d18c54 = 0;
  uRam0000000180d18c5c = 0;
  _DAT_180d18c64 = 0;
  uRam0000000180d18c6c = 0;
  FUN_1808457a0(&DAT_180d18c24,"Delay ch7",0x10);
  FUN_1808457a0(&DAT_180d18c34,&DAT_180a3c47c,0x10);
  _DAT_180d18c50 = 0;
  _DAT_180d18c54 = 0x461c4000;
  _DAT_180d18c48 = 0x80a3c838;
  uRam0000000180d18c4c = 1;
  uRam0000000180d18c5c = CONCAT44(1,(undefined4)uRam0000000180d18c5c);
  _DAT_180d18cd4 = 0;
  _DAT_180d18cdc = 0;
  _DAT_180d18c84 = 0;
  uRam0000000180d18c8c = 0;
  _DAT_180d18c80 = 0;
  _DAT_180d18c94 = 0;
  uRam0000000180d18c9c = 0;
  _DAT_180d18ca4 = 0;
  _DAT_180d18ca8 = 0;
  uRam0000000180d18cac = 0;
  _DAT_180d18cb0 = 0;
  _DAT_180d18cb4 = 0;
  uRam0000000180d18cbc = 0;
  _DAT_180d18cc4 = 0;
  uRam0000000180d18ccc = 0;
  FUN_1808457a0(&DAT_180d18c84,"Delay ch8",0x10);
  FUN_1808457a0(&DAT_180d18c94,&DAT_180a3c47c,0x10);
  _DAT_180d18cb0 = 0;
  _DAT_180d18cb4 = 0x461c4000;
  _DAT_180d18ca8 = 0x80a3c880;
  uRam0000000180d18cac = 1;
  uRam0000000180d18cbc = CONCAT44(1,(undefined4)uRam0000000180d18cbc);
  _DAT_180d18d34 = 0;
  _DAT_180d18d3c = 0;
  _DAT_180d18ce4 = 0;
  uRam0000000180d18cec = 0;
  _DAT_180d18ce0 = 0;
  _DAT_180d18cf4 = 0;
  uRam0000000180d18cfc = 0;
  _DAT_180d18d04 = 0;
  _DAT_180d18d08 = 0;
  uRam0000000180d18d0c = 0;
  _DAT_180d18d10 = 0;
  _DAT_180d18d14 = 0;
  uRam0000000180d18d1c = 0;
  _DAT_180d18d24 = 0;
  uRam0000000180d18d2c = 0;
  FUN_1808457a0(&DAT_180d18ce4,"Delay ch9",0x10);
  FUN_1808457a0(&DAT_180d18cf4,&DAT_180a3c47c,0x10);
  _DAT_180d18d10 = 0;
  _DAT_180d18d14 = 0x461c4000;
  _DAT_180d18d08 = 0x80a3c8c8;
  uRam0000000180d18d0c = 1;
  uRam0000000180d18d1c = CONCAT44(1,(undefined4)uRam0000000180d18d1c);
  _DAT_180d18d94 = 0;
  _DAT_180d18d9c = 0;
  _DAT_180d18d44 = 0;
  uRam0000000180d18d4c = 0;
  _DAT_180d18d40 = 0;
  _DAT_180d18d54 = 0;
  uRam0000000180d18d5c = 0;
  _DAT_180d18d64 = 0;
  _DAT_180d18d68 = 0;
  uRam0000000180d18d6c = 0;
  _DAT_180d18d70 = 0;
  _DAT_180d18d74 = 0;
  uRam0000000180d18d7c = 0;
  _DAT_180d18d84 = 0;
  uRam0000000180d18d8c = 0;
  FUN_1808457a0(&DAT_180d18d44,"Delay ch10",0x10);
  FUN_1808457a0(&DAT_180d18d54,&DAT_180a3c47c,0x10);
  _DAT_180d18d70 = 0;
  _DAT_180d18d74 = 0x461c4000;
  _DAT_180d18d68 = 0x80a3c910;
  uRam0000000180d18d6c = 1;
  uRam0000000180d18d7c = CONCAT44(1,(undefined4)uRam0000000180d18d7c);
  _DAT_180d18df4 = 0;
  _DAT_180d18dfc = 0;
  _DAT_180d18da4 = 0;
  uRam0000000180d18dac = 0;
  _DAT_180d18da0 = 0;
  _DAT_180d18db4 = 0;
  uRam0000000180d18dbc = 0;
  _DAT_180d18dc4 = 0;
  _DAT_180d18dc8 = 0;
  uRam0000000180d18dcc = 0;
  _DAT_180d18dd0 = 0;
  _DAT_180d18dd4 = 0;
  uRam0000000180d18ddc = 0;
  _DAT_180d18de4 = 0;
  uRam0000000180d18dec = 0;
  FUN_1808457a0(&DAT_180d18da4,"Delay ch11",0x10);
  FUN_1808457a0(&DAT_180d18db4,&DAT_180a3c47c,0x10);
  _DAT_180d18dd0 = 0;
  _DAT_180d18dd4 = 0x461c4000;
  _DAT_180d18dc8 = 0x80a3c958;
  uRam0000000180d18dcc = 1;
  uRam0000000180d18ddc = CONCAT44(1,(undefined4)uRam0000000180d18ddc);
  _DAT_180d18e54 = 0;
  _DAT_180d18e5c = 0;
  _DAT_180d18e04 = 0;
  uRam0000000180d18e0c = 0;
  _DAT_180d18e00 = 0;
  _DAT_180d18e14 = 0;
  uRam0000000180d18e1c = 0;
  _DAT_180d18e24 = 0;
  _DAT_180d18e28 = 0;
  uRam0000000180d18e2c = 0;
  _DAT_180d18e30 = 0;
  _DAT_180d18e34 = 0;
  uRam0000000180d18e3c = 0;
  _DAT_180d18e44 = 0;
  uRam0000000180d18e4c = 0;
  FUN_1808457a0(&DAT_180d18e04,"Delay ch12",0x10);
  FUN_1808457a0(&DAT_180d18e14,&DAT_180a3c47c,0x10);
  _DAT_180d18e30 = 0;
  _DAT_180d18e34 = 0x461c4000;
  _DAT_180d18e28 = 0x80a3c9a0;
  uRam0000000180d18e2c = 1;
  uRam0000000180d18e3c = CONCAT44(1,(undefined4)uRam0000000180d18e3c);
  _DAT_180d18eb4 = 0;
  _DAT_180d18ebc = 0;
  _DAT_180d18e64 = 0;
  uRam0000000180d18e6c = 0;
  _DAT_180d18e60 = 0;
  _DAT_180d18e74 = 0;
  uRam0000000180d18e7c = 0;
  _DAT_180d18e84 = 0;
  _DAT_180d18e88 = 0;
  uRam0000000180d18e8c = 0;
  _DAT_180d18e90 = 0;
  _DAT_180d18e94 = 0;
  uRam0000000180d18e9c = 0;
  _DAT_180d18ea4 = 0;
  uRam0000000180d18eac = 0;
  FUN_1808457a0(&DAT_180d18e64,"Delay ch13",0x10);
  FUN_1808457a0(&DAT_180d18e74,&DAT_180a3c47c,0x10);
  _DAT_180d18e90 = 0;
  _DAT_180d18e88 = 0x80a3c9e8;
  uRam0000000180d18e8c = 1;
  _DAT_180d18e94 = 0x461c4000;
  uRam0000000180d18e9c = CONCAT44(1,(undefined4)uRam0000000180d18e9c);
  _DAT_180d18ec0 = 0;
  _DAT_180d18f14 = 0;
  _DAT_180d18f1c = 0;
  _DAT_180d18ec4 = 0;
  uRam0000000180d18ecc = 0;
  _DAT_180d18ed4 = 0;
  uRam0000000180d18edc = 0;
  _DAT_180d18ee4 = 0;
  _DAT_180d18ee8 = 0;
  uRam0000000180d18eec = 0;
  _DAT_180d18ef0 = 0;
  _DAT_180d18ef4 = 0;
  uRam0000000180d18efc = 0;
  _DAT_180d18f04 = 0;
  uRam0000000180d18f0c = 0;
  FUN_1808457a0(&DAT_180d18ec4,"Delay ch14",0x10);
  FUN_1808457a0(&DAT_180d18ed4,&DAT_180a3c47c,0x10);
  _DAT_180d18ef0 = 0;
  _DAT_180d18ef4 = 0x461c4000;
  _DAT_180d18ee8 = 0x80a3ca30;
  uRam0000000180d18eec = 1;
  uRam0000000180d18efc = CONCAT44(1,(undefined4)uRam0000000180d18efc);
  _DAT_180d18f74 = 0;
  _DAT_180d18f7c = 0;
  _DAT_180d18f24 = 0;
  uRam0000000180d18f2c = 0;
  _DAT_180d18f20 = 0;
  _DAT_180d18f34 = 0;
  uRam0000000180d18f3c = 0;
  _DAT_180d18f44 = 0;
  _DAT_180d18f48 = 0;
  uRam0000000180d18f4c = 0;
  _DAT_180d18f50 = 0;
  _DAT_180d18f54 = 0;
  uRam0000000180d18f5c = 0;
  _DAT_180d18f64 = 0;
  uRam0000000180d18f6c = 0;
  FUN_1808457a0(&DAT_180d18f24,"Delay ch15",0x10);
  FUN_1808457a0(&DAT_180d18f34,&DAT_180a3c47c,0x10);
  _DAT_180d18f50 = 0;
  _DAT_180d18f54 = 0x461c4000;
  _DAT_180d18f48 = 0x80a3ca78;
  uRam0000000180d18f4c = 1;
  uRam0000000180d18f5c = CONCAT44(1,(undefined4)uRam0000000180d18f5c);
  _DAT_180d18fd4 = 0;
  _DAT_180d18fdc = 0;
  _DAT_180d18f84 = 0;
  uRam0000000180d18f8c = 0;
  _DAT_180d18f80 = 0;
  _DAT_180d18f94 = 0;
  uRam0000000180d18f9c = 0;
  _DAT_180d18fa4 = 0;
  _DAT_180d18fa8 = 0;
  uRam0000000180d18fac = 0;
  _DAT_180d18fb0 = 0;
  _DAT_180d18fb4 = 0;
  uRam0000000180d18fbc = 0;
  _DAT_180d18fc4 = 0;
  uRam0000000180d18fcc = 0;
  FUN_1808457a0(&DAT_180d18f84,"Max delay",0x10);
  FUN_1808457a0(&DAT_180d18f94,&DAT_180a3c47c,0x10);
  _DAT_180d18fb0 = 0x3f800000;
  _DAT_180d18fa8 = 0x80a3cac0;
  uRam0000000180d18fac = 1;
  _DAT_180d18fe0 = &DAT_180cebe00;
  _DAT_180d18fb4 = 0x41200000461c4000;
  uRam0000000180d18fbc = CONCAT44(1,(undefined4)uRam0000000180d18fbc);
  _DAT_180d18ff8 = 0x15;
  _DAT_180d18ff0 = 0x348;
  return &DAT_180d18fe0;
}




/* dsp_delay_reset @ 0x1808523b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
dsp_delay_reset(longlong param_1,undefined4 *param_2,undefined4 *param_3,uint param_4,uint param_5,
             int *param_6)

{
  float fVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  float fVar11;
  longlong lVar12;
  undefined4 *puVar13;
  longlong lVar14;
  int iVar15;
  float *pfVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  longlong lVar19;
  int *piVar20;
  ulonglong uVar21;
  undefined4 *puVar22;
  longlong *plVar23;
  uint uVar24;
  ulonglong uVar25;
  undefined4 *puVar26;
  longlong lVar27;
  int iVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  undefined4 *puVar31;
  bool bVar32;
  undefined1 auStack_138 [32];
  undefined4 local_118;
  uint local_108;
  uint local_104;
  undefined4 *local_100;
  longlong local_f8 [16];
  ulonglong local_78;
  
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  uVar25 = (ulonglong)param_5;
  local_104 = param_5;
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  iVar28 = *(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0);
  bVar32 = *(uint *)(param_1 + 0x344) != param_5;
  if (bVar32) {
    *(uint *)(param_1 + 0x344) = param_5;
  }
  fVar9 = DAT_180b26c6c;
  fVar8 = DAT_180b268a0;
  fVar11 = *(float *)(param_1 + 0x220);
  fVar1 = *(float *)(param_1 + 0x224);
  local_108 = param_4;
  if (fVar11 == fVar1) {
    if ((bVar32) || (*(longlong *)(param_1 + 0x2e8) == 0)) goto LAB_18085247e;
  }
  else {
    *(float *)(param_1 + 0x220) = fVar1;
    bVar32 = true;
    fVar11 = fVar1;
LAB_18085247e:
    *(int *)(param_1 + 0x2fc) = (int)((float)iVar28 * fVar11 * fVar8 + fVar9) + 1;
    if (*(longlong *)(param_1 + 0x2f0) != 0) {
      local_118 = CONCAT31(local_118._1_3_,1);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x2f0),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_delay.cpp",0x141);
      *(undefined8 *)(param_1 + 0x2e8) = 0;
      *(undefined8 *)(param_1 + 0x2f0) = 0;
    }
    iVar15 = *(int *)(param_1 + 0x344) * *(int *)(param_1 + 0x2fc);
    local_118 = 0;
    *(int *)(param_1 + 0x2f8) = iVar15;
    iVar15 = iVar15 * 4;
    *(int *)(param_1 + 0x2f8) = iVar15;
    lVar12 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar15 + 0x10,
                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_delay.cpp");
    *(longlong *)(param_1 + 0x2f0) = lVar12;
    *(ulonglong *)(param_1 + 0x2e8) = lVar12 + 0xfU & 0xfffffffffffffff0;
    if (lVar12 == 0) {
      return 0x26;
    }
  }
  uVar24 = 0;
  if (param_5 < 4) {
    if (param_5 == 0) goto LAB_1808527bf;
    lVar12 = 0;
  }
  else {
    pfVar16 = (float *)(param_1 + 0x228);
    uVar10 = (param_5 - 4 >> 2) + 1;
    uVar21 = (ulonglong)uVar10;
    uVar24 = uVar10 * 4;
    lVar12 = (ulonglong)uVar10 * 4;
    do {
      fVar11 = pfVar16[0x10];
      if ((fVar11 != *pfVar16) || (bVar32)) {
        fVar1 = *(float *)(param_1 + 0x220);
        if (fVar1 < fVar11) {
          pfVar16[0x10] = fVar1;
          fVar11 = fVar1;
        }
        *pfVar16 = fVar11;
        fVar11 = (float)(int)((float)iVar28 * fVar11 * fVar8 + fVar9);
        pfVar16[0x20] = fVar11;
        fVar11 = (float)(*(int *)(param_1 + 0x300) - (int)fVar11);
        pfVar16[0x37] = fVar11;
        if ((int)fVar11 < 0) {
          pfVar16[0x37] = (float)((int)fVar11 + *(int *)(param_1 + 0x2fc));
        }
      }
      fVar11 = pfVar16[0x11];
      if ((fVar11 != pfVar16[1]) || (bVar32)) {
        fVar1 = *(float *)(param_1 + 0x220);
        if (fVar1 < fVar11) {
          pfVar16[0x11] = fVar1;
          fVar11 = fVar1;
        }
        pfVar16[1] = fVar11;
        fVar11 = (float)(int)((float)iVar28 * fVar11 * fVar8 + fVar9);
        pfVar16[0x21] = fVar11;
        fVar11 = (float)(*(int *)(param_1 + 0x300) - (int)fVar11);
        pfVar16[0x38] = fVar11;
        if ((int)fVar11 < 0) {
          pfVar16[0x38] = (float)((int)fVar11 + *(int *)(param_1 + 0x2fc));
        }
      }
      fVar11 = pfVar16[0x12];
      if ((fVar11 != pfVar16[2]) || (bVar32)) {
        fVar1 = *(float *)(param_1 + 0x220);
        if (fVar1 < fVar11) {
          pfVar16[0x12] = fVar1;
          fVar11 = fVar1;
        }
        pfVar16[2] = fVar11;
        fVar11 = (float)(int)((float)iVar28 * fVar11 * fVar8 + fVar9);
        pfVar16[0x22] = fVar11;
        fVar11 = (float)(*(int *)(param_1 + 0x300) - (int)fVar11);
        pfVar16[0x39] = fVar11;
        if ((int)fVar11 < 0) {
          pfVar16[0x39] = (float)((int)fVar11 + *(int *)(param_1 + 0x2fc));
        }
      }
      fVar11 = pfVar16[0x13];
      if ((fVar11 != pfVar16[3]) || (bVar32)) {
        fVar1 = *(float *)(param_1 + 0x220);
        if (fVar1 < fVar11) {
          pfVar16[0x13] = fVar1;
          fVar11 = fVar1;
        }
        pfVar16[3] = fVar11;
        fVar11 = (float)(int)((float)iVar28 * fVar11 * fVar8 + fVar9);
        pfVar16[0x23] = fVar11;
        fVar11 = (float)(*(int *)(param_1 + 0x300) - (int)fVar11);
        pfVar16[0x3a] = fVar11;
        if ((int)fVar11 < 0) {
          pfVar16[0x3a] = (float)((int)fVar11 + *(int *)(param_1 + 0x2fc));
        }
      }
      pfVar16 = pfVar16 + 4;
      uVar21 = uVar21 - 1;
    } while (uVar21 != 0);
    if (param_5 <= uVar24) goto LAB_1808527bf;
  }
  pfVar16 = (float *)(param_1 + 0x228 + lVar12 * 4);
  uVar21 = (ulonglong)(param_5 - uVar24);
  do {
    fVar11 = pfVar16[0x10];
    if ((fVar11 != *pfVar16) || (bVar32)) {
      fVar1 = *(float *)(param_1 + 0x220);
      if (fVar1 < fVar11) {
        pfVar16[0x10] = fVar1;
        fVar11 = fVar1;
      }
      *pfVar16 = fVar11;
      fVar11 = (float)(int)((float)iVar28 * fVar11 * fVar8 + fVar9);
      pfVar16[0x20] = fVar11;
      fVar11 = (float)(*(int *)(param_1 + 0x300) - (int)fVar11);
      pfVar16[0x37] = fVar11;
      if ((int)fVar11 < 0) {
        pfVar16[0x37] = (float)((int)fVar11 + *(int *)(param_1 + 0x2fc));
      }
    }
    pfVar16 = pfVar16 + 1;
    uVar21 = uVar21 - 1;
  } while (uVar21 != 0);
LAB_1808527bf:
  if ((bVar32) || (*(longlong *)(param_1 + 0x2e8) == 0)) {
    FUN_1808534e0(param_1);
  }
  lVar12 = *(longlong *)(param_1 + 0x2e8);
  if (lVar12 == 0) {
    memcpy(param_3,param_2,(ulonglong)(param_4 * *param_6) << 2);
  }
  else if (param_5 == 1) {
    uVar25 = (ulonglong)*(int *)(param_1 + 0x300);
    puVar17 = (undefined4 *)(uVar25 * 4 + lVar12);
    puVar13 = (undefined4 *)((longlong)*(int *)(param_1 + 0x304) * 4 + lVar12);
    for (; param_4 != 0; param_4 = param_4 - uVar10) {
      iVar28 = *(int *)(param_1 + 0x2fc);
      uVar24 = 0;
      uVar10 = iVar28 - (int)uVar25;
      if ((int)((int)uVar25 + param_4) <= iVar28) {
        uVar10 = param_4;
      }
      if (3 < uVar10) {
        uVar24 = (uVar10 - 4 >> 2) + 1;
        uVar25 = (ulonglong)uVar24;
        uVar24 = uVar24 * 4;
        do {
          *puVar17 = *param_2;
          *param_3 = *puVar13;
          *(int *)(param_1 + 0x304) = *(int *)(param_1 + 0x304) + 1;
          if (*(int *)(param_1 + 0x304) < *(int *)(param_1 + 0x2fc)) {
            puVar13 = puVar13 + 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x304) = 0;
            puVar13 = *(undefined4 **)(param_1 + 0x2e8);
          }
          puVar17[1] = param_2[1];
          param_3[1] = *puVar13;
          *(int *)(param_1 + 0x304) = *(int *)(param_1 + 0x304) + 1;
          if (*(int *)(param_1 + 0x304) < *(int *)(param_1 + 0x2fc)) {
            puVar13 = puVar13 + 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x304) = 0;
            puVar13 = *(undefined4 **)(param_1 + 0x2e8);
          }
          puVar17[2] = param_2[2];
          param_3[2] = *puVar13;
          *(int *)(param_1 + 0x304) = *(int *)(param_1 + 0x304) + 1;
          if (*(int *)(param_1 + 0x304) < *(int *)(param_1 + 0x2fc)) {
            puVar13 = puVar13 + 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x304) = 0;
            puVar13 = *(undefined4 **)(param_1 + 0x2e8);
          }
          puVar17[3] = param_2[3];
          param_3[3] = *puVar13;
          *(int *)(param_1 + 0x304) = *(int *)(param_1 + 0x304) + 1;
          iVar28 = *(int *)(param_1 + 0x2fc);
          if (*(int *)(param_1 + 0x304) < iVar28) {
            puVar13 = puVar13 + 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x304) = 0;
            puVar13 = *(undefined4 **)(param_1 + 0x2e8);
          }
          puVar17 = puVar17 + 4;
          param_3 = param_3 + 4;
          param_2 = param_2 + 4;
          uVar25 = uVar25 - 1;
        } while (uVar25 != 0);
      }
      for (; uVar24 < uVar10; uVar24 = uVar24 + 1) {
        *puVar17 = *param_2;
        *param_3 = *puVar13;
        *(int *)(param_1 + 0x304) = *(int *)(param_1 + 0x304) + 1;
        iVar28 = *(int *)(param_1 + 0x2fc);
        if (*(int *)(param_1 + 0x304) < iVar28) {
          puVar13 = puVar13 + 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x304) = 0;
          puVar13 = *(undefined4 **)(param_1 + 0x2e8);
        }
        puVar17 = puVar17 + 1;
        param_3 = param_3 + 1;
        param_2 = param_2 + 1;
      }
      uVar24 = *(int *)(param_1 + 0x300) + uVar10;
      uVar25 = (ulonglong)uVar24;
      *(uint *)(param_1 + 0x300) = uVar24;
      if (iVar28 <= (int)uVar24) {
        puVar17 = *(undefined4 **)(param_1 + 0x2e8);
        uVar25 = 0;
        *(undefined4 *)(param_1 + 0x300) = 0;
      }
    }
  }
  else if (param_5 == 2) {
    uVar24 = *(uint *)(param_1 + 0x300);
    puVar22 = (undefined4 *)((longlong)(int)(uVar24 * 2) * 4 + lVar12);
    puVar17 = (undefined4 *)((longlong)(*(int *)(param_1 + 0x304) * 2) * 4 + lVar12);
    puVar13 = (undefined4 *)(lVar12 + 4 + (longlong)(*(int *)(param_1 + 0x308) * 2) * 4);
    if (param_4 != 0) {
      do {
        iVar28 = *(int *)(param_1 + 0x2fc);
        uVar10 = iVar28 - uVar24;
        if ((int)(uVar24 + param_4) <= iVar28) {
          uVar10 = param_4;
        }
        uVar24 = 0;
        if (3 < uVar10) {
          uVar24 = (uVar10 - 4 >> 2) + 1;
          uVar25 = (ulonglong)uVar24;
          uVar24 = uVar24 * 4;
          do {
            uVar4 = *param_2;
            puVar22[1] = param_2[1];
            *puVar22 = uVar4;
            *param_3 = *puVar17;
            param_3[1] = *puVar13;
            *(int *)(param_1 + 0x304) = *(int *)(param_1 + 0x304) + 1;
            if (*(int *)(param_1 + 0x304) < *(int *)(param_1 + 0x2fc)) {
              puVar17 = puVar17 + 2;
            }
            else {
              *(undefined4 *)(param_1 + 0x304) = 0;
              puVar17 = *(undefined4 **)(param_1 + 0x2e8);
            }
            *(int *)(param_1 + 0x308) = *(int *)(param_1 + 0x308) + 1;
            if (*(int *)(param_1 + 0x308) < *(int *)(param_1 + 0x2fc)) {
              puVar13 = puVar13 + 2;
            }
            else {
              *(undefined4 *)(param_1 + 0x308) = 0;
              puVar13 = (undefined4 *)(*(longlong *)(param_1 + 0x2e8) + 4);
            }
            uVar4 = param_2[2];
            puVar22[3] = param_2[3];
            puVar22[2] = uVar4;
            param_3[2] = *puVar17;
            param_3[3] = *puVar13;
            *(int *)(param_1 + 0x304) = *(int *)(param_1 + 0x304) + 1;
            if (*(int *)(param_1 + 0x304) < *(int *)(param_1 + 0x2fc)) {
              puVar17 = puVar17 + 2;
            }
            else {
              *(undefined4 *)(param_1 + 0x304) = 0;
              puVar17 = *(undefined4 **)(param_1 + 0x2e8);
            }
            *(int *)(param_1 + 0x308) = *(int *)(param_1 + 0x308) + 1;
            if (*(int *)(param_1 + 0x308) < *(int *)(param_1 + 0x2fc)) {
              puVar13 = puVar13 + 2;
            }
            else {
              *(undefined4 *)(param_1 + 0x308) = 0;
              puVar13 = (undefined4 *)(*(longlong *)(param_1 + 0x2e8) + 4);
            }
            uVar4 = param_2[4];
            puVar22[5] = param_2[5];
            puVar22[4] = uVar4;
            param_3[4] = *puVar17;
            param_3[5] = *puVar13;
            *(int *)(param_1 + 0x304) = *(int *)(param_1 + 0x304) + 1;
            if (*(int *)(param_1 + 0x304) < *(int *)(param_1 + 0x2fc)) {
              puVar17 = puVar17 + 2;
            }
            else {
              *(undefined4 *)(param_1 + 0x304) = 0;
              puVar17 = *(undefined4 **)(param_1 + 0x2e8);
            }
            *(int *)(param_1 + 0x308) = *(int *)(param_1 + 0x308) + 1;
            if (*(int *)(param_1 + 0x308) < *(int *)(param_1 + 0x2fc)) {
              puVar13 = puVar13 + 2;
            }
            else {
              *(undefined4 *)(param_1 + 0x308) = 0;
              puVar13 = (undefined4 *)(*(longlong *)(param_1 + 0x2e8) + 4);
            }
            uVar4 = param_2[6];
            puVar22[7] = param_2[7];
            puVar22[6] = uVar4;
            param_3[6] = *puVar17;
            param_3[7] = *puVar13;
            *(int *)(param_1 + 0x304) = *(int *)(param_1 + 0x304) + 1;
            iVar28 = *(int *)(param_1 + 0x2fc);
            if (*(int *)(param_1 + 0x304) < iVar28) {
              puVar17 = puVar17 + 2;
            }
            else {
              *(undefined4 *)(param_1 + 0x304) = 0;
              puVar17 = *(undefined4 **)(param_1 + 0x2e8);
            }
            *(int *)(param_1 + 0x308) = *(int *)(param_1 + 0x308) + 1;
            if (*(int *)(param_1 + 0x308) < iVar28) {
              puVar13 = puVar13 + 2;
            }
            else {
              *(undefined4 *)(param_1 + 0x308) = 0;
              puVar13 = (undefined4 *)(*(longlong *)(param_1 + 0x2e8) + 4);
            }
            puVar22 = puVar22 + 8;
            param_3 = param_3 + 8;
            param_2 = param_2 + 8;
            uVar25 = uVar25 - 1;
          } while (uVar25 != 0);
        }
        for (; uVar24 < uVar10; uVar24 = uVar24 + 1) {
          uVar4 = *param_2;
          puVar22[1] = param_2[1];
          *puVar22 = uVar4;
          *param_3 = *puVar17;
          param_3[1] = *puVar13;
          *(int *)(param_1 + 0x304) = *(int *)(param_1 + 0x304) + 1;
          iVar28 = *(int *)(param_1 + 0x2fc);
          if (*(int *)(param_1 + 0x304) < iVar28) {
            puVar17 = puVar17 + 2;
          }
          else {
            *(undefined4 *)(param_1 + 0x304) = 0;
            puVar17 = *(undefined4 **)(param_1 + 0x2e8);
          }
          *(int *)(param_1 + 0x308) = *(int *)(param_1 + 0x308) + 1;
          if (*(int *)(param_1 + 0x308) < iVar28) {
            puVar13 = puVar13 + 2;
          }
          else {
            *(undefined4 *)(param_1 + 0x308) = 0;
            puVar13 = (undefined4 *)(*(longlong *)(param_1 + 0x2e8) + 4);
          }
          puVar22 = puVar22 + 2;
          param_3 = param_3 + 2;
          param_2 = param_2 + 2;
        }
        uVar24 = *(int *)(param_1 + 0x300) + uVar10;
        *(uint *)(param_1 + 0x300) = uVar24;
        if (iVar28 <= (int)uVar24) {
          puVar22 = *(undefined4 **)(param_1 + 0x2e8);
          *(undefined4 *)(param_1 + 0x300) = 0;
          uVar24 = 0;
        }
        param_4 = param_4 - uVar10;
      } while (param_4 != 0);
    }
  }
  else {
    iVar28 = *(int *)(param_1 + 0x300);
    if (param_5 == 6) {
      puVar30 = (undefined4 *)((longlong)(iVar28 * 6) * 4 + lVar12);
      puVar31 = (undefined4 *)((longlong)(*(int *)(param_1 + 0x304) * 6) * 4 + lVar12);
      puVar13 = (undefined4 *)(lVar12 + 4 + (longlong)(*(int *)(param_1 + 0x308) * 6) * 4);
      puVar17 = (undefined4 *)(lVar12 + 8 + (longlong)(*(int *)(param_1 + 0x30c) * 6) * 4);
      puVar22 = (undefined4 *)(lVar12 + 0xc + (longlong)(*(int *)(param_1 + 0x310) * 6) * 4);
      puVar26 = (undefined4 *)(lVar12 + 0x10 + (longlong)(*(int *)(param_1 + 0x314) * 6) * 4);
      puVar18 = (undefined4 *)(lVar12 + 0x14 + (longlong)(*(int *)(param_1 + 0x318) * 6) * 4);
      while (param_4 != 0) {
        uVar24 = *(int *)(param_1 + 0x2fc) - iVar28;
        if ((int)(iVar28 + param_4) <= *(int *)(param_1 + 0x2fc)) {
          uVar24 = local_108;
        }
        uVar10 = 0;
        if (uVar24 != 0) {
          do {
            uVar5 = *param_2;
            auVar3 = *(undefined1 (*) [16])(param_2 + 1);
            uVar4 = param_2[5];
            param_2 = param_2 + 6;
            *puVar30 = uVar5;
            *(undefined1 (*) [16])(puVar30 + 1) = auVar3;
            puVar30[5] = uVar4;
            puVar30 = puVar30 + 6;
            *param_3 = *puVar31;
            param_3[1] = *puVar13;
            param_3[2] = *puVar17;
            param_3[3] = *puVar22;
            param_3[4] = *puVar26;
            param_3[5] = *puVar18;
            param_3 = param_3 + 6;
            iVar15 = *(int *)(param_1 + 0x304) + 1;
            *(int *)(param_1 + 0x304) = iVar15;
            iVar28 = *(int *)(param_1 + 0x2fc);
            if (iVar15 < iVar28) {
              puVar31 = puVar31 + 6;
            }
            else {
              *(undefined4 *)(param_1 + 0x304) = 0;
              puVar31 = *(undefined4 **)(param_1 + 0x2e8);
            }
            iVar15 = *(int *)(param_1 + 0x308) + 1;
            *(int *)(param_1 + 0x308) = iVar15;
            if (iVar15 < iVar28) {
              puVar13 = puVar13 + 6;
            }
            else {
              *(undefined4 *)(param_1 + 0x308) = 0;
              puVar13 = (undefined4 *)(*(longlong *)(param_1 + 0x2e8) + 4);
            }
            iVar15 = *(int *)(param_1 + 0x30c) + 1;
            *(int *)(param_1 + 0x30c) = iVar15;
            if (iVar15 < iVar28) {
              puVar17 = puVar17 + 6;
            }
            else {
              *(undefined4 *)(param_1 + 0x30c) = 0;
              puVar17 = (undefined4 *)(*(longlong *)(param_1 + 0x2e8) + 8);
            }
            iVar15 = *(int *)(param_1 + 0x310) + 1;
            *(int *)(param_1 + 0x310) = iVar15;
            if (iVar15 < iVar28) {
              puVar22 = puVar22 + 6;
            }
            else {
              *(undefined4 *)(param_1 + 0x310) = 0;
              puVar22 = (undefined4 *)(*(longlong *)(param_1 + 0x2e8) + 0xc);
            }
            iVar15 = *(int *)(param_1 + 0x314) + 1;
            *(int *)(param_1 + 0x314) = iVar15;
            if (iVar15 < iVar28) {
              puVar26 = puVar26 + 6;
            }
            else {
              *(undefined4 *)(param_1 + 0x314) = 0;
              puVar26 = (undefined4 *)(*(longlong *)(param_1 + 0x2e8) + 0x10);
            }
            iVar15 = *(int *)(param_1 + 0x318) + 1;
            *(int *)(param_1 + 0x318) = iVar15;
            if (iVar15 < iVar28) {
              puVar18 = puVar18 + 6;
            }
            else {
              *(undefined4 *)(param_1 + 0x318) = 0;
              puVar18 = (undefined4 *)(*(longlong *)(param_1 + 0x2e8) + 0x14);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar24);
        }
        iVar28 = *(int *)(param_1 + 0x300) + uVar24;
        *(int *)(param_1 + 0x300) = iVar28;
        if (*(int *)(param_1 + 0x2fc) <= iVar28) {
          puVar30 = *(undefined4 **)(param_1 + 0x2e8);
          iVar28 = 0;
          *(undefined4 *)(param_1 + 0x300) = 0;
        }
        param_4 = local_108 - uVar24;
        local_108 = param_4;
      }
    }
    else if (param_5 == 8) {
      local_100 = (undefined4 *)((longlong)(iVar28 * 8) * 4 + lVar12);
      puVar29 = (undefined4 *)((longlong)(*(int *)(param_1 + 0x304) << 3) * 4 + lVar12);
      puVar13 = (undefined4 *)(lVar12 + 4 + (longlong)(*(int *)(param_1 + 0x308) << 3) * 4);
      puVar17 = (undefined4 *)(lVar12 + 8 + (longlong)(*(int *)(param_1 + 0x30c) << 3) * 4);
      puVar22 = (undefined4 *)(lVar12 + 0xc + (longlong)(*(int *)(param_1 + 0x310) << 3) * 4);
      puVar26 = (undefined4 *)(lVar12 + 0x10 + (longlong)(*(int *)(param_1 + 0x314) << 3) * 4);
      puVar18 = (undefined4 *)(lVar12 + 0x14 + (longlong)(*(int *)(param_1 + 0x318) << 3) * 4);
      puVar31 = (undefined4 *)(lVar12 + 0x18 + (longlong)(*(int *)(param_1 + 0x31c) << 3) * 4);
      puVar30 = (undefined4 *)(lVar12 + 0x1c + (longlong)(*(int *)(param_1 + 800) << 3) * 4);
      for (; local_108 != 0; local_108 = local_108 - uVar24) {
        iVar15 = *(int *)(param_1 + 0x2fc);
        uVar24 = iVar15 - iVar28;
        if ((int)(local_108 + iVar28) <= iVar15) {
          uVar24 = local_108;
        }
        uVar10 = 0;
        if (uVar24 != 0) {
          do {
            uVar6 = *param_2;
            auVar3 = *(undefined1 (*) [16])(param_2 + 1);
            uVar4 = param_2[5];
            uVar5 = param_2[6];
            uVar2 = param_2[7];
            param_2 = param_2 + 8;
            *local_100 = uVar6;
            local_100[5] = uVar4;
            local_100[6] = uVar5;
            local_100[7] = uVar2;
            *(undefined1 (*) [16])(local_100 + 1) = auVar3;
            local_100 = local_100 + 8;
            *param_3 = *puVar29;
            param_3[1] = *puVar13;
            param_3[2] = *puVar17;
            param_3[3] = *puVar22;
            param_3[4] = *puVar26;
            param_3[5] = *puVar18;
            param_3[6] = *puVar31;
            param_3[7] = *puVar30;
            param_3 = param_3 + 8;
            iVar15 = *(int *)(param_1 + 0x304) + 1;
            *(int *)(param_1 + 0x304) = iVar15;
            iVar28 = *(int *)(param_1 + 0x2fc);
            if (iVar15 < iVar28) {
              puVar29 = puVar29 + 8;
            }
            else {
              *(undefined4 *)(param_1 + 0x304) = 0;
              puVar29 = *(undefined4 **)(param_1 + 0x2e8);
            }
            iVar15 = *(int *)(param_1 + 0x308) + 1;
            *(int *)(param_1 + 0x308) = iVar15;
            if (iVar15 < iVar28) {
              puVar13 = puVar13 + 8;
            }
            else {
              *(undefined4 *)(param_1 + 0x308) = 0;
              puVar13 = (undefined4 *)(*(longlong *)(param_1 + 0x2e8) + 4);
            }
            iVar15 = *(int *)(param_1 + 0x30c) + 1;
            *(int *)(param_1 + 0x30c) = iVar15;
            if (iVar15 < iVar28) {
              puVar17 = puVar17 + 8;
            }
            else {
              *(undefined4 *)(param_1 + 0x30c) = 0;
              puVar17 = (undefined4 *)(*(longlong *)(param_1 + 0x2e8) + 8);
            }
            iVar15 = *(int *)(param_1 + 0x310) + 1;
            *(int *)(param_1 + 0x310) = iVar15;
            if (iVar15 < iVar28) {
              puVar22 = puVar22 + 8;
            }
            else {
              *(undefined4 *)(param_1 + 0x310) = 0;
              puVar22 = (undefined4 *)(*(longlong *)(param_1 + 0x2e8) + 0xc);
            }
            iVar15 = *(int *)(param_1 + 0x314) + 1;
            *(int *)(param_1 + 0x314) = iVar15;
            if (iVar15 < iVar28) {
              puVar26 = puVar26 + 8;
            }
            else {
              *(undefined4 *)(param_1 + 0x314) = 0;
              puVar26 = (undefined4 *)(*(longlong *)(param_1 + 0x2e8) + 0x10);
            }
            iVar15 = *(int *)(param_1 + 0x318) + 1;
            *(int *)(param_1 + 0x318) = iVar15;
            if (iVar15 < iVar28) {
              puVar18 = puVar18 + 8;
            }
            else {
              *(undefined4 *)(param_1 + 0x318) = 0;
              puVar18 = (undefined4 *)(*(longlong *)(param_1 + 0x2e8) + 0x14);
            }
            iVar28 = *(int *)(param_1 + 0x31c) + 1;
            *(int *)(param_1 + 0x31c) = iVar28;
            iVar15 = *(int *)(param_1 + 0x2fc);
            if (iVar28 < iVar15) {
              puVar31 = puVar31 + 8;
            }
            else {
              *(undefined4 *)(param_1 + 0x31c) = 0;
              puVar31 = (undefined4 *)(*(longlong *)(param_1 + 0x2e8) + 0x18);
            }
            iVar28 = *(int *)(param_1 + 800) + 1;
            *(int *)(param_1 + 800) = iVar28;
            if (iVar28 < iVar15) {
              puVar30 = puVar30 + 8;
            }
            else {
              *(undefined4 *)(param_1 + 800) = 0;
              puVar30 = (undefined4 *)(*(longlong *)(param_1 + 0x2e8) + 0x1c);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar24);
        }
        iVar28 = uVar24 + *(int *)(param_1 + 0x300);
        *(int *)(param_1 + 0x300) = iVar28;
        if (iVar15 <= iVar28) {
          local_100 = *(undefined4 **)(param_1 + 0x2e8);
          iVar28 = 0;
          *(undefined4 *)(param_1 + 0x300) = 0;
        }
      }
    }
    else {
      lVar27 = (longlong)(int)(iVar28 * param_5) * 4 + lVar12;
      if (0 < (int)param_5) {
        lVar19 = 0;
        piVar20 = (int *)(param_1 + 0x304);
        plVar23 = local_f8;
        uVar21 = uVar25;
        do {
          iVar28 = *piVar20;
          piVar20 = piVar20 + 1;
          lVar14 = (int)(param_5 * iVar28) + lVar19;
          lVar19 = lVar19 + 1;
          *plVar23 = lVar14 * 4 + lVar12;
          uVar21 = uVar21 - 1;
          plVar23 = plVar23 + 1;
        } while (uVar21 != 0);
      }
      while (param_4 != 0) {
        uVar24 = *(int *)(param_1 + 0x2fc) - *(int *)(param_1 + 0x300);
        if ((int)(*(int *)(param_1 + 0x300) + param_4) <= *(int *)(param_1 + 0x2fc)) {
          uVar24 = local_108;
        }
        uVar10 = 0;
        if (uVar24 != 0) {
          lVar12 = (longlong)(int)uVar25;
          do {
            lVar19 = 0;
            if (3 < lVar12) {
              lVar14 = (longlong)param_2 - lVar27;
              puVar13 = (undefined4 *)(lVar27 + 4);
              do {
                puVar13[-1] = *(undefined4 *)((longlong)puVar13 + lVar14 + -4);
                puVar17 = puVar13 + 4;
                *(undefined4 *)((longlong)param_3 + (-0x14 - lVar27) + (longlong)puVar17) =
                     *(undefined4 *)local_f8[lVar19];
                *puVar13 = *(undefined4 *)((longlong)puVar13 + lVar14);
                *(undefined4 *)((longlong)param_3 + (-0x10 - lVar27) + (longlong)puVar17) =
                     *(undefined4 *)local_f8[lVar19 + 1];
                puVar13[1] = *(undefined4 *)((longlong)puVar13 + lVar14 + 4);
                *(undefined4 *)((longlong)param_3 + (-0xc - lVar27) + (longlong)puVar17) =
                     *(undefined4 *)local_f8[lVar19 + 2];
                puVar13[2] = *(undefined4 *)((longlong)puVar13 + lVar14 + 8);
                lVar7 = lVar19 + 3;
                lVar19 = lVar19 + 4;
                *(undefined4 *)((longlong)param_3 + (-8 - lVar27) + (longlong)puVar17) =
                     *(undefined4 *)local_f8[lVar7];
                puVar13 = puVar17;
              } while (lVar19 < lVar12 + -3);
              uVar25 = (ulonglong)local_104;
            }
            if (lVar19 < lVar12) {
              puVar13 = (undefined4 *)(lVar27 + lVar19 * 4);
              do {
                *puVar13 = *(undefined4 *)(((longlong)param_2 - lVar27) + (longlong)puVar13);
                puVar13 = puVar13 + 1;
                plVar23 = local_f8 + lVar19;
                lVar19 = lVar19 + 1;
                *(undefined4 *)((longlong)param_3 + (-4 - lVar27) + (longlong)puVar13) =
                     *(undefined4 *)*plVar23;
              } while (lVar19 < lVar12);
            }
            param_2 = param_2 + lVar12;
            param_3 = param_3 + lVar12;
            lVar27 = lVar27 + lVar12 * 4;
            if (0 < (int)uVar25) {
              plVar23 = local_f8;
              lVar19 = 0;
              piVar20 = (int *)(param_1 + 0x304);
              uVar21 = uVar25;
              do {
                *piVar20 = *piVar20 + 1;
                if (*piVar20 < *(int *)(param_1 + 0x2fc)) {
                  *plVar23 = *plVar23 + lVar12 * 4;
                }
                else {
                  *piVar20 = 0;
                  *plVar23 = *(longlong *)(param_1 + 0x2e8) + lVar19;
                }
                lVar19 = lVar19 + 4;
                piVar20 = piVar20 + 1;
                plVar23 = plVar23 + 1;
                uVar21 = uVar21 - 1;
              } while (uVar21 != 0);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar24);
        }
        *(int *)(param_1 + 0x300) = *(int *)(param_1 + 0x300) + uVar24;
        if (*(int *)(param_1 + 0x2fc) <= *(int *)(param_1 + 0x300)) {
          lVar27 = *(longlong *)(param_1 + 0x2e8);
          *(undefined4 *)(param_1 + 0x300) = 0;
        }
        param_4 = local_108 - uVar24;
        local_108 = param_4;
      }
    }
  }
  return 0;
}




/* FUN_1808534e0 @ 0x1808534e0 */

undefined8 FUN_1808534e0(longlong param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  *(undefined4 *)(param_1 + 0x300) = 0;
  if (*(int *)(param_1 + 0x2a8) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2fc) - *(int *)(param_1 + 0x2a8);
  }
  *(int *)(param_1 + 0x304) = iVar2;
  if (*(int *)(param_1 + 0x2ac) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2fc) - *(int *)(param_1 + 0x2ac);
  }
  *(int *)(param_1 + 0x308) = iVar2;
  if (*(int *)(param_1 + 0x2b0) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2fc) - *(int *)(param_1 + 0x2b0);
  }
  *(int *)(param_1 + 0x30c) = iVar2;
  if (*(int *)(param_1 + 0x2b4) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2fc) - *(int *)(param_1 + 0x2b4);
  }
  *(int *)(param_1 + 0x310) = iVar2;
  if (*(int *)(param_1 + 0x2b8) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2fc) - *(int *)(param_1 + 0x2b8);
  }
  *(int *)(param_1 + 0x314) = iVar2;
  if (*(int *)(param_1 + 700) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2fc) - *(int *)(param_1 + 700);
  }
  *(int *)(param_1 + 0x318) = iVar2;
  if (*(int *)(param_1 + 0x2c0) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2fc) - *(int *)(param_1 + 0x2c0);
  }
  *(int *)(param_1 + 0x31c) = iVar2;
  if (*(int *)(param_1 + 0x2c4) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2fc) - *(int *)(param_1 + 0x2c4);
  }
  *(int *)(param_1 + 800) = iVar2;
  if (*(int *)(param_1 + 0x2c8) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2fc) - *(int *)(param_1 + 0x2c8);
  }
  *(int *)(param_1 + 0x324) = iVar2;
  if (*(int *)(param_1 + 0x2cc) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2fc) - *(int *)(param_1 + 0x2cc);
  }
  *(int *)(param_1 + 0x328) = iVar2;
  if (*(int *)(param_1 + 0x2d0) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2fc) - *(int *)(param_1 + 0x2d0);
  }
  *(int *)(param_1 + 0x32c) = iVar2;
  if (*(int *)(param_1 + 0x2d4) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2fc) - *(int *)(param_1 + 0x2d4);
  }
  *(int *)(param_1 + 0x330) = iVar2;
  if (*(int *)(param_1 + 0x2d8) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2fc) - *(int *)(param_1 + 0x2d8);
  }
  *(int *)(param_1 + 0x334) = iVar2;
  if (*(int *)(param_1 + 0x2dc) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2fc) - *(int *)(param_1 + 0x2dc);
  }
  *(int *)(param_1 + 0x338) = iVar2;
  if (*(int *)(param_1 + 0x2e0) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2fc) - *(int *)(param_1 + 0x2e0);
  }
  *(int *)(param_1 + 0x33c) = iVar2;
  if (*(int *)(param_1 + 0x2e4) != 0) {
    iVar1 = *(int *)(param_1 + 0x2fc) - *(int *)(param_1 + 0x2e4);
  }
  *(int *)(param_1 + 0x340) = iVar1;
  if (*(void **)(param_1 + 0x2e8) != (void *)0x0) {
    memset(*(void **)(param_1 + 0x2e8),0,(ulonglong)*(uint *)(param_1 + 0x2f8));
  }
  return 0;
}




/* FUN_180853700 @ 0x180853700 */

undefined8 FUN_180853700(longlong *param_1)

{
  longlong lVar1;
  int *piVar2;
  float fVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  float *pfVar7;
  longlong lVar8;
  float fVar9;
  
  fVar3 = DAT_180a3c430;
  lVar1 = *param_1;
  iVar6 = 0;
  pfVar7 = (float *)(lVar1 + 0x4d4);
  do {
    fVar9 = cosf((float)iVar6 * fVar3);
    iVar6 = iVar6 + 1;
    *pfVar7 = fVar9;
    pfVar7 = pfVar7 + 1;
  } while (iVar6 < 0x2000);
  lVar4 = *(longlong *)(lVar1 + 0xe8);
  iVar6 = 0;
  if (0 < *(int *)(lVar4 + 0x60)) {
    lVar8 = 0;
    do {
      piVar2 = *(int **)(lVar8 + *(longlong *)(lVar4 + 0x68));
      if ((*piVar2 == 1) && (uVar5 = FUN_18083c6f0(lVar1,iVar6,piVar2[0xe]), (int)uVar5 != 0)) {
        return uVar5;
      }
      lVar4 = *(longlong *)(lVar1 + 0xe8);
      iVar6 = iVar6 + 1;
      lVar8 = lVar8 + 8;
    } while (iVar6 < *(int *)(lVar4 + 0x60));
  }
  return 0;
}




/* dsp_fft_release @ 0x1808537b0 */

undefined8 dsp_fft_release(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  
  lVar1 = *param_1;
  if (*(longlong *)(lVar1 + 0x330) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(lVar1 + 0x330),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_fft.cpp",0x222,1);
    *(undefined8 *)(lVar1 + 0x330) = 0;
  }
  *(undefined8 *)(lVar1 + 0x440) = 0;
  if (*(longlong *)(lVar1 + 0x228) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(lVar1 + 0x228),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_fft.cpp",0x225,1);
    *(undefined8 *)(lVar1 + 0x228) = 0;
  }
  *(undefined8 *)(lVar1 + 0x220) = 0;
  lVar3 = 0x20;
  plVar2 = (longlong *)(lVar1 + 0x230);
  do {
    if (*plVar2 != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*plVar2,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_fft.cpp",0x22a,1);
      *plVar2 = 0;
    }
    plVar2[0x22] = 0;
    plVar2 = plVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  return 0;
}




/* FUN_180853930 @ 0x180853930 */

undefined8 FUN_180853930(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  if (param_2 == 0) {
    *param_3 = *(undefined4 *)(lVar2 + 0x84d4);
    if (param_4 == 0) {
      return 0;
    }
    uVar1 = *(undefined4 *)(lVar2 + 0x84d4);
  }
  else {
    if (param_2 != 1) {
      return 0x1f;
    }
    *param_3 = *(undefined4 *)(lVar2 + 0x84d8);
    if (param_4 == 0) {
      return 0;
    }
    uVar1 = *(undefined4 *)(lVar2 + 0x84d8);
  }
  FUN_1808456e0(param_4,0x20,&DAT_180adebe8,uVar1);
  return 0;
}




/* dsp_fft_param_format_spectrum @ 0x1808539a0 */

undefined8
dsp_fft_param_format_spectrum(longlong *param_1,int param_2,longlong *param_3,undefined4 *param_4,longlong param_5)

{
  if (param_2 != 2) {
    return 0x1f;
  }
  *param_3 = *param_1 + 0x338;
  *param_4 = 0x108;
  if (param_5 != 0) {
    FUN_1808456e0(param_5,0x20,"spectrum data");
  }
  return 0;
}




/* dsp_fft_param_format @ 0x1808539f0 */

undefined8 dsp_fft_param_format(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  
  if (param_2 != 3) {
    return 0x1f;
  }
  lVar1 = *param_1;
  *param_3 = *(undefined4 *)(lVar1 + 0x454);
  if (param_4 != 0) {
    FUN_1808456e0(param_4,0x20,"%.02f",(double)*(float *)(lVar1 + 0x454));
  }
  return 0;
}




/* dsp_fft_param_desc @ 0x180853e70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_fft_param_desc(void)

{
  _DAT_180d19020 = 1;
  _DAT_180d19074 = 0;
  _DAT_180d1907c = 0;
  _DAT_180d19024 = 0;
  uRam0000000180d1902c = 0;
  _DAT_180d19034 = 0;
  uRam0000000180d1903c = 0;
  _DAT_180d19044 = 0;
  _DAT_180d19048 = 0;
  uRam0000000180d1904c = 0;
  _DAT_180d19050 = 0;
  _DAT_180d19054 = 0;
  uRam0000000180d19058 = 0;
  uRam0000000180d1905c = 0;
  _DAT_180d19060 = 0;
  _DAT_180d19064 = 0;
  uRam0000000180d19068 = 0;
  uRam0000000180d1906c = 0;
  FUN_1808457a0(&DAT_180d19024,&DAT_180aee2a0,0x10);
  FUN_1808457a0(&DAT_180d19034,&DAT_180a6d643,0x10);
  _DAT_180d19048 = 0x80a3cb40;
  uRam0000000180d1904c = 1;
  _DAT_180d19050 = (undefined4)_DAT_180a3ccd0;
  _DAT_180d19054 = (undefined4)((ulonglong)_DAT_180a3ccd0 >> 0x20);
  uRam0000000180d19058 = (undefined4)_UNK_180a3ccd8;
  uRam0000000180d1905c = (undefined4)((ulonglong)_UNK_180a3ccd8 >> 0x20);
  _DAT_180d190d4 = 0;
  _DAT_180d190dc = 0;
  _DAT_180d19060 = 0;
  _DAT_180d19064 = 0;
  _DAT_180d19084 = 0;
  uRam0000000180d1908c = 0;
  _DAT_180d19080 = 1;
  _DAT_180d19094 = 0;
  uRam0000000180d1909c = 0;
  _DAT_180d190a4 = 0;
  _DAT_180d190a8 = 0;
  uRam0000000180d190ac = 0;
  _DAT_180d190b0 = 0;
  _DAT_180d190b4 = 0;
  uRam0000000180d190b8 = 0;
  uRam0000000180d190bc = 0;
  _DAT_180d190c0 = 0;
  _DAT_180d190c4 = 0;
  uRam0000000180d190c8 = 0;
  uRam0000000180d190cc = 0;
  FUN_1808457a0(&DAT_180d19084,&DAT_180a306f8,0x10);
  FUN_1808457a0(&DAT_180d19094,&DAT_180a6d643,0x10);
  _DAT_180d190a8 = 0x80a3cb90;
  uRam0000000180d190ac = 1;
  _DAT_180d190b0 = (undefined4)_DAT_180a3ccc0;
  _DAT_180d190b4 = (undefined4)((ulonglong)_DAT_180a3ccc0 >> 0x20);
  uRam0000000180d190b8 = (undefined4)_UNK_180a3ccc8;
  uRam0000000180d190bc = (undefined4)((ulonglong)_UNK_180a3ccc8 >> 0x20);
  _DAT_180d19134 = 0;
  _DAT_180d1913c = 0;
  _DAT_180d190c0 = 0;
  _DAT_180d190c4 = 0;
  _DAT_180d190e4 = 0;
  uRam0000000180d190ec = 0;
  _DAT_180d190e0 = 3;
  _DAT_180d190f4 = 0;
  uRam0000000180d190fc = 0;
  _DAT_180d19104 = 0;
  _DAT_180d19108 = 0;
  uRam0000000180d1910c = 0;
  _DAT_180d19110 = 0;
  _DAT_180d19114 = 0;
  uRam0000000180d1911c = 0;
  _DAT_180d19124 = 0;
  uRam0000000180d1912c = 0;
  FUN_1808457a0(&DAT_180d190e4,"Spectrum Data",0x10);
  FUN_1808457a0(&DAT_180d190f4,&DAT_180a6d643,0x10);
  _DAT_180d19110 = 0xfffffffc;
  _DAT_180d19108 = 0x80a3cc10;
  uRam0000000180d1910c = 1;
  _DAT_180d19194 = 0;
  _DAT_180d1919c = 0;
  _DAT_180d19140 = 0;
  _DAT_180d19144 = 0;
  uRam0000000180d1914c = 0;
  _DAT_180d19154 = 0;
  uRam0000000180d1915c = 0;
  _DAT_180d19164 = 0;
  _DAT_180d19168 = 0;
  uRam0000000180d1916c = 0;
  _DAT_180d19170 = 0;
  _DAT_180d19174 = 0;
  uRam0000000180d1917c = 0;
  _DAT_180d19184 = 0;
  uRam0000000180d1918c = 0;
  FUN_1808457a0(&DAT_180d19144,"Dominant Freq",0x10);
  FUN_1808457a0(&DAT_180d19154,&DAT_180a6d643,0x10);
  _DAT_180d19170 = 0;
  _DAT_180d19168 = 0x80a3cc30;
  uRam0000000180d1916c = 1;
  _DAT_180d191a0 = &DAT_180cebf00;
  _DAT_180d19174 = 0x4000000040a00000;
  uRam0000000180d1917c = CONCAT44(1,(undefined4)uRam0000000180d1917c);
  _DAT_180d191b8 = 0x1d;
  _DAT_180d191b0 = 0x84e0;
  return &DAT_180d191a0;
}




/* FUN_180854110 @ 0x180854110 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_180854110(longlong param_1,longlong param_2,uint param_3,uint param_4,float *param_5,
             uint param_6,int param_7,int param_8,float *param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  uint uVar18;
  longlong lVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar25;
  float fVar26;
  undefined1 in_XMM5 [16];
  undefined1 auVar24 [16];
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
  int local_b8;
  
  fVar23 = DAT_180b26e1c;
  local_b8 = 0;
  uVar9 = param_6;
  if ((int)param_6 < 2) {
    pfVar16 = *(float **)(param_1 + 0x220);
    local_b8 = 0;
    iVar17 = 0;
    if (param_6 != 0) goto LAB_1808541f2;
  }
  else {
    do {
      uVar9 = uVar9 >> 1;
      local_b8 = local_b8 + 1;
    } while (1 < uVar9);
    pfVar16 = *(float **)(param_1 + 0x220);
LAB_1808541f2:
    fVar33 = DAT_180b26e1c / (float)(int)param_6;
    fVar32 = 0.0;
    uVar9 = param_6;
    do {
      uVar18 = param_4 - param_3;
      if (uVar9 + param_3 <= param_4) {
        uVar18 = uVar9;
      }
      iVar17 = 0;
      if (0 < (int)uVar18) {
        do {
          fVar21 = (float)(*(code *)(&PTR_FUN_180cebfd8)[param_7])(param_1,fVar32);
          uVar10 = iVar17 + param_3;
          iVar17 = iVar17 + 1;
          fVar32 = fVar32 + fVar33;
          fVar22 = *(float *)(param_2 + (ulonglong)uVar10 * 4);
          pfVar16[1] = 1e-08;
          *pfVar16 = fVar21 * fVar22 * fVar33;
          pfVar16 = pfVar16 + 2;
        } while (iVar17 < (int)uVar18);
      }
      uVar10 = uVar18 + param_3;
      uVar9 = uVar9 - uVar18;
      param_3 = 0;
      if (uVar10 < param_4) {
        param_3 = uVar10;
      }
      iVar17 = local_b8;
    } while (uVar9 != 0);
  }
  fVar33 = 0.0;
  FUN_1808546b0(param_1,iVar17);
  fVar32 = DAT_180b270b0;
  uVar18 = 0;
  iVar11 = (int)param_6 / 2;
  uVar9 = iVar11 - 1;
  pfVar16 = param_5;
  if (0 < (int)uVar9) {
    do {
      uVar14 = 0;
      uVar10 = uVar18;
      for (iVar15 = iVar17; iVar15 != 0; iVar15 = iVar15 + -1) {
        uVar12 = uVar10 & 1;
        uVar10 = uVar10 >> 1;
        uVar14 = uVar14 * 2 | uVar12;
      }
      uVar18 = uVar18 + 1;
      fVar22 = *(float *)(*(longlong *)(param_1 + 0x220) + 4 + (longlong)(int)uVar14 * 8);
      fVar21 = *(float *)(*(longlong *)(param_1 + 0x220) + (longlong)(int)uVar14 * 8);
      fVar22 = SQRT(fVar21 * fVar21 + fVar22 * fVar22) * fVar32;
      if (fVar23 <= fVar22) {
        fVar22 = fVar23;
      }
      *pfVar16 = fVar22;
      pfVar16 = pfVar16 + 1;
    } while ((int)uVar18 < (int)uVar9);
  }
  if (param_9 == (float *)0x0) {
    return 0;
  }
  iVar17 = 0;
  fVar23 = 0.0;
  if ((int)uVar9 < 1) goto LAB_180854674;
  if (7 < uVar9) {
    uVar18 = uVar9 & 0x80000007;
    if ((int)uVar18 < 0) {
      uVar18 = (uVar18 - 1 | 0xfffffff8) + 1;
    }
    fVar32 = 0.0;
    fVar33 = 0.0;
    fVar22 = 0.0;
    fVar21 = 0.0;
    auVar24._4_4_ = (float)(int)uVar9;
    auVar24._0_4_ = (float)(int)uVar9;
    auVar24._8_4_ = (float)(int)uVar9;
    auVar24._12_4_ = (float)(int)uVar9;
    auVar24 = rcpps(in_XMM5,auVar24);
    fVar38 = 0.0;
    fVar39 = 0.0;
    fVar40 = 0.0;
    fVar41 = 0.0;
    fVar23 = auVar24._0_4_;
    fVar25 = auVar24._4_4_;
    fVar26 = auVar24._8_4_;
    fVar27 = auVar24._12_4_;
    fVar34 = 0.0;
    fVar35 = 0.0;
    fVar36 = 0.0;
    fVar37 = 0.0;
    fVar28 = 0.0;
    fVar29 = 0.0;
    fVar30 = 0.0;
    fVar31 = 0.0;
    fVar23 = (fVar23 + fVar23) - fVar23 * fVar23 * (float)(int)uVar9;
    fVar25 = (fVar25 + fVar25) - fVar25 * fVar25 * (float)(int)uVar9;
    fVar26 = (fVar26 + fVar26) - fVar26 * fVar26 * (float)(int)uVar9;
    fVar27 = (fVar27 + fVar27) - fVar27 * fVar27 * (float)(int)uVar9;
    pfVar16 = param_5;
    iVar15 = iVar17;
    do {
      fVar1 = *pfVar16;
      fVar2 = pfVar16[1];
      fVar3 = pfVar16[2];
      fVar4 = pfVar16[3];
      iVar13 = iVar15 + 4;
      iVar17 = iVar15 + 8;
      uVar10 = -(uint)(_DAT_180a3cce0 < fVar1);
      uVar14 = -(uint)(_UNK_180a3cce4 < fVar2);
      uVar12 = -(uint)(_UNK_180a3cce8 < fVar3);
      uVar20 = -(uint)(_UNK_180a3ccec < fVar4);
      fVar5 = pfVar16[4];
      fVar6 = pfVar16[5];
      fVar7 = pfVar16[6];
      fVar8 = pfVar16[7];
      pfVar16 = pfVar16 + 8;
      fVar28 = fVar28 + (float)(uVar10 & (uint)fVar1);
      fVar29 = fVar29 + (float)(uVar14 & (uint)fVar2);
      fVar30 = fVar30 + (float)(uVar12 & (uint)fVar3);
      fVar31 = fVar31 + (float)(uVar20 & (uint)fVar4);
      fVar32 = (float)((uint)((float)(iVar15 + _DAT_180b27a00) * (float)param_8 * _DAT_180b27fa0 *
                              fVar23 * fVar1 + fVar32) & uVar10 | ~uVar10 & (uint)fVar32);
      fVar33 = (float)((uint)((float)(iVar15 + _UNK_180b27a04) * (float)param_8 * _UNK_180b27fa4 *
                              fVar25 * fVar2 + fVar33) & uVar14 | ~uVar14 & (uint)fVar33);
      fVar22 = (float)((uint)((float)(iVar15 + _UNK_180b27a08) * (float)param_8 * _UNK_180b27fa8 *
                              fVar26 * fVar3 + fVar22) & uVar12 | ~uVar12 & (uint)fVar22);
      fVar21 = (float)((uint)((float)(iVar15 + _UNK_180b27a0c) * (float)param_8 * _UNK_180b27fac *
                              fVar27 * fVar4 + fVar21) & uVar20 | ~uVar20 & (uint)fVar21);
      uVar10 = -(uint)(_DAT_180a3cce0 < fVar5);
      uVar14 = -(uint)(_UNK_180a3cce4 < fVar6);
      uVar12 = -(uint)(_UNK_180a3cce8 < fVar7);
      uVar20 = -(uint)(_UNK_180a3ccec < fVar8);
      fVar34 = fVar34 + (float)(uVar10 & (uint)fVar5);
      fVar35 = fVar35 + (float)(uVar14 & (uint)fVar6);
      fVar36 = fVar36 + (float)(uVar12 & (uint)fVar7);
      fVar37 = fVar37 + (float)(uVar20 & (uint)fVar8);
      fVar38 = (float)((uint)((float)(iVar13 + _DAT_180b27a00) * (float)param_8 * _DAT_180b27fa0 *
                              fVar23 * fVar5 + fVar38) & uVar10 | ~uVar10 & (uint)fVar38);
      fVar39 = (float)((uint)((float)(iVar13 + _UNK_180b27a04) * (float)param_8 * _UNK_180b27fa4 *
                              fVar25 * fVar6 + fVar39) & uVar14 | ~uVar14 & (uint)fVar39);
      fVar40 = (float)((uint)((float)(iVar13 + _UNK_180b27a08) * (float)param_8 * _UNK_180b27fa8 *
                              fVar26 * fVar7 + fVar40) & uVar12 | ~uVar12 & (uint)fVar40);
      fVar41 = (float)((uint)((float)(iVar13 + _UNK_180b27a0c) * (float)param_8 * _UNK_180b27fac *
                              fVar27 * fVar8 + fVar41) & uVar20 | ~uVar20 & (uint)fVar41);
      iVar15 = iVar17;
    } while (iVar17 < (int)(uVar9 - uVar18));
    fVar23 = fVar30 + fVar36 + fVar28 + fVar34 + fVar31 + fVar37 + fVar29 + fVar35;
    fVar33 = fVar22 + fVar40 + fVar32 + fVar38 + fVar21 + fVar41 + fVar33 + fVar39;
  }
  if (iVar17 < (int)uVar9) {
    lVar19 = (longlong)iVar17;
    if (3 < (int)(uVar9 - iVar17)) {
      iVar15 = iVar17 + 2;
      pfVar16 = param_5 + lVar19 + 2;
      lVar19 = lVar19 + (ulonglong)((((iVar11 + -4) - iVar17) - 1U >> 2) + 1) * 4;
      do {
        fVar32 = pfVar16[-2];
        fVar22 = (float)param_8 * DAT_180b26c6c;
        if (DAT_180b26854 < fVar32) {
          fVar23 = fVar23 + fVar32;
          fVar33 = fVar33 + (((float)iVar17 * fVar22) / (float)(int)uVar9) * fVar32;
        }
        fVar32 = pfVar16[-1];
        if (DAT_180b26854 < fVar32) {
          fVar23 = fVar23 + fVar32;
          fVar33 = fVar33 + (((float)(iVar15 + -1) * fVar22) / (float)(int)uVar9) * fVar32;
        }
        fVar32 = *pfVar16;
        if (DAT_180b26854 < fVar32) {
          fVar23 = fVar23 + fVar32;
          fVar33 = fVar33 + (((float)iVar15 * fVar22) / (float)(int)uVar9) * fVar32;
        }
        fVar32 = pfVar16[1];
        if (DAT_180b26854 < fVar32) {
          fVar23 = fVar23 + fVar32;
          fVar33 = fVar33 + (((float)(iVar15 + 1) * fVar22) / (float)(int)uVar9) * fVar32;
        }
        pfVar16 = pfVar16 + 4;
        iVar17 = iVar17 + 4;
        iVar15 = iVar15 + 4;
      } while (iVar17 < iVar11 + -4);
      if ((int)uVar9 <= iVar17) goto LAB_18085465b;
    }
    param_5 = param_5 + lVar19;
    do {
      fVar32 = *param_5;
      if (DAT_180b26854 < fVar32) {
        fVar23 = fVar23 + fVar32;
        fVar33 = fVar33 + ((float)param_8 / (float)(iVar11 + -1)) *
                          (float)iVar17 * fVar32 * DAT_180b26c6c;
      }
      param_5 = param_5 + 1;
      iVar17 = iVar17 + 1;
    } while (iVar17 < (int)uVar9);
  }
LAB_18085465b:
  if (DAT_180b268a0 < fVar23) {
    *param_9 = fVar33 / fVar23;
    return 0;
  }
LAB_180854674:
  *param_9 = 0.0;
  return 0;
}




/* FUN_1808546b0 @ 0x1808546b0 */

undefined8 FUN_1808546b0(longlong param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  int iVar16;
  longlong lVar17;
  longlong lVar18;
  ulonglong uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined4 local_res10;
  
  uVar7 = DAT_180b28980;
  fVar6 = DAT_180b26b00;
  fVar5 = DAT_180a320ec;
  uVar11 = (ulonglong)param_2;
  local_res10 = 1;
  iVar8 = 1 << ((byte)param_2 & 0x1f);
  uVar9 = iVar8 / 2;
  fVar24 = DAT_180b26e1c / (float)iVar8;
  if (0 < (int)param_2) {
    do {
      iVar8 = 0;
      if (0 < (int)local_res10) {
        uVar19 = (ulonglong)local_res10;
        do {
          uVar10 = (longlong)iVar8 / (longlong)(int)uVar9 & 0xffffffff;
          uVar13 = 0;
          uVar14 = param_2;
          do {
            uVar12 = (uint)uVar10;
            uVar10 = uVar10 >> 1;
            uVar13 = uVar13 * 2 | uVar12 & 1;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
          fVar20 = (float)(int)uVar13 * fVar24;
          uVar14 = (uint)(fVar20 * fVar5);
          if ((int)uVar14 < 0) {
            uVar14 = -uVar14;
          }
          uVar14 = uVar14 & 0x7fff;
          uVar10 = (ulonglong)uVar14;
          uVar13 = uVar14 >> 0xd;
          if (uVar14 >> 0xd == 0) {
            fVar23 = *(float *)(param_1 + 0x4d4 + uVar10 * 4);
          }
          else if (uVar13 == 1) {
            fVar23 = (float)(*(uint *)(param_1 + (0x4134 - (ulonglong)uVar14) * 4) ^ uVar7);
          }
          else if (uVar13 == 2) {
            fVar23 = (float)(*(uint *)(param_1 + -0xfb2c + uVar10 * 4) ^ uVar7);
          }
          else if (uVar13 == 3) {
            fVar23 = *(float *)(param_1 + (0x8134 - uVar10) * 4);
          }
          else {
            fVar23 = 0.0;
          }
          uVar14 = (uint)((fVar20 - fVar6) * fVar5);
          if ((int)uVar14 < 0) {
            uVar14 = -uVar14;
          }
          uVar14 = uVar14 & 0x7fff;
          uVar10 = (ulonglong)uVar14;
          uVar13 = uVar14 >> 0xd;
          if (uVar14 >> 0xd == 0) {
            uVar14 = *(uint *)(param_1 + 0x4d4 + uVar10 * 4);
          }
          else if (uVar13 == 1) {
            uVar14 = *(uint *)(param_1 + (0x4134 - (ulonglong)uVar14) * 4) ^ uVar7;
          }
          else if (uVar13 == 2) {
            uVar14 = *(uint *)(param_1 + -0xfb2c + uVar10 * 4) ^ uVar7;
          }
          else if (uVar13 == 3) {
            uVar14 = *(uint *)(param_1 + (0x8134 - uVar10) * 4);
          }
          else {
            uVar14 = 0;
          }
          lVar15 = (longlong)iVar8;
          lVar17 = (longlong)(int)(iVar8 + uVar9);
          fVar20 = (float)(uVar14 ^ uVar7);
          if (lVar15 < lVar17) {
            iVar16 = iVar8;
            if (3 < lVar17 - lVar15) {
              uVar14 = iVar8 + uVar9 + 2;
              lVar18 = lVar15 * 8;
              iVar16 = iVar8 + ((int)(((lVar17 + -3) - lVar15) - 1U >> 2) + 1) * 4;
              do {
                uVar10 = (ulonglong)uVar14;
                lVar4 = *(longlong *)(param_1 + 0x220);
                uVar13 = uVar14 - 2;
                fVar22 = *(float *)(lVar4 + 4 + (ulonglong)uVar13 * 8);
                fVar1 = *(float *)(lVar4 + (ulonglong)uVar13 * 8);
                fVar2 = *(float *)(lVar4 + lVar18);
                fVar3 = *(float *)(lVar4 + 4 + lVar15 * 8);
                fVar21 = fVar1 * fVar23 - fVar22 * fVar20;
                fVar22 = fVar22 * fVar23 + fVar1 * fVar20;
                *(float *)(lVar4 + lVar15 * 8) = fVar21 + fVar2;
                *(float *)(*(longlong *)(param_1 + 0x220) + 4 + lVar15 * 8) = fVar22 + fVar3;
                *(float *)(*(longlong *)(param_1 + 0x220) + (ulonglong)uVar13 * 8) = fVar2 - fVar21;
                *(float *)(*(longlong *)(param_1 + 0x220) + 4 + (ulonglong)uVar13 * 8) =
                     fVar3 - fVar22;
                uVar13 = uVar14 - 1;
                lVar4 = *(longlong *)(param_1 + 0x220);
                fVar22 = *(float *)(lVar4 + 4 + (ulonglong)uVar13 * 8);
                fVar1 = *(float *)(lVar4 + (ulonglong)uVar13 * 8);
                fVar2 = *(float *)(lVar4 + 8 + lVar15 * 8);
                fVar3 = *(float *)(lVar4 + 0xc + lVar15 * 8);
                fVar21 = fVar1 * fVar23 - fVar22 * fVar20;
                fVar22 = fVar22 * fVar23 + fVar1 * fVar20;
                *(float *)(lVar4 + 8 + lVar15 * 8) = fVar21 + fVar2;
                *(float *)(*(longlong *)(param_1 + 0x220) + 0xc + lVar15 * 8) = fVar22 + fVar3;
                *(float *)(*(longlong *)(param_1 + 0x220) + (ulonglong)uVar13 * 8) = fVar2 - fVar21;
                *(float *)(*(longlong *)(param_1 + 0x220) + 4 + (ulonglong)uVar13 * 8) =
                     fVar3 - fVar22;
                lVar4 = *(longlong *)(param_1 + 0x220);
                fVar22 = *(float *)(lVar4 + uVar10 * 8);
                fVar1 = *(float *)(lVar4 + 4 + uVar10 * 8);
                fVar2 = *(float *)(lVar4 + 0x10 + lVar15 * 8);
                fVar3 = *(float *)(lVar4 + 0x14 + lVar15 * 8);
                fVar21 = fVar22 * fVar23 - fVar1 * fVar20;
                fVar22 = fVar1 * fVar23 + fVar22 * fVar20;
                *(float *)(lVar4 + 0x10 + lVar15 * 8) = fVar21 + fVar2;
                *(float *)(*(longlong *)(param_1 + 0x220) + 0x14 + lVar15 * 8) = fVar22 + fVar3;
                *(float *)(*(longlong *)(param_1 + 0x220) + uVar10 * 8) = fVar2 - fVar21;
                *(float *)(*(longlong *)(param_1 + 0x220) + 4 + uVar10 * 8) = fVar3 - fVar22;
                lVar18 = lVar18 + 0x20;
                lVar4 = *(longlong *)(param_1 + 0x220);
                uVar13 = uVar14 + 1;
                uVar14 = uVar14 + 4;
                fVar22 = *(float *)(lVar4 + (ulonglong)uVar13 * 8);
                fVar1 = *(float *)(lVar4 + 4 + (ulonglong)uVar13 * 8);
                fVar2 = *(float *)(lVar4 + 0x18 + lVar15 * 8);
                fVar3 = *(float *)(lVar4 + 0x1c + lVar15 * 8);
                fVar21 = fVar22 * fVar23 - fVar1 * fVar20;
                fVar22 = fVar1 * fVar23 + fVar22 * fVar20;
                *(float *)(lVar4 + 0x18 + lVar15 * 8) = fVar21 + fVar2;
                *(float *)(*(longlong *)(param_1 + 0x220) + 0x1c + lVar15 * 8) = fVar22 + fVar3;
                lVar15 = lVar15 + 4;
                *(float *)(*(longlong *)(param_1 + 0x220) + (ulonglong)uVar13 * 8) = fVar2 - fVar21;
                *(float *)(*(longlong *)(param_1 + 0x220) + 4 + (ulonglong)uVar13 * 8) =
                     fVar3 - fVar22;
              } while (lVar15 < lVar17 + -3);
            }
            if (lVar15 < lVar17) {
              uVar14 = iVar16 + uVar9;
              lVar18 = lVar15 * 8;
              do {
                uVar10 = (ulonglong)uVar14;
                lVar4 = *(longlong *)(param_1 + 0x220);
                fVar22 = *(float *)(lVar4 + uVar10 * 8);
                fVar1 = *(float *)(lVar4 + 4 + uVar10 * 8);
                fVar2 = *(float *)(lVar18 + lVar4);
                fVar3 = *(float *)(lVar4 + 4 + lVar15 * 8);
                lVar18 = lVar18 + 8;
                fVar21 = fVar22 * fVar23 - fVar1 * fVar20;
                fVar22 = fVar1 * fVar23 + fVar22 * fVar20;
                *(float *)(lVar4 + lVar15 * 8) = fVar21 + fVar2;
                *(float *)(*(longlong *)(param_1 + 0x220) + 4 + lVar15 * 8) = fVar22 + fVar3;
                lVar15 = lVar15 + 1;
                *(float *)(*(longlong *)(param_1 + 0x220) + uVar10 * 8) = fVar2 - fVar21;
                *(float *)(*(longlong *)(param_1 + 0x220) + 4 + uVar10 * 8) = fVar3 - fVar22;
                uVar14 = uVar14 + 1;
              } while (lVar15 < lVar17);
            }
          }
          iVar8 = iVar8 + uVar9 * 2;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
      local_res10 = local_res10 * 2;
      uVar9 = uVar9 >> 1;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  return 0;
}




/* FUN_180854c40 @ 0x180854c40 */

undefined8
FUN_180854c40(longlong param_1,void *param_2,void *param_3,int param_4,int param_5,int *param_6)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong lVar9;
  int *piVar10;
  ulonglong uVar11;
  int iVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  ulonglong uVar17;
  int iVar18;
  int iVar19;
  undefined8 *puVar20;
  int local_res8;
  int local_res20 [2];
  longlong local_50;
  
  iVar3 = *(int *)(param_1 + 0x84d4);
  uVar4 = *(undefined4 *)(param_1 + 0x84d8);
  local_res20[0] = param_4;
  memcpy(param_3,param_2,(ulonglong)(uint)(param_4 * param_5) << 2);
  uVar8 = dsp_fft_create(param_1,param_5,iVar3);
  if ((int)uVar8 == 0) {
    local_res8 = 0;
    if (0 < param_5) {
      local_50 = 0;
      do {
        iVar12 = *(int *)(param_1 + 0x448);
        pvVar2 = param_2;
        for (iVar19 = param_4; iVar19 != 0; iVar19 = iVar19 - iVar18) {
          uVar14 = 0;
          iVar6 = *(int *)(param_1 + 0x44c) - iVar12;
          iVar18 = iVar19;
          if (iVar6 <= iVar19) {
            iVar18 = iVar6;
          }
          lVar9 = *(longlong *)(param_1 + 0x440) +
                  (longlong)(*(int *)(param_1 + 0x44c) * local_res8 + iVar12) * 4;
          uVar17 = uVar14;
          if (3 < iVar18) {
            lVar13 = (longlong)(local_res8 + param_5 * 2);
            puVar16 = (undefined4 *)((longlong)pvVar2 + lVar13 * 4);
            uVar7 = (iVar18 - 4U >> 2) + 1;
            uVar11 = (ulonglong)uVar7;
            uVar17 = (ulonglong)(uVar7 * 4);
            uVar14 = (ulonglong)uVar7 * 4;
            puVar15 = (undefined4 *)(lVar9 + 8);
            do {
              puVar15[-2] = puVar16[local_50 - lVar13];
              puVar15[-1] = puVar16[(param_5 - lVar13) + local_50];
              *puVar15 = *puVar16;
              puVar1 = puVar16 + ((local_res8 + param_5 * 3) - lVar13);
              puVar16 = puVar16 + param_5 * 4;
              puVar15[1] = *puVar1;
              uVar11 = uVar11 - 1;
              puVar15 = puVar15 + 4;
            } while (uVar11 != 0);
          }
          if ((int)uVar17 < iVar18) {
            iVar6 = (int)uVar17 * param_5 + local_res8;
            puVar16 = (undefined4 *)(lVar9 + uVar14 * 4);
            do {
              lVar9 = (longlong)iVar6;
              uVar7 = (int)uVar17 + 1;
              uVar17 = (ulonglong)uVar7;
              iVar6 = iVar6 + param_5;
              *puVar16 = *(undefined4 *)((longlong)pvVar2 + lVar9 * 4);
              puVar16 = puVar16 + 1;
            } while ((int)uVar7 < iVar18);
          }
          pvVar2 = (void *)((longlong)pvVar2 + (longlong)(iVar18 * param_5) * 4);
          iVar12 = (iVar18 + iVar12) % *(int *)(param_1 + 0x44c);
          param_4 = local_res20[0];
        }
        local_res8 = local_res8 + 1;
        local_50 = local_50 + 1;
      } while (local_res8 < param_5);
    }
    iVar19 = 0;
    piVar10 = (int *)(param_1 + 0x448);
    iVar12 = *(int *)(param_1 + 0x44c);
    param_4 = *piVar10 + param_4;
    *piVar10 = param_4;
    if (iVar12 <= param_4) {
      param_4 = param_4 - iVar12;
      *piVar10 = param_4;
    }
    param_4 = param_4 - iVar3;
    if (param_4 < 0) {
      param_4 = param_4 + iVar12;
    }
    uVar5 = *(undefined4 *)(*(longlong *)(param_1 + 0xa8) + 0x6d0);
    if (0 < param_5) {
      piVar10 = (int *)(param_1 + 0x454);
      puVar20 = (undefined8 *)(param_1 + 0x340);
      do {
        local_res20[0] = 0;
        FUN_180854110(param_1,*(longlong *)(param_1 + 0x440) +
                              (longlong)(*(int *)(param_1 + 0x44c) * iVar19) * 4,param_4,
                      *(int *)(param_1 + 0x44c),*puVar20,iVar3,uVar4,uVar5,local_res20);
        iVar19 = iVar19 + 1;
        *piVar10 = local_res20[0];
        piVar10 = piVar10 + 1;
        puVar20 = puVar20 + 1;
      } while (iVar19 < param_5);
    }
    *(int *)(param_1 + 0x338) = iVar3;
    *(int *)(param_1 + 0x33c) = param_5;
    *param_6 = param_5;
    uVar8 = 0;
  }
  return uVar8;
}




/* dsp_fft_create @ 0x180854f80 */

undefined8 dsp_fft_create(longlong param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  longlong *plVar5;
  int iVar6;
  uint local_res10 [2];
  
  iVar1 = *(int *)(param_1 + 0x450);
  iVar6 = 0;
  uVar2 = *(uint *)(param_1 + 0x44c);
  if (0 < param_2) {
    plVar5 = (longlong *)(param_1 + 0x230);
    do {
      if (*plVar5 == 0) {
        lVar3 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x10010,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_fft.cpp",
                              0x1c8,0);
        *plVar5 = lVar3;
        if (lVar3 == 0) {
          return 0x26;
        }
        plVar5[0x22] = lVar3 + 0xfU & 0xfffffffffffffff0;
      }
      iVar6 = iVar6 + 1;
      plVar5 = plVar5 + 1;
    } while (iVar6 < param_2);
  }
  if ((param_2 != iVar1) || (param_3 != uVar2)) {
    local_res10[0] = 0;
    FUN_18081fb50(*(undefined8 *)(param_1 + 0xa8),local_res10,0);
    uVar4 = param_3;
    if (param_3 < local_res10[0]) {
      uVar4 = local_res10[0];
    }
    local_res10[0] = uVar4;
    if (*(longlong *)(param_1 + 0x330) != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x330),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_fft.cpp",0x1d9,1);
      *(undefined8 *)(param_1 + 0x330) = 0;
    }
    lVar3 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                          local_res10[0] * param_2 * 4 + 0x10,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_fft.cpp",0x1db,0)
    ;
    *(longlong *)(param_1 + 0x330) = lVar3;
    if (lVar3 == 0) {
      return 0x26;
    }
    *(undefined4 *)(param_1 + 0x448) = 0;
    *(int *)(param_1 + 0x450) = param_2;
    *(ulonglong *)(param_1 + 0x440) = lVar3 + 0xfU & 0xfffffffffffffff0;
    *(uint *)(param_1 + 0x44c) = local_res10[0];
    if (param_3 != uVar2) {
      if (*(longlong *)(param_1 + 0x228) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x228),
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_fft.cpp",0x1eb,1);
        *(undefined8 *)(param_1 + 0x228) = 0;
      }
      lVar3 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_3 * 8 + 0x10,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_fft.cpp",0x1ed,
                            0);
      *(longlong *)(param_1 + 0x228) = lVar3;
      if (lVar3 == 0) {
        return 0x26;
      }
      *(ulonglong *)(param_1 + 0x220) = lVar3 + 0xfU & 0xfffffffffffffff0;
    }
  }
  return 0;
}




/* FUN_1808551b0 @ 0x1808551b0 */

undefined8 FUN_1808551b0(longlong *param_1)

{
  longlong lVar1;
  float fVar2;
  longlong lVar3;
  undefined8 uVar4;
  float *pfVar5;
  ulonglong uVar6;
  uint uVar7;
  float fVar9;
  ulonglong uVar8;
  
  fVar2 = DAT_180a3c430;
  lVar1 = *param_1;
  uVar6 = 0;
  pfVar5 = (float *)(lVar1 + 0x26c);
  uVar8 = uVar6;
  do {
    fVar9 = cosf((float)(int)uVar8 * fVar2);
    uVar7 = (int)uVar8 + 1;
    uVar8 = (ulonglong)uVar7;
    *pfVar5 = fVar9;
    pfVar5 = pfVar5 + 1;
  } while ((int)uVar7 < 0x2000);
  if ((undefined4 *)(lVar1 + 0x264) != (undefined4 *)0x0) {
    *(undefined4 *)(lVar1 + 0x264) = *(undefined4 *)(*(longlong *)(lVar1 + 0xa8) + 0x6d0);
  }
  lVar3 = *(longlong *)(lVar1 + 0xe8);
  *(undefined4 *)(lVar1 + 0x268) = 0;
  *(undefined8 *)(lVar1 + 0x240) = 0;
  *(undefined8 *)(lVar1 + 0x248) = 0;
  uVar8 = uVar6;
  if (0 < *(int *)(lVar3 + 0x60)) {
    do {
      uVar4 = FUN_18083c670(lVar1,uVar8,
                            *(undefined4 *)
                             (*(longlong *)(*(longlong *)(lVar3 + 0x68) + uVar6) + 0x38));
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      lVar3 = *(longlong *)(lVar1 + 0xe8);
      uVar7 = (int)uVar8 + 1;
      uVar6 = uVar6 + 8;
      uVar8 = (ulonglong)uVar7;
    } while ((int)uVar7 < *(int *)(lVar3 + 0x60));
  }
  FUN_180855f10(lVar1);
  return 0;
}




/* dsp_flange_release @ 0x1808552b0 */

undefined8 dsp_flange_release(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (*(longlong *)(lVar1 + 0x238) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(lVar1 + 0x238),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_flange.cpp",0x97,1);
    *(undefined8 *)(lVar1 + 0x240) = 0;
    *(undefined8 *)(lVar1 + 0x238) = 0;
    return 0;
  }
  return 0;
}




/* dsp_flange_param_format @ 0x180855370 */

undefined8 dsp_flange_param_format(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  char *pcVar2;
  float fVar3;
  
  lVar1 = *param_1;
  if (param_2 == 0) {
    *param_3 = *(undefined4 *)(lVar1 + 0x8270);
    if (param_4 == 0) {
      return 0;
    }
    fVar3 = *(float *)(lVar1 + 0x8270);
    pcVar2 = "%.1f";
  }
  else if (param_2 == 1) {
    *param_3 = *(undefined4 *)(lVar1 + 0x826c);
    if (param_4 == 0) {
      return 0;
    }
    fVar3 = *(float *)(lVar1 + 0x826c);
    pcVar2 = "%.02f";
  }
  else {
    if (param_2 != 2) {
      return 0;
    }
    *param_3 = *(undefined4 *)(lVar1 + 0x8274);
    if (param_4 == 0) {
      return 0;
    }
    fVar3 = *(float *)(lVar1 + 0x8274);
    pcVar2 = "%.02f";
  }
  FUN_1808456e0(param_4,0x20,pcVar2,(double)fVar3);
  return 0;
}




/* dsp_flange_param_depth @ 0x180855410 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_flange_param_depth(void)

{
  _DAT_180d19234 = 0;
  _DAT_180d191e4 = 0;
  uRam0000000180d191ec = 0;
  _DAT_180d1923c = 0;
  _DAT_180d191f4 = 0;
  uRam0000000180d191fc = 0;
  _DAT_180d191e0 = 0;
  _DAT_180d19204 = 0;
  _DAT_180d19208 = 0;
  uRam0000000180d1920c = 0;
  _DAT_180d19210 = 0;
  _DAT_180d19214 = 0;
  uRam0000000180d1921c = 0;
  _DAT_180d19224 = 0;
  uRam0000000180d1922c = 0;
  FUN_1808457a0(&DAT_180d191e4,&DAT_180a3c318,0x10);
  FUN_1808457a0(&DAT_180d191f4,&DAT_180a3c31c,0x10);
  _DAT_180d19210 = 0;
  _DAT_180d19208 = 0x80a3ccf0;
  uRam0000000180d1920c = 1;
  _DAT_180d19214 = 0x4248000042c80000;
  _DAT_180d19294 = 0;
  _DAT_180d1929c = 0;
  _DAT_180d19240 = 0;
  uRam0000000180d1921c = CONCAT44(1,(undefined4)uRam0000000180d1921c);
  _DAT_180d19244 = 0;
  uRam0000000180d1924c = 0;
  _DAT_180d19254 = 0;
  uRam0000000180d1925c = 0;
  _DAT_180d19264 = 0;
  _DAT_180d19268 = 0;
  uRam0000000180d1926c = 0;
  _DAT_180d19270 = 0;
  _DAT_180d19274 = (undefined1 *)0x0;
  uRam0000000180d1927c = 0;
  _DAT_180d19284 = 0;
  uRam0000000180d1928c = 0;
  FUN_1808457a0(&DAT_180d19244,"Depth",0x10);
  FUN_1808457a0(&DAT_180d19254,&DAT_180a6d643,0x10);
  _DAT_180d19270 = 0x3c23d70a;
  _DAT_180d19268 = 0x80a3cd30;
  uRam0000000180d1926c = 1;
  _DAT_180d19274 = &DAT_3f8000003f800000;
  _DAT_180d192f4 = 0;
  _DAT_180d192fc = 0;
  _DAT_180d192a0 = 0;
  uRam0000000180d1927c = CONCAT44(1,(undefined4)uRam0000000180d1927c);
  _DAT_180d192a4 = 0;
  uRam0000000180d192ac = 0;
  _DAT_180d192b4 = 0;
  uRam0000000180d192bc = 0;
  _DAT_180d192c4 = 0;
  _DAT_180d192c8 = 0;
  uRam0000000180d192cc = 0;
  _DAT_180d192d0 = 0;
  _DAT_180d192d4 = 0;
  uRam0000000180d192dc = 0;
  _DAT_180d192e4 = 0;
  uRam0000000180d192ec = 0;
  FUN_1808457a0(&DAT_180d192a4,&DAT_180a3c36c,0x10);
  FUN_1808457a0(&DAT_180d192b4,&DAT_180a3c374,0x10);
  _DAT_180d192d0 = 0;
  _DAT_180d192c8 = 0x80a3cd60;
  uRam0000000180d192cc = 1;
  _DAT_180d19300 = &DAT_180cec030;
  _DAT_180d192d4 = 0x3dcccccd41a00000;
  uRam0000000180d192dc = CONCAT44(1,(undefined4)uRam0000000180d192dc);
  _DAT_180d19318 = 8;
  _DAT_180d19310 = 0x8278;
  return &DAT_180d19300;
}




/* dsp_flange_create @ 0x180855630 */

undefined8
dsp_flange_create(longlong param_1,longlong param_2,longlong param_3,uint param_4,uint param_5,
             int *param_6)

{
  longlong lVar1;
  short *psVar2;
  short *psVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  longlong lVar19;
  uint uVar20;
  ulonglong uVar21;
  longlong lVar22;
  longlong lVar23;
  longlong lVar24;
  float *pfVar25;
  uint uVar26;
  longlong lVar27;
  int iVar28;
  int iVar29;
  longlong lVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  uint local_res8;
  
  uVar16 = param_5;
  lVar23 = (longlong)(int)param_5;
  if (*(uint *)(param_1 + 0x268) != param_5) {
    *(uint *)(param_1 + 0x268) = param_5;
    if (*(longlong *)(param_1 + 0x238) != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x238),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_flange.cpp",0xdb,1);
      *(undefined8 *)(param_1 + 0x240) = 0;
      *(undefined8 *)(param_1 + 0x238) = 0;
    }
    FUN_18081fb50(*(undefined8 *)(param_1 + 0xa8),&param_5,0);
    uVar17 = (uint)((int)((float)*(int *)(param_1 + 0x264) * DAT_180b2732c) / 1000) / param_5 + 1;
    if (uVar17 < 2) {
      uVar17 = 2;
    }
    *(uint *)(param_1 + 0x248) = uVar17 * param_5;
    iVar18 = uVar17 * param_5 * *(int *)(param_1 + 0x268) * 2;
    *(int *)(param_1 + 0x24c) = iVar18;
    lVar19 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar18 + 0x10,
                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_flange.cpp",0xf2
                           ,0);
    *(longlong *)(param_1 + 0x238) = lVar19;
    if (lVar19 == 0) {
      return 0x26;
    }
    *(ulonglong *)(param_1 + 0x240) = lVar19 + 0xfU & 0xfffffffffffffff0;
    FUN_180855f10(param_1);
  }
  fVar13 = DAT_180b26e1c;
  fVar12 = DAT_180b26c6c;
  uVar17 = *(uint *)(param_1 + 0x248);
  fVar5 = (float)((int)(float)uVar17 + -1);
  if (param_2 != 0) {
    fVar32 = *(float *)(param_1 + 0x220);
    fVar6 = *(float *)(param_1 + 0x826c);
    if (((fVar32 != fVar6) || (*(float *)(param_1 + 0x8270) != *(float *)(param_1 + 0x224))) ||
       (fVar31 = DAT_180a320ec, fVar33 = DAT_180a3227c, fVar9 = DAT_180b26848,
       fVar10 = DAT_180b274fc, uVar8 = DAT_180b28980,
       *(float *)(param_1 + 0x8274) != *(float *)(param_1 + 0x230))) {
      *(float *)(param_1 + 0x224) = *(float *)(param_1 + 0x8270);
      fVar31 = *(float *)(param_1 + 0x8270) * DAT_180b26924;
      *(float *)(param_1 + 0x220) = fVar6;
      *(float *)(param_1 + 0x230) = *(float *)(param_1 + 0x8274);
      *(float *)(param_1 + 0x228) = fVar31;
      *(float *)(param_1 + 0x22c) = fVar13 - fVar31;
      if ((fVar6 != fVar32) &&
         (fVar32 = (float)*(int *)(param_1 + 0x264) * fVar6 * DAT_180b269b4 * fVar6 * fVar12,
         bVar7 = fVar32 < DAT_180b2716c, *(float *)(param_1 + 0x25c) = fVar32, bVar7)) {
        *(undefined4 *)(param_1 + 0x25c) = 0x40800000;
      }
      *(float *)(param_1 + 600) = *(float *)(param_1 + 0x8274) / (float)*(int *)(param_1 + 0x264);
      fVar31 = DAT_180a320ec;
      fVar33 = DAT_180a3227c;
      fVar9 = DAT_180b26848;
      fVar10 = DAT_180b274fc;
      uVar8 = DAT_180b28980;
    }
    while (uVar15 = DAT_180b28980, fVar14 = DAT_180b274fc, fVar11 = DAT_180b26848,
          fVar6 = DAT_180a3227c, fVar32 = DAT_180a320ec, DAT_180a320ec = fVar31,
          DAT_180a3227c = fVar33, DAT_180b26848 = fVar9, DAT_180b274fc = fVar10,
          DAT_180b28980 = uVar8, param_4 != 0) {
      uVar8 = uVar17 - *(int *)(param_1 + 0x250);
      if (*(int *)(param_1 + 0x250) + param_4 <= uVar17) {
        uVar8 = param_4;
      }
      uVar17 = 0;
      uVar26 = uVar8 * uVar16;
      if (uVar26 < 4) {
        if (uVar26 != 0) {
          lVar19 = 0;
          goto LAB_180855a1c;
        }
      }
      else {
        lVar19 = (ulonglong)((uVar26 - 4 >> 2) + 1) << 2;
        pfVar25 = (float *)(param_2 + 8);
        do {
          *(short *)(*(longlong *)(param_1 + 0x240) +
                    (ulonglong)(uVar16 * *(int *)(param_1 + 0x250) + uVar17) * 2) =
               (short)(int)(pfVar25[-2] * fVar14);
          *(short *)(*(longlong *)(param_1 + 0x240) +
                    (ulonglong)(uVar16 * *(int *)(param_1 + 0x250) + 1 + uVar17) * 2) =
               (short)(int)(pfVar25[-1] * fVar14);
          *(short *)(*(longlong *)(param_1 + 0x240) +
                    (ulonglong)(uVar16 * *(int *)(param_1 + 0x250) + 2 + uVar17) * 2) =
               (short)(int)(*pfVar25 * fVar14);
          uVar20 = uVar16 * *(int *)(param_1 + 0x250) + 3 + uVar17;
          uVar17 = uVar17 + 4;
          *(short *)(*(longlong *)(param_1 + 0x240) + (ulonglong)uVar20 * 2) =
               (short)(int)(pfVar25[1] * fVar14);
          pfVar25 = pfVar25 + 4;
        } while (uVar17 < uVar26 - 3);
        if (uVar17 < uVar26) {
LAB_180855a1c:
          pfVar25 = (float *)(param_2 + lVar19 * 4);
          do {
            fVar31 = *pfVar25;
            pfVar25 = pfVar25 + 1;
            uVar20 = uVar16 * *(int *)(param_1 + 0x250) + uVar17;
            uVar17 = uVar17 + 1;
            *(short *)(*(longlong *)(param_1 + 0x240) + (ulonglong)uVar20 * 2) =
                 (short)(int)(fVar31 * fVar14);
          } while (uVar17 < uVar26);
        }
      }
      local_res8 = 0;
      if (uVar8 != 0) {
        param_5 = 0;
        do {
          fVar31 = *(float *)(param_1 + 0x25c);
          fVar33 = *(float *)(param_1 + 0x260);
          if (fVar31 - fVar6 <= fVar33) {
            if (fVar31 + fVar6 < fVar33) {
              fVar31 = fVar33 - fVar6;
            }
          }
          else {
            fVar31 = fVar33 + fVar6;
          }
          *(float *)(param_1 + 0x260) = fVar31;
          uVar17 = (uint)(*(float *)(param_1 + 0x254) * fVar32);
          if ((int)uVar17 < 0) {
            uVar17 = -uVar17;
          }
          uVar17 = uVar17 & 0x7fff;
          uVar21 = (ulonglong)uVar17;
          uVar26 = uVar17 >> 0xd;
          if (uVar17 >> 0xd == 0) {
            fVar33 = *(float *)(param_1 + 0x26c + uVar21 * 4);
          }
          else if (uVar26 == 1) {
            fVar33 = (float)(*(uint *)(param_1 + (0x409a - (ulonglong)uVar17) * 4) ^ uVar15);
          }
          else if (uVar26 == 2) {
            fVar33 = (float)(*(uint *)(param_1 + -0xfd94 + uVar21 * 4) ^ uVar15);
          }
          else if (uVar26 == 3) {
            fVar33 = *(float *)(param_1 + (0x809a - uVar21) * 4);
          }
          else {
            fVar33 = 0.0;
          }
          fVar31 = (fVar33 * fVar12 - fVar12) * fVar31 + (float)*(uint *)(param_1 + 0x250) +
                   (float)local_res8;
          if (0.0 <= fVar31) {
            if (fVar5 < fVar31) {
              fVar31 = fVar31 - fVar5;
            }
          }
          else {
            fVar31 = fVar31 + fVar5;
          }
          iVar28 = (int)fVar31;
          lVar19 = 0;
          uVar17 = (iVar28 + 1U) % *(uint *)(param_1 + 0x248);
          iVar18 = 0;
          fVar31 = fVar31 - (float)iVar28;
          if (lVar23 < 4) {
            if (0 < lVar23) goto LAB_180855d6d;
          }
          else {
            fVar33 = fVar13 - fVar31;
            lVar19 = (longlong)(int)(uVar17 * uVar16);
            lVar27 = (int)(iVar28 * uVar16) - lVar19;
            lVar22 = (lVar23 - 4U >> 2) + 1;
            lVar30 = lVar19 * 2 + 4;
            iVar18 = (int)lVar22 * 4;
            lVar19 = lVar22 * 4;
            iVar29 = param_5;
            do {
              lVar1 = lVar30 + lVar27 * 2;
              lVar24 = (longlong)iVar29;
              iVar29 = iVar29 + 4;
              *(float *)(param_3 + lVar24 * 4) =
                   ((float)(int)*(short *)(lVar1 + -4 + *(longlong *)(param_1 + 0x240)) * fVar11 *
                    fVar33 + (float)(int)*(short *)(lVar30 + -4 + *(longlong *)(param_1 + 0x240)) *
                             fVar11 * fVar31) * *(float *)(param_1 + 0x228) +
                   *(float *)(param_2 + lVar24 * 4) * *(float *)(param_1 + 0x22c);
              *(float *)(param_3 + 4 + lVar24 * 4) =
                   ((float)(int)*(short *)(lVar1 + -2 + *(longlong *)(param_1 + 0x240)) * fVar11 *
                    fVar33 + (float)(int)*(short *)(lVar30 + -2 + *(longlong *)(param_1 + 0x240)) *
                             fVar11 * fVar31) * *(float *)(param_1 + 0x228) +
                   *(float *)(param_2 + 4 + lVar24 * 4) * *(float *)(param_1 + 0x22c);
              lVar1 = lVar30 + lVar27 * 2;
              *(float *)(param_3 + 8 + lVar24 * 4) =
                   ((float)(int)*(short *)(lVar30 + lVar27 * 2 + *(longlong *)(param_1 + 0x240)) *
                    fVar11 * fVar33 +
                   (float)(int)*(short *)(lVar30 + *(longlong *)(param_1 + 0x240)) * fVar11 * fVar31
                   ) * *(float *)(param_1 + 0x228) +
                   *(float *)(param_2 + 8 + lVar24 * 4) * *(float *)(param_1 + 0x22c);
              lVar4 = lVar30 + 2;
              lVar30 = lVar30 + 8;
              *(float *)(param_3 + 0xc + lVar24 * 4) =
                   ((float)(int)*(short *)(lVar1 + 2 + *(longlong *)(param_1 + 0x240)) * fVar11 *
                    fVar33 + (float)(int)*(short *)(lVar4 + *(longlong *)(param_1 + 0x240)) * fVar11
                             * fVar31) * *(float *)(param_1 + 0x228) +
                   *(float *)(param_2 + 0xc + lVar24 * 4) * *(float *)(param_1 + 0x22c);
              lVar22 = lVar22 + -1;
            } while (lVar22 != 0);
            if (lVar19 < lVar23) {
LAB_180855d6d:
              iVar18 = param_5 + iVar18;
              lVar22 = (longlong)(int)(uVar17 * uVar16);
              lVar30 = (lVar22 + lVar19) * 2;
              lVar19 = lVar23 - lVar19;
              do {
                lVar27 = (longlong)iVar18;
                iVar18 = iVar18 + 1;
                psVar2 = (short *)(*(longlong *)(param_1 + 0x240) +
                                   ((int)(iVar28 * uVar16) - lVar22) * 2 + lVar30);
                psVar3 = (short *)(*(longlong *)(param_1 + 0x240) + lVar30);
                lVar30 = lVar30 + 2;
                *(float *)(param_3 + lVar27 * 4) =
                     ((float)(int)*psVar2 * fVar11 * (fVar13 - fVar31) +
                     (float)(int)*psVar3 * fVar11 * fVar31) * *(float *)(param_1 + 0x228) +
                     *(float *)(param_2 + lVar27 * 4) * *(float *)(param_1 + 0x22c);
                lVar19 = lVar19 + -1;
              } while (lVar19 != 0);
            }
          }
          fVar31 = *(float *)(param_1 + 600) + *(float *)(param_1 + 0x254);
          *(float *)(param_1 + 0x254) = fVar31;
          if (fVar13 < fVar31) {
            *(float *)(param_1 + 0x254) = fVar31 - fVar13;
          }
          local_res8 = local_res8 + 1;
          param_5 = param_5 + uVar16;
        } while (local_res8 < uVar8);
      }
      *(int *)(param_1 + 0x250) = *(int *)(param_1 + 0x250) + uVar8;
      uVar17 = *(uint *)(param_1 + 0x248);
      param_2 = param_2 + (ulonglong)(uVar8 * uVar16) * 4;
      param_3 = param_3 + (ulonglong)(uVar8 * *param_6) * 4;
      if (uVar17 <= *(uint *)(param_1 + 0x250)) {
        *(undefined4 *)(param_1 + 0x250) = 0;
      }
      param_4 = param_4 - uVar8;
      fVar31 = DAT_180a320ec;
      fVar33 = DAT_180a3227c;
      fVar9 = DAT_180b26848;
      fVar10 = DAT_180b274fc;
      uVar8 = DAT_180b28980;
      DAT_180b28980 = uVar15;
      DAT_180b274fc = fVar14;
      DAT_180b26848 = fVar11;
      DAT_180a3227c = fVar6;
      DAT_180a320ec = fVar32;
    }
  }
  return 0;
}




/* FUN_180855f10 @ 0x180855f10 */

undefined8 FUN_180855f10(longlong param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  *(undefined8 *)(param_1 + 0x250) = 0;
  if (*(void **)(param_1 + 0x240) != (void *)0x0) {
    memset(*(void **)(param_1 + 0x240),0,(ulonglong)*(uint *)(param_1 + 0x24c));
  }
  fVar2 = DAT_180b26e1c;
  fVar5 = *(float *)(param_1 + 0x826c);
  *(float *)(param_1 + 0x224) = *(float *)(param_1 + 0x8270);
  fVar3 = *(float *)(param_1 + 0x8270) * DAT_180b26924;
  *(float *)(param_1 + 0x228) = fVar3;
  *(float *)(param_1 + 0x220) = fVar5;
  fVar4 = fVar5 * DAT_180b2732c;
  fVar5 = fVar5 * DAT_180b26c6c;
  *(float *)(param_1 + 0x22c) = fVar2 - fVar3;
  fVar3 = (float)*(int *)(param_1 + 0x264) * DAT_180b268a0;
  *(float *)(param_1 + 0x230) = *(float *)(param_1 + 0x8274);
  fVar2 = DAT_180b2716c;
  fVar5 = fVar4 * fVar3 * fVar5;
  bVar1 = fVar5 < DAT_180b2716c;
  *(float *)(param_1 + 0x25c) = fVar5;
  if (bVar1) {
    *(undefined4 *)(param_1 + 0x25c) = 0x40800000;
    fVar5 = fVar2;
  }
  *(float *)(param_1 + 0x260) = fVar5;
  *(float *)(param_1 + 600) = *(float *)(param_1 + 0x8274) / (float)*(int *)(param_1 + 0x264);
  return 0;
}




/* FUN_180856000 @ 0x180856000 */

undefined8 FUN_180856000(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  
  lVar1 = *param_1;
  iVar4 = 0;
  lVar2 = *(longlong *)(lVar1 + 0xe8);
  *(float *)(lVar1 + 0x224) =
       (float)*(int *)(*(longlong *)(lVar1 + 0xa8) + 0x6d0) * DAT_180b26c6c - DAT_180b27244;
  if (0 < *(int *)(lVar2 + 0x60)) {
    lVar5 = 0;
    do {
      uVar3 = FUN_18083c670(lVar1,iVar4,
                            *(undefined4 *)
                             (*(longlong *)(*(longlong *)(lVar2 + 0x68) + lVar5) + 0x38));
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      lVar2 = *(longlong *)(lVar1 + 0xe8);
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (iVar4 < *(int *)(lVar2 + 0x60));
  }
  FUN_180857ee0(lVar1);
  *(undefined4 *)(lVar1 + 0x228) = *(undefined4 *)(lVar1 + 0x448);
  *(undefined4 *)(lVar1 + 0x220) = *(undefined4 *)(lVar1 + 0x444);
  FUN_1808580b0(lVar1);
  return 0;
}




/* dsp_lowpass_param_format @ 0x180856120 */

undefined8 dsp_lowpass_param_format(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *param_1;
  if (param_2 == 0) {
    *param_3 = *(undefined4 *)(lVar1 + 0x444);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x444);
  }
  else {
    if (param_2 != 1) {
      return 0;
    }
    *param_3 = *(undefined4 *)(lVar1 + 0x448);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x448);
  }
  FUN_1808456e0(param_4,0x20,"%.02f",(double)fVar2);
  return 0;
}




/* dsp_lowpass_param_desc @ 0x180856190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_lowpass_param_desc(void)

{
  _DAT_180d19394 = 0;
  _DAT_180d19344 = 0;
  uRam0000000180d1934c = 0;
  _DAT_180d1939c = 0;
  _DAT_180d19354 = 0;
  uRam0000000180d1935c = 0;
  _DAT_180d19340 = 0;
  _DAT_180d19364 = 0;
  _DAT_180d19368 = 0;
  uRam0000000180d1936c = 0;
  _DAT_180d19370 = 0;
  _DAT_180d19374 = 0;
  uRam0000000180d1937c = 0;
  _DAT_180d19384 = 0;
  uRam0000000180d1938c = 0;
  FUN_1808457a0(&DAT_180d19344,"Cutoff freq",0x10);
  FUN_1808457a0(&DAT_180d19354,&DAT_180a3cde4,0x10);
  _DAT_180d19370 = 0x41200000;
  _DAT_180d19368 = 0x80a3cdf0;
  uRam0000000180d1936c = 1;
  _DAT_180d19374 = 0x459c400046abe000;
  _DAT_180d193f4 = 0;
  _DAT_180d193fc = 0;
  _DAT_180d193a0 = 0;
  uRam0000000180d1937c = CONCAT44(1,(undefined4)uRam0000000180d1937c);
  _DAT_180d193a4 = 0;
  uRam0000000180d193ac = 0;
  _DAT_180d193b4 = 0;
  uRam0000000180d193bc = 0;
  _DAT_180d193c4 = 0;
  _DAT_180d193c8 = 0;
  uRam0000000180d193cc = 0;
  _DAT_180d193d0 = 0;
  _DAT_180d193d4 = 0;
  uRam0000000180d193dc = 0;
  _DAT_180d193e4 = 0;
  uRam0000000180d193ec = 0;
  FUN_1808457a0(&DAT_180d193a4,"Resonance",0x10);
  FUN_1808457a0(&DAT_180d193b4,&DAT_180a6d643,0x10);
  _DAT_180d193d0 = 0x3f800000;
  _DAT_180d193c8 = 0x80a3ce48;
  uRam0000000180d193cc = 1;
  _DAT_180d19400 = &DAT_180cec120;
  _DAT_180d193d4 = 0x3f80000041200000;
  uRam0000000180d193dc = CONCAT44(1,(undefined4)uRam0000000180d193dc);
  _DAT_180d19418 = 5;
  _DAT_180d19410 = 0x450;
  return &DAT_180d19400;
}




/* FUN_180856310 @ 0x180856310 */

undefined8
FUN_180856310(longlong param_1,longlong param_2,longlong param_3,uint param_4,int param_5)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  float *pfVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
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
  
  uVar6 = DAT_180b28980;
  uVar7 = 0;
  uVar11 = 0;
  if (param_5 == 1) {
    if (param_4 < 4) {
      if (param_4 == 0) {
        return 0;
      }
      param_2 = param_2 - param_3;
    }
    else {
      pfVar4 = (float *)(param_3 + 4);
      param_2 = param_2 - param_3;
      uVar3 = (param_4 - 4 >> 2) + 1;
      uVar8 = (ulonglong)uVar3;
      uVar11 = uVar3 * 4;
      uVar7 = (ulonglong)uVar3 * 4;
      do {
        fVar17 = DAT_180cec1f8 + *(float *)((longlong)pfVar4 + param_2 + -4);
        fVar18 = (float)((uint)DAT_180cec1f8 ^ uVar6);
        fVar22 = *(float *)(param_1 + 0x22c);
        fVar16 = *(float *)(param_1 + 0x32c);
        fVar15 = (((fVar22 * *(float *)(param_1 + 0x43c) + fVar17 * *(float *)(param_1 + 0x438) +
                   *(float *)(param_1 + 0x440) * *(float *)(param_1 + 0x2ac)) -
                  fVar16 * *(float *)(param_1 + 0x430)) -
                 *(float *)(param_1 + 0x434) * *(float *)(param_1 + 0x3ac)) /
                 *(float *)(param_1 + 0x42c);
        *(float *)(param_1 + 0x22c) = fVar17;
        *(float *)(param_1 + 0x32c) = fVar15;
        *(float *)(param_1 + 0x2ac) = fVar22;
        *(float *)(param_1 + 0x3ac) = fVar16;
        pfVar4[-1] = fVar15;
        fVar17 = fVar18 + *(float *)((longlong)pfVar4 + param_2);
        fVar22 = *(float *)(param_1 + 0x22c);
        fVar16 = *(float *)(param_1 + 0x32c);
        fVar15 = (((fVar22 * *(float *)(param_1 + 0x43c) + fVar17 * *(float *)(param_1 + 0x438) +
                   *(float *)(param_1 + 0x440) * *(float *)(param_1 + 0x2ac)) -
                  fVar16 * *(float *)(param_1 + 0x430)) -
                 *(float *)(param_1 + 0x434) * *(float *)(param_1 + 0x3ac)) /
                 *(float *)(param_1 + 0x42c);
        *(float *)(param_1 + 0x22c) = fVar17;
        *(float *)(param_1 + 0x32c) = fVar15;
        *(float *)(param_1 + 0x2ac) = fVar22;
        *(float *)(param_1 + 0x3ac) = fVar16;
        *pfVar4 = fVar15;
        fVar17 = *(float *)((longlong)pfVar4 + param_2 + 4) - fVar18;
        fVar22 = *(float *)(param_1 + 0x22c);
        fVar16 = *(float *)(param_1 + 0x32c);
        fVar15 = (((fVar22 * *(float *)(param_1 + 0x43c) + fVar17 * *(float *)(param_1 + 0x438) +
                   *(float *)(param_1 + 0x440) * *(float *)(param_1 + 0x2ac)) -
                  fVar16 * *(float *)(param_1 + 0x430)) -
                 *(float *)(param_1 + 0x434) * *(float *)(param_1 + 0x3ac)) /
                 *(float *)(param_1 + 0x42c);
        *(float *)(param_1 + 0x22c) = fVar17;
        *(float *)(param_1 + 0x32c) = fVar15;
        *(float *)(param_1 + 0x2ac) = fVar22;
        *(float *)(param_1 + 0x3ac) = fVar16;
        pfVar4[1] = fVar15;
        fVar18 = fVar18 + *(float *)((longlong)pfVar4 + param_2 + 8);
        fVar22 = *(float *)(param_1 + 0x32c);
        fVar16 = (((*(float *)(param_1 + 0x22c) * *(float *)(param_1 + 0x43c) +
                    fVar18 * *(float *)(param_1 + 0x438) +
                   *(float *)(param_1 + 0x440) * *(float *)(param_1 + 0x2ac)) -
                  fVar22 * *(float *)(param_1 + 0x430)) -
                 *(float *)(param_1 + 0x434) * *(float *)(param_1 + 0x3ac)) /
                 *(float *)(param_1 + 0x42c);
        *(float *)(param_1 + 0x2ac) = *(float *)(param_1 + 0x22c);
        *(float *)(param_1 + 0x32c) = fVar16;
        *(float *)(param_1 + 0x22c) = fVar18;
        *(float *)(param_1 + 0x3ac) = fVar22;
        pfVar4[2] = fVar16;
        pfVar4 = pfVar4 + 4;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
      if (param_4 <= uVar11) {
        return 0;
      }
    }
    pfVar4 = (float *)(param_3 + uVar7 * 4);
    uVar7 = (ulonglong)(param_4 - uVar11);
    do {
      fVar15 = DAT_180cec1f8 + *(float *)((longlong)pfVar4 + param_2);
      DAT_180cec1f8 = (float)((uint)DAT_180cec1f8 ^ uVar6);
      fVar22 = *(float *)(param_1 + 0x32c);
      fVar16 = (((*(float *)(param_1 + 0x22c) * *(float *)(param_1 + 0x43c) +
                  fVar15 * *(float *)(param_1 + 0x438) +
                 *(float *)(param_1 + 0x2ac) * *(float *)(param_1 + 0x440)) -
                fVar22 * *(float *)(param_1 + 0x430)) -
               *(float *)(param_1 + 0x434) * *(float *)(param_1 + 0x3ac)) /
               *(float *)(param_1 + 0x42c);
      *(float *)(param_1 + 0x2ac) = *(float *)(param_1 + 0x22c);
      *(float *)(param_1 + 0x32c) = fVar16;
      *(float *)(param_1 + 0x22c) = fVar15;
      *(float *)(param_1 + 0x3ac) = fVar22;
      *pfVar4 = fVar16;
      pfVar4 = pfVar4 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  else if (param_5 == 2) {
    fVar22 = DAT_180b26e1c;
    if (3 < param_4) {
      do {
        iVar9 = (int)uVar7;
        uVar11 = iVar9 * 2;
        fVar22 = fVar22 / *(float *)(param_1 + 0x42c);
        fVar16 = *(float *)(param_1 + 0x2ac);
        fVar31 = DAT_180cec1f8 + *(float *)(param_2 + (ulonglong)uVar11 * 4);
        fVar15 = *(float *)(param_1 + 0x22c);
        fVar30 = DAT_180cec1f8 + *(float *)(param_2 + (ulonglong)(uVar11 + 1) * 4);
        fVar17 = *(float *)(param_1 + 0x2b0);
        fVar34 = (float)((uint)DAT_180cec1f8 ^ DAT_180b28980);
        *(float *)(param_1 + 0x2ac) = fVar15;
        *(float *)(param_1 + 0x22c) = fVar31;
        fVar18 = *(float *)(param_1 + 0x3ac);
        fVar2 = *(float *)(param_1 + 0x3b0);
        *(float *)(param_1 + 0x3ac) = *(float *)(param_1 + 0x32c);
        *(float *)(param_1 + 0x3b0) = *(float *)(param_1 + 0x330);
        fVar32 = *(float *)(param_1 + 0x230);
        *(float *)(param_1 + 0x2b0) = fVar32;
        *(float *)(param_1 + 0x230) = fVar30;
        fVar16 = (((fVar15 * *(float *)(param_1 + 0x43c) + *(float *)(param_1 + 0x438) * fVar31 +
                   *(float *)(param_1 + 0x440) * fVar16) -
                  *(float *)(param_1 + 0x32c) * *(float *)(param_1 + 0x430)) -
                 *(float *)(param_1 + 0x434) * fVar18) * fVar22;
        *(float *)(param_1 + 0x32c) = fVar16;
        fVar31 = DAT_180b26e1c;
        fVar22 = (((fVar32 * *(float *)(param_1 + 0x43c) + *(float *)(param_1 + 0x438) * fVar30 +
                   *(float *)(param_1 + 0x440) * fVar17) -
                  *(float *)(param_1 + 0x330) * *(float *)(param_1 + 0x430)) -
                 *(float *)(param_1 + 0x434) * fVar2) * fVar22;
        *(float *)(param_1 + 0x330) = fVar22;
        *(float *)(param_3 + (ulonglong)uVar11 * 4) = fVar16;
        *(float *)(param_3 + (ulonglong)(uVar11 + 1) * 4) = fVar22;
        fVar32 = fVar34 + *(float *)(param_2 + (ulonglong)(uVar11 + 2) * 4);
        fVar22 = *(float *)(param_1 + 0x22c);
        fVar16 = *(float *)(param_1 + 0x2ac);
        fVar30 = fVar34 + *(float *)(param_2 + (ulonglong)(uVar11 + 3) * 4);
        fVar31 = fVar31 / *(float *)(param_1 + 0x42c);
        fVar15 = *(float *)(param_1 + 0x2b0);
        fVar17 = *(float *)(param_1 + 0x3ac);
        fVar18 = *(float *)(param_1 + 0x3b0);
        *(float *)(param_1 + 0x2ac) = fVar22;
        fVar2 = *(float *)(param_1 + 0x230);
        *(float *)(param_1 + 0x2b0) = fVar2;
        *(float *)(param_1 + 0x22c) = fVar32;
        *(float *)(param_1 + 0x230) = fVar30;
        *(float *)(param_1 + 0x3ac) = *(float *)(param_1 + 0x32c);
        *(float *)(param_1 + 0x3b0) = *(float *)(param_1 + 0x330);
        fVar22 = (((fVar22 * *(float *)(param_1 + 0x43c) + *(float *)(param_1 + 0x438) * fVar32 +
                   *(float *)(param_1 + 0x440) * fVar16) -
                  *(float *)(param_1 + 0x32c) * *(float *)(param_1 + 0x430)) -
                 *(float *)(param_1 + 0x434) * fVar17) * fVar31;
        *(float *)(param_1 + 0x32c) = fVar22;
        fVar32 = DAT_180b26e1c;
        fVar31 = (((fVar2 * *(float *)(param_1 + 0x43c) + *(float *)(param_1 + 0x438) * fVar30 +
                   *(float *)(param_1 + 0x440) * fVar15) -
                  *(float *)(param_1 + 0x330) * *(float *)(param_1 + 0x430)) -
                 *(float *)(param_1 + 0x434) * fVar18) * fVar31;
        *(float *)(param_1 + 0x330) = fVar31;
        *(float *)(param_3 + (ulonglong)(uVar11 + 3) * 4) = fVar31;
        uVar6 = (iVar9 + 3) * 2 - 2;
        *(float *)(param_3 + (ulonglong)(uVar11 + 2) * 4) = fVar22;
        fVar33 = *(float *)(param_2 + (ulonglong)uVar6 * 4) - fVar34;
        fVar32 = fVar32 / *(float *)(param_1 + 0x42c);
        fVar22 = *(float *)(param_1 + 0x2ac);
        fVar16 = *(float *)(param_1 + 0x22c);
        fVar30 = *(float *)(param_2 + (ulonglong)(uVar11 + 5) * 4) - fVar34;
        fVar15 = *(float *)(param_1 + 0x2b0);
        fVar17 = *(float *)(param_1 + 0x330);
        *(float *)(param_1 + 0x2ac) = fVar16;
        *(float *)(param_1 + 0x22c) = fVar33;
        fVar18 = *(float *)(param_1 + 0x3ac);
        *(float *)(param_1 + 0x3ac) = *(float *)(param_1 + 0x32c);
        fVar2 = *(float *)(param_1 + 0x230);
        *(float *)(param_1 + 0x2b0) = fVar2;
        *(float *)(param_1 + 0x230) = fVar30;
        fVar31 = DAT_180b26e1c;
        fVar22 = (((fVar33 * *(float *)(param_1 + 0x438) + fVar16 * *(float *)(param_1 + 0x43c) +
                   *(float *)(param_1 + 0x440) * fVar22) -
                  *(float *)(param_1 + 0x32c) * *(float *)(param_1 + 0x430)) -
                 *(float *)(param_1 + 0x434) * fVar18) * fVar32;
        fVar32 = (((fVar30 * *(float *)(param_1 + 0x438) + fVar2 * *(float *)(param_1 + 0x43c) +
                   *(float *)(param_1 + 0x440) * fVar15) - fVar17 * *(float *)(param_1 + 0x430)) -
                 *(float *)(param_1 + 0x434) * *(float *)(param_1 + 0x3b0)) * fVar32;
        *(float *)(param_1 + 0x32c) = fVar22;
        *(float *)(param_1 + 0x330) = fVar32;
        uVar7 = (ulonglong)(iVar9 + 4U);
        *(float *)(param_1 + 0x3b0) = fVar17;
        *(float *)(param_3 + (ulonglong)(uVar11 + 5) * 4) = fVar32;
        uVar3 = (iVar9 + 3) * 2;
        *(float *)(param_3 + (ulonglong)uVar6 * 4) = fVar22;
        fVar22 = *(float *)(param_1 + 0x2ac);
        fVar16 = *(float *)(param_1 + 0x22c);
        fVar15 = *(float *)(param_1 + 0x2b0);
        fVar30 = fVar34 + *(float *)(param_2 + (ulonglong)uVar3 * 4);
        fVar31 = fVar31 / *(float *)(param_1 + 0x42c);
        fVar32 = fVar34 + *(float *)(param_2 + (ulonglong)(uVar11 + 7) * 4);
        *(float *)(param_1 + 0x22c) = fVar30;
        uVar6 = DAT_180b28980;
        *(float *)(param_1 + 0x2ac) = fVar16;
        DAT_180cec1f8 = (float)((uint)fVar34 ^ uVar6);
        fVar17 = *(float *)(param_1 + 0x3ac);
        fVar18 = *(float *)(param_1 + 0x3b0);
        *(float *)(param_1 + 0x3ac) = *(float *)(param_1 + 0x32c);
        *(float *)(param_1 + 0x3b0) = *(float *)(param_1 + 0x330);
        fVar2 = *(float *)(param_1 + 0x230);
        *(float *)(param_1 + 0x2b0) = fVar2;
        *(float *)(param_1 + 0x230) = fVar32;
        fVar16 = (((fVar16 * *(float *)(param_1 + 0x43c) + *(float *)(param_1 + 0x438) * fVar30 +
                   *(float *)(param_1 + 0x440) * fVar22) -
                  *(float *)(param_1 + 0x32c) * *(float *)(param_1 + 0x430)) -
                 *(float *)(param_1 + 0x434) * fVar17) * fVar31;
        *(float *)(param_1 + 0x32c) = fVar16;
        fVar22 = DAT_180b26e1c;
        fVar31 = (((fVar2 * *(float *)(param_1 + 0x43c) + *(float *)(param_1 + 0x438) * fVar32 +
                   *(float *)(param_1 + 0x440) * fVar15) -
                  *(float *)(param_1 + 0x330) * *(float *)(param_1 + 0x430)) -
                 *(float *)(param_1 + 0x434) * fVar18) * fVar31;
        *(float *)(param_1 + 0x330) = fVar31;
        *(float *)(param_3 + (ulonglong)uVar3 * 4) = fVar16;
        *(float *)(param_3 + (ulonglong)(uVar11 + 7) * 4) = fVar31;
      } while (iVar9 + 4U < param_4 - 3);
    }
    uVar11 = (uint)uVar7;
    while (uVar11 < param_4) {
      uVar3 = (int)uVar7 * 2;
      fVar30 = DAT_180cec1f8 + *(float *)(param_2 + (ulonglong)uVar3 * 4);
      fVar32 = fVar22 / *(float *)(param_1 + 0x42c);
      uVar11 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar11;
      fVar22 = *(float *)(param_1 + 0x2ac);
      fVar16 = *(float *)(param_1 + 0x22c);
      fVar15 = *(float *)(param_1 + 0x2b0);
      fVar31 = DAT_180cec1f8 + *(float *)(param_2 + (ulonglong)(uVar3 + 1) * 4);
      *(float *)(param_1 + 0x2ac) = fVar16;
      *(float *)(param_1 + 0x22c) = fVar30;
      fVar17 = *(float *)(param_1 + 0x3ac);
      fVar18 = *(float *)(param_1 + 0x3b0);
      *(float *)(param_1 + 0x3ac) = *(float *)(param_1 + 0x32c);
      *(float *)(param_1 + 0x3b0) = *(float *)(param_1 + 0x330);
      fVar2 = *(float *)(param_1 + 0x230);
      *(float *)(param_1 + 0x2b0) = fVar2;
      *(float *)(param_1 + 0x230) = fVar31;
      fVar16 = (((*(float *)(param_1 + 0x438) * fVar30 + fVar16 * *(float *)(param_1 + 0x43c) +
                 *(float *)(param_1 + 0x440) * fVar22) -
                *(float *)(param_1 + 0x32c) * *(float *)(param_1 + 0x430)) -
               *(float *)(param_1 + 0x434) * fVar17) * fVar32;
      *(float *)(param_1 + 0x32c) = fVar16;
      fVar22 = DAT_180b26e1c;
      fVar32 = (((*(float *)(param_1 + 0x438) * fVar31 + fVar2 * *(float *)(param_1 + 0x43c) +
                 *(float *)(param_1 + 0x440) * fVar15) -
                *(float *)(param_1 + 0x330) * *(float *)(param_1 + 0x430)) -
               *(float *)(param_1 + 0x434) * fVar18) * fVar32;
      *(float *)(param_1 + 0x330) = fVar32;
      *(float *)(param_3 + (ulonglong)uVar3 * 4) = fVar16;
      *(float *)(param_3 + (ulonglong)(uVar3 + 1) * 4) = fVar32;
      DAT_180cec1f8 = (float)((uint)DAT_180cec1f8 ^ uVar6);
    }
  }
  else if (param_5 == 6) {
    fVar22 = DAT_180cec1f8;
    if (param_4 != 0) {
      do {
        fVar16 = *(float *)(param_1 + 0x43c);
        fVar15 = *(float *)(param_1 + 0x440);
        uVar6 = (int)uVar7 * 6;
        fVar17 = *(float *)(param_1 + 0x430);
        fVar18 = *(float *)(param_1 + 0x434);
        fVar13 = fVar22 + *(float *)(param_2 + (ulonglong)uVar6 * 4);
        fVar19 = DAT_180b26e1c / *(float *)(param_1 + 0x42c);
        fVar25 = fVar22 + *(float *)(param_2 + (ulonglong)(uVar6 + 1) * 4);
        fVar23 = fVar22 + *(float *)(param_2 + (ulonglong)(uVar6 + 2) * 4);
        fVar33 = fVar22 + *(float *)(param_2 + (ulonglong)(uVar6 + 3) * 4);
        fVar34 = fVar22 + *(float *)(param_2 + (ulonglong)(uVar6 + 4) * 4);
        fVar12 = fVar22 + *(float *)(param_2 + (ulonglong)(uVar6 + 5) * 4);
        fVar2 = *(float *)(param_1 + 0x438);
        fVar32 = *(float *)(param_1 + 0x234);
        fVar21 = (((*(float *)(param_1 + 0x22c) * fVar16 + fVar2 * fVar13 +
                   fVar15 * *(float *)(param_1 + 0x2ac)) - *(float *)(param_1 + 0x32c) * fVar17) -
                 fVar18 * *(float *)(param_1 + 0x3ac)) * fVar19;
        fVar20 = (((*(float *)(param_1 + 0x230) * fVar16 + fVar2 * fVar25 +
                   fVar15 * *(float *)(param_1 + 0x2b0)) - *(float *)(param_1 + 0x330) * fVar17) -
                 fVar18 * *(float *)(param_1 + 0x3b0)) * fVar19;
        fVar31 = *(float *)(param_1 + 0x238);
        fVar30 = *(float *)(param_1 + 0x23c);
        fVar28 = (((fVar32 * fVar16 + fVar2 * fVar23 + fVar15 * *(float *)(param_1 + 0x2b4)) -
                  *(float *)(param_1 + 0x334) * fVar17) - fVar18 * *(float *)(param_1 + 0x3b4)) *
                 fVar19;
        fVar18 = (((fVar31 * fVar16 + fVar2 * fVar33 + fVar15 * *(float *)(param_1 + 0x2b8)) -
                  *(float *)(param_1 + 0x338) * fVar17) - fVar18 * *(float *)(param_1 + 0x3b8)) *
                 fVar19;
        fVar17 = (((fVar30 * fVar16 + fVar2 * fVar34 + fVar15 * *(float *)(param_1 + 700)) -
                  *(float *)(param_1 + 0x33c) * *(float *)(param_1 + 0x430)) -
                 *(float *)(param_1 + 0x434) * *(float *)(param_1 + 0x3bc)) * fVar19;
        fVar15 = *(float *)(param_1 + 0x2c0);
        *(float *)(param_1 + 0x2c0) = *(float *)(param_1 + 0x240);
        *(float *)(param_1 + 0x2b0) = *(float *)(param_1 + 0x230);
        *(undefined4 *)(param_1 + 0x2ac) = *(undefined4 *)(param_1 + 0x22c);
        *(float *)(param_1 + 0x22c) = fVar13;
        fVar19 = (((*(float *)(param_1 + 0x240) * fVar16 + *(float *)(param_1 + 0x438) * fVar12 +
                   *(float *)(param_1 + 0x440) * fVar15) -
                  *(float *)(param_1 + 0x340) * *(float *)(param_1 + 0x430)) -
                 *(float *)(param_1 + 0x434) * *(float *)(param_1 + 0x3c0)) * fVar19;
        *(float *)(param_1 + 0x230) = fVar25;
        *(float *)(param_1 + 0x234) = fVar23;
        *(float *)(param_1 + 0x238) = fVar33;
        *(float *)(param_1 + 0x23c) = fVar34;
        *(undefined4 *)(param_1 + 0x3ac) = *(undefined4 *)(param_1 + 0x32c);
        *(float *)(param_1 + 0x2b4) = fVar32;
        *(float *)(param_1 + 0x2b8) = fVar31;
        *(float *)(param_1 + 700) = fVar30;
        *(float *)(param_1 + 0x240) = fVar12;
        uVar11 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar11;
        *(float *)(param_1 + 0x3c0) = *(float *)(param_1 + 0x340);
        fVar22 = (float)((uint)fVar22 ^ DAT_180b28980);
        *(float *)(param_1 + 0x32c) = fVar21;
        *(float *)(param_1 + 0x3b0) = *(float *)(param_1 + 0x330);
        *(float *)(param_1 + 0x330) = fVar20;
        *(float *)(param_1 + 0x3b4) = *(float *)(param_1 + 0x334);
        *(float *)(param_1 + 0x334) = fVar28;
        *(float *)(param_1 + 0x3b8) = *(float *)(param_1 + 0x338);
        *(float *)(param_1 + 0x338) = fVar18;
        *(float *)(param_1 + 0x3bc) = *(float *)(param_1 + 0x33c);
        *(float *)(param_1 + 0x33c) = fVar17;
        *(float *)(param_1 + 0x340) = fVar19;
        DAT_180cec1f8 = fVar22;
        *(float *)(param_3 + (ulonglong)uVar6 * 4) = fVar21;
        *(float *)(param_3 + (ulonglong)(uVar6 + 1) * 4) = fVar20;
        *(float *)(param_3 + (ulonglong)(uVar6 + 2) * 4) = fVar28;
        *(float *)(param_3 + (ulonglong)(uVar6 + 3) * 4) = fVar18;
        *(float *)(param_3 + (ulonglong)(uVar6 + 4) * 4) = fVar17;
        *(float *)(param_3 + (ulonglong)(uVar6 + 5) * 4) = fVar19;
      } while (uVar11 < param_4);
    }
  }
  else if (param_5 == 8) {
    if (param_4 != 0) {
      do {
        fVar22 = *(float *)(param_1 + 0x438);
        uVar6 = (int)uVar7 * 8;
        fVar16 = *(float *)(param_1 + 0x43c);
        fVar15 = *(float *)(param_1 + 0x440);
        fVar17 = *(float *)(param_1 + 0x430);
        fVar29 = DAT_180cec1f8 + *(float *)(param_2 + (ulonglong)(uVar6 + 1) * 4);
        fVar18 = *(float *)(param_1 + 0x434);
        fVar26 = DAT_180b26e1c / *(float *)(param_1 + 0x42c);
        fVar2 = *(float *)(param_1 + 0x234);
        fVar21 = DAT_180cec1f8 + *(float *)(param_2 + (ulonglong)uVar6 * 4);
        fVar27 = DAT_180cec1f8 + *(float *)(param_2 + (ulonglong)(uVar6 + 2) * 4);
        fVar24 = DAT_180cec1f8 + *(float *)(param_2 + (ulonglong)(uVar6 + 3) * 4);
        fVar12 = DAT_180cec1f8 + *(float *)(param_2 + (ulonglong)(uVar6 + 4) * 4);
        fVar13 = DAT_180cec1f8 + *(float *)(param_2 + (ulonglong)(uVar6 + 5) * 4);
        fVar19 = DAT_180cec1f8 + *(float *)(param_2 + (ulonglong)(uVar6 + 6) * 4);
        fVar20 = DAT_180cec1f8 + *(float *)(param_2 + (ulonglong)(uVar6 + 7) * 4);
        fVar25 = (((fVar22 * fVar21 + *(float *)(param_1 + 0x22c) * fVar16 +
                   fVar15 * *(float *)(param_1 + 0x2ac)) - *(float *)(param_1 + 0x32c) * fVar17) -
                 fVar18 * *(float *)(param_1 + 0x3ac)) * fVar26;
        fVar28 = (((*(float *)(param_1 + 0x230) * fVar16 + fVar22 * fVar29 +
                   fVar15 * *(float *)(param_1 + 0x2b0)) - *(float *)(param_1 + 0x330) * fVar17) -
                 fVar18 * *(float *)(param_1 + 0x3b0)) * fVar26;
        fVar32 = *(float *)(param_1 + 0x238);
        fVar31 = *(float *)(param_1 + 0x338);
        fVar30 = *(float *)(param_1 + 0x23c);
        fVar14 = (((fVar2 * fVar16 + fVar22 * fVar27 + fVar15 * *(float *)(param_1 + 0x2b4)) -
                  *(float *)(param_1 + 0x334) * fVar17) - fVar18 * *(float *)(param_1 + 0x3b4)) *
                 fVar26;
        fVar33 = *(float *)(param_1 + 0x244);
        fVar34 = *(float *)(param_1 + 0x240);
        fVar23 = (((fVar32 * fVar16 + fVar22 * fVar24 + fVar15 * *(float *)(param_1 + 0x2b8)) -
                  fVar31 * fVar17) - fVar18 * *(float *)(param_1 + 0x3b8)) * fVar26;
        fVar18 = (((fVar30 * fVar16 + fVar22 * fVar12 + fVar15 * *(float *)(param_1 + 700)) -
                  *(float *)(param_1 + 0x33c) * fVar17) - fVar18 * *(float *)(param_1 + 0x3bc)) *
                 fVar26;
        fVar17 = (((fVar34 * fVar16 + fVar22 * fVar13 + fVar15 * *(float *)(param_1 + 0x2c0)) -
                  *(float *)(param_1 + 0x340) * *(float *)(param_1 + 0x430)) -
                 *(float *)(param_1 + 0x434) * *(float *)(param_1 + 0x3c0)) * fVar26;
        uVar11 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar11;
        fVar22 = *(float *)(param_1 + 0x248);
        fVar15 = (((fVar33 * fVar16 + *(float *)(param_1 + 0x438) * fVar19 +
                   *(float *)(param_1 + 0x440) * *(float *)(param_1 + 0x2c4)) -
                  *(float *)(param_1 + 0x344) * *(float *)(param_1 + 0x430)) -
                 *(float *)(param_1 + 0x434) * *(float *)(param_1 + 0x3c4)) * fVar26;
        fVar16 = *(float *)(param_1 + 0x3c8);
        *(float *)(param_1 + 0x3c8) = *(float *)(param_1 + 0x348);
        DAT_180cec1f8 = (float)((uint)DAT_180cec1f8 ^ DAT_180b28980);
        *(undefined4 *)(param_1 + 0x2ac) = *(undefined4 *)(param_1 + 0x22c);
        *(float *)(param_1 + 0x22c) = fVar21;
        fVar26 = (((fVar22 * *(float *)(param_1 + 0x43c) + fVar20 * *(float *)(param_1 + 0x438) +
                   *(float *)(param_1 + 0x440) * *(float *)(param_1 + 0x2c8)) -
                  *(float *)(param_1 + 0x348) * *(float *)(param_1 + 0x430)) -
                 *(float *)(param_1 + 0x434) * fVar16) * fVar26;
        *(undefined4 *)(param_1 + 0x2b0) = *(undefined4 *)(param_1 + 0x230);
        *(float *)(param_1 + 0x230) = fVar29;
        *(float *)(param_1 + 0x234) = fVar27;
        *(float *)(param_1 + 0x238) = fVar24;
        *(float *)(param_1 + 0x23c) = fVar12;
        *(float *)(param_1 + 0x240) = fVar13;
        *(float *)(param_1 + 0x244) = fVar19;
        *(float *)(param_1 + 0x248) = fVar20;
        *(undefined4 *)(param_1 + 0x3ac) = *(undefined4 *)(param_1 + 0x32c);
        *(undefined4 *)(param_1 + 0x3b0) = *(undefined4 *)(param_1 + 0x330);
        *(undefined4 *)(param_1 + 0x3b4) = *(undefined4 *)(param_1 + 0x334);
        *(float *)(param_1 + 0x2c0) = fVar34;
        *(float *)(param_1 + 0x2c4) = fVar33;
        *(float *)(param_1 + 0x2c8) = fVar22;
        *(float *)(param_1 + 0x338) = fVar23;
        *(float *)(param_1 + 0x2b4) = fVar2;
        *(float *)(param_1 + 0x2b8) = fVar32;
        *(float *)(param_1 + 700) = fVar30;
        *(float *)(param_1 + 0x32c) = fVar25;
        *(float *)(param_1 + 0x330) = fVar28;
        *(float *)(param_1 + 0x334) = fVar14;
        *(float *)(param_1 + 0x3b8) = fVar31;
        *(float *)(param_1 + 0x3bc) = *(float *)(param_1 + 0x33c);
        *(float *)(param_1 + 0x33c) = fVar18;
        *(float *)(param_1 + 0x3c0) = *(float *)(param_1 + 0x340);
        *(float *)(param_1 + 0x340) = fVar17;
        *(float *)(param_1 + 0x3c4) = *(float *)(param_1 + 0x344);
        *(float *)(param_1 + 0x344) = fVar15;
        *(float *)(param_1 + 0x348) = fVar26;
        *(float *)(param_3 + (ulonglong)uVar6 * 4) = fVar25;
        *(float *)(param_3 + (ulonglong)(uVar6 + 1) * 4) = fVar28;
        *(float *)(param_3 + (ulonglong)(uVar6 + 2) * 4) = fVar14;
        *(float *)(param_3 + (ulonglong)(uVar6 + 3) * 4) = fVar23;
        *(float *)(param_3 + (ulonglong)(uVar6 + 4) * 4) = fVar18;
        *(float *)(param_3 + (ulonglong)(uVar6 + 5) * 4) = fVar17;
        *(float *)(param_3 + (ulonglong)(uVar6 + 6) * 4) = fVar15;
        *(float *)(param_3 + (ulonglong)(uVar6 + 7) * 4) = fVar26;
      } while (uVar11 < param_4);
    }
  }
  else if (0 < param_5) {
    pfVar4 = (float *)(param_1 + 0x22c);
    uVar8 = uVar7;
    fVar22 = DAT_180cec1f8;
    do {
      iVar9 = (int)uVar8;
      uVar8 = uVar7;
      if (3 < param_4) {
        iVar10 = 2;
        do {
          fVar18 = (float)((uint)fVar22 ^ uVar6);
          fVar16 = pfVar4[0x40];
          uVar5 = (ulonglong)(uint)((int)uVar8 * param_5 + iVar9);
          fVar17 = fVar22 + *(float *)(param_2 + uVar5 * 4);
          fVar15 = (((*pfVar4 * *(float *)(param_1 + 0x43c) + fVar17 * *(float *)(param_1 + 0x438) +
                     *(float *)(param_1 + 0x440) * pfVar4[0x20]) -
                    fVar16 * *(float *)(param_1 + 0x430)) -
                   *(float *)(param_1 + 0x434) * pfVar4[0x60]) / *(float *)(param_1 + 0x42c);
          pfVar4[0x20] = *pfVar4;
          pfVar4[0x40] = fVar15;
          *pfVar4 = fVar17;
          pfVar4[0x60] = fVar16;
          *(float *)(param_3 + uVar5 * 4) = fVar15;
          fVar16 = pfVar4[0x40];
          uVar5 = (ulonglong)(uint)((iVar10 + -1) * param_5 + iVar9);
          fVar17 = fVar18 + *(float *)(param_2 + uVar5 * 4);
          fVar15 = (((*pfVar4 * *(float *)(param_1 + 0x43c) + fVar17 * *(float *)(param_1 + 0x438) +
                     *(float *)(param_1 + 0x440) * pfVar4[0x20]) -
                    fVar16 * *(float *)(param_1 + 0x430)) -
                   *(float *)(param_1 + 0x434) * pfVar4[0x60]) / *(float *)(param_1 + 0x42c);
          pfVar4[0x20] = *pfVar4;
          pfVar4[0x40] = fVar15;
          *pfVar4 = fVar17;
          pfVar4[0x60] = fVar16;
          *(float *)(param_3 + uVar5 * 4) = fVar15;
          fVar16 = pfVar4[0x40];
          uVar5 = (ulonglong)(uint)(iVar10 * param_5 + iVar9);
          fVar17 = *(float *)(param_2 + uVar5 * 4) - fVar18;
          fVar15 = (((*pfVar4 * *(float *)(param_1 + 0x43c) + fVar17 * *(float *)(param_1 + 0x438) +
                     *(float *)(param_1 + 0x440) * pfVar4[0x20]) -
                    fVar16 * *(float *)(param_1 + 0x430)) -
                   *(float *)(param_1 + 0x434) * pfVar4[0x60]) / *(float *)(param_1 + 0x42c);
          pfVar4[0x20] = *pfVar4;
          pfVar4[0x40] = fVar15;
          *pfVar4 = fVar17;
          pfVar4[0x60] = fVar16;
          *(float *)(param_3 + uVar5 * 4) = fVar15;
          iVar1 = iVar10 + 1;
          uVar11 = (int)uVar8 + 4;
          uVar8 = (ulonglong)uVar11;
          iVar10 = iVar10 + 4;
          fVar16 = pfVar4[0x40];
          uVar5 = (ulonglong)(uint)(iVar1 * param_5 + iVar9);
          fVar18 = fVar18 + *(float *)(param_2 + uVar5 * 4);
          fVar15 = (((*pfVar4 * *(float *)(param_1 + 0x43c) + fVar18 * *(float *)(param_1 + 0x438) +
                     *(float *)(param_1 + 0x440) * pfVar4[0x20]) -
                    fVar16 * *(float *)(param_1 + 0x430)) -
                   *(float *)(param_1 + 0x434) * pfVar4[0x60]) / *(float *)(param_1 + 0x42c);
          pfVar4[0x20] = *pfVar4;
          pfVar4[0x40] = fVar15;
          *pfVar4 = fVar18;
          pfVar4[0x60] = fVar16;
          *(float *)(param_3 + uVar5 * 4) = fVar15;
          DAT_180cec1f8 = fVar22;
        } while (uVar11 < param_4 - 3);
      }
      uVar11 = (uint)uVar8;
      while (uVar11 < param_4) {
        iVar10 = (int)uVar8;
        uVar11 = iVar10 + 1;
        uVar8 = (ulonglong)uVar11;
        DAT_180cec1f8 = (float)((uint)fVar22 ^ uVar6);
        fVar16 = pfVar4[0x40];
        uVar5 = (ulonglong)(uint)(iVar10 * param_5 + iVar9);
        fVar22 = fVar22 + *(float *)(param_2 + uVar5 * 4);
        fVar15 = (((*pfVar4 * *(float *)(param_1 + 0x43c) + fVar22 * *(float *)(param_1 + 0x438) +
                   *(float *)(param_1 + 0x440) * pfVar4[0x20]) -
                  fVar16 * *(float *)(param_1 + 0x430)) - *(float *)(param_1 + 0x434) * pfVar4[0x60]
                 ) / *(float *)(param_1 + 0x42c);
        pfVar4[0x20] = *pfVar4;
        pfVar4[0x40] = fVar15;
        *pfVar4 = fVar22;
        pfVar4[0x60] = fVar16;
        *(float *)(param_3 + uVar5 * 4) = fVar15;
        fVar22 = DAT_180cec1f8;
      }
      uVar8 = (ulonglong)(iVar9 + 1U);
      pfVar4 = pfVar4 + 1;
    } while ((int)(iVar9 + 1U) < param_5);
  }
  return 0;
}




/* FUN_180857cb0 @ 0x180857cb0 */

undefined8 FUN_180857cb0(longlong param_1,void *param_2,void *param_3,uint param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar5 = DAT_180b27244;
  fVar4 = DAT_180b26e1c;
  fVar3 = DAT_180b26924;
  if (param_2 != (void *)0x0) {
    lVar8 = (longlong)param_5;
    do {
      uVar9 = (ulonglong)param_4;
      fVar10 = *(float *)(param_1 + 0x228);
      pfVar1 = (float *)(param_1 + 0x220);
      fVar2 = *(float *)(param_1 + 0x448);
      if (((fVar10 == fVar2) && (*(float *)(param_1 + 0x444) == *pfVar1)) || (param_4 == 0)) {
        if (*pfVar1 < DAT_180b2704c) {
          memcpy(param_3,param_2,uVar9 * lVar8 * 4);
          return 0;
        }
        if (*(float *)(param_1 + 0x224) <= *pfVar1) {
          memset(param_3,0,uVar9 * lVar8 * 4);
          if (lVar8 < 1) {
            return 0;
          }
          puVar6 = (undefined4 *)(param_1 + 0x22c);
          do {
            puVar6[0x20] = 0;
            *puVar6 = 0;
            puVar6[0x60] = 0;
            puVar6[0x40] = 0;
            puVar6 = puVar6 + 1;
            lVar8 = lVar8 + -1;
          } while (lVar8 != 0);
          return 0;
        }
        uVar7 = FUN_180856310(param_1,param_2,param_3,uVar9,param_5);
        return uVar7;
      }
      fVar11 = *pfVar1;
      fVar12 = fVar11 * fVar3 + fVar5;
      if (fVar2 <= fVar10) {
        if (fVar2 < fVar10) {
          fVar10 = fVar10 - fVar4;
          *(float *)(param_1 + 0x228) = fVar10;
          if (fVar10 <= fVar2) goto LAB_180857d9b;
        }
      }
      else {
        fVar10 = fVar10 + fVar4;
        *(float *)(param_1 + 0x228) = fVar10;
        if (fVar2 <= fVar10) {
LAB_180857d9b:
          *(float *)(param_1 + 0x228) = fVar2;
          fVar10 = fVar2;
        }
      }
      fVar2 = *(float *)(param_1 + 0x444);
      if (fVar2 <= fVar11) {
        if (fVar2 < fVar11) {
          fVar11 = fVar11 - fVar12;
          *(float *)(param_1 + 0x220) = fVar11;
          if (fVar11 <= fVar2) goto LAB_180857dd5;
        }
      }
      else {
        fVar11 = fVar11 + fVar12;
        *pfVar1 = fVar11;
        if (fVar2 <= fVar11) {
LAB_180857dd5:
          *(float *)(param_1 + 0x220) = fVar2;
          fVar11 = fVar2;
        }
      }
      FUN_1808580b0(param_1,fVar10,fVar11);
      FUN_180856310(param_1,param_2,param_3,1,param_5);
      param_2 = (void *)((longlong)param_2 + lVar8 * 4);
      param_3 = (void *)((longlong)param_3 + lVar8 * 4);
      param_4 = param_4 - 1;
    } while (param_4 != 0);
  }
  return 0;
}




/* FUN_180857ee0 @ 0x180857ee0 */

void FUN_180857ee0(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x2ac) = 0;
  *(undefined8 *)(param_1 + 0x22c) = 0;
  *(undefined8 *)(param_1 + 0x3ac) = 0;
  *(undefined8 *)(param_1 + 0x32c) = 0;
  *(undefined8 *)(param_1 + 0x2b4) = 0;
  *(undefined8 *)(param_1 + 0x234) = 0;
  *(undefined8 *)(param_1 + 0x3b4) = 0;
  *(undefined8 *)(param_1 + 0x334) = 0;
  *(undefined8 *)(param_1 + 700) = 0;
  *(undefined8 *)(param_1 + 0x23c) = 0;
  *(undefined8 *)(param_1 + 0x3bc) = 0;
  *(undefined8 *)(param_1 + 0x33c) = 0;
  *(undefined8 *)(param_1 + 0x2c4) = 0;
  *(undefined8 *)(param_1 + 0x244) = 0;
  *(undefined8 *)(param_1 + 0x3c4) = 0;
  *(undefined8 *)(param_1 + 0x344) = 0;
  *(undefined8 *)(param_1 + 0x2cc) = 0;
  *(undefined8 *)(param_1 + 0x24c) = 0;
  *(undefined8 *)(param_1 + 0x3cc) = 0;
  *(undefined8 *)(param_1 + 0x34c) = 0;
  *(undefined8 *)(param_1 + 0x2d4) = 0;
  *(undefined8 *)(param_1 + 0x254) = 0;
  *(undefined8 *)(param_1 + 0x3d4) = 0;
  *(undefined8 *)(param_1 + 0x354) = 0;
  *(undefined8 *)(param_1 + 0x2dc) = 0;
  *(undefined8 *)(param_1 + 0x25c) = 0;
  *(undefined8 *)(param_1 + 0x3dc) = 0;
  *(undefined8 *)(param_1 + 0x35c) = 0;
  *(undefined8 *)(param_1 + 0x2e4) = 0;
  *(undefined8 *)(param_1 + 0x264) = 0;
  *(undefined8 *)(param_1 + 0x3e4) = 0;
  *(undefined8 *)(param_1 + 0x364) = 0;
  *(undefined8 *)(param_1 + 0x2ec) = 0;
  *(undefined8 *)(param_1 + 0x26c) = 0;
  *(undefined8 *)(param_1 + 0x3ec) = 0;
  *(undefined8 *)(param_1 + 0x36c) = 0;
  *(undefined8 *)(param_1 + 0x2f4) = 0;
  *(undefined8 *)(param_1 + 0x274) = 0;
  *(undefined8 *)(param_1 + 0x3f4) = 0;
  *(undefined8 *)(param_1 + 0x374) = 0;
  *(undefined8 *)(param_1 + 0x2fc) = 0;
  *(undefined8 *)(param_1 + 0x27c) = 0;
  *(undefined8 *)(param_1 + 0x3fc) = 0;
  *(undefined8 *)(param_1 + 0x37c) = 0;
  *(undefined8 *)(param_1 + 0x304) = 0;
  *(undefined8 *)(param_1 + 0x284) = 0;
  *(undefined8 *)(param_1 + 0x404) = 0;
  *(undefined8 *)(param_1 + 900) = 0;
  *(undefined8 *)(param_1 + 0x30c) = 0;
  *(undefined8 *)(param_1 + 0x28c) = 0;
  *(undefined8 *)(param_1 + 0x40c) = 0;
  *(undefined8 *)(param_1 + 0x38c) = 0;
  *(undefined8 *)(param_1 + 0x314) = 0;
  *(undefined8 *)(param_1 + 0x294) = 0;
  *(undefined8 *)(param_1 + 0x414) = 0;
  *(undefined8 *)(param_1 + 0x394) = 0;
  *(undefined8 *)(param_1 + 0x31c) = 0;
  *(undefined8 *)(param_1 + 0x29c) = 0;
  *(undefined8 *)(param_1 + 0x41c) = 0;
  *(undefined8 *)(param_1 + 0x39c) = 0;
  *(undefined8 *)(param_1 + 0x324) = 0;
  *(undefined8 *)(param_1 + 0x2a4) = 0;
  *(undefined8 *)(param_1 + 0x424) = 0;
  *(undefined8 *)(param_1 + 0x3a4) = 0;
  return;
}




/* FUN_1808580b0 @ 0x1808580b0 */

undefined8 FUN_1808580b0(longlong param_1,float param_2,float param_3)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  
  uVar2 = FUN_1809dd4e0((param_3 * DAT_180b271fc) /
                        (float)*(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0));
  fVar1 = DAT_180b26e1c;
  fVar7 = DAT_180b26c6c;
  fVar3 = (float)((ulonglong)uVar2 >> 0x20);
  fVar6 = fVar3 + DAT_180b26e1c;
  fVar4 = fVar3 + DAT_180b26e1c;
  *(float *)(param_1 + 0x430) = fVar3 * DAT_180b276e0;
  fVar6 = fVar6 * fVar7;
  uVar5 = (uint)fVar4 ^ DAT_180b28980;
  fVar7 = (float)uVar2 * (fVar7 / param_2);
  *(float *)(param_1 + 0x438) = fVar6;
  *(uint *)(param_1 + 0x43c) = uVar5;
  *(float *)(param_1 + 0x440) = fVar6;
  *(float *)(param_1 + 0x42c) = fVar7 + fVar1;
  *(float *)(param_1 + 0x434) = fVar1 - fVar7;
  return 0;
}




/* FUN_180858180 @ 0x180858180 */

undefined8 FUN_180858180(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  
  lVar1 = *param_1;
  iVar4 = 0;
  lVar2 = *(longlong *)(lVar1 + 0xe8);
  if (0 < *(int *)(lVar2 + 0x60)) {
    lVar5 = 0;
    do {
      uVar3 = FUN_18083c670(lVar1,iVar4,
                            *(undefined4 *)
                             (*(longlong *)(*(longlong *)(lVar2 + 0x68) + lVar5) + 0x38));
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      lVar2 = *(longlong *)(lVar1 + 0xe8);
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (iVar4 < *(int *)(lVar2 + 0x60));
  }
  FUN_180858c80(lVar1);
  *(undefined4 *)(lVar1 + 0x220) = *(undefined4 *)(lVar1 + 0x328);
  FUN_180858d70(lVar1);
  return 0;
}




/* dsp_highpass_param_format @ 0x180858250 */

undefined8 dsp_highpass_param_format(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  
  if (param_2 == 0) {
    lVar1 = *param_1;
    *param_3 = *(undefined4 *)(lVar1 + 0x328);
    if (param_4 != 0) {
      FUN_1808456e0(param_4,0x20,"%.02f",(double)*(float *)(lVar1 + 0x328));
    }
  }
  return 0;
}




/* dsp_highpass_param_desc @ 0x1808582a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_highpass_param_desc(void)

{
  _DAT_180d19494 = 0;
  _DAT_180d19444 = 0;
  uRam0000000180d1944c = 0;
  _DAT_180d1949c = 0;
  _DAT_180d19454 = 0;
  uRam0000000180d1945c = 0;
  _DAT_180d19440 = 0;
  _DAT_180d19464 = 0;
  _DAT_180d19468 = 0;
  uRam0000000180d1946c = 0;
  _DAT_180d19470 = 0;
  _DAT_180d19474 = 0;
  uRam0000000180d1947c = 0;
  _DAT_180d19484 = 0;
  uRam0000000180d1948c = 0;
  FUN_1808457a0(&DAT_180d19444,"Cutoff freq",0x10);
  FUN_1808457a0(&DAT_180d19454,&DAT_180a3cde4,0x10);
  _DAT_180d19470 = 0x41200000;
  _DAT_180d19468 = 0x80a3ce90;
  uRam0000000180d1946c = 1;
  _DAT_180d194a0 = &DAT_180cec210;
  _DAT_180d19474 = 0x447a000046abe000;
  uRam0000000180d1947c = CONCAT44(1,(undefined4)uRam0000000180d1947c);
  _DAT_180d194b8 = 0x1a;
  _DAT_180d194b0 = 0x330;
  return &DAT_180d194a0;
}




/* FUN_180858380 @ 0x180858380 */

undefined8 FUN_180858380(longlong param_1,float *param_2,float *param_3,uint param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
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
  float local_res10;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  
  uVar10 = (ulonglong)param_4;
  if (param_2 != (float *)0x0) {
    if (*(float *)(param_1 + 0x328) != *(float *)(param_1 + 0x220)) {
      *(float *)(param_1 + 0x220) = *(float *)(param_1 + 0x328);
      FUN_180858d70();
    }
    uVar9 = DAT_180b28980;
    if (*(float *)(param_1 + 0x324) == DAT_180b26e1c) {
      memcpy(param_3,param_2,uVar10 * (longlong)(int)param_5 * 4);
    }
    else if (*(float *)(param_1 + 0x324) == 0.0) {
      lVar7 = (longlong)(int)param_5;
      memset(param_3,0,uVar10 * lVar7 * 4);
      if (0 < lVar7) {
        puVar6 = (undefined4 *)(param_1 + 0x2a4);
        do {
          puVar6[-0x20] = 0;
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
    else if (param_5 == 1) {
      fVar17 = *(float *)(param_1 + 0x224);
      fVar13 = *(float *)(param_1 + 0x2a4);
      if (param_4 != 0) {
        lVar7 = (longlong)param_2 - (longlong)param_3;
        fVar18 = fVar17;
        do {
          fVar17 = *(float *)((longlong)param_3 + lVar7);
          fVar13 = fVar17 + fVar13 + DAT_180cec2e8;
          DAT_180cec2e8 = (float)((uint)DAT_180cec2e8 ^ uVar9);
          fVar13 = (fVar13 - fVar18) * *(float *)(param_1 + 0x324);
          *param_3 = fVar13;
          param_3 = param_3 + 1;
          uVar8 = (int)uVar10 - 1;
          uVar10 = (ulonglong)uVar8;
          fVar18 = fVar17;
        } while (uVar8 != 0);
      }
      *(float *)(param_1 + 0x224) = fVar17;
      *(float *)(param_1 + 0x2a4) = fVar13;
    }
    else if (param_5 == 2) {
      fVar17 = *(float *)(param_1 + 0x2a4);
      fVar13 = *(float *)(param_1 + 0x2a8);
      fVar18 = *(float *)(param_1 + 0x224);
      fVar20 = *(float *)(param_1 + 0x228);
      while (param_4 != 0) {
        fVar12 = *param_2;
        fVar14 = param_2[1];
        param_2 = param_2 + 2;
        fVar17 = fVar12 + fVar17 + DAT_180cec2e8;
        fVar13 = fVar14 + fVar13 + DAT_180cec2e8;
        DAT_180cec2e8 = (float)((uint)DAT_180cec2e8 ^ uVar9);
        fVar17 = (fVar17 - fVar18) * *(float *)(param_1 + 0x324);
        fVar13 = (fVar13 - fVar20) * *(float *)(param_1 + 0x324);
        *param_3 = fVar17;
        param_3[1] = fVar13;
        param_3 = param_3 + 2;
        param_4 = (int)uVar10 - 1;
        uVar10 = (ulonglong)param_4;
        fVar18 = fVar12;
        fVar20 = fVar14;
      }
      *(float *)(param_1 + 0x224) = fVar18;
      *(float *)(param_1 + 0x228) = fVar20;
      *(float *)(param_1 + 0x2a4) = fVar17;
      *(float *)(param_1 + 0x2a8) = fVar13;
    }
    else if (param_5 == 6) {
      fVar17 = *(float *)(param_1 + 0x228);
      fVar13 = *(float *)(param_1 + 0x234);
      fVar18 = *(float *)(param_1 + 0x238);
      fVar20 = *(float *)(param_1 + 0x224);
      fVar12 = *(float *)(param_1 + 0x22c);
      fVar14 = *(float *)(param_1 + 0x230);
      fVar21 = *(float *)(param_1 + 0x2a4);
      fVar22 = *(float *)(param_1 + 0x2a8);
      fVar24 = *(float *)(param_1 + 0x2ac);
      fVar26 = *(float *)(param_1 + 0x2b0);
      fVar27 = *(float *)(param_1 + 0x2b4);
      fVar28 = *(float *)(param_1 + 0x2b8);
      if (param_4 != 0) {
        pfVar4 = param_3 + 2;
        pfVar3 = param_2 + 2;
        fVar23 = fVar12;
        fVar25 = fVar14;
        fVar15 = fVar20;
        local_res10 = fVar17;
        local_d8 = fVar13;
        local_d4 = fVar18;
        do {
          fVar16 = *(float *)(param_1 + 0x324);
          fVar12 = *pfVar3;
          fVar14 = pfVar3[1];
          fVar20 = pfVar3[-2];
          fVar17 = pfVar3[-1];
          fVar21 = ((fVar20 + fVar21 + DAT_180cec2e8) - fVar15) * fVar16;
          fVar22 = ((fVar17 + fVar22 + DAT_180cec2e8) - local_res10) * fVar16;
          fVar18 = pfVar3[3];
          fVar13 = pfVar3[2];
          fVar24 = ((fVar12 + fVar24 + DAT_180cec2e8) - fVar23) * fVar16;
          *(float *)((longlong)pfVar3 + (longlong)param_3 + (-8 - (longlong)param_2)) = fVar21;
          pfVar4[-1] = fVar22;
          pfVar3 = pfVar3 + 6;
          fVar26 = ((fVar14 + fVar26 + DAT_180cec2e8) - fVar25) * fVar16;
          *pfVar4 = fVar24;
          fVar27 = fVar13 + fVar27 + DAT_180cec2e8;
          pfVar4[1] = fVar26;
          fVar28 = fVar18 + fVar28 + DAT_180cec2e8;
          DAT_180cec2e8 = (float)((uint)DAT_180cec2e8 ^ DAT_180b28980);
          fVar27 = (fVar27 - local_d8) * fVar16;
          pfVar4[2] = fVar27;
          fVar28 = (fVar28 - local_d4) * fVar16;
          pfVar4[3] = fVar28;
          pfVar4 = pfVar4 + 6;
          uVar9 = (int)uVar10 - 1;
          uVar10 = (ulonglong)uVar9;
          fVar23 = fVar12;
          fVar25 = fVar14;
          fVar15 = fVar20;
          local_res10 = fVar17;
          local_d8 = fVar13;
          local_d4 = fVar18;
        } while (uVar9 != 0);
      }
      *(float *)(param_1 + 0x224) = fVar20;
      *(float *)(param_1 + 0x228) = fVar17;
      *(float *)(param_1 + 0x22c) = fVar12;
      *(float *)(param_1 + 0x230) = fVar14;
      *(float *)(param_1 + 0x234) = fVar13;
      *(float *)(param_1 + 0x238) = fVar18;
      *(float *)(param_1 + 0x2a4) = fVar21;
      *(float *)(param_1 + 0x2a8) = fVar22;
      *(float *)(param_1 + 0x2ac) = fVar24;
      *(float *)(param_1 + 0x2b0) = fVar26;
      *(float *)(param_1 + 0x2b4) = fVar27;
      *(float *)(param_1 + 0x2b8) = fVar28;
    }
    else if (param_5 == 8) {
      fVar17 = *(float *)(param_1 + 0x230);
      fVar13 = *(float *)(param_1 + 0x234);
      fVar18 = *(float *)(param_1 + 0x238);
      fVar20 = *(float *)(param_1 + 0x23c);
      fVar12 = *(float *)(param_1 + 0x224);
      fVar14 = *(float *)(param_1 + 0x228);
      fVar21 = *(float *)(param_1 + 0x22c);
      fVar22 = *(float *)(param_1 + 0x2a4);
      fVar24 = *(float *)(param_1 + 0x2a8);
      fVar26 = *(float *)(param_1 + 0x2ac);
      fVar27 = *(float *)(param_1 + 0x2b0);
      fVar28 = *(float *)(param_1 + 0x2b4);
      fVar23 = *(float *)(param_1 + 700);
      fVar25 = *(float *)(param_1 + 0x2c0);
      local_res10 = *(float *)(param_1 + 0x2b8);
      local_d8 = *(float *)(param_1 + 0x240);
      if (param_4 != 0) {
        pfVar4 = param_3 + 2;
        pfVar3 = param_2 + 2;
        fVar15 = fVar12;
        fVar16 = fVar14;
        fVar19 = fVar21;
        local_d4 = fVar18;
        local_d0 = fVar13;
        local_cc = fVar17;
        local_c8 = fVar20;
        do {
          fVar1 = *(float *)(param_1 + 0x324);
          fVar14 = pfVar3[-1];
          fVar21 = *pfVar3;
          fVar12 = pfVar3[-2];
          fVar13 = pfVar3[2];
          fVar18 = pfVar3[3];
          fVar17 = pfVar3[1];
          fVar24 = ((fVar14 + fVar24 + DAT_180cec2e8) - fVar16) * fVar1;
          fVar22 = ((fVar22 + fVar12 + DAT_180cec2e8) - fVar15) * fVar1;
          fVar26 = ((fVar21 + fVar26 + DAT_180cec2e8) - fVar19) * fVar1;
          fVar20 = pfVar3[4];
          fVar27 = ((fVar17 + fVar27 + DAT_180cec2e8) - local_cc) * fVar1;
          fVar28 = ((fVar13 + fVar28 + DAT_180cec2e8) - local_d0) * fVar1;
          fVar23 = ((fVar23 + fVar20 + DAT_180cec2e8) - local_c8) * fVar1;
          local_res10 = ((fVar18 + local_res10 + DAT_180cec2e8) - local_d4) * fVar1;
          fVar2 = pfVar3[5];
          *(float *)((longlong)param_3 + (-8 - (longlong)param_2) + (longlong)pfVar3) = fVar22;
          pfVar4[-1] = fVar24;
          pfVar3 = pfVar3 + 8;
          *pfVar4 = fVar26;
          pfVar4[1] = fVar27;
          pfVar4[2] = fVar28;
          fVar25 = fVar25 + fVar2 + DAT_180cec2e8;
          pfVar4[4] = fVar23;
          DAT_180cec2e8 = (float)((uint)DAT_180cec2e8 ^ DAT_180b28980);
          pfVar4[3] = local_res10;
          fVar25 = (fVar25 - local_d8) * fVar1;
          pfVar4[5] = fVar25;
          pfVar4 = pfVar4 + 8;
          uVar9 = (int)uVar10 - 1;
          uVar10 = (ulonglong)uVar9;
          fVar15 = fVar12;
          fVar16 = fVar14;
          fVar19 = fVar21;
          local_d8 = fVar2;
          local_d4 = fVar18;
          local_d0 = fVar13;
          local_cc = fVar17;
          local_c8 = fVar20;
        } while (uVar9 != 0);
      }
      *(float *)(param_1 + 0x224) = fVar12;
      *(float *)(param_1 + 0x240) = local_d8;
      *(float *)(param_1 + 0x228) = fVar14;
      *(float *)(param_1 + 0x22c) = fVar21;
      *(float *)(param_1 + 0x230) = fVar17;
      *(float *)(param_1 + 0x234) = fVar13;
      *(float *)(param_1 + 0x238) = fVar18;
      *(float *)(param_1 + 0x23c) = fVar20;
      *(float *)(param_1 + 0x2a4) = fVar22;
      *(float *)(param_1 + 0x2a8) = fVar24;
      *(float *)(param_1 + 0x2ac) = fVar26;
      *(float *)(param_1 + 0x2b0) = fVar27;
      *(float *)(param_1 + 0x2b4) = fVar28;
      *(float *)(param_1 + 0x2b8) = local_res10;
      *(float *)(param_1 + 700) = fVar23;
      *(float *)(param_1 + 0x2c0) = fVar25;
    }
    else if (0 < (int)param_5) {
      pfVar4 = (float *)(param_1 + 0x2a4);
      lVar7 = (longlong)param_3 - (longlong)param_2;
      uVar11 = (ulonglong)param_5;
      fVar17 = DAT_180cec2e8;
      do {
        fVar13 = *pfVar4;
        fVar18 = pfVar4[-0x20];
        pfVar3 = param_2;
        uVar5 = uVar10;
        uVar8 = param_4;
        while (uVar8 != 0) {
          fVar20 = *pfVar3;
          fVar13 = fVar13 + fVar20 + fVar17;
          fVar17 = (float)((uint)fVar17 ^ uVar9);
          fVar13 = (fVar13 - fVar18) * *(float *)(param_1 + 0x324);
          *(float *)(lVar7 + (longlong)pfVar3) = fVar13;
          pfVar3 = pfVar3 + (int)param_5;
          uVar8 = (int)uVar5 - 1;
          uVar5 = (ulonglong)uVar8;
          fVar18 = fVar20;
          DAT_180cec2e8 = fVar17;
        }
        pfVar4[-0x20] = fVar18;
        param_2 = param_2 + 1;
        *pfVar4 = fVar13;
        pfVar4 = pfVar4 + 1;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
  }
  return 0;
}




/* FUN_180858c80 @ 0x180858c80 */

void FUN_180858c80(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x224) = 0;
  *(undefined8 *)(param_1 + 0x2a4) = 0;
  *(undefined8 *)(param_1 + 0x22c) = 0;
  *(undefined8 *)(param_1 + 0x2ac) = 0;
  *(undefined8 *)(param_1 + 0x234) = 0;
  *(undefined8 *)(param_1 + 0x2b4) = 0;
  *(undefined8 *)(param_1 + 0x23c) = 0;
  *(undefined8 *)(param_1 + 700) = 0;
  *(undefined8 *)(param_1 + 0x244) = 0;
  *(undefined8 *)(param_1 + 0x2c4) = 0;
  *(undefined8 *)(param_1 + 0x24c) = 0;
  *(undefined8 *)(param_1 + 0x2cc) = 0;
  *(undefined8 *)(param_1 + 0x254) = 0;
  *(undefined8 *)(param_1 + 0x2d4) = 0;
  *(undefined8 *)(param_1 + 0x25c) = 0;
  *(undefined8 *)(param_1 + 0x2dc) = 0;
  *(undefined8 *)(param_1 + 0x264) = 0;
  *(undefined8 *)(param_1 + 0x2e4) = 0;
  *(undefined8 *)(param_1 + 0x26c) = 0;
  *(undefined8 *)(param_1 + 0x2ec) = 0;
  *(undefined8 *)(param_1 + 0x274) = 0;
  *(undefined8 *)(param_1 + 0x2f4) = 0;
  *(undefined8 *)(param_1 + 0x27c) = 0;
  *(undefined8 *)(param_1 + 0x2fc) = 0;
  *(undefined8 *)(param_1 + 0x284) = 0;
  *(undefined8 *)(param_1 + 0x304) = 0;
  *(undefined8 *)(param_1 + 0x28c) = 0;
  *(undefined8 *)(param_1 + 0x30c) = 0;
  *(undefined8 *)(param_1 + 0x294) = 0;
  *(undefined8 *)(param_1 + 0x314) = 0;
  *(undefined8 *)(param_1 + 0x29c) = 0;
  *(undefined8 *)(param_1 + 0x31c) = 0;
  return;
}




/* FUN_180858d70 @ 0x180858d70 */

undefined8 FUN_180858d70(longlong param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (float)*(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0);
  fVar1 = fVar2 * DAT_180a3ced8;
  if (DAT_180a3cedc <= param_2) {
    *(undefined4 *)(param_1 + 0x324) = 0;
    return 0;
  }
  if (param_2 <= fVar1) {
    *(float *)(param_1 + 0x324) =
         (DAT_180b26a9c / param_2) / (DAT_180b26e1c / fVar2 + DAT_180b26a9c / param_2);
    return 0;
  }
  *(float *)(param_1 + 0x324) =
       (DAT_180b26bb0 / (DAT_180a3cedc - fVar1)) * (DAT_180a3cedc - param_2);
  return 0;
}




/* dsp_itecho_release @ 0x180858ed0 */

undefined8 dsp_itecho_release(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (*(longlong *)(lVar1 + 0x248) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(lVar1 + 0x248),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_itecho.cpp",0x8d,1);
    *(undefined8 *)(lVar1 + 0x248) = 0;
    *(undefined8 *)(lVar1 + 0x238) = 0;
  }
  if (*(longlong *)(lVar1 + 0x250) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(lVar1 + 0x250),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_itecho.cpp",0x8d,1);
    *(undefined8 *)(lVar1 + 0x250) = 0;
    *(undefined8 *)(lVar1 + 0x240) = 0;
  }
  return 0;
}




/* FUN_180858f70 @ 0x180858f70 */

undefined8 FUN_180858f70(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  *(undefined8 *)(lVar1 + 0x260) = 0;
  if (*(void **)(lVar1 + 0x238) != (void *)0x0) {
    memset(*(void **)(lVar1 + 0x238),0,(ulonglong)*(uint *)(lVar1 + 600));
  }
  if (*(void **)(lVar1 + 0x240) != (void *)0x0) {
    memset(*(void **)(lVar1 + 0x240),0,(ulonglong)*(uint *)(lVar1 + 0x25c));
  }
  return 0;
}




/* dsp_itecho_param_format @ 0x180858fe0 */

undefined8 dsp_itecho_param_format(longlong *param_1,int param_2,float *param_3,longlong param_4)

{
  longlong lVar1;
  double dVar2;
  char *pcVar3;
  undefined *puVar4;
  float fVar5;
  float fVar6;
  
  fVar5 = DAT_180b273b0;
  lVar1 = *param_1;
  if (param_2 == 0) {
    *param_3 = *(float *)(lVar1 + 0x280) * DAT_180b273b0;
    if (param_4 == 0) {
      return 0;
    }
    fVar6 = *(float *)(lVar1 + 0x280);
  }
  else {
    if (param_2 != 1) {
      if (param_2 == 2) {
        *param_3 = *(float *)(lVar1 + 0x288);
        if (param_4 == 0) {
          return 0;
        }
        pcVar3 = "%.02f";
        dVar2 = (double)*(float *)(lVar1 + 0x288);
      }
      else {
        if (param_2 != 3) {
          if (param_2 != 4) {
            return 0;
          }
          fVar5 = DAT_180b26e1c;
          if (*(int *)(lVar1 + 0x290) == 0) {
            fVar5 = 0.0;
          }
          *param_3 = fVar5;
          if (param_4 == 0) {
            return 0;
          }
          puVar4 = &DAT_180af2aa0;
          if (*(int *)(lVar1 + 0x290) != 0) {
            puVar4 = &DAT_180a3d220;
          }
          FUN_1808456e0(param_4,0x20,&DAT_180adec74,puVar4);
          return 0;
        }
        *param_3 = *(float *)(lVar1 + 0x28c);
        if (param_4 == 0) {
          return 0;
        }
        pcVar3 = "%.02f";
        dVar2 = (double)*(float *)(lVar1 + 0x28c);
      }
      goto LAB_18085911f;
    }
    *param_3 = *(float *)(lVar1 + 0x284) * DAT_180b273b0;
    if (param_4 == 0) {
      return 0;
    }
    fVar6 = *(float *)(lVar1 + 0x284);
  }
  pcVar3 = "%.1f";
  dVar2 = (double)(fVar6 * fVar5);
LAB_18085911f:
  FUN_1808456e0(param_4,0x20,pcVar3,dVar2);
  return 0;
}




/* dsp_itecho_create @ 0x180859150 */

undefined8 dsp_itecho_create(longlong param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  char *pcVar9;
  int *piVar10;
  ulonglong *puVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined2 local_res10;
  
  if (param_2 == 2) {
    fVar16 = *(float *)(param_1 + 0x280);
    bVar6 = false;
    local_res10 = 0;
    bVar2 = fVar16 != *(float *)(param_1 + 0x220);
    iVar1 = *(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0);
    if (bVar2) {
      *(float *)(param_1 + 0x220) = fVar16;
    }
    fVar16 = *(float *)(param_1 + 0x284);
    bVar3 = fVar16 != *(float *)(param_1 + 0x224);
    if (bVar3) {
      *(float *)(param_1 + 0x224) = fVar16;
    }
    bVar4 = *(float *)(param_1 + 0x288) != *(float *)(param_1 + 0x228);
    if (bVar4) {
      *(float *)(param_1 + 0x228) = *(float *)(param_1 + 0x288);
      local_res10 = 1;
    }
    local_res10 = (ushort)bVar4;
    fVar16 = *(float *)(param_1 + 0x28c);
    bVar5 = fVar16 != *(float *)(param_1 + 0x22c);
    if (bVar5) {
      *(float *)(param_1 + 0x22c) = fVar16;
      local_res10 = CONCAT11(1,bVar4);
    }
    if (*(int *)(param_1 + 0x230) != *(int *)(param_1 + 0x290)) {
      *(int *)(param_1 + 0x230) = *(int *)(param_1 + 0x290);
    }
    iVar12 = 0;
    pcVar9 = (char *)&local_res10;
    puVar11 = (ulonglong *)(param_1 + 0x238);
    piVar10 = (int *)(param_1 + 0x268);
    do {
      if ((*pcVar9 != '\0') || (*puVar11 == 0)) {
        *piVar10 = (int)((float)iVar1 * (float)piVar10[-0x10]) / 1000;
        if (puVar11[2] != 0) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar11[2],
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_itecho.cpp",0x1eb,1
                       );
          puVar11[2] = 0;
          *puVar11 = 0;
        }
        piVar10[-4] = *piVar10 * 4;
        uVar8 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*piVar10 * 4 + 0x80,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_itecho.cpp",
                              0x1f2,0);
        puVar11[2] = uVar8;
        if (uVar8 == 0) {
          return 0x26;
        }
        bVar6 = true;
        *puVar11 = uVar8 + 0x7f & 0xffffffffffffff80;
      }
      iVar12 = iVar12 + 1;
      piVar10 = piVar10 + 1;
      puVar11 = puVar11 + 1;
      pcVar9 = pcVar9 + 1;
    } while (iVar12 < 2);
    if ((bVar5 || (bVar4 || (bVar3 || bVar2))) || (bVar6)) {
      fVar16 = *(float *)(param_1 + 0x22c);
      if (*(float *)(param_1 + 0x22c) <= *(float *)(param_1 + 0x228)) {
        fVar16 = *(float *)(param_1 + 0x228);
      }
      fVar13 = DAT_180a3b368;
      if (0.0 < *(float *)(param_1 + 0x220)) {
        fVar13 = log10f(*(float *)(param_1 + 0x220));
        fVar13 = fVar13 * DAT_180b272bc;
      }
      fVar14 = *(float *)(param_1 + 0x224);
      if (fVar14 < DAT_180b26e1c) {
        fVar15 = DAT_180a3c62c;
        if (0.0 < fVar14) {
          fVar14 = log10f(fVar14);
          fVar15 = DAT_180a3c624 / fVar14;
        }
        uVar7 = (undefined4)
                (longlong)
                ((DAT_180b268a0 - (fVar13 + DAT_180b273b0) * fVar15) *
                 (float)*(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0) * fVar16);
      }
      else {
        uVar7 = 0xffffffff;
      }
      *(undefined4 *)(param_1 + 0x278) = uVar7;
      if (bVar6) {
        *(undefined8 *)(param_1 + 0x260) = 0;
        if (*(void **)(param_1 + 0x238) != (void *)0x0) {
          memset(*(void **)(param_1 + 0x238),0,(ulonglong)*(uint *)(param_1 + 600));
        }
        if (*(void **)(param_1 + 0x240) != (void *)0x0) {
          memset(*(void **)(param_1 + 0x240),0,(ulonglong)*(uint *)(param_1 + 0x25c));
        }
      }
    }
  }
  return 0;
}




/* dsp_itecho_param_desc @ 0x180859470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_itecho_param_desc(void)

{
  _DAT_180d19534 = 0;
  _DAT_180d1953c = 0;
  _DAT_180d194e4 = 0;
  uRam0000000180d194ec = 0;
  _DAT_180d194e0 = 0;
  _DAT_180d194f4 = 0;
  uRam0000000180d194fc = 0;
  _DAT_180d19504 = 0;
  _DAT_180d19508 = 0;
  uRam0000000180d1950c = 0;
  _DAT_180d19510 = 0;
  _DAT_180d19514 = 0;
  uRam0000000180d1951c = 0;
  _DAT_180d19524 = 0;
  uRam0000000180d1952c = 0;
  FUN_1808457a0(&DAT_180d194e4,"WetDryMix",0x10);
  FUN_1808457a0(&DAT_180d194f4,&DAT_180a6d643,0x10);
  _DAT_180d19510 = 0;
  _DAT_180d19508 = 0x80a3cef0;
  uRam0000000180d1950c = 1;
  _DAT_180d19514 = 0x4248000042c80000;
  _DAT_180d19594 = 0;
  _DAT_180d1959c = 0;
  uRam0000000180d1951c = CONCAT44(1,(undefined4)uRam0000000180d1951c);
  _DAT_180d19544 = 0;
  uRam0000000180d1954c = 0;
  _DAT_180d19540 = 0;
  _DAT_180d19554 = 0;
  uRam0000000180d1955c = 0;
  _DAT_180d19564 = 0;
  _DAT_180d19568 = 0;
  uRam0000000180d1956c = 0;
  _DAT_180d19570 = 0;
  _DAT_180d19574 = 0;
  uRam0000000180d1957c = 0;
  _DAT_180d19584 = 0;
  uRam0000000180d1958c = 0;
  FUN_1808457a0(&DAT_180d19544,"Feedback",0x10);
  FUN_1808457a0(&DAT_180d19554,&DAT_180a3c31c,0x10);
  _DAT_180d19570 = 0;
  _DAT_180d19568 = 0x80a3cf80;
  uRam0000000180d1956c = 1;
  _DAT_180d19574 = 0x4248000042c80000;
  _DAT_180d195f4 = 0;
  _DAT_180d195fc = 0;
  uRam0000000180d1957c = CONCAT44(1,(undefined4)uRam0000000180d1957c);
  _DAT_180d195a4 = 0;
  uRam0000000180d195ac = 0;
  _DAT_180d195a0 = 0;
  _DAT_180d195b4 = 0;
  uRam0000000180d195bc = 0;
  _DAT_180d195c4 = 0;
  _DAT_180d195c8 = 0;
  uRam0000000180d195cc = 0;
  _DAT_180d195d0 = 0;
  _DAT_180d195d4 = 0;
  uRam0000000180d195dc = 0;
  _DAT_180d195e4 = 0;
  uRam0000000180d195ec = 0;
  FUN_1808457a0(&DAT_180d195a4,"LeftDelay",0x10);
  FUN_1808457a0(&DAT_180d195b4,&DAT_180a3c47c,0x10);
  _DAT_180d195d0 = 0x3f800000;
  _DAT_180d195c8 = 0x80a3d000;
  uRam0000000180d195cc = 1;
  _DAT_180d19654 = 0;
  _DAT_180d195d4 = 0x43fa000044fa0000;
  uRam0000000180d195dc = CONCAT44(1,(undefined4)uRam0000000180d195dc);
  _DAT_180d19604 = 0;
  uRam0000000180d1960c = 0;
  _DAT_180d19614 = 0;
  uRam0000000180d1961c = 0;
  _DAT_180d19624 = 0;
  _DAT_180d19628 = 0;
  uRam0000000180d1962c = 0;
  _DAT_180d19630 = 0;
  _DAT_180d19634 = 0;
  uRam0000000180d1963c = 0;
  _DAT_180d19644 = 0;
  uRam0000000180d1964c = 0;
  _DAT_180d1965c = 0;
  _DAT_180d19600 = 0;
  FUN_1808457a0(&DAT_180d19604,"RightDelay",0x10);
  FUN_1808457a0(&DAT_180d19614,&DAT_180a3c47c,0x10);
  _DAT_180d19630 = 0x3f800000;
  _DAT_180d19628 = 0x80a3d080;
  uRam0000000180d1962c = 1;
  _DAT_180d19634 = 0x43fa000044fa0000;
  _DAT_180d196b4 = 0;
  _DAT_180d196bc = 0;
  uRam0000000180d1963c = CONCAT44(1,(undefined4)uRam0000000180d1963c);
  _DAT_180d19664 = 0;
  uRam0000000180d1966c = 0;
  _DAT_180d19660 = 0;
  _DAT_180d19674 = 0;
  uRam0000000180d1967c = 0;
  _DAT_180d19684 = 0;
  _DAT_180d19688 = 0;
  uRam0000000180d1968c = 0;
  _DAT_180d19690 = 0;
  _DAT_180d19694 = 0;
  uRam0000000180d1969c = 0;
  _DAT_180d196a4 = 0;
  uRam0000000180d196ac = 0;
  FUN_1808457a0(&DAT_180d19664,"PanDelay",0x10);
  FUN_1808457a0(&DAT_180d19674,&DAT_180a6d643,0x10);
  _DAT_180d19690 = 0;
  _DAT_180d19688 = 0x80a3d100;
  uRam0000000180d1968c = 1;
  _DAT_180d196c0 = &DAT_180cec320;
  _DAT_180d196f8 = &LAB_180859140;
  _DAT_180d196f2 = 2;
  _DAT_180d19694 = 0x3f800000;
  uRam0000000180d1969c = CONCAT44(1,(undefined4)uRam0000000180d1969c);
  _DAT_180d196d8 = 0x11;
  _DAT_180d196d0 = 0x298;
  return &DAT_180d196c0;
}




/* FUN_1808597e0 @ 0x1808597e0 */

undefined8
FUN_1808597e0(longlong param_1,uint param_2,longlong param_3,longlong param_4,int param_5,
             int param_6)

{
  float fVar1;
  uint uVar2;
  void *_Src;
  void *_Dst;
  int iVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  uint *puVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  int iVar15;
  longlong *plVar16;
  
  if (param_6 == 1) {
    if (param_4 != 0) {
      **(undefined4 **)(param_4 + 8) = **(undefined4 **)(param_3 + 8);
    }
    uVar9 = *(uint *)(param_1 + 0x278);
    if (uVar9 != 0xffffffff) {
      if ((param_5 != 0) && (uVar9 = *(uint *)(param_1 + 0x27c), uVar9 == 0)) {
        return 0xb;
      }
      iVar5 = uVar9 - param_2;
      if (uVar9 <= param_2) {
        iVar5 = 0;
      }
      *(int *)(param_1 + 0x27c) = iVar5;
      return 0;
    }
  }
  else {
    iVar5 = **(int **)(param_3 + 8);
    iVar3 = iVar5;
    if (2 < iVar5) {
      iVar3 = 2;
    }
    _Src = (void *)**(undefined8 **)(param_3 + 0x18);
    _Dst = (void *)**(undefined8 **)(param_4 + 0x18);
    if (_Src != (void *)0x0) {
      if (2 < iVar5) {
        memcpy(_Dst,_Src,(ulonglong)(iVar5 * param_2) << 2);
      }
      fVar4 = DAT_180b26e1c;
      lVar7 = (longlong)iVar3;
      iVar15 = 0;
      if (0 < iVar3) {
        puVar10 = (uint *)(param_1 + 0x260);
        plVar16 = (longlong *)(param_1 + 0x238);
        do {
          pfVar12 = (float *)((longlong)_Src + (longlong)iVar15 * 4);
          pfVar13 = (float *)((longlong)_Dst + (longlong)iVar15 * 4);
          for (uVar9 = param_2; uVar9 != 0; uVar9 = uVar9 - uVar14) {
            uVar2 = *puVar10;
            pfVar11 = (float *)(*plVar16 + (ulonglong)uVar2 * 4);
            uVar6 = 0;
            uVar14 = puVar10[2] - uVar2;
            if (uVar2 + uVar9 <= puVar10[2]) {
              uVar14 = uVar9;
            }
            if (3 < uVar14) {
              uVar6 = (uVar14 - 4 >> 2) + 1;
              uVar8 = (ulonglong)uVar6;
              uVar6 = uVar6 * 4;
              do {
                fVar1 = *pfVar12;
                pfVar12 = pfVar12 + iVar5;
                *pfVar13 = (fVar4 - *(float *)(param_1 + 0x220)) * fVar1 +
                           *(float *)(param_1 + 0x220) * *pfVar11;
                pfVar13 = pfVar13 + iVar5;
                *pfVar11 = *(float *)(param_1 + 0x224) * *pfVar11 + fVar1;
                fVar1 = *pfVar12;
                pfVar12 = pfVar12 + iVar5;
                *pfVar13 = (fVar4 - *(float *)(param_1 + 0x220)) * fVar1 +
                           *(float *)(param_1 + 0x220) * pfVar11[1];
                pfVar13 = pfVar13 + iVar5;
                pfVar11[1] = pfVar11[1] * *(float *)(param_1 + 0x224) + fVar1;
                fVar1 = *pfVar12;
                *pfVar13 = (fVar4 - *(float *)(param_1 + 0x220)) * fVar1 +
                           *(float *)(param_1 + 0x220) * pfVar11[2];
                pfVar11[2] = pfVar11[2] * *(float *)(param_1 + 0x224) + fVar1;
                fVar1 = pfVar12[iVar5];
                pfVar12 = pfVar12 + iVar5 + iVar5;
                pfVar13[iVar5] =
                     (fVar4 - *(float *)(param_1 + 0x220)) * fVar1 +
                     *(float *)(param_1 + 0x220) * pfVar11[3];
                pfVar13 = pfVar13 + iVar5 + iVar5;
                pfVar11[3] = pfVar11[3] * *(float *)(param_1 + 0x224) + fVar1;
                pfVar11 = pfVar11 + 4;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
            for (; uVar6 < uVar14; uVar6 = uVar6 + 1) {
              fVar1 = *pfVar12;
              pfVar12 = pfVar12 + iVar5;
              *pfVar13 = (fVar4 - *(float *)(param_1 + 0x220)) * fVar1 +
                         *(float *)(param_1 + 0x220) * *pfVar11;
              pfVar13 = pfVar13 + iVar5;
              *pfVar11 = *(float *)(param_1 + 0x224) * *pfVar11 + fVar1;
              pfVar11 = pfVar11 + 1;
            }
            *puVar10 = *puVar10 + uVar14;
            if (puVar10[2] <= *puVar10) {
              *puVar10 = 0;
            }
          }
          iVar15 = iVar15 + 1;
          plVar16 = plVar16 + 1;
          puVar10 = puVar10 + 1;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
  }
  return 0;
}




/* FUN_180859b40 @ 0x180859b40 */

undefined8 FUN_180859b40(longlong param_1,int param_2,float param_3,char param_4)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 *local_18 [2];
  
  iVar2 = 0;
  if (param_2 == 0) {
    *(float *)(param_1 + 0x280) = param_3 * DAT_180b26924;
  }
  else if (param_2 == 1) {
    *(float *)(param_1 + 0x284) = param_3 * DAT_180b26924;
  }
  else if (param_2 == 2) {
    *(float *)(param_1 + 0x288) = param_3;
  }
  else if (param_2 == 3) {
    *(float *)(param_1 + 0x28c) = param_3;
  }
  else if (param_2 == 4) {
    *(uint *)(param_1 + 0x290) = (uint)(DAT_180b26c6c <= param_3);
  }
  else {
    iVar2 = 0x1f;
  }
  if ((param_4 == '\0') || (iVar2 != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_18081c7e0(*(undefined8 *)(param_1 + 0xa8),local_18,0x10,1);
    if ((int)uVar1 == 0) {
      *local_18[0] = 7;
      *(longlong *)(local_18[0] + 8) = param_1;
      uVar1 = FUN_18081cc20(*(undefined8 *)(param_1 + 0xa8),local_18[0],1);
      return uVar1;
    }
  }
  return uVar1;
}




/* FUN_180859c10 @ 0x180859c10 */

undefined8 FUN_180859c10(longlong *param_1)

{
  longlong lVar1;
  int *piVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  
  lVar1 = *param_1;
  iVar5 = 0;
  lVar3 = *(longlong *)(lVar1 + 0xe8);
  if (0 < *(int *)(lVar3 + 0x60)) {
    lVar4 = 0;
    do {
      piVar2 = *(int **)(lVar4 + *(longlong *)(lVar3 + 0x68));
      if (*piVar2 == 0) {
        FUN_18083c670(lVar1,iVar5,piVar2[0xe]);
      }
      else if (*piVar2 == 2) {
        FUN_18083c200(lVar1,iVar5,piVar2[0xc] != 0);
      }
      lVar3 = *(longlong *)(lVar1 + 0xe8);
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar5 < *(int *)(lVar3 + 0x60));
  }
  *(undefined8 *)(lVar1 + 0x234) = 0;
  *(undefined8 *)(lVar1 + 0x23c) = 0;
  *(undefined8 *)(lVar1 + 0x244) = 0;
  *(undefined8 *)(lVar1 + 0x24c) = 0;
  *(undefined8 *)(lVar1 + 0x254) = 0;
  *(undefined8 *)(lVar1 + 0x25c) = 0;
  *(undefined8 *)(lVar1 + 0x264) = 0;
  *(undefined8 *)(lVar1 + 0x26c) = 0;
  *(undefined8 *)(lVar1 + 0x274) = 0;
  *(undefined8 *)(lVar1 + 0x27c) = 0;
  *(undefined8 *)(lVar1 + 0x284) = 0;
  *(undefined8 *)(lVar1 + 0x28c) = 0;
  *(undefined8 *)(lVar1 + 0x294) = 0;
  *(undefined8 *)(lVar1 + 0x29c) = 0;
  *(undefined8 *)(lVar1 + 0x2a4) = 0;
  *(undefined8 *)(lVar1 + 0x2ac) = 0;
  *(undefined8 *)(lVar1 + 0x2b4) = 0;
  *(undefined8 *)(lVar1 + 700) = 0;
  *(undefined8 *)(lVar1 + 0x2c4) = 0;
  *(undefined8 *)(lVar1 + 0x2cc) = 0;
  *(undefined8 *)(lVar1 + 0x2d4) = 0;
  *(undefined8 *)(lVar1 + 0x2dc) = 0;
  *(undefined8 *)(lVar1 + 0x2e4) = 0;
  *(undefined8 *)(lVar1 + 0x2ec) = 0;
  *(undefined8 *)(lVar1 + 0x2f4) = 0;
  *(undefined8 *)(lVar1 + 0x2fc) = 0;
  *(undefined8 *)(lVar1 + 0x304) = 0;
  *(undefined8 *)(lVar1 + 0x30c) = 0;
  *(undefined8 *)(lVar1 + 0x314) = 0;
  *(undefined8 *)(lVar1 + 0x31c) = 0;
  *(undefined8 *)(lVar1 + 0x324) = 0;
  *(undefined8 *)(lVar1 + 0x32c) = 0;
  *(undefined8 *)(lVar1 + 0x358) = 0;
  *(undefined1 *)(lVar1 + 0x34c) = 1;
  return 0;
}




/* FUN_180859dc0 @ 0x180859dc0 */

undefined8 FUN_180859dc0(longlong *param_1,int param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  lVar1 = *param_1;
  if ((*(longlong *)(lVar1 + 0x358) == 0) &&
     (uVar2 = (**(code **)(*(longlong *)(lVar1 + 0xd8) + 0x40))
                        (lVar1 + 0xb0,(longlong *)(lVar1 + 0x358),0,0), (int)uVar2 != 0)) {
    return uVar2;
  }
  return 0xb;
}




/* dsp_compressor_param_format @ 0x180859e70 */

undefined8 dsp_compressor_param_format(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *param_1;
  if (param_2 == 0) {
    *param_3 = *(undefined4 *)(lVar1 + 0x368);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x368);
  }
  else if (param_2 == 1) {
    *param_3 = *(undefined4 *)(lVar1 + 0x36c);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x36c);
  }
  else if (param_2 == 2) {
    *param_3 = *(undefined4 *)(lVar1 + 0x364);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x364);
  }
  else if (param_2 == 3) {
    *param_3 = *(undefined4 *)(lVar1 + 0x370);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x370);
  }
  else {
    if (param_2 != 4) {
      return 0x1f;
    }
    *param_3 = *(undefined4 *)(lVar1 + 0x374);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x374);
  }
  FUN_1808456e0(param_4,0x20,"%.02f",(double)fVar2);
  return 0;
}




/* dsp_compressor_param_format_bool @ 0x180859f70 */

undefined8 dsp_compressor_param_format_bool(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  char *pcVar2;
  
  if (param_2 != 6) {
    return 0x1f;
  }
  lVar1 = *param_1;
  *param_3 = *(undefined4 *)(lVar1 + 0x378);
  if (param_4 != 0) {
    pcVar2 = "FALSE";
    if (*(int *)(lVar1 + 0x378) != 0) {
      pcVar2 = "TRUE";
    }
    FUN_1808456e0(param_4,0x20,&DAT_180adec74,pcVar2);
  }
  return 0;
}




/* dsp_compressor_param_format_bool_lower @ 0x180859ff0 */

undefined8
dsp_compressor_param_format_bool_lower(longlong *param_1,int param_2,undefined8 *param_3,undefined4 *param_4,longlong param_5
             )

{
  longlong lVar1;
  char *pcVar2;
  
  if (param_2 == 5) {
    lVar1 = *param_1;
    *param_3 = (int *)(lVar1 + 0x360);
    *param_4 = 4;
    if (param_5 != 0) {
      pcVar2 = "false";
      if (*(int *)(lVar1 + 0x360) != 0) {
        pcVar2 = "true";
      }
      FUN_1808456e0(param_5,0x20,&DAT_180adec74,pcVar2);
    }
  }
  return 0;
}




/* dsp_compressor_param_desc @ 0x18085a050 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_compressor_param_desc(void)

{
  _DAT_180d19754 = 0;
  _DAT_180d1975c = 0;
  _DAT_180d19704 = 0;
  uRam0000000180d1970c = 0;
  _DAT_180d19700 = 0;
  _DAT_180d19714 = 0;
  uRam0000000180d1971c = 0;
  _DAT_180d19724 = 0;
  _DAT_180d19728 = 0;
  uRam0000000180d1972c = 0;
  _DAT_180d19730 = 0;
  _DAT_180d19734 = 0;
  uRam0000000180d1973c = 0;
  _DAT_180d19744 = 0;
  uRam0000000180d1974c = 0;
  FUN_1808457a0(&DAT_180d19704,"Threshold",0x10);
  FUN_1808457a0(&DAT_180d19714,&DAT_180a3c524,0x10);
  _DAT_180d19730 = 0xc2700000;
  _DAT_180d19734 = 0;
  _DAT_180d19728 = 0x80a3d238;
  uRam0000000180d1972c = 1;
  uRam0000000180d1973c = CONCAT44(1,(undefined4)uRam0000000180d1973c);
  _DAT_180d197b4 = 0;
  _DAT_180d197bc = 0;
  _DAT_180d19764 = 0;
  uRam0000000180d1976c = 0;
  _DAT_180d19760 = 0;
  _DAT_180d19774 = 0;
  uRam0000000180d1977c = 0;
  _DAT_180d19784 = 0;
  _DAT_180d19788 = 0;
  uRam0000000180d1978c = 0;
  _DAT_180d19790 = 0;
  _DAT_180d19794 = 0;
  uRam0000000180d1979c = 0;
  _DAT_180d197a4 = 0;
  uRam0000000180d197ac = 0;
  FUN_1808457a0(&DAT_180d19764,"Ratio",0x10);
  FUN_1808457a0(&DAT_180d19774,&DAT_180a6d643,0x10);
  _DAT_180d19790 = 0x3f800000;
  _DAT_180d19788 = 0x80a3d278;
  uRam0000000180d1978c = 1;
  _DAT_180d19794 = 0x4020000042480000;
  _DAT_180d19814 = 0;
  _DAT_180d1981c = 0;
  uRam0000000180d1979c = CONCAT44(1,(undefined4)uRam0000000180d1979c);
  _DAT_180d197c4 = 0;
  uRam0000000180d197cc = 0;
  _DAT_180d197c0 = 0;
  _DAT_180d197d4 = 0;
  uRam0000000180d197dc = 0;
  _DAT_180d197e4 = 0;
  _DAT_180d197e8 = 0;
  uRam0000000180d197ec = 0;
  _DAT_180d197f0 = 0;
  _DAT_180d197f4 = 0;
  uRam0000000180d197fc = 0;
  _DAT_180d19804 = 0;
  uRam0000000180d1980c = 0;
  FUN_1808457a0(&DAT_180d197c4,"Attack",0x10);
  FUN_1808457a0(&DAT_180d197d4,&DAT_180a3c47c,0x10);
  _DAT_180d197f0 = 0x3dcccccd;
  _DAT_180d197e8 = 0x80a3d2b0;
  uRam0000000180d197ec = 1;
  _DAT_180d19874 = 0;
  _DAT_180d1987c = 0;
  _DAT_180d197f4 = 0x41a0000043fa0000;
  uRam0000000180d197fc = CONCAT44(1,(undefined4)uRam0000000180d197fc);
  _DAT_180d19824 = 0;
  uRam0000000180d1982c = 0;
  _DAT_180d19834 = 0;
  uRam0000000180d1983c = 0;
  _DAT_180d19844 = 0;
  _DAT_180d19848 = 0;
  uRam0000000180d1984c = 0;
  _DAT_180d19850 = 0;
  _DAT_180d19854 = 0;
  uRam0000000180d1985c = 0;
  _DAT_180d19864 = 0;
  uRam0000000180d1986c = 0;
  _DAT_180d19820 = 0;
  FUN_1808457a0(&DAT_180d19824,"Release",0x10);
  FUN_1808457a0(&DAT_180d19834,&DAT_180a3c47c,0x10);
  _DAT_180d19850 = 0x41200000;
  _DAT_180d19848 = 0x80a3d2f0;
  uRam0000000180d1984c = 1;
  _DAT_180d19854 = 0x43480000459c4000;
  _DAT_180d198d4 = 0;
  _DAT_180d198dc = 0;
  uRam0000000180d1985c = CONCAT44(1,(undefined4)uRam0000000180d1985c);
  _DAT_180d19884 = 0;
  uRam0000000180d1988c = 0;
  _DAT_180d19880 = 0;
  _DAT_180d19894 = 0;
  uRam0000000180d1989c = 0;
  _DAT_180d198a4 = 0;
  _DAT_180d198a8 = 0;
  uRam0000000180d198ac = 0;
  _DAT_180d198b0 = 0;
  _DAT_180d198b4 = 0;
  uRam0000000180d198bc = 0;
  _DAT_180d198c4 = 0;
  uRam0000000180d198cc = 0;
  FUN_1808457a0(&DAT_180d19884,"Make up gain",0x10);
  FUN_1808457a0(&DAT_180d19894,&DAT_180a3c524,0x10);
  _DAT_180d198b0 = 0xc1f00000;
  _DAT_180d198b4 = 0x41f00000;
  _DAT_180d198a8 = 0x80a3d340;
  uRam0000000180d198ac = 1;
  uRam0000000180d198bc = CONCAT44(1,(undefined4)uRam0000000180d198bc);
  _DAT_180d19934 = 0;
  _DAT_180d1993c = 0;
  _DAT_180d198e4 = 0;
  uRam0000000180d198ec = 0;
  _DAT_180d198e0 = 3;
  _DAT_180d198f4 = 0;
  uRam0000000180d198fc = 0;
  _DAT_180d19904 = 0;
  _DAT_180d19908 = 0;
  uRam0000000180d1990c = 0;
  _DAT_180d19910 = 0;
  _DAT_180d19914 = 0;
  uRam0000000180d1991c = 0;
  _DAT_180d19924 = 0;
  uRam0000000180d1992c = 0;
  FUN_1808457a0(&DAT_180d198e4,"Use sidechain",0x10);
  FUN_1808457a0(&DAT_180d198f4,&DAT_180a6d643,0x10);
  _DAT_180d19910 = 0xfffffffd;
  _DAT_180d19940 = 2;
  _DAT_180d19908 = 0x80a3d388;
  uRam0000000180d1990c = 1;
  _DAT_180d19994 = 0;
  _DAT_180d1999c = 0;
  _DAT_180d19944 = 0;
  uRam0000000180d1994c = 0;
  _DAT_180d19954 = 0;
  uRam0000000180d1995c = 0;
  _DAT_180d19964 = 0;
  _DAT_180d19968 = 0;
  uRam0000000180d1996c = 0;
  _DAT_180d19970 = 0;
  _DAT_180d19974 = 0;
  _DAT_180d19978 = 0;
  uRam0000000180d1997c = 0;
  uRam0000000180d19980 = 0;
  _DAT_180d19984 = 0;
  uRam0000000180d1998c = 0;
  FUN_1808457a0(&DAT_180d19944,"Linked",0x10);
  FUN_1808457a0(&DAT_180d19954,&DAT_180a6d643,0x10);
  _DAT_180d19970 = 1;
  _DAT_180d19968 = 0x80a3d3d0;
  uRam0000000180d1996c = 1;
  _DAT_180d19978 = 0;
  uRam0000000180d1997c = 0;
  _DAT_180d199c8 = 0x12;
  _DAT_180d199b0 = &DAT_180cec480;
  _DAT_180d199c0 = 0x380;
  return &DAT_180d199b0;
}




/* FUN_18085a4c0 @ 0x18085a4c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_18085a4c0(longlong param_1,longlong param_2,longlong param_3,uint param_4,uint param_5)

{
  undefined1 *puVar1;
  ulonglong uVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  undefined8 uVar6;
  float *pfVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  code *pcVar16;
  uint uVar17;
  ulonglong uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auStack_198 [32];
  longlong local_178;
  longlong local_170;
  undefined4 local_168;
  undefined4 local_160;
  undefined4 local_158;
  undefined4 local_150;
  undefined4 local_148;
  undefined4 local_140;
  uint local_138;
  longlong local_130;
  longlong local_128;
  longlong local_120;
  longlong local_118;
  undefined1 auStack_10c [4];
  float local_108 [32];
  ulonglong local_88;
  
  fVar19 = DAT_180b27244;
  fVar20 = DAT_180b26e1c;
  local_88 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  if (param_2 == 0) {
    return 0;
  }
  lVar11 = param_2;
  if ((*(int *)(param_1 + 0x360) != 0) && (*(longlong *)(param_1 + 200) != 0)) {
    lVar11 = *(longlong *)(param_1 + 200);
  }
  fVar26 = *(float *)(param_1 + 0x368);
  local_138 = param_4;
  local_130 = lVar11;
  local_128 = param_2;
  local_118 = param_3;
  if ((fVar26 != *(float *)(param_1 + 0x220)) || (*(char *)(param_1 + 0x34c) != '\0')) {
    *(float *)(param_1 + 0x220) = fVar26;
    fVar19 = powf(fVar19,fVar26 * DAT_180b26a2c);
    *(float *)(param_1 + 0x224) = fVar19;
    *(float *)(param_1 + 0x228) = fVar20 / fVar19;
  }
  fVar26 = DAT_180b26c6c;
  fVar19 = *(float *)(param_1 + 0x36c);
  if ((fVar19 != *(float *)(param_1 + 0x22c)) || (*(char *)(param_1 + 0x34c) != '\0')) {
    *(float *)(param_1 + 0x22c) = fVar19;
    *(float *)(param_1 + 0x230) = fVar26 / fVar19 - fVar26;
  }
  if ((*(int *)(param_1 + 0x350) != *(int *)(param_1 + 0x378)) ||
     (*(char *)(param_1 + 0x34c) != '\0')) {
    *(int *)(param_1 + 0x350) = *(int *)(param_1 + 0x378);
  }
  fVar25 = DAT_180b268a0;
  fVar26 = DAT_180a3d448;
  fVar19 = *(float *)(param_1 + 0x364);
  if ((fVar19 != *(float *)(param_1 + 0x334)) || (*(char *)(param_1 + 0x34c) != '\0')) {
    *(float *)(param_1 + 0x334) = fVar19;
    fVar19 = expf(fVar26 / (fVar19 * fVar25 * (float)*(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0)
                           ));
    *(float *)(param_1 + 0x338) = fVar20 - fVar19;
  }
  fVar19 = *(float *)(param_1 + 0x370);
  if ((fVar19 != *(float *)(param_1 + 0x33c)) || (*(char *)(param_1 + 0x34c) != '\0')) {
    *(float *)(param_1 + 0x33c) = fVar19;
    fVar19 = expf(fVar26 / (fVar19 * fVar25 * (float)*(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0)
                           ));
    *(float *)(param_1 + 0x340) = fVar20 - fVar19;
  }
  fVar26 = DAT_180a3b368;
  fVar19 = *(float *)(param_1 + 0x374);
  if ((fVar19 != *(float *)(param_1 + 0x344)) || (*(char *)(param_1 + 0x34c) != '\0')) {
    *(float *)(param_1 + 0x344) = fVar19;
    if (fVar26 < fVar19) {
      fVar19 = powf(DAT_180b27244,fVar19 * DAT_180b269d0);
    }
    else {
      fVar19 = 0.0;
    }
    *(float *)(param_1 + 0x348) = fVar19;
  }
  uVar18 = 0;
  *(undefined1 *)(param_1 + 0x34c) = 0;
  lVar14 = (longlong)(int)param_5;
  if (*(longlong *)(param_1 + 0x358) != 0) {
    local_120 = 0;
    uVar6 = (**(code **)(*(longlong *)(param_1 + 0xd8) + 0x40))(param_1 + 0xb0,&local_120,0,0);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    uVar15 = local_120 - *(longlong *)(param_1 + 0x358);
    fVar19 = *(float *)(param_1 + 0x340);
    fVar26 = (float)uVar15;
    fVar20 = powf(fVar20 - fVar19,fVar26);
    uVar8 = uVar18;
    if (3 < lVar14) {
      pfVar7 = (float *)(param_1 + 0x2b8);
      lVar9 = (lVar14 - 4U >> 2) + 1;
      uVar8 = lVar9 * 4;
      fVar26 = fVar19 * fVar26 * fVar20;
      do {
        pfVar7[-0x21] = fVar20 * pfVar7[-0x21] + pfVar7[-1] * fVar26;
        pfVar7[-1] = pfVar7[-1] * fVar20;
        pfVar7[-0x20] = fVar20 * pfVar7[-0x20] + fVar26 * *pfVar7;
        *pfVar7 = fVar20 * *pfVar7;
        pfVar7[-0x1f] = fVar20 * pfVar7[-0x1f] + pfVar7[1] * fVar26;
        pfVar7[1] = pfVar7[1] * fVar20;
        pfVar7[-0x1e] = fVar20 * pfVar7[-0x1e] + pfVar7[2] * fVar26;
        pfVar7[2] = pfVar7[2] * fVar20;
        pfVar7 = pfVar7 + 4;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    if ((longlong)uVar8 < lVar14) {
      pfVar7 = (float *)(param_1 + 0x2b4 + uVar8 * 4);
      lVar9 = lVar14 - uVar8;
      do {
        pfVar7[-0x20] = (float)uVar15 * fVar19 * fVar20 * *pfVar7 + fVar20 * pfVar7[-0x20];
        *pfVar7 = fVar20 * *pfVar7;
        pfVar7 = pfVar7 + 1;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    *(undefined8 *)(param_1 + 0x358) = 0;
    param_2 = local_128;
  }
  if (param_5 == 8) {
    if (*(int *)(param_1 + 0x350) != 0) {
      local_140 = *(undefined4 *)(param_1 + 0x228);
      local_170 = param_1 + 0x234;
      local_148 = *(undefined4 *)(param_1 + 0x224);
      local_178 = param_1 + 0x2b4;
      local_150 = *(undefined4 *)(param_1 + 0x340);
      local_158 = *(undefined4 *)(param_1 + 0x338);
      local_160 = *(undefined4 *)(param_1 + 0x348);
      local_168 = *(undefined4 *)(param_1 + 0x230);
      (*(code *)DAT_180d199a0[3])(param_2,param_3,lVar11,param_4);
      return 0;
    }
  }
  else if (param_5 == 6) {
    if (*(int *)(param_1 + 0x350) != 0) {
      pcVar16 = (code *)DAT_180d199a0[2];
LAB_18085a9f7:
      local_140 = *(undefined4 *)(param_1 + 0x228);
      local_170 = param_1 + 0x234;
      local_148 = *(undefined4 *)(param_1 + 0x224);
      local_178 = param_1 + 0x2b4;
      local_150 = *(undefined4 *)(param_1 + 0x340);
      local_158 = *(undefined4 *)(param_1 + 0x338);
      local_160 = *(undefined4 *)(param_1 + 0x348);
      local_168 = *(undefined4 *)(param_1 + 0x230);
      (*pcVar16)(param_2,param_3,lVar11,param_4);
      return 0;
    }
  }
  else if (param_5 == 2) {
    if (*(int *)(param_1 + 0x350) != 0) {
      pcVar16 = (code *)DAT_180d199a0[1];
      goto LAB_18085a9f7;
    }
  }
  else if (param_5 == 1) {
    if (*(int *)(param_1 + 0x350) != 0) {
      pcVar16 = (code *)*DAT_180d199a0;
      goto LAB_18085a9f7;
    }
  }
  else if (*(int *)(param_1 + 0x350) != 0) {
    uVar8 = uVar18;
    if (param_4 == 0) {
      return 0;
    }
    do {
      fVar20 = 0.0;
      fVar19 = 0.0;
      fVar26 = 0.0;
      fVar25 = 0.0;
      uVar17 = (int)uVar8 * param_5;
      local_108[0] = 0.0;
      puVar1 = (undefined1 *)(lVar11 + (ulonglong)uVar17 * 4);
      uVar15 = param_2 + (ulonglong)uVar17 * 4;
      uVar2 = local_118 + (ulonglong)uVar17 * 4;
      if (0 < (int)param_5) {
        uVar10 = uVar18;
        uVar17 = 0;
        if ((7 < param_5) &&
           ((puVar1 + ((longlong)(int)param_5 + -1) * 4 < local_108 ||
            (uVar17 = 0, auStack_10c + (longlong)(int)param_5 * 4 < puVar1)))) {
          fVar21 = 0.0;
          fVar22 = 0.0;
          fVar23 = 0.0;
          fVar24 = 0.0;
          uVar12 = uVar18;
          do {
            pfVar7 = (float *)(puVar1 + uVar10 * 4);
            uVar17 = (int)uVar12 + 8;
            uVar12 = (ulonglong)uVar17;
            fVar20 = fVar20 + *pfVar7 * *pfVar7;
            fVar19 = fVar19 + pfVar7[1] * pfVar7[1];
            fVar26 = fVar26 + pfVar7[2] * pfVar7[2];
            fVar25 = fVar25 + pfVar7[3] * pfVar7[3];
            pfVar7 = (float *)(puVar1 + uVar10 * 4 + 0x10);
            uVar10 = uVar10 + 8;
            fVar21 = fVar21 + *pfVar7 * *pfVar7;
            fVar22 = fVar22 + pfVar7[1] * pfVar7[1];
            fVar23 = fVar23 + pfVar7[2] * pfVar7[2];
            fVar24 = fVar24 + pfVar7[3] * pfVar7[3];
          } while ((int)uVar17 < (int)(param_5 & 0xfffffff8));
          fVar20 = fVar26 + fVar23 + fVar20 + fVar21 + fVar25 + fVar24 + fVar19 + fVar22;
          local_108[0] = fVar20;
          if ((int)param_5 <= (int)uVar17) goto LAB_18085ab76;
        }
        pfVar7 = (float *)(puVar1 + uVar10 * 4);
        uVar10 = (ulonglong)(param_5 - uVar17);
        fVar20 = local_108[0];
        do {
          fVar19 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          fVar20 = fVar20 + fVar19 * fVar19;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
LAB_18085ab76:
      fVar19 = *(float *)(param_1 + 0x234);
      if (fVar20 <= fVar19) {
        fVar26 = *(float *)(param_1 + 0x340);
      }
      else {
        fVar26 = *(float *)(param_1 + 0x338);
      }
      fVar20 = (fVar20 - *(float *)(param_1 + 0x2b4)) * fVar26 + *(float *)(param_1 + 0x2b4);
      *(float *)(param_1 + 0x2b4) = fVar20;
      fVar19 = (fVar20 - fVar19) * fVar26 + fVar19;
      *(float *)(param_1 + 0x234) = fVar19;
      fVar20 = *(float *)(param_1 + 0x348);
      if (*(float *)(param_1 + 0x224) <= fVar19 && fVar19 != *(float *)(param_1 + 0x224)) {
        fVar19 = powf(fVar19 * *(float *)(param_1 + 0x228),*(float *)(param_1 + 0x230));
        fVar20 = fVar19 * fVar20;
      }
      uVar10 = uVar18;
      if (((0 < (int)param_5) && (0xf < param_5)) &&
         ((uVar15 + ((longlong)(int)param_5 + -1) * 4 < uVar2 ||
          (uVar10 = 0, uVar2 + ((longlong)(int)param_5 + -1) * 4 < uVar15)))) {
        lVar11 = uVar15 - uVar2;
        pfVar7 = (float *)(uVar2 + 0x10);
        uVar10 = uVar18;
        do {
          pfVar3 = (float *)((longlong)pfVar7 + lVar11 + -0x10);
          fVar19 = pfVar3[1];
          fVar26 = pfVar3[2];
          fVar25 = pfVar3[3];
          uVar10 = uVar10 + 0x10;
          pfVar7[-4] = *pfVar3 * fVar20;
          pfVar7[-3] = fVar19 * fVar20;
          pfVar7[-2] = fVar26 * fVar20;
          pfVar7[-1] = fVar25 * fVar20;
          pfVar3 = (float *)((longlong)pfVar7 + lVar11);
          fVar19 = pfVar3[1];
          fVar26 = pfVar3[2];
          fVar25 = pfVar3[3];
          pfVar4 = (float *)((longlong)pfVar7 + lVar11 + 0x10);
          fVar21 = *pfVar4;
          fVar22 = pfVar4[1];
          fVar23 = pfVar4[2];
          fVar24 = pfVar4[3];
          *pfVar7 = fVar20 * *pfVar3;
          pfVar7[1] = fVar20 * fVar19;
          pfVar7[2] = fVar20 * fVar26;
          pfVar7[3] = fVar20 * fVar25;
          pfVar3 = (float *)((longlong)pfVar7 + lVar11 + 0x20);
          fVar19 = *pfVar3;
          fVar26 = pfVar3[1];
          fVar25 = pfVar3[2];
          fVar5 = pfVar3[3];
          pfVar7[4] = fVar21 * fVar20;
          pfVar7[5] = fVar22 * fVar20;
          pfVar7[6] = fVar23 * fVar20;
          pfVar7[7] = fVar24 * fVar20;
          pfVar7[8] = fVar19 * fVar20;
          pfVar7[9] = fVar26 * fVar20;
          pfVar7[10] = fVar25 * fVar20;
          pfVar7[0xb] = fVar5 * fVar20;
          pfVar7 = pfVar7 + 0x10;
        } while ((longlong)uVar10 < (longlong)((longlong)(int)param_5 & 0xfffffffffffffff0U));
      }
      if ((longlong)uVar10 < lVar14) {
        if (3 < (longlong)(lVar14 - uVar10)) {
          lVar11 = uVar10 + 1;
          lVar9 = uVar15 - uVar2;
          lVar13 = ((lVar14 - uVar10) - 4 >> 2) + 1;
          uVar10 = uVar10 + lVar13 * 4;
          pfVar7 = (float *)(uVar2 + lVar11 * 4);
          do {
            pfVar7[-1] = fVar20 * *(float *)((longlong)pfVar7 + lVar9 + -4);
            *pfVar7 = fVar20 * *(float *)((longlong)pfVar7 + lVar9);
            pfVar7[1] = fVar20 * *(float *)((longlong)pfVar7 + lVar9 + 4);
            pfVar7[2] = fVar20 * *(float *)((longlong)pfVar7 + lVar9 + 8);
            lVar13 = lVar13 + -1;
            pfVar7 = pfVar7 + 4;
          } while (lVar13 != 0);
          if (lVar14 <= (longlong)uVar10) goto LAB_18085ad2c;
        }
        lVar11 = lVar14 - uVar10;
        pfVar7 = (float *)(uVar2 + uVar10 * 4);
        do {
          *pfVar7 = fVar20 * *(float *)((uVar15 - uVar2) + -4 + (longlong)(pfVar7 + 1));
          lVar11 = lVar11 + -1;
          pfVar7 = pfVar7 + 1;
        } while (lVar11 != 0);
      }
LAB_18085ad2c:
      uVar17 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar17;
      lVar11 = local_130;
      param_2 = local_128;
      if (param_4 <= uVar17) {
        return 0;
      }
    } while( true );
  }
  if (param_4 != 0) {
    do {
      uVar8 = (ulonglong)((int)uVar18 * param_5);
      lVar14 = param_2 + uVar8 * 4;
      lVar9 = lVar11 + uVar8 * 4;
      if (0 < (int)param_5) {
        pfVar7 = (float *)(param_1 + 0x234);
        uVar15 = (ulonglong)param_5;
        do {
          fVar20 = *(float *)((longlong)pfVar7 + (lVar9 - param_1) + -0x234);
          fVar19 = *pfVar7;
          fVar20 = fVar20 * fVar20;
          if (fVar20 <= fVar19) {
            fVar26 = *(float *)(param_1 + 0x340);
          }
          else {
            fVar26 = *(float *)(param_1 + 0x338);
          }
          fVar20 = (fVar20 - pfVar7[0x20]) * fVar26 + pfVar7[0x20];
          pfVar7[0x20] = fVar20;
          fVar19 = (fVar20 - fVar19) * fVar26 + fVar19;
          *pfVar7 = fVar19;
          fVar20 = *(float *)(param_1 + 0x348);
          if (*(float *)(param_1 + 0x224) <= fVar19 && fVar19 != *(float *)(param_1 + 0x224)) {
            fVar19 = powf(fVar19 * *(float *)(param_1 + 0x228),*(float *)(param_1 + 0x230));
            fVar20 = fVar19 * fVar20;
          }
          *(float *)(((param_3 + uVar8 * 4) - param_1) + -0x234 + (longlong)pfVar7) =
               fVar20 * *(float *)((longlong)pfVar7 + (lVar14 - param_1) + -0x234);
          pfVar7 = pfVar7 + 1;
          uVar15 = uVar15 - 1;
          lVar11 = local_130;
          param_2 = local_128;
        } while (uVar15 != 0);
      }
      uVar17 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar17;
      param_3 = local_118;
    } while (uVar17 < local_138);
  }
  return 0;
}




/* FUN_18085aea0 @ 0x18085aea0 */

undefined8 FUN_18085aea0(longlong *param_1)

{
  uint *puVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  FUN_18083f6a0(lVar2 + 0x228,0,1);
  puVar1 = (uint *)(lVar2 + 0x2a4);
  *puVar1 = *puVar1 | 0x10;
  return 0;
}




/* dsp_channelmix_output_format_enum @ 0x18085af10 */

undefined8 dsp_channelmix_output_format_enum(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  char *pcVar2;
  
  lVar1 = *param_1;
  if (param_2 - 0x21U < 0x20) {
    lVar1 = lVar1 + (longlong)param_2 * 4;
    *param_3 = *(undefined4 *)(lVar1 + 0x23d8);
    if (param_4 != 0) {
      FUN_1808456e0(param_4,0x20,&DAT_180adebe8,*(undefined4 *)(lVar1 + 0x23d8));
      return 0;
    }
  }
  else {
    if (param_2 != 0) {
      return 0x1f;
    }
    *param_3 = *(undefined4 *)(lVar1 + 0x2458);
    if (param_4 != 0) {
      switch(*(undefined4 *)(lVar1 + 0x2458)) {
      case 0:
        pcVar2 = "Default";
        break;
      case 1:
        pcVar2 = "All Mono";
        break;
      case 2:
        pcVar2 = "All Stereo";
        break;
      case 3:
        pcVar2 = "All Quad";
        break;
      case 4:
        pcVar2 = "All 5.1";
        break;
      case 5:
        pcVar2 = "All 7.1";
        break;
      case 6:
        pcVar2 = "All LFE";
        break;
      case 7:
        pcVar2 = "All 7.1.4";
        break;
      default:
        goto switchD_18085af98_default;
      }
      FUN_1808457a0(param_4,pcVar2,0x20);
    }
  }
switchD_18085af98_default:
  return 0;
}




/* dsp_channelmix_param_format @ 0x18085b040 */

undefined8 dsp_channelmix_param_format(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  
  if (param_2 - 1U < 0x20) {
    lVar1 = *param_1;
    *param_3 = *(undefined4 *)(lVar1 + 0x23d4 + (longlong)param_2 * 4);
    if (param_4 != 0) {
      FUN_1808456e0(param_4,0x20,"%.02f",(double)*(float *)(lVar1 + 0x23d4 + (longlong)param_2 * 4))
      ;
    }
    return 0;
  }
  return 0x1f;
}




/* FUN_18085b0b0 @ 0x18085b0b0 */

undefined8 FUN_18085b0b0(longlong param_1,int param_2)

{
  undefined1 *puVar1;
  float fVar2;
  float fVar3;
  float _X;
  float *pfVar4;
  longlong lVar5;
  float fVar6;
  
  if (param_2 == 1) {
    if (*(int *)(param_1 + 0x220) != *(int *)(param_1 + 0x2458)) {
      *(int *)(param_1 + 0x220) = *(int *)(param_1 + 0x2458);
      *(undefined1 *)(param_1 + 0x23d0) = 1;
    }
    _X = DAT_180b27244;
    fVar3 = DAT_180b269d0;
    fVar2 = DAT_180a3b368;
    pfVar4 = (float *)(param_1 + 0x350);
    lVar5 = 4;
    do {
      if (fVar2 < pfVar4[0x822]) {
        fVar6 = powf(_X,pfVar4[0x822] * fVar3);
      }
      else {
        fVar6 = 0.0;
      }
      if (fVar6 != *pfVar4) {
        *pfVar4 = fVar6;
        *(undefined1 *)(param_1 + 0x23d0) = 1;
      }
      if (pfVar4[-0x20] != pfVar4[0x843]) {
        pfVar4[-0x20] = pfVar4[0x843];
        *(undefined1 *)(param_1 + 0x23d0) = 1;
      }
      if (fVar2 < pfVar4[0x823]) {
        fVar6 = powf(_X,pfVar4[0x823] * fVar3);
      }
      else {
        fVar6 = 0.0;
      }
      puVar1 = (undefined1 *)(param_1 + 0x23d0);
      if (fVar6 != pfVar4[1]) {
        pfVar4[1] = fVar6;
        *puVar1 = 1;
      }
      if (pfVar4[-0x1f] != pfVar4[0x844]) {
        pfVar4[-0x1f] = pfVar4[0x844];
        *puVar1 = 1;
      }
      if (fVar2 < pfVar4[0x824]) {
        fVar6 = powf(_X,pfVar4[0x824] * fVar3);
      }
      else {
        fVar6 = 0.0;
      }
      if (fVar6 != pfVar4[2]) {
        pfVar4[2] = fVar6;
        *puVar1 = 1;
      }
      if (pfVar4[-0x1e] != pfVar4[0x845]) {
        pfVar4[-0x1e] = pfVar4[0x845];
        *(undefined1 *)(param_1 + 0x23d0) = 1;
      }
      if (fVar2 < pfVar4[0x825]) {
        fVar6 = powf(_X,pfVar4[0x825] * fVar3);
      }
      else {
        fVar6 = 0.0;
      }
      if (fVar6 != pfVar4[3]) {
        pfVar4[3] = fVar6;
        *(undefined1 *)(param_1 + 0x23d0) = 1;
      }
      if (pfVar4[-0x1d] != pfVar4[0x846]) {
        pfVar4[-0x1d] = pfVar4[0x846];
        *(undefined1 *)(param_1 + 0x23d0) = 1;
      }
      if (fVar2 < pfVar4[0x826]) {
        fVar6 = powf(_X,pfVar4[0x826] * fVar3);
      }
      else {
        fVar6 = 0.0;
      }
      if (fVar6 != pfVar4[4]) {
        pfVar4[4] = fVar6;
        *(undefined1 *)(param_1 + 0x23d0) = 1;
      }
      if (pfVar4[-0x1c] != pfVar4[0x847]) {
        pfVar4[-0x1c] = pfVar4[0x847];
        *(undefined1 *)(param_1 + 0x23d0) = 1;
      }
      if (fVar2 < pfVar4[0x827]) {
        fVar6 = powf(_X,pfVar4[0x827] * fVar3);
      }
      else {
        fVar6 = 0.0;
      }
      if (fVar6 != pfVar4[5]) {
        pfVar4[5] = fVar6;
        *(undefined1 *)(param_1 + 0x23d0) = 1;
      }
      if (pfVar4[-0x1b] != pfVar4[0x848]) {
        pfVar4[-0x1b] = pfVar4[0x848];
        *(undefined1 *)(param_1 + 0x23d0) = 1;
      }
      if (fVar2 < pfVar4[0x828]) {
        fVar6 = powf(_X,pfVar4[0x828] * fVar3);
      }
      else {
        fVar6 = 0.0;
      }
      if (fVar6 != pfVar4[6]) {
        pfVar4[6] = fVar6;
        *(undefined1 *)(param_1 + 0x23d0) = 1;
      }
      if (pfVar4[-0x1a] != pfVar4[0x849]) {
        pfVar4[-0x1a] = pfVar4[0x849];
        *(undefined1 *)(param_1 + 0x23d0) = 1;
      }
      if (fVar2 < pfVar4[0x829]) {
        fVar6 = powf(_X,pfVar4[0x829] * fVar3);
      }
      else {
        fVar6 = 0.0;
      }
      if (fVar6 != pfVar4[7]) {
        pfVar4[7] = fVar6;
        *(undefined1 *)(param_1 + 0x23d0) = 1;
      }
      if (pfVar4[-0x19] != pfVar4[0x84a]) {
        pfVar4[-0x19] = pfVar4[0x84a];
        *(undefined1 *)(param_1 + 0x23d0) = 1;
      }
      pfVar4 = pfVar4 + 8;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return 0;
}




/* FUN_18085b380 @ 0x18085b380 */

undefined8 FUN_18085b380(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  
  LOCK();
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x10;
  UNLOCK();
  *(undefined1 *)(param_1 + 0x23d0) = 0;
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0x23d4) = 0;
  *(undefined4 *)(param_1 + 0x23d8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x350) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x23dc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x354) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x23e0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x358) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x23e4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x35c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x23e8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x360) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x23ec) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x364) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x23f0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x368) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x23f4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x36c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x23f8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x370) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x23fc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x374) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2400) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x378) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2404) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x37c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2408) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x380) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x240c) = 0x3f800000;
  *(undefined4 *)(param_1 + 900) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2410) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x388) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2414) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x38c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2418) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x390) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x241c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x394) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2420) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x398) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2424) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x39c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2428) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3a0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x242c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3a4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2430) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3a8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2434) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3ac) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2438) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3b0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x243c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3b4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2440) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3b8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2444) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3bc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2448) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3c0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x244c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3c4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2450) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3c8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2454) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3cc) = 0x3f800000;
  lVar2 = *(longlong *)(param_1 + 0xe8);
  if (0 < *(int *)(lVar2 + 0x60)) {
    lVar4 = 0;
    do {
      piVar1 = *(int **)(lVar4 + *(longlong *)(lVar2 + 0x68));
      if ((*piVar1 == 1) && (uVar3 = FUN_18083c6f0(param_1,iVar5,piVar1[0xe]), (int)uVar3 != 0)) {
        return uVar3;
      }
      piVar1 = *(int **)(lVar4 + *(longlong *)(*(longlong *)(param_1 + 0xe8) + 0x68));
      if ((*piVar1 == 0) && (uVar3 = FUN_18083c670(param_1,iVar5,piVar1[0xe]), (int)uVar3 != 0)) {
        return uVar3;
      }
      lVar2 = *(longlong *)(param_1 + 0xe8);
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar5 < *(int *)(lVar2 + 0x60));
  }
  FUN_18083d4f0(param_1 + 0x228,*(undefined8 *)(param_1 + 0xa8),DAT_180b26e1c);
  *(uint *)(param_1 + 0x2a4) = *(uint *)(param_1 + 0x2a4) | 0x10;
  *(code **)(param_1 + 0xb8) = FUN_18083ce00;
  return 0;
}




/* dsp_channelmix_param_desc @ 0x18085b6e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_channelmix_param_desc(void)

{
  undefined *puVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  _DAT_180d1a644 = 0;
  _DAT_180d1a64c = 0;
  _DAT_180d1a5f4 = 0;
  uRam0000000180d1a5fc = 0;
  _DAT_180d1a5f0 = 1;
  _DAT_180d1a604 = 0;
  uRam0000000180d1a60c = 0;
  _DAT_180d1a614 = 0;
  _DAT_180d1a618 = 0;
  uRam0000000180d1a61c = 0;
  _DAT_180d1a620 = 0;
  _DAT_180d1a624 = 0;
  uRam0000000180d1a628 = 0;
  uRam0000000180d1a62c = 0;
  _DAT_180d1a630 = 0;
  _DAT_180d1a634 = 0;
  uRam0000000180d1a638 = 0;
  uRam0000000180d1a63c = 0;
  FUN_1808457a0(&DAT_180d1a5f4,"Output Format",0x10);
  FUN_1808457a0(&DAT_180d1a604,&DAT_180a6d643,0x10);
  iVar2 = 0;
  _DAT_180d1a618 = 0x80a3d460;
  uRam0000000180d1a61c = 1;
  _DAT_180d1a620 = (undefined4)_DAT_180a3d510;
  _DAT_180d1a624 = (undefined4)((ulonglong)_DAT_180a3d510 >> 0x20);
  uRam0000000180d1a628 = (undefined4)_UNK_180a3d518;
  uRam0000000180d1a62c = (undefined4)((ulonglong)_UNK_180a3d518 >> 0x20);
  puVar4 = &DAT_180d19a18;
  _DAT_180d1a630 = 0;
  _DAT_180d1a634 = 0;
  puVar1 = &DAT_180d199f4;
  lVar3 = 0x20;
  do {
    *(undefined8 *)(puVar1 + -4) = 0;
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 0xc) = 0;
    *(undefined8 *)(puVar1 + 0x14) = 0;
    *(undefined8 *)(puVar1 + 0x1c) = 0;
    *(undefined8 *)(puVar1 + 0x24) = 0;
    *(undefined8 *)(puVar1 + 0x2c) = 0;
    *(undefined8 *)(puVar1 + 0x34) = 0;
    *(undefined8 *)(puVar1 + 0x3c) = 0;
    *(undefined8 *)(puVar1 + 0x44) = 0;
    *(undefined8 *)(puVar1 + 0x4c) = 0;
    *(undefined8 *)(puVar1 + 0x54) = 0;
    *(undefined4 *)(puVar4 + -5) = 0;
    FUN_1808457a0(puVar1,"Channel Gain",0x10);
    FUN_1808457a0(puVar1 + 0x10,&DAT_180a3c524,0x10);
    puVar1 = puVar1 + 0x60;
    *puVar4 = "Channel Gain.";
    *(undefined4 *)(puVar4 + 1) = 0xc2a00000;
    *(undefined8 *)((longlong)puVar4 + 0xc) = 0x41200000;
    *(undefined4 *)(puVar4 + 3) = 1;
    puVar4 = puVar4 + 0xc;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  puVar4 = &DAT_180d1a678;
  puVar1 = &DAT_180d1a654;
  do {
    *(undefined8 *)(puVar1 + -4) = 0;
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 0xc) = 0;
    *(undefined8 *)(puVar1 + 0x14) = 0;
    *(undefined8 *)(puVar1 + 0x1c) = 0;
    *(undefined8 *)(puVar1 + 0x24) = 0;
    *(undefined8 *)(puVar1 + 0x2c) = 0;
    *(undefined8 *)(puVar1 + 0x34) = 0;
    *(undefined8 *)(puVar1 + 0x3c) = 0;
    *(undefined8 *)(puVar1 + 0x44) = 0;
    *(undefined8 *)(puVar1 + 0x4c) = 0;
    *(undefined8 *)(puVar1 + 0x54) = 0;
    *(undefined4 *)(puVar4 + -5) = 1;
    FUN_1808457a0(puVar1,"Channel Mapping",0x10);
    FUN_1808457a0(puVar1 + 0x10,&DAT_180a6d643,0x10);
    *(int *)(puVar4 + 2) = iVar2;
    iVar2 = iVar2 + 1;
    *puVar4 = "Channel Mapping.";
    puVar1 = puVar1 + 0x60;
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined4 *)((longlong)puVar4 + 0xc) = 0x1f;
    *(undefined4 *)((longlong)puVar4 + 0x14) = 0;
    puVar4[3] = 0;
    puVar4 = puVar4 + 0xc;
  } while (iVar2 < 0x20);
  _DAT_180d1b250 = &DAT_180cec770;
  _DAT_180d1b288 = &LAB_18085b0a0;
  _DAT_180d1b282 = 1;
  _DAT_180d1b268 = 0x21;
  _DAT_180d1b260 = 0x24e0;
  return &DAT_180d1b250;
}




/* FUN_18085b910 @ 0x18085b910 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_18085b910(longlong param_1,undefined4 param_2,longlong param_3,longlong param_4,int param_5,
             int param_6)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  code *pcVar14;
  undefined4 auStack_122c [91];
  undefined8 uStack_10c0;
  undefined1 auStack_10b8 [32];
  int local_1098;
  undefined4 local_1090;
  undefined4 local_1088;
  undefined4 local_1078;
  code *local_1070;
  int local_1058 [96];
  undefined1 local_ed8 [3712];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_10b8;
  uVar10 = *(undefined4 *)(param_4 + 0x20);
  lVar11 = 0;
  iVar7 = 0;
  piVar9 = *(int **)(param_4 + 8);
  iVar1 = **(int **)(param_3 + 8);
  iVar8 = *piVar9;
  lVar13 = lVar11;
  if (*(longlong **)(param_3 + 0x18) != (longlong *)0x0) {
    lVar13 = **(longlong **)(param_3 + 0x18);
  }
  lVar12 = lVar11;
  if (*(longlong **)(param_4 + 0x18) != (longlong *)0x0) {
    lVar12 = **(longlong **)(param_4 + 0x18);
  }
  pcVar14 = *(code **)(param_1 + 0xb8);
  if (param_6 == 1) {
    if (param_5 == 0) {
      switch(*(undefined4 *)(param_1 + 0x220)) {
      case 0:
        uVar10 = *(undefined4 *)(param_3 + 0x20);
        *piVar9 = iVar1;
        *(undefined4 *)(param_4 + 0x20) = uVar10;
        return 0;
      case 1:
        *piVar9 = 1;
        *(undefined4 *)(param_4 + 0x20) = 2;
        return 0;
      case 2:
        *piVar9 = 2;
        *(undefined4 *)(param_4 + 0x20) = 3;
        return 0;
      case 3:
        *piVar9 = 4;
        *(undefined4 *)(param_4 + 0x20) = 4;
        return 0;
      case 4:
      case 6:
        *piVar9 = 6;
        *(undefined4 *)(param_4 + 0x20) = 6;
        return 0;
      case 5:
        *piVar9 = 8;
        *(undefined4 *)(param_4 + 0x20) = 7;
        return 0;
      case 7:
        iVar8 = 0xc;
        uVar10 = 8;
      }
      *piVar9 = iVar8;
      *(undefined4 *)(param_4 + 0x20) = uVar10;
      return 0;
    }
    return 0xb;
  }
  local_1078 = param_2;
  local_1070 = pcVar14;
  if (((*(longlong *)(param_1 + 0x268) == 0) || (*(int *)(param_1 + 0x23d4) == iVar1)) &&
     (*(char *)(param_1 + 0x23d0) == '\0')) goto LAB_18085bce4;
  *(short *)(param_1 + 0x260) = (short)iVar1;
  *(longlong *)(param_1 + 0x268) = param_1 + 0x3d0;
  *(short *)(param_1 + 0x262) = (short)iVar8;
  *(longlong *)(param_1 + 0x278) = param_1 + 0x13d0;
  *(short *)(param_1 + 0x270) = (short)iVar1;
  *(short *)(param_1 + 0x272) = (short)iVar8;
  uStack_10c0 = 0x18085bae0;
  memset(local_1058,0,0x1000);
  if (*(int *)(param_1 + 0x220) == 6) {
    if (iVar1 < 4) {
      if (0 < iVar1) goto LAB_18085bb90;
    }
    else {
      puVar4 = (undefined4 *)(param_1 + 0x354);
      uVar2 = (iVar1 - 4U >> 2) + 1;
      uVar6 = (ulonglong)uVar2;
      iVar7 = uVar2 * 4;
      lVar11 = (ulonglong)uVar2 * 4;
      do {
        *(undefined4 *)(((longlong)auStack_122c - param_1) + (longlong)puVar4) = puVar4[-1];
        *(undefined4 *)((longlong)auStack_122c + (4 - param_1) + (longlong)puVar4) = *puVar4;
        *(undefined4 *)((longlong)auStack_122c + (8 - param_1) + (longlong)puVar4) = puVar4[1];
        *(undefined4 *)((longlong)auStack_122c + (0xc - param_1) + (longlong)puVar4) = puVar4[2];
        puVar4 = puVar4 + 4;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      pcVar14 = local_1070;
      if (iVar7 < iVar1) {
LAB_18085bb90:
        uStack_10c0 = 0x18085bbb6;
        memcpy(local_ed8 + lVar11 * 4,(void *)(param_1 + (lVar11 + 0xd4) * 4),
               (ulonglong)(uint)(iVar1 - iVar7) << 2);
        pcVar14 = local_1070;
      }
    }
  }
  else if (iVar1 < 4) {
    if (0 < iVar1) goto LAB_18085bc6e;
  }
  else {
    uVar2 = (iVar1 - 4U >> 2) + 1;
    uVar6 = (ulonglong)uVar2;
    iVar7 = uVar2 * 4;
    piVar9 = (int *)(param_1 + 0x2d0);
    do {
      local_1058[(longlong)(*piVar9 % iVar8) * 0x20 + lVar11] = piVar9[0x20];
      local_1058[(longlong)(piVar9[1] % iVar8) * 0x20 + lVar11 + 1] = piVar9[0x21];
      local_1058[(longlong)(piVar9[2] % iVar8) * 0x20 + lVar11 + 2] = piVar9[0x22];
      lVar5 = (longlong)(piVar9[3] % iVar8) * 0x20 + lVar11;
      lVar11 = lVar11 + 4;
      local_1058[lVar5 + 3] = piVar9[0x23];
      uVar6 = uVar6 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar6 != 0);
    if (iVar7 < iVar1) {
LAB_18085bc6e:
      uVar6 = (ulonglong)(uint)(iVar1 - iVar7);
      piVar9 = (int *)(param_1 + 0x2d0 + lVar11 * 4);
      do {
        lVar5 = (longlong)(*piVar9 % iVar8) * 0x20 + lVar11;
        lVar11 = lVar11 + 1;
        local_1058[lVar5] = piVar9[0x20];
        uVar6 = uVar6 - 1;
        piVar9 = piVar9 + 1;
      } while (uVar6 != 0);
    }
  }
  local_1098 = 0x20;
  uStack_10c0 = 0x18085bcc4;
  FUN_1808483a0(param_1 + 0x260,local_1058,iVar8,iVar1);
  uStack_10c0 = 0x18085bcd5;
  FUN_18083f4c0(param_1 + 0x228,0x40);
  *(undefined1 *)(param_1 + 0x23d0) = 0;
LAB_18085bce4:
  local_1088 = 1;
  local_1090 = local_1078;
  *(int *)(param_1 + 0x23d4) = iVar1;
  uStack_10c0 = 0x18085bd11;
  local_1098 = iVar1;
  uVar3 = (*pcVar14)(param_1 + 0x228,lVar12,lVar13,iVar8);
  return uVar3;
}




/* FUN_18085bd70 @ 0x18085bd70 */

undefined8 FUN_18085bd70(longlong *param_1)

{
  sfx_dsp_close(*param_1 + 0x220);
  return 0;
}




/* FUN_18085bd90 @ 0x18085bd90 */

undefined8 FUN_18085bd90(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *param_1 + 0x220;
  iVar2 = sfx_dsp_process(lVar1,*(undefined4 *)(*(longlong *)(*param_1 + 0xa8) + 0x6d8));
  if (iVar2 != 0) {
    return 0x26;
  }
  FUN_1808c7c40(lVar1);
  return 0;
}




/* FUN_18085bde0 @ 0x18085bde0 */

undefined8
FUN_18085bde0(longlong *param_1,longlong param_2,longlong param_3,int param_4,int param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  
  lVar1 = *param_1;
  if (*(int *)(lVar1 + 0x824) == 0) {
    uVar3 = 0;
    if (0 < param_5) {
      uVar4 = uVar3;
      do {
        while (uVar3 < (uint)(param_4 * param_5)) {
          uVar2 = (ulonglong)uVar3;
          uVar3 = uVar3 + param_5;
          *(float *)(param_3 + uVar2 * 4) =
               *(float *)(param_2 + uVar2 * 4) * *(float *)(lVar1 + 0x85c);
        }
        uVar3 = uVar4 + 1;
        uVar4 = uVar3;
      } while ((int)uVar3 < param_5);
      return 0;
    }
  }
  else {
    FUN_1808c7ce0(lVar1 + 0x220,param_2,param_3,param_5,param_4,(float)*(int *)(lVar1 + 0x820),
                  *(undefined4 *)(lVar1 + 0x85c));
  }
  return 0;
}




/* FUN_18085be90 @ 0x18085be90 */

undefined8 FUN_18085be90(longlong *param_1,undefined4 param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *param_1;
  switch(param_2) {
  case 0:
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(lVar1 + 0x7f0);
    }
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x7f0);
    break;
  case 1:
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(lVar1 + 0x7f4);
    }
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x7f4);
    break;
  case 2:
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(lVar1 + 0x7f8);
    }
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x7f8);
    break;
  case 3:
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(lVar1 + 0x7fc);
    }
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x7fc);
    break;
  case 4:
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(lVar1 + 0x800);
    }
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x800);
    break;
  case 5:
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(lVar1 + 0x804);
    }
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x804);
    break;
  case 6:
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(lVar1 + 0x808);
    }
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x808);
    break;
  case 7:
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(lVar1 + 0x80c);
    }
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x80c);
    break;
  case 8:
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(lVar1 + 0x810);
    }
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x810);
    break;
  case 9:
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(lVar1 + 0x814);
    }
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x814);
    break;
  case 10:
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(lVar1 + 0x818);
    }
    if (param_4 == 0) {
      return 0;
    }
    FUN_1808456e0(param_4,0x20,&DAT_180adebe8,(int)*(float *)(lVar1 + 0x818));
    return 0;
  case 0xb:
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(lVar1 + 0x81c);
    }
    if (param_4 == 0) {
      return 0;
    }
    FUN_1808456e0(param_4,0x20,&DAT_180adebe8,(int)*(float *)(lVar1 + 0x81c));
    return 0;
  case 0xc:
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(lVar1 + 0x858);
    }
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x858);
    break;
  default:
    return 0x1f;
  }
  FUN_1808456e0(param_4,0x20,&DAT_180ae91d0,(double)fVar2);
  return 0;
}




/* FUN_18085c1b0 @ 0x18085c1b0 */

undefined1
FUN_18085c1b0(undefined8 param_1,float param_2,float param_3,float param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = DAT_180b26e1c;
  if (DAT_180b26e1c <= param_2) {
    param_2 = DAT_180b26e1c;
  }
  if (param_2 != DAT_180b26e1c) {
    fVar2 = param_2 * param_2 - DAT_180b26e1c;
    fVar1 = cosf((param_3 * DAT_180b271fc) / param_4);
    fVar3 = fVar3 - fVar1 * param_2 * param_2;
    fVar3 = fVar3 + fVar3;
    fVar1 = fVar3 * fVar3 - fVar2 * DAT_180b2716c * fVar2;
    if (fVar1 <= 0.0) {
      fVar1 = 0.0;
    }
    fVar3 = (SQRT(fVar1) - fVar3) * (DAT_180b26c6c / fVar2);
    *param_5 = fVar3;
    if (0.0 <= fVar3) {
      if (fVar3 <= DAT_180b26de4) {
        return 0;
      }
      *param_5 = 0.99;
      return 0;
    }
  }
  *param_5 = 0.0;
  return 0;
}




/* FUN_18085c2a0 @ 0x18085c2a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_18085c2a0(undefined8 param_1,float param_2,float param_3,float param_4,float *param_5,
                       float *param_6,float *param_7,float *param_8,uint *param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = tanf((param_3 * DAT_180b27104) / param_4);
  fVar4 = expf(param_2 * _DAT_180a3d5f8);
  fVar2 = DAT_180b26e1c;
  fVar1 = DAT_180a36730;
  fVar4 = fVar3 / fVar4;
  fVar6 = DAT_180b26e1c / ((fVar4 + DAT_180a36730) * fVar4 + DAT_180b26e1c);
  *param_5 = ((fVar3 + DAT_180a36730) * fVar3 + DAT_180b26e1c) * fVar6;
  *param_6 = (fVar3 * fVar3 - fVar2) * (fVar6 + fVar6);
  fVar5 = (fVar4 * fVar4 - fVar2) * DAT_180b276e0;
  *param_7 = ((fVar3 - fVar1) * fVar3 + fVar2) * fVar6;
  *param_8 = fVar5 * fVar6;
  *param_9 = (uint)(((fVar4 - fVar1) * fVar4 + fVar2) * fVar6) ^ DAT_180b28980;
  return (ulonglong)param_9 & 0xffffffffffffff00;
}




/* FUN_18085c3c0 @ 0x18085c3c0 */

byte FUN_18085c3c0(longlong param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float _X;
  byte bVar5;
  int iVar6;
  float *pfVar7;
  byte bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_res8 [2];
  
  fVar9 = *param_2;
  bVar8 = 0;
  if (DAT_180d1b2c0 <= fVar9) {
    if (DAT_180d1b2c4 < fVar9) {
      *param_2 = DAT_180d1b2c4;
      fVar9 = DAT_180d1b2c4;
    }
  }
  else {
    *param_2 = DAT_180d1b2c0;
    fVar9 = DAT_180d1b2c0;
  }
  iVar6 = 0;
  *(float *)(param_1 + 0x7f0) = fVar9;
  _X = DAT_180b27244;
  fVar4 = DAT_180b26e1c;
  fVar3 = DAT_180b269d0;
  fVar2 = DAT_180a3d614;
  fVar9 = DAT_180a3d610;
  if (0 < *(int *)(param_1 + 0x50c)) {
    pfVar7 = (float *)(param_1 + 0x438);
    do {
      if (*param_2 != 0.0) {
        fVar11 = pfVar7[0x46];
        fVar12 = (fVar9 / *param_2) * fVar11;
        fVar10 = powf(_X,fVar12 * fVar3);
        *pfVar7 = fVar10;
        iVar1 = *(int *)(param_1 + 0x820);
        fVar11 = powf(_X,((fVar2 / (param_2[4] * *param_2)) * fVar11 - fVar12) * fVar3);
        bVar5 = FUN_18085c1b0(param_1,fVar11,param_2[3],(float)iVar1,local_res8);
        bVar8 = bVar8 | bVar5;
        pfVar7[-0x6f] = fVar4 - local_res8[0];
      }
      iVar6 = iVar6 + 1;
      pfVar7 = pfVar7 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x50c));
  }
  FUN_18085c810(param_1,param_1 + 0x7f0);
  return bVar8;
}




/* FUN_18085c5e0 @ 0x18085c5e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18085c5e0(longlong param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_2 + 0x18);
  if (DAT_180d1b500 <= fVar1) {
    if (DAT_180d1b504 < fVar1) {
      *(float *)(param_2 + 0x18) = DAT_180d1b504;
      fVar1 = DAT_180d1b504;
    }
  }
  else {
    *(float *)(param_2 + 0x18) = DAT_180d1b500;
    fVar1 = DAT_180d1b500;
  }
  fVar2 = DAT_180b26a2c;
  *(float *)(param_1 + 0x808) = fVar1;
  fVar1 = *(float *)(param_2 + 0x18);
  fVar1 = fVar1 * fVar1 * fVar1 * _DAT_180a3d5e4 + fVar2;
  if ((fVar2 <= fVar1) && (fVar2 = fVar1, DAT_180b26e1c <= fVar1)) {
    fVar2 = DAT_180b26e1c;
  }
  FUN_1808c8f70(param_1 + 0x220,fVar2 * DAT_180a3d5fc,DAT_180a3d608,DAT_180a3d5ec,DAT_180a3d60c,
                (float)*(int *)(param_1 + 0x820));
  FUN_18085c3c0(param_1,param_2);
  return;
}




/* FUN_18085c6d0 @ 0x18085c6d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_18085c6d0(longlong param_1,longlong param_2)

{
  float fVar1;
  float _X;
  
  fVar1 = *(float *)(param_2 + 0x14);
  if (DAT_180d1b4a0 <= fVar1) {
    if (DAT_180d1b4a4 < fVar1) {
      *(float *)(param_2 + 0x14) = DAT_180d1b4a4;
      fVar1 = DAT_180d1b4a4;
    }
  }
  else {
    *(float *)(param_2 + 0x14) = DAT_180d1b4a0;
    fVar1 = DAT_180d1b4a0;
  }
  *(float *)(param_1 + 0x804) = fVar1;
  _X = *(float *)(param_2 + 0x14) * _DAT_180a3d5f0;
  fVar1 = tanf(_X);
  *(float *)(param_1 + 0x4b8) = fVar1;
  fVar1 = cosf(_X);
  fVar1 = powf(fVar1,(float)*(int *)(param_1 + 0x7ec));
  *(float *)(param_1 + 0x4f4) = fVar1;
  return 0;
}




/* FUN_18085c770 @ 0x18085c770 */

ulonglong FUN_18085c770(longlong param_1,longlong param_2)

{
  int iVar1;
  ulonglong uVar2;
  int iVar3;
  float fVar4;
  
  fVar4 = *(float *)(param_2 + 4);
  if (DAT_180d1b320 <= fVar4) {
    if (DAT_180d1b324 < fVar4) {
      *(float *)(param_2 + 4) = DAT_180d1b324;
      fVar4 = DAT_180d1b324;
    }
  }
  else {
    *(float *)(param_2 + 4) = DAT_180d1b320;
    fVar4 = DAT_180d1b320;
  }
  *(float *)(param_1 + 0x7f4) = fVar4;
  *(float *)(param_1 + 0x680) = fVar4 * DAT_180b268a0;
  iVar3 = (int)((float)*(int *)(param_1 + 0x820) * fVar4 * DAT_180b268a0);
  iVar1 = 1;
  if (iVar3 != 0) {
    iVar1 = iVar3;
  }
  *(int *)(param_1 + 0x6a4) = iVar1;
  uVar2 = FUN_18085caf0(param_1,param_1 + 0x7f0);
  return uVar2 & 0xffffffffffffff00;
}




/* FUN_18085c810 @ 0x18085c810 */

ulonglong FUN_18085c810(longlong param_1,longlong param_2)

{
  uint uVar1;
  float fVar2;
  float *in_RAX;
  float *extraout_RAX;
  ulonglong uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar9 = *(float *)(param_2 + 0x28);
  if (DAT_180d1b680 <= fVar9) {
    if (DAT_180d1b684 < fVar9) {
      *(float *)(param_2 + 0x28) = DAT_180d1b684;
      fVar9 = DAT_180d1b684;
    }
  }
  else {
    *(float *)(param_2 + 0x28) = DAT_180d1b680;
    fVar9 = DAT_180d1b680;
  }
  *(float *)(param_1 + 0x818) = fVar9;
  if (DAT_180a3b368 < *(float *)(param_2 + 0x2c)) {
    fVar9 = powf(DAT_180b27244,*(float *)(param_2 + 0x2c) * DAT_180b269d0);
    in_RAX = extraout_RAX;
  }
  else {
    fVar9 = 0.0;
  }
  fVar6 = DAT_180b26e1c;
  fVar2 = DAT_180b26bd0;
  fVar7 = *(float *)(param_2 + 0x28);
  uVar1 = *(uint *)(param_1 + 0x50c);
  fVar8 = DAT_180b26e1c - fVar7 * DAT_180b26924;
  fVar4 = SQRT(DAT_180b2704c / (fVar7 * fVar7 * DAT_180b26854 + fVar8 * fVar8));
  fVar5 = 0.0;
  fVar7 = fVar4 * fVar7 * DAT_180b26924 * fVar9;
  *(float *)(param_1 + 0x4cc) = fVar4 * fVar8 * fVar9 * DAT_180b26bd0;
  if (0 < (int)uVar1) {
    in_RAX = (float *)(param_1 + 0x438);
    uVar3 = (ulonglong)uVar1;
    do {
      fVar9 = *in_RAX;
      in_RAX = in_RAX + 1;
      fVar5 = fVar5 + fVar9 * fVar9;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  fVar5 = fVar5 / (float)(int)uVar1;
  if ((fVar5 == fVar6) || (fVar6 = fVar5 / (fVar6 - fVar5) + fVar6, 0.0 < fVar6)) {
    fVar7 = fVar7 / SQRT(fVar6);
  }
  *(float *)(param_1 + 0x4d0) = fVar7 * fVar2;
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}




/* FUN_18085c9a0 @ 0x18085c9a0 */

void FUN_18085c9a0(longlong param_1,longlong param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_2 + 0x10);
  if (fVar1 < DAT_180d1b440) {
    *(float *)(param_2 + 0x10) = DAT_180d1b440;
    *(float *)(param_1 + 0x800) = DAT_180d1b440;
    FUN_18085c3c0();
    return;
  }
  if (DAT_180d1b444 < fVar1) {
    *(float *)(param_2 + 0x10) = DAT_180d1b444;
    fVar1 = DAT_180d1b444;
  }
  *(float *)(param_1 + 0x800) = fVar1;
  FUN_18085c3c0();
  return;
}




/* FUN_18085ca00 @ 0x18085ca00 */

undefined1 FUN_18085ca00(longlong param_1,longlong param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_2 + 0xc);
  if (DAT_180d1b3e0 <= fVar1) {
    if (DAT_180d1b3e4 < fVar1) {
      *(float *)(param_2 + 0xc) = DAT_180d1b3e4;
      fVar1 = DAT_180d1b3e4;
    }
  }
  else {
    *(float *)(param_2 + 0xc) = DAT_180d1b3e0;
    fVar1 = DAT_180d1b3e0;
  }
  *(float *)(param_1 + 0x7fc) = fVar1;
  FUN_18085c3c0(fVar1,param_1 + 0x7f0);
  return 0;
}




/* FUN_18085ca60 @ 0x18085ca60 */

void FUN_18085ca60(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 local_res8;
  
  fVar2 = *(float *)(param_2 + 0x24);
  if (DAT_180d1b620 <= fVar2) {
    if (DAT_180d1b624 < fVar2) {
      *(float *)(param_2 + 0x24) = DAT_180d1b624;
      fVar2 = DAT_180d1b624;
    }
  }
  else {
    *(float *)(param_2 + 0x24) = DAT_180d1b620;
    fVar2 = DAT_180d1b620;
  }
  uVar1 = DAT_180a3d600;
  *(float *)(param_1 + 0x814) = fVar2;
  FUN_18085c1b0(fVar2,uVar1,*(undefined4 *)(param_2 + 0x24));
  *(float *)(param_1 + 0x240) = DAT_180b26e1c - local_res8;
  return;
}




/* FUN_18085caf0 @ 0x18085caf0 */

undefined1 FUN_18085caf0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_2 + 8);
  if (DAT_180d1b380 <= fVar3) {
    if (DAT_180d1b384 < fVar3) {
      *(float *)(param_2 + 8) = DAT_180d1b384;
      fVar3 = DAT_180d1b384;
    }
  }
  else {
    *(float *)(param_2 + 8) = DAT_180d1b380;
    fVar3 = DAT_180d1b380;
  }
  uVar2 = DAT_180a3d604;
  uVar1 = DAT_180a3d5f4;
  *(float *)(param_1 + 0x7f8) = fVar3;
  FUN_1808c92a0(param_1 + 0x220,(fVar3 + *(float *)(param_1 + 0x7f4)) * DAT_180b268a0,uVar1,uVar2,
                (float)*(int *)(param_1 + 0x820));
  return 0;
}




/* FUN_18085cb80 @ 0x18085cb80 */

undefined1 FUN_18085cb80(longlong param_1,longlong param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_2 + 0x1c);
  if (fVar1 < DAT_180d1b560) {
    *(float *)(param_2 + 0x1c) = DAT_180d1b560;
    *(float *)(param_1 + 0x80c) = DAT_180d1b560;
    FUN_18085cbf0();
    return 0;
  }
  if (DAT_180d1b564 < fVar1) {
    *(float *)(param_2 + 0x1c) = DAT_180d1b564;
    fVar1 = DAT_180d1b564;
  }
  *(float *)(param_1 + 0x80c) = fVar1;
  FUN_18085cbf0();
  return 0;
}




/* FUN_18085cbf0 @ 0x18085cbf0 */

void FUN_18085cbf0(longlong param_1,longlong param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_2 + 0x20);
  if (DAT_180d1b5c0 <= fVar1) {
    if (DAT_180d1b5c4 < fVar1) {
      *(float *)(param_2 + 0x20) = DAT_180d1b5c4;
      fVar1 = DAT_180d1b5c4;
    }
  }
  else {
    *(float *)(param_2 + 0x20) = DAT_180d1b5c0;
    fVar1 = DAT_180d1b5c0;
  }
  *(float *)(param_1 + 0x270) = fVar1;
  FUN_18085c2a0(param_1,param_1 + 0x264,*(undefined4 *)(param_2 + 0x1c),param_1 + 0x25c,
                param_1 + 0x25c,param_1 + 0x260,param_1 + 0x264,param_1 + 0x268,param_1 + 0x26c);
  return;
}




/* FUN_18085cca0 @ 0x18085cca0 */

void FUN_18085cca0(longlong param_1,longlong param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_2 + 0x2c);
  if (fVar1 < DAT_180d1b6e0) {
    *(float *)(param_2 + 0x2c) = DAT_180d1b6e0;
    *(float *)(param_1 + 0x81c) = DAT_180d1b6e0;
    FUN_18085c810();
    return;
  }
  if (DAT_180d1b6e4 < fVar1) {
    *(float *)(param_2 + 0x2c) = DAT_180d1b6e4;
    fVar1 = DAT_180d1b6e4;
  }
  *(float *)(param_1 + 0x81c) = fVar1;
  FUN_18085c810();
  return;
}




/* FUN_18085cd10 @ 0x18085cd10 */

undefined8 FUN_18085cd10(longlong param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  
  if (param_2 == 2) {
    fVar2 = *(float *)(param_1 + 0x828);
    pfVar1 = (float *)(param_1 + 0x7f0);
    if (fVar2 != *pfVar1) {
      *pfVar1 = fVar2;
      FUN_18085c3c0(fVar2,pfVar1);
    }
    if (*(float *)(param_1 + 0x82c) != *(float *)(param_1 + 0x7f4)) {
      *(float *)(param_1 + 0x7f4) = *(float *)(param_1 + 0x82c);
      FUN_18085c770(param_1,pfVar1);
    }
    if (*(float *)(param_1 + 0x830) != *(float *)(param_1 + 0x7f8)) {
      *(float *)(param_1 + 0x7f8) = *(float *)(param_1 + 0x830);
      FUN_18085caf0(param_1,pfVar1);
    }
    if (*(float *)(param_1 + 0x834) != *(float *)(param_1 + 0x7fc)) {
      *(float *)(param_1 + 0x7fc) = *(float *)(param_1 + 0x834);
      FUN_18085ca00(param_1,pfVar1);
    }
    if (*(float *)(param_1 + 0x838) != *(float *)(param_1 + 0x800)) {
      *(float *)(param_1 + 0x800) = *(float *)(param_1 + 0x838);
      FUN_18085c9a0(param_1,pfVar1);
    }
    if (*(float *)(param_1 + 0x83c) != *(float *)(param_1 + 0x804)) {
      *(float *)(param_1 + 0x804) = *(float *)(param_1 + 0x83c);
      FUN_18085c6d0(param_1,pfVar1);
    }
    if (*(float *)(param_1 + 0x840) != *(float *)(param_1 + 0x808)) {
      *(float *)(param_1 + 0x808) = *(float *)(param_1 + 0x840);
      FUN_18085c5e0(param_1,pfVar1);
    }
    if (*(float *)(param_1 + 0x844) != *(float *)(param_1 + 0x80c)) {
      *(float *)(param_1 + 0x80c) = *(float *)(param_1 + 0x844);
      FUN_18085cb80(param_1,pfVar1);
    }
    if (*(float *)(param_1 + 0x848) != *(float *)(param_1 + 0x810)) {
      *(float *)(param_1 + 0x810) = *(float *)(param_1 + 0x848);
      FUN_18085cbf0(param_1,pfVar1);
    }
    if (*(float *)(param_1 + 0x84c) != *(float *)(param_1 + 0x814)) {
      *(float *)(param_1 + 0x814) = *(float *)(param_1 + 0x84c);
      FUN_18085ca60(param_1,pfVar1);
    }
    if (*(float *)(param_1 + 0x850) != *(float *)(param_1 + 0x818)) {
      *(float *)(param_1 + 0x818) = *(float *)(param_1 + 0x850);
      FUN_18085c810(param_1,pfVar1);
    }
    if (*(float *)(param_1 + 0x854) != *(float *)(param_1 + 0x81c)) {
      *(float *)(param_1 + 0x81c) = *(float *)(param_1 + 0x854);
      FUN_18085cca0(param_1,pfVar1);
    }
    return 0;
  }
  return 0;
}




/* FUN_18085cef0 @ 0x18085cef0 */

undefined8 FUN_18085cef0(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  float fVar7;
  
  if ((undefined4 *)(param_1 + 0x820) != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x820) = *(undefined4 *)(*(longlong *)(param_1 + 0xa8) + 0x6d0);
  }
  iVar6 = 0;
  *(undefined4 *)(param_1 + 0x824) = 0;
  iVar2 = FUN_1808c9550(param_1 + 0x220);
  if (iVar2 == 0) {
    *(longlong *)(param_1 + 0x238) = *(longlong *)(param_1 + 0xa8);
    iVar2 = sfx_dsp_process(param_1 + 0x220,*(undefined4 *)(*(longlong *)(param_1 + 0xa8) + 0x6d8));
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x50c) = 8;
      *(undefined4 *)(param_1 + 0x7ec) = 3;
      FUN_1808c7c40(param_1 + 0x220);
      lVar3 = *(longlong *)(param_1 + 0xe8);
      if (0 < *(int *)(lVar3 + 0x60)) {
        lVar5 = 0;
        do {
          uVar4 = FUN_18085d9b0(param_1,iVar6,
                                *(undefined4 *)
                                 (*(longlong *)(*(longlong *)(lVar3 + 0x68) + lVar5) + 0x38),0);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          lVar3 = *(longlong *)(param_1 + 0xe8);
          iVar6 = iVar6 + 1;
          lVar5 = lVar5 + 8;
        } while (iVar6 < *(int *)(lVar3 + 0x60));
      }
      puVar1 = (undefined8 *)(param_1 + 0x7f0);
      *puVar1 = *(undefined8 *)(param_1 + 0x828);
      *(undefined8 *)(param_1 + 0x7f8) = *(undefined8 *)(param_1 + 0x830);
      *(undefined8 *)(param_1 + 0x800) = *(undefined8 *)(param_1 + 0x838);
      *(undefined8 *)(param_1 + 0x808) = *(undefined8 *)(param_1 + 0x840);
      *(undefined4 *)(param_1 + 0x810) = *(undefined4 *)(param_1 + 0x848);
      *(undefined4 *)(param_1 + 0x814) = *(undefined4 *)(param_1 + 0x84c);
      *(undefined4 *)(param_1 + 0x818) = *(undefined4 *)(param_1 + 0x850);
      *(undefined4 *)(param_1 + 0x81c) = *(undefined4 *)(param_1 + 0x854);
      FUN_18085c3c0(param_1,puVar1);
      FUN_18085c770(param_1,puVar1);
      FUN_18085caf0(param_1,puVar1);
      fVar7 = *(float *)(param_1 + 0x7fc);
      if (DAT_180d1b3e0 <= fVar7) {
        if (DAT_180d1b3e4 < fVar7) {
          *(float *)(param_1 + 0x7fc) = DAT_180d1b3e4;
          fVar7 = DAT_180d1b3e4;
        }
      }
      else {
        *(float *)(param_1 + 0x7fc) = DAT_180d1b3e0;
        fVar7 = DAT_180d1b3e0;
      }
      *(float *)(param_1 + 0x7fc) = fVar7;
      FUN_18085c3c0(param_1,puVar1);
      fVar7 = *(float *)(param_1 + 0x800);
      if (DAT_180d1b440 <= fVar7) {
        if (DAT_180d1b444 < fVar7) {
          *(float *)(param_1 + 0x800) = DAT_180d1b444;
          fVar7 = DAT_180d1b444;
        }
      }
      else {
        *(float *)(param_1 + 0x800) = DAT_180d1b440;
        fVar7 = DAT_180d1b440;
      }
      *(float *)(param_1 + 0x800) = fVar7;
      FUN_18085c3c0(param_1,puVar1);
      FUN_18085c6d0(param_1,puVar1);
      FUN_18085c5e0(param_1,puVar1);
      FUN_18085cb80(param_1,puVar1);
      FUN_18085ca60(param_1,puVar1);
      fVar7 = *(float *)(param_1 + 0x81c);
      if (DAT_180d1b6e0 <= fVar7) {
        if (DAT_180d1b6e4 < fVar7) {
          *(float *)(param_1 + 0x81c) = DAT_180d1b6e4;
          fVar7 = DAT_180d1b6e4;
        }
      }
      else {
        *(float *)(param_1 + 0x81c) = DAT_180d1b6e0;
        fVar7 = DAT_180d1b6e0;
      }
      *(float *)(param_1 + 0x81c) = fVar7;
      FUN_18085c810(param_1,puVar1);
      return 0;
    }
  }
  return 0x26;
}




/* dsp_sfxreverb_param_desc @ 0x18085d160 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_sfxreverb_param_desc(void)

{
  _DAT_180d1b2e4 = 0;
  _DAT_180d1b2ec = 0;
  _DAT_180d1b290 = 0;
  _DAT_180d1b294 = 0;
  uRam0000000180d1b29c = 0;
  _DAT_180d1b2a4 = 0;
  uRam0000000180d1b2ac = 0;
  _DAT_180d1b2b4 = 0;
  _DAT_180d1b2b8 = 0;
  uRam0000000180d1b2bc = 0;
  DAT_180d1b2c0 = 0;
  _DAT_180d1b2c4 = 0;
  uRam0000000180d1b2cc = 0;
  _DAT_180d1b2d4 = 0;
  uRam0000000180d1b2dc = 0;
  FUN_1808457a0(&DAT_180d1b294,"Decay Time",0x10);
  FUN_1808457a0(&DAT_180d1b2a4,&DAT_180a3c47c,0x10);
  _DAT_180d1b2b8 = 0x80a3d520;
  uRam0000000180d1b2bc = 1;
  DAT_180d1b2c0 = 0x42c80000;
  _DAT_180d1b2c4 = 0x44bb8000469c4000;
  uRam0000000180d1b2cc = CONCAT44(1,(undefined4)uRam0000000180d1b2cc);
  _DAT_180d1b344 = 0;
  _DAT_180d1b2f4 = 0;
  uRam0000000180d1b2fc = 0;
  _DAT_180d1b34c = 0;
  _DAT_180d1b304 = 0;
  uRam0000000180d1b30c = 0;
  _DAT_180d1b2f0 = 0;
  _DAT_180d1b314 = 0;
  _DAT_180d1b318 = 0;
  uRam0000000180d1b31c = 0;
  DAT_180d1b320 = 0;
  _DAT_180d1b324 = 0;
  uRam0000000180d1b32c = 0;
  _DAT_180d1b334 = 0;
  uRam0000000180d1b33c = 0;
  FUN_1808457a0(&DAT_180d1b2f4,"Early Delay",0x10);
  FUN_1808457a0(&DAT_180d1b304,&DAT_180a3c47c,0x10);
  _DAT_180d1b318 = 0x80a3d530;
  uRam0000000180d1b31c = 1;
  DAT_180d1b320 = 0;
  _DAT_180d1b324 = 0x41a0000043960000;
  uRam0000000180d1b32c = CONCAT44(1,(undefined4)uRam0000000180d1b32c);
  _DAT_180d1b3a4 = 0;
  _DAT_180d1b354 = 0;
  uRam0000000180d1b35c = 0;
  _DAT_180d1b3ac = 0;
  _DAT_180d1b364 = 0;
  uRam0000000180d1b36c = 0;
  _DAT_180d1b350 = 0;
  _DAT_180d1b374 = 0;
  _DAT_180d1b378 = 0;
  uRam0000000180d1b37c = 0;
  DAT_180d1b380 = 0;
  _DAT_180d1b384 = 0;
  uRam0000000180d1b38c = 0;
  _DAT_180d1b394 = 0;
  uRam0000000180d1b39c = 0;
  FUN_1808457a0(&DAT_180d1b354,"Late Delay",0x10);
  FUN_1808457a0(&DAT_180d1b364,&DAT_180a3c47c,0x10);
  _DAT_180d1b378 = 0x80a3d540;
  uRam0000000180d1b37c = 1;
  DAT_180d1b380 = 0;
  _DAT_180d1b3b4 = 0;
  uRam0000000180d1b3bc = 0;
  _DAT_180d1b404 = 0;
  _DAT_180d1b3c4 = 0;
  uRam0000000180d1b3cc = 0;
  _DAT_180d1b3d4 = 0;
  _DAT_180d1b3d8 = 0;
  uRam0000000180d1b3dc = 0;
  DAT_180d1b3e0 = 0;
  _DAT_180d1b384 = 0x4220000042c80000;
  _DAT_180d1b3e4 = 0;
  uRam0000000180d1b3ec = 0;
  uRam0000000180d1b38c = CONCAT44(1,(undefined4)uRam0000000180d1b38c);
  _DAT_180d1b3f4 = 0;
  uRam0000000180d1b3fc = 0;
  _DAT_180d1b40c = 0;
  _DAT_180d1b3b0 = 0;
  FUN_1808457a0(&DAT_180d1b3b4,"HF Reference",0x10);
  FUN_1808457a0(&DAT_180d1b3c4,&DAT_180a3c374,0x10);
  _DAT_180d1b3d8 = 0x80a3d550;
  uRam0000000180d1b3dc = 1;
  DAT_180d1b3e0 = 0x41a00000;
  _DAT_180d1b3e4 = 0x459c4000469c4000;
  uRam0000000180d1b3ec = CONCAT44(1,(undefined4)uRam0000000180d1b3ec);
  _DAT_180d1b464 = 0;
  _DAT_180d1b414 = 0;
  uRam0000000180d1b41c = 0;
  _DAT_180d1b46c = 0;
  _DAT_180d1b424 = 0;
  uRam0000000180d1b42c = 0;
  _DAT_180d1b410 = 0;
  _DAT_180d1b434 = 0;
  _DAT_180d1b438 = 0;
  uRam0000000180d1b43c = 0;
  DAT_180d1b440 = 0;
  _DAT_180d1b444 = 0;
  uRam0000000180d1b44c = 0;
  _DAT_180d1b454 = 0;
  uRam0000000180d1b45c = 0;
  FUN_1808457a0(&DAT_180d1b414,"HF Decay Ratio",0x10);
  FUN_1808457a0(&DAT_180d1b424,&DAT_180a3c31c,0x10);
  _DAT_180d1b438 = 0x80a3d560;
  uRam0000000180d1b43c = 1;
  DAT_180d1b440 = 0x41200000;
  _DAT_180d1b444 = 0x4248000043480000;
  uRam0000000180d1b44c = CONCAT44(1,(undefined4)uRam0000000180d1b44c);
  _DAT_180d1b4c4 = 0;
  _DAT_180d1b474 = 0;
  uRam0000000180d1b47c = 0;
  _DAT_180d1b4cc = 0;
  _DAT_180d1b484 = 0;
  uRam0000000180d1b48c = 0;
  _DAT_180d1b470 = 0;
  _DAT_180d1b494 = 0;
  _DAT_180d1b498 = 0;
  uRam0000000180d1b49c = 0;
  DAT_180d1b4a0 = 0;
  _DAT_180d1b4a4 = 0;
  uRam0000000180d1b4ac = 0;
  _DAT_180d1b4b4 = 0;
  uRam0000000180d1b4bc = 0;
  FUN_1808457a0(&DAT_180d1b474,"Diffusion",0x10);
  FUN_1808457a0(&DAT_180d1b484,&DAT_180a3c31c,0x10);
  _DAT_180d1b498 = 0x80a3d570;
  uRam0000000180d1b49c = 1;
  DAT_180d1b4a0 = 0;
  _DAT_180d1b4a4 = 0x42c8000042c80000;
  uRam0000000180d1b4ac = CONCAT44(1,(undefined4)uRam0000000180d1b4ac);
  _DAT_180d1b524 = 0;
  _DAT_180d1b4d4 = 0;
  uRam0000000180d1b4dc = 0;
  _DAT_180d1b52c = 0;
  _DAT_180d1b4e4 = 0;
  uRam0000000180d1b4ec = 0;
  _DAT_180d1b4d0 = 0;
  _DAT_180d1b4f4 = 0;
  _DAT_180d1b4f8 = 0;
  uRam0000000180d1b4fc = 0;
  DAT_180d1b500 = 0;
  _DAT_180d1b504 = 0;
  uRam0000000180d1b50c = 0;
  _DAT_180d1b514 = 0;
  uRam0000000180d1b51c = 0;
  FUN_1808457a0(&DAT_180d1b4d4,"Density",0x10);
  FUN_1808457a0(&DAT_180d1b4e4,&DAT_180a3c31c,0x10);
  _DAT_180d1b4f8 = 0x80b03bd8;
  uRam0000000180d1b4fc = 1;
  DAT_180d1b500 = 0;
  _DAT_180d1b504 = 0x42c8000042c80000;
  uRam0000000180d1b50c = CONCAT44(1,(undefined4)uRam0000000180d1b50c);
  _DAT_180d1b584 = 0;
  _DAT_180d1b534 = 0;
  uRam0000000180d1b53c = 0;
  _DAT_180d1b58c = 0;
  _DAT_180d1b544 = 0;
  uRam0000000180d1b54c = 0;
  _DAT_180d1b530 = 0;
  _DAT_180d1b554 = 0;
  _DAT_180d1b558 = 0;
  uRam0000000180d1b55c = 0;
  DAT_180d1b560 = 0;
  _DAT_180d1b564 = 0;
  uRam0000000180d1b56c = 0;
  _DAT_180d1b574 = 0;
  uRam0000000180d1b57c = 0;
  FUN_1808457a0(&DAT_180d1b534,"Low Shelf Frequency",0x10);
  FUN_1808457a0(&DAT_180d1b544,&DAT_180a3c374,0x10);
  _DAT_180d1b558 = 0x80a3d580;
  uRam0000000180d1b55c = 1;
  DAT_180d1b560 = 0x41a00000;
  _DAT_180d1b564 = 0x437a0000447a0000;
  uRam0000000180d1b56c = CONCAT44(1,(undefined4)uRam0000000180d1b56c);
  _DAT_180d1b5e4 = 0;
  _DAT_180d1b594 = 0;
  uRam0000000180d1b59c = 0;
  _DAT_180d1b5ec = 0;
  _DAT_180d1b5a4 = 0;
  uRam0000000180d1b5ac = 0;
  _DAT_180d1b590 = 0;
  _DAT_180d1b5b4 = 0;
  _DAT_180d1b5b8 = 0;
  uRam0000000180d1b5bc = 0;
  DAT_180d1b5c0 = 0;
  _DAT_180d1b5c4 = 0;
  uRam0000000180d1b5cc = 0;
  _DAT_180d1b5d4 = 0;
  uRam0000000180d1b5dc = 0;
  FUN_1808457a0(&DAT_180d1b594,"Low Shelf Gain",0x10);
  FUN_1808457a0(&DAT_180d1b5a4,&DAT_180a3c524,0x10);
  _DAT_180d1b5b8 = 0x80a3d598;
  uRam0000000180d1b5bc = 1;
  DAT_180d1b5c0 = 0xc2400000;
  _DAT_180d1b5c4 = 0x41400000;
  uRam0000000180d1b5cc = CONCAT44(1,(undefined4)uRam0000000180d1b5cc);
  _DAT_180d1b644 = 0;
  _DAT_180d1b64c = 0;
  _DAT_180d1b5f4 = 0;
  uRam0000000180d1b5fc = 0;
  _DAT_180d1b5f0 = 0;
  _DAT_180d1b604 = 0;
  uRam0000000180d1b60c = 0;
  _DAT_180d1b614 = 0;
  _DAT_180d1b618 = 0;
  uRam0000000180d1b61c = 0;
  DAT_180d1b620 = 0;
  _DAT_180d1b624 = 0;
  uRam0000000180d1b62c = 0;
  _DAT_180d1b634 = 0;
  uRam0000000180d1b63c = 0;
  FUN_1808457a0(&DAT_180d1b5f4,"High Cut",0x10);
  FUN_1808457a0(&DAT_180d1b604,&DAT_180a3c374,0x10);
  _DAT_180d1b618 = 0x80a3d5a8;
  uRam0000000180d1b61c = 1;
  _DAT_180d1b654 = 0;
  uRam0000000180d1b65c = 0;
  DAT_180d1b620 = 0x41a00000;
  _DAT_180d1b624 = 0x469c4000469c4000;
  uRam0000000180d1b62c = CONCAT44(1,(undefined4)uRam0000000180d1b62c);
  _DAT_180d1b6a4 = 0;
  _DAT_180d1b6ac = 0;
  _DAT_180d1b650 = 0;
  _DAT_180d1b664 = 0;
  uRam0000000180d1b66c = 0;
  _DAT_180d1b674 = 0;
  _DAT_180d1b678 = 0;
  uRam0000000180d1b67c = 0;
  DAT_180d1b680 = 0;
  _DAT_180d1b684 = 0;
  uRam0000000180d1b68c = 0;
  _DAT_180d1b694 = 0;
  uRam0000000180d1b69c = 0;
  FUN_1808457a0(&DAT_180d1b654,"Early/Late Mix",0x10);
  FUN_1808457a0(&DAT_180d1b664,&DAT_180a3c31c,0x10);
  _DAT_180d1b678 = 0x80a3d5b8;
  uRam0000000180d1b67c = 1;
  DAT_180d1b680 = 0;
  _DAT_180d1b684 = 0x4248000042c80000;
  uRam0000000180d1b68c = CONCAT44(1,(undefined4)uRam0000000180d1b68c);
  _DAT_180d1b704 = 0;
  _DAT_180d1b6b4 = 0;
  uRam0000000180d1b6bc = 0;
  _DAT_180d1b70c = 0;
  _DAT_180d1b6c4 = 0;
  uRam0000000180d1b6cc = 0;
  _DAT_180d1b6b0 = 0;
  _DAT_180d1b6d4 = 0;
  _DAT_180d1b6d8 = 0;
  uRam0000000180d1b6dc = 0;
  DAT_180d1b6e0 = 0;
  _DAT_180d1b6e4 = 0;
  uRam0000000180d1b6ec = 0;
  _DAT_180d1b6f4 = 0;
  uRam0000000180d1b6fc = 0;
  FUN_1808457a0(&DAT_180d1b6b4,"Wet Level",0x10);
  FUN_1808457a0(&DAT_180d1b6c4,&DAT_180a3c524,0x10);
  _DAT_180d1b6d8 = 0x80a3d5c8;
  uRam0000000180d1b6dc = 1;
  DAT_180d1b6e0 = 0xc2a00000;
  _DAT_180d1b6e4 = 0xc0c0000041a00000;
  uRam0000000180d1b6ec = CONCAT44(1,(undefined4)uRam0000000180d1b6ec);
  _DAT_180d1b764 = 0;
  _DAT_180d1b714 = 0;
  uRam0000000180d1b71c = 0;
  _DAT_180d1b76c = 0;
  _DAT_180d1b724 = 0;
  uRam0000000180d1b72c = 0;
  _DAT_180d1b710 = 0;
  _DAT_180d1b734 = 0;
  _DAT_180d1b738 = 0;
  uRam0000000180d1b73c = 0;
  _DAT_180d1b740 = 0;
  _DAT_180d1b744 = 0;
  uRam0000000180d1b74c = 0;
  _DAT_180d1b754 = 0;
  uRam0000000180d1b75c = 0;
  FUN_1808457a0(&DAT_180d1b714,"Dry Level",0x10);
  FUN_1808457a0(&DAT_180d1b724,&DAT_180a3c524,0x10);
  _DAT_180d1b738 = 0x80a3d5d8;
  uRam0000000180d1b73c = 1;
  _DAT_180d1b770 = &DAT_180cec8c0;
  _DAT_180d1b7a8 = &LAB_18085cd00;
  _DAT_180d1b7a2 = 2;
  _DAT_180d1b740 = 0xc2a00000;
  _DAT_180d1b744 = 0x41a00000;
  uRam0000000180d1b74c = CONCAT44(1,(undefined4)uRam0000000180d1b74c);
  _DAT_180d1b780 = 0x860;
  _DAT_180d1b788 = 0x13;
  return &DAT_180d1b770;
}




/* FUN_18085d9b0 @ 0x18085d9b0 */

ulonglong FUN_18085d9b0(longlong param_1,undefined4 param_2,float param_3,char param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  float fVar3;
  undefined1 *local_18 [2];
  
  fVar3 = DAT_180a3b368;
  uVar1 = 0;
  switch(param_2) {
  case 0:
    *(float *)(param_1 + 0x828) = param_3;
    break;
  case 1:
    *(float *)(param_1 + 0x82c) = param_3;
    break;
  case 2:
    *(float *)(param_1 + 0x830) = param_3;
    break;
  case 3:
    *(float *)(param_1 + 0x834) = param_3;
    break;
  case 4:
    *(float *)(param_1 + 0x838) = param_3;
    break;
  case 5:
    *(float *)(param_1 + 0x83c) = param_3;
    break;
  case 6:
    *(float *)(param_1 + 0x840) = param_3;
    break;
  case 7:
    *(float *)(param_1 + 0x844) = param_3;
    break;
  case 8:
    *(float *)(param_1 + 0x848) = param_3;
    break;
  case 9:
    *(float *)(param_1 + 0x84c) = param_3;
    break;
  case 10:
    *(float *)(param_1 + 0x850) = param_3;
    break;
  case 0xb:
    *(float *)(param_1 + 0x854) = param_3;
    break;
  case 0xc:
    *(float *)(param_1 + 0x858) = param_3;
    if (fVar3 < param_3) {
      fVar3 = powf(DAT_180b27244,param_3 * DAT_180b269d0);
    }
    else {
      fVar3 = 0.0;
    }
    *(float *)(param_1 + 0x85c) = fVar3;
    break;
  default:
    return 0x1f;
  }
  if ((param_4 != '\0') &&
     (uVar1 = FUN_18081c7e0(*(undefined8 *)(param_1 + 0xa8),local_18,0x10,1), (int)uVar1 == 0)) {
    *local_18[0] = 7;
    *(longlong *)(local_18[0] + 8) = param_1;
    uVar2 = FUN_18081cc20(*(undefined8 *)(param_1 + 0xa8),local_18[0],1);
    uVar1 = uVar2 & 0xffffffff;
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  return uVar1;
}




/* dsp_pan_init @ 0x18085db60 */

undefined8 dsp_pan_init(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  lVar2 = *param_1;
  lVar3 = *(longlong *)(lVar2 + 0xa8);
  if (lVar3 != 0) {
    FUN_18081cd10(lVar3,6);
  }
  plVar1 = (longlong *)(lVar2 + 0x378);
  **(longlong **)(lVar2 + 0x380) = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(lVar2 + 0x380);
  *(longlong **)(lVar2 + 0x380) = plVar1;
  *plVar1 = (longlong)plVar1;
  if ((lVar3 != 0) && (lVar3 != 0)) {
    FUN_18081ce70(lVar3,6);
  }
  if (*(longlong *)(lVar2 + 0x268) != 0) {
    uVar4 = fmod_pan_init();
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(lVar2 + 0x268),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_pan.cpp",0x102,1);
    *(undefined8 *)(lVar2 + 0x268) = 0;
  }
  if (*(longlong *)(lVar2 + 0x270) != 0) {
    uVar4 = fmod_pan_init();
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(lVar2 + 0x270),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_pan.cpp",0x10b,1);
    *(undefined8 *)(lVar2 + 0x270) = 0;
  }
  if (*(longlong *)(lVar2 + 0x278) != 0) {
    uVar4 = fmod_pan_init();
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(lVar2 + 0x278),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_pan.cpp",0x114,1);
    *(undefined8 *)(lVar2 + 0x278) = 0;
  }
  uVar4 = 0;
  if ((*(longlong *)(lVar2 + 0x220) != 0) &&
     (uVar4 = FUN_180865d40(*(longlong *)(lVar2 + 0xa8) + 0x720,*(longlong *)(lVar2 + 0x220),1),
     (int)uVar4 == 0)) {
    *(undefined8 *)(lVar2 + 0x220) = 0;
    uVar4 = 0;
  }
  return uVar4;
}




/* FUN_18085de40 @ 0x18085de40 */

undefined8 FUN_18085de40(longlong *param_1,undefined4 param_2,int param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar2 = *param_1;
  switch(param_2) {
  case 0:
    if (*(int *)(lVar2 + 0x390) == param_3) {
      return 0;
    }
    *(int *)(lVar2 + 0x390) = param_3;
    break;
  default:
    return 0x1f;
  case 6:
    if (*(int *)(lVar2 + 0x3ac) == param_3) {
      return 0;
    }
    *(int *)(lVar2 + 0x3ac) = param_3;
    break;
  case 9:
    if (*(int *)(lVar2 + 0x3dc) == param_3) {
      return 0;
    }
    *(int *)(lVar2 + 0x3dc) = param_3;
    break;
  case 0xb:
    if (*(int *)(lVar2 + 0x3bc) == param_3) {
      return 0;
    }
    *(int *)(lVar2 + 0x3bc) = param_3;
    break;
  case 0xe:
    if (*(int *)(lVar2 + 0x3c8) == param_3) {
      return 0;
    }
    *(int *)(lVar2 + 0x3c8) = param_3;
    break;
  case 0x12:
    if ((bool)*(char *)(lVar2 + 0x3d8) == (param_3 != 0)) {
      return 0;
    }
    *(bool *)(lVar2 + 0x3d8) = param_3 != 0;
    break;
  case 0x14:
    if (*(int *)(lVar2 + 0x394) == param_3) {
      return 0;
    }
    *(int *)(lVar2 + 0x394) = param_3;
  }
  lVar3 = *(longlong *)(lVar2 + 0xa8);
  if (lVar3 != 0) {
    FUN_18081cd10(lVar3,6);
  }
  plVar1 = (longlong *)(lVar2 + 0x378);
  *(undefined1 *)(lVar2 + 0x228) = 1;
  **(longlong **)(lVar2 + 0x380) = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(lVar2 + 0x380);
  lVar4 = *(longlong *)(lVar2 + 0xa8);
  *(longlong **)(lVar2 + 0x380) = plVar1;
  *plVar1 = (longlong)plVar1;
  *(undefined8 *)(lVar2 + 0x380) = *(undefined8 *)(lVar4 + 0x109e8);
  *plVar1 = lVar4 + 0x109e0;
  *(longlong **)(lVar4 + 0x109e8) = plVar1;
  **(longlong **)(lVar2 + 0x380) = (longlong)plVar1;
  if ((lVar3 != 0) && (lVar3 != 0)) {
    FUN_18081ce70(lVar3,6);
  }
  return 0;
}




/* FUN_18085e0e0 @ 0x18085e0e0 */

undefined8 FUN_18085e0e0(longlong *param_1,int param_2,int param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  
  lVar2 = *param_1;
  if (param_2 != 0x17) {
    return 0x1f;
  }
  if ((bool)*(char *)(lVar2 + 0x240) != (param_3 != 0)) {
    *(bool *)(lVar2 + 0x240) = param_3 != 0;
    if (param_3 == 0) {
      fVar6 = *(float *)(lVar2 + 0x234);
      fVar5 = *(float *)(lVar2 + 0x230);
    }
    else {
      fVar6 = *(float *)(lVar2 + 0x23c);
      fVar5 = *(float *)(lVar2 + 0x238);
      if (fVar6 <= *(float *)(lVar2 + 0x238)) {
        fVar5 = fVar6;
      }
    }
    *(float *)(lVar2 + 0x3c0) = fVar5;
    *(float *)(lVar2 + 0x3c4) = fVar6;
    lVar3 = *(longlong *)(lVar2 + 0xa8);
    if (lVar3 != 0) {
      FUN_18081cd10(lVar3,6);
    }
    plVar1 = (longlong *)(lVar2 + 0x378);
    *(undefined1 *)(lVar2 + 0x228) = 1;
    **(longlong **)(lVar2 + 0x380) = *plVar1;
    *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(lVar2 + 0x380);
    lVar4 = *(longlong *)(lVar2 + 0xa8);
    *(longlong **)(lVar2 + 0x380) = plVar1;
    *plVar1 = (longlong)plVar1;
    *(undefined8 *)(lVar2 + 0x380) = *(undefined8 *)(lVar4 + 0x109e8);
    *plVar1 = lVar4 + 0x109e0;
    *(longlong **)(lVar4 + 0x109e8) = plVar1;
    **(longlong **)(lVar2 + 0x380) = (longlong)plVar1;
    if ((lVar3 != 0) && (lVar3 != 0)) {
      FUN_18081ce70(lVar3,6);
    }
    return 0;
  }
  return 0;
}




/* FUN_18085e230 @ 0x18085e230 */

undefined8
FUN_18085e230(longlong *param_1,int param_2,longlong *param_3,undefined4 *param_4,
             undefined1 *param_5)

{
  float *pfVar1;
  longlong lVar2;
  
  if (param_2 != 0x13) {
    return 0x1f;
  }
  lVar2 = *param_1;
  pfVar1 = (float *)(lVar2 + 0x244);
  FUN_1808b0850(*(undefined4 *)(lVar2 + 0x3bc),*(undefined4 *)(lVar2 + 0x3f0),
                *(undefined4 *)(lVar2 + 0x3c0),*(undefined4 *)(lVar2 + 0x3c4),pfVar1,
                *(undefined4 *)(*(longlong *)(lVar2 + 0xa8) + 0x10df8));
  *pfVar1 = *(float *)(lVar2 + 0x3d0) * *pfVar1 + (DAT_180b26e1c - *(float *)(lVar2 + 0x3d0));
  *param_3 = (longlong)pfVar1;
  *param_4 = 8;
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  return 0;
}




/* FUN_18085e300 @ 0x18085e300 */

undefined4 FUN_18085e300(longlong param_1,undefined8 param_2)

{
  undefined4 local_res8 [8];
  
  FUN_1808b0850(*(undefined4 *)(param_1 + 0x2ac),param_2,*(undefined4 *)(param_1 + 0x2b0),
                *(undefined4 *)(param_1 + 0x2b4),local_res8,
                *(undefined4 *)(*(longlong *)(param_1 + 0xa8) + 0x10df8));
  return local_res8[0];
}




/* FUN_18085e350 @ 0x18085e350 */

ulonglong FUN_18085e350(longlong param_1,float param_2)

{
  ulonglong uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (*(int *)(param_1 + 0x2b8) == 0) {
    fVar4 = 0.0;
    fVar2 = *(float *)(param_1 + 0x2b0) + *(float *)(param_1 + 0x2b0);
    if ((0.0 < fVar2) && (param_2 < fVar2 * DAT_180b271b8)) {
      fVar4 = DAT_180b27428 /
              (((param_2 * param_2) / (fVar2 * fVar2)) * DAT_180b2716c + DAT_180b26e1c);
    }
  }
  else {
    if (*(int *)(param_1 + 0x2b8) != 1) {
      return 0;
    }
    fVar2 = *(float *)(param_1 + 700);
    fVar3 = 0.0;
    if ((0.0 < fVar2) && (param_2 < fVar2 * DAT_180b271b8)) {
      fVar3 = DAT_180b27428 /
              (((param_2 * param_2) / (fVar2 * fVar2)) * DAT_180b2716c + DAT_180b26e1c);
    }
    fVar4 = *(float *)(param_1 + 0x2c4);
    if (fVar4 <= fVar3) {
      uVar1 = FUN_18085ebd0(fVar4,param_2,fVar2);
      return uVar1;
    }
  }
  return (ulonglong)(uint)fVar4;
}




/* FUN_18085e420 @ 0x18085e420 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18085e420(undefined8 param_1,int *param_2,undefined4 *param_3)

{
  float _X;
  float fVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  float fVar5;
  ulonglong uVar6;
  longlong lVar7;
  float *pfVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_c8 [32];
  int local_a8 [8];
  float afStack_88 [8];
  ulonglong local_68;
  
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  memset(param_3,0,0xa0);
  fVar5 = DAT_180a3b3e0;
  iVar2 = *param_2;
  if (iVar2 == 1) {
    fVar13 = (float)param_2[1];
    _X = (float)param_2[3];
    fVar1 = (float)param_2[2];
    if ((fVar13 != 0.0) || (_X != 0.0)) {
      fVar12 = atan2f(fVar13,_X);
      param_3[1] = fVar12 * fVar5;
      param_3[4] = SQRT((float)param_2[3] * (float)param_2[3] +
                        (float)param_2[1] * (float)param_2[1]);
    }
    if (((float)param_2[7] != 0.0) || ((float)param_2[9] != 0.0)) {
      fVar12 = atan2f((float)param_2[7],(float)param_2[9]);
      param_3[2] = fVar12 * fVar5;
    }
    param_3[3] = SQRT(fVar13 * fVar13 + fVar1 * fVar1 + _X * _X);
    *param_3 = 0x3f800000;
  }
  else {
    uVar11 = 0;
    if (0 < iVar2) {
      pfVar8 = (float *)(param_2 + 1);
      uVar9 = uVar11;
      uVar10 = uVar11;
      do {
        fVar13 = SQRT(pfVar8[1] * pfVar8[1] + *pfVar8 * *pfVar8 + pfVar8[2] * pfVar8[2]);
        afStack_88[uVar9] = fVar13;
        uVar6 = uVar11;
        uVar4 = uVar9;
        if (3 < uVar9) {
          do {
            if (fVar13 < afStack_88[local_a8[uVar6]]) goto joined_r0x00018085e619;
            if (fVar13 < afStack_88[local_a8[uVar6 + 1]]) {
              uVar6 = uVar6 + 1;
              goto joined_r0x00018085e619;
            }
            if (fVar13 < afStack_88[local_a8[uVar6 + 2]]) {
              uVar6 = uVar6 + 2;
              goto joined_r0x00018085e619;
            }
            if (fVar13 < afStack_88[local_a8[uVar6 + 3]]) {
              uVar6 = uVar6 + 3;
              goto joined_r0x00018085e619;
            }
            uVar6 = uVar6 + 4;
          } while ((longlong)uVar6 < (longlong)(uVar9 - 3));
        }
        while (((longlong)uVar6 < (longlong)uVar9 && (afStack_88[local_a8[uVar6]] <= fVar13))) {
          uVar6 = uVar6 + 1;
        }
joined_r0x00018085e619:
        while (uVar3 = uVar4 - 1, (longlong)uVar6 <= (longlong)uVar3) {
          local_a8[uVar4] = local_a8[uVar3];
          uVar4 = uVar3;
        }
        local_a8[uVar6] = (int)uVar10;
        uVar9 = uVar9 + 1;
        uVar10 = (ulonglong)((int)uVar10 + 1);
        pfVar8 = pfVar8 + 0xc;
      } while ((longlong)uVar9 < (longlong)iVar2);
      pfVar8 = (float *)(param_3 + 4);
      do {
        lVar7 = (longlong)local_a8[uVar11];
        if (((float)param_2[lVar7 * 0xc + 1] != 0.0) || ((float)param_2[lVar7 * 0xc + 3] != 0.0)) {
          fVar13 = atan2f((float)param_2[lVar7 * 0xc + 1],(float)param_2[lVar7 * 0xc + 3]);
          pfVar8[-3] = fVar13 * fVar5;
          *pfVar8 = SQRT((float)param_2[lVar7 * 0xc + 3] * (float)param_2[lVar7 * 0xc + 3] +
                         (float)param_2[lVar7 * 0xc + 1] * (float)param_2[lVar7 * 0xc + 1]);
        }
        if (((float)param_2[lVar7 * 0xc + 7] != 0.0) || ((float)param_2[lVar7 * 0xc + 9] != 0.0)) {
          fVar13 = atan2f((float)param_2[lVar7 * 0xc + 7],(float)param_2[lVar7 * 0xc + 9]);
          pfVar8[-2] = fVar13 * fVar5;
        }
        uVar11 = uVar11 + 1;
        pfVar8[-1] = afStack_88[lVar7];
        pfVar8[-4] = (float)param_2[lVar7 + 0x61];
        pfVar8 = pfVar8 + 5;
      } while ((longlong)uVar11 < (longlong)iVar2);
    }
  }
  return 0;
}




/* FUN_18085e790 @ 0x18085e790 */

undefined8 FUN_18085e790(longlong param_1,int param_2,longlong param_3)

{
  char *pcVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 *local_res20;
  
  if (param_2 == 1) {
    if (*(short *)(param_1 + 0x118) != 0) {
      iVar7 = FUN_180820360(*(short *)(param_1 + 0x118));
      *(int *)(param_1 + 600) = iVar7;
      if (iVar7 == 1) {
        *(undefined4 *)(param_1 + 600) = *(undefined4 *)(*(longlong *)(param_1 + 0xa8) + 0x11334);
      }
    }
    pcVar1 = (char *)(param_1 + 0x229);
    if ((*(int *)(param_1 + 0x254) != *(int *)(param_1 + 600)) || (*pcVar1 != '\0')) {
      uVar8 = dsp_pan_process(param_1,param_1 + 0x280,1);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      if (*pcVar1 != (char)uVar8) {
        uVar8 = FUN_18083f6a0(*(undefined8 *)(param_1 + 0x220),0,1);
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        *pcVar1 = (char)uVar8;
        return uVar8;
      }
    }
  }
  else if (param_2 == 2) {
    if (*(short *)(param_1 + 0x118) != 0) {
      iVar7 = FUN_180820360(*(short *)(param_1 + 0x118));
      *(int *)(param_1 + 600) = iVar7;
      if (iVar7 == 1) {
        *(undefined4 *)(param_1 + 600) = *(undefined4 *)(*(longlong *)(param_1 + 0xa8) + 0x11334);
      }
    }
    uVar8 = dsp_pan_process(param_1,param_3 + 0x10,1);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
  }
  else if ((param_2 == 0x40) && (*(char *)(param_1 + 0x228) != '\0')) {
    uVar8 = FUN_18081c7e0(*(undefined8 *)(param_1 + 0xa8),&local_res20,0x104,1);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    *local_res20 = 7;
    *(longlong *)(local_res20 + 8) = param_1;
    uVar8 = *(undefined8 *)(param_1 + 0x398);
    *(undefined8 *)(local_res20 + 0x10) = *(undefined8 *)(param_1 + 0x390);
    *(undefined8 *)(local_res20 + 0x18) = uVar8;
    uVar8 = *(undefined8 *)(param_1 + 0x3a8);
    *(undefined8 *)(local_res20 + 0x20) = *(undefined8 *)(param_1 + 0x3a0);
    *(undefined8 *)(local_res20 + 0x28) = uVar8;
    uVar8 = *(undefined8 *)(param_1 + 0x3b8);
    *(undefined8 *)(local_res20 + 0x30) = *(undefined8 *)(param_1 + 0x3b0);
    *(undefined8 *)(local_res20 + 0x38) = uVar8;
    uVar8 = *(undefined8 *)(param_1 + 0x3c8);
    *(undefined8 *)(local_res20 + 0x40) = *(undefined8 *)(param_1 + 0x3c0);
    *(undefined8 *)(local_res20 + 0x48) = uVar8;
    uVar8 = *(undefined8 *)(param_1 + 0x3d8);
    *(undefined8 *)(local_res20 + 0x50) = *(undefined8 *)(param_1 + 0x3d0);
    *(undefined8 *)(local_res20 + 0x58) = uVar8;
    uVar8 = *(undefined8 *)(param_1 + 1000);
    *(undefined8 *)(local_res20 + 0x60) = *(undefined8 *)(param_1 + 0x3e0);
    *(undefined8 *)(local_res20 + 0x68) = uVar8;
    uVar8 = *(undefined8 *)(param_1 + 0x3f8);
    *(undefined8 *)(local_res20 + 0x70) = *(undefined8 *)(param_1 + 0x3f0);
    *(undefined8 *)(local_res20 + 0x78) = uVar8;
    uVar8 = *(undefined8 *)(param_1 + 0x408);
    *(undefined8 *)(local_res20 + 0x80) = *(undefined8 *)(param_1 + 0x400);
    *(undefined8 *)(local_res20 + 0x88) = uVar8;
    uVar8 = *(undefined8 *)(param_1 + 0x418);
    *(undefined8 *)(local_res20 + 0x90) = *(undefined8 *)(param_1 + 0x410);
    *(undefined8 *)(local_res20 + 0x98) = uVar8;
    uVar8 = *(undefined8 *)(param_1 + 0x428);
    *(undefined8 *)(local_res20 + 0xa0) = *(undefined8 *)(param_1 + 0x420);
    *(undefined8 *)(local_res20 + 0xa8) = uVar8;
    uVar8 = *(undefined8 *)(param_1 + 0x438);
    *(undefined8 *)(local_res20 + 0xb0) = *(undefined8 *)(param_1 + 0x430);
    *(undefined8 *)(local_res20 + 0xb8) = uVar8;
    uVar8 = *(undefined8 *)(param_1 + 0x448);
    *(undefined8 *)(local_res20 + 0xc0) = *(undefined8 *)(param_1 + 0x440);
    *(undefined8 *)(local_res20 + 200) = uVar8;
    uVar8 = *(undefined8 *)(param_1 + 0x458);
    *(undefined8 *)(local_res20 + 0xd0) = *(undefined8 *)(param_1 + 0x450);
    *(undefined8 *)(local_res20 + 0xd8) = uVar8;
    uVar4 = *(undefined4 *)(param_1 + 0x464);
    uVar5 = *(undefined4 *)(param_1 + 0x468);
    uVar6 = *(undefined4 *)(param_1 + 0x46c);
    *(undefined4 *)(local_res20 + 0xe0) = *(undefined4 *)(param_1 + 0x460);
    *(undefined4 *)(local_res20 + 0xe4) = uVar4;
    *(undefined4 *)(local_res20 + 0xe8) = uVar5;
    *(undefined4 *)(local_res20 + 0xec) = uVar6;
    uVar4 = *(undefined4 *)(param_1 + 0x474);
    uVar5 = *(undefined4 *)(param_1 + 0x478);
    uVar6 = *(undefined4 *)(param_1 + 0x47c);
    *(undefined4 *)(local_res20 + 0xf0) = *(undefined4 *)(param_1 + 0x470);
    *(undefined4 *)(local_res20 + 0xf4) = uVar4;
    *(undefined4 *)(local_res20 + 0xf8) = uVar5;
    *(undefined4 *)(local_res20 + 0xfc) = uVar6;
    *(undefined4 *)(local_res20 + 0x100) = *(undefined4 *)(param_1 + 0x480);
    FUN_18081cc20(*(undefined8 *)(param_1 + 0xa8),local_res20,1);
    lVar3 = *(longlong *)(param_1 + 0xa8);
    if (lVar3 != 0) {
      FUN_18081cd10(lVar3,6);
    }
    plVar2 = (longlong *)(param_1 + 0x378);
    **(longlong **)(param_1 + 0x380) = *plVar2;
    *(undefined8 *)(*plVar2 + 8) = *(undefined8 *)(param_1 + 0x380);
    *(longlong **)(param_1 + 0x380) = plVar2;
    *plVar2 = (longlong)plVar2;
    if ((lVar3 != 0) && (lVar3 != 0)) {
      FUN_18081ce70(lVar3,6);
    }
    *(undefined1 *)(param_1 + 0x228) = 0;
  }
  return 0;
}




/* FUN_18085ea20 @ 0x18085ea20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18085ea20(longlong param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined1 auStack_218 [32];
  undefined4 local_1f8;
  undefined1 local_1f4 [476];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_218;
  iVar2 = FUN_180865ac0(*(longlong *)(param_1 + 0xa8) + 0x720,param_1 + 0x220,1);
  if (iVar2 == 0) {
    FUN_18083f6a0(*(undefined8 *)(param_1 + 0x220),1);
    iVar2 = FUN_180823ba0(*(longlong *)(param_1 + 0xa8),
                          *(undefined4 *)(*(longlong *)(param_1 + 0xa8) + 0x11334),param_1 + 0x260);
    if (iVar2 == 0) {
      LOCK();
      *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x10;
      UNLOCK();
      lVar3 = param_1 + 0x378;
      uVar4 = 0;
      *(undefined8 *)(param_1 + 0x388) = 0;
      *(longlong *)(param_1 + 0x380) = lVar3;
      *(longlong *)lVar3 = lVar3;
      lVar3 = *(longlong *)(param_1 + 0xe8);
      *(longlong *)(param_1 + 0x388) = param_1;
      uVar6 = uVar4;
      if (0 < *(int *)(lVar3 + 0x60)) {
        do {
          piVar1 = *(int **)(uVar4 + *(longlong *)(lVar3 + 0x68));
          iVar2 = *piVar1;
          if (iVar2 == 0) {
            iVar2 = FUN_18083c670(param_1,uVar6,piVar1[0xe]);
LAB_18085eb1c:
            if (iVar2 != 0) {
              return;
            }
          }
          else {
            if (iVar2 == 1) {
              iVar2 = FUN_18083c6f0(param_1,uVar6,piVar1[0xe]);
              goto LAB_18085eb1c;
            }
            if (iVar2 == 2) {
              iVar2 = FUN_18083c200(param_1,uVar6,piVar1[0xc] != 0);
              goto LAB_18085eb1c;
            }
          }
          lVar3 = *(longlong *)(param_1 + 0xe8);
          uVar5 = (int)uVar6 + 1;
          uVar4 = uVar4 + 8;
          uVar6 = (ulonglong)uVar5;
        } while ((int)uVar5 < *(int *)(lVar3 + 0x60));
      }
      memset(local_1f4,0,0x1d0);
      local_1f8 = 1;
      *(undefined4 *)(param_1 + 0x3e0) = 1;
      iVar2 = FUN_18085e420(param_1,&local_1f8,param_1 + 0x3e4);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 600) = *(undefined4 *)(*(longlong *)(param_1 + 0xa8) + 0x11334);
        *(undefined1 *)(param_1 + 0x228) = 0;
        dsp_pan_process(param_1,param_1 + 0x390,0,0);
      }
    }
  }
  return;
}




/* FUN_18085ebd0 @ 0x18085ebd0 */

float FUN_18085ebd0(undefined8 param_1,float param_2,float param_3)

{
  if ((0.0 < param_3) && (param_2 < param_3 * DAT_180b271b8)) {
    return DAT_180b27428 /
           ((DAT_180b2716c / (param_3 * param_3)) * param_2 * param_2 + DAT_180b26e1c);
  }
  return 0.0;
}




/* dsp_pan_param_desc @ 0x18085ec20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_pan_param_desc(void)

{
  if (DAT_180d1c0b0 == '\0') {
    _DAT_180d1b804 = 0;
    _DAT_180d1b80c = 0;
    _DAT_180d1b7b0 = 1;
    _DAT_180d1b7b4 = 0;
    uRam0000000180d1b7bc = 0;
    _DAT_180d1b7c4 = 0;
    uRam0000000180d1b7cc = 0;
    _DAT_180d1b7d4 = 0;
    _DAT_180d1b7d8 = 0;
    uRam0000000180d1b7dc = 0;
    _DAT_180d1b7e0 = 0;
    _DAT_180d1b7e4 = 0;
    uRam0000000180d1b7e8 = 0;
    uRam0000000180d1b7ec = 0;
    _DAT_180d1b7f0 = 0;
    _DAT_180d1b7f4 = 0;
    uRam0000000180d1b7f8 = 0;
    uRam0000000180d1b7fc = 0;
    FUN_1808457a0(&DAT_180d1b7b4,"Panning Mode",0x10);
    FUN_1808457a0(&DAT_180d1b7c4,&DAT_180a6d643,0x10);
    _DAT_180d1b7d8 = 0x80a3d628;
    uRam0000000180d1b7dc = 1;
    _DAT_180d1b7e0 = (undefined4)_DAT_180a3d9b0;
    _DAT_180d1b7e4 = (undefined4)((ulonglong)_DAT_180a3d9b0 >> 0x20);
    uRam0000000180d1b7e8 = (undefined4)_UNK_180a3d9b8;
    uRam0000000180d1b7ec = (undefined4)((ulonglong)_UNK_180a3d9b8 >> 0x20);
    _DAT_180d1b864 = 0;
    _DAT_180d1b86c = 0;
    _DAT_180d1b7f0 = 0;
    _DAT_180d1b7f4 = 0;
    _DAT_180d1b810 = 0;
    _DAT_180d1b814 = 0;
    uRam0000000180d1b81c = 0;
    _DAT_180d1b824 = 0;
    uRam0000000180d1b82c = 0;
    _DAT_180d1b834 = 0;
    _DAT_180d1b838 = 0;
    uRam0000000180d1b83c = 0;
    _DAT_180d1b840 = 0;
    _DAT_180d1b844 = 0;
    uRam0000000180d1b84c = 0;
    _DAT_180d1b854 = 0;
    uRam0000000180d1b85c = 0;
    FUN_1808457a0(&DAT_180d1b814,"Stereo Position",0x10);
    FUN_1808457a0(&DAT_180d1b824,&DAT_180a6d643,0x10);
    _DAT_180d1b840 = 0xc2c80000;
    _DAT_180d1b844 = 0x42c80000;
    _DAT_180d1b838 = 0x80a3d650;
    uRam0000000180d1b83c = 1;
    uRam0000000180d1b84c = CONCAT44(1,(undefined4)uRam0000000180d1b84c);
    _DAT_180d1b8c4 = 0;
    _DAT_180d1b8cc = 0;
    _DAT_180d1b874 = 0;
    uRam0000000180d1b87c = 0;
    _DAT_180d1b870 = 0;
    _DAT_180d1b884 = 0;
    uRam0000000180d1b88c = 0;
    _DAT_180d1b894 = 0;
    _DAT_180d1b898 = 0;
    uRam0000000180d1b89c = 0;
    _DAT_180d1b8a0 = 0;
    _DAT_180d1b8a4 = 0;
    uRam0000000180d1b8ac = 0;
    _DAT_180d1b8b4 = 0;
    uRam0000000180d1b8bc = 0;
    FUN_1808457a0(&DAT_180d1b874,"Surr. Direction",0x10);
    FUN_1808457a0(&DAT_180d1b884,&DAT_180a3d678,0x10);
    _DAT_180d1b8a0 = 0xc3340000;
    _DAT_180d1b8a4 = 0x43340000;
    _DAT_180d1b898 = 0x80a3d680;
    uRam0000000180d1b89c = 1;
    _DAT_180d1b924 = 0;
    _DAT_180d1b92c = 0;
    uRam0000000180d1b8ac = CONCAT44(1,(undefined4)uRam0000000180d1b8ac);
    _DAT_180d1b8d4 = 0;
    uRam0000000180d1b8dc = 0;
    _DAT_180d1b8e4 = 0;
    uRam0000000180d1b8ec = 0;
    _DAT_180d1b8f4 = 0;
    _DAT_180d1b8f8 = 0;
    uRam0000000180d1b8fc = 0;
    _DAT_180d1b900 = 0;
    _DAT_180d1b904 = 0;
    uRam0000000180d1b90c = 0;
    _DAT_180d1b914 = 0;
    uRam0000000180d1b91c = 0;
    _DAT_180d1b8d0 = 0;
    FUN_1808457a0(&DAT_180d1b8d4,"Surr. Extent",0x10);
    FUN_1808457a0(&DAT_180d1b8e4,&DAT_180a3d678,0x10);
    _DAT_180d1b900 = 0;
    _DAT_180d1b8f8 = 0x80a3d6a8;
    uRam0000000180d1b8fc = 1;
    _DAT_180d1b904 = 0x43b4000043b40000;
    _DAT_180d1b984 = 0;
    _DAT_180d1b98c = 0;
    uRam0000000180d1b90c = CONCAT44(1,(undefined4)uRam0000000180d1b90c);
    _DAT_180d1b934 = 0;
    uRam0000000180d1b93c = 0;
    _DAT_180d1b930 = 0;
    _DAT_180d1b944 = 0;
    uRam0000000180d1b94c = 0;
    _DAT_180d1b954 = 0;
    _DAT_180d1b958 = 0;
    uRam0000000180d1b95c = 0;
    _DAT_180d1b960 = 0;
    _DAT_180d1b964 = 0;
    uRam0000000180d1b96c = 0;
    _DAT_180d1b974 = 0;
    uRam0000000180d1b97c = 0;
    FUN_1808457a0(&DAT_180d1b934,"Surr. Rotation",0x10);
    FUN_1808457a0(&DAT_180d1b944,&DAT_180a3d678,0x10);
    _DAT_180d1b960 = 0xc3340000;
    _DAT_180d1b964 = 0x43340000;
    _DAT_180d1b958 = 0x80a3d6d0;
    uRam0000000180d1b95c = 1;
    uRam0000000180d1b96c = CONCAT44(1,(undefined4)uRam0000000180d1b96c);
    _DAT_180d1b9e4 = 0;
    _DAT_180d1b9ec = 0;
    _DAT_180d1b994 = 0;
    uRam0000000180d1b99c = 0;
    _DAT_180d1b990 = 0;
    _DAT_180d1b9a4 = 0;
    uRam0000000180d1b9ac = 0;
    _DAT_180d1b9b4 = 0;
    _DAT_180d1b9b8 = 0;
    uRam0000000180d1b9bc = 0;
    _DAT_180d1b9c0 = 0;
    _DAT_180d1b9c4 = 0;
    uRam0000000180d1b9cc = 0;
    _DAT_180d1b9d4 = 0;
    uRam0000000180d1b9dc = 0;
    FUN_1808457a0(&DAT_180d1b994,"Surr. LFE Level",0x10);
    FUN_1808457a0(&DAT_180d1b9a4,&DAT_180a3c524,0x10);
    _DAT_180d1b9c0 = 0xc2a00000;
    _DAT_180d1b9c4 = 0x41a00000;
    _DAT_180d1b9b8 = 0x80a3d6f8;
    uRam0000000180d1b9bc = 1;
    uRam0000000180d1b9cc = CONCAT44(1,(undefined4)uRam0000000180d1b9cc);
    _DAT_180d1ba44 = 0;
    _DAT_180d1ba4c = 0;
    _DAT_180d1b9f4 = 0;
    uRam0000000180d1b9fc = 0;
    _DAT_180d1b9f0 = 1;
    _DAT_180d1ba04 = 0;
    uRam0000000180d1ba0c = 0;
    _DAT_180d1ba14 = 0;
    _DAT_180d1ba18 = 0;
    uRam0000000180d1ba1c = 0;
    _DAT_180d1ba20 = 0;
    _DAT_180d1ba24 = 0;
    uRam0000000180d1ba28 = 0;
    uRam0000000180d1ba2c = 0;
    _DAT_180d1ba30 = 0;
    _DAT_180d1ba34 = 0;
    uRam0000000180d1ba38 = 0;
    uRam0000000180d1ba3c = 0;
    FUN_1808457a0(&DAT_180d1b9f4,"Stereo-Surround Mode",0x10);
    FUN_1808457a0(&DAT_180d1ba04,&DAT_180a6d643,0x10);
    _DAT_180d1ba18 = 0x80a3d728;
    uRam0000000180d1ba1c = 1;
    _DAT_180d1ba20 = (undefined4)_DAT_180a3d9a0;
    _DAT_180d1ba24 = (undefined4)((ulonglong)_DAT_180a3d9a0 >> 0x20);
    uRam0000000180d1ba28 = (undefined4)_UNK_180a3d9a8;
    uRam0000000180d1ba2c = (undefined4)((ulonglong)_UNK_180a3d9a8 >> 0x20);
    _DAT_180d1ba30 = 0;
    _DAT_180d1ba34 = 0;
    _DAT_180d1baa4 = 0;
    _DAT_180d1baac = 0;
    _DAT_180d1ba54 = 0;
    uRam0000000180d1ba5c = 0;
    _DAT_180d1ba50 = 0;
    _DAT_180d1ba64 = 0;
    uRam0000000180d1ba6c = 0;
    _DAT_180d1ba74 = 0;
    _DAT_180d1ba78 = 0;
    uRam0000000180d1ba7c = 0;
    _DAT_180d1ba80 = 0;
    _DAT_180d1ba84 = 0;
    uRam0000000180d1ba8c = 0;
    _DAT_180d1ba94 = 0;
    uRam0000000180d1ba9c = 0;
    FUN_1808457a0(&DAT_180d1ba54,"Surr. Stereo Separation",0x10);
    FUN_1808457a0(&DAT_180d1ba64,&DAT_180a3d678,0x10);
    _DAT_180d1ba80 = 0xc3340000;
    _DAT_180d1ba78 = 0x80a3d758;
    uRam0000000180d1ba7c = 1;
    _DAT_180d1ba84 = 0x4270000043340000;
    _DAT_180d1bb04 = 0;
    _DAT_180d1bb0c = 0;
    uRam0000000180d1ba8c = CONCAT44(1,(undefined4)uRam0000000180d1ba8c);
    _DAT_180d1bab4 = 0;
    uRam0000000180d1babc = 0;
    _DAT_180d1bab0 = 0;
    _DAT_180d1bac4 = 0;
    uRam0000000180d1bacc = 0;
    _DAT_180d1bad4 = 0;
    _DAT_180d1bad8 = 0;
    uRam0000000180d1badc = 0;
    _DAT_180d1bae0 = 0;
    _DAT_180d1bae4 = 0;
    uRam0000000180d1baec = 0;
    _DAT_180d1baf4 = 0;
    uRam0000000180d1bafc = 0;
    FUN_1808457a0(&DAT_180d1bab4,"Surr. Stereo Axis",0x10);
    FUN_1808457a0(&DAT_180d1bac4,&DAT_180a3d678,0x10);
    _DAT_180d1bae0 = 0xc3340000;
    _DAT_180d1bae4 = 0x43340000;
    _DAT_180d1bad8 = 0x80a3d798;
    uRam0000000180d1badc = 1;
    uRam0000000180d1baec = CONCAT44(1,(undefined4)uRam0000000180d1baec);
    _DAT_180d1bb64 = 0;
    _DAT_180d1bb6c = 0;
    _DAT_180d1bb14 = 0;
    uRam0000000180d1bb1c = 0;
    _DAT_180d1bb10 = 1;
    _DAT_180d1bb24 = 0;
    uRam0000000180d1bb2c = 0;
    _DAT_180d1bb34 = 0;
    _DAT_180d1bb38 = 0;
    uRam0000000180d1bb3c = 0;
    _DAT_180d1bb40 = 0;
    _DAT_180d1bb44 = 0;
    uRam0000000180d1bb48 = 0;
    uRam0000000180d1bb4c = 0;
    _DAT_180d1bb50 = 0;
    _DAT_180d1bb54 = 0;
    uRam0000000180d1bb58 = 0;
    uRam0000000180d1bb5c = 0;
    FUN_1808457a0(&DAT_180d1bb14,"Surr. Speakers Enabled",0x10);
    FUN_1808457a0(&DAT_180d1bb24,&DAT_180a6d643,0x10);
    _DAT_180d1bb38 = 0x80a3d7d0;
    uRam0000000180d1bb3c = 1;
    _DAT_180d1bb40 = (undefined4)_DAT_180a3d9c0;
    _DAT_180d1bb44 = (undefined4)((ulonglong)_DAT_180a3d9c0 >> 0x20);
    uRam0000000180d1bb48 = (undefined4)_UNK_180a3d9c8;
    uRam0000000180d1bb4c = (undefined4)((ulonglong)_UNK_180a3d9c8 >> 0x20);
    _DAT_180d1bbc4 = 0;
    _DAT_180d1bb50 = 0;
    _DAT_180d1bb54 = 0;
    _DAT_180d1bb74 = 0;
    uRam0000000180d1bb7c = 0;
    _DAT_180d1bb84 = 0;
    uRam0000000180d1bb8c = 0;
    _DAT_180d1bb94 = 0;
    _DAT_180d1bb98 = 0;
    uRam0000000180d1bb9c = 0;
    _DAT_180d1bba0 = 0;
    _DAT_180d1bba4 = 0;
    uRam0000000180d1bbac = 0;
    _DAT_180d1bbb4 = 0;
    uRam0000000180d1bbbc = 0;
    _DAT_180d1bbcc = 0;
    _DAT_180d1bb70 = 3;
    FUN_1808457a0(&DAT_180d1bb74,"3D Position",0x10);
    FUN_1808457a0(&DAT_180d1bb84,&DAT_180a3d678,0x10);
    _DAT_180d1bb98 = 0x80a3d7f0;
    uRam0000000180d1bb9c = 1;
    _DAT_180d1bba0 = 0xfffffffb;
    _DAT_180d1bc24 = 0;
    _DAT_180d1bc2c = 0;
    _DAT_180d1bbd0 = 1;
    _DAT_180d1bbd4 = 0;
    uRam0000000180d1bbdc = 0;
    _DAT_180d1bbe4 = 0;
    uRam0000000180d1bbec = 0;
    _DAT_180d1bbf4 = 0;
    _DAT_180d1bbf8 = 0;
    uRam0000000180d1bbfc = 0;
    _DAT_180d1bc00 = 0;
    _DAT_180d1bc04 = 0;
    uRam0000000180d1bc08 = 0;
    uRam0000000180d1bc0c = 0;
    _DAT_180d1bc10 = 0;
    _DAT_180d1bc14 = 0;
    uRam0000000180d1bc18 = 0;
    uRam0000000180d1bc1c = 0;
    FUN_1808457a0(&DAT_180d1bbd4,"3D Rolloff",0x10);
    FUN_1808457a0(&DAT_180d1bbe4,&DAT_180a6d643,0x10);
    _DAT_180d1bbf8 = 0x80a3d800;
    uRam0000000180d1bbfc = 1;
    _DAT_180d1bc00 = (undefined4)_DAT_180a3d990;
    _DAT_180d1bc04 = (undefined4)((ulonglong)_DAT_180a3d990 >> 0x20);
    uRam0000000180d1bc08 = (undefined4)_UNK_180a3d998;
    uRam0000000180d1bc0c = (undefined4)((ulonglong)_UNK_180a3d998 >> 0x20);
    _DAT_180d1bc10 = 0;
    _DAT_180d1bc14 = 0;
    _DAT_180d1bc84 = 0;
    _DAT_180d1bc8c = 0;
    _DAT_180d1bc34 = 0;
    uRam0000000180d1bc3c = 0;
    _DAT_180d1bc30 = 0;
    _DAT_180d1bc44 = 0;
    uRam0000000180d1bc4c = 0;
    _DAT_180d1bc54 = 0;
    _DAT_180d1bc58 = 0;
    uRam0000000180d1bc5c = 0;
    _DAT_180d1bc60 = 0;
    _DAT_180d1bc64 = 0;
    uRam0000000180d1bc6c = 0;
    _DAT_180d1bc74 = 0;
    uRam0000000180d1bc7c = 0;
    FUN_1808457a0(&DAT_180d1bc34,"3D Min Distance",0x10);
    FUN_1808457a0(&DAT_180d1bc44,&DAT_180a6d643,0x10);
    _DAT_180d1bc58 = 0x80a3d810;
    uRam0000000180d1bc5c = 1;
    _DAT_180d1bc60 = 0;
    _DAT_180d1bc64 = 0x3f8000005d5e0b6b;
    uRam0000000180d1bc6c = CONCAT44(1,(undefined4)uRam0000000180d1bc6c);
    _DAT_180d1bce4 = 0;
    _DAT_180d1bc94 = 0;
    uRam0000000180d1bc9c = 0;
    _DAT_180d1bcec = 0;
    _DAT_180d1bca4 = 0;
    uRam0000000180d1bcac = 0;
    _DAT_180d1bc90 = 0;
    _DAT_180d1bcb4 = 0;
    _DAT_180d1bcb8 = 0;
    uRam0000000180d1bcbc = 0;
    _DAT_180d1bcc0 = 0;
    _DAT_180d1bcc4 = 0;
    uRam0000000180d1bccc = 0;
    _DAT_180d1bcd4 = 0;
    uRam0000000180d1bcdc = 0;
    FUN_1808457a0(&DAT_180d1bc94,"3D Max Distance",0x10);
    FUN_1808457a0(&DAT_180d1bca4,&DAT_180a6d643,0x10);
    _DAT_180d1bcb8 = 0x80a3d820;
    uRam0000000180d1bcbc = 1;
    _DAT_180d1bcc0 = 0;
    _DAT_180d1bcc4 = 0x41a000005d5e0b6b;
    uRam0000000180d1bccc = CONCAT44(1,(undefined4)uRam0000000180d1bccc);
    _DAT_180d1bd44 = 0;
    _DAT_180d1bd4c = 0;
    _DAT_180d1bcf0 = 1;
    _DAT_180d1bcf4 = 0;
    uRam0000000180d1bcfc = 0;
    _DAT_180d1bd04 = 0;
    uRam0000000180d1bd0c = 0;
    _DAT_180d1bd14 = 0;
    _DAT_180d1bd18 = 0;
    uRam0000000180d1bd1c = 0;
    _DAT_180d1bd20 = 0;
    _DAT_180d1bd24 = 0;
    uRam0000000180d1bd28 = 0;
    uRam0000000180d1bd2c = 0;
    _DAT_180d1bd30 = 0;
    _DAT_180d1bd34 = 0;
    uRam0000000180d1bd38 = 0;
    uRam0000000180d1bd3c = 0;
    FUN_1808457a0(&DAT_180d1bcf4,"3D Extent Mode",0x10);
    FUN_1808457a0(&DAT_180d1bd04,&DAT_180a6d643,0x10);
    _DAT_180d1bd18 = 0x80a3d830;
    uRam0000000180d1bd1c = 1;
    _DAT_180d1bd20 = (undefined4)_DAT_180a3d980;
    _DAT_180d1bd24 = (undefined4)((ulonglong)_DAT_180a3d980 >> 0x20);
    uRam0000000180d1bd28 = (undefined4)_UNK_180a3d988;
    uRam0000000180d1bd2c = (undefined4)((ulonglong)_UNK_180a3d988 >> 0x20);
    _DAT_180d1bd30 = 0;
    _DAT_180d1bd34 = 0;
    _DAT_180d1bda4 = 0;
    _DAT_180d1bdac = 0;
    _DAT_180d1bd54 = 0;
    uRam0000000180d1bd5c = 0;
    _DAT_180d1bd50 = 0;
    _DAT_180d1bd64 = 0;
    uRam0000000180d1bd6c = 0;
    _DAT_180d1bd74 = 0;
    _DAT_180d1bd78 = 0;
    uRam0000000180d1bd7c = 0;
    _DAT_180d1bd80 = 0;
    _DAT_180d1bd84 = 0;
    uRam0000000180d1bd8c = 0;
    _DAT_180d1bd94 = 0;
    uRam0000000180d1bd9c = 0;
    FUN_1808457a0(&DAT_180d1bd54,"3D Sound Size",0x10);
    FUN_1808457a0(&DAT_180d1bd64,&DAT_180a6d643,0x10);
    _DAT_180d1bd78 = 0x80a3d840;
    uRam0000000180d1bd7c = 1;
    _DAT_180d1bd80 = 0;
    _DAT_180d1bd84 = 0x5d5e0b6b;
    uRam0000000180d1bd8c = CONCAT44(1,(undefined4)uRam0000000180d1bd8c);
    _DAT_180d1be04 = 0;
    _DAT_180d1be0c = 0;
    _DAT_180d1bdb4 = 0;
    uRam0000000180d1bdbc = 0;
    _DAT_180d1bdb0 = 0;
    _DAT_180d1bdc4 = 0;
    uRam0000000180d1bdcc = 0;
    _DAT_180d1bdd4 = 0;
    _DAT_180d1bdd8 = 0;
    uRam0000000180d1bddc = 0;
    _DAT_180d1bde0 = 0;
    _DAT_180d1bde4 = 0;
    uRam0000000180d1bdec = 0;
    _DAT_180d1bdf4 = 0;
    uRam0000000180d1bdfc = 0;
    FUN_1808457a0(&DAT_180d1bdb4,"3D Min Extent",0x10);
    FUN_1808457a0(&DAT_180d1bdc4,&DAT_180a6d643,0x10);
    _DAT_180d1bdd8 = 0x80a3d850;
    uRam0000000180d1bddc = 1;
    _DAT_180d1bde0 = 0;
    _DAT_180d1be14 = 0;
    uRam0000000180d1be1c = 0;
    _DAT_180d1be64 = 0;
    _DAT_180d1be24 = 0;
    uRam0000000180d1be2c = 0;
    _DAT_180d1be6c = 0;
    _DAT_180d1be34 = 0;
    _DAT_180d1be38 = 0;
    uRam0000000180d1be3c = 0;
    _DAT_180d1be40 = 0;
    _DAT_180d1bde4 = 0x43b40000;
    _DAT_180d1be44 = 0;
    uRam0000000180d1be4c = 0;
    uRam0000000180d1bdec = CONCAT44(1,(undefined4)uRam0000000180d1bdec);
    _DAT_180d1be54 = 0;
    uRam0000000180d1be5c = 0;
    _DAT_180d1be10 = 0;
    FUN_1808457a0(&DAT_180d1be14,"3D Pan Blend",0x10);
    FUN_1808457a0(&DAT_180d1be24,&DAT_180a6d643,0x10);
    _DAT_180d1be38 = 0x80a3d860;
    uRam0000000180d1be3c = 1;
    _DAT_180d1be40 = 0;
    _DAT_180d1be44 = 0x3f800000;
    uRam0000000180d1be4c = CONCAT44(1,(undefined4)uRam0000000180d1be4c);
    _DAT_180d1bec4 = 0;
    _DAT_180d1becc = 0;
    _DAT_180d1be74 = 0;
    uRam0000000180d1be7c = 0;
    _DAT_180d1be70 = 1;
    _DAT_180d1be84 = 0;
    uRam0000000180d1be8c = 0;
    _DAT_180d1be94 = 0;
    _DAT_180d1be98 = 0;
    uRam0000000180d1be9c = 0;
    _DAT_180d1bea0 = 0;
    _DAT_180d1bea4 = 0;
    uRam0000000180d1bea8 = 0;
    uRam0000000180d1beac = 0;
    _DAT_180d1beb0 = 0;
    _DAT_180d1beb4 = 0;
    uRam0000000180d1beb8 = 0;
    uRam0000000180d1bebc = 0;
    FUN_1808457a0(&DAT_180d1be74,"LFE Upmix Enabled",0x10);
    FUN_1808457a0(&DAT_180d1be84,&DAT_180a6d643,0x10);
    _DAT_180d1be98 = 0x80a3d870;
    uRam0000000180d1be9c = 1;
    _DAT_180d1bea0 = (undefined4)_DAT_180a3d970;
    _DAT_180d1bea4 = (undefined4)((ulonglong)_DAT_180a3d970 >> 0x20);
    uRam0000000180d1bea8 = (undefined4)_UNK_180a3d978;
    uRam0000000180d1beac = (undefined4)((ulonglong)_UNK_180a3d978 >> 0x20);
    _DAT_180d1beb0 = 0;
    _DAT_180d1beb4 = 0;
    _DAT_180d1bf24 = 0;
    _DAT_180d1bf2c = 0;
    _DAT_180d1bed4 = 0;
    uRam0000000180d1bedc = 0;
    _DAT_180d1bed0 = 3;
    _DAT_180d1bee4 = 0;
    uRam0000000180d1beec = 0;
    _DAT_180d1bef4 = 0;
    _DAT_180d1bef8 = 0;
    uRam0000000180d1befc = 0;
    _DAT_180d1bf00 = 0;
    _DAT_180d1bf04 = 0;
    uRam0000000180d1bf0c = 0;
    _DAT_180d1bf14 = 0;
    uRam0000000180d1bf1c = 0;
    FUN_1808457a0(&DAT_180d1bed4,"Overall Gain",0x10);
    FUN_1808457a0(&DAT_180d1bee4,&DAT_180a6d643,0x10);
    _DAT_180d1bef8 = 0x80a3be68;
    uRam0000000180d1befc = 1;
    _DAT_180d1bf00 = 0xffffffff;
    _DAT_180d1bf84 = 0;
    _DAT_180d1bf8c = 0;
    _DAT_180d1bf30 = 1;
    _DAT_180d1bf34 = 0;
    uRam0000000180d1bf3c = 0;
    _DAT_180d1bf44 = 0;
    uRam0000000180d1bf4c = 0;
    _DAT_180d1bf54 = 0;
    _DAT_180d1bf58 = 0;
    uRam0000000180d1bf5c = 0;
    _DAT_180d1bf60 = 0;
    _DAT_180d1bf64 = 0;
    uRam0000000180d1bf68 = 0;
    uRam0000000180d1bf6c = 0;
    _DAT_180d1bf70 = 0;
    _DAT_180d1bf74 = 0;
    uRam0000000180d1bf78 = 0;
    uRam0000000180d1bf7c = 0;
    FUN_1808457a0(&DAT_180d1bf34,"Output Speaker Mode",0x10);
    FUN_1808457a0(&DAT_180d1bf44,&DAT_180a6d643,0x10);
    _DAT_180d1bf58 = 0x80a3d8a0;
    uRam0000000180d1bf5c = 1;
    _DAT_180d1bf60 = (undefined4)_DAT_180a3bf20;
    _DAT_180d1bf64 = (undefined4)((ulonglong)_DAT_180a3bf20 >> 0x20);
    uRam0000000180d1bf68 = (undefined4)_UNK_180a3bf28;
    uRam0000000180d1bf6c = (undefined4)((ulonglong)_UNK_180a3bf28 >> 0x20);
    _DAT_180d1bf70 = 0;
    _DAT_180d1bf74 = 0;
    _DAT_180d1bf90 = 0;
    _DAT_180d1bfe4 = 0;
    _DAT_180d1bfec = 0;
    _DAT_180d1bf94 = 0;
    uRam0000000180d1bf9c = 0;
    _DAT_180d1bfa4 = 0;
    uRam0000000180d1bfac = 0;
    _DAT_180d1bfb4 = 0;
    _DAT_180d1bfb8 = 0;
    uRam0000000180d1bfbc = 0;
    _DAT_180d1bfc0 = 0;
    _DAT_180d1bfc4 = 0;
    uRam0000000180d1bfcc = 0;
    _DAT_180d1bfd4 = 0;
    uRam0000000180d1bfdc = 0;
    FUN_1808457a0(&DAT_180d1bf94,"Height Blend",0x10);
    FUN_1808457a0(&DAT_180d1bfa4,&DAT_180a6d643,0x10);
    _DAT_180d1bfc0 = 0xbf800000;
    _DAT_180d1bfc4 = 0x3f800000;
    _DAT_180d1bfb8 = 0x80a3d8e0;
    uRam0000000180d1bfbc = 1;
    uRam0000000180d1bfcc = CONCAT44(1,(undefined4)uRam0000000180d1bfcc);
    _DAT_180d1c044 = 0;
    _DAT_180d1c04c = 0;
    _DAT_180d1bff0 = 3;
    _DAT_180d1bff4 = 0;
    uRam0000000180d1bffc = 0;
    _DAT_180d1c004 = 0;
    uRam0000000180d1c00c = 0;
    _DAT_180d1c014 = 0;
    _DAT_180d1c018 = 0;
    uRam0000000180d1c01c = 0;
    _DAT_180d1c020 = 0;
    _DAT_180d1c024 = 0;
    uRam0000000180d1c02c = 0;
    _DAT_180d1c034 = 0;
    uRam0000000180d1c03c = 0;
    FUN_1808457a0(&DAT_180d1bff4,"Attenuation Range",0x10);
    FUN_1808457a0(&DAT_180d1c004,&DAT_180a6d643,0x10);
    _DAT_180d1c018 = 0x80a3d900;
    uRam0000000180d1c01c = 1;
    _DAT_180d1c020 = 0xfffffffa;
    _DAT_180d1c0a4 = 0;
    _DAT_180d1c0ac = 0;
    _DAT_180d1c050 = 2;
    _DAT_180d1c054 = 0;
    uRam0000000180d1c05c = 0;
    _DAT_180d1c064 = 0;
    uRam0000000180d1c06c = 0;
    _DAT_180d1c074 = 0;
    _DAT_180d1c078 = 0;
    uRam0000000180d1c07c = 0;
    _DAT_180d1c080 = 0;
    _DAT_180d1c084 = 0;
    _DAT_180d1c088 = 0;
    uRam0000000180d1c08c = 0;
    uRam0000000180d1c090 = 0;
    _DAT_180d1c094 = 0;
    uRam0000000180d1c09c = 0;
    FUN_1808457a0(&DAT_180d1c054,"Override Range",0x10);
    FUN_1808457a0(&DAT_180d1c064,&DAT_180a6d643,0x10);
    _DAT_180d1c078 = 0x80a3d918;
    uRam0000000180d1c07c = 1;
    _DAT_180d1c0c0 = &DAT_180ceca60;
    _DAT_180d1c0f8 = &LAB_18085e780;
    _DAT_180d1c088 = 0;
    uRam0000000180d1c08c = 0;
    _DAT_180d1c0f2 = 0x43;
    _DAT_180d1c080 = 1;
    _DAT_180d1c0d8 = 0x1b;
    _DAT_180d1c0d0 = 0x488;
  }
  return &DAT_180d1c0c0;
}




/* FUN_18085fa90 @ 0x18085fa90 */

ulonglong FUN_18085fa90(longlong param_1,int param_2,longlong param_3,longlong param_4,int param_5,
                       int param_6)

{
  undefined4 uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  int iVar6;
  uint uVar7;
  undefined1 uVar8;
  bool bVar9;
  
  if (param_6 != 1) {
    uVar1 = **(undefined4 **)(param_3 + 8);
    iVar6 = **(int **)(param_4 + 8);
    iVar4 = *(int *)(param_3 + 0x20);
    if (iVar4 == 0) {
      iVar4 = *(int *)(*(longlong *)(param_1 + 0xa8) + 0x11334);
    }
    *(int *)(param_1 + 600) = iVar4;
    if ((*(int *)(param_4 + 0x20) == 1) || (*(int *)(param_3 + 0x20) == 1)) {
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
    }
    uVar5 = FUN_18083d570(*(undefined8 *)(param_1 + 0x220),**(undefined8 **)(param_4 + 0x18),
                          **(undefined8 **)(param_3 + 0x18),uVar8,iVar6,uVar1,param_2,1);
    if ((int)uVar5 == 0) {
      uVar7 = 0;
      if (iVar6 != **(int **)(param_4 + 8)) {
        uVar7 = 0x1c;
      }
      return (ulonglong)uVar7;
    }
    return uVar5;
  }
  if (param_5 != 0) {
    return 0xb;
  }
  lVar2 = *(longlong *)(param_1 + 0x220);
  if ((param_2 == 0) && (uVar5 = FUN_18085e790(param_1,1,0), (int)uVar5 != 0)) {
    return uVar5;
  }
  if (*(int *)(param_1 + 0x280) == 0) {
    iVar6 = 2;
  }
  else if (*(int *)(param_1 + 0x280) == 1) {
    iVar6 = 3;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x284);
    if (iVar6 == 0) {
      iVar6 = *(int *)(*(longlong *)(param_1 + 0xa8) + 0x11334);
    }
  }
  uVar7 = 0;
  param_6 = 0;
  FUN_180823d60(*(undefined8 *)(param_1 + 0xa8),iVar6,&param_6);
  if (param_4 != 0) {
    *(int *)(param_4 + 0x20) = iVar6;
    **(undefined4 **)(param_4 + 8) = param_6;
  }
  if (param_2 == 0) {
    return 0;
  }
  iVar6 = *(int *)(param_3 + 0x20);
  if (*(float *)(param_1 + 0x2c0) != 0.0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x280);
  if (iVar4 == 0) {
    bVar9 = iVar6 == 2;
  }
  else if (iVar4 == 1) {
    if (iVar6 != 3) {
      return 0;
    }
    bVar9 = *(float *)(param_1 + 0x288) == 0.0;
  }
  else {
    if (iVar4 != 2) {
      return 0;
    }
    uVar3 = FUN_1808b1c80(*(undefined4 *)(param_1 + 0x2cc),*(undefined4 *)(param_1 + 0x284));
    param_6 = 0;
    FUN_180823d60(*(undefined8 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x284),&param_6);
    if (0 < param_6) {
      do {
        if ((uVar3 >> (uVar7 & 0x1f) & 1) == 0) {
          return 0;
        }
        uVar7 = uVar7 + 1;
        param_6 = 0;
        FUN_180823d60(*(undefined8 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x284),&param_6);
      } while ((int)uVar7 < param_6);
    }
    if ((iVar6 != 0) && (iVar6 != *(int *)(*(longlong *)(param_1 + 0xa8) + 0x11334))) {
      return 0;
    }
    if (DAT_180b27428 != *(float *)(param_1 + 0x290)) {
      return 0;
    }
    if (*(float *)(param_1 + 0x294) != 0.0) {
      return 0;
    }
    bVar9 = *(float *)(param_1 + 0x298) == 0.0;
  }
  if ((((bVar9) && (*(longlong *)(lVar2 + 0x40) == 0)) &&
      (DAT_180b26e1c == *(float *)(lVar2 + 0x80))) && (DAT_180b26e1c == *(float *)(lVar2 + 0x68))) {
    return 6;
  }
  return 0;
}




/* FUN_18085fd40 @ 0x18085fd40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18085fd40(longlong param_1,int param_2,float *param_3,int param_4)

{
  longlong *plVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  bool bVar8;
  undefined1 auStack_e8 [32];
  undefined1 local_c8 [160];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  if (param_2 == 10) {
    if (param_4 != 0x1d4) {
      return 0x1f;
    }
    uVar6 = FUN_18085e420(param_1,param_3,local_c8);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    if ((*(float *)(param_1 + 0x3e0) == *param_3) &&
       (iVar5 = memcmp(local_c8,(void *)(param_1 + 0x3e4),
                       (longlong)(int)*(float *)(param_1 + 0x3e0) * 0x14), iVar5 == 0)) {
      return 0;
    }
    lVar7 = *(longlong *)(param_1 + 0xa8);
    bVar8 = lVar7 != 0;
    if (bVar8) {
      FUN_18081cd10(lVar7,6);
    }
    fVar2 = *param_3;
    *(float *)(param_1 + 0x3e0) = fVar2;
    memcpy((void *)(param_1 + 0x3e4),local_c8,(longlong)(int)fVar2 * 0x14);
    *(undefined1 *)(param_1 + 0x228) = 1;
    plVar1 = (longlong *)(param_1 + 0x378);
    **(longlong **)(param_1 + 0x380) = *plVar1;
    *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_1 + 0x380);
    *(longlong **)(param_1 + 0x380) = plVar1;
    *plVar1 = (longlong)plVar1;
    lVar4 = *(longlong *)(param_1 + 0xa8);
    *(undefined8 *)(param_1 + 0x380) = *(undefined8 *)(lVar4 + 0x109e8);
    *plVar1 = lVar4 + 0x109e0;
    *(longlong **)(lVar4 + 0x109e8) = plVar1;
    **(longlong **)(param_1 + 0x380) = (longlong)plVar1;
LAB_18085ff63:
    if ((bVar8) && (lVar7 != 0)) {
      FUN_18081ce70(lVar7,6);
    }
    return 0;
  }
  if (param_2 == 0x13) {
    return 0;
  }
  if (param_2 != 0x16) {
    return 0x1f;
  }
  lVar7 = *(longlong *)(param_1 + 0xa8);
  bVar8 = lVar7 != 0;
  if (bVar8) {
    FUN_18081cd10(lVar7,6);
  }
  if (param_4 == 8) {
    fVar2 = *param_3;
    *(float *)(param_1 + 0x230) = fVar2;
    fVar3 = param_3[1];
    *(float *)(param_1 + 0x234) = fVar3;
    if ((*(char *)(param_1 + 0x240) == '\0') &&
       ((fVar2 != *(float *)(param_1 + 0x3c0) || (fVar3 != *(float *)(param_1 + 0x3c4))))) {
      plVar1 = (longlong *)(param_1 + 0x378);
      *(float *)(param_1 + 0x3c0) = fVar2;
      *(float *)(param_1 + 0x3c4) = fVar3;
      *(undefined1 *)(param_1 + 0x228) = 1;
      **(longlong **)(param_1 + 0x380) = *plVar1;
      *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_1 + 0x380);
      lVar4 = *(longlong *)(param_1 + 0xa8);
      *(longlong **)(param_1 + 0x380) = plVar1;
      *plVar1 = (longlong)plVar1;
      *(undefined8 *)(param_1 + 0x380) = *(undefined8 *)(lVar4 + 0x109e8);
      *plVar1 = lVar4 + 0x109e0;
      *(longlong **)(lVar4 + 0x109e8) = plVar1;
      **(longlong **)(param_1 + 0x380) = (longlong)plVar1;
      goto LAB_18085ff63;
    }
    uVar6 = 0;
  }
  else {
    uVar6 = 0x1f;
  }
  if (!bVar8) {
    return uVar6;
  }
  if (lVar7 != 0) {
    FUN_18081ce70(lVar7,6);
    return uVar6;
  }
  return uVar6;
}




/* FUN_18085ffa0 @ 0x18085ffa0 */

undefined8 FUN_18085ffa0(longlong param_1,undefined4 param_2,float param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  
  switch(param_2) {
  case 1:
    if (param_3 == *(float *)(param_1 + 0x398)) {
      return 0;
    }
    *(float *)(param_1 + 0x398) = param_3;
    break;
  case 2:
    if (param_3 == *(float *)(param_1 + 0x39c)) {
      return 0;
    }
    *(float *)(param_1 + 0x39c) = param_3;
    break;
  case 3:
    if (param_3 == *(float *)(param_1 + 0x3a0)) {
      return 0;
    }
    *(float *)(param_1 + 0x3a0) = param_3;
    break;
  case 4:
    if (param_3 == *(float *)(param_1 + 0x3a4)) {
      return 0;
    }
    *(float *)(param_1 + 0x3a4) = param_3;
    break;
  case 5:
    if (param_3 == *(float *)(param_1 + 0x3a8)) {
      return 0;
    }
    *(float *)(param_1 + 0x3a8) = param_3;
    break;
  default:
    return 0x1f;
  case 7:
    if (param_3 == *(float *)(param_1 + 0x3b0)) {
      return 0;
    }
    *(float *)(param_1 + 0x3b0) = param_3;
    break;
  case 8:
    if (param_3 == *(float *)(param_1 + 0x3b4)) {
      return 0;
    }
    *(float *)(param_1 + 0x3b4) = param_3;
    break;
  case 0xc:
    *(float *)(param_1 + 0x238) = param_3;
    if (*(char *)(param_1 + 0x240) == '\0') {
      return 0;
    }
    if (param_3 == *(float *)(param_1 + 0x3c0)) {
      return 0;
    }
    fVar4 = *(float *)(param_1 + 0x23c);
    if (param_3 <= *(float *)(param_1 + 0x23c)) {
      fVar4 = param_3;
    }
    *(float *)(param_1 + 0x3c0) = fVar4;
    break;
  case 0xd:
    *(float *)(param_1 + 0x23c) = param_3;
    if (*(char *)(param_1 + 0x240) == '\0') {
      return 0;
    }
    if (param_3 == *(float *)(param_1 + 0x3c4)) {
      return 0;
    }
    fVar4 = *(float *)(param_1 + 0x238);
    if (param_3 <= *(float *)(param_1 + 0x238)) {
      fVar4 = param_3;
    }
    *(float *)(param_1 + 0x3c4) = param_3;
    *(float *)(param_1 + 0x3c0) = fVar4;
    break;
  case 0xf:
    if (param_3 == *(float *)(param_1 + 0x3cc)) {
      return 0;
    }
    *(float *)(param_1 + 0x3cc) = param_3;
    break;
  case 0x10:
    if (param_3 == *(float *)(param_1 + 0x3d4)) {
      return 0;
    }
    *(float *)(param_1 + 0x3d4) = param_3;
    break;
  case 0x11:
    if (param_3 == *(float *)(param_1 + 0x3d0)) {
      return 0;
    }
    *(float *)(param_1 + 0x3d0) = param_3;
    break;
  case 0x15:
    if (param_3 == *(float *)(param_1 + 0x3b8)) {
      return 0;
    }
    *(float *)(param_1 + 0x3b8) = param_3;
  }
  lVar2 = *(longlong *)(param_1 + 0xa8);
  if (lVar2 != 0) {
    FUN_18081cd10(lVar2,6);
  }
  plVar1 = (longlong *)(param_1 + 0x378);
  *(undefined1 *)(param_1 + 0x228) = 1;
  **(longlong **)(param_1 + 0x380) = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_1 + 0x380);
  lVar3 = *(longlong *)(param_1 + 0xa8);
  *(longlong **)(param_1 + 0x380) = plVar1;
  *plVar1 = (longlong)plVar1;
  *(undefined8 *)(param_1 + 0x380) = *(undefined8 *)(lVar3 + 0x109e8);
  *plVar1 = lVar3 + 0x109e0;
  *(longlong **)(lVar3 + 0x109e8) = plVar1;
  **(longlong **)(param_1 + 0x380) = (longlong)plVar1;
  if ((lVar2 != 0) && (lVar2 != 0)) {
    FUN_18081ce70(lVar2,6);
  }
  return 0;
}




/* FUN_180860250 @ 0x180860250 */

void FUN_180860250(longlong param_1,undefined8 param_2,longlong param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,float param_8,
                  float param_9,int param_10,float param_11,undefined4 param_12)

{
  int iVar1;
  undefined8 local_res8;
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 uVar2;
  undefined8 in_stack_ffffffffffffffb0;
  undefined4 uVar3;
  
  uVar2 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  uVar3 = (undefined4)((ulonglong)in_stack_ffffffffffffffb0 >> 0x20);
  iVar1 = *(int *)(param_1 + 0x254);
  if (iVar1 == 2) {
    FUN_1808b30e0(param_2,param_5,param_6,param_11,param_12,param_4,param_3);
  }
  else if (iVar1 == 3) {
    if (param_10 == 1) {
      param_8 = param_8 * DAT_180b26c6c;
      param_11 = param_11 * DAT_180b26cf8;
      FUN_1808b30e0(param_2,param_9 - param_8,0,param_11,param_12,param_4,param_3);
      FUN_1808b30e0(param_2,param_8 + param_9,0,param_11,param_12,param_4,param_3 + 4);
    }
    else {
      FUN_1808b2450(param_2,param_5,param_6,param_7,param_11,param_12,CONCAT44(uVar2,param_4),
                    param_3);
    }
  }
  else {
    FUN_180823ba0(*(undefined8 *)(param_1 + 0xa8),iVar1,&local_res8);
    FUN_1808b28e0(local_res8,param_2,param_5,param_6,param_7,param_11,CONCAT44(uVar2,param_12),
                  CONCAT44(uVar3,param_4),param_3,0);
  }
  return;
}




/* dsp_pan_process @ 0x180860460 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 dsp_pan_process(longlong param_1,int *param_2,byte param_3,char param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  float *pfVar8;
  ulonglong uVar9;
  uint uVar10;
  float *pfVar11;
  byte bVar12;
  int iVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  float *pfVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  undefined1 auStack_378 [32];
  undefined4 **local_358;
  undefined8 local_350;
  float local_348;
  undefined4 local_340;
  float *local_338;
  undefined4 local_330;
  undefined4 local_328;
  float local_320;
  undefined4 *local_318;
  byte local_310;
  undefined1 local_308 [16];
  undefined1 local_2f8 [16];
  float local_2e8 [144];
  ulonglong local_a8;
  
  local_a8 = DAT_180cfa388 ^ (ulonglong)auStack_378;
  bVar12 = param_3 ^ 1;
  bVar17 = bVar12;
  bVar18 = bVar12;
  local_310 = param_3;
  bVar16 = bVar12;
  if (param_2 != (int *)(param_1 + 0x280)) {
    if ((*(int *)(param_1 + 0x280) != *param_2) || (*(int *)(param_1 + 0x284) != param_2[1])) {
      bVar17 = 1;
    }
    if ((float)param_2[6] != *(float *)(param_1 + 0x298)) {
      bVar18 = 1;
    }
    if ((((*(int *)(param_1 + 0x2d0) != param_2[0x14]) ||
         ((float)param_2[0xc] != *(float *)(param_1 + 0x2b0))) ||
        ((float)param_2[0xd] != *(float *)(param_1 + 0x2b4))) ||
       (((*(int *)(param_1 + 0x2b8) != param_2[0xe] ||
         ((float)param_2[0xf] != *(float *)(param_1 + 700))) ||
        (((float)param_2[0x11] != *(float *)(param_1 + 0x2c4) ||
         ((*(int *)(param_1 + 0x2ac) != param_2[0xb] ||
          (iVar3 = memcmp((void *)(param_1 + 0x2d4),param_2 + 0x15,
                          (longlong)*(int *)(param_1 + 0x2d0) * 0x14), iVar3 != 0)))))))) {
      param_4 = '\x01';
    }
    if ((*(int *)(param_1 + 0x2cc) != param_2[0x13]) || (*(int *)(param_1 + 0x284) != param_2[1])) {
      bVar16 = 1;
    }
    uVar6 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 0x280) = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 0x288) = uVar6;
    uVar6 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_1 + 0x290) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_1 + 0x298) = uVar6;
    uVar6 = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 0x2a0) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0x2a8) = uVar6;
    uVar6 = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(param_1 + 0x2b0) = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(param_1 + 0x2b8) = uVar6;
    uVar6 = *(undefined8 *)(param_2 + 0x12);
    *(undefined8 *)(param_1 + 0x2c0) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 0x2c8) = uVar6;
    uVar6 = *(undefined8 *)(param_2 + 0x16);
    *(undefined8 *)(param_1 + 0x2d0) = *(undefined8 *)(param_2 + 0x14);
    *(undefined8 *)(param_1 + 0x2d8) = uVar6;
    uVar6 = *(undefined8 *)(param_2 + 0x1a);
    *(undefined8 *)(param_1 + 0x2e0) = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x2e8) = uVar6;
    uVar6 = *(undefined8 *)(param_2 + 0x1e);
    *(undefined8 *)(param_1 + 0x2f0) = *(undefined8 *)(param_2 + 0x1c);
    *(undefined8 *)(param_1 + 0x2f8) = uVar6;
    uVar6 = *(undefined8 *)(param_2 + 0x22);
    *(undefined8 *)(param_1 + 0x300) = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_1 + 0x308) = uVar6;
    uVar6 = *(undefined8 *)(param_2 + 0x26);
    *(undefined8 *)(param_1 + 0x310) = *(undefined8 *)(param_2 + 0x24);
    *(undefined8 *)(param_1 + 0x318) = uVar6;
    uVar6 = *(undefined8 *)(param_2 + 0x2a);
    *(undefined8 *)(param_1 + 800) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x328) = uVar6;
    uVar6 = *(undefined8 *)(param_2 + 0x2e);
    *(undefined8 *)(param_1 + 0x330) = *(undefined8 *)(param_2 + 0x2c);
    *(undefined8 *)(param_1 + 0x338) = uVar6;
    uVar6 = *(undefined8 *)(param_2 + 0x32);
    *(undefined8 *)(param_1 + 0x340) = *(undefined8 *)(param_2 + 0x30);
    *(undefined8 *)(param_1 + 0x348) = uVar6;
    uVar6 = *(undefined8 *)(param_2 + 0x36);
    *(undefined8 *)(param_1 + 0x350) = *(undefined8 *)(param_2 + 0x34);
    *(undefined8 *)(param_1 + 0x358) = uVar6;
    iVar3 = param_2[0x39];
    iVar5 = param_2[0x3a];
    iVar13 = param_2[0x3b];
    *(int *)(param_1 + 0x360) = param_2[0x38];
    *(int *)(param_1 + 0x364) = iVar3;
    *(int *)(param_1 + 0x368) = iVar5;
    *(int *)(param_1 + 0x36c) = iVar13;
    *(int *)(param_1 + 0x370) = param_2[0x3c];
  }
  iVar3 = *(int *)(param_1 + 600);
  iVar5 = *(int *)(param_1 + 0x254);
  if (iVar5 == iVar3) {
    if (bVar12 != 0) goto LAB_180860631;
LAB_1808606f9:
    if (bVar17 != 0) {
      if (*(int *)(param_1 + 0x280) == 0) {
        iVar3 = 2;
      }
      else if (*(int *)(param_1 + 0x280) == 1) {
        iVar3 = 3;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x284);
        if (iVar3 == 0) {
          iVar3 = *(int *)(*(longlong *)(param_1 + 0xa8) + 0x11334);
        }
      }
      local_318 = (undefined4 *)((ulonglong)local_318 & 0xffffffff00000000);
      FUN_180823d60(*(undefined8 *)(param_1 + 0xa8),iVar3,&local_318);
      *(float *)(param_1 + 0x250) = local_318._0_4_;
    }
    if (bVar18 != 0) {
      if (DAT_180a3b368 < *(float *)(param_1 + 0x298)) {
        fVar24 = powf(DAT_180b27244,*(float *)(param_1 + 0x298) * DAT_180b269d0);
      }
      else {
        fVar24 = 0.0;
      }
      *(float *)(param_1 + 0x22c) = fVar24;
    }
    if (bVar16 != 0) {
      local_318 = (undefined4 *)0x0;
      uVar6 = FUN_180823ba0(*(undefined8 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x284),
                            &local_318);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      uVar4 = FUN_1808b1c80(*(undefined4 *)(param_1 + 0x2cc),*(undefined4 *)(param_1 + 0x284));
      uVar10 = (1 << ((byte)*local_318 & 0x1f)) - 1;
      if ((uVar10 & uVar4) == uVar10) {
        *(undefined4 **)(param_1 + 0x260) = local_318;
      }
      else {
        if (*(longlong *)(param_1 + 0x268) == 0) {
          local_348 = (float)CONCAT31(local_348._1_3_,1);
          local_350 = (float *)((ulonglong)local_350 & 0xffffffffffffff00);
          local_358 = (undefined4 **)((ulonglong)local_358 & 0xffffffff00000000);
          lVar7 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xc0,
                                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_pan.cpp");
          *(longlong *)(param_1 + 0x268) = lVar7;
          if (lVar7 == 0) goto LAB_180860913;
        }
        else {
          uVar6 = fmod_pan_init();
          if ((int)uVar6 != 0) {
            return uVar6;
          }
        }
        uVar6 = FUN_1808b0d90(*(undefined8 *)(param_1 + 0x268),local_318,uVar4);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        *(undefined8 *)(param_1 + 0x260) = *(undefined8 *)(param_1 + 0x268);
      }
      if ((*(longlong *)(param_1 + 0x270) != 0) && (uVar6 = fmod_pan_init(), (int)uVar6 != 0)) {
        return uVar6;
      }
      if (*(int *)(*(longlong *)(param_1 + 0x260) + 0x10) != 0) {
        lVar7 = *(longlong *)(param_1 + 0x270);
        if (lVar7 == 0) {
          local_348 = (float)CONCAT31(local_348._1_3_,1);
          local_350 = (float *)((ulonglong)local_350 & 0xffffffffffffff00);
          local_358 = (undefined4 **)((ulonglong)local_358 & 0xffffffff00000000);
          lVar7 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xc0,
                                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_pan.cpp",
                                0x60c);
          *(longlong *)(param_1 + 0x270) = lVar7;
          if (lVar7 == 0) goto LAB_180860913;
        }
        uVar6 = FUN_1808b0d90(lVar7,*(undefined8 *)(param_1 + 0x260),uVar4);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
      }
    }
    iVar3 = 0;
    if (param_4 == '\0') {
      uVar6 = 0;
    }
    else {
      pfVar19 = local_2e8;
      iVar5 = *(int *)(param_1 + 0x254);
      if (*(int *)(param_1 + 0x280) == 0) {
        if ((iVar5 == 2) || (iVar5 == 3)) {
          pfVar19 = (float *)0x0;
        }
        else {
          FUN_180823ba0(*(undefined8 *)(param_1 + 0xa8),iVar5,&local_318);
          fVar24 = DAT_180b26e1c;
          fVar20 = DAT_180b26e1c;
          if (DAT_180b26e1c < (float)(int)local_318[1]) {
            FUN_180823ba0(*(undefined8 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x254),
                          &local_318);
            fVar20 = SQRT((float)(int)local_318[1]);
          }
          FUN_1808b0630(*(undefined4 *)(param_1 + 0x24c),1,0xc,local_2e8);
          FUN_180823ba0(*(undefined8 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x254),&local_318)
          ;
          FUN_1808b2020(local_318,fVar24 / fVar20,fVar24);
        }
      }
      else if (*(int *)(param_1 + 0x280) == 1) {
        FUN_180823ba0(*(undefined8 *)(param_1 + 0xa8),iVar5,&local_318);
        uVar26 = 0;
        if (-1 < (int)local_318[0x26]) {
          uVar26 = DAT_180b26cf8;
        }
        FUN_1808b0630(*(undefined4 *)(param_1 + 0x24c),2,0xc);
        FUN_180823ba0(*(undefined8 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x254),&local_318);
        local_350 = local_2e8;
        local_358 = (undefined4 **)CONCAT44(local_358._4_4_,0xc);
        FUN_1808b2150(local_318,*(undefined4 *)(param_1 + 0x288),uVar26,DAT_180b26e1c);
      }
      else {
        uVar26 = *(undefined4 *)(param_1 + 0x22c);
        FUN_180823ba0(*(undefined8 *)(param_1 + 0xa8),iVar5,&local_318);
        if ((local_318[0x26] == -1) && (-1 < *(int *)(*(longlong *)(param_1 + 0x260) + 0x98))) {
          if (*(char *)(param_1 + 0x2c8) == '\0') {
            uVar26 = 0;
          }
          else {
            uVar26 = *(undefined4 *)(param_1 + 0x22c);
          }
        }
        FUN_1808b0630(0xc,0xc,0xc);
        fVar24 = DAT_180b26e1c;
        if (0.0 < *(float *)(param_1 + 0x2c0)) {
          iVar5 = *(int *)(param_1 + 0x2d0);
          if (iVar5 == 1) {
            fVar20 = (float)FUN_18085e300(param_1,*(undefined4 *)(param_1 + 0x2e0));
            uVar21 = FUN_18085e350(param_1,*(undefined4 *)(param_1 + 0x2e4));
            local_320 = fVar20 * *(float *)(param_1 + 0x2c0);
            local_340 = *(undefined4 *)(param_1 + 0x2a0);
            local_330 = 0;
            local_338 = (float *)CONCAT44(local_338._4_4_,*(undefined4 *)(param_1 + 0x2a4));
            local_348 = *(float *)(param_1 + 0x2dc);
            local_350 = (float *)CONCAT44(local_350._4_4_,uVar21);
            local_358 = (undefined4 **)CONCAT44(local_358._4_4_,*(undefined4 *)(param_1 + 0x2d8));
            local_328 = uVar26;
            FUN_180860250(param_1,*(undefined8 *)(param_1 + 0x260),local_2e8);
          }
          else {
            fVar20 = 0.0;
            fVar23 = 0.0;
            local_308 = ZEXT816(0);
            local_2f8 = ZEXT816(0);
            if (0 < iVar5) {
              pfVar11 = (float *)local_308;
              puVar14 = (undefined4 *)(param_1 + 0x2e0);
              iVar13 = iVar3;
              do {
                fVar22 = (float)puVar14[-3];
                if (0.0 < fVar22) {
                  local_358 = &local_318;
                  local_350 = (float *)CONCAT44(local_350._4_4_,
                                                *(undefined4 *)
                                                 (*(longlong *)(param_1 + 0xa8) + 0x10df8));
                  FUN_1808b0850(*(undefined4 *)(param_1 + 0x2ac),*puVar14,
                                *(undefined4 *)(param_1 + 0x2b0),*(undefined4 *)(param_1 + 0x2b4));
                  fVar25 = fVar24 - fVar23;
                  if (fVar22 <= fVar24 - fVar23) {
                    fVar25 = fVar22;
                  }
                  *pfVar11 = local_318._0_4_ * fVar22;
                  fVar23 = fVar23 + fVar25;
                  fVar20 = fVar20 + local_318._0_4_ * fVar25;
                }
                iVar5 = *(int *)(param_1 + 0x2d0);
                iVar13 = iVar13 + 1;
                puVar14 = puVar14 + 5;
                pfVar11 = pfVar11 + 1;
              } while (iVar13 < iVar5);
            }
            if (fVar20 != 0.0) {
              if (0 < iVar5) {
                pfVar8 = (float *)local_308;
                pfVar11 = (float *)(param_1 + 0x2dc);
                do {
                  fVar23 = *pfVar8;
                  if (fVar23 != 0.0) {
                    uVar21 = FUN_18085e350(param_1,pfVar11[2]);
                    local_340 = *(undefined4 *)(param_1 + 0x2a0);
                    local_330 = 0;
                    local_338 = (float *)CONCAT44(local_338._4_4_,*(undefined4 *)(param_1 + 0x2a4));
                    local_348 = *pfVar11;
                    local_350 = (float *)CONCAT44(local_350._4_4_,uVar21);
                    local_358 = (undefined4 **)CONCAT44(local_358._4_4_,pfVar11[-1]);
                    local_328 = uVar26;
                    local_320 = fVar23;
                    FUN_180860250(param_1,*(undefined8 *)(param_1 + 0x260),local_2e8);
                  }
                  iVar3 = iVar3 + 1;
                  pfVar8 = pfVar8 + 1;
                  pfVar11 = pfVar11 + 5;
                } while (iVar3 < *(int *)(param_1 + 0x2d0));
              }
              fVar23 = 0.0;
              if (0 < (int)*(uint *)(param_1 + 0x250)) {
                pfVar11 = local_2e8;
                uVar15 = (ulonglong)*(uint *)(param_1 + 0x250);
                do {
                  pfVar8 = pfVar11;
                  uVar9 = (ulonglong)*(uint *)(param_1 + 0x24c);
                  if (0 < (int)*(uint *)(param_1 + 0x24c)) {
                    do {
                      fVar23 = fVar23 + *pfVar8 * *pfVar8;
                      uVar9 = uVar9 - 1;
                      pfVar8 = pfVar8 + 1;
                    } while (uVar9 != 0);
                  }
                  pfVar11 = pfVar11 + 0xc;
                  uVar15 = uVar15 - 1;
                } while (uVar15 != 0);
                uVar4 = *(uint *)(param_1 + 0x24c);
                pfVar11 = local_2e8;
                uVar15 = (ulonglong)*(uint *)(param_1 + 0x250);
                fVar22 = *(float *)(param_1 + 0x2c0);
                do {
                  pfVar8 = pfVar11;
                  uVar9 = (ulonglong)uVar4;
                  if (0 < (int)uVar4) {
                    do {
                      *pfVar8 = (fVar20 / SQRT(fVar23)) * fVar22 * *pfVar8;
                      uVar9 = uVar9 - 1;
                      pfVar8 = pfVar8 + 1;
                    } while (uVar9 != 0);
                  }
                  pfVar11 = pfVar11 + 0xc;
                  uVar15 = uVar15 - 1;
                } while (uVar15 != 0);
              }
            }
          }
        }
        if (*(float *)(param_1 + 0x2c0) <= fVar24 && fVar24 != *(float *)(param_1 + 0x2c0)) {
          if ((*(int **)(param_1 + 0x278) == (int *)0x0) || (**(int **)(param_1 + 0x278) == 0)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if ((*(int **)(param_1 + 0x270) == (int *)0x0) || (**(int **)(param_1 + 0x270) == 0)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if ((!bVar1) || (0.0 <= *(float *)(param_1 + 0x2a8))) {
            fVar20 = 0.0;
          }
          else {
            fVar20 = (float)((uint)*(float *)(param_1 + 0x2a8) ^ DAT_180b28980);
          }
          if ((!bVar2) || (fVar23 = *(float *)(param_1 + 0x2a8), fVar23 <= 0.0)) {
            fVar23 = 0.0;
          }
          fVar22 = fVar24 - *(float *)(param_1 + 0x2c0);
          fVar25 = (fVar24 - fVar23) * fVar22;
          fVar24 = (fVar24 - fVar20) * fVar22;
          if (fVar25 != 0.0) {
            local_340 = *(undefined4 *)(param_1 + 0x2a0);
            local_330 = *(undefined4 *)(param_1 + 0x29c);
            local_338 = (float *)CONCAT44(local_338._4_4_,*(undefined4 *)(param_1 + 0x2a4));
            local_348 = *(float *)(param_1 + 0x294);
            local_350 = (float *)CONCAT44(local_350._4_4_,*(undefined4 *)(param_1 + 0x290));
            local_358 = (undefined4 **)CONCAT44(local_358._4_4_,*(undefined4 *)(param_1 + 0x28c));
            local_328 = uVar26;
            local_320 = fVar25;
            FUN_180860250(param_1,*(undefined8 *)(param_1 + 0x260),local_2e8);
          }
          if ((fVar22 * fVar23 != 0.0) && (bVar2)) {
            local_340 = *(undefined4 *)(param_1 + 0x2a0);
            local_330 = *(undefined4 *)(param_1 + 0x29c);
            local_338 = (float *)CONCAT44(local_338._4_4_,*(undefined4 *)(param_1 + 0x2a4));
            local_348 = *(float *)(param_1 + 0x294);
            local_350 = (float *)CONCAT44(local_350._4_4_,*(undefined4 *)(param_1 + 0x290));
            local_358 = (undefined4 **)CONCAT44(local_358._4_4_,*(undefined4 *)(param_1 + 0x28c));
            local_328 = uVar26;
            local_320 = fVar22 * fVar23;
            FUN_180860250(param_1,*(undefined8 *)(param_1 + 0x270),local_2e8);
          }
          if ((fVar22 * fVar20 != 0.0) && (bVar1)) {
            local_338 = local_2e8;
            local_330 = 0;
            local_340 = 0xc;
            local_350 = (float *)((ulonglong)local_350 & 0xffffffff00000000);
            local_358 = (undefined4 **)CONCAT44(local_358._4_4_,*(undefined4 *)(param_1 + 0x294));
            local_348 = fVar22 * fVar20;
            FUN_1808b28e0(*(undefined8 *)(param_1 + 0x278),*(undefined8 *)(param_1 + 0x260),
                          *(undefined4 *)(param_1 + 0x28c),*(undefined4 *)(param_1 + 0x290));
          }
          if (((fVar24 != 0.0) && (bVar2)) && (bVar1)) {
            local_338 = local_2e8;
            local_330 = 0;
            local_340 = 0xc;
            local_350 = (float *)((ulonglong)local_350 & 0xffffffff00000000);
            local_358 = (undefined4 **)CONCAT44(local_358._4_4_,*(undefined4 *)(param_1 + 0x294));
            local_348 = fVar24;
            FUN_1808b28e0(*(undefined8 *)(param_1 + 0x278),*(undefined8 *)(param_1 + 0x270),
                          *(undefined4 *)(param_1 + 0x28c),*(undefined4 *)(param_1 + 0x290));
          }
        }
      }
      local_348 = (float)(CONCAT31(local_348._1_3_,local_310) ^ 1);
      local_350 = (float *)(CONCAT44(local_350._4_4_,
                                     -(uint)(*(longlong *)(*(longlong *)(param_1 + 0x220) + 0x40) !=
                                            0)) & 0xffffffff00000040);
      local_358 = (undefined4 **)CONCAT44(local_358._4_4_,0xc);
      uVar6 = FUN_18083fad0(*(longlong *)(param_1 + 0x220),pfVar19,*(undefined4 *)(param_1 + 0x250),
                            *(undefined4 *)(param_1 + 0x24c));
    }
  }
  else {
    *(int *)(param_1 + 0x254) = iVar3;
    iVar5 = iVar3;
LAB_180860631:
    local_318 = (undefined4 *)((ulonglong)local_318 & 0xffffffff00000000);
    FUN_180823d60(*(undefined8 *)(param_1 + 0xa8),iVar5,&local_318);
    *(float *)(param_1 + 0x24c) = local_318._0_4_;
    if ((*(longlong *)(param_1 + 0x278) != 0) && (uVar6 = fmod_pan_init(), (int)uVar6 != 0)) {
      return uVar6;
    }
    FUN_180823ba0(*(undefined8 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x254),&local_318);
    puVar14 = local_318;
    if (local_318[4] == 0) goto LAB_1808606f9;
    lVar7 = *(longlong *)(param_1 + 0x278);
    if (lVar7 != 0) {
LAB_1808606dd:
      uVar6 = FUN_1808b0d90(lVar7,puVar14,0xffffffff);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      goto LAB_1808606f9;
    }
    local_348 = (float)CONCAT31(local_348._1_3_,1);
    local_350 = (float *)((ulonglong)local_350 & 0xffffffffffffff00);
    local_358 = (undefined4 **)((ulonglong)local_358 & 0xffffffff00000000);
    lVar7 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xc0,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_pan.cpp",0x5d7);
    *(longlong *)(param_1 + 0x278) = lVar7;
    if (lVar7 != 0) goto LAB_1808606dd;
LAB_180860913:
    uVar6 = 0x26;
  }
  return uVar6;
}




/* FUN_180861100 @ 0x180861100 */

undefined8 * FUN_180861100(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  FUN_180841890();
  param_1[2] = &PTR_FUN_180a3d9d0;
  param_1[0x30] = 0;
  puVar1 = param_1 + 0x2d;
  param_1[0x2e] = puVar1;
  *puVar1 = puVar1;
  param_1[0x2f] = 0;
  param_1[0x2c] = 0;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  *param_1 = 0;
  param_1[0x34] = 0;
  *(undefined4 *)(param_1 + 0x35) = 0;
  param_1[0x36] = 0;
  *(undefined4 *)(param_1 + 0x37) = 0x447a0000;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}




/* FUN_180861190 @ 0x180861190 */

void FUN_180861190(longlong param_1)

{
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_180a3b268;
  return;
}




/* FUN_1808611a0 @ 0x1808611a0 */

undefined8 * FUN_1808611a0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a3b268;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* fmod_geometry_mgr_init @ 0x1808611d0 */

undefined8 fmod_geometry_mgr_init(longlong param_1)

{
  undefined8 uVar1;
  
  if (*(char *)(param_1 + 0x198) != '\0') {
    uVar1 = FUN_1808419f0(param_1 + 0x10);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if (*(longlong *)(param_1 + 0x180) != 0) {
      uVar1 = fmod_os_sleep(*(longlong *)(param_1 + 0x180),0);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      *(undefined8 *)(param_1 + 0x180) = 0;
    }
    if (*(longlong *)(param_1 + 0x160) != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x160),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_geometry_mgr.cpp",0x75,1);
      *(undefined8 *)(param_1 + 0x160) = 0;
    }
    uVar1 = fmod_os_sleep(*(undefined8 *)(param_1 + 400),0);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    *(undefined8 *)(param_1 + 400) = 0;
    *(char *)(param_1 + 0x198) = (char)uVar1;
  }
  return 0;
}




/* FUN_180861290 @ 0x180861290 */

void FUN_180861290(longlong param_1,longlong param_2,undefined4 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong local_res20;
  longlong local_18 [2];
  
  local_res20 = 0;
  iVar1 = FUN_180832530(param_2,&local_res20,0);
  if (iVar1 == 0) {
    uVar2 = *(undefined8 *)(param_1 + 0x170);
    FUN_180842320(uVar2);
    plVar3 = (longlong *)
             ((longlong)*(int *)(local_res20 + 0x1d0) * 0x40 + *(longlong *)(param_1 + 0x150));
  }
  else {
    iVar1 = FUN_18082e540(param_2,local_18,0);
    if (iVar1 != 0) {
      return;
    }
    uVar2 = *(undefined8 *)(param_1 + 0x170);
    FUN_180842320(uVar2);
    plVar3 = (longlong *)(local_18[0] + 0x208);
  }
  if ((int)plVar3[3] != 1) {
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = param_2;
    *(undefined4 *)(plVar3 + 5) = *param_3;
    *(undefined4 *)((longlong)plVar3 + 0x2c) = param_3[1];
    *(undefined4 *)(plVar3 + 6) = param_3[2];
    if (((longlong *)*plVar3 == plVar3) && ((longlong *)plVar3[1] == plVar3)) {
      plVar3[1] = *(longlong *)(param_1 + 0x160);
      *plVar3 = param_1 + 0x158;
      *(longlong **)(param_1 + 0x160) = plVar3;
      *(longlong **)plVar3[1] = plVar3;
    }
  }
  FUN_1808423c0(uVar2);
  return;
}




/* FUN_180861390 @ 0x180861390 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_180861390(longlong param_1,undefined8 *param_2,undefined8 *param_3,float *param_4,float *param_5
             )

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  undefined1 auStack_b8 [32];
  undefined8 *local_98;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_7c;
  undefined4 local_74;
  float local_70;
  float local_6c;
  undefined8 local_68;
  ulonglong local_60;
  
  local_60 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  if (*(longlong *)(param_1 + 0x1a0) == 0) {
    if (param_4 != (float *)0x0) {
      *param_4 = 0.0;
    }
    if (param_5 != (float *)0x0) {
      *param_5 = 0.0;
    }
  }
  else {
    uVar1 = *(undefined8 *)(param_1 + 400);
    FUN_180842320(uVar1);
    lVar2 = *(longlong *)(param_1 + 0x1b0);
    *(undefined8 *)(param_1 + 0x1b0) = 0;
    fVar4 = DAT_180b26e1c;
    while (DAT_180b26e1c = fVar4, lVar2 != 0) {
      lVar3 = *(longlong *)(lVar2 + 0x130);
      *(undefined8 *)(lVar2 + 0x130) = 0;
      *(undefined1 *)(lVar2 + 0x138) = 0;
      FUN_180840480();
      lVar2 = lVar3;
      fVar4 = DAT_180b26e1c;
    }
    local_88 = *param_2;
    local_80 = *(undefined4 *)(param_2 + 1);
    local_7c = *param_3;
    local_74 = *(undefined4 *)(param_3 + 1);
    local_70 = 1.0;
    local_6c = 1.0;
    local_68 = 0;
    local_98 = param_3;
    FUN_1808c0090(*(undefined8 *)(param_1 + 0x1a0),&LAB_180861510,&local_88,param_2);
    if (param_4 != (float *)0x0) {
      *param_4 = fVar4 - local_70;
    }
    if (param_5 != (float *)0x0) {
      *param_5 = fVar4 - local_6c;
    }
    FUN_1808423c0(uVar1);
  }
  return 0;
}




/* FUN_180861530 @ 0x180861530 */

longlong FUN_180861530(longlong param_1,undefined8 param_2)

{
  int iVar1;
  longlong local_res8;
  longlong local_res18 [2];
  
  if (*(longlong *)(param_1 + 0x150) != 0) {
    iVar1 = FUN_180832530(param_2,&local_res8,0);
    if (iVar1 == 0) {
      local_res18[0] =
           (longlong)*(int *)(local_res8 + 0x1d0) * 0x40 + *(longlong *)(param_1 + 0x150);
    }
    else {
      iVar1 = FUN_18082e540(param_2,local_res18,0);
      if (iVar1 != 0) {
        return 0;
      }
      local_res18[0] = local_res18[0] + 0x208;
    }
    if (*(int *)(local_res18[0] + 0x18) == 1) {
      *(undefined4 *)(local_res18[0] + 0x18) = 2;
      return local_res18[0];
    }
  }
  return 0;
}




/* FUN_1808615c0 @ 0x1808615c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1808615c0(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined1 auStack_58 [32];
  float *local_38;
  undefined8 local_30;
  float local_28;
  undefined1 local_24 [4];
  undefined1 local_20 [16];
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  FUN_18084d680(**(longlong **)(param_1 + 0x178) + 0x11ff0);
  uVar2 = *(undefined8 *)(param_1 + 0x170);
  FUN_180842320(uVar2);
  plVar1 = (longlong *)(param_1 + 0x158);
  plVar3 = (longlong *)*plVar1;
  if ((plVar3 == plVar1) && (*(longlong **)(param_1 + 0x160) == plVar1)) {
    FUN_1808423c0(uVar2);
  }
  else {
    *(longlong *)plVar3[1] = *plVar3;
    *(longlong *)(*plVar3 + 8) = plVar3[1];
    plVar3[1] = (longlong)plVar3;
    *plVar3 = (longlong)plVar3;
    FUN_1808423c0(uVar2);
    if (*(int *)(plVar3 + 3) == 0) {
      local_38 = (float *)(plVar3 + 7);
      FUN_180861390(*(longlong **)(param_1 + 0x178),**(longlong **)(param_1 + 0x178) + 0x10a70,
                    plVar3 + 5,(longlong)plVar3 + 0x34);
      local_30 = 0;
      local_38 = (float *)0x0;
      FUN_18081f7d0(**(undefined8 **)(param_1 + 0x178),0,local_20,0);
      local_38 = &local_28;
      FUN_180861390(*(undefined8 *)(param_1 + 0x178),plVar3 + 5,local_20,local_24);
      local_28 = DAT_180b26e1c - local_28;
      *(undefined4 *)(plVar3 + 3) = 1;
      *(float *)((longlong)plVar3 + 0x3c) = local_28;
      FUN_18084d6a0(**(longlong **)(param_1 + 0x178) + 0x11ff0,0x5f);
      return 0;
    }
  }
  FUN_18084d6a0(**(longlong **)(param_1 + 0x178) + 0x11ff0,0x5f);
  FUN_180842ec0(10);
  return 0;
}




/* FUN_180861740 @ 0x180861740 */

undefined8 * FUN_180861740(undefined8 *param_1)

{
  *(undefined8 *)((longlong)param_1 + 0x34) = 0x3f800000;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined4 *)(param_1 + 10) = 0x3f800000;
  param_1[0xc] = 0x3f800000;
  return param_1;
}




/* FUN_180861780 @ 0x180861780 */

undefined8 * FUN_180861780(undefined8 *param_1)

{
  param_1[3] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}




/* FUN_1808617a0 @ 0x1808617a0 */

undefined8 FUN_1808617a0(int *param_1,longlong *param_2,int param_3,char param_4)

{
  uint *puVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  char local_res10 [8];
  
  if (param_2 == (longlong *)0x0) {
    return 0x1f;
  }
  if (param_3 == -1) {
    iVar4 = 0;
    if (0 < *param_1) {
      lVar5 = 0;
      do {
        plVar2 = *(longlong **)(lVar5 + *(longlong *)(param_1 + 6));
        if ((((*(uint *)((longlong)plVar2 + 0x3c) & 0x8110) == 0) &&
            ((((*(uint *)((longlong)plVar2 + 0x3c) >> 0xc & 1) == 0 || (param_4 != '\0')) &&
             (iVar3 = (**(code **)(*plVar2 + 0xb0))(plVar2,local_res10,1), iVar3 == 0)))) &&
           (local_res10[0] == '\0')) {
          *(uint *)((longlong)plVar2 + 0x3c) =
               *(uint *)((longlong)plVar2 + 0x3c) & 0xffffef7f | 0x110;
          *param_2 = (longlong)plVar2;
          return 0;
        }
        iVar4 = iVar4 + 1;
        lVar5 = lVar5 + 8;
      } while (iVar4 < *param_1);
    }
  }
  else if ((-1 < param_3) && (param_3 < *param_1)) {
    lVar5 = (longlong)param_3 * 8;
    puVar1 = (uint *)(*(longlong *)(*(longlong *)(param_1 + 6) + lVar5) + 0x3c);
    *puVar1 = *puVar1 | 0x10;
    puVar1 = (uint *)(*(longlong *)(*(longlong *)(param_1 + 6) + lVar5) + 0x3c);
    *puVar1 = *puVar1 | 0x100;
    puVar1 = (uint *)(*(longlong *)(*(longlong *)(param_1 + 6) + lVar5) + 0x3c);
    *puVar1 = *puVar1 & 0xffffff7f;
    *param_2 = *(longlong *)(lVar5 + *(longlong *)(param_1 + 6));
    return 0;
  }
  if (*param_2 != 0) {
    puVar1 = (uint *)(*param_2 + 0x3c);
    *puVar1 = *puVar1 & 0xffffffef;
    *(uint *)(*param_2 + 0x3c) = *(uint *)(*param_2 + 0x3c) & 0xfffffeff;
    *(uint *)(*param_2 + 0x3c) = *(uint *)(*param_2 + 0x3c) | 0x80;
  }
  return 2;
}




/* FUN_1808618e0 @ 0x1808618e0 */

undefined8 FUN_1808618e0(longlong param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0x1f;
  }
  *param_2 = *(undefined4 *)(param_1 + 4);
  return 0;
}




/* FUN_180861900 @ 0x180861900 */

undefined8 FUN_180861900(undefined4 *param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0x1f;
  }
  *param_2 = *param_1;
  return 0;
}




/* fmod_channelpool_release @ 0x180861920 */

undefined8 fmod_channelpool_release(int *param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if (param_4 < 0) {
    uVar1 = 0x1f;
  }
  else {
    if (param_4 != 0) {
      lVar2 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_4 * 8,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_channelpool.cpp",
                            0x38,0);
      *(longlong *)(param_1 + 6) = lVar2;
      if (lVar2 == 0) {
        return 0x26;
      }
    }
    *param_1 = param_4;
    uVar1 = 0;
    *(undefined8 *)(param_1 + 2) = param_2;
    *(undefined8 *)(param_1 + 4) = param_3;
  }
  return uVar1;
}




/* fmod_channelpool_init @ 0x1808619c0 */

undefined8 fmod_channelpool_init(int *param_1)

{
  int iVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 6) != 0) {
    iVar1 = 0;
    if (0 < *param_1) {
      lVar2 = 0;
      do {
        if (*(longlong **)(lVar2 + *(longlong *)(param_1 + 6)) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar2 + *(longlong *)(param_1 + 6)) + 0x18))();
        }
        iVar1 = iVar1 + 1;
        lVar2 = lVar2 + 8;
      } while (iVar1 < *param_1);
    }
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(param_1 + 6),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_channelpool.cpp",0x60,1);
  }
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_channelpool.cpp",99,1);
  return 0;
}




/* FUN_180861a70 @ 0x180861a70 */

undefined8 FUN_180861a70(int *param_1,int param_2,longlong param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (((param_3 != 0) && (-1 < param_2)) && (param_2 < *param_1)) {
    lVar1 = (longlong)param_2 * 8;
    *(longlong *)(lVar1 + *(longlong *)(param_1 + 6)) = param_3;
    *(int **)(*(longlong *)(*(longlong *)(param_1 + 6) + lVar1) + 0x10) = param_1;
                    /* WARNING: Could not recover jumptable at 0x000180861ab5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(longlong **)(lVar1 + *(longlong *)(param_1 + 6)) + 0x10))
                      (*(longlong **)(lVar1 + *(longlong *)(param_1 + 6)),param_2,
                       *(undefined8 *)(param_1 + 2),*(undefined8 *)(param_1 + 4));
    return uVar2;
  }
  return 0x1f;
}




/* FUN_180861ac0 @ 0x180861ac0 */

undefined8 * FUN_180861ac0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180a3da60;
  FUN_180841890(param_1 + 0xe);
  FUN_180841890(param_1 + 0x38);
  *(undefined1 *)(param_1 + 0x62) = 0;
  param_1[9] = 0;
  *(undefined4 *)((longlong)param_1 + 0x314) = 0;
  *(undefined4 *)((longlong)param_1 + 0x5c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x312) = 0;
  param_1[10] = 2;
  return param_1;
}




/* FUN_180861b20 @ 0x180861b20 */

void FUN_180861b20(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 local_res8 [2];
  
  plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x48) + 0x10978);
  lVar1 = *(longlong *)(param_1 + 0x48) + 0x6e4;
  FUN_180842c30(local_res8);
  FUN_18084d680(lVar1);
  lVar4 = *(longlong *)(param_1 + 0x48);
  if (lVar4 != 0) {
    FUN_18081cd10(lVar4,0x16);
  }
  puVar7 = (undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x6c0);
  for (puVar5 = (undefined8 *)*puVar7; puVar5 != puVar7; puVar5 = (undefined8 *)*puVar5) {
    if (*(char *)((longlong)puVar5 + 0x52) != '\0') {
      FUN_180877090(puVar5[2],plVar3,0,1);
      *(undefined1 *)((longlong)puVar5 + 0x52) = 0;
    }
  }
  if ((lVar4 != 0) && (lVar4 != 0)) {
    FUN_18081ce70(lVar4,0x16);
  }
  iVar6 = (int)plVar3[3];
  if ((*(int *)((longlong)plVar3 + 0x24) + -1) * *(int *)((longlong)plVar3 + 0xc) <
      (*(int *)((longlong)plVar3 + 0x2c) - (int)plVar3[5]) * iVar6) {
    lVar4 = *(longlong *)(param_1 + 0x48);
    if ((*(code **)(lVar4 + 0x11230) != (code *)0x0) && ((*(uint *)(lVar4 + 0x11238) & 0x2000) != 0)
       ) {
      (**(code **)(lVar4 + 0x11230))(lVar4,0x2000,0,0,*(undefined8 *)(lVar4 + 0x11068));
    }
  }
  else {
    iVar2 = (int)plVar3[1];
    do {
      FUN_180862a30(param_1,(longlong)(iVar6 * *(int *)((longlong)plVar3 + 0x1c)) + *plVar3,iVar2);
      iVar2 = (int)plVar3[1];
      *(int *)((longlong)plVar3 + 0x2c) = *(int *)((longlong)plVar3 + 0x2c) + iVar2;
      *(int *)((longlong)plVar3 + 0x1c) =
           (*(int *)((longlong)plVar3 + 0x1c) + iVar2) % (int)plVar3[2];
      iVar6 = (int)plVar3[3];
    } while ((*(int *)((longlong)plVar3 + 0x2c) - (int)plVar3[5]) * iVar6 <=
             (*(int *)((longlong)plVar3 + 0x24) + -1) * *(int *)((longlong)plVar3 + 0xc));
  }
  FUN_18084d6a0(lVar1,0x5f);
  FUN_180842b60(local_res8[0]);
  return;
}




/* FUN_180861ca0 @ 0x180861ca0 */

undefined8 FUN_180861ca0(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  longlong local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x48) + 0x10e08);
  plVar3 = (longlong *)(lVar1 + 0x160);
  plVar2 = (longlong *)*plVar3;
  if (plVar2 != plVar3) goto LAB_180861cf0;
  if (*(longlong **)(lVar1 + 0x168) != plVar3) {
    for (; plVar2 != plVar3; plVar2 = (longlong *)*plVar2) {
LAB_180861cf0:
      if (*(code **)(*(longlong *)plVar2[2] + 0xd0) != (code *)0x0) {
        local_48 = 0;
        local_40 = 0;
        uStack_38 = 0;
        local_14 = 0;
        local_30 = 0;
        uStack_28 = 0;
        local_18 = *(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x110b0);
        local_20 = *(longlong *)(param_1 + 0x48) + 0x11240;
        (**(code **)(*(longlong *)plVar2[2] + 0xd0))(&local_48,param_2);
      }
    }
  }
  return 0;
}




/* FUN_180861d70 @ 0x180861d70 */

undefined8 FUN_180861d70(longlong param_1)

{
  longlong lVar1;
  
  if (*(code **)(param_1 + 0x360) != (code *)0x0) {
    lVar1 = param_1 + 8;
    if (param_1 == 0) {
      lVar1 = 0;
    }
    (**(code **)(param_1 + 0x360))(lVar1);
    *(undefined1 *)(param_1 + 0x312) = 0;
    return 0;
  }
  *(undefined1 *)(param_1 + 0x312) = 0;
  return 0;
}




/* fmod_output_init @ 0x180861dc0 */

undefined8 fmod_output_init(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  
  uVar1 = FUN_18083bc40(*(undefined8 *)(param_2 + 0x10),0,1);
  if ((int)uVar1 == 0) {
    if (*(code **)(param_1 + 0x3a8) != (code *)0x0) {
      lVar2 = param_1 + 8;
      if (param_1 == 0) {
        lVar2 = 0;
      }
      uVar1 = (**(code **)(param_1 + 0x3a8))(lVar2,*(undefined4 *)(param_2 + 0x34));
      if ((int)uVar1 != 0) {
        return uVar1;
      }
    }
    if (*(longlong *)(param_2 + 0x20) != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_2 + 0x20),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output.cpp",0x5b2,1);
      *(undefined8 *)(param_2 + 0x20) = 0;
      *(undefined8 *)(param_2 + 0x48) = 0;
      *(undefined4 *)(param_2 + 0x44) = 0;
      *(undefined2 *)(param_2 + 0x51) = 0;
    }
    if (*(longlong **)(param_2 + 0x18) != (longlong *)0x0) {
      uVar1 = (**(code **)(**(longlong **)(param_2 + 0x18) + 0x10))();
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(param_2 + 0x18),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output.cpp",0x5c0,1);
      *(undefined8 *)(param_2 + 0x18) = 0;
      *(undefined1 *)(param_2 + 0x50) = 0;
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180861eb0 @ 0x180861eb0 */

int FUN_180861eb0(longlong param_1,int param_2,void *param_3,int param_4)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  longlong *plVar7;
  void *pvVar8;
  uint in_stack_ffffffffffffff80;
  undefined4 local_58 [2];
  void *local_50;
  longlong local_48;
  
  lVar3 = *(longlong *)(param_1 + 0x48);
  if (lVar3 != 0) {
    FUN_18081cd10(lVar3,0x16);
  }
  lVar4 = *(longlong *)(param_1 + 0x48);
  plVar1 = (longlong *)(lVar4 + 0x6c0);
  plVar6 = (longlong *)*plVar1;
  plVar7 = (longlong *)0x0;
  if (plVar6 != plVar1) {
    do {
      plVar7 = plVar6;
      if (*(int *)((longlong)plVar6 + 0x34) == param_2) goto LAB_180861f3c;
      plVar6 = (longlong *)*plVar6;
    } while (plVar6 != plVar1);
    iVar5 = 0x1e;
    goto LAB_1808620c8;
  }
LAB_180861f3c:
  if (plVar7 == (longlong *)0x0) {
    iVar5 = 0x1e;
    goto LAB_1808620c8;
  }
  iVar2 = *(int *)((longlong)plVar7 + 0x3c);
  local_50 = (void *)0x0;
  local_48 = 0;
  pvVar8 = param_3;
  if (iVar2 == 5) {
LAB_180861fc8:
    plVar1 = (longlong *)plVar7[3];
    if (plVar1 == (longlong *)0x0) {
      if ((void *)plVar7[4] == (void *)0x0) {
        iVar5 = FUN_180877070(plVar7[2],pvVar8,param_4,(int)plVar7[8]);
        if (iVar5 != 0) goto LAB_180862093;
      }
      else {
        memcpy(param_3,(void *)plVar7[4],(ulonglong)(uint)(param_4 * (int)plVar7[8] * 4));
        *(undefined4 *)((longlong)plVar7 + 0x44) = 0;
      }
    }
    else {
      local_58[0] = (undefined4)plVar7[8];
      iVar5 = (**(code **)(*plVar1 + 0x48))(plVar1,pvVar8,local_58,param_4);
      if (iVar5 != 0) goto LAB_180862093;
      if (plVar7[4] != 0) {
        *(undefined8 *)((longlong)plVar7 + 0x44) = 0;
      }
    }
    if ((iVar2 == 5) ||
       (iVar5 = FUN_1808c9d50(param_3,pvVar8,*(undefined4 *)((longlong)plVar7 + 0x3c),5,
                              param_4 * (int)plVar7[8],1,1,DAT_180b26e1c,1), iVar5 == 0)) {
      iVar5 = 0;
    }
  }
  else {
    local_48 = FUN_18081b110(lVar4 + 0x108c8,param_4 * (int)plVar7[8] * 4 + 0x20,&DAT_180a6d643,0,0,
                             in_stack_ffffffffffffff80 & 0xffffff00,1);
    pvVar8 = (void *)(local_48 + 0x1fU & 0xffffffffffffffe0);
    local_50 = pvVar8;
    if (pvVar8 != (void *)0x0) goto LAB_180861fc8;
    iVar5 = 0x26;
  }
LAB_180862093:
  if (local_50 != (void *)0x0) {
    FUN_18081b530(lVar4 + 0x108c8,local_48,&DAT_180a6d643,0,1);
  }
LAB_1808620c8:
  if ((lVar3 != 0) && (lVar3 != 0)) {
    FUN_18081ce70(lVar3,0x16);
  }
  return iVar5;
}




/* FUN_180862130 @ 0x180862130 */

undefined8
FUN_180862130(longlong param_1,void *param_2,undefined8 param_3,int *param_4,int *param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  longlong local_res8;
  
  local_res8 = 0;
  uVar2 = (**(code **)(*(longlong *)(param_1 + 0x28) + 0x58))(param_1,&local_res8);
  lVar1 = local_res8;
  if ((int)uVar2 == 0) {
    if (*(longlong *)(local_res8 + 0x20) != 0) {
      uVar3 = *param_4 * *param_5 * 4;
      memcpy(param_2,(void *)((ulonglong)*(uint *)(local_res8 + 0x48) +
                             *(longlong *)(local_res8 + 0x20)),(ulonglong)uVar3);
      *(int *)(lVar1 + 0x48) = *(int *)(lVar1 + 0x48) + uVar3;
      return 0;
    }
    uVar2 = FUN_180877070(*(undefined8 *)(local_res8 + 0x10),param_2,*param_4,
                          *(undefined4 *)(local_res8 + 0x40));
  }
  return uVar2;
}




/* FUN_1808621d0 @ 0x1808621d0 */

void FUN_1808621d0(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  return;
}




/* FUN_1808621e0 @ 0x1808621e0 */

undefined8 FUN_1808621e0(longlong param_1,longlong param_2,undefined1 param_3)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
    return 0x1f;
  }
  if (*(longlong *)(param_1 + 0x40) == 0) {
    return 2;
  }
  uVar1 = FUN_1808617a0(*(longlong *)(param_1 + 0x40),param_2,0xffffffff,param_3);
  return uVar1;
}




/* fmod_output_get_count @ 0x180862210 */

undefined8 fmod_output_get_count(longlong *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  
  *(int *)((longlong)param_1 + 0x24) = param_3;
  uVar3 = 0;
  *(int *)(param_1 + 3) = param_4;
  *(int *)(param_1 + 1) = param_2;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(int *)((longlong)param_1 + 0xc) = param_2 * param_4;
  iVar1 = (param_5 + param_3) * param_2;
  iVar4 = param_2 * param_4 * (param_5 + param_3);
  *(undefined4 *)(param_1 + 5) = 0;
  *(int *)(param_1 + 2) = iVar1;
  *(int *)((longlong)param_1 + 0x14) = iVar4;
  *(int *)((longlong)param_1 + 0x2c) = iVar1;
  lVar2 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar4,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output.cpp",0x74e,0);
  *param_1 = lVar2;
  if (lVar2 == 0) {
    uVar3 = 0x26;
  }
  return uVar3;
}




/* FUN_1808622a0 @ 0x1808622a0 */

int FUN_1808622a0(longlong param_1,ulonglong param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  bool bVar6;
  int iVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  int local_res8 [2];
  ulonglong local_res10;
  int local_res18;
  undefined4 local_res20 [2];
  uint in_stack_ffffffffffffff70;
  ulonglong local_68;
  longlong local_60;
  
  lVar1 = *(longlong *)(param_1 + 0x48);
  local_res8[0] = *(int *)(*(longlong *)(lVar1 + 0x670) + 0x58);
  if ((*(int *)(param_1 + 0x50) == 5) && ((*(byte *)(lVar1 + 0x78) & 8) == 0)) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  lVar1 = *(longlong *)(lVar1 + 0x10978);
  local_res10 = param_2;
  local_res18 = param_3;
  FUN_180842c30(local_res20);
  if (lVar1 == 0) {
    FUN_18084d680(*(longlong *)(param_1 + 0x48) + 0x6e4);
  }
  lVar2 = *(longlong *)(param_1 + 0x48);
  local_68 = 0;
  local_60 = 0;
  uVar9 = param_2;
  if (bVar6) {
    local_60 = FUN_18081b110(lVar2 + 0x108c8,local_res8[0] * param_3 * 4 + 0x20,&DAT_180a6d643,0,0,
                             in_stack_ffffffffffffff70 & 0xffffff00,1);
    uVar9 = local_60 + 0x1fU & 0xffffffffffffffe0;
    local_68 = uVar9;
    if (uVar9 == 0) {
      iVar7 = 0x26;
      goto LAB_1808624c3;
    }
  }
  lVar3 = *(longlong *)(param_1 + 0x48);
  if (*(longlong *)(lVar3 + 0x10970) == 0) {
    iVar7 = FUN_180862580(param_1,uVar9,param_3);
  }
  else {
    if (lVar3 != 0) {
      FUN_18081cd10(lVar3,0x16);
    }
    puVar8 = (undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x6c0);
    for (puVar4 = (undefined8 *)*puVar8; puVar4 != puVar8; puVar4 = (undefined8 *)*puVar4) {
      if ((*(char *)(puVar4 + 10) != '\0') && (puVar4[3] != 0)) {
        FUN_1808c13b0(puVar4[3],*(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x10970));
      }
      *(undefined1 *)(puVar4 + 10) = 0;
    }
    if ((lVar3 != 0) && (lVar3 != 0)) {
      FUN_18081ce70(lVar3,0x16);
    }
    param_3 = local_res18;
    plVar5 = *(longlong **)(*(longlong *)(param_1 + 0x48) + 0x10970);
    iVar7 = (**(code **)(*plVar5 + 0x48))(plVar5,uVar9,local_res8,local_res18);
    param_2 = local_res10;
  }
  if ((iVar7 == 0) &&
     ((!bVar6 ||
      (iVar7 = FUN_1808c9d50(param_2,uVar9,*(undefined4 *)(param_1 + 0x50),5,local_res8[0] * param_3
                             ,1,1,DAT_180b26e1c,1), iVar7 == 0)))) {
    if (lVar1 == 0) {
      FUN_18084d6a0(*(longlong *)(param_1 + 0x48) + 0x6e4,0x5f);
    }
    iVar7 = 0;
  }
LAB_1808624c3:
  if (local_68 != 0) {
    FUN_18081b530(lVar2 + 0x108c8,local_60,&DAT_180a6d643,0,1);
  }
  FUN_180842b60(local_res20[0]);
  return iVar7;
}




/* FUN_180862580 @ 0x180862580 */

int FUN_180862580(longlong param_1,void *param_2,int param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  int iVar4;
  int iVar5;
  void *_Dst;
  void *pvVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  int iVar11;
  void *_Dst_00;
  bool bVar12;
  ulonglong in_stack_ffffffffffffff78;
  void *local_68;
  longlong local_60;
  
  lVar1 = *(longlong *)(param_1 + 0x48);
  local_68 = (void *)0x0;
  iVar11 = *(int *)(lVar1 + 0x6d4);
  local_60 = 0;
  _Dst_00 = param_2;
  if (*(longlong *)(lVar1 + 0x10968) != 0) {
    local_60 = FUN_18081b110(lVar1 + 0x108c8,iVar11 * param_3 * 4 + 0x20,&DAT_180a6d643,0,
                             in_stack_ffffffffffffff78 & 0xffffffff00000000,0,1);
    _Dst_00 = (void *)(local_60 + 0x1fU & 0xffffffffffffffe0);
    local_68 = _Dst_00;
    if (_Dst_00 == (void *)0x0) {
      return 0x26;
    }
  }
  lVar7 = *(longlong *)(param_1 + 0x48);
  if (*(longlong *)(lVar7 + 0x10978) == 0) {
    iVar4 = FUN_180862a30(param_1,_Dst_00,param_3);
    iVar8 = param_3;
    if (iVar4 != 0) goto LAB_18086298a;
  }
  else {
    bVar12 = lVar7 != 0;
    if (bVar12) {
      FUN_18081cd10(lVar7);
    }
    puVar10 = (undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x6c0);
    for (puVar2 = (undefined8 *)*puVar10; puVar2 != puVar10; puVar2 = (undefined8 *)*puVar2) {
      if (*(char *)((longlong)puVar2 + 0x51) != '\0') {
        iVar4 = FUN_180877090(puVar2[2],*(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x10978),1,0
                             );
        if (iVar4 != 0) goto LAB_18086277b;
        *(undefined1 *)((longlong)puVar2 + 0x51) = 0;
      }
    }
    if ((bVar12) && (lVar7 != 0)) {
      FUN_18081ce70(lVar7);
    }
    plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x48) + 0x10978);
    iVar8 = param_3 * (int)plVar3[3];
    if (*(int *)((longlong)plVar3 + 0x14) < iVar8) {
      memset(_Dst_00,0,(longlong)iVar8);
      iVar8 = 0;
    }
    iVar4 = (*(int *)((longlong)plVar3 + 0x2c) - (int)plVar3[5]) * (int)plVar3[3];
    if (iVar4 < iVar8) {
      memset(_Dst_00,0,(longlong)iVar8);
      iVar8 = iVar4;
      if (*(int *)((longlong)plVar3 + 0x24) < (int)plVar3[2] / (int)plVar3[1]) {
        *(int *)((longlong)plVar3 + 0x24) = *(int *)((longlong)plVar3 + 0x24) + 1;
      }
    }
    iVar5 = (int)plVar3[4] * (int)plVar3[3];
    pvVar6 = (void *)((longlong)iVar5 + *plVar3);
    _Dst = _Dst_00;
    iVar4 = iVar8;
    if (*(int *)((longlong)plVar3 + 0x14) < iVar5 + iVar8) {
      iVar5 = *(int *)((longlong)plVar3 + 0x14) - iVar5;
      memcpy(_Dst_00,pvVar6,(longlong)iVar5);
      pvVar6 = (void *)*plVar3;
      _Dst = (void *)((longlong)iVar5 + (longlong)_Dst_00);
      iVar4 = iVar8 - iVar5;
    }
    memcpy(_Dst,pvVar6,(longlong)iVar4);
    iVar8 = iVar8 / (int)plVar3[3];
    if (iVar8 != param_3) {
      lVar7 = *(longlong *)(param_1 + 0x48);
      if ((*(code **)(lVar7 + 0x11230) != (code *)0x0) &&
         ((*(uint *)(lVar7 + 0x11238) & 0x8000) != 0)) {
        (**(code **)(lVar7 + 0x11230))(lVar7,0x8000,0,0,*(undefined8 *)(lVar7 + 0x11068));
      }
    }
  }
  iVar4 = FUN_180862ca0(param_1,_Dst_00,iVar11,param_3,iVar8);
  if (iVar4 == 0) {
    lVar7 = *(longlong *)(param_1 + 0x48);
    if (*(longlong *)(lVar7 + 0x10978) != 0) {
      bVar12 = lVar7 != 0;
      if (bVar12) {
        FUN_18081cd10(lVar7);
      }
      puVar10 = (undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x6c0);
      for (puVar2 = (undefined8 *)*puVar10; puVar2 != puVar10; puVar2 = (undefined8 *)*puVar2) {
        pvVar6 = (void *)((ulonglong)*(uint *)((longlong)puVar2 + 0x44) + puVar2[4]);
        uVar9 = *(int *)(puVar2 + 8) * param_3 * 4;
        if (*(char *)((longlong)puVar2 + 0x52) == '\0') {
          iVar4 = FUN_180877070(puVar2[2],pvVar6,param_3);
        }
        else {
          memset(pvVar6,0,(ulonglong)uVar9);
          *(undefined1 *)((longlong)puVar2 + 0x51) = 1;
        }
        if (iVar4 != 0) goto LAB_18086277b;
        *(int *)((longlong)puVar2 + 0x44) = *(int *)((longlong)puVar2 + 0x44) + uVar9;
      }
      if ((bVar12) && (lVar7 != 0)) {
        FUN_18081ce70(lVar7,0x16);
      }
      lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x48) + 0x10978);
      iVar11 = (*(int *)(lVar7 + 0x18) * iVar8) / *(int *)(lVar7 + 0x18);
      *(int *)(lVar7 + 0x28) = *(int *)(lVar7 + 0x28) + iVar11;
      *(int *)(lVar7 + 0x20) = (*(int *)(lVar7 + 0x20) + iVar11) % *(int *)(lVar7 + 0x10);
      if ((*(longlong *)(param_1 + 0x198) != 0) && (iVar4 = FUN_180842bd0(), iVar4 != 0))
      goto LAB_18086298a;
    }
    plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x48) + 0x10968);
    if ((plVar3 == (longlong *)0x0) ||
       (iVar4 = (**(code **)(*plVar3 + 0x10))(plVar3,_Dst_00,param_2,param_3), iVar4 == 0)) {
      lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x48) + 0x670);
      iVar4 = FUN_1808cab40(param_2,param_3,*(undefined4 *)(lVar7 + 0x58),
                            *(undefined4 *)(lVar7 + 0x5c));
    }
  }
LAB_18086298a:
  if (local_68 != (void *)0x0) {
    FUN_18081b530(lVar1 + 0x108c8,local_60,&DAT_180a6d643,0,1);
  }
  return iVar4;
LAB_18086277b:
  if ((bVar12) && (lVar7 != 0)) {
    FUN_18081ce70(lVar7,0x16);
  }
  goto LAB_18086298a;
}




/* FUN_1808629e0 @ 0x1808629e0 */

void FUN_1808629e0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined8 local_res8;
  
  local_res8 = 0;
  iVar1 = (**(code **)(*(longlong *)(param_1 + 0x28) + 0x58))(param_1,&local_res8);
  if (iVar1 == 0) {
    FUN_180862580(local_res8,param_2,*param_4);
  }
  return;
}




/* FUN_180862a30 @ 0x180862a30 */

ulonglong FUN_180862a30(longlong param_1,void *param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  void *_Src;
  ulonglong uVar7;
  int local_res8 [2];
  void *local_res10;
  int local_res18 [2];
  undefined4 local_res20;
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar8;
  longlong local_78;
  undefined4 local_70;
  char local_6c;
  longlong local_68;
  undefined4 local_60;
  char local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  undefined4 local_40;
  int local_3c;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  lVar2 = *(longlong *)(param_1 + 0x48);
  local_res20 = *(undefined4 *)(lVar2 + 0x11334);
  local_res8[0] = *(int *)(lVar2 + 0x6d4);
  local_res10 = param_2;
  FUN_18081fb50(lVar2,local_res18,0);
  if (param_3 != local_res18[0]) {
    return 0x1c;
  }
  local_78 = *(longlong *)(param_1 + 0x48);
  local_5c = '\0';
  local_60 = 0;
  local_6c = '\0';
  local_70 = 3;
  local_68 = local_78;
  uVar6 = FUN_1808636d0(param_1,local_res18[0],&local_68,&local_78);
  lVar4 = local_68;
  lVar2 = local_78;
  uVar7 = uVar6 & 0xffffffff;
  if ((int)uVar6 != 0) goto LAB_180862c32;
  local_58 = 0;
  uStack_50 = 0;
  local_40 = 0xffffffff;
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x48) + 0x6e0);
  *(int *)(*(longlong *)(param_1 + 0x48) + 0x6e0) = iVar1 + 1;
  local_48 = uVar6;
  local_3c = (int)uVar6;
  uVar5 = FUN_180838650(*(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x107b8),local_res18[0],
                        local_res20,local_res8[0],CONCAT44(uVar8,iVar1),&local_58);
  uVar7 = (ulonglong)uVar5;
  if (uVar5 == 0) {
    uVar5 = local_res18[0] * local_res8[0];
    _Src = (void *)FUN_180837690(&local_58);
    memcpy(local_res10,_Src,(ulonglong)uVar5 << 2);
    FUN_180838ac0(&local_58);
    FUN_180861ca0(param_1,1);
    if (*(longlong *)(*(longlong *)(param_1 + 0x48) + 0x12170) != 0) {
      uVar5 = fmod_profile_dsp_add_entry();
      uVar7 = (ulonglong)uVar5;
      if (uVar5 != 0) goto LAB_180862c29;
    }
    local_res8[0] = 0;
    FUN_18081fb50(*(longlong *)(param_1 + 0x48),0,local_res8);
    *(short *)(*(longlong *)(param_1 + 0x48) + 0x121e8) =
         (short)((longlong)(ulonglong)(*(ushort *)(*(longlong *)(param_1 + 0x48) + 0x121e8) + 1) %
                (longlong)local_res8[0]);
    if ((lVar2 != 0) && (local_6c != '\0')) {
      local_6c = '\0';
      FUN_18081ce70(lVar2,local_70);
    }
    if ((lVar4 != 0) && (local_5c != '\0')) {
      local_5c = '\0';
      FUN_18081ce70(lVar4,local_60);
    }
    lVar3 = *(longlong *)(param_1 + 0x48);
    if ((*(code **)(lVar3 + 0x11230) != (code *)0x0) && ((*(byte *)(lVar3 + 0x11238) & 0x40) != 0))
    {
      (**(code **)(lVar3 + 0x11230))(lVar3,0x40,0,0,*(undefined8 *)(lVar3 + 0x11068));
    }
    uVar7 = 0;
  }
LAB_180862c29:
  FUN_180832790(&local_58);
LAB_180862c32:
  if ((local_6c != '\0') && (lVar2 != 0)) {
    FUN_18081ce70(lVar2,local_70);
  }
  if ((local_5c != '\0') && (lVar4 != 0)) {
    FUN_18081ce70(lVar4,local_60);
  }
  return uVar7;
}




/* FUN_180862ca0 @ 0x180862ca0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_180862ca0(longlong param_1,undefined8 param_2,uint param_3,int param_4,uint param_5)

{
  short *psVar1;
  void *_Dst;
  longlong *plVar2;
  float fVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  ulonglong uVar7;
  int iVar8;
  char *pcVar9;
  ushort uVar10;
  longlong lVar11;
  ushort uVar13;
  uint uVar14;
  longlong lVar15;
  bool bVar16;
  int iVar17;
  ulonglong uVar18;
  ushort uVar19;
  undefined1 auStack_148 [32];
  uint local_128;
  uint local_120;
  uint local_118;
  undefined4 local_110;
  char local_108;
  int local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  longlong *local_f0;
  longlong local_e8;
  int local_e0;
  int local_dc;
  longlong local_d8;
  uint local_d0;
  void *local_c8;
  uint local_c0;
  size_t local_b8;
  longlong local_b0;
  longlong local_a8;
  undefined8 local_a0;
  size_t local_98;
  void *local_90;
  longlong local_88;
  longlong local_80;
  void *local_78;
  int local_70;
  undefined8 local_6c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  ulonglong local_50;
  ulonglong uVar12;
  
  local_50 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  lVar11 = *(longlong *)(param_1 + 0x48);
  uVar18 = (ulonglong)(int)param_5;
  local_c0 = param_5;
  local_108 = 0;
  local_e8 = param_1;
  local_dc = param_4;
  local_d0 = param_3;
  local_b0 = lVar11;
  local_a0 = param_2;
  if (lVar11 != 0) {
    FUN_18081cd10(lVar11,0x11);
  }
  local_fc = 0;
  local_100 = 0;
  local_108 = lVar11 != 0;
  FUN_18081fb50(*(undefined8 *)(param_1 + 0x48),&local_100,&local_fc);
  local_e0 = 0;
  if ((((*(code **)(param_1 + 0x380) != (code *)0x0) && (*(longlong *)(param_1 + 0x388) != 0)) &&
      (*(longlong *)(param_1 + 0x390) != 0)) &&
     ((*(longlong *)(param_1 + 0x398) != 0 &&
      (iVar4 = (**(code **)(param_1 + 0x380))(param_1 + 8,&local_e0), iVar4 != 0))))
  goto LAB_180863309;
  fVar3 = DAT_180b27244;
  lVar11 = *(longlong *)(param_1 + 0x48);
  iVar4 = *(int *)(lVar11 + 0x121e0);
  local_b8 = (size_t)iVar4;
  local_d8 = CONCAT44(local_d8._4_4_,iVar4);
  iVar17 = local_e0;
  if (iVar4 < local_e0) {
    iVar17 = iVar4;
  }
  iVar8 = iVar4 - iVar17;
  local_f0 = (longlong *)CONCAT44(local_f0._4_4_,iVar8);
  if ((iVar17 != 0) && (iVar8 != 0)) {
    uVar10 = *(ushort *)(lVar11 + 0x121ea);
    uVar19 = *(ushort *)(lVar11 + 0x121ec);
    local_104 = CONCAT22(local_104._2_2_,uVar10);
    local_c8 = *(void **)(lVar11 + 0x121d8);
    local_f8 = CONCAT22(local_f8._2_2_,uVar19);
    if (0 < iVar4) {
      lVar11 = 0;
      do {
        plVar2 = *(longlong **)((longlong)local_c8 + lVar11 * 8);
        uVar7 = (ulonglong)uVar10;
        uVar14 = 0;
        *(undefined4 *)(plVar2 + 5) = 0x41200000;
        if (0 < (int)param_5) {
          uVar13 = uVar19;
          do {
            lVar15 = (uVar7 & 0xffff) * 0x58;
            iVar17 = param_5 - uVar14;
            if ((int)(local_100 - uVar13) < (int)(param_5 - uVar14)) {
              iVar17 = local_100 - uVar13;
            }
            if ((*(char *)(lVar15 + *plVar2) != '\0') && (fVar3 == *(float *)(plVar2 + 5))) {
              *(undefined4 *)(plVar2 + 5) = *(undefined4 *)(lVar15 + 0xc + *plVar2);
            }
            uVar13 = uVar13 + (short)iVar17;
            uVar14 = (uint)(ushort)((short)uVar14 + (short)iVar17);
            if (uVar13 == local_100) {
              uVar7 = (longlong)(ulonglong)(((uint)uVar7 & 0xffff) + 1) % (longlong)(int)local_fc &
                      0xffffffff;
              uVar13 = 0;
            }
          } while ((int)uVar14 < (int)param_5);
        }
        lVar11 = lVar11 + 1;
        param_1 = local_e8;
        param_4 = local_dc;
      } while (lVar11 < (longlong)local_b8);
    }
    qsort(local_c8,local_b8,8,(_PtFuncCompare *)&LAB_1808638f0);
  }
  local_88 = *(longlong *)(param_1 + 0x48);
  local_118 = CONCAT31(local_118._1_3_,1);
  local_120 = local_120 & 0xffffff00;
  local_128 = 0;
  local_80 = FUN_18081b110(local_88 + 0x108c8,param_4 * 4 + 0x20,&DAT_180a6d643,0);
  local_c8 = (void *)(local_80 + 0x1fU & 0xffffffffffffffe0);
  if (local_c8 == (void *)0x0) {
    iVar4 = 0x26;
LAB_180862f36:
    lVar11 = local_b0;
    if (local_c8 == (void *)0x0) goto LAB_180863309;
  }
  else {
    local_f0 = (longlong *)0x0;
    local_104 = 0;
    if (0 < iVar4) {
      local_a8 = (longlong)iVar8;
      local_90 = (void *)((longlong)local_c8 + uVar18 * 4);
      local_d8 = 0;
      local_98 = (longlong)(int)(param_4 - param_5) << 2;
      iVar4 = param_4;
      do {
        local_70 = iVar4;
        bVar16 = false;
        plVar2 = *(longlong **)
                  (*(longlong *)(*(longlong *)(param_1 + 0x48) + 0x121d8) + local_d8 * 8);
        local_78 = local_c8;
        memset(local_90,0,local_98);
        uVar19 = 0;
        uVar10 = *(ushort *)(*(longlong *)(param_1 + 0x48) + 0x121ea);
        uVar7 = (ulonglong)uVar10;
        uVar12 = (ulonglong)*(ushort *)(*(longlong *)(param_1 + 0x48) + 0x121ec);
        local_f8 = (uint)uVar10;
        if (0 < (int)uVar18) {
          do {
            pcVar9 = (char *)((uVar7 & 0xffff) * 0x58 + *plVar2);
            iVar4 = local_100 - (int)uVar12;
            iVar17 = (int)uVar18 - (uint)uVar19;
            if (iVar4 < iVar17) {
              iVar17 = iVar4;
            }
            _Dst = (void *)((longlong)local_c8 + (ulonglong)uVar19 * 4);
            if (*pcVar9 == '\0') {
              memset(_Dst,0,(longlong)iVar17 << 2);
            }
            else {
              memcpy(_Dst,(void *)(*(longlong *)(pcVar9 + 0x50) + uVar12 * 4),(longlong)iVar17 << 2)
              ;
              if (!bVar16) {
                local_60 = *(undefined4 *)(pcVar9 + 4);
                local_5c = *(undefined4 *)(pcVar9 + 8);
                local_58 = *(undefined4 *)(pcVar9 + 0xc);
                local_6c = *(undefined8 *)(pcVar9 + 0x40);
                local_64 = *(undefined4 *)(pcVar9 + 0x48);
                local_118 = local_118 & 0xffffff00;
                local_120 = -(uint)(*(longlong *)(plVar2[2] + 0x40) != 0) & 0x40;
                local_128 = 1;
                iVar4 = FUN_18083fad0(plVar2[2],pcVar9 + 0x10,
                                      *(undefined4 *)(*(longlong *)(local_e8 + 0x48) + 0x6d4));
                if (iVar4 != 0) goto LAB_180862f36;
                local_128 = local_128 & 0xffffff00;
                iVar4 = FUN_18083f970(plVar2[2],*(undefined4 *)(pcVar9 + 4),0x40);
                if (iVar4 != 0) goto LAB_180862f36;
                uVar7 = (ulonglong)local_f8;
                bVar16 = true;
              }
            }
            uVar10 = (short)uVar12 + (short)iVar17;
            uVar12 = (ulonglong)uVar10;
            uVar19 = uVar19 + (short)iVar17;
            if (uVar10 == local_100) {
              *pcVar9 = '\0';
              uVar12 = 0;
              uVar7 = (longlong)(ulonglong)(((uint)uVar7 & 0xffff) + 1) % (longlong)(int)local_fc;
              local_f8 = (uint)uVar7;
              uVar7 = uVar7 & 0xffffffff;
            }
            uVar18 = (ulonglong)local_c0;
          } while ((int)(uint)uVar19 < (int)local_c0);
        }
        lVar11 = local_d8;
        param_1 = local_e8;
        if ((local_d8 < local_a8) || (!bVar16)) {
          if (plVar2[3] != 0) {
            (**(code **)(local_e8 + 0x390))();
            plVar2[3] = 0;
          }
        }
        else if (plVar2[3] == 0) {
          (**(code **)(local_e8 + 0x388))(local_e8 + 8,plVar2 + 3);
        }
        if (plVar2[3] == 0) {
          if (bVar16) {
            local_110 = 0;
            local_118 = (uint)uVar18;
            local_120 = 1;
            local_128 = local_d0;
            iVar4 = FUN_18083d570(plVar2[2],local_a0,local_78,0);
            lVar11 = local_d8;
            if (iVar4 != 0) goto LAB_180862f36;
          }
        }
        else {
          (**(code **)(param_1 + 0x398))(param_1 + 8,plVar2[3],&local_78);
        }
        if ((*(char *)((longlong)plVar2 + 0x24) != '\0') && (!bVar16)) {
          uVar7 = (ulonglong)local_fc;
          bVar6 = 0;
          if (0 < (int)local_fc) {
            pbVar5 = (byte *)*plVar2;
            do {
              bVar6 = bVar6 | *pbVar5;
              pbVar5 = pbVar5 + 0x58;
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
            if (bVar6 != 0) goto LAB_180863219;
          }
          plVar2[1] = (longlong)local_f0;
          local_f0 = plVar2;
        }
LAB_180863219:
        local_d8 = lVar11 + 1;
        *(int *)(plVar2 + 4) = local_104;
        local_104 = local_104 + 1;
        iVar4 = local_dc;
        plVar2 = local_f0;
      } while (local_d8 < (longlong)local_b8);
      do {
        if (plVar2 == (longlong *)0x0) goto LAB_180863282;
        plVar2 = (longlong *)plVar2[1];
        iVar4 = fmod_systemi_close(*(undefined8 *)(param_1 + 0x48));
      } while (iVar4 == 0);
      goto LAB_180862f36;
    }
LAB_180863282:
    iVar4 = 0;
    psVar1 = (short *)(*(longlong *)(param_1 + 0x48) + 0x121ec);
    *psVar1 = *psVar1 + (short)uVar18;
    uVar10 = *(ushort *)(*(longlong *)(param_1 + 0x48) + 0x121ec);
    if (local_100 <= uVar10) {
      *(short *)(*(longlong *)(param_1 + 0x48) + 0x121ec) = (short)((uint)uVar10 % local_100);
      *(short *)(*(longlong *)(param_1 + 0x48) + 0x121ea) =
           (short)((int)((uint)*(ushort *)(*(longlong *)(param_1 + 0x48) + 0x121ea) +
                        uVar10 / local_100) % (int)local_fc);
    }
  }
  local_128 = CONCAT31(local_128._1_3_,1);
  FUN_18081b530(local_88 + 0x108c8,local_80,&DAT_180a6d643,0);
  lVar11 = local_b0;
LAB_180863309:
  if ((local_108 != '\0') && (lVar11 != 0)) {
    FUN_18081ce70(lVar11,0x11);
  }
  return iVar4;
}




/* fmod_output_start @ 0x180863370 */

undefined8 fmod_output_start(longlong param_1,longlong param_2)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  int iVar6;
  int local_res8 [2];
  int local_res18 [2];
  int local_res20 [2];
  int *piVar7;
  int local_78;
  int local_74;
  undefined4 local_70;
  undefined1 local_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  int *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  iVar6 = *(int *)(*(longlong *)(param_1 + 0x48) + 0x6d0);
  local_res20[0] = 0;
  local_res18[0] = 0;
  uVar2 = FUN_18081fb50(*(longlong *)(param_1 + 0x48),local_res18,local_res20);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  piVar7 = local_res8;
  piVar1 = (int *)(param_2 + 0x40);
  local_res8[0] = 0;
  lVar4 = param_1 + 8;
  if (param_1 == 0) {
    lVar4 = 0;
  }
  uVar2 = (**(code **)(param_1 + 0x3a0))
                    (lVar4,*(undefined4 *)(param_2 + 0x30),*(undefined8 *)(param_2 + 0x28),
                     param_2 + 0x34,piVar7,piVar1,param_2 + 0x3c);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = FUN_18083c6f0(*(undefined8 *)(param_2 + 0x10),0,*piVar1);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  switch(*piVar1) {
  case 1:
    uVar2 = 2;
    break;
  case 2:
    uVar2 = 3;
    break;
  default:
    uVar2 = 1;
    break;
  case 4:
    uVar2 = 4;
    break;
  case 5:
    uVar2 = 5;
    break;
  case 6:
    uVar2 = 6;
    break;
  case 8:
    uVar2 = 7;
    break;
  case 0xc:
    uVar2 = 8;
  }
  uVar2 = FUN_18083bde0(*(undefined8 *)(param_2 + 0x10),0,*piVar1,uVar2);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (iVar6 == local_res8[0]) {
LAB_18086360b:
    if (*(int *)(param_1 + 0x334) == 1) {
      iVar6 = local_res18[0] * *piVar1 * local_res20[0] * 4;
      *(int *)(param_2 + 0x4c) = iVar6;
      lVar4 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar6,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output.cpp",0x582,
                            (ulonglong)piVar7 & 0xffffffff00000000);
      *(longlong *)(param_2 + 0x20) = lVar4;
      if (lVar4 == 0) goto LAB_18086365b;
      *(undefined2 *)(param_2 + 0x51) = 0x101;
    }
    else {
      FUN_180877050(*(undefined8 *)(param_2 + 0x10));
    }
    uVar2 = FUN_18083bc40(*(undefined8 *)(param_2 + 0x10),1);
  }
  else {
    local_78 = local_res18[0];
    local_74 = *piVar1;
    local_6c = 1;
    local_70 = 5;
    puVar3 = (undefined8 *)FUN_1808c0a90();
    piVar7 = (int *)((ulonglong)piVar7 & 0xffffffff00000000);
    local_68 = *puVar3;
    uStack_60 = puVar3[1];
    local_58 = puVar3[2];
    uStack_50 = puVar3[3];
    uStack_40 = puVar3[5];
    local_38 = puVar3[6];
    uStack_30 = puVar3[7];
    local_48 = &local_78;
    lVar4 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x2e0,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output.cpp",0x558,
                          piVar7);
    if ((lVar4 != 0) && (plVar5 = (longlong *)FUN_1808c0510(lVar4), plVar5 != (longlong *)0x0)) {
      plVar5[0x15] = *(longlong *)(param_1 + 0x48);
      plVar5[0x1b] = *(longlong *)(param_1 + 0x48) + 0x11240;
      *(undefined4 *)(plVar5 + 0x1c) = *(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x110b0);
      uVar2 = FUN_1808338b0(plVar5,&local_68);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      *(undefined4 *)(plVar5 + 0x58) = 0xffffffff;
      plVar5[0x54] = (longlong)FUN_180862130;
      plVar5[0x3e] = param_2;
      *(float *)(plVar5 + 0x47) = (float)local_res8[0];
      uVar2 = (**(code **)(*plVar5 + 0x38))(plVar5);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = (**(code **)(*plVar5 + 0x28))(plVar5,0,0,0);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_18083bc40(plVar5,1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      LOCK();
      *(uint *)((longlong)plVar5 + 100) = *(uint *)((longlong)plVar5 + 100) | 0x200;
      UNLOCK();
      *(undefined1 *)(param_2 + 0x50) = 1;
      *(longlong **)(param_2 + 0x18) = plVar5;
      goto LAB_18086360b;
    }
LAB_18086365b:
    uVar2 = 0x26;
  }
  return uVar2;
}




/* FUN_1808636d0 @ 0x1808636d0 */

int FUN_1808636d0(longlong param_1,undefined4 param_2,longlong *param_3,longlong *param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  bool bVar5;
  undefined8 local_res8;
  
  lVar1 = *(longlong *)(param_1 + 0x48);
  if ((*(code **)(lVar1 + 0x11230) != (code *)0x0) && ((*(byte *)(lVar1 + 0x11238) & 0x20) != 0)) {
    (**(code **)(lVar1 + 0x11230))(lVar1,0x20,0,0,*(undefined8 *)(lVar1 + 0x11068));
  }
  if ((*param_3 != 0) && (*(char *)((longlong)param_3 + 0xc) == '\0')) {
    FUN_18081cd10(*param_3,(int)param_3[1]);
    *(undefined1 *)((longlong)param_3 + 0xc) = 1;
  }
  bVar5 = lVar1 != 0;
  if (bVar5) {
    FUN_18081cd10(lVar1,2);
  }
  iVar4 = FUN_18081c220(*(undefined8 *)(param_1 + 0x48),0);
  if (iVar4 == 0) {
    if ((*param_4 != 0) && (*(char *)((longlong)param_4 + 0xc) == '\0')) {
      FUN_18081cd10(*param_4,(int)param_4[1]);
      *(undefined1 *)((longlong)param_4 + 0xc) = 1;
    }
    FUN_180861ca0(param_1,0);
    *(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x110e0) =
         *(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x6e0);
    lVar2 = *(longlong *)(param_1 + 0x48);
    lVar3 = *(longlong *)(lVar2 + 0x107b8);
    if (*(int *)(lVar3 + 0x30) == 0) {
      iVar4 = FUN_180839d80(lVar3,param_2,*(undefined4 *)(lVar2 + 0x6e0));
      *(undefined4 *)(lVar3 + 0x34) = 0;
    }
    else {
      iVar4 = (**(code **)(**(longlong **)(lVar2 + 0x110d8) + 0x120))
                        (*(longlong **)(lVar2 + 0x110d8),0,&local_res8);
      if (iVar4 != 0) goto LAB_1808638b2;
      *(undefined4 *)(lVar3 + 0xc) = 0;
      *(undefined4 *)(lVar3 + 0x30) = 0;
      *(undefined4 *)(lVar3 + 0x34) = 1;
      iVar4 = FUN_18083a280(lVar3,local_res8,param_2,
                            *(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x6e0));
    }
    if ((lVar1 != 0) && (bVar5)) {
      bVar5 = false;
      FUN_18081ce70(lVar1,2);
    }
    if (iVar4 == 0) {
      iVar4 = FUN_180823070(*(undefined8 *)(param_1 + 0x48));
      if (iVar4 == 0) {
        FUN_18081de20(*(undefined8 *)(param_1 + 0x48),0x100001,0,0);
        lVar2 = *(longlong *)(param_1 + 0x48);
        if ((*(code **)(lVar2 + 0x11230) != (code *)0x0) &&
           ((*(uint *)(lVar2 + 0x11238) & 0x100) != 0)) {
          (**(code **)(lVar2 + 0x11230))(lVar2,0x100,0,0,*(undefined8 *)(lVar2 + 0x11068));
        }
        FUN_180861ca0(param_1,2);
        iVar4 = 0;
      }
    }
  }
LAB_1808638b2:
  if ((bVar5) && (lVar1 != 0)) {
    FUN_18081ce70(lVar1,2);
  }
  return iVar4;
}




/* FUN_180863920 @ 0x180863920 */

ulonglong FUN_180863920(longlong *param_1,void *param_2,int param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *_Src;
  uint uVar4;
  ulonglong _Size;
  
  _Size = (ulonglong)param_3;
  if (*(int *)((longlong)param_1 + 0x14) < param_3) {
    memset(param_2,0,_Size);
    _Size = 0;
  }
  uVar4 = (*(int *)((longlong)param_1 + 0x2c) - (int)param_1[5]) * (int)param_1[3];
  if ((int)uVar4 < (int)_Size) {
    memset(param_2,0,(longlong)(int)_Size);
    _Size = (ulonglong)uVar4;
    if (*(int *)((longlong)param_1 + 0x24) < (int)param_1[2] / (int)param_1[1]) {
      *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + 1;
    }
  }
  iVar2 = (int)param_1[4] * (int)param_1[3];
  _Src = (void *)((longlong)iVar2 + *param_1);
  iVar3 = (int)_Size;
  iVar1 = iVar3;
  if (*(int *)((longlong)param_1 + 0x14) < iVar2 + iVar3) {
    iVar2 = *(int *)((longlong)param_1 + 0x14) - iVar2;
    memcpy(param_2,_Src,(longlong)iVar2);
    _Src = (void *)*param_1;
    param_2 = (void *)((longlong)iVar2 + (longlong)param_2);
    iVar1 = iVar3 - iVar2;
  }
  memcpy(param_2,_Src,(longlong)iVar1);
  if (param_4 != '\0') {
    iVar3 = (int)((longlong)((ulonglong)(uint)(iVar3 >> 0x1f) << 0x20 | _Size & 0xffffffff) /
                 (longlong)(int)param_1[3]);
    *(int *)(param_1 + 5) = (int)param_1[5] + iVar3;
    *(int *)(param_1 + 4) = ((int)param_1[4] + iVar3) % (int)param_1[2];
  }
  return _Size & 0xffffffff;
}




/* FUN_180863a10 @ 0x180863a10 */

undefined8 FUN_180863a10(longlong param_1,longlong param_2,uint param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  int local_res10 [4];
  uint local_res20 [2];
  longlong *plVar11;
  undefined4 uVar12;
  uint *puVar13;
  undefined8 uVar14;
  uint *puVar16;
  undefined8 uVar17;
  uint local_68;
  uint local_64;
  int local_60 [2];
  ulonglong local_58;
  longlong local_50 [3];
  undefined4 uVar15;
  undefined4 uVar18;
  
  local_58 = 0;
  local_50[0] = 0;
  local_res20[0] = 0;
  local_68 = 0;
  uVar2 = (**(code **)(**(longlong **)(param_2 + 0x40) + 0xa0))
                    (*(longlong **)(param_2 + 0x40),0,&local_64,local_res10,0);
  if (((int)uVar2 == 0) &&
     (uVar2 = (**(code **)(**(longlong **)(param_2 + 0x40) + 0x98))
                        (*(longlong **)(param_2 + 0x40),local_60,2), uVar1 = DAT_180b26e1c,
     (int)uVar2 == 0)) {
    if (local_64 == 1) {
      iVar4 = 1;
    }
    else if (local_64 == 2) {
      iVar4 = 2;
    }
    else if (local_64 == 3) {
      iVar4 = 3;
    }
    else if ((local_64 == 4) || (local_64 == 5)) {
      iVar4 = 4;
    }
    else {
      iVar4 = 1;
    }
    uVar6 = iVar4 * local_res10[0];
    uVar10 = (ulonglong)
             (((float)param_3 * *(float *)(*(longlong *)(param_2 + 0x40) + 0x6c)) /
             (float)*(int *)(param_2 + 0x1c));
    uVar9 = (uint)uVar10;
    while (uVar9 != 0) {
      uVar9 = *(uint *)(param_2 + 0x34);
      uVar8 = uVar10 & 0xffffffff;
      if (0x800 < (uint)uVar10) {
        uVar8 = 0x800;
      }
      if (local_64 == 1) {
        lVar3 = 8;
LAB_180863b6b:
        uVar9 = (uint)((ulonglong)uVar9 * lVar3 >> 3);
      }
      else {
        if (local_64 == 2) {
          lVar3 = 0x10;
          goto LAB_180863b6b;
        }
        if (local_64 == 3) {
          lVar3 = 0x18;
          goto LAB_180863b6b;
        }
        if ((local_64 == 4) || (local_64 == 5)) {
          lVar3 = 0x20;
          goto LAB_180863b6b;
        }
      }
      iVar4 = uVar9 * local_res10[0];
      iVar7 = (int)uVar8;
      if (local_64 == 1) {
        lVar3 = 8;
LAB_180863baf:
        iVar5 = (int)(uVar8 * lVar3 >> 3);
      }
      else {
        if (local_64 == 2) {
          lVar3 = 0x10;
          goto LAB_180863baf;
        }
        if (local_64 == 3) {
          lVar3 = 0x18;
          goto LAB_180863baf;
        }
        if ((local_64 == 4) || (iVar5 = iVar7, local_64 == 5)) {
          lVar3 = 0x20;
          goto LAB_180863baf;
        }
      }
      iVar5 = iVar5 * local_res10[0];
      if (*(longlong *)(param_2 + 0x48) == 0) {
        uVar2 = FUN_180863df0(param_1,param_2,*(undefined8 *)(param_2 + 0x38),uVar8);
      }
      else {
        *(longlong *)(param_1 + 0x318) = param_2;
        uVar2 = (**(code **)(**(longlong **)(param_2 + 0x48) + 0x48))
                          (*(longlong **)(param_2 + 0x48),*(undefined8 *)(param_2 + 0x38),
                           local_res10);
      }
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      puVar16 = &local_68;
      puVar13 = local_res20;
      plVar11 = local_50;
      uVar2 = (**(code **)(**(longlong **)(param_2 + 0x40) + 0x28))
                        (*(longlong **)(param_2 + 0x40),iVar4,iVar5,&local_58,plVar11,puVar13,
                         puVar16);
      uVar12 = (undefined4)((ulonglong)plVar11 >> 0x20);
      uVar15 = (undefined4)((ulonglong)puVar13 >> 0x20);
      uVar18 = (undefined4)((ulonglong)puVar16 >> 0x20);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      lVar3 = *(longlong *)(param_2 + 0x38);
      if ((local_58 != 0) && (local_res20[0] != 0)) {
        uVar17 = CONCAT44(uVar18,1);
        uVar14 = CONCAT44(uVar15,1);
        uVar2 = CONCAT44(uVar12,(local_res20[0] / uVar6) * local_res10[0]);
        FUN_1808c9d50(local_58,lVar3,local_64,5,uVar2,uVar14,uVar17,uVar1,1);
        uVar12 = (undefined4)((ulonglong)uVar2 >> 0x20);
        uVar15 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
        lVar3 = lVar3 + (ulonglong)((local_res20[0] / uVar6) * local_res10[0]) * 4;
      }
      if ((local_50[0] != 0) && (local_68 != 0)) {
        uVar2 = CONCAT44(uVar12,(local_68 / uVar6) * local_res10[0]);
        FUN_1808c9d50(local_50[0],lVar3,local_64,5,uVar2,CONCAT44(uVar15,1),CONCAT44(uVar18,1),uVar1
                      ,1);
        uVar12 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
      uVar2 = (**(code **)(**(longlong **)(param_2 + 0x40) + 0x30))
                        (*(longlong **)(param_2 + 0x40),local_58,local_50[0],local_res20[0],
                         CONCAT44(uVar12,local_68));
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      iVar4 = *(int *)(param_2 + 0x34) + iVar7;
      if ((local_68 != 0) || (local_60[0] <= iVar4)) {
        if (*(char *)(param_2 + 0x30) == '\0') {
          *(undefined1 *)(param_2 + 0x31) = 1;
          break;
        }
        iVar4 = iVar4 - local_60[0];
        if (iVar4 < 0) {
          iVar4 = 0;
        }
      }
      *(int *)(param_2 + 0x34) = iVar4;
      uVar9 = (uint)uVar10 - iVar7;
      uVar10 = (ulonglong)uVar9;
    }
    lVar3 = *(longlong *)(param_1 + 0x48);
    if ((*(longlong *)(lVar3 + 0x11230) == 0) || ((*(uint *)(lVar3 + 0x11238) & 0x10000) == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_18081cdd0(lVar3,1);
      if ((int)uVar2 == 0) {
        lVar3 = *(longlong *)(param_1 + 0x48);
        (**(code **)(lVar3 + 0x11230))
                  (lVar3,0x10000,*(undefined8 *)(param_2 + 0x40),(longlong)*(int *)(param_2 + 0x34),
                   *(undefined8 *)(lVar3 + 0x11068));
        uVar2 = FUN_18081ceb0(*(undefined8 *)(param_1 + 0x48));
      }
    }
  }
  return uVar2;
}




/* FUN_180863df0 @ 0x180863df0 */

undefined8 FUN_180863df0(longlong param_1,longlong param_2,longlong param_3,uint param_4)

{
  longlong *plVar1;
  ulonglong uVar2;
  undefined1 auVar3 [16];
  undefined4 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  byte *pbVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  ulonglong uVar14;
  uint local_res10 [2];
  longlong local_res18;
  uint local_res20 [2];
  byte **ppbVar15;
  undefined4 uVar16;
  byte **ppbVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  uint *puVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  uint *puVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  byte *local_78;
  byte *local_70;
  longlong local_68;
  
  uVar4 = DAT_180b26e1c;
  local_res18 = param_3;
  if (*(longlong *)(param_2 + 0x50) != 0) {
    local_res18 = *(longlong *)(param_2 + 0x58);
  }
  lVar13 = *(longlong *)(param_2 + 0x58);
  if (param_4 != 0) {
    lVar11 = param_1 + 8;
    local_68 = param_1 + 8;
    if (param_1 == 0) {
      lVar11 = 0;
      local_68 = 0;
    }
    do {
      uVar9 = 0;
      iVar12 = *(int *)(param_2 + 0x18);
      uVar8 = *(uint *)(param_2 + 0x14);
      if (iVar12 == 1) {
        uVar14 = 8;
LAB_180863ee6:
        lVar5 = 8;
LAB_180863eeb:
        uVar8 = (uint)((ulonglong)uVar8 * lVar5 >> 3);
      }
      else {
        if (iVar12 == 2) {
          uVar14 = 0x10;
LAB_180863ed9:
          lVar5 = 0x10;
          goto LAB_180863eeb;
        }
        if (iVar12 == 3) {
          uVar14 = 0x18;
LAB_180863ecc:
          lVar5 = 0x18;
          goto LAB_180863eeb;
        }
        if ((iVar12 == 4) || (iVar12 == 5)) {
          uVar14 = 0x20;
LAB_180863ebf:
          lVar5 = 0x20;
          goto LAB_180863eeb;
        }
        uVar14 = uVar9;
        if (iVar12 == 1) goto LAB_180863ee6;
        if (iVar12 == 2) goto LAB_180863ed9;
        if (iVar12 == 3) goto LAB_180863ecc;
        if ((iVar12 == 4) || (iVar12 == 5)) goto LAB_180863ebf;
      }
      if (iVar12 == 1) {
        lVar5 = 8;
LAB_180863f2f:
        uVar7 = (uint)((ulonglong)param_4 * lVar5 >> 3);
      }
      else {
        if (iVar12 == 2) {
          lVar5 = 0x10;
          goto LAB_180863f2f;
        }
        if (iVar12 == 3) {
          lVar5 = 0x18;
          goto LAB_180863f2f;
        }
        if ((iVar12 == 4) || (uVar7 = param_4, iVar12 == 5)) {
          lVar5 = 0x20;
          goto LAB_180863f2f;
        }
      }
      puVar23 = local_res10;
      puVar20 = local_res20;
      ppbVar17 = &local_78;
      ppbVar15 = &local_70;
      local_70 = (byte *)0x0;
      local_78 = (byte *)0x0;
      local_res20[0] = 0;
      local_res10[0] = 0;
      uVar6 = (**(code **)(param_1 + 0x400))
                        (lVar11,param_2,uVar8 * *(int *)(param_2 + 0x20),
                         *(int *)(param_2 + 0x20) * uVar7,ppbVar15,ppbVar17,puVar20,puVar23);
      uVar16 = (undefined4)((ulonglong)ppbVar15 >> 0x20);
      uVar19 = (undefined4)((ulonglong)ppbVar17 >> 0x20);
      uVar22 = (undefined4)((ulonglong)puVar20 >> 0x20);
      uVar25 = (undefined4)((ulonglong)puVar23 >> 0x20);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      if (*(uint *)(param_2 + 0x20) != 0) {
        iVar12 = *(int *)(param_2 + 0x18);
        if (iVar12 == 1) {
          uVar9 = 8;
        }
        else if (iVar12 == 2) {
          uVar9 = 0x10;
        }
        else if (iVar12 == 3) {
          uVar9 = 0x18;
        }
        else {
          if ((iVar12 != 4) && (uVar9 = (ulonglong)(local_res10[0] + local_res20[0]), iVar12 != 5))
          goto LAB_180863fe8;
          uVar9 = 0x20;
        }
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar9;
        uVar9 = (SUB168((ZEXT416(local_res10[0] + local_res20[0]) << 3) / auVar3,0) & 0xffffffff) /
                (ulonglong)*(uint *)(param_2 + 0x20);
      }
LAB_180863fe8:
      if (*(int *)(param_2 + 0x18) == 1) {
        if (((local_70 != (byte *)0x0) && (local_res20[0] != 0)) &&
           (uVar8 = 0, pbVar10 = local_70, local_res20[0] != 0)) {
          do {
            *pbVar10 = *pbVar10 ^ 0x80;
            uVar8 = uVar8 + 1;
            pbVar10 = pbVar10 + 1;
          } while (uVar8 < local_res20[0]);
        }
        if (((local_78 != (byte *)0x0) && (local_res10[0] != 0)) &&
           (uVar8 = 0, pbVar10 = local_78, local_res10[0] != 0)) {
          do {
            *pbVar10 = *pbVar10 ^ 0x80;
            pbVar10 = pbVar10 + 1;
            uVar8 = uVar8 + 1;
          } while (uVar8 < local_res10[0]);
        }
      }
      if ((local_70 != (byte *)0x0) && (local_res20[0] != 0)) {
        uVar2 = (local_res20[0] * 8) / uVar14;
        uVar24 = CONCAT44(uVar25,uVar4);
        uVar21 = CONCAT44(uVar22,1);
        uVar18 = CONCAT44(uVar19,1);
        uVar6 = CONCAT44(uVar16,(int)uVar2);
        FUN_1808c9d50(local_res18,local_70,5,*(undefined4 *)(param_2 + 0x18),uVar6,uVar18,uVar21,
                      uVar24,1);
        uVar16 = (undefined4)((ulonglong)uVar6 >> 0x20);
        uVar19 = (undefined4)((ulonglong)uVar18 >> 0x20);
        uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
        uVar25 = (undefined4)((ulonglong)uVar24 >> 0x20);
        local_res18 = local_res18 + uVar2 * 4;
      }
      if ((local_78 != (byte *)0x0) && (local_res10[0] != 0)) {
        uVar14 = (local_res10[0] * 8) / uVar14;
        uVar18 = CONCAT44(uVar19,1);
        uVar6 = CONCAT44(uVar16,(int)uVar14);
        FUN_1808c9d50(local_res18,local_78,5,*(undefined4 *)(param_2 + 0x18),uVar6,uVar18,
                      CONCAT44(uVar22,1),CONCAT44(uVar25,uVar4),1);
        uVar16 = (undefined4)((ulonglong)uVar6 >> 0x20);
        uVar19 = (undefined4)((ulonglong)uVar18 >> 0x20);
        local_res18 = local_res18 + uVar14 * 4;
      }
      lVar11 = local_68;
      if ((*(code **)(param_1 + 0x408) != (code *)0x0) &&
         (uVar6 = (**(code **)(param_1 + 0x408))
                            (local_68,param_2,local_70,local_78,CONCAT44(uVar16,local_res20[0]),
                             CONCAT44(uVar19,local_res10[0])), (int)uVar6 != 0)) {
        return uVar6;
      }
      plVar1 = *(longlong **)(param_2 + 0x50);
      iVar12 = (int)uVar9;
      if (plVar1 != (longlong *)0x0) {
        uVar6 = (**(code **)(*plVar1 + 0x10))(plVar1,lVar13,param_3,uVar9);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        lVar13 = lVar13 + (ulonglong)(uint)(iVar12 * *(int *)(*(longlong *)(param_2 + 0x50) + 8)) *
                          4;
        param_3 = param_3 + (ulonglong)
                            (uint)(iVar12 * *(int *)(*(longlong *)(param_2 + 0x50) + 0xc)) * 4;
      }
      *(uint *)(param_2 + 0x14) =
           (uint)(*(int *)(param_2 + 0x14) + iVar12) % *(uint *)(param_2 + 0x24);
      param_4 = param_4 - iVar12;
    } while (param_4 != 0);
  }
  return 0;
}




/* FUN_1808641f0 @ 0x1808641f0 */

void FUN_1808641f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  int iVar1;
  longlong local_res8;
  
  local_res8 = 0;
  iVar1 = (**(code **)(*(longlong *)(param_1 + 0x28) + 0x58))(param_1,&local_res8);
  if (iVar1 == 0) {
    FUN_180863df0(local_res8,*(undefined8 *)(local_res8 + 0x318),param_2,*param_4);
  }
  return;
}




/* fmod_output_stop @ 0x180864240 */

undefined8 fmod_output_stop(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  uint local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  uint *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (*(code **)(param_1 + 1000) == (code *)0x0) {
    return 0x42;
  }
  lVar6 = param_1 + 8;
  if (param_1 == 0) {
    lVar6 = 0;
  }
  uVar4 = (**(code **)(param_1 + 1000))(lVar6);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (*(int *)(param_2 + 0x20) != *(int *)(*(longlong *)(param_2 + 0x40) + 0x68)) {
    puVar5 = (undefined8 *)
             FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),200,
                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output.cpp",0x1ee,0)
    ;
    if (puVar5 == (undefined8 *)0x0) {
      *(undefined8 *)(param_2 + 0x50) = 0;
      return 0x26;
    }
    puVar5[6] = 0;
    puVar1 = puVar5 + 4;
    puVar5[5] = puVar1;
    *puVar1 = puVar1;
    puVar5[9] = 0;
    puVar1 = puVar5 + 7;
    puVar5[8] = puVar1;
    *puVar1 = puVar1;
    *puVar5 = &PTR_FUN_180a3b2b8;
    puVar5[0xb] = 0;
    *(undefined4 *)(puVar5 + 10) = 0;
    puVar5[0xd] = 0;
    *(undefined4 *)(puVar5 + 0xc) = 0;
    puVar5[0x17] = 0;
    *(undefined4 *)(puVar5 + 0x16) = 0;
    puVar5[3] = 0;
    puVar5[0xe] = 0;
    puVar5[0xf] = 0;
    *(undefined8 **)(param_2 + 0x50) = puVar5;
    uVar4 = (**(code **)*puVar5)
                      (puVar5,*(undefined8 *)(param_1 + 0x48),0,0,9,*(undefined4 *)(param_2 + 0x20),
                       9,*(undefined4 *)(*(longlong *)(param_2 + 0x40) + 0x68),0);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    lVar6 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(int *)(param_2 + 0x20) << 0xd
                          ,"C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output.cpp",0x1fb,0)
    ;
    *(longlong *)(param_2 + 0x58) = lVar6;
    if (lVar6 == 0) {
      return 0x26;
    }
  }
  plVar2 = (longlong *)(param_2 + 0x40);
  lVar6 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(int *)(*plVar2 + 0x68) << 0xd,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output.cpp",0x20e,0);
  *(longlong *)(param_2 + 0x38) = lVar6;
  if (lVar6 != 0) {
    iVar3 = *(int *)(param_2 + 0x1c);
    if ((float)iVar3 == *(float *)(*plVar2 + 0x6c)) {
      return 0;
    }
    local_58 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_28 = 0;
    uStack_20 = 0;
    uStack_50 = 0;
    uStack_30 = 0;
    local_5c = 1;
    puVar5 = (undefined8 *)FUN_1808c0a90();
    local_58 = *puVar5;
    uStack_50 = puVar5[1];
    local_48 = puVar5[2];
    uStack_40 = puVar5[3];
    uStack_30 = puVar5[5];
    local_28 = puVar5[6];
    uStack_20 = puVar5[7];
    local_68 = (int)((float)iVar3 * DAT_180b26924) & 0xfffffff0;
    local_64 = *(undefined4 *)(*plVar2 + 0x68);
    local_38 = &local_68;
    local_60 = 5;
    lVar6 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x2e0,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output.cpp",0x22e,0);
    if (lVar6 == 0) {
      *(undefined8 *)(param_2 + 0x48) = 0;
    }
    else {
      lVar6 = FUN_1808c0510(lVar6);
      *(longlong *)(param_2 + 0x48) = lVar6;
      if (lVar6 != 0) {
        *(undefined8 *)(lVar6 + 0xa8) = *(undefined8 *)(param_1 + 0x48);
        *(longlong *)(*(longlong *)(param_2 + 0x48) + 0xd8) =
             *(longlong *)(param_1 + 0x48) + 0x11240;
        *(undefined4 *)(*(longlong *)(param_2 + 0x48) + 0xe0) =
             *(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x110b0);
        FUN_1808338b0(*(undefined8 *)(param_2 + 0x48),&local_58);
        *(code **)(*(longlong *)(param_2 + 0x48) + 0x2a0) = FUN_1808641f0;
        *(undefined4 *)(*(longlong *)(param_2 + 0x48) + 0x238) = *(undefined4 *)(*plVar2 + 0x6c);
        FUN_18083c9d0(*(undefined8 *)(param_2 + 0x48),param_1);
        (**(code **)(**(longlong **)(param_2 + 0x48) + 0x38))();
        (**(code **)(**(longlong **)(param_2 + 0x48) + 0x28))(*(longlong **)(param_2 + 0x48),0,0,0);
        return 0;
      }
    }
  }
  return 0x26;
}




/* fmod_output_ctor @ 0x1808645d0 */

undefined8 fmod_output_ctor(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if (*(code **)(param_1 + 0x3f0) == (code *)0x0) {
    return 0x42;
  }
  lVar2 = param_1 + 8;
  if (param_1 == 0) {
    lVar2 = 0;
  }
  uVar1 = (**(code **)(param_1 + 0x3f0))(lVar2);
  if ((int)uVar1 == 0) {
    if (*(longlong *)(param_2 + 0x38) != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_2 + 0x38),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output.cpp",0x254,1);
      *(undefined8 *)(param_2 + 0x38) = 0;
    }
    if (*(longlong *)(param_2 + 0x48) != 0) {
      lVar2 = *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x278);
      if (lVar2 != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar2,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output.cpp",599,1);
        *(undefined8 *)(*(longlong *)(param_2 + 0x48) + 0x278) = 0;
      }
      if (*(longlong *)(param_2 + 0x48) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_2 + 0x48),
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output.cpp",600,1);
        *(undefined8 *)(param_2 + 0x48) = 0;
      }
    }
    if (*(longlong *)(param_2 + 0x58) != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_2 + 0x58),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output.cpp",0x25c,1);
      *(undefined8 *)(param_2 + 0x58) = 0;
    }
    if (*(longlong **)(param_2 + 0x50) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_2 + 0x50) + 8))();
      *(undefined8 *)(param_2 + 0x50) = 0;
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180864710 @ 0x180864710 */

undefined8 FUN_180864710(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  int local_res8 [2];
  
  if (*(code **)(param_1 + 0x3f8) == (code *)0x0) {
    return 0x42;
  }
  if (*(int *)(param_2 + 0x24) == 0) {
    return 0;
  }
  if (*(char *)(param_2 + 0x31) != '\0') {
    return 0;
  }
  local_res8[0] = 0;
  uVar3 = param_1 + 8;
  if (param_1 == 0) {
    uVar3 = 0;
  }
  iVar2 = (**(code **)(param_1 + 0x3f8))(uVar3,param_2,local_res8);
  if (iVar2 == 0) {
    uVar4 = local_res8[0] - *(int *)(param_2 + 0x14);
    if ((((int)uVar4 < 0) && (uVar4 = uVar4 + *(int *)(param_2 + 0x24), (int)uVar4 < 0)) ||
       (uVar3 = (ulonglong)uVar4, *(int *)(param_2 + 0x24) < (int)uVar4)) {
      uVar3 = 0;
    }
    iVar2 = (int)uVar3;
    if (*(longlong *)(param_2 + 0x48) == 0) {
      if (iVar2 == 0) {
        return 0;
      }
    }
    else {
      iVar1 = *(int *)(*(longlong *)(param_2 + 0x48) + 0x288);
      if (iVar2 < iVar1 * 3) {
        return 0;
      }
      uVar3 = (ulonglong)(uint)(iVar2 - (iVar2 % iVar1 + iVar1));
    }
    iVar2 = FUN_180863a10(param_1,param_2,uVar3);
    if (iVar2 == 0) {
      return 0;
    }
  }
  *(undefined1 *)(param_2 + 0x31) = 1;
  return 0;
}




/* fmod_output_dtor @ 0x1808647e0 */

undefined8 fmod_output_dtor(longlong param_1)

{
  longlong lVar1;
  
  if (*(code **)(param_1 + 0x360) != (code *)0x0) {
    lVar1 = param_1 + 8;
    if (param_1 == 0) {
      lVar1 = 0;
    }
    (**(code **)(param_1 + 0x360))(lVar1);
  }
  *(undefined1 *)(param_1 + 0x312) = 0;
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output.cpp",0x69,1);
  return 0;
}




/* fmod_output_reset @ 0x180864840 */

undefined8 fmod_output_reset(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output.cpp",0x762,1);
    *param_1 = 0;
  }
  return 0;
}




/* fmod_output_create_threads @ 0x1808648b0 */

ulonglong fmod_output_create_threads(longlong param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  bool bVar6;
  
  if (*(longlong *)(param_1 + 0x3a0) != 0) {
    lVar4 = *(longlong *)(param_1 + 0x48);
    bVar6 = lVar4 != 0;
    if (bVar6) {
      FUN_18081cd10(lVar4,0x16);
    }
    puVar5 = (undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x6c0);
    for (puVar1 = (undefined8 *)*puVar5; puVar1 != puVar5; puVar1 = (undefined8 *)*puVar1) {
      uVar2 = fmod_output_start(param_1,puVar1);
      uVar3 = (ulonglong)uVar2;
      if (uVar2 != 0) {
        if (!bVar6) {
          return uVar3;
        }
        if (lVar4 == 0) {
          return uVar3;
        }
        FUN_18081ce70(lVar4,0x16);
        return uVar3;
      }
    }
    if ((bVar6) && (lVar4 != 0)) {
      FUN_18081ce70(lVar4,0x16);
    }
  }
  *(undefined2 *)(*(longlong *)(param_1 + 0x48) + 0x121ec) = 0;
  *(undefined2 *)(*(longlong *)(param_1 + 0x48) + 0x121ea) = 0;
  *(undefined2 *)(*(longlong *)(param_1 + 0x48) + 0x121e8) = 0;
  if (*(code **)(param_1 + 0x350) != (code *)0x0) {
    lVar4 = param_1 + 8;
    if (param_1 == 0) {
      lVar4 = 0;
    }
    uVar3 = (**(code **)(param_1 + 0x350))(lVar4);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  lVar4 = *(longlong *)(param_1 + 0x48);
  if (*(longlong *)(lVar4 + 0x10978) == 0) {
    if (*(longlong *)(param_1 + 0x378) != 0) {
      uVar3 = FUN_180841b20(param_1 + 0x1c0,"FMOD mixer thread",&LAB_180862c80,param_1,0,0,0,lVar4,1
                           );
      return uVar3;
    }
  }
  else {
    uVar3 = FUN_180841b20(param_1 + 0x70,"FMOD mixer thread",FUN_180861b20,param_1,0,1,0,lVar4,1);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if ((*(longlong *)(param_1 + 0x378) != 0) &&
       (uVar3 = FUN_180841b20(param_1 + 0x1c0,"FMOD feeder thread",&LAB_180862c80,param_1,1,0,0,
                              *(undefined8 *)(param_1 + 0x48),1), (int)uVar3 != 0)) {
      return uVar3;
    }
  }
  return 0;
}




/* fmod_output_open @ 0x180864a90 */

ulonglong fmod_output_open(longlong param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  bool bVar8;
  
  uVar3 = FUN_1808419f0(param_1 + 0x1c0);
  if (((int)uVar3 == 0) && (uVar3 = FUN_1808419f0(param_1 + 0x70), (int)uVar3 == 0)) {
    lVar6 = 0;
    if (*(code **)(param_1 + 0x358) != (code *)0x0) {
      lVar5 = param_1 + 8;
      if (param_1 == 0) {
        lVar5 = lVar6;
      }
      uVar3 = (**(code **)(param_1 + 0x358))(lVar5);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    uVar2 = *(uint *)(*(longlong *)(param_1 + 0x48) + 0x121e0);
    if (0 < (int)uVar2) {
      uVar3 = (ulonglong)uVar2;
      lVar5 = lVar6;
      do {
        lVar4 = *(longlong *)(lVar5 + *(longlong *)(*(longlong *)(param_1 + 0x48) + 0x121d8));
        if (*(longlong *)(lVar4 + 0x18) != 0) {
          (**(code **)(param_1 + 0x390))(param_1 + 8);
          *(undefined8 *)(lVar4 + 0x18) = 0;
        }
        lVar5 = lVar5 + 8;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    if (*(longlong *)(param_1 + 0x3a8) != 0) {
      lVar5 = *(longlong *)(param_1 + 0x48);
      bVar8 = lVar5 != 0;
      if (bVar8) {
        FUN_18081cd10(lVar5,0x16);
      }
      puVar7 = (undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x6c0);
      for (puVar1 = (undefined8 *)*puVar7; puVar1 != puVar7; puVar1 = (undefined8 *)*puVar1) {
        uVar2 = FUN_18083bc40(puVar1[2],0,1);
        uVar3 = (ulonglong)uVar2;
        if (uVar2 != 0) {
LAB_180864c9c:
          if (!bVar8) {
            return uVar3;
          }
          if (lVar5 == 0) {
            return uVar3;
          }
          FUN_18081ce70(lVar5,0x16);
          return uVar3;
        }
        if (*(code **)(param_1 + 0x3a8) != (code *)0x0) {
          lVar4 = param_1 + 8;
          if (param_1 == 0) {
            lVar4 = lVar6;
          }
          uVar2 = (**(code **)(param_1 + 0x3a8))(lVar4,*(undefined4 *)((longlong)puVar1 + 0x34));
          uVar3 = (ulonglong)uVar2;
          if (uVar2 != 0) goto LAB_180864c9c;
        }
        if (puVar1[4] != 0) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar1[4],
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output.cpp",0x5b2,1);
          puVar1[4] = 0;
          puVar1[9] = 0;
          *(undefined4 *)((longlong)puVar1 + 0x44) = 0;
          *(undefined2 *)((longlong)puVar1 + 0x51) = 0;
        }
        if ((longlong *)puVar1[3] != (longlong *)0x0) {
          uVar2 = (**(code **)(*(longlong *)puVar1[3] + 0x10))();
          uVar3 = (ulonglong)uVar2;
          if (uVar2 != 0) goto LAB_180864c9c;
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar1[3],
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output.cpp",0x5c0,1);
          puVar1[3] = 0;
          *(undefined1 *)(puVar1 + 10) = 0;
        }
      }
      if ((bVar8) && (lVar5 != 0)) {
        FUN_18081ce70(lVar5,0x16);
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_180864cc0 @ 0x180864cc0 */

void FUN_180864cc0(longlong param_1,longlong param_2)

{
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  return;
}




/* FUN_180864cd0 @ 0x180864cd0 */

void FUN_180864cd0(longlong param_1,longlong param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  return;
}




/* FUN_180864ce0 @ 0x180864ce0 */

undefined8 FUN_180864ce0(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if ((*(char *)(param_1 + 0x312) != '\0') && (*(code **)(param_1 + 0x368) != (code *)0x0)) {
    lVar2 = param_1 + 8;
    if (param_1 == 0) {
      lVar2 = 0;
    }
                    /* WARNING: Could not recover jumptable at 0x000180864d06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0x368))(lVar2);
    return uVar1;
  }
  return 0;
}




/* FUN_180864d10 @ 0x180864d10 */

longlong FUN_180864d10(longlong *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((longlong)param_1 + 0x1c);
  *(int *)((longlong)param_1 + 0x2c) = *(int *)((longlong)param_1 + 0x2c) + (int)param_1[1];
  *(int *)((longlong)param_1 + 0x1c) = ((int)param_1[1] + iVar1) % (int)param_1[2];
  return (longlong)(iVar1 * (int)param_1[3]) + *param_1;
}




/* FUN_180864d40 @ 0x180864d40 */

void FUN_180864d40(uint *param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  
  do {
    if (param_4 == 1) {
LAB_180864e17:
      *param_1 = param_2 & param_5;
      return;
    }
    if (param_4 == 2) {
      param_1[1] = param_2 + param_3 & param_5;
      goto LAB_180864e17;
    }
    iVar1 = (int)((param_4 >> 0x1f & 3U) + param_4) >> 2;
    FUN_180864d40(param_1,param_2,param_3 * 2,param_4 / 2,param_5);
    FUN_180864d40(param_1 + param_4 / 2,param_2 + param_3,param_3 * 4,iVar1,param_5);
    param_2 = param_2 + (param_4 + -1) * param_3;
    param_1 = param_1 + iVar1 * 3;
    param_4 = iVar1;
    param_3 = param_3 * 4;
  } while( true );
}




/* fmod_fft_compute @ 0x180864e50 */

undefined8 fmod_fft_compute(longlong param_1,uint param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  int iVar7;
  
  *(longlong *)(param_1 + 8) = param_1;
  *(longlong *)param_1 = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (((*(int *)(param_1 + 0x18) != 0) || (0xfff0 < param_2 - 0x10)) ||
     ((param_2 & param_2 - 1) != 0)) {
    return 0x1f;
  }
  uVar3 = fmod_os_get_thread_id(param_1 + 0x60,0);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  iVar7 = param_2 * 8 + 0x10;
  lVar4 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar7,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_fft.cpp",0x4f,0,0,1);
  *(longlong *)(param_1 + 0x40) = lVar4;
  if (lVar4 != 0) {
    uVar5 = lVar4 + 0xfU & 0xfffffffffffffff0;
    *(ulonglong *)(param_1 + 0x20) = uVar5;
    if (param_3 == '\0') {
      *(ulonglong *)(param_1 + 0x28) = uVar5;
      *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x60);
      *(undefined8 *)(param_1 + 0x48) = 0;
    }
    else {
      lVar4 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar7,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_fft.cpp",0x58,0,0,1
                           );
      *(longlong *)(param_1 + 0x48) = lVar4;
      if (lVar4 == 0) {
        return 0x26;
      }
      *(ulonglong *)(param_1 + 0x28) = lVar4 + 0xfU & 0xfffffffffffffff0;
      uVar3 = fmod_os_get_thread_id(param_1 + 0x68,0);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    uVar1 = param_2 >> 1;
    lVar4 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                          ((param_2 >> 2) + uVar1) * 8 + 0x10,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_fft.cpp",0x6b,0,0,1);
    *(longlong *)(param_1 + 0x50) = lVar4;
    if (lVar4 != 0) {
      puVar6 = (undefined4 *)(lVar4 + 0xfU & 0xfffffffffffffff0);
      *(undefined4 **)(param_1 + 0x30) = puVar6;
      iVar7 = 0;
      uVar2 = uVar1;
      if (0 < (int)param_2 / 2) {
        do {
          uVar3 = FUN_1809dd4e0();
          *puVar6 = (int)uVar3;
          iVar7 = iVar7 + 1;
          puVar6[1] = (int)((ulonglong)uVar3 >> 0x20);
          puVar6 = puVar6 + 2;
        } while (iVar7 < (int)param_2 / 2);
      }
      for (; uVar2 != 0; uVar2 = (int)uVar2 >> 1) {
        iVar7 = 0;
        if ((int)uVar2 >> 2 != 0) {
          do {
            uVar3 = FUN_1809dd4e0();
            puVar6[1] = (int)uVar3;
            iVar7 = iVar7 + 1;
            *puVar6 = (int)((ulonglong)uVar3 >> 0x20);
            puVar6 = puVar6 + 2;
          } while (iVar7 < (int)uVar2 >> 2);
        }
      }
      uVar3 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),uVar1 * 4,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_fft.cpp",0x8a,0,0,1
                           );
      *(undefined8 *)(param_1 + 0x58) = uVar3;
      *(undefined8 *)(param_1 + 0x38) = uVar3;
      FUN_180864d40(uVar3,0,1,uVar1,uVar1 - 1);
      *(uint *)(param_1 + 0x18) = param_2;
      return 0;
    }
  }
  return 0x26;
}




/* FUN_180865190 @ 0x180865190 */

undefined8
FUN_180865190(longlong param_1,longlong param_2,undefined8 param_3,longlong param_4,int param_5)

{
  undefined8 uVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  float *pfVar6;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0x43;
  }
  if (param_5 == 0) {
    return 0x1f;
  }
  uVar1 = *(undefined8 *)(param_1 + 0x60);
  FUN_180842320(uVar1);
  iVar4 = *(int *)(param_1 + 0x18);
  pfVar2 = *(float **)(param_1 + 0x20);
  if (param_5 == 1) {
    if (param_4 == 0) {
      iVar3 = 0;
      if (0 < iVar4 / 2) {
        lVar5 = 0;
        pfVar6 = pfVar2;
        do {
          iVar3 = iVar3 + 1;
          *pfVar6 = *(float *)(param_2 +
                              (longlong)(*(int *)(lVar5 + *(longlong *)(param_1 + 0x38)) * 2) * 4);
          pfVar6[1] = *(float *)(param_2 + 4 +
                                (longlong)(*(int *)(lVar5 + *(longlong *)(param_1 + 0x38)) * 2) * 4)
          ;
          iVar4 = *(int *)(param_1 + 0x18);
          lVar5 = lVar5 + 4;
          pfVar6 = pfVar6 + 2;
        } while (iVar3 < iVar4 / 2);
      }
      goto LAB_180865370;
    }
  }
  else if (param_4 == 0) {
    iVar3 = 0;
    if (0 < iVar4 / 2) {
      lVar5 = 0;
      pfVar6 = pfVar2;
      do {
        iVar3 = iVar3 + 1;
        *pfVar6 = *(float *)(param_2 +
                            (longlong)
                            (param_5 * *(int *)(lVar5 + *(longlong *)(param_1 + 0x38)) * 2) * 4);
        pfVar6[1] = *(float *)(param_2 +
                              (longlong)
                              ((*(int *)(lVar5 + *(longlong *)(param_1 + 0x38)) * 2 + 1) * param_5)
                              * 4);
        iVar4 = *(int *)(param_1 + 0x18);
        lVar5 = lVar5 + 4;
        pfVar6 = pfVar6 + 2;
      } while (iVar3 < iVar4 / 2);
    }
    goto LAB_180865370;
  }
  iVar3 = 0;
  if (0 < iVar4 / 2) {
    lVar5 = 0;
    pfVar6 = pfVar2;
    do {
      iVar3 = iVar3 + 1;
      iVar4 = *(int *)(lVar5 + *(longlong *)(param_1 + 0x38));
      *pfVar6 = *(float *)(param_2 + (longlong)(iVar4 * param_5 * 2) * 4) *
                *(float *)(param_4 + (longlong)(iVar4 * 2) * 4);
      iVar4 = *(int *)(lVar5 + *(longlong *)(param_1 + 0x38)) * 2;
      pfVar6[1] = *(float *)(param_2 + (longlong)((iVar4 + 1) * param_5) * 4) *
                  *(float *)(param_4 + 4 + (longlong)iVar4 * 4);
      iVar4 = *(int *)(param_1 + 0x18);
      lVar5 = lVar5 + 4;
      pfVar6 = pfVar6 + 2;
    } while (iVar3 < iVar4 / 2);
  }
LAB_180865370:
  (*(code *)*DAT_180d1c100)(pfVar2,*(longlong *)(param_1 + 0x30) + (longlong)iVar4 * 4,iVar4 / 2);
  (*(code *)DAT_180d1c100[2])
            (pfVar2,param_3,*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x18));
  FUN_1808423c0(uVar1);
  return 0;
}




/* FUN_1808653e0 @ 0x1808653e0 */

undefined8
FUN_1808653e0(longlong param_1,undefined8 param_2,undefined4 *param_3,longlong param_4,int param_5)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    lVar10 = (longlong)param_5;
    if (param_5 == 0) {
      uVar3 = 0x1f;
    }
    else {
      uVar3 = *(undefined8 *)(param_1 + 0x68);
      FUN_180842320(uVar3);
      (**(code **)(DAT_180d1c100 + 0x18))
                (param_2,*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),
                 *(undefined4 *)(param_1 + 0x18));
      iVar2 = *(int *)(param_1 + 0x18);
      iVar5 = 0;
      lVar1 = *(longlong *)(param_1 + 0x28);
      iVar8 = 0;
      if (0 < iVar2 / 2) {
        lVar9 = 0;
        do {
          iVar2 = iVar2 / 2 + iVar8;
          iVar8 = iVar8 + 1;
          *(undefined8 *)(lVar1 + (longlong)iVar2 * 8) =
               *(undefined8 *)
                (lVar1 + (longlong)*(int *)(lVar9 + *(longlong *)(param_1 + 0x38)) * 8);
          iVar2 = *(int *)(param_1 + 0x18);
          lVar9 = lVar9 + 4;
        } while (iVar8 < iVar2 / 2);
      }
      (**(code **)(DAT_180d1c100 + 8))
                (*(longlong *)(param_1 + 0x28) + (longlong)iVar2 * 4,
                 *(longlong *)(param_1 + 0x30) + (longlong)iVar2 * 4,iVar2 / 2);
      if ((param_5 == 1) && (param_4 == 0)) {
        iVar2 = *(int *)(param_1 + 0x18);
        if (0 < iVar2) {
          puVar4 = param_3 + 2;
          do {
            puVar4[-2] = *(undefined4 *)
                          (*(longlong *)(param_1 + 0x28) + (longlong)(iVar2 + iVar5) * 4);
            puVar4[-1] = *(undefined4 *)
                          (*(longlong *)(param_1 + 0x28) + 4 +
                          (longlong)(*(int *)(param_1 + 0x18) + iVar5) * 4);
            *puVar4 = *(undefined4 *)
                       (*(longlong *)(param_1 + 0x28) + 8 +
                       (longlong)(*(int *)(param_1 + 0x18) + iVar5) * 4);
            iVar2 = *(int *)(param_1 + 0x18) + iVar5;
            iVar5 = iVar5 + 4;
            puVar4[1] = *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0xc + (longlong)iVar2 * 4);
            iVar2 = *(int *)(param_1 + 0x18);
            puVar4 = puVar4 + 4;
          } while (iVar5 < iVar2);
        }
      }
      else {
        iVar2 = *(int *)(param_1 + 0x18);
        if (param_4 == 0) {
          if (0 < iVar2) {
            do {
              *param_3 = *(undefined4 *)
                          (*(longlong *)(param_1 + 0x28) + (longlong)(iVar2 + iVar5) * 4);
              param_3[lVar10] =
                   *(undefined4 *)
                    (*(longlong *)(param_1 + 0x28) + 4 +
                    (longlong)(*(int *)(param_1 + 0x18) + iVar5) * 4);
              param_3[param_5 * 2] =
                   *(undefined4 *)
                    (*(longlong *)(param_1 + 0x28) + 8 +
                    (longlong)(*(int *)(param_1 + 0x18) + iVar5) * 4);
              iVar2 = *(int *)(param_1 + 0x18) + iVar5;
              iVar5 = iVar5 + 4;
              param_3[param_5 * 3] =
                   *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0xc + (longlong)iVar2 * 4);
              param_3 = param_3 + param_5 * 4;
              iVar2 = *(int *)(param_1 + 0x18);
            } while (iVar5 < iVar2);
          }
        }
        else if (0 < iVar2) {
          pfVar7 = (float *)(param_3 + lVar10 * 2);
          pfVar6 = (float *)(param_4 + 8);
          do {
            pfVar7[lVar10 * -2] =
                 *(float *)(*(longlong *)(param_1 + 0x28) + (longlong)(iVar2 + iVar5) * 4) *
                 pfVar6[-2];
            pfVar7[-lVar10] =
                 *(float *)(*(longlong *)(param_1 + 0x28) + 4 +
                           (longlong)(*(int *)(param_1 + 0x18) + iVar5) * 4) * pfVar6[-1];
            *pfVar7 = *(float *)(*(longlong *)(param_1 + 0x28) + 8 +
                                (longlong)(*(int *)(param_1 + 0x18) + iVar5) * 4) * *pfVar6;
            iVar2 = *(int *)(param_1 + 0x18) + iVar5;
            iVar5 = iVar5 + 4;
            pfVar7[lVar10] =
                 *(float *)(*(longlong *)(param_1 + 0x28) + 0xc + (longlong)iVar2 * 4) * pfVar6[1];
            pfVar7 = pfVar7 + param_5 * 4;
            iVar2 = *(int *)(param_1 + 0x18);
            pfVar6 = pfVar6 + 4;
          } while (iVar5 < iVar2);
        }
      }
      FUN_1808423c0(uVar3);
      uVar3 = 0;
    }
    return uVar3;
  }
  return 0x43;
}




/* fmod_fft_init @ 0x1808656f0 */

undefined8 fmod_fft_init(longlong *param_1)

{
  longlong lVar1;
  
  if (param_1[8] != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[8],
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_fft.cpp",0x94,1);
    param_1[8] = 0;
  }
  if (param_1[9] != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[9],
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_fft.cpp",0x95,1);
    param_1[9] = 0;
  }
  if (param_1[10] != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[10],
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_fft.cpp",0x96,1);
    param_1[10] = 0;
  }
  if (param_1[0xb] != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[0xb],
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_fft.cpp",0x97,1);
    param_1[0xb] = 0;
  }
  *(undefined4 *)(param_1 + 3) = 0;
  *(longlong *)param_1[1] = *param_1;
  *(longlong *)(*param_1 + 8) = param_1[1];
  lVar1 = param_1[0xd];
  param_1[1] = (longlong)param_1;
  *param_1 = (longlong)param_1;
  if ((lVar1 != 0) && (lVar1 != param_1[0xc])) {
    fmod_os_sleep(lVar1,0);
    param_1[0xd] = 0;
  }
  if (param_1[0xc] != 0) {
    fmod_os_sleep(param_1[0xc],0);
    param_1[0xc] = 0;
  }
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_fft.cpp",0xab,1);
  return 0;
}




/* fmod_expandingpool_expand @ 0x180865860 */

undefined8 fmod_expandingpool_expand(undefined8 *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  longlong *plVar7;
  longlong *plVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  
  if (param_1[1] == 0) {
    uVar11 = *(uint *)(param_1 + 4);
  }
  else {
    uVar11 = *(uint *)((longlong)param_1 + 0x24);
  }
  iVar2 = *(int *)((longlong)param_1 + 0x1c);
  uVar6 = ~(iVar2 - 1U);
  uVar14 = iVar2 + 0xa7U & uVar6;
  uVar9 = iVar2 + 0x37U & uVar6;
  uVar16 = iVar2 + -1 + uVar11 * 0x18 & uVar6;
  uVar6 = iVar2 + -1 + uVar11 * 8 & uVar6;
  lVar5 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                        uVar14 * uVar11 + iVar2 + uVar6 + uVar16 + uVar9,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_expandingpool.cpp",0x24
                        ,0x200000);
  if (lVar5 != 0) {
    uVar10 = 0;
    uVar4 = *(int *)((longlong)param_1 + 0x1c) - 1;
    plVar8 = (longlong *)((ulonglong)uVar4 + lVar5 & ~(ulonglong)uVar4);
    plVar8[3] = lVar5;
    plVar8[5] = (longlong)plVar8 + (ulonglong)uVar9;
    *(uint *)(plVar8 + 4) = uVar11;
    plVar8[6] = (ulonglong)uVar16 + (ulonglong)uVar9 + (longlong)plVar8;
    plVar8[1] = (longlong)plVar8;
    *plVar8 = (longlong)plVar8;
    plVar8[2] = 0;
    lVar5 = param_1[1];
    if (lVar5 == 0) {
      param_1[1] = plVar8;
    }
    else {
      plVar8[1] = *(longlong *)(lVar5 + 8);
      *plVar8 = lVar5;
      *(longlong **)(lVar5 + 8) = plVar8;
      *(longlong **)plVar8[1] = plVar8;
    }
    uVar3 = DAT_180b26e1c;
    if (uVar11 != 0) {
      uVar13 = uVar10;
      uVar15 = uVar10;
      do {
        puVar12 = (undefined8 *)
                  ((ulonglong)((int)uVar10 * uVar14) + (ulonglong)uVar6 + (ulonglong)uVar16 +
                   (ulonglong)uVar9 + (longlong)plVar8);
        *(undefined8 **)(uVar13 + plVar8[6]) = puVar12;
        plVar7 = (longlong *)(plVar8[5] + uVar15);
        plVar7[1] = param_1[7];
        *plVar7 = (longlong)(param_1 + 6);
        param_1[7] = plVar7;
        *(longlong **)plVar7[1] = plVar7;
        *(undefined8 **)(uVar15 + 0x10 + plVar8[5]) = puVar12;
        puVar1 = puVar12 + 1;
        puVar12[2] = puVar1;
        *puVar1 = puVar1;
        puVar12[3] = 0;
        puVar1 = puVar12 + 4;
        puVar12[5] = puVar1;
        *puVar1 = puVar1;
        puVar12[6] = 0;
        puVar12[8] = 0;
        *(undefined4 *)(puVar12 + 7) = 0;
        puVar12[10] = 0;
        *(undefined4 *)(puVar12 + 9) = 0;
        puVar12[0x14] = 0;
        *(undefined4 *)(puVar12 + 0x13) = 0;
        *puVar12 = 0;
        puVar12[0xb] = 0;
        puVar12[0xc] = 0;
        FUN_18083d4f0(puVar12,*param_1,uVar3);
        uVar13 = uVar13 + 8;
        uVar4 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar4;
        uVar15 = uVar15 + 0x18;
      } while (uVar4 < uVar11);
    }
    *(uint *)(param_1 + 2) = *(int *)(param_1 + 2) + uVar11;
    return 0;
  }
  return 0x26;
}




/* FUN_180865ac0 @ 0x180865ac0 */

int FUN_180865ac0(longlong *param_1,longlong *param_2,char param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  longlong *plVar8;
  int iVar9;
  bool bVar10;
  
  iVar6 = (int)param_1[3];
  lVar1 = *param_1;
  iVar9 = 0x17;
  if (-1 < iVar6) {
    iVar9 = iVar6;
  }
  bVar10 = false;
  if (lVar1 == 0) {
    iVar6 = 0x43;
  }
  else if (param_2 == (longlong *)0x0) {
    iVar6 = 0x1f;
  }
  else {
    cVar7 = '\0';
    if (-1 < iVar6) {
      cVar7 = param_3;
    }
    bVar10 = cVar7 != '\0';
    if (bVar10) {
      FUN_18081cd10(lVar1,iVar9);
    }
    plVar2 = param_1 + 6;
    if ((((longlong *)*plVar2 != plVar2) || ((longlong *)param_1[7] != plVar2)) ||
       (iVar6 = fmod_expandingpool_expand(param_1), iVar6 == 0)) {
      plVar2 = (longlong *)*plVar2;
      *(longlong *)plVar2[1] = *plVar2;
      *(longlong *)(*plVar2 + 8) = plVar2[1];
      plVar2[1] = (longlong)plVar2;
      *plVar2 = (longlong)plVar2;
      plVar2[1] = param_1[10];
      *plVar2 = (longlong)(param_1 + 9);
      param_1[10] = (longlong)plVar2;
      *(longlong **)plVar2[1] = plVar2;
      plVar8 = (longlong *)param_1[1];
      do {
        plVar3 = (longlong *)plVar8[5];
        if ((plVar3 <= plVar2) && (plVar2 < plVar3 + (longlong)(int)plVar8[4] * 3)) {
          iVar6 = (int)(((longlong)plVar2 - (longlong)plVar3) / 0x18);
          if (iVar6 != -1) {
            lVar4 = *(longlong *)(plVar8[6] + (longlong)iVar6 * 8);
            *param_2 = lVar4;
            uVar5 = DAT_180b26e1c;
            if (lVar4 == 0) {
              iVar6 = 0x26;
            }
            else {
              plVar2[2] = lVar4;
              FUN_18083d4f0(*param_2,*param_1,uVar5);
              *(int *)((longlong)plVar8 + 0x24) = *(int *)((longlong)plVar8 + 0x24) + 1;
              *(int *)((longlong)param_1 + 0x14) = *(int *)((longlong)param_1 + 0x14) + 1;
              iVar6 = 0;
            }
            goto LAB_180865bbc;
          }
          break;
        }
        plVar8 = (longlong *)*plVar8;
      } while (plVar8 != (longlong *)param_1[1]);
      iVar6 = 0x1e;
    }
  }
LAB_180865bbc:
  if ((bVar10) && (lVar1 != 0)) {
    FUN_18081ce70(lVar1,iVar9);
  }
  return iVar6;
}




/* fmod_expandingpool_init @ 0x180865c60 */

undefined8 fmod_expandingpool_init(longlong param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  plVar1 = *(longlong **)(param_1 + 8);
  if (plVar1 != (longlong *)0x0) {
    uVar2 = 0;
    do {
      uVar4 = uVar2;
      uVar6 = uVar2;
      if (0 < (int)plVar1[4]) {
        do {
          uVar5 = (int)uVar6 + 1;
          plVar3 = (longlong *)(plVar1[5] + uVar4);
          *(longlong *)plVar3[1] = *plVar3;
          *(longlong *)(*plVar3 + 8) = plVar3[1];
          plVar3[1] = (longlong)plVar3;
          *plVar3 = (longlong)plVar3;
          uVar4 = uVar4 + 0x18;
          uVar6 = (ulonglong)uVar5;
        } while ((int)uVar5 < (int)plVar1[4]);
      }
      if (plVar1 == *(longlong **)(param_1 + 8)) {
        plVar3 = (longlong *)*plVar1;
        if ((longlong *)*plVar1 == *(longlong **)(param_1 + 8)) {
          plVar3 = (longlong *)uVar2;
        }
        *(longlong **)(param_1 + 8) = plVar3;
      }
      *(longlong *)plVar1[1] = *plVar1;
      *(longlong *)(*plVar1 + 8) = plVar1[1];
      plVar1[1] = (longlong)plVar1;
      *plVar1 = (longlong)plVar1;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - (int)plVar1[4];
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar1[3],
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_expandingpool.cpp",0x70,1);
      plVar1 = *(longlong **)(param_1 + 8);
    } while (plVar1 != (longlong *)0x0);
  }
  return 0;
}




/* FUN_180865d40 @ 0x180865d40 */

int FUN_180865d40(longlong *param_1,ulonglong param_2,char param_3)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  bool bVar4;
  int iVar5;
  char cVar6;
  longlong *plVar7;
  uint uVar8;
  int iVar9;
  
  lVar2 = *param_1;
  iVar5 = (int)param_1[3];
  iVar9 = 0x17;
  if (-1 < iVar5) {
    iVar9 = iVar5;
  }
  bVar4 = false;
  if (param_2 == 0) {
    iVar5 = 0x1f;
  }
  else {
    cVar6 = '\0';
    if (-1 < iVar5) {
      cVar6 = param_3;
    }
    if ((cVar6 != '\0') && (lVar2 != 0)) {
      FUN_18081cd10(lVar2,iVar9);
      bVar4 = true;
    }
    uVar8 = *(int *)((longlong)param_1 + 0x1c) + 0xa7U & -*(int *)((longlong)param_1 + 0x1c);
    plVar7 = (longlong *)param_1[1];
    do {
      uVar3 = *(ulonglong *)plVar7[6];
      if ((uVar3 <= param_2) && (param_2 < uVar8 * (int)plVar7[4] + uVar3)) {
        iVar5 = (int)((param_2 - uVar3) / (ulonglong)uVar8);
        if ((iVar5 != -1) &&
           (plVar1 = (longlong *)(plVar7[5] + (longlong)iVar5 * 0x18),
           *(longlong *)(plVar7[5] + 0x10 + (longlong)iVar5 * 0x18) != 0)) {
          iVar5 = FUN_18083d110(param_2,(param_2 - uVar3) % (ulonglong)uVar8);
          if (iVar5 == 0) {
            *(int *)((longlong)param_1 + 0x14) = *(int *)((longlong)param_1 + 0x14) + -1;
            *(int *)((longlong)plVar7 + 0x24) = *(int *)((longlong)plVar7 + 0x24) + -1;
            *(longlong *)plVar1[1] = *plVar1;
            *(longlong *)(*plVar1 + 8) = plVar1[1];
            plVar1[1] = (longlong)plVar1;
            *plVar1 = (longlong)plVar1;
            plVar1[2] = 0;
            plVar1[1] = param_1[7];
            *plVar1 = (longlong)(param_1 + 6);
            param_1[7] = (longlong)plVar1;
            *(longlong **)plVar1[1] = plVar1;
            iVar5 = 0;
            if ((*(int *)((longlong)plVar7 + 0x24) == 0) && ((char)param_1[5] != '\0')) {
              fmod_expandingpool_release(param_1,plVar7);
              iVar5 = 0;
            }
          }
          goto LAB_180865dee;
        }
        break;
      }
      plVar7 = (longlong *)*plVar7;
    } while (plVar7 != (longlong *)param_1[1]);
    iVar5 = 0x1e;
  }
LAB_180865dee:
  if ((bVar4) && (lVar2 != 0)) {
    FUN_18081ce70(lVar2,iVar9);
  }
  return iVar5;
}




/* FUN_180865ec0 @ 0x180865ec0 */

undefined8 FUN_180865ec0(longlong param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0x1f;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x14);
  return 0;
}




/* FUN_180865ee0 @ 0x180865ee0 */

undefined8
FUN_180865ee0(undefined8 *param_1,undefined8 param_2,int param_3,int param_4,undefined4 param_5,
             int param_6,undefined1 param_7)

{
  undefined8 *puVar1;
  
  if (((-1 < param_3) && (-1 < param_4)) && (0 < param_6)) {
    *(int *)((longlong)param_1 + 0x1c) = param_6;
    *(undefined4 *)(param_1 + 3) = param_5;
    *(undefined1 *)(param_1 + 5) = param_7;
    puVar1 = param_1 + 9;
    param_1[10] = puVar1;
    *puVar1 = puVar1;
    *param_1 = param_2;
    param_1[0xb] = 0;
    puVar1 = param_1 + 6;
    param_1[7] = puVar1;
    *puVar1 = puVar1;
    param_1[8] = 0;
    *(int *)(param_1 + 4) = param_3;
    *(int *)((longlong)param_1 + 0x24) = param_4;
    param_1[2] = 0;
    return 0;
  }
  return 0x1f;
}




/* fmod_expandingpool_release @ 0x180865f40 */

undefined8 fmod_expandingpool_release(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar2 = 0;
  uVar3 = uVar2;
  uVar5 = uVar2;
  if (0 < (int)param_2[4]) {
    do {
      uVar4 = (int)uVar5 + 1;
      plVar1 = (longlong *)(param_2[5] + uVar3);
      *(longlong *)plVar1[1] = *plVar1;
      *(longlong *)(*plVar1 + 8) = plVar1[1];
      plVar1[1] = (longlong)plVar1;
      *plVar1 = (longlong)plVar1;
      uVar3 = uVar3 + 0x18;
      uVar5 = (ulonglong)uVar4;
    } while ((int)uVar4 < (int)param_2[4]);
  }
  if (param_2 == *(longlong **)(param_1 + 8)) {
    plVar1 = (longlong *)*param_2;
    if ((longlong *)*param_2 == *(longlong **)(param_1 + 8)) {
      plVar1 = (longlong *)uVar2;
    }
    *(longlong **)(param_1 + 8) = plVar1;
  }
  *(longlong *)param_2[1] = *param_2;
  *(longlong *)(*param_2 + 8) = param_2[1];
  param_2[1] = (longlong)param_2;
  *param_2 = (longlong)param_2;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - (int)param_2[4];
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2[3],
                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_expandingpool.cpp",0x70,1);
  return 0;
}




/* FUN_180866000 @ 0x180866000 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_180866000(longlong param_1,char param_2)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  uint uVar5;
  undefined1 auStack_88 [32];
  undefined4 *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  char local_48 [4];
  uint local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong local_28;
  ulonglong uVar6;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  uVar6 = 0;
  local_48[0] = '\0';
  local_40 = 0;
  if (((&DAT_180d1c108)[*(uint *)(param_1 + 0x110b0)] == '\0') &&
     (((FUN_180842e40(&local_40), param_2 == '\0' ||
       (999 < (uint)(local_40 - *(int *)(param_1 + 0x110b8)))) ||
      (*(char *)(*(longlong *)(param_1 + 0x670) + 0x311) != '\0')))) {
    *(int *)(param_1 + 0x110b8) = local_40;
    uVar3 = FUN_180842240(local_48);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if (local_48[0] != '\0') {
      _DAT_180d1c108 = 0x1010101;
      _DAT_180d1c110 = 0x1010101;
      _DAT_180d1c10c = 0x1010101;
      _DAT_180d1c114 = 0x1010101;
    }
  }
  uVar4 = (ulonglong)*(uint *)(param_1 + 0x110b0);
  if ((&DAT_180d1c110)[uVar4] != '\0') {
    if (7 < uVar4) goto LAB_180866455;
    (&DAT_180d1c110)[uVar4] = 0;
    *(undefined1 *)(*(longlong *)(param_1 + 0x670) + 0x310) = 0;
    lVar1 = *(longlong *)(param_1 + 0x670);
    if (*(code **)(lVar1 + 0x3b0) != (code *)0x0) {
      uVar4 = lVar1 + 8;
      if (lVar1 == 0) {
        uVar4 = uVar6;
      }
      (**(code **)(lVar1 + 0x3b0))(uVar4);
    }
  }
  if (param_2 == '\0') {
    return 0;
  }
  if ((&DAT_180d1c108)[*(uint *)(param_1 + 0x110b0)] == '\0') goto LAB_180866339;
  if ((*(code **)(param_1 + 0x11230) == (code *)0x0) || ((*(byte *)(param_1 + 0x11238) & 1) == 0)) {
    if (*(int *)(param_1 + 0x678) == 2) {
      iVar2 = FUN_180866840(param_1,*(undefined4 *)(param_1 + 0x110bc),
                            *(undefined4 *)(param_1 + 0x110c0));
      if (iVar2 != 0) goto LAB_180866193;
    }
    else {
      uVar3 = FUN_18081ff00(param_1,&local_44);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if (local_44 == 0) {
LAB_180866193:
        uVar3 = FUN_180866840(param_1,2,0);
        iVar2 = (int)uVar3;
      }
      else {
        uVar4 = uVar6;
        uVar5 = 0;
        if (0 < (int)local_44) {
          do {
            local_50 = 0;
            local_68 = &local_38;
            local_58 = 0;
            local_60 = 0;
            uVar5 = (uint)uVar4;
            uVar3 = FUN_18081fc60(param_1,uVar4,0,0);
            if ((int)uVar3 != 0) {
              return uVar3;
            }
            if ((CONCAT44(uStack_34,local_38) == *(longlong *)(param_1 + 0x110c4)) &&
               (CONCAT44(uStack_2c,uStack_30) == *(longlong *)(param_1 + 0x110cc))) break;
            uVar5 = uVar5 + 1;
            uVar4 = (ulonglong)uVar5;
          } while ((int)uVar5 < (int)local_44);
        }
        local_3c = 0;
        if (uVar5 == local_44) {
          uVar5 = 0;
        }
        iVar2 = FUN_18081ff00(param_1,&local_3c);
        if (((iVar2 == 0) && (-2 < (int)uVar5)) && ((int)uVar5 < local_3c)) {
          local_50 = 0;
          local_68 = &local_38;
          local_58 = 0;
          local_60 = 0;
          uVar4 = uVar6;
          if (uVar5 != 0xffffffff) {
            uVar4 = (ulonglong)uVar5;
          }
          iVar2 = FUN_18081fc60(param_1,uVar4,0,0);
          if (iVar2 == 0) {
            if ((CONCAT44(uStack_34,local_38) == *(longlong *)(param_1 + 0x684)) &&
               (CONCAT44(uStack_2c,uStack_30) == *(longlong *)(param_1 + 0x68c))) {
              *(int *)(param_1 + 0x680) = (int)uVar4;
              goto LAB_180866321;
            }
            if (*(char *)(param_1 + 8) == '\0') {
LAB_1808662f6:
              *(int *)(param_1 + 0x680) = (int)uVar4;
              *(undefined4 *)(param_1 + 0x684) = local_38;
              *(undefined4 *)(param_1 + 0x688) = uStack_34;
              *(undefined4 *)(param_1 + 0x68c) = uStack_30;
              *(undefined4 *)(param_1 + 0x690) = uStack_2c;
              goto LAB_180866321;
            }
            iVar2 = FUN_1808670e0(param_1);
            if (iVar2 == 0) {
              if (*(longlong *)(param_1 + 0x107b8) != 0) {
                *(undefined4 *)(*(longlong *)(param_1 + 0x107b8) + 0x30) = 1;
              }
              iVar2 = FUN_180866a20(param_1,uVar4);
              if ((iVar2 == 0) || (iVar2 = FUN_180866840(param_1,2,0), iVar2 == 0))
              goto LAB_1808662f6;
            }
          }
        }
        uVar3 = FUN_180866840(param_1,2,0);
        iVar2 = (int)uVar3;
      }
      if (iVar2 != 0) {
        return uVar3;
      }
    }
  }
  else {
    local_68 = *(undefined4 **)(param_1 + 0x11068);
    (**(code **)(param_1 + 0x11230))(param_1,1,0,0);
  }
LAB_180866321:
  if (7 < (ulonglong)*(uint *)(param_1 + 0x110b0)) {
LAB_180866455:
                    /* WARNING: Subroutine does not return */
    __report_rangecheckfailure();
  }
  (&DAT_180d1c108)[*(uint *)(param_1 + 0x110b0)] = 0;
LAB_180866339:
  if (*(char *)(*(longlong *)(param_1 + 0x670) + 0x311) != '\0') {
    uVar3 = FUN_1808670e0(param_1);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    lVar1 = *(longlong *)(param_1 + 0x670);
    local_44 = 0;
    if (*(code **)(lVar1 + 0x338) != (code *)0x0) {
      uVar4 = lVar1 + 8;
      if (lVar1 == 0) {
        uVar4 = uVar6;
      }
      uVar3 = (**(code **)(lVar1 + 0x338))(uVar4,&local_44);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    if ((*(int *)(param_1 + 0x680) != 0) &&
       (*(undefined4 *)(param_1 + 0x680) = 0, 0 < (int)local_44)) {
      do {
        local_50 = 0;
        local_68 = &local_38;
        local_58 = 0;
        local_60 = 0;
        uVar3 = FUN_18081fc60(param_1,uVar6,0,0);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        if ((CONCAT44(uStack_34,local_38) == *(longlong *)(param_1 + 0x684)) &&
           (CONCAT44(uStack_2c,uStack_30) == *(longlong *)(param_1 + 0x68c))) {
          *(int *)(param_1 + 0x680) = (int)uVar6;
          break;
        }
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
      } while ((int)uVar5 < (int)local_44);
    }
    iVar2 = FUN_180866a20(param_1,*(undefined4 *)(param_1 + 0x680));
    if (iVar2 != 0) {
      uVar3 = FUN_180866840(param_1,2,0);
      return uVar3;
    }
  }
  return 0;
}




/* fmod_systemi_set_driver_180866460 @ 0x180866460 */

undefined8 fmod_systemi_set_driver_180866460(longlong param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 *local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_58 = *(undefined4 *)(param_1 + 0x6d8);
  local_4c = 1;
  local_54 = *(undefined4 *)(*(longlong *)(param_1 + 0x670) + 0x58);
  local_50 = 5;
  puVar2 = (undefined8 *)FUN_1808c0a90();
  local_48 = *puVar2;
  uStack_40 = puVar2[1];
  local_38 = puVar2[2];
  uStack_30 = puVar2[3];
  uStack_20 = puVar2[5];
  local_18 = puVar2[6];
  uStack_10 = puVar2[7];
  local_28 = &local_58;
  lVar3 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x2e0,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_driver.cpp",
                        0x1c0,0);
  if (lVar3 == 0) {
    *(undefined8 *)(param_1 + 0x10970) = 0;
  }
  else {
    lVar3 = FUN_1808c0510(lVar3);
    *(longlong *)(param_1 + 0x10970) = lVar3;
    if (lVar3 != 0) {
      *(longlong *)(lVar3 + 0xa8) = param_1;
      *(longlong *)(*(longlong *)(param_1 + 0x10970) + 0xd8) = param_1 + 0x11240;
      *(undefined4 *)(*(longlong *)(param_1 + 0x10970) + 0xe0) = *(undefined4 *)(param_1 + 0x110b0);
      uVar4 = FUN_1808338b0(*(undefined8 *)(param_1 + 0x10970),&local_48);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      *(undefined4 *)(*(longlong *)(param_1 + 0x10970) + 0x2c0) = 0xffffffff;
      *(code **)(*(longlong *)(param_1 + 0x10970) + 0x2a0) = FUN_1808629e0;
      *(undefined8 *)(*(longlong *)(param_1 + 0x10970) + 0x1f0) = *(undefined8 *)(param_1 + 0x670);
      *(float *)(*(longlong *)(param_1 + 0x10970) + 0x238) =
           (float)*(int *)(*(longlong *)(param_1 + 0x670) + 100);
      uVar4 = (**(code **)(**(longlong **)(param_1 + 0x10970) + 0x38))();
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = (**(code **)(**(longlong **)(param_1 + 0x10970) + 0x28))
                        (*(longlong **)(param_1 + 0x10970),0,0,0);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = FUN_18083bc40(*(undefined8 *)(param_1 + 0x10970),1);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      LOCK();
      puVar1 = (uint *)(*(longlong *)(param_1 + 0x10970) + 100);
      *puVar1 = *puVar1 | 0x200;
      UNLOCK();
      return 0;
    }
  }
  return 0x26;
}




/* FUN_180866640 @ 0x180866640 */

undefined8 FUN_180866640(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 local_res10 [2];
  undefined4 local_res20 [2];
  
  if ((0 < param_2) && (-1 < param_3)) {
    local_res20[0] = 0;
    local_res10[0] = 0;
    FUN_18081fb50(param_1,local_res10,local_res20);
    iVar1 = *(int *)(param_1 + 0x6d4);
    lVar2 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x30,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_driver.cpp",
                          0x1e8,0);
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x10978) = 0;
      uVar3 = 0x26;
    }
    else {
      *(longlong *)(param_1 + 0x10978) = lVar2;
      uVar3 = fmod_output_get_count(lVar2,local_res10[0],param_2,iVar1 * 4,param_3);
    }
    return uVar3;
  }
  return 0x1c;
}




/* FUN_180866710 @ 0x180866710 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180866710(longlong param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  undefined1 auStack_78 [32];
  longlong *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  int local_38 [2];
  longlong local_30;
  longlong lStack_28;
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  local_38[0] = 0;
  uVar2 = FUN_18081ff00(param_1,local_38);
  if ((int)uVar2 == 0) {
    if ((param_2 < -1) || (local_38[0] <= param_2)) {
      uVar2 = 0x1f;
    }
    else {
      local_40 = 0;
      local_58 = &local_30;
      local_48 = 0;
      iVar3 = 0;
      if (param_2 != -1) {
        iVar3 = param_2;
      }
      local_50 = 0;
      uVar2 = FUN_18081fc60(param_1,iVar3,0,0);
      if ((int)uVar2 == 0) {
        if ((local_30 == *(longlong *)(param_1 + 0x684)) &&
           (lStack_28 == *(longlong *)(param_1 + 0x68c))) {
          *(int *)(param_1 + 0x680) = iVar3;
        }
        else {
          if (*(char *)(param_1 + 8) != '\0') {
            uVar2 = FUN_1808670e0(param_1);
            if ((int)uVar2 != 0) {
              return uVar2;
            }
            if (*(longlong *)(param_1 + 0x107b8) != 0) {
              *(undefined4 *)(*(longlong *)(param_1 + 0x107b8) + 0x30) = 1;
            }
            iVar1 = FUN_180866a20(param_1,iVar3);
            if ((iVar1 != 0) && (uVar2 = FUN_180866840(param_1,2,0), (int)uVar2 != 0)) {
              return uVar2;
            }
          }
          *(int *)(param_1 + 0x680) = iVar3;
          *(longlong *)(param_1 + 0x684) = local_30;
          *(longlong *)(param_1 + 0x68c) = lStack_28;
        }
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}




/* FUN_180866840 @ 0x180866840 */

undefined8 FUN_180866840(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int local_res8 [2];
  int local_res10 [2];
  undefined4 local_res20 [2];
  longlong local_28 [2];
  
  iVar2 = 0;
  local_28[0] = 0;
  local_res10[0] = param_2;
  if (*(longlong *)(param_1 + 0x670) != 0) {
    if (param_2 == *(int *)(param_1 + 0x678)) {
      return 0;
    }
    if (param_3 == *(int *)(param_1 + 0x67c)) {
      return 0;
    }
    if (*(char *)(param_1 + 8) != '\0') {
      FUN_1808670e0();
    }
    (**(code **)**(undefined8 **)(param_1 + 0x670))();
    *(undefined8 *)(param_1 + 0x670) = 0;
    *(undefined8 *)(param_1 + 0x678) = 0;
  }
  if ((*(char *)(param_1 + 9) == '\0') && (uVar3 = fmod_systemi_update(param_1), (int)uVar3 != 0)) {
    return uVar3;
  }
  if (param_3 < 1) {
    uVar3 = FUN_18084c5f0(*(undefined8 *)(param_1 + 0x10e08),local_res8);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if (local_res10[0] == 0) {
      FUN_180887100(local_res10);
    }
    iVar1 = 0;
    if (0 < local_res8[0]) {
      do {
        iVar2 = iVar1;
        uVar3 = FUN_18084c660(*(undefined8 *)(param_1 + 0x10e08),iVar2,local_res20);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        uVar3 = FUN_18084c620(*(undefined8 *)(param_1 + 0x10e08),local_res20[0],local_28);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
      } while ((*(int *)(local_28[0] + 0xb0) != local_res10[0]) &&
              (iVar2 = iVar2 + 1, iVar1 = iVar2, iVar2 < local_res8[0]));
    }
    if (iVar2 == local_res8[0]) {
      return 0x36;
    }
  }
  else {
    uVar3 = FUN_18084c620(*(undefined8 *)(param_1 + 0x10e08),param_3,local_28);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  uVar3 = fmod_pluginfactory_register(*(undefined8 *)(param_1 + 0x10e08),local_28[0] + 0x18,param_1 + 0x670);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  *(undefined4 *)(param_1 + 0x678) = *(undefined4 *)(*(longlong *)(param_1 + 0x670) + 0x3b8);
  *(undefined4 *)(param_1 + 0x67c) = *(undefined4 *)(*(longlong *)(param_1 + 0x670) + 0x3c8);
  if (*(longlong *)(param_1 + 0x107b8) != 0) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x107b8) + 0x30) = 1;
  }
  if ((*(char *)(param_1 + 8) != '\0') && (iVar2 = FUN_180866a20(param_1,0), iVar2 != 0)) {
    uVar3 = FUN_180866840(param_1,2,0);
    return uVar3;
  }
  return 0;
}




/* FUN_180866a20 @ 0x180866a20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_180866a20(longlong param_1,int param_2)

{
  undefined8 *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 uVar10;
  int local_res8 [2];
  undefined4 local_res18 [2];
  int local_res20 [2];
  int *piVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined4 uVar17;
  undefined8 uVar16;
  undefined4 uVar19;
  undefined8 uVar18;
  undefined4 local_88;
  undefined4 local_84;
  int local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 local_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar8 = *(longlong *)(param_1 + 0x670);
  uVar10 = 0;
  local_res8[0] = 0;
  if (*(code **)(lVar8 + 0x338) != (code *)0x0) {
    lVar9 = lVar8 + 8;
    if (lVar8 == 0) {
      lVar9 = 0;
    }
    uVar6 = (**(code **)(lVar8 + 0x338))(lVar9,local_res8);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  }
  uVar16 = _UNK_180b28ba8;
  uVar6 = _DAT_180b28ba0;
  if ((param_2 < -1) || (local_res8[0] <= param_2)) {
    return 0x1f;
  }
  piVar11 = (int *)(param_1 + 0x684);
  *(int *)(param_1 + 0x680) = param_2;
  uVar19 = 0;
  *(undefined8 *)piVar11 = uVar6;
  *(undefined8 *)(param_1 + 0x68c) = uVar16;
  uVar17 = 0;
  uVar14 = 0;
  uVar6 = FUN_18081fc60(param_1,*(undefined4 *)(param_1 + 0x680),0,0,piVar11,0,0,0);
  if ((int)uVar6 == 0) {
    lVar8 = *(longlong *)(param_1 + 0x670);
    local_7c = *(uint *)(param_1 + 0x6dc) / *(uint *)(param_1 + 0x6d8);
    local_80 = 0;
    if (*(code **)(lVar8 + 0x348) != (code *)0x0) {
      local_res18[0] = *(undefined4 *)(param_1 + 0x6d0);
      local_res20[0] = *(int *)(param_1 + 0x11334);
      local_88 = 2;
      if (local_res20[0] == 1) {
        uVar10 = *(undefined4 *)(param_1 + 0x6d4);
      }
      else if ((local_res20[0] < 0x3e9) && (uVar10 = 2, local_res20[0] != 1000)) {
        switch(local_res20[0]) {
        case 2:
          uVar10 = 1;
          break;
        case 4:
          uVar10 = 4;
          break;
        case 5:
          uVar10 = 5;
          break;
        case 6:
          uVar10 = 6;
          break;
        case 7:
          uVar10 = 8;
          break;
        case 8:
          uVar10 = 0xc;
        }
      }
      lVar9 = lVar8 + 8;
      if (lVar8 == 0) {
        lVar9 = 0;
      }
      puVar15 = &local_88;
      uVar16 = CONCAT44(uVar19,*(uint *)(param_1 + 0x6d8));
      puVar13 = &local_84;
      piVar11 = local_res20;
      local_84 = uVar10;
      uVar6 = (**(code **)(lVar8 + 0x348))
                        (lVar9,param_2,*(undefined4 *)(param_1 + 0x78),local_res18,piVar11,puVar13,
                         puVar15,uVar16,&local_7c,&local_80,0);
      uVar14 = (undefined4)((ulonglong)puVar13 >> 0x20);
      uVar17 = (undefined4)((ulonglong)puVar15 >> 0x20);
      uVar19 = (undefined4)((ulonglong)uVar16 >> 0x20);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      *(undefined4 *)(*(longlong *)(param_1 + 0x670) + 100) = local_res18[0];
      *(int *)(*(longlong *)(param_1 + 0x670) + 0x54) = local_res20[0];
      *(undefined4 *)(*(longlong *)(param_1 + 0x670) + 0x50) = local_88;
      *(undefined4 *)(*(longlong *)(param_1 + 0x670) + 0x58) = local_84;
      *(undefined1 *)(*(longlong *)(param_1 + 0x670) + 0x311) = 0;
      *(undefined1 *)(*(longlong *)(param_1 + 0x670) + 0x312) = 1;
    }
    uVar6 = fmod_systemi_speaker_init(param_1,*(undefined4 *)(param_1 + 0x11334),
                          *(undefined4 *)(param_1 + 0x6d4));
    if ((int)uVar6 == 0) {
      puVar7 = *(undefined8 **)(param_1 + 0x10968);
      if (puVar7 != (undefined8 *)0x0) {
        uVar18 = CONCAT44(uVar19,*(undefined4 *)(*(longlong *)(param_1 + 0x670) + 0x58));
        uVar16 = CONCAT44(uVar17,*(undefined4 *)(*(longlong *)(param_1 + 0x670) + 0x54));
        uVar6 = CONCAT44(uVar14,*(undefined4 *)(param_1 + 0x6d4));
        piVar11 = (int *)CONCAT44((int)((ulonglong)piVar11 >> 0x20),
                                  *(undefined4 *)(param_1 + 0x11334));
        iVar5 = (**(code **)*puVar7)
                          (puVar7,param_1,*(undefined4 *)(param_1 + 0x6d8),
                           *(undefined4 *)(param_1 + 0x6d0),piVar11,uVar6,uVar16,uVar18,0);
        uVar10 = (undefined4)((ulonglong)uVar6 >> 0x20);
        uVar14 = (undefined4)((ulonglong)uVar16 >> 0x20);
        uVar17 = (undefined4)((ulonglong)uVar18 >> 0x20);
        if (iVar5 != 0) {
          uVar6 = (**(code **)(**(longlong **)(param_1 + 0x10968) + 8))();
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          uVar12 = (ulonglong)piVar11 & 0xffffffff00000000;
          puVar7 = (undefined8 *)
                   FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),200,
                                 "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_driver.cpp"
                                 ,0x17b,uVar12);
          if (puVar7 == (undefined8 *)0x0) {
            *(undefined8 *)(param_1 + 0x10968) = 0;
            return 0x26;
          }
          puVar7[6] = 0;
          puVar1 = puVar7 + 4;
          puVar7[5] = puVar1;
          *puVar1 = puVar1;
          puVar7[9] = 0;
          puVar1 = puVar7 + 7;
          puVar7[8] = puVar1;
          *puVar1 = puVar1;
          *puVar7 = &PTR_FUN_180a3b2b8;
          puVar7[0xb] = 0;
          *(undefined4 *)(puVar7 + 10) = 0;
          puVar7[0xd] = 0;
          *(undefined4 *)(puVar7 + 0xc) = 0;
          puVar7[0x17] = 0;
          *(undefined4 *)(puVar7 + 0x16) = 0;
          puVar7[3] = 0;
          puVar7[0xe] = 0;
          puVar7[0xf] = 0;
          *(undefined8 **)(param_1 + 0x10968) = puVar7;
          piVar11 = (int *)CONCAT44((int)(uVar12 >> 0x20),*(undefined4 *)(param_1 + 0x11334));
          uVar6 = (**(code **)*puVar7)
                            (puVar7,param_1,*(undefined4 *)(param_1 + 0x6d8),
                             *(undefined4 *)(param_1 + 0x6d0),piVar11,
                             CONCAT44(uVar10,*(undefined4 *)(param_1 + 0x6d4)),
                             CONCAT44(uVar14,*(undefined4 *)(*(longlong *)(param_1 + 0x670) + 0x54))
                             ,CONCAT44(uVar17,*(undefined4 *)(*(longlong *)(param_1 + 0x670) + 0x58)
                                      ),0);
          if ((int)uVar6 != 0) {
            return uVar6;
          }
        }
      }
      if (*(int *)(*(longlong *)(param_1 + 0x670) + 100) != *(int *)(param_1 + 0x6d0)) {
        local_78 = *(undefined4 *)(param_1 + 0x6d8);
        local_6c = 1;
        local_74 = *(undefined4 *)(*(longlong *)(param_1 + 0x670) + 0x58);
        local_70 = 5;
        puVar7 = (undefined8 *)FUN_1808c0a90();
        piVar11 = (int *)((ulonglong)piVar11 & 0xffffffff00000000);
        local_68 = *puVar7;
        uStack_60 = puVar7[1];
        local_58 = puVar7[2];
        uStack_50 = puVar7[3];
        uStack_40 = puVar7[5];
        local_38 = puVar7[6];
        uStack_30 = puVar7[7];
        local_48 = &local_78;
        lVar8 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x2e0,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_driver.cpp"
                              ,0x1c0,piVar11);
        if (lVar8 == 0) {
          *(undefined8 *)(param_1 + 0x10970) = 0;
          return 0x26;
        }
        lVar8 = FUN_1808c0510(lVar8);
        *(longlong *)(param_1 + 0x10970) = lVar8;
        if (lVar8 == 0) {
          return 0x26;
        }
        *(longlong *)(lVar8 + 0xa8) = param_1;
        *(longlong *)(*(longlong *)(param_1 + 0x10970) + 0xd8) = param_1 + 0x11240;
        *(undefined4 *)(*(longlong *)(param_1 + 0x10970) + 0xe0) =
             *(undefined4 *)(param_1 + 0x110b0);
        uVar6 = FUN_1808338b0(*(undefined8 *)(param_1 + 0x10970),&local_68);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        *(undefined4 *)(*(longlong *)(param_1 + 0x10970) + 0x2c0) = 0xffffffff;
        *(code **)(*(longlong *)(param_1 + 0x10970) + 0x2a0) = FUN_1808629e0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x10970) + 0x1f0) = *(undefined8 *)(param_1 + 0x670)
        ;
        *(float *)(*(longlong *)(param_1 + 0x10970) + 0x238) =
             (float)*(int *)(*(longlong *)(param_1 + 0x670) + 100);
        uVar6 = (**(code **)(**(longlong **)(param_1 + 0x10970) + 0x38))();
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        uVar6 = (**(code **)(**(longlong **)(param_1 + 0x10970) + 0x28))
                          (*(longlong **)(param_1 + 0x10970),0,0,0);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        uVar6 = FUN_18083bc40(*(undefined8 *)(param_1 + 0x10970),1);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        LOCK();
        puVar2 = (uint *)(*(longlong *)(param_1 + 0x10970) + 100);
        *puVar2 = *puVar2 | 0x200;
        UNLOCK();
      }
      uVar4 = local_7c;
      iVar5 = local_80;
      if (*(int *)(*(longlong *)(param_1 + 0x670) + 0x334) == 1) {
        if (((int)local_7c < 1) || (local_80 < 0)) {
          return 0x1c;
        }
        local_res20[0] = 0;
        local_res18[0] = 0;
        FUN_18081fb50(param_1,local_res18,local_res20);
        iVar3 = *(int *)(param_1 + 0x6d4);
        lVar8 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x30,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_driver.cpp"
                              ,0x1e8,(ulonglong)piVar11 & 0xffffffff00000000);
        if (lVar8 == 0) {
          *(undefined8 *)(param_1 + 0x10978) = 0;
          return 0x26;
        }
        *(longlong *)(param_1 + 0x10978) = lVar8;
        uVar6 = fmod_output_get_count(lVar8,local_res18[0],uVar4,iVar3 * 4,iVar5);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
      }
      uVar6 = fmod_output_create_threads(*(undefined8 *)(param_1 + 0x670));
      if ((int)uVar6 == 0) {
        if ((*(code **)(param_1 + 0x11230) != (code *)0x0) &&
           ((*(uint *)(param_1 + 0x11238) & 0x4000) != 0)) {
          (**(code **)(param_1 + 0x11230))
                    (param_1,0x4000,(longlong)*(int *)(*(longlong *)(param_1 + 0x670) + 0x3b8),
                     (longlong)*(int *)(param_1 + 0x680),*(undefined8 *)(param_1 + 0x11068));
        }
        uVar6 = 0;
      }
    }
  }
  return uVar6;
}




/* FUN_1808670e0 @ 0x1808670e0 */

ulonglong FUN_1808670e0(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar1 = FUN_180867a90(param_1,0);
  if ((int)uVar1 == 0) {
    uVar1 = FUN_18081c220(param_1,1);
    uVar5 = uVar1 & 0xffffffff;
    if ((int)uVar1 == 0) {
      iVar3 = 0;
      uVar4 = 0;
      if (0 < *(int *)(param_1 + 0x694)) {
        lVar2 = 0;
        do {
          if (*(longlong *)(*(longlong *)(param_1 + 0x6a0) + 0x30 + lVar2) != 0) {
            uVar1 = fmod_systemi_get_speaker_mode(param_1,iVar3);
            uVar5 = uVar1 & 0xffffffff;
            if ((int)uVar1 != 0) {
              return uVar1;
            }
          }
          uVar4 = (uint)uVar5;
          iVar3 = iVar3 + 1;
          lVar2 = lVar2 + 0x38;
        } while (iVar3 < *(int *)(param_1 + 0x694));
      }
      *(undefined4 *)(param_1 + 0x6ac) = 0;
      fmod_output_open(*(undefined8 *)(param_1 + 0x670));
      FUN_180861d70(*(undefined8 *)(param_1 + 0x670));
      if (*(longlong **)(param_1 + 0x10970) != (longlong *)0x0) {
        uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10970) + 0x10))();
        if ((int)uVar1 != 0) {
          return uVar1;
        }
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(param_1 + 0x10970),
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_driver.cpp",0x126
                      ,1);
        *(undefined8 *)(param_1 + 0x10970) = 0;
        uVar4 = 0;
      }
      if (*(longlong *)(param_1 + 0x10978) != 0) {
        fmod_output_reset();
        if (uVar4 != 0) {
          return (ulonglong)uVar4;
        }
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(param_1 + 0x10978),
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_driver.cpp",0x12f
                      ,1);
        *(undefined8 *)(param_1 + 0x10978) = 0;
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}




/* FUN_180867240 @ 0x180867240 */

undefined8 FUN_180867240(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_2 + 0x428);
  *(undefined8 *)(param_2 + 0x430) = *(undefined8 *)(param_1 + 0x10950);
  *plVar1 = param_1 + 0x10948;
  *(longlong **)(param_1 + 0x10950) = plVar1;
  **(undefined8 **)(param_2 + 0x430) = plVar1;
  return 0;
}




/* FUN_180867270 @ 0x180867270 */

undefined8 FUN_180867270(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_2 + 0x428);
  **(longlong **)(param_2 + 0x430) = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_2 + 0x430);
  *(longlong **)(param_2 + 0x430) = plVar1;
  *plVar1 = (longlong)plVar1;
  return 0;
}




/* FUN_1808672b0 @ 0x1808672b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1808672b0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  undefined1 auStack_148 [32];
  float *local_128;
  char local_118 [4];
  float local_114;
  float local_110;
  float local_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined1 local_d8 [16];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98 [48];
  ulonglong local_68;
  
  fVar5 = DAT_180b26e1c;
  fVar4 = DAT_180b268a0;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  puVar1 = (undefined8 *)(param_1 + 0x12150);
  puVar2 = (undefined8 *)*puVar1;
  fVar7 = 0.0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  do {
    if (puVar2 == puVar1) {
      if (((undefined8 *)*puVar1 != puVar1) || (*(undefined8 **)(param_1 + 0x12158) != puVar1)) {
        if (fVar7 < fVar5) {
          local_108 = 0;
          uStack_100 = 0;
          local_f8 = 0;
          uStack_f0 = 0;
          local_e8 = 0;
          uStack_e0 = 0;
          FUN_180820190(param_1,*(undefined4 *)(param_1 + 0x1104c),&local_108);
          FUN_180841720(&local_c8,&local_108,fVar5 - fVar7);
          fVar7 = fVar5;
        }
        FUN_180841170(local_98,&local_c8,fVar5 / fVar7);
        FUN_18081ca20(param_1,*(undefined4 *)(param_1 + 0x1104c),local_98,1);
      }
      return 0;
    }
    uVar3 = puVar2[2];
    FUN_1808412f0(uVar3,local_118);
    if (local_118[0] != '\0') {
      FUN_1808410a0(uVar3,param_1 + 0x10a70,&local_110,&local_114);
      if (0.0 < local_110) {
        FUN_1808412c0(uVar3,local_d8,0,0);
        local_128 = &local_10c;
        uVar6 = FUN_180861390(param_1 + 0x11e30,param_1 + 0x10a70,local_d8,0);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        local_110 = local_110 * (fVar5 - local_10c);
        local_114 = local_114 * (fVar5 - local_10c);
      }
      if (fVar4 <= local_114) {
        local_108 = 0;
        uStack_100 = 0;
        local_f8 = 0;
        uStack_f0 = 0;
        local_e8 = 0;
        uStack_e0 = 0;
        FUN_180841310(uVar3,&local_108);
        FUN_180841720(&local_c8,&local_108,local_114);
        fVar7 = fVar7 + local_114;
      }
    }
    puVar2 = (undefined8 *)*puVar2;
  } while( true );
}




/* FUN_1808674f0 @ 0x1808674f0 */

undefined8 FUN_1808674f0(longlong param_1,undefined4 param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong *plVar14;
  longlong *plVar15;
  char local_res8 [8];
  int local_res20 [2];
  longlong local_c8;
  longlong local_c0;
  uint local_b8 [2];
  longlong local_b0;
  longlong local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  undefined1 local_78 [28];
  undefined1 local_5c;
  undefined1 local_58 [28];
  undefined1 local_3c;
  
  plVar11 = (longlong *)(*(longlong *)(param_1 + 0x368) + -0x178);
  if (*(longlong *)(param_1 + 0x368) == 0) {
    plVar11 = (longlong *)0x0;
  }
  while (plVar14 = plVar11, plVar14 != (longlong *)(param_1 + 0x1f0)) {
    local_res8[0] = '\0';
    plVar11 = (longlong *)(plVar14[0x2f] + -0x178);
    if (plVar14[0x2f] == 0) {
      plVar11 = (longlong *)0x0;
    }
    (**(code **)(*plVar14 + 0xa8))(plVar14,local_res8);
    if (local_res8[0] != '\0') {
      FUN_180831c80(plVar14,param_2,0);
    }
    (**(code **)(*plVar14 + 0xa8))(plVar14,local_res8);
    if (local_res8[0] == '\0') {
      FUN_1808318a0(plVar14,0x5b);
    }
  }
  if (*(longlong *)(param_1 + 0x6b0) != 0) {
    local_res20[0] = 0;
    FUN_1808618e0(*(undefined8 *)(*(longlong *)(param_1 + 0x6b0) + 0x40),local_res20);
    if (local_res20[0] != 0) {
      plVar11 = (longlong *)(param_1 + 0x650);
      plVar14 = (longlong *)*plVar11;
      plVar15 = plVar11;
LAB_1808675e0:
      do {
        iVar8 = 0;
        local_c8 = 0;
        local_c0 = 0;
        local_res8[0] = '\0';
        bVar6 = false;
LAB_1808675f3:
        plVar12 = (longlong *)plVar14[2];
        if (plVar12 != (longlong *)0x0) {
          iVar8 = (**(code **)(*plVar12 + 0x1f0))(plVar12,local_res8);
          if ((local_res8[0] == '\0') || ((*(uint *)(plVar12 + 9) & 0x20000) != 0))
          goto LAB_18086768e;
          puVar2 = *(undefined8 **)(plVar12[0x3b] + 0x28);
          if ((puVar2 != (undefined8 *)0x0) && (cVar7 = (**(code **)*puVar2)(), cVar7 != '\0')) {
            if (((*(uint *)(puVar2 + 0xb) >> 0xb & 1) == 0) ||
               ((*(uint *)(puVar2 + 0xb) & 0x40) != 0)) {
              bVar4 = false;
            }
            else {
              bVar4 = true;
            }
            if ((*(int *)(puVar2 + 0x22) == 7) || (*(int *)(puVar2 + 0x22) == 5)) {
              bVar5 = true;
            }
            else {
              bVar5 = false;
            }
            if ((bVar4) || (bVar5)) {
              plVar14 = (longlong *)*plVar14;
              goto LAB_1808676ab;
            }
          }
        }
        if (plVar14 == plVar11) {
          return 0;
        }
        if (plVar14 == plVar15) {
          return 0;
        }
        if (iVar8 != 0) {
          return 0;
        }
        uVar9 = FUN_18082fc20(plVar12,&local_c8);
        if ((int)uVar9 != 0) {
          return uVar9;
        }
        lVar13 = *(longlong *)(local_c8 + 0x28);
        if ((lVar13 == 0) && (*(longlong *)(local_c8 + 0x30) == 0)) {
          return 0x1c;
        }
        if ((*(uint *)(local_c8 + 0x38) >> 9 & 1) == 0) {
          if ((((*(uint *)(local_c8 + 0x38) & 0x10080) == 0) || (lVar13 == 0)) ||
             (*(int *)(lVar13 + 0x110) != 7)) goto LAB_180867768;
        }
        else {
          iVar8 = FUN_18081bd50(param_1,*(undefined4 *)(*(longlong *)(lVar13 + 0x60) + 0xa4),
                                &local_a0);
          if ((iVar8 == 0) &&
             (iVar8 = FUN_18084acd0(local_a0,*(undefined4 *)(*(longlong *)(local_c8 + 0x28) + 0x68))
             , iVar8 == 0)) {
LAB_180867768:
            if ((*(longlong *)(local_c8 + 0x28) == 0) && (*(longlong *)(local_c8 + 0x30) == 0)) {
              return 0x1c;
            }
            FUN_1808621e0(*(undefined8 *)(param_1 + 0x6b8),&local_c0,1);
          }
        }
        if (local_c0 == 0) {
          if (plVar15 == plVar11) {
            plVar15 = (longlong *)plVar15[1];
          }
          plVar10 = (longlong *)0x0;
joined_r0x0001808677a7:
          if ((plVar15 == plVar14) || (plVar15 == plVar11)) goto LAB_180867888;
          plVar3 = (longlong *)plVar15[2];
          (**(code **)(*plVar3 + 0x1f0))(plVar3,local_res8);
          if (local_res8[0] != '\0') {
            *(uint *)(plVar3 + 9) = *(uint *)(plVar3 + 9) & 0xfffeffff;
LAB_180867874:
            plVar15 = (longlong *)plVar15[1];
            goto joined_r0x0001808677a7;
          }
          if (((*(uint *)(local_c8 + 0x38) & 0x200) != 0) &&
             ((iVar8 = FUN_18081bd50(param_1,*(undefined4 *)
                                              (*(longlong *)(*(longlong *)(local_c8 + 0x28) + 0x60)
                                              + 0xa4),&local_98), iVar8 != 0 ||
              (iVar8 = FUN_18084acd0(local_98,*(undefined4 *)(*(longlong *)(local_c8 + 0x28) + 0x68)
                                    ), iVar8 != 0)))) {
            (**(code **)(*plVar3 + 0x98))(plVar3,local_b8);
            if ((local_b8[0] & 0x200) != 0) {
              local_b0 = 0;
              FUN_18082fc20(plVar3,&local_b0);
              if ((*(longlong *)(local_b0 + 0x28) != 0) &&
                 (*(int *)(*(longlong *)(local_b0 + 0x28) + 0x28) ==
                  *(int *)(*(longlong *)(local_c8 + 0x28) + 0x28))) goto LAB_180867924;
            }
            goto LAB_180867874;
          }
LAB_180867924:
          FUN_18082fc20(plVar3,&local_c0);
          bVar6 = true;
          plVar10 = plVar3;
LAB_180867888:
          if (local_c0 == 0) {
            *(uint *)(plVar12 + 9) = *(uint *)(plVar12 + 9) & 0xfffeffff;
          }
          else {
            if (!bVar6) goto LAB_1808679af;
            FUN_18082f750(plVar10,local_78);
            FUN_18082f860(plVar10,&local_90);
            FUN_18082f830(plVar10,&local_88);
            FUN_1808318a0(plVar10,4);
            *(uint *)(local_c0 + 0x3c) = *(uint *)(local_c0 + 0x3c) & 0xfffffe8f;
            *(uint *)(local_c0 + 0x3c) = *(uint *)(local_c0 + 0x3c) | 0x80;
            FUN_1808621e0(*(undefined8 *)(param_1 + 0x6b0),&local_c8,0);
            plVar10[0x3b] = local_c8;
            if (local_90 == 0) {
              if (local_88 != 0) {
                FUN_18082ff00(plVar10,local_88,plVar10[4],1,0,0);
                goto LAB_180867959;
              }
            }
            else {
              FUN_180830100(plVar10,local_90,plVar10[4],1,0,0);
LAB_180867959:
              FUN_180830840(plVar10,local_78);
              (**(code **)(*plVar10 + 0x10))(plVar10,local_5c);
            }
            lVar13 = *plVar14 + -0x178;
            if (*plVar14 == 0) {
              lVar13 = 0;
            }
            if (lVar13 == 0) {
              plVar14 = (longlong *)0x0;
            }
            else {
              plVar14 = (longlong *)(lVar13 + 0x178);
            }
          }
          goto LAB_1808675e0;
        }
LAB_1808679af:
        FUN_18082f750(plVar12,local_58);
        FUN_18082f860(plVar12,&local_a8);
        FUN_18082f830(plVar12,&local_80);
        FUN_1808318a0(plVar12,4);
        uVar1 = *(uint *)(plVar12 + 9);
        *(uint *)(plVar12 + 9) = uVar1 | 0x200000;
        if ((local_a8 == 0) || ((*(byte *)(local_a8 + 0x2c) & 0x80) == 0)) {
          *(uint *)(plVar12 + 9) = uVar1 & 0xfffeffff | 0x200000;
          plVar12[0x3b] = local_c0;
        }
        else {
          lVar13 = *(longlong *)(local_a8 + 0x178);
          plVar12[0x3b] = lVar13;
          *(longlong *)(lVar13 + 0xc0) = local_c0;
        }
        if (local_80 == 0) {
          FUN_180830100(plVar12,local_a8,plVar12[4],1,0,0);
        }
        else {
          FUN_18082ff00(plVar12,local_80);
        }
        FUN_180830840(plVar12,local_58);
        (**(code **)(*plVar12 + 0x10))(plVar12,local_3c);
        *(uint *)(plVar12 + 9) = *(uint *)(plVar12 + 9) & 0xffdfffff;
      } while( true );
    }
  }
  return 0;
LAB_18086768e:
  plVar12 = (longlong *)(*plVar14 + -0x178);
  if (*plVar14 == 0) {
    plVar12 = (longlong *)0x0;
  }
  plVar14 = (longlong *)0x0;
  if (plVar12 != (longlong *)0x0) {
    plVar14 = plVar12 + 0x2f;
LAB_1808676ab:
    if (plVar14 == plVar11) {
      return 0;
    }
  }
  goto LAB_1808675f3;
}




/* FUN_180867a90 @ 0x180867a90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180867a90(longlong param_1,char param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong *plVar13;
  ulonglong uVar14;
  float fVar15;
  undefined1 auStack_158 [32];
  float *local_138;
  char local_128 [4];
  float local_124;
  float local_120;
  uint local_11c;
  float local_118 [2];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined1 local_e0 [16];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 local_a0 [48];
  ulonglong local_70;
  
  local_70 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  if (*(char *)(param_1 + 8) == '\0') {
    return 0x43;
  }
  if ((*(code **)(param_1 + 0x11230) != (code *)0x0) &&
     ((*(uint *)(param_1 + 0x11238) & 0x400) != 0)) {
    local_138 = *(float **)(param_1 + 0x11068);
    (**(code **)(param_1 + 0x11230))(param_1,0x400,0,0);
  }
  FUN_18084d680(param_1 + 0x11070);
  if (*(int *)(param_1 + 0x110ac) == 0) {
    FUN_180842e40(param_1 + 0x110ac);
  }
  FUN_180842e40(&local_11c);
  uVar11 = local_11c;
  if (*(uint *)(param_1 + 0x110ac) <= local_11c) {
    uVar11 = local_11c - *(int *)(param_1 + 0x110ac);
  }
  *(uint *)(param_1 + 0x110ac) = local_11c;
  if ((*(longlong *)(param_1 + 0x6b0) != 0) && (uVar7 = FUN_180071250(), (int)uVar7 != 0)) {
    return uVar7;
  }
  fVar6 = DAT_180b26e1c;
  fVar5 = DAT_180b268a0;
  puVar1 = (undefined8 *)(param_1 + 0x12150);
  puVar4 = (undefined8 *)*puVar1;
  fVar15 = 0.0;
  local_d0 = 0;
  uStack_c8 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  for (; puVar4 != puVar1; puVar4 = (undefined8 *)*puVar4) {
    uVar7 = puVar4[2];
    FUN_1808412f0(uVar7,local_128);
    if (local_128[0] != '\0') {
      FUN_1808410a0(uVar7,param_1 + 0x10a70,&local_120,&local_124);
      if (0.0 < local_120) {
        FUN_1808412c0(uVar7,local_e0,0,0);
        local_138 = local_118;
        uVar8 = FUN_180861390(param_1 + 0x11e30,param_1 + 0x10a70,local_e0,0);
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        local_120 = local_120 * (fVar6 - local_118[0]);
        local_124 = local_124 * (fVar6 - local_118[0]);
      }
      if (fVar5 <= local_124) {
        local_110 = 0;
        uStack_108 = 0;
        local_100 = 0;
        uStack_f8 = 0;
        local_f0 = 0;
        uStack_e8 = 0;
        FUN_180841310(uVar7,&local_110);
        FUN_180841720(&local_d0,&local_110,local_124);
        fVar15 = fVar15 + local_124;
      }
    }
  }
  if (((undefined8 *)*puVar1 != puVar1) || (*(undefined8 **)(param_1 + 0x12158) != puVar1)) {
    if (fVar15 < fVar6) {
      local_110 = 0;
      uStack_108 = 0;
      local_100 = 0;
      uStack_f8 = 0;
      local_f0 = 0;
      uStack_e8 = 0;
      FUN_180820190(param_1,*(undefined4 *)(param_1 + 0x1104c),&local_110);
      FUN_180841720(&local_d0,&local_110,fVar6 - fVar15);
      fVar15 = fVar6;
    }
    FUN_180841170(local_a0,&local_d0,fVar6 / fVar15);
    FUN_18081ca20(param_1,*(undefined4 *)(param_1 + 0x1104c),local_a0,1);
  }
  puVar1 = *(undefined8 **)(param_1 + 0x11100);
  while (puVar1 != (undefined8 *)(param_1 + 0x11100)) {
    puVar4 = (undefined8 *)*puVar1;
    uVar7 = FUN_18082e050(puVar1[2],uVar11,0);
    puVar1 = puVar4;
    if ((int)uVar7 != 0) {
      return uVar7;
    }
  }
  uVar7 = FUN_1808674f0(param_1,uVar11);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  uVar7 = FUN_180868120(param_1,uVar11);
  if ((int)uVar7 == 0) {
    if (*(longlong *)(param_1 + 0x670) != 0) {
      FUN_18084d600(param_1 + 0x11070,1);
      uVar7 = FUN_180864ce0(*(undefined8 *)(param_1 + 0x670));
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      FUN_18084d600(param_1 + 0x11070,0);
    }
    if ((param_2 != '\0') && (uVar7 = FUN_180866000(param_1,1), (int)uVar7 != 0)) {
      return uVar7;
    }
    uVar10 = 0;
    uVar12 = uVar10;
    uVar14 = uVar10;
    if (0 < *(int *)(param_1 + 0x694)) {
      do {
        lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x6a0) + 0x30 + uVar14);
        if (((lVar9 != 0) && (*(char *)(lVar9 + 0x31) != '\0')) &&
           (uVar7 = fmod_systemi_get_speaker_mode(param_1,uVar12), (int)uVar7 != 0)) {
          return uVar7;
        }
        uVar11 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar11;
        uVar14 = uVar14 + 0x38;
      } while ((int)uVar11 < *(int *)(param_1 + 0x694));
    }
    if (((param_2 != '\0') && (*(longlong *)(param_1 + 0x11230) != 0)) &&
       ((*(uint *)(param_1 + 0x11238) & 0x1000) != 0)) {
      uVar7 = fmod_systemi_get_misc(param_1);
      if ((int)uVar7 != 0x39) {
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        if (*(char *)(param_1 + 0x6a8) != '\0') {
          local_138 = *(float **)(param_1 + 0x11068);
          *(undefined1 *)(param_1 + 0x6a8) = 0;
          (**(code **)(param_1 + 0x11230))(param_1,0x1000,0,0);
        }
      }
    }
    if (0 < *(int *)(param_1 + 0x10df0)) {
      lVar9 = param_1 + 0x10add;
      do {
        *(undefined2 *)(lVar9 + -1) = 0;
        lVar9 = lVar9 + 0x70;
        uVar11 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar11;
      } while ((int)uVar11 < *(int *)(param_1 + 0x10df0));
    }
    *(undefined1 *)(param_1 + 0x11e38) = 0;
    if ((*(byte *)(param_1 + 0x78) & 1) != 0) {
      FUN_180868300(param_1);
    }
    if ((*(longlong *)(param_1 + 0x670) != 0) && (0 < *(int *)(param_1 + 0x10960))) {
      if (param_1 != 0) {
        FUN_18081cd10(param_1,7);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x6e0);
      for (puVar1 = *(undefined8 **)(param_1 + 0x10948); puVar1 != (undefined8 *)(param_1 + 0x10948)
          ; puVar1 = (undefined8 *)*puVar1) {
        lVar9 = puVar1[2];
        if (*(char *)(lVar9 + 0x212) != '\0') {
          FUN_180833a00(lVar9,uVar3);
        }
        if (*(char *)(lVar9 + 0x426) != '\0') {
          FUN_180833a00(lVar9 + 0x214,uVar3);
        }
      }
      if (param_1 != 0) {
        FUN_18081ce70(param_1,7);
      }
    }
    uVar7 = FUN_18081c740(param_1);
    if ((int)uVar7 == 0) {
      if (param_1 != 0) {
        FUN_18081cd10(param_1,6);
      }
      puVar1 = *(undefined8 **)(param_1 + 0x109e0);
      while (puVar1 != (undefined8 *)(param_1 + 0x109e0)) {
        lVar9 = puVar1[2];
        puVar1 = (undefined8 *)*puVar1;
        if (((*(longlong *)(lVar9 + 0x120) != 0) && ((*(byte *)(lVar9 + 0x11a) & 0x40) != 0)) &&
           ((*(uint *)(lVar9 + 100) >> 10 & 1) == 0)) {
          (**(code **)(lVar9 + 0x120))(lVar9 + 0xb0,0x40,0,0);
        }
      }
      if (param_1 != 0) {
        FUN_18081ce70(param_1,6);
      }
      if ((*(longlong *)(param_1 + 0x12168) == 0) || (uVar7 = fmod_profile_frame(), (int)uVar7 == 0)) {
        plVar2 = (longlong *)(param_1 + 0x12178);
        plVar13 = (longlong *)*plVar2;
        if (plVar13 != plVar2) goto LAB_180868040;
        if (*(longlong **)(param_1 + 0x12180) != plVar2) {
          for (; plVar13 != plVar2; plVar13 = (longlong *)*plVar13) {
LAB_180868040:
            lVar9 = plVar13[2];
            if ((*(code **)(lVar9 + 0x120) != (code *)0x0) && ((*(byte *)(lVar9 + 0x11a) & 4) != 0))
            {
              (**(code **)(lVar9 + 0x120))(lVar9 + 0xb0,4,0,0);
            }
          }
        }
        FUN_18084d6a0(param_1 + 0x11070,0x5f);
        if ((*(code **)(param_1 + 0x11230) != (code *)0x0) &&
           ((*(uint *)(param_1 + 0x11238) & 0x800) != 0)) {
          local_138 = *(float **)(param_1 + 0x11068);
          (**(code **)(param_1 + 0x11230))(param_1,0x800,0,0);
        }
        uVar7 = 0;
      }
    }
    return uVar7;
  }
  return uVar7;
}




/* FUN_180868120 @ 0x180868120 */

undefined8 FUN_180868120(longlong param_1,int param_2)

{
  float fVar1;
  float fVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *plVar7;
  float fVar8;
  float fVar9;
  int local_res8 [2];
  
  FUN_180842320(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
  fVar8 = DAT_180b268a0;
  plVar3 = *(longlong **)(param_1 + 0x11120);
  do {
    while( true ) {
      plVar7 = plVar3;
      if (plVar7 == (longlong *)(param_1 + 0x11120)) {
        FUN_1808423c0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
        return 0;
      }
      local_res8[0] = 0;
      plVar3 = (longlong *)*plVar7;
      *(undefined4 *)(plVar7 + 0xe) = 0;
      if (*(int *)((longlong)plVar7 + 0x6c) == 1) {
        FUN_18082e620(plVar7,local_res8);
      }
      if (local_res8[0] != 0) break;
      *(longlong *)plVar7[1] = *plVar7;
      *(longlong *)(*plVar7 + 8) = plVar7[1];
      plVar7[1] = (longlong)plVar7;
      *plVar7 = (longlong)plVar7;
      lVar6 = *(longlong *)(param_1 + 0x11138);
      plVar7[1] = param_1 + 0x11138;
      *plVar7 = lVar6;
      *(longlong **)(lVar6 + 8) = plVar7;
      *(longlong **)plVar7[1] = plVar7;
    }
    plVar4 = (longlong *)plVar7[8];
    while (plVar4 != plVar7 + 8) {
      plVar5 = (longlong *)plVar4[2];
      plVar4 = (longlong *)*plVar4;
      if ((*(int *)((longlong)plVar7 + 0x6c) == 1) && (-1 < (int)plVar7[0xd])) {
        *(int *)(plVar7 + 0xe) = (int)plVar7[0xe] + 1;
        if ((int)plVar7[0xd] < (int)plVar7[0xe]) {
          *(undefined4 *)((longlong)plVar5 + 0x21c) = 0;
        }
        else {
          *(undefined4 *)((longlong)plVar5 + 0x21c) = 0x3f800000;
        }
      }
      fVar9 = *(float *)(plVar5 + 0x43);
      fVar1 = *(float *)((longlong)plVar5 + 0x21c);
      if (fVar9 != fVar1) {
        fVar2 = *(float *)((longlong)plVar7 + 0x74);
        if (fVar2 < fVar8) {
LAB_18086825d:
          *(float *)(plVar5 + 0x43) = fVar1;
        }
        else if (fVar1 <= fVar9) {
          if ((fVar1 < fVar9) &&
             (fVar9 = fVar9 - (fVar8 / fVar2) * (float)param_2, *(float *)(plVar5 + 0x43) = fVar9,
             fVar9 < fVar1)) goto LAB_18086825d;
        }
        else {
          fVar9 = (fVar8 / fVar2) * (float)param_2 + fVar9;
          *(float *)(plVar5 + 0x43) = fVar9;
          if (fVar1 < fVar9) goto LAB_18086825d;
        }
        (**(code **)(*plVar5 + 0x20))(plVar5,(int)plVar5[6],1);
      }
    }
  } while( true );
}




/* FUN_180868300 @ 0x180868300 */

undefined8 FUN_180868300(longlong param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  
  FUN_18084d680(param_1 + 0x11d6c);
  FUN_18081cd10(param_1,10);
  puVar2 = *(undefined8 **)(param_1 + 0x11bd8);
  *(undefined8 **)(param_1 + 0x11bf0) = puVar2;
  while (puVar2 != (undefined8 *)(param_1 + 0x11bd8)) {
    plVar3 = (longlong *)puVar2[2];
    *(undefined8 *)(param_1 + 0x11bf8) = *puVar2;
    FUN_18081ce70(param_1,10);
    FUN_18081cd10(param_1,9);
    if ((char)plVar3[0x11] == '\0') {
      (**(code **)(*plVar3 + 0x40))(plVar3);
    }
    FUN_18081ce70(param_1,9);
    FUN_18081cd10(param_1,10);
    puVar2 = *(undefined8 **)(param_1 + 0x11bf8);
    *(undefined8 **)(param_1 + 0x11bf0) = puVar2;
  }
  *(undefined8 *)(param_1 + 0x11bf8) = 0;
  FUN_18081ce70(param_1,10);
  FUN_18081cd10(param_1,10);
  for (puVar2 = *(undefined8 **)(param_1 + 0x11c00); puVar2 != (undefined8 *)(param_1 + 0x11c00);
      puVar2 = (undefined8 *)*puVar2) {
    lVar4 = puVar2[2];
    if ((*(longlong *)(lVar4 + 0x178) != 0) &&
       (*(char *)(*(longlong *)(lVar4 + 0x178) + 0x88) != '\0')) {
      LOCK();
      *(uint *)(lVar4 + 0x58) = *(uint *)(lVar4 + 0x58) | 0x40;
      UNLOCK();
      if (*(longlong *)(lVar4 + 0xa0) != 0) {
        if (*(longlong *)(lVar4 + 0xa8) == 0) {
          lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xa0) + (longlong)*(int *)(lVar4 + 0xc0) * 8);
          if (lVar4 != 0) {
            LOCK();
            puVar1 = (uint *)(lVar4 + 0x58);
            *puVar1 = *puVar1 | 0x40;
            UNLOCK();
          }
        }
        else {
          LOCK();
          puVar1 = (uint *)(*(longlong *)(lVar4 + 0xa8) + 0x58);
          *puVar1 = *puVar1 | 0x40;
          UNLOCK();
        }
      }
    }
  }
  FUN_18081ce70(param_1,10);
  FUN_18084d6a0(param_1 + 0x11d6c,0x5f);
  return 0;
}




/* fmod_channelgroup_returnbus_fader @ 0x180868490 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelgroup_returnbus_fader(longlong param_1,char *param_2,undefined8 *param_3,char param_4)

{
  ulonglong uVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined1 auStack_1a8 [32];
  undefined4 local_188;
  longlong local_178 [2];
  longlong *local_168;
  char *pcStack_160;
  undefined8 local_158;
  longlong lStack_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  longlong local_128;
  longlong lStack_120;
  longlong local_118;
  longlong lStack_110;
  longlong local_108;
  ulonglong uStack_100;
  longlong local_f8;
  longlong lStack_f0;
  longlong local_e8;
  longlong lStack_e0;
  longlong local_d8;
  longlong lStack_d0;
  longlong local_c8;
  longlong lStack_c0;
  longlong local_b8;
  longlong lStack_b0;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong lStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong local_58;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  plVar6 = (longlong *)0x0;
  plVar5 = plVar6;
  if (param_3 == (undefined8 *)0x0) {
    iVar2 = 0x1f;
    goto LAB_18086874d;
  }
  local_188 = 0;
  lVar3 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x250,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_channel.cpp",
                        0x123);
  if ((lVar3 == 0) ||
     (plVar4 = (longlong *)FUN_18082c5d0(lVar3), plVar5 = (longlong *)0x0, plVar4 == (longlong *)0x0
     )) {
LAB_180868748:
    iVar2 = 0x26;
    goto LAB_18086874d;
  }
  plVar5 = plVar4 + 0x2f;
  lVar3 = *(longlong *)(param_1 + 0x110e8);
  *plVar5 = lVar3;
  plVar4[0x30] = param_1 + 0x110e8;
  *(longlong **)(lVar3 + 8) = plVar5;
  *(longlong **)plVar4[0x30] = plVar5;
  plVar5 = plVar4 + 0x41;
  plVar4[0x42] = (longlong)plVar5;
  *plVar5 = (longlong)plVar5;
  plVar4[0x43] = 0;
  plVar4[0x31] = (longlong)plVar4;
  plVar4[1] = param_1;
  plVar4[10] = (longlong)plVar4;
  *(undefined4 *)(plVar4 + 0x44) = 0;
  plVar5 = (longlong *)FUN_1808489e0();
  local_168 = (longlong *)*plVar5;
  local_158 = plVar5[2];
  lStack_150 = plVar5[3];
  local_148 = (undefined4)plVar5[4];
  uStack_144 = *(undefined4 *)((longlong)plVar5 + 0x24);
  uStack_140 = (undefined4)plVar5[5];
  uStack_13c = *(undefined4 *)((longlong)plVar5 + 0x2c);
  local_138 = (undefined4)plVar5[6];
  uStack_134 = *(undefined4 *)((longlong)plVar5 + 0x34);
  uStack_130 = (undefined4)plVar5[7];
  uStack_12c = *(undefined4 *)((longlong)plVar5 + 0x3c);
  if (param_3 == (undefined8 *)(param_1 + 0x110d8)) {
    uVar1 = (ulonglong)local_158 >> 0x20;
    local_158 = CONCAT44((int)uVar1,0x2c0);
    plVar6 = &local_128;
    local_128 = *local_168;
    lStack_120 = local_168[1];
    local_118 = local_168[2];
    lStack_110 = local_168[3];
    local_108 = local_168[4];
    local_f8 = local_168[6];
    lStack_f0 = local_168[7];
    local_e8 = local_168[8];
    lStack_e0 = local_168[9];
    local_d8 = local_168[10];
    lStack_d0 = local_168[0xb];
    local_c8 = local_168[0xc];
    lStack_c0 = local_168[0xd];
    local_b8 = local_168[0xe];
    lStack_b0 = local_168[0xf];
    local_a8 = local_168[0x10];
    lStack_a0 = local_168[0x11];
    local_98 = local_168[0x12];
    lStack_90 = local_168[0x13];
    local_88 = local_168[0x14];
    lStack_80 = local_168[0x15];
    local_78 = (undefined4)local_168[0x16];
    uStack_74 = *(undefined4 *)((longlong)local_168 + 0xb4);
    uStack_70 = (undefined4)local_168[0x17];
    uStack_6c = *(undefined4 *)((longlong)local_168 + 0xbc);
    local_68 = (undefined4)local_168[0x18];
    uStack_64 = *(undefined4 *)((longlong)local_168 + 0xc4);
    uStack_60 = (undefined4)local_168[0x19];
    uStack_5c = *(undefined4 *)((longlong)local_168 + 0xcc);
    local_58 = local_168[0x1a];
    uStack_100 = local_168[5] & 0xffffffff;
  }
  local_188 = CONCAT31(local_188._1_3_,1);
  pcStack_160 = "ChanGroup Fader";
  iVar2 = FUN_18081beb0(param_1,&local_168,plVar6,local_178);
  plVar5 = plVar4;
  if (iVar2 != 0) goto LAB_18086874d;
  plVar4[0xe] = local_178[0];
  plVar4[0xc] = local_178[0];
  plVar4[0xd] = local_178[0];
  plVar4[2] = 0;
  *(undefined4 *)(plVar4 + 3) = 1;
  LOCK();
  *(uint *)(local_178[0] + 100) = *(uint *)(local_178[0] + 100) | 0x60;
  UNLOCK();
  *(longlong **)(local_178[0] + 0x200) = plVar4;
  FUN_18083bc40(local_178[0],1);
  if ((param_2 == (char *)0x0) || (param_4 == '\0')) {
    plVar4[0x3c] = 0;
    if (param_2 != (char *)0x0) goto LAB_1808686ee;
  }
  else {
    lVar3 = fmod_string_copy(param_2);
    plVar4[0x3c] = lVar3;
    if (lVar3 == 0) goto LAB_180868748;
LAB_1808686ee:
    plVar5 = (longlong *)0x0;
    iVar2 = strncmp(param_2,"ReturnBus",9);
    if (iVar2 == 0) {
      *(uint *)(plVar4 + 9) = *(uint *)(plVar4 + 9) | 0x40;
      iVar2 = (**(code **)(*plVar4 + 0x208))(plVar4);
      if (iVar2 != 0) goto LAB_18086874d;
    }
  }
  plVar5 = (longlong *)0x0;
  plVar6 = *(longlong **)(param_1 + 0x110d8);
  if (((plVar6 == (longlong *)0x0) || (plVar6 == plVar4)) ||
     (iVar2 = FUN_18082c7c0(plVar6,plVar4,1,0), iVar2 == 0)) {
    *param_3 = plVar4;
    return 0;
  }
LAB_18086874d:
  if (plVar5 != (longlong *)0x0) {
    FUN_18082cfb0(plVar5);
  }
  return iVar2;
}




/* FUN_180868790 @ 0x180868790 */

undefined8 FUN_180868790(longlong param_1,int param_2,undefined8 param_3,undefined8 *param_4)

{
  longlong *plVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong local_res20;
  
  local_res20 = 0;
  if (param_4 == (undefined8 *)0x0) {
LAB_1808688d9:
    uVar3 = 0x1f;
  }
  else {
    *param_4 = 0;
    if (param_2 < 0) {
      plVar5 = (longlong *)(param_1 + 0x598);
      plVar1 = (longlong *)*plVar5;
      if ((plVar1 == plVar5) && (*(longlong **)(param_1 + 0x5a0) == plVar5)) {
        plVar5 = (longlong *)(param_1 + 0x650);
        if (((longlong *)*plVar5 == plVar5) && (*(longlong **)(param_1 + 0x658) == plVar5)) {
          return 2;
        }
        plVar5 = *(longlong **)(*(longlong *)(param_1 + 0x658) + 0x10);
        FUN_1808318a0(plVar5,0x1b);
      }
      else {
        plVar5 = plVar1 + -0x2f;
        if (plVar1 == (longlong *)0x0) {
          plVar5 = (longlong *)0x0;
        }
      }
    }
    else {
      if (*(int *)(param_1 + 0x1e0) <= param_2) goto LAB_1808688d9;
      plVar5 = (longlong *)((longlong)param_2 * 0x230 + *(longlong *)(param_1 + 0x1e8));
      (**(code **)(*plVar5 + 8))(plVar5);
    }
    plVar1 = plVar5 + 0x2f;
    *(longlong *)plVar5[0x30] = *plVar1;
    *(longlong *)(*plVar1 + 8) = plVar5[0x30];
    plVar5[0x30] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
    lVar4 = param_1 + 0x368;
    if (param_1 == -0x1f0) {
      lVar4 = 0;
    }
    plVar5[0x30] = *(longlong *)(lVar4 + 8);
    *plVar1 = lVar4;
    *(longlong **)(lVar4 + 8) = plVar1;
    *(longlong **)plVar5[0x30] = plVar1;
    *(int *)(param_1 + 0x1e4) = *(int *)(param_1 + 0x1e4) + 1;
    iVar2 = FUN_1808621e0(*(undefined8 *)(param_1 + 0x6b8),&local_res20,0);
    if ((iVar2 != 0) &&
       (uVar3 = FUN_1808621e0(*(undefined8 *)(param_1 + 0x6b0),&local_res20,0), (int)uVar3 != 0)) {
      return uVar3;
    }
    plVar5[0x3b] = local_res20;
    uVar3 = 0;
    *param_4 = plVar5;
  }
  return uVar3;
}




/* FUN_180868900 @ 0x180868900 */

undefined8 FUN_180868900(longlong param_1,int param_2,longlong *param_3,undefined8 *param_4)

{
  longlong *plVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  uint local_res20 [2];
  longlong local_28;
  undefined8 local_20;
  
  local_28 = 0;
  if (param_4 == (undefined8 *)0x0) {
    return 0x1f;
  }
  uVar3 = (**(code **)(*param_3 + 0x120))(param_3,local_res20);
  if ((int)uVar3 == 0) {
    if (((local_res20[0] & 0x20000) != 0) &&
       (uVar3 = FUN_18086bca0(param_1,param_3), (int)uVar3 != 0)) {
      return uVar3;
    }
    *param_4 = 0;
    if (param_2 < 0) {
      plVar5 = (longlong *)(param_1 + 0x598);
      plVar1 = (longlong *)*plVar5;
      if ((plVar1 == plVar5) && (*(longlong **)(param_1 + 0x5a0) == plVar5)) {
        plVar5 = (longlong *)(param_1 + 0x650);
        if (((longlong *)*plVar5 == plVar5) && (*(longlong **)(param_1 + 0x658) == plVar5)) {
          return 2;
        }
        plVar5 = *(longlong **)(*(longlong *)(param_1 + 0x658) + 0x10);
        FUN_1808318a0(plVar5,0x1b);
      }
      else {
        plVar5 = plVar1 + -0x2f;
        if (plVar1 == (longlong *)0x0) {
          plVar5 = (longlong *)0x0;
        }
      }
    }
    else {
      if (*(int *)(param_1 + 0x1e0) <= param_2) {
        return 0x1f;
      }
      plVar5 = (longlong *)((longlong)param_2 * 0x230 + *(longlong *)(param_1 + 0x1e8));
      (**(code **)(*plVar5 + 8))(plVar5);
    }
    plVar1 = plVar5 + 0x2f;
    *(longlong *)plVar5[0x30] = *plVar1;
    *(longlong *)(*plVar1 + 8) = plVar5[0x30];
    plVar5[0x30] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
    lVar4 = param_1 + 0x368;
    if (param_1 == -0x1f0) {
      lVar4 = 0;
    }
    plVar5[0x30] = *(longlong *)(lVar4 + 8);
    *plVar1 = lVar4;
    *(longlong **)(lVar4 + 8) = plVar1;
    *(longlong **)plVar5[0x30] = plVar1;
    *(int *)(param_1 + 0x1e4) = *(int *)(param_1 + 0x1e4) + 1;
    if ((((local_res20[0] & 0x200) != 0) &&
        ((iVar2 = FUN_18081bd50(param_1,*(undefined4 *)(param_3[0xc] + 0xa4),&local_20), iVar2 != 0
         || (iVar2 = FUN_18084acd0(local_20,(int)param_3[0xd]), iVar2 != 0)))) ||
       (iVar2 = FUN_1808621e0(*(undefined8 *)(param_1 + 0x6b8),&local_28,0), iVar2 != 0)) {
      uVar3 = FUN_1808621e0(*(undefined8 *)(param_1 + 0x6b0),&local_28,0);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      *(uint *)(plVar5 + 9) = *(uint *)(plVar5 + 9) | 0x10000;
    }
    if ((local_res20[0] & 0x80) == 0) {
      plVar5[0x3b] = local_28;
      *param_4 = plVar5;
    }
    else if (*(longlong *)(local_28 + 0x20) == *(longlong *)(param_1 + 0x6b0)) {
      plVar5[0x3b] = local_28;
      *param_4 = plVar5;
    }
    else {
      lVar4 = param_3[0x2f];
      plVar5[0x3b] = lVar4;
      *(longlong *)(lVar4 + 0xc0) = local_28;
      *param_4 = plVar5;
    }
    return 0;
  }
  return uVar3;
}




/* FUN_180868b20 @ 0x180868b20 */

undefined8 * FUN_180868b20(undefined8 *param_1)

{
  FUN_180842ee0();
  *param_1 = &PTR_FUN_180a3dcb8;
  param_1[0x3e] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  return param_1;
}




/* FUN_180868b90 @ 0x180868b90 */

undefined8 * FUN_180868b90(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a3bd08;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180868bc0 @ 0x180868bc0 */

undefined8 * FUN_180868bc0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a3bd08;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



