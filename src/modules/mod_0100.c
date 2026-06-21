/* Module 100: address range 0x180891010 .. 0x1808923b0 */
/* 11 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_180891010 @ 0x180891010 */

undefined8 FUN_180891010(longlong param_1)

{
  byte bVar1;
  int iVar2;
  
  FUN_1808e94b0();
  do {
    bVar1 = *(byte *)((longlong)*(int *)(param_1 + 0xbfc) + 0x290 + param_1);
    if ((int)(uint)bVar1 < *(int *)(param_1 + 0x8f4)) {
      *(undefined8 *)(param_1 + 0x4420) =
           *(undefined8 *)(*(longlong *)(param_1 + 0x278) + 8 + (ulonglong)bVar1 * 0x10);
      FUN_180891f70(param_1);
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0xbfc) + 1;
    *(int *)(param_1 + 0xbfc) = iVar2;
  } while ((iVar2 < *(int *)(param_1 + 0x8ec)) && (iVar2 < 0xff));
  *(undefined2 *)(param_1 + 0xbe8) = 0x100;
  return 0x13;
}




/* FUN_1808910a0 @ 0x1808910a0 */

undefined8 FUN_1808910a0(longlong *param_1)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  
  lVar1 = param_1[1];
  if (*(char *)((longlong)param_1 + 0x105) == '\0') {
    iVar3 = *(int *)(lVar1 + 0x40);
    if (iVar3 < (int)param_1[0x20]) {
      if ((*(byte *)(*param_1 + 0xbe6) & 0x20) == 0) {
        bVar2 = *(byte *)((longlong)param_1 + 0xf4);
      }
      else {
        bVar2 = *(byte *)((longlong)param_1 + 0x104);
      }
      iVar3 = iVar3 + (uint)bVar2 * 4;
      *(int *)(lVar1 + 0x40) = iVar3;
      if ((int)param_1[0x20] <= iVar3) {
        *(int *)(lVar1 + 0x40) = (int)param_1[0x20];
        *(undefined1 *)((longlong)param_1 + 0x105) = 1;
        *(byte *)(lVar1 + 0x3c) = *(byte *)(lVar1 + 0x3c) | 1;
        return 0;
      }
    }
    else if ((int)param_1[0x20] < iVar3) {
      if ((*(byte *)(*param_1 + 0xbe6) & 0x20) == 0) {
        bVar2 = *(byte *)((longlong)param_1 + 0xf4);
      }
      else {
        bVar2 = *(byte *)((longlong)param_1 + 0x104);
      }
      iVar3 = iVar3 + (uint)bVar2 * -4;
      *(int *)(lVar1 + 0x40) = iVar3;
      if (iVar3 < (int)param_1[0x20]) {
        *(int *)(lVar1 + 0x40) = (int)param_1[0x20];
        *(undefined1 *)((longlong)param_1 + 0x105) = 1;
      }
    }
    *(byte *)(lVar1 + 0x3c) = *(byte *)(lVar1 + 0x3c) | 1;
  }
  return 0;
}




/* FUN_180891150 @ 0x180891150 */

undefined8
FUN_180891150(undefined8 param_1,uint *param_2,longlong param_3,int param_4,longlong param_5,
             uint param_6,uint param_7,int param_8,uint param_9,uint param_10,byte param_11)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  
  uVar8 = param_2[1];
  uVar9 = (ulonglong)(int)uVar8;
  lVar7 = (longlong)(int)param_7;
  if ((int)uVar8 < param_4) {
    if (*param_2 == (uint)*(ushort *)(uVar9 * 3 + 1 + param_5)) {
      do {
        while( true ) {
          while( true ) {
            iVar10 = (int)uVar9;
            lVar5 = (longlong)iVar10;
            lVar2 = param_5 + lVar5 * 2;
            lVar3 = param_5 + lVar5 * 2;
            uVar6 = (uint)*(char *)(lVar2 + lVar5);
            if ((((param_6 & 2) == 0) || (iVar10 < (int)param_10)) ||
               (*(char *)(param_3 + 0xbc) != '\0')) break;
            if (param_10 == param_9) {
              param_2[3] = uVar6;
              return 0;
            }
            param_2[1] = param_9;
            uVar9 = (ulonglong)param_9;
            *param_2 = *(ushort *)((longlong)(int)param_9 * 3 + 1 + param_5) - 1;
            uVar8 = param_9;
          }
          if (((param_6 & 4) == 0) || (iVar10 < param_8)) break;
          lVar2 = param_5 + lVar7 * 2;
          if (param_8 <= (int)param_7) {
            param_2[3] = (int)*(char *)(lVar7 + lVar2);
            return 0;
          }
          param_2[1] = param_7;
          uVar9 = (ulonglong)param_7;
          *param_2 = *(ushort *)(lVar7 + 1 + lVar2) - 1;
          uVar8 = param_7;
        }
        if (iVar10 == param_4 + -1) {
          param_2[3] = uVar6;
          *(undefined1 *)(param_2 + 5) = 1;
          return 0;
        }
        iVar10 = (uint)*(ushort *)(lVar5 + 4 + lVar3) - (uint)*(ushort *)(lVar2 + 1 + lVar5);
        if (iVar10 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (int)(*(char *)(lVar5 + 3 + lVar3) * 0x10000 + uVar6 * -0x10000) / iVar10;
        }
        param_2[4] = uVar4;
        uVar8 = uVar8 + 1;
        uVar9 = (ulonglong)uVar8;
        param_2[2] = uVar6 * 0x10000;
        param_2[1] = uVar8;
      } while ((*param_2 == (uint)*(ushort *)((longlong)(int)uVar8 * 3 + 1 + param_5)) &&
              ((int)uVar8 < param_4));
    }
    else {
      puVar1 = param_2 + 2;
      *puVar1 = *puVar1 + param_2[4];
      if (((int)*puVar1 < 0) && (param_6 == 2)) {
        param_2[2] = 0;
      }
    }
  }
  *param_2 = *param_2 + 1;
  param_2[3] = (int)*(short *)((longlong)param_2 + 10);
  *(byte *)(param_3 + 0x3c) = *(byte *)(param_3 + 0x3c) | param_11;
  return 0;
}




/* FUN_180891310 @ 0x180891310 */

undefined8 FUN_180891310(longlong param_1,longlong param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  int iVar9;
  longlong lVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  int iVar17;
  longlong lVar18;
  
  uVar8 = (ulonglong)*(int *)(param_2 + 0x98);
  lVar18 = (longlong)param_4;
  if (*(int *)(param_2 + 0x98) < (int)(uint)*(byte *)(param_3 + 0x4b0)) {
    lVar16 = param_3 + 0x4b2;
    if (*(uint *)(param_2 + 0x94) == (uint)*(ushort *)(uVar8 * 3 + 1 + lVar16)) {
      do {
        while( true ) {
          iVar4 = (int)uVar8;
          lVar10 = (longlong)iVar4;
          lVar1 = lVar16 + lVar10 * 2;
          lVar2 = param_3 + 0x4b4 + lVar10 * 2;
          if (((*(ushort *)(param_1 + 0xbe6) & 8) == 0) &&
             ((*(byte *)(param_3 + 0x4af) & 0x10) == 0)) {
            uVar12 = (uint)*(char *)(lVar1 + lVar10);
            lVar15 = *(longlong *)(param_2 + 0x28);
            iVar13 = *(int *)(&DAT_180cf1b20 + lVar18 * 4);
            if ((uVar12 & 1) == 0) {
              uVar5 = (uint)(*(int *)(&DAT_180cf1b20 + (longlong)(param_4 + ((int)uVar12 >> 1)) * 4)
                            * 0x20ab) / *(uint *)(lVar15 + 8);
              uVar6 = (uint)(iVar13 * 0x20ab) / *(uint *)(lVar15 + 8);
            }
            else {
              uVar6 = *(uint *)(lVar15 + 8);
              lVar14 = (longlong)(((int)uVar12 >> 1) + param_4);
              uVar5 = (int)((uint)(*(int *)(&DAT_180cf1b20 + lVar14 * 4) * 0x20ab) / uVar6 +
                           (uint)((&DAT_180cf1b24)[lVar14] * 0x20ab) / uVar6) / 2;
              uVar6 = (uint)(iVar13 * 0x20ab) / uVar6;
            }
            uVar7 = (uint)*(char *)(lVar2 + 1 + lVar10);
            iVar17 = uVar6 - uVar5;
            iVar9 = (int)uVar7 >> 1;
            if ((uVar7 & 1) == 0) {
              iVar13 = (uint)(iVar13 * 0x20ab) / *(uint *)(lVar15 + 8) -
                       (uint)(*(int *)(&DAT_180cf1b20 + (longlong)(param_4 + iVar9) * 4) * 0x20ab) /
                       *(uint *)(lVar15 + 8);
            }
            else {
              uVar6 = *(uint *)(lVar15 + 8);
              lVar15 = (longlong)(iVar9 + param_4);
              iVar13 = (uint)(iVar13 * 0x20ab) / uVar6 -
                       (int)((uint)(*(int *)(&DAT_180cf1b20 + lVar15 * 4) * 0x20ab) / uVar6 +
                            (uint)((&DAT_180cf1b24)[lVar15] * 0x20ab) / uVar6) / 2;
            }
          }
          else {
            uVar12 = (uint)*(char *)(lVar1 + lVar10);
            iVar17 = uVar12 << 5;
            iVar13 = (int)*(char *)(lVar2 + 1 + lVar10) << 5;
          }
          bVar3 = *(byte *)(param_3 + 0x4af);
          cVar11 = (char)uVar12;
          if ((((bVar3 & 2) == 0) || (iVar4 < (int)(uint)*(byte *)(param_3 + 0x506))) ||
             (*(char *)(param_2 + 0xbc) != '\0')) break;
          uVar8 = (ulonglong)*(byte *)(param_3 + 0x505);
          if (*(byte *)(param_3 + 0x506) == *(byte *)(param_3 + 0x505)) {
            if (((*(ushort *)(param_1 + 0xbe6) & 8) == 0) && ((bVar3 & 0x10) == 0)) {
LAB_1808915a8:
              if ((uVar12 & 1) == 0) {
                uVar12 = *(uint *)(*(longlong *)(param_2 + 0x28) + 8);
                iVar4 = (uint)(*(int *)(&DAT_180cf1b20 + lVar18 * 4) * 0x20ab) / uVar12 -
                        (uint)(*(int *)(&DAT_180cf1b20 +
                                       (longlong)(((int)cVar11 >> 1) + param_4) * 4) * 0x20ab) /
                        uVar12;
              }
              else {
                lVar16 = (longlong)(((int)*(char *)(lVar16 + lVar10 * 3) >> 1) + param_4);
                uVar12 = *(uint *)(*(longlong *)(param_2 + 0x28) + 8);
                iVar4 = (uint)(*(int *)(&DAT_180cf1b20 + lVar18 * 4) * 0x20ab) / uVar12 -
                        (int)((uint)(*(int *)(&DAT_180cf1b20 + lVar16 * 4) * 0x20ab) / uVar12 +
                             (uint)((&DAT_180cf1b24)[lVar16] * 0x20ab) / uVar12) / 2;
              }
            }
            else {
              iVar4 = (int)cVar11 << 5;
            }
            goto LAB_18089138d;
          }
LAB_1808913ab:
          *(int *)(param_2 + 0x98) = (int)uVar8;
          *(uint *)(param_2 + 0x94) = *(ushort *)(uVar8 * 3 + 1 + lVar16) - 1;
        }
        if (((bVar3 & 4) != 0) && ((int)(uint)*(byte *)(param_3 + 0x504) <= iVar4)) {
          uVar8 = (ulonglong)*(byte *)(param_3 + 0x503);
          if (*(byte *)(param_3 + 0x503) < *(byte *)(param_3 + 0x504)) goto LAB_1808913ab;
          if (((*(byte *)(param_1 + 0xbe6) & 8) == 0) && ((bVar3 & 0x10) == 0)) goto LAB_1808915a8;
          iVar4 = (int)*(char *)(lVar16 + uVar8 * 3) << 5;
          goto LAB_18089138d;
        }
        if (iVar4 == *(byte *)(param_3 + 0x4b0) - 1) {
          if (((*(byte *)(param_1 + 0xbe6) & 8) == 0) && ((bVar3 & 0x10) == 0)) {
            if ((uVar12 & 1) != 0) {
              lVar16 = (longlong)(((int)*(char *)(lVar16 + lVar10 * 3) >> 1) + param_4);
              uVar12 = *(uint *)(*(longlong *)(param_2 + 0x28) + 8);
              *(uint *)(param_2 + 0xa0) =
                   (uint)(*(int *)(&DAT_180cf1b20 + lVar18 * 4) * 0x20ab) / uVar12 -
                   (int)((uint)(*(int *)(&DAT_180cf1b20 + lVar16 * 4) * 0x20ab) / uVar12 +
                        (uint)((&DAT_180cf1b24)[lVar16] * 0x20ab) / uVar12) / 2;
              *(undefined1 *)(param_2 + 0xa8) = 1;
              return 0;
            }
            uVar12 = *(uint *)(*(longlong *)(param_2 + 0x28) + 8);
            *(uint *)(param_2 + 0xa0) =
                 (uint)(*(int *)(&DAT_180cf1b20 + lVar18 * 4) * 0x20ab) / uVar12 -
                 (uint)(*(int *)(&DAT_180cf1b20 + (longlong)(((int)cVar11 >> 1) + param_4) * 4) *
                       0x20ab) / uVar12;
            *(undefined1 *)(param_2 + 0xa8) = 1;
            return 0;
          }
          *(int *)(param_2 + 0xa0) = (int)cVar11 << 5;
          *(undefined1 *)(param_2 + 0xa8) = 1;
          return 0;
        }
        iVar9 = (uint)*(ushort *)(lVar2 + 2 + lVar10) - (uint)*(ushort *)(lVar1 + 1 + lVar10);
        if (iVar9 == 0) {
          iVar9 = 0;
        }
        else {
          iVar9 = (iVar13 * 0x10000 + iVar17 * -0x10000) / iVar9;
        }
        *(int *)(param_2 + 0xa4) = iVar9;
        *(int *)(param_2 + 0x9c) = iVar17 * 0x10000;
        uVar8 = (ulonglong)(iVar4 + 1U);
        *(uint *)(param_2 + 0x98) = iVar4 + 1U;
      } while (*(uint *)(param_2 + 0x94) == (uint)*(ushort *)(lVar10 * 3 + 4 + lVar16));
    }
    else {
      *(int *)(param_2 + 0x9c) = *(int *)(param_2 + 0x9c) + *(int *)(param_2 + 0xa4);
    }
  }
  if ((*(byte *)(param_3 + 0x4af) & 0x10) == 0) {
    *(byte *)(param_2 + 0x3c) = *(byte *)(param_2 + 0x3c) | 1;
  }
  iVar4 = (int)*(short *)(param_2 + 0x9e);
  *(int *)(param_2 + 0x94) = *(int *)(param_2 + 0x94) + 1;
LAB_18089138d:
  *(int *)(param_2 + 0xa0) = iVar4;
  return 0;
}




/* FUN_1808917f0 @ 0x1808917f0 */

undefined8 FUN_1808917f0(longlong *param_1,char *param_2,char param_3)

{
  int *piVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  byte bVar8;
  
  cVar2 = param_2[2];
  lVar3 = param_1[1];
  bVar8 = cVar2 - 1;
  lVar4 = *param_1;
  if (param_3 != '\0') {
    if (bVar8 < 0x41) {
      *(uint *)((longlong)param_1 + 0xdc) = (uint)bVar8;
    }
    bVar5 = cVar2 + 0xbe;
    if (bVar5 < 10) {
      if (bVar5 != 0) {
        *(byte *)((longlong)param_1 + 0x12f) = bVar5;
      }
      iVar7 = (uint)*(byte *)((longlong)param_1 + 0x12f) + *(int *)((longlong)param_1 + 0xdc);
      *(int *)((longlong)param_1 + 0xdc) = iVar7;
      if (0x40 < iVar7) {
        *(undefined4 *)((longlong)param_1 + 0xdc) = 0x40;
      }
    }
    bVar5 = cVar2 + 0xb4;
    if (bVar5 < 10) {
      if (bVar5 != 0) {
        *(byte *)((longlong)param_1 + 0x12f) = bVar5;
      }
      piVar1 = (int *)((longlong)param_1 + 0xdc);
      *piVar1 = *piVar1 - (uint)*(byte *)((longlong)param_1 + 0x12f);
      if (*piVar1 < 0) {
        *(undefined4 *)((longlong)param_1 + 0xdc) = 0;
      }
    }
    if ((byte)(cVar2 + 0x7fU) < 0x41) {
      *(uint *)(param_1 + 0x1c) = bVar8 - 0x80;
      *(byte *)(lVar3 + 0x3c) = *(byte *)(lVar3 + 0x3c) | 4;
      *(uint *)(lVar3 + 0x48) = bVar8 - 0x80;
    }
  }
  bVar8 = cVar2 + 0xaa;
  if (bVar8 < 10) {
    if (bVar8 != 0) {
      *(byte *)((longlong)param_1 + 0x12f) = bVar8;
    }
    if ((param_3 == '\0') &&
       (iVar7 = (uint)*(byte *)((longlong)param_1 + 0x12f) + *(int *)((longlong)param_1 + 0xdc),
       *(int *)((longlong)param_1 + 0xdc) = iVar7, 0x40 < iVar7)) {
      *(undefined4 *)((longlong)param_1 + 0xdc) = 0x40;
    }
  }
  bVar8 = cVar2 + 0xa0;
  if (bVar8 < 10) {
    if (bVar8 != 0) {
      *(byte *)((longlong)param_1 + 0x12f) = bVar8;
    }
    if (param_3 == '\0') {
      piVar1 = (int *)((longlong)param_1 + 0xdc);
      *piVar1 = *piVar1 - (uint)*(byte *)((longlong)param_1 + 0x12f);
      if (*piVar1 < 0) {
        *(undefined4 *)((longlong)param_1 + 0xdc) = 0;
      }
    }
  }
  bVar8 = cVar2 + 0x96;
  if (bVar8 < 10) {
    if (bVar8 != 0) {
      *(byte *)((longlong)param_1 + 0xf4) = bVar8;
    }
    *(int *)(lVar3 + 0x40) =
         *(int *)(lVar3 + 0x40) + (uint)*(byte *)((longlong)param_1 + 0xf4) * 0x10;
  }
  bVar8 = cVar2 + 0x8c;
  if (bVar8 < 10) {
    if (bVar8 != 0) {
      *(byte *)((longlong)param_1 + 0xf4) = bVar8;
    }
    *(int *)(lVar3 + 0x40) =
         *(int *)(lVar3 + 0x40) + (uint)*(byte *)((longlong)param_1 + 0xf4) * -0x10;
    if (*(int *)(lVar3 + 0x40) < 1) {
      bVar8 = *(byte *)(lVar3 + 0x3c) | 0x20;
    }
    else {
      bVar8 = *(byte *)(lVar3 + 0x3c) | 1;
    }
    *(byte *)(lVar3 + 0x3c) = bVar8;
  }
  if ((byte)(cVar2 + 0x3eU) < 10) {
    if (*(int *)(lVar4 + 0xbec) == 0) {
      if ((char)(cVar2 + '>') != '\0') {
        cVar6 = (cVar2 + '>') * '\x10';
        if ((*(byte *)(lVar4 + 0xbe6) & 0x20) == 0) {
          *(char *)((longlong)param_1 + 0xf4) = cVar6;
        }
        else {
          *(char *)((longlong)param_1 + 0x104) = cVar6;
        }
      }
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)((longlong)param_1 + 0xd4);
      if (*param_2 != '\0') {
        *(undefined1 *)((longlong)param_1 + 0x105) = 0;
      }
    }
    else {
      FUN_1808910a0();
    }
  }
  if ((byte)(cVar2 + 0x34U) < 10) {
    if (*(int *)(lVar4 + 0xbec) == 0) {
      if ((char)(cVar2 + '4') != '\0') {
        *(char *)(param_1 + 0x21) = cVar2 + '4';
        *(undefined1 *)((longlong)param_1 + 0x109) = 8;
      }
      if (*(char *)(lVar3 + 0x3b) != '\0') {
        return 0;
      }
      if ((*(byte *)(lVar4 + 0xbe6) & 0x10) != 0) {
        return 0;
      }
      cVar2 = *(char *)((longlong)param_1 + 0x109);
    }
    else {
      if (*(char *)(lVar3 + 0x3b) != '\0') {
        return 0;
      }
      cVar2 = *(char *)((longlong)param_1 + 0x109);
    }
    if (cVar2 == '\x15') {
      FUN_18088e030();
    }
    else {
      FUN_180894db0(param_1);
    }
  }
  return 0;
}




/* fmod_codec_it_alloc @ 0x180891a20 */

undefined8 fmod_codec_it_alloc(longlong param_1,longlong *param_2)

{
  ushort uVar1;
  void *_Dst;
  
  uVar1 = *(ushort *)*param_2;
  *param_2 = (longlong)((ushort *)*param_2 + 1);
  _Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),(uint)uVar1 * 2,
                               "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp",
                               0xc0,0,0,1);
  *(void **)(param_1 + 0x4428) = _Dst;
  if (_Dst == (void *)0x0) {
    return 0x26;
  }
  memcpy(_Dst,(void *)*param_2,(ulonglong)uVar1);
  *param_2 = *param_2 + (ulonglong)uVar1;
  *(undefined8 *)(param_1 + 0x4430) = *(undefined8 *)(param_1 + 0x4428);
  *(undefined1 *)(param_1 + 0x4438) = 0x20;
  return 0;
}




/* FUN_180891b00 @ 0x180891b00 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180891b00(longlong param_1,longlong param_2,uint param_3,uint *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined1 auStack_1138 [32];
  int local_1118;
  undefined8 *local_1110;
  undefined4 local_1108;
  undefined4 local_1100;
  undefined1 local_10f8;
  uint local_10e8;
  longlong local_10e0;
  longlong local_10d8;
  undefined8 local_10d0;
  undefined8 uStack_10c8;
  undefined8 local_10c0;
  undefined4 local_10b8;
  undefined4 local_10b4;
  uint *local_10b0;
  longlong local_10a8 [2];
  undefined4 local_1098;
  undefined1 *local_1090;
  undefined1 *local_1088;
  undefined8 local_1078;
  undefined8 uStack_1070;
  undefined1 local_1068 [4096];
  ulonglong local_68;
  undefined8 uStack_48;
  
  uVar3 = DAT_180b26e1c;
  uStack_48 = 0x180891b17;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_1138;
  uVar8 = 0;
  if ((*(char *)(param_1 + 0xbe8) != '\0') && (*(float *)(param_1 + 0xbd4) != 0.0)) {
    uVar9 = *(uint *)(param_1 + 0x850);
    uVar10 = 0;
    local_10e8 = param_3;
    local_10d8 = param_2;
    local_10b0 = param_4;
    if (param_3 != 0) {
      do {
        local_10e0 = param_2;
        if (uVar9 == 0) {
          uVar5 = FUN_180892160(param_1,1);
          uVar8 = uVar5 & 0xffffffff;
          if ((int)uVar5 != 0) {
            return uVar5;
          }
          uVar9 = *(uint *)(param_1 + 0x854);
        }
        lVar7 = *(longlong *)(param_1 + 0x20);
        uVar11 = param_3 - uVar10;
        if (uVar9 + uVar10 <= param_3) {
          uVar11 = uVar9;
        }
        if (*(uint *)(lVar7 + 0x6d8) < uVar11) {
          uVar11 = *(uint *)(lVar7 + 0x6d8);
        }
        uVar5 = (ulonglong)uVar11;
        if (local_10d8 != 0) {
          local_1088 = local_1068;
          local_10a8[1] = 0x200;
          local_1098 = 0;
          local_1090 = local_1068;
          local_1078 = 0;
          uStack_1070 = 0;
          bVar12 = lVar7 != 0;
          local_10a8[0] = lVar7;
          if (bVar12) {
            FUN_18081cd10(lVar7,3);
          }
          if ((*(uint *)(*(longlong *)(param_1 + 0x46d0) + 100) >> 0xd & 1) != 0) {
            uVar4 = FUN_18083a280(local_10a8,*(undefined8 *)(param_1 + 0x46d0),uVar5,
                                  *(undefined4 *)(param_1 + 0x85c));
            if (uVar4 != 0) goto LAB_180891de6;
          }
          local_1118 = *(int *)(param_1 + 0x85c);
          local_10c0 = 0;
          local_10b8 = 0xffffffff;
          local_10b4 = 0;
          *(int *)(param_1 + 0x85c) = local_1118 + 1;
          local_1110 = &local_10d0;
          local_10d0 = 0;
          uStack_10c8 = 0;
          uVar4 = FUN_180838650(local_10a8,uVar5,1000,2);
          if (uVar4 == 0) {
            uVar1 = *(undefined4 *)(*(longlong *)(param_1 + 8) + 8);
            uVar6 = FUN_180837690(&local_10d0);
            local_10f8 = 1;
            local_1100 = uVar3;
            local_1108 = 1;
            local_1110 = (undefined8 *)CONCAT44(local_1110._4_4_,1);
            local_1118 = uVar11 * 2;
            uVar4 = FUN_1808c9d50(local_10e0,uVar6,uVar1,5);
            if (uVar4 == 0) {
              FUN_180838ac0(&local_10d0);
              FUN_180832790(&local_10d0);
              uVar8 = 0;
              param_2 = local_10e0;
              param_3 = local_10e8;
              if ((bVar12) && (lVar7 != 0)) {
                FUN_18081ce70(lVar7,3);
                param_2 = local_10e0;
                param_3 = local_10e8;
              }
              goto LAB_180891d6d;
            }
          }
          FUN_180832790(&local_10d0);
LAB_180891de6:
          uVar8 = (ulonglong)uVar4;
          if (!bVar12) {
            return uVar8;
          }
          if (lVar7 == 0) {
            return uVar8;
          }
          FUN_18081ce70(lVar7,3);
          return uVar8;
        }
LAB_180891d6d:
        iVar2 = *(int *)(*(longlong *)(param_1 + 8) + 8);
        if (iVar2 == 1) {
          lVar7 = 8;
LAB_180891db0:
          uVar4 = (uint)(uVar5 * lVar7 >> 3);
        }
        else {
          if (iVar2 == 2) {
            lVar7 = 0x10;
            goto LAB_180891db0;
          }
          if (iVar2 == 3) {
            lVar7 = 0x18;
            goto LAB_180891db0;
          }
          if ((iVar2 == 4) || (uVar4 = uVar11, iVar2 == 5)) {
            lVar7 = 0x20;
            goto LAB_180891db0;
          }
        }
        uVar10 = uVar10 + uVar11;
        uVar9 = uVar9 - uVar11;
        param_2 = param_2 + (ulonglong)(uVar4 * *(int *)(*(longlong *)(param_1 + 8) + 0xc));
        param_4 = local_10b0;
      } while (uVar10 < param_3);
    }
    *(uint *)(param_1 + 0x850) = uVar9;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = param_3;
  }
  return uVar8;
}




/* FUN_180891e50 @ 0x180891e50 */

undefined8 FUN_180891e50(longlong param_1,undefined8 param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  longlong *plVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong local_res8;
  
  if (param_4 != 0x100) {
    if (param_4 != 2) {
      return 0x13;
    }
    uVar1 = *(uint *)(param_1 + 0x858);
    if (param_3 != uVar1) {
      if (param_3 < uVar1) {
        FUN_180891010(param_1,0);
      }
      uVar4 = *(uint *)(param_1 + 0x858);
      while (uVar4 < param_3) {
        FUN_180892160(param_1,1);
        uVar4 = *(uint *)(param_1 + 0x858);
      }
      if (param_3 < uVar1) {
        uVar2 = *(undefined1 *)(param_1 + 0xbe8);
        uVar3 = *(undefined1 *)(param_1 + 0xbe9);
        FUN_1808e9ae0(param_1);
        *(undefined1 *)(param_1 + 0xbe8) = uVar2;
        *(undefined1 *)(param_1 + 0xbe9) = uVar3;
      }
    }
    return 0;
  }
  FUN_180891010(param_1,0);
  iVar7 = 0;
  *(uint *)(param_1 + 0xbfc) = param_3;
  *(uint *)(param_1 + 0xc0c) = param_3;
  plVar8 = (longlong *)(param_1 + 0x4440);
  do {
    plVar5 = (longlong *)*plVar8;
    local_res8 = 0;
    if (plVar5 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar5 + 0x120))(plVar5,0,&local_res8);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      if (local_res8 != 0) {
        FUN_180839820();
      }
    }
    iVar7 = iVar7 + 1;
    plVar8 = plVar8 + 1;
  } while (iVar7 < 0x32);
  return 0;
}




/* FUN_180891f70 @ 0x180891f70 */

undefined8 FUN_180891f70(longlong param_1)

{
  byte *pbVar1;
  longlong lVar2;
  char cVar3;
  char *pcVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  if (*(longlong *)(param_1 + 0x4420) == 0) {
    return 0x1c;
  }
  memset((void *)(param_1 + 0xa90),0,(longlong)*(int *)(param_1 + 0x3c8) * 5);
  while( true ) {
    pcVar4 = *(char **)(param_1 + 0x4420);
    cVar3 = *pcVar4;
    *(char **)(param_1 + 0x4420) = pcVar4 + 1;
    if (cVar3 == '\0') break;
    bVar7 = cVar3 - 1U & 0x3f;
    pbVar1 = (byte *)(param_1 + 0xa90 + (ulonglong)bVar7 * 5);
    lVar2 = (ulonglong)bVar7 + param_1;
    if (cVar3 < '\0') {
      bVar6 = pcVar4[1];
      *(char **)(param_1 + 0x4420) = pcVar4 + 2;
      *(byte *)(lVar2 + 0xa50) = bVar6;
    }
    else {
      bVar6 = *(byte *)(lVar2 + 0xa50);
    }
    if ((bVar6 & 1) != 0) {
      bVar5 = **(byte **)(param_1 + 0x4420);
      *(byte **)(param_1 + 0x4420) = *(byte **)(param_1 + 0x4420) + 1;
      if (bVar5 < 0xfe) {
        bVar5 = bVar5 + 1;
      }
      *pbVar1 = bVar5;
      *(byte *)(lVar2 + 0x910) = bVar5;
    }
    if ((bVar6 & 2) != 0) {
      pbVar1[1] = **(byte **)(param_1 + 0x4420);
      *(longlong *)(param_1 + 0x4420) = *(longlong *)(param_1 + 0x4420) + 1;
      *(byte *)(lVar2 + 0x950) = pbVar1[1];
    }
    if ((bVar6 & 4) != 0) {
      pbVar1[2] = **(char **)(param_1 + 0x4420) + 1;
      *(longlong *)(param_1 + 0x4420) = *(longlong *)(param_1 + 0x4420) + 1;
      *(byte *)((ulonglong)bVar7 + 0x990 + param_1) = pbVar1[2];
    }
    if ((bVar6 & 8) != 0) {
      pbVar1[3] = **(byte **)(param_1 + 0x4420);
      *(longlong *)(param_1 + 0x4420) = *(longlong *)(param_1 + 0x4420) + 1;
      pbVar1[4] = **(byte **)(param_1 + 0x4420);
      *(longlong *)(param_1 + 0x4420) = *(longlong *)(param_1 + 0x4420) + 1;
      *(byte *)((ulonglong)bVar7 + 0x9d0 + param_1) = pbVar1[3];
      *(byte *)((ulonglong)bVar7 + 0xa10 + param_1) = pbVar1[4];
    }
    if ((bVar6 & 0x10) != 0) {
      *pbVar1 = *(byte *)((ulonglong)bVar7 + 0x910 + param_1);
    }
    if ((bVar6 & 0x20) != 0) {
      pbVar1[1] = *(byte *)((ulonglong)bVar7 + 0x950 + param_1);
    }
    if ((bVar6 & 0x40) != 0) {
      pbVar1[2] = *(byte *)((ulonglong)bVar7 + 0x990 + param_1);
    }
    if ((char)bVar6 < '\0') {
      pbVar1[3] = *(byte *)((ulonglong)bVar7 + 0x9d0 + param_1);
      pbVar1[4] = *(byte *)((ulonglong)bVar7 + 0xa10 + param_1);
    }
  }
  return 0;
}




/* FUN_180892160 @ 0x180892160 */

undefined8 FUN_180892160(longlong param_1,undefined1 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  iVar7 = 0;
  if (*(int *)(param_1 + 0xbec) == 0) {
    uVar3 = *(uint *)(param_1 + 0xc0c);
    uVar4 = (ulonglong)(int)uVar3;
    if (-1 < (int)uVar3) {
      *(uint *)(param_1 + 0xbfc) = uVar3;
      cVar1 = *(char *)(uVar4 + 0x290 + param_1);
      while (cVar1 == -2) {
        uVar3 = (int)uVar4 + 1;
        *(uint *)(param_1 + 0xbfc) = uVar3;
        if (*(int *)(param_1 + 0x8ec) <= (int)uVar3) {
          if (*(char *)(param_1 + 0xbea) == '\0') {
            FUN_1808e9ae0(param_1);
          }
          uVar3 = *(uint *)(param_1 + 0xbd0);
          *(uint *)(param_1 + 0xbfc) = uVar3;
        }
        uVar4 = (ulonglong)uVar3;
        cVar1 = *(char *)((longlong)(int)uVar3 + 0x290 + param_1);
      }
      if (*(char *)((longlong)(int)uVar3 + 0x290 + param_1) == -1) {
        *(int *)(param_1 + 0xbfc) = *(int *)(param_1 + 0xbd0);
        *(undefined8 *)(param_1 + 0x4420) =
             *(undefined8 *)
              (*(longlong *)(param_1 + 0x278) + 8 +
              (ulonglong)*(byte *)((longlong)*(int *)(param_1 + 0xbd0) + 0x290 + param_1) * 0x10);
      }
    }
    iVar2 = *(int *)(param_1 + 0xc08);
    if ((((-1 < iVar2) && (iVar2 != *(int *)(param_1 + 0xbf8) + 1)) ||
        (-1 < *(int *)(param_1 + 0xc0c))) &&
       (*(undefined8 *)(param_1 + 0x4420) =
             *(undefined8 *)
              (*(longlong *)(param_1 + 0x278) + 8 +
              (ulonglong)*(byte *)((longlong)*(int *)(param_1 + 0xbfc) + 0x290 + param_1) * 0x10),
       0 < iVar2)) {
      do {
        FUN_180891f70(param_1);
        iVar2 = *(int *)(param_1 + 0xc08);
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar2);
    }
    piVar6 = (int *)(param_1 + 0xc0c);
    piVar5 = (int *)(param_1 + 0xc08);
    if (-1 < iVar2) {
      *(int *)(param_1 + 0xbf8) = iVar2;
      FUN_180891f70(param_1);
    }
    *piVar6 = -1;
    *piVar5 = -1;
    FUN_1808923b0(param_1,param_2);
    if (*piVar5 == -1) {
      iVar7 = *(int *)(param_1 + 0xbf8) + 1;
      *piVar5 = iVar7;
      if (*(int *)(*(longlong *)(param_1 + 0x278) +
                  (ulonglong)*(byte *)((longlong)*(int *)(param_1 + 0xbfc) + 0x290 + param_1) * 0x10
                  ) <= iVar7) {
        iVar7 = *(int *)(param_1 + 0xbfc) + 1;
        *piVar6 = iVar7;
        if (*(int *)(param_1 + 0x8ec) <= iVar7) {
          *piVar6 = *(int *)(param_1 + 0xbd0);
        }
        *piVar5 = 0;
      }
    }
  }
  else {
    FUN_1808923b0();
  }
  *(int *)(param_1 + 0xbec) = *(int *)(param_1 + 0xbec) + 1;
  if (*(int *)(param_1 + 0xbf0) + *(int *)(param_1 + 0xc00) + *(int *)(param_1 + 0xc04) <=
      *(int *)(param_1 + 0xbec)) {
    *(undefined8 *)(param_1 + 0xc00) = 0;
    *(undefined4 *)(param_1 + 0xbec) = 0;
  }
  *(int *)(param_1 + 0x858) = *(int *)(param_1 + 0x858) + *(int *)(param_1 + 0x854);
  return 0;
}




/* FUN_1808923b0 @ 0x1808923b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1808923b0(longlong param_1,char param_2)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  float fVar6;
  bool bVar7;
  undefined8 *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float _X;
  float fVar13;
  int iVar14;
  uint *puVar15;
  byte bVar16;
  longlong lVar17;
  ulonglong uVar18;
  int *piVar19;
  longlong lVar20;
  uint uVar21;
  longlong *plVar22;
  byte bVar23;
  longlong lVar24;
  byte bVar25;
  uint uVar26;
  char cVar27;
  uint uVar28;
  int iVar29;
  longlong lVar30;
  char *pcVar31;
  bool bVar32;
  bool bVar33;
  float fVar34;
  int local_res8;
  int local_114;
  undefined **local_110;
  undefined **local_108;
  longlong local_100;
  
  bVar7 = false;
  puVar15 = (uint *)((ulonglong)*(byte *)((longlong)*(int *)(param_1 + 0xbfc) + 0x290 + param_1) *
                     0x10 + *(longlong *)(param_1 + 0x278));
  if (puVar15 != (uint *)0x0) {
    if ((*(int *)(param_1 + 0xbec) == 0) && (lVar24 = *(longlong *)(param_1 + 0x288), lVar24 != 0))
    {
      lVar17 = (longlong)(*(int *)(param_1 + 0xbf8) + *(int *)(param_1 + 0xbfc) * 0x100);
      if (*(char *)(lVar17 + lVar24) != '\0') {
        *(undefined1 *)(param_1 + 0xbe9) = 1;
        return 0;
      }
      *(undefined1 *)(lVar17 + lVar24) = 1;
    }
    fVar10 = DAT_180a5ea08;
    fVar9 = DAT_180a5e9f8;
    iVar14 = *(int *)(param_1 + 0x3c8);
    local_114 = 0;
    if (0 < iVar14) {
      local_100 = 0;
      do {
        bVar33 = false;
        pcVar31 = (char *)(local_100 * 5 + 0xa90 + param_1);
        bVar16 = pcVar31[4];
        bVar23 = bVar16 >> 4;
        bVar25 = bVar16 & 0xf;
        if (((pcVar31[3] == '\x13') && (bVar23 == 0xd)) &&
           ((*(int *)(param_1 + 0xbec) < (int)(uint)bVar25 ||
            ((*(int *)(param_1 + 0xbec) == 0 && (bVar25 == 0)))))) goto LAB_180894418;
        uVar26 = *(uint *)(param_1 + 0xbec);
        if ((uVar26 == 0) ||
           (((pcVar31[3] == '\x13' && (bVar23 == 0xd)) &&
            ((uVar26 == bVar25 || ((uVar26 == 1 && (bVar25 == 0)))))))) {
          bVar33 = true;
        }
        plVar22 = *(longlong **)(param_1 + 0x3d0 + local_100 * 8);
        local_110 = (undefined **)plVar22[1];
        ppuVar1 = (undefined **)(plVar22 + 1);
        if ((local_110 == ppuVar1) && ((undefined **)plVar22[2] == ppuVar1)) {
          DAT_180cf1dc8 = &DAT_180cf1d60;
          local_110 = &PTR_LOOP_180cf1da0;
        }
        if (bVar33) {
          if (((char)plVar22[0x1b] == '\x12') && (pcVar31[3] != '\x12')) {
            *(int *)((longlong)plVar22 + 0xdc) =
                 *(int *)((longlong)plVar22 + 0xdc) + *(int *)((longlong)plVar22 + 0xe4);
          }
          *(char *)(plVar22 + 0x1b) = pcVar31[3];
          *(undefined4 *)((longlong)plVar22 + 0xe4) = 0;
          *(undefined4 *)((longlong)local_110 + 0x54) = 0;
          *(undefined1 *)((longlong)local_110 + 0x3c) = 0;
          bVar33 = (byte)(*pcVar31 - 1U) < 0xfd;
          if (bVar33) {
            *(char *)((longlong)plVar22 + 0xd1) = *pcVar31 + -1;
          }
          if ((pcVar31[1] != '\0') &&
             (*(char *)(plVar22 + 0x1a) = pcVar31[1] + -1, local_110 == &PTR_LOOP_180cf1da0)) {
            bVar33 = true;
          }
          if (((*(byte *)(param_1 + 0xbe6) & 4) != 0) &&
             (*(int *)(param_1 + 0x8f8) <= (int)(uint)*(byte *)(plVar22 + 0x1a))) {
            bVar33 = false;
          }
          *(char *)(plVar22 + 0x1b) = pcVar31[3];
          *(undefined1 *)((longlong)local_110 + 0x3c) = 0;
          bVar32 = false;
          if (-1 < *(char *)(param_1 + 0x868 + local_100)) {
            bVar32 = bVar33;
          }
          if (((pcVar31[3] == '\a') || (pcVar31[3] == '\f')) ||
             ((0xc1 < (byte)pcVar31[2] && ((byte)pcVar31[2] < 0xcc)))) {
            bVar33 = true;
            if (local_110 == &PTR_LOOP_180cf1da0) {
              bVar33 = false;
            }
          }
          else {
            bVar33 = false;
          }
          if (bVar32) {
            lVar24 = (ulonglong)*(byte *)(plVar22 + 0x1a) * 0x618 + *(longlong *)(param_1 + 0x900);
            if ((*(byte *)(param_1 + 0xbe6) & 4) == 0) {
              uVar26 = *(byte *)(plVar22 + 0x1a) + 1;
            }
            else {
              uVar26 = (uint)*(byte *)(lVar24 + 0x518 +
                                      (ulonglong)*(byte *)((longlong)plVar22 + 0xd1) * 2);
            }
            if (uVar26 != 0) {
              *(char *)((longlong)plVar22 + 0xd2) = (char)uVar26 + -1;
              if (((*(byte *)(param_1 + 0xbe6) & 4) != 0) && (*(char *)(lVar24 + 0x511) != '\0')) {
                for (ppuVar2 = (undefined **)*ppuVar1; ppuVar2 != ppuVar1;
                    ppuVar2 = (undefined **)*ppuVar2) {
                  cVar27 = *(char *)(lVar24 + 0x511);
                  if (cVar27 == '\x01') {
                    bVar32 = *(char *)((longlong)plVar22 + 0xd1) ==
                             *(char *)((longlong)ppuVar2 + 0x39);
LAB_180892756:
                    if (bVar32) {
                      cVar27 = *(char *)(lVar24 + 0x512);
                      if (cVar27 == '\0') {
LAB_1808927ab:
                        *(byte *)((longlong)ppuVar2 + 0x3c) =
                             *(byte *)((longlong)ppuVar2 + 0x3c) | 0x20;
                      }
                      else if (cVar27 == '\x01') {
                        bVar25 = *(byte *)(ppuVar2 + 7);
LAB_180892780:
                        lVar17 = *(longlong *)(param_1 + 0x900);
                        *(undefined1 *)((longlong)ppuVar2 + 0xbc) = 1;
                        if (((*(byte *)((longlong)local_110 + 0x3e) & 1) == 0) ||
                           ((*(byte *)((ulonglong)bVar25 * 0x618 + lVar17 + 0x400) & 4) != 0))
                        goto LAB_1808927a2;
                      }
                      else if (cVar27 == '\x02') {
                        *(undefined1 *)((longlong)ppuVar2 + 0xac) = 1;
                      }
                    }
                  }
                  else {
                    if (cVar27 == '\x02') {
                      bVar32 = *(char *)((longlong)plVar22 + 0xd2) ==
                               *(char *)((longlong)ppuVar2 + 0x3a);
                      goto LAB_180892756;
                    }
                    if ((cVar27 == '\x03') &&
                       (bVar25 = *(byte *)(ppuVar2 + 7), *(byte *)(plVar22 + 0x1a) == bVar25)) {
                      cVar27 = *(char *)(lVar24 + 0x512);
                      if (cVar27 == '\0') goto LAB_1808927ab;
                      if (cVar27 == '\x01') goto LAB_180892780;
                      if (cVar27 != '\x02') goto LAB_1808927af;
LAB_1808927a2:
                      *(undefined1 *)((longlong)ppuVar2 + 0xac) = 1;
                    }
                  }
LAB_1808927af:
                }
              }
              if (!bVar33) {
                local_110 = (undefined **)*ppuVar1;
                if (local_110 == ppuVar1) {
                  iVar14 = FUN_1808e99e0(param_1);
                  if (iVar14 != 0) {
                    DAT_180cf1dc8 = &DAT_180cf1d60;
                    local_110 = &PTR_LOOP_180cf1da0;
                  }
LAB_180892981:
                  if ((*(byte *)(param_1 + 0xbe6) & 4) != 0) {
                    *(undefined1 *)((longlong)local_110 + 0x3b) = 0;
                    *(undefined1 *)((longlong)local_110 + 0x3d) =
                         *(undefined1 *)
                          ((ulonglong)*(byte *)(plVar22 + 0x1a) * 0x618 + 0x510 +
                          *(longlong *)(param_1 + 0x900));
                    *(undefined1 *)((longlong)local_110 + 0x3e) =
                         *(undefined1 *)
                          ((ulonglong)*(byte *)(plVar22 + 0x1a) * 0x618 + 0x400 +
                          *(longlong *)(param_1 + 0x900));
                  }
                }
                else if ((*(byte *)(param_1 + 0xbe6) & 4) != 0) {
                  cVar27 = *(char *)((longlong)local_110 + 0x3d);
                  lVar17 = *(longlong *)(param_1 + 0x900);
                  if (cVar27 == '\x01') {
                    *(undefined1 *)((longlong)local_110 + 0x3b) = 1;
                    if (*(int *)((longlong)plVar22 + 0xdc) == 0) {
                      *(byte *)((longlong)local_110 + 0x3c) =
                           *(byte *)((longlong)local_110 + 0x3c) | 0x20;
                    }
                    iVar14 = FUN_1808e99e0(param_1);
                    if (iVar14 == 0) {
                      local_110 = local_108;
                    }
                    else {
LAB_180892971:
                      local_110 = &PTR_LOOP_180cf1da0;
                      DAT_180cf1dc8 = &DAT_180cf1d60;
                    }
                  }
                  else if (cVar27 == '\x02') {
                    *(undefined1 *)((longlong)local_110 + 0x3b) = 1;
                    *(undefined1 *)((longlong)local_110 + 0xbc) = 1;
                    if (((*(byte *)((longlong)local_110 + 0x3e) & 1) == 0) ||
                       ((*(byte *)((ulonglong)*(byte *)(local_110 + 7) * 0x618 + lVar17 + 0x400) & 4
                        ) != 0)) {
                      *(undefined1 *)((longlong)local_110 + 0xac) = 1;
                    }
                    if (*(int *)((longlong)plVar22 + 0xdc) == 0) {
                      *(byte *)((longlong)local_110 + 0x3c) =
                           *(byte *)((longlong)local_110 + 0x3c) | 0x20;
                    }
                    iVar14 = FUN_1808e99e0(param_1);
                    if (iVar14 == 0) {
                      local_110 = local_108;
                    }
                    else {
                      DAT_180cf1dc8 = &DAT_180cf1d60;
                      local_110 = &PTR_LOOP_180cf1da0;
                    }
                  }
                  else {
                    if (cVar27 != '\x03') goto LAB_180892981;
                    *(undefined1 *)((longlong)local_110 + 0x3b) = 1;
                    *(undefined1 *)((longlong)local_110 + 0xac) = 1;
                    if (*(int *)((longlong)plVar22 + 0xdc) == 0) {
                      *(byte *)((longlong)local_110 + 0x3c) =
                           *(byte *)((longlong)local_110 + 0x3c) | 0x20;
                    }
                    iVar14 = FUN_1808e99e0(param_1);
                    if (iVar14 != 0) goto LAB_180892971;
                    local_110 = local_108;
                  }
                  *(undefined4 *)((longlong)local_110 + 0x44) =
                       *(undefined4 *)((longlong)plVar22 + 0xdc);
                  goto LAB_180892981;
                }
                *(undefined1 *)((longlong)local_110 + 0x3a) =
                     *(undefined1 *)((longlong)plVar22 + 0xd2);
                *(char *)(local_110 + 7) = (char)plVar22[0x1a];
                *(undefined1 *)((longlong)local_110 + 0x39) =
                     *(undefined1 *)((longlong)plVar22 + 0xd1);
                if (((int)(uint)*(byte *)((longlong)plVar22 + 0xd2) < *(int *)(param_1 + 0x8fc)) &&
                   (puVar3 = *(undefined **)
                              (*(longlong *)(param_1 + 0x848) +
                              (ulonglong)*(byte *)((longlong)plVar22 + 0xd2) * 8),
                   puVar3 != (undefined *)0x0)) {
                  local_110[5] = puVar3;
                }
                else {
                  local_110[5] = &DAT_180cf1d60;
                }
              }
              uVar18 = (ulonglong)*(byte *)((longlong)plVar22 + 0xd1);
              if ((*(byte *)(param_1 + 0xbe6) & 4) != 0) {
                uVar18 = (ulonglong)*(byte *)(lVar24 + 0x517 + uVar18 * 2);
              }
              *(char *)((longlong)plVar22 + 0xd3) = (char)uVar18;
              if ((*(byte *)(param_1 + 0xbe6) & 8) == 0) {
                uVar26 = (uint)(*(int *)(&DAT_180cf1b20 + uVar18 * 4) * 0x20ab) /
                         *(uint *)(local_110[5] + 8);
              }
              else {
                iVar14 = (0x78 - (int)uVar18) * 0x40;
                *(int *)((longlong)plVar22 + 0xd4) = iVar14;
                fVar34 = logf((float)*(uint *)(local_110[5] + 8) * fVar9);
                uVar26 = iVar14 - (int)(fVar34 * fVar10);
              }
              *(uint *)((longlong)plVar22 + 0xd4) = uVar26;
              if (!bVar33) {
                *(undefined1 *)((longlong)plVar22 + 0x106) = 0;
                *(undefined1 *)((longlong)plVar22 + 0x10a) = 0;
                *(undefined4 *)(plVar22 + 0x22) = 0;
                *(undefined1 *)((longlong)plVar22 + 0x116) = 0;
                *(undefined1 *)((longlong)plVar22 + 0xfd) = 0;
                *(uint *)(local_110 + 8) = uVar26;
                *(int *)(local_110 + 9) = (int)plVar22[0x1c];
                *(undefined4 *)((longlong)local_110 + 0x5c) = 1;
                if (((*(byte *)(param_1 + 0xbe6) & 4) != 0) &&
                   (-1 < (char)*(byte *)(lVar24 + 0x50f))) {
                  *(uint *)(local_110 + 9) = ((uint)*(byte *)(lVar24 + 0x50f) * 0x40) / 0x3f;
                }
                if ((char)local_110[5][0xd] < '\0') {
                  *(uint *)(local_110 + 9) = (byte)local_110[5][0xd] & 0x7f;
                }
                if ((*(byte *)(param_1 + 0xbe6) & 4) == 0) {
                  *(uint *)(local_110 + 0xc) = (uint)(byte)local_110[5][0x25];
                }
                else {
                  iVar14 = ((uint)*(byte *)((longlong)plVar22 + 0xd1) -
                           (uint)*(byte *)(lVar24 + 0x514)) * (uint)*(byte *)(lVar24 + 0x513);
                  *(int *)(local_110 + 9) =
                       *(int *)(local_110 + 9) + ((int)(iVar14 + (iVar14 >> 0x1f & 7U)) >> 3);
                  *(uint *)(local_110 + 0xc) =
                       (uint)(byte)local_110[5][0x25] * (uint)*(byte *)(lVar24 + 0x50e) >> 7;
                }
                *(undefined1 *)((longlong)local_110 + 0x3c) = 0xc;
              }
              if (((*(ushort *)(param_1 + 0xbe6) & 4) != 0) &&
                 ((!bVar33 || ((*(ushort *)(param_1 + 0xbe6) & 0x20) != 0)))) {
                *(undefined1 *)((longlong)local_110 + 0xbc) = 0;
                if (((*(byte *)((ulonglong)*(byte *)(plVar22 + 0x1a) * 0x618 + 0x400 +
                               *(longlong *)(param_1 + 0x900)) & 8) == 0) ||
                   (*(char *)((longlong)local_110 + 0x3d) == '\0')) {
                  *(undefined4 *)(local_110 + 0xe) = 0x40;
                  *(undefined4 *)(local_110 + 0xd) = 0;
                  *(undefined4 *)((longlong)local_110 + 100) = 0;
                  *(undefined4 *)((longlong)local_110 + 0x74) = 0;
                }
                if (((*(byte *)((ulonglong)*(byte *)(plVar22 + 0x1a) * 0x618 + 0x457 +
                               *(longlong *)(param_1 + 0x900)) & 8) == 0) ||
                   (*(char *)((longlong)local_110 + 0x3d) == '\0')) {
                  *(undefined4 *)(local_110 + 0x11) = 0;
                  *(undefined4 *)(local_110 + 0x10) = 0;
                  *(undefined4 *)((longlong)local_110 + 0x7c) = 0;
                  *(undefined4 *)((longlong)local_110 + 0x8c) = 0;
                }
                if (((*(byte *)((ulonglong)*(byte *)(plVar22 + 0x1a) * 0x618 + 0x4af +
                               *(longlong *)(param_1 + 0x900)) & 8) == 0) ||
                   (*(char *)((longlong)local_110 + 0x3d) == '\0')) {
                  *(undefined4 *)(local_110 + 0x14) = 0;
                  *(undefined4 *)(local_110 + 0x13) = 0;
                  *(undefined4 *)((longlong)local_110 + 0x94) = 0;
                  *(undefined4 *)((longlong)local_110 + 0xa4) = 0;
                }
                *(undefined1 *)((longlong)local_110 + 0xac) = 0;
                *(undefined4 *)(local_110 + 0x16) = 0x400;
                *(undefined1 *)(local_110 + 0xf) = 0;
                *(undefined1 *)(local_110 + 0x12) = 0;
                *(undefined1 *)(local_110 + 0x15) = 0;
                *(undefined4 *)(local_110 + 0x17) = 0;
                *(undefined4 *)((longlong)local_110 + 0xb4) = 0;
              }
            }
          }
          if ((local_110[5] != (undefined *)0x0) && (pcVar31[1] != '\0')) {
            *(uint *)((longlong)plVar22 + 0xdc) = (uint)(byte)local_110[5][0xc];
          }
        }
        bVar16 = bVar16 & 0xf;
        for (ppuVar2 = (undefined **)*ppuVar1; ppuVar2 != ppuVar1; ppuVar2 = (undefined **)*ppuVar2)
        {
          *(undefined4 *)(ppuVar2 + 10) = 0;
        }
        *(byte *)((longlong)local_110 + 0x3c) = *(byte *)((longlong)local_110 + 0x3c) | 1;
        *(byte *)((longlong)local_110 + 0x3c) = *(byte *)((longlong)local_110 + 0x3c) | 2;
        if (pcVar31[2] != '\0') {
          FUN_1808917f0(plVar22,pcVar31);
        }
        if ((((*(byte *)(param_1 + 0xbe6) & 4) != 0) &&
            (bVar25 = *(byte *)(plVar22 + 0x1a), lVar24 = *(longlong *)(param_1 + 0x900),
            *pcVar31 == -1)) &&
           ((*(undefined1 *)((longlong)local_110 + 0xbc) = 1,
            (*(byte *)((longlong)local_110 + 0x3e) & 1) == 0 ||
            ((*(byte *)((ulonglong)bVar25 * 0x618 + lVar24 + 0x400) & 4) != 0)))) {
          *(undefined1 *)((longlong)local_110 + 0xac) = 1;
        }
        if (*pcVar31 == -2) {
          *(byte *)((longlong)local_110 + 0x3c) = *(byte *)((longlong)local_110 + 0x3c) | 0x20;
        }
        switch(pcVar31[3]) {
        case '\x01':
          if (*(int *)(param_1 + 0xbec) != 0) goto switchD_180892e4a_default;
          if (pcVar31[4] != 0) {
            *(uint *)(param_1 + 0xbf0) = (uint)(byte)pcVar31[4];
          }
          break;
        case '\x02':
          if (*(int *)(param_1 + 0xbec) == 0) {
            bVar16 = pcVar31[4];
            *(uint *)(param_1 + 0xc0c) = (uint)bVar16;
            *(undefined4 *)(param_1 + 0xc08) = 0;
            if (*(int *)(param_1 + 0x8ec) <= (int)(uint)bVar16) {
              *(undefined4 *)(param_1 + 0xc0c) = 0;
            }
            bVar7 = true;
          }
          break;
        case '\x03':
          if (*(int *)(param_1 + 0xbec) == 0) {
            bVar16 = pcVar31[4];
            *(uint *)(param_1 + 0xc08) = (uint)bVar16;
            uVar26 = *puVar15;
            if (bVar16 != uVar26 && (int)uVar26 <= (int)(uint)bVar16) {
              *(undefined4 *)(param_1 + 0xc08) = 0;
            }
            if (!bVar7) {
              iVar14 = *(int *)(param_1 + 0xbfc) + 1;
              *(int *)(param_1 + 0xc0c) = iVar14;
              if ((*(int *)(param_1 + 0xbd0) == 0) &&
                 (*(char *)((longlong)*(int *)(param_1 + 0xbfc) + 0x291 + param_1) == -1)) {
                do {
                  iVar29 = iVar14;
                  iVar14 = iVar29 + -1;
                  *(int *)(param_1 + 0xc0c) = iVar14;
                  if (*(char *)((longlong)iVar29 + 0x28f + param_1) == -1) break;
                } while (-1 < iVar14);
                *(int *)(param_1 + 0xc0c) = iVar29;
              }
            }
            if (*(int *)(param_1 + 0x8ec) <= *(int *)(param_1 + 0xc0c)) {
              *(undefined4 *)(param_1 + 0xc0c) = 0;
            }
          }
          break;
        case '\x04':
          if (*(int *)(param_1 + 0xbec) == 0) {
            if (pcVar31[4] != '\0') {
              *(char *)((longlong)plVar22 + 0xf9) = pcVar31[4];
            }
            cVar27 = *(char *)((longlong)local_110 + 0x3b);
LAB_180892f9d:
            if (cVar27 == '\0') {
              bVar16 = *(byte *)((longlong)plVar22 + 0xf9);
              if ((bVar16 & 0xf) == 0xf) {
                *(int *)((longlong)plVar22 + 0xdc) =
                     *(int *)((longlong)plVar22 + 0xdc) + (uint)(bVar16 >> 4);
              }
              else if ((bVar16 & 0xf0) == 0xf0) {
                *(int *)((longlong)plVar22 + 0xdc) =
                     *(int *)((longlong)plVar22 + 0xdc) - (bVar16 & 0xf);
              }
              if (*(int *)((longlong)plVar22 + 0xdc) < 0x41) {
                if (*(int *)((longlong)plVar22 + 0xdc) < 0) {
                  *(undefined4 *)((longlong)plVar22 + 0xdc) = 0;
                }
                break;
              }
              *(undefined4 *)((longlong)plVar22 + 0xdc) = 0x40;
            }
            goto switchD_180892e4a_default;
          }
          if (*(char *)((longlong)local_110 + 0x3b) != '\0') goto switchD_180892e4a_default;
          bVar16 = *(byte *)((longlong)plVar22 + 0xf9);
          if ((bVar16 & 0xf) == 0) {
            *(int *)((longlong)plVar22 + 0xdc) =
                 *(int *)((longlong)plVar22 + 0xdc) + (uint)(bVar16 >> 4);
          }
          if ((bVar16 & 0xf0) == 0) {
            *(int *)((longlong)plVar22 + 0xdc) = *(int *)((longlong)plVar22 + 0xdc) - (bVar16 & 0xf)
            ;
          }
          if (*(int *)((longlong)plVar22 + 0xdc) < 0x41) {
            if (*(int *)((longlong)plVar22 + 0xdc) < 0) {
              *(undefined4 *)((longlong)plVar22 + 0xdc) = 0;
            }
          }
          else {
            *(undefined4 *)((longlong)plVar22 + 0xdc) = 0x40;
          }
          *(byte *)(plVar22[1] + 0x3c) = *(byte *)(plVar22[1] + 0x3c) | 2;
          break;
        case '\x05':
          if (*(int *)(param_1 + 0xbec) == 0) {
            if (pcVar31[4] != '\0') {
              *(char *)((longlong)plVar22 + 0xf4) = pcVar31[4];
            }
            if (*(char *)((longlong)local_110 + 0x3b) != '\0') goto switchD_180892e4a_default;
            if ((*(byte *)((longlong)plVar22 + 0xf4) & 0xf0) == 0xf0) {
              *(uint *)(local_110 + 8) =
                   *(int *)(local_110 + 8) + (*(byte *)((longlong)plVar22 + 0xf4) & 0xf) * 4;
            }
            if ((*(byte *)((longlong)plVar22 + 0xf4) & 0xf0) == 0xe0) {
              *(uint *)(local_110 + 8) =
                   *(int *)(local_110 + 8) + (*(byte *)((longlong)plVar22 + 0xf4) & 0xf);
            }
          }
          else {
            if (0xdf < *(byte *)((longlong)plVar22 + 0xf4)) goto switchD_180892e4a_default;
            if (*(char *)((longlong)local_110 + 0x3b) == '\0') {
              *(uint *)(local_110 + 8) =
                   *(int *)(local_110 + 8) + (uint)*(byte *)((longlong)plVar22 + 0xf4) * 4;
            }
          }
          break;
        case '\x06':
          if (*(int *)(param_1 + 0xbec) == 0) {
            if (pcVar31[4] != '\0') {
              *(char *)((longlong)plVar22 + 0xf4) = pcVar31[4];
            }
            if (*(char *)((longlong)local_110 + 0x3b) != '\0') goto switchD_180892e4a_default;
            if ((*(byte *)((longlong)plVar22 + 0xf4) & 0xf0) == 0xf0) {
              *(uint *)(local_110 + 8) =
                   *(int *)(local_110 + 8) + (*(byte *)((longlong)plVar22 + 0xf4) & 0xf) * -4;
            }
            if ((*(byte *)((longlong)plVar22 + 0xf4) & 0xf0) == 0xe0) {
              *(uint *)(local_110 + 8) =
                   *(int *)(local_110 + 8) - (*(byte *)((longlong)plVar22 + 0xf4) & 0xf);
            }
          }
          else {
            if ((*(char *)((longlong)local_110 + 0x3b) != '\0') ||
               (0xdf < *(byte *)((longlong)plVar22 + 0xf4))) goto switchD_180892e4a_default;
            *(uint *)(local_110 + 8) =
                 *(int *)(local_110 + 8) + (uint)*(byte *)((longlong)plVar22 + 0xf4) * -4;
            if (*(int *)(local_110 + 8) < 1) {
              *(byte *)((longlong)local_110 + 0x3c) = *(byte *)((longlong)local_110 + 0x3c) | 0x20;
            }
            else {
              *(byte *)((longlong)local_110 + 0x3c) = *(byte *)((longlong)local_110 + 0x3c) | 1;
            }
          }
          break;
        case '\a':
          if (*(int *)(param_1 + 0xbec) != 0) {
            if (*(char *)((longlong)local_110 + 0x3b) == '\0') {
              lVar24 = plVar22[1];
              if (*(char *)((longlong)plVar22 + 0x105) == '\0') {
                iVar14 = *(int *)(lVar24 + 0x40);
                if (iVar14 < (int)plVar22[0x20]) {
                  if ((*(byte *)(*plVar22 + 0xbe6) & 0x20) == 0) {
                    bVar16 = *(byte *)((longlong)plVar22 + 0xf4);
                  }
                  else {
                    bVar16 = *(byte *)((longlong)plVar22 + 0x104);
                  }
                  iVar14 = iVar14 + (uint)bVar16 * 4;
                  *(int *)(lVar24 + 0x40) = iVar14;
                  iVar29 = (int)plVar22[0x20];
                  if (iVar29 <= iVar14) {
LAB_1808932ca:
                    *(int *)(lVar24 + 0x40) = iVar29;
                    *(undefined1 *)((longlong)plVar22 + 0x105) = 1;
                  }
                }
                else if ((int)plVar22[0x20] < iVar14) {
                  if ((*(byte *)(*plVar22 + 0xbe6) & 0x20) == 0) {
                    bVar16 = *(byte *)((longlong)plVar22 + 0xf4);
                  }
                  else {
                    bVar16 = *(byte *)((longlong)plVar22 + 0x104);
                  }
                  iVar14 = iVar14 + (uint)bVar16 * -4;
                  *(int *)(lVar24 + 0x40) = iVar14;
                  iVar29 = (int)plVar22[0x20];
                  if (iVar14 < iVar29) goto LAB_1808932ca;
                }
                *(byte *)(lVar24 + 0x3c) = *(byte *)(lVar24 + 0x3c) | 1;
              }
            }
            goto switchD_180892e4a_default;
          }
          cVar27 = pcVar31[4];
          if (cVar27 != '\0') {
            if ((*(byte *)(param_1 + 0xbe6) & 0x20) == 0) {
              *(char *)((longlong)plVar22 + 0xf4) = cVar27;
            }
            else {
              *(char *)((longlong)plVar22 + 0x104) = cVar27;
            }
          }
          *(undefined4 *)(plVar22 + 0x20) = *(undefined4 *)((longlong)plVar22 + 0xd4);
          if (*pcVar31 != '\0') {
            *(undefined1 *)((longlong)plVar22 + 0x105) = 0;
          }
          break;
        case '\b':
          if (*(int *)(param_1 + 0xbec) == 0) {
            if (bVar23 != 0) {
              *(byte *)((longlong)plVar22 + 0x107) = bVar23;
            }
            if (bVar16 != 0) {
              *(undefined1 *)((longlong)plVar22 + 0x109) = 8;
LAB_1808941a0:
              *(byte *)(plVar22 + 0x21) = bVar16;
            }
            goto LAB_1808941ac;
          }
LAB_1808941e5:
          bVar16 = *(byte *)((longlong)local_110 + 0x3b);
LAB_1808941bf:
          if (bVar16 == 0) {
LAB_1808941c5:
            if (*(char *)((longlong)plVar22 + 0x109) == '\x15') {
              FUN_18088e030();
            }
            else {
              FUN_180894db0(plVar22);
            }
          }
        default:
switchD_180892e4a_default:
          break;
        case '\t':
          if ((*(int *)(param_1 + 0xbec) == 0) && (pcVar31[4] != '\0')) {
            *(byte *)((longlong)plVar22 + 0x117) = bVar23 + 1;
            *(byte *)(plVar22 + 0x23) = bVar16 + 1;
          }
          if (*(char *)((longlong)local_110 + 0x3b) == '\0') {
            if (*(byte *)((longlong)plVar22 + 0x117) <= *(byte *)((longlong)plVar22 + 0x116)) {
              *(int *)((longlong)plVar22 + 0xe4) = -*(int *)((longlong)plVar22 + 0xdc);
            }
            bVar16 = *(byte *)((longlong)plVar22 + 0x116) + 1;
            *(byte *)((longlong)plVar22 + 0x116) = bVar16;
            if ((uint)*(byte *)(plVar22 + 0x23) + (uint)*(byte *)((longlong)plVar22 + 0x117) <=
                (uint)bVar16) {
              *(undefined1 *)((longlong)plVar22 + 0x116) = 0;
            }
            *(byte *)((longlong)local_110 + 0x3c) = *(byte *)((longlong)local_110 + 0x3c) | 2;
          }
          goto switchD_180892e4a_default;
        case '\n':
          if ((*(int *)(param_1 + 0xbec) == 0) && (pcVar31[4] != '\0')) {
            *(char *)((longlong)plVar22 + 0x119) = pcVar31[4];
          }
          if ((*(char *)((longlong)local_110 + 0x3b) == '\0') &&
             (bVar16 = *(byte *)((longlong)plVar22 + 0x119), bVar16 != 0)) {
            iVar14 = *(int *)(param_1 + 0xbec);
            bVar23 = bVar16 >> 4;
            iVar14 = iVar14 + (iVar14 / 3 + (iVar14 >> 0x1f) +
                              (int)(((longlong)iVar14 / 3 + ((longlong)iVar14 >> 0x3f) & 0xffffffffU
                                    ) >> 0x1f)) * -3;
            if (iVar14 == 1) {
              if ((*(byte *)(param_1 + 0xbe6) & 8) == 0) {
                uVar26 = *(uint *)(local_110[5] + 8);
LAB_180893467:
                *(uint *)(local_110 + 10) =
                     *(int *)(local_110 + 10) +
                     ((uint)(*(int *)(&DAT_180cf1b20 +
                                     ((ulonglong)bVar23 +
                                     (ulonglong)*(byte *)((longlong)plVar22 + 0xd1)) * 4) * 0x20ab)
                      / uVar26 -
                     (uint)(*(int *)(&DAT_180cf1b20 +
                                    (ulonglong)*(byte *)((longlong)plVar22 + 0xd1) * 4) * 0x20ab) /
                     uVar26);
                goto LAB_1808934a1;
              }
              *(uint *)(local_110 + 10) = *(int *)(local_110 + 10) + (uint)bVar23 * -0x40;
              *(byte *)((longlong)local_110 + 0x3c) = *(byte *)((longlong)local_110 + 0x3c) | 1;
            }
            else if (iVar14 == 2) {
              if ((*(byte *)(param_1 + 0xbe6) & 8) == 0) {
                uVar26 = *(uint *)(local_110[5] + 8);
                bVar23 = bVar16 & 0xf;
                goto LAB_180893467;
              }
              *(uint *)(local_110 + 10) = *(int *)(local_110 + 10) + (uint)(bVar16 & 0xf) * -0x40;
              *(byte *)((longlong)local_110 + 0x3c) = *(byte *)((longlong)local_110 + 0x3c) | 1;
            }
            else {
LAB_1808934a1:
              *(byte *)((longlong)local_110 + 0x3c) = *(byte *)((longlong)local_110 + 0x3c) | 1;
            }
          }
          goto switchD_180892e4a_default;
        case '\v':
          if (*(int *)(param_1 + 0xbec) == 0) {
            if (pcVar31[4] != '\0') {
              *(char *)((longlong)plVar22 + 0xf9) = pcVar31[4];
            }
            if (*(char *)((longlong)local_110 + 0x3b) != '\0') goto switchD_180892e4a_default;
            bVar16 = *(byte *)((longlong)plVar22 + 0xf9);
            if ((bVar16 & 0xf) == 0xf) {
              *(int *)((longlong)plVar22 + 0xdc) =
                   *(int *)((longlong)plVar22 + 0xdc) + (uint)(bVar16 >> 4);
            }
            else if ((bVar16 & 0xf0) == 0xf0) {
              *(int *)((longlong)plVar22 + 0xdc) =
                   *(int *)((longlong)plVar22 + 0xdc) - (bVar16 & 0xf);
            }
            if (*(int *)((longlong)plVar22 + 0xdc) < 0x41) {
              if (*(int *)((longlong)plVar22 + 0xdc) < 0) {
                *(undefined4 *)((longlong)plVar22 + 0xdc) = 0;
              }
            }
            else {
              *(undefined4 *)((longlong)plVar22 + 0xdc) = 0x40;
            }
            if ((*(byte *)(param_1 + 0xbe6) & 0x10) != 0) break;
            goto LAB_1808941c5;
          }
          if (*(char *)((longlong)local_110 + 0x3b) != '\0') goto switchD_180892e4a_default;
          if (*(char *)((longlong)plVar22 + 0x109) == '\x15') {
            FUN_18088e030();
          }
          else {
            FUN_180894db0(plVar22);
          }
          bVar16 = *(byte *)((longlong)plVar22 + 0xf9);
          lVar24 = plVar22[1];
          if ((bVar16 & 0xf) == 0) {
            *(int *)((longlong)plVar22 + 0xdc) =
                 *(int *)((longlong)plVar22 + 0xdc) + (uint)(bVar16 >> 4);
          }
          if ((bVar16 & 0xf0) == 0) {
            *(int *)((longlong)plVar22 + 0xdc) = *(int *)((longlong)plVar22 + 0xdc) - (bVar16 & 0xf)
            ;
          }
          iVar14 = *(int *)((longlong)plVar22 + 0xdc);
          if (iVar14 < 0x41) goto LAB_18089359c;
LAB_1808935ac:
          *(undefined4 *)((longlong)plVar22 + 0xdc) = 0x40;
LAB_1808935b9:
          *(byte *)(lVar24 + 0x3c) = *(byte *)(lVar24 + 0x3c) | 2;
          break;
        case '\f':
          if (*(int *)(param_1 + 0xbec) == 0) {
            if (pcVar31[4] != '\0') {
              *(char *)((longlong)plVar22 + 0xf9) = pcVar31[4];
            }
            *(undefined4 *)(plVar22 + 0x20) = *(undefined4 *)((longlong)plVar22 + 0xd4);
            if (*pcVar31 != '\0') {
              *(undefined1 *)((longlong)plVar22 + 0x105) = 0;
            }
            cVar27 = *(char *)((longlong)local_110 + 0x3b);
            goto LAB_180892f9d;
          }
          if (*(char *)((longlong)local_110 + 0x3b) == '\0') {
            lVar24 = plVar22[1];
            if (*(char *)((longlong)plVar22 + 0x105) == '\0') {
              iVar14 = *(int *)(lVar24 + 0x40);
              if (iVar14 < (int)plVar22[0x20]) {
                if ((*(byte *)(*plVar22 + 0xbe6) & 0x20) == 0) {
                  bVar16 = *(byte *)((longlong)plVar22 + 0xf4);
                }
                else {
                  bVar16 = *(byte *)((longlong)plVar22 + 0x104);
                }
                iVar14 = iVar14 + (uint)bVar16 * 4;
                *(int *)(lVar24 + 0x40) = iVar14;
                iVar29 = (int)plVar22[0x20];
                if (iVar29 <= iVar14) {
LAB_18089369a:
                  *(int *)(lVar24 + 0x40) = iVar29;
                  *(undefined1 *)((longlong)plVar22 + 0x105) = 1;
                }
              }
              else if ((int)plVar22[0x20] < iVar14) {
                if ((*(byte *)(*plVar22 + 0xbe6) & 0x20) == 0) {
                  bVar16 = *(byte *)((longlong)plVar22 + 0xf4);
                }
                else {
                  bVar16 = *(byte *)((longlong)plVar22 + 0x104);
                }
                iVar14 = iVar14 + (uint)bVar16 * -4;
                *(int *)(lVar24 + 0x40) = iVar14;
                iVar29 = (int)plVar22[0x20];
                if (iVar14 < iVar29) goto LAB_18089369a;
              }
              *(byte *)(lVar24 + 0x3c) = *(byte *)(lVar24 + 0x3c) | 1;
            }
            bVar16 = *(byte *)((longlong)plVar22 + 0xf9);
            lVar24 = plVar22[1];
            if ((bVar16 & 0xf) == 0) {
              *(int *)((longlong)plVar22 + 0xdc) =
                   *(int *)((longlong)plVar22 + 0xdc) + (uint)(bVar16 >> 4);
            }
            if ((bVar16 & 0xf0) == 0) {
              *(int *)((longlong)plVar22 + 0xdc) =
                   *(int *)((longlong)plVar22 + 0xdc) - (bVar16 & 0xf);
            }
            iVar14 = *(int *)((longlong)plVar22 + 0xdc);
            if (0x40 < iVar14) goto LAB_1808935ac;
LAB_18089359c:
            if (iVar14 < 0) {
              *(undefined4 *)((longlong)plVar22 + 0xdc) = 0;
            }
            goto LAB_1808935b9;
          }
          goto switchD_180892e4a_default;
        case '\r':
          if (*(int *)(param_1 + 0xbec) != 0) goto switchD_180892e4a_default;
          bVar16 = pcVar31[4];
          *(uint *)((longlong)plVar22 + 0xec) = (uint)bVar16;
          if (0x40 < bVar16) {
            *(undefined4 *)((longlong)plVar22 + 0xec) = 0x40;
          }
          break;
        case '\x0e':
          if (*(int *)(param_1 + 0xbec) == 0) {
            if (pcVar31[4] != '\0') {
              *(char *)((longlong)plVar22 + 0x124) = pcVar31[4];
            }
            if (*(char *)((longlong)local_110 + 0x3b) == '\0') {
              bVar16 = *(byte *)((longlong)plVar22 + 0x124);
              if ((bVar16 & 0xf) != 0xf) {
                bVar33 = (bVar16 & 0xf0) == 0xf0;
                goto LAB_1808938b4;
              }
              *(int *)((longlong)plVar22 + 0xec) =
                   *(int *)((longlong)plVar22 + 0xec) + (uint)(bVar16 >> 4);
LAB_1808938bf:
              if (*(int *)((longlong)plVar22 + 0xec) < 0x41) {
                if (*(int *)((longlong)plVar22 + 0xec) < 0) {
                  *(undefined4 *)((longlong)plVar22 + 0xec) = 0;
                }
                break;
              }
              *(undefined4 *)((longlong)plVar22 + 0xec) = 0x40;
            }
          }
          else if (*(char *)((longlong)local_110 + 0x3b) == '\0') {
            bVar16 = *(byte *)((longlong)plVar22 + 0x124);
            if ((bVar16 & 0xf) == 0) {
              *(int *)((longlong)plVar22 + 0xec) =
                   *(int *)((longlong)plVar22 + 0xec) + (uint)(bVar16 >> 4);
            }
            bVar33 = (bVar16 & 0xf0) == 0;
LAB_1808938b4:
            if (bVar33) {
              *(int *)((longlong)plVar22 + 0xec) =
                   *(int *)((longlong)plVar22 + 0xec) - (bVar16 & 0xf);
            }
            goto LAB_1808938bf;
          }
          goto switchD_180892e4a_default;
        case '\x0f':
          if ((*(int *)(param_1 + 0xbec) == 0) && (local_110[5] != (undefined *)0x0)) {
            if (pcVar31[4] != 0) {
              *(uint *)(plVar22 + 0x1d) = (uint)(byte)pcVar31[4];
            }
            uVar28 = (uint)*(byte *)((longlong)plVar22 + 0x12e) * 0x10000 +
                     (int)plVar22[0x1d] * 0x100;
            uVar21 = *(int *)(local_110[5] + 0x14) + *(int *)(local_110[5] + 0x10);
            uVar26 = uVar21 - 1;
            if (uVar28 < uVar21) {
              uVar26 = uVar28;
            }
            *(uint *)(local_110 + 0xb) = uVar26;
          }
          goto switchD_180892e4a_default;
        case '\x10':
          if (*(int *)(param_1 + 0xbec) == 0) {
            if (pcVar31[4] != '\0') {
              *(char *)((longlong)plVar22 + 0xfa) = pcVar31[4];
            }
            if (*(char *)((longlong)local_110 + 0x3b) == '\0') {
              bVar16 = *(byte *)((longlong)plVar22 + 0xfa);
              if ((bVar16 & 0xf) == 0xf) {
                *(uint *)(plVar22 + 0x1c) = (int)plVar22[0x1c] + (uint)(bVar16 >> 4);
              }
              else if ((bVar16 & 0xf0) == 0xf0) {
                *(uint *)(plVar22 + 0x1c) = (int)plVar22[0x1c] - (bVar16 & 0xf);
              }
              if ((int)plVar22[0x1c] < 0x41) {
                if ((int)plVar22[0x1c] < 0) {
                  *(undefined4 *)(plVar22 + 0x1c) = 0;
                }
                break;
              }
              *(undefined4 *)(plVar22 + 0x1c) = 0x40;
            }
          }
          else if (*(char *)((longlong)local_110 + 0x3b) == '\0') {
            bVar16 = *(byte *)((longlong)plVar22 + 0xfa);
            if ((bVar16 & 0xf) == 0) {
              *(uint *)(plVar22 + 0x1c) = (int)plVar22[0x1c] - (uint)(bVar16 >> 4);
            }
            if ((bVar16 & 0xf0) == 0) {
              *(uint *)(plVar22 + 0x1c) = (int)plVar22[0x1c] + (bVar16 & 0xf);
            }
            if ((int)plVar22[0x1c] < 0x41) {
              if ((int)plVar22[0x1c] < 0) {
                *(undefined4 *)(plVar22 + 0x1c) = 0;
              }
            }
            else {
              *(undefined4 *)(plVar22 + 0x1c) = 0x40;
            }
            *(byte *)(plVar22[1] + 0x3c) = *(byte *)(plVar22[1] + 0x3c) | 4;
            break;
          }
          goto switchD_180892e4a_default;
        case '\x11':
          if ((*(int *)(param_1 + 0xbec) == 0) && (pcVar31[4] != '\0')) {
            *(byte *)((longlong)plVar22 + 0xfb) = bVar23;
            *(byte *)((longlong)plVar22 + 0xfc) = bVar16;
          }
          if (*(byte *)((longlong)plVar22 + 0xfd) != 0) {
            if ((*(char *)((longlong)local_110 + 0x3b) != '\0') ||
               (*(byte *)((longlong)plVar22 + 0xfc) == 0)) goto switchD_180892e4a_default;
            if ((uint)*(byte *)((longlong)plVar22 + 0xfd) %
                (uint)*(byte *)((longlong)plVar22 + 0xfc) != 0) goto LAB_180893aa0;
            if (*(char *)((longlong)plVar22 + 0xfb) != '\0') {
              switch(*(char *)((longlong)plVar22 + 0xfb)) {
              case '\x01':
                *(int *)((longlong)plVar22 + 0xdc) = *(int *)((longlong)plVar22 + 0xdc) + -1;
                break;
              case '\x02':
                *(int *)((longlong)plVar22 + 0xdc) = *(int *)((longlong)plVar22 + 0xdc) + -2;
                break;
              case '\x03':
                *(int *)((longlong)plVar22 + 0xdc) = *(int *)((longlong)plVar22 + 0xdc) + -4;
                break;
              case '\x04':
                *(int *)((longlong)plVar22 + 0xdc) = *(int *)((longlong)plVar22 + 0xdc) + -8;
                break;
              case '\x05':
                *(int *)((longlong)plVar22 + 0xdc) = *(int *)((longlong)plVar22 + 0xdc) + -0x10;
                break;
              case '\x06':
                *(undefined4 *)((longlong)plVar22 + 0xdc) = 0;
                goto LAB_180893a62;
              case '\a':
                *(int *)((longlong)plVar22 + 0xdc) = *(int *)((longlong)plVar22 + 0xdc) >> 1;
                break;
              case '\t':
                *(int *)((longlong)plVar22 + 0xdc) = *(int *)((longlong)plVar22 + 0xdc) + 1;
                break;
              case '\n':
                *(int *)((longlong)plVar22 + 0xdc) = *(int *)((longlong)plVar22 + 0xdc) + 2;
                break;
              case '\v':
                *(int *)((longlong)plVar22 + 0xdc) = *(int *)((longlong)plVar22 + 0xdc) + 4;
                break;
              case '\f':
                *(int *)((longlong)plVar22 + 0xdc) = *(int *)((longlong)plVar22 + 0xdc) + 8;
                break;
              case '\r':
                *(int *)((longlong)plVar22 + 0xdc) = *(int *)((longlong)plVar22 + 0xdc) + 0x10;
                break;
              case '\x0f':
                *(int *)((longlong)plVar22 + 0xdc) = *(int *)((longlong)plVar22 + 0xdc) << 1;
              }
LAB_180893a62:
              if (*(int *)((longlong)plVar22 + 0xdc) < 0x41) {
                if (*(int *)((longlong)plVar22 + 0xdc) < 0) {
                  *(undefined4 *)((longlong)plVar22 + 0xdc) = 0;
                }
              }
              else {
                *(undefined4 *)((longlong)plVar22 + 0xdc) = 0x40;
              }
              *(byte *)((longlong)local_110 + 0x3c) = *(byte *)((longlong)local_110 + 0x3c) | 2;
            }
            *(byte *)((longlong)local_110 + 0x3c) = *(byte *)((longlong)local_110 + 0x3c) | 4;
            *(byte *)((longlong)local_110 + 0x3c) = *(byte *)((longlong)local_110 + 0x3c) | 8;
          }
LAB_180893aa0:
          *(char *)((longlong)plVar22 + 0xfd) = *(char *)((longlong)plVar22 + 0xfd) + '\x01';
          goto switchD_180892e4a_default;
        case '\x12':
          if (*(int *)(param_1 + 0xbec) == 0) {
            if (bVar23 != 0) {
              *(byte *)((longlong)plVar22 + 0x10b) = bVar23;
            }
            if (bVar16 != 0) {
              *(byte *)((longlong)plVar22 + 0x10c) = bVar16;
            }
          }
          if (*(char *)((longlong)local_110 + 0x3b) == '\0') {
            bVar16 = *(byte *)((longlong)plVar22 + 0x10a);
            cVar27 = (char)plVar22[0x25];
            if (cVar27 == '\0') {
LAB_180893b0f:
              bVar23 = (&DAT_180cf17e0)[bVar16 & 0x1f];
LAB_180893b1b:
              *(uint *)((longlong)plVar22 + 0xe4) = (uint)bVar23;
            }
            else {
              if (cVar27 == '\x01') {
                bVar23 = ~(bVar16 << 3);
                if (-1 < (char)bVar16) {
                  bVar23 = bVar16 << 3;
                }
                goto LAB_180893b1b;
              }
              if (cVar27 == '\x02') {
                *(undefined4 *)((longlong)plVar22 + 0xe4) = 0xff;
              }
              else if (cVar27 == '\x03') goto LAB_180893b0f;
            }
            iVar14 = (int)((uint)*(byte *)((longlong)plVar22 + 0x10c) *
                          *(int *)((longlong)plVar22 + 0xe4)) >> 6;
            *(int *)((longlong)plVar22 + 0xe4) = iVar14;
            if ((char)bVar16 < '\0') {
              if ((short)(*(short *)((longlong)plVar22 + 0xdc) - (short)iVar14) < 0) {
                iVar14 = *(int *)((longlong)plVar22 + 0xdc);
              }
              *(int *)((longlong)plVar22 + 0xe4) = -iVar14;
            }
            else if (0x40 < *(int *)((longlong)plVar22 + 0xdc) + iVar14) {
              *(int *)((longlong)plVar22 + 0xe4) = 0x40 - *(int *)((longlong)plVar22 + 0xdc);
            }
            cVar27 = bVar16 + *(char *)((longlong)plVar22 + 0x10b);
            *(char *)((longlong)plVar22 + 0x10a) = cVar27;
            if ('\x1f' < cVar27) {
              *(char *)((longlong)plVar22 + 0x10a) = cVar27 + -0x40;
            }
            *(byte *)(plVar22[1] + 0x3c) = *(byte *)(plVar22[1] + 0x3c) | 2;
          }
          goto switchD_180892e4a_default;
        case '\x13':
          if (pcVar31[4] != '\0') {
            *(char *)((longlong)plVar22 + 0x125) = pcVar31[4];
          }
          bVar16 = *(byte *)((longlong)plVar22 + 0x125);
          bVar23 = bVar16 & 0xf;
          switch(bVar16 >> 4) {
          case 3:
            if (*(int *)(param_1 + 0xbec) == 0) {
              *(byte *)((longlong)plVar22 + 0x127) = bVar16 & 3;
            }
            break;
          case 4:
            if (*(int *)(param_1 + 0xbec) == 0) {
              *(byte *)(plVar22 + 0x25) = bVar16 & 3;
            }
            break;
          case 5:
            if (*(int *)(param_1 + 0xbec) == 0) {
              *(byte *)((longlong)plVar22 + 0x129) = bVar16 & 3;
            }
            break;
          case 6:
            if (*(int *)(param_1 + 0xbec) == 0) {
              *(uint *)(param_1 + 0xc04) = (uint)bVar23;
            }
            break;
          case 7:
            switch(bVar23) {
            case 0:
              if ((*(int *)(param_1 + 0xbec) == 0) && ((*(byte *)(param_1 + 0xbe6) & 4) != 0)) {
                for (plVar5 = (longlong *)plVar22[1]; plVar5 != plVar22 + 1;
                    plVar5 = (longlong *)*plVar5) {
                  if (*(char *)((longlong)plVar5 + 0x3b) != '\0') {
                    *(byte *)((longlong)plVar5 + 0x3c) = *(byte *)((longlong)plVar5 + 0x3c) | 0x20;
                  }
                }
              }
              break;
            case 1:
              if ((*(int *)(param_1 + 0xbec) == 0) && ((*(byte *)(param_1 + 0xbe6) & 4) != 0)) {
                for (plVar5 = (longlong *)plVar22[1]; plVar5 != plVar22 + 1;
                    plVar5 = (longlong *)*plVar5) {
                  if (*(char *)((longlong)plVar5 + 0x3b) != '\0') {
                    lVar24 = *(longlong *)(param_1 + 0x900);
                    *(undefined1 *)((longlong)plVar5 + 0xbc) = 1;
                    if (((*(byte *)((longlong)plVar5 + 0x3e) & 1) == 0) ||
                       ((*(byte *)((ulonglong)*(byte *)(plVar5 + 7) * 0x618 + lVar24 + 0x400) & 4)
                        != 0)) {
                      *(undefined1 *)((longlong)plVar5 + 0xac) = 1;
                    }
                  }
                }
              }
              break;
            case 2:
              if ((*(int *)(param_1 + 0xbec) == 0) && ((*(byte *)(param_1 + 0xbe6) & 4) != 0)) {
                for (plVar5 = (longlong *)plVar22[1]; plVar5 != plVar22 + 1;
                    plVar5 = (longlong *)*plVar5) {
                  if (*(char *)((longlong)plVar5 + 0x3b) != '\0') {
                    *(undefined1 *)((longlong)plVar5 + 0xac) = 1;
                  }
                }
              }
              break;
            case 3:
              if (*(int *)(param_1 + 0xbec) == 0) {
                if ((*(byte *)(param_1 + 0xbe6) & 4) != 0) {
                  *(undefined1 *)((longlong)local_110 + 0x3d) = 0;
                }
                goto LAB_180894418;
              }
              break;
            case 4:
              if (*(int *)(param_1 + 0xbec) == 0) {
                if ((*(byte *)(param_1 + 0xbe6) & 4) != 0) {
                  *(undefined1 *)((longlong)local_110 + 0x3d) = 1;
                }
                goto LAB_180894418;
              }
              break;
            case 5:
              if (*(int *)(param_1 + 0xbec) == 0) {
                if ((*(byte *)(param_1 + 0xbe6) & 4) != 0) {
                  *(undefined1 *)((longlong)local_110 + 0x3d) = 2;
                }
                goto LAB_180894418;
              }
              break;
            case 6:
              if (*(int *)(param_1 + 0xbec) == 0) {
                if ((*(byte *)(param_1 + 0xbe6) & 4) != 0) {
                  *(undefined1 *)((longlong)local_110 + 0x3d) = 3;
                }
                goto LAB_180894418;
              }
              break;
            case 7:
              if (*(int *)(param_1 + 0xbec) == 0) {
                if ((*(byte *)(param_1 + 0xbe6) & 4) != 0) {
                  *(byte *)((longlong)local_110 + 0x3e) =
                       *(byte *)((longlong)local_110 + 0x3e) & 0xfe;
                }
                goto LAB_180894418;
              }
              break;
            case 8:
              if (*(int *)(param_1 + 0xbec) == 0) {
                if ((*(byte *)(param_1 + 0xbe6) & 4) != 0) {
                  *(byte *)((longlong)local_110 + 0x3e) = *(byte *)((longlong)local_110 + 0x3e) | 1;
                }
                goto LAB_180894418;
              }
            }
            goto switchD_180892e4a_default;
          case 8:
            if (*(int *)(param_1 + 0xbec) == 0) {
              uVar26 = (uint)bVar23 * 4;
              goto LAB_180893f4e;
            }
            goto switchD_180892e4a_default;
          case 9:
            if ((*(int *)(param_1 + 0xbec) == 0) && (*(char *)((longlong)local_110 + 0x3b) == '\0'))
            {
              if (bVar23 == 0) {
                *(byte *)((longlong)local_110 + 0x3c) = *(byte *)((longlong)local_110 + 0x3c) | 0x40
                ;
              }
              else if (bVar23 == 1) {
                *(byte *)((longlong)local_110 + 0x3c) = *(byte *)((longlong)local_110 + 0x3c) | 0x10
                ;
              }
              else {
                if (bVar23 != 0xe) {
                  if (bVar23 == 0xf) {
                    *(byte *)((longlong)local_110 + 0x3c) =
                         *(byte *)((longlong)local_110 + 0x3c) | 1;
                    *(undefined4 *)((longlong)local_110 + 0x5c) = 0xffffffff;
                  }
                  break;
                }
                *(byte *)((longlong)local_110 + 0x3c) = *(byte *)((longlong)local_110 + 0x3c) | 1;
                *(undefined4 *)((longlong)local_110 + 0x5c) = 1;
              }
            }
            goto switchD_180892e4a_default;
          case 10:
            if (*(int *)(param_1 + 0xbec) == 0) {
              *(byte *)((longlong)plVar22 + 0x12e) = bVar23;
            }
            break;
          case 0xb:
            if (*(int *)(param_1 + 0xbec) == 0) {
              if (bVar23 == 0) {
                *(undefined4 *)((longlong)plVar22 + 0x11c) = *(undefined4 *)(param_1 + 0xbf8);
              }
              else {
                if ((int)plVar22[0x24] == 0) {
                  uVar26 = (uint)bVar23;
                }
                else {
                  uVar26 = (int)plVar22[0x24] - 1;
                }
                *(uint *)(plVar22 + 0x24) = uVar26;
                if (((uVar26 != 0) &&
                    (*(undefined4 *)(param_1 + 0xc08) = *(undefined4 *)((longlong)plVar22 + 0x11c),
                    *(longlong *)(param_1 + 0x288) != 0)) &&
                   (iVar14 = *(int *)((longlong)plVar22 + 0x11c),
                   iVar14 <= *(int *)(param_1 + 0xbf8))) {
                  do {
                    iVar29 = *(int *)(param_1 + 0xbfc) * 0x100 + iVar14;
                    iVar14 = iVar14 + 1;
                    *(undefined1 *)((longlong)iVar29 + *(longlong *)(param_1 + 0x288)) = 0;
                  } while (iVar14 <= *(int *)(param_1 + 0xbf8));
                }
              }
            }
            goto switchD_180892e4a_default;
          case 0xc:
            uVar26 = *(uint *)(param_1 + 0xbec);
            if ((uVar26 == 0) || ((uVar26 != bVar23 && ((uVar26 != 1 || (bVar23 != 0))))))
            goto switchD_180892e4a_default;
            *(undefined4 *)((longlong)plVar22 + 0xdc) = 0;
            *(byte *)((longlong)local_110 + 0x3c) = *(byte *)((longlong)local_110 + 0x3c) | 0x20;
            break;
          default:
            goto switchD_180892e4a_default;
          case 0xe:
            if (*(int *)(param_1 + 0xbec) == 0) {
              *(uint *)(param_1 + 0xc00) = (uint)bVar23 * *(int *)(param_1 + 0xbf0);
            }
          }
          break;
        case '\x14':
          if ((*(int *)(param_1 + 0xbec) == 0) && (0x1f < (byte)pcVar31[4])) {
            FUN_1808e98f0(param_1,pcVar31[4]);
          }
          else if ((byte)pcVar31[4] < 0x20) {
            if (bVar23 == 0) {
              FUN_1808e98f0(param_1,*(int *)(param_1 + 0xbf4) - (uint)bVar16);
            }
            else if (bVar16 == 1) {
              FUN_1808e98f0(param_1,*(int *)(param_1 + 0xbf4) + 1);
            }
          }
          goto switchD_180892e4a_default;
        case '\x15':
          if (*(int *)(param_1 + 0xbec) != 0) goto LAB_1808941e5;
          if (bVar23 != 0) {
            *(byte *)((longlong)plVar22 + 0x107) = bVar23;
          }
          if (bVar16 != 0) {
            *(undefined1 *)((longlong)plVar22 + 0x109) = 0x15;
            goto LAB_1808941a0;
          }
LAB_1808941ac:
          if (*(char *)((longlong)local_110 + 0x3b) == '\0') {
            bVar16 = *(byte *)(param_1 + 0xbe6) & 0x10;
            goto LAB_1808941bf;
          }
          goto switchD_180892e4a_default;
        case '\x16':
          if (*(int *)(param_1 + 0xbec) != 0) goto switchD_180892e4a_default;
          bVar16 = pcVar31[4];
          *(uint *)(param_1 + 0xbe0) = (uint)bVar16;
          if (0x80 < bVar16) {
            *(undefined4 *)(param_1 + 0xbe0) = 0x80;
          }
          break;
        case '\x17':
          if (*(int *)(param_1 + 0xbec) == 0) {
            if (pcVar31[4] != '\0') {
              *(char *)(param_1 + 0xbe4) = pcVar31[4];
            }
            bVar16 = *(byte *)(param_1 + 0xbe4);
            if ((bVar16 & 0xf) == 0xf) {
              *(int *)(param_1 + 0xbe0) = *(int *)(param_1 + 0xbe0) + (uint)(bVar16 >> 4);
            }
            else if ((bVar16 & 0xf0) == 0xf0) {
              *(int *)(param_1 + 0xbe0) = *(int *)(param_1 + 0xbe0) - (bVar16 & 0xf);
            }
          }
          else {
            bVar16 = *(byte *)(param_1 + 0xbe4);
            piVar19 = (int *)(param_1 + 0xbe0);
            if ((bVar16 & 0xf) == 0) {
              *piVar19 = *piVar19 + (uint)(bVar16 >> 4);
            }
            if ((bVar16 & 0xf0) == 0) {
              *piVar19 = *piVar19 - (bVar16 & 0xf);
            }
          }
          piVar19 = (int *)(param_1 + 0xbe0);
          if (0x80 < *piVar19) {
            *piVar19 = 0x80;
            goto switchD_180892e4a_default;
          }
          if (*piVar19 < 0) {
            *piVar19 = 0;
          }
          break;
        case '\x18':
          if (*(int *)(param_1 + 0xbec) != 0) goto switchD_180892e4a_default;
          uVar26 = (uint)((byte)pcVar31[4] >> 2);
LAB_180893f4e:
          *(uint *)(plVar22 + 0x1c) = uVar26;
          if (*(char *)((longlong)local_110 + 0x3b) == '\0') {
            *(uint *)(local_110 + 9) = uVar26;
            *(byte *)((longlong)local_110 + 0x3c) = *(byte *)((longlong)local_110 + 0x3c) | 4;
            *(byte *)((longlong)local_110 + 0x3c) = *(byte *)((longlong)local_110 + 0x3c) | 0x40;
          }
          break;
        case '\x19':
          if (*(int *)(param_1 + 0xbec) == 0) {
            if (bVar23 != 0) {
              *(byte *)((longlong)plVar22 + 0x114) = bVar23;
            }
            if (bVar16 != 0) {
              *(byte *)((longlong)plVar22 + 0x115) = bVar16;
            }
          }
          if (*(char *)((longlong)local_110 + 0x3b) == '\0') {
            cVar27 = *(char *)((longlong)plVar22 + 0x129);
            lVar24 = plVar22[1];
            if (cVar27 == '\0') {
LAB_18089435f:
              iVar14 = (int)(char)(&DAT_180cf1800)[(int)plVar22[0x22]];
LAB_18089436f:
              *(int *)(lVar24 + 0x54) = iVar14;
            }
            else {
              if (cVar27 == '\x01') {
                iVar14 = 0x80 - (int)plVar22[0x22] >> 1;
                goto LAB_18089436f;
              }
              if (cVar27 == '\x02') {
                iVar14 = 0x40;
                if (0x7f < (int)plVar22[0x22]) {
                  iVar14 = -0x40;
                }
                goto LAB_18089436f;
              }
              if (cVar27 == '\x03') goto LAB_18089435f;
            }
            iVar14 = (int)((uint)*(byte *)((longlong)plVar22 + 0x115) * *(int *)(lVar24 + 0x54)) >>
                     5;
            *(int *)(lVar24 + 0x54) = iVar14;
            if ((int)plVar22[0x22] < 0) {
              if ((short)(*(short *)(lVar24 + 0x48) - (short)iVar14) < 0) {
                iVar14 = *(int *)(lVar24 + 0x48);
              }
              *(int *)(lVar24 + 0x54) = -iVar14;
            }
            else if (0x40 < *(int *)(lVar24 + 0x48) + iVar14) {
              *(int *)(lVar24 + 0x54) = 0x40 - *(int *)(lVar24 + 0x48);
            }
            iVar14 = (int)plVar22[0x22] + (uint)*(byte *)((longlong)plVar22 + 0x114);
            *(int *)(plVar22 + 0x22) = iVar14;
            if (0xff < iVar14) {
              *(int *)(plVar22 + 0x22) = iVar14 + -0x100;
            }
            *(byte *)(lVar24 + 0x3c) = *(byte *)(lVar24 + 0x3c) | 4;
          }
          goto switchD_180892e4a_default;
        }
LAB_180894418:
        local_100 = local_100 + 1;
        iVar14 = *(int *)(param_1 + 0x3c8);
        local_114 = local_114 + 1;
      } while (local_114 < iVar14);
    }
    fVar13 = DAT_180b274c8;
    _X = DAT_180b2704c;
    fVar12 = DAT_180b26e1c;
    fVar11 = DAT_180a5ea00;
    fVar34 = DAT_180a5e9fc;
    fVar10 = DAT_180a5e9f4;
    fVar9 = DAT_180a5e9f0;
    if ((param_2 != '\0') && (local_res8 = 0, 0 < iVar14)) {
      pcVar31 = (char *)(param_1 + 0x868);
      piVar19 = (int *)(param_1 + 0x45d0);
      plVar22 = (longlong *)(param_1 + 0x3d0);
      do {
        if (-1 < *pcVar31) {
          lVar24 = *plVar22;
          puVar8 = *(undefined8 **)(lVar24 + 8);
          while (puVar8 != (undefined8 *)(lVar24 + 8)) {
            lVar17 = 0;
            puVar4 = (undefined8 *)*puVar8;
            bVar16 = *(byte *)((longlong)puVar8 + 0x3c);
            if (puVar8[5] == 0) {
              bVar16 = bVar16 & 0xf7;
              *(byte *)((longlong)puVar8 + 0x3c) = bVar16;
            }
            if ((*(byte *)(param_1 + 0xbe6) & 4) != 0) {
              lVar17 = (ulonglong)*(byte *)(puVar8 + 7) * 0x618 + *(longlong *)(param_1 + 0x900);
              if ((*(byte *)((longlong)puVar8 + 0x3e) & 1) != 0) {
                if (*(char *)(puVar8 + 0xf) == '\0') {
                  FUN_180891150(param_1,(longlong)puVar8 + 100,puVar8,
                                *(undefined1 *)(lVar17 + 0x401),lVar17 + 0x402,
                                *(undefined1 *)(lVar17 + 0x400),*(undefined1 *)(lVar17 + 0x453),
                                *(undefined1 *)(lVar17 + 0x454),*(undefined1 *)(lVar17 + 0x455),
                                *(undefined1 *)(lVar17 + 0x456),2);
                }
                else {
                  *(undefined1 *)((longlong)puVar8 + 0xac) = 1;
                  if (*(int *)(puVar8 + 0xe) == 0) {
                    *(byte *)((longlong)puVar8 + 0x3c) = bVar16 | 0x20;
                  }
                }
              }
              if (((*(byte *)(lVar17 + 0x457) & 1) != 0) && (*(char *)(puVar8 + 0x12) == '\0')) {
                FUN_180891150(param_1,(longlong)puVar8 + 0x7c,puVar8,*(undefined1 *)(lVar17 + 0x458)
                              ,lVar17 + 0x45a,*(byte *)(lVar17 + 0x457),
                              *(undefined1 *)(lVar17 + 0x4ab),*(undefined1 *)(lVar17 + 0x4ac),
                              *(undefined1 *)(lVar17 + 0x4ad),*(undefined1 *)(lVar17 + 0x4ae),4);
              }
              if (((*(byte *)(lVar17 + 0x4af) & 1) != 0) && (*(char *)(puVar8 + 0x15) == '\0')) {
                FUN_180891310(param_1,puVar8,lVar17,*(undefined1 *)(lVar24 + 0xd1));
              }
              if (*(char *)((longlong)puVar8 + 0xac) != '\0') {
                iVar14 = *(int *)(puVar8 + 0x16) - (uint)*(ushort *)(lVar17 + 0x50c);
                bVar16 = *(byte *)((longlong)puVar8 + 0x3c);
                *(int *)(puVar8 + 0x16) = iVar14;
                if (iVar14 < 0) {
                  *(undefined4 *)(puVar8 + 0x16) = 0;
                  *(byte *)((longlong)puVar8 + 0x3c) = bVar16 | 0x20;
                }
                else if (iVar14 == 0) {
                  *(byte *)((longlong)puVar8 + 0x3c) = bVar16 | 0x20;
                }
                else {
                  *(byte *)((longlong)puVar8 + 0x3c) = bVar16 | 2;
                }
              }
            }
            lVar30 = 0;
            uVar18 = puVar8[5];
            iVar14 = 0;
            cVar27 = *(char *)(uVar18 + 0x32);
            if (cVar27 == '\0') {
LAB_180894711:
              iVar14 = (int)(char)(&DAT_180cf1800)[*(int *)((longlong)puVar8 + 0xb4)];
            }
            else if (cVar27 == '\x01') {
              uVar26 = *(int *)((longlong)puVar8 + 0xb4) + 0x80U & 0x800000ff;
              if ((int)uVar26 < 0) {
                uVar26 = (uVar26 - 1 | 0xffffff00) + 1;
              }
              iVar14 = (int)(0x80 - uVar26) >> 1;
            }
            else if (cVar27 == '\x02') {
              iVar14 = 0x40;
              if (0x7f < *(int *)((longlong)puVar8 + 0xb4)) {
                iVar14 = -0x40;
              }
            }
            else if (cVar27 == '\x03') goto LAB_180894711;
            iVar29 = *(int *)(puVar8 + 10) -
                     ((int)-((uint)*(byte *)(uVar18 + 0x31) * *(int *)(puVar8 + 0x17) * iVar14) >>
                     0x16);
            *(int *)(puVar8 + 10) = iVar29;
            iVar14 = *(int *)(puVar8 + 0x17) + (uint)*(byte *)(uVar18 + 0x33) * 0x10;
            *(int *)(puVar8 + 0x17) = iVar14;
            if (0x10000 < iVar14) {
              *(undefined4 *)(puVar8 + 0x17) = 0x10000;
            }
            iVar14 = *(int *)((longlong)puVar8 + 0xb4) + (uint)*(byte *)(uVar18 + 0x30);
            *(int *)((longlong)puVar8 + 0xb4) = iVar14;
            if (0xff < iVar14) {
              *(int *)((longlong)puVar8 + 0xb4) = iVar14 + -0x100;
            }
            bVar16 = *(byte *)((longlong)puVar8 + 0x3c);
            bVar23 = bVar16 | 1;
            *(byte *)((longlong)puVar8 + 0x3c) = bVar23;
            if (iVar29 + *(int *)(puVar8 + 8) == 0) {
              bVar23 = bVar16 & 0xfe;
              *(byte *)((longlong)puVar8 + 0x3c) = bVar23;
            }
            if (*(char *)((longlong)puVar8 + 0x3b) == '\0') {
              *(undefined4 *)((longlong)puVar8 + 0x44) = *(undefined4 *)(lVar24 + 0xdc);
            }
            if ((bVar23 & 8) != 0) {
              uVar18 = uVar18 & 0xffffffffffffff00;
              lVar20 = lVar30;
              if (lVar17 != 0) {
                uVar26 = *(uint *)(lVar17 + 0x608) >> 7;
                uVar18 = (ulonglong)uVar26 & 0xffffffffffffff01;
                if ((*(byte *)(lVar17 + 0x4af) & 0x10) == 0) {
                  bVar16 = (byte)uVar26 & 1;
                  if (*(uint *)(lVar17 + 0x608) == 0xff) {
                    bVar16 = 0;
                  }
                  uVar18 = (ulonglong)bVar16;
                }
                if ((char)*(byte *)(lVar17 + 0x610) < '\0') {
                  lVar20 = *(longlong *)
                            (param_1 + 0x4438 + (ulonglong)(*(byte *)(lVar17 + 0x610) & 0x7f) * 8);
                }
              }
              if (*piVar19 != 0) {
                lVar20 = *(longlong *)(param_1 + 0x4440 + (ulonglong)(*piVar19 - 1) * 8);
              }
              if ((lVar20 != 0) && ((*(byte *)(lVar20 + 0x260) & 1) != 0)) {
                lVar20 = lVar30;
              }
              FUN_1808e9760(param_1,puVar8[5],puVar8,uVar18,lVar20);
              if ((*(int *)((longlong)puVar8 + 0x5c) < 0) && (puVar8[4] != 0)) {
                FUN_180831540(puVar8[4],*(int *)(*(longlong *)puVar8[5] + 0x44) + -1,2);
              }
            }
            if ((longlong *)puVar8[4] != (longlong *)0x0) {
              if ((*(byte *)((longlong)puVar8 + 0x3c) & 2) != 0) {
                (**(code **)(*(longlong *)puVar8[4] + 0x20))();
              }
              if ((*(byte *)((longlong)puVar8 + 0x3c) & 4) != 0) {
                iVar14 = *(int *)((longlong)puVar8 + 0x54);
                if ((*(byte *)(param_1 + 0xbe6) & 4) != 0) {
                  iVar14 = *(int *)(puVar8 + 0x11) + iVar14;
                }
                (**(code **)(*(longlong *)puVar8[4] + 0xb0))
                          ((longlong *)puVar8[4],
                           (float)(iVar14 + *(int *)(puVar8 + 9)) * fVar11 - fVar12);
              }
              if ((*(byte *)((longlong)puVar8 + 0x3c) & 1) != 0) {
                iVar14 = *(int *)(puVar8 + 10);
                if ((*(ushort *)(param_1 + 0xbe6) & 4) == 0) {
                  iVar14 = iVar14 + *(int *)(puVar8 + 8);
                }
                else if ((*(byte *)(lVar17 + 0x4af) & 0x10) == 0) {
                  iVar14 = (iVar14 - *(int *)(puVar8 + 0x14)) + *(int *)(puVar8 + 8);
                }
                else {
                  iVar14 = iVar14 + *(int *)(puVar8 + 8);
                }
                if ((*(ushort *)(param_1 + 0xbe6) & 8) != 0) {
                  powf(_X,(fVar13 - (float)iVar14) * fVar34);
                }
                FUN_180830ac0(puVar8[4]);
              }
              if (lVar17 != 0) {
                uVar26 = *(uint *)(lVar17 + 0x608);
                bVar16 = *(byte *)(lVar17 + 0x4af) & 0x10;
                if (((bVar16 != 0) || (uVar26 != 0xff)) && ((uVar26 >> 7 & 1) != 0)) {
                  iVar14 = 0x100;
                  if (bVar16 != 0) {
                    iVar14 = (int)(*(int *)(puVar8 + 0x14) + (*(int *)(puVar8 + 0x14) >> 0x1f & 3U))
                             >> 2;
                  }
                  fVar6 = fVar9;
                  if ((*(ushort *)(param_1 + 0xbe6) & 0x1000) != 0) {
                    fVar6 = fVar10;
                  }
                  powf(_X,(float)((iVar14 + 0x100) * (uVar26 & 0x7f)) * fVar6 + DAT_180b26b00);
                  if (*(longlong *)(param_1 + 0x5f0) != 0) {
                    FUN_18083c670(*(undefined8 *)
                                   (*(longlong *)(param_1 + 0x5f0) +
                                   (longlong)*(int *)(puVar8[4] + 0x1d0) * 8),0);
                    FUN_18083c670(*(undefined8 *)
                                   (*(longlong *)(param_1 + 0x5f0) +
                                   (longlong)*(int *)(puVar8[4] + 0x1d0) * 8),1);
                  }
                }
              }
              if ((*(byte *)((longlong)puVar8 + 0x3c) & 0x20) != 0) {
                if (*(longlong *)(param_1 + 0x5f0) != 0) {
                  plVar5 = (longlong *)puVar8[4];
                  (**(code **)(*plVar5 + 0x118))
                            (plVar5,*(undefined8 *)
                                     (*(longlong *)(param_1 + 0x5f0) +
                                     (longlong)(int)plVar5[0x3a] * 8));
                }
                FUN_1808318a0(puVar8[4],0x80);
                *(undefined4 *)(puVar8 + 0xb) = 0;
              }
            }
            *(undefined1 *)((longlong)puVar8 + 0x3c) = 0;
            FUN_1808e8c40(puVar8);
            puVar8 = puVar4;
          }
        }
        local_res8 = local_res8 + 1;
        plVar22 = plVar22 + 1;
        pcVar31 = pcVar31 + 1;
        piVar19 = piVar19 + 1;
      } while (local_res8 < *(int *)(param_1 + 0x3c8));
    }
  }
  return 0;
}



