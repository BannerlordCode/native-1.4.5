/* Module 69: address range 0x180680510 .. 0x180686a20 */
/* 23 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_180680510 @ 0x180680510 */

ulonglong FUN_180680510(longlong param_1,int param_2)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(param_1 + 0x128);
  iVar1 = *(int *)(*(ulonglong *)(lVar3 + 0x588) + 0x2470);
  uVar2 = *(ulonglong *)(lVar3 + 0x588);
  if ((iVar1 != -1) &&
     (uVar2 = DAT_180da4e50, *(int *)((longlong)iVar1 * 0x68 + 0x58 + DAT_180da4e50) - 0x1cU < 3)) {
    if ((*(uint *)(lVar3 + 0x564) & 0x4000) == 0) {
      lVar3 = 0;
    }
    else {
      if (*(longlong *)(*(longlong *)(lVar3 + 0xad8) + 0xef0) != 0) goto LAB_180680595;
      lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xad8) + 0xee8);
    }
    if (((lVar3 != 0) &&
        (uVar2 = *(ulonglong *)(lVar3 + 0xd0),
        (*(byte *)((longlong)*(int *)(lVar3 + 0xf0) * 0xa0 + 0x50 + uVar2) & 1) != 0)) &&
       (param_2 == 5)) {
LAB_180680595:
      return uVar2 & 0xffffffffffffff00;
    }
  }
  return CONCAT71((int7)(uVar2 >> 8),1);
}




/* FUN_1806805a0 @ 0x1806805a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806805a0(longlong param_1,undefined8 param_2,longlong param_3,undefined4 *param_4)

{
  float fVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  undefined2 uVar9;
  int iVar10;
  undefined4 uVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  int iVar16;
  longlong lVar17;
  uint *puVar18;
  int iVar19;
  uint uVar20;
  short sVar21;
  longlong *plVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  longlong lVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auStack_508 [32];
  undefined1 local_4e8;
  int local_4e0;
  undefined4 local_4d8;
  undefined8 local_4d0;
  undefined8 local_4c8;
  undefined4 local_4c0;
  int local_4b4;
  int local_4b0;
  longlong local_4a8;
  int local_498;
  undefined4 local_494;
  int local_490;
  undefined4 *local_488;
  undefined4 local_480;
  int local_47c;
  undefined8 local_478;
  float local_470;
  undefined4 local_46c;
  float local_468;
  undefined4 local_464;
  undefined4 local_460;
  undefined4 local_45c;
  undefined4 local_458;
  undefined1 local_454;
  longlong local_450;
  longlong local_448;
  undefined4 local_440;
  undefined4 local_43c;
  undefined8 local_438;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 local_418;
  undefined1 local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined8 local_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined4 local_3f0;
  undefined4 local_3ec;
  undefined1 local_3e8;
  undefined4 local_3e7;
  undefined8 local_3e0;
  undefined4 local_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined4 local_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined8 local_3a8;
  undefined2 local_3a0;
  undefined1 local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined4 local_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 local_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 local_36c;
  undefined8 local_368;
  undefined1 local_360;
  undefined8 local_35c;
  undefined4 local_354;
  undefined8 local_350;
  undefined4 local_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined4 local_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined8 local_318;
  undefined2 local_310;
  undefined1 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 local_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 local_2dc;
  undefined8 local_2d8;
  undefined1 local_2d0;
  undefined8 local_2cc;
  undefined4 local_2c4;
  undefined8 local_2c0;
  undefined4 local_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined8 local_288;
  undefined2 local_280;
  undefined1 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 local_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 local_24c;
  undefined8 local_248;
  undefined1 local_240;
  undefined8 local_23c;
  undefined4 local_234;
  undefined8 local_230;
  undefined4 local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 local_1f8;
  undefined2 local_1f0;
  undefined1 local_1e8;
  int local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 local_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 local_1bc;
  undefined8 local_1b8;
  undefined1 local_1b0;
  undefined8 local_1ac;
  undefined4 local_1a4;
  undefined8 local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 local_168;
  undefined2 local_160;
  undefined1 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 local_12c;
  undefined8 local_128;
  undefined1 local_120;
  undefined8 local_11c;
  undefined4 local_114;
  undefined8 local_110;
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
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  uint uStack_ac;
  ulonglong local_a8;
  
  local_110 = 0xfffffffffffffffe;
  local_a8 = DAT_180cfa388 ^ (ulonglong)auStack_508;
  lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8);
  plVar22 = *(longlong **)(lVar12 + 0xee8);
  iVar10 = *(int *)(lVar12 + 0xee0);
  lVar25 = (longlong)*(int *)((longlong)(int)plVar22[0x1e] * 0xa0 + 100 + plVar22[0x1a]) * 0x170 +
           DAT_180da4ce0;
  local_4b0 = *(int *)(*(longlong *)(param_1 + 0x128) + 0x630);
  local_4b4 = iVar10;
  local_498 = local_4b0;
  local_488 = param_4;
  local_450 = param_3;
  local_448 = lVar25;
  lVar12 = FUN_180682430(param_1,9);
  *(longlong *)(param_1 + 0x278) = lVar12;
  fVar32 = DAT_180b26e1c;
  fVar30 = DAT_180b269d0;
  fVar29 = DAT_180b26804;
  uVar11 = 0xffffffff;
  if (lVar12 == 0) {
    iVar19 = -1;
    iVar16 = -1;
  }
  else {
    iVar19 = *(int *)(lVar12 + 0x50);
    iVar16 = *(int *)(lVar12 + 0x54);
  }
  local_490 = iVar19;
  if (iVar16 != -1) {
    local_490 = iVar16;
  }
  uVar23 = 0x3000000000;
  uVar24 = 0x2000000000;
  uVar14 = 0;
  fVar31 = 0.0;
  uVar26 = 0;
  if (iVar19 != -1) {
    uVar13 = *(ulonglong *)((longlong)(int)plVar22[0x1e] * 0xa0 + 0x50 + plVar22[0x1a]);
    if ((uVar13 >> 0x13 & 1) != 0) {
      if ((uVar13 >> 8 & 1) == 0) {
        if ((*plVar22 == 0) || (*(short *)(*plVar22 + 8) < 1)) goto LAB_180680730;
      }
      else if (*(short *)((longlong)plVar22 + 10) == 0) {
LAB_180680730:
        if (0 < local_4b0) {
          lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588);
          iVar16 = *(int *)(lVar12 + 0x24b8);
          if (((iVar16 != iVar19) && (iVar16 != local_490)) && (*(int *)(param_1 + 500) != 4)) {
            uVar13 = FUN_180617690(lVar12,0);
            if (*(char *)((longlong)iVar19 * 0x68 + 0x60 + DAT_180da4e50) != '\x03') {
              uVar23 = uVar24;
            }
            if ((uVar13 & uVar23) == 0) {
              local_398 = 0;
              local_3e0 = 0xffffffffffffffff;
              local_3d8 = 0;
              local_3d0 = 0;
              uStack_3c8 = 0;
              local_3c0 = 0;
              local_3b8 = _DAT_180b289d0;
              uStack_3b4 = _UNK_180b289d4;
              uStack_3b0 = _UNK_180b289d8;
              uStack_3ac = _UNK_180b289dc;
              local_3a8 = 0x3ecccccd;
              local_3a0 = 0x100;
              local_394 = 0xc;
              local_390 = 0xffffffff;
              local_38c = DAT_180ae2660;
              uStack_388 = DAT_180ae2664;
              uStack_384 = DAT_180ae2668;
              uStack_380 = _UNK_180ae266c;
              local_37c = DAT_180ae2660;
              uStack_378 = DAT_180ae2664;
              uStack_374 = DAT_180ae2668;
              uStack_370 = _UNK_180ae266c;
              local_368 = 0xffffffffffffffff;
              local_360 = 0xff;
              local_35c = 0;
              local_36c = 0xffffffff;
              local_354 = 0x3f800000;
              FUN_180686a20(param_1,1,&local_3e0);
            }
          }
        }
      }
    }
    lVar12 = *(longlong *)(param_1 + 0x128);
    plVar3 = *(longlong **)(lVar12 + 0x588);
    iVar16 = (int)plVar3[0x497];
    if ((iVar16 == -1) || (*(int *)((longlong)iVar16 * 0x68 + 0x58 + DAT_180da4e50) != 0x12)) {
      uVar23 = *(ulonglong *)((longlong)(int)plVar22[0x1e] * 0xa0 + 0x50 + plVar22[0x1a]);
      if (((uint)uVar23 & 0xc00) == 0xc00) {
        lVar17 = *(longlong *)(param_1 + 0x278);
        if (lVar17 != 0) {
          iVar2 = *(int *)(lVar17 + 0x1c);
          if (iVar16 == iVar2) {
            fVar28 = (float)(**(code **)(*plVar3 + 0x98))(plVar3,1);
            lVar17 = *(longlong *)(param_1 + 0x278);
            if (DAT_180b26e04 <= fVar28) {
              local_438 = 0;
              local_430 = 0;
              local_418 = 0x1000000;
              local_428 = _DAT_180b27f30;
              uStack_424 = _UNK_180b27f34;
              uStack_420 = _UNK_180b27f38;
              uStack_41c = _UNK_180b27f3c;
              local_414 = 0;
              local_440 = 1;
              if (lVar17 == 0) {
                local_43c = 0xffffffff;
              }
              else {
                local_43c = *(undefined4 *)(lVar17 + 0x48);
              }
              local_42c = 0x3d4ccccd;
              FUN_1805ff4f0(*(undefined8 *)(param_1 + 0x128),&local_440);
              iVar10 = local_4b4;
              goto LAB_180680a7f;
            }
            lVar12 = *(longlong *)(param_1 + 0x128);
          }
          if (lVar17 == 0) {
            iVar16 = -1;
          }
          else {
            iVar16 = *(int *)(lVar17 + 0x48);
          }
          iVar10 = local_4b4;
          if (*(int *)(*(longlong *)(lVar12 + 0x588) + 0x24b8) == iVar16) {
            lVar17 = FUN_1805a1360(&DAT_180da4c20,
                                   *(undefined4 *)(*(longlong *)(lVar12 + 0x588) + 0xc0),iVar2);
            lVar12 = *(longlong *)(param_1 + 0x128);
            fVar28 = ((float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x260)] -
                             *(longlong *)(param_1 + 600)) * fVar29 -
                     (*(float *)(lVar12 + 0x418) + *(float *)(lVar17 + 0x188))) /
                     (*(float *)(lVar12 + 0x41c) - *(float *)(lVar12 + 0x418));
            if (0.0 <= fVar28) {
              if (fVar32 <= fVar28) {
                fVar28 = fVar32;
              }
            }
            else {
              fVar28 = 0.0;
            }
            *(float *)(*(longlong *)(lVar12 + 0x588) + 0x24f4) = fVar28 * DAT_180b26d7c + fVar30;
            iVar10 = local_4b4;
          }
        }
LAB_180680a7f:
        fVar28 = 0.0;
        if (*(longlong *)(param_1 + 0x278) != 0) {
          lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588);
          iVar16 = *(int *)(lVar12 + 0x24b8);
          if (iVar16 == -1) {
            if (*(int *)(lVar12 + 0x2470) == -1) {
LAB_180680ad9:
              puVar18 = (uint *)((longlong)*(char *)(lVar12 + 0x262f) * 0x100 +
                                *(longlong *)
                                 (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x810) + 0x18));
              do {
                LOCK();
                uVar20 = *puVar18;
                *puVar18 = *puVar18 | 1;
                UNLOCK();
              } while ((uVar20 & 1) != 0);
              local_108 = *(undefined8 *)(puVar18 + 1);
              uStack_100 = *(undefined8 *)(puVar18 + 3);
              local_f8 = *(undefined8 *)(puVar18 + 5);
              uStack_f0 = *(undefined8 *)(puVar18 + 7);
              *puVar18 = 0;
              puVar18 = (uint *)((longlong)
                                 *(char *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) +
                                          0x2630) * 0x100 +
                                *(longlong *)
                                 (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x810) + 0x18));
              do {
                LOCK();
                uVar20 = *puVar18;
                *puVar18 = *puVar18 | 1;
                UNLOCK();
              } while ((uVar20 & 1) != 0);
              local_c8 = *(undefined8 *)(puVar18 + 1);
              uStack_c0 = *(undefined8 *)(puVar18 + 3);
              local_b8 = (float)puVar18[5];
              fStack_b4 = (float)puVar18[6];
              fStack_b0 = (float)puVar18[7];
              uStack_ac = puVar18[8];
              *puVar18 = 0;
              local_e8._4_4_ = (float)((ulonglong)local_108 >> 0x20);
              uStack_e0._4_4_ = (float)((ulonglong)uStack_100 >> 0x20);
              local_e8._0_4_ = (float)local_108;
              uStack_e0._0_4_ = (float)uStack_100;
              fVar28 = local_e8._4_4_ * uStack_e0._4_4_ - (float)local_e8 * (float)uStack_e0;
              local_d8._0_4_ = (float)local_f8;
              local_d8._4_4_ = (float)((ulonglong)local_f8 >> 0x20);
              uStack_d0._0_4_ = (float)uStack_f0;
              fVar28 = *(float *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x880) + 0x8d0) *
                       (((((float)uStack_e0 * (float)uStack_e0 + (float)uStack_e0 * (float)uStack_e0
                          + uStack_e0._4_4_ * uStack_e0._4_4_ + uStack_e0._4_4_ * uStack_e0._4_4_) -
                         fVar32) * (local_b8 - (float)local_d8) -
                        ((float)local_e8 * uStack_e0._4_4_ + (float)local_e8 * uStack_e0._4_4_ +
                        (float)uStack_e0 * local_e8._4_4_ + (float)uStack_e0 * local_e8._4_4_) *
                        (fStack_b4 - local_d8._4_4_)) -
                       (fVar28 + fVar28) * (fStack_b0 - (float)uStack_d0)) - _DAT_180da51fc;
              if (fVar28 <= 0.0) {
                fVar28 = 0.0;
              }
              fVar28 = fVar28 * _DAT_180da5200;
              local_4b0 = local_498;
              local_e8 = local_108;
              uStack_e0 = uStack_100;
              local_d8 = local_f8;
              uStack_d0 = uStack_f0;
            }
          }
          else if ((*(int *)((longlong)iVar16 * 0x68 + 0x58 + DAT_180da4e50) == 0x24) ||
                  (*(char *)((longlong)iVar16 * 0x68 + 0x60 + DAT_180da4e50) == '\0'))
          goto LAB_180680ad9;
        }
        lVar12 = *(longlong *)
                  ((longlong)iVar10 * 0x2f8 + 0x100 +
                  *(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8));
LAB_180680c89:
        if (lVar12 != 0) {
          *(float *)(lVar12 + 0x90) = fVar28;
        }
      }
      else if ((uVar23 >> 10 & 1) != 0) {
        fVar28 = fVar32;
        if (*(short *)((longlong)plVar22 + 10) < 1) {
          fVar28 = 0.0;
        }
        lVar12 = *(longlong *)((longlong)iVar10 * 0x2f8 + 0x100 + *(longlong *)(lVar12 + 0xad8));
        goto LAB_180680c89;
      }
    }
    else {
      lVar12 = (**(code **)(*plVar3 + 0x148))(plVar3,1);
      plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
      if (((int)plVar3[0x497] != -1) &&
         (*(char *)((longlong)(int)plVar3[0x497] * 0x68 + 0x60 + DAT_180da4e50) == '\x03')) {
        fVar28 = *(float *)(lVar12 + 0x1d8);
        fVar1 = *(float *)(lVar12 + 0x1dc);
        if (fVar1 != fVar28) {
          fVar27 = (float)(**(code **)(*plVar3 + 0x98))(plVar3,1);
          fVar28 = (fVar27 - fVar28) / (fVar1 - fVar28);
          if (0.0 <= fVar28) {
            if (fVar32 <= fVar28) {
              fVar28 = fVar32;
            }
          }
          else {
            fVar28 = 0.0;
          }
          lVar12 = *(longlong *)
                    ((longlong)iVar10 * 0x2f8 + 0x100 +
                    *(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8));
          goto LAB_180680c89;
        }
      }
    }
  }
  if (((float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x220)] - *(longlong *)(param_1 + 0x218)) *
       fVar29 < 0.0) && (DAT_180da11d4 == 1)) {
    puVar18 = (uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0);
    *puVar18 = *puVar18 & 0xfffffc3f;
  }
  iVar10 = *(int *)(param_1 + 500);
  if ((iVar10 == 0) || (iVar10 == 7)) {
    if (((float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x220)] - *(longlong *)(param_1 + 0x218)) *
         fVar29 < 0.0) ||
       ((uVar20 = *(uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0), (uVar20 & 0x3c0) == 0 ||
        ((uVar20 & 0x7c00) != 0)))) {
      if ((*(uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0) & 0x7c00) == 0) {
        return;
      }
      if (*(undefined4 **)(param_1 + 0x278) == (undefined4 *)0x0) {
        return;
      }
      if (*(int *)(param_1 + 0x200) != -1) {
        return;
      }
      iVar10 = FUN_180694b80(param_1 + 0x130,**(undefined4 **)(param_1 + 0x278),0);
      *(int *)(param_1 + 0x200) = iVar10;
      if (iVar10 != -1) {
        FUN_180694de0(param_1 + 0x130);
      }
      *(undefined4 *)(param_1 + 0x298) = 0xc0000000;
      return;
    }
    if (iVar10 == 7) {
      local_1e8 = 0;
      local_230 = 0xffffffffffffffff;
      local_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      local_208 = _DAT_180b289d0;
      uStack_204 = _UNK_180b289d4;
      uStack_200 = _UNK_180b289d8;
      uStack_1fc = _UNK_180b289dc;
      local_1f8 = 0x3ecccccd;
      local_1f0 = 0x100;
      local_1e0 = 0xffffffff;
      local_1dc = DAT_180ae2660;
      uStack_1d8 = DAT_180ae2664;
      uStack_1d4 = DAT_180ae2668;
      uStack_1d0 = _UNK_180ae266c;
      local_1cc = DAT_180ae2660;
      uStack_1c8 = DAT_180ae2664;
      uStack_1c4 = DAT_180ae2668;
      uStack_1c0 = _UNK_180ae266c;
      local_1b8 = 0xffffffffffffffff;
      local_1b0 = 0xff;
      local_1ac = 0;
      local_1bc = 0xffffffff;
      local_1a4 = 0x3f800000;
      local_1e4 = iVar10;
      FUN_180686a20(param_1,1,&local_230,1);
    }
    lVar25 = (longlong)(int)plVar22[0x1e] * 0xa0;
    lVar12 = plVar22[0x1a];
    if ((*(short *)(lVar25 + 0x94 + lVar12) < 1) || (cVar8 = FUN_180689c70(plVar22), cVar8 != '\0'))
    {
      lVar12 = *(longlong *)(param_1 + 0x128);
      if ((((*(int *)(lVar12 + 0x568) != 2) ||
           (0.0 <= (float)((&DAT_180d9d9c0)[*(int *)(*(longlong *)(param_1 + 0x120) + 0x1044838)] -
                          *(longlong *)(*(longlong *)(param_1 + 0x120) + 0x1044830)) * fVar29)) &&
          ((iVar19 == -1 ||
           ((iVar10 = *(int *)(*(longlong *)(lVar12 + 0x588) + 0x24b8), iVar10 != iVar19 &&
            (iVar10 != local_490)))))) &&
         ((0 < local_4b0 || (cVar8 = FUN_180689c70(plVar22), cVar8 != '\0')))) {
        plVar22 = *(longlong **)(lVar12 + 0x588);
        if (((int)plVar22[0x497] != -1) &&
           (*(int *)((longlong)(int)plVar22[0x497] * 0x68 + 0x58 + DAT_180da4e50) == 0x24)) {
          fVar31 = (float)(**(code **)(*plVar22 + 0xb8))(plVar22,1);
        }
        fVar31 = fVar31 * DAT_180b26c00;
        if ((*(longlong *)(param_1 + 0x278) != 0) &&
           (local_47c = *(int *)(*(longlong *)(param_1 + 0x278) + 0x1c), local_47c != -1)) {
          lVar12 = *(longlong *)(param_1 + 0x1e8);
          lVar25 = *(longlong *)(*(longlong *)(lVar12 + 0xad8) + 0xee8);
          if (lVar25 != 0) {
            fVar32 = (float)*(int *)((longlong)*(int *)(lVar25 + 0xf0) * 0xa0 + 0x68 +
                                    *(longlong *)(lVar25 + 0xd0)) * DAT_180b26924;
          }
          local_478 = 0;
          local_458 = 0x1000000;
          local_46c = 0;
          local_464 = 0xbe4ccccd;
          local_460 = 0xbe4ccccd;
          local_45c = 0x3ecccccd;
          local_454 = 0;
          local_480 = 1;
          local_468 = *(float *)(lVar12 + 0x3f4) * fVar32;
          local_470 = fVar31;
          cVar8 = FUN_1805ff4f0(lVar12,&local_480);
          if (cVar8 != '\0') {
            *(undefined4 *)(param_1 + 500) = 1;
            *(undefined4 *)(param_1 + 0x54) = 0xffff;
            *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
            *(undefined8 *)(param_1 + 0x4c) = 0xffffffffbf800000;
            *(undefined1 *)(param_1 + 0x40) = 0;
            *(undefined4 *)(param_1 + 0x88) = 0xf149f2ca;
            *(undefined4 *)(param_1 + 200) = 0xf149f2ca;
            uVar7 = _UNK_180b28b0c;
            uVar6 = _UNK_180b28b08;
            uVar5 = _UNK_180b28b04;
            uVar26 = _DAT_180b28b00;
            *(undefined4 *)(param_1 + 0xd8) = _DAT_180b28b00;
            *(undefined4 *)(param_1 + 0xdc) = uVar5;
            *(undefined4 *)(param_1 + 0xe0) = uVar6;
            *(undefined4 *)(param_1 + 0xe4) = uVar7;
            *(undefined4 *)(param_1 + 0xe8) = uVar26;
            *(undefined4 *)(param_1 + 0xec) = uVar5;
            *(undefined4 *)(param_1 + 0xf0) = uVar6;
            *(undefined4 *)(param_1 + 0xf4) = uVar7;
            *(undefined1 *)(param_1 + 0xf8) = 0xff;
            if (*(longlong *)(param_1 + 0x278) != 0) {
              uVar11 = *(undefined4 *)(*(longlong *)(param_1 + 0x278) + 0x1c);
            }
            lVar12 = FUN_1805a1360(&DAT_180da4c20,
                                   *(undefined4 *)
                                    (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0xc0),
                                   uVar11);
            *(longlong *)(param_1 + 600) =
                 (&DAT_180d9d9c0)[*(int *)(param_1 + 0x260)] -
                 (longlong)(fVar31 * *(float *)(lVar12 + 0x188) * DAT_180b2752c);
            return;
          }
        }
      }
    }
    else if (((0 < local_4b0) && (iVar19 != -1)) &&
            (lVar17 = *(longlong *)(param_1 + 0x128), (*(uint *)(lVar17 + 0x4a0) & 0x7c00) == 0)) {
      iVar10 = *(int *)(lVar17 + 0x55c);
      if (iVar10 < 0) {
        uVar23 = FUN_180617690(*(undefined8 *)(lVar17 + 0x588),0);
        if ((uVar23 & 0x3000000000) == 0) goto LAB_180681cd3;
      }
      else if ((((*(uint *)(lVar17 + 0x564) & 0x2000000) != 0) ||
               ((*(uint *)(lVar25 + 0x50 + lVar12) >> 0x12 & 1) == 0)) ||
              (0 < *(short *)((longlong)plVar22 + 10))) {
LAB_180681cd3:
        if ((iVar10 < 0) ||
           (uVar23 = FUN_180617690(*(undefined8 *)(lVar17 + 0x588),0), (uVar23 & 0x2000000000) == 0)
           ) {
          lVar12 = FUN_1805a1360(&DAT_180da4c20,
                                 *(undefined4 *)(*(longlong *)(lVar17 + 0x588) + 0xc0),iVar19);
          if (0 < *(short *)((longlong)plVar22 + 10)) {
            do {
              lVar12 = FUN_1805a1360(&DAT_180da4c20,
                                     *(undefined4 *)
                                      (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0xc0)
                                     ,*(undefined4 *)(lVar12 + 0x1f0));
              uVar20 = (int)uVar14 + 1;
              uVar14 = (ulonglong)uVar20;
            } while ((int)uVar20 < (int)*(short *)((longlong)plVar22 + 10));
          }
          lVar25 = *(longlong *)(param_1 + 0x128);
          if (((*(int *)(lVar25 + 0x568) == 1) || (-1 < *(int *)(lVar25 + 0x55c))) ||
             ((((*(byte *)(lVar25 + 0x4a0) & 0xf) == 0 &&
               ((*(float *)(lVar25 + 0x4a8) == 0.0 && (*(float *)(lVar25 + 0x4a4) == 0.0)))) ||
              ((*(uint *)(lVar12 + 0x1d0) >> 0x18 & 1) == 0)))) {
            local_158 = 0;
            local_1a0 = 0xffffffffffffffff;
            local_198 = 0;
            local_190 = 0;
            uStack_188 = 0;
            local_180 = 0;
            local_178 = _DAT_180b289d0;
            uStack_174 = _UNK_180b289d4;
            uStack_170 = _UNK_180b289d8;
            uStack_16c = _UNK_180b289dc;
            local_168 = 0x3ecccccd;
            local_160 = 0x100;
            local_154 = 0xc;
            local_150 = 0xffffffff;
            local_14c = DAT_180ae2660;
            uStack_148 = DAT_180ae2664;
            uStack_144 = DAT_180ae2668;
            uStack_140 = _UNK_180ae266c;
            local_13c = DAT_180ae2660;
            uStack_138 = DAT_180ae2664;
            uStack_134 = DAT_180ae2668;
            uStack_130 = _UNK_180ae266c;
            local_128 = 0xffffffffffffffff;
            local_120 = 0xff;
            local_11c = 0;
            local_12c = 0xffffffff;
            local_114 = 0x3f800000;
            FUN_180686a20(param_1,1,&local_1a0);
            if (DAT_180da11d4 == 1) {
              return;
            }
            if (DAT_180da11d4 == 4) {
              return;
            }
            goto LAB_180681823;
          }
        }
      }
    }
    puVar18 = (uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0);
    *puVar18 = *puVar18 & 0xfffffc3f;
  }
  else {
    if (iVar10 == 1) {
      plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
      iVar10 = (int)plVar3[0x497];
      if (((iVar10 != -1) && (*(char *)((longlong)iVar10 * 0x68 + 0x60 + DAT_180da4e50) == '\0')) &&
         (((*(uint *)((longlong)(int)plVar22[0x1e] * 0xa0 + 0x50 + plVar22[0x1a]) >> 8 & 1) != 0 ||
          ((*plVar22 != 0 && (*(short *)(*plVar22 + 8) != 0)))))) {
        if ((*(uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0) & 0x7c00) != 0) {
          local_308 = 0;
          local_350 = 0xffffffffffffffff;
          local_348 = 0;
          local_340 = 0;
          uStack_338 = 0;
          local_330 = 0;
          local_328 = _DAT_180b289d0;
          uStack_324 = _UNK_180b289d4;
          uStack_320 = _UNK_180b289d8;
          uStack_31c = _UNK_180b289dc;
          local_318 = 0x3ecccccd;
          local_310 = 0x100;
          local_304 = 6;
          local_300 = 0xffffffff;
          local_2fc = DAT_180ae2660;
          uStack_2f8 = DAT_180ae2664;
          uStack_2f4 = DAT_180ae2668;
          uStack_2f0 = _UNK_180ae266c;
          local_2ec = DAT_180ae2660;
          uStack_2e8 = DAT_180ae2664;
          uStack_2e4 = DAT_180ae2668;
          uStack_2e0 = _UNK_180ae266c;
          local_2d8 = 0xffffffffffffffff;
          local_2d0 = 0xff;
          local_2cc = 0;
          local_2dc = 0xffffffff;
          local_2c4 = 0x3f800000;
          FUN_180686a20(param_1,1,&local_350);
          return;
        }
        if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
          if (*(longlong *)(param_1 + 0x278) == 0) {
            iVar19 = -1;
          }
          else {
            iVar19 = *(int *)(*(longlong *)(param_1 + 0x278) + 0x48);
          }
          if (((iVar10 == iVar19) ||
              (fVar29 = (float)(**(code **)(*plVar3 + 0x98))(plVar3,1), uVar14 = 0,
              DAT_180b26cec < fVar29)) &&
             (uVar14 = FUN_1805a1360(&DAT_180da4c20,
                                     *(undefined4 *)
                                      (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0xc0)
                                     ,*(undefined4 *)(*(longlong *)(param_1 + 0x278) + 0x34)),
             *(float *)(uVar14 + 0x1d8) <= fVar30 && fVar30 != *(float *)(uVar14 + 0x1d8))) {
            FUN_18035ec20(*(undefined8 *)(*(longlong *)(param_1 + 0x128) + 0x810));
          }
        }
        lVar12 = *(longlong *)(param_1 + 0x128);
        if ((*(int *)(lVar12 + 0x568) == 0) && (DAT_180da11d4 - 2U < 2)) {
          if (((*(char *)(*(longlong *)(lVar12 + 0x8f8) + 0x5b8) != '\0') &&
              (*(longlong *)(param_1 + 0x278) != 0)) &&
             ((plVar3 = *(longlong **)(lVar12 + 0x588),
              (int)plVar3[0x497] == *(int *)(*(longlong *)(param_1 + 0x278) + 0x48) ||
              (fVar29 = (float)(**(code **)(*plVar3 + 0x98))(plVar3,1), DAT_180b26d7c < fVar29)))) {
            *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x8f8) + 0x5b8) = 0;
            goto LAB_180680fbd;
          }
        }
        else if (((*(uint *)(lVar12 + 0x4a0) & 0x3c0) == 0) && (*(longlong *)(param_1 + 0x278) != 0)
                ) {
          fVar29 = (float)(**(code **)(**(longlong **)(lVar12 + 0x588) + 0x98))
                                    (*(longlong **)(lVar12 + 0x588),1);
          if (fVar29 <= DAT_180b26de4) {
            if (*(longlong *)(param_1 + 0x278) == 0) {
              iVar10 = -1;
            }
            else {
              iVar10 = *(int *)(*(longlong *)(param_1 + 0x278) + 0x48);
            }
            if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0x24b8) != iVar10)
            goto LAB_1806813a1;
          }
LAB_180680fbd:
          if (*(int *)(*(longlong *)(param_1 + 0x128) + 0x568) != 2) {
            if (DAT_180da11d4 == 1) {
              return;
            }
            if (DAT_180da11d4 == 4) {
              return;
            }
          }
          if (uVar14 == 0) {
            uVar14 = FUN_1805a1360(&DAT_180da4c20,
                                   *(undefined4 *)
                                    (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0xc0),
                                   *(undefined4 *)(*(longlong *)(param_1 + 0x278) + 0x34));
          }
          fVar29 = *(float *)(uVar14 + 0x1d8);
          if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
            local_3e8 = 1;
          }
          else {
            local_3e8 = 0;
          }
          iVar10 = *(int *)((longlong)(int)plVar22[0x1e] * 0xa0 + 0x5c + plVar22[0x1a]);
          puVar4 = *(undefined4 **)(param_1 + 0x278);
          if (puVar4 == (undefined4 *)0x0) {
            local_40c = 0xffffffff;
          }
          else {
            local_40c = puVar4[0xd];
          }
          local_408 = 0;
          local_400 = _DAT_180b289c0;
          uStack_3f8 = _UNK_180b289c8;
          local_3f0 = DAT_180b27614;
          local_3ec = 0x3ecccccd;
          local_3e7 = 0x10000;
          local_410 = 1;
          cVar8 = FUN_1805ff4f0(*(undefined8 *)(param_1 + 0x1e8),&local_410);
          if (cVar8 == '\0') {
            return;
          }
          if (iVar10 == 0x10) {
            iVar10 = FUN_180694b80(param_1 + 0x130,*puVar4,0);
            *(int *)(param_1 + 0x200) = iVar10;
            if (iVar10 != -1) {
              FUN_180694de0(param_1 + 0x130);
            }
            *(undefined4 *)(param_1 + 500) = 5;
          }
          else {
            if (0.0 < fVar29) {
              uVar26 = 2;
            }
            *(undefined4 *)(param_1 + 500) = uVar26;
          }
          FUN_18035ec20(*(undefined8 *)(*(longlong *)(param_1 + 0x128) + 0x810));
          uVar11 = DAT_180b27598;
          lVar12 = *(longlong *)(param_1 + 0x128);
          if (*(int *)(lVar12 + 0x568) == 2) {
            lVar25 = *(longlong *)(lVar12 + 0x588);
            fVar30 = *(float *)(lVar25 + 0x25c0);
            fVar32 = *(float *)(lVar25 + 0x25bc);
            fVar31 = *(float *)(lVar12 + 0x51c);
            fVar28 = *(float *)(lVar12 + 0x52c);
            uVar26 = *(undefined4 *)(lVar25 + 0x25c4);
            lVar25 = *(longlong *)(lVar12 + 0x8f8);
            *(float *)(lVar25 + 0x5d0) =
                 fVar30 * *(float *)(lVar12 + 0x528) + fVar32 * *(float *)(lVar12 + 0x518);
            *(float *)(lVar25 + 0x5d4) = fVar32 * fVar31 + fVar30 * fVar28;
            *(undefined4 *)(lVar25 + 0x5d8) = uVar26;
            *(undefined4 *)(lVar25 + 0x5dc) = uVar11;
          }
          else if (*(int *)(lVar12 + 0x568) != 0) {
            lVar12 = *(longlong *)(lVar12 + 0x8f8);
            *(undefined8 *)(lVar12 + 0x5d0) = 0;
            *(undefined8 *)(lVar12 + 0x5d8) = 0;
          }
          lVar12 = DAT_180da1250;
          if (DAT_180da11d4 == 1) {
            iVar10 = _Mtx_lock(DAT_180da1250 + 0x4c4e8);
            if (iVar10 != 0) {
              std::_Throw_C_error(iVar10);
            }
            uVar15 = FUN_1806eab30(lVar12 + 290000,0x28);
            lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0x8f8);
            uVar11 = *(undefined4 *)(*(longlong *)(param_1 + 0x120) + 0x1044888);
            cVar8 = compression_encode_int_safe(uVar15,0,&DAT_180adcc90);
            if ((((cVar8 != '\0') && (cVar8 = compression_encode_int_safe(uVar15,0,&DAT_180adccb0), cVar8 != '\0')
                 ) && (cVar8 = compression_encode_int_safe(uVar15,uVar11,&DAT_180adcc60), cVar8 != '\0')) &&
               ((cVar8 = FUN_180742920(uVar15,*(undefined4 *)(lVar12 + 0x5d0),&DAT_180adcc70),
                cVar8 != '\0' &&
                (cVar8 = FUN_180742920(uVar15,*(undefined4 *)(lVar12 + 0x5d4),&DAT_180adcc70),
                cVar8 != '\0')))) {
              FUN_180742920(uVar15,*(undefined4 *)(lVar12 + 0x5d8),&DAT_180adcc80);
            }
            lVar12 = DAT_180da1250;
            FUN_1806eabb0(DAT_180da1250 + 290000);
            iVar10 = _Mtx_unlock(lVar12 + 0x4c4e8);
            if (iVar10 != 0) {
              std::_Throw_C_error(iVar10);
            }
          }
          if (fVar29 != 0.0) {
            return;
          }
          *local_488 = 3;
          local_4e0 = *(int *)(*(longlong *)(param_1 + 0x128) + 0x10);
          if (*(int *)(*(longlong *)(param_1 + 0x120) + 0x1184a38) != local_4e0) {
            return;
          }
          lVar12 = (longlong)(int)plVar22[0x1e] * 0xa0;
          if ((*(uint *)(lVar12 + 0x50 + plVar22[0x1a]) >> 0xc & 1) == 0) {
            if (local_4b0 != 0) {
              return;
            }
          }
          else if (local_4b0 != 1) {
            return;
          }
          local_4c0 = 0;
          local_4c8 = 0;
          local_4d0 = 0;
          local_4d8 = 0xffffffff;
          local_4e8 = 0;
          FUN_1805d1160(*(longlong *)(param_1 + 0x120),
                        *(undefined4 *)
                         ((longlong)*(int *)(lVar12 + 100 + plVar22[0x1a]) * 0x170 + 0x160 +
                         DAT_180da4ce0),*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x20) + 0xc,
                        CONCAT71((uint7)(uint3)((uint)local_4e0 >> 8),1));
          return;
        }
LAB_1806813a1:
        if (*(int *)(*(longlong *)(param_1 + 0x128) + 0x568) != 2) {
          return;
        }
        if (DAT_180da11d4 != 1) {
          return;
        }
        puVar18 = (uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0);
        *puVar18 = *puVar18 | 0x3c0;
        return;
      }
LAB_1806813d1:
      FUN_180689cc0(param_1,lVar25);
      return;
    }
    if (iVar10 != 4) {
      if (iVar10 == 2) {
        lVar12 = FUN_1805a1360(&DAT_180da4c20,
                               *(undefined4 *)
                                (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0xc0),
                               *(undefined4 *)(*(longlong *)(param_1 + 0x278) + 0x34));
        fVar29 = *(float *)(lVar12 + 0x1d8);
        if (fVar29 != 0.0) {
          lVar12 = *(longlong *)(param_1 + 0x128);
          iVar10 = *(int *)(*(longlong *)(lVar12 + 0x588) + 0x24b8);
          if ((iVar10 != -1) &&
             ((*(int *)((longlong)iVar10 * 0x68 + 0x58 + DAT_180da4e50) == 0x11 ||
              (*(int *)((longlong)iVar10 * 0x68 + 0x58 + DAT_180da4e50) == 0x10)))) {
            if ((*(int *)(lVar12 + 0x568) == 2) || ((DAT_180da11d4 != 1 && (DAT_180da11d4 != 4)))) {
              FUN_18035ec20(*(undefined8 *)(lVar12 + 0x810));
              uVar11 = DAT_180b27598;
              lVar12 = *(longlong *)(param_1 + 0x128);
              if (*(int *)(lVar12 + 0x568) != 0) {
                lVar25 = *(longlong *)(lVar12 + 0x588);
                fVar30 = *(float *)(lVar25 + 0x25c0);
                fVar32 = *(float *)(lVar25 + 0x25bc);
                fVar31 = *(float *)(lVar12 + 0x51c);
                fVar28 = *(float *)(lVar12 + 0x52c);
                uVar26 = *(undefined4 *)(lVar25 + 0x25c4);
                lVar25 = *(longlong *)(lVar12 + 0x8f8);
                *(float *)(lVar25 + 0x5d0) =
                     fVar30 * *(float *)(lVar12 + 0x528) + fVar32 * *(float *)(lVar12 + 0x518);
                *(float *)(lVar25 + 0x5d4) = fVar32 * fVar31 + fVar30 * fVar28;
                *(undefined4 *)(lVar25 + 0x5d8) = uVar26;
                *(undefined4 *)(lVar25 + 0x5dc) = uVar11;
                lVar12 = *(longlong *)(param_1 + 0x128);
              }
              lVar25 = DAT_180da1250;
              if (DAT_180da11d4 == 1) {
                iVar10 = _Mtx_lock(DAT_180da1250 + 0x4c4e8);
                if (iVar10 != 0) {
                  std::_Throw_C_error(iVar10);
                }
                uVar15 = FUN_1806eab30(lVar25 + 290000,0x28);
                lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0x8f8);
                cVar8 = compression_encode_int_safe(uVar15,0,&DAT_180adcc90);
                if ((((cVar8 != '\0') &&
                     (cVar8 = compression_encode_int_safe(uVar15,1,&DAT_180adccb0), cVar8 != '\0')) &&
                    (cVar8 = FUN_180742920(uVar15,*(undefined4 *)(lVar12 + 0x5d0),&DAT_180adcc70),
                    cVar8 != '\0')) &&
                   (cVar8 = FUN_180742920(uVar15,*(undefined4 *)(lVar12 + 0x5d4),&DAT_180adcc70),
                   cVar8 != '\0')) {
                  FUN_180742920(uVar15,*(undefined4 *)(lVar12 + 0x5d8),&DAT_180adcc80);
                }
                FUN_180644070(DAT_180da1250,1);
                lVar12 = *(longlong *)(param_1 + 0x128);
              }
            }
            fVar30 = (float)(**(code **)(**(longlong **)(lVar12 + 0x588) + 0x98))
                                      (*(longlong **)(lVar12 + 0x588),1);
            if (fVar30 < fVar29) {
              return;
            }
            *local_488 = 3;
            *(undefined4 *)(param_1 + 500) = 5;
            return;
          }
        }
        FUN_180694690(param_1 + 0x130,lVar25);
        *(undefined8 *)(param_1 + 0x278) = 0;
        *(undefined8 *)(param_1 + 0x288) = 0;
        return;
      }
      if (iVar10 != 5) {
        return;
      }
      plVar22 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
      iVar10 = FUN_1805e2a70(plVar22,1);
      if (iVar10 != 0x11) {
        return;
      }
      fVar29 = (float)(**(code **)(*plVar22 + 0x98))(plVar22,1);
      if (fVar29 <= DAT_180b26de4) {
        return;
      }
      FUN_180689710(param_1,lVar25);
      return;
    }
    plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
    iVar10 = (int)plVar3[0x497];
    if ((iVar10 == -1) || (*(int *)((longlong)iVar10 * 0x68 + 0x58 + DAT_180da4e50) != 0x12))
    goto LAB_1806813d1;
    cVar8 = *(char *)((longlong)iVar10 * 0x68 + 0x60 + DAT_180da4e50);
    lVar12 = (**(code **)(*plVar3 + 0x148))(plVar3,1);
    fVar29 = *(float *)(lVar12 + 0x1d8);
    if (*(float *)(lVar12 + 0x1d8) <= *(float *)(lVar12 + 0x1dc)) {
      fVar29 = *(float *)(lVar12 + 0x1dc);
    }
    if (fVar29 == 0.0) {
      fVar29 = DAT_180b26d7c;
    }
    lVar25 = *(longlong *)(param_1 + 0x128);
    if ((((*(byte *)(lVar25 + 0x49c) & 0xb) == 0) &&
        (((*(uint *)(lVar25 + 0x4a0) & 0x7c00) == 0 ||
         ((*(ulonglong *)((longlong)(int)plVar22[0x1e] * 0xa0 + 0x50 + plVar22[0x1a]) & 0x80000) !=
          0)))) &&
       ((*(int *)(lVar25 + 0x568) == 1 ||
        (((-1 < *(int *)(lVar25 + 0x55c) ||
          ((((*(uint *)(lVar25 + 0x4a0) & 0xf) == 0 && (*(float *)(lVar25 + 0x4a8) == 0.0)) &&
           (*(float *)(lVar25 + 0x4a4) == 0.0)))) ||
         (uVar23 = FUN_180617690(*(undefined8 *)(lVar25 + 0x588),1), (uVar23 >> 0x18 & 1) == 0))))))
    {
      plVar3 = *(longlong **)(lVar25 + 0x588);
      if ((*(float *)(plVar3[0x259] + 0x2c) < fVar29) &&
         (fVar30 = (float)(**(code **)(*plVar3 + 0x98))(plVar3,1), fVar29 <= fVar30)) {
        if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
          FUN_18061a3a0(*(undefined8 *)(*(longlong *)(param_1 + 0x128) + 0x880),
                        *(longlong *)(param_1 + 0x128));
        }
        else {
          uVar15 = *(undefined8 *)(*(longlong *)(param_1 + 0x128) + 0xad8);
          lVar25 = local_450 + 8;
          local_4a8 = lVar25;
          iVar10 = _Mtx_lock(lVar25);
          if (iVar10 != 0) {
            std::_Throw_C_error(iVar10);
          }
          iVar10 = local_4b4;
          if (cVar8 == '\x03') {
            sVar21 = *(short *)((longlong)plVar22 + 10) + 1;
LAB_180681648:
            FUN_1805e5380(uVar15,iVar10,sVar21);
          }
          else if (cVar8 == '\x04') {
            lVar17 = (longlong)(int)plVar22[0x1e] * 0xa0;
            uVar23 = *(ulonglong *)(lVar17 + 0x50 + plVar22[0x1a]);
            if ((uVar23 >> 8 & 1) == 0) {
              if ((uVar23 >> 0xc & 1) == 0) {
                if (*plVar22 != 0) {
                  uVar14 = (ulonglong)*(ushort *)(*plVar22 + 8);
                }
                uVar9 = FUN_1805ed5b0(*(undefined8 *)(param_1 + 0x128),
                                      *(short *)(lVar17 + 0x94 + plVar22[0x1a]) - (short)uVar14,
                                      &local_494);
                iVar10 = local_4b4;
                FUN_1805e48b0(uVar15,local_4b4,local_494,uVar9);
              }
              else {
                uVar11 = FUN_1805e5490(uVar15,plVar22);
                iVar10 = local_4b4;
                FUN_1805e48b0(uVar15,local_4b4,uVar11,1);
              }
            }
            sVar21 = *(short *)((longlong)(int)plVar22[0x1e] * 0xa0 + 0x96 + plVar22[0x1a]);
            goto LAB_180681648;
          }
          iVar10 = _Mtx_unlock(lVar25);
          if (iVar10 != 0) {
            std::_Throw_C_error(iVar10);
          }
        }
      }
    }
    else {
      if ((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) {
        local_278 = 0;
        local_2c0 = 0xffffffffffffffff;
        local_2b8 = 0;
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_2a0 = 0;
        local_298 = _DAT_180b289d0;
        uStack_294 = _UNK_180b289d4;
        uStack_290 = _UNK_180b289d8;
        uStack_28c = _UNK_180b289dc;
        local_288 = 0x3ecccccd;
        local_280 = 0x100;
        local_274 = 6;
        local_270 = 0xffffffff;
        local_26c = DAT_180ae2660;
        uStack_268 = DAT_180ae2664;
        uStack_264 = DAT_180ae2668;
        uStack_260 = _UNK_180ae266c;
        local_25c = DAT_180ae2660;
        uStack_258 = DAT_180ae2664;
        uStack_254 = DAT_180ae2668;
        uStack_250 = _UNK_180ae266c;
        local_248 = 0xffffffffffffffff;
        local_240 = 0xff;
        local_23c = 0;
        local_24c = 0xffffffff;
        local_234 = 0x3f800000;
        FUN_180686a20(param_1,1,&local_2c0);
      }
      FUN_180694690(param_1 + 0x130,local_448);
      *(undefined8 *)(param_1 + 0x278) = 0;
      *(undefined8 *)(param_1 + 0x288) = 0;
    }
    if (cVar8 != '\x04') {
      return;
    }
    iVar10 = (int)plVar22[0x1e];
    lVar25 = plVar22[0x1a];
    if ((*(uint *)((longlong)iVar10 * 0xa0 + 0x50 + lVar25) >> 8 & 1) != 0) {
      FUN_18061a3a0(*(undefined8 *)(*(longlong *)(param_1 + 0x128) + 0x880),
                    *(longlong *)(param_1 + 0x128));
      iVar10 = (int)plVar22[0x1e];
      lVar25 = plVar22[0x1a];
    }
    if ((*(uint *)((longlong)iVar10 * 0xa0 + 0x50 + lVar25) >> 0xc & 1) != 0) {
      return;
    }
    plVar22 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
    if (*(float *)(lVar12 + 0x1d8) < *(float *)(plVar22[0x259] + 0x2c) ||
        *(float *)(lVar12 + 0x1d8) == *(float *)(plVar22[0x259] + 0x2c)) {
      return;
    }
    fVar29 = (float)(**(code **)(*plVar22 + 0x98))(plVar22,1);
    if (fVar29 < *(float *)(lVar12 + 0x1d8)) {
      return;
    }
LAB_180681823:
    FUN_18061a3a0(*(undefined8 *)(*(longlong *)(param_1 + 0x128) + 0x880),
                  *(longlong *)(param_1 + 0x128));
  }
  return;
}




/* FUN_180682140 @ 0x180682140 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180682140(longlong param_1,longlong param_2)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  uint *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_e8 [32];
  float local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined4 local_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  uint uStack_8c;
  ulonglong local_88;
  
  local_88 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  lVar4 = *(longlong *)(param_1 + 0x128);
  iVar3 = *(int *)(*(longlong *)(lVar4 + 0x880) + 0x960);
  if (iVar3 != -1) {
    puVar7 = (uint *)((longlong)*(char *)(*(longlong *)(lVar4 + 0x588) + 0x262f) * 0x100 +
                     *(longlong *)(*(longlong *)(lVar4 + 0x810) + 0x18));
    do {
      LOCK();
      uVar2 = *puVar7;
      *puVar7 = *puVar7 | 1;
      fVar6 = DAT_180b26e1c;
      UNLOCK();
    } while ((uVar2 & 1) != 0);
    local_a8 = (float)puVar7[1];
    fStack_a4 = (float)puVar7[2];
    fStack_a0 = (float)puVar7[3];
    fStack_9c = (float)puVar7[4];
    local_98 = (float)puVar7[5];
    fStack_94 = (float)puVar7[6];
    fStack_90 = (float)puVar7[7];
    uStack_8c = puVar7[8];
    *puVar7 = 0;
    local_ac = 0x7f7fffff;
    fVar9 = fStack_a0 * fStack_9c - local_a8 * fStack_a4;
    fVar8 = *(float *)((longlong)*(int *)(param_2 + 0xf0) * 0xa0 + 0x88 +
                      *(longlong *)(param_2 + 0xd0)) * *(float *)(param_2 + 0x48);
    lVar4 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0xab8) + 0x18);
    lVar5 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x880) + 0x8b8);
    fVar9 = (fVar9 + fVar9) * fVar8 + fStack_94;
    fVar10 = (local_a8 * fStack_a0 + local_a8 * fStack_a0 +
             fStack_a4 * fStack_9c + fStack_a4 * fStack_9c) * fVar8 + local_98;
    local_b8 = *(float *)(lVar5 + 0x70) * local_98 + *(float *)(lVar5 + 0x80) * fStack_94 +
               *(float *)(lVar5 + 0xa0);
    local_b4 = *(float *)(lVar5 + 0x84) * fStack_94 + *(float *)(lVar5 + 0x74) * local_98 +
               *(float *)(lVar5 + 0xa4);
    local_b0 = *(float *)(lVar5 + 0x98) * fStack_90 + *(float *)(lVar5 + 0xa8);
    local_c8 = *(float *)(lVar5 + 0x70) * fVar10 + *(float *)(lVar5 + 0x80) * fVar9 +
               *(float *)(lVar5 + 0xa0);
    local_c0 = ((fVar6 - (fStack_a4 * fStack_a4 + fStack_a4 * fStack_a4 +
                         fStack_a0 * fStack_a0 + fStack_a0 * fStack_a0)) * fVar8 + fStack_90) *
               *(float *)(lVar5 + 0x98) + *(float *)(lVar5 + 0xa8);
    local_c4 = *(float *)(lVar5 + 0x74) * fVar10 + *(float *)(lVar5 + 0x84) * fVar9 +
               *(float *)(lVar5 + 0xa4);
    pfVar1 = (float *)(lVar4 + 0x40b18);
    local_bc = 0x7f7fffff;
    if (DAT_180b26924 < *pfVar1 || DAT_180b26924 == *pfVar1) {
      FUN_180334930(lVar4 + 0x40af0,iVar3,&local_b8,&local_c8);
    }
  }
  return;
}




/* FUN_180682430 @ 0x180682430 */

void FUN_180682430(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x128);
  lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0xad8) + 0xee8);
  if (lVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(lVar2 + 0xf0);
  }
  if ((((*(uint *)(lVar1 + 0x564) & 0x800) == 0) || (*(longlong *)(lVar1 + 0x588) == 0)) ||
     (*(char *)(*(longlong *)(lVar1 + 0x588) + 0x3514) == '\0')) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  FUN_1806824b0(param_1,param_2,lVar2,*(undefined8 *)(*(longlong *)(lVar1 + 0xad8) + 0xef0),uVar3,
                uVar4);
  return;
}




/* FUN_1806824b0 @ 0x1806824b0 */

longlong FUN_1806824b0(longlong param_1,ulonglong param_2,longlong param_3,longlong param_4,
                      undefined1 param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  uint *puVar6;
  byte bVar7;
  longlong lVar8;
  undefined4 uVar9;
  int local_res20 [2];
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined1 local_58 [24];
  
  lVar8 = *(longlong *)(param_1 + 0x128);
  bVar7 = (byte)((uint)*(undefined4 *)(lVar8 + 0x55c) >> 0x1f) ^ 1;
  bVar1 = *(float *)(lVar8 + 0x47c) <= DAT_180b26ad8 && DAT_180b26ad8 != *(float *)(lVar8 + 0x47c);
  if (param_4 == 0) {
    uVar9 = 0xffffffff;
  }
  else {
    uVar9 = *(undefined4 *)
             ((longlong)*(int *)(param_4 + 0xf0) * 0xa0 + 100 + *(longlong *)(param_4 + 0xd0));
  }
  if (param_3 == 0) {
    lVar5 = DAT_180da4ce0;
    if ((*(uint *)(*(longlong *)(lVar8 + 0x888) + 0x2110) & 0x400) != 0) {
      lVar5 = DAT_180da4ce0 + 0x170;
    }
  }
  else {
    lVar5 = *(longlong *)(param_3 + 0xd0);
    local_60 = *(int *)(lVar5 + 100 + (longlong)param_6 * 0xa0);
    if (local_60 < 0) {
      return 0;
    }
    lVar3 = FUN_18062b220((longlong)local_60 * 0x170 + DAT_180da4ce0,param_2,bVar7,uVar9,param_5,
                          bVar1);
    if (lVar3 != 0) {
      return lVar3;
    }
    if ((*(byte *)(lVar5 + 0x50 + (longlong)param_6 * 0xa0) >> 1 & 1) == 0) {
      return 0;
    }
    if ((*(longlong *)(lVar8 + 0x620) == param_3) && (*(int *)(lVar8 + 0x63c) == param_6)) {
      iVar2 = *(int *)(lVar8 + 0x638);
    }
    else {
      local_res20[0] = -1;
      local_64 = 0xffffffff;
      local_68 = 0xffffffff;
      FUN_1805ecfd0(lVar8,param_3,&local_64,&local_68,local_res20,local_58,param_6);
      iVar2 = local_res20[0];
    }
    if (iVar2 < 0) {
      return 0;
    }
    lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8);
    lVar5 = *(longlong *)((longlong)iVar2 * 0x2f8 + 0xd8 + lVar8);
    iVar4 = 0;
    iVar2 = (int)((*(longlong *)((longlong)iVar2 * 0x2f8 + 0xe0 + lVar8) - lVar5) / 0xa0);
    if (0 < iVar2) {
      lVar8 = 0;
      puVar6 = (uint *)(lVar5 + 0x50);
      do {
        if ((*puVar6 >> 8 & 1) != 0) goto LAB_1806826a0;
        iVar4 = iVar4 + 1;
        lVar8 = lVar8 + 1;
        puVar6 = puVar6 + 0x28;
      } while (lVar8 < iVar2);
    }
    iVar4 = -1;
LAB_1806826a0:
    iVar2 = *(int *)((longlong)iVar4 * 0xa0 + 100 + lVar5);
    if (iVar2 < 0) {
      return 0;
    }
    if (iVar2 == local_60) {
      return 0;
    }
    param_2 = param_2 & 0xffffffff;
    lVar5 = (longlong)iVar2 * 0x170 + DAT_180da4ce0;
  }
  lVar8 = FUN_18062b220(lVar5,param_2,bVar7,uVar9,param_5,bVar1);
  return lVar8;
}




/* FUN_180682750 @ 0x180682750 */

void FUN_180682750(longlong param_1,ulonglong param_2)

{
  undefined1 uVar1;
  int iVar2;
  longlong lVar3;
  bool bVar4;
  longlong lVar5;
  longlong lVar6;
  byte bVar7;
  uint uVar8;
  
  lVar5 = *(longlong *)(param_1 + 0x128);
  lVar3 = *(longlong *)(*(longlong *)(lVar5 + 0xad8) + 0xee8);
  if (lVar3 == 0) {
    uVar8 = *(uint *)(*(longlong *)(lVar5 + 0x888) + 0x2110) >> 10 & 1;
  }
  else {
    uVar8 = *(uint *)((longlong)*(int *)(lVar3 + 0xf0) * 0xa0 + 100 + *(longlong *)(lVar3 + 0xd0));
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar5 + 0xad8) + 0xef0);
  lVar6 = (longlong)(int)uVar8 * 0x170 + DAT_180da4ce0;
  uVar1 = *(undefined1 *)(*(longlong *)(lVar5 + 0x588) + 0x3514);
  bVar4 = *(float *)(lVar5 + 0x47c) <= DAT_180b26ad8 && DAT_180b26ad8 != *(float *)(lVar5 + 0x47c);
  if (lVar3 != 0) {
    bVar7 = (byte)((uint)*(undefined4 *)(lVar5 + 0x55c) >> 0x1f) ^ 1;
    iVar2 = *(int *)((longlong)*(int *)(lVar3 + 0xf0) * 0xa0 + 100 + *(longlong *)(lVar3 + 0xd0));
    lVar5 = FUN_18062b220(lVar6,param_2 & 0xffffffff,bVar7,iVar2,uVar1,bVar4);
    if (lVar5 == 0) {
      FUN_18062b220((longlong)iVar2 * 0x170 + DAT_180da4ce0,param_2 & 0xffffffff,bVar7,iVar2,uVar1,
                    bVar4);
    }
    return;
  }
  FUN_18062b220(lVar6,param_2,*(uint *)(lVar5 + 0x55c) >> 0x1f ^ 1,0xffffffff,uVar1,bVar4);
  return;
}




/* FUN_1806828b0 @ 0x1806828b0 */

undefined4 FUN_1806828b0(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  
  lVar2 = *(longlong *)(param_1 + 0x128);
  lVar1 = *(longlong *)(*(longlong *)(lVar2 + 0xad8) + 0xee8);
  if (lVar1 == 0) {
    uVar3 = *(uint *)(*(longlong *)(lVar2 + 0x888) + 0x2110) >> 10 & 1;
  }
  else {
    uVar3 = *(uint *)((longlong)*(int *)(lVar1 + 0xf0) * 0xa0 + 100 + *(longlong *)(lVar1 + 0xd0));
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar2 + 0xad8) + 0xef0);
  if (lVar1 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = *(undefined4 *)
             ((longlong)*(int *)(lVar1 + 0xf0) * 0xa0 + 100 + *(longlong *)(lVar1 + 0xd0));
  }
  lVar2 = FUN_18062b220((longlong)(int)uVar3 * 0x170 + DAT_180da4ce0,param_2,
                        *(uint *)(lVar2 + 0x55c) >> 0x1f ^ 1,uVar4,
                        *(undefined1 *)(*(longlong *)(lVar2 + 0x588) + 0x3514),
                        *(float *)(lVar2 + 0x47c) <= DAT_180b26ad8 &&
                        DAT_180b26ad8 != *(float *)(lVar2 + 0x47c));
  if (lVar2 != 0) {
    return *(undefined4 *)(lVar2 + 0x108);
  }
  return 0xffffffff;
}




/* FUN_1806829b0 @ 0x1806829b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806829b0(longlong param_1,float param_2,char param_3)

{
  ulonglong *puVar1;
  longlong *plVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  
  if (0.0 < param_2) {
    if ((float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x220)] - *(longlong *)(param_1 + 0x218)) *
        _DAT_180b275c0 < param_2) {
      *(longlong *)(param_1 + 0x218) =
           (&DAT_180d9d9c0)[*(int *)(param_1 + 0x220)] - (longlong)(param_2 * DAT_180b2778c);
    }
    if ((((param_3 != '\0') && (DAT_180da11d4 - 2U < 2)) &&
        (plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0xac8), plVar2 != (longlong *)0x0)
        ) && (*plVar2 != 0)) {
      lVar6 = FUN_180698440();
      cVar3 = compression_encode_int_safe(lVar6,0,&DAT_180adc110);
      if (cVar3 != '\0') {
        cVar3 = compression_encode_int_safe(lVar6,6,&DAT_180adc100);
        if (cVar3 != '\0') {
          uVar4 = float_compression_encode_safe(&DAT_180adbf30,param_2);
          uVar7 = *(int *)(lVar6 + 0x5c4) >> 0x1f & 0x1f;
          iVar5 = *(int *)(lVar6 + 0x5c4) + uVar7;
          puVar1 = (ulonglong *)(*(longlong *)(lVar6 + 0x598) + (longlong)(iVar5 >> 5) * 4);
          *puVar1 = *puVar1 | (ulonglong)uVar4 << (((byte)iVar5 & 0x1f) - (char)uVar7 & 0x3f);
          *(int *)(lVar6 + 0x5c4) = *(int *)(lVar6 + 0x5c4) + 8;
          *(int *)(lVar6 + 0x5c8) = *(int *)(lVar6 + 0x5c8) + 8;
        }
      }
      FUN_180698490(**(undefined8 **)(*(longlong *)(param_1 + 0x128) + 0xac8));
    }
  }
  return;
}




/* FUN_180682b10 @ 0x180682b10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180682b10(longlong *param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  float *pfVar11;
  int iVar12;
  undefined4 uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined1 uVar16;
  uint uVar17;
  uint *puVar18;
  ulonglong uVar19;
  longlong lVar20;
  longlong lVar21;
  undefined1 *puVar22;
  longlong lVar23;
  longlong lVar24;
  undefined1 uVar25;
  float fVar26;
  undefined1 auStack_308 [32];
  undefined1 *local_2e8;
  undefined8 *local_2e0;
  int *local_2d8;
  uint local_2d0;
  longlong local_2c8;
  longlong local_2c0;
  longlong local_2b8;
  undefined8 *local_2b0;
  undefined1 local_2a8;
  longlong local_298;
  int local_290 [2];
  undefined8 local_288;
  int local_280;
  longlong local_278;
  longlong local_270;
  float local_268;
  float local_264;
  float local_260;
  undefined4 local_25c;
  undefined1 local_258;
  undefined1 local_257;
  undefined1 uStack_256;
  undefined1 uStack_255;
  byte bStack_254;
  undefined2 local_253;
  undefined1 local_251;
  bool local_250;
  undefined1 uStack_24f;
  undefined1 local_24e;
  short local_24d;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined8 uStack_240;
  undefined1 local_238;
  undefined1 uStack_237;
  undefined1 local_236;
  undefined4 local_234;
  undefined4 uStack_230;
  undefined1 local_22c;
  undefined4 local_228;
  undefined4 uStack_224;
  float fStack_220;
  undefined4 uStack_21c;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined2 local_164;
  longlong *local_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined2 local_110;
  undefined1 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined8 local_fc;
  undefined8 uStack_f4;
  undefined8 local_ec;
  undefined8 uStack_e4;
  int local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 local_d0;
  undefined8 local_cc;
  undefined4 local_c4;
  undefined1 local_c0 [24];
  undefined8 local_a8;
  undefined8 uStack_a0;
  float local_98;
  float fStack_94;
  float fStack_90;
  uint uStack_8c;
  undefined1 local_88 [16];
  undefined8 local_78;
  undefined8 uStack_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  uint uStack_5c;
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_308;
  lVar3 = param_1[4];
  iVar12 = *(int *)(*(longlong *)(lVar3 + 0x588) + 0x2470 +
                   (longlong)*(int *)((longlong)param_1 + 0x3c) * 0x48);
  if (((iVar12 == -1) ||
      (uVar17 = *(uint *)((longlong)iVar12 * 0x68 + 0x58 + DAT_180da4e50), 0x2f < uVar17)) ||
     ((0x800090000000U >> ((longlong)(int)uVar17 & 0x3fU) & 1) == 0)) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  if ((*(int *)(lVar3 + 0x560) == 1) && (bVar8)) {
    local_278 = *(longlong *)(lVar3 + 0xab8);
    iVar12 = (int)((param_1[1] - *param_1) / 0xcd0);
    if (0 < iVar12) {
      lVar21 = 0;
      lVar20 = (longlong)iVar12;
      local_270 = 0;
      local_298 = lVar20;
      local_158 = param_1;
LAB_180682c30:
      lVar4 = *param_1;
      if (*(char *)(lVar21 + 0xc18 + lVar4) == '\0') {
        lVar24 = 0;
LAB_180682c5d:
        if (((((*(int *)(lVar21 + 0xc20 + lVar4) - 3U < 3) && (lVar24 != 0)) &&
             (lVar20 = *(longlong *)(*(longlong *)(lVar24 + 0xad8) + 0xef0), lVar20 != 0)) &&
            (0 < *(int *)(lVar20 + 0x30))) &&
           (((uVar15 = *(ulonglong *)
                        ((longlong)*(int *)(lVar20 + 0xf0) * 0xa0 + 0x50 +
                        *(longlong *)(lVar20 + 0xd0)), (uVar15 >> 9 & 1) == 0 ||
             (0 < *(short *)(lVar20 + 8))) && ((uVar15 >> 0x1c & 1) != 0)))) {
          uVar25 = 1;
        }
        else {
          uVar25 = 0;
        }
        fVar26 = *(float *)(lVar21 + 0xcb4 + lVar4);
        local_290[0] = -1;
        if ((lVar24 == 0) || (cVar10 = FUN_180610460(lVar24), cVar10 == '\0')) {
          cVar10 = *(char *)(lVar21 + 0xc18 + lVar4);
          bVar8 = false;
          if (cVar10 == '\0') goto LAB_180682d03;
LAB_180682d0c:
          bVar9 = true;
        }
        else {
          cVar10 = *(char *)(lVar21 + 0xc18 + lVar4);
          bVar8 = true;
LAB_180682d03:
          if (cVar10 == '\0') goto LAB_180682d0c;
          bVar9 = false;
        }
        param_1 = local_158;
        if ((cVar10 == '\0') && (*(longlong *)(lVar21 + lVar4) != 0)) {
          puVar22 = *(undefined1 **)(*(longlong *)(lVar21 + lVar4) + 0x10);
LAB_180682d29:
          lVar20 = *(longlong *)(lVar21 + 0xc10 + lVar4);
          if (lVar20 == 0) goto LAB_180682d3c;
          uVar13 = *(undefined4 *)(lVar20 + 0x60);
        }
        else {
          puVar22 = (undefined1 *)0x0;
          if (cVar10 == '\0') goto LAB_180682d29;
LAB_180682d3c:
          uVar13 = 0xffffffff;
        }
        cVar10 = *(char *)(lVar21 + 0xcc0 + lVar4);
        if (cVar10 == -1) {
          uVar16 = 0xff;
        }
        else {
          uVar16 = *(undefined1 *)
                    (*(longlong *)
                      (*(longlong *)
                        (*(longlong *)(*(longlong *)(*(longlong *)(lVar24 + 0x880) + 0x8b8) + 0x298)
                        + 0x248) + 0x140) + 0x104 + (longlong)cVar10 * 0x1b0);
        }
        local_218 = CONCAT44(DAT_180b00a84,DAT_180b00a80);
        uStack_210 = CONCAT44(_UNK_180b00a8c,_UNK_180b00a88);
        local_178 = 0xbf800000;
        local_174 = 0xbf800000;
        local_170 = 0x80000000;
        local_16c = 0x80000000;
        local_168 = 0x80000000;
        local_164 = 0;
        local_253 = 0;
        local_251 = 0;
        local_24e = 0;
        local_1d8 = DAT_180b00a80;
        uStack_1d4 = DAT_180b00a84;
        uStack_1d0 = _UNK_180b00a88;
        uStack_1cc = _UNK_180b00a8c;
        local_1c8 = DAT_180b00a80;
        uStack_1c4 = DAT_180b00a84;
        uStack_1c0 = _UNK_180b00a88;
        uStack_1bc = _UNK_180b00a8c;
        _local_257 = CONCAT13((byte)~*(byte *)(lVar21 + 0xcc2 + lVar4) >> 7,
                              CONCAT12(*(undefined1 *)(lVar21 + 0xc18 + lVar4),
                                       CONCAT11(*(undefined1 *)(lVar3 + 0x7e),
                                                *(undefined1 *)(lVar21 + 0xcca + lVar4))));
        _local_250 = CONCAT11(*(undefined1 *)(lVar21 + 0xcc8 + lVar4),puVar22 != (undefined1 *)0x0);
        local_22c = *(undefined1 *)(lVar21 + 0xc24 + lVar4);
        _local_248 = CONCAT44((int)local_158[5],*(undefined4 *)(lVar21 + 0xc20 + lVar4));
        uStack_240 = 0x200000001;
        _local_238 = CONCAT11(uVar16,*(undefined1 *)(lVar21 + 0xcc0 + lVar4));
        local_236 = *(undefined1 *)(lVar21 + 0xcc1 + lVar4);
        _local_234 = CONCAT44(uVar13,*(undefined4 *)(lVar3 + 0x70));
        _local_228 = CONCAT44(*(undefined4 *)(lVar21 + 0xcb0 + lVar4),(int)local_158[6]);
        _fStack_220 = CONCAT44(*(undefined4 *)(lVar21 + 0xcb8 + lVar4),
                               *(undefined4 *)(lVar21 + 0xcb4 + lVar4));
        puVar1 = (undefined8 *)(lVar21 + 0xc48 + lVar4);
        local_208 = *puVar1;
        uStack_200 = puVar1[1];
        puVar1 = (undefined8 *)(lVar21 + 0xc68 + lVar4);
        local_1f8 = *puVar1;
        uStack_1f0 = puVar1[1];
        local_1e8 = *(undefined8 *)(lVar21 + lVar4 + 0xc28);
        uStack_1e0 = *(undefined8 *)(lVar21 + lVar4 + 0xc30);
        _local_1b8 = CONCAT44(DAT_180b00a84,DAT_180b00a80);
        _uStack_1b0 = CONCAT44(_UNK_180b00a8c,_UNK_180b00a88);
        puVar1 = (undefined8 *)(lVar21 + 0xc38 + lVar4);
        local_1a8 = *puVar1;
        uStack_1a0 = puVar1[1];
        local_24d = (ushort)*(byte *)(lVar21 + 0xccc + lVar4) << 8;
        puVar1 = (undefined8 *)(lVar21 + 0xc58 + lVar4);
        local_198 = *puVar1;
        uStack_190 = puVar1[1];
        puVar1 = (undefined8 *)(lVar21 + 0xc98 + lVar4);
        local_188 = *puVar1;
        uStack_180 = puVar1[1];
        local_258 = uVar25;
        if (bVar9) {
          local_288 = 0xffffffffffffffff;
          local_280 = -1;
          if (lVar24 == 0) {
            lVar20 = 0;
          }
          else {
            lVar20 = (longlong)*(int *)(lVar24 + 0x10) * 0xc60 + local_278 + 0x2d50;
          }
          local_2a8 = *(undefined1 *)(lVar21 + 0xccb + lVar4);
          local_2e0 = (undefined8 *)(lVar3 + 0x6c);
          local_2b0 = &local_288;
          local_2b8 = lVar4 + 0xc88 + lVar21;
          local_2c0 = lVar4 + 0xc78 + lVar21;
          local_2c8 = CONCAT62(local_2c8._2_6_,*(undefined2 *)(lVar3 + 0x7c));
          local_2d0 = CONCAT31(local_2d0._1_3_,*(undefined1 *)(lVar21 + 0xcc9 + lVar4));
          local_2d8 = local_290;
          local_2e8 = puVar22;
          FUN_1805d1ee0(local_278,&local_258,lVar3,lVar20);
          if (fVar26 <= fStack_220) {
            fVar26 = fStack_220;
          }
          if (((((int)local_288 != -1) || (local_288._4_4_ != -1)) || (local_280 != -1)) &&
             (lVar24 != 0)) {
            lVar20 = (longlong)*(int *)(lVar24 + 0x10) * 0xc60 + local_278 + 0x2d50;
            puVar18 = (uint *)((longlong)*(char *)(lVar21 + 0xcc0 + lVar4) * 0x100 +
                              *(longlong *)(*(longlong *)(lVar20 + 0x810) + 0x18));
            do {
              LOCK();
              uVar17 = *puVar18;
              *puVar18 = *puVar18 | 1;
              UNLOCK();
            } while ((uVar17 & 1) != 0);
            local_a8 = *(undefined8 *)(puVar18 + 1);
            uStack_a0 = *(undefined8 *)(puVar18 + 3);
            fVar5 = (float)puVar18[5];
            fVar6 = (float)puVar18[6];
            fVar7 = (float)puVar18[7];
            uStack_8c = puVar18[8];
            *puVar18 = 0;
            lVar23 = local_278;
            local_98 = fVar5;
            fStack_94 = fVar6;
            fStack_90 = fVar7;
            local_78 = local_a8;
            uStack_70 = uStack_a0;
            local_68 = fVar5;
            fStack_64 = fVar6;
            fStack_60 = fVar7;
            uStack_5c = uStack_8c;
            pfVar11 = (float *)FUN_180617170(*(longlong *)(*(longlong *)(lVar20 + 0x880) + 0x8b8) +
                                             0x70,local_88,lVar4 + 0xc28 + lVar21);
            local_25c = 0x7f7fffff;
            local_268 = *pfVar11 - fVar5;
            local_264 = pfVar11[1] - fVar6;
            local_260 = pfVar11[2] - fVar7;
            FUN_1802c7840(&local_a8,local_c0,&local_268);
            local_2d0 = local_2d0 & 0xffffff00;
            local_2d8 = (int *)CONCAT71(local_2d8._1_7_,*(int *)((longlong)param_1 + 0x3c) == 1);
            local_2e0 = &local_288;
            local_2e8 = local_c0;
            FUN_18068dcb0(*(undefined8 *)(lVar23 + 0x1184a28),lVar3,lVar20,
                          *(undefined1 *)(lVar21 + 0xcc0 + lVar4));
          }
        }
        lVar20 = local_298;
        if (!bVar8) {
          FUN_1806829b0(lVar3 + 0x28,fVar26,1);
          lVar20 = *(longlong *)(lVar3 + 0x2d8);
          if (*(int *)(lVar21 + 0xc20 + lVar4) == 1) {
            if (lVar20 == 0) {
              uVar13 = 0xffffffff;
            }
            else {
              uVar13 = *(undefined4 *)(lVar20 + 8);
            }
            *(undefined4 *)(lVar3 + 0x2c8) = uVar13;
          }
          else {
            if (lVar20 == 0) {
              iVar12 = -1;
            }
            else {
              iVar12 = *(int *)(lVar20 + 4);
            }
            if (iVar12 != -1) {
              if (lVar24 == 0) {
                local_d4 = 0xffffffff;
              }
              else {
                local_d4 = *(undefined4 *)(lVar24 + 0x10);
              }
              local_100 = *(undefined4 *)((longlong)param_1 + 0x3c);
              local_140 = 0;
              uStack_138 = 0;
              local_fc = _DAT_180ae2660;
              uStack_f4 = _DAT_180ae2668;
              local_108 = 0;
              local_ec = _DAT_180ae2660;
              uStack_e4 = _DAT_180ae2668;
              local_150 = 0xffffffffffffffff;
              local_148 = 0;
              local_130 = 0;
              local_128 = _DAT_180b289d0;
              uStack_124 = _UNK_180b289d4;
              uStack_120 = _UNK_180b289d8;
              uStack_11c = _UNK_180b289dc;
              local_118 = 0x3ecccccd;
              local_110 = 0x100;
              local_104 = 0x11;
              local_d0 = 0xff;
              local_cc = 0;
              local_d8 = 0xffffffff;
              local_c4 = 0x3f800000;
              local_dc = iVar12;
              FUN_180686a20(lVar3 + 0x28,local_100,&local_150,0);
            }
          }
          uVar15 = 0;
          if ((*(int *)(lVar21 + 0xc20 + lVar4) == 2) &&
             (lVar20 = *(longlong *)(lVar21 + 0xca8 + lVar4), lVar20 != 0)) {
            uVar14 = uVar15;
            if (-1 < (int)param_1[5]) {
              uVar14 = *(longlong *)(lVar3 + 0xad8) + 8 + (longlong)(int)param_1[5] * 0x2f8;
            }
            local_2e8 = (undefined1 *)(lVar4 + 0xc28 + lVar21);
            local_2d8 = (int *)0x0;
            get_punch_weapon(*(undefined8 *)(lVar3 + 0xab8),*(undefined4 *)(lVar3 + 0x10),uVar14,
                          *(undefined4 *)(lVar20 + 0x60));
          }
          cVar10 = *(char *)(lVar21 + 0xcc9 + lVar4);
          if (((cVar10 != '\0') || (*(int *)(lVar21 + 0xc20 + lVar4) - 3U < 3)) ||
             (-1 < *(char *)(lVar21 + 0xcc2 + lVar4))) {
            local_2c0 = lVar4 + 0xc88 + lVar21;
            local_2c8 = lVar4 + 0xc78 + lVar21;
            local_2d0 = *(uint *)(lVar3 + 0x10);
            local_2d8 = (int *)0x0;
            local_2e8 = (undefined1 *)CONCAT44(local_2e8._4_4_,(int)param_1[5]);
            apply_punch_weapon_impact((longlong)*(int *)(lVar24 + 0x10) * 0xc60 + local_278 + 0x2d50,&local_258,
                          cVar10,*(undefined1 *)(lVar21 + 0xcc2 + lVar4));
          }
          if (local_290[0] != 1) {
            *(undefined4 *)(lVar3 + 0x2d4) = 0;
            *(undefined8 *)(lVar3 + 0x2d8) = 0;
            return;
          }
          lVar20 = local_298;
          if (lVar24 != 0) {
            bVar2 = *(byte *)(lVar3 + 0x68);
            if (bVar2 != 0) {
              uVar14 = uVar15;
              do {
                uVar19 = uVar15;
                if ((uint)*(ushort *)(lVar3 + 0x28 + uVar14 * 2) == *(uint *)(lVar24 + 0x10))
                goto LAB_1806833c0;
                uVar14 = uVar14 + 1;
              } while ((longlong)uVar14 < (longlong)(ulonglong)bVar2);
            }
          }
        }
      }
      else {
        lVar24 = *(longlong *)(lVar21 + 0xc08 + lVar4);
        if ((lVar24 == 0) || (*(int *)(lVar24 + 0x560) == 1)) goto LAB_180682c5d;
      }
      goto LAB_1806833f1;
    }
  }
  return;
  while( true ) {
    uVar17 = (int)uVar19 + 1;
    uVar15 = uVar15 + 1;
    uVar19 = (ulonglong)uVar17;
    if ((int)(uint)bVar2 <= (int)uVar17) break;
LAB_1806833c0:
    if ((uint)*(ushort *)(lVar3 + 0x28 + uVar15 * 2) == *(uint *)(lVar24 + 0x10)) {
      *(undefined2 *)(lVar3 + 0x28 + uVar15 * 2) =
           *(undefined2 *)(lVar3 + 0x26 + (ulonglong)bVar2 * 2);
      *(char *)(lVar3 + 0x68) = *(char *)(lVar3 + 0x68) + -1;
      break;
    }
  }
LAB_1806833f1:
  lVar21 = lVar21 + 0xcd0;
  local_270 = local_270 + 1;
  if (lVar20 <= local_270) {
    return;
  }
  goto LAB_180682c30;
}




/* FUN_180683470 @ 0x180683470 */

undefined8 FUN_180683470(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  
  lVar2 = *param_1;
  if (*(int *)(lVar2 + 0x560) == 1) {
    if ((*(byte *)(param_1 + 4) & 1) == 0) {
      iVar1 = *(int *)(*(longlong *)(lVar2 + 0x588) + 0x24b8);
      if ((iVar1 != -1) && (*(int *)((longlong)iVar1 * 0x68 + 0x58 + DAT_180da4e50) == 0x14)) {
        return 0;
      }
    }
    else {
      cVar3 = FUN_180685b70(lVar2 + 0x28);
      if (cVar3 != '\0') {
        return 0;
      }
    }
  }
  return 1;
}




/* FUN_1806834d0 @ 0x1806834d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806834d0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  longlong lVar9;
  char cVar10;
  char cVar11;
  float *pfVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  longlong lVar16;
  longlong lVar17;
  undefined1 uVar18;
  int iVar19;
  uint *puVar20;
  longlong lVar21;
  longlong lVar22;
  char cVar23;
  undefined7 uVar25;
  longlong lVar24;
  longlong lVar26;
  longlong lVar27;
  undefined1 *puVar28;
  longlong *plVar29;
  longlong *plVar30;
  longlong lVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  float fVar39;
  undefined1 auStack_8b8 [32];
  undefined1 *local_898;
  undefined8 *local_890;
  uint *local_888;
  undefined4 local_880;
  longlong local_878;
  longlong local_870;
  longlong local_868;
  undefined8 *local_860;
  undefined1 local_858;
  char local_848;
  char local_847;
  char local_846;
  char local_845;
  longlong *local_840;
  uint local_838;
  undefined4 local_834;
  longlong local_830;
  undefined4 local_828;
  longlong local_820;
  longlong local_818;
  undefined8 local_810;
  undefined4 local_808;
  longlong local_800;
  longlong *local_7f8;
  float local_7f0;
  float local_7ec;
  float local_7e8;
  undefined4 local_7e4;
  float local_7e0;
  float local_7dc;
  undefined4 local_7d8;
  undefined4 local_7d4;
  float local_7d0;
  float fStack_7cc;
  float fStack_7c8;
  undefined4 uStack_7c4;
  float local_7c0;
  float local_7bc;
  float local_7b8;
  undefined4 local_7b4;
  uint local_7b0;
  uint local_7ac;
  uint local_7a8;
  undefined4 local_7a4;
  longlong local_7a0;
  float local_798;
  float local_794;
  float local_790;
  undefined8 local_788;
  undefined8 uStack_780;
  undefined8 local_778;
  undefined8 uStack_770;
  undefined8 local_768;
  undefined8 uStack_760;
  char local_758;
  undefined1 local_757;
  undefined1 local_756;
  undefined1 local_755;
  byte local_754;
  undefined2 local_753;
  undefined1 local_751;
  undefined1 local_750;
  undefined1 local_74f;
  undefined2 local_74e;
  undefined1 local_74c;
  undefined4 local_748;
  undefined4 local_744;
  undefined4 local_740;
  undefined4 local_73c;
  undefined1 local_738;
  undefined1 local_737;
  undefined1 local_736;
  undefined4 local_734;
  undefined4 local_730;
  undefined1 local_72c;
  undefined4 local_728;
  undefined4 local_724;
  float local_720;
  undefined4 local_71c;
  undefined8 local_718;
  undefined8 uStack_710;
  undefined8 local_708;
  undefined8 uStack_700;
  undefined8 local_6f8;
  undefined8 uStack_6f0;
  undefined8 local_6e8;
  undefined8 uStack_6e0;
  undefined4 local_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined4 local_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined4 local_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined8 local_6a8;
  undefined8 uStack_6a0;
  undefined4 local_698;
  undefined4 uStack_694;
  undefined4 uStack_690;
  undefined4 uStack_68c;
  undefined4 local_688;
  undefined4 uStack_684;
  undefined4 uStack_680;
  undefined4 uStack_67c;
  int local_66c;
  char local_664;
  undefined4 local_658;
  undefined4 local_654;
  undefined4 local_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  undefined4 uStack_644;
  float local_640;
  float fStack_63c;
  float fStack_638;
  undefined4 uStack_634;
  undefined2 local_630;
  undefined4 local_62c;
  undefined4 local_628;
  undefined4 local_624;
  undefined4 local_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  undefined4 local_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined1 local_600;
  undefined1 local_5ff;
  undefined4 local_5fc;
  undefined4 local_5f8;
  undefined4 local_5f4;
  undefined4 local_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 local_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined1 local_5d0;
  undefined1 local_5cf;
  undefined4 local_5cc;
  undefined8 local_5c8;
  undefined4 local_5c0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined8 local_5a8;
  undefined4 local_5a0;
  undefined4 local_59c;
  undefined8 local_598;
  undefined8 uStack_590;
  undefined2 local_588;
  undefined1 local_580;
  undefined4 local_57c;
  undefined4 local_578;
  undefined4 local_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 local_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined8 local_554;
  undefined4 local_54c;
  undefined1 local_548;
  undefined8 local_544;
  undefined4 local_53c;
  undefined8 local_538;
  undefined4 local_530;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  undefined4 local_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined8 local_500;
  undefined2 local_4f8;
  undefined1 local_4f0;
  undefined4 local_4ec;
  undefined4 local_4e8;
  undefined4 local_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 local_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 local_4c4;
  undefined8 local_4c0;
  undefined1 local_4b8;
  undefined8 local_4b4;
  undefined4 local_4ac;
  undefined8 local_4a8;
  undefined4 local_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined4 local_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined8 local_470;
  undefined2 local_468;
  undefined1 local_460;
  undefined4 local_45c;
  undefined4 local_458;
  undefined4 local_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 local_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined8 local_434;
  undefined4 local_42c;
  undefined1 local_428;
  undefined8 local_424;
  undefined4 local_41c;
  undefined8 local_418;
  undefined4 local_410;
  undefined8 local_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  undefined4 local_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined8 local_3e0;
  undefined2 local_3d8;
  undefined1 local_3d0;
  undefined4 local_3cc;
  undefined4 local_3c8;
  undefined4 local_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 local_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined8 local_3a4;
  undefined4 local_39c;
  undefined1 local_398;
  undefined8 local_394;
  undefined4 local_38c;
  undefined8 local_388;
  undefined4 local_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined4 local_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined8 local_350;
  undefined2 local_348;
  undefined1 local_340;
  undefined4 local_33c;
  undefined4 local_338;
  undefined4 local_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 local_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 local_314;
  undefined8 local_310;
  undefined1 local_308;
  undefined8 local_304;
  undefined4 local_2fc;
  undefined8 local_2f8;
  undefined4 local_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined4 local_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined8 local_2c0;
  undefined2 local_2b8;
  undefined1 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 local_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined8 local_284;
  undefined4 local_27c;
  undefined1 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined1 local_268 [16];
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  uint local_238;
  uint uStack_234;
  uint uStack_230;
  uint uStack_22c;
  float local_228;
  float fStack_224;
  float fStack_220;
  uint uStack_21c;
  uint local_218;
  uint uStack_214;
  uint uStack_210;
  uint uStack_20c;
  float local_208;
  float fStack_204;
  float fStack_200;
  uint uStack_1fc;
  uint local_1f8;
  uint uStack_1f4;
  uint uStack_1f0;
  uint uStack_1ec;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  uint uStack_1dc;
  uint local_1d8;
  uint uStack_1d4;
  uint uStack_1d0;
  uint uStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  uint uStack_1bc;
  undefined1 local_1b8 [16];
  undefined1 local_1a8 [16];
  undefined1 local_198 [16];
  undefined1 local_188 [16];
  undefined1 local_178 [16];
  undefined1 local_168 [144];
  uint local_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  uint uStack_bc;
  uint local_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  uint uStack_9c;
  ulonglong local_98;
  
  local_98 = DAT_180cfa388 ^ (ulonglong)auStack_8b8;
  local_830 = param_1[4];
  plVar29 = param_1 + 4;
  local_840 = plVar29;
  local_7f8 = param_1;
  cVar10 = FUN_180683470(plVar29);
  lVar9 = local_830;
  uVar8 = DAT_180b28980;
  fVar7 = DAT_180b27698;
  fVar6 = DAT_180b26e1c;
  fVar5 = DAT_180b26b48;
  if (cVar10 != '\0') {
    return;
  }
  lVar22 = 0;
  local_818 = *(longlong *)(local_830 + 0xab8);
  lVar1 = local_830 + 0x28;
  local_820 = local_818 + 0x2d50;
  if (((-1 < (int)param_1[5]) &&
      (lVar22 = *(longlong *)(*plVar29 + 0xad8) + 8 + (longlong)(int)param_1[5] * 0x2f8, lVar22 != 0
      )) && (0 < *(int *)(lVar22 + 0x30))) {
    lVar21 = *(longlong *)(lVar22 + 0xd0);
    lVar16 = (longlong)*(int *)(lVar22 + 0xf0) * 0xa0;
    if (((*(uint *)(lVar16 + 0x50 + lVar21) >> 9 & 1) == 0) || (0 < *(short *)(lVar22 + 8))) {
      if ((int)param_1[7] == 0) {
        local_828 = *(undefined4 *)(lVar16 + 0x9c + lVar21);
      }
      else {
        local_828 = *(undefined4 *)(lVar16 + 0x98 + lVar21);
      }
      goto LAB_1806835dc;
    }
  }
  local_828 = 2;
LAB_1806835dc:
  uVar25 = (undefined7)((ulonglong)param_3 >> 8);
  local_834 = *(undefined4 *)(local_830 + 0x6c);
  fVar39 = 0.0;
  local_848 = '\x01';
  iVar19 = (int)((param_1[1] - *param_1) / 0xcd0);
  local_7a0 = (longlong)iVar19;
  if (0 < iVar19) {
    local_800 = 0;
    do {
      lVar21 = local_800;
      if (local_848 == '\0') break;
      lVar16 = *plVar29;
      if (*(int *)(lVar16 + 0x560) != 1) {
LAB_1806836d7:
        fVar39 = 0.0;
        local_834 = 0;
        break;
      }
      if ((*(byte *)(plVar29 + 4) & 1) == 0) {
        iVar19 = *(int *)(*(longlong *)(lVar16 + 0x588) + 0x24b8);
        if ((iVar19 == -1) || (*(int *)((longlong)iVar19 * 0x68 + 0x58 + DAT_180da4e50) != 0x14))
        goto LAB_1806836d7;
      }
      else {
        cVar10 = FUN_180685b70(lVar16 + 0x28);
        if (cVar10 == '\0') goto LAB_1806836d7;
      }
      lVar16 = *param_1;
      lVar21 = lVar21 * 0xcd0;
      cVar10 = *(char *)(lVar21 + 0xc18 + lVar16);
      fVar32 = *(float *)(lVar21 + 0xcb4 + lVar16);
      if (fVar39 <= fVar32) {
        fVar39 = fVar32;
      }
      bVar4 = *(int *)(lVar21 + 0xc20 + lVar16) - 3U < 3;
      if (cVar10 == '\0') {
        lVar31 = 0;
      }
      else {
        lVar31 = *(longlong *)(lVar21 + 0xc08 + lVar16);
      }
      if (*(char *)((longlong)plVar29 + 0x21) == '\x02') {
        if (lVar31 != 0) {
          lVar26 = *(longlong *)(*(longlong *)(lVar9 + 0x150) + 0x20);
          lVar27 = *(longlong *)(lVar31 + 0x20);
          fVar34 = *(float *)(lVar26 + 0x24) - *(float *)(lVar27 + 0x24);
          fVar33 = *(float *)(lVar26 + 0x28) - *(float *)(lVar27 + 0x28);
          fVar32 = *(float *)(lVar26 + 0x2c) - *(float *)(lVar27 + 0x2c);
          if (DAT_180da5238 * DAT_180da5238 <= fVar34 * fVar34 + fVar33 * fVar33 + fVar32 * fVar32)
          goto LAB_180683833;
        }
LAB_18068383e:
        local_834 = 0;
        cVar10 = *(char *)(lVar21 + 0xc18 + lVar16);
      }
      else {
LAB_180683833:
        if ((bVar4) && (*(char *)((longlong)plVar29 + 0x21) == '\x01')) goto LAB_18068383e;
      }
      local_845 = bVar4;
      if ((cVar10 == '\0') && ((*(byte *)(plVar29 + 4) & 1) == 0)) {
        FUN_1806bce00(*(undefined8 *)(local_830 + 0x888),*(undefined4 *)(lVar9 + 0x70),
                      *(undefined8 *)(lVar21 + lVar16));
      }
      if (lVar31 == 0) {
LAB_18068388d:
        local_847 = '\0';
      }
      else {
        cVar10 = FUN_180610400(lVar31);
        local_847 = '\x01';
        if (cVar10 == '\0') goto LAB_18068388d;
      }
      if ((lVar31 == 0) || (cVar10 = FUN_180610460(lVar31), cVar10 == '\0')) {
        local_846 = '\0';
      }
      else {
        local_846 = '\x01';
      }
      local_838 = 0xffffffff;
      local_810 = 0xffffffffffffffff;
      local_808 = 0xffffffff;
      if (((((*(int *)(lVar21 + 0xc20 + lVar16) == 5) || (!bVar4)) || (lVar31 == 0)) ||
          ((lVar26 = *(longlong *)(*(longlong *)(lVar31 + 0xad8) + 0xef0), lVar26 == 0 ||
           (*(int *)(lVar26 + 0x30) < 1)))) ||
         (((uVar3 = *(ulonglong *)
                     ((longlong)*(int *)(lVar26 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar26 + 0xd0)
                     ), (uVar3 >> 9 & 1) != 0 && (*(short *)(lVar26 + 8) < 1)) ||
          ((uVar3 >> 0x1c & 1) == 0)))) {
        cVar10 = '\0';
      }
      else {
        cVar10 = '\x01';
      }
      cVar23 = *(char *)(lVar21 + 0xc18 + lVar16);
      if ((local_846 == '\0') && (cVar23 != '\0')) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      cVar11 = cVar23;
      if ((local_845 != '\0') && (*(char *)(lVar21 + 0xcc9 + lVar16) == '\0')) {
        local_834 = *(undefined4 *)(lVar21 + 0xcbc + lVar16);
        cVar11 = *(char *)(lVar21 + 0xc18 + lVar16);
      }
      if ((cVar11 == '\0') && (*(longlong *)(lVar21 + lVar16) != 0)) {
        puVar28 = *(undefined1 **)(*(longlong *)(lVar21 + lVar16) + 0x10);
LAB_18068398e:
        lVar26 = *(longlong *)(lVar21 + 0xc10 + lVar16);
        if (lVar26 == 0) goto LAB_1806839a1;
        uVar35 = *(undefined4 *)(lVar26 + 0x60);
      }
      else {
        puVar28 = (undefined1 *)0x0;
        if (cVar11 == '\0') goto LAB_18068398e;
LAB_1806839a1:
        uVar35 = 0xffffffff;
      }
      cVar11 = *(char *)(lVar21 + 0xcc0 + lVar16);
      if (cVar11 == -1) {
        uVar18 = 0xff;
      }
      else {
        uVar18 = *(undefined1 *)
                  (*(longlong *)
                    (*(longlong *)
                      (*(longlong *)(*(longlong *)(*(longlong *)(lVar31 + 0x880) + 0x8b8) + 0x298) +
                      0x248) + 0x140) + 0x104 + (longlong)cVar11 * 0x1b0);
      }
      FUN_180616e90(&local_758);
      local_737 = uVar18;
      lVar26 = local_820;
      local_718 = CONCAT44(DAT_180b00a84,DAT_180b00a80);
      uStack_710 = CONCAT44(_UNK_180b00a8c,_UNK_180b00a88);
      local_6d8 = DAT_180b00a80;
      uStack_6d4 = DAT_180b00a84;
      uStack_6d0 = _UNK_180b00a88;
      uStack_6cc = _UNK_180b00a8c;
      local_728 = (undefined4)local_7f8[6];
      local_6c8 = DAT_180b00a80;
      uStack_6c4 = DAT_180b00a84;
      uStack_6c0 = _UNK_180b00a88;
      uStack_6bc = _UNK_180b00a8c;
      local_753 = 0;
      local_751 = 0;
      local_74e = 0;
      local_757 = *(undefined1 *)(lVar21 + 0xcca + lVar16);
      local_756 = *(undefined1 *)(lVar9 + 0x7e);
      local_755 = *(undefined1 *)(lVar21 + 0xc18 + lVar16);
      local_754 = (byte)~*(byte *)(lVar21 + 0xcc2 + lVar16) >> 7;
      local_750 = puVar28 != (undefined1 *)0x0;
      local_74f = *(undefined1 *)(lVar21 + 0xcc8 + lVar16);
      local_72c = *(undefined1 *)(lVar21 + 0xc24 + lVar16);
      local_748 = *(undefined4 *)(lVar21 + 0xc20 + lVar16);
      local_744 = (undefined4)local_7f8[5];
      local_740 = (undefined4)local_7f8[7];
      local_73c = local_828;
      local_738 = *(undefined1 *)(lVar21 + 0xcc0 + lVar16);
      local_736 = *(undefined1 *)(lVar21 + 0xcc1 + lVar16);
      local_734 = *(undefined4 *)(lVar9 + 0x70);
      local_724 = *(undefined4 *)(lVar21 + 0xcb0 + lVar16);
      local_720 = *(float *)(lVar21 + 0xcb4 + lVar16);
      local_71c = *(undefined4 *)(lVar21 + 0xcb8 + lVar16);
      puVar14 = (undefined8 *)(lVar21 + 0xc48 + lVar16);
      local_708 = *puVar14;
      uStack_700 = puVar14[1];
      puVar14 = (undefined8 *)(lVar21 + 0xc68 + lVar16);
      local_6f8 = *puVar14;
      uStack_6f0 = puVar14[1];
      local_6e8 = *(undefined8 *)(lVar21 + lVar16 + 0xc28);
      uStack_6e0 = *(undefined8 *)(lVar21 + lVar16 + 0xc30);
      local_6b8 = DAT_180b00a80;
      uStack_6b4 = DAT_180b00a84;
      uStack_6b0 = _UNK_180b00a88;
      uStack_6ac = _UNK_180b00a8c;
      local_6a8 = *(undefined8 *)(lVar21 + lVar16 + 0xc38);
      uStack_6a0 = *(undefined8 *)(lVar21 + lVar16 + 0xc40);
      local_74c = *(undefined1 *)(lVar21 + 0xccc + lVar16);
      puVar15 = (undefined4 *)(lVar21 + 0xc58 + lVar16);
      local_698 = *puVar15;
      uStack_694 = puVar15[1];
      uStack_690 = puVar15[2];
      uStack_68c = puVar15[3];
      puVar15 = (undefined4 *)(lVar21 + 0xc98 + lVar16);
      local_688 = *puVar15;
      uStack_684 = puVar15[1];
      uStack_680 = puVar15[2];
      uStack_67c = puVar15[3];
      local_758 = cVar10;
      local_730 = uVar35;
      if ((bVar4) || (cVar23 == '\0')) {
        local_858 = *(undefined1 *)(lVar21 + 0xccb + lVar16);
        local_868 = lVar16 + 0xc88 + lVar21;
        local_860 = &local_810;
        local_870 = lVar16 + 0xc78 + lVar21;
        local_878 = CONCAT62(local_878._2_6_,*(undefined2 *)(lVar9 + 0x7c));
        local_880 = CONCAT31(local_880._1_3_,*(undefined1 *)(lVar21 + 0xcc9 + lVar16));
        local_888 = &local_838;
        local_890 = (undefined8 *)&local_834;
        local_898 = puVar28;
        FUN_1805d1ee0(local_818,&local_758,local_830);
        if (fVar39 <= local_720) {
          fVar39 = local_720;
        }
        if ((((*(char *)(lVar21 + 0xc18 + lVar16) != '\0') && (local_664 == '\0')) &&
            (cVar10 != '\0')) && (local_847 != '\0')) {
          lVar27 = *(longlong *)(*(longlong *)(lVar31 + 0x810) + 0x248);
          lVar24 = *(longlong *)(lVar27 + 0x140);
          cVar10 = *(char *)(*(longlong *)
                              (*(longlong *)(*(longlong *)(lVar31 + 0xad8) + 0xef0) + 0xf8) + 0x88);
          lVar17 = (longlong)cVar10;
          iVar19 = *(int *)(lVar17 * 0x1b0 + 0x110 + lVar24);
          while ((iVar19 == -1 && (cVar10 = (char)lVar17, cVar10 != -1))) {
            cVar10 = *(char *)(lVar17 + 0x100 + lVar27);
            lVar17 = (longlong)cVar10;
            iVar19 = *(int *)(lVar17 * 0x1b0 + 0x110 + lVar24);
          }
          puVar20 = (uint *)((longlong)cVar10 * 0x100 +
                            *(longlong *)(*(longlong *)(lVar31 + 0x810) + 0x18));
          do {
            LOCK();
            uVar2 = *puVar20;
            *puVar20 = *puVar20 | 1;
            UNLOCK();
          } while ((uVar2 & 1) != 0);
          local_238 = puVar20[1];
          uStack_234 = puVar20[2];
          uStack_230 = puVar20[3];
          uStack_22c = puVar20[4];
          fVar32 = (float)puVar20[5];
          fVar33 = (float)puVar20[6];
          fVar34 = (float)puVar20[7];
          uStack_21c = puVar20[8];
          uVar35 = 0;
          *puVar20 = 0;
          local_228 = fVar32;
          fStack_224 = fVar33;
          fStack_220 = fVar34;
          local_1f8 = local_238;
          uStack_1f4 = uStack_234;
          uStack_1f0 = uStack_230;
          uStack_1ec = uStack_22c;
          local_1e8 = fVar32;
          fStack_1e4 = fVar33;
          fStack_1e0 = fVar34;
          uStack_1dc = uStack_21c;
          local_d8 = local_238;
          uStack_d4 = uStack_234;
          uStack_d0 = uStack_230;
          uStack_cc = uStack_22c;
          local_c8 = fVar32;
          fStack_c4 = fVar33;
          fStack_c0 = fVar34;
          uStack_bc = uStack_21c;
          pfVar12 = (float *)FUN_180617170(*(longlong *)(*(longlong *)(lVar31 + 0x880) + 0x8b8) +
                                           0x70,local_1b8,lVar16 + 0xc28 + lVar21);
          local_7e4 = 0x7f7fffff;
          local_7f0 = *pfVar12 - fVar32;
          local_7ec = pfVar12[1] - fVar33;
          local_7e8 = pfVar12[2] - fVar34;
          FUN_1802c7840(&local_238,&local_248,&local_7f0);
          lVar27 = lVar21 + lVar16;
          local_7d4 = 0x7f7fffff;
          local_7e0 = *(float *)(lVar27 + 0xc3c) * *(float *)(lVar31 + 0x51c) +
                      *(float *)(lVar27 + 0xc38) * *(float *)(lVar31 + 0x518);
          local_7d8 = *(undefined4 *)(lVar27 + 0xc40);
          local_7dc = *(float *)(lVar27 + 0xc38) * *(float *)(lVar31 + 0x528) +
                      *(float *)(lVar27 + 0xc3c) * *(float *)(lVar31 + 0x52c);
          FUN_1802c7840(&local_238,&local_798,&local_7e0);
          fVar32 = (float)local_66c * fVar5;
          fStack_7c8 = fVar7;
          if ((fVar7 <= fVar32) && (fStack_7c8 = fVar32, fVar6 <= fVar32)) {
            fStack_7c8 = fVar6;
          }
          local_658 = 2;
          local_654 = 0xffffffff;
          local_7d0 = fStack_7c8 * local_798;
          local_630 = 0xff;
          fStack_7cc = fStack_7c8 * local_794;
          fStack_7c8 = fStack_7c8 * local_790;
          uStack_7c4 = 0x7f7fffff;
          uStack_634 = 0x7f7fffff;
          local_650 = local_248;
          uStack_64c = uStack_244;
          uStack_648 = uStack_240;
          uStack_644 = uStack_23c;
          local_640 = local_7d0;
          fStack_63c = fStack_7cc;
          fStack_638 = fStack_7c8;
          local_62c = uVar35;
          FUN_180686590((longlong)*(int *)(lVar31 + 0x10) * 0xc60 + 0x28 + lVar26,&local_658);
        }
        plVar30 = local_840;
        if (local_838 == 3) goto LAB_180683ecb;
        if ((1 < local_838) || (cVar10 = FUN_180683470(local_840), cVar10 != '\0'))
        goto LAB_180683ef9;
      }
      else {
        local_838 = 3;
LAB_180683ecb:
        plVar30 = local_840;
        if (fVar39 <= DAT_180da5178) {
          fVar39 = DAT_180da5178;
        }
LAB_180683ef9:
        local_848 = '\0';
      }
      if (*(char *)(lVar21 + 0xc18 + lVar16) == '\0') {
        local_834 = 0;
        local_848 = '\0';
        local_898 = (undefined1 *)(lVar16 + 0xc88 + lVar21);
        local_890 = (undefined8 *)CONCAT71(local_890._1_7_,lVar22 == 0);
        puVar28 = (undefined1 *)(lVar16 + 0xc28 + lVar21);
        spawn_hit_material_particles(local_818,*(undefined8 *)(lVar21 + 0xca8 + lVar16),puVar28);
        if (*(longlong *)(lVar21 + 0xca8 + lVar16) != 0) {
          local_888 = (uint *)0x0;
          local_898 = puVar28;
          get_punch_weapon(*(undefined8 *)(local_830 + 0xab8),*(undefined4 *)(local_830 + 0x10),lVar22)
          ;
        }
      }
      else if ((local_846 == '\0') && (*(int *)(lVar21 + 0xc20 + lVar16) == 1)) {
        lVar26 = (longlong)*(int *)(lVar31 + 0x10) * 0xc60 + local_820;
        puVar20 = (uint *)((longlong)*(char *)(lVar21 + 0xcc0 + lVar16) * 0x100 +
                          *(longlong *)(*(longlong *)(lVar26 + 0x810) + 0x18));
        do {
          LOCK();
          uVar2 = *puVar20;
          *puVar20 = *puVar20 | 1;
          UNLOCK();
        } while ((uVar2 & 1) != 0);
        local_218 = puVar20[1];
        uStack_214 = puVar20[2];
        uStack_210 = puVar20[3];
        uStack_20c = puVar20[4];
        fVar32 = (float)puVar20[5];
        fVar33 = (float)puVar20[6];
        fVar34 = (float)puVar20[7];
        uStack_1fc = puVar20[8];
        *puVar20 = 0;
        puVar28 = (undefined1 *)(lVar16 + 0xc28 + lVar21);
        local_208 = fVar32;
        fStack_204 = fVar33;
        fStack_200 = fVar34;
        local_1d8 = local_218;
        uStack_1d4 = uStack_214;
        uStack_1d0 = uStack_210;
        uStack_1cc = uStack_20c;
        local_1c8 = fVar32;
        fStack_1c4 = fVar33;
        fStack_1c0 = fVar34;
        uStack_1bc = uStack_1fc;
        local_b8 = local_218;
        uStack_b4 = uStack_214;
        uStack_b0 = uStack_210;
        uStack_ac = uStack_20c;
        local_a8 = fVar32;
        fStack_a4 = fVar33;
        fStack_a0 = fVar34;
        uStack_9c = uStack_1fc;
        pfVar12 = (float *)FUN_180617170(*(longlong *)(*(longlong *)(lVar26 + 0x880) + 0x8b8) + 0x70
                                         ,local_1a8,puVar28);
        local_7b4 = 0x7f7fffff;
        local_7c0 = *pfVar12 - fVar32;
        local_7bc = pfVar12[1] - fVar33;
        local_7b8 = pfVar12[2] - fVar34;
        FUN_1802c7840(&local_218,local_268,&local_7c0);
        local_880 = CONCAT31(local_880._1_3_,(int)plVar30[3] == 0);
        local_888 = (uint *)CONCAT71(local_888._1_7_,*(int *)((longlong)plVar30 + 0x1c) == 1);
        local_890 = &local_810;
        local_898 = local_268;
        FUN_18068dcb0(*(undefined8 *)(local_818 + 0x1184a28),local_830,lVar26);
      }
      else {
        puVar28 = (undefined1 *)(lVar16 + 0xc28 + lVar21);
      }
      uVar2 = *(uint *)(lVar21 + 0xc20 + lVar16);
      if ((((1 < uVar2) && (lVar22 != 0)) && (0 < *(int *)(lVar22 + 0x30))) &&
         (((*(uint *)((longlong)*(int *)(lVar22 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar22 + 0xd0)
                     ) >> 9 & 1) == 0 || (0 < *(short *)(lVar22 + 8))))) {
        local_7b0 = *(uint *)(lVar21 + 0xc88 + lVar16) ^ uVar8;
        iVar19 = *(int *)(lVar22 + 0x34);
        local_7ac = *(uint *)(lVar21 + 0xc8c + lVar16) ^ uVar8;
        lVar26 = *(longlong *)(lVar21 + 0xca8 + lVar16);
        local_7a8 = *(uint *)(lVar21 + 0xc90 + lVar16) ^ uVar8;
        local_7a4 = 0x7f7fffff;
        if ((iVar19 < 0) || (*(int *)(DAT_180d95e88 + 0x40) <= iVar19)) {
          lVar27 = *(longlong *)(DAT_180d95e88 + 0x28);
        }
        else {
          lVar27 = (longlong)iVar19 * 0x68 + *(longlong *)(DAT_180d95e88 + 0x38);
        }
        if (((uVar2 - 2 & 0xfffffffc) == 0) && (uVar2 != 3)) {
          if (lVar26 == 0) {
            if ((uVar2 != 2) && (lVar26 = *(longlong *)(lVar31 + 0xad8), lVar26 != 0)) {
              if ((uVar2 == 5) ||
                 ((lVar24 = *(longlong *)(lVar26 + 0xef0), lVar24 == 0 ||
                  ((*(uint *)((longlong)*(int *)(lVar24 + 0xf0) * 0xa0 + 0x50 +
                             *(longlong *)(lVar24 + 0xd0)) >> 0x1c & 1) == 0)))) {
                lVar24 = *(longlong *)(lVar26 + 0xee8);
              }
              if (lVar24 != 0) {
                iVar19 = *(int *)(lVar24 + 0x34);
                goto LAB_180684222;
              }
            }
          }
          else {
            iVar19 = *(int *)(lVar26 + 0x60);
LAB_180684222:
            if (iVar19 != -1) {
              lVar26 = *(longlong *)(DAT_180da0c90 + (longlong)*(int *)(lVar27 + 0x60) * 8);
              iVar19 = *(int *)(lVar26 + (longlong)iVar19 * 0x28);
              if (iVar19 < 0) {
                iVar19 = *(int *)(lVar26 + (longlong)
                                           *(int *)(*(longlong *)(DAT_180d95e88 + 0x28) + 0x60) *
                                           0x28);
              }
              if (iVar19 != -1) {
                FUN_1805c33f0(local_818,local_7ac,puVar28);
              }
            }
          }
        }
      }
      lVar26 = local_830;
      plVar29 = local_840;
      if ((*(byte *)(plVar30 + 4) & 1) == 0) {
        if (*(char *)(lVar21 + 0xccb + lVar16) == '\0') {
          if ((local_845 == '\0') && (iVar19 = *(int *)(lVar21 + 0xc20 + lVar16), iVar19 != 2)) {
            if (iVar19 == 1) {
              cVar10 = *(char *)(lVar21 + 0xcc1 + lVar16);
              if (local_838 - 3 < 2) {
                iVar19 = *(int *)(*(longlong *)(local_830 + 0x588) + 0x24b8);
                if (((iVar19 != -1) &&
                    (*(int *)((longlong)iVar19 * 0x68 + 0x58 + DAT_180da4e50) == 0x14)) &&
                   (puVar15 = *(undefined4 **)(lVar9 + 0x2a0), puVar15 != (undefined4 *)0x0)) {
                  if ((((cVar10 == *(char *)(lVar9 + 0x120)) && (lVar22 != 0)) &&
                      (0 < *(int *)(lVar22 + 0x30))) &&
                     (((*(uint *)((longlong)*(int *)(lVar22 + 0xf0) * 0xa0 + 0x50 +
                                 *(longlong *)(lVar22 + 0xd0)) >> 9 & 1) == 0 ||
                      (0 < *(short *)(lVar22 + 8))))) {
                    puVar14 = (undefined8 *)
                              FUN_1805fc270(local_830,local_188,
                                            *(undefined1 *)(*(longlong *)(lVar22 + 0xf8) + 0x88));
                    puVar15 = *(undefined4 **)(lVar9 + 0x2a0);
                    local_778 = *puVar14;
                    uStack_770 = puVar14[1];
                    local_3c4 = *(undefined4 *)puVar14;
                    uStack_3c0 = *(undefined4 *)((longlong)puVar14 + 4);
                    uStack_3bc = *(undefined4 *)(puVar14 + 1);
                    uStack_3b8 = *(undefined4 *)((longlong)puVar14 + 0xc);
                  }
                  else {
                    local_778 = 0;
                    uStack_770 = 0;
                    local_778._0_4_ = 0;
                    local_778._4_4_ = 0;
                    uStack_770._0_4_ = 0;
                    uStack_770._4_4_ = 0;
                    local_3c4 = (undefined4)local_778;
                    uStack_3c0 = local_778._4_4_;
                    uStack_3bc = (undefined4)uStack_770;
                    uStack_3b8 = uStack_770._4_4_;
                  }
                  local_3c8 = *puVar15;
                  local_39c = *(undefined4 *)(lVar31 + 0x10);
                  local_398 = *(undefined1 *)(lVar21 + 0xcc0 + lVar16);
                  local_408 = 0;
                  uStack_400 = 0;
                  local_3d0 = 0;
                  local_418 = 0xffffffffffffffff;
                  local_410 = 0;
                  local_3f8 = 0;
                  local_3f0 = _DAT_180b289d0;
                  uStack_3ec = _UNK_180b289d4;
                  uStack_3e8 = _UNK_180b289d8;
                  uStack_3e4 = _UNK_180b289dc;
                  local_3e0 = 0x3ecccccd;
                  local_3d8 = 0x100;
                  local_3cc = 8;
                  local_394 = 0;
                  local_3b4 = DAT_180ae2660;
                  uStack_3b0 = DAT_180ae2664;
                  uStack_3ac = DAT_180ae2668;
                  uStack_3a8 = _UNK_180ae266c;
                  local_3a4 = 0xffffffffffffffff;
                  local_38c = 0x3f800000;
                  FUN_180686a20(lVar1,1,&local_418);
                  plVar29 = local_840;
                }
              }
              else if (local_838 == 2) {
                if ((((lVar22 != 0) && (0 < *(int *)(lVar22 + 0x30))) &&
                    (((*(uint *)((longlong)*(int *)(lVar22 + 0xf0) * 0xa0 + 0x50 +
                                *(longlong *)(lVar22 + 0xd0)) >> 9 & 1) == 0 ||
                     (0 < *(short *)(lVar22 + 8))))) || (*(longlong *)(lVar9 + 0x2a0) != 0)) {
                  if ((((cVar10 == *(char *)(lVar9 + 0x120)) && (lVar22 != 0)) &&
                      (0 < *(int *)(lVar22 + 0x30))) &&
                     (((*(uint *)((longlong)*(int *)(lVar22 + 0xf0) * 0xa0 + 0x50 +
                                 *(longlong *)(lVar22 + 0xd0)) >> 9 & 1) == 0 ||
                      (0 < *(short *)(lVar22 + 8))))) {
                    puVar14 = (undefined8 *)
                              FUN_1805fc270(local_830,local_198,
                                            *(undefined1 *)(*(longlong *)(lVar22 + 0xf8) + 0x88));
                    local_454 = *(undefined4 *)puVar14;
                    uStack_450 = *(undefined4 *)((longlong)puVar14 + 4);
                    local_788 = *puVar14;
                    uStack_44c = *(undefined4 *)(puVar14 + 1);
                    uStack_448 = *(undefined4 *)((longlong)puVar14 + 0xc);
                    uStack_780 = puVar14[1];
                    puVar15 = *(undefined4 **)(lVar9 + 0x2a0);
                    if (puVar15 != (undefined4 *)0x0) goto LAB_1806845ea;
                    local_458 = 0xffffffff;
                  }
                  else {
                    local_788 = 0;
                    uStack_780 = 0;
                    puVar15 = *(undefined4 **)(lVar9 + 0x2a0);
                    local_788._0_4_ = 0;
                    local_788._4_4_ = 0;
                    uStack_780._0_4_ = 0;
                    uStack_780._4_4_ = 0;
                    local_454 = (undefined4)local_788;
                    uStack_450 = local_788._4_4_;
                    uStack_44c = (undefined4)uStack_780;
                    uStack_448 = uStack_780._4_4_;
LAB_1806845ea:
                    local_458 = *puVar15;
                  }
                  local_42c = *(undefined4 *)(lVar31 + 0x10);
                  local_498 = 0;
                  uStack_490 = 0;
                  local_428 = *(undefined1 *)(lVar21 + 0xcc0 + lVar16);
                  local_460 = 0;
                  local_4a8 = 0xffffffffffffffff;
                  local_4a0 = 0;
                  local_488 = 0;
                  local_480 = _DAT_180b289d0;
                  uStack_47c = _UNK_180b289d4;
                  uStack_478 = _UNK_180b289d8;
                  uStack_474 = _UNK_180b289dc;
                  local_470 = 0x3ecccccd;
                  local_468 = 0x100;
                  local_45c = 0xe;
                  local_444 = DAT_180ae2660;
                  uStack_440 = DAT_180ae2664;
                  uStack_43c = DAT_180ae2668;
                  uStack_438 = _UNK_180ae266c;
                  local_424 = 0x3f000000;
                  local_434 = 0xffffffffffffffff;
                  local_41c = 0x3f800000;
                  FUN_180686a20(lVar1,1,&local_4a8);
                  plVar29 = local_840;
                }
              }
              else {
                local_628 = 1;
                local_624 = 0xffffffff;
                local_620 = DAT_180ae2660;
                uStack_61c = DAT_180ae2664;
                uStack_618 = DAT_180ae2668;
                uStack_614 = _UNK_180ae266c;
                local_5ff = (int)local_840[3] == 1;
                local_610 = DAT_180ae2660;
                uStack_60c = DAT_180ae2664;
                uStack_608 = DAT_180ae2668;
                uStack_604 = _UNK_180ae266c;
                local_600 = 0xff;
                local_5fc = 0;
                FUN_180686590(lVar1,&local_628);
              }
            }
          }
          else {
            if (((*(char *)(lVar21 + 0xcc1 + lVar16) == *(char *)(lVar9 + 0x120)) &&
                ((lVar22 != 0 && (0 < *(int *)(lVar22 + 0x30))))) &&
               (((*(uint *)((longlong)*(int *)(lVar22 + 0xf0) * 0xa0 + 0x50 +
                           *(longlong *)(lVar22 + 0xd0)) >> 9 & 1) == 0 ||
                (0 < *(short *)(lVar22 + 8))))) {
              puVar14 = (undefined8 *)
                        FUN_1805fc270(local_830,local_178,
                                      *(undefined1 *)(*(longlong *)(lVar22 + 0xf8) + 0x88));
              local_768 = *puVar14;
              uStack_760 = puVar14[1];
              uVar35 = *(undefined4 *)puVar14;
              uVar36 = *(undefined4 *)((longlong)puVar14 + 4);
              uVar37 = *(undefined4 *)(puVar14 + 1);
              uVar38 = *(undefined4 *)((longlong)puVar14 + 0xc);
            }
            else {
              local_768 = 0;
              uStack_760 = 0;
              local_768._0_4_ = 0;
              local_768._4_4_ = 0;
              uStack_760._0_4_ = 0;
              uStack_760._4_4_ = 0;
              uVar35 = (undefined4)local_768;
              uVar36 = local_768._4_4_;
              uVar37 = (undefined4)uStack_760;
              uVar38 = uStack_760._4_4_;
            }
            plVar29 = local_840;
            iVar19 = *(int *)(lVar21 + 0xc20 + lVar16);
            if (iVar19 == 2) {
              if (local_838 < 2) {
                local_5f8 = 1;
                local_5f4 = 0xffffffff;
                local_5f0 = DAT_180ae2660;
                uStack_5ec = DAT_180ae2664;
                uStack_5e8 = DAT_180ae2668;
                uStack_5e4 = _UNK_180ae266c;
                local_5cf = (int)local_840[3] == 1;
                local_5e0 = DAT_180ae2660;
                uStack_5dc = DAT_180ae2664;
                uStack_5d8 = DAT_180ae2668;
                uStack_5d4 = _UNK_180ae266c;
                local_5d0 = 0xff;
                local_5cc = 0;
                FUN_180686590(lVar1,&local_5f8);
              }
              else {
                iVar19 = *(int *)(*(longlong *)(lVar26 + 0x588) + 0x24b8);
                if ((iVar19 != -1) &&
                   (*(int *)((longlong)iVar19 * 0x68 + 0x58 + DAT_180da4e50) == 0x14)) {
                  local_340 = 0;
                  local_378 = 0;
                  uStack_370 = 0;
                  local_338 = **(undefined4 **)(lVar9 + 0x2a0);
                  local_388 = 0xffffffffffffffff;
                  local_380 = 0;
                  local_368 = 0;
                  local_360 = _DAT_180b289d0;
                  uStack_35c = _UNK_180b289d4;
                  uStack_358 = _UNK_180b289d8;
                  uStack_354 = _UNK_180b289dc;
                  local_350 = 0x3ecccccd;
                  local_348 = 0x100;
                  local_33c = 8;
                  local_310 = 0xffffffffffffffff;
                  local_324 = DAT_180ae2660;
                  uStack_320 = DAT_180ae2664;
                  uStack_31c = DAT_180ae2668;
                  uStack_318 = _UNK_180ae266c;
                  local_308 = 0xff;
                  local_304 = 0;
                  local_314 = 0xffffffff;
                  local_2fc = 0x3f800000;
                  local_334 = uVar35;
                  uStack_330 = uVar36;
                  uStack_32c = uVar37;
                  uStack_328 = uVar38;
                  FUN_180686a20(lVar1,1,&local_388);
                  plVar29 = local_840;
                }
              }
            }
            else {
              local_274 = *(undefined4 *)(lVar21 + 0xcb8 + lVar16);
              if (local_847 == '\0') {
                local_2ac = 8;
                local_27c = 0xffffffff;
              }
              else if (iVar19 == 4) {
                local_27c = *(undefined4 *)(lVar31 + 0x10);
                local_2ac = 10;
              }
              else {
                local_27c = *(undefined4 *)(lVar31 + 0x10);
                local_2ac = 0xb;
                if (iVar19 == 3) {
                  local_2ac = 9;
                }
              }
              local_2e8 = 0;
              uStack_2e0 = 0;
              local_2a8 = **(undefined4 **)(lVar9 + 0x2a0);
              local_2b0 = 0;
              local_2f8 = 0xffffffffffffffff;
              local_2f0 = 0;
              local_2d8 = 0;
              local_2d0 = _DAT_180b289d0;
              uStack_2cc = _UNK_180b289d4;
              uStack_2c8 = _UNK_180b289d8;
              uStack_2c4 = _UNK_180b289dc;
              local_2c0 = 0x3ecccccd;
              local_2b8 = 0x100;
              local_278 = 0xff;
              local_294 = DAT_180ae2660;
              uStack_290 = DAT_180ae2664;
              uStack_28c = DAT_180ae2668;
              uStack_288 = _UNK_180ae266c;
              local_284 = 0xffffffffffffffff;
              local_270 = 0;
              local_26c = 0x3f800000;
              local_2a4 = uVar35;
              uStack_2a0 = uVar36;
              uStack_29c = uVar37;
              uStack_298 = uVar38;
              FUN_180686a20(lVar1,1,&local_2f8);
              plVar29 = local_840;
            }
          }
        }
        else {
          lVar27 = (longlong)*(int *)(lVar31 + 0x10) * 0xc60 + local_820;
          lVar26 = *(longlong *)(*(longlong *)(lVar27 + 0xad8) + 0xee8);
          if (lVar26 != 0) {
            if (*(int *)(lVar26 + 0x30) < 1) {
              bVar4 = false;
            }
            else if (((*(uint *)((longlong)*(int *)(lVar26 + 0xf0) * 0xa0 + 0x50 +
                                *(longlong *)(lVar26 + 0xd0)) >> 9 & 1) == 0) ||
                    (0 < *(short *)(lVar26 + 8))) {
              bVar4 = true;
            }
            else {
              bVar4 = false;
            }
            if (bVar4) {
              FUN_1805fc270(lVar27,&local_258,*(undefined1 *)(*(longlong *)(lVar26 + 0xf8) + 0x88),
                            puVar28);
              lVar26 = lVar27 + 0x28;
              local_548 = *(undefined1 *)(lVar9 + 0x120);
              local_54c = *(undefined4 *)(local_830 + 0x10);
              if (*(undefined4 **)(lVar27 + 0x2a8) == (undefined4 *)0x0) {
                local_578 = 0xffffffff;
              }
              else {
                local_578 = **(undefined4 **)(lVar27 + 0x2a8);
              }
              local_5b8 = 0;
              uStack_5b0 = 0;
              local_598 = _DAT_180b278b0;
              uStack_590 = _UNK_180b278b8;
              local_580 = 0;
              local_5c8 = 0xffffffffffffffff;
              local_574 = local_258;
              uStack_570 = uStack_254;
              uStack_56c = uStack_250;
              uStack_568 = uStack_24c;
              local_5c0 = 0;
              local_5a8 = 0;
              local_5a0 = 0;
              local_59c = 0x3f800000;
              local_588 = 0x100;
              local_57c = 0xd;
              local_564 = DAT_180ae2660;
              uStack_560 = DAT_180ae2664;
              uStack_55c = DAT_180ae2668;
              uStack_558 = _UNK_180ae266c;
              local_544 = 0;
              local_554 = 0xffffffffffffffff;
              local_53c = 0x3f800000;
              uVar13 = FUN_18063b0c0(local_168,&local_5c8);
              FUN_180686a20(lVar26,1,uVar13);
              plVar29 = local_840;
            }
          }
        }
      }
      else if (local_848 == '\0') {
        local_4f0 = 0;
        local_538 = 0xffffffffffffffff;
        local_530 = 0;
        local_528 = 0;
        uStack_520 = 0;
        local_518 = 0;
        local_510 = _DAT_180b289d0;
        uStack_50c = _UNK_180b289d4;
        uStack_508 = _UNK_180b289d8;
        uStack_504 = _UNK_180b289dc;
        local_500 = 0x3ecccccd;
        local_4f8 = 0x100;
        local_4ec = 9;
        local_4e8 = 0xffffffff;
        local_4e4 = DAT_180ae2660;
        uStack_4e0 = DAT_180ae2664;
        uStack_4dc = DAT_180ae2668;
        uStack_4d8 = _UNK_180ae266c;
        local_4c0 = 0xffffffffffffffff;
        local_4d4 = DAT_180ae2660;
        uStack_4d0 = DAT_180ae2664;
        uStack_4cc = DAT_180ae2668;
        uStack_4c8 = _UNK_180ae266c;
        local_4b8 = 0xff;
        local_4b4 = 0;
        local_4c4 = 0xffffffff;
        local_4ac = 0x3f800000;
        FUN_180686a20(lVar1,1,&local_538);
        plVar29 = local_840;
      }
      if (((*(char *)(lVar21 + 0xcc9 + lVar16) != '\0') ||
          (*(int *)(lVar21 + 0xc20 + lVar16) - 3U < 3)) || (-1 < *(char *)(lVar21 + 0xcc2 + lVar16))
         ) {
        local_870 = lVar16 + 0xc88 + lVar21;
        local_878 = lVar16 + 0xc78 + lVar21;
        local_880 = *(undefined4 *)(local_830 + 0x10);
        local_888 = (uint *)0x0;
        local_898 = (undefined1 *)CONCAT44(local_898._4_4_,(int)plVar29[1]);
        apply_punch_weapon_impact((longlong)*(int *)(lVar31 + 0x10) * 0xc60 + local_820,&local_758);
      }
      local_800 = local_800 + 1;
      uVar25 = 0;
      param_1 = local_7f8;
    } while (local_800 < local_7a0);
  }
  *(undefined4 *)(lVar9 + 0x6c) = local_834;
  FUN_1806829b0(lVar1,fVar39,CONCAT71(uVar25,1));
  return;
}




/* FUN_180684c40 @ 0x180684c40 */

void FUN_180684c40(longlong param_1,int param_2,longlong param_3)

{
  float fVar1;
  short sVar2;
  short sVar3;
  longlong *plVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plVar11;
  uint uVar12;
  int iVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 local_res20;
  ulonglong uVar13;
  
  fVar21 = DAT_180da5230;
  lVar8 = *(longlong *)(param_1 + 0x128);
  if (param_2 != 1) {
    plVar4 = *(longlong **)(lVar8 + 0x588);
    iVar14 = 0;
    lVar15 = 0;
    plVar11 = plVar4 + 0x48e;
    do {
      if (((int)*plVar11 != -1) &&
         (iVar5 = iVar14,
         *(int *)((longlong)(int)*plVar11 * 0x68 + 0x58 + DAT_180da4e50) - 0x1cU < 4)) break;
      iVar14 = iVar14 + 1;
      lVar15 = lVar15 + 1;
      plVar11 = plVar11 + 9;
      iVar5 = -1;
    } while (lVar15 < 2);
    if ((((*(int *)(lVar8 + 0x560) != 1) || ((int)plVar4[0x497] == -1)) ||
        (*(int *)((longlong)(int)plVar4[0x497] * 0x68 + 0x58 + DAT_180da4e50) != 0x20)) ||
       (fVar18 = (float)(**(code **)(*plVar4 + 0xb8))(plVar4,1), fVar18 <= fVar21)) {
      uVar16 = 0;
    }
    else {
      uVar16 = 1;
    }
    cVar6 = FUN_180688e30(param_1,iVar5,uVar16);
    if (cVar6 != '\x03') {
      return;
    }
    FUN_1806860c0(param_1,iVar5,3,param_3);
    return;
  }
  uVar12 = *(uint *)(lVar8 + 0x564) >> 0xe & 1;
  uVar13 = (ulonglong)uVar12;
  cVar6 = FUN_180685b70();
  cVar7 = FUN_180688e30(param_1,uVar13,cVar6);
  if (cVar7 == '\0') {
    return;
  }
  local_res20 = 2;
  if ((cVar7 == '\x03') && (cVar7 = '\x03', *(float *)(param_1 + 0x44) <= 0.0)) {
    cVar7 = '\x02';
  }
  plVar11 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
  fVar21 = *(float *)((longlong)*(short *)(plVar11[uVar13 * 9 + 0x490] + 0x7e) * 0x68 + 0x28 +
                     DAT_180da4bc0);
  if (((plVar11[uVar13 * 9 + 0x491] != 0) &&
      (fVar18 = *(float *)((longlong)plVar11 + uVar13 * 0x48 + 0x24ac), 0.0 < fVar18)) &&
     (sVar2 = *(short *)(plVar11[uVar13 * 9 + 0x491] + 0x7e),
     *(short *)(plVar11[uVar13 * 9 + 0x490] + 0x7e) != sVar2)) {
    fVar21 = fVar21 + (*(float *)((longlong)sVar2 * 0x68 + 0x28 + DAT_180da4bc0) - fVar21) * fVar18;
  }
  fVar18 = (float)(**(code **)(*plVar11 + 0x98))(plVar11,uVar13);
  if (((cVar7 != '\x03') || (cVar6 != '\0')) || (fVar18 <= fVar21)) {
    lVar8 = *(longlong *)(param_1 + 0x128);
    fVar21 = DAT_180b26e1c;
  }
  else {
    lVar8 = *(longlong *)(param_1 + 0x128);
    lVar15 = *(longlong *)(*(longlong *)(lVar8 + 0x588) + 0x118 + (ulonglong)uVar12 * 0x11b0);
    fVar21 = (fVar21 - *(float *)(lVar15 + 0x2c)) / (fVar18 - *(float *)(lVar15 + 0x2c));
  }
  lVar15 = 0;
  if ((*(uint *)(lVar8 + 0x564) & 0x4000) != 0) {
    lVar15 = *(longlong *)(*(longlong *)(lVar8 + 0xad8) + 0xee8);
  }
  if (lVar15 == 0) {
    uVar17 = 0xffffffff;
  }
  else {
    uVar17 = *(undefined4 *)(*(longlong *)(lVar8 + 0xad8) + 0xee0);
  }
  if ((lVar15 != 0) && (0 < *(int *)(lVar15 + 0x30))) {
    lVar9 = (longlong)*(int *)(lVar15 + 0xf0) * 0xa0;
    if (((*(uint *)(lVar9 + 0x50 + *(longlong *)(lVar15 + 0xd0)) >> 9 & 1) == 0) ||
       (0 < *(short *)(lVar15 + 8))) {
      if ((*(longlong *)(param_1 + 0x278) == 0) ||
         ((*(uint *)(lVar9 + 0x58 + *(longlong *)(lVar15 + 0xd0)) & 0x80000) != 0)) {
        uVar12 = 1;
      }
      else {
        uVar12 = *(uint *)(*(longlong *)(param_1 + 0x278) + 0x108);
      }
      goto LAB_180684e59;
    }
  }
  uVar12 = (uint)(1 < *(int *)(param_1 + 0x48) - 2U);
LAB_180684e59:
  if ((lVar15 != 0) && (0 < *(int *)(lVar15 + 0x30))) {
    lVar9 = *(longlong *)(lVar15 + 0xd0);
    lVar10 = (longlong)*(int *)(lVar15 + 0xf0) * 0xa0;
    if (((*(uint *)(lVar10 + 0x50 + lVar9) >> 9 & 1) == 0) || (0 < *(short *)(lVar15 + 8))) {
      if (uVar12 == 0) {
        local_res20 = *(undefined4 *)(lVar10 + 0x9c + lVar9);
      }
      else {
        local_res20 = *(undefined4 *)(lVar10 + 0x98 + lVar9);
      }
    }
  }
  uVar13 = (ulonglong)(*(uint *)(lVar8 + 0x564) >> 0xe & 1);
  fVar19 = (float)(**(code **)(**(longlong **)(lVar8 + 0x588) + 0x98))
                            (*(longlong **)(lVar8 + 0x588),uVar13);
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0x150) + 0x588);
  sVar2 = *(short *)(*(longlong *)(lVar8 + 0x2480 + uVar13 * 0x48) + 0x7e);
  lVar15 = *(longlong *)(lVar8 + 0x2488 + uVar13 * 0x48);
  lVar9 = (longlong)sVar2 * 0x68;
  fVar18 = *(float *)(lVar9 + 0x28 + DAT_180da4bc0);
  fVar20 = *(float *)(lVar9 + 0x24 + DAT_180da4bc0);
  if (((lVar15 != 0) && (fVar1 = *(float *)(lVar8 + 0x24ac + uVar13 * 0x48), 0.0 < fVar1)) &&
     (sVar3 = *(short *)(lVar15 + 0x7e), sVar2 != sVar3)) {
    lVar8 = (longlong)sVar3 * 0x68;
    fVar18 = fVar18 + (*(float *)(lVar8 + 0x28 + DAT_180da4bc0) - fVar18) * fVar1;
    fVar20 = fVar20 + (*(float *)(lVar8 + 0x24 + DAT_180da4bc0) - fVar20) * fVar1;
  }
  fVar20 = (fVar19 - fVar20) / (fVar18 - fVar20);
  fVar18 = 0.0;
  if ((0.0 <= fVar20) && (fVar18 = fVar20, DAT_180b26e1c <= fVar20)) {
    fVar18 = DAT_180b26e1c;
  }
  *(undefined8 *)(param_3 + 0x20) = *(undefined8 *)(param_1 + 0x128);
  *(bool *)(param_3 + 0x40) = cVar6 != '\0';
  *(undefined4 *)(param_3 + 0x44) = local_res20;
  *(float *)(param_3 + 0x2c) = fVar21;
  *(float *)(param_3 + 0x30) = fVar18;
  *(undefined4 *)(param_3 + 0x28) = uVar17;
  *(undefined4 *)(param_3 + 0x34) = 0;
  *(uint *)(param_3 + 0x38) = uVar12;
  *(undefined4 *)(param_3 + 0x3c) = 1;
  *(char *)(param_3 + 0x41) = cVar7;
  *(undefined1 *)(param_3 + 0x48) = 0;
  FUN_1805c5f90(*(undefined8 *)(param_1 + 0x120),param_1,param_3);
  return;
}




/* FUN_1806850e0 @ 0x1806850e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806850e0(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 uVar12;
  char cVar13;
  longlong lVar14;
  undefined8 *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_128;
  float local_124;
  float local_120;
  float local_118;
  float local_114;
  float local_110;
  float local_108;
  float local_104;
  float local_100;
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
  undefined1 local_b8 [176];
  
  uVar8 = _UNK_180b28b08;
  uVar7 = _DAT_180b28b00;
  if ((*(uint *)(*(longlong *)(param_1 + 0x128) + 0x564) & 0x4000) == 0) {
    *(undefined8 *)(param_1 + 0xd8) = _DAT_180b28b00;
    *(undefined8 *)(param_1 + 0xe0) = uVar8;
    *(undefined4 *)(param_1 + 0x88) = 0xf149f2ca;
    *(undefined8 *)(param_1 + 0xe8) = uVar7;
    *(undefined8 *)(param_1 + 0xf0) = uVar8;
    *(undefined4 *)(param_1 + 200) = 0xf149f2ca;
    *(undefined1 *)(param_1 + 0xf8) = 0xff;
    return;
  }
  uVar12 = FUN_180685b70();
  cVar13 = FUN_180688e30(param_1,1,uVar12);
  uVar8 = _UNK_180b28b08;
  uVar7 = _DAT_180b28b00;
  if (cVar13 != '\0') {
    uVar12 = FUN_180609410(*(undefined8 *)(param_1 + 0x128),1);
    lVar5 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8) + 0xee8);
    if ((lVar5 != 0) &&
       (plVar6 = *(longlong **)(lVar5 + 0xf8), *(char *)((longlong)plVar6 + 0x51) != '\0')) {
      lVar5 = *(longlong *)(**(longlong **)(*plVar6 + 0x1d8) + 0x298);
      puVar15 = (undefined8 *)
                (*(longlong *)(*(longlong *)(lVar5 + 0x250) + 0x68) + -0x10 +
                (longlong)*(char *)(*(longlong *)(lVar5 + 0x248) + 0x148) * 0x10);
      uVar7 = *puVar15;
      uVar8 = puVar15[1];
      *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(param_1 + 0xe8);
      *(undefined8 *)(param_1 + 0xe0) = *(undefined8 *)(param_1 + 0xf0);
      *(undefined8 *)(param_1 + 0xe8) = uVar7;
      *(undefined8 *)(param_1 + 0xf0) = uVar8;
    }
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0xa0);
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0xa8);
    *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0xb0);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0xb8);
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0xbc);
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0xc0);
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0xc4);
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 200);
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0xcc);
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0xd0);
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0xd4);
    lVar5 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x880) + 0x8b8);
    lVar14 = FUN_180617570(*(undefined8 *)(*(longlong *)(param_1 + 0x128) + 0x810),local_b8,uVar12);
    FUN_180737930(&local_128);
    fVar1 = *(float *)(lVar5 + 0x80);
    fVar2 = *(float *)(lVar5 + 0x70);
    fVar3 = *(float *)(lVar5 + 0x84);
    fVar4 = *(float *)(lVar5 + 0x74);
    fStack_f0 = *(float *)(lVar5 + 0x98);
    fStack_d0 = fStack_f0 * local_100;
    fVar18 = fVar2 * *(float *)(lVar14 + 0x10) + fVar1 * *(float *)(lVar14 + 0x14) +
             *(float *)(lVar5 + 0xa0);
    fVar16 = fStack_f0 * *(float *)(lVar14 + 0x18) + *(float *)(lVar5 + 0xa8);
    fVar17 = fVar4 * *(float *)(lVar14 + 0x10) + fVar3 * *(float *)(lVar14 + 0x14) +
             *(float *)(lVar5 + 0xa4);
    local_d8 = fVar2 * local_108 + fVar1 * local_104;
    fStack_e0 = fStack_f0 * local_110;
    fStack_d4 = fVar4 * local_108 + fVar3 * local_104;
    local_e8 = fVar2 * local_118 + fVar1 * local_114;
    local_f8 = fVar2 * local_128 + fVar1 * local_124;
    fStack_e4 = fVar4 * local_118 + fVar3 * local_114;
    uStack_bc = 0x7f7fffff;
    fStack_f0 = fStack_f0 * local_120;
    fStack_f4 = fVar4 * local_128 + fVar3 * local_124;
    uStack_ec = 0x7f7fffff;
    uStack_dc = 0x7f7fffff;
    uStack_cc = 0x7f7fffff;
    local_c8 = fVar18;
    fStack_c4 = fVar17;
    fStack_c0 = fVar16;
    puVar15 = (undefined8 *)
              FUN_180617a40(&local_f8,&local_128,
                            *(undefined4 *)
                             (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x880) + 0x8d0),
                            fStack_e4,fVar18,fVar16);
    uVar7 = puVar15[1];
    uVar8 = puVar15[2];
    uVar9 = puVar15[3];
    uVar10 = puVar15[4];
    uVar11 = puVar15[5];
    *(undefined8 *)(param_1 + 0x98) = *puVar15;
    *(undefined8 *)(param_1 + 0xa0) = uVar7;
    *(undefined8 *)(param_1 + 0xa8) = uVar8;
    *(undefined8 *)(param_1 + 0xb0) = uVar9;
    *(undefined8 *)(param_1 + 0xb8) = uVar10;
    *(undefined8 *)(param_1 + 0xc0) = uVar11;
    *(float *)(param_1 + 200) = fVar18;
    *(float *)(param_1 + 0xcc) = fVar17;
    *(float *)(param_1 + 0xd0) = fVar16;
    *(undefined4 *)(param_1 + 0xd4) = 0x7f7fffff;
    *(undefined1 *)(param_1 + 0xf8) = uVar12;
    return;
  }
  *(undefined8 *)(param_1 + 0xd8) = _DAT_180b28b00;
  *(undefined8 *)(param_1 + 0xe0) = uVar8;
  *(undefined4 *)(param_1 + 0x88) = 0xf149f2ca;
  *(undefined8 *)(param_1 + 0xe8) = uVar7;
  *(undefined8 *)(param_1 + 0xf0) = uVar8;
  *(undefined4 *)(param_1 + 200) = 0xf149f2ca;
  *(undefined1 *)(param_1 + 0xf8) = 0xff;
  return;
}




/* FUN_1806855b0 @ 0x1806855b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1806855b0(longlong param_1)

{
  ushort *puVar1;
  ulonglong uVar2;
  int iVar3;
  longlong *plVar4;
  char cVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  longlong lVar9;
  undefined4 uVar10;
  longlong lVar11;
  undefined8 uVar12;
  float fVar13;
  undefined1 local_res8 [8];
  int local_48;
  undefined4 local_38;
  int local_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  
  iVar3 = *(int *)(param_1 + 0x2b8);
  if (iVar3 < 0) goto LAB_18068589c;
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8);
  if (*(char *)(lVar11 + 0xf24) != -1) goto LAB_18068589c;
  lVar11 = *(longlong *)(lVar11 + 0xee8);
  if (lVar11 != 0) {
    lVar6 = *(longlong *)(lVar11 + 0xd0);
    if (((((*(uint *)((longlong)*(int *)(lVar11 + 0xf0) * 0xa0 + 0x50 + lVar6) >> 8 & 1) == 0) ||
         (0 < *(short *)(lVar11 + 10))) &&
        ((*(int *)(param_1 + 500) == 0 || (*(int *)(param_1 + 500) == 7)))) &&
       ((iVar3 < (int)((*(longlong *)(lVar11 + 0xd8) - lVar6) / 0xa0) &&
        (*(int *)(lVar11 + 0xf0) != iVar3)))) {
      lVar9 = (longlong)*(int *)((longlong)iVar3 * 0xa0 + 100 + lVar6) * 0x170 + DAT_180da4ce0;
      lVar6 = FUN_18062b220(lVar9,9,*(uint *)(*(longlong *)(param_1 + 0x128) + 0x55c) >> 0x1f ^ 1,
                            0xffffffff,0,0);
      if ((*(byte *)(lVar9 + 0x140) & 0x10) != 0) {
        if (lVar6 == 0) {
          uVar10 = 0xffffffff;
        }
        else {
          uVar10 = *(undefined4 *)(lVar6 + 0x1c);
        }
        cVar5 = FUN_180685be0(param_1,uVar10,local_res8);
        if (cVar5 == '\0') goto LAB_180685892;
      }
      iVar3 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8) + 0xee0);
      local_28 = 0;
      local_14 = DAT_180b26c00;
      local_10 = 0x1000000;
      local_24 = _DAT_180b289d0;
      uStack_20 = _UNK_180b289d4;
      uStack_1c = _UNK_180b289d8;
      uStack_18 = _UNK_180b289dc;
      local_c = 0;
      local_38 = 1;
      local_34 = -1;
      local_30 = 0x200c;
      FUN_1805ff4f0(*(longlong *)(param_1 + 0x128),&local_38);
      if (((*(byte *)((longlong)
                      *(int *)((longlong)*(int *)(param_1 + 0x2b8) * 0xa0 + 100 +
                              *(longlong *)(lVar11 + 0xd0)) * 0x170 + 0x140 + DAT_180da4ce0) & 0x10)
           == 0) &&
         (lVar11 = (longlong)
                   *(int *)((longlong)*(int *)(lVar11 + 0xf0) * 0xa0 + 100 +
                           *(longlong *)(lVar11 + 0xd0)) * 0x170,
         (*(byte *)(lVar11 + 0x140 + DAT_180da4ce0) & 0x10) == 0)) {
        lVar6 = *(longlong *)(param_1 + 0x128);
        lVar9 = DAT_180da4ce0;
        cVar5 = FUN_1806062f0();
        if (cVar5 == '\0') {
          iVar8 = *(int *)(lVar11 + 0x138 + lVar9);
        }
        else {
          iVar8 = *(int *)(lVar11 + 0x13c + lVar9);
        }
      }
      else {
        lVar6 = *(longlong *)(param_1 + 0x128);
        iVar8 = -1;
      }
      FUN_1805e4210(*(undefined8 *)(lVar6 + 0xad8),iVar8,iVar3);
      if (iVar8 != -1) {
        local_30 = 0;
        local_34 = iVar8;
        FUN_1805ff4f0(*(undefined8 *)(param_1 + 0x128),&local_38);
      }
      lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8);
      if ((*(byte *)(*(longlong *)((longlong)iVar3 * 0x2f8 + 0xd8 + lVar11) + 0x50 +
                    (longlong)*(int *)(param_1 + 0x2b8) * 0xa0) >> 4 & 1) == 0) {
        if (*(int *)(lVar11 + 0xee4) < 0) {
          uVar10 = *(undefined4 *)(lVar11 + 0xf20);
          uVar12 = 0;
          goto LAB_180685877;
        }
      }
      else if (-1 < *(int *)(lVar11 + 0xee4)) {
        uVar12 = 3;
        uVar10 = 0xffffffff;
LAB_180685877:
        FUN_1805e9c50(*(longlong *)(param_1 + 0x128),1,uVar10,uVar12,0);
      }
      FUN_1805eab80(*(undefined8 *)(param_1 + 0x128));
    }
  }
LAB_180685892:
  *(undefined4 *)(param_1 + 0x2b8) = 0xffffffff;
LAB_18068589c:
  uVar7 = *(ulonglong *)(param_1 + 0x128);
  lVar11 = *(longlong *)(uVar7 + 0xad8);
  uVar2 = *(ulonglong *)(lVar11 + 0xf08);
  if ((*(int *)(lVar11 + 0xf10) == -1) ||
     ((local_48 = (int)uVar2, local_48 != -1 &&
      (uVar7 = *(ulonglong *)(uVar7 + 0x588), *(int *)(uVar7 + 0x24b8) == local_48)))) {
    uVar7 = uVar7 & 0xffffffffffffff00;
  }
  else {
    lVar6 = (longlong)(int)(uVar2 >> 0x20) * 0x2f8;
    iVar3 = *(int *)((longlong)*(int *)(lVar11 + 0xf8 + lVar6) * 0xa0 + 100 +
                    *(longlong *)(lVar11 + 0xd8 + lVar6));
    FUN_1805e5170(lVar11,uVar2 >> 0x20,*(int *)(lVar11 + 0xf10),local_res8);
    iVar8 = *(int *)((longlong)*(int *)(lVar11 + 0xf8 + lVar6) * 0xa0 + 100 +
                    *(longlong *)(lVar11 + 0xd8 + lVar6));
    if (iVar8 != iVar3) {
      if ((((*(char *)((longlong)iVar8 * 0x170 + 0x134 + DAT_180da4ce0) != '\0') &&
           ((*(uint *)(*(longlong *)(param_1 + 0x128) + 0x564) & 0x800) != 0)) &&
          (lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588), lVar9 != 0)) &&
         (*(char *)(lVar9 + 0x3514) != '\0')) {
        *(undefined1 *)(lVar9 + 0x3514) = 0;
      }
      iVar3 = *(int *)(*(longlong *)(param_1 + 0x128) + 0x568);
      if (iVar3 == 2) {
        FUN_1805cd0c0(*(undefined8 *)(param_1 + 0x120));
      }
      else if (iVar3 == 1) {
        puVar1 = (ushort *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x888) + 0x138);
        *puVar1 = *puVar1 | 0x20;
      }
      plVar4 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
      if ((*(ulonglong *)
            ((longlong)*(int *)(lVar11 + 0xf8 + lVar6) * 0xa0 + 0x50 +
            *(longlong *)(lVar11 + 0xd8 + lVar6)) & 0x200000000) == 0) {
        *(undefined4 *)(plVar4 + 0x692) = 0;
      }
      else if (((int)plVar4[0x497] == -1) ||
              (*(int *)((longlong)(int)plVar4[0x497] * 0x68 + 0x58 + DAT_180da4e50) != 0x22)) {
        *(float *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0x3490) = DAT_180b26e1c;
      }
      else {
        fVar13 = (float)(**(code **)(*plVar4 + 0xb8))(plVar4,1);
        *(float *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0x3490) =
             DAT_180b26e1c - fVar13;
      }
    }
    lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8);
    uVar7 = CONCAT71((int7)((ulonglong)*(longlong *)(param_1 + 0x128) >> 8),1);
    *(undefined8 *)(lVar11 + 0xf08) = 0xffffffffffffffff;
    *(undefined4 *)(lVar11 + 0xf10) = 0xffffffff;
  }
  return uVar7;
}




/* FUN_180685ac0 @ 0x180685ac0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180685ac0(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = _UNK_180b28b0c;
  uVar3 = _UNK_180b28b08;
  uVar2 = _UNK_180b28b04;
  uVar1 = _DAT_180b28b00;
  *(undefined4 *)(param_1 + 0x88) = 0xf149f2ca;
  *(undefined4 *)(param_1 + 200) = 0xf149f2ca;
  *(undefined4 *)(param_1 + 0xd8) = uVar1;
  *(undefined4 *)(param_1 + 0xdc) = uVar2;
  *(undefined4 *)(param_1 + 0xe0) = uVar3;
  *(undefined4 *)(param_1 + 0xe4) = uVar4;
  *(undefined1 *)(param_1 + 0xf8) = 0xff;
  *(undefined4 *)(param_1 + 0xe8) = uVar1;
  *(undefined4 *)(param_1 + 0xec) = uVar2;
  *(undefined4 *)(param_1 + 0xf0) = uVar3;
  *(undefined4 *)(param_1 + 0xf4) = uVar4;
  FUN_1806934a0(param_1 + 0x130,*(undefined8 *)(param_1 + 0x128));
  *(undefined8 *)(param_1 + 0x100) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x108)];
  *(undefined8 *)(param_1 + 0x110) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x118)];
  *(undefined8 *)(param_1 + 0x278) = 0;
  *(undefined8 *)(param_1 + 0x288) = 0;
  *(undefined8 *)(param_1 + 0x280) = 0;
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined4 *)(param_1 + 0x29c) = 0xffffffff;
  return;
}




/* FUN_180685b70 @ 0x180685b70 */

undefined8 FUN_180685b70(longlong param_1)

{
  longlong *plVar1;
  float fVar2;
  float extraout_XMM0_Da;
  
  fVar2 = DAT_180da5230;
  if (*(int *)(*(longlong *)(param_1 + 0x128) + 0x560) == 1) {
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
    if (((int)plVar1[0x497] != -1) &&
       (*(int *)((longlong)(int)plVar1[0x497] * 0x68 + 0x58 + DAT_180da4e50) == 0x20)) {
      (**(code **)(*plVar1 + 0xb8))(plVar1,1);
      if (fVar2 < extraout_XMM0_Da) {
        return 1;
      }
    }
  }
  return 0;
}




/* FUN_180685be0 @ 0x180685be0 */

ulonglong FUN_180685be0(longlong param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  float fVar8;
  
  uVar6 = *(ulonglong *)(param_1 + 0x128);
  if (-1 < *(int *)(uVar6 + 0x55c)) {
    uVar5 = *(ulonglong *)(param_1 + 0x120);
    lVar2 = *(longlong *)((longlong)*(int *)(uVar6 + 0x55c) * 0xc60 + 0x32d8 + uVar5);
    *param_3 = 0;
    if (((lVar2 != 0) &&
        (uVar5 = *(ulonglong *)(param_1 + 0x128), (*(uint *)(uVar5 + 0x4a0) & 0x7fc0) == 0)) &&
       ((iVar1 = *(int *)(lVar2 + 0x2470), iVar1 == -1 ||
        ((*(int *)((longlong)iVar1 * 0x68 + 0x58 + DAT_180da4e50) < 0x18 ||
         (uVar5 = (longlong)iVar1 * 0x68, 0x1b < *(int *)(uVar5 + 0x58 + DAT_180da4e50))))))) {
      cVar3 = FUN_180685b70(param_1);
      fVar8 = DAT_180da510c;
      if (cVar3 != '\0') {
        fVar8 = DAT_180da510c * DAT_180b26d5c;
      }
      uVar5 = *(ulonglong *)(param_1 + 0x128);
      if (fVar8 < *(float *)(*(longlong *)(uVar5 + 0x20) + 0x20)) {
        return CONCAT71((int7)(uVar5 >> 8),1);
      }
    }
    return uVar5 & 0xffffffffffffff00;
  }
  if (((*(uint *)(uVar6 + 0x4a0) & 0x7fc0) == 0) && ((*(uint *)(uVar6 + 0x49c) & 0xa008) == 0)) {
    lVar2 = *(longlong *)(uVar6 + 0x588);
    uVar5 = FUN_180617690(lVar2,1);
    uVar6 = FUN_180617690(lVar2,0);
    uVar6 = uVar6 | uVar5;
    if ((uVar6 & 0x2000000000) == 0) {
      uVar5 = (ulonglong)*(int *)(lVar2 + 0x2470);
      uVar6 = uVar5;
      if (*(int *)(lVar2 + 0x2470) != -1) {
        uVar6 = uVar5 * 0x68;
        if ((0x17 < *(int *)(uVar6 + 0x58 + DAT_180da4e50)) &&
           (uVar6 = uVar5 * 0x68, *(int *)(uVar6 + 0x58 + DAT_180da4e50) < 0x1c))
        goto LAB_180685d33;
      }
      if (param_2 != -1) {
        lVar7 = FUN_1805a1360(&DAT_180da4c20,*(undefined4 *)(lVar2 + 0xc0),param_2);
        uVar6 = FUN_180617810(lVar2,1);
        if ((int)(uint)*(byte *)(lVar7 + 0x1d0) < (int)uVar6) goto LAB_180685d33;
      }
      lVar2 = *(longlong *)(param_1 + 0x128);
      if (((((*(byte *)(*(longlong *)(lVar2 + 0x20) + 0x40) & 1) != 0) &&
           (*(int *)(param_1 + 0x2ac) == 0)) &&
          (uVar6 = *(ulonglong *)(lVar2 + 0x588), (*(byte *)(uVar6 + 0x346c) & 0x10) == 0)) &&
         (((((*(byte *)(lVar2 + 0x4a0) & 0xf) == 0 && (*(float *)(lVar2 + 0x4a8) == 0.0)) &&
           (*(float *)(lVar2 + 0x4a4) == 0.0)) ||
          (uVar4 = *(uint *)(*(longlong *)(lVar2 + 0x20) + 8) >> 2, uVar6 = (ulonglong)uVar4,
          (uVar4 & 1) != 0)))) {
        *param_3 = 0;
        return CONCAT71((int7)(uVar6 >> 8),1);
      }
    }
  }
LAB_180685d33:
  *param_3 = 0;
  return uVar6 & 0xffffffffffffff00;
}




/* FUN_180685df0 @ 0x180685df0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180685df0(longlong param_1)

{
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  int *piVar5;
  int *piVar6;
  longlong lVar7;
  int *piVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined2 local_58;
  undefined1 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined8 local_44;
  undefined8 uStack_3c;
  undefined8 local_34;
  undefined8 uStack_2c;
  int local_24;
  undefined8 local_20;
  undefined1 local_18;
  undefined8 local_14;
  undefined4 local_c;
  
  lVar9 = *(longlong *)(param_1 + 0x128);
  piVar8 = (int *)0x0;
  if ((*(uint *)(lVar9 + 0x564) >> 0xb & 1) == 0) {
    piVar8 = (int *)(ulonglong)*(uint *)(*(longlong *)(lVar9 + 0x590) + 0x1ac);
    local_24 = *(int *)(*(longlong *)(lVar9 + 0x590) + 0x188);
  }
  else {
    if (((*(int *)(param_1 + 500) == 7) && ((*(uint *)(lVar9 + 0x4a0) & 0x7c00) != 0)) &&
       ((*(uint *)(lVar9 + 0x564) >> 0xe & 1) != 0)) {
      lVar7 = *(longlong *)(*(longlong *)(lVar9 + 0xad8) + 0xef0);
      if (lVar7 == 0) {
        piVar3 = *(int **)(param_1 + 0x2b0);
      }
      else {
        uVar1 = FUN_1806062f0(lVar9);
        piVar3 = (int *)FUN_18062b520((longlong)
                                      *(int *)((longlong)*(int *)(lVar7 + 0xf0) * 0xa0 + 100 +
                                              *(longlong *)(lVar7 + 0xd0)) * 0x170 + DAT_180da4ce0,
                                      uVar1);
        *(int **)(param_1 + 0x2b0) = piVar3;
      }
      if (piVar3 == (int *)0x0) {
        lVar7 = *(longlong *)(*(longlong *)(lVar9 + 0xad8) + 0xee8);
        if (lVar7 != 0) {
          uVar1 = FUN_1806062f0(lVar9);
          piVar3 = (int *)FUN_18062b520((longlong)
                                        *(int *)((longlong)*(int *)(lVar7 + 0xf0) * 0xa0 + 100 +
                                                *(longlong *)(lVar7 + 0xd0)) * 0x170 + DAT_180da4ce0
                                        ,uVar1);
          *(int **)(param_1 + 0x2b0) = piVar3;
          if (piVar3 != (int *)0x0) goto LAB_180685efb;
        }
      }
      else {
LAB_180685efb:
        local_24 = *piVar3;
        if (local_24 != -1) {
          piVar8 = (int *)0x1;
          goto LAB_180685fab;
        }
      }
    }
    if ((((*(uint *)(lVar9 + 0x564) & 0x800) == 0) || (*(longlong *)(lVar9 + 0x588) == 0)) ||
       (*(char *)(*(longlong *)(lVar9 + 0x588) + 0x3514) == '\0')) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
    piVar3 = piVar8;
    if (0 < *(int *)(DAT_180da4ce0 + 0x70)) {
      pcVar4 = (char *)(*(longlong *)(DAT_180da4ce0 + 0x68) + 0x10);
      piVar5 = piVar8;
      piVar6 = piVar8;
      do {
        if (*pcVar4 == cVar2) {
          piVar3 = (int *)(*(longlong *)(DAT_180da4ce0 + 0x68) + (longlong)(int)piVar6 * 0x14);
          break;
        }
        piVar6 = (int *)(ulonglong)((int)piVar6 + 1);
        piVar5 = (int *)((longlong)piVar5 + 1);
        pcVar4 = pcVar4 + 0x14;
      } while ((longlong)piVar5 < (longlong)*(int *)(DAT_180da4ce0 + 0x70));
    }
    *(int **)(param_1 + 0x2b0) = piVar3;
    if (piVar3 == (int *)0x0) goto LAB_18068609d;
    local_24 = *piVar3;
  }
LAB_180685fab:
  if (local_24 != -1) {
    local_50 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_60 = DAT_180b26c00;
    local_44 = _DAT_180ae2660;
    uStack_3c = _DAT_180ae2668;
    local_98 = 0xffffffffffffffff;
    local_34 = _DAT_180ae2660;
    uStack_2c = _DAT_180ae2668;
    local_90 = 0;
    local_c = DAT_180b26e1c;
    local_78 = 0;
    local_70 = _DAT_180b289d0;
    uStack_6c = _UNK_180b289d4;
    uStack_68 = _UNK_180b289d8;
    uStack_64 = _UNK_180b289dc;
    local_5c = 0;
    local_58 = 0x100;
    local_4c = 0x10;
    local_48 = 0xffffffff;
    local_20 = 0xffffffffffffffff;
    local_18 = 0xff;
    local_14 = 0;
    cVar2 = FUN_180686a20(param_1,piVar8,&local_98,0);
    if (cVar2 != '\0') {
      uVar10 = *(undefined8 *)(param_1 + 0x128);
      *(undefined4 *)(param_1 + 0x2ac) = 1;
      cVar2 = FUN_180604eb0(uVar10);
      if (cVar2 == '\0') {
        return;
      }
      FUN_180604f30(uVar10);
      return;
    }
  }
LAB_18068609d:
  *(undefined8 *)(param_1 + 0x2b0) = 0;
  return;
}




/* FUN_1806860c0 @ 0x1806860c0 */

void FUN_1806860c0(longlong param_1,int param_2,undefined1 param_3,longlong param_4)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  
  iVar5 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0x2470 +
                  (longlong)param_2 * 0x48);
  if (iVar5 == -1) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)((longlong)iVar5 * 0x68 + 0x58 + DAT_180da4e50);
  }
  uVar4 = 0xffffffff;
  if (iVar5 == 0x1f) {
    lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8);
    lVar3 = *(longlong *)(lVar2 + 0xef0);
    if (lVar3 != 0) {
      lVar6 = (longlong)*(int *)(lVar3 + 0xf0) * 0xa0;
      if (((*(uint *)(lVar6 + 0x50 + *(longlong *)(lVar3 + 0xd0)) >> 0x1c & 1) != 0) &&
         (-1 < *(int *)(lVar6 + 100 + *(longlong *)(lVar3 + 0xd0)))) {
        uVar4 = *(undefined4 *)(lVar2 + 0xee4);
        goto LAB_180686185;
      }
    }
    lVar3 = *(longlong *)(lVar2 + 0xee8);
    uVar4 = *(undefined4 *)(lVar2 + 0xee0);
  }
  else {
    lVar3 = FUN_1805e5560();
  }
LAB_180686185:
  if (*(float *)(param_1 + 0x44) <= 0.0) {
    param_3 = 2;
  }
  if ((lVar3 != 0) && (0 < *(int *)(lVar3 + 0x30))) {
    lVar2 = (longlong)*(int *)(lVar3 + 0xf0) * 0xa0;
    if (((*(uint *)(lVar2 + 0x50 + *(longlong *)(lVar3 + 0xd0)) >> 9 & 1) == 0) ||
       (0 < *(short *)(lVar3 + 8))) {
      if ((*(longlong *)(param_1 + 0x278) == 0) ||
         ((*(uint *)(lVar2 + 0x58 + *(longlong *)(lVar3 + 0xd0)) & 0x80000) != 0)) {
        lVar3 = *(longlong *)(param_1 + 0x128);
        uVar1 = 1;
      }
      else {
        uVar1 = *(uint *)(*(longlong *)(param_1 + 0x278) + 0x108);
        lVar3 = *(longlong *)(param_1 + 0x128);
      }
      goto LAB_180686235;
    }
  }
  lVar3 = *(longlong *)(param_1 + 0x128);
  if (lVar3 == 0) {
    uVar1 = 1;
    lVar3 = 0;
  }
  else {
    uVar1 = (uint)(1 < *(int *)(param_1 + 0x48) - 2U);
  }
LAB_180686235:
  *(longlong *)(param_4 + 0x20) = lVar3;
  *(undefined4 *)(param_4 + 0x28) = uVar4;
  *(undefined4 *)(param_4 + 0x2c) = 0x3f800000;
  *(undefined4 *)(param_4 + 0x30) = 0x3f000000;
  *(uint *)(param_4 + 0x34) = (iVar5 == 0x1f) + 1;
  *(uint *)(param_4 + 0x38) = uVar1;
  *(int *)(param_4 + 0x3c) = param_2;
  *(undefined1 *)(param_4 + 0x40) = 0;
  *(undefined1 *)(param_4 + 0x41) = param_3;
  *(undefined4 *)(param_4 + 0x44) = 2;
  *(undefined1 *)(param_4 + 0x48) = 1;
  FUN_1805c5f90(*(undefined8 *)(param_1 + 0x120),param_1,param_4);
  return;
}




/* FUN_1806862a0 @ 0x1806862a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806862a0(longlong param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c;
  undefined4 local_48;
  int local_44;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  
  iVar3 = -1;
  lVar5 = (longlong)param_2 * 0x2f8 + *(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8);
  local_68 = 0;
  local_50 = 0x1000000;
  local_64 = _DAT_180b289d0;
  uStack_60 = _UNK_180b289d4;
  uStack_5c = _UNK_180b289d8;
  uStack_58 = _UNK_180b289dc;
  local_54 = 0x3ecccccd;
  local_4c = 0;
  local_78 = 1;
  local_74 = 0xffffffff;
  local_70 = 0x200c;
  FUN_1805ff4f0(*(longlong *)(param_1 + 0x128),&local_78);
  lVar2 = *(longlong *)(lVar5 + 0xd8);
  uVar4 = 0x800;
  if (((*(byte *)((longlong)*(int *)((longlong)param_3 * 0xa0 + 100 + lVar2) * 0x170 + 0x140 +
                 DAT_180da4ce0) & 0x10) == 0) &&
     (lVar2 = (longlong)*(int *)((longlong)*(int *)(lVar5 + 0xf8) * 0xa0 + 100 + lVar2) * 0x170,
     (*(byte *)(lVar2 + 0x140 + DAT_180da4ce0) & 0x10) == 0)) {
    lVar5 = *(longlong *)(param_1 + 0x128);
    if ((((*(uint *)(lVar5 + 0x564) & 0x800) == 0) || (*(longlong *)(lVar5 + 0x588) == 0)) ||
       (*(char *)(*(longlong *)(lVar5 + 0x588) + 0x3514) == '\0')) {
      iVar3 = *(int *)(lVar2 + 0x138 + DAT_180da4ce0);
    }
    else {
      iVar3 = *(int *)(lVar2 + 0x13c + DAT_180da4ce0);
    }
  }
  else {
    lVar5 = *(longlong *)(param_1 + 0x128);
  }
  iVar1 = *(int *)(*(longlong *)(lVar5 + 0x588) + 0x24b8);
  if ((iVar1 != -1) && (*(int *)((longlong)iVar1 * 0x68 + 0x58 + DAT_180da4e50) == 0x20)) {
    if (param_4 < 4) {
      if (param_4 == 0) {
        *(uint *)(lVar5 + 0x4a0) = *(uint *)(lVar5 + 0x4a0) | 0x100;
      }
      else if (param_4 == 1) {
        *(uint *)(lVar5 + 0x4a0) = *(uint *)(lVar5 + 0x4a0) | 0x200;
      }
      else if (param_4 == 2) {
        *(uint *)(lVar5 + 0x4a0) = *(uint *)(lVar5 + 0x4a0) | 0x40;
      }
      else if (param_4 == 3) {
        *(uint *)(lVar5 + 0x4a0) = *(uint *)(lVar5 + 0x4a0) | 0x80;
      }
      else {
        *(undefined4 *)(lVar5 + 0x4a0) = *(undefined4 *)(lVar5 + 0x4a0);
      }
    }
    else if (param_4 - 4 < 5) {
      if (param_4 == 4) {
        uVar4 = 0x1000;
      }
      else if (param_4 == 5) {
        uVar4 = 0x2000;
      }
      else if (param_4 == 6) {
        uVar4 = 0x400;
      }
      else if (param_4 != 7) {
        uVar4 = 0;
      }
      *(uint *)(lVar5 + 0x4a0) = *(uint *)(lVar5 + 0x4a0) | uVar4;
    }
  }
  FUN_1805e4210(*(undefined8 *)(*(longlong *)(param_1 + 0x128) + 0xad8),iVar3,param_2,param_3);
  if (iVar3 != -1) {
    local_34 = _DAT_180b289d0;
    uStack_30 = _UNK_180b289d4;
    uStack_2c = _UNK_180b289d8;
    uStack_28 = _UNK_180b289dc;
    local_40 = 0;
    local_38 = 0;
    local_20 = 0x1000000;
    local_24 = 0x3ecccccd;
    local_1c = 0;
    local_48 = 1;
    local_44 = iVar3;
    FUN_1805ff4f0(*(undefined8 *)(param_1 + 0x128),&local_48);
  }
  return;
}




/* FUN_180686510 @ 0x180686510 */

float FUN_180686510(longlong param_1)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  undefined1 local_38 [56];
  
  lVar3 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8) + 0xee8);
  if (lVar3 != 0) {
    fVar1 = *(float *)(lVar3 + 0x48);
    fVar2 = *(float *)((longlong)*(int *)(lVar3 + 0xf0) * 0xa0 + 0x88 + *(longlong *)(lVar3 + 0xd0))
    ;
    lVar3 = FUN_180669fc0(*(undefined8 *)(*(longlong *)(param_1 + 0x128) + 0x588),local_38);
    return fVar2 * fVar1 + *(float *)(lVar3 + 8);
  }
  return 0.0;
}




/* FUN_180686590 @ 0x180686590 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_180686590(longlong param_1,int *param_2)

{
  char cVar1;
  longlong *plVar2;
  uint uVar3;
  float fVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  ulonglong local_res10;
  float local_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  int iStack_5c;
  
  iVar9 = *param_2;
  if (iVar9 == 0) {
    uVar8 = param_2[1];
    if (*(uint *)(param_1 + 0x29c) == uVar8) {
      return 0;
    }
    *(uint *)(param_1 + 0x29c) = uVar8;
    if (uVar8 != 0xffffffff) {
      uVar3 = uVar8 - 4;
      if (4 < uVar8 - 4) {
        uVar3 = uVar8;
      }
      uVar7 = FUN_180682430(param_1,uVar3);
      *(undefined8 *)(param_1 + 0x288) = uVar7;
    }
  }
  else if (iVar9 == 1) {
    cVar1 = *(char *)((longlong)param_2 + 0x29);
    plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x1e8) + 0x588);
    if (((int)plVar2[0x497] != -1) &&
       (*(int *)((longlong)(int)plVar2[0x497] * 0x68 + 0x58 + DAT_180da4e50) == 0x14)) {
      lVar10 = (**(code **)(*plVar2 + 0x148))(plVar2,1);
      if (plVar2[0x499] == 0) {
        fVar12 = 0.0;
      }
      else {
        fVar12 = *(float *)((longlong)plVar2 + 0x24ec);
        if (fVar12 < 0.0) {
          fVar12 = *(float *)(plVar2[0x499] + 0x1e8);
        }
      }
      fVar13 = (*(float *)(lVar10 + 0x188) - fVar12) / *(float *)(lVar10 + 0x188);
      fVar12 = (float)(**(code **)(*plVar2 + 0x98))(plVar2,1);
      if (0.0 < fVar13 - fVar12) {
        fVar11 = (float)(**(code **)(*plVar2 + 0x88))(plVar2,1);
        fVar4 = DAT_180da50fc;
        fVar12 = DAT_180b26e1c;
        lVar5 = 0x70;
        if (cVar1 != '\0') {
          lVar5 = 0x74;
        }
        fVar14 = (DAT_180b26e1c - *(float *)((longlong)&DAT_180da5090 + lVar5)) * fVar11;
        (**(code **)(*plVar2 + 0x90))
                  (plVar2,1,*(float *)((longlong)&DAT_180da5090 + lVar5) * fVar11);
        if ((plVar2[0x499] != 0) &&
           (uVar6 = FUN_18066a520(plVar2 + 0x497), (uVar6 & 0x4000000000) == 0)) {
          *(float *)((longlong)plVar2 + 0x24ec) =
               (fVar12 - (fVar13 - (fVar14 / fVar4) * fVar14 * DAT_180b26c6c)) *
               *(float *)(lVar10 + 0x188);
        }
      }
    }
  }
  else if (iVar9 == 2) {
    local_68 = (float)param_2[6];
    fStack_64 = (float)param_2[7];
    fStack_60 = (float)param_2[8];
    iStack_5c = param_2[9];
    FUN_1805f2850(*(undefined8 *)(param_1 + 0x128),param_2 + 2,&local_68);
  }
  else {
    if (iVar9 != 3) {
      return 0;
    }
    fVar12 = (float)param_2[6];
    if (((fVar12 == 0.0) && ((float)param_2[7] == 0.0)) && ((float)param_2[8] == 0.0)) {
      return 0;
    }
    if ((char)param_2[10] < '\0') {
      return 0;
    }
    iStack_5c = 0x7f7fffff;
    lVar10 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x880) + 0x8b8);
    fStack_70 = *(float *)(lVar10 + 0x98) * (float)param_2[8];
    fStack_60 = *(float *)(lVar10 + 0x98) * (float)param_2[4] + *(float *)(lVar10 + 0xa8);
    local_78 = fVar12 * *(float *)(lVar10 + 0x70) + *(float *)(lVar10 + 0x80) * (float)param_2[7];
    local_68 = *(float *)(lVar10 + 0x70) * (float)param_2[2] +
               *(float *)(lVar10 + 0x80) * (float)param_2[3] + *(float *)(lVar10 + 0xa0);
    fStack_74 = fVar12 * *(float *)(lVar10 + 0x74) + *(float *)(lVar10 + 0x84) * (float)param_2[7];
    fStack_64 = *(float *)(lVar10 + 0x74) * (float)param_2[2] +
                *(float *)(lVar10 + 0x84) * (float)param_2[3] + *(float *)(lVar10 + 0xa4);
    uStack_6c = 0x7f7fffff;
    FUN_1805f2e90(*(longlong *)(param_1 + 0x128),&local_68,&local_78,(char)param_2[10],DAT_180da5220
                 );
  }
  if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
    iVar9 = *(int *)(*(longlong *)(param_1 + 0x128) + 0x10) * 0x10;
    FUN_180639540(&DAT_180da1260);
    lVar10 = ((longlong)iVar9 + 1) * 0xd08 + _DAT_180da19b8;
    local_res10 = (ulonglong)DAT_180da4a28;
    *(int *)(lVar10 + 0x130) = *param_2;
    *(int *)(lVar10 + 0x134) = param_2[1];
    uVar7 = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(lVar10 + 0x138) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(lVar10 + 0x140) = uVar7;
    uVar7 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(lVar10 + 0x148) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(lVar10 + 0x150) = uVar7;
    *(char *)(lVar10 + 0x158) = (char)param_2[10];
    *(undefined1 *)(lVar10 + 0x159) = *(undefined1 *)((longlong)param_2 + 0x29);
    uVar8 = *(int *)(lVar10 + 0x15c) + 1U & 0x8000000f;
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffff0) + 1;
    }
    *(uint *)(lVar10 + 0x15c) = uVar8;
    *(ulonglong *)(lVar10 + 0xd00) = local_res10;
    *(undefined8 *)(lVar10 + 0x724) = 0;
    memset(*(void **)(lVar10 + 0x6f8),0,(longlong)(*(int *)(lVar10 + 0x6f0) >> 3));
    FUN_1806e9ad0(lVar10 + 0x160,(int *)(lVar10 + 0x130));
    *(undefined4 *)(lVar10 + 0x724) = 0;
    FUN_180639830(&DAT_180da1260,iVar9 + 1,&local_res10);
  }
  return 1;
}




/* FUN_180686a20 @ 0x180686a20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_180686a20(longlong param_1,int param_2,longlong param_3,undefined1 param_4)

{
  undefined4 uVar1;
  longlong *plVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  int *piVar13;
  longlong lVar14;
  ulonglong uVar15;
  float *pfVar16;
  undefined8 uVar17;
  longlong lVar18;
  byte bVar19;
  uint uVar20;
  uint *puVar21;
  longlong lVar22;
  uint uVar23;
  longlong lVar24;
  longlong *plVar25;
  int iVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  undefined1 auStack_558 [32];
  char *local_538;
  longlong *local_530;
  float local_528;
  char local_520;
  int local_518;
  undefined1 local_514;
  undefined8 local_510;
  float local_508;
  undefined4 local_504;
  undefined8 local_500;
  float local_4f8;
  undefined4 local_4f4;
  float local_4e8;
  float fStack_4e4;
  float fStack_4e0;
  undefined4 uStack_4dc;
  float local_4d8;
  float local_4d4;
  float local_4d0;
  undefined4 local_4cc;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  undefined4 local_4bc;
  float local_4b8;
  float local_4b4;
  float local_4b0;
  undefined4 local_4ac;
  float local_4a8;
  float local_4a4;
  float local_4a0;
  undefined4 local_49c;
  undefined4 local_498;
  int local_494;
  ulonglong local_490;
  undefined4 local_488;
  undefined4 local_484;
  float local_480;
  undefined4 local_47c;
  undefined4 local_478;
  undefined4 local_474;
  char local_470;
  undefined4 local_46f;
  undefined4 local_468;
  int local_464;
  ulonglong local_460;
  undefined4 local_458;
  undefined4 local_454;
  float local_450;
  undefined4 local_44c;
  undefined4 local_448;
  undefined4 local_444;
  char local_440;
  undefined4 local_43f;
  undefined4 local_438;
  undefined4 local_434;
  undefined8 local_430;
  float local_428;
  undefined4 local_424;
  undefined4 local_420;
  float local_41c;
  float local_418;
  undefined4 local_414;
  char local_410;
  undefined1 local_40f;
  undefined2 local_40e;
  undefined1 local_40c;
  int local_408;
  int local_404;
  ulonglong local_400;
  float local_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  char local_3e0;
  undefined4 local_3df;
  undefined4 local_3d8;
  int local_3d4;
  undefined8 local_3d0;
  undefined4 local_3c8;
  undefined8 local_3c4;
  undefined8 uStack_3bc;
  undefined4 local_3b4;
  undefined4 local_3b0;
  undefined1 local_3ac;
  int local_3a8 [2];
  ulonglong local_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined4 local_388;
  undefined4 local_384;
  char local_380;
  undefined4 local_37f;
  int local_378 [4];
  undefined8 local_368;
  undefined8 uStack_360;
  undefined4 local_358;
  undefined4 local_354;
  undefined1 local_350;
  undefined4 local_34f;
  int local_348;
  undefined4 local_344;
  ulonglong local_340;
  undefined4 local_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 local_328;
  undefined4 local_324;
  char local_320;
  undefined4 local_31f;
  undefined4 local_318;
  int local_314;
  ulonglong local_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined4 local_2f8;
  undefined4 local_2f4;
  char local_2f0;
  undefined4 local_2ef;
  undefined4 local_2e8;
  undefined4 local_2e4;
  ulonglong local_2e0;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  char local_2c0;
  undefined4 local_2bf;
  undefined4 local_2b8;
  int local_2b4;
  ulonglong local_2b0;
  undefined4 local_2a8;
  float local_2a4;
  undefined4 local_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  char local_290;
  undefined4 local_28f;
  undefined4 local_288;
  undefined4 local_284;
  ulonglong local_280;
  undefined4 local_278;
  float local_274;
  undefined4 local_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  char local_260;
  undefined4 local_25f;
  undefined4 local_258;
  undefined4 local_254;
  undefined8 local_250;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined1 local_230;
  undefined4 local_22f;
  undefined4 local_228;
  int local_224;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 local_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined2 local_200;
  undefined4 local_1fc;
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  uint local_1d8;
  uint uStack_1d4;
  uint uStack_1d0;
  uint uStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  uint uStack_1bc;
  uint local_1b8;
  uint uStack_1b4;
  uint uStack_1b0;
  uint uStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  uint uStack_19c;
  undefined8 local_198;
  undefined8 uStack_190;
  float local_188;
  float fStack_184;
  float fStack_180;
  uint uStack_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  float local_168;
  float fStack_164;
  float fStack_160;
  uint uStack_15c;
  undefined1 local_158 [16];
  undefined1 local_148 [16];
  undefined1 local_138 [16];
  undefined1 local_128 [16];
  undefined8 local_118;
  undefined8 uStack_110;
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
  uint local_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  uint uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  uint uStack_9c;
  ulonglong local_98;
  
  local_98 = DAT_180cfa388 ^ (ulonglong)auStack_558;
  lVar18 = *(longlong *)(param_1 + 0x128);
  lVar12 = 0;
  uVar23 = *(uint *)(lVar18 + 0x564) & 0x4000;
  if (uVar23 != 0) {
    lVar12 = *(longlong *)(*(longlong *)(lVar18 + 0xad8) + 0xee8);
  }
  if (lVar12 == 0) {
    uVar20 = *(uint *)(*(longlong *)(lVar18 + 0x888) + 0x2110) >> 10 & 1;
  }
  else {
    uVar20 = *(uint *)((longlong)*(int *)(lVar12 + 0xf0) * 0xa0 + 100 + *(longlong *)(lVar12 + 0xd0)
                      );
  }
  cVar8 = false;
  plVar25 = (longlong *)((longlong)(int)uVar20 * 0x170 + DAT_180da4ce0);
  if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
    lVar14 = 1;
  }
  else {
    lVar14 = 0;
  }
  cVar9 = (char)lVar14;
  local_500 = lVar14 << 0x1f;
  local_518 = param_2;
  local_514 = param_4;
  local_510 = plVar25;
  switch(*(undefined4 *)(param_3 + 0x4c)) {
  case 0:
  case 1:
    if (uVar23 == 0) {
      local_528 = *(float *)(lVar18 + 0x10);
      local_530 = (longlong *)CONCAT44(local_530._4_4_,*(undefined4 *)(param_3 + 0x4c));
      local_538 = 
      "ERROR: combat_action %d arrived for an agent with index %d that cannot wield weapon.\n";
      log_message_masked(DAT_180d91db0,0,0x80000000000,3);
    }
    piVar13 = (int *)FUN_180682430(param_1,*(undefined4 *)(param_3 + 0x50));
    if ((lVar12 != 0) &&
       ((*(byte *)((longlong)*(int *)(lVar12 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar12 + 0xd0))
         >> 1 & 1) != 0)) {
      return '\0';
    }
    if (piVar13 == (int *)0x0) {
      return '\0';
    }
    if (*piVar13 != *(int *)(param_3 + 0x50)) {
      return '\0';
    }
    if (piVar13[7] == -1) {
      return '\0';
    }
    *(int *)(param_1 + 0x48) = *(int *)(param_3 + 0x50);
    if ((cVar9 == '\0') || (*(int *)(*(longlong *)(param_1 + 0x128) + 0x568) == 2)) {
      uVar6 = 0;
    }
    else {
      uVar6 = 1;
    }
    local_538 = (char *)CONCAT71(local_538._1_7_,uVar6);
    cVar8 = FUN_1806935b0(param_1 + 0x130,local_518,piVar13,*(int *)(param_3 + 0x4c) == 1);
    if (cVar8 == '\0') {
      return '\0';
    }
    if (cVar9 == '\0') {
      *(int **)(param_1 + 0x278) = piVar13;
      *(undefined4 *)(param_1 + 0x2a4) = 0;
    }
    break;
  case 2:
  case 3:
  case 4:
    *(undefined4 *)(param_1 + 0x29c) = 0xffffffff;
    if ((lVar12 != 0) &&
       ((*(byte *)((longlong)*(int *)(lVar12 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar12 + 0xd0))
         >> 1 & 1) != 0)) {
      return '\0';
    }
    if ((*(uint *)(lVar18 + 0x564) & 0x4000) == 0) {
      local_528 = *(float *)(lVar18 + 0x10);
      local_530 = (longlong *)CONCAT44(local_530._4_4_,*(undefined4 *)(param_3 + 0x4c));
      local_538 = 
      "ERROR: combat_action %d arrived for an agent with index %d that cannot wield weapon.\n";
      log_message_masked(DAT_180d91db0,0,0x80000000000,3);
    }
    local_538 = (char *)FUN_180682430(param_1,*(undefined4 *)(param_3 + 0x50));
    if (local_538 == (char *)0x0) {
      return '\0';
    }
    iVar10 = *(int *)(param_3 + 0x4c);
    if (iVar10 == 3) {
      iVar11 = *(int *)(local_538 + 0x34);
    }
    else {
      iVar11 = *(int *)(local_538 + 0x30);
    }
    if (iVar11 == -1) {
      return '\0';
    }
    local_528 = (float)CONCAT31(local_528._1_3_,cVar9);
    local_530 = local_510;
    cVar8 = FUN_180693ac0(param_1 + 0x130,local_518,iVar10 == 3,iVar10 == 4);
    uVar5 = _UNK_180b28b0c;
    uVar4 = _UNK_180b28b08;
    uVar1 = _UNK_180b28b04;
    uVar29 = _DAT_180b28b00;
    if (cVar8 == '\0') {
      return '\0';
    }
    if (cVar9 == '\0') {
      *(undefined4 *)(param_1 + 0xd8) = _DAT_180b28b00;
      *(undefined4 *)(param_1 + 0xdc) = uVar1;
      *(undefined4 *)(param_1 + 0xe0) = uVar4;
      *(undefined4 *)(param_1 + 0xe4) = uVar5;
      *(undefined4 *)(param_1 + 0x54) = 0xffff;
      *(undefined4 *)(param_1 + 0xe8) = uVar29;
      *(undefined4 *)(param_1 + 0xec) = uVar1;
      *(undefined4 *)(param_1 + 0xf0) = uVar4;
      *(undefined4 *)(param_1 + 0xf4) = uVar5;
      *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
      *(undefined8 *)(param_1 + 0x4c) = 0xffffffffbf800000;
      *(undefined1 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x88) = 0xf149f2ca;
      *(undefined4 *)(param_1 + 200) = 0xf149f2ca;
      *(undefined1 *)(param_1 + 0xf8) = 0xff;
      if ((*(int *)(param_3 + 0x4c) != 4) && (*(int *)(*(longlong *)(param_1 + 0x128) + 0x55c) < 0))
      {
        *(undefined4 *)(param_1 + 0x44) = DAT_180da5138;
        *(undefined1 *)(param_1 + 0x57) = 1;
      }
    }
    break;
  case 5:
    if (uVar23 == 0) {
      local_528 = *(float *)(lVar18 + 0x10);
      local_530 = (longlong *)CONCAT44(local_530._4_4_,5);
      local_538 = 
      "ERROR: combat_action %d arrived for an agent with index %d that cannot wield weapon.\n";
      log_message_masked(DAT_180d91db0,0,0x80000000000,3);
    }
    lVar18 = FUN_180682750(param_1,*(undefined4 *)(param_3 + 0x50));
    if (lVar18 == 0) {
      return '\0';
    }
    if (*(int *)(lVar18 + 0xc) == -1) {
      return '\0';
    }
    cVar8 = FUN_180688be0(param_1,lVar18);
    if (cVar8 == '\0') {
      return '\0';
    }
    *(longlong *)(param_1 + 0x280) = lVar18;
    *(undefined4 *)(param_1 + 0x29c) = 0xffffffff;
    break;
  case 6:
    cVar8 = '\0';
    iVar10 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x1e8) + 0x588) + 0x2470 +
                     (longlong)param_2 * 0x48);
    if (iVar10 == -1) {
      bVar19 = 0xff;
    }
    else {
      bVar19 = *(byte *)((longlong)iVar10 * 0x68 + 0x60 + DAT_180da4e50);
    }
    local_368 = CONCAT44(_UNK_180b289c4,_DAT_180b289c0);
    uStack_360 = CONCAT44(_UNK_180b289cc,_UNK_180b289c8);
    local_354 = DAT_180b26c00;
    local_34f = 0x10000;
    local_378[1] = 0xffffffff;
    local_358 = DAT_180b27614;
    if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
      local_350 = 1;
    }
    else {
      local_350 = 0;
    }
    local_378[0] = param_2;
    if ((bVar19 & 0xfd) == 0) {
      local_378[2] = 0x200a;
      local_378[3] = 0;
LAB_18068777c:
      cVar8 = FUN_1805ff4f0(*(longlong *)(param_1 + 0x1e8),local_378);
      if (cVar8 != '\0') {
        *(undefined4 *)(param_1 + 500) = 0;
      }
    }
    else if ((byte)(bVar19 - 3) < 2) {
      local_378[2] = 0x203c;
      local_378[3] = 0;
      goto LAB_18068777c;
    }
    if (cVar8 == '\0') {
      return '\0';
    }
    *(undefined8 *)(param_1 + 0x278) = 0;
    *(undefined8 *)(param_1 + 0x288) = 0;
    if ((lVar12 != 0) &&
       ((*(byte *)((longlong)*(int *)(lVar12 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar12 + 0xd0))
         >> 1 & 1) != 0)) {
      *(longlong *)(param_1 + 0x218) =
           (&DAT_180d9d9c0)[*(int *)(param_1 + 0x220)] - (longlong)DAT_180b2777c;
    }
    break;
  case 7:
    iVar10 = *(int *)(*(longlong *)(lVar18 + 0x588) + 0x2470 + (longlong)param_2 * 0x48);
    if (iVar10 == -1) {
      cVar8 = -1;
    }
    else {
      cVar8 = *(char *)((longlong)iVar10 * 0x68 + 0x60 + DAT_180da4e50);
    }
    local_398 = CONCAT44(_UNK_180b289c4,_DAT_180b289c0);
    uStack_390 = CONCAT44(_UNK_180b289cc,_UNK_180b289c8);
    local_384 = DAT_180b26c00;
    local_37f = 0x10000;
    local_3a8[1] = 0xffffffff;
    local_388 = DAT_180b27614;
    if (cVar8 == '\x05') {
      local_3a0 = local_500 | 0x200e;
    }
    else {
      if (cVar8 != '\x06') {
        return '\0';
      }
      if ((float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x230)] - *(longlong *)(param_1 + 0x228)) *
          DAT_180b26804 < 0.0) {
        return '\0';
      }
      local_3a0 = local_500 | 0x200f;
    }
    local_3a8[0] = param_2;
    local_380 = cVar9;
    cVar8 = FUN_1805ff4f0(lVar18,local_3a8);
    break;
  case 8:
  case 9:
  case 10:
  case 0xb:
    if ((*(byte *)(plVar25 + 0x28) & 0x10) == 0) {
      if ((*(uint *)(param_1 + 0x29c) < 4) && (cVar9 == '\0')) {
        local_200 = 0xff;
        local_228 = 0;
        local_224 = *(uint *)(param_1 + 0x29c) + 4;
        local_1fc = 0;
        local_220 = DAT_180ae2660;
        uStack_21c = DAT_180ae2664;
        uStack_218 = DAT_180ae2668;
        uStack_214 = _UNK_180ae266c;
        local_210 = DAT_180ae2660;
        uStack_20c = DAT_180ae2664;
        uStack_208 = DAT_180ae2668;
        uStack_204 = _UNK_180ae266c;
        FUN_180686590(param_1,&local_228);
      }
      lVar18 = FUN_180682430(param_1,*(undefined4 *)(param_3 + 0x50));
      iVar10 = local_518;
      if ((lVar18 != 0) && (*(int *)(lVar18 + 0x1c) != -1)) {
        plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
        iVar11 = (int)plVar2[(longlong)local_518 * 9 + 0x48e];
        local_510 = (longlong *)CONCAT44(local_510._4_4_,iVar11);
        if ((cVar9 == '\0') ||
           ((iVar11 != -1 && (*(int *)((longlong)iVar11 * 0x68 + 0x58 + DAT_180da4e50) == 0x14)))) {
          fVar30 = (float)(**(code **)(*plVar2 + 0x98))(plVar2,local_518);
        }
        else {
          lVar14 = FUN_1805a1360(&DAT_180da4c20,(int)plVar2[0x18],*(undefined4 *)(lVar18 + 0x34));
          fVar30 = (*(float *)(lVar14 + 0x188) - *(float *)(lVar14 + 0x1e8)) /
                   *(float *)(lVar14 + 0x188);
        }
        fVar27 = DAT_180b26e1c;
        local_528 = DAT_180b26e1c;
        local_530 = (longlong *)CONCAT44(local_530._4_4_,fVar30);
        local_538 = (char *)CONCAT71(local_538._1_7_,(int)local_510 == *(int *)(lVar18 + 0x30));
        local_520 = cVar9;
        cVar8 = FUN_180694790(param_1 + 0x130,iVar10,lVar18,plVar25);
        if ((((cVar8 != '\0') && (lVar12 != 0)) && (0 < *(int *)(lVar12 + 0x30))) &&
           (((*(uint *)((longlong)*(int *)(lVar12 + 0xf0) * 0xa0 + 0x50 +
                       *(longlong *)(lVar12 + 0xd0)) >> 9 & 1) == 0 || (0 < *(short *)(lVar12 + 8)))
           )) {
          puVar21 = (uint *)((longlong)*(char *)(*(longlong *)(lVar12 + 0xf8) + 0x88) * 0x100 +
                            *(longlong *)
                             (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x810) + 0x18));
          do {
            LOCK();
            uVar23 = *puVar21;
            *puVar21 = *puVar21 | 1;
            UNLOCK();
          } while ((uVar23 & 1) != 0);
          local_198 = *(undefined8 *)(puVar21 + 1);
          uStack_190 = *(undefined8 *)(puVar21 + 3);
          fVar30 = (float)puVar21[5];
          fVar28 = (float)puVar21[6];
          fVar3 = (float)puVar21[7];
          uStack_17c = puVar21[8];
          *puVar21 = 0;
          lVar18 = *(longlong *)(param_1 + 0x128);
          local_4cc = 0x7f7fffff;
          fVar27 = fVar27 / *(float *)(*(longlong *)(lVar18 + 0x880) + 0x8d0);
          lVar12 = *(longlong *)(*(longlong *)(lVar18 + 0x880) + 0x8b8);
          local_4d8 = fVar27 * *(float *)(param_3 + 0x54);
          local_4d4 = fVar27 * *(float *)(param_3 + 0x58);
          local_4d0 = fVar27 * *(float *)(param_3 + 0x5c);
          local_188 = fVar30;
          fStack_184 = fVar28;
          fStack_180 = fVar3;
          local_118 = local_198;
          uStack_110 = uStack_190;
          local_108 = fVar30;
          fStack_104 = fVar28;
          fStack_100 = fVar3;
          uStack_fc = uStack_17c;
          pfVar16 = (float *)FUN_1801f0cb0(&local_198,local_128,&local_4d8);
          local_4f4 = 0x7f7fffff;
          local_4f8 = (fVar3 + pfVar16[2]) * *(float *)(lVar12 + 0x98) + *(float *)(lVar12 + 0xa8);
          local_500 = CONCAT44((fVar28 + pfVar16[1]) * *(float *)(lVar12 + 0x84) +
                               (fVar30 + *pfVar16) * *(float *)(lVar12 + 0x74) +
                               *(float *)(lVar12 + 0xa4),
                               (fVar28 + pfVar16[1]) * *(float *)(lVar12 + 0x80) +
                               (fVar30 + *pfVar16) * *(float *)(lVar12 + 0x70) +
                               *(float *)(lVar12 + 0xa0));
          if (*(char *)(param_3 + 0x80) == -1) {
            (**(code **)(**(longlong **)(lVar18 + 0x588) + 0x108))(*(longlong **)(lVar18 + 0x588),1)
            ;
            FUN_1805f5030(lVar18);
          }
          else {
            iVar10 = *(int *)(param_3 + 0x7c);
            lVar12 = *(longlong *)(param_1 + 0x120);
            if (((-1 < iVar10) && (iVar10 < *(int *)(lVar12 + 0x62da44))) &&
               ((-1 < *(short *)(lVar12 + 0x62ca50 + (longlong)iVar10 * 2) &&
                ((lVar12 = *(longlong *)((longlong)iVar10 * 0xc60 + 0x35d0 + lVar12), lVar12 != 0 &&
                 (*(char *)(lVar12 + 0x8ce) != '\0')))))) {
              local_528 = (float)(**(code **)(**(longlong **)(lVar18 + 0x588) + 0x108))
                                           (*(longlong **)(lVar18 + 0x588),1);
              local_528 = local_528 * DAT_180b26d1c;
              local_530 = (longlong *)CONCAT71(local_530._1_7_,*(undefined1 *)(param_3 + 0x80));
              local_538 = (char *)CONCAT44(local_538._4_4_,*(undefined4 *)(param_3 + 0x7c));
              FUN_1805f3f20(lVar18,0x80,&local_500);
            }
          }
        }
      }
      if (*(int *)(param_3 + 0x4c) != 8) {
        iVar10 = *(int *)(param_3 + 0x7c);
        lVar18 = *(longlong *)(param_1 + 0x120);
        if (((-1 < iVar10) && (iVar10 < *(int *)(lVar18 + 0x62da44))) &&
           (-1 < *(short *)(lVar18 + 0x62ca50 + (longlong)iVar10 * 2))) {
          lVar12 = lVar18 + 0x2d50 + (longlong)iVar10 * 0xc60;
          FUN_180689850(lVar18,lVar12,*(int *)(param_3 + 0x4c),*(undefined4 *)(param_3 + 0x84));
          if (*(int *)(param_3 + 0x4c) == 10) {
            *(undefined4 *)(lVar12 + 0x208) = 0;
            *(undefined8 *)(lVar12 + 0x158) = *(undefined8 *)(lVar12 + 0x184);
            *(undefined8 *)(lVar12 + 0x160) = *(undefined8 *)(lVar12 + 0x18c);
            *(undefined8 *)(lVar12 + 0x168) = *(undefined8 *)(lVar12 + 0x194);
            *(undefined8 *)(lVar12 + 0x170) = *(undefined8 *)(lVar12 + 0x19c);
            *(undefined8 *)(lVar12 + 0x178) = *(undefined8 *)(lVar12 + 0x1a4);
            *(undefined4 *)(lVar12 + 0x180) = *(undefined4 *)(lVar12 + 0x1ac);
            *(undefined8 *)(lVar12 + 0x1b0) = *(undefined8 *)(lVar12 + 0x1dc);
            *(undefined8 *)(lVar12 + 0x1b8) = *(undefined8 *)(lVar12 + 0x1e4);
            *(undefined8 *)(lVar12 + 0x1c0) = *(undefined8 *)(lVar12 + 0x1ec);
            *(undefined8 *)(lVar12 + 0x1c8) = *(undefined8 *)(lVar12 + 500);
            *(undefined8 *)(lVar12 + 0x1d0) = *(undefined8 *)(lVar12 + 0x1fc);
            *(undefined4 *)(lVar12 + 0x1d8) = *(undefined4 *)(lVar12 + 0x204);
          }
        }
      }
      break;
    }
    uVar6 = *(float *)(lVar18 + 0x47c) <= DAT_180b26ad8 &&
            DAT_180b26ad8 != *(float *)(lVar18 + 0x47c);
    uVar7 = FUN_1806062f0(lVar18);
    lVar12 = *(longlong *)(*(longlong *)(lVar18 + 0xad8) + 0xef0);
    if (lVar12 == 0) {
      uVar29 = 0xffffffff;
    }
    else {
      uVar29 = *(undefined4 *)
                ((longlong)*(int *)(lVar12 + 0xf0) * 0xa0 + 100 + *(longlong *)(lVar12 + 0xd0));
    }
    local_530 = (longlong *)CONCAT71(local_530._1_7_,uVar6);
    local_538 = (char *)CONCAT71(local_538._1_7_,uVar7);
    lVar12 = FUN_18062b220(local_510,9,*(uint *)(lVar18 + 0x55c) >> 0x1f ^ 1,uVar29);
    if ((lVar12 != 0) && (*(int *)(lVar12 + 0x3c) != -1)) {
      local_308 = CONCAT44(_UNK_180b289c4,_DAT_180b289c0);
      uStack_300 = CONCAT44(_UNK_180b289cc,_UNK_180b289c8);
      local_2f8 = DAT_180b27614;
      local_2f4 = DAT_180b26c00;
      local_2ef = 0x10000;
      local_318 = 1;
      local_310 = local_500;
      local_314 = *(int *)(lVar12 + 0x3c);
      local_2f0 = cVar9;
      FUN_1805ff4f0(lVar18,&local_318);
    }
    cVar8 = '\x01';
    goto LAB_1806888b2;
  case 0xc:
    piVar13 = *(int **)(lVar18 + 0xad8);
    iVar10 = *(int *)(lVar18 + 0x630);
    if ((*(uint *)((longlong)*(int *)(*(longlong *)(piVar13 + 0x3ba) + 0xf0) * 0xa0 + 0x50 +
                  *(longlong *)(*(longlong *)(piVar13 + 0x3ba) + 0xd0)) >> 8 & 1) == 0) {
      lVar14 = *(longlong *)(piVar13 + 0x3c6);
      lVar24 = (longlong)piVar13[0x3b8] * 0x2f8;
      lVar18 = (longlong)*(int *)(lVar18 + 0x638);
      lVar22 = lVar18 * 0x2f8;
      iVar11 = *piVar13;
      FUN_18061af20(*(undefined8 *)((longlong)iVar11 * 0xc60 + 0x35d0 + lVar14),
                    *(undefined4 *)
                     ((longlong)piVar13[lVar18 * 0xbe + 0x3e] * 0xa0 + 0x58 +
                     *(longlong *)(piVar13 + lVar18 * 0xbe + 0x36)));
      cVar8 = FUN_18066dd30((longlong)piVar13 + lVar24 + 8,(longlong)piVar13 + lVar22 + 8);
      if (cVar8 != '\0') {
        lVar18 = *(longlong *)((longlong)iVar11 * 0xc60 + 0x35d0 + lVar14);
        FUN_1805ab790(*(undefined8 *)(lVar18 + 0x940),lVar18);
      }
    }
    if (((*(int *)(*(longlong *)(param_1 + 0x128) + 0x568) == 2) &&
        (lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x120) + 0x1044730) -
                  *(longlong *)(*(longlong *)(param_1 + 0x120) + 0x1044728), lVar18 = lVar14 >> 0x3f
        , lVar14 / 0xc00 + lVar18 != lVar18)) && (1 < iVar10)) {
      iVar10 = 0;
    }
    else {
      iVar10 = (int)*(short *)(lVar12 + 10);
    }
    lVar18 = *(longlong *)(param_1 + 0x1e8);
    lVar12 = *(longlong *)(param_1 + 0x278);
    uVar29 = *(undefined4 *)(lVar18 + 0x3fc);
    local_3c8 = 0;
    local_3b4 = DAT_180b26c00;
    local_3d0 = 0;
    local_3b0 = 0x1000000;
    local_3c4 = _DAT_180b289d0;
    uStack_3bc = _UNK_180b289d8;
    local_3ac = 0;
    local_3d8 = 1;
    if ((((*(uint *)(lVar18 + 0x564) & 0x800) == 0) || (*(longlong *)(lVar18 + 0x588) == 0)) ||
       ((*(byte *)(*(longlong *)(lVar18 + 0x588) + 0x346c) & 0x10) == 0)) {
LAB_180688ab4:
      if (lVar12 != 0) {
        local_3d4 = *(int *)(lVar12 + 0x50);
        goto LAB_180688ac5;
      }
    }
    else if (lVar12 != 0) {
      local_3d4 = *(int *)(lVar12 + 0x54);
      if (local_3d4 != -1) goto LAB_180688ac5;
      goto LAB_180688ab4;
    }
    local_3d4 = -1;
LAB_180688ac5:
    if (0 < iVar10) {
      do {
        iVar11 = FUN_1805a1120(&DAT_180da4c20,
                               *(undefined4 *)
                                (*(longlong *)(*(longlong *)(param_1 + 0x1e8) + 0x588) + 0xc0),
                               local_3d4);
        iVar11 = *(int *)(DAT_180da4c58 + (longlong)iVar11 * 4);
        lVar18 = 0;
        if (iVar11 != -1) {
          lVar18 = *(longlong *)(DAT_180da4c78 + (longlong)iVar11 * 8);
        }
        local_3d4 = *(int *)(lVar18 + 0x1f0);
        iVar10 = iVar10 + -1;
      } while (0 < iVar10);
      lVar18 = *(longlong *)(param_1 + 0x1e8);
    }
    local_3c4 = CONCAT44(uVar29,(undefined4)local_3c4);
    cVar8 = FUN_1805ff4f0(lVar18,&local_3d8);
    if (cVar8 == '\0') {
      return '\0';
    }
    *(undefined4 *)(param_1 + 500) = 4;
    return '\0';
  case 0xd:
    lVar14 = FUN_180682750(param_1,*(undefined4 *)(param_3 + 0x50));
    if (lVar14 == 0) {
      return '\0';
    }
    cVar8 = '\x01';
    if (((*(longlong *)(param_1 + 0x280) != 0) &&
        (iVar10 = *(int *)(*(longlong *)(param_1 + 0x280) + 0x14), iVar10 != -1)) &&
       (lVar18 = FUN_1805a1360(&DAT_180da4c20,*(undefined4 *)(*(longlong *)(lVar18 + 0x588) + 0xc0),
                               iVar10), *(int *)(lVar18 + 0x1ec) != -1)) {
      lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588);
      iVar11 = *(int *)(lVar14 + 0x24b8);
      if (((iVar11 != -1) && (0 < *(int *)((longlong)iVar11 * 0x68 + 0x58 + DAT_180da4e50))) &&
         (*(int *)((longlong)iVar11 * 0x68 + 0x58 + DAT_180da4e50) < 0xf)) {
        fVar30 = *(float *)(lVar14 + 0x24f4);
        local_2a4 = DAT_180b269d0;
        if ((((*(uint *)(lVar18 + 0x1d0) >> 0x14 & 1) != 0) && (local_2a4 = fVar30, cVar9 != '\0'))
           && ((local_2a4 = DAT_180b269d0, DAT_180b269d0 <= fVar30 &&
               (local_2a4 = fVar30, DAT_180b26db4 <= fVar30)))) {
          local_2a4 = DAT_180b26db4;
        }
        local_2a8 = 0;
        local_2a0 = _DAT_180b27f30;
        uStack_29c = _UNK_180b27f34;
        uStack_298 = _UNK_180b27f38;
        uStack_294 = _UNK_180b27f3c;
        local_2b0 = local_500;
        local_28f = 0x10000;
        local_2b8 = 1;
        local_2b4 = iVar10;
        local_290 = cVar9;
        cVar9 = FUN_1805ff4f0(*(longlong *)(param_1 + 0x128),&local_2b8);
        if ((cVar9 != '\0') && (lVar12 != 0)) {
          lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8) + 0xef0);
          if ((lVar18 == 0) ||
             ((*(uint *)((longlong)*(int *)(lVar18 + 0xf0) * 0xa0 + 0x50 +
                        *(longlong *)(lVar18 + 0xd0)) >> 0x1c & 1) == 0)) {
            puVar21 = (uint *)((longlong)*(char *)(*(longlong *)(lVar12 + 0xf8) + 0x88) * 0x100 +
                              *(longlong *)
                               (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x810) + 0x18));
            do {
              LOCK();
              uVar23 = *puVar21;
              *puVar21 = *puVar21 | 1;
              UNLOCK();
            } while ((uVar23 & 1) != 0);
            local_1b8 = puVar21[1];
            uStack_1b4 = puVar21[2];
            uStack_1b0 = puVar21[3];
            uStack_1ac = puVar21[4];
            fVar30 = (float)puVar21[5];
            fVar27 = (float)puVar21[6];
            fVar28 = (float)puVar21[7];
            uStack_19c = puVar21[8];
            *puVar21 = 0;
            lVar18 = *(longlong *)(param_1 + 0x128);
            lVar12 = *(longlong *)(*(longlong *)(lVar18 + 0x880) + 0x8b8);
            local_1a8 = fVar30;
            fStack_1a4 = fVar27;
            fStack_1a0 = fVar28;
            local_f8 = local_1b8;
            uStack_f4 = uStack_1b4;
            uStack_f0 = uStack_1b0;
            uStack_ec = uStack_1ac;
            local_e8 = fVar30;
            fStack_e4 = fVar27;
            fStack_e0 = fVar28;
            uStack_dc = uStack_19c;
            pfVar16 = (float *)FUN_1801f0cb0(&local_1b8,local_138,param_3 + 0x54);
            local_4bc = DAT_180b27598;
            local_4c0 = (fVar28 + pfVar16[2]) * *(float *)(lVar12 + 0x98) +
                        *(float *)(lVar12 + 0xa8);
            local_4c8 = (fVar27 + pfVar16[1]) * *(float *)(lVar12 + 0x80) +
                        (fVar30 + *pfVar16) * *(float *)(lVar12 + 0x70) + *(float *)(lVar12 + 0xa0);
            local_4c4 = (fVar27 + pfVar16[1]) * *(float *)(lVar12 + 0x84) +
                        (fVar30 + *pfVar16) * *(float *)(lVar12 + 0x74) + *(float *)(lVar12 + 0xa4);
            if (*(char *)(param_3 + 0x80) != -1) {
              iVar10 = *(int *)(param_3 + 0x7c);
              lVar12 = *(longlong *)(param_1 + 0x120);
              if ((((-1 < iVar10) && (iVar10 < *(int *)(lVar12 + 0x62da44))) &&
                  (-1 < *(short *)(lVar12 + 0x62ca50 + (longlong)iVar10 * 2))) &&
                 ((lVar12 = *(longlong *)((longlong)iVar10 * 0xc60 + 0x35d0 + lVar12), lVar12 != 0
                  && (*(char *)(lVar12 + 0x8ce) != '\0')))) {
                local_528 = DAT_180b26a2c;
                local_530 = (longlong *)CONCAT71(local_530._1_7_,*(char *)(param_3 + 0x80));
                local_538 = (char *)CONCAT44(local_538._4_4_,iVar10);
                FUN_1805f3f20(lVar18,0x200,&local_4c8);
              }
            }
          }
        }
      }
    }
    goto LAB_1806888b2;
  case 0xe:
    cVar8 = FUN_180685b70(param_1);
    if (cVar8 == '\0') {
      piVar13 = (int *)FUN_180682430(param_1,*(undefined4 *)(param_3 + 0x50));
      if (piVar13 == (int *)0x0) {
        return '\0';
      }
      if (piVar13[7] == -1) {
        return '\0';
      }
      plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
      iVar10 = (int)plVar2[(longlong)local_518 * 9 + 0x48e];
      local_510 = (longlong *)CONCAT44(local_510._4_4_,iVar10);
      if (piVar13[0x42] != 1) {
        uVar29 = (**(code **)(*plVar2 + 0x98))(plVar2,local_518);
        local_528 = DAT_180b2716c;
        local_530 = (longlong *)CONCAT44(local_530._4_4_,uVar29);
        local_538 = (char *)CONCAT71(local_538._1_7_,(int)local_510 == piVar13[0xc]);
        local_520 = cVar9;
        cVar8 = FUN_180694790(param_1 + 0x130,local_518,piVar13,plVar25);
        if (cVar8 == '\0') {
          return '\0';
        }
        if (((lVar12 != 0) && (0 < *(int *)(lVar12 + 0x30))) &&
           (((*(uint *)((longlong)*(int *)(lVar12 + 0xf0) * 0xa0 + 0x50 +
                       *(longlong *)(lVar12 + 0xd0)) >> 9 & 1) == 0 || (0 < *(short *)(lVar12 + 8)))
           )) {
          fVar30 = *(float *)(param_3 + 0x84);
          if ((0.0 < fVar30) &&
             ((float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x220)] - *(longlong *)(param_1 + 0x218))
              * _DAT_180b275c0 < fVar30)) {
            *(longlong *)(param_1 + 0x218) =
                 (&DAT_180d9d9c0)[*(int *)(param_1 + 0x220)] - (longlong)(fVar30 * DAT_180b2778c);
          }
          puVar21 = (uint *)((longlong)*(char *)(*(longlong *)(lVar12 + 0xf8) + 0x88) * 0x100 +
                            *(longlong *)
                             (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x810) + 0x18));
          do {
            LOCK();
            uVar23 = *puVar21;
            *puVar21 = *puVar21 | 1;
            fStack_4e0 = DAT_180b26e1c;
            UNLOCK();
          } while ((uVar23 & 1) != 0);
          local_178 = *(undefined8 *)(puVar21 + 1);
          uStack_170 = *(undefined8 *)(puVar21 + 3);
          fVar30 = (float)puVar21[5];
          fVar27 = (float)puVar21[6];
          fVar28 = (float)puVar21[7];
          uStack_15c = puVar21[8];
          *puVar21 = 0;
          lVar18 = *(longlong *)(param_1 + 0x128);
          uStack_4dc = 0x7f7fffff;
          fStack_4e0 = fStack_4e0 / *(float *)(*(longlong *)(lVar18 + 0x880) + 0x8d0);
          lVar14 = *(longlong *)(*(longlong *)(lVar18 + 0x880) + 0x8b8);
          local_4e8 = fStack_4e0 * *(float *)(param_3 + 0x54);
          fStack_4e4 = fStack_4e0 * *(float *)(param_3 + 0x58);
          fStack_4e0 = fStack_4e0 * *(float *)(param_3 + 0x5c);
          local_168 = fVar30;
          fStack_164 = fVar27;
          fStack_160 = fVar28;
          local_b8 = local_178;
          uStack_b0 = uStack_170;
          local_a8 = fVar30;
          fStack_a4 = fVar27;
          fStack_a0 = fVar28;
          uStack_9c = uStack_15c;
          pfVar16 = (float *)FUN_1801f0cb0(&local_178,local_158,&local_4e8);
          local_504 = 0x7f7fffff;
          local_508 = (fVar28 + pfVar16[2]) * *(float *)(lVar14 + 0x98) + *(float *)(lVar14 + 0xa8);
          local_510 = (longlong *)
                      CONCAT44((fVar27 + pfVar16[1]) * *(float *)(lVar14 + 0x84) +
                               (fVar30 + *pfVar16) * *(float *)(lVar14 + 0x74) +
                               *(float *)(lVar14 + 0xa4),
                               (fVar27 + pfVar16[1]) * *(float *)(lVar14 + 0x80) +
                               (fVar30 + *pfVar16) * *(float *)(lVar14 + 0x70) +
                               *(float *)(lVar14 + 0xa0));
          if (*(char *)(param_3 + 0x80) == -1) {
            (**(code **)(**(longlong **)(lVar18 + 0x588) + 0x108))(*(longlong **)(lVar18 + 0x588),1)
            ;
            FUN_1805f5030(lVar18);
          }
          else {
            iVar10 = *(int *)(param_3 + 0x7c);
            lVar14 = *(longlong *)(param_1 + 0x120);
            if ((((iVar10 < 0) || (*(int *)(lVar14 + 0x62da44) <= iVar10)) ||
                (*(short *)(lVar14 + 0x62ca50 + (longlong)iVar10 * 2) < 0)) ||
               ((lVar14 = *(longlong *)((longlong)iVar10 * 0xc60 + 0x35d0 + lVar14), lVar14 == 0 ||
                (*(char *)(lVar14 + 0x8ce) == '\0')))) break;
            local_528 = (float)(**(code **)(**(longlong **)(lVar18 + 0x588) + 0x108))
                                         (*(longlong **)(lVar18 + 0x588),1);
            local_528 = local_528 * DAT_180b26d1c;
            local_530 = (longlong *)CONCAT71(local_530._1_7_,*(undefined1 *)(param_3 + 0x80));
            local_538 = (char *)CONCAT44(local_538._4_4_,*(undefined4 *)(param_3 + 0x7c));
            FUN_1805f3f20(lVar18,0x80,&local_510);
          }
          if (*(int *)((longlong)*(int *)(lVar12 + 0xf0) * 0xa0 + 0x5c +
                      *(longlong *)(lVar12 + 0xd0)) - 4U < 2) {
            *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x8f8) + 0x5ae) = 0;
          }
        }
        break;
      }
      iVar11 = *(int *)(param_3 + 0x7c);
      lVar18 = *(longlong *)(param_1 + 0x120);
      if (iVar11 < 0) {
        return '\0';
      }
      if (*(int *)(lVar18 + 0x62da44) <= iVar11) {
        return '\0';
      }
      if (*(short *)(lVar18 + 0x62ca50 + (longlong)iVar11 * 2) < 0) {
        return '\0';
      }
      lVar18 = *(longlong *)((longlong)iVar11 * 0xc60 + 0x35d0 + lVar18);
      if (lVar18 == 0) {
        return '\0';
      }
      if (*(char *)(lVar18 + 0x8ce) == '\0') {
        return '\0';
      }
      if (iVar10 == -1) {
        return '\0';
      }
      if ((iVar10 != piVar13[0xd]) && (iVar10 != piVar13[0xc])) {
        return '\0';
      }
      if (lVar12 == 0) {
        return '\0';
      }
      if (((iVar10 != piVar13[0xd]) || (iVar11 = piVar13[0x11], iVar11 == -1)) &&
         (iVar11 = -1, iVar10 == piVar13[0xc])) {
        iVar11 = -1;
        if (piVar13[0x10] != -1) {
          iVar11 = piVar13[0x10];
        }
      }
      local_510 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
      if (iVar11 == -1) {
        if (local_510[0x499] != 0) {
          fVar30 = *(float *)((longlong)local_510 + 0x24ec);
          if (fVar30 < 0.0) {
            fVar30 = *(float *)(local_510[0x499] + 0x1e8);
          }
          plVar25 = local_510 + 0x497;
          uVar15 = FUN_18066a520(plVar25);
          if ((uVar15 & 0x4000000000) == 0) {
            *(float *)((longlong)plVar25 + 0x34) = fVar30 * _DAT_180b26bac;
          }
        }
      }
      else {
        lVar18 = *local_510;
        lVar14 = (**(code **)(lVar18 + 200))(local_510,local_518);
        fVar30 = *(float *)(lVar14 + 0x188);
        fVar28 = (float)(**(code **)(lVar18 + 0x98))(local_510,local_518);
        lVar18 = FUN_1805a1360(&DAT_180da4c20,
                               *(undefined4 *)
                                (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0xc0),
                               iVar11);
        local_3f8 = (float)_DAT_180b289c0;
        uStack_3f4 = _UNK_180b289c4;
        uStack_3f0 = _UNK_180b289c8;
        uStack_3ec = _UNK_180b289cc;
        fVar27 = *(float *)(lVar18 + 0x188);
        local_400 = local_500;
        local_3df = 0x10000;
        local_408 = local_518;
        local_3e8 = DAT_180b27614;
        local_3e4 = DAT_180b26c00;
        local_404 = iVar11;
        local_3e0 = cVar9;
        uVar29 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588) + 0x88))();
        _uStack_3f0 = CONCAT44(uStack_3ec,uVar29);
        _local_3f8 = CONCAT44(uStack_3f4,(fVar28 * fVar30) / fVar27);
        FUN_1805ff4f0(*(undefined8 *)(param_1 + 0x128),&local_408);
      }
      if ((DAT_180b26cac <
           *(float *)((longlong)*(int *)(lVar12 + 0xf0) * 0xa0 + 0x88 + *(longlong *)(lVar12 + 0xd0)
                     ) * *(float *)(lVar12 + 0x48)) || (*piVar13 == 1)) {
        puVar21 = (uint *)((longlong)*(char *)(*(longlong *)(lVar12 + 0xf8) + 0x88) * 0x100 +
                          *(longlong *)
                           (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x810) + 0x18));
        do {
          LOCK();
          uVar23 = *puVar21;
          *puVar21 = *puVar21 | 1;
          UNLOCK();
        } while ((uVar23 & 1) != 0);
        local_1d8 = puVar21[1];
        uStack_1d4 = puVar21[2];
        uStack_1d0 = puVar21[3];
        uStack_1cc = puVar21[4];
        fVar30 = (float)puVar21[5];
        fVar27 = (float)puVar21[6];
        fVar28 = (float)puVar21[7];
        uStack_1bc = puVar21[8];
        *puVar21 = 0;
        lVar18 = *(longlong *)(param_1 + 0x128);
        lVar12 = *(longlong *)(*(longlong *)(lVar18 + 0x880) + 0x8b8);
        local_1c8 = fVar30;
        fStack_1c4 = fVar27;
        fStack_1c0 = fVar28;
        local_d8 = local_1d8;
        uStack_d4 = uStack_1d4;
        uStack_d0 = uStack_1d0;
        uStack_cc = uStack_1cc;
        local_c8 = fVar30;
        fStack_c4 = fVar27;
        fStack_c0 = fVar28;
        uStack_bc = uStack_1bc;
        pfVar16 = (float *)FUN_1801f0cb0(&local_1d8,local_148,param_3 + 0x54);
        local_4ac = DAT_180b27598;
        local_4b0 = (fVar28 + pfVar16[2]) * *(float *)(lVar12 + 0x98) + *(float *)(lVar12 + 0xa8);
        local_4b8 = (fVar27 + pfVar16[1]) * *(float *)(lVar12 + 0x80) +
                    (fVar30 + *pfVar16) * *(float *)(lVar12 + 0x70) + *(float *)(lVar12 + 0xa0);
        local_4b4 = (fVar27 + pfVar16[1]) * *(float *)(lVar12 + 0x84) +
                    (fVar30 + *pfVar16) * *(float *)(lVar12 + 0x74) + *(float *)(lVar12 + 0xa4);
        local_528 = (float)(**(code **)(**(longlong **)(lVar18 + 0x588) + 0xd0))
                                     (*(longlong **)(lVar18 + 0x588),1);
        local_530 = (longlong *)CONCAT71(local_530._1_7_,*(undefined1 *)(param_3 + 0x80));
        local_538 = (char *)CONCAT44(local_538._4_4_,*(undefined4 *)(param_3 + 0x7c));
        FUN_1805f3f20(lVar18,0x40,&local_4b8);
      }
      cVar8 = '\x01';
    }
    else {
      FUN_180694690(param_1 + 0x130);
      cVar8 = '\x01';
      *(undefined8 *)(param_1 + 0x278) = 0;
      *(undefined8 *)(param_1 + 0x288) = 0;
    }
    goto LAB_1806888b2;
  case 0xf:
    local_1e8 = *(undefined4 *)(param_3 + 100);
    uStack_1e4 = *(undefined4 *)(param_3 + 0x68);
    uStack_1e0 = *(undefined4 *)(param_3 + 0x6c);
    uStack_1dc = *(undefined4 *)(param_3 + 0x70);
    cVar8 = '\x01';
    FUN_1805f2850(lVar18,param_3 + 0x54,&local_1e8);
    fVar30 = *(float *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0x24f4);
    local_274 = fVar30;
    if (((cVar9 != '\0') && (local_274 = DAT_180b269d0, DAT_180b269d0 <= fVar30)) &&
       (local_274 = fVar30, DAT_180b26db4 <= fVar30)) {
      local_274 = DAT_180b26db4;
    }
    local_284 = *(undefined4 *)(param_3 + 0x74);
    local_280 = local_500;
    local_278 = 0;
    local_270 = _DAT_180b27f30;
    uStack_26c = _UNK_180b27f34;
    uStack_268 = _UNK_180b27f38;
    uStack_264 = _UNK_180b27f3c;
    local_25f = 0x10000;
    local_288 = 1;
    local_260 = cVar9;
    FUN_1805ff4f0(*(longlong *)(param_1 + 0x128),&local_288);
    goto LAB_1806888b2;
  case 0x10:
    local_510 = (longlong *)
                FUN_1806686a0(*(undefined8 *)(lVar18 + 0x588),*(undefined4 *)(param_3 + 0x74));
    uVar15 = local_500;
    iVar10 = local_518;
    local_344 = *(undefined4 *)(param_3 + 0x74);
    local_338 = _DAT_180b289c0;
    uStack_334 = _UNK_180b289c4;
    uStack_330 = _UNK_180b289c8;
    uStack_32c = _UNK_180b289cc;
    local_328 = 0xbe4ccccd;
    local_324 = 0x3ecccccd;
    local_31f = 0x10000;
    local_348 = local_518;
    local_340 = local_500;
    local_320 = cVar9;
    cVar8 = FUN_1805ff4f0(*(undefined8 *)(param_1 + 0x128),&local_348);
    if (cVar8 == '\0') {
      return '\0';
    }
    if (iVar10 == 1) {
      FUN_180685ac0(param_1);
    }
    else if (*(int *)(param_1 + 500) == 7) {
      uVar17 = FUN_1805f6a10(*(undefined8 *)(param_1 + 0x128),lVar12);
      FUN_180689cc0(param_1,uVar17);
    }
    else {
      local_2c8 = 0xbe4ccccd;
      local_2e0 = uVar15 | 0x4b;
      local_2e4 = 0xffffffff;
      local_2d8 = _DAT_180b289c0;
      uStack_2d4 = _UNK_180b289c4;
      uStack_2d0 = _UNK_180b289c8;
      uStack_2cc = _UNK_180b289cc;
      local_2c4 = 0x3ecccccd;
      local_2bf = 0x10000;
      local_2e8 = 1;
      local_2c0 = cVar9;
      FUN_1805ff4f0(*(undefined8 *)(param_1 + 0x128),&local_2e8);
      FUN_180685ac0(param_1);
    }
    lVar18 = *(longlong *)(param_1 + 0x128);
    fVar30 = DAT_180b26ad8;
    if ((*(int *)(lVar18 + 0x568) != 2) &&
       (*(int *)(lVar18 + 0x558) != *(int *)(*(longlong *)(param_1 + 0x120) + 0x1184a38))) {
      fVar30 = 0.0;
    }
    *(float *)(*(longlong *)(lVar18 + 0x20) + 0x144) =
         (float)(*(uint *)(local_510 + 0xc) ^ DAT_180b28980) - fVar30;
    break;
  case 0x11:
    uVar29 = *(undefined4 *)(param_3 + 0x74);
    uVar1 = *(undefined4 *)(param_3 + 0x50);
    iVar10 = FUN_1805a1120(&DAT_180da4c20,
                           *(undefined4 *)
                            (*(longlong *)(*(longlong *)(param_1 + 0x1e8) + 0x588) + 0xc0),uVar29);
    iVar10 = *(int *)(DAT_180da4c58 + (longlong)iVar10 * 4);
    if (iVar10 == -1) {
      lVar18 = 0;
    }
    else {
      lVar18 = *(longlong *)(DAT_180da4c78 + (longlong)iVar10 * 8);
    }
    fVar30 = *(float *)(lVar18 + 0x188);
    plVar25 = *(longlong **)(*(longlong *)(param_1 + 0x1e8) + 0x588);
    fVar27 = (float)(**(code **)(*plVar25 + 0x98))(plVar25,uVar1);
    local_428 = (DAT_180b26e1c - fVar27) - *(float *)(lVar18 + 0x1e4) / fVar30;
    if (local_428 <= 0.0) {
      local_428 = 0.0;
    }
    local_418 = (DAT_180b26e1c - local_428) * fVar30;
    local_41c = local_418 - fVar27 * fVar30;
    local_430 = 0;
    local_424 = 0;
    local_420 = 0x3f800000;
    local_418 = local_418 - local_41c;
    local_40e = 0x100;
    local_40c = 0;
    if (*(float *)(lVar18 + 0x1e8) <= local_418) {
      local_418 = *(float *)(lVar18 + 0x1e8);
    }
    local_414 = DAT_180b26b48;
    local_40f = 1;
    if (local_418 <= 0.0) {
      local_418 = 0.0;
    }
    local_438 = uVar1;
    local_434 = uVar29;
    local_410 = cVar9;
    cVar8 = FUN_1805ff4f0(*(undefined8 *)(param_1 + 0x1e8),&local_438);
    lVar18 = *(longlong *)(param_1 + 0x120);
    iVar10 = *(int *)(param_3 + 0x7c);
    if (((-1 < iVar10) && (iVar10 < *(int *)(lVar18 + 0x62da44))) &&
       (-1 < *(short *)(lVar18 + 0x62ca50 + (longlong)iVar10 * 2))) {
      FUN_180689850(lVar18,lVar18 + 0x2d50 + (longlong)iVar10 * 0xc60,
                    *(undefined4 *)(param_3 + 0x4c),*(undefined4 *)(param_3 + 0x84));
    }
    break;
  case 0x12:
    iVar10 = *(int *)(param_3 + 0x74);
    iVar11 = *(int *)(param_3 + 0x7c);
    iVar26 = 0;
    if (iVar10 < 0) {
      iVar10 = *(int *)(param_3 + 0x78);
      if (-1 < iVar10) {
        iVar26 = *(int *)((longlong)iVar10 * 0x68 + 0x58 + DAT_180da4e50);
        local_484 = 0;
        local_47c = 0xbe4ccccd;
        local_478 = 0xbe4ccccd;
        local_474 = 0x3ecccccd;
        local_46f = 0x10000;
        local_498 = 1;
        local_480 = DAT_180b26e1c;
        if (iVar11 != 0) {
          local_480 = DAT_180b26cd0;
        }
        local_480 = local_480 * *(float *)(param_3 + 0x8c);
        local_488 = DAT_180b26c6c;
        if (iVar11 == 0) {
          local_488 = 0;
        }
        local_494 = iVar10;
        local_490 = local_500;
        local_470 = cVar9;
        cVar9 = FUN_1805ff4f0(lVar18,&local_498);
        if (cVar9 != '\0') {
          cVar8 = true;
          *(undefined4 *)(param_3 + 0x78) =
               *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0x24b8);
          lVar18 = *(longlong *)(param_1 + 0x128);
          uVar17 = *(undefined8 *)(lVar18 + 0x588);
          iVar10 = FUN_1805e2a70(uVar17,0);
          if ((0x1b < iVar10) && (iVar10 = FUN_1805e2a70(uVar17,0), iVar10 < 0x1f)) {
            local_258 = 0;
            local_238 = 0xbe4ccccd;
            local_254 = 0xffffffff;
            local_248 = _DAT_180b289c0;
            uStack_244 = _UNK_180b289c4;
            uStack_240 = _UNK_180b289c8;
            uStack_23c = _UNK_180b289cc;
            local_234 = 0x3ecccccd;
            local_22f = 0x10000;
            local_230 = 1;
            local_250 = 0x2000;
            FUN_1805ff4f0(lVar18,&local_258);
          }
        }
        uVar17 = FUN_1805f6a10(*(longlong *)(param_1 + 0x128),
                               *(undefined8 *)
                                (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8) + 0xee8));
        FUN_180694690(param_1 + 0x130,uVar17);
        uVar29 = *(undefined4 *)(param_3 + 0x78);
        goto LAB_1806886aa;
      }
      cVar8 = true;
    }
    else {
      iVar26 = *(int *)((longlong)iVar10 * 0x68 + 0x58 + DAT_180da4e50);
      local_444 = DAT_180b26c00;
      local_454 = 0;
      local_44c = 0xbe4ccccd;
      local_448 = 0xbe4ccccd;
      local_43f = 0x10000;
      local_468 = 0;
      local_450 = DAT_180b26e1c;
      if (iVar11 != 0) {
        local_450 = DAT_180b26cd0;
      }
      local_450 = local_450 * *(float *)(param_3 + 0x8c);
      local_458 = DAT_180b26c6c;
      if (iVar11 == 0) {
        local_458 = 0;
      }
      local_464 = iVar10;
      local_460 = local_500;
      local_440 = cVar9;
      cVar8 = FUN_1805ff4f0(lVar18,&local_468);
      cVar8 = cVar8 != '\0';
      if ((bool)cVar8) {
        *(undefined4 *)(param_3 + 0x74) =
             *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0x2470);
      }
      uVar17 = FUN_1805f6a10(*(longlong *)(param_1 + 0x128),
                             *(undefined8 *)
                              (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8) + 0xee8));
      FUN_180694690(param_1 + 0x130,uVar17);
      uVar29 = *(undefined4 *)(param_3 + 0x74);
LAB_1806886aa:
      lVar18 = FUN_1805a1360(&DAT_180da4c20,
                             *(undefined4 *)
                              (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0xc0),uVar29)
      ;
      FUN_1806829b0(param_1,(*(float *)(lVar18 + 0x188) - *(float *)(lVar18 + 0x1e8)) +
                            _DAT_180da517c,0);
      if ((bool)cVar8 == false) {
        return '\0';
      }
      if (iVar26 == 0x33) break;
    }
    fVar30 = *(float *)(param_3 + 100);
    if ((((fVar30 != 0.0) || (*(float *)(param_3 + 0x68) != 0.0)) ||
        (*(float *)(param_3 + 0x6c) != 0.0)) && (-1 < *(char *)(param_3 + 0x80))) {
      uVar29 = DAT_180da5214;
      if (((iVar26 != 0x30) && (uVar29 = DAT_180da5218, iVar26 != 0x31)) &&
         (uVar29 = DAT_180da521c, iVar26 != 0x32)) {
        uVar29 = DAT_180da5220;
      }
      uStack_4dc = 0x7f7fffff;
      local_538 = (char *)CONCAT44(local_538._4_4_,uVar29);
      local_49c = 0x7f7fffff;
      lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x880) + 0x8b8);
      local_1f8 = *(float *)(lVar18 + 0x80) * *(float *)(param_3 + 0x68) +
                  *(float *)(lVar18 + 0x70) * fVar30;
      local_4a8 = *(float *)(lVar18 + 0x70) * *(float *)(param_3 + 0x54) +
                  *(float *)(lVar18 + 0x80) * *(float *)(param_3 + 0x58) + *(float *)(lVar18 + 0xa0)
      ;
      fStack_1f0 = *(float *)(lVar18 + 0x98) * *(float *)(param_3 + 0x6c);
      fStack_1f4 = *(float *)(lVar18 + 0x84) * *(float *)(param_3 + 0x68) +
                   *(float *)(lVar18 + 0x74) * fVar30;
      local_4a4 = *(float *)(lVar18 + 0x74) * *(float *)(param_3 + 0x54) +
                  *(float *)(lVar18 + 0x84) * *(float *)(param_3 + 0x58) + *(float *)(lVar18 + 0xa4)
      ;
      local_4a0 = *(float *)(lVar18 + 0x98) * *(float *)(param_3 + 0x5c) + *(float *)(lVar18 + 0xa8)
      ;
      uStack_1ec = 0x7f7fffff;
      FUN_1805f2e90(*(longlong *)(param_1 + 0x128),&local_4a8,&local_1f8);
    }
    break;
  default:
    goto switchD_180686b3a_default;
  }
  if (cVar8 != '\0') {
LAB_1806888b2:
    if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
      uVar17 = 9;
      if (local_518 == 1) {
        uVar17 = 0;
      }
      local_530 = (longlong *)CONCAT71(local_530._1_7_,1);
      local_538 = (char *)CONCAT71(local_538._1_7_,local_514);
      FUN_180639d60(&DAT_180da1260,*(undefined4 *)(*(longlong *)(param_1 + 0x128) + 0x10),uVar17,
                    param_3);
    }
  }
switchD_180686b3a_default:
  return cVar8;
}



