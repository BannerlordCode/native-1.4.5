/* Module 47: address range 0x18040c290 .. 0x18042d270 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_18040c290 @ 0x18040c290 */

void FUN_18040c290(longlong param_1,longlong *param_2,longlong param_3,char param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  bool bVar4;
  bool bVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong *local_res10;
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [16];
  
  bVar5 = false;
  if (param_2[0xd1] != 0) {
    puVar1 = (undefined8 *)(param_3 + 0x170);
    lVar7 = 0x28;
    do {
      (**(code **)(*param_2 + 0x28))(param_2);
      puVar6 = puVar1;
      puVar3 = *(undefined8 **)(param_3 + 0x180);
      while (puVar3 != (undefined8 *)0x0) {
        if ((longlong *)puVar3[4] < param_2) {
          puVar3 = (undefined8 *)*puVar3;
        }
        else {
          puVar6 = puVar3;
          puVar3 = (undefined8 *)puVar3[1];
        }
      }
      if ((puVar6 == puVar1) || (param_2 < (longlong *)puVar6[4])) {
        puVar6 = (undefined8 *)FUN_18040d8c0(puVar1,local_70);
        puVar6 = (undefined8 *)*puVar6;
      }
      if (*(longlong *)(lVar7 + (longlong)puVar6) == 0) {
LAB_18040c3e6:
        bVar4 = false;
      }
      else {
        if (param_4 != '\x01') {
          (**(code **)(*param_2 + 0x28))(param_2);
          bVar5 = true;
          puVar6 = puVar1;
          puVar3 = *(undefined8 **)(param_3 + 0x180);
          while (puVar3 != (undefined8 *)0x0) {
            if ((longlong *)puVar3[4] < param_2) {
              puVar3 = (undefined8 *)*puVar3;
            }
            else {
              puVar6 = puVar3;
              puVar3 = (undefined8 *)puVar3[1];
            }
          }
          if ((puVar6 == puVar1) || (param_2 < (longlong *)puVar6[4])) {
            puVar6 = (undefined8 *)FUN_18040d8c0(puVar1,local_68);
            puVar6 = (undefined8 *)*puVar6;
          }
          local_res10 = param_2;
          if (*(int *)(*(longlong *)(lVar7 + (longlong)puVar6) + 0xc) == 0x40) goto LAB_18040c3e6;
        }
        bVar4 = true;
      }
      if ((bVar5) && (bVar5 = false, local_res10 != (longlong *)0x0)) {
        (**(code **)(*local_res10 + 0x38))(local_res10);
      }
      (**(code **)(*param_2 + 0x38))(param_2);
      if (bVar4) {
        (**(code **)(*param_2 + 0x28))(param_2);
        puVar6 = puVar1;
        puVar3 = *(undefined8 **)(param_3 + 0x180);
        while (puVar3 != (undefined8 *)0x0) {
          if ((longlong *)puVar3[4] < param_2) {
            puVar3 = (undefined8 *)*puVar3;
          }
          else {
            puVar6 = puVar3;
            puVar3 = (undefined8 *)puVar3[1];
          }
        }
        if ((puVar6 == puVar1) || (param_2 < (longlong *)puVar6[4])) {
          puVar6 = (undefined8 *)FUN_18040d8c0(puVar1,local_60);
          puVar6 = (undefined8 *)*puVar6;
        }
        *(undefined1 *)(*(longlong *)(lVar7 + (longlong)puVar6) + 0x2c) = 0;
        (**(code **)(*param_2 + 0x38))(param_2);
        (**(code **)(*param_2 + 0x28))(param_2);
        puVar6 = puVar1;
        puVar3 = *(undefined8 **)(param_3 + 0x180);
        while (puVar3 != (undefined8 *)0x0) {
          if ((longlong *)puVar3[4] < param_2) {
            puVar3 = (undefined8 *)*puVar3;
          }
          else {
            puVar6 = puVar3;
            puVar3 = (undefined8 *)puVar3[1];
          }
        }
        if ((puVar6 == puVar1) || (param_2 < (longlong *)puVar6[4])) {
          puVar6 = (undefined8 *)FUN_18040d8c0(puVar1,local_58);
          puVar6 = (undefined8 *)*puVar6;
        }
        *(undefined4 *)(*(longlong *)((longlong)puVar6 + lVar7) + 8) = 0;
        (**(code **)(*param_2 + 0x38))(param_2);
        (**(code **)(*param_2 + 0x28))(param_2);
        puVar6 = puVar1;
        puVar3 = *(undefined8 **)(param_3 + 0x180);
        while (puVar3 != (undefined8 *)0x0) {
          if ((longlong *)puVar3[4] < param_2) {
            puVar3 = (undefined8 *)*puVar3;
          }
          else {
            puVar6 = puVar3;
            puVar3 = (undefined8 *)puVar3[1];
          }
        }
        if ((puVar6 == puVar1) || (param_2 < (longlong *)puVar6[4])) {
          puVar6 = (undefined8 *)FUN_18040d8c0(puVar1,local_50);
          puVar6 = (undefined8 *)*puVar6;
        }
        iVar2 = *(int *)(*(longlong *)((longlong)puVar6 + lVar7) + 0xc);
        (**(code **)(*param_2 + 0x38))(param_2);
        if (iVar2 == 0x40) {
          *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
        }
        else if (iVar2 == 0x80) {
          *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
        }
        else if (iVar2 == 0x100) {
          *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
        }
        (**(code **)(*param_2 + 0x28))(param_2);
        puVar6 = puVar1;
        puVar3 = *(undefined8 **)(param_3 + 0x180);
        while (puVar3 != (undefined8 *)0x0) {
          if ((longlong *)puVar3[4] < param_2) {
            puVar3 = (undefined8 *)*puVar3;
          }
          else {
            puVar6 = puVar3;
            puVar3 = (undefined8 *)puVar3[1];
          }
        }
        if ((puVar6 == puVar1) || (param_2 < (longlong *)puVar6[4])) {
          puVar6 = (undefined8 *)FUN_18040d8c0(puVar1,local_48);
          puVar6 = (undefined8 *)*puVar6;
        }
        *(undefined8 *)((longlong)puVar6 + lVar7) = 0;
        (**(code **)(*param_2 + 0x38))(param_2);
        FUN_180452bd0(*(undefined8 *)(param_2[0xd1] + 0x10),param_2[0xd1]);
      }
      lVar7 = lVar7 + 8;
    } while (lVar7 < 0x58);
  }
  return;
}




/* FUN_18040c670 @ 0x18040c670 */

undefined8 FUN_18040c670(longlong param_1,longlong param_2,longlong param_3,int param_4)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 local_68 [8];
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [16];
  
  lVar5 = 6;
  if ((*(byte *)(param_3 + 0xc0) & 0x80) != 0) {
    lVar5 = 1;
  }
  lVar8 = 0;
  lVar7 = 0x28;
  do {
    if (param_4 != 0x40) {
      puVar1 = (undefined8 *)(param_3 + 0x170);
      puVar2 = (ulonglong *)(param_2 + 0x8580);
      do {
        uVar3 = FUN_180452960(*(undefined8 *)(param_1 + 0x58),param_4);
        puVar6 = *(undefined8 **)(param_3 + 0x180);
        puVar4 = puVar1;
        if (puVar6 != (undefined8 *)0x0) {
          do {
            if ((ulonglong)puVar6[4] < *puVar2) {
              puVar6 = (undefined8 *)*puVar6;
            }
            else {
              puVar4 = puVar6;
              puVar6 = (undefined8 *)puVar6[1];
            }
          } while (puVar6 != (undefined8 *)0x0);
        }
        if ((puVar4 == puVar1) || (*puVar2 < (ulonglong)puVar4[4])) {
          puVar4 = (undefined8 *)FUN_18040d8c0(puVar1,local_68);
          puVar4 = (undefined8 *)*puVar4;
        }
        *(undefined8 *)(lVar7 + (longlong)puVar4) = uVar3;
        puVar6 = *(undefined8 **)(param_3 + 0x180);
        puVar4 = puVar1;
        if (puVar6 != (undefined8 *)0x0) {
          do {
            if ((ulonglong)puVar6[4] < *puVar2) {
              puVar6 = (undefined8 *)*puVar6;
            }
            else {
              puVar4 = puVar6;
              puVar6 = (undefined8 *)puVar6[1];
            }
          } while (puVar6 != (undefined8 *)0x0);
        }
        if ((puVar4 == puVar1) || (*puVar2 < (ulonglong)puVar4[4])) {
          puVar4 = (undefined8 *)FUN_18040d8c0(puVar1,local_60);
          puVar4 = (undefined8 *)*puVar4;
        }
        if (*(longlong *)(lVar7 + (longlong)puVar4) != 0) goto LAB_18040c8eb;
        if (param_4 == 0x40) {
          return 0;
        }
        param_4 = param_4 / 2;
      } while (param_4 != 0x40);
    }
    puVar1 = (undefined8 *)(param_3 + 0x1a0);
    puVar6 = *(undefined8 **)(param_3 + 0x1b0);
    puVar2 = (ulonglong *)(param_2 + 0x8580);
    puVar4 = puVar1;
    if (puVar6 != (undefined8 *)0x0) {
      do {
        if ((ulonglong)puVar6[4] < *puVar2) {
          puVar6 = (undefined8 *)*puVar6;
        }
        else {
          puVar4 = puVar6;
          puVar6 = (undefined8 *)puVar6[1];
        }
      } while (puVar6 != (undefined8 *)0x0);
    }
    if ((puVar4 == puVar1) || (*puVar2 < (ulonglong)puVar4[4])) {
      puVar4 = (undefined8 *)FUN_18040d8c0(puVar1,local_58);
      puVar4 = (undefined8 *)*puVar4;
    }
    uVar3 = *(undefined8 *)(lVar7 + (longlong)puVar4);
    puVar1 = (undefined8 *)(param_3 + 0x170);
    puVar6 = *(undefined8 **)(param_3 + 0x180);
    puVar4 = puVar1;
    if (puVar6 != (undefined8 *)0x0) {
      do {
        if ((ulonglong)puVar6[4] < *puVar2) {
          puVar6 = (undefined8 *)*puVar6;
        }
        else {
          puVar4 = puVar6;
          puVar6 = (undefined8 *)puVar6[1];
        }
      } while (puVar6 != (undefined8 *)0x0);
    }
    if ((puVar4 == puVar1) || (*puVar2 < (ulonglong)puVar4[4])) {
      puVar4 = (undefined8 *)FUN_18040d8c0(puVar1,local_50);
      puVar4 = (undefined8 *)*puVar4;
    }
    *(undefined8 *)(lVar7 + (longlong)puVar4) = uVar3;
    puVar6 = *(undefined8 **)(param_3 + 0x180);
    puVar4 = puVar1;
    if (puVar6 != (undefined8 *)0x0) {
      do {
        if ((ulonglong)puVar6[4] < *puVar2) {
          puVar6 = (undefined8 *)*puVar6;
        }
        else {
          puVar4 = puVar6;
          puVar6 = (undefined8 *)puVar6[1];
        }
      } while (puVar6 != (undefined8 *)0x0);
    }
    if ((puVar4 == puVar1) || (*puVar2 < (ulonglong)puVar4[4])) {
      puVar4 = (undefined8 *)FUN_18040d8c0(puVar1,local_48);
      puVar4 = (undefined8 *)*puVar4;
    }
    if (*(longlong *)(lVar7 + (longlong)puVar4) == 0) {
      return 0;
    }
LAB_18040c8eb:
    lVar8 = lVar8 + 1;
    lVar7 = lVar7 + 8;
    if (lVar5 <= lVar8) {
      return 1;
    }
  } while( true );
}




/* FUN_18040c930 @ 0x18040c930 */

void FUN_18040c930(longlong param_1,longlong param_2,ulonglong param_3,longlong param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  bool bVar3;
  ulonglong uVar4;
  char cVar5;
  longlong *plVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  undefined8 local_res18;
  
  local_res18 = param_3;
  FUN_180409070(param_1,&local_res18,param_2);
  *(undefined4 *)(param_2 + 0xd0) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  if (local_res18._6_1_ != '\0') {
    FUN_18040c290(param_1,*(undefined8 *)(param_4 + 0x8580),param_2,0);
    return;
  }
  if (((local_res18._4_1_ == '\0') || (*(char *)(param_1 + 0xb9) != '\0')) ||
     ((*(char *)(param_1 + 0x130) != '\0' && (*(int *)(param_1 + 0x54) != 0)))) goto LAB_18040cb17;
  FUN_18040c290(param_1,*(undefined8 *)(param_4 + 0x8580),param_2,0);
  uVar4 = local_res18;
  iVar8 = (int)local_res18;
  if (iVar8 == 0x40) {
    plVar6 = (longlong *)FUN_18040d3c0(param_2 + 0x1a0,param_4 + 0x8580);
    if ((*plVar6 != 0) &&
       (plVar6 = (longlong *)FUN_18040d3c0(param_2 + 0x1a0,param_4 + 0x8580),
       *(char *)(*plVar6 + 0x2e) == '\0')) goto LAB_18040ca4b;
    bVar3 = false;
  }
  else {
LAB_18040ca4b:
    bVar3 = true;
  }
  cVar5 = FUN_18040c670(param_1,param_4,param_2,uVar4 & 0xffffffff);
  if (cVar5 == '\0') {
    return;
  }
  if (bVar3) {
    if (iVar8 == 0x40) {
      plVar6 = (longlong *)FUN_18040d3c0(param_2 + 0x1a0,param_4 + 0x8580);
      *(undefined1 *)(*plVar6 + 0x2e) = 1;
    }
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    uVar1 = *(undefined8 *)(param_1 + 0x90);
    uVar2 = *(undefined8 *)(param_1 + 0x80);
    if ((*(byte *)(param_2 + 0xc0) & 0x80) == 0) {
      iVar8 = 0;
      do {
        FUN_18045e890(param_2,param_4,uVar2,uVar1);
        iVar8 = iVar8 + 1;
      } while (iVar8 < 6);
      *(int *)(DAT_180d95e60 + 0x14) = *(int *)(DAT_180d95e60 + 0x14) + 1;
    }
    else {
      FUN_18045e890(param_2,param_4,uVar2,uVar1);
      *(int *)(DAT_180d95e60 + 0x18) = *(int *)(DAT_180d95e60 + 0x18) + 1;
    }
    *(undefined1 *)(param_1 + 0x51) = 1;
  }
LAB_18040cb17:
  if (local_res18._5_1_ != '\0') {
    if ((*(byte *)(param_2 + 0xc0) & 0x80) == 0) {
      lVar9 = 0;
      do {
        lVar7 = FUN_18040d3c0(param_2 + 0x170,param_4 + 0x8580);
        if (*(longlong *)(lVar7 + lVar9) == 0) {
          return;
        }
        lVar9 = lVar9 + 8;
      } while (lVar9 < 0x30);
    }
    else {
      plVar6 = (longlong *)FUN_18040d3c0(param_2 + 0x170,param_4 + 0x8580);
      if (*plVar6 == 0) {
        return;
      }
    }
    if ((*(byte *)(param_2 + 0xc0) & 0x80) == 0) {
      iVar8 = 0;
      do {
        FUN_18045f430(param_2);
        iVar8 = iVar8 + 1;
      } while (iVar8 < 6);
      *(int *)(DAT_180d95e60 + 0x14) = *(int *)(DAT_180d95e60 + 0x14) + 1;
    }
    else {
      FUN_18045f430(param_2);
      *(int *)(DAT_180d95e60 + 0x18) = *(int *)(DAT_180d95e60 + 0x18) + 1;
    }
    *(undefined1 *)(param_1 + 0x51) = 1;
  }
  return;
}




/* FUN_18040cc40 @ 0x18040cc40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18040cc40(longlong param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 *_Dst;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 *_Src;
  longlong lVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  undefined1 auStack_1a8 [32];
  int local_188;
  undefined4 local_180;
  undefined4 uStack_16c;
  undefined4 uStack_15c;
  uint local_158;
  uint uStack_154;
  uint uStack_150;
  undefined4 uStack_14c;
  uint local_148;
  uint uStack_144;
  uint uStack_140;
  undefined4 uStack_13c;
  undefined1 local_118 [32];
  undefined1 local_f8 [144];
  float local_68;
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  FUN_180461fa0(param_2,param_3);
  FUN_18045fad0(param_2,param_4);
  iVar1 = *(int *)(param_1 + 0xbc);
  uVar11 = 0xffffffff;
  *(int *)(param_1 + 0xbc) = iVar1 + 1;
  if ((*(byte *)(param_2 + 0xc0) & 0x80) != 0) {
    *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
    uVar11 = *(undefined4 *)(param_1 + 0xc0);
    *(undefined4 *)(param_2 + 0x394) = uVar11;
  }
  _Dst = (undefined8 *)0x0;
  lVar9 = 1;
  if ((*(byte *)(*(longlong *)(param_2 + 0x28) + 0x310) & 0xb) == 0xb) {
    local_148 = *(uint *)(param_2 + 0x38);
    uStack_16c = 0x7f7fffff;
    local_158 = local_148 ^ DAT_180b28980;
    uStack_15c = 0x7f7fffff;
    uStack_13c = 0x7f7fffff;
    uStack_14c = 0x7f7fffff;
    uStack_154 = local_158;
    uStack_150 = local_158;
    uStack_144 = local_148;
    uStack_140 = local_148;
    aabb_compute_bounding_sphere(&local_158);
    FUN_180737070(local_118,&local_158,param_3);
    if (local_68 <= DAT_180b2704c) {
      cVar3 = frustum_sphere_cull_test(param_4 + 0x30,local_f8);
      bVar2 = true;
      if (cVar3 == '\0') goto LAB_18040cd98;
LAB_18040cd9a:
      if (!bVar2) goto LAB_18040cdb8;
    }
    else {
      iVar4 = FUN_180738dd0(param_4 + 0x30,local_118);
      if (iVar4 == 0) {
LAB_18040cd98:
        bVar2 = false;
        goto LAB_18040cd9a;
      }
    }
    local_188 = iVar1;
    local_180 = uVar11;
    uVar11 = FUN_18040c930(param_1,param_2);
  }
  else {
LAB_18040cdb8:
    uVar11 = FUN_18040c290(param_1,*(undefined8 *)(param_4 + 0x8580),param_2,0);
  }
  if (*DAT_180d95e60 != '\0') {
    if ((*(byte *)(param_2 + 0xc0) & 0x80) == 0) {
      *(int *)(DAT_180d95e60 + 4) = *(int *)(DAT_180d95e60 + 4) + 1;
    }
    else {
      *(int *)(DAT_180d95e60 + 8) = *(int *)(DAT_180d95e60 + 8) + 1;
    }
  }
  uVar5 = FUN_18040a7b0(uVar11,param_4,param_2);
  puVar10 = *(undefined8 **)(param_1 + 0xd0);
  if (puVar10 < *(undefined8 **)(param_1 + 0xd8)) {
    *(undefined8 **)(param_1 + 0xd0) = puVar10 + 1;
    *puVar10 = uVar5;
  }
  else {
    _Src = *(undefined8 **)(param_1 + 200);
    lVar6 = (longlong)puVar10 - (longlong)_Src >> 3;
    if ((lVar6 == 0) || (lVar9 = lVar6 * 2, lVar9 != 0)) {
      _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 8,*(undefined1 *)(param_1 + 0xe0));
      _Src = *(undefined8 **)(param_1 + 200);
      puVar10 = *(undefined8 **)(param_1 + 0xd0);
    }
    puVar8 = _Dst;
    if (_Src != puVar10) {
      pvVar7 = memmove(_Dst,_Src,(longlong)puVar10 - (longlong)_Src);
      puVar8 = (undefined8 *)((longlong)pvVar7 + ((longlong)puVar10 - (longlong)_Src >> 3) * 8);
    }
    *puVar8 = uVar5;
    if (*(longlong *)(param_1 + 200) != 0) {
      FUN_18074b280();
    }
    *(undefined8 **)(param_1 + 200) = _Dst;
    *(undefined8 **)(param_1 + 0xd8) = _Dst + lVar9;
    *(undefined8 **)(param_1 + 0xd0) = puVar8 + 1;
  }
  return;
}




/* FUN_18040cee0 @ 0x18040cee0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18040cee0(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  undefined4 *_Src;
  undefined4 *puVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong lVar15;
  void *_Dst;
  ulonglong uVar16;
  longlong lVar17;
  float fVar18;
  undefined1 auStack_218 [32];
  byte local_1f8;
  byte local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  uint local_1d0;
  uint uStack_1cc;
  uint uStack_1c8;
  undefined4 uStack_1c4;
  longlong local_1c0;
  uint local_1b8;
  uint uStack_1b4;
  uint uStack_1b0;
  undefined4 uStack_1ac;
  uint local_1a8;
  uint uStack_1a4;
  uint uStack_1a0;
  undefined4 uStack_19c;
  float local_188;
  undefined1 local_178 [64];
  undefined1 local_138 [32];
  undefined1 local_118 [144];
  float local_88;
  ulonglong local_78;
  
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_218;
  uVar14 = 0;
  lVar17 = param_1 + 0x100;
  *(undefined4 *)(param_1 + 0x54) = 0;
  puVar5 = *(undefined8 **)(param_1 + 0x110);
  while (puVar5 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(lVar17,*puVar5);
    puVar1 = (undefined8 *)puVar5[1];
    FUN_18074b280(puVar5);
    puVar5 = puVar1;
  }
  *(longlong *)lVar17 = lVar17;
  *(longlong *)(param_1 + 0x108) = lVar17;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined1 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  uVar8 = DAT_180b28980;
  fVar7 = DAT_180b273b0;
  fVar6 = DAT_180b2704c;
  _Dst = *(void **)(param_1 + 0x60);
  uVar16 = uVar14;
  if (*(longlong *)(param_1 + 0x68) - (longlong)_Dst >> 4 != 0) {
    do {
      lVar17 = *(longlong *)((longlong)_Dst + uVar14 + 8);
      FUN_180293900(lVar17 + 0x10,local_178);
      if ((*(byte *)(*(longlong *)(lVar17 + 0x28) + 0x310) & 0xb) == 0xb) {
        local_1a8 = *(uint *)(lVar17 + 0x30);
        local_1d0 = local_1a8 ^ uVar8;
        local_1e0 = CONCAT44(local_1a8,local_1a8);
        uStack_1d8 = CONCAT44(0x7f7fffff,local_1a8);
        uStack_19c = 0x7f7fffff;
        uStack_1c4 = 0x7f7fffff;
        uStack_1ac = 0x7f7fffff;
        uStack_1cc = local_1d0;
        uStack_1c8 = local_1d0;
        local_1b8 = local_1d0;
        uStack_1b4 = local_1d0;
        uStack_1b0 = local_1d0;
        uStack_1a4 = local_1a8;
        uStack_1a0 = local_1a8;
        aabb_compute_bounding_sphere(&local_1b8);
        FUN_180737070(local_138,&local_1b8,local_178);
        lVar15 = *(longlong *)(param_1 + 0x90);
        local_1e8 = *(byte *)(param_2 + 0x1be8);
        local_1c0 = lVar15;
        if (local_88 <= fVar6) {
          cVar9 = frustum_sphere_cull_test(param_2 + 0x30,local_118);
          if (cVar9 != '\0') {
            iVar10 = 1;
            goto LAB_18040d0ac;
          }
LAB_18040d0df:
          iVar10 = 0;
        }
        else {
          iVar10 = FUN_180738dd0(param_2 + 0x30,local_138);
          lVar15 = local_1c0;
          if (iVar10 == 0) goto LAB_18040d0df;
LAB_18040d0ac:
          if (((((local_1e8 & 2) != 0) &&
               (plVar2 = *(longlong **)(lVar15 + 0x2c90), plVar2 != (longlong *)0x0)) &&
              (local_188 <= fVar7)) &&
             (cVar9 = (**(code **)(*plVar2 + 0x28))(plVar2,&local_1b8,local_178,0), cVar9 == '\0'))
          goto LAB_18040d0df;
        }
        uVar13 = (uint)(iVar10 != 0);
      }
      else {
        uVar13 = 0;
      }
      uVar13 = *(uint *)((longlong)_Dst + uVar14) & 0x7fffffff | uVar13 << 0x1f;
      *(uint *)((longlong)_Dst + uVar14) = uVar13;
      fVar18 = (float)FUN_18045e720(lVar17,param_2 + 0x30,(int)*(float *)(param_2 + 0x16c38),
                                    (int)*(float *)(param_2 + 0x16c3c));
      *(uint *)((longlong)_Dst + uVar14) = ((int)fVar18 ^ uVar13) & 0x7fffffff ^ uVar13;
      if ((*(char *)(param_1 + 0x50) != '\0') && (*(int *)(lVar17 + 200) != 0)) {
        FUN_180462cf0(*(undefined8 *)((longlong)_Dst + uVar14 + 8),param_2);
      }
      _Dst = *(void **)(param_1 + 0x60);
      uVar13 = (int)uVar16 + 1;
      uVar14 = uVar14 + 0x10;
      uVar16 = (ulonglong)uVar13;
    } while ((ulonglong)(longlong)(int)uVar13 <
             (ulonglong)(*(longlong *)(param_1 + 0x68) - (longlong)_Dst >> 4));
  }
  lVar17 = *(longlong *)(param_1 + 0x68);
  lVar15 = lVar17 - (longlong)_Dst >> 4;
  if (1 < lVar15) {
    _Src = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar15 * 0x10,DAT_180d0090c);
    local_1e0 = 0;
    uStack_1d8 = 0;
    for (puVar12 = _Src; puVar12 != _Src + lVar15 * 4; puVar12 = puVar12 + 4) {
      *puVar12 = 0;
      puVar12[1] = 0;
      puVar12[2] = 0;
      puVar12[3] = 0;
    }
    local_1f8 = local_1e8;
    iVar10 = FUN_18040e390(_Dst,lVar17,_Src,0);
    if ((iVar10 == 1) && (_Src != _Src + lVar15 * 4)) {
      memmove(_Dst,_Src,lVar15 * 0x10);
    }
    if (_Src != (undefined4 *)0x0) {
      FUN_18074b280(_Src);
    }
  }
  iVar10 = *(int *)(DAT_180d91cf0 + 0x28c);
  iVar11 = (int)(*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 4) + -1;
  lVar17 = (longlong)iVar11;
  if (-1 < iVar11) {
    lVar15 = lVar17 << 4;
    do {
      lVar3 = *(longlong *)(param_1 + 0x60);
      lVar4 = *(longlong *)(lVar15 + 8 + lVar3);
      FUN_180293900(lVar4 + 0x10,local_178);
      if (*(int *)(lVar15 + lVar3) < 0) {
        FUN_18040cc40(param_1,lVar4,local_178);
      }
      else if (*(int *)(lVar4 + 0xd0) != iVar10) {
        FUN_18040c290(param_1,*(undefined8 *)(param_2 + 0x8580),lVar4,0);
      }
      lVar15 = lVar15 + -0x10;
      lVar17 = lVar17 + -1;
    } while (-1 < lVar17);
  }
  return;
}




/* FUN_18040d300 @ 0x18040d300 */

undefined8 * FUN_18040d300(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<rglLight_manager::LightShadowParams>::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18040d350 @ 0x18040d350 */

longlong FUN_18040d350(undefined8 *param_1,int *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined1 local_res8 [32];
  
  puVar1 = (undefined8 *)param_1[2];
  puVar3 = param_1;
  if (puVar1 != (undefined8 *)0x0) {
    param_3 = param_1;
    do {
      if (*(int *)(puVar1 + 4) < *param_2) {
        puVar1 = (undefined8 *)*puVar1;
      }
      else {
        param_3 = puVar1;
        puVar1 = (undefined8 *)puVar1[1];
      }
      puVar3 = param_3;
    } while (puVar1 != (undefined8 *)0x0);
  }
  if ((puVar3 != param_1) && (*(int *)(puVar3 + 4) <= *param_2)) {
    return (longlong)puVar3 + 0x24;
  }
  plVar2 = (longlong *)FUN_18040d770(param_1,local_res8,param_3,puVar3,param_2);
  return *plVar2 + 0x24;
}




/* FUN_18040d3c0 @ 0x18040d3c0 */

undefined8 * FUN_18040d3c0(undefined8 *param_1,ulonglong *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined1 local_res8 [32];
  
  puVar1 = (undefined8 *)param_1[2];
  puVar3 = param_1;
  if (puVar1 != (undefined8 *)0x0) {
    param_3 = param_1;
    do {
      if ((ulonglong)puVar1[4] < *param_2) {
        puVar1 = (undefined8 *)*puVar1;
      }
      else {
        param_3 = puVar1;
        puVar1 = (undefined8 *)puVar1[1];
      }
      puVar3 = param_3;
    } while (puVar1 != (undefined8 *)0x0);
  }
  if ((puVar3 != param_1) && ((ulonglong)puVar3[4] <= *param_2)) {
    return puVar3 + 5;
  }
  plVar2 = (longlong *)FUN_18040d8c0(param_1,local_res8,param_3,puVar3,param_2);
  return (undefined8 *)(*plVar2 + 0x28);
}




/* FUN_18040d430 @ 0x18040d430 */

void FUN_18040d430(longlong *param_1,ulonglong param_2)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  void *pvVar4;
  ulonglong uVar5;
  void *_Src;
  ulonglong uVar6;
  ulonglong uVar7;
  void *_Dst;
  void *_Dst_00;
  
  _Dst = (void *)param_1[1];
  _Src = (void *)*param_1;
  uVar5 = (longlong)_Dst - (longlong)_Src >> 2;
  if (param_2 <= uVar5) {
    param_1[1] = (longlong)((longlong)_Src + param_2 * 4);
    return;
  }
  uVar7 = param_2 - uVar5;
  if (uVar7 <= (ulonglong)(param_1[2] - (longlong)_Dst >> 2)) {
    if (uVar7 != 0) {
      memset(_Dst,0,uVar7 * 4);
      _Dst = (void *)param_1[1];
    }
    param_1[1] = (longlong)((longlong)_Dst + uVar7 * 4);
    return;
  }
  uVar6 = uVar5 * 2;
  if (uVar5 == 0) {
    uVar6 = 1;
  }
  if (uVar6 < param_2) {
    uVar6 = param_2;
  }
  if (uVar6 == 0) {
    _Dst_00 = (void *)0x0;
  }
  else {
    piVar1 = (int *)param_1[3];
    lVar3 = (longlong)*piVar1;
    uVar5 = (longlong)(piVar1[lVar3 * 6 + 6] + 0xf) & 0xfffffffffffffff0;
    uVar2 = (int)uVar5 + (int)uVar6 * 4;
    piVar1[lVar3 * 6 + 6] = uVar2;
    if (uVar2 < 0x2300001) {
      _Dst = (void *)param_1[1];
      _Dst_00 = (void *)(*(longlong *)(piVar1 + lVar3 * 6 + 2) + uVar5);
      _Src = (void *)*param_1;
    }
    else {
      _Dst = (void *)param_1[1];
      _Dst_00 = (void *)0x0;
      _Src = (void *)*param_1;
    }
  }
  pvVar4 = _Dst_00;
  if (_Src != _Dst) {
    pvVar4 = memmove(_Dst_00,_Src,(longlong)_Dst - (longlong)_Src);
    pvVar4 = (void *)((longlong)pvVar4 + ((longlong)_Dst - (longlong)_Src >> 2) * 4);
  }
  if (uVar7 != 0) {
    memset(pvVar4,0,uVar7 * 4);
  }
  *param_1 = (longlong)_Dst_00;
  param_1[2] = (longlong)((longlong)_Dst_00 + uVar6 * 4);
  param_1[1] = (longlong)((longlong)pvVar4 + uVar7 * 4);
  return;
}




/* FUN_18040d5a0 @ 0x18040d5a0 */

void FUN_18040d5a0(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong *plVar4;
  
  plVar1 = (longlong *)param_1[1];
  lVar3 = *param_1;
  uVar2 = (longlong)plVar1 - lVar3 >> 5;
  if (uVar2 < param_2) {
    FUN_18040da50(param_1,param_2 - uVar2,param_3,param_4,0xfffffffffffffffe);
  }
  else {
    plVar4 = (longlong *)(param_2 * 0x20 + lVar3);
    if (plVar4 != plVar1) {
      do {
        if (*plVar4 != 0) {
          FUN_18074b280();
        }
        plVar4 = plVar4 + 4;
      } while (plVar4 != plVar1);
      lVar3 = *param_1;
    }
    param_1[1] = param_2 * 0x20 + lVar3;
  }
  return;
}




/* render_resource_buffer_init @ 0x18040d640 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * render_resource_buffer_init(undefined8 param_1,longlong *param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  undefined8 local_a0;
  longlong *local_98;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  uVar1 = DAT_180d95e20;
  local_a0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_a8 = 0;
  param_3 = param_3 << 4;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0x1c;
  local_98 = param_2;
  strcpy_s(local_70,0x40,"Resource Buffers(non pooled)");
  unclassified_proc_1802378d0();
  local_88 = rglString_base::vftable;
  uVar2 = crash_write_dump(DAT_180d9d9a8,param_3,0x10,3);
  FUN_18039f3f0(uVar1,param_2);
  *(undefined8 *)(*param_2 + 0x10) = uVar2;
  *(int *)(*param_2 + 0x18) = param_3;
  *(int *)(*param_2 + 0x1c) = param_3;
  *(undefined1 *)(*param_2 + 0x20) = 0;
  return param_2;
}




/* FUN_18040d770 @ 0x18040d770 */

undefined8 *
FUN_18040d770(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             int *param_5)

{
  bool bVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 uVar5;
  
  plVar3 = (longlong *)*param_1;
  if ((param_4 == plVar3) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (param_4 = plVar3, *(int *)(plVar3 + 4) < *param_5)) {
LAB_18040d7cf:
      uVar5 = 0;
      goto LAB_18040d7d2;
    }
  }
  else {
    plVar3 = (longlong *)FUN_180772760(param_4);
    if (((int)param_4[4] < *param_5) && (*param_5 < (int)plVar3[4])) {
      if (*param_4 == 0) goto LAB_18040d7cf;
      uVar5 = 1;
      param_4 = plVar3;
LAB_18040d7d2:
      if (param_4 != (longlong *)0x0) {
        map_insert_node_int_28(param_1,param_2,param_4,uVar5,param_5);
        return param_2;
      }
    }
  }
  bVar1 = true;
  plVar3 = param_1;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    plVar4 = (longlong *)param_1[2];
    do {
      plVar3 = plVar4;
      bVar1 = *param_5 < (int)plVar3[4];
      if (*param_5 < (int)plVar3[4]) {
        plVar4 = (longlong *)plVar3[1];
      }
      else {
        plVar4 = (longlong *)*plVar3;
      }
    } while (plVar4 != (longlong *)0x0);
  }
  plVar4 = plVar3;
  if (bVar1) {
    if (plVar3 != (longlong *)param_1[1]) {
      plVar4 = (longlong *)FUN_180772390(plVar3);
      goto LAB_18040d843;
    }
    iVar2 = *param_5;
  }
  else {
LAB_18040d843:
    iVar2 = *param_5;
    if (iVar2 <= (int)plVar4[4]) goto LAB_18040d8a7;
  }
  if ((plVar3 == param_1) || (iVar2 < (int)plVar3[4])) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  plVar4 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(char)param_1[5]);
  *(int *)(plVar4 + 4) = *param_5;
  *(undefined4 *)((longlong)plVar4 + 0x24) = 0;
  FUN_1807727b0(plVar4,plVar3,param_1,uVar5);
  param_1[4] = param_1[4] + 1;
LAB_18040d8a7:
  *param_2 = plVar4;
  return param_2;
}




/* FUN_18040d8c0 @ 0x18040d8c0 */

undefined8 *
FUN_18040d8c0(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             ulonglong *param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  bool bVar6;
  
  plVar2 = (longlong *)*param_1;
  if ((param_4 == plVar2) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (param_4 = plVar2, (ulonglong)plVar2[4] < *param_5)) {
LAB_18040d93b:
      uVar5 = 0;
      goto LAB_18040d93e;
    }
  }
  else {
    plVar2 = (longlong *)FUN_180772760(param_4);
    if (((ulonglong)param_4[4] < *param_5) && (*param_5 < (ulonglong)plVar2[4])) {
      if (*param_4 == 0) goto LAB_18040d93b;
      uVar5 = 1;
      param_4 = plVar2;
LAB_18040d93e:
      if (param_4 != (longlong *)0x0) {
        FUN_18040dc70(param_1,param_2,param_4,uVar5,param_5);
        return param_2;
      }
    }
  }
  bVar6 = true;
  plVar2 = param_1;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    plVar3 = (longlong *)param_1[2];
    do {
      plVar2 = plVar3;
      bVar6 = *param_5 < (ulonglong)plVar2[4];
      if (bVar6) {
        plVar3 = (longlong *)plVar2[1];
      }
      else {
        plVar3 = (longlong *)*plVar2;
      }
    } while (plVar3 != (longlong *)0x0);
  }
  plVar3 = plVar2;
  if (bVar6) {
    if (plVar2 != (longlong *)param_1[1]) {
      plVar3 = (longlong *)FUN_180772390(plVar2);
      goto LAB_18040d9a4;
    }
    uVar4 = *param_5;
  }
  else {
LAB_18040d9a4:
    uVar4 = *param_5;
    if (uVar4 <= (ulonglong)plVar3[4]) goto LAB_18040da2b;
  }
  if ((plVar2 == param_1) || (uVar4 < (ulonglong)plVar2[4])) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  plVar3 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x58,(char)param_1[5]);
  plVar1 = (longlong *)*param_5;
  plVar3[4] = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  plVar3[5] = 0;
  plVar3[6] = 0;
  plVar3[7] = 0;
  plVar3[8] = 0;
  plVar3[9] = 0;
  plVar3[10] = 0;
  FUN_1807727b0(plVar3,plVar2,param_1,uVar5);
  param_1[4] = param_1[4] + 1;
LAB_18040da2b:
  *param_2 = plVar3;
  return param_2;
}




/* FUN_18040da50 @ 0x18040da50 */

void FUN_18040da50(undefined8 *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined8 uVar5;
  longlong *plVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  
  puVar12 = (undefined8 *)param_1[1];
  if ((ulonglong)(param_1[2] - (longlong)puVar12 >> 5) < param_2) {
    puVar11 = (undefined8 *)*param_1;
    lVar8 = (longlong)puVar12 - (longlong)puVar11 >> 5;
    uVar14 = lVar8 * 2;
    if (lVar8 == 0) {
      uVar14 = 1;
    }
    if (uVar14 < lVar8 + param_2) {
      uVar14 = lVar8 + param_2;
    }
    puVar15 = (undefined8 *)0x0;
    if (uVar14 == 0) {
      puVar15 = (undefined8 *)0x0;
    }
    else {
      piVar4 = (int *)param_1[3];
      iVar2 = *piVar4;
      uVar9 = (longlong)(piVar4[(longlong)iVar2 * 6 + 6] + 0xf) & 0xfffffffffffffff0;
      uVar7 = (int)(uVar14 << 5) + (int)uVar9;
      piVar4[(longlong)iVar2 * 6 + 6] = uVar7;
      if (uVar7 < 0x2300001) {
        puVar15 = (undefined8 *)(*(longlong *)(piVar4 + (longlong)iVar2 * 6 + 2) + uVar9);
        puVar12 = (undefined8 *)param_1[1];
        puVar11 = (undefined8 *)*param_1;
      }
      else {
        puVar12 = (undefined8 *)param_1[1];
        puVar11 = (undefined8 *)*param_1;
      }
    }
    puVar10 = puVar15;
    if (puVar11 != puVar12) {
      lVar8 = (longlong)puVar15 - (longlong)puVar11;
      puVar11 = puVar11 + 3;
      do {
        *puVar10 = 0;
        *(undefined8 *)(lVar8 + -0x10 + (longlong)puVar11) = 0;
        *(undefined8 *)(lVar8 + -8 + (longlong)puVar11) = 0;
        *(undefined4 *)(lVar8 + (longlong)puVar11) = *(undefined4 *)puVar11;
        uVar5 = *puVar10;
        *puVar10 = puVar11[-3];
        puVar11[-3] = uVar5;
        uVar5 = *(undefined8 *)(lVar8 + -0x10 + (longlong)puVar11);
        *(undefined8 *)(lVar8 + -0x10 + (longlong)puVar11) = puVar11[-2];
        puVar11[-2] = uVar5;
        uVar5 = *(undefined8 *)(lVar8 + -8 + (longlong)puVar11);
        *(undefined8 *)(lVar8 + -8 + (longlong)puVar11) = puVar11[-1];
        puVar11[-1] = uVar5;
        uVar3 = *(undefined4 *)(lVar8 + (longlong)puVar11);
        *(undefined4 *)(lVar8 + (longlong)puVar11) = *(undefined4 *)puVar11;
        *(undefined4 *)puVar11 = uVar3;
        puVar10 = puVar10 + 4;
        puVar1 = puVar11 + 1;
        puVar11 = puVar11 + 4;
      } while (puVar1 != puVar12);
    }
    if (param_2 != 0) {
      puVar12 = puVar10 + 1;
      uVar9 = param_2;
      do {
        puVar12[-1] = 0;
        *puVar12 = 0;
        puVar12[1] = 0;
        *(undefined4 *)(puVar12 + 2) = 0xc;
        puVar12 = puVar12 + 4;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    plVar6 = (longlong *)param_1[1];
    for (plVar13 = (longlong *)*param_1; plVar13 != plVar6; plVar13 = plVar13 + 4) {
      if (*plVar13 != 0) {
        FUN_18074b280();
      }
    }
    *param_1 = puVar15;
    param_1[1] = puVar10 + param_2 * 4;
    param_1[2] = puVar15 + uVar14 * 4;
  }
  else {
    uVar14 = param_2;
    if (param_2 != 0) {
      do {
        *puVar12 = 0;
        puVar12[1] = 0;
        puVar12[2] = 0;
        *(undefined4 *)(puVar12 + 3) = 0xc;
        puVar12 = puVar12 + 4;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
      puVar12 = (undefined8 *)param_1[1];
    }
    param_1[1] = puVar12 + param_2 * 4;
  }
  return;
}




/* FUN_18040dc70 @ 0x18040dc70 */

longlong *
FUN_18040dc70(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             ulonglong *param_5)

{
  longlong *plVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  if ((((char)param_4 == '\0') && (param_3 != param_1)) &&
     (*(ulonglong *)(param_3 + 0x20) <= *param_5)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0x58,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  plVar1 = (longlong *)*param_5;
  *(longlong **)(lVar2 + 0x20) = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  *(undefined8 *)(lVar2 + 0x28) = 0;
  *(undefined8 *)(lVar2 + 0x30) = 0;
  *(undefined8 *)(lVar2 + 0x38) = 0;
  *(undefined8 *)(lVar2 + 0x40) = 0;
  *(undefined8 *)(lVar2 + 0x48) = 0;
  *(undefined8 *)(lVar2 + 0x50) = 0;
  FUN_1807727b0(lVar2,param_3,param_1,uVar3);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar2;
  return param_2;
}




/* FUN_18040dd50 @ 0x18040dd50 */

longlong * FUN_18040dd50(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  uVar4 = 0;
  iVar2 = _Mtx_lock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  lVar1 = *(longlong *)(param_1 + 200);
  if (*(longlong *)(param_1 + 0xc0) == lVar1) {
    plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,0x20,uVar4,uVar5);
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)rglMemory_block<rglLight_manager::LightShadowParams>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  else {
    plVar3 = *(longlong **)(lVar1 + -8);
    *(longlong *)(param_1 + 200) = lVar1 + -8;
    plVar3[1] = -0x5a5a5a5a5a5a5a5b;
    plVar3[2] = -0x5a5a5a5a5a5a5a5b;
    plVar3[3] = -0x5a5a5a5a5a5a5a5b;
    plVar3[4] = -0x5a5a5a5a5a5a5a5b;
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)rglMemory_block<rglLight_manager::LightShadowParams>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}




/* FUN_18040ded0 @ 0x18040ded0 */

void FUN_18040ded0(int param_1,int param_2,longlong *param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  undefined4 local_a8;
  uint local_a4;
  int local_a0;
  undefined2 local_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined1 local_84;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 local_74;
  undefined2 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined2 local_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 local_30;
  longlong local_28;
  
  puVar1 = (undefined8 *)*param_3;
  for (lVar4 = (longlong)param_1; lVar4 < param_2; lVar4 = lVar4 + 1) {
    lVar2 = *(longlong *)(*(longlong *)*puVar1 + lVar4 * 8);
    local_a4 = *(uint *)(lVar2 + 0x2e0);
    if (local_a4 != 0xffffffff) {
      local_a8 = 0;
      local_40 = 0;
      fVar5 = 0.0;
      local_38 = 0;
      local_30 = 0;
      local_9c = 0xff00;
      local_98 = 0;
      local_90 = 0xffffffffffffffff;
      local_88 = 0xffffffff;
      local_84 = 0xff;
      local_80 = 0xffffffff;
      local_7c = 0;
      local_74 = 0;
      local_6c = 0x400;
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      local_44 = 0;
      if (*(char *)puVar1[1] == '\0') {
        fVar5 = *(float *)(lVar2 + 0x2e8);
      }
      local_a0 = (int)fVar5;
      if (*(char *)puVar1[1] == '\0') {
        local_28 = *(longlong *)(lVar2 + 0x28) + 0x150;
      }
      else {
        local_28 = *(longlong *)(lVar2 + 0x28) + 0x130;
      }
      lVar3 = *(longlong *)puVar1[2];
      if (*(int *)(*(longlong *)(lVar3 + 0xe900) + (ulonglong)local_a4 * 4) != 0) {
        if (*(longlong *)(lVar2 + 0x298) != 0) {
          spatial_range_query_test_b(*(longlong *)(lVar2 + 0x298),lVar2 + 0x70,*(longlong *)puVar1[3] + 0xf0,
                        *(undefined4 *)(*(longlong *)(puVar1[4] + 0x90) + 0x40ae8));
          lVar3 = *(longlong *)puVar1[2];
        }
        FUN_180341310(lVar2,lVar3,&local_a8);
      }
    }
  }
  return;
}




/* FUN_18040e050 @ 0x18040e050 */

TypeDescriptor * FUN_18040e050(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_728aacf52f3cd151880484de6bd3fa16>::RTTI_Type_Descriptor;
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




/* FUN_18040e130 @ 0x18040e130 */

void FUN_18040e130(int param_1,int param_2,longlong *param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  undefined4 local_a8;
  uint local_a4;
  int local_a0;
  undefined2 local_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined1 local_84;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 local_74;
  undefined2 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined2 local_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 local_30;
  longlong local_28;
  
  puVar1 = (undefined8 *)*param_3;
  for (lVar4 = (longlong)param_1; lVar4 < param_2; lVar4 = lVar4 + 1) {
    lVar2 = *(longlong *)(*(longlong *)*puVar1 + lVar4 * 8);
    local_a4 = *(uint *)(lVar2 + 0x2e0);
    if (local_a4 != 0xffffffff) {
      local_a8 = 0;
      local_40 = 0;
      fVar5 = 0.0;
      local_38 = 0;
      local_30 = 0;
      local_9c = 0xff00;
      local_98 = 0;
      local_90 = 0xffffffffffffffff;
      local_88 = 0xffffffff;
      local_84 = 0xff;
      local_80 = 0xffffffff;
      local_7c = 0;
      local_74 = 0;
      local_6c = 0x400;
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      local_44 = 0;
      if (*(char *)puVar1[1] == '\0') {
        fVar5 = *(float *)(lVar2 + 0x2e8);
      }
      local_a0 = (int)fVar5;
      if (*(char *)puVar1[1] == '\0') {
        local_28 = *(longlong *)(lVar2 + 0x28) + 0x150;
      }
      else {
        local_28 = *(longlong *)(lVar2 + 0x28) + 0x130;
      }
      lVar3 = *(longlong *)puVar1[2];
      if (*(int *)(*(longlong *)(lVar3 + 0xe900) + (ulonglong)local_a4 * 4) != 0) {
        if (*(longlong *)(lVar2 + 0x298) != 0) {
          spatial_range_query_test(*(longlong *)(lVar2 + 0x298),lVar2 + 0x70,*(longlong *)puVar1[3] + 0xf0,
                        *(undefined4 *)(*(longlong *)(puVar1[4] + 0x90) + 0x40ae8));
          lVar3 = *(longlong *)puVar1[2];
        }
        FUN_180341310(lVar2,lVar3,&local_a8);
      }
    }
  }
  return;
}




/* FUN_18040e2b0 @ 0x18040e2b0 */

TypeDescriptor * FUN_18040e2b0(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_65f1e94044425c92bba5bfe69e9ad9d2>::RTTI_Type_Descriptor;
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




/* FUN_18040e390 @ 0x18040e390 */

undefined4
FUN_18040e390(uint *param_1,uint *param_2,void *param_3,longlong param_4,undefined1 param_5)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  uint *puVar7;
  longlong lVar8;
  uint uVar9;
  void *_Dst;
  uint *puVar10;
  longlong lVar11;
  size_t _Size;
  int local_res8;
  uint local_48;
  
  lVar11 = (longlong)param_2 - (longlong)param_1 >> 4;
  if (param_4 < 1) {
    puVar10 = param_2;
    if ((param_1 != param_2) && (puVar7 = param_1 + 4, puVar7 != param_2)) {
      uVar9 = *param_1;
      do {
        uVar3 = *puVar7;
        puVar10 = puVar7;
        if (uVar9 < uVar3) break;
        puVar7 = puVar7 + 4;
        puVar10 = param_2;
        uVar9 = uVar3;
      } while (puVar7 != param_2);
    }
    param_4 = (longlong)puVar10 - (longlong)param_1 >> 4;
  }
  if (lVar11 <= param_4) {
    return 0;
  }
  if (lVar11 < 0x11) {
    if (param_1 == param_2) {
      return 0;
    }
    puVar10 = param_1 + param_4 * 4;
    do {
      if (puVar10 == param_2) {
        return 0;
      }
      uVar4 = *(undefined8 *)puVar10;
      uVar5 = *(undefined8 *)(puVar10 + 2);
      puVar7 = puVar10;
      if (puVar10 != param_1) {
        local_48 = (uint)uVar4;
        do {
          puVar1 = puVar7 + -4;
          if (local_48 <= puVar7[-4]) break;
          *(undefined8 *)puVar7 = *(undefined8 *)puVar1;
          *(undefined8 *)(puVar7 + 2) = *(undefined8 *)(puVar7 + -2);
          puVar7 = puVar1;
        } while (puVar1 != param_1);
      }
      puVar10 = puVar10 + 4;
      *(undefined8 *)puVar7 = uVar4;
      *(undefined8 *)(puVar7 + 2) = uVar5;
    } while( true );
  }
  lVar8 = lVar11 - ((longlong)param_2 - (longlong)param_1 >> 0x3f) >> 1;
  local_res8 = 0;
  if (param_4 < lVar8) {
    local_res8 = FUN_18040e390(param_1,param_1 + lVar8 * 4,param_3,param_4,param_5);
  }
  puVar10 = param_1 + lVar8 * 4;
  pvVar2 = (void *)(lVar8 * 0x10 + (longlong)param_3);
  iVar6 = FUN_18040e390(puVar10,param_2,pvVar2,param_4 - lVar8,param_5);
  if (local_res8 == 0) {
    if (iVar6 == 0) {
      FUN_18040e570(param_1,puVar10,puVar10,param_2,param_3);
      return 1;
    }
    if (param_1 == puVar10) goto LAB_18040e531;
    _Size = (longlong)puVar10 - (longlong)param_1;
    _Dst = param_3;
    puVar10 = param_1;
  }
  else {
    if ((iVar6 != 0) || (puVar10 == param_2)) goto LAB_18040e531;
    _Size = (longlong)param_2 - (longlong)puVar10;
    _Dst = pvVar2;
  }
  memmove(_Dst,puVar10,_Size);
LAB_18040e531:
  FUN_18040e570(param_3,pvVar2,pvVar2,(void *)((longlong)param_3 + lVar11 * 0x10),param_1);
  return 0;
}




/* FUN_18040e570 @ 0x18040e570 */

uint * FUN_18040e570(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  do {
    if (param_1 == param_2) {
LAB_18040e5ba:
      if (param_3 != param_4) {
        pvVar1 = memmove(param_5,param_3,(longlong)param_4 - (longlong)param_3);
        param_5 = (uint *)((longlong)pvVar1 +
                          ((longlong)param_4 - (longlong)param_3 & 0xfffffffffffffff0U));
      }
      return param_5;
    }
    if (param_3 == param_4) {
      if (param_1 != param_2) {
        pvVar1 = memmove(param_5,param_1,(longlong)param_2 - (longlong)param_1);
        return (uint *)((longlong)pvVar1 +
                       ((longlong)param_2 - (longlong)param_1 & 0xfffffffffffffff0U));
      }
      goto LAB_18040e5ba;
    }
    if (*param_1 < *param_3) {
      uVar2 = *param_3;
      uVar3 = param_3[1];
      uVar4 = param_3[2];
      uVar5 = param_3[3];
      param_3 = param_3 + 4;
    }
    else {
      uVar2 = *param_1;
      uVar3 = param_1[1];
      uVar4 = param_1[2];
      uVar5 = param_1[3];
      param_1 = param_1 + 4;
    }
    *param_5 = uVar2;
    param_5[1] = uVar3;
    param_5[2] = uVar4;
    param_5[3] = uVar5;
    param_5 = param_5 + 4;
  } while( true );
}




/* FUN_18040e610 @ 0x18040e610 */

void FUN_18040e610(longlong param_1)

{
  if (*(char *)(param_1 + 0x39) != '\0') {
    *(undefined1 *)(param_1 + 0x39) = 0;
    FUN_1801f0af0();
  }
  FUN_1801f0af0(param_1);
  return;
}




/* FUN_18040e650 @ 0x18040e650 */

void FUN_18040e650(longlong *param_1,longlong param_2)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  lVar10 = 0;
  uVar4 = (ulonglong)*(byte *)(param_2 + 0xa8);
  iVar11 = 0;
  fVar15 = DAT_180b27550;
  fVar21 = DAT_180b277b8;
  fVar19 = DAT_180b277b8;
  fVar17 = DAT_180b27550;
  if (3 < uVar4) {
    lVar5 = (uVar4 - 4 >> 2) + 1;
    lVar10 = lVar5 * 4;
    puVar6 = (undefined8 *)(param_2 + 0x88);
    do {
      fVar14 = *(float *)puVar6[-1];
      fVar16 = ((float *)puVar6[-1])[1];
      fVar20 = fVar14;
      if (fVar14 <= fVar21) {
        fVar20 = fVar21;
      }
      if (fVar15 <= fVar14) {
        fVar14 = fVar15;
      }
      fVar18 = fVar16;
      if (fVar16 <= fVar19) {
        fVar18 = fVar19;
      }
      if (fVar17 <= fVar16) {
        fVar16 = fVar17;
      }
      fVar21 = ((float *)*puVar6)[1];
      fVar19 = *(float *)*puVar6;
      if (fVar20 <= fVar19) {
        fVar20 = fVar19;
      }
      if (fVar19 <= fVar14) {
        fVar14 = fVar19;
      }
      if (fVar21 <= fVar16) {
        fVar16 = fVar21;
      }
      fVar19 = *(float *)puVar6[1];
      if (fVar18 <= fVar21) {
        fVar18 = fVar21;
      }
      fVar21 = ((float *)puVar6[1])[1];
      if (fVar20 <= fVar19) {
        fVar20 = fVar19;
      }
      pfVar2 = (float *)puVar6[2];
      if (fVar19 <= fVar14) {
        fVar14 = fVar19;
      }
      if (fVar21 <= fVar16) {
        fVar16 = fVar21;
      }
      if (fVar18 <= fVar21) {
        fVar18 = fVar21;
      }
      fVar21 = fVar20;
      if (fVar20 <= *pfVar2) {
        fVar21 = *pfVar2;
      }
      fVar15 = fVar14;
      if (*pfVar2 <= fVar14) {
        fVar15 = *pfVar2;
      }
      fVar17 = fVar16;
      if (pfVar2[1] <= fVar16) {
        fVar17 = pfVar2[1];
      }
      fVar19 = fVar18;
      if (fVar18 <= pfVar2[1]) {
        fVar19 = pfVar2[1];
      }
      lVar5 = lVar5 + -1;
      puVar6 = puVar6 + 4;
    } while (lVar5 != 0);
  }
  if (lVar10 < (longlong)uVar4) {
    lVar5 = uVar4 - lVar10;
    puVar6 = (undefined8 *)(param_2 + 0x80 + lVar10 * 8);
    fVar14 = fVar15;
    fVar16 = fVar21;
    fVar20 = fVar19;
    fVar18 = fVar17;
    do {
      pfVar2 = (float *)*puVar6;
      puVar6 = puVar6 + 1;
      fVar21 = *pfVar2;
      fVar19 = pfVar2[1];
      fVar15 = fVar21;
      if (fVar14 <= fVar21) {
        fVar15 = fVar14;
      }
      fVar17 = fVar19;
      if (fVar18 <= fVar19) {
        fVar17 = fVar18;
      }
      if (fVar21 <= fVar16) {
        fVar21 = fVar16;
      }
      if (fVar19 <= fVar20) {
        fVar19 = fVar20;
      }
      lVar5 = lVar5 + -1;
      fVar14 = fVar15;
      fVar16 = fVar21;
      fVar20 = fVar19;
      fVar18 = fVar17;
    } while (lVar5 != 0);
  }
  iVar3 = (int)param_1[4];
  iVar8 = (int)(((fVar15 - *(float *)(param_1 + 1)) - DAT_180b267e8) / *(float *)(param_1 + 3));
  iVar9 = iVar11;
  if ((-1 < iVar8) && (iVar9 = iVar8, iVar3 <= iVar8)) {
    iVar9 = iVar3 + -1;
  }
  iVar8 = *(int *)((longlong)param_1 + 0x24);
  iVar12 = (int)(((fVar17 - *(float *)((longlong)param_1 + 0xc)) - DAT_180b267e8) /
                *(float *)((longlong)param_1 + 0x1c));
  iVar13 = iVar11;
  if ((-1 < iVar12) && (iVar13 = iVar12, iVar8 <= iVar12)) {
    iVar13 = iVar8 + -1;
  }
  iVar7 = (int)(((fVar21 - *(float *)(param_1 + 1)) - DAT_180b267e8) / *(float *)(param_1 + 3));
  iVar12 = iVar11;
  if ((-1 < iVar7) && (iVar12 = iVar7, iVar3 <= iVar7)) {
    iVar12 = iVar3 + -1;
  }
  iVar3 = (int)(((fVar19 - *(float *)((longlong)param_1 + 0xc)) - DAT_180b267e8) /
               *(float *)((longlong)param_1 + 0x1c));
  if ((-1 < iVar3) && (iVar11 = iVar8 + -1, iVar3 < iVar8)) {
    iVar11 = iVar3;
  }
  for (; iVar3 = iVar13, iVar9 <= iVar12; iVar9 = iVar9 + 1) {
    for (; iVar3 <= iVar11; iVar3 = iVar3 + 1) {
      piVar1 = (int *)(*param_1 +
                      (longlong)(*(int *)((longlong)param_1 + 0x24) * iVar9 + iVar3) * 0x28);
      *piVar1 = *piVar1 + 1;
    }
  }
  return;
}




/* FUN_18040e8b0 @ 0x18040e8b0 */

void FUN_18040e8b0(undefined8 param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_res8;
  float local_resc;
  float local_res10;
  float local_res14;
  
  lVar6 = 0;
  uVar5 = (ulonglong)*(byte *)(param_2 + 0xa8);
  local_res10 = DAT_180b27550;
  local_res14 = DAT_180b27550;
  local_res8 = DAT_180b277b8;
  local_resc = DAT_180b277b8;
  fVar7 = DAT_180b277b8;
  fVar8 = DAT_180b27550;
  fVar9 = DAT_180b277b8;
  fVar10 = DAT_180b27550;
  if (3 < uVar5) {
    puVar3 = (undefined8 *)(param_2 + 0x88);
    lVar4 = (uVar5 - 4 >> 2) + 1;
    lVar6 = lVar4 * 4;
    do {
      fVar1 = *(float *)puVar3[-1];
      if (fVar1 < fVar8) {
        fVar8 = fVar1;
        local_res10 = fVar1;
      }
      fVar2 = ((float *)puVar3[-1])[1];
      if (fVar2 < fVar10) {
        fVar10 = fVar2;
        local_res14 = fVar2;
      }
      if (fVar9 < fVar1) {
        fVar9 = fVar1;
        local_res8 = fVar1;
      }
      if (fVar7 < fVar2) {
        fVar7 = fVar2;
        local_resc = fVar2;
      }
      fVar1 = *(float *)*puVar3;
      if (fVar1 < fVar8) {
        fVar8 = fVar1;
        local_res10 = fVar1;
      }
      fVar2 = ((float *)*puVar3)[1];
      if (fVar2 < fVar10) {
        fVar10 = fVar2;
        local_res14 = fVar2;
      }
      if (fVar9 < fVar1) {
        fVar9 = fVar1;
        local_res8 = fVar1;
      }
      if (fVar7 < fVar2) {
        fVar7 = fVar2;
        local_resc = fVar2;
      }
      fVar1 = *(float *)puVar3[1];
      if (fVar1 < fVar8) {
        fVar8 = fVar1;
        local_res10 = fVar1;
      }
      fVar2 = ((float *)puVar3[1])[1];
      if (fVar2 < fVar10) {
        fVar10 = fVar2;
        local_res14 = fVar2;
      }
      if (fVar9 < fVar1) {
        fVar9 = fVar1;
        local_res8 = fVar1;
      }
      if (fVar7 < fVar2) {
        fVar7 = fVar2;
        local_resc = fVar2;
      }
      fVar1 = *(float *)puVar3[2];
      if (fVar1 < fVar8) {
        fVar8 = fVar1;
        local_res10 = fVar1;
      }
      fVar2 = ((float *)puVar3[2])[1];
      if (fVar2 < fVar10) {
        fVar10 = fVar2;
        local_res14 = fVar2;
      }
      if (fVar9 < fVar1) {
        fVar9 = fVar1;
        local_res8 = fVar1;
      }
      if (fVar7 < fVar2) {
        fVar7 = fVar2;
        local_resc = fVar2;
      }
      puVar3 = puVar3 + 4;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  if (lVar6 < (longlong)uVar5) {
    lVar4 = uVar5 - lVar6;
    puVar3 = (undefined8 *)(param_2 + 0x80 + lVar6 * 8);
    do {
      fVar1 = *(float *)*puVar3;
      if (fVar1 < fVar8) {
        fVar8 = fVar1;
      }
      fVar2 = ((float *)*puVar3)[1];
      if (fVar2 < fVar10) {
        fVar10 = fVar2;
      }
      if (fVar9 < fVar1) {
        fVar9 = fVar1;
      }
      if (fVar7 < fVar2) {
        fVar7 = fVar2;
      }
      puVar3 = puVar3 + 1;
      lVar4 = lVar4 + -1;
      local_res8 = fVar9;
      local_resc = fVar7;
      local_res10 = fVar8;
      local_res14 = fVar10;
    } while (lVar4 != 0);
  }
  FUN_18040ed70(param_1,&local_res10,&local_res8,param_2);
  return;
}




/* FUN_18040eab0 @ 0x18040eab0 */

longlong FUN_18040eab0(longlong *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = (int)(((*param_2 - *(float *)(param_1 + 1)) - DAT_180b267e8) / *(float *)(param_1 + 3));
  if (iVar1 < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)param_1[4] + -1;
    if (iVar1 < (int)param_1[4]) {
      iVar2 = iVar1;
    }
  }
  iVar1 = *(int *)((longlong)param_1 + 0x24);
  iVar3 = (int)(((param_2[1] - *(float *)((longlong)param_1 + 0xc)) - DAT_180b267e8) /
               *(float *)((longlong)param_1 + 0x1c));
  iVar4 = 0;
  if ((-1 < iVar3) && (iVar4 = iVar1 + -1, iVar3 < iVar1)) {
    iVar4 = iVar3;
  }
  return *param_1 + (longlong)(iVar1 * iVar2 + iVar4) * 0x28 + 8;
}




/* FUN_18040eb30 @ 0x18040eb30 */

bool FUN_18040eb30(longlong param_1,undefined8 param_2,longlong param_3,char param_4)

{
  longlong *plVar1;
  
  if (param_4 == '\0') {
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x30) + 0x598);
  }
  else {
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x30) + 0x588);
  }
  (**(code **)(*plVar1 + 0x178))();
  return 0 < *(int *)(param_3 + 0x40);
}




/* FUN_18040eb70 @ 0x18040eb70 */

void FUN_18040eb70(longlong param_1,undefined8 param_2,float *param_3,float *param_4,float *param_5,
                  float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  fVar1 = *(float *)(param_1 + 8);
  fVar2 = *(float *)(param_1 + 0x18);
  iVar7 = *(int *)(param_1 + 0x20);
  iVar5 = (int)(((*param_6 - fVar1) - DAT_180b267e8) / fVar2);
  local_20 = 0;
  if ((-1 < iVar5) && (local_20 = iVar7 + -1, iVar5 < iVar7)) {
    local_20 = iVar5;
  }
  fVar3 = *(float *)(param_1 + 0xc);
  fVar4 = *(float *)(param_1 + 0x1c);
  iVar5 = *(int *)(param_1 + 0x24);
  iVar6 = (int)(((param_6[1] - fVar3) - DAT_180b267e8) / fVar4);
  local_10 = 0;
  local_1c = local_10;
  if ((-1 < iVar6) && (local_1c = iVar5 + -1, iVar6 < iVar5)) {
    local_1c = iVar6;
  }
  iVar6 = (int)(((*param_5 - fVar1) - DAT_180b267e8) / fVar2);
  local_18 = local_10;
  if ((-1 < iVar6) && (local_18 = iVar7 + -1, iVar6 < iVar7)) {
    local_18 = iVar6;
  }
  iVar6 = (int)(((param_5[1] - fVar3) - DAT_180b267e8) / fVar4);
  local_14 = local_10;
  if ((-1 < iVar6) && (local_14 = iVar5 + -1, iVar6 < iVar5)) {
    local_14 = iVar6;
  }
  iVar6 = (int)(((*param_4 - fVar1) - DAT_180b267e8) / fVar2);
  if ((-1 < iVar6) && (local_10 = iVar7 + -1, iVar6 < iVar7)) {
    local_10 = iVar6;
  }
  iVar6 = (int)(((param_4[1] - fVar3) - DAT_180b267e8) / fVar4);
  local_28 = 0;
  local_c = local_28;
  if ((-1 < iVar6) && (local_c = iVar5 + -1, iVar6 < iVar5)) {
    local_c = iVar6;
  }
  iVar6 = (int)(((*param_3 - fVar1) - DAT_180b267e8) / fVar2);
  if ((-1 < iVar6) && (local_28 = iVar7 + -1, iVar6 < iVar7)) {
    local_28 = iVar6;
  }
  iVar7 = (int)(((param_3[1] - fVar3) - DAT_180b267e8) / fVar4);
  local_24 = 0;
  if ((-1 < iVar7) && (local_24 = iVar5 + -1, iVar7 < iVar5)) {
    local_24 = iVar7;
  }
  FUN_18040eee0(param_1,param_2,&local_28,&local_10,&local_18,&local_20);
  return;
}




/* FUN_18040ed70 @ 0x18040ed70 */

void FUN_18040ed70(longlong *param_1,float *param_2,float *param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 local_38 [2];
  
  iVar4 = 0;
  iVar2 = (int)param_1[4];
  iVar5 = (int)(((*param_2 - *(float *)(param_1 + 1)) - DAT_180b267e8) / *(float *)(param_1 + 3));
  iVar6 = iVar4;
  if ((-1 < iVar5) && (iVar6 = iVar5, iVar2 <= iVar5)) {
    iVar6 = iVar2 + -1;
  }
  iVar5 = *(int *)((longlong)param_1 + 0x24);
  iVar8 = (int)(((param_2[1] - *(float *)((longlong)param_1 + 0xc)) - DAT_180b267e8) /
               *(float *)((longlong)param_1 + 0x1c));
  iVar9 = iVar4;
  if ((-1 < iVar8) && (iVar9 = iVar8, iVar5 <= iVar8)) {
    iVar9 = iVar5 + -1;
  }
  iVar7 = (int)(((*param_3 - *(float *)(param_1 + 1)) - DAT_180b267e8) / *(float *)(param_1 + 3));
  iVar8 = iVar4;
  if ((-1 < iVar7) && (iVar8 = iVar7, iVar2 <= iVar7)) {
    iVar8 = iVar2 + -1;
  }
  iVar2 = (int)(((param_3[1] - *(float *)((longlong)param_1 + 0xc)) - DAT_180b267e8) /
               *(float *)((longlong)param_1 + 0x1c));
  if ((-1 < iVar2) && (iVar4 = iVar5 + -1, iVar2 < iVar5)) {
    iVar4 = iVar2;
  }
  for (; local_38[0] = param_4, iVar2 = iVar9, iVar6 <= iVar8; iVar6 = iVar6 + 1) {
    for (; iVar2 <= iVar4; iVar2 = iVar2 + 1) {
      lVar3 = (longlong)(iVar6 * *(int *)((longlong)param_1 + 0x24) + iVar2);
      lVar1 = *param_1 + lVar3 * 0x28;
      FUN_1800f7e50(lVar1 + 8,(longlong)*(int *)(*param_1 + lVar3 * 0x28));
      vector_push_back(lVar1 + 8,local_38);
    }
  }
  return;
}




/* thunk_FUN_1801f0af0 @ 0x18040eed0 */

void thunk_FUN_1801f0af0(void)

{
  FUN_1801f0af0();
  return;
}




/* FUN_18040eee0 @ 0x18040eee0 */

void FUN_18040eee0(longlong *param_1,longlong param_2,int *param_3,int *param_4,int *param_5,
                  int *param_6)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  longlong local_res18;
  
  iVar8 = *param_3;
  iVar11 = *param_5;
  if (iVar8 == iVar11) {
    iVar9 = param_3[1];
    iVar13 = param_5[1];
    if (iVar9 == iVar13) {
      iVar10 = *param_4;
      iVar7 = *param_6;
      if ((iVar10 == iVar7) && (param_4[1] == param_6[1])) {
        return;
      }
      goto LAB_18040ef58;
    }
  }
  iVar13 = param_5[1];
  iVar9 = param_3[1];
  iVar10 = *param_4;
  iVar7 = *param_6;
LAB_18040ef58:
  iVar12 = param_4[1];
  iVar2 = iVar11;
  if (iVar11 < iVar8) {
    iVar2 = iVar8;
  }
  if (iVar13 < iVar9) {
    iVar13 = iVar9;
  }
  iVar9 = iVar7;
  if (iVar10 < iVar7) {
    iVar9 = iVar10;
  }
  iVar3 = param_6[1];
  if (iVar12 < param_6[1]) {
    iVar3 = iVar12;
  }
  if (iVar8 <= iVar10) {
    do {
      iVar11 = param_3[1];
      if (iVar11 <= iVar12) {
        do {
          if ((((iVar8 < iVar2) || (iVar9 < iVar8)) || (iVar11 < iVar13)) ||
             (iVar10 = iVar3, iVar3 < iVar11)) {
            iVar7 = 0;
            lVar4 = (longlong)(*(int *)((longlong)param_1 + 0x24) * iVar8 + iVar11);
            lVar6 = *(longlong *)(*param_1 + 8 + lVar4 * 0x28);
            lVar4 = *param_1 + lVar4 * 0x28;
            lVar5 = 0;
            iVar12 = (int)(*(longlong *)(lVar4 + 0x10) - lVar6 >> 3);
            iVar10 = iVar11;
            if (0 < iVar12) {
              do {
                if (*(longlong *)(lVar6 + lVar5 * 8) == param_2) {
                  if (iVar7 != iVar12 + -1) {
                    *(undefined8 *)(lVar6 + lVar5 * 8) =
                         *(undefined8 *)(lVar6 + -8 + (longlong)iVar12 * 8);
                  }
                  plVar1 = (longlong *)(lVar4 + 0x10);
                  *plVar1 = *plVar1 + -8;
                  break;
                }
                iVar7 = iVar7 + 1;
                lVar5 = lVar5 + 1;
              } while (lVar5 < iVar12);
            }
          }
          iVar12 = param_4[1];
          iVar11 = iVar10 + 1;
        } while (iVar11 <= iVar12);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 <= *param_4);
    iVar11 = *param_5;
    iVar7 = *param_6;
  }
  if (iVar11 <= iVar7) {
    do {
      iVar8 = param_5[1];
      if (iVar8 <= param_6[1]) {
        do {
          if (((iVar11 < iVar2) || (iVar9 < iVar11)) ||
             ((iVar8 < iVar13 || (iVar10 = iVar3, iVar3 < iVar8)))) {
            lVar6 = (longlong)(*(int *)((longlong)param_1 + 0x24) * iVar11 + iVar8);
            lVar4 = *param_1 + lVar6 * 0x28;
            local_res18 = param_2;
            FUN_1800f7e50(lVar4 + 8,(longlong)*(int *)(*param_1 + lVar6 * 0x28));
            vector_push_back(lVar4 + 8,&local_res18);
            iVar10 = iVar8;
          }
          iVar8 = iVar10 + 1;
        } while (iVar8 <= param_6[1]);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 <= *param_6);
  }
  return;
}




/* FUN_18040f110 @ 0x18040f110 */

void FUN_18040f110(longlong *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar2 = 0;
  uVar4 = uVar2;
  if (param_1[1] - *param_1 >> 3 != 0) {
    do {
      plVar1 = *(longlong **)(uVar4 + *param_1);
      *(undefined8 *)(uVar4 + *param_1) = 0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      uVar3 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar3;
      uVar4 = uVar4 + 8;
    } while ((ulonglong)(longlong)(int)uVar3 < (ulonglong)(param_1[1] - *param_1 >> 3));
  }
  vector_release_pointers(param_1);
  return;
}




/* FUN_18040f1a0 @ 0x18040f1a0 */

longlong * FUN_18040f1a0(longlong *param_1,longlong *param_2,longlong param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  byte *pbVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  
  iVar10 = 0;
  lVar4 = *param_1;
  uVar8 = param_1[1] - lVar4 >> 3;
  if (uVar8 != 0) {
    iVar2 = *(int *)(param_3 + 0x10);
    lVar11 = 0;
    do {
      iVar3 = *(int *)(*(longlong *)(lVar11 + lVar4) + 0x88);
      iVar7 = iVar2;
      if (iVar3 == iVar2) {
        if (iVar3 != 0) {
          pbVar6 = *(byte **)(*(longlong *)(lVar11 + lVar4) + 0x80);
          lVar9 = *(longlong *)(param_3 + 8) - (longlong)pbVar6;
          do {
            pbVar1 = pbVar6 + lVar9;
            iVar7 = (uint)*pbVar6 - (uint)*pbVar1;
            if (iVar7 != 0) break;
            pbVar6 = pbVar6 + 1;
          } while (*pbVar1 != 0);
        }
LAB_18040f22f:
        if (iVar7 == 0) {
          plVar5 = *(longlong **)(lVar4 + (longlong)iVar10 * 8);
          *param_2 = (longlong)plVar5;
          if (plVar5 == (longlong *)0x0) {
            return param_2;
          }
          (**(code **)(*plVar5 + 0x28))();
          return param_2;
        }
      }
      else if (iVar3 == 0) goto LAB_18040f22f;
      iVar10 = iVar10 + 1;
      lVar11 = lVar11 + 8;
    } while ((ulonglong)(longlong)iVar10 < uVar8);
  }
  *param_2 = 0;
  return param_2;
}




/* FUN_18040f280 @ 0x18040f280 */

void FUN_18040f280(longlong *param_1,longlong param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  longlong *plVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  char *pcVar8;
  char *pcVar9;
  longlong lVar10;
  longlong *plVar11;
  char *pcVar12;
  char *pcVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined8 *local_70;
  undefined8 *puStack_68;
  undefined8 *local_60;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined8 **ppuStack_48;
  undefined1 *local_40;
  code *local_38;
  
  uVar15 = 0xfffffffffffffffe;
  local_70 = (undefined8 *)0x0;
  puStack_68 = (undefined8 *)0x0;
  local_60 = (undefined8 *)0x0;
  local_58 = 3;
  pcVar12 = "path";
  do {
    pcVar13 = pcVar12;
    pcVar12 = pcVar13 + 1;
  } while (*pcVar12 != '\0');
  pcVar13 = pcVar13 + -0x180af44cb;
  for (pcVar12 = *(char **)(param_2 + 0x30); pcVar1 = (char *)0x0, pcVar12 != (char *)0x0;
      pcVar12 = *(char **)(pcVar12 + 0x58)) {
    pcVar8 = *(char **)pcVar12;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar9 = (char *)0x0;
    }
    else {
      pcVar9 = *(char **)(pcVar12 + 0x10);
    }
    if (pcVar9 == pcVar13) {
      pcVar9 = pcVar9 + (longlong)pcVar8;
      pcVar1 = pcVar12;
      if (pcVar9 <= pcVar8) break;
      lVar10 = (longlong)&DAT_180af44cc - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar10]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar9 <= pcVar8) goto joined_r0x00018040f332;
      }
    }
  }
joined_r0x00018040f332:
  do {
    if (pcVar1 == (char *)0x0) {
      ppuStack_48 = &local_70;
      local_40 = &LAB_18040f820;
      local_38 = FUN_18040f7c0;
      local_80 = SUB84(param_1,0);
      uStack_7c = (undefined4)((ulonglong)param_1 >> 0x20);
      local_50 = local_80;
      uStack_4c = uStack_7c;
      FUN_1801f1f90(&local_50,0,(longlong)puStack_68 - (longlong)local_70 >> 3,1,0xffffffffffffffff,
                    &local_50,uVar15);
      if (local_70 != (undefined8 *)0x0) {
        FUN_18074b280();
      }
      return;
    }
    puVar6 = (undefined8 *)0x0;
    uVar2 = crash_write_dump(DAT_180d9d9a8,600,8,CONCAT71((int7)((ulonglong)pcVar13 >> 8),3));
    plVar3 = (longlong *)unnamed_path(uVar2,param_1[4]);
    if (puStack_68 < local_60) {
      *puStack_68 = pcVar1;
      puVar5 = puStack_68;
    }
    else {
      lVar10 = (longlong)puStack_68 - (longlong)local_70 >> 3;
      if (lVar10 == 0) {
        lVar10 = 1;
LAB_18040f3a7:
        puVar6 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 8,(undefined1)local_58);
      }
      else {
        lVar10 = lVar10 * 2;
        if (lVar10 != 0) goto LAB_18040f3a7;
      }
      puVar14 = puStack_68;
      puVar7 = local_70;
      puVar5 = puVar6;
      if (local_70 != puStack_68) {
        pvVar4 = memmove(puVar6,local_70,(longlong)puStack_68 - (longlong)local_70);
        puVar5 = (undefined8 *)((longlong)pvVar4 + ((longlong)puVar14 - (longlong)puVar7 >> 3) * 8);
      }
      *puVar5 = pcVar1;
      if (local_70 != (undefined8 *)0x0) {
        FUN_18074b280();
      }
      local_60 = puVar6 + lVar10;
      local_70 = puVar6;
    }
    puStack_68 = puVar5 + 1;
    puVar6 = (undefined8 *)0x0;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    puVar5 = (undefined8 *)param_1[1];
    if (puVar5 < (undefined8 *)param_1[2]) {
      param_1[1] = (longlong)(puVar5 + 1);
      *puVar5 = plVar3;
    }
    else {
      puVar7 = (undefined8 *)*param_1;
      lVar10 = (longlong)puVar5 - (longlong)puVar7 >> 3;
      if (lVar10 == 0) {
        lVar10 = 1;
LAB_18040f478:
        puVar6 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 8,(char)param_1[3]);
        puVar5 = (undefined8 *)param_1[1];
        puVar7 = (undefined8 *)*param_1;
        puVar14 = puVar6;
      }
      else {
        lVar10 = lVar10 * 2;
        puVar14 = puVar6;
        if (lVar10 != 0) goto LAB_18040f478;
      }
      for (; puVar7 != puVar5; puVar7 = puVar7 + 1) {
        *puVar6 = *puVar7;
        *puVar7 = 0;
        puVar6 = puVar6 + 1;
      }
      *puVar6 = plVar3;
      plVar3 = (longlong *)param_1[1];
      plVar11 = (longlong *)*param_1;
      if (plVar11 != plVar3) {
        do {
          if ((longlong *)*plVar11 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar11 + 0x38))();
          }
          plVar11 = plVar11 + 1;
        } while (plVar11 != plVar3);
        plVar11 = (longlong *)*param_1;
      }
      if (plVar11 != (longlong *)0x0) {
        FUN_18074b280(plVar11);
      }
      *param_1 = (longlong)puVar14;
      param_1[1] = (longlong)(puVar6 + 1);
      param_1[2] = (longlong)(puVar14 + lVar10);
    }
    pcVar12 = "path";
    do {
      pcVar13 = pcVar12;
      pcVar12 = pcVar13 + 1;
    } while (*pcVar12 != '\0');
    pcVar13 = pcVar13 + -0x180af44cb;
    for (pcVar12 = *(char **)(pcVar1 + 0x58); pcVar1 = (char *)0x0, pcVar12 != (char *)0x0;
        pcVar12 = *(char **)(pcVar12 + 0x58)) {
      pcVar8 = *(char **)pcVar12;
      if (pcVar8 == (char *)0x0) {
        pcVar9 = (char *)0x0;
        pcVar8 = &DAT_180e57a6c;
      }
      else {
        pcVar9 = *(char **)(pcVar12 + 0x10);
      }
      if (pcVar9 == pcVar13) {
        pcVar9 = pcVar9 + (longlong)pcVar8;
        pcVar1 = pcVar12;
        if (pcVar9 <= pcVar8) break;
        lVar10 = (longlong)&DAT_180af44cc - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar10]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar9 <= pcVar8) goto joined_r0x00018040f332;
        }
      }
    }
  } while( true );
}




/* FUN_18040f630 @ 0x18040f630 */

void FUN_18040f630(longlong *param_1,longlong *param_2,longlong param_3)

{
  uint uVar1;
  char *pcVar2;
  longlong *_Dst;
  void *pvVar3;
  longlong *plVar4;
  uint uVar5;
  longlong lVar6;
  longlong *_Src;
  longlong *plVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  
  lVar6 = *param_1;
  iVar9 = 0;
  if (param_1[1] - lVar6 >> 3 != 0) {
    lVar10 = 0;
    do {
      lVar6 = *(longlong *)(lVar10 + lVar6);
      uVar1 = *(uint *)(param_3 + 0x10);
      if (uVar1 <= *(uint *)(lVar6 + 0x88)) {
        uVar5 = 0;
        if (uVar1 != 0) {
          pcVar2 = *(char **)(param_3 + 8);
          lVar8 = *(longlong *)(lVar6 + 0x80) - (longlong)pcVar2;
          do {
            if (pcVar2[lVar8] != *pcVar2) goto LAB_18040f76b;
            uVar5 = uVar5 + 1;
            pcVar2 = pcVar2 + 1;
          } while (uVar5 < uVar1);
        }
        plVar7 = (longlong *)param_2[1];
        if (plVar7 < (longlong *)param_2[2]) {
          param_2[1] = (longlong)(plVar7 + 1);
          *plVar7 = lVar6;
        }
        else {
          _Src = (longlong *)*param_2;
          lVar8 = (longlong)plVar7 - (longlong)_Src >> 3;
          if (lVar8 == 0) {
            lVar8 = 1;
LAB_18040f705:
            _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 8,(char)param_2[3]);
            _Src = (longlong *)*param_2;
            plVar7 = (longlong *)param_2[1];
          }
          else {
            lVar8 = lVar8 * 2;
            if (lVar8 != 0) goto LAB_18040f705;
            _Dst = (longlong *)0x0;
          }
          plVar4 = _Dst;
          if (_Src != plVar7) {
            pvVar3 = memmove(_Dst,_Src,(longlong)plVar7 - (longlong)_Src);
            plVar4 = (longlong *)((longlong)pvVar3 + ((longlong)plVar7 - (longlong)_Src >> 3) * 8);
          }
          *plVar4 = lVar6;
          if (*param_2 != 0) {
            FUN_18074b280();
          }
          *param_2 = (longlong)_Dst;
          param_2[2] = (longlong)(_Dst + lVar8);
          param_2[1] = (longlong)(plVar4 + 1);
        }
      }
LAB_18040f76b:
      lVar6 = *param_1;
      iVar9 = iVar9 + 1;
      lVar10 = lVar10 + 8;
    } while ((ulonglong)(longlong)iVar9 < (ulonglong)(param_1[1] - lVar6 >> 3));
  }
  return;
}




/* FUN_18040f7c0 @ 0x18040f7c0 */

void FUN_18040f7c0(int param_1,int param_2,undefined8 *param_3)

{
  longlong lVar1;
  
  for (lVar1 = (longlong)param_1; lVar1 < param_2; lVar1 = lVar1 + 1) {
    parse_path_data(*(undefined8 *)(*(longlong *)*param_3 + lVar1 * 8),
                  *(undefined8 *)(*(longlong *)param_3[1] + lVar1 * 8));
  }
  return;
}




/* FUN_18040f860 @ 0x18040f860 */

void FUN_18040f860(longlong *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong *local_res10;
  longlong **local_res18;
  
  lVar3 = DAT_180d8dce8;
  plVar1 = (longlong *)*param_1;
  if ((plVar1 != (longlong *)0x0) && (DAT_180d8dce8 != 0)) {
    local_res18 = &local_res10;
    local_res10 = plVar1;
    (**(code **)(*plVar1 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar3,&local_res10,0);
  }
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 != (undefined8 *)0x0) {
    lVar3 = __RTCastToVoid(puVar2);
    (**(code **)*puVar2)(puVar2,0);
    if (lVar3 != 0) {
      FUN_18074b280(lVar3);
    }
  }
  param_1[1] = 0;
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* FUN_18040f910 @ 0x18040f910 */

void FUN_18040f910(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong *local_res8;
  longlong **local_res10;
  undefined8 uVar4;
  
  lVar3 = DAT_180d8dce8;
  uVar4 = 0xfffffffffffffffe;
  plVar1 = (longlong *)*param_1;
  if ((plVar1 != (longlong *)0x0) && (DAT_180d8dce8 != 0)) {
    local_res10 = &local_res8;
    local_res8 = plVar1;
    (**(code **)(*plVar1 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar3,&local_res8,0);
  }
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 != (undefined8 *)0x0) {
    lVar3 = __RTCastToVoid(puVar2);
    (**(code **)*puVar2)(puVar2,0,(undefined8 *)*puVar2,param_4,uVar4);
    if (lVar3 != 0) {
      FUN_18074b280(lVar3);
    }
  }
  param_1[1] = 0;
  return;
}




/* FUN_18040f9b0 @ 0x18040f9b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18040f9b0(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined1 auStack_108 [32];
  longlong *local_e8;
  longlong *local_e0;
  undefined8 local_d8;
  undefined1 local_c8 [158];
  char local_2a;
  char local_27;
  ulonglong local_18;
  
  local_d8 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  FUN_18071efc0(local_c8);
  if (local_27 == '\0') {
    if (local_2a == '\0') {
      uVar2 = crash_write_dump(DAT_180d9d9a8,0x408,8,0x1d);
      lVar3 = FUN_180537df0(uVar2);
      param_1[1] = lVar3;
    }
    else {
      puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x2c8,8,0x1d);
      local_e8 = puVar1;
      FUN_18055e940(puVar1);
      *puVar1 = DepthBufferRasterizerSSEST::vftable;
      uVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0xc00000,0x1d);
      puVar1[0x43] = uVar2;
      uVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0x80,0x1d);
      puVar1[0x44] = uVar2;
      param_1[1] = (longlong)puVar1;
    }
  }
  else {
    puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x2c0,8,0x1d);
    local_e8 = puVar1;
    FUN_18055b9b0(puVar1);
    *puVar1 = DepthBufferRasterizerAVXST::vftable;
    uVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0xc00000,0x1d);
    puVar1[0x42] = uVar2;
    uVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0x80,0x1d);
    puVar1[0x43] = uVar2;
    param_1[1] = (longlong)puVar1;
  }
  plVar4 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x230,0x10,3);
  local_e0 = plVar4;
  concurrent_task_base_init(plVar4);
  *plVar4 = (longlong)rglSoftware_occlusion_rasterization_task::vftable;
  camera_init_defaults(plVar4 + 0x1a);
  plVar4[0x44] = (longlong)param_1;
  LOCK();
  *(undefined1 *)(plVar4 + 3) = 1;
  UNLOCK();
  local_e8 = plVar4;
  (**(code **)(*plVar4 + 0x28))(plVar4);
  local_e8 = (longlong *)*param_1;
  *param_1 = (longlong)plVar4;
  if (local_e8 != (longlong *)0x0) {
    (**(code **)(*local_e8 + 0x38))();
  }
  return;
}




/* FUN_18040fba0 @ 0x18040fba0 */

undefined8 FUN_18040fba0(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  code *pcVar2;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  plVar1 = *(longlong **)(param_1 + 8);
  local_res10 = param_2;
  if (plVar1 != (longlong *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 8);
    local_res18 = &local_res8;
    local_res8 = (longlong *)*param_2;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))();
    }
    uVar3 = (*pcVar2)(plVar1,&local_res8,param_3,param_4,uVar3);
    if ((longlong *)*param_2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*param_2 + 0x38))();
    }
    return uVar3;
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return 0;
}




/* FUN_18040fc30 @ 0x18040fc30 */

void FUN_18040fc30(longlong param_1,longlong param_2)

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
  longlong lVar25;
  undefined4 uVar26;
  int iVar27;
  longlong lVar28;
  longlong lVar29;
  longlong lVar30;
  longlong lVar31;
  longlong *plVar32;
  longlong lVar33;
  longlong lVar34;
  longlong lVar35;
  longlong *plVar36;
  longlong *plVar37;
  longlong lVar38;
  longlong lVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  longlong *local_158;
  longlong *plStack_150;
  undefined8 local_148;
  undefined4 local_140;
  undefined8 local_138;
  longlong local_130;
  undefined8 local_128;
  undefined8 uStack_120;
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
  undefined4 local_e8;
  
  local_138 = 0xfffffffffffffffe;
  if (*(longlong *)(param_1 + 8) != 0) {
    local_158 = (longlong *)0x0;
    plStack_150 = (longlong *)0x0;
    local_148 = 0;
    local_140 = 3;
    (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),&local_158);
    iVar27 = (int)(((longlong)plStack_150 - (longlong)local_158) / 0x48);
    lVar34 = (longlong)iVar27;
    plVar37 = local_158;
    plVar32 = plStack_150;
    if (0 < iVar27) {
      lVar35 = 0;
      plVar36 = local_158;
      do {
        lVar33 = *(longlong *)(*(longlong *)(lVar35 + (longlong)plVar36) + 0xb8);
        plVar32 = (longlong *)(lVar33 + 0x40);
        iVar27 = (int)((*(longlong *)(lVar33 + 0x48) - *plVar32) / 0x88);
        lVar33 = (longlong)iVar27;
        plVar37 = plVar36;
        if (0 < iVar27) {
          lVar39 = 0x68;
          do {
            iVar27 = (int)((*(longlong *)(lVar39 + 8 + *plVar32) - *(longlong *)(lVar39 + *plVar32))
                          / 0x18);
            lVar38 = (longlong)iVar27;
            if (0 < iVar27) {
              lVar30 = param_2 + 0x16a68;
              lVar31 = 0;
              do {
                uVar26 = DAT_180d00968;
                lVar28 = *(longlong *)(*plVar32 + lVar39);
                lVar29 = (longlong)*(int *)(lVar31 + 4 + lVar28);
                lVar25 = *(longlong *)(*plVar32 + -0x40 + lVar39);
                fVar1 = *(float *)(lVar25 + 4 + lVar29 * 0x10);
                fVar2 = *(float *)(lVar35 + 0x10 + (longlong)plVar36);
                fVar3 = *(float *)(lVar25 + lVar29 * 0x10);
                fVar4 = *(float *)(lVar25 + 8 + lVar29 * 0x10);
                fVar5 = *(float *)(lVar35 + 0x20 + (longlong)plVar36);
                fVar6 = *(float *)(lVar35 + 0x30 + (longlong)plVar36);
                fVar7 = *(float *)(lVar35 + 0x40 + (longlong)plVar36);
                fVar8 = *(float *)(lVar35 + 0x1c + (longlong)plVar36);
                fVar9 = *(float *)(lVar35 + 0xc + (longlong)plVar36);
                fVar10 = *(float *)(lVar35 + 0x2c + (longlong)plVar36);
                fVar11 = *(float *)(lVar35 + 0x3c + (longlong)plVar36);
                fVar12 = *(float *)(lVar35 + 0x18 + (longlong)plVar36);
                fVar13 = *(float *)(lVar35 + 8 + (longlong)plVar36);
                fVar14 = *(float *)(lVar35 + 0x28 + (longlong)plVar36);
                fVar15 = *(float *)(lVar35 + 0x38 + (longlong)plVar36);
                lVar29 = (longlong)*(int *)(lVar31 + 8 + lVar28);
                fVar16 = *(float *)(lVar25 + 4 + lVar29 * 0x10);
                fVar17 = *(float *)(lVar25 + lVar29 * 0x10);
                fVar18 = *(float *)(lVar25 + 8 + lVar29 * 0x10);
                fVar19 = *(float *)(lVar35 + 0x20 + (longlong)plVar36);
                fVar20 = *(float *)(lVar35 + 0x30 + (longlong)plVar36);
                fVar21 = *(float *)(lVar35 + 0x40 + (longlong)plVar36);
                fVar22 = *(float *)(lVar35 + 0x3c + (longlong)plVar36);
                lVar28 = (longlong)*(int *)(lVar31 + 0xc + lVar28);
                fVar42 = *(float *)(lVar25 + 4 + lVar28 * 0x10);
                fVar23 = *(float *)(lVar25 + lVar28 * 0x10);
                fVar24 = *(float *)(lVar25 + 8 + lVar28 * 0x10);
                fVar41 = fVar23 * fVar2 + fVar42 * *(float *)(lVar35 + 0x20 + (longlong)plVar36) +
                         fVar24 * *(float *)(lVar35 + 0x30 + (longlong)plVar36) +
                         *(float *)(lVar35 + 0x40 + (longlong)plVar36);
                fVar40 = fVar23 * fVar9 + fVar42 * fVar8 + fVar24 * fVar10 +
                         *(float *)(lVar35 + 0x3c + (longlong)plVar36);
                fVar42 = fVar23 * fVar13 + fVar42 * fVar12 + fVar24 * fVar14 + fVar15;
                if (*(char *)(param_2 + 0x16ab8) != '\0') {
                  local_130 = lVar30;
                  iVar27 = _Mtx_lock(lVar30);
                  if (iVar27 != 0) {
                    std::_Throw_C_error(iVar27);
                  }
                  local_128 = CONCAT44(fVar9 * fVar3 + fVar8 * fVar1 + fVar10 * fVar4 + fVar11,
                                       fVar13 * fVar3 + fVar12 * fVar1 + fVar14 * fVar4 + fVar15);
                  uStack_120 = CONCAT44(0x7f7fffff,
                                        fVar3 * fVar2 + fVar5 * fVar1 + fVar6 * fVar4 + fVar7);
                  uStack_10c = 0x7f7fffff;
                  uStack_fc = 0x7f7fffff;
                  uStack_ec = 0x7f7fffff;
                  local_e8 = uVar26;
                  local_118 = fVar17 * fVar13 + fVar16 * fVar12 + fVar18 * fVar14 + fVar15;
                  fStack_114 = fVar17 * fVar9 + fVar16 * fVar8 + fVar18 * fVar10 + fVar22;
                  fStack_110 = fVar17 * fVar2 + fVar16 * fVar19 + fVar18 * fVar20 + fVar21;
                  local_108 = fVar42;
                  fStack_104 = fVar40;
                  fStack_100 = fVar41;
                  local_f8 = fVar42;
                  fStack_f4 = fVar40;
                  fStack_f0 = fVar41;
                  FUN_180733060(param_2 + 0x16ba0,&local_128);
                  iVar27 = _Mtx_unlock(lVar30);
                  if (iVar27 != 0) {
                    std::_Throw_C_error(iVar27);
                  }
                }
                lVar31 = lVar31 + 0x18;
                lVar38 = lVar38 + -1;
              } while (lVar38 != 0);
            }
            lVar39 = lVar39 + 0x88;
            lVar33 = lVar33 + -1;
            plVar37 = local_158;
          } while (lVar33 != 0);
        }
        lVar35 = lVar35 + 0x48;
        lVar34 = lVar34 + -1;
        plVar36 = plVar37;
        plVar37 = local_158;
        plVar32 = plStack_150;
      } while (lVar34 != 0);
    }
    for (; plVar36 = plStack_150, plVar37 != plStack_150; plVar37 = plVar37 + 9) {
      plStack_150 = plVar32;
      if ((longlong *)*plVar37 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar37 + 0x38))();
      }
      plVar32 = plStack_150;
      plStack_150 = plVar36;
    }
    if (local_158 != (longlong *)0x0) {
      plStack_150 = plVar32;
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_180410160 @ 0x180410160 */

void FUN_180410160(void)

{
  FUN_1804102c0();
  return;
}




/* FUN_180410180 @ 0x180410180 */

void FUN_180410180(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  longlong lVar19;
  undefined1 local_1d8 [12];
  undefined4 local_1cc;
  undefined4 local_1bc;
  undefined4 local_1ac;
  undefined4 local_19c;
  undefined1 local_198 [64];
  undefined8 local_158 [24];
  undefined1 local_98 [144];
  
  lVar1 = *(longlong *)(param_1 + 0x220);
  lVar19 = 2;
  puVar15 = local_158;
  puVar16 = (undefined8 *)(param_1 + 0xd0);
  do {
    puVar18 = puVar16;
    puVar17 = puVar15;
    uVar11 = puVar18[1];
    uVar12 = puVar18[2];
    uVar13 = puVar18[3];
    *puVar17 = *puVar18;
    puVar17[1] = uVar11;
    uVar11 = puVar18[4];
    uVar14 = puVar18[5];
    puVar17[2] = uVar12;
    puVar17[3] = uVar13;
    uVar12 = puVar18[6];
    uVar13 = puVar18[7];
    puVar17[4] = uVar11;
    puVar17[5] = uVar14;
    uVar11 = puVar18[8];
    uVar14 = puVar18[9];
    puVar17[6] = uVar12;
    puVar17[7] = uVar13;
    uVar12 = puVar18[10];
    uVar13 = puVar18[0xb];
    puVar17[8] = uVar11;
    puVar17[9] = uVar14;
    uVar11 = puVar18[0xc];
    uVar14 = puVar18[0xd];
    puVar17[10] = uVar12;
    puVar17[0xb] = uVar13;
    uVar12 = puVar18[0xe];
    uVar13 = puVar18[0xf];
    puVar17[0xc] = uVar11;
    puVar17[0xd] = uVar14;
    puVar17[0xe] = uVar12;
    puVar17[0xf] = uVar13;
    lVar19 = lVar19 + -1;
    puVar15 = puVar17 + 0x10;
    puVar16 = puVar18 + 0x10;
  } while (lVar19 != 0);
  uVar11 = puVar18[0x11];
  uVar12 = puVar18[0x12];
  uVar13 = puVar18[0x13];
  puVar17[0x10] = puVar18[0x10];
  puVar17[0x11] = uVar11;
  uVar11 = puVar18[0x14];
  uVar14 = puVar18[0x15];
  puVar17[0x12] = uVar12;
  puVar17[0x13] = uVar13;
  uVar3 = *(undefined4 *)(puVar18 + 0x16);
  uVar4 = *(undefined4 *)((longlong)puVar18 + 0xb4);
  uVar5 = *(undefined4 *)(puVar18 + 0x17);
  uVar6 = *(undefined4 *)((longlong)puVar18 + 0xbc);
  puVar17[0x14] = uVar11;
  puVar17[0x15] = uVar14;
  uVar7 = *(undefined4 *)(puVar18 + 0x18);
  uVar8 = *(undefined4 *)((longlong)puVar18 + 0xc4);
  uVar9 = *(undefined4 *)(puVar18 + 0x19);
  uVar10 = *(undefined4 *)((longlong)puVar18 + 0xcc);
  *(undefined4 *)(puVar17 + 0x16) = uVar3;
  *(undefined4 *)((longlong)puVar17 + 0xb4) = uVar4;
  *(undefined4 *)(puVar17 + 0x17) = uVar5;
  *(undefined4 *)((longlong)puVar17 + 0xbc) = uVar6;
  *(undefined4 *)(puVar17 + 0x18) = uVar7;
  *(undefined4 *)((longlong)puVar17 + 0xc4) = uVar8;
  *(undefined4 *)(puVar17 + 0x19) = uVar9;
  *(undefined4 *)((longlong)puVar17 + 0xcc) = uVar10;
  plVar2 = *(longlong **)(lVar1 + 8);
  if (plVar2 != (longlong *)0x0) {
    FUN_1802c96e0(local_98,local_1d8);
    local_19c = DAT_180b26e1c;
    local_1cc = 0;
    local_1bc = 0;
    local_1ac = 0;
    FUN_1802c7c20(local_158,local_198,1);
    (**(code **)(*plVar2 + 0x68))(plVar2,local_1d8,local_198,0);
    plVar2 = *(longlong **)(lVar1 + 8);
    (**(code **)(*plVar2 + 0x48))(plVar2,local_158,0);
  }
  return;
}




/* FUN_1804102c0 @ 0x1804102c0 */

void FUN_1804102c0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 9) {
    if ((longlong *)*plVar2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar2 + 0x38))();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180410330 @ 0x180410330 */

void * FUN_180410330(void *param_1,ulonglong param_2)

{
  concurrent_task_base_finalize();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180410380 @ 0x180410380 */

void FUN_180410380(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  float *pfVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  uVar6 = (ulonglong)*(byte *)(param_2 + 0xa8);
  lVar12 = 0;
  fVar17 = DAT_180b27550;
  fVar23 = DAT_180b277b8;
  fVar21 = DAT_180b277b8;
  fVar19 = DAT_180b27550;
  if (3 < uVar6) {
    lVar7 = (uVar6 - 4 >> 2) + 1;
    lVar12 = lVar7 * 4;
    puVar8 = (undefined8 *)(param_2 + 0x88);
    do {
      fVar16 = *(float *)puVar8[-1];
      fVar18 = ((float *)puVar8[-1])[1];
      fVar22 = fVar16;
      if (fVar16 <= fVar23) {
        fVar22 = fVar23;
      }
      if (fVar17 <= fVar16) {
        fVar16 = fVar17;
      }
      fVar20 = fVar18;
      if (fVar18 <= fVar21) {
        fVar20 = fVar21;
      }
      if (fVar19 <= fVar18) {
        fVar18 = fVar19;
      }
      fVar23 = ((float *)*puVar8)[1];
      fVar21 = *(float *)*puVar8;
      if (fVar22 <= fVar21) {
        fVar22 = fVar21;
      }
      if (fVar21 <= fVar16) {
        fVar16 = fVar21;
      }
      if (fVar23 <= fVar18) {
        fVar18 = fVar23;
      }
      fVar21 = *(float *)puVar8[1];
      if (fVar20 <= fVar23) {
        fVar20 = fVar23;
      }
      fVar23 = ((float *)puVar8[1])[1];
      if (fVar22 <= fVar21) {
        fVar22 = fVar21;
      }
      pfVar3 = (float *)puVar8[2];
      if (fVar21 <= fVar16) {
        fVar16 = fVar21;
      }
      if (fVar23 <= fVar18) {
        fVar18 = fVar23;
      }
      if (fVar20 <= fVar23) {
        fVar20 = fVar23;
      }
      fVar23 = fVar22;
      if (fVar22 <= *pfVar3) {
        fVar23 = *pfVar3;
      }
      fVar17 = fVar16;
      if (*pfVar3 <= fVar16) {
        fVar17 = *pfVar3;
      }
      fVar19 = fVar18;
      if (pfVar3[1] <= fVar18) {
        fVar19 = pfVar3[1];
      }
      fVar21 = fVar20;
      if (fVar20 <= pfVar3[1]) {
        fVar21 = pfVar3[1];
      }
      lVar7 = lVar7 + -1;
      puVar8 = puVar8 + 4;
    } while (lVar7 != 0);
  }
  if (lVar12 < (longlong)uVar6) {
    lVar7 = uVar6 - lVar12;
    puVar8 = (undefined8 *)(param_2 + 0x80 + lVar12 * 8);
    fVar16 = fVar17;
    fVar18 = fVar23;
    fVar22 = fVar21;
    fVar20 = fVar19;
    do {
      pfVar3 = (float *)*puVar8;
      puVar8 = puVar8 + 1;
      fVar23 = *pfVar3;
      fVar21 = pfVar3[1];
      fVar17 = fVar23;
      if (fVar16 <= fVar23) {
        fVar17 = fVar16;
      }
      fVar19 = fVar21;
      if (fVar20 <= fVar21) {
        fVar19 = fVar20;
      }
      if (fVar23 <= fVar18) {
        fVar23 = fVar18;
      }
      if (fVar21 <= fVar22) {
        fVar21 = fVar22;
      }
      lVar7 = lVar7 + -1;
      fVar16 = fVar17;
      fVar18 = fVar23;
      fVar22 = fVar21;
      fVar20 = fVar19;
    } while (lVar7 != 0);
  }
  iVar14 = *(int *)(param_1 + 0x2bd0);
  iVar10 = (int)(((fVar17 - *(float *)(param_1 + 0x2bb8)) - DAT_180b267e8) /
                *(float *)(param_1 + 0x2bc8));
  if (iVar10 < 0) {
    iVar10 = 0;
  }
  else if (iVar14 <= iVar10) {
    iVar10 = iVar14 + -1;
  }
  iVar2 = *(int *)(param_1 + 0x2bd4);
  iVar15 = (int)(((fVar19 - *(float *)(param_1 + 0x2bbc)) - DAT_180b267e8) /
                *(float *)(param_1 + 0x2bcc));
  if (iVar15 < 0) {
    iVar15 = 0;
  }
  else if (iVar2 <= iVar15) {
    iVar15 = iVar2 + -1;
  }
  iVar13 = (int)(((fVar23 - *(float *)(param_1 + 0x2bb8)) - DAT_180b267e8) /
                *(float *)(param_1 + 0x2bc8));
  if (iVar13 < 0) {
    iVar13 = 0;
  }
  else if (iVar14 <= iVar13) {
    iVar13 = iVar14 + -1;
  }
  iVar14 = (int)(((fVar21 - *(float *)(param_1 + 0x2bbc)) - DAT_180b267e8) /
                *(float *)(param_1 + 0x2bcc));
  if (iVar14 < 0) {
    iVar14 = 0;
  }
  else if (iVar2 <= iVar14) {
    iVar14 = iVar2 + -1;
  }
  do {
    iVar2 = iVar15;
    if (iVar13 < iVar10) {
      return;
    }
    for (; iVar2 <= iVar14; iVar2 = iVar2 + 1) {
      iVar5 = 0;
      lVar12 = *(longlong *)(param_1 + 0x2bb0);
      lVar9 = 0;
      lVar4 = (longlong)(*(int *)(param_1 + 0x2bd4) * iVar10 + iVar2);
      lVar7 = *(longlong *)(lVar12 + 8 + lVar4 * 0x28);
      iVar11 = (int)(*(longlong *)(lVar12 + 0x10 + lVar4 * 0x28) - lVar7 >> 3);
      if (0 < iVar11) {
        do {
          if (*(longlong *)(lVar7 + lVar9 * 8) == param_2) {
            if (iVar5 != iVar11 + -1) {
              *(undefined8 *)(lVar7 + lVar9 * 8) =
                   *(undefined8 *)(lVar7 + -8 + (longlong)iVar11 * 8);
            }
            plVar1 = (longlong *)(lVar12 + 0x10 + lVar4 * 0x28);
            *plVar1 = *plVar1 + -8;
            break;
          }
          iVar5 = iVar5 + 1;
          lVar9 = lVar9 + 1;
        } while (lVar9 < iVar11);
      }
    }
    iVar10 = iVar10 + 1;
  } while( true );
}




/* FUN_180410670 @ 0x180410670 */

void FUN_180410670(longlong param_1,longlong param_2)

{
  float *pfVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  longlong local_res8;
  
  lVar8 = 0;
  uVar3 = (ulonglong)*(byte *)(param_2 + 0xa8);
  iVar10 = 0;
  fVar14 = DAT_180b27550;
  fVar20 = DAT_180b277b8;
  fVar18 = DAT_180b277b8;
  fVar16 = DAT_180b27550;
  if (3 < uVar3) {
    lVar4 = (uVar3 - 4 >> 2) + 1;
    lVar8 = lVar4 * 4;
    puVar5 = (undefined8 *)(param_2 + 0x88);
    do {
      fVar13 = *(float *)puVar5[-1];
      fVar15 = ((float *)puVar5[-1])[1];
      fVar19 = fVar13;
      if (fVar13 <= fVar20) {
        fVar19 = fVar20;
      }
      if (fVar14 <= fVar13) {
        fVar13 = fVar14;
      }
      fVar17 = fVar15;
      if (fVar15 <= fVar18) {
        fVar17 = fVar18;
      }
      if (fVar16 <= fVar15) {
        fVar15 = fVar16;
      }
      fVar20 = ((float *)*puVar5)[1];
      fVar18 = *(float *)*puVar5;
      if (fVar19 <= fVar18) {
        fVar19 = fVar18;
      }
      if (fVar18 <= fVar13) {
        fVar13 = fVar18;
      }
      if (fVar20 <= fVar15) {
        fVar15 = fVar20;
      }
      fVar18 = *(float *)puVar5[1];
      if (fVar17 <= fVar20) {
        fVar17 = fVar20;
      }
      fVar20 = ((float *)puVar5[1])[1];
      if (fVar19 <= fVar18) {
        fVar19 = fVar18;
      }
      pfVar1 = (float *)puVar5[2];
      if (fVar18 <= fVar13) {
        fVar13 = fVar18;
      }
      if (fVar20 <= fVar15) {
        fVar15 = fVar20;
      }
      if (fVar17 <= fVar20) {
        fVar17 = fVar20;
      }
      fVar20 = fVar19;
      if (fVar19 <= *pfVar1) {
        fVar20 = *pfVar1;
      }
      fVar14 = fVar13;
      if (*pfVar1 <= fVar13) {
        fVar14 = *pfVar1;
      }
      fVar16 = fVar15;
      if (pfVar1[1] <= fVar15) {
        fVar16 = pfVar1[1];
      }
      fVar18 = fVar17;
      if (fVar17 <= pfVar1[1]) {
        fVar18 = pfVar1[1];
      }
      lVar4 = lVar4 + -1;
      puVar5 = puVar5 + 4;
    } while (lVar4 != 0);
  }
  if (lVar8 < (longlong)uVar3) {
    lVar4 = uVar3 - lVar8;
    puVar5 = (undefined8 *)(param_2 + 0x80 + lVar8 * 8);
    fVar13 = fVar14;
    fVar15 = fVar20;
    fVar19 = fVar18;
    fVar17 = fVar16;
    do {
      pfVar1 = (float *)*puVar5;
      puVar5 = puVar5 + 1;
      fVar20 = *pfVar1;
      fVar18 = pfVar1[1];
      fVar14 = fVar20;
      if (fVar13 <= fVar20) {
        fVar14 = fVar13;
      }
      fVar16 = fVar18;
      if (fVar17 <= fVar18) {
        fVar16 = fVar17;
      }
      if (fVar20 <= fVar15) {
        fVar20 = fVar15;
      }
      if (fVar18 <= fVar19) {
        fVar18 = fVar19;
      }
      lVar4 = lVar4 + -1;
      fVar13 = fVar14;
      fVar15 = fVar20;
      fVar19 = fVar18;
      fVar17 = fVar16;
    } while (lVar4 != 0);
  }
  iVar2 = *(int *)(param_1 + 0x2bd0);
  iVar6 = (int)(((fVar14 - *(float *)(param_1 + 0x2bb8)) - DAT_180b267e8) /
               *(float *)(param_1 + 0x2bc8));
  iVar7 = iVar10;
  if ((-1 < iVar6) && (iVar7 = iVar6, iVar2 <= iVar6)) {
    iVar7 = iVar2 + -1;
  }
  iVar6 = *(int *)(param_1 + 0x2bd4);
  iVar11 = (int)(((fVar16 - *(float *)(param_1 + 0x2bbc)) - DAT_180b267e8) /
                *(float *)(param_1 + 0x2bcc));
  iVar12 = iVar10;
  if ((-1 < iVar11) && (iVar12 = iVar11, iVar6 <= iVar11)) {
    iVar12 = iVar6 + -1;
  }
  iVar9 = (int)(((fVar20 - *(float *)(param_1 + 0x2bb8)) - DAT_180b267e8) /
               *(float *)(param_1 + 0x2bc8));
  iVar11 = iVar10;
  if ((-1 < iVar9) && (iVar11 = iVar9, iVar2 <= iVar9)) {
    iVar11 = iVar2 + -1;
  }
  iVar2 = (int)(((fVar18 - *(float *)(param_1 + 0x2bbc)) - DAT_180b267e8) /
               *(float *)(param_1 + 0x2bcc));
  if ((-1 < iVar2) && (iVar10 = iVar6 + -1, iVar2 < iVar6)) {
    iVar10 = iVar2;
  }
  for (; local_res8 = param_2, iVar2 = iVar12, iVar7 <= iVar11; iVar7 = iVar7 + 1) {
    for (; iVar2 <= iVar10; iVar2 = iVar2 + 1) {
      lVar4 = (longlong)(*(int *)(param_1 + 0x2bd4) * iVar7 + iVar2);
      lVar8 = *(longlong *)(param_1 + 0x2bb0) + lVar4 * 0x28;
      FUN_1800f7e50(lVar8 + 8,(longlong)*(int *)(*(longlong *)(param_1 + 0x2bb0) + lVar4 * 0x28));
      vector_push_back(lVar8 + 8,&local_res8);
    }
  }
  return;
}




/* FUN_180410950 @ 0x180410950 */

undefined4 * FUN_180410950(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  
  _eh_vector_constructor_iterator_(param_1 + 2,0x20,0x20,intrusive_list_head_init_3,free_if_nonnull);
  puVar1 = param_1 + 0x102;
  *(undefined8 *)(param_1 + 0x108) = 0;
  param_1[0x10c] = 3;
  *(undefined4 **)puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x104) = puVar1;
  *(undefined8 *)(param_1 + 0x106) = 0;
  *(undefined1 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x10a) = 0;
  *(undefined8 *)(param_1 + 0x10e) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x112) = 0;
  param_1[0x114] = 0x10;
  *(undefined8 *)(param_1 + 0x116) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x11a) = 0;
  param_1[0x11c] = 0x10;
  *(undefined8 *)(param_1 + 0x11e) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x122) = 0;
  param_1[0x124] = 0x10;
  *(undefined8 *)(param_1 + 0x126) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x12a) = 0;
  param_1[300] = 3;
  *(undefined8 *)(param_1 + 0x12e) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x132) = 0;
  param_1[0x134] = 3;
  *(undefined8 *)(param_1 + 0x136) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x13a) = 0;
  param_1[0x13c] = 3;
  *(undefined8 *)(param_1 + 0x13e) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x142) = 0;
  param_1[0x144] = 3;
  *(undefined8 *)(param_1 + 0x146) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x14a) = 0;
  param_1[0x14c] = 3;
  *(undefined8 *)(param_1 + 0x14e) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x152) = 0;
  param_1[0x154] = 3;
  *(undefined2 *)(param_1 + 0x15f) = 0;
  *(undefined1 *)((longlong)param_1 + 0x57e) = 0;
  param_1[0x160] = 0;
  *(undefined8 *)(param_1 + 0x162) = 0;
  *(undefined8 *)(param_1 + 0x164) = 0;
  *(undefined8 *)(param_1 + 0x166) = 0;
  param_1[0x168] = 3;
  *(undefined8 *)(param_1 + 0x16a) = 0;
  *(undefined8 *)(param_1 + 0x16c) = 0;
  *(undefined8 *)(param_1 + 0x16e) = 0;
  param_1[0x170] = 3;
  *(undefined8 *)(param_1 + 0x17a) = 0;
  *(undefined8 *)(param_1 + 0x17c) = 0;
  param_1[0x15e] = 1;
  param_1[0x156] = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x15c) = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 0x15a) = 0;
  *(undefined1 **)(param_1 + 0x174) = &LAB_18041c2b0;
  *(code **)(param_1 + 0x172) = FUN_180410380;
  *(undefined1 **)(param_1 + 0x178) = &LAB_18041c2b0;
  *(code **)(param_1 + 0x176) = FUN_180410670;
  *(undefined1 *)(param_1 + 0x157) = 1;
  puVar2 = param_1 + 0x17e;
  puVar1 = param_1 + 0x186;
  lVar3 = 8;
  do {
    *puVar2 = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  vector_resize_32byte(param_1 + 0x162,1);
  return param_1;
}




/* FUN_180410bd0 @ 0x180410bd0 */

void FUN_180410bd0(void)

{
  FUN_18041c2c0();
  return;
}




/* FUN_180410bf0 @ 0x180410bf0 */

void FUN_180410bf0(longlong param_1)

{
  char cVar1;
  
  *(undefined1 *)(param_1 + 0x20) = 0;
  cVar1 = *(longlong *)(param_1 + 0x10) != 0;
  if ((bool)cVar1) {
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  if (*(longlong *)(param_1 + 0x18) != 0) {
    cVar1 = cVar1 + '\x01';
    *(char *)(param_1 + 0x20) = cVar1;
  }
  if ((cVar1 == '\x01') && (*(longlong *)(param_1 + 0x18) != 0)) {
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}




/* FUN_180410c40 @ 0x180410c40 */

undefined8 * FUN_180410c40(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  puVar2 = param_1 + 0x1a;
  lVar1 = 2;
  do {
    asset_metadata_get_self(puVar2);
    puVar2 = (undefined8 *)((longlong)puVar2 + 0xc);
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined4 *)(param_1 + 0x22) = 3;
  *(byte *)((longlong)param_1 + 0x139) = *(byte *)((longlong)param_1 + 0x139) & 0xe9;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x26) = 0;
  *(byte *)((longlong)param_1 + 0x139) = *(byte *)((longlong)param_1 + 0x139) | 1;
  param_1[0x1d] = DAT_180b08a80;
  *(undefined4 *)(param_1 + 0x1e) = DAT_180b08a88;
  param_1[0x14] = 0;
  param_1[0x1a] = DAT_180b08a90;
  *(undefined4 *)(param_1 + 0x1b) = DAT_180b08a98;
  *(undefined8 *)((longlong)param_1 + 0xdc) = DAT_180b08a90;
  *(undefined4 *)((longlong)param_1 + 0xe4) = DAT_180b08a98;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *(undefined4 *)((longlong)param_1 + 0x134) = 0xffffffff;
  param_1[0x25] = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x27) = 0;
  param_1[8] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[9] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[10] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[0xb] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0x20] = param_1[0x1f];
  return param_1;
}




/* FUN_180410dd0 @ 0x180410dd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180410dd0(longlong param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  pfVar1 = *(float **)(param_1 + 0x80);
  pfVar2 = *(float **)(param_1 + 0x90);
  fVar11 = pfVar2[1] - pfVar1[1];
  fVar10 = *pfVar2 - *pfVar1;
  pfVar3 = *(float **)(param_1 + 0x88);
  fVar12 = pfVar2[2] - pfVar1[2];
  fVar9 = (pfVar3[1] - pfVar1[1]) * fVar12 - (pfVar3[2] - pfVar1[2]) * fVar11;
  fVar4 = (pfVar3[2] - pfVar1[2]) * fVar10 - (*pfVar3 - *pfVar1) * fVar12;
  fVar8 = (*pfVar3 - *pfVar1) * fVar11 - (pfVar3[1] - pfVar1[1]) * fVar10;
  fVar5 = fVar4 * fVar4 + fVar9 * fVar9 + fVar8 * fVar8;
  auVar7 = rsqrtss(ZEXT416((uint)fVar5),ZEXT416((uint)fVar5));
  fVar6 = auVar7._0_4_;
  fVar5 = _DAT_180b27fa0 * fVar6 * (_DAT_180b28510 - fVar5 * fVar6 * fVar6);
  *(ulonglong *)(param_1 + 0xd0) = CONCAT44(fVar4 * fVar5,fVar9 * fVar5);
  *(float *)(param_1 + 0xd8) = fVar8 * fVar5;
  if (3 < *(byte *)(param_1 + 0xa8)) {
    pfVar2 = *(float **)(param_1 + 0x98);
    fVar5 = (*pfVar2 - *pfVar1) * fVar12 - (pfVar2[2] - pfVar1[2]) * fVar10;
    fVar9 = (pfVar2[2] - pfVar1[2]) * fVar11 - (pfVar2[1] - pfVar1[1]) * fVar12;
    fVar8 = (pfVar2[1] - pfVar1[1]) * fVar10 - (*pfVar2 - *pfVar1) * fVar11;
    fVar4 = fVar9 * fVar9 + fVar5 * fVar5 + fVar8 * fVar8;
    auVar7 = rsqrtss(ZEXT416((uint)fVar4),ZEXT416((uint)fVar4));
    fVar6 = auVar7._0_4_;
    fVar4 = _DAT_180b27fa0 * fVar6 * (_DAT_180b28510 - fVar4 * fVar6 * fVar6);
    *(ulonglong *)(param_1 + 0xdc) = CONCAT44(fVar5 * fVar4,fVar4 * fVar9);
    *(float *)(param_1 + 0xe4) = fVar8 * fVar4;
  }
  return;
}




/* FUN_180411000 @ 0x180411000 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_180411000(longlong param_1)

{
  float *pfVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 *puVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  if (*(char *)(param_1 + 0xa8) == '\x04') {
    puVar5 = (undefined8 *)(param_1 + 0x80);
    uVar4 = 2;
    do {
      uVar2 = uVar4 - 1 & 0x80000003;
      if ((int)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
      }
      fVar14 = *(float *)*puVar5;
      fVar13 = ((float *)*puVar5)[1];
      pfVar1 = *(float **)(param_1 + 0x80 + (longlong)(int)uVar2 * 8);
      fVar11 = fVar14 - *pfVar1;
      fVar12 = fVar13 - pfVar1[1];
      fVar6 = fVar12 * fVar12 + fVar11 * fVar11;
      auVar8 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
      fVar7 = auVar8._0_4_;
      fVar6 = _DAT_180b27fa0 * fVar7 * (_DAT_180b28510 - fVar6 * fVar7 * fVar7);
      fVar11 = fVar11 * fVar6;
      fVar12 = fVar12 * fVar6;
      uVar2 = uVar4 & 0x80000003;
      if ((int)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
      }
      lVar3 = (longlong)(int)uVar2;
      pfVar1 = *(float **)(param_1 + 0x80 + lVar3 * 8);
      fVar9 = fVar13 - pfVar1[1];
      fVar10 = fVar14 - *pfVar1;
      fVar6 = fVar9 * fVar9 + fVar10 * fVar10;
      auVar8 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
      fVar7 = auVar8._0_4_;
      fVar6 = _DAT_180b27fa0 * fVar7 * (_DAT_180b28510 - fVar6 * fVar7 * fVar7);
      if (fVar9 * fVar6 * fVar11 - fVar10 * fVar6 * fVar12 < 0.0) {
LAB_180411248:
        return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
      }
      uVar2 = uVar4 + 1 & 0x80000003;
      if ((int)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
      }
      lVar3 = (longlong)(int)uVar2;
      pfVar1 = *(float **)(param_1 + 0x80 + lVar3 * 8);
      fVar13 = fVar13 - pfVar1[1];
      fVar14 = fVar14 - *pfVar1;
      fVar6 = fVar14 * fVar14 + fVar13 * fVar13;
      auVar8 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
      fVar7 = auVar8._0_4_;
      fVar6 = _DAT_180b27fa0 * fVar7 * (_DAT_180b28510 - fVar6 * fVar7 * fVar7);
      if (fVar13 * fVar6 * fVar11 - fVar14 * fVar6 * fVar12 < 0.0) goto LAB_180411248;
      puVar5 = puVar5 + 1;
      uVar2 = uVar4 - 1;
      register0x00000020 = (BADSPACEBASE *)(ulonglong)uVar2;
      uVar4 = uVar4 + 1;
    } while ((int)uVar2 < 4);
  }
  return (ulonglong)register0x00000020 & 0xffffffffffffff00;
}




/* FUN_180411250 @ 0x180411250 */

void FUN_180411250(ulonglong param_1)

{
  byte bVar1;
  float *pfVar2;
  ulonglong uVar3;
  undefined7 uVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  int iVar8;
  float *pfVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined8 *puVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  pfVar9 = (float *)(param_1 + 0xe8);
  uVar7 = 0;
  fVar16 = 0.0;
  pfVar9[0] = 0.0;
  pfVar9[1] = 0.0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  bVar1 = 0;
  if (*(char *)(param_1 + 0xa8) != '\0') {
    puVar6 = (ulonglong *)(param_1 + 0xb0);
    uVar10 = uVar7;
    do {
      pfVar2 = (float *)puVar6[-6];
      uVar3 = puVar6[-10];
      *puVar6 = 0;
      *pfVar9 = *pfVar2 + *pfVar9;
      *(float *)(param_1 + 0xec) = pfVar2[1] + *(float *)(param_1 + 0xec);
      *(float *)(param_1 + 0xf0) = pfVar2[2] + *(float *)(param_1 + 0xf0);
      if (*(char *)(uVar3 + 0x20) == '\x02') {
        if (*(ulonglong *)(uVar3 + 0x10) == param_1) {
          uVar5 = *(ulonglong *)(uVar3 + 0x18);
        }
        else {
          uVar5 = uVar7;
          if (*(ulonglong *)(uVar3 + 0x18) == param_1) {
            uVar5 = *(ulonglong *)(uVar3 + 0x10);
          }
        }
        *puVar6 = uVar5;
      }
      bVar1 = *(byte *)(param_1 + 0xa8);
      uVar11 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar11;
      puVar6 = puVar6 + 1;
    } while ((int)uVar11 < (int)(uint)bVar1);
  }
  fVar15 = DAT_180b26e1c / (float)bVar1;
  *pfVar9 = fVar15 * *pfVar9;
  *(float *)(param_1 + 0xec) = fVar15 * *(float *)(param_1 + 0xec);
  *(float *)(param_1 + 0xf0) = fVar15 * *(float *)(param_1 + 0xf0);
  bVar1 = *(byte *)(param_1 + 0xa8);
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0x7149f2ca;
  fVar15 = DAT_180b26954;
  uVar10 = uVar7;
  if (bVar1 != 0) {
    puVar12 = (undefined8 *)(param_1 + 0x80);
    fVar17 = DAT_180b27584;
    do {
      uVar11 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar11;
      fVar13 = ((float *)*puVar12)[1] - pfVar9[1];
      fVar14 = *(float *)*puVar12 - *pfVar9;
      fVar13 = SQRT(fVar13 * fVar13 + fVar14 * fVar14) + fVar15;
      fVar13 = fVar13 * fVar13;
      if (fVar13 <= fVar16) {
        fVar13 = fVar16;
      }
      fVar16 = fVar13;
      *(float *)(param_1 + 0xa0) = fVar16;
      fVar13 = (float)FUN_180742010(*puVar12,*(undefined8 *)
                                              (param_1 + 0x80 +
                                              (longlong)((int)uVar11 % (int)(uint)bVar1) * 8));
      fVar13 = fVar13 - fVar15;
      puVar12 = puVar12 + 1;
      fVar13 = fVar13 * fVar13;
      if (fVar17 <= fVar13) {
        fVar13 = fVar17;
      }
      fVar17 = fVar13;
      *(float *)(param_1 + 0xa4) = fVar17;
    } while ((int)uVar11 < (int)(uint)bVar1);
  }
  if ((*(longlong *)(param_1 + 0x78) == 0) ||
     (iVar8 = 1, *(char *)(*(longlong *)(param_1 + 0x78) + 0x20) != '\x02')) {
    iVar8 = (int)uVar10;
  }
  uVar4 = (undefined7)(uVar10 >> 8);
  if (((int)CONCAT71(uVar4,*(char *)(*(longlong *)(param_1 + 0x60) + 0x20) == '\x02') +
       (int)CONCAT71(uVar4,*(char *)(*(longlong *)(param_1 + 0x68) + 0x20) == '\x02') + iVar8 +
       (int)CONCAT71(uVar4,*(char *)(*(longlong *)(param_1 + 0x70) + 0x20) == '\x02') != 2) &&
     (*(char *)(param_1 + 0x138) != '\0')) {
    *(undefined1 *)(param_1 + 0x138) = 0;
  }
  return;
}




/* FUN_1804114b0 @ 0x1804114b0 */

ulonglong FUN_1804114b0(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  
  uVar2 = 0;
  if ((*(byte *)(param_1 + 0x139) & 4) == 0) {
    return (ulonglong)(*(byte *)(param_1 + 0x139) >> 3 & 1);
  }
  if (((*(float *)(param_1 + 0xd8) <= DAT_180b26c9c) && (3 < *(byte *)(param_1 + 0xa8))) &&
     (*(float *)(param_1 + 0xe4) <= DAT_180b26c9c)) {
    uVar2 = 0;
    plVar3 = (longlong *)(param_1 + 0xb0);
    uVar4 = uVar2;
    while ((*plVar3 == 0 || (uVar1 = (int)uVar2 + 1, uVar2 = (ulonglong)uVar1, (int)uVar1 < 3))) {
      uVar4 = uVar4 + 1;
      plVar3 = plVar3 + 1;
      if (3 < (longlong)uVar4) {
        return CONCAT71((int7)(uVar2 >> 8),1);
      }
    }
  }
  return uVar2 & 0xffffffffffffff00;
}




/* FUN_180411510 @ 0x180411510 */

int FUN_180411510(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  bool bVar5;
  
  if (*(char *)(param_1 + 0x138) != '\0') {
    iVar2 = 0;
    iVar4 = 0;
    if (*(byte *)(param_1 + 0xa8) != 0) {
      lVar3 = 0;
      plVar1 = (longlong *)(param_1 + 0x60);
      do {
        if (*(char *)(*plVar1 + 0x20) == '\x02') {
          iVar2 = iVar2 + 1;
          if (*(char *)(param_1 + 0x138) == '\x01') {
            bVar5 = iVar2 == 2;
          }
          else {
            bVar5 = iVar2 == 1;
          }
          if (!bVar5) {
            return iVar4;
          }
        }
        iVar4 = iVar4 + 1;
        lVar3 = lVar3 + 1;
        plVar1 = plVar1 + 1;
      } while (lVar3 < (longlong)(ulonglong)*(byte *)(param_1 + 0xa8));
    }
  }
  return -1;
}




/* FUN_180411580 @ 0x180411580 */

undefined8 * FUN_180411580(longlong param_1,float *param_2,float *param_3,char param_4)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_c8;
  float fStack_c4;
  undefined8 local_c0;
  float local_b8;
  float fStack_b4;
  
  puVar8 = (undefined8 *)0x0;
  cVar4 = FUN_180413700();
  local_c8 = (float)DAT_180b08a78;
  fVar2 = local_c8;
  fStack_c4 = (float)((ulonglong)DAT_180b08a78 >> 0x20);
  fVar3 = fStack_c4;
  if (cVar4 == '\0') {
    if (param_4 == '\0') {
      local_c0 = *(undefined8 *)param_3;
    }
    else {
      local_c0 = CONCAT44((uint)param_3[1] ^ DAT_180b28980,(uint)*param_3 ^ DAT_180b28980);
    }
    uVar7 = (ulonglong)*(byte *)(param_1 + 0xa8);
    if (uVar7 != 0) {
      fVar2 = (float)local_c0;
      fVar10 = (float)((uint)(float)local_c0 & DAT_180b28950);
      local_c0._4_4_ = (float)((ulonglong)local_c0 >> 0x20);
      fVar3 = local_c0._4_4_;
      puVar6 = (undefined8 *)(param_1 + 0x60);
      fVar14 = DAT_180b26e38;
      do {
        puVar1 = (undefined8 *)*puVar6;
        local_b8 = (float)*(undefined8 *)*puVar1;
        fStack_b4 = (float)((ulonglong)*(undefined8 *)*puVar1 >> 0x20);
        local_c0._0_4_ = (float)*(undefined8 *)puVar1[1];
        local_c0._4_4_ = (float)((ulonglong)*(undefined8 *)puVar1[1] >> 0x20);
        local_c0._0_4_ = (float)local_c0 - local_b8;
        local_c0._4_4_ = local_c0._4_4_ - fStack_b4;
        fVar15 = local_c8;
        fVar11 = fStack_c4;
        if (DAT_180b26924 <= (float)((uint)(float)local_c0 & DAT_180b28950)) {
          if (DAT_180b26924 <= fVar10) {
            fVar12 = (float)((uint)(local_c0._4_4_ / (float)local_c0) ^ DAT_180b28980);
            fVar9 = fVar12 - (DAT_180b27698 / fVar2) * fVar3;
            if (fVar9 != 0.0) {
              fVar11 = ((float)local_c0 * fStack_b4 - local_c0._4_4_ * local_b8) / (float)local_c0;
              fVar15 = (fVar11 - (fVar2 * param_2[1] - fVar3 * *param_2) / fVar2) / fVar9;
              fVar11 = fVar11 - fVar15 * fVar12;
            }
          }
          else {
            fVar15 = *param_2;
            fVar11 = ((float)local_c0 * fStack_b4 - local_c0._4_4_ * local_b8) / (float)local_c0 +
                     (local_c0._4_4_ / (float)local_c0) * *param_2;
          }
        }
        else if (DAT_180b26924 <= fVar10) {
          fVar15 = local_b8;
          fVar11 = (fVar2 * param_2[1] - fVar3 * *param_2) * (DAT_180b26e1c / fVar2) +
                   (DAT_180b26e1c / fVar2) * fVar3 * local_b8;
        }
        if ((float)((uint)(float)local_c0 & DAT_180b28950) <=
            (float)((uint)local_c0._4_4_ & DAT_180b28950)) {
          local_c0._0_4_ = (fVar11 - fStack_b4) / local_c0._4_4_;
        }
        else {
          local_c0._0_4_ = (fVar15 - local_b8) / (float)local_c0;
        }
        if ((DAT_180b275e0 <= (float)local_c0) && ((float)local_c0 <= DAT_180b26e38)) {
          if (fVar10 <= (float)((uint)fVar3 & DAT_180b28950)) {
            fVar15 = (fVar11 - param_2[1]) / fVar3;
          }
          else {
            fVar15 = (fVar15 - *param_2) / fVar2;
          }
          if ((DAT_180b275e0 <= fVar15) && (fVar15 <= fVar14)) {
            puVar8 = puVar1;
            fVar14 = fVar15;
          }
        }
        puVar6 = puVar6 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  else {
    uVar7 = (ulonglong)*(byte *)(param_1 + 0xa8);
    if (uVar7 != 0) {
      fVar14 = *param_3;
      fVar15 = (float)((uint)fVar14 & DAT_180b28950);
      plVar5 = (longlong *)(param_1 + 0x60);
      fVar10 = DAT_180b275e0;
      do {
        puVar6 = (undefined8 *)*plVar5;
        local_c8 = (float)*(undefined8 *)*puVar6;
        fStack_c4 = (float)((ulonglong)*(undefined8 *)*puVar6 >> 0x20);
        local_c0._0_4_ = (float)*(undefined8 *)puVar6[1];
        local_c0._4_4_ = (float)((ulonglong)*(undefined8 *)puVar6[1] >> 0x20);
        local_c0._0_4_ = (float)local_c0 - local_c8;
        local_c0._4_4_ = local_c0._4_4_ - fStack_c4;
        fVar11 = fVar2;
        fVar12 = fVar3;
        if (DAT_180b26924 <= (float)((uint)(float)local_c0 & DAT_180b28950)) {
          if (DAT_180b26924 <= fVar15) {
            fVar9 = (float)((uint)(local_c0._4_4_ / (float)local_c0) ^ DAT_180b28980);
            fVar13 = fVar9 - (float)((uint)(param_3[1] * (DAT_180b26e1c / fVar14)) ^ DAT_180b28980);
            if (fVar13 != 0.0) {
              fVar12 = ((float)local_c0 * fStack_c4 - local_c0._4_4_ * local_c8) / (float)local_c0;
              fVar11 = (fVar12 - (fVar14 * param_2[1] - param_3[1] * *param_2) *
                                 (DAT_180b26e1c / fVar14)) / fVar13;
              fVar12 = fVar12 - fVar11 * fVar9;
            }
          }
          else {
            fVar11 = *param_2;
            fVar12 = ((float)local_c0 * fStack_c4 - local_c0._4_4_ * local_c8) / (float)local_c0 +
                     (local_c0._4_4_ / (float)local_c0) * *param_2;
          }
        }
        else if (DAT_180b26924 <= fVar15) {
          fVar11 = local_c8;
          fVar12 = (fVar14 * param_2[1] - param_3[1] * *param_2) * (DAT_180b26e1c / fVar14) +
                   (DAT_180b26e1c / fVar14) * param_3[1] * local_c8;
        }
        if ((float)((uint)(float)local_c0 & DAT_180b28950) <=
            (float)((uint)local_c0._4_4_ & DAT_180b28950)) {
          local_c0._0_4_ = (fVar12 - fStack_c4) / local_c0._4_4_;
        }
        else {
          local_c0._0_4_ = (fVar11 - local_c8) / (float)local_c0;
        }
        if ((DAT_180b275e0 <= (float)local_c0) && ((float)local_c0 <= DAT_180b26e38)) {
          if (fVar15 <= (float)((uint)param_3[1] & DAT_180b28950)) {
            fVar11 = (fVar12 - param_2[1]) / param_3[1];
          }
          else {
            fVar11 = (fVar11 - *param_2) / fVar14;
          }
          if ((fVar10 <= fVar11) && (fVar11 <= DAT_180b26e38)) {
            puVar8 = puVar6;
            fVar10 = fVar11;
          }
        }
        plVar5 = plVar5 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  return puVar8;
}




/* FUN_180411b50 @ 0x180411b50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_180411b50(longlong param_1,float *param_2,float *param_3)

{
  byte bVar1;
  float *pfVar2;
  float *pfVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_res8;
  float fStackX_c;
  
  fVar9 = DAT_180b27598;
  bVar1 = *(byte *)(param_1 + 0xa8);
  fVar15 = 0.0;
  fVar17 = 0.0;
  param_2[0] = 0.0;
  param_2[1] = 0.0;
  if (bVar1 != 0) {
    puVar7 = (undefined8 *)(param_1 + 0x80);
    uVar8 = (ulonglong)(uint)bVar1;
    iVar6 = 1;
    uVar5 = 0;
    do {
      pfVar2 = *(float **)(param_1 + 0x80 + (longlong)(iVar6 % (int)(uint)bVar1) * 8);
      pfVar3 = (float *)*puVar7;
      fVar17 = *pfVar3;
      fVar15 = pfVar3[1];
      fVar13 = *pfVar2 - fVar17;
      fVar14 = pfVar2[1] - fVar15;
      fVar16 = fVar14 * fVar14 + fVar13 * fVar13;
      auVar11 = rsqrtss(ZEXT416((uint)fVar16),ZEXT416((uint)fVar16));
      fVar10 = auVar11._0_4_;
      fVar12 = _DAT_180b27fa0 * fVar10 * (_DAT_180b28510 - fVar16 * fVar10 * fVar10);
      fVar10 = (param_3[1] - fVar15) * fVar14 * fVar12 + (*param_3 - fVar17) * fVar13 * fVar12;
      if (0.0 <= fVar10) {
        if (fVar10 <= fVar12 * fVar16) {
          uVar4 = CONCAT44(fVar14 * fVar12 * fVar10 + fVar15,fVar13 * fVar12 * fVar10 + fVar17);
        }
        else {
          uVar4 = *(undefined8 *)pfVar2;
        }
      }
      else {
        uVar4 = *(undefined8 *)pfVar3;
      }
      local_res8 = (float)uVar4;
      local_res8 = *param_3 - local_res8;
      fStackX_c = (float)((ulonglong)uVar4 >> 0x20);
      fStackX_c = param_3[1] - fStackX_c;
      fVar17 = local_res8 * local_res8 + fStackX_c * fStackX_c;
      if (fVar9 <= fVar17) {
        uVar4 = uVar5;
        fVar17 = fVar9;
      }
      fVar9 = fVar17;
      iVar6 = iVar6 + 1;
      puVar7 = puVar7 + 1;
      uVar8 = uVar8 - 1;
      uVar5 = uVar4;
    } while (uVar8 != 0);
    *(undefined8 *)param_2 = uVar4;
    fVar17 = *param_2;
    fVar15 = param_2[1];
  }
  fVar9 = *(float *)(param_1 + 0xe8) - fVar17;
  fVar10 = *(float *)(param_1 + 0xec) - fVar15;
  fVar12 = fVar10 * fVar10 + fVar9 * fVar9;
  auVar11 = rsqrtss(ZEXT416((uint)fVar12),ZEXT416((uint)fVar12));
  fVar13 = auVar11._0_4_;
  fVar12 = _DAT_180b27fa0 * fVar13 * (_DAT_180b28510 - fVar12 * fVar13 * fVar13);
  fVar9 = fVar9 * fVar12 * DAT_180b268a0;
  param_2[1] = fVar10 * fVar12 * DAT_180b268a0 + fVar15;
  *param_2 = fVar9 + fVar17;
  return param_2;
}




/* FUN_180411e20 @ 0x180411e20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_180411e20(longlong param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  float *pfVar6;
  float *pfVar7;
  undefined8 uVar8;
  short sVar9;
  longlong lVar10;
  int iVar11;
  undefined8 *puVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_res8 [2];
  float local_c8 [2];
  float local_c0 [2];
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  
  bVar5 = *(byte *)(param_1 + 0xa8);
  local_res8[0] = DAT_180b27584;
  local_b8 = DAT_180b00a80;
  fStack_b4 = DAT_180b00a84;
  fStack_b0 = _UNK_180b00a88;
  fStack_ac = _UNK_180b00a8c;
  if (bVar5 != 0) {
    fVar1 = *param_4;
    puVar12 = (undefined8 *)(param_1 + 0x80);
    fVar2 = param_4[1];
    lVar10 = 0;
    iVar11 = 0;
    local_c8[0] = fVar2 * fVar2 + fVar1 * fVar1;
    do {
      iVar11 = iVar11 + 1;
      pfVar6 = (float *)*puVar12;
      fVar13 = pfVar6[1];
      fVar17 = *pfVar6;
      pfVar7 = *(float **)(param_1 + 0x80 + (longlong)(iVar11 % (int)(uint)bVar5) * 8);
      fVar19 = pfVar7[1] - fVar13;
      fVar18 = *pfVar7 - fVar17;
      fVar14 = fVar1 * fVar19 - fVar2 * fVar18;
      if (DAT_180b275cc <= fVar14) {
        fVar3 = pfVar6[2];
        fVar4 = pfVar7[2];
        fVar15 = DAT_180b27698;
        if (fVar14 != 0.0) {
          fVar15 = ((fVar17 - *param_3) * fVar19 - (fVar13 - param_3[1]) * fVar18) / fVar14;
        }
        fVar16 = fVar2 * fVar18 - fVar1 * fVar19;
        fVar14 = DAT_180b27698;
        if (fVar16 != 0.0) {
          fVar14 = ((*param_3 - fVar17) * fVar2 - (param_3[1] - fVar13) * fVar1) / fVar16;
        }
        if ((fVar15 < 0.0) || (DAT_180b26e1c < fVar15)) {
LAB_180411fe0:
          if (fVar14 < 0.0) goto LAB_180411fe5;
          if (fVar14 <= DAT_180b26e1c) {
            fVar13 = 0.0;
          }
          else {
            fVar13 = fVar14 - DAT_180b26e1c;
          }
        }
        else {
          if (0.0 <= fVar14) {
            if (fVar14 <= DAT_180b26e1c) {
              param_2[3] = 3.4028235e+38;
              fVar13 = param_3[1];
              *param_2 = fVar1 * fVar15 + *param_3;
              param_2[1] = fVar2 * fVar15 + fVar13;
              param_2[2] = (fVar4 - fVar3) * fVar14 + fVar3;
              return param_2;
            }
            goto LAB_180411fe0;
          }
LAB_180411fe5:
          fVar13 = (float)((uint)fVar14 ^ DAT_180b28980);
        }
        if (0.0 <= fVar15) {
          if (fVar15 <= DAT_180b26e1c) {
            fVar17 = 0.0;
          }
          else {
            fVar17 = fVar15 - DAT_180b26e1c;
          }
        }
        else {
          fVar17 = (float)((uint)fVar15 ^ DAT_180b28980);
        }
        fVar13 = SQRT(fVar18 * fVar18 + fVar19 * fVar19) * fVar13 + SQRT(local_c8[0]) * fVar17;
        if (fVar13 < local_res8[0]) {
          fStack_b0 = (fVar4 - fVar3) * fVar14 + fVar3;
          if (0.0 <= fVar15) {
            if (DAT_180b26e1c <= fVar15) {
              fVar15 = DAT_180b26e1c;
            }
          }
          else {
            fVar15 = 0.0;
          }
          fStack_ac = 3.4028235e+38;
          local_b8 = fVar1 * fVar15 + *param_3;
          fStack_b4 = fVar2 * fVar15 + param_3[1];
          local_res8[0] = fVar13;
        }
      }
      lVar10 = lVar10 + 1;
      puVar12 = puVar12 + 1;
    } while (lVar10 < (longlong)(ulonglong)bVar5);
  }
  fVar17 = fStack_ac;
  fVar13 = fStack_b0;
  fVar2 = fStack_b4;
  fVar1 = local_b8;
  local_res8[0] = local_b8;
  sVar9 = _fdtest(local_res8);
  if (sVar9 != 2) {
    local_c8[0] = fStack_b4;
    sVar9 = _fdtest(local_c8);
    if (sVar9 != 2) {
      local_c0[0] = fStack_b0;
      sVar9 = _fdtest(local_c0);
      if (sVar9 != 2) {
        *param_2 = fVar1;
        param_2[1] = fVar2;
        param_2[2] = fVar13;
        param_2[3] = fVar17;
        return param_2;
      }
    }
  }
  uVar8 = CONCAT44(_UNK_180b00a8c,_UNK_180b00a88);
  *(ulonglong *)param_2 = CONCAT44(DAT_180b00a84,DAT_180b00a80);
  *(undefined8 *)(param_2 + 2) = uVar8;
  return param_2;
}




/* FUN_1804121c0 @ 0x1804121c0 */

void FUN_1804121c0(longlong param_1)

{
  FUN_180412600();
  if (*(longlong *)(param_1 + 0x5a8) != 0) {
    FUN_18074b280();
  }
  vector_ptr_destroy_32byte();
  FUN_18041c2c0();
  if (*(longlong *)(param_1 + 0x518) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x4f8) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x4d8) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x4b8) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x498) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x478) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x458) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x438) != 0) {
    FUN_18074b280();
  }
  physx_callback_tree_destroy();
  _eh_vector_destructor_iterator_((void *)(param_1 + 8),0x20,0x20,free_if_nonnull);
  return;
}




/* navmesh_face_add_log @ 0x180412320 */

longlong navmesh_face_add_log(longlong param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong local_res8;
  
  log_message_default(DAT_180d91db0,"NAV_MESH: face add\n");
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x140,8,3);
  lVar3 = FUN_180410c40(uVar2);
  local_res8 = lVar3;
  vector_push_back(param_1 + 0x478,&local_res8);
  uVar1 = DAT_180d95efc;
  *(undefined4 *)(lVar3 + 0x120) = DAT_180d9a11c;
  *(undefined4 *)(lVar3 + 0x130) = uVar1;
  *(undefined4 *)(lVar3 + 0x134) = 0xffffffff;
  return lVar3;
}




/* navmesh_edge_add_log @ 0x1804123b0 */

undefined8 * navmesh_edge_add_log(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *local_res8;
  
  log_message_default(DAT_180d91db0,"NAV_MESH: edge add\n");
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,3);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined2 *)(puVar1 + 4) = 0;
  local_res8 = puVar1;
  vector_push_back(param_1 + 0x458,&local_res8);
  return puVar1;
}




/* FUN_180412430 @ 0x180412430 */

longlong FUN_180412430(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5,undefined8 param_6,longlong param_7,longlong param_8,
                      longlong param_9,longlong param_10)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = navmesh_face_add_log();
  *(undefined1 *)(lVar2 + 0xa8) = 4;
  *(undefined8 *)(lVar2 + 0x90) = param_5;
  *(undefined8 *)(lVar2 + 0x80) = param_3;
  *(undefined8 *)(lVar2 + 0x88) = param_4;
  *(undefined8 *)(lVar2 + 0x98) = param_6;
  lVar1 = *(longlong *)(lVar2 + 0x60);
  if (lVar1 != 0) {
    if (*(longlong *)(lVar1 + 0x10) == lVar2) {
      *(undefined8 *)(lVar1 + 0x10) = *(undefined8 *)(lVar1 + 0x18);
LAB_1804124a4:
      *(char *)(lVar1 + 0x20) = *(char *)(lVar1 + 0x20) + -1;
      *(undefined8 *)(lVar1 + 0x18) = 0;
    }
    else if (*(longlong *)(lVar1 + 0x18) == lVar2) goto LAB_1804124a4;
    *(undefined8 *)(lVar2 + 0x60) = 0;
  }
  if (((param_7 != 0) &&
      (*(longlong *)(lVar2 + 0x60) = param_7, *(longlong *)(param_7 + 0x10) != lVar2)) &&
     (*(longlong *)(param_7 + 0x18) != lVar2)) {
    *(longlong *)(param_7 + 0x10 + (ulonglong)*(byte *)(param_7 + 0x20) * 8) = lVar2;
    *(char *)(param_7 + 0x20) = *(char *)(param_7 + 0x20) + '\x01';
  }
  lVar1 = *(longlong *)(lVar2 + 0x68);
  if (lVar1 != 0) {
    if (*(longlong *)(lVar1 + 0x10) == lVar2) {
      *(undefined8 *)(lVar1 + 0x10) = *(undefined8 *)(lVar1 + 0x18);
LAB_1804124f4:
      *(char *)(lVar1 + 0x20) = *(char *)(lVar1 + 0x20) + -1;
      *(undefined8 *)(lVar1 + 0x18) = 0;
    }
    else if (*(longlong *)(lVar1 + 0x18) == lVar2) goto LAB_1804124f4;
    *(undefined8 *)(lVar2 + 0x68) = 0;
  }
  if (((param_8 != 0) &&
      (*(longlong *)(lVar2 + 0x68) = param_8, *(longlong *)(param_8 + 0x10) != lVar2)) &&
     (*(longlong *)(param_8 + 0x18) != lVar2)) {
    *(longlong *)(param_8 + 0x10 + (ulonglong)*(byte *)(param_8 + 0x20) * 8) = lVar2;
    *(char *)(param_8 + 0x20) = *(char *)(param_8 + 0x20) + '\x01';
  }
  lVar1 = *(longlong *)(lVar2 + 0x70);
  if (lVar1 != 0) {
    if (*(longlong *)(lVar1 + 0x10) == lVar2) {
      *(undefined8 *)(lVar1 + 0x10) = *(undefined8 *)(lVar1 + 0x18);
LAB_180412544:
      *(char *)(lVar1 + 0x20) = *(char *)(lVar1 + 0x20) + -1;
      *(undefined8 *)(lVar1 + 0x18) = 0;
    }
    else if (*(longlong *)(lVar1 + 0x18) == lVar2) goto LAB_180412544;
    *(undefined8 *)(lVar2 + 0x70) = 0;
  }
  if (((param_9 != 0) &&
      (*(longlong *)(lVar2 + 0x70) = param_9, *(longlong *)(param_9 + 0x10) != lVar2)) &&
     (*(longlong *)(param_9 + 0x18) != lVar2)) {
    *(longlong *)(param_9 + 0x10 + (ulonglong)*(byte *)(param_9 + 0x20) * 8) = lVar2;
    *(char *)(param_9 + 0x20) = *(char *)(param_9 + 0x20) + '\x01';
  }
  lVar1 = *(longlong *)(lVar2 + 0x78);
  if (lVar1 == 0) goto LAB_18041259f;
  if (*(longlong *)(lVar1 + 0x10) == lVar2) {
    *(undefined8 *)(lVar1 + 0x10) = *(undefined8 *)(lVar1 + 0x18);
LAB_180412594:
    *(char *)(lVar1 + 0x20) = *(char *)(lVar1 + 0x20) + -1;
    *(undefined8 *)(lVar1 + 0x18) = 0;
  }
  else if (*(longlong *)(lVar1 + 0x18) == lVar2) goto LAB_180412594;
  *(undefined8 *)(lVar2 + 0x78) = 0;
LAB_18041259f:
  if (((param_10 != 0) &&
      (*(longlong *)(lVar2 + 0x78) = param_10, *(longlong *)(param_10 + 0x10) != lVar2)) &&
     (*(longlong *)(param_10 + 0x18) != lVar2)) {
    *(longlong *)(param_10 + 0x10 + (ulonglong)*(byte *)(param_10 + 0x20) * 8) = lVar2;
    *(char *)(param_10 + 0x20) = *(char *)(param_10 + 0x20) + '\x01';
  }
  (**(code **)(param_1 + 0x5e0))
            (*(undefined8 *)(param_1 + 0x5d8),*(undefined8 *)(param_1 + 0x570),lVar2);
  return lVar2;
}




/* FUN_180412600 @ 0x180412600 */

void FUN_180412600(longlong param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 ****ppppuVar7;
  undefined8 ****ppppuVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  void *pvVar11;
  void *_Dst;
  void *pvVar12;
  undefined8 ****ppppuVar13;
  longlong lVar14;
  void *pvVar15;
  size_t sVar16;
  int local_res10;
  undefined8 ***local_70;
  undefined8 ***local_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  linked_list_clear(param_1 + 0x408);
  _Dst = (void *)0x0;
  local_res10 = 0;
  lVar14 = *(longlong *)(param_1 + 0x498);
  pvVar15 = _Dst;
  if (*(longlong *)(param_1 + 0x4a0) - lVar14 >> 3 != 0) {
    do {
      lVar14 = *(longlong *)(lVar14 + (longlong)pvVar15);
      if (lVar14 != 0) {
        uVar4 = *(ulonglong *)(lVar14 + -0x10);
        uVar10 = uVar4 >> 0x20;
        pvVar12 = _Dst;
        if ((int)(uVar4 >> 0x20) != 0) {
          do {
            *(undefined8 *)((longlong)pvVar12 + lVar14) = DAT_180b08a80;
            *(undefined4 *)((longlong)pvVar12 + lVar14 + 8) = DAT_180b08a88;
            *(undefined4 *)((longlong)pvVar12 + lVar14 + 0xc) = 0;
            uVar10 = uVar10 - 1;
            pvVar12 = (void *)(ulonglong)(uint)((int)pvVar12 + (int)uVar4);
          } while (uVar10 != 0);
        }
        FUN_18074b280();
      }
      *(undefined8 *)(*(longlong *)(param_1 + 0x498) + (longlong)pvVar15) = 0;
      lVar14 = *(longlong *)(param_1 + 0x4b8);
      if (*(longlong *)(lVar14 + (longlong)pvVar15) != 0) {
        FUN_18074b280();
        lVar14 = *(longlong *)(param_1 + 0x4b8);
      }
      *(undefined8 *)(lVar14 + (longlong)pvVar15) = 0;
      lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x4d8) + (longlong)pvVar15);
      if (lVar14 != 0) {
        uVar4 = *(ulonglong *)(lVar14 + -0x10);
        uVar10 = uVar4 >> 0x20;
        pvVar12 = _Dst;
        if ((int)(uVar4 >> 0x20) != 0) {
          do {
            if (*(longlong *)((longlong)pvVar12 + lVar14 + 0xf8) != 0) {
              FUN_18074b280();
            }
            uVar10 = uVar10 - 1;
            pvVar12 = (void *)(ulonglong)(uint)((int)pvVar12 + (int)uVar4);
          } while (uVar10 != 0);
        }
        FUN_18074b280((ulonglong *)(lVar14 + -0x10));
      }
      *(undefined8 *)(*(longlong *)(param_1 + 0x4d8) + (longlong)pvVar15) = 0;
      local_res10 = local_res10 + 1;
      lVar14 = *(longlong *)(param_1 + 0x498);
      pvVar15 = (void *)((longlong)pvVar15 + 8);
    } while ((ulonglong)(longlong)local_res10 <
             (ulonglong)(*(longlong *)(param_1 + 0x4a0) - lVar14 >> 3));
  }
  ppppuVar13 = (undefined8 ****)(param_1 + 0x408);
  lVar14 = *(longlong *)(param_1 + 0x498);
  *(undefined8 *)(param_1 + 0x498) = 0;
  *(undefined8 *)(param_1 + 0x4a0) = 0;
  *(undefined8 *)(param_1 + 0x4a8) = 0;
  *(undefined4 *)(param_1 + 0x4b0) = 3;
  if (lVar14 != 0) {
    FUN_18074b280();
  }
  lVar14 = *(longlong *)(param_1 + 0x4b8);
  *(undefined8 *)(param_1 + 0x4b8) = 0;
  *(undefined8 *)(param_1 + 0x4c0) = 0;
  *(undefined8 *)(param_1 + 0x4c8) = 0;
  *(undefined4 *)(param_1 + 0x4d0) = 3;
  if (lVar14 != 0) {
    FUN_18074b280();
  }
  FUN_18041bef0(param_1 + 0x4d8);
  *(undefined8 *)(param_1 + 0x440) = *(undefined8 *)(param_1 + 0x438);
  *(undefined8 *)(param_1 + 0x480) = *(undefined8 *)(param_1 + 0x478);
  *(undefined8 *)(param_1 + 0x460) = *(undefined8 *)(param_1 + 0x458);
  local_48 = 3;
  local_70 = &local_70;
  local_68 = &local_70;
  local_60 = (undefined8 *)0x0;
  local_58 = 0;
  local_50 = 0;
  puVar6 = local_60;
  puVar9 = local_60;
  if (ppppuVar13 != &local_70) {
    linked_list_clear(ppppuVar13);
    uVar5 = *(undefined8 *)(param_1 + 0x428);
    *(undefined8 *)(param_1 + 0x428) = local_50;
    uVar2 = *(undefined4 *)(param_1 + 0x430);
    *(undefined4 *)(param_1 + 0x430) = local_48;
    puVar6 = *(undefined8 **)(param_1 + 0x418);
    local_50 = uVar5;
    local_48 = uVar2;
    if (puVar6 == (undefined8 *)0x0) {
      puVar6 = (undefined8 *)0x0;
      puVar9 = (undefined8 *)0x0;
      if (local_60 != (undefined8 *)0x0) {
        *ppppuVar13 = local_70;
        *(undefined8 ****)(param_1 + 0x410) = local_68;
        *(undefined8 **)(param_1 + 0x418) = local_60;
        local_60[2] = ppppuVar13;
        local_70 = &local_70;
        local_68 = &local_70;
        local_60 = (undefined8 *)0x0;
        puVar6 = local_60;
        puVar9 = local_60;
      }
    }
    else if (local_60 == (undefined8 *)0x0) {
      local_70 = *ppppuVar13;
      local_68 = *(undefined8 ****)(param_1 + 0x410);
      puVar6[2] = &local_70;
      *ppppuVar13 = ppppuVar13;
      *(undefined8 *****)(param_1 + 0x410) = ppppuVar13;
      *(undefined8 *)(param_1 + 0x418) = 0;
      puVar9 = puVar6;
    }
    else {
      ppppuVar7 = (undefined8 ****)*ppppuVar13;
      *ppppuVar13 = local_70;
      ppppuVar8 = *(undefined8 *****)(param_1 + 0x410);
      *(undefined8 ****)(param_1 + 0x410) = local_68;
      puVar6 = *(undefined8 **)(param_1 + 0x418);
      *(undefined8 **)(param_1 + 0x418) = local_60;
      local_60[2] = ppppuVar13;
      puVar6[2] = &local_70;
      local_70 = ppppuVar7;
      local_68 = ppppuVar8;
      puVar9 = puVar6;
    }
  }
  while (local_60 = puVar9, puVar6 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(&local_70,*puVar6);
    puVar9 = (undefined8 *)puVar6[1];
    FUN_18074b280(puVar6);
    puVar6 = puVar9;
    puVar9 = local_60;
  }
  pvVar15 = *(void **)(param_1 + 0x440);
  pvVar12 = *(void **)(param_1 + 0x438);
  uVar3 = *(uint *)(param_1 + 0x450);
  sVar16 = (longlong)pvVar15 - (longlong)pvVar12;
  lVar14 = (longlong)sVar16 >> 3;
  pvVar11 = _Dst;
  if (lVar14 != 0) {
    pvVar11 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar14 * 8,uVar3 & 0xff);
  }
  pvVar1 = (void *)((longlong)pvVar11 + lVar14 * 8);
  if (pvVar12 != pvVar15) {
    memmove(pvVar11,pvVar12,sVar16);
  }
  lVar14 = *(longlong *)(param_1 + 0x438);
  *(void **)(param_1 + 0x438) = pvVar11;
  *(void **)(param_1 + 0x440) = pvVar1;
  *(void **)(param_1 + 0x448) = pvVar1;
  *(uint *)(param_1 + 0x450) = uVar3;
  if (lVar14 != 0) {
    FUN_18074b280();
  }
  pvVar15 = *(void **)(param_1 + 0x480);
  pvVar12 = *(void **)(param_1 + 0x478);
  uVar3 = *(uint *)(param_1 + 0x490);
  sVar16 = (longlong)pvVar15 - (longlong)pvVar12;
  lVar14 = (longlong)sVar16 >> 3;
  pvVar11 = _Dst;
  if (lVar14 != 0) {
    pvVar11 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar14 * 8,uVar3 & 0xff);
  }
  pvVar1 = (void *)((longlong)pvVar11 + lVar14 * 8);
  if (pvVar12 != pvVar15) {
    memmove(pvVar11,pvVar12,sVar16);
  }
  lVar14 = *(longlong *)(param_1 + 0x478);
  *(void **)(param_1 + 0x478) = pvVar11;
  *(void **)(param_1 + 0x480) = pvVar1;
  *(void **)(param_1 + 0x488) = pvVar1;
  *(uint *)(param_1 + 0x490) = uVar3;
  if (lVar14 != 0) {
    FUN_18074b280();
  }
  pvVar15 = *(void **)(param_1 + 0x460);
  pvVar12 = *(void **)(param_1 + 0x458);
  uVar3 = *(uint *)(param_1 + 0x470);
  sVar16 = (longlong)pvVar15 - (longlong)pvVar12;
  lVar14 = (longlong)sVar16 >> 3;
  if (lVar14 != 0) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar14 * 8,uVar3 & 0xff);
  }
  pvVar11 = (void *)((longlong)_Dst + lVar14 * 8);
  if (pvVar12 != pvVar15) {
    memmove(_Dst,pvVar12,sVar16);
  }
  lVar14 = *(longlong *)(param_1 + 0x458);
  *(void **)(param_1 + 0x458) = _Dst;
  *(void **)(param_1 + 0x460) = pvVar11;
  *(void **)(param_1 + 0x468) = pvVar11;
  *(uint *)(param_1 + 0x470) = uVar3;
  if (lVar14 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180412c50 @ 0x180412c50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180412c50(longlong param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  fVar5 = _DAT_180b28510;
  fVar4 = _DAT_180b27fa0;
  lVar7 = *(longlong *)(param_1 + 0x478);
  iVar6 = 0;
  if (*(longlong *)(param_1 + 0x480) - lVar7 >> 3 != 0) {
    lVar8 = 0;
    do {
      lVar7 = *(longlong *)(lVar8 + lVar7);
      pfVar1 = *(float **)(lVar7 + 0x80);
      pfVar2 = *(float **)(lVar7 + 0x90);
      pfVar3 = *(float **)(lVar7 + 0x88);
      fVar16 = pfVar2[1] - pfVar1[1];
      fVar17 = pfVar2[2] - pfVar1[2];
      fVar15 = *pfVar2 - *pfVar1;
      fVar14 = (pfVar3[1] - pfVar1[1]) * fVar17 - (pfVar3[2] - pfVar1[2]) * fVar16;
      fVar9 = (pfVar3[2] - pfVar1[2]) * fVar15 - (*pfVar3 - *pfVar1) * fVar17;
      fVar12 = (*pfVar3 - *pfVar1) * fVar16 - (pfVar3[1] - pfVar1[1]) * fVar15;
      fVar10 = fVar9 * fVar9 + fVar14 * fVar14 + fVar12 * fVar12;
      auVar11 = rsqrtss(ZEXT416((uint)fVar10),ZEXT416((uint)fVar10));
      fVar13 = auVar11._0_4_;
      fVar10 = fVar4 * fVar13 * (fVar5 - fVar10 * fVar13 * fVar13);
      *(ulonglong *)(lVar7 + 0xd0) = CONCAT44(fVar9 * fVar10,fVar14 * fVar10);
      *(float *)(lVar7 + 0xd8) = fVar12 * fVar10;
      if (3 < *(byte *)(lVar7 + 0xa8)) {
        pfVar2 = *(float **)(lVar7 + 0x98);
        fVar14 = (pfVar2[2] - pfVar1[2]) * fVar16 - (pfVar2[1] - pfVar1[1]) * fVar17;
        fVar13 = (*pfVar2 - *pfVar1) * fVar17 - (pfVar2[2] - pfVar1[2]) * fVar15;
        fVar10 = (pfVar2[1] - pfVar1[1]) * fVar15 - (*pfVar2 - *pfVar1) * fVar16;
        fVar12 = fVar13 * fVar13 + fVar14 * fVar14 + fVar10 * fVar10;
        auVar11 = rsqrtss(ZEXT416((uint)fVar12),ZEXT416((uint)fVar12));
        fVar9 = auVar11._0_4_;
        fVar9 = _DAT_180b27fa0 * fVar9 * (_DAT_180b28510 - fVar12 * fVar9 * fVar9);
        *(ulonglong *)(lVar7 + 0xdc) = CONCAT44(fVar13 * fVar9,fVar14 * fVar9);
        *(float *)(lVar7 + 0xe4) = fVar10 * fVar9;
      }
      lVar7 = *(longlong *)(param_1 + 0x478);
      iVar6 = iVar6 + 1;
      lVar8 = lVar8 + 8;
    } while ((ulonglong)(longlong)iVar6 < (ulonglong)(*(longlong *)(param_1 + 0x480) - lVar7 >> 3));
  }
  return;
}




/* FUN_180412f10 @ 0x180412f10 */

int FUN_180412f10(longlong param_1,undefined8 *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  int iVar7;
  
  plVar6 = *(longlong **)(param_1 + 0x588);
  iVar7 = 0;
  uVar4 = *(longlong *)(param_1 + 0x590) - (longlong)plVar6 >> 5;
  if (uVar4 != 0) {
    piVar1 = (int *)*param_2;
    do {
      uVar5 = plVar6[1] - *plVar6 >> 2;
      if (uVar5 == param_2[1] - (longlong)piVar1 >> 2) {
        iVar3 = 0;
        if (uVar5 == 0) {
          return iVar7;
        }
        piVar2 = piVar1;
        while (*(int *)((*plVar6 - (longlong)piVar1) + (longlong)piVar2) == *piVar2) {
          iVar3 = iVar3 + 1;
          piVar2 = piVar2 + 1;
          if (uVar5 <= (ulonglong)(longlong)iVar3) {
            return iVar7;
          }
        }
      }
      iVar7 = iVar7 + 1;
      plVar6 = plVar6 + 4;
    } while ((ulonglong)(longlong)iVar7 < uVar4);
  }
  return -1;
}




/* FUN_180412fc0 @ 0x180412fc0 */

ulonglong FUN_180412fc0(longlong param_1,undefined8 *param_2)

{
  short *psVar1;
  longlong *plVar2;
  undefined4 uVar3;
  uint uVar4;
  ulonglong uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong *plVar11;
  longlong lVar12;
  bool bVar13;
  
  psVar1 = (short *)(param_1 + 0x57c);
  while( true ) {
    iVar8 = 0;
    while (*(char *)(param_1 + 0x57e) != '\0') {
      if (10000 < iVar8) {
        Sleep(0);
      }
      iVar8 = iVar8 + 1;
    }
    LOCK();
    *psVar1 = *psVar1 + 1;
    UNLOCK();
    if (*(char *)(param_1 + 0x57e) == '\0') break;
    LOCK();
    *psVar1 = *psVar1 + -1;
    UNLOCK();
  }
  uVar5 = FUN_180412f10(param_1,param_2);
  if ((int)uVar5 == -1) {
    LOCK();
    *psVar1 = *psVar1 + -1;
    UNLOCK();
    do {
      iVar8 = 0;
      while (*(char *)(param_1 + 0x57e) != '\0') {
        if (10000 < iVar8) {
          _Thrd_yield();
        }
        iVar8 = iVar8 + 1;
      }
      LOCK();
      bVar13 = *(char *)(param_1 + 0x57e) == '\0';
      if (bVar13) {
        *(char *)(param_1 + 0x57e) = '\x01';
      }
      UNLOCK();
    } while (!bVar13);
    iVar8 = 0;
    while (*psVar1 != 0) {
      if (10000 < iVar8) {
        _Thrd_yield();
      }
      iVar8 = iVar8 + 1;
    }
    uVar3 = _Thrd_id();
    *(undefined4 *)(param_1 + 0x580) = uVar3;
    uVar4 = FUN_180412f10(param_1,param_2);
    uVar5 = (ulonglong)uVar4;
    if (uVar4 == 0xffffffff) {
      uVar5 = *(longlong *)(param_1 + 0x590) - *(longlong *)(param_1 + 0x588) >> 5;
      vector_push_back_subvector();
      iVar8 = 0;
      uVar4 = (uint)uVar5;
      if (*(longlong *)(param_1 + 0x440) - *(longlong *)(param_1 + 0x438) >> 3 != 0) {
        lVar9 = 0;
        do {
          lVar12 = *(longlong *)(lVar9 + *(longlong *)(param_1 + 0x438));
          *(byte *)(lVar12 + 0x10) = *(byte *)(lVar12 + 0x10) & ~(byte)(1 << (uVar4 & 0x1f));
          iVar8 = iVar8 + 1;
          lVar9 = lVar9 + 8;
        } while ((ulonglong)(longlong)iVar8 <
                 (ulonglong)(*(longlong *)(param_1 + 0x440) - *(longlong *)(param_1 + 0x438) >> 3));
      }
      iVar8 = 0;
      lVar9 = *(longlong *)(param_1 + 0x458);
      if (*(longlong *)(param_1 + 0x460) - lVar9 >> 3 != 0) {
        lVar12 = 0;
        do {
          plVar2 = *(longlong **)(lVar12 + lVar9);
          if (*(byte *)(plVar2 + 4) < 2) {
            *(byte *)(*plVar2 + 0x10) =
                 *(byte *)(*plVar2 + 0x10) & ~(byte)(1 << (uVar4 & 0x1f)) |
                 (byte)(1 << (uVar4 & 0x1f));
            *(byte *)(plVar2[1] + 0x10) =
                 *(byte *)(plVar2[1] + 0x10) & ~(byte)(1 << (uVar4 & 0x1f)) |
                 (byte)(1 << (uVar4 & 0x1f));
          }
          else {
            bVar13 = false;
            lVar9 = 0;
            plVar11 = plVar2 + 2;
            do {
              if (bVar13) goto LAB_180413232;
              if ((*(byte *)(*(longlong *)
                              ((longlong)plVar2 + (0x10 - (longlong)(plVar2 + 2)) +
                              (longlong)plVar11) + 0x139) & 1) == 0) {
LAB_18041321d:
                bVar13 = true;
              }
              else {
                iVar7 = 0;
                piVar6 = (int *)*param_2;
                uVar10 = param_2[1] - (longlong)piVar6 >> 2;
                if (uVar10 != 0) {
                  do {
                    if (*(int *)(*plVar11 + 0x130) == *piVar6) goto LAB_18041321d;
                    iVar7 = iVar7 + 1;
                    piVar6 = piVar6 + 1;
                  } while ((ulonglong)(longlong)iVar7 < uVar10);
                }
              }
              lVar9 = lVar9 + 1;
              plVar11 = plVar11 + 1;
            } while (lVar9 < 2);
            if (bVar13) {
LAB_180413232:
              *(byte *)(*plVar2 + 0x10) =
                   *(byte *)(*plVar2 + 0x10) & ~(byte)(1 << (uVar4 & 0x1f)) |
                   (byte)(1 << (uVar4 & 0x1f));
              *(byte *)(plVar2[1] + 0x10) =
                   *(byte *)(plVar2[1] + 0x10) & ~(byte)(1 << (uVar4 & 0x1f)) |
                   (byte)(1 << (uVar4 & 0x1f));
            }
          }
          iVar8 = iVar8 + 1;
          lVar12 = lVar12 + 8;
          lVar9 = *(longlong *)(param_1 + 0x458);
        } while ((ulonglong)(longlong)iVar8 <
                 (ulonglong)(*(longlong *)(param_1 + 0x460) - lVar9 >> 3));
      }
    }
    *(undefined4 *)(param_1 + 0x580) = 0;
    *(undefined1 *)(param_1 + 0x57e) = 0;
    uVar5 = uVar5 & 0xffffffff;
  }
  else {
    LOCK();
    *psVar1 = *psVar1 + -1;
    UNLOCK();
  }
  return uVar5;
}




/* FUN_1804132b0 @ 0x1804132b0 */

void FUN_1804132b0(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  byte bVar1;
  float *pfVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 local_res8;
  undefined8 local_res10;
  
  bVar1 = *(byte *)(param_1 + 0xa8);
  iVar6 = 0;
  local_res8 = 0x7f7fffff7f7fffff;
  local_res10 = 0xff7fffffff7fffff;
  if (3 < bVar1) {
    uVar3 = (bVar1 - 4 >> 2) + 1;
    uVar5 = (ulonglong)uVar3;
    iVar6 = uVar3 * 4;
    puVar4 = (undefined8 *)(param_1 + 0x88);
    do {
      fVar13 = ((float *)puVar4[-1])[1];
      fVar11 = *(float *)puVar4[-1];
      fVar10 = fVar11;
      if ((float)local_res8 <= fVar11) {
        fVar10 = (float)local_res8;
      }
      fVar8 = fVar13;
      if (local_res8._4_4_ <= fVar13) {
        fVar8 = local_res8._4_4_;
      }
      if (fVar11 <= (float)local_res10) {
        fVar11 = (float)local_res10;
      }
      if (fVar13 <= local_res10._4_4_) {
        fVar13 = local_res10._4_4_;
      }
      fVar12 = ((float *)*puVar4)[1];
      fVar9 = *(float *)*puVar4;
      fVar7 = fVar9;
      if (fVar10 <= fVar9) {
        fVar7 = fVar10;
      }
      fVar10 = fVar12;
      if (fVar8 <= fVar12) {
        fVar10 = fVar8;
      }
      if (fVar9 <= fVar11) {
        fVar9 = fVar11;
      }
      if (fVar12 <= fVar13) {
        fVar12 = fVar13;
      }
      fVar13 = ((float *)puVar4[1])[1];
      fVar11 = *(float *)puVar4[1];
      fVar8 = fVar11;
      if (fVar7 <= fVar11) {
        fVar8 = fVar7;
      }
      fVar7 = fVar13;
      if (fVar10 <= fVar13) {
        fVar7 = fVar10;
      }
      if (fVar11 <= fVar9) {
        fVar11 = fVar9;
      }
      if (fVar13 <= fVar12) {
        fVar13 = fVar12;
      }
      fVar10 = ((float *)puVar4[2])[1];
      fVar12 = *(float *)puVar4[2];
      fVar9 = fVar12;
      if (fVar8 <= fVar12) {
        fVar9 = fVar8;
      }
      fVar8 = fVar10;
      if (fVar7 <= fVar10) {
        fVar8 = fVar7;
      }
      if (fVar12 <= fVar11) {
        fVar12 = fVar11;
      }
      if (fVar10 <= fVar13) {
        fVar10 = fVar13;
      }
      local_res8 = CONCAT44(fVar8,fVar9);
      local_res10 = CONCAT44(fVar10,fVar12);
      uVar5 = uVar5 - 1;
      puVar4 = puVar4 + 4;
    } while (uVar5 != 0);
  }
  if (iVar6 < (int)(uint)bVar1) {
    uVar5 = (ulonglong)((uint)bVar1 - iVar6);
    puVar4 = (undefined8 *)(param_1 + ((longlong)iVar6 + 0x10) * 8);
    do {
      pfVar2 = (float *)*puVar4;
      puVar4 = puVar4 + 1;
      fVar13 = pfVar2[1];
      fVar11 = *pfVar2;
      fVar10 = fVar11;
      if ((float)local_res8 <= fVar11) {
        fVar10 = (float)local_res8;
      }
      fVar8 = fVar13;
      if (local_res8._4_4_ <= fVar13) {
        fVar8 = local_res8._4_4_;
      }
      if (fVar11 <= (float)local_res10) {
        fVar11 = (float)local_res10;
      }
      if (fVar13 <= local_res10._4_4_) {
        fVar13 = local_res10._4_4_;
      }
      local_res8 = CONCAT44(fVar8,fVar10);
      local_res10 = CONCAT44(fVar13,fVar11);
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  *param_2 = local_res8;
  *param_3 = local_res10;
  return;
}




/* FUN_1804134d0 @ 0x1804134d0 */

float * FUN_1804134d0(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pfVar4 = *(float **)(param_1 + 0x80);
  fVar1 = *(float *)(param_1 + 0xd0);
  fVar2 = *(float *)(param_1 + 0xd4);
  fVar3 = *(float *)(param_1 + 0xd8);
  pfVar5 = *(float **)(param_1 + 0x88);
  fVar9 = pfVar4[1] - pfVar5[1];
  fVar6 = *pfVar5;
  fVar7 = pfVar5[1];
  fVar8 = pfVar5[2];
  fVar10 = pfVar4[2] - pfVar5[2];
  fVar11 = *pfVar4 - *pfVar5;
  param_2[4] = fVar11;
  param_2[5] = fVar9;
  param_2[6] = fVar10;
  param_2[7] = 3.4028235e+38;
  *param_2 = fVar9 * fVar3 - fVar2 * fVar10;
  param_2[1] = fVar1 * fVar10 - fVar3 * fVar11;
  param_2[2] = fVar2 * fVar11 - fVar9 * fVar1;
  param_2[3] = 3.4028235e+38;
  param_2[0xc] = fVar6;
  param_2[0xd] = fVar7;
  param_2[0xe] = fVar8;
  param_2[0xf] = 3.4028235e+38;
  param_2[8] = fVar1;
  param_2[9] = fVar2;
  param_2[10] = fVar3;
  param_2[0xb] = 3.4028235e+38;
  matrix3_orthonormalize(param_2);
  return param_2;
}




/* FUN_180413670 @ 0x180413670 */

undefined8 * FUN_180413670(undefined4 param_1,undefined8 *param_2,float *param_3)

{
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_18;
  float local_14;
  
  FUN_1804134d0(param_1,&local_48);
  *param_2 = CONCAT44((param_3[1] - local_14) * local_34 + (*param_3 - local_18) * local_38 +
                      local_30 * 0.0,
                      (param_3[1] - local_14) * local_44 + (*param_3 - local_18) * local_48 +
                      local_40 * 0.0);
  return param_2;
}




/* FUN_180413700 @ 0x180413700 */

undefined1 FUN_180413700(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 uVar7;
  float fVar8;
  float fVar9;
  
  if ((*(byte *)(param_1 + 0x139) & 4) == 0) {
    fVar9 = param_2[1] - *(float *)(param_1 + 0xec);
    fVar8 = *param_2 - *(float *)(param_1 + 0xe8);
    fVar8 = fVar9 * fVar9 + fVar8 * fVar8;
    if (fVar8 < *(float *)(param_1 + 0xa4) || fVar8 == *(float *)(param_1 + 0xa4)) {
      return 1;
    }
    if (*(float *)(param_1 + 0xa0) <= fVar8 && fVar8 != *(float *)(param_1 + 0xa0)) {
      return 0;
    }
  }
  uVar7 = 0;
  fVar8 = param_2[1];
  fVar9 = **(float **)(param_1 + 0x80);
  fVar1 = (*(float **)(param_1 + 0x80))[1];
  fVar2 = *param_2;
  fVar3 = **(float **)(param_1 + 0x88);
  fVar4 = (*(float **)(param_1 + 0x88))[1];
  if (DAT_180b275d0 <= (fVar3 - fVar9) * (fVar8 - fVar1) - (fVar4 - fVar1) * (fVar2 - fVar9)) {
    fVar5 = **(float **)(param_1 + 0x90);
    fVar6 = (*(float **)(param_1 + 0x90))[1];
    if (DAT_180b275d0 <= (fVar5 - fVar3) * (fVar8 - fVar4) - (fVar6 - fVar4) * (fVar2 - fVar3)) {
      if (*(char *)(param_1 + 0xa8) == '\x03') {
        if (DAT_180b275d0 <= (fVar9 - fVar5) * (fVar8 - fVar6) - (fVar1 - fVar6) * (fVar2 - fVar5))
        {
          uVar7 = 1;
        }
      }
      else {
        fVar3 = **(float **)(param_1 + 0x98);
        fVar4 = (*(float **)(param_1 + 0x98))[1];
        if (DAT_180b275d0 <= (fVar3 - fVar5) * (fVar8 - fVar6) - (fVar4 - fVar6) * (fVar2 - fVar5))
        {
          uVar7 = 0;
          if (DAT_180b275d0 <= (fVar9 - fVar3) * (fVar8 - fVar4) - (fVar1 - fVar4) * (fVar2 - fVar3)
             ) {
            uVar7 = 1;
          }
        }
      }
    }
  }
  return uVar7;
}




/* FUN_180413900 @ 0x180413900 */

bool FUN_180413900(undefined8 param_1,longlong param_2,float param_3)

{
  char cVar1;
  float fVar2;
  
  cVar1 = FUN_180413700();
  if (cVar1 != '\0') {
    fVar2 = (float)FUN_180413960(param_1,param_2);
    return (float)((uint)(*(float *)(param_2 + 8) - fVar2) & DAT_180b28950) < param_3;
  }
  return false;
}




/* FUN_180413960 @ 0x180413960 */

float FUN_180413960(longlong param_1,float *param_2)

{
  float *pfVar1;
  
  pfVar1 = *(float **)(param_1 + 0x80);
  if (*(char *)(param_1 + 0xa8) != '\x03') {
    if (0.0 <= (**(float **)(param_1 + 0x90) - *pfVar1) * (param_2[1] - pfVar1[1]) -
               ((*(float **)(param_1 + 0x90))[1] - pfVar1[1]) * (*param_2 - *pfVar1)) {
      return pfVar1[2] -
             ((param_2[1] - pfVar1[1]) * *(float *)(param_1 + 0xe0) +
             (*param_2 - *pfVar1) * *(float *)(param_1 + 0xdc)) / *(float *)(param_1 + 0xe4);
    }
  }
  return pfVar1[2] -
         ((param_2[1] - pfVar1[1]) * *(float *)(param_1 + 0xd4) +
         (*param_2 - *pfVar1) * *(float *)(param_1 + 0xd0)) / *(float *)(param_1 + 0xd8);
}




/* FUN_180413a20 @ 0x180413a20 */

undefined8 * FUN_180413a20(longlong param_1,undefined8 *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  
  if ((*(char *)(param_1 + 0xa8) != '\x03') &&
     (fVar1 = **(float **)(param_1 + 0x80), fVar2 = (*(float **)(param_1 + 0x80))[1],
     0.0 <= (param_3[1] - fVar2) * (**(float **)(param_1 + 0x90) - fVar1) -
            ((*(float **)(param_1 + 0x90))[1] - fVar2) * (*param_3 - fVar1))) {
    uVar3 = *(undefined4 *)(param_1 + 0xe4);
    *param_2 = *(undefined8 *)(param_1 + 0xdc);
    *(undefined4 *)(param_2 + 1) = uVar3;
    return param_2;
  }
  uVar3 = *(undefined4 *)(param_1 + 0xd8);
  *param_2 = *(undefined8 *)(param_1 + 0xd0);
  *(undefined4 *)(param_2 + 1) = uVar3;
  return param_2;
}




/* FUN_180413ab0 @ 0x180413ab0 */

float FUN_180413ab0(longlong param_1,float *param_2)

{
  float fVar1;
  byte bVar2;
  float *pfVar3;
  float *pfVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  longlong lVar10;
  int iVar11;
  float fVar12;
  undefined8 uVar13;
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
  float local_c8;
  float fStack_c4;
  
  bVar2 = *(byte *)(param_1 + 0xa8);
  lVar10 = 0;
  uVar6 = (uint)bVar2;
  iVar11 = 0;
  uVar7 = (uint)bVar2;
  fVar15 = DAT_180b27598;
  if (3 < (ulonglong)bVar2) {
    fVar17 = *param_2;
    iVar8 = 2;
    fVar1 = param_2[1];
    puVar9 = (undefined8 *)(param_1 + 0x88);
    fVar12 = param_2[2];
    lVar5 = ((ulonglong)bVar2 - 4 >> 2) + 1;
    iVar11 = (int)lVar5 * 4;
    lVar10 = lVar5 * 4;
    do {
      pfVar3 = (float *)puVar9[-1];
      fVar22 = *pfVar3;
      fVar23 = pfVar3[1];
      fVar21 = pfVar3[2];
      pfVar4 = *(float **)(param_1 + 0x80 + (longlong)((iVar8 + -1) % (int)uVar6) * 8);
      fVar18 = *pfVar4 - fVar22;
      fVar19 = pfVar4[1] - fVar23;
      fVar20 = pfVar4[2] - fVar21;
      fVar14 = (fVar1 - fVar23) * fVar19 + (fVar17 - fVar22) * fVar18 + (fVar12 - fVar21) * fVar20;
      if (0.0 <= fVar14) {
        fVar16 = fVar19 * fVar19 + fVar18 * fVar18 + fVar20 * fVar20;
        if (fVar14 <= fVar16) {
          fVar14 = fVar14 / fVar16;
          fVar21 = fVar14 * fVar20 + fVar21;
          uVar13 = CONCAT44(fVar14 * fVar19 + fVar23,fVar14 * fVar18 + fVar22);
        }
        else {
          uVar13 = *(undefined8 *)pfVar4;
          fVar21 = pfVar4[2];
        }
      }
      else {
        uVar13 = *(undefined8 *)pfVar3;
        fVar21 = pfVar3[2];
      }
      pfVar3 = (float *)*puVar9;
      fStack_c4 = (float)((ulonglong)uVar13 >> 0x20);
      local_c8 = (float)uVar13;
      fVar22 = *pfVar3;
      fVar23 = pfVar3[1];
      fVar14 = pfVar3[2];
      pfVar4 = *(float **)(param_1 + 0x80 + (longlong)(iVar8 % (int)uVar7) * 8);
      fVar18 = *pfVar4 - fVar22;
      fVar21 = (fVar17 - local_c8) * (fVar17 - local_c8) + (fVar1 - fStack_c4) * (fVar1 - fStack_c4)
               + (fVar12 - fVar21) * (fVar12 - fVar21);
      fVar19 = pfVar4[1] - fVar23;
      fVar20 = pfVar4[2] - fVar14;
      if (fVar15 <= fVar21) {
        fVar21 = fVar15;
      }
      fVar15 = (fVar1 - fVar23) * fVar19 + (fVar17 - fVar22) * fVar18 + (fVar12 - fVar14) * fVar20;
      if (0.0 <= fVar15) {
        fVar16 = fVar19 * fVar19 + fVar18 * fVar18 + fVar20 * fVar20;
        if (fVar15 <= fVar16) {
          fVar15 = fVar15 / fVar16;
          fVar14 = fVar15 * fVar20 + fVar14;
          uVar13 = CONCAT44(fVar15 * fVar19 + fVar23,fVar15 * fVar18 + fVar22);
        }
        else {
          uVar13 = *(undefined8 *)pfVar4;
          fVar14 = pfVar4[2];
        }
      }
      else {
        uVar13 = *(undefined8 *)pfVar3;
        fVar14 = pfVar3[2];
      }
      pfVar3 = (float *)puVar9[1];
      fStack_c4 = (float)((ulonglong)uVar13 >> 0x20);
      local_c8 = (float)uVar13;
      fVar15 = pfVar3[1];
      fVar22 = pfVar3[2];
      pfVar4 = *(float **)(param_1 + 0x80 + (longlong)((iVar8 + 1) % (int)uVar7) * 8);
      fVar23 = (fVar17 - local_c8) * (fVar17 - local_c8) + (fVar1 - fStack_c4) * (fVar1 - fStack_c4)
               + (fVar12 - fVar14) * (fVar12 - fVar14);
      if (fVar21 <= fVar23) {
        fVar23 = fVar21;
      }
      fVar21 = *pfVar3;
      fVar19 = pfVar4[1] - fVar15;
      fVar18 = *pfVar4 - fVar21;
      fVar20 = pfVar4[2] - fVar22;
      fVar14 = (fVar1 - fVar15) * fVar19 + (fVar17 - fVar21) * fVar18 + (fVar12 - fVar22) * fVar20;
      if (0.0 <= fVar14) {
        fVar16 = fVar19 * fVar19 + fVar18 * fVar18 + fVar20 * fVar20;
        if (fVar14 <= fVar16) {
          fVar14 = fVar14 / fVar16;
          fVar22 = fVar14 * fVar20 + fVar22;
          uVar13 = CONCAT44(fVar14 * fVar19 + fVar15,fVar14 * fVar18 + fVar21);
        }
        else {
          uVar13 = *(undefined8 *)pfVar4;
          fVar22 = pfVar4[2];
        }
      }
      else {
        uVar13 = *(undefined8 *)pfVar3;
        fVar22 = pfVar3[2];
      }
      pfVar3 = (float *)puVar9[2];
      fStack_c4 = (float)((ulonglong)uVar13 >> 0x20);
      local_c8 = (float)uVar13;
      fVar15 = pfVar3[1];
      fVar21 = pfVar3[2];
      pfVar4 = *(float **)(param_1 + 0x80 + (longlong)((iVar8 + 2) % (int)uVar7) * 8);
      fVar22 = (fVar17 - local_c8) * (fVar17 - local_c8) + (fVar1 - fStack_c4) * (fVar1 - fStack_c4)
               + (fVar12 - fVar22) * (fVar12 - fVar22);
      if (fVar23 <= fVar22) {
        fVar22 = fVar23;
      }
      fVar23 = *pfVar3;
      fVar19 = pfVar4[1] - fVar15;
      fVar18 = *pfVar4 - fVar23;
      fVar20 = pfVar4[2] - fVar21;
      fVar14 = (fVar1 - fVar15) * fVar19 + (fVar17 - fVar23) * fVar18 + (fVar12 - fVar21) * fVar20;
      if (0.0 <= fVar14) {
        fVar16 = fVar19 * fVar19 + fVar18 * fVar18 + fVar20 * fVar20;
        if (fVar14 <= fVar16) {
          fVar14 = fVar14 / fVar16;
          fVar21 = fVar14 * fVar20 + fVar21;
          uVar13 = CONCAT44(fVar14 * fVar19 + fVar15,fVar14 * fVar18 + fVar23);
        }
        else {
          uVar13 = *(undefined8 *)pfVar4;
          fVar21 = pfVar4[2];
        }
      }
      else {
        uVar13 = *(undefined8 *)pfVar3;
        fVar21 = pfVar3[2];
      }
      fStack_c4 = (float)((ulonglong)uVar13 >> 0x20);
      local_c8 = (float)uVar13;
      iVar8 = iVar8 + 4;
      puVar9 = puVar9 + 4;
      fVar15 = (fVar17 - local_c8) * (fVar17 - local_c8) + (fVar1 - fStack_c4) * (fVar1 - fStack_c4)
               + (fVar12 - fVar21) * (fVar12 - fVar21);
      if (fVar22 <= fVar15) {
        fVar15 = fVar22;
      }
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  if (lVar10 < (longlong)(ulonglong)uVar6) {
    puVar9 = (undefined8 *)(param_1 + 0x80 + lVar10 * 8);
    lVar10 = (ulonglong)uVar6 - lVar10;
    fVar17 = fVar15;
    do {
      iVar11 = iVar11 + 1;
      pfVar3 = (float *)*puVar9;
      fVar15 = *pfVar3;
      fVar1 = pfVar3[1];
      fVar12 = pfVar3[2];
      pfVar4 = *(float **)(param_1 + 0x80 + (longlong)(iVar11 % (int)uVar7) * 8);
      fVar23 = *pfVar4 - fVar15;
      fVar21 = pfVar4[1] - fVar1;
      fVar14 = pfVar4[2] - fVar12;
      fVar22 = (param_2[1] - fVar1) * fVar21 + (*param_2 - fVar15) * fVar23 +
               (param_2[2] - fVar12) * fVar14;
      if (0.0 <= fVar22) {
        fVar18 = fVar21 * fVar21 + fVar23 * fVar23 + fVar14 * fVar14;
        if (fVar22 <= fVar18) {
          fVar22 = fVar22 / fVar18;
          fVar12 = fVar22 * fVar14 + fVar12;
          uVar13 = CONCAT44(fVar22 * fVar21 + fVar1,fVar22 * fVar23 + fVar15);
        }
        else {
          uVar13 = *(undefined8 *)pfVar4;
          fVar12 = pfVar4[2];
        }
      }
      else {
        uVar13 = *(undefined8 *)pfVar3;
        fVar12 = pfVar3[2];
      }
      local_c8 = (float)uVar13;
      local_c8 = *param_2 - local_c8;
      fStack_c4 = (float)((ulonglong)uVar13 >> 0x20);
      fStack_c4 = param_2[1] - fStack_c4;
      fVar12 = param_2[2] - fVar12;
      puVar9 = puVar9 + 1;
      fVar15 = local_c8 * local_c8 + fStack_c4 * fStack_c4 + fVar12 * fVar12;
      if (fVar17 <= fVar15) {
        fVar15 = fVar17;
      }
      lVar10 = lVar10 + -1;
      fVar17 = fVar15;
    } while (lVar10 != 0);
  }
  return SQRT(fVar15);
}




/* FUN_180414190 @ 0x180414190 */

float FUN_180414190(longlong param_1,float *param_2)

{
  float fVar1;
  byte bVar2;
  float *pfVar3;
  float *pfVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  longlong lVar10;
  int iVar11;
  float fVar12;
  undefined8 uVar13;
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
  float local_c8;
  float fStack_c4;
  
  bVar2 = *(byte *)(param_1 + 0xa8);
  lVar10 = 0;
  uVar6 = (uint)bVar2;
  iVar11 = 0;
  uVar7 = (uint)bVar2;
  fVar15 = DAT_180b27598;
  if (3 < (ulonglong)bVar2) {
    fVar17 = *param_2;
    iVar8 = 2;
    fVar1 = param_2[1];
    puVar9 = (undefined8 *)(param_1 + 0x88);
    fVar12 = param_2[2];
    lVar5 = ((ulonglong)bVar2 - 4 >> 2) + 1;
    iVar11 = (int)lVar5 * 4;
    lVar10 = lVar5 * 4;
    do {
      pfVar3 = (float *)puVar9[-1];
      fVar22 = *pfVar3;
      fVar23 = pfVar3[1];
      fVar21 = pfVar3[2];
      pfVar4 = *(float **)(param_1 + 0x80 + (longlong)((iVar8 + -1) % (int)uVar6) * 8);
      fVar18 = *pfVar4 - fVar22;
      fVar19 = pfVar4[1] - fVar23;
      fVar20 = pfVar4[2] - fVar21;
      fVar14 = (fVar1 - fVar23) * fVar19 + (fVar17 - fVar22) * fVar18 + (fVar12 - fVar21) * fVar20;
      if (0.0 <= fVar14) {
        fVar16 = fVar19 * fVar19 + fVar18 * fVar18 + fVar20 * fVar20;
        if (fVar14 <= fVar16) {
          fVar14 = fVar14 / fVar16;
          fVar21 = fVar14 * fVar20 + fVar21;
          uVar13 = CONCAT44(fVar14 * fVar19 + fVar23,fVar14 * fVar18 + fVar22);
        }
        else {
          uVar13 = *(undefined8 *)pfVar4;
          fVar21 = pfVar4[2];
        }
      }
      else {
        uVar13 = *(undefined8 *)pfVar3;
        fVar21 = pfVar3[2];
      }
      pfVar3 = (float *)*puVar9;
      fStack_c4 = (float)((ulonglong)uVar13 >> 0x20);
      local_c8 = (float)uVar13;
      fVar22 = *pfVar3;
      fVar23 = pfVar3[1];
      fVar14 = pfVar3[2];
      pfVar4 = *(float **)(param_1 + 0x80 + (longlong)(iVar8 % (int)uVar7) * 8);
      fVar18 = *pfVar4 - fVar22;
      fVar21 = (fVar17 - local_c8) * (fVar17 - local_c8) + (fVar1 - fStack_c4) * (fVar1 - fStack_c4)
               + (fVar12 - fVar21) * (fVar12 - fVar21);
      fVar19 = pfVar4[1] - fVar23;
      fVar20 = pfVar4[2] - fVar14;
      if (fVar15 <= fVar21) {
        fVar21 = fVar15;
      }
      fVar15 = (fVar1 - fVar23) * fVar19 + (fVar17 - fVar22) * fVar18 + (fVar12 - fVar14) * fVar20;
      if (0.0 <= fVar15) {
        fVar16 = fVar19 * fVar19 + fVar18 * fVar18 + fVar20 * fVar20;
        if (fVar15 <= fVar16) {
          fVar15 = fVar15 / fVar16;
          fVar14 = fVar15 * fVar20 + fVar14;
          uVar13 = CONCAT44(fVar15 * fVar19 + fVar23,fVar15 * fVar18 + fVar22);
        }
        else {
          uVar13 = *(undefined8 *)pfVar4;
          fVar14 = pfVar4[2];
        }
      }
      else {
        uVar13 = *(undefined8 *)pfVar3;
        fVar14 = pfVar3[2];
      }
      pfVar3 = (float *)puVar9[1];
      fStack_c4 = (float)((ulonglong)uVar13 >> 0x20);
      local_c8 = (float)uVar13;
      fVar15 = pfVar3[1];
      fVar22 = pfVar3[2];
      pfVar4 = *(float **)(param_1 + 0x80 + (longlong)((iVar8 + 1) % (int)uVar7) * 8);
      fVar23 = (fVar17 - local_c8) * (fVar17 - local_c8) + (fVar1 - fStack_c4) * (fVar1 - fStack_c4)
               + (fVar12 - fVar14) * (fVar12 - fVar14);
      if (fVar21 <= fVar23) {
        fVar23 = fVar21;
      }
      fVar21 = *pfVar3;
      fVar19 = pfVar4[1] - fVar15;
      fVar18 = *pfVar4 - fVar21;
      fVar20 = pfVar4[2] - fVar22;
      fVar14 = (fVar1 - fVar15) * fVar19 + (fVar17 - fVar21) * fVar18 + (fVar12 - fVar22) * fVar20;
      if (0.0 <= fVar14) {
        fVar16 = fVar19 * fVar19 + fVar18 * fVar18 + fVar20 * fVar20;
        if (fVar14 <= fVar16) {
          fVar14 = fVar14 / fVar16;
          fVar22 = fVar14 * fVar20 + fVar22;
          uVar13 = CONCAT44(fVar14 * fVar19 + fVar15,fVar14 * fVar18 + fVar21);
        }
        else {
          uVar13 = *(undefined8 *)pfVar4;
          fVar22 = pfVar4[2];
        }
      }
      else {
        uVar13 = *(undefined8 *)pfVar3;
        fVar22 = pfVar3[2];
      }
      pfVar3 = (float *)puVar9[2];
      fStack_c4 = (float)((ulonglong)uVar13 >> 0x20);
      local_c8 = (float)uVar13;
      fVar15 = pfVar3[1];
      fVar21 = pfVar3[2];
      pfVar4 = *(float **)(param_1 + 0x80 + (longlong)((iVar8 + 2) % (int)uVar7) * 8);
      fVar22 = (fVar17 - local_c8) * (fVar17 - local_c8) + (fVar1 - fStack_c4) * (fVar1 - fStack_c4)
               + (fVar12 - fVar22) * (fVar12 - fVar22);
      if (fVar23 <= fVar22) {
        fVar22 = fVar23;
      }
      fVar23 = *pfVar3;
      fVar19 = pfVar4[1] - fVar15;
      fVar18 = *pfVar4 - fVar23;
      fVar20 = pfVar4[2] - fVar21;
      fVar14 = (fVar1 - fVar15) * fVar19 + (fVar17 - fVar23) * fVar18 + (fVar12 - fVar21) * fVar20;
      if (0.0 <= fVar14) {
        fVar16 = fVar19 * fVar19 + fVar18 * fVar18 + fVar20 * fVar20;
        if (fVar14 <= fVar16) {
          fVar14 = fVar14 / fVar16;
          fVar21 = fVar14 * fVar20 + fVar21;
          uVar13 = CONCAT44(fVar14 * fVar19 + fVar15,fVar14 * fVar18 + fVar23);
        }
        else {
          uVar13 = *(undefined8 *)pfVar4;
          fVar21 = pfVar4[2];
        }
      }
      else {
        uVar13 = *(undefined8 *)pfVar3;
        fVar21 = pfVar3[2];
      }
      fStack_c4 = (float)((ulonglong)uVar13 >> 0x20);
      local_c8 = (float)uVar13;
      iVar8 = iVar8 + 4;
      puVar9 = puVar9 + 4;
      fVar15 = (fVar17 - local_c8) * (fVar17 - local_c8) + (fVar1 - fStack_c4) * (fVar1 - fStack_c4)
               + (fVar12 - fVar21) * (fVar12 - fVar21);
      if (fVar22 <= fVar15) {
        fVar15 = fVar22;
      }
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  if (lVar10 < (longlong)(ulonglong)uVar6) {
    puVar9 = (undefined8 *)(param_1 + 0x80 + lVar10 * 8);
    lVar10 = (ulonglong)uVar6 - lVar10;
    fVar17 = fVar15;
    do {
      iVar11 = iVar11 + 1;
      pfVar3 = (float *)*puVar9;
      fVar15 = *pfVar3;
      fVar1 = pfVar3[1];
      fVar12 = pfVar3[2];
      pfVar4 = *(float **)(param_1 + 0x80 + (longlong)(iVar11 % (int)uVar7) * 8);
      fVar23 = *pfVar4 - fVar15;
      fVar21 = pfVar4[1] - fVar1;
      fVar14 = pfVar4[2] - fVar12;
      fVar22 = (param_2[1] - fVar1) * fVar21 + (*param_2 - fVar15) * fVar23 +
               (param_2[2] - fVar12) * fVar14;
      if (0.0 <= fVar22) {
        fVar18 = fVar21 * fVar21 + fVar23 * fVar23 + fVar14 * fVar14;
        if (fVar22 <= fVar18) {
          fVar22 = fVar22 / fVar18;
          fVar12 = fVar22 * fVar14 + fVar12;
          uVar13 = CONCAT44(fVar22 * fVar21 + fVar1,fVar22 * fVar23 + fVar15);
        }
        else {
          uVar13 = *(undefined8 *)pfVar4;
          fVar12 = pfVar4[2];
        }
      }
      else {
        uVar13 = *(undefined8 *)pfVar3;
        fVar12 = pfVar3[2];
      }
      local_c8 = (float)uVar13;
      local_c8 = *param_2 - local_c8;
      fStack_c4 = (float)((ulonglong)uVar13 >> 0x20);
      fStack_c4 = param_2[1] - fStack_c4;
      fVar12 = param_2[2] - fVar12;
      puVar9 = puVar9 + 1;
      fVar15 = local_c8 * local_c8 + fStack_c4 * fStack_c4 + fVar12 * fVar12;
      if (fVar17 <= fVar15) {
        fVar15 = fVar17;
      }
      lVar10 = lVar10 + -1;
      fVar17 = fVar15;
    } while (lVar10 != 0);
  }
  return fVar15;
}




/* FUN_180414860 @ 0x180414860 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_180414860(longlong param_1,float *param_2)

{
  float fVar1;
  byte bVar2;
  float *pfVar3;
  float *pfVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_res8;
  float fStackX_c;
  
  bVar2 = *(byte *)(param_1 + 0xa8);
  uVar7 = (ulonglong)(uint)bVar2;
  fVar10 = DAT_180b27598;
  if (bVar2 != 0) {
    iVar8 = 1;
    puVar6 = (undefined8 *)(param_1 + 0x80);
    fVar16 = DAT_180b27598;
    do {
      pfVar3 = (float *)*puVar6;
      pfVar4 = *(float **)(param_1 + 0x80 + (longlong)(iVar8 % (int)(uint)bVar2) * 8);
      fVar10 = *pfVar3;
      fVar1 = pfVar3[1];
      fVar14 = *pfVar4 - fVar10;
      fVar15 = pfVar4[1] - fVar1;
      fVar13 = fVar15 * fVar15 + fVar14 * fVar14;
      fVar13 = fVar13 + (float)(fVar13 <= DAT_180b26734) * DAT_180b26734;
      auVar11 = rsqrtss(ZEXT416((uint)fVar13),ZEXT416((uint)fVar13));
      fVar9 = auVar11._0_4_;
      fVar12 = _DAT_180b27fa0 * fVar9 * (_DAT_180b28510 - fVar13 * fVar9 * fVar9);
      fVar9 = (param_2[1] - fVar1) * fVar15 * fVar12 + (*param_2 - fVar10) * fVar14 * fVar12;
      if ((fVar9 < 0.0) || (fVar12 * fVar13 <= 0.0)) {
        uVar5 = *(undefined8 *)pfVar3;
      }
      else if (fVar9 <= fVar12 * fVar13) {
        uVar5 = CONCAT44(fVar15 * fVar12 * fVar9 + fVar1,fVar14 * fVar12 * fVar9 + fVar10);
      }
      else {
        uVar5 = *(undefined8 *)pfVar4;
      }
      local_res8 = (float)uVar5;
      local_res8 = *param_2 - local_res8;
      iVar8 = iVar8 + 1;
      fStackX_c = (float)((ulonglong)uVar5 >> 0x20);
      fStackX_c = param_2[1] - fStackX_c;
      puVar6 = puVar6 + 1;
      fVar10 = local_res8 * local_res8 + fStackX_c * fStackX_c;
      if (fVar16 <= fVar10) {
        fVar10 = fVar16;
      }
      uVar7 = uVar7 - 1;
      fVar16 = fVar10;
    } while (uVar7 != 0);
  }
  return fVar10;
}




/* FUN_180414a80 @ 0x180414a80 */

void FUN_180414a80(longlong param_1)

{
  longlong *plVar1;
  bool bVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  bool bVar7;
  
  iVar4 = 0;
  if (*(longlong *)(param_1 + 0x440) - *(longlong *)(param_1 + 0x438) >> 3 != 0) {
    lVar3 = 0;
    do {
      iVar4 = iVar4 + 1;
      *(undefined1 *)(*(longlong *)(lVar3 + *(longlong *)(param_1 + 0x438)) + 0x10) = 0;
      lVar3 = lVar3 + 8;
    } while ((ulonglong)(longlong)iVar4 <
             (ulonglong)(*(longlong *)(param_1 + 0x440) - *(longlong *)(param_1 + 0x438) >> 3));
  }
  iVar4 = 0;
  if (*(longlong *)(param_1 + 0x480) - *(longlong *)(param_1 + 0x478) >> 3 != 0) {
    lVar3 = 0;
    do {
      FUN_180411250(*(undefined8 *)(lVar3 + *(longlong *)(param_1 + 0x478)));
      lVar3 = lVar3 + 8;
      iVar4 = iVar4 + 1;
    } while ((ulonglong)(longlong)iVar4 <
             (ulonglong)(*(longlong *)(param_1 + 0x480) - *(longlong *)(param_1 + 0x478) >> 3));
  }
  lVar3 = *(longlong *)(param_1 + 0x458);
  iVar4 = 0;
  if (*(longlong *)(param_1 + 0x460) - lVar3 >> 3 != 0) {
    lVar6 = 0;
    do {
      plVar1 = *(longlong **)(lVar6 + lVar3);
      if (*(byte *)(plVar1 + 4) < 2) {
        *(byte *)(*plVar1 + 0x10) = *(byte *)(*plVar1 + 0x10) | 1;
        *(byte *)(plVar1[1] + 0x10) = *(byte *)(plVar1[1] + 0x10) | 1;
LAB_180414bf1:
        *(byte *)(*plVar1 + 0x10) = *(byte *)(*plVar1 + 0x10) | 0x80;
        *(byte *)(plVar1[1] + 0x10) = *(byte *)(plVar1[1] + 0x10) | 0x80;
      }
      else if (*(longlong *)(param_1 + 0x5b0) != *(longlong *)(param_1 + 0x5a8)) {
        plVar5 = plVar1 + 2;
        lVar3 = 0;
        bVar2 = false;
        do {
          bVar7 = true;
          if (bVar2) break;
          bVar7 = (*(byte *)(*plVar5 + 0x139) & 1) == 0;
          lVar3 = lVar3 + 1;
          plVar5 = plVar5 + 1;
          bVar2 = bVar7;
        } while (lVar3 < 2);
        if ((*(char *)((longlong)*(int *)(plVar1[2] + 0x130) + *(longlong *)(param_1 + 0x5a8)) !=
             *(char *)((longlong)*(int *)(plVar1[3] + 0x130) + *(longlong *)(param_1 + 0x5a8))) ||
           (bVar7)) goto LAB_180414bf1;
      }
      lVar3 = *(longlong *)(param_1 + 0x458);
      iVar4 = iVar4 + 1;
      lVar6 = lVar6 + 8;
    } while ((ulonglong)(longlong)iVar4 < (ulonglong)(*(longlong *)(param_1 + 0x460) - lVar3 >> 3));
  }
  FUN_180412c50(param_1);
  return;
}




/* FUN_180414c50 @ 0x180414c50 */

void FUN_180414c50(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  lVar1 = param_1 + (longlong)param_2 * 4;
  if (0x7ffffffb < *(int *)(lVar1 + 0x5f8)) {
    iVar3 = 0;
    if (*(longlong *)(param_1 + 0x480) - *(longlong *)(param_1 + 0x478) >> 3 != 0) {
      lVar2 = 0;
      do {
        lVar2 = lVar2 + 8;
        iVar3 = iVar3 + 1;
        *(undefined4 *)
         ((longlong)param_2 * 4 + 0x40 + *(longlong *)(*(longlong *)(param_1 + 0x478) + -8 + lVar2))
             = 0;
      } while ((ulonglong)(longlong)iVar3 <
               (ulonglong)(*(longlong *)(param_1 + 0x480) - *(longlong *)(param_1 + 0x478) >> 3));
    }
    *(undefined4 *)(lVar1 + 0x5f8) = 3;
    return;
  }
  *(int *)(lVar1 + 0x5f8) = *(int *)(lVar1 + 0x5f8) + 3;
  return;
}




/* FUN_180414d00 @ 0x180414d00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180414d00(longlong param_1,int param_2,longlong param_3,longlong param_4,float *param_5,
                  float *param_6,ulonglong param_7,byte param_8)

{
  longlong *plVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float *pfVar4;
  longlong lVar5;
  longlong lVar6;
  byte bVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  ulonglong uVar11;
  longlong *plVar12;
  ulonglong uVar13;
  ushort uVar14;
  ulonglong uVar15;
  longlong lVar16;
  int iVar17;
  undefined8 *puVar18;
  uint uVar19;
  longlong lVar20;
  longlong lVar21;
  int iVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  longlong local_res8;
  int local_res10;
  float local_res18;
  float local_res1c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  ulonglong uStack_120;
  float local_118;
  float local_114;
  float local_108;
  float local_104;
  float local_e8;
  float local_e4;
  
  local_res8 = param_1;
  local_res10 = param_2;
  bVar7 = FUN_180413700(param_3,param_5);
  param_8 = bVar7;
  cVar8 = FUN_180413700(param_4,param_6);
  lVar6 = param_7;
  plVar1 = (longlong *)(param_7 + 0x1000);
  if (*(char *)(param_7 + 0x1024) == '\0') {
    *(longlong *)(param_7 + 0x1008) = *plVar1;
    *(undefined1 *)(param_7 + 0x1024) = 1;
  }
  *(undefined4 *)(param_7 + 0x1020) = 0;
  if (param_4 != param_3) {
    lVar20 = (longlong)local_res10;
    lVar21 = param_4;
    do {
      iVar10 = FUN_18041bd60(lVar6);
      bVar7 = param_8;
      if (0x3ff < iVar10) break;
      local_138 = 0;
      uStack_130 = 0;
      local_128 = 0;
      uStack_120 = 0;
      if (*(char *)(lVar6 + 0x1024) == '\0') {
LAB_180414de8:
        FUN_18038c550(plVar1,&local_138);
      }
      else {
        if (0x80 < *(int *)(lVar6 + 0x1020) + 1) {
          FUN_18041c0c0(lVar6);
          goto LAB_180414de8;
        }
        lVar16 = (longlong)*(int *)(lVar6 + 0x1020) * 0x20;
        puVar2 = (undefined4 *)(lVar16 + lVar6);
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar18 = (undefined8 *)(lVar16 + 0x10 + lVar6);
        *puVar18 = 0;
        puVar18[1] = 0;
        *(int *)(lVar6 + 0x1020) = *(int *)(lVar6 + 0x1020) + 1;
      }
      lVar21 = *(longlong *)(lVar21 + lVar20 * 8);
      bVar7 = param_8;
    } while (lVar21 != param_3);
  }
  if (bVar7 == 0) {
    if (*(char *)(lVar6 + 0x1024) == '\0') {
      iVar10 = (int)(*(longlong *)(lVar6 + 0x1008) - *plVar1 >> 5);
    }
    else {
      iVar10 = *(int *)(lVar6 + 0x1020);
    }
    if (iVar10 < 0x400) {
      FUN_18041be50(lVar6);
    }
  }
  cVar9 = *(char *)(lVar6 + 0x1024);
  if (cVar9 == '\0') {
    iVar10 = (int)(*(longlong *)(lVar6 + 0x1008) - *plVar1 >> 5);
  }
  else {
    iVar10 = *(int *)(lVar6 + 0x1020);
  }
  if (iVar10 < 0x400) {
    FUN_18041be50(lVar6);
    cVar9 = *(char *)(lVar6 + 0x1024);
  }
  fVar25 = DAT_180b26854;
  if (cVar9 == '\0') {
    iVar10 = (int)(*(longlong *)(lVar6 + 0x1008) - *plVar1 >> 5);
    cVar9 = '\0';
  }
  else {
    iVar10 = *(int *)(lVar6 + 0x1020);
  }
  local_res8 = CONCAT44(local_res8._4_4_,iVar10 + -2);
  if (cVar8 != '\0') {
    if (cVar9 == '\0') {
      iVar10 = (int)(*(longlong *)(lVar6 + 0x1008) - *plVar1 >> 5);
      cVar9 = '\0';
    }
    else {
      iVar10 = *(int *)(lVar6 + 0x1020);
    }
    lVar21 = lVar6;
    if (cVar9 == '\0') {
      lVar21 = *plVar1;
    }
    lVar21 = (longlong)iVar10 * 0x20 + lVar21;
    *(undefined8 *)(lVar21 + -0x10) = 0;
    FUN_18041cff0(lVar21 + -0x20,param_4);
    uVar14 = *(ushort *)(param_4 + 0x124) & 0x7fff;
    if (*(short *)(lVar21 + -8) < 0) {
      uVar14 = uVar14 | 0x8000;
    }
    *(ushort *)(lVar21 + -8) = uVar14;
    FUN_18041cf40(lVar21 + -0x20,param_6);
    *(ushort *)(lVar21 + -8) = *(ushort *)(lVar21 + -8) | 0x8000;
    goto LAB_180415213;
  }
  local_138 = 0;
  local_128 = 0;
  uStack_130 = 0;
  uStack_120 = 0;
  FUN_18041cf40(&local_138,param_6);
  uStack_120 = uStack_120 | 0x8000;
  if (*(char *)(lVar6 + 0x1024) == '\0') {
LAB_180414fd1:
    FUN_18038c550(plVar1,&local_138);
  }
  else {
    if (0x80 < *(int *)(lVar6 + 0x1020) + 1) {
      FUN_18041c0c0(lVar6);
      goto LAB_180414fd1;
    }
    lVar21 = (longlong)*(int *)(lVar6 + 0x1020) * 0x20;
    puVar2 = (undefined4 *)(lVar21 + lVar6);
    *puVar2 = (undefined4)local_138;
    puVar2[1] = local_138._4_4_;
    puVar2[2] = (undefined4)uStack_130;
    puVar2[3] = uStack_130._4_4_;
    puVar18 = (undefined8 *)(lVar21 + 0x10 + lVar6);
    *puVar18 = local_128;
    puVar18[1] = uStack_120;
    *(int *)(lVar6 + 0x1020) = *(int *)(lVar6 + 0x1020) + 1;
  }
  bVar7 = *(byte *)(param_4 + 0xa8);
  if (bVar7 != 0) {
    puVar18 = (undefined8 *)(param_4 + 0x80);
    iVar10 = 0;
    do {
      pfVar3 = (float *)*puVar18;
      iVar22 = iVar10 + 1;
      local_res18 = *param_6 - *(float *)(param_4 + 0xe8);
      pfVar4 = *(float **)(param_4 + 0x80 + (longlong)(iVar22 % (int)(uint)bVar7) * 8);
      fVar29 = pfVar4[1];
      fVar32 = *pfVar4 - *pfVar3;
      param_7 = CONCAT44(fVar29 - pfVar3[1],fVar32);
      local_res1c = param_6[1] - *(float *)(param_4 + 0xec);
      if (((pfVar3[1] - fVar29) * local_res18 + fVar32 * local_res1c <= fVar25) &&
         (cVar8 = FUN_18041ccc0(param_4 + 0xe8,&local_res18,pfVar3,&param_7,0), cVar8 != '\0')) {
        if (iVar10 != -1) goto LAB_18041518f;
        break;
      }
      bVar7 = *(byte *)(param_4 + 0xa8);
      puVar18 = puVar18 + 1;
      iVar10 = iVar22;
    } while (iVar22 < (int)(uint)bVar7);
  }
  iVar22 = 0;
  bVar7 = *(byte *)(param_4 + 0xa8);
  iVar10 = iVar22;
  if (bVar7 != 0) {
    puVar18 = (undefined8 *)(param_4 + 0x80);
    lVar21 = 0;
    iVar17 = 1;
    do {
      pfVar3 = *(float **)(param_4 + 0x80 + (longlong)(iVar17 % (int)(uint)bVar7) * 8);
      pfVar4 = (float *)*puVar18;
      iVar10 = iVar22;
      if ((param_6[1] - pfVar4[1]) * (*pfVar3 - *pfVar4) -
          (pfVar3[1] - pfVar4[1]) * (*param_6 - *pfVar4) < 0.0) break;
      iVar22 = iVar22 + 1;
      iVar17 = iVar17 + 1;
      lVar21 = lVar21 + 1;
      puVar18 = puVar18 + 1;
      iVar10 = 0;
    } while (lVar21 < (longlong)(ulonglong)bVar7);
  }
LAB_18041518f:
  if (*(char *)(lVar6 + 0x1024) == '\0') {
    iVar22 = (int)(*(longlong *)(lVar6 + 0x1008) - *plVar1 >> 5);
  }
  else {
    iVar22 = *(int *)(lVar6 + 0x1020);
  }
  lVar21 = lVar6;
  if (*(char *)(lVar6 + 0x1024) == '\0') {
    lVar21 = *plVar1;
  }
  lVar21 = ((longlong)iVar22 + -2) * 0x20 + lVar21;
  *(undefined8 *)(lVar21 + 0x10) = *(undefined8 *)(param_4 + 0x60 + (longlong)iVar10 * 8);
  FUN_18041cff0(lVar21,param_4);
  *(ushort *)(lVar21 + 0x18) = *(ushort *)(param_4 + 0x124) & 0x7fff;
LAB_180415213:
  if (param_8 == 0) {
    bVar7 = *(byte *)(param_3 + 0xa8);
    uVar15 = 0;
    uVar19 = (uint)bVar7;
    if (bVar7 != 0) {
      iVar10 = 1;
      puVar18 = (undefined8 *)(param_3 + 0x80);
      fVar29 = *param_5 - *(float *)(param_3 + 0xe8);
      fVar32 = param_5[1] - *(float *)(param_3 + 0xec);
      uVar13 = uVar15;
      do {
        pfVar3 = *(float **)(param_3 + 0x80 + (longlong)(iVar10 % (int)uVar19) * 8);
        fVar23 = pfVar3[1];
        fVar27 = ((float *)*puVar18)[1];
        fVar24 = *(float *)*puVar18;
        fVar30 = fVar23 - fVar27;
        fVar31 = *pfVar3 - fVar24;
        iVar22 = (int)uVar13;
        if ((fVar27 - fVar23) * fVar29 + fVar32 * fVar31 <= fVar25) {
          fVar24 = fVar24 - *(float *)(param_3 + 0xe8);
          fVar27 = fVar27 - *(float *)(param_3 + 0xec);
          fVar23 = fVar29 * fVar30 - fVar32 * fVar31;
          fVar28 = fVar30 * fVar24 - fVar31 * fVar27;
          if (fVar23 == 0.0) {
            if ((fVar28 == 0.0) && (fVar24 * fVar32 - fVar27 * fVar29 == 0.0)) {
              fVar27 = fVar30 * fVar30 + fVar31 * fVar31;
              auVar26 = rsqrtss(ZEXT416((uint)fVar27),ZEXT416((uint)fVar27));
              fVar25 = auVar26._0_4_;
              fVar23 = _DAT_180b27fa0 * fVar25 * (_DAT_180b28510 - fVar27 * fVar25 * fVar25);
              fVar25 = fVar23 * fVar30 * fVar32 + fVar23 * fVar31 * fVar29;
              if ((fVar25 < 0.0) || (fVar23 * fVar27 < fVar25)) {
                fVar24 = fVar32 * fVar32 + fVar29 * fVar29;
                auVar26 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
                fVar25 = auVar26._0_4_;
                fVar27 = _DAT_180b27fa0 * fVar25 * (_DAT_180b28510 - fVar24 * fVar25 * fVar25);
                fVar23 = fVar27 * fVar32 * fVar30 + fVar27 * fVar29 * fVar31;
                fVar25 = DAT_180b26854;
                if ((fVar23 < 0.0) || (fVar27 * fVar24 < fVar23)) goto LAB_18041546a;
              }
LAB_1804154d1:
              if (iVar22 != -1) goto LAB_18041556f;
              break;
            }
          }
          else {
            fVar23 = DAT_180b26e1c / fVar23;
            fVar28 = fVar23 * fVar28;
            fVar23 = (fVar24 * fVar32 - fVar27 * fVar29) * fVar23;
            if ((((DAT_180b275cc <= fVar28) && (fVar28 <= DAT_180b26e2c)) &&
                (DAT_180b275cc <= fVar23)) && (fVar23 <= DAT_180b26e2c)) {
              fVar27 = fVar23;
              if (fVar28 <= fVar23) {
                fVar27 = fVar28;
              }
              if (fVar27 <= DAT_180b26e1c) {
                if (fVar23 <= fVar28) {
                  fVar23 = fVar28;
                }
                if (0.0 <= fVar23) goto LAB_1804154d1;
              }
            }
          }
        }
LAB_18041546a:
        uVar13 = (ulonglong)(iVar22 + 1);
        iVar10 = iVar10 + 1;
        uVar15 = uVar15 + 1;
        puVar18 = puVar18 + 1;
      } while ((longlong)uVar15 < (longlong)(int)uVar19);
    }
    uVar15 = 0;
    iVar22 = 0;
    if (uVar19 != 0) {
      puVar18 = (undefined8 *)(param_3 + 0x80);
      iVar10 = 1;
      uVar13 = uVar15;
      do {
        pfVar3 = *(float **)(param_3 + 0x80 + (longlong)(iVar10 % (int)uVar19) * 8);
        pfVar4 = (float *)*puVar18;
        iVar22 = (int)uVar13;
        if ((param_5[1] - pfVar4[1]) * (*pfVar3 - *pfVar4) -
            (pfVar3[1] - pfVar4[1]) * (*param_5 - *pfVar4) <= 0.0) break;
        uVar13 = (ulonglong)((int)uVar13 + 1);
        iVar10 = iVar10 + 1;
        uVar15 = uVar15 + 1;
        puVar18 = puVar18 + 1;
        iVar22 = 0;
      } while ((longlong)uVar15 < (longlong)(ulonglong)bVar7);
    }
LAB_18041556f:
    lVar21 = lVar6;
    if (*(char *)(lVar6 + 0x1024) == '\0') {
      lVar21 = *plVar1;
    }
    *(undefined8 *)(lVar21 + 0x10) = *(undefined8 *)(param_3 + 0x60 + (longlong)iVar22 * 8);
    FUN_18041cff0(lVar21,0);
    *(undefined2 *)(lVar21 + 0x18) = 0;
  }
  if ((int)(param_8 ^ 1) <= (int)local_res8) {
    lVar21 = (longlong)local_res10;
    lVar20 = (longlong)(int)local_res8 << 5;
    param_7 = (ulonglong)(((int)local_res8 - (param_8 ^ 1)) + 1);
    do {
      uVar13 = 0;
      uVar15 = uVar13;
      if (*(byte *)(param_4 + 0xa8) != 0) {
        plVar12 = (longlong *)(param_4 + 0xb0);
        uVar11 = uVar13;
        do {
          if (*plVar12 == *(longlong *)(param_4 + lVar21 * 8)) {
            uVar15 = *(ulonglong *)(param_4 + 0x60 + uVar11 * 8);
            if (uVar15 != 0) goto LAB_180415774;
            break;
          }
          uVar11 = uVar11 + 1;
          plVar12 = plVar12 + 1;
        } while ((longlong)uVar11 < (longlong)(ulonglong)*(byte *)(param_4 + 0xa8));
      }
      if ((*(byte *)(param_4 + 0x139) & 4) == 0) {
        plVar12 = *(longlong **)(param_4 + 0xf8);
        uVar11 = (ulonglong)((longlong)*(longlong **)(param_4 + 0x100) + (7 - (longlong)plVar12)) >>
                 3;
        if (*(longlong **)(param_4 + 0x100) < plVar12) {
          uVar11 = uVar13;
        }
        if (uVar11 != 0) {
          do {
            if (*plVar12 == *(longlong *)(param_4 + lVar21 * 8)) {
              uVar15 = *(ulonglong *)(*plVar12 + 0x118);
            }
            plVar12 = plVar12 + 1;
            uVar13 = uVar13 + 1;
          } while (uVar13 != uVar11);
          goto LAB_1804156d0;
        }
LAB_1804156d9:
        lVar16 = 0;
        bVar7 = *(byte *)(param_3 + 0xa8);
        uVar15 = *(ulonglong *)(param_4 + 0x60);
        if (bVar7 != 0) {
          puVar18 = (undefined8 *)(param_3 + 0x80);
          iVar10 = 1;
          do {
            pfVar3 = *(float **)(param_3 + 0x80 + (longlong)(iVar10 % (int)(uint)bVar7) * 8);
            pfVar4 = (float *)*puVar18;
            if ((*pfVar3 - *pfVar4) * (param_5[1] - pfVar4[1]) -
                (pfVar3[1] - pfVar4[1]) * (*param_5 - *pfVar4) <= 0.0) {
              uVar15 = *(ulonglong *)(param_4 + 0x60 + lVar16 * 8);
              break;
            }
            iVar10 = iVar10 + 1;
            lVar16 = lVar16 + 1;
            puVar18 = puVar18 + 1;
          } while (lVar16 < (longlong)(ulonglong)bVar7);
        }
      }
      else {
        uVar15 = *(ulonglong *)(param_4 + 0x118);
LAB_1804156d0:
        if (uVar15 == 0) goto LAB_1804156d9;
      }
LAB_180415774:
      lVar16 = lVar6;
      if (*(char *)(lVar6 + 0x1024) == '\0') {
        lVar16 = *plVar1;
      }
      lVar5 = *(longlong *)(lVar20 + 8 + lVar16);
      pfVar3 = (float *)(lVar20 + lVar16);
      *(ulonglong *)(pfVar3 + 4) = uVar15;
      plVar12 = (longlong *)(param_4 + lVar21 * 8);
      lVar16 = *plVar12;
      if (((lVar5 == 0) || ((*(byte *)(lVar5 + 0x139) & 4) == 0)) &&
         ((lVar16 == 0 || ((*(byte *)(lVar16 + 0x139) & 4) == 0)))) {
        *(longlong *)(pfVar3 + 2) = lVar16;
      }
      else {
        if ((lVar5 == 0) || ((*(byte *)(lVar5 + 0x139) & 4) == 0)) {
          local_res8 = *(longlong *)pfVar3;
        }
        else {
          local_res8 = lVar20;
          FUN_1804134d0(lVar5,&local_118);
          local_res8 = CONCAT44(pfVar3[1] * local_104 + *pfVar3 * local_114 + local_e4,
                                pfVar3[1] * local_108 + *pfVar3 * local_118 + local_e8);
        }
        *(longlong *)(pfVar3 + 2) = lVar16;
        FUN_18041cf40(pfVar3,&local_res8);
      }
      lVar20 = lVar20 + -0x20;
      param_7 = param_7 - 1;
      *(ushort *)(pfVar3 + 6) = *(ushort *)(*plVar12 + 0x124) & 0x7fff;
      param_4 = *plVar12;
    } while (param_7 != 0);
  }
  return;
}




/* FUN_1804158d0 @ 0x1804158d0 */

int FUN_1804158d0(undefined8 param_1,longlong *param_2,int param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong *plVar8;
  ulonglong uVar9;
  int iVar10;
  longlong *local_res10;
  longlong local_98;
  longlong local_90;
  longlong *local_88;
  longlong *plStack_80;
  longlong *local_78;
  longlong *plStack_70;
  longlong local_68;
  longlong lStack_60;
  longlong local_58;
  longlong *plStack_50;
  undefined4 local_48;
  
  local_res10 = param_2;
  memset(&local_98,0,0x58);
  uVar9 = 0;
  local_98 = 0;
  local_88 = (longlong *)0x0;
  plStack_80 = (longlong *)0x0;
  local_78 = (longlong *)0x0;
  plStack_70 = (longlong *)0x0;
  local_68 = 0;
  lStack_60 = 0;
  local_58 = 0;
  plStack_50 = (longlong *)0x0;
  local_48 = 3;
  local_90 = 8;
  local_98 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,3);
  plVar7 = (longlong *)(local_98 + (local_90 - 1U >> 1) * 8);
  plVar8 = plVar7;
  for (uVar5 = (ulonglong)(plVar7 <= plVar7 + 1); uVar5 != 0; uVar5 = uVar5 - 1) {
    lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0x100,(undefined1)local_48);
    *plVar8 = lVar2;
    plVar8 = plVar8 + 1;
  }
  local_88 = (longlong *)*plVar7;
  local_78 = local_88 + 0x20;
  local_68 = *plVar7;
  local_58 = local_68 + 0x100;
  plStack_80 = local_88;
  plStack_70 = plVar7;
  lStack_60 = local_68;
  plStack_50 = plVar7;
  FUN_18041c7a0(&local_98,&local_res10);
  *(int *)(param_2 + 0x25) = param_3;
  iVar10 = 1;
  lVar2 = (((longlong)plStack_50 - (longlong)plStack_70 >> 3) + -1) * 0x20 +
          (local_68 - lStack_60 >> 3) + ((longlong)local_78 - (longlong)local_88 >> 3);
  plVar7 = plStack_80;
  plVar8 = local_78;
  while (lVar2 != 0) {
    plVar1 = (longlong *)*local_88;
    plVar3 = local_88 + 1;
    if (plVar3 == plVar8) {
      if (plVar7 != (longlong *)0x0) {
        FUN_18074b280(plVar7);
      }
      plStack_70 = plStack_70 + 1;
      plVar3 = (longlong *)*plStack_70;
      plVar8 = plVar3 + 0x20;
      plVar7 = plVar3;
      plStack_80 = plVar3;
      local_78 = plVar8;
    }
    local_88 = plVar3;
    if ((char)plVar1[0x15] != '\0') {
      plVar3 = plVar1 + 0xc;
      uVar5 = uVar9;
      do {
        local_res10 = *(longlong **)(*plVar3 + 0x10);
        if (local_res10 == plVar1) {
          local_res10 = *(longlong **)(*plVar3 + 0x18);
        }
        if ((((local_res10 != (longlong *)0x0) && ((int)local_res10[0x25] != param_3)) &&
            ((*(byte *)((longlong)local_res10 + 0x139) & 1) != 0)) &&
           ((*(byte *)((longlong)local_res10 + 0x139) & 2) == 0)) {
          *(int *)(local_res10 + 0x25) = param_3;
          iVar10 = iVar10 + 1;
          FUN_18041c7a0(&local_98,&local_res10);
        }
        uVar4 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
        plVar3 = plVar3 + 1;
        plVar7 = plStack_80;
        plVar8 = local_78;
      } while ((int)uVar4 < (int)(uint)*(byte *)(plVar1 + 0x15));
    }
    plVar3 = (longlong *)plVar1[0x1f];
    uVar5 = (ulonglong)(plVar1[0x20] + (7 - (longlong)plVar3)) >> 3;
    if ((longlong *)plVar1[0x20] < plVar3) {
      uVar5 = uVar9;
    }
    uVar6 = uVar9;
    if (uVar5 != 0) {
      do {
        local_res10 = (longlong *)*plVar3;
        if (((local_res10 != (longlong *)0x0) && ((int)local_res10[0x25] != param_3)) &&
           (((*(byte *)((longlong)local_res10 + 0x139) & 1) != 0 &&
            ((*(byte *)((longlong)local_res10 + 0x139) & 2) == 0)))) {
          *(int *)(local_res10 + 0x25) = param_3;
          iVar10 = iVar10 + 1;
          FUN_18041c7a0(&local_98,&local_res10);
        }
        plVar3 = plVar3 + 1;
        uVar6 = uVar6 + 1;
        plVar7 = plStack_80;
        plVar8 = local_78;
      } while (uVar6 != uVar5);
    }
    lVar2 = (((longlong)plStack_50 - (longlong)plStack_70 >> 3) + -1) * 0x20 +
            (local_68 - lStack_60 >> 3) + ((longlong)plVar8 - (longlong)local_88 >> 3);
  }
  local_res10 = &local_98;
  FUN_18041c3e0(&local_98);
  return iVar10;
}




/* FUN_180415c00 @ 0x180415c00 */

void FUN_180415c00(void)

{
  FUN_18041c3e0();
  return;
}




/* FUN_180415c20 @ 0x180415c20 */

void FUN_180415c20(void)

{
  FUN_18041c3e0();
  return;
}




/* FUN_180415c40 @ 0x180415c40 */

void FUN_180415c40(void)

{
  FUN_18041c3e0();
  return;
}




/* navmesh_load @ 0x180415c60 */

void navmesh_load(undefined4 *param_1,longlong param_2,longlong param_3,char param_4,int param_5,
                  float *param_6,char param_7,char param_8)

{
  int iVar1;
  undefined8 uVar2;
  bool bVar3;
  float *pfVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  char cVar7;
  byte bVar8;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  int iVar9;
  int iVar10;
  longlong *plVar11;
  int *piVar12;
  longlong *plVar13;
  ulonglong *puVar14;
  longlong *plVar15;
  longlong *plVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  longlong *plVar19;
  void *pvVar20;
  uint uVar21;
  int iVar22;
  ulonglong uVar23;
  ulonglong *puVar24;
  longlong lVar25;
  void *pvVar26;
  longlong lVar27;
  ulonglong *puVar28;
  undefined8 *puVar29;
  char *pcVar30;
  int iVar31;
  ulonglong uVar32;
  undefined8 *puVar33;
  longlong *plVar34;
  undefined4 *puVar35;
  longlong *plVar36;
  uint uVar37;
  longlong lVar38;
  size_t sVar39;
  float fVar40;
  float fVar41;
  undefined4 uVar42;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  float fVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar48 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar54 [16];
  float fVar56;
  float fVar57;
  double in_stack_fffffffffffffe08;
  undefined4 uVar58;
  uint local_1e8;
  longlong *local_1e0;
  float local_1d0;
  float fStack_1cc;
  undefined **local_1c8;
  char *local_1c0;
  uint local_1b8;
  ulonglong local_1b0;
  int local_1a8;
  longlong *local_1a0;
  longlong local_198;
  longlong *local_190;
  longlong *plStack_188;
  longlong *local_180;
  undefined4 local_178;
  uint local_170;
  ulonglong *local_168;
  undefined8 *local_160;
  longlong local_158;
  undefined8 local_150;
  undefined8 local_148;
  longlong local_140;
  float local_138;
  float fStack_134;
  undefined8 *local_130;
  undefined8 local_128;
  float local_120;
  undefined1 local_118 [8];
  longlong *local_110;
  ulonglong local_108;
  ulonglong local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  ulonglong local_e8;
  float fStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined1 auVar47 [16];
  undefined1 auVar49 [16];
  undefined1 auVar53 [16];
  undefined1 auVar55 [16];
  
  pfVar4 = param_6;
  local_d8 = 0xfffffffffffffffe;
  lVar25 = param_2;
  cVar7 = FUN_180276f60(param_6);
  if ((((cVar7 == '\0') || (DAT_180b26924 <= (float)((uint)pfVar4[0xc] & DAT_180b28950))) ||
      (DAT_180b26924 <= (float)((uint)pfVar4[0xd] & DAT_180b28950))) ||
     (param_6 = (float *)((ulonglong)param_6 & 0xffffffffffffff00),
     DAT_180b26924 <= (float)((uint)pfVar4[0xe] & DAT_180b28950))) {
    param_6 = (float *)CONCAT71(param_6._1_7_,1);
  }
  local_190 = (longlong *)0x0;
  plStack_188 = (longlong *)0x0;
  plVar36 = (longlong *)0x0;
  local_180 = (longlong *)0x0;
  local_178 = 3;
  piVar12 = *(int **)(lVar25 + 8);
  iVar10 = *piVar12;
  *(int **)(lVar25 + 8) = piVar12 + 1;
  iVar1 = piVar12[1];
  uVar23 = (ulonglong)iVar1;
  *(int **)(lVar25 + 8) = piVar12 + 2;
  if (iVar1 == 0) {
    local_168 = (ulonglong *)0x0;
  }
  else {
    local_168 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar23 * 0x14 + 0x10,0x10);
    *local_168 = uVar23 << 0x20 | 0x14;
    local_168 = local_168 + 2;
    puVar24 = local_168;
    plVar11 = plVar36;
    do {
      *puVar24 = DAT_180b08a80;
      *(undefined4 *)(puVar24 + 1) = DAT_180b08a88;
      *(undefined4 *)((longlong)puVar24 + 0xc) = 0;
      uVar37 = (int)plVar11 + 1;
      plVar11 = (longlong *)(ulonglong)uVar37;
      puVar24 = (ulonglong *)((longlong)puVar24 + 0x14);
    } while ((ulonglong)(longlong)(int)uVar37 < uVar23);
  }
  puVar24 = local_168;
  local_128 = local_168;
  vector_push_back(param_1 + 0x126,&local_128);
  pvVar20 = *(void **)(param_1 + 0x110);
  pvVar26 = *(void **)(param_1 + 0x10e);
  uVar32 = ((longlong)pvVar20 - (longlong)pvVar26 >> 3) + uVar23;
  if ((ulonglong)(*(longlong *)(param_1 + 0x112) - (longlong)pvVar26 >> 3) < uVar32) {
    plVar11 = plVar36;
    if (uVar32 != 0) {
      plVar11 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar32 * 8,*(undefined1 *)(param_1 + 0x114))
      ;
      pvVar20 = *(void **)(param_1 + 0x110);
      pvVar26 = *(void **)(param_1 + 0x10e);
    }
    plVar15 = plVar11;
    if (pvVar26 != pvVar20) {
      sVar39 = (longlong)pvVar20 - (longlong)pvVar26;
      pvVar20 = memmove(plVar11,pvVar26,sVar39);
      pvVar26 = *(void **)(param_1 + 0x10e);
      plVar15 = (longlong *)((longlong)pvVar20 + ((longlong)sVar39 >> 3) * 8);
    }
    if (pvVar26 != (void *)0x0) {
      FUN_18074b280();
    }
    *(longlong **)(param_1 + 0x10e) = plVar11;
    *(longlong **)(param_1 + 0x110) = plVar15;
    *(longlong **)(param_1 + 0x112) = plVar11 + uVar32;
  }
  local_1e8 = 0;
  plVar11 = plVar36;
  if (0 < (longlong)uVar23) {
    do {
      plVar15 = (longlong *)((longlong)puVar24 + (longlong)(int)(uint)plVar11 * 0x14);
      puVar33 = *(undefined8 **)(param_1 + 0x110);
      if (puVar33 < *(undefined8 **)(param_1 + 0x112)) {
        *(undefined8 **)(param_1 + 0x110) = puVar33 + 1;
        *puVar33 = plVar15;
        local_1e8 = (uint)plVar11;
      }
      else {
        puVar17 = *(undefined8 **)(param_1 + 0x10e);
        lVar25 = (longlong)puVar33 - (longlong)puVar17 >> 3;
        if (lVar25 == 0) {
          lVar25 = 1;
LAB_180415f2c:
          plVar11 = (longlong *)
                    crash_write_memory_dump_core(DAT_180d9d9a8,lVar25 * 8,*(undefined1 *)(param_1 + 0x114));
          puVar33 = *(undefined8 **)(param_1 + 0x110);
          puVar17 = *(undefined8 **)(param_1 + 0x10e);
        }
        else {
          lVar25 = lVar25 * 2;
          plVar11 = plVar36;
          if (lVar25 != 0) goto LAB_180415f2c;
        }
        plVar34 = plVar11;
        if (puVar17 != puVar33) {
          pvVar20 = memmove(plVar11,puVar17,(longlong)puVar33 - (longlong)puVar17);
          plVar34 = (longlong *)
                    ((longlong)pvVar20 + ((longlong)puVar33 - (longlong)puVar17 >> 3) * 8);
        }
        *plVar34 = (longlong)plVar15;
        if (*(longlong *)(param_1 + 0x10e) != 0) {
          FUN_18074b280();
        }
        *(longlong **)(param_1 + 0x10e) = plVar11;
        *(longlong **)(param_1 + 0x110) = plVar34 + 1;
        *(longlong **)(param_1 + 0x112) = plVar11 + lVar25;
        puVar24 = local_168;
      }
      plVar11 = *(longlong **)(param_2 + 8);
      puVar14 = (ulonglong *)*plVar11;
      local_120 = *(float *)(plVar11 + 1);
      *(longlong *)(param_2 + 8) = (longlong)plVar11 + 0xc;
      if ((char)param_6 == '\0') {
        *plVar15 = (longlong)puVar14;
        *(float *)(plVar15 + 1) = local_120;
      }
      else {
        local_128._4_4_ = (float)((ulonglong)puVar14 >> 0x20);
        local_128._0_4_ = SUB84(puVar14,0);
        fStack_e0 = local_128._4_4_ * pfVar4[6] + (float)local_128 * pfVar4[2] +
                    local_120 * pfVar4[10] + pfVar4[0xe];
        *plVar15 = CONCAT44(local_128._4_4_ * pfVar4[5] + (float)local_128 * pfVar4[1] +
                            local_120 * pfVar4[9] + pfVar4[0xd],
                            local_128._4_4_ * pfVar4[4] + (float)local_128 * *pfVar4 +
                            local_120 * pfVar4[8] + pfVar4[0xc]);
        *(float *)(plVar15 + 1) = fStack_e0;
      }
      if (iVar10 < 0x35474d4f) {
        if (iVar10 == 0x31474d4e) {
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        }
        else {
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x18;
        }
      }
      local_1e8 = local_1e8 + 1;
      plVar11 = (longlong *)(ulonglong)local_1e8;
      uVar23 = uVar23 - 1;
      local_128 = puVar14;
    } while (uVar23 != 0);
  }
  lVar25 = (longlong)**(int **)(param_2 + 8);
  *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
  local_198 = FUN_18041c490();
  pvVar20 = *(void **)(param_1 + 0x118);
  pvVar26 = *(void **)(param_1 + 0x116);
  uVar23 = ((longlong)pvVar20 - (longlong)pvVar26 >> 3) + lVar25;
  if ((ulonglong)(*(longlong *)(param_1 + 0x11a) - (longlong)pvVar26 >> 3) < uVar23) {
    plVar11 = plVar36;
    if (uVar23 != 0) {
      plVar11 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar23 * 8,*(undefined1 *)(param_1 + 0x11c))
      ;
      pvVar20 = *(void **)(param_1 + 0x118);
      pvVar26 = *(void **)(param_1 + 0x116);
    }
    plVar15 = plVar11;
    if (pvVar26 != pvVar20) {
      sVar39 = (longlong)pvVar20 - (longlong)pvVar26;
      pvVar20 = memmove(plVar11,pvVar26,sVar39);
      pvVar26 = *(void **)(param_1 + 0x116);
      plVar15 = (longlong *)((longlong)pvVar20 + ((longlong)sVar39 >> 3) * 8);
    }
    if (pvVar26 != (void *)0x0) {
      FUN_18074b280();
    }
    *(longlong **)(param_1 + 0x116) = plVar11;
    *(longlong **)(param_1 + 0x118) = plVar15;
    *(longlong **)(param_1 + 0x11a) = plVar11 + uVar23;
  }
  puVar24 = local_168;
  lVar27 = local_198;
  plVar11 = plVar36;
  if (0 < lVar25) {
    do {
      plVar15 = (longlong *)(lVar27 + (longlong)(int)plVar11 * 0x28);
      plVar34 = *(longlong **)(param_1 + 0x118);
      if (plVar34 < *(longlong **)(param_1 + 0x11a)) {
        *(longlong **)(param_1 + 0x118) = plVar34 + 1;
        *plVar34 = (longlong)plVar15;
      }
      else {
        plVar13 = *(longlong **)(param_1 + 0x116);
        lVar27 = (longlong)plVar34 - (longlong)plVar13 >> 3;
        if (lVar27 == 0) {
          lVar27 = 1;
LAB_180416218:
          plVar16 = (longlong *)
                    crash_write_memory_dump_core(DAT_180d9d9a8,lVar27 * 8,*(undefined1 *)(param_1 + 0x11c));
          plVar34 = *(longlong **)(param_1 + 0x118);
          plVar13 = *(longlong **)(param_1 + 0x116);
        }
        else {
          lVar27 = lVar27 * 2;
          plVar16 = plVar36;
          if (lVar27 != 0) goto LAB_180416218;
        }
        plVar19 = plVar16;
        if (plVar13 != plVar34) {
          pvVar20 = memmove(plVar16,plVar13,(longlong)plVar34 - (longlong)plVar13);
          plVar19 = (longlong *)
                    ((longlong)pvVar20 + ((longlong)plVar34 - (longlong)plVar13 >> 3) * 8);
        }
        *plVar19 = (longlong)plVar15;
        if (*(longlong *)(param_1 + 0x116) != 0) {
          FUN_18074b280();
        }
        *(longlong **)(param_1 + 0x116) = plVar16;
        *(longlong **)(param_1 + 0x118) = plVar19 + 1;
        *(longlong **)(param_1 + 0x11a) = plVar16 + lVar27;
        puVar24 = local_168;
        lVar27 = local_198;
      }
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      iVar1 = **(int **)(param_2 + 8);
      *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
      *plVar15 = (longlong)puVar24 + (longlong)iVar1 * 0x14;
      iVar1 = **(int **)(param_2 + 8);
      *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
      plVar15[1] = (longlong)puVar24 + (longlong)iVar1 * 0x14;
      lVar38 = *(longlong *)(param_2 + 8);
      piVar12 = (int *)(lVar38 + 8);
      *(int **)(param_2 + 8) = piVar12;
      if (0x39474d4d < iVar10) {
        iVar1 = *piVar12;
        *(longlong *)(param_2 + 8) = lVar38 + 0xc;
        if (iVar1 == 1) {
          *(byte *)((longlong)plVar15 + 0x21) = *(byte *)((longlong)plVar15 + 0x21) | 1;
        }
        else {
          *(byte *)((longlong)plVar15 + 0x21) = *(byte *)((longlong)plVar15 + 0x21) & 0xfe;
        }
      }
      lVar25 = lVar25 + -1;
      plVar11 = (longlong *)(ulonglong)((int)plVar11 + 1);
    } while (lVar25 != 0);
  }
  iVar1 = **(int **)(param_2 + 8);
  lVar25 = (longlong)iVar1;
  *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
  if (iVar1 == 0) {
    local_1a0 = (longlong *)0x0;
  }
  else {
    local_1a0 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar25 * 8,0x10);
  }
  local_140 = FUN_18041c500(lVar25);
  local_128 = (ulonglong *)(param_1 + 0x11e);
  pvVar20 = *(void **)(param_1 + 0x120);
  pvVar26 = (void *)*local_128;
  uVar23 = ((longlong)pvVar20 - (longlong)pvVar26 >> 3) + lVar25;
  if ((ulonglong)(*(longlong *)(param_1 + 0x122) - (longlong)pvVar26 >> 3) < uVar23) {
    plVar11 = plVar36;
    if (uVar23 != 0) {
      plVar11 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar23 * 8,*(undefined1 *)(param_1 + 0x124))
      ;
      pvVar20 = *(void **)(param_1 + 0x120);
      pvVar26 = *(void **)(param_1 + 0x11e);
    }
    plVar15 = plVar11;
    if (pvVar26 != pvVar20) {
      sVar39 = (longlong)pvVar20 - (longlong)pvVar26;
      pvVar20 = memmove(plVar11,pvVar26,sVar39);
      pvVar26 = *(void **)(param_1 + 0x11e);
      plVar15 = (longlong *)((longlong)pvVar20 + ((longlong)sVar39 >> 3) * 8);
    }
    if (pvVar26 != (void *)0x0) {
      FUN_18074b280();
    }
    *(longlong **)(param_1 + 0x11e) = plVar11;
    *(longlong **)(param_1 + 0x120) = plVar15;
    *(longlong **)(param_1 + 0x122) = plVar11 + uVar23;
  }
  local_1d0 = DAT_180b27598;
  fStack_1cc = DAT_180b27598;
  local_138 = DAT_180b277e8;
  fStack_134 = DAT_180b277e8;
  local_f8 = 0x3f800000;
  local_f4 = DAT_180b2704c;
  local_ec = 3;
  local_108 = 1;
  local_110 = &DAT_180cea000;
  local_100 = 0;
  local_f0 = 0;
  local_1a8 = 0;
  local_170 = 0;
  local_1e0 = plStack_188;
  fVar43 = local_138;
  fVar41 = local_1d0;
  if (0 < lVar25) {
    local_158 = 0;
    local_160 = (undefined8 *)0x0;
    plVar11 = plVar36;
    fVar41 = DAT_180b27598;
    fVar43 = DAT_180b277e8;
    fVar40 = DAT_180b27598;
    fVar57 = DAT_180b277e8;
    do {
      lVar25 = (longlong)(int)plVar11 * 0x140 + local_140;
      plVar11 = *(longlong **)(param_1 + 0x120);
      if (plVar11 < *(longlong **)(param_1 + 0x122)) {
        *(longlong **)(param_1 + 0x120) = plVar11 + 1;
        *plVar11 = lVar25;
        plVar13 = *(longlong **)(param_1 + 0x120);
      }
      else {
        plVar15 = *(longlong **)(param_1 + 0x11e);
        lVar27 = (longlong)plVar11 - (longlong)plVar15 >> 3;
        if (lVar27 == 0) {
          lVar27 = 1;
LAB_18041654a:
          plVar34 = (longlong *)
                    crash_write_memory_dump_core(DAT_180d9d9a8,lVar27 * 8,*(undefined1 *)(param_1 + 0x124));
          plVar11 = *(longlong **)(param_1 + 0x120);
          plVar15 = *(longlong **)(param_1 + 0x11e);
        }
        else {
          lVar27 = lVar27 * 2;
          plVar34 = plVar36;
          if (lVar27 != 0) goto LAB_18041654a;
        }
        plVar13 = plVar34;
        if (plVar15 != plVar11) {
          pvVar20 = memmove(plVar34,plVar15,(longlong)plVar11 - (longlong)plVar15);
          plVar13 = (longlong *)
                    ((longlong)pvVar20 + ((longlong)plVar11 - (longlong)plVar15 >> 3) * 8);
        }
        *plVar13 = lVar25;
        plVar13 = plVar13 + 1;
        if (*(longlong *)(param_1 + 0x11e) != 0) {
          FUN_18074b280();
        }
        *(longlong **)(param_1 + 0x11e) = plVar34;
        *(longlong **)(param_1 + 0x120) = plVar13;
        *(longlong **)(param_1 + 0x122) = plVar34 + lVar27;
      }
      *(int *)(lVar25 + 300) = (int)((longlong)plVar13 - *(longlong *)(param_1 + 0x11e) >> 3) + -1;
      uVar58 = **(undefined4 **)(param_2 + 8);
      *(undefined4 **)(param_2 + 8) = *(undefined4 **)(param_2 + 8) + 1;
      cVar7 = (char)uVar58;
      *(char *)(lVar25 + 0xa8) = cVar7;
      if (cVar7 == '\0') {
        bVar8 = 0;
      }
      else {
        plVar11 = (longlong *)(lVar25 + 0x80);
        plVar15 = plVar36;
        do {
          iVar22 = **(int **)(param_2 + 8);
          *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
          *plVar11 = (longlong)local_168 + (longlong)iVar22 * 0x14;
          uVar37 = (int)plVar15 + 1;
          plVar15 = (longlong *)(ulonglong)uVar37;
          plVar11 = plVar11 + 1;
          bVar8 = *(byte *)(lVar25 + 0xa8);
        } while ((int)uVar37 < (int)(uint)bVar8);
      }
      param_6 = (float *)((ulonglong)param_6 & 0xffffffff00000000);
      uVar37 = 0;
      if (bVar8 != 0) {
        plVar11 = (longlong *)(lVar25 + 0x60);
        plVar15 = plVar36;
        do {
          lVar27 = (longlong)**(int **)(param_2 + 8);
          *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
          plVar34 = plVar36;
          do {
            uVar37 = (uint)param_6;
            if (*(byte *)(lVar25 + 0xa8) == 0) goto LAB_1804166ae;
            plVar13 = (longlong *)(lVar25 + 0x80);
            plVar16 = plVar36;
            while (*plVar13 != *(longlong *)(local_198 + lVar27 * 0x28 + (longlong)plVar34 * 8)) {
              uVar21 = (int)plVar16 + 1;
              plVar16 = (longlong *)(ulonglong)uVar21;
              plVar13 = plVar13 + 1;
              if ((int)(uint)*(byte *)(lVar25 + 0xa8) <= (int)uVar21) goto LAB_1804166ae;
            }
            plVar34 = (longlong *)((longlong)plVar34 + 1);
          } while ((longlong)plVar34 < 2);
          lVar27 = local_198 + lVar27 * 0x28;
          lVar38 = *plVar11;
          if (lVar38 != 0) {
            if (*(longlong *)(lVar38 + 0x10) == lVar25) {
              *(undefined8 *)(lVar38 + 0x10) = *(undefined8 *)(lVar38 + 0x18);
LAB_180416721:
              *(char *)(lVar38 + 0x20) = *(char *)(lVar38 + 0x20) + -1;
              *(undefined8 *)(lVar38 + 0x18) = 0;
            }
            else if (*(longlong *)(lVar38 + 0x18) == lVar25) goto LAB_180416721;
            *plVar11 = 0;
          }
          if (((lVar27 != 0) && (*plVar11 = lVar27, *(longlong *)(lVar27 + 0x10) != lVar25)) &&
             (*(longlong *)(lVar27 + 0x18) != lVar25)) {
            *(longlong *)(lVar27 + 0x10 + (ulonglong)*(byte *)(lVar27 + 0x20) * 8) = lVar25;
            *(char *)(lVar27 + 0x20) = *(char *)(lVar27 + 0x20) + '\x01';
          }
          uVar37 = (uint)param_6 + 1;
          param_6 = (float *)CONCAT44(param_6._4_4_,uVar37);
          plVar11 = plVar11 + 1;
LAB_1804166ae:
          uVar21 = (int)plVar15 + 1;
          plVar15 = (longlong *)(ulonglong)uVar21;
        } while ((int)uVar21 < (int)(uint)*(byte *)(lVar25 + 0xa8));
      }
      plVar11 = (longlong *)(param_1 + 0x11e);
      piVar12 = *(int **)(param_2 + 8);
      iVar22 = *piVar12;
      *(int **)(param_2 + 8) = piVar12 + 1;
      if (iVar22 < 2) {
        *(undefined1 *)(lVar25 + 0x138) = 0;
      }
      else {
        iVar31 = piVar12[1];
        *(int **)(param_2 + 8) = piVar12 + 2;
        *(char *)(lVar25 + 0x138) = (char)iVar31;
      }
      if (iVar22 < 1) {
        *(undefined4 *)(lVar25 + 0x130) = 0;
      }
      else {
        *(undefined4 *)(lVar25 + 0x130) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      }
      if (((iVar10 + 0xceb8b2b2U & 0xfcffffff) != 0) || (iVar10 == 0x32474d4e)) {
        puVar35 = *(undefined4 **)(param_2 + 8);
        *(undefined4 *)(lVar25 + 0x120) = *puVar35;
        *(undefined4 **)(param_2 + 8) = puVar35 + 1;
      }
      *(int *)(lVar25 + 0x130) = *(int *)(lVar25 + 0x130) + param_5;
      if (iVar10 < 0x36474d4f) {
        if (iVar10 < 0x34474d4e) {
          *(undefined4 *)(lVar25 + 0x134) = 0xff;
        }
        else {
          cVar7 = **(char **)(param_2 + 8);
          *(char **)(param_2 + 8) = *(char **)(param_2 + 8) + 1;
          *(int *)(lVar25 + 0x134) = (int)cVar7;
        }
      }
      else {
        *(undefined4 *)(lVar25 + 0x134) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      }
      if (0x38474d4d < iVar10) {
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
      }
      if (*(byte *)(lVar25 + 0xa8) == uVar37) {
        uVar37 = *(uint *)(*(longlong *)(param_1 + 0x15c) + 0x98bc8) & 0xfffffffe;
        if (((uVar37 & *(uint *)(lVar25 + 0x134)) != uVar37) &&
           ((*(uint *)(lVar25 + 0x134) & 1) == 0)) {
          if (*(byte *)(lVar25 + 0xa8) != 0) {
            plVar15 = (longlong *)(lVar25 + 0x60);
            plVar34 = plVar36;
            do {
              lVar27 = *plVar15;
              if (lVar27 != 0) {
                if (*(longlong *)(lVar27 + 0x10) == lVar25) {
                  *(undefined8 *)(lVar27 + 0x10) = *(undefined8 *)(lVar27 + 0x18);
LAB_1804169d6:
                  *(char *)(lVar27 + 0x20) = *(char *)(lVar27 + 0x20) + -1;
                  *(undefined8 *)(lVar27 + 0x18) = 0;
                }
                else if (*(longlong *)(lVar27 + 0x18) == lVar25) goto LAB_1804169d6;
                *plVar15 = 0;
              }
              uVar37 = (int)plVar34 + 1;
              plVar34 = (longlong *)(ulonglong)uVar37;
              plVar15 = plVar15 + 1;
            } while ((int)uVar37 < (int)(uint)*(byte *)(lVar25 + 0xa8));
          }
          lVar25 = *(longlong *)(param_1 + 0x120) - *plVar11;
          goto LAB_180416940;
        }
        if (param_8 != '\0') {
          puVar24 = (ulonglong *)(lVar25 + 0x60);
          param_6 = (float *)&DAT_00000004;
          plVar11 = local_110;
          do {
            uVar58 = (undefined4)((ulonglong)in_stack_fffffffffffffe08 >> 0x20);
            uVar23 = *puVar24;
            if (uVar23 != 0) {
              uVar32 = uVar23 % (local_108 & 0xffffffff);
              for (puVar14 = (ulonglong *)plVar11[uVar23 % (local_108 & 0xffffffff)];
                  (puVar28 = (ulonglong *)plVar11[local_108], puVar14 != (ulonglong *)0x0 &&
                  (puVar28 = puVar14, uVar23 != *puVar14)); puVar14 = (ulonglong *)puVar14[2]) {
              }
              if (puVar28 == (ulonglong *)plVar11[local_108]) {
                fStack_e0 = (float)local_100;
                for (puVar14 = (ulonglong *)plVar11[uVar32]; local_e8 = uVar23,
                    puVar14 != (ulonglong *)0x0; puVar14 = (ulonglong *)puVar14[2]) {
                  if (uVar23 == *puVar14) goto LAB_180416b2a;
                }
                puVar14 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,(undefined1)local_ec);
                *puVar14 = local_e8;
                puVar14[1] = CONCAT44(uStack_dc,fStack_e0);
                puVar14[2] = 0;
                in_stack_fffffffffffffe08 = (double)CONCAT44(uVar58,1);
                FUN_180772c10(&local_f8,&local_130,local_108 & 0xffffffff,local_100 & 0xffffffff,
                              in_stack_fffffffffffffe08);
                if ((char)local_130 != '\0') {
                  uVar32 = uVar23 % ((ulonglong)local_130 >> 0x20);
                  FUN_1803be0b0(local_118);
                }
                puVar14[2] = local_110[uVar32];
                local_110[uVar32] = (longlong)puVar14;
                local_100 = local_100 + 1;
                plVar11 = local_110;
              }
            }
LAB_180416b2a:
            puVar24 = puVar24 + 1;
            param_6 = (float *)((longlong)param_6 + -1);
          } while (param_6 != (float *)0x0);
        }
        FUN_180410dd0(lVar25);
        if ((*(float *)(lVar25 + 0xd8) <= 0.0 && *(float *)(lVar25 + 0xd8) != 0.0) ||
           ((3 < *(byte *)(lVar25 + 0xa8) &&
            (*(float *)(lVar25 + 0xe4) <= 0.0 && *(float *)(lVar25 + 0xe4) != 0.0)))) {
          local_1c8 = rglVarString::vftable;
          local_1b0 = 0;
          local_1c0 = (char *)0x0;
          local_1b8 = 0;
          FUN_180722b50(&local_1c8,0x41);
          uVar2 = s_Navigation_mesh_face_with_invert_180b087f0._8_8_;
          *(undefined8 *)local_1c0 = s_Navigation_mesh_face_with_invert_180b087f0._0_8_;
          *(undefined8 *)(local_1c0 + 8) = uVar2;
          uVar2 = s_Navigation_mesh_face_with_invert_180b087f0._24_8_;
          *(undefined8 *)(local_1c0 + 0x10) = s_Navigation_mesh_face_with_invert_180b087f0._16_8_;
          *(undefined8 *)(local_1c0 + 0x18) = uVar2;
          uVar2 = s_Navigation_mesh_face_with_invert_180b087f0._40_8_;
          *(undefined8 *)(local_1c0 + 0x20) = s_Navigation_mesh_face_with_invert_180b087f0._32_8_;
          *(undefined8 *)(local_1c0 + 0x28) = uVar2;
          uVar2 = s_Navigation_mesh_face_with_invert_180b087f0._56_8_;
          *(undefined8 *)(local_1c0 + 0x30) = s_Navigation_mesh_face_with_invert_180b087f0._48_8_;
          *(undefined8 *)(local_1c0 + 0x38) = uVar2;
          *(undefined2 *)(local_1c0 + 0x40) = s_Navigation_mesh_face_with_invert_180b087f0._64_2_;
          local_1b8 = 0x41;
          if (*(byte *)(lVar25 + 0xa8) != 0) {
            uVar23 = (ulonglong)*(byte *)(lVar25 + 0xa8);
            do {
              uVar23 = uVar23 - 1;
            } while (uVar23 != 0);
          }
          FUN_1807238f0(&local_1c8);
          uVar37 = local_1b8 + 2;
          FUN_180722b50(&local_1c8,uVar37);
          *(undefined2 *)(local_1c0 + local_1b8) = DAT_180ae9660;
          (local_1c0 + local_1b8)[2] = DAT_180ae9662;
          local_1b8 = uVar37;
          FUN_1807238f0(&local_1c8);
          uVar37 = local_1b8 + 2;
          FUN_180722b50(&local_1c8,uVar37);
          *(undefined2 *)(local_1c0 + local_1b8) = DAT_180ae9660;
          (local_1c0 + local_1b8)[2] = DAT_180ae9662;
          local_1b8 = uVar37;
          FUN_1807238f0(&local_1c8);
          iVar22 = local_1b8 + 1;
          FUN_180722b50(&local_1c8,iVar22);
          *(undefined2 *)(local_1c0 + local_1b8) = DAT_180ae4ae0;
          pcVar30 = "";
          if (local_1c0 != (char *)0x0) {
            pcVar30 = local_1c0;
          }
          local_1b8 = iVar22;
          log_message_default(DAT_180d91db0,pcVar30);
          FUN_1807223c0(
                       "Navigation mesh face with inverted normal found. Please see the engine log for exact position."
                       );
          local_1c8 = rglVarString::vftable;
          if (local_1c0 != (char *)0x0) {
            FUN_18074b280();
          }
          local_1c0 = (char *)0x0;
          local_1b0 = local_1b0 & 0xffffffff00000000;
          local_1c8 = rglString_base::vftable;
        }
        local_1a0[(longlong)local_160] = lVar25;
        local_1a8 = local_1a8 + 1;
        local_160 = (undefined8 *)((longlong)local_160 + 1);
        local_150 = 0;
        local_148 = 0;
        FUN_1804132b0(lVar25,&local_150,&local_148);
        fVar56 = local_150._4_4_;
        if (fVar40 <= local_150._4_4_) {
          fVar56 = fVar40;
        }
        fVar40 = (float)local_150;
        if (fVar41 <= (float)local_150) {
          fVar40 = fVar41;
        }
        fVar41 = fVar40;
        fVar40 = local_148._4_4_;
        if (local_148._4_4_ <= fVar57) {
          fVar40 = fVar57;
        }
        fVar57 = fVar40;
        fVar40 = (float)local_148;
        if ((float)local_148 <= fVar43) {
          fVar40 = fVar43;
        }
        fVar43 = fVar40;
        fStack_134 = fVar57;
        fStack_1cc = fVar56;
        if (param_3 != 0) {
          if (local_1e0 < local_180) {
            plStack_188 = local_1e0 + 1;
            *local_1e0 = lVar25;
            local_1e0 = plStack_188;
          }
          else {
            sVar39 = (longlong)local_1e0 - (longlong)local_190;
            lVar27 = (longlong)sVar39 >> 3;
            if (lVar27 == 0) {
              lVar38 = 1;
LAB_180416e22:
              plVar11 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar38 * 8,3);
            }
            else {
              lVar38 = lVar27 * 2;
              plVar11 = plVar36;
              if (lVar38 != 0) goto LAB_180416e22;
            }
            plVar15 = plVar11;
            if (local_190 != local_1e0) {
              pvVar20 = memmove(plVar11,local_190,sVar39);
              plVar15 = (longlong *)((longlong)pvVar20 + lVar27 * 8);
            }
            *plVar15 = lVar25;
            local_1e0 = plVar15 + 1;
            if (local_190 != (longlong *)0x0) {
              FUN_18074b280();
            }
            local_180 = plVar11 + lVar38;
            local_190 = plVar11;
            plStack_188 = local_1e0;
          }
        }
      }
      else {
        in_stack_fffffffffffffe08 = (double)*(float *)(lVar25 + 0xf0);
        log_message_default(DAT_180d91db0,
                      "Corrupted face found in navigation mesh. Center of face is %f, %f, %f",
                      (double)*(float *)(lVar25 + 0xe8),(double)*(float *)(lVar25 + 0xec),
                      in_stack_fffffffffffffe08);
        FUN_1807223c0(
                     "Corrupted face found in navigation mesh. Please see the engine log for exact position."
                     );
        lVar27 = *(longlong *)(lVar25 + 0x60);
        if (lVar27 != 0) {
          if (*(longlong *)(lVar27 + 0x10) == lVar25) {
            *(undefined8 *)(lVar27 + 0x10) = *(undefined8 *)(lVar27 + 0x18);
LAB_180416892:
            *(char *)(lVar27 + 0x20) = *(char *)(lVar27 + 0x20) + -1;
            *(undefined8 *)(lVar27 + 0x18) = 0;
          }
          else if (*(longlong *)(lVar27 + 0x18) == lVar25) goto LAB_180416892;
          *(undefined8 *)(lVar25 + 0x60) = 0;
        }
        lVar27 = *(longlong *)(lVar25 + 0x68);
        if (lVar27 != 0) {
          if (*(longlong *)(lVar27 + 0x10) == lVar25) {
            *(undefined8 *)(lVar27 + 0x10) = *(undefined8 *)(lVar27 + 0x18);
LAB_1804168bc:
            *(char *)(lVar27 + 0x20) = *(char *)(lVar27 + 0x20) + -1;
            *(undefined8 *)(lVar27 + 0x18) = 0;
          }
          else if (*(longlong *)(lVar27 + 0x18) == lVar25) goto LAB_1804168bc;
          *(undefined8 *)(lVar25 + 0x68) = 0;
        }
        lVar27 = *(longlong *)(lVar25 + 0x70);
        if (lVar27 != 0) {
          if (*(longlong *)(lVar27 + 0x10) == lVar25) {
            *(undefined8 *)(lVar27 + 0x10) = *(undefined8 *)(lVar27 + 0x18);
LAB_1804168e6:
            *(char *)(lVar27 + 0x20) = *(char *)(lVar27 + 0x20) + -1;
            *(undefined8 *)(lVar27 + 0x18) = 0;
          }
          else if (*(longlong *)(lVar27 + 0x18) == lVar25) goto LAB_1804168e6;
          *(undefined8 *)(lVar25 + 0x70) = 0;
        }
        lVar27 = *(longlong *)(lVar25 + 0x78);
        if (lVar27 != 0) {
          if (*(longlong *)(lVar27 + 0x10) == lVar25) {
            *(undefined8 *)(lVar27 + 0x10) = *(undefined8 *)(lVar27 + 0x18);
LAB_180416910:
            *(char *)(lVar27 + 0x20) = *(char *)(lVar27 + 0x20) + -1;
            *(undefined8 *)(lVar27 + 0x18) = 0;
          }
          else if (*(longlong *)(lVar27 + 0x18) == lVar25) goto LAB_180416910;
          *(undefined8 *)(lVar25 + 0x78) = 0;
        }
        FUN_18041c760(lVar25);
        FUN_18074b280(lVar25);
        lVar25 = local_128[1] - *local_128;
        plVar11 = (longlong *)local_128;
LAB_180416940:
        vector_resize_zero_8byte(plVar11,(lVar25 >> 3) + -1);
        fVar56 = fVar40;
      }
      local_170 = local_170 + 1;
      plVar11 = (longlong *)(ulonglong)local_170;
      local_158 = local_158 + 1;
      fVar40 = fVar56;
    } while (local_158 < iVar1);
  }
  local_1d0 = fVar41;
  local_138 = fVar43;
  uVar58 = (undefined4)((ulonglong)in_stack_fffffffffffffe08 >> 0x20);
  if (param_8 == '\0') {
    vector_push_back(param_1 + 0x12e,&local_198);
    vector_push_back(param_1 + 0x136,&local_140);
  }
  else {
    uVar23 = FUN_18041c490((longlong)(int)(float)local_100);
    *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 0x116);
    plVar11 = (longlong *)*local_110;
    plVar15 = local_110;
    if (plVar11 == (longlong *)0x0) {
      plVar15 = local_110 + 1;
      lVar25 = *plVar15;
      while (lVar25 == 0) {
        plVar15 = plVar15 + 1;
        lVar25 = *plVar15;
      }
      plVar11 = (longlong *)*plVar15;
    }
    param_6 = (float *)uVar23;
    if (plVar11 != (longlong *)local_110[local_108]) {
      do {
        puVar17 = (undefined8 *)*plVar11;
        puVar33 = (undefined8 *)(uVar23 + (longlong)(int)plVar11[1] * 0x28);
        uVar2 = puVar17[1];
        *puVar33 = *puVar17;
        puVar33[1] = uVar2;
        uVar2 = puVar17[3];
        puVar33[2] = puVar17[2];
        puVar33[3] = uVar2;
        puVar33[4] = puVar17[4];
        lVar25 = puVar33[2];
        if (lVar25 != 0) {
          if (*(undefined8 **)(lVar25 + 0x60) == puVar17) {
            *(undefined8 **)(lVar25 + 0x60) = puVar33;
          }
          else if (*(undefined8 **)(lVar25 + 0x68) == puVar17) {
            *(undefined8 **)(lVar25 + 0x68) = puVar33;
          }
          else if (*(undefined8 **)(lVar25 + 0x70) == puVar17) {
            *(undefined8 **)(lVar25 + 0x70) = puVar33;
          }
          else if (*(undefined8 **)(lVar25 + 0x78) == puVar17) {
            *(undefined8 **)(lVar25 + 0x78) = puVar33;
          }
        }
        lVar25 = puVar33[3];
        if (lVar25 != 0) {
          if (*(undefined8 **)(lVar25 + 0x60) == puVar17) {
            *(undefined8 **)(lVar25 + 0x60) = puVar33;
          }
          else if (*(undefined8 **)(lVar25 + 0x68) == puVar17) {
            *(undefined8 **)(lVar25 + 0x68) = puVar33;
          }
          else if (*(undefined8 **)(lVar25 + 0x70) == puVar17) {
            *(undefined8 **)(lVar25 + 0x70) = puVar33;
          }
          else if (*(undefined8 **)(lVar25 + 0x78) == puVar17) {
            *(undefined8 **)(lVar25 + 0x78) = puVar33;
          }
        }
        plVar34 = *(longlong **)(param_1 + 0x118);
        if (plVar34 < *(longlong **)(param_1 + 0x11a)) {
          *(longlong **)(param_1 + 0x118) = plVar34 + 1;
          *plVar34 = (longlong)puVar33;
        }
        else {
          plVar13 = *(longlong **)(param_1 + 0x116);
          lVar25 = (longlong)plVar34 - (longlong)plVar13 >> 3;
          if (lVar25 == 0) {
            lVar25 = 1;
LAB_180416fe6:
            plVar16 = (longlong *)
                      crash_write_memory_dump_core(DAT_180d9d9a8,lVar25 * 8,*(undefined1 *)(param_1 + 0x11c));
            plVar34 = *(longlong **)(param_1 + 0x118);
            plVar13 = *(longlong **)(param_1 + 0x116);
          }
          else {
            lVar25 = lVar25 * 2;
            plVar16 = plVar36;
            if (lVar25 != 0) goto LAB_180416fe6;
          }
          plVar19 = plVar16;
          if (plVar13 != plVar34) {
            pvVar20 = memmove(plVar16,plVar13,(longlong)plVar34 - (longlong)plVar13);
            plVar19 = (longlong *)
                      ((longlong)pvVar20 + ((longlong)plVar34 - (longlong)plVar13 >> 3) * 8);
          }
          *plVar19 = (longlong)puVar33;
          if (*(longlong *)(param_1 + 0x116) != 0) {
            FUN_18074b280();
          }
          *(longlong **)(param_1 + 0x116) = plVar16;
          *(longlong **)(param_1 + 0x118) = plVar19 + 1;
          *(longlong **)(param_1 + 0x11a) = plVar16 + lVar25;
          uVar23 = (ulonglong)param_6;
        }
        plVar11 = (longlong *)plVar11[2];
        while (plVar11 == (longlong *)0x0) {
          plVar15 = plVar15 + 1;
          plVar11 = (longlong *)*plVar15;
        }
      } while (plVar11 != (longlong *)local_110[local_108]);
    }
    vector_push_back(param_1 + 0x12e,&param_6);
    if (local_198 != 0) {
      FUN_18074b280(local_198);
    }
    lVar25 = (longlong)local_1a8;
    local_158 = lVar25;
    puVar17 = (undefined8 *)FUN_18041c500(lVar25);
    uVar58 = (undefined4)((ulonglong)in_stack_fffffffffffffe08 >> 0x20);
    plStack_188 = local_190;
    param_6 = (float *)((ulonglong)param_6 & 0xffffffff00000000);
    plVar11 = plVar36;
    puVar33 = puVar17;
    plVar15 = local_190;
    plVar34 = local_1a0;
    plVar13 = local_1a0;
    local_160 = puVar17;
    if (0 < lVar25) {
      do {
        plVar16 = plStack_188;
        iVar22 = (int)plVar11;
        lVar27 = 2;
        puVar5 = (undefined8 *)*plVar13;
        puVar6 = puVar17;
        do {
          puVar29 = puVar6;
          puVar18 = puVar5;
          uVar2 = puVar18[1];
          *puVar29 = *puVar18;
          puVar29[1] = uVar2;
          uVar2 = puVar18[3];
          puVar29[2] = puVar18[2];
          puVar29[3] = uVar2;
          uVar2 = puVar18[5];
          puVar29[4] = puVar18[4];
          puVar29[5] = uVar2;
          uVar2 = puVar18[7];
          puVar29[6] = puVar18[6];
          puVar29[7] = uVar2;
          uVar2 = puVar18[9];
          puVar29[8] = puVar18[8];
          puVar29[9] = uVar2;
          uVar2 = puVar18[0xb];
          puVar29[10] = puVar18[10];
          puVar29[0xb] = uVar2;
          uVar2 = puVar18[0xd];
          puVar29[0xc] = puVar18[0xc];
          puVar29[0xd] = uVar2;
          uVar2 = puVar18[0xf];
          puVar29[0xe] = puVar18[0xe];
          puVar29[0xf] = uVar2;
          lVar27 = lVar27 + -1;
          puVar5 = puVar18 + 0x10;
          puVar6 = puVar29 + 0x10;
        } while (lVar27 != 0);
        uVar2 = puVar18[0x11];
        puVar29[0x10] = puVar18[0x10];
        puVar29[0x11] = uVar2;
        uVar2 = puVar18[0x13];
        puVar29[0x12] = puVar18[0x12];
        puVar29[0x13] = uVar2;
        uVar2 = puVar18[0x15];
        puVar29[0x14] = puVar18[0x14];
        puVar29[0x15] = uVar2;
        uVar2 = puVar18[0x17];
        puVar29[0x16] = puVar18[0x16];
        puVar29[0x17] = uVar2;
        plVar11 = plVar36;
        if (*(char *)(puVar17 + 0x15) != '\0') {
          lVar27 = 0x60;
          do {
            lVar38 = *(longlong *)((longlong)puVar17 + lVar27);
            if (*(longlong *)(lVar38 + 0x10) == *plVar13) {
              *(undefined8 *)(lVar38 + 0x10) = *(undefined8 *)(lVar38 + 0x18);
LAB_1804171cf:
              *(char *)(lVar38 + 0x20) = *(char *)(lVar38 + 0x20) + -1;
              *(undefined8 *)(lVar38 + 0x18) = 0;
            }
            else if (*(longlong *)(lVar38 + 0x18) == *plVar13) goto LAB_1804171cf;
            *(longlong *)((longlong)puVar17 + lVar27) = lVar38;
            if ((*(undefined8 **)(lVar38 + 0x10) != puVar17) &&
               (*(undefined8 **)(lVar38 + 0x18) != puVar17)) {
              *(undefined8 **)(lVar38 + 0x10 + (ulonglong)*(byte *)(lVar38 + 0x20) * 8) = puVar17;
              *(char *)(lVar38 + 0x20) = *(char *)(lVar38 + 0x20) + '\x01';
            }
            uVar37 = (int)plVar11 + 1;
            plVar11 = (longlong *)(ulonglong)uVar37;
            lVar27 = lVar27 + 8;
          } while ((int)uVar37 < (int)(uint)*(byte *)(puVar17 + 0x15));
        }
        local_130 = puVar33 + (longlong)iVar22 * 0x28;
        *(undefined8 **)((*local_128 - (longlong)plVar34) + (longlong)plVar13) = local_130;
        if (plStack_188 < local_180) {
          *plStack_188 = (longlong)local_130;
          local_158 = lVar25;
          plVar19 = plVar15;
          plVar11 = plStack_188;
        }
        else {
          sVar39 = (longlong)plStack_188 - (longlong)plVar15;
          lVar25 = (longlong)sVar39 >> 3;
          if (lVar25 == 0) {
            lVar27 = 1;
LAB_180417269:
            plVar19 = (longlong *)
                      crash_write_memory_dump_core(DAT_180d9d9a8,lVar27 * 8,
                                    CONCAT71((int7)((ulonglong)plVar11 >> 8),3));
            plVar15 = local_190;
          }
          else {
            lVar27 = lVar25 * 2;
            plVar19 = plVar36;
            if (lVar27 != 0) goto LAB_180417269;
          }
          plVar11 = plVar19;
          if (plVar15 != plVar16) {
            pvVar20 = memmove(plVar19,plVar15,sVar39);
            plVar11 = (longlong *)((longlong)pvVar20 + lVar25 * 8);
            plVar15 = local_190;
          }
          *plVar11 = (longlong)local_130;
          if (plVar15 != (longlong *)0x0) {
            FUN_18074b280(plVar15);
          }
          local_180 = plVar19 + lVar27;
          iVar22 = (int)param_6;
          puVar33 = local_160;
          plVar34 = local_1a0;
          local_190 = plVar19;
        }
        uVar58 = (undefined4)((ulonglong)in_stack_fffffffffffffe08 >> 0x20);
        plStack_188 = plVar11 + 1;
        param_6 = (float *)CONCAT44(param_6._4_4_,iVar22 + 1U);
        puVar17 = puVar17 + 0x28;
        lVar25 = local_158 + -1;
        plVar11 = (longlong *)(ulonglong)(iVar22 + 1U);
        plVar15 = plVar19;
        plVar13 = plVar13 + 1;
        local_158 = lVar25;
      } while (lVar25 != 0);
      local_158 = 0;
    }
    local_1e0 = plStack_188;
    vector_push_back(param_1 + 0x136,&local_160);
    FUN_18041c350(local_140);
  }
  fVar41 = DAT_180b26ad8;
  plVar11 = local_190;
  if (param_3 != 0) {
    if ((param_7 != '\0') && (0 < iVar1)) {
      param_6 = (float *)CONCAT44(fStack_134,local_138);
      fVar40 = logf((local_138 - local_1d0) * DAT_180b26ad8);
      fVar57 = DAT_180b26f10;
      fVar43 = DAT_180b267c8;
      uVar42 = extraout_var._0_4_;
      auVar44._4_4_ = uVar42;
      auVar44._0_4_ = fVar40;
      auVar44._8_4_ = extraout_var._4_4_;
      auVar44._12_4_ = extraout_var._8_4_;
      auVar45._4_12_ = auVar44._4_12_;
      auVar45._0_4_ = fVar40 * DAT_180b26f10;
      iVar22 = (int)auVar45._0_4_;
      auVar47._0_8_ = auVar45._0_8_;
      if (auVar45._0_4_ <= 0.0) {
        if ((iVar22 != -0x80000000) && ((float)iVar22 != auVar45._0_4_)) {
          auVar49._8_4_ = uVar42;
          auVar49._0_8_ = auVar47._0_8_;
          auVar49._12_4_ = uVar42;
          auVar48._8_8_ = auVar49._8_8_;
          auVar48._4_4_ = auVar45._0_4_;
          auVar48._0_4_ = auVar45._0_4_;
          uVar37 = movmskps(extraout_EAX,auVar48);
          auVar45 = ZEXT416((uint)(float)(int)(iVar22 + (uVar37 & 1 ^ 1)));
        }
        fVar40 = auVar45._0_4_ - DAT_180b267c8;
      }
      else {
        if ((iVar22 != -0x80000000) && ((float)iVar22 != auVar45._0_4_)) {
          auVar47._8_4_ = uVar42;
          auVar47._12_4_ = uVar42;
          auVar46._8_8_ = auVar47._8_8_;
          auVar46._4_4_ = auVar45._0_4_;
          auVar46._0_4_ = auVar45._0_4_;
          uVar37 = movmskps(extraout_EAX,auVar46);
          auVar45 = ZEXT416((uint)(float)(int)(iVar22 + (uVar37 & 1 ^ 1)));
        }
        fVar40 = auVar45._0_4_ + DAT_180b267c8;
      }
      iVar31 = (int)fVar40;
      fVar41 = logf((param_6._4_4_ - fStack_1cc) * fVar41);
      uVar42 = extraout_var_00._0_4_;
      auVar50._4_4_ = uVar42;
      auVar50._0_4_ = fVar41;
      auVar50._8_4_ = extraout_var_00._4_4_;
      auVar50._12_4_ = extraout_var_00._8_4_;
      auVar51._4_12_ = auVar50._4_12_;
      auVar51._0_4_ = fVar41 * fVar57;
      iVar22 = (int)auVar51._0_4_;
      auVar53._0_8_ = auVar51._0_8_;
      if (auVar51._0_4_ <= 0.0) {
        if ((iVar22 != -0x80000000) && ((float)iVar22 != auVar51._0_4_)) {
          auVar55._8_4_ = uVar42;
          auVar55._0_8_ = auVar53._0_8_;
          auVar55._12_4_ = uVar42;
          auVar54._8_8_ = auVar55._8_8_;
          auVar54._4_4_ = auVar51._0_4_;
          auVar54._0_4_ = auVar51._0_4_;
          uVar37 = movmskps(extraout_EAX_00,auVar54);
          auVar51 = ZEXT416((uint)(float)(int)(iVar22 + (uVar37 & 1 ^ 1)));
        }
        fVar43 = auVar51._0_4_ - fVar43;
      }
      else {
        if ((iVar22 != -0x80000000) && ((float)iVar22 != auVar51._0_4_)) {
          auVar53._8_4_ = uVar42;
          auVar53._12_4_ = uVar42;
          auVar52._8_8_ = auVar53._8_8_;
          auVar52._4_4_ = auVar51._0_4_;
          auVar52._0_4_ = auVar51._0_4_;
          uVar37 = movmskps(extraout_EAX_00,auVar52);
          auVar51 = ZEXT416((uint)(float)(int)(iVar22 + (uVar37 & 1 ^ 1)));
        }
        fVar43 = auVar51._0_4_ + fVar43;
      }
      iVar22 = (int)fVar43;
      if (iVar31 < 2) {
        iVar31 = 2;
      }
      else if (10 < iVar31) {
        iVar31 = 10;
      }
      iVar9 = 2;
      if ((1 < iVar22) && (iVar9 = iVar22, 10 < iVar22)) {
        iVar9 = 10;
      }
      FUN_1801f0af0(param_3);
      uniform_grid_init(param_3,&local_1d0,&param_6,iVar31,CONCAT44(uVar58,iVar9));
    }
    plVar11 = local_190;
    uVar23 = (longlong)local_1e0 - (longlong)local_190 >> 3;
    plVar15 = local_190;
    plVar34 = plVar36;
    if (uVar23 != 0) {
      do {
        FUN_18040e650(param_3,*plVar15);
        uVar37 = (int)plVar34 + 1;
        plVar15 = plVar15 + 1;
        plVar34 = (longlong *)(ulonglong)uVar37;
      } while ((ulonglong)(longlong)(int)uVar37 < uVar23);
    }
    plVar15 = plVar11;
    plVar34 = plVar36;
    if (uVar23 != 0) {
      do {
        FUN_18040e8b0(param_3,*plVar15);
        uVar37 = (int)plVar34 + 1;
        plVar15 = plVar15 + 1;
        plVar34 = (longlong *)(ulonglong)uVar37;
      } while ((ulonglong)(longlong)(int)uVar37 < uVar23);
    }
  }
  plVar15 = local_1a0;
  if ((param_4 != '\0') && (plVar34 = plVar36, 0 < iVar1)) {
    do {
      FUN_180410dd0(plVar15[(longlong)plVar34]);
      FUN_180411250(plVar15[(longlong)plVar34]);
      plVar34 = (longlong *)((longlong)plVar34 + 1);
      plVar11 = local_190;
    } while ((longlong)plVar34 < (longlong)iVar1);
  }
  if (0x34474d4d < iVar10) {
    uVar37 = **(uint **)(param_2 + 8);
    *(uint **)(param_2 + 8) = *(uint **)(param_2 + 8) + 1;
    uVar21 = 0x20;
    if ((int)uVar37 < 0x20) {
      uVar21 = uVar37;
    }
    if (0 < (int)uVar21) {
      puVar35 = param_1 + 2;
      uVar23 = (ulonglong)uVar21;
      do {
        iVar10 = **(int **)(param_2 + 8);
        *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
        FUN_180299cb0(puVar35,(longlong)iVar10);
        puVar35 = puVar35 + 8;
        uVar23 = uVar23 - 1;
      } while (uVar23 != 0);
    }
    lVar25 = (longlong)(int)uVar21;
    if (0 < (int)uVar21) {
      plVar15 = (longlong *)(param_1 + 2);
      do {
        lVar27 = *plVar15;
        plVar34 = plVar36;
        plVar13 = plVar36;
        if (plVar15[1] - lVar27 >> 5 != 0) {
          do {
            iVar10 = **(int **)(param_2 + 8);
            *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
            *(longlong *)((longlong)plVar34 + lVar27) = local_1a0[iVar10];
            uVar58 = **(undefined4 **)(param_2 + 8);
            *(undefined4 **)(param_2 + 8) = *(undefined4 **)(param_2 + 8) + 1;
            *(undefined4 *)((longlong)plVar34 + lVar27 + 8) = uVar58;
            iVar10 = **(int **)(param_2 + 8);
            *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
            *(longlong *)((longlong)plVar34 + lVar27 + 0x10) = local_1a0[iVar10];
            uVar58 = **(undefined4 **)(param_2 + 8);
            *(undefined4 **)(param_2 + 8) = *(undefined4 **)(param_2 + 8) + 1;
            *(undefined4 *)((longlong)plVar34 + lVar27 + 0x18) = uVar58;
            uVar37 = (int)plVar13 + 1;
            lVar27 = *plVar15;
            plVar34 = plVar34 + 4;
            plVar13 = (longlong *)(ulonglong)uVar37;
          } while ((ulonglong)(longlong)(int)uVar37 < (ulonglong)(plVar15[1] - lVar27 >> 5));
        }
        plVar15 = plVar15 + 4;
        lVar25 = lVar25 + -1;
      } while (lVar25 != 0);
    }
    *param_1 = 1;
  }
  if (local_1a0 != (longlong *)0x0) {
    FUN_18074b280(local_1a0);
  }
  lVar25 = *(longlong *)(param_1 + 0x11e);
  plVar15 = plVar36;
  plVar34 = plVar36;
  plVar13 = plVar36;
  if (*(longlong *)(param_1 + 0x120) - lVar25 >> 3 != 0) {
    do {
      lVar25 = *(longlong *)(lVar25 + (longlong)plVar34);
      *(undefined4 *)(lVar25 + 0x128) = 0xffffffff;
      bVar8 = *(byte *)(lVar25 + 0x139);
      if (((bVar8 & 1) == 0) || ((bVar8 & 2) != 0)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      uVar37 = (uint)plVar15 + 1;
      if (!bVar3) {
        uVar37 = (uint)plVar15;
      }
      plVar15 = (longlong *)(ulonglong)uVar37;
      uVar37 = (int)plVar13 + 1;
      lVar25 = *(longlong *)(param_1 + 0x11e);
      plVar34 = plVar34 + 1;
      plVar13 = (longlong *)(ulonglong)uVar37;
    } while ((ulonglong)(longlong)(int)uVar37 <
             (ulonglong)(*(longlong *)(param_1 + 0x120) - lVar25 >> 3));
  }
  param_1[0x15e] = 1;
  uVar37 = (uint)plVar15;
  plVar34 = plVar36;
  plVar13 = plVar36;
  while (0 < (int)uVar37) {
    plVar16 = (longlong *)(*(longlong *)(param_1 + 0x11e) + (longlong)plVar36 * 8);
    lVar25 = *plVar16;
    while ((plVar34 < (longlong *)
                      (*(longlong *)(param_1 + 0x120) - *(longlong *)(param_1 + 0x11e) >> 3) &&
           (((*(int *)(lVar25 + 0x128) != -1 || ((*(byte *)(lVar25 + 0x139) & 1) == 0)) ||
            ((*(byte *)(lVar25 + 0x139) & 2) != 0))))) {
      uVar37 = (int)plVar13 + 1;
      plVar13 = (longlong *)(ulonglong)uVar37;
      plVar36 = (longlong *)((longlong)plVar36 + 1);
      plVar16 = plVar16 + 1;
      plVar34 = (longlong *)(longlong)(int)uVar37;
      lVar25 = *plVar16;
    }
    if (lVar25 == 0) break;
    param_1[0x15e] = param_1[0x15e] + 1;
    iVar10 = FUN_1804158d0(plVar16,lVar25,param_1[0x15e]);
    uVar37 = (int)plVar15 - iVar10;
    plVar15 = (longlong *)(ulonglong)uVar37;
  }
  log_message_default(DAT_180d91db0,"NAV_MESH: load finished, first load for scene: %d\n",param_8);
  hash_table_destructor_no_release(local_118);
  if (plVar11 != (longlong *)0x0) {
    FUN_18074b280(plVar11);
  }
  return;
}




/* FUN_180417870 @ 0x180417870 */

void FUN_180417870(longlong param_1,int param_2,int param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong *puVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  longlong *plVar11;
  ulonglong uVar12;
  bool bVar13;
  longlong *local_res8;
  
  puVar7 = *(ulonglong **)(param_1 + 0x478);
  uVar5 = 0;
  uVar6 = 0;
  iVar8 = 0;
  uVar9 = *(longlong *)(param_1 + 0x480) - (longlong)puVar7 >> 3;
  if (uVar9 != 0) {
    do {
      uVar1 = *puVar7;
      uVar12 = uVar1;
      if ((param_2 != *(int *)(uVar1 + 0x130)) &&
         (uVar12 = uVar5, param_3 == *(int *)(uVar1 + 0x130))) {
        uVar6 = uVar1;
      }
      if ((uVar12 != 0) && (uVar6 != 0)) break;
      iVar8 = iVar8 + 1;
      puVar7 = puVar7 + 1;
      uVar5 = uVar12;
    } while ((ulonglong)(longlong)iVar8 < uVar9);
    if (((uVar12 != 0) && (uVar6 != 0)) && (iVar8 = 0, *(char *)(uVar12 + 0xa8) != '\0')) {
      local_res8 = (longlong *)(uVar12 + 0x60);
      do {
        lVar2 = *local_res8;
        if (*(char *)(lVar2 + 0x20) == '\x02') {
          uVar5 = *(ulonglong *)(lVar2 + 0x10);
          if (uVar5 == uVar12) {
            uVar5 = *(ulonglong *)(lVar2 + 0x18);
          }
          iVar10 = 0;
          if (*(char *)(uVar5 + 0xa8) != '\0') {
            plVar11 = (longlong *)(uVar5 + 0x60);
            do {
              lVar3 = *plVar11;
              if (((*(char *)(lVar3 + 0x20) == '\x02') && (lVar3 != lVar2)) &&
                 ((*(ulonglong *)(lVar3 + 0x10) == uVar6 || (*(ulonglong *)(lVar3 + 0x18) == uVar6))
                 )) {
                *(byte *)(uVar5 + 0x139) = *(byte *)(uVar5 + 0x139) & 0xfe;
                *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
                *(undefined4 *)(uVar5 + 0x128) = *(undefined4 *)(param_1 + 0x578);
                if (*(ulonglong *)(lVar2 + 0x10) == uVar5) {
                  *(longlong *)(lVar2 + 0x10) = *(longlong *)(lVar2 + 0x18);
                }
                if (*(longlong *)(lVar2 + 0x18) != 0) {
                  *(char *)(lVar2 + 0x20) = *(char *)(lVar2 + 0x20) + -1;
                  *(undefined8 *)(lVar2 + 0x18) = 0;
                }
                if (*(ulonglong *)(lVar3 + 0x10) == uVar5) {
                  *(longlong *)(lVar3 + 0x10) = *(longlong *)(lVar3 + 0x18);
                }
                if (*(longlong *)(lVar3 + 0x18) != 0) {
                  *(char *)(lVar3 + 0x20) = *(char *)(lVar3 + 0x20) + -1;
                  *(undefined8 *)(lVar3 + 0x18) = 0;
                }
                FUN_180411250(uVar12);
                uVar9 = uVar6;
                FUN_180411250();
                *(undefined1 *)(lVar2 + 0x20) = 0;
                uVar9 = uVar9 & 0xffffffffffffff00;
                bVar13 = *(longlong *)(lVar2 + 0x10) != 0;
                if (bVar13) {
                  *(undefined1 *)(lVar2 + 0x20) = 1;
                  uVar9 = 1;
                }
                if (*(longlong *)(lVar2 + 0x18) == 0) {
                  cVar4 = (char)uVar9;
                }
                else {
                  cVar4 = bVar13 + '\x01';
                  *(char *)(lVar2 + 0x20) = cVar4;
                }
                if ((cVar4 == '\x01') && (*(longlong *)(lVar2 + 0x18) != 0)) {
                  *(longlong *)(lVar2 + 0x10) = *(longlong *)(lVar2 + 0x18);
                  *(undefined8 *)(lVar2 + 0x18) = 0;
                }
                *(undefined1 *)(lVar3 + 0x20) = 0;
                uVar9 = uVar9 & 0xffffffffffffff00;
                bVar13 = *(longlong *)(lVar3 + 0x10) != 0;
                if (bVar13) {
                  *(undefined1 *)(lVar3 + 0x20) = 1;
                  uVar9 = 1;
                }
                if (*(longlong *)(lVar3 + 0x18) == 0) {
                  cVar4 = (char)uVar9;
                }
                else {
                  cVar4 = bVar13 + '\x01';
                  *(char *)(lVar3 + 0x20) = cVar4;
                }
                if ((cVar4 == '\x01') && (*(longlong *)(lVar3 + 0x18) != 0)) {
                  *(longlong *)(lVar3 + 0x10) = *(longlong *)(lVar3 + 0x18);
                  *(undefined8 *)(lVar3 + 0x18) = 0;
                }
                FUN_1804158d0(uVar9,uVar12,0xffffffff);
                FUN_1804158d0();
                *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
                FUN_1804158d0();
                if (*(int *)(uVar6 + 0x128) == -1) {
                  *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
                  FUN_1804158d0();
                }
              }
              iVar10 = iVar10 + 1;
              plVar11 = plVar11 + 1;
            } while (iVar10 < (int)(uint)*(byte *)(uVar5 + 0xa8));
          }
        }
        local_res8 = local_res8 + 1;
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)(uint)*(byte *)(uVar12 + 0xa8));
    }
  }
  return;
}




/* navmesh_edge_add_log2 @ 0x180417b30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void navmesh_edge_add_log2(longlong param_1,int param_2,int param_3,undefined4 param_4,undefined8 param_5)

{
  ulonglong uVar1;
  float *pfVar2;
  undefined8 *puVar3;
  float *pfVar4;
  bool bVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong *puVar16;
  uint uVar17;
  int iVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  int iVar21;
  ulonglong uVar22;
  float *pfVar23;
  char cVar24;
  float fVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 local_138;
  float *local_128;
  undefined4 local_120;
  undefined8 local_118;
  float *local_110;
  float *local_108;
  undefined8 *local_100;
  undefined8 *local_f8;
  undefined8 local_f0;
  
  uVar13 = 0;
  uVar12 = 0;
  puVar16 = *(ulonglong **)(param_1 + 0x478);
  local_f0 = param_5;
  uVar10 = *(longlong *)(param_1 + 0x480) - (longlong)puVar16 >> 3;
  uVar22 = uVar13;
  uVar15 = uVar13;
  uVar19 = uVar13;
  if (uVar10 != 0) {
    do {
      uVar11 = *puVar16;
      uVar14 = uVar11;
      if ((param_2 != *(int *)(uVar11 + 0x130)) &&
         (uVar14 = uVar22, param_3 == *(int *)(uVar11 + 0x130))) {
        uVar15 = uVar11;
      }
      if ((uVar14 != 0) && (uVar15 != 0)) break;
      uVar17 = (int)uVar19 + 1;
      puVar16 = puVar16 + 1;
      uVar22 = uVar14;
      uVar19 = (ulonglong)uVar17;
    } while ((ulonglong)(longlong)(int)uVar17 < uVar10);
    if ((uVar14 != 0) && (uVar15 != 0)) {
      local_120 = param_4;
      FUN_180417870(param_1,param_2,param_3);
      lVar9 = *(longlong *)(param_1 + 0x478);
      bVar5 = false;
      uVar22 = uVar13;
      uVar19 = uVar13;
      if (*(longlong *)(param_1 + 0x480) - lVar9 >> 3 != 0) {
        do {
          lVar9 = *(longlong *)(uVar22 + lVar9);
          if (((*(byte *)(lVar9 + 0x139) & 1) == 0) && (*(byte *)(lVar9 + 0xa8) != 0)) {
            puVar16 = (ulonglong *)(lVar9 + 0x60);
            uVar20 = (ulonglong)*(byte *)(lVar9 + 0xa8);
            uVar10 = uVar13;
            uVar11 = uVar13;
            do {
              uVar1 = *puVar16;
              uVar6 = uVar11;
              if (*(char *)(uVar1 + 0x20) != '\x02') {
                uVar6 = uVar1;
                if (*(ulonglong *)(uVar1 + 0x10) != uVar14) {
                  uVar6 = uVar11;
                }
                if (*(ulonglong *)(uVar1 + 0x10) == uVar15) {
                  uVar10 = uVar1;
                }
              }
              puVar16 = puVar16 + 1;
              uVar20 = uVar20 - 1;
              uVar11 = uVar6;
            } while (uVar20 != 0);
            if ((uVar6 != 0) && (uVar10 != 0)) {
              *(char *)(uVar6 + 0x20) = *(char *)(uVar6 + 0x20) + '\x01';
              *(longlong *)(uVar6 + 0x18) = lVar9;
              *(char *)(uVar10 + 0x20) = *(char *)(uVar10 + 0x20) + '\x01';
              *(longlong *)(uVar10 + 0x18) = lVar9;
              *(byte *)(lVar9 + 0x139) = *(byte *)(lVar9 + 0x139) | 1;
              *(undefined1 *)(uVar6 + 0x20) = 0;
              cVar24 = *(longlong *)(uVar6 + 0x10) != 0;
              if ((bool)cVar24) {
                *(undefined1 *)(uVar6 + 0x20) = 1;
              }
              if (*(longlong *)(uVar6 + 0x18) != 0) {
                cVar24 = cVar24 + '\x01';
                *(char *)(uVar6 + 0x20) = cVar24;
              }
              if ((cVar24 == '\x01') && (*(longlong *)(uVar6 + 0x18) != 0)) {
                *(longlong *)(uVar6 + 0x10) = *(longlong *)(uVar6 + 0x18);
                *(undefined8 *)(uVar6 + 0x18) = 0;
              }
              *(undefined1 *)(uVar10 + 0x20) = 0;
              cVar24 = *(longlong *)(uVar10 + 0x10) != 0;
              if ((bool)cVar24) {
                *(undefined1 *)(uVar10 + 0x20) = 1;
              }
              if (*(longlong *)(uVar10 + 0x18) != 0) {
                cVar24 = cVar24 + '\x01';
                *(char *)(uVar10 + 0x20) = cVar24;
              }
              if ((cVar24 == '\x01') && (*(longlong *)(uVar10 + 0x18) != 0)) {
                *(longlong *)(uVar10 + 0x10) = *(longlong *)(uVar10 + 0x18);
                *(undefined8 *)(uVar10 + 0x18) = 0;
              }
              FUN_180411250(uVar14);
              FUN_180411250(uVar15);
              uVar26 = FUN_180411250(lVar9);
              bVar5 = true;
              uVar26 = FUN_1804158d0(uVar26,uVar14,0xffffffff);
              uVar26 = FUN_1804158d0(uVar26,uVar15,0xffffffff);
              *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
              FUN_1804158d0(uVar26,uVar14,*(undefined4 *)(param_1 + 0x578));
            }
          }
          lVar9 = *(longlong *)(param_1 + 0x478);
          uVar17 = (int)uVar19 + 1;
          uVar22 = uVar22 + 8;
          uVar19 = (ulonglong)uVar17;
        } while ((ulonglong)(longlong)(int)uVar17 <
                 (ulonglong)(*(longlong *)(param_1 + 0x480) - lVar9 >> 3));
        if (bVar5) {
          return;
        }
      }
      uVar22 = 0xffffffff;
      iVar21 = -1;
      if (*(byte *)(uVar14 + 0xa8) != 0) {
        puVar7 = (undefined8 *)(uVar14 + 0x60);
        uVar19 = uVar13;
        fVar28 = DAT_180b274e8;
        fVar25 = DAT_180b274e8;
        do {
          puVar8 = (undefined8 *)*puVar7;
          if (*(char *)(puVar8 + 4) != '\x02') {
            pfVar2 = (float *)puVar8[1];
            pfVar23 = (float *)*puVar8;
            fVar34 = *pfVar2 - *pfVar23;
            fVar33 = pfVar23[1] - pfVar2[1];
            fVar37 = (*pfVar2 + *pfVar23) * DAT_180b26c6c;
            fVar38 = (pfVar23[1] + pfVar2[1]) * DAT_180b26c6c;
            fVar27 = fVar34 * fVar34 + fVar33 * fVar33;
            auVar29 = rsqrtss(ZEXT416((uint)fVar27),ZEXT416((uint)fVar27));
            fVar31 = auVar29._0_4_;
            fVar27 = _DAT_180b27fa0 * fVar31 * (_DAT_180b28510 - fVar27 * fVar31 * fVar31);
            fVar33 = fVar33 * fVar27;
            fVar34 = fVar34 * fVar27;
            if (0.0 < (*(float *)(uVar14 + 0xec) - fVar38) * fVar34 +
                      (*(float *)(uVar14 + 0xe8) - fVar37) * fVar33) {
              fVar33 = (float)((uint)fVar33 ^ DAT_180b28980);
              fVar34 = (float)((uint)fVar34 ^ DAT_180b28980);
            }
            uVar10 = 0xffffffff;
            iVar18 = -1;
            fVar27 = fVar28 + DAT_180b26e1c;
            if (*(byte *)(uVar15 + 0xa8) != 0) {
              puVar8 = (undefined8 *)(uVar15 + 0x60);
              uVar11 = uVar13;
              do {
                puVar3 = (undefined8 *)*puVar8;
                if (*(char *)(puVar3 + 4) != '\x02') {
                  pfVar2 = (float *)puVar3[1];
                  fVar28 = *(float *)*puVar3;
                  fVar31 = ((float *)*puVar3)[1];
                  fVar30 = *pfVar2 - fVar28;
                  fVar35 = (fVar28 + *pfVar2) * DAT_180b26c6c;
                  fVar32 = fVar31 - pfVar2[1];
                  fVar36 = (fVar31 + pfVar2[1]) * DAT_180b26c6c;
                  fVar28 = fVar30 * fVar30 + fVar32 * fVar32;
                  auVar29 = rsqrtss(ZEXT416((uint)fVar28),ZEXT416((uint)fVar28));
                  fVar31 = auVar29._0_4_;
                  fVar28 = _DAT_180b27fa0 * fVar31 * (_DAT_180b28510 - fVar28 * fVar31 * fVar31);
                  fVar32 = fVar32 * fVar28;
                  fVar30 = fVar30 * fVar28;
                  if (0.0 < (*(float *)(uVar15 + 0xec) - fVar36) * fVar30 +
                            (*(float *)(uVar15 + 0xe8) - fVar35) * fVar32) {
                    fVar32 = (float)((uint)fVar32 ^ DAT_180b28980);
                    fVar30 = (float)((uint)fVar30 ^ DAT_180b28980);
                  }
                  if (fVar30 * fVar34 + fVar32 * fVar33 <= DAT_180b27620) {
                    fVar35 = fVar35 - fVar37;
                    fVar36 = fVar36 - fVar38;
                    fVar31 = fVar36 * fVar36 + fVar35 * fVar35;
                    auVar29 = rsqrtss(ZEXT416((uint)fVar31),ZEXT416((uint)fVar31));
                    fVar28 = auVar29._0_4_;
                    fVar28 = _DAT_180b27fa0 * fVar28 * (_DAT_180b28510 - fVar31 * fVar28 * fVar28);
                    fVar28 = fVar28 * fVar36 * fVar34 + fVar28 * fVar35 * fVar33;
                    if ((DAT_180b26a2c <= fVar28) && (fVar31 = fVar31 / fVar28, fVar31 < fVar27)) {
                      uVar10 = uVar11;
                      fVar27 = fVar31;
                    }
                  }
                }
                iVar18 = (int)uVar10;
                uVar17 = (int)uVar11 + 1;
                uVar11 = (ulonglong)uVar17;
                puVar8 = puVar8 + 1;
                fVar28 = fVar25;
              } while ((int)uVar17 < (int)(uint)*(byte *)(uVar15 + 0xa8));
            }
            if (fVar27 < fVar28) {
              uVar22 = uVar19;
              fVar28 = fVar27;
              iVar21 = iVar18;
              fVar25 = fVar27;
            }
          }
          uVar17 = (int)uVar19 + 1;
          uVar19 = (ulonglong)uVar17;
          puVar7 = puVar7 + 1;
        } while ((int)uVar17 < (int)(uint)*(byte *)(uVar14 + 0xa8));
        if (((int)uVar22 != -1) && (iVar21 != -1)) {
          local_f8 = *(undefined8 **)(uVar14 + 0x60 + (longlong)(int)uVar22 * 8);
          pfVar2 = (float *)local_f8[1];
          local_100 = *(undefined8 **)(uVar15 + 0x60 + (longlong)iVar21 * 8);
          pfVar23 = (float *)*local_f8;
          pfVar4 = (float *)*local_100;
          local_110 = (float *)local_100[1];
          fVar25 = *pfVar23;
          fVar28 = pfVar23[1];
          fVar34 = pfVar2[1] - fVar28;
          fVar27 = *pfVar4;
          fVar31 = pfVar4[1];
          fVar33 = *pfVar2 - fVar25;
          local_138 = (undefined8 *)CONCAT44(fVar34,fVar33);
          local_118 = local_138;
          fVar28 = (DAT_180b08a80._4_4_ + fVar28 + pfVar2[1] + fVar31 + local_110[1]) *
                   DAT_180b26b00 - fVar28;
          fVar25 = ((float)DAT_180b08a80 + fVar25 + *pfVar2 + fVar27 + *local_110) * DAT_180b26b00 -
                   fVar25;
          local_138 = (undefined8 *)CONCAT44(fVar28,fVar25);
          local_128 = pfVar23;
          if (0.0 <= fVar33 * fVar28 - fVar34 * fVar25) {
            local_128 = pfVar2;
            pfVar2 = pfVar23;
          }
          fVar25 = fVar27 - *local_128;
          fVar28 = fVar31 - local_128[1];
          pfVar23 = pfVar4;
          if (((*local_128 - *pfVar2) * fVar28 - (local_128[1] - pfVar2[1]) * fVar25) *
              ((local_110[1] - fVar31) * fVar25 - (*local_110 - fVar27) * fVar28) < 0.0) {
            pfVar23 = local_110;
            local_110 = pfVar4;
          }
          local_108 = pfVar23;
          log_message_default(DAT_180d91db0,"NAV_MESH: edge add\n");
          puVar7 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,3);
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = 0;
          puVar7[3] = 0;
          *(undefined2 *)(puVar7 + 4) = 0;
          local_138 = puVar7;
          vector_push_back(param_1 + 0x458,&local_138);
          uVar26 = DAT_180d91db0;
          *puVar7 = local_128;
          puVar7[1] = pfVar23;
          log_message_default(uVar26,"NAV_MESH: edge add\n");
          puVar8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,3);
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8[3] = 0;
          *(undefined2 *)(puVar8 + 4) = 0;
          local_138 = puVar8;
          vector_push_back(param_1 + 0x458,&local_138);
          *puVar8 = local_110;
          puVar8[1] = pfVar2;
          lVar9 = FUN_180412430();
          *(undefined1 *)(puVar7 + 4) = 0;
          cVar24 = puVar7[2] != 0;
          if ((bool)cVar24) {
            *(undefined1 *)(puVar7 + 4) = 1;
          }
          if (puVar7[3] != 0) {
            cVar24 = cVar24 + '\x01';
            *(char *)(puVar7 + 4) = cVar24;
          }
          if ((cVar24 == '\x01') && (puVar7[3] != 0)) {
            puVar7[2] = puVar7[3];
            puVar7[3] = 0;
          }
          *(undefined1 *)(puVar8 + 4) = 0;
          cVar24 = puVar8[2] != 0;
          if ((bool)cVar24) {
            *(undefined1 *)(puVar8 + 4) = 1;
          }
          if (puVar8[3] != 0) {
            cVar24 = cVar24 + '\x01';
            *(char *)(puVar8 + 4) = cVar24;
          }
          if ((cVar24 == '\x01') && (puVar8[3] != 0)) {
            puVar8[2] = puVar8[3];
            puVar8[3] = 0;
          }
          FUN_180411250(uVar14);
          FUN_180411250(uVar15);
          FUN_180411250(lVar9);
          FUN_180410dd0(lVar9);
          if (*(longlong *)(lVar9 + 0xb0) != 0) {
            uVar12 = *(uint *)(*(longlong *)(lVar9 + 0xb0) + 0x134);
          }
          if (*(longlong *)(lVar9 + 0xb8) != 0) {
            uVar12 = uVar12 | *(uint *)(*(longlong *)(lVar9 + 0xb8) + 0x134);
          }
          if (*(longlong *)(lVar9 + 0xc0) != 0) {
            uVar12 = uVar12 | *(uint *)(*(longlong *)(lVar9 + 0xc0) + 0x134);
          }
          if (*(longlong *)(lVar9 + 200) != 0) {
            uVar12 = uVar12 | *(uint *)(*(longlong *)(lVar9 + 200) + 0x134);
          }
          uVar17 = 0xffffffff;
          if (uVar12 != 0) {
            uVar17 = uVar12;
          }
          *(uint *)(lVar9 + 0x134) = uVar17;
          *(undefined4 *)(lVar9 + 0x130) = local_120;
          uVar26 = FUN_18040e8b0(local_f0,lVar9);
          uVar26 = FUN_1804158d0(uVar26,uVar14,0xffffffff);
          uVar26 = FUN_1804158d0(uVar26,uVar15,0xffffffff);
          *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
          FUN_1804158d0(uVar26,uVar14,*(undefined4 *)(param_1 + 0x578));
        }
      }
    }
  }
  return;
}




/* FUN_180418570 @ 0x180418570 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_180418570(longlong param_1,int param_2,int param_3,int param_4,undefined8 param_5,char param_6)

{
  byte bVar1;
  byte bVar2;
  undefined8 *puVar3;
  float *pfVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  longlong *plVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  undefined1 *puVar20;
  uint uVar21;
  undefined8 *puVar22;
  int iVar23;
  int iVar24;
  ulonglong uVar25;
  uint uVar27;
  undefined1 *puVar28;
  bool bVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  longlong *plVar32;
  undefined8 *puVar33;
  longlong *plVar34;
  longlong lVar35;
  uint uVar36;
  longlong lVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  undefined1 *puVar41;
  undefined8 *puVar42;
  undefined1 *puVar43;
  char cVar44;
  undefined4 uVar45;
  float fVar46;
  float fVar47;
  undefined1 auVar48 [16];
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  uint local_124;
  undefined1 *local_120;
  float local_f8;
  uint local_f4;
  undefined1 *local_f0;
  undefined1 *puVar26;
  
  puVar22 = *(undefined8 **)(param_1 + 0x478);
  puVar28 = (undefined1 *)0x0;
  uVar19 = 0;
  uVar27 = 0;
  uVar25 = *(longlong *)(param_1 + 0x480) - (longlong)puVar22 >> 3;
  puVar15 = puVar28;
  puVar31 = puVar28;
  puVar26 = puVar28;
  puVar20 = puVar28;
  if (uVar25 != 0) {
    do {
      puVar43 = (undefined1 *)*puVar22;
      iVar18 = *(int *)(puVar43 + 0x130);
      puVar30 = puVar15;
      puVar41 = puVar43;
      if (((param_2 != iVar18) && (puVar30 = puVar43, puVar41 = puVar20, param_3 != iVar18)) &&
         (puVar30 = puVar15, param_4 == iVar18)) {
        puVar31 = puVar43;
      }
      if (((puVar41 != (undefined1 *)0x0) && (puVar30 != (undefined1 *)0x0)) &&
         (puVar31 != (undefined1 *)0x0)) break;
      uVar38 = (int)puVar26 + 1;
      puVar26 = (undefined1 *)(ulonglong)uVar38;
      puVar22 = puVar22 + 1;
      puVar15 = puVar30;
      puVar20 = puVar41;
    } while ((ulonglong)(longlong)(int)uVar38 < uVar25);
    if (((puVar41 != (undefined1 *)0x0) && (puVar30 != (undefined1 *)0x0)) &&
       (puVar31 != (undefined1 *)0x0)) {
      puVar31[0x139] = puVar31[0x139] | 0x10;
      uVar38 = 0xffffffff;
      puVar30[0x139] = puVar30[0x139] & 0xef;
      cVar44 = false;
      bVar1 = puVar41[0xa8];
      iVar17 = -1;
      local_f8 = DAT_180b274e8;
      iVar39 = -1;
      local_f4 = 0xffffffff;
      iVar13 = -1;
      iVar18 = -1;
      local_120 = (undefined1 *)0x0;
      bVar12 = false;
      param_5._0_1_ = false;
      local_124 = 0;
      if (bVar1 != 0) {
        puVar22 = (undefined8 *)(puVar41 + 0x60);
        puVar15 = puVar28;
        puVar26 = puVar28;
        do {
          uVar21 = (uint)puVar15;
          puVar3 = (undefined8 *)*puVar22;
          if (*(char *)(puVar3 + 4) == '\x02') {
            puVar15 = (undefined1 *)puVar3[2];
            if (puVar15 == puVar41) {
              puVar15 = (undefined1 *)puVar3[3];
            }
            pfVar4 = (float *)puVar3[1];
            bVar29 = false;
            puVar26 = (undefined1 *)0xffffffff;
            iVar23 = -1;
            iVar24 = -1;
            fVar46 = *(float *)*puVar3;
            fVar47 = ((float *)*puVar3)[1];
            fVar51 = *pfVar4 - fVar46;
            fVar49 = fVar47 - pfVar4[1];
            fVar53 = (fVar46 + *pfVar4) * DAT_180b26c6c;
            fVar54 = (fVar47 + pfVar4[1]) * DAT_180b26c6c;
            fVar46 = fVar51 * fVar51 + fVar49 * fVar49;
            auVar48 = rsqrtss(ZEXT416((uint)fVar46),ZEXT416((uint)fVar46));
            fVar47 = auVar48._0_4_;
            fVar46 = _DAT_180b27fa0 * fVar47 * (_DAT_180b28510 - fVar46 * fVar47 * fVar47);
            fVar51 = fVar46 * fVar51;
            fVar46 = fVar46 * fVar49;
            bVar10 = 0.0 < (*(float *)(puVar41 + 0xec) - fVar54) * fVar51 +
                           (*(float *)(puVar41 + 0xe8) - fVar53) * fVar46;
            if (bVar10) {
              fVar46 = (float)((uint)fVar46 ^ DAT_180b28980);
              fVar51 = (float)((uint)fVar51 ^ DAT_180b28980);
            }
            uVar40 = (uint)(byte)puVar15[0xa8];
            fVar47 = DAT_180b274ec;
            if (puVar15[0xa8] != 0) {
              puVar42 = (undefined8 *)(puVar15 + 0x60);
              puVar20 = puVar28;
              do {
                puVar33 = (undefined8 *)*puVar42;
                if (((*(char *)(puVar33 + 4) == '\x02') && (puVar33 != puVar3)) &&
                   ((((undefined1 *)puVar33[2] == puVar30 || ((undefined1 *)puVar33[3] == puVar30))
                    && (puVar31[0xa8] != 0)))) {
                  puVar33 = (undefined8 *)(puVar31 + 0x60);
                  puVar43 = puVar28;
                  do {
                    puVar5 = (undefined8 *)*puVar33;
                    if (*(char *)(puVar5 + 4) != '\x02') {
                      pfVar4 = (float *)puVar5[1];
                      fVar49 = *(float *)*puVar5;
                      fVar56 = ((float *)*puVar5)[1];
                      fVar50 = fVar56 - pfVar4[1];
                      fVar52 = *pfVar4 - fVar49;
                      fVar57 = (fVar49 + *pfVar4) * DAT_180b26c6c;
                      fVar55 = (fVar56 + pfVar4[1]) * DAT_180b26c6c;
                      fVar49 = fVar52 * fVar52 + fVar50 * fVar50;
                      auVar48 = rsqrtss(ZEXT416((uint)fVar49),ZEXT416((uint)fVar49));
                      fVar56 = auVar48._0_4_;
                      fVar49 = _DAT_180b27fa0 * fVar56 * (_DAT_180b28510 - fVar49 * fVar56 * fVar56)
                      ;
                      fVar52 = fVar49 * fVar52;
                      fVar49 = fVar49 * fVar50;
                      bVar11 = 0.0 < (*(float *)(puVar31 + 0xec) - fVar55) * fVar52 +
                                     (*(float *)(puVar31 + 0xe8) - fVar57) * fVar49;
                      if (bVar11) {
                        fVar49 = (float)((uint)fVar49 ^ DAT_180b28980);
                        fVar52 = (float)((uint)fVar52 ^ DAT_180b28980);
                      }
                      fVar56 = 0.0;
                      if ((fVar52 * fVar51 + fVar49 * fVar46 <= DAT_180b27620) ||
                         (fVar56 = DAT_180b27340, param_6 != '\0')) {
                        fVar55 = fVar55 - fVar54;
                        fVar57 = fVar57 - fVar53;
                        fVar50 = fVar55 * fVar55 + fVar57 * fVar57;
                        auVar48 = rsqrtss(ZEXT416((uint)fVar50),ZEXT416((uint)fVar50));
                        fVar49 = auVar48._0_4_;
                        fVar49 = _DAT_180b27fa0 * fVar49 *
                                 (_DAT_180b28510 - fVar50 * fVar49 * fVar49);
                        fVar49 = fVar55 * fVar49 * fVar51 + fVar57 * fVar49 * fVar46;
                        if (fVar49 < DAT_180b26a2c) {
                          if (param_6 == '\0') goto LAB_180418a24;
                          fVar56 = fVar56 + DAT_180b27340;
                        }
                        fVar56 = fVar50 / fVar49 + fVar56;
                        if (fVar56 < fVar47) {
                          puVar26 = puVar20;
                          fVar47 = fVar56;
                          iVar24 = (int)puVar43;
                          bVar29 = bVar11;
                        }
                      }
                    }
LAB_180418a24:
                    uVar38 = (int)puVar43 + 1;
                    puVar43 = (undefined1 *)(ulonglong)uVar38;
                    puVar33 = puVar33 + 1;
                  } while ((int)uVar38 < (int)(uint)(byte)puVar31[0xa8]);
                  uVar40 = (uint)(byte)puVar15[0xa8];
                }
                iVar23 = (int)puVar26;
                uVar36 = (int)puVar20 + 1;
                puVar20 = (undefined1 *)(ulonglong)uVar36;
                puVar42 = puVar42 + 1;
                iVar39 = iVar18;
                uVar38 = local_f4;
                uVar21 = local_124;
              } while ((int)uVar36 < (int)uVar40);
            }
            puVar26 = local_120;
            iVar17 = iVar13;
            cVar44 = (char)param_5;
            if (fVar47 < local_f8) {
              puVar26 = puVar15;
              iVar17 = iVar23;
              iVar39 = iVar24;
              cVar44 = bVar29;
              uVar38 = uVar21;
              param_5._0_1_ = bVar29;
              local_120 = puVar15;
              local_f8 = fVar47;
              local_f4 = uVar21;
              iVar18 = iVar24;
              bVar12 = bVar10;
              iVar13 = iVar23;
            }
          }
          local_124 = uVar21 + 1;
          puVar15 = (undefined1 *)(ulonglong)local_124;
          puVar22 = puVar22 + 1;
        } while ((int)local_124 < (int)(uint)bVar1);
        if (((((-1 < (int)uVar38) && ((int)uVar38 < (int)(uint)bVar1)) && (-1 < iVar17)) &&
            ((iVar17 < (int)(uint)(byte)puVar30[0xa8] && (-1 < iVar39)))) &&
           ((iVar39 < (int)(uint)(byte)puVar31[0xa8] && (puVar26 != (undefined1 *)0x0)))) {
          local_124 = 0;
          lVar6 = *(longlong *)(puVar41 + (longlong)(int)uVar38 * 8 + 0x60);
          lVar7 = *(longlong *)(puVar31 + (longlong)iVar39 * 8 + 0x60);
          lVar8 = *(longlong *)(puVar26 + (longlong)iVar17 * 8 + 0x60);
          bVar1 = 0;
          if (puVar26[0xa8] != '\0') {
            plVar34 = (longlong *)(puVar26 + 0x60);
            lVar35 = lVar8;
            puVar15 = puVar28;
            do {
              uVar38 = (uint)puVar15;
              plVar16 = (longlong *)*plVar34;
              if (((undefined1 *)plVar16[2] != puVar41) &&
                 (((char)plVar16[4] != '\x02' || ((undefined1 *)plVar16[3] != puVar41)))) {
                if ((undefined1 *)plVar16[2] != puVar30) {
                  if (((char)plVar16[4] != '\x02') || ((undefined1 *)plVar16[3] != puVar30)) {
                    local_f0 = (undefined1 *)0xffffffffffffffff;
                    puVar15 = puVar28;
                    puVar20 = puVar28;
                    do {
                      uVar38 = (uint)puVar20;
                      puVar43 = puVar15;
                      if (*plVar16 == *(longlong *)(lVar6 + (longlong)puVar15 * 8)) break;
                      puVar20 = (undefined1 *)(ulonglong)((uint)puVar20 + 1);
                      puVar15 = puVar15 + 1;
                      uVar38 = 0xffffffff;
                      puVar43 = local_f0;
                    } while ((longlong)puVar15 < 2);
                    local_f0 = puVar43;
                    puVar15 = puVar28;
                    puVar20 = puVar28;
                    do {
                      puVar43 = puVar28;
                      puVar14 = puVar15;
                      uVar21 = (uint)puVar20;
                      if (plVar16[1] == *(longlong *)(lVar6 + (longlong)puVar15 * 8)) break;
                      puVar20 = (undefined1 *)(ulonglong)((uint)puVar20 + 1);
                      puVar15 = puVar15 + 1;
                      puVar14 = local_f0;
                      uVar21 = uVar38;
                    } while ((longlong)puVar15 < 2);
                    do {
                      local_f0 = puVar14;
                      lVar9 = plVar16[(longlong)puVar43];
                      plVar32 = plVar16;
                      puVar15 = puVar28;
                      do {
                        plVar16 = plVar32;
                        if (lVar9 == *(longlong *)(lVar35 + (longlong)puVar15 * 8)) {
                          if (bVar12) {
                            if (cVar44 != '\0') goto LAB_180418d25;
LAB_180418d5f:
                            bVar10 = true;
                          }
                          else {
                            if (cVar44 != '\0') goto LAB_180418d5f;
LAB_180418d25:
                            bVar10 = false;
                          }
                          bVar29 = false;
                          if ((char)plVar32[4] == '\x02') {
                            if ((undefined1 *)plVar32[2] == puVar26) {
                              plVar32[2] = plVar32[3];
                            }
                            plVar32[3] = 0;
                            *(undefined1 *)(plVar32 + 4) = 0;
                            if (plVar32[2] != 0) {
                              *(undefined1 *)(plVar32 + 4) = 1;
                            }
                            FUN_180411250(plVar32[2]);
                          }
                          else {
                            bVar29 = true;
                          }
                          if (puVar43 == (undefined1 *)0x0) {
                            if (bVar10) {
                              plVar16 = (longlong *)((longlong)(int)uVar21 * 8 + lVar7);
                            }
                            else {
                              plVar16 = (longlong *)((longlong)(int)(uint)(uVar21 == 0) * 8 + lVar7)
                              ;
                            }
                          }
                          lVar35 = *plVar16;
                          if (puVar43 == (undefined1 *)0x1) {
                            if (bVar10) {
                              lVar37 = *(longlong *)(lVar7 + (longlong)(int)uVar21 * 8);
                            }
                            else {
                              lVar37 = *(longlong *)(lVar7 + (longlong)(int)(uint)(uVar21 == 0) * 8)
                              ;
                            }
                          }
                          else {
                            lVar37 = plVar32[1];
                          }
                          puVar22 = *(undefined8 **)(param_1 + 0x458);
                          uVar25 = *(longlong *)(param_1 + 0x460) - (longlong)puVar22 >> 3;
                          puVar26 = puVar28;
                          if (uVar25 != 0) {
                            do {
                              plVar16 = (longlong *)*puVar22;
                              if (((*plVar16 == lVar35) && (plVar16[1] == lVar37)) ||
                                 ((*plVar16 == lVar37 && (plVar16[1] == lVar35)))) {
                                *(undefined1 *)(plVar16 + 4) = 2;
                                plVar16[3] = (longlong)local_120;
                                *plVar34 = (longlong)plVar16;
                                FUN_180411250(plVar16[2]);
                                lVar35 = lVar8;
                                puVar26 = local_120;
                                goto LAB_180418f05;
                              }
                              uVar38 = (int)puVar26 + 1;
                              puVar22 = puVar22 + 1;
                              puVar26 = (undefined1 *)(ulonglong)uVar38;
                            } while ((ulonglong)(longlong)(int)uVar38 < uVar25);
                          }
                          if (bVar29) {
                            if (lVar35 == plVar32[(longlong)local_f0]) {
                              lVar35 = lVar37;
                            }
                            puVar26 = puVar28;
                            if (uVar21 == 0) {
                              puVar26 = &DAT_00000008;
                            }
                            *(longlong *)(puVar26 + (longlong)plVar32) = lVar35;
                            FUN_180411250(plVar32[2]);
                            plVar16 = plVar32;
                            lVar35 = lVar8;
                            puVar26 = local_120;
                          }
                          else {
                            if (puVar43 == (undefined1 *)0x1) {
                              if (bVar10) {
                                lVar35 = *(longlong *)(lVar7 + (longlong)(int)uVar21 * 8);
                              }
                              else {
                                lVar35 = *(longlong *)
                                          (lVar7 + (longlong)(int)(uint)(uVar21 == 0) * 8);
                              }
                            }
                            else {
                              lVar35 = plVar32[1];
                              if (puVar43 == (undefined1 *)0x0) {
                                uVar38 = uVar21;
                                if (!bVar10) {
                                  uVar38 = (uint)(uVar21 == 0);
                                }
                                plVar32 = (longlong *)((longlong)(int)uVar38 * 8 + lVar7);
                              }
                            }
                            lVar37 = *plVar32;
                            plVar16 = (longlong *)navmesh_edge_add_log(param_1);
                            *plVar16 = lVar37;
                            plVar16[1] = lVar35;
                            *(undefined1 *)(plVar16 + 4) = 1;
                            plVar16[2] = (longlong)local_120;
                            *plVar34 = (longlong)plVar16;
                            lVar35 = lVar8;
                            puVar26 = local_120;
                          }
                        }
LAB_180418f05:
                        puVar15 = puVar15 + 1;
                        plVar32 = plVar16;
                        cVar44 = (char)param_5;
                      } while ((longlong)puVar15 < 2);
                      puVar43 = puVar43 + 1;
                      uVar38 = local_124;
                      puVar14 = local_f0;
                    } while ((longlong)puVar43 < 2);
                    goto LAB_180418c23;
                  }
                  plVar16[2] = (longlong)puVar30;
                }
                *(undefined1 *)(plVar16 + 4) = 1;
                plVar16[3] = 0;
                FUN_180410bf0(plVar16);
                *plVar34 = lVar7;
                *(undefined1 *)(lVar7 + 0x20) = 2;
                *(undefined1 **)(lVar7 + 0x18) = puVar26;
              }
LAB_180418c23:
              bVar1 = puVar26[0xa8];
              local_124 = uVar38 + 1;
              puVar15 = (undefined1 *)(ulonglong)local_124;
              plVar34 = plVar34 + 1;
              cVar44 = (char)param_5;
            } while ((int)local_124 < (int)(uint)bVar1);
          }
          bVar2 = 0;
          if (bVar1 != 0) {
            plVar34 = (longlong *)(puVar26 + 0x60);
            puVar15 = puVar28;
            do {
              lVar6 = *plVar34;
              *(undefined1 *)(lVar6 + 0x20) = 0;
              cVar44 = *(longlong *)(lVar6 + 0x10) != 0;
              if ((bool)cVar44) {
                *(undefined1 *)(lVar6 + 0x20) = 1;
              }
              if (*(longlong *)(lVar6 + 0x18) != 0) {
                cVar44 = cVar44 + '\x01';
                *(char *)(lVar6 + 0x20) = cVar44;
              }
              if ((cVar44 == '\x01') && (*(longlong *)(lVar6 + 0x18) != 0)) {
                *(longlong *)(lVar6 + 0x10) = *(longlong *)(lVar6 + 0x18);
                *(undefined8 *)(lVar6 + 0x18) = 0;
              }
              bVar2 = puVar26[0xa8];
              uVar38 = (int)puVar15 + 1;
              puVar15 = (undefined1 *)(ulonglong)uVar38;
              plVar34 = plVar34 + 1;
            } while ((int)uVar38 < (int)(uint)bVar2);
          }
          puVar15 = puVar28;
          puVar20 = puVar28;
          if (bVar2 != 0) {
            do {
              plVar34 = *(longlong **)(puVar26 + (longlong)puVar15 * 8 + 0x60);
              uVar38 = (int)puVar20 + 1;
              puVar20 = puVar28;
              if (uVar38 != bVar2) {
                puVar20 = puVar15 + 1;
              }
              plVar16 = *(longlong **)(puVar26 + (longlong)puVar20 * 8 + 0x60);
              if ((*plVar34 == *plVar16) || (iVar18 = -1, *plVar34 == plVar16[1])) {
                iVar18 = 0;
              }
              if ((plVar34[1] == *plVar16) || (plVar34[1] == plVar16[1])) {
                iVar18 = 1;
              }
              puVar26 = puVar28;
              if (iVar18 == 0) {
                puVar26 = &DAT_00000008;
              }
              *(undefined8 *)(local_120 + (longlong)puVar15 * 8 + 0x80) =
                   *(undefined8 *)(puVar26 + (longlong)plVar34);
              if (iVar18 == -1) {
                *(longlong *)(local_120 + (longlong)puVar15 * 8 + 0x80) = *plVar34;
              }
              bVar2 = local_120[0xa8];
              puVar15 = puVar15 + 1;
              puVar20 = (undefined1 *)(ulonglong)uVar38;
              puVar26 = local_120;
            } while ((int)uVar38 < (int)(uint)bVar2);
          }
          FUN_180411250(puVar41);
          FUN_180410dd0(puVar41);
          uVar38 = uVar27;
          if (*(longlong *)(puVar41 + 0xb0) != 0) {
            uVar38 = *(uint *)(*(longlong *)(puVar41 + 0xb0) + 0x134);
          }
          if (*(longlong *)(puVar41 + 0xb8) != 0) {
            uVar38 = uVar38 | *(uint *)(*(longlong *)(puVar41 + 0xb8) + 0x134);
          }
          if (*(longlong *)(puVar41 + 0xc0) != 0) {
            uVar38 = uVar38 | *(uint *)(*(longlong *)(puVar41 + 0xc0) + 0x134);
          }
          if (*(longlong *)(puVar41 + 200) != 0) {
            uVar38 = uVar38 | *(uint *)(*(longlong *)(puVar41 + 200) + 0x134);
          }
          uVar21 = 0xffffffff;
          if (uVar38 != 0) {
            uVar21 = uVar38;
          }
          *(uint *)(puVar41 + 0x134) = uVar21;
          FUN_180411250(puVar30);
          FUN_180410dd0(puVar30);
          uVar38 = uVar27;
          if (*(longlong *)(puVar30 + 0xb0) != 0) {
            uVar38 = *(uint *)(*(longlong *)(puVar30 + 0xb0) + 0x134);
          }
          if (*(longlong *)(puVar30 + 0xb8) != 0) {
            uVar38 = uVar38 | *(uint *)(*(longlong *)(puVar30 + 0xb8) + 0x134);
          }
          if (*(longlong *)(puVar30 + 0xc0) != 0) {
            uVar38 = uVar38 | *(uint *)(*(longlong *)(puVar30 + 0xc0) + 0x134);
          }
          if (*(longlong *)(puVar30 + 200) != 0) {
            uVar38 = uVar38 | *(uint *)(*(longlong *)(puVar30 + 200) + 0x134);
          }
          uVar21 = 0xffffffff;
          if (uVar38 != 0) {
            uVar21 = uVar38;
          }
          *(uint *)(puVar30 + 0x134) = uVar21;
          FUN_180411250(puVar31);
          FUN_180410dd0(puVar31);
          if (*(longlong *)(puVar31 + 0xb0) != 0) {
            uVar19 = *(uint *)(*(longlong *)(puVar31 + 0xb0) + 0x134);
          }
          if (*(longlong *)(puVar31 + 0xb8) != 0) {
            uVar19 = uVar19 | *(uint *)(*(longlong *)(puVar31 + 0xb8) + 0x134);
          }
          if (*(longlong *)(puVar31 + 0xc0) != 0) {
            uVar19 = uVar19 | *(uint *)(*(longlong *)(puVar31 + 0xc0) + 0x134);
          }
          if (*(longlong *)(puVar31 + 200) != 0) {
            uVar19 = uVar19 | *(uint *)(*(longlong *)(puVar31 + 200) + 0x134);
          }
          uVar38 = 0xffffffff;
          if (uVar19 != 0) {
            uVar38 = uVar19;
          }
          *(uint *)(puVar31 + 0x134) = uVar38;
          FUN_180411250(local_120);
          uVar45 = FUN_180410dd0(local_120);
          if (*(longlong *)(local_120 + 0xb0) != 0) {
            uVar27 = *(uint *)(*(longlong *)(local_120 + 0xb0) + 0x134);
          }
          if (*(longlong *)(local_120 + 0xb8) != 0) {
            uVar27 = uVar27 | *(uint *)(*(longlong *)(local_120 + 0xb8) + 0x134);
          }
          if (*(longlong *)(local_120 + 0xc0) != 0) {
            uVar27 = uVar27 | *(uint *)(*(longlong *)(local_120 + 0xc0) + 0x134);
          }
          if (*(longlong *)(local_120 + 200) != 0) {
            uVar27 = uVar27 | *(uint *)(*(longlong *)(local_120 + 200) + 0x134);
          }
          uVar19 = 0xffffffff;
          if (uVar27 != 0) {
            uVar19 = uVar27;
          }
          *(uint *)(local_120 + 0x134) = uVar19;
          uVar45 = FUN_1804158d0(uVar45,puVar41,0xffffffff);
          uVar45 = FUN_1804158d0(uVar45,puVar30,0xffffffff);
          uVar45 = FUN_1804158d0(uVar45,puVar31,0xffffffff);
          uVar45 = FUN_1804158d0(uVar45,local_120,0xffffffff);
          *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
          uVar45 = FUN_1804158d0(uVar45,puVar41,*(undefined4 *)(param_1 + 0x578));
          *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
          FUN_1804158d0(uVar45,puVar30,*(undefined4 *)(param_1 + 0x578));
          return 1;
        }
      }
    }
  }
  return 0;
}




/* navmesh_face_enable_validate @ 0x180419250 */

ulonglong navmesh_face_enable_validate(longlong param_1,int param_2,byte param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *_Dst;
  undefined4 *puVar4;
  longlong *plVar5;
  longlong *_Dst_00;
  void *pvVar6;
  longlong *plVar7;
  longlong *plVar8;
  byte bVar9;
  undefined4 *puVar10;
  uint uVar11;
  longlong lVar12;
  longlong *plVar13;
  byte bVar14;
  int iVar15;
  ulonglong uVar16;
  undefined4 *_Src;
  ulonglong uVar17;
  int iVar18;
  size_t _Size;
  longlong lVar19;
  longlong lVar20;
  ulonglong uVar21;
  longlong *plVar22;
  bool bVar23;
  undefined4 uVar24;
  byte local_res20;
  int local_b8;
  longlong local_b0;
  longlong local_88;
  longlong local_80;
  longlong *local_78;
  longlong *plStack_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  
  local_58 = 0xfffffffffffffffe;
  if (param_2 == 0) {
    FUN_180722320("Can not enable/disable navigation faces with group id 0");
    uVar16 = 0;
  }
  else {
    local_res20 = 0;
    local_78 = (longlong *)0x0;
    plStack_70 = (longlong *)0x0;
    local_68 = 0;
    local_60 = 3;
    local_b8 = 0;
    lVar19 = *(longlong *)(param_1 + 0x478);
    if (*(longlong *)(param_1 + 0x480) - lVar19 >> 3 != 0) {
      local_b0 = 0;
      do {
        lVar19 = *(longlong *)(local_b0 + lVar19);
        local_88 = lVar19;
        local_80 = lVar19;
        if ((*(int *)(lVar19 + 0x130) == param_2) && ((*(byte *)(lVar19 + 0x139) & 1) != param_3)) {
          vector_push_back(&local_78,&local_88);
          *(byte *)(lVar19 + 0x139) = *(byte *)(lVar19 + 0x139) & 0xfe | param_3;
          local_res20 = param_3 ^ 1;
          *(undefined4 *)(lVar19 + 0x128) = 0xffffffff;
          iVar18 = 0;
          if (*(char *)(lVar19 + 0xa8) != '\0') {
            plVar13 = (longlong *)(lVar19 + 0x60);
            do {
              plVar7 = (longlong *)*plVar13;
              if (((*(byte *)(plVar7 + 4) < 2) || ((*(byte *)(plVar7[2] + 0x139) & 1) == 0)) ||
                 ((*(byte *)(plVar7[3] + 0x139) & 1) == 0)) {
                bVar9 = 1;
              }
              else {
                bVar9 = 0;
              }
              lVar20 = *plVar7;
              pbVar1 = (byte *)(lVar20 + 0x10);
              *pbVar1 = *pbVar1 & 0xfe;
              pbVar1 = (byte *)(lVar20 + 0x10);
              *pbVar1 = *pbVar1 | bVar9;
              lVar20 = plVar7[1];
              pbVar1 = (byte *)(lVar20 + 0x10);
              *pbVar1 = *pbVar1 & 0xfe;
              pbVar1 = (byte *)(lVar20 + 0x10);
              *pbVar1 = *pbVar1 | bVar9;
              uVar11 = 1;
              lVar20 = *(longlong *)(param_1 + 0x588);
              if (1 < (ulonglong)(*(longlong *)(param_1 + 0x590) - lVar20 >> 5)) {
                lVar12 = 0x20;
                do {
                  bVar14 = bVar9;
                  if (bVar9 == 0) {
                    iVar15 = 0;
                    piVar3 = *(int **)(lVar12 + lVar20);
                    uVar16 = *(longlong *)(lVar12 + 8 + lVar20) - (longlong)piVar3 >> 2;
                    if (uVar16 != 0) {
                      do {
                        if ((*(int *)(plVar7[2] + 0x130) == *piVar3) ||
                           (*(int *)(plVar7[3] + 0x130) == *piVar3)) {
                          bVar14 = 1;
                          break;
                        }
                        iVar15 = iVar15 + 1;
                        piVar3 = piVar3 + 1;
                      } while ((ulonglong)(longlong)iVar15 < uVar16);
                    }
                  }
                  bVar14 = (bVar14 != 0) << ((byte)uVar11 & 0x1f);
                  *(byte *)(*plVar7 + 0x10) =
                       *(byte *)(*plVar7 + 0x10) & ~(byte)(1 << (uVar11 & 0x1f)) | bVar14;
                  *(byte *)(plVar7[1] + 0x10) =
                       *(byte *)(plVar7[1] + 0x10) & ~(byte)(1 << (uVar11 & 0x1f)) | bVar14;
                  uVar11 = uVar11 + 1;
                  lVar12 = lVar12 + 0x20;
                  lVar20 = *(longlong *)(param_1 + 0x588);
                  lVar19 = local_80;
                } while ((ulonglong)(longlong)(int)uVar11 <
                         (ulonglong)(*(longlong *)(param_1 + 0x590) - lVar20 >> 5));
              }
              iVar18 = iVar18 + 1;
              plVar13 = plVar13 + 1;
            } while (iVar18 < (int)(uint)*(byte *)(lVar19 + 0xa8));
          }
          uVar16 = 0;
          if ((*(byte *)(lVar19 + 0x139) & 2) != 0) {
            if (param_3 == 0) {
              plVar13 = *(longlong **)(param_1 + 0x520);
              plVar7 = *(longlong **)(param_1 + 0x518);
              lVar20 = (longlong)plVar13 - (longlong)plVar7 >> 0x3f;
              lVar12 = ((longlong)plVar13 - (longlong)plVar7) / 0x18 + lVar20;
              plVar8 = plVar7;
              iVar18 = -1;
              if (lVar12 != lVar20) {
                do {
                  iVar18 = (int)uVar16;
                  if (*plVar8 == lVar19) break;
                  uVar11 = (int)uVar16 + 1;
                  uVar16 = (ulonglong)uVar11;
                  plVar8 = plVar8 + 3;
                  iVar18 = -1;
                } while ((ulonglong)(longlong)(int)uVar11 < (ulonglong)(lVar12 - lVar20));
              }
              plVar8 = plVar7 + (longlong)iVar18 * 3 + 3;
              if (plVar8 < plVar13) {
                memmove(plVar7 + (longlong)iVar18 * 3,plVar8,(longlong)plVar13 - (longlong)plVar8);
                plVar13 = *(longlong **)(param_1 + 0x520);
              }
              *(longlong **)(param_1 + 0x520) = plVar13 + -3;
            }
            else {
              plVar13 = *(longlong **)(param_1 + 0x4f8);
              lVar12 = *(longlong *)(param_1 + 0x500) - (longlong)plVar13;
              lVar20 = lVar12 >> 0x3f;
              lVar12 = lVar12 / 0x18 + lVar20;
              plVar7 = plVar13;
              uVar21 = uVar16;
              uVar17 = 0xffffffffffffffff;
              if (lVar12 != lVar20) {
                do {
                  uVar17 = uVar21;
                  if (*plVar7 == lVar19) break;
                  uVar11 = (int)uVar16 + 1;
                  uVar16 = (ulonglong)uVar11;
                  plVar7 = plVar7 + 3;
                  uVar21 = uVar21 + 1;
                  uVar17 = 0xffffffffffffffff;
                } while ((ulonglong)(longlong)(int)uVar11 < (ulonglong)(lVar12 - lVar20));
              }
              plVar13 = plVar13 + uVar17 * 3;
              puVar10 = *(undefined4 **)(param_1 + 0x520);
              if (puVar10 < *(undefined4 **)(param_1 + 0x528)) {
                *(undefined4 **)(param_1 + 0x520) = puVar10 + 6;
                uVar24 = *(undefined4 *)((longlong)plVar13 + 4);
                lVar19 = plVar13[1];
                uVar2 = *(undefined4 *)((longlong)plVar13 + 0xc);
                *puVar10 = (int)*plVar13;
                puVar10[1] = uVar24;
                puVar10[2] = (int)lVar19;
                puVar10[3] = uVar2;
                *(longlong *)(puVar10 + 4) = plVar13[2];
              }
              else {
                _Src = *(undefined4 **)(param_1 + 0x518);
                lVar19 = ((longlong)puVar10 - (longlong)_Src) / 0x18;
                if (lVar19 == 0) {
                  lVar19 = 1;
LAB_1804195a3:
                  _Dst = (undefined4 *)
                         crash_write_memory_dump_core(DAT_180d9d9a8,lVar19 * 0x18,*(undefined1 *)(param_1 + 0x530))
                  ;
                  puVar10 = *(undefined4 **)(param_1 + 0x520);
                  _Src = *(undefined4 **)(param_1 + 0x518);
                }
                else {
                  lVar19 = lVar19 * 2;
                  if (lVar19 != 0) goto LAB_1804195a3;
                  _Dst = (undefined4 *)0x0;
                }
                puVar4 = _Dst;
                if (_Src != puVar10) {
                  pvVar6 = memmove(_Dst,_Src,(longlong)puVar10 - (longlong)_Src);
                  puVar4 = (undefined4 *)
                           ((longlong)pvVar6 + (((longlong)puVar10 - (longlong)_Src) / 0x18) * 0x18)
                  ;
                }
                uVar24 = *(undefined4 *)((longlong)plVar13 + 4);
                lVar20 = plVar13[1];
                uVar2 = *(undefined4 *)((longlong)plVar13 + 0xc);
                *puVar4 = (int)*plVar13;
                puVar4[1] = uVar24;
                puVar4[2] = (int)lVar20;
                puVar4[3] = uVar2;
                *(longlong *)(puVar4 + 4) = plVar13[2];
                if (*(longlong *)(param_1 + 0x518) != 0) {
                  FUN_18074b280();
                }
                *(undefined4 **)(param_1 + 0x518) = _Dst;
                *(undefined4 **)(param_1 + 0x520) = puVar4 + 6;
                *(undefined4 **)(param_1 + 0x528) = _Dst + lVar19 * 6;
              }
            }
          }
        }
        local_b8 = local_b8 + 1;
        local_b0 = local_b0 + 8;
        lVar19 = *(longlong *)(param_1 + 0x478);
      } while ((ulonglong)(longlong)local_b8 <
               (ulonglong)(*(longlong *)(param_1 + 0x480) - lVar19 >> 3));
    }
    plVar13 = (longlong *)0x0;
    uVar24 = 0;
    plVar7 = (longlong *)0x0;
    plVar8 = (longlong *)0x0;
    plVar5 = local_78;
    if (local_78 != plStack_70) {
      do {
        plVar22 = (longlong *)(*plVar5 + 0xb0);
        lVar19 = 4;
        do {
          _Dst_00 = (longlong *)0x0;
          lVar20 = *plVar22;
          if ((lVar20 != 0) && (*(int *)(lVar20 + 0x128) != -1)) {
            if (plVar7 < plVar13) {
              *plVar7 = lVar20;
              _Dst_00 = plVar8;
            }
            else {
              _Size = (longlong)plVar7 - (longlong)plVar8;
              lVar20 = (longlong)_Size >> 3;
              if (lVar20 == 0) {
                lVar12 = 1;
LAB_1804197d7:
                _Dst_00 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 8,3);
              }
              else {
                lVar12 = lVar20 * 2;
                if (lVar12 != 0) goto LAB_1804197d7;
              }
              bVar23 = plVar8 != plVar7;
              plVar7 = _Dst_00;
              if (bVar23) {
                pvVar6 = memmove(_Dst_00,plVar8,_Size);
                plVar7 = (longlong *)((longlong)pvVar6 + lVar20 * 8);
              }
              *plVar7 = *plVar22;
              if (plVar8 != (longlong *)0x0) {
                FUN_18074b280(plVar8);
              }
              plVar13 = _Dst_00 + lVar12;
            }
            plVar7 = plVar7 + 1;
            uVar24 = FUN_1804158d0();
            plVar8 = _Dst_00;
          }
          plVar22 = plVar22 + 1;
          lVar19 = lVar19 + -1;
        } while (lVar19 != 0);
        plVar5 = plVar5 + 1;
      } while (plVar5 != plStack_70);
    }
    plVar5 = plStack_70;
    plVar13 = local_78;
    uVar16 = 0;
    if (param_3 != 0) {
      uVar21 = (ulonglong)((longlong)plStack_70 + (7 - (longlong)local_78)) >> 3;
      if (plStack_70 < local_78) {
        uVar21 = uVar16;
      }
      plVar22 = local_78;
      if (uVar21 != 0) {
        do {
          lVar19 = *plVar22;
          if (*(int *)(lVar19 + 0x128) == -1) {
            *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
            uVar24 = FUN_1804158d0(uVar24,lVar19,*(undefined4 *)(param_1 + 0x578));
          }
          plVar22 = plVar22 + 1;
          uVar16 = uVar16 + 1;
        } while (uVar16 != uVar21);
      }
    }
    uVar16 = (ulonglong)((longlong)plVar7 + (7 - (longlong)plVar8)) >> 3;
    uVar21 = 0;
    if (plVar7 < plVar8) {
      uVar16 = 0;
    }
    plVar7 = plVar8;
    if (uVar16 != 0) {
      do {
        lVar19 = *plVar7;
        if (*(int *)(lVar19 + 0x128) == -1) {
          *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
          uVar24 = FUN_1804158d0(uVar24,lVar19,*(undefined4 *)(param_1 + 0x578));
        }
        plVar7 = plVar7 + 1;
        uVar21 = uVar21 + 1;
      } while (uVar21 != uVar16);
    }
    if ((local_res20 != 0) &&
       ((*(longlong *)(param_1 + 0x5e8) != 0 || (*(longlong *)(param_1 + 0x5f0) != 0)))) {
      (**(code **)(param_1 + 0x5f0))();
    }
    if (plVar8 != (longlong *)0x0) {
      FUN_18074b280(plVar8);
    }
    if (plVar13 != (longlong *)0x0) {
      FUN_18074b280(plVar13);
    }
    uVar16 = (longlong)plVar5 - (longlong)plVar13 >> 3 & 0xffffffff;
  }
  return uVar16;
}




/* FUN_180419990 @ 0x180419990 */

undefined8 FUN_180419990(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  longlong *plVar8;
  float fVar9;
  float fVar10;
  
  plVar8 = *(longlong **)(param_1 + 0x518);
  if (plVar8 == *(longlong **)(param_1 + 0x520)) {
    return 0;
  }
  do {
    lVar7 = *plVar8;
    if ((*(byte *)(lVar7 + 0x139) & 4) == 0) {
      fVar10 = param_2[1] - *(float *)(lVar7 + 0xec);
      fVar9 = *param_2 - *(float *)(lVar7 + 0xe8);
      fVar9 = fVar10 * fVar10 + fVar9 * fVar9;
      if (fVar9 < *(float *)(lVar7 + 0xa4) || fVar9 == *(float *)(lVar7 + 0xa4)) {
        return 1;
      }
      if (fVar9 < *(float *)(lVar7 + 0xa0) || fVar9 == *(float *)(lVar7 + 0xa0)) goto LAB_180419a2d;
    }
    else {
LAB_180419a2d:
      fVar9 = param_2[1];
      fVar10 = *param_2;
      fVar1 = **(float **)(lVar7 + 0x88);
      fVar2 = **(float **)(lVar7 + 0x80);
      fVar3 = (*(float **)(lVar7 + 0x80))[1];
      fVar4 = (*(float **)(lVar7 + 0x88))[1];
      if (DAT_180b275d0 <= (fVar9 - fVar3) * (fVar1 - fVar2) - (fVar10 - fVar2) * (fVar4 - fVar3)) {
        fVar5 = **(float **)(lVar7 + 0x90);
        fVar6 = (*(float **)(lVar7 + 0x90))[1];
        if (DAT_180b275d0 <= (fVar9 - fVar4) * (fVar5 - fVar1) - (fVar10 - fVar1) * (fVar6 - fVar4))
        {
          if (*(char *)(lVar7 + 0xa8) == '\x03') {
            fVar9 = (fVar2 - fVar5) * (fVar9 - fVar6) - (fVar3 - fVar6) * (fVar10 - fVar5);
          }
          else {
            fVar1 = **(float **)(lVar7 + 0x98);
            fVar4 = (*(float **)(lVar7 + 0x98))[1];
            if ((fVar1 - fVar5) * (fVar9 - fVar6) - (fVar4 - fVar6) * (fVar10 - fVar5) <
                DAT_180b275d0) goto LAB_180419b99;
            fVar9 = (fVar9 - fVar4) * (fVar2 - fVar1) - (fVar10 - fVar1) * (fVar3 - fVar4);
          }
          if (DAT_180b275d0 <= fVar9) {
            return 1;
          }
        }
      }
    }
LAB_180419b99:
    plVar8 = plVar8 + 3;
    if (plVar8 == *(longlong **)(param_1 + 0x520)) {
      return 0;
    }
  } while( true );
}




/* FUN_180419bc0 @ 0x180419bc0 */

undefined8 FUN_180419bc0(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  longlong *plVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  plVar8 = *(longlong **)(param_1 + 0x518);
  if (plVar8 == *(longlong **)(param_1 + 0x520)) {
    return 0;
  }
  do {
    lVar7 = *plVar8;
    fVar11 = param_2[2] - *(float *)(lVar7 + 0xf0);
    if ((*(byte *)(lVar7 + 0x139) & 4) == 0) {
      fVar10 = param_2[1] - *(float *)(lVar7 + 0xec);
      fVar9 = *param_2 - *(float *)(lVar7 + 0xe8);
      fVar9 = fVar10 * fVar10 + fVar9 * fVar9;
      if (fVar9 < *(float *)(lVar7 + 0xa4) || fVar9 == *(float *)(lVar7 + 0xa4)) {
LAB_180419ddc:
        if ((DAT_180b276d0 <= fVar11) && (fVar11 <= DAT_180b26fd8)) {
          return 1;
        }
      }
      else if (fVar9 < *(float *)(lVar7 + 0xa0) || fVar9 == *(float *)(lVar7 + 0xa0))
      goto LAB_180419c99;
    }
    else {
LAB_180419c99:
      fVar9 = param_2[1];
      fVar10 = *param_2;
      fVar1 = **(float **)(lVar7 + 0x88);
      fVar2 = **(float **)(lVar7 + 0x80);
      fVar3 = (*(float **)(lVar7 + 0x80))[1];
      fVar4 = (*(float **)(lVar7 + 0x88))[1];
      if (DAT_180b275d0 <= (fVar9 - fVar3) * (fVar1 - fVar2) - (fVar10 - fVar2) * (fVar4 - fVar3)) {
        fVar5 = **(float **)(lVar7 + 0x90);
        fVar6 = (*(float **)(lVar7 + 0x90))[1];
        if (DAT_180b275d0 <= (fVar9 - fVar4) * (fVar5 - fVar1) - (fVar10 - fVar1) * (fVar6 - fVar4))
        {
          if (*(char *)(lVar7 + 0xa8) == '\x03') {
            fVar9 = (fVar2 - fVar5) * (fVar9 - fVar6) - (fVar3 - fVar6) * (fVar10 - fVar5);
          }
          else {
            fVar1 = **(float **)(lVar7 + 0x98);
            fVar4 = (*(float **)(lVar7 + 0x98))[1];
            if ((fVar1 - fVar5) * (fVar9 - fVar6) - (fVar4 - fVar6) * (fVar10 - fVar5) <
                DAT_180b275d0) goto LAB_180419de8;
            fVar9 = (fVar9 - fVar4) * (fVar2 - fVar1) - (fVar10 - fVar1) * (fVar3 - fVar4);
          }
          if (DAT_180b275d0 <= fVar9) goto LAB_180419ddc;
        }
      }
    }
LAB_180419de8:
    plVar8 = plVar8 + 3;
    if (plVar8 == *(longlong **)(param_1 + 0x520)) {
      return 0;
    }
  } while( true );
}




/* FUN_180419e50 @ 0x180419e50 */

void FUN_180419e50(longlong param_1,int param_2,float *param_3,undefined4 param_4,longlong *param_5)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  longlong *plVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong local_38;
  int iStack_2c;
  
  if (*(longlong *)(param_1 + 0x480) - *(longlong *)(param_1 + 0x478) >> 3 != 0) {
    iVar6 = 0;
    iVar3 = (int)(((*param_3 - *(float *)(param_5 + 1)) - DAT_180b267e8) / *(float *)(param_5 + 3));
    iVar4 = iVar6;
    if ((-1 < iVar3) && (iVar4 = iVar3, (int)param_5[4] <= iVar3)) {
      iVar4 = (int)param_5[4] + -1;
    }
    iVar3 = (int)(((param_3[1] - *(float *)((longlong)param_5 + 0xc)) - DAT_180b267e8) /
                 *(float *)((longlong)param_5 + 0x1c));
    if ((-1 < iVar3) && (iVar6 = iVar3, *(int *)((longlong)param_5 + 0x24) <= iVar3)) {
      iVar6 = *(int *)((longlong)param_5 + 0x24) + -1;
    }
    lVar1 = param_5[4];
    iStack_2c = (int)((ulonglong)lVar1 >> 0x20);
    local_38 = 5;
    do {
      lVar12 = 5;
      iVar3 = iVar4 + -2;
      do {
        if ((((-1 < iVar3) && (iVar3 < (int)lVar1)) && (-1 < iVar6 + -2)) &&
           (iVar6 + -2 < iStack_2c)) {
          lVar5 = (longlong)(*(int *)((longlong)param_5 + 0x24) * iVar3 + iVar6);
          plVar7 = *(longlong **)(*param_5 + -0x40 + lVar5 * 0x28);
          plVar11 = *(longlong **)(*param_5 + -0x48 + lVar5 * 0x28);
          uVar8 = 0;
          uVar9 = (ulonglong)((longlong)plVar7 + (7 - (longlong)plVar11)) >> 3;
          if (plVar7 < plVar11) {
            uVar9 = uVar8;
          }
          if (uVar9 != 0) {
            do {
              iVar10 = 0;
              lVar5 = *plVar11;
              if ((*(int *)(lVar5 + 0x130) == param_2) &&
                 (*(undefined4 *)(lVar5 + 0x120) = param_4, *(char *)(lVar5 + 0xa8) != '\0')) {
                plVar7 = (longlong *)(lVar5 + 0xb0);
                do {
                  lVar2 = *plVar7;
                  if ((lVar2 != 0) && (*(int *)(lVar2 + 0x130) == param_2)) {
                    *(undefined4 *)(lVar2 + 0x120) = param_4;
                  }
                  iVar10 = iVar10 + 1;
                  plVar7 = plVar7 + 1;
                } while (iVar10 < (int)(uint)*(byte *)(lVar5 + 0xa8));
              }
              plVar11 = plVar11 + 1;
              uVar8 = uVar8 + 1;
            } while (uVar8 != uVar9);
          }
        }
        iVar3 = iVar3 + 1;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
      iVar6 = iVar6 + 1;
      local_38 = local_38 + -1;
    } while (local_38 != 0);
  }
  return;
}




/* FUN_18041a050 @ 0x18041a050 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float FUN_18041a050(undefined8 param_1,float *param_2,longlong *param_3,int *param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_a8;
  float fStack_a4;
  undefined8 local_a0;
  float local_98 [2];
  undefined8 local_90;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  ulonglong local_78;
  
  local_78 = DAT_180cfa388 ^ (ulonglong)&local_a8;
  local_a0._0_4_ = (float)param_3[3];
  local_98[0] = (float)*param_4 * (float)local_a0;
  local_a0._4_4_ = (float)((ulonglong)param_3[3] >> 0x20);
  local_98[1] = (float)param_4[1] * local_a0._4_4_;
  local_90._4_4_ = local_98[1] + local_a0._4_4_;
  iVar8 = (int)((((local_98[0] + local_98[0] + (float)local_a0) * DAT_180b26c6c -
                 *(float *)(param_3 + 1)) - DAT_180b267e8) / *(float *)(param_3 + 3));
  if (iVar8 < 0) {
    iVar8 = 0;
  }
  else if ((int)param_3[4] <= iVar8) {
    iVar8 = (int)param_3[4] + -1;
  }
  iVar2 = *(int *)((longlong)param_3 + 0x24);
  iVar6 = (int)((((local_98[1] + local_90._4_4_) * DAT_180b26c6c -
                 *(float *)((longlong)param_3 + 0xc)) - DAT_180b267e8) /
               *(float *)((longlong)param_3 + 0x1c));
  iVar10 = 0;
  if ((-1 < iVar6) && (iVar10 = iVar2 + -1, iVar6 < iVar2)) {
    iVar10 = iVar6;
  }
  lVar4 = (longlong)(iVar2 * iVar8 + iVar10);
  fVar11 = DAT_180b27598;
  if (*(longlong *)(*param_3 + 0x10 + lVar4 * 0x28) - *(longlong *)(*param_3 + 8 + lVar4 * 0x28) >>
      3 != 0) {
    pfVar7 = (float *)&local_90;
    uVar9 = 2;
    local_a8 = (float)param_3[1];
    fVar16 = *param_2 - local_a8;
    lVar4 = 2;
    fStack_a4 = (float)((ulonglong)param_3[1] >> 0x20);
    fVar17 = param_2[1] - fStack_a4;
    local_90._0_4_ = local_98[0];
    local_88 = local_98[0] + (float)local_a0;
    fStack_84 = local_90._4_4_;
    local_80 = local_98[0];
    fStack_7c = local_90._4_4_;
    do {
      uVar3 = uVar9 - 1 & 0x80000003;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
      }
      fVar13 = pfVar7[-1];
      fVar1 = pfVar7[-2];
      lVar5 = (longlong)(int)uVar3;
      fVar14 = local_98[lVar5 * 2 + 1] - fVar13;
      fVar12 = local_98[lVar5 * 2] - fVar1;
      fVar15 = fVar12 * fVar12 + fVar14 * fVar14;
      if (fVar15 == 0.0) {
        local_a0 = *(undefined8 *)(pfVar7 + -2);
      }
      else {
        fVar15 = ((fVar16 - fVar1) * fVar12 + (fVar17 - fVar13) * fVar14) / fVar15;
        if (0.0 <= fVar15) {
          if (fVar15 <= DAT_180b26e1c) {
            local_a0 = CONCAT44(fVar14 * fVar15 + fVar13,fVar12 * fVar15 + fVar1);
          }
          else {
            local_a0 = *(undefined8 *)(local_98 + lVar5 * 2);
          }
        }
        else {
          local_a0 = *(undefined8 *)(pfVar7 + -2);
        }
      }
      fStack_a4 = (float)((ulonglong)local_a0 >> 0x20);
      local_a8 = (float)local_a0;
      fVar13 = (local_a8 - fVar16) * (local_a8 - fVar16) +
               (fStack_a4 - fVar17) * (fStack_a4 - fVar17);
      if (fVar11 <= fVar13) {
        fVar13 = fVar11;
      }
      uVar3 = uVar9 & 0x80000003;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
      }
      fVar11 = pfVar7[1];
      fVar1 = *pfVar7;
      lVar5 = (longlong)(int)uVar3;
      fVar14 = local_98[lVar5 * 2 + 1] - fVar11;
      fVar12 = local_98[lVar5 * 2] - fVar1;
      fVar15 = fVar14 * fVar14 + fVar12 * fVar12;
      if (fVar15 == 0.0) {
        local_a0 = *(undefined8 *)pfVar7;
      }
      else {
        fVar15 = ((fVar17 - fVar11) * fVar14 + (fVar16 - fVar1) * fVar12) / fVar15;
        if (0.0 <= fVar15) {
          if (fVar15 <= DAT_180b26e1c) {
            local_a0 = CONCAT44(fVar14 * fVar15 + fVar11,fVar12 * fVar15 + fVar1);
          }
          else {
            local_a0 = *(undefined8 *)(local_98 + lVar5 * 2);
          }
        }
        else {
          local_a0 = *(undefined8 *)pfVar7;
        }
      }
      uVar9 = uVar9 + 2;
      fStack_a4 = (float)((ulonglong)local_a0 >> 0x20);
      pfVar7 = pfVar7 + 4;
      local_a8 = (float)local_a0;
      fVar11 = (local_a8 - fVar16) * (local_a8 - fVar16) +
               (fStack_a4 - fVar17) * (fStack_a4 - fVar17);
      if (fVar13 <= fVar11) {
        fVar11 = fVar13;
      }
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  return fVar11;
}




/* FUN_18041a3c0 @ 0x18041a3c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_18041a3c0(longlong param_1,undefined8 *param_2,longlong *param_3,longlong param_4,
                       int param_5,float param_6,char param_7)

{
  float fVar1;
  float fVar2;
  ulonglong uVar3;
  longlong lVar4;
  bool bVar5;
  uint uVar6;
  float fVar7;
  int *piVar8;
  char cVar9;
  int iVar10;
  ulonglong *puVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  int iVar17;
  ulonglong *puVar18;
  longlong lVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  byte bVar24;
  int iVar25;
  undefined8 *puVar26;
  longlong lVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auStack_168 [32];
  int local_148;
  undefined8 *local_140;
  int local_138;
  undefined8 local_130;
  int local_128;
  int local_124;
  ulonglong local_120;
  int local_118;
  int local_114;
  int iStack_110;
  longlong *local_108;
  undefined8 local_100;
  longlong local_f8;
  int *local_f0;
  int *piStack_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  int local_c0;
  int local_bc;
  undefined8 local_b8 [4];
  ulonglong local_98;
  
  local_d0 = 0xfffffffffffffffe;
  local_98 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  uVar16 = 0;
  local_120 = 0;
  if (*(longlong *)(param_1 + 0x480) - *(longlong *)(param_1 + 0x478) >> 3 == 0) {
    return 0;
  }
  local_f0 = (int *)0x0;
  piStack_e8 = (int *)0x0;
  local_e0 = 0;
  local_d8 = 3;
  local_140 = param_2;
  local_108 = param_3;
  if ((param_4 != 0) && (0 < param_5)) {
    FUN_18041c640(&local_f0,param_4,param_4 + (longlong)param_5 * 4);
  }
  puVar26 = local_140;
  puVar11 = (ulonglong *)FUN_18040eab0(param_3,local_140);
  piVar8 = piStack_e8;
  uVar6 = DAT_180b28950;
  fVar32 = DAT_180b27598;
  puVar18 = (ulonglong *)*puVar11;
  uVar28 = (puVar11[1] - (longlong)puVar18) + 7 >> 3;
  if ((ulonglong *)puVar11[1] < puVar18) {
    uVar28 = uVar16;
  }
  uVar29 = uVar16;
  uVar30 = uVar16;
  fVar33 = DAT_180b27598;
  fVar34 = DAT_180b27598;
  if (uVar28 != 0) {
    do {
      uVar3 = *puVar18;
      if (*(int *)(uVar3 + 0x134) != 0) {
        piVar14 = local_f0;
        if (0 < *(int *)(uVar3 + 0x130)) {
          for (; piVar14 != piVar8; piVar14 = piVar14 + 1) {
            if (*piVar14 == *(int *)(uVar3 + 0x130)) goto LAB_18041a53d;
          }
        }
        bVar24 = *(byte *)(uVar3 + 0x139);
        puVar26 = local_140;
        if ((((bVar24 & 1) != 0) && ((bVar24 & 2) == 0)) &&
           ((param_7 == '\0' || ((bVar24 & 4) == 0)))) {
          bVar24 = bVar24 & 4;
          cVar9 = FUN_180413700(uVar3,local_140);
          puVar26 = local_140;
          if ((cVar9 != '\0') && ((uVar29 == 0 || (bVar24 != 0)))) {
            fVar31 = (float)FUN_180413960(uVar3,local_140);
            fVar31 = (float)((uint)(*(float *)(puVar26 + 1) - fVar31) & uVar6);
            if ((fVar31 < param_6) && (fVar31 < fVar33)) {
              uVar29 = uVar3;
              fVar33 = fVar31;
            }
          }
          if ((uVar29 == 0) &&
             (fVar31 = (float)FUN_180414860(uVar3,puVar26), puVar26 = local_140, fVar31 < fVar34)) {
            uVar30 = uVar3;
            fVar34 = fVar31;
          }
        }
      }
LAB_18041a53d:
      puVar18 = puVar18 + 1;
      uVar16 = uVar16 + 1;
    } while (uVar16 != uVar28);
    param_3 = local_108;
    local_120 = uVar29;
    if (uVar29 != 0) goto LAB_18041a9db;
  }
  lVar19 = param_3[4];
  fVar33 = *(float *)(param_3 + 1);
  fVar34 = *(float *)(param_3 + 3);
  local_130._0_4_ = (float)*puVar26;
  fVar31 = (float)local_130;
  iVar22 = (int)((((float)local_130 - fVar33) - DAT_180b267e8) / fVar34);
  iVar17 = (int)lVar19;
  if (iVar22 < 0) {
    iVar22 = 0;
  }
  else if (iVar17 <= iVar22) {
    iVar22 = iVar17 + -1;
  }
  fVar1 = *(float *)((longlong)param_3 + 0xc);
  fVar2 = *(float *)((longlong)param_3 + 0x1c);
  local_130._4_4_ = (float)((ulonglong)*puVar26 >> 0x20);
  fVar7 = local_130._4_4_;
  iVar20 = (int)(((local_130._4_4_ - fVar1) - DAT_180b267e8) / fVar2);
  iVar12 = (int)((ulonglong)lVar19 >> 0x20);
  if (iVar20 < 0) {
    iVar20 = 0;
  }
  else if (iVar12 <= iVar20) {
    iVar20 = iVar12 + -1;
  }
  local_130 = CONCAT44(iVar20,iVar22);
  uVar15 = local_130;
  iVar25 = (int)((((fVar7 + DAT_180b272bc) - fVar1) - DAT_180b267e8) / fVar2);
  if (iVar25 < 0) {
    iVar25 = 0;
  }
  else if (iVar12 <= iVar25) {
    iVar25 = iVar12 + -1;
  }
  iVar23 = (int)((((fVar7 - DAT_180b272bc) - fVar1) - DAT_180b267e8) / fVar2);
  if (iVar23 < 0) {
    iVar23 = 0;
  }
  else if (iVar12 <= iVar23) {
    iVar23 = iVar12 + -1;
  }
  iVar12 = (int)((((fVar31 - DAT_180b272bc) - fVar33) - DAT_180b267e8) / fVar34);
  if (iVar12 < 0) {
    iVar12 = 0;
  }
  else if (iVar17 <= iVar12) {
    iVar12 = iVar17 + -1;
  }
  iVar10 = (int)((((fVar31 + DAT_180b272bc) - fVar33) - DAT_180b267e8) / fVar34);
  if (iVar10 < 0) {
    iVar10 = 0;
  }
  else if (iVar17 <= iVar10) {
    iVar10 = iVar17 + -1;
  }
  local_c8 = CONCAT44(iVar20 - iVar23,iVar25 - iVar20);
  local_c0 = iVar12 - iVar22;
  local_bc = iVar22 - iVar10;
  piVar14 = (int *)((longlong)&local_c8 + 4);
  piVar21 = (int *)&local_c8;
  do {
    piVar13 = piVar14;
    if (*piVar14 <= *piVar21) {
      piVar13 = piVar21;
    }
    piVar14 = piVar14 + 1;
    piVar21 = piVar13;
  } while (piVar14 != (int *)local_b8);
  iVar17 = *piVar13;
  local_b8[0] = _DAT_180b27910;
  local_b8[1] = _UNK_180b27918;
  local_b8[2] = _DAT_180b28b90;
  local_b8[3] = _UNK_180b28b98;
  iVar22 = 0x7fffffff;
  local_148 = 0x7fffffff;
  local_100 = lVar19;
  local_f8 = lVar19;
  if (uVar30 != 0) {
    fVar32 = (float)FUN_180414190(uVar30,local_140);
    iVar22 = 0;
    local_148 = 0;
    uVar29 = uVar30;
    local_120 = uVar30;
  }
  local_138 = 1;
  local_118 = iVar17 + 1;
  if (1 < local_118) {
    local_124 = 8;
    do {
      uVar29 = local_120;
      if (local_138 - iVar22 == 2) break;
      local_128 = 0;
      iVar17 = local_138;
      iVar12 = local_124;
      if (0 < local_124) {
        do {
          uVar16 = (longlong)local_128 / (longlong)iVar12 & 0xffffffff;
          iVar22 = (int)((longlong)local_128 / (longlong)iVar12);
          if (iVar22 == 0) {
            uVar16 = 0;
            if (local_128 != 0) {
              uVar16 = 2;
            }
          }
          else if (iVar22 != 1) {
            if (iVar22 == 2) {
              uVar16 = 3;
            }
            else {
              uVar16 = 0;
              if (iVar22 == 3) {
                uVar16 = 0;
              }
            }
          }
          iStack_110 = (int)((ulonglong)local_b8[uVar16] >> 0x20) + (int)local_130._4_4_;
          local_114 = (int)local_b8[uVar16] + (int)uVar15;
          uVar15 = CONCAT44(iStack_110,local_114);
          local_c8 = uVar15;
          local_130 = uVar15;
          if ((((-1 < local_114) && (local_114 < (int)lVar19)) && (-1 < iStack_110)) &&
             (iStack_110 < local_100._4_4_)) {
            lVar27 = (longlong)(iStack_110 + local_114 * *(int *)((longlong)local_108 + 0x24)) * 5;
            lVar4 = *local_108;
            fVar33 = (float)FUN_18041a050(local_108,local_140,local_108);
            puVar26 = local_140;
            uVar16 = 0;
            iVar17 = local_138;
            if (fVar33 <= fVar32) {
              puVar18 = *(ulonglong **)(lVar4 + 8 + lVar27 * 8);
              puVar11 = *(ulonglong **)(lVar4 + 0x10 + lVar27 * 8);
              uVar28 = (ulonglong)((longlong)puVar11 + (7 - (longlong)puVar18)) >> 3;
              if (puVar11 < puVar18) {
                uVar28 = uVar16;
              }
              iVar12 = local_124;
              if (uVar28 != 0) {
                bVar5 = false;
                do {
                  uVar29 = *puVar18;
                  if (*(int *)(uVar29 + 0x134) != 0) {
                    piVar14 = local_f0;
                    if (0 < *(int *)(uVar29 + 0x130)) {
                      for (; piVar14 != piVar8; piVar14 = piVar14 + 1) {
                        if (*piVar14 == *(int *)(uVar29 + 0x130)) goto LAB_18041a966;
                      }
                    }
                    bVar24 = *(byte *)(uVar29 + 0x139);
                    if (((((bVar24 & 1) != 0) && ((bVar24 & 2) == 0)) &&
                        ((param_7 == '\0' || ((bVar24 & 4) == 0)))) &&
                       (fVar33 = (float)FUN_180414860(uVar29,puVar26), fVar33 < fVar32)) {
                      bVar5 = true;
                      fVar32 = fVar33;
                      local_120 = uVar29;
                    }
                  }
LAB_18041a966:
                  puVar18 = puVar18 + 1;
                  uVar16 = uVar16 + 1;
                } while (uVar16 != uVar28);
                uVar15 = local_c8;
                lVar19 = local_f8;
                iVar17 = local_138;
                iVar12 = local_124;
                if (bVar5) {
                  local_148 = local_138;
                }
              }
            }
          }
          local_128 = local_128 + 1;
          iVar22 = local_148;
        } while (local_128 < iVar12);
      }
      local_138 = iVar17 + 1;
      local_124 = iVar12 + 8;
      uVar29 = local_120;
    } while (local_138 < local_118);
  }
LAB_18041a9db:
  if (local_f0 != (int *)0x0) {
    FUN_18074b280(local_f0);
  }
  return uVar29;
}




/* FUN_18041aa30 @ 0x18041aa30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_18041aa30(undefined8 param_1,undefined8 *param_2,float *param_3,longlong param_4)

{
  float fVar1;
  undefined8 *puVar2;
  float *pfVar3;
  float *pfVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  float fVar9;
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 local_res8;
  float local_res10;
  float fStackX_14;
  
  puVar6 = (undefined8 *)0x0;
  local_res8 = param_1;
  if (*(byte *)(param_4 + 0xa8) != 0) {
    puVar7 = (undefined8 *)(param_4 + 0x60);
    uVar8 = (ulonglong)*(byte *)(param_4 + 0xa8);
    fVar16 = DAT_180b27584;
    do {
      puVar2 = (undefined8 *)*puVar7;
      if (*(char *)(puVar2 + 4) == '\x01') {
        pfVar3 = (float *)puVar2[1];
        pfVar4 = (float *)*puVar2;
        fVar9 = *pfVar4;
        fVar1 = pfVar4[1];
        fVar13 = *pfVar3 - fVar9;
        fVar14 = pfVar3[1] - fVar1;
        fVar12 = fVar14 * fVar14 + fVar13 * fVar13;
        fVar12 = fVar12 + (float)(fVar12 <= DAT_180b26734) * DAT_180b26734;
        auVar10 = rsqrtss(ZEXT416((uint)fVar12),ZEXT416((uint)fVar12));
        fVar11 = auVar10._0_4_;
        fVar15 = _DAT_180b27fa0 * fVar11 * (_DAT_180b28510 - fVar12 * fVar11 * fVar11);
        fVar11 = (param_3[1] - fVar1) * fVar14 * fVar15 + (*param_3 - fVar9) * fVar13 * fVar15;
        if ((fVar11 < 0.0) || (fVar15 * fVar12 <= 0.0)) {
          uVar5 = *(undefined8 *)pfVar4;
        }
        else if (fVar11 <= fVar15 * fVar12) {
          local_res10 = fVar13 * fVar15 * fVar11 + fVar9;
          fStackX_14 = fVar14 * fVar15 * fVar11 + fVar1;
          uVar5 = CONCAT44(fStackX_14,local_res10);
        }
        else {
          uVar5 = *(undefined8 *)pfVar3;
        }
        local_res8._4_4_ = (float)((ulonglong)uVar5 >> 0x20);
        local_res8._4_4_ = param_3[1] - local_res8._4_4_;
        local_res8._0_4_ = (float)uVar5;
        local_res8._0_4_ = *param_3 - (float)local_res8;
        fVar9 = local_res8._4_4_ * local_res8._4_4_ + (float)local_res8 * (float)local_res8;
        local_res8 = uVar5;
        if (fVar9 < fVar16) {
          puVar6 = puVar2;
          fVar16 = fVar9;
        }
      }
      puVar7 = puVar7 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  *param_2 = DAT_180b08a78;
  if (puVar6 != (undefined8 *)0x0) {
    puVar6 = (undefined8 *)FUN_18041d2a0(&local_res8,*puVar6,puVar6[1],param_3);
    *param_2 = *puVar6;
  }
  return param_2;
}




/* FUN_18041ac60 @ 0x18041ac60 */

void FUN_18041ac60(longlong param_1,int param_2,longlong param_3,longlong param_4,int param_5,
                  int param_6,longlong *param_7,float *param_8)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  float fVar11;
  
  uVar2 = DAT_180b28950;
  fVar1 = DAT_180b26f2c;
  if ((*(longlong *)(param_1 + 0x480) - *(longlong *)(param_1 + 0x478) >> 3 != 0) &&
     ((lVar10 = *param_7, lVar10 == 0 ||
      ((*(longlong *)(lVar10 + 0x100) - *(longlong *)(lVar10 + 0xf8) & 0xfffffffffffffff8U) != 0))))
  {
    iVar6 = 0;
    iVar7 = 0;
    plVar9 = (longlong *)(param_4 + 0xb0);
    lVar10 = 0;
    while ((lVar8 = *param_7, lVar8 == 0 ||
           ((*(longlong *)(lVar8 + 0x100) - *(longlong *)(lVar8 + 0xf8) & 0xfffffffffffffff8U) != 0)
           )) {
      if (iVar6 < (int)(uint)*(byte *)(param_4 + 0xa8)) {
        lVar8 = *plVar9;
        iVar6 = iVar6 + 1;
        plVar9 = plVar9 + 1;
      }
      else {
        if ((ulonglong)(*(longlong *)(param_4 + 0x100) - *(longlong *)(param_4 + 0xf8) >> 3) <=
            (ulonglong)(longlong)iVar7) {
          return;
        }
        lVar8 = *(longlong *)(lVar10 + *(longlong *)(param_4 + 0xf8));
        iVar7 = iVar7 + 1;
        lVar10 = lVar10 + 8;
      }
      if (((lVar8 != 0) && ((*(byte *)(lVar8 + 0x139) & 1) != 0)) &&
         ((*(byte *)(lVar8 + 0x139) & 2) == 0)) {
        lVar5 = (longlong)param_2;
        iVar4 = *(int *)(param_1 + 0x5f8 + lVar5 * 4);
        if (*(int *)(lVar8 + 0x40 + lVar5 * 4) < iVar4) {
          *(int *)(lVar8 + 0x40 + lVar5 * 4) = iVar4;
          cVar3 = FUN_180413700(lVar8,param_3);
          if (cVar3 != '\0') {
            fVar11 = (float)FUN_180413960(lVar8,param_3);
            fVar11 = (float)((uint)(*(float *)(param_3 + 8) - fVar11) & uVar2);
            if ((fVar11 < fVar1) && (fVar11 < *param_8)) {
              *param_8 = fVar11;
              *param_7 = lVar8;
            }
          }
          lVar5 = *param_7;
          if (((lVar5 == 0) ||
              ((*(longlong *)(lVar5 + 0x100) - *(longlong *)(lVar5 + 0xf8) & 0xfffffffffffffff8U) !=
               0)) && ((iVar7 != 0 || (param_6 < param_5)))) {
            iVar4 = 1;
            if (iVar7 != 0) {
              iVar4 = -1;
            }
            FUN_18041ac60(param_1,param_2,param_3,lVar8,param_5,iVar4 + param_6,param_7,param_8);
          }
        }
      }
    }
  }
  return;
}




/* FUN_18041aee0 @ 0x18041aee0 */

ulonglong FUN_18041aee0(longlong param_1,float *param_2,undefined8 param_3,char param_4,
                       longlong param_5,int param_6,float param_7,char param_8)

{
  byte bVar1;
  undefined1 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  bool bVar5;
  undefined **ppuVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  ulonglong uVar12;
  char *pcVar13;
  undefined1 *puVar14;
  float *pfVar15;
  undefined **ppuVar16;
  undefined **ppuVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  float fVar22;
  float fVar23;
  undefined **local_a0;
  undefined **ppuStack_98;
  undefined8 local_90;
  undefined8 local_88;
  
  uVar19 = 0;
  uVar12 = uVar19;
  if (*(longlong *)(param_1 + 0x480) - *(longlong *)(param_1 + 0x478) >> 3 != 0) {
    uVar12 = FUN_18041a3c0(param_1,param_2,param_3,param_5,param_6,param_7,param_8);
    fVar23 = DAT_180b274e8;
    if (uVar12 == 0) {
      bVar5 = false;
      if (((param_4 == '\0') && (*(char *)(*(longlong *)(param_1 + 0x570) + 0x2ba2) == '\0')) &&
         (param_6 == 0)) {
        *(undefined1 *)(*(longlong *)(param_1 + 0x570) + 0x2ba2) = 1;
        local_a0 = rglVarString::vftable;
        local_88 = 0;
        ppuStack_98 = (undefined **)0x0;
        local_90 = (ulonglong)local_90._4_4_ << 0x20;
        FUN_180722b50(&local_a0,0x75);
        uVar7 = s_Getting_nearest_nav_mesh_for_a_p_180b08920._8_8_;
        pcVar13 = (char *)((longlong)ppuStack_98 + (local_90 & 0xffffffff));
        *(undefined8 *)pcVar13 = s_Getting_nearest_nav_mesh_for_a_p_180b08920._0_8_;
        *(undefined8 *)(pcVar13 + 8) = uVar7;
        uVar7 = s_Getting_nearest_nav_mesh_for_a_p_180b08920._24_8_;
        *(undefined8 *)(pcVar13 + 0x10) = s_Getting_nearest_nav_mesh_for_a_p_180b08920._16_8_;
        *(undefined8 *)(pcVar13 + 0x18) = uVar7;
        uVar7 = s_Getting_nearest_nav_mesh_for_a_p_180b08920._40_8_;
        *(undefined8 *)(pcVar13 + 0x20) = s_Getting_nearest_nav_mesh_for_a_p_180b08920._32_8_;
        *(undefined8 *)(pcVar13 + 0x28) = uVar7;
        uVar7 = s_Getting_nearest_nav_mesh_for_a_p_180b08920._56_8_;
        *(undefined8 *)(pcVar13 + 0x30) = s_Getting_nearest_nav_mesh_for_a_p_180b08920._48_8_;
        *(undefined8 *)(pcVar13 + 0x38) = uVar7;
        uVar7 = s_Getting_nearest_nav_mesh_for_a_p_180b08920._72_8_;
        *(undefined8 *)(pcVar13 + 0x40) = s_Getting_nearest_nav_mesh_for_a_p_180b08920._64_8_;
        *(undefined8 *)(pcVar13 + 0x48) = uVar7;
        uVar10 = s_Getting_nearest_nav_mesh_for_a_p_180b08920._92_4_;
        uVar9 = s_Getting_nearest_nav_mesh_for_a_p_180b08920._88_4_;
        uVar8 = s_Getting_nearest_nav_mesh_for_a_p_180b08920._84_4_;
        *(undefined4 *)(pcVar13 + 0x50) = s_Getting_nearest_nav_mesh_for_a_p_180b08920._80_4_;
        *(undefined4 *)(pcVar13 + 0x54) = uVar8;
        *(undefined4 *)(pcVar13 + 0x58) = uVar9;
        *(undefined4 *)(pcVar13 + 0x5c) = uVar10;
        uVar7 = s_Getting_nearest_nav_mesh_for_a_p_180b08920._104_8_;
        *(undefined8 *)(pcVar13 + 0x60) = s_Getting_nearest_nav_mesh_for_a_p_180b08920._96_8_;
        *(undefined8 *)(pcVar13 + 0x68) = uVar7;
        *(undefined4 *)(pcVar13 + 0x70) = s_Getting_nearest_nav_mesh_for_a_p_180b08920._112_4_;
        *(undefined2 *)(pcVar13 + 0x74) = s_Getting_nearest_nav_mesh_for_a_p_180b08920._116_2_;
        local_90 = CONCAT44(local_90._4_4_,0x75);
        puVar14 = &DAT_180a6d643;
        if ((*(longlong *)(param_1 + 0x570) != 0) &&
           (puVar2 = *(undefined1 **)(*(longlong *)(param_1 + 0x570) + 0x7a8),
           puVar2 != (undefined1 *)0x0)) {
          puVar14 = puVar2;
        }
        log_message_default(DAT_180d91db0,
                      "adding faces to this coordinates might be necessary: position %f %f %f scene : %s"
                      ,(double)*param_2,(double)param_2[1],(double)param_2[2],puVar14);
        ppuVar17 = (undefined **)&DAT_180a6d643;
        if (ppuStack_98 != (undefined **)0x0) {
          ppuVar17 = ppuStack_98;
        }
        log_message_default(DAT_180d91db0,ppuVar17);
        FUN_1807223c0(
                     "Getting nearest nav mesh for a position that is far away from nav mesh faces. Please see the engine log for exact position."
                     );
        local_a0 = rglVarString::vftable;
        if (ppuStack_98 != (undefined **)0x0) {
          FUN_18074b280();
        }
      }
      local_a0 = (undefined **)0x0;
      ppuStack_98 = (undefined **)0x0;
      local_90 = 0;
      local_88 = CONCAT44(local_88._4_4_,3);
      if ((param_5 != 0) && (0 < param_6)) {
        FUN_18041c640(&local_a0,param_5,param_5 + (longlong)param_6 * 4);
      }
      ppuVar17 = ppuStack_98;
      uVar11 = DAT_180b28950;
      lVar3 = *(longlong *)(param_1 + 0x478);
      uVar21 = *(longlong *)(param_1 + 0x480) - lVar3 >> 3;
      ppuVar16 = local_a0;
      uVar20 = uVar19;
      if (uVar21 != 0) {
        do {
          uVar4 = *(ulonglong *)(uVar20 + lVar3);
          ppuVar6 = ppuVar16;
          if (0 < *(int *)(uVar4 + 0x130)) {
            for (; ppuVar6 != ppuVar17; ppuVar6 = (undefined **)((longlong)ppuVar6 + 4)) {
              if (*(int *)ppuVar6 == *(int *)(uVar4 + 0x130)) goto LAB_18041b202;
            }
          }
          bVar1 = *(byte *)(uVar4 + 0x139);
          if ((((bVar1 & 1) != 0) && ((bVar1 & 2) == 0)) &&
             ((param_8 == '\0' || ((bVar1 & 4) == 0)))) {
            fVar22 = (float)FUN_180413ab0(uVar4,param_2);
            if (0.0 < fVar22) {
              ppuVar16 = local_a0;
              if ((!bVar5) && (fVar22 < fVar23)) goto LAB_18041b1fb;
            }
            else {
              pfVar15 = param_2;
              fVar22 = (float)FUN_180413960(uVar4);
              fVar22 = (float)((uint)(pfVar15[2] - fVar22) & uVar11);
              ppuVar16 = local_a0;
              if ((fVar22 < param_7) && ((!bVar5 || (fVar22 < fVar23)))) {
                bVar5 = true;
LAB_18041b1fb:
                ppuVar16 = local_a0;
                uVar12 = uVar4;
                fVar23 = fVar22;
              }
            }
          }
LAB_18041b202:
          uVar18 = (int)uVar19 + 1;
          uVar19 = (ulonglong)uVar18;
          uVar20 = uVar20 + 8;
        } while ((ulonglong)(longlong)(int)uVar18 < uVar21);
      }
      if (ppuVar16 != (undefined **)0x0) {
        FUN_18074b280(ppuVar16);
      }
    }
  }
  return uVar12;
}




/* navmesh_position_scene_log @ 0x18041b260 */

longlong navmesh_position_scene_log(longlong param_1,longlong param_2,undefined8 param_3,char param_4,
                      float param_5,longlong param_6,int param_7)

{
  undefined8 *puVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 *puVar6;
  longlong lVar7;
  longlong lVar8;
  double dVar9;
  double dVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  undefined8 ******ppppppuVar18;
  char *pcVar19;
  undefined1 *puVar20;
  undefined8 ******ppppppuVar21;
  longlong lVar22;
  int *piVar23;
  longlong *plVar24;
  ulonglong uVar25;
  longlong lVar26;
  longlong lVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 *****local_1d8;
  undefined8 *****local_1d0;
  undefined8 *****local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
  undefined **local_1a8;
  longlong local_1a0;
  uint local_198;
  ulonglong local_190;
  longlong local_188;
  undefined8 local_180;
  float local_178;
  longlong local_168;
  longlong local_160;
  int *local_158;
  int *piStack_150;
  int *local_148;
  undefined8 *puStack_140;
  int *local_138;
  int *piStack_130;
  int *local_128;
  undefined8 *puStack_120;
  undefined4 local_118;
  int *local_108;
  int *piStack_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined8 *****local_e0;
  undefined1 local_d8 [8];
  undefined8 *****local_d0;
  undefined1 local_c8 [8];
  undefined8 *****local_c0;
  undefined1 local_b8 [8];
  undefined8 *****local_b0;
  
  local_e8 = 0xfffffffffffffffe;
  if (*(longlong *)(param_1 + 0x480) - *(longlong *)(param_1 + 0x478) >> 3 != 0) {
    if ((*(char *)(*(longlong *)(param_1 + 0x570) + 0x2ba2) == '\0') && (param_7 == 0)) {
      *(undefined1 *)(*(longlong *)(param_1 + 0x570) + 0x2ba2) = 1;
      local_1a8 = rglVarString::vftable;
      local_190 = 0;
      local_1a0 = 0;
      local_198 = 0;
      FUN_180722b50(&local_1a8,0x83);
      uVar16 = s_Getting_nearest_nav_mesh_for_a_p_180b089f0._8_8_;
      pcVar19 = (char *)((ulonglong)local_198 + local_1a0);
      *(undefined8 *)pcVar19 = s_Getting_nearest_nav_mesh_for_a_p_180b089f0._0_8_;
      *(undefined8 *)(pcVar19 + 8) = uVar16;
      uVar16 = s_Getting_nearest_nav_mesh_for_a_p_180b089f0._24_8_;
      *(undefined8 *)(pcVar19 + 0x10) = s_Getting_nearest_nav_mesh_for_a_p_180b089f0._16_8_;
      *(undefined8 *)(pcVar19 + 0x18) = uVar16;
      uVar16 = s_Getting_nearest_nav_mesh_for_a_p_180b089f0._40_8_;
      *(undefined8 *)(pcVar19 + 0x20) = s_Getting_nearest_nav_mesh_for_a_p_180b089f0._32_8_;
      *(undefined8 *)(pcVar19 + 0x28) = uVar16;
      uVar16 = s_Getting_nearest_nav_mesh_for_a_p_180b089f0._56_8_;
      *(undefined8 *)(pcVar19 + 0x30) = s_Getting_nearest_nav_mesh_for_a_p_180b089f0._48_8_;
      *(undefined8 *)(pcVar19 + 0x38) = uVar16;
      uVar16 = s_Getting_nearest_nav_mesh_for_a_p_180b089f0._72_8_;
      *(undefined8 *)(pcVar19 + 0x40) = s_Getting_nearest_nav_mesh_for_a_p_180b089f0._64_8_;
      *(undefined8 *)(pcVar19 + 0x48) = uVar16;
      uVar16 = s_Getting_nearest_nav_mesh_for_a_p_180b089f0._88_8_;
      *(undefined8 *)(pcVar19 + 0x50) = s_Getting_nearest_nav_mesh_for_a_p_180b089f0._80_8_;
      *(undefined8 *)(pcVar19 + 0x58) = uVar16;
      uVar16 = s_Getting_nearest_nav_mesh_for_a_p_180b089f0._104_8_;
      *(undefined8 *)(pcVar19 + 0x60) = s_Getting_nearest_nav_mesh_for_a_p_180b089f0._96_8_;
      *(undefined8 *)(pcVar19 + 0x68) = uVar16;
      uVar13 = s_Getting_nearest_nav_mesh_for_a_p_180b089f0._124_4_;
      uVar12 = s_Getting_nearest_nav_mesh_for_a_p_180b089f0._120_4_;
      uVar11 = s_Getting_nearest_nav_mesh_for_a_p_180b089f0._116_4_;
      *(undefined4 *)(pcVar19 + 0x70) = s_Getting_nearest_nav_mesh_for_a_p_180b089f0._112_4_;
      *(undefined4 *)(pcVar19 + 0x74) = uVar11;
      *(undefined4 *)(pcVar19 + 0x78) = uVar12;
      *(undefined4 *)(pcVar19 + 0x7c) = uVar13;
      *(undefined4 *)(pcVar19 + 0x80) = s_Getting_nearest_nav_mesh_for_a_p_180b089f0._128_4_;
      uVar16 = *(undefined8 *)(param_2 + 0xe8);
      local_178 = *(float *)(param_2 + 0xf0);
      puVar20 = &DAT_180a6d643;
      if ((*(longlong *)(param_1 + 0x570) != 0) &&
         (puVar6 = *(undefined1 **)(*(longlong *)(param_1 + 0x570) + 0x7a8),
         puVar6 != (undefined1 *)0x0)) {
        puVar20 = puVar6;
      }
      local_180._4_4_ = (float)((ulonglong)uVar16 >> 0x20);
      dVar10 = (double)local_180._4_4_;
      local_180._0_4_ = (float)uVar16;
      dVar9 = (double)(float)local_180;
      local_198 = 0x83;
      local_180 = uVar16;
      FUN_180723470(&local_1a8,"position %f %f %f scene : %s",dVar9,dVar10,(double)local_178,puVar20
                   );
      log_message_default(DAT_180d91db0);
      FUN_1807223c0(
                   "Getting nearest nav mesh for a position that is far away from nav mesh faces. Please see the engine log for exact position."
                   );
      local_1a8 = rglVarString::vftable;
      if (local_1a0 != 0) {
        FUN_18074b280();
      }
      local_1a0 = 0;
      local_190 = local_190 & 0xffffffff00000000;
      local_1a8 = rglString_base::vftable;
    }
    memset(&local_168,0,0x58);
    local_168 = 0;
    local_158 = (int *)0x0;
    piStack_150 = (int *)0x0;
    local_148 = (int *)0x0;
    puStack_140 = (undefined8 *)0x0;
    local_138 = (int *)0x0;
    piStack_130 = (int *)0x0;
    local_128 = (int *)0x0;
    puStack_120 = (undefined8 *)0x0;
    local_118 = 3;
    local_160 = 8;
    local_168 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,3);
    puVar1 = (undefined8 *)(local_168 + (local_160 - 1U >> 1) * 8);
    puVar17 = puVar1;
    for (uVar25 = (ulonglong)(puVar1 <= puVar1 + 1); uVar25 != 0; uVar25 = uVar25 - 1) {
      uVar16 = crash_write_memory_dump_core(DAT_180d9d9a8,0x100,(undefined1)local_118);
      *puVar17 = uVar16;
      puVar17 = puVar17 + 1;
    }
    local_158 = (int *)*puVar1;
    local_148 = local_158 + 0x40;
    local_138 = (int *)*puVar1;
    local_128 = local_138 + 0x40;
    local_1b0 = 3;
    local_1d8 = &local_1d8;
    local_1d0 = &local_1d8;
    local_1c8 = (undefined8 ******)0x0;
    local_1c0 = 0;
    local_1b8 = 0;
    piVar2 = (int *)(param_2 + 300);
    piStack_150 = local_158;
    puStack_140 = puVar1;
    piStack_130 = local_138;
    puStack_120 = puVar1;
    FUN_18041c950(&local_168,piVar2);
    ppppppuVar18 = &local_1d8;
    if ((undefined8 ******)local_1c8 != (undefined8 ******)0x0) {
      ppppppuVar21 = (undefined8 ******)local_1c8;
      do {
        if (*(int *)(ppppppuVar21 + 4) < *piVar2) {
          ppppppuVar21 = (undefined8 ******)*ppppppuVar21;
        }
        else {
          ppppppuVar18 = ppppppuVar21;
          ppppppuVar21 = (undefined8 ******)ppppppuVar21[1];
        }
      } while (ppppppuVar21 != (undefined8 ******)0x0);
    }
    if ((ppppppuVar18 == &local_1d8) || (*piVar2 < *(int *)(ppppppuVar18 + 4))) {
      local_e0 = ppppppuVar18;
      puVar17 = (undefined8 *)map_insert_hint_int_28(&local_1d8,local_d8);
      ppppppuVar18 = (undefined8 ******)*puVar17;
    }
    *(undefined4 *)((longlong)ppppppuVar18 + 0x24) = 0;
    local_108 = (int *)0x0;
    piStack_100 = (int *)0x0;
    local_f8 = 0;
    local_f0 = 3;
    if ((param_6 != 0) && (0 < param_7)) {
      FUN_18041c640(&local_108,param_6,param_6 + (longlong)param_7 * 4);
    }
    iVar15 = FUN_18041bce0(param_1);
    lVar22 = (longlong)iVar15;
    FUN_180414c50(param_1,iVar15);
    piVar14 = piStack_100;
    piVar2 = local_108;
    iVar15 = *(int *)(param_1 + 0x5f8 + lVar22 * 4);
    lVar7 = param_2;
    if (local_158 != local_138) {
      do {
        lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x478) + (longlong)*local_158 * 8);
        if (local_158 + 1 == local_148) {
          if (piStack_150 != (int *)0x0) {
            FUN_18074b280();
          }
          puStack_140 = puStack_140 + 1;
          piStack_150 = (int *)*puStack_140;
          local_148 = piStack_150 + 0x40;
          local_158 = piStack_150;
        }
        else {
          local_158 = local_158 + 1;
        }
        if (*(char *)((longlong)*(int *)(lVar7 + 0x130) + *(longlong *)(param_1 + 0x5a8)) == param_4
           ) break;
        fVar3 = *(float *)(lVar7 + 0xf0);
        fVar4 = *(float *)(lVar7 + 0xec);
        fVar5 = *(float *)(lVar7 + 0xe8);
        *(int *)(lVar7 + 0x40 + lVar22 * 4) = iVar15;
        plVar24 = (longlong *)(lVar7 + 0xb0);
        lVar27 = 0;
        lVar26 = 4;
        if ((longlong *)(lVar7 + 0xd0U) < plVar24) {
          lVar26 = 0;
        }
        local_188 = lVar26;
        if (plVar24 <= (longlong *)(lVar7 + 0xd0U)) {
          do {
            lVar8 = *plVar24;
            if ((((lVar8 != 0) && (0 < *(int *)(lVar8 + 0x130))) &&
                ((*(byte *)(lVar8 + 0x139) & 1) != 0)) &&
               (piVar23 = piVar2, (*(byte *)(lVar8 + 0x139) & 2) == 0)) {
              for (; piVar23 != piVar14; piVar23 = piVar23 + 1) {
                if (*piVar23 == *(int *)(lVar8 + 0x130)) goto LAB_18041b985;
              }
              fVar29 = fVar4 - *(float *)(lVar8 + 0xec);
              fVar30 = fVar5 - *(float *)(lVar8 + 0xe8);
              fVar28 = fVar3 - *(float *)(lVar8 + 0xf0);
              fVar28 = fVar30 * fVar30 + fVar29 * fVar29 + fVar28 * fVar28;
              fVar29 = SQRT(fVar28);
              piVar23 = (int *)(lVar7 + 300);
              ppppppuVar18 = &local_1d8;
              if ((undefined8 ******)local_1c8 != (undefined8 ******)0x0) {
                ppppppuVar21 = (undefined8 ******)local_1c8;
                do {
                  if (*(int *)(ppppppuVar21 + 4) < *piVar23) {
                    ppppppuVar21 = (undefined8 ******)*ppppppuVar21;
                  }
                  else {
                    ppppppuVar18 = ppppppuVar21;
                    ppppppuVar21 = (undefined8 ******)ppppppuVar21[1];
                  }
                } while (ppppppuVar21 != (undefined8 ******)0x0);
              }
              if ((ppppppuVar18 == &local_1d8) || (*piVar23 < *(int *)(ppppppuVar18 + 4))) {
                local_d0 = ppppppuVar18;
                puVar17 = (undefined8 *)
                          map_insert_hint_int_28(&local_1d8,local_c8,fVar28,ppppppuVar18,piVar23);
                ppppppuVar18 = (undefined8 ******)*puVar17;
                lVar26 = local_188;
              }
              fVar28 = fVar29 + *(float *)((longlong)ppppppuVar18 + 0x24);
              if ((fVar29 <= param_5) && (fVar28 <= param_5)) {
                if (*(int *)(lVar8 + 0x40 + lVar22 * 4) == iVar15) {
                  ppppppuVar18 = &local_1d8;
                  if ((undefined8 ******)local_1c8 != (undefined8 ******)0x0) {
                    ppppppuVar21 = (undefined8 ******)local_1c8;
                    do {
                      if (*(int *)(ppppppuVar21 + 4) < *(int *)(lVar8 + 300)) {
                        ppppppuVar21 = (undefined8 ******)*ppppppuVar21;
                      }
                      else {
                        ppppppuVar18 = ppppppuVar21;
                        ppppppuVar21 = (undefined8 ******)ppppppuVar21[1];
                      }
                    } while (ppppppuVar21 != (undefined8 ******)0x0);
                  }
                  if ((ppppppuVar18 == &local_1d8) ||
                     (*(int *)(lVar8 + 300) < *(int *)(ppppppuVar18 + 4))) {
                    local_c0 = ppppppuVar18;
                    puVar17 = (undefined8 *)map_insert_hint_int_28(&local_1d8,local_b8);
                    ppppppuVar18 = (undefined8 ******)*puVar17;
                  }
                  lVar26 = local_188;
                  if (*(float *)((longlong)ppppppuVar18 + 0x24) <= fVar28) goto LAB_18041b985;
                }
                *(int *)(lVar8 + 0x40 + lVar22 * 4) = iVar15;
                piVar23 = (int *)(lVar8 + 300);
                FUN_18041c950(&local_168,piVar23);
                ppppppuVar18 = &local_1d8;
                if ((undefined8 ******)local_1c8 != (undefined8 ******)0x0) {
                  ppppppuVar21 = (undefined8 ******)local_1c8;
                  do {
                    if (*(int *)(ppppppuVar21 + 4) < *piVar23) {
                      ppppppuVar21 = (undefined8 ******)*ppppppuVar21;
                    }
                    else {
                      ppppppuVar18 = ppppppuVar21;
                      ppppppuVar21 = (undefined8 ******)ppppppuVar21[1];
                    }
                  } while (ppppppuVar21 != (undefined8 ******)0x0);
                }
                if ((ppppppuVar18 == &local_1d8) || (*piVar23 < *(int *)(ppppppuVar18 + 4))) {
                  local_b0 = ppppppuVar18;
                  puVar17 = (undefined8 *)map_insert_hint_int_28(&local_1d8,&local_180);
                  ppppppuVar18 = (undefined8 ******)*puVar17;
                }
                *(float *)((longlong)ppppppuVar18 + 0x24) = fVar28;
                lVar26 = local_188;
              }
            }
LAB_18041b985:
            plVar24 = plVar24 + 1;
            lVar27 = lVar27 + 1;
          } while (lVar27 != lVar26);
        }
        lVar7 = param_2;
      } while (local_158 != local_138);
    }
    param_2 = lVar7;
    *(undefined4 *)(param_1 + 0x618 + lVar22 * 4) = 0;
    ppppppuVar18 = (undefined8 ******)local_1c8;
    if (piVar2 != (int *)0x0) {
      FUN_18074b280();
      ppppppuVar18 = (undefined8 ******)local_1c8;
    }
    while (ppppppuVar18 != (undefined8 ******)0x0) {
      physx_callback_node_destroy_recursive(&local_1d8,*ppppppuVar18);
      ppppppuVar21 = (undefined8 ******)ppppppuVar18[1];
      FUN_18074b280(ppppppuVar18);
      ppppppuVar18 = ppppppuVar21;
    }
    FUN_18041c590(&local_168);
  }
  return param_2;
}




/* FUN_18041ba70 @ 0x18041ba70 */

void FUN_18041ba70(void)

{
  FUN_18041c590();
  return;
}




/* FUN_18041ba90 @ 0x18041ba90 */

void FUN_18041ba90(void)

{
  FUN_18041c590();
  return;
}




/* FUN_18041bab0 @ 0x18041bab0 */

void FUN_18041bab0(void)

{
  FUN_18041c590();
  return;
}




/* FUN_18041bad0 @ 0x18041bad0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18041bad0(longlong param_1,longlong param_2,undefined8 *param_3,longlong *param_4,
                  float *param_5,uint param_6,int param_7,float *param_8,int param_9,int *param_10)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  int *piVar4;
  float *pfVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong *plVar10;
  float fVar11;
  undefined1 auStack_e8 [32];
  float *local_c8;
  undefined4 local_c0;
  int local_b8;
  float *local_b0;
  int local_a8;
  int *local_a0;
  uint local_98;
  int *local_90;
  longlong local_88;
  float *local_80;
  longlong *local_78;
  undefined1 local_70 [8];
  float afStack_68 [4];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  local_98 = param_6;
  local_80 = param_8;
  local_90 = param_10;
  if (*param_10 < param_9) {
    *param_10 = param_9;
  }
  plVar10 = (longlong *)(param_2 + 0xb0);
  lVar7 = 0;
  lVar6 = lVar7;
  local_88 = param_1;
  local_78 = plVar10;
  do {
    lVar3 = *plVar10;
    if ((((lVar3 == 0) || ((*(byte *)(lVar3 + 0x139) & 1) == 0)) ||
        ((*(byte *)(lVar3 + 0x139) & 2) != 0)) || (*(int *)(lVar3 + 0x130) == param_7)) {
LAB_18041bbed:
      afStack_68[lVar6] = 0.0;
    }
    else {
      for (piVar4 = (int *)*param_3; piVar4 != (int *)param_3[1]; piVar4 = piVar4 + 1) {
        if (*piVar4 == *(int *)(lVar3 + 0x130)) goto LAB_18041bbed;
      }
      pfVar5 = (float *)FUN_180411b50(lVar3,local_70);
      fVar11 = (local_80[1] - pfVar5[1]) * (local_80[1] - pfVar5[1]) +
               (*local_80 - *pfVar5) * (*local_80 - *pfVar5);
      fVar1 = *param_5;
      afStack_68[lVar6] = fVar11;
      param_8 = local_80;
      if (fVar11 < fVar1) {
        *param_4 = lVar3;
        *param_5 = fVar11;
      }
    }
    lVar6 = lVar6 + 1;
    plVar10 = plVar10 + 1;
    if (3 < lVar6) {
      if ((param_9 < *local_90) || (*param_4 == 0)) {
        uVar8 = (ulonglong)(int)local_98;
        iVar2 = *(int *)(local_88 + 0x5f8 + uVar8 * 4);
        local_a0 = local_90;
        local_b0 = param_8;
        uVar9 = uVar8;
        lVar6 = local_88;
        plVar10 = local_78;
        do {
          lVar3 = *plVar10;
          if (((lVar3 != 0) && (*(int *)(lVar3 + 0x40 + uVar8 * 4) < iVar2)) &&
             (afStack_68[lVar7] <= *param_5 && *param_5 != afStack_68[lVar7])) {
            local_a8 = param_9 + 1;
            local_b8 = param_7;
            local_c0 = (undefined4)uVar9;
            *(int *)(lVar3 + 0x40 + uVar8 * 4) = iVar2;
            local_c8 = param_5;
            FUN_18041bad0(lVar6,lVar3,param_3,param_4);
            uVar9 = (ulonglong)local_98;
            local_a0 = local_90;
            lVar6 = local_88;
          }
          lVar7 = lVar7 + 1;
          plVar10 = plVar10 + 1;
          local_b0 = local_80;
        } while (lVar7 < 4);
      }
      return;
    }
  } while( true );
}




/* FUN_18041bce0 @ 0x18041bce0 */

void FUN_18041bce0(longlong param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  
  do {
    iVar4 = 0;
    do {
      LOCK();
      puVar1 = (uint *)(param_1 + 0x618 + (longlong)iVar4 * 4);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 | 1;
      uVar3 = DAT_180d8dce8;
      UNLOCK();
      if ((uVar2 & 1) == 0) {
        return;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 8);
    if (*(char *)(param_1 + 0x568) != '\0') {
      lVar5 = find_current_thread_context(DAT_180d8dce8);
      if (lVar5 != 0) {
        plVar6 = (longlong *)find_current_thread_context(uVar3);
        (**(code **)(*plVar6 + 0x20))(plVar6,0);
      }
    }
  } while( true );
}




/* FUN_18041bd60 @ 0x18041bd60 */

ulonglong FUN_18041bd60(longlong param_1)

{
  if (*(char *)(param_1 + 0x1024) != '\0') {
    return (ulonglong)*(uint *)(param_1 + 0x1020);
  }
  return *(longlong *)(param_1 + 0x1008) - *(longlong *)(param_1 + 0x1000) >> 5;
}




/* FUN_18041bd90 @ 0x18041bd90 */

void FUN_18041bd90(longlong param_1)

{
  if (*(char *)(param_1 + 0x1024) == '\0') {
    *(undefined8 *)(param_1 + 0x1008) = *(undefined8 *)(param_1 + 0x1000);
    *(undefined1 *)(param_1 + 0x1024) = 1;
  }
  *(undefined4 *)(param_1 + 0x1020) = 0;
  return;
}




/* FUN_18041bdc0 @ 0x18041bdc0 */

void FUN_18041bdc0(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  if (*(char *)(param_1 + 0x1024) == '\0') {
    FUN_18038c550(param_1 + 0x1000);
    return;
  }
  if (0x80 < *(int *)(param_1 + 0x1020) + 1) {
    FUN_18041c0c0(param_1);
    FUN_18038c550(param_1 + 0x1000,param_2);
    return;
  }
  uVar2 = param_2[1];
  lVar3 = (longlong)*(int *)(param_1 + 0x1020) * 0x20;
  puVar1 = (undefined8 *)(lVar3 + param_1);
  *puVar1 = *param_2;
  puVar1[1] = uVar2;
  uVar2 = param_2[3];
  puVar1 = (undefined8 *)(lVar3 + 0x10 + param_1);
  *puVar1 = param_2[2];
  puVar1[1] = uVar2;
  *(int *)(param_1 + 0x1020) = *(int *)(param_1 + 0x1020) + 1;
  return;
}




/* FUN_18041be50 @ 0x18041be50 */

void FUN_18041be50(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  if (*(char *)(param_1 + 0x1024) == '\0') {
    FUN_18038c550(param_1 + 0x1000,&local_28);
    return;
  }
  if (0x80 < *(int *)(param_1 + 0x1020) + 1) {
    FUN_18041c0c0(param_1);
    FUN_18038c550(param_1 + 0x1000,&local_28);
    return;
  }
  lVar2 = (longlong)*(int *)(param_1 + 0x1020) * 0x20;
  puVar1 = (undefined8 *)(lVar2 + param_1);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1 = (undefined8 *)(lVar2 + 0x10 + param_1);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(int *)(param_1 + 0x1020) = *(int *)(param_1 + 0x1020) + 1;
  return;
}




/* FUN_18041bef0 @ 0x18041bef0 */

void FUN_18041bef0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  if (lVar1 != 0) {
    FUN_18074b280(lVar1);
    return;
  }
  return;
}




/* FUN_18041bf60 @ 0x18041bf60 */

void FUN_18041bf60(void *param_1)

{
  void *_Src;
  void *pvVar1;
  ulonglong uVar2;
  void *pvVar3;
  ulonglong uVar4;
  void *_Src_00;
  void *pvVar5;
  size_t sVar6;
  
  FUN_1800f7e50((longlong)param_1 + 0x40,0x10);
  pvVar1 = *(void **)((longlong)param_1 + 0x40);
  pvVar5 = pvVar1;
  if (*(char *)((longlong)param_1 + 100) != '\0') {
    pvVar5 = param_1;
  }
  pvVar5 = (void *)((longlong)pvVar5 + 0x40);
  _Src_00 = pvVar1;
  if (*(char *)((longlong)param_1 + 100) != '\0') {
    _Src_00 = param_1;
  }
  sVar6 = (longlong)pvVar5 - (longlong)_Src_00;
  uVar4 = (longlong)sVar6 >> 3;
  if ((ulonglong)(*(longlong *)((longlong)param_1 + 0x50) - (longlong)pvVar1 >> 3) < uVar4) {
    if (uVar4 == 0) {
      pvVar1 = (void *)0x0;
    }
    else {
      pvVar1 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar4 * 8,
                                     *(undefined1 *)((longlong)param_1 + 0x58));
    }
    if (_Src_00 != pvVar5) {
      memmove(pvVar1,_Src_00,sVar6);
    }
    if (*(longlong *)((longlong)param_1 + 0x40) != 0) {
      FUN_18074b280();
    }
    pvVar5 = (void *)((longlong)pvVar1 + uVar4 * 8);
    *(void **)((longlong)param_1 + 0x40) = pvVar1;
    *(void **)((longlong)param_1 + 0x50) = pvVar5;
    *(void **)((longlong)param_1 + 0x48) = pvVar5;
  }
  else {
    pvVar3 = *(void **)((longlong)param_1 + 0x48);
    uVar2 = (longlong)pvVar3 - (longlong)pvVar1 >> 3;
    if (uVar2 < uVar4) {
      sVar6 = uVar2 * 8;
      _Src = (void *)((longlong)_Src_00 + sVar6);
      if (_Src_00 != _Src) {
        memmove(pvVar1,_Src_00,sVar6);
        pvVar3 = *(void **)((longlong)param_1 + 0x48);
      }
      if (_Src != pvVar5) {
        pvVar3 = memmove(pvVar3,_Src,(longlong)pvVar5 - (longlong)_Src);
        pvVar3 = (void *)((longlong)pvVar3 + ((longlong)pvVar5 - (longlong)_Src >> 3) * 8);
      }
      *(void **)((longlong)param_1 + 0x48) = pvVar3;
    }
    else {
      if (_Src_00 != pvVar5) {
        pvVar1 = memmove(pvVar1,_Src_00,sVar6);
        pvVar1 = (void *)((longlong)pvVar1 + uVar4 * 8);
      }
      *(void **)((longlong)param_1 + 0x48) = pvVar1;
    }
  }
  *(undefined1 *)((longlong)param_1 + 100) = 0;
  return;
}




/* FUN_18041c0c0 @ 0x18041c0c0 */

void FUN_18041c0c0(void *param_1)

{
  void *_Src;
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  longlong lVar4;
  void *pvVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  size_t sVar8;
  
  lVar4 = *(longlong *)((longlong)param_1 + 0x1010);
  pvVar1 = *(void **)((longlong)param_1 + 0x1000);
  if ((ulonglong)(lVar4 - (longlong)pvVar1 >> 5) < 0x100) {
    pvVar1 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,0x2000,*(undefined1 *)((longlong)param_1 + 0x1018))
    ;
    pvVar5 = *(void **)((longlong)param_1 + 0x1000);
    pvVar2 = pvVar1;
    if (pvVar5 != *(void **)((longlong)param_1 + 0x1008)) {
      uVar7 = (longlong)*(void **)((longlong)param_1 + 0x1008) - (longlong)pvVar5;
      pvVar2 = memmove(pvVar1,pvVar5,uVar7);
      pvVar5 = *(void **)((longlong)param_1 + 0x1000);
      pvVar2 = (void *)((uVar7 & 0xffffffffffffffe0) + (longlong)pvVar2);
    }
    if (pvVar5 != (void *)0x0) {
      FUN_18074b280();
    }
    lVar4 = (longlong)pvVar1 + 0x2000;
    *(void **)((longlong)param_1 + 0x1000) = pvVar1;
    *(longlong *)((longlong)param_1 + 0x1010) = lVar4;
    *(void **)((longlong)param_1 + 0x1008) = pvVar2;
  }
  pvVar5 = pvVar1;
  if (*(char *)((longlong)param_1 + 0x1024) != '\0') {
    pvVar5 = param_1;
  }
  pvVar5 = (void *)((longlong)pvVar5 + 0x1000);
  pvVar2 = pvVar1;
  if (*(char *)((longlong)param_1 + 0x1024) != '\0') {
    pvVar2 = param_1;
  }
  sVar8 = (longlong)pvVar5 - (longlong)pvVar2;
  uVar7 = (longlong)sVar8 >> 5;
  if ((ulonglong)(lVar4 - (longlong)pvVar1 >> 5) < uVar7) {
    if (uVar7 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar7 << 5,
                                     *(undefined1 *)((longlong)param_1 + 0x1018));
    }
    if (pvVar2 != pvVar5) {
      memmove(pvVar3,pvVar2,sVar8);
    }
    if (*(longlong *)((longlong)param_1 + 0x1000) != 0) {
      FUN_18074b280();
    }
    *(void **)((longlong)param_1 + 0x1000) = pvVar3;
    pvVar3 = (void *)(uVar7 * 0x20 + (longlong)pvVar3);
    *(void **)((longlong)param_1 + 0x1010) = pvVar3;
  }
  else {
    pvVar3 = *(void **)((longlong)param_1 + 0x1008);
    uVar6 = (longlong)pvVar3 - (longlong)pvVar1 >> 5;
    if (uVar7 <= uVar6) {
      if (pvVar2 != pvVar5) {
        pvVar1 = memmove(pvVar1,pvVar2,sVar8);
        pvVar1 = (void *)((longlong)pvVar1 + uVar7 * 0x20);
      }
      *(void **)((longlong)param_1 + 0x1008) = pvVar1;
      goto LAB_18041c28e;
    }
    sVar8 = uVar6 * 0x20;
    _Src = (void *)(sVar8 + (longlong)pvVar2);
    if (pvVar2 != _Src) {
      memmove(pvVar1,pvVar2,sVar8);
      pvVar3 = *(void **)((longlong)param_1 + 0x1008);
    }
    if (_Src != pvVar5) {
      pvVar3 = memmove(pvVar3,_Src,(longlong)pvVar5 - (longlong)_Src);
      pvVar3 = (void *)((longlong)pvVar3 + ((longlong)pvVar5 - (longlong)_Src & 0xffffffffffffffe0U)
                       );
    }
  }
  *(void **)((longlong)param_1 + 0x1008) = pvVar3;
LAB_18041c28e:
  *(undefined1 *)((longlong)param_1 + 0x1024) = 0;
  return;
}




/* FUN_18041c2c0 @ 0x18041c2c0 */

void FUN_18041c2c0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 0x13) {
    if (plVar2[9] != 0) {
      FUN_18074b280();
    }
    if (*plVar2 != 0) {
      FUN_18074b280();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18041c350 @ 0x18041c350 */

void FUN_18041c350(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (param_1 != 0) {
    uVar1 = *(ulonglong *)(param_1 + -0x10);
    uVar2 = uVar1 >> 0x20;
    uVar3 = 0;
    if ((int)(uVar1 >> 0x20) != 0) {
      do {
        if (*(longlong *)(uVar3 + param_1 + 0xf8) != 0) {
          FUN_18074b280();
        }
        uVar3 = (ulonglong)(uint)((int)uVar3 + (int)uVar1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    FUN_18074b280(param_1 + -0x10);
  }
  return;
}




/* FUN_18041c3e0 @ 0x18041c3e0 */

void FUN_18041c3e0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = param_1[2];
  lVar1 = param_1[4];
  plVar3 = (longlong *)param_1[5];
  while (lVar2 != param_1[6]) {
    lVar2 = lVar2 + 8;
    if (lVar2 == lVar1) {
      plVar3 = plVar3 + 1;
      lVar2 = *plVar3;
      lVar1 = lVar2 + 0x100;
    }
  }
  if (*param_1 != 0) {
    lVar1 = param_1[9];
    plVar3 = (longlong *)param_1[5];
    while (plVar3 < (longlong *)(lVar1 + 8)) {
      lVar2 = *plVar3;
      plVar3 = plVar3 + 1;
      if (lVar2 != 0) {
        FUN_18074b280();
      }
    }
    if (*param_1 != 0) {
      FUN_18074b280();
    }
    *param_1 = 0;
  }
  return;
}




/* FUN_18041c490 @ 0x18041c490 */

longlong FUN_18041c490(ulonglong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * 0x28,0x10);
  iVar3 = 0;
  puVar2 = (undefined8 *)(lVar1 + 0x10);
  do {
    puVar2[-2] = 0;
    iVar3 = iVar3 + 1;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined2 *)(puVar2 + 2) = 0;
    puVar2 = puVar2 + 5;
  } while ((ulonglong)(longlong)iVar3 < param_1);
  return lVar1;
}




/* FUN_18041c500 @ 0x18041c500 */

ulonglong * FUN_18041c500(ulonglong param_1)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (param_1 == 0) {
    return (ulonglong *)0x0;
  }
  puVar1 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * 0x140 + 0x10,0x10);
  uVar2 = 0;
  *puVar1 = param_1 << 0x20 | 0x140;
  uVar4 = uVar2;
  do {
    FUN_180410c40(puVar1 + 2 + uVar2 * 0x28);
    uVar3 = (int)uVar4 + 1;
    uVar4 = (ulonglong)uVar3;
    uVar2 = (ulonglong)(int)uVar3;
  } while (uVar2 < param_1);
  return puVar1 + 2;
}




/* FUN_18041c590 @ 0x18041c590 */

void FUN_18041c590(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = param_1[2];
  lVar1 = param_1[4];
  plVar3 = (longlong *)param_1[5];
  while (lVar2 != param_1[6]) {
    lVar2 = lVar2 + 4;
    if (lVar2 == lVar1) {
      plVar3 = plVar3 + 1;
      lVar2 = *plVar3;
      lVar1 = lVar2 + 0x100;
    }
  }
  if (*param_1 != 0) {
    lVar1 = param_1[9];
    plVar3 = (longlong *)param_1[5];
    while (plVar3 < (longlong *)(lVar1 + 8)) {
      lVar2 = *plVar3;
      plVar3 = plVar3 + 1;
      if (lVar2 != 0) {
        FUN_18074b280();
      }
    }
    if (*param_1 != 0) {
      FUN_18074b280();
    }
    *param_1 = 0;
  }
  return;
}




/* FUN_18041c640 @ 0x18041c640 */

void FUN_18041c640(longlong *param_1,void *param_2,void *param_3)

{
  void *_Src;
  void *pvVar1;
  ulonglong uVar2;
  void *pvVar3;
  ulonglong uVar4;
  size_t _Size;
  
  pvVar1 = (void *)*param_1;
  _Size = (longlong)param_3 - (longlong)param_2;
  uVar4 = (longlong)_Size >> 2;
  if ((ulonglong)(param_1[2] - (longlong)pvVar1 >> 2) < uVar4) {
    if (uVar4 == 0) {
      pvVar1 = (void *)0x0;
    }
    else {
      pvVar1 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar4 * 4,(char)param_1[3]);
    }
    if (param_2 != param_3) {
      memmove(pvVar1,param_2,_Size);
    }
    if (*param_1 != 0) {
      FUN_18074b280();
    }
    pvVar3 = (void *)((longlong)pvVar1 + uVar4 * 4);
    *param_1 = (longlong)pvVar1;
    param_1[2] = (longlong)pvVar3;
    param_1[1] = (longlong)pvVar3;
  }
  else {
    pvVar3 = (void *)param_1[1];
    uVar2 = (longlong)pvVar3 - (longlong)pvVar1 >> 2;
    if (uVar2 < uVar4) {
      _Src = (void *)((longlong)param_2 + uVar2 * 4);
      if (param_2 != _Src) {
        memmove(pvVar1,param_2,(longlong)_Src - (longlong)param_2);
        pvVar3 = (void *)param_1[1];
      }
      if (_Src != param_3) {
        pvVar3 = memmove(pvVar3,_Src,(longlong)param_3 - (longlong)_Src);
        pvVar3 = (void *)((longlong)pvVar3 + ((longlong)param_3 - (longlong)_Src >> 2) * 4);
      }
      param_1[1] = (longlong)pvVar3;
    }
    else {
      if (param_2 != param_3) {
        pvVar1 = memmove(pvVar1,param_2,_Size);
        pvVar1 = (void *)((longlong)pvVar1 + uVar4 * 4);
      }
      param_1[1] = (longlong)pvVar1;
    }
  }
  return;
}




/* FUN_18041c760 @ 0x18041c760 */

longlong FUN_18041c760(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xf8) != 0) {
    FUN_18074b280();
  }
  return param_1;
}




/* FUN_18041c7a0 @ 0x18041c7a0 */

void FUN_18041c7a0(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  size_t _Size;
  undefined8 *puVar2;
  undefined8 uVar3;
  void *_Src;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong *_Dst;
  ulonglong uVar9;
  
  puVar2 = (undefined8 *)param_1[6];
  puVar1 = puVar2 + 1;
  if (puVar1 != (undefined8 *)param_1[8]) {
    param_1[6] = (longlong)puVar1;
    *puVar2 = *param_2;
    return;
  }
  lVar5 = *param_1;
  lVar6 = param_1[1];
  uVar3 = *param_2;
  if (lVar6 <= (param_1[9] - lVar5 >> 3) + 1) {
    _Src = (void *)param_1[5];
    lVar8 = param_1[9] - (longlong)_Src >> 3;
    uVar9 = (longlong)_Src - lVar5 >> 3;
    _Size = lVar8 * 8 + 8;
    if (uVar9 == 0) {
      lVar5 = lVar6;
      if (lVar6 == 0) {
        lVar5 = 1;
      }
      lVar5 = lVar6 + 2 + lVar5;
      lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 8,(char)param_1[10]);
      _Dst = (longlong *)(lVar6 + (param_1[5] - *param_1 >> 3) * 8);
      if (*param_1 != 0) {
        memcpy(_Dst,(void *)param_1[5],_Size);
        if (*param_1 != 0) {
          FUN_18074b280(*param_1);
        }
      }
      *param_1 = lVar6;
      param_1[1] = lVar5;
    }
    else {
      uVar4 = uVar9 >> 1;
      if (uVar4 < 2) {
        uVar4 = 1;
      }
      _Dst = (longlong *)(lVar5 + (uVar9 - uVar4) * 8);
      memmove(_Dst,_Src,_Size);
    }
    param_1[5] = (longlong)_Dst;
    lVar5 = *_Dst;
    param_1[3] = lVar5;
    param_1[4] = lVar5 + 0x100;
    param_1[9] = (longlong)(_Dst + lVar8);
    lVar5 = _Dst[lVar8];
    param_1[7] = lVar5;
    param_1[8] = lVar5 + 0x100;
  }
  uVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,0x100,(char)param_1[10]);
  *(undefined8 *)(param_1[9] + 8) = uVar7;
  *(undefined8 *)param_1[6] = uVar3;
  lVar5 = param_1[9];
  param_1[9] = lVar5 + 8;
  lVar5 = *(longlong *)(lVar5 + 8);
  param_1[7] = lVar5;
  param_1[8] = lVar5 + 0x100;
  param_1[6] = lVar5;
  return;
}




/* FUN_18041c950 @ 0x18041c950 */

void FUN_18041c950(longlong *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  size_t _Size;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *_Src;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong *_Dst;
  ulonglong uVar9;
  
  puVar3 = (undefined4 *)param_1[6];
  puVar1 = puVar3 + 1;
  if (puVar1 != (undefined4 *)param_1[8]) {
    param_1[6] = (longlong)puVar1;
    *puVar3 = *param_2;
    return;
  }
  lVar5 = *param_1;
  lVar6 = param_1[1];
  uVar2 = *param_2;
  if (lVar6 <= (param_1[9] - lVar5 >> 3) + 1) {
    _Src = (void *)param_1[5];
    lVar8 = param_1[9] - (longlong)_Src >> 3;
    uVar9 = (longlong)_Src - lVar5 >> 3;
    _Size = lVar8 * 8 + 8;
    if (uVar9 == 0) {
      lVar5 = lVar6;
      if (lVar6 == 0) {
        lVar5 = 1;
      }
      lVar5 = lVar6 + 2 + lVar5;
      lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 8,(char)param_1[10]);
      _Dst = (longlong *)(lVar6 + (param_1[5] - *param_1 >> 3) * 8);
      if (*param_1 != 0) {
        memcpy(_Dst,(void *)param_1[5],_Size);
        if (*param_1 != 0) {
          FUN_18074b280(*param_1);
        }
      }
      *param_1 = lVar6;
      param_1[1] = lVar5;
    }
    else {
      uVar4 = uVar9 >> 1;
      if (uVar4 < 2) {
        uVar4 = 1;
      }
      _Dst = (longlong *)(lVar5 + (uVar9 - uVar4) * 8);
      memmove(_Dst,_Src,_Size);
    }
    param_1[5] = (longlong)_Dst;
    lVar5 = *_Dst;
    param_1[3] = lVar5;
    param_1[4] = lVar5 + 0x100;
    param_1[9] = (longlong)(_Dst + lVar8);
    lVar5 = _Dst[lVar8];
    param_1[7] = lVar5;
    param_1[8] = lVar5 + 0x100;
  }
  uVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,0x100,(char)param_1[10]);
  *(undefined8 *)(param_1[9] + 8) = uVar7;
  *(undefined4 *)param_1[6] = uVar2;
  lVar5 = param_1[9];
  param_1[9] = lVar5 + 8;
  lVar5 = *(longlong *)(lVar5 + 8);
  param_1[7] = lVar5;
  param_1[8] = lVar5 + 0x100;
  param_1[6] = lVar5;
  return;
}




/* FUN_18041cb00 @ 0x18041cb00 */

void FUN_18041cb00(longlong *param_1)

{
  if (param_1[9] != 0) {
    FUN_18074b280();
  }
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_18041cb60 @ 0x18041cb60 */

undefined4 * FUN_18041cb60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = DAT_180b26e1c;
  uVar1 = *param_3;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = *param_2;
  *param_1 = uVar1;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0xc] = uVar4;
  param_1[0xd] = uVar2;
  param_1[0xe] = uVar3;
  param_1[0xf] = uVar5;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = uVar1;
  param_1[0xb] = 0;
  param_1[4] = 0;
  param_1[5] = uVar1;
  param_1[6] = 0;
  param_1[7] = 0;
  return param_1;
}




/* FUN_18041cc20 @ 0x18041cc20 */

ulonglong FUN_18041cc20(longlong param_1,undefined8 *param_2,longlong param_3,uint param_4)

{
  int *in_RAX;
  
  if ((((*(char *)(param_1 + 0x138) == '\0') || (param_3 == 0)) ||
      (in_RAX = (int *)FUN_180411510(),
      *(longlong *)(param_1 + 0x60 + (longlong)(int)in_RAX * 8) == param_3)) &&
     ((*(uint *)(param_1 + 0x134) & param_4) != 0)) {
    if (0 < *(int *)(param_1 + 0x130)) {
      for (in_RAX = (int *)*param_2; in_RAX != (int *)param_2[1]; in_RAX = in_RAX + 1) {
        if (*in_RAX == *(int *)(param_1 + 0x130)) goto LAB_18041cca0;
      }
    }
    in_RAX = (int *)0x0;
    if (((*(byte *)(param_1 + 0x139) & 1) != 0) && ((*(byte *)(param_1 + 0x139) & 2) == 0)) {
      return 1;
    }
  }
LAB_18041cca0:
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}




/* FUN_18041ccc0 @ 0x18041ccc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_18041ccc0(float *param_1,float *param_2,float *param_3,float *param_4,
                       undefined8 *param_5)

{
  ulonglong in_RAX;
  byte bVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_res8;
  
  fVar8 = *param_2;
  fVar7 = param_2[1];
  fVar3 = fVar8 * param_4[1] - *param_4 * fVar7;
  fVar2 = *param_3 - *param_1;
  fVar5 = param_3[1] - param_1[1];
  fVar6 = fVar2 * param_4[1] - fVar5 * *param_4;
  if (fVar3 == 0.0) {
    if ((fVar6 == 0.0) && (fVar2 * fVar7 - fVar5 * fVar8 == 0.0)) {
      in_RAX = *(ulonglong *)param_4;
      local_res8._4_4_ = (float)(in_RAX >> 0x20);
      local_res8._0_4_ = (float)in_RAX;
      fVar2 = local_res8._4_4_ * local_res8._4_4_ + (float)local_res8 * (float)local_res8;
      auVar4 = rsqrtss(ZEXT416((uint)fVar2),ZEXT416((uint)fVar2));
      fVar3 = auVar4._0_4_;
      fVar3 = _DAT_180b27fa0 * fVar3 * (_DAT_180b28510 - fVar2 * fVar3 * fVar3);
      fVar8 = local_res8._4_4_ * fVar3 * fVar7 + (float)local_res8 * fVar3 * fVar8;
      if ((fVar8 < 0.0) || (fVar3 * fVar2 < fVar8)) {
        in_RAX = *(ulonglong *)param_2;
        local_res8._4_4_ = (float)(in_RAX >> 0x20);
        local_res8._0_4_ = (float)in_RAX;
        fVar3 = local_res8._4_4_ * local_res8._4_4_ + (float)local_res8 * (float)local_res8;
        auVar4 = rsqrtss(ZEXT416((uint)fVar3),ZEXT416((uint)fVar3));
        fVar8 = auVar4._0_4_;
        fVar8 = _DAT_180b27fa0 * fVar8 * (_DAT_180b28510 - fVar3 * fVar8 * fVar8);
        fVar7 = (float)local_res8 * fVar8 * *param_4 + local_res8._4_4_ * fVar8 * param_4[1];
        if ((fVar7 < 0.0) || (fVar8 * fVar3 < fVar7)) goto LAB_18041ce6f;
      }
      return CONCAT71((int7)(in_RAX >> 8),1);
    }
LAB_18041ce6f:
    return in_RAX & 0xffffffffffffff00;
  }
  fVar3 = DAT_180b26e1c / fVar3;
  fVar6 = fVar3 * fVar6;
  fVar3 = (fVar2 * fVar7 - fVar5 * fVar8) * fVar3;
  if ((((DAT_180b275cc <= fVar6) && (fVar6 <= DAT_180b26e2c)) && (DAT_180b275cc <= fVar3)) &&
     (fVar3 <= DAT_180b26e2c)) {
    fVar2 = fVar3;
    if (fVar6 <= fVar3) {
      fVar2 = fVar6;
    }
    if (fVar2 <= DAT_180b26e1c) {
      if (fVar3 <= fVar6) {
        fVar3 = fVar6;
      }
      if (0.0 <= fVar3) {
        bVar1 = 1;
        if (param_5 != (undefined8 *)0x0) {
          local_res8 = CONCAT44(fVar7 * fVar6 + param_1[1],fVar8 * fVar6 + *param_1);
          *param_5 = local_res8;
        }
        goto LAB_18041cf0f;
      }
    }
  }
  bVar1 = 0;
LAB_18041cf0f:
  return (ulonglong)bVar1;
}




/* FUN_18041cf40 @ 0x18041cf40 */

void FUN_18041cf40(undefined8 *param_1,float *param_2)

{
  longlong lVar1;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_18;
  float local_14;
  
  lVar1 = param_1[1];
  if ((lVar1 != 0) && ((*(byte *)(lVar1 + 0x139) & 4) != 0)) {
    FUN_1804134d0(lVar1,&local_48);
    *param_1 = CONCAT44((param_2[1] - local_14) * local_34 + (*param_2 - local_18) * local_38 +
                        local_30 * 0.0,
                        (param_2[1] - local_14) * local_44 + (*param_2 - local_18) * local_48 +
                        local_40 * 0.0);
    return;
  }
  *param_1 = *(undefined8 *)param_2;
  return;
}




/* FUN_18041cff0 @ 0x18041cff0 */

void FUN_18041cff0(float *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 local_res8 [4];
  float local_48;
  float local_44;
  float local_38;
  float local_34;
  float local_18;
  float local_14;
  
  lVar1 = *(longlong *)(param_1 + 2);
  if (((lVar1 == 0) || ((*(byte *)(lVar1 + 0x139) & 4) == 0)) &&
     ((param_2 == 0 || ((*(byte *)(param_2 + 0x139) & 4) == 0)))) {
    *(longlong *)(param_1 + 2) = param_2;
    return;
  }
  if ((lVar1 == 0) || ((*(byte *)(lVar1 + 0x139) & 4) == 0)) {
    local_res8[0] = *(undefined8 *)param_1;
  }
  else {
    FUN_1804134d0(lVar1,&local_48);
    local_res8[0] =
         CONCAT44(param_1[1] * local_34 + *param_1 * local_44 + local_14,
                  param_1[1] * local_38 + *param_1 * local_48 + local_18);
  }
  *(longlong *)(param_1 + 2) = param_2;
  FUN_18041cf40(param_1,local_res8);
  return;
}




/* FUN_18041d0c0 @ 0x18041d0c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_18041d0c0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_res8;
  
  fVar2 = *param_1;
  fVar6 = *param_2 - fVar2;
  fVar1 = param_1[1];
  fVar7 = param_2[1] - fVar1;
  fVar5 = fVar7 * fVar7 + fVar6 * fVar6;
  fVar5 = fVar5 + (float)(fVar5 <= DAT_180b26734) * DAT_180b26734;
  auVar3 = rsqrtss(ZEXT416((uint)fVar5),ZEXT416((uint)fVar5));
  fVar4 = auVar3._0_4_;
  fVar8 = _DAT_180b27fa0 * fVar4 * (_DAT_180b28510 - fVar5 * fVar4 * fVar4);
  fVar4 = (param_3[1] - fVar1) * fVar7 * fVar8 + (*param_3 - fVar2) * fVar6 * fVar8;
  if ((fVar4 < 0.0) || (fVar8 * fVar5 <= 0.0)) {
    local_res8 = *(undefined8 *)param_1;
  }
  else if (fVar4 <= fVar8 * fVar5) {
    local_res8 = CONCAT44(fVar7 * fVar8 * fVar4 + fVar1,fVar6 * fVar8 * fVar4 + fVar2);
  }
  else {
    local_res8 = *(undefined8 *)param_2;
  }
  fVar2 = *param_3 - (float)local_res8;
  local_res8._4_4_ = (float)((ulonglong)local_res8 >> 0x20);
  local_res8._4_4_ = param_3[1] - local_res8._4_4_;
  return fVar2 * fVar2 + local_res8._4_4_ * local_res8._4_4_;
}




/* FUN_18041d210 @ 0x18041d210 */

void FUN_18041d210(longlong *param_1)

{
  *(undefined4 *)(*param_1 + 4) = 0;
  *(undefined1 *)(*param_1 + 2) = 0;
  return;
}




/* FUN_18041d230 @ 0x18041d230 */

undefined8 FUN_18041d230(undefined8 *param_1)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = (short *)*param_1;
  LOCK();
  sVar1 = *psVar2;
  *psVar2 = *psVar2 + -1;
  UNLOCK();
  return CONCAT62(0xffff,sVar1);
}




/* FUN_18041d240 @ 0x18041d240 */

float FUN_18041d240(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  
  fVar1 = param_4[1] * *param_2 - *param_4 * param_2[1];
  if (fVar1 == 0.0) {
    return DAT_180b27698;
  }
  return ((*param_3 - *param_1) * param_4[1] - (param_3[1] - param_1[1]) * *param_4) / fVar1;
}




/* FUN_18041d2a0 @ 0x18041d2a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_18041d2a0(undefined8 *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = *param_3 - *param_2;
  fVar4 = param_3[1] - param_2[1];
  fVar6 = fVar4 * fVar4 + fVar3 * fVar3;
  auVar2 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
  fVar1 = auVar2._0_4_;
  fVar5 = _DAT_180b27fa0 * fVar1 * (_DAT_180b28510 - fVar6 * fVar1 * fVar1);
  fVar1 = (param_4[1] - param_2[1]) * fVar4 * fVar5 + (*param_4 - *param_2) * fVar3 * fVar5;
  if (fVar1 < 0.0) {
    *param_1 = *(undefined8 *)param_2;
    return param_1;
  }
  if (fVar5 * fVar6 < fVar1) {
    *param_1 = *(undefined8 *)param_3;
    return param_1;
  }
  *param_1 = CONCAT44(fVar4 * fVar5 * fVar1 + param_2[1],fVar3 * fVar5 * fVar1 + *param_2);
  return param_1;
}




/* FUN_18041d3b0 @ 0x18041d3b0 */

longlong FUN_18041d3b0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  camera_init_defaults(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  lVar1 = param_1 + 0x200;
  lVar2 = 4;
  do {
    camera_init_defaults(lVar1);
    lVar1 = lVar1 + 0x150;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  _eh_vector_constructor_iterator_((void *)(param_1 + 0x740),8,3,ptr_holder_init_null,refcounted_release);
  *(undefined8 *)(param_1 + 0x758) = 0;
  *(undefined8 *)(param_1 + 0x760) = 0;
  *(undefined8 *)(param_1 + 0x768) = 0;
  *(undefined8 *)(param_1 + 0x770) = 0;
  *(undefined8 *)(param_1 + 0x778) = 0;
  *(undefined8 *)(param_1 + 0x780) = 0;
  *(undefined8 *)(param_1 + 0x788) = 0;
  *(undefined8 *)(param_1 + 0x790) = 0;
  *(undefined8 *)(param_1 + 0x798) = 0;
  *(undefined8 *)(param_1 + 0x7e8) = 0;
  FUN_18041d610(param_1,1);
  return param_1;
}




/* FUN_18041d4c0 @ 0x18041d4c0 */

void FUN_18041d4c0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18041d610(param_1,1,param_3,param_4,0xfffffffffffffffe);
  if (*(longlong **)(param_1 + 0x7e8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x7e8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x798) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x798) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x790) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x790) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x788) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x788) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x780) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x780) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x770) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x770) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x768) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x768) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x760) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x760) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x758) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x758) + 0x38))();
  }
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x740),8,3,refcounted_release);
  if (*(longlong **)(param_1 + 0x1f0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1f0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x1e8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1e8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x1e0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1e0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x1d8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1d8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x10) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))();
  }
  return;
}




/* FUN_18041d610 @ 0x18041d610 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_18041d610(undefined8 *param_1,char param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_18041d6b0();
  if (param_2 != '\0') {
    uVar2 = 0;
    *(undefined4 *)(param_1 + 1) = 0x3f800000;
    *param_1 = 0;
    param_1[0x2e] = 0;
    param_1[0x2f] = 0;
    *(undefined4 *)(param_1 + 0x3a) = 0;
    uVar1 = _UNK_180b288b8;
    *(undefined8 *)((longlong)param_1 + 0x7ac) = _DAT_180b288b0;
    *(undefined8 *)((longlong)param_1 + 0x7b4) = uVar1;
    *(undefined2 *)((longlong)param_1 + 0x7a4) = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0;
    *(undefined8 *)((longlong)param_1 + 0x7bc) = 0;
    *(undefined8 *)((longlong)param_1 + 0x7c4) = 0;
    *(undefined4 *)(param_1 + 0xf5) = 0;
    param_1[0x30] = 0;
    param_1[0x31] = 0;
    param_1[0xef] = 0;
    *(undefined8 *)((longlong)param_1 + 0x7cc) = 0;
    *(undefined8 *)((longlong)param_1 + 0x7d4) = 0;
    *(undefined8 *)((longlong)param_1 + 0x7dc) = 0;
    *(undefined4 *)((longlong)param_1 + 0x7e4) = 0;
  }
  return uVar2;
}




/* FUN_18041d6b0 @ 0x18041d6b0 */

void FUN_18041d6b0(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x740);
  *(undefined8 *)(param_1 + 0x740) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x748);
  *(undefined8 *)(param_1 + 0x748) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x750);
  *(undefined8 *)(param_1 + 0x750) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x758);
  *(undefined8 *)(param_1 + 0x758) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x760);
  *(undefined8 *)(param_1 + 0x760) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x768);
  *(undefined8 *)(param_1 + 0x768) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x770);
  *(undefined8 *)(param_1 + 0x770) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x1d8);
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x780);
  *(undefined8 *)(param_1 + 0x780) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x788);
  *(undefined8 *)(param_1 + 0x788) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x790);
  *(undefined8 *)(param_1 + 0x790) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x798);
  *(undefined8 *)(param_1 + 0x798) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x1e0);
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x1e8);
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x1f0);
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x7e8);
  *(undefined8 *)(param_1 + 0x7e8) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return;
}




/* FUN_18041d910 @ 0x18041d910 */

longlong FUN_18041d910(longlong param_1,undefined8 param_2,char param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  
  _Mtx_init_in_situ(param_1,0x102,param_3,param_4,0xfffffffffffffffe);
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x90) = 3;
  lVar2 = param_1 + 0x98;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 3;
  *(longlong *)lVar2 = lVar2;
  *(longlong *)(param_1 + 0xa0) = lVar2;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0xd;
  *(undefined8 *)(param_1 + 0xe8) = param_2;
  lVar2 = 0x8000;
  if (param_3 == '\0') {
    lVar2 = 0x40000;
  }
  *(longlong *)(param_1 + 0x70) = lVar2;
  if (*(longlong *)(param_1 + 0x50) != 0) {
    FUN_18074b280();
    lVar2 = *(longlong *)(param_1 + 0x70);
  }
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x60) = 1;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0xffffffff;
  uVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 << 4,0xd);
  *(undefined8 *)(param_1 + 0x50) = uVar1;
  return param_1;
}




/* FUN_18041da30 @ 0x18041da30 */

void FUN_18041da30(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  FUN_18041df00();
  if (*(longlong *)(param_1 + 200) != 0) {
    FUN_18074b280();
  }
  FUN_18019eff0(param_1 + 0x98,*(undefined8 *)(param_1 + 0xa8),param_3,param_4,uVar1);
  vector_release_pointers();
  if (*(longlong *)(param_1 + 0x50) != 0) {
    FUN_18074b280();
    *(undefined8 *)(param_1 + 0x50) = 0;
  }
  _Mtx_destroy_in_situ(param_1);
  return;
}




/* FUN_18041dac0 @ 0x18041dac0 */

void FUN_18041dac0(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  longlong *_Dst;
  void *pvVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *_Src;
  longlong *plVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  iVar1 = _Mtx_lock();
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  FUN_1800f7e50(param_2,*(longlong *)(param_1 + 0x80) - *(longlong *)(param_1 + 0x78) >> 3);
  iVar1 = 0;
  lVar5 = *(longlong *)(param_1 + 0x78);
  if (*(longlong *)(param_1 + 0x80) - lVar5 >> 3 != 0) {
    lVar7 = 0;
    do {
      lVar5 = *(longlong *)(lVar7 + lVar5);
      if ((*(uint *)(lVar5 + 0x2d4) >> 0x1d & 1) == 0) {
        plVar6 = (longlong *)param_2[1];
        if (plVar6 < (longlong *)param_2[2]) {
          param_2[1] = (longlong)(plVar6 + 1);
          *plVar6 = lVar5;
        }
        else {
          _Src = (longlong *)*param_2;
          lVar2 = (longlong)plVar6 - (longlong)_Src >> 3;
          if (lVar2 == 0) {
            lVar2 = 1;
LAB_18041db94:
            _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 8,(char)param_2[3],param_4,uVar8)
            ;
            plVar6 = (longlong *)param_2[1];
            _Src = (longlong *)*param_2;
          }
          else {
            lVar2 = lVar2 * 2;
            if (lVar2 != 0) goto LAB_18041db94;
            _Dst = (longlong *)0x0;
          }
          plVar4 = _Dst;
          if (_Src != plVar6) {
            pvVar3 = memmove(_Dst,_Src,(longlong)plVar6 - (longlong)_Src);
            plVar4 = (longlong *)((longlong)pvVar3 + ((longlong)plVar6 - (longlong)_Src >> 3) * 8);
          }
          *plVar4 = lVar5;
          if (*param_2 != 0) {
            FUN_18074b280();
          }
          *param_2 = (longlong)_Dst;
          param_2[1] = (longlong)(plVar4 + 1);
          param_2[2] = (longlong)(_Dst + lVar2);
        }
      }
      iVar1 = iVar1 + 1;
      lVar7 = lVar7 + 8;
      lVar5 = *(longlong *)(param_1 + 0x78);
    } while ((ulonglong)(longlong)iVar1 < (ulonglong)(*(longlong *)(param_1 + 0x80) - lVar5 >> 3));
  }
  iVar1 = _Mtx_unlock(param_1);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* FUN_18041dc60 @ 0x18041dc60 */

void FUN_18041dc60(longlong param_1)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  int iVar4;
  longlong lVar5;
  ulonglong *puVar6;
  ulonglong *puVar7;
  longlong *plVar8;
  uint uVar9;
  ulonglong *puVar11;
  longlong *plVar12;
  longlong *plVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong *puVar17;
  longlong *plVar18;
  ulonglong uVar10;
  
  iVar4 = _Mtx_lock();
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  puVar1 = (ulonglong *)(param_1 + 200);
  if (*(longlong *)(param_1 + 0x58) != (longlong)(*(longlong *)(param_1 + 0xd0) - *puVar1) >> 3) {
    FUN_18041e790(param_1 + 0x50);
    puVar2 = *(ulonglong **)(param_1 + 0xd0);
    puVar3 = (ulonglong *)*puVar1;
    uVar15 = 0;
    if (puVar3 != puVar2) {
      uVar9 = 0;
      lVar16 = (longlong)puVar2 - (longlong)puVar3 >> 3;
      uVar10 = uVar15;
      for (lVar5 = lVar16; lVar5 != 0; lVar5 = lVar5 >> 1) {
        uVar9 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar9;
      }
      FUN_180333030(puVar3,puVar2,(longlong)(int)(uVar9 - 1) * 2);
      puVar17 = puVar3;
      if (lVar16 < 0x1d) {
        while (puVar17 = puVar17 + 1, puVar17 != puVar2) {
          uVar10 = *puVar17;
          puVar7 = puVar17;
          puVar6 = puVar17;
          while (puVar6 != puVar3) {
            puVar6 = puVar6 + -1;
            if (*puVar6 <= uVar10) break;
            *puVar7 = *puVar6;
            puVar7 = puVar7 + -1;
          }
          *puVar7 = uVar10;
        }
      }
      else {
        puVar17 = puVar3 + 0x1c;
        puVar7 = puVar3;
        if (puVar3 != puVar17) {
          while (puVar7 = puVar7 + 1, puVar7 != puVar17) {
            uVar10 = *puVar7;
            puVar6 = puVar7;
            puVar11 = puVar7;
            while (puVar6 != puVar3) {
              puVar6 = puVar6 + -1;
              if (*puVar6 <= uVar10) break;
              *puVar11 = *puVar6;
              puVar11 = puVar11 + -1;
            }
            *puVar11 = uVar10;
          }
        }
        for (; puVar17 != puVar2; puVar17 = puVar17 + 1) {
          uVar10 = *puVar17;
          uVar14 = puVar17[-1];
          puVar7 = puVar17 + -1;
          puVar3 = puVar17;
          while (puVar6 = puVar7, uVar10 < uVar14) {
            *puVar3 = uVar14;
            puVar7 = puVar6 + -1;
            uVar14 = *puVar7;
            puVar3 = puVar6;
          }
          *puVar3 = uVar10;
        }
      }
    }
    plVar18 = *(longlong **)(param_1 + 0xd0);
    plVar8 = (longlong *)*puVar1;
    if ((plVar8 != plVar18) && (plVar8 + 1 != plVar18)) {
      plVar13 = plVar8 + 1;
      lVar5 = *plVar8;
      do {
        lVar16 = *plVar13;
        if (lVar5 == lVar16) {
          if (plVar8 != plVar18) {
            plVar13 = plVar8 + 1;
            uVar10 = (ulonglong)((longlong)plVar18 + (7 - (longlong)plVar13)) >> 3;
            if (plVar18 < plVar13) {
              uVar10 = uVar15;
            }
            uVar14 = uVar15;
            if (uVar10 != 0) {
              do {
                if (*plVar8 != *plVar13) {
                  plVar8 = plVar8 + 1;
                  *plVar8 = *plVar13;
                }
                plVar13 = plVar13 + 1;
                uVar14 = uVar14 + 1;
              } while (uVar14 != uVar10);
            }
            plVar18 = plVar8 + 1;
          }
          break;
        }
        plVar12 = plVar13 + 1;
        plVar8 = plVar13;
        plVar13 = plVar12;
        lVar5 = lVar16;
      } while (plVar12 != plVar18);
    }
    plVar8 = *(longlong **)(param_1 + 0xd0);
    if (plVar18 != plVar8) {
      *(ulonglong *)(param_1 + 0xd0) =
           (longlong)plVar8 - ((longlong)plVar8 - (longlong)plVar18 & 0xfffffffffffffff8U);
    }
    iVar4 = (int)((longlong)(*(longlong *)(param_1 + 0xd0) - *puVar1) >> 3);
    if (0 < iVar4) {
      do {
        *(undefined4 *)(*(longlong *)(*puVar1 + uVar15 * 8) + 0x2e0) = 0xffffffff;
        FUN_18041e050(param_1);
        uVar15 = uVar15 + 1;
      } while ((longlong)uVar15 < (longlong)iVar4);
    }
    FUN_18041e810(puVar1);
  }
  iVar4 = _Mtx_unlock(param_1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}




/* FUN_18041df00 @ 0x18041df00 */

void FUN_18041df00(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 uVar5;
  int iVar6;
  longlong *plVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  iVar6 = _Mtx_lock();
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  if (*(longlong *)(param_1 + 0x50) != 0) {
    FUN_18074b280();
    *(undefined8 *)(param_1 + 0x50) = 0;
  }
  vector_clear_pointers(param_1 + 0x78);
  plVar3 = *(longlong **)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x78) = 0;
  plVar4 = *(longlong **)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x80) = 0;
  uVar5 = *(undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x88) = 0;
  uVar2 = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0x90) = 3;
  lVar1 = param_1 + 0x98;
  FUN_18019eff0(lVar1,*(undefined8 *)(param_1 + 0xa8),param_3,param_4,uVar8,plVar3,plVar4,uVar5,
                uVar2);
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0xa0) = lVar1;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(param_1 + 200);
  FUN_18041e810();
  for (plVar7 = plVar3; plVar7 != plVar4; plVar7 = plVar7 + 1) {
    if ((longlong *)*plVar7 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar7 + 0x38))();
    }
  }
  if (plVar3 != (longlong *)0x0) {
    FUN_18074b280(plVar3);
  }
  iVar6 = _Mtx_unlock(param_1);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  return;
}




/* FUN_18041e050 @ 0x18041e050 */

void FUN_18041e050(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  longlong *_Dst;
  void *pvVar4;
  longlong *plVar5;
  longlong *_Src;
  longlong *plVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  iVar1 = _Mtx_lock();
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  uVar2 = FUN_18041e6f0(param_1 + 0x50);
  *(longlong *)((ulonglong)uVar2 * 0x10 + *(longlong *)(param_1 + 0x50) + 8) = param_2;
  plVar6 = *(longlong **)(param_1 + 0xd0);
  if (plVar6 < *(longlong **)(param_1 + 0xd8)) {
    *(longlong **)(param_1 + 0xd0) = plVar6 + 1;
    *plVar6 = param_2;
    goto LAB_18041e174;
  }
  _Src = *(longlong **)(param_1 + 200);
  lVar3 = (longlong)plVar6 - (longlong)_Src >> 3;
  if (lVar3 == 0) {
    lVar3 = 1;
LAB_18041e0f6:
    _Dst = (longlong *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 * 8,*(undefined1 *)(param_1 + 0xe0),param_4,uVar7);
    plVar6 = *(longlong **)(param_1 + 0xd0);
    _Src = *(longlong **)(param_1 + 200);
  }
  else {
    lVar3 = lVar3 * 2;
    if (lVar3 != 0) goto LAB_18041e0f6;
    _Dst = (longlong *)0x0;
  }
  plVar5 = _Dst;
  if (_Src != plVar6) {
    pvVar4 = memmove(_Dst,_Src,(longlong)plVar6 - (longlong)_Src);
    plVar5 = (longlong *)((longlong)pvVar4 + ((longlong)plVar6 - (longlong)_Src >> 3) * 8);
  }
  *plVar5 = param_2;
  if (*(longlong *)(param_1 + 200) != 0) {
    FUN_18074b280();
  }
  *(longlong **)(param_1 + 200) = _Dst;
  *(longlong **)(param_1 + 0xd0) = plVar5 + 1;
  *(longlong **)(param_1 + 0xd8) = _Dst + lVar3;
LAB_18041e174:
  *(uint *)(param_2 + 0x2e0) = uVar2;
  iVar1 = _Mtx_unlock(param_1);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* FUN_18041e1b0 @ 0x18041e1b0 */

void FUN_18041e1b0(longlong param_1,longlong param_2)

{
  longlong *_Src;
  uint uVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  longlong *_Dst;
  ulonglong *puVar5;
  
  iVar3 = _Mtx_lock();
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  plVar4 = *(longlong **)(param_1 + 0xd0);
  _Dst = *(longlong **)(param_1 + 200);
  if (_Dst != plVar4) {
    do {
      if (*_Dst == param_2) break;
      _Dst = _Dst + 1;
    } while (_Dst != plVar4);
    if (_Dst != plVar4) {
      _Src = _Dst + 1;
      if (_Src < plVar4) {
        memmove(_Dst,_Src,(longlong)plVar4 - (longlong)_Src);
        plVar4 = *(longlong **)(param_1 + 0xd0);
      }
      *(longlong **)(param_1 + 0xd0) = plVar4 + -1;
    }
  }
  uVar1 = *(uint *)(param_2 + 0x2e0);
  if (uVar1 != 0xffffffff) {
    puVar5 = (ulonglong *)((ulonglong)uVar1 * 0x10 + *(longlong *)(param_1 + 0x50));
    if ((*puVar5 & 0xffffffff00000000) != 0) {
      lVar2 = *(longlong *)(param_1 + 0x68);
      *(ulonglong *)(param_1 + 0x68) = (ulonglong)uVar1;
      if (lVar2 == 0xffffffff) {
        *puVar5 = 0xffffffff;
      }
      else {
        *puVar5 = (longlong)(int)lVar2;
      }
    }
  }
  *(undefined4 *)(param_2 + 0x2e0) = 0xffffffff;
  FUN_18041e2b0(param_1,param_2);
  iVar3 = _Mtx_unlock(param_1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return;
}




/* FUN_18041e2b0 @ 0x18041e2b0 */

void FUN_18041e2b0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  
  iVar3 = _Mtx_lock();
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  plVar2 = *(longlong **)(param_1 + 0x80);
  plVar5 = *(longlong **)(param_1 + 0x78);
  if (plVar5 != plVar2) {
    do {
      if (*plVar5 == param_2) break;
      plVar5 = plVar5 + 1;
    } while (plVar5 != plVar2);
    if (plVar5 != plVar2) {
      vector_erase_pointer_at();
    }
  }
  lVar1 = param_1 + 0x98;
  lVar4 = *(longlong *)(param_1 + 0xa0);
  if (lVar4 != lVar1) {
    do {
      if (*(longlong *)(lVar4 + 0x20) == param_2) break;
      lVar4 = FUN_180772760(lVar4);
    } while (lVar4 != lVar1);
    if (lVar4 != lVar1) {
      *(longlong *)(param_1 + 0xb8) = *(longlong *)(param_1 + 0xb8) + -1;
      FUN_180772760(lVar4);
      FUN_1807723f0(lVar4,lVar1);
      if (*(longlong **)(lVar4 + 0x20) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar4 + 0x20) + 0x38))();
      }
      if (lVar4 != 0) {
        FUN_18074b280(lVar4);
      }
    }
  }
  iVar3 = _Mtx_unlock(param_1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return;
}




/* FUN_18041e3a0 @ 0x18041e3a0 */

void FUN_18041e3a0(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong *local_res8;
  longlong local_res10;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  local_res10 = param_1;
  iVar1 = _Mtx_lock();
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  local_res8 = param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  vector_push_back_pointer_move(param_1 + 0x78,&local_res8,param_3,param_4,uVar2);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  iVar1 = _Mtx_unlock(param_1);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* FUN_18041e430 @ 0x18041e430 */

void FUN_18041e430(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  
  uVar11 = 0xfffffffffffffffe;
  iVar2 = _Mtx_lock();
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  if (*(longlong *)(param_1 + 0xb8) != 0) {
    plVar8 = *(longlong **)(param_1 + 0x80);
    plVar4 = *(longlong **)(param_1 + 0x78);
    uVar10 = ((longlong)plVar8 - (longlong)plVar4 >> 3) + *(longlong *)(param_1 + 0xb8);
    plVar3 = (longlong *)0x0;
    if ((ulonglong)(*(longlong *)(param_1 + 0x88) - (longlong)plVar4 >> 3) < uVar10) {
      if (uVar10 != 0) {
        plVar3 = (longlong *)
                 crash_write_memory_dump_core(DAT_180d9d9a8,uVar10 * 8,*(undefined1 *)(param_1 + 0x90),param_4,
                               uVar11);
        plVar8 = *(longlong **)(param_1 + 0x80);
        plVar4 = *(longlong **)(param_1 + 0x78);
      }
      plVar7 = plVar3;
      if (plVar4 != plVar8) {
        do {
          *plVar7 = *plVar4;
          *plVar4 = 0;
          plVar4 = plVar4 + 1;
          plVar7 = plVar7 + 1;
        } while (plVar4 != plVar8);
        plVar8 = *(longlong **)(param_1 + 0x80);
        plVar4 = *(longlong **)(param_1 + 0x78);
        if (plVar4 != plVar8) {
          do {
            if ((longlong *)*plVar4 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar4 + 0x38))();
            }
            plVar4 = plVar4 + 1;
          } while (plVar4 != plVar8);
          plVar4 = *(longlong **)(param_1 + 0x78);
        }
      }
      if (plVar4 != (longlong *)0x0) {
        FUN_18074b280(plVar4);
      }
      *(longlong **)(param_1 + 0x78) = plVar3;
      *(longlong **)(param_1 + 0x80) = plVar7;
      *(longlong **)(param_1 + 0x88) = plVar3 + uVar10;
    }
    lVar1 = param_1 + 0x98;
    for (lVar5 = *(longlong *)(param_1 + 0xa0); lVar5 != lVar1; lVar5 = FUN_180772760(lVar5)) {
      plVar4 = (longlong *)0x0;
      plVar8 = *(longlong **)(lVar5 + 0x20);
      if (plVar8 != (longlong *)0x0) {
        (**(code **)(*plVar8 + 0x28))(plVar8);
      }
      plVar3 = *(longlong **)(param_1 + 0x80);
      if (plVar3 < *(longlong **)(param_1 + 0x88)) {
        *(longlong **)(param_1 + 0x80) = plVar3 + 1;
        *plVar3 = (longlong)plVar8;
      }
      else {
        plVar7 = *(longlong **)(param_1 + 0x78);
        lVar6 = (longlong)plVar3 - (longlong)plVar7 >> 3;
        if (lVar6 == 0) {
          lVar6 = 1;
LAB_18041e5d7:
          plVar4 = (longlong *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 8,*(undefined1 *)(param_1 + 0x90));
          plVar3 = *(longlong **)(param_1 + 0x80);
          plVar7 = *(longlong **)(param_1 + 0x78);
          plVar9 = plVar4;
        }
        else {
          lVar6 = lVar6 * 2;
          plVar9 = plVar4;
          if (lVar6 != 0) goto LAB_18041e5d7;
        }
        for (; plVar7 != plVar3; plVar7 = plVar7 + 1) {
          *plVar4 = *plVar7;
          *plVar7 = 0;
          plVar4 = plVar4 + 1;
        }
        *plVar4 = (longlong)plVar8;
        plVar8 = *(longlong **)(param_1 + 0x80);
        plVar3 = *(longlong **)(param_1 + 0x78);
        if (plVar3 != plVar8) {
          do {
            if ((longlong *)*plVar3 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar3 + 0x38))();
            }
            plVar3 = plVar3 + 1;
          } while (plVar3 != plVar8);
          plVar3 = *(longlong **)(param_1 + 0x78);
        }
        if (plVar3 != (longlong *)0x0) {
          FUN_18074b280(plVar3);
        }
        *(longlong **)(param_1 + 0x78) = plVar9;
        *(longlong **)(param_1 + 0x80) = plVar4 + 1;
        *(longlong **)(param_1 + 0x88) = plVar9 + lVar6;
      }
    }
    FUN_18019eff0(lVar1,*(undefined8 *)(param_1 + 0xa8));
    *(longlong *)lVar1 = lVar1;
    *(longlong *)(param_1 + 0xa0) = lVar1;
    *(undefined8 *)(param_1 + 0xa8) = 0;
    *(undefined1 *)(param_1 + 0xb0) = 0;
    *(undefined8 *)(param_1 + 0xb8) = 0;
  }
  iVar2 = _Mtx_unlock(param_1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




/* FUN_18041e6f0 @ 0x18041e6f0 */

ulonglong FUN_18041e6f0(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  ulonglong uVar5;
  
  uVar5 = param_1[3];
  if (uVar5 == 0xffffffff) {
    uVar1 = *(uint *)(param_1 + 1);
    uVar5 = (ulonglong)(int)uVar1;
    param_1[1] = param_1[1] + 1;
    lVar2 = param_1[2];
    puVar4 = (ulonglong *)(uVar5 * 0x10 + *param_1);
    param_1[2] = lVar2 + 1;
    *puVar4 = lVar2 << 0x20 | uVar5;
    puVar4 = puVar4 + 1;
    if (puVar4 != (ulonglong *)0x0) {
      *puVar4 = 0;
      return (ulonglong)uVar1;
    }
  }
  else {
    puVar4 = (ulonglong *)((longlong)(int)uVar5 * 0x10 + *param_1);
    param_1[3] = *puVar4;
    lVar2 = param_1[2];
    param_1[2] = lVar2 + 1;
    *puVar4 = lVar2 << 0x20 | (longlong)(int)uVar5;
    if (puVar4 + 1 != (ulonglong *)0x0) {
      puVar4[1] = 0;
    }
    uVar3 = param_1[2];
    if (0xffffffff < uVar3) {
      uVar3 = 1;
    }
    param_1[2] = uVar3;
  }
  return uVar5 & 0xffffffff;
}




/* FUN_18041e790 @ 0x18041e790 */

void FUN_18041e790(longlong *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  uVar1 = DAT_180d9d9a8;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0xffffffff;
  param_1[2] = 1;
  lVar2 = crash_write_memory_dump_core(uVar1,param_1[4] << 4,0xd);
  *param_1 = lVar2;
  return;
}




/* FUN_18041e7e0 @ 0x18041e7e0 */

void FUN_18041e7e0(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_18074b280();
    *param_1 = 0;
  }
  return;
}




/* FUN_18041e810 @ 0x18041e810 */

void FUN_18041e810(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  uint uVar2;
  void *pvVar3;
  void *_Src;
  void *_Dst;
  longlong lVar4;
  size_t _Size;
  
  pvVar3 = (void *)param_1[1];
  _Src = (void *)*param_1;
  _Dst = (void *)0x0;
  uVar2 = *(uint *)(param_1 + 3);
  _Size = (longlong)pvVar3 - (longlong)_Src;
  lVar4 = (longlong)_Size >> 3;
  if (lVar4 != 0) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,uVar2 & 0xff,param_4,0xfffffffffffffffe,0,0
                                 ,0,uVar2);
  }
  pvVar1 = (void *)((longlong)_Dst + lVar4 * 8);
  if (_Src != pvVar3) {
    memmove(_Dst,_Src,_Size);
  }
  lVar4 = *param_1;
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)pvVar1;
  param_1[2] = (longlong)pvVar1;
  *(uint *)(param_1 + 3) = uVar2;
  if (lVar4 != 0) {
    FUN_18074b280();
  }
  return;
}




/* terrain_properties_parse @ 0x18041e910 */

void terrain_properties_parse(longlong param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  char *pcVar2;
  char *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  char *pcVar10;
  char *pcVar11;
  
  pcVar10 = "terrain";
  do {
    pcVar11 = pcVar10;
    pcVar10 = pcVar11 + 1;
  } while (*pcVar10 != '\0');
  puVar7 = *(undefined8 **)(param_3 + 0x30);
  if (puVar7 == (undefined8 *)0x0) {
LAB_18041ea47:
    *(undefined1 *)(param_1 + 0x11c) = 0;
    return;
  }
  pcVar10 = (char *)0x0;
LAB_18041e973:
  pcVar3 = (char *)*puVar7;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_180e57a6c;
    pcVar2 = pcVar10;
  }
  else {
    pcVar2 = (char *)puVar7[2];
  }
  if (pcVar2 == pcVar11 + -0x180b02a97) {
    pcVar2 = pcVar2 + (longlong)pcVar3;
    if (pcVar2 <= pcVar3) {
LAB_18041e9b4:
      tixml_helper_get_bool_attribute(puVar7,"enabled",param_1 + 0x11c);
      if (*(char *)(param_1 + 0x11c) != '\0') {
        xml_format_hex_uint(puVar7,"node_dimension_x",param_1 + 0x148);
        xml_format_hex_uint(puVar7,"node_dimension_y",param_1 + 0x14c);
        pcVar11 = "node_size";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; pcVar11 = pcVar10, puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08ad7) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041ea97:
              pcVar11 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar11 = (char *)puVar9[1];
              }
              break;
            }
            lVar5 = (longlong)"node_size" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041ea97;
            }
          }
        }
        if ((param_1 + 0x150 != 0) && (pcVar11 != (char *)0x0)) {
          sscanf(pcVar11,"%f",param_1 + 0x150);
        }
        pcVar11 = "lod_multiplier";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; pcVar11 = pcVar10, puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08ac7) {
            pcVar2 = pcVar11 + (longlong)pcVar2;
            if (pcVar2 <= pcVar11) {
LAB_18041eb30:
              pcVar11 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar11 = (char *)puVar9[1];
              }
              break;
            }
            lVar5 = (longlong)"lod_multiplier" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041eb30;
            }
          }
        }
        if ((param_1 + 0x270 != 0) && (pcVar11 != (char *)0x0)) {
          sscanf(pcVar11,"%f",param_1 + 0x270);
        }
        xml_format_hex_uint(puVar7,"colormap_detail_level",param_1 + 0x160);
        pcVar11 = "ao_intensity";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; pcVar11 = pcVar10, puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08b37) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041ebe0:
              pcVar11 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar11 = (char *)puVar9[1];
              }
              break;
            }
            lVar5 = (longlong)"ao_intensity" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041ebe0;
            }
          }
        }
        if ((param_1 + 0x164 != 0) && (pcVar11 != (char *)0x0)) {
          sscanf(pcVar11,"%f",param_1 + 0x164);
        }
        pcVar11 = "max_height";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; pcVar11 = pcVar10, puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08b27) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041ec70:
              pcVar11 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar11 = (char *)puVar9[1];
              }
              break;
            }
            lVar5 = (longlong)"max_height" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041ec70;
            }
          }
        }
        if ((param_1 + 0x16c != 0) && (pcVar11 != (char *)0x0)) {
          sscanf(pcVar11,"%f",param_1 + 0x16c);
        }
        pcVar11 = "min_height";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; pcVar11 = pcVar10, puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08b17) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041ed00:
              pcVar11 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar11 = (char *)puVar9[1];
              }
              break;
            }
            lVar5 = (longlong)"min_height" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041ed00;
            }
          }
        }
        if ((param_1 + 0x168 != 0) && (pcVar11 != (char *)0x0)) {
          sscanf(pcVar11,"%f",param_1 + 0x168);
        }
        pcVar11 = "vista_normalmap";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08baf) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041eda0:
              puVar6 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar6 = (undefined1 *)puVar9[1];
              }
              (**(code **)(*(longlong *)(param_1 + 0x170) + 0x10))(param_1 + 0x170,puVar6);
              break;
            }
            lVar5 = (longlong)"vista_normalmap" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041eda0;
            }
          }
        }
        pcVar11 = "vista_diffuse_name";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08b97) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041ee25:
              puVar6 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar6 = (undefined1 *)puVar9[1];
              }
              (**(code **)(*(longlong *)(param_1 + 400) + 0x10))(param_1 + 400,puVar6);
              break;
            }
            lVar5 = (longlong)"vista_diffuse_name" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041ee25;
            }
          }
        }
        pcVar11 = "vista_diffuse_winter_name";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08b77) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041eea5:
              puVar6 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar6 = (undefined1 *)puVar9[1];
              }
              (**(code **)(*(longlong *)(param_1 + 0x210) + 0x10))(param_1 + 0x210,puVar6);
              break;
            }
            lVar5 = (longlong)"vista_diffuse_winter_name" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041eea5;
            }
          }
        }
        pcVar11 = "vista_diffuse_fall_name";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08b5f) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041ef25:
              puVar6 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar6 = (undefined1 *)puVar9[1];
              }
              (**(code **)(*(longlong *)(param_1 + 0x230) + 0x10))(param_1 + 0x230,puVar6);
              break;
            }
            lVar5 = (longlong)"vista_diffuse_fall_name" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041ef25;
            }
          }
        }
        pcVar11 = "vista_diffuse_blend_type";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; pcVar11 = pcVar10, puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08c17) {
            pcVar2 = pcVar11 + (longlong)pcVar2;
            if (pcVar2 <= pcVar11) {
LAB_18041efb0:
              pcVar11 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar11 = (char *)puVar9[1];
              }
              break;
            }
            lVar5 = (longlong)"vista_diffuse_blend_type" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041efb0;
            }
          }
        }
        if ((param_1 + 0x264 != 0) && (pcVar11 != (char *)0x0)) {
          uVar1 = 0xffffffffffffffff;
          do {
            uVar1 = uVar1 + 1;
          } while (pcVar11[uVar1] != '\0');
          if (((uVar1 < 3) || (*pcVar11 != '0')) ||
             (pcVar3 = "%X", (pcVar11[1] + 0xa8U & 0xdf) != 0)) {
            pcVar3 = "%u";
          }
          sscanf(pcVar11,pcVar3,param_1 + 0x264);
        }
        pcVar11 = "vista_diffuse_blend_amount";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; pcVar11 = pcVar10, puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08bf7) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041f071:
              pcVar11 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar11 = (char *)puVar9[1];
              }
              break;
            }
            lVar5 = (longlong)"vista_diffuse_blend_amount" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041f071;
            }
          }
        }
        if ((param_1 + 0x268 != 0) && (pcVar11 != (char *)0x0)) {
          sscanf(pcVar11,"%f",param_1 + 0x268);
        }
        pcVar11 = "vista_layer_detail_distance";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; pcVar11 = pcVar10, puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08bd7) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041f110:
              pcVar11 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar11 = (char *)puVar9[1];
              }
              break;
            }
            lVar5 = (longlong)"vista_layer_detail_distance" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041f110;
            }
          }
        }
        if ((param_1 + 0x250 != 0) && (pcVar11 != (char *)0x0)) {
          sscanf(pcVar11,"%f",param_1 + 0x250);
        }
        pcVar11 = "vista_albedo_multiplier";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; pcVar11 = pcVar10, puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08bbf) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041f1a0:
              pcVar11 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar11 = (char *)puVar9[1];
              }
              break;
            }
            lVar5 = (longlong)"vista_albedo_multiplier" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041f1a0;
            }
          }
        }
        if ((param_1 + 0x254 != 0) && (pcVar11 != (char *)0x0)) {
          sscanf(pcVar11,"%f",param_1 + 0x254);
        }
        pcVar11 = "vista_detail_albedo_name";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08c87) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041f244:
              puVar6 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar6 = (undefined1 *)puVar9[1];
              }
              (**(code **)(*(longlong *)(param_1 + 0x1b0) + 0x10))(param_1 + 0x1b0,puVar6);
              break;
            }
            lVar5 = (longlong)"vista_detail_albedo_name" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041f244;
            }
          }
        }
        lVar5 = xml_find_attribute(puVar7,"vista_detail_normal_name");
        if (lVar5 != 0) {
          puVar6 = &DAT_180e57a6c;
          if (*(undefined1 **)(lVar5 + 8) != (undefined1 *)0x0) {
            puVar6 = *(undefined1 **)(lVar5 + 8);
          }
          (**(code **)(*(longlong *)(param_1 + 0x1d0) + 0x10))(param_1 + 0x1d0,puVar6);
        }
        lVar5 = xml_find_attribute(puVar7,"vista_detail_tile");
        if (lVar5 != 0) {
          pcVar10 = &DAT_180e57a6c;
          if (*(char **)(lVar5 + 8) != (char *)0x0) {
            pcVar10 = *(char **)(lVar5 + 8);
          }
        }
        if ((param_1 + 600 != 0) && (pcVar10 != (char *)0x0)) {
          sscanf(pcVar10,"%f",param_1 + 600);
        }
        xml_format_float(puVar7,"vista_blend_start",param_1 + 0x25c);
        xml_format_float(puVar7,"vista_blend_end",param_1 + 0x260);
        lVar5 = xml_find_attribute(puVar7,"vista_tileset");
        if (lVar5 != 0) {
          puVar6 = &DAT_180e57a6c;
          if (*(undefined1 **)(lVar5 + 8) != (undefined1 *)0x0) {
            puVar6 = *(undefined1 **)(lVar5 + 8);
          }
          (**(code **)(*(longlong *)(param_1 + 0x1f0) + 0x10))(param_1 + 0x1f0,puVar6);
        }
        xml_format_hex_uint(puVar7,"terrain_render_version",param_1 + 0x120);
        tixml_helper_get_bool_attribute(puVar7,"use_dynamic_weather_effects",param_1 + 0x124);
        lVar5 = xml_find_attribute(puVar7,"dynamic_flowmap_texture_name");
        if (lVar5 != 0) {
          puVar6 = &DAT_180e57a6c;
          if (*(undefined1 **)(lVar5 + 8) != (undefined1 *)0x0) {
            puVar6 = *(undefined1 **)(lVar5 + 8);
          }
          (**(code **)(*(longlong *)(param_1 + 0x128) + 0x10))(param_1 + 0x128,puVar6);
        }
        FUN_180421250(param_1,param_2);
        terrain_outer_mesh_parse(param_1,puVar7);
        terrain_layers_version_parse(param_1,puVar7,param_2);
        terrain_nodes_parse(param_1,puVar7);
      }
      terrain_floras_parse();
      iVar8 = *(int *)(param_2 + 0x10) + -1;
      uVar1 = (ulonglong)iVar8;
      if (-1 < iVar8) {
        uVar4 = uVar1;
        do {
          if (*(char *)(*(longlong *)(param_2 + 8) + uVar1) == '/') {
            if ((int)uVar4 != -1) goto LAB_18041f46c;
            break;
          }
          uVar4 = (ulonglong)((int)uVar4 - 1);
          uVar1 = uVar1 - 1;
        } while (-1 < (longlong)uVar1);
      }
      if (-1 < iVar8) {
        lVar5 = (longlong)iVar8;
        do {
          if (*(char *)(*(longlong *)(param_2 + 8) + lVar5) == '/') break;
          lVar5 = lVar5 + -1;
        } while (-1 < lVar5);
      }
LAB_18041f46c:
      FUN_180722f70(param_1,param_2);
      return;
    }
    lVar5 = (longlong)"terrain" - (longlong)pcVar3;
    while (*pcVar3 == pcVar3[lVar5]) {
      pcVar3 = pcVar3 + 1;
      if (pcVar2 <= pcVar3) goto LAB_18041e9b4;
    }
  }
  puVar7 = (undefined8 *)puVar7[0xb];
  if (puVar7 == (undefined8 *)0x0) goto LAB_18041ea47;
  goto LAB_18041e973;
}




/* FUN_18041f4a0 @ 0x18041f4a0 */

longlong * FUN_18041f4a0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  *param_1 = (longlong)rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = (longlong)rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  plVar1 = param_1 + 4;
  *plVar1 = (longlong)rglString_base::vftable;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  param_1[7] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  plVar2 = param_1 + 9;
  *plVar2 = (longlong)rglString_base::vftable;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *plVar2 = (longlong)rglVarString::vftable;
  param_1[0xc] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  plVar3 = param_1 + 0xd;
  *plVar3 = (longlong)rglString_base::vftable;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  *plVar3 = (longlong)rglVarString::vftable;
  param_1[0x10] = 0;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  plVar4 = param_1 + 0x11;
  *plVar4 = (longlong)rglString_base::vftable;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  *plVar4 = (longlong)rglVarString::vftable;
  param_1[0x14] = 0;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  plVar5 = param_1 + 0x15;
  *plVar5 = (longlong)rglString_base::vftable;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  *plVar5 = (longlong)rglVarString::vftable;
  param_1[0x18] = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  plVar6 = param_1 + 0x19;
  *plVar6 = (longlong)rglString_base::vftable;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  *plVar6 = (longlong)rglVarString::vftable;
  param_1[0x1c] = 0;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  plVar7 = param_1 + 0x1d;
  *plVar7 = (longlong)rglString_base::vftable;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  *plVar7 = (longlong)rglVarString::vftable;
  param_1[0x20] = 0;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[0x25] = (longlong)rglString_base::vftable;
  param_1[0x26] = 0;
  *(undefined4 *)(param_1 + 0x27) = 0;
  param_1[0x25] = (longlong)rglVarString::vftable;
  param_1[0x28] = 0;
  param_1[0x26] = 0;
  *(undefined4 *)(param_1 + 0x27) = 0;
  param_1[0x2b] = 0;
  param_1[0x2e] = (longlong)rglString_base::vftable;
  param_1[0x2f] = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  param_1[0x2e] = (longlong)rglVarString::vftable;
  param_1[0x31] = 0;
  param_1[0x2f] = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  param_1[0x32] = (longlong)rglString_base::vftable;
  param_1[0x33] = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  param_1[0x32] = (longlong)rglVarString::vftable;
  param_1[0x35] = 0;
  param_1[0x33] = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  param_1[0x36] = (longlong)rglString_base::vftable;
  param_1[0x37] = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  param_1[0x36] = (longlong)rglVarString::vftable;
  param_1[0x39] = 0;
  param_1[0x37] = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  param_1[0x3a] = (longlong)rglString_base::vftable;
  param_1[0x3b] = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  param_1[0x3a] = (longlong)rglVarString::vftable;
  param_1[0x3d] = 0;
  param_1[0x3b] = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  param_1[0x3e] = (longlong)rglString_base::vftable;
  param_1[0x3f] = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  param_1[0x3e] = (longlong)rglVarString::vftable;
  param_1[0x41] = 0;
  param_1[0x3f] = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  param_1[0x42] = (longlong)rglString_base::vftable;
  param_1[0x43] = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  param_1[0x42] = (longlong)rglVarString::vftable;
  param_1[0x45] = 0;
  param_1[0x43] = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  param_1[0x46] = (longlong)rglString_base::vftable;
  param_1[0x47] = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  param_1[0x46] = (longlong)rglVarString::vftable;
  param_1[0x49] = 0;
  param_1[0x47] = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  *(undefined4 *)(param_1 + 0x52) = 3;
  param_1[0x53] = 0;
  *(undefined1 *)((longlong)param_1 + 0x11c) = 0;
  plVar8 = (longlong *)param_1[0x2b];
  param_1[0x2b] = 0;
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x4e) = 0x3f800000;
  (**(code **)(*plVar1 + 0x10))(plVar1,&DAT_180a6d643);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x164) = 0x40800000;
  *(undefined4 *)(param_1 + 0x2d) = 0xc2c80000;
  *(undefined4 *)((longlong)param_1 + 0x16c) = 0x43fa0000;
  (**(code **)(*plVar2 + 0x10))(plVar2,&DAT_180a6d643);
  (**(code **)(*plVar3 + 0x10))(plVar3,&DAT_180a6d643);
  (**(code **)(*plVar4 + 0x10))(plVar4,&DAT_180a6d643);
  (**(code **)(*plVar5 + 0x10))(plVar5,&DAT_180a6d643);
  (**(code **)(*plVar6 + 0x10))(plVar6,&DAT_180a6d643);
  (**(code **)(*plVar7 + 0x10))(plVar7,&DAT_180a6d643);
  *(undefined4 *)(param_1 + 0x21) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x10c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x22) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x114) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x23) = 0x3f800000;
  (**(code **)(*param_1 + 0x10))(param_1,&DAT_180a6d643);
  *(undefined4 *)((longlong)param_1 + 0x26c) = 1;
  (**(code **)(param_1[0x2e] + 0x10))(param_1 + 0x2e,&DAT_180a6d643);
  (**(code **)(param_1[0x32] + 0x10))(param_1 + 0x32,&DAT_180a6d643);
  (**(code **)(param_1[0x42] + 0x10))(param_1 + 0x42,&DAT_180a6d643);
  (**(code **)(param_1[0x46] + 0x10))(param_1 + 0x46,&DAT_180a6d643);
  (**(code **)(param_1[0x3a] + 0x10))(param_1 + 0x3a,&DAT_180a6d643);
  (**(code **)(param_1[0x36] + 0x10))(param_1 + 0x36,&DAT_180a6d643);
  (**(code **)(param_1[0x3e] + 0x10))(param_1 + 0x3e,&DAT_180a6d643);
  *(undefined4 *)(param_1 + 0x4a) = 0x420c0000;
  *(undefined4 *)((longlong)param_1 + 0x254) = 0x3f2b851f;
  param_1[0x4b] = 0x41a00000;
  param_1[0x4c] = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)((longlong)param_1 + 0x124) = 0;
  (**(code **)(param_1[0x25] + 0x10))(param_1 + 0x25,&DAT_180a6d643);
  return param_1;
}




/* terrain_outer_mesh_parse @ 0x18041f960 */

void terrain_outer_mesh_parse(longlong param_1,longlong param_2)

{
  char cVar1;
  float fVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined **local_60;
  char *local_58;
  int local_50;
  undefined8 local_48;
  
  fVar2 = DAT_180b26e1c;
  uVar12 = 0xfffffffffffffffe;
  pcVar11 = (char *)0x0;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  pcVar10 = "outer_mesh";
  do {
    pcVar5 = pcVar10;
    pcVar10 = pcVar5 + 1;
  } while (*pcVar10 != '\0');
  puVar8 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar8 == (undefined8 *)0x0) goto LAB_1804200b3;
    pcVar10 = (char *)*puVar8;
    if (pcVar10 == (char *)0x0) {
      pcVar10 = &DAT_180e57a6c;
      pcVar4 = pcVar11;
    }
    else {
      pcVar4 = (char *)puVar8[2];
    }
    if (pcVar4 == pcVar5 + -0x180af731f) {
      pcVar4 = pcVar4 + (longlong)pcVar10;
      if (pcVar4 <= pcVar10) {
LAB_18041fa20:
        pcVar10 = "variable";
        cVar1 = s_variable_180afe230[0];
        while (cVar1 != '\0') {
          pcVar10 = pcVar10 + 1;
          cVar1 = *pcVar10;
        }
        for (puVar8 = (undefined8 *)puVar8[6]; puVar8 != (undefined8 *)0x0;
            puVar8 = (undefined8 *)puVar8[0xb]) {
          pcVar5 = (char *)*puVar8;
          if (pcVar5 == (char *)0x0) {
            pcVar5 = &DAT_180e57a6c;
            pcVar4 = pcVar11;
          }
          else {
            pcVar4 = (char *)puVar8[2];
          }
          if (pcVar4 == pcVar10 + -0x180afe230) {
            pcVar4 = pcVar5 + (longlong)pcVar4;
            if (pcVar4 <= pcVar5) {
LAB_18041faa5:
              do {
                pcVar10 = "name";
                do {
                  pcVar5 = pcVar10;
                  pcVar10 = pcVar5 + 1;
                } while (*pcVar10 != '\0');
                for (puVar9 = (undefined8 *)puVar8[8]; puVar9 != (undefined8 *)0x0;
                    puVar9 = (undefined8 *)puVar9[6]) {
                  pcVar10 = (char *)*puVar9;
                  if (pcVar10 == (char *)0x0) {
                    pcVar10 = &DAT_180e57a6c;
                    pcVar4 = pcVar11;
                  }
                  else {
                    pcVar4 = (char *)puVar9[2];
                  }
                  if (pcVar4 == pcVar5 + -0x180ae5f8f) {
                    pcVar4 = pcVar4 + (longlong)pcVar10;
                    if (pcVar4 <= pcVar10) {
LAB_18041fb07:
                      puVar7 = &DAT_180e57a6c;
                      if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                        puVar7 = (undefined1 *)puVar9[1];
                      }
                      (*(code *)local_60[2])(&local_60,puVar7,pcVar4,puVar9,uVar12);
                      break;
                    }
                    lVar6 = (longlong)&DAT_180ae5f90 - (longlong)pcVar10;
                    while (*pcVar10 == pcVar10[lVar6]) {
                      pcVar10 = pcVar10 + 1;
                      if (pcVar4 <= pcVar10) goto LAB_18041fb07;
                    }
                  }
                }
                if (local_50 == 0xf) {
                  iVar3 = strcmp(local_58,"outer_mesh_name");
                  if (iVar3 == 0) {
                    pcVar10 = "value";
                    do {
                      pcVar5 = pcVar10;
                      pcVar10 = pcVar5 + 1;
                    } while (*pcVar10 != '\0');
                    for (puVar9 = (undefined8 *)puVar8[8]; puVar9 != (undefined8 *)0x0;
                        puVar9 = (undefined8 *)puVar9[6]) {
                      pcVar10 = (char *)*puVar9;
                      if (pcVar10 == (char *)0x0) {
                        pcVar10 = &DAT_180e57a6c;
                        pcVar4 = pcVar11;
                      }
                      else {
                        pcVar4 = (char *)puVar9[2];
                      }
                      if (pcVar4 == pcVar5 + -0x180ae972b) {
                        pcVar4 = pcVar4 + (longlong)pcVar10;
                        if (pcVar4 <= pcVar10) {
LAB_18041fba6:
                          puVar7 = &DAT_180e57a6c;
                          if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                            puVar7 = (undefined1 *)puVar9[1];
                          }
                          (**(code **)(*(longlong *)(param_1 + 0x20) + 0x10))(param_1 + 0x20,puVar7)
                          ;
                          break;
                        }
                        lVar6 = (longlong)"value" - (longlong)pcVar10;
                        while (*pcVar10 == pcVar10[lVar6]) {
                          pcVar10 = pcVar10 + 1;
                          if (pcVar4 <= pcVar10) goto LAB_18041fba6;
                        }
                      }
                    }
                  }
                }
                else if (local_50 == 0x15) {
                  iVar3 = strcmp(local_58,"diffuse1_texture_name");
                  if (iVar3 == 0) {
                    pcVar10 = "value";
                    do {
                      pcVar5 = pcVar10;
                      pcVar10 = pcVar5 + 1;
                    } while (*pcVar10 != '\0');
                    for (puVar9 = (undefined8 *)puVar8[8]; puVar9 != (undefined8 *)0x0;
                        puVar9 = (undefined8 *)puVar9[6]) {
                      pcVar10 = (char *)*puVar9;
                      if (pcVar10 == (char *)0x0) {
                        pcVar10 = &DAT_180e57a6c;
                        pcVar4 = pcVar11;
                      }
                      else {
                        pcVar4 = (char *)puVar9[2];
                      }
                      if (pcVar4 == pcVar5 + -0x180ae972b) {
                        pcVar4 = pcVar4 + (longlong)pcVar10;
                        if (pcVar4 <= pcVar10) {
LAB_18041fc41:
                          puVar7 = &DAT_180e57a6c;
                          if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                            puVar7 = (undefined1 *)puVar9[1];
                          }
                          (**(code **)(*(longlong *)(param_1 + 0x48) + 0x10))(param_1 + 0x48,puVar7)
                          ;
                          break;
                        }
                        lVar6 = (longlong)"value" - (longlong)pcVar10;
                        while (*pcVar10 == pcVar10[lVar6]) {
                          pcVar10 = pcVar10 + 1;
                          if (pcVar4 <= pcVar10) goto LAB_18041fc41;
                        }
                      }
                    }
                  }
                  else {
                    iVar3 = strcmp(local_58,"diffuse2_texture_name");
                    if (iVar3 == 0) {
                      pcVar10 = "value";
                      do {
                        pcVar5 = pcVar10;
                        pcVar10 = pcVar5 + 1;
                      } while (*pcVar10 != '\0');
                      for (puVar9 = (undefined8 *)puVar8[8]; puVar9 != (undefined8 *)0x0;
                          puVar9 = (undefined8 *)puVar9[6]) {
                        pcVar10 = (char *)*puVar9;
                        if (pcVar10 == (char *)0x0) {
                          pcVar10 = &DAT_180e57a6c;
                          pcVar4 = pcVar11;
                        }
                        else {
                          pcVar4 = (char *)puVar9[2];
                        }
                        if (pcVar4 == pcVar5 + -0x180ae972b) {
                          pcVar4 = pcVar4 + (longlong)pcVar10;
                          if (pcVar4 <= pcVar10) {
LAB_18041fcd1:
                            puVar7 = &DAT_180e57a6c;
                            if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                              puVar7 = (undefined1 *)puVar9[1];
                            }
                            (**(code **)(*(longlong *)(param_1 + 0x68) + 0x10))
                                      (param_1 + 0x68,puVar7);
                            break;
                          }
                          lVar6 = (longlong)"value" - (longlong)pcVar10;
                          while (*pcVar10 == pcVar10[lVar6]) {
                            pcVar10 = pcVar10 + 1;
                            if (pcVar4 <= pcVar10) goto LAB_18041fcd1;
                          }
                        }
                      }
                    }
                    else {
                      iVar3 = strcmp(local_58,"diffuse3_texture_name");
                      if (iVar3 == 0) {
                        pcVar10 = "value";
                        do {
                          pcVar5 = pcVar10;
                          pcVar10 = pcVar5 + 1;
                        } while (*pcVar10 != '\0');
                        for (puVar9 = (undefined8 *)puVar8[8]; puVar9 != (undefined8 *)0x0;
                            puVar9 = (undefined8 *)puVar9[6]) {
                          pcVar10 = (char *)*puVar9;
                          if (pcVar10 == (char *)0x0) {
                            pcVar10 = &DAT_180e57a6c;
                            pcVar4 = pcVar11;
                          }
                          else {
                            pcVar4 = (char *)puVar9[2];
                          }
                          if (pcVar4 == pcVar5 + -0x180ae972b) {
                            pcVar4 = pcVar4 + (longlong)pcVar10;
                            if (pcVar4 <= pcVar10) {
LAB_18041fd61:
                              puVar7 = &DAT_180e57a6c;
                              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                                puVar7 = (undefined1 *)puVar9[1];
                              }
                              (**(code **)(*(longlong *)(param_1 + 0x88) + 0x10))
                                        (param_1 + 0x88,puVar7);
                              break;
                            }
                            lVar6 = (longlong)"value" - (longlong)pcVar10;
                            while (*pcVar10 == pcVar10[lVar6]) {
                              pcVar10 = pcVar10 + 1;
                              if (pcVar4 <= pcVar10) goto LAB_18041fd61;
                            }
                          }
                        }
                      }
                      else {
                        iVar3 = strcmp(local_58,"splatmap_texture_name");
                        if (iVar3 == 0) {
                          pcVar10 = "value";
                          do {
                            pcVar5 = pcVar10;
                            pcVar10 = pcVar5 + 1;
                          } while (*pcVar10 != '\0');
                          for (puVar9 = (undefined8 *)puVar8[8]; puVar9 != (undefined8 *)0x0;
                              puVar9 = (undefined8 *)puVar9[6]) {
                            pcVar10 = (char *)*puVar9;
                            if (pcVar10 == (char *)0x0) {
                              pcVar10 = &DAT_180e57a6c;
                              pcVar4 = pcVar11;
                            }
                            else {
                              pcVar4 = (char *)puVar9[2];
                            }
                            if (pcVar4 == pcVar5 + -0x180ae972b) {
                              pcVar4 = pcVar4 + (longlong)pcVar10;
                              if (pcVar4 <= pcVar10) {
LAB_18041fdf7:
                                puVar7 = &DAT_180e57a6c;
                                if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                                  puVar7 = (undefined1 *)puVar9[1];
                                }
                                (**(code **)(*(longlong *)(param_1 + 200) + 0x10))
                                          (param_1 + 200,puVar7);
                                break;
                              }
                              lVar6 = (longlong)"value" - (longlong)pcVar10;
                              while (*pcVar10 == pcVar10[lVar6]) {
                                pcVar10 = pcVar10 + 1;
                                if (pcVar4 <= pcVar10) goto LAB_18041fdf7;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else if (local_50 == 0x14) {
                  iVar3 = strcmp(local_58,"areamap_texture_name");
                  if (iVar3 == 0) {
                    pcVar10 = "value";
                    do {
                      pcVar5 = pcVar10;
                      pcVar10 = pcVar5 + 1;
                    } while (*pcVar10 != '\0');
                    for (puVar9 = (undefined8 *)puVar8[8]; puVar9 != (undefined8 *)0x0;
                        puVar9 = (undefined8 *)puVar9[6]) {
                      pcVar10 = (char *)*puVar9;
                      if (pcVar10 == (char *)0x0) {
                        pcVar10 = &DAT_180e57a6c;
                        pcVar4 = pcVar11;
                      }
                      else {
                        pcVar4 = (char *)puVar9[2];
                      }
                      if (pcVar4 == pcVar5 + -0x180ae972b) {
                        pcVar4 = pcVar4 + (longlong)pcVar10;
                        if (pcVar4 <= pcVar10) {
LAB_18041fe97:
                          puVar7 = &DAT_180e57a6c;
                          if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                            puVar7 = (undefined1 *)puVar9[1];
                          }
                          (**(code **)(*(longlong *)(param_1 + 0xa8) + 0x10))(param_1 + 0xa8,puVar7)
                          ;
                          break;
                        }
                        lVar6 = (longlong)"value" - (longlong)pcVar10;
                        while (*pcVar10 == pcVar10[lVar6]) {
                          pcVar10 = pcVar10 + 1;
                          if (pcVar4 <= pcVar10) goto LAB_18041fe97;
                        }
                      }
                    }
                  }
                  else {
                    iVar3 = strcmp(local_58,"splatmap_normal_name");
                    if (iVar3 == 0) {
                      pcVar10 = "value";
                      do {
                        pcVar5 = pcVar10;
                        pcVar10 = pcVar5 + 1;
                      } while (*pcVar10 != '\0');
                      for (puVar9 = (undefined8 *)puVar8[8]; puVar9 != (undefined8 *)0x0;
                          puVar9 = (undefined8 *)puVar9[6]) {
                        pcVar10 = (char *)*puVar9;
                        if (pcVar10 == (char *)0x0) {
                          pcVar10 = &DAT_180e57a6c;
                          pcVar4 = pcVar11;
                        }
                        else {
                          pcVar4 = (char *)puVar9[2];
                        }
                        if (pcVar4 == pcVar5 + -0x180ae972b) {
                          pcVar4 = pcVar10 + (longlong)pcVar4;
                          if (pcVar4 <= pcVar10) {
LAB_18041ff31:
                            puVar7 = &DAT_180e57a6c;
                            if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                              puVar7 = (undefined1 *)puVar9[1];
                            }
                            (**(code **)(*(longlong *)(param_1 + 0xe8) + 0x10))
                                      (param_1 + 0xe8,puVar7);
                            break;
                          }
                          lVar6 = (longlong)"value" - (longlong)pcVar10;
                          while (*pcVar10 == pcVar10[lVar6]) {
                            pcVar10 = pcVar10 + 1;
                            if (pcVar4 <= pcVar10) goto LAB_18041ff31;
                          }
                        }
                      }
                    }
                  }
                }
                else if (local_50 == 0x21) {
                  iVar3 = strcmp(local_58,"horizon_mesh_diffuse_1_multiplier");
                  if (iVar3 == 0) {
                    lVar6 = param_1 + 0x108;
                  }
                  else {
                    iVar3 = strcmp(local_58,"horizon_mesh_diffuse_2_multiplier");
                    if (iVar3 == 0) {
                      lVar6 = param_1 + 0x10c;
                    }
                    else {
                      iVar3 = strcmp(local_58,"horizon_mesh_diffuse_3_multiplier");
                      if (iVar3 != 0) goto LAB_180420049;
                      lVar6 = param_1 + 0x110;
                    }
                  }
LAB_18042003e:
                  xml_format_float(puVar8,"value",lVar6);
                }
                else if (local_50 == 0x24) {
                  iVar3 = strcmp(local_58,"horizon_mesh_areamap_tile_multiplier");
                  if (iVar3 == 0) {
                    lVar6 = param_1 + 0x114;
                    goto LAB_18042003e;
                  }
                }
                else if (local_50 == 0x13) {
                  iVar3 = strcmp(local_58,"horizon_mesh_height");
                  if ((iVar3 == 0) &&
                     (xml_format_float(puVar8,"value",param_1 + 0x40),
                     *(float *)(param_1 + 0x40) <= fVar2 && fVar2 != *(float *)(param_1 + 0x40))) {
                    *(undefined4 *)(param_1 + 0x40) = 0x3f800000;
                  }
                }
                else if ((local_50 == 0x1a) &&
                        (iVar3 = strcmp(local_58,"horizon_mesh_areamap_power"), iVar3 == 0)) {
                  lVar6 = param_1 + 0x118;
                  goto LAB_18042003e;
                }
LAB_180420049:
                pcVar10 = "variable";
                cVar1 = s_variable_180afe230[0];
                while (cVar1 != '\0') {
                  pcVar10 = pcVar10 + 1;
                  cVar1 = *pcVar10;
                }
                while( true ) {
                  do {
                    puVar8 = (undefined8 *)puVar8[0xb];
                    if (puVar8 == (undefined8 *)0x0) goto LAB_1804200b3;
                    pcVar5 = (char *)*puVar8;
                    if (pcVar5 == (char *)0x0) {
                      pcVar5 = &DAT_180e57a6c;
                      pcVar4 = pcVar11;
                    }
                    else {
                      pcVar4 = (char *)puVar8[2];
                    }
                  } while (pcVar4 != pcVar10 + -0x180afe230);
                  pcVar4 = pcVar4 + (longlong)pcVar5;
                  if (pcVar4 <= pcVar5) break;
                  lVar6 = (longlong)"variable" - (longlong)pcVar5;
                  while (*pcVar5 == pcVar5[lVar6]) {
                    pcVar5 = pcVar5 + 1;
                    if (pcVar4 <= pcVar5) goto LAB_18041faa5;
                  }
                }
              } while( true );
            }
            lVar6 = (longlong)"variable" - (longlong)pcVar5;
            while (*pcVar5 == pcVar5[lVar6]) {
              pcVar5 = pcVar5 + 1;
              if (pcVar4 <= pcVar5) goto LAB_18041faa5;
            }
          }
        }
LAB_1804200b3:
        local_60 = rglVarString::vftable;
        if (local_58 != (char *)0x0) {
          FUN_18074b280();
        }
        return;
      }
      lVar6 = (longlong)"outer_mesh" - (longlong)pcVar10;
      while (*pcVar10 == pcVar10[lVar6]) {
        pcVar10 = pcVar10 + 1;
        if (pcVar4 <= pcVar10) goto LAB_18041fa20;
      }
    }
    puVar8 = (undefined8 *)puVar8[0xb];
  } while( true );
}




/* terrain_layers_version_parse @ 0x180420100 */

void terrain_layers_version_parse(longlong param_1,longlong param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  char *pcVar2;
  ulonglong uVar3;
  char *pcVar4;
  longlong lVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  int local_res8 [2];
  
  pcVar9 = "layers";
  do {
    pcVar6 = pcVar9;
    pcVar9 = pcVar6 + 1;
  } while (*pcVar9 != '\0');
  pcVar8 = (char *)0x0;
  for (pcVar9 = *(char **)(param_2 + 0x30); pcVar7 = pcVar8, pcVar9 != (char *)0x0;
      pcVar9 = *(char **)(pcVar9 + 0x58)) {
    pcVar2 = *(char **)pcVar9;
    if (pcVar2 == (char *)0x0) {
      pcVar2 = &DAT_180e57a6c;
      pcVar4 = pcVar8;
    }
    else {
      pcVar4 = *(char **)(pcVar9 + 0x10);
    }
    if (pcVar4 == pcVar6 + -0x180b08ebb) {
      pcVar4 = pcVar4 + (longlong)pcVar2;
      pcVar7 = pcVar9;
      if (pcVar4 <= pcVar2) break;
      lVar5 = (longlong)"layers" - (longlong)pcVar2;
      while (*pcVar2 == pcVar2[lVar5]) {
        pcVar2 = pcVar2 + 1;
        if (pcVar4 <= pcVar2) goto LAB_180420186;
      }
    }
  }
LAB_180420186:
  local_res8[0] = 0;
  pcVar9 = "version";
  do {
    pcVar6 = pcVar9;
    pcVar9 = pcVar6 + 1;
  } while (*pcVar9 != '\0');
  puVar1 = *(undefined8 **)(pcVar7 + 0x40);
  do {
    if (puVar1 == (undefined8 *)0x0) goto LAB_180420242;
    pcVar9 = (char *)*puVar1;
    if (pcVar9 == (char *)0x0) {
      pcVar9 = &DAT_180e57a6c;
      pcVar2 = pcVar8;
    }
    else {
      pcVar2 = (char *)puVar1[2];
    }
    if (pcVar2 == pcVar6 + -0x180ae39ff) {
      pcVar2 = pcVar2 + (longlong)pcVar9;
      if (pcVar2 <= pcVar9) {
LAB_1804201f1:
        pcVar9 = &DAT_180e57a6c;
        if ((char *)puVar1[1] != (char *)0x0) {
          pcVar9 = (char *)puVar1[1];
        }
        uVar3 = 0xffffffffffffffff;
        do {
          uVar3 = uVar3 + 1;
        } while (pcVar9[uVar3] != '\0');
        if (((uVar3 < 3) || (*pcVar9 != '0')) || (pcVar6 = "%X", (pcVar9[1] + 0xa8U & 0xdf) != 0)) {
          pcVar6 = "%u";
        }
        sscanf(pcVar9,pcVar6,local_res8);
LAB_180420242:
        *(int *)(param_1 + 0x26c) = local_res8[0];
        if (local_res8[0] == 1) {
          terrain_layer_count_check(param_1,pcVar7,param_3);
        }
        else {
          FUN_180722320(
                       "Invalid terrain layer system version(%d), check if the file or executable is not corrupt"
                       );
        }
        return;
      }
      lVar5 = (longlong)"version" - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar5]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar2 <= pcVar9) goto LAB_1804201f1;
      }
    }
    puVar1 = (undefined8 *)puVar1[6];
  } while( true );
}




/* terrain_nodes_parse @ 0x180420290 */

/* WARNING: Removing unreachable block (ram,0x000180420561) */
/* WARNING: Removing unreachable block (ram,0x000180420574) */
/* WARNING: Removing unreachable block (ram,0x000180420580) */
/* WARNING: Removing unreachable block (ram,0x00018042058d) */

void terrain_nodes_parse(longlong param_1,longlong param_2)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  ulonglong uVar7;
  void *_Dst;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  char *pcVar11;
  undefined1 *puVar12;
  void *pvVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  char *pcVar16;
  int local_68 [2];
  undefined8 local_60;
  undefined **local_58;
  char *local_50;
  int local_48;
  undefined8 local_40;
  
  local_60 = 0xfffffffffffffffe;
  pcVar16 = "nodes";
  do {
    pcVar11 = pcVar16;
    pcVar16 = pcVar11 + 1;
  } while (*pcVar16 != '\0');
  for (puVar15 = *(undefined8 **)(param_2 + 0x30); puVar15 != (undefined8 *)0x0;
      puVar15 = (undefined8 *)puVar15[0xb]) {
    pcVar16 = (char *)*puVar15;
    if (pcVar16 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar16 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)puVar15[2];
    }
    if (pcVar6 == pcVar11 + -0x180b08e53) {
      pcVar6 = pcVar6 + (longlong)pcVar16;
      if (pcVar6 <= pcVar16) goto LAB_180420325;
      lVar10 = (longlong)"nodes" - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar10]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar6 <= pcVar16) goto LAB_180420325;
      }
    }
  }
  puVar15 = (undefined8 *)0x0;
LAB_180420325:
  local_58 = rglVarString::vftable;
  local_40 = 0;
  local_50 = (char *)0x0;
  local_48 = 0;
  pcVar16 = "node";
  do {
    pcVar11 = pcVar16;
    pcVar16 = pcVar11 + 1;
  } while (*pcVar16 != '\0');
  puVar15 = (undefined8 *)puVar15[6];
  do {
    if (puVar15 == (undefined8 *)0x0) {
LAB_1804211fd:
      local_58 = rglVarString::vftable;
      if (local_50 != (char *)0x0) {
        FUN_18074b280();
      }
      return;
    }
    pcVar16 = (char *)*puVar15;
    if (pcVar16 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar16 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)puVar15[2];
    }
    if (pcVar6 == pcVar11 + -0x180af21bf) {
      pcVar6 = pcVar6 + (longlong)pcVar16;
      if (pcVar6 <= pcVar16) break;
      lVar10 = (longlong)&DAT_180af21c0 - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar10]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar6 <= pcVar16) goto LAB_1804203c0;
      }
    }
    puVar15 = (undefined8 *)puVar15[0xb];
  } while( true );
LAB_1804203c0:
  pcVar16 = "idx";
  do {
    pcVar11 = pcVar16;
    pcVar16 = pcVar11 + 1;
  } while (*pcVar16 != '\0');
  puVar14 = (undefined8 *)puVar15[8];
LAB_180420401:
  if (puVar14 == (undefined8 *)0x0) goto LAB_1804204a5;
  pcVar16 = (char *)*puVar14;
  if (pcVar16 == (char *)0x0) {
    pcVar6 = (char *)0x0;
    pcVar16 = &DAT_180e57a6c;
  }
  else {
    pcVar6 = (char *)puVar14[2];
  }
  if (pcVar6 != pcVar11 + -0x180b08f17) {
LAB_1804204df:
    puVar14 = (undefined8 *)puVar14[6];
    goto LAB_180420401;
  }
  pcVar6 = pcVar16 + (longlong)pcVar6;
  if (pcVar16 < pcVar6) {
    lVar10 = (longlong)&DAT_180b08f18 - (longlong)pcVar16;
    while (*pcVar16 == pcVar16[lVar10]) {
      pcVar16 = pcVar16 + 1;
      if (pcVar6 <= pcVar16) goto LAB_180420457;
    }
    goto LAB_1804204df;
  }
LAB_180420457:
  pcVar16 = &DAT_180e57a6c;
  if ((char *)puVar14[1] != (char *)0x0) {
    pcVar16 = (char *)puVar14[1];
  }
  uVar7 = 0xffffffffffffffff;
  do {
    uVar7 = uVar7 + 1;
  } while (pcVar16[uVar7] != '\0');
  if (((uVar7 < 3) || (*pcVar16 != '0')) || (pcVar11 = "%X", (pcVar16[1] + 0xa8U & 0xdf) != 0)) {
    pcVar11 = "%u";
  }
  sscanf(pcVar16,pcVar11);
LAB_1804204a5:
  pcVar16 = "idy";
  do {
    pcVar11 = pcVar16;
    pcVar16 = pcVar11 + 1;
  } while (*pcVar16 != '\0');
  for (puVar14 = (undefined8 *)puVar15[8]; puVar14 != (undefined8 *)0x0;
      puVar14 = (undefined8 *)puVar14[6]) {
    pcVar16 = (char *)*puVar14;
    if (pcVar16 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar16 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)puVar14[2];
    }
    if (pcVar6 == pcVar11 + -0x180b08f13) {
      pcVar6 = pcVar6 + (longlong)pcVar16;
      if (pcVar6 <= pcVar16) {
LAB_180420511:
        pcVar16 = &DAT_180e57a6c;
        if ((char *)puVar14[1] != (char *)0x0) {
          pcVar16 = (char *)puVar14[1];
        }
        uVar7 = 0xffffffffffffffff;
        do {
          uVar7 = uVar7 + 1;
        } while (pcVar16[uVar7] != '\0');
        if (((uVar7 < 3) || (*pcVar16 != '0')) || (pcVar11 = "%X", (pcVar16[1] + 0xa8U & 0xdf) != 0)
           ) {
          pcVar11 = "%u";
        }
        sscanf(pcVar16,pcVar11);
        break;
      }
      lVar10 = (longlong)&DAT_180b08f14 - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar10]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar6 <= pcVar16) goto LAB_180420511;
      }
    }
  }
  _Dst = *(void **)(param_1 + 0x298);
  if (_Dst == (void *)0x0) {
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x6c00,4,3);
    memset(_Dst,0,0x6c00);
    lVar10 = 0x100;
    pvVar13 = _Dst;
    do {
      FUN_180430140(pvVar13);
      pvVar13 = (void *)((longlong)pvVar13 + 0x6c);
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    *(void **)(param_1 + 0x298) = _Dst;
  }
  tixml_helper_get_bool_attribute(puVar15,"occluders_enabled",(longlong)_Dst + 0x68);
  if (*(int *)(param_1 + 0x26c) == 0) {
    puVar1 = (uint *)((longlong)_Dst + 0x4c);
    pcVar16 = "layer_is_used_mask";
    do {
      pcVar11 = pcVar16;
      pcVar16 = pcVar11 + 1;
    } while (*pcVar16 != '\0');
    for (puVar14 = (undefined8 *)puVar15[8]; puVar14 != (undefined8 *)0x0;
        puVar14 = (undefined8 *)puVar14[6]) {
      pcVar16 = (char *)*puVar14;
      if (pcVar16 == (char *)0x0) {
        pcVar6 = (char *)0x0;
        pcVar16 = &DAT_180e57a6c;
      }
      else {
        pcVar6 = (char *)puVar14[2];
      }
      if (pcVar6 == pcVar11 + -0x180b08ee7) {
        pcVar6 = pcVar16 + (longlong)pcVar6;
        if (pcVar6 <= pcVar16) {
LAB_180420690:
          pcVar16 = &DAT_180e57a6c;
          if ((char *)puVar14[1] != (char *)0x0) {
            pcVar16 = (char *)puVar14[1];
          }
          goto LAB_1804206af;
        }
        lVar10 = (longlong)"layer_is_used_mask" - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar6 <= pcVar16) goto LAB_180420690;
        }
      }
    }
    pcVar16 = (char *)0x0;
LAB_1804206af:
    if ((puVar1 != (uint *)0x0) && (pcVar16 != (char *)0x0)) {
      sscanf(pcVar16,"%u",puVar1);
    }
    *puVar1 = *puVar1 >> 1;
    uVar3 = *puVar1;
    *(uint *)((longlong)_Dst + 0x50) = uVar3;
    *(uint *)((longlong)_Dst + 0x54) = uVar3;
    *(uint *)((longlong)_Dst + 0x58) = uVar3;
  }
  else {
    pcVar16 = "layer_is_used_mask_summer";
    do {
      pcVar11 = pcVar16;
      pcVar16 = pcVar11 + 1;
    } while (*pcVar16 != '\0');
    for (puVar14 = (undefined8 *)puVar15[8]; puVar14 != (undefined8 *)0x0;
        puVar14 = (undefined8 *)puVar14[6]) {
      pcVar16 = (char *)*puVar14;
      if (pcVar16 == (char *)0x0) {
        pcVar6 = (char *)0x0;
        pcVar16 = &DAT_180e57a6c;
      }
      else {
        pcVar6 = (char *)puVar14[2];
      }
      if (pcVar6 == pcVar11 + -0x180b08f77) {
        pcVar6 = pcVar6 + (longlong)pcVar16;
        if (pcVar6 <= pcVar16) {
LAB_180420740:
          pcVar16 = &DAT_180e57a6c;
          if ((char *)puVar14[1] != (char *)0x0) {
            pcVar16 = (char *)puVar14[1];
          }
          goto LAB_18042075f;
        }
        lVar10 = (longlong)"layer_is_used_mask_summer" - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar6 <= pcVar16) goto LAB_180420740;
        }
      }
    }
    pcVar16 = (char *)0x0;
LAB_18042075f:
    if (((longlong)_Dst + 0x4c != 0) && (pcVar16 != (char *)0x0)) {
      sscanf(pcVar16,"%u",(longlong)_Dst + 0x4c);
    }
    pcVar16 = "layer_is_used_mask_fall";
    do {
      pcVar11 = pcVar16;
      pcVar16 = pcVar11 + 1;
    } while (*pcVar16 != '\0');
    for (puVar14 = (undefined8 *)puVar15[8]; puVar14 != (undefined8 *)0x0;
        puVar14 = (undefined8 *)puVar14[6]) {
      pcVar16 = (char *)*puVar14;
      if (pcVar16 == (char *)0x0) {
        pcVar6 = (char *)0x0;
        pcVar16 = &DAT_180e57a6c;
      }
      else {
        pcVar6 = (char *)puVar14[2];
      }
      if (pcVar6 == pcVar11 + -0x180b08f5f) {
        pcVar6 = pcVar6 + (longlong)pcVar16;
        if (pcVar6 <= pcVar16) {
LAB_1804207d0:
          pcVar16 = &DAT_180e57a6c;
          if ((char *)puVar14[1] != (char *)0x0) {
            pcVar16 = (char *)puVar14[1];
          }
          goto LAB_1804207ef;
        }
        lVar10 = (longlong)"layer_is_used_mask_fall" - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar6 <= pcVar16) goto LAB_1804207d0;
        }
      }
    }
    pcVar16 = (char *)0x0;
LAB_1804207ef:
    if (((longlong)_Dst + 0x50 != 0) && (pcVar16 != (char *)0x0)) {
      sscanf(pcVar16,"%u",(longlong)_Dst + 0x50);
    }
    pcVar16 = "layer_is_used_mask_winter";
    do {
      pcVar11 = pcVar16;
      pcVar16 = pcVar11 + 1;
    } while (*pcVar16 != '\0');
    for (puVar14 = (undefined8 *)puVar15[8]; puVar14 != (undefined8 *)0x0;
        puVar14 = (undefined8 *)puVar14[6]) {
      pcVar16 = (char *)*puVar14;
      if (pcVar16 == (char *)0x0) {
        pcVar6 = (char *)0x0;
        pcVar16 = &DAT_180e57a6c;
      }
      else {
        pcVar6 = (char *)puVar14[2];
      }
      if (pcVar6 == pcVar11 + -0x180b08f3f) {
        pcVar6 = pcVar6 + (longlong)pcVar16;
        if (pcVar6 <= pcVar16) {
LAB_180420860:
          pcVar16 = &DAT_180e57a6c;
          if ((char *)puVar14[1] != (char *)0x0) {
            pcVar16 = (char *)puVar14[1];
          }
          goto LAB_18042087f;
        }
        lVar10 = (longlong)"layer_is_used_mask_winter" - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar6 <= pcVar16) goto LAB_180420860;
        }
      }
    }
    pcVar16 = (char *)0x0;
LAB_18042087f:
    if (((longlong)_Dst + 0x54 != 0) && (pcVar16 != (char *)0x0)) {
      sscanf(pcVar16,"%u",(longlong)_Dst + 0x54);
    }
    pcVar16 = "layer_is_used_mask_spring";
    do {
      pcVar11 = pcVar16;
      pcVar16 = pcVar11 + 1;
    } while (*pcVar16 != '\0');
    for (puVar14 = (undefined8 *)puVar15[8]; puVar14 != (undefined8 *)0x0;
        puVar14 = (undefined8 *)puVar14[6]) {
      pcVar16 = (char *)*puVar14;
      if (pcVar16 == (char *)0x0) {
        pcVar6 = (char *)0x0;
        pcVar16 = &DAT_180e57a6c;
      }
      else {
        pcVar6 = (char *)puVar14[2];
      }
      if (pcVar6 == pcVar11 + -0x180b08f1f) {
        pcVar6 = pcVar6 + (longlong)pcVar16;
        if (pcVar6 <= pcVar16) {
LAB_1804208f0:
          pcVar16 = &DAT_180e57a6c;
          if ((char *)puVar14[1] != (char *)0x0) {
            pcVar16 = (char *)puVar14[1];
          }
          goto LAB_18042090f;
        }
        lVar10 = (longlong)"layer_is_used_mask_spring" - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar6 <= pcVar16) goto LAB_1804208f0;
        }
      }
    }
    pcVar16 = (char *)0x0;
LAB_18042090f:
    if (((longlong)_Dst + 0x58 != 0) && (pcVar16 != (char *)0x0)) {
      sscanf(pcVar16,"%u",(longlong)_Dst + 0x58);
    }
  }
  pcVar16 = "height_complexity";
  do {
    pcVar11 = pcVar16;
    pcVar16 = pcVar11 + 1;
  } while (*pcVar16 != '\0');
  for (puVar14 = (undefined8 *)puVar15[8]; puVar14 != (undefined8 *)0x0;
      puVar14 = (undefined8 *)puVar14[6]) {
    pcVar16 = (char *)*puVar14;
    if (pcVar16 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar16 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)puVar14[2];
    }
    if (pcVar6 == pcVar11 + -0x180b08fcf) {
      pcVar6 = pcVar16 + (longlong)pcVar6;
      if (pcVar6 <= pcVar16) {
LAB_180420980:
        pcVar16 = &DAT_180e57a6c;
        if ((char *)puVar14[1] != (char *)0x0) {
          pcVar16 = (char *)puVar14[1];
        }
        goto LAB_18042099f;
      }
      lVar10 = (longlong)"height_complexity" - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar10]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar6 <= pcVar16) goto LAB_180420980;
      }
    }
  }
  pcVar16 = (char *)0x0;
LAB_18042099f:
  if (((longlong)_Dst + 0x5c != 0) && (pcVar16 != (char *)0x0)) {
    sscanf(pcVar16,"%f",(longlong)_Dst + 0x5c);
  }
  pcVar16 = "min_height";
  do {
    pcVar11 = pcVar16;
    pcVar16 = pcVar11 + 1;
  } while (*pcVar16 != '\0');
  for (puVar14 = (undefined8 *)puVar15[8]; puVar14 != (undefined8 *)0x0;
      puVar14 = (undefined8 *)puVar14[6]) {
    pcVar16 = (char *)*puVar14;
    if (pcVar16 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar16 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)puVar14[2];
    }
    if (pcVar6 == pcVar11 + -0x180b08b17) {
      pcVar6 = pcVar6 + (longlong)pcVar16;
      if (pcVar6 <= pcVar16) {
LAB_180420a20:
        pcVar16 = &DAT_180e57a6c;
        if ((char *)puVar14[1] != (char *)0x0) {
          pcVar16 = (char *)puVar14[1];
        }
        goto LAB_180420a3f;
      }
      lVar10 = (longlong)"min_height" - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar10]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar6 <= pcVar16) goto LAB_180420a20;
      }
    }
  }
  pcVar16 = (char *)0x0;
LAB_180420a3f:
  if (((longlong)_Dst + 0x60 != 0) && (pcVar16 != (char *)0x0)) {
    sscanf(pcVar16,"%f",(longlong)_Dst + 0x60);
  }
  pcVar16 = "max_height";
  do {
    pcVar11 = pcVar16;
    pcVar16 = pcVar11 + 1;
  } while (*pcVar16 != '\0');
  for (puVar14 = (undefined8 *)puVar15[8]; puVar14 != (undefined8 *)0x0;
      puVar14 = (undefined8 *)puVar14[6]) {
    pcVar16 = (char *)*puVar14;
    if (pcVar16 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar16 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)puVar14[2];
    }
    if (pcVar6 == pcVar11 + -0x180b08b27) {
      pcVar6 = pcVar6 + (longlong)pcVar16;
      if (pcVar6 <= pcVar16) {
LAB_180420ac0:
        pcVar16 = &DAT_180e57a6c;
        if ((char *)puVar14[1] != (char *)0x0) {
          pcVar16 = (char *)puVar14[1];
        }
        goto LAB_180420ad8;
      }
      lVar10 = (longlong)"max_height" - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar10]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar6 <= pcVar16) goto LAB_180420ac0;
      }
    }
  }
  pcVar16 = (char *)0x0;
LAB_180420ad8:
  if (((longlong)_Dst + 100 != 0) && (pcVar16 != (char *)0x0)) {
    sscanf(pcVar16,"%f",(longlong)_Dst + 100);
  }
  pcVar16 = "texture_levels";
  do {
    pcVar11 = pcVar16;
    pcVar16 = pcVar11 + 1;
  } while (*pcVar16 != '\0');
  for (puVar14 = (undefined8 *)puVar15[6]; puVar14 != (undefined8 *)0x0;
      puVar14 = (undefined8 *)puVar14[0xb]) {
    pcVar16 = (char *)*puVar14;
    if (pcVar16 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar16 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)puVar14[2];
    }
    if (pcVar6 == pcVar11 + -0x180b08fbf) {
      pcVar6 = pcVar6 + (longlong)pcVar16;
      if (pcVar6 <= pcVar16) {
LAB_180420b45:
        pcVar16 = "variable";
        cVar2 = s_variable_180afe230[0];
        while (cVar2 != '\0') {
          pcVar16 = pcVar16 + 1;
          cVar2 = *pcVar16;
        }
        for (puVar14 = (undefined8 *)puVar14[6]; puVar14 != (undefined8 *)0x0;
            puVar14 = (undefined8 *)puVar14[0xb]) {
          pcVar11 = (char *)*puVar14;
          if (pcVar11 == (char *)0x0) {
            pcVar6 = (char *)0x0;
            pcVar11 = &DAT_180e57a6c;
          }
          else {
            pcVar6 = (char *)puVar14[2];
          }
          if (pcVar6 == pcVar16 + -0x180afe230) {
            pcVar6 = pcVar6 + (longlong)pcVar11;
            if (pcVar6 <= pcVar11) {
LAB_180420bc0:
              bVar4 = false;
LAB_180420bd0:
              pcVar16 = "name";
              do {
                pcVar11 = pcVar16;
                pcVar16 = pcVar11 + 1;
              } while (*pcVar16 != '\0');
              for (puVar8 = (undefined8 *)puVar14[8]; puVar8 != (undefined8 *)0x0;
                  puVar8 = (undefined8 *)puVar8[6]) {
                pcVar16 = (char *)*puVar8;
                if (pcVar16 == (char *)0x0) {
                  pcVar6 = (char *)0x0;
                  pcVar16 = &DAT_180e57a6c;
                }
                else {
                  pcVar6 = (char *)puVar8[2];
                }
                if (pcVar6 == pcVar11 + -0x180ae5f8f) {
                  pcVar6 = pcVar16 + (longlong)pcVar6;
                  if (pcVar6 <= pcVar16) {
LAB_180420c36:
                    puVar12 = &DAT_180e57a6c;
                    if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
                      puVar12 = (undefined1 *)puVar8[1];
                    }
                    (*(code *)local_58[2])(&local_58,puVar12);
                    break;
                  }
                  lVar10 = (longlong)&DAT_180ae5f90 - (longlong)pcVar16;
                  while (*pcVar16 == pcVar16[lVar10]) {
                    pcVar16 = pcVar16 + 1;
                    if (pcVar6 <= pcVar16) goto LAB_180420c36;
                  }
                }
              }
              if (local_48 == 0xf) {
                iVar5 = strcmp(local_50,"heightmap_level");
                if (iVar5 == 0) {
                  pvVar13 = (void *)((longlong)_Dst + 4);
                  pcVar16 = "value";
                  do {
                    pcVar11 = pcVar16;
                    pcVar16 = pcVar11 + 1;
                  } while (*pcVar16 != '\0');
                  for (puVar8 = (undefined8 *)puVar14[8]; puVar8 != (undefined8 *)0x0;
                      puVar8 = (undefined8 *)puVar8[6]) {
                    pcVar16 = (char *)*puVar8;
                    if (pcVar16 == (char *)0x0) {
                      pcVar6 = (char *)0x0;
                      pcVar16 = &DAT_180e57a6c;
                    }
                    else {
                      pcVar6 = (char *)puVar8[2];
                    }
                    if (pcVar6 == pcVar11 + -0x180ae972b) {
                      pcVar6 = pcVar6 + (longlong)pcVar16;
                      if (pcVar6 <= pcVar16) {
LAB_180420ce0:
                        pcVar16 = &DAT_180e57a6c;
                        if ((char *)puVar8[1] != (char *)0x0) {
                          pcVar16 = (char *)puVar8[1];
                        }
                        goto LAB_180420cff;
                      }
                      lVar10 = (longlong)"value" - (longlong)pcVar16;
                      while (*pcVar16 == pcVar16[lVar10]) {
                        pcVar16 = pcVar16 + 1;
                        if (pcVar6 <= pcVar16) goto LAB_180420ce0;
                      }
                    }
                  }
                  pcVar16 = (char *)0x0;
LAB_180420cff:
                  if ((pvVar13 != (void *)0x0) && (pcVar16 != (char *)0x0)) {
                    uVar7 = 0xffffffffffffffff;
                    do {
                      uVar7 = uVar7 + 1;
                    } while (pcVar16[uVar7] != '\0');
LAB_180420d19:
                    if (((uVar7 < 3) || (*pcVar16 != '0')) || ((pcVar16[1] + 0xa8U & 0xdf) != 0)) {
LAB_180420d3d:
                      pcVar11 = "%u";
                    }
                    else {
                      pcVar11 = "%X";
                    }
LAB_180420d44:
                    sscanf(pcVar16,pcVar11,pvVar13);
                  }
                }
                else {
                  iVar5 = strcmp(local_50,"normalmap_level");
                  if (iVar5 == 0) {
                    pvVar13 = (void *)((longlong)_Dst + 8);
                    pcVar16 = "value";
                    do {
                      pcVar11 = pcVar16;
                      pcVar16 = pcVar11 + 1;
                    } while (*pcVar16 != '\0');
                    for (puVar8 = (undefined8 *)puVar14[8]; puVar8 != (undefined8 *)0x0;
                        puVar8 = (undefined8 *)puVar8[6]) {
                      pcVar16 = (char *)*puVar8;
                      if (pcVar16 == (char *)0x0) {
                        pcVar6 = (char *)0x0;
                        pcVar16 = &DAT_180e57a6c;
                      }
                      else {
                        pcVar6 = (char *)puVar8[2];
                      }
                      if (pcVar6 == pcVar11 + -0x180ae972b) {
                        pcVar6 = pcVar6 + (longlong)pcVar16;
                        if (pcVar6 <= pcVar16) {
LAB_180420e10:
                          pcVar16 = &DAT_180e57a6c;
                          if ((char *)puVar8[1] != (char *)0x0) {
                            pcVar16 = (char *)puVar8[1];
                          }
                          goto LAB_180420e2f;
                        }
                        lVar10 = (longlong)"value" - (longlong)pcVar16;
                        while (*pcVar16 == pcVar16[lVar10]) {
                          pcVar16 = pcVar16 + 1;
                          if (pcVar6 <= pcVar16) goto LAB_180420e10;
                        }
                      }
                    }
                    pcVar16 = (char *)0x0;
LAB_180420e2f:
                    if ((pvVar13 != (void *)0x0) && (pcVar16 != (char *)0x0)) {
                      uVar7 = 0xffffffffffffffff;
                      do {
                        uVar7 = uVar7 + 1;
                      } while (pcVar16[uVar7] != '\0');
                      goto LAB_180420d19;
                    }
                  }
                }
              }
              else if (local_48 == 0x13) {
                iVar5 = strcmp(local_50,"min_heightmap_level");
                if (iVar5 == 0) {
                  pcVar16 = "value";
                  do {
                    pcVar11 = pcVar16;
                    pcVar16 = pcVar11 + 1;
                  } while (*pcVar16 != '\0');
                  for (puVar8 = (undefined8 *)puVar14[8]; puVar8 != (undefined8 *)0x0;
                      puVar8 = (undefined8 *)puVar8[6]) {
                    pcVar16 = (char *)*puVar8;
                    if (pcVar16 == (char *)0x0) {
                      pcVar6 = (char *)0x0;
                      pcVar16 = &DAT_180e57a6c;
                    }
                    else {
                      pcVar6 = (char *)puVar8[2];
                    }
                    if (pcVar6 == pcVar11 + -0x180ae972b) {
                      pcVar6 = pcVar6 + (longlong)pcVar16;
                      if (pcVar6 <= pcVar16) {
LAB_180420ee0:
                        pcVar16 = &DAT_180e57a6c;
                        if ((char *)puVar8[1] != (char *)0x0) {
                          pcVar16 = (char *)puVar8[1];
                        }
                        goto LAB_180420eff;
                      }
                      lVar10 = (longlong)"value" - (longlong)pcVar16;
                      while (*pcVar16 == pcVar16[lVar10]) {
                        pcVar16 = pcVar16 + 1;
                        if (pcVar6 <= pcVar16) goto LAB_180420ee0;
                      }
                    }
                  }
                  pcVar16 = (char *)0x0;
LAB_180420eff:
                  if ((_Dst != (void *)0x0) && (pcVar16 != (char *)0x0)) {
                    uVar7 = 0xffffffffffffffff;
                    do {
                      uVar7 = uVar7 + 1;
                    } while (pcVar16[uVar7] != '\0');
                    pvVar13 = _Dst;
                    if (((uVar7 < 3) || (*pcVar16 != '0')) || ((pcVar16[1] + 0xa8U & 0xdf) != 0))
                    goto LAB_180420d3d;
                    pcVar11 = "%X";
                    goto LAB_180420d44;
                  }
                }
              }
              else if ((local_48 == 0x10) &&
                      (iVar5 = strcmp(local_50,"weightmap_levels"), iVar5 == 0)) {
                bVar4 = true;
                puVar8 = (undefined8 *)string_linked_list_find_len(puVar14,"variable",0);
                lVar10 = 0x10;
                do {
                  local_68[0] = -1;
                  lVar9 = xml_find_attribute(puVar8,"layer");
                  if (lVar9 != 0) {
                    pcVar16 = &DAT_180e57a6c;
                    if (*(char **)(lVar9 + 8) != (char *)0x0) {
                      pcVar16 = *(char **)(lVar9 + 8);
                    }
                    uVar7 = 0xffffffffffffffff;
                    do {
                      uVar7 = uVar7 + 1;
                    } while (pcVar16[uVar7] != '\0');
                    if (((uVar7 < 3) || (*pcVar16 != '0')) ||
                       (pcVar11 = "%X", (pcVar16[1] + 0xa8U & 0xdf) != 0)) {
                      pcVar11 = "%u";
                    }
                    sscanf(pcVar16,pcVar11,local_68);
                  }
                  xml_format_hex_uint(puVar8,"value",
                                (void *)((longlong)_Dst + ((longlong)local_68[0] + 3) * 4));
                  pcVar16 = "variable";
                  cVar2 = s_variable_180afe230[0];
                  while (cVar2 != '\0') {
                    pcVar16 = pcVar16 + 1;
                    cVar2 = *pcVar16;
                  }
                  for (puVar8 = (undefined8 *)puVar8[0xb]; puVar8 != (undefined8 *)0x0;
                      puVar8 = (undefined8 *)puVar8[0xb]) {
                    pcVar11 = (char *)*puVar8;
                    if (pcVar11 == (char *)0x0) {
                      pcVar6 = (char *)0x0;
                      pcVar11 = &DAT_180e57a6c;
                    }
                    else {
                      pcVar6 = (char *)puVar8[2];
                    }
                    if (pcVar6 == pcVar16 + -0x180afe230) {
                      pcVar6 = pcVar6 + (longlong)pcVar11;
                      if (pcVar6 <= pcVar11) goto LAB_180421094;
                      lVar9 = (longlong)"variable" - (longlong)pcVar11;
                      while (*pcVar11 == pcVar11[lVar9]) {
                        pcVar11 = pcVar11 + 1;
                        if (pcVar6 <= pcVar11) goto LAB_180421094;
                      }
                    }
                  }
                  puVar8 = (undefined8 *)0x0;
LAB_180421094:
                  lVar10 = lVar10 + -1;
                } while (lVar10 != 0);
              }
              pcVar16 = "variable";
              cVar2 = s_variable_180afe230[0];
              while (cVar2 != '\0') {
                pcVar16 = pcVar16 + 1;
                cVar2 = *pcVar16;
              }
              puVar14 = (undefined8 *)puVar14[0xb];
              if (puVar14 != (undefined8 *)0x0) {
                do {
                  pcVar11 = (char *)*puVar14;
                  if (pcVar11 == (char *)0x0) {
                    pcVar6 = (char *)0x0;
                    pcVar11 = &DAT_180e57a6c;
                  }
                  else {
                    pcVar6 = (char *)puVar14[2];
                  }
                  if (pcVar6 == pcVar16 + -0x180afe230) {
                    pcVar6 = pcVar11 + (longlong)pcVar6;
                    if (pcVar6 <= pcVar11) goto LAB_180420bd0;
                    lVar10 = (longlong)"variable" - (longlong)pcVar11;
                    while (*pcVar11 == pcVar11[lVar10]) {
                      pcVar11 = pcVar11 + 1;
                      if (pcVar6 <= pcVar11) goto LAB_180420bd0;
                    }
                  }
                  puVar14 = (undefined8 *)puVar14[0xb];
                  if (puVar14 == (undefined8 *)0x0) break;
                } while( true );
              }
              if ((bVar4) && (*(char *)(param_1 + 0x44) == '\0')) goto LAB_18042117e;
              break;
            }
            lVar10 = (longlong)"variable" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar10]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar6 <= pcVar11) goto LAB_180420bc0;
            }
          }
        }
        *(undefined4 *)((longlong)_Dst + 0xc) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x10) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x14) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x18) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x1c) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x20) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x24) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x28) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x2c) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x30) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x34) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x38) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x3c) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x40) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x44) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x48) = *(undefined4 *)((longlong)_Dst + 4);
        break;
      }
      lVar10 = (longlong)"texture_levels" - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar10]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar6 <= pcVar16) goto LAB_180420b45;
      }
    }
  }
LAB_18042117e:
  pcVar16 = "node";
  do {
    pcVar11 = pcVar16;
    pcVar16 = pcVar11 + 1;
  } while (*pcVar16 != '\0');
  while( true ) {
    do {
      puVar15 = (undefined8 *)puVar15[0xb];
      if (puVar15 == (undefined8 *)0x0) goto LAB_1804211fd;
      pcVar16 = (char *)*puVar15;
      if (pcVar16 == (char *)0x0) {
        pcVar6 = (char *)0x0;
        pcVar16 = &DAT_180e57a6c;
      }
      else {
        pcVar6 = (char *)puVar15[2];
      }
    } while (pcVar6 != pcVar11 + -0x180af21bf);
    pcVar6 = pcVar6 + (longlong)pcVar16;
    if (pcVar6 <= pcVar16) break;
    lVar10 = (longlong)&DAT_180af21c0 - (longlong)pcVar16;
    while (*pcVar16 == pcVar16[lVar10]) {
      pcVar16 = pcVar16 + 1;
      if (pcVar6 <= pcVar16) goto LAB_1804203c0;
    }
  }
  goto LAB_1804203c0;
}




/* FUN_180421250 @ 0x180421250 */

void FUN_180421250(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  char *pcVar7;
  int iVar8;
  longlong *local_res20;
  undefined **local_80;
  undefined1 *local_78;
  uint local_70;
  uint local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  ulonglong local_48;
  
  FUN_180722e70(&local_80);
  iVar8 = local_70 + 0xc;
  if (iVar8 != 0) {
    uVar4 = local_70 + 0xd;
    if (local_78 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_78 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_78 = 0;
    }
    else {
      if (uVar4 <= local_68) goto LAB_1804212f1;
      local_78 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_78,uVar4,0x10,0x13);
    }
    local_68 = FUN_18074b310(local_78);
  }
LAB_1804212f1:
  pcVar7 = local_78 + local_70;
  *(undefined8 *)pcVar7 = s__flowmap_dds_180b08fe8._0_8_;
  *(undefined4 *)(pcVar7 + 8) = s__flowmap_dds_180b08fe8._8_4_;
  pcVar7[0xc] = s__flowmap_dds_180b08fe8[0xc];
  local_70 = iVar8;
  cVar3 = FUN_18071fdd0(&local_80);
  if (cVar3 != '\0') {
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (char *)0x0;
    local_50 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar7 = '\0';
    local_58 = pcVar7;
    uVar5 = FUN_18074b310(pcVar7);
    local_48 = CONCAT44(local_48._4_4_,uVar5);
    *(undefined8 *)pcVar7 = s_flowmap_dds_180b09088._0_8_;
    uVar5 = s_flowmap_dds_180b09088._8_4_;
    *(undefined4 *)(pcVar7 + 8) = s_flowmap_dds_180b09088._8_4_;
    local_50 = 0xb;
    puVar6 = (undefined8 *)texture_format_unknown_warn(uVar5,&local_res20,&local_60,param_2);
    uVar1 = *puVar6;
    *puVar6 = 0;
    plVar2 = *(longlong **)(param_1 + 0x158);
    *(undefined8 *)(param_1 + 0x158) = uVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x38))();
    }
    local_60 = rglVarString::vftable;
    FUN_18074b280(pcVar7);
    local_58 = (char *)0x0;
    local_48 = local_48 & 0xffffffff00000000;
    local_60 = rglString_base::vftable;
  }
  local_80 = rglVarString::vftable;
  if (local_78 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* terrain_floras_parse @ 0x180421440 */

void terrain_floras_parse(undefined8 param_1,longlong param_2,longlong *param_3,undefined4 param_4,
                  undefined1 param_5)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 ****ppppuVar9;
  undefined8 ****ppppuVar10;
  undefined8 *puVar11;
  char *pcVar12;
  char *pcVar13;
  LPCSTR lpText;
  char *pcVar14;
  longlong lVar15;
  longlong *plVar16;
  undefined8 *puVar17;
  char *pcVar18;
  char *pcVar19;
  int iVar20;
  undefined8 ****ppppuVar21;
  undefined8 ***local_1a8;
  undefined8 ***local_1a0;
  undefined8 ***local_198;
  undefined8 local_190;
  longlong local_188;
  undefined4 local_180;
  undefined **local_178;
  char *local_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined **local_158;
  char *local_150;
  undefined4 local_148;
  ulonglong local_140;
  undefined **local_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined **local_118;
  undefined8 local_110;
  undefined4 local_108;
  ulonglong local_100;
  undefined8 ***local_f8;
  undefined8 **local_f0;
  longlong local_e8;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined8 **local_c8;
  longlong local_c0;
  undefined4 local_b0;
  int local_a8;
  undefined **local_a0;
  LPCSTR local_98;
  undefined4 local_88;
  undefined **local_80;
  longlong local_78;
  undefined4 local_68;
  undefined8 local_60;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  local_60 = 0xfffffffffffffffe;
  pcVar19 = "floras";
  do {
    pcVar18 = pcVar19;
    pcVar19 = pcVar18 + 1;
  } while (*pcVar19 != '\0');
  puVar17 = *(undefined8 **)(param_2 + 0x30);
  pcVar19 = (char *)0x0;
  do {
    pcVar12 = pcVar19;
    if (puVar17 == (undefined8 *)0x0) goto LAB_180421550;
    pcVar12 = (char *)*puVar17;
    if (pcVar12 == (char *)0x0) {
      pcVar12 = &DAT_180e57a6c;
      pcVar14 = pcVar19;
    }
    else {
      pcVar14 = (char *)puVar17[2];
    }
    if (pcVar14 == pcVar18 + -0x180b0828b) {
      pcVar14 = pcVar12 + (longlong)pcVar14;
      if (pcVar14 <= pcVar12) {
LAB_1804214e6:
        pcVar18 = "flora";
        do {
          pcVar14 = pcVar18;
          pcVar18 = pcVar14 + 1;
        } while (*pcVar18 != '\0');
        for (pcVar18 = (char *)puVar17[6]; pcVar12 = pcVar19, pcVar18 != (char *)0x0;
            pcVar18 = *(char **)(pcVar18 + 0x58)) {
          pcVar13 = *(char **)pcVar18;
          if (pcVar13 == (char *)0x0) {
            pcVar13 = &DAT_180e57a6c;
            pcVar6 = pcVar19;
          }
          else {
            pcVar6 = *(char **)(pcVar18 + 0x10);
          }
          if (pcVar6 == pcVar14 + -0x180af8173) {
            pcVar6 = pcVar6 + (longlong)pcVar13;
            pcVar12 = pcVar18;
            if (pcVar6 <= pcVar13) break;
            lVar15 = (longlong)"flora" - (longlong)pcVar13;
            while (*pcVar13 == pcVar13[lVar15]) {
              pcVar13 = pcVar13 + 1;
              if (pcVar6 <= pcVar13) goto LAB_180421550;
            }
          }
        }
LAB_180421550:
        local_138 = rglVarString::vftable;
        local_120 = 0;
        local_130 = 0;
        local_128 = 0;
        local_180 = 3;
        local_1a8 = &local_1a8;
        local_1a0 = &local_1a8;
        local_198 = (undefined8 ****)0x0;
        local_190 = 0;
        local_188 = 0;
        do {
          if (pcVar12 == (char *)0x0) {
            var_string_list_destroy_b(&local_1a8,local_198);
            return;
          }
          pcVar19 = (char *)0x0;
          uVar7 = crash_write_dump(DAT_180d9d9a8,0x198,8,3);
          plVar8 = (longlong *)FUN_18045d2e0(uVar7);
          if (plVar8 != (longlong *)0x0) {
            (**(code **)(*plVar8 + 0x28))(plVar8);
          }
          flora_placement_parse(plVar8,pcVar12,param_4,param_5);
          if ((int)plVar8[0xb] == 0) {
            iVar20 = 0;
            ppppuVar9 = (undefined8 ****)local_198;
            if ((undefined8 ****)local_198 == (undefined8 ****)0x0) {
LAB_1804217f4:
              if (DAT_180d8dcc2 == '\0') {
                local_158 = rglVarString::vftable;
                local_140 = 0;
                local_150 = (char *)0x0;
                local_148 = 0;
                pcVar18 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x33,0x13);
                *pcVar18 = '\0';
                local_150 = pcVar18;
                uVar4 = FUN_18074b310(pcVar18);
                uVar7 = s_An_invalid_flora_type_is_found_o_180b09050._8_8_;
                local_140 = CONCAT44(local_140._4_4_,uVar4);
                *(undefined8 *)pcVar18 = s_An_invalid_flora_type_is_found_o_180b09050._0_8_;
                *(undefined8 *)(pcVar18 + 8) = uVar7;
                uVar3 = s_An_invalid_flora_type_is_found_o_180b09050._28_4_;
                uVar2 = s_An_invalid_flora_type_is_found_o_180b09050._24_4_;
                uVar4 = s_An_invalid_flora_type_is_found_o_180b09050._20_4_;
                *(undefined4 *)(pcVar18 + 0x10) =
                     s_An_invalid_flora_type_is_found_o_180b09050._16_4_;
                *(undefined4 *)(pcVar18 + 0x14) = uVar4;
                *(undefined4 *)(pcVar18 + 0x18) = uVar2;
                *(undefined4 *)(pcVar18 + 0x1c) = uVar3;
                uVar3 = s_An_invalid_flora_type_is_found_o_180b09050._44_4_;
                uVar2 = s_An_invalid_flora_type_is_found_o_180b09050._40_4_;
                uVar4 = s_An_invalid_flora_type_is_found_o_180b09050._36_4_;
                *(undefined4 *)(pcVar18 + 0x20) =
                     s_An_invalid_flora_type_is_found_o_180b09050._32_4_;
                *(undefined4 *)(pcVar18 + 0x24) = uVar4;
                *(undefined4 *)(pcVar18 + 0x28) = uVar2;
                *(undefined4 *)(pcVar18 + 0x2c) = uVar3;
                *(undefined2 *)(pcVar18 + 0x30) =
                     s_An_invalid_flora_type_is_found_o_180b09050._48_2_;
                pcVar18[0x32] = s_An_invalid_flora_type_is_found_o_180b09050[0x32];
                local_148 = 0x32;
                local_118 = rglVarString::vftable;
                local_100 = 0;
                local_110 = 0;
                local_108 = 0;
                uVar7 = FUN_180723070(&local_158,&local_80,&local_118);
                local_178 = rglVarString::vftable;
                local_160 = 0;
                local_170 = (char *)0x0;
                local_168 = 0;
                pcVar14 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
                *pcVar14 = '\0';
                local_170 = pcVar14;
                uVar4 = FUN_18074b310(pcVar14);
                *(undefined8 *)pcVar14 = s___Delete_it__180af2e10._0_8_;
                *(undefined4 *)(pcVar14 + 8) = s___Delete_it__180af2e10._8_4_;
                pcVar14[0xc] = s___Delete_it__180af2e10[0xc];
                local_168 = 0xc;
                local_160._0_4_ = uVar4;
                FUN_180723070(uVar7,&local_a0,&local_178);
                local_178 = rglVarString::vftable;
                FUN_18074b280(pcVar14);
                local_170 = (char *)0x0;
                local_160 = (ulonglong)local_160._4_4_ << 0x20;
                local_178 = rglString_base::vftable;
                local_80 = rglVarString::vftable;
                if (local_78 != 0) {
                  FUN_18074b280();
                }
                local_78 = 0;
                local_68 = 0;
                local_80 = rglString_base::vftable;
                local_110 = 0;
                local_100 = local_100 & 0xffffffff00000000;
                local_118 = rglString_base::vftable;
                local_158 = rglVarString::vftable;
                FUN_18074b280(pcVar18);
                local_150 = (char *)0x0;
                local_140 = local_140 & 0xffffffff00000000;
                local_158 = rglString_base::vftable;
                lpText = "";
                if (local_98 != (LPCSTR)0x0) {
                  lpText = local_98;
                }
                if ((DAT_180d8dce0 == '\0') && (DAT_180d8dcc2 == '\0')) {
                  iVar5 = MessageBoxA((HWND)0x0,lpText,"Invalid Flora",0x40004);
                  switch(iVar5) {
                  case 1:
                    break;
                  default:
                    iVar20 = 1;
                    break;
                  case 4:
                    iVar20 = 2;
                    break;
                  case 5:
                    iVar20 = 3;
                    break;
                  case 6:
                    iVar20 = 4;
                    break;
                  case 7:
                    goto switchD_180421a82_caseD_7;
                  }
                }
                else {
                  if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
                    log_message_masked(DAT_180d91db0,3,0xffffffff00000000,0xd,
                                  "Messagebox [%s] message: %s\n","Invalid Flora",lpText);
                  }
switchD_180421a82_caseD_7:
                  iVar20 = 5;
                }
                FUN_180722e70(&local_c8,&local_138);
                local_a8 = iVar20;
                FUN_180423af0(&local_1a8,local_48,&local_c8);
                local_f8 = &local_c8;
                local_c8 = (undefined8 **)rglVarString::vftable;
                if (local_c0 != 0) {
                  FUN_18074b280();
                }
                local_c0 = 0;
                local_b0 = 0;
                local_c8 = (undefined8 **)rglString_base::vftable;
                local_a0 = rglVarString::vftable;
                if (local_98 != (LPCSTR)0x0) {
                  FUN_18074b280();
                }
                local_98 = (LPCSTR)0x0;
                local_88 = 0;
                local_a0 = rglString_base::vftable;
                if (iVar20 != 4) goto LAB_180421be4;
              }
              else {
                FUN_180722e70(&local_f0,&local_138);
                local_d0 = 4;
                FUN_180423af0(&local_1a8,local_58,&local_f0);
                local_f8 = &local_f0;
                local_f0 = (undefined8 **)rglVarString::vftable;
                if (local_e8 != 0) {
                  FUN_18074b280();
                }
                local_e8 = 0;
                local_d8 = 0;
                local_f0 = (undefined8 **)rglString_base::vftable;
              }
              pcVar18 = "flora";
              do {
                pcVar14 = pcVar18;
                pcVar18 = pcVar14 + 1;
              } while (*pcVar18 != '\0');
              for (pcVar12 = *(char **)(pcVar12 + 0x58); pcVar12 != (char *)0x0;
                  pcVar12 = *(char **)(pcVar12 + 0x58)) {
                pcVar18 = *(char **)pcVar12;
                if (pcVar18 == (char *)0x0) {
                  pcVar18 = &DAT_180e57a6c;
                  pcVar13 = pcVar19;
                }
                else {
                  pcVar13 = *(char **)(pcVar12 + 0x10);
                }
                if (pcVar13 == pcVar14 + -0x180af8173) {
                  pcVar13 = pcVar13 + (longlong)pcVar18;
                  if (pcVar13 <= pcVar18) goto LAB_180421d56;
                  lVar15 = (longlong)"flora" - (longlong)pcVar18;
                  while (*pcVar18 == pcVar18[lVar15]) {
                    pcVar18 = pcVar18 + 1;
                    if (pcVar13 <= pcVar18) goto LAB_180421d56;
                  }
                }
              }
            }
            else {
              do {
                ppppuVar10 = ppppuVar9;
                ppppuVar9 = (undefined8 ****)ppppuVar10[1];
              } while ((undefined8 ****)ppppuVar10[1] != (undefined8 ****)0x0);
              if ((ppppuVar10 == &local_1a8) ||
                 (ppppuVar9 = (undefined8 ****)local_198, *(int *)(ppppuVar10 + 6) != 0))
              goto LAB_1804217f4;
              do {
                ppppuVar10 = ppppuVar9;
                ppppuVar9 = (undefined8 ****)ppppuVar10[1];
              } while ((undefined8 ****)ppppuVar10[1] != (undefined8 ****)0x0);
              if ((ppppuVar10 == &local_1a8) || (*(int *)(ppppuVar10 + 6) != 0)) {
                if ((ppppuVar10 != (undefined8 ****)local_1a8) && (ppppuVar10 != &local_1a8)) {
                  FUN_180772760();
                }
                ppppuVar9 = (undefined8 ****)local_198;
                ppppuVar21 = &local_1a8;
                if ((undefined8 ****)local_198 != (undefined8 ****)0x0) {
                  do {
                    ppppuVar10 = ppppuVar9;
                    if (*(int *)(ppppuVar10 + 6) != 0) {
                      ppppuVar9 = (undefined8 ****)ppppuVar10[1];
                    }
                    else {
                      ppppuVar9 = (undefined8 ****)*ppppuVar10;
                    }
                  } while (ppppuVar9 != (undefined8 ****)0x0);
                  ppppuVar21 = ppppuVar10;
                  if (*(int *)(ppppuVar10 + 6) == 0) goto LAB_18042176d;
                }
                if (ppppuVar21 == (undefined8 ****)local_1a0) {
                  if ((ppppuVar21 == &local_1a8) ||
                     (pcVar18 = (char *)0x1, *(int *)(ppppuVar21 + 6) != 0)) {
                    pcVar18 = pcVar19;
                  }
                  ppppuVar10 = (undefined8 ****)
                               crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(undefined1)local_180);
                  local_f8 = ppppuVar10 + 4;
                  FUN_180722e70(local_f8,&local_138);
                  *(undefined4 *)(ppppuVar10 + 8) = 0;
                  FUN_1807727b0(ppppuVar10,ppppuVar21,&local_1a8,pcVar18);
                  local_188 = local_188 + 1;
                }
                else {
                  ppppuVar10 = (undefined8 ****)FUN_180772390(ppppuVar21);
                }
              }
LAB_18042176d:
              if (*(int *)(ppppuVar10 + 8) != 4) goto LAB_180421be4;
              pcVar18 = "flora";
              do {
                pcVar14 = pcVar18;
                pcVar18 = pcVar14 + 1;
              } while (*pcVar18 != '\0');
              for (pcVar12 = *(char **)(pcVar12 + 0x58); pcVar12 != (char *)0x0;
                  pcVar12 = *(char **)(pcVar12 + 0x58)) {
                pcVar18 = *(char **)pcVar12;
                if (pcVar18 == (char *)0x0) {
                  pcVar18 = &DAT_180e57a6c;
                  pcVar13 = pcVar19;
                }
                else {
                  pcVar13 = *(char **)(pcVar12 + 0x10);
                }
                if (pcVar13 == pcVar14 + -0x180af8173) {
                  pcVar13 = pcVar13 + (longlong)pcVar18;
                  if (pcVar13 <= pcVar18) goto LAB_180421d56;
                  lVar15 = (longlong)"flora" - (longlong)pcVar18;
                  while (*pcVar18 == pcVar18[lVar15]) {
                    pcVar18 = pcVar18 + 1;
                    if (pcVar13 <= pcVar18) goto LAB_180421d56;
                  }
                }
              }
            }
          }
          else {
LAB_180421be4:
            puVar17 = (undefined8 *)param_3[1];
            if (puVar17 < (undefined8 *)param_3[2]) {
              param_3[1] = (longlong)(puVar17 + 1);
              *puVar17 = plVar8;
              (**(code **)(*plVar8 + 0x28))(plVar8);
            }
            else {
              puVar11 = (undefined8 *)*param_3;
              lVar15 = (longlong)puVar17 - (longlong)puVar11 >> 3;
              if (lVar15 == 0) {
                lVar15 = 1;
LAB_180421c35:
                pcVar19 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar15 * 8,(char)param_3[3]);
                puVar17 = (undefined8 *)param_3[1];
                puVar11 = (undefined8 *)*param_3;
                pcVar18 = pcVar19;
              }
              else {
                lVar15 = lVar15 * 2;
                pcVar18 = pcVar19;
                if (lVar15 != 0) goto LAB_180421c35;
              }
              for (; puVar11 != puVar17; puVar11 = puVar11 + 1) {
                *(undefined8 *)pcVar19 = *puVar11;
                *puVar11 = 0;
                pcVar19 = pcVar19 + 8;
              }
              *(longlong **)pcVar19 = plVar8;
              (**(code **)(*plVar8 + 0x28))(plVar8);
              plVar1 = (longlong *)param_3[1];
              plVar16 = (longlong *)*param_3;
              if (plVar16 != plVar1) {
                do {
                  if ((longlong *)*plVar16 != (longlong *)0x0) {
                    (**(code **)(*(longlong *)*plVar16 + 0x38))();
                  }
                  plVar16 = plVar16 + 1;
                } while (plVar16 != plVar1);
                plVar16 = (longlong *)*param_3;
              }
              if (plVar16 != (longlong *)0x0) {
                FUN_18074b280(plVar16);
              }
              *param_3 = (longlong)pcVar18;
              param_3[1] = (longlong)(pcVar19 + 8);
              param_3[2] = (longlong)(pcVar18 + lVar15 * 8);
            }
            pcVar19 = "flora";
            do {
              pcVar18 = pcVar19;
              pcVar19 = pcVar18 + 1;
            } while (*pcVar19 != '\0');
            for (pcVar12 = *(char **)(pcVar12 + 0x58); pcVar12 != (char *)0x0;
                pcVar12 = *(char **)(pcVar12 + 0x58)) {
              pcVar19 = *(char **)pcVar12;
              if (pcVar19 == (char *)0x0) {
                pcVar14 = (char *)0x0;
                pcVar19 = &DAT_180e57a6c;
              }
              else {
                pcVar14 = *(char **)(pcVar12 + 0x10);
              }
              if (pcVar14 == pcVar18 + -0x180af8173) {
                pcVar14 = pcVar14 + (longlong)pcVar19;
                if (pcVar14 <= pcVar19) goto LAB_180421d56;
                lVar15 = (longlong)"flora" - (longlong)pcVar19;
                while (*pcVar19 == pcVar19[lVar15]) {
                  pcVar19 = pcVar19 + 1;
                  if (pcVar14 <= pcVar19) goto LAB_180421d56;
                }
              }
            }
          }
          pcVar12 = (char *)0x0;
LAB_180421d56:
          (**(code **)(*plVar8 + 0x38))(plVar8);
        } while( true );
      }
      lVar15 = (longlong)"floras" - (longlong)pcVar12;
      while (*pcVar12 == pcVar12[lVar15]) {
        pcVar12 = pcVar12 + 1;
        if (pcVar14 <= pcVar12) goto LAB_1804214e6;
      }
    }
    puVar17 = (undefined8 *)puVar17[0xb];
  } while( true );
}




/* terrain_flora_validate @ 0x180421df0 */

void terrain_flora_validate(undefined8 param_1,longlong param_2,longlong *param_3,undefined4 param_4,
                  undefined1 param_5)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong *plVar9;
  char *pcVar10;
  undefined1 *_Dst;
  char *pcVar11;
  longlong *****ppppplVar12;
  byte *pbVar13;
  longlong *****ppppplVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  uint uVar17;
  uint uVar18;
  longlong ****pppplVar19;
  LPCSTR lpText;
  int iVar20;
  undefined8 *puVar21;
  int iVar22;
  longlong *plVar23;
  longlong *plVar24;
  undefined8 *puVar25;
  longlong *****ppppplVar26;
  longlong *****ppppplVar27;
  longlong lVar28;
  undefined **local_188;
  byte *local_180;
  int local_178;
  undefined8 local_170;
  longlong ****local_168;
  longlong ****local_160;
  longlong ****local_158;
  undefined8 local_150;
  longlong local_148;
  undefined4 local_140;
  undefined **local_138;
  undefined1 *local_130;
  int local_128;
  undefined8 local_120;
  undefined **local_118;
  char *local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  ulonglong local_e0;
  longlong ****local_d8;
  undefined **local_d0;
  LPCSTR local_c8;
  undefined4 local_b8;
  longlong ***local_b0;
  longlong local_a8;
  undefined4 local_98;
  int local_90;
  undefined **local_88;
  longlong local_80;
  undefined4 local_70;
  undefined8 local_68;
  longlong *local_60;
  undefined1 local_58 [24];
  
  local_68 = 0xfffffffffffffffe;
  plVar7 = (longlong *)0x0;
  local_140 = 3;
  local_168 = (longlong ****)&local_168;
  local_160 = (longlong ****)&local_168;
  local_158 = (longlong ****)0x0;
  local_150 = 0;
  local_148 = 0;
  uVar17 = **(uint **)(param_2 + 8);
  *(uint **)(param_2 + 8) = *(uint **)(param_2 + 8) + 1;
  uVar17 = uVar17 & 0x7fffffff;
  plVar9 = (longlong *)*param_3;
  if ((ulonglong)(param_3[2] - (longlong)plVar9 >> 3) < (ulonglong)uVar17) {
    if (uVar17 != 0) {
      plVar7 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar17 * 8,(char)param_3[3]);
      plVar9 = (longlong *)*param_3;
    }
    plVar24 = (longlong *)param_3[1];
    plVar23 = plVar7;
    if (plVar9 != plVar24) {
      do {
        *plVar23 = *plVar9;
        *plVar9 = 0;
        plVar9 = plVar9 + 1;
        plVar23 = plVar23 + 1;
      } while (plVar9 != plVar24);
      plVar24 = (longlong *)param_3[1];
      plVar9 = (longlong *)*param_3;
      if (plVar9 != plVar24) {
        do {
          if ((longlong *)*plVar9 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar9 + 0x38))();
          }
          plVar9 = plVar9 + 1;
        } while (plVar9 != plVar24);
        plVar9 = (longlong *)*param_3;
      }
    }
    if (plVar9 != (longlong *)0x0) {
      FUN_18074b280(plVar9);
    }
    *param_3 = (longlong)plVar7;
    param_3[1] = (longlong)plVar23;
    param_3[2] = (longlong)(plVar7 + uVar17);
  }
  iVar22 = 0;
  ppppplVar12 = (longlong *****)local_158;
  if (uVar17 != 0) {
    do {
      uVar8 = crash_write_dump(DAT_180d9d9a8,0x198,8,0xe);
      plVar9 = (longlong *)FUN_18045d2e0(uVar8);
      local_60 = plVar9;
      if (plVar9 != (longlong *)0x0) {
        (**(code **)(*plVar9 + 0x28))(plVar9);
      }
      local_188 = rglVarString::vftable;
      local_170 = 0;
      local_180 = (byte *)0x0;
      local_178 = 0;
      FUN_18045de10(plVar9,param_2,&local_188,param_4,param_5);
      if ((int)plVar9[0xb] == -1) {
        ppppplVar12 = &local_168;
        ppppplVar27 = (longlong *****)local_158;
        if ((longlong *****)local_158 == (longlong *****)0x0) {
LAB_1804220ba:
          ppppplVar12 = &local_168;
        }
        else {
          do {
            if (local_178 == 0) {
              bVar2 = false;
              ppppplVar14 = (longlong *****)ppppplVar27[1];
            }
            else {
              if (*(int *)(ppppplVar27 + 6) == 0) {
                bVar2 = true;
              }
              else {
                pbVar13 = local_180;
                do {
                  uVar18 = (uint)pbVar13[(longlong)ppppplVar27[5] - (longlong)local_180];
                  iVar20 = *pbVar13 - uVar18;
                  if (*pbVar13 != uVar18) break;
                  pbVar13 = pbVar13 + 1;
                } while (uVar18 != 0);
                bVar2 = 0 < iVar20;
                if (iVar20 < 1) {
                  ppppplVar14 = (longlong *****)ppppplVar27[1];
                  goto LAB_18042206c;
                }
              }
              ppppplVar14 = (longlong *****)*ppppplVar27;
            }
LAB_18042206c:
            if (bVar2) {
              ppppplVar27 = ppppplVar12;
            }
            ppppplVar12 = ppppplVar27;
            ppppplVar27 = ppppplVar14;
          } while (ppppplVar14 != (longlong *****)0x0);
          if (ppppplVar12 == &local_168) goto LAB_1804220ba;
          if (*(int *)(ppppplVar12 + 6) != 0) {
            if (local_178 != 0) {
              pppplVar19 = ppppplVar12[5];
              lVar28 = (longlong)local_180 - (longlong)pppplVar19;
              do {
                bVar1 = *(byte *)pppplVar19;
                uVar18 = (uint)*(byte *)((longlong)pppplVar19 + lVar28);
                if (bVar1 != uVar18) break;
                pppplVar19 = (longlong ****)((longlong)pppplVar19 + 1);
              } while (uVar18 != 0);
              if ((int)(bVar1 - uVar18) < 1) goto LAB_1804220bf;
            }
            goto LAB_1804220ba;
          }
        }
LAB_1804220bf:
        if (ppppplVar12 != &local_168) {
          ppppplVar27 = &local_168;
          ppppplVar12 = (longlong *****)local_158;
          while (ppppplVar14 = ppppplVar27, ppppplVar12 != (longlong *****)0x0) {
            if (local_178 == 0) {
              bVar2 = false;
              ppppplVar26 = (longlong *****)ppppplVar12[1];
            }
            else {
              if (*(int *)(ppppplVar12 + 6) == 0) {
                bVar2 = true;
              }
              else {
                pbVar13 = local_180;
                do {
                  uVar18 = (uint)pbVar13[(longlong)ppppplVar12[5] - (longlong)local_180];
                  iVar20 = *pbVar13 - uVar18;
                  if (*pbVar13 != uVar18) break;
                  pbVar13 = pbVar13 + 1;
                } while (uVar18 != 0);
                bVar2 = 0 < iVar20;
                if (iVar20 < 1) {
                  ppppplVar26 = (longlong *****)ppppplVar12[1];
                  goto LAB_1804224f9;
                }
              }
              ppppplVar26 = (longlong *****)*ppppplVar12;
            }
LAB_1804224f9:
            ppppplVar27 = ppppplVar12;
            ppppplVar12 = ppppplVar26;
            if (bVar2) {
              ppppplVar27 = ppppplVar14;
            }
          }
          if (ppppplVar14 != &local_168) {
            if (*(int *)(ppppplVar14 + 6) != 0) {
              if (local_178 != 0) {
                pppplVar19 = ppppplVar14[5];
                lVar28 = (longlong)local_180 - (longlong)pppplVar19;
                do {
                  bVar1 = *(byte *)pppplVar19;
                  uVar18 = (uint)*(byte *)((longlong)pppplVar19 + lVar28);
                  if (bVar1 != uVar18) break;
                  pppplVar19 = (longlong ****)((longlong)pppplVar19 + 1);
                } while (uVar18 != 0);
                if ((int)(bVar1 - uVar18) < 1) goto LAB_180422823;
              }
              goto LAB_18042254b;
            }
            goto LAB_180422823;
          }
LAB_18042254b:
          if ((ppppplVar14 == (longlong *****)local_168) || (ppppplVar14 == &local_168)) {
            if ((local_148 == 0) || (local_178 == 0)) goto LAB_1804226c3;
            ppppplVar14 = (longlong *****)local_168;
            if (*(int *)(local_168 + 6) != 0) {
              pbVar13 = local_180;
              do {
                bVar1 = *pbVar13;
                uVar18 = (uint)pbVar13[(longlong)local_168[5] - (longlong)local_180];
                if (bVar1 != uVar18) break;
                pbVar13 = pbVar13 + 1;
              } while (uVar18 != 0);
              if ((int)(bVar1 - uVar18) < 1) goto LAB_1804226c3;
            }
LAB_18042263b:
            bVar2 = false;
            ppppplVar12 = ppppplVar14;
LAB_18042263d:
            if (ppppplVar12 == (longlong *****)0x0) goto LAB_1804226c3;
            if ((bVar2) || (ppppplVar12 == &local_168)) {
LAB_18042267f:
              uVar5 = 0;
            }
            else {
              if (*(int *)(ppppplVar12 + 6) != 0) {
                pppplVar19 = ppppplVar12[5];
                lVar28 = (longlong)local_180 - (longlong)pppplVar19;
                do {
                  bVar1 = *(byte *)pppplVar19;
                  uVar18 = (uint)*(byte *)((longlong)pppplVar19 + lVar28);
                  if (bVar1 != uVar18) break;
                  pppplVar19 = (longlong ****)((longlong)pppplVar19 + 1);
                } while (uVar18 != 0);
                if (0 < (int)(bVar1 - uVar18)) goto LAB_18042267f;
              }
              uVar5 = 1;
            }
            ppppplVar14 = (longlong *****)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(undefined1)local_140);
            local_d8 = (longlong ****)(ppppplVar14 + 4);
            FUN_180722e70(local_d8,&local_188);
            *(undefined4 *)(ppppplVar14 + 8) = 0;
LAB_18042280b:
            FUN_1807727b0(ppppplVar14,ppppplVar12,&local_168,uVar5);
            local_148 = local_148 + 1;
          }
          else {
            ppppplVar12 = (longlong *****)FUN_180772760(ppppplVar14);
            if (local_178 != 0) {
              if (*(int *)(ppppplVar14 + 6) != 0) {
                pbVar13 = local_180;
                do {
                  bVar1 = *pbVar13;
                  uVar18 = (uint)pbVar13[(longlong)ppppplVar14[5] - (longlong)local_180];
                  if (bVar1 != uVar18) break;
                  pbVar13 = pbVar13 + 1;
                } while (uVar18 != 0);
                if ((int)(bVar1 - uVar18) < 1) goto LAB_1804226c3;
              }
              if (*(int *)(ppppplVar12 + 6) != 0) {
                pppplVar19 = ppppplVar12[5];
                lVar28 = (longlong)local_180 - (longlong)pppplVar19;
                do {
                  bVar1 = *(byte *)pppplVar19;
                  uVar18 = (uint)*(byte *)((longlong)pppplVar19 + lVar28);
                  if (bVar1 != uVar18) break;
                  pppplVar19 = (longlong ****)((longlong)pppplVar19 + 1);
                } while (uVar18 != 0);
                if (0 < (int)(bVar1 - uVar18)) {
                  if (*ppppplVar14 == (longlong ****)0x0) goto LAB_18042263b;
                  bVar2 = true;
                  goto LAB_18042263d;
                }
              }
            }
LAB_1804226c3:
            bVar2 = true;
            ppppplVar12 = &local_168;
            ppppplVar27 = (longlong *****)local_158;
            while (ppppplVar27 != (longlong *****)0x0) {
              ppppplVar12 = ppppplVar27;
              if (*(int *)(ppppplVar27 + 6) == 0) {
                bVar2 = false;
LAB_1804226f0:
                ppppplVar27 = (longlong *****)*ppppplVar27;
              }
              else {
                if (local_178 == 0) {
                  bVar2 = true;
                }
                else {
                  pppplVar19 = ppppplVar27[5];
                  lVar28 = (longlong)local_180 - (longlong)pppplVar19;
                  do {
                    bVar1 = *(byte *)pppplVar19;
                    uVar18 = (uint)*(byte *)((longlong)pppplVar19 + lVar28);
                    if (bVar1 != uVar18) break;
                    pppplVar19 = (longlong ****)((longlong)pppplVar19 + 1);
                  } while (uVar18 != 0);
                  bVar2 = 0 < (int)(bVar1 - uVar18);
                }
                if (!bVar2) goto LAB_1804226f0;
                ppppplVar27 = (longlong *****)ppppplVar27[1];
              }
            }
            ppppplVar14 = ppppplVar12;
            if (bVar2) {
              if (ppppplVar12 != (longlong *****)local_160) {
                ppppplVar14 = (longlong *****)FUN_180772390(ppppplVar12);
                goto LAB_18042271b;
              }
LAB_18042274f:
              if (ppppplVar12 == &local_168) {
LAB_1804227cd:
                uVar5 = 0;
              }
              else {
                if (*(int *)(ppppplVar12 + 6) != 0) {
                  if (local_178 != 0) {
                    pppplVar19 = ppppplVar12[5];
                    lVar28 = (longlong)local_180 - (longlong)pppplVar19;
                    do {
                      bVar1 = *(byte *)pppplVar19;
                      uVar18 = (uint)*(byte *)((longlong)pppplVar19 + lVar28);
                      if (bVar1 != uVar18) break;
                      pppplVar19 = (longlong ****)((longlong)pppplVar19 + 1);
                    } while (uVar18 != 0);
                    if ((int)(bVar1 - uVar18) < 1) goto LAB_180422786;
                  }
                  goto LAB_1804227cd;
                }
LAB_180422786:
                uVar5 = 1;
              }
              ppppplVar14 = (longlong *****)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(undefined1)local_140);
              local_d8 = (longlong ****)(ppppplVar14 + 4);
              FUN_180722e70(local_d8,&local_188);
              *(undefined4 *)(ppppplVar14 + 8) = 0;
              goto LAB_18042280b;
            }
LAB_18042271b:
            if (local_178 != 0) {
              if (*(int *)(ppppplVar14 + 6) != 0) {
                pbVar13 = local_180;
                do {
                  bVar1 = *pbVar13;
                  uVar18 = (uint)pbVar13[(longlong)ppppplVar14[5] - (longlong)local_180];
                  if (bVar1 != uVar18) break;
                  pbVar13 = pbVar13 + 1;
                } while (uVar18 != 0);
                if ((int)(bVar1 - uVar18) < 1) goto LAB_180422823;
              }
              goto LAB_18042274f;
            }
          }
LAB_180422823:
          if (*(int *)(ppppplVar14 + 8) != 4) goto LAB_180422852;
          local_188 = rglVarString::vftable;
          if (local_180 != (byte *)0x0) {
            FUN_18074b280();
          }
          goto LAB_180422964;
        }
        _Dst = (undefined1 *)0x0;
        local_f8 = rglVarString::vftable;
        local_e0 = 0;
        local_f0 = (char *)0x0;
        local_e8 = 0;
        pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x33,0x13);
        *pcVar10 = '\0';
        local_f0 = pcVar10;
        uVar5 = FUN_18074b310(pcVar10);
        uVar8 = s_An_invalid_flora_type_is_found_o_180b09050._8_8_;
        local_e0 = CONCAT44(local_e0._4_4_,uVar5);
        *(undefined8 *)pcVar10 = s_An_invalid_flora_type_is_found_o_180b09050._0_8_;
        *(undefined8 *)(pcVar10 + 8) = uVar8;
        uVar4 = s_An_invalid_flora_type_is_found_o_180b09050._28_4_;
        uVar3 = s_An_invalid_flora_type_is_found_o_180b09050._24_4_;
        uVar5 = s_An_invalid_flora_type_is_found_o_180b09050._20_4_;
        *(undefined4 *)(pcVar10 + 0x10) = s_An_invalid_flora_type_is_found_o_180b09050._16_4_;
        *(undefined4 *)(pcVar10 + 0x14) = uVar5;
        *(undefined4 *)(pcVar10 + 0x18) = uVar3;
        *(undefined4 *)(pcVar10 + 0x1c) = uVar4;
        uVar4 = s_An_invalid_flora_type_is_found_o_180b09050._44_4_;
        uVar3 = s_An_invalid_flora_type_is_found_o_180b09050._40_4_;
        uVar5 = s_An_invalid_flora_type_is_found_o_180b09050._36_4_;
        *(undefined4 *)(pcVar10 + 0x20) = s_An_invalid_flora_type_is_found_o_180b09050._32_4_;
        *(undefined4 *)(pcVar10 + 0x24) = uVar5;
        *(undefined4 *)(pcVar10 + 0x28) = uVar3;
        *(undefined4 *)(pcVar10 + 0x2c) = uVar4;
        *(undefined2 *)(pcVar10 + 0x30) = s_An_invalid_flora_type_is_found_o_180b09050._48_2_;
        pcVar10[0x32] = s_An_invalid_flora_type_is_found_o_180b09050[0x32];
        local_e8 = 0x32;
        iVar20 = 0;
        local_138 = rglVarString::vftable;
        local_120 = 0;
        local_130 = (undefined1 *)0x0;
        local_128 = 0;
        if (local_178 == 0) {
LAB_1804221e7:
          if (local_180 != (byte *)0x0) {
            local_128 = 0;
            if (_Dst != (undefined1 *)0x0) {
              *_Dst = 0;
            }
            local_120 = local_120 & 0xffffffff;
          }
        }
        else {
          iVar6 = local_178 + 1;
          if (iVar6 < 0x10) {
            iVar6 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
          *_Dst = 0;
          local_130 = _Dst;
          uVar5 = FUN_18074b310(_Dst);
          local_120 = CONCAT44(local_120._4_4_,uVar5);
          if (local_178 == 0) goto LAB_1804221e7;
          memcpy(_Dst,local_180,(ulonglong)(local_178 + 1));
          local_128 = local_178;
          local_120 = CONCAT44(local_170._4_4_,(undefined4)local_120);
        }
        uVar8 = FUN_180723070(&local_f8,&local_88,&local_138);
        local_118 = rglVarString::vftable;
        local_100 = 0;
        local_110 = (char *)0x0;
        local_108 = 0;
        pcVar11 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *pcVar11 = '\0';
        local_110 = pcVar11;
        uVar5 = FUN_18074b310(pcVar11);
        *(undefined8 *)pcVar11 = s___Delete_it__180af2e10._0_8_;
        *(undefined4 *)(pcVar11 + 8) = s___Delete_it__180af2e10._8_4_;
        pcVar11[0xc] = s___Delete_it__180af2e10[0xc];
        local_108 = 0xc;
        local_100._0_4_ = uVar5;
        FUN_180723070(uVar8,&local_d0,&local_118);
        local_118 = rglVarString::vftable;
        FUN_18074b280(pcVar11);
        local_110 = (char *)0x0;
        local_100 = (ulonglong)local_100._4_4_ << 0x20;
        local_118 = rglString_base::vftable;
        local_88 = rglVarString::vftable;
        if (local_80 != 0) {
          FUN_18074b280();
        }
        local_80 = 0;
        local_70 = 0;
        local_88 = rglString_base::vftable;
        local_138 = rglVarString::vftable;
        if (_Dst != (undefined1 *)0x0) {
          FUN_18074b280(_Dst);
        }
        local_130 = (undefined1 *)0x0;
        local_120 = local_120 & 0xffffffff00000000;
        local_138 = rglString_base::vftable;
        local_f8 = rglVarString::vftable;
        FUN_18074b280(pcVar10);
        local_f0 = (char *)0x0;
        local_e0 = local_e0 & 0xffffffff00000000;
        local_f8 = rglString_base::vftable;
        lpText = "";
        if (local_c8 != (LPCSTR)0x0) {
          lpText = local_c8;
        }
        if ((DAT_180d8dce0 == '\0') && (DAT_180d8dcc2 == '\0')) {
          iVar6 = MessageBoxA((HWND)0x0,lpText,"Invalid Flora",0x40004);
          switch(iVar6) {
          case 1:
            break;
          default:
            iVar20 = 1;
            break;
          case 4:
            iVar20 = 2;
            break;
          case 5:
            iVar20 = 3;
            break;
          case 6:
            iVar20 = 4;
            break;
          case 7:
            goto switchD_18042236c_caseD_7;
          }
        }
        else {
          if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
            log_message_masked(DAT_180d91db0,3,0xffffffff00000000,0xd,"Messagebox [%s] message: %s\n",
                          "Invalid Flora",lpText);
          }
switchD_18042236c_caseD_7:
          iVar20 = 5;
        }
        FUN_180722e70(&local_b0,&local_188);
        local_90 = iVar20;
        FUN_180423af0(&local_168,local_58,&local_b0);
        local_d8 = &local_b0;
        local_b0 = (longlong ***)rglVarString::vftable;
        if (local_a8 != 0) {
          FUN_18074b280();
        }
        local_a8 = 0;
        local_98 = 0;
        local_b0 = (longlong ***)rglString_base::vftable;
        local_d0 = rglVarString::vftable;
        if (iVar20 != 4) {
          if (local_c8 != (LPCSTR)0x0) {
            FUN_18074b280();
          }
          local_c8 = (LPCSTR)0x0;
          local_b8 = 0;
          local_d0 = rglString_base::vftable;
          goto LAB_180422852;
        }
        if (local_c8 != (LPCSTR)0x0) {
          FUN_18074b280();
        }
        local_c8 = (LPCSTR)0x0;
        local_b8 = 0;
        local_d0 = rglString_base::vftable;
        local_188 = rglVarString::vftable;
        if (local_180 != (byte *)0x0) {
          FUN_18074b280();
        }
        local_180 = (byte *)0x0;
        local_170 = local_170 & 0xffffffff00000000;
        local_188 = rglString_base::vftable;
        (**(code **)(*plVar9 + 0x38))(plVar9);
      }
      else {
LAB_180422852:
        puVar15 = (undefined8 *)0x0;
        puVar21 = (undefined8 *)param_3[1];
        if (puVar21 < (undefined8 *)param_3[2]) {
          param_3[1] = (longlong)(puVar21 + 1);
          *puVar21 = plVar9;
          (**(code **)(*plVar9 + 0x28))(plVar9);
        }
        else {
          puVar16 = (undefined8 *)*param_3;
          lVar28 = (longlong)puVar21 - (longlong)puVar16 >> 3;
          if (lVar28 == 0) {
            lVar28 = 1;
LAB_18042289d:
            puVar15 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar28 * 8,(char)param_3[3]);
            puVar21 = (undefined8 *)param_3[1];
            puVar16 = (undefined8 *)*param_3;
            puVar25 = puVar15;
          }
          else {
            lVar28 = lVar28 * 2;
            puVar25 = puVar15;
            if (lVar28 != 0) goto LAB_18042289d;
          }
          for (; puVar16 != puVar21; puVar16 = puVar16 + 1) {
            *puVar15 = *puVar16;
            *puVar16 = 0;
            puVar15 = puVar15 + 1;
          }
          *puVar15 = plVar9;
          (**(code **)(*plVar9 + 0x28))(plVar9);
          plVar7 = (longlong *)param_3[1];
          plVar24 = (longlong *)*param_3;
          if (plVar24 != plVar7) {
            do {
              if ((longlong *)*plVar24 != (longlong *)0x0) {
                (**(code **)(*(longlong *)*plVar24 + 0x38))();
              }
              plVar24 = plVar24 + 1;
            } while (plVar24 != plVar7);
            plVar24 = (longlong *)*param_3;
          }
          if (plVar24 != (longlong *)0x0) {
            FUN_18074b280(plVar24);
          }
          *param_3 = (longlong)puVar25;
          param_3[1] = (longlong)(puVar15 + 1);
          param_3[2] = (longlong)(puVar25 + lVar28);
        }
        local_188 = rglVarString::vftable;
        if (local_180 != (byte *)0x0) {
          FUN_18074b280();
        }
LAB_180422964:
        local_170 = local_170 & 0xffffffff00000000;
        local_180 = (byte *)0x0;
        local_188 = rglString_base::vftable;
        (**(code **)(*plVar9 + 0x38))(plVar9);
      }
      iVar22 = iVar22 + 1;
      ppppplVar12 = (longlong *****)local_158;
    } while (iVar22 < (int)uVar17);
  }
  while (ppppplVar12 != (longlong *****)0x0) {
    var_string_list_destroy_b(&local_168,*ppppplVar12);
    ppppplVar27 = (longlong *****)ppppplVar12[1];
    ppppplVar12[4] = (longlong ****)rglVarString::vftable;
    if (ppppplVar12[5] != (longlong ****)0x0) {
      FUN_18074b280();
    }
    ppppplVar12[5] = (longlong ****)0x0;
    *(undefined4 *)(ppppplVar12 + 7) = 0;
    ppppplVar12[4] = (longlong ****)rglString_base::vftable;
    FUN_18074b280(ppppplVar12);
    ppppplVar12 = ppppplVar27;
  }
  s___Delete_it__180af2e10[0] = (char)s___Delete_it__180af2e10._0_8_;
  s___Delete_it__180af2e10[1] = SUB81(s___Delete_it__180af2e10._0_8_,1);
  s___Delete_it__180af2e10[2] = SUB81(s___Delete_it__180af2e10._0_8_,2);
  s___Delete_it__180af2e10[3] = SUB81(s___Delete_it__180af2e10._0_8_,3);
  s___Delete_it__180af2e10[4] = SUB81(s___Delete_it__180af2e10._0_8_,4);
  s___Delete_it__180af2e10[5] = SUB81(s___Delete_it__180af2e10._0_8_,5);
  s___Delete_it__180af2e10[6] = SUB81(s___Delete_it__180af2e10._0_8_,6);
  s___Delete_it__180af2e10[7] = SUB81(s___Delete_it__180af2e10._0_8_,7);
  s___Delete_it__180af2e10[8] = (char)s___Delete_it__180af2e10._8_4_;
  s___Delete_it__180af2e10[9] = SUB41(s___Delete_it__180af2e10._8_4_,1);
  s___Delete_it__180af2e10[10] = SUB41(s___Delete_it__180af2e10._8_4_,2);
  s___Delete_it__180af2e10[0xb] = SUB41(s___Delete_it__180af2e10._8_4_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[0] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._0_8_;
  s_An_invalid_flora_type_is_found_o_180b09050[1] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._0_8_,1);
  s_An_invalid_flora_type_is_found_o_180b09050[2] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._0_8_,2);
  s_An_invalid_flora_type_is_found_o_180b09050[3] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._0_8_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[4] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._0_8_,4);
  s_An_invalid_flora_type_is_found_o_180b09050[5] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._0_8_,5);
  s_An_invalid_flora_type_is_found_o_180b09050[6] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._0_8_,6);
  s_An_invalid_flora_type_is_found_o_180b09050[7] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._0_8_,7);
  s_An_invalid_flora_type_is_found_o_180b09050[8] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._8_8_;
  s_An_invalid_flora_type_is_found_o_180b09050[9] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._8_8_,1);
  s_An_invalid_flora_type_is_found_o_180b09050[10] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._8_8_,2);
  s_An_invalid_flora_type_is_found_o_180b09050[0xb] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._8_8_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[0xc] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._8_8_,4);
  s_An_invalid_flora_type_is_found_o_180b09050[0xd] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._8_8_,5);
  s_An_invalid_flora_type_is_found_o_180b09050[0xe] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._8_8_,6);
  s_An_invalid_flora_type_is_found_o_180b09050[0xf] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._8_8_,7);
  s_An_invalid_flora_type_is_found_o_180b09050[0x10] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._16_4_;
  s_An_invalid_flora_type_is_found_o_180b09050[0x11] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._16_4_,1);
  s_An_invalid_flora_type_is_found_o_180b09050[0x12] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._16_4_,2);
  s_An_invalid_flora_type_is_found_o_180b09050[0x13] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._16_4_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[0x14] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._20_4_;
  s_An_invalid_flora_type_is_found_o_180b09050[0x15] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._20_4_,1);
  s_An_invalid_flora_type_is_found_o_180b09050[0x16] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._20_4_,2);
  s_An_invalid_flora_type_is_found_o_180b09050[0x17] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._20_4_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[0x18] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._24_4_;
  s_An_invalid_flora_type_is_found_o_180b09050[0x19] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._24_4_,1);
  s_An_invalid_flora_type_is_found_o_180b09050[0x1a] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._24_4_,2);
  s_An_invalid_flora_type_is_found_o_180b09050[0x1b] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._24_4_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[0x1c] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._28_4_;
  s_An_invalid_flora_type_is_found_o_180b09050[0x1d] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._28_4_,1);
  s_An_invalid_flora_type_is_found_o_180b09050[0x1e] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._28_4_,2);
  s_An_invalid_flora_type_is_found_o_180b09050[0x1f] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._28_4_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[0x20] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._32_4_;
  s_An_invalid_flora_type_is_found_o_180b09050[0x21] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._32_4_,1);
  s_An_invalid_flora_type_is_found_o_180b09050[0x22] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._32_4_,2);
  s_An_invalid_flora_type_is_found_o_180b09050[0x23] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._32_4_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[0x24] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._36_4_;
  s_An_invalid_flora_type_is_found_o_180b09050[0x25] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._36_4_,1);
  s_An_invalid_flora_type_is_found_o_180b09050[0x26] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._36_4_,2);
  s_An_invalid_flora_type_is_found_o_180b09050[0x27] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._36_4_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[0x28] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._40_4_;
  s_An_invalid_flora_type_is_found_o_180b09050[0x29] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._40_4_,1);
  s_An_invalid_flora_type_is_found_o_180b09050[0x2a] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._40_4_,2);
  s_An_invalid_flora_type_is_found_o_180b09050[0x2b] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._40_4_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[0x2c] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._44_4_;
  s_An_invalid_flora_type_is_found_o_180b09050[0x2d] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._44_4_,1);
  s_An_invalid_flora_type_is_found_o_180b09050[0x2e] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._44_4_,2);
  s_An_invalid_flora_type_is_found_o_180b09050[0x2f] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._44_4_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[0x30] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._48_2_;
  s_An_invalid_flora_type_is_found_o_180b09050[0x31] =
       SUB21(s_An_invalid_flora_type_is_found_o_180b09050._48_2_,1);
  return;
}




/* flora_bin_load @ 0x180422a50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void flora_bin_load(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                  undefined4 param_5)

{
  BOOL BVar1;
  longlong lVar2;
  longlong lVar3;
  HANDLE hFile;
  undefined8 *_Dst;
  void *pvVar4;
  undefined8 *puVar5;
  char *_Src;
  undefined8 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  DWORD DVar12;
  undefined1 *puVar13;
  size_t _Size;
  bool bVar14;
  undefined4 extraout_XMM0_Da;
  undefined1 auStackY_978 [32];
  DWORD local_938;
  uint local_934;
  longlong local_930;
  longlong lStack_928;
  ulonglong local_920;
  undefined2 local_918;
  undefined1 local_916;
  DWORD local_910;
  int local_90c;
  DWORD local_908;
  DWORD local_904;
  uint local_900;
  DWORD local_8fc;
  DWORD local_8f8;
  uint local_8f4;
  DWORD local_8f0;
  DWORD local_8ec;
  uint local_8e8;
  DWORD local_8e4;
  HANDLE local_8e0;
  undefined8 *local_8d0;
  undefined8 *puStack_8c8;
  undefined8 *local_8c0;
  undefined4 local_8b8;
  undefined8 local_8b0;
  undefined8 local_8a8;
  undefined **local_898;
  LPCSTR local_890;
  undefined4 local_888;
  CHAR local_880 [264];
  undefined **local_778;
  char *local_770;
  undefined4 local_768;
  char local_760 [264];
  undefined8 local_658;
  undefined8 uStack_650;
  undefined8 local_648;
  undefined8 uStack_640;
  undefined8 local_638;
  undefined8 uStack_630;
  undefined8 local_628;
  undefined8 uStack_620;
  undefined8 local_618;
  undefined8 uStack_610;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined8 local_5f8;
  undefined8 uStack_5f0;
  undefined8 local_5e8;
  undefined8 uStack_5e0;
  undefined4 local_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 local_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined **local_5b8 [68];
  char local_398 [288];
  WCHAR local_278 [280];
  ulonglong local_48;
  
  local_8a8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_978;
  local_930 = 0;
  lStack_928 = 0;
  puVar9 = (undefined8 *)0x0;
  local_920 = 0;
  local_918 = 0;
  local_916 = 3;
  puVar13 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar13 = *(undefined1 **)(param_3 + 8);
  }
  local_8b0 = param_4;
  vsnprintf_format_buffer(local_398,"%s/flora.bin",puVar13);
  local_8e0 = (HANDLE)0xffffffffffffffff;
  local_778 = rglConstString<256>::vftable;
  local_770 = local_760;
  local_760[0] = '\0';
  lVar3 = -1;
  do {
    lVar2 = lVar3 + 1;
    lVar10 = lVar3 + 1;
    lVar3 = lVar2;
  } while (local_398[lVar10] != '\0');
  local_768 = (undefined4)lVar2;
  strcpy_s(local_760,0x100,local_398);
  lVar3 = path_expand_base(local_5b8,&local_778);
  local_898 = rglConstString<256>::vftable;
  local_890 = local_880;
  local_880[0] = '\0';
  local_888 = *(undefined4 *)(lVar3 + 0x10);
  _Src = "";
  if (*(char **)(lVar3 + 8) != (char *)0x0) {
    _Src = *(char **)(lVar3 + 8);
  }
  strcpy_s(local_880,0x100,_Src);
  local_5b8[0] = rglString_base::vftable;
  local_778 = rglString_base::vftable;
  MultiByteToWideChar(0xfde9,0,local_890,-1,local_278,0x118);
  hFile = CreateFileW(local_278,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  local_8e0 = hFile;
  if (hFile == (HANDLE)0xffffffffffffffff) {
    GetLastError();
  }
  else {
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + 1;
    UNLOCK();
  }
  local_898 = rglString_base::vftable;
  local_8d0 = (undefined8 *)0x0;
  puStack_8c8 = (undefined8 *)0x0;
  local_8c0 = (undefined8 *)0x0;
  local_8b8 = 3;
  if (hFile != (HANDLE)0xffffffffffffffff) {
    local_90c = 0;
    puVar6 = puVar9;
    do {
      DVar12 = 0x1000000;
      if (4U - (longlong)puVar6 < 0x1000000) {
        DVar12 = (DWORD)(4U - (longlong)puVar6);
      }
      local_910 = 0;
      BVar1 = ReadFile(hFile,(undefined1 *)((longlong)&local_90c + (longlong)puVar6),DVar12,
                       &local_910,(LPOVERLAPPED)0x0);
    } while (((BVar1 != 0) && (local_910 != 0)) &&
            (puVar6 = (undefined8 *)((longlong)puVar6 + (ulonglong)local_910),
            puVar6 < &DAT_00000004));
    if (local_90c == 0x31524c46) {
      local_934 = 0;
      puVar6 = puVar9;
      do {
        DVar12 = 0x1000000;
        if (4U - (longlong)puVar6 < 0x1000000) {
          DVar12 = (DWORD)(4U - (longlong)puVar6);
        }
        local_908 = 0;
        BVar1 = ReadFile(hFile,(undefined1 *)((longlong)&local_934 + (longlong)puVar6),DVar12,
                         &local_908,(LPOVERLAPPED)0x0);
      } while (((BVar1 != 0) && (local_908 != 0)) &&
              (puVar6 = (undefined8 *)((longlong)puVar6 + (ulonglong)local_908),
              puVar6 < &DAT_00000004));
      local_938 = 0;
      puVar6 = local_8d0;
      if (local_934 != 0) {
        do {
          puVar5 = puStack_8c8;
          uVar7 = 0;
          do {
            DVar12 = 0x1000000;
            if (0x98 - uVar7 < 0x1000000) {
              DVar12 = (DWORD)(0x98 - uVar7);
            }
            local_904 = 0;
            BVar1 = ReadFile(hFile,(LPVOID)((longlong)&local_658 + uVar7),DVar12,&local_904,
                             (LPOVERLAPPED)0x0);
          } while (((BVar1 != 0) && (local_904 != 0)) && (uVar7 = uVar7 + local_904, uVar7 < 0x98));
          if (puVar5 < puVar9) {
            *puVar5 = local_658;
            puVar5[1] = uStack_650;
            puVar5[2] = local_648;
            puVar5[3] = uStack_640;
            puVar5[4] = local_638;
            puVar5[5] = uStack_630;
            puVar5[6] = local_628;
            puVar5[7] = uStack_620;
            puVar5[8] = local_618;
            puVar5[9] = uStack_610;
            puVar5[10] = local_608;
            puVar5[0xb] = uStack_600;
            puVar5[0xc] = local_5f8;
            puVar5[0xd] = uStack_5f0;
            puVar5[0xe] = local_5e8;
            puVar5[0xf] = uStack_5e0;
            *(undefined4 *)(puVar5 + 0x10) = local_5d8;
            *(undefined4 *)((longlong)puVar5 + 0x84) = uStack_5d4;
            *(undefined4 *)(puVar5 + 0x11) = uStack_5d0;
            *(undefined4 *)((longlong)puVar5 + 0x8c) = uStack_5cc;
            puVar5[0x12] = CONCAT44(uStack_5c4,local_5c8);
            puVar5[0x13] = CONCAT44(uStack_5bc,uStack_5c0);
            _Dst = puVar6;
          }
          else {
            _Size = (longlong)puVar5 - (longlong)puVar6;
            lVar3 = (longlong)_Size / 0xa0;
            if (lVar3 == 0) {
              lVar10 = 1;
LAB_180422e4a:
              _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 0xa0,3);
            }
            else {
              lVar10 = lVar3 * 2;
              if (lVar10 != 0) goto LAB_180422e4a;
              _Dst = (undefined8 *)0x0;
            }
            bVar14 = puVar6 != puVar5;
            puVar5 = _Dst;
            if (bVar14) {
              pvVar4 = memmove(_Dst,puVar6,_Size);
              puVar5 = (undefined8 *)((longlong)pvVar4 + lVar3 * 0xa0);
            }
            *puVar5 = local_658;
            puVar5[1] = uStack_650;
            puVar5[2] = local_648;
            puVar5[3] = uStack_640;
            puVar5[4] = local_638;
            puVar5[5] = uStack_630;
            puVar5[6] = local_628;
            puVar5[7] = uStack_620;
            puVar5[8] = local_618;
            puVar5[9] = uStack_610;
            puVar5[10] = local_608;
            puVar5[0xb] = uStack_600;
            puVar5[0xc] = local_5f8;
            puVar5[0xd] = uStack_5f0;
            puVar5[0xe] = local_5e8;
            puVar5[0xf] = uStack_5e0;
            *(undefined4 *)(puVar5 + 0x10) = local_5d8;
            *(undefined4 *)((longlong)puVar5 + 0x84) = uStack_5d4;
            *(undefined4 *)(puVar5 + 0x11) = uStack_5d0;
            *(undefined4 *)((longlong)puVar5 + 0x8c) = uStack_5cc;
            *(undefined4 *)(puVar5 + 0x12) = local_5c8;
            *(undefined4 *)((longlong)puVar5 + 0x94) = uStack_5c4;
            *(undefined4 *)(puVar5 + 0x13) = uStack_5c0;
            *(undefined4 *)((longlong)puVar5 + 0x9c) = uStack_5bc;
            if (puVar6 != (undefined8 *)0x0) {
              FUN_18074b280(puVar6);
            }
            puVar9 = _Dst + lVar10 * 0x14;
            local_8d0 = _Dst;
            local_8c0 = puVar9;
          }
          puStack_8c8 = puVar5 + 0x14;
          local_938 = local_938 + 1;
          param_4 = local_8b0;
          puVar6 = _Dst;
        } while (local_938 < local_934);
      }
      uVar8 = 0;
      local_900 = 0;
      uVar7 = uVar8;
      do {
        DVar12 = 0x1000000;
        if (4 - uVar7 < 0x1000000) {
          DVar12 = (DWORD)(4 - uVar7);
        }
        local_938 = 0;
        BVar1 = ReadFile(hFile,(LPVOID)((longlong)&local_900 + uVar7),DVar12,&local_938,
                         (LPOVERLAPPED)0x0);
      } while (((BVar1 != 0) && (local_938 != 0)) && (uVar7 = uVar7 + local_938, uVar7 < 4));
      if (local_900 != 0) {
        uVar11 = (ulonglong)local_900;
        rgl_buffer_allocate(&local_930,local_900);
        lVar3 = lStack_928;
        uVar7 = uVar8;
        if (uVar11 != 0) {
          do {
            DVar12 = 0x1000000;
            if (uVar11 - uVar7 < 0x1000000) {
              DVar12 = (DWORD)(uVar11 - uVar7);
            }
            local_8fc = 0;
            BVar1 = ReadFile(hFile,(LPVOID)(lVar3 + uVar7),DVar12,&local_8fc,(LPOVERLAPPED)0x0);
          } while (((BVar1 != 0) && (local_8fc != 0)) && (uVar7 = uVar7 + local_8fc, uVar7 < uVar11)
                  );
        }
      }
      lVar3 = local_930;
      lStack_928 = local_930;
      uVar7 = uVar8;
      do {
        DVar12 = 0x1000000;
        if (4 - uVar7 < 0x1000000) {
          DVar12 = (DWORD)(4 - uVar7);
        }
        local_8f8 = 0;
        BVar1 = ReadFile(hFile,(LPVOID)((longlong)&local_8f4 + uVar7),DVar12,&local_8f8,
                         (LPOVERLAPPED)0x0);
      } while (((BVar1 != 0) && (local_8f8 != 0)) && (uVar7 = uVar7 + local_8f8, uVar7 < 4));
      uVar7 = (ulonglong)local_8f4;
      lVar10 = lVar3;
      if (local_920 < uVar7) {
        rgl_buffer_allocate(&local_930,local_8f4);
        uVar7 = (ulonglong)local_8f4;
        lVar3 = lStack_928;
        lVar10 = local_930;
      }
      if ((int)uVar7 != 0) {
        if ((local_920 - lVar3) + lVar10 <= uVar7) {
          rgl_buffer_allocate(&local_930,uVar7 + (lVar3 - lVar10));
          lVar3 = lStack_928;
        }
        if (uVar7 != 0) {
          do {
            DVar12 = 0x1000000;
            if (uVar7 - uVar8 < 0x1000000) {
              DVar12 = (DWORD)(uVar7 - uVar8);
            }
            local_8f0 = 0;
            BVar1 = ReadFile(hFile,(LPVOID)(lVar3 + uVar8),DVar12,&local_8f0,(LPOVERLAPPED)0x0);
          } while (((BVar1 != 0) && (local_8f0 != 0)) && (uVar8 = uVar8 + local_8f0, uVar8 < uVar7))
          ;
        }
      }
    }
    else {
      puVar6 = puVar9;
      if (local_90c != 0x32524c46) goto LAB_180423262;
      do {
        DVar12 = 0x1000000;
        if (4U - (longlong)puVar6 < 0x1000000) {
          DVar12 = (DWORD)(4U - (longlong)puVar6);
        }
        local_8ec = 0;
        BVar1 = ReadFile(hFile,(undefined1 *)((longlong)&local_8e8 + (longlong)puVar6),DVar12,
                         &local_8ec,(LPOVERLAPPED)0x0);
      } while (((BVar1 != 0) && (local_8ec != 0)) &&
              (puVar6 = (undefined8 *)((longlong)puVar6 + (ulonglong)local_8ec),
              puVar6 < &DAT_00000004));
      if ((local_8e8 != 0) && (rgl_buffer_allocate(&local_930,local_8e8), local_8e8 != 0)) {
        puVar6 = (undefined8 *)(ulonglong)local_8e8;
        if ((undefined8 *)((local_920 - lStack_928) + local_930) <= puVar6) {
          rgl_buffer_allocate(&local_930,(undefined1 *)((longlong)puVar6 + (lStack_928 - local_930)));
        }
        lVar3 = lStack_928;
        if (puVar6 != (undefined8 *)0x0) {
          do {
            DVar12 = 0x1000000;
            if ((ulonglong)((longlong)puVar6 - (longlong)puVar9) < 0x1000000) {
              DVar12 = (DWORD)((longlong)puVar6 - (longlong)puVar9);
            }
            local_8e4 = 0;
            BVar1 = ReadFile(hFile,(undefined1 *)(lVar3 + (longlong)puVar9),DVar12,&local_8e4,
                             (LPOVERLAPPED)0x0);
          } while (((BVar1 != 0) && (local_8e4 != 0)) &&
                  (puVar9 = (undefined8 *)((longlong)puVar9 + (ulonglong)local_8e4), puVar9 < puVar6
                  ));
        }
      }
    }
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
    UNLOCK();
    CloseHandle(local_8e0);
    hFile = (HANDLE)0xffffffffffffffff;
    local_8e0 = (HANDLE)0xffffffffffffffff;
    terrain_flora_validate(extraout_XMM0_Da,&local_930,param_4,param_5);
  }
LAB_180423262:
  if (local_8d0 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  if (hFile != (HANDLE)0xffffffffffffffff) {
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
    UNLOCK();
    CloseHandle(local_8e0);
    local_8e0 = (HANDLE)0xffffffffffffffff;
  }
  if (((char)local_918 == '\0') && (local_930 != 0)) {
    FUN_18074b280();
  }
  return;
}




/* terrain_layer_count_check @ 0x1804232f0 */

void terrain_layer_count_check(longlong param_1,longlong param_2,longlong param_3)

{
  undefined8 *_Src;
  char *pcVar1;
  undefined8 *_Dst;
  void *pvVar2;
  undefined8 *puVar3;
  longlong lVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  longlong lVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  size_t _Size;
  bool bVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined4 uVar17;
  
  uVar14 = 0xfffffffffffffffe;
  pcVar11 = "layer";
  do {
    pcVar10 = pcVar11;
    pcVar11 = pcVar10 + 1;
  } while (*pcVar11 != '\0');
  puVar6 = *(undefined8 **)(param_2 + 0x30);
  lVar9 = param_3;
LAB_18042333c:
  if (puVar6 == (undefined8 *)0x0) {
    iVar8 = 0;
  }
  else {
    pcVar11 = (char *)*puVar6;
    if (pcVar11 == (char *)0x0) {
      pcVar1 = (char *)0x0;
      pcVar11 = &DAT_180e57a6c;
    }
    else {
      pcVar1 = (char *)puVar6[2];
    }
    if (pcVar1 != pcVar10 + -0x180b08ff7) goto LAB_1804233be;
    pcVar1 = pcVar11 + (longlong)pcVar1;
    if (pcVar11 < pcVar1) {
      lVar9 = (longlong)"layer" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar9]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar1 <= pcVar11) goto LAB_180423381;
      }
      goto LAB_1804233be;
    }
LAB_180423381:
    iVar8 = 0;
LAB_180423390:
    iVar8 = iVar8 + 1;
    pcVar11 = "layer";
    do {
      pcVar10 = pcVar11;
      pcVar11 = pcVar10 + 1;
    } while (*pcVar11 != '\0');
    puVar6 = (undefined8 *)puVar6[0xb];
    if (puVar6 != (undefined8 *)0x0) {
      do {
        pcVar11 = (char *)*puVar6;
        if (pcVar11 == (char *)0x0) {
          pcVar5 = (char *)0x0;
          pcVar11 = &DAT_180e57a6c;
        }
        else {
          pcVar5 = (char *)puVar6[2];
        }
        if (pcVar5 == pcVar10 + -0x180b08ff7) {
          pcVar1 = pcVar5 + (longlong)pcVar11;
          if (pcVar1 <= pcVar11) goto LAB_180423390;
          lVar9 = (longlong)"layer" - (longlong)pcVar11;
          while (*pcVar11 == pcVar11[lVar9]) {
            pcVar11 = pcVar11 + 1;
            if (pcVar1 <= pcVar11) goto LAB_180423390;
          }
        }
        puVar6 = (undefined8 *)puVar6[0xb];
        if (puVar6 == (undefined8 *)0x0) break;
      } while( true );
    }
    if (0x10 < iVar8) {
      iVar8 = 0x10;
      FUN_180722320("Scene has more %d terrain layers!",0x10,lVar9,pcVar1,0xfffffffffffffffe);
    }
  }
  vector_resize_zero_8byte((longlong *)(param_1 + 0x278),(longlong)iVar8);
  puVar15 = (undefined8 *)0x0;
  puVar3 = (undefined8 *)0x0;
  puVar6 = (undefined8 *)0x0;
  puVar16 = (undefined8 *)0x0;
  uVar17 = 3;
  pcVar11 = "layer";
  do {
    pcVar10 = pcVar11;
    pcVar11 = pcVar10 + 1;
  } while (*pcVar11 != '\0');
  pcVar10 = pcVar10 + -0x180b08ff7;
  for (puVar7 = *(undefined8 **)(param_2 + 0x30); puVar7 != (undefined8 *)0x0;
      puVar7 = (undefined8 *)puVar7[0xb]) {
    pcVar11 = (char *)*puVar7;
    if (pcVar11 == (char *)0x0) {
      pcVar1 = (char *)0x0;
      pcVar11 = &DAT_180e57a6c;
    }
    else {
      pcVar1 = (char *)puVar7[2];
    }
    if (pcVar1 == pcVar10) {
      pcVar1 = pcVar1 + (longlong)pcVar11;
      if (pcVar1 <= pcVar11) goto LAB_1804234bd;
      lVar9 = (longlong)"layer" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar9]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar1 <= pcVar11) goto LAB_1804234bd;
      }
    }
  }
  puVar7 = (undefined8 *)0x0;
LAB_1804234bd:
  iVar12 = 0;
  _Src = (undefined8 *)0x0;
  do {
    if ((puVar7 == (undefined8 *)0x0) || (iVar8 <= iVar12)) {
      iVar8 = (int)((longlong)puVar3 - (longlong)_Src >> 3);
      if (0 < iVar8) {
        lVar9 = 0;
        do {
          uVar14 = _Src[lVar9];
          lVar4 = crash_write_dump(DAT_180d9d9a8,0x48,8,3);
          *(undefined8 *)(lVar4 + 0x28) = rglString_base::vftable;
          *(undefined8 *)(lVar4 + 0x30) = 0;
          *(undefined4 *)(lVar4 + 0x38) = 0;
          *(undefined8 *)(lVar4 + 0x28) = rglVarString::vftable;
          *(undefined8 *)(lVar4 + 0x40) = 0;
          *(undefined8 *)(lVar4 + 0x30) = 0;
          *(undefined4 *)(lVar4 + 0x38) = 0;
          FUN_180232160(lVar4);
          FUN_180231ef0(lVar4,param_3,uVar14);
          *(longlong *)(*(longlong *)(param_1 + 0x278) + lVar9 * 8) = lVar4;
          lVar9 = lVar9 + 1;
        } while (lVar9 < iVar8);
      }
      if (_Src != (undefined8 *)0x0) {
        FUN_18074b280(_Src);
      }
      return;
    }
    if (puVar3 < puVar6) {
      *puVar3 = puVar7;
      _Dst = _Src;
    }
    else {
      _Size = (longlong)puVar3 - (longlong)_Src;
      lVar9 = (longlong)_Size >> 3;
      if (lVar9 == 0) {
        lVar4 = 1;
LAB_180423519:
        _Dst = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,3,pcVar10,uVar14,puVar15,puVar3,puVar16,uVar17)
        ;
      }
      else {
        lVar4 = lVar9 * 2;
        if (lVar4 != 0) goto LAB_180423519;
        _Dst = (undefined8 *)0x0;
      }
      bVar13 = _Src != puVar3;
      puVar3 = _Dst;
      if (bVar13) {
        pvVar2 = memmove(_Dst,_Src,_Size);
        puVar3 = (undefined8 *)((longlong)pvVar2 + lVar9 * 8);
      }
      *puVar3 = puVar7;
      if (_Src != (undefined8 *)0x0) {
        FUN_18074b280(_Src);
      }
      puVar6 = _Dst + lVar4;
      puVar15 = _Dst;
      puVar16 = puVar6;
    }
    puVar3 = puVar3 + 1;
    pcVar11 = "layer";
    do {
      pcVar10 = pcVar11;
      pcVar11 = pcVar10 + 1;
    } while (*pcVar11 != '\0');
    pcVar10 = pcVar10 + -0x180b08ff7;
    for (puVar7 = (undefined8 *)puVar7[0xb]; puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[0xb]) {
      pcVar11 = (char *)*puVar7;
      if (pcVar11 == (char *)0x0) {
        pcVar1 = (char *)0x0;
        pcVar11 = &DAT_180e57a6c;
      }
      else {
        pcVar1 = (char *)puVar7[2];
      }
      if (pcVar1 == pcVar10) {
        pcVar1 = pcVar1 + (longlong)pcVar11;
        if (pcVar1 <= pcVar11) goto LAB_1804235ed;
        lVar9 = (longlong)"layer" - (longlong)pcVar11;
        while (*pcVar11 == pcVar11[lVar9]) {
          pcVar11 = pcVar11 + 1;
          if (pcVar1 <= pcVar11) goto LAB_1804235ed;
        }
      }
    }
    puVar7 = (undefined8 *)0x0;
LAB_1804235ed:
    iVar12 = iVar12 + 1;
    _Src = _Dst;
  } while( true );
LAB_1804233be:
  puVar6 = (undefined8 *)puVar6[0xb];
  goto LAB_18042333c;
}




/* FUN_1804236d0 @ 0x1804236d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804236d0(longlong param_1,longlong *param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  ushort uVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  int *piVar19;
  undefined4 *puVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  longlong lVar23;
  float *pfVar24;
  int iVar25;
  longlong lVar26;
  int iVar27;
  undefined1 auStack_348 [32];
  longlong local_328;
  undefined8 local_320;
  undefined8 local_318;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 local_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined1 local_2c8 [16];
  undefined8 local_2a8;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  float local_108 [2];
  undefined8 auStack_100 [13];
  ulonglong local_98;
  
  local_98 = DAT_180cfa388 ^ (ulonglong)auStack_348;
  lVar26 = *(longlong *)(param_1 + 0x280);
  lVar23 = *(longlong *)(param_1 + 0x278);
  puVar20 = (undefined4 *)param_2[1];
  local_320 = param_3;
  if ((ulonglong)((*param_2 - (longlong)puVar20) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar20 + (4 - *param_2));
    puVar20 = (undefined4 *)param_2[1];
  }
  *puVar20 = (int)(lVar26 - lVar23 >> 3);
  piVar19 = (int *)(param_2[1] + 4);
  param_2[1] = (longlong)piVar19;
  iVar27 = *(int *)(param_1 + 0x148);
  iVar25 = *(int *)(param_1 + 0x14c);
  if ((ulonglong)((*param_2 - (longlong)piVar19) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2);
    piVar19 = (int *)param_2[1];
  }
  *piVar19 = iVar27 * iVar25;
  iVar27 = 0;
  param_2[1] = param_2[1] + 4;
  if (0 < *(int *)(param_1 + 0x148)) {
    lVar26 = 0;
    do {
      iVar25 = 0;
      if (0 < *(int *)(param_1 + 0x14c)) {
        puVar20 = (undefined4 *)param_2[1];
        lVar23 = lVar26;
        do {
          lVar4 = *(longlong *)(param_1 + 0x298);
          local_318 = *(undefined8 *)(lVar23 + lVar4);
          uVar5 = ((undefined8 *)(lVar23 + lVar4))[1];
          puVar21 = (undefined8 *)(lVar23 + 0x10 + lVar4);
          uVar6 = *puVar21;
          uVar7 = puVar21[1];
          uStack_310 = (undefined4)uVar5;
          uStack_30c = (undefined4)((ulonglong)uVar5 >> 0x20);
          puVar21 = (undefined8 *)(lVar23 + 0x20 + lVar4);
          uVar5 = *puVar21;
          uVar8 = puVar21[1];
          local_308 = (undefined4)uVar6;
          uStack_304 = (undefined4)((ulonglong)uVar6 >> 0x20);
          uStack_300 = (undefined4)uVar7;
          uStack_2fc = (undefined4)((ulonglong)uVar7 >> 0x20);
          puVar21 = (undefined8 *)(lVar23 + 0x30 + lVar4);
          uVar7 = *puVar21;
          uVar9 = puVar21[1];
          uVar10 = CONCAT44(local_308,uStack_30c);
          uVar11 = CONCAT44(uStack_300,uStack_304);
          local_2f8 = (undefined4)uVar5;
          uStack_2f4 = (undefined4)((ulonglong)uVar5 >> 0x20);
          uStack_2f0 = (undefined4)uVar8;
          uStack_2ec = (undefined4)((ulonglong)uVar8 >> 0x20);
          puVar21 = (undefined8 *)(lVar23 + 0x40 + lVar4);
          uVar5 = *puVar21;
          uVar6 = puVar21[1];
          uVar8 = CONCAT44(local_2f8,uStack_2fc);
          uVar12 = CONCAT44(uStack_2f0,uStack_2f4);
          local_2e8 = (undefined4)uVar7;
          uStack_2e4 = (undefined4)((ulonglong)uVar7 >> 0x20);
          uStack_2e0 = (undefined4)uVar9;
          uStack_2dc = (undefined4)((ulonglong)uVar9 >> 0x20);
          local_2c8 = *(undefined1 (*) [16])(lVar23 + 0x50 + lVar4);
          uVar7 = CONCAT44(local_2e8,uStack_2ec);
          uVar9 = CONCAT44(uStack_2e0,uStack_2e4);
          local_2d8 = (undefined4)uVar5;
          uStack_2d4 = (undefined4)((ulonglong)uVar5 >> 0x20);
          uStack_2d0 = (undefined4)uVar6;
          uStack_2cc = (undefined4)((ulonglong)uVar6 >> 0x20);
          uVar13 = uStack_2cc;
          uVar14 = local_2c8._0_4_;
          uVar15 = local_2c8._4_4_;
          uVar16 = local_2c8._8_4_;
          uVar5 = CONCAT44(local_2d8,uStack_2dc);
          uVar6 = CONCAT44(uStack_2d0,uStack_2d4);
          if ((ulonglong)((*param_2 - (longlong)puVar20) + param_2[2]) < 0x51) {
            rgl_buffer_allocate(param_2);
            puVar20 = (undefined4 *)param_2[1];
          }
          *puVar20 = uVar13;
          puVar20[1] = uVar14;
          puVar20[2] = uVar15;
          puVar20[3] = uVar16;
          iVar25 = iVar25 + 1;
          lVar23 = lVar23 + 0x6c;
          *(undefined8 *)(puVar20 + 4) = uVar10;
          *(undefined8 *)(puVar20 + 6) = uVar11;
          *(undefined8 *)(puVar20 + 8) = uVar8;
          *(undefined8 *)(puVar20 + 10) = uVar12;
          *(undefined8 *)(puVar20 + 0xc) = uVar7;
          *(undefined8 *)(puVar20 + 0xe) = uVar9;
          *(undefined8 *)(puVar20 + 0x10) = uVar5;
          *(undefined8 *)(puVar20 + 0x12) = uVar6;
          param_2[1] = param_2[1] + 0x50;
          puVar20 = (undefined4 *)param_2[1];
        } while (iVar25 < *(int *)(param_1 + 0x14c));
      }
      iVar27 = iVar27 + 1;
      lVar26 = lVar26 + 0x6c0;
    } while (iVar27 < *(int *)(param_1 + 0x148));
  }
  local_328 = 0;
  do {
    lVar26 = *(longlong *)(param_1 + 0x278);
    iVar27 = 0;
    if (*(longlong *)(param_1 + 0x280) - lVar26 >> 3 != 0) {
      lVar23 = 0;
      do {
        lVar4 = local_328;
        memset(&local_2a8,0,0x210);
        uVar5 = *(undefined8 *)(*(longlong *)(lVar23 + lVar26) + 8 + lVar4);
        FUN_180231640(uVar5,&local_2a8,local_320);
        iVar25 = 0;
        pfVar24 = local_108;
        do {
          lVar26 = FUN_1802315b0(uVar5,iVar25);
          pfVar24[0] = 0.0;
          pfVar24[1] = 0.0;
          pfVar24[2] = 0.0;
          pfVar24[3] = 0.0;
          if (lVar26 != 0) {
            uVar2 = *(ushort *)(lVar26 + 0x32e);
            uVar3 = *(uint *)(lVar26 + 0x324);
            *pfVar24 = (float)*(ushort *)(lVar26 + 0x32c);
            pfVar24[2] = (float)uVar3;
            pfVar24[1] = (float)uVar2;
          }
          iVar25 = iVar25 + 1;
          pfVar24 = pfVar24 + 4;
        } while (iVar25 < 7);
        puVar21 = (undefined8 *)param_2[1];
        local_2a8._0_4_ = _DAT_180ae2670;
        local_2a8._4_4_ = _UNK_180ae2674;
        uStack_2a0 = _UNK_180ae2678;
        uStack_29c = _UNK_180ae267c;
        local_298 = _DAT_180ae2680;
        uStack_294 = _UNK_180ae2684;
        uStack_290 = _UNK_180ae2688;
        uStack_28c = _UNK_180ae268c;
        local_288 = _DAT_180ae2690;
        uStack_280 = _UNK_180ae2698;
        local_278 = _DAT_180ae26a0;
        uStack_270 = _UNK_180ae26a8;
        local_268 = _DAT_180ae2670;
        uStack_264 = _UNK_180ae2674;
        uStack_260 = _UNK_180ae2678;
        uStack_25c = _UNK_180ae267c;
        local_258 = _DAT_180ae2680;
        uStack_254 = _UNK_180ae2684;
        uStack_250 = _UNK_180ae2688;
        uStack_24c = _UNK_180ae268c;
        local_248 = _DAT_180ae2690;
        uStack_240 = _UNK_180ae2698;
        local_238 = _DAT_180ae26a0;
        uStack_230 = _UNK_180ae26a8;
        if ((ulonglong)((*param_2 - (longlong)puVar21) + param_2[2]) < 0x211) {
          rgl_buffer_allocate(param_2,(longlong)puVar21 + (0x210 - *param_2));
          puVar21 = (undefined8 *)param_2[1];
        }
        lVar26 = 4;
        puVar17 = &local_2a8;
        do {
          puVar22 = puVar21;
          puVar18 = puVar17;
          uVar5 = puVar18[1];
          uVar6 = puVar18[2];
          uVar7 = puVar18[3];
          *puVar22 = *puVar18;
          puVar22[1] = uVar5;
          uVar5 = puVar18[4];
          uVar8 = puVar18[5];
          puVar22[2] = uVar6;
          puVar22[3] = uVar7;
          uVar6 = puVar18[6];
          uVar7 = puVar18[7];
          puVar22[4] = uVar5;
          puVar22[5] = uVar8;
          uVar5 = puVar18[8];
          uVar8 = puVar18[9];
          puVar22[6] = uVar6;
          puVar22[7] = uVar7;
          uVar6 = puVar18[10];
          uVar7 = puVar18[0xb];
          puVar22[8] = uVar5;
          puVar22[9] = uVar8;
          uVar5 = puVar18[0xc];
          uVar8 = puVar18[0xd];
          puVar22[10] = uVar6;
          puVar22[0xb] = uVar7;
          auVar1 = *(undefined1 (*) [16])(puVar18 + 0xe);
          puVar22[0xc] = uVar5;
          puVar22[0xd] = uVar8;
          *(undefined1 (*) [16])(puVar22 + 0xe) = auVar1;
          lVar26 = lVar26 + -1;
          puVar17 = puVar18 + 0x10;
          puVar21 = puVar22 + 0x10;
        } while (lVar26 != 0);
        uVar5 = puVar18[0x11];
        iVar27 = iVar27 + 1;
        lVar23 = lVar23 + 8;
        puVar22[0x10] = puVar18[0x10];
        puVar22[0x11] = uVar5;
        param_2[1] = param_2[1] + 0x210;
        lVar26 = *(longlong *)(param_1 + 0x278);
      } while ((ulonglong)(longlong)iVar27 <
               (ulonglong)(*(longlong *)(param_1 + 0x280) - lVar26 >> 3));
    }
    local_328 = local_328 + 8;
  } while (local_328 < 0x20);
  return;
}




/* FUN_180423af0 @ 0x180423af0 */

longlong * FUN_180423af0(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  byte *pbVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 *local_res8;
  undefined8 *local_res10;
  
  lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  local_res8 = (undefined8 *)(lVar3 + 0x20);
  *local_res8 = rglString_base::vftable;
  uVar7 = 0;
  *(undefined8 *)(lVar3 + 0x28) = 0;
  *(undefined4 *)(lVar3 + 0x30) = 0;
  *local_res8 = rglVarString::vftable;
  *(undefined8 *)(lVar3 + 0x38) = 0;
  *(undefined8 *)(lVar3 + 0x28) = 0;
  *(undefined4 *)(lVar3 + 0x30) = 0;
  *(undefined4 *)(lVar3 + 0x30) = *(undefined4 *)(param_3 + 0x10);
  *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(param_3 + 8);
  *(undefined4 *)(lVar3 + 0x3c) = *(undefined4 *)(param_3 + 0x1c);
  *(undefined4 *)(lVar3 + 0x38) = *(undefined4 *)(param_3 + 0x18);
  *(undefined4 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  *(undefined8 *)(param_3 + 0x18) = 0;
  *(undefined4 *)(lVar3 + 0x40) = *(undefined4 *)(param_3 + 0x20);
  local_res10 = local_res8;
  lVar4 = string_map_find_node(param_1,&local_res8,local_res8);
  if ((char)local_res8 == '\0') {
    var_string_destroy();
    *param_2 = lVar4;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (lVar4 == param_1) goto LAB_180423bed;
  if (*(int *)(lVar4 + 0x30) != 0) {
    if (*(int *)(lVar3 + 0x30) == 0) goto LAB_180423bed;
    pbVar5 = *(byte **)(lVar4 + 0x28);
    lVar6 = *(longlong *)(lVar3 + 0x28) - (longlong)pbVar5;
    do {
      bVar1 = *pbVar5;
      uVar2 = (uint)pbVar5[lVar6];
      if (bVar1 != uVar2) break;
      pbVar5 = pbVar5 + 1;
    } while (uVar2 != 0);
    if (0 < (int)(bVar1 - uVar2)) goto LAB_180423bed;
  }
  uVar7 = 1;
LAB_180423bed:
  FUN_1807727b0(lVar3,lVar4,param_1,uVar7);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar3;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




/* FUN_180423c30 @ 0x180423c30 */

void * FUN_180423c30(longlong param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  void *_Dst;
  longlong lVar5;
  undefined1 *_Dst_00;
  uint *puVar6;
  undefined1 *puVar7;
  longlong local_90 [3];
  undefined **local_78;
  undefined1 *local_70;
  uint local_68;
  undefined8 local_60;
  undefined1 local_58 [32];
  
  iVar2 = _Mtx_lock(param_1 + 200);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  uVar1 = *param_2;
  lVar5 = *(longlong *)(param_1 + 0x50);
  for (puVar6 = *(uint **)(lVar5 + ((ulonglong)(longlong)(int)(uVar1 ^ param_2[1]) %
                                   (ulonglong)*(uint *)(param_1 + 0x58)) * 8); puVar6 != (uint *)0x0
      ; puVar6 = *(uint **)(puVar6 + 4)) {
    if ((uVar1 == *puVar6) && (param_2[1] == puVar6[1])) {
      lVar4 = *(longlong *)(param_1 + 0x58);
      goto LAB_180423cc5;
    }
  }
  lVar4 = *(longlong *)(param_1 + 0x58);
  puVar6 = *(uint **)(lVar5 + lVar4 * 8);
LAB_180423cc5:
  if (puVar6 != *(uint **)(lVar5 + lVar4 * 8)) {
    _Dst = *(void **)(puVar6 + 2);
    goto LAB_180423ec4;
  }
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x518,8,CONCAT71((int7)(int3)(uVar1 >> 8),3));
  memset(_Dst,0,0x518);
  FUN_180423f00(_Dst);
  _Dst_00 = (undefined1 *)0x0;
  LOCK();
  *(undefined4 *)((longlong)_Dst + 0x88) = 0;
  UNLOCK();
  puVar7 = _Dst_00;
  do {
    iVar2 = (int)puVar7;
    *(undefined8 *)((longlong)_Dst + (longlong)iVar2 * 8 + 0x90) = 0;
    LOCK();
    *(undefined1 *)((longlong)_Dst + (longlong)iVar2 + 0x490) = 1;
    UNLOCK();
    puVar7 = (undefined1 *)(ulonglong)(iVar2 + 1U);
  } while (iVar2 + 1U < 0x80);
  *(undefined8 *)((longlong)_Dst + 0x510) = 0xffffffffffffffff;
  puVar7 = _Dst_00;
  if ((-1 < (int)*param_2) &&
     (lVar5 = (longlong)(int)*param_2 * 0x40 + *(longlong *)(DAT_180d95e08 + 0x220f8),
     *(uint *)(lVar5 + 4) == param_2[1])) {
    puVar7 = (undefined1 *)(lVar5 + 8);
  }
  lVar5 = asset_find_resource_value(DAT_180d91d30,&DAT_180ae3000,puVar7);
  local_78 = rglVarString::vftable;
  local_60 = 0;
  local_70 = (undefined1 *)0x0;
  local_68 = 0;
  if (lVar5 != 0) {
    uVar1 = *(uint *)(lVar5 + 0x78);
    if (*(longlong *)(lVar5 + 0x70) == 0) {
LAB_180423e0f:
      if (uVar1 != 0) {
        memcpy(_Dst_00,*(void **)(lVar5 + 0x70),(ulonglong)uVar1);
      }
    }
    else if (uVar1 != 0) {
      iVar2 = uVar1 + 1;
      if (iVar2 < 0x10) {
        iVar2 = 0x10;
      }
      _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
      *_Dst_00 = 0;
      local_70 = _Dst_00;
      uVar3 = FUN_18074b310(_Dst_00);
      local_60 = CONCAT44(local_60._4_4_,uVar3);
      goto LAB_180423e0f;
    }
    if (_Dst_00 != (undefined1 *)0x0) {
      _Dst_00[uVar1] = 0;
    }
    local_60 = CONCAT44(*(undefined4 *)(lVar5 + 0x84),(undefined4)local_60);
    local_68 = uVar1;
  }
  FUN_180722e70(local_58,&local_78);
  gpu_particle_init_buffers();
  *(undefined8 *)((longlong)_Dst + 0x510) = *(undefined8 *)param_2;
  FUN_180425110(param_1 + 0x48,local_90);
  *(void **)(local_90[0] + 8) = _Dst;
  local_78 = rglVarString::vftable;
  if (_Dst_00 != (undefined1 *)0x0) {
    FUN_18074b280(_Dst_00);
  }
  local_70 = (undefined1 *)0x0;
  local_60 = local_60 & 0xffffffff00000000;
  local_78 = rglString_base::vftable;
LAB_180423ec4:
  iVar2 = _Mtx_unlock(param_1 + 200);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return _Dst;
}




/* FUN_180423f00 @ 0x180423f00 */

undefined8 * FUN_180423f00(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  _eh_vector_constructor_iterator_(param_1 + 5,8,2,ptr_holder_init_null,refcounted_release);
  param_1[7] = 0;
  param_1[8] = 0;
  _eh_vector_constructor_iterator_(param_1 + 9,8,2,ptr_holder_init_null,refcounted_release);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return param_1;
}




/* FUN_180423fa0 @ 0x180423fa0 */

longlong FUN_180423fa0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 3;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 3;
  *(undefined4 *)(param_1 + 0x68) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x6c) = 0x40000000;
  *(undefined4 *)(param_1 + 0x74) = 3;
  *(undefined8 *)(param_1 + 0x58) = 1;
  *(undefined8 **)(param_1 + 0x50) = &DAT_180cea000;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  _Mtx_init_in_situ(param_1 + 200,2,param_3,param_4,0xfffffffffffffffe);
  return param_1;
}




/* FUN_180424070 @ 0x180424070 */

void FUN_180424070(void)

{
  FUN_1804250a0();
  return;
}




/* FUN_180424090 @ 0x180424090 */

void FUN_180424090(longlong param_1)

{
  FUN_180424e40();
  _Mtx_destroy_in_situ();
  if (*(longlong **)(param_1 + 0xa8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xa8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0xa0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xa0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x98) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x98) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x90) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x90) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x88) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x88) + 0x38))();
  }
  FUN_1803bb240(param_1 + 0x48);
  if ((1 < *(ulonglong *)(param_1 + 0x58)) && (*(longlong *)(param_1 + 0x50) != 0)) {
    FUN_18074b280();
  }
  vector_ptr_destroy_32byte();
  FUN_1804250a0();
  return;
}




/* FUN_180424180 @ 0x180424180 */

undefined8 FUN_180424180(undefined4 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x88,8,3,0xfffffffffffffffe);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *(undefined4 *)(puVar1 + 3) = 3;
  *(undefined4 *)(puVar1 + 4) = 0xffffffff;
  *(undefined8 *)((longlong)puVar1 + 0x2c) = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  *(undefined8 **)(param_1 + 0x1e) = puVar1;
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *(undefined4 *)(puVar1 + 3) = 3;
  *(undefined4 *)(puVar1 + 4) = 0xffffffff;
  *(undefined8 *)((longlong)puVar1 + 0x2c) = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  *(undefined8 **)(param_1 + 0x20) = puVar1;
  *param_1 = 0;
  gpu_particle_init_counter_buffers(puVar1,param_1 + 0x26);
  return 1;
}




/* FUN_180424280 @ 0x180424280 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180424280(float *param_1,longlong param_2,longlong param_3)

{
  uint *puVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong *plVar4;
  float *pfVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  uint uVar15;
  longlong *plVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  ulonglong uVar20;
  longlong lVar21;
  longlong lVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  int iVar25;
  undefined8 *_Dst;
  float fVar26;
  float fVar27;
  undefined8 local_res20;
  uint local_e8;
  longlong local_e0;
  
  plVar4 = *(longlong **)(param_1 + 0x1e);
  iVar25 = (int)(*param_1 * DAT_180b27350);
  *param_1 = *param_1 - (float)iVar25 * DAT_180b26958;
  fVar26 = *(float *)(param_2 + 0x341c) * DAT_180b269bc;
  fVar27 = (float)DAT_180d9d9c0 * DAT_180b26804;
  *(undefined4 *)(plVar4 + 4) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  *(float *)(plVar4 + 5) = fVar26;
  pfVar5 = *(float **)(param_2 + 0x40ab8);
  fVar26 = pfVar5[3] * pfVar5[3] * _DAT_180b2695c;
  fVar27 = (float)((uint)fVar27 & DAT_180b28950) * DAT_180b2721c;
  uVar12 = (uint)fVar27;
  uVar13 = uVar12 & 0x800000ff;
  if ((int)uVar13 < 0) {
    uVar13 = (uVar13 - 1 | 0xffffff00) + 1;
  }
  uVar15 = uVar13 + 1 & 0x800000ff;
  if ((int)uVar15 < 0) {
    uVar15 = (uVar15 - 1 | 0xffffff00) + 1;
  }
  fVar27 = ((*(float *)(&DAT_180afc880 + (longlong)(int)uVar15 * 4) -
            *(float *)(&DAT_180afc880 + (longlong)(int)uVar13 * 4)) * (fVar27 - (float)(int)uVar12)
           + *(float *)(&DAT_180afc880 + (longlong)(int)uVar13 * 4)) * *pfVar5 + DAT_180b26e1c;
  local_res20 = CONCAT44(fVar27 * fVar26 * pfVar5[2],fVar26 * pfVar5[1] * fVar27);
  *(undefined8 *)((longlong)plVar4 + 0x2c) = local_res20;
  uVar9 = *(undefined8 *)(param_2 + 0x708);
  *(undefined8 *)((longlong)plVar4 + 0x34) = *(undefined8 *)(param_2 + 0x700);
  *(undefined8 *)((longlong)plVar4 + 0x3c) = uVar9;
  *(int *)((longlong)plVar4 + 0x24) = iVar25;
  plVar16 = *(longlong **)(DAT_180d95e08 + 0x22170);
  if (plVar16 != (longlong *)0x0) {
    (**(code **)(*plVar16 + 0x28))(plVar16);
  }
  plVar6 = (longlong *)plVar4[9];
  plVar4[9] = (longlong)plVar16;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))();
  }
  plVar16 = *(longlong **)(DAT_180d95e08 + 0x22178);
  if (plVar16 != (longlong *)0x0) {
    (**(code **)(*plVar16 + 0x28))(plVar16);
  }
  plVar6 = (longlong *)plVar4[10];
  plVar4[10] = (longlong)plVar16;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))();
  }
  plVar16 = *(longlong **)(param_1 + 0x26);
  if (plVar16 != (longlong *)0x0) {
    (**(code **)(*plVar16 + 0x28))(plVar16);
  }
  plVar6 = (longlong *)plVar4[0xb];
  plVar4[0xb] = (longlong)plVar16;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))();
  }
  plVar16 = *(longlong **)(param_1 + 0x28);
  if (plVar16 != (longlong *)0x0) {
    (**(code **)(*plVar16 + 0x28))(plVar16);
  }
  plVar6 = (longlong *)plVar4[0xc];
  plVar4[0xc] = (longlong)plVar16;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))();
  }
  plVar16 = *(longlong **)(param_1 + 0x2a);
  if (plVar16 != (longlong *)0x0) {
    (**(code **)(*plVar16 + 0x28))(plVar16);
  }
  plVar6 = (longlong *)plVar4[0xd];
  plVar4[0xd] = (longlong)plVar16;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))();
  }
  *(float *)(plVar4 + 0xe) = param_1[0x2c];
  *(float *)((longlong)plVar4 + 0x74) = param_1[0x2d];
  *(float *)(plVar4 + 0xf) = param_1[0x2e];
  *(float *)((longlong)plVar4 + 0x7c) = param_1[0x2f];
  *(float *)(plVar4 + 0x10) = param_1[0x30];
  uVar20 = 0;
  local_e8 = 0;
  plVar6 = *(longlong **)(param_1 + 0x14);
  lVar18 = *plVar6;
  plVar16 = plVar6;
  if (lVar18 == 0) {
    plVar16 = plVar6 + 1;
    lVar18 = *plVar16;
    while (lVar18 == 0) {
      plVar16 = plVar16 + 1;
      lVar18 = *plVar16;
    }
  }
  uVar24 = uVar20;
  while (lVar18 != plVar6[*(longlong *)(param_1 + 0x16)]) {
    iVar25 = *(int *)(*(longlong *)(lVar18 + 8) + 0x510);
    uVar23 = uVar20;
    if (-1 < iVar25) {
      lVar22 = (longlong)iVar25 * 0x40;
      if (*(int *)(lVar22 + 4 + *(longlong *)(DAT_180d95e08 + 0x220f8)) ==
          *(int *)(*(longlong *)(lVar18 + 8) + 0x514)) {
        uVar23 = *(ulonglong *)(lVar22 + 0x18 + *(longlong *)(DAT_180d95e08 + 0x220f8));
      }
    }
    local_e8 = (uint)uVar24 + 1;
    if (uVar23 == 0) {
      local_e8 = (uint)uVar24;
    }
    uVar24 = (ulonglong)local_e8;
    lVar18 = *(longlong *)(lVar18 + 0x10);
    while (lVar18 == 0) {
      plVar16 = plVar16 + 1;
      lVar18 = *plVar16;
    }
  }
  uVar24 = (ulonglong)(int)local_e8;
  lVar18 = plVar4[1];
  lVar22 = *plVar4;
  uVar20 = (lVar18 - lVar22) / 0xe0;
  if (uVar20 < uVar24) {
    FUN_180425530(plVar4,uVar24 - uVar20);
  }
  else {
    lVar19 = lVar22 + uVar24 * 0xe0;
    if (lVar19 != lVar18) {
      do {
        if (*(longlong **)(lVar19 + 200) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar19 + 200) + 0x38))();
        }
        if (*(longlong **)(lVar19 + 0xc0) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar19 + 0xc0) + 0x38))();
        }
        if (*(longlong **)(lVar19 + 0xb8) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar19 + 0xb8) + 0x38))();
        }
        if (*(longlong *)(lVar19 + 0x88) != 0) {
          FUN_18074b280();
        }
        FUN_180425b60(lVar19);
        lVar19 = lVar19 + 0xe0;
      } while (lVar19 != lVar18);
      lVar22 = *plVar4;
    }
    plVar4[1] = lVar22 + uVar24 * 0xe0;
  }
  lVar22 = 0;
  iVar25 = 0;
  plVar6 = *(longlong **)(param_1 + 0x14);
  lVar18 = *plVar6;
  plVar16 = plVar6;
  if (lVar18 == 0) {
    plVar16 = plVar6 + 1;
    lVar18 = *plVar16;
    while (lVar18 == 0) {
      plVar16 = plVar16 + 1;
      lVar18 = *plVar16;
    }
  }
  if (lVar18 != plVar6[*(longlong *)(param_1 + 0x16)]) {
    local_e0 = 0;
    do {
      lVar19 = *(longlong *)(lVar18 + 8);
      if (-1 < *(int *)(lVar19 + 0x510)) {
        lVar17 = (longlong)*(int *)(lVar19 + 0x510) * 0x40;
        lVar14 = *(longlong *)(DAT_180d95e08 + 0x220f8);
        iVar3 = *(int *)(lVar17 + 4 + lVar14);
        if ((iVar3 == *(int *)(lVar19 + 0x514)) &&
           (lVar7 = *(longlong *)(lVar17 + 0x18 + lVar14), lVar7 != 0)) {
          lVar21 = 0;
          if (iVar3 == *(int *)(lVar19 + 0x514)) {
            lVar21 = lVar14 + lVar17;
          }
          lVar22 = *plVar4 + lVar22;
          uVar12 = *(uint *)(lVar19 + 0x88);
          FUN_180424b80(lVar22,lVar19);
          *(undefined8 *)(lVar22 + 0xa8) = *(undefined8 *)(lVar19 + 0x510);
          uVar24 = (ulonglong)(int)uVar12;
          uVar20 = (*(longlong *)(lVar22 + 0x90) - *(longlong *)(lVar22 + 0x88)) / 0x88;
          if (uVar20 < uVar24) {
            FUN_1804253b0(lVar22 + 0x88,uVar24 - uVar20);
          }
          else {
            *(ulonglong *)(lVar22 + 0x90) = uVar24 * 0x88 + *(longlong *)(lVar22 + 0x88);
          }
          *(undefined4 *)(lVar22 + 0xb0) = *(undefined4 *)(lVar7 + 0x4c0);
          plVar6 = *(longlong **)(lVar21 + 0x20);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 0x28))(plVar6);
          }
          plVar8 = *(longlong **)(lVar22 + 0xb8);
          *(longlong **)(lVar22 + 0xb8) = plVar6;
          if (plVar8 != (longlong *)0x0) {
            (**(code **)(*plVar8 + 0x38))();
          }
          plVar6 = *(longlong **)(lVar21 + 0x28);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 0x28))(plVar6);
          }
          plVar8 = *(longlong **)(lVar22 + 0xc0);
          *(longlong **)(lVar22 + 0xc0) = plVar6;
          if (plVar8 != (longlong *)0x0) {
            (**(code **)(*plVar8 + 0x38))();
          }
          plVar6 = *(longlong **)(lVar21 + 0x30);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 0x28))(plVar6);
          }
          plVar8 = *(longlong **)(lVar22 + 200);
          *(longlong **)(lVar22 + 200) = plVar6;
          if (plVar8 != (longlong *)0x0) {
            (**(code **)(*plVar8 + 0x38))();
          }
          *(undefined8 *)(lVar22 + 0xd0) = *(undefined8 *)(lVar7 + 0x4e0);
          if (*(char *)(lVar21 + 0x38) == '\x01') {
            if (*(int *)(*(longlong *)(*(longlong *)(lVar22 + 0xb8) + 0xb8) + 0x388) == 2) {
              *(undefined1 *)(lVar22 + 0xd8) = 1;
              *(undefined1 *)
               (*(longlong *)(DAT_180d95e08 + 0x220f8) + 0x38 +
               (longlong)*(int *)(lVar19 + 0x510) * 0x40) = 0;
            }
          }
          else {
            *(undefined1 *)(lVar22 + 0xd8) = 0;
          }
          _Dst = *(undefined8 **)(lVar22 + 0x88);
          if (uVar12 < 0x1000) {
            memcpy(_Dst,*(void **)(lVar19 + 0x90),(ulonglong)uVar12 * 0x88);
          }
          else {
            uVar13 = 0;
            if (uVar12 != 0) {
              do {
                lVar14 = *(longlong *)(lVar19 + 0x90 + (ulonglong)(uVar13 >> 0xc) * 8);
                lVar17 = (ulonglong)(uVar13 + (uVar13 >> 0xc) * -0x1000) * 0x88;
                uVar9 = ((undefined8 *)(lVar14 + lVar17))[1];
                *_Dst = *(undefined8 *)(lVar14 + lVar17);
                _Dst[1] = uVar9;
                puVar2 = (undefined8 *)(lVar14 + 0x10 + lVar17);
                uVar9 = puVar2[1];
                _Dst[2] = *puVar2;
                _Dst[3] = uVar9;
                puVar2 = (undefined8 *)(lVar14 + 0x20 + lVar17);
                uVar9 = puVar2[1];
                _Dst[4] = *puVar2;
                _Dst[5] = uVar9;
                puVar2 = (undefined8 *)(lVar14 + 0x30 + lVar17);
                uVar9 = puVar2[1];
                _Dst[6] = *puVar2;
                _Dst[7] = uVar9;
                puVar2 = (undefined8 *)(lVar14 + 0x40 + lVar17);
                uVar9 = puVar2[1];
                _Dst[8] = *puVar2;
                _Dst[9] = uVar9;
                puVar2 = (undefined8 *)(lVar14 + 0x50 + lVar17);
                uVar9 = puVar2[1];
                _Dst[10] = *puVar2;
                _Dst[0xb] = uVar9;
                puVar2 = (undefined8 *)(lVar14 + 0x60 + lVar17);
                uVar9 = puVar2[1];
                _Dst[0xc] = *puVar2;
                _Dst[0xd] = uVar9;
                *(undefined1 (*) [16])(_Dst + 0xe) = *(undefined1 (*) [16])(lVar14 + 0x70 + lVar17);
                _Dst[0x10] = *(undefined8 *)(lVar14 + 0x80 + lVar17);
                uVar13 = uVar13 + 1;
                _Dst = _Dst + 0x11;
              } while (uVar13 < uVar12);
            }
          }
          lVar14 = slab_pool_acquire_slot_0();
          cVar11 = FUN_18033af80(lVar14,param_3,*(longlong *)(param_2 + 0x4c8) + 0x310,lVar22,lVar7)
          ;
          if (cVar11 != '\0') {
            puVar1 = (uint *)(param_3 + 0x49c8);
            LOCK();
            uVar12 = *puVar1;
            *puVar1 = *puVar1 + 1;
            UNLOCK();
            uVar13 = uVar12 >> 0xb;
            FUN_1800f7d70(puVar1,(ulonglong)uVar13);
            uVar20 = (ulonglong)(uVar12 + uVar13 * -0x800);
            lVar22 = *(longlong *)(param_3 + 0x49d0 + (ulonglong)uVar13 * 8);
            *(undefined8 *)(lVar22 + uVar20 * 0x18) = *(undefined8 *)(lVar14 + 0x1f8);
            *(longlong *)(lVar22 + 8 + uVar20 * 0x18) = (longlong)iVar25;
            *(longlong *)(lVar22 + 0x10 + uVar20 * 0x18) = lVar14;
          }
          uVar9 = *(undefined8 *)(lVar19 + 0x28);
          *(undefined8 *)(lVar19 + 0x28) = 0;
          uVar10 = *(undefined8 *)(lVar19 + 0x30);
          *(undefined8 *)(lVar19 + 0x30) = 0;
          plVar6 = *(longlong **)(lVar19 + 0x28);
          *(undefined8 *)(lVar19 + 0x28) = uVar10;
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 0x38))();
          }
          plVar6 = *(longlong **)(lVar19 + 0x30);
          *(undefined8 *)(lVar19 + 0x30) = uVar9;
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 0x38))();
          }
          uVar9 = *(undefined8 *)(lVar19 + 0x48);
          *(undefined8 *)(lVar19 + 0x48) = 0;
          uVar10 = *(undefined8 *)(lVar19 + 0x50);
          *(undefined8 *)(lVar19 + 0x50) = 0;
          plVar6 = *(longlong **)(lVar19 + 0x48);
          *(undefined8 *)(lVar19 + 0x48) = uVar10;
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 0x38))();
          }
          plVar6 = *(longlong **)(lVar19 + 0x50);
          *(undefined8 *)(lVar19 + 0x50) = uVar9;
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 0x38))();
          }
          iVar25 = iVar25 + 1;
          lVar22 = local_e0 + 0xe0;
          local_e0 = lVar22;
        }
      }
      lVar18 = *(longlong *)(lVar18 + 0x10);
      while (lVar18 == 0) {
        plVar16 = plVar16 + 1;
        lVar18 = *plVar16;
      }
    } while (lVar18 != *(longlong *)
                        (*(longlong *)(param_1 + 0x14) + *(longlong *)(param_1 + 0x16) * 8));
  }
  if (0 < (int)local_e8) {
    *(longlong **)(param_3 + 0x17610) = plVar4;
  }
  uVar9 = *(undefined8 *)(param_1 + 0x1e);
  *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = uVar9;
  return;
}




/* FUN_180424b80 @ 0x180424b80 */

longlong * FUN_180424b80(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  
  plVar4 = (longlong *)*param_2;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  plVar1 = (longlong *)*param_1;
  *param_1 = (longlong)plVar4;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar4 = (longlong *)param_2[1];
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  plVar1 = (longlong *)param_1[1];
  param_1[1] = (longlong)plVar4;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar4 = (longlong *)param_2[2];
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  plVar1 = (longlong *)param_1[2];
  param_1[2] = (longlong)plVar4;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar4 = (longlong *)param_2[3];
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  plVar1 = (longlong *)param_1[3];
  param_1[3] = (longlong)plVar4;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar4 = (longlong *)param_2[4];
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  plVar1 = (longlong *)param_1[4];
  param_1[4] = (longlong)plVar4;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar4 = param_1 + 5;
  lVar5 = 2;
  lVar3 = 2;
  do {
    plVar1 = *(longlong **)(((longlong)param_2 - (longlong)param_1) + (longlong)plVar4);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    plVar2 = (longlong *)*plVar4;
    *plVar4 = (longlong)plVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    plVar4 = plVar4 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  plVar4 = (longlong *)param_2[7];
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  plVar1 = (longlong *)param_1[7];
  param_1[7] = (longlong)plVar4;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar4 = (longlong *)param_2[8];
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  plVar1 = (longlong *)param_1[8];
  param_1[8] = (longlong)plVar4;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar4 = param_1 + 9;
  do {
    plVar1 = *(longlong **)((longlong)plVar4 + ((longlong)param_2 - (longlong)param_1));
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    plVar2 = (longlong *)*plVar4;
    *plVar4 = (longlong)plVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    plVar4 = plVar4 + 1;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  plVar4 = (longlong *)param_2[0xb];
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  plVar1 = (longlong *)param_1[0xb];
  param_1[0xb] = (longlong)plVar4;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar4 = (longlong *)param_2[0xc];
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  plVar1 = (longlong *)param_1[0xc];
  param_1[0xc] = (longlong)plVar4;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(int *)(param_1 + 0xd) = (int)param_2[0xd];
  *(undefined4 *)((longlong)param_1 + 0x6c) = *(undefined4 *)((longlong)param_2 + 0x6c);
  *(int *)(param_1 + 0xe) = (int)param_2[0xe];
  *(undefined4 *)((longlong)param_1 + 0x74) = *(undefined4 *)((longlong)param_2 + 0x74);
  *(int *)(param_1 + 0xf) = (int)param_2[0xf];
  *(undefined4 *)((longlong)param_1 + 0x7c) = *(undefined4 *)((longlong)param_2 + 0x7c);
  *(int *)(param_1 + 0x10) = (int)param_2[0x10];
  return param_1;
}




/* FUN_180424e40 @ 0x180424e40 */

void FUN_180424e40(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)(param_1 + 0x10);
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != lVar4) {
    do {
      FUN_180425b60(lVar1);
      lVar1 = lVar1 + 0x88;
    } while (lVar1 != lVar4);
    lVar1 = *(longlong *)(param_1 + 8);
  }
  *(longlong *)(param_1 + 0x10) = lVar1;
  plVar3 = *(longlong **)(param_1 + 0x30);
  plVar2 = *(longlong **)(param_1 + 0x28);
  if (plVar2 != plVar3) {
    do {
      if (*plVar2 != 0) {
        FUN_18074b280();
      }
      plVar2 = plVar2 + 4;
    } while (plVar2 != plVar3);
    plVar2 = *(longlong **)(param_1 + 0x28);
  }
  *(longlong **)(param_1 + 0x30) = plVar2;
  plVar2 = *(longlong **)(param_1 + 0x50);
  lVar4 = *plVar2;
  plVar3 = plVar2;
  if (lVar4 == 0) {
    plVar3 = plVar2 + 1;
    lVar4 = *plVar3;
    while (lVar4 == 0) {
      plVar3 = plVar3 + 1;
      lVar4 = *plVar3;
    }
  }
  if (lVar4 != plVar2[*(longlong *)(param_1 + 0x58)]) {
    do {
      lVar1 = *(longlong *)(lVar4 + 8);
      if (lVar1 != 0) {
        FUN_1800f77f0(lVar1 + 0x88);
        FUN_180425b60(lVar1);
        FUN_18074b280(lVar1);
      }
      *(undefined8 *)(lVar4 + 8) = 0;
      lVar4 = *(longlong *)(lVar4 + 0x10);
      while (lVar4 == 0) {
        plVar3 = plVar3 + 1;
        lVar4 = *plVar3;
      }
    } while (lVar4 != *(longlong *)
                       (*(longlong *)(param_1 + 0x50) + *(longlong *)(param_1 + 0x58) * 8));
  }
  FUN_1803bb240(param_1 + 0x48);
  FUN_180425310(*(undefined8 *)(param_1 + 0x78));
  *(undefined8 *)(param_1 + 0x78) = 0;
  FUN_180425310(*(undefined8 *)(param_1 + 0x80));
  *(undefined8 *)(param_1 + 0x80) = 0;
  plVar3 = *(longlong **)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x88) = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = *(longlong **)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x90) = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = *(longlong **)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0x98) = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = *(longlong **)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0xa0) = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = *(longlong **)(param_1 + 0xa8);
  *(undefined8 *)(param_1 + 0xa8) = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  return;
}




/* FUN_1804250a0 @ 0x1804250a0 */

void FUN_1804250a0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x88) {
    FUN_180425b60(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180425110 @ 0x180425110 */

undefined8 *
FUN_180425110(longlong param_1,undefined8 *param_2,undefined8 param_3,int *param_4,ulonglong param_5
             )

{
  size_t _Size;
  uint *puVar1;
  undefined8 *puVar2;
  void *_Dst;
  int *piVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar4 = param_5;
  uVar8 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  lVar5 = *(longlong *)(param_1 + 8);
  piVar3 = *(int **)(lVar5 + uVar8 * 8);
  if (piVar3 != (int *)0x0) {
    do {
      if ((*param_4 == *piVar3) && (param_4[1] == piVar3[1])) {
        *param_2 = piVar3;
        param_2[1] = lVar5 + uVar8 * 8;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
      piVar3 = *(int **)(piVar3 + 4);
    } while (piVar3 != (int *)0x0);
  }
  FUN_180772c10(param_1 + 0x20,&param_5,(ulonglong)*(uint *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),1);
  puVar2 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,*(undefined1 *)(param_1 + 0x2c));
  uVar7 = 0;
  *puVar2 = *(undefined8 *)param_4;
  puVar2[1] = 0;
  puVar2[2] = 0;
  if ((char)param_5 == '\0') {
    _Dst = *(void **)(param_1 + 8);
  }
  else {
    uVar6 = (ulonglong)param_5._4_4_;
    uVar8 = uVar4 % uVar6;
    _Size = uVar6 * 8;
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
    memset(_Dst,0,_Size);
    *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
    if (*(longlong *)(param_1 + 0x10) == 0) {
      lVar5 = *(longlong *)(param_1 + 8);
      uVar4 = 0;
    }
    else {
      do {
        lVar5 = *(longlong *)(param_1 + 8);
        puVar1 = *(uint **)(lVar5 + uVar7 * 8);
        while (puVar1 != (uint *)0x0) {
          uVar4 = (ulonglong)(longlong)(int)(puVar1[1] ^ *puVar1) % uVar6;
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar7 * 8) = *(undefined8 *)(puVar1 + 4);
          *(undefined8 *)(puVar1 + 4) = *(undefined8 *)((longlong)_Dst + uVar4 * 8);
          *(uint **)((longlong)_Dst + uVar4 * 8) = puVar1;
          lVar5 = *(longlong *)(param_1 + 8);
          puVar1 = *(uint **)(lVar5 + uVar7 * 8);
        }
        uVar4 = *(ulonglong *)(param_1 + 0x10);
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar4);
    }
    if ((1 < uVar4) && (lVar5 != 0)) {
      FUN_18074b280(lVar5);
    }
    *(ulonglong *)(param_1 + 0x10) = uVar6;
    *(void **)(param_1 + 8) = _Dst;
  }
  puVar2[2] = *(undefined8 *)((longlong)_Dst + uVar8 * 8);
  *(undefined8 **)(*(longlong *)(param_1 + 8) + uVar8 * 8) = puVar2;
  lVar5 = *(longlong *)(param_1 + 8);
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  *param_2 = puVar2;
  param_2[1] = lVar5 + uVar8 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}




/* FUN_180425310 @ 0x180425310 */

void FUN_180425310(longlong param_1)

{
  if (param_1 != 0) {
    if (*(longlong **)(param_1 + 0x68) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x68) + 0x38))();
    }
    if (*(longlong **)(param_1 + 0x60) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x60) + 0x38))();
    }
    if (*(longlong **)(param_1 + 0x58) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x58) + 0x38))();
    }
    if (*(longlong **)(param_1 + 0x50) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x50) + 0x38))();
    }
    if (*(longlong **)(param_1 + 0x48) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x48) + 0x38))();
    }
    FUN_180425a30(param_1);
    FUN_18074b280(param_1);
  }
  return;
}




/* FUN_1804253b0 @ 0x1804253b0 */

void FUN_1804253b0(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  void *_Dst;
  void *pvVar2;
  ulonglong uVar3;
  void *_Dst_00;
  void *_Src;
  
  _Dst_00 = (void *)param_1[1];
  if (param_2 <= (ulonglong)((param_1[2] - (longlong)_Dst_00) / 0x88)) {
    if (param_2 != 0) {
      memset(_Dst_00,0,param_2 * 0x88);
      _Dst_00 = (void *)param_1[1];
    }
    param_1[1] = (longlong)(param_2 * 0x88 + (longlong)_Dst_00);
    return;
  }
  _Src = (void *)*param_1;
  lVar1 = ((longlong)_Dst_00 - (longlong)_Src) / 0x88;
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
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 * 0x88,(char)param_1[3]);
    _Src = (void *)*param_1;
    _Dst_00 = (void *)param_1[1];
  }
  pvVar2 = _Dst;
  if (_Src != _Dst_00) {
    pvVar2 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
    pvVar2 = (void *)((((longlong)_Dst_00 - (longlong)_Src) / 0x88) * 0x88 + (longlong)pvVar2);
  }
  if (param_2 != 0) {
    memset(pvVar2,0,param_2 * 0x88);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(uVar3 * 0x88 + (longlong)_Dst);
  param_1[1] = (longlong)(param_2 * 0x88 + (longlong)pvVar2);
  return;
}




/* FUN_180425530 @ 0x180425530 */

void FUN_180425530(longlong *param_1,ulonglong param_2)

{
  longlong *_Dst;
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  void *_Dst_00;
  longlong lVar6;
  ulonglong uVar7;
  longlong *plVar8;
  longlong *local_res10;
  longlong *local_res18;
  
  _Dst_00 = (void *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)_Dst_00) / 0xe0) < param_2) {
    lVar6 = *param_1;
    lVar2 = ((longlong)_Dst_00 - lVar6) / 0xe0;
    uVar7 = lVar2 * 2;
    if (lVar2 == 0) {
      uVar7 = 1;
    }
    if (uVar7 < lVar2 + param_2) {
      uVar7 = lVar2 + param_2;
    }
    lVar2 = 0;
    if (uVar7 != 0) {
      lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar7 * 0xe0,(char)param_1[3]);
      _Dst_00 = (void *)param_1[1];
      lVar6 = *param_1;
    }
    FUN_1804257f0(&local_res10,lVar6,_Dst_00,lVar2);
    plVar1 = local_res10;
    if (param_2 != 0) {
      plVar8 = local_res10 + 0x12;
      uVar5 = param_2;
      do {
        _Dst = plVar8 + -0x12;
        local_res10 = _Dst;
        memset(_Dst,0,0xe0);
        FUN_180423f00(_Dst);
        local_res18 = plVar8 + -1;
        *local_res18 = 0;
        *plVar8 = 0;
        plVar8[1] = 0;
        *(undefined4 *)(plVar8 + 2) = 3;
        plVar8[3] = -1;
        plVar8[5] = 0;
        plVar8[6] = 0;
        plVar8[7] = 0;
        plVar8 = plVar8 + 0x1c;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    lVar6 = param_1[1];
    lVar3 = *param_1;
    if (lVar3 != lVar6) {
      do {
        if (*(longlong **)(lVar3 + 200) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar3 + 200) + 0x38))();
        }
        if (*(longlong **)(lVar3 + 0xc0) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar3 + 0xc0) + 0x38))();
        }
        if (*(longlong **)(lVar3 + 0xb8) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar3 + 0xb8) + 0x38))();
        }
        local_res10 = (longlong *)(lVar3 + 0x88);
        if (*local_res10 != 0) {
          FUN_18074b280();
        }
        FUN_180425b60(lVar3);
        lVar3 = lVar3 + 0xe0;
      } while (lVar3 != lVar6);
      lVar3 = *param_1;
    }
    if (lVar3 != 0) {
      FUN_18074b280(lVar3);
    }
    *param_1 = lVar2;
    param_1[1] = (longlong)(plVar1 + param_2 * 0x1c);
    param_1[2] = uVar7 * 0xe0 + lVar2;
  }
  else {
    if (param_2 != 0) {
      puVar4 = (undefined8 *)((longlong)_Dst_00 + 0x90);
      uVar7 = param_2;
      do {
        memset(_Dst_00,0,0xe0);
        FUN_180423f00(_Dst_00);
        local_res10 = puVar4 + -1;
        *local_res10 = 0;
        *puVar4 = 0;
        puVar4[1] = 0;
        *(undefined4 *)(puVar4 + 2) = 3;
        puVar4[3] = 0xffffffffffffffff;
        puVar4[5] = 0;
        puVar4[6] = 0;
        puVar4[7] = 0;
        _Dst_00 = (void *)((longlong)_Dst_00 + 0xe0);
        puVar4 = puVar4 + 0x1c;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
      _Dst_00 = (void *)param_1[1];
    }
    param_1[1] = (longlong)(param_2 * 0xe0 + (longlong)_Dst_00);
  }
  return;
}




/* FUN_1804257f0 @ 0x1804257f0 */

longlong * FUN_1804257f0(longlong *param_1,undefined4 *param_2,undefined4 *param_3,longlong param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar6 = param_2 + 0x28;
    do {
      puVar4 = (undefined8 *)*param_1;
      *puVar4 = *(undefined8 *)(puVar6 + -0x28);
      *(undefined8 *)(puVar6 + -0x28) = 0;
      puVar4[1] = *(undefined8 *)(puVar6 + -0x26);
      *(undefined8 *)(puVar6 + -0x26) = 0;
      puVar4[2] = *(undefined8 *)(puVar6 + -0x24);
      *(undefined8 *)(puVar6 + -0x24) = 0;
      puVar4[3] = *(undefined8 *)(puVar6 + -0x22);
      *(undefined8 *)(puVar6 + -0x22) = 0;
      puVar4[4] = *(undefined8 *)(puVar6 + -0x20);
      *(undefined8 *)(puVar6 + -0x20) = 0;
      _eh_vector_copy_constructor_iterator_
                (puVar4 + 5,puVar6 + -0x1e,8,2,(_func_void_void_ptr_void_ptr *)&LAB_18005b220,
                 refcounted_release);
      puVar4[7] = *(undefined8 *)(puVar6 + -0x1a);
      *(undefined8 *)(puVar6 + -0x1a) = 0;
      puVar4[8] = *(undefined8 *)(puVar6 + -0x18);
      *(undefined8 *)(puVar6 + -0x18) = 0;
      _eh_vector_copy_constructor_iterator_
                (puVar4 + 9,puVar6 + -0x16,8,2,(_func_void_void_ptr_void_ptr *)&LAB_18005b220,
                 refcounted_release);
      puVar4[0xb] = *(undefined8 *)(puVar6 + -0x12);
      *(undefined8 *)(puVar6 + -0x12) = 0;
      puVar4[0xc] = *(undefined8 *)(puVar6 + -0x10);
      *(undefined8 *)(puVar6 + -0x10) = 0;
      *(undefined4 *)(puVar4 + 0xd) = puVar6[-0xe];
      *(undefined4 *)((longlong)puVar4 + 0x6c) = puVar6[-0xd];
      *(undefined4 *)(puVar4 + 0xe) = puVar6[-0xc];
      *(undefined4 *)((longlong)puVar4 + 0x74) = puVar6[-0xb];
      *(undefined4 *)(puVar4 + 0xf) = puVar6[-10];
      *(undefined4 *)((longlong)puVar4 + 0x7c) = puVar6[-9];
      *(undefined4 *)(puVar4 + 0x10) = puVar6[-8];
      puVar1 = puVar4 + 0x11;
      *puVar1 = 0;
      puVar4[0x12] = 0;
      puVar4[0x13] = 0;
      *(undefined4 *)(puVar4 + 0x14) = *puVar6;
      uVar5 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar6 + -6);
      *(undefined8 *)(puVar6 + -6) = uVar5;
      uVar5 = puVar4[0x12];
      puVar4[0x12] = *(undefined8 *)(puVar6 + -4);
      *(undefined8 *)(puVar6 + -4) = uVar5;
      uVar5 = puVar4[0x13];
      puVar4[0x13] = *(undefined8 *)(puVar6 + -2);
      *(undefined8 *)(puVar6 + -2) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 0x14);
      *(undefined4 *)(puVar4 + 0x14) = *puVar6;
      *puVar6 = uVar3;
      puVar4[0x15] = *(undefined8 *)(puVar6 + 2);
      *(undefined4 *)(puVar4 + 0x16) = puVar6[4];
      puVar4[0x17] = *(undefined8 *)(puVar6 + 6);
      *(undefined8 *)(puVar6 + 6) = 0;
      puVar4[0x18] = *(undefined8 *)(puVar6 + 8);
      *(undefined8 *)(puVar6 + 8) = 0;
      puVar4[0x19] = *(undefined8 *)(puVar6 + 10);
      *(undefined8 *)(puVar6 + 10) = 0;
      puVar4[0x1a] = *(undefined8 *)(puVar6 + 0xc);
      *(undefined1 *)(puVar4 + 0x1b) = *(undefined1 *)(puVar6 + 0xe);
      *param_1 = *param_1 + 0xe0;
      puVar2 = puVar6 + 0x10;
      puVar6 = puVar6 + 0x38;
    } while (puVar2 != param_3);
  }
  return param_1;
}




/* FUN_180425a30 @ 0x180425a30 */

void FUN_180425a30(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0xe0) {
    if (*(longlong **)(lVar2 + 200) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 200) + 0x38))();
    }
    if (*(longlong **)(lVar2 + 0xc0) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 0xc0) + 0x38))();
    }
    if (*(longlong **)(lVar2 + 0xb8) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 0xb8) + 0x38))();
    }
    if (*(longlong *)(lVar2 + 0x88) != 0) {
      FUN_18074b280();
    }
    FUN_180425b60(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180425af0 @ 0x180425af0 */

void FUN_180425af0(void)

{
  FUN_180425a30();
  return;
}




/* FUN_180425b10 @ 0x180425b10 */

void FUN_180425b10(longlong *param_1)

{
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))();
  }
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[1] + 0x38))();
  }
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* FUN_180425b60 @ 0x180425b60 */

void FUN_180425b60(longlong *param_1)

{
  if ((longlong *)param_1[0xc] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xc] + 0x38))();
  }
  if ((longlong *)param_1[0xb] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xb] + 0x38))();
  }
  _eh_vector_destructor_iterator_(param_1 + 9,8,2,refcounted_release);
  if ((longlong *)param_1[8] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[8] + 0x38))();
  }
  if ((longlong *)param_1[7] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[7] + 0x38))();
  }
  _eh_vector_destructor_iterator_(param_1 + 5,8,2,refcounted_release);
  if ((longlong *)param_1[4] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[4] + 0x38))();
  }
  if ((longlong *)param_1[3] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[3] + 0x38))();
  }
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))();
  }
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[1] + 0x38))();
  }
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* FUN_180425c40 @ 0x180425c40 */

undefined8 * FUN_180425c40(undefined8 *param_1,undefined8 param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 3;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 3;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0xf) = 3;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x13) = 3;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x17) = 3;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 3;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 3;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x25) = 3;
  param_1[0x20] = param_2;
  *(undefined4 *)(param_1 + 0x21) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x26) = 0;
  return param_1;
}




/* FUN_180425d70 @ 0x180425d70 */

void FUN_180425d70(longlong *param_1)

{
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0xffffffff;
  if (param_1[0x22] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x1c] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x18] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x14] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x10] != 0) {
    FUN_18074b280();
  }
  FUN_1803e4c20();
  if (param_1[8] != 0) {
    FUN_18074b280();
  }
  if (param_1[4] != 0) {
    FUN_18074b280();
  }
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_180425e80 @ 0x180425e80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180425e80(longlong param_1,int param_2,char param_3,char param_4,char param_5,char param_6,
                  char param_7)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  char cVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong *plVar12;
  longlong lVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  void *pvVar16;
  undefined4 *puVar17;
  ulonglong uVar18;
  undefined8 *puVar19;
  longlong lVar20;
  char cVar21;
  int iVar22;
  longlong lVar23;
  undefined4 *puVar24;
  undefined8 *puVar25;
  undefined4 *puVar26;
  longlong *plVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  longlong *plVar30;
  longlong lVar31;
  float *pfVar32;
  longlong *plVar33;
  size_t _Size;
  char cVar34;
  longlong *plVar35;
  bool bVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined1 auStack_2e8 [32];
  char local_2c8;
  byte local_2c7;
  char local_2c6;
  longlong *local_2c0;
  int local_2b8;
  longlong *local_2b0;
  longlong *local_2a8;
  longlong *local_2a0;
  float fStack_298;
  undefined4 uStack_294;
  undefined8 local_290;
  float fStack_288;
  float fStack_284;
  undefined4 local_280;
  undefined4 uStack_27c;
  int local_278;
  longlong local_270;
  longlong *local_268;
  longlong *plStack_260;
  longlong *local_258;
  undefined4 local_250;
  longlong *local_248;
  longlong *plStack_240;
  longlong *local_238;
  undefined4 local_230;
  longlong *local_228;
  longlong *plStack_220;
  longlong *local_218;
  undefined4 local_210;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  undefined8 *local_1c8;
  undefined8 *local_1c0;
  undefined8 *local_1b8;
  uint local_1b0;
  undefined8 local_1a8;
  undefined8 local_198;
  float afStack_190 [4];
  char cStack_180;
  char cStack_17f;
  undefined1 uStack_17e;
  undefined1 uStack_17d;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  float *local_158;
  undefined2 uStack_150;
  undefined2 uStack_14e;
  int iStack_14c;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 local_128;
  longlong local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  longlong local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  ulonglong local_78;
  
  local_1a8 = 0xfffffffffffffffe;
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_2e8;
  local_248 = (longlong *)0x0;
  plStack_240 = (longlong *)0x0;
  plVar7 = (longlong *)0x0;
  local_238 = (longlong *)0x0;
  local_230 = 3;
  local_268 = (longlong *)0x0;
  plStack_260 = (longlong *)0x0;
  plVar9 = (longlong *)0x0;
  local_258 = (longlong *)0x0;
  local_250 = 3;
  local_228 = (longlong *)0x0;
  plStack_220 = (longlong *)0x0;
  local_218 = (longlong *)0x0;
  local_210 = 3;
  lVar23 = *(longlong *)(param_1 + 0x100);
  lVar13 = *(longlong *)(lVar23 + 0x20);
  local_2b8 = 0;
  lVar31 = *(longlong *)(lVar13 + 0x3218);
  plVar30 = (longlong *)0x0;
  plVar12 = (longlong *)0x0;
  local_2a8 = (longlong *)0x0;
  local_2c8 = param_4;
  local_2c6 = param_3;
  local_278 = param_2;
  local_270 = lVar13;
  if (*(longlong *)(lVar13 + 0x3220) - lVar31 >> 3 == 0) {
    local_2b0 = (longlong *)0x0;
  }
  else {
    local_2c0 = (longlong *)0x0;
    plVar33 = (longlong *)0x0;
    local_2b0 = (longlong *)0x0;
    local_2a0 = (longlong *)0x0;
    do {
      plVar27 = *(longlong **)((longlong)local_2c0 + lVar31);
      local_290 = plVar27;
      if ((int)plVar27[0x26] == param_2) {
        *(byte *)((longlong)plVar27 + 0x139) = *(byte *)((longlong)plVar27 + 0x139) & 0xef;
        if (plVar33 < plVar7) {
          local_2b0 = plVar33 + 1;
          *plVar33 = (longlong)plVar27;
          plStack_240 = local_2b0;
        }
        else {
          local_198 = (longlong *)((longlong)plVar33 - (longlong)local_248);
          lVar13 = (longlong)local_198 >> 3;
          if (lVar13 == 0) {
            lVar31 = 1;
LAB_180425fd4:
            plVar7 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar31 * 8,3);
            plVar33 = local_2b0;
          }
          else {
            lVar31 = lVar13 * 2;
            if (lVar31 != 0) goto LAB_180425fd4;
            plVar7 = (longlong *)0x0;
          }
          plVar8 = plVar7;
          if (local_248 != plVar33) {
            pvVar16 = memmove(plVar7,local_248,(size_t)local_198);
            plVar8 = (longlong *)((longlong)pvVar16 + lVar13 * 8);
          }
          *plVar8 = (longlong)plVar27;
          plVar8 = plVar8 + 1;
          local_2b0 = plVar8;
          if (local_248 != (longlong *)0x0) {
            FUN_18074b280();
          }
          local_238 = plVar7 + lVar31;
          plVar9 = local_258;
          local_248 = plVar7;
          plStack_240 = plVar8;
        }
        iVar22 = 0;
        local_198 = (longlong *)((ulonglong)local_198 & 0xffffffff00000000);
        bVar5 = 0;
        if ((char)plVar27[0x15] != '\0') {
          plVar7 = plVar27 + 0xc;
          plVar33 = plVar30;
          do {
            lVar13 = *plVar7;
            for (plVar12 = *(longlong **)(param_1 + 0x60); plVar12 != *(longlong **)(param_1 + 0x68)
                ; plVar12 = plVar12 + 7) {
              plVar30 = plVar33;
              if (*plVar12 == lVar13) goto LAB_180426132;
            }
            if (plVar33 < plVar9) {
              plVar30 = plVar33 + 1;
              *plVar33 = lVar13;
              plStack_260 = plVar30;
            }
            else {
              local_2a8 = (longlong *)((longlong)plVar33 - (longlong)local_268);
              lVar31 = (longlong)local_2a8 >> 3;
              if (lVar31 == 0) {
                lVar23 = 1;
LAB_1804260c5:
                plVar12 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar23 * 8,3);
              }
              else {
                lVar23 = lVar31 * 2;
                if (lVar23 != 0) goto LAB_1804260c5;
                plVar12 = (longlong *)0x0;
              }
              plVar30 = plVar12;
              if (local_268 != plVar33) {
                pvVar16 = memmove(plVar12,local_268,(size_t)local_2a8);
                plVar30 = (longlong *)((longlong)pvVar16 + lVar31 * 8);
              }
              *plVar30 = lVar13;
              plVar30 = plVar30 + 1;
              if (local_268 != (longlong *)0x0) {
                FUN_18074b280();
              }
              plVar9 = plVar12 + lVar23;
              plVar27 = local_290;
              iVar22 = (int)local_198;
              local_268 = plVar12;
              plStack_260 = plVar30;
              local_258 = plVar9;
            }
LAB_180426132:
            iVar22 = iVar22 + 1;
            local_198 = (longlong *)CONCAT44(local_198._4_4_,iVar22);
            plVar7 = plVar7 + 1;
            bVar5 = *(byte *)(plVar27 + 0x15);
            plVar33 = plVar30;
            plVar12 = local_2a0;
            local_2a8 = plVar30;
          } while (iVar22 < (int)(uint)bVar5);
        }
        iVar22 = 0;
        local_198 = (longlong *)((ulonglong)local_198 & 0xffffffff00000000);
        plVar7 = local_238;
        plVar33 = local_2b0;
        lVar13 = local_270;
        param_2 = local_278;
        if (bVar5 != 0) {
          plVar8 = plVar27 + 0x10;
          plVar35 = plVar12;
          do {
            lVar13 = *plVar8;
            for (plVar9 = *(longlong **)(param_1 + 0x80); plVar9 != *(longlong **)(param_1 + 0x88);
                plVar9 = plVar9 + 6) {
              plVar12 = plVar35;
              if (*plVar9 == lVar13) goto LAB_180426249;
            }
            if (plVar35 < local_218) {
              plVar12 = plVar35 + 1;
              *plVar35 = lVar13;
              plStack_220 = plVar12;
            }
            else {
              local_2a0 = (longlong *)((longlong)plVar35 - (longlong)local_228);
              lVar31 = (longlong)local_2a0 >> 3;
              if (lVar31 == 0) {
                lVar23 = 1;
LAB_1804261dd:
                plVar9 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar23 * 8,3);
              }
              else {
                lVar23 = lVar31 * 2;
                if (lVar23 != 0) goto LAB_1804261dd;
                plVar9 = (longlong *)0x0;
              }
              plVar12 = plVar9;
              if (local_228 != plVar35) {
                pvVar16 = memmove(plVar9,local_228,(size_t)local_2a0);
                plVar12 = (longlong *)((longlong)pvVar16 + lVar31 * 8);
              }
              *plVar12 = lVar13;
              plVar12 = plVar12 + 1;
              if (local_228 != (longlong *)0x0) {
                FUN_18074b280();
              }
              local_218 = plVar9 + lVar23;
              plVar27 = local_290;
              iVar22 = (int)local_198;
              local_228 = plVar9;
              plStack_220 = plVar12;
            }
LAB_180426249:
            iVar22 = iVar22 + 1;
            local_198 = (longlong *)CONCAT44(local_198._4_4_,iVar22);
            plVar8 = plVar8 + 1;
            plVar9 = local_258;
            plVar7 = local_238;
            plVar33 = local_2b0;
            plVar30 = local_2a8;
            lVar13 = local_270;
            plVar35 = plVar12;
            local_2a0 = plVar12;
            param_2 = local_278;
          } while (iVar22 < (int)(uint)*(byte *)(plVar27 + 0x15));
        }
      }
      local_2b8 = local_2b8 + 1;
      local_2c0 = (longlong *)((longlong)local_2c0 + 8);
      lVar31 = *(longlong *)(lVar13 + 0x3218);
    } while ((ulonglong)(longlong)local_2b8 <
             (ulonglong)(*(longlong *)(lVar13 + 0x3220) - lVar31 >> 3));
    lVar23 = *(longlong *)(param_1 + 0x100);
  }
  if ((*(longlong *)(lVar23 + 0x170) == 0) ||
     (*(longlong *)(*(longlong *)(lVar23 + 0x170) + 0x2f8) == 0)) {
    local_2c7 = 0;
  }
  else {
    local_2c7 = 1;
  }
  bVar5 = local_2c7;
  lVar31 = 0x2aaaaaaaaaaaaaab;
  plVar9 = local_268;
  for (local_2c0 = local_228; fVar37 = DAT_180b27698, local_268 = plVar9, plVar7 = local_248,
      plVar33 = plVar9, local_2c0 != plVar12; local_2c0 = local_2c0 + 1) {
    pfVar32 = (float *)*local_2c0;
    local_158 = pfVar32;
    local_148 = 0;
    uStack_150 = 0;
    uStack_130 = uStack_130 & 0xffffffffffffff00;
    lVar13 = *(longlong *)(param_1 + 0x100);
    if (param_5 == '\0') {
      if (bVar5 == 0) {
        local_2a0 = *(longlong **)pfVar32;
        fStack_298 = pfVar32[2];
        uStack_294 = 0x7f7fffff;
        uStack_140 = *(longlong *)pfVar32;
        uStack_138 = CONCAT44(0x7f7fffff,pfVar32[2]);
      }
      else {
        local_198 = *(longlong **)(lVar13 + 0x30);
        afStack_190[0] = *(float *)(lVar13 + 0x38);
        afStack_190[2] = *(float *)(lVar13 + 0x40);
        afStack_190[3] = *(float *)(lVar13 + 0x44);
        uVar41 = *(undefined4 *)(lVar13 + 0x48);
        local_178 = *(undefined4 *)(lVar13 + 0x50);
        local_174 = *(undefined4 *)(lVar13 + 0x54);
        local_170 = *(undefined4 *)(lVar13 + 0x58);
        local_168 = *(undefined4 *)(lVar13 + 0x60);
        local_164 = *(undefined4 *)(lVar13 + 100);
        local_160 = *(undefined4 *)(lVar13 + 0x68);
        fVar37 = pfVar32[2];
        fVar38 = pfVar32[1];
        fVar39 = *pfVar32;
        afStack_190[1] = 0.0;
        cStack_180 = (char)uVar41;
        cStack_17f = (char)((uint)uVar41 >> 8);
        uStack_17e = (undefined1)((uint)uVar41 >> 0x10);
        uStack_17d = (undefined1)((uint)uVar41 >> 0x18);
        uStack_17c = 0;
        local_16c = 0;
        local_15c = 0x3f800000;
        matrix4_inverse(&local_198,&local_208);
        afStack_190[1] = local_1fc * fVar39 + local_1ec * fVar38 + fVar37 * local_1dc + local_1cc;
        afStack_190[0] = local_200 * fVar39 + local_1f0 * fVar38 + fVar37 * local_1e0 + local_1d0;
        fVar40 = local_204 * fVar39 + local_1f4 * fVar38 + fVar37 * local_1e4 + local_1d4;
        fVar37 = local_208 * fVar39 + local_1f8 * fVar38 + fVar37 * local_1e8 + local_1d8;
        local_198 = (longlong *)CONCAT44(fVar40,fVar37);
        uStack_140 = CONCAT44(fVar40,fVar37);
        uStack_138 = CONCAT44(afStack_190[1],afStack_190[0]);
      }
    }
    else {
      fVar39 = pfVar32[2] - *(float *)(lVar13 + 0x68);
      fVar40 = pfVar32[1] - *(float *)(lVar13 + 100);
      fVar38 = *pfVar32 - *(float *)(lVar13 + 0x60);
      fStack_288 = fVar38 * *(float *)(lVar13 + 0x50) + fVar40 * *(float *)(lVar13 + 0x54) +
                   fVar39 * *(float *)(lVar13 + 0x58);
      fVar37 = fVar38 * *(float *)(lVar13 + 0x40) + fVar40 * *(float *)(lVar13 + 0x44) +
               fVar39 * *(float *)(lVar13 + 0x48);
      fVar38 = fVar40 * *(float *)(lVar13 + 0x34) + fVar38 * *(float *)(lVar13 + 0x30) +
               fVar39 * *(float *)(lVar13 + 0x38);
      local_290 = (longlong *)CONCAT44(fVar37,fVar38);
      fStack_284 = 3.4028235e+38;
      uStack_140 = CONCAT44(fVar37,fVar38);
      uStack_138 = CONCAT44(0x7f7fffff,fStack_288);
    }
    if ((*(longlong *)(lVar13 + 0x170) != 0) &&
       (lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0x170) + 0x2f8), lVar13 != 0)) {
      lVar23 = SUB168(SEXT816(lVar31) *
                      SEXT816(*(longlong *)(lVar13 + 0x88) - *(longlong *)(lVar13 + 0x80)),8);
      lVar23 = (lVar23 >> 3) - (lVar23 >> 0x3f);
      local_1b0 = *(uint *)(lVar13 + 0x98);
      if (lVar23 == 0) {
        puVar10 = (undefined8 *)0x0;
      }
      else {
        puVar10 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar23 * 0x30,local_1b0 & 0xff);
        lVar31 = 0x2aaaaaaaaaaaaaab;
      }
      local_1b8 = puVar10 + lVar23 * 6;
      pvVar16 = *(void **)(lVar13 + 0x80);
      puVar25 = puVar10;
      local_1c8 = puVar10;
      local_1c0 = puVar10;
      if (pvVar16 != *(void **)(lVar13 + 0x88)) {
        _Size = (longlong)*(void **)(lVar13 + 0x88) - (longlong)pvVar16;
        pvVar16 = memmove(puVar10,pvVar16,_Size);
        lVar31 = 0x2aaaaaaaaaaaaaab;
        local_1c0 = (undefined8 *)((longlong)pvVar16 + ((longlong)_Size / 0x30) * 0x30);
      }
      for (; puVar25 != local_1c0; puVar25 = puVar25 + 6) {
        if ((float *)*puVar25 == pfVar32) {
          uStack_130 = CONCAT71(uStack_130._1_7_,1);
          break;
        }
      }
      if (puVar10 != (undefined8 *)0x0) {
        FUN_18074b280(puVar10);
        lVar31 = 0x2aaaaaaaaaaaaaab;
      }
    }
    puVar10 = *(undefined8 **)(param_1 + 0x88);
    if (puVar10 < *(undefined8 **)(param_1 + 0x90)) {
      *(undefined8 **)(param_1 + 0x88) = puVar10 + 6;
      *puVar10 = local_158;
      puVar10[1] = CONCAT44(iStack_14c,CONCAT22(uStack_14e,uStack_150));
      puVar10[2] = local_148;
      puVar10[3] = uStack_140;
      *(undefined4 *)(puVar10 + 4) = (undefined4)uStack_138;
      *(undefined4 *)((longlong)puVar10 + 0x24) = uStack_138._4_4_;
      *(undefined4 *)(puVar10 + 5) = (undefined4)uStack_130;
      *(undefined4 *)((longlong)puVar10 + 0x2c) = uStack_130._4_4_;
    }
    else {
      puVar25 = *(undefined8 **)(param_1 + 0x80);
      lVar13 = SUB168(SEXT816(lVar31) * SEXT816((longlong)puVar10 - (longlong)puVar25),8);
      lVar13 = (lVar13 >> 3) - (lVar13 >> 0x3f);
      if (lVar13 == 0) {
        lVar13 = 1;
LAB_180426764:
        puVar11 = (undefined8 *)
                  crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 0x30,*(undefined1 *)(param_1 + 0x98));
        puVar10 = *(undefined8 **)(param_1 + 0x88);
        puVar25 = *(undefined8 **)(param_1 + 0x80);
        lVar31 = 0x2aaaaaaaaaaaaaab;
      }
      else {
        lVar13 = lVar13 * 2;
        if (lVar13 != 0) goto LAB_180426764;
        puVar11 = (undefined8 *)0x0;
      }
      puVar14 = puVar11;
      if (puVar25 != puVar10) {
        pvVar16 = memmove(puVar11,puVar25,(longlong)puVar10 - (longlong)puVar25);
        lVar31 = 0x2aaaaaaaaaaaaaab;
        puVar14 = (undefined8 *)
                  ((longlong)pvVar16 + (((longlong)puVar10 - (longlong)puVar25) / 0x30) * 0x30);
      }
      *puVar14 = local_158;
      puVar14[1] = CONCAT44(iStack_14c,CONCAT22(uStack_14e,uStack_150));
      *(undefined4 *)(puVar14 + 2) = (undefined4)local_148;
      *(undefined4 *)((longlong)puVar14 + 0x14) = local_148._4_4_;
      *(undefined4 *)(puVar14 + 3) = (undefined4)uStack_140;
      *(undefined4 *)((longlong)puVar14 + 0x1c) = uStack_140._4_4_;
      *(undefined4 *)(puVar14 + 4) = (undefined4)uStack_138;
      *(undefined4 *)((longlong)puVar14 + 0x24) = uStack_138._4_4_;
      *(undefined4 *)(puVar14 + 5) = (undefined4)uStack_130;
      *(undefined4 *)((longlong)puVar14 + 0x2c) = uStack_130._4_4_;
      if (*(longlong *)(param_1 + 0x80) != 0) {
        FUN_18074b280();
        lVar31 = 0x2aaaaaaaaaaaaaab;
      }
      *(undefined8 **)(param_1 + 0x80) = puVar11;
      *(undefined8 **)(param_1 + 0x88) = puVar14 + 6;
      *(undefined8 **)(param_1 + 0x90) = puVar11 + lVar13 * 6;
    }
    plVar30 = local_2a8;
    lVar13 = local_270;
    plVar9 = local_268;
  }
  for (; DAT_180b27698 = fVar37, local_248 = plVar7, plVar33 != plVar30; plVar33 = plVar33 + 1) {
    local_158 = (float *)*plVar33;
    local_2c0 = &uStack_140;
    uStack_140 = 0;
    uStack_138 = 0;
    uStack_130 = 0;
    local_128 = 3;
    local_148 = local_148 & 0xffffffffffff0000;
    lVar23 = *(longlong *)(param_1 + 0x80);
    auVar2 = SEXT816(lVar31) * SEXT816(*(longlong *)(param_1 + 0x88) - lVar23);
    iVar22 = ((int)(auVar2._8_8_ >> 3) - (auVar2._12_4_ >> 0x1f)) + -1;
    uStack_150 = 0xffff;
    uStack_14e = 0xffff;
    uVar28 = (ulonglong)iVar22;
    if (-1 < iVar22) {
      plVar12 = (longlong *)(uVar28 * 0x30 + lVar23);
      uVar18 = uVar28;
      uVar29 = uVar28;
      do {
        if (*plVar12 == *(longlong *)local_158) {
          uStack_150 = (undefined2)uVar29;
          uStack_14e = (undefined2)(uVar29 >> 0x10);
          break;
        }
        uVar29 = (ulonglong)((int)uVar29 - 1);
        plVar12 = plVar12 + -6;
        uVar18 = uVar18 - 1;
      } while (-1 < (longlong)uVar18);
    }
    iStack_14c = -1;
    iVar4 = iStack_14c;
    if (-1 < (longlong)uVar28) {
      plVar12 = (longlong *)(uVar28 * 0x30 + lVar23);
      do {
        iVar4 = iVar22;
        if (*plVar12 == *(longlong *)(local_158 + 2)) break;
        iVar22 = iVar22 + -1;
        plVar12 = plVar12 + -6;
        uVar28 = uVar28 - 1;
        iVar4 = iStack_14c;
      } while (-1 < (longlong)uVar28);
    }
    iStack_14c = iVar4;
    if (*(ulonglong *)(param_1 + 0x68) < *(ulonglong *)(param_1 + 0x70)) {
      *(ulonglong *)(param_1 + 0x68) = *(ulonglong *)(param_1 + 0x68) + 0x38;
      FUN_180429070();
    }
    else {
      FUN_180429300(param_1 + 0x60,&local_158);
    }
    local_2c0 = &uStack_140;
    if (uStack_140 != 0) {
      FUN_18074b280();
    }
    lVar31 = 0x2aaaaaaaaaaaaaab;
    fVar37 = DAT_180b27698;
    plVar7 = local_248;
  }
  local_2a0 = plVar7;
  if (plVar7 != local_2b0) {
    local_2c7 = local_2c8 * '\x02';
    cVar34 = local_2c8;
    do {
      plVar9 = (longlong *)*plVar7;
      cStack_180 = local_2c6;
      cStack_17f = cVar34;
      *(byte *)((longlong)plVar9 + 0x139) =
           *(byte *)((longlong)plVar9 + 0x139) & 0xfd | local_2c7 | 4;
      local_2a0 = plVar7;
      local_198 = plVar9;
      if (cVar34 != '\0') {
        fVar38 = 0.0;
        fStack_284 = 0.0;
        fStack_288 = 1e+30;
        local_280 = (undefined4)
                    ((*(longlong *)(lVar13 + 0x32e0) - *(longlong *)(lVar13 + 0x32d8)) / 0x98);
        local_2b8 = 0;
        local_290 = plVar9;
        fVar39 = fStack_284;
        if ((char)plVar9[0x15] != '\0') {
          plVar30 = plVar9 + 0x10;
          do {
            puVar10 = (undefined8 *)*plVar30;
            puVar25 = *(undefined8 **)(param_1 + 0xa8);
            if (puVar25 < *(undefined8 **)(param_1 + 0xb0)) {
              *(undefined8 **)(param_1 + 0xa8) = puVar25 + 1;
              *puVar25 = *puVar10;
            }
            else {
              puVar11 = *(undefined8 **)(param_1 + 0xa0);
              lVar13 = (longlong)puVar25 - (longlong)puVar11 >> 3;
              if (lVar13 == 0) {
                lVar13 = 1;
LAB_180426ada:
                puVar14 = (undefined8 *)
                          crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 8,*(undefined1 *)(param_1 + 0xb8));
                puVar25 = *(undefined8 **)(param_1 + 0xa8);
                puVar11 = *(undefined8 **)(param_1 + 0xa0);
              }
              else {
                lVar13 = lVar13 * 2;
                if (lVar13 != 0) goto LAB_180426ada;
                puVar14 = (undefined8 *)0x0;
              }
              puVar19 = puVar14;
              if (puVar11 != puVar25) {
                pvVar16 = memmove(puVar14,puVar11,(longlong)puVar25 - (longlong)puVar11);
                puVar19 = (undefined8 *)
                          ((longlong)pvVar16 + ((longlong)puVar25 - (longlong)puVar11 >> 3) * 8);
              }
              *puVar19 = *puVar10;
              if (*(longlong *)(param_1 + 0xa0) != 0) {
                FUN_18074b280();
              }
              *(undefined8 **)(param_1 + 0xa0) = puVar14;
              *(undefined8 **)(param_1 + 0xa8) = puVar19 + 1;
              *(undefined8 **)(param_1 + 0xb0) = puVar14 + lVar13;
            }
            fVar40 = *(float *)((longlong)plVar9 + 0xec) - ((float *)*plVar30)[1];
            fVar39 = *(float *)(plVar9 + 0x1d) - *(float *)*plVar30;
            fVar39 = SQRT(fVar39 * fVar39 + fVar40 * fVar40);
            if (fVar38 < fVar39) {
              fVar38 = fVar39;
            }
            local_2b8 = local_2b8 + 1;
            plVar30 = plVar30 + 1;
            lVar13 = local_270;
            fVar39 = fVar38;
          } while (local_2b8 < (int)(uint)*(byte *)(plVar9 + 0x15));
        }
        fStack_284 = fVar39;
        plVar7 = local_2a0;
        puVar26 = *(undefined4 **)(lVar13 + 0x32a0);
        if (puVar26 < *(undefined4 **)(lVar13 + 0x32a8)) {
          *(undefined4 **)(lVar13 + 0x32a0) = puVar26 + 6;
          *puVar26 = (undefined4)local_290;
          puVar26[1] = local_290._4_4_;
          puVar26[2] = fStack_288;
          puVar26[3] = fStack_284;
          *(ulonglong *)(puVar26 + 4) = CONCAT44(uStack_27c,local_280);
          uVar41 = (undefined4)local_290;
          uVar42 = local_290._4_4_;
          fVar38 = fStack_288;
          fVar39 = fStack_284;
          uVar43 = local_280;
          uVar44 = uStack_27c;
        }
        else {
          puVar24 = *(undefined4 **)(lVar13 + 0x3298);
          lVar31 = ((longlong)puVar26 - (longlong)puVar24) / 0x18;
          if (lVar31 == 0) {
            lVar31 = 1;
LAB_180426c2d:
            puVar15 = (undefined4 *)
                      crash_write_memory_dump_core(DAT_180d9d9a8,lVar31 * 0x18,*(undefined1 *)(lVar13 + 0x32b0));
            puVar26 = *(undefined4 **)(lVar13 + 0x32a0);
            puVar24 = *(undefined4 **)(lVar13 + 0x3298);
          }
          else {
            lVar31 = lVar31 * 2;
            if (lVar31 != 0) goto LAB_180426c2d;
            puVar15 = (undefined4 *)0x0;
          }
          puVar17 = puVar15;
          if (puVar24 != puVar26) {
            pvVar16 = memmove(puVar15,puVar24,(longlong)puVar26 - (longlong)puVar24);
            puVar17 = (undefined4 *)
                      ((longlong)pvVar16 + (((longlong)puVar26 - (longlong)puVar24) / 0x18) * 0x18);
          }
          uVar44 = uStack_27c;
          uVar43 = local_280;
          fVar39 = fStack_284;
          fVar38 = fStack_288;
          uVar41 = (undefined4)local_290;
          uVar42 = local_290._4_4_;
          *puVar17 = (undefined4)local_290;
          puVar17[1] = local_290._4_4_;
          puVar17[2] = fStack_288;
          puVar17[3] = fStack_284;
          *(ulonglong *)(puVar17 + 4) = CONCAT44(uStack_27c,local_280);
          if (*(longlong *)(lVar13 + 0x3298) != 0) {
            FUN_18074b280();
          }
          *(undefined4 **)(lVar13 + 0x3298) = puVar15;
          *(undefined4 **)(lVar13 + 0x32a0) = puVar17 + 6;
          *(undefined4 **)(lVar13 + 0x32a8) = puVar15 + lVar31 * 6;
        }
        cVar34 = local_2c8;
        if ((*(byte *)((longlong)plVar9 + 0x139) & 1) != 0) {
          puVar26 = *(undefined4 **)(lVar13 + 0x32c0);
          if (puVar26 < *(undefined4 **)(lVar13 + 13000)) {
            *(undefined4 **)(lVar13 + 0x32c0) = puVar26 + 6;
            *puVar26 = uVar41;
            puVar26[1] = uVar42;
            puVar26[2] = fVar38;
            puVar26[3] = fVar39;
            *(ulonglong *)(puVar26 + 4) = CONCAT44(uVar44,uVar43);
          }
          else {
            puVar24 = *(undefined4 **)(lVar13 + 0x32b8);
            lVar31 = ((longlong)puVar26 - (longlong)puVar24) / 0x18;
            if (lVar31 == 0) {
              lVar31 = 1;
LAB_180426d53:
              puVar15 = (undefined4 *)
                        crash_write_memory_dump_core(DAT_180d9d9a8,lVar31 * 0x18,*(undefined1 *)(lVar13 + 0x32d0));
              puVar26 = *(undefined4 **)(lVar13 + 0x32c0);
              puVar24 = *(undefined4 **)(lVar13 + 0x32b8);
            }
            else {
              lVar31 = lVar31 * 2;
              if (lVar31 != 0) goto LAB_180426d53;
              puVar15 = (undefined4 *)0x0;
            }
            puVar17 = puVar15;
            if (puVar24 != puVar26) {
              pvVar16 = memmove(puVar15,puVar24,(longlong)puVar26 - (longlong)puVar24);
              puVar17 = (undefined4 *)
                        ((longlong)pvVar16 + (((longlong)puVar26 - (longlong)puVar24) / 0x18) * 0x18
                        );
            }
            *puVar17 = uVar41;
            puVar17[1] = uVar42;
            puVar17[2] = fVar38;
            puVar17[3] = fVar39;
            *(ulonglong *)(puVar17 + 4) = CONCAT44(uVar44,uVar43);
            if (*(longlong *)(lVar13 + 0x32b8) != 0) {
              FUN_18074b280();
            }
            *(undefined4 **)(lVar13 + 0x32b8) = puVar15;
            *(undefined4 **)(lVar13 + 0x32c0) = puVar17 + 6;
            *(undefined4 **)(lVar13 + 13000) = puVar15 + lVar31 * 6;
            cVar34 = local_2c8;
          }
        }
      }
      plVar9[0x23] = 0;
      if (local_2c6 != '\0') {
        bVar5 = *(byte *)(plVar9 + 0x15);
        uVar28 = 0;
        if (bVar5 == 4) {
          plVar30 = plVar9 + 0xc;
          bVar36 = *(char *)(*plVar30 + 0x20) == '\x02';
          cVar21 = bVar36 + '\x01';
          if (*(char *)(plVar9[0xd] + 0x20) != '\x02') {
            cVar21 = bVar36;
          }
          cVar3 = cVar21 + '\x01';
          if (*(char *)(plVar9[0xe] + 0x20) != '\x02') {
            cVar3 = cVar21;
          }
          uVar28 = 0;
          cVar21 = cVar3 + '\x01';
          if (*(char *)(plVar9[0xf] + 0x20) != '\x02') {
            cVar21 = cVar3;
          }
          if (cVar21 == '\x01') {
            lVar31 = 0;
            do {
              if (*(char *)(*plVar30 + 0x20) == '\x02') {
                uVar6 = (int)uVar28 + 2U & 0x80000003;
                if ((int)uVar6 < 0) {
                  uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
                }
                uVar28 = plVar9[(longlong)(int)uVar6 + 0xc];
                plVar9[0x23] = uVar28;
                goto LAB_180426eb2;
              }
              uVar28 = (ulonglong)((int)uVar28 + 1);
              lVar31 = lVar31 + 1;
              plVar30 = plVar30 + 1;
            } while (lVar31 < 4);
            uVar28 = plVar9[0x23];
          }
        }
LAB_180426eb2:
        if ((uVar28 == 0) && (bVar5 != 0)) {
          plVar30 = plVar9 + 0xc;
          uVar28 = (ulonglong)bVar5;
          fVar38 = fVar37;
          do {
            puVar10 = (undefined8 *)*plVar30;
            if (*(char *)(puVar10 + 4) == '\x01') {
              pfVar32 = (float *)*puVar10;
              pfVar1 = (float *)puVar10[1];
              fVar39 = (*pfVar1 - *pfVar32) * (*pfVar1 - *pfVar32) +
                       (pfVar1[1] - pfVar32[1]) * (pfVar1[1] - pfVar32[1]) +
                       (pfVar1[2] - pfVar32[2]) * (pfVar1[2] - pfVar32[2]);
              if (fVar38 < fVar39) {
                plVar9[0x23] = (longlong)puVar10;
                fVar38 = fVar39;
              }
            }
            plVar30 = plVar30 + 1;
            uVar28 = uVar28 - 1;
          } while (uVar28 != 0);
        }
      }
      iVar22 = 0;
      bVar5 = 0;
      if ((char)plVar9[0x15] != '\0') {
        pfVar32 = afStack_190;
        plVar30 = plVar9 + 0xc;
        do {
          lVar31 = *plVar30;
          *pfVar32 = -NAN;
          lVar23 = *(longlong *)(param_1 + 0x60);
          fVar38 = (float)((int)((*(longlong *)(param_1 + 0x68) - lVar23) / 0x38) + -1);
          lVar20 = (longlong)(int)fVar38;
          if (-1 < (int)fVar38) {
            plVar12 = (longlong *)(lVar20 * 0x38 + lVar23);
            do {
              if (*plVar12 == lVar31) {
                lVar31 = (longlong)(int)fVar38 * 0x38;
                if (*(longlong *)(lVar23 + lVar31) == plVar9[0x23]) {
                  *(undefined1 *)(lVar23 + 0x10 + lVar31) = 1;
                  *(undefined1 *)
                   (*(longlong *)(param_1 + 0x80) + 8 +
                   (longlong)*(int *)(*(longlong *)(param_1 + 0x60) + 8 + lVar31) * 0x30) = 1;
                  *(undefined1 *)
                   (*(longlong *)(param_1 + 0x80) + 8 +
                   (longlong)*(int *)(*(longlong *)(param_1 + 0x60) + 0xc + lVar31) * 0x30) = 1;
                }
                *pfVar32 = fVar38;
                break;
              }
              fVar38 = (float)((int)fVar38 + -1);
              plVar12 = plVar12 + -7;
              lVar20 = lVar20 + -1;
            } while (-1 < lVar20);
          }
          iVar22 = iVar22 + 1;
          plVar30 = plVar30 + 1;
          pfVar32 = pfVar32 + 1;
          bVar5 = *(byte *)(plVar9 + 0x15);
          plVar7 = local_2a0;
        } while (iVar22 < (int)(uint)bVar5);
      }
      if ((cVar34 != '\0') && (iVar22 = 0, bVar5 != 0)) {
        pfVar32 = afStack_190;
        do {
          lVar31 = (longlong)(int)*pfVar32 * 0x38;
          *(undefined1 *)(lVar31 + 0x11 + *(longlong *)(param_1 + 0x60)) = 1;
          *(undefined1 *)
           (*(longlong *)(param_1 + 0x80) + 9 +
           (longlong)*(int *)(lVar31 + 8 + *(longlong *)(param_1 + 0x60)) * 0x30) = 1;
          *(undefined1 *)
           (*(longlong *)(param_1 + 0x80) + 9 +
           (longlong)*(int *)(lVar31 + 0xc + *(longlong *)(param_1 + 0x60)) * 0x30) = 1;
          iVar22 = iVar22 + 1;
          pfVar32 = pfVar32 + 1;
        } while (iVar22 < (int)(uint)*(byte *)(plVar9 + 0x15));
      }
      uStack_17e = 0;
      puVar26 = *(undefined4 **)(param_1 + 0x48);
      if (puVar26 < *(undefined4 **)(param_1 + 0x50)) {
        *(undefined4 **)(param_1 + 0x48) = puVar26 + 8;
        *puVar26 = (int)local_198;
        puVar26[1] = local_198._4_4_;
        puVar26[2] = afStack_190[0];
        puVar26[3] = afStack_190[1];
        *(ulonglong *)(puVar26 + 4) = CONCAT44(afStack_190[3],afStack_190[2]);
        *(ulonglong *)(puVar26 + 6) =
             CONCAT44(uStack_17c,CONCAT13(uStack_17d,(uint3)CONCAT11(cStack_17f,cStack_180)));
      }
      else {
        puVar24 = *(undefined4 **)(param_1 + 0x40);
        lVar31 = (longlong)puVar26 - (longlong)puVar24 >> 5;
        if (lVar31 == 0) {
          lVar31 = 1;
LAB_1804270d8:
          puVar15 = (undefined4 *)
                    crash_write_memory_dump_core(DAT_180d9d9a8,lVar31 << 5,*(undefined1 *)(param_1 + 0x58));
          puVar26 = *(undefined4 **)(param_1 + 0x48);
          puVar24 = *(undefined4 **)(param_1 + 0x40);
        }
        else {
          lVar31 = lVar31 * 2;
          if (lVar31 != 0) goto LAB_1804270d8;
          puVar15 = (undefined4 *)0x0;
        }
        puVar17 = puVar15;
        if (puVar24 != puVar26) {
          pvVar16 = memmove(puVar15,puVar24,(longlong)puVar26 - (longlong)puVar24);
          puVar17 = (undefined4 *)
                    ((longlong)pvVar16 +
                    ((longlong)puVar26 - (longlong)puVar24 & 0xffffffffffffffe0U));
        }
        *puVar17 = (int)local_198;
        puVar17[1] = local_198._4_4_;
        puVar17[2] = afStack_190[0];
        puVar17[3] = afStack_190[1];
        puVar17[4] = afStack_190[2];
        puVar17[5] = afStack_190[3];
        puVar17[6] = CONCAT13(uStack_17d,CONCAT12(uStack_17e,CONCAT11(cStack_17f,cStack_180)));
        puVar17[7] = uStack_17c;
        if (*(longlong *)(param_1 + 0x40) != 0) {
          FUN_18074b280();
        }
        *(undefined4 **)(param_1 + 0x40) = puVar15;
        *(undefined4 **)(param_1 + 0x48) = puVar17 + 8;
        *(undefined4 **)(param_1 + 0x50) = puVar15 + lVar31 * 8;
      }
      plVar7 = plVar7 + 1;
      plVar9 = local_268;
      local_2a0 = plVar7;
    } while (plVar7 != local_2b0);
  }
  if (param_6 != '\0') {
    plVar30 = (longlong *)(param_1 + 0xa0);
    if (2 < (ulonglong)(*(longlong *)(param_1 + 0xa8) - *plVar30 >> 3)) {
      *(int *)(param_1 + 0x108) =
           (int)((*(longlong *)(lVar13 + 0x32e0) - *(longlong *)(lVar13 + 0x32d8)) / 0x98);
      local_118 = 0;
      uStack_110 = 0;
      local_108 = 0;
      local_100 = 3;
      local_e8 = 0;
      uStack_e0 = 0;
      local_d8 = 0;
      local_2c0 = &local_d0;
      local_290 = &local_d0;
      local_d0 = 0;
      local_c8 = 0;
      uStack_c0 = 0;
      local_b8 = 3;
      local_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      lVar31 = *(longlong *)(param_1 + 0xa8);
      lVar23 = *plVar30;
      FUN_18073ccb0();
      FUN_18073b930(&local_118,plVar30,lVar31 - lVar23 >> 3 & 0xffffffff,0);
      FUN_1803dd480(&local_d0,&local_118);
      uVar28 = *(ulonglong *)(lVar13 + 0x32e0);
      if (uVar28 < *(ulonglong *)(lVar13 + 0x32e8)) {
        *(ulonglong *)(lVar13 + 0x32e0) = uVar28 + 0x98;
        local_2c0 = (longlong *)uVar28;
        FUN_18073adc0(uVar28);
        FUN_18073adc0(uVar28 + 0x48,&local_d0);
        *(undefined4 *)(uVar28 + 0x90) = local_88;
      }
      else {
        FUN_180429140((longlong *)(lVar13 + 0x32d8),&local_118);
      }
      local_2c0 = &local_d0;
      if (local_d0 != 0) {
        FUN_18074b280();
      }
      local_2c0 = &local_118;
      if (local_118 != 0) {
        FUN_18074b280();
      }
    }
    *(longlong *)(param_1 + 0xa8) = *plVar30;
  }
  if (param_7 != '\0') {
    lVar13 = *(longlong *)(param_1 + 0x100);
    bVar5 = *(byte *)(lVar13 + 0x310);
    *(byte *)(lVar13 + 0x310) = (bVar5 * '\x02' ^ bVar5) & 0x20 ^ bVar5 | 0x10;
    if (((*(uint *)(lVar13 + 0x2d4) >> 0x1c & 1) == 0) && (*(longlong *)(lVar13 + 0x20) != 0)) {
      render_task_ring_enqueue(*(longlong *)(lVar13 + 0x20),lVar13,1,0);
    }
    FUN_180427400(param_1);
  }
  if (local_228 != (longlong *)0x0) {
    FUN_18074b280(local_228);
  }
  if (plVar9 != (longlong *)0x0) {
    FUN_18074b280(plVar9);
  }
  if (local_248 != (longlong *)0x0) {
    FUN_18074b280(local_248);
  }
  return;
}




/* FUN_180427400 @ 0x180427400 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180427400(longlong param_1,undefined8 param_2,undefined8 param_3,float param_4)

{
  undefined1 (*pauVar1) [16];
  ulonglong *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  undefined8 uVar9;
  bool bVar10;
  bool bVar11;
  char cVar12;
  float *pfVar13;
  longlong lVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong *plVar17;
  size_t sVar18;
  longlong *plVar19;
  void *pvVar20;
  void *pvVar21;
  int iVar22;
  int iVar23;
  undefined8 *puVar24;
  longlong *plVar25;
  undefined1 auVar26 [8];
  int iVar27;
  int iVar28;
  ulonglong uVar29;
  longlong *plVar30;
  undefined8 *puVar31;
  byte bVar32;
  longlong *plVar33;
  undefined1 auVar34 [8];
  longlong *plVar35;
  ulonglong uVar36;
  bool bVar37;
  ulonglong uVar38;
  uint uVar39;
  longlong lVar41;
  longlong lVar42;
  longlong *plVar43;
  ulonglong uVar44;
  undefined1 auVar45 [16];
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
  longlong local_res10;
  undefined8 local_res20;
  undefined8 local_1a8;
  undefined8 local_198;
  longlong *local_190;
  undefined8 local_188;
  undefined8 local_180;
  longlong *local_178;
  undefined1 local_168 [8];
  longlong *plStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined4 local_110;
  longlong local_108;
  undefined8 local_100;
  longlong *local_f8;
  undefined8 local_f0;
  ulonglong uVar40;
  
  local_f0 = 0xfffffffffffffffe;
  if (*(longlong *)(param_1 + 0x40) != *(longlong *)(param_1 + 0x48)) {
    bVar11 = false;
    lVar14 = *(longlong *)(param_1 + 0x100);
    lVar42 = *(longlong *)(lVar14 + 0x170);
    if (lVar42 == 0) {
      pauVar1 = (undefined1 (*) [16])(lVar14 + 0x30);
      fVar47 = *(float *)*pauVar1;
      fVar51 = *(float *)(lVar14 + 0x38);
      local_158 = *(longlong **)(lVar14 + 0x40);
      uStack_150 = *(undefined8 *)(lVar14 + 0x48);
      local_148 = *(undefined8 *)(lVar14 + 0x50);
      uStack_140 = *(undefined8 *)(lVar14 + 0x58);
      local_138 = *(undefined8 *)(lVar14 + 0x60);
      uStack_130 = *(undefined8 *)(lVar14 + 0x68);
      local_168._4_4_ = SUB124(*(undefined1 (*) [12])*pauVar1,4);
      local_168._0_4_ = SUB124(*(undefined1 (*) [12])*pauVar1,0);
      auVar45 = *pauVar1;
      fVar46 = (float)local_168._4_4_;
      fVar53 = (float)local_168._0_4_;
    }
    else {
      fVar47 = *(float *)(lVar14 + 100);
      fVar46 = *(float *)(lVar42 + 0x88);
      fVar53 = *(float *)(lVar42 + 0x78);
      fVar51 = *(float *)(lVar14 + 0x60);
      fVar57 = *(float *)(lVar14 + 0x68);
      fVar50 = *(float *)(lVar42 + 0x98);
      fVar56 = *(float *)(lVar42 + 0x84);
      fVar3 = *(float *)(lVar42 + 0x74);
      fVar55 = *(float *)(lVar42 + 0x94);
      fVar48 = *(float *)(lVar42 + 0x80);
      fVar49 = *(float *)(lVar42 + 0x70);
      fVar52 = *(float *)(lVar42 + 0x90);
      local_138 = CONCAT44(fVar51 * fVar3 + fVar47 * fVar56 + fVar55 * fVar57 +
                           *(float *)(lVar42 + 0xa4),
                           fVar51 * fVar49 + fVar47 * fVar48 + fVar52 * fVar57 +
                           *(float *)(lVar42 + 0xa0));
      uStack_130 = CONCAT44(0x7f7fffff,
                            fVar51 * fVar53 + fVar46 * fVar47 + fVar50 * fVar57 +
                            *(float *)(lVar42 + 0xa8));
      fVar57 = *(float *)(lVar14 + 0x34);
      fVar54 = *(float *)(lVar14 + 0x30);
      fVar4 = *(float *)(lVar14 + 0x38);
      fVar51 = fVar53 * fVar54 + fVar46 * fVar57 + fVar4 * fVar50;
      local_190 = (longlong *)CONCAT44(local_190._4_4_,fVar51);
      fVar47 = *(float *)(lVar14 + 0x44);
      fVar5 = *(float *)(lVar14 + 0x40);
      fVar6 = *(float *)(lVar14 + 0x48);
      local_158 = (longlong *)
                  CONCAT44(fVar5 * fVar3 + fVar47 * fVar56 + fVar6 * fVar55,
                           fVar5 * fVar49 + fVar47 * fVar48 + fVar6 * fVar52);
      uStack_150 = CONCAT44(0x7f7fffff,fVar53 * fVar5 + fVar46 * fVar47 + fVar6 * fVar50);
      fVar5 = *(float *)(lVar14 + 0x54);
      fVar6 = *(float *)(lVar14 + 0x50);
      fVar7 = *(float *)(lVar14 + 0x58);
      fVar47 = fVar6 * fVar3 + fVar5 * fVar56 + fVar7 * fVar55;
      param_4 = fVar5 * fVar48;
      local_148 = CONCAT44(fVar47,fVar6 * fVar49 + param_4 + fVar7 * fVar52);
      uStack_140 = CONCAT44(0x7f7fffff,fVar53 * fVar6 + fVar46 * fVar5 + fVar7 * fVar50);
      auVar45 = _local_168;
      fVar46 = fVar54 * fVar3 + fVar57 * fVar56 + fVar4 * fVar55;
      fVar53 = fVar54 * fVar49 + fVar57 * fVar48 + fVar4 * fVar52;
    }
    _local_168 = auVar45;
    local_res20 = (longlong *)CONCAT44(local_res20._4_4_,fVar53);
    local_108 = *(longlong *)(lVar14 + 0x20);
    plVar43 = (longlong *)(local_108 + 0x2bb0);
    plVar19 = (longlong *)(param_1 + 0xc0);
    *(longlong *)(param_1 + 200) = *plVar19;
    plVar33 = (longlong *)(param_1 + 0xe0);
    *(longlong *)(param_1 + 0xe8) = *plVar33;
    local_128 = plVar43;
    local_100 = plVar19;
    local_f8 = plVar33;
    FUN_1803bae60(plVar19,*(longlong *)(param_1 + 0x48) - *(longlong *)(param_1 + 0x40) >> 5,fVar47,
                  param_4);
    FUN_1803bae60(plVar33,*(longlong *)(param_1 + 0x48) - *(longlong *)(param_1 + 0x40) >> 5);
    fVar53 = DAT_180b277b8;
    fVar47 = DAT_180b27550;
    uVar29 = 0;
    lVar14 = *(longlong *)(param_1 + 0x40);
    if (*(longlong *)(param_1 + 0x48) - lVar14 >> 5 != 0) {
      local_178 = (longlong *)0x4974240049742400;
      local_188 = -0x368bdbff368bdc00;
      uVar36 = uVar29;
      uVar38 = uVar29;
      uVar44 = uVar29;
      do {
        lVar14 = *(longlong *)(lVar14 + uVar36);
        *(undefined8 *)(uVar38 + *plVar19) = 0x4974240049742400;
        *(undefined8 *)(uVar38 + *plVar33) = 0xc9742400c9742400;
        if (*(char *)(lVar14 + 0xa8) != '\0') {
          puVar24 = (undefined8 *)(lVar14 + 0x80);
          uVar40 = uVar29;
          do {
            pfVar13 = (float *)*puVar24;
            fVar57 = *(float *)(uVar38 + *plVar19);
            fVar50 = *pfVar13;
            if (fVar57 <= *pfVar13) {
              fVar50 = fVar57;
            }
            *(float *)(uVar38 + *plVar19) = fVar50;
            fVar57 = *(float *)(uVar38 + 4 + *plVar19);
            fVar50 = pfVar13[1];
            if (fVar57 <= pfVar13[1]) {
              fVar50 = fVar57;
            }
            *(float *)(uVar38 + 4 + *plVar19) = fVar50;
            fVar57 = *(float *)(uVar38 + *plVar33);
            fVar50 = *pfVar13;
            if (*pfVar13 <= fVar57) {
              fVar50 = fVar57;
            }
            *(float *)(uVar38 + *plVar33) = fVar50;
            fVar57 = *(float *)(uVar38 + 4 + *plVar33);
            if (fVar57 <= pfVar13[1]) {
              fVar57 = pfVar13[1];
            }
            *(float *)(uVar38 + 4 + *plVar33) = fVar57;
            uVar39 = (int)uVar40 + 1;
            uVar40 = (ulonglong)uVar39;
            puVar24 = puVar24 + 1;
          } while ((int)uVar39 < (int)(uint)*(byte *)(lVar14 + 0xa8));
        }
        uVar39 = (int)uVar44 + 1;
        uVar44 = (ulonglong)uVar39;
        uVar36 = uVar36 + 0x20;
        uVar38 = uVar38 + 8;
        lVar14 = *(longlong *)(param_1 + 0x40);
        plVar43 = local_128;
      } while ((ulonglong)(longlong)(int)uVar39 <
               (ulonglong)(*(longlong *)(param_1 + 0x48) - lVar14 >> 5));
    }
    plVar15 = *(longlong **)(param_1 + 0x88);
    plVar35 = *(longlong **)(param_1 + 0x80);
    fVar3 = local_138._4_4_;
    fVar56 = (float)local_138;
    fVar50 = local_158._4_4_;
    fVar57 = (float)local_158;
    if (plVar35 != plVar15) {
      pfVar13 = (float *)(plVar35 + 4);
      do {
        if (*(char *)(pfVar13 + 2) == '\0') {
          fVar47 = pfVar13[-1];
          fVar53 = pfVar13[-2];
          fVar55 = *pfVar13;
          puVar24 = (undefined8 *)*plVar35;
          *puVar24 = CONCAT44(fVar53 * fVar46 + fVar47 * local_158._4_4_ + fVar55 * local_148._4_4_
                              + local_138._4_4_,
                              fVar53 * (float)local_res20 + fVar47 * (float)local_158 +
                              fVar55 * (float)local_148 + (float)local_138);
          *(float *)(puVar24 + 1) =
               fVar53 * fVar51 + fVar47 * (float)uStack_150 + fVar55 * (float)uStack_140 +
               (float)uStack_130;
        }
        plVar35 = plVar35 + 6;
        pfVar13 = pfVar13 + 0xc;
        fVar47 = DAT_180b27550;
        fVar53 = DAT_180b277b8;
      } while (plVar35 != plVar15);
    }
    if (*(char *)(param_1 + 0x130) != '\0') {
      lVar14 = *(longlong *)(param_1 + 0x100);
      lVar42 = *(longlong *)(lVar14 + 0x218);
      uVar36 = uVar29;
      if (*(longlong *)(lVar14 + 0x220) - lVar42 >> 3 != 0) {
        do {
          (**(code **)(**(longlong **)(uVar29 + lVar42) + 0x100))();
          uVar39 = (int)uVar36 + 1;
          uVar29 = uVar29 + 8;
          lVar42 = *(longlong *)(lVar14 + 0x218);
          uVar36 = (ulonglong)uVar39;
        } while ((ulonglong)(longlong)(int)uVar39 <
                 (ulonglong)(*(longlong *)(lVar14 + 0x220) - lVar42 >> 3));
      }
    }
    fVar51 = DAT_180b26e1c;
    local_190 = (longlong *)((ulonglong)local_190 & 0xffffffff00000000);
    local_178 = *(longlong **)(param_1 + 0x40);
    fVar55 = 0.0;
    if (*(longlong *)(param_1 + 0x48) - (longlong)local_178 >> 5 != 0) {
      local_118 = 0;
      local_110 = 0;
      local_120 = 0;
      local_188 = 0;
      do {
        lVar42 = local_188;
        iVar27 = 0;
        lVar14 = *(longlong *)(local_188 + (longlong)local_178);
        *(undefined8 *)(lVar14 + 0xe8) = 0;
        *(undefined4 *)(lVar14 + 0xf0) = local_110;
        bVar8 = 0;
        if (*(char *)(lVar14 + 0xa8) != '\0') {
          puVar24 = (undefined8 *)(lVar14 + 0x80);
          do {
            pfVar13 = (float *)*puVar24;
            *(float *)(lVar14 + 0xe8) = *pfVar13 + *(float *)(lVar14 + 0xe8);
            *(float *)(lVar14 + 0xec) = pfVar13[1] + *(float *)(lVar14 + 0xec);
            *(float *)(lVar14 + 0xf0) = pfVar13[2] + *(float *)(lVar14 + 0xf0);
            iVar27 = iVar27 + 1;
            puVar24 = puVar24 + 1;
            bVar8 = *(byte *)(lVar14 + 0xa8);
          } while (iVar27 < (int)(uint)bVar8);
        }
        fVar48 = fVar51 / (float)bVar8;
        *(float *)(lVar14 + 0xe8) = fVar48 * *(float *)(lVar14 + 0xe8);
        *(float *)(lVar14 + 0xec) = fVar48 * *(float *)(lVar14 + 0xec);
        *(float *)(lVar14 + 0xf0) = fVar48 * *(float *)(lVar14 + 0xf0);
        FUN_180410dd0(lVar14);
        if ((*(byte *)(lVar14 + 0x139) & 0x10) != 0) {
          plVar15 = (longlong *)(lVar14 + 0xb0);
          lVar41 = 4;
          do {
            lVar42 = *plVar15;
            if (lVar42 != 0) {
              FUN_180410dd0(lVar42);
              bVar8 = *(byte *)(lVar42 + 0x139);
              bVar32 = 1;
              cVar12 = FUN_180411000();
              if (((cVar12 != '\0') ||
                  (*(float *)(lVar42 + 0xd8) <= 0.0 && *(float *)(lVar42 + 0xd8) != 0.0)) ||
                 ((3 < *(byte *)(lVar42 + 0xa8) &&
                  (*(float *)(lVar42 + 0xe4) <= 0.0 && *(float *)(lVar42 + 0xe4) != 0.0)))) {
                bVar32 = 0;
              }
              *(byte *)(lVar42 + 0x139) = bVar8 & 0xfe | bVar32;
              if (((bVar8 & 1) != 0) && (bVar32 == 0)) {
                bVar11 = true;
              }
            }
            plVar15 = plVar15 + 1;
            lVar41 = lVar41 + -1;
            plVar33 = local_f8;
            lVar42 = local_188;
            plVar43 = local_128;
            plVar19 = local_100;
          } while (lVar41 != 0);
        }
        if (*(char *)(lVar42 + 0x1a + (longlong)local_178) != '\0') {
          bVar8 = *(byte *)(lVar14 + 0x139);
          cVar12 = FUN_180411000(lVar14);
          if (((cVar12 != '\0') ||
              (*(float *)(lVar14 + 0xd8) <= 0.0 && *(float *)(lVar14 + 0xd8) != 0.0)) ||
             ((3 < *(byte *)(lVar14 + 0xa8) &&
              (*(float *)(lVar14 + 0xe4) <= 0.0 && *(float *)(lVar14 + 0xe4) != 0.0)))) {
            bVar32 = 0;
          }
          else {
            bVar32 = 1;
          }
          *(byte *)(lVar14 + 0x139) = bVar8 & 0xfe | bVar32;
          lVar42 = local_188;
          if (((bVar8 & 1) != 0) && (bVar32 == 0)) {
            bVar11 = true;
          }
        }
        *(int *)(lVar14 + 0x124) = *(int *)(lVar14 + 0x124) + 1;
        iVar27 = *(int *)(lVar14 + 0x124);
        if (0x7fff < iVar27) {
          iVar27 = 0;
        }
        *(int *)(lVar14 + 0x124) = iVar27;
        local_198 = CONCAT44(fVar47,fVar47);
        local_180 = (longlong *)CONCAT44(fVar53,fVar53);
        if (*(byte *)(lVar14 + 0xa8) != 0) {
          puVar24 = (undefined8 *)(lVar14 + 0x80);
          uVar29 = (ulonglong)*(byte *)(lVar14 + 0xa8);
          fVar48 = fVar53;
          fVar49 = fVar47;
          fVar52 = fVar53;
          fVar54 = fVar47;
          do {
            fVar4 = *(float *)*puVar24;
            if (fVar4 <= fVar49) {
              fVar49 = fVar4;
            }
            fVar5 = ((float *)*puVar24)[1];
            if (fVar5 <= fVar54) {
              fVar54 = fVar5;
            }
            if (fVar52 <= fVar4) {
              fVar52 = fVar4;
            }
            if (fVar48 <= fVar5) {
              fVar48 = fVar5;
            }
            puVar24 = puVar24 + 1;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
          local_180 = (longlong *)CONCAT44(fVar48,fVar52);
          local_198 = CONCAT44(fVar54,fVar49);
        }
        FUN_18040eb70(plVar43,lVar14,*plVar19 + local_120 * 8,*plVar33 + local_120 * 8,&local_198,
                      &local_180);
        iVar27 = (int)local_190 + 1;
        local_190 = (longlong *)CONCAT44(local_190._4_4_,iVar27);
        local_188 = lVar42 + 0x20;
        local_178 = *(longlong **)(param_1 + 0x40);
        local_120 = (ulonglong)iVar27;
      } while (local_120 < (ulonglong)(*(longlong *)(param_1 + 0x48) - (longlong)local_178 >> 5));
    }
    plVar19 = (longlong *)0x0;
    if (*(int *)(param_1 + 0x108) != -1) {
      plVar33 = (longlong *)
                ((longlong)*(int *)(param_1 + 0x108) * 0x98 + *(longlong *)(local_108 + 0x32d8));
      _local_168 = ZEXT816(0);
      local_158 = (longlong *)0x0;
      uStack_150 = CONCAT44(uStack_150._4_4_,3);
      FUN_1803bae60(local_168,plVar33[1] - *plVar33 >> 3);
      fVar47 = *(float *)*plVar33;
      fVar53 = ((float *)*plVar33)[1];
      local_1a8 = (longlong *)
                  CONCAT44(fVar53 * fVar50 + fVar47 * fVar46 + fVar3,
                           fVar53 * fVar57 + fVar47 * (float)local_res20 + fVar56);
      auVar34 = local_168;
      *(longlong **)local_168 = local_1a8;
      *(undefined4 *)(plVar33 + 0x12) = 0;
      iVar27 = 1;
      if (1 < (ulonglong)(plVar33[1] - *plVar33 >> 3)) {
        auVar26 = local_168;
        do {
          pfVar13 = (float *)((longlong)auVar26 + *plVar33 + (8 - (longlong)local_168));
          fVar47 = *pfVar13;
          fVar53 = pfVar13[1];
          local_1a8 = (longlong *)
                      CONCAT44(fVar53 * fVar50 + fVar47 * fVar46 + fVar3,
                               fVar53 * fVar57 + fVar47 * (float)local_res20 + fVar56);
          *(longlong **)((longlong)auVar26 + 8) = local_1a8;
          fVar55 = SQRT((*(float *)auVar26 - *(float *)((longlong)auVar26 + 8)) *
                        (*(float *)auVar26 - *(float *)((longlong)auVar26 + 8)) +
                        (*(float *)((longlong)auVar26 + 4) - *(float *)((longlong)auVar26 + 0xc)) *
                        (*(float *)((longlong)auVar26 + 4) - *(float *)((longlong)auVar26 + 0xc))) +
                   *(float *)(plVar33 + 0x12);
          *(float *)(plVar33 + 0x12) = fVar55;
          iVar27 = iVar27 + 1;
          auVar26 = (undefined1  [8])((longlong)auVar26 + 8);
        } while ((ulonglong)(longlong)iVar27 < (ulonglong)(plVar33[1] - *plVar33 >> 3));
      }
      uVar29 = (longlong)plStack_160 - (longlong)local_168 >> 3;
      *(float *)(plVar33 + 0x12) =
           SQRT((*(float *)((longlong)local_168 + (uVar29 * 2 + -2) * 4) - *(float *)local_168) *
                (*(float *)((longlong)local_168 + (uVar29 * 2 + -2) * 4) - *(float *)local_168) +
                (*(float *)((longlong)local_168 + (uVar29 * 2 + -1) * 4) -
                *(float *)((longlong)local_168 + 4)) *
                (*(float *)((longlong)local_168 + (uVar29 * 2 + -1) * 4) -
                *(float *)((longlong)local_168 + 4))) + fVar55;
      FUN_18073ccb0(local_168);
      FUN_18073b930(plVar33 + 9,local_168,uVar29 & 0xffffffff,0);
      FUN_18074b280(auVar34);
    }
    fVar53 = DAT_180b276e0;
    fVar46 = DAT_180b267e8;
    puVar24 = *(undefined8 **)(param_1 + 0x88);
    fVar47 = DAT_180b26978;
    uVar39 = DAT_180b28980;
    for (puVar31 = *(undefined8 **)(param_1 + 0x80); DAT_180b26978 = fVar47, DAT_180b28980 = uVar39,
        puVar31 != puVar24; puVar31 = puVar31 + 6) {
      if ((*(char *)(puVar31 + 1) != '\0') || (*(char *)((longlong)puVar31 + 9) != '\0')) {
        puVar31[2] = 0;
        pfVar13 = (float *)*puVar31;
        iVar28 = (int)(((*pfVar13 - *(float *)(plVar43 + 1)) - fVar46) / *(float *)(plVar43 + 3));
        iVar27 = 0;
        if ((-1 < iVar28) && (iVar27 = iVar28, (int)plVar43[4] <= iVar28)) {
          iVar27 = (int)plVar43[4] + -1;
        }
        iVar28 = *(int *)((longlong)plVar43 + 0x24);
        iVar22 = (int)(((pfVar13[1] - *(float *)((longlong)plVar43 + 0xc)) - fVar46) /
                      *(float *)((longlong)plVar43 + 0x1c));
        iVar23 = 0;
        if ((-1 < iVar22) && (iVar23 = iVar22, iVar28 <= iVar22)) {
          iVar23 = iVar28 + -1;
        }
        lVar14 = (longlong)(iVar28 * iVar27 + iVar23);
        plVar15 = *(longlong **)(*plVar43 + 0x10 + lVar14 * 0x28);
        for (plVar33 = *(longlong **)(*plVar43 + 8 + lVar14 * 0x28); plVar33 != plVar15;
            plVar33 = plVar33 + 1) {
          lVar14 = *plVar33;
          if ((*(byte *)(lVar14 + 0x139) & 4) != 0) {
            for (plVar35 = *(longlong **)(param_1 + 0x40); plVar35 != *(longlong **)(param_1 + 0x48)
                ; plVar35 = plVar35 + 4) {
              lVar42 = *plVar35;
              if ((((lVar42 == lVar14) || (*(longlong *)(lVar42 + 0xb0) == lVar14)) ||
                  (*(longlong *)(lVar42 + 0xb8) == lVar14)) ||
                 ((*(longlong *)(lVar42 + 0xc0) == lVar14 || (*(longlong *)(lVar42 + 200) == lVar14)
                  ))) goto LAB_18042813b;
            }
          }
          cVar12 = FUN_180413700(lVar14,pfVar13);
          if (cVar12 != '\0') {
            fVar47 = (float)FUN_180413960(lVar14,pfVar13);
            if ((pfVar13[2] - fVar47 < fVar51) && (fVar53 < pfVar13[2] - fVar47)) {
              puVar31[2] = lVar14;
              break;
            }
          }
LAB_18042813b:
        }
      }
      fVar47 = DAT_180b26978;
      uVar39 = DAT_180b28980;
    }
    local_158 = (longlong *)0x0;
    uStack_150._4_4_ = (undefined4)((ulonglong)uStack_150 >> 0x20);
    uStack_150 = CONCAT44(uStack_150._4_4_,3);
    plVar43 = *(longlong **)(param_1 + 0x60);
    plVar33 = *(longlong **)(param_1 + 0x68);
    plStack_160 = (longlong *)0x0;
    plVar15 = plStack_160;
    local_180 = plVar33;
    auVar45 = ZEXT816(0);
    if (plVar43 != plVar33) {
      local_190 = (longlong *)0x0;
      plVar35 = plVar19;
      _local_168 = ZEXT816(0);
      do {
        if ((char)plVar43[2] != '\0') {
          local_178 = *(longlong **)
                       (*(longlong *)(param_1 + 0x80) + 0x10 +
                       (longlong)*(int *)((longlong)plVar43 + 0xc) * 0x30);
          lVar14 = *(longlong *)(*plVar43 + 0x10);
          plVar16 = (longlong *)plVar43[4];
          plVar25 = *(longlong **)
                     (*(longlong *)(param_1 + 0x80) + 0x10 + (longlong)(int)plVar43[1] * 0x30);
          for (plVar17 = (longlong *)plVar43[3]; local_f8 = plVar25, plVar17 != plVar16;
              plVar17 = plVar17 + 1) {
            lVar42 = *plVar17;
            plVar33 = *(longlong **)(lVar42 + 0x100);
            plVar15 = *(longlong **)(lVar42 + 0xf8);
            if (plVar15 != plVar33) {
              do {
                if (*plVar15 == lVar14) {
                  if (plVar15 == plVar33) goto LAB_1804282b2;
                  plVar35 = plVar15 + 1;
                  plVar25 = (longlong *)
                            ((ulonglong)((longlong)plVar33 + (7 - (longlong)plVar35)) >> 3);
                  if (plVar33 < plVar35) {
                    plVar25 = plVar19;
                  }
                  plVar30 = plVar19;
                  if (plVar25 != (longlong *)0x0) {
                    do {
                      if (*plVar35 != lVar14) {
                        *plVar15 = *plVar35;
                        plVar15 = plVar15 + 1;
                      }
                      plVar35 = plVar35 + 1;
                      plVar30 = (longlong *)((longlong)plVar30 + 1);
                    } while (plVar30 != plVar25);
                  }
                  break;
                }
                plVar15 = plVar15 + 1;
              } while (plVar15 != plVar33);
              if (plVar15 != plVar33) {
                plVar35 = *(longlong **)(lVar42 + 0x100);
                if (plVar33 != plVar35) {
                  memmove(plVar15,plVar33,(longlong)plVar35 - (longlong)plVar33);
                  plVar35 = *(longlong **)(lVar42 + 0x100);
                }
                *(ulonglong *)(lVar42 + 0x100) =
                     (longlong)plVar35 -
                     ((longlong)plVar33 - (longlong)plVar15 & 0xfffffffffffffff8U);
              }
            }
LAB_1804282b2:
            plVar25 = local_f8;
            plVar15 = local_190;
            plVar35 = local_158;
            plVar33 = local_180;
          }
          *(undefined8 *)(lVar14 + 0x100) = *(undefined8 *)(lVar14 + 0xf8);
          plVar43[4] = plVar43[3];
          auVar34 = local_168;
          plVar16 = plVar19;
          if (plVar25 == (longlong *)0x0) {
            if (local_178 == (longlong *)0x0) {
              if (plVar15 < plVar35) {
                local_190 = plVar15 + 1;
                plStack_160 = local_190;
                *plVar15 = 0;
                plVar15 = local_190;
                goto LAB_180428c80;
              }
              sVar18 = (longlong)plVar15 - (longlong)local_168;
              lVar14 = (longlong)sVar18 >> 3;
              if (lVar14 == 0) {
                lVar42 = 1;
LAB_18042834b:
                plVar33 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar42 * 8,3);
              }
              else {
                lVar42 = lVar14 * 2;
                plVar33 = plVar19;
                if (lVar42 != 0) goto LAB_18042834b;
              }
              plVar35 = plVar33;
              if (auVar34 != (undefined1  [8])plVar15) {
                pvVar20 = memmove(plVar33,(void *)auVar34,sVar18);
                plVar35 = (longlong *)((longlong)pvVar20 + lVar14 * 8);
              }
              *plVar35 = 0;
              plVar15 = plVar35 + 1;
              local_190 = plVar15;
              if (auVar34 != (undefined1  [8])0x0) {
                FUN_18074b280(auVar34);
              }
              plStack_160 = plVar15;
              local_168 = (undefined1  [8])plVar33;
              local_158 = plVar33 + lVar42;
              plVar35 = local_158;
              plVar33 = local_180;
              goto LAB_180428c80;
            }
            if (plVar15 < plVar35) {
              plVar33 = plVar15 + 1;
              plStack_160 = plVar33;
              *plVar15 = (longlong)local_178;
              local_190 = plVar33;
              goto LAB_180428542;
            }
            local_res20 = (longlong *)((longlong)plVar15 - (longlong)local_168);
            lVar42 = (longlong)local_res20 >> 3;
            if (lVar42 == 0) {
              local_res10 = 1;
LAB_180428416:
              plVar16 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,local_res10 * 8);
            }
            else {
              local_res10 = lVar42 * 2;
              if (local_res10 != 0) goto LAB_180428416;
            }
            if (auVar34 == (undefined1  [8])plVar15) {
              *plVar16 = (longlong)local_178;
              plVar33 = plVar16;
            }
            else {
              pvVar20 = memmove(plVar16,(void *)auVar34,(size_t)local_res20);
              plVar33 = (longlong *)((longlong)pvVar20 + lVar42 * 8);
              *plVar33 = (longlong)local_178;
            }
LAB_180428513:
            plVar33 = plVar33 + 1;
            local_190 = plVar33;
            if (auVar34 != (undefined1  [8])0x0) {
              FUN_18074b280(auVar34);
            }
            local_158 = plVar16 + local_res10;
            plStack_160 = plVar33;
            local_168 = (undefined1  [8])plVar16;
          }
          else {
            if (plVar35 <= plVar15) {
              local_res20 = (longlong *)((longlong)plVar15 - (longlong)local_168);
              lVar42 = (longlong)local_res20 >> 3;
              if (lVar42 == 0) {
                local_res10 = 1;
LAB_1804284ce:
                plVar16 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,local_res10 * 8);
              }
              else {
                local_res10 = lVar42 * 2;
                if (local_res10 != 0) goto LAB_1804284ce;
              }
              plVar33 = plVar16;
              if (auVar34 != (undefined1  [8])plVar15) {
                pvVar20 = memmove(plVar16,(void *)auVar34,(size_t)local_res20);
                plVar33 = (longlong *)((longlong)pvVar20 + lVar42 * 8);
              }
              *plVar33 = (longlong)plVar25;
              goto LAB_180428513;
            }
            plVar33 = plVar15 + 1;
            plStack_160 = plVar33;
            *plVar15 = (longlong)plVar25;
            local_190 = plVar33;
          }
LAB_180428542:
          if (plVar25 == local_178) {
            puVar24 = *(undefined8 **)(lVar14 + 0x100);
            if (puVar24 < *(undefined8 **)(lVar14 + 0x108)) {
              *(undefined8 **)(lVar14 + 0x100) = puVar24 + 1;
              *puVar24 = plVar25;
            }
            else {
              puVar31 = *(undefined8 **)(lVar14 + 0xf8);
              local_res10 = (longlong)puVar24 - (longlong)puVar31 >> 3;
              if (local_res10 == 0) {
                local_res10 = 1;
LAB_1804285a6:
                plVar15 = (longlong *)
                          crash_write_memory_dump_core(DAT_180d9d9a8,local_res10 * 8,
                                        *(undefined1 *)(lVar14 + 0x110));
                puVar24 = *(undefined8 **)(lVar14 + 0x100);
                puVar31 = *(undefined8 **)(lVar14 + 0xf8);
              }
              else {
                local_res10 = local_res10 * 2;
                plVar15 = plVar19;
                if (local_res10 != 0) goto LAB_1804285a6;
              }
              plVar35 = plVar15;
              if (puVar31 != puVar24) {
                pvVar20 = memmove(plVar15,puVar31,(longlong)puVar24 - (longlong)puVar31);
                plVar35 = (longlong *)
                          ((longlong)pvVar20 + ((longlong)puVar24 - (longlong)puVar31 >> 3) * 8);
              }
              *plVar35 = (longlong)plVar25;
              if (*(longlong *)(lVar14 + 0xf8) != 0) {
                FUN_18074b280();
              }
              *(longlong **)(lVar14 + 0xf8) = plVar15;
              *(longlong **)(lVar14 + 0x100) = plVar35 + 1;
              *(longlong **)(lVar14 + 0x108) = plVar15 + local_res10;
            }
            plVar15 = (longlong *)plVar25[0x20];
            if (plVar15 < (longlong *)plVar25[0x21]) {
              plVar25[0x20] = (longlong)(plVar15 + 1);
              *plVar15 = lVar14;
            }
            else {
              plVar35 = (longlong *)plVar25[0x1f];
              local_res10 = (longlong)plVar15 - (longlong)plVar35 >> 3;
              if (local_res10 == 0) {
                local_res10 = 1;
LAB_180428681:
                plVar16 = (longlong *)
                          crash_write_memory_dump_core(DAT_180d9d9a8,local_res10 * 8,(char)plVar25[0x22]);
                plVar15 = (longlong *)plVar25[0x20];
                plVar35 = (longlong *)plVar25[0x1f];
              }
              else {
                local_res10 = local_res10 * 2;
                plVar16 = plVar19;
                if (local_res10 != 0) goto LAB_180428681;
              }
              plVar17 = plVar16;
              if (plVar35 != plVar15) {
                pvVar20 = memmove(plVar16,plVar35,(longlong)plVar15 - (longlong)plVar35);
                plVar17 = (longlong *)
                          ((longlong)pvVar20 + ((longlong)plVar15 - (longlong)plVar35 >> 3) * 8);
              }
              *plVar17 = lVar14;
              if (plVar25[0x1f] != 0) {
                FUN_18074b280();
              }
              plVar25[0x1f] = (longlong)plVar16;
              plVar25[0x20] = (longlong)(plVar17 + 1);
              plVar25[0x21] = (longlong)(plVar16 + local_res10);
            }
            puVar24 = (undefined8 *)plVar43[4];
            plVar15 = plVar33;
            if (puVar24 < (undefined8 *)plVar43[5]) {
              plVar43[4] = (longlong)(puVar24 + 1);
              *puVar24 = plVar25;
              plVar35 = local_158;
              plVar33 = local_180;
            }
            else {
              puVar31 = (undefined8 *)plVar43[3];
              lVar14 = (longlong)puVar24 - (longlong)puVar31 >> 3;
              if (lVar14 == 0) {
                lVar14 = 1;
LAB_180428747:
                plVar33 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar14 * 8,(char)plVar43[6]);
                puVar24 = (undefined8 *)plVar43[4];
                puVar31 = (undefined8 *)plVar43[3];
              }
              else {
                lVar14 = lVar14 * 2;
                plVar33 = plVar19;
                if (lVar14 != 0) goto LAB_180428747;
              }
              plVar35 = plVar33;
              if (puVar31 != puVar24) {
                pvVar20 = memmove(plVar33,puVar31,(longlong)puVar24 - (longlong)puVar31);
                plVar35 = (longlong *)
                          ((longlong)pvVar20 + ((longlong)puVar24 - (longlong)puVar31 >> 3) * 8);
              }
              *plVar35 = (longlong)plVar25;
              if (plVar43[3] != 0) {
                FUN_18074b280();
              }
              plVar43[3] = (longlong)plVar33;
              plVar43[4] = (longlong)(plVar35 + 1);
              plVar43[5] = (longlong)(plVar33 + lVar14);
              plVar35 = local_158;
              plVar33 = local_180;
            }
          }
          else {
            plVar33 = (longlong *)**(undefined8 **)*plVar43;
            uVar9 = *(undefined8 *)((undefined8 *)*plVar43)[1];
            local_198._4_4_ = (float)((ulonglong)uVar9 >> 0x20);
            local_res20._4_4_ = (float)((ulonglong)plVar33 >> 0x20);
            fVar53 = local_198._4_4_ - local_res20._4_4_;
            local_198._0_4_ = (float)uVar9;
            local_res20._0_4_ = SUB84(plVar33,0);
            fVar50 = (float)local_198 - (float)local_res20;
            fVar46 = fVar50 * fVar50 + fVar53 * fVar53;
            auVar45 = rsqrtss(ZEXT416((uint)(fVar53 * fVar53)),ZEXT416((uint)fVar46));
            fVar51 = auVar45._0_4_;
            fVar56 = _DAT_180b27fa0 * fVar51 * (_DAT_180b28510 - fVar46 * fVar51 * fVar51);
            fVar50 = fVar56 * fVar50;
            fVar56 = fVar56 * fVar53;
            local_1a8 = local_178;
            bVar37 = false;
            plVar16 = local_178;
            plVar17 = plVar25;
            fVar51 = local_res20._4_4_;
            fVar46 = (float)local_res20;
            local_res20 = plVar33;
            fVar53 = (float)local_198;
            fVar57 = local_198._4_4_;
LAB_180428860:
            while ((local_198 = uVar9, plVar25 == (longlong *)0x0 ||
                   ((plVar25[0x20] - plVar25[0x1f] >> 3 != 0 &&
                    (*(longlong *)(plVar25[0x20] + -8) == lVar14))))) {
              plVar15 = local_190;
              plVar35 = local_158;
              plVar33 = local_180;
              if (bVar37) goto LAB_180428c80;
              bVar37 = true;
              plVar33 = *(longlong **)((undefined8 *)*plVar43)[1];
              uVar9 = **(undefined8 **)*plVar43;
              fVar50 = (float)((uint)fVar50 ^ uVar39);
              fVar56 = (float)((uint)fVar56 ^ uVar39);
              local_res20._4_4_ = (float)((ulonglong)plVar33 >> 0x20);
              local_res20._0_4_ = SUB84(plVar33,0);
              local_198._4_4_ = (float)((ulonglong)uVar9 >> 0x20);
              local_198._0_4_ = (float)uVar9;
              plVar25 = plVar16;
              fVar51 = local_res20._4_4_;
              fVar46 = (float)local_res20;
              local_res20 = plVar33;
              local_1a8 = plVar17;
              fVar53 = (float)local_198;
              fVar57 = local_198._4_4_;
            }
            puVar24 = *(undefined8 **)(lVar14 + 0x100);
            if (puVar24 < *(undefined8 **)(lVar14 + 0x108)) {
              *(undefined8 **)(lVar14 + 0x100) = puVar24 + 1;
              *puVar24 = plVar25;
            }
            else {
              puVar31 = *(undefined8 **)(lVar14 + 0xf8);
              lVar42 = (longlong)puVar24 - (longlong)puVar31 >> 3;
              if (lVar42 == 0) {
                lVar42 = 1;
LAB_1804288de:
                plVar33 = (longlong *)
                          crash_write_memory_dump_core(DAT_180d9d9a8,lVar42 * 8,*(undefined1 *)(lVar14 + 0x110));
                puVar24 = *(undefined8 **)(lVar14 + 0x100);
                puVar31 = *(undefined8 **)(lVar14 + 0xf8);
              }
              else {
                lVar42 = lVar42 * 2;
                plVar33 = plVar19;
                if (lVar42 != 0) goto LAB_1804288de;
              }
              plVar15 = plVar33;
              if (puVar31 != puVar24) {
                pvVar20 = memmove(plVar33,puVar31,(longlong)puVar24 - (longlong)puVar31);
                plVar15 = (longlong *)
                          ((longlong)pvVar20 + ((longlong)puVar24 - (longlong)puVar31 >> 3) * 8);
              }
              *plVar15 = (longlong)plVar25;
              if (*(longlong *)(lVar14 + 0xf8) != 0) {
                FUN_18074b280();
              }
              *(longlong **)(lVar14 + 0xf8) = plVar33;
              *(longlong **)(lVar14 + 0x100) = plVar15 + 1;
              *(longlong **)(lVar14 + 0x108) = plVar33 + lVar42;
            }
            plVar33 = (longlong *)plVar25[0x20];
            if (plVar33 < (longlong *)plVar25[0x21]) {
              plVar25[0x20] = (longlong)(plVar33 + 1);
              *plVar33 = lVar14;
            }
            else {
              plVar15 = (longlong *)plVar25[0x1f];
              lVar42 = (longlong)plVar33 - (longlong)plVar15 >> 3;
              if (lVar42 == 0) {
                lVar42 = 1;
LAB_1804289a9:
                plVar35 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar42 * 8,(char)plVar25[0x22]);
                plVar33 = (longlong *)plVar25[0x20];
                plVar15 = (longlong *)plVar25[0x1f];
              }
              else {
                lVar42 = lVar42 * 2;
                plVar35 = plVar19;
                if (lVar42 != 0) goto LAB_1804289a9;
              }
              plVar16 = plVar35;
              if (plVar15 != plVar33) {
                pvVar20 = memmove(plVar35,plVar15,(longlong)plVar33 - (longlong)plVar15);
                plVar16 = (longlong *)
                          ((longlong)pvVar20 + ((longlong)plVar33 - (longlong)plVar15 >> 3) * 8);
              }
              *plVar16 = lVar14;
              if (plVar25[0x1f] != 0) {
                FUN_18074b280();
              }
              plVar25[0x1f] = (longlong)plVar35;
              plVar25[0x20] = (longlong)(plVar16 + 1);
              plVar25[0x21] = (longlong)(plVar35 + lVar42);
            }
            puVar24 = (undefined8 *)plVar43[4];
            if (puVar24 < (undefined8 *)plVar43[5]) {
              plVar43[4] = (longlong)(puVar24 + 1);
              *puVar24 = plVar25;
            }
            else {
              puVar31 = (undefined8 *)plVar43[3];
              lVar42 = (longlong)puVar24 - (longlong)puVar31 >> 3;
              if (lVar42 == 0) {
                lVar42 = 1;
LAB_180428a68:
                plVar33 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar42 * 8,(char)plVar43[6]);
                puVar24 = (undefined8 *)plVar43[4];
                puVar31 = (undefined8 *)plVar43[3];
              }
              else {
                lVar42 = lVar42 * 2;
                plVar33 = plVar19;
                if (lVar42 != 0) goto LAB_180428a68;
              }
              plVar15 = plVar33;
              if (puVar31 != puVar24) {
                pvVar20 = memmove(plVar33,puVar31,(longlong)puVar24 - (longlong)puVar31);
                plVar15 = (longlong *)
                          ((longlong)pvVar20 + ((longlong)puVar24 - (longlong)puVar31 >> 3) * 8);
              }
              *plVar15 = (longlong)plVar25;
              if (plVar43[3] != 0) {
                FUN_18074b280();
              }
              plVar43[3] = (longlong)plVar33;
              plVar43[4] = (longlong)(plVar15 + 1);
              plVar43[5] = (longlong)(plVar33 + lVar42);
            }
            plVar15 = local_190;
            plVar35 = local_158;
            plVar33 = local_180;
            if (plVar25 != local_1a8) {
              bVar10 = true;
              bVar8 = *(byte *)(plVar25 + 0x15);
              plVar33 = plVar25;
              if ((ulonglong)bVar8 != 0) {
                plVar15 = plVar25 + 0xc;
                plVar35 = plVar19;
                do {
                  puVar24 = (undefined8 *)*plVar15;
                  if (*(char *)(puVar24 + 4) != '\x01') {
                    uVar9 = *(undefined8 *)*puVar24;
                    uVar29 = *(ulonglong *)puVar24[1];
                    local_188 = 0;
                    local_120._0_4_ = (float)uVar29;
                    local_198._0_4_ = (float)uVar9;
                    local_120._4_4_ = (float)(uVar29 >> 0x20);
                    local_198._4_4_ = (float)((ulonglong)uVar9 >> 0x20);
                    local_128 = (longlong *)
                                CONCAT44(local_120._4_4_ - local_198._4_4_,
                                         (float)local_120 - (float)local_198);
                    local_118 = CONCAT44(fVar57 - fVar51,fVar53 - fVar46);
                    local_198 = uVar9;
                    local_120 = uVar29;
                    cVar12 = FUN_18041ccc0(&local_res20,&local_118,&local_198,&local_128,&local_188)
                    ;
                    if (cVar12 != '\0') {
                      plVar33 = (longlong *)puVar24[2];
                      if (plVar33 == plVar25) {
                        plVar33 = (longlong *)puVar24[3];
                      }
                      fVar46 = fVar50 * fVar47 + (float)local_188;
                      fVar51 = fVar56 * fVar47 + local_188._4_4_;
                      local_100 = (longlong *)CONCAT44(fVar51,fVar46);
                      local_res20 = local_100;
                      bVar10 = false;
                      break;
                    }
                  }
                  plVar35 = (longlong *)((longlong)plVar35 + 1);
                  plVar15 = plVar15 + 1;
                } while ((longlong)plVar35 < (longlong)(ulonglong)bVar8);
              }
              plVar25 = plVar19;
              plVar16 = local_178;
              plVar17 = local_f8;
              uVar9 = local_198;
              if (!bVar10) {
                plVar25 = plVar33;
              }
              goto LAB_180428860;
            }
          }
        }
LAB_180428c80:
        plVar43 = plVar43 + 7;
        auVar45 = _local_168;
      } while (plVar43 != plVar33);
    }
    _local_168 = auVar45;
    puVar2 = (ulonglong *)(param_1 + 0x110);
    plVar43 = *(longlong **)(param_1 + 0x118);
    plVar33 = (longlong *)*puVar2;
    auVar34 = local_168;
    sVar18 = (longlong)plVar15 - (longlong)local_168;
    uVar29 = (longlong)sVar18 >> 3;
    if ((longlong)plVar43 - (longlong)plVar33 >> 3 == uVar29) {
      if (uVar29 != 0) {
        auVar26 = local_168;
        plVar35 = plVar19;
        do {
          iVar27 = -1;
          if (*(longlong *)auVar26 != 0) {
            iVar27 = *(int *)(*(longlong *)auVar26 + 0x128);
          }
          lVar14 = *(longlong *)(((longlong)plVar33 - (longlong)local_168) + (longlong)auVar26);
          if (lVar14 == 0) {
            iVar28 = -1;
          }
          else {
            iVar28 = *(int *)(lVar14 + 0x128);
          }
          if (iVar27 != iVar28) goto LAB_180428d34;
          uVar39 = (int)plVar35 + 1;
          plVar35 = (longlong *)(ulonglong)uVar39;
          auVar26 = (undefined1  [8])((longlong)auVar26 + 8);
        } while ((ulonglong)(longlong)(int)uVar39 < uVar29);
      }
    }
    else {
LAB_180428d34:
      plVar35 = (longlong *)((ulonglong)((longlong)plVar43 + (7 - (longlong)plVar33)) >> 3);
      if (plVar43 < plVar33) {
        plVar35 = plVar19;
      }
      plVar43 = plVar19;
      if (plVar35 != (longlong *)0x0) {
        do {
          if ((*plVar33 != 0) && (*(int *)(*plVar33 + 0x128) != -1)) {
            FUN_1804158d0();
          }
          plVar33 = plVar33 + 1;
          plVar43 = (longlong *)((longlong)plVar43 + 1);
        } while (plVar43 != plVar35);
      }
      plVar43 = (longlong *)(sVar18 + 7 >> 3);
      if (plVar15 < (ulonglong)auVar34) {
        plVar43 = plVar19;
      }
      auVar26 = auVar34;
      plVar33 = plVar19;
      if (plVar43 != (longlong *)0x0) {
        do {
          if ((*(longlong *)auVar26 != 0) && (*(int *)(*(longlong *)auVar26 + 0x128) != -1)) {
            FUN_1804158d0();
          }
          plVar33 = (longlong *)((longlong)plVar33 + 1);
          auVar26 = (undefined1  [8])((longlong)auVar26 + 8);
        } while (plVar33 != plVar43);
      }
      plVar33 = *(longlong **)(param_1 + 0x68);
      lVar14 = local_108;
      for (plVar35 = *(longlong **)(param_1 + 0x60); local_108 = lVar14, plVar35 != plVar33;
          plVar35 = plVar35 + 7) {
        if (((char)plVar35[2] != '\0') && (*(int *)(*(longlong *)(*plVar35 + 0x10) + 0x128) != -1))
        {
          FUN_1804158d0();
        }
        lVar14 = local_108;
      }
      plVar33 = (longlong *)*puVar2;
      local_res20 = (longlong *)0x0;
      plVar35 = (longlong *)((*(longlong *)(param_1 + 0x118) - (longlong)plVar33) + 7U >> 3);
      if (*(longlong **)(param_1 + 0x118) < plVar33) {
        plVar35 = plVar19;
      }
      if (plVar35 != (longlong *)0x0) {
        do {
          lVar42 = *plVar33;
          if ((lVar42 != 0) && (*(int *)(lVar42 + 0x128) == -1)) {
            *(int *)(lVar14 + 0x3318) = *(int *)(lVar14 + 0x3318) + 1;
            FUN_1804158d0(local_res20,lVar42,*(undefined4 *)(lVar14 + 0x3318));
          }
          plVar33 = plVar33 + 1;
          local_res20 = (longlong *)((longlong)local_res20 + 1);
        } while (local_res20 != plVar35);
        auVar34 = local_168;
      }
      lVar14 = local_108;
      plVar33 = plVar19;
      if (plVar43 != (longlong *)0x0) {
        do {
          if ((*(longlong *)auVar34 != 0) && (*(int *)(*(longlong *)auVar34 + 0x128) == -1)) {
            *(int *)(lVar14 + 0x3318) = *(int *)(lVar14 + 0x3318) + 1;
            FUN_1804158d0();
          }
          auVar34 = (undefined1  [8])((longlong)auVar34 + 8);
          plVar33 = (longlong *)((longlong)plVar33 + 1);
        } while (plVar33 != plVar43);
        auVar34 = local_168;
      }
      plVar43 = *(longlong **)(param_1 + 0x68);
      for (plVar33 = *(longlong **)(param_1 + 0x60); plVar33 != plVar43; plVar33 = plVar33 + 7) {
        if (((char)plVar33[2] != '\0') && (*(int *)(*(longlong *)(*plVar33 + 0x10) + 0x128) == -1))
        {
          FUN_1804158d0();
        }
      }
      if (puVar2 != (ulonglong *)local_168) {
        pvVar20 = (void *)*puVar2;
        if ((ulonglong)(*(longlong *)(param_1 + 0x120) - (longlong)pvVar20 >> 3) < uVar29) {
          if (uVar29 != 0) {
            plVar19 = (longlong *)
                      crash_write_memory_dump_core(DAT_180d9d9a8,uVar29 * 8,*(undefined1 *)(param_1 + 0x128));
          }
          if (auVar34 != (undefined1  [8])plVar15) {
            memmove(plVar19,(void *)auVar34,sVar18);
          }
          if (*puVar2 != 0) {
            FUN_18074b280();
          }
          *puVar2 = (ulonglong)plVar19;
          *(longlong **)(param_1 + 0x118) = plVar19 + uVar29;
          *(longlong **)(param_1 + 0x120) = plVar19 + uVar29;
        }
        else {
          pvVar21 = *(void **)(param_1 + 0x118);
          uVar36 = (longlong)pvVar21 - (longlong)pvVar20 >> 3;
          if (uVar36 < uVar29) {
            plVar43 = (longlong *)((longlong)auVar34 + uVar36 * 8);
            if (auVar34 != (undefined1  [8])plVar43) {
              memmove(pvVar20,(void *)auVar34,(longlong)plVar43 - (longlong)auVar34);
              pvVar21 = *(void **)(param_1 + 0x118);
            }
            if (plVar43 != plVar15) {
              pvVar21 = memmove(pvVar21,plVar43,(longlong)plVar15 - (longlong)plVar43);
              pvVar21 = (void *)((longlong)pvVar21 +
                                ((longlong)plVar15 - (longlong)plVar43 >> 3) * 8);
            }
            *(void **)(param_1 + 0x118) = pvVar21;
          }
          else {
            if (auVar34 != (undefined1  [8])plVar15) {
              pvVar20 = memmove(pvVar20,(void *)auVar34,sVar18);
              pvVar20 = (void *)((longlong)pvVar20 + uVar29 * 8);
            }
            *(void **)(param_1 + 0x118) = pvVar20;
          }
        }
      }
    }
    if ((bVar11) &&
       ((*(longlong *)(local_108 + 0x3388) != 0 || (*(longlong *)(local_108 + 0x3390) != 0)))) {
      (**(code **)(local_108 + 0x3390))();
    }
    if (auVar34 != (undefined1  [8])0x0) {
      FUN_18074b280(auVar34);
    }
  }
  return;
}




/* FUN_180429070 @ 0x180429070 */

undefined8 *
FUN_180429070(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  void *_Src;
  longlong lVar2;
  void *pvVar3;
  longlong lVar4;
  size_t _Size;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  *(undefined1 *)((longlong)param_1 + 0x11) = *(undefined1 *)((longlong)param_2 + 0x11);
  lVar4 = (longlong)(param_2[4] - param_2[3]) >> 3;
  uVar1 = *(uint *)(param_2 + 6);
  *(uint *)(param_1 + 6) = uVar1;
  if (lVar4 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,uVar1 & 0xff,param_4,0xfffffffffffffffe);
  }
  param_1[3] = lVar2;
  param_1[4] = lVar2;
  param_1[5] = lVar2 + lVar4 * 8;
  pvVar3 = (void *)param_1[3];
  _Src = (void *)param_2[3];
  if (_Src != (void *)param_2[4]) {
    _Size = (longlong)param_2[4] - (longlong)_Src;
    pvVar3 = memmove(pvVar3,_Src,_Size);
    pvVar3 = (void *)((longlong)pvVar3 + ((longlong)_Size >> 3) * 8);
  }
  param_1[4] = pvVar3;
  return param_1;
}




/* FUN_180429140 @ 0x180429140 */

void FUN_180429140(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  longlong lVar9;
  
  puVar7 = (undefined4 *)param_1[1];
  puVar4 = (undefined4 *)*param_1;
  lVar9 = ((longlong)puVar7 - (longlong)puVar4) / 0x98;
  if (lVar9 == 0) {
    lVar9 = 1;
  }
  else {
    lVar9 = lVar9 * 2;
    if (lVar9 == 0) {
      lVar3 = 0;
      goto LAB_1804291c7;
    }
  }
  lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 0x98,(char)param_1[3],param_4,0xfffffffffffffffe);
  puVar7 = (undefined4 *)param_1[1];
  puVar4 = (undefined4 *)*param_1;
LAB_1804291c7:
  lVar5 = lVar3;
  if (puVar4 != puVar7) {
    puVar8 = puVar4 + 0x24;
    do {
      FUN_18073adc0(lVar5,puVar8 + -0x24);
      FUN_18073adc0((longlong)puVar8 + (lVar3 - (longlong)puVar4) + -0x48,puVar8 + -0x12);
      *(undefined4 *)((lVar3 - (longlong)puVar4) + (longlong)puVar8) = *puVar8;
      lVar5 = lVar5 + 0x98;
      puVar1 = puVar8 + 2;
      puVar8 = puVar8 + 0x26;
    } while (puVar1 != puVar7);
  }
  FUN_18073adc0(lVar5,param_2);
  FUN_18073adc0(lVar5 + 0x48,param_2 + 0x48);
  *(undefined4 *)(lVar5 + 0x90) = *(undefined4 *)(param_2 + 0x90);
  plVar2 = (longlong *)param_1[1];
  plVar6 = (longlong *)*param_1;
  if (plVar6 != plVar2) {
    do {
      if (plVar6[9] != 0) {
        FUN_18074b280();
      }
      if (*plVar6 != 0) {
        FUN_18074b280();
      }
      plVar6 = plVar6 + 0x13;
    } while (plVar6 != plVar2);
    plVar6 = (longlong *)*param_1;
  }
  if (plVar6 != (longlong *)0x0) {
    FUN_18074b280(plVar6);
  }
  *param_1 = lVar3;
  param_1[1] = lVar5 + 0x98;
  param_1[2] = lVar9 * 0x98 + lVar3;
  return;
}




/* FUN_180429300 @ 0x180429300 */

void FUN_180429300(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 *puVar10;
  longlong lVar11;
  
  puVar10 = (undefined4 *)param_1[1];
  puVar5 = (undefined4 *)*param_1;
  lVar11 = ((longlong)puVar10 - (longlong)puVar5) / 0x38;
  puVar4 = (undefined8 *)0x0;
  if (lVar11 == 0) {
    lVar11 = 1;
  }
  else {
    lVar11 = lVar11 * 2;
    if (lVar11 == 0) goto LAB_180429380;
  }
  puVar4 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 * 0x38,(char)param_1[3],param_4,0xfffffffffffffffe);
  puVar10 = (undefined4 *)param_1[1];
  puVar5 = (undefined4 *)*param_1;
LAB_180429380:
  puVar7 = puVar4;
  if (puVar5 != puVar10) {
    lVar9 = (longlong)puVar4 - (longlong)puVar5;
    puVar5 = puVar5 + 0xc;
    do {
      *puVar7 = *(undefined8 *)(puVar5 + -0xc);
      *(undefined8 *)(lVar9 + -0x28 + (longlong)puVar5) = *(undefined8 *)(puVar5 + -10);
      *(undefined1 *)(lVar9 + -0x20 + (longlong)puVar5) = *(undefined1 *)(puVar5 + -8);
      *(undefined1 *)(lVar9 + -0x1f + (longlong)puVar5) = *(undefined1 *)((longlong)puVar5 + -0x1f);
      puVar6 = (undefined8 *)((longlong)puVar5 + lVar9 + -0x18);
      *puVar6 = 0;
      *(undefined8 *)(lVar9 + -0x10 + (longlong)puVar5) = 0;
      *(undefined8 *)(lVar9 + -8 + (longlong)puVar5) = 0;
      *(undefined4 *)(lVar9 + (longlong)puVar5) = *puVar5;
      uVar3 = *puVar6;
      *puVar6 = *(undefined8 *)(puVar5 + -6);
      *(undefined8 *)(puVar5 + -6) = uVar3;
      uVar3 = *(undefined8 *)(lVar9 + -0x10 + (longlong)puVar5);
      *(undefined8 *)(lVar9 + -0x10 + (longlong)puVar5) = *(undefined8 *)(puVar5 + -4);
      *(undefined8 *)(puVar5 + -4) = uVar3;
      uVar3 = *(undefined8 *)(lVar9 + -8 + (longlong)puVar5);
      *(undefined8 *)(lVar9 + -8 + (longlong)puVar5) = *(undefined8 *)(puVar5 + -2);
      *(undefined8 *)(puVar5 + -2) = uVar3;
      uVar2 = *(undefined4 *)(lVar9 + (longlong)puVar5);
      *(undefined4 *)(lVar9 + (longlong)puVar5) = *puVar5;
      *puVar5 = uVar2;
      puVar7 = puVar7 + 7;
      puVar1 = puVar5 + 2;
      puVar5 = puVar5 + 0xe;
    } while (puVar1 != puVar10);
  }
  FUN_180429070(puVar7,param_2);
  lVar9 = param_1[1];
  lVar8 = *param_1;
  if (lVar8 != lVar9) {
    do {
      if (*(longlong *)(lVar8 + 0x18) != 0) {
        FUN_18074b280();
      }
      lVar8 = lVar8 + 0x38;
    } while (lVar8 != lVar9);
    lVar8 = *param_1;
  }
  if (lVar8 != 0) {
    FUN_18074b280(lVar8);
  }
  *param_1 = (longlong)puVar4;
  param_1[1] = (longlong)(puVar7 + 7);
  param_1[2] = (longlong)(puVar4 + lVar11 * 7);
  return;
}




/* FUN_1804294c0 @ 0x1804294c0 */

undefined4 FUN_1804294c0(void)

{
  return DAT_180da0c1c;
}




/* composite_component_class_name @ 0x1804294d0 */

undefined8 * composite_component_class_name(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0x16;
  strcpy_s((char *)param_2[1],0x80,"rglComposite_component");
  return param_2;
}




/* FUN_180429550 @ 0x180429550 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_180429550(undefined8 *param_1)

{
  undefined8 uVar1;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglEntity_component::vftable;
  *(undefined4 *)(param_1 + 2) = 4;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[5] = 0;
  *param_1 = rglComposite_component::vftable;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 3;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 3;
  param_1[0x14] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  uVar1 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0xac) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0xb4) = uVar1;
  uVar1 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0xbc) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0xc4) = uVar1;
  uVar1 = _UNK_180ae2698;
  *(undefined8 *)((longlong)param_1 + 0xcc) = _DAT_180ae2690;
  *(undefined8 *)((longlong)param_1 + 0xd4) = uVar1;
  uVar1 = _UNK_180ae26a8;
  *(undefined8 *)((longlong)param_1 + 0xdc) = _DAT_180ae26a0;
  *(undefined8 *)((longlong)param_1 + 0xe4) = uVar1;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((longlong)param_1 + 0xa4) = 0x21;
  *(undefined2 *)((longlong)param_1 + 0xa9) = 1;
  return param_1;
}




/* FUN_180429650 @ 0x180429650 */

undefined8 * FUN_180429650(undefined8 *param_1,uint param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar6;
  ulonglong uVar5;
  
  *param_1 = rglComposite_component::vftable;
  uVar5 = 0;
  plVar1 = param_1 + 6;
  lVar3 = *plVar1;
  uVar6 = uVar5;
  if (param_1[7] - lVar3 >> 3 != 0) {
    do {
      plVar2 = *(longlong **)(uVar6 + lVar3);
      *(undefined8 *)(uVar6 + lVar3) = 0;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      lVar3 = *plVar1;
      uVar6 = uVar6 + 8;
    } while ((ulonglong)(longlong)(int)uVar4 < (ulonglong)(param_1[7] - lVar3 >> 3));
  }
  vector_release_pointers();
  vector_release_pointers(plVar1);
  *param_1 = rglEntity_component::vftable;
  param_1[5] = 0;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180429750 @ 0x180429750 */

longlong FUN_180429750(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x30);
  iVar2 = 0;
  if (*(longlong *)(param_1 + 0x38) - lVar1 >> 3 != 0) {
    lVar3 = 0;
    do {
      lVar1 = (**(code **)(**(longlong **)(lVar3 + lVar1) + 0x188))();
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = *(longlong *)(param_1 + 0x30);
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 8;
    } while ((ulonglong)(longlong)iVar2 < (ulonglong)(*(longlong *)(param_1 + 0x38) - lVar1 >> 3));
  }
  return 0;
}




/* FUN_1804297d0 @ 0x1804297d0 */

void FUN_1804297d0(longlong param_1,char param_2)

{
  char cVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 0x30);
  uVar2 = 0;
  uVar4 = uVar2;
  if (*(longlong *)(param_1 + 0x38) - lVar5 >> 3 != 0) {
    do {
      cVar1 = param_2;
      if (param_2 == '\0') {
        cVar1 = '\0';
      }
      (**(code **)(**(longlong **)(uVar2 + lVar5) + 0xe0))(*(longlong **)(uVar2 + lVar5),cVar1);
      lVar5 = *(longlong *)(param_1 + 0x30);
      uVar3 = (int)uVar4 + 1;
      uVar2 = uVar2 + 8;
      uVar4 = (ulonglong)uVar3;
    } while ((ulonglong)(longlong)(int)uVar3 <
             (ulonglong)(*(longlong *)(param_1 + 0x38) - lVar5 >> 3));
  }
  return;
}




/* FUN_180429850 @ 0x180429850 */

longlong * FUN_180429850(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong *local_res8;
  longlong *local_res10;
  
  uVar9 = 0;
  local_res10 = param_2;
  uVar5 = crash_write_dump(DAT_180d9d9a8,0xf0,8,3,0,0xfffffffffffffffe);
  plVar6 = (longlong *)FUN_180429550(uVar5);
  *param_2 = (longlong)plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  lVar1 = *param_2;
  uVar5 = *(undefined8 *)(param_1 + 0xb4);
  *(undefined8 *)(lVar1 + 0xac) = *(undefined8 *)(param_1 + 0xac);
  *(undefined8 *)(lVar1 + 0xb4) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0xc4);
  *(undefined8 *)(lVar1 + 0xbc) = *(undefined8 *)(param_1 + 0xbc);
  *(undefined8 *)(lVar1 + 0xc4) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0xd4);
  *(undefined8 *)(lVar1 + 0xcc) = *(undefined8 *)(param_1 + 0xcc);
  *(undefined8 *)(lVar1 + 0xd4) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0xe4);
  *(undefined8 *)(lVar1 + 0xdc) = *(undefined8 *)(param_1 + 0xdc);
  *(undefined8 *)(lVar1 + 0xe4) = uVar5;
  *(undefined1 *)(lVar1 + 0xa8) = *(undefined1 *)(param_1 + 0xa8);
  uVar5 = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(lVar1 + 0x70) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(lVar1 + 0x78) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(lVar1 + 0x80) = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(lVar1 + 0x88) = uVar5;
  uVar2 = *(undefined4 *)(param_1 + 0x94);
  uVar3 = *(undefined4 *)(param_1 + 0x98);
  uVar4 = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(lVar1 + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(lVar1 + 0x94) = uVar2;
  *(undefined4 *)(lVar1 + 0x98) = uVar3;
  *(undefined4 *)(lVar1 + 0x9c) = uVar4;
  *(undefined4 *)(lVar1 + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(lVar1 + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined1 *)(lVar1 + 0xaa) = *(undefined1 *)(param_1 + 0xaa);
  lVar7 = *(longlong *)(param_1 + 0x30);
  uVar10 = uVar9;
  if (*(longlong *)(param_1 + 0x38) - lVar7 >> 3 != 0) {
    do {
      (**(code **)(**(longlong **)(uVar10 + lVar7) + 0xb8))
                (*(longlong **)(uVar10 + lVar7),&local_res8);
      FUN_18042b0b0(lVar1,local_res8);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
      lVar7 = *(longlong *)(param_1 + 0x30);
      uVar10 = uVar10 + 8;
    } while ((ulonglong)(longlong)(int)uVar8 <
             (ulonglong)(*(longlong *)(param_1 + 0x38) - lVar7 >> 3));
  }
  return param_2;
}




/* FUN_1804299d0 @ 0x1804299d0 */

void FUN_1804299d0(longlong param_1)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar1 = 0;
  uVar3 = uVar1;
  if (*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3 != 0) {
    do {
      (**(code **)(**(longlong **)(uVar1 + *(longlong *)(param_1 + 0x30)) + 0x150))();
      uVar1 = uVar1 + 8;
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while ((ulonglong)(longlong)(int)uVar2 <
             (ulonglong)(*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3));
  }
  return;
}




/* FUN_180429a40 @ 0x180429a40 */

ulonglong FUN_180429a40(longlong param_1,uint *param_2,undefined8 param_3,float *param_4,
                       undefined8 param_5)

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
  undefined **ppuVar15;
  ulonglong in_RAX;
  ulonglong uVar16;
  longlong *plVar17;
  longlong lVar18;
  int iVar19;
  longlong lVar20;
  float fVar21;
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
  
  if ((*(char *)(param_1 + 0xa9) != '\0') &&
     (in_RAX = (ulonglong)*(uint *)(param_1 + 0xa4), (*param_2 & *(uint *)(param_1 + 0xa4)) != 0)) {
    if (*(char *)(param_1 + 0xa8) == '\0') {
      fVar14 = *(float *)(param_1 + 0xe0);
      fVar21 = *(float *)(param_1 + 0xdc);
      fVar1 = *(float *)(param_1 + 0xe4);
      fVar2 = param_4[2];
      fVar3 = param_4[6];
      fVar4 = param_4[1];
      fVar5 = param_4[10];
      fVar6 = param_4[5];
      fVar7 = param_4[9];
      fVar8 = *param_4;
      fVar9 = param_4[4];
      fVar10 = *(float *)(param_1 + 0xb0);
      fVar11 = *(float *)(param_1 + 0xac);
      fVar12 = param_4[8];
      fVar13 = *(float *)(param_1 + 0xb4);
      local_c8 = CONCAT44(fVar4 * fVar21 + fVar6 * fVar14 + fVar7 * fVar1 + param_4[0xd],
                          fVar8 * fVar21 + fVar9 * fVar14 + param_4[8] * fVar1 + param_4[0xc]);
      uStack_c0 = CONCAT44(0x7f7fffff,fVar2 * fVar21 + fVar3 * fVar14 + fVar5 * fVar1 + param_4[0xe]
                          );
      fVar14 = *(float *)(param_1 + 0xc0);
      fVar21 = *(float *)(param_1 + 0xc4);
      fVar1 = *(float *)(param_1 + 0xbc);
      local_f8 = CONCAT44(fVar11 * fVar4 + fVar10 * fVar6 + fVar7 * fVar13,
                          fVar11 * fVar8 + fVar10 * fVar9 + fVar12 * fVar13);
      uStack_f0 = CONCAT44(0x7f7fffff,fVar11 * fVar2 + fVar10 * fVar3 + fVar5 * fVar13);
      fVar10 = *(float *)(param_1 + 0xd0);
      fVar11 = *(float *)(param_1 + 0xd4);
      fVar13 = *(float *)(param_1 + 0xcc);
      local_e8 = CONCAT44(fVar1 * fVar4 + fVar14 * fVar6 + fVar21 * fVar7,
                          fVar1 * fVar8 + fVar14 * fVar9 + fVar21 * fVar12);
      uStack_e0 = CONCAT44(0x7f7fffff,fVar1 * fVar2 + fVar14 * fVar3 + fVar21 * fVar5);
      local_d8 = fVar13 * fVar8 + fVar10 * fVar9 + fVar11 * fVar12;
      fStack_cc = 3.4028235e+38;
      fStack_d4 = fVar13 * fVar4 + fVar10 * fVar6 + fVar11 * fVar7;
      fStack_d0 = fVar13 * fVar2 + fVar10 * fVar3 + fVar11 * fVar5;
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
    lVar18 = *(longlong *)(param_1 + 0x30);
    iVar19 = 0;
    uVar16 = 0;
    if (*(longlong *)(param_1 + 0x38) - lVar18 >> 3 != 0) {
      lVar20 = 0;
      do {
        fVar14 = (float)param_2[0x61];
        ppuVar15 = (undefined **)**(longlong **)(lVar18 + lVar20);
        if (ppuVar15 == rglTown_icon_component::vftable) {
          plVar17 = *(longlong **)(lVar18 + lVar20) + 10;
        }
        else {
          plVar17 = (longlong *)(*(code *)ppuVar15[0x35])();
          lVar18 = *(longlong *)(param_1 + 0x30);
        }
        if ((fVar14 <= 0.0) ||
           (fVar21 = (float)FUN_1802c7790(&local_f8,(int)plVar17[6]), fVar14 <= fVar21)) {
          (**(code **)(**(longlong **)(lVar18 + lVar20) + 0x1d8))
                    (*(longlong **)(lVar18 + lVar20),param_2,
                     *(undefined8 *)(*(longlong *)(param_1 + 0x28) + 0x20),&local_f8,param_5);
        }
        lVar18 = *(longlong *)(param_1 + 0x30);
        iVar19 = iVar19 + 1;
        lVar20 = lVar20 + 8;
        uVar16 = (ulonglong)iVar19;
      } while (uVar16 < (ulonglong)(*(longlong *)(param_1 + 0x38) - lVar18 >> 3));
    }
    return CONCAT71((int7)(uVar16 >> 8),1);
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_180429f20 @ 0x180429f20 */

ulonglong FUN_180429f20(longlong param_1,undefined8 param_2,undefined4 param_3,float *param_4,
                       undefined1 param_5)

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
  longlong *plVar16;
  ulonglong in_RAX;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uVar19;
  ulonglong uVar20;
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
  
  if (*(char *)(param_1 + 0xa9) == '\0') {
    uVar17 = in_RAX & 0xffffffffffffff00;
  }
  else {
    if (*(char *)(param_1 + 0xa8) == '\0') {
      fVar1 = *(float *)(param_1 + 0xe0);
      fVar2 = *(float *)(param_1 + 0xdc);
      fVar3 = *(float *)(param_1 + 0xe4);
      fVar4 = param_4[2];
      fVar5 = param_4[6];
      fVar6 = param_4[1];
      fVar7 = param_4[10];
      fVar8 = param_4[5];
      fVar9 = param_4[9];
      fVar10 = *param_4;
      fVar11 = param_4[4];
      fVar12 = *(float *)(param_1 + 0xb4);
      fVar13 = *(float *)(param_1 + 0xac);
      fVar14 = param_4[8];
      fVar15 = *(float *)(param_1 + 0xb0);
      local_c8 = CONCAT44(fVar6 * fVar2 + fVar8 * fVar1 + fVar9 * fVar3 + param_4[0xd],
                          fVar10 * fVar2 + fVar11 * fVar1 + param_4[8] * fVar3 + param_4[0xc]);
      uStack_c0 = CONCAT44(0x7f7fffff,fVar4 * fVar2 + fVar5 * fVar1 + fVar7 * fVar3 + param_4[0xe]);
      fVar1 = *(float *)(param_1 + 0xc0);
      fVar2 = *(float *)(param_1 + 0xc4);
      fVar3 = *(float *)(param_1 + 0xbc);
      local_f8 = CONCAT44(fVar13 * fVar6 + fVar15 * fVar8 + fVar12 * fVar9,
                          fVar13 * fVar10 + fVar15 * fVar11 + fVar12 * fVar14);
      uStack_f0 = CONCAT44(0x7f7fffff,fVar13 * fVar4 + fVar15 * fVar5 + fVar12 * fVar7);
      fVar12 = *(float *)(param_1 + 0xd0);
      fVar13 = *(float *)(param_1 + 0xd4);
      fVar15 = *(float *)(param_1 + 0xcc);
      local_e8 = CONCAT44(fVar3 * fVar6 + fVar1 * fVar8 + fVar2 * fVar9,
                          fVar3 * fVar10 + fVar1 * fVar11 + fVar2 * fVar14);
      uStack_e0 = CONCAT44(0x7f7fffff,fVar3 * fVar4 + fVar1 * fVar5 + fVar2 * fVar7);
      local_d8 = fVar15 * fVar10 + fVar12 * fVar11 + fVar13 * fVar14;
      fStack_cc = 3.4028235e+38;
      fStack_d4 = fVar15 * fVar6 + fVar12 * fVar8 + fVar13 * fVar9;
      fStack_d0 = fVar15 * fVar4 + fVar12 * fVar5 + fVar13 * fVar7;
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
    uVar17 = 0;
    uVar18 = 0;
    uVar20 = uVar17;
    if (*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3 != 0) {
      do {
        plVar16 = *(longlong **)(uVar17 + *(longlong *)(param_1 + 0x30));
        (**(code **)(*plVar16 + 0x1e0))(plVar16,param_2,param_3,&local_f8,param_5);
        uVar17 = uVar17 + 8;
        uVar19 = (int)uVar20 + 1;
        uVar18 = (ulonglong)(int)uVar19;
        uVar20 = (ulonglong)uVar19;
      } while (uVar18 < (ulonglong)
                        (*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3));
    }
    uVar17 = CONCAT71((int7)(uVar18 >> 8),1);
  }
  return uVar17;
}




/* FUN_18042a390 @ 0x18042a390 */

ulonglong FUN_18042a390(longlong param_1)

{
  undefined **ppuVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  ppuVar1 = (undefined **)(*(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x50) >> 3);
  if (ppuVar1 == (undefined **)0x0) {
    lVar3 = *(longlong *)(param_1 + 0x30);
    iVar4 = 0;
    uVar6 = 0;
    if (*(longlong *)(param_1 + 0x38) - lVar3 >> 3 != 0) {
      lVar5 = 0;
      do {
        if ((undefined **)**(longlong **)(lVar5 + lVar3) == rglTown_icon_component::vftable) {
          ppuVar1 = rglTown_icon_component::vftable;
          goto LAB_18042a42b;
        }
        ppuVar1 = (undefined **)(*(code *)((undefined **)**(longlong **)(lVar5 + lVar3))[0x14])();
        if ((int)ppuVar1 != 0) goto LAB_18042a42b;
        iVar2 = 0;
        lVar3 = *(longlong *)(lVar5 + *(longlong *)(param_1 + 0x30));
        ppuVar1 = *(undefined ***)(lVar3 + 0x38);
        uVar6 = *(longlong *)(lVar3 + 0x40) - (longlong)ppuVar1 >> 4;
        if (uVar6 != 0) {
          do {
            if ((*ppuVar1)[0xf7] != '\0') goto LAB_18042a42b;
            iVar2 = iVar2 + 1;
            ppuVar1 = ppuVar1 + 2;
          } while ((ulonglong)(longlong)iVar2 < uVar6);
        }
        lVar3 = *(longlong *)(param_1 + 0x30);
        iVar4 = iVar4 + 1;
        lVar5 = lVar5 + 8;
        uVar6 = (ulonglong)iVar4;
      } while (uVar6 < (ulonglong)(*(longlong *)(param_1 + 0x38) - lVar3 >> 3));
    }
    uVar6 = CONCAT71((int7)(uVar6 >> 8),1);
  }
  else {
LAB_18042a42b:
    uVar6 = (ulonglong)ppuVar1 & 0xffffffffffffff00;
  }
  return uVar6;
}




/* FUN_18042a470 @ 0x18042a470 */

void FUN_18042a470(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x30);
  if (puVar1 < *(undefined8 **)(param_1 + 0x38)) {
    do {
      (**(code **)(*(longlong *)*puVar1 + 0x118))((longlong *)*puVar1,param_2);
      puVar1 = puVar1 + 1;
    } while (puVar1 < *(undefined8 **)(param_1 + 0x38));
  }
  return;
}




/* FUN_18042a4c0 @ 0x18042a4c0 */

void FUN_18042a4c0(longlong param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x30);
  if (puVar1 < *(undefined8 **)(param_1 + 0x38)) {
    do {
      (**(code **)(*(longlong *)*puVar1 + 0x120))((longlong *)*puVar1,param_2);
      puVar1 = puVar1 + 1;
    } while (puVar1 < *(undefined8 **)(param_1 + 0x38));
  }
  return;
}




/* FUN_18042a510 @ 0x18042a510 */

void FUN_18042a510(longlong param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x30);
  if (puVar1 < *(undefined8 **)(param_1 + 0x38)) {
    do {
      (**(code **)(*(longlong *)*puVar1 + 0x130))((longlong *)*puVar1,param_2);
      puVar1 = puVar1 + 1;
    } while (puVar1 < *(undefined8 **)(param_1 + 0x38));
  }
  return;
}




/* FUN_18042a560 @ 0x18042a560 */

void FUN_18042a560(longlong param_1,undefined8 param_2)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  lVar3 = *(longlong *)(param_1 + 0x30);
  uVar4 = 0;
  uVar6 = uVar4;
  if (*(longlong *)(param_1 + 0x38) - lVar3 >> 3 != 0) {
    do {
      if ((undefined **)**(longlong **)(uVar4 + lVar3) == rglTown_icon_component::vftable) {
LAB_18042a5ad:
        if ((undefined **)**(longlong **)(uVar4 + lVar3) != rglTown_icon_component::vftable) {
          iVar1 = (*(code *)((undefined **)**(longlong **)(uVar4 + lVar3))[0x14])();
          if (iVar1 == 7) {
            plVar2 = *(longlong **)(uVar4 + *(longlong *)(param_1 + 0x30));
            goto LAB_18042a5bb;
          }
        }
      }
      else {
        iVar1 = (*(code *)((undefined **)**(longlong **)(uVar4 + lVar3))[0x14])();
        lVar3 = *(longlong *)(param_1 + 0x30);
        if (iVar1 != 0) goto LAB_18042a5ad;
        plVar2 = *(longlong **)(uVar4 + lVar3);
LAB_18042a5bb:
        (**(code **)(*plVar2 + 0x1a0))(plVar2,param_2);
      }
      lVar3 = *(longlong *)(param_1 + 0x30);
      uVar5 = (int)uVar6 + 1;
      uVar4 = uVar4 + 8;
      uVar6 = (ulonglong)uVar5;
    } while ((ulonglong)(longlong)(int)uVar5 <
             (ulonglong)(*(longlong *)(param_1 + 0x38) - lVar3 >> 3));
  }
  return;
}




/* FUN_18042a630 @ 0x18042a630 */

void FUN_18042a630(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x30);
  if (puVar1 < *(undefined8 **)(param_1 + 0x38)) {
    do {
      (**(code **)(*(longlong *)*puVar1 + 0x108))((longlong *)*puVar1,param_2);
      puVar1 = puVar1 + 1;
    } while (puVar1 < *(undefined8 **)(param_1 + 0x38));
  }
  return;
}




/* FUN_18042a680 @ 0x18042a680 */

void FUN_18042a680(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x30);
  if (puVar1 < *(undefined8 **)(param_1 + 0x38)) {
    do {
      (**(code **)(*(longlong *)*puVar1 + 0x128))((longlong *)*puVar1,param_2);
      puVar1 = puVar1 + 1;
    } while (puVar1 < *(undefined8 **)(param_1 + 0x38));
  }
  return;
}




/* FUN_18042a6d0 @ 0x18042a6d0 */

undefined4 * FUN_18042a6d0(longlong param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0xa4);
  return param_2;
}




/* FUN_18042a6e0 @ 0x18042a6e0 */

void FUN_18042a6e0(longlong param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  *(undefined4 *)(param_1 + 0xa4) = param_2;
  puVar1 = *(undefined8 **)(param_1 + 0x30);
  if (puVar1 < *(undefined8 **)(param_1 + 0x38)) {
    do {
      (**(code **)(*(longlong *)*puVar1 + 0x138))
                ((longlong *)*puVar1,*(undefined4 *)(param_1 + 0xa4));
      puVar1 = puVar1 + 1;
    } while (puVar1 < *(undefined8 **)(param_1 + 0x38));
  }
  return;
}




/* thunk_FUN_18042a740 @ 0x18042a730 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_18042a740(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char cVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  
  uVar10 = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  uVar4 = _UNK_180b28928;
  uVar7 = _DAT_180b28920;
  uVar6 = _UNK_180b28868;
  if ((*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) & 0xfffffffffffffff8U) != 0) {
    *(undefined8 *)(param_1 + 0x70) = _DAT_180b28860;
    *(undefined8 *)(param_1 + 0x78) = uVar6;
    uVar3 = _UNK_180b2862c;
    uVar2 = _UNK_180b28628;
    uVar1 = _UNK_180b28624;
    *(undefined4 *)(param_1 + 0x90) = _DAT_180b28620;
    *(undefined4 *)(param_1 + 0x94) = uVar1;
    *(undefined4 *)(param_1 + 0x98) = uVar2;
    *(undefined4 *)(param_1 + 0x9c) = uVar3;
    *(undefined8 *)(param_1 + 0x80) = uVar7;
    *(undefined8 *)(param_1 + 0x88) = uVar4;
    lVar8 = *(longlong *)(param_1 + 0x30);
    uVar11 = uVar10;
    if (*(longlong *)(param_1 + 0x38) - lVar8 >> 3 != 0) {
      do {
        cVar5 = (**(code **)(**(longlong **)(uVar11 + lVar8) + 0xd0))();
        if (cVar5 == '\0') {
          uVar6 = (**(code **)(**(longlong **)(uVar11 + *(longlong *)(param_1 + 0x30)) + 0x168))();
          uVar7 = (**(code **)(**(longlong **)(uVar11 + *(longlong *)(param_1 + 0x30)) + 0x1a8))();
          FUN_180736350(param_1 + 0x70,uVar7,uVar6);
        }
        lVar8 = *(longlong *)(param_1 + 0x30);
        uVar9 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar9;
        uVar11 = uVar11 + 8;
      } while ((ulonglong)(longlong)(int)uVar9 <
               (ulonglong)(*(longlong *)(param_1 + 0x38) - lVar8 >> 3));
    }
    return;
  }
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  return;
}




/* FUN_18042a740 @ 0x18042a740 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18042a740(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char cVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  
  uVar10 = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  uVar4 = _UNK_180b28928;
  uVar7 = _DAT_180b28920;
  uVar6 = _UNK_180b28868;
  if ((*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) & 0xfffffffffffffff8U) != 0) {
    *(undefined8 *)(param_1 + 0x70) = _DAT_180b28860;
    *(undefined8 *)(param_1 + 0x78) = uVar6;
    uVar3 = _UNK_180b2862c;
    uVar2 = _UNK_180b28628;
    uVar1 = _UNK_180b28624;
    *(undefined4 *)(param_1 + 0x90) = _DAT_180b28620;
    *(undefined4 *)(param_1 + 0x94) = uVar1;
    *(undefined4 *)(param_1 + 0x98) = uVar2;
    *(undefined4 *)(param_1 + 0x9c) = uVar3;
    *(undefined8 *)(param_1 + 0x80) = uVar7;
    *(undefined8 *)(param_1 + 0x88) = uVar4;
    lVar8 = *(longlong *)(param_1 + 0x30);
    uVar11 = uVar10;
    if (*(longlong *)(param_1 + 0x38) - lVar8 >> 3 != 0) {
      do {
        cVar5 = (**(code **)(**(longlong **)(uVar11 + lVar8) + 0xd0))();
        if (cVar5 == '\0') {
          uVar6 = (**(code **)(**(longlong **)(uVar11 + *(longlong *)(param_1 + 0x30)) + 0x168))();
          uVar7 = (**(code **)(**(longlong **)(uVar11 + *(longlong *)(param_1 + 0x30)) + 0x1a8))();
          FUN_180736350(param_1 + 0x70,uVar7,uVar6);
        }
        lVar8 = *(longlong *)(param_1 + 0x30);
        uVar9 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar9;
        uVar11 = uVar11 + 8;
      } while ((ulonglong)(longlong)(int)uVar9 <
               (ulonglong)(*(longlong *)(param_1 + 0x38) - lVar8 >> 3));
    }
    return;
  }
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  return;
}




/* FUN_18042a860 @ 0x18042a860 */

void FUN_18042a860(longlong param_1,undefined1 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x30);
  if (puVar1 < *(undefined8 **)(param_1 + 0x38)) {
    do {
      (**(code **)(*(longlong *)*puVar1 + 0x110))((longlong *)*puVar1,param_2);
      puVar1 = puVar1 + 1;
    } while (puVar1 < *(undefined8 **)(param_1 + 0x38));
  }
  return;
}




/* FUN_18042a8b0 @ 0x18042a8b0 */

int FUN_18042a8b0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  
  puVar2 = *(undefined8 **)(param_1 + 0x30);
  iVar3 = 0;
  if (puVar2 < *(undefined8 **)(param_1 + 0x38)) {
    do {
      iVar1 = (**(code **)(*(longlong *)*puVar2 + 0x1b8))((longlong *)*puVar2,param_2);
      iVar3 = iVar3 + iVar1;
      puVar2 = puVar2 + 1;
    } while (puVar2 < *(undefined8 **)(param_1 + 0x38));
  }
  return iVar3;
}




/* FUN_18042a920 @ 0x18042a920 */

void FUN_18042a920(longlong param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x30);
  if (puVar1 < *(undefined8 **)(param_1 + 0x38)) {
    do {
      (**(code **)(*(longlong *)*puVar1 + 0x1c0))((longlong *)*puVar1,param_2);
      puVar1 = puVar1 + 1;
    } while (puVar1 < *(undefined8 **)(param_1 + 0x38));
  }
  return;
}




/* FUN_18042a970 @ 0x18042a970 */

void FUN_18042a970(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  longlong *plVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar2 = 0;
  uVar4 = uVar2;
  if (*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3 != 0) {
    do {
      plVar1 = *(longlong **)(uVar2 + *(longlong *)(param_1 + 0x30));
      (**(code **)(*plVar1 + 0x1d0))(plVar1,param_2,param_3);
      uVar2 = uVar2 + 8;
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while ((ulonglong)(longlong)(int)uVar3 <
             (ulonglong)(*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3));
  }
  return;
}




/* FUN_18042aa00 @ 0x18042aa00 */

undefined8 FUN_18042aa00(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = *(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30);
  return CONCAT71((int7)(uVar1 >> 8),(uVar1 & 0xfffffffffffffff8) == 0);
}




/* FUN_18042aa20 @ 0x18042aa20 */

void FUN_18042aa20(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x30);
  if (puVar1 < *(undefined8 **)(param_1 + 0x38)) {
    do {
      (**(code **)(*(longlong *)*puVar1 + 0x180))((longlong *)*puVar1,param_2,param_3);
      puVar1 = puVar1 + 1;
    } while (puVar1 < *(undefined8 **)(param_1 + 0x38));
  }
  return;
}




/* FUN_18042aa90 @ 0x18042aa90 */

void FUN_18042aa90(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 local_70 [56];
  undefined8 local_38;
  
  uVar5 = 0xfffffffffffffffe;
  puVar4 = *(undefined8 **)(param_1 + 0x30);
  if (puVar4 < *(undefined8 **)(param_1 + 0x38)) {
    do {
      plVar1 = (longlong *)*puVar4;
      pcVar2 = *(code **)(*plVar1 + 0xb0);
      local_38 = 0;
      puVar3 = (undefined8 *)param_2[7];
      if (puVar3 != (undefined8 *)0x0) {
        local_38 = (**(code **)*puVar3)(puVar3,local_70,param_3,param_4,uVar5);
      }
      (*pcVar2)(plVar1,local_70);
      puVar4 = puVar4 + 1;
    } while (puVar4 < *(undefined8 **)(param_1 + 0x38));
  }
  plVar1 = (longlong *)param_2[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_2);
    param_2[7] = 0;
  }
  return;
}




/* FUN_18042ab50 @ 0x18042ab50 */

void FUN_18042ab50(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  char cVar2;
  
  *(undefined1 *)(param_1 + 0xa8) = 0;
  cVar2 = FUN_180276f60(param_2);
  if (cVar2 != '\0') {
    if ((((float)(*(uint *)(param_2 + 6) & DAT_180b28950) < DAT_180b26924) &&
        ((float)(*(uint *)((longlong)param_2 + 0x34) & DAT_180b28950) < DAT_180b26924)) &&
       ((float)(*(uint *)(param_2 + 7) & DAT_180b28950) < DAT_180b26924)) {
      *(undefined1 *)(param_1 + 0xa8) = 1;
    }
  }
  uVar1 = param_2[1];
  *(undefined8 *)(param_1 + 0xac) = *param_2;
  *(undefined8 *)(param_1 + 0xb4) = uVar1;
  uVar1 = param_2[3];
  *(undefined8 *)(param_1 + 0xbc) = param_2[2];
  *(undefined8 *)(param_1 + 0xc4) = uVar1;
  uVar1 = param_2[5];
  *(undefined8 *)(param_1 + 0xcc) = param_2[4];
  *(undefined8 *)(param_1 + 0xd4) = uVar1;
  uVar1 = param_2[7];
  *(undefined8 *)(param_1 + 0xdc) = param_2[6];
  *(undefined8 *)(param_1 + 0xe4) = uVar1;
  return;
}




/* FUN_18042abe0 @ 0x18042abe0 */

longlong FUN_18042abe0(longlong param_1)

{
  return param_1 + 0xac;
}




/* FUN_18042abf0 @ 0x18042abf0 */

longlong FUN_18042abf0(longlong param_1)

{
  return param_1 + 0x70;
}




/* FUN_18042ac00 @ 0x18042ac00 */

int FUN_18042ac00(longlong param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  iVar2 = 0;
  iVar3 = 0;
  if (*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3 != 0) {
    lVar4 = 0;
    do {
      iVar1 = (**(code **)(**(longlong **)(lVar4 + *(longlong *)(param_1 + 0x30)) + 400))();
      lVar4 = lVar4 + 8;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + iVar1;
    } while ((ulonglong)(longlong)iVar3 <
             (ulonglong)(*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3));
  }
  return iVar2;
}




/* FUN_18042ac80 @ 0x18042ac80 */

longlong * FUN_18042ac80(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *local_res18 [2];
  
  plVar1 = (longlong *)FUN_180429850(param_1,local_res18,param_3,param_4,0,0xfffffffffffffffe);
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




/* FUN_18042ace0 @ 0x18042ace0 */

void FUN_18042ace0(undefined8 param_1,undefined8 param_2,longlong *param_3)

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
  int iVar12;
  undefined8 *puVar13;
  longlong lVar14;
  int iVar15;
  longlong lVar16;
  longlong *plVar17;
  code *pcVar18;
  longlong lVar19;
  int iVar20;
  longlong *local_res18 [2];
  longlong local_248;
  longlong lStack_240;
  undefined8 local_238;
  undefined4 local_230;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined8 local_1d8;
  longlong lStack_1d0;
  undefined8 local_1c8;
  longlong lStack_1c0;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 local_1a8;
  longlong lStack_1a0;
  undefined8 local_198;
  ulonglong uStack_190;
  undefined8 local_188;
  ulonglong uStack_180;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 local_108 [224];
  
  local_158 = 0xfffffffffffffffe;
  local_248 = 0;
  lStack_240 = 0;
  local_238 = 0;
  local_230 = 3;
  local_res18[0] = param_3;
  FUN_180343110(param_3,&local_248,0);
  vector_push_back(&local_248,local_res18);
  local_1d8 = param_3[0xe];
  lStack_1d0 = param_3[0xf];
  lVar14 = param_3[0x10];
  lStack_1c0 = param_3[0x11];
  uVar2 = (undefined4)param_3[0x12];
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x94);
  uVar4 = (undefined4)param_3[0x13];
  uStack_1ac = *(undefined4 *)((longlong)param_3 + 0x9c);
  lVar16 = param_3[0x14];
  lStack_1a0 = param_3[0x15];
  iVar20 = 0;
  local_1c8 = lVar14;
  local_1b8 = uVar2;
  uStack_1b4 = uVar3;
  uStack_1b0 = uVar4;
  local_1a8 = lVar16;
  if (lStack_240 - local_248 >> 3 != 0) {
    lVar19 = 0;
    uVar11 = (undefined4)lStack_1a0;
    local_1a8._4_4_ = (undefined4)((ulonglong)lVar16 >> 0x20);
    uVar10 = local_1a8._4_4_;
    local_1a8._0_4_ = (undefined4)lVar16;
    uVar9 = (undefined4)local_1a8;
    uVar8 = (undefined4)lStack_1c0;
    local_1c8._4_4_ = (undefined4)((ulonglong)lVar14 >> 0x20);
    uVar7 = local_1c8._4_4_;
    local_1c8._0_4_ = (undefined4)lVar14;
    uVar6 = (undefined4)local_1c8;
    uVar5 = (undefined4)lStack_1d0;
    lVar14 = local_248;
    lVar16 = lStack_240;
    do {
      lVar1 = *(longlong *)(lVar19 + lVar14);
      iVar15 = 0;
      if (0 < (int)(*(longlong *)(lVar1 + 0xf8) - *(longlong *)(lVar1 + 0xf0) >> 3)) {
        do {
          FUN_180348e70(lVar1,local_res18,iVar15);
          iVar12 = (**(code **)(*local_res18[0] + 0xa0))();
          if (iVar12 == 4) {
            FUN_1802f42e0(local_res18[0],param_2);
          }
          pcVar18 = *(code **)(*local_res18[0] + 0x158);
          local_228 = (undefined4)local_1d8;
          local_224 = local_1d8._4_4_;
          local_220 = uVar5;
          local_21c = 0;
          local_218 = uVar6;
          local_214 = uVar7;
          local_210 = uVar8;
          local_20c = 0;
          local_1fc = 0;
          local_1f8 = uVar9;
          local_1f4 = uVar10;
          local_1f0 = uVar11;
          local_1ec = 0x3f800000;
          plVar17 = local_res18[0];
          local_208 = uVar2;
          local_204 = uVar3;
          local_200 = uVar4;
          matrix4_inverse(&local_228,local_108);
          local_198 = *(undefined8 *)(lVar1 + 0x70);
          local_188 = *(undefined8 *)(lVar1 + 0x80);
          local_178 = *(undefined4 *)(lVar1 + 0x90);
          uStack_174 = *(undefined4 *)(lVar1 + 0x94);
          uStack_170 = *(undefined4 *)(lVar1 + 0x98);
          local_168 = *(undefined4 *)(lVar1 + 0xa0);
          uStack_164 = *(undefined4 *)(lVar1 + 0xa4);
          uStack_160 = *(undefined4 *)(lVar1 + 0xa8);
          uStack_190 = *(ulonglong *)(lVar1 + 0x78) & 0xffffffff;
          uStack_180 = *(ulonglong *)(lVar1 + 0x88) & 0xffffffff;
          uStack_16c = 0;
          uStack_15c = 0x3f800000;
          puVar13 = (undefined8 *)matrix4_multiply(&local_198,&local_228,local_108);
          local_150 = *puVar13;
          uStack_148 = puVar13[1];
          local_140 = puVar13[2];
          uStack_138 = puVar13[3];
          local_130 = *(undefined4 *)(puVar13 + 4);
          uStack_12c = *(undefined4 *)((longlong)puVar13 + 0x24);
          uStack_128 = *(undefined4 *)(puVar13 + 5);
          uStack_124 = *(undefined4 *)((longlong)puVar13 + 0x2c);
          local_120 = *(undefined4 *)(puVar13 + 6);
          uStack_11c = *(undefined4 *)((longlong)puVar13 + 0x34);
          uStack_118 = *(undefined4 *)(puVar13 + 7);
          uStack_114 = *(undefined4 *)((longlong)puVar13 + 0x3c);
          (*pcVar18)(plVar17,&local_150);
          FUN_18042b0b0(param_1,local_res18[0]);
          if (local_res18[0] != (longlong *)0x0) {
            (**(code **)(*local_res18[0] + 0x38))();
          }
          iVar15 = iVar15 + 1;
          lVar14 = local_248;
          lVar16 = lStack_240;
        } while (iVar15 < (int)(*(longlong *)(lVar1 + 0xf8) - *(longlong *)(lVar1 + 0xf0) >> 3));
      }
      iVar20 = iVar20 + 1;
      lVar19 = lVar19 + 8;
    } while ((ulonglong)(longlong)iVar20 < (ulonglong)(lVar16 - lVar14 >> 3));
  }
  if (local_248 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18042b060 @ 0x18042b060 */

void FUN_18042b060(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x30);
  if (puVar1 < *(undefined8 **)(param_1 + 0x38)) {
    do {
      (**(code **)(*(longlong *)*puVar1 + 0xe8))();
      puVar1 = puVar1 + 1;
    } while (puVar1 < *(undefined8 **)(param_1 + 0x38));
  }
  return;
}




/* FUN_18042b0b0 @ 0x18042b0b0 */

void FUN_18042b0b0(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  char cVar2;
  longlong *local_res8;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  (**(code **)(*param_2 + 0x1f0))
            (param_2,*(undefined8 *)(param_1 + 0x28),param_3,param_4,0xfffffffffffffffe);
  local_res8 = param_2;
  (**(code **)(*param_2 + 0x28))(param_2);
  vector_push_back_pointer_move(param_1 + 0x30,&local_res8);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  cVar2 = (**(code **)(*param_2 + 0xa8))(param_2);
  if (cVar2 != '\0') {
    local_res8 = param_2;
    (**(code **)(*param_2 + 0x28))(param_2);
    vector_push_back_pointer_move(param_1 + 0x50,&local_res8);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    *(undefined1 *)(param_1 + 0xaa) = 1;
    if ((((*(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x50) & 0xfffffffffffffff8U) == 8
         ) && (*(longlong *)(param_1 + 0x28) != 0)) &&
       (lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x298), lVar1 != 0)) {
      cVar2 = FUN_18035b720(lVar1,param_1);
      if (cVar2 != -1) {
        FUN_180360d40(*(undefined8 *)(*(longlong *)(param_1 + 0x28) + 0x298),cVar2);
      }
    }
  }
  FUN_18042a740(param_1);
  uStack_18 = (undefined4)param_1;
  uStack_14 = (undefined4)((ulonglong)param_1 >> 0x20);
  *(undefined4 *)(param_2 + 2) = 2;
  *(undefined4 *)((longlong)param_2 + 0x14) = uStack_1c;
  *(undefined4 *)(param_2 + 3) = uStack_18;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uStack_14;
  param_2[4] = 0;
  if ((*(longlong *)(param_1 + 0x28) != 0) &&
     (*(longlong *)(*(longlong *)(param_1 + 0x28) + 0x20) != 0)) {
    FUN_1802936e0(param_2);
  }
  return;
}




/* FUN_18042b200 @ 0x18042b200 */

undefined8 FUN_18042b200(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  char cVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  undefined4 uStack_24;
  
  plVar1 = *(longlong **)(param_1 + 0x38);
  plVar6 = *(longlong **)(param_1 + 0x30);
  if (plVar6 != plVar1) {
    do {
      if ((longlong *)*plVar6 == param_2) break;
      plVar6 = plVar6 + 1;
    } while (plVar6 != plVar1);
    if (plVar6 != plVar1) {
      if ((*(longlong *)(param_1 + 0x28) != 0) &&
         (*(longlong *)(*(longlong *)(param_1 + 0x28) + 0x20) != 0)) {
        FUN_1802937a0(param_2);
      }
      (**(code **)(*param_2 + 0x1f0))(param_2,0);
      *(undefined4 *)(param_2 + 2) = 4;
      *(undefined4 *)((longlong)param_2 + 0x14) = uStack_24;
      *(undefined4 *)(param_2 + 3) = 0;
      *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
      param_2[4] = 0;
      vector_erase_pointer_at(param_1 + 0x30,plVar6);
      puVar2 = *(undefined8 **)(param_1 + 0x58);
      puVar5 = *(undefined8 **)(param_1 + 0x50);
      if (puVar5 != puVar2) {
        do {
          if ((longlong *)*puVar5 == param_2) break;
          puVar5 = puVar5 + 1;
        } while (puVar5 != puVar2);
        if ((((puVar5 != puVar2) &&
             (vector_erase_pointer_at(param_1 + 0x50),
             (*(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x50) & 0xfffffffffffffff8U)
             == 0)) && (*(longlong *)(param_1 + 0x28) != 0)) &&
           ((lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x298), lVar3 != 0 &&
            (cVar4 = FUN_18035b720(lVar3,param_1), cVar4 != -1)))) {
          FUN_180358d20((longlong)cVar4 * 0x100 + *(longlong *)(lVar3 + 0x18),lVar3);
        }
      }
      FUN_18042a740(param_1);
      return 1;
    }
  }
  return 0;
}




/* FUN_18042b330 @ 0x18042b330 */

undefined8 FUN_18042b330(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
  lVar2 = *(longlong *)(param_1 + 0x30);
  iVar3 = 0;
  if (*(longlong *)(param_1 + 0x38) - lVar2 >> 3 != 0) {
    lVar4 = 0;
    do {
      if (((undefined **)**(longlong **)(lVar4 + lVar2) != rglTown_icon_component::vftable) &&
         (iVar1 = (*(code *)((undefined **)**(longlong **)(lVar4 + lVar2))[0x14])(), iVar1 == 0)) {
        return *(undefined8 *)(*(longlong *)(param_1 + 0x30) + (longlong)iVar3 * 8);
      }
      lVar2 = *(longlong *)(param_1 + 0x30);
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 8;
    } while ((ulonglong)(longlong)iVar3 < (ulonglong)(*(longlong *)(param_1 + 0x38) - lVar2 >> 3));
  }
  return 0;
}




/* FUN_18042b3d0 @ 0x18042b3d0 */

undefined8 FUN_18042b3d0(longlong param_1,undefined4 param_2,undefined8 param_3)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  
  iVar5 = 0;
  lVar4 = *(longlong *)(param_1 + 0x30);
  if (*(longlong *)(param_1 + 0x38) - lVar4 >> 3 != 0) {
    lVar3 = 0;
    do {
      if (((undefined **)**(longlong **)(lVar3 + lVar4) != rglTown_icon_component::vftable) &&
         (iVar2 = (*(code *)((undefined **)**(longlong **)(lVar3 + lVar4))[0x14])(), iVar2 == 0)) {
        plVar1 = *(longlong **)(lVar3 + *(longlong *)(param_1 + 0x30));
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x28))(plVar1);
        }
        (**(code **)(*plVar1 + 200))(plVar1,param_2,param_3);
        (**(code **)(*plVar1 + 0x38))(plVar1);
      }
      iVar5 = iVar5 + 1;
      lVar3 = lVar3 + 8;
      lVar4 = *(longlong *)(param_1 + 0x30);
    } while ((ulonglong)(longlong)iVar5 < (ulonglong)(*(longlong *)(param_1 + 0x38) - lVar4 >> 3));
  }
  return 0;
}




/* FUN_18042b4e0 @ 0x18042b4e0 */

void FUN_18042b4e0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6,undefined8 param_7,undefined1 param_8,
                  undefined8 param_9)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 0x30);
  iVar3 = 0;
  if (*(longlong *)(param_1 + 0x38) - lVar5 >> 3 != 0) {
    lVar4 = 0;
    do {
      plVar1 = *(longlong **)(lVar4 + lVar5);
      if (((undefined **)*plVar1 != rglTown_icon_component::vftable) &&
         (iVar2 = (*(code *)((undefined **)*plVar1)[0x14])(plVar1), iVar2 == 0)) {
        (**(code **)(*plVar1 + 0x218))
                  (plVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
      }
      lVar5 = *(longlong *)(param_1 + 0x30);
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 8;
    } while ((ulonglong)(longlong)iVar3 < (ulonglong)(*(longlong *)(param_1 + 0x38) - lVar5 >> 3));
  }
  return;
}




/* FUN_18042b610 @ 0x18042b610 */

void FUN_18042b610(longlong param_1,undefined4 param_2,float *param_3)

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
  longlong *plVar15;
  char cVar16;
  longlong lVar17;
  ulonglong uVar18;
  uint uVar19;
  ulonglong uVar20;
  float local_108;
  float local_104;
  float local_100;
  undefined4 local_fc;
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
  
  lVar17 = *(longlong *)(param_1 + 0x50);
  uVar18 = 0;
  uVar20 = uVar18;
  if (*(longlong *)(param_1 + 0x58) - lVar17 >> 3 != 0) {
    do {
      fVar1 = *(float *)(param_1 + 0xdc);
      fVar2 = *(float *)(param_1 + 0xe0);
      fVar3 = *(float *)(param_1 + 0xe4);
      fVar4 = param_3[4];
      fVar5 = *param_3;
      fVar6 = param_3[5];
      fVar7 = param_3[1];
      fVar8 = param_3[9];
      fVar9 = param_3[6];
      fVar10 = param_3[2];
      fVar11 = param_3[10];
      plVar15 = *(longlong **)(lVar17 + uVar18);
      local_fc = 0x7f7fffff;
      fVar12 = *(float *)(param_1 + 0xac);
      fVar13 = *(float *)(param_1 + 0xb0);
      local_d8 = fVar1 * fVar5 + fVar4 * fVar2 + param_3[8] * fVar3 + param_3[0xc];
      fVar14 = *(float *)(param_1 + 0xb4);
      fStack_d4 = fVar7 * fVar1 + fVar6 * fVar2 + fVar8 * fVar3 + param_3[0xd];
      fStack_d0 = fVar10 * fVar1 + fVar9 * fVar2 + fVar11 * fVar3 + param_3[0xe];
      uStack_cc = 0x7f7fffff;
      local_108 = fVar5 * fVar12 + fVar4 * fVar13 + param_3[8] * fVar14;
      local_104 = fVar7 * fVar12 + fVar6 * fVar13 + fVar8 * fVar14;
      fVar1 = *(float *)(param_1 + 0xbc);
      fVar2 = *(float *)(param_1 + 0xc0);
      local_100 = fVar10 * fVar12 + fVar9 * fVar13 + fVar11 * fVar14;
      fVar3 = *(float *)(param_1 + 0xc4);
      local_f8 = fVar1 * fVar5 + fVar2 * fVar4 + fVar3 * param_3[8];
      fVar12 = *(float *)(param_1 + 0xd0);
      fStack_f4 = fVar1 * fVar7 + fVar2 * fVar6 + fVar3 * fVar8;
      fStack_f0 = fVar1 * fVar10 + fVar2 * fVar9 + fVar3 * fVar11;
      fVar1 = *(float *)(param_1 + 0xd4);
      fVar2 = *(float *)(param_1 + 0xcc);
      uStack_ec = 0x7f7fffff;
      local_e8 = fVar2 * fVar5 + fVar12 * fVar4 + fVar1 * param_3[8];
      fStack_e4 = fVar2 * fVar7 + fVar12 * fVar6 + fVar1 * fVar8;
      fStack_e0 = fVar2 * fVar10 + fVar12 * fVar9 + fVar1 * fVar11;
      uStack_dc = 0x7f7fffff;
      (**(code **)(*plVar15 + 0x1c8))(plVar15,param_2,&local_108);
      cVar16 = (**(code **)(*plVar15 + 0x148))(plVar15);
      if ((cVar16 != '\0') && (*(longlong *)(param_1 + 0x28) != 0)) {
        scene_push_command(*(undefined8 *)(*(longlong *)(param_1 + 0x28) + 0x20),plVar15,1,param_1,0);
      }
      lVar17 = *(longlong *)(param_1 + 0x50);
      uVar19 = (int)uVar20 + 1;
      uVar18 = uVar18 + 8;
      uVar20 = (ulonglong)uVar19;
    } while ((ulonglong)(longlong)(int)uVar19 <
             (ulonglong)(*(longlong *)(param_1 + 0x58) - lVar17 >> 3));
  }
  return;
}




/* FUN_18042ba50 @ 0x18042ba50 */

void FUN_18042ba50(longlong param_1,undefined1 param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  uVar2 = *(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3;
  if ((int)uVar2 != 0) {
    lVar3 = 0;
    uVar2 = uVar2 & 0xffffffff;
    do {
      plVar1 = *(longlong **)(lVar3 + *(longlong *)(param_1 + 0x30));
      (**(code **)(*plVar1 + 0xf0))(plVar1,param_2);
      lVar3 = lVar3 + 8;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}




/* FUN_18042bac0 @ 0x18042bac0 */

void FUN_18042bac0(longlong param_1,undefined1 param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  uVar2 = *(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3;
  if ((int)uVar2 != 0) {
    lVar3 = 0;
    uVar2 = uVar2 & 0xffffffff;
    do {
      plVar1 = *(longlong **)(lVar3 + *(longlong *)(param_1 + 0x30));
      (**(code **)(*plVar1 + 0xf8))(plVar1,param_2);
      lVar3 = lVar3 + 8;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}




/* FUN_18042bb30 @ 0x18042bb30 */

void FUN_18042bb30(longlong param_1,undefined1 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x30);
  if (puVar1 < *(undefined8 **)(param_1 + 0x38)) {
    do {
      (**(code **)(*(longlong *)*puVar1 + 0x100))((longlong *)*puVar1,param_2);
      puVar1 = puVar1 + 1;
    } while (puVar1 < *(undefined8 **)(param_1 + 0x38));
  }
  return;
}




/* FUN_18042bb80 @ 0x18042bb80 */

void FUN_18042bb80(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar2 = 0;
  uVar4 = uVar2;
  if (*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3 != 0) {
    do {
      plVar1 = *(longlong **)(uVar2 + *(longlong *)(param_1 + 0x30));
      (**(code **)(*plVar1 + 0x178))(plVar1,param_2,param_3,param_4);
      uVar2 = uVar2 + 8;
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while ((ulonglong)(longlong)(int)uVar3 <
             (ulonglong)(*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3));
  }
  return;
}




/* FUN_18042bc10 @ 0x18042bc10 */

void FUN_18042bc10(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  *(undefined8 *)(param_1 + 0x28) = param_2;
  uVar2 = 0;
  uVar4 = uVar2;
  if (*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3 != 0) {
    do {
      plVar1 = *(longlong **)(uVar2 + *(longlong *)(param_1 + 0x30));
      (**(code **)(*plVar1 + 0x1f0))(plVar1,param_2);
      uVar2 = uVar2 + 8;
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while ((ulonglong)(longlong)(int)uVar3 <
             (ulonglong)(*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3));
  }
  return;
}




/* FUN_18042bca0 @ 0x18042bca0 */

undefined8 *
FUN_18042bca0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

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
  uVar2 = s_composite_component_180aecc98._8_8_;
  pcVar1 = (char *)param_2[1];
  *(undefined8 *)pcVar1 = s_composite_component_180aecc98._0_8_;
  *(undefined8 *)(pcVar1 + 8) = uVar2;
  *(undefined4 *)(pcVar1 + 0x10) = s_composite_component_180aecc98._16_4_;
  *(undefined4 *)(param_2 + 2) = 0x13;
  return param_2;
}




/* FUN_18042bd20 @ 0x18042bd20 */

longlong FUN_18042bd20(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  _Mtx_init_in_situ(param_1,2,param_3,param_4,0xfffffffffffffffe);
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  lVar6 = 0;
  *plVar3 = 0;
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x2000000,10);
  *plVar3 = lVar4;
  LOCK();
  plVar3[1] = 0;
  UNLOCK();
  *(undefined4 *)(plVar3 + 2) = 0;
  *(longlong **)(param_1 + 0x50) = plVar3;
  LOCK();
  plVar1 = plVar3 + 1;
  lVar4 = *plVar1;
  *plVar1 = *plVar1 + 0x40;
  UNLOCK();
  uVar5 = lVar4 + 0xfU & 0xfffffffffffffff0;
  lVar4 = lVar6;
  if (uVar5 + 0x30 < 0x2000001) {
    lVar4 = uVar5 + *plVar3;
  }
  uVar2 = *(undefined8 *)(param_1 + 0x50);
  *(undefined4 *)(lVar4 + 0x19) = 0;
  *(undefined2 *)(lVar4 + 0x1d) = 0;
  *(undefined1 *)(lVar4 + 0x1f) = 0;
  *(undefined8 *)(lVar4 + 0x28) = uVar2;
  *(longlong *)lVar4 = lVar4;
  *(longlong *)(lVar4 + 8) = lVar4;
  *(undefined8 *)(lVar4 + 0x10) = 0;
  *(undefined1 *)(lVar4 + 0x18) = 0;
  *(undefined8 *)(lVar4 + 0x20) = 0;
  *(longlong *)(param_1 + 0x58) = lVar4;
  plVar3 = *(longlong **)(param_1 + 0x50);
  LOCK();
  plVar1 = plVar3 + 1;
  lVar4 = *plVar1;
  *plVar1 = *plVar1 + 0x48;
  UNLOCK();
  uVar5 = lVar4 + 0xfU & 0xfffffffffffffff0;
  lVar4 = lVar6;
  if (uVar5 + 0x38 < 0x2000001) {
    lVar4 = uVar5 + *plVar3;
  }
  uVar2 = *(undefined8 *)(param_1 + 0x50);
  *(undefined4 *)(lVar4 + 0x20) = 0x3f800000;
  *(undefined8 *)(lVar4 + 0x24) = 0x40000000;
  *(undefined8 *)(lVar4 + 0x30) = uVar2;
  *(undefined8 *)(lVar4 + 0x10) = 1;
  *(undefined8 **)(lVar4 + 8) = &DAT_180cea000;
  *(undefined8 *)(lVar4 + 0x18) = 0;
  *(undefined4 *)(lVar4 + 0x28) = 0;
  *(longlong *)(param_1 + 0x60) = lVar4;
  plVar3 = *(longlong **)(param_1 + 0x50);
  LOCK();
  plVar1 = plVar3 + 1;
  lVar4 = *plVar1;
  *plVar1 = *plVar1 + 0x48;
  UNLOCK();
  uVar5 = lVar4 + 0xfU & 0xfffffffffffffff0;
  if (uVar5 + 0x38 < 0x2000001) {
    lVar6 = uVar5 + *plVar3;
  }
  uVar2 = *(undefined8 *)(param_1 + 0x50);
  *(undefined4 *)(lVar6 + 0x20) = 0x3f800000;
  *(undefined8 *)(lVar6 + 0x24) = 0x40000000;
  *(undefined8 *)(lVar6 + 0x30) = uVar2;
  *(undefined8 *)(lVar6 + 0x10) = 1;
  *(undefined8 **)(lVar6 + 8) = &DAT_180cea000;
  *(undefined8 *)(lVar6 + 0x18) = 0;
  *(undefined4 *)(lVar6 + 0x28) = 0;
  *(longlong *)(param_1 + 0x68) = lVar6;
  return param_1;
}




/* FUN_18042bec0 @ 0x18042bec0 */

longlong FUN_18042bec0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong lVar12;
  bool bVar13;
  
  iVar5 = _Mtx_lock();
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  puVar3 = *(undefined8 **)(param_1 + 0x58);
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  puVar6 = (undefined8 *)puVar3[2];
  puVar8 = puVar3;
  if ((undefined8 *)puVar3[2] == (undefined8 *)0x0) {
LAB_18042bf43:
    puVar8 = puVar3;
  }
  else {
    do {
      if ((longlong *)puVar6[4] < param_2) {
        puVar7 = (undefined8 *)*puVar6;
      }
      else {
        puVar7 = (undefined8 *)puVar6[1];
        puVar8 = puVar6;
      }
      puVar6 = puVar7;
    } while (puVar7 != (undefined8 *)0x0);
    if ((puVar8 == puVar3) || (param_2 < (longlong *)puVar8[4])) goto LAB_18042bf43;
  }
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x38))(param_2);
  }
  if (puVar8 != *(undefined8 **)(param_1 + 0x58)) {
    lVar10 = puVar8[5];
    goto LAB_18042c0b9;
  }
  plVar4 = *(longlong **)(param_1 + 0x50);
  LOCK();
  plVar1 = plVar4 + 1;
  lVar10 = *plVar1;
  *plVar1 = *plVar1 + 0x48;
  UNLOCK();
  uVar9 = lVar10 + 0xfU & 0xfffffffffffffff0;
  if (uVar9 + 0x38 < 0x2000001) {
    lVar10 = *plVar4 + uVar9;
  }
  else {
    lVar10 = 0;
  }
  uVar11 = *(undefined8 *)(param_1 + 0x50);
  *(undefined4 *)(lVar10 + 0x20) = 0x3f800000;
  *(undefined8 *)(lVar10 + 0x24) = 0x40000000;
  *(undefined8 *)(lVar10 + 0x30) = uVar11;
  uVar11 = 1;
  *(undefined8 *)(lVar10 + 0x10) = 1;
  *(undefined8 **)(lVar10 + 8) = &DAT_180cea000;
  *(undefined8 *)(lVar10 + 0x18) = 0;
  *(undefined4 *)(lVar10 + 0x28) = 0;
  puVar3 = *(undefined8 **)(param_1 + 0x58);
  plVar4 = (longlong *)puVar3[5];
  LOCK();
  plVar1 = plVar4 + 1;
  lVar12 = *plVar1;
  *plVar1 = *plVar1 + 0x40;
  UNLOCK();
  uVar9 = lVar12 + 0xfU & 0xfffffffffffffff0;
  if (uVar9 + 0x30 < 0x2000001) {
    lVar12 = *plVar4 + uVar9;
  }
  else {
    lVar12 = 0;
  }
  puVar2 = (ulonglong *)(lVar12 + 0x20);
  *puVar2 = (ulonglong)param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))();
  }
  *(longlong *)(lVar12 + 0x28) = lVar10;
  bVar13 = true;
  puVar6 = puVar3;
  if ((undefined8 *)puVar3[2] != (undefined8 *)0x0) {
    puVar8 = (undefined8 *)puVar3[2];
    do {
      puVar6 = puVar8;
      bVar13 = *puVar2 < (ulonglong)puVar6[4];
      if (bVar13) {
        puVar8 = (undefined8 *)puVar6[1];
      }
      else {
        puVar8 = (undefined8 *)*puVar6;
      }
    } while (puVar8 != (undefined8 *)0x0);
  }
  puVar8 = puVar6;
  if (bVar13) {
    if (puVar6 != (undefined8 *)puVar3[1]) {
      puVar8 = (undefined8 *)FUN_180772390(puVar6);
      goto LAB_18042c074;
    }
  }
  else {
LAB_18042c074:
    if (*puVar2 <= (ulonglong)puVar8[4]) {
      if ((longlong *)*puVar2 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*puVar2 + 0x38))();
      }
      goto LAB_18042c0b9;
    }
  }
  if ((puVar6 == puVar3) || (*puVar2 < (ulonglong)puVar6[4])) {
    uVar11 = 0;
  }
  FUN_1807727b0(lVar12,puVar6,puVar3,uVar11);
  puVar3[4] = puVar3[4] + 1;
LAB_18042c0b9:
  iVar5 = _Mtx_unlock(param_1);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  return lVar10;
}




/* FUN_18042c0e0 @ 0x18042c0e0 */

void * FUN_18042c0e0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  void *_Dst;
  
  plVar3 = *(longlong **)(param_1 + 0x50);
  LOCK();
  plVar1 = plVar3 + 1;
  lVar2 = *plVar1;
  *plVar1 = *plVar1 + 0x128;
  UNLOCK();
  uVar4 = lVar2 + 0xfU & 0xfffffffffffffff0;
  if (uVar4 + 0x118 < 0x2000001) {
    _Dst = (void *)(*plVar3 + uVar4);
  }
  else {
    _Dst = (void *)0x0;
  }
  memset(_Dst,0,0x118);
  return _Dst;
}




/* FUN_18042c130 @ 0x18042c130 */

undefined8 FUN_18042c130(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  puVar1 = *(undefined8 **)(param_1 + 0x58);
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  puVar2 = (undefined8 *)puVar1[2];
  puVar4 = puVar1;
  if (puVar2 != (undefined8 *)0x0) {
    do {
      if ((longlong *)puVar2[4] < param_2) {
        puVar2 = (undefined8 *)*puVar2;
      }
      else {
        puVar4 = puVar2;
        puVar2 = (undefined8 *)puVar2[1];
      }
    } while (puVar2 != (undefined8 *)0x0);
    if ((puVar4 != puVar1) && ((longlong *)puVar4[4] <= param_2)) goto LAB_18042c1af;
  }
  puVar4 = puVar1;
LAB_18042c1af:
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x38))(param_2);
  }
  if (puVar4 == *(undefined8 **)(param_1 + 0x58)) {
    uVar3 = 0;
  }
  else {
    uVar3 = puVar4[5];
  }
  return uVar3;
}




/* FUN_18042c1e0 @ 0x18042c1e0 */

void FUN_18042c1e0(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar1 = *(undefined8 **)(param_1 + 0x58);
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  puVar2 = (undefined8 *)puVar1[2];
  puVar3 = puVar1;
  if (puVar2 != (undefined8 *)0x0) {
    do {
      if ((longlong *)puVar2[4] < param_2) {
        puVar2 = (undefined8 *)*puVar2;
      }
      else {
        puVar3 = puVar2;
        puVar2 = (undefined8 *)puVar2[1];
      }
    } while (puVar2 != (undefined8 *)0x0);
    if ((puVar3 != puVar1) && ((longlong *)puVar3[4] <= param_2)) goto LAB_18042c25f;
  }
  puVar3 = puVar1;
LAB_18042c25f:
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x38))(param_2);
  }
  puVar1 = *(undefined8 **)(param_1 + 0x58);
  if (puVar3 != puVar1) {
    puVar1[4] = puVar1[4] + -1;
    FUN_180772760(puVar3);
    FUN_1807723f0(puVar3,puVar1);
    if ((longlong *)puVar3[4] != (longlong *)0x0) {
      (**(code **)(*(longlong *)puVar3[4] + 0x38))();
    }
  }
  return;
}




/* FUN_18042c2c0 @ 0x18042c2c0 */

void FUN_18042c2c0(undefined8 param_1,longlong param_2,char param_3)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  if (param_3 == '\0') {
    uVar2 = *(uint *)(param_2 + 0x2ec) >> 1;
    if ((uVar2 & 1) != 0) {
      FUN_18042c1e0();
    }
    iVar3 = 0;
    if (*(longlong *)(param_2 + 0x1e0) - *(longlong *)(param_2 + 0x1d8) >> 3 != 0) {
      lVar5 = 0;
      do {
        FUN_18042c2c0(param_1,*(undefined8 *)(lVar5 + *(longlong *)(param_2 + 0x1d8)),
                      (byte)uVar2 & 1);
        lVar5 = lVar5 + 8;
        iVar3 = iVar3 + 1;
      } while ((ulonglong)(longlong)iVar3 <
               (ulonglong)(*(longlong *)(param_2 + 0x1e0) - *(longlong *)(param_2 + 0x1d8) >> 3));
    }
  }
  else {
    FUN_18042c1e0();
    uVar1 = 0;
    uVar4 = uVar1;
    if (*(longlong *)(param_2 + 0x1e0) - *(longlong *)(param_2 + 0x1d8) >> 3 != 0) {
      do {
        FUN_18042c2c0(param_1,*(undefined8 *)(uVar1 + *(longlong *)(param_2 + 0x1d8)),1);
        uVar1 = uVar1 + 8;
        uVar2 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar2;
      } while ((ulonglong)(longlong)(int)uVar2 <
               (ulonglong)(*(longlong *)(param_2 + 0x1e0) - *(longlong *)(param_2 + 0x1d8) >> 3));
    }
  }
  return;
}




/* FUN_18042c3d0 @ 0x18042c3d0 */

/* WARNING: Removing unreachable block (ram,0x00018042c605) */

ulonglong * FUN_18042c3d0(longlong param_1,ulonglong *param_2,ulonglong *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *local_res18;
  longlong *local_res20;
  undefined1 local_48 [32];
  
  for (puVar3 = (ulonglong *)param_3[1]; puVar3 != param_3 + 1; puVar3 = (ulonglong *)*puVar3) {
    if (((*(int *)puVar3[2] - 1U & 0xfffffffa) == 0) && (*(int *)puVar3[2] != 6)) {
      lVar4 = *(longlong *)(param_1 + 0x68);
      lVar1 = *(longlong *)(lVar4 + 8);
      plVar6 = *(longlong **)(lVar1 + ((ulonglong)param_3 % (ulonglong)*(uint *)(lVar4 + 0x10)) * 8)
      ;
      goto joined_r0x00018042c445;
    }
  }
  lVar4 = *(longlong *)(param_1 + 0x60);
  plVar6 = (longlong *)*param_3;
  lVar1 = *(longlong *)(lVar4 + 8);
  puVar3 = *(ulonglong **)(lVar1 + ((ulonglong)plVar6 % (ulonglong)*(uint *)(lVar4 + 0x10)) * 8);
  do {
    if (puVar3 == (ulonglong *)0x0) {
      lVar5 = *(longlong *)(lVar4 + 0x10);
      puVar3 = *(ulonglong **)(lVar1 + lVar5 * 8);
LAB_18042c556:
      if (puVar3 == *(ulonglong **)(lVar1 + lVar5 * 8)) {
        (**(code **)(*plVar6 + 0xb8))(plVar6,&local_res20,plVar6,lVar4,0,0xfffffffffffffffe);
        plVar6 = local_res20;
        uVar2 = *(undefined8 *)(param_1 + 0x60);
        if (local_res20 != (longlong *)0x0) {
          (**(code **)(*local_res20 + 0x28))();
        }
        FUN_18042d0a0(uVar2,local_48);
        if (plVar6 != (longlong *)0x0) {
          (**(code **)(*plVar6 + 0x38))();
        }
        *param_2 = (ulonglong)local_res20;
        return param_2;
      }
      plVar6 = (longlong *)puVar3[1];
      *param_2 = (ulonglong)plVar6;
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x28))();
      }
      return param_2;
    }
    if (plVar6 == (longlong *)*puVar3) {
      lVar5 = *(longlong *)(lVar4 + 0x10);
      goto LAB_18042c556;
    }
    puVar3 = (ulonglong *)puVar3[2];
  } while( true );
joined_r0x00018042c445:
  if (plVar6 == (longlong *)0x0) {
    lVar4 = *(longlong *)(lVar4 + 0x10);
    plVar6 = *(longlong **)(lVar1 + lVar4 * 8);
LAB_18042c45d:
    if (plVar6 == *(longlong **)(lVar1 + lVar4 * 8)) {
      (**(code **)(*(longlong *)*param_3 + 0xb8))((longlong *)*param_3,&local_res18);
      plVar6 = local_res18;
      uVar2 = *(undefined8 *)(param_1 + 0x68);
      if (local_res18 != (longlong *)0x0) {
        (**(code **)(*local_res18 + 0x28))();
      }
      FUN_18042d0a0(uVar2,local_48);
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x38))();
      }
      FUN_1802bad70(local_res18,param_3,0);
      *param_2 = (ulonglong)local_res18;
      return param_2;
    }
    plVar6 = (longlong *)plVar6[1];
    *param_2 = (ulonglong)plVar6;
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x28))();
    }
    return param_2;
  }
  if (param_3 == (ulonglong *)*plVar6) {
    lVar4 = *(longlong *)(lVar4 + 0x10);
    goto LAB_18042c45d;
  }
  plVar6 = (longlong *)plVar6[2];
  goto joined_r0x00018042c445;
}




/* FUN_18042c620 @ 0x18042c620 */

ulonglong FUN_18042c620(longlong *param_1)

{
  undefined1 auVar1 [16];
  longlong *plVar2;
  int *piVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 auVar7 [11];
  
  uVar4 = *(ulonglong *)(*(longlong *)(*param_1 + 0x30) + 0x14);
  uVar6 = *(ulonglong *)(*(longlong *)(*param_1 + 0x30) + 0xc);
  uVar4 = ((((((((uVar4 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar4 >> 8 & 0xff) *
                0x100000001b3 ^ uVar4 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar4 >> 0x18 & 0xff) *
              0x100000001b3 ^ uVar4 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar4 >> 0x28 & 0xff) *
            0x100000001b3 ^ uVar4 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar4 >> 0x38) *
          0x7ba81627b075296b;
  uVar4 = (uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
  uVar5 = (uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
  uVar4 = (((((((((uVar6 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar6 >> 8 & 0xff) *
                 0x100000001b3 ^ uVar6 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x18 & 0xff) *
               0x100000001b3 ^ uVar6 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x28 & 0xff) *
             0x100000001b3 ^ uVar6 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x38) * 0x100000001b3
          ^ uVar5) * -0x622015f714c7d297;
  uVar4 = (uVar4 >> 0x2f ^ uVar4 ^ uVar5) * -0x622015f714c7d297;
  plVar2 = (longlong *)param_1[1];
  uVar4 = (uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
  do {
    if (plVar2 == param_1 + 1) {
      return uVar4;
    }
    piVar3 = (int *)plVar2[2];
    if (*piVar3 == 1) {
      auVar1 = *(undefined1 (*) [16])(*(longlong *)(*(longlong *)(piVar3 + 2) + 0xa8) + 0xc);
      auVar7 = auVar1._0_11_;
      uVar6 = ((((((((((ulonglong)auVar1[8] ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                     (ulonglong)(auVar1._9_4_ & 0xff)) * 0x100000001b3 ^
                    (ulonglong)(auVar1._10_4_ & 0xff)) * 0x100000001b3 ^
                   (ulonglong)(auVar1._11_4_ & 0xff)) * 0x100000001b3 ^
                  (ulonglong)(auVar1._12_4_ & 0xff)) * 0x100000001b3 ^
                 (ulonglong)(auVar1._12_4_ >> 8 & 0xff)) * 0x100000001b3 ^
                (ulonglong)(auVar1._14_2_ & 0xff)) * 0x100000001b3 ^ (ulonglong)auVar1[0xf]) *
               0x100000001b3 ^ uVar4) * -0x622015f714c7d297;
      uVar4 = (uVar6 >> 0x2f ^ uVar6 ^ uVar4) * -0x622015f714c7d297;
      uVar4 = uVar4 >> 0x2f ^ uVar4;
LAB_18042cdef:
      uVar6 = ((((((((((ulonglong)auVar7[0] ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                     (ulonglong)(auVar7._1_4_ & 0xff)) * 0x100000001b3 ^
                    (ulonglong)(auVar7._2_4_ & 0xff)) * 0x100000001b3 ^
                   (ulonglong)(auVar7._3_4_ & 0xff)) * 0x100000001b3 ^
                  (ulonglong)(auVar7._4_4_ & 0xff)) * 0x100000001b3 ^
                 (ulonglong)(auVar7._5_4_ & 0xff)) * 0x100000001b3 ^
                (ulonglong)(auVar7._6_4_ & 0xff)) * 0x100000001b3 ^ (ulonglong)(auVar7._7_4_ & 0xff)
               ) * 0x100000001b3 ^ uVar4 * -0x622015f714c7d297) * -0x622015f714c7d297;
      uVar4 = (uVar6 >> 0x2f ^ uVar6 ^ uVar4 * -0x622015f714c7d297) * -0x622015f714c7d297;
      uVar4 = (uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
    }
    else if (*piVar3 == 5) {
      uVar6 = ((((((((((ulonglong)*(byte *)(piVar3 + 2) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                     (ulonglong)*(byte *)((longlong)piVar3 + 9)) * 0x100000001b3 ^
                    (ulonglong)*(byte *)((longlong)piVar3 + 10)) * 0x100000001b3 ^
                   (ulonglong)*(byte *)((longlong)piVar3 + 0xb)) * 0x100000001b3 ^
                  (ulonglong)*(byte *)(piVar3 + 3)) * 0x100000001b3 ^
                 (ulonglong)*(byte *)((longlong)piVar3 + 0xd)) * 0x100000001b3 ^
                (ulonglong)*(byte *)((longlong)piVar3 + 0xe)) * 0x100000001b3 ^
               (ulonglong)*(byte *)((longlong)piVar3 + 0xf)) * 0x100000001b3 ^ uVar4) *
              -0x622015f714c7d297;
      uVar4 = (uVar6 >> 0x2f ^ uVar6 ^ uVar4) * -0x622015f714c7d297;
      uVar6 = (uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
      uVar4 = ((((((((((ulonglong)*(byte *)(piVar3 + 4) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                     (ulonglong)*(byte *)((longlong)piVar3 + 0x11)) * 0x100000001b3 ^
                    (ulonglong)*(byte *)((longlong)piVar3 + 0x12)) * 0x100000001b3 ^
                   (ulonglong)*(byte *)((longlong)piVar3 + 0x13)) * 0x100000001b3 ^
                  (ulonglong)*(byte *)(piVar3 + 5)) * 0x100000001b3 ^
                 (ulonglong)*(byte *)((longlong)piVar3 + 0x15)) * 0x100000001b3 ^
                (ulonglong)*(byte *)((longlong)piVar3 + 0x16)) * 0x100000001b3 ^
               (ulonglong)*(byte *)((longlong)piVar3 + 0x17)) * 0x100000001b3 ^ uVar6) *
              -0x622015f714c7d297;
      uVar4 = (uVar4 >> 0x2f ^ uVar4 ^ uVar6) * -0x622015f714c7d297;
      uVar6 = (uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
      uVar4 = ((((((((((ulonglong)*(byte *)(piVar3 + 6) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                     (ulonglong)*(byte *)((longlong)piVar3 + 0x19)) * 0x100000001b3 ^
                    (ulonglong)*(byte *)((longlong)piVar3 + 0x1a)) * 0x100000001b3 ^
                   (ulonglong)*(byte *)((longlong)piVar3 + 0x1b)) * 0x100000001b3 ^
                  (ulonglong)*(byte *)(piVar3 + 7)) * 0x100000001b3 ^
                 (ulonglong)*(byte *)((longlong)piVar3 + 0x1d)) * 0x100000001b3 ^
                (ulonglong)*(byte *)((longlong)piVar3 + 0x1e)) * 0x100000001b3 ^
               (ulonglong)*(byte *)((longlong)piVar3 + 0x1f)) * 0x100000001b3 ^ uVar6) *
              -0x622015f714c7d297;
      uVar4 = (uVar4 >> 0x2f ^ uVar4 ^ uVar6) * -0x622015f714c7d297;
      uVar6 = (uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
      uVar4 = ((((((((((ulonglong)*(byte *)(piVar3 + 8) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                     (ulonglong)*(byte *)((longlong)piVar3 + 0x21)) * 0x100000001b3 ^
                    (ulonglong)*(byte *)((longlong)piVar3 + 0x22)) * 0x100000001b3 ^
                   (ulonglong)*(byte *)((longlong)piVar3 + 0x23)) * 0x100000001b3 ^
                  (ulonglong)*(byte *)(piVar3 + 9)) * 0x100000001b3 ^
                 (ulonglong)*(byte *)((longlong)piVar3 + 0x25)) * 0x100000001b3 ^
                (ulonglong)*(byte *)((longlong)piVar3 + 0x26)) * 0x100000001b3 ^
               (ulonglong)*(byte *)((longlong)piVar3 + 0x27)) * 0x100000001b3 ^ uVar6) *
              -0x622015f714c7d297;
      uVar4 = (uVar4 >> 0x2f ^ uVar4 ^ uVar6) * -0x622015f714c7d297;
      uVar6 = (uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
      uVar4 = ((((((((((ulonglong)*(byte *)(piVar3 + 10) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                     (ulonglong)*(byte *)((longlong)piVar3 + 0x29)) * 0x100000001b3 ^
                    (ulonglong)*(byte *)((longlong)piVar3 + 0x2a)) * 0x100000001b3 ^
                   (ulonglong)*(byte *)((longlong)piVar3 + 0x2b)) * 0x100000001b3 ^
                  (ulonglong)*(byte *)(piVar3 + 0xb)) * 0x100000001b3 ^
                 (ulonglong)*(byte *)((longlong)piVar3 + 0x2d)) * 0x100000001b3 ^
                (ulonglong)*(byte *)((longlong)piVar3 + 0x2e)) * 0x100000001b3 ^
               (ulonglong)*(byte *)((longlong)piVar3 + 0x2f)) * 0x100000001b3 ^ uVar6) *
              -0x622015f714c7d297;
      uVar4 = (uVar4 >> 0x2f ^ uVar4 ^ uVar6) * -0x622015f714c7d297;
      uVar6 = (uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
      uVar4 = ((((((((((ulonglong)*(byte *)(piVar3 + 0xc) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                     (ulonglong)*(byte *)((longlong)piVar3 + 0x31)) * 0x100000001b3 ^
                    (ulonglong)*(byte *)((longlong)piVar3 + 0x32)) * 0x100000001b3 ^
                   (ulonglong)*(byte *)((longlong)piVar3 + 0x33)) * 0x100000001b3 ^
                  (ulonglong)*(byte *)(piVar3 + 0xd)) * 0x100000001b3 ^
                 (ulonglong)*(byte *)((longlong)piVar3 + 0x35)) * 0x100000001b3 ^
                (ulonglong)*(byte *)((longlong)piVar3 + 0x36)) * 0x100000001b3 ^
               (ulonglong)*(byte *)((longlong)piVar3 + 0x37)) * 0x100000001b3 ^ uVar6) *
              -0x622015f714c7d297;
      uVar4 = (uVar4 >> 0x2f ^ uVar4 ^ uVar6) * -0x622015f714c7d297;
      uVar6 = (uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
      uVar4 = ((((((((((ulonglong)*(byte *)(piVar3 + 0xe) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                     (ulonglong)*(byte *)((longlong)piVar3 + 0x39)) * 0x100000001b3 ^
                    (ulonglong)*(byte *)((longlong)piVar3 + 0x3a)) * 0x100000001b3 ^
                   (ulonglong)*(byte *)((longlong)piVar3 + 0x3b)) * 0x100000001b3 ^
                  (ulonglong)*(byte *)(piVar3 + 0xf)) * 0x100000001b3 ^
                 (ulonglong)*(byte *)((longlong)piVar3 + 0x3d)) * 0x100000001b3 ^
                (ulonglong)*(byte *)((longlong)piVar3 + 0x3e)) * 0x100000001b3 ^
               (ulonglong)*(byte *)((longlong)piVar3 + 0x3f)) * 0x100000001b3 ^ uVar6) *
              -0x622015f714c7d297;
      uVar4 = (uVar4 >> 0x2f ^ uVar4 ^ uVar6) * -0x622015f714c7d297;
      uVar6 = (uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
      uVar4 = ((((((((((ulonglong)*(byte *)(piVar3 + 0x10) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                     (ulonglong)*(byte *)((longlong)piVar3 + 0x41)) * 0x100000001b3 ^
                    (ulonglong)*(byte *)((longlong)piVar3 + 0x42)) * 0x100000001b3 ^
                   (ulonglong)*(byte *)((longlong)piVar3 + 0x43)) * 0x100000001b3 ^
                  (ulonglong)*(byte *)(piVar3 + 0x11)) * 0x100000001b3 ^
                 (ulonglong)*(byte *)((longlong)piVar3 + 0x45)) * 0x100000001b3 ^
                (ulonglong)*(byte *)((longlong)piVar3 + 0x46)) * 0x100000001b3 ^
               (ulonglong)*(byte *)((longlong)piVar3 + 0x47)) * 0x100000001b3 ^ uVar6) *
              -0x622015f714c7d297;
      uVar4 = (uVar4 >> 0x2f ^ uVar4 ^ uVar6) * -0x622015f714c7d297;
      uVar6 = (uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
      auVar1 = *(undefined1 (*) [16])(*(longlong *)(*(longlong *)(piVar3 + 0x42) + 0xa8) + 0xc);
      auVar7 = auVar1._0_11_;
      uVar4 = ((((((((((ulonglong)auVar1[8] ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                     (ulonglong)(auVar1._9_4_ & 0xff)) * 0x100000001b3 ^
                    (ulonglong)(auVar1._10_4_ & 0xff)) * 0x100000001b3 ^
                   (ulonglong)(auVar1._11_4_ & 0xff)) * 0x100000001b3 ^
                  (ulonglong)(auVar1._12_4_ & 0xff)) * 0x100000001b3 ^
                 (ulonglong)(auVar1._12_4_ >> 8 & 0xff)) * 0x100000001b3 ^
                (ulonglong)(auVar1._14_2_ & 0xff)) * 0x100000001b3 ^ (ulonglong)auVar1[0xf]) *
               0x100000001b3 ^ uVar6) * -0x622015f714c7d297;
      uVar4 = (uVar4 >> 0x2f ^ uVar4 ^ uVar6) * -0x622015f714c7d297;
      uVar4 = uVar4 >> 0x2f ^ uVar4;
      goto LAB_18042cdef;
    }
    plVar2 = (longlong *)*plVar2;
  } while( true );
}




/* FUN_18042cef0 @ 0x18042cef0 */

void FUN_18042cef0(void)

{
  FUN_18042cf70();
  return;
}




/* FUN_18042cf10 @ 0x18042cf10 */

void FUN_18042cf10(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18042d020(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_18042cf40 @ 0x18042cf40 */

void FUN_18042cf40(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18042d020(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* thunk_FUN_18042cf70 @ 0x18042cf60 */

void thunk_FUN_18042cf70(void)

{
  FUN_18042cf70();
  return;
}




/* FUN_18042cf70 @ 0x18042cf70 */

void FUN_18042cf70(longlong param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  uVar2 = *(ulonglong *)(param_1 + 0x10);
  lVar3 = *(longlong *)(param_1 + 8);
  uVar6 = 0;
  if (uVar2 == 0) {
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  else {
    do {
      lVar5 = *(longlong *)(lVar3 + uVar6 * 8);
      while (lVar5 != 0) {
        lVar4 = *(longlong *)(lVar5 + 0x10);
        plVar1 = (longlong *)(lVar5 + 8);
        lVar5 = lVar4;
        if ((longlong *)*plVar1 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar1 + 0x38))();
        }
      }
      *(undefined8 *)(lVar3 + uVar6 * 8) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar2);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}




/* FUN_18042d020 @ 0x18042d020 */

void FUN_18042d020(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      FUN_18042d020(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      if ((longlong *)param_2[4] != (longlong *)0x0) {
        (**(code **)(*(longlong *)param_2[4] + 0x38))();
      }
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




/* FUN_18042d0a0 @ 0x18042d0a0 */

undefined8 *
FUN_18042d0a0(longlong param_1,undefined8 *param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong *puVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  ulonglong *local_res8;
  
  plVar2 = *(longlong **)(param_1 + 0x30);
  LOCK();
  plVar1 = plVar2 + 1;
  lVar5 = *plVar1;
  *plVar1 = *plVar1 + 0x28;
  UNLOCK();
  uVar6 = lVar5 + 0xfU & 0xfffffffffffffff0;
  puVar7 = (ulonglong *)0x0;
  puVar9 = puVar7;
  if (uVar6 + 0x18 < 0x2000001) {
    puVar9 = (ulonglong *)(*plVar2 + uVar6);
  }
  *puVar9 = *param_4;
  puVar9[1] = param_4[1];
  param_4[1] = 0;
  puVar9[2] = 0;
  uVar6 = *puVar9;
  uVar8 = uVar6 % (ulonglong)*(uint *)(param_1 + 0x10);
  puVar3 = *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar8 * 8);
  while( true ) {
    if (puVar3 == (ulonglong *)0x0) {
      FUN_180772c10(param_1 + 0x20,&local_res8,(ulonglong)*(uint *)(param_1 + 0x10),
                    *(undefined4 *)(param_1 + 0x18),1);
      if ((char)local_res8 == '\0') {
        lVar5 = *(longlong *)(param_1 + 8);
      }
      else {
        uVar4 = (ulonglong)local_res8 >> 0x20;
        uVar8 = uVar6 % uVar4;
        lVar5 = FUN_180353300(param_1);
        if (*(longlong *)(param_1 + 0x10) != 0) {
          do {
            puVar3 = *(ulonglong **)(*(longlong *)(param_1 + 8) + (longlong)puVar7 * 8);
            while (puVar3 != (ulonglong *)0x0) {
              uVar6 = *puVar3;
              *(ulonglong *)(*(longlong *)(param_1 + 8) + (longlong)puVar7 * 8) = puVar3[2];
              puVar3[2] = *(ulonglong *)(lVar5 + (uVar6 % uVar4) * 8);
              *(ulonglong **)(lVar5 + (uVar6 % uVar4) * 8) = puVar3;
              puVar3 = *(ulonglong **)(*(longlong *)(param_1 + 8) + (longlong)puVar7 * 8);
            }
            puVar7 = (ulonglong *)((longlong)puVar7 + 1);
          } while (puVar7 < *(ulonglong **)(param_1 + 0x10));
        }
        *(ulonglong *)(param_1 + 0x10) = uVar4;
        *(longlong *)(param_1 + 8) = lVar5;
      }
      puVar9[2] = *(ulonglong *)(lVar5 + uVar8 * 8);
      *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar8 * 8) = puVar9;
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
      lVar5 = *(longlong *)(param_1 + 8);
      *param_2 = puVar9;
      param_2[1] = lVar5 + uVar8 * 8;
      *(undefined1 *)(param_2 + 2) = 1;
      return param_2;
    }
    if (uVar6 == *puVar3) break;
    puVar3 = (ulonglong *)puVar3[2];
  }
  if ((longlong *)puVar9[1] != (longlong *)0x0) {
    local_res8 = puVar9;
    (**(code **)(*(longlong *)puVar9[1] + 0x38))();
  }
  lVar5 = *(longlong *)(param_1 + 8);
  *param_2 = puVar3;
  param_2[1] = lVar5 + uVar8 * 8;
  *(undefined1 *)(param_2 + 2) = 0;
  return param_2;
}




/* FUN_18042d270 @ 0x18042d270 */

void * FUN_18042d270(void *param_1,ulonglong param_2)

{
  FUN_18042d2b0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



