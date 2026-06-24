/* Module 62: address range 0x1805c8bf0 .. 0x1805e3370 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1805c8bf0 @ 0x1805c8bf0 */

void FUN_1805c8bf0(longlong *param_1)

{
  if (param_1[0x11] != 0) {
    FUN_18074b280();
  }
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_1805c8c40 @ 0x1805c8c40 */

longlong FUN_1805c8c40(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  void *_Src;
  void *pvVar2;
  void *_Src_00;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  void *pvVar7;
  ulonglong uVar8;
  void *pvVar9;
  size_t sVar10;
  ulonglong uVar11;
  
  FUN_1803dd480();
  uVar6 = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x50) = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_1 + 0x60) = uVar6;
  uVar3 = *(undefined4 *)(param_2 + 0x6c);
  uVar4 = *(undefined4 *)(param_2 + 0x70);
  uVar5 = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0x6c) = uVar3;
  *(undefined4 *)(param_1 + 0x70) = uVar4;
  *(undefined4 *)(param_1 + 0x74) = uVar5;
  uVar3 = *(undefined4 *)(param_2 + 0x7c);
  uVar4 = *(undefined4 *)(param_2 + 0x80);
  uVar5 = *(undefined4 *)(param_2 + 0x84);
  plVar1 = (longlong *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_1 + 0x7c) = uVar3;
  *(undefined4 *)(param_1 + 0x80) = uVar4;
  *(undefined4 *)(param_1 + 0x84) = uVar5;
  if (plVar1 != (longlong *)(param_2 + 0x88)) {
    pvVar7 = (void *)*plVar1;
    pvVar2 = *(void **)(param_2 + 0x90);
    _Src_00 = *(void **)(param_2 + 0x88);
    sVar10 = (longlong)pvVar2 - (longlong)_Src_00;
    uVar11 = (longlong)sVar10 >> 3;
    if ((ulonglong)(*(longlong *)(param_1 + 0x98) - (longlong)pvVar7 >> 3) < uVar11) {
      if (uVar11 == 0) {
        pvVar7 = (void *)0x0;
      }
      else {
        pvVar7 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar11 * 8,*(undefined1 *)(param_1 + 0xa0));
      }
      if (_Src_00 != pvVar2) {
        memmove(pvVar7,_Src_00,sVar10);
      }
      if (*plVar1 != 0) {
        FUN_18074b280();
      }
      pvVar2 = (void *)((longlong)pvVar7 + uVar11 * 8);
      *plVar1 = (longlong)pvVar7;
      *(void **)(param_1 + 0x90) = pvVar2;
      *(void **)(param_1 + 0x98) = pvVar2;
    }
    else {
      pvVar9 = *(void **)(param_1 + 0x90);
      uVar8 = (longlong)pvVar9 - (longlong)pvVar7 >> 3;
      if (uVar8 < uVar11) {
        sVar10 = uVar8 * 8;
        _Src = (void *)(sVar10 + (longlong)_Src_00);
        if (_Src_00 != _Src) {
          memmove(pvVar7,_Src_00,sVar10);
          pvVar9 = *(void **)(param_1 + 0x90);
        }
        if (_Src != pvVar2) {
          pvVar9 = memmove(pvVar9,_Src,(longlong)pvVar2 - (longlong)_Src);
          pvVar9 = (void *)((longlong)pvVar9 + ((longlong)pvVar2 - (longlong)_Src >> 3) * 8);
        }
        *(void **)(param_1 + 0x90) = pvVar9;
      }
      else {
        if (_Src_00 != pvVar2) {
          pvVar7 = memmove(pvVar7,_Src_00,sVar10);
          pvVar7 = (void *)((longlong)pvVar7 + uVar11 * 8);
        }
        *(void **)(param_1 + 0x90) = pvVar7;
      }
    }
  }
  return param_1;
}




/* FUN_1805c8db0 @ 0x1805c8db0 */

longlong FUN_1805c8db0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  void *_Src;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  void *pvVar7;
  longlong lVar8;
  size_t _Size;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  FUN_18073adc0();
  uVar5 = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x50) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_1 + 0x60) = uVar5;
  uVar2 = *(undefined4 *)(param_2 + 0x6c);
  uVar3 = *(undefined4 *)(param_2 + 0x70);
  uVar4 = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0x6c) = uVar2;
  *(undefined4 *)(param_1 + 0x70) = uVar3;
  *(undefined4 *)(param_1 + 0x74) = uVar4;
  uVar2 = *(undefined4 *)(param_2 + 0x7c);
  uVar3 = *(undefined4 *)(param_2 + 0x80);
  uVar4 = *(undefined4 *)(param_2 + 0x84);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_1 + 0x7c) = uVar2;
  *(undefined4 *)(param_1 + 0x80) = uVar3;
  *(undefined4 *)(param_1 + 0x84) = uVar4;
  lVar8 = *(longlong *)(param_2 + 0x90) - *(longlong *)(param_2 + 0x88) >> 3;
  uVar1 = *(uint *)(param_2 + 0xa0);
  *(uint *)(param_1 + 0xa0) = uVar1;
  if (lVar8 == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 8,uVar1 & 0xff,param_4,uVar9);
  }
  *(longlong *)(param_1 + 0x88) = lVar6;
  *(longlong *)(param_1 + 0x90) = lVar6;
  *(longlong *)(param_1 + 0x98) = lVar6 + lVar8 * 8;
  pvVar7 = *(void **)(param_1 + 0x88);
  _Src = *(void **)(param_2 + 0x88);
  if (_Src != *(void **)(param_2 + 0x90)) {
    _Size = (longlong)*(void **)(param_2 + 0x90) - (longlong)_Src;
    pvVar7 = memmove(pvVar7,_Src,_Size);
    pvVar7 = (void *)((longlong)pvVar7 + ((longlong)_Size >> 3) * 8);
  }
  *(void **)(param_1 + 0x90) = pvVar7;
  return param_1;
}




/* FUN_1805c8e90 @ 0x1805c8e90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_1805c8e90(longlong param_1,undefined4 *param_2,undefined4 *param_3,char *param_4,
                  byte *param_5,int param_6,undefined4 param_7,undefined4 param_8,longlong param_9,
                  longlong param_10,int param_11,char param_12,undefined4 param_13,char param_14)

{
  longlong lVar1;
  longlong *plVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  longlong lVar13;
  uint *puVar14;
  int iVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar21 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auStack_1d8 [32];
  int local_1b8;
  char local_1b0;
  undefined4 local_1a8;
  int local_1a0;
  undefined4 local_198;
  undefined4 local_190;
  undefined1 local_188;
  char local_180;
  undefined1 local_178;
  undefined4 *local_170;
  undefined4 *local_168;
  char *local_160;
  char local_158;
  char local_157;
  undefined1 local_156;
  undefined4 local_154;
  int local_150;
  longlong local_148;
  int local_140;
  int local_13c;
  byte *local_138;
  char *local_130;
  undefined4 *local_128;
  undefined4 *local_120;
  undefined8 local_118;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 local_c8 [16];
  uint local_b8;
  uint uStack_b4;
  float fStack_b0;
  uint uStack_ac;
  ulonglong local_a8;
  
  local_118 = 0xfffffffffffffffe;
  local_a8 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  local_138 = param_5;
  local_150 = param_6;
  lVar13 = 0;
  iVar15 = 0;
  local_154 = 0;
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = '\0';
  *param_5 = 0;
  lVar1 = *(longlong *)(*(longlong *)(param_10 + 0xad8) + 0xef0);
  local_156 = *(undefined1 *)(param_9 + 0x7f);
  local_148 = param_1;
  local_130 = param_4;
  local_128 = param_3;
  local_120 = param_2;
  local_157 = FUN_180685b70(param_9 + 0x28);
  bVar12 = (byte)((uint)*(undefined4 *)(param_10 + 0x55c) >> 0x1f) ^ 1;
  if ((param_12 != '\0') ||
     ((local_157 != '\0' && ((bVar12 != 0 || (-1 < *(int *)(param_9 + 0x55c))))))) {
    if (lVar1 == 0) {
      return '\0';
    }
    if ((*(ulonglong *)
          ((longlong)*(int *)(lVar1 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar1 + 0xd0)) >> 0x1c & 1
        ) == 0) {
      return '\0';
    }
  }
  if (-1 < param_6) {
    lVar13 = *(longlong *)(param_9 + 0xad8) + 8 + (longlong)param_6 * 0x2f8;
  }
  if (param_12 != '\0') {
    if (lVar13 == 0) {
      return '\0';
    }
    if (*(int *)(lVar13 + 0x30) < 1) {
      return '\0';
    }
    if (((*(ulonglong *)
           ((longlong)*(int *)(lVar13 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar13 + 0xd0)) & 0x200)
         != 0) && (*(short *)(lVar13 + 8) < 1)) {
      return '\0';
    }
  }
  plVar2 = *(longlong **)(param_10 + 0x588);
  iVar11 = (int)plVar2[0x497];
  if (iVar11 == -1) {
    local_158 = -1;
    iVar11 = -1;
LAB_1805c909e:
    iVar5 = *(int *)(*(longlong *)(param_9 + 0x588) + 0x24b8);
    if (iVar5 == -1) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)((longlong)iVar5 * 0x68 + 0x58 + DAT_180da4e50);
    }
    if (iVar15 == 2) {
      uVar10 = *(uint *)((longlong)*(int *)(lVar1 + 0xf0) * 0xa0 + 0x58 +
                        *(longlong *)(lVar1 + 0xd0)) & 0x300;
      uVar9 = 0xbb;
      if (uVar10 != 0x100) {
        uVar9 = 0xab;
      }
      uVar6 = uVar9 + 1;
      if (bVar12 == 0) {
        uVar6 = uVar9;
      }
      fVar19 = (float)(&DAT_180da5090)[uVar6];
      uVar9 = 0xbd;
      if (uVar10 != 0x100) {
        uVar9 = 0xad;
      }
      uVar6 = uVar9 + 1;
      if (bVar12 == 0) {
        uVar6 = uVar9;
      }
      fVar23 = (float)(&DAT_180da5090)[uVar6];
      if (iVar11 == 7) {
        uVar9 = 0xbf;
        if (uVar10 != 0x100) {
          uVar9 = 0xaf;
        }
        uVar6 = uVar9 + 1;
        if (bVar12 == 0) {
          uVar6 = uVar9;
        }
        fVar18 = (float)(&DAT_180da5090)[uVar6];
        uVar9 = 0xc1;
        uVar6 = 0xb1;
      }
      else if (iVar11 == 6) {
        uVar9 = 0xc3;
        if (uVar10 != 0x100) {
          uVar9 = 0xb3;
        }
        uVar6 = uVar9 + 1;
        if (bVar12 == 0) {
          uVar6 = uVar9;
        }
        fVar18 = (float)(&DAT_180da5090)[uVar6];
        uVar9 = 0xc5;
        uVar6 = 0xb5;
      }
      else {
        uVar9 = 199;
        if (uVar10 != 0x100) {
          uVar9 = 0xb7;
        }
        uVar6 = uVar9 + 1;
        if (bVar12 == 0) {
          uVar6 = uVar9;
        }
        fVar18 = (float)(&DAT_180da5090)[uVar6];
        uVar9 = 0xc9;
        uVar6 = 0xb9;
      }
      if (uVar10 != 0x100) {
        uVar9 = uVar6;
      }
      uVar10 = uVar9 + 1;
      if (bVar12 == 0) {
        uVar10 = uVar9;
      }
      fVar20 = (float)(&DAT_180da5090)[uVar10];
      if ((((*(uint *)(param_10 + 0x564) & 0x800) == 0) || (plVar2 == (longlong *)0x0)) ||
         (*(char *)((longlong)plVar2 + 0x3514) == '\0')) {
        fVar20 = fVar20 * DAT_180da5180;
        fVar18 = fVar18 * DAT_180da5180;
        fVar19 = fVar19 * DAT_180da5180;
        fVar23 = fVar23 * DAT_180da5180;
      }
    }
    else {
      fVar23 = DAT_180b27598;
      fVar19 = DAT_180b27598;
      if (iVar15 == 1) {
        if ((lVar13 != 0) && (0 < *(int *)(lVar13 + 0x30))) {
          if ((*(ulonglong *)
                ((longlong)*(int *)(lVar13 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar13 + 0xd0)) &
              0x200) == 0) {
            return '\0';
          }
          if (0 < *(short *)(lVar13 + 8)) {
            return '\0';
          }
        }
        if (iVar5 != 0x14) {
          return '\0';
        }
        if (iVar11 == 6) {
          uVar8 = (ulonglong)bVar12;
          fVar18 = *(float *)(&DAT_180da525c + uVar8 * 4);
          fVar20 = *(float *)(&DAT_180da5264 + uVar8 * 4);
          fVar23 = *(float *)(&DAT_180da5274 + uVar8 * 4);
          fVar19 = *(float *)(&DAT_180da526c + uVar8 * 4);
        }
        else if (iVar11 == 7) {
          uVar8 = (ulonglong)bVar12;
          fVar18 = *(float *)(&DAT_180da527c + uVar8 * 4);
          fVar20 = *(float *)(&DAT_180da5284 + uVar8 * 4);
          fVar23 = *(float *)(&DAT_180da5294 + uVar8 * 4);
          fVar19 = *(float *)(&DAT_180da528c + uVar8 * 4);
        }
        else if (iVar11 == 4) {
          uVar8 = (ulonglong)bVar12;
          fVar18 = *(float *)(&DAT_180da529c + uVar8 * 4);
          fVar20 = *(float *)(&DAT_180da52a4 + uVar8 * 4);
          fVar23 = *(float *)(&DAT_180da52b4 + uVar8 * 4);
          fVar19 = *(float *)(&DAT_180da52ac + uVar8 * 4);
        }
        else {
          fVar18 = DAT_180b27598;
          fVar20 = DAT_180b27598;
          if (iVar11 == 5) {
            uVar8 = (ulonglong)bVar12;
            fVar18 = *(float *)(&DAT_180da52bc + uVar8 * 4);
            fVar20 = *(float *)(&DAT_180da52c4 + uVar8 * 4);
            fVar19 = *(float *)(&DAT_180da52cc + uVar8 * 4);
            fVar23 = *(float *)(&DAT_180da52d4 + uVar8 * 4);
          }
        }
      }
      else if (param_11 - 2U < 2) {
        fVar23 = (float)((uint)DAT_180da5244 ^ DAT_180b28980);
        fVar19 = DAT_180da5244;
        if (param_11 == 2) {
          if (iVar11 - 7U < 2) {
            fVar18 = (float)((uint)DAT_180da524c ^ DAT_180b28980);
            fVar20 = DAT_180da5248;
          }
          else {
            fVar18 = DAT_180da5254;
            fVar20 = DAT_180da5250;
            if (iVar11 != 6) {
              return '\0';
            }
          }
        }
        else {
          fVar18 = DAT_180b273b0;
          fVar20 = DAT_180b27760;
          if (param_11 == 3) {
            if ((iVar11 - 6U & 0xfffffffd) == 0) {
              fVar18 = (float)((uint)DAT_180da5248 ^ DAT_180b28980);
              fVar20 = DAT_180da524c;
            }
            else {
              if (iVar11 != 7) {
                return '\0';
              }
              fVar18 = (float)((uint)DAT_180da5250 ^ DAT_180b28980);
              fVar20 = (float)((uint)DAT_180da5254 ^ DAT_180b28980);
            }
          }
        }
      }
      else {
        fVar18 = (float)((uint)DAT_180da5258 ^ DAT_180b28980);
        fVar27 = fVar18;
        fVar20 = DAT_180da5258;
        if (param_11 == 0) {
          if ((iVar11 - 4U & 0xfffffffb) == 0) {
            fVar23 = *(float *)(&DAT_180da52e4 + (ulonglong)bVar12 * 4);
            fVar19 = *(float *)(&DAT_180da52dc + (ulonglong)bVar12 * 4);
          }
          else {
            fVar27 = DAT_180b273b0;
            if (iVar11 == 5) {
              fVar19 = *(float *)(&DAT_180da52ec + (ulonglong)bVar12 * 4);
              fVar23 = *(float *)(&DAT_180da52f4 + (ulonglong)bVar12 * 4);
              goto LAB_1805c957a;
            }
          }
        }
        else if ((iVar11 == 5) || (iVar11 == 8)) {
          fVar23 = *(float *)(&DAT_180da5304 + (ulonglong)bVar12 * 4);
          fVar19 = *(float *)(&DAT_180da52fc + (ulonglong)bVar12 * 4);
        }
        else {
          fVar27 = DAT_180b273b0;
          if (iVar11 == 4) {
            fVar19 = *(float *)(&DAT_180da530c + (ulonglong)bVar12 * 4);
            fVar23 = *(float *)(&DAT_180da5314 + (ulonglong)bVar12 * 4);
            goto LAB_1805c957a;
          }
        }
        fVar18 = fVar27;
        if (iVar11 - 6U < 2) {
          fVar19 = (float)(**(code **)(*plVar2 + 0xb8))(plVar2,1);
          if (fVar19 < DAT_180b26c00) {
            return '\0';
          }
          if (DAT_180b26cac <= fVar19) {
            return '\0';
          }
          uVar8 = (ulonglong)bVar12;
          fVar18 = *(float *)(&DAT_180da531c + uVar8 * 4);
          fVar20 = *(float *)(&DAT_180da5324 + uVar8 * 4);
          fVar19 = *(float *)(&DAT_180da532c + uVar8 * 4);
          fVar23 = *(float *)(&DAT_180da5334 + uVar8 * 4);
        }
      }
    }
LAB_1805c957a:
    lVar1 = *(longlong *)(param_9 + 0x20);
    lVar13 = *(longlong *)(param_10 + 0x20);
    fVar25 = *(float *)(lVar1 + 0x10) - *(float *)(lVar13 + 0x10);
    fVar24 = *(float *)(lVar1 + 0xc) - *(float *)(lVar13 + 0xc);
    fVar22 = fVar24 * fVar24 + fVar25 * fVar25;
    auVar21 = rsqrtss(ZEXT416((uint)(fVar25 * fVar25)),ZEXT416((uint)fVar22));
    fVar27 = auVar21._0_4_;
    fVar26 = _DAT_180b27fa0 * fVar27 * (_DAT_180b28510 - fVar22 * fVar27 * fVar27);
    fVar24 = fVar26 * fVar24;
    fVar26 = fVar26 * fVar25;
    fVar27 = *(float *)(*(longlong *)(param_10 + 0x588) + 0x25c0);
    fVar22 = *(float *)(*(longlong *)(param_10 + 0x588) + 0x25bc);
    fVar25 = fVar22 * *(float *)(param_10 + 0x51c) + fVar27 * *(float *)(param_10 + 0x52c);
    fVar27 = fVar27 * *(float *)(param_10 + 0x528) + fVar22 * *(float *)(param_10 + 0x518);
    fVar22 = fVar27 * fVar27 + fVar25 * fVar25;
    if ((fVar22 <= DAT_180b26dcc) || (DAT_180b26e40 <= fVar22)) {
      auVar21 = rsqrtss(ZEXT416((uint)fVar22),ZEXT416((uint)fVar22));
      fVar17 = auVar21._0_4_;
      fVar22 = _DAT_180b27fa0 * fVar17 * (_DAT_180b28510 - fVar22 * fVar17 * fVar17);
      fVar27 = fVar22 * fVar27;
      fVar25 = fVar22 * fVar25;
    }
    fVar22 = atan2f(fVar26 * fVar27 - fVar25 * fVar24,fVar26 * fVar25 + fVar27 * fVar24);
    fVar27 = fVar20;
    if (fVar20 <= fVar18) {
      fVar27 = fVar18;
    }
    if (fVar18 <= fVar20) {
      fVar20 = fVar18;
    }
    if ((fVar22 < fVar20) || (fVar27 <= fVar22)) {
      return '\0';
    }
    fVar18 = fVar23;
    if (fVar19 <= fVar23) {
      fVar18 = fVar19;
    }
    fVar18 = (float)FUN_1809dd4e0(fVar18);
    if (fVar23 <= fVar19) {
      fVar23 = fVar19;
    }
    fVar19 = (float)FUN_1809dd4e0(fVar23);
    puVar14 = (uint *)((longlong)
                       *(char *)(*(longlong *)
                                  (*(longlong *)
                                    (*(longlong *)(*(longlong *)(param_10 + 0x880) + 0x8b8) + 0x298)
                                  + 0x250) + 0xfb) * 0x100 +
                      *(longlong *)(*(longlong *)(param_10 + 0x810) + 0x18));
    do {
      LOCK();
      uVar9 = *puVar14;
      *puVar14 = *puVar14 | 1;
      UNLOCK();
    } while ((uVar9 & 1) != 0);
    local_108 = *(undefined8 *)(puVar14 + 1);
    uStack_100 = *(undefined8 *)(puVar14 + 3);
    local_f8 = *(undefined8 *)(puVar14 + 5);
    uStack_f0 = *(undefined8 *)(puVar14 + 7);
    *puVar14 = 0;
    puVar14 = (uint *)((longlong)
                       *(char *)(*(longlong *)
                                  (*(longlong *)
                                    (*(longlong *)(*(longlong *)(param_9 + 0x880) + 0x8b8) + 0x298)
                                  + 0x250) + 0xfb) * 0x100 +
                      *(longlong *)(*(longlong *)(param_9 + 0x810) + 0x18));
    do {
      LOCK();
      uVar9 = *puVar14;
      *puVar14 = *puVar14 | 1;
      UNLOCK();
    } while ((uVar9 & 1) != 0);
    local_c8 = *(undefined1 (*) [16])(puVar14 + 1);
    local_b8 = puVar14[5];
    uStack_b4 = puVar14[6];
    fStack_b0 = (float)puVar14[7];
    uStack_ac = puVar14[8];
    *puVar14 = 0;
    uStack_d0._0_4_ = (float)uStack_f0;
    fVar24 = *(float *)(*(longlong *)(param_10 + 0x880) + 0x8d0) * (float)uStack_d0 +
             *(float *)(lVar13 + 0x14);
    fVar25 = *(float *)(*(longlong *)(param_9 + 0x880) + 0x8d0) * fStack_b0 +
             *(float *)(lVar1 + 0x14);
    fVar23 = *(float *)(lVar13 + 0xc);
    fVar20 = *(float *)(lVar13 + 0x10);
    fVar27 = *(float *)(lVar1 + 0xc);
    fVar22 = *(float *)(lVar1 + 0x10);
    auVar21 = local_c8;
    if (*(int *)(param_10 + 0x55c) != -1) {
      lVar13 = (longlong)*(int *)(param_10 + 0x55c) * 0xc60;
      lVar1 = *(longlong *)(*(longlong *)(lVar13 + 0x35d0 + local_148) + 0x8b8);
      fVar26 = *(float *)(lVar13 + 0x37e4 + local_148);
      fVar23 = fVar26 * *(float *)(lVar1 + 0x80) + fVar23;
      fVar20 = fVar26 * *(float *)(lVar1 + 0x84) + fVar20;
      auVar21 = ZEXT416((uint)fVar20);
      fVar24 = fVar26 * *(float *)(lVar1 + 0x88) + fVar24;
    }
    if (*(int *)(param_9 + 0x55c) != -1) {
      lVar13 = (longlong)*(int *)(param_9 + 0x55c) * 0xc60;
      lVar1 = *(longlong *)(*(longlong *)(lVar13 + 0x35d0 + local_148) + 0x8b8);
      fVar26 = *(float *)(lVar13 + 0x37e4 + local_148);
      fVar27 = fVar26 * *(float *)(lVar1 + 0x80) + fVar27;
      fVar22 = fVar26 * *(float *)(lVar1 + 0x84) + fVar22;
      auVar21 = ZEXT416((uint)fVar22);
      fVar25 = fVar26 * *(float *)(lVar1 + 0x88) + fVar25;
    }
    fVar25 = fVar25 - fVar24;
    fVar20 = fVar25 * fVar25 +
             (fVar22 - fVar20) * (fVar22 - fVar20) + (fVar27 - fVar23) * (fVar27 - fVar23);
    auVar21 = rsqrtss(auVar21,ZEXT416((uint)fVar20));
    fVar23 = auVar21._0_4_;
    fVar23 = _DAT_180b27fa0 * fVar23 * (_DAT_180b28510 - fVar20 * fVar23 * fVar23) * fVar25 -
             *(float *)(*(longlong *)(param_10 + 0x588) + 0x25c4);
    if (fVar19 < fVar23) {
      return '\0';
    }
    local_e8 = local_108;
    uStack_e0 = uStack_100;
    local_d8 = local_f8;
    uStack_d0 = uStack_f0;
    if (fVar23 < fVar18) {
      return '\0';
    }
  }
  else {
    local_158 = *(char *)((longlong)iVar11 * 0x68 + 0x60 + DAT_180da4e50);
    lVar7 = (longlong)iVar11 * 0x68;
    iVar11 = *(int *)(lVar7 + 0x5c + DAT_180da4e50);
    iVar15 = *(int *)(lVar7 + 0x58 + DAT_180da4e50);
    if (iVar15 != 0x13) goto LAB_1805c909e;
  }
  if (((param_14 != '\0') && (param_12 == '\0')) && (iVar15 == 0x13)) {
    if (param_11 == 0) {
      if (iVar11 != 0) {
        return '\0';
      }
    }
    else if (param_11 == 1) {
      if (iVar11 != 1) {
        return '\0';
      }
    }
    else if (param_11 == 2) {
      if (iVar11 != 3) {
        return '\0';
      }
    }
    else {
      if (param_11 != 3) {
        return '\0';
      }
      if (iVar11 != 2) {
        return '\0';
      }
    }
    cVar4 = FUN_180610350(param_10);
    if (cVar4 == '\0') {
      return '\0';
    }
    cVar4 = '\x05';
    goto LAB_1805c9a9c;
  }
  if (1 < (byte)(local_158 - 5U)) {
    return '\0';
  }
  if (iVar15 == 2) {
    if (local_158 == '\x05') {
      if ((param_12 == '\0') && (local_157 == '\0')) {
        if (iVar11 != 8) {
          if (param_11 == 2) {
            bVar16 = iVar11 == 7;
          }
          else if (param_11 == 3) {
            bVar16 = iVar11 == 6;
          }
          else {
            if (param_11 != 0) {
              if ((param_11 != 1) || (iVar11 != 5)) goto LAB_1805c9a17;
              goto LAB_1805c9a55;
            }
            bVar16 = iVar11 == 4;
          }
          if (!bVar16) goto LAB_1805c9a17;
        }
LAB_1805c9a55:
        bVar12 = 1;
      }
      else {
LAB_1805c9a17:
        bVar12 = 0;
      }
      *local_138 = bVar12;
      cVar4 = bVar12 + 3;
      if (2 < bVar12) {
        return cVar4;
      }
      goto LAB_1805c9a9c;
    }
  }
  else if ((local_158 == '\x05') &&
          (cVar4 = '\x04',
          (float)((&DAT_180d9d9c0)[*(int *)(param_10 + 0x268)] - *(longlong *)(param_10 + 0x260)) *
          DAT_180b26804 < DAT_180b26ad8)) goto LAB_1805c9a9c;
  cVar4 = '\x03';
LAB_1805c9a9c:
  lVar1 = DAT_180d9d970;
  iVar15 = *(int *)(param_10 + 0x18);
  local_140 = iVar15;
  if ((iVar15 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(iVar15);
  }
  local_154 = 1;
  iVar11 = *(int *)(param_9 + 0x18);
  local_13c = iVar11;
  if ((iVar11 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(iVar11);
  }
  pcVar3 = local_130;
  local_154 = 3;
  local_188 = cVar4 == '\x04';
  local_160 = local_130;
  local_168 = local_128;
  local_170 = local_120;
  local_178 = local_156;
  local_180 = local_157;
  local_190 = param_8;
  local_198 = param_7;
  local_1a0 = param_11;
  local_1a8 = param_13;
  local_1b0 = param_12;
  local_1b8 = local_150;
  (**(code **)(lVar1 + 0x208))(*(undefined4 *)(local_148 + 0x1184a30),iVar11,iVar15,cVar4);
  local_154 = 1;
  if ((iVar11 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))(iVar11);
  }
  local_154 = 0;
  if ((iVar15 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))(iVar15);
  }
  if (*pcVar3 != '\0') {
    return '\0';
  }
  return cVar4;
}




/* FUN_1805c9c50 @ 0x1805c9c50 */

void FUN_1805c9c50(longlong param_1,char param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  int *piVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  uVar8 = 0;
  if (param_2 == '\0') {
    uVar2 = *(uint *)(param_1 + 0x62da44);
    if (0 < (int)uVar2) {
      piVar5 = (int *)(param_1 + 0x2d60);
      uVar6 = uVar8;
      uVar10 = uVar8;
      do {
        if (-1 < *piVar5) goto LAB_1805c9ca9;
        uVar10 = (ulonglong)((int)uVar10 + 1);
        uVar6 = uVar6 + 1;
        piVar5 = piVar5 + 0x318;
      } while ((longlong)uVar6 < (longlong)(int)uVar2);
    }
    uVar10 = (ulonglong)uVar2;
LAB_1805c9ca9:
    if ((int)uVar10 < *(int *)(param_1 + 0x62da44)) {
      do {
        lVar9 = (longlong)(int)uVar10;
        lVar7 = param_1 + 0x2d50 + lVar9 * 0xc60;
        if ((*(int *)(lVar7 + 0x560) - 3U < 2) && (*(char *)(lVar7 + 0xc50) == '\0')) {
          FUN_1805fbaa0(lVar7,param_1 + 0x10438f8,0xffffffff);
        }
        sVar1 = *(short *)(param_1 + 0x62ca50 + lVar9 * 2);
        psVar4 = (short *)(param_1 + 0x62ca50 + lVar9 * 2);
        if (sVar1 == -1) {
          for (; (lVar9 < *(int *)(param_1 + 0x62da44) && (*psVar4 == -1)); psVar4 = psVar4 + 1) {
            uVar10 = (ulonglong)((int)uVar10 + 1);
            lVar9 = lVar9 + 1;
          }
        }
        else {
          uVar10 = (ulonglong)(uint)(int)sVar1;
        }
      } while ((int)uVar10 < *(int *)(param_1 + 0x62da44));
    }
  }
  uVar2 = *(uint *)(param_1 + 0x62da44);
  if (0 < (int)uVar2) {
    piVar5 = (int *)(param_1 + 0x2d60);
    uVar10 = uVar8;
    do {
      if (-1 < *piVar5) goto LAB_1805c9d68;
      uVar10 = (ulonglong)((int)uVar10 + 1);
      uVar8 = uVar8 + 1;
      piVar5 = piVar5 + 0x318;
    } while ((longlong)uVar8 < (longlong)(int)uVar2);
  }
  uVar10 = (ulonglong)uVar2;
LAB_1805c9d68:
  if ((int)uVar10 < *(int *)(param_1 + 0x62da44)) {
    do {
      lVar9 = (longlong)(int)uVar10;
      FUN_1805fb660(param_1 + 0x2d50 + lVar9 * 0xc60,param_2,param_1 + 0x10438f8);
      sVar1 = *(short *)(param_1 + 0x62ca50 + lVar9 * 2);
      psVar4 = (short *)(param_1 + 0x62ca50 + lVar9 * 2);
      if (sVar1 == -1) {
        for (; (lVar9 < *(int *)(param_1 + 0x62da44) && (*psVar4 == -1)); psVar4 = psVar4 + 1) {
          uVar10 = (ulonglong)((int)uVar10 + 1);
          lVar9 = lVar9 + 1;
        }
      }
      else {
        uVar10 = (ulonglong)(uint)(int)sVar1;
      }
    } while ((int)uVar10 < *(int *)(param_1 + 0x62da44));
  }
  iVar3 = (int)((*(longlong *)(param_1 + 0x1044e58) - *(longlong *)(param_1 + 0x1044e50)) / 0x38);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    FUN_1805d0870(param_1,iVar3,0);
  }
  if ((*(longlong *)(param_1 + 0x18) != 0) &&
     (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x688) + 0x2d30) != 0)) {
    FUN_180657150();
  }
  *(undefined1 *)(param_1 + 0x10438f0) = 1;
  return;
}




/* FUN_1805c9e70 @ 0x1805c9e70 */

void FUN_1805c9e70(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  uint uVar9;
  ulonglong *puVar11;
  ulonglong uVar12;
  ulonglong *puVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 local_res8 [8];
  longlong *local_res10;
  undefined1 *local_res18;
  longlong *local_res20;
  ulonglong uVar10;
  
  uVar12 = 0;
  iVar1 = *(int *)(param_1 + 0x1044748);
  uVar10 = uVar12;
  if (0 < iVar1) {
    do {
      if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x1044770) + (uVar10 >> 4) * 8) + 8 +
                  (ulonglong)((uint)uVar10 & 0xf) * 0xc00) != 0) break;
      uVar9 = (uint)uVar10 + 1;
      uVar10 = (ulonglong)uVar9;
    } while ((int)uVar9 < iVar1);
  }
  if ((int)uVar10 < iVar1) {
    do {
      lVar14 = (ulonglong)((uint)uVar10 & 0xf) * 0xc00 +
               *(longlong *)(*(longlong *)(param_1 + 0x1044770) + (uVar10 >> 4) * 8);
      plVar3 = *(longlong **)(lVar14 + 0x100);
      local_res10 = plVar3;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x28))(plVar3);
        (**(code **)(*plVar3 + 0x38))(plVar3);
        uVar2 = *(undefined8 *)(param_1 + 0x18);
        local_res18 = local_res8;
        plVar3 = (longlong *)FUN_1805e2aa0(lVar14,local_res8);
        local_res20 = plVar3;
        rglscene_remove_entity(uVar2,*plVar3);
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
      }
      delete_rigid_body(param_1,uVar10);
      uVar9 = (uint)uVar10 + 1;
      uVar10 = (ulonglong)uVar9;
      iVar1 = *(int *)(param_1 + 0x1044748);
      if (iVar1 <= (int)uVar9) break;
      do {
        if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x1044770) + (uVar10 >> 4) * 8) + 8 +
                    (ulonglong)((uint)uVar10 & 0xf) * 0xc00) != 0) break;
        uVar9 = (uint)uVar10 + 1;
        uVar10 = (ulonglong)uVar9;
      } while ((int)uVar9 < iVar1);
    } while ((int)uVar10 < iVar1);
  }
  FUN_18041bef0(param_1 + 0x1044798);
  plVar3 = (longlong *)(param_1 + 0x1044728);
  lVar14 = *plVar3;
  if ((*(longlong *)(param_1 + 0x1044730) - lVar14) / 0xc00 != 0) {
    lVar15 = 0;
    uVar10 = uVar12;
    do {
      plVar4 = *(longlong **)(lVar15 + 0x100 + lVar14);
      local_res10 = plVar4;
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x28))(plVar4);
        (**(code **)(*plVar4 + 0x38))(plVar4);
        uVar2 = *(undefined8 *)(param_1 + 0x18);
        local_res18 = local_res8;
        plVar4 = (longlong *)FUN_1805e2aa0(uVar12 * 0xc00 + *plVar3,local_res8);
        local_res20 = plVar4;
        rglscene_remove_entity(uVar2,*plVar4);
        if ((longlong *)*plVar4 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar4 + 0x38))();
        }
      }
      uVar9 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar9;
      lVar15 = lVar15 + 0xc00;
      lVar14 = *plVar3;
      uVar12 = (ulonglong)(int)uVar9;
    } while (uVar12 < (ulonglong)((*(longlong *)(param_1 + 0x1044730) - lVar14) / 0xc00));
  }
  puVar13 = (ulonglong *)0x0;
  FUN_1805d6ae0(plVar3);
  *(undefined1 *)(param_1 + 0x1044720) = 0;
  lVar14 = *(longlong *)(param_1 + 0x1044808);
  puVar7 = puVar13;
  puVar8 = puVar13;
  puVar11 = puVar13;
  if (*(longlong *)(param_1 + 0x1044810) - lVar14 >> 2 != 0) {
    do {
      puVar5 = (ulonglong *)
               ((ulonglong)*(uint *)((longlong)puVar7 + lVar14) * 0x10 +
               *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x990f8));
      puVar6 = puVar5 + 1;
      if ((*puVar5 & 0xffffffff00000000) == 0) {
        puVar6 = puVar13;
      }
      puVar5 = puVar13;
      if (puVar6 != (ulonglong *)0x0) {
        puVar5 = (ulonglong *)*puVar6;
      }
      FUN_18034a530(puVar5,*(undefined8 *)(*(longlong *)(param_1 + 0x10447e8) + (longlong)puVar8));
      uVar9 = (int)puVar11 + 1;
      lVar14 = *(longlong *)(param_1 + 0x1044808);
      puVar7 = (ulonglong *)((longlong)puVar7 + 4);
      puVar8 = puVar8 + 1;
      puVar11 = (ulonglong *)(ulonglong)uVar9;
    } while ((ulonglong)(longlong)(int)uVar9 <
             (ulonglong)(*(longlong *)(param_1 + 0x1044810) - lVar14 >> 2));
  }
  vector_clear_pointers((longlong *)(param_1 + 0x10447e8));
  *(undefined8 *)(param_1 + 0x1044810) = *(undefined8 *)(param_1 + 0x1044808);
  return;
}




/* FUN_1805ca1f0 @ 0x1805ca1f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1805ca1f0(longlong param_1,undefined4 param_2,undefined1 param_3,longlong param_4,
                       undefined8 *param_5,undefined8 *param_6,undefined8 param_7,undefined8 param_8
                       ,int param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  longlong lVar5;
  void *_Dst;
  int *piVar6;
  undefined8 uVar7;
  int iVar8;
  longlong *plVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  ulonglong uVar14;
  longlong lVar15;
  
  uVar14 = (ulonglong)param_9;
  lVar15 = param_1 + 0x2d50;
  if (param_9 == -1) {
    uVar4 = FUN_1805d50e0(lVar15);
    uVar14 = (ulonglong)uVar4;
  }
  else {
    plVar9 = (longlong *)(uVar14 * 0xc60 + lVar15);
    *(int *)(plVar9 + 2) = param_9;
    (**(code **)(*plVar9 + 0x68))();
    FUN_1805d62b0(lVar15,param_9);
    *(int *)(param_1 + 0x62da40) = *(int *)(param_1 + 0x62da40) + 1;
    iVar8 = param_9 + 1;
    if (param_9 + 1 < *(int *)(param_1 + 0x62da44)) {
      iVar8 = *(int *)(param_1 + 0x62da44);
    }
    *(int *)(param_1 + 0x62da44) = iVar8;
  }
  iVar13 = (int)uVar14;
  lVar10 = (longlong)iVar13;
  lVar15 = lVar10 * 0xc60 + lVar15;
  *(undefined1 *)(lVar15 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x10438f0) = 1;
  *(undefined1 *)(param_1 + 0x1044854) = 1;
  lVar5 = lVar10 * 0x230 + param_1 + 0xc58750;
  *(int *)(lVar5 + 0x1c) = iVar13;
  FUN_1805d6560(param_1 + 0xc58750,uVar14 & 0xffffffff);
  *(int *)(param_1 + 0xd705c0) = *(int *)(param_1 + 0xd705c0) + 1;
  iVar11 = iVar13 + 1;
  iVar8 = iVar11;
  if (iVar11 < *(int *)(param_1 + 0xd705c4)) {
    iVar8 = *(int *)(param_1 + 0xd705c4);
  }
  *(int *)(param_1 + 0xd705c4) = iVar8;
  piVar6 = (int *)(lVar10 * 0x2c8 + param_1 + 0xd705c8);
  *piVar6 = iVar13;
  FUN_1805d6410(param_1 + 0xd705c8,uVar14 & 0xffffffff);
  *(int *)(param_1 + 0xed3f78) = *(int *)(param_1 + 0xed3f78) + 1;
  iVar8 = iVar11;
  if (iVar11 < *(int *)(param_1 + 0xed3f7c)) {
    iVar8 = *(int *)(param_1 + 0xed3f7c);
  }
  *(int *)(param_1 + 0xed3f7c) = iVar8;
  *(int *)(lVar10 * 0x2c8 + param_1 + 0xed3f80) = iVar13;
  FUN_1805d6410(param_1 + 0xed3f80,uVar14 & 0xffffffff);
  *(int *)(param_1 + 0x1037930) = *(int *)(param_1 + 0x1037930) + 1;
  if (iVar11 < *(int *)(param_1 + 0x1037934)) {
    iVar11 = *(int *)(param_1 + 0x1037934);
  }
  *(int *)(param_1 + 0x1037934) = iVar11;
  *(int **)(lVar15 + 0x20) = piVar6;
  FUN_180604600(lVar15,param_1);
  FUN_1806916b0(lVar5);
  FUN_18066f6a0(piVar6);
  *(undefined1 *)(lVar15 + 0x824) = param_3;
  FUN_180611000(lVar15,0xffffffff,0,0);
  FUN_1806127f0(lVar15,param_2);
  if ((*(uint *)(lVar15 + 0x564) >> 0xb & 1) == 0) {
    if ((*(uint *)(lVar15 + 0x564) & 0x41) != 0) {
      lVar10 = crash_write_dump(DAT_180d9d9a8,0x8c,4,3);
      *(undefined1 *)(lVar10 + 0x80) = 0;
      *(undefined4 *)(lVar10 + 0x88) = 0;
      *(longlong *)(lVar15 + 0x900) = lVar10;
    }
  }
  else {
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x610,0x10,3);
    lVar10 = (longlong)_Dst + 0xf0;
    lVar12 = 0x40;
    do {
      asset_metadata_get_self(lVar10);
      lVar10 = lVar10 + 0x10;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    *(undefined4 *)((longlong)_Dst + 0x570) = 1;
    uVar7 = DAT_180d9d9c8;
    *(undefined8 *)((longlong)_Dst + 0x568) = DAT_180d9d9c8;
    *(undefined4 *)((longlong)_Dst + 0x580) = 1;
    *(undefined8 *)((longlong)_Dst + 0x578) = uVar7;
    *(undefined4 *)((longlong)_Dst + 0x590) = 1;
    *(undefined8 *)((longlong)_Dst + 0x588) = uVar7;
    *(undefined4 *)((longlong)_Dst + 0x5c8) = 1;
    *(undefined8 *)((longlong)_Dst + 0x5c0) = uVar7;
    *(undefined8 *)((longlong)_Dst + 0x5e0) = 0;
    *(undefined4 *)((longlong)_Dst + 0x5f8) = 1;
    memset(_Dst,0,0x610);
    *(undefined4 *)((longlong)_Dst + 0x5e8) = 0xffffffff;
    plVar9 = *(longlong **)((longlong)_Dst + 0x5e0);
    *(undefined8 *)((longlong)_Dst + 0x5e0) = 0;
    if (plVar9 != (longlong *)0x0) {
      (**(code **)(*plVar9 + 0x38))();
    }
    *(undefined4 *)((longlong)_Dst + 0x5aa) = 0;
    *(undefined8 *)((longlong)_Dst + 0x5f0) = (&DAT_180d9d9c0)[*(int *)((longlong)_Dst + 0x5f8)];
    *(undefined8 *)((longlong)_Dst + 0x5c0) = (&DAT_180d9d9c0)[*(int *)((longlong)_Dst + 0x5c8)];
    *(longlong *)((longlong)_Dst + 0x588) =
         (&DAT_180d9d9c0)[*(int *)((longlong)_Dst + 0x590)] - (longlong)_DAT_180b277d0;
    *(undefined1 *)((longlong)_Dst + 0x20) = 0xff;
    *(undefined4 *)((longlong)_Dst + 0x5a4) = 0xffffffff;
    *(undefined1 *)((longlong)_Dst + 0x5a8) = 0xff;
    *(undefined2 *)((longlong)_Dst + 0x600) = 0;
    *(undefined8 *)((longlong)_Dst + 0x5d0) = 0;
    *(undefined8 *)((longlong)_Dst + 0x5d8) = 0;
    *(void **)(lVar15 + 0x8f8) = _Dst;
  }
  lVar10 = (longlong)*(int *)(param_4 + 4) * 0x1b0 + DAT_180da4d90;
  *(longlong *)(lVar15 + 0x590) = lVar10;
  if (*(longlong *)(lVar15 + 0x908) != 0) {
    *(longlong *)(*(longlong *)(lVar15 + 0x908) + 0x80) = lVar10;
  }
  *(undefined4 *)(lVar15 + 0x584) = *(undefined4 *)(param_4 + 8);
  *(undefined4 *)(lVar15 + 0xa98) = *(undefined4 *)(param_4 + 0xc);
  *(undefined4 *)(lVar15 + 0xa9c) = *(undefined4 *)(param_4 + 0x10);
  *(undefined4 *)(lVar15 + 0xaa0) = *(undefined4 *)(param_4 + 0x14);
  *(undefined4 *)(lVar15 + 0xaa4) = *(undefined4 *)(param_4 + 0x18);
  *(undefined4 *)(lVar15 + 0xaa8) = *(undefined4 *)(param_4 + 0x1c);
  *(undefined4 *)(lVar15 + 0xaac) = *(undefined4 *)(param_4 + 0x20);
  *(undefined4 *)(lVar15 + 0x858) = *(undefined4 *)(param_4 + 0x24);
  uVar1 = *(undefined4 *)(param_4 + 0x3c);
  uVar2 = *(undefined4 *)(param_4 + 0x40);
  uVar3 = *(undefined4 *)(param_4 + 0x44);
  *(undefined4 *)(lVar15 + 0xa80) = *(undefined4 *)(param_4 + 0x38);
  *(undefined4 *)(lVar15 + 0xa84) = uVar1;
  *(undefined4 *)(lVar15 + 0xa88) = uVar2;
  *(undefined4 *)(lVar15 + 0xa8c) = uVar3;
  *(undefined4 *)(lVar15 + 0xa90) = *(undefined4 *)(param_4 + 0x4c);
  *(undefined4 *)(lVar15 + 0xa94) = *(undefined4 *)(param_4 + 0x50);
  *(undefined4 *)(lVar15 + 0xab0) = *(undefined4 *)(param_4 + 0x54);
  *(undefined4 *)(lVar15 + 0xab4) = *(undefined4 *)(param_4 + 0x58);
  *(undefined4 *)(lVar15 + 0x85c) = *(undefined4 *)(param_4 + 0x5c);
  if (*(longlong *)(lVar15 + 0x900) != 0) {
    *(undefined4 *)(*(longlong *)(lVar15 + 0x900) + 0x84) = *(undefined4 *)(param_4 + 0x60);
  }
  *(longlong *)(lVar15 + 0x908) = lVar5;
  *(undefined4 *)(lVar15 + 0x560) = 1;
  if (*(char *)(lVar15 + 0xb64) != '\0') {
    FUN_180692380(lVar5,lVar15);
  }
  if ((*(uint *)(lVar15 + 0x564) & 0x4000) != 0) {
    piVar6 = (int *)crash_write_dump(DAT_180d9d9a8,0xf30,8,3);
    _eh_vector_constructor_iterator_(piVar6 + 2,0x2f8,5,FUN_18066db80,FUN_18066dc10);
    FUN_1805e3fc0(piVar6);
    *(int **)(lVar15 + 0xad8) = piVar6;
    iVar8 = *(int *)(lVar15 + 0x10);
    lVar5 = *(longlong *)(lVar15 + 0xab8);
    *(longlong *)(piVar6 + 0x3c6) = lVar5;
    *piVar6 = iVar8;
    if ((-1 < iVar8) &&
       (lVar5 = *(longlong *)((longlong)iVar8 * 0xc60 + 0x3658 + lVar5), lVar5 != 0)) {
      FUN_180692300(lVar5,piVar6);
    }
  }
  if ((*(uint *)(lVar15 + 0x564) & 0x800) == 0) {
    uVar7 = crash_write_dump(DAT_180d9d9a8,0x25d0,0x10,4);
    uVar7 = FUN_1806529f0(uVar7);
  }
  else {
    uVar7 = crash_write_dump(DAT_180d9d9a8,0x4600,0x10,4);
    uVar7 = FUN_180649af0(uVar7);
  }
  FUN_1805e2510(lVar15,uVar7);
  FUN_180610080(lVar15,param_7);
  uVar7 = param_5[1];
  *(undefined8 *)(lVar15 + 0x920) = *param_5;
  *(undefined8 *)(lVar15 + 0x928) = uVar7;
  uVar7 = param_5[3];
  *(undefined8 *)(lVar15 + 0x930) = param_5[2];
  *(undefined8 *)(lVar15 + 0x938) = uVar7;
  uVar7 = param_5[5];
  *(undefined8 *)(lVar15 + 0x940) = param_5[4];
  *(undefined8 *)(lVar15 + 0x948) = uVar7;
  uVar7 = param_5[7];
  *(undefined8 *)(lVar15 + 0x950) = param_5[6];
  *(undefined8 *)(lVar15 + 0x958) = uVar7;
  *(undefined8 *)(lVar15 + 0x960) = param_5[8];
  uVar7 = param_6[1];
  *(undefined8 *)(lVar15 + 0x968) = *param_6;
  *(undefined8 *)(lVar15 + 0x970) = uVar7;
  uVar7 = param_6[3];
  *(undefined8 *)(lVar15 + 0x978) = param_6[2];
  *(undefined8 *)(lVar15 + 0x980) = uVar7;
  uVar7 = param_6[5];
  *(undefined8 *)(lVar15 + 0x988) = param_6[4];
  *(undefined8 *)(lVar15 + 0x990) = uVar7;
  uVar1 = *(undefined4 *)((longlong)param_6 + 0x34);
  uVar2 = *(undefined4 *)(param_6 + 7);
  uVar3 = *(undefined4 *)((longlong)param_6 + 0x3c);
  *(undefined4 *)(lVar15 + 0x998) = *(undefined4 *)(param_6 + 6);
  *(undefined4 *)(lVar15 + 0x99c) = uVar1;
  *(undefined4 *)(lVar15 + 0x9a0) = uVar2;
  *(undefined4 *)(lVar15 + 0x9a4) = uVar3;
  *(undefined8 *)(lVar15 + 0x9a8) = param_6[8];
  lVar5 = *(longlong *)(lVar15 + 0x880);
  if ((lVar5 != 0) && (*(char *)(lVar5 + 0x8ce) != '\0')) {
    FUN_18061a150(lVar5,*(int *)(lVar15 + 0x55c) != -1,*(byte *)(lVar15 + 0x564) & 1);
  }
  return uVar14 & 0xffffffff;
}




/* FUN_1805ca830 @ 0x1805ca830 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805ca830(longlong param_1,longlong param_2,undefined4 *param_3)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined8 uVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong lVar11;
  ulonglong uVar12;
  int iVar13;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  ulonglong uVar15;
  undefined4 local_128;
  undefined4 local_124;
  undefined8 local_120;
  undefined4 local_118;
  undefined8 local_114;
  undefined8 uStack_10c;
  undefined4 local_104;
  undefined4 local_100;
  undefined1 local_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined1 local_b0;
  undefined8 local_ac;
  undefined8 local_a4;
  undefined8 local_9c;
  undefined8 local_94;
  undefined8 local_8c;
  undefined4 local_84;
  undefined8 local_80;
  undefined1 local_78;
  undefined8 local_74;
  undefined4 local_6c;
  longlong *local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined1 local_50 [24];
  ulonglong uVar14;
  
  local_58 = 0xfffffffffffffffe;
  uVar12 = 0;
  local_res10 = (longlong *)0x0;
  uVar8 = crash_write_dump(DAT_180d9d9a8,800,0x10,3);
  plVar9 = (longlong *)FUN_180340940(uVar8,3);
  if (plVar9 != (longlong *)0x0) {
    local_res8 = plVar9;
    (**(code **)(*plVar9 + 0x28))(plVar9);
  }
  local_res8 = (longlong *)0x0;
  uVar1 = *(uint *)((longlong)plVar9 + 0x2d4);
  *(uint *)((longlong)plVar9 + 0x2d4) = uVar1 | 0x2660000;
  local_res10 = plVar9;
  FUN_18034a790(plVar9,uVar1);
  FUN_18034a920(plVar9,uVar1);
  uVar8 = *(undefined8 *)(param_1 + 0x18);
  local_res18 = &local_res8;
  local_res8 = plVar9;
  (**(code **)(*plVar9 + 0x28))(plVar9);
  uVar15 = 0;
  scene_attach_entity(uVar8,&local_res8,1,1,0,1,0);
  *(undefined1 *)((longlong)plVar9 + 0x30c) = 1;
  uVar14 = uVar12;
  if (plVar9[0x3c] - plVar9[0x3b] >> 3 != 0) {
    do {
      iVar13 = (int)uVar14;
      FUN_180342790(*(undefined8 *)(uVar12 + plVar9[0x3b]),1);
      uVar12 = uVar12 + 8;
      uVar14 = (ulonglong)(iVar13 + 1U);
    } while ((ulonglong)(longlong)(int)(iVar13 + 1U) < (ulonglong)(plVar9[0x3c] - plVar9[0x3b] >> 3)
            );
  }
  uVar8 = crash_write_dump(DAT_180d9d9a8,0x9c0,0x10,3);
  plVar10 = (longlong *)
            FUN_180619530(uVar8,*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x688) + 0x10);
  local_res18 = (longlong **)plVar10;
  if (plVar10 != (longlong *)0x0) {
    (**(code **)(*plVar10 + 0x28))(plVar10);
  }
  uVar4 = param_3[1];
  uVar5 = param_3[2];
  uVar6 = param_3[3];
  *(undefined4 *)(plVar10 + 0x126) = *param_3;
  *(undefined4 *)((longlong)plVar10 + 0x934) = uVar4;
  *(undefined4 *)(plVar10 + 0x127) = uVar5;
  *(undefined4 *)((longlong)plVar10 + 0x93c) = uVar6;
  plVar2 = *(longlong **)(param_2 + 0x880);
  if (((plVar2 != (longlong *)0x0) && (plVar10 != plVar2)) &&
     (*(char *)((longlong)plVar2 + 0x8ce) != '\0')) {
    FUN_180619b40(plVar2,1,0);
    local_60 = (undefined4)plVar2[0x129];
    local_68 = plVar2;
    FUN_1805b67d0(plVar2[0x128] + 0x2b58,local_50,&local_68);
  }
  local_res8 = plVar10;
  (**(code **)(*plVar10 + 0x28))(plVar10);
  local_res8 = *(longlong **)(param_2 + 0x880);
  *(longlong **)(param_2 + 0x880) = plVar10;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  uVar8 = crash_write_dump(DAT_180d9d9a8,0x280,0x10,3);
  lVar11 = FUN_18035a450(uVar8);
  FUN_18034b970(plVar9,lVar11);
  *(undefined4 *)(lVar11 + 0x3c) = 0x3f800000;
  local_118 = 0;
  local_100 = 0x1000000;
  local_114 = _DAT_180b289d0;
  uStack_10c = _UNK_180b289d8;
  local_104 = DAT_180b26c00;
  local_fc = 0;
  local_128 = 0;
  local_124 = 0xffffffff;
  local_120 = 0x10064;
  FUN_1805ff4f0(param_2,&local_128);
  local_128 = 1;
  FUN_1805ff4f0(param_2,&local_128);
  if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
    lVar3 = *(longlong *)(param_2 + 0x588);
    local_ac = 0xffffffffffffffff;
    local_80 = 0xffffffffffffffff;
    local_78 = 0xff;
    local_74 = 0;
    local_84 = 0xffffffff;
    local_a4 = 0;
    local_9c = 0;
    local_94 = 0;
    local_8c = 0;
    local_6c = 0x3f800000;
    local_b0 = 1;
    local_f8 = *(undefined8 *)(lVar3 + 0x2470);
    uStack_f0 = *(undefined8 *)(lVar3 + 0x2478);
    local_e8 = *(undefined8 *)(lVar3 + 0x2480);
    uStack_e0 = *(undefined8 *)(lVar3 + 0x2488);
    local_d8 = *(undefined8 *)(lVar3 + 0x2490);
    uStack_d0 = *(undefined8 *)(lVar3 + 0x2498);
    local_c8 = *(undefined4 *)(lVar3 + 0x24a0);
    uStack_c4 = *(undefined4 *)(lVar3 + 0x24a4);
    uStack_c0 = *(undefined4 *)(lVar3 + 0x24a8);
    uStack_bc = *(undefined4 *)(lVar3 + 0x24ac);
    local_b8 = *(undefined8 *)(lVar3 + 0x24b0);
    uVar15 = uVar15 & 0xffffffffffffff00;
    FUN_180639d60(&DAT_180da1260,*(undefined4 *)(param_2 + 0x10),9,&local_f8,uVar15,0);
    lVar3 = *(longlong *)(param_2 + 0x588);
    local_ac = 0xffffffffffffffff;
    local_80 = 0xffffffffffffffff;
    local_78 = 0xff;
    local_74 = 0;
    local_84 = 0xffffffff;
    local_a4 = 0;
    local_9c = 0;
    local_94 = 0;
    local_8c = 0;
    local_6c = 0x3f800000;
    local_b0 = 1;
    local_f8 = *(undefined8 *)(lVar3 + 0x24b8);
    uStack_f0 = *(undefined8 *)(lVar3 + 0x24c0);
    local_e8 = *(undefined8 *)(lVar3 + 0x24c8);
    uStack_e0 = *(undefined8 *)(lVar3 + 0x24d0);
    local_d8 = *(undefined8 *)(lVar3 + 0x24d8);
    uStack_d0 = *(undefined8 *)(lVar3 + 0x24e0);
    local_c8 = *(undefined4 *)(lVar3 + 0x24e8);
    uStack_c4 = *(undefined4 *)(lVar3 + 0x24ec);
    uStack_c0 = *(undefined4 *)(lVar3 + 0x24f0);
    uStack_bc = *(undefined4 *)(lVar3 + 0x24f4);
    local_b8 = *(undefined8 *)(lVar3 + 0x24f8);
    FUN_180639d60(&DAT_180da1260,*(undefined4 *)(param_2 + 0x10),0,&local_f8,
                  uVar15 & 0xffffffffffffff00,0);
  }
  FUN_180358f40(lVar11,*(undefined8 *)
                        ((longlong)*(int *)(*(longlong *)(param_2 + 0x588) + 0xc0) * 0xe0 + 0x58 +
                        DAT_180da4ca0));
  FUN_18061f740(plVar10,plVar9);
  FUN_18061f450(plVar10,0);
  lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(param_2 + 0x880) + 0x8b8) + 0x298);
  *(longlong *)(param_2 + 0x810) = lVar11;
  *(undefined8 *)(param_2 + 0x818) = *(undefined8 *)(*(longlong *)(param_2 + 0xab8) + 0x18);
  if (*(longlong *)(param_2 + 0x908) != 0) {
    if ((lVar11 == 0) || (2 < (ushort)(*(short *)(lVar11 + 0x40) - 2U))) {
      uVar7 = 0;
    }
    else {
      uVar7 = 1;
    }
    *(undefined1 *)(*(longlong *)(param_2 + 0x908) + 0x1c8) = uVar7;
  }
  FUN_180614100(param_2,0);
  (**(code **)(*plVar10 + 0x38))(plVar10);
  (**(code **)(*plVar9 + 0x38))(plVar9);
  return;
}




/* FUN_1805cad00 @ 0x1805cad00 */

void FUN_1805cad00(longlong param_1,int param_2,char param_3)

{
  ushort *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  iVar2 = *(int *)(param_1 + 0x1184a38);
  if (iVar2 != param_2) {
    if (((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 0x62da44))) &&
       (-1 < *(short *)(param_1 + 0x62ca50 + (longlong)iVar2 * 2))) {
      lVar4 = (longlong)iVar2 * 0xc60 + param_1;
      lVar3 = *(longlong *)(lVar4 + 0x35d0);
      if ((lVar3 != 0) && (*(char *)(lVar3 + 0x8ce) != '\0')) {
        FUN_18061af70(lVar3,0x21);
        lVar3 = *(longlong *)(lVar4 + 0x35d0);
      }
      if (((lVar3 != 0) && (*(char *)(lVar3 + 0x8ce) != '\0')) &&
         (*(longlong *)(lVar4 + 0x3560) != 0)) {
        puVar1 = (ushort *)(*(longlong *)(*(longlong *)(lVar3 + 0x8b8) + 0x298) + 0xa8);
        *puVar1 = *puVar1 & 0xfffd;
      }
      if (-1 < *(int *)(lVar4 + 0x32ac)) {
        lVar4 = (longlong)*(int *)(lVar4 + 0x32ac) * 0xc60;
        lVar3 = *(longlong *)(lVar4 + 0x35d0 + param_1);
        if (((lVar3 != 0) && (*(char *)(lVar3 + 0x8ce) != '\0')) &&
           (*(longlong *)(lVar4 + 0x3560 + param_1) != 0)) {
          puVar1 = (ushort *)(*(longlong *)(*(longlong *)(lVar3 + 0x8b8) + 0x298) + 0xa8);
          *puVar1 = *puVar1 & 0xfffd;
        }
      }
    }
    *(int *)(param_1 + 0x1184a38) = param_2;
    if (-1 < param_2) {
      if (param_3 != '\0') {
        FUN_1805cd0c0(param_1);
        param_2 = *(int *)(param_1 + 0x1184a38);
      }
      lVar4 = (longlong)param_2 * 0xc60;
      lVar3 = *(longlong *)(lVar4 + 0x35d0 + param_1);
      if (((lVar3 != 0) && (*(char *)(lVar3 + 0x8ce) != '\0')) &&
         (*(longlong *)(lVar4 + 0x3560 + param_1) != 0)) {
        puVar1 = (ushort *)(*(longlong *)(*(longlong *)(lVar3 + 0x8b8) + 0x298) + 0xa8);
        *puVar1 = *puVar1 | 2;
      }
      iVar2 = *(int *)(lVar4 + 0x32ac + param_1);
      if (-1 < iVar2) {
        lVar4 = (longlong)iVar2 * 0xc60;
        lVar3 = *(longlong *)(lVar4 + 0x35d0 + param_1);
        if (((lVar3 != 0) && (*(char *)(lVar3 + 0x8ce) != '\0')) &&
           (*(longlong *)(lVar4 + 0x3560 + param_1) != 0)) {
          puVar1 = (ushort *)(*(longlong *)(*(longlong *)(lVar3 + 0x8b8) + 0x298) + 0xa8);
          *puVar1 = *puVar1 | 2;
        }
      }
    }
    if (DAT_180da11d4 == 1) {
      *(undefined8 *)(param_1 + 0x10d2368) = 0;
      *(undefined8 *)(param_1 + 0x1184370) = 0;
    }
  }
  return;
}




/* FUN_1805caee0 @ 0x1805caee0 */

void FUN_1805caee0(longlong param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined4 uVar8;
  undefined4 local_res10 [2];
  undefined4 local_50;
  longlong local_40;
  undefined4 *puStack_38;
  undefined1 *local_30;
  code *local_28;
  
  if ((param_3 == '\0') && (*(char *)(param_1 + 0x1184b34) == '\0')) {
    if (*(char *)(param_1 + 0x103b91c) == '\0') {
      uVar2 = (uint)(*(longlong *)(param_1 + 0x103b900) - *(longlong *)(param_1 + 0x103b8f8) >> 3);
    }
    else {
      uVar2 = *(uint *)(param_1 + 0x103b918);
    }
    local_res10[0] = param_2;
    if (*(int *)(DAT_180d95e50 + 0xe0) == 0) {
      *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x3308) = 1;
      puStack_38 = local_res10;
      local_30 = &LAB_1805dd2b0;
      local_28 = FUN_1805dd200;
      local_50 = (undefined4)param_1;
      local_40 = param_1;
      uVar8 = FUN_1801f1f90(local_50,0,param_2,1,0xffffffffffffffff,&local_40,0xfffffffffffffffe);
      *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x3308) = 0;
      local_30 = &LAB_1805dd1c0;
      local_28 = FUN_1805dd110;
      local_40 = param_1;
      FUN_1801f1f90(uVar8,0,uVar2,1,0xffffffffffffffff,&local_40);
    }
    else if (0 < (int)uVar2) {
      lVar5 = 0;
      uVar3 = (ulonglong)uVar2;
      uVar7 = (ulonglong)uVar2;
      lVar4 = lVar5;
      do {
        lVar6 = param_1 + 0x1037938;
        if (*(char *)(param_1 + 0x103b91c) == '\0') {
          lVar6 = *(longlong *)(param_1 + 0x103b8f8);
        }
        lVar6 = *(longlong *)(lVar6 + lVar4);
        if ((((*(int *)(lVar6 + 0x558) == -1) && (*(int *)(lVar6 + 0x568) == 1)) &&
            (*(int *)(lVar6 + 0x560) == 1)) &&
           ((*(int *)(lVar6 + 0x8f0) == 0 && (cVar1 = FUN_18060bca0(lVar6), cVar1 == '\0')))) {
          FUN_1806b5660(*(undefined8 *)(lVar6 + 0x888),param_2);
          param_2 = local_res10[0];
        }
        lVar4 = lVar4 + 8;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
      do {
        lVar4 = param_1 + 0x1037938;
        if (*(char *)(param_1 + 0x103b91c) == '\0') {
          lVar4 = *(longlong *)(param_1 + 0x103b8f8);
        }
        lVar4 = *(longlong *)(lVar5 + lVar4);
        if (((*(int *)(lVar4 + 0x558) == -1) && (*(int *)(lVar4 + 0x568) == 1)) &&
           ((*(int *)(lVar4 + 0x560) == 1 &&
            ((*(int *)(lVar4 + 0x8f0) == 0 && (cVar1 = FUN_18060bca0(lVar4), cVar1 == '\0')))))) {
          FUN_180601600(lVar4 + 0x4b0,*(undefined8 *)(lVar4 + 0x888));
        }
        lVar5 = lVar5 + 8;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  return;
}




/* FUN_1805cb130 @ 0x1805cb130 */

void FUN_1805cb130(longlong param_1,undefined4 param_2)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  int iVar16;
  undefined4 *local_res8;
  undefined4 local_res10 [2];
  undefined4 **local_res18;
  longlong *local_res20;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined1 *local_78;
  code *local_70;
  
  uVar15 = 0;
  local_res10[0] = param_2;
  FUN_1805d20c0();
  local_res8 = &local_88;
  puStack_80 = local_res10;
  local_78 = &LAB_1805dd0d0;
  local_70 = FUN_1805dd070;
  local_98 = (undefined4)param_1;
  uStack_94 = (undefined4)((ulonglong)param_1 >> 0x20);
  local_88 = local_98;
  uStack_84 = uStack_94;
  uVar8 = 0xffffffffffffffff;
  FUN_1801f1f90(&local_88,0,
                *(longlong *)(param_1 + 0x10447a0) - *(longlong *)(param_1 + 0x1044798) >> 3,1,
                0xffffffffffffffff,&local_88);
  iVar16 = *(int *)(param_1 + 0x1044748);
  uVar9 = uVar15;
  if (0 < iVar16) {
    do {
      if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x1044770) + (uVar9 >> 4) * 8) + 8 +
                  (ulonglong)((uint)uVar9 & 0xf) * 0xc00) != 0) break;
      uVar7 = (uint)uVar9 + 1;
      uVar9 = (ulonglong)uVar7;
    } while ((int)uVar7 < iVar16);
  }
  if ((int)uVar9 < iVar16) {
    do {
      cVar4 = FUN_18065fcf0((ulonglong)((uint)uVar9 & 0xf) * 0xc00 +
                            *(longlong *)(*(longlong *)(param_1 + 0x1044770) + (uVar9 >> 4) * 8),
                            local_res10[0]);
      if (cVar4 != '\0') {
        delete_rigid_body(param_1,uVar9);
      }
      uVar7 = (uint)uVar9 + 1;
      uVar9 = (ulonglong)uVar7;
      iVar16 = *(int *)(param_1 + 0x1044748);
      if (iVar16 <= (int)uVar7) break;
      do {
        if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x1044770) + (uVar9 >> 4) * 8) + 8 +
                    (ulonglong)((uint)uVar9 & 0xf) * 0xc00) != 0) break;
        uVar7 = (uint)uVar9 + 1;
        uVar9 = (ulonglong)uVar7;
      } while ((int)uVar7 < iVar16);
    } while ((int)uVar9 < iVar16);
  }
  FUN_1805d20c0(param_1);
  fVar3 = DAT_180b26e1c;
  fVar2 = DAT_180b26804;
  lVar13 = *(longlong *)(param_1 + 0x1044728);
  uVar9 = uVar15;
  uVar11 = uVar15;
  uVar14 = uVar15;
  if ((*(longlong *)(param_1 + 0x1044730) - lVar13) / 0xc00 != 0) {
    do {
      FUN_18065fcf0(uVar14 * 0xc00 + lVar13,local_res10[0]);
      lVar13 = *(longlong *)(param_1 + 0x1044728);
      uVar14 = uVar11;
      if ((float)((&DAT_180d9d9c0)[*(int *)(lVar13 + 0x298 + uVar9)] -
                 *(longlong *)(lVar13 + 0x290 + uVar9)) * fVar2 <= fVar3) {
        uVar14 = uVar8 & 0xffffffff;
      }
      uVar8 = uVar14;
      uVar7 = (int)uVar11 + 1;
      iVar16 = (int)uVar8;
      uVar9 = uVar9 + 0xc00;
      uVar11 = (ulonglong)uVar7;
      uVar14 = (longlong)(int)uVar7;
    } while ((ulonglong)(longlong)(int)uVar7 <
             (ulonglong)((*(longlong *)(param_1 + 0x1044730) - lVar13) / 0xc00));
    if (-1 < iVar16) {
      uVar9 = (ulonglong)(iVar16 + 1);
      do {
        uVar1 = *(undefined8 *)(param_1 + 0x18);
        local_res18 = &local_res8;
        plVar5 = (longlong *)FUN_1805e2aa0(*(longlong *)(param_1 + 0x1044728) + uVar15,&local_res8);
        local_res20 = plVar5;
        rglscene_remove_entity(uVar1,*plVar5);
        if ((longlong *)*plVar5 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar5 + 0x38))();
        }
        uVar15 = uVar15 + 0xc00;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      lVar13 = *(longlong *)(param_1 + 0x1044728);
      lVar10 = ((longlong)iVar16 + 1) * 0xc00 + lVar13;
      if (lVar13 != lVar10) {
        puVar6 = (undefined8 *)FUN_1805da060(lVar10,*(undefined8 *)(param_1 + 0x1044730),lVar13);
        puVar12 = *(undefined8 **)(param_1 + 0x1044730);
        if (puVar6 != puVar12) {
          do {
            (**(code **)*puVar6)(puVar6,0);
            puVar6 = puVar6 + 0x180;
          } while (puVar6 != puVar12);
          puVar12 = *(undefined8 **)(param_1 + 0x1044730);
        }
        *(undefined8 **)(param_1 + 0x1044730) = puVar12 + ((lVar10 - lVar13) / 0xc00) * -0x180;
      }
    }
  }
  return;
}




/* FUN_1805cb4b0 @ 0x1805cb4b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1805cb4b0(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong lVar11;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  uVar8 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = Game_scene_controller::vftable;
  param_1[3] = 0;
  agent_visuals_setup_lod(param_1 + 4);
  param_1[0x5a8] = 0;
  *param_1 = Mission::vftable;
  param_1[2] = Mission::vftable;
  FUN_1805d52e0(param_1 + 0x5aa);
  FUN_1805d52e0(param_1 + 0xc5b4a);
  puVar10 = param_1 + 0x18b0ea;
  lVar9 = 0x7f8;
  do {
    FUN_1805e29a0(puVar10);
    puVar10 = puVar10 + 0x46;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  puVar6 = (undefined4 *)((longlong)param_1 + 0xc5876c);
  lVar9 = 0x7f8;
  do {
    *puVar6 = 0xffffffff;
    puVar6 = puVar6 + 0x8c;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  puVar10 = param_1 + 0x1adeba;
  for (lVar9 = 0x7f8; lVar9 != 0; lVar9 = lVar9 + -1) {
    *(undefined2 *)puVar10 = 0xffff;
    puVar10 = (undefined8 *)((longlong)puVar10 + 2);
  }
  param_1[0x1ae0b8] = 0;
  FUN_1805d5800(param_1 + 0x1ae0b9);
  FUN_1805d5800(param_1 + 0x1da7f0);
  param_1[0x20771f] = 0;
  param_1[0x207720] = 0;
  param_1[0x207721] = 0;
  *(undefined4 *)(param_1 + 0x207722) = 3;
  *(undefined1 *)((longlong)param_1 + 0x103b91c) = 1;
  *(undefined4 *)(param_1 + 0x207723) = 0;
  param_1[0x207f1c] = 0;
  param_1[0x207f1d] = 0;
  param_1[0x207f1e] = 0;
  *(undefined4 *)(param_1 + 0x207f1f) = 3;
  *(undefined1 *)((longlong)param_1 + 0x103f904) = 1;
  *(undefined4 *)(param_1 + 0x207f20) = 0;
  param_1[0x208719] = 0;
  param_1[0x20871a] = 0;
  param_1[0x20871b] = 0;
  *(undefined4 *)(param_1 + 0x20871c) = 3;
  *(undefined1 *)((longlong)param_1 + 0x10438ec) = 1;
  *(undefined4 *)(param_1 + 0x20871d) = 0;
  param_1[0x20871f] = 0;
  _Mtx_init_in_situ(param_1 + 0x208720,2);
  _Mtx_init_in_situ(param_1 + 0x20872a,0x102);
  LOCK();
  *(undefined4 *)(param_1 + 0x208734) = 0;
  UNLOCK();
  uVar7 = uVar8;
  do {
    param_1[(longlong)(int)uVar7 + 0x208735] = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar7 + 0x1043da0) = 1;
    UNLOCK();
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0x7f);
  LOCK();
  *(undefined4 *)(param_1 + 0x2087c4) = 0;
  UNLOCK();
  uVar7 = uVar8;
  do {
    param_1[(longlong)(int)uVar7 + 0x2087c5] = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar7 + 0x1044220) = 1;
    UNLOCK();
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0x7f);
  LOCK();
  *(undefined4 *)(param_1 + 0x208854) = 0;
  UNLOCK();
  do {
    param_1[(longlong)(int)uVar8 + 0x208855] = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar8 + 0x10446a0) = 1;
    UNLOCK();
    uVar8 = uVar8 + 1;
  } while (uVar8 < 0x7f);
  param_1[0x2088e5] = 0;
  param_1[0x2088e6] = 0;
  param_1[0x2088e7] = 0;
  *(undefined4 *)(param_1 + 0x2088e8) = 3;
  param_1[0x2088ea] = 0;
  param_1[0x2088eb] = 0;
  param_1[0x2088ec] = 0;
  *(undefined4 *)(param_1 + 0x2088ed) = 3;
  param_1[0x2088ee] = 0;
  param_1[0x2088ef] = 0;
  param_1[0x2088f0] = 0;
  *(undefined4 *)(param_1 + 0x2088f1) = 3;
  param_1[0x2088e9] = 0;
  *(undefined4 *)(param_1 + 0x2088f2) = 0;
  param_1[0x2088f3] = 0;
  param_1[0x2088f4] = 0;
  param_1[0x2088f5] = 0;
  *(undefined4 *)(param_1 + 0x2088f6) = 3;
  param_1[0x2088f8] = 0;
  param_1[0x2088f9] = 0;
  param_1[0x2088fa] = 0;
  *(undefined4 *)(param_1 + 0x2088fb) = 3;
  param_1[0x2088fd] = 0;
  param_1[0x2088fe] = 0;
  param_1[0x2088ff] = 0;
  *(undefined4 *)(param_1 + 0x208900) = 3;
  param_1[0x208901] = 0;
  param_1[0x208902] = 0;
  param_1[0x208903] = 0;
  *(undefined4 *)(param_1 + 0x208904) = 3;
  *(undefined4 *)(param_1 + 0x208907) = 1;
  param_1[0x208906] = DAT_180d9d9c8;
  param_1[0x20890c] = rglString_base::vftable;
  param_1[0x20890d] = 0;
  *(undefined4 *)(param_1 + 0x20890e) = 0;
  param_1[0x20890c] = rglVarString::vftable;
  param_1[0x20890f] = 0;
  param_1[0x20890d] = 0;
  *(undefined4 *)(param_1 + 0x20890e) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1044884) = 0;
  param_1[0x208913] = 0;
  *(undefined4 *)(param_1 + 0x208914) = 0;
  FUN_180695a00(param_1 + 0x208913,8);
  *(undefined4 *)(param_1 + 0x208912) = 0;
  *(undefined4 *)(param_1 + 0x208916) = 1;
  uVar2 = DAT_180d9d9c8;
  param_1[0x208915] = DAT_180d9d9c8;
  *(undefined4 *)(param_1 + 0x208918) = 1;
  param_1[0x208917] = uVar2;
  *(undefined4 *)(param_1 + 0x20891a) = 1;
  param_1[0x208919] = uVar2;
  FUN_1805e2440((longlong)param_1 + 0x10448dc);
  param_1[0x2089ca] = 0;
  param_1[0x2089cb] = 0;
  param_1[0x2089cc] = 0;
  *(undefined4 *)(param_1 + 0x2089cd) = 3;
  param_1[0x2089cf] = 0;
  param_1[0x2089d0] = 0;
  param_1[0x2089d1] = 0;
  *(undefined4 *)(param_1 + 0x2089d2) = 3;
  param_1[0x2089d3] = 0;
  param_1[0x2089d4] = 0;
  param_1[0x2089d5] = 0;
  *(undefined4 *)(param_1 + 0x2089d6) = 3;
  param_1[0x2089ce] = 0;
  *(undefined4 *)(param_1 + 0x2089d7) = 0;
  FUN_1805e2330(param_1 + 0x2089d9);
  puVar10 = param_1 + 0x208c6d;
  lVar9 = 0x400;
  lVar11 = 0x400;
  do {
    FUN_1805e29a0(puVar10);
    puVar10 = puVar10 + 0x46;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  param_1[0x21a46d] = 0;
  puVar10 = param_1 + 0x21a46e;
  do {
    FUN_1805d5920(puVar10);
    puVar10 = puVar10 + 0x59;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  param_1[0x23086e] = 0;
  param_1[0x23086f] = 0;
  param_1[0x230870] = 0;
  *(undefined4 *)(param_1 + 0x230879) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x11843cc) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0x11843d4) = 3;
  param_1[0x230877] = 1;
  param_1[0x230876] = &DAT_180cea000;
  param_1[0x230878] = 0;
  *(undefined4 *)(param_1 + 0x23087a) = 0;
  FUN_1805cbd20(param_1 + 0x23087c);
  param_1[0x23093c] = 0;
  param_1[0x23093d] = 0;
  param_1[0x23093e] = 0;
  *(undefined4 *)(param_1 + 0x23093f) = 3;
  param_1[0x230940] = 0;
  param_1[0x230941] = 0;
  param_1[0x230942] = 0;
  *(undefined4 *)(param_1 + 0x230943) = 3;
  *(undefined4 *)(param_1 + 0x230946) = 0;
  param_1[0x230953] = rglString_base::vftable;
  param_1[0x230954] = 0;
  *(undefined4 *)(param_1 + 0x230955) = 0;
  param_1[0x230953] = rglVarString::vftable;
  param_1[0x230956] = 0;
  param_1[0x230954] = 0;
  *(undefined4 *)(param_1 + 0x230955) = 0;
  param_1[0x230957] = rglString_base::vftable;
  param_1[0x230958] = 0;
  *(undefined4 *)(param_1 + 0x230959) = 0;
  param_1[0x230957] = rglVarString::vftable;
  param_1[0x23095a] = 0;
  param_1[0x230958] = 0;
  *(undefined4 *)(param_1 + 0x230959) = 0;
  param_1[0x23095b] = 0;
  param_1[0x23095c] = 0;
  *(undefined4 *)(param_1 + 0x230966) = 0;
  param_1[0x208905] = 0;
  plVar1 = (longlong *)param_1[3];
  param_1[3] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  param_1[0x208c6b] = 0;
  param_1[0x208c6c] = 0;
  *(undefined1 *)((longlong)param_1 + 0x1184a34) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1184a3c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x230948) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x1184a44) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x230949) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x20890b) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0x1044844) = 0;
  *(undefined2 *)((longlong)param_1 + 0x1184b3c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1184b3e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x10447e1) = 1;
  *(undefined4 *)(param_1 + 0x20891b) = 0;
  param_1[0x230944] = 0;
  param_1[0x230945] = 0;
  uVar2 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x1184a54) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x1184a5c) = uVar2;
  uVar2 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x1184a64) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x1184a6c) = uVar2;
  uVar5 = _UNK_180ae269c;
  uVar4 = _UNK_180ae2698;
  uVar3 = _UNK_180ae2694;
  *(undefined4 *)((longlong)param_1 + 0x1184a74) = DAT_180ae2690;
  *(undefined4 *)(param_1 + 0x23094f) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x1184a7c) = uVar4;
  *(undefined4 *)(param_1 + 0x230950) = uVar5;
  uVar5 = _UNK_180ae26ac;
  uVar4 = _UNK_180ae26a8;
  uVar3 = _UNK_180ae26a4;
  *(undefined4 *)((longlong)param_1 + 0x1184a84) = _DAT_180ae26a0;
  *(undefined4 *)(param_1 + 0x230951) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x1184a8c) = uVar4;
  *(undefined4 *)(param_1 + 0x230952) = uVar5;
  param_1[0x230871] = 0;
  *(undefined4 *)((longlong)param_1 + 0x1184a4c) = 0;
  *(undefined4 *)(param_1 + 0x230967) = 0x3c888889;
  FUN_1805cc480(param_1);
  return param_1;
}




/* FUN_1805cbb90 @ 0x1805cbb90 */

void * FUN_1805cbb90(void *param_1,ulonglong param_2)

{
  FUN_1805cc030();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805cbbd0 @ 0x1805cbbd0 */

void FUN_1805cbbd0(void)

{
  _Mtx_destroy_in_situ();
  _Mtx_destroy_in_situ();
  return;
}




/* FUN_1805cbc10 @ 0x1805cbc10 */

void FUN_1805cbc10(void)

{
  FUN_1805d6a70();
  return;
}




/* FUN_1805cbc30 @ 0x1805cbc30 */

void FUN_1805cbc30(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}




/* FUN_1805cbc70 @ 0x1805cbc70 */

void FUN_1805cbc70(void)

{
  FUN_1805d6b50();
  return;
}




/* FUN_1805cbc90 @ 0x1805cbc90 */

void FUN_1805cbc90(longlong *param_1)

{
  FUN_1805e22d0(param_1 + 0x171);
  FUN_1805e22d0(param_1 + 0x51);
  FUN_1805e2270(param_1 + 0xc);
  if (param_1[8] != 0) {
    FUN_18074b280();
  }
  FUN_1805e21e0();
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_1805cbd20 @ 0x1805cbd20 */

undefined8 *
FUN_1805cbd20(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  uVar2 = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  puVar6 = param_1 + 0xb;
  lVar7 = 0x20;
  lVar8 = 0x20;
  puVar5 = puVar6;
  do {
    init_pointer_field(puVar5);
    puVar5 = puVar5 + 2;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  *(undefined8 *)((longlong)param_1 + 0x25c) = 0;
  *(undefined4 *)(param_1 + 0x4b) = 0;
  param_1[7] = 0;
  param_1[8] = 0x20;
  param_1[9] = puVar6;
  lVar8 = 0x20;
  do {
    *(undefined4 *)puVar6 = 0;
    puVar6 = puVar6 + 2;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  param_1[10] = 0;
  param_1[6] = param_1 + 8;
  param_1[4] = 0x15;
  lVar8 = FUN_1805d8d70();
  param_1[3] = lVar8;
  if (lVar8 == 0) {
    param_1[4] = 0;
    uVar1 = uVar2;
  }
  else {
    uVar1 = param_1[4];
  }
  uVar4 = uVar2;
  uVar3 = uVar2;
  if (uVar1 != 0) {
    do {
      *(undefined1 *)(param_1[3] + 0x2041 + uVar4) = 0;
      uVar3 = uVar3 + 1;
      uVar4 = uVar4 + 0x2048;
    } while (uVar3 < (ulonglong)param_1[4]);
  }
  _Cnd_init_in_situ();
  _Mtx_init_in_situ(param_1 + 0x56,2,param_3,param_4,uVar9);
  param_1[0x60] = 0;
  *(undefined4 *)(param_1 + 0x61) = 0;
  param_1[0x62] = 0;
  param_1[0x65] = 0;
  puVar6 = param_1 + 0x6b;
  lVar8 = 0x20;
  puVar5 = puVar6;
  do {
    init_pointer_field(puVar5);
    puVar5 = puVar5 + 2;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  *(undefined8 *)((longlong)param_1 + 0x55c) = 0;
  *(undefined4 *)(param_1 + 0xab) = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0x20;
  param_1[0x69] = puVar6;
  do {
    *(undefined4 *)puVar6 = 0;
    puVar6 = puVar6 + 2;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  param_1[0x6a] = 0;
  param_1[0x66] = param_1 + 0x68;
  param_1[100] = 0x15;
  lVar7 = anim_manager_buffer_alloc();
  param_1[99] = lVar7;
  if (lVar7 == 0) {
    param_1[100] = 0;
    uVar1 = uVar2;
  }
  else {
    uVar1 = param_1[100];
  }
  uVar4 = uVar2;
  if (uVar1 != 0) {
    do {
      *(undefined1 *)(uVar2 + 0x141 + param_1[99]) = 0;
      uVar4 = uVar4 + 1;
      uVar2 = uVar2 + 0x148;
    } while (uVar4 < (ulonglong)param_1[100]);
  }
  _Cnd_init_in_situ();
  _Mtx_init_in_situ(param_1 + 0xb6,2);
  return param_1;
}




/* FUN_1805cbf20 @ 0x1805cbf20 */

void FUN_1805cbf20(longlong param_1)

{
  _Mtx_destroy_in_situ();
  _Cnd_destroy_in_situ();
  anim_memory_manager_destroy(param_1 + 0x300);
  _Mtx_destroy_in_situ();
  _Cnd_destroy_in_situ();
  FUN_1805d5370(param_1);
  return;
}




/* FUN_1805cbfc0 @ 0x1805cbfc0 */

void FUN_1805cbfc0(void)

{
  FUN_1805d6f50();
  return;
}




/* FUN_1805cbfe0 @ 0x1805cbfe0 */

void FUN_1805cbfe0(undefined8 param_1)

{
  _Mtx_destroy_in_situ();
  _Cnd_destroy_in_situ();
  FUN_1805d5370(param_1);
  return;
}




/* FUN_1805cc030 @ 0x1805cc030 */

void FUN_1805cc030(undefined8 *param_1)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  *param_1 = Mission::vftable;
  param_1[2] = Mission::vftable;
  FUN_1805cc480();
  uVar1 = 0;
  lVar4 = param_1[0x11];
  uVar3 = uVar1;
  if ((param_1[0x12] - lVar4) / 0x28 != 0) {
    do {
      if (*(longlong *)(uVar1 + lVar4) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(uVar1 + param_1[0x11]) = 0;
      if (*(longlong *)(uVar1 + 0x10 + param_1[0x11]) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(uVar1 + 0x10 + param_1[0x11]) = 0;
      if (*(longlong *)(uVar1 + 0x18 + param_1[0x11]) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(uVar1 + 0x18 + param_1[0x11]) = 0;
      uVar2 = (int)uVar3 + 1;
      uVar1 = uVar1 + 0x28;
      lVar4 = param_1[0x11];
      uVar3 = (ulonglong)uVar2;
    } while ((ulonglong)(longlong)(int)uVar2 < (ulonglong)((param_1[0x12] - lVar4) / 0x28));
  }
  param_1[0x12] = lVar4;
  *(undefined4 *)(param_1 + 0x230966) = 0;
  if ((longlong *)param_1[0x23095c] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x23095c] + 0x38))();
  }
  if ((longlong *)param_1[0x23095b] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x23095b] + 0x38))();
  }
  param_1[0x230957] = rglVarString::vftable;
  if (param_1[0x230958] != 0) {
    FUN_18074b280();
  }
  param_1[0x230958] = 0;
  *(undefined4 *)(param_1 + 0x23095a) = 0;
  param_1[0x230957] = rglString_base::vftable;
  param_1[0x230953] = rglVarString::vftable;
  if (param_1[0x230954] != 0) {
    FUN_18074b280();
  }
  param_1[0x230954] = 0;
  *(undefined4 *)(param_1 + 0x230956) = 0;
  param_1[0x230953] = rglString_base::vftable;
  if ((*(int *)(param_1 + 0x230946) != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  FUN_1805d6f50();
  if (param_1[0x23093c] != 0) {
    FUN_18074b280();
  }
  FUN_1805cbf20(param_1 + 0x23087c);
  hashmap_clear();
  if (param_1[0x230870] != 0) {
    FUN_18074b280();
  }
  param_1[0x230870] = 0;
  FUN_1805cbc90(param_1 + 0x2089d9);
  FUN_1805d4bd0(param_1 + 0x2089ce);
  FUN_1805d6b50();
  if (param_1[0x208913] != 0) {
    FUN_18074b280();
  }
  param_1[0x208913] = 0;
  param_1[0x20890c] = rglVarString::vftable;
  if (param_1[0x20890d] != 0) {
    FUN_18074b280();
  }
  param_1[0x20890d] = 0;
  *(undefined4 *)(param_1 + 0x20890f) = 0;
  param_1[0x20890c] = rglString_base::vftable;
  if (param_1[0x208901] != 0) {
    FUN_18074b280();
  }
  vector_release_pointers();
  if (param_1[0x2088f8] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x2088f3] != 0) {
    FUN_18074b280();
  }
  FUN_1805d4bd0(param_1 + 0x2088e9);
  FUN_1805d6a70();
  FUN_1805d4df0(param_1 + 0x208854);
  FUN_1805d4df0(param_1 + 0x2087c4);
  FUN_1805d4df0(param_1 + 0x208734);
  _Mtx_destroy_in_situ();
  _Mtx_destroy_in_situ();
  FUN_1805d4e50(param_1 + 0x207f21);
  FUN_1805d4e50(param_1 + 0x207724);
  FUN_1805d4e50(param_1 + 0x206f27);
  FUN_1805d5450(param_1 + 0x1da7f0);
  FUN_1805d5450(param_1 + 0x1ae0b9);
  FUN_1805d5890(param_1 + 0x18b0ea);
  FUN_1805d4eb0(param_1 + 0xc5b4a);
  _eh_vector_destructor_iterator_(param_1 + 0xc5b4a,0xc60,0x7f8,FUN_180604170);
  FUN_1805d4eb0(param_1 + 0x5aa);
  _eh_vector_destructor_iterator_(param_1 + 0x5aa,0xc60,0x7f8,FUN_180604170);
  FUN_180576960(param_1 + 2);
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* FUN_1805cc480 @ 0x1805cc480 */

void FUN_1805cc480(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  int *piVar8;
  ulonglong uVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  char *pcVar17;
  ulonglong uVar18;
  
  uVar18 = 0;
  LOCK();
  *(undefined4 *)(param_1 + 0x1045a50) = 0;
  UNLOCK();
  plVar10 = (longlong *)(param_1 + 0x1045a58);
  uVar7 = uVar18;
  do {
    if (*plVar10 == 0) break;
    if (*plVar10 != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(param_1 + 0x1045a58 + (longlong)(int)uVar7 * 8) = 0;
    uVar15 = (int)uVar7 + 1;
    uVar7 = (ulonglong)uVar15;
    plVar10 = plVar10 + 1;
  } while (uVar15 < 0xff);
  LOCK();
  *(undefined4 *)(param_1 + 0x1045150) = 0;
  UNLOCK();
  plVar10 = (longlong *)(param_1 + 0x1045158);
  uVar7 = uVar18;
  do {
    if (*plVar10 == 0) break;
    if (*plVar10 != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(param_1 + 0x1045158 + (longlong)(int)uVar7 * 8) = 0;
    uVar15 = (int)uVar7 + 1;
    uVar7 = (ulonglong)uVar15;
    plVar10 = plVar10 + 1;
  } while (uVar15 < 0xff);
  plVar10 = *(longlong **)(param_1 + 0x1044e58);
  plVar11 = *(longlong **)(param_1 + 0x1044e50);
  if (plVar11 != plVar10) {
    do {
      vector_release_pointers();
      if ((longlong *)plVar11[1] != (longlong *)0x0) {
        (**(code **)(*(longlong *)plVar11[1] + 0x38))();
      }
      if ((longlong *)*plVar11 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar11 + 0x38))();
      }
      plVar11 = plVar11 + 7;
    } while (plVar11 != plVar10);
    plVar11 = *(longlong **)(param_1 + 0x1044e50);
  }
  *(longlong **)(param_1 + 0x1044e58) = plVar11;
  FUN_1805d49b0(param_1 + 0x1044e70);
  *(undefined4 *)(param_1 + 0x1044ec0) = 0x45610000;
  *(undefined4 *)(param_1 + 0x1044ec4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1044840) = 0;
  FUN_1805c9c50(param_1,1);
  uVar15 = *(uint *)(param_1 + 0x62da44);
  if (0 < (int)uVar15) {
    piVar8 = (int *)(param_1 + 0x2d60);
    uVar7 = uVar18;
    uVar9 = uVar18;
    do {
      if (-1 < *piVar8) goto LAB_1805cc60b;
      uVar7 = (ulonglong)((int)uVar7 + 1);
      uVar9 = uVar9 + 1;
      piVar8 = piVar8 + 0x318;
    } while ((longlong)uVar9 < (longlong)(int)uVar15);
  }
  uVar7 = (ulonglong)uVar15;
LAB_1805cc60b:
  if ((int)uVar7 < (int)uVar15) {
    do {
      lVar12 = (longlong)(int)uVar7;
      FUN_180604600(lVar12 * 0xc60 + param_1 + 0x2d50,param_1);
      FUN_1806916b0(lVar12 * 0x230 + param_1 + 0xc58750);
      FUN_18066f6a0(lVar12 * 0x2c8 + param_1 + 0xd705c8);
      uVar5 = (uint)*(short *)(param_1 + 0x62ca50 + lVar12 * 2);
      uVar7 = (ulonglong)uVar5;
    } while ((int)uVar5 < (int)uVar15);
  }
  lVar12 = *(longlong *)(param_1 + 0x1184a20);
  if (lVar12 != 0) {
    if (*(code **)(lVar12 + 0x550) != (code *)0x0) {
      (**(code **)(lVar12 + 0x550))(lVar12 + 0x540,0,0);
    }
    if (*(code **)(lVar12 + 0x530) != (code *)0x0) {
      (**(code **)(lVar12 + 0x530))(lVar12 + 0x520,0,0);
    }
    if (*(longlong *)(lVar12 + 0x4f0) != 0) {
      FUN_18074b280();
    }
    FUN_180434f40(lVar12 + 0x4c0);
    if ((1 < *(ulonglong *)(lVar12 + 0x4d0)) && (*(longlong *)(lVar12 + 0x4c8) != 0)) {
      FUN_18074b280();
    }
    FUN_1800f76d0(lVar12 + 0x278);
    FUN_1800f76d0(lVar12 + 0x30);
    FUN_18074b280(lVar12);
  }
  *(undefined8 *)(param_1 + 0x1184a20) = 0;
  lVar12 = *(longlong *)(param_1 + 0x1184a28);
  if (lVar12 != 0) {
    FUN_1805d70e0(lVar12);
    FUN_18074b280(lVar12);
  }
  *(undefined8 *)(param_1 + 0x1184a28) = 0;
  if (*(longlong *)(param_1 + 0x18) != 0) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x2b20) = 0;
    scene_destructor_release_all(*(undefined8 *)(param_1 + 0x18));
    lVar12 = *(longlong *)(param_1 + 0x18);
    if (*(code **)(lVar12 + 0x991a8) != (code *)0x0) {
      (**(code **)(lVar12 + 0x991a8))(lVar12 + 0x99198,0,0);
    }
    *(undefined8 *)(lVar12 + 0x991a8) = 0;
    *(code **)(lVar12 + 0x991b0) = _guard_check_icall;
    FUN_1805b9d90(param_1 + 0x10);
  }
  FUN_1805d4eb0(param_1 + 0x2d50);
  FUN_1805d5890(param_1 + 0xc58750);
  FUN_1805d5450(param_1 + 0xd705c8);
  FUN_1805d5450(param_1 + 0xed3f80);
  if (*(char *)(param_1 + 0x103b91c) == '\0') {
    *(undefined8 *)(param_1 + 0x103b900) = *(undefined8 *)(param_1 + 0x103b8f8);
    *(undefined1 *)(param_1 + 0x103b91c) = 1;
  }
  *(undefined4 *)(param_1 + 0x103b918) = 0;
  if (*(char *)(param_1 + 0x103f904) == '\0') {
    *(undefined8 *)(param_1 + 0x103f8e8) = *(undefined8 *)(param_1 + 0x103f8e0);
    *(undefined1 *)(param_1 + 0x103f904) = 1;
  }
  *(undefined4 *)(param_1 + 0x103f900) = 0;
  if (*(char *)(param_1 + 0x10438ec) == '\0') {
    *(undefined8 *)(param_1 + 0x10438d0) = *(undefined8 *)(param_1 + 0x10438c8);
    *(undefined1 *)(param_1 + 0x10438ec) = 1;
  }
  *(undefined4 *)(param_1 + 0x10438e8) = 0;
  *(undefined1 *)(param_1 + 0x10438f0) = 0;
  FUN_1805d4cb0(param_1 + 0x1044748);
  FUN_18041bef0(param_1 + 0x1044798);
  *(undefined1 *)(param_1 + 0x10447b8) = 0;
  *(undefined1 *)(param_1 + 0x1044720) = 0;
  FUN_1805d6ae0(param_1 + 0x1044728);
  *(undefined8 *)(param_1 + 0x1044810) = *(undefined8 *)(param_1 + 0x1044808);
  vector_clear_pointers(param_1 + 0x10447e8);
  *(undefined8 *)(param_1 + 0x10447c8) = *(undefined8 *)(param_1 + 0x10447c0);
  *(undefined1 *)(param_1 + 0x10447e0) = 0;
  *(undefined4 *)(param_1 + 0x1184a38) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x10d2368) = 0;
  *(undefined8 *)(param_1 + 0x1184370) = 0;
  uVar7 = uVar18;
  uVar9 = uVar18;
  if (0 < *(int *)(param_1 + 0x118437c) * *(int *)(param_1 + 0x1184378)) {
    do {
      lVar12 = *(longlong *)(param_1 + 0x1184380);
      lVar13 = *(longlong *)(uVar7 + lVar12);
      if (lVar13 != 0) {
        pcVar17 = (char *)(lVar12 + 8 + uVar7);
        do {
          do {
            do {
            } while (*pcVar17 != '\0');
            LOCK();
            cVar1 = *pcVar17;
            if (cVar1 == '\0') {
              *pcVar17 = '\x01';
            }
            UNLOCK();
          } while (cVar1 != '\0');
          lVar2 = *(longlong *)(uVar7 + lVar12);
          if (lVar2 == lVar13) {
            *(undefined8 *)(uVar7 + lVar12) = *(undefined8 *)(lVar2 + 0x18);
          }
          else {
            do {
              lVar3 = lVar2;
              if (lVar3 == 0) goto LAB_1805cc972;
              lVar2 = *(longlong *)(lVar3 + 0x18);
            } while (*(longlong *)(lVar3 + 0x18) != lVar13);
            *(undefined8 *)(lVar3 + 0x18) = *(undefined8 *)(lVar13 + 0x18);
          }
LAB_1805cc972:
          *(undefined8 *)(lVar13 + 0x10) = 0xffffffffffffffff;
          *(undefined8 *)(lVar13 + 0x18) = 0;
          *pcVar17 = '\0';
          lVar13 = *(longlong *)(uVar7 + lVar12);
        } while (lVar13 != 0);
      }
      uVar15 = (int)uVar9 + 1;
      uVar7 = uVar7 + 9;
      uVar9 = (ulonglong)uVar15;
    } while ((int)uVar15 < *(int *)(param_1 + 0x118437c) * *(int *)(param_1 + 0x1184378));
  }
  plVar10 = *(longlong **)(param_1 + 0x1184388);
  if (plVar10 != (longlong *)0x0) {
    lVar12 = __RTCastToVoid(plVar10);
    (**(code **)(*plVar10 + 0x30))(plVar10,0);
    if (lVar12 != 0) {
      FUN_18074b280(lVar12);
    }
  }
  *(undefined8 *)(param_1 + 0x1184388) = 0;
  *(undefined4 *)(param_1 + 0x1184a50) = 0;
  lVar12 = *(longlong *)(param_1 + 0x1184a08);
  lVar13 = *(longlong *)(param_1 + 0x1184a00);
  if (lVar13 != lVar12) {
    do {
      FUN_1805dcb40(lVar13);
      lVar13 = lVar13 + 0x70;
    } while (lVar13 != lVar12);
    lVar13 = *(longlong *)(param_1 + 0x1184a00);
  }
  *(longlong *)(param_1 + 0x1184a08) = lVar13;
  puVar4 = DAT_180da1240;
  if ((DAT_180da1248 != '\0') && (DAT_180da1240 != (undefined8 *)0x0)) {
    *(undefined1 *)(DAT_180da1240 + 0xcf) = 0;
    puVar4[0xce] = *puVar4;
    puVar4[0xc0] = puVar4[0xbf];
    puVar4[0xc4] = puVar4[0xc3];
    *(undefined4 *)(puVar4 + 199) = 0xffffffff;
    puVar4[0xcb] = puVar4[0xca];
    FUN_1806e6f20(&DAT_180da48b0);
  }
  plVar10 = *(longlong **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (plVar10 != (longlong *)0x0) {
    (**(code **)(*plVar10 + 0x38))();
  }
  FUN_1801b8de0();
  FUN_1801b9150(DAT_180d91d70);
  *(undefined8 *)(param_1 + 0x1184394) = 0;
  *(undefined8 *)(param_1 + 0x118439c) = 0;
  lVar12 = DAT_180d95e20;
  iVar6 = _Mtx_lock(DAT_180d95e20);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  lVar13 = *(longlong *)(lVar12 + 0xa0);
  uVar7 = uVar18;
  uVar9 = uVar18;
  if ((*(longlong *)(lVar12 + 0xa8) - lVar13) / 0x28 != 0) {
    do {
      uVar14 = uVar18;
      uVar16 = uVar18;
      if (*(longlong *)(uVar7 + 0x10 + lVar13) - *(longlong *)(uVar7 + 8 + lVar13) >> 3 != 0) {
        do {
          if (*(longlong *)(uVar16 + *(longlong *)(uVar7 + 8 + lVar13)) != 0) {
            FUN_18074b280();
          }
          *(undefined8 *)(uVar16 + *(longlong *)(uVar7 + 8 + *(longlong *)(lVar12 + 0xa0))) = 0;
          uVar15 = (int)uVar14 + 1;
          lVar13 = *(longlong *)(lVar12 + 0xa0);
          uVar14 = (ulonglong)uVar15;
          uVar16 = uVar16 + 8;
        } while ((ulonglong)(longlong)(int)uVar15 <
                 (ulonglong)
                 (*(longlong *)(uVar7 + 0x10 + lVar13) - *(longlong *)(uVar7 + 8 + lVar13) >> 3));
      }
      *(undefined8 *)(uVar7 + 0x10 + lVar13) = *(undefined8 *)(uVar7 + 8 + lVar13);
      uVar15 = (int)uVar9 + 1;
      lVar13 = *(longlong *)(lVar12 + 0xa0);
      uVar7 = uVar7 + 0x28;
      uVar9 = (ulonglong)uVar15;
    } while ((ulonglong)(longlong)(int)uVar15 <
             (ulonglong)((*(longlong *)(lVar12 + 0xa8) - lVar13) / 0x28));
  }
  iVar6 = _Mtx_unlock(lVar12);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  return;
}




/* mission_update_weather_effects @ 0x1805ccc10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mission_update_weather_effects(longlong param_1)

{
  code *pcVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  int *piVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined1 auStack_88 [32];
  undefined4 local_68;
  undefined8 local_60;
  undefined **local_58;
  char *local_50;
  undefined4 local_48;
  char local_40 [16];
  ulonglong local_30;
  
  local_60 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  pcVar1 = *(code **)(*DAT_180d91d00 + 0x18);
  uVar8 = 0;
  local_58 = rglConstString<16>::vftable;
  local_50 = local_40;
  local_40[0] = '\0';
  local_48 = 0xc;
  strcpy_s(local_40,0x10,"isUnderwater");
  (*pcVar1)(DAT_180d91d00,&local_58,0);
  local_58 = rglString_base::vftable;
  scene_events_apply_to_all();
  FUN_1805c9c50(param_1,1);
  uVar9 = *(uint *)(param_1 + 0x62da44);
  if (0 < (int)uVar9) {
    piVar6 = (int *)(param_1 + 0x2d60);
    uVar5 = uVar8;
    uVar7 = uVar8;
    do {
      if (-1 < *piVar6) goto LAB_1805ccd09;
      uVar5 = (ulonglong)((int)uVar5 + 1);
      uVar7 = uVar7 + 1;
      piVar6 = piVar6 + 0x318;
    } while ((longlong)uVar7 < (longlong)(int)uVar9);
  }
  uVar5 = (ulonglong)uVar9;
LAB_1805ccd09:
  if ((int)uVar5 < (int)uVar9) {
    do {
      lVar10 = (longlong)(int)uVar5;
      FUN_180604600(lVar10 * 0xc60 + param_1 + 0x2d50,param_1);
      FUN_1806916b0(lVar10 * 0x230 + param_1 + 0xc58750);
      FUN_18066f6a0(lVar10 * 0x2c8 + param_1 + 0xd705c8);
      uVar3 = (uint)*(short *)(param_1 + 0x62ca50 + lVar10 * 2);
      uVar5 = (ulonglong)uVar3;
    } while ((int)uVar3 < (int)uVar9);
  }
  uVar5 = uVar8;
  if (DAT_180da11d4 - 2U < 2) {
    do {
      FUN_180639680(&DAT_180da1260,uVar5);
      uVar9 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar9;
    } while ((int)uVar9 < 0x3ff);
    lVar10 = DAT_180da19c0 - _DAT_180da19b8 >> 0x3f;
    uVar5 = uVar8;
    if ((DAT_180da19c0 - _DAT_180da19b8) / 0xd08 + lVar10 != lVar10) {
      do {
        iVar4 = (int)uVar5;
        FUN_180695c10(&DAT_180da1260,uVar5);
        uVar5 = (ulonglong)(iVar4 + 1U);
      } while ((ulonglong)(longlong)(int)(iVar4 + 1U) <
               (ulonglong)((DAT_180da19c0 - _DAT_180da19b8) / 0xd08));
    }
  }
  lVar10 = DAT_180da1240;
  if (DAT_180da1240 != 0) {
    lVar11 = (longlong)
             (int)(*(longlong *)(DAT_180da1240 + 0x600) - *(longlong *)(DAT_180da1240 + 0x5f8) >> 5)
    ;
    uVar5 = uVar8;
    if (3 < lVar11) {
      lVar12 = (lVar11 - 4U >> 2) + 1;
      uVar5 = lVar12 * 4;
      uVar7 = uVar8;
      do {
        lVar2 = *(longlong *)(lVar10 + 0x5f8);
        *(undefined8 *)(uVar7 + 0xc + lVar2) = DAT_180da5428;
        *(undefined8 *)(uVar7 + lVar2) = 0;
        *(undefined8 *)(uVar7 + 0x14 + lVar2) = DAT_180da5428;
        *(undefined2 *)(uVar7 + 8 + lVar2) = 0x101;
        lVar2 = *(longlong *)(lVar10 + 0x5f8);
        *(undefined8 *)(lVar2 + 0x2c + uVar7) = DAT_180da5428;
        *(undefined8 *)(lVar2 + 0x20 + uVar7) = 0;
        *(undefined8 *)(lVar2 + 0x34 + uVar7) = DAT_180da5428;
        *(undefined2 *)(lVar2 + 0x28 + uVar7) = 0x101;
        lVar2 = *(longlong *)(lVar10 + 0x5f8);
        *(undefined8 *)(lVar2 + 0x4c + uVar7) = DAT_180da5428;
        *(undefined8 *)(lVar2 + 0x40 + uVar7) = 0;
        *(undefined8 *)(lVar2 + 0x54 + uVar7) = DAT_180da5428;
        *(undefined2 *)(lVar2 + 0x48 + uVar7) = 0x101;
        lVar2 = *(longlong *)(lVar10 + 0x5f8);
        *(undefined8 *)(uVar7 + 0x6c + lVar2) = DAT_180da5428;
        *(undefined8 *)(uVar7 + 0x60 + lVar2) = 0;
        *(undefined8 *)(uVar7 + 0x74 + lVar2) = DAT_180da5428;
        *(undefined2 *)(uVar7 + 0x68 + lVar2) = 0x101;
        uVar7 = uVar7 + 0x80;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
    if ((longlong)uVar5 < lVar11) {
      lVar12 = uVar5 << 5;
      lVar11 = lVar11 - uVar5;
      do {
        lVar2 = *(longlong *)(lVar10 + 0x5f8);
        *(undefined8 *)(lVar12 + 0xc + lVar2) = DAT_180da5428;
        *(undefined8 *)(lVar12 + lVar2) = 0;
        *(undefined8 *)(lVar12 + 0x14 + lVar2) = DAT_180da5428;
        *(undefined2 *)(lVar12 + 8 + lVar2) = 0x101;
        lVar12 = lVar12 + 0x20;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
    iVar4 = (int)(*(longlong *)(lVar10 + 0x620) - *(longlong *)(lVar10 + 0x618) >> 3);
    if (0 < iVar4) {
      do {
        lVar11 = *(longlong *)(lVar10 + 0x618);
        *(undefined4 *)(lVar11 + uVar8 * 8) = 0xffffffff;
        *(undefined2 *)(lVar11 + 4 + uVar8 * 8) = 0;
        uVar8 = uVar8 + 1;
      } while ((longlong)uVar8 < (longlong)iVar4);
    }
  }
  FUN_1805d4eb0(param_1 + 0x2d50);
  FUN_1805d5890(param_1 + 0xc58750);
  FUN_1805d5450(param_1 + 0xd705c8);
  FUN_1805d5450(param_1 + 0xed3f80);
  FUN_1805d4cb0(param_1 + 0x1044748);
  FUN_1805d6ae0(param_1 + 0x1044728);
  FUN_18041bef0(param_1 + 0x1044798);
  *(undefined1 *)(param_1 + 0x1044720) = 0;
  local_68 = 0;
  if ((*(int *)(param_1 + 0x1184a30) != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  *(undefined4 *)(param_1 + 0x1184a30) = 0;
  local_68 = 0;
  pcVar1 = *(code **)(*DAT_180d91d00 + 0x18);
  local_58 = rglConstString<16>::vftable;
  local_50 = local_40;
  local_40[0] = '\0';
  local_48 = 8;
  strcpy_s(local_40,0x10,"Rainfall");
  (*pcVar1)(DAT_180d91d00,&local_58,0);
  return;
}




/* FUN_1805cd0c0 @ 0x1805cd0c0 */

void FUN_1805cd0c0(longlong param_1)

{
  longlong lVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  
  if (-1 < *(int *)(param_1 + 0x1184a38)) {
    param_1 = (longlong)*(int *)(param_1 + 0x1184a38) * 0xc60 + param_1;
    lVar1 = *(longlong *)(param_1 + 0x35d0);
    if (*(longlong *)(lVar1 + 0x8b8) != 0) {
      if ((*(int *)(param_1 + 0x32b8) == 2) && (DAT_180d9a12a != '\0')) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)(lVar1 + 0x858) = uVar2;
      FUN_18061e1e0(lVar1);
      FUN_18061a3a0(lVar1,param_1 + 0x2d50);
    }
    if ((DAT_180d9a12a == '\0') || (uVar3 = 0x20, *(int *)(param_1 + 0x32b0) != 1)) {
      uVar3 = 0x21;
    }
    FUN_18061af70(lVar1,uVar3);
  }
  return;
}




/* FUN_1805cd160 @ 0x1805cd160 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805cd160(longlong param_1,int param_2,char param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  short sVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  uint uVar11;
  ulonglong uVar12;
  int *piVar13;
  short *psVar14;
  longlong lVar15;
  longlong *plVar16;
  longlong lVar17;
  uint uVar18;
  longlong lVar19;
  int iVar20;
  longlong lVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  longlong lVar24;
  float fVar25;
  
  lVar17 = (longlong)param_2;
  uVar22 = 0;
  if ((((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x62da44))) &&
      (-1 < *(short *)(param_1 + 0x62ca50 + lVar17 * 2))) ||
     ((DAT_180da11d4 != 1 && (DAT_180da11d4 != 4)))) {
    lVar24 = param_1 + 0x2d50 + lVar17 * 0xc60;
    if ((*(longlong *)(lVar24 + 0x8f8) != 0) || (*(longlong *)(lVar24 + 0x900) != 0)) {
      FUN_1805faea0(lVar24,1,0,param_4,0,0xfffffffffffffffe);
    }
    if (param_3 != '\0') {
      FUN_1805faea0(lVar24,1,0);
    }
    iVar8 = *(int *)(param_1 + 0x1044748);
    if (0 < iVar8) {
      do {
        if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x1044770) + (uVar22 >> 4) * 8) + 8 +
                    (ulonglong)((uint)uVar22 & 0xf) * 0xc00) != 0) break;
        uVar18 = (uint)uVar22 + 1;
        uVar22 = (ulonglong)uVar18;
      } while ((int)uVar18 < iVar8);
    }
    if ((int)uVar22 < iVar8) {
      do {
        lVar19 = (ulonglong)((uint)uVar22 & 0xf) * 0xc00 +
                 *(longlong *)(*(longlong *)(param_1 + 0x1044770) + (uVar22 >> 4) * 8);
        if (*(int *)(lVar19 + 0x2a4) == param_2) {
          *(undefined4 *)(lVar19 + 0x2a4) = 0xffffffff;
        }
        uVar18 = (uint)uVar22 + 1;
        uVar22 = (ulonglong)uVar18;
        iVar8 = *(int *)(param_1 + 0x1044748);
        if (iVar8 <= (int)uVar18) break;
        do {
          if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x1044770) + (uVar22 >> 4) * 8) + 8 +
                      (ulonglong)((uint)uVar22 & 0xf) * 0xc00) != 0) break;
          uVar18 = (uint)uVar22 + 1;
          uVar22 = (ulonglong)uVar18;
        } while ((int)uVar18 < iVar8);
      } while ((int)uVar22 < iVar8);
    }
    if (-1 < *(int *)(lVar24 + 0x848)) {
      FUN_1805d5e00((longlong)
                    ((int)*(undefined8 *)(lVar24 + 0x848) +
                    (int)((ulonglong)*(undefined8 *)(lVar24 + 0x848) >> 0x20) *
                    *(int *)(param_1 + 0x1184378)) * 9 + *(longlong *)(param_1 + 0x1184380));
    }
    (**(code **)(**(longlong **)(param_1 + 0x1184388) + 0x18))();
    if (((param_3 == '\0') && ((DAT_180da11d4 - 2U & 0xfffffffc) == 0)) && (DAT_180da11d4 != 4)) {
      iVar8 = _Mtx_lock(&DAT_180da41e8);
      if (iVar8 != 0) {
        std::_Throw_C_error(iVar8);
      }
      cVar7 = compression_encode_int_safe(&DAT_180da4238,0,&DAT_180adc110);
      if ((cVar7 != '\0') &&
         (cVar7 = compression_encode_int_safe(&DAT_180da4238,0xd,&DAT_180adc100), cVar7 != '\0')) {
        compression_encode_int_safe(&DAT_180da4238,param_2,&DAT_180adc130);
      }
      _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
      iVar8 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
      if (0 < iVar8) {
        lVar15 = 0;
        lVar19 = DAT_180da1998;
        do {
          lVar21 = *(longlong *)(lVar19 + lVar15 * 8);
          if ((lVar21 != 0) && (*(char *)(*(longlong *)(lVar21 + 0x58f8) + 0x1c) != '\0')) {
            FUN_180698340(lVar21,&DAT_180da4238);
            lVar19 = DAT_180da1998;
          }
          lVar15 = lVar15 + 1;
        } while (lVar15 < iVar8);
      }
      if (DAT_180da4d60 != 0) {
        FUN_18063ee20(DAT_180da1240);
      }
      _DAT_180da47fc = 0;
      memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
      iVar8 = _Mtx_unlock(&DAT_180da41e8);
      if (iVar8 != 0) {
        std::_Throw_C_error(iVar8);
      }
    }
    lVar19 = DAT_180da1240;
    iVar8 = 0;
    if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (iVar20 = iVar8, DAT_180da11d4 != 4)) {
      do {
        FUN_180695c10(&DAT_180da1260,iVar20 + param_2 * 0x10);
        iVar20 = iVar20 + 1;
      } while (iVar20 < 0x10);
      if (DAT_180da19a0 - DAT_180da1998 >> 3 != 0) {
        lVar19 = 0;
        do {
          FUN_1805e1c90(*(longlong *)(lVar19 + DAT_180da1998) + 0x5940,param_2);
          iVar8 = iVar8 + 1;
          lVar19 = lVar19 + 8;
        } while ((ulonglong)(longlong)iVar8 < (ulonglong)(DAT_180da19a0 - DAT_180da1998 >> 3));
      }
      if (DAT_180da1240 != 0) {
        FUN_1805e1c90(DAT_180da1240 + 0x5f8);
      }
    }
    else if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
      fVar25 = (float)DAT_180d9d9c8 * DAT_180b26804;
      if (DAT_180da11d4 == 1) {
        lVar19 = DAT_180da1250 + 0x4c488;
        do {
          FUN_180640670(lVar19);
          iVar8 = iVar8 + 1;
        } while (iVar8 < 0x10);
      }
      else {
        uVar18 = param_2 << 4;
        lVar15 = lVar17 * 0xe00;
        lVar21 = 0x10;
        do {
          lVar3 = *(longlong *)(lVar19 + 0x650);
          if ((ulonglong)(longlong)(int)uVar18 <
              (ulonglong)((*(longlong *)(lVar19 + 0x658) - lVar3) / 0xe0)) {
            uVar11 = uVar18 & 0x8000000f;
            if ((int)uVar11 < 0) {
              uVar11 = (uVar11 - 1 | 0xfffffff0) + 1;
            }
            *(undefined8 *)(lVar15 + 0xd0 + lVar3) = DAT_180da5428;
            *(float *)(lVar15 + 0xd8 + lVar3) = fVar25;
            *(undefined1 *)(lVar15 + 0xdc + lVar3) = 0;
            uVar6 = _UNK_180ae266c;
            uVar5 = DAT_180ae2668;
            uVar4 = DAT_180ae2664;
            switch(uVar11) {
            case 0:
            case 9:
              FUN_1806955f0(lVar3 + 0x10 + lVar15);
              break;
            case 1:
              *(undefined8 *)(lVar15 + 0xa0 + lVar3) = 0xffffffffffffffff;
              *(undefined2 *)(lVar15 + 200 + lVar3) = 0xff;
              *(undefined8 *)(lVar15 + 0xa8 + lVar3) = 0;
              *(undefined8 *)(lVar15 + 0xb0 + lVar3) = 0;
              *(undefined8 *)(lVar15 + 0xb8 + lVar3) = 0;
              *(undefined8 *)(lVar15 + 0xc0 + lVar3) = 0;
              *(undefined4 *)(lVar15 + 0xcc + lVar3) = 0;
              break;
            case 2:
              puVar1 = (undefined4 *)(lVar15 + lVar3);
              *puVar1 = DAT_180ae2660;
              puVar1[1] = uVar4;
              puVar1[2] = uVar5;
              puVar1[3] = uVar6;
              break;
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
              *(undefined4 *)(lVar15 + lVar3) = 0;
              break;
            case 6:
              *(undefined4 *)(lVar15 + lVar3) = 1;
              break;
            case 0xf:
              *(undefined4 *)(lVar15 + lVar3) = 0xffffffff;
            }
          }
          uVar18 = uVar18 + 1;
          lVar15 = lVar15 + 0xe0;
          lVar21 = lVar21 + -1;
        } while (lVar21 != 0);
      }
    }
    *(undefined8 *)(lVar24 + 0x558) = 0xffffffffffffffff;
    iVar8 = *(int *)(param_1 + 0x62da44);
    iVar9 = 0;
    iVar20 = iVar8;
    lVar19 = DAT_180d9d970;
    if (0 < iVar8) {
      lVar15 = 0;
      piVar13 = (int *)(param_1 + 0x2d60);
      do {
        iVar20 = iVar9;
        if (-1 < *piVar13) break;
        iVar9 = iVar9 + 1;
        lVar15 = lVar15 + 1;
        piVar13 = piVar13 + 0x318;
        iVar20 = iVar8;
      } while (lVar15 < iVar8);
    }
    for (; DAT_180d9d970 = lVar19, iVar20 < iVar8;
        iVar20 = (int)*(short *)(param_1 + 0x62ca50 + (longlong)iVar20 * 2)) {
      lVar19 = (longlong)iVar20 * 0xc60 + param_1 + 0x2d50;
      if (*(int *)(lVar19 + 0x55c) == param_2) {
        FUN_180611000(lVar19,0xffffffff,0,0);
      }
      if (*(int *)(lVar19 + 0x558) == param_2) {
        FUN_180610ce0(lVar19,0xffffffff);
      }
      lVar15 = *(longlong *)(lVar19 + 0x8f8);
      if ((lVar15 != 0) && (*(int *)(lVar15 + 0x5a4) == param_2)) {
        *(undefined4 *)(lVar15 + 0x5a4) = 0xffffffff;
      }
      FUN_1805e6970(*(undefined8 *)(lVar19 + 0x888),param_2);
      lVar19 = DAT_180d9d970;
    }
    if (param_3 == '\0') {
      iVar8 = *(int *)(lVar24 + 0x18);
      if ((iVar8 != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x30))(iVar8);
      }
      (**(code **)(lVar19 + 0x238))(*(undefined4 *)(param_1 + 0x1184a30),iVar8);
      if ((iVar8 != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x18))(iVar8);
      }
    }
    FUN_1805fb660(lVar24,1,param_1 + 0x10438f8);
    FUN_1805e2510(lVar24,0);
    *(undefined1 *)(lVar24 + 0x1c) = 1;
    FUN_1806106b0(lVar24);
    plVar16 = (longlong *)(lVar17 * 0xc60 + param_1 + 0x2d50);
    (**(code **)(*plVar16 + 0x70))(plVar16);
    *(undefined4 *)(plVar16 + 2) = 0xffffffff;
    *(int *)(param_1 + 0x62da40) = *(int *)(param_1 + 0x62da40) + -1;
    iVar8 = param_2 + -1;
    uVar22 = (ulonglong)iVar8;
    if (-1 < iVar8) {
      psVar14 = (short *)(param_1 + 0x62ca50 + uVar22 * 2);
      uVar12 = uVar22;
      uVar23 = uVar22;
      do {
        if (*psVar14 == param_2) {
          sVar2 = *(short *)(param_1 + 0x62ca50 + lVar17 * 2);
          sVar10 = sVar2 + -1;
          if ((int)sVar2 != *(int *)(param_1 + 0x62da44)) {
            sVar10 = sVar2;
          }
          *(short *)(param_1 + 0x62ca50 + (longlong)(int)uVar23 * 2) = sVar10;
          break;
        }
        uVar23 = (ulonglong)((int)uVar23 - 1);
        psVar14 = psVar14 + -1;
        uVar12 = uVar12 - 1;
      } while (-1 < (longlong)uVar12);
    }
    *(undefined2 *)(param_1 + 0x62ca50 + lVar17 * 2) = 0xffff;
    if ((*(int *)(param_1 + 0x62da44) == param_2 + 1) &&
       (*(undefined4 *)(param_1 + 0x62da44) = 0, -1 < (longlong)uVar22)) {
      piVar13 = (int *)(param_1 + 0x2d60 + uVar22 * 0xc60);
      uVar12 = uVar22;
      iVar20 = iVar8;
      do {
        if (-1 < *piVar13) {
          *(int *)(param_1 + 0x62da44) = iVar20 + 1;
          break;
        }
        iVar20 = iVar20 + -1;
        piVar13 = piVar13 + -0x318;
        uVar12 = uVar12 - 1;
      } while (-1 < (longlong)uVar12);
    }
    *(undefined4 *)(lVar17 * 0x230 + 0xc5876c + param_1) = 0xffffffff;
    *(int *)(param_1 + 0xd705c0) = *(int *)(param_1 + 0xd705c0) + -1;
    if (-1 < (longlong)uVar22) {
      psVar14 = (short *)(param_1 + 0xd6f5d0 + uVar22 * 2);
      uVar12 = uVar22;
      iVar20 = iVar8;
      do {
        if (*psVar14 == param_2) {
          sVar2 = *(short *)(param_1 + 0xd6f5d0 + lVar17 * 2);
          sVar10 = sVar2 + -1;
          if ((int)sVar2 != *(int *)(param_1 + 0xd705c4)) {
            sVar10 = sVar2;
          }
          *(short *)(param_1 + 0xd6f5d0 + (longlong)iVar20 * 2) = sVar10;
          break;
        }
        iVar20 = iVar20 + -1;
        psVar14 = psVar14 + -1;
        uVar12 = uVar12 - 1;
      } while (-1 < (longlong)uVar12);
    }
    *(undefined2 *)(param_1 + 0xd6f5d0 + lVar17 * 2) = 0xffff;
    if ((*(int *)(param_1 + 0xd705c4) == param_2 + 1) &&
       (*(undefined4 *)(param_1 + 0xd705c4) = 0, -1 < (longlong)uVar22)) {
      piVar13 = (int *)(param_1 + 0xc5876c + uVar22 * 0x230);
      do {
        if (-1 < *piVar13) {
          *(int *)(param_1 + 0xd705c4) = iVar8 + 1;
          break;
        }
        iVar8 = iVar8 + -1;
        piVar13 = piVar13 + -0x8c;
        uVar22 = uVar22 - 1;
      } while (-1 < (longlong)uVar22);
    }
    FUN_1805d56d0(param_1 + 0xd705c8,param_2);
    FUN_1805d56d0(param_1 + 0xed3f80,param_2);
    *(undefined1 *)(param_1 + 0x10438f0) = 1;
    *(undefined1 *)(param_1 + 0x1044854) = 1;
  }
  return;
}




/* FUN_1805cda30 @ 0x1805cda30 */

void FUN_1805cda30(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  bool bVar2;
  undefined8 local_res10;
  int local_res20 [2];
  int local_48;
  int local_44;
  undefined8 local_40;
  undefined4 local_38 [2];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [16];
  
  local_40 = 0xffffffffffffffff;
  local_38[0] = 0xffffffff;
  local_res10 = param_2;
  cVar1 = integer_compression_decode_safe(param_3,&local_48,&DAT_180adc130);
  if ((cVar1 != '\0') && (cVar1 = integer_compression_decode_safe(param_3,&local_44,&DAT_180adc130), cVar1 != '\0')) {
    local_res20[0] = (int)(char)local_res10;
    cVar1 = integer_compression_decode_safe(param_3,local_res20,&DAT_180adc0b0);
    if (((cVar1 != '\0') &&
        (((cVar1 = compression_decode_float_safe(param_3,local_30,&DAT_180adc090), cVar1 != '\0' &&
          (cVar1 = compression_decode_float_safe(param_3,local_2c,&DAT_180adc090), cVar1 != '\0')) &&
         (cVar1 = compression_decode_float_safe(param_3,local_28,&DAT_180adc0a0), cVar1 != '\0')))) &&
       (((cVar1 = integer_compression_decode_safe(param_3,&local_40,&DAT_180d067e0), cVar1 != '\0' &&
         (cVar1 = integer_compression_decode_safe(param_3,(longlong)&local_40 + 4,&DAT_180d067e0), cVar1 != '\0')) &&
        (cVar1 = integer_compression_decode_safe(param_3,local_38,&DAT_180d067e0), cVar1 != '\0')))) {
      local_res10 = CONCAT44(local_res10._4_4_,(uint)((char)local_res10 != '\0'));
      cVar1 = integer_compression_decode_safe(param_3,&local_res10,&DAT_180adc110);
      bVar2 = (int)local_res10 != 0;
      if (cVar1 != '\0') {
        local_res10 = CONCAT44(local_res10._4_4_,(uint)((char)local_res10 != '\0'));
        cVar1 = integer_compression_decode_safe(param_3,&local_res10,&DAT_180adc110);
        if (((cVar1 != '\0') && (-1 < local_48)) &&
           (((local_48 < *(int *)(param_1 + 0x62da44) &&
             (((-1 < *(short *)(param_1 + 0x62ca50 + (longlong)local_48 * 2) && (-1 < local_44)) &&
              (local_44 < *(int *)(param_1 + 0x62da44))))) &&
            (-1 < *(short *)(param_1 + 0x62ca50 + (longlong)local_44 * 2))))) {
          FUN_18068dcb0(*(undefined8 *)(param_1 + 0x1184a28),
                        param_1 + 0x2d50 + (longlong)local_48 * 0xc60,
                        param_1 + 0x2d50 + (longlong)local_44 * 0xc60,(undefined1)local_res20[0],
                        local_30,&local_40,bVar2,(int)local_res10 != 0);
        }
      }
    }
  }
  return;
}




/* FUN_1805cdc70 @ 0x1805cdc70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_1805cdc70(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,longlong param_4,
             int param_5,float param_6,float param_7,float param_8,float param_9,float param_10,
             float param_11,float param_12,float param_13,float param_14,float param_15,
             float param_16)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_res18;
  undefined8 local_1e8;
  longlong local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  float fStack_1c8;
  undefined4 uStack_1c4;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  int local_1a8;
  float local_198;
  float fStack_194;
  float local_190;
  float fStack_18c;
  undefined8 local_188;
  longlong local_180;
  undefined8 local_178;
  undefined1 local_168 [8];
  float fStack_160;
  float fStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  float local_130;
  float fStack_12c;
  float fStack_128;
  undefined4 uStack_124;
  undefined1 local_f8 [8];
  undefined8 local_f0;
  undefined8 uStack_e8;
  
  fVar17 = DAT_180b26e1c;
  local_f0 = param_3[5];
  uStack_e8 = param_3[6];
  local_1e8 = *param_3;
  fVar13 = (*(float *)(param_4 + 0x18) - *(float *)(param_3 + 3)) * param_6;
  local_1e0 = param_3[1];
  param_6 = (*(float *)(param_4 + 0x1c) - *(float *)((longlong)param_3 + 0x1c)) * param_6;
  local_1d8 = param_3[2];
  iVar9 = *(int *)(param_3 + 8);
  fVar18 = (float)((uint)fVar13 ^ DAT_180b28980);
  uVar1 = param_3[7];
  fVar24 = *(float *)(param_3 + 3);
  local_168._4_4_ = *(float *)((longlong)param_3 + 0x1c);
  fStack_128 = *(float *)(param_3 + 4);
  uStack_124 = *(undefined4 *)((longlong)param_3 + 0x24);
  local_168._0_4_ = local_168._4_4_;
  fStack_160 = (float)local_168._4_4_;
  fStack_15c = (float)local_168._4_4_;
  fVar16 = (float)local_168._4_4_ + param_6;
  if ((fVar24 != fVar24 + fVar13) ||
     (fVar19 = (float)local_168._4_4_, (float)local_168._4_4_ != fVar16)) {
    if (iVar9 != 0) {
      iVar9 = 0;
    }
    _local_168 = ZEXT416((uint)fVar16);
    fVar24 = fVar24 + fVar13;
    fVar19 = fVar16;
  }
  *param_2 = 0;
  uVar2 = _UNK_180b00a88;
  fVar22 = (float)param_5;
  fVar17 = fVar17 / fVar22;
  fVar16 = fVar17 * param_6;
  param_2[3] = _DAT_180b00a80;
  param_2[4] = uVar2;
  uVar3 = _DAT_180ae2668;
  uVar2 = _DAT_180ae2660;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[5] = uVar2;
  param_2[6] = uVar3;
  param_2[7] = DAT_180b08a78;
  *(undefined4 *)(param_2 + 8) = 0;
  local_res18 = DAT_180b26734;
  param_6 = 0.0;
  if (0 < param_5) {
    uVar8 = -param_5;
    fVar20 = fVar24;
    fVar14 = fVar19;
    iVar11 = param_5;
    local_188 = local_1e8;
    local_180 = local_1e0;
    local_178 = local_1d8;
    local_158 = fVar24;
    fStack_154 = fVar19;
    fStack_150 = fStack_128;
    uStack_14c = uStack_124;
    do {
      fStack_194 = (float)(int)param_6 * fVar16 + fVar19;
      local_198 = (float)(int)param_6 * fVar17 * fVar13 + fVar24;
      iVar12 = iVar9;
      if (((fVar24 != local_198) || (local_130 = fVar20, fStack_12c = fVar14, fVar19 != fStack_194))
         && (local_130 = local_198, fStack_12c = fStack_194, iVar9 != 0)) {
        iVar12 = 0;
      }
      fVar5 = fStack_12c;
      fVar4 = local_130;
      uVar10 = uVar8;
      if ((int)uVar8 <= iVar11) {
        do {
          local_1c0 = local_f0;
          uStack_1b8 = uStack_e8;
          fStack_18c = (float)(int)uVar10 * fVar17 * fVar18 + fVar5;
          local_1d0 = CONCAT44(fStack_12c,local_130);
          local_190 = (float)(int)uVar10 * fVar16 + fVar4;
          local_1a8 = iVar12;
          if ((fVar4 != local_190) || (fVar5 != fStack_18c)) {
            if (iVar12 != 0) {
              local_1a8 = 0;
            }
            local_1d0 = CONCAT44(fStack_18c,local_190);
          }
          fStack_1c8 = fStack_128;
          uStack_1c4 = uStack_124;
          local_1b0 = uVar1;
          cVar6 = FUN_1805cea80(param_1,&local_1d0);
          if (cVar6 != '\0') {
            pfVar7 = (float *)FUN_1805ceb30(param_1,local_f8,&local_1d0);
            if (((param_7 <=
                  ((float)local_1d0 - *pfVar7) * ((float)local_1d0 - *pfVar7) +
                  (local_1d0._4_4_ - pfVar7[1]) * (local_1d0._4_4_ - pfVar7[1])) &&
                (FUN_180554760(&local_1e8,2), 1 < local_1a8)) && (local_1e0 != 0)) {
              FUN_180554760(&local_1e8,3);
              pfVar7 = (float *)&local_1c0;
              fVar19 = *(float *)(param_3 + 3) - (float)local_1d0;
              if (local_1a8 < 3) {
                pfVar7 = (float *)&DAT_180b00a80;
              }
              fVar21 = *(float *)((longlong)param_3 + 0x1c) - local_1d0._4_4_;
              fVar20 = (float)((uint)param_8 ^ DAT_180b28980);
              fVar14 = fVar21 * fVar21 + fVar19 * fVar19;
              fVar14 = (float)(fVar14 <= DAT_180b26734) * DAT_180b26734 + fVar14;
              auVar15 = rsqrtss(ZEXT416((uint)fVar14),ZEXT416((uint)fVar14));
              fVar23 = auVar15._0_4_;
              fVar14 = _DAT_180b27fa0 * fVar23 * ((float)DAT_180b28510 - fVar14 * fVar23 * fVar23);
              fVar19 = fVar21 * fVar14 * pfVar7[1] + fVar19 * fVar14 * *pfVar7;
              if (fVar20 <= fVar19) {
                if (param_8 <= fVar19) {
                  if (param_9 <= fVar19) goto LAB_1805ce287;
                  fVar19 = ((fVar19 - param_8) / (param_9 - param_8)) * (param_12 - param_11) +
                           param_11;
                }
                else {
                  if ((fVar20 <= fVar19) && (fVar20 = fVar19, param_8 <= fVar19)) {
                    fVar20 = param_8;
                  }
                  fVar19 = (fVar20 + param_8) * (param_11 - param_10) + param_10;
                }
                fVar20 = fVar22 * param_13;
                fVar14 = (float)(int)((uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f));
                if (fVar14 <= fVar20) {
                  fVar19 = fVar19 * param_14;
                }
                FUN_180554760(&local_1e8,2);
                fVar23 = fStack_1c8;
                if (local_1a8 < 2) {
                  fVar23 = DAT_180b2759c;
                }
                FUN_180554760(param_3,2);
                fVar21 = DAT_180b2759c;
                if (1 < *(int *)(param_3 + 8)) {
                  fVar21 = *(float *)(param_3 + 4);
                }
                fVar23 = fVar23 - fVar21;
                fVar21 = (float)((uint)param_15 ^ DAT_180b28980);
                if (((float)((uint)param_15 ^ DAT_180b28980) <= fVar23) &&
                   (fVar21 = fVar23, param_15 <= fVar23)) {
                  fVar21 = param_15;
                }
                fVar23 = fVar20;
                if ((fVar20 <= fVar14) && (fVar23 = fVar22, fVar14 <= fVar22)) {
                  fVar23 = fVar14;
                }
                fVar19 = fVar19 * ((fVar21 * DAT_180b26adc + param_15 * DAT_180b26adc) / param_15 +
                                  DAT_180b26d34) *
                         (((fVar23 - fVar20) / fVar20) * (param_16 - DAT_180b26e1c) + DAT_180b26e1c)
                ;
                if (local_res18 < fVar19) {
                  *param_2 = local_1e8;
                  param_2[1] = local_1e0;
                  param_2[2] = local_1d8;
                  param_2[7] = local_1b0;
                  *(int *)(param_2 + 8) = local_1a8;
                  param_2[3] = local_1d0;
                  param_2[4] = CONCAT44(uStack_1c4,fStack_1c8);
                  param_2[5] = local_1c0;
                  param_2[6] = uStack_1b8;
                  local_res18 = fVar19;
                }
              }
            }
          }
LAB_1805ce287:
          uVar10 = uVar10 + 1;
          local_1e8 = local_188;
          local_1e0 = local_180;
          local_1d8 = local_178;
        } while ((int)uVar10 <= iVar11);
        fVar19 = (float)local_168._0_4_;
        fVar20 = local_158;
        fVar14 = fStack_154;
        fStack_128 = fStack_150;
        uStack_124 = uStack_14c;
      }
      uVar8 = uVar8 + 1;
      param_6 = (float)((int)param_6 + 1);
      iVar11 = iVar11 + -1;
    } while ((int)param_6 < param_5);
  }
  return param_2;
}




/* FUN_1805ce370 @ 0x1805ce370 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_1805ce370(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,float param_4,
             longlong param_5)

{
  bool bVar1;
  char cVar2;
  float *pfVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int local_res18 [2];
  float local_res20;
  undefined8 local_178;
  longlong local_170;
  undefined8 local_168;
  undefined8 local_160;
  float fStack_158;
  undefined4 uStack_154;
  float local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 local_140;
  int local_138;
  float local_128;
  float local_124;
  float fStack_120;
  longlong local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  
  local_178 = *param_3;
  local_170 = param_3[1];
  fVar7 = param_4 * DAT_180b269d0;
  local_140 = param_3[7];
  local_150 = *(float *)(param_3 + 5);
  uStack_14c = *(undefined4 *)((longlong)param_3 + 0x2c);
  uStack_148 = *(undefined4 *)(param_3 + 6);
  uStack_144 = *(undefined4 *)((longlong)param_3 + 0x34);
  *param_2 = local_178;
  uVar6 = param_3[3];
  uVar4 = param_3[4];
  param_2[1] = local_170;
  fVar15 = DAT_180b26734;
  local_168 = param_3[2];
  param_2[3] = uVar6;
  param_2[4] = uVar4;
  param_2[2] = local_168;
  uVar6 = param_3[5];
  uVar4 = param_3[6];
  param_2[7] = local_140;
  local_138 = *(int *)(param_3 + 8);
  param_2[5] = uVar6;
  param_2[6] = uVar4;
  local_160._0_4_ = *(float *)(param_3 + 3);
  local_160._4_4_ = *(float *)((longlong)param_3 + 0x1c);
  fStack_158 = *(float *)(param_3 + 4);
  uStack_154 = *(undefined4 *)((longlong)param_3 + 0x24);
  local_res20 = fVar15;
  *(int *)(param_2 + 8) = local_138;
  cVar2 = FUN_1805cea80(param_1,&local_160);
  if (cVar2 == '\0') {
    FUN_1805ceb30(param_1,local_res18,&local_160);
  }
  uVar16 = *(undefined4 *)(param_3 + 3);
  uVar17 = *(undefined4 *)((longlong)param_3 + 0x1c);
  local_108 = param_3[3];
  fStack_158 = *(float *)(param_3 + 4);
  uStack_154 = *(undefined4 *)((longlong)param_3 + 0x24);
  uStack_100 = param_3[4];
  local_170 = param_3[1];
  local_150 = *(float *)(param_3 + 5);
  uStack_14c = *(undefined4 *)((longlong)param_3 + 0x2c);
  local_f8 = param_3[5];
  uStack_148 = *(undefined4 *)(param_3 + 6);
  uStack_144 = *(undefined4 *)((longlong)param_3 + 0x34);
  uStack_f0 = param_3[6];
  local_168 = param_3[2];
  local_138 = *(int *)(param_3 + 8);
  fVar11 = (float)((uint)param_4 ^ DAT_180b28980);
  uVar6 = *param_3;
  uVar4 = param_3[7];
  local_118 = local_170;
  local_110 = local_168;
  local_res18[0] = local_138;
  fVar22 = fVar11;
  local_128 = fVar11;
  fVar19 = DAT_180b26a18;
  fVar18 = DAT_180b26c6c;
  do {
    if (param_4 <= fVar11) {
      return param_2;
    }
    bVar1 = true;
    local_160 = CONCAT44(uVar17,uVar16);
    local_178 = uVar6;
    local_140 = uVar4;
    iVar5 = local_138;
    if (fVar22 < param_4) {
      do {
        local_124 = fVar11 + *(float *)(param_3 + 3);
        fStack_120 = fVar22 + *(float *)((longlong)param_3 + 0x1c);
        if (((float)local_160 != local_124) || (local_160._4_4_ != fStack_120)) {
          local_160 = CONCAT44(fStack_120,local_124);
          iVar5 = 0;
          local_138 = 0;
        }
        if (bVar1) {
          bVar1 = false;
          uStack_100 = CONCAT44(uStack_154,fStack_158);
          local_f8 = CONCAT44(uStack_14c,local_150);
          uStack_f0 = CONCAT44(uStack_144,uStack_148);
          local_118 = local_170;
          local_110 = local_168;
          local_108 = local_160;
          uVar4 = local_140;
          uVar6 = local_178;
          local_res18[0] = iVar5;
        }
        cVar2 = FUN_1805cea80(param_1,&local_160);
        if (((cVar2 != '\0') && (FUN_180554760(&local_178,1), iVar5 = local_138, 0 < local_138)) &&
           (local_170 != 0)) {
          FUN_180554760(&local_178,1);
          fVar13 = *(float *)(param_5 + 0x18) - (float)local_160;
          pfVar3 = &local_150;
          fVar14 = *(float *)(param_5 + 0x1c) - local_160._4_4_;
          if (local_138 < 1) {
            pfVar3 = (float *)&DAT_180b00a80;
          }
          fVar9 = fVar14 * fVar14 + fVar13 * fVar13;
          fVar9 = (float)(fVar9 <= fVar15) * fVar15 + fVar9;
          auVar12 = rsqrtss(ZEXT416((uint)fVar9),ZEXT416((uint)fVar9));
          fVar20 = auVar12._0_4_;
          fVar9 = _DAT_180b27fa0 * fVar20 * (_DAT_180b28510 - fVar9 * fVar20 * fVar20);
          fVar13 = fVar14 * fVar9 * pfVar3[1] + fVar13 * fVar9 * *pfVar3;
          iVar5 = local_138;
          if (0.0 <= fVar13) {
            if (fVar18 <= fVar13) {
              if (_DAT_180b26d04 <= fVar13) goto LAB_1805ce9ba;
              fVar13 = fVar13 - fVar18;
              fVar9 = DAT_180b26adc - fVar13 * _DAT_180b26b30;
              fVar20 = DAT_180b26d34 - fVar13 * _DAT_180b26ea8;
              fVar14 = DAT_180b26eb8 - fVar13 * _DAT_180b26fa0;
              fVar21 = DAT_180b26928 - fVar13 * _DAT_180b26944;
              fVar18 = DAT_180b268e0 - fVar13 * _DAT_180b268f4;
              fVar19 = fVar19 - fVar13 * _DAT_180b26a40;
              fVar15 = DAT_180b26b90 - fVar13 * _DAT_180b26c3c;
            }
            else {
              fVar20 = fVar13 * DAT_180b26f0c + fVar19;
              fVar19 = fVar13 * _DAT_180b26a8c + _DAT_180b26918;
              fVar9 = fVar13 * _DAT_180b26be0 + _DAT_180b2697c;
              fVar14 = fVar13 * DAT_180b27080 + _DAT_180b26a58;
              fVar21 = fVar13 * _DAT_180b2696c + DAT_180b268a0;
              fVar18 = fVar13 * _DAT_180b26904 + _DAT_180b2687c;
              fVar15 = fVar13 * _DAT_180b26ca4 + _DAT_180b2699c;
            }
            fVar13 = (float)((uint)fVar11 & DAT_180b28950);
            if ((DAT_180b272bc < fVar13) || (DAT_180b272bc < (float)((uint)fVar22 & DAT_180b28950)))
            {
              FUN_180554760(&local_178,1);
              fVar14 = fStack_158;
              if (local_138 < 1) {
                fVar14 = DAT_180b2759c;
              }
              FUN_180554760(param_5,3);
              fVar8 = DAT_180b2759c;
              if (2 < *(int *)(param_5 + 0x40)) {
                fVar8 = *(float *)(param_5 + 0x20);
              }
              fVar14 = fVar14 - fVar8;
              fVar8 = DAT_180b27748;
              if ((DAT_180b27748 <= fVar14) && (fVar8 = fVar14, DAT_180b272bc <= fVar14)) {
                fVar8 = DAT_180b272bc;
              }
              fVar14 = ((float)((uint)fVar22 & DAT_180b28950) + fVar13) * DAT_180b26c6c;
              fVar10 = param_4 * DAT_180b26c6c;
              fVar13 = fVar10;
              if ((fVar10 <= fVar14) && (fVar13 = fVar14, param_4 <= fVar14)) {
                fVar13 = param_4;
              }
              fVar14 = (fVar21 * fVar8 + fVar9 + fVar20) -
                       (fVar18 * fVar8 + fVar19 + fVar15) * ((fVar13 - fVar10) / fVar10);
            }
            fVar18 = DAT_180b26c6c;
            fVar19 = DAT_180b26a18;
            fVar15 = DAT_180b26734;
            iVar5 = local_138;
            if (local_res20 < fVar14) {
              *param_2 = local_178;
              param_2[1] = local_170;
              param_2[2] = local_168;
              param_2[7] = local_140;
              param_2[3] = local_160;
              param_2[4] = CONCAT44(uStack_154,fStack_158);
              *(int *)(param_2 + 8) = local_138;
              param_2[5] = CONCAT44(uStack_14c,local_150);
              param_2[6] = CONCAT44(uStack_144,uStack_148);
              local_res20 = fVar14;
            }
          }
        }
LAB_1805ce9ba:
        fVar22 = fVar22 + fVar7;
      } while (fVar22 < param_4);
      local_170 = local_118;
      local_168 = local_110;
      uVar16 = (undefined4)local_108;
      uVar17 = local_108._4_4_;
      fStack_158 = (float)uStack_100;
      uStack_154 = uStack_100._4_4_;
      local_150 = (float)local_f8;
      uStack_14c = local_f8._4_4_;
      uStack_148 = (undefined4)uStack_f0;
      uStack_144 = uStack_f0._4_4_;
      local_138 = local_res18[0];
      fVar22 = local_128;
    }
    fVar11 = fVar11 + fVar7;
  } while( true );
}




/* FUN_1805cea80 @ 0x1805cea80 */

ulonglong FUN_1805cea80(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  char *pcVar8;
  
  lVar1 = *(longlong *)(param_1 + 0x1184a00);
  lVar4 = *(longlong *)(param_1 + 0x1184a08) - lVar1;
  uVar6 = 0;
  lVar2 = lVar4 >> 0x3f;
  lVar4 = lVar4 / 0x70 + lVar2;
  uVar3 = -lVar2;
  uVar7 = lVar4 + uVar3;
  if (lVar4 != lVar2) {
    pcVar8 = (char *)(lVar1 + 0x68);
    uVar3 = uVar6;
    do {
      uVar3 = FUN_18073af10(uVar3 * 0x70 + lVar1,param_2);
      if ((char)uVar3 != *pcVar8) {
        return uVar3 & 0xffffffffffffff00;
      }
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
      pcVar8 = pcVar8 + 0x70;
      uVar3 = (ulonglong)(int)uVar5;
    } while (uVar3 < uVar7);
  }
  return CONCAT71((int7)(uVar3 >> 8),1);
}




/* FUN_1805ceb30 @ 0x1805ceb30 */

undefined8 * FUN_1805ceb30(longlong param_1,undefined8 *param_2,undefined8 param_3)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  undefined8 local_res8;
  
  lVar5 = *(longlong *)(param_1 + 0x1184a00);
  lVar4 = *(longlong *)(param_1 + 0x1184a08);
  iVar2 = 0;
  *param_2 = DAT_180b08a78;
  lVar4 = lVar4 - lVar5;
  lVar1 = lVar4 >> 0x3f;
  if (lVar4 / 0x70 + lVar1 != lVar1) {
    uVar3 = 0;
    fVar7 = DAT_180b27598;
    do {
      local_res8 = 0;
      fVar6 = (float)FUN_18073b5b0(uVar3 * 0x70 + lVar5,param_3,&local_res8);
      if (fVar6 < fVar7) {
        *param_2 = local_res8;
        fVar7 = fVar6;
      }
      lVar5 = *(longlong *)(param_1 + 0x1184a00);
      iVar2 = iVar2 + 1;
      uVar3 = (ulonglong)iVar2;
    } while (uVar3 < (ulonglong)((*(longlong *)(param_1 + 0x1184a08) - lVar5) / 0x70));
  }
  return param_2;
}




/* check_is_underwater @ 0x1805cec20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void check_is_underwater(longlong param_1,undefined8 param_2,void *param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  longlong *plVar7;
  char cVar8;
  undefined1 auStack_5f8 [32];
  longlong *local_5d8;
  undefined8 local_5d0;
  longlong *local_5c8;
  longlong **local_5c0;
  undefined1 local_5b8 [1392];
  undefined **local_48;
  char *local_40;
  undefined4 local_38;
  char local_30 [16];
  ulonglong local_20;
  
  local_5d0 = 0xfffffffffffffffe;
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_5f8;
  FUN_180722f70(param_1 + 0x1184a98);
  FUN_1805d49b0(param_1 + 0x1044e70);
  *(undefined1 *)(param_1 + 0x11843d8) = 0;
  *(undefined4 *)(param_1 + 0x1184a38) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x1184b34) = 0;
  *(undefined4 *)(param_1 + 0x1044890) = 0;
  if (*(longlong *)(param_1 + 0x1044898) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x1044898) = 0;
  *(undefined4 *)(param_1 + 0x10448a0) = 0;
  FUN_180695a00(param_1 + 0x1044898,8);
  uVar2 = _UNK_180ae2678;
  *(undefined8 *)(param_1 + 0x1184a54) = _DAT_180ae2670;
  *(undefined8 *)(param_1 + 0x1184a5c) = uVar2;
  uVar2 = _UNK_180ae2688;
  *(undefined8 *)(param_1 + 0x1184a64) = _DAT_180ae2680;
  *(undefined8 *)(param_1 + 0x1184a6c) = uVar2;
  uVar5 = _UNK_180ae269c;
  uVar4 = _UNK_180ae2698;
  uVar3 = _UNK_180ae2694;
  *(undefined4 *)(param_1 + 0x1184a74) = DAT_180ae2690;
  *(undefined4 *)(param_1 + 0x1184a78) = uVar3;
  *(undefined4 *)(param_1 + 0x1184a7c) = uVar4;
  *(undefined4 *)(param_1 + 0x1184a80) = uVar5;
  uVar5 = _UNK_180ae26ac;
  uVar4 = _UNK_180ae26a8;
  uVar3 = _UNK_180ae26a4;
  *(undefined4 *)(param_1 + 0x1184a84) = _DAT_180ae26a0;
  *(undefined4 *)(param_1 + 0x1184a88) = uVar3;
  *(undefined4 *)(param_1 + 0x1184a8c) = uVar4;
  *(undefined4 *)(param_1 + 0x1184a90) = uVar5;
  *(undefined4 *)(param_1 + 0x1184a50) = 0;
  FUN_1806e1c30(DAT_180da4e38);
  pcVar1 = *(code **)(*DAT_180d91d00 + 0x18);
  local_48 = rglConstString<16>::vftable;
  local_40 = local_30;
  local_30[0] = '\0';
  local_38 = 0xc;
  strcpy_s(local_30,0x10,"isUnderwater");
  (*pcVar1)(DAT_180d91d00,&local_48,0);
  local_48 = rglString_base::vftable;
  if (*(undefined ***)*DAT_180d9d998 == rglLibrary_interface::vftable) {
    cVar8 = *(int *)(DAT_180d95e50 + 0xe0) != 0;
  }
  else {
    cVar8 = (*(code *)(*(undefined ***)*DAT_180d9d998)[9])();
  }
  if (cVar8 == '\0') {
    uVar6 = timeGetTime();
  }
  else {
    uVar6 = 0xb061;
  }
  DAT_180d00908 = uVar6 ^ 0x41c64e6d;
  *(undefined4 *)(param_1 + 0x10448d8) = 1;
  FUN_1805cc480(param_1);
  *(undefined8 *)(param_1 + 0x10448b8) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x10448c0)];
  plVar7 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x640,8,3);
  local_5d8 = plVar7;
  memcpy(local_5b8,param_3,0x570);
  concurrent_task_base_init(plVar7);
  *plVar7 = (longlong)Mission_loader_task::vftable;
  FUN_1805e2440(plVar7 + 0x1a);
  plVar7[0x19] = param_1;
  memcpy(plVar7 + 0x1a,local_5b8,0x570);
  plVar7[4] = -3;
  local_5c8 = plVar7;
  (**(code **)(*plVar7 + 0x28))(plVar7);
  uVar2 = DAT_180d8dce8;
  local_5c0 = &local_5d8;
  local_5d8 = plVar7;
  (**(code **)(*plVar7 + 0x28))(plVar7);
  thread_pool_submit_task(uVar2,&local_5d8);
  (**(code **)(*plVar7 + 0x38))(plVar7);
  return;
}




/* spawn_hit_material_particles @ 0x1805cef20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void spawn_hit_material_particles(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  uint *param_5,char param_6)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined1 auStack_1b8 [48];
  uint local_188;
  uint local_184;
  uint local_180;
  undefined4 local_17c;
  undefined8 local_178;
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  char local_150 [72];
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  char local_f0 [72];
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_90 [72];
  ulonglong local_48;
  
  local_178 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  if ((param_6 == '\0') && (param_2 != 0)) {
    lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    if ((*(int *)(lVar1 + 0x48) < DAT_180e58d78) &&
       (_Init_thread_header(&DAT_180e58d78), DAT_180e58d78 == -1)) {
      local_168 = rglConstString<32>::vftable;
      local_160 = local_150;
      local_150[0] = '\0';
      local_158 = 4;
      strcpy_s(local_150,0x20,"wood");
      DAT_180e58d7c = FUN_1801b66f0(DAT_180d95e88,&local_168);
      local_168 = rglString_base::vftable;
      _Init_thread_footer(&DAT_180e58d78);
    }
    if ((*(int *)(lVar1 + 0x48) < DAT_180e58d80) &&
       (_Init_thread_header(&DAT_180e58d80), DAT_180e58d80 == -1)) {
      local_168 = rglConstString<32>::vftable;
      local_160 = local_150;
      local_150[0] = '\0';
      local_158 = 5;
      strcpy_s(local_150,0x20,"stone");
      DAT_180e58d84 = FUN_1801b66f0(DAT_180d95e88,&local_168);
      local_168 = rglString_base::vftable;
      _Init_thread_footer(&DAT_180e58d80);
    }
    if (*(int *)(param_2 + 0x60) == DAT_180e58d7c) {
      local_168 = rglConstString<64>::vftable;
      local_160 = local_150;
      local_150[0] = '\0';
      local_158 = 0x15;
      strcpy_s(local_150,0x40,"psys_game_wood_dust_a");
      iVar2 = particle_effect_find_id_by_name(extraout_XMM0_Da,&local_168);
      local_168 = rglString_base::vftable;
      iVar3 = DAT_180e58d8c;
      if ((*(int *)(lVar1 + 0x48) < DAT_180e58d88) &&
         (_Init_thread_header(&DAT_180e58d88), iVar3 = DAT_180e58d8c, DAT_180e58d88 == -1)) {
        local_168 = rglConstString<64>::vftable;
        local_160 = local_150;
        local_150[0] = '\0';
        local_158 = 0x19;
        strcpy_s(local_150,0x40,"psys_game_wood_splinter_a");
        DAT_180e58d8c = particle_effect_find_id_by_name(extraout_XMM0_Da_03,&local_168);
        local_168 = rglString_base::vftable;
        _Init_thread_footer(&DAT_180e58d88);
        iVar3 = DAT_180e58d8c;
      }
    }
    else {
      if (*(int *)(param_2 + 0x60) != DAT_180e58d84) goto LAB_1805cf136;
      local_108 = rglConstString<64>::vftable;
      local_100 = local_f0;
      local_f0[0] = '\0';
      local_f8 = 0x16;
      strcpy_s(local_f0,0x40,"psys_game_stone_dust_a");
      iVar2 = particle_effect_find_id_by_name(extraout_XMM0_Da_00,&local_108);
      local_108 = rglString_base::vftable;
      iVar3 = DAT_180e58d94;
      if ((*(int *)(lVar1 + 0x48) < DAT_180e58d90) &&
         (_Init_thread_header(&DAT_180e58d90), iVar3 = DAT_180e58d94, DAT_180e58d90 == -1)) {
        local_108 = rglConstString<64>::vftable;
        local_100 = local_f0;
        local_f0[0] = '\0';
        local_f8 = 0x13;
        strcpy_s(local_f0,0x40,"psys_game_sparkle_a");
        DAT_180e58d94 = particle_effect_find_id_by_name(extraout_XMM0_Da_02,&local_108);
        local_108 = rglString_base::vftable;
        _Init_thread_footer(&DAT_180e58d90);
        iVar3 = DAT_180e58d94;
      }
    }
    if (iVar3 != -1) {
      local_180 = param_5[2] ^ DAT_180b28980;
      local_184 = param_5[1] ^ DAT_180b28980;
      local_188 = *param_5 ^ DAT_180b28980;
      local_17c = DAT_180b27598;
      FUN_1805c33f0(param_1,local_184,param_3,&local_188);
    }
  }
  else {
LAB_1805cf136:
    local_a8 = rglConstString<64>::vftable;
    local_a0 = local_90;
    local_90[0] = '\0';
    local_98 = 0xc;
    strcpy_s(local_90,0x40,"prt_hit_dust");
    iVar2 = particle_effect_find_id_by_name(extraout_XMM0_Da_01,&local_a8);
    local_a8 = rglString_base::vftable;
  }
  if (iVar2 != -1) {
    FUN_1805c33f0(param_1,iVar2,param_3,param_4);
  }
  return;
}




/* read_walk_area_vertices @ 0x1805cf410 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void read_walk_area_vertices(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *_Dst;
  void *pvVar2;
  undefined8 *_Src;
  size_t _Size;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 auStack_108 [32];
  longlong *local_e8;
  int local_e0;
  longlong *local_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined8 *puStack_c0;
  undefined8 *local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  longlong local_98 [3];
  undefined4 local_80;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong local_48;
  
  local_a8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  lVar4 = *(longlong *)(param_1 + 0x18);
  local_e8 = param_3;
  local_d0 = param_2;
  if (*(char *)(lVar4 + 0x2a0f9) != '\0') {
    vector_clear_pointers(lVar4 + 0x40988);
    scene_collect_entities_by_name(lVar4,"walk_area_vertex",lVar4 + 0x40988);
    *(undefined1 *)(lVar4 + 0x2a0f9) = 0;
  }
  if ((ulonglong)(*(longlong *)(lVar4 + 0x40990) - *(longlong *)(lVar4 + 0x40988) >> 3) < 3) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x994d0) == 0) {
      *local_d0 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x994b8);
      *local_e8 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x994c0);
    }
    else {
      *local_d0 = 0;
      *local_e8 = *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x994d0) + 0x20);
    }
  }
  else {
    local_c8 = (undefined8 *)0x0;
    puStack_c0 = (undefined8 *)0x0;
    puVar6 = (undefined8 *)0x0;
    local_b8 = (undefined8 *)0x0;
    local_b0 = 3;
    local_e0 = 0;
    lVar7 = *(longlong *)(lVar4 + 0x40988);
    _Dst = (undefined8 *)0x0;
    if (*(longlong *)(lVar4 + 0x40990) - lVar7 >> 3 != 0) {
      local_d8 = (longlong *)0x0;
      _Src = _Dst;
      do {
        puVar1 = puStack_c0;
        lVar7 = *(longlong *)(lVar7 + (longlong)local_d8);
        if (puStack_c0 < puVar6) {
          *puStack_c0 = *(undefined8 *)(lVar7 + 0xa0);
          _Dst = _Src;
          puVar3 = puStack_c0;
        }
        else {
          lVar5 = (longlong)puStack_c0 - (longlong)_Src >> 3;
          lVar8 = lVar5 * 2;
          if (lVar5 == 0) {
            lVar8 = 1;
          }
          if (lVar8 == 0) {
            _Dst = (undefined8 *)0x0;
          }
          else {
            _Dst = (undefined8 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 8,
                                 CONCAT71((int7)((longlong)puStack_c0 - (longlong)_Src >> 0xb),3));
          }
          puVar3 = _Dst;
          if (_Src != puVar1) {
            _Size = (longlong)puVar1 - (longlong)_Src;
            pvVar2 = memmove(_Dst,_Src,_Size);
            puVar3 = (undefined8 *)((longlong)pvVar2 + ((longlong)_Size >> 3) * 8);
          }
          *puVar3 = *(undefined8 *)(lVar7 + 0xa0);
          if (_Src != (undefined8 *)0x0) {
            FUN_18074b280(_Src);
          }
          puVar6 = _Dst + lVar8;
          local_c8 = _Dst;
          local_b8 = puVar6;
        }
        puStack_c0 = puVar3 + 1;
        local_e0 = local_e0 + 1;
        local_d8 = (longlong *)((longlong)local_d8 + 8);
        lVar7 = *(longlong *)(lVar4 + 0x40988);
        _Src = _Dst;
      } while ((ulonglong)(longlong)local_e0 <
               (ulonglong)(*(longlong *)(lVar4 + 0x40990) - lVar7 >> 3));
    }
    local_d8 = local_98;
    local_98[0] = 0;
    local_98[1] = 0;
    local_98[2] = 0;
    local_80 = 3;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    lVar4 = (longlong)puStack_c0 - (longlong)_Dst;
    FUN_18073ccb0(_Dst);
    FUN_18073b930(local_98,&local_c8,lVar4 >> 3 & 0xffffffff,0);
    *local_d0 = local_68;
    *local_e8 = uStack_60;
    local_e8 = local_98;
    if (local_98[0] != 0) {
      FUN_18074b280();
    }
    if (_Dst != (undefined8 *)0x0) {
      FUN_18074b280(_Dst);
    }
  }
  return;
}




/* FUN_1805cf710 @ 0x1805cf710 */

void FUN_1805cf710(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  void *_Src;
  longlong lVar4;
  longlong *_Dst;
  void *pvVar5;
  longlong *plVar6;
  longlong *_Dst_00;
  longlong lVar7;
  longlong *_Src_00;
  longlong *plVar8;
  longlong *plVar9;
  size_t _Size;
  undefined8 uVar10;
  
  uVar10 = 0xfffffffffffffffe;
  *(undefined1 *)(param_1 + 0x10447e0) = 0;
  lVar7 = (longlong)
          (int)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x98) -
                *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x90) >> 3);
  _Dst_00 = (longlong *)0x0;
  plVar9 = _Dst_00;
  if (0 < lVar7) {
    do {
      lVar2 = *(longlong *)
               (*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x90) + (longlong)plVar9 * 8);
      lVar3 = *(longlong *)(lVar2 + 0x10);
      if ((lVar3 != 0) && ((*(byte *)(lVar2 + 0x18) & 0x40) != 0)) {
        plVar8 = *(longlong **)(param_1 + 0x10447c8);
        if (plVar8 < *(longlong **)(param_1 + 0x10447d0)) {
          *(longlong **)(param_1 + 0x10447c8) = plVar8 + 1;
          *plVar8 = lVar3;
        }
        else {
          _Src_00 = *(longlong **)(param_1 + 0x10447c0);
          lVar4 = (longlong)plVar8 - (longlong)_Src_00 >> 3;
          if (lVar4 == 0) {
            lVar4 = 1;
LAB_1805cf7e4:
            _Dst = (longlong *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,*(undefined1 *)(param_1 + 0x10447d8),
                                 param_4,uVar10);
            plVar8 = *(longlong **)(param_1 + 0x10447c8);
            _Src_00 = *(longlong **)(param_1 + 0x10447c0);
          }
          else {
            lVar4 = lVar4 * 2;
            _Dst = _Dst_00;
            if (lVar4 != 0) goto LAB_1805cf7e4;
          }
          plVar6 = _Dst;
          if (_Src_00 != plVar8) {
            pvVar5 = memmove(_Dst,_Src_00,(longlong)plVar8 - (longlong)_Src_00);
            plVar6 = (longlong *)
                     ((longlong)pvVar5 + ((longlong)plVar8 - (longlong)_Src_00 >> 3) * 8);
          }
          *plVar6 = lVar3;
          if (*(longlong *)(param_1 + 0x10447c0) != 0) {
            FUN_18074b280();
          }
          *(longlong **)(param_1 + 0x10447c0) = _Dst;
          *(longlong **)(param_1 + 0x10447c8) = plVar6 + 1;
          *(longlong **)(param_1 + 0x10447d0) = _Dst + lVar4;
        }
      }
      if ((*(uint *)(lVar2 + 0x18) & 0x100000) != 0) {
        *(undefined1 *)(param_1 + 0x10447e0) = 1;
      }
      plVar9 = (longlong *)((longlong)plVar9 + 1);
    } while ((longlong)plVar9 < lVar7);
  }
  pvVar5 = *(void **)(param_1 + 0x10447c8);
  _Src = *(void **)(param_1 + 0x10447c0);
  uVar1 = *(uint *)(param_1 + 0x10447d8);
  _Size = (longlong)pvVar5 - (longlong)_Src;
  lVar7 = (longlong)_Size >> 3;
  if (lVar7 != 0) {
    _Dst_00 = (longlong *)
              crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 8,uVar1 & 0xff,param_4,uVar10,0,0,0,uVar1);
  }
  if (_Src != pvVar5) {
    memmove(_Dst_00,_Src,_Size);
  }
  lVar2 = *(longlong *)(param_1 + 0x10447c0);
  *(longlong **)(param_1 + 0x10447c0) = _Dst_00;
  *(longlong **)(param_1 + 0x10447c8) = _Dst_00 + lVar7;
  *(longlong **)(param_1 + 0x10447d0) = _Dst_00 + lVar7;
  *(uint *)(param_1 + 0x10447d8) = uVar1;
  if (lVar2 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1805cf980 @ 0x1805cf980 */

void FUN_1805cf980(longlong param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  longlong lVar10;
  int iVar11;
  int *piVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  int iVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  int local_68;
  float local_64;
  int local_60;
  float local_5c;
  
  lVar10 = DAT_180d91d00;
  piVar12 = &local_68;
  lVar14 = 2;
  lVar15 = 2;
  iVar1 = *(int *)(param_1 + 0x62da44);
  do {
    pointer_init_null(piVar12);
    fVar9 = DAT_180b274e0;
    fVar8 = DAT_180b270fc;
    fVar7 = DAT_180b26f2c;
    fVar6 = DAT_180b26c6c;
    fVar5 = DAT_180b26898;
    fVar4 = DAT_180b26804;
    piVar12 = piVar12 + 2;
    lVar15 = lVar15 + -1;
  } while (lVar15 != 0);
  iVar11 = *(int *)(param_1 + 0x62da44);
  iVar16 = 0;
  local_64 = DAT_180b27698;
  local_68 = -1;
  local_60 = -1;
  local_5c = -1.0;
  iVar2 = iVar11;
  iVar3 = local_68;
  fVar21 = DAT_180b27698;
  if (0 < iVar11) {
    lVar15 = 0;
    piVar12 = (int *)(param_1 + 0x2d60);
    do {
      iVar2 = iVar16;
      if (-1 < *piVar12) break;
      iVar16 = iVar16 + 1;
      lVar15 = lVar15 + 1;
      piVar12 = piVar12 + 0x318;
      iVar2 = iVar11;
    } while (lVar15 < iVar11);
  }
  for (; local_68 = iVar3, iVar2 < iVar1;
      iVar2 = (int)*(short *)(param_1 + 0x62ca50 + (longlong)iVar2 * 2)) {
    lVar15 = (longlong)iVar2 * 0xc60;
    if (((((*(int *)(lVar15 + 0x32b8 + param_1) == 2) ||
          (lVar13 = *(longlong *)(lVar15 + 0x35d0 + param_1), lVar13 == 0)) ||
         (*(char *)(lVar13 + 0x8ce) == '\0')) ||
        ((iVar11 = *(int *)(lVar15 + 0x32a8 + param_1), -1 < iVar11 &&
         (*(int *)((longlong)iVar11 * 0xc60 + 0x32b8 + param_1) == 2)))) ||
       (fVar20 = *(float *)(lVar10 + 0x1b8) - *(float *)(lVar13 + 0x8f4),
       fVar19 = *(float *)(lVar10 + 0x1bc) - *(float *)(lVar13 + 0x8f8),
       fVar17 = *(float *)(lVar10 + 0x1c0) - *(float *)(lVar13 + 0x8fc),
       fVar17 = fVar20 * fVar20 + fVar19 * fVar19 + fVar17 * fVar17, fVar9 <= fVar17)) {
      lVar13 = *(longlong *)(lVar15 + 0x3808 + param_1);
      *(undefined4 *)(lVar15 + 0x3390 + param_1) = 0;
      *(float *)(lVar15 + 0x3394 + param_1) =
           (float)((&DAT_180d9d9c0)[*(int *)(lVar13 + 0x10448c0)] -
                  *(longlong *)(lVar13 + 0x10448b8)) * fVar4;
      fVar21 = local_64;
    }
    else {
      iVar11 = (int)(fVar17 * fVar5);
      fVar17 = fVar7;
      if ((iVar11 != 1) && (fVar17 = fVar6, 1 < iVar11)) {
        fVar17 = fVar8;
      }
      fVar19 = (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x10448c0)] -
                      *(longlong *)(param_1 + 0x10448b8)) * fVar4 -
               *(float *)(lVar15 + 0x3394 + param_1);
      if (fVar17 < fVar19) {
        fVar17 = fVar19;
        iVar11 = iVar2;
        if (fVar21 < fVar19) {
          local_68 = iVar2;
          local_64 = fVar19;
          fVar17 = fVar21;
          fVar21 = fVar19;
          iVar11 = iVar3;
        }
        if (local_5c < fVar17) {
          local_5c = fVar17;
          local_60 = iVar11;
        }
      }
    }
    iVar3 = local_68;
  }
  piVar12 = &local_68;
  do {
    if (*piVar12 != -1) {
      lVar13 = (longlong)*piVar12 * 0xc60;
      uVar18 = FUN_1805cfca0(param_1,*(longlong *)(lVar13 + 0x35d0 + param_1) + 0x8f4,lVar10 + 0x1b8
                            );
      lVar15 = *(longlong *)(lVar13 + 0x3808 + param_1);
      *(undefined4 *)(lVar13 + 0x3390 + param_1) = uVar18;
      *(float *)(lVar13 + 0x3394 + param_1) =
           (float)((&DAT_180d9d9c0)[*(int *)(lVar15 + 0x10448c0)] -
                  *(longlong *)(lVar15 + 0x10448b8)) * fVar4;
    }
    piVar12 = piVar12 + 2;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  return;
}




/* FUN_1805cfca0 @ 0x1805cfca0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805cfca0(longlong param_1,float *param_2,float *param_3)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auStack_2a8 [32];
  undefined8 local_288;
  longlong **local_280;
  undefined4 local_278;
  float local_274 [3];
  float local_268;
  float fStack_264;
  float fStack_260;
  undefined4 uStack_25c;
  float local_258;
  float fStack_254;
  float fStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_23c;
  undefined4 uStack_22c;
  undefined4 uStack_21c;
  float local_218;
  float local_214;
  float local_210;
  undefined4 local_20c;
  undefined **local_208;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined8 local_1f8;
  undefined1 local_1f0;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
  undefined4 local_1c8;
  float *local_1c0;
  float *pfStack_1b8;
  float *local_1b0;
  float *pfStack_1a8;
  float *local_1a0;
  undefined4 *puStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  float *local_180;
  longlong *local_178 [2];
  code *local_168;
  undefined1 *local_160;
  undefined8 local_158;
  longlong **local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined1 local_124;
  undefined ***local_120;
  undefined1 local_118 [64];
  int local_d8;
  ulonglong local_c8;
  
  local_158 = 0xfffffffffffffffe;
  local_c8 = DAT_180cfa388 ^ (ulonglong)auStack_2a8;
  local_d8 = 0;
  local_208 = rglPhysics_filter_callback::vftable;
  local_1f8 = 0x10013701;
  local_200 = 2;
  local_1f0 = 0;
  local_1fc = 1;
  fStack_1d0 = param_3[2] - param_2[2];
  fStack_1d4 = param_3[1] - param_2[1];
  local_1d8 = *param_3 - *param_2;
  uStack_23c = 0x7f7fffff;
  local_1e8 = *param_2;
  fStack_1e4 = param_2[1];
  fStack_1e0 = param_2[2];
  fStack_1dc = param_2[3];
  uStack_1cc = 0x7f7fffff;
  local_1c8 = FUN_180277060(&local_1d8,local_1e8,local_1d8,fStack_1d4);
  local_148 = CONCAT44(fStack_1e4,local_1e8);
  uStack_140 = CONCAT44(fStack_1dc,fStack_1e0);
  local_138 = local_1d8;
  fStack_134 = fStack_1d4;
  fStack_130 = fStack_1d0;
  uStack_12c = uStack_1cc;
  local_124 = 0;
  local_120 = &local_208;
  plVar1 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x2be0) + 0x598);
  local_128 = local_1c8;
  (**(code **)(*plVar1 + 0x178))(plVar1,&local_148,local_118);
  if (0 < local_d8) {
    fVar7 = param_3[2] - param_2[2];
    fVar5 = param_3[1] - param_2[1];
    fVar6 = *param_3 - *param_2;
    local_210 = fVar7 * DAT_180b26c6c;
    local_214 = fVar5 * DAT_180b26c6c;
    local_218 = fVar6 * DAT_180b26c6c;
    fStack_264 = (float)((uint)local_218 ^ DAT_180b28980);
    uStack_22c = 0x7f7fffff;
    uStack_25c = 0x7f7fffff;
    fVar3 = fVar5 * fVar5 * DAT_180b26b00 + fStack_264 * fStack_264;
    fVar4 = fVar3;
    if (fVar3 <= DAT_180b26734) {
      fVar4 = DAT_180b26734;
    }
    auVar2 = rsqrtss(ZEXT416((uint)fVar3),ZEXT416((uint)fVar4));
    fVar3 = auVar2._0_4_;
    fStack_260 = _DAT_180b27fa0 * fVar3 * (_DAT_180b28510 - fVar4 * fVar3 * fVar3);
    local_268 = fStack_260 * local_214;
    fStack_264 = fStack_264 * fStack_260;
    fStack_260 = fStack_260 * 0.0;
    fStack_250 = local_268 * local_214 - fStack_264 * local_218;
    fStack_254 = fStack_260 * local_218 - local_268 * local_210;
    local_258 = fStack_264 * local_210 - fStack_260 * local_214;
    uStack_21c = 0x7f7fffff;
    uStack_24c = 0x7f7fffff;
    fVar3 = local_258 * local_258 + fStack_254 * fStack_254 + fStack_250 * fStack_250;
    fVar4 = fVar3;
    if (fVar3 <= DAT_180b26734) {
      fVar4 = DAT_180b26734;
    }
    auVar2 = rsqrtss(ZEXT416((uint)fVar3),ZEXT416((uint)fVar4));
    fVar3 = auVar2._0_4_;
    fVar4 = _DAT_180b27fa0 * fVar3 * (_DAT_180b28510 - fVar4 * fVar3 * fVar3);
    local_258 = local_258 * fVar4;
    fStack_254 = fStack_254 * fVar4;
    fStack_250 = fStack_250 * fVar4;
    local_274[0] = SQRT((fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7) * DAT_180b26b00);
    local_210 = param_2[2] + local_210;
    local_214 = param_2[1] + local_214;
    local_218 = *param_2 + local_218;
    local_20c = 0x7f7fffff;
    local_278 = 0x10;
    local_150 = local_178;
    local_1c0 = local_274;
    pfStack_1b8 = &local_268;
    local_1b0 = &local_258;
    pfStack_1a8 = &local_218;
    puStack_198 = &local_278;
    uStack_188 = &local_208;
    local_168 = FUN_1805dcdb0;
    local_160 = &LAB_1805dcda0;
    local_1a0 = param_2;
    local_190 = param_1;
    local_180 = param_3;
    local_178[0] = (longlong *)crash_write_dump(DAT_180d9d9a8,0x48,8,DAT_180d0090c);
    *local_178[0] = (longlong)local_1c0;
    local_178[0][1] = (longlong)pfStack_1b8;
    local_178[0][2] = (longlong)local_1b0;
    local_178[0][3] = (longlong)pfStack_1a8;
    local_178[0][4] = (longlong)local_1a0;
    local_178[0][5] = (longlong)puStack_198;
    *(undefined4 *)(local_178[0] + 6) = (undefined4)local_190;
    *(undefined4 *)((longlong)local_178[0] + 0x34) = local_190._4_4_;
    *(undefined4 *)(local_178[0] + 7) = (undefined4)uStack_188;
    *(undefined4 *)((longlong)local_178[0] + 0x3c) = uStack_188._4_4_;
    local_178[0][8] = (longlong)local_180;
    local_280 = local_178;
    local_288 = 0xffffffffffffffff;
    FUN_1801f1f90(local_180,0,0x10,1);
  }
  return;
}




/* FUN_1805d0190 @ 0x1805d0190 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_1805d0190(undefined8 *param_1,int param_2,int param_3)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  longlong *plVar6;
  uint *puVar7;
  uint uVar8;
  undefined8 uVar9;
  float *pfVar10;
  uint uVar11;
  ulonglong uVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auStack_278 [32];
  float local_258;
  float fStack_254;
  float fStack_250;
  undefined4 uStack_24c;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  float local_230;
  float fStack_22c;
  float fStack_228;
  undefined4 uStack_224;
  undefined4 local_220;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  float local_208;
  float fStack_204;
  float fStack_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined8 local_1f0;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
  undefined4 local_1c8;
  undefined1 local_1c4;
  undefined8 local_1c0;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined1 local_194;
  undefined8 local_190;
  undefined1 local_188 [64];
  int local_148;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_78;
  uint *local_68;
  
  local_1f0 = 0xfffffffffffffffe;
  puVar7 = (uint *)(DAT_180cfa388 ^ (ulonglong)auStack_278);
  local_68 = puVar7;
  uVar12 = (ulonglong)param_2;
  if (param_2 < param_3) {
    uStack_24c = DAT_180b27598;
    pfVar10 = (float *)((longlong)&local_138 + uVar12 * 8 + 4);
    do {
      local_138 = _DAT_180b27d80;
      uStack_130 = _UNK_180b27d88;
      local_128 = _DAT_180b289e0;
      uStack_120 = _UNK_180b289e8;
      local_118 = _DAT_180b27f40;
      uStack_110 = _UNK_180b27f48;
      local_108 = _DAT_180b27d30;
      uStack_100 = _UNK_180b27d38;
      local_f8 = _DAT_180b27f60;
      uStack_f0 = _UNK_180b27f68;
      local_e8 = _DAT_180b28010;
      uStack_e0 = _UNK_180b28018;
      local_d8 = _DAT_180b27df0;
      uStack_d0 = _UNK_180b27df8;
      local_c8 = _DAT_180b28490;
      uStack_c0 = _UNK_180b28498;
      pfVar2 = (float *)param_1[1];
      fVar15 = *(float *)*param_1 * pfVar10[-1];
      pfVar3 = (float *)param_1[2];
      fVar14 = *(float *)*param_1 * *pfVar10;
      pfVar4 = (float *)param_1[3];
      fVar16 = fVar15 * *pfVar2 + fVar14 * *pfVar3 + *pfVar4;
      fVar17 = fVar14 * pfVar3[1] + fVar15 * pfVar2[1] + pfVar4[1];
      fVar14 = fVar14 * pfVar3[2] + fVar15 * pfVar2[2] + pfVar4[2];
      pfVar2 = (float *)param_1[4];
      fStack_250 = fVar14 - pfVar2[2];
      fStack_254 = fVar17 - pfVar2[1];
      local_258 = fVar16 - *pfVar2;
      puVar7 = (uint *)param_1[5];
      uVar11 = (uint)uVar12;
      if ((int)uVar11 < (int)*puVar7) {
        local_148 = 0;
        uVar9 = param_1[7];
        puVar5 = (undefined4 *)param_1[4];
        local_240 = *puVar5;
        uStack_23c = puVar5[1];
        uStack_238 = puVar5[2];
        uStack_234 = puVar5[3];
        uStack_224 = uStack_24c;
        local_230 = local_258;
        fStack_22c = fStack_254;
        fStack_228 = fStack_250;
        local_220 = FUN_180277060(&local_230);
        local_1e8 = local_240;
        uStack_1e4 = uStack_23c;
        uStack_1e0 = uStack_238;
        uStack_1dc = uStack_234;
        local_1d8 = local_230;
        fStack_1d4 = fStack_22c;
        fStack_1d0 = fStack_228;
        uStack_1cc = uStack_224;
        local_1c4 = 0;
        plVar6 = *(longlong **)(*(longlong *)(*(longlong *)(param_1[6] + 0x18) + 0x2be0) + 0x598);
        local_1c8 = local_220;
        local_1c0 = uVar9;
        puVar7 = (uint *)(**(code **)(*plVar6 + 0x178))(plVar6,&local_1e8,local_188);
        if (local_148 < 1) {
          local_148 = 0;
          local_78 = 0;
          pfVar2 = (float *)param_1[8];
          fStack_250 = fVar14 - pfVar2[2];
          fStack_254 = fVar17 - pfVar2[1];
          local_258 = fVar16 - *pfVar2;
          puVar7 = (uint *)param_1[5];
          if ((int)uVar11 < (int)*puVar7) {
            uVar9 = param_1[7];
            puVar5 = (undefined4 *)param_1[8];
            local_218 = *puVar5;
            uStack_214 = puVar5[1];
            uStack_210 = puVar5[2];
            uStack_20c = puVar5[3];
            uStack_1fc = uStack_24c;
            local_208 = local_258;
            fStack_204 = fStack_254;
            fStack_200 = fStack_250;
            local_1f8 = FUN_180277060(&local_208);
            local_1b8 = local_218;
            uStack_1b4 = uStack_214;
            uStack_1b0 = uStack_210;
            uStack_1ac = uStack_20c;
            local_1a8 = local_208;
            fStack_1a4 = fStack_204;
            fStack_1a0 = fStack_200;
            uStack_19c = uStack_1fc;
            local_194 = 0;
            plVar6 = *(longlong **)
                      (*(longlong *)(*(longlong *)(param_1[6] + 0x18) + 0x2be0) + 0x598);
            local_198 = local_1f8;
            local_190 = uVar9;
            puVar7 = (uint *)(**(code **)(*plVar6 + 0x178))(plVar6,&local_1b8,local_188);
            if (local_148 < 1) {
              puVar7 = (uint *)param_1[5];
              uVar8 = *puVar7;
              if ((int)uVar11 < (int)uVar8) {
                do {
                  LOCK();
                  uVar1 = *(uint *)param_1[5];
                  bVar13 = uVar8 == uVar1;
                  if (bVar13) {
                    *(uint *)param_1[5] = uVar11;
                    uVar1 = uVar8;
                  }
                  puVar7 = (uint *)(ulonglong)uVar1;
                  UNLOCK();
                  if (bVar13) break;
                  puVar7 = (uint *)param_1[5];
                  uVar8 = *puVar7;
                } while ((int)uVar11 <= (int)uVar8);
              }
            }
          }
        }
      }
      uVar12 = (ulonglong)(uVar11 + 1);
      pfVar10 = pfVar10 + 2;
    } while ((int)(uVar11 + 1) < param_3);
  }
  return puVar7;
}




/* FUN_1805d04b0 @ 0x1805d04b0 */

void FUN_1805d04b0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  ulonglong uVar5;
  float fVar6;
  
  lVar1 = *(longlong *)(param_2 + 0x810);
  if ((lVar1 != 0) && ((ushort)(*(short *)(lVar1 + 0x40) - 2U) < 3)) {
    fVar6 = DAT_180b26a2c;
    if (0.0 <= *(float *)(lVar1 + 0x3c)) {
      fVar6 = *(float *)(lVar1 + 0x3c) + DAT_180b267dc;
    }
    *(float *)(lVar1 + 0x34) = fVar6;
    *(undefined2 *)(lVar1 + 0x40) = 4;
    if ((*(longlong *)(lVar1 + 0x170) != 0) || (*(longlong *)(lVar1 + 0x178) != 0)) {
      (**(code **)(lVar1 + 0x178))();
    }
  }
  plVar2 = *(longlong **)(param_1 + 0x11849e0);
  iVar4 = 0;
  uVar5 = *(longlong *)(param_1 + 0x11849e8) - (longlong)plVar2 >> 3;
  plVar3 = plVar2;
  if (uVar5 != 0) {
    while (*plVar3 != param_2) {
      iVar4 = iVar4 + 1;
      plVar3 = plVar3 + 1;
      if (uVar5 <= (ulonglong)(longlong)iVar4) {
        return;
      }
    }
    plVar2[iVar4] = *(longlong *)(*(longlong *)(param_1 + 0x11849e8) + -8);
    *(longlong *)(param_1 + 0x11849e8) = *(longlong *)(param_1 + 0x11849e8) + -8;
  }
  return;
}




/* FUN_1805d05a0 @ 0x1805d05a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1805d05a0(longlong param_1,longlong param_2,longlong param_3,char param_4)

{
  ushort uVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong local_res10;
  longlong local_res18;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar10 = 0;
  local_res10 = param_2;
  iVar5 = FUN_1805e1c30();
  lVar8 = *(longlong *)(param_2 + 0x880);
  param_3 = param_3 + 0x58;
  local_res18 = param_3;
  iVar6 = _Mtx_lock(param_3);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  if ((param_4 == '\0') &&
     ((ulonglong)(longlong)iVar5 <=
      (ulonglong)(*(longlong *)(param_1 + 0x11849e8) - *(longlong *)(param_1 + 0x11849e0) >> 3))) {
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0x8b8) + 0x298);
    if (*(short *)(lVar8 + 0x40) != 0) {
      if (*(float *)(lVar8 + 0x3c) < 0.0) {
        *(undefined4 *)(lVar8 + 0x34) = 0x3dcccccd;
      }
      else {
        *(float *)(lVar8 + 0x34) = *(float *)(lVar8 + 0x3c) + DAT_180b267dc;
      }
      if ((*(longlong *)(lVar8 + 0x10) != 0) &&
         (lVar2 = *(longlong *)(*(longlong *)(lVar8 + 0x10) + 0x20), lVar2 != 0)) {
        mutex_vector_remove(lVar2,lVar8);
      }
      *(undefined2 *)(lVar8 + 0x40) = 0;
      if ((*(longlong *)(lVar8 + 0x170) != 0) || (*(longlong *)(lVar8 + 0x178) != 0)) {
        (**(code **)(lVar8 + 0x178))(*(longlong *)(lVar8 + 0x170),lVar8);
      }
    }
  }
  else {
    uVar1 = *(ushort *)(*(longlong *)(*(longlong *)(lVar8 + 0x8b8) + 0x298) + 0x40);
    *(undefined8 *)(param_2 + 0xbf0) = (&DAT_180d9d9c0)[*(int *)(param_2 + 0xbf8)];
    *(longlong *)(param_2 + 0xc00) =
         (&DAT_180d9d9c0)[*(int *)(param_2 + 0xc08)] - (longlong)DAT_180b27774;
    if ((uVar1 & 0xfffb) == 0) {
      vector_push_back(param_1 + 0x11849e0,&local_res10);
      if (uVar1 == 0) {
        local_40 = DAT_180ae2660;
        uStack_3c = DAT_180ae2664;
        uStack_38 = DAT_180ae2668;
        uStack_34 = _UNK_180ae266c;
        lVar2 = *(longlong *)(*(longlong *)(param_2 + 0x20) + 0xc0);
        lVar9 = 0;
        if (lVar2 != 0) {
          lVar9 = *(longlong *)(lVar2 + 0x10);
        }
        for (; lVar9 != 0; lVar9 = *(longlong *)(lVar9 + 0x170)) {
          plVar3 = *(longlong **)(lVar9 + 0x278);
          if (plVar3 != (longlong *)0x0) {
            cVar4 = (**(code **)(*plVar3 + 0x1f8))(plVar3);
            if (cVar4 != '\0') {
              puVar7 = (undefined4 *)
                       (**(code **)(*plVar3 + 0x150))
                                 (plVar3,&local_40,*(longlong *)(param_2 + 0x20) + 0xc);
              local_40 = *puVar7;
              uStack_3c = puVar7[1];
              uStack_38 = puVar7[2];
              uStack_34 = puVar7[3];
              break;
            }
          }
        }
        cVar4 = *(char *)(param_2 + 0xc30);
        FUN_18035eb30(*(undefined8 *)(*(longlong *)(lVar8 + 0x8b8) + 0x298),param_2 + 0xc10,
                      param_2 + 0xc20,&local_40);
        lVar8 = FUN_1803607e0(*(undefined8 *)(*(longlong *)(lVar8 + 0x8b8) + 0x298));
        *(bool *)(lVar8 + 0x1008) = cVar4 == '\0';
      }
      else {
        lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0x8b8) + 0x298);
        if (*(float *)(lVar8 + 0x3c) < 0.0) {
          *(undefined4 *)(lVar8 + 0x34) = 0x3dcccccd;
        }
        else {
          *(float *)(lVar8 + 0x34) = *(float *)(lVar8 + 0x3c) + DAT_180b267dc;
        }
        *(undefined2 *)(lVar8 + 0x40) = 3;
        if ((*(longlong *)(lVar8 + 0x170) != 0) || (*(longlong *)(lVar8 + 0x178) != 0)) {
          (**(code **)(lVar8 + 0x178))();
        }
      }
    }
    uVar10 = 1;
  }
  iVar5 = _Mtx_unlock(param_3);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  return uVar10;
}




/* FUN_1805d0870 @ 0x1805d0870 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1805d0870(longlong param_1,int param_2,char param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  longlong *local_res8;
  
  uVar9 = 0;
  if ((((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) && (param_3 != '\0')) {
    iVar5 = _Mtx_lock(&DAT_180da41e8);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    cVar4 = compression_encode_int_safe(&DAT_180da4238,0,&DAT_180adc110);
    if ((cVar4 != '\0') && (cVar4 = compression_encode_int_safe(&DAT_180da4238,0xf,&DAT_180adc100), cVar4 != '\0')
       ) {
      compression_encode_int_safe(&DAT_180da4238,param_2,&DAT_180adbfb0);
    }
    _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
    iVar5 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
    lVar7 = DAT_180da1998;
    uVar8 = uVar9;
    if (0 < iVar5) {
      do {
        lVar11 = *(longlong *)(lVar7 + uVar8 * 8);
        if ((lVar11 != 0) && (*(char *)(*(longlong *)(lVar11 + 0x58f8) + 0x1c) != '\0')) {
          FUN_180698340(lVar11,&DAT_180da4238);
          lVar7 = DAT_180da1998;
        }
        uVar8 = uVar8 + 1;
      } while ((longlong)uVar8 < (longlong)iVar5);
    }
    if (DAT_180da4d60 != 0) {
      FUN_18063ee20(DAT_180da1240);
    }
    _DAT_180da47fc = 0;
    memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
    iVar5 = _Mtx_unlock(&DAT_180da41e8);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
  }
  plVar1 = (longlong *)(param_1 + 0x1044e50);
  lVar7 = *plVar1;
  if ((ulonglong)(longlong)param_2 <
      (ulonglong)((*(longlong *)(param_1 + 0x1044e58) - lVar7) / 0x38)) {
    lVar11 = (longlong)param_2 * 0x38;
    plVar2 = *(longlong **)(lVar11 + lVar7);
    if ((plVar2 != (longlong *)0x0) &&
       (lVar3 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x688) + 0x2d30),
       lVar3 != 0)) {
      FUN_180655330(lVar3,(int)((longlong *)(lVar11 + lVar7))[6]);
      lVar7 = *plVar1;
    }
    uVar8 = uVar9;
    if (*(longlong *)(lVar11 + 0x18 + lVar7) - *(longlong *)(lVar11 + 0x10 + lVar7) >> 3 != 0) {
      do {
        if (*(longlong *)(*(longlong *)(uVar9 + *(longlong *)(lVar7 + 0x10 + lVar11)) + 0x20) != 0)
        {
          rglscene_remove_entity();
        }
        uVar10 = (int)uVar8 + 1;
        uVar9 = uVar9 + 8;
        lVar7 = *plVar1;
        uVar8 = (ulonglong)uVar10;
      } while ((ulonglong)(longlong)(int)uVar10 <
               (ulonglong)
               (*(longlong *)(lVar7 + 0x18 + lVar11) - *(longlong *)(lVar7 + 0x10 + lVar11) >> 3));
    }
    vector_clear_pointers(lVar11 + 0x10 + lVar7);
    if ((plVar2 != (longlong *)0x0) && (plVar2[4] == *(longlong *)(param_1 + 0x18))) {
      FUN_180343430(plVar2);
      uVar10 = FUN_1805d4af0(param_1 + 0x1044e70);
      lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x1044e98) + (ulonglong)(uVar10 >> 4) * 8);
      local_res8 = plVar2;
      (**(code **)(*plVar2 + 0x28))(plVar2);
      FUN_1806906a0((ulonglong)(uVar10 & 0xf) * 0x40 + lVar7,param_1,&local_res8,DAT_180b26c6c,1);
    }
    FUN_1805d6be0(plVar1,lVar11 + *plVar1);
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}




/* FUN_1805d0b50 @ 0x1805d0b50 */

void FUN_1805d0b50(longlong param_1,char param_2)

{
  int iVar1;
  longlong lVar2;
  
  if (DAT_180da11d4 == 1) {
    return;
  }
  if (DAT_180da11d4 == 4) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x1044ec4);
  if (iVar1 != -1) goto LAB_1805d0bef;
  if ((*(longlong *)(DAT_180d91cf0 + 0x440) == 0) ||
     (*(int *)(*(longlong *)(DAT_180d91cf0 + 0x440) + 0x110) != 1)) {
    switch((int)*(float *)(DAT_180da4cb8 + 0x10)) {
    default:
      iVar1 = 0;
      break;
    case 1:
      iVar1 = 0x19;
      break;
    case 2:
      iVar1 = 0x4b;
      break;
    case 3:
      iVar1 = 0x7d;
      break;
    case 4:
      iVar1 = 0xfa;
      break;
    case 5:
      goto switchD_1805d0bcf_caseD_5;
    }
  }
  else {
switchD_1805d0bcf_caseD_5:
    iVar1 = 0x3fd;
  }
LAB_1805d0bef:
  if ((param_2 != '\0') && (0 < iVar1)) {
    iVar1 = iVar1 + -1;
  }
  lVar2 = *(longlong *)(param_1 + 0x1044e58) - *(longlong *)(param_1 + 0x1044e50);
  while ((ulonglong)(longlong)iVar1 < (ulonglong)(lVar2 / 0x38)) {
    FUN_1805d0870(param_1,0,1);
    lVar2 = *(longlong *)(param_1 + 0x1044e58) - *(longlong *)(param_1 + 0x1044e50);
  }
  return;
}




/* FUN_1805d0c90 @ 0x1805d0c90 */

bool FUN_1805d0c90(longlong param_1,longlong param_2,longlong param_3)

{
  undefined8 uVar1;
  float local_res8 [2];
  
  FUN_180431760(*(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x2bf0),param_2 + 0x10,local_res8,
                param_3,param_3 + 0x28);
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_3 + 0x18) = uVar1;
  *(float *)(param_3 + 0x18) = local_res8[0];
  local_res8[0] = local_res8[0] - (*(float *)(param_2 + 0x18) - *(float *)(param_2 + 0x20));
  *(float *)(param_3 + 0x20) = local_res8[0];
  return 0.0 <= local_res8[0];
}




/* FUN_1805d0d10 @ 0x1805d0d10 */

void FUN_1805d0d10(longlong param_1,int param_2,int param_3,float *param_4,undefined4 *param_5,
                  undefined8 *param_6,undefined8 *param_7,undefined1 *param_8)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  uVar4 = 0;
  lVar5 = (longlong)param_2;
  *param_5 = 0;
  uVar6 = uVar4;
  if (param_2 >= 0) {
    uVar6 = *(undefined8 *)(lVar5 * 0xc60 + 0x3818 + param_1);
  }
  *param_6 = uVar6;
  lVar7 = (longlong)param_3;
  bVar8 = -1 < param_3;
  if (bVar8) {
    uVar4 = *(undefined8 *)(lVar7 * 0xc60 + 0x3818 + param_1);
  }
  *param_7 = uVar4;
  if (param_2 < 0) {
    if (bVar8) {
      *param_5 = *(undefined4 *)(lVar7 * 0xc60 + 0x3390 + param_1);
    }
  }
  else {
    if (bVar8) {
      lVar2 = *(longlong *)(lVar5 * 0xc60 + 0x2d70 + param_1);
      fVar11 = *(float *)(lVar2 + 0x10) - param_4[1];
      fVar10 = *(float *)(lVar2 + 0xc) - *param_4;
      lVar3 = *(longlong *)(lVar7 * 0xc60 + 0x2d70 + param_1);
      fVar9 = *(float *)(lVar2 + 0x14) - param_4[2];
      fVar14 = *(float *)(lVar3 + 0xc) - *param_4;
      fVar13 = *(float *)(lVar3 + 0x14) - param_4[2];
      fVar12 = *(float *)(lVar3 + 0x10) - param_4[1];
      if (fVar14 * fVar14 + fVar12 * fVar12 + fVar13 * fVar13 <
          fVar11 * fVar11 + fVar10 * fVar10 + fVar9 * fVar9) {
        *param_5 = *(undefined4 *)(lVar7 * 0xc60 + 0x3390 + param_1);
        goto LAB_1805d0e7d;
      }
    }
    *param_5 = *(undefined4 *)(lVar5 * 0xc60 + 0x3390 + param_1);
  }
LAB_1805d0e7d:
  iVar1 = *(int *)(param_1 + 0x1184a38);
  if (iVar1 < 0) {
    *param_8 = 0;
    return;
  }
  if ((iVar1 != param_2) && (iVar1 != param_3)) {
    *param_8 = 0;
    iVar1 = *(int *)((longlong)*(int *)(param_1 + 0x1184a38) * 0xc60 + 0x32ac + param_1);
    if ((iVar1 < 0) || ((iVar1 != param_2 && (iVar1 != param_3)))) {
      *param_8 = 0;
      return;
    }
  }
  *param_8 = 1;
  return;
}




/* FUN_1805d0ef0 @ 0x1805d0ef0 */

void FUN_1805d0ef0(longlong param_1)

{
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x38),0x30,4,varstring_destroy);
  return;
}




/* FUN_1805d0f30 @ 0x1805d0f30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1805d0f30(longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
                  undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined4 param_8,
                  longlong param_9)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStackY_208 [32];
  byte local_1c8;
  undefined4 local_1c4;
  undefined8 local_1c0;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined8 local_188;
  undefined4 uStack_184;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  int iStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined1 local_100 [192];
  undefined4 local_40;
  ulonglong local_38;
  
  local_140 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_208;
  FUN_1805d0d10(param_1,param_7,param_8);
  uVar2 = FUN_180621050(&DAT_180da4e00,param_2,param_3);
  uStack_1b4 = (undefined4)*param_4;
  uStack_1b0 = (undefined4)((ulonglong)*param_4 >> 0x20);
  uStack_1ac = (undefined4)param_4[1];
  uStack_1a8 = (undefined4)((ulonglong)param_4[1] >> 0x20);
  iStack_1a4 = (uint)local_1c8 << 0x18;
  local_178 = CONCAT44(uStack_1b4,uVar2);
  uStack_170 = CONCAT44(uStack_1ac,uStack_1b0);
  uStack_1a0 = (undefined4)local_180;
  uStack_19c = (undefined4)((ulonglong)local_180 >> 0x20);
  local_168 = uStack_1a8;
  iStack_164 = iStack_1a4;
  uStack_160 = uStack_1a0;
  uStack_15c = uStack_19c;
  local_198 = (undefined4)local_1c0;
  uStack_194 = (undefined4)((ulonglong)local_1c0 >> 0x20);
  local_158 = local_198;
  uStack_154 = uStack_194;
  uStack_150 = 0;
  uStack_14c = DAT_180b26e1c;
  local_148 = CONCAT44(uStack_184,local_1c4);
  cVar1 = is_main_or_render_thread();
  if (cVar1 == '\0') {
    local_138 = local_178;
    uStack_130 = uStack_170;
    local_128 = CONCAT44(iStack_164,local_168);
    uStack_120 = CONCAT44(uStack_15c,uStack_160);
    local_118 = CONCAT44(uStack_154,local_158);
    uStack_110 = CONCAT44(uStack_14c,uStack_150);
    local_108 = local_148;
    _eh_vector_constructor_iterator_(local_100,0x30,4,FUN_1801f28e0,varstring_destroy);
    local_40 = 0;
    if (param_9 != 0) {
      FUN_1803be190(local_100,param_9);
    }
    lVar4 = FUN_1805d9c20(param_1 + 0x11843e0);
    if (lVar4 != 0) {
      FUN_1805dbfb0(lVar4,&local_138);
    }
    iVar3 = _Cnd_signal(param_1 + 0x1184648);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
    _eh_vector_destructor_iterator_(local_100,0x30,4,varstring_destroy);
  }
  else if (-1 < (int)local_178) {
    FUN_180620440(&DAT_180da4e00,&local_178,param_9,0);
  }
  return;
}




/* FUN_1805d1160 @ 0x1805d1160 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1805d1160(longlong param_1,undefined4 param_2,undefined8 *param_3,undefined1 param_4,
                  undefined1 param_5,undefined4 param_6,undefined4 param_7,longlong param_8,
                  longlong param_9,undefined4 param_10)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auStackY_208 [32];
  undefined1 local_1c8;
  undefined4 local_1c4;
  undefined8 local_1c0;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined1 auStack_1a4 [3];
  undefined1 uStack_1a1;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined8 local_188;
  undefined4 uStack_184;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined1 local_100 [192];
  undefined4 local_40;
  ulonglong local_38;
  
  local_140 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_208;
  FUN_1805d0d10(param_1,param_6,param_7,param_3);
  uStack_1b4 = (undefined4)*param_3;
  uStack_1b0 = (undefined4)((ulonglong)*param_3 >> 0x20);
  uStack_1ac = (undefined4)param_3[1];
  uStack_1a8 = (undefined4)((ulonglong)param_3[1] >> 0x20);
  _auStack_1a4 = CONCAT13(local_1c8,CONCAT12(0,CONCAT11(param_5,param_4)));
  local_178 = CONCAT44(uStack_1b4,param_2);
  uStack_170 = CONCAT44(uStack_1ac,uStack_1b0);
  uStack_1a0 = (undefined4)local_180;
  uStack_19c = (undefined4)((ulonglong)local_180 >> 0x20);
  local_168 = uStack_1a8;
  uStack_164 = _auStack_1a4;
  uStack_160 = uStack_1a0;
  uStack_15c = uStack_19c;
  local_198 = (undefined4)local_1c0;
  uStack_194 = (undefined4)((ulonglong)local_1c0 >> 0x20);
  local_158 = local_198;
  uStack_154 = uStack_194;
  uStack_150 = param_10;
  uStack_14c = DAT_180b26e1c;
  local_148 = CONCAT44(uStack_184,local_1c4);
  if ((param_9 == 0) && (cVar1 = is_main_or_render_thread(), cVar1 == '\0')) {
    local_138 = local_178;
    uStack_130 = uStack_170;
    local_128 = CONCAT44(uStack_164,local_168);
    uStack_120 = CONCAT44(uStack_15c,uStack_160);
    local_118 = CONCAT44(uStack_154,local_158);
    uStack_110 = CONCAT44(uStack_14c,uStack_150);
    local_108 = local_148;
    _eh_vector_constructor_iterator_(local_100,0x30,4,FUN_1801f28e0,varstring_destroy);
    local_40 = 0;
    if (param_8 != 0) {
      FUN_1803be190(local_100,param_8);
    }
    lVar3 = FUN_1805d9c20(param_1 + 0x11843e0);
    if (lVar3 != 0) {
      FUN_1805dbfb0(lVar3,&local_138);
    }
    iVar2 = _Cnd_signal(param_1 + 0x1184648);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    _eh_vector_destructor_iterator_(local_100,0x30,4,varstring_destroy);
    return;
  }
  if (-1 < (int)local_178) {
    FUN_180620440(&DAT_180da4e00,&local_178,param_8,param_9);
  }
  return;
}




/* get_punch_weapon @ 0x1805d13a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void get_punch_weapon(undefined8 param_1,undefined4 param_2,longlong param_3,undefined4 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined4 uVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_d8 [48];
  undefined4 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 local_78;
  undefined **local_70;
  char *local_68;
  undefined4 local_60;
  char local_58 [16];
  ulonglong local_48;
  
  local_78 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  if ((DAT_180e58d98 <=
       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x48)) || (_Init_thread_header(), DAT_180e58d98 != -1)) goto LAB_1805d1418;
  local_70 = rglConstString<16>::vftable;
  local_68 = local_58;
  local_58[0] = '\0';
  local_60 = 0xc;
  strcpy_s(local_58,0x10,"punch_weapon");
  lVar2 = DAT_180d95e88;
  iVar3 = FUN_1801b66f0(DAT_180d95e88,&local_70);
  if (iVar3 == -1) {
LAB_1805d156d:
    lVar4 = *(longlong *)(lVar2 + 0x28);
  }
  else {
    if ((iVar3 < 0) || (*(int *)(lVar2 + 0x40) <= iVar3)) {
      lVar4 = *(longlong *)(lVar2 + 0x28);
    }
    else {
      lVar4 = (longlong)iVar3 * 0x68 + *(longlong *)(lVar2 + 0x38);
    }
    if (lVar4 == 0) goto LAB_1805d156d;
  }
  DAT_180e58d9c = *(undefined4 *)(lVar4 + 0x60);
  local_70 = rglString_base::vftable;
  _Init_thread_footer(&DAT_180e58d98);
LAB_1805d1418:
  uVar1 = DAT_180e58d9c;
  if (((param_3 != 0) && (0 < *(int *)(param_3 + 0x30))) &&
     (((*(uint *)((longlong)*(int *)(param_3 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(param_3 + 0xd0))
        >> 9 & 1) == 0 || (0 < *(short *)(param_3 + 8))))) {
    uVar1 = *(undefined4 *)(param_3 + 0x34);
  }
  local_98 = param_7;
  local_a0 = 0xffffffff;
  local_a8 = param_2;
  FUN_1805d0f30(param_1,uVar1,param_4,param_5);
  return;
}




/* FUN_1805d1580 @ 0x1805d1580 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1805d1580(longlong param_1,ulonglong param_2,float *param_3,uint param_4)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  float fVar14;
  undefined4 uVar15;
  undefined1 extraout_var [12];
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  longlong local_78 [3];
  undefined1 local_60 [88];
  
  fVar20 = *param_3 - *(float *)(param_2 + 0xa0);
  fVar19 = param_3[1] - *(float *)(param_2 + 0xa4);
  fVar16 = fVar19 * fVar19 + fVar20 * fVar20;
  auVar18 = rsqrtss(ZEXT416((uint)fVar16),ZEXT416((uint)fVar16));
  fVar14 = auVar18._0_4_;
  fVar16 = _DAT_180b27fa0 * fVar14 * (_DAT_180b28510 - fVar16 * fVar14 * fVar14);
  fVar16 = atan2f((float)((uint)(fVar20 * fVar16) ^ DAT_180b28980),fVar19 * fVar16);
  uVar15 = extraout_var._0_4_;
  uVar2 = FUN_1805d6d60(param_1 + 0x11843a8,local_78);
  uVar8 = 0;
  iVar12 = *(int *)(local_78[0] + 0x10);
  if (iVar12 == 0) {
    uVar13 = param_2;
    if (*(longlong *)(param_2 + 0x278) == 0) {
      plVar1 = *(longlong **)(param_2 + 0x1d8);
      uVar10 = *(longlong *)(param_2 + 0x1e0) - (longlong)plVar1 >> 3;
      plVar9 = plVar1;
      uVar13 = uVar8;
      if (uVar10 != 0) {
        do {
          if (*(longlong *)(*plVar9 + 0x278) != 0) {
            uVar13 = plVar1[(int)uVar8];
            break;
          }
          uVar2 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar2;
          plVar9 = plVar9 + 1;
          uVar13 = 0;
        } while ((ulonglong)(longlong)(int)uVar2 < uVar10);
      }
    }
    if (uVar13 == 0) {
      fVar14 = *(float *)(*(longlong *)(param_2 + 0x28) + 0x128) * DAT_180b26c00;
    }
    else {
      lVar4 = (**(code **)(**(longlong **)(uVar13 + 0x278) + 0x268))
                        (*(longlong **)(uVar13 + 0x278),local_60);
      fVar14 = *(float *)(lVar4 + 0x30) * DAT_180b26cec;
    }
    *(float *)(local_78[0] + 0xc) = fVar14;
    uVar11 = (uint)(fVar14 * _DAT_180b27228);
    if ((int)uVar11 < 6) {
      uVar11 = 6;
    }
    else if (0x1f < (int)uVar11) {
      uVar11 = 0x1f;
    }
    uVar2 = uVar11 & 0x80000001;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
    }
    iVar12 = uVar11 - uVar2;
    *(int *)(local_78[0] + 0x10) = iVar12;
  }
  fVar14 = (fVar16 + DAT_180b27104) * (float)iVar12 * DAT_180b26a9c;
  auVar18._4_4_ = uVar15;
  auVar18._0_4_ = fVar14;
  iVar5 = (int)fVar14;
  fVar16 = fVar14;
  if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar14)) {
    auVar18._8_4_ = uVar15;
    auVar18._12_4_ = uVar15;
    auVar17._8_8_ = auVar18._8_8_;
    auVar17._4_4_ = fVar14;
    auVar17._0_4_ = fVar14;
    uVar2 = movmskps(uVar2,auVar17);
    fVar16 = (float)(int)(iVar5 - (uVar2 & 1));
  }
  iVar5 = (int)fVar16;
  if (DAT_180b26c6c < fVar14 - fVar16) {
    iVar5 = (int)fVar16 + 1;
  }
  uVar11 = iVar5 % iVar12 & 0xfffffffe;
  uVar2 = 0;
  if ((-1 < (int)uVar11) && (uVar2 = uVar11, (int)(iVar12 - 1U) < (int)uVar11)) {
    uVar2 = iVar12 - 1U;
  }
  if (0 < iVar12) {
    uVar11 = 1;
    do {
      if ((int)(uVar11 - 1) < iVar12 / 2) {
        uVar6 = uVar11 & 0x80000001;
        if ((int)uVar6 < 0) {
          uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
        }
        iVar5 = uVar11 - uVar6;
      }
      else {
        iVar5 = uVar11 - iVar12 / 2;
        uVar6 = iVar5 + 1U & 0x80000001;
        if ((int)uVar6 < 0) {
          uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
        }
        iVar5 = iVar5 - uVar6;
      }
      iVar7 = -iVar5;
      if (((char)uVar11 - 1U & 1) == 0) {
        iVar7 = iVar5;
      }
      uVar6 = iVar7 + uVar2;
      if ((int)uVar6 < 0) {
        uVar6 = uVar6 + iVar12;
      }
      else if (iVar12 <= (int)uVar6) {
        uVar6 = uVar6 - iVar12;
      }
      uVar3 = 1 << ((byte)uVar6 & 0x1f);
      if ((uVar6 == param_4) || ((*(uint *)(local_78[0] + 8) & uVar3) == 0)) {
        uVar2 = *(uint *)(local_78[0] + 8);
        if (param_4 != 0xffffffff) {
          uVar2 = uVar2 & ~(1 << (param_4 & 0x1f));
          *(uint *)(local_78[0] + 8) = uVar2;
        }
        *(uint *)(local_78[0] + 8) = uVar2 | uVar3;
        return uVar6;
      }
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 <= *(int *)(local_78[0] + 0x10));
  }
  return 0xffffffff;
}




/* FUN_1805d1880 @ 0x1805d1880 */

void FUN_1805d1880(longlong param_1,longlong param_2,uint param_3)

{
  longlong local_res10 [3];
  longlong local_28 [4];
  
  if ((param_2 != 0) && (param_3 != 0xffffffff)) {
    local_res10[0] = param_2;
    FUN_1805d6d60(param_1 + 0x11843a8,local_28,param_3,local_res10,param_2);
    *(uint *)(local_28[0] + 8) = *(uint *)(local_28[0] + 8) & ~(1 << (param_3 & 0x1f));
  }
  return;
}




/* log_remaining_dt @ 0x1805d18d0 */

void log_remaining_dt(longlong param_1,float param_2,float param_3)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(param_1 + 0x1044880);
  *(undefined1 *)(param_1 + 0x1044880) = 0;
  *(undefined1 *)(param_1 + 0x1044844) = 1;
  for (; param_3 <= param_2; param_2 = param_2 - param_3) {
    log_message_default(DAT_180d91db0,"Remaining dt : %f\n",(double)param_2);
    mission_update_water_audio(param_1,param_3);
  }
  if (DAT_180b268d0 < param_2) {
    mission_update_water_audio(param_1,param_2);
  }
  *(undefined1 *)(param_1 + 0x1044880) = uVar1;
  *(undefined1 *)(param_1 + 0x1044844) = 0;
  return;
}




/* FUN_1805d1980 @ 0x1805d1980 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805d1980(longlong param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  int *piVar9;
  ulonglong uVar10;
  longlong lVar11;
  
  lVar6 = DAT_180d95e88;
  if ((*(uint *)(param_2 + 0x18) & 0x2011b188) == 0) {
    uVar1 = *(uint *)(param_1 + 0x62da44);
    uVar8 = 0;
    if (0 < (int)uVar1) {
      piVar9 = (int *)(param_1 + 0x2d60);
      uVar10 = uVar8;
      do {
        if (-1 < *piVar9) goto LAB_1805d19db;
        uVar8 = (ulonglong)((int)uVar8 + 1);
        uVar10 = uVar10 + 1;
        piVar9 = piVar9 + 0x318;
      } while ((longlong)uVar10 < (longlong)(int)uVar1);
    }
    uVar8 = (ulonglong)uVar1;
LAB_1805d19db:
    uVar7 = (uint)uVar8;
    while ((int)uVar7 < (int)uVar1) {
      lVar11 = (longlong)(int)uVar8 * 0xc60 + param_1;
      lVar2 = *(longlong *)(lVar11 + 0x35d8);
      if (lVar2 != 0) {
        if (*(longlong *)(lVar2 + 0x20b8) == param_2) {
          *(undefined8 *)(lVar2 + 0x20b8) = 0;
        }
        if (*(longlong *)(lVar2 + 0x20c0) == param_2) {
          *(undefined8 *)(lVar2 + 0x20c0) = 0;
        }
        if (*(longlong *)(lVar2 + 0x20c8) == param_2) {
          *(undefined8 *)(lVar2 + 0x20c8) = 0;
        }
        if (*(longlong *)(lVar2 + 0x20d0) == param_2) {
          *(undefined8 *)(lVar2 + 0x20d0) = 0;
        }
        if (*(longlong *)(lVar2 + 0x20d8) == param_2) {
          *(undefined8 *)(lVar2 + 0x20d8) = 0;
        }
        if (*(longlong *)(lVar2 + 0x20e0) == param_2) {
          *(undefined8 *)(lVar2 + 0x20e0) = 0;
        }
        if (*(longlong *)(lVar2 + 0x20e8) == param_2) {
          *(undefined8 *)(lVar2 + 0x20e8) = 0;
        }
        if (*(longlong *)(lVar2 + 0x20f0) == param_2) {
          *(undefined8 *)(lVar2 + 0x20f0) = 0;
        }
        if (*(longlong *)(lVar2 + 0x20f8) == param_2) {
          *(undefined8 *)(lVar2 + 0x20f8) = 0;
        }
        if (*(longlong *)(lVar2 + 0x2100) == param_2) {
          *(undefined8 *)(lVar2 + 0x2100) = 0;
        }
      }
      uVar5 = _UNK_180ae253c;
      uVar4 = _UNK_180ae2538;
      uVar3 = PTR_180ae2530._4_4_;
      lVar2 = *(longlong *)(lVar11 + 0x2d70);
      if (*(longlong *)(lVar2 + 0xc0) == param_2) {
        *(undefined4 *)(lVar2 + 0xb0) = PTR_180ae2530._0_4_;
        *(undefined4 *)(lVar2 + 0xb4) = uVar3;
        *(undefined4 *)(lVar2 + 0xb8) = uVar4;
        *(undefined4 *)(lVar2 + 0xbc) = uVar5;
        *(undefined8 *)(lVar2 + 0xc0) = 0;
        *(undefined8 *)(lVar2 + 200) = *(undefined8 *)(lVar6 + 0x28);
        *(undefined1 *)(lVar2 + 0xd4) = 1;
      }
      if (((*(uint *)(lVar11 + 0x32b4) & 0x800) != 0) && (*(longlong *)(lVar11 + 0x32d8) != 0)) {
        FUN_18064edb0(*(longlong *)(lVar11 + 0x32d8),param_2);
      }
      uVar7 = (uint)*(short *)(param_1 + 0x62ca50 + (longlong)(int)uVar8 * 2);
      uVar8 = (ulonglong)uVar7;
    }
  }
  return;
}




/* FUN_1805d1b40 @ 0x1805d1b40 */

ulonglong FUN_1805d1b40(longlong param_1,float *param_2,float param_3,float param_4)

{
  int *piVar1;
  char cVar2;
  float *in_RAX;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  longlong *local_60;
  int local_58;
  int iStack_54;
  int local_50;
  int local_48;
  int local_44;
  undefined8 local_40;
  float local_38;
  
  fVar12 = param_3 * param_3;
  if (DAT_180b27290 < param_3) {
    if (*(char *)(param_1 + 0x10438ec) == '\0') {
      iVar8 = (int)(*(longlong *)(param_1 + 0x10438d0) - *(longlong *)(param_1 + 0x10438c8) >> 3);
    }
    else {
      iVar8 = *(int *)(param_1 + 0x10438e8);
    }
    iVar7 = 0;
    iVar6 = 0;
    if (0 < iVar8) {
      do {
        lVar3 = param_1 + 0x103f908;
        if (*(char *)(param_1 + 0x10438ec) == '\0') {
          lVar3 = *(longlong *)(param_1 + 0x10438c8);
        }
        in_RAX = *(float **)(lVar3 + (longlong)iVar6 * 8);
        if ((in_RAX[0x2d8] == param_4) && (in_RAX[0x158] == 1.4013e-45)) {
          lVar3 = *(longlong *)(in_RAX + 0x220);
          in_RAX = (float *)(lVar3 + 0x8d4);
          fVar10 = param_2[1] - *(float *)(lVar3 + 0x8d8);
          fVar9 = param_2[2] - *(float *)(lVar3 + 0x8dc);
          if ((*param_2 - *in_RAX) * (*param_2 - *in_RAX) + fVar10 * fVar10 + fVar9 * fVar9 <=
              fVar12) goto LAB_1805d1e2d;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar8);
    }
    if (*(char *)(param_1 + 0x103f904) == '\0') {
      iVar8 = (int)(*(longlong *)(param_1 + 0x103f8e8) - *(longlong *)(param_1 + 0x103f8e0) >> 3);
    }
    else {
      iVar8 = *(int *)(param_1 + 0x103f900);
    }
    if (0 < iVar8) {
      do {
        lVar3 = param_1 + 0x103b920;
        if (*(char *)(param_1 + 0x103f904) == '\0') {
          lVar3 = *(longlong *)(param_1 + 0x103f8e0);
        }
        in_RAX = *(float **)(lVar3 + (longlong)iVar7 * 8);
        if ((in_RAX[0x2d8] == param_4) && (in_RAX[0x158] == 1.4013e-45)) {
          lVar3 = *(longlong *)(in_RAX + 0x220);
          in_RAX = (float *)(lVar3 + 0x8d4);
          fVar10 = param_2[1] - *(float *)(lVar3 + 0x8d8);
          fVar9 = param_2[2] - *(float *)(lVar3 + 0x8dc);
          if ((*param_2 - *in_RAX) * (*param_2 - *in_RAX) + fVar10 * fVar10 + fVar9 * fVar9 <=
              fVar12) {
LAB_1805d1e2d:
            return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar8);
    }
  }
  else {
    piVar1 = (int *)(param_1 + 0x1184378);
    local_40 = 0;
    local_60 = (longlong *)0x0;
    FUN_1805d4890(piVar1,param_2,0,&local_60);
    in_RAX = (float *)0x0;
    if (local_60 != (longlong *)0x0) {
      do {
        lVar3 = *local_60;
        if ((*(float *)(lVar3 + 0xb60) == param_4) && (*(int *)(lVar3 + 0x560) == 1)) {
          lVar3 = *(longlong *)(lVar3 + 0x880);
          fVar11 = *param_2 - *(float *)(lVar3 + 0x8d4);
          fVar10 = param_2[1] - *(float *)(lVar3 + 0x8d8);
          fVar9 = param_2[2] - *(float *)(lVar3 + 0x8dc);
          if (fVar11 * fVar11 + fVar10 * fVar10 + fVar9 * fVar9 <= fVar12) {
            return CONCAT71((int7)((ulonglong)(lVar3 + 0x8d4) >> 8),1);
          }
        }
        cVar2 = FUN_1805da4e0(piVar1,&local_60);
        if (cVar2 != '\0') {
          iVar8 = iStack_54;
          iVar6 = local_58;
          do {
            fVar9 = local_40._4_4_ - *(float *)((longlong)local_60 + 0xc);
            if (((float)local_40 - *(float *)(local_60 + 1)) *
                ((float)local_40 - *(float *)(local_60 + 1)) + fVar9 * fVar9 <= local_38) break;
            local_60 = (longlong *)local_60[3];
            while (local_60 == (longlong *)0x0) {
              if (iVar6 == local_48) {
                if (iVar8 == local_44) break;
                iVar8 = iVar8 + 1;
                iVar6 = local_50;
                iStack_54 = iVar8;
              }
              else {
                iVar6 = iVar6 + 1;
              }
              iVar7 = *piVar1;
              iVar4 = iVar6 % iVar7;
              if (iVar4 < 0) {
                iVar4 = iVar4 + iVar7;
              }
              iVar5 = iStack_54 % *(int *)(param_1 + 0x118437c);
              if (iVar5 < 0) {
                iVar5 = iVar5 + *(int *)(param_1 + 0x118437c);
              }
              local_58 = iVar6;
              local_60 = *(longlong **)
                          ((longlong)(iVar5 * iVar7 + iVar4) * 9 +
                          *(longlong *)(param_1 + 0x1184380));
            }
          } while (local_60 != (longlong *)0x0);
        }
        if (local_60 == (longlong *)0x0) {
          return 0;
        }
      } while( true );
    }
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}




/* FUN_1805d1ee0 @ 0x1805d1ee0 */

void FUN_1805d1ee0(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                  longlong *param_5,undefined8 param_6,undefined8 param_7,byte param_8,short param_9
                  ,undefined4 *param_10,undefined8 *param_11,undefined8 param_12,undefined1 param_13
                  )

{
  int iVar1;
  char cVar2;
  int local_res8 [2];
  undefined4 uVar3;
  undefined8 uVar4;
  longlong *local_48;
  undefined4 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar4 = 0xfffffffffffffffe;
  iVar1 = 0;
  if (((param_4 != 0) && (iVar1 = *(int *)(param_4 + 0x18), iVar1 != 0)) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(iVar1);
  }
  uVar3 = 0;
  FUN_1805e29d0(param_3,local_res8);
  if (((param_9 < 0) || (param_4 == 0)) || ((int)param_9 != *(int *)(param_4 + 0x10))) {
    cVar2 = '\0';
  }
  else {
    cVar2 = (param_8 ^ 1) + 1;
  }
  if (param_5 == (longlong *)0x0) {
    uStack_40 = 0xffffffff;
  }
  else {
    uStack_40 = (**(code **)(*param_5 + 8))(param_5);
  }
  local_38 = *param_11;
  uStack_30 = param_11[1];
  local_28 = *param_10;
  uStack_24 = param_10[1];
  uStack_20 = param_10[2];
  uStack_1c = param_10[3];
  local_48 = param_5;
  (**(code **)(DAT_180d9d970 + 0x210))
            (*(undefined4 *)(param_1 + 0x1184a30),param_2,local_res8[0],iVar1,&local_48,param_6,
             param_7,cVar2,&local_28,&local_38,param_12,param_13,uVar3,uVar4);
  if ((local_res8[0] != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))(iVar1);
  }
  return;
}




/* FUN_1805d20c0 @ 0x1805d20c0 */

void FUN_1805d20c0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong *_Dst;
  void *pvVar3;
  longlong *plVar4;
  longlong *_Src;
  uint uVar5;
  longlong *plVar6;
  longlong lVar7;
  
  if (*(char *)(param_1 + 0x10447b8) != '\0') {
    uVar5 = 0;
    *(undefined8 *)(param_1 + 0x10447a0) = *(undefined8 *)(param_1 + 0x1044798);
    iVar1 = *(int *)(param_1 + 0x1044748);
    if (0 < iVar1) {
      do {
        if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x1044770) + (ulonglong)(uVar5 >> 4) * 8)
                     + 8 + (ulonglong)(uVar5 & 0xf) * 0xc00) != 0) break;
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < iVar1);
    }
    if ((int)uVar5 < iVar1) {
      do {
        plVar6 = *(longlong **)(param_1 + 0x10447a0);
        lVar7 = (ulonglong)(uVar5 & 0xf) * 0xc00 +
                *(longlong *)(*(longlong *)(param_1 + 0x1044770) + (ulonglong)(uVar5 >> 4) * 8);
        if (plVar6 < *(longlong **)(param_1 + 0x10447a8)) {
          *(longlong **)(param_1 + 0x10447a0) = plVar6 + 1;
          *plVar6 = lVar7;
        }
        else {
          _Src = *(longlong **)(param_1 + 0x1044798);
          lVar2 = (longlong)plVar6 - (longlong)_Src >> 3;
          if (lVar2 == 0) {
            lVar2 = 1;
LAB_1805d21ba:
            _Dst = (longlong *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 8,*(undefined1 *)(param_1 + 0x10447b0));
            _Src = *(longlong **)(param_1 + 0x1044798);
            plVar6 = *(longlong **)(param_1 + 0x10447a0);
          }
          else {
            lVar2 = lVar2 * 2;
            if (lVar2 != 0) goto LAB_1805d21ba;
            _Dst = (longlong *)0x0;
          }
          plVar4 = _Dst;
          if (_Src != plVar6) {
            pvVar3 = memmove(_Dst,_Src,(longlong)plVar6 - (longlong)_Src);
            plVar4 = (longlong *)((longlong)pvVar3 + ((longlong)plVar6 - (longlong)_Src >> 3) * 8);
          }
          *plVar4 = lVar7;
          if (*(longlong *)(param_1 + 0x1044798) != 0) {
            FUN_18074b280();
          }
          *(longlong **)(param_1 + 0x1044798) = _Dst;
          *(longlong **)(param_1 + 0x10447a8) = _Dst + lVar2;
          *(longlong **)(param_1 + 0x10447a0) = plVar4 + 1;
        }
        iVar1 = *(int *)(param_1 + 0x1044748);
        uVar5 = uVar5 + 1;
        if (iVar1 <= (int)uVar5) break;
        do {
          if (*(int *)(*(longlong *)
                        (*(longlong *)(param_1 + 0x1044770) + (ulonglong)(uVar5 >> 4) * 8) + 8 +
                      (ulonglong)(uVar5 & 0xf) * 0xc00) != 0) break;
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < iVar1);
      } while ((int)uVar5 < iVar1);
    }
    *(undefined1 *)(param_1 + 0x10447b8) = 0;
  }
  return;
}




/* FUN_1805d22b0 @ 0x1805d22b0 */

void FUN_1805d22b0(longlong param_1,longlong param_2,longlong param_3,longlong param_4)

{
  uint uVar1;
  longlong lVar2;
  int *piVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong local_res8;
  
  if (*(char *)(param_1 + 0x10438f0) != '\0') {
    if (*(char *)(param_2 + 0x3fe4) == '\0') {
      *(undefined8 *)(param_2 + 0x3fc8) = *(undefined8 *)(param_2 + 0x3fc0);
      *(undefined1 *)(param_2 + 0x3fe4) = 1;
    }
    uVar5 = 0;
    *(undefined4 *)(param_2 + 0x3fe0) = 0;
    if (*(char *)(param_3 + 0x3fe4) == '\0') {
      *(undefined8 *)(param_3 + 0x3fc8) = *(undefined8 *)(param_3 + 0x3fc0);
      *(undefined1 *)(param_3 + 0x3fe4) = 1;
    }
    *(undefined4 *)(param_3 + 0x3fe0) = 0;
    if (*(char *)(param_4 + 0x3fe4) == '\0') {
      *(undefined8 *)(param_4 + 0x3fc8) = *(undefined8 *)(param_4 + 0x3fc0);
      *(undefined1 *)(param_4 + 0x3fe4) = 1;
    }
    *(undefined4 *)(param_4 + 0x3fe0) = 0;
    uVar1 = *(uint *)(param_1 + 0x62da44);
    if (0 < (int)uVar1) {
      piVar3 = (int *)(param_1 + 0x2d60);
      uVar6 = uVar5;
      do {
        if (-1 < *piVar3) goto LAB_1805d237b;
        uVar5 = (ulonglong)((int)uVar5 + 1);
        uVar6 = uVar6 + 1;
        piVar3 = piVar3 + 0x318;
      } while ((longlong)uVar6 < (longlong)(int)uVar1);
    }
    uVar5 = (ulonglong)uVar1;
LAB_1805d237b:
    uVar4 = (uint)uVar5;
    while ((int)uVar4 < (int)uVar1) {
      lVar7 = param_1 + 0x2d50 + (longlong)(int)uVar5 * 0xc60;
      local_res8 = lVar7;
      if (*(char *)(param_2 + 0x3fe4) == '\0') {
LAB_1805d23cb:
        vector_push_back(param_2 + 0x3fc0,&local_res8);
      }
      else {
        if (0x7f8 < *(int *)(param_2 + 0x3fe0) + 1) {
          FUN_1805d60c0(param_2);
          goto LAB_1805d23cb;
        }
        *(longlong *)(param_2 + (longlong)*(int *)(param_2 + 0x3fe0) * 8) = lVar7;
        *(int *)(param_2 + 0x3fe0) = *(int *)(param_2 + 0x3fe0) + 1;
      }
      if ((*(byte *)(lVar7 + 0x564) & 1) == 0) {
        lVar2 = param_4;
        local_res8 = lVar7;
        if (*(char *)(param_4 + 0x3fe4) != '\0') {
          if (*(int *)(param_4 + 0x3fe0) + 1 < 0x7f9) {
            *(longlong *)(param_4 + (longlong)*(int *)(param_4 + 0x3fe0) * 8) = lVar7;
            *(int *)(param_4 + 0x3fe0) = *(int *)(param_4 + 0x3fe0) + 1;
            goto LAB_1805d2461;
          }
          FUN_1805d60c0(param_4);
        }
LAB_1805d2457:
        vector_push_back(lVar2 + 0x3fc0,&local_res8);
      }
      else {
        lVar2 = param_3;
        local_res8 = lVar7;
        if (*(char *)(param_3 + 0x3fe4) == '\0') goto LAB_1805d2457;
        if (0x7f8 < *(int *)(param_3 + 0x3fe0) + 1) {
          FUN_1805d60c0(param_3);
          goto LAB_1805d2457;
        }
        *(longlong *)(param_3 + (longlong)*(int *)(param_3 + 0x3fe0) * 8) = lVar7;
        *(int *)(param_3 + 0x3fe0) = *(int *)(param_3 + 0x3fe0) + 1;
      }
LAB_1805d2461:
      uVar4 = (uint)*(short *)(param_1 + 0x62ca50 + (longlong)(int)uVar5 * 2);
      uVar5 = (ulonglong)uVar4;
    }
    *(undefined1 *)(param_1 + 0x10438f0) = 0;
  }
  return;
}




/* FUN_1805d24a0 @ 0x1805d24a0 */

void FUN_1805d24a0(longlong param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iStackX_c;
  longlong *local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  float local_28;
  float local_24;
  float local_20;
  
  if (*param_2 < 0) {
    local_48 = (longlong *)0x0;
  }
  else {
    local_48 = (longlong *)(param_1 + 0x3588 + (longlong)*param_2 * 0xc60);
  }
  local_40 = *(undefined8 *)(param_2 + 1);
  local_28 = (float)param_2[7];
  local_24 = (float)param_2[8];
  local_38 = *(undefined8 *)(param_2 + 3);
  local_30 = *(undefined8 *)(param_2 + 5);
  local_20 = (float)param_2[9];
  do {
    cVar2 = FUN_1805da4e0((int *)(param_1 + 0x1184378),&local_48);
    if (cVar2 != '\0') {
      iVar5 = local_40._4_4_;
      iVar4 = (int)local_40;
      do {
        fVar6 = local_24 - *(float *)((longlong)local_48 + 0xc);
        if ((local_28 - *(float *)(local_48 + 1)) * (local_28 - *(float *)(local_48 + 1)) +
            fVar6 * fVar6 <= local_20) break;
        local_48 = (longlong *)local_48[3];
        while (local_48 == (longlong *)0x0) {
          if (iVar4 == (int)local_30) {
            if (iVar5 == local_30._4_4_) break;
            iVar5 = iVar5 + 1;
            local_40 = CONCAT44(iVar5,(int)local_38);
            iVar4 = (int)local_38;
          }
          else {
            iVar4 = iVar4 + 1;
            local_40._4_4_ = (int)((ulonglong)local_40 >> 0x20);
            local_40 = CONCAT44(local_40._4_4_,iVar4);
          }
          iVar1 = *(int *)(param_1 + 0x1184378);
          iVar3 = iVar4 % iVar1;
          if (iVar3 < 0) {
            iVar3 = iVar3 + iVar1;
          }
          iStackX_c = (int)((ulonglong)local_40 >> 0x20);
          iStackX_c = iStackX_c % *(int *)(param_1 + 0x118437c);
          if (iStackX_c < 0) {
            iStackX_c = iStackX_c + *(int *)(param_1 + 0x118437c);
          }
          local_48 = *(longlong **)
                      ((longlong)(iStackX_c * iVar1 + iVar3) * 9 +
                      *(longlong *)(param_1 + 0x1184380));
        }
      } while (local_48 != (longlong *)0x0);
    }
    if (local_48 == (longlong *)0x0) {
      iVar5 = -1;
    }
    else {
      iVar5 = *(int *)(*local_48 + 0x10);
    }
    *(undefined8 *)(param_2 + 1) = local_40;
    *(undefined8 *)(param_2 + 3) = local_38;
    *(undefined8 *)(param_2 + 5) = local_30;
    param_2[7] = (int)local_28;
    param_2[8] = (int)local_24;
    param_2[9] = (int)local_20;
    *param_2 = iVar5;
    if ((iVar5 == -1) || (*(int *)(*local_48 + 0x560) == 1)) {
      return;
    }
  } while( true );
}




/* FUN_1805d26a0 @ 0x1805d26a0 */

void FUN_1805d26a0(longlong param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  
  fVar2 = DAT_180b26f2c;
  if (*(int *)(param_1 + 0x1184b30) == 0) {
    *(undefined8 *)(param_1 + 0x1184ae8 + (longlong)*(int *)(param_1 + 0x1184b30) * 8) =
         *(undefined8 *)param_2;
    iVar1 = *(int *)(param_1 + 0x1184b30);
    *(int *)(param_1 + 0x1184b30) = iVar1 + 1;
    *(ulonglong *)(param_1 + 0x1184af0 + (longlong)iVar1 * 8) =
         CONCAT44(param_2[1] + fVar2,*param_2);
    iVar1 = *(int *)(param_1 + 0x1184b30);
    *(int *)(param_1 + 0x1184b30) = iVar1 + 1;
    *(ulonglong *)(param_1 + 0x1184af0 + (longlong)iVar1 * 8) =
         CONCAT44(param_2[1] - fVar2,*param_2);
    iVar1 = *(int *)(param_1 + 0x1184b30);
    *(int *)(param_1 + 0x1184b30) = iVar1 + 1;
    *(ulonglong *)(param_1 + 0x1184af0 + (longlong)iVar1 * 8) =
         CONCAT44(param_2[1],*param_2 + fVar2);
    iVar1 = *(int *)(param_1 + 0x1184b30);
    *(int *)(param_1 + 0x1184b30) = iVar1 + 1;
    *(ulonglong *)(param_1 + 0x1184af0 + (longlong)iVar1 * 8) =
         CONCAT44(param_2[1],*param_2 - fVar2);
    iVar1 = *(int *)(param_1 + 0x1184b30);
    *(int *)(param_1 + 0x1184b30) = iVar1 + 1;
    *(ulonglong *)(param_1 + 0x1184af0 + (longlong)iVar1 * 8) =
         CONCAT44(param_2[1] + fVar2,*param_2 + fVar2);
    iVar1 = *(int *)(param_1 + 0x1184b30);
    *(int *)(param_1 + 0x1184b30) = iVar1 + 1;
    *(ulonglong *)(param_1 + 0x1184af0 + (longlong)iVar1 * 8) =
         CONCAT44(param_2[1] - fVar2,*param_2 + fVar2);
    iVar1 = *(int *)(param_1 + 0x1184b30);
    *(int *)(param_1 + 0x1184b30) = iVar1 + 1;
    *(ulonglong *)(param_1 + 0x1184af0 + (longlong)iVar1 * 8) =
         CONCAT44(param_2[1] + fVar2,*param_2 - fVar2);
    iVar1 = *(int *)(param_1 + 0x1184b30);
    *(int *)(param_1 + 0x1184b30) = iVar1 + 1;
    *(ulonglong *)(param_1 + 0x1184af0 + (longlong)iVar1 * 8) =
         CONCAT44(param_2[1] - fVar2,*param_2 - fVar2);
    *(int *)(param_1 + 0x1184b30) = *(int *)(param_1 + 0x1184b30) + 1;
    return;
  }
  *(undefined8 *)(param_1 + 0x1184ae8) = *(undefined8 *)param_2;
  *(ulonglong *)(param_1 + 0x1184af0) = CONCAT44(param_2[1] + fVar2,*param_2);
  *(ulonglong *)(param_1 + 0x1184af8) = CONCAT44(param_2[1] - fVar2,*param_2);
  *(ulonglong *)(param_1 + 0x1184b00) = CONCAT44(param_2[1],*param_2 + fVar2);
  *(ulonglong *)(param_1 + 0x1184b08) = CONCAT44(param_2[1],*param_2 - fVar2);
  *(ulonglong *)(param_1 + 0x1184b10) = CONCAT44(param_2[1] + fVar2,*param_2 + fVar2);
  *(ulonglong *)(param_1 + 0x1184b18) = CONCAT44(param_2[1] - fVar2,*param_2 + fVar2);
  *(ulonglong *)(param_1 + 0x1184b20) = CONCAT44(param_2[1] + fVar2,*param_2 - fVar2);
  *(ulonglong *)(param_1 + 0x1184b28) = CONCAT44(param_2[1] - fVar2,*param_2 - fVar2);
  return;
}




/* FUN_1805d29e0 @ 0x1805d29e0 */

void FUN_1805d29e0(int *param_1,int param_2,int param_3,int param_4,int param_5,longlong param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_58;
  
  local_58 = 1;
  if (1 < param_4 + param_5) {
    iVar7 = (param_2 + 1) * param_5;
    iVar5 = (param_2 + -1) * param_5;
    iVar10 = param_2 - param_3;
    iVar9 = param_3;
    do {
      iVar9 = iVar9 + -1;
      bVar4 = true;
      iVar14 = 0;
      bVar1 = true;
      bVar3 = true;
      if (-1 < local_58) {
        iVar15 = param_2 * param_5;
        iVar6 = (param_3 * 2 - param_2) + iVar10 + local_58;
        iVar8 = iVar15;
        iVar11 = iVar9;
        iVar13 = param_2;
        bVar2 = bVar1;
        do {
          if ((((!bVar4) && (!bVar1)) && (!bVar2)) && (!bVar3)) break;
          iVar14 = iVar13 + -param_2;
          iVar12 = iVar6 + param_2 + param_3 * -2 + iVar9;
          if ((bVar4) && ((iVar12 < 0 || (iVar11 < 0)))) {
            bVar4 = false;
          }
          if ((bVar2) && ((iVar12 < 0 || (param_5 <= iVar6)))) {
            bVar2 = false;
          }
          if ((bVar1) && ((param_4 <= iVar13 || (iVar11 < 0)))) {
            bVar1 = false;
          }
          if ((bVar3) && ((param_4 <= iVar13 || (param_5 <= iVar6)))) {
            bVar3 = false;
          }
          if ((bVar4) && (*(int *)(param_6 + (longlong)(iVar11 + iVar8) * 4) == 2)) {
            *param_1 = iVar12;
            param_1[1] = iVar11;
            return;
          }
          if ((bVar2) && (*(int *)(param_6 + (longlong)(iVar6 + iVar8) * 4) == 2)) {
            *param_1 = iVar12;
            param_1[1] = iVar6;
            return;
          }
          if ((bVar1) && (*(int *)(param_6 + (longlong)(iVar11 + iVar15) * 4) == 2)) {
            *param_1 = iVar13;
            param_1[1] = iVar11;
            return;
          }
          if ((bVar3) && (*(int *)(param_6 + (longlong)(iVar6 + iVar15) * 4) == 2)) {
            *param_1 = iVar13;
            param_1[1] = iVar6;
            return;
          }
          iVar13 = iVar13 + 1;
          iVar11 = iVar11 + 1;
          iVar6 = iVar6 + -1;
          iVar8 = iVar8 - param_5;
          iVar15 = iVar15 + param_5;
        } while (iVar13 + -param_2 <= local_58);
      }
      bVar4 = true;
      bVar3 = true;
      bVar1 = true;
      if (0 < local_58 - iVar14) {
        iVar15 = iVar9 + iVar10;
        iVar13 = iVar7;
        iVar8 = iVar5;
        iVar11 = param_3;
        iVar6 = param_3;
        bVar2 = bVar3;
        do {
          if ((((!bVar1) && (!bVar3)) && (!bVar2)) && (!bVar4)) break;
          iVar12 = iVar10 + iVar11 + local_58;
          if ((bVar1) && ((iVar15 < 0 || (iVar11 < 0)))) {
            bVar1 = false;
          }
          if ((bVar2) && ((iVar15 < 0 || (param_5 <= iVar6)))) {
            bVar2 = false;
          }
          if ((bVar3) && ((param_4 <= iVar12 || (iVar11 < 0)))) {
            bVar3 = false;
          }
          if ((bVar4) && ((param_4 <= iVar12 || (param_5 <= iVar6)))) {
            bVar4 = false;
          }
          if ((bVar1) && (*(int *)(param_6 + (longlong)(iVar8 + iVar11) * 4) == 2)) {
            *param_1 = iVar15;
            param_1[1] = iVar11;
            return;
          }
          if ((bVar2) && (*(int *)(param_6 + (longlong)(iVar8 + iVar6) * 4) == 2)) {
            *param_1 = iVar15;
            param_1[1] = iVar6;
            return;
          }
          if ((bVar3) && (*(int *)(param_6 + (longlong)(iVar13 + iVar11) * 4) == 2)) {
            *param_1 = iVar12;
            param_1[1] = iVar11;
            return;
          }
          if ((bVar4) && (*(int *)(param_6 + (longlong)(iVar13 + iVar6) * 4) == 2)) {
            *param_1 = iVar12;
            param_1[1] = iVar6;
            return;
          }
          iVar6 = iVar6 + 1;
          iVar15 = iVar15 + 1;
          iVar8 = iVar8 + param_5;
          iVar13 = iVar13 - param_5;
          iVar11 = iVar11 + -1;
        } while (iVar6 - param_3 < local_58 - iVar14);
      }
      local_58 = local_58 + 1;
      iVar7 = iVar7 + param_5;
      iVar5 = iVar5 - param_5;
    } while (local_58 < param_4 + param_5);
  }
  param_1[0] = -1;
  param_1[1] = -1;
  return;
}




/* FUN_1805d2dd0 @ 0x1805d2dd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805d2dd0(longlong param_1,longlong param_2,longlong param_3,undefined4 *param_4,
                  longlong param_5,undefined8 *param_6,undefined8 param_7,int param_8,int param_9,
                  char param_10)

{
  longlong *plVar1;
  float fVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  uint **ppuVar11;
  longlong lVar12;
  float *pfVar13;
  ulonglong uVar14;
  longlong lVar15;
  uint *puVar16;
  float *pfVar17;
  float *pfVar18;
  undefined8 *puVar19;
  float *pfVar20;
  undefined4 *puVar21;
  uint *puVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  longlong lVar25;
  int iVar26;
  bool bVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  float fVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  undefined4 uVar51;
  undefined4 uVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  undefined4 uVar55;
  undefined4 uVar56;
  undefined1 auStack_6e8 [32];
  undefined8 *local_6c8;
  undefined4 *local_6c0;
  uint local_6b8 [2];
  undefined8 local_6b0;
  undefined8 local_6a8;
  undefined8 local_6a0;
  undefined8 local_698;
  longlong local_690;
  int local_688;
  uint local_684;
  uint local_680;
  int local_67c;
  undefined8 local_678;
  longlong lStack_670;
  undefined8 local_668;
  undefined8 uStack_660;
  float fStack_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  undefined4 uStack_644;
  float *local_640;
  uint local_638;
  undefined4 uStack_634;
  undefined4 *local_628;
  longlong local_620;
  longlong local_618;
  undefined8 local_610;
  longlong local_608;
  undefined8 local_600;
  longlong local_5f8;
  float *local_5f0;
  int local_5e8;
  int local_5e4;
  float *local_5e0;
  undefined8 local_5d8;
  undefined8 local_5d0;
  longlong local_5c8;
  undefined8 local_5c0;
  float local_5b8;
  float fStack_5b4;
  longlong local_5b0;
  undefined8 local_5a8;
  longlong local_5a0;
  undefined8 local_598;
  undefined8 local_590;
  undefined1 local_588 [16];
  longlong local_578;
  float local_570;
  float fStack_56c;
  float fStack_568;
  undefined4 uStack_564;
  undefined1 local_558 [16];
  longlong local_548;
  uint local_538 [256];
  uint *local_138;
  uint *puStack_130;
  undefined8 local_128;
  undefined4 local_120;
  int local_118;
  char local_114;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  uint **local_f0;
  ulonglong local_e8 [22];
  
  local_590 = 0xfffffffffffffffe;
  local_e8[0] = DAT_180cfa388 ^ (ulonglong)auStack_6e8;
  local_5b0 = param_5;
  local_67c = param_9;
  param_9 = param_9 * param_8;
  lVar25 = *(longlong *)(param_1 + 0x18);
  lVar12 = *(longlong *)(lVar25 + 0x32c0) - *(longlong *)(lVar25 + 0x32b8);
  lVar12 = lVar12 / 6 + (lVar12 >> 0x3f);
  iVar26 = (int)(lVar12 >> 2) - (int)(lVar12 >> 0x3f);
  local_6a0 = &local_138;
  local_138 = (uint *)0x0;
  puStack_130 = (uint *)0x0;
  uVar10 = 0;
  local_128 = 0;
  local_120 = 3;
  local_114 = '\x01';
  local_118 = 0;
  lVar12 = (longlong)param_9;
  local_690 = lVar25;
  local_628 = param_4;
  local_620 = lVar12;
  local_618 = param_2;
  local_5f8 = param_1;
  if (param_9 == 1) {
    local_6b8[0] = 0;
    if (0 < iVar26) {
      do {
        uVar8 = (uint)uVar10;
        lVar12 = *(longlong *)(*(longlong *)(lVar25 + 0x32b8) + (longlong)(int)uVar8 * 0x18);
        fVar33 = *(float *)(lVar12 + 0xec) - *(float *)((longlong)param_6 + 0x1c);
        fVar35 = *(float *)(lVar12 + 0xe8) - *(float *)(param_6 + 3);
        fVar48 = *(float *)(*(longlong *)(lVar25 + 0x32b8) + 0xc + (longlong)(int)uVar8 * 0x18);
        if (fVar35 * fVar35 + fVar33 * fVar33 < fVar48 * fVar48) {
          if (local_114 != '\0') {
            if (local_118 + 1 < 0x101) {
              local_538[local_118] = uVar8;
              local_118 = local_118 + 1;
              goto LAB_1805d2ff6;
            }
            vector_uint32_resize(&local_138,0x200);
            puVar22 = local_538;
            if (local_114 == '\0') {
              puVar22 = local_138;
            }
            puVar16 = local_538;
            if (local_114 == '\0') {
              puVar16 = local_138;
            }
            FUN_18041c640(&local_138,puVar16,puVar22 + 0x100);
            local_114 = '\0';
          }
          vector_push_uint(&local_138,local_6b8);
        }
LAB_1805d2ff6:
        local_6b8[0] = uVar8 + 1;
        uVar10 = (ulonglong)local_6b8[0];
      } while ((int)local_6b8[0] < iVar26);
    }
  }
  else if (param_9 < 3) {
    puVar19 = &local_6a0;
    lVar15 = 2;
    do {
      pointer_init_null(puVar19);
      fVar35 = _DAT_180b28510;
      fVar33 = _DAT_180b27fa0;
      fVar48 = DAT_180b26734;
      puVar19 = puVar19 + 1;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
    fVar29 = *(float *)(param_3 + -8 + lVar12 * 8);
    fVar34 = *(float *)(param_3 + -4 + lVar12 * 8);
    local_6b0 = (uint **)CONCAT44((fVar34 * param_7._4_4_ - fVar29 * (float)param_7) +
                                  *(float *)((longlong)param_6 + 0x1c),
                                  fVar29 * param_7._4_4_ + fVar34 * (float)param_7 +
                                  *(float *)(param_6 + 3));
    local_6a0 = local_6b0;
    fVar29 = *(float *)(param_3 + -0x10 + lVar12 * 8);
    fVar34 = *(float *)(param_3 + -0xc + lVar12 * 8);
    local_6b0 = (uint **)CONCAT44((fVar34 * param_7._4_4_ - fVar29 * (float)param_7) +
                                  *(float *)((longlong)param_6 + 0x1c),
                                  fVar29 * param_7._4_4_ + fVar34 * (float)param_7 +
                                  *(float *)(param_6 + 3));
    local_698 = local_6b0;
    local_6b8[0] = 0;
    if (0 < iVar26) {
      do {
        uVar8 = local_6b8[0];
        lVar12 = *(longlong *)(lVar25 + 0x32b8);
        lVar15 = *(longlong *)(lVar12 + (longlong)(int)local_6b8[0] * 0x18);
        fVar39 = local_698._4_4_ - local_6a0._4_4_;
        fVar36 = (float)local_698 - (float)local_6a0;
        fVar37 = fVar36 * fVar36 + fVar39 * fVar39;
        fVar29 = (float)(fVar37 <= fVar48) * fVar48;
        fVar37 = fVar37 + fVar29;
        auVar32 = rsqrtss(ZEXT416((uint)fVar29),ZEXT416((uint)fVar37));
        fVar29 = auVar32._0_4_;
        fVar31 = fVar33 * fVar29 * (fVar35 - fVar37 * fVar29 * fVar29);
        fVar29 = *(float *)(lVar15 + 0xec);
        fVar34 = *(float *)(lVar15 + 0xe8);
        fVar38 = (fVar34 - (float)local_6a0) * fVar31 * fVar36 +
                 (fVar29 - local_6a0._4_4_) * fVar31 * fVar39;
        ppuVar11 = local_6a0;
        if (((0.0 <= fVar38) && (0.0 < fVar31 * fVar37)) &&
           (ppuVar11 = local_698, fVar38 <= fVar31 * fVar37)) {
          local_6b0 = (uint **)CONCAT44(fVar31 * fVar39 * fVar38 + local_6a0._4_4_,
                                        fVar31 * fVar36 * fVar38 + (float)local_6a0);
          ppuVar11 = local_6b0;
        }
        local_6a8._4_4_ = (float)((ulonglong)ppuVar11 >> 0x20);
        fVar29 = fVar29 - local_6a8._4_4_;
        local_6a8._0_4_ = SUB84(ppuVar11,0);
        fVar34 = fVar34 - (float)local_6a8;
        fVar36 = *(float *)(lVar12 + 0xc + (longlong)(int)local_6b8[0] * 0x18);
        local_6a8 = ppuVar11;
        if (fVar34 * fVar34 + fVar29 * fVar29 < fVar36 * fVar36) {
          if (local_114 != '\0') {
            if (local_118 + 1 < 0x101) {
              local_538[local_118] = local_6b8[0];
              local_118 = local_118 + 1;
              goto LAB_1805d36c0;
            }
            vector_uint32_resize(&local_138,0x200,lVar12,0);
            puVar22 = local_538;
            if (local_114 == '\0') {
              puVar22 = local_138;
            }
            puVar16 = local_538;
            if (local_114 == '\0') {
              puVar16 = local_138;
            }
            FUN_18041c640(&local_138,puVar16,puVar22 + 0x100);
            local_114 = '\0';
          }
          vector_push_uint(&local_138,local_6b8);
        }
LAB_1805d36c0:
        local_6b8[0] = uVar8 + 1;
      } while ((int)local_6b8[0] < iVar26);
    }
  }
  else {
    fVar35 = DAT_180b27598;
    fVar29 = DAT_180b27598;
    fVar48 = DAT_180b277e8;
    fVar33 = DAT_180b277e8;
    if (3 < lVar12) {
      pfVar13 = (float *)(param_3 + 0x14);
      lVar15 = (lVar12 - 4U >> 2) + 1;
      uVar10 = lVar15 * 4;
      do {
        fVar34 = pfVar13[-5];
        fVar36 = pfVar13[-4];
        fVar37 = fVar34;
        if (fVar35 <= fVar34) {
          fVar37 = fVar35;
        }
        if (fVar34 <= fVar48) {
          fVar34 = fVar48;
        }
        fVar48 = fVar36;
        if (fVar29 <= fVar36) {
          fVar48 = fVar29;
        }
        if (fVar36 <= fVar33) {
          fVar36 = fVar33;
        }
        fVar33 = pfVar13[-3];
        fVar35 = pfVar13[-2];
        fVar29 = fVar33;
        if (fVar37 <= fVar33) {
          fVar29 = fVar37;
        }
        if (fVar33 <= fVar34) {
          fVar33 = fVar34;
        }
        fVar34 = fVar35;
        if (fVar48 <= fVar35) {
          fVar34 = fVar48;
        }
        if (fVar35 <= fVar36) {
          fVar35 = fVar36;
        }
        fVar36 = pfVar13[-1];
        fVar37 = *pfVar13;
        fVar38 = fVar36;
        if (fVar29 <= fVar36) {
          fVar38 = fVar29;
        }
        if (fVar36 <= fVar33) {
          fVar36 = fVar33;
        }
        fVar39 = fVar37;
        if (fVar34 <= fVar37) {
          fVar39 = fVar34;
        }
        if (fVar37 <= fVar35) {
          fVar37 = fVar35;
        }
        fVar48 = pfVar13[1];
        fVar33 = pfVar13[2];
        fVar35 = fVar48;
        if (fVar38 <= fVar48) {
          fVar35 = fVar38;
        }
        if (fVar48 <= fVar36) {
          fVar48 = fVar36;
        }
        fVar29 = fVar33;
        if (fVar39 <= fVar33) {
          fVar29 = fVar39;
        }
        if (fVar33 <= fVar37) {
          fVar33 = fVar37;
        }
        pfVar13 = pfVar13 + 8;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
    }
    for (; (longlong)uVar10 < lVar12; uVar10 = uVar10 + 1) {
      fVar34 = *(float *)(param_3 + uVar10 * 8);
      fVar36 = *(float *)(param_3 + 4 + uVar10 * 8);
      fVar37 = fVar34;
      if (fVar35 <= fVar34) {
        fVar37 = fVar35;
      }
      if (fVar34 <= fVar48) {
        fVar34 = fVar48;
      }
      fVar48 = fVar36;
      if (fVar29 <= fVar36) {
        fVar48 = fVar29;
      }
      if (fVar36 <= fVar33) {
        fVar36 = fVar33;
      }
      fVar35 = fVar37;
      fVar29 = fVar48;
      fVar48 = fVar34;
      fVar33 = fVar36;
    }
    if (fVar48 == fVar35) {
      fVar48 = fVar48 + DAT_180b26854;
    }
    if (fVar33 == fVar29) {
      fVar33 = fVar33 + DAT_180b26854;
    }
    puVar19 = &local_108;
    lVar12 = 4;
    do {
      pointer_init_null(puVar19);
      puVar19 = puVar19 + 1;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    fVar34 = *(float *)((longlong)param_6 + 0x1c);
    fVar36 = *(float *)(param_6 + 3);
    local_6b0 = (uint **)CONCAT44((param_7._4_4_ * fVar29 - (float)param_7 * fVar35) + fVar34,
                                  (float)param_7 * fVar29 + param_7._4_4_ * fVar35 + fVar36);
    local_108 = local_6b0;
    local_6b0 = (uint **)CONCAT44((param_7._4_4_ * fVar29 - (float)param_7 * fVar48) + fVar34,
                                  param_7._4_4_ * fVar48 + (float)param_7 * fVar29 + fVar36);
    uStack_100 = local_6b0;
    local_6b0 = (uint **)CONCAT44((param_7._4_4_ * fVar33 - (float)param_7 * fVar48) + fVar34,
                                  (float)param_7 * fVar33 + param_7._4_4_ * fVar48 + fVar36);
    local_f8 = local_6b0;
    local_6b0 = (uint **)CONCAT44((param_7._4_4_ * fVar33 - (float)param_7 * fVar35) + fVar34,
                                  (float)param_7 * fVar33 + param_7._4_4_ * fVar35 + fVar36);
    local_f0 = local_6b0;
    local_6a0 = (uint **)local_588;
    local_588 = ZEXT416(0);
    local_570 = 4.2039e-45;
    local_610 = &local_108;
    local_578 = lVar12;
    local_558 = local_588;
    local_548 = lVar12;
    FUN_18073ccb0(&local_108,local_e8);
    FUN_18073c2e0(local_588,&local_610,4);
    local_6b8[0] = 0;
    if (0 < iVar26) {
      do {
        uVar8 = local_6b8[0];
        lVar15 = (longlong)(int)local_6b8[0];
        lVar12 = *(longlong *)(lVar25 + 0x32b8);
        fVar48 = (float)FUN_18073b5b0(local_588,*(longlong *)(lVar12 + lVar15 * 0x18) + 0xe8,
                                      &local_6a0);
        if ((fVar48 < *(float *)(lVar12 + 0xc + lVar15 * 0x18)) ||
           (cVar6 = FUN_18073af10(local_588,*(longlong *)(lVar12 + lVar15 * 0x18) + 0xe8),
           cVar6 != '\0')) {
          if (local_114 != '\0') {
            if (local_118 + 1 < 0x101) {
              local_538[local_118] = uVar8;
              local_118 = local_118 + 1;
              goto LAB_1805d33cd;
            }
            vector_uint32_resize(&local_138,0x200);
            puVar22 = local_538;
            if (local_114 == '\0') {
              puVar22 = local_138;
            }
            puVar16 = local_538;
            if (local_114 == '\0') {
              puVar16 = local_138;
            }
            FUN_18041c640(&local_138,puVar16,puVar22 + 0x100);
            local_114 = '\0';
          }
          vector_push_uint(&local_138,local_6b8);
        }
LAB_1805d33cd:
        local_6b8[0] = uVar8 + 1;
      } while ((int)local_6b8[0] < iVar26);
    }
    local_6a0 = (uint **)local_588;
    if ((uint *)local_588._0_8_ != (uint *)0x0) {
      FUN_18074b280();
    }
  }
  local_678 = *param_6;
  lStack_670 = param_6[1];
  local_668 = param_6[2];
  local_5f0 = (float *)(param_6 + 3);
  fVar48 = *local_5f0;
  fVar33 = *(float *)((longlong)param_6 + 0x1c);
  uStack_660 = *(undefined8 *)local_5f0;
  fVar35 = *(float *)(param_6 + 4);
  uVar3 = *(undefined4 *)((longlong)param_6 + 0x24);
  uVar41 = *(undefined4 *)(param_6 + 5);
  uVar43 = *(undefined4 *)((longlong)param_6 + 0x2c);
  uVar45 = *(undefined4 *)(param_6 + 6);
  uVar47 = *(undefined4 *)((longlong)param_6 + 0x34);
  pfVar13 = (float *)param_6[7];
  local_6b8[0] = *(uint *)(param_6 + 8);
  local_688 = *(int *)(local_618 + 4);
  local_684 = local_6b8[0];
  local_680 = local_6b8[0];
  fStack_658 = fVar35;
  uStack_654 = uVar3;
  uStack_650 = uVar41;
  uStack_64c = uVar43;
  uStack_648 = uVar45;
  uStack_644 = uVar47;
  local_640 = pfVar13;
  local_638 = local_6b8[0];
  local_608 = lStack_670;
  local_600 = local_668;
  local_5d8 = local_668;
  local_5d0 = local_678;
  local_5c8 = lStack_670;
  local_5c0 = local_668;
  local_5a8 = local_678;
  local_5a0 = lStack_670;
  local_598 = local_678;
  local_570 = fVar48;
  fStack_56c = fVar33;
  fStack_568 = fVar35;
  uStack_564 = uVar3;
  FUN_180554760(param_6,2);
  uVar8 = DAT_180b28950;
  fVar34 = DAT_180b2759c;
  fVar29 = DAT_180b26f2c;
  if ((*(int *)(param_6 + 8) < 2) || (local_6b0 = (uint **)param_6[1], local_6b0 == (uint **)0x0)) {
    uVar23 = 0;
    uVar10 = local_620 * 4 + 3U >> 2;
    if (local_628 + local_620 < local_628) {
      uVar10 = uVar23;
    }
    if (uVar10 != 0) {
      uVar14 = uVar23;
      puVar21 = local_628;
      if ((3 < uVar10) &&
         ((&DAT_180a7744c < local_628 || (uVar14 = 0, local_628 + (uVar10 - 1) < &DAT_180a7744c))))
      {
        do {
          uVar23 = uVar23 + 4;
        } while (uVar23 != (uVar10 & 0xfffffffffffffffc));
        for (uVar14 = uVar10 & 0x3ffffffffffffffc; uVar14 != 0; uVar14 = uVar14 - 1) {
          *puVar21 = 1;
          puVar21 = puVar21 + 1;
        }
        puVar21 = local_628 + (uVar10 & 0xfffffffffffffffc);
        uVar14 = uVar23;
      }
      for (; uVar14 != uVar10; uVar14 = uVar14 + 1) {
        *puVar21 = 1;
        puVar21 = puVar21 + 1;
      }
    }
  }
  else if (0 < local_620) {
    ppuVar11 = (uint **)(param_3 + 4);
    local_618 = local_618 - param_3;
    pfVar18 = pfVar13;
    pfVar20 = pfVar13;
    fVar38 = fVar48;
    fVar39 = fVar33;
    uVar49 = uVar41;
    uVar50 = uVar43;
    uVar51 = uVar45;
    uVar52 = uVar47;
    uVar53 = uVar41;
    uVar54 = uVar43;
    uVar55 = uVar45;
    uVar56 = uVar47;
    fVar36 = fVar48;
    fVar37 = fVar33;
    do {
      local_5e4 = *(int *)(local_618 + -4 + (longlong)ppuVar11);
      local_5e8 = *(int *)(local_618 + (longlong)ppuVar11);
      local_6a0 = (uint **)(longlong)(local_67c * local_5e4 + local_5e8);
      pfVar17 = pfVar18;
      local_6a8 = ppuVar11;
      uVar40 = uVar53;
      uVar42 = uVar54;
      uVar44 = uVar55;
      uVar46 = uVar56;
      if (local_628[(longlong)local_6a0] == 0) {
        bVar27 = local_688 != local_5e8;
        local_678 = local_5a8;
        lStack_670 = local_5a0;
        pfVar17 = pfVar13;
        pfVar13 = pfVar18;
        uVar40 = uVar41;
        uVar42 = uVar43;
        uVar44 = uVar45;
        uVar46 = uVar47;
        fVar31 = fVar48;
        fVar30 = fVar33;
        fVar48 = fVar36;
        fVar33 = fVar37;
        local_638 = local_684;
        if (bVar27) {
          local_5d8 = local_5c0;
          local_5d0 = local_598;
          local_608 = local_5c8;
          local_600 = local_5c0;
          local_6b8[0] = local_680;
          local_678 = local_598;
          lStack_670 = local_5c8;
          pfVar17 = pfVar20;
          pfVar13 = pfVar20;
          uVar40 = uVar49;
          uVar42 = uVar50;
          uVar44 = uVar51;
          uVar46 = uVar52;
          fVar31 = fVar38;
          fVar30 = fVar39;
          uVar53 = uVar49;
          uVar54 = uVar50;
          uVar55 = uVar51;
          uVar56 = uVar52;
          fVar48 = fVar38;
          fVar33 = fVar39;
          local_638 = local_680;
          local_688 = local_5e8;
          fStack_56c = fVar39;
        }
        uVar24 = local_5d8;
        local_668 = local_5d8;
        uStack_660 = CONCAT44(fVar30,fVar31);
        fStack_5b4 = (*(float *)ppuVar11 * param_7._4_4_ -
                     *(float *)((longlong)ppuVar11 + -4) * (float)param_7) + local_5f0[1];
        local_5b8 = *(float *)((longlong)ppuVar11 + -4) * param_7._4_4_ +
                    *(float *)ppuVar11 * (float)param_7 + *local_5f0;
        if ((fVar31 != local_5b8) || (fVar36 = fVar31, fVar37 = fVar30, fStack_56c != fStack_5b4)) {
          if (local_638 != 0) {
            local_638 = 0;
          }
          uStack_660 = CONCAT44(fStack_5b4,local_5b8);
          fVar36 = local_5b8;
          fVar37 = fStack_5b4;
        }
        local_5a8 = local_5d0;
        local_5a0 = local_608;
        local_5d8 = local_600;
        local_684 = local_6b8[0];
        local_600 = uVar24;
        local_108 = CONCAT44(uVar54,uVar53);
        uStack_100 = CONCAT44(uVar56,uVar55);
        if (bVar27) {
          local_5c0 = uVar24;
          pfVar20 = pfVar17;
          fVar38 = fVar36;
          fVar39 = fVar37;
          uVar49 = uVar53;
          uVar50 = uVar54;
          uVar51 = uVar55;
          uVar52 = uVar56;
          local_680 = local_638;
          local_5c8 = lStack_670;
          local_598 = local_678;
        }
        bVar4 = true;
        bVar27 = true;
        uVar41 = uVar53;
        uVar43 = uVar54;
        uVar45 = uVar55;
        uVar47 = uVar56;
        local_6b8[0] = local_638;
        fStack_658 = fVar35;
        uStack_654 = uVar3;
        uStack_650 = uVar53;
        uStack_64c = uVar54;
        uStack_648 = uVar55;
        uStack_644 = uVar56;
        local_640 = pfVar17;
        local_608 = lStack_670;
        local_5e0 = pfVar13;
        local_5d0 = local_678;
        local_570 = fVar48;
        fStack_56c = fVar33;
        fStack_568 = fVar35;
        uStack_564 = uVar3;
        if ((*(longlong *)(lVar25 + 0x3220) - *(longlong *)(lVar25 + 0x3218) & 0xfffffffffffffff8U)
            != 0) {
          cVar6 = FUN_1805cea80(local_5f8,&uStack_660);
          if (((cVar6 == '\0') || (FUN_180554760(&local_678,1), (int)local_638 < 1)) ||
             (lStack_670 == 0)) {
            bVar27 = false;
            local_6a8 = ppuVar11;
          }
          else {
            FUN_180554760(&local_678,1);
            lVar12 = 0;
            if (0 < (int)local_638) {
              lVar12 = lStack_670;
            }
            if (*(float *)(local_6b0 + 0x25) == *(float *)(lVar12 + 0x128)) {
              if (param_10 != '\0') {
                FUN_180554760(&local_678,1);
                lVar12 = 0;
                if (0 < (int)local_638) {
                  lVar12 = lStack_670;
                }
                if ((int)*(float *)(local_6b0 + 0x26) % 10 != *(int *)(lVar12 + 0x130) % 10) {
                  bVar27 = false;
                  local_6a8 = ppuVar11;
                  goto LAB_1805d3dc3;
                }
              }
              lVar25 = local_690;
              iVar26 = 0;
              puVar22 = local_138;
              cVar6 = local_114;
              while( true ) {
                pfVar13 = local_5e0;
                iVar5 = local_67c;
                iVar9 = local_118;
                if (cVar6 == '\0') {
                  iVar9 = (int)((longlong)puStack_130 - (longlong)puVar22 >> 2);
                }
                if (iVar9 <= iVar26) break;
                puVar16 = puVar22;
                if (cVar6 != '\0') {
                  puVar16 = local_538;
                }
                uVar24 = *(undefined8 *)
                          (*(longlong *)(lVar25 + 0x32b8) + (longlong)(int)puVar16[iVar26] * 0x18);
                cVar7 = FUN_180413700(uVar24,&uStack_660);
                if (cVar7 != '\0') {
                  fVar30 = (float)FUN_180413960(uVar24,&uStack_660);
                  FUN_180554760(&local_678,1);
                  fVar31 = fStack_658;
                  if ((int)local_638 < 1) {
                    fVar31 = fVar34;
                  }
                  puVar22 = local_138;
                  cVar6 = local_114;
                  bVar27 = bVar4;
                  if ((float)((uint)(fVar30 - fVar31) & uVar8) < fVar29) {
                    bVar27 = false;
                    bVar4 = bVar27;
                  }
                }
                iVar26 = iVar26 + 1;
              }
              if (bVar27) {
                local_6c0 = local_628;
                local_6c8 = (undefined8 *)CONCAT44(local_6c8._4_4_,local_67c);
                FUN_1805d29e0(&local_610,local_5e4,local_5e8,param_8);
                if (-1 < (int)local_610) {
                  plVar1 = (longlong *)
                           (local_5b0 + (longlong)((int)local_610 * iVar5 + local_610._4_4_) * 0x48)
                  ;
                  pfVar18 = (float *)(plVar1 + 3);
                  fVar31 = *(float *)((longlong)plVar1 + 0x1c) - uStack_660._4_4_;
                  fVar30 = (*pfVar18 - (float)uStack_660) * (*pfVar18 - (float)uStack_660) +
                           fVar31 * fVar31;
                  fVar31 = fVar29;
                  if (DAT_180b26e1c < fVar30) {
                    fVar31 = SQRT(SQRT(fVar30)) * fVar29;
                  }
                  local_5e0 = pfVar18;
                  FUN_180554760(&local_678,1);
                  fVar30 = fStack_658;
                  if ((int)local_638 < 1) {
                    fVar30 = fVar34;
                  }
                  FUN_180554760(plVar1,1);
                  fVar2 = fVar34;
                  if (0 < (int)plVar1[8]) {
                    fVar2 = *(float *)(plVar1 + 4);
                  }
                  bVar4 = false;
                  if ((float)((uint)(fVar30 - fVar2) & uVar8) <= fVar31) {
                    bVar4 = bVar27;
                  }
                  bVar27 = bVar4;
                  if (bVar4) {
                    fVar31 = (float)((uint)(uStack_660._4_4_ - local_5f0[1]) & uVar8) +
                             (float)((uint)((float)uStack_660 - *local_5f0) & uVar8);
                    if (((*plVar1 == 0) || (cVar6 = FUN_1805554a0(pfVar18), cVar6 == '\0')) ||
                       ((FUN_180554760(plVar1,1), (int)plVar1[8] < 1 || (plVar1[1] == 0)))) {
                      lVar25 = *(longlong *)(local_5f8 + 0x18);
                      FUN_180554760(&local_678,1);
                      lVar12 = 0;
                      if (0 < (int)local_638) {
                        lVar12 = lStack_670;
                      }
                      if (lVar12 != 0) {
                        local_6c0 = (undefined4 *)CONCAT44(local_6c0._4_4_,fVar31 + fVar31);
                        local_6c8 = &uStack_660;
                        cVar6 = FUN_1805db530(lVar25 + 0x2da0,local_6b0,lVar12,local_5f0);
                        if (cVar6 != '\0') goto LAB_1805d3db2;
                      }
                      bVar27 = false;
                    }
                    else {
                      lVar25 = *(longlong *)(local_5f8 + 0x18);
                      fVar30 = fVar31 + fVar31;
                      if (DAT_180b27244 <= fVar31 + fVar31) {
                        fVar30 = DAT_180b27244;
                      }
                      FUN_180554760(&local_678,1);
                      lVar12 = 0;
                      if (0 < (int)local_638) {
                        lVar12 = lStack_670;
                      }
                      FUN_180554760(plVar1,1);
                      if ((int)plVar1[8] < 1) {
                        lVar15 = 0;
                      }
                      else {
                        lVar15 = plVar1[1];
                      }
                      bVar28 = false;
                      if (lVar12 != 0) {
                        local_6c0 = (undefined4 *)CONCAT44(local_6c0._4_4_,fVar30);
                        local_6c8 = &uStack_660;
                        cVar6 = FUN_1805db530(lVar25 + 0x2da0,lVar15,lVar12,local_5e0);
                        bVar28 = cVar6 != '\0';
                      }
                      bVar27 = false;
                      if (bVar28) {
                        bVar27 = bVar4;
                      }
                    }
                  }
                }
              }
LAB_1805d3db2:
              lVar25 = local_690;
              uVar41 = (undefined4)local_108;
              uVar43 = local_108._4_4_;
              uVar45 = (undefined4)uStack_100;
              uVar47 = uStack_100._4_4_;
            }
            else {
              bVar27 = false;
              local_6a8 = ppuVar11;
            }
          }
        }
LAB_1805d3dc3:
        puVar19 = (undefined8 *)(local_5b0 + (longlong)local_6a0 * 0x48);
        *puVar19 = local_678;
        puVar19[1] = lStack_670;
        puVar19 = (undefined8 *)(local_5b0 + 0x10 + (longlong)local_6a0 * 0x48);
        *puVar19 = local_668;
        puVar19[1] = uStack_660;
        puVar19 = (undefined8 *)(local_5b0 + 0x20 + (longlong)local_6a0 * 0x48);
        *puVar19 = CONCAT44(uStack_654,fStack_658);
        puVar19[1] = CONCAT44(uStack_64c,uStack_650);
        puVar19 = (undefined8 *)(local_5b0 + 0x30 + (longlong)local_6a0 * 0x48);
        *puVar19 = CONCAT44(uStack_644,uStack_648);
        puVar19[1] = local_640;
        *(ulonglong *)(local_5b0 + 0x40 + (longlong)local_6a0 * 0x48) =
             CONCAT44(uStack_634,local_638);
        local_628[(longlong)local_6a0] = bVar27 + 1;
      }
      ppuVar11 = local_6a8 + 1;
      local_620 = local_620 + -1;
      pfVar18 = pfVar17;
      uVar53 = uVar40;
      uVar54 = uVar42;
      uVar55 = uVar44;
      uVar56 = uVar46;
    } while (local_620 != 0);
    local_620 = 0;
    local_6a8 = ppuVar11;
  }
  if (local_114 == '\0') {
    puStack_130 = local_138;
    local_114 = '\x01';
  }
  local_118 = 0;
  local_6a0 = &local_138;
  if (local_138 != (uint *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1805d3fe0 @ 0x1805d3fe0 */

undefined8
FUN_1805d3fe0(longlong param_1,longlong *param_2,longlong param_3,longlong *param_4,float param_5)

{
  float *pfVar1;
  undefined8 *puVar2;
  longlong lVar3;
  uint uVar4;
  char cVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 uVar9;
  float fVar10;
  float extraout_XMM0_Da;
  float fVar11;
  float fVar12;
  float fVar13;
  
  pfVar1 = (float *)(param_3 + 0x18);
  cVar5 = FUN_1805cea80(param_1,pfVar1);
  if (cVar5 != '\0') {
    lVar8 = *(longlong *)(param_1 + 0x18);
    if ((*(longlong *)(lVar8 + 0x3220) - *(longlong *)(lVar8 + 0x3218) & 0xfffffffffffffff8U) == 0)
    {
      return 1;
    }
    FUN_180554760(param_2,2);
    if ((((1 < (int)param_2[8]) && (param_2[1] != 0)) &&
        (FUN_180554760(param_3,2), uVar4 = DAT_180b28950, fVar12 = DAT_180b26f2c,
        1 < *(int *)(param_3 + 0x40))) && (*(longlong *)(param_3 + 8) != 0)) {
      if ((*param_4 != 0) && (cVar5 = FUN_1805554a0(param_4 + 3), cVar5 != '\0')) {
        fVar10 = *(float *)((longlong)param_4 + 0x1c) - *(float *)(param_3 + 0x1c);
        fVar13 = (*(float *)(param_4 + 3) - *pfVar1) * (*(float *)(param_4 + 3) - *pfVar1) +
                 fVar10 * fVar10;
        fVar10 = fVar12;
        if (DAT_180b26e1c < fVar13) {
          fVar10 = SQRT(SQRT(fVar13)) * fVar12;
        }
        fVar13 = (float)FUN_180555460(param_3,2);
        FUN_180555460(param_4,2);
        if (fVar10 < (float)((uint)(fVar13 - extraout_XMM0_Da) & uVar4)) {
          return 0;
        }
      }
      fVar10 = DAT_180b2759c;
      puVar2 = *(undefined8 **)(lVar8 + 0x32c0);
      for (puVar7 = *(undefined8 **)(lVar8 + 0x32b8); puVar7 != puVar2; puVar7 = puVar7 + 3) {
        uVar9 = *puVar7;
        cVar5 = FUN_180413700(uVar9,pfVar1);
        if (cVar5 != '\0') {
          fVar11 = (float)FUN_180413960(uVar9,pfVar1);
          FUN_180554760(param_3,2);
          fVar13 = fVar10;
          if (1 < *(int *)(param_3 + 0x40)) {
            fVar13 = *(float *)(param_3 + 0x20);
          }
          if ((float)((uint)(fVar11 - fVar13) & uVar4) < fVar12) {
            return 0;
          }
        }
      }
      if (((*param_4 == 0) || (cVar5 = FUN_1805554a0(param_4 + 3), cVar5 == '\0')) ||
         ((FUN_180554760(param_4,2), (int)param_4[8] < 2 || (param_4[1] == 0)))) {
        lVar3 = *(longlong *)(param_1 + 0x18);
        FUN_180554760(param_3,2);
        lVar8 = 0;
        lVar6 = lVar8;
        if (1 < *(int *)(param_3 + 0x40)) {
          lVar6 = *(longlong *)(param_3 + 8);
        }
        FUN_180554760(param_2,2);
        if (1 < (int)param_2[8]) {
          lVar8 = param_2[1];
        }
        if (lVar6 == 0) {
          return 0;
        }
        fVar12 = param_5 + param_5;
        param_4 = param_2;
      }
      else {
        lVar3 = *(longlong *)(param_1 + 0x18);
        fVar12 = param_5 + param_5;
        if (DAT_180b27244 <= param_5 + param_5) {
          fVar12 = DAT_180b27244;
        }
        FUN_180554760(param_3,2);
        lVar8 = 0;
        lVar6 = lVar8;
        if (1 < *(int *)(param_3 + 0x40)) {
          lVar6 = *(longlong *)(param_3 + 8);
        }
        FUN_180554760(param_4,2);
        if (1 < (int)param_4[8]) {
          lVar8 = param_4[1];
        }
        if (lVar6 == 0) {
          return 0;
        }
      }
      cVar5 = FUN_1805db530(lVar3 + 0x2da0,lVar8,lVar6,param_4 + 3,pfVar1,fVar12);
      if (cVar5 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}




/* FUN_1805d42f0 @ 0x1805d42f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_1805d42f0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4,
             float param_5,char param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  float fVar7;
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_178;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  int local_128;
  undefined4 uStack_124;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  int local_d8;
  float local_c8;
  float fStack_c4;
  
  if (param_5 <= DAT_180b26a2c) {
    param_5 = DAT_180b26a2c;
  }
  uVar1 = param_4[3];
  local_178._0_4_ = (float)param_3;
  fVar4 = (float)local_178;
  local_178._4_4_ = (float)((ulonglong)param_3 >> 0x20);
  fVar5 = local_178._4_4_;
  fVar10 = (float)local_178 - *(float *)(param_4 + 3);
  fVar11 = local_178._4_4_ - *(float *)((longlong)param_4 + 0x1c);
  local_168 = *param_4;
  uStack_160 = param_4[1];
  local_158 = param_4[2];
  local_130 = param_4[7];
  local_128 = *(int *)(param_4 + 8);
  fVar7 = fVar11 * fVar11 + fVar10 * fVar10;
  local_c8 = (float)local_178;
  fStack_c4 = local_178._4_4_;
  auVar8 = rsqrtss(ZEXT416((uint)fVar7),ZEXT416((uint)fVar7));
  fVar9 = auVar8._0_4_;
  uStack_150 = param_4[3];
  uStack_148 = param_4[4];
  fVar9 = _DAT_180b27fa0 * fVar9 * (_DAT_180b28510 - fVar7 * fVar9 * fVar9);
  uStack_140 = param_4[5];
  uStack_138 = param_4[6];
  FUN_180554760(&local_168,3);
  local_178._0_4_ = (float)uVar1;
  local_178._4_4_ = (float)((ulonglong)uVar1 >> 0x20);
  fVar7 = (fVar5 - local_178._4_4_) * (fVar5 - local_178._4_4_) +
          (fVar4 - (float)local_178) * (fVar4 - (float)local_178);
  local_100._0_4_ = (float)uStack_150;
  local_100._4_4_ = uStack_150._4_4_;
  uStack_f8 = (undefined4)uStack_148;
  uStack_f4 = uStack_148._4_4_;
  uVar1 = uStack_150;
  uVar2 = uStack_140;
  uVar3 = uStack_138;
  while( true ) {
    uStack_140._0_4_ = (undefined4)uVar2;
    uStack_140._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
    uStack_138._0_4_ = (undefined4)uVar3;
    uStack_138._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
    uStack_150._4_4_ = (float)((ulonglong)uVar1 >> 0x20);
    uStack_150 = uVar1;
    uStack_140 = uVar2;
    uStack_138 = uVar3;
    local_118 = local_168;
    local_110 = uStack_160;
    local_108 = local_158;
    local_e0 = local_130;
    local_d8 = local_128;
    if (fVar7 <= param_5 * param_5) break;
    local_178._0_4_ = (float)local_178 + fVar10 * fVar9 * param_5;
    local_178._4_4_ = local_178._4_4_ + fVar11 * fVar9 * param_5;
    local_f0 = (undefined4)uStack_140;
    uStack_ec = uStack_140._4_4_;
    uStack_e8 = (undefined4)uStack_138;
    uStack_e4 = uStack_138._4_4_;
    if ((((float)local_100 != (float)local_178) || (uStack_150._4_4_ != local_178._4_4_)) &&
       (local_100 = local_178, local_128 != 0)) {
      local_d8 = 0;
    }
    cVar6 = FUN_1805d3fe0(param_1,param_4,&local_118,&local_168,param_5 + param_5);
    if (cVar6 == '\0') {
      if (param_6 != '\0') goto LAB_1805d4642;
      local_100._0_4_ = (float)uStack_150;
      local_100._4_4_ = uStack_150._4_4_;
      uStack_f8 = (undefined4)uStack_148;
      uStack_f4 = uStack_148._4_4_;
    }
    else {
      uStack_140 = CONCAT44(uStack_ec,local_f0);
      uStack_138 = CONCAT44(uStack_e4,uStack_e8);
      local_168 = local_118;
      uStack_160 = local_110;
      local_158 = local_108;
      local_130 = local_e0;
      uStack_150 = local_100;
      uStack_148 = CONCAT44(uStack_f4,uStack_f8);
      local_128 = local_d8;
    }
    fVar7 = (fVar5 - local_178._4_4_) * (fVar5 - local_178._4_4_) +
            (fVar4 - (float)local_178) * (fVar4 - (float)local_178);
    uVar1 = uStack_150;
    uVar2 = uStack_140;
    uVar3 = uStack_138;
  }
  local_f0 = (undefined4)uStack_140;
  uStack_ec = uStack_140._4_4_;
  uStack_e8 = (undefined4)uStack_138;
  uStack_e4 = uStack_138._4_4_;
  if ((((float)local_100 != fVar4) || (uStack_150._4_4_ != fVar5)) &&
     (local_100 = CONCAT44(fStack_c4,local_c8), local_128 != 0)) {
    local_d8 = 0;
  }
  cVar6 = FUN_1805d3fe0(param_1,param_4,&local_118,&local_168,param_5 + param_5);
  if (cVar6 != '\0') {
    uStack_148 = CONCAT44(uStack_f4,uStack_f8);
    uStack_140 = CONCAT44(uStack_ec,local_f0);
    uStack_138 = CONCAT44(uStack_e4,uStack_e8);
    local_168 = local_118;
    uStack_160 = local_110;
    local_158 = local_108;
    local_130 = local_e0;
    uStack_150 = local_100;
    local_128 = local_d8;
  }
LAB_1805d4642:
  *param_2 = local_168;
  param_2[1] = uStack_160;
  param_2[2] = local_158;
  param_2[3] = uStack_150;
  param_2[4] = uStack_148;
  param_2[5] = uStack_140;
  param_2[6] = uStack_138;
  param_2[7] = local_130;
  param_2[8] = CONCAT44(uStack_124,local_128);
  return param_2;
}




/* FUN_1805d46e0 @ 0x1805d46e0 */

void FUN_1805d46e0(longlong param_1)

{
  if (*(char *)(param_1 + 0x424) == '\0') {
    *(undefined8 *)(param_1 + 0x408) = *(undefined8 *)(param_1 + 0x400);
    *(undefined1 *)(param_1 + 0x424) = 1;
  }
  *(undefined4 *)(param_1 + 0x420) = 0;
  if (*(longlong *)(param_1 + 0x400) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_1805d4740 @ 0x1805d4740 */

void FUN_1805d4740(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}




/* FUN_1805d4750 @ 0x1805d4750 */

undefined8 * FUN_1805d4750(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = 0;
  return param_1;
}




/* FUN_1805d4770 @ 0x1805d4770 */

void FUN_1805d4770(undefined8 param_1,float *param_2,float *param_3,float param_4,
                  undefined8 *param_5)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  *param_5 = 0;
  param_5[4] = *(undefined8 *)param_2;
  uVar1 = *(undefined8 *)param_3;
  *(float *)(param_5 + 6) = param_4 * param_4;
  param_5[5] = uVar1;
  fVar3 = DAT_180b26e14;
  fVar2 = DAT_180b26cd4;
  fVar4 = param_2[1] - param_4;
  fVar5 = param_2[1] + param_4;
  fVar7 = param_3[1] + param_4;
  fVar8 = param_3[1] - param_4;
  if (fVar7 <= fVar5) {
    fVar7 = fVar5;
  }
  if (fVar4 <= fVar8) {
    fVar8 = fVar4;
  }
  fVar6 = *param_2 - param_4;
  fVar4 = *param_3 - param_4;
  fVar5 = *param_2 + param_4;
  param_4 = *param_3 + param_4;
  if (fVar6 <= fVar4) {
    fVar4 = fVar6;
  }
  if (param_4 <= fVar5) {
    param_4 = fVar5;
  }
  fVar4 = fVar4 * DAT_180b26cd4;
  if (fVar4 <= 0.0) {
    fVar4 = fVar4 - DAT_180b26e14;
  }
  fVar8 = fVar8 * DAT_180b26cd4;
  if (fVar8 <= 0.0) {
    fVar8 = fVar8 - DAT_180b26e14;
  }
  param_4 = param_4 * DAT_180b26cd4;
  param_5[2] = CONCAT44((int)fVar8,(int)fVar4);
  if (param_4 <= 0.0) {
    param_4 = param_4 - fVar3;
  }
  fVar7 = fVar7 * fVar2;
  if (fVar7 <= 0.0) {
    fVar7 = fVar7 - fVar3;
  }
  param_5[1] = CONCAT44((int)fVar8,(int)fVar4);
  param_5[3] = CONCAT44((int)fVar7,(int)param_4);
  FUN_1805d8a90(param_1,param_5);
  return;
}




/* FUN_1805d4890 @ 0x1805d4890 */

void FUN_1805d4890(undefined8 param_1,float *param_2,float param_3,undefined8 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar4 = DAT_180b26cd4;
  *param_4 = 0;
  param_4[4] = *(undefined8 *)param_2;
  *(float *)(param_4 + 5) = param_3 * param_3;
  fVar2 = DAT_180b26e14;
  fVar1 = param_2[1];
  fVar6 = (*param_2 - param_3) * fVar4;
  if (fVar6 <= 0.0) {
    fVar6 = fVar6 - DAT_180b26e14;
  }
  fVar3 = (fVar1 - param_3) * fVar4;
  if (fVar3 <= 0.0) {
    fVar3 = fVar3 - DAT_180b26e14;
  }
  fVar5 = (*param_2 + param_3) * fVar4;
  param_4[2] = CONCAT44((int)fVar3,(int)fVar6);
  if (fVar5 <= 0.0) {
    fVar5 = fVar5 - fVar2;
  }
  fVar4 = (fVar1 + param_3) * fVar4;
  if (fVar4 <= 0.0) {
    fVar4 = fVar4 - fVar2;
  }
  param_4[1] = CONCAT44((int)fVar3,(int)fVar6);
  param_4[3] = CONCAT44((int)fVar4,(int)fVar5);
  FUN_1805d8bf0(param_1,param_4);
  return;
}




/* FUN_1805d4970 @ 0x1805d4970 */

void FUN_1805d4970(int *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (0 < *param_1) {
    do {
      if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 10) + (ulonglong)(uVar1 >> 4) * 8) + 8 +
                  (ulonglong)(uVar1 & 0xf) * 0x40) != 0) {
        return;
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < *param_1);
  }
  return;
}




/* FUN_1805d49b0 @ 0x1805d49b0 */

void FUN_1805d49b0(undefined4 *param_1)

{
  longlong lVar1;
  uint *_Dst;
  void *pvVar2;
  uint *puVar3;
  uint *_Src;
  uint uVar4;
  uint *puVar5;
  
  vector_resize_4byte(param_1 + 2,0);
  puVar5 = (uint *)0x0;
  if (0 < (int)param_1[1]) {
    do {
      uVar4 = (uint)puVar5;
      *(undefined4 *)
       (*(longlong *)(*(longlong *)(param_1 + 10) + ((ulonglong)puVar5 >> 4) * 8) + 8 +
       (ulonglong)(uVar4 & 0xf) * 0x40) = 0;
      puVar5 = *(uint **)(param_1 + 4);
      if (puVar5 < *(uint **)(param_1 + 6)) {
        *(uint **)(param_1 + 4) = puVar5 + 1;
        *puVar5 = uVar4;
      }
      else {
        _Src = *(uint **)(param_1 + 2);
        lVar1 = (longlong)puVar5 - (longlong)_Src >> 2;
        if (lVar1 == 0) {
          lVar1 = 1;
LAB_1805d4a4b:
          _Dst = (uint *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 4,*(undefined1 *)(param_1 + 8));
          _Src = *(uint **)(param_1 + 2);
          puVar5 = *(uint **)(param_1 + 4);
        }
        else {
          lVar1 = lVar1 * 2;
          _Dst = (uint *)0x0;
          if (lVar1 != 0) goto LAB_1805d4a4b;
        }
        puVar3 = _Dst;
        if (_Src != puVar5) {
          pvVar2 = memmove(_Dst,_Src,(longlong)puVar5 - (longlong)_Src);
          puVar3 = (uint *)((longlong)pvVar2 + ((longlong)puVar5 - (longlong)_Src >> 2) * 4);
        }
        *puVar3 = uVar4;
        if (*(longlong *)(param_1 + 2) != 0) {
          FUN_18074b280();
        }
        *(uint **)(param_1 + 2) = _Dst;
        *(uint **)(param_1 + 6) = _Dst + lVar1;
        *(uint **)(param_1 + 4) = puVar3 + 1;
      }
      puVar5 = (uint *)(ulonglong)(uVar4 + 1);
    } while ((int)(uVar4 + 1) < (int)param_1[1]);
  }
  *param_1 = 0;
  param_1[0x12] = 0;
  return;
}




/* FUN_1805d4af0 @ 0x1805d4af0 */

uint FUN_1805d4af0(int *param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  
  if (*(longlong *)(param_1 + 4) - *(longlong *)(param_1 + 2) >> 2 == 0) {
    FUN_1805d66e0();
  }
  uVar2 = *(uint *)(*(longlong *)(param_1 + 4) + -4);
  *(uint **)(param_1 + 4) = (uint *)(*(longlong *)(param_1 + 4) + -4);
  lVar1 = (ulonglong)(uVar2 >> 4) * 8;
  lVar4 = (ulonglong)(uVar2 & 0xf) * 0x40;
  *(undefined4 *)(lVar4 + 8 + *(longlong *)(lVar1 + *(longlong *)(param_1 + 10))) = 1;
  param_1[0x12] = param_1[0x12] + 1;
  if (*param_1 <= (int)uVar2) {
    *param_1 = uVar2 + 1;
  }
  plVar5 = (longlong *)(lVar4 + *(longlong *)(lVar1 + *(longlong *)(param_1 + 10)));
  if ((undefined **)*plVar5 == Fading_out_entity::vftable) {
    plVar5[2] = 0;
    plVar3 = (longlong *)plVar5[3];
    plVar5[3] = 0;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
      return uVar2;
    }
    return uVar2;
  }
  (*(code *)((undefined **)*plVar5)[1])(plVar5);
  return uVar2;
}




/* FUN_1805d4bd0 @ 0x1805d4bd0 */

void FUN_1805d4bd0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  plVar1 = (longlong *)(param_1 + 0x28);
  iVar4 = (int)(*(longlong *)(param_1 + 0x30) - *plVar1 >> 3);
  if (0 < iVar4) {
    lVar7 = 0;
    do {
      lVar2 = *(longlong *)(*plVar1 + lVar7 * 8);
      if (lVar2 != 0) {
        uVar3 = *(ulonglong *)(lVar2 + -0x10);
        uVar5 = uVar3 >> 0x20;
        uVar6 = 0;
        if ((int)(uVar3 >> 0x20) != 0) {
          do {
            (*(code *)**(undefined8 **)(uVar6 + lVar2))
                      ((undefined8 *)(uVar6 + lVar2),0,param_3,param_4,uVar8);
            uVar6 = (ulonglong)(uint)((int)uVar6 + (int)uVar3);
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        FUN_18074b280(lVar2 + -0x10);
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 < iVar4);
  }
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1805d4cb0 @ 0x1805d4cb0 */

void FUN_1805d4cb0(undefined4 *param_1)

{
  longlong lVar1;
  uint *_Dst;
  void *pvVar2;
  uint *puVar3;
  uint *_Src;
  uint uVar4;
  uint *puVar5;
  
  vector_resize_4byte(param_1 + 2,0);
  puVar5 = (uint *)0x0;
  if (0 < (int)param_1[1]) {
    do {
      uVar4 = (uint)puVar5;
      *(undefined4 *)
       (*(longlong *)(*(longlong *)(param_1 + 10) + ((ulonglong)puVar5 >> 4) * 8) + 8 +
       (ulonglong)(uVar4 & 0xf) * 0xc00) = 0;
      puVar5 = *(uint **)(param_1 + 4);
      if (puVar5 < *(uint **)(param_1 + 6)) {
        *(uint **)(param_1 + 4) = puVar5 + 1;
        *puVar5 = uVar4;
      }
      else {
        _Src = *(uint **)(param_1 + 2);
        lVar1 = (longlong)puVar5 - (longlong)_Src >> 2;
        if (lVar1 == 0) {
          lVar1 = 1;
LAB_1805d4d4f:
          _Dst = (uint *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 4,*(undefined1 *)(param_1 + 8));
          _Src = *(uint **)(param_1 + 2);
          puVar5 = *(uint **)(param_1 + 4);
        }
        else {
          lVar1 = lVar1 * 2;
          _Dst = (uint *)0x0;
          if (lVar1 != 0) goto LAB_1805d4d4f;
        }
        puVar3 = _Dst;
        if (_Src != puVar5) {
          pvVar2 = memmove(_Dst,_Src,(longlong)puVar5 - (longlong)_Src);
          puVar3 = (uint *)((longlong)pvVar2 + ((longlong)puVar5 - (longlong)_Src >> 2) * 4);
        }
        *puVar3 = uVar4;
        if (*(longlong *)(param_1 + 2) != 0) {
          FUN_18074b280();
        }
        *(uint **)(param_1 + 2) = _Dst;
        *(uint **)(param_1 + 6) = _Dst + lVar1;
        *(uint **)(param_1 + 4) = puVar3 + 1;
      }
      puVar5 = (uint *)(ulonglong)(uVar4 + 1);
    } while ((int)(uVar4 + 1) < (int)param_1[1]);
  }
  *param_1 = 0;
  param_1[0x12] = 0;
  return;
}




/* FUN_1805d4df0 @ 0x1805d4df0 */

void FUN_1805d4df0(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong *plVar3;
  
  uVar2 = 0;
  plVar3 = param_1;
  do {
    plVar3 = plVar3 + 1;
    if (*plVar3 != 0) {
      FUN_18074b280();
    }
    lVar1 = (longlong)(int)uVar2;
    uVar2 = uVar2 + 1;
    param_1[lVar1 + 1] = 0;
  } while (uVar2 < 0x7f);
  return;
}




/* FUN_1805d4e50 @ 0x1805d4e50 */

void FUN_1805d4e50(longlong param_1)

{
  if (*(char *)(param_1 + 0x3fe4) == '\0') {
    *(undefined8 *)(param_1 + 0x3fc8) = *(undefined8 *)(param_1 + 0x3fc0);
    *(undefined1 *)(param_1 + 0x3fe4) = 1;
  }
  *(undefined4 *)(param_1 + 0x3fe0) = 0;
  if (*(longlong *)(param_1 + 0x3fc0) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_1805d4eb0 @ 0x1805d4eb0 */

void FUN_1805d4eb0(longlong param_1)

{
  code *pcVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined2 *puVar7;
  undefined1 local_58 [24];
  
  plVar6 = (longlong *)(param_1 + 0x880);
  lVar4 = 0x7f8;
  do {
    if (-1 < (int)plVar6[-0x10e]) {
      pcVar1 = (code *)((undefined **)plVar6[-0x110])[0xe];
      if ((undefined **)plVar6[-0x110] == Agent::vftable) {
        lVar5 = *plVar6;
        if (lVar5 != 0) {
          if (*(char *)(lVar5 + 0x8ce) != '\0') {
            FUN_180619b40(lVar5,CONCAT71((int7)((ulonglong)pcVar1 >> 8),1),0);
            FUN_1805b67d0(*(longlong *)(lVar5 + 0x940) + 0x2b58,local_58);
          }
          plVar3 = (longlong *)*plVar6;
          *plVar6 = 0;
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x38))();
          }
        }
        plVar3 = (longlong *)plVar6[-0x47];
        plVar6[-0x47] = 0;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x38))();
        }
        plVar3 = (longlong *)plVar6[-0x46];
        plVar6[-0x46] = 0;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x38))();
        }
        plVar3 = (longlong *)plVar6[-0x45];
        plVar6[-0x45] = 0;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x38))();
        }
        plVar3 = (longlong *)plVar6[-0x44];
        plVar6[-0x44] = 0;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x38))();
        }
        plVar3 = (longlong *)plVar6[-0x43];
        plVar6[-0x43] = 0;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x38))();
        }
        plVar3 = plVar6 + -0x42;
        lVar5 = 6;
        do {
          plVar2 = (longlong *)*plVar3;
          *plVar3 = 0;
          if (plVar2 != (longlong *)0x0) {
            (**(code **)(*plVar2 + 0x38))();
          }
          plVar3 = plVar3 + 1;
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
        plVar6[0x11] = 0;
        *(undefined1 *)((longlong)plVar6 + 0x2e4) = 0;
      }
      else {
        (*pcVar1)(plVar6 + -0x110);
      }
      *(undefined4 *)(plVar6 + -0x10e) = 0xffffffff;
    }
    plVar6 = plVar6 + 0x18c;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  puVar7 = (undefined2 *)(param_1 + 0x629d00);
  for (lVar4 = 0x7f8; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar7 = 0xffff;
    puVar7 = puVar7 + 1;
  }
  *(undefined8 *)(param_1 + 0x62acf0) = 0;
  return;
}




/* FUN_1805d50e0 @ 0x1805d50e0 */

ulonglong FUN_1805d50e0(longlong param_1)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  ulonglong uVar5;
  short sVar6;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  int iVar16;
  ulonglong uVar17;
  short *psVar18;
  longlong lVar19;
  
  uVar10 = 0;
  iVar16 = 0;
  uVar12 = uVar10;
  while( true ) {
    iVar11 = (int)uVar12;
    lVar14 = (longlong)iVar11;
    if (*(int *)(lVar14 * 0xc60 + 0x10 + param_1) < 0) break;
    uVar12 = (ulonglong)(iVar11 + 1U);
    if (0x7f7 < (int)(iVar11 + 1U)) {
      return 0xffffffff;
    }
  }
  *(int *)(param_1 + 0x62acf0) = *(int *)(param_1 + 0x62acf0) + 1;
  bVar4 = false;
  lVar19 = lVar14 * 0xc60;
  *(int *)(lVar19 + 0x10 + param_1) = iVar11;
  iVar2 = *(int *)(param_1 + 0x62acf4);
  uVar17 = uVar10;
  if (0 < iVar2) {
    psVar18 = (short *)(param_1 + 0x629d00);
    uVar7 = uVar10;
    uVar13 = uVar10;
    uVar15 = uVar10;
    do {
      if ((((longlong)uVar15 < 0) || (iVar2 <= (int)uVar7)) || (*psVar18 < 0)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      uVar5 = (ulonglong)((int)uVar13 + 1);
      if (!bVar3) {
        uVar5 = uVar13;
      }
      uVar8 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar8;
      uVar15 = uVar15 + 1;
      psVar18 = psVar18 + 1;
      iVar16 = (int)uVar5;
      uVar13 = uVar5;
    } while ((int)uVar8 < iVar2);
  }
  do {
    iVar9 = (int)uVar10;
    if (((iVar9 < 0) || (iVar2 <= iVar9)) ||
       (*(short *)(param_1 + 0x629d00 + (longlong)iVar9 * 2) < 0)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    uVar7 = (ulonglong)((int)uVar17 + 1);
    if (!bVar3) {
      uVar7 = uVar17;
    }
    if ((0 < iVar2) && (iVar16 <= (int)uVar7)) {
      iVar16 = iVar11;
      if (iVar11 <= iVar9) {
        iVar16 = iVar9;
        iVar9 = iVar11;
      }
      *(short *)(param_1 + 0x629d00 + (longlong)iVar9 * 2) = (short)iVar16;
      *(undefined2 *)(param_1 + 0x629d00 + (longlong)iVar16 * 2) = 0x7f9;
      goto LAB_1805d5216;
    }
    if (bVar4) {
      if (bVar3) {
        *(short *)(param_1 + 0x629d00 + (longlong)iVar11 * 2) = (short)uVar10;
        goto LAB_1805d5216;
      }
    }
    else if (iVar9 == iVar11) {
      bVar4 = true;
    }
    else if (iVar9 < iVar11) {
      sVar1 = *(short *)(param_1 + 0x629d00 + (longlong)iVar9 * 2);
      if (iVar11 <= sVar1) {
        *(short *)(param_1 + 0x629d00 + (longlong)iVar9 * 2) = (short)uVar12;
        sVar6 = sVar1 + 1;
        if (sVar1 != iVar2) {
          sVar6 = sVar1;
        }
        *(short *)(param_1 + 0x629d00 + (longlong)iVar11 * 2) = sVar6;
        goto LAB_1805d5216;
      }
    }
    uVar10 = (ulonglong)(iVar9 + 1U);
    uVar17 = uVar7;
  } while ((int)(iVar9 + 1U) < 0x7f8);
  *(undefined2 *)(param_1 + 0x629d00 + lVar14 * 2) = 0x7f9;
LAB_1805d5216:
  (**(code **)(*(longlong *)(lVar19 + param_1) + 0x68))(lVar19 + param_1);
  iVar16 = iVar11 + 1;
  if (iVar11 + 1 < *(int *)(param_1 + 0x62acf4)) {
    iVar16 = *(int *)(param_1 + 0x62acf4);
  }
  *(int *)(param_1 + 0x62acf4) = iVar16;
  return uVar12;
}




/* FUN_1805d52a0 @ 0x1805d52a0 */

void FUN_1805d52a0(void *param_1)

{
  FUN_1805d4eb0();
  _eh_vector_destructor_iterator_(param_1,0xc60,0x7f8,FUN_180604170);
  return;
}




/* FUN_1805d52e0 @ 0x1805d52e0 */

void * FUN_1805d52e0(void *param_1)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined2 *puVar3;
  
  _eh_vector_constructor_iterator_(param_1,0xc60,0x7f8,FUN_180603ad0,FUN_180604170);
  puVar1 = (undefined4 *)((longlong)param_1 + 0x10);
  lVar2 = 0x7f8;
  do {
    *puVar1 = 0xffffffff;
    puVar1 = puVar1 + 0x318;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  puVar3 = (undefined2 *)((longlong)param_1 + 0x629d00);
  for (lVar2 = 0x7f8; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar3 = 0xffff;
    puVar3 = puVar3 + 1;
  }
  *(undefined8 *)((longlong)param_1 + 0x62acf0) = 0;
  return param_1;
}




/* FUN_1805d5370 @ 0x1805d5370 */

void FUN_1805d5370(longlong *param_1)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  if ((undefined8 *)*param_1 != (undefined8 *)0x0) {
    puVar4 = (undefined8 *)*param_1;
    do {
      puVar5 = (undefined8 *)(puVar4[1] + -8);
      if (puVar4[1] == 0) {
        puVar5 = (undefined8 *)0x0;
      }
      if ((undefined8 *)puVar4[3] != (undefined8 *)0x0) {
        *(undefined8 *)puVar4[3] = 0;
      }
      (**(code **)*puVar4)(puVar4,0);
      FUN_18074b280(puVar4);
      puVar4 = puVar5;
    } while (puVar5 != (undefined8 *)0x0);
  }
  lVar3 = param_1[6];
  if (lVar3 != 0) {
    while (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 != 0) {
      FUN_18074b280();
    }
  }
  lVar3 = param_1[5];
  while (lVar3 != 0) {
    lVar2 = *(longlong *)(lVar3 + 0x2038);
    pcVar1 = (char *)(lVar3 + 0x2041);
    lVar3 = lVar2;
    if (*pcVar1 != '\0') {
      FUN_18074b280();
    }
  }
  if (param_1[3] == 0) {
    return;
  }
  FUN_18074b280();
  return;
}




/* FUN_1805d5450 @ 0x1805d5450 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805d5450(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined2 *puVar5;
  
  puVar3 = (undefined8 *)(param_1 + 0x378);
  lVar4 = 0xcc;
  do {
    uVar1 = _UNK_180b28738;
    if (-1 < *(int *)(puVar3 + -0x6f)) {
      puVar3[-0x59] = _DAT_180b28730;
      puVar3[-0x58] = uVar1;
      *(undefined1 *)((longlong)puVar3 + -0x2a4) = 0;
      *(undefined4 *)(puVar3 + -0x55) = 0;
      puVar3[-0x57] = 0;
      puVar3[-0x56] = 0;
      *(undefined4 *)(puVar3 + -0x6f) = 0xffffffff;
    }
    uVar2 = _UNK_180b28738;
    uVar1 = _DAT_180b28730;
    if (-1 < *(int *)(puVar3 + -0x16)) {
      *(undefined1 *)((longlong)puVar3 + 0x24) = 0;
      *puVar3 = uVar1;
      puVar3[1] = uVar2;
      *(undefined4 *)(puVar3 + 4) = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      *(undefined4 *)(puVar3 + -0x16) = 0xffffffff;
    }
    uVar2 = _UNK_180b28738;
    uVar1 = _DAT_180b28730;
    if (-1 < *(int *)(puVar3 + 0x43)) {
      *(undefined1 *)((longlong)puVar3 + 0x2ec) = 0;
      puVar3[0x59] = uVar1;
      puVar3[0x5a] = uVar2;
      *(undefined4 *)(puVar3 + 0x5d) = 0;
      puVar3[0x5b] = 0;
      puVar3[0x5c] = 0;
      *(undefined4 *)(puVar3 + 0x43) = 0xffffffff;
    }
    uVar2 = _UNK_180b28738;
    uVar1 = _DAT_180b28730;
    if (-1 < *(int *)(puVar3 + 0x9c)) {
      *(undefined1 *)((longlong)puVar3 + 0x5b4) = 0;
      puVar3[0xb2] = uVar1;
      puVar3[0xb3] = uVar2;
      *(undefined4 *)(puVar3 + 0xb6) = 0;
      puVar3[0xb4] = 0;
      puVar3[0xb5] = 0;
      *(undefined4 *)(puVar3 + 0x9c) = 0xffffffff;
    }
    uVar2 = _UNK_180b28738;
    uVar1 = _DAT_180b28730;
    if (-1 < *(int *)(puVar3 + 0xf5)) {
      *(undefined1 *)((longlong)puVar3 + 0x87c) = 0;
      puVar3[0x10b] = uVar1;
      puVar3[0x10c] = uVar2;
      *(undefined4 *)(puVar3 + 0x10f) = 0;
      puVar3[0x10d] = 0;
      puVar3[0x10e] = 0;
      *(undefined4 *)(puVar3 + 0xf5) = 0xffffffff;
    }
    uVar2 = _UNK_180b28738;
    uVar1 = _DAT_180b28730;
    if (-1 < *(int *)(puVar3 + 0x14e)) {
      *(undefined1 *)((longlong)puVar3 + 0xb44) = 0;
      puVar3[0x164] = uVar1;
      puVar3[0x165] = uVar2;
      *(undefined4 *)(puVar3 + 0x168) = 0;
      puVar3[0x166] = 0;
      puVar3[0x167] = 0;
      *(undefined4 *)(puVar3 + 0x14e) = 0xffffffff;
    }
    uVar2 = _UNK_180b28738;
    uVar1 = _DAT_180b28730;
    if (-1 < *(int *)(puVar3 + 0x1a7)) {
      *(undefined1 *)((longlong)puVar3 + 0xe0c) = 0;
      puVar3[0x1bd] = uVar1;
      puVar3[0x1be] = uVar2;
      *(undefined4 *)(puVar3 + 0x1c1) = 0;
      puVar3[0x1bf] = 0;
      puVar3[0x1c0] = 0;
      *(undefined4 *)(puVar3 + 0x1a7) = 0xffffffff;
    }
    uVar2 = _UNK_180b28738;
    uVar1 = _DAT_180b28730;
    if (-1 < *(int *)(puVar3 + 0x200)) {
      *(undefined1 *)((longlong)puVar3 + 0x10d4) = 0;
      puVar3[0x216] = uVar1;
      puVar3[0x217] = uVar2;
      *(undefined4 *)(puVar3 + 0x21a) = 0;
      puVar3[0x218] = 0;
      puVar3[0x219] = 0;
      *(undefined4 *)(puVar3 + 0x200) = 0xffffffff;
    }
    uVar2 = _UNK_180b28738;
    uVar1 = _DAT_180b28730;
    if (-1 < *(int *)(puVar3 + 0x259)) {
      *(undefined1 *)((longlong)puVar3 + 0x139c) = 0;
      puVar3[0x26f] = uVar1;
      puVar3[0x270] = uVar2;
      *(undefined4 *)(puVar3 + 0x273) = 0;
      puVar3[0x271] = 0;
      puVar3[0x272] = 0;
      *(undefined4 *)(puVar3 + 0x259) = 0xffffffff;
    }
    uVar2 = _UNK_180b28738;
    uVar1 = _DAT_180b28730;
    if (-1 < *(int *)(puVar3 + 0x2b2)) {
      *(undefined1 *)((longlong)puVar3 + 0x1664) = 0;
      puVar3[0x2c8] = uVar1;
      puVar3[0x2c9] = uVar2;
      *(undefined4 *)(puVar3 + 0x2cc) = 0;
      puVar3[0x2ca] = 0;
      puVar3[0x2cb] = 0;
      *(undefined4 *)(puVar3 + 0x2b2) = 0xffffffff;
    }
    puVar3 = puVar3 + 0x37a;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  puVar5 = (undefined2 *)(param_1 + 0x1629c0);
  for (lVar4 = 0x7f8; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar5 = 0xffff;
    puVar5 = puVar5 + 1;
  }
  *(undefined8 *)(param_1 + 0x1639b0) = 0;
  return;
}




/* FUN_1805d56d0 @ 0x1805d56d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805d56d0(longlong param_1,int param_2)

{
  short sVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  short sVar6;
  ulonglong uVar7;
  short *psVar8;
  longlong lVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  uVar3 = _UNK_180b28738;
  uVar2 = _DAT_180b28730;
  lVar9 = (longlong)param_2;
  iVar10 = param_2 + -1;
  puVar4 = (undefined4 *)(lVar9 * 0x2c8 + param_1);
  uVar11 = (ulonglong)iVar10;
  *(undefined1 *)(puVar4 + 0x35) = 0;
  *(undefined8 *)(puVar4 + 0x2c) = uVar2;
  *(undefined8 *)(puVar4 + 0x2e) = uVar3;
  puVar4[0x34] = 0;
  *(undefined8 *)(puVar4 + 0x30) = 0;
  *(undefined8 *)(puVar4 + 0x32) = 0;
  *puVar4 = 0xffffffff;
  *(int *)(param_1 + 0x1639b0) = *(int *)(param_1 + 0x1639b0) + -1;
  if (-1 < iVar10) {
    psVar8 = (short *)(param_1 + 0x1629c0 + uVar11 * 2);
    uVar7 = uVar11;
    uVar12 = uVar11;
    do {
      if (*psVar8 == param_2) {
        sVar1 = *(short *)(param_1 + 0x1629c0 + lVar9 * 2);
        sVar6 = sVar1 + -1;
        if ((int)sVar1 != *(int *)(param_1 + 0x1639b4)) {
          sVar6 = sVar1;
        }
        *(short *)(param_1 + 0x1629c0 + (longlong)(int)uVar12 * 2) = sVar6;
        break;
      }
      uVar12 = (ulonglong)((int)uVar12 - 1);
      psVar8 = psVar8 + -1;
      uVar7 = uVar7 - 1;
    } while (-1 < (longlong)uVar7);
  }
  *(undefined2 *)(param_1 + 0x1629c0 + lVar9 * 2) = 0xffff;
  if ((*(int *)(param_1 + 0x1639b4) == param_2 + 1) &&
     (*(undefined4 *)(param_1 + 0x1639b4) = 0, -1 < (longlong)uVar11)) {
    piVar5 = (int *)(uVar11 * 0x2c8 + param_1);
    do {
      if (-1 < *piVar5) {
        *(int *)(param_1 + 0x1639b4) = iVar10 + 1;
        return;
      }
      iVar10 = iVar10 + -1;
      piVar5 = piVar5 + -0xb2;
      uVar11 = uVar11 - 1;
    } while (-1 < (longlong)uVar11);
  }
  return;
}




/* thunk_FUN_1805d5450 @ 0x1805d57f0 */

void thunk_FUN_1805d5450(void)

{
  FUN_1805d5450();
  return;
}




/* FUN_1805d5800 @ 0x1805d5800 */

undefined4 * FUN_1805d5800(undefined4 *param_1)

{
  undefined4 *puVar1;
  longlong lVar2;
  
  lVar2 = 0x7f8;
  puVar1 = param_1;
  do {
    FUN_1805d5920(puVar1);
    puVar1 = puVar1 + 0xb2;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  lVar2 = 0x7f8;
  puVar1 = param_1;
  do {
    *puVar1 = 0xffffffff;
    puVar1 = puVar1 + 0xb2;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  puVar1 = param_1 + 0x58a70;
  for (lVar2 = 0x7f8; lVar2 != 0; lVar2 = lVar2 + -1) {
    *(undefined2 *)puVar1 = 0xffff;
    puVar1 = (undefined4 *)((longlong)puVar1 + 2);
  }
  *(undefined8 *)(param_1 + 0x58e6c) = 0;
  return param_1;
}




/* FUN_1805d5890 @ 0x1805d5890 */

void FUN_1805d5890(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  undefined2 *puVar3;
  
  piVar1 = (int *)(param_1 + 0x1c);
  lVar2 = 0x2a8;
  do {
    if (-1 < *piVar1) {
      *piVar1 = -1;
    }
    if (-1 < piVar1[0x8c]) {
      piVar1[0x8c] = -1;
    }
    if (-1 < piVar1[0x118]) {
      piVar1[0x118] = -1;
    }
    piVar1 = piVar1 + 0x1a4;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  puVar3 = (undefined2 *)(param_1 + 0x116e80);
  for (lVar2 = 0x7f8; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar3 = 0xffff;
    puVar3 = puVar3 + 1;
  }
  *(undefined8 *)(param_1 + 0x117e70) = 0;
  return;
}




/* thunk_FUN_1805d5890 @ 0x1805d5900 */

void thunk_FUN_1805d5890(void)

{
  FUN_1805d5890();
  return;
}




/* FUN_1805d5910 @ 0x1805d5910 */

void FUN_1805d5910(undefined8 *param_1)

{
  FUN_1805dbcc0(*param_1,param_1[1]);
  return;
}




/* FUN_1805d5920 @ 0x1805d5920 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_1805d5920(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _UNK_180b28738;
  uVar1 = _DAT_180b28730;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x94) = 0;
  *(undefined1 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xb0) = uVar1;
  *(undefined8 *)(param_1 + 0xb8) = uVar2;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  return param_1;
}




/* FUN_1805d5970 @ 0x1805d5970 */

undefined8 * FUN_1805d5970(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  param_1[1] = param_2[1];
  *param_1 = *param_2;
  param_1[2] = param_2[2];
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  *(undefined4 *)((longlong)param_1 + 0x1c) = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((longlong)param_1 + 0x24) = *(undefined4 *)((longlong)param_2 + 0x24);
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
  *(undefined1 *)((longlong)param_1 + 0x2c) = *(undefined1 *)((longlong)param_2 + 0x2c);
  uVar1 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = uVar1;
  param_1[8] = param_2[8];
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)(param_2 + 9);
  *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)((longlong)param_2 + 0x4c);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)((longlong)param_2 + 0x54);
  uVar1 = param_2[0xc];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = uVar1;
  uVar1 = param_2[0xe];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = uVar1;
  *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(param_2 + 0xf);
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  *(undefined4 *)(param_1 + 0x13) = *(undefined4 *)(param_2 + 0x13);
  *(undefined4 *)((longlong)param_1 + 0x9c) = *(undefined4 *)((longlong)param_2 + 0x9c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)((longlong)param_1 + 0xa4) = *(undefined4 *)((longlong)param_2 + 0xa4);
  *(undefined4 *)(param_1 + 0x15) = *(undefined4 *)(param_2 + 0x15);
  *(undefined1 *)((longlong)param_1 + 0xac) = *(undefined1 *)((longlong)param_2 + 0xac);
  *(undefined4 *)(param_1 + 0x16) = *(undefined4 *)(param_2 + 0x16);
  *(undefined4 *)((longlong)param_1 + 0xb4) = *(undefined4 *)((longlong)param_2 + 0xb4);
  *(undefined4 *)(param_1 + 0x17) = *(undefined4 *)(param_2 + 0x17);
  *(undefined4 *)((longlong)param_1 + 0xbc) = *(undefined4 *)((longlong)param_2 + 0xbc);
  *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_2 + 0x18);
  *(undefined1 *)((longlong)param_1 + 0xc1) = *(undefined1 *)((longlong)param_2 + 0xc1);
  *(undefined1 *)((longlong)param_1 + 0xc2) = *(undefined1 *)((longlong)param_2 + 0xc2);
  *(undefined1 *)((longlong)param_1 + 0xc3) = *(undefined1 *)((longlong)param_2 + 0xc3);
  *(undefined1 *)((longlong)param_1 + 0xc4) = *(undefined1 *)((longlong)param_2 + 0xc4);
  *(undefined4 *)(param_1 + 0x19) = *(undefined4 *)(param_2 + 0x19);
  *(undefined4 *)((longlong)param_1 + 0xcc) = *(undefined4 *)((longlong)param_2 + 0xcc);
  *(undefined4 *)(param_1 + 0x1a) = *(undefined4 *)(param_2 + 0x1a);
  *(undefined4 *)((longlong)param_1 + 0xd4) = *(undefined4 *)((longlong)param_2 + 0xd4);
  *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_2 + 0x1b);
  *(undefined4 *)((longlong)param_1 + 0xdc) = *(undefined4 *)((longlong)param_2 + 0xdc);
  param_1[0x1c] = param_2[0x1c];
  *(undefined4 *)(param_1 + 0x1d) = *(undefined4 *)(param_2 + 0x1d);
  *(undefined4 *)((longlong)param_1 + 0xec) = *(undefined4 *)((longlong)param_2 + 0xec);
  *(undefined4 *)(param_1 + 0x1e) = *(undefined4 *)(param_2 + 0x1e);
  *(undefined4 *)((longlong)param_1 + 0xf4) = *(undefined4 *)((longlong)param_2 + 0xf4);
  *(undefined4 *)(param_1 + 0x1f) = *(undefined4 *)(param_2 + 0x1f);
  *(undefined4 *)((longlong)param_1 + 0xfc) = *(undefined4 *)((longlong)param_2 + 0xfc);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)((longlong)param_1 + 0x104) = *(undefined4 *)((longlong)param_2 + 0x104);
  *(undefined4 *)(param_1 + 0x21) = *(undefined4 *)(param_2 + 0x21);
  param_1[0x22] = param_2[0x22];
  *(undefined4 *)(param_1 + 0x23) = *(undefined4 *)(param_2 + 0x23);
  *(undefined1 *)((longlong)param_1 + 0x11c) = *(undefined1 *)((longlong)param_2 + 0x11c);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined1 *)((longlong)param_1 + 0x124) = *(undefined1 *)((longlong)param_2 + 0x124);
  uVar1 = param_2[0x26];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = uVar1;
  uVar1 = param_2[0x28];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = uVar1;
  uVar1 = param_2[0x2a];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = uVar1;
  uVar1 = param_2[0x2c];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = uVar1;
  *(undefined4 *)(param_1 + 0x2d) = *(undefined4 *)(param_2 + 0x2d);
  *(undefined4 *)((longlong)param_1 + 0x16c) = *(undefined4 *)((longlong)param_2 + 0x16c);
  *(undefined4 *)(param_1 + 0x2e) = *(undefined4 *)(param_2 + 0x2e);
  *(undefined4 *)((longlong)param_1 + 0x174) = *(undefined4 *)((longlong)param_2 + 0x174);
  *(undefined4 *)(param_1 + 0x2f) = *(undefined4 *)(param_2 + 0x2f);
  *(undefined4 *)((longlong)param_1 + 0x17c) = *(undefined4 *)((longlong)param_2 + 0x17c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)((longlong)param_1 + 0x184) = *(undefined4 *)((longlong)param_2 + 0x184);
  *(undefined4 *)(param_1 + 0x31) = *(undefined4 *)(param_2 + 0x31);
  *(undefined4 *)((longlong)param_1 + 0x18c) = *(undefined4 *)((longlong)param_2 + 0x18c);
  *(undefined4 *)(param_1 + 0x32) = *(undefined4 *)(param_2 + 0x32);
  *(undefined4 *)((longlong)param_1 + 0x194) = *(undefined4 *)((longlong)param_2 + 0x194);
  *(undefined4 *)(param_1 + 0x33) = *(undefined4 *)(param_2 + 0x33);
  *(undefined4 *)((longlong)param_1 + 0x19c) = *(undefined4 *)((longlong)param_2 + 0x19c);
  *(undefined1 *)(param_1 + 0x34) = *(undefined1 *)(param_2 + 0x34);
  *(undefined4 *)((longlong)param_1 + 0x1a4) = *(undefined4 *)((longlong)param_2 + 0x1a4);
  *(undefined4 *)(param_1 + 0x35) = *(undefined4 *)(param_2 + 0x35);
  *(undefined4 *)((longlong)param_1 + 0x1ac) = *(undefined4 *)((longlong)param_2 + 0x1ac);
  *(undefined1 *)(param_1 + 0x36) = *(undefined1 *)(param_2 + 0x36);
  uVar1 = *(undefined8 *)((longlong)param_2 + 0x1bc);
  *(undefined8 *)((longlong)param_1 + 0x1b4) = *(undefined8 *)((longlong)param_2 + 0x1b4);
  *(undefined8 *)((longlong)param_1 + 0x1bc) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0x1c4) = *(undefined4 *)((longlong)param_2 + 0x1c4);
  *(undefined1 *)(param_1 + 0x39) = *(undefined1 *)(param_2 + 0x39);
  *(undefined1 *)((longlong)param_1 + 0x1c9) = *(undefined1 *)((longlong)param_2 + 0x1c9);
  *(undefined4 *)((longlong)param_1 + 0x1cc) = *(undefined4 *)((longlong)param_2 + 0x1cc);
  *(undefined4 *)(param_1 + 0x3a) = *(undefined4 *)(param_2 + 0x3a);
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  *(undefined4 *)(param_1 + 0x3e) = *(undefined4 *)(param_2 + 0x3e);
  param_1[0x3f] = param_2[0x3f];
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)((longlong)param_1 + 0x204) = *(undefined4 *)((longlong)param_2 + 0x204);
  *(undefined4 *)(param_1 + 0x41) = *(undefined4 *)(param_2 + 0x41);
  *(undefined4 *)((longlong)param_1 + 0x20c) = *(undefined4 *)((longlong)param_2 + 0x20c);
  uVar1 = param_2[0x43];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = uVar1;
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined1 *)((longlong)param_1 + 0x224) = *(undefined1 *)((longlong)param_2 + 0x224);
  *(undefined1 *)((longlong)param_1 + 0x225) = *(undefined1 *)((longlong)param_2 + 0x225);
  param_1[0x45] = param_2[0x45];
  return param_1;
}




/* FUN_1805d5e00 @ 0x1805d5e00 */

undefined1 FUN_1805d5e00(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 uVar4;
  bool bVar5;
  
  plVar1 = param_1 + 1;
  do {
    do {
    } while ((char)*plVar1 != '\0');
    LOCK();
    bVar5 = (char)*plVar1 == '\0';
    if (bVar5) {
      *(char *)plVar1 = '\x01';
    }
    UNLOCK();
  } while (!bVar5);
  lVar2 = *param_1;
  if (lVar2 == param_2) {
    *param_1 = *(longlong *)(lVar2 + 0x18);
  }
  else {
    uVar4 = 0;
    do {
      lVar3 = lVar2;
      if (lVar3 == 0) goto LAB_1805d5e70;
      lVar2 = *(longlong *)(lVar3 + 0x18);
    } while (*(longlong *)(lVar3 + 0x18) != param_2);
    *(undefined8 *)(lVar3 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  }
  uVar4 = 1;
LAB_1805d5e70:
  *(undefined8 *)(param_2 + 0x10) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(char *)plVar1 = '\0';
  return uVar4;
}




/* FUN_1805d5ea0 @ 0x1805d5ea0 */

void FUN_1805d5ea0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *_Dst;
  undefined8 *puVar3;
  longlong lVar4;
  int *_Dst_00;
  void *pvVar5;
  int *piVar6;
  undefined8 *_Src;
  int *_Src_00;
  uint uVar7;
  undefined8 *puVar8;
  int *piVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  int *piVar13;
  
  puVar2 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0xc010,3);
  uVar7 = 0;
  *puVar2 = 0x1000000c00;
  puVar1 = puVar2 + 2;
  do {
    FUN_180661ec0(puVar1 + (longlong)(int)uVar7 * 0x180);
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0x10);
  puVar8 = *(undefined8 **)(param_1 + 0x30);
  if (puVar8 < *(undefined8 **)(param_1 + 0x38)) {
    *(undefined8 **)(param_1 + 0x30) = puVar8 + 1;
    *puVar8 = puVar1;
    goto LAB_1805d5fac;
  }
  _Src = *(undefined8 **)(param_1 + 0x28);
  lVar11 = (longlong)puVar8 - (longlong)_Src >> 3;
  if (lVar11 == 0) {
    lVar11 = 1;
LAB_1805d5f43:
    _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 * 8,*(undefined1 *)(param_1 + 0x40));
    _Src = *(undefined8 **)(param_1 + 0x28);
    puVar8 = *(undefined8 **)(param_1 + 0x30);
  }
  else {
    lVar11 = lVar11 * 2;
    if (lVar11 != 0) goto LAB_1805d5f43;
    _Dst = (undefined8 *)0x0;
  }
  puVar3 = _Dst;
  if (_Src != puVar8) {
    pvVar5 = memmove(_Dst,_Src,(longlong)puVar8 - (longlong)_Src);
    puVar3 = (undefined8 *)((longlong)pvVar5 + ((longlong)puVar8 - (longlong)_Src >> 3) * 8);
  }
  *puVar3 = puVar1;
  if (*(longlong *)(param_1 + 0x28) != 0) {
    FUN_18074b280();
  }
  *(undefined8 **)(param_1 + 0x28) = _Dst;
  *(undefined8 **)(param_1 + 0x38) = _Dst + lVar11;
  *(undefined8 **)(param_1 + 0x30) = puVar3 + 1;
LAB_1805d5fac:
  iVar12 = 0;
  piVar13 = (int *)((longlong)puVar2 + 0x1c);
  lVar11 = 0x10;
  do {
    piVar13[-1] = 0;
    *piVar13 = *(int *)(param_1 + 4) + iVar12;
    piVar9 = *(int **)(param_1 + 0x10);
    iVar10 = *(int *)(param_1 + 4) + iVar12;
    if (piVar9 < *(int **)(param_1 + 0x18)) {
      *(int **)(param_1 + 0x10) = piVar9 + 1;
      *piVar9 = iVar10;
    }
    else {
      _Src_00 = *(int **)(param_1 + 8);
      lVar4 = (longlong)piVar9 - (longlong)_Src_00 >> 2;
      if (lVar4 == 0) {
        lVar4 = 1;
LAB_1805d6017:
        _Dst_00 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 4,*(undefined1 *)(param_1 + 0x20));
        _Src_00 = *(int **)(param_1 + 8);
        piVar9 = *(int **)(param_1 + 0x10);
      }
      else {
        lVar4 = lVar4 * 2;
        if (lVar4 != 0) goto LAB_1805d6017;
        _Dst_00 = (int *)0x0;
      }
      piVar6 = _Dst_00;
      if (_Src_00 != piVar9) {
        pvVar5 = memmove(_Dst_00,_Src_00,(longlong)piVar9 - (longlong)_Src_00);
        piVar6 = (int *)((longlong)pvVar5 + ((longlong)piVar9 - (longlong)_Src_00 >> 2) * 4);
      }
      *piVar6 = iVar10;
      if (*(longlong *)(param_1 + 8) != 0) {
        FUN_18074b280();
      }
      *(int **)(param_1 + 8) = _Dst_00;
      *(int **)(param_1 + 0x18) = _Dst_00 + lVar4;
      *(int **)(param_1 + 0x10) = piVar6 + 1;
    }
    iVar12 = iVar12 + 1;
    piVar13 = piVar13 + 0x300;
    lVar11 = lVar11 + -1;
    if (lVar11 == 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x10;
      return;
    }
  } while( true );
}




/* FUN_1805d60c0 @ 0x1805d60c0 */

void FUN_1805d60c0(void *param_1)

{
  void *_Src;
  void *pvVar1;
  void *pvVar2;
  ulonglong uVar3;
  void *pvVar4;
  longlong lVar5;
  void *pvVar6;
  ulonglong uVar7;
  size_t sVar8;
  
  lVar5 = *(longlong *)((longlong)param_1 + 0x3fd0);
  pvVar1 = *(void **)((longlong)param_1 + 0x3fc0);
  if ((ulonglong)(lVar5 - (longlong)pvVar1 >> 3) < 0xff0) {
    pvVar1 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,0x7f80,*(undefined1 *)((longlong)param_1 + 0x3fd8))
    ;
    pvVar6 = *(void **)((longlong)param_1 + 0x3fc0);
    pvVar2 = pvVar1;
    if (pvVar6 != *(void **)((longlong)param_1 + 0x3fc8)) {
      sVar8 = (longlong)*(void **)((longlong)param_1 + 0x3fc8) - (longlong)pvVar6;
      pvVar2 = memmove(pvVar1,pvVar6,sVar8);
      pvVar6 = *(void **)((longlong)param_1 + 0x3fc0);
      pvVar2 = (void *)((longlong)pvVar2 + ((longlong)sVar8 >> 3) * 8);
    }
    if (pvVar6 != (void *)0x0) {
      FUN_18074b280();
    }
    lVar5 = (longlong)pvVar1 + 0x7f80;
    *(void **)((longlong)param_1 + 0x3fc0) = pvVar1;
    *(longlong *)((longlong)param_1 + 0x3fd0) = lVar5;
    *(void **)((longlong)param_1 + 0x3fc8) = pvVar2;
  }
  pvVar6 = pvVar1;
  if (*(char *)((longlong)param_1 + 0x3fe4) != '\0') {
    pvVar6 = param_1;
  }
  pvVar6 = (void *)((longlong)pvVar6 + 0x3fc0);
  pvVar2 = pvVar1;
  if (*(char *)((longlong)param_1 + 0x3fe4) != '\0') {
    pvVar2 = param_1;
  }
  sVar8 = (longlong)pvVar6 - (longlong)pvVar2;
  uVar7 = (longlong)sVar8 >> 3;
  if ((ulonglong)(lVar5 - (longlong)pvVar1 >> 3) < uVar7) {
    if (uVar7 == 0) {
      pvVar1 = (void *)0x0;
    }
    else {
      pvVar1 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar7 * 8,
                                     *(undefined1 *)((longlong)param_1 + 0x3fd8));
    }
    if (pvVar2 != pvVar6) {
      memmove(pvVar1,pvVar2,sVar8);
    }
    if (*(longlong *)((longlong)param_1 + 0x3fc0) != 0) {
      FUN_18074b280();
    }
    pvVar6 = (void *)((longlong)pvVar1 + uVar7 * 8);
    *(void **)((longlong)param_1 + 0x3fc0) = pvVar1;
    *(void **)((longlong)param_1 + 0x3fd0) = pvVar6;
    *(void **)((longlong)param_1 + 0x3fc8) = pvVar6;
  }
  else {
    pvVar4 = *(void **)((longlong)param_1 + 0x3fc8);
    uVar3 = (longlong)pvVar4 - (longlong)pvVar1 >> 3;
    if (uVar3 < uVar7) {
      sVar8 = uVar3 * 8;
      _Src = (void *)(sVar8 + (longlong)pvVar2);
      if (pvVar2 != _Src) {
        memmove(pvVar1,pvVar2,sVar8);
        pvVar4 = *(void **)((longlong)param_1 + 0x3fc8);
      }
      if (_Src != pvVar6) {
        pvVar4 = memmove(pvVar4,_Src,(longlong)pvVar6 - (longlong)_Src);
        pvVar4 = (void *)((longlong)pvVar4 + ((longlong)pvVar6 - (longlong)_Src >> 3) * 8);
      }
      *(void **)((longlong)param_1 + 0x3fc8) = pvVar4;
    }
    else {
      if (pvVar2 != pvVar6) {
        pvVar1 = memmove(pvVar1,pvVar2,sVar8);
        pvVar1 = (void *)((longlong)pvVar1 + uVar7 * 8);
      }
      *(void **)((longlong)param_1 + 0x3fc8) = pvVar1;
    }
  }
  *(undefined1 *)((longlong)param_1 + 0x3fe4) = 0;
  return;
}




/* FUN_1805d62b0 @ 0x1805d62b0 */

void FUN_1805d62b0(longlong param_1,int param_2)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  
  iVar5 = *(int *)(param_1 + 0x62acf4);
  iVar10 = 0;
  bVar3 = false;
  iVar9 = 0;
  iVar8 = 0;
  if (0 < iVar5) {
    lVar7 = 0;
    psVar11 = (short *)(param_1 + 0x629d00);
    do {
      if (((lVar7 < 0) || (iVar5 <= iVar8)) || (*psVar11 < 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      iVar4 = iVar9 + 1;
      if (!bVar2) {
        iVar4 = iVar9;
      }
      iVar9 = iVar4;
      iVar8 = iVar8 + 1;
      lVar7 = lVar7 + 1;
      psVar11 = psVar11 + 1;
    } while (lVar7 < iVar5);
  }
  iVar8 = 0;
  do {
    if (((iVar8 < 0) || (*(int *)(param_1 + 0x62acf4) <= iVar8)) ||
       (*(short *)(param_1 + 0x629d00 + (longlong)iVar8 * 2) < 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    iVar4 = iVar10 + 1;
    if (!bVar2) {
      iVar4 = iVar10;
    }
    iVar10 = iVar4;
    if ((0 < iVar5) && (iVar9 <= iVar10)) {
      iVar5 = iVar8;
      if (param_2 <= iVar8) {
        iVar5 = param_2;
        param_2 = iVar8;
      }
      *(short *)(param_1 + 0x629d00 + (longlong)iVar5 * 2) = (short)param_2;
      *(undefined2 *)(param_1 + 0x629d00 + (longlong)param_2 * 2) = 0x7f9;
      return;
    }
    if (bVar3) {
      if (bVar2) {
        *(short *)(param_1 + 0x629d00 + (longlong)param_2 * 2) = (short)iVar8;
        return;
      }
    }
    else if (iVar8 == param_2) {
      bVar3 = true;
    }
    else if (iVar8 < param_2) {
      sVar1 = *(short *)(param_1 + 0x629d00 + (longlong)iVar8 * 2);
      if (param_2 <= sVar1) {
        *(short *)(param_1 + 0x629d00 + (longlong)iVar8 * 2) = (short)param_2;
        sVar6 = sVar1 + 1;
        if (sVar1 != iVar5) {
          sVar6 = sVar1;
        }
        goto LAB_1805d6398;
      }
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0x7f8);
  sVar6 = 0x7f9;
LAB_1805d6398:
  *(short *)(param_1 + 0x629d00 + (longlong)param_2 * 2) = sVar6;
  return;
}




/* FUN_1805d6400 @ 0x1805d6400 */

void FUN_1805d6400(undefined8 *param_1)

{
  *param_1 = moodycamel::ConcurrentQueue<Lazy_sound_manager::Playing_record,rglMoodycamel_trait>::
             ProducerBase::vftable;
  return;
}




/* FUN_1805d6410 @ 0x1805d6410 */

void FUN_1805d6410(longlong param_1,int param_2)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  
  iVar5 = *(int *)(param_1 + 0x1639b4);
  iVar10 = 0;
  bVar3 = false;
  iVar9 = 0;
  iVar8 = 0;
  if (0 < iVar5) {
    lVar7 = 0;
    psVar11 = (short *)(param_1 + 0x1629c0);
    do {
      if (((lVar7 < 0) || (iVar5 <= iVar8)) || (*psVar11 < 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      iVar4 = iVar9 + 1;
      if (!bVar2) {
        iVar4 = iVar9;
      }
      iVar9 = iVar4;
      iVar8 = iVar8 + 1;
      lVar7 = lVar7 + 1;
      psVar11 = psVar11 + 1;
    } while (lVar7 < iVar5);
  }
  iVar8 = 0;
  do {
    if (((iVar8 < 0) || (*(int *)(param_1 + 0x1639b4) <= iVar8)) ||
       (*(short *)(param_1 + 0x1629c0 + (longlong)iVar8 * 2) < 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    iVar4 = iVar10 + 1;
    if (!bVar2) {
      iVar4 = iVar10;
    }
    iVar10 = iVar4;
    if ((0 < iVar5) && (iVar9 <= iVar10)) {
      iVar5 = iVar8;
      if (param_2 <= iVar8) {
        iVar5 = param_2;
        param_2 = iVar8;
      }
      *(short *)(param_1 + 0x1629c0 + (longlong)iVar5 * 2) = (short)param_2;
      *(undefined2 *)(param_1 + 0x1629c0 + (longlong)param_2 * 2) = 0x7f9;
      return;
    }
    if (bVar3) {
      if (bVar2) {
        *(short *)(param_1 + 0x1629c0 + (longlong)param_2 * 2) = (short)iVar8;
        return;
      }
    }
    else if (iVar8 == param_2) {
      bVar3 = true;
    }
    else if (iVar8 < param_2) {
      sVar1 = *(short *)(param_1 + 0x1629c0 + (longlong)iVar8 * 2);
      if (param_2 <= sVar1) {
        *(short *)(param_1 + 0x1629c0 + (longlong)iVar8 * 2) = (short)param_2;
        sVar6 = sVar1 + 1;
        if (sVar1 != iVar5) {
          sVar6 = sVar1;
        }
        goto LAB_1805d64f8;
      }
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0x7f8);
  sVar6 = 0x7f9;
LAB_1805d64f8:
  *(short *)(param_1 + 0x1629c0 + (longlong)param_2 * 2) = sVar6;
  return;
}




/* FUN_1805d6560 @ 0x1805d6560 */

void FUN_1805d6560(longlong param_1,int param_2)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  
  iVar5 = *(int *)(param_1 + 0x117e74);
  iVar10 = 0;
  bVar3 = false;
  iVar9 = 0;
  iVar8 = 0;
  if (0 < iVar5) {
    lVar7 = 0;
    psVar11 = (short *)(param_1 + 0x116e80);
    do {
      if (((lVar7 < 0) || (iVar5 <= iVar8)) || (*psVar11 < 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      iVar4 = iVar9 + 1;
      if (!bVar2) {
        iVar4 = iVar9;
      }
      iVar9 = iVar4;
      iVar8 = iVar8 + 1;
      lVar7 = lVar7 + 1;
      psVar11 = psVar11 + 1;
    } while (lVar7 < iVar5);
  }
  iVar8 = 0;
  do {
    if (((iVar8 < 0) || (*(int *)(param_1 + 0x117e74) <= iVar8)) ||
       (*(short *)(param_1 + 0x116e80 + (longlong)iVar8 * 2) < 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    iVar4 = iVar10 + 1;
    if (!bVar2) {
      iVar4 = iVar10;
    }
    iVar10 = iVar4;
    if ((0 < iVar5) && (iVar9 <= iVar10)) {
      iVar5 = iVar8;
      if (param_2 <= iVar8) {
        iVar5 = param_2;
        param_2 = iVar8;
      }
      *(short *)(param_1 + 0x116e80 + (longlong)iVar5 * 2) = (short)param_2;
      *(undefined2 *)(param_1 + 0x116e80 + (longlong)param_2 * 2) = 0x7f9;
      return;
    }
    if (bVar3) {
      if (bVar2) {
        *(short *)(param_1 + 0x116e80 + (longlong)param_2 * 2) = (short)iVar8;
        return;
      }
    }
    else if (iVar8 == param_2) {
      bVar3 = true;
    }
    else if (iVar8 < param_2) {
      sVar1 = *(short *)(param_1 + 0x116e80 + (longlong)iVar8 * 2);
      if (param_2 <= sVar1) {
        *(short *)(param_1 + 0x116e80 + (longlong)iVar8 * 2) = (short)param_2;
        sVar6 = sVar1 + 1;
        if (sVar1 != iVar5) {
          sVar6 = sVar1;
        }
        goto LAB_1805d6648;
      }
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0x7f8);
  sVar6 = 0x7f9;
LAB_1805d6648:
  *(short *)(param_1 + 0x116e80 + (longlong)param_2 * 2) = sVar6;
  return;
}




/* FUN_1805d66b0 @ 0x1805d66b0 */

undefined8 * FUN_1805d66b0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = moodycamel::ConcurrentQueue<Lazy_sound_manager::Playing_record,rglMoodycamel_trait>::
             ProducerBase::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805d66e0 @ 0x1805d66e0 */

void FUN_1805d66e0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *_Dst;
  undefined8 *puVar5;
  longlong lVar6;
  int *_Dst_00;
  void *pvVar7;
  int *piVar8;
  uint uVar9;
  int *_Src;
  int *piVar11;
  int iVar12;
  longlong lVar13;
  int iVar14;
  int *piVar15;
  undefined8 uVar16;
  undefined8 *puVar10;
  
  uVar16 = 0xfffffffffffffffe;
  puVar3 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x410,3,param_4,0xfffffffffffffffe);
  *puVar3 = 0x1000000040;
  uVar2 = DAT_180d9d9c8;
  puVar1 = puVar3 + 2;
  _Dst = (undefined8 *)0x0;
  puVar4 = puVar1;
  puVar10 = _Dst;
  do {
    *puVar4 = rglSimple_game_object::vftable;
    *puVar4 = Fading_out_entity::vftable;
    puVar4[3] = 0;
    *(undefined4 *)(puVar4 + 6) = 1;
    puVar4[5] = uVar2;
    uVar9 = (int)puVar10 + 1;
    puVar10 = (undefined8 *)(ulonglong)uVar9;
    puVar4 = puVar4 + 8;
  } while (uVar9 < 0x10);
  puVar4 = *(undefined8 **)(param_1 + 0x30);
  if (puVar4 < *(undefined8 **)(param_1 + 0x38)) {
    *(undefined8 **)(param_1 + 0x30) = puVar4 + 1;
    *puVar4 = puVar1;
    goto LAB_1805d6821;
  }
  puVar10 = *(undefined8 **)(param_1 + 0x28);
  lVar13 = (longlong)puVar4 - (longlong)puVar10 >> 3;
  if (lVar13 == 0) {
    lVar13 = 1;
LAB_1805d67b5:
    _Dst = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 8,*(undefined1 *)(param_1 + 0x40),
                         rglSimple_game_object::vftable,uVar16);
    puVar4 = *(undefined8 **)(param_1 + 0x30);
    puVar10 = *(undefined8 **)(param_1 + 0x28);
  }
  else {
    lVar13 = lVar13 * 2;
    if (lVar13 != 0) goto LAB_1805d67b5;
  }
  puVar5 = _Dst;
  if (puVar10 != puVar4) {
    pvVar7 = memmove(_Dst,puVar10,(longlong)puVar4 - (longlong)puVar10);
    puVar5 = (undefined8 *)((longlong)pvVar7 + ((longlong)puVar4 - (longlong)puVar10 >> 3) * 8);
  }
  *puVar5 = puVar1;
  if (*(longlong *)(param_1 + 0x28) != 0) {
    FUN_18074b280();
  }
  *(undefined8 **)(param_1 + 0x28) = _Dst;
  *(undefined8 **)(param_1 + 0x30) = puVar5 + 1;
  *(undefined8 **)(param_1 + 0x38) = _Dst + lVar13;
LAB_1805d6821:
  iVar14 = 0;
  piVar15 = (int *)((longlong)puVar3 + 0x1c);
  lVar13 = 0x10;
  do {
    _Dst_00 = (int *)0x0;
    piVar15[-1] = 0;
    *piVar15 = *(int *)(param_1 + 4) + iVar14;
    iVar12 = *(int *)(param_1 + 4) + iVar14;
    piVar11 = *(int **)(param_1 + 0x10);
    if (piVar11 < *(int **)(param_1 + 0x18)) {
      *(int **)(param_1 + 0x10) = piVar11 + 1;
      *piVar11 = iVar12;
    }
    else {
      _Src = *(int **)(param_1 + 8);
      lVar6 = (longlong)piVar11 - (longlong)_Src >> 2;
      if (lVar6 == 0) {
        lVar6 = 1;
LAB_1805d6884:
        _Dst_00 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 4);
        piVar11 = *(int **)(param_1 + 0x10);
        _Src = *(int **)(param_1 + 8);
      }
      else {
        lVar6 = lVar6 * 2;
        if (lVar6 != 0) goto LAB_1805d6884;
      }
      piVar8 = _Dst_00;
      if (_Src != piVar11) {
        pvVar7 = memmove(_Dst_00,_Src,(longlong)piVar11 - (longlong)_Src);
        piVar8 = (int *)((longlong)pvVar7 + ((longlong)piVar11 - (longlong)_Src >> 2) * 4);
      }
      *piVar8 = iVar12;
      if (*(longlong *)(param_1 + 8) != 0) {
        FUN_18074b280();
      }
      *(int **)(param_1 + 8) = _Dst_00;
      *(int **)(param_1 + 0x10) = piVar8 + 1;
      *(int **)(param_1 + 0x18) = _Dst_00 + lVar6;
    }
    iVar14 = iVar14 + 1;
    piVar15 = piVar15 + 0x10;
    lVar13 = lVar13 + -1;
    if (lVar13 == 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x10;
      return;
    }
  } while( true );
}




/* FUN_1805d6930 @ 0x1805d6930 */

void FUN_1805d6930(longlong *param_1,void *param_2)

{
  void *_Dst;
  void *pvVar1;
  longlong lVar2;
  void *_Dst_00;
  void *_Src;
  
  _Dst_00 = (void *)param_1[1];
  if (_Dst_00 < (void *)param_1[2]) {
    param_1[1] = (longlong)_Dst_00 + 0xcd0;
    memcpy(_Dst_00,param_2,0xcd0);
    return;
  }
  _Src = (void *)*param_1;
  lVar2 = ((longlong)_Dst_00 - (longlong)_Src) / 0xcd0;
  if (lVar2 == 0) {
    lVar2 = 1;
  }
  else {
    lVar2 = lVar2 * 2;
    if (lVar2 == 0) {
      _Dst = (void *)0x0;
      goto LAB_1805d69d6;
    }
  }
  _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 0xcd0,(char)param_1[3]);
  _Src = (void *)*param_1;
  _Dst_00 = (void *)param_1[1];
LAB_1805d69d6:
  pvVar1 = _Dst;
  if (_Src != _Dst_00) {
    pvVar1 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
    pvVar1 = (void *)((((longlong)_Dst_00 - (longlong)_Src) / 0xcd0) * 0xcd0 + (longlong)pvVar1);
  }
  memcpy(pvVar1,param_2,0xcd0);
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(lVar2 * 0xcd0 + (longlong)_Dst);
  param_1[1] = (longlong)pvVar1 + 0xcd0;
  return;
}




/* FUN_1805d6a70 @ 0x1805d6a70 */

void FUN_1805d6a70(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 0x180) {
    (**(code **)*puVar2)(puVar2,0,param_3,param_4,uVar3);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1805d6ae0 @ 0x1805d6ae0 */

void FUN_1805d6ae0(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 != puVar1) {
    do {
      (**(code **)*puVar2)(puVar2,0);
      puVar2 = puVar2 + 0x180;
    } while (puVar2 != puVar1);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = (longlong)puVar2;
  return;
}




/* FUN_1805d6b50 @ 0x1805d6b50 */

void FUN_1805d6b50(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 7) {
    vector_release_pointers();
    if ((longlong *)plVar2[1] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar2[1] + 0x38))();
    }
    if ((longlong *)*plVar2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar2 + 0x38))();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1805d6be0 @ 0x1805d6be0 */

longlong FUN_1805d6be0(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  uVar7 = *(ulonglong *)(param_1 + 8);
  if (param_2 + 0x38U < uVar7) {
    lVar8 = (longlong)(uVar7 - (param_2 + 0x38U)) / 0x38;
    if (0 < lVar8) {
      puVar6 = (undefined8 *)(param_2 + 0x50);
      do {
        uVar4 = puVar6[-3];
        puVar6[-3] = 0;
        plVar5 = (longlong *)puVar6[-10];
        puVar6[-10] = uVar4;
        if (plVar5 != (longlong *)0x0) {
          (**(code **)(*plVar5 + 0x38))();
        }
        uVar4 = puVar6[-2];
        puVar6[-2] = 0;
        plVar5 = (longlong *)puVar6[-9];
        puVar6[-9] = uVar4;
        if (plVar5 != (longlong *)0x0) {
          (**(code **)(*plVar5 + 0x38))();
        }
        puVar1 = puVar6 + -1;
        puVar2 = puVar6 + -8;
        if (puVar2 != puVar1) {
          FUN_18028b7a0(puVar2);
          uVar4 = *puVar2;
          *puVar2 = *puVar1;
          *puVar1 = uVar4;
          uVar4 = puVar6[-7];
          puVar6[-7] = *puVar6;
          *puVar6 = uVar4;
          uVar4 = puVar6[-6];
          puVar6[-6] = puVar6[1];
          puVar6[1] = uVar4;
          uVar3 = *(undefined4 *)(puVar6 + -5);
          *(undefined4 *)(puVar6 + -5) = *(undefined4 *)(puVar6 + 2);
          *(undefined4 *)(puVar6 + 2) = uVar3;
        }
        *(undefined4 *)(puVar6 + -4) = *(undefined4 *)(puVar6 + 3);
        *(undefined4 *)((longlong)puVar6 + -0x1c) = *(undefined4 *)((longlong)puVar6 + 0x1c);
        lVar8 = lVar8 + -1;
        puVar6 = puVar6 + 7;
      } while (0 < lVar8);
      uVar7 = *(ulonglong *)(param_1 + 8);
    }
  }
  *(longlong **)(param_1 + 8) = (longlong *)(uVar7 - 0x38);
  vector_release_pointers();
  if (*(longlong **)(uVar7 - 0x30) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(uVar7 - 0x30) + 0x38))();
  }
  plVar5 = *(longlong **)(uVar7 - 0x38);
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))();
  }
  return param_2;
}




/* FUN_1805d6d60 @ 0x1805d6d60 */

undefined8 *
FUN_1805d6d60(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             ulonglong param_5)

{
  size_t _Size;
  ulonglong *puVar1;
  longlong *plVar2;
  void *_Dst;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar3 = param_5;
  uVar7 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  lVar4 = *(longlong *)(param_1 + 8);
  plVar2 = *(longlong **)(lVar4 + uVar7 * 8);
  if (plVar2 != (longlong *)0x0) {
    do {
      if (*param_4 == *plVar2) {
        *param_2 = plVar2;
        param_2[1] = lVar4 + uVar7 * 8;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
      plVar2 = (longlong *)plVar2[3];
    } while (plVar2 != (longlong *)0x0);
  }
  FUN_180772c10(param_1 + 0x20,&param_5,(ulonglong)*(uint *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),1);
  plVar2 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,*(undefined1 *)(param_1 + 0x2c));
  uVar6 = 0;
  *plVar2 = *param_4;
  plVar2[1] = 0;
  *(undefined4 *)(plVar2 + 2) = 0;
  plVar2[3] = 0;
  if ((char)param_5 == '\0') {
    _Dst = *(void **)(param_1 + 8);
  }
  else {
    uVar5 = (ulonglong)param_5._4_4_;
    uVar7 = uVar3 % uVar5;
    _Size = uVar5 * 8;
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
    memset(_Dst,0,_Size);
    *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
    if (*(longlong *)(param_1 + 0x10) == 0) {
      lVar4 = *(longlong *)(param_1 + 8);
      uVar3 = 0;
    }
    else {
      do {
        lVar4 = *(longlong *)(param_1 + 8);
        puVar1 = *(ulonglong **)(lVar4 + uVar6 * 8);
        while (puVar1 != (ulonglong *)0x0) {
          uVar3 = *puVar1;
          *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar6 * 8) = puVar1[3];
          puVar1[3] = *(ulonglong *)((longlong)_Dst + (uVar3 % uVar5) * 8);
          *(ulonglong **)((longlong)_Dst + (uVar3 % uVar5) * 8) = puVar1;
          lVar4 = *(longlong *)(param_1 + 8);
          puVar1 = *(ulonglong **)(lVar4 + uVar6 * 8);
        }
        uVar3 = *(ulonglong *)(param_1 + 0x10);
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar3);
    }
    if ((1 < uVar3) && (lVar4 != 0)) {
      FUN_18074b280(lVar4);
    }
    *(ulonglong *)(param_1 + 0x10) = uVar5;
    *(void **)(param_1 + 8) = _Dst;
  }
  plVar2[3] = *(longlong *)((longlong)_Dst + uVar7 * 8);
  *(longlong **)(*(longlong *)(param_1 + 8) + uVar7 * 8) = plVar2;
  lVar4 = *(longlong *)(param_1 + 8);
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  *param_2 = plVar2;
  param_2[1] = lVar4 + uVar7 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}




/* FUN_1805d6f50 @ 0x1805d6f50 */

void FUN_1805d6f50(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x70) {
    FUN_1805dcb40(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1805d6fb0 @ 0x1805d6fb0 */

undefined8 FUN_1805d6fb0(int *param_1,longlong *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  int iStackX_1c;
  
  cVar1 = FUN_1805da4e0();
  if (cVar1 != '\0') {
    lVar4 = *param_2;
    do {
      fVar7 = *(float *)(param_2 + 4) - *(float *)(lVar4 + 8);
      fVar8 = *(float *)((longlong)param_2 + 0x24) - *(float *)(lVar4 + 0xc);
      if (fVar7 * fVar7 + fVar8 * fVar8 <= *(float *)(param_2 + 5)) {
        return 1;
      }
      lVar4 = *(longlong *)(lVar4 + 0x18);
      bVar6 = lVar4 != 0;
      *param_2 = lVar4;
      if (lVar4 == 0) {
        uVar5 = (ulonglong)*(uint *)(param_2 + 1);
        do {
          if ((int)uVar5 == (int)param_2[3]) {
            if (*(int *)((longlong)param_2 + 0xc) == *(int *)((longlong)param_2 + 0x1c)) break;
            *(int *)((longlong)param_2 + 0xc) = *(int *)((longlong)param_2 + 0xc) + 1;
            iVar2 = (int)param_2[2];
          }
          else {
            iVar2 = (int)uVar5 + 1;
          }
          *(int *)(param_2 + 1) = iVar2;
          uVar5 = param_2[1];
          iVar2 = *param_1;
          iVar3 = (int)((longlong)
                        ((ulonglong)(uint)((int)uVar5 >> 0x1f) << 0x20 | uVar5 & 0xffffffff) %
                       (longlong)iVar2);
          if (iVar3 < 0) {
            iVar3 = iVar3 + iVar2;
          }
          iStackX_1c = (int)(uVar5 >> 0x20);
          iStackX_1c = iStackX_1c % param_1[1];
          if (iStackX_1c < 0) {
            iStackX_1c = iStackX_1c + param_1[1];
          }
          lVar4 = *(longlong *)
                   ((longlong)(iStackX_1c * iVar2 + iVar3) * 9 + *(longlong *)(param_1 + 2));
          bVar6 = lVar4 != 0;
          *param_2 = lVar4;
        } while (lVar4 == 0);
      }
    } while (bVar6);
  }
  return 0;
}




/* FUN_1805d70e0 @ 0x1805d70e0 */

void FUN_1805d70e0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0xb0) {
    if (*(longlong **)(lVar2 + 0x68) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 0x68) + 0x38))();
    }
    vector_release_pointers();
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1805d7160 @ 0x1805d7160 */

undefined8 FUN_1805d7160(int *param_1,longlong *param_2)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  bool bVar6;
  int iStackX_1c;
  
  cVar2 = FUN_1805da4e0();
  if (cVar2 != '\0') {
    do {
      cVar2 = FUN_1805d99c0(param_2);
      if (cVar2 != '\0') {
        return 1;
      }
      lVar1 = *(longlong *)(*param_2 + 0x18);
      bVar6 = lVar1 != 0;
      *param_2 = lVar1;
      if (lVar1 == 0) {
        uVar5 = (ulonglong)*(uint *)(param_2 + 1);
        do {
          if ((int)uVar5 == (int)param_2[3]) {
            if (*(int *)((longlong)param_2 + 0xc) == *(int *)((longlong)param_2 + 0x1c)) break;
            *(int *)((longlong)param_2 + 0xc) = *(int *)((longlong)param_2 + 0xc) + 1;
            iVar3 = (int)param_2[2];
          }
          else {
            iVar3 = (int)uVar5 + 1;
          }
          *(int *)(param_2 + 1) = iVar3;
          uVar5 = param_2[1];
          iVar3 = *param_1;
          iVar4 = (int)((longlong)
                        ((ulonglong)(uint)((int)uVar5 >> 0x1f) << 0x20 | uVar5 & 0xffffffff) %
                       (longlong)iVar3);
          if (iVar4 < 0) {
            iVar4 = iVar4 + iVar3;
          }
          iStackX_1c = (int)(uVar5 >> 0x20);
          iStackX_1c = iStackX_1c % param_1[1];
          if (iStackX_1c < 0) {
            iStackX_1c = iStackX_1c + param_1[1];
          }
          lVar1 = *(longlong *)
                   ((longlong)(iStackX_1c * iVar3 + iVar4) * 9 + *(longlong *)(param_1 + 2));
          bVar6 = lVar1 != 0;
          *param_2 = lVar1;
        } while (lVar1 == 0);
      }
    } while (bVar6);
  }
  return 0;
}




/* FUN_1805d7270 @ 0x1805d7270 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1805d7270(longlong param_1,float *param_2,undefined8 param_3)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_358 [32];
  float local_338;
  float fStack_334;
  float fStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_31c;
  float local_318;
  float fStack_314;
  float fStack_310;
  undefined4 uStack_30c;
  float local_308;
  float fStack_304;
  float fStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2ec;
  undefined4 uStack_2dc;
  undefined4 uStack_2cc;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  float local_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float local_2a8;
  float local_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  float local_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float local_280;
  float local_278;
  float local_274;
  float local_270;
  float local_268;
  float local_264;
  float local_260;
  float local_258;
  float local_254;
  float local_250;
  float local_248;
  float fStack_244;
  float fStack_240;
  undefined4 uStack_23c;
  float local_238;
  float fStack_234;
  float fStack_230;
  undefined4 uStack_22c;
  float local_228;
  float fStack_224;
  float fStack_220;
  undefined4 uStack_21c;
  float local_218;
  float fStack_214;
  float fStack_210;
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
  float fStack_1e4;
  float fStack_1e0;
  undefined4 uStack_1dc;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
  uint local_1c8;
  uint uStack_1c4;
  uint uStack_1c0;
  uint uStack_1bc;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  uint uStack_1ac;
  uint local_1a8;
  uint uStack_1a4;
  uint uStack_1a0;
  uint uStack_19c;
  float local_198;
  float fStack_194;
  float fStack_190;
  uint uStack_18c;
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
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  uint uStack_11c;
  uint local_118;
  uint uStack_114;
  uint uStack_110;
  uint uStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  uint uStack_fc;
  uint local_f8;
  uint uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  uint uStack_dc;
  ulonglong local_d8;
  
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_358;
  local_2a8 = param_2[8];
  local_2c8 = *(undefined8 *)param_2;
  uStack_2c0 = *(undefined8 *)(param_2 + 2);
  local_2b8 = param_2[4];
  fStack_2b4 = param_2[5];
  fStack_2b0 = param_2[6];
  fStack_2ac = param_2[7];
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
  pfVar6 = *(float **)(*(longlong *)(param_1 + 0x880) + 0x870);
  puVar3 = *(uint **)(*(longlong *)(param_1 + 0x810) + 0x18);
  do {
    LOCK();
    uVar1 = *puVar3;
    *puVar3 = *puVar3 | 1;
    UNLOCK();
  } while ((uVar1 & 1) != 0);
  local_1c8 = puVar3[1];
  uStack_1c4 = puVar3[2];
  uStack_1c0 = puVar3[3];
  uStack_1bc = puVar3[4];
  fVar14 = (float)puVar3[5];
  fVar12 = (float)puVar3[6];
  fVar13 = (float)puVar3[7];
  uVar1 = puVar3[8];
  *puVar3 = 0;
  local_1b8 = fVar14;
  fStack_1b4 = fVar12;
  fStack_1b0 = fVar13;
  uStack_1ac = uVar1;
  local_118 = local_1c8;
  uStack_114 = uStack_1c4;
  uStack_110 = uStack_1c0;
  uStack_10c = uStack_1bc;
  local_108 = fVar14;
  fStack_104 = fVar12;
  fStack_100 = fVar13;
  uStack_fc = uVar1;
  FUN_180737930(&local_188,&local_1c8);
  uVar4 = DAT_180b26e1c;
  uStack_31c = 0x7f7fffff;
  fVar9 = *(float *)(lVar2 + 0x80);
  fVar7 = *(float *)(lVar2 + 0x70);
  fVar8 = *(float *)(lVar2 + 0x84);
  fVar10 = *(float *)(lVar2 + 0x74);
  fStack_310 = *(float *)(lVar2 + 0x98);
  local_218 = fVar7 * fVar14 + fVar9 * fVar12 + *(float *)(lVar2 + 0xa0);
  fStack_214 = fVar10 * fVar14 + fVar8 * fVar12 + *(float *)(lVar2 + 0xa4);
  local_138 = local_168;
  fStack_134 = fStack_164;
  fStack_130 = fStack_160;
  uStack_12c = uStack_15c;
  fStack_210 = fStack_310 * fVar13 + *(float *)(lVar2 + 0xa8);
  local_148 = local_178;
  fStack_144 = fStack_174;
  fStack_140 = fStack_170;
  uStack_13c = uStack_16c;
  local_158 = local_188;
  fStack_154 = fStack_184;
  fStack_150 = fStack_180;
  uStack_14c = uStack_17c;
  uStack_20c = 0x7f7fffff;
  fStack_330 = fStack_310 * fStack_160;
  local_338 = fVar7 * local_168 + fVar9 * fStack_164;
  fStack_334 = fVar10 * local_168 + fVar8 * fStack_164;
  fStack_300 = fStack_310 * fStack_170;
  local_308 = fVar7 * local_178 + fVar9 * fStack_174;
  fStack_304 = fVar10 * local_178 + fVar8 * fStack_174;
  local_318 = fVar7 * local_188 + fVar9 * fStack_184;
  fStack_314 = fVar10 * local_188 + fVar8 * fStack_184;
  uStack_2fc = 0x7f7fffff;
  uStack_22c = 0x7f7fffff;
  fStack_310 = fStack_310 * fStack_180;
  uStack_32c = 0x7f7fffff;
  uStack_21c = 0x7f7fffff;
  uStack_30c = 0x7f7fffff;
  uStack_23c = 0x7f7fffff;
  local_248 = local_318;
  fStack_244 = fStack_314;
  fStack_240 = fStack_310;
  local_238 = local_308;
  fStack_234 = fStack_304;
  fStack_230 = fStack_300;
  local_228 = local_338;
  fStack_224 = fStack_334;
  fStack_220 = fStack_330;
  local_128 = fVar14;
  fStack_124 = fVar12;
  fStack_120 = fVar13;
  uStack_11c = uVar1;
  fVar7 = (float)FUN_1802c7790(&local_248,DAT_180b26e1c);
  uVar5 = FUN_1805e19b0(&local_2c8,&local_248);
  fVar9 = (float)local_2c8;
  if ((float)local_2c8 <= local_2b8) {
    fVar9 = local_2b8;
  }
  fVar8 = (float)local_2c8;
  if (local_2b8 <= (float)local_2c8) {
    fVar8 = local_2b8;
  }
  local_2a8 = param_2[8] / fVar7;
  fVar7 = local_2c8._4_4_;
  if (fStack_2b4 <= local_2c8._4_4_) {
    fVar7 = fStack_2b4;
  }
  fVar10 = local_2c8._4_4_;
  if (local_2c8._4_4_ <= fStack_2b4) {
    fVar10 = fStack_2b4;
  }
  fVar14 = (float)uStack_2c0;
  if (fStack_2b0 <= (float)uStack_2c0) {
    fVar14 = fStack_2b0;
  }
  fVar12 = (float)uStack_2c0;
  if ((float)uStack_2c0 <= fStack_2b0) {
    fVar12 = fStack_2b0;
  }
  if ((((*pfVar6 <= fVar9 + local_2a8) &&
       (fVar8 - local_2a8 < pfVar6[4] || fVar8 - local_2a8 == pfVar6[4])) &&
      (pfVar6[1] <= fVar10 + local_2a8)) &&
     (((fVar7 - local_2a8 < pfVar6[5] || fVar7 - local_2a8 == pfVar6[5] &&
       (pfVar6[2] <= fVar12 + local_2a8)) &&
      ((fVar14 - local_2a8 < pfVar6[6] || fVar14 - local_2a8 == pfVar6[6] &&
       (uVar5 = FUN_18073b400(param_3,pfVar6,&local_248,param_2[8]), (char)uVar5 != '\0')))))) {
    FUN_18035ec20(*(undefined8 *)(param_1 + 0x810));
    puVar3 = *(uint **)(*(longlong *)(param_1 + 0x810) + 0x18);
    do {
      LOCK();
      uVar1 = *puVar3;
      *puVar3 = *puVar3 | 1;
      UNLOCK();
    } while ((uVar1 & 1) != 0);
    local_1a8 = puVar3[1];
    uStack_1a4 = puVar3[2];
    uStack_1a0 = puVar3[3];
    uStack_19c = puVar3[4];
    fVar14 = (float)puVar3[5];
    fVar12 = (float)puVar3[6];
    fVar13 = (float)puVar3[7];
    uStack_18c = puVar3[8];
    *puVar3 = 0;
    local_198 = fVar14;
    fStack_194 = fVar12;
    fStack_190 = fVar13;
    local_f8 = local_1a8;
    uStack_f4 = uStack_1a4;
    uStack_f0 = uStack_1a0;
    uStack_ec = uStack_19c;
    local_e8 = fVar14;
    fStack_e4 = fVar12;
    fStack_e0 = fVar13;
    uStack_dc = uStack_18c;
    FUN_180737930(&local_278,&local_1a8);
    fVar9 = *(float *)(lVar2 + 0x80);
    fVar7 = *(float *)(lVar2 + 0x70);
    fVar8 = *(float *)(lVar2 + 0x84);
    fVar10 = *(float *)(lVar2 + 0x74);
    fStack_1f0 = *(float *)(lVar2 + 0x98);
    uStack_32c = 0x7f7fffff;
    uStack_2ec = 0x7f7fffff;
    uStack_2dc = 0x7f7fffff;
    uStack_2cc = 0x7f7fffff;
    local_1d8 = fVar7 * fVar14 + fVar9 * fVar12 + *(float *)(lVar2 + 0xa0);
    fStack_1e0 = fStack_1f0 * local_250;
    fStack_1d0 = fStack_1f0 * fVar13 + *(float *)(lVar2 + 0xa8);
    fStack_1d4 = fVar10 * fVar14 + fVar8 * fVar12 + *(float *)(lVar2 + 0xa4);
    fStack_200 = fStack_1f0 * local_270;
    fStack_1f0 = fStack_1f0 * local_260;
    uStack_1cc = 0x7f7fffff;
    local_1e8 = fVar7 * local_258 + fVar9 * local_254;
    fStack_1e4 = fVar10 * local_258 + fVar8 * local_254;
    local_1f8 = fVar7 * local_268 + fVar9 * local_264;
    local_208 = fVar7 * local_278 + fVar9 * local_274;
    fStack_204 = fVar10 * local_278 + fVar8 * local_274;
    fStack_1f4 = fVar10 * local_268 + fVar8 * local_264;
    local_280 = param_2[8];
    uStack_1fc = 0x7f7fffff;
    uStack_1dc = 0x7f7fffff;
    local_2a0 = *param_2;
    fStack_29c = param_2[1];
    fStack_298 = param_2[2];
    fStack_294 = param_2[3];
    uStack_1ec = 0x7f7fffff;
    local_290 = param_2[4];
    fStack_28c = param_2[5];
    fStack_288 = param_2[6];
    fStack_284 = param_2[7];
    FUN_1805e19b0(&local_2a0,&local_208);
    fVar9 = param_2[8];
    fVar8 = (float)FUN_1802c7790(&local_208,uVar4);
    fVar7 = local_2a0;
    if (local_2a0 <= local_290) {
      fVar7 = local_290;
    }
    lVar2 = *(longlong *)(param_1 + 0x880);
    fVar10 = local_2a0;
    if (local_290 <= local_2a0) {
      fVar10 = local_290;
    }
    fVar14 = fStack_29c;
    if (fStack_28c <= fStack_29c) {
      fVar14 = fStack_28c;
    }
    fVar12 = fStack_298;
    if (fStack_288 <= fStack_298) {
      fVar12 = fStack_288;
    }
    fVar13 = fStack_29c;
    if (fStack_29c <= fStack_28c) {
      fVar13 = fStack_28c;
    }
    fVar11 = fStack_298;
    if (fStack_298 <= fStack_288) {
      fVar11 = fStack_288;
    }
    fVar8 = fVar9 / fVar8;
    if (((fVar7 + fVar8 < *(float *)(lVar2 + 0x880)) ||
        (*(float *)(lVar2 + 0x890) <= fVar10 - fVar8 && fVar10 - fVar8 != *(float *)(lVar2 + 0x890))
        ) || ((fVar13 + fVar8 < *(float *)(lVar2 + 0x884) ||
              (((*(float *)(lVar2 + 0x894) <= fVar14 - fVar8 &&
                 fVar14 - fVar8 != *(float *)(lVar2 + 0x894) ||
                (fVar11 + fVar8 < *(float *)(lVar2 + 0x888))) ||
               (*(float *)(lVar2 + 0x898) <= fVar12 - fVar8 &&
                fVar12 - fVar8 != *(float *)(lVar2 + 0x898))))))) {
      return 0;
    }
    uVar5 = FUN_18073b400(param_3,(float *)(lVar2 + 0x880),&local_208,fVar9);
    if ((char)uVar5 != '\0') {
      return 1;
    }
  }
  return uVar5 & 0xffffffffffffff00;
}




/* FUN_1805d79c0 @ 0x1805d79c0 */

undefined8 FUN_1805d79c0(longlong param_1,longlong param_2,undefined4 *param_3,undefined8 param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  longlong lVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float local_18;
  
  local_38 = *param_3;
  uStack_34 = param_3[1];
  uStack_30 = param_3[2];
  uStack_2c = param_3[3];
  cVar1 = *(char *)(param_2 + 1);
  local_28 = param_3[4];
  uStack_24 = param_3[5];
  uStack_20 = param_3[6];
  uStack_1c = param_3[7];
  local_18 = (float)param_3[8];
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0x70;
  FUN_1805e1740(&local_38,lVar4);
  cVar3 = '\0';
  local_18 = (float)param_3[8] / *(float *)(*(longlong *)(param_1 + 0x880) + 0x8d0);
  if ('\0' < cVar1) {
    do {
      cVar2 = FUN_1805da5c0((longlong)cVar3 * 0x30,param_2 + 4 + (longlong)cVar3 * 0x30,&local_38,
                            param_4,lVar4);
      if (cVar2 != '\0') {
        return 1;
      }
      cVar3 = cVar3 + '\x01';
    } while (cVar3 < cVar1);
  }
  return 0;
}




/* network_log_message @ 0x1805d7ab0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 network_log_message(undefined8 param_1,char param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined1 auStack_168 [32];
  char *local_148;
  undefined1 *local_140;
  undefined **local_138;
  longlong local_130;
  undefined4 local_120;
  undefined8 *local_118;
  undefined8 *puStack_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined1 *local_f0;
  longlong local_e8 [8];
  undefined1 *local_a8;
  undefined1 local_90 [88];
  ulonglong local_38;
  
  local_f8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  FUN_180733520(local_e8);
  plVar3 = (longlong *)(**(code **)(local_e8[0] + 0x70))(local_e8,param_1);
  if (param_2 == '\0') {
    (**(code **)(*plVar3 + 0x70))(plVar3," failed!");
  }
  else {
    (**(code **)(*plVar3 + 0x70))(plVar3,&DAT_180ade4a4);
    FUN_180722ca0(&local_138,param_3);
    local_118 = (undefined8 *)0x0;
    puStack_110 = (undefined8 *)0x0;
    local_108 = 0;
    local_100 = 3;
    if (local_130 != 0) {
      string_split_by_delimiters(&local_138,&local_118,&DAT_180adf258);
    }
    FUN_1805dac80(local_e8,&local_118,0,param_4);
    puVar2 = puStack_110;
    puVar1 = local_118;
    for (puVar4 = local_118; puVar4 != puVar2; puVar4 = puVar4 + 4) {
      (**(code **)*puVar4)(puVar4,0);
    }
    if (puVar1 != (undefined8 *)0x0) {
      FUN_18074b280(puVar1);
    }
    local_138 = rglVarString::vftable;
    if (local_130 != 0) {
      FUN_18074b280();
    }
    local_130 = 0;
    local_120 = 0;
    local_138 = rglString_base::vftable;
  }
  local_140 = &DAT_180a6d643;
  if (local_a8 != (undefined1 *)0x0) {
    local_140 = local_a8;
  }
  local_148 = "NET LOG:%s\n";
  log_message_masked(DAT_180d91db0,0,0x40000000000,0xc);
  local_f0 = local_90;
  _Mtx_destroy_in_situ(local_90);
  FUN_1805e1320(local_e8);
  return 1;
}




/* on_network_message_agent_killed @ 0x1805d7c60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
on_network_message_agent_killed(undefined8 param_1,char param_2,undefined8 param_3,undefined4 *param_4,
             undefined8 param_5)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined1 auStack_198 [32];
  char *local_178;
  undefined1 *local_170;
  undefined4 local_168;
  undefined **local_160;
  longlong local_158;
  undefined4 local_148;
  undefined **local_140;
  longlong local_138;
  undefined4 local_128;
  undefined8 *local_120;
  undefined8 *puStack_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined1 *local_f8;
  longlong local_e8 [8];
  undefined1 *local_a8;
  undefined1 local_90 [88];
  ulonglong local_38;
  
  local_100 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  local_168 = 0;
  FUN_180733520(local_e8);
  plVar5 = (longlong *)
           (**(code **)(local_e8[0] + 0x70))
                     (local_e8,"Mission::on_network_message_MPSGE_agent_killed");
  if (param_2 == '\0') {
    (**(code **)(*plVar5 + 0x70))(plVar5," failed!");
  }
  else {
    (**(code **)(*plVar5 + 0x70))(plVar5,&DAT_180ade4a4);
    FUN_180722ca0(&local_160,"agent_index, blow.owner_id");
    local_120 = (undefined8 *)0x0;
    puStack_118 = (undefined8 *)0x0;
    local_110 = 0;
    local_108 = 3;
    if (local_158 != 0) {
      string_split_by_delimiters(&local_160,&local_120,&DAT_180adf258);
    }
    puVar3 = local_120;
    pcVar1 = *(code **)(local_e8[0] + 0x78);
    uVar6 = FUN_180722e70(&local_140,local_120);
    local_168 = 1;
    FUN_180723e70(&local_140);
    plVar5 = (longlong *)(*pcVar1)(local_e8,uVar6);
    plVar5 = (longlong *)(**(code **)(*plVar5 + 0x70))(plVar5,&DAT_180af3730);
    (**(code **)(*plVar5 + 0x50))(plVar5,*param_4);
    local_168 = 0;
    local_140 = rglVarString::vftable;
    if (local_138 != 0) {
      FUN_18074b280();
    }
    puVar4 = puStack_118;
    local_138 = 0;
    local_128 = 0;
    local_140 = rglString_base::vftable;
    puVar2 = puVar3;
    if (1 < (ulonglong)((longlong)puStack_118 - (longlong)puVar3 >> 5)) {
      (**(code **)(local_e8[0] + 0x70))(local_e8,&DAT_180ae9660);
      FUN_1805dac80(local_e8,&local_120,1,param_5);
    }
    for (; puVar2 != puVar4; puVar2 = puVar2 + 4) {
      (**(code **)*puVar2)(puVar2,0);
    }
    if (puVar3 != (undefined8 *)0x0) {
      FUN_18074b280(puVar3);
    }
    local_160 = rglVarString::vftable;
    if (local_158 != 0) {
      FUN_18074b280();
    }
    local_158 = 0;
    local_148 = 0;
    local_160 = rglString_base::vftable;
  }
  local_170 = &DAT_180a6d643;
  if (local_a8 != (undefined1 *)0x0) {
    local_170 = local_a8;
  }
  local_178 = "NET LOG:%s\n";
  log_message_masked(DAT_180d91db0,0,0x40000000000,0xc);
  local_f8 = local_90;
  _Mtx_destroy_in_situ(local_90);
  FUN_1805e1320(local_e8);
  return 1;
}




/* on_network_message_failed_2 @ 0x1805d7ef0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
on_network_message_failed_2(undefined8 param_1,char param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined1 auStack_168 [32];
  char *local_148;
  undefined1 *local_140;
  undefined **local_138;
  longlong local_130;
  undefined4 local_120;
  undefined8 *local_118;
  undefined8 *puStack_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined1 *local_f0;
  longlong local_e8 [8];
  undefined1 *local_a8;
  undefined1 local_90 [88];
  ulonglong local_38;
  
  local_f8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  FUN_180733520(local_e8);
  plVar3 = (longlong *)(**(code **)(local_e8[0] + 0x70))(local_e8,param_1);
  if (param_2 == '\0') {
    (**(code **)(*plVar3 + 0x70))(plVar3," failed!");
  }
  else {
    (**(code **)(*plVar3 + 0x70))(plVar3,&DAT_180ade4a4);
    FUN_180722ca0(&local_138,param_3);
    local_118 = (undefined8 *)0x0;
    puStack_110 = (undefined8 *)0x0;
    local_108 = 0;
    local_100 = 3;
    if (local_130 != 0) {
      string_split_by_delimiters(&local_138,&local_118,&DAT_180adf258);
    }
    local_148 = (char *)param_5;
    FUN_1805dada0(local_e8,&local_118,0,param_4);
    puVar2 = puStack_110;
    puVar1 = local_118;
    for (puVar4 = local_118; puVar4 != puVar2; puVar4 = puVar4 + 4) {
      (**(code **)*puVar4)(puVar4,0);
    }
    if (puVar1 != (undefined8 *)0x0) {
      FUN_18074b280(puVar1);
    }
    local_138 = rglVarString::vftable;
    if (local_130 != 0) {
      FUN_18074b280();
    }
    local_130 = 0;
    local_120 = 0;
    local_138 = rglString_base::vftable;
  }
  local_140 = &DAT_180a6d643;
  if (local_a8 != (undefined1 *)0x0) {
    local_140 = local_a8;
  }
  local_148 = "NET LOG:%s\n";
  log_message_masked(DAT_180d91db0,0,0x40000000000,0xc);
  local_f0 = local_90;
  _Mtx_destroy_in_situ(local_90);
  FUN_1805e1320(local_e8);
  return 1;
}




/* on_network_message_add_corpse @ 0x1805d80c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
on_network_message_add_corpse(undefined8 param_1,char param_2,undefined8 param_3,undefined4 *param_4,
             undefined8 param_5,undefined8 param_6)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined1 auStack_198 [32];
  char *local_178;
  undefined1 *local_170;
  undefined4 local_168;
  undefined **local_160;
  longlong local_158;
  undefined4 local_148;
  undefined **local_140;
  longlong local_138;
  undefined4 local_128;
  undefined8 *local_120;
  undefined8 *puStack_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined1 *local_f8;
  longlong local_e8 [8];
  undefined1 *local_a8;
  undefined1 local_90 [88];
  ulonglong local_38;
  
  local_100 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  local_168 = 0;
  FUN_180733520(local_e8);
  plVar5 = (longlong *)
           (**(code **)(local_e8[0] + 0x70))
                     (local_e8,"Mission::on_network_message_MPSGE_add_corpse");
  if (param_2 == '\0') {
    (**(code **)(*plVar5 + 0x70))(plVar5," failed!");
  }
  else {
    (**(code **)(*plVar5 + 0x70))(plVar5,&DAT_180ade4a4);
    FUN_180722ca0(&local_160,"agent_index, corpse_index, delete_immediately");
    local_120 = (undefined8 *)0x0;
    puStack_118 = (undefined8 *)0x0;
    local_110 = 0;
    local_108 = 3;
    if (local_158 != 0) {
      string_split_by_delimiters(&local_160,&local_120,&DAT_180adf258);
    }
    puVar3 = local_120;
    pcVar1 = *(code **)(local_e8[0] + 0x78);
    uVar6 = FUN_180722e70(&local_140,local_120);
    local_168 = 1;
    FUN_180723e70(&local_140);
    plVar5 = (longlong *)(*pcVar1)(local_e8,uVar6);
    plVar5 = (longlong *)(**(code **)(*plVar5 + 0x70))(plVar5,&DAT_180af3730);
    (**(code **)(*plVar5 + 0x50))(plVar5,*param_4);
    local_168 = 0;
    local_140 = rglVarString::vftable;
    if (local_138 != 0) {
      FUN_18074b280();
    }
    puVar4 = puStack_118;
    local_138 = 0;
    local_128 = 0;
    local_140 = rglString_base::vftable;
    puVar2 = puVar3;
    if (1 < (ulonglong)((longlong)puStack_118 - (longlong)puVar3 >> 5)) {
      (**(code **)(local_e8[0] + 0x70))(local_e8,&DAT_180ae9660);
      local_178 = (char *)param_6;
      FUN_1805dada0(local_e8,&local_120,1,param_5);
    }
    for (; puVar2 != puVar4; puVar2 = puVar2 + 4) {
      (**(code **)*puVar2)(puVar2,0);
    }
    if (puVar3 != (undefined8 *)0x0) {
      FUN_18074b280(puVar3);
    }
    local_160 = rglVarString::vftable;
    if (local_158 != 0) {
      FUN_18074b280();
    }
    local_158 = 0;
    local_148 = 0;
    local_160 = rglString_base::vftable;
  }
  local_170 = &DAT_180a6d643;
  if (local_a8 != (undefined1 *)0x0) {
    local_170 = local_a8;
  }
  local_178 = "NET LOG:%s\n";
  log_message_masked(DAT_180d91db0,0,0x40000000000,0xc);
  local_f8 = local_90;
  _Mtx_destroy_in_situ(local_90);
  FUN_1805e1320(local_e8);
  return 1;
}




/* on_network_message_change_mount_rider_agent @ 0x1805d8360 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
on_network_message_change_mount_rider_agent(undefined8 param_1,char param_2,undefined8 param_3,undefined1 *param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined1 auStack_1a8 [32];
  char *local_188;
  undefined1 *local_180;
  undefined8 local_178;
  undefined4 local_168;
  undefined1 *local_160;
  undefined1 *local_158;
  undefined **local_150;
  longlong local_148;
  undefined4 local_138;
  undefined **local_130;
  longlong local_128;
  undefined4 local_118;
  undefined8 *local_110;
  undefined8 *puStack_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  longlong local_e8 [8];
  undefined1 *local_a8;
  undefined1 local_90 [88];
  ulonglong local_38;
  
  local_f0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  local_160 = (undefined1 *)param_8;
  local_168 = 0;
  local_158 = param_4;
  FUN_180733520(local_e8);
  plVar5 = (longlong *)
           (**(code **)(local_e8[0] + 0x70))
                     (local_e8,"Mission::on_network_message_MPSGE_change_mount_rider_agent");
  if (param_2 == '\0') {
    (**(code **)(*plVar5 + 0x70))(plVar5," failed!");
  }
  else {
    (**(code **)(*plVar5 + 0x70))(plVar5,&DAT_180ade4a4);
    FUN_180722ca0(&local_150,
                  "is_changing_mount, agent_index, sub_agent_index, action_no, mount_switch_duration"
                 );
    local_110 = (undefined8 *)0x0;
    puStack_108 = (undefined8 *)0x0;
    local_100 = 0;
    local_f8 = 3;
    if (local_148 != 0) {
      string_split_by_delimiters(&local_150,&local_110,&DAT_180adf258);
    }
    puVar3 = local_110;
    pcVar1 = *(code **)(local_e8[0] + 0x78);
    uVar6 = FUN_180722e70(&local_130,local_110);
    local_168 = 1;
    FUN_180723e70(&local_130);
    plVar5 = (longlong *)(*pcVar1)(local_e8,uVar6);
    plVar5 = (longlong *)(**(code **)(*plVar5 + 0x70))(plVar5,&DAT_180af3730);
    (**(code **)(*plVar5 + 0x30))(plVar5,*local_158);
    local_168 = 0;
    local_130 = rglVarString::vftable;
    if (local_128 != 0) {
      FUN_18074b280();
    }
    puVar4 = puStack_108;
    local_128 = 0;
    local_118 = 0;
    local_130 = rglString_base::vftable;
    puVar2 = puVar3;
    if (1 < (ulonglong)((longlong)puStack_108 - (longlong)puVar3 >> 5)) {
      (**(code **)(local_e8[0] + 0x70))(local_e8,&DAT_180ae9660);
      local_178 = local_160;
      local_180 = (undefined1 *)param_7;
      local_188 = (char *)param_6;
      FUN_1805dc100(local_e8,&local_110);
    }
    for (; puVar2 != puVar4; puVar2 = puVar2 + 4) {
      (**(code **)*puVar2)(puVar2,0);
    }
    if (puVar3 != (undefined8 *)0x0) {
      FUN_18074b280(puVar3);
    }
    local_150 = rglVarString::vftable;
    if (local_148 != 0) {
      FUN_18074b280();
    }
    local_148 = 0;
    local_138 = 0;
    local_150 = rglString_base::vftable;
  }
  local_180 = &DAT_180a6d643;
  if (local_a8 != (undefined1 *)0x0) {
    local_180 = local_a8;
  }
  local_188 = "NET LOG:%s\n";
  log_message_masked(DAT_180d91db0,0,0x40000000000,0xc);
  local_160 = local_90;
  _Mtx_destroy_in_situ(local_90);
  FUN_1805e1320(local_e8);
  return 1;
}




/* on_network_message_add_stun @ 0x1805d8620 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
on_network_message_add_stun(undefined8 param_1,char param_2,undefined8 param_3,undefined4 *param_4,
             undefined8 param_5)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined1 auStack_198 [32];
  char *local_178;
  undefined1 *local_170;
  undefined4 local_168;
  undefined **local_160;
  longlong local_158;
  undefined4 local_148;
  undefined **local_140;
  longlong local_138;
  undefined4 local_128;
  undefined8 *local_120;
  undefined8 *puStack_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined1 *local_f8;
  longlong local_e8 [8];
  undefined1 *local_a8;
  undefined1 local_90 [88];
  ulonglong local_38;
  
  local_100 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  local_168 = 0;
  FUN_180733520(local_e8);
  plVar5 = (longlong *)
           (**(code **)(local_e8[0] + 0x70))(local_e8,"Mission::on_network_message_MPSGE_add_stun");
  if (param_2 == '\0') {
    (**(code **)(*plVar5 + 0x70))(plVar5," failed!");
  }
  else {
    (**(code **)(*plVar5 + 0x70))(plVar5,&DAT_180ade4a4);
    FUN_180722ca0(&local_160,"stun_period, _i_main_agent");
    local_120 = (undefined8 *)0x0;
    puStack_118 = (undefined8 *)0x0;
    local_110 = 0;
    local_108 = 3;
    if (local_158 != 0) {
      string_split_by_delimiters(&local_160,&local_120,&DAT_180adf258);
    }
    puVar3 = local_120;
    pcVar1 = *(code **)(local_e8[0] + 0x78);
    uVar6 = FUN_180722e70(&local_140,local_120);
    local_168 = 1;
    FUN_180723e70(&local_140);
    plVar5 = (longlong *)(*pcVar1)(local_e8,uVar6);
    plVar5 = (longlong *)(**(code **)(*plVar5 + 0x70))(plVar5,&DAT_180af3730);
    (**(code **)(*plVar5 + 0x28))(plVar5,*param_4);
    local_168 = 0;
    local_140 = rglVarString::vftable;
    if (local_138 != 0) {
      FUN_18074b280();
    }
    puVar4 = puStack_118;
    local_138 = 0;
    local_128 = 0;
    local_140 = rglString_base::vftable;
    puVar2 = puVar3;
    if (1 < (ulonglong)((longlong)puStack_118 - (longlong)puVar3 >> 5)) {
      (**(code **)(local_e8[0] + 0x70))(local_e8,&DAT_180ae9660);
      FUN_1805dac80(local_e8,&local_120,1,param_5);
    }
    for (; puVar2 != puVar4; puVar2 = puVar2 + 4) {
      (**(code **)*puVar2)(puVar2,0);
    }
    if (puVar3 != (undefined8 *)0x0) {
      FUN_18074b280(puVar3);
    }
    local_160 = rglVarString::vftable;
    if (local_158 != 0) {
      FUN_18074b280();
    }
    local_158 = 0;
    local_148 = 0;
    local_160 = rglString_base::vftable;
  }
  local_170 = &DAT_180a6d643;
  if (local_a8 != (undefined1 *)0x0) {
    local_170 = local_a8;
  }
  local_178 = "NET LOG:%s\n";
  log_message_masked(DAT_180d91db0,0,0x40000000000,0xc);
  local_f8 = local_90;
  _Mtx_destroy_in_situ(local_90);
  FUN_1805e1320(local_e8);
  return 1;
}




/* on_network_message_start_fire @ 0x1805d88b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
on_network_message_start_fire(undefined8 param_1,char param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined1 auStack_148 [32];
  char *local_128;
  undefined1 *local_120;
  undefined **local_118;
  longlong local_110;
  undefined4 local_100;
  undefined8 *local_f8;
  undefined8 *puStack_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined1 *local_d0;
  longlong local_c8 [8];
  undefined1 *local_88;
  undefined1 local_70 [88];
  ulonglong local_18;
  
  local_d8 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  FUN_180733520(local_c8);
  plVar3 = (longlong *)
           (**(code **)(local_c8[0] + 0x70))
                     (local_c8,"Mission::on_network_message_MPSGE_start_fire");
  if (param_2 == '\0') {
    (**(code **)(*plVar3 + 0x70))(plVar3," failed!");
  }
  else {
    (**(code **)(*plVar3 + 0x70))(plVar3,&DAT_180ade4a4);
    FUN_180722ca0(&local_118,"agent_index, starting_bone_index");
    local_f8 = (undefined8 *)0x0;
    puStack_f0 = (undefined8 *)0x0;
    local_e8 = 0;
    local_e0 = 3;
    if (local_110 != 0) {
      string_split_by_delimiters(&local_118,&local_f8,&DAT_180adf258);
    }
    local_128 = (char *)param_5;
    FUN_1805daf90(local_c8,&local_f8);
    puVar2 = puStack_f0;
    puVar1 = local_f8;
    for (puVar4 = local_f8; puVar4 != puVar2; puVar4 = puVar4 + 4) {
      (**(code **)*puVar4)(puVar4,0);
    }
    if (puVar1 != (undefined8 *)0x0) {
      FUN_18074b280(puVar1);
    }
    local_118 = rglVarString::vftable;
    if (local_110 != 0) {
      FUN_18074b280();
    }
    local_110 = 0;
    local_100 = 0;
    local_118 = rglString_base::vftable;
  }
  local_120 = &DAT_180a6d643;
  if (local_88 != (undefined1 *)0x0) {
    local_120 = local_88;
  }
  local_128 = "NET LOG:%s\n";
  log_message_masked(DAT_180d91db0,0,0x40000000000,0xc);
  local_d0 = local_70;
  _Mtx_destroy_in_situ(local_70);
  FUN_1805e1320(local_c8);
  return 1;
}




/* FUN_1805d8a90 @ 0x1805d8a90 */

longlong FUN_1805d8a90(int *param_1,longlong *param_2)

{
  ulonglong uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  int iStackX_c;
  
  uVar5 = param_2[1];
  iVar2 = *param_1;
  iVar6 = (int)((longlong)((ulonglong)(uint)((int)uVar5 >> 0x1f) << 0x20 | uVar5 & 0xffffffff) %
               (longlong)iVar2);
  if (iVar6 < 0) {
    iVar6 = iVar6 + iVar2;
  }
  iStackX_c = (int)(uVar5 >> 0x20);
  iStackX_c = iStackX_c % param_1[1];
  if (iStackX_c < 0) {
    iStackX_c = iStackX_c + param_1[1];
  }
  lVar3 = *(longlong *)(param_1 + 2);
  lVar4 = *(longlong *)((longlong)(iStackX_c * iVar2 + iVar6) * 9 + lVar3);
  *param_2 = lVar4;
  if (lVar4 == 0) {
    uVar1 = uVar5;
    do {
      if ((int)uVar5 == (int)param_2[3]) {
        iVar2 = (int)(uVar1 >> 0x20);
        if (iVar2 == *(int *)((longlong)param_2 + 0x1c)) break;
        *(int *)((longlong)param_2 + 0xc) = iVar2 + 1;
        iVar2 = (int)param_2[2];
      }
      else {
        iVar2 = (int)uVar5 + 1;
      }
      *(int *)(param_2 + 1) = iVar2;
      uVar1 = param_2[1];
      iVar2 = *param_1;
      iVar6 = (int)((longlong)((ulonglong)(uint)((int)uVar1 >> 0x1f) << 0x20 | uVar1 & 0xffffffff) %
                   (longlong)iVar2);
      if (iVar6 < 0) {
        iVar6 = iVar6 + iVar2;
      }
      iStackX_c = (int)(uVar1 >> 0x20);
      iStackX_c = iStackX_c % param_1[1];
      if (iStackX_c < 0) {
        iStackX_c = iStackX_c + param_1[1];
      }
      lVar3 = *(longlong *)((longlong)(iStackX_c * iVar2 + iVar6) * 9 + *(longlong *)(param_1 + 2));
      if (lVar3 == 0) {
        lVar3 = *param_2;
      }
      else {
        *param_2 = lVar3;
      }
      uVar5 = uVar1 & 0xffffffff;
      lVar4 = lVar3;
    } while (lVar3 == 0);
  }
  if ((lVar4 != 0) && (lVar3 = FUN_1805d99c0(param_2), (char)lVar3 == '\0')) {
    lVar3 = FUN_1805d7160(param_1,param_2);
    return lVar3;
  }
  return lVar3;
}




/* FUN_1805d8bf0 @ 0x1805d8bf0 */

longlong FUN_1805d8bf0(int *param_1,longlong *param_2)

{
  ulonglong uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int iStackX_c;
  
  uVar5 = param_2[1];
  iVar2 = *param_1;
  iVar6 = (int)((longlong)((ulonglong)(uint)((int)uVar5 >> 0x1f) << 0x20 | uVar5 & 0xffffffff) %
               (longlong)iVar2);
  if (iVar6 < 0) {
    iVar6 = iVar6 + iVar2;
  }
  iStackX_c = (int)(uVar5 >> 0x20);
  iStackX_c = iStackX_c % param_1[1];
  if (iStackX_c < 0) {
    iStackX_c = iStackX_c + param_1[1];
  }
  lVar3 = *(longlong *)(param_1 + 2);
  lVar4 = *(longlong *)((longlong)(iStackX_c * iVar2 + iVar6) * 9 + lVar3);
  *param_2 = lVar4;
  if (lVar4 == 0) {
    uVar1 = uVar5;
    do {
      if ((int)uVar5 == (int)param_2[3]) {
        iVar2 = (int)(uVar1 >> 0x20);
        if (iVar2 == *(int *)((longlong)param_2 + 0x1c)) break;
        *(int *)((longlong)param_2 + 0xc) = iVar2 + 1;
        iVar2 = (int)param_2[2];
      }
      else {
        iVar2 = (int)uVar5 + 1;
      }
      *(int *)(param_2 + 1) = iVar2;
      uVar1 = param_2[1];
      iVar2 = *param_1;
      iVar6 = (int)((longlong)((ulonglong)(uint)((int)uVar1 >> 0x1f) << 0x20 | uVar1 & 0xffffffff) %
                   (longlong)iVar2);
      if (iVar6 < 0) {
        iVar6 = iVar6 + iVar2;
      }
      iStackX_c = (int)(uVar1 >> 0x20);
      iStackX_c = iStackX_c % param_1[1];
      if (iStackX_c < 0) {
        iStackX_c = iStackX_c + param_1[1];
      }
      lVar3 = *(longlong *)((longlong)(iStackX_c * iVar2 + iVar6) * 9 + *(longlong *)(param_1 + 2));
      if (lVar3 == 0) {
        lVar3 = *param_2;
      }
      else {
        *param_2 = lVar3;
      }
      uVar5 = uVar1 & 0xffffffff;
      lVar4 = lVar3;
    } while (lVar3 == 0);
  }
  if ((lVar4 != 0) &&
     (fVar7 = *(float *)(param_2 + 4) - *(float *)(lVar4 + 8),
     fVar8 = *(float *)((longlong)param_2 + 0x24) - *(float *)(lVar4 + 0xc),
     fVar7 = fVar7 * fVar7 + fVar8 * fVar8,
     *(float *)(param_2 + 5) <= fVar7 && fVar7 != *(float *)(param_2 + 5))) {
    lVar3 = FUN_1805d6fb0(param_1,param_2);
    return lVar3;
  }
  return lVar3;
}




/* FUN_1805d8d70 @ 0x1805d8d70 */

void FUN_1805d8d70(void)

{
  longlong lVar1;
  
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x2a5e8,10);
  if (lVar1 == 0) {
    return;
  }
  *(undefined8 *)(lVar1 + 0x2000) = 0;
  *(undefined8 *)(lVar1 + 0x2008) = 0;
  *(undefined4 *)(lVar1 + 0x2030) = 0;
  *(undefined8 *)(lVar1 + 0x2038) = 0;
  *(undefined2 *)(lVar1 + 0x2040) = 0x100;
  *(undefined8 *)(lVar1 + 0x4048) = 0;
  *(undefined8 *)(lVar1 + 0x4050) = 0;
  *(undefined4 *)(lVar1 + 0x4078) = 0;
  *(undefined8 *)(lVar1 + 0x4080) = 0;
  *(undefined2 *)(lVar1 + 0x4088) = 0x100;
  *(undefined8 *)(lVar1 + 0x6090) = 0;
  *(undefined8 *)(lVar1 + 0x6098) = 0;
  *(undefined4 *)(lVar1 + 0x60c0) = 0;
  *(undefined8 *)(lVar1 + 0x60c8) = 0;
  *(undefined2 *)(lVar1 + 0x60d0) = 0x100;
  *(undefined8 *)(lVar1 + 0x80d8) = 0;
  *(undefined8 *)(lVar1 + 0x80e0) = 0;
  *(undefined4 *)(lVar1 + 0x8108) = 0;
  *(undefined8 *)(lVar1 + 0x8110) = 0;
  *(undefined2 *)(lVar1 + 0x8118) = 0x100;
  *(undefined8 *)(lVar1 + 0xa120) = 0;
  *(undefined8 *)(lVar1 + 0xa128) = 0;
  *(undefined4 *)(lVar1 + 0xa150) = 0;
  *(undefined8 *)(lVar1 + 0xa158) = 0;
  *(undefined2 *)(lVar1 + 0xa160) = 0x100;
  *(undefined8 *)(lVar1 + 0xc168) = 0;
  *(undefined8 *)(lVar1 + 0xc170) = 0;
  *(undefined4 *)(lVar1 + 0xc198) = 0;
  *(undefined8 *)(lVar1 + 0xc1a0) = 0;
  *(undefined2 *)(lVar1 + 0xc1a8) = 0x100;
  *(undefined8 *)(lVar1 + 0xe1b0) = 0;
  *(undefined8 *)(lVar1 + 0xe1b8) = 0;
  *(undefined4 *)(lVar1 + 0xe1e0) = 0;
  *(undefined8 *)(lVar1 + 0xe1e8) = 0;
  *(undefined2 *)(lVar1 + 0xe1f0) = 0x100;
  *(undefined8 *)(lVar1 + 0x101f8) = 0;
  *(undefined8 *)(lVar1 + 0x10200) = 0;
  *(undefined4 *)(lVar1 + 0x10228) = 0;
  *(undefined8 *)(lVar1 + 0x10230) = 0;
  *(undefined2 *)(lVar1 + 0x10238) = 0x100;
  *(undefined8 *)(lVar1 + 0x12240) = 0;
  *(undefined8 *)(lVar1 + 0x12248) = 0;
  *(undefined4 *)(lVar1 + 0x12270) = 0;
  *(undefined8 *)(lVar1 + 0x12278) = 0;
  *(undefined2 *)(lVar1 + 0x12280) = 0x100;
  *(undefined8 *)(lVar1 + 0x14288) = 0;
  *(undefined8 *)(lVar1 + 0x14290) = 0;
  *(undefined4 *)(lVar1 + 0x142b8) = 0;
  *(undefined8 *)(lVar1 + 0x142c0) = 0;
  *(undefined2 *)(lVar1 + 0x142c8) = 0x100;
  *(undefined8 *)(lVar1 + 0x162d0) = 0;
  *(undefined8 *)(lVar1 + 0x162d8) = 0;
  *(undefined4 *)(lVar1 + 0x16300) = 0;
  *(undefined8 *)(lVar1 + 0x16308) = 0;
  *(undefined2 *)(lVar1 + 0x16310) = 0x100;
  *(undefined8 *)(lVar1 + 0x18318) = 0;
  *(undefined8 *)(lVar1 + 0x18320) = 0;
  *(undefined4 *)(lVar1 + 0x18348) = 0;
  *(undefined8 *)(lVar1 + 0x18350) = 0;
  *(undefined2 *)(lVar1 + 0x18358) = 0x100;
  *(undefined8 *)(lVar1 + 0x1a360) = 0;
  *(undefined8 *)(lVar1 + 0x1a368) = 0;
  *(undefined4 *)(lVar1 + 0x1a390) = 0;
  *(undefined8 *)(lVar1 + 0x1a398) = 0;
  *(undefined2 *)(lVar1 + 0x1a3a0) = 0x100;
  *(undefined8 *)(lVar1 + 0x1c3a8) = 0;
  *(undefined8 *)(lVar1 + 0x1c3b0) = 0;
  *(undefined4 *)(lVar1 + 0x1c3d8) = 0;
  *(undefined8 *)(lVar1 + 0x1c3e0) = 0;
  *(undefined2 *)(lVar1 + 0x1c3e8) = 0x100;
  *(undefined8 *)(lVar1 + 0x1e3f0) = 0;
  *(undefined8 *)(lVar1 + 0x1e3f8) = 0;
  *(undefined4 *)(lVar1 + 0x1e420) = 0;
  *(undefined8 *)(lVar1 + 0x1e428) = 0;
  *(undefined2 *)(lVar1 + 0x1e430) = 0x100;
  *(undefined8 *)(lVar1 + 0x20438) = 0;
  *(undefined8 *)(lVar1 + 0x20440) = 0;
  *(undefined4 *)(lVar1 + 0x20468) = 0;
  *(undefined8 *)(lVar1 + 0x20470) = 0;
  *(undefined2 *)(lVar1 + 0x20478) = 0x100;
  *(undefined8 *)(lVar1 + 0x22480) = 0;
  *(undefined8 *)(lVar1 + 0x22488) = 0;
  *(undefined4 *)(lVar1 + 0x224b0) = 0;
  *(undefined8 *)(lVar1 + 0x224b8) = 0;
  *(undefined2 *)(lVar1 + 0x224c0) = 0x100;
  *(undefined8 *)(lVar1 + 0x244c8) = 0;
  *(undefined8 *)(lVar1 + 0x244d0) = 0;
  *(undefined4 *)(lVar1 + 0x244f8) = 0;
  *(undefined8 *)(lVar1 + 0x24500) = 0;
  *(undefined2 *)(lVar1 + 0x24508) = 0x100;
  *(undefined8 *)(lVar1 + 0x26510) = 0;
  *(undefined8 *)(lVar1 + 0x26518) = 0;
  *(undefined4 *)(lVar1 + 0x26540) = 0;
  *(undefined8 *)(lVar1 + 0x26548) = 0;
  *(undefined2 *)(lVar1 + 0x26550) = 0x100;
  *(undefined8 *)(lVar1 + 0x28558) = 0;
  *(undefined8 *)(lVar1 + 0x28560) = 0;
  *(undefined4 *)(lVar1 + 0x28588) = 0;
  *(undefined8 *)(lVar1 + 0x28590) = 0;
  *(undefined2 *)(lVar1 + 0x28598) = 0x100;
  *(undefined8 *)(lVar1 + 0x2a5a0) = 0;
  *(undefined8 *)(lVar1 + 0x2a5a8) = 0;
  *(undefined4 *)(lVar1 + 0x2a5d0) = 0;
  *(undefined8 *)(lVar1 + 0x2a5d8) = 0;
  *(undefined2 *)(lVar1 + 0x2a5e0) = 0x100;
  return;
}




/* FUN_1805d9090 @ 0x1805d9090 */

undefined8 *
FUN_1805d9090(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  int iVar11;
  
  *param_1 = rglSimple_game_object::vftable;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *param_1 = Missile::vftable;
  param_1[2] = *(undefined8 *)(param_2 + 0x10);
  uVar8 = *(undefined8 *)(param_2 + 0x20);
  param_1[3] = *(undefined8 *)(param_2 + 0x18);
  param_1[4] = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x30);
  param_1[5] = *(undefined8 *)(param_2 + 0x28);
  param_1[6] = uVar8;
  uVar4 = *(undefined4 *)(param_2 + 0x38);
  uVar5 = *(undefined4 *)(param_2 + 0x3c);
  uVar6 = *(undefined4 *)(param_2 + 0x40);
  uVar7 = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 7) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x3c) = uVar5;
  *(undefined4 *)(param_1 + 8) = uVar6;
  *(undefined4 *)((longlong)param_1 + 0x44) = uVar7;
  uVar8 = *(undefined8 *)(param_2 + 0x50);
  param_1[9] = *(undefined8 *)(param_2 + 0x48);
  param_1[10] = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x60);
  param_1[0xb] = *(undefined8 *)(param_2 + 0x58);
  param_1[0xc] = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x70);
  param_1[0xd] = *(undefined8 *)(param_2 + 0x68);
  param_1[0xe] = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x80);
  param_1[0xf] = *(undefined8 *)(param_2 + 0x78);
  param_1[0x10] = uVar8;
  *(undefined4 *)(param_1 + 0x11) = *(undefined4 *)(param_2 + 0x88);
  uVar8 = *(undefined8 *)(param_2 + 0x94);
  *(undefined8 *)((longlong)param_1 + 0x8c) = *(undefined8 *)(param_2 + 0x8c);
  *(undefined8 *)((longlong)param_1 + 0x94) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0xa4);
  *(undefined8 *)((longlong)param_1 + 0x9c) = *(undefined8 *)(param_2 + 0x9c);
  *(undefined8 *)((longlong)param_1 + 0xa4) = uVar8;
  *(undefined4 *)((longlong)param_1 + 0xac) = *(undefined4 *)(param_2 + 0xac);
  uVar5 = *(undefined4 *)(param_2 + 0xb4);
  uVar6 = *(undefined4 *)(param_2 + 0xb8);
  uVar7 = *(undefined4 *)(param_2 + 0xbc);
  *(undefined4 *)(param_1 + 0x16) = *(undefined4 *)(param_2 + 0xb0);
  *(undefined4 *)((longlong)param_1 + 0xb4) = uVar5;
  *(undefined4 *)(param_1 + 0x17) = uVar6;
  *(undefined4 *)((longlong)param_1 + 0xbc) = uVar7;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0xc0);
  *(undefined4 *)((longlong)param_1 + 0xc4) = *(undefined4 *)(param_2 + 0xc4);
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(param_2 + 200);
  plVar3 = *(longlong **)(param_2 + 0xd0);
  param_1[0x1a] = plVar3;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3,uVar4,param_3,param_4,0xfffffffffffffffe);
  }
  plVar3 = *(longlong **)(param_2 + 0xd8);
  param_1[0x1b] = plVar3;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))();
  }
  plVar3 = *(longlong **)(param_2 + 0xe0);
  param_1[0x1c] = plVar3;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))();
  }
  param_1[0x1d] = *(undefined8 *)(param_2 + 0xe8);
  param_1[0x1e] = *(undefined8 *)(param_2 + 0xf0);
  FUN_1805d9650(param_1 + 0x20,param_2 + 0x100);
  param_1[0x50] = *(undefined8 *)(param_2 + 0x280);
  *(undefined4 *)(param_1 + 0x51) = *(undefined4 *)(param_2 + 0x288);
  uVar8 = *(undefined8 *)(param_2 + 0x298);
  param_1[0x52] = *(undefined8 *)(param_2 + 0x290);
  param_1[0x53] = uVar8;
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x2a0);
  *(undefined4 *)((longlong)param_1 + 0x2a4) = *(undefined4 *)(param_2 + 0x2a4);
  *(undefined4 *)(param_1 + 0x55) = *(undefined4 *)(param_2 + 0x2a8);
  uVar8 = *(undefined8 *)(param_2 + 0x2b4);
  *(undefined8 *)((longlong)param_1 + 0x2ac) = *(undefined8 *)(param_2 + 0x2ac);
  *(undefined8 *)((longlong)param_1 + 0x2b4) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x2c4);
  *(undefined8 *)((longlong)param_1 + 700) = *(undefined8 *)(param_2 + 700);
  *(undefined8 *)((longlong)param_1 + 0x2c4) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x2d4);
  *(undefined8 *)((longlong)param_1 + 0x2cc) = *(undefined8 *)(param_2 + 0x2cc);
  *(undefined8 *)((longlong)param_1 + 0x2d4) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x2e4);
  *(undefined8 *)((longlong)param_1 + 0x2dc) = *(undefined8 *)(param_2 + 0x2dc);
  *(undefined8 *)((longlong)param_1 + 0x2e4) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x2f4);
  *(undefined8 *)((longlong)param_1 + 0x2ec) = *(undefined8 *)(param_2 + 0x2ec);
  *(undefined8 *)((longlong)param_1 + 0x2f4) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x304);
  *(undefined8 *)((longlong)param_1 + 0x2fc) = *(undefined8 *)(param_2 + 0x2fc);
  *(undefined8 *)((longlong)param_1 + 0x304) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x314);
  *(undefined8 *)((longlong)param_1 + 0x30c) = *(undefined8 *)(param_2 + 0x30c);
  *(undefined8 *)((longlong)param_1 + 0x314) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x324);
  *(undefined8 *)((longlong)param_1 + 0x31c) = *(undefined8 *)(param_2 + 0x31c);
  *(undefined8 *)((longlong)param_1 + 0x324) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x334);
  *(undefined8 *)((longlong)param_1 + 0x32c) = *(undefined8 *)(param_2 + 0x32c);
  *(undefined8 *)((longlong)param_1 + 0x334) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x344);
  *(undefined8 *)((longlong)param_1 + 0x33c) = *(undefined8 *)(param_2 + 0x33c);
  *(undefined8 *)((longlong)param_1 + 0x344) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x354);
  *(undefined8 *)((longlong)param_1 + 0x34c) = *(undefined8 *)(param_2 + 0x34c);
  *(undefined8 *)((longlong)param_1 + 0x354) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x364);
  *(undefined8 *)((longlong)param_1 + 0x35c) = *(undefined8 *)(param_2 + 0x35c);
  *(undefined8 *)((longlong)param_1 + 0x364) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x374);
  *(undefined8 *)((longlong)param_1 + 0x36c) = *(undefined8 *)(param_2 + 0x36c);
  *(undefined8 *)((longlong)param_1 + 0x374) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 900);
  *(undefined8 *)((longlong)param_1 + 0x37c) = *(undefined8 *)(param_2 + 0x37c);
  *(undefined8 *)((longlong)param_1 + 900) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x394);
  *(undefined8 *)((longlong)param_1 + 0x38c) = *(undefined8 *)(param_2 + 0x38c);
  *(undefined8 *)((longlong)param_1 + 0x394) = uVar8;
  *(undefined8 *)((longlong)param_1 + 0x39c) = *(undefined8 *)(param_2 + 0x39c);
  *(undefined4 *)((longlong)param_1 + 0x3a4) = *(undefined4 *)(param_2 + 0x3a4);
  uVar8 = *(undefined8 *)(param_2 + 0x3b0);
  param_1[0x75] = *(undefined8 *)(param_2 + 0x3a8);
  param_1[0x76] = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x3c0);
  param_1[0x77] = *(undefined8 *)(param_2 + 0x3b8);
  param_1[0x78] = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x3d0);
  param_1[0x79] = *(undefined8 *)(param_2 + 0x3c8);
  param_1[0x7a] = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x3e0);
  param_1[0x7b] = *(undefined8 *)(param_2 + 0x3d8);
  param_1[0x7c] = uVar8;
  *(undefined2 *)(param_1 + 0x7d) = *(undefined2 *)(param_2 + 1000);
  param_1[0x7e] = *(undefined8 *)(param_2 + 0x3f0);
  *(undefined1 *)(param_1 + 0x7f) = *(undefined1 *)(param_2 + 0x3f8);
  *(undefined1 *)((longlong)param_1 + 0x3f9) = *(undefined1 *)(param_2 + 0x3f9);
  *(undefined1 *)((longlong)param_1 + 0x3fa) = *(undefined1 *)(param_2 + 0x3fa);
  *(undefined1 *)((longlong)param_1 + 0x3fb) = *(undefined1 *)(param_2 + 0x3fb);
  puVar9 = (undefined8 *)(param_2 + 0x3fc);
  iVar2 = *(int *)(param_2 + 0xbfc);
  *(int *)((longlong)param_1 + 0xbfc) = iVar2;
  iVar11 = 0;
  if (0 < iVar2) {
    lVar10 = (longlong)param_1 + (0x3fc - (longlong)puVar9);
    do {
      uVar8 = puVar9[1];
      *(undefined8 *)(lVar10 + (longlong)puVar9) = *puVar9;
      ((undefined8 *)(lVar10 + (longlong)puVar9))[1] = uVar8;
      uVar8 = puVar9[3];
      puVar1 = (undefined8 *)(lVar10 + 0x10 + (longlong)puVar9);
      *puVar1 = puVar9[2];
      puVar1[1] = uVar8;
      uVar8 = puVar9[5];
      puVar1 = (undefined8 *)(lVar10 + 0x20 + (longlong)puVar9);
      *puVar1 = puVar9[4];
      puVar1[1] = uVar8;
      uVar8 = puVar9[7];
      puVar1 = (undefined8 *)(lVar10 + 0x30 + (longlong)puVar9);
      *puVar1 = puVar9[6];
      puVar1[1] = uVar8;
      iVar11 = iVar11 + 1;
      puVar9 = puVar9 + 8;
    } while (iVar11 < *(int *)((longlong)param_1 + 0xbfc));
  }
  return param_1;
}




/* FUN_1805d93d0 @ 0x1805d93d0 */

longlong * FUN_1805d93d0(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  plVar7 = (longlong *)*param_2;
  *param_1 = (longlong)plVar7;
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x28))();
  }
  plVar7 = (longlong *)param_2[1];
  param_1[1] = (longlong)plVar7;
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x28))();
  }
  lVar5 = param_2[3] - param_2[2] >> 3;
  uVar1 = *(uint *)(param_2 + 5);
  *(uint *)(param_1 + 5) = uVar1;
  if (lVar5 == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 8,uVar1 & 0xff,param_4,uVar8);
  }
  param_1[2] = lVar4;
  param_1[3] = lVar4;
  param_1[4] = lVar4 + lVar5 * 8;
  plVar7 = (longlong *)param_1[2];
  plVar2 = (longlong *)param_2[3];
  for (plVar6 = (longlong *)param_2[2]; plVar6 != plVar2; plVar6 = plVar6 + 1) {
    plVar3 = (longlong *)*plVar6;
    *plVar7 = (longlong)plVar3;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))();
    }
    plVar7 = plVar7 + 1;
  }
  param_1[3] = (longlong)plVar7;
  *(int *)(param_1 + 6) = (int)param_2[6];
  *(undefined4 *)((longlong)param_1 + 0x34) = *(undefined4 *)((longlong)param_2 + 0x34);
  return param_1;
}




/* FUN_1805d94d0 @ 0x1805d94d0 */

longlong * FUN_1805d94d0(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  void *_Src;
  longlong lVar2;
  longlong lVar3;
  void *pvVar4;
  size_t _Size;
  
  lVar2 = (param_2[1] - *param_2) / 0xcd0;
  uVar1 = *(uint *)(param_2 + 3);
  *(uint *)(param_1 + 3) = uVar1;
  if (lVar2 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 0xcd0,uVar1 & 0xff,param_4,0xfffffffffffffffe);
  }
  *param_1 = lVar3;
  param_1[1] = lVar3;
  param_1[2] = lVar2 * 0xcd0 + lVar3;
  pvVar4 = (void *)*param_1;
  _Src = (void *)*param_2;
  if (_Src != (void *)param_2[1]) {
    _Size = param_2[1] - (longlong)_Src;
    pvVar4 = memmove(pvVar4,_Src,_Size);
    pvVar4 = (void *)(((longlong)_Size / 0xcd0) * 0xcd0 + (longlong)pvVar4);
  }
  param_1[1] = (longlong)pvVar4;
  lVar2 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = lVar2;
  lVar2 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = lVar2;
  lVar2 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = lVar2;
  return param_1;
}




/* FUN_1805d95d0 @ 0x1805d95d0 */

void FUN_1805d95d0(undefined8 param_1)

{
  _Mtx_destroy_in_situ();
  FUN_1805e1320(param_1);
  return;
}




/* FUN_1805d9610 @ 0x1805d9610 */

void * FUN_1805d9610(void *param_1,ulonglong param_2)

{
  FUN_180661fc0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805d9650 @ 0x1805d9650 */

longlong * FUN_1805d9650(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  longlong *plVar2;
  void *_Src;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  void *pvVar6;
  longlong lVar7;
  size_t _Size;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  plVar2 = (longlong *)*param_2;
  *param_1 = (longlong)plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  param_1[1] = param_2[1];
  lVar7 = param_2[3] - param_2[2] >> 3;
  uVar1 = *(uint *)(param_2 + 5);
  *(uint *)(param_1 + 5) = uVar1;
  if (lVar7 == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 8,uVar1 & 0xff,param_4,uVar8);
  }
  param_1[2] = lVar5;
  param_1[3] = lVar5;
  param_1[4] = lVar5 + lVar7 * 8;
  pvVar6 = (void *)param_1[2];
  _Src = (void *)param_2[2];
  if (_Src != (void *)param_2[3]) {
    _Size = param_2[3] - (longlong)_Src;
    pvVar6 = memmove(pvVar6,_Src,_Size);
    pvVar6 = (void *)((longlong)pvVar6 + ((longlong)_Size >> 3) * 8);
  }
  param_1[3] = (longlong)pvVar6;
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x34);
  lVar7 = param_2[7];
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x3c);
  *(int *)(param_1 + 6) = (int)param_2[6];
  *(undefined4 *)((longlong)param_1 + 0x34) = uVar3;
  *(int *)(param_1 + 7) = (int)lVar7;
  *(undefined4 *)((longlong)param_1 + 0x3c) = uVar4;
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x44);
  lVar7 = param_2[9];
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x4c);
  *(int *)(param_1 + 8) = (int)param_2[8];
  *(undefined4 *)((longlong)param_1 + 0x44) = uVar3;
  *(int *)(param_1 + 9) = (int)lVar7;
  *(undefined4 *)((longlong)param_1 + 0x4c) = uVar4;
  *(char *)(param_1 + 10) = (char)param_2[10];
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)((longlong)param_2 + 0x51);
  plVar2 = (longlong *)param_2[0xb];
  param_1[0xb] = (longlong)plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  plVar2 = (longlong *)param_2[0xc];
  param_1[0xc] = (longlong)plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  plVar2 = (longlong *)param_2[0xd];
  param_1[0xd] = (longlong)plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  plVar2 = (longlong *)param_2[0xe];
  param_1[0xe] = (longlong)plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  plVar2 = (longlong *)param_2[0xf];
  param_1[0xf] = (longlong)plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  plVar2 = (longlong *)param_2[0x10];
  param_1[0x10] = (longlong)plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  *(char *)(param_1 + 0x11) = (char)param_2[0x11];
  *(undefined4 *)((longlong)param_1 + 0x8c) = *(undefined4 *)((longlong)param_2 + 0x8c);
  *(int *)(param_1 + 0x12) = (int)param_2[0x12];
  *(undefined4 *)((longlong)param_1 + 0x94) = *(undefined4 *)((longlong)param_2 + 0x94);
  *(int *)(param_1 + 0x13) = (int)param_2[0x13];
  uVar8 = *(undefined8 *)((longlong)param_2 + 0xa4);
  *(undefined8 *)((longlong)param_1 + 0x9c) = *(undefined8 *)((longlong)param_2 + 0x9c);
  *(undefined8 *)((longlong)param_1 + 0xa4) = uVar8;
  uVar8 = *(undefined8 *)((longlong)param_2 + 0xb4);
  *(undefined8 *)((longlong)param_1 + 0xac) = *(undefined8 *)((longlong)param_2 + 0xac);
  *(undefined8 *)((longlong)param_1 + 0xb4) = uVar8;
  uVar8 = *(undefined8 *)((longlong)param_2 + 0xc4);
  *(undefined8 *)((longlong)param_1 + 0xbc) = *(undefined8 *)((longlong)param_2 + 0xbc);
  *(undefined8 *)((longlong)param_1 + 0xc4) = uVar8;
  uVar8 = *(undefined8 *)((longlong)param_2 + 0xd4);
  *(undefined8 *)((longlong)param_1 + 0xcc) = *(undefined8 *)((longlong)param_2 + 0xcc);
  *(undefined8 *)((longlong)param_1 + 0xd4) = uVar8;
  uVar8 = *(undefined8 *)((longlong)param_2 + 0xe4);
  *(undefined8 *)((longlong)param_1 + 0xdc) = *(undefined8 *)((longlong)param_2 + 0xdc);
  *(undefined8 *)((longlong)param_1 + 0xe4) = uVar8;
  uVar8 = *(undefined8 *)((longlong)param_2 + 0xf4);
  *(undefined8 *)((longlong)param_1 + 0xec) = *(undefined8 *)((longlong)param_2 + 0xec);
  *(undefined8 *)((longlong)param_1 + 0xf4) = uVar8;
  uVar8 = *(undefined8 *)((longlong)param_2 + 0x104);
  *(undefined8 *)((longlong)param_1 + 0xfc) = *(undefined8 *)((longlong)param_2 + 0xfc);
  *(undefined8 *)((longlong)param_1 + 0x104) = uVar8;
  uVar8 = *(undefined8 *)((longlong)param_2 + 0x114);
  *(undefined8 *)((longlong)param_1 + 0x10c) = *(undefined8 *)((longlong)param_2 + 0x10c);
  *(undefined8 *)((longlong)param_1 + 0x114) = uVar8;
  *(undefined4 *)((longlong)param_1 + 0x11c) = *(undefined4 *)((longlong)param_2 + 0x11c);
  *(char *)(param_1 + 0x24) = (char)param_2[0x24];
  *(undefined1 *)((longlong)param_1 + 0x121) = *(undefined1 *)((longlong)param_2 + 0x121);
  *(undefined1 *)((longlong)param_1 + 0x122) = *(undefined1 *)((longlong)param_2 + 0x122);
  *(undefined1 *)((longlong)param_1 + 0x123) = *(undefined1 *)((longlong)param_2 + 0x123);
  *(undefined1 *)((longlong)param_1 + 0x124) = *(undefined1 *)((longlong)param_2 + 0x124);
  *(undefined1 *)((longlong)param_1 + 0x125) = *(undefined1 *)((longlong)param_2 + 0x125);
  *(undefined1 *)((longlong)param_1 + 0x126) = *(undefined1 *)((longlong)param_2 + 0x126);
  *(undefined1 *)((longlong)param_1 + 0x127) = *(undefined1 *)((longlong)param_2 + 0x127);
  lVar7 = param_2[0x26];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = lVar7;
  lVar7 = param_2[0x28];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = lVar7;
  lVar7 = param_2[0x2a];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = lVar7;
  *(int *)(param_1 + 0x2b) = (int)param_2[0x2b];
  uVar8 = *(undefined8 *)((longlong)param_2 + 0x164);
  *(undefined8 *)((longlong)param_1 + 0x15c) = *(undefined8 *)((longlong)param_2 + 0x15c);
  *(undefined8 *)((longlong)param_1 + 0x164) = uVar8;
  *(undefined4 *)((longlong)param_1 + 0x16c) = *(undefined4 *)((longlong)param_2 + 0x16c);
  *(char *)(param_1 + 0x2e) = (char)param_2[0x2e];
  return param_1;
}




/* FUN_1805d9930 @ 0x1805d9930 */

undefined8 * FUN_1805d9930(undefined8 *param_1,ulonglong param_2)

{
  if ((longlong *)param_1[3] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[3] + 0x38))();
  }
  *param_1 = rglSimple_game_object::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805d9990 @ 0x1805d9990 */

undefined8 * FUN_1805d9990(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglSimple_game_object::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805d99c0 @ 0x1805d99c0 */

undefined8 FUN_1805d99c0(longlong *param_1)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  lVar1 = *param_1;
  fVar4 = *(float *)(param_1 + 5) - *(float *)(param_1 + 4);
  fVar3 = *(float *)((longlong)param_1 + 0x2c) - *(float *)((longlong)param_1 + 0x24);
  fVar5 = ((*(float *)(lVar1 + 0xc) - *(float *)((longlong)param_1 + 0x24)) * fVar3 +
          (*(float *)(lVar1 + 8) - *(float *)(param_1 + 4)) * fVar4) /
          (fVar3 * fVar3 + fVar4 * fVar4);
  fVar2 = 0.0;
  if ((0.0 <= fVar5) && (fVar2 = fVar5, DAT_180b26e1c <= fVar5)) {
    fVar2 = DAT_180b26e1c;
  }
  fVar3 = *(float *)(lVar1 + 0xc) - (fVar3 * fVar2 + *(float *)((longlong)param_1 + 0x24));
  fVar2 = *(float *)(lVar1 + 8) - (fVar4 * fVar2 + *(float *)(param_1 + 4));
  fVar2 = fVar2 * fVar2 + fVar3 * fVar3;
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),
                  fVar2 < *(float *)(param_1 + 6) || fVar2 == *(float *)(param_1 + 6));
}




/* FUN_1805d9a70 @ 0x1805d9a70 */

void FUN_1805d9a70(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  bool bVar11;
  
  *param_1 = moodycamel::ConcurrentQueue<Lazy_sound_manager::Playing_record,rglMoodycamel_trait>::
             ImplicitProducer::vftable;
  uVar3 = param_1[4];
  lVar9 = 0;
  uVar4 = param_1[5];
  for (uVar10 = uVar4; uVar10 != uVar3; uVar10 = uVar10 + 1) {
    if ((uVar10 & 0x1f) == 0) {
      if (lVar9 != 0) {
        lVar6 = param_1[10];
        LOCK();
        piVar1 = (int *)(lVar9 + 0x2030);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -0x80000000;
        UNLOCK();
        if (iVar2 == 0) {
          lVar8 = *(longlong *)(lVar6 + 0x28);
          do {
            *(longlong *)(lVar9 + 0x2038) = lVar8;
            *(undefined4 *)(lVar9 + 0x2030) = 1;
            plVar5 = (longlong *)(lVar6 + 0x28);
            LOCK();
            lVar7 = *plVar5;
            bVar11 = lVar8 == lVar7;
            if (bVar11) {
              *plVar5 = lVar9;
              lVar7 = lVar8;
            }
            UNLOCK();
            if (bVar11) break;
            LOCK();
            piVar1 = (int *)(lVar9 + 0x2030);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + 0x7fffffff;
            UNLOCK();
            lVar8 = lVar7;
          } while (iVar2 == 1);
        }
      }
LAB_1805d9b18:
      plVar5 = (longlong *)param_1[0xc];
      lVar9 = *(longlong *)
               (*(longlong *)
                 (plVar5[3] +
                 (((uVar10 & 0xffffffffffffffe0) - **(longlong **)(plVar5[3] + plVar5[1] * 8) >> 5)
                  + plVar5[1] & *plVar5 - 1U) * 8) + 8);
    }
    else if (lVar9 == 0) goto LAB_1805d9b18;
    _eh_vector_destructor_iterator_
              ((void *)((ulonglong)((uint)uVar10 & 0x1f) * 0x100 + lVar9 + 0x38),0x30,4,
               varstring_destroy);
  }
  lVar9 = param_1[8];
  if ((lVar9 != 0) && ((uVar4 != uVar3 || ((uVar3 & 0x1f) != 0)))) {
    lVar6 = param_1[10];
    LOCK();
    piVar1 = (int *)(lVar9 + 0x2030);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -0x80000000;
    UNLOCK();
    if (iVar2 == 0) {
      lVar8 = *(longlong *)(lVar6 + 0x28);
      do {
        *(longlong *)(lVar9 + 0x2038) = lVar8;
        *(undefined4 *)(lVar9 + 0x2030) = 1;
        plVar5 = (longlong *)(lVar6 + 0x28);
        LOCK();
        lVar7 = *plVar5;
        bVar11 = lVar8 == lVar7;
        if (bVar11) {
          *plVar5 = lVar9;
          lVar7 = lVar8;
        }
        UNLOCK();
        if (bVar11) break;
        LOCK();
        piVar1 = (int *)(lVar9 + 0x2030);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + 0x7fffffff;
        UNLOCK();
        lVar8 = lVar7;
      } while (iVar2 == 1);
    }
  }
  lVar9 = param_1[0xc];
  while (lVar9 != 0) {
    lVar9 = *(longlong *)(lVar9 + 0x20);
    FUN_18074b280();
  }
  *param_1 = moodycamel::ConcurrentQueue<Lazy_sound_manager::Playing_record,rglMoodycamel_trait>::
             ProducerBase::vftable;
  return;
}




/* FUN_1805d9c20 @ 0x1805d9c20 */

undefined8 * FUN_1805d9c20(longlong *param_1)

{
  longlong *plVar1;
  uint *puVar2;
  DWORD *pDVar3;
  DWORD DVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  DWORD DVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  undefined8 *puVar17;
  bool bVar18;
  bool bVar19;
  
  DVar7 = GetCurrentThreadId();
  uVar16 = (DVar7 >> 0x10 ^ DVar7) * -0x7a143595;
  uVar16 = (uVar16 >> 0xd ^ uVar16) * -0x3d4d51cb;
  uVar15 = (ulonglong)(uVar16 >> 0x10 ^ uVar16);
  puVar9 = (ulonglong *)param_1[6];
  for (puVar5 = puVar9; uVar8 = uVar15, puVar5 != (ulonglong *)0x0; puVar5 = (ulonglong *)puVar5[2])
  {
    while( true ) {
      uVar8 = uVar8 & *puVar5 - 1;
      DVar4 = *(DWORD *)(uVar8 * 0x10 + puVar5[1]);
      if (DVar4 == DVar7) {
        puVar17 = *(undefined8 **)(puVar5[1] + 8 + uVar8 * 0x10);
        if (puVar5 == puVar9) {
          return puVar17;
        }
        do {
          uVar15 = uVar15 & *puVar9 - 1;
          if (*(int *)(puVar9[1] + uVar15 * 0x10) == 0) {
            pDVar3 = (DWORD *)(puVar9[1] + uVar15 * 0x10);
            LOCK();
            bVar19 = *pDVar3 == 0;
            if (bVar19) {
              *pDVar3 = DVar7;
            }
            UNLOCK();
            if (bVar19) {
              *(undefined8 **)(puVar9[1] + 8 + uVar15 * 0x10) = puVar17;
              return puVar17;
            }
          }
          uVar15 = uVar15 + 1;
        } while( true );
      }
      if (DVar4 == 0) break;
      uVar8 = uVar8 + 1;
    }
  }
  LOCK();
  plVar1 = param_1 + 7;
  lVar11 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  uVar8 = lVar11 + 1;
  puVar17 = (undefined8 *)0x0;
  while( true ) {
    if (*puVar9 >> 1 <= uVar8) {
      LOCK();
      puVar2 = (uint *)(param_1 + 0x4b);
      uVar16 = *puVar2;
      *puVar2 = *puVar2 | 1;
      UNLOCK();
      if ((uVar16 & 1) == 0) {
        puVar5 = (ulonglong *)param_1[6];
        puVar9 = puVar5;
        uVar14 = *puVar5;
        if (*puVar5 >> 1 <= uVar8) {
          do {
            uVar6 = uVar14;
            uVar14 = uVar6 * 2;
          } while ((uVar6 & 0x7fffffffffffffff) <= uVar8);
          puVar9 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 0x20 + 0x1f,10);
          if (puVar9 == (ulonglong *)0x0) {
            LOCK();
            param_1[7] = param_1[7] + -1;
            UNLOCK();
            *(undefined4 *)(param_1 + 0x4b) = 0;
            return (undefined8 *)0x0;
          }
          *puVar9 = uVar14;
          puVar9[1] = (ulonglong)(-(int)(puVar9 + 3) & 7) + (longlong)(puVar9 + 3);
          puVar13 = puVar17;
          for (; uVar14 != 0; uVar14 = uVar14 - 1) {
            *(undefined8 *)((longlong)puVar13 + puVar9[1] + 8) = 0;
            *(undefined4 *)((longlong)puVar13 + puVar9[1]) = 0;
            puVar13 = puVar13 + 2;
          }
          puVar9[2] = (ulonglong)puVar5;
          param_1[6] = (longlong)puVar9;
        }
        *(undefined4 *)(param_1 + 0x4b) = 0;
      }
    }
    if (uVar8 < (*puVar9 >> 2) + (*puVar9 >> 1)) break;
    puVar9 = (ulonglong *)param_1[6];
  }
  puVar13 = (undefined8 *)*param_1;
  while (puVar13 != (undefined8 *)0x0) {
    if ((*(char *)(puVar13 + 2) != '\0') && (*(char *)(puVar13 + 9) == '\0')) {
      bVar19 = true;
      LOCK();
      bVar18 = *(char *)(puVar13 + 2) == '\x01';
      if (bVar18) {
        *(char *)(puVar13 + 2) = '\0';
      }
      UNLOCK();
      if (bVar18) goto LAB_1805d9f2b;
    }
    plVar1 = puVar13 + 1;
    puVar13 = (undefined8 *)(*plVar1 + -8);
    if (*plVar1 == 0) {
      puVar13 = puVar17;
    }
  }
  bVar19 = false;
  puVar10 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x68,10);
  puVar13 = puVar17;
  if (puVar10 != (undefined8 *)0x0) {
    puVar10[1] = 0;
    *(undefined1 *)(puVar10 + 2) = 0;
    puVar10[3] = 0;
    *puVar10 = moodycamel::ConcurrentQueue<Lazy_sound_manager::Playing_record,rglMoodycamel_trait>::
               ProducerBase::vftable;
    puVar10[4] = 0;
    puVar10[5] = 0;
    puVar10[6] = 0;
    puVar10[7] = 0;
    puVar10[8] = 0;
    *(undefined1 *)(puVar10 + 9) = 0;
    puVar10[10] = param_1;
    *puVar10 = moodycamel::ConcurrentQueue<Lazy_sound_manager::Playing_record,rglMoodycamel_trait>::
               ImplicitProducer::vftable;
    puVar10[0xb] = 0x20;
    puVar10[0xc] = 0;
    producer_grow_block_order(puVar10);
    LOCK();
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    UNLOCK();
    lVar11 = *param_1;
    do {
      puVar13 = (undefined8 *)(lVar11 + 8);
      if (lVar11 == 0) {
        puVar13 = puVar17;
      }
      puVar10[1] = puVar13;
      LOCK();
      lVar12 = *param_1;
      bVar18 = lVar11 == lVar12;
      if (bVar18) {
        *param_1 = (longlong)puVar10;
        lVar12 = lVar11;
      }
      UNLOCK();
      lVar11 = lVar12;
      puVar13 = puVar10;
    } while (!bVar18);
  }
LAB_1805d9f2b:
  if (puVar13 == (undefined8 *)0x0) {
    LOCK();
    param_1[7] = param_1[7] + -1;
    UNLOCK();
    return (undefined8 *)0x0;
  }
  if (bVar19) {
    LOCK();
    param_1[7] = param_1[7] + -1;
    UNLOCK();
  }
  do {
    uVar15 = uVar15 & *puVar9 - 1;
    if (*(int *)(puVar9[1] + uVar15 * 0x10) == 0) {
      pDVar3 = (DWORD *)(puVar9[1] + uVar15 * 0x10);
      LOCK();
      bVar19 = *pDVar3 == 0;
      if (bVar19) {
        *pDVar3 = DVar7;
      }
      UNLOCK();
      if (bVar19) {
        *(undefined8 **)(puVar9[1] + 8 + uVar15 * 0x10) = puVar13;
        return puVar13;
      }
    }
    uVar15 = uVar15 + 1;
  } while( true );
}




/* FUN_1805d9fc0 @ 0x1805d9fc0 */

void FUN_1805d9fc0(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x800) = 0;
  return;
}




/* FUN_1805d9fd0 @ 0x1805d9fd0 */

void * FUN_1805d9fd0(void *param_1,ulonglong param_2)

{
  FUN_1805d9a70();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805da010 @ 0x1805da010 */

void FUN_1805da010(longlong param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  
  LOCK();
  piVar1 = (int *)(param_2 + 0x2030);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -0x80000000;
  UNLOCK();
  if (iVar2 == 0) {
    lVar4 = *(longlong *)(param_1 + 0x28);
    do {
      *(longlong *)(param_2 + 0x2038) = lVar4;
      *(undefined4 *)(param_2 + 0x2030) = 1;
      LOCK();
      lVar3 = *(longlong *)(param_1 + 0x28);
      bVar5 = lVar4 == lVar3;
      if (bVar5) {
        *(longlong *)(param_1 + 0x28) = param_2;
        lVar3 = lVar4;
      }
      UNLOCK();
      if (bVar5) {
        return;
      }
      LOCK();
      piVar1 = (int *)(param_2 + 0x2030);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + 0x7fffffff;
      UNLOCK();
      lVar4 = lVar3;
    } while (iVar2 == 1);
  }
  return;
}




/* FUN_1805da060 @ 0x1805da060 */

longlong FUN_1805da060(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  
  lVar1 = (param_2 - param_1) / 6 + (param_2 - param_1 >> 0x3f);
  lVar1 = (lVar1 >> 9) - (lVar1 >> 0x3f);
  if (0 < lVar1) {
    param_1 = param_1 - param_3;
    do {
      FUN_1805dff20(param_3,param_1 + param_3);
      lVar1 = lVar1 + -1;
      param_3 = param_3 + 0xc00;
    } while (0 < lVar1);
  }
  return param_3;
}




/* FUN_1805da0d0 @ 0x1805da0d0 */

void FUN_1805da0d0(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  
  lVar11 = param_1[1];
  lVar10 = *param_1;
  lVar12 = (lVar11 - lVar10) / 0x38;
  puVar5 = (undefined8 *)0x0;
  if (lVar12 == 0) {
    lVar12 = 1;
  }
  else {
    lVar12 = lVar12 * 2;
    if (lVar12 == 0) goto LAB_1805da14e;
  }
  puVar5 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 0x38,(char)param_1[3],param_4,0xfffffffffffffffe);
  lVar11 = param_1[1];
  lVar10 = *param_1;
LAB_1805da14e:
  puVar7 = puVar5;
  if (lVar10 != lVar11) {
    lVar10 = lVar10 - (longlong)puVar5;
    puVar9 = puVar5 + 5;
    do {
      *puVar7 = *(undefined8 *)(lVar10 + -0x28 + (longlong)puVar9);
      *(undefined8 *)(lVar10 + -0x28 + (longlong)puVar9) = 0;
      puVar9[-4] = *(undefined8 *)(lVar10 + -0x20 + (longlong)puVar9);
      *(undefined8 *)(lVar10 + -0x20 + (longlong)puVar9) = 0;
      puVar1 = puVar9 + -3;
      *puVar1 = 0;
      puVar9[-2] = 0;
      puVar9[-1] = 0;
      *(undefined4 *)puVar9 = *(undefined4 *)(lVar10 + (longlong)puVar9);
      uVar3 = *puVar1;
      *puVar1 = *(undefined8 *)(lVar10 + -0x18 + (longlong)puVar9);
      *(undefined8 *)(lVar10 + -0x18 + (longlong)puVar9) = uVar3;
      uVar3 = puVar9[-2];
      puVar9[-2] = *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar9);
      *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar9) = uVar3;
      uVar3 = puVar9[-1];
      puVar9[-1] = *(undefined8 *)(lVar10 + -8 + (longlong)puVar9);
      *(undefined8 *)(lVar10 + -8 + (longlong)puVar9) = uVar3;
      uVar2 = *(undefined4 *)puVar9;
      *(undefined4 *)puVar9 = *(undefined4 *)(lVar10 + (longlong)puVar9);
      *(undefined4 *)(lVar10 + (longlong)puVar9) = uVar2;
      *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(lVar10 + 8 + (longlong)puVar9);
      *(undefined4 *)((longlong)puVar9 + 0xc) = *(undefined4 *)(lVar10 + 0xc + (longlong)puVar9);
      puVar7 = puVar7 + 7;
      lVar6 = (longlong)puVar9 + lVar10 + 0x10;
      puVar9 = puVar9 + 7;
    } while (lVar6 != lVar11);
  }
  *puVar7 = *param_2;
  *param_2 = 0;
  puVar7[1] = param_2[1];
  param_2[1] = 0;
  puVar9 = puVar7 + 2;
  *puVar9 = 0;
  puVar7[3] = 0;
  puVar7[4] = 0;
  *(undefined4 *)(puVar7 + 5) = *(undefined4 *)(param_2 + 5);
  uVar3 = *puVar9;
  *puVar9 = param_2[2];
  param_2[2] = uVar3;
  uVar3 = puVar7[3];
  puVar7[3] = param_2[3];
  param_2[3] = uVar3;
  uVar3 = puVar7[4];
  puVar7[4] = param_2[4];
  param_2[4] = uVar3;
  uVar2 = *(undefined4 *)(puVar7 + 5);
  *(undefined4 *)(puVar7 + 5) = *(undefined4 *)(param_2 + 5);
  *(undefined4 *)(param_2 + 5) = uVar2;
  *(undefined4 *)(puVar7 + 6) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)((longlong)puVar7 + 0x34) = *(undefined4 *)((longlong)param_2 + 0x34);
  plVar4 = (longlong *)param_1[1];
  plVar8 = (longlong *)*param_1;
  if (plVar8 != plVar4) {
    do {
      vector_release_pointers();
      if ((longlong *)plVar8[1] != (longlong *)0x0) {
        (**(code **)(*(longlong *)plVar8[1] + 0x38))();
      }
      if ((longlong *)*plVar8 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar8 + 0x38))();
      }
      plVar8 = plVar8 + 7;
    } while (plVar8 != plVar4);
    plVar8 = (longlong *)*param_1;
  }
  if (plVar8 != (longlong *)0x0) {
    FUN_18074b280(plVar8);
  }
  *param_1 = (longlong)puVar5;
  param_1[1] = (longlong)(puVar7 + 7);
  param_1[2] = (longlong)(puVar5 + lVar12 * 7);
  return;
}




/* FUN_1805da310 @ 0x1805da310 */

void FUN_1805da310(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  
  lVar11 = param_1[1];
  lVar10 = *param_1;
  lVar12 = (lVar11 - lVar10) / 0x38;
  puVar5 = (undefined8 *)0x0;
  if (lVar12 == 0) {
    lVar12 = 1;
  }
  else {
    lVar12 = lVar12 * 2;
    if (lVar12 == 0) goto LAB_1805da390;
  }
  puVar5 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 0x38,(char)param_1[3],lVar10,0xfffffffffffffffe);
  lVar11 = param_1[1];
  lVar10 = *param_1;
LAB_1805da390:
  puVar7 = puVar5;
  if (lVar10 != lVar11) {
    lVar10 = lVar10 - (longlong)puVar5;
    puVar9 = puVar5 + 5;
    do {
      *puVar7 = *(undefined8 *)(lVar10 + -0x28 + (longlong)puVar9);
      *(undefined8 *)(lVar10 + -0x28 + (longlong)puVar9) = 0;
      puVar9[-4] = *(undefined8 *)(lVar10 + -0x20 + (longlong)puVar9);
      *(undefined8 *)(lVar10 + -0x20 + (longlong)puVar9) = 0;
      puVar1 = puVar9 + -3;
      *puVar1 = 0;
      puVar9[-2] = 0;
      puVar9[-1] = 0;
      *(undefined4 *)puVar9 = *(undefined4 *)(lVar10 + (longlong)puVar9);
      uVar3 = *puVar1;
      *puVar1 = *(undefined8 *)(lVar10 + -0x18 + (longlong)puVar9);
      *(undefined8 *)(lVar10 + -0x18 + (longlong)puVar9) = uVar3;
      uVar3 = puVar9[-2];
      puVar9[-2] = *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar9);
      *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar9) = uVar3;
      uVar3 = puVar9[-1];
      puVar9[-1] = *(undefined8 *)(lVar10 + -8 + (longlong)puVar9);
      *(undefined8 *)(lVar10 + -8 + (longlong)puVar9) = uVar3;
      uVar2 = *(undefined4 *)puVar9;
      *(undefined4 *)puVar9 = *(undefined4 *)(lVar10 + (longlong)puVar9);
      *(undefined4 *)(lVar10 + (longlong)puVar9) = uVar2;
      *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(lVar10 + 8 + (longlong)puVar9);
      *(undefined4 *)((longlong)puVar9 + 0xc) = *(undefined4 *)(lVar10 + 0xc + (longlong)puVar9);
      puVar7 = puVar7 + 7;
      lVar6 = (longlong)puVar9 + lVar10 + 0x10;
      puVar9 = puVar9 + 7;
    } while (lVar6 != lVar11);
  }
  FUN_1805d93d0(puVar7,param_2);
  plVar4 = (longlong *)param_1[1];
  plVar8 = (longlong *)*param_1;
  if (plVar8 != plVar4) {
    do {
      vector_release_pointers();
      if ((longlong *)plVar8[1] != (longlong *)0x0) {
        (**(code **)(*(longlong *)plVar8[1] + 0x38))();
      }
      if ((longlong *)*plVar8 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar8 + 0x38))();
      }
      plVar8 = plVar8 + 7;
    } while (plVar8 != plVar4);
    plVar8 = (longlong *)*param_1;
  }
  if (plVar8 != (longlong *)0x0) {
    FUN_18074b280(plVar8);
  }
  *param_1 = (longlong)puVar5;
  param_1[1] = (longlong)(puVar7 + 7);
  param_1[2] = (longlong)(puVar5 + lVar12 * 7);
  return;
}




/* FUN_1805da4e0 @ 0x1805da4e0 */

bool FUN_1805da4e0(int *param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  bool bVar5;
  int iStackX_14;
  
  lVar1 = *(longlong *)(*param_2 + 0x18);
  *param_2 = lVar1;
  if (lVar1 != 0) {
    return lVar1 != 0;
  }
  uVar4 = (ulonglong)*(uint *)(param_2 + 1);
  bVar5 = false;
  do {
    if ((int)uVar4 == (int)param_2[3]) {
      if (*(int *)((longlong)param_2 + 0xc) == *(int *)((longlong)param_2 + 0x1c)) {
        return bVar5;
      }
      *(int *)((longlong)param_2 + 0xc) = *(int *)((longlong)param_2 + 0xc) + 1;
      iVar2 = (int)param_2[2];
    }
    else {
      iVar2 = (int)uVar4 + 1;
    }
    *(int *)(param_2 + 1) = iVar2;
    uVar4 = param_2[1];
    iVar2 = *param_1;
    iVar3 = (int)((longlong)((ulonglong)(uint)((int)uVar4 >> 0x1f) << 0x20 | uVar4 & 0xffffffff) %
                 (longlong)iVar2);
    if (iVar3 < 0) {
      iVar3 = iVar3 + iVar2;
    }
    iStackX_14 = (int)(uVar4 >> 0x20);
    iStackX_14 = iStackX_14 % param_1[1];
    if (iStackX_14 < 0) {
      iStackX_14 = iStackX_14 + param_1[1];
    }
    lVar1 = *(longlong *)((longlong)(iStackX_14 * iVar2 + iVar3) * 9 + *(longlong *)(param_1 + 2));
    bVar5 = lVar1 != 0;
    *param_2 = lVar1;
  } while (lVar1 == 0);
  return bVar5;
}




/* FUN_1805da5c0 @ 0x1805da5c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1805da5c0(undefined8 param_1,float *param_2,float *param_3,float *param_4,
                       float *param_5)

{
  float *pfVar1;
  char cVar2;
  float *pfVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_res8;
  float local_108;
  float fStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  
  pfVar1 = param_2 + 4;
  pfVar3 = param_2 + 6;
  fVar6 = param_2[8];
  fVar9 = fVar6 + param_3[8];
  lVar4 = 2;
  do {
    fVar5 = *(float *)(((longlong)param_2 - (longlong)pfVar1) + (longlong)pfVar3);
    fVar14 = *pfVar3;
    fVar8 = *(float *)(((longlong)param_3 - (longlong)pfVar1) + (longlong)pfVar3);
    fVar10 = fVar5;
    if (fVar5 <= fVar14) {
      fVar10 = fVar14;
    }
    fVar13 = *(float *)(((longlong)param_3 - (longlong)pfVar1) + 0x10 + (longlong)pfVar3);
    fVar11 = fVar8;
    if (fVar13 <= fVar8) {
      fVar11 = fVar13;
    }
    if (fVar10 + fVar9 < fVar11) goto LAB_1805dac3c;
    if (fVar14 <= fVar5) {
      fVar5 = fVar14;
    }
    if (fVar8 <= fVar13) {
      fVar8 = fVar13;
    }
    if (fVar8 < fVar5 - fVar9) goto LAB_1805dac3c;
    pfVar3 = pfVar3 + -1;
    lVar4 = lVar4 + -1;
  } while (-1 < lVar4);
  local_res8 = param_1;
  pfVar3 = (float *)FUN_180742170(param_2,pfVar1,fVar5 - fVar9,param_3 + 4,&local_f8,&local_108);
  fVar5 = DAT_180b267e8;
  fVar8 = local_f8 - local_108;
  fVar10 = fStack_f4 - fStack_104;
  fVar14 = fStack_f0 - fStack_100;
  fVar13 = fVar10 * fVar10 + fVar8 * fVar8 + fVar14 * fVar14;
  if (fVar9 * fVar9 < fVar13) {
LAB_1805dac3c:
    return (ulonglong)pfVar3 & 0xffffffffffffff00;
  }
  param_4[9] = fVar13;
  fVar9 = param_3[8] / fVar9;
  local_e8 = fVar8 * fVar9 + local_108;
  local_e4 = fVar10 * fVar9 + fStack_104;
  local_e0 = fVar14 * fVar9 + fStack_100;
  if (fVar13 <= fVar5) {
    fVar8 = 0.0;
    fVar14 = 0.0;
    fVar9 = DAT_180b26e1c;
  }
  else {
    auVar7 = rsqrtss(ZEXT416((uint)fVar13),ZEXT416((uint)fVar13));
    fVar9 = auVar7._0_4_;
    fVar9 = _DAT_180b27fa0 * fVar9 * (_DAT_180b28510 - fVar13 * fVar9 * fVar9);
    fVar8 = fVar8 * fVar9;
    fVar14 = fVar9 * fVar14;
    fVar9 = fVar10 * fVar9;
  }
  fVar5 = (float)((uint)fVar6 ^ DAT_180b28980);
  fVar10 = fVar8 * fVar5 + local_f8;
  fVar11 = fVar9 * fVar5 + fStack_f4;
  fVar8 = fVar14 * fVar5 + fStack_f0;
  fVar9 = local_e8 - fVar10;
  fVar14 = local_e4 - fVar11;
  fVar5 = local_e0 - fVar8;
  if (_DAT_180b26800 <= fVar14 * fVar14 + fVar9 * fVar9 + fVar5 * fVar5) {
    local_dc = uStack_fc;
    local_d8 = local_e8 - *param_3;
    fStack_d4 = local_e4 - param_3[1];
    uStack_ec = 0x7f7fffff;
    fStack_d0 = local_e0 - param_3[2];
    uStack_cc = 0x7f7fffff;
    local_c8 = DAT_180b273b0;
    FUN_180277060(&local_d8,local_d8);
    local_c0 = *param_2;
    fStack_bc = param_2[1];
    fStack_b8 = param_2[2];
    fStack_b4 = param_2[3];
    local_b0 = *pfVar1;
    fStack_ac = param_2[5];
    fStack_a8 = param_2[6];
    fStack_a4 = param_2[7];
    local_a0 = fVar6;
    cVar2 = FUN_18073a950(&local_e8,&local_c0,&local_108,&local_res8);
    if (cVar2 != '\0') {
      *param_4 = local_108 - local_d8 * (float)local_res8;
      param_4[1] = fStack_104 - fStack_d4 * (float)local_res8;
      param_4[2] = fStack_100 - fStack_d0 * (float)local_res8;
      param_4[3] = 3.4028235e+38;
      goto LAB_1805da958;
    }
  }
  *(ulonglong *)param_4 = CONCAT44(fVar11,fVar10);
  *(ulonglong *)(param_4 + 2) = CONCAT44(0x7f7fffff,fVar8);
LAB_1805da958:
  fVar6 = *param_2;
  fVar9 = param_2[1];
  fVar10 = *pfVar1 - fVar6;
  fVar5 = param_2[2];
  fVar11 = param_2[5] - fVar9;
  fVar12 = param_2[6] - fVar5;
  fVar8 = (DAT_180b27698 / (fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12)) *
          ((fVar6 - *param_4) * fVar10 + (fVar9 - param_4[1]) * fVar11 +
          (fVar5 - param_4[2]) * fVar12);
  fVar14 = 0.0;
  if ((0.0 <= fVar8) && (fVar14 = fVar8, DAT_180b26e1c <= fVar8)) {
    fVar14 = DAT_180b26e1c;
  }
  fVar8 = *param_4 - (fVar10 * fVar14 + fVar6);
  fVar6 = param_4[1] - (fVar11 * fVar14 + fVar9);
  fVar14 = (param_4[2] - (fVar12 * fVar14 + fVar5)) * param_5[10];
  fVar9 = fVar8 * param_5[1] + fVar6 * param_5[5];
  fVar8 = fVar8 * *param_5 + fVar6 * param_5[4];
  fVar6 = fVar9 * fVar9 + fVar8 * fVar8 + fVar14 * fVar14;
  auVar7 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
  fVar5 = auVar7._0_4_;
  fVar6 = _DAT_180b27fa0 * fVar5 * (_DAT_180b28510 - fVar6 * fVar5 * fVar5);
  param_4[4] = fVar8 * fVar6;
  param_4[5] = fVar9 * fVar6;
  param_4[6] = fVar14 * fVar6;
  param_4[7] = 3.4028235e+38;
  fVar6 = *param_4;
  fVar9 = param_5[5];
  fVar5 = param_5[1];
  fVar14 = param_5[10];
  fVar8 = param_5[0xd];
  fVar10 = param_5[0xe];
  *param_4 = fVar6 * *param_5 + param_4[1] * param_5[4] + param_5[0xc];
  param_4[1] = fVar6 * fVar5 + param_4[1] * fVar9 + fVar8;
  param_4[2] = fVar14 * param_4[2] + fVar10;
  param_4[3] = 3.4028235e+38;
  *(undefined1 *)(param_4 + 8) = *(undefined1 *)(param_2 + 0xb);
  if (param_2[10] * param_2[10] * _DAT_180b26cc4 < fVar13) {
    fVar6 = param_2[9];
    fVar14 = *param_4 - fVar6 * param_4[4];
    *param_4 = fVar14;
    fVar5 = param_4[1] - param_4[5] * fVar6;
    fVar9 = param_4[2] - param_4[6] * fVar6;
    param_4[1] = fVar5;
    param_4[2] = fVar9;
    fVar6 = param_2[10] * DAT_180b26d34;
    param_4[1] = param_4[5] * fVar6 + fVar5;
    *param_4 = fVar6 * param_4[4] + fVar14;
    param_4[2] = param_4[6] * fVar6 + fVar9;
  }
  return 1;
}




/* FUN_1805dac80 @ 0x1805dac80 */

void FUN_1805dac80(longlong *param_1,longlong *param_2,undefined8 param_3,undefined4 *param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined **local_38;
  longlong local_30;
  undefined4 local_20;
  
  pcVar1 = *(code **)(*param_1 + 0x78);
  uVar2 = FUN_180722e70(&local_38,(longlong)(int)param_3 * 0x20 + *param_2,param_3,param_4,0,
                        0xfffffffffffffffe);
  FUN_180723e70(&local_38);
  plVar3 = (longlong *)(*pcVar1)(param_1,uVar2);
  plVar3 = (longlong *)(**(code **)(*plVar3 + 0x70))(plVar3,&DAT_180af3730);
  (**(code **)(*plVar3 + 0x50))(plVar3,*param_4);
  local_38 = rglVarString::vftable;
  if (local_30 != 0) {
    FUN_18074b280();
  }
  local_30 = 0;
  local_20 = 0;
  local_38 = rglString_base::vftable;
  if ((ulonglong)(longlong)((int)param_3 + 1) < (ulonglong)(param_2[1] - *param_2 >> 5)) {
    (**(code **)(*param_1 + 0x70))(param_1,&DAT_180ae9660);
  }
  return;
}




/* FUN_1805dada0 @ 0x1805dada0 */

void FUN_1805dada0(longlong *param_1,longlong *param_2,undefined8 param_3,undefined4 *param_4,
                  undefined1 *param_5)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong *plVar4;
  int iVar5;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  iVar5 = (int)param_3;
  pcVar2 = *(code **)(*param_1 + 0x78);
  uVar3 = FUN_180722e70(&local_48,(longlong)iVar5 * 0x20 + *param_2,param_3,param_4,0,
                        0xfffffffffffffffe);
  FUN_180723e70(&local_48);
  plVar4 = (longlong *)(*pcVar2)(param_1,uVar3);
  plVar4 = (longlong *)(**(code **)(*plVar4 + 0x70))(plVar4,&DAT_180af3730);
  (**(code **)(*plVar4 + 0x50))(plVar4,*param_4);
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  local_40 = 0;
  local_30 = 0;
  local_48 = rglString_base::vftable;
  uVar1 = (longlong)iVar5 + 1;
  if (uVar1 < (ulonglong)(param_2[1] - *param_2 >> 5)) {
    (**(code **)(*param_1 + 0x70))(param_1,&DAT_180ae9660);
    pcVar2 = *(code **)(*param_1 + 0x78);
    uVar3 = FUN_180722e70(&local_48,uVar1 * 0x20 + *param_2);
    FUN_180723e70(&local_48);
    plVar4 = (longlong *)(*pcVar2)(param_1,uVar3);
    plVar4 = (longlong *)(**(code **)(*plVar4 + 0x70))(plVar4,&DAT_180af3730);
    (**(code **)(*plVar4 + 0x30))(plVar4,*param_5);
    local_48 = rglVarString::vftable;
    if (local_40 != 0) {
      FUN_18074b280();
    }
    local_40 = 0;
    local_30 = 0;
    local_48 = rglString_base::vftable;
    if ((ulonglong)(longlong)(iVar5 + 2) < (ulonglong)(param_2[1] - *param_2 >> 5)) {
      (**(code **)(*param_1 + 0x70))(param_1,&DAT_180ae9660);
    }
  }
  return;
}




/* FUN_1805daf90 @ 0x1805daf90 */

void FUN_1805daf90(longlong *param_1,longlong *param_2,undefined8 param_3,undefined4 *param_4,
                  char *param_5)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  pcVar1 = *(code **)(*param_1 + 0x78);
  uVar2 = FUN_180722e70(&local_48,*param_2,param_3,param_4,0,0xfffffffffffffffe);
  FUN_180723e70(&local_48);
  plVar3 = (longlong *)(*pcVar1)(param_1,uVar2);
  plVar3 = (longlong *)(**(code **)(*plVar3 + 0x70))(plVar3,&DAT_180af3730);
  (**(code **)(*plVar3 + 0x50))(plVar3,*param_4);
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  local_40 = 0;
  local_30 = 0;
  local_48 = rglString_base::vftable;
  if (1 < (ulonglong)(param_2[1] - *param_2 >> 5)) {
    (**(code **)(*param_1 + 0x70))(param_1,&DAT_180ae9660);
    pcVar1 = *(code **)(*param_1 + 0x78);
    uVar2 = FUN_180722e70(&local_48,*param_2 + 0x20);
    FUN_180723e70(&local_48);
    plVar3 = (longlong *)(*pcVar1)(param_1,uVar2);
    plVar3 = (longlong *)(**(code **)(*plVar3 + 0x70))(plVar3,&DAT_180af3730);
    (**(code **)(*plVar3 + 0x50))(plVar3,(int)*param_5);
    local_48 = rglVarString::vftable;
    if (local_40 != 0) {
      FUN_18074b280();
    }
    local_40 = 0;
    local_30 = 0;
    local_48 = rglString_base::vftable;
    if (2 < (ulonglong)(param_2[1] - *param_2 >> 5)) {
      (**(code **)(*param_1 + 0x70))(param_1,&DAT_180ae9660);
    }
  }
  return;
}




/* FUN_1805db140 @ 0x1805db140 */

undefined8 FUN_1805db140(ulonglong *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  char cVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  
  uVar15 = 0;
  uVar11 = *param_1;
  uVar12 = uVar15;
  uVar14 = uVar15;
  uVar16 = uVar15;
  do {
    uVar10 = 0;
    uVar13 = uVar12;
    uVar17 = uVar16;
    if (uVar11 == 0) break;
    uVar10 = *(longlong *)(uVar11 + 0x20) - *(longlong *)(uVar11 + 0x28);
    if ((ulonglong)(*(longlong *)(uVar11 + 0x28) - *(longlong *)(uVar11 + 0x20)) <
        0x8000000000000001) {
      uVar10 = uVar15;
    }
    if ((uVar10 != 0) && (uVar14 = uVar14 + 1, uVar13 = uVar10, uVar17 = uVar11, uVar10 <= uVar12))
    {
      uVar13 = uVar12;
      uVar17 = uVar16;
    }
    plVar1 = (longlong *)(uVar11 + 8);
    uVar11 = *plVar1 - 8;
    if (*plVar1 == 0) {
      uVar11 = uVar15;
    }
    uVar10 = uVar11;
    uVar12 = uVar13;
    uVar16 = uVar17;
  } while (uVar14 < 3);
  if (uVar14 != 0) {
    cVar9 = FUN_1805dc2e0(uVar17,param_2,uVar10,uVar13,0xfffffffffffffffe);
    if (cVar9 != '\0') {
      return 1;
    }
    uVar11 = *param_1;
    while (uVar11 != 0) {
      if (uVar11 != uVar17) {
        if (*(char *)(uVar11 + 0x48) == '\0') {
          cVar9 = FUN_1805de6a0(uVar11,param_2);
        }
        else {
          if (0x8000000000000000 <
              (ulonglong)
              ((*(longlong *)(uVar11 + 0x30) - *(longlong *)(uVar11 + 0x38)) -
              *(longlong *)(uVar11 + 0x20))) {
            LOCK();
            plVar1 = (longlong *)(uVar11 + 0x30);
            lVar4 = *plVar1;
            *plVar1 = *plVar1 + 1;
            UNLOCK();
            if (0x8000000000000000 <
                (ulonglong)((lVar4 - *(longlong *)(uVar11 + 0x20)) - *(longlong *)(uVar11 + 0x38)))
            {
              LOCK();
              puVar2 = (ulonglong *)(uVar11 + 0x28);
              uVar12 = *puVar2;
              *puVar2 = *puVar2 + 1;
              UNLOCK();
              plVar1 = *(longlong **)(uVar11 + 0x58);
              lVar4 = *(longlong *)
                       (plVar1[2] + 8 +
                       (((uVar12 & 0xffffffffffffffe0) - *(longlong *)(plVar1[2] + plVar1[1] * 0x10)
                        >> 5) + plVar1[1] & *plVar1 - 1U) * 0x10);
              uVar12 = (ulonglong)((uint)uVar12 & 0x1f);
              puVar3 = (undefined8 *)(uVar12 * 0x100 + lVar4);
              uVar8 = puVar3[1];
              *param_2 = *puVar3;
              param_2[1] = uVar8;
              uVar8 = puVar3[3];
              param_2[2] = puVar3[2];
              param_2[3] = uVar8;
              uVar5 = *(undefined4 *)((longlong)puVar3 + 0x24);
              uVar6 = *(undefined4 *)(puVar3 + 5);
              uVar7 = *(undefined4 *)((longlong)puVar3 + 0x2c);
              *(undefined4 *)(param_2 + 4) = *(undefined4 *)(puVar3 + 4);
              *(undefined4 *)((longlong)param_2 + 0x24) = uVar5;
              *(undefined4 *)(param_2 + 5) = uVar6;
              *(undefined4 *)((longlong)param_2 + 0x2c) = uVar7;
              param_2[6] = puVar3[6];
              FUN_1803be190(param_2 + 7,puVar3 + 7);
              _eh_vector_destructor_iterator_(puVar3 + 7,0x30,4,varstring_destroy);
              *(undefined1 *)((lVar4 - uVar12) + 0x202f) = 1;
              cVar9 = '\x01';
              goto LAB_1805db32e;
            }
            LOCK();
            *(longlong *)(uVar11 + 0x38) = *(longlong *)(uVar11 + 0x38) + 1;
            UNLOCK();
          }
          cVar9 = '\0';
        }
LAB_1805db32e:
        if (cVar9 != '\0') {
          return 1;
        }
      }
      plVar1 = (longlong *)(uVar11 + 8);
      uVar11 = *plVar1 - 8;
      if (*plVar1 == 0) {
        uVar11 = uVar15;
      }
    }
  }
  return 0;
}




/* FUN_1805db370 @ 0x1805db370 */

undefined8 FUN_1805db370(ulonglong *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  longlong lVar3;
  char cVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  uVar8 = 0;
  uVar7 = *param_1;
  uVar5 = uVar8;
  uVar10 = uVar8;
  uVar12 = uVar8;
  do {
    uVar9 = uVar5;
    uVar6 = 0;
    uVar11 = uVar10;
    if (uVar7 == 0) break;
    uVar6 = *(longlong *)(uVar7 + 0x20) - *(longlong *)(uVar7 + 0x28);
    if ((ulonglong)(*(longlong *)(uVar7 + 0x28) - *(longlong *)(uVar7 + 0x20)) < 0x8000000000000001)
    {
      uVar6 = uVar8;
    }
    if ((uVar6 != 0) && (uVar12 = uVar12 + 1, uVar9 = uVar7, uVar11 = uVar6, uVar6 <= uVar10)) {
      uVar9 = uVar5;
      uVar11 = uVar10;
    }
    plVar1 = (longlong *)(uVar7 + 8);
    uVar7 = *plVar1 - 8;
    if (*plVar1 == 0) {
      uVar7 = uVar8;
    }
    uVar5 = uVar9;
    uVar6 = uVar7;
    uVar10 = uVar11;
  } while (uVar12 < 3);
  if (uVar12 != 0) {
    cVar4 = FUN_1805dc410(uVar9,param_2,uVar6,uVar11,0xfffffffffffffffe);
    if (cVar4 != '\0') {
      return 1;
    }
    uVar7 = *param_1;
    while (uVar7 != 0) {
      if (uVar7 != uVar9) {
        if (*(char *)(uVar7 + 0x48) == '\0') {
          cVar4 = FUN_1805de910(uVar7,param_2);
        }
        else {
          if (0x8000000000000000 <
              (ulonglong)
              ((*(longlong *)(uVar7 + 0x30) - *(longlong *)(uVar7 + 0x38)) -
              *(longlong *)(uVar7 + 0x20))) {
            LOCK();
            plVar1 = (longlong *)(uVar7 + 0x30);
            lVar3 = *plVar1;
            *plVar1 = *plVar1 + 1;
            UNLOCK();
            if (0x8000000000000000 <
                (ulonglong)((lVar3 - *(longlong *)(uVar7 + 0x20)) - *(longlong *)(uVar7 + 0x38))) {
              LOCK();
              puVar2 = (ulonglong *)(uVar7 + 0x28);
              uVar5 = *puVar2;
              *puVar2 = *puVar2 + 1;
              UNLOCK();
              plVar1 = *(longlong **)(uVar7 + 0x58);
              lVar3 = *(longlong *)
                       (plVar1[2] + 8 +
                       (((uVar5 & 0xffffffffffffffe0) - *(longlong *)(plVar1[2] + plVar1[1] * 0x10)
                        >> 5) + plVar1[1] & *plVar1 - 1U) * 0x10);
              uVar5 = (ulonglong)((uint)uVar5 & 0x1f);
              *param_2 = *(undefined8 *)(lVar3 + uVar5 * 8);
              *(undefined1 *)((lVar3 - uVar5) + 0x12f) = 1;
              cVar4 = '\x01';
              goto LAB_1805db4f1;
            }
            LOCK();
            *(longlong *)(uVar7 + 0x38) = *(longlong *)(uVar7 + 0x38) + 1;
            UNLOCK();
          }
          cVar4 = '\0';
        }
LAB_1805db4f1:
        if (cVar4 != '\0') {
          return 1;
        }
      }
      plVar1 = (longlong *)(uVar7 + 8);
      uVar7 = *plVar1 - 8;
      if (*plVar1 == 0) {
        uVar7 = uVar8;
      }
    }
  }
  return 0;
}




/* FUN_1805db530 @ 0x1805db530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_1805db530(longlong param_1,longlong param_2,longlong param_3,float *param_4,float *param_5,
             float param_6)

{
  float fVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  longlong lVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  longlong *plVar16;
  longlong lVar17;
  longlong lVar18;
  undefined8 *puVar19;
  int iVar20;
  float *pfVar21;
  longlong lVar22;
  int iVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  longlong *plVar27;
  bool bVar28;
  float fVar29;
  undefined1 auVar30 [16];
  float fVar31;
  float fVar32;
  float local_190;
  float fStack_18c;
  int local_188;
  longlong local_180;
  longlong local_170;
  float fStack_168;
  float fStack_164;
  undefined8 local_160;
  longlong *local_158;
  longlong *plStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  float local_130;
  float local_12c;
  undefined8 local_128;
  float local_120;
  float fStack_11c;
  longlong local_118;
  float local_110;
  float local_10c;
  undefined8 local_108;
  undefined8 local_100;
  longlong local_f8;
  undefined8 uStack_f0;
  longlong local_e8;
  
  local_100 = 0xfffffffffffffffe;
  if (*(int *)(param_2 + 0x128) == *(int *)(param_3 + 0x128)) {
    pfVar21 = param_4;
    cVar11 = FUN_1804114b0(param_2);
    if (cVar11 == '\0') {
      local_12c = param_5[1] - pfVar21[1];
      local_130 = *param_5 - *pfVar21;
      cVar11 = FUN_1804ef740(param_1,param_2);
      if (cVar11 != '\0') {
        return 1;
      }
    }
    iVar12 = FUN_18041bce0(param_1);
    lVar17 = (longlong)iVar12;
    local_138 = 0;
    local_158 = (longlong *)0x0;
    plStack_150 = (longlong *)0x0;
    local_148 = 0;
    local_140 = 3;
    FUN_180414c50(param_1,iVar12);
    fStack_164 = SQRT((*param_5 - *param_4) * (*param_5 - *param_4) +
                      (param_5[1] - param_4[1]) * (param_5[1] - param_4[1]));
    *(int *)(param_2 + 0x40 + lVar17 * 4) = *(int *)(param_1 + 0x5f8 + lVar17 * 4) + 1;
    *(longlong *)(param_2 + lVar17 * 8) = param_2;
    fStack_168 = 0.0;
    local_160 = *(longlong *)param_4;
    local_170 = param_2;
    FUN_18050bf00(&local_158,&local_170);
    fVar9 = DAT_180b26c6c;
    uVar2 = *(uint *)(*(longlong *)(param_1 + 0x570) + 0x98bc8);
    iVar12 = *(int *)(param_3 + 0x40 + lVar17 * 4);
    iVar20 = *(int *)(param_1 + 0x5f8 + lVar17 * 4);
    if (iVar12 <= iVar20) {
      do {
        if (local_158 == plStack_150) {
          if (iVar12 <= iVar20) {
            uVar14 = 0;
            goto LAB_1805dbc28;
          }
          break;
        }
        uVar4 = *(undefined4 *)((longlong)local_158 + 4);
        lVar8 = *local_158;
        fVar5 = *(float *)(local_158 + 1);
        fStack_164 = *(float *)((longlong)local_158 + 0xc);
        lVar18 = local_158[2];
        local_f8 = plStack_150[-3];
        lVar7 = plStack_150[-2];
        local_e8 = plStack_150[-1];
        *(int *)(plStack_150 + -3) = (int)*local_158;
        *(undefined4 *)((longlong)plStack_150 + -0x14) = uVar4;
        *(float *)(plStack_150 + -2) = fVar5;
        *(float *)((longlong)plStack_150 + -0xc) = fStack_164;
        plStack_150[-1] = local_158[2];
        lVar25 = ((longlong)plStack_150 - (longlong)local_158) / 0x18 + -1;
        lVar26 = 0;
        lVar24 = 2;
        bVar28 = lVar25 == 2;
        lVar22 = lVar26;
        if (2 < lVar25) {
          do {
            fVar1 = *(float *)((longlong)local_158 + lVar24 * 0x18 + 0xc);
            pfVar21 = (float *)((longlong)local_158 + lVar24 * 0x18 + -0xc);
            lVar26 = lVar24 + -1;
            if (fVar1 < *pfVar21 || fVar1 == *pfVar21) {
              lVar26 = lVar24;
            }
            plVar16 = local_158 + lVar26 * 3;
            uVar4 = *(undefined4 *)((longlong)plVar16 + 4);
            lVar24 = plVar16[1];
            uVar6 = *(undefined4 *)((longlong)plVar16 + 0xc);
            plVar27 = local_158 + lVar22 * 3;
            *(int *)plVar27 = (int)*plVar16;
            *(undefined4 *)((longlong)plVar27 + 4) = uVar4;
            *(int *)(plVar27 + 1) = (int)lVar24;
            *(undefined4 *)((longlong)plVar27 + 0xc) = uVar6;
            local_158[lVar22 * 3 + 2] = local_158[lVar26 * 3 + 2];
            lVar24 = lVar26 * 2 + 2;
            bVar28 = lVar24 == lVar25;
            lVar22 = lVar26;
          } while (lVar24 < lVar25);
        }
        if (bVar28) {
          plVar27 = local_158 + lVar24 * 3 + -3;
          uVar4 = *(undefined4 *)((longlong)plVar27 + 4);
          lVar22 = plVar27[1];
          uVar6 = *(undefined4 *)((longlong)plVar27 + 0xc);
          plVar16 = local_158 + lVar26 * 3;
          *(int *)plVar16 = (int)*plVar27;
          *(undefined4 *)((longlong)plVar16 + 4) = uVar4;
          *(int *)(plVar16 + 1) = (int)lVar22;
          *(undefined4 *)((longlong)plVar16 + 0xc) = uVar6;
          local_158[lVar26 * 3 + 2] = local_158[lVar24 * 3 + -1];
          lVar26 = lVar24 + -1;
        }
        if (0 < lVar26) {
          uStack_f0._4_4_ = (float)((ulonglong)lVar7 >> 0x20);
          do {
            lVar24 = lVar26 + -1 >> 1;
            if (*(float *)((longlong)local_158 + lVar24 * 0x18 + 0xc) <= uStack_f0._4_4_) break;
            plVar16 = local_158 + lVar24 * 3;
            uVar4 = *(undefined4 *)((longlong)plVar16 + 4);
            lVar22 = plVar16[1];
            uVar6 = *(undefined4 *)((longlong)plVar16 + 0xc);
            plVar27 = local_158 + lVar26 * 3;
            *(int *)plVar27 = (int)*plVar16;
            *(undefined4 *)((longlong)plVar27 + 4) = uVar4;
            *(int *)(plVar27 + 1) = (int)lVar22;
            *(undefined4 *)((longlong)plVar27 + 0xc) = uVar6;
            local_158[lVar26 * 3 + 2] = local_158[lVar24 * 3 + 2];
            lVar26 = lVar24;
          } while (0 < lVar24);
        }
        local_158[lVar26 * 3] = local_f8;
        (local_158 + lVar26 * 3)[1] = lVar7;
        local_158[lVar26 * 3 + 2] = local_e8;
        plStack_150 = plStack_150 + -3;
        lVar26 = 0;
        local_188 = 0;
        if (*(char *)(lVar8 + 0x138) != '\0') {
          iVar12 = 0;
          iVar20 = 0;
          lVar24 = 0;
          if ((ulonglong)*(byte *)(lVar8 + 0xa8) != 0) {
            plVar16 = (longlong *)(lVar8 + 0x60);
            do {
              if (*(char *)(*plVar16 + 0x20) == '\x02') {
                iVar12 = iVar12 + 1;
                if (*(char *)(lVar8 + 0x138) == '\x01') {
                  bVar28 = iVar12 == 2;
                }
                else {
                  bVar28 = iVar12 == 1;
                }
                if (!bVar28) goto LAB_1805db8d4;
              }
              iVar20 = iVar20 + 1;
              lVar24 = lVar24 + 1;
              plVar16 = plVar16 + 1;
            } while (lVar24 < (longlong)(ulonglong)*(byte *)(lVar8 + 0xa8));
          }
        }
        iVar20 = -1;
LAB_1805db8d4:
        local_180 = 0;
        plVar16 = (longlong *)(lVar8 + 0x60);
        plVar27 = (longlong *)(lVar8 + 0xb0);
        local_160._4_4_ = (float)((ulonglong)lVar18 >> 0x20);
        fVar10 = local_160._4_4_;
        local_160._0_4_ = (float)lVar18;
        fVar1 = (float)local_160;
        lVar24 = 0;
        iVar23 = 0;
        local_170 = lVar8;
        fStack_168 = fVar5;
        local_160 = lVar18;
        uStack_f0 = lVar7;
        iVar12 = 0;
        while( true ) {
          while (puVar19 = (undefined8 *)0x0, iVar23 < (int)(uint)*(byte *)(lVar8 + 0xa8)) {
            if (lVar26 != iVar20) {
              lVar18 = *plVar27;
              if (lVar18 != 0) {
                puVar19 = (undefined8 *)*plVar16;
              }
              iVar23 = iVar23 + 1;
              lVar26 = lVar26 + 1;
              plVar27 = plVar27 + 1;
              plVar16 = plVar16 + 1;
              iVar12 = iVar23;
              goto LAB_1805db9af;
            }
            lVar26 = lVar26 + 1;
            plVar27 = plVar27 + 1;
            plVar16 = plVar16 + 1;
            iVar23 = iVar23 + 1;
            iVar12 = iVar23;
          }
          if ((ulonglong)(*(longlong *)(lVar8 + 0x100) - *(longlong *)(lVar8 + 0xf8) >> 3) <=
              (ulonglong)(longlong)local_188) break;
          lVar18 = *(longlong *)(*(longlong *)(lVar8 + 0xf8) + lVar24);
          if ((lVar18 != 0) &&
             (((*(byte *)(lVar8 + 0x139) & 4) == 0 ||
              ((puVar19 = *(undefined8 **)(lVar8 + 0x118), (*(byte *)(lVar18 + 0x139) & 4) != 0 &&
               (puVar19 == (undefined8 *)0x0)))))) {
            puVar19 = *(undefined8 **)(lVar18 + 0x118);
          }
          local_188 = local_188 + 1;
          lVar24 = lVar24 + 8;
          local_180 = lVar24;
LAB_1805db9af:
          if ((((puVar19 != (undefined8 *)0x0) && (lVar18 != 0)) &&
              ((*(char *)(lVar18 + 0x138) == '\0' ||
               (iVar13 = FUN_180411510(lVar18), lVar24 = local_180, iVar23 = iVar12,
               *(undefined8 **)(lVar18 + 0x60 + (longlong)iVar13 * 8) == puVar19)))) &&
             (((((*(uint *)(lVar18 + 0x134) & uVar2) != 0 && ((*(byte *)(lVar18 + 0x139) & 1) != 0))
               && ((*(byte *)(lVar18 + 0x139) & 2) == 0)) &&
              (*(int *)(lVar18 + 0x40 + lVar17 * 4) <= *(int *)(param_1 + 0x5f8 + lVar17 * 4))))) {
            uVar14 = *(undefined8 *)*puVar19;
            uVar3 = *(undefined8 *)puVar19[1];
            local_190 = (float)uVar3;
            local_128._0_4_ = (float)uVar14;
            local_190 = local_190 - (float)local_128;
            fStack_18c = (float)((ulonglong)uVar3 >> 0x20);
            local_128._4_4_ = (float)((ulonglong)uVar14 >> 0x20);
            fStack_18c = fStack_18c - local_128._4_4_;
            fVar32 = local_190 * local_190 + fStack_18c * fStack_18c;
            auVar30 = rsqrtss(ZEXT416((uint)fVar32),ZEXT416((uint)fVar32));
            fVar29 = auVar30._0_4_;
            fVar31 = _DAT_180b27fa0 * fVar29 * (_DAT_180b28510 - fVar32 * fVar29 * fVar29);
            fVar29 = local_190 * fVar31 * (fVar1 - (float)local_128) +
                     fStack_18c * fVar31 * (fVar10 - local_128._4_4_);
            uVar15 = uVar14;
            if ((0.0 <= fVar29) && (uVar15 = uVar3, fVar29 <= fVar31 * fVar32)) {
              local_120 = (float)local_128 + local_190 * fVar31 * fVar29;
              fStack_11c = local_128._4_4_ + fStack_18c * fVar31 * fVar29;
              uVar15 = CONCAT44(fStack_11c,local_120);
            }
            local_190 = (float)uVar15;
            fVar31 = fVar1 - local_190;
            fStack_18c = (float)((ulonglong)uVar15 >> 0x20);
            fVar29 = fVar10 - fStack_18c;
            fVar31 = SQRT(fVar31 * fVar31 + fVar29 * fVar29) + fVar5 +
                     (*(float *)(lVar18 + 0x120) + *(float *)(lVar8 + 0x120)) * fVar9;
            fVar29 = SQRT((*param_5 - local_190) * (*param_5 - local_190) +
                          (param_5[1] - fStack_18c) * (param_5[1] - fStack_18c)) + fVar31;
            lVar24 = local_180;
            local_128 = uVar14;
            if (fVar29 < param_6) {
              local_118 = lVar18;
              local_110 = fVar31;
              local_10c = fVar29;
              local_108 = uVar15;
              FUN_18050bf00(&local_158,&local_118);
              *(longlong *)(lVar18 + lVar17 * 8) = lVar8;
              *(int *)(lVar18 + 0x40 + lVar17 * 4) = *(int *)(param_1 + 0x5f8 + lVar17 * 4) + 1;
              iVar23 = iVar12;
            }
          }
        }
        *(int *)(lVar8 + 0x40 + lVar17 * 4) = *(int *)(param_1 + 0x5f8 + lVar17 * 4) + 2;
        iVar12 = *(int *)(param_3 + 0x40 + lVar17 * 4);
        iVar20 = *(int *)(param_1 + 0x5f8 + lVar17 * 4);
      } while (iVar12 <= iVar20);
    }
    uVar14 = 1;
LAB_1805dbc28:
    *(undefined4 *)(param_1 + 0x618 + lVar17 * 4) = 0;
    if (local_158 != (longlong *)0x0) {
      FUN_18074b280();
    }
  }
  else {
    uVar14 = 0;
  }
  return uVar14;
}




/* FUN_1805dbcc0 @ 0x1805dbcc0 */

void FUN_1805dbcc0(void *param_1,void *param_2)

{
  bool bVar1;
  void *pvVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  int iVar6;
  float *pfVar7;
  longlong lVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  undefined1 local_d08 [3248];
  float local_58;
  float local_44;
  
  if (param_1 != param_2) {
    iVar6 = 0;
    lVar8 = ((longlong)param_2 - (longlong)param_1) / 0xcd0;
    for (lVar5 = lVar8; lVar5 != 0; lVar5 = lVar5 >> 1) {
      iVar6 = iVar6 + 1;
    }
    FUN_1805df1b0(param_1,param_2,(longlong)(iVar6 + -1) * 2);
    pvVar11 = param_1;
    if (lVar8 < 0x1d) {
      while (pvVar11 = (void *)((longlong)pvVar11 + 0xcd0), pvVar11 != param_2) {
        memcpy(local_d08,pvVar11,0xcd0);
        fVar4 = local_44;
        fVar3 = local_58;
        pvVar10 = pvVar11;
        pvVar9 = pvVar11;
        while (pvVar10 != param_1) {
          if (fVar4 == *(float *)((longlong)pvVar10 + -0xc)) {
            bVar1 = fVar3 < *(float *)((longlong)pvVar10 + -0x20);
          }
          else {
            bVar1 = fVar4 < *(float *)((longlong)pvVar10 + -0xc);
          }
          if (!bVar1) break;
          memcpy(pvVar9,(void *)((longlong)pvVar10 + -0xcd0),0xcd0);
          pvVar9 = (void *)((longlong)pvVar9 + -0xcd0);
          pvVar10 = (void *)((longlong)pvVar10 + -0xcd0);
        }
        memcpy(pvVar9,local_d08,0xcd0);
      }
    }
    else {
      pvVar11 = (void *)((longlong)param_1 + 0x166c0);
      pvVar10 = param_1;
      if (param_1 != pvVar11) {
        while (pvVar10 = (void *)((longlong)pvVar10 + 0xcd0), pvVar10 != pvVar11) {
          memcpy(local_d08,pvVar10,0xcd0);
          fVar4 = local_44;
          fVar3 = local_58;
          pvVar9 = pvVar10;
          pvVar2 = pvVar10;
          while (pvVar2 != param_1) {
            if (fVar4 == *(float *)((longlong)pvVar2 + -0xc)) {
              bVar1 = fVar3 < *(float *)((longlong)pvVar2 + -0x20);
            }
            else {
              bVar1 = fVar4 < *(float *)((longlong)pvVar2 + -0xc);
            }
            if (!bVar1) break;
            memcpy(pvVar9,(void *)((longlong)pvVar2 + -0xcd0),0xcd0);
            pvVar9 = (void *)((longlong)pvVar9 + -0xcd0);
            pvVar2 = (void *)((longlong)pvVar2 + -0xcd0);
          }
          memcpy(pvVar9,local_d08,0xcd0);
        }
      }
      if (pvVar11 != param_2) {
        lVar8 = (longlong)param_1 + 0x159f0;
        do {
          memcpy(local_d08,pvVar11,0xcd0);
          fVar4 = local_44;
          fVar3 = local_58;
          pfVar7 = (float *)(lVar8 + 0xcb0);
          pvVar10 = pvVar11;
          while( true ) {
            if (fVar4 == pfVar7[5]) {
              bVar1 = fVar3 < *pfVar7;
            }
            else {
              bVar1 = fVar4 < pfVar7[5];
            }
            if (!bVar1) break;
            memcpy(pvVar10,(void *)((lVar8 - (longlong)pvVar11) + (longlong)pvVar10),0xcd0);
            pvVar10 = (void *)((longlong)pvVar10 + -0xcd0);
            pfVar7 = pfVar7 + -0x334;
          }
          memcpy(pvVar10,local_d08,0xcd0);
          pvVar11 = (void *)((longlong)pvVar11 + 0xcd0);
          lVar8 = lVar8 + 0xcd0;
        } while (pvVar11 != param_2);
      }
    }
  }
  return;
}




/* FUN_1805dbfb0 @ 0x1805dbfb0 */

undefined8 FUN_1805dbfb0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  longlong *plVar2;
  char cVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  uVar1 = *(ulonglong *)(param_1 + 0x20);
  if ((uVar1 & 0x1f) != 0) {
    FUN_1805e1200((ulonglong)((uint)uVar1 & 0x1f) * 0x100 + *(longlong *)(param_1 + 0x40));
LAB_1805dc0e8:
    *(ulonglong *)(param_1 + 0x20) = uVar1 + 1;
    return 1;
  }
  if ((0x8000000000000000 < (*(longlong *)(param_1 + 0x28) - uVar1) - 0x20) &&
     (plVar2 = *(longlong **)(param_1 + 0x60), plVar2 != (longlong *)0x0)) {
    uVar4 = *plVar2 - 1U & plVar2[1] + 1U;
    puVar5 = *(ulonglong **)(plVar2[3] + uVar4 * 8);
    if ((*puVar5 == 1) || (puVar5[1] == 0)) {
      *puVar5 = uVar1;
      plVar2[1] = uVar4;
    }
    else {
      cVar3 = producer_grow_block_order(param_1);
      if (cVar3 == '\0') {
        return 0;
      }
      plVar2 = *(longlong **)(param_1 + 0x60);
      uVar4 = *plVar2 - 1U & plVar2[1] + 1U;
      puVar5 = *(ulonglong **)(plVar2[3] + uVar4 * 8);
      *puVar5 = uVar1;
      plVar2[1] = uVar4;
    }
    uVar4 = FUN_1805dc8c0(*(undefined8 *)(param_1 + 0x50));
    if (uVar4 != 0) {
      *(undefined8 *)(uVar4 + 0x2008) = 0;
      FUN_1805e1200(uVar4,param_2,param_3,param_4,uVar6);
      puVar5[1] = uVar4;
      *(ulonglong *)(param_1 + 0x40) = uVar4;
      goto LAB_1805dc0e8;
    }
    plVar2 = *(longlong **)(param_1 + 0x60);
    plVar2[1] = *plVar2 - 1U & plVar2[1] - 1U;
    puVar5[1] = 0;
  }
  return 0;
}




/* FUN_1805dc100 @ 0x1805dc100 */

void FUN_1805dc100(longlong *param_1,longlong *param_2,undefined8 param_3,undefined4 *param_4,
                  undefined4 *param_5)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  pcVar1 = *(code **)(*param_1 + 0x78);
  uVar2 = FUN_180722e70(&local_48,*param_2 + 0x20);
  FUN_180723e70(&local_48);
  plVar3 = (longlong *)(*pcVar1)(param_1,uVar2);
  plVar3 = (longlong *)(**(code **)(*plVar3 + 0x70))(plVar3,&DAT_180af3730);
  (**(code **)(*plVar3 + 0x50))(plVar3,*param_4);
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  local_40 = 0;
  local_30 = 0;
  local_48 = rglString_base::vftable;
  if (2 < (ulonglong)(param_2[1] - *param_2 >> 5)) {
    (**(code **)(*param_1 + 0x70))(param_1,&DAT_180ae9660);
    pcVar1 = *(code **)(*param_1 + 0x78);
    uVar2 = FUN_180722e70(&local_48,*param_2 + 0x40);
    FUN_180723e70(&local_48);
    plVar3 = (longlong *)(*pcVar1)(param_1,uVar2);
    plVar3 = (longlong *)(**(code **)(*plVar3 + 0x70))(plVar3,&DAT_180af3730);
    (**(code **)(*plVar3 + 0x50))(plVar3,*param_5);
    local_48 = rglVarString::vftable;
    if (local_40 != 0) {
      FUN_18074b280();
    }
    local_40 = 0;
    local_30 = 0;
    local_48 = rglString_base::vftable;
    if (3 < (ulonglong)(param_2[1] - *param_2 >> 5)) {
      (**(code **)(*param_1 + 0x70))(param_1,&DAT_180ae9660);
      FUN_1805df8f0(param_1,param_2);
    }
  }
  return;
}




/* FUN_1805dc2e0 @ 0x1805dc2e0 */

undefined8 FUN_1805dc2e0(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  
  if (*(char *)(param_1 + 0x48) == '\0') {
    uVar7 = FUN_1805de6a0();
  }
  else {
    if (0x8000000000000000 <
        (ulonglong)
        ((*(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x38)) -
        *(longlong *)(param_1 + 0x20))) {
      LOCK();
      plVar1 = (longlong *)(param_1 + 0x30);
      lVar3 = *plVar1;
      *plVar1 = *plVar1 + 1;
      UNLOCK();
      if (0x8000000000000000 <
          (ulonglong)((lVar3 - *(longlong *)(param_1 + 0x20)) - *(longlong *)(param_1 + 0x38))) {
        LOCK();
        puVar2 = (ulonglong *)(param_1 + 0x28);
        uVar4 = *puVar2;
        *puVar2 = *puVar2 + 1;
        UNLOCK();
        plVar1 = *(longlong **)(param_1 + 0x58);
        lVar5 = plVar1[2];
        lVar6 = *(longlong *)
                 (lVar5 + 8 +
                 (((uVar4 & 0xffffffffffffffe0) - *(longlong *)(lVar5 + plVar1[1] * 0x10) >> 5) +
                  plVar1[1] & *plVar1 - 1U) * 0x10);
        uVar8 = (ulonglong)((uint)uVar4 & 0x1f);
        lVar3 = uVar8 * 0x100 + lVar6;
        FUN_1805e11c0(param_2,lVar3,plVar1,lVar5,0xfffffffffffffffe,lVar6,uVar4);
        _eh_vector_destructor_iterator_((void *)(lVar3 + 0x38),0x30,4,varstring_destroy);
        *(undefined1 *)((lVar6 - uVar8) + 0x202f) = 1;
        return 1;
      }
      LOCK();
      *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + 1;
      UNLOCK();
    }
    uVar7 = 0;
  }
  return uVar7;
}




/* FUN_1805dc410 @ 0x1805dc410 */

ulonglong FUN_1805dc410(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  
  if (*(char *)(param_1 + 0x48) == '\0') {
    uVar5 = FUN_1805de910();
    return uVar5;
  }
  uVar5 = (*(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x38)) -
          *(longlong *)(param_1 + 0x20);
  if (0x8000000000000000 < uVar5) {
    LOCK();
    plVar1 = (longlong *)(param_1 + 0x30);
    lVar3 = *plVar1;
    *plVar1 = *plVar1 + 1;
    UNLOCK();
    uVar5 = *(ulonglong *)(param_1 + 0x20);
    if (0x8000000000000000 < (lVar3 - uVar5) - *(longlong *)(param_1 + 0x38)) {
      LOCK();
      puVar2 = (ulonglong *)(param_1 + 0x28);
      uVar5 = *puVar2;
      *puVar2 = *puVar2 + 1;
      UNLOCK();
      plVar1 = *(longlong **)(param_1 + 0x58);
      lVar3 = *(longlong *)
               (plVar1[2] + 8 +
               (((uVar5 & 0xffffffffffffffe0) - *(longlong *)(plVar1[2] + plVar1[1] * 0x10) >> 5) +
                plVar1[1] & *plVar1 - 1U) * 0x10);
      uVar5 = (ulonglong)((uint)uVar5 & 0x1f);
      uVar4 = *(undefined8 *)(lVar3 + uVar5 * 8);
      *param_2 = uVar4;
      *(undefined1 *)((lVar3 - uVar5) + 0x12f) = 1;
      return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
    }
    LOCK();
    *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + 1;
    UNLOCK();
  }
  return uVar5 & 0xffffffffffffff00;
}




/* FUN_1805dc4f0 @ 0x1805dc4f0 */

void FUN_1805dc4f0(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  float fVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  bool bVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong *plVar13;
  uint uVar14;
  longlong *plVar15;
  uint uVar16;
  longlong local_f8;
  longlong lStack_f0;
  longlong local_e8;
  undefined4 local_e0;
  longlong local_d8;
  longlong lStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  longlong local_b8;
  longlong lStack_b0;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  undefined4 local_90;
  longlong local_88;
  longlong lStack_80;
  longlong local_78;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_68 = (undefined4)*param_1;
  uStack_64 = *(undefined4 *)((longlong)param_1 + 4);
  lVar10 = *param_1;
  uStack_5c = *(undefined4 *)((longlong)param_1 + 0xc);
  uVar3 = *(uint *)(param_2 + 8);
  for (uVar16 = *(uint *)(param_1 + 1); uVar16 != uVar3; uVar16 = uVar16 + 1) {
    uVar12 = (ulonglong)(uVar16 + (uVar16 >> 4) * -0x10);
    lVar4 = *(longlong *)(lVar10 + 8 + (ulonglong)(uVar16 >> 4) * 8);
    local_f8 = *(longlong *)(lVar4 + uVar12 * 0x50);
    *(undefined8 *)(lVar4 + uVar12 * 0x50) = 0;
    lStack_f0 = *(longlong *)(lVar4 + 8 + uVar12 * 0x50);
    *(undefined8 *)(lVar4 + 8 + uVar12 * 0x50) = 0;
    local_e8 = *(longlong *)(lVar4 + 0x10 + uVar12 * 0x50);
    *(undefined8 *)(lVar4 + 0x10 + uVar12 * 0x50) = 0;
    local_e0 = *(undefined4 *)(lVar4 + 0x18 + uVar12 * 0x50);
    *(undefined4 *)(lVar4 + 0x18 + uVar12 * 0x50) = *(undefined4 *)(lVar4 + 0x18 + uVar12 * 0x50);
    plVar13 = (longlong *)(lVar4 + 0x20 + uVar12 * 0x50);
    local_d8 = *plVar13;
    lStack_d0 = plVar13[1];
    puVar1 = (undefined8 *)(lVar4 + 0x30 + uVar12 * 0x50);
    local_c8 = *puVar1;
    uStack_c0 = puVar1[1];
    plVar13 = (longlong *)(lVar4 + 0x40 + uVar12 * 0x50);
    local_b8 = *plVar13;
    lStack_b0 = plVar13[1];
    lVar4 = CONCAT44(uStack_64,local_68);
    uVar14 = uVar16;
    uVar9 = uVar16;
    uStack_60 = uVar16;
    local_58 = local_68;
    uStack_54 = uStack_64;
    uStack_50 = uVar16;
    uStack_4c = uStack_5c;
    while( true ) {
      uVar9 = uVar9 - 1;
      lVar5 = *(longlong *)
               (*(longlong *)(lVar10 + 8 + (ulonglong)(uVar9 >> 4) * 8) +
               (ulonglong)(uVar9 & 0xf) * 0x50);
      fVar2 = *(float *)(lVar5 + 0xcc4);
      if (*(float *)(local_f8 + 0xcc4) == fVar2) {
        bVar8 = *(float *)(local_f8 + 0xcb0) < *(float *)(lVar5 + 0xcb0);
      }
      else {
        bVar8 = *(float *)(local_f8 + 0xcc4) < fVar2;
      }
      if (!bVar8) break;
      plVar15 = (longlong *)
                (*(longlong *)(lVar10 + 8 + (ulonglong)(uVar9 >> 4) * 8) +
                (ulonglong)(uVar9 & 0xf) * 0x50);
      plVar13 = (longlong *)
                (*(longlong *)(lVar4 + 8 + (ulonglong)(uVar14 >> 4) * 8) +
                (ulonglong)(uVar14 + (uVar14 >> 4) * -0x10) * 0x50);
      if (plVar13 != plVar15) {
        plVar13[1] = *plVar13;
        lVar5 = *plVar13;
        *plVar13 = 0;
        lVar6 = plVar13[1];
        plVar13[1] = 0;
        lVar7 = plVar13[2];
        plVar13[2] = 0;
        lVar11 = plVar13[3];
        *(int *)(plVar13 + 3) = (int)plVar13[3];
        local_a8 = *plVar13;
        *plVar13 = lVar5;
        lStack_a0 = plVar13[1];
        plVar13[1] = lVar6;
        local_98 = plVar13[2];
        plVar13[2] = lVar7;
        local_90 = (undefined4)plVar13[3];
        *(int *)(plVar13 + 3) = (int)lVar11;
        if (local_a8 != 0) {
          FUN_18074b280(local_a8);
        }
        lVar5 = *plVar13;
        *plVar13 = *plVar15;
        *plVar15 = lVar5;
        lVar5 = plVar13[1];
        plVar13[1] = plVar15[1];
        plVar15[1] = lVar5;
        lVar5 = plVar13[2];
        plVar13[2] = plVar15[2];
        plVar15[2] = lVar5;
        lVar5 = plVar13[3];
        *(int *)(plVar13 + 3) = (int)plVar15[3];
        *(int *)(plVar15 + 3) = (int)lVar5;
      }
      lVar5 = plVar15[5];
      plVar13[4] = plVar15[4];
      plVar13[5] = lVar5;
      lVar5 = plVar15[7];
      plVar13[6] = plVar15[6];
      plVar13[7] = lVar5;
      lVar5 = plVar15[9];
      plVar13[8] = plVar15[8];
      plVar13[9] = lVar5;
      uVar14 = uVar14 - 1;
    }
    plVar13 = (longlong *)
              (*(longlong *)(lVar4 + 8 + (ulonglong)(uVar14 >> 4) * 8) +
              (ulonglong)(uVar14 + (uVar14 >> 4) * -0x10) * 0x50);
    if (plVar13 != &local_f8) {
      plVar13[1] = *plVar13;
      lVar4 = *plVar13;
      *plVar13 = 0;
      lVar5 = plVar13[1];
      plVar13[1] = 0;
      lVar6 = plVar13[2];
      plVar13[2] = 0;
      lVar7 = plVar13[3];
      *(int *)(plVar13 + 3) = (int)plVar13[3];
      local_88 = *plVar13;
      *plVar13 = lVar4;
      lStack_80 = plVar13[1];
      plVar13[1] = lVar5;
      local_78 = plVar13[2];
      plVar13[2] = lVar6;
      local_70 = (undefined4)plVar13[3];
      *(int *)(plVar13 + 3) = (int)lVar7;
      if (local_88 != 0) {
        FUN_18074b280(local_88);
      }
      lVar4 = *plVar13;
      *plVar13 = local_f8;
      lVar5 = plVar13[1];
      plVar13[1] = lStack_f0;
      lVar6 = plVar13[2];
      plVar13[2] = local_e8;
      lVar7 = plVar13[3];
      *(undefined4 *)(plVar13 + 3) = local_e0;
      local_f8 = lVar4;
      lStack_f0 = lVar5;
      local_e8 = lVar6;
      local_e0 = (int)lVar7;
    }
    plVar13[4] = local_d8;
    plVar13[5] = lStack_d0;
    *(undefined4 *)(plVar13 + 6) = (undefined4)local_c8;
    *(undefined4 *)((longlong)plVar13 + 0x34) = local_c8._4_4_;
    *(undefined4 *)(plVar13 + 7) = (undefined4)uStack_c0;
    *(undefined4 *)((longlong)plVar13 + 0x3c) = uStack_c0._4_4_;
    plVar13[8] = local_b8;
    plVar13[9] = lStack_b0;
    if (local_f8 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_1805dc8c0 @ 0x1805dc8c0 */

longlong FUN_1805dc8c0(longlong param_1)

{
  ulonglong *puVar1;
  uint *puVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  bool bVar10;
  
  if (*(ulonglong *)(param_1 + 0x10) < *(ulonglong *)(param_1 + 0x20)) {
    LOCK();
    puVar1 = (ulonglong *)(param_1 + 0x10);
    uVar4 = *puVar1;
    *puVar1 = *puVar1 + 1;
    UNLOCK();
    if ((uVar4 < *(ulonglong *)(param_1 + 0x20)) &&
       (lVar6 = uVar4 * 0x2048 + *(longlong *)(param_1 + 0x18), lVar6 != 0)) {
      return lVar6;
    }
  }
  lVar6 = *(longlong *)(param_1 + 0x28);
LAB_1805dc8f7:
  do {
    lVar9 = lVar6;
    if (lVar9 == 0) {
LAB_1805dc996:
      lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x2048,10);
      if (lVar6 == 0) {
        return 0;
      }
      *(undefined8 *)(lVar6 + 0x2000) = 0;
      *(undefined8 *)(lVar6 + 0x2008) = 0;
      *(undefined4 *)(lVar6 + 0x2030) = 0;
      *(undefined8 *)(lVar6 + 0x2038) = 0;
      *(undefined2 *)(lVar6 + 0x2040) = 0x100;
      return lVar6;
    }
    puVar2 = (uint *)(lVar9 + 0x2030);
    uVar5 = *puVar2;
    if ((uVar5 & 0x7fffffff) == 0) {
LAB_1805dc977:
      lVar6 = *(longlong *)(param_1 + 0x28);
      goto LAB_1805dc8f7;
    }
    LOCK();
    uVar3 = *puVar2;
    if (uVar5 == uVar3) {
      *puVar2 = uVar5 + 1;
    }
    UNLOCK();
    if (uVar5 != uVar3) goto LAB_1805dc977;
    LOCK();
    lVar6 = *(longlong *)(param_1 + 0x28);
    bVar10 = lVar9 == lVar6;
    if (bVar10) {
      *(longlong *)(param_1 + 0x28) = *(longlong *)(lVar9 + 0x2038);
      lVar6 = lVar9;
    }
    UNLOCK();
    if (bVar10) {
      LOCK();
      *puVar2 = *puVar2 - 2;
      UNLOCK();
      if (lVar9 != 0) {
        return lVar9;
      }
      goto LAB_1805dc996;
    }
    LOCK();
    uVar5 = *puVar2;
    *puVar2 = *puVar2 - 1;
    UNLOCK();
    if (uVar5 == 0x80000001) {
      lVar8 = *(longlong *)(param_1 + 0x28);
      do {
        *(longlong *)(lVar9 + 0x2038) = lVar8;
        *puVar2 = 1;
        LOCK();
        lVar7 = *(longlong *)(param_1 + 0x28);
        bVar10 = lVar8 == lVar7;
        if (bVar10) {
          *(longlong *)(param_1 + 0x28) = lVar9;
          lVar7 = lVar8;
        }
        UNLOCK();
        if (bVar10) break;
        LOCK();
        uVar5 = *puVar2;
        *puVar2 = *puVar2 + 0x7fffffff;
        UNLOCK();
        lVar8 = lVar7;
      } while (uVar5 == 1);
    }
  } while( true );
}




/* FUN_1805dc9f0 @ 0x1805dc9f0 */

longlong FUN_1805dc9f0(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x68) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x68) + 0x38))();
  }
  vector_release_pointers();
  return param_1;
}




/* FUN_1805dca30 @ 0x1805dca30 */

longlong * FUN_1805dca30(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (param_1 != param_2) {
    param_1[1] = *param_1;
    lVar1 = *param_1;
    *param_1 = 0;
    lVar2 = param_1[1];
    param_1[1] = 0;
    lVar3 = param_1[2];
    param_1[2] = 0;
    lVar5 = param_1[3];
    *(int *)(param_1 + 3) = (int)param_1[3];
    lVar4 = *param_1;
    *param_1 = lVar1;
    param_1[1] = lVar2;
    param_1[2] = lVar3;
    *(int *)(param_1 + 3) = (int)lVar5;
    if (lVar4 != 0) {
      FUN_18074b280(lVar4);
    }
    lVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = lVar1;
    lVar1 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = lVar1;
    lVar1 = param_1[2];
    param_1[2] = param_2[2];
    param_2[2] = lVar1;
    lVar1 = param_1[3];
    *(int *)(param_1 + 3) = (int)param_2[3];
    *(int *)(param_2 + 3) = (int)lVar1;
  }
  lVar1 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = lVar1;
  lVar1 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = lVar1;
  lVar1 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = lVar1;
  return param_1;
}




/* FUN_1805dcb40 @ 0x1805dcb40 */

void FUN_1805dcb40(longlong *param_1)

{
  param_1[9] = (longlong)rglVarString::vftable;
  if (param_1[10] != 0) {
    FUN_18074b280();
  }
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[9] = (longlong)rglString_base::vftable;
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1805dcbc0 @ 0x1805dcbc0 */

void FUN_1805dcbc0(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x68) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x68) + 0x38))();
  }
  vector_release_pointers();
  return;
}




/* FUN_1805dcc00 @ 0x1805dcc00 */

void FUN_1805dcc00(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if (param_1 < param_2) {
    param_3 = (longlong *)*param_3;
    lVar3 = (longlong)param_1 << 3;
    uVar2 = (ulonglong)(uint)(param_2 - param_1);
    do {
      lVar1 = *param_3;
      if (*(char *)(lVar1 + 0x3fe4) == '\0') {
        lVar1 = *(longlong *)(lVar1 + 0x3fc0);
      }
      lVar1 = *(longlong *)(lVar3 + lVar1);
      FUN_180691da0(param_3[1] + 0xc58750 + (longlong)*(int *)(lVar1 + 0x10) * 0x230,lVar1);
      FUN_1806121f0(lVar1,*(undefined4 *)param_3[2],
                    param_3[1] + 0xc58750 + (longlong)*(int *)(lVar1 + 0x10) * 0x230,param_3[3]);
      lVar3 = lVar3 + 8;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}




/* FUN_1805dccc0 @ 0x1805dccc0 */

TypeDescriptor * FUN_1805dccc0(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_3d43a887744081c766861d82e2b376d8>::RTTI_Type_Descriptor;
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




/* FUN_1805dcdb0 @ 0x1805dcdb0 */

TypeDescriptor * FUN_1805dcdb0(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_ca03b303ea3e7615072edb92d91255a7>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x48,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
      uVar2 = puVar1[5];
      puVar3[4] = puVar1[4];
      puVar3[5] = uVar2;
      uVar2 = puVar1[7];
      puVar3[6] = puVar1[6];
      puVar3[7] = uVar2;
      puVar3[8] = puVar1[8];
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




/* FUN_1805dceb0 @ 0x1805dceb0 */

void FUN_1805dceb0(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  
  uVar2 = DAT_180b28980;
  if (param_1 < param_2) {
    param_3 = (longlong *)*param_3;
    lVar5 = (longlong)param_1 << 3;
    uVar4 = (ulonglong)(uint)(param_2 - param_1);
    local_1c = DAT_180b27598;
    do {
      lVar1 = *param_3;
      lVar3 = lVar1 + 0x1037938;
      if (*(char *)(lVar1 + 0x103b91c) == '\0') {
        lVar3 = *(longlong *)(lVar1 + 0x103b8f8);
      }
      lVar1 = param_3[3];
      local_28 = *(uint *)(lVar1 + 0x20) ^ uVar2;
      local_24 = *(uint *)(lVar1 + 0x24) ^ uVar2;
      local_20 = *(uint *)(lVar1 + 0x28) ^ uVar2;
      FUN_1806094d0(*(undefined8 *)(lVar5 + lVar3),*(undefined4 *)param_3[1],
                    *(undefined4 *)param_3[2],lVar1 + 0x30,&local_28);
      lVar5 = lVar5 + 8;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}




/* FUN_1805dcf90 @ 0x1805dcf90 */

TypeDescriptor * FUN_1805dcf90(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_0b043a2414ca63089e3b1f3be66798d1>::RTTI_Type_Descriptor;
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




/* FUN_1805dd070 @ 0x1805dd070 */

void FUN_1805dd070(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  
  for (lVar1 = (longlong)param_1; lVar1 < param_2; lVar1 = lVar1 + 1) {
    FUN_18065ecc0(*(undefined8 *)(*(longlong *)(*param_3 + 0x1044798) + lVar1 * 8),
                  *(undefined4 *)param_3[1]);
  }
  return;
}




/* FUN_1805dd110 @ 0x1805dd110 */

void FUN_1805dd110(int param_1,int param_2,longlong *param_3)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (param_1 < param_2) {
    lVar2 = (longlong)param_1 << 3;
    uVar3 = (ulonglong)(uint)(param_2 - param_1);
    do {
      lVar5 = *param_3;
      lVar4 = lVar5 + 0x1037938;
      if (*(char *)(lVar5 + 0x103b91c) == '\0') {
        lVar4 = *(longlong *)(lVar5 + 0x103b8f8);
      }
      lVar5 = *(longlong *)(lVar2 + lVar4);
      if ((((*(int *)(lVar5 + 0x558) == -1) && (*(int *)(lVar5 + 0x568) == 1)) &&
          (*(int *)(lVar5 + 0x560) == 1)) &&
         ((*(int *)(lVar5 + 0x8f0) == 0 && (cVar1 = FUN_18060bca0(lVar5), cVar1 == '\0')))) {
        FUN_180601600(lVar5 + 0x4b0,*(undefined8 *)(lVar5 + 0x888));
      }
      lVar2 = lVar2 + 8;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}




/* FUN_1805dd200 @ 0x1805dd200 */

void FUN_1805dd200(int param_1,int param_2,longlong *param_3)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  longlong lVar6;
  
  if (param_1 < param_2) {
    lVar3 = (longlong)param_1 << 3;
    uVar4 = (ulonglong)(uint)(param_2 - param_1);
    do {
      lVar6 = *param_3;
      lVar2 = lVar6 + 0x1037938;
      if (*(char *)(lVar6 + 0x103b91c) == '\0') {
        lVar2 = *(longlong *)(lVar6 + 0x103b8f8);
      }
      lVar6 = *(longlong *)(lVar3 + lVar2);
      puVar5 = (undefined4 *)param_3[1];
      if ((((*(int *)(lVar6 + 0x558) == -1) && (*(int *)(lVar6 + 0x568) == 1)) &&
          (*(int *)(lVar6 + 0x560) == 1)) &&
         ((*(int *)(lVar6 + 0x8f0) == 0 && (cVar1 = FUN_18060bca0(lVar6), cVar1 == '\0')))) {
        FUN_1806b5660(*(undefined8 *)(lVar6 + 0x888),*puVar5);
      }
      lVar3 = lVar3 + 8;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}




/* FUN_1805dd2f0 @ 0x1805dd2f0 */

void FUN_1805dd2f0(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  if (param_1 < param_2) {
    lVar3 = (longlong)param_1 << 3;
    uVar4 = (ulonglong)(uint)(param_2 - param_1);
    do {
      lVar1 = *param_3;
      lVar2 = lVar1 + 0x1037938;
      if (*(char *)(lVar1 + 0x103b91c) == '\0') {
        lVar2 = *(longlong *)(lVar1 + 0x103b8f8);
      }
      lVar2 = (longlong)*(int *)(*(longlong *)(lVar3 + lVar2) + 0x10);
      lVar5 = lVar1 + 0xc58750 + lVar2 * 0x230;
      if (*(char *)(lVar5 + 0x1c9) != '\0') {
        FUN_180673440(lVar1 + 0xd705c8 + lVar2 * 0x2c8,*(undefined4 *)param_3[1],lVar1,lVar5,
                      lVar1 + 0xc58750,lVar1 + 0xd705c8,0);
      }
      lVar3 = lVar3 + 8;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}




/* FUN_1805dd400 @ 0x1805dd400 */

void FUN_1805dd400(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (param_1 < param_2) {
    lVar3 = (longlong)param_1 << 3;
    uVar4 = (ulonglong)(uint)(param_2 - param_1);
    do {
      lVar1 = *param_3;
      lVar2 = lVar1 + 0x1037938;
      if (*(char *)(lVar1 + 0x103b91c) == '\0') {
        lVar2 = *(longlong *)(lVar1 + 0x103b8f8);
      }
      lVar2 = (longlong)*(int *)(*(longlong *)(lVar3 + lVar2) + 0x10);
      if (*(char *)(lVar1 + lVar2 * 0x230 + 0xc58919) != '\0') {
        FUN_18066f9a0(lVar1 + 0xd705c8 + lVar2 * 0x2c8,lVar1,*(undefined4 *)param_3[1]);
      }
      lVar3 = lVar3 + 8;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}




/* FUN_1805dd4e0 @ 0x1805dd4e0 */

void FUN_1805dd4e0(uint param_1,int param_2,longlong *param_3)

{
  for (; (int)param_1 < param_2; param_1 = param_1 + 1) {
    FUN_180608a00(*(undefined8 *)
                   (*(longlong *)(*param_3 + 0x10442a8 + (ulonglong)(param_1 >> 4) * 8) +
                   (ulonglong)(param_1 + (param_1 >> 4) * -0x10) * 8),*(undefined4 *)param_3[1]);
  }
  return;
}




/* FUN_1805dd580 @ 0x1805dd580 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805dd580(int param_1,int param_2,longlong *param_3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  undefined1 local_68 [48];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  for (lVar9 = (longlong)param_1; lVar9 < param_2; lVar9 = lVar9 + 1) {
    lVar3 = *param_3;
    lVar4 = *(longlong *)(*(longlong *)(lVar3 + 0x11849e0) + lVar9 * 8);
    if (((*(int *)(lVar4 + 0x560) == 1) || (*(char *)(lVar4 + 0xc50) == '\0')) &&
       (*(char *)(lVar4 + 0xc51) == '\0')) {
      if (((*(longlong *)(lVar4 + 0x810) != 0) &&
          ((ushort)(*(short *)(*(longlong *)(lVar4 + 0x810) + 0x40) - 2U) < 3)) &&
         ((*(int *)(lVar4 + 0x560) - 3U < 2 &&
          (lVar3 = *(longlong *)(*(longlong *)(*(longlong *)(lVar4 + 0x880) + 0x8b8) + 0x298),
          (ushort)(*(short *)(lVar3 + 0x40) - 3U) < 2)))) {
        plVar5 = (longlong *)**(undefined8 **)(*(longlong *)(lVar3 + 0x18) + 0xf0);
        (**(code **)(*plVar5 + 0x148))(plVar5,local_68);
        lVar3 = *(longlong *)(lVar4 + 0x20);
        *(undefined4 *)(lVar3 + 0xc) = local_38;
        *(undefined4 *)(lVar3 + 0x10) = uStack_34;
        *(undefined4 *)(lVar3 + 0x14) = uStack_30;
        *(undefined4 *)(lVar3 + 0x18) = uStack_2c;
        *(undefined4 *)(lVar3 + 0x108) = 0;
      }
    }
    else if ((*(longlong *)(lVar4 + 0x810) != 0) &&
            ((ushort)(*(short *)(*(longlong *)(lVar4 + 0x810) + 0x40) - 2U) < 3)) {
      iVar2 = *(int *)(lVar4 + 0x10);
      uVar1 = *(undefined4 *)param_3[1];
      plVar5 = (longlong *)
               **(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)(*(longlong *)(*(longlong *)(lVar4 + 0x880) + 0x8b8) + 0x298) +
                   0x18) + 0xf0);
      (**(code **)(*plVar5 + 0x148))(plVar5,local_68);
      lVar6 = *(longlong *)(lVar4 + 0x20);
      *(undefined4 *)(lVar6 + 0xc) = local_38;
      *(undefined4 *)(lVar6 + 0x10) = uStack_34;
      *(undefined4 *)(lVar6 + 0x14) = uStack_30;
      *(undefined4 *)(lVar6 + 0x18) = uStack_2c;
      *(undefined4 *)(lVar6 + 0x108) = 0;
      FUN_1806709c0(lVar6,(longlong)iVar2 * 0x230 + lVar3 + 0xc58750,uVar1);
      uVar8 = _UNK_180ae266c;
      uVar7 = DAT_180ae2668;
      uVar1 = DAT_180ae2664;
      *(undefined4 *)(lVar4 + 0xb68) = DAT_180ae2660;
      *(undefined4 *)(lVar4 + 0xb6c) = uVar1;
      *(undefined4 *)(lVar4 + 0xb70) = uVar7;
      *(undefined4 *)(lVar4 + 0xb74) = uVar8;
    }
  }
  return;
}




/* FUN_1805dd7e0 @ 0x1805dd7e0 */

void FUN_1805dd7e0(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  if (param_1 < param_2) {
    lVar5 = (longlong)param_1 << 3;
    uVar4 = (ulonglong)(uint)(param_2 - param_1);
    do {
      lVar1 = *param_3;
      lVar2 = lVar1 + 0x1037938;
      if (*(char *)(lVar1 + 0x103b91c) == '\0') {
        lVar2 = *(longlong *)(lVar1 + 0x103b8f8);
      }
      lVar1 = *(longlong *)(lVar5 + lVar2);
      lVar2 = *(longlong *)(lVar1 + 0x150);
      if (((*(longlong *)(lVar2 + 0x588) != 0) && (*(int *)(lVar2 + 0x560) == 1)) &&
         ((*(uint *)(lVar2 + 0x564) & 0x80018) != 0 && (*(uint *)(lVar2 + 0x564) & 0x4800) == 0x4800
         )) {
        if ((*(longlong *)(lVar2 + 0x880) != 0) &&
           (*(char *)(*(longlong *)(lVar2 + 0x880) + 0x8ce) != '\0')) {
          FUN_18067ce70(lVar1 + 0x28);
          lVar2 = *(longlong *)(lVar1 + 0x150);
        }
        uVar3 = FUN_1805f6a10(lVar2,*(undefined8 *)(*(longlong *)(lVar2 + 0xad8) + 0xee8));
        FUN_1806942a0(lVar1 + 0x158,uVar3);
        if ((*(int *)(lVar1 + 0x21c) == 0) && (*(int *)(lVar1 + 0x2c4) == -1)) {
          *(undefined8 *)(lVar1 + 0x2a0) = 0;
          *(undefined8 *)(lVar1 + 0x2b0) = 0;
        }
      }
      lVar5 = lVar5 + 8;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}




/* FUN_1805dd9c0 @ 0x1805dd9c0 */

TypeDescriptor * FUN_1805dd9c0(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_bb5ce0c972332a85386b9d1565ef89ca>::RTTI_Type_Descriptor;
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




/* FUN_1805ddaa0 @ 0x1805ddaa0 */

void FUN_1805ddaa0(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  if (param_1 < param_2) {
    lVar4 = (longlong)param_1 << 3;
    uVar3 = (ulonglong)(uint)(param_2 - param_1);
    do {
      lVar1 = *param_3;
      lVar2 = lVar1 + 0x103f908;
      if (*(char *)(lVar1 + 0x10438ec) == '\0') {
        lVar2 = *(longlong *)(lVar1 + 0x10438c8);
      }
      lVar2 = *(longlong *)(lVar4 + lVar2);
      if (*(char *)(lVar2 + 0xb64) != '\0') {
        if (-1 < *(int *)(lVar2 + 0x55c)) {
          FUN_1805facb0(lVar2);
        }
        FUN_1805fb800(lVar2,lVar1 + 0x10438f8);
        FUN_1805fbb20(lVar2);
      }
      lVar4 = lVar4 + 8;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}




/* FUN_1805ddb90 @ 0x1805ddb90 */

void FUN_1805ddb90(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  if (param_1 < param_2) {
    lVar4 = (longlong)param_1 << 3;
    uVar3 = (ulonglong)(uint)(param_2 - param_1);
    do {
      lVar1 = *param_3;
      lVar2 = lVar1 + 0x103b920;
      if (*(char *)(lVar1 + 0x103f904) == '\0') {
        lVar2 = *(longlong *)(lVar1 + 0x103f8e0);
      }
      lVar2 = *(longlong *)(lVar4 + lVar2);
      if (*(char *)(lVar2 + 0xb64) != '\0') {
        if (-1 < *(int *)(lVar2 + 0x55c)) {
          FUN_1805facb0(lVar2);
        }
        FUN_1805fb800(lVar2,lVar1 + 0x10438f8);
        FUN_1805fbb20(lVar2);
      }
      lVar4 = lVar4 + 8;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}




/* FUN_1805ddc80 @ 0x1805ddc80 */

void FUN_1805ddc80(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (param_1 < param_2) {
    lVar3 = (longlong)param_1 << 3;
    uVar4 = (ulonglong)(uint)(param_2 - param_1);
    do {
      lVar1 = *param_3;
      lVar2 = lVar1 + 0x1037938;
      if (*(char *)(lVar1 + 0x103b91c) == '\0') {
        lVar2 = *(longlong *)(lVar1 + 0x103b8f8);
      }
      FUN_180607200(*(undefined8 *)(lVar3 + lVar2),*(undefined4 *)param_3[1]);
      lVar3 = lVar3 + 8;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}




/* FUN_1805ddd30 @ 0x1805ddd30 */

void FUN_1805ddd30(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  if (param_1 < param_2) {
    param_3 = (longlong *)*param_3;
    lVar5 = (longlong)param_1 << 3;
    uVar4 = (ulonglong)(uint)(param_2 - param_1);
    do {
      lVar1 = *param_3;
      lVar3 = lVar1 + 0x103f908;
      if (*(char *)(lVar1 + 0x10438ec) == '\0') {
        lVar3 = *(longlong *)(lVar1 + 0x10438c8);
      }
      lVar3 = *(longlong *)(lVar5 + lVar3);
      if (((*(int *)(lVar3 + 0x560) == 1) || (*(char *)(lVar3 + 0xc50) == '\0')) &&
         (*(char *)(lVar3 + 0xc51) == '\0')) {
        if ((*(uint *)(*(longlong *)(lVar3 + 0x20) + 8) >> 1 & 1) == 0) {
          FUN_180679dc0(*(longlong *)(lVar3 + 0x20),*(undefined8 *)(lVar3 + 0x588),
                        *(uint *)(lVar3 + 0x564) >> 0xb & 0xffffff01);
        }
        else {
          play_dive_resurface_foley(lVar3,*(undefined4 *)param_3[1],
                        lVar1 + 0xc58750 + (longlong)*(int *)(lVar3 + 0x10) * 0x230,param_3[2]);
        }
        FUN_180607760(lVar3,*(undefined4 *)param_3[1]);
      }
      cVar2 = FUN_18060bca0(lVar3);
      if (cVar2 == '\0') {
        FUN_180605b10(lVar3);
      }
      lVar5 = lVar5 + 8;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}




/* FUN_1805dde40 @ 0x1805dde40 */

TypeDescriptor * FUN_1805dde40(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_111736871d3923a50c4651571183a41d>::RTTI_Type_Descriptor;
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




/* FUN_1805ddf20 @ 0x1805ddf20 */

void FUN_1805ddf20(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  if (param_1 < param_2) {
    param_3 = (longlong *)*param_3;
    lVar5 = (longlong)param_1 << 3;
    uVar4 = (ulonglong)(uint)(param_2 - param_1);
    do {
      lVar1 = *param_3;
      lVar3 = lVar1 + 0x103b920;
      if (*(char *)(lVar1 + 0x103f904) == '\0') {
        lVar3 = *(longlong *)(lVar1 + 0x103f8e0);
      }
      lVar3 = *(longlong *)(lVar5 + lVar3);
      if (((*(int *)(lVar3 + 0x560) == 1) || (*(char *)(lVar3 + 0xc50) == '\0')) &&
         (*(char *)(lVar3 + 0xc51) == '\0')) {
        if ((*(uint *)(*(longlong *)(lVar3 + 0x20) + 8) >> 1 & 1) != 0) {
          play_dive_resurface_foley(lVar3,*(undefined4 *)param_3[1],
                        lVar1 + 0xc58750 + (longlong)*(int *)(lVar3 + 0x10) * 0x230,param_3[2]);
        }
        FUN_180607760(lVar3,*(undefined4 *)param_3[1]);
      }
      cVar2 = FUN_18060bca0(lVar3);
      if (cVar2 == '\0') {
        FUN_180605b10(lVar3);
      }
      lVar5 = lVar5 + 8;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}




/* FUN_1805de010 @ 0x1805de010 */

TypeDescriptor * FUN_1805de010(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_b9916badcb3fed3337dbfe25fb0a77a3>::RTTI_Type_Descriptor;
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




/* FUN_1805de0f0 @ 0x1805de0f0 */

void FUN_1805de0f0(int param_1,int param_2,longlong *param_3)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  if (param_1 < param_2) {
    param_3 = (longlong *)*param_3;
    lVar5 = (longlong)param_1 << 3;
    uVar4 = (ulonglong)(uint)(param_2 - param_1);
    do {
      lVar2 = *param_3;
      lVar3 = lVar2 + 0x1037938;
      if (*(char *)(lVar2 + 0x103b91c) == '\0') {
        lVar3 = *(longlong *)(lVar2 + 0x103b8f8);
      }
      lVar2 = *(longlong *)(lVar5 + lVar3);
      FUN_1805f0700(lVar2,*(undefined4 *)param_3[1],*(undefined1 *)param_3[2]);
      lVar2 = *(longlong *)(lVar2 + 0x20);
      lVar5 = lVar5 + 8;
      fVar1 = *(float *)param_3[1];
      *(float *)(lVar2 + 0x13c) = *(float *)(lVar2 + 0x13c) + fVar1;
      *(float *)(lVar2 + 0x140) = *(float *)(lVar2 + 0x140) + fVar1;
      *(float *)(lVar2 + 0x144) = *(float *)(lVar2 + 0x144) + fVar1;
      *(float *)(lVar2 + 0x148) = *(float *)(lVar2 + 0x148) + fVar1;
      *(float *)(lVar2 + 0x44) = fVar1 + *(float *)(lVar2 + 0x44);
      *(float *)(lVar2 + 0x14c) = fVar1 + *(float *)(lVar2 + 0x14c);
      *(float *)(lVar2 + 0x154) = fVar1 + *(float *)(lVar2 + 0x154);
      *(float *)(lVar2 + 0x158) = fVar1 + *(float *)(lVar2 + 0x158);
      *(uint *)(lVar2 + 8) = *(uint *)(lVar2 + 8) & 0xc00003ff;
      *(undefined4 *)(lVar2 + 0xd8) = 0;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}




/* FUN_1805de200 @ 0x1805de200 */

TypeDescriptor * FUN_1805de200(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_eca31999bbdf279b31a8252bb6a535ef>::RTTI_Type_Descriptor;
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




/* FUN_1805de2e0 @ 0x1805de2e0 */

void FUN_1805de2e0(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_3;
  (*(code *)*puVar1)((longlong)(int)puVar1[1] + puVar1[3],param_1,param_2);
  return;
}




/* FUN_1805de320 @ 0x1805de320 */

TypeDescriptor * FUN_1805de320(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &std::
            _Binder<std::_Unforced,bool_(__cdecl_Mission::*)(rglEntity*___ptr64,rglEntity*___ptr64)___ptr64,Mission*___ptr64,std::_Ph<1>_const&___ptr64,std::_Ph<2>_const&___ptr64>
            ::RTTI_Type_Descriptor;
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
      *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(puVar1 + 2);
      *(undefined1 *)((longlong)puVar3 + 0x11) = *(undefined1 *)((longlong)puVar1 + 0x11);
      puVar3[3] = puVar1[3];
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




/* FUN_1805de410 @ 0x1805de410 */

void FUN_1805de410(undefined8 param_1,longlong *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_2;
  (*(code *)*puVar1)((longlong)(int)puVar1[1] + puVar1[3]);
  return;
}




/* FUN_1805de440 @ 0x1805de440 */

TypeDescriptor * FUN_1805de440(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &std::
            _Binder<std::_Unforced,void_(__cdecl_Mission::*)(float)___ptr64,Mission*___ptr64,std::_Ph<1>_const&___ptr64>
            ::RTTI_Type_Descriptor;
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
      *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(puVar1 + 2);
      puVar3[3] = puVar1[3];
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




/* FUN_1805de520 @ 0x1805de520 */

void FUN_1805de520(undefined8 param_1,longlong *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_2;
  (*(code *)*puVar1)((longlong)(int)puVar1[1] + puVar1[3],param_1);
  return;
}




/* FUN_1805de560 @ 0x1805de560 */

TypeDescriptor * FUN_1805de560(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &std::
            _Binder<std::_Unforced,void_(__cdecl_Mission::*)(rglPhysics_engine_body*___ptr64)___ptr64,Mission*___ptr64,std::_Ph<1>_const&___ptr64>
            ::RTTI_Type_Descriptor;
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
      *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(puVar1 + 2);
      puVar3[3] = puVar1[3];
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




/* FUN_1805de640 @ 0x1805de640 */

void FUN_1805de640(longlong *param_1)

{
  _eh_vector_destructor_iterator_
            ((void *)((ulonglong)(*(uint *)(param_1 + 1) & 0x1f) * 0x100 + *param_1 + 0x38),0x30,4,
             varstring_destroy);
  *(undefined1 *)((*param_1 - (ulonglong)(*(uint *)(param_1 + 1) & 0x1f)) + 0x202f) = 1;
  return;
}




/* FUN_1805de6a0 @ 0x1805de6a0 */

ulonglong FUN_1805de6a0(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  uint *puVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  bool bVar12;
  
  uVar8 = (*(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x38)) -
          *(longlong *)(param_1 + 0x20);
  if (0x8000000000000000 < uVar8) {
    LOCK();
    plVar1 = (longlong *)(param_1 + 0x30);
    lVar5 = *plVar1;
    *plVar1 = *plVar1 + 1;
    UNLOCK();
    uVar8 = *(ulonglong *)(param_1 + 0x20);
    if (0x8000000000000000 < (lVar5 - uVar8) - *(longlong *)(param_1 + 0x38)) {
      LOCK();
      puVar2 = (ulonglong *)(param_1 + 0x28);
      uVar8 = *puVar2;
      *puVar2 = *puVar2 + 1;
      UNLOCK();
      plVar1 = *(longlong **)(param_1 + 0x60);
      uVar11 = (uVar8 & 0xffffffffffffffe0) - **(longlong **)(plVar1[3] + plVar1[1] * 8) >> 5;
      lVar5 = *(longlong *)(plVar1[3] + (plVar1[1] + uVar11 & *plVar1 - 1U) * 8);
      uVar6 = *(ulonglong *)(lVar5 + 8);
      lVar10 = (ulonglong)((uint)uVar8 & 0x1f) * 0x100 + uVar6;
      lVar7 = *(longlong *)(param_1 + 0x50);
      FUN_1805e11c0(param_2,lVar10,uVar11,plVar1,0xfffffffffffffffe,uVar6,uVar8,lVar5);
      _eh_vector_destructor_iterator_((void *)(lVar10 + 0x38),0x30,4,varstring_destroy);
      LOCK();
      puVar2 = (ulonglong *)(uVar6 + 0x2008);
      uVar8 = *puVar2;
      *puVar2 = *puVar2 + 1;
      UNLOCK();
      if (uVar8 == 0x1f) {
        *(undefined8 *)(lVar5 + 8) = 0;
        LOCK();
        puVar3 = (uint *)(uVar6 + 0x2030);
        uVar4 = *puVar3;
        *puVar3 = *puVar3 + 0x80000000;
        UNLOCK();
        uVar8 = (ulonglong)uVar4;
        if (uVar4 == 0) {
          uVar11 = *(ulonglong *)(lVar7 + 0x28);
          do {
            *(ulonglong *)(uVar6 + 0x2038) = uVar11;
            *(undefined4 *)(uVar6 + 0x2030) = 1;
            puVar2 = (ulonglong *)(lVar7 + 0x28);
            LOCK();
            uVar9 = *puVar2;
            bVar12 = uVar11 == uVar9;
            if (bVar12) {
              *puVar2 = uVar6;
              uVar9 = uVar11;
            }
            UNLOCK();
            uVar8 = uVar9;
            if (bVar12) break;
            LOCK();
            puVar3 = (uint *)(uVar6 + 0x2030);
            uVar4 = *puVar3;
            uVar8 = (ulonglong)uVar4;
            *puVar3 = *puVar3 + 0x7fffffff;
            UNLOCK();
            uVar11 = uVar9;
          } while (uVar4 == 1);
        }
      }
      return CONCAT71((int7)(uVar8 >> 8),1);
    }
    LOCK();
    *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + 1;
    UNLOCK();
  }
  return uVar8 & 0xffffffffffffff00;
}




/* FUN_1805de830 @ 0x1805de830 */

void FUN_1805de830(longlong *param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  bool bVar8;
  
  _eh_vector_destructor_iterator_
            ((void *)((ulonglong)(*(uint *)(param_1 + 1) & 0x1f) * 0x100 + *param_1 + 0x38),0x30,4,
             varstring_destroy);
  LOCK();
  plVar1 = (longlong *)(*param_1 + 0x2008);
  lVar4 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  if (lVar4 == 0x1f) {
    *(undefined8 *)(param_1[2] + 8) = 0;
    lVar4 = *param_1;
    lVar5 = param_1[3];
    LOCK();
    piVar2 = (int *)(lVar4 + 0x2030);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -0x80000000;
    UNLOCK();
    if (iVar3 == 0) {
      lVar7 = *(longlong *)(lVar5 + 0x28);
      do {
        *(longlong *)(lVar4 + 0x2038) = lVar7;
        *(undefined4 *)(lVar4 + 0x2030) = 1;
        plVar1 = (longlong *)(lVar5 + 0x28);
        LOCK();
        lVar6 = *plVar1;
        bVar8 = lVar7 == lVar6;
        if (bVar8) {
          *plVar1 = lVar4;
          lVar6 = lVar7;
        }
        UNLOCK();
        if (bVar8) {
          return;
        }
        LOCK();
        piVar2 = (int *)(lVar4 + 0x2030);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + 0x7fffffff;
        UNLOCK();
        lVar7 = lVar6;
      } while (iVar3 == 1);
    }
  }
  return;
}




/* FUN_1805de8f0 @ 0x1805de8f0 */

void FUN_1805de8f0(longlong *param_1)

{
  *(undefined1 *)((*param_1 - (ulonglong)(*(uint *)(param_1 + 1) & 0x1f)) + 0x12f) = 1;
  return;
}




/* FUN_1805de910 @ 0x1805de910 */

ulonglong FUN_1805de910(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  uint *puVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  bool bVar11;
  
  uVar8 = (*(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x38)) -
          *(longlong *)(param_1 + 0x20);
  if (0x8000000000000000 < uVar8) {
    LOCK();
    plVar1 = (longlong *)(param_1 + 0x30);
    lVar5 = *plVar1;
    *plVar1 = *plVar1 + 1;
    UNLOCK();
    uVar8 = *(ulonglong *)(param_1 + 0x20);
    if (0x8000000000000000 < (lVar5 - uVar8) - *(longlong *)(param_1 + 0x38)) {
      LOCK();
      puVar2 = (ulonglong *)(param_1 + 0x28);
      uVar8 = *puVar2;
      *puVar2 = *puVar2 + 1;
      UNLOCK();
      plVar1 = *(longlong **)(param_1 + 0x60);
      lVar5 = *(longlong *)
               (plVar1[3] +
               (plVar1[1] +
                ((uVar8 & 0xffffffffffffffe0) - **(longlong **)(plVar1[3] + plVar1[1] * 8) >> 5) &
               *plVar1 - 1U) * 8);
      uVar6 = *(ulonglong *)(lVar5 + 8);
      lVar7 = *(longlong *)(param_1 + 0x50);
      *param_2 = *(undefined8 *)(uVar6 + (ulonglong)((uint)uVar8 & 0x1f) * 8);
      LOCK();
      puVar2 = (ulonglong *)(uVar6 + 0x108);
      uVar8 = *puVar2;
      *puVar2 = *puVar2 + 1;
      UNLOCK();
      if (uVar8 == 0x1f) {
        *(undefined8 *)(lVar5 + 8) = 0;
        LOCK();
        puVar3 = (uint *)(uVar6 + 0x130);
        uVar4 = *puVar3;
        *puVar3 = *puVar3 + 0x80000000;
        UNLOCK();
        uVar8 = (ulonglong)uVar4;
        if (uVar4 == 0) {
          uVar10 = *(ulonglong *)(lVar7 + 0x28);
          do {
            *(ulonglong *)(uVar6 + 0x138) = uVar10;
            *(undefined4 *)(uVar6 + 0x130) = 1;
            puVar2 = (ulonglong *)(lVar7 + 0x28);
            LOCK();
            uVar9 = *puVar2;
            bVar11 = uVar10 == uVar9;
            if (bVar11) {
              *puVar2 = uVar6;
              uVar9 = uVar10;
            }
            UNLOCK();
            uVar8 = uVar9;
            if (bVar11) break;
            LOCK();
            puVar3 = (uint *)(uVar6 + 0x130);
            uVar4 = *puVar3;
            uVar8 = (ulonglong)uVar4;
            *puVar3 = *puVar3 + 0x7fffffff;
            UNLOCK();
            uVar10 = uVar9;
          } while (uVar4 == 1);
        }
      }
      return CONCAT71((int7)(uVar8 >> 8),1);
    }
    LOCK();
    *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + 1;
    UNLOCK();
  }
  return uVar8 & 0xffffffffffffff00;
}




/* FUN_1805dea60 @ 0x1805dea60 */

void FUN_1805dea60(longlong *param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  bool bVar8;
  
  LOCK();
  plVar1 = (longlong *)(*param_1 + 0x108);
  lVar4 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  if (lVar4 == 0x1f) {
    *(undefined8 *)(param_1[2] + 8) = 0;
    lVar4 = *param_1;
    lVar5 = param_1[3];
    LOCK();
    piVar2 = (int *)(lVar4 + 0x130);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -0x80000000;
    UNLOCK();
    if (iVar3 == 0) {
      lVar7 = *(longlong *)(lVar5 + 0x28);
      do {
        *(longlong *)(lVar4 + 0x138) = lVar7;
        *(undefined4 *)(lVar4 + 0x130) = 1;
        plVar1 = (longlong *)(lVar5 + 0x28);
        LOCK();
        lVar6 = *plVar1;
        bVar8 = lVar7 == lVar6;
        if (bVar8) {
          *plVar1 = lVar4;
          lVar6 = lVar7;
        }
        UNLOCK();
        if (bVar8) {
          return;
        }
        LOCK();
        piVar2 = (int *)(lVar4 + 0x130);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + 0x7fffffff;
        UNLOCK();
        lVar7 = lVar6;
      } while (iVar3 == 1);
    }
  }
  return;
}




/* FUN_1805deae0 @ 0x1805deae0 */

void FUN_1805deae0(longlong *param_1,longlong *param_2,longlong param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  longlong lVar5;
  bool bVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  longlong local_d8;
  longlong lStack_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  longlong local_b8;
  longlong lStack_b0;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  longlong lStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong local_78 [12];
  
  uVar16 = 0xfffffffffffffffe;
  uVar4 = *(uint *)(param_1 + 1);
  lVar15 = (longlong)(int)uVar4;
  lVar12 = (longlong)(int)param_2[1];
  lVar7 = lVar12 - lVar15;
  do {
    if ((lVar7 < 0x1d) || (param_3 < 1)) {
      if (param_3 == 0) {
        local_a8 = *param_2;
        lStack_a0 = param_2[1];
        local_88 = (undefined4)*param_1;
        uStack_84 = *(undefined4 *)((longlong)param_1 + 4);
        uStack_80 = (undefined4)param_1[1];
        uStack_7c = *(undefined4 *)((longlong)param_1 + 0xc);
        local_98 = local_a8;
        lStack_90 = lStack_a0;
        FUN_1805dfab0(&local_88,&local_98,&local_a8);
      }
      return;
    }
    uVar9 = (int)lVar12 - 1;
    uVar8 = uVar9 >> 4;
    plVar13 = (longlong *)
              (*(longlong *)(*param_2 + 8 + (ulonglong)uVar8 * 8) +
              (ulonglong)(uVar9 + uVar8 * -0x10) * 0x50);
    uVar9 = uVar4 + (int)(((int)lVar12 - lVar15) / 2);
    uVar8 = uVar9 >> 4;
    plVar10 = (longlong *)
              ((ulonglong)(uVar9 + uVar8 * -0x10) * 0x50 +
              *(longlong *)(*param_1 + 8 + (ulonglong)uVar8 * 8));
    plVar14 = (longlong *)
              (*(longlong *)(*param_1 + 8 + (ulonglong)(uVar4 >> 4) * 8) +
              (ulonglong)(uVar4 + (uVar4 >> 4) * -0x10) * 0x50);
    lVar12 = *plVar14;
    lVar7 = *plVar10;
    fVar1 = *(float *)(lVar12 + 0xcc4);
    fVar2 = *(float *)(lVar7 + 0xcc4);
    if (fVar1 == fVar2) {
      bVar6 = *(float *)(lVar12 + 0xcb0) < *(float *)(lVar7 + 0xcb0);
    }
    else {
      bVar6 = fVar1 < fVar2;
    }
    lVar5 = *plVar13;
    fVar3 = *(float *)(lVar5 + 0xcc4);
    if (bVar6) {
      if (fVar2 == fVar3) {
        bVar6 = *(float *)(lVar7 + 0xcb0) < *(float *)(lVar5 + 0xcb0);
      }
      else {
        bVar6 = fVar2 < fVar3;
      }
      plVar11 = plVar10;
      if (!bVar6) {
        plVar10 = plVar14;
        if (fVar1 == fVar3) {
          bVar6 = *(float *)(lVar12 + 0xcb0) < *(float *)(lVar5 + 0xcb0);
        }
        else {
          bVar6 = fVar1 < fVar3;
        }
LAB_1805dec80:
        plVar11 = plVar10;
        if (bVar6) {
          plVar11 = plVar13;
        }
      }
    }
    else {
      if (fVar1 == fVar3) {
        bVar6 = *(float *)(lVar12 + 0xcb0) < *(float *)(lVar5 + 0xcb0);
      }
      else {
        bVar6 = fVar1 < fVar3;
      }
      plVar11 = plVar14;
      if (!bVar6) {
        if (fVar2 == fVar3) {
          bVar6 = *(float *)(lVar7 + 0xcb0) < *(float *)(lVar5 + 0xcb0);
        }
        else {
          bVar6 = fVar2 < fVar3;
        }
        goto LAB_1805dec80;
      }
    }
    FUN_1805d94d0(local_78,plVar11,fVar2,lVar7,uVar16);
    local_f8 = (undefined4)*param_2;
    uStack_f4 = *(undefined4 *)((longlong)param_2 + 4);
    uStack_f0 = (undefined4)param_2[1];
    uStack_ec = *(undefined4 *)((longlong)param_2 + 0xc);
    local_e8 = (undefined4)*param_1;
    uStack_e4 = *(undefined4 *)((longlong)param_1 + 4);
    uStack_e0 = (undefined4)param_1[1];
    uStack_dc = *(undefined4 *)((longlong)param_1 + 0xc);
    FUN_1805e0730(&local_d8,&local_e8,&local_f8,local_78);
    if (local_78[0] != 0) {
      FUN_18074b280();
    }
    lVar7 = lStack_d0;
    lVar12 = local_d8;
    param_3 = param_3 + -1;
    local_c8 = (undefined4)*param_2;
    uStack_c4 = *(undefined4 *)((longlong)param_2 + 4);
    uStack_c0 = (undefined4)param_2[1];
    uStack_bc = *(undefined4 *)((longlong)param_2 + 0xc);
    local_b8 = local_d8;
    lStack_b0 = lStack_d0;
    FUN_1805deae0(&local_b8,&local_c8,param_3);
    *param_2 = lVar12;
    param_2[1] = lVar7;
    lVar12 = (longlong)(int)param_2[1];
    lVar7 = lVar12 - lVar15;
  } while( true );
}




/* FUN_1805ded90 @ 0x1805ded90 */

void FUN_1805ded90(undefined4 *param_1,longlong param_2)

{
  undefined4 *puVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  longlong lVar13;
  ulonglong uVar14;
  uint uVar15;
  longlong *plVar16;
  uint uVar17;
  longlong *plVar18;
  uint uVar19;
  longlong local_108;
  longlong lStack_100;
  longlong local_f8;
  undefined4 local_f0;
  longlong local_e8;
  longlong lStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  longlong local_c8;
  longlong lStack_c0;
  longlong local_b8;
  longlong lStack_b0;
  longlong local_a8;
  undefined4 local_a0;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  undefined4 local_80;
  longlong local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  longlong local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  uVar3 = param_1[2];
  uVar4 = *(uint *)(param_2 + 8);
  if (uVar3 != uVar4) {
    local_68 = *param_1;
    uStack_64 = param_1[1];
    uVar12 = param_1[2];
    uStack_5c = param_1[3];
    while (uVar12 = uVar12 + 1, uVar12 != uVar4) {
      uVar14 = (ulonglong)(uVar12 + (uVar12 >> 4) * -0x10);
      lVar5 = *(longlong *)(CONCAT44(uStack_64,local_68) + 8 + (ulonglong)(uVar12 >> 4) * 8);
      local_108 = *(longlong *)(lVar5 + uVar14 * 0x50);
      *(undefined8 *)(lVar5 + uVar14 * 0x50) = 0;
      lStack_100 = *(longlong *)(lVar5 + 8 + uVar14 * 0x50);
      *(undefined8 *)(lVar5 + 8 + uVar14 * 0x50) = 0;
      local_f8 = *(longlong *)(lVar5 + 0x10 + uVar14 * 0x50);
      *(undefined8 *)(lVar5 + 0x10 + uVar14 * 0x50) = 0;
      local_f0 = *(undefined4 *)(lVar5 + 0x18 + uVar14 * 0x50);
      *(undefined4 *)(lVar5 + 0x18 + uVar14 * 0x50) = *(undefined4 *)(lVar5 + 0x18 + uVar14 * 0x50);
      plVar16 = (longlong *)(lVar5 + 0x20 + uVar14 * 0x50);
      local_e8 = *plVar16;
      lStack_e0 = plVar16[1];
      puVar1 = (undefined4 *)(lVar5 + 0x30 + uVar14 * 0x50);
      local_d8 = *puVar1;
      uStack_d4 = puVar1[1];
      uStack_d0 = puVar1[2];
      uStack_cc = puVar1[3];
      plVar16 = (longlong *)(lVar5 + 0x40 + uVar14 * 0x50);
      local_c8 = *plVar16;
      lStack_c0 = plVar16[1];
      lVar5 = CONCAT44(uStack_64,local_68);
      uStack_70 = CONCAT44(uStack_5c,uVar12);
      uVar17 = uVar12;
      uStack_60 = uVar12;
      local_78 = lVar5;
      local_58 = lVar5;
      uStack_50 = uStack_70;
      uVar19 = uVar12;
      while (uVar19 != uVar3) {
        uVar19 = uVar19 - 1;
        uVar15 = uVar19 >> 4;
        uVar14 = (ulonglong)(uVar19 + uVar15 * -0x10);
        lVar6 = *(longlong *)(*(longlong *)(lVar5 + 8 + (ulonglong)uVar15 * 8) + uVar14 * 0x50);
        fVar2 = *(float *)(lVar6 + 0xcc4);
        if (*(float *)(local_108 + 0xcc4) == fVar2) {
          bVar9 = *(float *)(local_108 + 0xcb0) < *(float *)(lVar6 + 0xcb0);
        }
        else {
          bVar9 = *(float *)(local_108 + 0xcc4) < fVar2;
        }
        if (!bVar9) break;
        plVar18 = (longlong *)(*(longlong *)(lVar5 + 8 + (ulonglong)uVar15 * 8) + uVar14 * 0x50);
        plVar16 = (longlong *)
                  (*(longlong *)(local_78 + 8 + (ulonglong)(uVar17 >> 4) * 8) +
                  (ulonglong)(uVar17 + (uVar17 >> 4) * -0x10) * 0x50);
        if (plVar16 != plVar18) {
          plVar16[1] = *plVar16;
          lVar6 = *plVar16;
          *plVar16 = 0;
          lVar7 = plVar16[1];
          plVar16[1] = 0;
          lVar8 = plVar16[2];
          plVar16[2] = 0;
          lVar13 = plVar16[3];
          *(int *)(plVar16 + 3) = (int)plVar16[3];
          local_b8 = *plVar16;
          *plVar16 = lVar6;
          lStack_b0 = plVar16[1];
          plVar16[1] = lVar7;
          local_a8 = plVar16[2];
          plVar16[2] = lVar8;
          local_a0 = (undefined4)plVar16[3];
          *(int *)(plVar16 + 3) = (int)lVar13;
          if (local_b8 != 0) {
            FUN_18074b280(local_b8);
          }
          lVar6 = *plVar16;
          *plVar16 = *plVar18;
          *plVar18 = lVar6;
          lVar6 = plVar16[1];
          plVar16[1] = plVar18[1];
          plVar18[1] = lVar6;
          lVar6 = plVar16[2];
          plVar16[2] = plVar18[2];
          plVar18[2] = lVar6;
          lVar6 = plVar16[3];
          *(int *)(plVar16 + 3) = (int)plVar18[3];
          *(int *)(plVar18 + 3) = (int)lVar6;
        }
        lVar6 = plVar18[5];
        plVar16[4] = plVar18[4];
        plVar16[5] = lVar6;
        uVar10 = *(undefined4 *)((longlong)plVar18 + 0x34);
        lVar6 = plVar18[7];
        uVar11 = *(undefined4 *)((longlong)plVar18 + 0x3c);
        *(int *)(plVar16 + 6) = (int)plVar18[6];
        *(undefined4 *)((longlong)plVar16 + 0x34) = uVar10;
        *(int *)(plVar16 + 7) = (int)lVar6;
        *(undefined4 *)((longlong)plVar16 + 0x3c) = uVar11;
        lVar6 = plVar18[9];
        plVar16[8] = plVar18[8];
        plVar16[9] = lVar6;
        uVar17 = uVar17 - 1;
      }
      plVar16 = (longlong *)
                (*(longlong *)(local_78 + 8 + (ulonglong)(uVar17 >> 4) * 8) +
                (ulonglong)(uVar17 + (uVar17 >> 4) * -0x10) * 0x50);
      if (plVar16 != &local_108) {
        plVar16[1] = *plVar16;
        lVar5 = *plVar16;
        *plVar16 = 0;
        lVar6 = plVar16[1];
        plVar16[1] = 0;
        lVar7 = plVar16[2];
        plVar16[2] = 0;
        lVar8 = plVar16[3];
        *(int *)(plVar16 + 3) = (int)plVar16[3];
        local_98 = *plVar16;
        *plVar16 = lVar5;
        lStack_90 = plVar16[1];
        plVar16[1] = lVar6;
        local_88 = plVar16[2];
        plVar16[2] = lVar7;
        local_80 = (undefined4)plVar16[3];
        *(int *)(plVar16 + 3) = (int)lVar8;
        if (local_98 != 0) {
          FUN_18074b280(local_98);
        }
        lVar5 = *plVar16;
        *plVar16 = local_108;
        lVar6 = plVar16[1];
        plVar16[1] = lStack_100;
        lVar7 = plVar16[2];
        plVar16[2] = local_f8;
        lVar8 = plVar16[3];
        *(undefined4 *)(plVar16 + 3) = local_f0;
        local_108 = lVar5;
        lStack_100 = lVar6;
        local_f8 = lVar7;
        local_f0 = (int)lVar8;
      }
      plVar16[4] = local_e8;
      plVar16[5] = lStack_e0;
      *(undefined4 *)(plVar16 + 6) = local_d8;
      *(undefined4 *)((longlong)plVar16 + 0x34) = uStack_d4;
      *(undefined4 *)(plVar16 + 7) = uStack_d0;
      *(undefined4 *)((longlong)plVar16 + 0x3c) = uStack_cc;
      plVar16[8] = local_c8;
      plVar16[9] = lStack_c0;
      if (local_108 != 0) {
        FUN_18074b280();
      }
    }
  }
  return;
}




/* FUN_1805df1b0 @ 0x1805df1b0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */

void FUN_1805df1b0(void *param_1,void *param_2,longlong param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  void *pvVar5;
  void *pvVar6;
  longlong lVar7;
  void *pvVar8;
  longlong lVar9;
  bool bVar10;
  bool bVar11;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined1 local_19d8 [3280];
  undefined1 local_d08 [3248];
  float local_58;
  float local_44;
  undefined8 uStack_20;
  
  uStack_20 = 0x1805df1ce;
  if (0x1738f < (longlong)param_2 - (longlong)param_1) {
    uStack_20 = CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
    pvVar8 = param_2;
    do {
      param_2 = pvVar8;
      if (param_3 < 1) break;
      fVar1 = *(float *)((longlong)param_1 + 0xcc4);
      pvVar6 = (void *)((((longlong)pvVar8 - (longlong)param_1) / 0x19a0) * 0xcd0 +
                       (longlong)param_1);
      fVar2 = *(float *)((longlong)pvVar6 + 0xcc4);
      if (fVar1 == fVar2) {
        bVar11 = *(float *)((longlong)param_1 + 0xcb0) < *(float *)((longlong)pvVar6 + 0xcb0);
      }
      else {
        bVar11 = fVar1 < fVar2;
      }
      fVar3 = *(float *)((longlong)pvVar8 + -0xc);
      if (bVar11) {
        if (fVar2 == fVar3) {
          bVar11 = *(float *)((longlong)pvVar6 + 0xcb0) < *(float *)((longlong)pvVar8 + -0x20);
        }
        else {
          bVar11 = fVar2 < fVar3;
        }
        pvVar5 = pvVar6;
        if (!bVar11) {
          pvVar6 = param_1;
          if (fVar1 == fVar3) {
            bVar11 = *(float *)((longlong)param_1 + 0xcb0) < *(float *)((longlong)pvVar8 + -0x20);
          }
          else {
            bVar11 = fVar1 < fVar3;
          }
LAB_1805df30c:
          pvVar5 = pvVar6;
          if (bVar11) {
            pvVar5 = (void *)((longlong)pvVar8 + -0xcd0);
          }
        }
      }
      else {
        if (fVar1 == fVar3) {
          bVar11 = *(float *)((longlong)param_1 + 0xcb0) < *(float *)((longlong)pvVar8 + -0x20);
        }
        else {
          bVar11 = fVar1 < fVar3;
        }
        pvVar5 = param_1;
        if (!bVar11) {
          if (fVar2 == fVar3) {
            bVar11 = *(float *)((longlong)pvVar6 + 0xcb0) < *(float *)((longlong)pvVar8 + -0x20);
          }
          else {
            bVar11 = fVar2 < fVar3;
          }
          goto LAB_1805df30c;
        }
      }
      memcpy(local_d08,pvVar5,0xcd0);
      fVar2 = local_44;
      fVar1 = local_58;
      pvVar6 = pvVar8;
      param_2 = param_1;
      while( true ) {
        while( true ) {
          fVar3 = *(float *)((longlong)param_2 + 0xcc4);
          if (fVar3 == fVar2) {
            bVar11 = fVar1 == *(float *)((longlong)param_2 + 0xcb0);
            bVar10 = fVar1 < *(float *)((longlong)param_2 + 0xcb0);
          }
          else {
            bVar11 = fVar2 == fVar3;
            bVar10 = fVar2 < fVar3;
          }
          pvVar5 = pvVar6;
          if (bVar10 || bVar11) break;
          param_2 = (void *)((longlong)param_2 + 0xcd0);
        }
        do {
          pvVar6 = (void *)((longlong)pvVar5 + -0xcd0);
          if (fVar2 == *(float *)((longlong)pvVar5 + -0xc)) {
            bVar11 = fVar1 < *(float *)((longlong)pvVar5 + -0x20);
          }
          else {
            bVar11 = fVar2 < *(float *)((longlong)pvVar5 + -0xc);
          }
          pvVar5 = pvVar6;
        } while (bVar11);
        if (pvVar6 <= param_2) break;
        memcpy(local_19d8,param_2,0xcd0);
        memcpy(param_2,pvVar6,0xcd0);
        memcpy(pvVar6,local_19d8,0xcd0);
        param_2 = (void *)((longlong)param_2 + 0xcd0);
      }
      param_3 = param_3 + -1;
      FUN_1805df1b0(param_2,pvVar8,param_3);
      pvVar8 = param_2;
    } while (0x1738f < (longlong)param_2 - (longlong)param_1);
  }
  if (param_3 == 0) {
    lVar9 = (longlong)param_2 - (longlong)param_1;
    lVar4 = lVar9 / 0xcd0;
    if (1 < lVar4) {
      lVar7 = (lVar4 + -2 >> 1) + 1;
      pvVar8 = (void *)(lVar7 * 0xcd0 + (longlong)param_1);
      do {
        pvVar8 = (void *)((longlong)pvVar8 + -0xcd0);
        lVar7 = lVar7 + -1;
        memcpy(local_19d8,pvVar8,0xcd0);
        FUN_1805e0b70(param_1,lVar7,lVar4,lVar7,local_19d8);
      } while (lVar7 != 0);
    }
    if (1 < lVar4) {
      param_2 = (void *)((longlong)param_2 + -0xcd0);
      do {
        memcpy(local_19d8,param_2,0xcd0);
        memcpy(param_2,param_1,0xcd0);
        FUN_1805e0b70(param_1,0,lVar9 / 0xcd0 + -1,0,local_19d8);
        param_2 = (void *)((longlong)param_2 + -0xcd0);
        lVar9 = (longlong)param_2 + (0xcd0 - (longlong)param_1);
      } while (0x199f < lVar9);
    }
  }
  return;
}




/* FUN_1805df550 @ 0x1805df550 */

longlong *
FUN_1805df550(longlong *param_1,undefined4 *param_2,undefined4 *param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  int iVar11;
  undefined4 *puVar12;
  
  *param_1 = (longlong)param_4;
  if (param_2 != param_3) {
    puVar12 = param_2 + 2;
    do {
      *param_4 = rglSimple_game_object::vftable;
      *(undefined4 *)(param_4 + 1) = *puVar12;
      *(undefined4 *)((longlong)param_4 + 0xc) = puVar12[1];
      *param_4 = Missile::vftable;
      param_4[2] = *(undefined8 *)(puVar12 + 2);
      uVar8 = *(undefined8 *)(puVar12 + 6);
      param_4[3] = *(undefined8 *)(puVar12 + 4);
      param_4[4] = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 10);
      param_4[5] = *(undefined8 *)(puVar12 + 8);
      param_4[6] = uVar8;
      uVar5 = puVar12[0xd];
      uVar6 = puVar12[0xe];
      uVar7 = puVar12[0xf];
      *(undefined4 *)(param_4 + 7) = puVar12[0xc];
      *(undefined4 *)((longlong)param_4 + 0x3c) = uVar5;
      *(undefined4 *)(param_4 + 8) = uVar6;
      *(undefined4 *)((longlong)param_4 + 0x44) = uVar7;
      uVar8 = *(undefined8 *)(puVar12 + 0x12);
      param_4[9] = *(undefined8 *)(puVar12 + 0x10);
      param_4[10] = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 0x16);
      param_4[0xb] = *(undefined8 *)(puVar12 + 0x14);
      param_4[0xc] = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 0x1a);
      param_4[0xd] = *(undefined8 *)(puVar12 + 0x18);
      param_4[0xe] = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 0x1e);
      param_4[0xf] = *(undefined8 *)(puVar12 + 0x1c);
      param_4[0x10] = uVar8;
      *(undefined4 *)(param_4 + 0x11) = puVar12[0x20];
      uVar8 = *(undefined8 *)(puVar12 + 0x23);
      *(undefined8 *)((longlong)param_4 + 0x8c) = *(undefined8 *)(puVar12 + 0x21);
      *(undefined8 *)((longlong)param_4 + 0x94) = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 0x27);
      *(undefined8 *)((longlong)param_4 + 0x9c) = *(undefined8 *)(puVar12 + 0x25);
      *(undefined8 *)((longlong)param_4 + 0xa4) = uVar8;
      *(undefined4 *)((longlong)param_4 + 0xac) = puVar12[0x29];
      uVar5 = puVar12[0x2b];
      uVar6 = puVar12[0x2c];
      uVar7 = puVar12[0x2d];
      *(undefined4 *)(param_4 + 0x16) = puVar12[0x2a];
      *(undefined4 *)((longlong)param_4 + 0xb4) = uVar5;
      *(undefined4 *)(param_4 + 0x17) = uVar6;
      *(undefined4 *)((longlong)param_4 + 0xbc) = uVar7;
      *(undefined4 *)(param_4 + 0x18) = puVar12[0x2e];
      *(undefined4 *)((longlong)param_4 + 0xc4) = puVar12[0x2f];
      *(undefined1 *)(param_4 + 0x19) = *(undefined1 *)(puVar12 + 0x30);
      plVar4 = *(longlong **)(puVar12 + 0x32);
      param_4[0x1a] = plVar4;
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x28))();
      }
      plVar4 = *(longlong **)(puVar12 + 0x34);
      param_4[0x1b] = plVar4;
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x28))();
      }
      plVar4 = *(longlong **)(puVar12 + 0x36);
      param_4[0x1c] = plVar4;
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x28))();
      }
      param_4[0x1d] = *(undefined8 *)(puVar12 + 0x38);
      param_4[0x1e] = *(undefined8 *)(puVar12 + 0x3a);
      FUN_1805d9650(param_4 + 0x20,puVar12 + 0x3e);
      param_4[0x50] = *(undefined8 *)(puVar12 + 0x9e);
      *(undefined4 *)(param_4 + 0x51) = puVar12[0xa0];
      uVar8 = *(undefined8 *)(puVar12 + 0xa4);
      param_4[0x52] = *(undefined8 *)(puVar12 + 0xa2);
      param_4[0x53] = uVar8;
      *(undefined4 *)(param_4 + 0x54) = puVar12[0xa6];
      *(undefined4 *)((longlong)param_4 + 0x2a4) = puVar12[0xa7];
      *(undefined4 *)(param_4 + 0x55) = puVar12[0xa8];
      uVar8 = *(undefined8 *)(puVar12 + 0xab);
      *(undefined8 *)((longlong)param_4 + 0x2ac) = *(undefined8 *)(puVar12 + 0xa9);
      *(undefined8 *)((longlong)param_4 + 0x2b4) = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 0xaf);
      *(undefined8 *)((longlong)param_4 + 700) = *(undefined8 *)(puVar12 + 0xad);
      *(undefined8 *)((longlong)param_4 + 0x2c4) = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 0xb3);
      *(undefined8 *)((longlong)param_4 + 0x2cc) = *(undefined8 *)(puVar12 + 0xb1);
      *(undefined8 *)((longlong)param_4 + 0x2d4) = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 0xb7);
      *(undefined8 *)((longlong)param_4 + 0x2dc) = *(undefined8 *)(puVar12 + 0xb5);
      *(undefined8 *)((longlong)param_4 + 0x2e4) = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 0xbb);
      *(undefined8 *)((longlong)param_4 + 0x2ec) = *(undefined8 *)(puVar12 + 0xb9);
      *(undefined8 *)((longlong)param_4 + 0x2f4) = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 0xbf);
      *(undefined8 *)((longlong)param_4 + 0x2fc) = *(undefined8 *)(puVar12 + 0xbd);
      *(undefined8 *)((longlong)param_4 + 0x304) = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 0xc3);
      *(undefined8 *)((longlong)param_4 + 0x30c) = *(undefined8 *)(puVar12 + 0xc1);
      *(undefined8 *)((longlong)param_4 + 0x314) = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 199);
      *(undefined8 *)((longlong)param_4 + 0x31c) = *(undefined8 *)(puVar12 + 0xc5);
      *(undefined8 *)((longlong)param_4 + 0x324) = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 0xcb);
      *(undefined8 *)((longlong)param_4 + 0x32c) = *(undefined8 *)(puVar12 + 0xc9);
      *(undefined8 *)((longlong)param_4 + 0x334) = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 0xcf);
      *(undefined8 *)((longlong)param_4 + 0x33c) = *(undefined8 *)(puVar12 + 0xcd);
      *(undefined8 *)((longlong)param_4 + 0x344) = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 0xd3);
      *(undefined8 *)((longlong)param_4 + 0x34c) = *(undefined8 *)(puVar12 + 0xd1);
      *(undefined8 *)((longlong)param_4 + 0x354) = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 0xd7);
      *(undefined8 *)((longlong)param_4 + 0x35c) = *(undefined8 *)(puVar12 + 0xd5);
      *(undefined8 *)((longlong)param_4 + 0x364) = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 0xdb);
      *(undefined8 *)((longlong)param_4 + 0x36c) = *(undefined8 *)(puVar12 + 0xd9);
      *(undefined8 *)((longlong)param_4 + 0x374) = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 0xdf);
      *(undefined8 *)((longlong)param_4 + 0x37c) = *(undefined8 *)(puVar12 + 0xdd);
      *(undefined8 *)((longlong)param_4 + 900) = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 0xe3);
      *(undefined8 *)((longlong)param_4 + 0x38c) = *(undefined8 *)(puVar12 + 0xe1);
      *(undefined8 *)((longlong)param_4 + 0x394) = uVar8;
      *(undefined8 *)((longlong)param_4 + 0x39c) = *(undefined8 *)(puVar12 + 0xe5);
      *(undefined4 *)((longlong)param_4 + 0x3a4) = puVar12[0xe7];
      uVar8 = *(undefined8 *)(puVar12 + 0xea);
      param_4[0x75] = *(undefined8 *)(puVar12 + 0xe8);
      param_4[0x76] = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 0xee);
      param_4[0x77] = *(undefined8 *)(puVar12 + 0xec);
      param_4[0x78] = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 0xf2);
      param_4[0x79] = *(undefined8 *)(puVar12 + 0xf0);
      param_4[0x7a] = uVar8;
      uVar8 = *(undefined8 *)(puVar12 + 0xf6);
      param_4[0x7b] = *(undefined8 *)(puVar12 + 0xf4);
      param_4[0x7c] = uVar8;
      *(undefined2 *)(param_4 + 0x7d) = *(undefined2 *)(puVar12 + 0xf8);
      param_4[0x7e] = *(undefined8 *)(puVar12 + 0xfa);
      *(undefined1 *)(param_4 + 0x7f) = *(undefined1 *)(puVar12 + 0xfc);
      *(undefined1 *)((longlong)param_4 + 0x3f9) = *(undefined1 *)((longlong)puVar12 + 0x3f1);
      *(undefined1 *)((longlong)param_4 + 0x3fa) = *(undefined1 *)((longlong)puVar12 + 0x3f2);
      *(undefined1 *)((longlong)param_4 + 0x3fb) = *(undefined1 *)((longlong)puVar12 + 0x3f3);
      iVar3 = puVar12[0x2fd];
      *(int *)((longlong)param_4 + 0xbfc) = iVar3;
      iVar11 = 0;
      if (0 < iVar3) {
        puVar9 = (undefined8 *)(puVar12 + 0xfd);
        lVar10 = (longlong)param_4 + (0x3fc - (longlong)puVar9);
        do {
          uVar8 = puVar9[1];
          *(undefined8 *)(lVar10 + (longlong)puVar9) = *puVar9;
          ((undefined8 *)(lVar10 + (longlong)puVar9))[1] = uVar8;
          uVar8 = puVar9[3];
          puVar2 = (undefined8 *)(lVar10 + 0x10 + (longlong)puVar9);
          *puVar2 = puVar9[2];
          puVar2[1] = uVar8;
          uVar8 = puVar9[5];
          puVar2 = (undefined8 *)(lVar10 + 0x20 + (longlong)puVar9);
          *puVar2 = puVar9[4];
          puVar2[1] = uVar8;
          uVar8 = puVar9[7];
          puVar2 = (undefined8 *)(lVar10 + 0x30 + (longlong)puVar9);
          *puVar2 = puVar9[6];
          puVar2[1] = uVar8;
          iVar11 = iVar11 + 1;
          puVar9 = puVar9 + 8;
        } while (iVar11 < *(int *)((longlong)param_4 + 0xbfc));
      }
      *param_1 = *param_1 + 0xc00;
      param_4 = (undefined8 *)*param_1;
      puVar1 = puVar12 + 0x2fe;
      puVar12 = puVar12 + 0x300;
    } while (puVar1 != param_3);
  }
  return param_1;
}




/* FUN_1805df8f0 @ 0x1805df8f0 */

void FUN_1805df8f0(longlong *param_1,longlong *param_2,undefined8 param_3,undefined4 *param_4,
                  undefined4 *param_5)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  pcVar1 = *(code **)(*param_1 + 0x78);
  uVar2 = FUN_180722e70(&local_48,*param_2 + 0x60,param_3,param_4,0,0xfffffffffffffffe);
  FUN_180723e70(&local_48);
  plVar3 = (longlong *)(*pcVar1)(param_1,uVar2);
  plVar3 = (longlong *)(**(code **)(*plVar3 + 0x70))(plVar3,&DAT_180af3730);
  (**(code **)(*plVar3 + 0x50))(plVar3,*param_4);
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  local_40 = 0;
  local_30 = 0;
  local_48 = rglString_base::vftable;
  if (4 < (ulonglong)(param_2[1] - *param_2 >> 5)) {
    (**(code **)(*param_1 + 0x70))(param_1,&DAT_180ae9660);
    pcVar1 = *(code **)(*param_1 + 0x78);
    uVar2 = FUN_180722e70(&local_48,*param_2 + 0x80);
    FUN_180723e70(&local_48);
    plVar3 = (longlong *)(*pcVar1)(param_1,uVar2);
    plVar3 = (longlong *)(**(code **)(*plVar3 + 0x70))(plVar3,&DAT_180af3730);
    (**(code **)(*plVar3 + 0x28))(plVar3,*param_5);
    local_48 = rglVarString::vftable;
    if (local_40 != 0) {
      FUN_18074b280();
    }
    local_40 = 0;
    local_30 = 0;
    local_48 = rglString_base::vftable;
    if (5 < (ulonglong)(param_2[1] - *param_2 >> 5)) {
      (**(code **)(*param_1 + 0x70))(param_1,&DAT_180ae9660);
    }
  }
  return;
}




/* FUN_1805dfab0 @ 0x1805dfab0 */

void FUN_1805dfab0(longlong *param_1,longlong *param_2,longlong param_3)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  bool bVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong lVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  longlong local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined4 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  longlong local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  longlong local_78;
  longlong lStack_70;
  longlong local_68;
  longlong lStack_60;
  longlong local_58;
  longlong lStack_50;
  longlong local_48;
  longlong lStack_40;
  
  local_88 = 0xfffffffffffffffe;
  lVar14 = *param_1;
  lVar17 = param_1[1];
  lVar12 = (longlong)(int)param_2[1] - (longlong)(int)lVar17;
  if (1 < lVar12) {
    lVar10 = (lVar12 + -2 >> 1) + 1;
    do {
      lVar10 = lVar10 + -1;
      uVar9 = (int)lVar10 + (int)lVar17;
      uVar7 = uVar9 >> 4;
      uVar8 = (ulonglong)(uVar9 + uVar7 * -0x10);
      lVar16 = *(longlong *)(lVar14 + 8 + (ulonglong)uVar7 * 8);
      local_128 = *(longlong *)(lVar16 + uVar8 * 0x50);
      *(undefined8 *)(lVar16 + uVar8 * 0x50) = 0;
      uStack_120 = *(undefined8 *)(lVar16 + 8 + uVar8 * 0x50);
      *(undefined8 *)(lVar16 + 8 + uVar8 * 0x50) = 0;
      local_118 = *(undefined8 *)(lVar16 + 0x10 + uVar8 * 0x50);
      *(undefined8 *)(lVar16 + 0x10 + uVar8 * 0x50) = 0;
      local_110 = *(undefined4 *)(lVar16 + 0x18 + uVar8 * 0x50);
      *(undefined4 *)(lVar16 + 0x18 + uVar8 * 0x50) = *(undefined4 *)(lVar16 + 0x18 + uVar8 * 0x50);
      puVar1 = (undefined8 *)(lVar16 + 0x20 + uVar8 * 0x50);
      local_108 = *puVar1;
      uStack_100 = puVar1[1];
      puVar1 = (undefined8 *)(lVar16 + 0x30 + uVar8 * 0x50);
      local_f8 = *puVar1;
      uStack_f0 = puVar1[1];
      puVar1 = (undefined8 *)(lVar16 + 0x40 + uVar8 * 0x50);
      local_e8 = *puVar1;
      uStack_e0 = puVar1[1];
      local_78 = *param_1;
      lStack_70 = param_1[1];
      FUN_1805e0ce0(&local_78,lVar10,lVar12,lVar10,&local_128);
      if (local_128 != 0) {
        FUN_18074b280();
      }
    } while (lVar10 != 0);
  }
  uVar7 = *(uint *)(param_2 + 1);
  iVar4 = *(int *)(param_3 + 8);
  if ((int)uVar7 < iVar4) {
    lVar14 = *param_1;
    uVar9 = *(uint *)(param_1 + 1);
    lVar17 = (ulonglong)(uVar9 - (uVar9 & 0xfffffff0)) * 0x50;
    do {
      lVar16 = *param_2;
      uVar15 = uVar7 >> 4;
      lVar12 = *(longlong *)
                (*(longlong *)(lVar16 + 8 + (ulonglong)uVar15 * 8) +
                (ulonglong)(uVar7 + uVar15 * -0x10) * 0x50);
      lVar10 = *(longlong *)(*(longlong *)(lVar14 + 8 + (ulonglong)(uVar9 >> 4) * 8) + lVar17);
      fVar2 = *(float *)(lVar12 + 0xcc4);
      fVar3 = *(float *)(lVar10 + 0xcc4);
      if (fVar2 == fVar3) {
        bVar5 = *(float *)(lVar12 + 0xcb0) < *(float *)(lVar10 + 0xcb0);
      }
      else {
        bVar5 = fVar2 < fVar3;
      }
      if (bVar5) {
        uVar8 = (ulonglong)(uVar7 + uVar15 * -0x10);
        lVar12 = *(longlong *)(lVar16 + 8 + (ulonglong)uVar15 * 8);
        local_d8 = *(longlong *)(lVar12 + uVar8 * 0x50);
        *(undefined8 *)(lVar12 + uVar8 * 0x50) = 0;
        uStack_d0 = *(undefined8 *)(lVar12 + 8 + uVar8 * 0x50);
        *(undefined8 *)(lVar12 + 8 + uVar8 * 0x50) = 0;
        local_c8 = *(undefined8 *)(lVar12 + 0x10 + uVar8 * 0x50);
        *(undefined8 *)(lVar12 + 0x10 + uVar8 * 0x50) = 0;
        local_c0 = *(undefined4 *)(lVar12 + 0x18 + uVar8 * 0x50);
        *(undefined4 *)(lVar12 + 0x18 + uVar8 * 0x50) =
             *(undefined4 *)(lVar12 + 0x18 + uVar8 * 0x50);
        puVar1 = (undefined8 *)(lVar12 + 0x20 + uVar8 * 0x50);
        local_b8 = *puVar1;
        uStack_b0 = puVar1[1];
        puVar1 = (undefined8 *)(lVar12 + 0x30 + uVar8 * 0x50);
        local_a8 = *puVar1;
        uStack_a0 = puVar1[1];
        puVar1 = (undefined8 *)(lVar12 + 0x40 + uVar8 * 0x50);
        local_98 = *puVar1;
        uStack_90 = puVar1[1];
        plVar13 = (longlong *)(*(longlong *)(lVar14 + 8 + (ulonglong)(uVar9 >> 4) * 8) + lVar17);
        plVar11 = (longlong *)
                  (*(longlong *)(lVar16 + 8 + (ulonglong)uVar15 * 8) +
                  (ulonglong)(uVar7 + uVar15 * -0x10) * 0x50);
        if (plVar11 != plVar13) {
          plVar11[1] = *plVar11;
          lVar14 = *plVar11;
          *plVar11 = 0;
          lVar12 = plVar11[1];
          plVar11[1] = 0;
          lVar10 = plVar11[2];
          plVar11[2] = 0;
          lVar6 = plVar11[3];
          *(int *)(plVar11 + 3) = (int)plVar11[3];
          lVar16 = *plVar11;
          *plVar11 = lVar14;
          plVar11[1] = lVar12;
          plVar11[2] = lVar10;
          *(int *)(plVar11 + 3) = (int)lVar6;
          if (lVar16 != 0) {
            FUN_18074b280(lVar16);
          }
          lVar14 = *plVar11;
          *plVar11 = *plVar13;
          *plVar13 = lVar14;
          lVar14 = plVar11[1];
          plVar11[1] = plVar13[1];
          plVar13[1] = lVar14;
          lVar14 = plVar11[2];
          plVar11[2] = plVar13[2];
          plVar13[2] = lVar14;
          lVar14 = plVar11[3];
          *(int *)(plVar11 + 3) = (int)plVar13[3];
          *(int *)(plVar13 + 3) = (int)lVar14;
        }
        lVar14 = plVar13[5];
        plVar11[4] = plVar13[4];
        plVar11[5] = lVar14;
        lVar14 = plVar13[7];
        plVar11[6] = plVar13[6];
        plVar11[7] = lVar14;
        lVar14 = plVar13[9];
        plVar11[8] = plVar13[8];
        plVar11[9] = lVar14;
        local_68 = *param_1;
        lStack_60 = param_1[1];
        FUN_1805e0ce0(&local_68,0,(longlong)(int)param_2[1] - (longlong)(int)uVar9,0,&local_d8);
        if (local_d8 != 0) {
          FUN_18074b280();
        }
        lVar14 = *param_1;
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < iVar4);
  }
  local_58 = *param_2;
  lStack_50 = param_2[1];
  local_48 = *param_1;
  lStack_40 = param_1[1];
  FUN_1805e09b0(&local_48,&local_58);
  return;
}




/* FUN_1805dff20 @ 0x1805dff20 */

longlong FUN_1805dff20(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  longlong lVar11;
  int iVar12;
  
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  uVar9 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x20) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x30) = uVar9;
  uVar5 = *(undefined4 *)(param_2 + 0x38);
  uVar6 = *(undefined4 *)(param_2 + 0x3c);
  uVar7 = *(undefined4 *)(param_2 + 0x40);
  uVar8 = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x38) = uVar5;
  *(undefined4 *)(param_1 + 0x3c) = uVar6;
  *(undefined4 *)(param_1 + 0x40) = uVar7;
  *(undefined4 *)(param_1 + 0x44) = uVar8;
  uVar9 = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x50) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_1 + 0x60) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x70);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_1 + 0x70) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x80);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x78);
  *(undefined8 *)(param_1 + 0x80) = uVar9;
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x88);
  uVar9 = *(undefined8 *)(param_2 + 0x94);
  *(undefined8 *)(param_1 + 0x8c) = *(undefined8 *)(param_2 + 0x8c);
  *(undefined8 *)(param_1 + 0x94) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0xa4);
  *(undefined8 *)(param_1 + 0x9c) = *(undefined8 *)(param_2 + 0x9c);
  *(undefined8 *)(param_1 + 0xa4) = uVar9;
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0xac);
  uVar6 = *(undefined4 *)(param_2 + 0xb4);
  uVar7 = *(undefined4 *)(param_2 + 0xb8);
  uVar8 = *(undefined4 *)(param_2 + 0xbc);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
  *(undefined4 *)(param_1 + 0xb4) = uVar6;
  *(undefined4 *)(param_1 + 0xb8) = uVar7;
  *(undefined4 *)(param_1 + 0xbc) = uVar8;
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_2 + 0xc0);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_2 + 0xc4);
  *(undefined1 *)(param_1 + 200) = *(undefined1 *)(param_2 + 200);
  plVar3 = *(longlong **)(param_2 + 0xd0);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3,uVar5,param_3,param_4,0xfffffffffffffffe);
  }
  plVar4 = *(longlong **)(param_1 + 0xd0);
  *(longlong **)(param_1 + 0xd0) = plVar3;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))();
  }
  plVar3 = *(longlong **)(param_2 + 0xd8);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  plVar4 = *(longlong **)(param_1 + 0xd8);
  *(longlong **)(param_1 + 0xd8) = plVar3;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))();
  }
  plVar3 = *(longlong **)(param_2 + 0xe0);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  plVar4 = *(longlong **)(param_1 + 0xe0);
  *(longlong **)(param_1 + 0xe0) = plVar3;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))();
  }
  *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_2 + 0xe8);
  *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(param_2 + 0xf0);
  FUN_1805e02c0(param_1 + 0x100,param_2 + 0x100);
  *(undefined8 *)(param_1 + 0x280) = *(undefined8 *)(param_2 + 0x280);
  *(undefined4 *)(param_1 + 0x288) = *(undefined4 *)(param_2 + 0x288);
  uVar9 = *(undefined8 *)(param_2 + 0x298);
  *(undefined8 *)(param_1 + 0x290) = *(undefined8 *)(param_2 + 0x290);
  *(undefined8 *)(param_1 + 0x298) = uVar9;
  *(undefined4 *)(param_1 + 0x2a0) = *(undefined4 *)(param_2 + 0x2a0);
  *(undefined4 *)(param_1 + 0x2a4) = *(undefined4 *)(param_2 + 0x2a4);
  *(undefined4 *)(param_1 + 0x2a8) = *(undefined4 *)(param_2 + 0x2a8);
  uVar9 = *(undefined8 *)(param_2 + 0x2b4);
  *(undefined8 *)(param_1 + 0x2ac) = *(undefined8 *)(param_2 + 0x2ac);
  *(undefined8 *)(param_1 + 0x2b4) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x2c4);
  *(undefined8 *)(param_1 + 700) = *(undefined8 *)(param_2 + 700);
  *(undefined8 *)(param_1 + 0x2c4) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x2d4);
  *(undefined8 *)(param_1 + 0x2cc) = *(undefined8 *)(param_2 + 0x2cc);
  *(undefined8 *)(param_1 + 0x2d4) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x2e4);
  *(undefined8 *)(param_1 + 0x2dc) = *(undefined8 *)(param_2 + 0x2dc);
  *(undefined8 *)(param_1 + 0x2e4) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x2f4);
  *(undefined8 *)(param_1 + 0x2ec) = *(undefined8 *)(param_2 + 0x2ec);
  *(undefined8 *)(param_1 + 0x2f4) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x304);
  *(undefined8 *)(param_1 + 0x2fc) = *(undefined8 *)(param_2 + 0x2fc);
  *(undefined8 *)(param_1 + 0x304) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x314);
  *(undefined8 *)(param_1 + 0x30c) = *(undefined8 *)(param_2 + 0x30c);
  *(undefined8 *)(param_1 + 0x314) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x324);
  *(undefined8 *)(param_1 + 0x31c) = *(undefined8 *)(param_2 + 0x31c);
  *(undefined8 *)(param_1 + 0x324) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x334);
  *(undefined8 *)(param_1 + 0x32c) = *(undefined8 *)(param_2 + 0x32c);
  *(undefined8 *)(param_1 + 0x334) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x344);
  *(undefined8 *)(param_1 + 0x33c) = *(undefined8 *)(param_2 + 0x33c);
  *(undefined8 *)(param_1 + 0x344) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x354);
  *(undefined8 *)(param_1 + 0x34c) = *(undefined8 *)(param_2 + 0x34c);
  *(undefined8 *)(param_1 + 0x354) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x364);
  *(undefined8 *)(param_1 + 0x35c) = *(undefined8 *)(param_2 + 0x35c);
  *(undefined8 *)(param_1 + 0x364) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x374);
  *(undefined8 *)(param_1 + 0x36c) = *(undefined8 *)(param_2 + 0x36c);
  *(undefined8 *)(param_1 + 0x374) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 900);
  *(undefined8 *)(param_1 + 0x37c) = *(undefined8 *)(param_2 + 0x37c);
  *(undefined8 *)(param_1 + 900) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x394);
  *(undefined8 *)(param_1 + 0x38c) = *(undefined8 *)(param_2 + 0x38c);
  *(undefined8 *)(param_1 + 0x394) = uVar9;
  *(undefined8 *)(param_1 + 0x39c) = *(undefined8 *)(param_2 + 0x39c);
  *(undefined4 *)(param_1 + 0x3a4) = *(undefined4 *)(param_2 + 0x3a4);
  uVar9 = *(undefined8 *)(param_2 + 0x3b0);
  *(undefined8 *)(param_1 + 0x3a8) = *(undefined8 *)(param_2 + 0x3a8);
  *(undefined8 *)(param_1 + 0x3b0) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x3c0);
  *(undefined8 *)(param_1 + 0x3b8) = *(undefined8 *)(param_2 + 0x3b8);
  *(undefined8 *)(param_1 + 0x3c0) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x3d0);
  *(undefined8 *)(param_1 + 0x3c8) = *(undefined8 *)(param_2 + 0x3c8);
  *(undefined8 *)(param_1 + 0x3d0) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x3e0);
  *(undefined8 *)(param_1 + 0x3d8) = *(undefined8 *)(param_2 + 0x3d8);
  *(undefined8 *)(param_1 + 0x3e0) = uVar9;
  *(undefined2 *)(param_1 + 1000) = *(undefined2 *)(param_2 + 1000);
  *(undefined8 *)(param_1 + 0x3f0) = *(undefined8 *)(param_2 + 0x3f0);
  *(undefined1 *)(param_1 + 0x3f8) = *(undefined1 *)(param_2 + 0x3f8);
  *(undefined1 *)(param_1 + 0x3f9) = *(undefined1 *)(param_2 + 0x3f9);
  *(undefined1 *)(param_1 + 0x3fa) = *(undefined1 *)(param_2 + 0x3fa);
  *(undefined1 *)(param_1 + 0x3fb) = *(undefined1 *)(param_2 + 0x3fb);
  puVar10 = (undefined8 *)(param_1 + 0x3fc);
  iVar2 = *(int *)(param_2 + 0xbfc);
  *(int *)(param_1 + 0xbfc) = iVar2;
  iVar12 = 0;
  if (0 < iVar2) {
    lVar11 = (param_2 + 0x3fc) - (longlong)puVar10;
    do {
      uVar9 = ((undefined8 *)(lVar11 + (longlong)puVar10))[1];
      *puVar10 = *(undefined8 *)(lVar11 + (longlong)puVar10);
      puVar10[1] = uVar9;
      puVar1 = (undefined8 *)(lVar11 + 0x10 + (longlong)puVar10);
      uVar9 = puVar1[1];
      puVar10[2] = *puVar1;
      puVar10[3] = uVar9;
      puVar1 = (undefined8 *)(lVar11 + 0x20 + (longlong)puVar10);
      uVar9 = puVar1[1];
      puVar10[4] = *puVar1;
      puVar10[5] = uVar9;
      puVar1 = (undefined8 *)(lVar11 + 0x30 + (longlong)puVar10);
      uVar9 = puVar1[1];
      puVar10[6] = *puVar1;
      puVar10[7] = uVar9;
      iVar12 = iVar12 + 1;
      puVar10 = puVar10 + 8;
    } while (iVar12 < *(int *)(param_1 + 0xbfc));
  }
  return param_1;
}




/* FUN_1805e02c0 @ 0x1805e02c0 */

longlong * FUN_1805e02c0(longlong *param_1,longlong *param_2)

{
  void *_Src;
  longlong *plVar1;
  longlong *plVar2;
  void *pvVar3;
  void *_Src_00;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  void *pvVar8;
  ulonglong uVar9;
  void *pvVar10;
  size_t sVar11;
  ulonglong uVar12;
  
  plVar1 = (longlong *)*param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)*param_1;
  *param_1 = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  param_1[1] = param_2[1];
  plVar1 = param_1 + 2;
  if (plVar1 != param_2 + 2) {
    pvVar3 = (void *)param_2[3];
    _Src_00 = (void *)param_2[2];
    sVar11 = (longlong)pvVar3 - (longlong)_Src_00;
    uVar12 = (longlong)sVar11 >> 3;
    pvVar8 = (void *)*plVar1;
    if ((ulonglong)(param_1[4] - (longlong)pvVar8 >> 3) < uVar12) {
      if (uVar12 == 0) {
        pvVar8 = (void *)0x0;
      }
      else {
        pvVar8 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 * 8,(char)param_1[5]);
      }
      if (_Src_00 != pvVar3) {
        memmove(pvVar8,_Src_00,sVar11);
      }
      if (*plVar1 != 0) {
        FUN_18074b280();
      }
      *plVar1 = (longlong)pvVar8;
      pvVar8 = (void *)(uVar12 * 8 + (longlong)pvVar8);
      param_1[3] = (longlong)pvVar8;
      param_1[4] = (longlong)pvVar8;
    }
    else {
      pvVar10 = (void *)param_1[3];
      uVar9 = (longlong)pvVar10 - (longlong)pvVar8 >> 3;
      if (uVar9 < uVar12) {
        sVar11 = uVar9 * 8;
        _Src = (void *)((longlong)_Src_00 + sVar11);
        if (_Src_00 != _Src) {
          memmove(pvVar8,_Src_00,sVar11);
          pvVar10 = (void *)param_1[3];
        }
        if (_Src != pvVar3) {
          pvVar10 = memmove(pvVar10,_Src,(longlong)pvVar3 - (longlong)_Src);
          pvVar10 = (void *)((longlong)pvVar10 + ((longlong)pvVar3 - (longlong)_Src >> 3) * 8);
        }
        param_1[3] = (longlong)pvVar10;
      }
      else {
        if (_Src_00 != pvVar3) {
          pvVar8 = memmove(pvVar8,_Src_00,sVar11);
          pvVar8 = (void *)((longlong)pvVar8 + uVar12 * 8);
        }
        param_1[3] = (longlong)pvVar8;
      }
    }
  }
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x34);
  lVar7 = param_2[7];
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x3c);
  *(int *)(param_1 + 6) = (int)param_2[6];
  *(undefined4 *)((longlong)param_1 + 0x34) = uVar4;
  *(int *)(param_1 + 7) = (int)lVar7;
  *(undefined4 *)((longlong)param_1 + 0x3c) = uVar5;
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x44);
  lVar7 = param_2[9];
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x4c);
  *(int *)(param_1 + 8) = (int)param_2[8];
  *(undefined4 *)((longlong)param_1 + 0x44) = uVar4;
  *(int *)(param_1 + 9) = (int)lVar7;
  *(undefined4 *)((longlong)param_1 + 0x4c) = uVar5;
  *(char *)(param_1 + 10) = (char)param_2[10];
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)((longlong)param_2 + 0x51);
  plVar1 = (longlong *)param_2[0xb];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0xb];
  param_1[0xb] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[0xc];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0xc];
  param_1[0xc] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[0xd];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0xd];
  param_1[0xd] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[0xe];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0xe];
  param_1[0xe] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[0xf];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0xf];
  param_1[0xf] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[0x10];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0x10];
  param_1[0x10] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(char *)(param_1 + 0x11) = (char)param_2[0x11];
  *(undefined4 *)((longlong)param_1 + 0x8c) = *(undefined4 *)((longlong)param_2 + 0x8c);
  *(int *)(param_1 + 0x12) = (int)param_2[0x12];
  *(undefined4 *)((longlong)param_1 + 0x94) = *(undefined4 *)((longlong)param_2 + 0x94);
  *(int *)(param_1 + 0x13) = (int)param_2[0x13];
  uVar6 = *(undefined8 *)((longlong)param_2 + 0xa4);
  *(undefined8 *)((longlong)param_1 + 0x9c) = *(undefined8 *)((longlong)param_2 + 0x9c);
  *(undefined8 *)((longlong)param_1 + 0xa4) = uVar6;
  uVar6 = *(undefined8 *)((longlong)param_2 + 0xb4);
  *(undefined8 *)((longlong)param_1 + 0xac) = *(undefined8 *)((longlong)param_2 + 0xac);
  *(undefined8 *)((longlong)param_1 + 0xb4) = uVar6;
  uVar6 = *(undefined8 *)((longlong)param_2 + 0xc4);
  *(undefined8 *)((longlong)param_1 + 0xbc) = *(undefined8 *)((longlong)param_2 + 0xbc);
  *(undefined8 *)((longlong)param_1 + 0xc4) = uVar6;
  uVar6 = *(undefined8 *)((longlong)param_2 + 0xd4);
  *(undefined8 *)((longlong)param_1 + 0xcc) = *(undefined8 *)((longlong)param_2 + 0xcc);
  *(undefined8 *)((longlong)param_1 + 0xd4) = uVar6;
  uVar6 = *(undefined8 *)((longlong)param_2 + 0xe4);
  *(undefined8 *)((longlong)param_1 + 0xdc) = *(undefined8 *)((longlong)param_2 + 0xdc);
  *(undefined8 *)((longlong)param_1 + 0xe4) = uVar6;
  uVar6 = *(undefined8 *)((longlong)param_2 + 0xf4);
  *(undefined8 *)((longlong)param_1 + 0xec) = *(undefined8 *)((longlong)param_2 + 0xec);
  *(undefined8 *)((longlong)param_1 + 0xf4) = uVar6;
  uVar6 = *(undefined8 *)((longlong)param_2 + 0x104);
  *(undefined8 *)((longlong)param_1 + 0xfc) = *(undefined8 *)((longlong)param_2 + 0xfc);
  *(undefined8 *)((longlong)param_1 + 0x104) = uVar6;
  uVar6 = *(undefined8 *)((longlong)param_2 + 0x114);
  *(undefined8 *)((longlong)param_1 + 0x10c) = *(undefined8 *)((longlong)param_2 + 0x10c);
  *(undefined8 *)((longlong)param_1 + 0x114) = uVar6;
  *(undefined4 *)((longlong)param_1 + 0x11c) = *(undefined4 *)((longlong)param_2 + 0x11c);
  *(char *)(param_1 + 0x24) = (char)param_2[0x24];
  *(undefined1 *)((longlong)param_1 + 0x121) = *(undefined1 *)((longlong)param_2 + 0x121);
  *(undefined1 *)((longlong)param_1 + 0x122) = *(undefined1 *)((longlong)param_2 + 0x122);
  *(undefined1 *)((longlong)param_1 + 0x123) = *(undefined1 *)((longlong)param_2 + 0x123);
  *(undefined1 *)((longlong)param_1 + 0x124) = *(undefined1 *)((longlong)param_2 + 0x124);
  *(undefined1 *)((longlong)param_1 + 0x125) = *(undefined1 *)((longlong)param_2 + 0x125);
  *(undefined1 *)((longlong)param_1 + 0x126) = *(undefined1 *)((longlong)param_2 + 0x126);
  *(undefined1 *)((longlong)param_1 + 0x127) = *(undefined1 *)((longlong)param_2 + 0x127);
  lVar7 = param_2[0x26];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = lVar7;
  lVar7 = param_2[0x28];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = lVar7;
  lVar7 = param_2[0x2a];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = lVar7;
  *(int *)(param_1 + 0x2b) = (int)param_2[0x2b];
  *(undefined4 *)((longlong)param_1 + 0x15c) = *(undefined4 *)((longlong)param_2 + 0x15c);
  *(int *)(param_1 + 0x2c) = (int)param_2[0x2c];
  *(undefined4 *)((longlong)param_1 + 0x164) = *(undefined4 *)((longlong)param_2 + 0x164);
  *(int *)(param_1 + 0x2d) = (int)param_2[0x2d];
  *(undefined4 *)((longlong)param_1 + 0x16c) = *(undefined4 *)((longlong)param_2 + 0x16c);
  *(char *)(param_1 + 0x2e) = (char)param_2[0x2e];
  return param_1;
}




/* FUN_1805e0730 @ 0x1805e0730 */

longlong * FUN_1805e0730(longlong *param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  longlong lVar7;
  longlong *plVar8;
  uint uVar9;
  longlong local_78;
  longlong lStack_70;
  longlong local_68;
  undefined4 local_60;
  longlong local_58;
  longlong lStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  longlong local_38;
  longlong lStack_30;
  
  lVar3 = *param_3;
  lVar4 = *param_2;
  uVar9 = *(uint *)(param_2 + 1);
  while( true ) {
    while( true ) {
      lVar5 = *(longlong *)
               (*(longlong *)(lVar4 + 8 + (ulonglong)(uVar9 >> 4) * 8) +
               (ulonglong)(uVar9 + (uVar9 >> 4) * -0x10) * 0x50);
      fVar1 = *(float *)(lVar5 + 0xcc4);
      fVar2 = *(float *)(*param_4 + 0xcc4);
      if (fVar1 == fVar2) {
        bVar6 = *(float *)(lVar5 + 0xcb0) < *(float *)(*param_4 + 0xcb0);
      }
      else {
        bVar6 = fVar1 < fVar2;
      }
      if (!bVar6) break;
      uVar9 = uVar9 + 1;
      *(uint *)(param_2 + 1) = uVar9;
    }
    *(int *)(param_3 + 1) = (int)param_3[1] + -1;
    uVar9 = *(uint *)(param_3 + 1);
    while( true ) {
      lVar5 = *(longlong *)
               (*(longlong *)(lVar3 + 8 + (ulonglong)(uVar9 >> 4) * 8) +
               (ulonglong)(uVar9 + (uVar9 >> 4) * -0x10) * 0x50);
      fVar1 = *(float *)(*param_4 + 0xcc4);
      fVar2 = *(float *)(lVar5 + 0xcc4);
      if (fVar1 == fVar2) {
        bVar6 = *(float *)(*param_4 + 0xcb0) < *(float *)(lVar5 + 0xcb0);
      }
      else {
        bVar6 = fVar1 < fVar2;
      }
      if (!bVar6) break;
      uVar9 = uVar9 - 1;
      *(uint *)(param_3 + 1) = uVar9;
    }
    lVar5 = param_2[1];
    if ((int)uVar9 <= (int)lVar5) break;
    uVar9 = (uint)param_3[1] >> 4;
    lVar7 = *(longlong *)(*param_3 + 8 + (ulonglong)uVar9 * 8) +
            (ulonglong)((uint)param_3[1] + uVar9 * -0x10) * 0x50;
    uVar9 = (uint)param_2[1] >> 4;
    plVar8 = (longlong *)
             ((ulonglong)((uint)param_2[1] + uVar9 * -0x10) * 0x50 +
             *(longlong *)(*param_2 + 8 + (ulonglong)uVar9 * 8));
    local_78 = *plVar8;
    *plVar8 = 0;
    lStack_70 = plVar8[1];
    plVar8[1] = 0;
    local_68 = plVar8[2];
    plVar8[2] = 0;
    local_60 = (undefined4)plVar8[3];
    *(int *)(plVar8 + 3) = (int)plVar8[3];
    local_58 = plVar8[4];
    lStack_50 = plVar8[5];
    local_48 = (undefined4)plVar8[6];
    uStack_44 = *(undefined4 *)((longlong)plVar8 + 0x34);
    uStack_40 = (undefined4)plVar8[7];
    uStack_3c = *(undefined4 *)((longlong)plVar8 + 0x3c);
    local_38 = plVar8[8];
    lStack_30 = plVar8[9];
    FUN_1805dca30(plVar8,lVar7);
    FUN_1805dca30(lVar7,&local_78);
    if (local_78 != 0) {
      FUN_18074b280();
    }
    uVar9 = (int)lVar5 + 1;
    *(uint *)(param_2 + 1) = uVar9;
  }
  lVar3 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar3;
  return param_1;
}




/* FUN_1805e09b0 @ 0x1805e09b0 */

void FUN_1805e09b0(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong lStack_80;
  longlong local_78;
  undefined4 local_70;
  longlong local_68;
  longlong lStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong local_48;
  longlong lStack_40;
  
  lVar5 = param_1[1];
  uVar8 = (ulonglong)(int)param_2[1];
  if (1 < (longlong)(uVar8 - (longlong)(int)lVar5)) {
    lVar2 = *param_1;
    uVar9 = (uint)param_1[1];
    do {
      lVar3 = *param_2;
      lVar4 = param_2[1];
      uVar7 = (int)lVar4 - 1;
      uVar1 = (ulonglong)(uVar7 >> 4);
      lVar10 = (ulonglong)(uVar7 & 0xf) * 0x50;
      plVar6 = (longlong *)(*(longlong *)(lVar3 + 8 + uVar1 * 8) + lVar10);
      local_88 = *plVar6;
      *plVar6 = 0;
      lStack_80 = plVar6[1];
      plVar6[1] = 0;
      local_78 = plVar6[2];
      plVar6[2] = 0;
      local_70 = (undefined4)plVar6[3];
      *(int *)(plVar6 + 3) = (int)plVar6[3];
      local_68 = plVar6[4];
      lStack_60 = plVar6[5];
      local_58 = (undefined4)plVar6[6];
      uStack_54 = *(undefined4 *)((longlong)plVar6 + 0x34);
      uStack_50 = (undefined4)plVar6[7];
      uStack_4c = *(undefined4 *)((longlong)plVar6 + 0x3c);
      local_48 = plVar6[8];
      lStack_40 = plVar6[9];
      FUN_1805dca30(*(longlong *)(lVar3 + 8 + uVar1 * 8) + lVar10,
                    *(longlong *)(lVar2 + (ulonglong)(uVar9 >> 4) * 8 + 8) +
                    (ulonglong)(uVar9 + (uVar9 >> 4) * -0x10) * 0x50);
      local_98 = *param_1;
      lStack_90 = param_1[1];
      FUN_1805e0ce0(&local_98,0,((longlong)(int)lVar4 - (longlong)(int)uVar9) + -1,0,&local_88);
      if (local_88 != 0) {
        FUN_18074b280();
      }
      uVar7 = (int)uVar8 - 1;
      uVar8 = (ulonglong)uVar7;
      *(uint *)(param_2 + 1) = uVar7;
    } while (1 < (longlong)(int)uVar7 - (longlong)(int)lVar5);
  }
  return;
}




/* FUN_1805e0b70 @ 0x1805e0b70 */

void FUN_1805e0b70(longlong param_1,longlong param_2,longlong param_3,longlong param_4,void *param_5
                  )

{
  void *_Src;
  float fVar1;
  float fVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  while( true ) {
    lVar6 = param_4 * 2;
    lVar4 = lVar6 + 2;
    if (param_3 <= lVar4) break;
    lVar5 = lVar4 * 0xcd0;
    fVar1 = *(float *)(lVar5 + 0xcc4 + param_1);
    fVar2 = *(float *)(lVar5 + -0xc + param_1);
    if (fVar1 == fVar2) {
      bVar3 = *(float *)(lVar5 + 0xcb0 + param_1) < *(float *)(lVar5 + -0x20 + param_1);
    }
    else {
      bVar3 = fVar1 < fVar2;
    }
    lVar6 = lVar6 + 1;
    if (!bVar3) {
      lVar6 = lVar4;
    }
    memcpy((void *)(param_4 * 0xcd0 + param_1),(void *)(lVar6 * 0xcd0 + param_1),0xcd0);
    param_4 = lVar6;
  }
  if (lVar4 == param_3) {
    memcpy((void *)(param_4 * 0xcd0 + param_1),(void *)(lVar4 * 0xcd0 + -0xcd0 + param_1),0xcd0);
    param_4 = lVar6 + 1;
  }
  while (param_2 < param_4) {
    lVar6 = param_4 + -1 >> 1;
    _Src = (void *)(lVar6 * 0xcd0 + param_1);
    if (*(float *)((longlong)_Src + 0xcc4) == *(float *)((longlong)param_5 + 0xcc4)) {
      bVar3 = *(float *)((longlong)_Src + 0xcb0) < *(float *)((longlong)param_5 + 0xcb0);
    }
    else {
      bVar3 = *(float *)((longlong)_Src + 0xcc4) < *(float *)((longlong)param_5 + 0xcc4);
    }
    if (!bVar3) break;
    memcpy((void *)(param_4 * 0xcd0 + param_1),_Src,0xcd0);
    param_4 = lVar6;
  }
  memcpy((void *)(param_4 * 0xcd0 + param_1),param_5,0xcd0);
  return;
}




/* FUN_1805e0ce0 @ 0x1805e0ce0 */

void FUN_1805e0ce0(longlong *param_1,undefined8 param_2,longlong param_3,longlong param_4,
                  undefined8 param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  longlong *plVar14;
  longlong *plVar15;
  uint uVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong local_48;
  longlong lStack_40;
  longlong local_38;
  undefined4 local_30;
  
  uVar18 = 0xfffffffffffffffe;
  lVar13 = param_4 * 2 + 2;
  if (lVar13 < param_3) {
    iVar3 = (int)param_1[1];
    lVar4 = *param_1;
    lVar17 = param_4;
    do {
      uVar12 = (int)lVar13 + iVar3 + -1;
      uVar10 = uVar12 >> 4;
      uVar16 = (int)lVar13 + iVar3;
      uVar11 = uVar16 >> 4;
      lVar5 = *(longlong *)
               (*(longlong *)(lVar4 + 8 + (ulonglong)uVar11 * 8) +
               (ulonglong)(uVar16 + uVar11 * -0x10) * 0x50);
      lVar6 = *(longlong *)
               (*(longlong *)(lVar4 + 8 + (ulonglong)uVar10 * 8) +
               (ulonglong)(uVar12 + uVar10 * -0x10) * 0x50);
      fVar1 = *(float *)(lVar5 + 0xcc4);
      fVar2 = *(float *)(lVar6 + 0xcc4);
      if (fVar1 == fVar2) {
        bVar7 = *(float *)(lVar5 + 0xcb0) < *(float *)(lVar6 + 0xcb0);
      }
      else {
        bVar7 = fVar1 < fVar2;
      }
      param_4 = lVar13 + -1;
      if (!bVar7) {
        param_4 = lVar13;
      }
      uVar11 = iVar3 + (int)param_4;
      uVar10 = uVar11 >> 4;
      plVar15 = (longlong *)
                (*(longlong *)(lVar4 + 8 + (ulonglong)uVar10 * 8) +
                (ulonglong)(uVar11 + uVar10 * -0x10) * 0x50);
      uVar11 = (int)lVar17 + iVar3;
      uVar10 = uVar11 >> 4;
      plVar14 = (longlong *)
                (*(longlong *)(lVar4 + 8 + (ulonglong)uVar10 * 8) +
                (ulonglong)(uVar11 + uVar10 * -0x10) * 0x50);
      if (plVar14 != plVar15) {
        plVar14[1] = *plVar14;
        lVar13 = *plVar14;
        *plVar14 = 0;
        lVar17 = plVar14[1];
        plVar14[1] = 0;
        lVar5 = plVar14[2];
        plVar14[2] = 0;
        lVar6 = plVar14[3];
        *(int *)(plVar14 + 3) = (int)plVar14[3];
        local_48 = *plVar14;
        *plVar14 = lVar13;
        lStack_40 = plVar14[1];
        plVar14[1] = lVar17;
        local_38 = plVar14[2];
        plVar14[2] = lVar5;
        local_30 = (undefined4)plVar14[3];
        *(int *)(plVar14 + 3) = (int)lVar6;
        if (local_48 != 0) {
          FUN_18074b280(local_48);
        }
        lVar13 = *plVar14;
        *plVar14 = *plVar15;
        *plVar15 = lVar13;
        lVar13 = plVar14[1];
        plVar14[1] = plVar15[1];
        plVar15[1] = lVar13;
        lVar13 = plVar14[2];
        plVar14[2] = plVar15[2];
        plVar15[2] = lVar13;
        lVar13 = plVar14[3];
        *(int *)(plVar14 + 3) = (int)plVar15[3];
        *(int *)(plVar15 + 3) = (int)lVar13;
      }
      lVar13 = plVar15[5];
      plVar14[4] = plVar15[4];
      plVar14[5] = lVar13;
      uVar8 = *(undefined4 *)((longlong)plVar15 + 0x34);
      lVar13 = plVar15[7];
      uVar9 = *(undefined4 *)((longlong)plVar15 + 0x3c);
      *(int *)(plVar14 + 6) = (int)plVar15[6];
      *(undefined4 *)((longlong)plVar14 + 0x34) = uVar8;
      *(int *)(plVar14 + 7) = (int)lVar13;
      *(undefined4 *)((longlong)plVar14 + 0x3c) = uVar9;
      uVar8 = *(undefined4 *)((longlong)plVar15 + 0x44);
      lVar13 = plVar15[9];
      uVar9 = *(undefined4 *)((longlong)plVar15 + 0x4c);
      *(int *)(plVar14 + 8) = (int)plVar15[8];
      *(undefined4 *)((longlong)plVar14 + 0x44) = uVar8;
      *(int *)(plVar14 + 9) = (int)lVar13;
      *(undefined4 *)((longlong)plVar14 + 0x4c) = uVar9;
      lVar13 = param_4 * 2 + 2;
      lVar17 = param_4;
    } while (lVar13 < param_3);
  }
  if (lVar13 == param_3) {
    uVar12 = (int)param_1[1] + -1 + (int)lVar13;
    uVar10 = uVar12 >> 4;
    lVar4 = *(longlong *)(*param_1 + 8 + (ulonglong)uVar10 * 8);
    uVar16 = (int)param_1[1] + (int)param_4;
    uVar11 = uVar16 >> 4;
    lVar17 = (ulonglong)(uVar16 + uVar11 * -0x10) * 0x50;
    FUN_1805dca30(*(longlong *)(*param_1 + 8 + (ulonglong)uVar11 * 8) + lVar17,
                  (ulonglong)(uVar12 + uVar10 * -0x10) * 0x50 + lVar4,lVar17,lVar4,uVar18);
    param_4 = lVar13 + -1;
  }
  local_58 = (undefined4)*param_1;
  uStack_54 = *(undefined4 *)((longlong)param_1 + 4);
  uStack_50 = (undefined4)param_1[1];
  uStack_4c = *(undefined4 *)((longlong)param_1 + 0xc);
  FUN_1805e0f90(&local_58,param_2,param_4,param_5);
  return;
}




/* FUN_1805e0f90 @ 0x1805e0f90 */

void FUN_1805e0f90(longlong *param_1,longlong param_2,longlong param_3,longlong *param_4)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  longlong lVar13;
  uint uVar14;
  longlong *plVar15;
  longlong lVar16;
  longlong *plVar17;
  
  if (param_2 < param_3) {
    lVar10 = param_1[1];
    lVar3 = *param_1;
    do {
      lVar16 = param_3 + -1 >> 1;
      uVar14 = (int)lVar16 + (int)lVar10;
      uVar12 = uVar14 >> 4;
      lVar13 = (ulonglong)(uVar14 + uVar12 * -0x10) * 0x50;
      lVar4 = *(longlong *)(*(longlong *)(lVar3 + 8 + (ulonglong)uVar12 * 8) + lVar13);
      fVar1 = *(float *)(lVar4 + 0xcc4);
      fVar2 = *(float *)(*param_4 + 0xcc4);
      if (fVar1 == fVar2) {
        bVar7 = *(float *)(lVar4 + 0xcb0) < *(float *)(*param_4 + 0xcb0);
      }
      else {
        bVar7 = fVar1 < fVar2;
      }
      if (!bVar7) break;
      plVar17 = (longlong *)(*(longlong *)(lVar3 + 8 + (ulonglong)uVar12 * 8) + lVar13);
      uVar14 = (int)param_3 + (int)lVar10;
      uVar12 = uVar14 >> 4;
      plVar15 = (longlong *)
                (*(longlong *)(lVar3 + 8 + (ulonglong)uVar12 * 8) +
                (ulonglong)(uVar14 + uVar12 * -0x10) * 0x50);
      if (plVar15 != plVar17) {
        plVar15[1] = *plVar15;
        lVar4 = *plVar15;
        *plVar15 = 0;
        lVar13 = plVar15[1];
        plVar15[1] = 0;
        lVar5 = plVar15[2];
        plVar15[2] = 0;
        lVar11 = plVar15[3];
        *(int *)(plVar15 + 3) = (int)plVar15[3];
        lVar6 = *plVar15;
        *plVar15 = lVar4;
        plVar15[1] = lVar13;
        plVar15[2] = lVar5;
        *(int *)(plVar15 + 3) = (int)lVar11;
        if (lVar6 != 0) {
          FUN_18074b280(lVar6);
        }
        lVar4 = *plVar15;
        *plVar15 = *plVar17;
        *plVar17 = lVar4;
        lVar4 = plVar15[1];
        plVar15[1] = plVar17[1];
        plVar17[1] = lVar4;
        lVar4 = plVar15[2];
        plVar15[2] = plVar17[2];
        plVar17[2] = lVar4;
        lVar4 = plVar15[3];
        *(int *)(plVar15 + 3) = (int)plVar17[3];
        *(int *)(plVar17 + 3) = (int)lVar4;
      }
      lVar4 = plVar17[5];
      plVar15[4] = plVar17[4];
      plVar15[5] = lVar4;
      uVar8 = *(undefined4 *)((longlong)plVar17 + 0x34);
      lVar4 = plVar17[7];
      uVar9 = *(undefined4 *)((longlong)plVar17 + 0x3c);
      *(int *)(plVar15 + 6) = (int)plVar17[6];
      *(undefined4 *)((longlong)plVar15 + 0x34) = uVar8;
      *(int *)(plVar15 + 7) = (int)lVar4;
      *(undefined4 *)((longlong)plVar15 + 0x3c) = uVar9;
      uVar8 = *(undefined4 *)((longlong)plVar17 + 0x44);
      lVar4 = plVar17[9];
      uVar9 = *(undefined4 *)((longlong)plVar17 + 0x4c);
      *(int *)(plVar15 + 8) = (int)plVar17[8];
      *(undefined4 *)((longlong)plVar15 + 0x44) = uVar8;
      *(int *)(plVar15 + 9) = (int)lVar4;
      *(undefined4 *)((longlong)plVar15 + 0x4c) = uVar9;
      param_3 = lVar16;
    } while (param_2 < lVar16);
  }
  uVar14 = (int)param_1[1] + (int)param_3;
  uVar12 = uVar14 >> 4;
  FUN_1805dca30(*(longlong *)(*param_1 + 8 + (ulonglong)uVar12 * 8) +
                (ulonglong)(uVar14 + uVar12 * -0x10) * 0x50,param_4);
  return;
}




/* FUN_1805e11ac @ 0x1805e11ac */

void FUN_1805e11ac(longlong param_1)

{
  FUN_1805cbb90(param_1 + -0x10);
  return;
}




/* FUN_1805e11c0 @ 0x1805e11c0 */

undefined8 * FUN_1805e11c0(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar4;
  uVar4 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar4;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0x24);
  uVar2 = *(undefined4 *)(param_2 + 5);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((longlong)param_1 + 0x24) = uVar1;
  *(undefined4 *)(param_1 + 5) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x2c) = uVar3;
  param_1[6] = param_2[6];
  FUN_1803be190(param_1 + 7,param_2 + 7);
  return param_1;
}




/* FUN_1805e1200 @ 0x1805e1200 */

undefined8 * FUN_1805e1200(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int iVar4;
  longlong lVar5;
  
  uVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar2;
  uVar2 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar2;
  uVar2 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar2;
  param_1[6] = param_2[6];
  _eh_vector_constructor_iterator_(param_1 + 7,0x30,4,FUN_1801f28e0,varstring_destroy);
  iVar1 = *(int *)(param_2 + 0x1f);
  *(int *)(param_1 + 0x1f) = iVar1;
  iVar4 = 0;
  if (0 < iVar1) {
    puVar3 = param_1 + 0xb;
    lVar5 = (longlong)param_2 + (0x38 - (longlong)(param_1 + 7));
    do {
      varstring_move_assign(puVar3 + -4,lVar5 + -0x20 + (longlong)puVar3);
      *(undefined4 *)puVar3 = *(undefined4 *)(lVar5 + (longlong)puVar3);
      *(undefined4 *)((longlong)puVar3 + 4) = *(undefined4 *)(lVar5 + 4 + (longlong)puVar3);
      *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(lVar5 + 8 + (longlong)puVar3);
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 6;
    } while (iVar4 < *(int *)(param_1 + 0x1f));
  }
  *(int *)(param_2 + 0x1f) = 0;
  return param_1;
}




/* FUN_1805e12e0 @ 0x1805e12e0 */

void * FUN_1805e12e0(void *param_1,ulonglong param_2)

{
  FUN_1805e1320();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805e1320 @ 0x1805e1320 */

void FUN_1805e1320(undefined8 *param_1)

{
  *param_1 = rglIO_Stream::vftable;
  param_1[7] = rglVarString::vftable;
  if (param_1[8] != 0) {
    FUN_18074b280();
  }
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[7] = rglString_base::vftable;
  param_1[1] = rglVarString::vftable;
  if (param_1[2] != 0) {
    FUN_18074b280();
  }
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = rglString_base::vftable;
  return;
}




/* FUN_1805e13c0 @ 0x1805e13c0 */

void FUN_1805e13c0(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar5;
  ulonglong uVar4;
  
  lVar2 = *param_1;
  uVar4 = 0;
  if ((((lVar2 != 0) &&
       (*(longlong *)(lVar2 + 0x1e0) - (longlong)*(longlong **)(lVar2 + 0x1d8) >> 3 != 0)) &&
      (lVar2 = *(longlong *)(**(longlong **)(lVar2 + 0x1d8) + 0x298), lVar2 != 0)) &&
     (lVar2 = *(longlong *)(lVar2 + 0x250), lVar2 != 0)) {
    *(undefined8 *)(lVar2 + 0x48) = 0;
    *(undefined8 *)(lVar2 + 0x50) = 0;
  }
  lVar2 = param_1[1];
  if (lVar2 != 0) {
    FUN_1805e13c0(lVar2);
    FUN_18074b280(lVar2);
  }
  param_1[1] = 0;
  plVar1 = param_1 + 2;
  lVar2 = *plVar1;
  uVar5 = uVar4;
  if (param_1[3] - lVar2 >> 3 != 0) {
    do {
      lVar2 = *(longlong *)(uVar5 + lVar2);
      if (lVar2 != 0) {
        FUN_1805e13c0(lVar2);
        FUN_18074b280(lVar2);
      }
      *(undefined8 *)(uVar5 + *plVar1) = 0;
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
      lVar2 = *plVar1;
      uVar5 = uVar5 + 8;
    } while ((ulonglong)(longlong)(int)uVar3 < (ulonglong)(param_1[3] - lVar2 >> 3));
  }
  param_1[3] = lVar2;
  if ((longlong *)param_1[0x10] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x10] + 0x38))();
  }
  if ((longlong *)param_1[0xf] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xf] + 0x38))();
  }
  if ((longlong *)param_1[0xe] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xe] + 0x38))();
  }
  if ((longlong *)param_1[0xd] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xd] + 0x38))();
  }
  if ((longlong *)param_1[0xc] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xc] + 0x38))();
  }
  if ((longlong *)param_1[0xb] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xb] + 0x38))();
  }
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* FUN_1805e1540 @ 0x1805e1540 */

void FUN_1805e1540(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  uVar3 = DAT_180b28980;
  fVar5 = param_1[10];
  fVar7 = param_1[1];
  fVar11 = param_1[0xd];
  param_2[2] = 0.0;
  param_2[3] = 0.0;
  fVar1 = param_1[4];
  fVar6 = (float)((uint)(fVar5 * fVar11) ^ uVar3);
  fVar11 = param_1[0xc];
  fVar8 = fVar7 * fVar5;
  fVar9 = param_1[5] * fVar5;
  fVar2 = *param_1;
  param_2[1] = (float)((uint)fVar8 ^ uVar3);
  fVar10 = param_1[5];
  *param_2 = fVar9;
  fVar4 = DAT_180b26e1c;
  param_2[4] = (float)((uint)(fVar1 * fVar5) ^ uVar3);
  param_2[5] = fVar2 * fVar5;
  param_2[6] = 0.0;
  param_2[7] = 0.0;
  param_2[8] = 0.0;
  param_2[9] = 0.0;
  fVar12 = fVar2 * fVar10 - fVar1 * fVar7;
  param_2[0xb] = 0.0;
  fVar10 = (float)((uint)(fVar1 * fVar6) ^ uVar3) - fVar11 * fVar9;
  param_2[10] = fVar12;
  param_2[0xc] = fVar10;
  fVar11 = fVar11 * fVar8 + fVar2 * fVar6;
  fVar7 = param_1[0xe] * fVar7 * fVar1 - param_1[0xe] * param_1[5] * fVar2;
  param_2[0xd] = fVar11;
  fVar6 = fVar2 * *param_2 + fVar1 * param_2[1];
  param_2[0xe] = fVar7;
  fVar5 = fVar2 * fVar9 - fVar1 * fVar8;
  param_2[0xf] = fVar5;
  if (fVar6 != fVar4) {
    fVar4 = fVar4 / fVar6;
    *param_2 = fVar4 * *param_2;
    param_2[1] = fVar4 * param_2[1];
    param_2[5] = fVar4 * param_2[5];
    param_2[4] = fVar4 * param_2[4];
    param_2[10] = fVar12 * fVar4;
    param_2[0xc] = fVar10 * fVar4;
    param_2[0xd] = fVar11 * fVar4;
    param_2[0xe] = fVar7 * fVar4;
    param_2[0xf] = fVar5 * fVar4;
  }
  return;
}




/* FUN_1805e1740 @ 0x1805e1740 */

void FUN_1805e1740(float *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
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
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_68 = *param_2;
  local_64 = param_2[1];
  local_60 = param_2[2];
  local_54 = param_2[5];
  local_58 = param_2[4];
  local_48 = param_2[8];
  local_50 = param_2[6];
  local_40 = param_2[10];
  local_44 = param_2[9];
  local_34 = param_2[0xd];
  local_38 = param_2[0xc];
  local_30 = param_2[0xe];
  local_2c = DAT_180b26e1c;
  local_5c = 0;
  local_4c = 0;
  local_3c = 0;
  FUN_1805e1540(&local_68,&local_b8);
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[2];
  param_1[3] = 1.0;
  *param_1 = fVar2 * local_b8 + fVar1 * local_a8 + fVar3 * local_98 + local_88;
  param_1[1] = fVar2 * local_b4 + fVar1 * local_a4 + fVar3 * local_94 + local_84;
  param_1[2] = fVar2 * local_b0 + fVar1 * local_a0 + fVar3 * local_90 + local_80;
  param_1[3] = fVar2 * local_ac + fVar1 * local_9c + fVar3 * local_8c + local_7c;
  param_1[7] = 1.0;
  fVar1 = param_1[4];
  fVar2 = param_1[5];
  fVar3 = param_1[6];
  param_1[4] = fVar1 * local_b8 + fVar2 * local_a8 + fVar3 * local_98 + local_88;
  param_1[5] = fVar1 * local_b4 + fVar2 * local_a4 + fVar3 * local_94 + local_84;
  param_1[6] = fVar1 * local_b0 + fVar2 * local_a0 + fVar3 * local_90 + local_80;
  param_1[7] = fVar1 * local_ac + fVar2 * local_9c + fVar3 * local_8c + local_7c;
  return;
}




/* FUN_1805e19b0 @ 0x1805e19b0 */

void FUN_1805e19b0(float *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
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
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_68 = *param_2;
  local_64 = param_2[1];
  local_60 = param_2[2];
  local_54 = param_2[5];
  local_58 = param_2[4];
  local_48 = param_2[8];
  local_50 = param_2[6];
  local_40 = param_2[10];
  local_44 = param_2[9];
  local_34 = param_2[0xd];
  local_38 = param_2[0xc];
  local_30 = param_2[0xe];
  local_2c = DAT_180b26e1c;
  local_5c = 0;
  local_4c = 0;
  local_3c = 0;
  matrix4_inverse(&local_68,&local_b8);
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[2];
  param_1[3] = 1.0;
  *param_1 = fVar2 * local_b8 + fVar1 * local_a8 + fVar3 * local_98 + local_88;
  param_1[1] = fVar2 * local_b4 + fVar1 * local_a4 + fVar3 * local_94 + local_84;
  param_1[2] = fVar2 * local_b0 + fVar1 * local_a0 + fVar3 * local_90 + local_80;
  param_1[3] = fVar2 * local_ac + fVar1 * local_9c + fVar3 * local_8c + local_7c;
  param_1[7] = 1.0;
  fVar1 = param_1[4];
  fVar2 = param_1[5];
  fVar3 = param_1[6];
  param_1[4] = fVar1 * local_b8 + fVar2 * local_a8 + fVar3 * local_98 + local_88;
  param_1[5] = fVar1 * local_b4 + fVar2 * local_a4 + fVar3 * local_94 + local_84;
  param_1[6] = fVar1 * local_b0 + fVar2 * local_a0 + fVar3 * local_90 + local_80;
  param_1[7] = fVar1 * local_ac + fVar2 * local_9c + fVar3 * local_8c + local_7c;
  return;
}




/* FUN_1805e1c20 @ 0x1805e1c20 */

void FUN_1805e1c20(undefined8 *param_1)

{
  *(undefined1 *)*param_1 = 0;
  return;
}




/* FUN_1805e1c30 @ 0x1805e1c30 */

undefined8 FUN_1805e1c30(void)

{
  switch(*(undefined4 *)(DAT_180d91da8 + 0x150)) {
  default:
    return 0;
  case 1:
    return 1;
  case 2:
    return 3;
  case 3:
    return 5;
  case 4:
    return 10;
  case 5:
    return 99;
  }
}




/* FUN_1805e1c90 @ 0x1805e1c90 */

void FUN_1805e1c90(longlong *param_1,int param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  uVar3 = (ulonglong)param_2;
  lVar2 = param_1[4];
  if (uVar3 < (ulonglong)(param_1[5] - lVar2 >> 3)) {
    *(undefined4 *)(lVar2 + uVar3 * 8) = 0xffffffff;
    *(undefined2 *)(lVar2 + 4 + uVar3 * 8) = 0;
  }
  lVar2 = param_1[1];
  lVar4 = *param_1;
  param_2 = param_2 * 0x10;
  if ((ulonglong)(longlong)param_2 < (ulonglong)(lVar2 - lVar4 >> 5)) {
    puVar1 = (undefined8 *)(uVar3 * 0x200 + lVar4);
    *(undefined8 *)((longlong)puVar1 + 0xc) = DAT_180da5428;
    *puVar1 = 0;
    *(undefined8 *)((longlong)puVar1 + 0x14) = DAT_180da5428;
    *(undefined2 *)(puVar1 + 1) = 0x101;
    lVar2 = param_1[1];
    lVar4 = *param_1;
  }
  if ((ulonglong)(longlong)(param_2 + 1) < (ulonglong)(lVar2 - lVar4 >> 5)) {
    lVar2 = uVar3 * 0x200;
    *(undefined8 *)(lVar2 + 0x2c + lVar4) = DAT_180da5428;
    *(undefined8 *)(lVar2 + 0x20 + lVar4) = 0;
    *(undefined8 *)(lVar2 + 0x34 + lVar4) = DAT_180da5428;
    *(undefined2 *)(lVar2 + 0x28 + lVar4) = 0x101;
    lVar2 = param_1[1];
    lVar4 = *param_1;
  }
  if ((ulonglong)(longlong)(param_2 + 2) < (ulonglong)(lVar2 - lVar4 >> 5)) {
    lVar2 = uVar3 * 0x200;
    *(undefined8 *)(lVar2 + 0x4c + lVar4) = DAT_180da5428;
    *(undefined8 *)(lVar2 + 0x40 + lVar4) = 0;
    *(undefined8 *)(lVar2 + 0x54 + lVar4) = DAT_180da5428;
    *(undefined2 *)(lVar2 + 0x48 + lVar4) = 0x101;
    lVar2 = param_1[1];
    lVar4 = *param_1;
  }
  if ((ulonglong)(longlong)(param_2 + 3) < (ulonglong)(lVar2 - lVar4 >> 5)) {
    lVar2 = uVar3 * 0x200;
    *(undefined8 *)(lVar2 + 0x6c + lVar4) = DAT_180da5428;
    *(undefined8 *)(lVar2 + 0x60 + lVar4) = 0;
    *(undefined8 *)(lVar2 + 0x74 + lVar4) = DAT_180da5428;
    *(undefined2 *)(lVar2 + 0x68 + lVar4) = 0x101;
    lVar2 = param_1[1];
    lVar4 = *param_1;
  }
  if ((ulonglong)(longlong)(param_2 + 4) < (ulonglong)(lVar2 - lVar4 >> 5)) {
    lVar2 = uVar3 * 0x200;
    *(undefined8 *)(lVar2 + 0x8c + lVar4) = DAT_180da5428;
    *(undefined8 *)(lVar2 + 0x80 + lVar4) = 0;
    *(undefined8 *)(lVar2 + 0x94 + lVar4) = DAT_180da5428;
    *(undefined2 *)(lVar2 + 0x88 + lVar4) = 0x101;
    lVar2 = param_1[1];
    lVar4 = *param_1;
  }
  if ((ulonglong)(longlong)(param_2 + 5) < (ulonglong)(lVar2 - lVar4 >> 5)) {
    lVar2 = uVar3 * 0x200;
    *(undefined8 *)(lVar2 + 0xac + lVar4) = DAT_180da5428;
    *(undefined8 *)(lVar2 + 0xa0 + lVar4) = 0;
    *(undefined8 *)(lVar2 + 0xb4 + lVar4) = DAT_180da5428;
    *(undefined2 *)(lVar2 + 0xa8 + lVar4) = 0x101;
    lVar2 = param_1[1];
    lVar4 = *param_1;
  }
  if ((ulonglong)(longlong)(param_2 + 6) < (ulonglong)(lVar2 - lVar4 >> 5)) {
    lVar2 = uVar3 * 0x200;
    *(undefined8 *)(lVar2 + 0xcc + lVar4) = DAT_180da5428;
    *(undefined8 *)(lVar2 + 0xc0 + lVar4) = 0;
    *(undefined8 *)(lVar2 + 0xd4 + lVar4) = DAT_180da5428;
    *(undefined2 *)(lVar2 + 200 + lVar4) = 0x101;
    lVar2 = param_1[1];
    lVar4 = *param_1;
  }
  if ((ulonglong)(longlong)(param_2 + 7) < (ulonglong)(lVar2 - lVar4 >> 5)) {
    lVar2 = uVar3 * 0x200;
    *(undefined8 *)(lVar2 + 0xec + lVar4) = DAT_180da5428;
    *(undefined8 *)(lVar2 + 0xe0 + lVar4) = 0;
    *(undefined8 *)(lVar2 + 0xf4 + lVar4) = DAT_180da5428;
    *(undefined2 *)(lVar2 + 0xe8 + lVar4) = 0x101;
    lVar2 = param_1[1];
    lVar4 = *param_1;
  }
  if ((ulonglong)(longlong)(param_2 + 8) < (ulonglong)(lVar2 - lVar4 >> 5)) {
    lVar2 = uVar3 * 0x200;
    *(undefined8 *)(lVar2 + 0x10c + lVar4) = DAT_180da5428;
    *(undefined8 *)(lVar2 + 0x100 + lVar4) = 0;
    *(undefined8 *)(lVar2 + 0x114 + lVar4) = DAT_180da5428;
    *(undefined2 *)(lVar2 + 0x108 + lVar4) = 0x101;
    lVar2 = param_1[1];
    lVar4 = *param_1;
  }
  if ((ulonglong)(longlong)(param_2 + 9) < (ulonglong)(lVar2 - lVar4 >> 5)) {
    lVar2 = uVar3 * 0x200;
    *(undefined8 *)(lVar2 + 300 + lVar4) = DAT_180da5428;
    *(undefined8 *)(lVar2 + 0x120 + lVar4) = 0;
    *(undefined8 *)(lVar2 + 0x134 + lVar4) = DAT_180da5428;
    *(undefined2 *)(lVar2 + 0x128 + lVar4) = 0x101;
    lVar2 = param_1[1];
    lVar4 = *param_1;
  }
  if ((ulonglong)(longlong)(param_2 + 10) < (ulonglong)(lVar2 - lVar4 >> 5)) {
    lVar2 = uVar3 * 0x200;
    *(undefined8 *)(lVar2 + 0x14c + lVar4) = DAT_180da5428;
    *(undefined8 *)(lVar2 + 0x140 + lVar4) = 0;
    *(undefined8 *)(lVar2 + 0x154 + lVar4) = DAT_180da5428;
    *(undefined2 *)(lVar2 + 0x148 + lVar4) = 0x101;
    lVar2 = param_1[1];
    lVar4 = *param_1;
  }
  if ((ulonglong)(longlong)(param_2 + 0xb) < (ulonglong)(lVar2 - lVar4 >> 5)) {
    lVar2 = uVar3 * 0x200;
    *(undefined8 *)(lVar2 + 0x16c + lVar4) = DAT_180da5428;
    *(undefined8 *)(lVar2 + 0x160 + lVar4) = 0;
    *(undefined8 *)(lVar2 + 0x174 + lVar4) = DAT_180da5428;
    *(undefined2 *)(lVar2 + 0x168 + lVar4) = 0x101;
    lVar2 = param_1[1];
    lVar4 = *param_1;
  }
  if ((ulonglong)(longlong)(param_2 + 0xc) < (ulonglong)(lVar2 - lVar4 >> 5)) {
    lVar2 = uVar3 * 0x200;
    *(undefined8 *)(lVar2 + 0x18c + lVar4) = DAT_180da5428;
    *(undefined8 *)(lVar2 + 0x180 + lVar4) = 0;
    *(undefined8 *)(lVar2 + 0x194 + lVar4) = DAT_180da5428;
    *(undefined2 *)(lVar2 + 0x188 + lVar4) = 0x101;
    lVar2 = param_1[1];
    lVar4 = *param_1;
  }
  if ((ulonglong)(longlong)(param_2 + 0xd) < (ulonglong)(lVar2 - lVar4 >> 5)) {
    lVar2 = uVar3 * 0x200;
    *(undefined8 *)(lVar2 + 0x1ac + lVar4) = DAT_180da5428;
    *(undefined8 *)(lVar2 + 0x1a0 + lVar4) = 0;
    *(undefined8 *)(lVar2 + 0x1b4 + lVar4) = DAT_180da5428;
    *(undefined2 *)(lVar2 + 0x1a8 + lVar4) = 0x101;
    lVar2 = param_1[1];
    lVar4 = *param_1;
  }
  if ((ulonglong)(longlong)(param_2 + 0xe) < (ulonglong)(lVar2 - lVar4 >> 5)) {
    lVar2 = uVar3 * 0x200;
    *(undefined8 *)(lVar2 + 0x1cc + lVar4) = DAT_180da5428;
    *(undefined8 *)(lVar2 + 0x1c0 + lVar4) = 0;
    *(undefined8 *)(lVar2 + 0x1d4 + lVar4) = DAT_180da5428;
    *(undefined2 *)(lVar2 + 0x1c8 + lVar4) = 0x101;
    lVar2 = param_1[1];
    lVar4 = *param_1;
  }
  if ((ulonglong)(longlong)(param_2 + 0xf) < (ulonglong)(lVar2 - lVar4 >> 5)) {
    lVar2 = uVar3 * 0x200;
    *(undefined8 *)(lVar2 + 0x1ec + lVar4) = DAT_180da5428;
    *(undefined8 *)(lVar2 + 0x1e0 + lVar4) = 0;
    *(undefined8 *)(lVar2 + 500 + lVar4) = DAT_180da5428;
    *(undefined2 *)(lVar2 + 0x1e8 + lVar4) = 0x101;
  }
  return;
}




/* FUN_1805e21e0 @ 0x1805e21e0 */

void FUN_1805e21e0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x228) {
    FUN_1805e2270(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1805e2250 @ 0x1805e2250 */

void FUN_1805e2250(void)

{
  FUN_1805e21e0();
  return;
}




/* FUN_1805e2270 @ 0x1805e2270 */

void FUN_1805e2270(longlong param_1)

{
  if (*(char *)(param_1 + 0x224) == '\0') {
    *(undefined8 *)(param_1 + 0x208) = *(undefined8 *)(param_1 + 0x200);
    *(undefined1 *)(param_1 + 0x224) = 1;
  }
  *(undefined4 *)(param_1 + 0x220) = 0;
  if (*(longlong *)(param_1 + 0x200) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_1805e22d0 @ 0x1805e22d0 */

void FUN_1805e22d0(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong *plVar3;
  
  uVar2 = 0;
  plVar3 = param_1;
  do {
    plVar3 = plVar3 + 1;
    if (*plVar3 != 0) {
      FUN_18074b280();
    }
    lVar1 = (longlong)(int)uVar2;
    uVar2 = uVar2 + 1;
    param_1[lVar1 + 1] = 0;
  } while (uVar2 < 0xff);
  return;
}




/* FUN_1805e2330 @ 0x1805e2330 */

undefined8 * FUN_1805e2330(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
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
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  *(undefined4 *)(param_1 + 0x4f) = 3;
  *(undefined1 *)((longlong)param_1 + 0x284) = 1;
  *(undefined4 *)(param_1 + 0x50) = 0;
  LOCK();
  *(undefined4 *)(param_1 + 0x51) = 0;
  UNLOCK();
  uVar2 = uVar1;
  do {
    param_1[(longlong)(int)uVar2 + 0x52] = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar2 + 0xa88) = 1;
    UNLOCK();
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0xff);
  LOCK();
  *(undefined4 *)(param_1 + 0x171) = 0;
  UNLOCK();
  do {
    param_1[(longlong)(int)uVar1 + 0x172] = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar1 + 5000) = 1;
    UNLOCK();
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0xff);
  return param_1;
}




/* FUN_1805e2440 @ 0x1805e2440 */

undefined4 * FUN_1805e2440(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[1] = 0x3f800000;
  param_1[2] = 0x3f800000;
  *(undefined1 *)(param_1 + 3) = 0;
  memset((void *)((longlong)param_1 + 0x15),0,0x1ff);
  *(undefined1 *)(param_1 + 0x85) = 0;
  memset((void *)((longlong)param_1 + 0x215),0,0x1ff);
  *(undefined2 *)(param_1 + 0x105) = 0;
  param_1[0x106] = 0;
  *(undefined1 *)(param_1 + 0x107) = 0;
  *(undefined **)(param_1 + 0x108) = PTR_180ae1378;
  *(undefined **)(param_1 + 0x10a) = PTR_180ae1378;
  *(undefined2 *)(param_1 + 0x10c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x432) = 0;
  param_1[0x10d] = 0;
  memset(param_1 + 0x10e,0,0x138);
  *(undefined8 *)(param_1 + 0x13a) = 0;
  return param_1;
}




/* FUN_1805e2510 @ 0x1805e2510 */

void FUN_1805e2510(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x588);
  if (plVar1 != (longlong *)0x0) {
    if (*(code **)(*plVar1 + 0xf0) == FUN_180652690) {
      plVar1[0x4a0] = 0;
      plVar1[0x4a1] = 0;
    }
    else {
      (**(code **)(*plVar1 + 0xf0))();
    }
    if ((*(uint *)(param_1 + 0x564) & 0x800) != 0) {
      lVar2 = *(longlong *)(param_1 + 0x588);
      *(undefined8 *)(lVar2 + 0x3498) = 0;
      *(undefined8 *)(lVar2 + 0x34a0) = 0;
    }
  }
  *(longlong *)(param_1 + 0x588) = param_2;
  if (param_2 != 0) {
    *(longlong *)(param_2 + 0x2500) = param_1;
    *(code **)(param_2 + 0x2508) = FUN_18060a6b0;
    lVar2 = *(longlong *)(param_1 + 0x588);
    *(code **)(lVar2 + 0x2518) = FUN_18060a880;
    *(longlong *)(lVar2 + 0x2510) = param_1;
  }
  if (*(char *)(param_1 + 0xb64) != '\0') {
    FUN_180692460(*(undefined8 *)(param_1 + 0x908),*(undefined8 *)(param_1 + 0x588));
    if (*(longlong *)(param_1 + 0x588) == 0) {
      lVar2 = *(longlong *)(param_1 + 0x908);
      *(undefined4 *)(lVar2 + 0xbc) = 0xffffffff;
      *(undefined8 *)(lVar2 + 0x48) = 0;
      *(undefined8 *)(lVar2 + 0x88) = 0;
      *(undefined8 *)(lVar2 + 0x90) = 0;
      *(undefined8 *)(lVar2 + 0x98) = 0xffffffffffffffff;
      *(undefined8 *)(lVar2 + 0xa0) = 0;
      *(undefined4 *)(lVar2 + 0xa8) = 0xffffffff;
      *(undefined1 *)(lVar2 + 0xac) = 0xff;
      *(undefined8 *)(lVar2 + 0xb0) = 0;
      *(undefined4 *)(lVar2 + 0xb8) = 0;
    }
  }
  return;
}




/* FUN_1805e2650 @ 0x1805e2650 */

float * FUN_1805e2650(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_3[1];
  fVar2 = *param_3;
  fVar3 = param_1[1];
  fVar4 = param_1[5];
  *param_2 = fVar1 * param_1[4] + fVar2 * *param_1;
  param_2[1] = fVar2 * fVar3 + fVar1 * fVar4;
  return param_2;
}




/* FUN_1805e2690 @ 0x1805e2690 */

void FUN_1805e2690(longlong param_1,undefined2 param_2)

{
  if (*(byte *)(param_1 + 0x40) < 0x20) {
    *(undefined2 *)(param_1 + (ulonglong)*(byte *)(param_1 + 0x40) * 2) = param_2;
    *(char *)(param_1 + 0x40) = *(char *)(param_1 + 0x40) + '\x01';
  }
  return;
}




/* FUN_1805e26b0 @ 0x1805e26b0 */

float * FUN_1805e26b0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = param_3[1];
  fVar2 = *param_3;
  fVar3 = param_1[4];
  param_2[2] = param_3[2];
  fVar4 = *param_1;
  param_2[3] = 3.4028235e+38;
  fVar5 = param_1[1];
  fVar6 = param_1[5];
  *param_2 = fVar1 * fVar3 + fVar2 * fVar4;
  param_2[1] = fVar2 * fVar5 + fVar1 * fVar6;
  return param_2;
}




/* FUN_1805e2700 @ 0x1805e2700 */

float * FUN_1805e2700(longlong param_1,float *param_2,float *param_3)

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
  
  fVar1 = *(float *)(param_1 + 0x6c);
  fVar2 = *(float *)(param_1 + 0x70);
  fVar3 = param_3[4];
  param_2[3] = 3.4028235e+38;
  fVar4 = *(float *)(param_1 + 0x68);
  fVar5 = param_3[2];
  fVar6 = param_3[1];
  fVar7 = param_3[6];
  fVar8 = param_3[5];
  fVar9 = param_3[10];
  fVar10 = param_3[9];
  *param_2 = fVar1 * fVar3 + fVar4 * *param_3 + fVar2 * param_3[8];
  param_2[2] = fVar4 * fVar5 + fVar1 * fVar7 + fVar2 * fVar9;
  param_2[1] = fVar4 * fVar6 + fVar1 * fVar8 + fVar2 * fVar10;
  return param_2;
}




/* FUN_1805e27a0 @ 0x1805e27a0 */

undefined8 * FUN_1805e27a0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0xff;
  *(undefined4 *)((longlong)param_1 + 0x24) = 0x7f7fffff;
  return param_1;
}




/* FUN_1805e27c0 @ 0x1805e27c0 */

void FUN_1805e27c0(longlong param_1)

{
  *(undefined4 *)(param_1 + 0xc20) = 0;
  *(undefined1 *)(param_1 + 0xc24) = 0;
  memset((void *)(param_1 + 0xc28),0,0x80);
  *(undefined8 *)(param_1 + 0xca8) = 0;
  *(undefined4 *)(param_1 + 0xcb0) = 0xbf800000;
  *(undefined8 *)(param_1 + 0xcb4) = 0;
  *(undefined4 *)(param_1 + 0xcbc) = 0;
  *(undefined2 *)(param_1 + 0xcc0) = 0xffff;
  *(undefined1 *)(param_1 + 0xcc2) = 0xff;
  *(undefined8 *)(param_1 + 0xcc4) = 0;
  *(undefined1 *)(param_1 + 0xccc) = 0;
  return;
}




/* FUN_1805e2840 @ 0x1805e2840 */

undefined8 * FUN_1805e2840(undefined8 *param_1)

{
  param_1[1] = 0x3f800000;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  return param_1;
}




/* FUN_1805e2860 @ 0x1805e2860 */

ulonglong FUN_1805e2860(longlong param_1,uint param_2)

{
  ulonglong in_RAX;
  
  if ((ulonglong)*(byte *)(param_1 + 0x40) != 0) {
    in_RAX = 0;
    do {
      if (*(ushort *)(param_1 + in_RAX * 2) == param_2) {
        return CONCAT71((int7)(in_RAX >> 8),1);
      }
      in_RAX = in_RAX + 1;
    } while ((longlong)in_RAX < (longlong)(ulonglong)*(byte *)(param_1 + 0x40));
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1805e2890 @ 0x1805e2890 */

float FUN_1805e2890(longlong param_1)

{
  float *pfVar1;
  float *pfVar2;
  longlong lVar3;
  float *pfVar4;
  longlong lVar5;
  longlong lVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  lVar3 = *(longlong *)(param_1 + 0x88);
  lVar6 = 0;
  fVar11 = 0.0;
  lVar5 = (longlong)(int)(*(longlong *)(param_1 + 0x90) - lVar3 >> 3);
  if (3 < lVar5) {
    pfVar4 = (float *)(lVar3 + 8);
    pfVar7 = (float *)(lVar3 + 0x14);
    lVar3 = (lVar5 - 4U >> 2) + 1;
    lVar6 = lVar3 * 4;
    do {
      pfVar1 = pfVar7 + -2;
      fVar10 = *pfVar7;
      fVar8 = pfVar4[-1] * pfVar4[-1] + pfVar4[-2] * pfVar4[-2];
      if (fVar8 <= fVar11) {
        fVar8 = fVar11;
      }
      pfVar2 = pfVar7 + 2;
      pfVar7 = pfVar7 + 8;
      fVar9 = *pfVar1 * *pfVar1 + *pfVar4 * *pfVar4;
      fVar10 = fVar10 * fVar10 + pfVar4[2] * pfVar4[2];
      pfVar1 = pfVar4 + 4;
      if (fVar9 <= fVar8) {
        fVar9 = fVar8;
      }
      pfVar4 = pfVar4 + 8;
      fVar11 = *pfVar2 * *pfVar2 + *pfVar1 * *pfVar1;
      if (fVar10 <= fVar9) {
        fVar10 = fVar9;
      }
      if (fVar11 <= fVar10) {
        fVar11 = fVar10;
      }
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  if (lVar6 < lVar5) {
    lVar5 = lVar5 - lVar6;
    pfVar4 = (float *)(*(longlong *)(param_1 + 0x88) + lVar6 * 8);
    fVar10 = fVar11;
    do {
      fVar11 = *pfVar4;
      pfVar7 = pfVar4 + 1;
      pfVar4 = pfVar4 + 2;
      fVar11 = fVar11 * fVar11 + *pfVar7 * *pfVar7;
      if (fVar11 <= fVar10) {
        fVar11 = fVar10;
      }
      lVar5 = lVar5 + -1;
      fVar10 = fVar11;
    } while (lVar5 != 0);
  }
  return fVar11;
}




/* FUN_1805e29a0 @ 0x1805e29a0 */

undefined8 * FUN_1805e29a0(undefined8 *param_1)

{
  param_1[8] = 0;
  param_1[0x1c] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  FUN_1806916b0();
  return param_1;
}




/* FUN_1805e29d0 @ 0x1805e29d0 */

int * FUN_1805e29d0(longlong param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  *param_2 = iVar1;
  if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))();
  }
  return param_2;
}




/* FUN_1805e2a20 @ 0x1805e2a20 */

void FUN_1805e2a20(longlong *param_1)

{
  vector_release_pointers();
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[1] + 0x38))();
  }
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* FUN_1805e2a70 @ 0x1805e2a70 */

undefined4 FUN_1805e2a70(longlong param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2470 + (longlong)param_2 * 0x48);
  if (iVar1 != -1) {
    return *(undefined4 *)((longlong)iVar1 * 0x68 + 0x58 + DAT_180da4e50);
  }
  return 0;
}




/* FUN_1805e2aa0 @ 0x1805e2aa0 */

longlong * FUN_1805e2aa0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x100);
  *param_2 = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  return param_2;
}




/* FUN_1805e2b00 @ 0x1805e2b00 */

ulonglong FUN_1805e2b00(longlong param_1)

{
  longlong lVar1;
  uint *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  
  iVar5 = 0;
  lVar3 = *(longlong *)(param_1 + 0xd8) - *(longlong *)(param_1 + 0xd0);
  lVar1 = lVar3 >> 0x3f;
  lVar3 = lVar3 / 0xa0 + lVar1;
  puVar2 = (uint *)-lVar1;
  uVar4 = lVar3 + (longlong)puVar2;
  if (lVar3 != lVar1) {
    puVar2 = (uint *)(*(longlong *)(param_1 + 0xd0) + 0x50);
    do {
      if ((*puVar2 & 0x102) == 0x102) {
        return CONCAT71((int7)((ulonglong)puVar2 >> 8),1);
      }
      iVar5 = iVar5 + 1;
      puVar2 = puVar2 + 0x28;
    } while ((ulonglong)(longlong)iVar5 < uVar4);
  }
  return (ulonglong)puVar2 & 0xffffffffffffff00;
}




/* FUN_1805e2b70 @ 0x1805e2b70 */

ulonglong FUN_1805e2b70(longlong param_1,int param_2)

{
  ulonglong in_RAX;
  
  if ((0 < *(int *)(param_1 + 0x30)) &&
     ((in_RAX = *(ulonglong *)(param_1 + 0xd0),
      (*(uint *)((longlong)param_2 * 0xa0 + 0x50 + in_RAX) >> 9 & 1) == 0 ||
      (0 < *(short *)(param_1 + 8))))) {
    return CONCAT71((int7)(in_RAX >> 8),1);
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1805e2bb0 @ 0x1805e2bb0 */

void FUN_1805e2bb0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  uVar1 = param_2[4];
  param_1[3] = param_2[3];
  param_1[4] = uVar1;
  uVar1 = param_2[6];
  param_1[5] = param_2[5];
  param_1[6] = uVar1;
  param_1[7] = param_2[7];
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  return;
}




/* FUN_1805e2bf0 @ 0x1805e2bf0 */

longlong * FUN_1805e2bf0(longlong *param_1,longlong *param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *plVar7;
  
  plVar3 = (longlong *)0x0;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x1184b40,0x10,8,0,0xfffffffffffffffe);
  plVar2 = (longlong *)FUN_1805cb4b0(uVar1);
  *param_2 = (longlong)plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  lVar6 = 1;
  if (*param_1 == 0) {
    plVar2 = (longlong *)*param_2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    plVar5 = (longlong *)*param_1;
    *param_1 = (longlong)plVar2;
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x38))();
    }
  }
  plVar2 = (longlong *)param_1[2];
  if (plVar2 < (longlong *)param_1[3]) {
    param_1[2] = (longlong)(plVar2 + 1);
    plVar3 = (longlong *)*param_2;
    *plVar2 = (longlong)plVar3;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))();
    }
  }
  else {
    plVar5 = (longlong *)param_1[1];
    lVar4 = (longlong)plVar2 - (longlong)plVar5 >> 3;
    if ((lVar4 == 0) || (lVar6 = lVar4 * 2, plVar7 = plVar3, lVar6 != 0)) {
      plVar3 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 8,(char)param_1[4]);
      plVar2 = (longlong *)param_1[2];
      plVar5 = (longlong *)param_1[1];
      plVar7 = plVar3;
    }
    for (; plVar5 != plVar2; plVar5 = plVar5 + 1) {
      *plVar3 = *plVar5;
      *plVar5 = 0;
      plVar3 = plVar3 + 1;
    }
    plVar2 = (longlong *)*param_2;
    *plVar3 = (longlong)plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))();
    }
    plVar2 = (longlong *)param_1[2];
    plVar5 = (longlong *)param_1[1];
    if (plVar5 != plVar2) {
      do {
        if ((longlong *)*plVar5 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar5 + 0x38))();
        }
        plVar5 = plVar5 + 1;
      } while (plVar5 != plVar2);
      plVar5 = (longlong *)param_1[1];
    }
    if (plVar5 != (longlong *)0x0) {
      FUN_18074b280(plVar5);
    }
    param_1[1] = (longlong)plVar7;
    param_1[2] = (longlong)(plVar3 + 1);
    param_1[3] = (longlong)(plVar7 + lVar6);
  }
  return param_2;
}




/* on_network_message_destroy_missile_physics @ 0x1805e2da0 */

void on_network_message_destroy_missile_physics(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  uint local_res8 [2];
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    cVar2 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adc010);
    network_log_message("Mission::on_network_message_MPSGE_destroy_missile_physics",cVar2,"missile_index",
                  local_res8);
    if (((cVar2 != '\0') && (-1 < (int)local_res8[0])) &&
       ((int)local_res8[0] < *(int *)(lVar1 + 0x104474c))) {
      if (*(int *)((ulonglong)(local_res8[0] & 0xf) * 0xc00 +
                   *(longlong *)
                    (*(longlong *)(lVar1 + 0x1044770) + (ulonglong)(local_res8[0] >> 4) * 8) + 8) !=
          0) {
        FUN_18065eb00();
        return;
      }
    }
  }
  return;
}




/* on_network_message_add_jump @ 0x1805e2e40 */

void on_network_message_add_jump(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  int local_res8 [2];
  
  lVar3 = *param_1;
  if (lVar3 != 0) {
    cVar2 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adc130);
    network_log_message("Mission::on_network_message_MPSGE_add_jump",cVar2,"agent_index",local_res8);
    if (cVar2 != '\0') {
      lVar3 = (longlong)local_res8[0] * 0xc60 + 0x2d50 + lVar3;
      lVar1 = *(longlong *)(lVar3 + 0x20);
      if ((*(uint *)(lVar3 + 0x564) >> 0xb & 1) != 0) {
        *(undefined4 *)(lVar1 + 0x148) = DAT_180b27608;
        FUN_180604fe0();
        return;
      }
      *(undefined4 *)(lVar1 + 0x148) = DAT_180b2763c;
      FUN_180604fe0();
      return;
    }
  }
  return;
}




/* on_network_message_add_forced_fall_down @ 0x1805e2f00 */

void on_network_message_add_forced_fall_down(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  int local_res8 [2];
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    cVar2 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adc130);
    network_log_message("Mission::on_network_message_MPSGE_add_forced_fall_down_without_anim_event",cVar2,
                  "agent_index",local_res8);
    if (cVar2 != '\0') {
      *(undefined1 *)((longlong)local_res8[0] * 0xc60 + 0x32d0 + lVar1) = 1;
    }
  }
  return;
}




/* FUN_1805e2f70 @ 0x1805e2f70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805e2f70(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  undefined8 extraout_XMM0_Qa;
  int local_res8 [2];
  longlong lVar3;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48;
  undefined4 local_44;
  undefined1 local_40;
  undefined8 local_3c;
  undefined4 local_34;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined2 local_18;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    local_78 = _DAT_180b28620;
    uStack_74 = _UNK_180b28624;
    uStack_70 = _UNK_180b28628;
    uStack_6c = _UNK_180b2862c;
    local_68 = _DAT_180b28620;
    uStack_64 = _UNK_180b28624;
    uStack_60 = _UNK_180b28628;
    uStack_5c = _UNK_180b2862c;
    local_58 = _DAT_180b28ba0;
    uStack_50 = _UNK_180b28ba8;
    local_48 = 0xff;
    local_44 = 0xffffffff;
    local_40 = 0xff;
    local_3c = 0;
    local_30 = DAT_180b27598;
    local_34 = 0;
    local_28 = 0;
    local_20 = 0xffffffffffffffff;
    local_18 = 0;
    cVar2 = uint64_compression_decode_safe(param_3,local_res8,&local_78);
    lVar3 = (longlong)&uStack_50 + 4;
    on_network_message_agent_killed(extraout_XMM0_Qa,cVar2);
    if (cVar2 != '\0') {
      FUN_1805fdbb0((longlong)local_res8[0] * 0xc60 + 0x2d50 + lVar1,0,&local_78,local_40,lVar3);
    }
  }
  return;
}




/* on_network_message_agent_routed @ 0x1805e3070 */

void on_network_message_agent_routed(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  uint local_res8 [2];
  int local_res20 [2];
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    return;
  }
  cVar2 = integer_compression_decode_safe(param_3,local_res20,&DAT_180adc130);
  if (cVar2 != '\0') {
    local_res8[0] = (uint)((char)local_res8[0] != '\0');
    cVar2 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adc110);
    local_res8[0] = CONCAT31(local_res8[0]._1_3_,local_res8[0] != 0);
    if (cVar2 != '\0') {
      cVar2 = '\x01';
      goto LAB_1805e30d6;
    }
  }
  cVar2 = '\0';
LAB_1805e30d6:
  on_network_message_failed_2("Mission::on_network_message_MPSGE_agent_routed",cVar2,"agent_index, hide_instantly"
                ,local_res20,local_res8);
  if (cVar2 != '\0') {
    FUN_1805fb350((longlong)local_res20[0] * 0xc60 + 0x2d50 + lVar1,(char)local_res8[0]);
  }
  return;
}




/* on_network_message_delete_agent @ 0x1805e3130 */

void on_network_message_delete_agent(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  undefined4 local_res8 [2];
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    cVar2 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adc130);
    network_log_message("Mission::on_network_message_MPSGE_delete_agent",cVar2,"agent_index",local_res8);
    if (cVar2 != '\0') {
      FUN_1805cd160(lVar1,local_res8[0],0);
      return;
    }
  }
  return;
}




/* FUN_1805e31a0 @ 0x1805e31a0 */

void FUN_1805e31a0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  bool bVar2;
  char cVar3;
  longlong lVar4;
  uint local_res8 [2];
  int local_res20 [2];
  uint *puVar5;
  undefined4 local_18 [4];
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    return;
  }
  cVar3 = integer_compression_decode_safe(param_3,local_res20,&DAT_180adc130);
  if ((cVar3 != '\0') && (cVar3 = integer_compression_decode_safe(param_3,local_18,&DAT_180adbfb0), cVar3 != '\0')) {
    local_res8[0] = (uint)((char)local_res8[0] != '\0');
    cVar3 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adc110);
    local_res8[0] = CONCAT31(local_res8[0]._1_3_,local_res8[0] != 0);
    if (cVar3 != '\0') {
      bVar2 = true;
      goto LAB_1805e321e;
    }
  }
  bVar2 = false;
LAB_1805e321e:
  puVar5 = local_res8;
  on_network_message_add_corpse();
  if ((((bVar2) && (-1 < local_res20[0])) && (local_res20[0] < *(int *)(lVar1 + 0x62da44))) &&
     (-1 < *(short *)(lVar1 + 0x62ca50 + (longlong)local_res20[0] * 2))) {
    lVar4 = lVar1 + 0x2d50 + (longlong)local_res20[0] * 0xc60;
    FUN_18061c740(*(undefined8 *)(lVar4 + 0x880));
    spawn_item_entity(lVar1,lVar4,local_18[0],lVar1 + 0x10438f8,(char)local_res8[0],puVar5);
    if ((*(int *)(lVar4 + 0x8f0) != 3) &&
       (*(undefined4 *)(lVar4 + 0x8f0) = 3, *(char *)(lVar4 + 0xb64) != '\0')) {
      *(undefined4 *)(*(longlong *)(lVar4 + 0x908) + 0x1d0) = 3;
    }
    *(undefined8 *)(lVar4 + 0x8e0) = (&DAT_180d9d9c0)[*(int *)(lVar4 + 0x8e8)];
  }
  return;
}




/* on_network_message_fade_out_corpse @ 0x1805e3300 */

void on_network_message_fade_out_corpse(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  undefined4 local_res8 [2];
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    cVar2 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adbfb0);
    network_log_message("Mission::on_network_message_MPSGE_fade_out_corpse",cVar2,"corpse_index",
                  local_res8);
    if (cVar2 != '\0') {
      FUN_1805d0870(lVar1,local_res8[0],1);
      return;
    }
  }
  return;
}




/* FUN_1805e3370 @ 0x1805e3370 */

void FUN_1805e3370(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  undefined4 local_res8 [2];
  undefined1 local_98 [16];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    cVar2 = integer_compression_decode_safe(param_3,local_res8,&DAT_180d067e0);
    if (cVar2 != '\0') {
      cVar2 = compression_decode_float_safe(param_3,&local_88,&DAT_180adc060);
      if (cVar2 != '\0') {
        cVar2 = compression_decode_float_safe(param_3,&uStack_84,&DAT_180adc060);
        if (cVar2 != '\0') {
          cVar2 = compression_decode_float_safe(param_3,&uStack_80,&DAT_180adc070);
          if (cVar2 != '\0') {
            cVar2 = FUN_180691460(param_3,local_98);
            if (cVar2 != '\0') {
              FUN_180737930(&local_78,local_98);
              local_48 = local_78;
              uStack_40 = uStack_70;
              local_38 = local_68;
              uStack_30 = uStack_60;
              local_28 = local_58;
              uStack_24 = uStack_54;
              uStack_20 = uStack_50;
              uStack_1c = uStack_4c;
              local_18 = local_88;
              uStack_14 = uStack_84;
              uStack_10 = uStack_80;
              uStack_c = uStack_7c;
              get_particle_effect_by_id(lVar1,local_res8[0],&local_48,0);
            }
          }
        }
      }
    }
  }
  return;
}



