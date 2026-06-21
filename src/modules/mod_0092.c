/* Module 92: address range 0x1807d9eb0 .. 0x1807e1090 */
/* 43 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1807d9eb0 @ 0x1807d9eb0 */

int FUN_1807d9eb0(int param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1807eb500(48000,0x3c0,0);
  return (*(int *)(lVar1 + 4) + *(int *)(lVar1 + 8) * 4 + 0x400) * param_1 * 4 + 0xf4;
}




/* FUN_1807d9ef0 @ 0x1807d9ef0 */

undefined8 FUN_1807d9ef0(longlong *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar2 = FUN_1807eb500(48000,0x3c0,0);
  if (param_3 < 3) {
    if ((param_1 == (longlong *)0x0) || (lVar2 == 0)) {
      uVar3 = 0xfffffff9;
    }
    else {
      memset(param_1,0,
             (longlong)
             (int)((*(int *)(lVar2 + 4) + *(int *)(lVar2 + 8) * 4 + 0x400) * param_3 * 4 + 0xf4));
      *param_1 = lVar2;
      *(uint *)(param_1 + 1) = param_3;
      *(uint *)((longlong)param_1 + 0xc) = param_3;
      param_1[4] = 1;
      *(undefined4 *)(param_1 + 5) = *(undefined4 *)(lVar2 + 0xc);
      *(undefined4 *)(param_1 + 6) = 0;
      *(undefined4 *)(param_1 + 2) = 0;
      *(undefined4 *)((longlong)param_1 + 0x2c) = 0xffffffff;
      *(undefined4 *)((longlong)param_1 + 0x34) = 1;
      *(undefined4 *)((longlong)param_1 + 0x4c) = param_4;
      *(undefined4 *)(param_1 + 7) = 1;
      *(undefined4 *)((longlong)param_1 + 0x14) = 1;
      *(undefined4 *)((longlong)param_1 + 0x1c) = 5;
      *(undefined4 *)(param_1 + 8) = 0x18;
      FUN_1807dc370(param_1,0xfbc);
      uVar1 = FUN_1807ebea0(param_2);
      *(undefined4 *)(param_1 + 4) = uVar1;
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}




/* FUN_1807da000 @ 0x1807da000 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1807da000(longlong param_1,int param_2)

{
  uint uVar1;
  ulonglong uVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar4 = 0;
  fVar8 = 0.0;
  fVar7 = 0.0;
  if (3 < param_2) {
    uVar1 = (param_2 - 4U >> 2) + 1;
    uVar2 = (ulonglong)uVar1;
    iVar4 = uVar1 * 4;
    pfVar3 = (float *)(param_1 + 8);
    do {
      fVar5 = pfVar3[-2];
      fVar6 = fVar5;
      if (fVar7 <= fVar5) {
        fVar6 = fVar7;
      }
      if (fVar5 <= fVar8) {
        fVar5 = fVar8;
      }
      if (fVar5 <= pfVar3[-1]) {
        fVar5 = pfVar3[-1];
      }
      if (pfVar3[-1] <= fVar6) {
        fVar6 = pfVar3[-1];
      }
      if (fVar5 <= *pfVar3) {
        fVar5 = *pfVar3;
      }
      if (*pfVar3 <= fVar6) {
        fVar6 = *pfVar3;
      }
      fVar8 = fVar5;
      if (fVar5 <= pfVar3[1]) {
        fVar8 = pfVar3[1];
      }
      fVar7 = fVar6;
      if (pfVar3[1] <= fVar6) {
        fVar7 = pfVar3[1];
      }
      uVar2 = uVar2 - 1;
      pfVar3 = pfVar3 + 4;
    } while (uVar2 != 0);
  }
  if (iVar4 < param_2) {
    pfVar3 = (float *)(param_1 + (longlong)iVar4 * 4);
    uVar2 = (ulonglong)(uint)(param_2 - iVar4);
    fVar5 = fVar7;
    fVar6 = fVar8;
    do {
      fVar8 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      fVar7 = fVar8;
      if (fVar5 <= fVar8) {
        fVar7 = fVar5;
      }
      if (fVar8 <= fVar6) {
        fVar8 = fVar6;
      }
      uVar2 = uVar2 - 1;
      fVar5 = fVar7;
      fVar6 = fVar8;
    } while (uVar2 != 0);
  }
  fVar5 = (float)((uint)fVar7 ^ DAT_180b28980);
  if ((float)((uint)fVar7 ^ DAT_180b28980) <= fVar8) {
    fVar5 = fVar8;
  }
  return CONCAT44(_UNK_180b28984,fVar5);
}




/* FUN_1807da0c0 @ 0x1807da0c0 */

void FUN_1807da0c0(longlong param_1,void *param_2,int param_3,int param_4,int param_5,float *param_6
                  ,float *param_7,int param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar4 = DAT_180a320ec;
  fVar16 = *param_7;
  fVar1 = *param_6;
  if (((param_6[1] == 0.0) && (param_5 == 1)) && (param_8 == 0)) {
    iVar7 = 0;
    if (3 < param_3) {
      pfVar6 = (float *)((longlong)param_2 + 8);
      lVar9 = (longlong)(param_4 * 2);
      pfVar8 = (float *)(param_1 + lVar9 * 4);
      uVar5 = (param_3 - 4U >> 2) + 1;
      uVar11 = (ulonglong)uVar5;
      iVar7 = uVar5 * 4;
      do {
        fVar15 = pfVar8[-lVar9];
        fVar14 = pfVar8[param_4 - lVar9];
        fVar2 = pfVar8[param_4 * 3 - lVar9];
        pfVar6[-2] = fVar15 * fVar4 - fVar16;
        fVar3 = *pfVar8;
        pfVar8 = pfVar8 + param_4 * 4;
        pfVar6[-1] = fVar14 * fVar4 - fVar15 * fVar4 * fVar1;
        *pfVar6 = fVar3 * fVar4 - fVar14 * fVar4 * fVar1;
        fVar16 = fVar2 * fVar4 * fVar1;
        pfVar6[1] = fVar2 * fVar4 - fVar3 * fVar4 * fVar1;
        pfVar6 = pfVar6 + 4;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    if (iVar7 < param_3) {
      pfVar6 = (float *)((longlong)param_2 + (longlong)iVar7 * 4);
      pfVar8 = (float *)(param_1 + (longlong)(iVar7 * param_4) * 4);
      uVar11 = (ulonglong)(uint)(param_3 - iVar7);
      do {
        fVar15 = *pfVar8;
        pfVar8 = pfVar8 + param_4;
        fVar14 = fVar15 * fVar4 - fVar16;
        fVar16 = fVar15 * fVar4 * fVar1;
        *pfVar6 = fVar14;
        pfVar6 = pfVar6 + 1;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
  }
  else {
    iVar7 = param_3 / param_5;
    if (param_5 != 1) {
      memset(param_2,0,(longlong)param_3 * 4);
    }
    fVar4 = DAT_180a320ec;
    iVar13 = 0;
    if (3 < iVar7) {
      lVar12 = (longlong)(param_5 * 2);
      lVar9 = (longlong)(param_4 * 2);
      pfVar6 = (float *)((longlong)param_2 + lVar12 * 4);
      pfVar8 = (float *)(param_1 + lVar9 * 4);
      uVar5 = (iVar7 - 4U >> 2) + 1;
      uVar11 = (ulonglong)uVar5;
      iVar13 = uVar5 * 4;
      do {
        fVar15 = pfVar8[param_4 - lVar9];
        pfVar6[-lVar12] = pfVar8[-lVar9] * fVar4;
        fVar14 = *pfVar8;
        pfVar6[param_5 - lVar12] = fVar15 * fVar4;
        fVar15 = pfVar8[param_4 * 3 - lVar9];
        pfVar8 = pfVar8 + param_4 * 4;
        *pfVar6 = fVar14 * fVar4;
        pfVar6[param_5 * 3 - lVar12] = fVar15 * fVar4;
        pfVar6 = pfVar6 + param_5 * 4;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    lVar9 = 0;
    if (iVar13 < iVar7) {
      pfVar6 = (float *)((longlong)param_2 + (longlong)(iVar13 * param_5) * 4);
      uVar11 = (ulonglong)(uint)(iVar7 - iVar13);
      pfVar8 = (float *)(param_1 + (longlong)(iVar13 * param_4) * 4);
      do {
        fVar15 = *pfVar8;
        pfVar8 = pfVar8 + param_4;
        *pfVar6 = fVar15 * fVar4;
        pfVar6 = pfVar6 + param_5;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    fVar15 = DAT_180b27518;
    fVar4 = DAT_180a322dc;
    if (param_8 != 0) {
      iVar13 = 0;
      if (3 < iVar7) {
        lVar12 = (longlong)(param_5 * 2);
        lVar10 = param_5 * 3 - lVar12;
        pfVar6 = (float *)((longlong)param_2 + lVar12 * 4);
        uVar5 = (iVar7 - 4U >> 2) + 1;
        uVar11 = (ulonglong)uVar5;
        iVar13 = uVar5 * 4;
        do {
          fVar14 = pfVar6[-lVar12];
          if (fVar15 <= pfVar6[-lVar12]) {
            fVar14 = fVar15;
          }
          if (fVar14 < fVar4) {
            fVar14 = fVar4;
          }
          pfVar6[-lVar12] = fVar14;
          fVar14 = pfVar6[param_5 - lVar12];
          if (fVar15 <= pfVar6[param_5 - lVar12]) {
            fVar14 = fVar15;
          }
          if (fVar14 < fVar4) {
            fVar14 = fVar4;
          }
          pfVar6[param_5 - lVar12] = fVar14;
          fVar14 = *pfVar6;
          if (fVar15 <= *pfVar6) {
            fVar14 = fVar15;
          }
          if (fVar14 < fVar4) {
            fVar14 = fVar4;
          }
          *pfVar6 = fVar14;
          fVar14 = pfVar6[lVar10];
          if (fVar15 <= pfVar6[lVar10]) {
            fVar14 = fVar15;
          }
          if (fVar14 < fVar4) {
            fVar14 = fVar4;
          }
          pfVar6[lVar10] = fVar14;
          pfVar6 = pfVar6 + param_5 * 4;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      if (iVar13 < iVar7) {
        pfVar6 = (float *)((longlong)param_2 + (longlong)(iVar13 * param_5) * 4);
        uVar11 = (ulonglong)(uint)(iVar7 - iVar13);
        do {
          fVar14 = *pfVar6;
          if (fVar15 <= *pfVar6) {
            fVar14 = fVar15;
          }
          if (fVar14 < fVar4) {
            fVar14 = fVar4;
          }
          *pfVar6 = fVar14;
          pfVar6 = pfVar6 + param_5;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
    }
    lVar12 = (longlong)param_3;
    if (3 < lVar12) {
      pfVar6 = (float *)((longlong)param_2 + 8);
      lVar10 = (lVar12 - 4U >> 2) + 1;
      lVar9 = lVar10 * 4;
      do {
        fVar4 = pfVar6[-2];
        fVar15 = pfVar6[-1];
        pfVar6[-2] = fVar4 - fVar16;
        fVar14 = *pfVar6;
        pfVar6[-1] = fVar15 - fVar4 * fVar1;
        *pfVar6 = fVar14 - fVar15 * fVar1;
        fVar16 = pfVar6[1] * fVar1;
        pfVar6[1] = pfVar6[1] - fVar14 * fVar1;
        pfVar6 = pfVar6 + 4;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    for (; lVar9 < lVar12; lVar9 = lVar9 + 1) {
      fVar4 = *(float *)((longlong)param_2 + lVar9 * 4);
      fVar15 = fVar4 - fVar16;
      fVar16 = fVar4 * fVar1;
      *(float *)((longlong)param_2 + lVar9 * 4) = fVar15;
    }
  }
  *param_7 = fVar16;
  return;
}




/* FUN_1807da5d0 @ 0x1807da5d0 */

void FUN_1807da5d0(longlong param_1,int param_2,longlong param_3,longlong param_4,int param_5,
                  int param_6,int param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  float fVar14;
  int local_58;
  int local_54;
  
  iVar7 = *(int *)(param_1 + 4);
  iVar11 = *(int *)(param_1 + 0x28);
  if (param_2 == 0) {
    iVar11 = *(int *)(param_1 + 0x28) - param_7;
  }
  iVar1 = *(int *)(param_1 + 0x30);
  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x30) << ((byte)param_7 & 0x1f);
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  local_58 = 0;
  iVar13 = param_2 * iVar1;
  local_54 = 0;
  do {
    iVar6 = 0;
    if (0 < param_2) {
      lVar8 = param_4 + (longlong)local_54 * 4;
      do {
        FUN_1807eaab0(param_1 + 0x50,
                      param_3 + ((longlong)(iVar1 * iVar6) + (longlong)((iVar13 + iVar7) * local_58)
                                ) * 4,lVar8,*(undefined8 *)(param_1 + 0x48),iVar7,iVar11,param_2,
                      param_9);
        iVar6 = iVar6 + 1;
        lVar8 = lVar8 + 4;
      } while (iVar6 < param_2);
    }
    fVar14 = DAT_180b26c6c;
    local_58 = local_58 + 1;
    local_54 = local_54 + iVar13;
  } while (local_58 < param_6);
  if ((param_6 == 2) && (param_5 == 1)) {
    iVar7 = 0;
    lVar10 = (longlong)iVar13;
    lVar8 = 0;
    if (3 < lVar10) {
      pfVar5 = (float *)(param_4 + 8);
      lVar12 = (lVar10 - 4U >> 2) + 1;
      iVar7 = (int)lVar12 * 4;
      lVar8 = lVar12 * 4;
      iVar11 = iVar13;
      do {
        lVar2 = (longlong)iVar11;
        iVar11 = iVar11 + 4;
        pfVar5[-2] = (*(float *)(param_4 + lVar2 * 4) + pfVar5[-2]) * fVar14;
        pfVar5[-1] = (*(float *)(param_4 + 4 + lVar2 * 4) + pfVar5[-1]) * fVar14;
        *pfVar5 = (*(float *)(param_4 + 8 + lVar2 * 4) + *pfVar5) * fVar14;
        pfVar5[1] = (*(float *)(param_4 + 0xc + lVar2 * 4) + pfVar5[1]) * fVar14;
        pfVar5 = pfVar5 + 4;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
    if (lVar8 < lVar10) {
      iVar7 = iVar13 + iVar7;
      do {
        lVar12 = (longlong)iVar7;
        iVar7 = iVar7 + 1;
        *(float *)(param_4 + lVar8 * 4) =
             (*(float *)(param_4 + lVar12 * 4) + *(float *)(param_4 + lVar8 * 4)) * fVar14;
        lVar8 = lVar8 + 1;
      } while (lVar8 < lVar10);
    }
  }
  if (param_8 != 1) {
    iVar6 = 0;
    iVar7 = iVar13 / param_8;
    iVar11 = 0;
    do {
      iVar9 = 0;
      if (3 < iVar7) {
        uVar4 = (iVar7 - 4U >> 2) + 1;
        fVar14 = (float)param_8;
        uVar3 = (ulonglong)uVar4;
        iVar9 = uVar4 * 4;
        pfVar5 = (float *)(param_4 + ((longlong)iVar11 + 2) * 4);
        do {
          pfVar5[-2] = pfVar5[-2] * fVar14;
          pfVar5[-1] = pfVar5[-1] * fVar14;
          *pfVar5 = *pfVar5 * fVar14;
          pfVar5[1] = pfVar5[1] * fVar14;
          uVar3 = uVar3 - 1;
          pfVar5 = pfVar5 + 4;
        } while (uVar3 != 0);
      }
      if (iVar9 < iVar7) {
        uVar3 = (ulonglong)(uint)(iVar7 - iVar9);
        pfVar5 = (float *)(param_4 + (longlong)(iVar11 + iVar9) * 4);
        do {
          *pfVar5 = (float)param_8 * *pfVar5;
          uVar3 = uVar3 - 1;
          pfVar5 = pfVar5 + 1;
        } while (uVar3 != 0);
      }
      memset((void *)(param_4 + (longlong)(param_2 * iVar1 * iVar6 + iVar7) * 4),0,
             (longlong)(iVar13 - iVar7) << 2);
      iVar6 = iVar6 + 1;
      iVar11 = iVar11 + iVar13;
    } while (iVar6 < param_5);
  }
  return;
}




/* FUN_1807da8f0 @ 0x1807da8f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1807da8f0(longlong param_1,int *param_2,int param_3,byte param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,float param_10,int param_11,float param_12,
                 int param_13,float param_14,int param_15,int param_16,float param_17,float param_18
                 )

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  iVar2 = *(int *)(param_1 + 8);
  if (param_6 != 0) {
    iVar2 = param_6;
  }
  iVar4 = (int)*(short *)(lVar1 + (longlong)iVar2 * 2) << (param_4 & 0x1f);
  if (param_7 == 2) {
    iVar3 = iVar2;
    if (param_8 < iVar2) {
      iVar3 = param_8;
    }
    iVar4 = iVar4 + ((int)*(short *)(lVar1 + (longlong)iVar3 * 2) << (param_4 & 0x1f));
  }
  iVar3 = param_3;
  if ((*param_2 != 0) && ((double)(float)param_2[4] < _DAT_180a322a0)) {
    iVar3 = param_3 - (int)((DAT_180b26c00 - (float)param_2[4]) * (float)(iVar4 * 8));
  }
  if (param_7 == 2) {
    if (DAT_180b26e1c <= param_10) {
      param_10 = DAT_180b26e1c;
    }
    if (param_8 < iVar2) {
      iVar2 = param_8;
    }
    iVar2 = ((int)*(short *)(lVar1 + (longlong)iVar2 * 2) << (param_4 & 0x1f)) - iVar2;
    fVar6 = (param_10 - DAT_180b26a2c) * (float)(iVar2 * 8);
    fVar5 = (((float)iVar2 * DAT_180b26d34) / (float)iVar4) * (float)iVar3;
    if (fVar5 <= fVar6) {
      fVar6 = fVar5;
    }
    iVar3 = iVar3 - (int)fVar6;
  }
  iVar3 = iVar3 + (param_11 - (0x13 << (param_4 & 0x1f)));
  iVar3 = iVar3 + (int)((param_12 - _DAT_180a32284) * (float)iVar3);
  if ((*param_2 != 0) && (param_15 == 0)) {
    fVar6 = (float)param_2[1] - DAT_180b26a90;
    if (fVar6 <= 0.0) {
      fVar6 = 0.0;
    }
    iVar3 = iVar3 - (int)((fVar6 - _DAT_180b26a54) * (float)(iVar4 * 8) * _DAT_180a322d4);
    if (param_13 != 0) {
      iVar3 = iVar3 + (int)((float)(iVar4 * 8) * DAT_180b26d34);
    }
  }
  if ((param_16 != 0) && (param_15 == 0)) {
    iVar2 = (int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2;
    iVar3 = (int)((float)(iVar4 * 8) * param_17) + iVar3;
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
  }
  iVar4 = (int)((float)(((int)*(short *)(lVar1 + -4 + (longlong)*(int *)(param_1 + 8) * 2) <<
                        (param_4 & 0x1f)) * param_7 * 8) * param_14);
  iVar2 = iVar3 >> 2;
  if (iVar3 >> 2 < iVar4) {
    iVar2 = iVar4;
  }
  if (iVar3 < iVar2) {
    iVar2 = iVar3;
  }
  if (((param_16 == 0) || (param_15 != 0)) && (param_9 != 0)) {
    iVar2 = param_3 - (int)((float)(iVar2 - param_3) * _DAT_180a322d0);
  }
  if ((param_16 == 0) && (param_12 < DAT_180b26ad8)) {
    param_5 = 96000 - param_5;
    if (param_5 < 0x7d01) {
      if (param_5 < 0) {
        param_5 = 0;
      }
    }
    else {
      param_5 = 32000;
    }
    iVar2 = iVar2 + (int)((float)param_5 * _DAT_180a32270 * param_18 * (float)iVar2);
  }
  iVar4 = param_3 * 2;
  if (iVar2 <= param_3 * 2) {
    iVar4 = iVar2;
  }
  return iVar4;
}




/* FUN_1807dabc0 @ 0x1807dabc0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1807dabc0(longlong param_1,longlong param_2,int param_3,float param_4,uint param_5,
                  int param_6,void *param_7,int param_8,float *param_9,int param_10,int param_11,
                  int param_12,longlong param_13,int param_14,int param_15,uint *param_16,
                  int param_17,longlong param_18,int *param_19)

{
  int iVar1;
  short *psVar2;
  undefined1 (*pauVar3) [16];
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  undefined1 (*pauVar10) [16];
  float *pfVar11;
  uint uVar12;
  longlong lVar13;
  float *pfVar14;
  short *psVar15;
  ulonglong uVar16;
  float *pfVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  longlong lVar24;
  uint uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [12];
  undefined1 auVar30 [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  undefined1 in_XMM1 [16];
  undefined1 auVar37 [16];
  float fVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined8 auStack_120 [5];
  float local_f8;
  int local_f4;
  float *local_f0;
  longlong local_e8;
  longlong local_e0;
  int local_d8;
  ulonglong local_d0;
  longlong local_c0;
  ulonglong local_b8;
  
  local_b8 = DAT_180cfa388 ^ (ulonglong)&local_f8;
  lVar19 = (longlong)(int)param_5;
  uVar16 = (longlong)(param_3 * param_6) * 4;
  local_d0 = 0;
  uVar9 = uVar16 + 0xf;
  if (uVar9 <= uVar16) {
    uVar9 = 0xffffffffffffff0;
  }
  auStack_120[0] = 0x1807dac8c;
  lVar4 = -(uVar9 & 0xfffffffffffffff0);
  uVar9 = uVar16 + 0xf;
  local_c0 = (longlong)&local_f8 + lVar4;
  if (uVar9 <= uVar16) {
    uVar9 = 0xffffffffffffff0;
  }
  local_f8 = param_4;
  local_f4 = param_3;
  local_e0 = param_1;
  *(undefined8 *)((longlong)auStack_120 + lVar4) = 0x1807dacad;
  lVar5 = -(uVar9 & 0xfffffffffffffff0);
  pfVar11 = (float *)((longlong)&local_f8 + lVar5 + lVar4);
  local_f0 = pfVar11;
  *(undefined8 *)((longlong)auStack_120 + lVar5 + lVar4) = 0x1807dacd2;
  memset(param_7,0,(longlong)param_3 * 4);
  iVar21 = 0;
  iVar22 = 0;
  if (((0 < (int)param_5) && (iVar22 = iVar21, 7 < param_5)) && (1 < DAT_180cfa390)) {
    lVar13 = (longlong)(int)(param_5 - 1);
    if (((&DAT_180a36750 + lVar13 < pfVar11) || (pfVar11 + lVar13 < &DAT_180a36750)) &&
       (((float *)((longlong)param_9 + lVar13 * 2) < pfVar11 || (pfVar11 + lVar13 < param_9)))) {
      uVar6 = param_5 & 0x80000007;
      if ((int)uVar6 < 0) {
        uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
      }
      pfVar14 = (float *)&DAT_180a36750;
      pfVar11 = param_9;
      iVar21 = 0;
      do {
        auVar31._8_8_ = 0;
        auVar31._0_8_ = *(ulonglong *)pfVar11;
        iVar7 = iVar21 + 4;
        auVar31 = pmovsxwd(in_XMM1,auVar31);
        fVar46 = pfVar14[1];
        fVar26 = pfVar14[2];
        fVar35 = pfVar14[3];
        iVar22 = iVar21 + 8;
        auVar43._0_4_ = iVar21 + _DAT_180b27a00 + (int)DAT_180a322e0;
        auVar43._4_4_ = iVar21 + _UNK_180b27a04 + DAT_180a322e0._4_4_;
        auVar43._8_4_ = iVar21 + _UNK_180b27a08 + DAT_180a322e0._8_4_;
        auVar43._12_4_ = iVar21 + _UNK_180b27a0c + DAT_180a322e0._12_4_;
        auVar43 = pmulld(auVar43,auVar43);
        auVar44._0_4_ = iVar7 + _DAT_180b27a00 + (int)DAT_180a322e0;
        auVar44._4_4_ = iVar7 + _UNK_180b27a04 + DAT_180a322e0._4_4_;
        auVar44._8_4_ = iVar7 + _UNK_180b27a08 + DAT_180a322e0._8_4_;
        auVar44._12_4_ = iVar7 + _UNK_180b27a0c + DAT_180a322e0._12_4_;
        auVar32._8_8_ = 0;
        auVar32._0_8_ = *(ulonglong *)(pfVar11 + 2);
        in_XMM1 = pmovsxwd(auVar31,auVar32);
        fVar28 = pfVar14[4];
        fVar36 = pfVar14[5];
        fVar45 = pfVar14[6];
        fVar47 = pfVar14[7];
        pfVar11 = pfVar11 + 4;
        auVar32 = pmulld(auVar44,auVar44);
        pfVar17 = (float *)(&stack0xfffffffe7f5c97b8 + lVar5 + lVar4 + (longlong)pfVar14);
        *pfVar17 = (((float)auVar31._0_4_ * _DAT_180a32300 + _DAT_180b27fa0 +
                    (float)(_DAT_180b27a40 - param_8)) - *pfVar14) +
                   (float)auVar43._0_4_ * _DAT_180a322f0;
        pfVar17[1] = (((float)auVar31._4_4_ * _UNK_180a32304 + _UNK_180b27fa4 +
                      (float)(_UNK_180b27a44 - param_8)) - fVar46) +
                     (float)auVar43._4_4_ * _UNK_180a322f4;
        pfVar17[2] = (((float)auVar31._8_4_ * _UNK_180a32308 + _UNK_180b27fa8 +
                      (float)(_UNK_180b27a48 - param_8)) - fVar26) +
                     (float)auVar43._8_4_ * _UNK_180a322f8;
        pfVar17[3] = (((float)auVar31._12_4_ * _UNK_180a3230c + _UNK_180b27fac +
                      (float)(_UNK_180b27a4c - param_8)) - fVar35) +
                     (float)auVar43._12_4_ * _UNK_180a322fc;
        pfVar17 = (float *)((longlong)pfVar14 +
                           (longlong)(&stack0xfffffffe7f5c97b8 + lVar5 + lVar4 + 0x10));
        *pfVar17 = (((float)in_XMM1._0_4_ * _DAT_180a32300 + _DAT_180b27fa0 +
                    (float)(_DAT_180b27a40 - param_8)) - fVar28) +
                   (float)auVar32._0_4_ * _DAT_180a322f0;
        pfVar17[1] = (((float)in_XMM1._4_4_ * _UNK_180a32304 + _UNK_180b27fa4 +
                      (float)(_UNK_180b27a44 - param_8)) - fVar36) +
                     (float)auVar32._4_4_ * _UNK_180a322f4;
        pfVar17[2] = (((float)in_XMM1._8_4_ * _UNK_180a32308 + _UNK_180b27fa8 +
                      (float)(_UNK_180b27a48 - param_8)) - fVar45) +
                     (float)auVar32._8_4_ * _UNK_180a322f8;
        pfVar17[3] = (((float)in_XMM1._12_4_ * _UNK_180a3230c + _UNK_180b27fac +
                      (float)(_UNK_180b27a4c - param_8)) - fVar47) +
                     (float)auVar32._12_4_ * _UNK_180a322fc;
        pfVar14 = pfVar14 + 8;
        iVar21 = iVar22;
      } while (iVar22 < (int)(param_5 - uVar6));
    }
  }
  lVar13 = (longlong)iVar22;
  if (lVar13 < lVar19) {
    if (3 < lVar19 - lVar13) {
      iVar21 = iVar22 + 6;
      psVar15 = (short *)((longlong)param_9 + lVar13 * 2 + 4);
      lVar24 = ((lVar19 - lVar13) - 4U >> 2) + 1;
      fVar46 = (float)(9 - param_8);
      pfVar11 = local_f0 + lVar13 + 2;
      iVar22 = iVar22 + (int)lVar24 * 4;
      lVar13 = lVar13 + lVar24 * 4;
      do {
        iVar7 = iVar21 + 1;
        pfVar11[-2] = (((float)(int)psVar15[-2] * DAT_180b269ec + _DAT_180b27fa0 + fVar46) -
                      *(float *)((longlong)&UNK_180a36748 + -(longlong)local_f0 + (longlong)pfVar11)
                      ) + (float)((iVar21 + -1) * (iVar21 + -1)) * DAT_180a32274;
        iVar8 = iVar21 * iVar21;
        iVar1 = iVar21 + 2;
        iVar21 = iVar21 + 4;
        pfVar11[-1] = (((float)(int)psVar15[-1] * DAT_180b269ec + _DAT_180b27fa0 + fVar46) -
                      *(float *)((longlong)&UNK_180a3674c + -(longlong)local_f0 + (longlong)pfVar11)
                      ) + (float)iVar8 * DAT_180a32274;
        *pfVar11 = (((float)(int)*psVar15 * DAT_180b269ec + _DAT_180b27fa0 + fVar46) -
                   *(float *)((longlong)&DAT_180a36750 + -(longlong)local_f0 + (longlong)pfVar11)) +
                   (float)(iVar7 * iVar7) * DAT_180a32274;
        psVar2 = psVar15 + 1;
        psVar15 = psVar15 + 4;
        pfVar11[1] = (((float)(int)*psVar2 * DAT_180b269ec + _DAT_180b27fa0 + fVar46) -
                     *(float *)((longlong)&DAT_180a36754 + -(longlong)local_f0 + (longlong)pfVar11))
                     + (float)(iVar1 * iVar1) * DAT_180a32274;
        pfVar11 = pfVar11 + 4;
        lVar24 = lVar24 + -1;
      } while (lVar24 != 0);
    }
    if (lVar13 < lVar19) {
      pfVar11 = local_f0 + lVar13;
      iVar22 = iVar22 + 5;
      do {
        lVar24 = lVar13 * 2;
        lVar13 = lVar13 + 1;
        iVar21 = iVar22 * iVar22;
        iVar22 = iVar22 + 1;
        *pfVar11 = (((float)(int)*(short *)((longlong)param_9 + lVar24) * DAT_180b269ec +
                     _DAT_180b27fa0 + (float)(9 - param_8)) -
                   *(float *)(((longlong)&DAT_180a36750 - (longlong)local_f0) + (longlong)pfVar11))
                   + (float)iVar21 * DAT_180a32274;
        pfVar11 = pfVar11 + 1;
      } while (lVar13 < lVar19);
    }
  }
  iVar21 = 0;
  fVar46 = DAT_180a322d8;
  iVar22 = iVar21;
  do {
    lVar13 = 0;
    iVar7 = 0;
    if (3 < (int)param_5) {
      lVar24 = (longlong)iVar21;
      pfVar11 = (float *)(lVar24 * 4 + local_e0);
      lVar20 = (longlong)local_f0 + (lVar24 * -4 - local_e0);
      uVar6 = (param_5 - 4 >> 2) + 1;
      uVar9 = (ulonglong)uVar6;
      iVar7 = uVar6 * 4;
      lVar13 = (ulonglong)uVar6 * 4;
      do {
        fVar26 = *pfVar11 - *(float *)(lVar20 + (longlong)pfVar11);
        fVar35 = pfVar11[1] - *(float *)(lVar20 + 4 + (longlong)pfVar11);
        if (fVar26 <= fVar46) {
          fVar26 = fVar46;
        }
        if (fVar26 <= fVar35) {
          fVar26 = fVar35;
        }
        fVar46 = pfVar11[2] -
                 *(float *)(((2 - lVar24) * 4 - local_e0) + (longlong)local_f0 + (longlong)pfVar11);
        if (fVar46 <= fVar26) {
          fVar46 = fVar26;
        }
        fVar26 = pfVar11[3] -
                 *(float *)(((3 - lVar24) * 4 - local_e0) + (longlong)local_f0 + (longlong)pfVar11);
        pfVar11 = pfVar11 + 4;
        if (fVar46 <= fVar26) {
          fVar46 = fVar26;
        }
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    uVar6 = 0;
    if (iVar7 < (int)param_5) {
      pfVar11 = local_f0 + lVar13;
      lVar13 = (longlong)(int)(param_5 - iVar7);
      do {
        fVar26 = *(float *)(((longlong)iVar21 * 4 - (longlong)local_f0) + local_e0 +
                           (longlong)pfVar11) - *pfVar11;
        pfVar11 = pfVar11 + 1;
        if (fVar26 <= fVar46) {
          fVar26 = fVar46;
        }
        fVar46 = fVar26;
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
    }
    iVar21 = iVar21 + local_f4;
    iVar22 = iVar22 + 1;
  } while (iVar22 < param_6);
  if (((0x32 < param_15) && (0 < param_14)) && (param_17 == 0)) {
    local_d8 = 0;
    local_e8 = 0;
    uVar25 = param_5;
    do {
      uVar23 = 1;
      lVar13 = 1;
      lVar24 = (longlong)(int)(uVar25 - param_5);
      pfVar11 = (float *)(local_c0 + lVar24 * 4);
      *pfVar11 = *(float *)(param_2 + lVar24 * 4);
      if (1 < (int)param_5) {
        if (4 < (int)param_5) {
          lVar20 = local_e8;
          do {
            lVar18 = lVar13 + lVar24;
            fVar46 = *(float *)(param_2 + lVar18 * 4);
            fVar35 = *(float *)(param_2 + -4 + lVar18 * 4) + _DAT_180b27fa0;
            fVar26 = pfVar11[lVar13 + -1] + DAT_180b26f2c;
            if (fVar46 <= pfVar11[lVar13 + -1] + DAT_180b26f2c) {
              fVar26 = fVar46;
            }
            pfVar11[lVar13] = fVar26;
            fVar28 = *(float *)(param_2 + 4 + lVar18 * 4);
            fVar45 = *(float *)(param_2 + lVar18 * 4) + _DAT_180b27fa0;
            fVar36 = fVar26 + DAT_180b26f2c;
            if (fVar28 <= fVar26 + DAT_180b26f2c) {
              fVar36 = fVar28;
            }
            pfVar11[lVar13 + 1] = fVar36;
            fVar26 = *(float *)(param_2 + 8 + (lVar13 + lVar24) * 4);
            fVar38 = *(float *)(param_2 + 4 + lVar18 * 4) + _DAT_180b27fa0;
            fVar47 = fVar36 + DAT_180b26f2c;
            if (fVar26 <= fVar36 + DAT_180b26f2c) {
              fVar47 = fVar26;
            }
            pfVar11[lVar13 + 2] = fVar47;
            fVar36 = *(float *)(param_2 + 0xc + (lVar13 + lVar24) * 4);
            fVar27 = *(float *)(param_2 + 8 + (lVar13 + lVar24) * 4) + _DAT_180b27fa0;
            lVar18 = lVar13;
            if (fVar46 <= fVar35) {
              lVar18 = lVar20;
            }
            fVar48 = fVar47 + DAT_180b26f2c;
            if (fVar36 <= fVar47 + DAT_180b26f2c) {
              fVar48 = fVar36;
            }
            lVar20 = lVar13 + 1;
            if (fVar28 <= fVar45) {
              lVar20 = lVar18;
            }
            pfVar11[lVar13 + 3] = fVar48;
            lVar18 = lVar13 + 2;
            if (fVar26 <= fVar38) {
              lVar18 = lVar20;
            }
            lVar20 = lVar13 + 3;
            if (fVar36 <= fVar27) {
              lVar20 = lVar18;
            }
            uVar12 = uVar23;
            if (fVar46 <= fVar35) {
              uVar12 = uVar6;
            }
            uVar6 = uVar23 + 1;
            if (fVar28 <= fVar45) {
              uVar6 = uVar12;
            }
            uVar12 = uVar23 + 2;
            if (fVar26 <= fVar38) {
              uVar12 = uVar6;
            }
            uVar6 = uVar23 + 3;
            if (fVar36 <= fVar27) {
              uVar6 = uVar12;
            }
            lVar13 = lVar13 + 4;
            uVar23 = uVar23 + 4;
            local_e8 = lVar20;
          } while ((int)uVar23 < (int)(param_5 - 3));
        }
        while ((int)uVar23 < (int)param_5) {
          fVar46 = *(float *)(param_2 + (lVar13 + lVar24) * 4);
          uVar12 = uVar23;
          lVar20 = lVar13;
          if (fVar46 <= *(float *)(param_2 + -4 + (lVar13 + lVar24) * 4) + _DAT_180b27fa0) {
            uVar12 = uVar6;
            lVar20 = local_e8;
          }
          uVar23 = uVar23 + 1;
          fVar26 = pfVar11[lVar13 + -1] + DAT_180b26f2c;
          if (fVar46 <= pfVar11[lVar13 + -1] + DAT_180b26f2c) {
            fVar26 = fVar46;
          }
          pfVar11[lVar13] = fVar26;
          lVar13 = lVar13 + 1;
          local_e8 = lVar20;
          uVar6 = uVar12;
        }
      }
      lVar13 = local_e8 + -1;
      iVar22 = uVar6 - 1;
      if (-1 < iVar22) {
        if (3 < (int)uVar6) {
          uVar9 = (ulonglong)(uVar6 >> 2);
          pfVar14 = pfVar11 + local_e8 + -2;
          pfVar17 = (float *)(param_2 + (lVar24 + -3 + lVar13) * 4);
          iVar22 = iVar22 + (uVar6 >> 2) * -4;
          do {
            lVar20 = lVar13 + lVar24;
            lVar13 = lVar13 + -4;
            fVar46 = *(float *)(param_2 + lVar20 * 4);
            fVar26 = pfVar14[2] + DAT_180b2704c;
            if (fVar46 <= pfVar14[2] + DAT_180b2704c) {
              fVar26 = fVar46;
            }
            if (pfVar14[1] <= fVar26) {
              fVar26 = pfVar14[1];
            }
            pfVar14[1] = fVar26;
            fVar46 = *(float *)(param_2 + -4 + lVar20 * 4);
            fVar35 = fVar26 + DAT_180b2704c;
            if (fVar46 <= fVar26 + DAT_180b2704c) {
              fVar35 = fVar46;
            }
            if (*pfVar14 <= fVar35) {
              fVar35 = *pfVar14;
            }
            *pfVar14 = fVar35;
            fVar46 = pfVar17[1];
            if (fVar35 + DAT_180b2704c <= pfVar17[1]) {
              fVar46 = fVar35 + DAT_180b2704c;
            }
            if (pfVar14[-1] <= fVar46) {
              fVar46 = pfVar14[-1];
            }
            pfVar14[-1] = fVar46;
            fVar26 = fVar46 + DAT_180b2704c;
            if (*pfVar17 <= fVar46 + DAT_180b2704c) {
              fVar26 = *pfVar17;
            }
            pfVar17 = pfVar17 + -4;
            if (pfVar14[-2] <= fVar26) {
              fVar26 = pfVar14[-2];
            }
            pfVar14[-2] = fVar26;
            pfVar14 = pfVar14 + -4;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        for (; -1 < iVar22; iVar22 = iVar22 + -1) {
          fVar46 = *(float *)(param_2 + (lVar13 + lVar24) * 4);
          if (pfVar11[lVar13 + 1] + DAT_180b2704c <= fVar46) {
            fVar46 = pfVar11[lVar13 + 1] + DAT_180b2704c;
          }
          if (pfVar11[lVar13] <= fVar46) {
            fVar46 = pfVar11[lVar13];
          }
          pfVar11[lVar13] = fVar46;
          lVar13 = lVar13 + -1;
        }
      }
      if (2 < (int)(param_5 - 2)) {
        pfVar14 = pfVar11 + 2;
        uVar9 = (ulonglong)(param_5 - 4);
        pfVar17 = (float *)(param_2 + ((longlong)(int)((2 - param_5) + uVar25) + -1) * 4);
        do {
          fVar35 = pfVar17[-1];
          fVar46 = pfVar17[3];
          fVar26 = fVar35;
          if (*pfVar17 <= fVar35) {
            fVar26 = *pfVar17;
          }
          if (fVar35 <= *pfVar17) {
            fVar35 = *pfVar17;
          }
          auVar30._4_8_ = 0;
          auVar30._0_4_ = fVar35;
          fVar28 = pfVar17[1];
          fVar36 = fVar46;
          if (pfVar17[2] <= fVar46) {
            fVar36 = pfVar17[2];
          }
          if (fVar46 <= pfVar17[2]) {
            fVar46 = pfVar17[2];
          }
          auVar33._12_4_ = 0;
          auVar33._0_12_ = auVar30;
          auVar29._4_8_ = 0;
          auVar29._0_4_ = fVar46;
          if (fVar36 < fVar26) {
            auVar33 = ZEXT416((uint)fVar46);
            auVar29 = auVar30;
          }
          fVar47 = auVar29._0_4_;
          fVar38 = auVar33._0_4_;
          fVar45 = fVar36;
          if (fVar36 <= fVar26) {
            fVar45 = fVar26;
          }
          if (fVar28 <= fVar38) {
            if (fVar45 <= fVar28) {
              if (fVar28 <= fVar47) {
                fVar47 = fVar28;
              }
            }
            else {
              if (fVar45 <= fVar38) {
                auVar33._0_4_ = fVar45;
              }
              fVar47 = auVar33._0_4_;
            }
          }
          else if (fVar45 <= fVar38) {
            if (fVar38 <= fVar47) {
              auVar29._4_8_ = auVar29._4_8_;
              auVar29._0_4_ = fVar38;
            }
            fVar47 = auVar29._0_4_;
          }
          else {
            fVar47 = fVar28;
            if (fVar45 <= fVar28) {
              fVar47 = fVar45;
            }
          }
          fVar45 = *pfVar14;
          if (fVar45 <= fVar47 - DAT_180b26e1c) {
            if (fVar36 < fVar26) {
              auVar30._4_8_ = 0;
              auVar30._0_4_ = fVar46;
              fVar46 = fVar35;
            }
            fVar35 = auVar30._0_4_;
            if (fVar36 <= fVar26) {
              fVar36 = fVar26;
            }
            if (fVar28 <= fVar35) {
              if (fVar36 <= fVar28) {
                if (fVar28 <= fVar46) {
                  fVar46 = fVar28;
                }
              }
              else {
                if (fVar36 <= fVar35) {
                  auVar30._4_8_ = auVar30._4_8_;
                  auVar30._0_4_ = fVar36;
                }
                fVar46 = auVar30._0_4_;
              }
            }
            else if (fVar36 <= fVar35) {
              if (fVar35 <= fVar46) {
                fVar46 = fVar35;
              }
            }
            else {
              fVar46 = fVar28;
              if (fVar36 <= fVar28) {
                fVar46 = fVar36;
              }
            }
            fVar45 = fVar46 - DAT_180b26e1c;
          }
          *pfVar14 = fVar45;
          pfVar17 = pfVar17 + 1;
          pfVar14 = pfVar14 + 1;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      fVar28 = *(float *)(param_2 + 4 + lVar24 * 4);
      fVar46 = *(float *)(param_2 + 8 + lVar24 * 4);
      fVar26 = *(float *)(param_2 + lVar24 * 4);
      fVar35 = fVar28;
      if (fVar28 <= fVar26) {
        fVar35 = fVar26;
      }
      fVar26 = *(float *)(param_2 + lVar24 * 4);
      if (fVar26 <= fVar28) {
        fVar28 = fVar26;
      }
      if ((fVar46 <= fVar35) && (fVar35 = fVar28, fVar28 <= fVar46)) {
        fVar35 = fVar46;
      }
      fVar35 = fVar35 - DAT_180b26e1c;
      lVar13 = (longlong)(int)uVar25;
      fVar46 = *pfVar11;
      if (*pfVar11 <= fVar35) {
        fVar46 = fVar35;
      }
      if (fVar35 <= pfVar11[1]) {
        fVar35 = pfVar11[1];
      }
      *pfVar11 = fVar46;
      pfVar11[1] = fVar35;
      fVar28 = *(float *)(param_2 + -8 + lVar13 * 4);
      fVar46 = *(float *)(param_2 + -4 + lVar13 * 4);
      fVar26 = *(float *)(param_2 + -0xc + lVar13 * 4);
      fVar35 = fVar28;
      if (fVar28 <= fVar26) {
        fVar35 = fVar26;
      }
      fVar26 = *(float *)(param_2 + -0xc + lVar13 * 4);
      if (fVar26 <= fVar28) {
        fVar28 = fVar26;
      }
      if ((fVar46 <= fVar35) && (fVar35 = fVar28, fVar28 <= fVar46)) {
        fVar35 = fVar46;
      }
      fVar35 = fVar35 - DAT_180b26e1c;
      lVar13 = 0;
      fVar46 = pfVar11[lVar19 + -2];
      if (pfVar11[lVar19 + -2] <= fVar35) {
        fVar46 = fVar35;
      }
      if (fVar35 <= pfVar11[lVar19 + -1]) {
        fVar35 = pfVar11[lVar19 + -1];
      }
      pfVar11[lVar19 + -2] = fVar46;
      pfVar11[lVar19 + -1] = fVar35;
      lVar24 = lVar13;
      if (((0 < (int)param_5) && (0xf < param_5)) &&
         ((local_f0 + (int)(param_5 - 1) < pfVar11 ||
          (lVar24 = 0, pfVar11 + (int)(param_5 - 1) < local_f0)))) {
        uVar23 = param_5 & 0x8000000f;
        if ((int)uVar23 < 0) {
          uVar23 = (uVar23 - 1 | 0xfffffff0) + 1;
        }
        lVar20 = (longlong)local_f0 - (longlong)pfVar11;
        pauVar10 = (undefined1 (*) [16])(pfVar11 + 4);
        lVar24 = lVar13;
        do {
          lVar24 = lVar24 + 0x10;
          auVar32 = maxps(pauVar10[-1],*(undefined1 (*) [16])((longlong)pauVar10 + lVar20 + -0x10));
          auVar31 = *(undefined1 (*) [16])((longlong)pauVar10 + lVar20);
          pauVar10[-1] = auVar32;
          auVar32 = maxps(*pauVar10,auVar31);
          auVar31 = *(undefined1 (*) [16])((longlong)pauVar10 + lVar20 + 0x10);
          *pauVar10 = auVar32;
          auVar32 = maxps(pauVar10[1],auVar31);
          auVar31 = *(undefined1 (*) [16])((longlong)pauVar10 + lVar20 + 0x20);
          pauVar10[1] = auVar32;
          auVar31 = maxps(pauVar10[2],auVar31);
          pauVar10[2] = auVar31;
          pauVar10 = pauVar10 + 4;
        } while (lVar24 < (int)(param_5 - uVar23));
      }
      if (lVar24 < lVar19) {
        if (3 < lVar19 - lVar24) {
          lVar13 = lVar24 + 1;
          lVar20 = (longlong)local_f0 - (longlong)pfVar11;
          lVar18 = ((lVar19 - lVar24) - 4U >> 2) + 1;
          lVar24 = lVar24 + lVar18 * 4;
          pfVar14 = pfVar11 + lVar13;
          do {
            fVar46 = *(float *)((longlong)pfVar14 + lVar20 + -4);
            if (fVar46 <= pfVar14[-1]) {
              fVar46 = pfVar14[-1];
            }
            pfVar14[-1] = fVar46;
            fVar46 = *(float *)((longlong)pfVar14 + lVar20);
            if (*(float *)((longlong)pfVar14 + lVar20) <= *pfVar14) {
              fVar46 = *pfVar14;
            }
            *pfVar14 = fVar46;
            fVar46 = *(float *)((longlong)pfVar14 + lVar20 + 4);
            if (fVar46 <= pfVar14[1]) {
              fVar46 = pfVar14[1];
            }
            pfVar14[1] = fVar46;
            fVar46 = *(float *)((longlong)pfVar14 + lVar20 + 8);
            if (fVar46 <= pfVar14[2]) {
              fVar46 = pfVar14[2];
            }
            pfVar14[2] = fVar46;
            lVar18 = lVar18 + -1;
            pfVar14 = pfVar14 + 4;
          } while (lVar18 != 0);
        }
        if (lVar24 < lVar19) {
          lVar13 = lVar19 - lVar24;
          pfVar14 = pfVar11 + lVar24;
          do {
            fVar46 = *(float *)(((longlong)local_f0 - (longlong)pfVar11) + (longlong)pfVar14);
            if (fVar46 <= *pfVar14) {
              fVar46 = *pfVar14;
            }
            *pfVar14 = fVar46;
            lVar13 = lVar13 + -1;
            pfVar14 = pfVar14 + 1;
          } while (lVar13 != 0);
        }
      }
      lVar13 = (longlong)local_f4;
      local_d8 = local_d8 + 1;
      uVar25 = uVar25 + local_f4;
    } while (local_d8 < param_6);
    lVar24 = (longlong)(int)local_f8;
    if (param_6 == 2) {
      if ((int)local_f8 < (int)param_5) {
        fVar26 = 0.0;
        fVar46 = local_f8;
        if (3 < (int)(param_5 - (int)local_f8)) {
          lVar18 = local_e0 - local_c0;
          pfVar11 = (float *)(local_c0 + (lVar13 + 1 + lVar24) * 4);
          lVar24 = 2 - lVar13;
          lVar20 = (local_e0 + lVar13 * -4) - local_c0;
          uVar6 = ((param_5 - (int)local_f8) - 4 >> 2) + 1;
          uVar9 = (ulonglong)uVar6;
          fVar46 = (float)((int)local_f8 + uVar6 * 4);
          do {
            fVar35 = pfVar11[-1 - lVar13] - DAT_180b2716c;
            if (pfVar11[-1 - lVar13] - DAT_180b2716c <= pfVar11[-1]) {
              fVar35 = pfVar11[-1];
            }
            pfVar11[-1] = fVar35;
            fVar28 = fVar35 - DAT_180b2716c;
            if (fVar35 - DAT_180b2716c <= pfVar11[-1 - lVar13]) {
              fVar28 = pfVar11[-1 - lVar13];
            }
            pfVar11[-1 - lVar13] = fVar28;
            fVar36 = *(float *)(lVar18 + -4 + (longlong)pfVar11) - pfVar11[-1];
            fVar28 = *(float *)(lVar20 + -4 + (longlong)pfVar11) - fVar28;
            fVar35 = pfVar11[-lVar13];
            if (fVar36 <= 0.0) {
              fVar36 = fVar26;
            }
            if (fVar28 <= 0.0) {
              fVar28 = fVar26;
            }
            pfVar11[-1 - lVar13] = (fVar36 + fVar28) * _DAT_180b27fa0;
            fVar28 = fVar35 - DAT_180b2716c;
            if (fVar35 - DAT_180b2716c <= *pfVar11) {
              fVar28 = *pfVar11;
            }
            *pfVar11 = fVar28;
            fVar35 = fVar28 - DAT_180b2716c;
            if (fVar28 - DAT_180b2716c <= pfVar11[-lVar13]) {
              fVar35 = pfVar11[-lVar13];
            }
            pfVar11[-lVar13] = fVar35;
            fVar28 = *(float *)(lVar18 + (longlong)pfVar11) - *pfVar11;
            fVar35 = *(float *)(lVar20 + (longlong)pfVar11) - fVar35;
            if (fVar28 <= 0.0) {
              fVar28 = 0.0;
            }
            if (fVar35 <= 0.0) {
              fVar35 = 0.0;
            }
            fVar36 = pfVar11[1 - lVar13];
            pfVar11[-lVar13] = (fVar28 + fVar35) * _DAT_180b27fa0;
            fVar35 = fVar36 - DAT_180b2716c;
            if (fVar36 - DAT_180b2716c <= pfVar11[1]) {
              fVar35 = pfVar11[1];
            }
            pfVar11[1] = fVar35;
            fVar28 = fVar35 - DAT_180b2716c;
            if (fVar35 - DAT_180b2716c <= pfVar11[1 - lVar13]) {
              fVar28 = pfVar11[1 - lVar13];
            }
            pfVar11[1 - lVar13] = fVar28;
            fVar28 = *(float *)(lVar20 + 4 + (longlong)pfVar11) - fVar28;
            fVar35 = *(float *)(lVar18 + 4 + (longlong)pfVar11) - pfVar11[1];
            if (fVar28 <= 0.0) {
              fVar28 = fVar26;
            }
            if (fVar35 <= 0.0) {
              fVar35 = fVar26;
            }
            fVar36 = pfVar11[lVar24];
            pfVar11[1 - lVar13] = (fVar28 + fVar35) * _DAT_180b27fa0;
            fVar35 = fVar36 - DAT_180b2716c;
            if (fVar36 - DAT_180b2716c <= pfVar11[2]) {
              fVar35 = pfVar11[2];
            }
            pfVar11[2] = fVar35;
            fVar28 = fVar35 - DAT_180b2716c;
            if (fVar35 - DAT_180b2716c <= pfVar11[lVar24]) {
              fVar28 = pfVar11[lVar24];
            }
            pfVar11[lVar24] = fVar28;
            fVar28 = *(float *)((lVar24 * 4 - local_c0) + local_e0 + (longlong)pfVar11) - fVar28;
            fVar35 = *(float *)(lVar18 + 8 + (longlong)pfVar11) - pfVar11[2];
            if (fVar28 <= 0.0) {
              fVar28 = fVar26;
            }
            if (fVar35 <= 0.0) {
              fVar35 = fVar26;
            }
            pfVar11[lVar24] = (fVar35 + fVar28) * _DAT_180b27fa0;
            pfVar11 = pfVar11 + 4;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        if ((int)fVar46 < (int)param_5) {
          lVar24 = (longlong)local_f4;
          pfVar11 = (float *)(local_c0 + ((int)fVar46 + lVar24) * 4);
          lVar13 = (longlong)(int)(param_5 - (int)fVar46);
          do {
            fVar46 = pfVar11[-lVar24] - DAT_180b2716c;
            if (pfVar11[-lVar24] - DAT_180b2716c <= *pfVar11) {
              fVar46 = *pfVar11;
            }
            *pfVar11 = fVar46;
            fVar35 = fVar46 - DAT_180b2716c;
            if (fVar46 - DAT_180b2716c <= pfVar11[-lVar24]) {
              fVar35 = pfVar11[-lVar24];
            }
            pfVar11[-lVar24] = fVar35;
            fVar35 = *(float *)(((local_e0 + lVar24 * -4) - local_c0) + (longlong)pfVar11) - fVar35;
            fVar46 = *(float *)((local_e0 - local_c0) + (longlong)pfVar11) - *pfVar11;
            if (fVar35 <= 0.0) {
              fVar35 = fVar26;
            }
            if (fVar46 <= 0.0) {
              fVar46 = fVar26;
            }
            pfVar11[-lVar24] = (fVar46 + fVar35) * _DAT_180b27fa0;
            pfVar11 = pfVar11 + 1;
            lVar13 = lVar13 + -1;
          } while (lVar13 != 0);
        }
      }
    }
    else {
      fVar46 = local_f8;
      if (((int)local_f8 < (int)param_5) && (0xf < param_5 - (int)local_f8)) {
        if (((ulonglong)((longlong)(int)(param_5 - 1) * 4 + local_e0) <
             (ulonglong)(local_c0 + lVar24 * 4)) ||
           ((ulonglong)(local_c0 + (longlong)(int)(param_5 - 1) * 4) <
            (ulonglong)(lVar24 * 4 + local_e0))) {
          uVar6 = param_5 - (int)local_f8 & 0x8000000f;
          if ((int)uVar6 < 0) {
            uVar6 = (uVar6 - 1 | 0xfffffff0) + 1;
          }
          lVar13 = local_e0 - local_c0;
          pauVar10 = (undefined1 (*) [16])(local_c0 + (lVar24 + 4) * 4);
          do {
            fVar46 = (float)((int)fVar46 + 0x10);
            lVar24 = lVar24 + 0x10;
            pfVar11 = (float *)(lVar13 + -0x10 + (longlong)pauVar10);
            auVar37._0_12_ = ZEXT812(0);
            auVar37._12_4_ = 0;
            auVar39._0_4_ = *pfVar11 - *(float *)pauVar10[-1];
            auVar39._4_4_ = pfVar11[1] - *(float *)(pauVar10[-1] + 4);
            auVar39._8_4_ = pfVar11[2] - *(float *)(pauVar10[-1] + 8);
            auVar39._12_4_ = pfVar11[3] - *(float *)(pauVar10[-1] + 0xc);
            auVar31 = maxps(auVar37,auVar39);
            pfVar11 = (float *)((longlong)pauVar10 + lVar13);
            fVar26 = *pfVar11;
            fVar35 = pfVar11[1];
            fVar28 = pfVar11[2];
            fVar36 = pfVar11[3];
            pauVar10[-1] = auVar31;
            auVar40._0_4_ = fVar26 - *(float *)*pauVar10;
            auVar40._4_4_ = fVar35 - *(float *)(*pauVar10 + 4);
            auVar40._8_4_ = fVar28 - *(float *)(*pauVar10 + 8);
            auVar40._12_4_ = fVar36 - *(float *)(*pauVar10 + 0xc);
            auVar31 = maxps(ZEXT816(0),auVar40);
            pfVar11 = (float *)(lVar13 + 0x10 + (longlong)pauVar10);
            fVar26 = *pfVar11;
            fVar35 = pfVar11[1];
            fVar28 = pfVar11[2];
            fVar36 = pfVar11[3];
            *pauVar10 = auVar31;
            auVar41._0_4_ = fVar26 - *(float *)pauVar10[1];
            auVar41._4_4_ = fVar35 - *(float *)(pauVar10[1] + 4);
            auVar41._8_4_ = fVar28 - *(float *)(pauVar10[1] + 8);
            auVar41._12_4_ = fVar36 - *(float *)(pauVar10[1] + 0xc);
            auVar31 = maxps(ZEXT816(0),auVar41);
            pfVar11 = (float *)(lVar13 + 0x20 + (longlong)pauVar10);
            fVar26 = *pfVar11;
            fVar35 = pfVar11[1];
            fVar28 = pfVar11[2];
            fVar36 = pfVar11[3];
            pauVar10[1] = auVar31;
            auVar31 = pauVar10[2];
            auVar42._0_4_ = fVar26 - auVar31._0_4_;
            auVar42._4_4_ = fVar35 - auVar31._4_4_;
            auVar42._8_4_ = fVar28 - auVar31._8_4_;
            auVar42._12_4_ = fVar36 - auVar31._12_4_;
            auVar31 = maxps(ZEXT816(0),auVar42);
            pauVar10[2] = auVar31;
            pauVar10 = pauVar10 + 4;
          } while (lVar24 < (int)(param_5 - uVar6));
        }
      }
      lVar13 = (longlong)(int)fVar46;
      if (lVar13 < lVar19) {
        fVar46 = 0.0;
        if (3 < lVar19 - lVar13) {
          pfVar11 = (float *)(local_c0 + (lVar13 + 1) * 4);
          lVar24 = local_e0 - local_c0;
          lVar20 = ((lVar19 - lVar13) - 4U >> 2) + 1;
          lVar13 = lVar13 + lVar20 * 4;
          do {
            fVar26 = *(float *)(lVar24 + -4 + (longlong)pfVar11) - pfVar11[-1];
            if (fVar26 <= 0.0) {
              fVar26 = fVar46;
            }
            pfVar11[-1] = fVar26;
            fVar26 = *(float *)(lVar24 + (longlong)pfVar11) - *pfVar11;
            if (fVar26 <= 0.0) {
              fVar26 = fVar46;
            }
            *pfVar11 = fVar26;
            fVar26 = *(float *)(lVar24 + 4 + (longlong)pfVar11) - pfVar11[1];
            if (fVar26 <= 0.0) {
              fVar26 = 0.0;
            }
            pfVar11[1] = fVar26;
            fVar26 = *(float *)(lVar24 + 8 + (longlong)pfVar11) - pfVar11[2];
            if (fVar26 <= 0.0) {
              fVar26 = fVar46;
            }
            pfVar11[2] = fVar26;
            pfVar11 = pfVar11 + 4;
            lVar20 = lVar20 + -1;
          } while (lVar20 != 0);
        }
        if (lVar13 < lVar19) {
          pfVar11 = (float *)(local_c0 + lVar13 * 4);
          lVar13 = lVar19 - lVar13;
          do {
            fVar26 = *(float *)((longlong)pfVar11 + (local_e0 - local_c0)) - *pfVar11;
            if (fVar26 <= 0.0) {
              fVar26 = fVar46;
            }
            *pfVar11 = fVar26;
            pfVar11 = pfVar11 + 1;
            lVar13 = lVar13 + -1;
          } while (lVar13 != 0);
        }
      }
    }
    uVar6 = param_5 - (int)local_f8;
    fVar46 = local_f8;
    if (((int)local_f8 < (int)param_5) && (0xf < uVar6)) {
      lVar13 = (longlong)(int)local_f8;
      if (((ulonglong)(param_18 + (longlong)(int)(param_5 - 1) * 4) <
           (ulonglong)(local_c0 + lVar13 * 4)) ||
         ((ulonglong)(local_c0 + (longlong)(int)(param_5 - 1) * 4) <
          (ulonglong)(param_18 + lVar13 * 4))) {
        uVar25 = uVar6 & 0x8000000f;
        if ((int)uVar25 < 0) {
          uVar25 = (uVar25 - 1 | 0xfffffff0) + 1;
        }
        lVar24 = param_18 - local_c0;
        pauVar10 = (undefined1 (*) [16])(local_c0 + (lVar13 + 4) * 4);
        do {
          fVar46 = (float)((int)fVar46 + 0x10);
          lVar13 = lVar13 + 0x10;
          pauVar3 = pauVar10 + 4;
          auVar32 = maxps(pauVar10[-1],*(undefined1 (*) [16])(lVar24 + -0x10 + (longlong)pauVar10));
          auVar31 = *(undefined1 (*) [16])(lVar24 + -0x40 + (longlong)pauVar3);
          pauVar10[-1] = auVar32;
          auVar32 = maxps(*pauVar10,auVar31);
          auVar31 = *(undefined1 (*) [16])(lVar24 + -0x30 + (longlong)pauVar3);
          *pauVar10 = auVar32;
          auVar32 = maxps(pauVar10[1],auVar31);
          auVar31 = *(undefined1 (*) [16])(lVar24 + -0x20 + (longlong)pauVar3);
          pauVar10[1] = auVar32;
          auVar31 = maxps(pauVar10[2],auVar31);
          pauVar10[2] = auVar31;
          pauVar10 = pauVar3;
        } while (lVar13 < (int)(param_5 - uVar25));
      }
    }
    lVar13 = (longlong)(int)fVar46;
    if (lVar13 < lVar19) {
      if (3 < lVar19 - lVar13) {
        lVar24 = lVar13 + 1;
        lVar20 = param_18 - local_c0;
        lVar18 = ((lVar19 - lVar13) - 4U >> 2) + 1;
        lVar13 = lVar13 + lVar18 * 4;
        pfVar11 = (float *)(local_c0 + lVar24 * 4);
        do {
          fVar46 = *(float *)(lVar20 + -4 + (longlong)pfVar11);
          if (fVar46 <= pfVar11[-1]) {
            fVar46 = pfVar11[-1];
          }
          pfVar14 = pfVar11 + 4;
          pfVar11[-1] = fVar46;
          fVar46 = *(float *)(lVar20 + -0x10 + (longlong)pfVar14);
          if (fVar46 <= *pfVar11) {
            fVar46 = *pfVar11;
          }
          *pfVar11 = fVar46;
          fVar46 = *(float *)(lVar20 + -0xc + (longlong)pfVar14);
          if (fVar46 <= pfVar11[1]) {
            fVar46 = pfVar11[1];
          }
          pfVar11[1] = fVar46;
          fVar46 = *(float *)(lVar20 + -8 + (longlong)pfVar14);
          if (fVar46 <= pfVar11[2]) {
            fVar46 = pfVar11[2];
          }
          pfVar11[2] = fVar46;
          lVar18 = lVar18 + -1;
          pfVar11 = pfVar14;
        } while (lVar18 != 0);
      }
      if (lVar13 < lVar19) {
        lVar24 = lVar19 - lVar13;
        pfVar11 = (float *)(local_c0 + lVar13 * 4);
        do {
          fVar46 = *(float *)((param_18 - local_c0) + (longlong)pfVar11);
          if (fVar46 <= *pfVar11) {
            fVar46 = *pfVar11;
          }
          *pfVar11 = fVar46;
          lVar24 = lVar24 + -1;
          pfVar11 = pfVar11 + 1;
        } while (lVar24 != 0);
      }
    }
    if (((param_11 == 0) || (param_12 != 0)) && (param_10 == 0)) {
      lVar13 = (longlong)(int)local_f8;
      fVar46 = local_f8;
      if (((int)local_f8 < (int)param_5) && (0xf < uVar6)) {
        uVar6 = uVar6 & 0x8000000f;
        if ((int)uVar6 < 0) {
          uVar6 = (uVar6 - 1 | 0xfffffff0) + 1;
        }
        pfVar11 = (float *)(local_c0 + (lVar13 + 8) * 4);
        do {
          fVar46 = (float)((int)fVar46 + 0x10);
          lVar13 = lVar13 + 0x10;
          pfVar11[-8] = _DAT_180b27fa0 * pfVar11[-8];
          pfVar11[-7] = _UNK_180b27fa4 * pfVar11[-7];
          pfVar11[-6] = _UNK_180b27fa8 * pfVar11[-6];
          pfVar11[-5] = _UNK_180b27fac * pfVar11[-5];
          pfVar11[-4] = _DAT_180b27fa0 * pfVar11[-4];
          pfVar11[-3] = _UNK_180b27fa4 * pfVar11[-3];
          pfVar11[-2] = _UNK_180b27fa8 * pfVar11[-2];
          pfVar11[-1] = _UNK_180b27fac * pfVar11[-1];
          *pfVar11 = _DAT_180b27fa0 * *pfVar11;
          pfVar11[1] = _UNK_180b27fa4 * pfVar11[1];
          pfVar11[2] = _UNK_180b27fa8 * pfVar11[2];
          pfVar11[3] = _UNK_180b27fac * pfVar11[3];
          auVar31 = *(undefined1 (*) [16])(pfVar11 + 4);
          pfVar11[4] = _DAT_180b27fa0 * auVar31._0_4_;
          pfVar11[5] = _UNK_180b27fa4 * auVar31._4_4_;
          pfVar11[6] = _UNK_180b27fa8 * auVar31._8_4_;
          pfVar11[7] = _UNK_180b27fac * auVar31._12_4_;
          pfVar11 = pfVar11 + 0x10;
        } while (lVar13 < (int)(param_5 - uVar6));
      }
      lVar13 = (longlong)(int)fVar46;
      if (lVar13 < lVar19) {
        if (3 < lVar19 - lVar13) {
          lVar24 = lVar13 + 2;
          lVar20 = ((lVar19 - lVar13) - 4U >> 2) + 1;
          lVar13 = lVar13 + lVar20 * 4;
          pfVar11 = (float *)(local_c0 + lVar24 * 4);
          do {
            auVar34._0_4_ = pfVar11[-2] * _DAT_180b27fa0;
            auVar34._4_4_ = pfVar11[-1] * _UNK_180b27fa4;
            auVar34._8_4_ = *pfVar11 * _UNK_180b27fa8;
            auVar34._12_4_ = pfVar11[1] * _UNK_180b27fac;
            *(undefined1 (*) [16])(pfVar11 + -2) = auVar34;
            lVar20 = lVar20 + -1;
            pfVar11 = pfVar11 + 4;
          } while (lVar20 != 0);
        }
        for (; lVar13 < lVar19; lVar13 = lVar13 + 1) {
          *(float *)(local_c0 + lVar13 * 4) = *(float *)(local_c0 + lVar13 * 4) * _DAT_180b27fa0;
        }
      }
    }
    lVar13 = (longlong)(int)local_f8;
    if (lVar13 < lVar19) {
      lVar24 = lVar13;
      if (3 < lVar19 - lVar13) {
        pfVar11 = (float *)(local_c0 + (lVar13 + 2) * 4);
        do {
          if (lVar24 < 8) {
            pfVar11[-2] = pfVar11[-2] + pfVar11[-2];
          }
          if (0xb < lVar24) {
            pfVar11[-2] = pfVar11[-2] * _DAT_180b27fa0;
          }
          if (lVar24 + 1 < 8) {
            pfVar11[-1] = pfVar11[-1] + pfVar11[-1];
          }
          if (0xb < lVar24 + 1) {
            pfVar11[-1] = pfVar11[-1] * _DAT_180b27fa0;
          }
          if (lVar24 < 6) {
            *pfVar11 = *pfVar11 + *pfVar11;
          }
          if (9 < lVar24) {
            *pfVar11 = *pfVar11 * _DAT_180b27fa0;
          }
          if (lVar24 + 3 < 8) {
            pfVar11[1] = pfVar11[1] + pfVar11[1];
          }
          if (0xb < lVar24 + 3) {
            pfVar11[1] = pfVar11[1] * _DAT_180b27fa0;
          }
          lVar24 = lVar24 + 4;
          pfVar11 = pfVar11 + 4;
        } while (lVar24 < lVar19 + -3);
      }
      for (; lVar24 < lVar19; lVar24 = lVar24 + 1) {
        if (lVar24 < 8) {
          fVar46 = *(float *)(local_c0 + lVar24 * 4);
          *(float *)(local_c0 + lVar24 * 4) = fVar46 + fVar46;
        }
        if (0xb < lVar24) {
          *(float *)(local_c0 + lVar24 * 4) = *(float *)(local_c0 + lVar24 * 4) * _DAT_180b27fa0;
        }
      }
    }
    if (*param_19 != 0) {
      uVar6 = param_5;
      if (0x13 < (int)param_5) {
        uVar6 = 0x13;
      }
      lVar19 = (longlong)(int)uVar6;
      if (lVar13 < lVar19) {
        lVar24 = lVar13;
        if (3 < lVar19 - lVar13) {
          pfVar11 = (float *)(local_c0 + (lVar13 + 2) * 4);
          do {
            pfVar11[-2] = (float)*(byte *)(lVar24 + 0x24 + (longlong)param_19) * DAT_180a3227c +
                          pfVar11[-2];
            pfVar11[-1] = (float)*(byte *)(lVar24 + 0x25 + (longlong)param_19) * DAT_180a3227c +
                          pfVar11[-1];
            *pfVar11 = (float)*(byte *)(lVar24 + 0x26 + (longlong)param_19) * DAT_180a3227c +
                       *pfVar11;
            lVar20 = lVar24 + 0x27;
            lVar24 = lVar24 + 4;
            pfVar11[1] = (float)*(byte *)(lVar20 + (longlong)param_19) * DAT_180a3227c + pfVar11[1];
            pfVar11 = pfVar11 + 4;
          } while (lVar24 < lVar19 + -3);
        }
        for (; lVar24 < lVar19; lVar24 = lVar24 + 1) {
          *(float *)(local_c0 + lVar24 * 4) =
               (float)*(byte *)(lVar24 + 0x24 + (longlong)param_19) * DAT_180a3227c +
               *(float *)(local_c0 + lVar24 * 4);
        }
      }
    }
    if ((int)local_f8 < (int)param_5) {
      pfVar11 = (float *)(local_c0 + lVar13 * 4);
      psVar15 = (short *)(param_13 + lVar13 * 2);
      fVar46 = local_f8;
      do {
        fVar26 = *pfVar11;
        if (DAT_180b2716c <= *pfVar11) {
          fVar26 = DAT_180b2716c;
        }
        *pfVar11 = fVar26;
        iVar22 = ((int)psVar15[1] - (int)*psVar15) * param_6 << ((byte)param_14 & 0x1f);
        if (iVar22 < 6) {
          iVar21 = (int)fVar26;
          iVar22 = iVar21 * iVar22 * 8;
        }
        else if (iVar22 < 0x31) {
          iVar21 = (int)((float)iVar22 * fVar26 * DAT_180b26aa8);
          iVar22 = iVar21 * 0x30;
        }
        else {
          iVar21 = (int)(fVar26 * DAT_180b2721c);
          iVar22 = iVar21 * iVar22 * 8;
          iVar22 = (int)((iVar22 >> 0x1f & 7U) + iVar22) >> 3;
        }
        if ((param_11 == 0) || ((param_12 != 0 && (param_10 == 0)))) {
          iVar7 = param_15 * 2;
          iVar7 = iVar7 / 3 + (iVar7 >> 0x1f) +
                  (int)(((longlong)iVar7 / 3 + ((longlong)iVar7 >> 0x3f) & 0xffffffffU) >> 0x1f);
          if (iVar7 < iVar22 + (int)local_d0 >> 6) {
            uVar6 = iVar7 * 0x40;
            *(uint *)((longlong)param_7 + (longlong)(int)fVar46 * 4) = uVar6 - (int)local_d0;
            break;
          }
        }
        uVar6 = (int)local_d0 + iVar22;
        local_d0 = (ulonglong)uVar6;
        fVar46 = (float)((int)fVar46 + 1);
        *(int *)((longlong)pfVar11 + ((longlong)param_7 - local_c0)) = iVar21;
        pfVar11 = pfVar11 + 1;
        psVar15 = psVar15 + 1;
      } while ((int)fVar46 < (int)param_5);
      goto LAB_1807dc1a8;
    }
  }
  uVar6 = 0;
LAB_1807dc1a8:
  *param_16 = uVar6;
  *(undefined8 *)((longlong)auStack_120 + lVar5 + lVar4) = 0x1807dc1c2;
  return;
}




/* FUN_1807dc220 @ 0x1807dc220 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_1807dc220(longlong param_1,uint param_2,int param_3,float param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  ulonglong uVar11;
  
  uVar9 = 0;
  fVar12 = 0.0;
  fVar13 = 0.0;
  fVar14 = 0.0;
  fVar15 = 0.0;
  uVar10 = 0;
  fVar16 = 0.0;
  if ((0 < (int)param_2) && (fVar16 = fVar12, 7 < param_2)) {
    fVar16 = 0.0;
    fVar17 = 0.0;
    fVar18 = 0.0;
    fVar19 = 0.0;
    uVar5 = param_2 & 0x80000007;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffff8) + 1;
    }
    uVar11 = uVar9;
    do {
      puVar4 = (uint *)(param_1 + uVar9 * 4);
      uVar10 = (int)uVar11 + 8;
      uVar11 = (ulonglong)uVar10;
      fVar16 = fVar16 + (float)(*puVar4 & DAT_180b28950);
      fVar17 = fVar17 + (float)(puVar4[1] & _UNK_180b28954);
      fVar18 = fVar18 + (float)(puVar4[2] & _UNK_180b28958);
      fVar19 = fVar19 + (float)(puVar4[3] & _UNK_180b2895c);
      puVar4 = (uint *)(param_1 + 0x10 + uVar9 * 4);
      uVar9 = uVar9 + 8;
      fVar12 = fVar12 + (float)(*puVar4 & DAT_180b28950);
      fVar13 = fVar13 + (float)(puVar4[1] & _UNK_180b28954);
      fVar14 = fVar14 + (float)(puVar4[2] & _UNK_180b28958);
      fVar15 = fVar15 + (float)(puVar4[3] & _UNK_180b2895c);
    } while ((longlong)uVar9 < (longlong)(int)(param_2 - uVar5));
    fVar16 = fVar18 + fVar14 + fVar16 + fVar12 + fVar19 + fVar15 + fVar17 + fVar13;
  }
  lVar6 = (longlong)(int)uVar10;
  lVar8 = (longlong)(int)param_2;
  if (lVar6 < lVar8) {
    if (3 < lVar8 - lVar6) {
      puVar4 = (uint *)(param_1 + 8 + lVar6 * 4);
      lVar7 = ((lVar8 - lVar6) - 4U >> 2) + 1;
      lVar6 = lVar6 + lVar7 * 4;
      do {
        puVar1 = puVar4 + -2;
        puVar2 = puVar4 + -1;
        uVar10 = *puVar4;
        puVar3 = puVar4 + 1;
        puVar4 = puVar4 + 4;
        fVar16 = (float)(*puVar1 & DAT_180b28950) + fVar16 + (float)(*puVar2 & DAT_180b28950) +
                 (float)(uVar10 & DAT_180b28950) + (float)(*puVar3 & DAT_180b28950);
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    for (; lVar6 < lVar8; lVar6 = lVar6 + 1) {
      fVar16 = fVar16 + (float)(*(uint *)(param_1 + lVar6 * 4) & DAT_180b28950);
    }
  }
  return ((float)param_3 * param_4 + DAT_180b26e1c) * fVar16;
}




/* FUN_1807dc370 @ 0x1807dc370 */

undefined8 FUN_1807dc370(longlong *param_1,int param_2,longlong *param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  undefined4 *puVar10;
  uint local_res18;
  
  local_res18 = (uint)param_3;
  if (0x2712 < param_2) {
    switch(param_2) {
    case 0x2718:
      if (local_res18 - 1 < 2) {
        *(uint *)((longlong)param_1 + 0xc) = local_res18;
        return 0;
      }
      break;
    default:
      goto switchD_1807dc3c8_caseD_fa3;
    case 0x271a:
      if ((-1 < (int)local_res18) && ((int)local_res18 < *(int *)(*param_1 + 8))) {
        *(uint *)((longlong)param_1 + 0x24) = local_res18;
        return 0;
      }
      break;
    case 0x271c:
      if ((0 < (int)local_res18) && ((int)local_res18 <= *(int *)(*param_1 + 8))) {
        *(uint *)(param_1 + 5) = local_res18;
        return 0;
      }
      break;
    case 0x271f:
      if (param_3 != (longlong *)0x0) {
        *param_3 = *param_1;
        return 0;
      }
      break;
    case 0x2720:
      *(uint *)((longlong)param_1 + 0x34) = local_res18;
      return 0;
    case 0x2726:
      if (param_3 == (longlong *)0x0) {
        return 0;
      }
      lVar9 = param_3[1];
      lVar3 = param_3[2];
      lVar4 = param_3[3];
      *(longlong *)((longlong)param_1 + 0x7c) = *param_3;
      *(longlong *)((longlong)param_1 + 0x84) = lVar9;
      lVar5 = param_3[4];
      lVar6 = param_3[5];
      *(longlong *)((longlong)param_1 + 0x8c) = lVar3;
      *(longlong *)((longlong)param_1 + 0x94) = lVar4;
      lVar9 = param_3[6];
      *(longlong *)((longlong)param_1 + 0x9c) = lVar5;
      *(longlong *)((longlong)param_1 + 0xa4) = lVar6;
      *(longlong *)((longlong)param_1 + 0xac) = lVar9;
      return 0;
    case 0x2728:
      *(uint *)((longlong)param_1 + 0x44) = local_res18;
      return 0;
    case 0x272a:
      param_1[0x1d] = (longlong)param_3;
      return 0;
    case 0x272c:
      if (param_3 == (longlong *)0x0) {
        return 0;
      }
      *(longlong *)((longlong)param_1 + 0xb4) = *param_3;
      return 0;
    }
    return 0xffffffff;
  }
  if (param_2 == 0x2712) {
    if (2 < local_res18) {
      return 0xffffffff;
    }
    *(uint *)(param_1 + 3) = (uint)((int)local_res18 < 2);
    *(uint *)(param_1 + 2) = (uint)(local_res18 == 0);
    return 0;
  }
  switch(param_2) {
  case 0xfa2:
    if (((int)local_res18 < 0x1f5) && (local_res18 != 0xffffffff)) {
      return 0xffffffff;
    }
    uVar7 = (int)param_1[1] * 260000;
    if ((int)local_res18 < (int)uVar7) {
      uVar7 = local_res18;
    }
    *(uint *)((longlong)param_1 + 0x2c) = uVar7;
    return 0;
  case 0xfa6:
    *(uint *)(param_1 + 6) = local_res18;
    return 0;
  case 0xfaa:
    if (10 < local_res18) {
      return 0xffffffff;
    }
    *(uint *)((longlong)param_1 + 0x1c) = local_res18;
    return 0;
  case 0xfae:
    if (100 < local_res18) {
      return 0xffffffff;
    }
    *(uint *)((longlong)param_1 + 0x3c) = local_res18;
    return 0;
  case 0xfb4:
    *(uint *)(param_1 + 7) = local_res18;
    return 0;
  case 0xfbc:
    iVar8 = (int)param_1[1];
    iVar1 = *(int *)(*param_1 + 8);
    iVar2 = *(int *)(*param_1 + 4);
    lVar9 = (longlong)(iVar1 * iVar8);
    puVar10 = (undefined4 *)
              ((longlong)param_1 + ((longlong)((iVar2 + 0x400) * iVar8) + 0x3d + lVar9) * 4);
    memset(param_1 + 10,0,(longlong)((iVar2 + (iVar1 + 0x100) * 4) * iVar8 * 4 + 0xf4) - 0x50);
    iVar8 = 0;
    if (0 < *(int *)(*param_1 + 8) * (int)param_1[1]) {
      do {
        puVar10[lVar9] = 0xc1e00000;
        iVar8 = iVar8 + 1;
        *puVar10 = 0xc1e00000;
        puVar10 = puVar10 + 1;
      } while (iVar8 < *(int *)(*param_1 + 8) * (int)param_1[1]);
    }
    *(undefined4 *)((longlong)param_1 + 0xd4) = 0;
    *(undefined4 *)(param_1 + 0xb) = 0x3f800000;
    *(undefined4 *)((longlong)param_1 + 0x54) = 2;
    *(undefined4 *)((longlong)param_1 + 0x5c) = 0x100;
    *(undefined8 *)((longlong)param_1 + 100) = 0;
    return 0;
  case 0xfbf:
    if (param_3 == (longlong *)0x0) {
      return 0xffffffff;
    }
    *(int *)param_3 = (int)param_1[10];
    return 0;
  case 0xfc4:
    if (0x10 < local_res18 - 8) {
      return 0xffffffff;
    }
    *(uint *)(param_1 + 8) = local_res18;
    return 0;
  case 0xfc5:
    *(int *)param_3 = (int)param_1[8];
    return 0;
  case 0xfce:
    if (1 < local_res18) {
      return 0xffffffff;
    }
    *(uint *)(param_1 + 9) = local_res18;
    return 0;
  case 0xfcf:
    if (param_3 == (longlong *)0x0) {
      return 0xffffffff;
    }
    *(int *)param_3 = (int)param_1[9];
    return 0;
  }
switchD_1807dc3c8_caseD_fa3:
  return 0xfffffffb;
}




/* FUN_1807dc7b0 @ 0x1807dc7b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_1807dc7b0(longlong param_1,longlong param_2,int param_3,int param_4,int param_5,int param_6
                  )

{
  uint uVar1;
  float *pfVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 local_b8 [8];
  float afStack_b0 [30];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)local_b8;
  lVar8 = (longlong)param_4;
  fVar16 = 0.0;
  iVar6 = param_4 + 1;
  if (param_6 == 1) {
    lVar10 = (longlong)param_5;
    lVar7 = (longlong)iVar6;
    afStack_b0[lVar8 + 2] = *(float *)(param_2 + lVar8 * 4);
    if (lVar7 < lVar10) {
      if (3 < lVar10 - lVar7) {
        lVar3 = -param_2;
        pfVar2 = (float *)(param_2 + 4 + lVar7 * 4);
        lVar5 = ((lVar10 - lVar7) - 4U >> 2) + 1;
        lVar7 = lVar7 + lVar5 * 4;
        do {
          fVar11 = *(float *)((longlong)afStack_b0 + lVar3 + (longlong)pfVar2) - DAT_180b26e1c;
          if (fVar11 <= pfVar2[-1]) {
            fVar11 = pfVar2[-1];
          }
          *(float *)((longlong)afStack_b0 + lVar3 + 4 + (longlong)pfVar2) = fVar11;
          fVar13 = fVar11 - DAT_180b26e1c;
          if (fVar11 - DAT_180b26e1c <= *pfVar2) {
            fVar13 = *pfVar2;
          }
          *(float *)((longlong)afStack_b0 + lVar3 + 8 + (longlong)pfVar2) = fVar13;
          fVar11 = fVar13 - DAT_180b26e1c;
          if (fVar13 - DAT_180b26e1c <= pfVar2[1]) {
            fVar11 = pfVar2[1];
          }
          *(float *)((longlong)afStack_b0 + (0xc - param_2) + (longlong)pfVar2) = fVar11;
          fVar13 = fVar11 - DAT_180b26e1c;
          if (fVar11 - DAT_180b26e1c <= pfVar2[2]) {
            fVar13 = pfVar2[2];
          }
          *(float *)((longlong)afStack_b0 + (0x10 - param_2) + (longlong)pfVar2) = fVar13;
          pfVar2 = pfVar2 + 4;
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
      }
      if (lVar7 < lVar10) {
        pfVar2 = (float *)(param_2 + lVar7 * 4);
        lVar10 = lVar10 - lVar7;
        do {
          fVar11 = *(float *)((longlong)pfVar2 + (longlong)afStack_b0 + -param_2 + 4) -
                   DAT_180b26e1c;
          if (fVar11 <= *pfVar2) {
            fVar11 = *pfVar2;
          }
          *(float *)((longlong)pfVar2 + (longlong)afStack_b0 + -param_2 + 8) = fVar11;
          pfVar2 = pfVar2 + 1;
          lVar10 = lVar10 + -1;
        } while (lVar10 != 0);
      }
    }
  }
  else {
    fVar13 = *(float *)(param_2 + (longlong)(param_3 + param_4) * 4);
    fVar11 = *(float *)(param_2 + lVar8 * 4);
    if (fVar13 <= fVar11) {
      fVar13 = fVar11;
    }
    afStack_b0[lVar8 + 2] = fVar13;
    if (iVar6 < param_5) {
      if (3 < param_5 - iVar6) {
        lVar7 = (longlong)param_3;
        fVar11 = afStack_b0[(longlong)iVar6 + 1];
        pfVar2 = afStack_b0 + (longlong)iVar6 + 1;
        lVar10 = param_2 - (longlong)(afStack_b0 + 2);
        uVar1 = ((param_5 - iVar6) - 4U >> 2) + 1;
        uVar4 = (ulonglong)uVar1;
        iVar6 = iVar6 + uVar1 * 4;
        do {
          fVar13 = *(float *)((longlong)pfVar2 + lVar10 + 4);
          fVar14 = *(float *)(((lVar7 * 4 + 4) - (longlong)(afStack_b0 + 2)) + param_2 +
                             (longlong)pfVar2);
          if (fVar13 <= fVar14) {
            fVar13 = fVar14;
          }
          if (fVar13 <= fVar11 - DAT_180b26e1c) {
            fVar13 = fVar11 - DAT_180b26e1c;
          }
          fVar11 = *(float *)(lVar10 + 8 + (longlong)pfVar2);
          fVar14 = *(float *)(((lVar7 * 4 + 8) - (longlong)(afStack_b0 + 2)) + param_2 +
                             (longlong)pfVar2);
          if (fVar11 <= fVar14) {
            fVar11 = fVar14;
          }
          pfVar2[1] = fVar13;
          if (fVar11 <= fVar13 - DAT_180b26e1c) {
            fVar11 = fVar13 - DAT_180b26e1c;
          }
          fVar13 = *(float *)(lVar10 + 0xc + (longlong)pfVar2);
          fVar14 = *(float *)((longlong)pfVar2 +
                             ((lVar7 * 4 + 0xc) - (longlong)(afStack_b0 + 2)) + param_2);
          if (fVar13 <= fVar14) {
            fVar13 = fVar14;
          }
          pfVar2[2] = fVar11;
          if (fVar13 <= fVar11 - DAT_180b26e1c) {
            fVar13 = fVar11 - DAT_180b26e1c;
          }
          fVar11 = *(float *)(lVar10 + 0x10 + (longlong)pfVar2);
          fVar14 = *(float *)(((lVar7 * 4 + 0x10) - (longlong)(afStack_b0 + 2)) + param_2 +
                             (longlong)pfVar2);
          if (fVar11 <= fVar14) {
            fVar11 = fVar14;
          }
          pfVar2[3] = fVar13;
          pfVar2 = pfVar2 + 4;
          if (fVar11 <= fVar13 - DAT_180b26e1c) {
            fVar11 = fVar13 - DAT_180b26e1c;
          }
          *pfVar2 = fVar11;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      if (iVar6 < param_5) {
        fVar11 = afStack_b0[(longlong)iVar6 + 1];
        pfVar2 = afStack_b0 + (longlong)iVar6 + 1;
        lVar7 = (longlong)(param_5 - iVar6);
        do {
          fVar13 = *(float *)((((longlong)param_3 * 4 + 4) - (longlong)(afStack_b0 + 2)) + param_2 +
                             (longlong)pfVar2);
          fVar14 = *(float *)((longlong)pfVar2 + (param_2 - (longlong)(afStack_b0 + 2)) + 4);
          if (fVar13 <= fVar14) {
            fVar13 = fVar14;
          }
          pfVar2 = pfVar2 + 1;
          fVar14 = fVar11 - DAT_180b26e1c;
          fVar11 = fVar13;
          if (fVar13 <= fVar14) {
            fVar11 = fVar14;
          }
          *pfVar2 = fVar11;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
  }
  lVar7 = (longlong)(param_5 + -2);
  if (lVar8 <= lVar7) {
    if (3 < (lVar7 - lVar8) + 1) {
      pfVar2 = afStack_b0 + lVar7;
      lVar10 = ((lVar7 - lVar8) - 3U >> 2) + 1;
      lVar7 = lVar7 + lVar10 * -4;
      do {
        fVar11 = pfVar2[3] - DAT_180b26e1c;
        if (pfVar2[3] - DAT_180b26e1c <= pfVar2[2]) {
          fVar11 = pfVar2[2];
        }
        pfVar2[2] = fVar11;
        fVar13 = fVar11 - DAT_180b26e1c;
        if (fVar11 - DAT_180b26e1c <= pfVar2[1]) {
          fVar13 = pfVar2[1];
        }
        pfVar2[1] = fVar13;
        fVar11 = fVar13 - DAT_180b26e1c;
        if (fVar13 - DAT_180b26e1c <= *pfVar2) {
          fVar11 = *pfVar2;
        }
        *pfVar2 = fVar11;
        fVar13 = fVar11 - DAT_180b26e1c;
        if (fVar11 - DAT_180b26e1c <= pfVar2[-1]) {
          fVar13 = pfVar2[-1];
        }
        pfVar2[-1] = fVar13;
        pfVar2 = pfVar2 + -4;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    for (; lVar8 <= lVar7; lVar7 = lVar7 + -1) {
      fVar11 = afStack_b0[lVar7 + 3] - DAT_180b26e1c;
      if (afStack_b0[lVar7 + 3] - DAT_180b26e1c <= afStack_b0[lVar7 + 2]) {
        fVar11 = afStack_b0[lVar7 + 2];
      }
      afStack_b0[lVar7 + 2] = fVar11;
    }
  }
  iVar6 = 0;
  if (param_4 < 2) {
    param_4 = 2;
  }
  lVar8 = (longlong)(param_5 + -1);
  lVar7 = (longlong)param_4;
  iVar9 = iVar6;
  do {
    if (lVar7 < lVar8) {
      lVar10 = lVar7;
      if (3 < lVar8 - lVar7) {
        lVar5 = (longlong)iVar6;
        pfVar2 = (float *)(param_1 + (lVar5 + lVar7) * 4);
        lVar3 = ((lVar8 - lVar7) - 4U >> 2) + 1;
        lVar10 = lVar7 + lVar3 * 4;
        do {
          fVar11 = *pfVar2;
          fVar13 = *(float *)((longlong)afStack_b0 + (lVar5 * -4 - param_1) + 8 + (longlong)pfVar2);
          if (fVar11 <= 0.0) {
            fVar11 = 0.0;
          }
          fVar14 = pfVar2[1];
          if (fVar13 <= 0.0) {
            fVar13 = 0.0;
          }
          if (fVar14 <= 0.0) {
            fVar14 = 0.0;
          }
          fVar11 = fVar11 - fVar13;
          fVar13 = *(float *)((longlong)afStack_b0 + (lVar5 * -4 - param_1) + 0xc + (longlong)pfVar2
                             );
          if (fVar13 <= 0.0) {
            fVar13 = 0.0;
          }
          if (fVar11 <= 0.0) {
            fVar11 = 0.0;
          }
          fVar14 = fVar14 - fVar13;
          fVar13 = *(float *)((longlong)afStack_b0 + (lVar5 * -4 - param_1) + 0x10 +
                             (longlong)pfVar2);
          if (fVar13 <= 0.0) {
            fVar13 = 0.0;
          }
          fVar12 = pfVar2[2];
          if (fVar14 <= 0.0) {
            fVar14 = 0.0;
          }
          if (fVar12 <= 0.0) {
            fVar12 = 0.0;
          }
          fVar15 = pfVar2[3];
          fVar12 = fVar12 - fVar13;
          fVar13 = *(float *)((longlong)afStack_b0 + (lVar5 * -4 - param_1) + 0x14 +
                             (longlong)pfVar2);
          if (fVar15 <= 0.0) {
            fVar15 = 0.0;
          }
          pfVar2 = pfVar2 + 4;
          if (fVar13 <= 0.0) {
            fVar13 = 0.0;
          }
          if (fVar12 <= 0.0) {
            fVar12 = 0.0;
          }
          fVar15 = fVar15 - fVar13;
          if (fVar15 <= 0.0) {
            fVar15 = 0.0;
          }
          fVar16 = fVar16 + fVar11 + fVar14 + fVar12 + fVar15;
          lVar3 = lVar3 + -1;
        } while (lVar3 != 0);
      }
      if (lVar10 < lVar8) {
        do {
          fVar11 = afStack_b0[lVar10 + 2];
          fVar13 = *(float *)(param_1 + lVar10 * 4 + (longlong)iVar6 * 4);
          if (fVar11 <= 0.0) {
            fVar11 = 0.0;
          }
          if (fVar13 <= 0.0) {
            fVar13 = 0.0;
          }
          lVar10 = lVar10 + 1;
          fVar13 = fVar13 - fVar11;
          if (fVar13 <= 0.0) {
            fVar13 = 0.0;
          }
          fVar16 = fVar16 + fVar13;
        } while (lVar10 < lVar8);
      }
    }
    iVar9 = iVar9 + 1;
    iVar6 = iVar6 + param_3;
  } while (iVar9 < param_6);
  return DAT_180b26e1c < fVar16 / (float)(((param_5 - param_4) + -1) * param_6);
}




/* FUN_1807dcd20 @ 0x1807dcd20 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_1807dcd20(longlong *param_1,longlong param_2,longlong param_3,int param_4,int param_5,
             undefined4 param_6,int *param_7,float *param_8,int *param_9,int param_10,int param_11)

{
  float fVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  double dVar4;
  longlong lVar5;
  uint uVar6;
  longlong *plVar7;
  longlong *plVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined4 uVar12;
  longlong lVar13;
  void *pvVar14;
  uint uVar15;
  void *pvVar16;
  int iVar17;
  longlong *plVar18;
  longlong lVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  int iVar22;
  int iVar23;
  size_t sVar24;
  ulonglong uVar25;
  int iVar26;
  int iVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uStack_140;
  undefined1 auStack_138 [32];
  ulonglong uStack_118;
  undefined4 auStack_110 [14];
  int local_d8;
  int local_d4;
  uint local_d0;
  int iStack_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  ulonglong local_b8;
  longlong local_b0;
  longlong *local_a8;
  longlong local_a0;
  longlong local_98;
  size_t local_90;
  longlong local_88;
  longlong local_80 [2];
  void *local_70;
  ulonglong local_68;
  
  local_68 = DAT_180cfa388 ^ (ulonglong)&local_d8;
  local_88 = *param_1;
  local_a0 = (longlong)param_5;
  local_d0 = *(uint *)(local_88 + 4);
  local_b8 = (ulonglong)(int)local_d0;
  local_d4 = param_5 + 0x400;
  uVar25 = (longlong)(local_d4 * param_4) * 4;
  uVar10 = uVar25 + 0xf;
  if (uVar10 <= uVar25) {
    uVar10 = 0xffffffffffffff0;
  }
  uStack_140 = 0x1807dcdcf;
  lVar13 = -(uVar10 & 0xfffffffffffffff0);
  puVar20 = auStack_138 + lVar13;
  plVar18 = local_80;
  iVar22 = 0;
  iVar26 = 0;
  iVar27 = 0;
  local_80[0] = (longlong)&local_d8 + lVar13;
  sVar24 = local_a0 * 4;
  local_80[1] = (longlong)&local_d8 + lVar13 + (longlong)local_d4 * 4;
  local_c8 = local_d0 + param_5;
  local_c4 = param_4;
  local_b0 = param_2;
  local_a8 = param_1;
  local_98 = param_3;
  local_90 = sVar24;
  do {
    pvVar14 = (void *)*plVar18;
    *(undefined8 *)(auStack_138 + lVar13 + -8) = 0x1807dce35;
    memcpy(pvVar14,(void *)(param_3 + (longlong)iVar27 * 4),0x1000);
    lVar19 = *plVar18;
    lVar11 = (longlong)iVar26 + local_b8;
    *(undefined8 *)(auStack_138 + lVar13 + -8) = 0x1807dce59;
    memcpy((void *)(lVar19 + 0x1000),(void *)(lVar11 * 4 + param_2),sVar24);
    plVar7 = local_a8;
    iVar17 = local_c4;
    iVar23 = local_d4;
    fVar30 = DAT_180b26c6c;
    iVar26 = iVar26 + local_c8;
    plVar18 = plVar18 + 1;
    iVar22 = iVar22 + 1;
    iVar27 = iVar27 + 0x400;
  } while (iVar22 < local_c4);
  fVar31 = 0.0;
  if (param_10 == 0) {
    local_d8 = 0xf;
  }
  else {
    uVar25 = (longlong)(local_d4 >> 1) * 4;
    uVar10 = uVar25 + 0xf;
    if (uVar10 <= uVar25) {
      uVar10 = 0xffffffffffffff0;
    }
    *(undefined8 *)(auStack_138 + lVar13 + -8) = 0x1807dceba;
    lVar11 = -(uVar10 & 0xfffffffffffffff0);
    puVar20 = auStack_138 + lVar11 + lVar13;
    lVar19 = (longlong)&local_d8 + lVar11 + lVar13;
    *(undefined4 *)((longlong)&uStack_118 + lVar11 + lVar13) =
         *(undefined4 *)((longlong)plVar7 + 0x4c);
    *(undefined8 *)(auStack_138 + lVar11 + lVar13 + -8) = 0x1807dcedb;
    FUN_1807ec710(local_80,lVar19,iVar23,iVar17);
    *(undefined4 *)((longlong)auStack_110 + lVar11 + lVar13) =
         *(undefined4 *)((longlong)plVar7 + 0x4c);
    *(int **)((longlong)&uStack_118 + lVar11 + lVar13) = &local_d8;
    *(undefined8 *)(auStack_138 + lVar11 + lVar13 + -8) = 0x1807dcf07;
    FUN_1807ecb30(&stack0x00000728 + lVar11 + lVar13,lVar19,param_5,0x3d3);
    lVar5 = plVar7[0xe];
    local_d8 = 0x400 - local_d8;
    *(undefined4 *)((longlong)auStack_110 + lVar11 + lVar13 + 0x10) =
         *(undefined4 *)((longlong)plVar7 + 0x4c);
    uVar12 = *(undefined4 *)((longlong)plVar7 + 0x6c);
    *(int *)((longlong)auStack_110 + lVar11 + lVar13 + 8) = (int)lVar5;
    *(undefined4 *)((longlong)auStack_110 + lVar11 + lVar13) = uVar12;
    *(int **)((longlong)&uStack_118 + lVar11 + lVar13) = &local_d8;
    *(undefined8 *)(auStack_138 + lVar11 + lVar13 + -8) = 0x1807dcf4e;
    fVar28 = (float)FUN_1807ecf00(lVar19,0x400,0xf,param_5);
    fVar28 = fVar28 * DAT_180b26cec;
    if (0x3fe < local_d8) {
      local_d8 = 0x3fe;
    }
    iVar22 = *(int *)((longlong)plVar7 + 0x3c);
    if (2 < iVar22) {
      fVar28 = fVar28 * fVar30;
    }
    if (4 < iVar22) {
      fVar28 = fVar28 * fVar30;
    }
    puVar21 = auStack_138 + lVar11 + lVar13;
    if (iVar22 < 9) goto LAB_1807dcf90;
  }
  fVar28 = 0.0;
  puVar21 = puVar20;
LAB_1807dcf90:
  uVar6 = DAT_180b28980;
  uVar9 = local_d8 - *(int *)((longlong)plVar7 + 0x6c);
  uVar15 = (int)uVar9 >> 0x1f;
  fVar29 = DAT_180b26ad8;
  if (local_d8 < (int)(((uVar9 ^ uVar15) - uVar15) * 10)) {
    fVar29 = DAT_180b26c00;
  }
  if (param_11 < 0x19) {
    fVar29 = fVar29 + DAT_180b26a2c;
  }
  if (param_11 < 0x23) {
    fVar29 = fVar29 + DAT_180b26a2c;
  }
  fVar1 = *(float *)(plVar7 + 0xe);
  if (DAT_180b26c00 < fVar1) {
    fVar29 = fVar29 + DAT_180b275fc;
  }
  if (DAT_180b26c84 < fVar1) {
    fVar29 = fVar29 + DAT_180b275fc;
  }
  if (fVar29 <= DAT_180b26ad8) {
    fVar29 = DAT_180b26ad8;
  }
  if (fVar29 <= fVar28) {
    if ((float)((uint)(fVar28 - fVar1) & DAT_180b28950) < DAT_180b26a2c) {
      fVar28 = fVar1;
    }
    fVar30 = fVar28 * _DAT_180a322c0 + fVar30;
    dVar4 = (double)fVar30;
    lVar13 = (longlong)fVar30;
    if ((lVar13 != -0x8000000000000000) && ((double)lVar13 != dVar4)) {
      auVar3._8_4_ = SUB84(dVar4,0);
      auVar3._0_8_ = dVar4;
      auVar3._12_4_ = (int)((ulonglong)dVar4 >> 0x20);
      uVar9 = movmskpd(0,auVar3);
      dVar4 = (double)(longlong)(lVar13 - (ulonglong)(uVar9 & 1));
    }
    local_d4 = 1;
    local_c0 = (int)dVar4 + -1;
    if (7 < local_c0) {
      local_c0 = 7;
    }
    if (local_c0 < 0) {
      local_c0 = 0;
    }
    fVar31 = (float)(local_c0 + 1) * _DAT_180a32288;
  }
  else {
    local_d4 = 0;
    local_c0 = 0;
  }
  plVar18 = local_80;
  iVar27 = 0;
  iStack_cc = 0;
  uVar9 = (uint)fVar31 ^ DAT_180b28980;
  iVar22 = 0;
  local_a8 = (longlong *)(local_b8 * 4);
  iVar26 = 0;
  uVar10 = local_b8;
  do {
    plVar8 = local_a8;
    iVar23 = local_d8;
    iVar17 = *(int *)(local_88 + 0x30) - (int)uVar10;
    uVar12 = 0xf;
    if (0xf < *(int *)((longlong)plVar7 + 0x6c)) {
      uVar12 = *(undefined4 *)((longlong)plVar7 + 0x6c);
    }
    *(undefined4 *)((longlong)plVar7 + 0x6c) = uVar12;
    pvVar14 = (void *)((longlong)plVar7 + ((longlong)iVar26 + 0x3d) * 4);
    pvVar16 = (void *)(local_b0 + (longlong)iVar22 * 4);
    local_70 = pvVar14;
    *(undefined8 *)(puVar21 + -8) = 0x1807dd127;
    memcpy(pvVar16,pvVar14,(size_t)plVar8);
    if (iVar17 != 0) {
      uVar12 = *(undefined4 *)((longlong)plVar7 + 0x74);
      lVar19 = *plVar18;
      uVar15 = *(uint *)(plVar7 + 0xe) ^ uVar6;
      uVar2 = *(undefined4 *)((longlong)plVar7 + 0x6c);
      lVar13 = local_b0 + ((longlong)iVar22 + local_b8) * 4;
      *(undefined4 *)(puVar21 + 0x58) = *(undefined4 *)((longlong)plVar7 + 0x4c);
      *(undefined4 *)(puVar21 + 0x50) = 0;
      *(undefined8 *)(puVar21 + 0x48) = 0;
      *(undefined4 *)(puVar21 + 0x40) = uVar12;
      *(undefined4 *)(puVar21 + 0x38) = uVar12;
      *(uint *)(puVar21 + 0x30) = uVar15;
      *(uint *)(puVar21 + 0x28) = uVar15;
      *(int *)(puVar21 + 0x20) = iVar17;
      *(undefined8 *)(puVar21 + -8) = 0x1807dd188;
      FUN_1807eb5e0(lVar13,lVar19 + 0x1000,uVar2,uVar2);
      iVar23 = local_d8;
    }
    lVar19 = *plVar18;
    uVar15 = *(uint *)(plVar7 + 0xe);
    lVar13 = local_b0 + (local_b8 + (longlong)iVar17 + (longlong)iVar22) * 4;
    *(undefined4 *)(puVar21 + 0x58) = *(undefined4 *)((longlong)plVar7 + 0x4c);
    *(uint *)(puVar21 + 0x50) = local_d0;
    *(undefined8 *)(puVar21 + 0x48) = *(undefined8 *)(local_88 + 0x48);
    *(undefined4 *)(puVar21 + 0x40) = param_6;
    *(undefined4 *)(puVar21 + 0x38) = *(undefined4 *)((longlong)plVar7 + 0x74);
    *(uint *)(puVar21 + 0x30) = uVar9;
    *(uint *)(puVar21 + 0x28) = uVar15 ^ uVar6;
    *(int *)(puVar21 + 0x20) = param_5 - iVar17;
    uVar12 = *(undefined4 *)((longlong)plVar7 + 0x6c);
    *(undefined8 *)(puVar21 + -8) = 0x1807dd20c;
    FUN_1807eb5e0(lVar13,lVar19 + 0x1000 + (longlong)iVar17 * 4,uVar12,iVar23);
    pvVar16 = local_70;
    plVar8 = local_a8;
    pvVar14 = (void *)(local_b0 + (local_a0 + iVar22) * 4);
    *(undefined8 *)(puVar21 + -8) = 0x1807dd228;
    memcpy(pvVar16,pvVar14,(size_t)plVar8);
    lVar19 = (longlong)iStack_cc;
    lVar13 = *plVar18;
    pvVar14 = (void *)(local_98 + lVar19 * 4);
    if (param_5 < 0x401) {
      pvVar16 = (void *)(local_98 + (local_a0 + lVar19) * 4);
      *(undefined8 *)(puVar21 + -8) = 0x1807dd275;
      memmove(pvVar14,pvVar16,(longlong)(0x400 - param_5) << 2);
      pvVar16 = (void *)(lVar13 + 0x1000);
      pvVar14 = (void *)(local_98 + 0x1000 + (lVar19 - local_a0) * 4);
      sVar24 = local_90;
    }
    else {
      pvVar16 = (void *)(local_90 + lVar13);
      sVar24 = 0x1000;
    }
    *(undefined8 *)(puVar21 + -8) = 0x1807dd298;
    memcpy(pvVar14,pvVar16,sVar24);
    uVar10 = (ulonglong)local_d0;
    iVar27 = iVar27 + 1;
    iVar22 = iVar22 + local_c8;
    iVar26 = iVar26 + local_d0;
    iStack_cc = iStack_cc + 0x400;
    plVar18 = plVar18 + 1;
  } while (iVar27 < local_c4);
  *param_8 = fVar31;
  *param_7 = local_d8;
  *param_9 = local_c0;
  *(undefined8 *)(puVar21 + -8) = 0x1807dd2f7;
  return local_d4;
}




/* FUN_1807dd340 @ 0x1807dd340 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_1807dd340(longlong param_1,longlong param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  short sVar9;
  int iVar10;
  longlong lVar11;
  float *pfVar12;
  byte bVar13;
  longlong lVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  short *psVar19;
  float fVar20;
  float fVar21;
  
  lVar17 = 0xd;
  lVar18 = (longlong)param_4;
  psVar19 = *(short **)(param_1 + 0x20);
  fVar20 = DAT_180a320dc;
  fVar21 = DAT_180a320dc;
  do {
    sVar9 = *psVar19;
    psVar19 = psVar19 + 1;
    bVar13 = (byte)param_3;
    lVar16 = (longlong)((int)sVar9 << (bVar13 & 0x1f));
    lVar14 = (longlong)((int)*psVar19 << (bVar13 & 0x1f));
    if (lVar16 < lVar14) {
      if (3 < lVar14 - lVar16) {
        pfVar12 = (float *)(param_2 + 4 + lVar16 * 4);
        lVar11 = ((lVar14 - lVar16) - 4U >> 2) + 1;
        lVar16 = lVar16 + lVar11 * 4;
        do {
          fVar1 = pfVar12[-1];
          fVar2 = pfVar12[lVar18 + -1];
          fVar3 = *pfVar12;
          fVar4 = pfVar12[lVar18];
          fVar5 = pfVar12[1];
          fVar6 = pfVar12[lVar18 + 1];
          fVar7 = pfVar12[2];
          fVar8 = pfVar12[lVar18 + 2];
          pfVar12 = pfVar12 + 4;
          fVar20 = fVar20 + (float)((uint)fVar2 & DAT_180b28950) +
                            (float)((uint)fVar1 & DAT_180b28950) +
                   (float)((uint)fVar4 & DAT_180b28950) + (float)((uint)fVar3 & DAT_180b28950) +
                   (float)((uint)fVar6 & DAT_180b28950) + (float)((uint)fVar5 & DAT_180b28950) +
                   (float)((uint)fVar8 & DAT_180b28950) + (float)((uint)fVar7 & DAT_180b28950);
          fVar21 = fVar21 + (float)((uint)(fVar1 - fVar2) & DAT_180b28950) +
                            (float)((uint)(fVar2 + fVar1) & DAT_180b28950) +
                   (float)((uint)(fVar3 - fVar4) & DAT_180b28950) +
                   (float)((uint)(fVar4 + fVar3) & DAT_180b28950) +
                   (float)((uint)(fVar5 - fVar6) & DAT_180b28950) +
                   (float)((uint)(fVar6 + fVar5) & DAT_180b28950) +
                   (float)((uint)(fVar7 - fVar8) & DAT_180b28950) +
                   (float)((uint)(fVar8 + fVar7) & DAT_180b28950);
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
      }
      if (lVar16 < lVar14) {
        pfVar12 = (float *)(param_2 + lVar16 * 4);
        lVar14 = lVar14 - lVar16;
        do {
          fVar1 = *pfVar12;
          fVar2 = pfVar12[lVar18];
          pfVar12 = pfVar12 + 1;
          fVar20 = fVar20 + (float)((uint)fVar2 & DAT_180b28950) +
                            (float)((uint)fVar1 & DAT_180b28950);
          fVar21 = fVar21 + (float)((uint)(fVar1 - fVar2) & DAT_180b28950) +
                            (float)((uint)(fVar2 + fVar1) & DAT_180b28950);
          lVar14 = lVar14 + -1;
        } while (lVar14 != 0);
      }
    }
    lVar17 = lVar17 + -1;
  } while (lVar17 != 0);
  iVar15 = (int)(*(short **)(param_1 + 0x20))[0xd] << (bVar13 + 1 & 0x1f);
  iVar10 = 5;
  if (1 < param_3) {
    iVar10 = 0xd;
  }
  return (float)iVar15 * fVar20 < (float)(iVar10 + iVar15) * fVar21 * _DAT_180a3228c;
}




/* FUN_1807dd590 @ 0x1807dd590 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_1807dd590(undefined *param_1,uint param_2,int param_3,longlong param_4,uint param_5,
                  longlong param_6,int param_7,uint param_8,float param_9,int param_10)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int *piVar6;
  void *_Dst;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined4 *puVar11;
  byte bVar12;
  ulonglong uVar13;
  uint *puVar14;
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined *puVar20;
  int iVar21;
  uint uVar22;
  void *pvVar23;
  longlong lVar24;
  uint uVar25;
  int iVar26;
  int *piVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  int iVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 auStack_f0 [5];
  uint local_c8 [2];
  undefined8 local_c0;
  uint local_b8;
  int local_b4;
  uint *local_b0;
  ulonglong local_a8;
  uint local_a0;
  int local_9c;
  int *local_98;
  ulonglong local_90;
  undefined *local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  void *local_68;
  longlong local_60;
  longlong local_58;
  ulonglong local_50;
  
  local_50 = DAT_180cfa388 ^ (ulonglong)local_c8;
  local_58 = (longlong)(int)param_2;
  local_b4 = param_3;
  uVar28 = (ulonglong)param_2;
  fVar33 = DAT_180b26c6c - param_9;
  if (DAT_180b26c6c - param_9 <= DAT_180b27618) {
    fVar33 = DAT_180b27618;
  }
  uVar29 = local_58 * 4;
  local_60 = param_4;
  uVar9 = uVar29 + 0xf;
  local_b8 = param_2;
  fVar33 = fVar33 * DAT_180b269b0;
  if (uVar9 <= uVar29) {
    uVar9 = 0xffffffffffffff0;
  }
  auStack_f0[0] = 0x1807dd63e;
  lVar1 = -(uVar9 & 0xfffffffffffffff0);
  local_98 = (int *)((longlong)local_c8 + lVar1);
  bVar12 = (byte)param_8;
  uVar13 = (longlong)
           ((int)*(short *)(*(longlong *)((longlong)param_1 + 0x20) + local_58 * 2) -
            (int)*(short *)(*(longlong *)((longlong)param_1 + 0x20) + -2 + local_58 * 2) <<
           (bVar12 & 0x1f)) * 4;
  uVar9 = uVar13 + 0xf;
  if (uVar9 <= uVar13) {
    uVar9 = 0xffffffffffffff0;
  }
  local_88 = param_1;
  *(undefined8 *)((longlong)auStack_f0 + lVar1) = 0x1807dd680;
  lVar2 = -(uVar9 & 0xfffffffffffffff0);
  uVar9 = uVar13 + 0xf;
  pvVar23 = (void *)((longlong)local_c8 + lVar2 + lVar1);
  local_c0 = pvVar23;
  if (uVar9 <= uVar13) {
    uVar9 = 0xffffffffffffff0;
  }
  *(undefined8 *)((longlong)auStack_f0 + lVar2 + lVar1) = 0x1807dd6a1;
  lVar3 = -(uVar9 & 0xfffffffffffffff0);
  local_68 = (void *)((longlong)local_c8 + lVar3 + lVar2 + lVar1);
  uVar9 = uVar29 + 0xf;
  if (uVar9 <= uVar29) {
    uVar9 = 0xffffffffffffff0;
  }
  *(undefined8 *)((longlong)auStack_f0 + lVar3 + lVar2 + lVar1) = 0x1807dd6c2;
  lVar4 = -(uVar9 & 0xfffffffffffffff0);
  local_70 = (longlong)local_c8 + lVar4 + lVar3 + lVar2 + lVar1;
  uVar9 = uVar29 + 0xf;
  if (uVar9 <= uVar29) {
    uVar9 = 0xffffffffffffff0;
  }
  *(undefined8 *)((longlong)auStack_f0 + lVar4 + lVar3 + lVar2 + lVar1) = 0x1807dd6e3;
  lVar5 = -(uVar9 & 0xfffffffffffffff0);
  uVar9 = 0;
  local_80 = 2;
  local_78 = (longlong)local_c8 + lVar5 + lVar4 + lVar3 + lVar2 + lVar1;
  piVar27 = (int *)((longlong)local_c8 + lVar1);
  if (0 < (int)param_2) {
    local_9c = param_7 * param_10;
    local_b0 = (uint *)0x0;
    uVar29 = uVar9;
    local_a8 = uVar28;
    local_a0 = 0;
    if (param_3 != 0) {
      local_a0 = param_8;
    }
    do {
      local_90 = uVar29 + 2;
      iVar16 = (int)*(short *)(*(longlong *)((longlong)param_1 + 0x20) + uVar29);
      iVar30 = *(short *)(*(longlong *)((longlong)param_1 + 0x20) + local_90) - iVar16;
      iVar26 = iVar30 << (bVar12 & 0x1f);
      iVar16 = local_9c + (iVar16 << (bVar12 & 0x1f));
      *(undefined8 *)((longlong)auStack_f0 + lVar5 + lVar4 + lVar3 + lVar2 + lVar1) = 0x1807dd778;
      memcpy(pvVar23,(void *)(param_6 + (longlong)iVar16 * 4),(longlong)iVar26 << 2);
      uVar8 = local_a0;
      pvVar23 = local_c0;
      *(undefined8 *)((longlong)auStack_f0 + lVar5 + lVar4 + lVar3 + lVar2 + lVar1) = 0x1807dd78b;
      fVar31 = (float)FUN_1807dc220(pvVar23,iVar26,uVar8,fVar33);
      _Dst = local_68;
      pvVar23 = local_c0;
      uVar28 = uVar9;
      uVar29 = uVar9;
      uVar8 = param_8;
      if ((param_3 != 0) && (uVar29 = 0, iVar30 != 1)) {
        *(undefined8 *)((longlong)auStack_f0 + lVar5 + lVar4 + lVar3 + lVar2 + lVar1) = 0x1807dd7ac;
        memcpy(_Dst,pvVar23,(longlong)iVar26 << 2);
        *(undefined8 *)((longlong)auStack_f0 + lVar5 + lVar4 + lVar3 + lVar2 + lVar1) = 0x1807dd7c4;
        FUN_1807ef840(_Dst,iVar26 >> (bVar12 & 0x1f),1 << (bVar12 & 0x1f));
        *(undefined8 *)((longlong)auStack_f0 + lVar5 + lVar4 + lVar3 + lVar2 + lVar1) = 0x1807dd7d6;
        fVar32 = (float)FUN_1807dc220(_Dst,iVar26,param_8 + 1,fVar33);
        if (fVar32 < fVar31) {
          uVar29 = 0xffffffff;
          fVar31 = fVar32;
        }
      }
      while( true ) {
        pvVar23 = local_c0;
        local_c8[0] = uVar8 - 1;
        if ((param_3 == 0) && (iVar30 != 1)) {
          iVar16 = 1;
        }
        else {
          iVar16 = 0;
        }
        iVar21 = (int)uVar28;
        if ((int)(iVar16 + param_8) <= iVar21) break;
        *(undefined8 *)((longlong)auStack_f0 + lVar5 + lVar4 + lVar3 + lVar2 + lVar1) = 0x1807dd827;
        FUN_1807ef840(pvVar23,iVar26 >> ((byte)uVar28 & 0x1f),1 << ((byte)uVar28 & 0x1f));
        pvVar23 = local_c0;
        uVar8 = local_c8[0];
        if (param_3 == 0) {
          uVar8 = iVar21 + 1;
        }
        *(undefined8 *)((longlong)auStack_f0 + lVar5 + lVar4 + lVar3 + lVar2 + lVar1) = 0x1807dd844;
        fVar32 = (float)FUN_1807dc220(pvVar23,iVar26,uVar8,fVar33);
        uVar8 = iVar21 + 1U;
        if (fVar31 <= fVar32) {
          uVar8 = (uint)uVar29;
          fVar32 = fVar31;
        }
        uVar28 = (ulonglong)(iVar21 + 1U);
        uVar29 = (ulonglong)uVar8;
        fVar31 = fVar32;
        uVar8 = local_c8[0];
      }
      iVar16 = 2;
      if (param_3 == 0) {
        iVar16 = -2;
      }
      iVar16 = iVar16 * (uint)uVar29;
      *(int *)((longlong)local_b0 + (longlong)local_98) = iVar16;
      if ((iVar30 == 1) && ((iVar16 == 0 || (iVar16 == param_8 * -2)))) {
        *(int *)((longlong)local_b0 + (longlong)local_98) = iVar16 + -1;
      }
      local_b0 = (uint *)((longlong)local_b0 + 4);
      local_a8 = local_a8 - 1;
      uVar29 = local_90;
      param_1 = local_88;
    } while (local_a8 != 0);
    uVar28 = (ulonglong)local_b8;
    piVar27 = local_98;
  }
  lVar24 = 2;
  local_90 = (longlong)(int)param_8 * 8;
  puVar20 = &DAT_180a364c0 + (longlong)(int)param_8 * 8;
  local_c8[0] = 0;
  local_88 = puVar20;
  lVar10 = (longlong)(param_3 * 4);
  local_a8 = lVar10;
  puVar14 = (uint *)&local_c0;
  uVar8 = param_5;
  if (param_3 != 0) {
    uVar8 = 0;
  }
  local_b0 = puVar14;
  do {
    piVar6 = local_98;
    uVar18 = 0;
    uVar25 = uVar8;
    if (1 < (int)uVar28) {
      uVar28 = (ulonglong)((int)uVar28 - 1);
      do {
        piVar27 = piVar27 + 1;
        uVar19 = uVar18 + param_5;
        uVar7 = *piVar27 + (char)puVar20[lVar10] * -2;
        uVar17 = (int)uVar7 >> 0x1f;
        if ((int)(uVar25 + param_5) <= (int)uVar18) {
          uVar18 = uVar25 + param_5;
        }
        uVar22 = *piVar27 + (char)puVar20[lVar10 + 1] * -2;
        uVar18 = uVar18 + ((uVar7 ^ uVar17) - uVar17);
        uVar7 = (int)uVar22 >> 0x1f;
        if ((int)uVar25 <= (int)uVar19) {
          uVar19 = uVar25;
        }
        uVar25 = uVar19 + ((uVar22 ^ uVar7) - uVar7);
        uVar28 = uVar28 - 1;
      } while (uVar28 != 0);
      uVar28 = (ulonglong)local_b8;
      puVar20 = local_88;
      lVar24 = local_80;
    }
    if ((int)uVar18 < (int)uVar25) {
      uVar25 = uVar18;
    }
    lVar10 = lVar10 + 2;
    *puVar14 = uVar25;
    puVar14 = puVar14 + 1;
    lVar24 = lVar24 + -1;
    local_a8 = lVar10;
    local_80 = lVar24;
    local_b0 = puVar14;
    piVar27 = piVar6;
  } while (lVar24 != 0);
  if (local_c0._4_4_ < (int)(uint)local_c0) {
    local_c8[0] = (uint)(local_b4 != 0);
  }
  iVar16 = 0;
  if (1 < (int)uVar28) {
    uVar28 = (ulonglong)((int)uVar28 - 1);
    lVar24 = local_90 + ((ulonglong)local_c8[0] + (longlong)local_b4 * 2) * 2;
    lVar10 = 4;
    do {
      iVar26 = uVar8 + param_5;
      iVar30 = iVar16;
      if (iVar26 <= iVar16) {
        iVar30 = iVar26;
      }
      *(uint *)(lVar10 + local_70) = (uint)(iVar26 <= iVar16);
      uVar18 = iVar16 + param_5;
      uVar25 = uVar18;
      if ((int)uVar8 <= (int)uVar18) {
        uVar25 = uVar8;
      }
      *(uint *)(lVar10 + local_78) = (uint)((int)uVar8 <= (int)uVar18);
      uVar8 = *(int *)(lVar10 + (longlong)local_98) + (char)(&DAT_180a364c0)[lVar24] * -2;
      uVar18 = (int)uVar8 >> 0x1f;
      uVar7 = *(int *)(lVar10 + (longlong)local_98) + (char)(&DAT_180a364c1)[lVar24] * -2;
      uVar19 = (int)uVar7 >> 0x1f;
      iVar16 = ((uVar8 ^ uVar18) - uVar18) + iVar30;
      uVar8 = ((uVar7 ^ uVar19) - uVar19) + uVar25;
      uVar28 = uVar28 - 1;
      lVar10 = lVar10 + 4;
    } while (uVar28 != 0);
  }
  *(uint *)(local_60 + -4 + local_58 * 4) = (uint)((int)uVar8 <= iVar16);
  lVar24 = (longlong)(int)(local_b8 - 2);
  if (-1 < (int)(local_b8 - 2)) {
    puVar11 = (undefined4 *)(local_78 + 4 + lVar24 * 4);
    do {
      puVar15 = puVar11;
      if (*(int *)((local_60 - local_78) + (longlong)puVar11) != 1) {
        puVar15 = (undefined4 *)((local_70 - local_78) + (longlong)puVar11);
      }
      *(undefined4 *)((local_60 - local_78) + -4 + (longlong)puVar11) = *puVar15;
      puVar11 = puVar11 + -1;
      lVar24 = lVar24 + -1;
    } while (-1 < lVar24);
  }
  *(undefined8 *)((longlong)auStack_f0 + lVar5 + lVar4 + lVar3 + lVar2 + lVar1) = 0x1807ddb03;
  return local_c8[0];
}




/* FUN_1807ddb40 @ 0x1807ddb40 */

void FUN_1807ddb40(int param_1,int param_2,int param_3,longlong param_4,int param_5,uint param_6,
                  longlong param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  
  lVar9 = (longlong)param_2;
  lVar10 = (longlong)param_1;
  iVar8 = 0x1f;
  if (*(uint *)(param_7 + 0x20) != 0) {
    for (; *(uint *)(param_7 + 0x20) >> iVar8 == 0; iVar8 = iVar8 + -1) {
    }
  }
  iVar8 = *(int *)(param_7 + 0x18) - iVar8;
  uVar5 = *(int *)(param_7 + 8) * 8;
  iVar7 = 4;
  if (param_3 != 0) {
    iVar7 = 2;
  }
  uVar2 = 0;
  iVar3 = iVar8 + -1;
  if ((param_5 < 1) || (uVar1 = 1, uVar5 < (uint)(iVar8 + iVar7))) {
    uVar1 = 0;
  }
  uVar4 = 0;
  if (lVar10 < lVar9) {
    lVar6 = lVar10;
    uVar4 = uVar2;
    do {
      if (uVar5 - uVar1 < (uint)(iVar7 + iVar3)) {
        *(uint *)(param_4 + lVar6 * 4) = uVar2;
      }
      else {
        FUN_1807de3f0(param_7,uVar2 ^ *(uint *)(param_4 + lVar6 * 4));
        iVar8 = 0x1f;
        if (*(uint *)(param_7 + 0x20) != 0) {
          for (; *(uint *)(param_7 + 0x20) >> iVar8 == 0; iVar8 = iVar8 + -1) {
          }
        }
        uVar2 = *(uint *)(param_4 + lVar6 * 4);
        iVar3 = (*(int *)(param_7 + 0x18) - iVar8) + -1;
        uVar4 = uVar4 | uVar2;
      }
      lVar6 = lVar6 + 1;
      iVar7 = 5 - (uint)(param_3 != 0);
    } while (lVar6 < lVar9);
  }
  uVar5 = 0;
  if ((uVar1 != 0) &&
     (lVar6 = (longlong)(int)(uVar4 + param_3 * 4) + (longlong)param_5 * 8, uVar5 = 0,
     (&DAT_180a364c0)[lVar6] != (&DAT_180a364c2)[lVar6])) {
    FUN_1807de3f0(param_7,param_6,1);
    uVar5 = param_6;
  }
  if (lVar10 < lVar9) {
    do {
      *(int *)(param_4 + lVar10 * 4) =
           (int)(char)(&DAT_180a364c0)
                      [(longlong)(int)(*(int *)(param_4 + lVar10 * 4) + (uVar5 + param_3 * 2) * 2) +
                       (longlong)param_5 * 8];
      lVar10 = lVar10 + 1;
    } while (lVar10 < lVar9);
  }
  return;
}




/* FUN_1807ddcc0 @ 0x1807ddcc0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_1807ddcc0(float *param_1,int param_2,int param_3,float *param_4,int *param_5,int param_6,
                  undefined4 *param_7)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 *puVar3;
  longlong lVar4;
  double dVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar12;
  float *pfVar13;
  bool bVar14;
  float *pfVar15;
  longlong lVar16;
  float *pfVar17;
  longlong lVar18;
  longlong lVar19;
  int iVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  int iVar24;
  longlong lVar25;
  int iVar26;
  double dVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 in_XMM1 [16];
  undefined1 auVar30 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined8 auStack_130 [5];
  float local_108 [2];
  undefined8 local_100;
  int local_f8;
  int iStack_f4;
  longlong local_f0 [2];
  float *local_e0;
  ulonglong local_d8 [22];
  
  fVar33 = DAT_180b269ec;
  local_d8[0] = DAT_180cfa388 ^ (ulonglong)local_108;
  lVar18 = (longlong)param_2;
  iVar24 = 0;
  local_e0 = param_4;
  iStack_f4 = param_3;
  local_f0[0] = lVar18;
  uVar11 = lVar18 * 4 + 0xf;
  if (uVar11 <= (ulonglong)(lVar18 * 4)) {
    uVar11 = 0xffffffffffffff0;
  }
  lVar4 = -(uVar11 & 0xfffffffffffffff0);
  puVar3 = (undefined8 *)((longlong)local_108 + lVar4);
  *param_7 = 0;
  fVar9 = DAT_180b27360;
  fVar8 = DAT_180b26c6c;
  fVar7 = DAT_180b26a64;
  dVar5 = DAT_180a322b8;
  fVar6 = DAT_180a320dc;
  if (param_6 != 0) {
    fVar33 = DAT_180b26998;
  }
  iVar26 = 0;
  param_2 = param_2 / 2;
  local_108[1] = (float)param_2;
  if (0 < param_3) {
    lVar19 = (longlong)param_2;
    lVar22 = lVar18 * -4;
    local_108[0] = (float)(param_2 + -1);
    local_100._4_4_ = param_2 + -5;
    local_f0[1] = lVar22;
    lVar25 = (longlong)puVar3 - (longlong)param_1;
    local_f8 = (param_2 + -0x11) * 6;
    local_100._0_4_ = (float)param_2;
    lVar23 = lVar25 + 0xc;
    do {
      lVar21 = lVar19 + -1;
      lVar16 = 0;
      fVar35 = 0.0;
      fVar37 = 0.0;
      if (3 < lVar18) {
        lVar12 = (lVar18 - 4U >> 2) + 1;
        lVar16 = lVar12 * 4;
        pfVar13 = param_1;
        do {
          fVar31 = *pfVar13;
          fVar35 = fVar31 + fVar35;
          *(float *)((longlong)pfVar13 + lVar25) = fVar35;
          fVar34 = pfVar13[1];
          fVar36 = fVar34 + ((fVar35 + fVar37) - (fVar31 + fVar31));
          *(float *)((longlong)pfVar13 + lVar25 + 4) = fVar36;
          fVar32 = pfVar13[2];
          fVar35 = fVar32 + ((fVar36 + (fVar31 - fVar35 * fVar8)) - (fVar34 + fVar34));
          *(float *)((longlong)pfVar13 + lVar23 + -4) = fVar35;
          fVar37 = pfVar13[3];
          fVar31 = fVar37 + ((fVar35 + (fVar34 - fVar36 * fVar8)) - (fVar32 + fVar32));
          *(float *)((longlong)pfVar13 + lVar23) = fVar31;
          pfVar13 = pfVar13 + 4;
          fVar35 = (fVar31 + (fVar32 - fVar35 * fVar8)) - (fVar37 + fVar37);
          fVar37 = fVar37 - fVar31 * fVar8;
          lVar12 = lVar12 + -1;
        } while (lVar12 != 0);
      }
      if (lVar16 < lVar18) {
        pfVar13 = (float *)((longlong)puVar3 + lVar16 * 4);
        lVar16 = lVar18 - lVar16;
        do {
          fVar31 = *(float *)(((longlong)param_1 - (longlong)puVar3) + (longlong)pfVar13);
          fVar34 = fVar31 + fVar35;
          *pfVar13 = fVar34;
          pfVar13 = pfVar13 + 1;
          fVar35 = (fVar34 + fVar37) - (fVar31 + fVar31);
          fVar37 = fVar31 - fVar34 * fVar8;
          lVar16 = lVar16 + -1;
        } while (lVar16 != 0);
      }
      pfVar13 = (float *)0x0;
      fVar37 = 0.0;
      *puVar3 = 0;
      fVar35 = 0.0;
      *(undefined8 *)((longlong)&local_100 + lVar4) = 0;
      *(undefined8 *)((longlong)&local_f8 + lVar4) = 0;
      *(undefined8 *)((longlong)local_f0 + lVar4) = 0;
      *(undefined8 *)((longlong)local_f0 + lVar4 + 8) = 0;
      *(undefined8 *)((longlong)local_d8 + lVar4 + -8) = 0;
      if (3 < lVar19) {
        pfVar15 = (float *)((longlong)&local_100 + lVar4);
        lVar16 = (lVar19 - 4U >> 2) + 1;
        pfVar17 = (float *)((longlong)&local_100 + lVar4 + 4);
        pfVar13 = (float *)(lVar16 * 4);
        do {
          fVar31 = pfVar17[-3] * pfVar17[-3] + pfVar17[-2] * pfVar17[-2];
          fVar35 = (fVar31 - fVar35) * fVar33 + fVar35;
          pfVar15[-2] = fVar35;
          fVar32 = pfVar17[-1] * pfVar17[-1] + *pfVar17 * *pfVar17;
          fVar35 = (fVar32 - fVar35) * fVar33 + fVar35;
          pfVar15[-1] = fVar35;
          fVar34 = pfVar17[1] * pfVar17[1] + pfVar17[2] * pfVar17[2];
          fVar35 = (fVar34 - fVar35) * fVar33 + fVar35;
          *pfVar15 = fVar35;
          pfVar1 = pfVar17 + 4;
          pfVar2 = pfVar17 + 3;
          pfVar17 = pfVar17 + 8;
          fVar36 = *pfVar2 * *pfVar2 + *pfVar1 * *pfVar1;
          fVar37 = fVar37 + fVar31 + fVar32 + fVar34 + fVar36;
          fVar35 = (fVar36 - fVar35) * fVar33 + fVar35;
          pfVar15[1] = fVar35;
          pfVar15 = pfVar15 + 4;
          lVar16 = lVar16 + -1;
        } while (lVar16 != 0);
      }
      for (; (longlong)pfVar13 < lVar19; pfVar13 = (float *)((longlong)pfVar13 + 1)) {
        fVar31 = *(float *)((longlong)local_108 + (longlong)pfVar13 * 8 + lVar4 + 4);
        fVar31 = fVar31 * fVar31 +
                 *(float *)(puVar3 + (longlong)pfVar13) * *(float *)(puVar3 + (longlong)pfVar13);
        fVar37 = fVar37 + fVar31;
        fVar35 = (fVar31 - fVar35) * fVar33 + fVar35;
        *(float *)((longlong)puVar3 + (longlong)pfVar13 * 4) = fVar35;
      }
      fVar31 = 0.0;
      fVar35 = 0.0;
      if (-1 < (int)local_108[0]) {
        fVar34 = local_108[0];
        if (3 < (int)local_108[1]) {
          uVar10 = (int)local_108[0] + 1U >> 2;
          uVar11 = (ulonglong)uVar10;
          pfVar15 = (float *)((longlong)puVar3 + (lVar19 + -3) * 4);
          fVar34 = (float)((int)local_108[0] + uVar10 * -4);
          pfVar13 = (float *)(uVar11 * 4);
          lVar21 = lVar19 + -1 + uVar11 * -4;
          do {
            fVar32 = (pfVar15[2] - fVar31) * fVar7 + fVar31;
            pfVar15[2] = fVar32;
            fVar31 = (pfVar15[1] - fVar32) * fVar7 + fVar32;
            if (fVar32 <= fVar35) {
              fVar32 = fVar35;
            }
            pfVar15[1] = fVar31;
            if (fVar32 <= fVar31) {
              fVar32 = fVar31;
            }
            fVar31 = (*pfVar15 - fVar31) * fVar7 + fVar31;
            *pfVar15 = fVar31;
            if (fVar32 <= fVar31) {
              fVar32 = fVar31;
            }
            fVar31 = (pfVar15[-1] - fVar31) * fVar7 + fVar31;
            pfVar15[-1] = fVar31;
            fVar35 = fVar32;
            if (fVar32 <= fVar31) {
              fVar35 = fVar31;
            }
            pfVar15 = pfVar15 + -4;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        if (-1 < (int)fVar34) {
          pfVar13 = (float *)((longlong)puVar3 + lVar21 * 4);
          do {
            fVar31 = (*pfVar13 - fVar31) * fVar7 + fVar31;
            *pfVar13 = fVar31;
            fVar32 = fVar31;
            if (fVar31 <= fVar35) {
              fVar32 = fVar35;
            }
            fVar35 = fVar32;
            pfVar13 = pfVar13 + -1;
            fVar34 = (float)((int)fVar34 + -1);
          } while (-1 < (int)fVar34);
        }
      }
      iVar20 = 0;
      auVar28._0_8_ = (double)(fVar35 * fVar37 * fVar8) * (double)param_2;
      auVar28._8_8_ = 0;
      auVar28 = sqrtpd(auVar28,auVar28);
      in_XMM1._4_4_ = (float)auVar28._8_8_;
      in_XMM1._0_4_ = (float)auVar28._0_8_ + fVar6;
      in_XMM1._8_8_ = 0;
      fVar37 = (float)local_100 / in_XMM1._0_4_;
      if (0xc < local_100._4_4_) {
        pfVar15 = (float *)((longlong)local_d8 + lVar4);
        uVar11 = (ulonglong)((local_100._4_4_ - 0xdU >> 2) + 1);
        do {
          fVar35 = (*pfVar15 + fVar6) * fVar37 * fVar9;
          in_XMM1._0_8_ = (double)fVar35;
          in_XMM1._8_8_ = 0;
          lVar18 = (longlong)fVar35;
          if ((lVar18 != -0x8000000000000000) && ((double)lVar18 != in_XMM1._0_8_)) {
            auVar30._8_8_ = in_XMM1._0_8_;
            auVar30._0_8_ = in_XMM1._0_8_;
            uVar10 = movmskpd((int)pfVar13,auVar30);
            in_XMM1._0_8_ = (double)(longlong)(lVar18 - (ulonglong)(uVar10 & 1));
            in_XMM1._8_8_ = 0;
          }
          if (dVar5 <= in_XMM1._0_8_) {
            in_XMM1._0_8_ = dVar5;
          }
          if (in_XMM1._0_8_ < 0.0) {
            in_XMM1 = ZEXT816(0);
          }
          pfVar13 = (float *)&DAT_180a321f0;
          pfVar15 = pfVar15 + 4;
          iVar20 = iVar20 + (uint)(byte)(&DAT_180a321f0)[(int)in_XMM1._0_8_];
          uVar11 = uVar11 - 1;
          lVar18 = local_f0[0];
          lVar22 = local_f0[1];
        } while (uVar11 != 0);
      }
      iVar20 = (iVar20 << 8) / local_f8;
      if (iVar24 < iVar20) {
        *param_5 = iVar26;
        iVar24 = iVar20;
      }
      iVar26 = iVar26 + 1;
      param_1 = param_1 + lVar18;
      lVar23 = lVar23 + lVar22;
      lVar25 = lVar25 + lVar22;
      param_4 = local_e0;
    } while (iVar26 < iStack_f4);
  }
  bVar14 = 200 < iVar24;
  if ((param_6 != 0) && (iVar24 - 0xc9U < 399)) {
    bVar14 = false;
    *param_7 = 1;
  }
  auVar29._0_8_ = (double)(iVar24 * 0x1b);
  auVar29._8_8_ = 0;
  auVar28 = sqrtpd(in_XMM1,auVar29);
  fVar33 = (float)auVar28._0_8_ - _DAT_180a322c4;
  if (fVar33 <= 0.0) {
    fVar33 = 0.0;
  }
  if (DAT_180a322c8 <= fVar33) {
    fVar33 = DAT_180a322c8;
  }
  dVar27 = (double)(fVar33 * _DAT_180a32278) - _DAT_180a32290;
  dVar5 = 0.0;
  if (0.0 <= dVar27) {
    dVar5 = dVar27;
  }
  *param_4 = (float)SQRT(dVar5);
  *(undefined8 *)((longlong)auStack_130 + lVar4) = 0x1807de37f;
  return bVar14;
}




/* FUN_1807de3f0 @ 0x1807de3f0 */

void FUN_1807de3f0(longlong param_1,int param_2,byte param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x20) >> (param_3 & 0x1f);
  uVar1 = *(uint *)(param_1 + 0x20) - uVar2;
  if (param_2 != 0) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + uVar1;
    uVar1 = uVar2;
  }
  *(uint *)(param_1 + 0x20) = uVar1;
  FUN_1807de7d0(param_1);
  return;
}




/* FUN_1807de420 @ 0x1807de420 */

void FUN_1807de420(longlong *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)((longlong)param_1 + 0x14);
  uVar4 = *(uint *)(param_1 + 2);
  if (0x20 < (uint)(iVar3 + param_3)) {
    do {
      if ((uint)(*(int *)((longlong)param_1 + 0x1c) + *(int *)((longlong)param_1 + 0xc)) <
          *(uint *)(param_1 + 1)) {
        iVar1 = *(int *)((longlong)param_1 + 0xc) + 1;
        *(int *)((longlong)param_1 + 0xc) = iVar1;
        *(char *)((ulonglong)(*(uint *)(param_1 + 1) - iVar1) + *param_1) = (char)uVar4;
        uVar2 = 0;
      }
      else {
        uVar2 = 0xffffffff;
      }
      *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar2;
      iVar3 = iVar3 + -8;
      uVar4 = uVar4 >> 8;
    } while (7 < iVar3);
  }
  *(int *)(param_1 + 3) = (int)param_1[3] + param_3;
  *(uint *)(param_1 + 2) = param_2 << ((byte)iVar3 & 0x1f) | uVar4;
  *(int *)((longlong)param_1 + 0x14) = iVar3 + param_3;
  return;
}




/* FUN_1807de4b0 @ 0x1807de4b0 */

void FUN_1807de4b0(longlong *param_1)

{
  longlong *plVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  ulonglong uVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  uVar6 = *(uint *)(param_1 + 4);
  iVar4 = 0x1f;
  if (uVar6 != 0) {
    for (; uVar6 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar3 = *(int *)((longlong)param_1 + 0x24);
  iVar11 = -iVar4 + 0x1f;
  uVar9 = 0x7fffffff >> ((byte)iVar11 & 0x1f);
  uVar10 = iVar3 + uVar9 & ~uVar9;
  if (iVar3 + uVar6 <= (uVar10 | uVar9)) {
    iVar11 = -iVar4 + 0x20;
    uVar10 = iVar3 + (uVar9 >> 1) & ~(uVar9 >> 1);
  }
  if (iVar11 < 1) {
    uVar6 = *(uint *)((longlong)param_1 + 0x2c);
  }
  else {
    uVar6 = (iVar11 - 1U >> 3) + 1;
    uVar7 = (ulonglong)uVar6;
    iVar11 = iVar11 + uVar6 * -8;
    do {
      if (uVar10 >> 0x17 == 0xff) {
        *(int *)(param_1 + 5) = (int)param_1[5] + 1;
        uVar6 = *(uint *)((longlong)param_1 + 0x2c);
      }
      else {
        cVar5 = (char)((int)uVar10 >> 0x1f);
        if (-1 < *(int *)((longlong)param_1 + 0x2c)) {
          if (*(int *)((longlong)param_1 + 0xc) + *(uint *)((longlong)param_1 + 0x1c) <
              *(uint *)(param_1 + 1)) {
            *(char *)((ulonglong)*(uint *)((longlong)param_1 + 0x1c) + *param_1) =
                 (char)*(int *)((longlong)param_1 + 0x2c) - cVar5;
            *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) + 1;
            uVar6 = 0;
          }
          else {
            uVar6 = 0xffffffff;
          }
          *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar6;
        }
        if ((int)param_1[5] != 0) {
          uVar6 = *(uint *)((longlong)param_1 + 0x1c);
          do {
            if (*(int *)((longlong)param_1 + 0xc) + uVar6 < *(uint *)(param_1 + 1)) {
              *(char *)((ulonglong)uVar6 + *param_1) = -1 - cVar5;
              *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) + 1;
              uVar6 = *(uint *)((longlong)param_1 + 0x1c);
              uVar9 = 0;
            }
            else {
              uVar9 = 0xffffffff;
            }
            *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar9;
            plVar1 = param_1 + 5;
            *(int *)plVar1 = (int)*plVar1 + -1;
          } while ((int)*plVar1 != 0);
        }
        uVar6 = uVar10 >> 0x17 & 0xff;
        *(uint *)((longlong)param_1 + 0x2c) = uVar6;
      }
      uVar10 = (uVar10 & 0x7fffff) << 8;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  if ((int)uVar6 < 0) {
    iVar4 = (int)param_1[5];
    if (iVar4 == 0) goto LAB_1807de650;
  }
  else {
    if (*(int *)((longlong)param_1 + 0xc) + *(uint *)((longlong)param_1 + 0x1c) <
        *(uint *)(param_1 + 1)) {
      *(char *)((ulonglong)*(uint *)((longlong)param_1 + 0x1c) + *param_1) = (char)uVar6;
      *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) + 1;
      uVar6 = 0;
    }
    else {
      uVar6 = 0xffffffff;
    }
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar6;
    iVar4 = (int)param_1[5];
  }
  while (iVar4 != 0) {
    if (*(int *)((longlong)param_1 + 0xc) + *(uint *)((longlong)param_1 + 0x1c) <
        *(uint *)(param_1 + 1)) {
      *(undefined1 *)((ulonglong)*(uint *)((longlong)param_1 + 0x1c) + *param_1) = 0xff;
      *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) + 1;
      uVar6 = 0;
    }
    else {
      uVar6 = 0xffffffff;
    }
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar6;
    plVar1 = param_1 + 5;
    *(int *)plVar1 = (int)*plVar1 + -1;
    iVar4 = (int)*plVar1;
  }
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0;
LAB_1807de650:
  uVar6 = *(uint *)((longlong)param_1 + 0x14);
  uVar9 = *(uint *)(param_1 + 2);
  if ((int)uVar6 < 8) {
    uVar10 = *(uint *)(param_1 + 6);
  }
  else {
    uVar7 = (ulonglong)(uVar6 >> 3);
    uVar6 = uVar6 + (uVar6 >> 3) * -8;
    do {
      if ((uint)(*(int *)((longlong)param_1 + 0x1c) + *(int *)((longlong)param_1 + 0xc)) <
          *(uint *)(param_1 + 1)) {
        iVar4 = *(int *)((longlong)param_1 + 0xc) + 1;
        *(int *)((longlong)param_1 + 0xc) = iVar4;
        uVar10 = 0;
        *(char *)((ulonglong)(*(uint *)(param_1 + 1) - iVar4) + *param_1) = (char)uVar9;
      }
      else {
        uVar10 = 0xffffffff;
      }
      uVar10 = *(uint *)(param_1 + 6) | uVar10;
      uVar9 = uVar9 >> 8;
      *(uint *)(param_1 + 6) = uVar10;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  bVar8 = (byte)uVar9;
  if ((uVar10 == 0) &&
     (memset((void *)((ulonglong)*(uint *)((longlong)param_1 + 0x1c) + *param_1),0,
             (ulonglong)
             (((int)param_1[1] - *(uint *)((longlong)param_1 + 0x1c)) -
             *(int *)((longlong)param_1 + 0xc))), 0 < (int)uVar6)) {
    uVar9 = *(uint *)((longlong)param_1 + 0xc);
    uVar10 = *(uint *)(param_1 + 1);
    if (uVar9 < uVar10) {
      if ((uVar10 <= *(int *)((longlong)param_1 + 0x1c) + uVar9) && (-iVar11 < (int)uVar6)) {
        *(undefined4 *)(param_1 + 6) = 0xffffffff;
        bVar8 = bVar8 & (char)(1 << ((byte)-iVar11 & 0x1f)) - 1U;
      }
      pbVar2 = (byte *)((ulonglong)((uVar10 - uVar9) - 1) + *param_1);
      *pbVar2 = *pbVar2 | bVar8;
    }
    else {
      *(undefined4 *)(param_1 + 6) = 0xffffffff;
    }
  }
  return;
}




/* FUN_1807de740 @ 0x1807de740 */

void FUN_1807de740(longlong param_1,int param_2,longlong param_3,byte param_4)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  uVar3 = uVar1 >> (param_4 & 0x1f);
  pbVar2 = (byte *)(param_2 + param_3);
  if (0 < param_2) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (uVar1 - pbVar2[-1] * uVar3);
    *(uint *)(param_1 + 0x20) = ((uint)pbVar2[-1] - (uint)*pbVar2) * uVar3;
    FUN_1807de7d0(param_1);
    return;
  }
  *(uint *)(param_1 + 0x20) = uVar1 - *pbVar2 * uVar3;
  FUN_1807de7d0(param_1);
  return;
}




/* FUN_1807de7a0 @ 0x1807de7a0 */

void FUN_1807de7a0(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  *(undefined8 *)((longlong)param_1 + 0xc) = 0;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0;
  *(undefined8 *)((longlong)param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[3] = 0x21;
  *(undefined4 *)(param_1 + 4) = 0x80000000;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 1) = param_3;
  return;
}




/* FUN_1807de7d0 @ 0x1807de7d0 */

void FUN_1807de7d0(longlong *param_1)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(uint *)(param_1 + 4) < 0x800001) {
    uVar5 = *(uint *)((longlong)param_1 + 0x24);
    do {
      if (uVar5 >> 0x17 == 0xff) {
        *(int *)(param_1 + 5) = (int)param_1[5] + 1;
      }
      else {
        cVar2 = (char)((int)uVar5 >> 0x1f);
        if (-1 < *(int *)((longlong)param_1 + 0x2c)) {
          if (*(int *)((longlong)param_1 + 0xc) + *(uint *)((longlong)param_1 + 0x1c) <
              *(uint *)(param_1 + 1)) {
            *(char *)((ulonglong)*(uint *)((longlong)param_1 + 0x1c) + *param_1) =
                 (char)*(int *)((longlong)param_1 + 0x2c) - cVar2;
            *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) + 1;
            uVar3 = 0;
          }
          else {
            uVar3 = 0xffffffff;
          }
          *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar3;
        }
        if ((int)param_1[5] != 0) {
          uVar3 = *(uint *)((longlong)param_1 + 0x1c);
          do {
            if (*(int *)((longlong)param_1 + 0xc) + uVar3 < *(uint *)(param_1 + 1)) {
              *(char *)((ulonglong)uVar3 + *param_1) = -1 - cVar2;
              *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) + 1;
              uVar3 = *(uint *)((longlong)param_1 + 0x1c);
              uVar4 = 0;
            }
            else {
              uVar4 = 0xffffffff;
            }
            *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar4;
            plVar1 = param_1 + 5;
            *(int *)plVar1 = (int)*plVar1 + -1;
          } while ((int)*plVar1 != 0);
        }
        *(uint *)((longlong)param_1 + 0x2c) = uVar5 >> 0x17 & 0xff;
      }
      *(int *)(param_1 + 4) = (int)param_1[4] << 8;
      *(int *)(param_1 + 3) = (int)param_1[3] + 8;
      uVar5 = (*(uint *)((longlong)param_1 + 0x24) & 0x7fffff) << 8;
      *(uint *)((longlong)param_1 + 0x24) = uVar5;
    } while (*(uint *)(param_1 + 4) < 0x800001);
  }
  return;
}




/* FUN_1807de8c0 @ 0x1807de8c0 */

void FUN_1807de8c0(undefined8 *param_1,int param_2,byte param_3)

{
  uint uVar1;
  byte bVar2;
  
  bVar2 = -param_3 + 8;
  uVar1 = (1 << (param_3 & 0x1f)) + -1 << (bVar2 & 0x1f);
  if (*(int *)((longlong)param_1 + 0x1c) != 0) {
    *(byte *)*param_1 = ~(byte)uVar1 & *(byte *)*param_1 | (char)param_2 << (bVar2 & 0x1f);
    return;
  }
  if (-1 < (int)*(uint *)((longlong)param_1 + 0x2c)) {
    *(uint *)((longlong)param_1 + 0x2c) =
         ~uVar1 & *(uint *)((longlong)param_1 + 0x2c) | param_2 << (bVar2 & 0x1f);
    return;
  }
  if (*(uint *)(param_1 + 4) <= 0x80000000U >> (param_3 & 0x1f)) {
    *(uint *)((longlong)param_1 + 0x24) =
         param_2 << (-param_3 + 0x1f & 0x1f) |
         ~(uVar1 << 0x17) & *(uint *)((longlong)param_1 + 0x24);
    return;
  }
  *(undefined4 *)(param_1 + 6) = 0xffffffff;
  return;
}




/* FUN_1807de950 @ 0x1807de950 */

void FUN_1807de950(longlong *param_1,uint param_2)

{
  ulonglong _Size;
  
  _Size = (ulonglong)*(uint *)((longlong)param_1 + 0xc);
  memmove((void *)((param_2 - _Size) + *param_1),
          (void *)((*(uint *)(param_1 + 1) - _Size) + *param_1),_Size);
  *(uint *)(param_1 + 1) = param_2;
  return;
}




/* FUN_1807de990 @ 0x1807de990 */

void FUN_1807de990(longlong *param_1,uint param_2,uint param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = *(uint *)(param_1 + 4);
  uVar4 = param_3 - 1;
  iVar3 = 0x1f;
  if (uVar4 != 0) {
    for (; uVar4 >> iVar3 == 0; iVar3 = iVar3 + -1) {
    }
  }
  if (8 < iVar3 + 1) {
    iVar3 = iVar3 + -7;
    bVar2 = (byte)iVar3;
    uVar5 = (uVar4 >> (bVar2 & 0x1f)) + 1;
    uVar4 = uVar7 / uVar5;
    iVar6 = uVar5 - (param_2 >> (bVar2 & 0x1f));
    if (param_2 >> (bVar2 & 0x1f) == 0) {
      uVar4 = uVar7 - (iVar6 + -1) * uVar4;
    }
    else {
      *(int *)((longlong)param_1 + 0x24) =
           *(int *)((longlong)param_1 + 0x24) + (uVar7 - iVar6 * uVar4);
    }
    *(uint *)(param_1 + 4) = uVar4;
    FUN_1807de7d0(param_1,(ulonglong)uVar7 % (ulonglong)uVar5);
    iVar6 = *(int *)((longlong)param_1 + 0x14);
    uVar7 = *(uint *)(param_1 + 2);
    if (0x20 < (uint)(iVar6 + iVar3)) {
      do {
        if ((uint)(*(int *)((longlong)param_1 + 0x1c) + *(int *)((longlong)param_1 + 0xc)) <
            *(uint *)(param_1 + 1)) {
          iVar1 = *(int *)((longlong)param_1 + 0xc) + 1;
          *(int *)((longlong)param_1 + 0xc) = iVar1;
          *(char *)((ulonglong)(*(uint *)(param_1 + 1) - iVar1) + *param_1) = (char)uVar7;
          uVar4 = 0;
        }
        else {
          uVar4 = 0xffffffff;
        }
        *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar4;
        iVar6 = iVar6 + -8;
        uVar7 = uVar7 >> 8;
      } while (7 < iVar6);
    }
    *(int *)(param_1 + 3) = (int)param_1[3] + iVar3;
    *(uint *)(param_1 + 2) = ((1 << (bVar2 & 0x1f)) - 1U & param_2) << ((byte)iVar6 & 0x1f) | uVar7;
    *(int *)((longlong)param_1 + 0x14) = iVar6 + iVar3;
    return;
  }
  uVar4 = uVar7 / param_3;
  if (param_2 == 0) {
    uVar4 = uVar7 - ((param_3 - param_2) + -1) * uVar4;
  }
  else {
    *(int *)((longlong)param_1 + 0x24) =
         *(int *)((longlong)param_1 + 0x24) + (uVar7 - (param_3 - param_2) * uVar4);
  }
  *(uint *)(param_1 + 4) = uVar4;
  FUN_1807de7d0(param_1,(ulonglong)uVar7 % (ulonglong)param_3);
  return;
}




/* FUN_1807deac0 @ 0x1807deac0 */

void FUN_1807deac0(longlong param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  uVar2 = uVar1 / param_4;
  if (param_2 != 0) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (uVar1 - (param_4 - param_2) * uVar2);
    *(uint *)(param_1 + 0x20) = (param_3 - param_2) * uVar2;
    FUN_1807de7d0(param_1,(ulonglong)uVar1 % (ulonglong)param_4);
    return;
  }
  *(uint *)(param_1 + 0x20) = uVar1 - (param_4 - param_3) * uVar2;
  FUN_1807de7d0(param_1,(ulonglong)uVar1 % (ulonglong)param_4);
  return;
}




/* FUN_1807deb10 @ 0x1807deb10 */

void FUN_1807deb10(longlong param_1,int param_2,int param_3,byte param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  uVar3 = uVar1 >> (param_4 & 0x1f);
  iVar2 = 1 << (param_4 & 0x1f);
  if (param_2 != 0) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (uVar1 - (iVar2 - param_2) * uVar3);
    *(uint *)(param_1 + 0x20) = (param_3 - param_2) * uVar3;
    FUN_1807de7d0(param_1);
    return;
  }
  *(uint *)(param_1 + 0x20) = uVar1 - (iVar2 - param_3) * uVar3;
  FUN_1807de7d0(param_1);
  return;
}




/* FUN_1807deb70 @ 0x1807deb70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001807deb97) */
/* WARNING: Removing unreachable block (ram,0x0001807deb89) */

char FUN_1807deb70(void)

{
  int *piVar1;
  longlong lVar2;
  
  piVar1 = (int *)cpuid_basic_info(0);
  if (*piVar1 != 0) {
    lVar2 = cpuid_Version_info(1);
    if ((*(uint *)(lVar2 + 8) >> 0x19 & 1) != 0) {
      if ((*(uint *)(lVar2 + 8) >> 0x1a & 1) == 0) {
        return '\x01';
      }
      if ((*(uint *)(lVar2 + 0xc) >> 0x13 & 1) != 0) {
        return ((*(uint *)(lVar2 + 0xc) >> 0x1c & 1) != 0) + '\x03';
      }
      return '\x02';
    }
  }
  return '\0';
}




/* FUN_1807dec20 @ 0x1807dec20 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1807dec20(undefined8 *param_1,int *param_2,void *param_3,int param_4,longlong param_5,
                       int *param_6,int param_7)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  undefined2 uVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  void *pvVar12;
  void *_Dst;
  undefined8 *puVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  undefined4 *puVar18;
  ulonglong uVar19;
  undefined8 *puVar20;
  undefined4 *puVar21;
  byte bVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  longlong lVar26;
  undefined8 *puVar27;
  undefined4 uVar28;
  longlong lVar29;
  undefined2 *puVar30;
  int *piVar31;
  int iVar32;
  int *piVar33;
  undefined1 *puVar34;
  int iVar35;
  undefined8 *puVar36;
  uint uVar37;
  undefined8 uVar38;
  int *piVar39;
  char *pcVar40;
  longlong lVar41;
  undefined8 uStack_110;
  undefined1 auStack_108 [32];
  longlong local_e8;
  longlong lStack_e0;
  int local_d8 [12];
  int local_a8;
  uint local_a4;
  char local_a0 [4];
  int local_9c;
  longlong local_98;
  int local_90;
  void *local_88;
  int *local_80;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  void *local_68;
  int local_60;
  char *local_58;
  int *local_50;
  int local_48 [2];
  undefined8 *local_40;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)&local_a8;
  local_70 = 0;
  local_6c = 0;
  if (param_2[0x11] != 0) {
    *(undefined4 *)((longlong)param_1 + 0x1234) = 1;
    *(undefined4 *)((longlong)param_1 + 0x3994) = 1;
  }
  *(undefined4 *)((longlong)param_1 + 0x3ddc) = 0;
  *(undefined4 *)((longlong)param_1 + 0x167c) = 0;
  uStack_110 = 0x1807deca5;
  local_90 = param_4;
  local_88 = param_3;
  local_80 = param_2;
  local_40 = param_1;
  uVar17 = FUN_1807f5310(param_2);
  uVar19 = uVar17 & 0xffffffff;
  puVar34 = auStack_108;
  if ((int)uVar17 == 0) {
    param_2[0x16] = 0;
    if (*(int *)((longlong)param_1 + 0x4f04) < param_2[1]) {
      uStack_110 = 0x1807decdb;
      uVar14 = FUN_1807f6df0(param_1 + 0x4ec,*(undefined4 *)((longlong)param_1 + 0x13ec));
      uVar19 = (ulonglong)uVar14;
      *(undefined4 *)(param_1 + 0x9d8) = 0;
      param_1[0x9d9] = 0;
      param_1[0x9da] = 1;
      *(undefined4 *)(param_1 + 0x9db) = 1;
      *(undefined4 *)((longlong)param_1 + 0x4edc) = 0x4000;
      if (*(int *)(param_1 + 0x9e0) == 2) {
        lVar29 = 2;
        puVar36 = param_1 + 0x7bf;
        puVar13 = param_1 + 0x2d3;
        do {
          puVar27 = puVar13;
          puVar20 = puVar36;
          uVar38 = puVar27[1];
          uVar9 = puVar27[2];
          uVar10 = puVar27[3];
          *puVar20 = *puVar27;
          puVar20[1] = uVar38;
          uVar38 = puVar27[4];
          uVar11 = puVar27[5];
          puVar20[2] = uVar9;
          puVar20[3] = uVar10;
          uVar9 = puVar27[6];
          uVar10 = puVar27[7];
          puVar20[4] = uVar38;
          puVar20[5] = uVar11;
          uVar38 = puVar27[8];
          uVar11 = puVar27[9];
          puVar20[6] = uVar9;
          puVar20[7] = uVar10;
          uVar9 = puVar27[10];
          uVar10 = puVar27[0xb];
          puVar20[8] = uVar38;
          puVar20[9] = uVar11;
          uVar38 = puVar27[0xc];
          uVar11 = puVar27[0xd];
          puVar20[10] = uVar9;
          puVar20[0xb] = uVar10;
          uVar9 = puVar27[0xe];
          uVar10 = puVar27[0xf];
          puVar20[0xc] = uVar38;
          puVar20[0xd] = uVar11;
          puVar20[0xe] = uVar9;
          puVar20[0xf] = uVar10;
          lVar29 = lVar29 + -1;
          puVar36 = puVar20 + 0x10;
          puVar13 = puVar27 + 0x10;
        } while (lVar29 != 0);
        uVar38 = puVar27[0x11];
        uVar9 = puVar27[0x12];
        uVar10 = puVar27[0x13];
        puVar20[0x10] = puVar27[0x10];
        puVar20[0x11] = uVar38;
        uVar28 = *(undefined4 *)(puVar27 + 0x14);
        uVar6 = *(undefined4 *)((longlong)puVar27 + 0xa4);
        uVar7 = *(undefined4 *)(puVar27 + 0x15);
        uVar8 = *(undefined4 *)((longlong)puVar27 + 0xac);
        puVar20[0x12] = uVar9;
        puVar20[0x13] = uVar10;
        *(undefined4 *)(puVar20 + 0x14) = uVar28;
        *(undefined4 *)((longlong)puVar20 + 0xa4) = uVar6;
        *(undefined4 *)(puVar20 + 0x15) = uVar7;
        *(undefined4 *)((longlong)puVar20 + 0xac) = uVar8;
        param_1[0x4ec] = *param_1;
      }
    }
    iVar32 = 0;
    if ((param_2[6] != *(int *)(param_1 + 0x240)) ||
       (iVar35 = iVar32, *(int *)((longlong)param_1 + 0x4f04) != param_2[1])) {
      iVar35 = 1;
    }
    *(int *)(param_1 + 0x9e0) = *param_2;
    *(int *)((longlong)param_1 + 0x4f04) = param_2[1];
    iVar23 = param_2[2];
    local_a8 = 0;
    local_78 = (param_4 * 100) / iVar23;
    local_9c = local_78 >> 1;
    if (local_78 < 2) {
      local_9c = 1;
    }
    if (param_7 == 0) {
      if (((iVar23 * local_78 == param_4 * 100) && (-1 < param_4)) &&
         (param_4 * 1000 <= param_2[6] * iVar23)) goto LAB_1807deed7;
    }
    else if (local_78 == 1) {
      if (0 < param_2[1]) {
        puVar21 = (undefined4 *)((longlong)param_1 + 0x13ec);
        do {
          uStack_110 = 0x1807dee44;
          uVar14 = FUN_1807f6df0(param_1 + (longlong)iVar32 * 0x4ec,*puVar21);
          iVar32 = iVar32 + 1;
          puVar21 = puVar21 + 0x9d8;
          uVar19 = (ulonglong)uVar14;
        } while (iVar32 < param_2[1]);
      }
      iVar32 = 0;
      local_70 = param_2[6];
      local_6c = param_2[9];
      param_2[9] = 0;
      param_2[6] = 10;
      if (0 < param_2[1]) {
        puVar21 = (undefined4 *)((longlong)param_1 + 0x1244);
        do {
          puVar21[-3] = 0;
          iVar32 = iVar32 + 1;
          *puVar21 = 1;
          puVar21 = puVar21 + 0x9d8;
        } while (iVar32 < param_2[1]);
      }
LAB_1807deed7:
      iVar32 = 0;
      uVar17 = uVar19;
      if (0 < param_2[1]) {
        puVar21 = (undefined4 *)((longlong)param_1 + 0x127c);
        do {
          if (iVar32 == 1) {
            local_e8._0_4_ = *(undefined4 *)((longlong)param_1 + 0x11dc);
          }
          else {
            local_e8._0_4_ = 0;
          }
          uStack_110 = 0x1807def23;
          uVar17 = FUN_1807f6e60(param_1 + (longlong)iVar32 * 0x4ec,param_2,
                                 *(undefined4 *)(param_1 + 0x9e2),iVar32);
          puVar34 = auStack_108;
          if ((int)uVar17 != 0) goto LAB_1807dfc38;
          if (((puVar21[-0x12] != 0) || (iVar35 != 0)) &&
             (iVar23 = 0, puVar18 = puVar21, 0 < *(int *)(param_1 + 0x2cf))) {
            do {
              *puVar18 = 0;
              iVar23 = iVar23 + 1;
              puVar18 = puVar18 + 1;
            } while (iVar23 < *(int *)(param_1 + 0x2cf));
          }
          iVar32 = iVar32 + 1;
          puVar21[0x154] = puVar21[0x153];
          puVar21 = puVar21 + 0x9d8;
          uVar17 = uVar17 & 0xffffffff;
        } while (iVar32 < param_2[1]);
      }
      local_60 = *(int *)((longlong)param_1 + 0x11dc) * local_78 * 10;
      uVar5 = (longlong)
              ((*(int *)(param_1 + 0x239) * local_60) /
              (*(int *)((longlong)param_1 + 0x11dc) * 1000)) * 2;
      uVar19 = uVar5 + 0xf;
      if (uVar19 <= uVar5) {
        uVar19 = 0xffffffffffffff0;
      }
      uStack_110 = 0x1807defd2;
      lVar29 = -(uVar19 & 0xfffffffffffffff0);
      local_74 = 0;
      local_68 = (void *)((longlong)&local_a8 + lVar29);
      do {
        _Dst = local_68;
        pvVar12 = local_88;
        lVar26 = 0;
        iVar32 = *(int *)((longlong)param_1 + 0x1674);
        iVar23 = *(int *)((longlong)param_1 + 0x11e4) - iVar32;
        iVar35 = local_60;
        if (iVar23 < local_60) {
          iVar35 = iVar23;
        }
        uVar19 = (longlong)(*(int *)(param_1 + 0x239) * iVar35) /
                 (longlong)(*(int *)((longlong)param_1 + 0x11dc) * 1000);
        iVar23 = (int)uVar19;
        lVar41 = (longlong)iVar23;
        iVar16 = (int)uVar17;
        if (*param_2 == 2) {
          if (param_2[1] == 2) {
            iVar15 = *(int *)((longlong)param_1 + 0x167c);
            if (0 < iVar23) {
              do {
                *(undefined2 *)((longlong)_Dst + lVar26 * 2) =
                     *(undefined2 *)((longlong)pvVar12 + lVar26 * 4);
                lVar26 = lVar26 + 1;
              } while (lVar26 < lVar41);
              iVar32 = *(int *)((longlong)param_1 + 0x1674);
            }
            if ((*(int *)(param_1 + 0x9e1) == 1) && (iVar15 == 0)) {
              lVar26 = 2;
              puVar36 = param_1 + 0x7bf;
              puVar13 = param_1 + 0x2d3;
              do {
                puVar27 = puVar13;
                puVar20 = puVar36;
                uVar38 = puVar27[1];
                uVar9 = puVar27[2];
                uVar10 = puVar27[3];
                *puVar20 = *puVar27;
                puVar20[1] = uVar38;
                uVar38 = puVar27[4];
                uVar11 = puVar27[5];
                puVar20[2] = uVar9;
                puVar20[3] = uVar10;
                uVar9 = puVar27[6];
                uVar10 = puVar27[7];
                puVar20[4] = uVar38;
                puVar20[5] = uVar11;
                uVar38 = puVar27[8];
                uVar11 = puVar27[9];
                puVar20[6] = uVar9;
                puVar20[7] = uVar10;
                uVar9 = puVar27[10];
                uVar10 = puVar27[0xb];
                puVar20[8] = uVar38;
                puVar20[9] = uVar11;
                uVar38 = puVar27[0xc];
                uVar11 = puVar27[0xd];
                puVar20[10] = uVar9;
                puVar20[0xb] = uVar10;
                uVar9 = puVar27[0xe];
                uVar10 = puVar27[0xf];
                puVar20[0xc] = uVar38;
                puVar20[0xd] = uVar11;
                puVar20[0xe] = uVar9;
                puVar20[0xf] = uVar10;
                lVar26 = lVar26 + -1;
                puVar36 = puVar20 + 0x10;
                puVar13 = puVar27 + 0x10;
              } while (lVar26 != 0);
              uVar38 = puVar27[0x11];
              uVar9 = puVar27[0x12];
              uVar10 = puVar27[0x13];
              puVar20[0x10] = puVar27[0x10];
              puVar20[0x11] = uVar38;
              uVar28 = *(undefined4 *)(puVar27 + 0x14);
              uVar6 = *(undefined4 *)((longlong)puVar27 + 0xa4);
              uVar7 = *(undefined4 *)(puVar27 + 0x15);
              uVar8 = *(undefined4 *)((longlong)puVar27 + 0xac);
              puVar20[0x12] = uVar9;
              puVar20[0x13] = uVar10;
              *(undefined4 *)(puVar20 + 0x14) = uVar28;
              *(undefined4 *)((longlong)puVar20 + 0xa4) = uVar6;
              *(undefined4 *)(puVar20 + 0x15) = uVar7;
              *(undefined4 *)((longlong)puVar20 + 0xac) = uVar8;
            }
            *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df11e;
            iVar15 = FUN_1807f4430(param_1 + 0x2d3,
                                   (longlong)param_1 + ((longlong)(iVar32 + 2) + 0x9f8) * 2,_Dst,
                                   uVar19 & 0xffffffff);
            pvVar12 = local_68;
            *(int *)((longlong)param_1 + 0x1674) = *(int *)((longlong)param_1 + 0x1674) + iVar35;
            iVar32 = *(int *)((longlong)param_1 + 0x3dd4);
            iVar24 = *(int *)((longlong)param_1 + 0x3944) - iVar32;
            iVar35 = *(int *)((longlong)param_1 + 0x393c) * local_78 * 10;
            if (iVar24 < iVar35) {
              iVar35 = iVar24;
            }
            lVar26 = 0;
            if (0 < iVar23) {
              puVar30 = (undefined2 *)((longlong)local_88 + 2);
              do {
                uVar4 = *puVar30;
                puVar30 = puVar30 + 2;
                *(undefined2 *)((longlong)local_68 + lVar26 * 2) = uVar4;
                lVar26 = lVar26 + 1;
              } while (lVar26 < lVar41);
              iVar32 = *(int *)((longlong)param_1 + 0x3dd4);
            }
            *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df19a;
            iVar32 = FUN_1807f4430(param_1 + 0x7bf,
                                   (longlong)param_1 + ((longlong)(iVar32 + 2) + 0x1da8) * 2,pvVar12
                                   ,uVar19 & 0xffffffff);
            local_a4 = iVar16 + iVar15 + iVar32;
            *(int *)((longlong)param_1 + 0x3dd4) = *(int *)((longlong)param_1 + 0x3dd4) + iVar35;
            goto LAB_1807df2f9;
          }
          if (param_2[1] != 1) goto LAB_1807df2b8;
          if (0 < iVar23) {
            do {
              iVar32 = (int)*(short *)((longlong)pvVar12 + lVar26 * 4 + 2) +
                       (int)*(short *)((longlong)pvVar12 + lVar26 * 4);
              *(ushort *)((longlong)_Dst + lVar26 * 2) = (short)(iVar32 >> 1) + ((ushort)iVar32 & 1)
              ;
              lVar26 = lVar26 + 1;
            } while (lVar26 < lVar41);
            iVar32 = *(int *)((longlong)param_1 + 0x1674);
            param_2 = local_80;
          }
          *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df214;
          iVar32 = FUN_1807f4430(param_1 + 0x2d3,
                                 (longlong)param_1 + ((longlong)(iVar32 + 2) + 0x9f8) * 2,_Dst,
                                 uVar19 & 0xffffffff);
          pvVar12 = local_68;
          uVar14 = iVar16 + iVar32;
          uVar17 = (ulonglong)uVar14;
          local_a4 = uVar14;
          if ((*(int *)(param_1 + 0x9e1) == 2) && (*(int *)((longlong)param_1 + 0x167c) == 0)) {
            iVar32 = *(int *)((longlong)param_1 + 0x3dd4);
            *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df259;
            iVar32 = FUN_1807f4430(param_1 + 0x7bf,
                                   (longlong)param_1 + ((longlong)(iVar32 + 2) + 0x1da8) * 2,pvVar12
                                   ,uVar19 & 0xffffffff);
            local_a4 = uVar14 + iVar32;
            uVar17 = (ulonglong)local_a4;
            iVar32 = 0;
            if (0 < *(int *)((longlong)param_1 + 0x11e4)) {
              do {
                iVar16 = *(int *)((longlong)param_1 + 0x1674) + iVar32;
                iVar15 = *(int *)((longlong)param_1 + 0x3dd4) + iVar32;
                iVar32 = iVar32 + 1;
                *(short *)((longlong)param_1 + (longlong)iVar16 * 2 + 0x13f4) =
                     (short)((int)*(short *)((longlong)param_1 + (longlong)iVar15 * 2 + 0x3b54) +
                             (int)*(short *)((longlong)param_1 + (longlong)iVar16 * 2 + 0x13f4) >> 1
                            );
              } while (iVar32 < *(int *)((longlong)param_1 + 0x11e4));
            }
          }
          *(int *)((longlong)param_1 + 0x1674) = *(int *)((longlong)param_1 + 0x1674) + iVar35;
        }
        else {
LAB_1807df2b8:
          *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df2c8;
          memcpy(_Dst,pvVar12,lVar41 * 2);
          pvVar12 = local_68;
          iVar32 = *(int *)((longlong)param_1 + 0x1674);
          *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df2f0;
          iVar32 = FUN_1807f4430(param_1 + 0x2d3,
                                 (longlong)param_1 + ((longlong)(iVar32 + 2) + 0x9f8) * 2,pvVar12,
                                 uVar19 & 0xffffffff);
          local_a4 = iVar16 + iVar32;
          *(int *)((longlong)param_1 + 0x1674) = *(int *)((longlong)param_1 + 0x1674) + iVar35;
LAB_1807df2f9:
          uVar17 = (ulonglong)local_a4;
        }
        iVar32 = *param_2;
        piVar33 = (int *)((longlong)param_1 + 0x11e4);
        local_90 = local_90 - iVar23;
        *(undefined4 *)(param_1 + 0x9e2) = 0;
        local_88 = (void *)((longlong)local_88 + (longlong)(iVar32 * iVar23) * 2);
        if (*(int *)((longlong)param_1 + 0x1674) < *piVar33) goto LAB_1807dfb60;
        piVar31 = (int *)((longlong)param_1 + 0x167c);
        if ((*piVar31 == 0) && (param_7 == 0)) {
          local_a0[1] = 0;
          local_a0[0] = -(char)(0x100 >> (((char)*(undefined4 *)(param_1 + 0x2cf) + '\x01') *
                                          (char)param_2[1] & 0x1fU));
          *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df38a;
          FUN_1807de740(param_5,0,local_a0,8);
          iVar32 = param_2[1];
          iVar35 = 0;
          if (0 < iVar32) {
            piVar33 = (int *)((longlong)param_1 + 0x127c);
            do {
              uVar25 = 0;
              iVar32 = piVar33[0xff];
              uVar37 = 0;
              piVar31 = piVar33;
              uVar14 = uVar25;
              if (0 < iVar32) {
                do {
                  bVar22 = (byte)uVar25;
                  uVar25 = uVar25 + 1;
                  uVar37 = uVar14 | *piVar31 << (bVar22 & 0x1f);
                  piVar31 = piVar31 + 1;
                  uVar14 = uVar37;
                } while ((int)uVar25 < iVar32);
              }
              *(bool *)((longlong)piVar33 + -1) = 0 < (int)uVar37;
              if ((uVar37 != 0) && (1 < iVar32)) {
                uVar38 = *(undefined8 *)(&DAT_180a369d0 + (longlong)iVar32 * 8);
                *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df410;
                FUN_1807de740(param_5,uVar37 - 1,uVar38,8);
              }
              iVar32 = param_2[1];
              iVar35 = iVar35 + 1;
              piVar33 = piVar33 + 0x9d8;
              param_1 = local_40;
            } while (iVar35 < iVar32);
          }
          iVar35 = 0;
          local_98 = 0;
          if (0 < *(int *)(param_1 + 0x2cf)) {
            piVar33 = (int *)((longlong)param_1 + 0x39dc);
            local_58 = (char *)((longlong)param_1 + 0x17fd);
            do {
              iVar23 = 0;
              if (iVar32 < 1) {
                iVar32 = param_2[1];
              }
              else {
                puVar21 = (undefined4 *)((longlong)param_1 + 0x11e4);
                piVar31 = piVar33 + -0x9d9;
                pcVar40 = local_58;
                local_50 = piVar33;
                do {
                  if (piVar31[1] != 0) {
                    if ((iVar32 == 2) && (iVar23 == 0)) {
                      *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df4b4;
                      FUN_1807f5280(param_5,(longlong)param_1 + ((longlong)iVar35 * 3 + 0x2771) * 2)
                      ;
                      if (*piVar33 == 0) {
                        uVar1 = *(undefined1 *)(local_98 + 0x4ef4 + (longlong)param_1);
                        *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df4d0;
                        FUN_1807f5260(param_5,uVar1);
                      }
                    }
                    if ((iVar35 < 1) || (uVar28 = 2, *piVar31 == 0)) {
                      uVar28 = 0;
                    }
                    *(undefined4 *)((longlong)&local_e8 + lVar29) = uVar28;
                    *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df50d;
                    FUN_1807f5a90(param_1 + (longlong)iVar23 * 0x4ec,param_5,iVar35,1);
                    cVar2 = pcVar40[1];
                    cVar3 = *pcVar40;
                    *(undefined4 *)((longlong)&local_e8 + lVar29) = *puVar21;
                    *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df544;
                    FUN_1807f5530(param_5,(int)cVar3,(int)cVar2,
                                  (longlong)iVar35 * 0x140 + (longlong)iVar23 * 0x2760 + 0x184c +
                                  (longlong)param_1);
                    iVar32 = local_80[1];
                    piVar33 = local_50;
                  }
                  iVar23 = iVar23 + 1;
                  piVar31 = piVar31 + 0x9d8;
                  puVar21 = puVar21 + 0x9d8;
                  pcVar40 = pcVar40 + 0x2760;
                  param_2 = local_80;
                } while (iVar23 < iVar32);
              }
              local_98 = local_98 + 1;
              local_58 = local_58 + 0x24;
              piVar33 = piVar33 + 1;
              iVar35 = iVar35 + 1;
              local_50 = piVar33;
            } while (iVar35 < *(int *)(param_1 + 0x2cf));
          }
          iVar35 = 0;
          if (0 < iVar32) {
            do {
              lVar26 = (longlong)iVar35;
              iVar35 = iVar35 + 1;
              *(undefined8 *)(lVar26 * 0x2760 + 0x127c + (longlong)param_1) = 0;
              *(undefined4 *)(lVar26 * 0x2760 + 0x1284 + (longlong)param_1) = 0;
            } while (iVar35 < param_2[1]);
          }
          iVar32 = 0x1f;
          if (*(uint *)(param_5 + 0x20) != 0) {
            for (; *(uint *)(param_5 + 0x20) >> iVar32 == 0; iVar32 = iVar32 + -1) {
            }
          }
          piVar33 = (int *)((longlong)param_1 + 0x11e4);
          piVar31 = (int *)((longlong)param_1 + 0x167c);
          *(int *)(param_1 + 0x9df) = (*(int *)(param_5 + 0x18) - iVar32) + -1;
        }
        *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df60e;
        FUN_1807f5e60(param_1);
        iVar32 = param_2[7];
        local_98 = CONCAT44(local_98._4_4_,iVar32);
        iVar35 = (iVar32 * param_2[6]) / 1000;
        if (param_7 == 0) {
          iVar35 = iVar35 - *(int *)(param_1 + 0x9df);
        }
        iVar23 = 100;
        if (param_2[6] != 10) {
          iVar23 = 0x32;
        }
        iVar23 = iVar23 * (short)((longlong)iVar35 / (longlong)*(int *)(param_1 + 0x2cf)) +
                 *(int *)((longlong)param_1 + 0x4efc) * -2;
        if ((param_7 == 0) && (0 < *piVar31)) {
          iVar16 = 0x1f;
          if (*(uint *)(param_5 + 0x20) != 0) {
            for (; *(uint *)(param_5 + 0x20) >> iVar16 == 0; iVar16 = iVar16 + -1) {
            }
          }
          iVar23 = iVar23 + (((*piVar31 *
                               (int)((longlong)iVar35 / (longlong)*(int *)(param_1 + 0x2cf)) -
                              *(int *)(param_5 + 0x18)) + *(int *)(param_1 + 0x9df) + iVar16) * 1000
                            + 1000) / 500;
        }
        if (iVar32 < 0x1389) {
          if (iVar23 < 0x1389) {
            iVar35 = iVar23;
            if (iVar23 < iVar32) {
              iVar35 = iVar32;
            }
            local_98 = CONCAT44(local_98._4_4_,iVar35);
          }
          else {
            local_98 = CONCAT44(local_98._4_4_,5000);
            iVar35 = 5000;
          }
        }
        else {
          iVar35 = iVar32;
          if (iVar23 <= iVar32) {
            if (iVar23 < 5000) {
              iVar23 = 5000;
            }
            local_98 = CONCAT44(local_98._4_4_,iVar23);
            iVar35 = iVar23;
          }
        }
        iVar32 = *piVar33;
        if (param_2[1] == 2) {
          iVar23 = *piVar31;
          *(int *)((longlong)local_d8 + lVar29 + 0x20) = iVar32;
          *(undefined4 *)((longlong)local_d8 + lVar29 + 0x18) =
               *(undefined4 *)((longlong)param_1 + 0x11dc);
          *(int *)((longlong)local_d8 + lVar29 + 0x10) = param_2[0xf];
          *(undefined4 *)((longlong)local_d8 + lVar29 + 8) = *(undefined4 *)(param_1 + 0x236);
          *(int *)((longlong)local_d8 + lVar29) = iVar35;
          *(int **)((longlong)&lStack_e0 + lVar29) = local_48;
          *(longlong *)((longlong)&local_e8 + lVar29) =
               (longlong)iVar23 + 0x4ef4 + (longlong)param_1;
          *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df766;
          FUN_1807f4a30(param_1 + 0x9d8,(longlong)param_1 + 0x13f4,(longlong)param_1 + 0x3b54,
                        (longlong)param_1 + ((longlong)iVar23 * 3 + 0x2771) * 2);
          if (*(char *)((longlong)param_1 + (longlong)*piVar31 + 0x4ef4) == '\0') {
            if (*(int *)((longlong)param_1 + 0x4f14) == 1) {
              param_1[0x86e] = 0;
              *(undefined4 *)(param_1 + 0x86f) = 0;
              *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df79f;
              memset(param_1 + 0x4fe,0,0x1120);
              param_1[0x4ee] = 0;
              *(undefined4 *)((longlong)param_1 + 0x391c) = 100;
              *(undefined4 *)(param_1 + 0x71b) = 100;
              *(undefined1 *)(param_1 + 0x86e) = 10;
              *(undefined1 *)((longlong)param_1 + 0x3919) = 0;
              *(undefined4 *)(param_1 + 0x71d) = 0x10000;
              *(undefined4 *)((longlong)param_1 + 0x3994) = 1;
            }
            *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df7e6;
            FUN_1807f5fe0(param_1 + 0x4ec);
          }
          else {
            *(undefined1 *)((longlong)*piVar31 + 0x39d8 + (longlong)param_1) = 0;
          }
          if (param_7 == 0) {
            iVar32 = *piVar31;
            *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df813;
            FUN_1807f5280(param_5,(longlong)param_1 + ((longlong)iVar32 * 3 + 0x2771) * 2);
            if (*(char *)((longlong)*piVar31 + 0x39d8 + (longlong)param_1) == '\0') {
              uVar1 = *(undefined1 *)((longlong)param_1 + (longlong)*piVar31 + 0x4ef4);
              *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df830;
              FUN_1807f5260(param_5,uVar1);
            }
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x27e) = *(undefined4 *)((longlong)param_1 + 0x4ec4);
          *(undefined4 *)((longlong)param_1 + 0x4ec4) =
               *(undefined4 *)((longlong)param_1 + (longlong)iVar32 * 2 + 0x13f0);
        }
        *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df854;
        FUN_1807f5fe0(param_1);
        iVar32 = param_2[1];
        iVar23 = 0;
        if (0 < iVar32) {
          piVar33 = local_48;
          piVar31 = (int *)((longlong)param_1 + 0x167c);
          piVar39 = local_80;
          do {
            iVar16 = piVar39[0xe];
            iVar15 = iVar16;
            if (local_9c == 2) {
              if (local_a8 == 0) {
                iVar15 = iVar16 * 3;
LAB_1807df89a:
                iVar15 = iVar15 / 5;
              }
            }
            else if (local_9c == 3) {
              if (local_a8 == 0) {
                iVar15 = iVar16 * 2;
                goto LAB_1807df89a;
              }
              if (local_a8 == 1) {
                iVar15 = (int)((iVar16 * 3 >> 0x1f & 3U) + iVar16 * 3) >> 2;
              }
            }
            if ((piVar39[0xd] == 0) || (uVar28 = 1, local_a8 != local_9c + -1)) {
              uVar28 = 0;
            }
            if (((iVar32 != 1) && (iVar35 = *piVar33, iVar23 == 0)) && (0 < local_48[1])) {
              uVar28 = 0;
              iVar15 = iVar15 + iVar16 / (local_9c * -2);
            }
            if (0 < iVar35) {
              *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df938;
              FUN_1807f5450(param_1 + (longlong)iVar23 * 0x4ec,iVar35);
              if (*(int *)((longlong)param_1 + 0x167c) - iVar23 < 1) {
                uVar38 = 0;
              }
              else if ((iVar23 < 1) || (uVar38 = 1, *(int *)((longlong)param_1 + 0x4f14) == 0)) {
                uVar38 = 2;
              }
              *(undefined4 *)((longlong)&lStack_e0 + lVar29) = uVar28;
              *(int *)((longlong)&local_e8 + lVar29) = iVar15;
              *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807df986;
              local_a4 = FUN_1807f6080(param_1 + (longlong)iVar23 * 0x4ec,param_6,param_5,uVar38);
              piVar39 = local_80;
            }
            *piVar31 = *piVar31 + 1;
            iVar23 = iVar23 + 1;
            piVar33 = piVar33 + 1;
            piVar31[-0x111] = 0;
            piVar31[-2] = 0;
            piVar31 = piVar31 + 0x9d8;
            iVar32 = piVar39[1];
            param_2 = local_80;
            iVar35 = (int)local_98;
          } while (iVar23 < iVar32);
        }
        uVar14 = 0;
        *(int *)((longlong)param_1 + 0x4f14) =
             (int)*(char *)((longlong)*(int *)((longlong)param_1 + 0x167c) + 0x4ef3 +
                           (longlong)param_1);
        if ((0 < *param_6) &&
           (iVar32 = *(int *)(param_1 + 0x2cf), *(int *)((longlong)param_1 + 0x167c) == iVar32)) {
          uVar25 = param_2[1];
          if (0 < (int)uVar25) {
            puVar36 = param_1 + 0x24f;
            uVar17 = (ulonglong)uVar25;
            do {
              lVar26 = 0;
              if (0 < (longlong)*(int *)(puVar36 + 0x80)) {
                do {
                  uVar14 = uVar14 * 2 | (int)*(char *)(lVar26 + (longlong)puVar36);
                  lVar26 = lVar26 + 1;
                } while (lVar26 < *(int *)(puVar36 + 0x80));
              }
              uVar14 = uVar14 * 2 | (int)*(char *)((longlong)puVar36 + 3);
              puVar36 = puVar36 + 0x4ec;
              uVar17 = uVar17 - 1;
            } while (uVar17 != 0);
          }
          if (param_7 == 0) {
            *(undefined8 *)(auStack_108 + lVar29 + -8) = 0x1807dfa77;
            FUN_1807de8c0(param_5,uVar14,(iVar32 + 1) * uVar25);
            uVar25 = param_2[1];
          }
          if ((*(int *)((longlong)param_1 + 0x17cc) != 0) &&
             ((uVar25 == 1 || (*(int *)((longlong)param_1 + 0x3f2c) != 0)))) {
            *param_6 = 0;
          }
          *(int *)((longlong)param_1 + 0x4efc) = *(int *)((longlong)param_1 + 0x4efc) + *param_6 * 8
          ;
          iVar32 = *(int *)((longlong)param_1 + 0x4efc) - (param_2[6] * param_2[7]) / 1000;
          if (iVar32 < 0x2711) {
            if (iVar32 < 0) {
              iVar32 = 0;
            }
          }
          else {
            iVar32 = 10000;
          }
          *(int *)((longlong)param_1 + 0x4efc) = iVar32;
          if (*(int *)(param_1 + 0x236) <
              (int)((ulonglong)((longlong)*(short *)((longlong)param_1 + 0x4f0c) * 0xc74) >> 0x10) +
              0xd) {
            *(undefined4 *)(param_1 + 0x9e2) = 1;
            *(undefined4 *)((longlong)param_1 + 0x4f0c) = 0;
          }
          else {
            *(undefined4 *)(param_1 + 0x9e2) = 0;
            *(int *)((longlong)param_1 + 0x4f0c) = *(int *)((longlong)param_1 + 0x4f0c) + param_2[6]
            ;
          }
        }
        uVar17 = (ulonglong)local_a4;
        if (local_90 == 0) goto LAB_1807dfb57;
        local_a8 = local_a8 + 1;
      } while( true );
    }
    uVar17 = 0xffffff9b;
    puVar34 = auStack_108;
  }
  goto LAB_1807dfc38;
LAB_1807dfb57:
  local_74 = *(int *)(param_1 + 0x9e2);
LAB_1807dfb60:
  iVar32 = 0;
  *(int *)(param_1 + 0x9e1) = param_2[1];
  param_2[0x13] = local_74;
  if ((*(int *)((longlong)param_1 + 0x11dc) != 0x10) ||
     (iVar35 = 1, *(int *)((longlong)param_1 + 0x1c) != 0)) {
    iVar35 = 0;
  }
  param_2[0x14] = iVar35;
  iVar35 = 0;
  param_2[0x12] = *(short *)((longlong)param_1 + 0x11dc) * 1000;
  if (param_2[0xf] == 0) {
    iVar35 = (int)*(short *)((longlong)param_1 + 0x4edc);
  }
  param_2[0x15] = iVar35;
  if (param_7 != 0) {
    param_2[6] = local_70;
    param_2[9] = local_6c;
    if (0 < param_2[1]) {
      puVar21 = (undefined4 *)((longlong)param_1 + 0x1244);
      do {
        puVar21[-3] = 0;
        iVar32 = iVar32 + 1;
        *puVar21 = 0;
        puVar21 = puVar21 + 0x9d8;
      } while (iVar32 < param_2[1]);
    }
  }
  param_2[0x17] = (int)*(char *)((longlong)param_1 + 0x12a5);
  param_2[0x18] =
       (int)*(short *)(&DAT_180a36a68 +
                      ((longlong)*(char *)((longlong)param_1 + 0x12a6) +
                      ((longlong)*(char *)((longlong)param_1 + 0x12a5) >> 1) * 2) * 2);
  puVar34 = auStack_108 + lVar29;
LAB_1807dfc38:
  *(undefined8 *)(puVar34 + -8) = 0x1807dfc44;
  return uVar17;
}




/* FUN_1807dfc70 @ 0x1807dfc70 */

undefined8 FUN_1807dfc70(undefined4 *param_1)

{
  *param_1 = 0x4f18;
  return 0;
}




/* FUN_1807dfc80 @ 0x1807dfc80 */

int FUN_1807dfc80(void *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  void *pvVar2;
  longlong lVar3;
  int iVar4;
  
  iVar4 = 0;
  memset(param_1,0,0x4f18);
  lVar3 = 2;
  pvVar2 = param_1;
  do {
    iVar1 = FUN_1807f6df0(pvVar2,param_2);
    iVar4 = iVar4 + iVar1;
    pvVar2 = (void *)((longlong)pvVar2 + 0x2760);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  *(undefined4 *)((longlong)param_1 + 0x4f04) = 1;
  *(undefined4 *)((longlong)param_1 + 0x4f00) = 1;
  *param_3 = 1;
  param_3[1] = *(undefined4 *)((longlong)param_1 + 0x4f04);
  param_3[2] = *(undefined4 *)((longlong)param_1 + 0x11c8);
  param_3[3] = *(undefined4 *)((longlong)param_1 + 0x11d0);
  param_3[4] = *(undefined4 *)((longlong)param_1 + 0x11d4);
  param_3[5] = *(undefined4 *)((longlong)param_1 + 0x11d8);
  param_3[6] = *(undefined4 *)((longlong)param_1 + 0x1200);
  param_3[7] = *(undefined4 *)((longlong)param_1 + 0x11fc);
  param_3[8] = *(undefined4 *)((longlong)param_1 + 0x1204);
  param_3[9] = *(undefined4 *)((longlong)param_1 + 0x120c);
  param_3[10] = *(undefined4 *)((longlong)param_1 + 0x17d4);
  param_3[0xc] = *(undefined4 *)((longlong)param_1 + 0x17c8);
  param_3[0xd] = *(undefined4 *)((longlong)param_1 + 0x1240);
  param_3[0x12] = *(short *)((longlong)param_1 + 0x11dc) * 1000;
  param_3[0x13] = *(undefined4 *)((longlong)param_1 + 0x11b4);
  if ((*(int *)((longlong)param_1 + 0x11dc) == 0x10) && (*(int *)((longlong)param_1 + 0x1c) == 0)) {
    param_3[0x14] = 1;
  }
  else {
    param_3[0x14] = 0;
  }
  return iVar4;
}




/* FUN_1807dfdd0 @ 0x1807dfdd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1807dfdd0(void *param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  void *_Dst;
  undefined1 auStack_258 [32];
  int local_238;
  int local_230;
  undefined4 local_228;
  undefined1 local_218 [4];
  undefined4 local_214;
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_258;
  if (param_2 < 1) {
LAB_1807dfe73:
    uVar1 = 0xffffffff;
  }
  else {
    if (param_2 != param_3) {
      if (param_3 <= param_2) goto LAB_1807dfe73;
      local_214 = 0;
      _Dst = (void *)(((longlong)param_3 - (longlong)param_2) + (longlong)param_1);
      memmove(_Dst,param_1,(longlong)param_2);
      uVar1 = FUN_1807dfeb0(local_218,_Dst,param_2,0);
      local_230 = (int)uVar1;
      if (local_230 != 0) {
        return uVar1;
      }
      local_228 = 1;
      local_238 = param_3;
      uVar1 = FUN_1807dffa0(local_218,0,local_214,param_1);
      if ((int)uVar1 < 1) {
        return uVar1;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_1807dfea0 @ 0x1807dfea0 */

void FUN_1807dfea0(void)

{
  FUN_1807dfeb0();
  return;
}




/* FUN_1807dfeb0 @ 0x1807dfeb0 */

undefined8 FUN_1807dfeb0(byte *param_1,byte *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 local_res18 [16];
  
  if (0 < param_3) {
    if (*(int *)(param_1 + 4) == 0) {
      *param_1 = *param_2;
      uVar2 = FUN_1807e8a70(param_2,8000);
      *(undefined4 *)(param_1 + 0x1e8) = uVar2;
    }
    else if (((*param_1 ^ *param_2) & 0xfc) != 0) {
      return 0xfffffffc;
    }
    iVar3 = FUN_1807d6880(param_2,param_3);
    if ((0 < iVar3) &&
       (iVar1 = *(int *)(param_1 + 4), (iVar1 + iVar3) * *(int *)(param_1 + 0x1e8) < 0x3c1)) {
      uVar4 = FUN_1807e8b00(param_2,param_3,param_4,local_res18,param_1 + ((longlong)iVar1 + 1) * 8,
                            param_1 + (longlong)iVar1 * 2 + 0x188,0,0);
      if (0 < (int)uVar4) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar3;
        return 0;
      }
      return uVar4;
    }
  }
  return 0xfffffffc;
}




/* FUN_1807dff90 @ 0x1807dff90 */

longlong FUN_1807dff90(longlong param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}




/* FUN_1807dffa0 @ 0x1807dffa0 */

ulonglong FUN_1807dffa0(byte *param_1,int param_2,int param_3,byte *param_4,int param_5,int param_6,
                       int param_7)

{
  short sVar1;
  bool bVar2;
  byte *pbVar3;
  ulonglong uVar4;
  byte bVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  byte *pbVar17;
  
  if (((param_2 < 0) || (param_3 <= param_2)) || (*(int *)(param_1 + 4) < param_3)) {
    return 0xffffffff;
  }
  uVar10 = param_3 - param_2;
  uVar11 = (ulonglong)uVar10;
  uVar15 = 0;
  lVar14 = (longlong)(int)uVar10;
  pbVar12 = param_1 + (longlong)param_2 * 2 + 0x188;
  pbVar17 = param_1 + (longlong)param_2 * 8 + 8;
  uVar4 = uVar15;
  if (param_6 != 0) {
    uVar4 = (ulonglong)((0xfb < *(short *)(pbVar12 + lVar14 * 2 + -2)) + 1);
  }
  iVar9 = (int)uVar4;
  if (uVar10 == 1) {
    uVar8 = iVar9 + *(short *)pbVar12 + 1;
    uVar4 = (ulonglong)uVar8;
    if (param_5 < (int)uVar8) goto LAB_1807e0175;
    *param_4 = *param_1 & 0xfc;
    pbVar3 = param_4 + 1;
LAB_1807e0116:
    if ((param_7 != 0) && ((int)uVar4 < param_5)) {
LAB_1807e0128:
      iVar9 = 0;
      if (param_6 != 0) {
        iVar9 = (0xfb < *(short *)(pbVar12 + (longlong)(int)uVar10 * 2 + -2)) + 1;
      }
      iVar6 = 1;
      bVar2 = false;
      bVar5 = (byte)uVar10;
      if (1 < (int)uVar10) {
        pbVar3 = pbVar12;
LAB_1807e0152:
        pbVar3 = pbVar3 + 2;
        if (*(short *)pbVar3 == *(short *)pbVar12) goto code_r0x0001807e0157;
        iVar9 = iVar9 + 2;
        bVar2 = true;
        if (0 < (int)(uVar10 - 1)) {
          uVar4 = (ulonglong)(uVar10 - 1);
          pbVar3 = pbVar12;
          do {
            sVar1 = *(short *)pbVar3;
            pbVar3 = pbVar3 + 2;
            iVar9 = iVar9 + sVar1 + (0xfb < sVar1) + 1;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
        uVar8 = iVar9 + *(short *)(pbVar12 + lVar14 * 2 + -2);
        if (param_5 < (int)uVar8) goto LAB_1807e0175;
        bVar5 = bVar5 | 0x80;
        goto LAB_1807e01f7;
      }
LAB_1807e0161:
      uVar8 = iVar9 + (int)*(short *)pbVar12 * uVar10 + 2;
      if (param_5 < (int)uVar8) goto LAB_1807e0175;
LAB_1807e01f7:
      pbVar3 = param_4 + 2;
      *param_4 = *param_1 | 3;
      param_4[1] = bVar5;
      iVar9 = param_5 - uVar8;
      if (param_7 == 0) {
        iVar9 = 0;
      }
      if (iVar9 != 0) {
        param_4[1] = bVar5 | 0x40;
        iVar6 = (iVar9 + -1) / 0xff;
        if (0 < iVar6) {
          pbVar13 = pbVar3;
          for (lVar7 = (longlong)iVar6; lVar7 != 0; lVar7 = lVar7 + -1) {
            *pbVar13 = 0xff;
            pbVar13 = pbVar13 + 1;
          }
          pbVar3 = pbVar3 + iVar6;
        }
        *pbVar3 = (char)iVar9 + -1 + (char)iVar6;
        pbVar3 = pbVar3 + 1;
        uVar8 = uVar8 + iVar9;
      }
      uVar4 = (ulonglong)uVar8;
      if ((bVar2) && (uVar16 = uVar15, 0 < (int)(uVar10 - 1))) {
        do {
          iVar9 = FUN_1807e8a30((int)*(short *)(pbVar12 + uVar16 * 2),pbVar3);
          uVar16 = uVar16 + 1;
          pbVar3 = pbVar3 + iVar9;
        } while ((longlong)uVar16 < (longlong)(int)(uVar10 - 1));
      }
    }
    if (param_6 != 0) {
      iVar9 = FUN_1807e8a30((int)*(short *)(pbVar12 + lVar14 * 2 + -2),pbVar3);
      pbVar3 = pbVar3 + iVar9;
    }
    if (0 < (int)uVar10) {
      do {
        memmove(pbVar3,*(void **)pbVar17,(longlong)*(short *)pbVar12);
        pbVar17 = pbVar17 + 8;
        pbVar3 = pbVar3 + *(short *)pbVar12;
        pbVar12 = pbVar12 + 2;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    if (param_7 != 0) {
      uVar11 = (longlong)(param_4 + param_5) - (longlong)pbVar3;
      if (param_4 + param_5 < pbVar3) {
        uVar11 = uVar15;
      }
      if (uVar11 != 0) {
        for (; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pbVar3 = 0;
          pbVar3 = pbVar3 + 1;
        }
      }
    }
  }
  else {
    if (uVar10 != 2) {
      pbVar3 = param_4;
      if ((int)uVar10 < 3) goto LAB_1807e0116;
      goto LAB_1807e0128;
    }
    sVar1 = *(short *)pbVar12;
    if (*(short *)(pbVar12 + 2) == sVar1) {
      uVar8 = iVar9 + sVar1 * 2 + 1;
      uVar4 = (ulonglong)uVar8;
      if ((int)uVar8 <= param_5) {
        *param_4 = *param_1 & 0xfd | 1;
        pbVar3 = param_4 + 1;
        goto LAB_1807e0116;
      }
    }
    else {
      uVar8 = iVar9 + (int)*(short *)(pbVar12 + 2) + (0xfb < sVar1) + 2 + (int)sVar1;
      uVar4 = (ulonglong)uVar8;
      if ((int)uVar8 <= param_5) {
        *param_4 = *param_1 & 0xfe | 2;
        iVar9 = FUN_1807e8a30((int)*(short *)pbVar12,param_4 + 1);
        pbVar3 = param_4 + 1 + iVar9;
        goto LAB_1807e0116;
      }
    }
LAB_1807e0175:
    uVar4 = 0xfffffffe;
  }
  return uVar4;
code_r0x0001807e0157:
  iVar6 = iVar6 + 1;
  if ((int)uVar10 <= iVar6) goto LAB_1807e0161;
  goto LAB_1807e0152;
}




/* FUN_1807e0340 @ 0x1807e0340 */

float FUN_1807e0340(longlong param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  ulonglong uVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  lVar14 = (longlong)param_3;
  iVar12 = 0;
  fVar17 = 0.0;
  fVar18 = 0.0;
  fVar19 = 0.0;
  fVar20 = 0.0;
  if (0 < param_3 + -3) {
    uVar9 = (param_3 - 4U >> 2) + 1;
    uVar11 = (ulonglong)uVar9;
    iVar12 = uVar9 * 4;
    pfVar10 = param_2;
    do {
      pfVar1 = (float *)((param_1 - (longlong)param_2) + (longlong)pfVar10);
      fVar6 = *pfVar10;
      pfVar7 = pfVar10 + 1;
      pfVar8 = pfVar10 + 2;
      pfVar2 = pfVar10 + 3;
      pfVar10 = pfVar10 + 4;
      fVar17 = fVar17 + *pfVar1 * fVar6;
      fVar18 = fVar18 + pfVar1[1] * *pfVar7;
      fVar19 = fVar19 + pfVar1[2] * *pfVar8;
      fVar20 = fVar20 + pfVar1[3] * *pfVar2;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  lVar15 = (longlong)iVar12;
  fVar17 = fVar17 + fVar19 + fVar18 + fVar20;
  if (lVar15 < lVar14) {
    if (3 < lVar14 - lVar15) {
      pfVar10 = param_2 + lVar15 + 1;
      lVar16 = param_1 - (longlong)param_2;
      lVar13 = ((lVar14 - lVar15) - 4U >> 2) + 1;
      lVar15 = lVar15 + lVar13 * 4;
      do {
        pfVar3 = (float *)(lVar16 + -4 + (longlong)pfVar10);
        pfVar1 = pfVar10 + -1;
        pfVar2 = (float *)((longlong)pfVar10 + lVar16);
        fVar18 = *pfVar10;
        pfVar4 = (float *)(lVar16 + 4 + (longlong)pfVar10);
        pfVar7 = pfVar10 + 1;
        pfVar5 = (float *)(lVar16 + 8 + (longlong)pfVar10);
        pfVar8 = pfVar10 + 2;
        pfVar10 = pfVar10 + 4;
        fVar17 = *pfVar3 * *pfVar1 + fVar17 + *pfVar2 * fVar18 + *pfVar4 * *pfVar7 +
                 *pfVar5 * *pfVar8;
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
    }
    if (lVar15 < lVar14) {
      pfVar10 = param_2 + lVar15;
      lVar14 = lVar14 - lVar15;
      do {
        pfVar1 = (float *)((longlong)pfVar10 + (param_1 - (longlong)param_2));
        fVar18 = *pfVar10;
        pfVar10 = pfVar10 + 1;
        fVar17 = fVar17 + *pfVar1 * fVar18;
        lVar14 = lVar14 + -1;
      } while (lVar14 != 0);
    }
    return fVar17;
  }
  return fVar17;
}




/* FUN_1807e04a0 @ 0x1807e04a0 */

void FUN_1807e04a0(float *param_1,longlong param_2,int param_3,int param_4,float param_5,
                  float param_6,float param_7)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  pfVar1 = (float *)(param_2 + (longlong)(-2 - param_3) * 4);
  if (0 < param_4 + -3) {
    lVar11 = ((longlong)(-2 - param_3) * 4 + 0x10) - (longlong)param_1;
    lVar9 = param_2 - (longlong)param_1;
    uVar10 = (ulonglong)((param_4 - 4U >> 2) + 1);
    fVar12 = *pfVar1;
    fVar13 = pfVar1[1];
    fVar14 = pfVar1[2];
    fVar15 = pfVar1[3];
    do {
      pfVar1 = (float *)(lVar11 + param_2 + (longlong)param_1);
      fVar2 = *pfVar1;
      fVar3 = pfVar1[1];
      fVar4 = pfVar1[2];
      fVar5 = pfVar1[3];
      pfVar1 = (float *)(lVar9 + (longlong)param_1);
      fVar6 = pfVar1[1];
      fVar7 = pfVar1[2];
      fVar8 = pfVar1[3];
      *param_1 = *pfVar1 + fVar14 * param_5 +
                 (fVar15 + fVar13) * param_6 + (fVar2 + fVar12) * param_7;
      param_1[1] = fVar6 + fVar15 * param_5 +
                   (fVar2 + fVar14) * param_6 + (fVar3 + fVar13) * param_7;
      param_1[2] = fVar7 + fVar2 * param_5 + (fVar3 + fVar15) * param_6 + (fVar4 + fVar14) * param_7
      ;
      param_1[3] = fVar8 + fVar3 * param_5 + (fVar4 + fVar2) * param_6 + (fVar5 + fVar15) * param_7;
      param_1 = param_1 + 4;
      uVar10 = uVar10 - 1;
      fVar12 = fVar2;
      fVar13 = fVar3;
      fVar14 = fVar4;
      fVar15 = fVar5;
    } while (uVar10 != 0);
  }
  return;
}




/* FUN_1807e0560 @ 0x1807e0560 */

void FUN_1807e0560(longlong param_1,float *param_2,longlong param_3,int param_4,float *param_5,
                  float *param_6)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  float *pfVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  iVar7 = 0;
  fVar12 = 0.0;
  fVar13 = 0.0;
  fVar14 = 0.0;
  fVar15 = 0.0;
  fVar16 = 0.0;
  fVar17 = 0.0;
  fVar18 = 0.0;
  fVar19 = 0.0;
  if (0 < param_4 + -3) {
    uVar3 = (param_4 - 4U >> 2) + 1;
    uVar5 = (ulonglong)uVar3;
    iVar7 = uVar3 * 4;
    pfVar4 = param_2;
    do {
      pfVar1 = (float *)((param_1 - (longlong)param_2) + (longlong)pfVar4);
      fVar12 = fVar12 + *pfVar4 * *pfVar1;
      fVar13 = fVar13 + pfVar4[1] * pfVar1[1];
      fVar14 = fVar14 + pfVar4[2] * pfVar1[2];
      fVar15 = fVar15 + pfVar4[3] * pfVar1[3];
      pfVar2 = (float *)((param_3 - (longlong)param_2) + (longlong)pfVar4);
      pfVar4 = pfVar4 + 4;
      fVar16 = fVar16 + *pfVar2 * *pfVar1;
      fVar17 = fVar17 + pfVar2[1] * pfVar1[1];
      fVar18 = fVar18 + pfVar2[2] * pfVar1[2];
      fVar19 = fVar19 + pfVar2[3] * pfVar1[3];
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  lVar11 = (longlong)iVar7;
  lVar9 = (longlong)param_4;
  *param_5 = fVar12 + fVar14 + fVar13 + fVar15;
  *param_6 = fVar16 + fVar18 + fVar17 + fVar19;
  if (lVar11 < lVar9) {
    if (3 < lVar9 - lVar11) {
      pfVar4 = (float *)(param_1 + 4 + lVar11 * 4);
      lVar8 = (longlong)param_2 - param_1;
      lVar6 = param_3 - param_1;
      lVar10 = ((lVar9 - lVar11) - 4U >> 2) + 1;
      lVar11 = lVar11 + lVar10 * 4;
      do {
        *param_5 = *(float *)((longlong)pfVar4 + lVar8 + -4) * pfVar4[-1] + *param_5;
        *param_6 = *(float *)((longlong)pfVar4 + lVar6 + -4) * pfVar4[-1] + *param_6;
        *param_5 = *(float *)(lVar8 + (longlong)pfVar4) * *pfVar4 + *param_5;
        *param_6 = *(float *)((longlong)pfVar4 + lVar6) * *pfVar4 + *param_6;
        *param_5 = *(float *)((longlong)pfVar4 + lVar8 + 4) * pfVar4[1] + *param_5;
        *param_6 = *(float *)((longlong)pfVar4 + lVar6 + 4) * pfVar4[1] + *param_6;
        *param_5 = *(float *)((longlong)pfVar4 + lVar8 + 8) * pfVar4[2] + *param_5;
        pfVar2 = (float *)((longlong)pfVar4 + lVar6 + 8);
        pfVar1 = pfVar4 + 2;
        pfVar4 = pfVar4 + 4;
        *param_6 = *pfVar2 * *pfVar1 + *param_6;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    if (lVar11 < lVar9) {
      pfVar4 = (float *)(param_1 + lVar11 * 4);
      lVar9 = lVar9 - lVar11;
      do {
        *param_5 = *(float *)(((longlong)param_2 - param_1) + (longlong)pfVar4) * *pfVar4 + *param_5
        ;
        pfVar1 = (float *)((longlong)pfVar4 + (param_3 - param_1));
        fVar12 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        *param_6 = *pfVar1 * fVar12 + *param_6;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
  }
  return;
}




/* FUN_1807e0750 @ 0x1807e0750 */

void FUN_1807e0750(float *param_1,longlong param_2,float *param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  fVar14 = *param_3;
  fVar15 = param_3[1];
  fVar16 = param_3[2];
  fVar17 = param_3[3];
  iVar11 = 0;
  fVar18 = 0.0;
  fVar19 = 0.0;
  fVar20 = 0.0;
  fVar21 = 0.0;
  if (0 < param_4 + -3) {
    uVar9 = (param_4 - 4U >> 2) + 1;
    uVar12 = (ulonglong)uVar9;
    iVar11 = uVar9 * 4;
    pfVar13 = param_1;
    do {
      fVar3 = *pfVar13;
      fVar4 = pfVar13[1];
      fVar5 = pfVar13[2];
      fVar6 = pfVar13[3];
      pfVar1 = (float *)((param_2 - (longlong)param_1) + (longlong)pfVar13);
      fVar7 = pfVar1[2];
      pfVar2 = (float *)((param_2 - (longlong)param_1) + 0xc + (longlong)pfVar13);
      fVar8 = pfVar2[1];
      pfVar13 = pfVar13 + 4;
      fVar14 = fVar14 + fVar3 * *pfVar1 + fVar7 * fVar5;
      fVar15 = fVar15 + fVar3 * pfVar1[1] + pfVar1[3] * fVar5;
      fVar16 = fVar16 + fVar3 * fVar7 + fVar8 * fVar5;
      fVar17 = fVar17 + fVar3 * pfVar1[3] + pfVar2[2] * fVar5;
      fVar18 = fVar18 + pfVar1[1] * fVar4 + fVar6 * *pfVar2;
      fVar19 = fVar19 + fVar7 * fVar4 + fVar6 * fVar8;
      fVar20 = fVar20 + *pfVar2 * fVar4 + fVar6 * pfVar2[2];
      fVar21 = fVar21 + fVar8 * fVar4 + fVar6 * pfVar2[3];
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
  if (iVar11 < param_4) {
    iVar10 = iVar11 + 1;
    fVar3 = param_1[iVar11];
    pfVar13 = (float *)(param_2 + (longlong)iVar11 * 4);
    fVar14 = fVar14 + fVar3 * *pfVar13;
    fVar15 = fVar15 + fVar3 * pfVar13[1];
    fVar16 = fVar16 + fVar3 * pfVar13[2];
    fVar17 = fVar17 + fVar3 * pfVar13[3];
    if (iVar10 < param_4) {
      iVar11 = iVar11 + 2;
      fVar3 = param_1[iVar10];
      pfVar13 = (float *)(param_2 + (longlong)iVar10 * 4);
      fVar18 = fVar18 + fVar3 * *pfVar13;
      fVar19 = fVar19 + fVar3 * pfVar13[1];
      fVar20 = fVar20 + fVar3 * pfVar13[2];
      fVar21 = fVar21 + fVar3 * pfVar13[3];
      if (iVar11 < param_4) {
        fVar3 = param_1[iVar11];
        pfVar13 = (float *)(param_2 + (longlong)iVar11 * 4);
        fVar14 = fVar14 + fVar3 * *pfVar13;
        fVar15 = fVar15 + fVar3 * pfVar13[1];
        fVar16 = fVar16 + fVar3 * pfVar13[2];
        fVar17 = fVar17 + fVar3 * pfVar13[3];
      }
    }
  }
  *param_3 = fVar18 + fVar14;
  param_3[1] = fVar19 + fVar15;
  param_3[2] = fVar20 + fVar16;
  param_3[3] = fVar21 + fVar17;
  return;
}




/* FUN_1807e0860 @ 0x1807e0860 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */

void FUN_1807e0860(code *param_1,undefined8 param_2,void *param_3,undefined8 param_4,uint param_5,
                  int param_6,undefined4 param_7,int param_8,int param_9,int param_10)

{
  longlong lVar1;
  void *pvVar2;
  longlong lVar3;
  void *_Dst;
  undefined8 uVar4;
  code *pcVar5;
  ulonglong uVar6;
  float *pfVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined4 *puVar12;
  longlong lVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined1 *puVar16;
  longlong lVar17;
  float fVar18;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [32];
  int aiStack_88 [8];
  void *local_68;
  undefined8 local_60;
  code *local_58;
  ulonglong uStack_50;
  ulonglong local_48 [4];
  
  puVar16 = auStack_a8;
  local_48[0] = DAT_180cfa388 ^ (ulonglong)&local_68;
  if (param_5 != 0) {
    if (param_10 == 48000) {
      param_5 = param_5 * 2;
      param_6 = param_6 * 2;
    }
    else if (param_10 == 16000) {
      param_5 = (int)(param_5 * 2) / 3;
      param_6 = param_6 * 2;
      param_6 = param_6 / 3 + (param_6 >> 0x1f) +
                (int)(((longlong)param_6 / 3 + ((longlong)param_6 >> 0x3f) & 0xffffffffU) >> 0x1f);
    }
    lVar17 = (longlong)(int)param_5;
    uStack_50 = lVar17 * 4;
    uVar6 = uStack_50 + 0xf;
    if (uVar6 <= uStack_50) {
      uVar6 = 0xffffffffffffff0;
    }
    uStack_b0 = 0x1807e0945;
    lVar3 = -(uVar6 & 0xfffffffffffffff0);
    puVar16 = auStack_a8 + lVar3;
    local_68 = param_3;
    local_60 = param_4;
    local_58 = param_1;
    *(int *)((longlong)aiStack_88 + lVar3 + 0x10) = param_9;
    pvVar2 = (void *)((longlong)&local_68 + lVar3);
    *(int *)((longlong)aiStack_88 + lVar3 + 8) = param_8;
    *(undefined4 *)((longlong)aiStack_88 + lVar3) = param_7;
    pcVar5 = local_58;
    *(undefined8 *)(auStack_a8 + lVar3 + -8) = 0x1807e097c;
    (*pcVar5)(param_2,pvVar2,param_5,param_6);
    if (param_8 == -2) {
      fVar18 = DAT_180b2682c / (float)param_9;
    }
    else {
      fVar18 = DAT_180b2682c;
      if (-1 < param_8) {
        fVar18 = DAT_180b26810;
      }
    }
    uVar15 = 0;
    uVar6 = 0;
    if ((0 < (int)param_5) && (0xf < param_5)) {
      uVar9 = param_5 & 0x8000000f;
      if ((int)uVar9 < 0) {
        uVar9 = (uVar9 - 1 | 0xfffffff0) + 1;
      }
      pfVar7 = (float *)((longlong)local_48 + lVar3);
      uVar10 = uVar6;
      uVar8 = uVar6;
      do {
        uVar15 = (int)uVar8 + 0x10;
        uVar8 = (ulonglong)uVar15;
        uVar10 = uVar10 + 0x10;
        pfVar7[-8] = pfVar7[-8] * fVar18;
        pfVar7[-7] = pfVar7[-7] * fVar18;
        pfVar7[-6] = pfVar7[-6] * fVar18;
        pfVar7[-5] = pfVar7[-5] * fVar18;
        pfVar7[-4] = fVar18 * pfVar7[-4];
        pfVar7[-3] = fVar18 * pfVar7[-3];
        pfVar7[-2] = fVar18 * pfVar7[-2];
        pfVar7[-1] = fVar18 * pfVar7[-1];
        *pfVar7 = *pfVar7 * fVar18;
        pfVar7[1] = pfVar7[1] * fVar18;
        pfVar7[2] = pfVar7[2] * fVar18;
        pfVar7[3] = pfVar7[3] * fVar18;
        pfVar7[4] = pfVar7[4] * fVar18;
        pfVar7[5] = pfVar7[5] * fVar18;
        pfVar7[6] = pfVar7[6] * fVar18;
        pfVar7[7] = pfVar7[7] * fVar18;
        pfVar7 = pfVar7 + 0x10;
      } while ((longlong)uVar10 < (longlong)(int)(param_5 - uVar9));
    }
    lVar11 = (longlong)(int)uVar15;
    if (lVar11 < lVar17) {
      if (3 < lVar17 - lVar11) {
        lVar1 = lVar11 * 4;
        lVar13 = ((lVar17 - lVar11) - 4U >> 2) + 1;
        lVar11 = lVar11 + lVar13 * 4;
        pfVar7 = (float *)((longlong)&local_60 + lVar1 + lVar3);
        do {
          pfVar7[-2] = pfVar7[-2] * fVar18;
          pfVar7[-1] = pfVar7[-1] * fVar18;
          *pfVar7 = *pfVar7 * fVar18;
          pfVar7[1] = pfVar7[1] * fVar18;
          lVar13 = lVar13 + -1;
          pfVar7 = pfVar7 + 4;
        } while (lVar13 != 0);
      }
      for (; lVar11 < lVar17; lVar11 = lVar11 + 1) {
        *(float *)((longlong)pvVar2 + lVar11 * 4) =
             fVar18 * *(float *)((longlong)pvVar2 + lVar11 * 4);
      }
    }
    uVar10 = uStack_50;
    uVar4 = local_60;
    _Dst = local_68;
    if (param_10 == 48000) {
      *(undefined8 *)(auStack_a8 + lVar3 + -8) = 0x1807e0a9b;
      FUN_1807e0d40(uVar4,_Dst,pvVar2,param_5);
      puVar16 = auStack_a8 + lVar3;
    }
    else if (param_10 == 24000) {
      *(undefined8 *)(auStack_a8 + lVar3 + -8) = 0x1807e0abc;
      memcpy(_Dst,pvVar2,uVar10);
      puVar16 = auStack_a8 + lVar3;
    }
    else if (param_10 == 16000) {
      uVar8 = (longlong)(int)(param_5 * 3) * 4;
      uVar10 = uVar8 + 0xf;
      if (uVar10 <= uVar8) {
        uVar10 = 0xffffffffffffff0;
      }
      *(undefined8 *)(auStack_a8 + lVar3 + -8) = 0x1807e0af8;
      lVar1 = -(uVar10 & 0xfffffffffffffff0);
      puVar16 = auStack_a8 + lVar1 + lVar3;
      lVar11 = (longlong)&local_68 + lVar1 + lVar3;
      if (3 < lVar17) {
        lVar13 = (lVar17 - 4U >> 2) + 1;
        uVar6 = lVar13 * 4;
        puVar12 = (undefined4 *)((longlong)&local_60 + lVar3);
        puVar14 = (undefined4 *)((longlong)&local_60 + lVar1 + lVar3);
        do {
          puVar14[-2] = puVar12[-2];
          puVar14[-1] = puVar12[-2];
          *puVar14 = puVar12[-2];
          puVar14[1] = puVar12[-1];
          puVar14[2] = puVar12[-1];
          puVar14[3] = puVar12[-1];
          puVar14[4] = *puVar12;
          puVar14[5] = *puVar12;
          puVar14[6] = *puVar12;
          puVar14[7] = puVar12[1];
          puVar14[8] = puVar12[1];
          puVar14[9] = puVar12[1];
          lVar13 = lVar13 + -1;
          puVar12 = puVar12 + 4;
          puVar14 = puVar14 + 0xc;
        } while (lVar13 != 0);
      }
      if ((longlong)uVar6 < lVar17) {
        puVar12 = (undefined4 *)(lVar11 + uVar6 * 0xc + 8);
        do {
          puVar12[-2] = *(undefined4 *)((longlong)pvVar2 + uVar6 * 4);
          puVar12[-1] = *(undefined4 *)((longlong)pvVar2 + uVar6 * 4);
          lVar13 = uVar6 * 4;
          uVar6 = uVar6 + 1;
          *puVar12 = *(undefined4 *)((longlong)pvVar2 + lVar13);
          puVar12 = puVar12 + 3;
        } while ((longlong)uVar6 < lVar17);
      }
      uVar4 = local_60;
      pvVar2 = local_68;
      *(undefined8 *)(auStack_a8 + lVar1 + lVar3 + -8) = 0x1807e0bb6;
      FUN_1807e0d40(uVar4,pvVar2,lVar11);
    }
  }
  *(undefined8 *)(puVar16 + -8) = 0x1807e0bc5;
  return;
}




/* FUN_1807e0bf0 @ 0x1807e0bf0 */

void FUN_1807e0bf0(longlong param_1,undefined8 param_2,longlong param_3,uint param_4,int param_5,
                  undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,
                  undefined4 param_10,undefined8 param_11,undefined4 *param_12)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 != 0) {
    iVar4 = *(int *)(param_1 + 0x1d1c);
    uVar1 = (param_9 * 0x5f) / 0x32;
    if ((int)(param_4 & 0xfffffffe) <= (int)uVar1) {
      uVar1 = param_4 & 0xfffffffe;
    }
    iVar3 = uVar1 - iVar4;
    if (0 < iVar3) {
      param_9 = param_9 / 0x32;
      do {
        iVar2 = param_9;
        if (iVar3 <= param_9) {
          iVar2 = iVar3;
        }
        FUN_1807e1090(param_1,param_2,param_3,iVar2,iVar4,param_6,param_7,param_8,param_10,param_11)
        ;
        iVar4 = iVar4 + param_9;
        iVar3 = iVar3 - param_9;
      } while (0 < iVar3);
    }
    *(uint *)(param_1 + 0x1d1c) = uVar1 - param_5;
  }
  *param_12 = 0;
  FUN_1807e4940(param_1,param_12,param_5);
  return;
}




/* FUN_1807e0d40 @ 0x1807e0d40 */

float FUN_1807e0d40(float *param_1,longlong param_2,longlong param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  float *pfVar8;
  longlong lVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  uVar5 = DAT_180b28980;
  fVar4 = DAT_180b26c6c;
  fVar3 = DAT_180a32978;
  fVar2 = DAT_180a3295c;
  fVar19 = 0.0;
  lVar9 = (longlong)(param_4 / 2);
  lVar6 = 0;
  if (3 < lVar9) {
    pfVar8 = (float *)(param_2 + 8);
    lVar7 = (lVar9 - 4U >> 2) + 1;
    pfVar10 = (float *)(param_3 + 8);
    lVar6 = lVar7 * 4;
    do {
      fVar1 = param_1[1];
      fVar11 = (pfVar10[-2] - *param_1) * fVar3;
      fVar15 = *param_1 + fVar11;
      *param_1 = fVar11 + pfVar10[-2];
      fVar11 = pfVar10[-1];
      fVar12 = (fVar11 - fVar1) * fVar2;
      fVar13 = ((float)((uint)fVar11 ^ uVar5) - param_1[2]) * fVar2;
      fVar14 = param_1[2] + fVar15 + fVar13;
      param_1[1] = fVar12 + fVar11;
      param_1[2] = fVar13 - fVar11;
      pfVar8[-2] = (fVar1 + fVar15 + fVar12) * fVar4;
      fVar1 = param_1[1];
      fVar11 = (*pfVar10 - *param_1) * fVar3;
      fVar16 = *param_1 + fVar11;
      *param_1 = fVar11 + *pfVar10;
      fVar11 = pfVar10[1];
      fVar12 = (fVar11 - fVar1) * fVar2;
      fVar13 = ((float)((uint)fVar11 ^ uVar5) - param_1[2]) * fVar2;
      fVar15 = param_1[2] + fVar16 + fVar13;
      param_1[1] = fVar12 + fVar11;
      param_1[2] = fVar13 - fVar11;
      pfVar8[-1] = (fVar1 + fVar16 + fVar12) * fVar4;
      fVar1 = param_1[1];
      fVar11 = (pfVar10[2] - *param_1) * fVar3;
      fVar17 = *param_1 + fVar11;
      *param_1 = fVar11 + pfVar10[2];
      fVar11 = pfVar10[3];
      fVar12 = (fVar11 - fVar1) * fVar2;
      param_1[1] = fVar12 + fVar11;
      fVar13 = ((float)((uint)fVar11 ^ uVar5) - param_1[2]) * fVar2;
      fVar16 = param_1[2] + fVar17 + fVar13;
      param_1[2] = fVar13 - fVar11;
      *pfVar8 = (fVar1 + fVar17 + fVar12) * fVar4;
      fVar1 = param_1[1];
      fVar11 = (pfVar10[4] - *param_1) * fVar3;
      fVar18 = *param_1 + fVar11;
      *param_1 = fVar11 + pfVar10[4];
      fVar11 = pfVar10[5];
      pfVar10 = pfVar10 + 8;
      fVar12 = (fVar11 - fVar1) * fVar2;
      fVar13 = ((float)((uint)fVar11 ^ uVar5) - param_1[2]) * fVar2;
      fVar17 = param_1[2] + fVar18 + fVar13;
      param_1[1] = fVar12 + fVar11;
      param_1[2] = fVar13 - fVar11;
      pfVar8[1] = (fVar1 + fVar18 + fVar12) * fVar4;
      pfVar8 = pfVar8 + 4;
      fVar19 = fVar19 + fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16 + fVar17 * fVar17;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  for (; lVar6 < lVar9; lVar6 = lVar6 + 1) {
    fVar1 = *(float *)(param_3 + lVar6 * 8);
    fVar11 = param_1[1];
    fVar12 = (fVar1 - *param_1) * fVar3;
    fVar15 = *param_1 + fVar12;
    *param_1 = fVar12 + fVar1;
    fVar1 = *(float *)(param_3 + 4 + lVar6 * 8);
    fVar12 = (fVar1 - fVar11) * fVar2;
    fVar13 = ((float)((uint)fVar1 ^ uVar5) - param_1[2]) * fVar2;
    fVar14 = param_1[2] + fVar15 + fVar13;
    param_1[1] = fVar12 + fVar1;
    param_1[2] = fVar13 - fVar1;
    *(float *)(param_2 + lVar6 * 4) = (fVar11 + fVar15 + fVar12) * fVar4;
    fVar19 = fVar19 + fVar14 * fVar14;
  }
  return fVar19;
}




/* FUN_1807e1090 @ 0x1807e1090 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1807e1090(longlong param_1,longlong param_2,undefined8 param_3,int param_4,float param_5,
                  undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,
                  undefined8 param_10)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  float *pfVar28;
  float *pfVar29;
  float *pfVar30;
  float *pfVar31;
  float *pfVar32;
  float *pfVar33;
  float *pfVar34;
  float *pfVar35;
  float *pfVar36;
  float *pfVar37;
  float *pfVar38;
  float *pfVar39;
  float *pfVar40;
  float *pfVar41;
  float *pfVar42;
  float *pfVar43;
  float *pfVar44;
  float *pfVar45;
  float *pfVar46;
  float *pfVar47;
  float *pfVar48;
  float *pfVar49;
  float *pfVar50;
  float *pfVar51;
  float *pfVar52;
  float *pfVar53;
  float *pfVar54;
  float *pfVar55;
  float *pfVar56;
  float *pfVar57;
  float *pfVar58;
  float *pfVar59;
  float *pfVar60;
  float *pfVar61;
  float *pfVar62;
  float *pfVar63;
  float *pfVar64;
  float *pfVar65;
  float *pfVar66;
  float *pfVar67;
  float *pfVar68;
  float *pfVar69;
  float *pfVar70;
  float *pfVar71;
  float *pfVar72;
  float *pfVar73;
  float *pfVar74;
  float *pfVar75;
  float *pfVar76;
  float *pfVar77;
  float *pfVar78;
  float *pfVar79;
  float *pfVar80;
  float *pfVar81;
  float *pfVar82;
  float *pfVar83;
  float *pfVar84;
  float *pfVar85;
  float *pfVar86;
  float *pfVar87;
  float *pfVar88;
  float *pfVar89;
  float *pfVar90;
  float *pfVar91;
  float *pfVar92;
  float *pfVar93;
  float *pfVar94;
  float *pfVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  float fVar108;
  float fVar109;
  float fVar110;
  float fVar111;
  float fVar112;
  float fVar113;
  float fVar114;
  longlong lVar115;
  int iVar116;
  uint uVar117;
  int iVar118;
  uint uVar119;
  float *pfVar120;
  float *pfVar121;
  byte bVar122;
  int iVar123;
  int iVar124;
  float *pfVar125;
  float *pfVar126;
  float *pfVar127;
  float *pfVar128;
  longlong lVar129;
  undefined1 *puVar130;
  ulonglong uVar131;
  longlong lVar132;
  longlong lVar133;
  longlong lVar134;
  uint uVar135;
  longlong lVar136;
  ulonglong uVar137;
  ulonglong uVar138;
  longlong lVar139;
  undefined4 uVar140;
  float fVar141;
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  float fVar144;
  undefined1 auVar145 [16];
  float fVar146;
  float fVar147;
  float fVar148;
  float fVar149;
  float fVar150;
  float fVar151;
  float fVar152;
  float fVar153;
  float fVar154;
  undefined4 uVar155;
  float fVar156;
  float fVar157;
  float fVar158;
  float fVar159;
  float fVar160;
  undefined1 auStack_2d18 [32];
  int local_2cf8;
  int local_2cf0;
  undefined4 local_2ce8;
  undefined4 local_2ce0;
  undefined4 local_2cd8;
  undefined4 local_2cd0;
  undefined1 local_2cc8 [960];
  float local_2908 [240];
  float local_2548 [960];
  undefined1 local_1648 [8];
  float local_1640 [936];
  undefined8 uStack_7a0;
  undefined1 local_798 [32];
  int local_778;
  float local_770;
  undefined4 local_768;
  undefined4 local_760;
  undefined4 local_758;
  int local_750;
  float local_74c;
  float local_748;
  float local_744;
  float local_740;
  undefined8 local_738;
  float local_730;
  float local_72c;
  float local_728;
  float local_720;
  float local_71c;
  longlong local_718;
  undefined8 local_710;
  undefined8 local_708;
  longlong local_700;
  longlong local_6f8;
  float local_6f0;
  longlong local_6e8;
  longlong local_6e0;
  undefined1 *local_6d8;
  undefined1 *local_6d0;
  longlong local_6c8;
  float *local_6c0;
  undefined8 local_6b8;
  float *local_6b0;
  float local_6a8 [4];
  undefined4 uStack_698;
  undefined8 uStack_694;
  undefined4 local_68c;
  float local_688 [41];
  float fStack_5e4;
  float fStack_5e0;
  float fStack_5dc;
  float local_5d8;
  float local_5d4;
  float local_5d0;
  float local_5cc;
  float local_5c8;
  float local_5c4;
  float local_5c0;
  float local_5bc;
  float fStack_5b8;
  float fStack_5b4;
  float fStack_5b0;
  float local_5ac;
  float local_5a8;
  float local_5a4;
  float local_5a0;
  float local_59c;
  float local_598;
  float local_594;
  float local_590;
  float local_58c;
  float local_588;
  float local_578;
  float local_574 [19];
  float local_528 [8];
  undefined1 local_508 [72];
  float fStack_4c0;
  float fStack_4bc;
  float local_4b8;
  float local_4b4 [238];
  float local_fc;
  ulonglong local_f8;
  
  fVar141 = DAT_180b26e1c;
  local_f8 = DAT_180cfa388 ^ (ulonglong)&local_748;
  local_740 = 0.0;
  local_6b8 = param_10;
  iVar124 = *(int *)(param_1 + 0x1d18);
  local_750 = *(int *)(param_1 + 8);
  iVar123 = iVar124 + 1;
  iVar118 = iVar123;
  if (10 < iVar123) {
    iVar118 = 10;
  }
  iVar116 = iVar123;
  if (0x19 < iVar123) {
    iVar116 = 0x19;
  }
  local_6f0 = DAT_180b26e1c / (float)iVar118;
  if (500 < iVar123) {
    iVar123 = 500;
  }
  local_728 = DAT_180b26e1c / (float)iVar116;
  local_730 = DAT_180b26e1c / (float)iVar123;
  if (local_750 == 48000) {
    local_744 = (float)(param_4 / 2);
    param_5 = (float)((int)param_5 / 2);
  }
  else {
    local_744 = (float)param_4;
    if (local_750 == 16000) {
      local_744 = (float)((param_4 * 3) / 2);
      param_5 = (float)(((int)param_5 * 3) / 2);
    }
  }
  fVar144 = local_744;
  if (iVar124 < 4) {
    if (*(int *)(param_1 + 4) == 0x800) {
      *(undefined4 *)(param_1 + 0x1d00) = 0x3dcccccd;
    }
    else {
      *(undefined4 *)(param_1 + 0x1d00) = 0x3f200000;
    }
  }
  local_6c8 = *(undefined8 *)(param_2 + 0x58);
  if (iVar124 == 0) {
    *(undefined4 *)(param_1 + 0x168c) = 0xf0;
    iVar123 = 0xf0;
  }
  else {
    iVar123 = *(int *)(param_1 + 0x168c);
  }
  local_778 = (int)local_744;
  if (0x2d0 - iVar123 <= (int)local_744) {
    local_778 = 0x2d0 - iVar123;
  }
  local_758 = param_8;
  local_760 = param_7;
  local_768 = param_6;
  uStack_7a0 = 0x1807e12ae;
  local_770 = param_5;
  local_748 = param_5;
  local_738 = param_3;
  local_718 = param_1;
  local_72c = (float)FUN_1807e0860(param_10,param_3,param_1 + ((longlong)iVar123 + 0x2d3) * 4,
                                   param_1 + 0x2060);
  local_72c = local_72c + *(float *)(param_1 + 0x205c);
  iVar123 = *(int *)(param_1 + 0x168c) + (int)fVar144;
  *(float *)(param_1 + 0x205c) = local_72c;
  if (iVar123 < 0x2d0) {
    *(int *)(param_1 + 0x168c) = iVar123;
    puVar130 = local_798;
    goto LAB_1807e483e;
  }
  iVar123 = *(int *)(param_1 + 0x2050);
  local_700 = (longlong)iVar123 * 0x38;
  *(int *)(param_1 + 0x2050) = iVar123 + 1;
  if (99 < iVar123 + 1) {
    *(int *)(param_1 + 0x2050) = iVar123 + -99;
  }
  local_6d0 = local_1648;
  local_6b0 = local_2548;
  local_6c0 = local_2908;
  puVar130 = auStack_2d18;
  local_6d8 = local_2cc8;
  lVar132 = (longlong)&DAT_180a32524 - param_1;
  local_6e0 = (longlong)&DAT_180a32528 + -param_1;
  local_6e8 = (longlong)&DAT_180a3252c + -param_1;
  local_708 = (longlong)&DAT_180a32530 + -param_1;
  local_710 = (longlong)&DAT_180a32534 - param_1;
  lVar133 = 0x18;
  pfVar121 = (float *)(param_1 + 0xf0c);
  pfVar120 = local_1640;
  pfVar128 = &local_74c;
  pfVar126 = (float *)(param_1 + 0x1688);
  local_6f8 = lVar132;
  do {
    fVar144 = *(float *)((longlong)pfVar121 + (0x180a31604 - param_1));
    fVar146 = *(float *)((longlong)pfVar121 + ((longlong)&PTR_LAB_180a31608 - param_1));
    pfVar120[-2] = fVar144 * pfVar121[-0xf0];
    pfVar120[-1] = fVar144 * *pfVar121;
    pfVar128[-1] = fVar144 * pfVar126[-0xf0];
    *pfVar128 = fVar144 * *pfVar126;
    fVar144 = *(float *)((longlong)pfVar121 + (0x180a3160c - param_1));
    *pfVar120 = fVar146 * pfVar121[-0xef];
    pfVar120[1] = fVar146 * pfVar121[1];
    pfVar128[-3] = fVar146 * pfVar126[-0xf1];
    pfVar128[-2] = fVar146 * pfVar126[-1];
    fVar146 = *(float *)((longlong)pfVar121 + ((longlong)&PTR_LAB_180a31610 - param_1));
    pfVar120[2] = fVar144 * pfVar121[-0xee];
    pfVar120[3] = fVar144 * pfVar121[2];
    pfVar128[-5] = fVar144 * pfVar126[-0xf2];
    pfVar128[-4] = fVar144 * pfVar126[-2];
    fVar144 = *(float *)((0x180a31614 - param_1) + (longlong)pfVar121);
    pfVar120[4] = fVar146 * pfVar121[-0xed];
    pfVar120[5] = fVar146 * pfVar121[3];
    pfVar128[-7] = fVar146 * pfVar126[-0xf3];
    pfVar128[-6] = fVar146 * pfVar126[-3];
    fVar146 = *(float *)(lVar132 + -0xf0c + (longlong)pfVar121);
    pfVar120[6] = fVar144 * pfVar121[-0xec];
    pfVar120[7] = fVar144 * pfVar121[4];
    pfVar128[-9] = fVar144 * pfVar126[-0xf4];
    pfVar128[-8] = fVar144 * pfVar126[-4];
    fVar144 = *(float *)(-param_1 + 0x180a3161c + (longlong)pfVar121);
    pfVar120[8] = fVar146 * pfVar121[-0xeb];
    pfVar120[9] = fVar146 * pfVar121[5];
    pfVar128[-0xb] = fVar146 * pfVar126[-0xf5];
    pfVar128[-10] = fVar146 * pfVar126[-5];
    pfVar120[10] = fVar144 * pfVar121[-0xea];
    pfVar120[0xb] = fVar144 * pfVar121[6];
    lVar115 = local_710;
    fVar146 = *(float *)((longlong)&PTR_LAB_180a31620 + -param_1 + (longlong)pfVar121);
    pfVar127 = pfVar121 + 10;
    pfVar128[-0xd] = fVar144 * pfVar126[-0xf6];
    pfVar128[-0xc] = fVar144 * pfVar126[-6];
    fVar144 = *(float *)(-param_1 + 0x180a315fc + (longlong)pfVar127);
    pfVar120[0xc] = fVar146 * pfVar121[-0xe9];
    pfVar120[0xd] = fVar146 * pfVar121[7];
    lVar132 = local_6f8;
    pfVar128[-0xf] = fVar146 * pfVar126[-0xf7];
    pfVar128[-0xe] = fVar146 * pfVar126[-7];
    fVar146 = *(float *)(lVar115 + -0xf34 + (longlong)pfVar127);
    pfVar120[0xe] = fVar144 * pfVar121[-0xe8];
    pfVar120[0xf] = fVar144 * pfVar121[8];
    pfVar128[-0x11] = fVar144 * pfVar126[-0xf8];
    pfVar128[-0x10] = fVar144 * pfVar126[-8];
    pfVar120[0x10] = fVar146 * pfVar121[-0xe7];
    pfVar120[0x11] = fVar146 * pfVar121[9];
    lVar115 = local_718;
    pfVar128[-0x13] = fVar146 * pfVar126[-0xf9];
    pfVar128[-0x12] = fVar146 * pfVar126[-9];
    lVar133 = lVar133 + -1;
    pfVar121 = pfVar127;
    pfVar120 = pfVar120 + 0x14;
    pfVar128 = pfVar128 + -0x14;
    pfVar126 = pfVar126 + -10;
  } while (lVar133 != 0);
  memmove((void *)(local_718 + 0xb4c),(void *)(local_718 + 0x12cc),0x3c0);
  iVar123 = (int)local_744 + -0x2d0 + *(int *)(lVar115 + 0x168c);
  local_2cd0 = *(undefined4 *)(lVar115 + 8);
  local_2cf0 = ((int)local_748 - *(int *)(lVar115 + 0x168c)) + 0x2d0;
  local_2cd8 = param_8;
  local_2ce0 = param_7;
  local_2ce8 = param_6;
  local_2cf8 = iVar123;
  uVar140 = FUN_1807e0860(local_6b8,local_738,lVar115 + 0xf0c,lVar115 + 0x2060);
  pfVar128 = local_6b0;
  *(int *)(lVar115 + 0x168c) = iVar123 + 0xf0;
  *(undefined4 *)(lVar115 + 0x205c) = uVar140;
  FUN_1807f8a40(local_6c8,local_6d0,local_6b0);
  pfVar120 = local_6c0;
  lVar132 = -(longlong)local_6c0;
  lVar134 = (lVar115 + 0xc) - (longlong)local_6c0;
  lVar136 = (lVar115 + 0x3cc) - (longlong)local_6c0;
  lVar139 = (longlong)local_6d8 - (longlong)local_6c0;
  lVar129 = (lVar115 + 0x78c) - (longlong)local_6c0;
  lVar133 = 1;
  pfVar126 = pfVar128 + 0x3be;
  pfVar121 = local_6c0;
  do {
    pfVar121 = pfVar121 + 1;
    fVar149 = pfVar128[lVar133 * 2 + 1] - pfVar126[1];
    fVar154 = pfVar128[lVar133 * 2] + *pfVar126;
    fVar156 = pfVar126[1] + pfVar128[lVar133 * 2 + 1];
    fVar146 = *pfVar126 - pfVar128[lVar133 * 2];
    fVar151 = fVar149 * fVar149;
    fVar144 = fVar154 * fVar154;
    if (_DAT_180a32920 <= fVar151 + fVar144) {
      if (fVar151 <= fVar144) {
        fVar159 = DAT_180b26f54;
        if (fVar149 < 0.0) {
          fVar159 = DAT_180b276c8;
        }
        fVar160 = DAT_180b26f54;
        if (fVar149 * fVar154 < 0.0) {
          fVar160 = DAT_180b276c8;
        }
        fVar160 = (((fVar151 * _DAT_180a3296c + fVar144) * fVar149 * fVar154) /
                   ((fVar151 * DAT_180a32984 + fVar144) * (fVar151 * DAT_180a32954 + fVar144)) +
                  fVar159) - fVar160;
      }
      else {
        fVar160 = DAT_180b26f54;
        if (fVar149 < 0.0) {
          fVar160 = DAT_180b276c8;
        }
        fVar160 = fVar160 - ((fVar144 * _DAT_180a3296c + fVar151) * fVar149 * fVar154) /
                            ((fVar144 * DAT_180a32984 + fVar151) *
                            (fVar144 * DAT_180a32954 + fVar151));
      }
    }
    else {
      fVar160 = 0.0;
    }
    fVar151 = fVar146 * fVar146;
    fVar144 = fVar156 * fVar156;
    fVar149 = fVar160 * DAT_180b26a9c - *(float *)(lVar134 + (longlong)pfVar121);
    fVar154 = fVar149 - *(float *)(lVar136 + (longlong)pfVar121);
    if (_DAT_180a32920 <= fVar151 + fVar144) {
      if (fVar151 <= fVar144) {
        fVar159 = DAT_180b26f54;
        if (fVar146 < 0.0) {
          fVar159 = DAT_180b276c8;
        }
        fVar148 = DAT_180b26f54;
        if (fVar146 * fVar156 < 0.0) {
          fVar148 = DAT_180b276c8;
        }
        fVar148 = (((fVar151 * _DAT_180a3296c + fVar144) * fVar146 * fVar156) /
                   ((fVar151 * DAT_180a32984 + fVar144) * (fVar151 * DAT_180a32954 + fVar144)) +
                  fVar159) - fVar148;
      }
      else {
        fVar148 = DAT_180b26f54;
        if (fVar146 < 0.0) {
          fVar148 = DAT_180b276c8;
        }
        fVar148 = fVar148 - ((fVar144 * _DAT_180a3296c + fVar151) * fVar146 * fVar156) /
                            ((fVar144 * DAT_180a32984 + fVar151) *
                            (fVar144 * DAT_180a32954 + fVar151));
      }
    }
    else {
      fVar148 = 0.0;
    }
    lVar133 = lVar133 + 1;
    pfVar126 = pfVar126 + -2;
    fVar146 = fVar148 * DAT_180b26a9c - fVar160 * DAT_180b26a9c;
    fVar154 = fVar154 - (float)(int)ROUND(fVar154);
    fVar149 = fVar146 - fVar149;
    local_6f8 = CONCAT44((int)((ulonglong)local_6f8 >> 0x20),fVar149);
    fVar149 = fVar149 - (float)(int)ROUND(fVar149);
    fVar144 = fVar149 * fVar149 * fVar149 * fVar149;
    *(float *)(lVar139 + (longlong)pfVar121) =
         (float)((uint)fVar149 & DAT_180b28950) + (float)((uint)fVar154 & DAT_180b28950);
    *pfVar121 = fVar141 / ((fVar154 * fVar154 * fVar154 * fVar154 +
                           *(float *)(lVar129 + (longlong)pfVar121)) * _DAT_180a329bc +
                           fVar144 * _DAT_180a329c0 + fVar141) - DAT_180a32938;
    *(float *)(lVar134 + (longlong)pfVar121) = fVar148 * DAT_180b26a9c;
    *(float *)(lVar136 + (longlong)pfVar121) = fVar146;
    *(float *)(lVar129 + (longlong)pfVar121) = fVar144;
    *(float *)((longlong)&local_4b8 + lVar132 + (longlong)pfVar121) =
         fVar141 / (fVar144 * _DAT_180a329c4 + fVar141) - DAT_180a32938;
  } while (lVar133 < 0xf0);
  lVar133 = 2;
  if ((&local_fc < local_6c0 + 2) || (local_6c0 + 0xee < local_4b4)) {
    lVar129 = 2;
    lVar133 = 0xee;
    do {
      auVar143 = maxps(*(undefined1 (*) [16])(&fStack_4bc + lVar129),
                       *(undefined1 (*) [16])(local_4b4 + lVar129));
      auVar143 = minps(*(undefined1 (*) [16])(&local_4b8 + lVar129),auVar143);
      auVar145._0_4_ = auVar143._0_4_ - _DAT_180a329d0;
      auVar145._4_4_ = auVar143._4_4_ - _UNK_180a329d4;
      auVar145._8_4_ = auVar143._8_4_ - _UNK_180a329d8;
      auVar145._12_4_ = auVar143._12_4_ - _UNK_180a329dc;
      auVar143 = maxps(*(undefined1 (*) [16])(pfVar120 + lVar129),auVar145);
      pfVar121 = pfVar120 + lVar129;
      *pfVar121 = auVar143._0_4_ * _DAT_180b28190;
      pfVar121[1] = auVar143._4_4_ * _UNK_180b28194;
      pfVar121[2] = auVar143._8_4_ * _UNK_180b28198;
      pfVar121[3] = auVar143._12_4_ * _UNK_180b2819c;
      lVar129 = lVar129 + 4;
    } while (lVar129 < 0xee);
  }
  iVar123 = (int)lVar133;
  if (3 < 0xef - iVar123) {
    pfVar121 = pfVar120 + lVar133 + 1;
    uVar117 = (0xebU - iVar123 >> 2) + 1;
    uVar131 = (ulonglong)uVar117;
    iVar123 = iVar123 + uVar117 * 4;
    do {
      fVar144 = *(float *)(((longlong)local_4b4 - (longlong)pfVar120) + (longlong)pfVar121);
      fVar146 = *(float *)((longlong)&local_4b8 + lVar132 + (longlong)pfVar121);
      fVar149 = *(float *)((longlong)&fStack_4bc + lVar132 + (longlong)pfVar121);
      fVar151 = fVar144;
      if (fVar144 <= fVar149) {
        fVar151 = fVar149;
      }
      fVar149 = *(float *)((longlong)&fStack_4c0 + lVar132 + (longlong)pfVar121);
      fVar154 = *(float *)((longlong)local_4b4 + (4 - (longlong)pfVar120) + (longlong)pfVar121);
      if (fVar149 <= fVar146) {
        fVar149 = fVar146;
      }
      if (fVar146 <= fVar151) {
        fVar151 = fVar146;
      }
      fVar156 = *(float *)((longlong)&fStack_4bc + lVar132 + (longlong)pfVar121);
      if (fVar156 <= fVar149) {
        fVar149 = fVar156;
      }
      fVar156 = fVar151 - DAT_180b26a2c;
      if (fVar151 - DAT_180b26a2c <= *pfVar121) {
        fVar156 = *pfVar121;
      }
      fVar151 = fVar149 - DAT_180b26a2c;
      if (fVar149 - DAT_180b26a2c <= pfVar121[-1]) {
        fVar151 = pfVar121[-1];
      }
      *pfVar121 = fVar156 * DAT_180b26d7c;
      fVar149 = *(float *)((longlong)local_4b4 + (8 - (longlong)pfVar120) + (longlong)pfVar121);
      pfVar121[-1] = fVar151 * DAT_180b26d7c;
      if (fVar149 <= fVar144) {
        fVar149 = fVar144;
      }
      fVar151 = fVar154;
      if (fVar154 <= fVar146) {
        fVar151 = fVar146;
      }
      if (fVar154 <= fVar149) {
        fVar149 = fVar154;
      }
      if (fVar144 <= fVar151) {
        fVar151 = fVar144;
      }
      fVar144 = fVar149 - DAT_180b26a2c;
      if (fVar149 - DAT_180b26a2c <= pfVar121[2]) {
        fVar144 = pfVar121[2];
      }
      fVar146 = fVar151 - DAT_180b26a2c;
      if (fVar151 - DAT_180b26a2c <= pfVar121[1]) {
        fVar146 = pfVar121[1];
      }
      pfVar121[2] = fVar144 * DAT_180b26d7c;
      pfVar121[1] = fVar146 * DAT_180b26d7c;
      pfVar121 = pfVar121 + 4;
      uVar131 = uVar131 - 1;
    } while (uVar131 != 0);
  }
  if (iVar123 < 0xef) {
    pfVar121 = local_4b4 + iVar123;
    lVar132 = (longlong)(0xef - iVar123);
    do {
      fVar144 = pfVar121[-2];
      if (pfVar121[-2] <= *pfVar121) {
        fVar144 = *pfVar121;
      }
      if (pfVar121[-1] <= fVar144) {
        fVar144 = pfVar121[-1];
      }
      fVar146 = *(float *)(((longlong)pfVar120 - (longlong)local_4b4) + (longlong)pfVar121);
      fVar149 = fVar144 - DAT_180b26a2c;
      if (fVar144 - DAT_180b26a2c <= fVar146) {
        fVar149 = fVar146;
      }
      *(float *)(((longlong)pfVar120 - (longlong)local_4b4) + (longlong)pfVar121) =
           fVar149 * DAT_180b26d7c;
      pfVar121 = pfVar121 + 1;
      lVar132 = lVar132 + -1;
    } while (lVar132 != 0);
  }
  uVar131 = 0;
  local_738._0_4_ = 0.0;
  local_708._0_4_ = 0.0;
  local_744 = 0.0;
  *(undefined4 *)(local_700 + 0x207c + lVar115) = 0;
  local_748 = 0.0;
  if (*(int *)(lVar115 + 0x1d18) == 0) {
    *(undefined4 *)(lVar115 + 0x1b60) = 0x501502f9;
    *(undefined4 *)(lVar115 + 0x1ba8) = 0xd01502f9;
    *(undefined4 *)(lVar115 + 0x1b64) = 0x501502f9;
    *(undefined4 *)(lVar115 + 0x1bac) = 0xd01502f9;
    *(undefined4 *)(lVar115 + 0x1b68) = 0x501502f9;
    *(undefined4 *)(lVar115 + 0x1bb0) = 0xd01502f9;
    *(undefined4 *)(lVar115 + 0x1b6c) = 0x501502f9;
    *(undefined4 *)(lVar115 + 0x1bb4) = 0xd01502f9;
    *(undefined4 *)(lVar115 + 0x1b70) = 0x501502f9;
    *(undefined4 *)(lVar115 + 0x1bb8) = 0xd01502f9;
    *(undefined4 *)(lVar115 + 0x1b74) = 0x501502f9;
    *(undefined4 *)(lVar115 + 0x1bbc) = 0xd01502f9;
    *(undefined4 *)(lVar115 + 0x1b78) = 0x501502f9;
    *(undefined4 *)(lVar115 + 0x1bc0) = 0xd01502f9;
    *(undefined4 *)(lVar115 + 0x1b7c) = 0x501502f9;
    *(undefined4 *)(lVar115 + 0x1bc4) = 0xd01502f9;
    *(undefined4 *)(lVar115 + 0x1b80) = 0x501502f9;
    *(undefined4 *)(lVar115 + 0x1bc8) = 0xd01502f9;
    *(undefined4 *)(lVar115 + 0x1b84) = 0x501502f9;
    *(undefined4 *)(lVar115 + 0x1bcc) = 0xd01502f9;
    *(undefined4 *)(lVar115 + 0x1b88) = 0x501502f9;
    *(undefined4 *)(lVar115 + 0x1bd0) = 0xd01502f9;
    *(undefined4 *)(lVar115 + 0x1b8c) = 0x501502f9;
    *(undefined4 *)(lVar115 + 0x1bd4) = 0xd01502f9;
    *(undefined4 *)(lVar115 + 0x1b90) = 0x501502f9;
    *(undefined4 *)(lVar115 + 0x1bd8) = 0xd01502f9;
    *(undefined4 *)(lVar115 + 0x1b94) = 0x501502f9;
    *(undefined4 *)(lVar115 + 0x1bdc) = 0xd01502f9;
    *(undefined4 *)(lVar115 + 0x1b98) = 0x501502f9;
    *(undefined4 *)(lVar115 + 0x1be0) = 0xd01502f9;
    *(undefined4 *)(lVar115 + 0x1b9c) = 0x501502f9;
    *(undefined4 *)(lVar115 + 0x1be4) = 0xd01502f9;
    *(undefined4 *)(lVar115 + 0x1ba0) = 0x501502f9;
    *(undefined4 *)(lVar115 + 0x1be8) = 0xd01502f9;
    *(undefined4 *)(lVar115 + 0x1ba4) = 0x501502f9;
    *(undefined4 *)(lVar115 + 0x1bec) = 0xd01502f9;
  }
  fVar146 = DAT_180a32924;
  fVar144 = pfVar128[0x3be];
  fVar149 = *pfVar128 + *pfVar128;
  fVar151 = pfVar128[1] + pfVar128[1];
  local_710._0_4_ = 0.0;
  local_718._0_4_ = 0.0;
  local_578 = logf(pfVar128[2] * pfVar128[2] + fVar144 * fVar144 + pfVar128[3] * pfVar128[3] +
                   pfVar128[0x3bf] * pfVar128[0x3bf] + fVar151 * fVar151 + fVar149 * fVar149 +
                   pfVar128[4] * pfVar128[4] + pfVar128[0x3bc] * pfVar128[0x3bc] +
                   pfVar128[5] * pfVar128[5] + pfVar128[0x3bd] * pfVar128[0x3bd] +
                   pfVar128[6] * pfVar128[6] + pfVar128[0x3ba] * pfVar128[0x3ba] +
                   pfVar128[7] * pfVar128[7] + pfVar128[0x3bb] * pfVar128[0x3bb] + DAT_180a32924);
  fVar144 = DAT_180b26c6c;
  local_578 = local_578 * _DAT_180a3298c;
  local_6d0 = (undefined1 *)((longlong)local_688 - lVar115);
  local_6c0 = (float *)(local_508 + -lVar115);
  local_6e0 = (longlong)&DAT_180a328d4 - lVar115;
  local_6e8 = (longlong)&DAT_180a328d0 - lVar115;
  local_6c8 = (longlong)local_574 - lVar115;
  pfVar121 = (float *)(lVar115 + 0x1ba8);
  uVar138 = uVar131;
  do {
    fVar151 = DAT_180b27290;
    fVar149 = DAT_180a320dc;
    iVar123 = *(int *)(local_6e8 + -0x1ba8 + (longlong)pfVar121);
    lVar132 = (longlong)iVar123;
    fVar154 = 0.0;
    iVar124 = *(int *)(local_6e0 + -0x1ba8 + (longlong)pfVar121);
    fVar159 = 0.0;
    fVar156 = 0.0;
    if (iVar123 < iVar124) {
      if (3 < iVar124 - iVar123) {
        pfVar126 = pfVar120 + lVar132 + 2;
        pfVar127 = pfVar128 + lVar132 * 2 + 2;
        pfVar125 = pfVar128 + (0x1df - lVar132) * 2;
        uVar117 = ((iVar124 - iVar123) - 4U >> 2) + 1;
        uVar137 = (ulonglong)uVar117;
        iVar123 = iVar123 + uVar117 * 4;
        do {
          fVar160 = pfVar126[-2];
          if (fVar160 <= 0.0) {
            fVar160 = 0.0;
          }
          fVar153 = pfVar127[-2] * pfVar127[-2] + pfVar125[2] * pfVar125[2] +
                    pfVar127[-1] * pfVar127[-1] + pfVar125[3] * pfVar125[3];
          pfVar93 = (float *)(lVar139 + -8 + (longlong)pfVar126);
          fVar148 = pfVar126[-1];
          if (fVar148 <= 0.0) {
            fVar148 = 0.0;
          }
          fVar152 = *pfVar127 * *pfVar127 + *pfVar125 * *pfVar125 + pfVar127[1] * pfVar127[1] +
                    pfVar125[1] * pfVar125[1];
          pfVar92 = (float *)(lVar139 + (longlong)pfVar126);
          fVar157 = *pfVar126;
          if (fVar157 <= 0.0) {
            fVar157 = 0.0;
          }
          fVar150 = pfVar127[2] * pfVar127[2] + pfVar125[-2] * pfVar125[-2] +
                    pfVar127[3] * pfVar127[3] + pfVar125[-1] * pfVar125[-1];
          fVar158 = pfVar126[1];
          if (fVar158 <= 0.0) {
            fVar158 = 0.0;
          }
          fVar147 = pfVar127[4] * pfVar127[4] + pfVar125[-4] * pfVar125[-4] +
                    pfVar127[5] * pfVar127[5] + pfVar125[-3] * pfVar125[-3];
          fVar154 = fVar154 + fVar153 + fVar152 + fVar150 + fVar147;
          fVar159 = fVar159 + fVar160 * fVar153 + fVar148 * fVar152 + fVar157 * fVar150 +
                    fVar158 * fVar147;
          pfVar94 = (float *)(lVar139 + -4 + (longlong)pfVar126);
          pfVar95 = (float *)(lVar139 + 4 + (longlong)pfVar126);
          pfVar127 = pfVar127 + 8;
          pfVar125 = pfVar125 + -8;
          pfVar126 = pfVar126 + 4;
          fVar156 = (fVar144 - *pfVar93) * (fVar153 + fVar153) + fVar156 +
                    (fVar144 - *pfVar94) * (fVar152 + fVar152) +
                    (fVar144 - *pfVar92) * (fVar150 + fVar150) +
                    (fVar144 - *pfVar95) * (fVar147 + fVar147);
          uVar137 = uVar137 - 1;
        } while (uVar137 != 0);
      }
      if (iVar123 < iVar124) {
        lVar132 = (longlong)iVar123;
        pfVar126 = (float *)(local_6d8 + lVar132 * 4);
        pfVar127 = pfVar128 + lVar132 * 2;
        pfVar125 = pfVar128 + (0x1e0 - lVar132) * 2;
        lVar132 = (longlong)(iVar124 - iVar123);
        do {
          fVar160 = *pfVar127;
          fVar148 = *pfVar125;
          pfVar93 = pfVar127 + 1;
          pfVar127 = pfVar127 + 2;
          pfVar92 = pfVar125 + 1;
          pfVar125 = pfVar125 + -2;
          fVar153 = *(float *)((longlong)pfVar126 + ((longlong)pfVar120 - (longlong)local_6d8));
          if (fVar153 <= 0.0) {
            fVar153 = 0.0;
          }
          fVar148 = fVar148 * fVar148 + fVar160 * fVar160 + *pfVar93 * *pfVar93 +
                    *pfVar92 * *pfVar92;
          fVar154 = fVar154 + fVar148;
          fVar159 = fVar159 + fVar153 * fVar148;
          fVar160 = *pfVar126;
          pfVar126 = pfVar126 + 1;
          fVar156 = fVar156 + fVar148 * DAT_180b2704c * (fVar144 - fVar160);
          lVar132 = lVar132 + -1;
        } while (lVar132 != 0);
      }
      if (DAT_180a320f8 <= fVar154) {
        *(undefined4 *)(local_700 + 0x206c + lVar115) = 0;
        goto LAB_1807e483e;
      }
    }
    fVar160 = fVar141 / (fVar154 + DAT_180a320dc);
    *(float *)(lVar115 + 0x16e0 + (uVar131 + (longlong)*(int *)(lVar115 + 0x1d10) * 0x12) * 4) =
         fVar154;
    local_744 = local_744 + fVar160 * fVar156;
    local_718._0_4_ = (float)local_718 + SQRT(fVar154 + fVar146);
    fVar146 = logf(fVar154 + fVar146);
    fVar154 = local_578;
    *(float *)((undefined1 *)((longlong)local_6c0 + -0x1ba8) + (longlong)pfVar121) = fVar146;
    *(float *)(local_6c8 + -0x1ba8 + (longlong)pfVar121) = fVar146 * _DAT_180a3298c;
    *(float *)(lVar115 + 0x1920 + (uVar131 + (longlong)*(int *)(lVar115 + 0x1d10) * 0x12) * 4) =
         fVar146;
    if (*(int *)(lVar115 + 0x1d18) == 0) {
      pfVar121[-0x12] = fVar146;
      *pfVar121 = fVar146;
      fVar156 = fVar146;
    }
    else {
      fVar156 = *pfVar121;
    }
    fVar148 = pfVar121[-0x12];
    if ((double)fVar148 + _DAT_180a329b0 < (double)fVar156) {
      if (fVar156 - fVar146 <= fVar146 - fVar148) {
        fVar148 = fVar148 + DAT_180b26924;
        pfVar121[-0x12] = fVar148;
      }
      else {
        fVar156 = fVar156 - DAT_180b26924;
        *pfVar121 = fVar156;
      }
    }
    if (fVar146 <= fVar156) {
      if (fVar146 < fVar148) {
        pfVar121[-0x12] = fVar146;
        fVar151 = fVar146 + fVar151;
        if (fVar156 <= fVar151) {
          fVar151 = fVar156;
        }
        fVar156 = fVar151;
        *pfVar121 = fVar156;
        fVar148 = fVar146;
      }
    }
    else {
      *pfVar121 = fVar146;
      fVar151 = fVar146 - fVar151;
      if (fVar151 <= fVar148) {
        fVar151 = fVar148;
      }
      pfVar121[-0x12] = fVar151;
      fVar156 = fVar146;
      fVar148 = fVar151;
    }
    fVar160 = fVar160 * fVar159;
    local_710._0_4_ = (float)local_710 + (fVar146 - fVar148) / ((fVar156 - fVar148) + fVar149);
    auVar143._0_8_ =
         (double)((pfVar121[-0x132] + pfVar121[-0x120] + pfVar121[-0x10e] + pfVar121[-0xfc] +
                   pfVar121[-0xea] + pfVar121[-0xd8] + pfVar121[-0xc6] + pfVar121[-0xb4]) *
                 DAT_180b2721c) + _DAT_180a32940;
    auVar143._8_8_ = 0;
    auVar143 = sqrtpd(auVar143,auVar143);
    fVar146 = (SQRT(pfVar121[-0x132]) + SQRT(pfVar121[-0x120]) + SQRT(pfVar121[-0x10e]) +
               SQRT(pfVar121[-0xfc]) + SQRT(pfVar121[-0xea]) + SQRT(pfVar121[-0xd8]) +
               SQRT(pfVar121[-0xc6]) + SQRT(pfVar121[-0xb4])) / (float)auVar143._0_8_;
    if (DAT_180b26de4 <= fVar146) {
      fVar146 = DAT_180b26de4;
    }
    fVar149 = fVar146 * fVar146 * fVar146 * fVar146;
    fVar146 = fVar149 * pfVar121[-0x146];
    if (fVar146 <= fVar160) {
      fVar146 = fVar160;
    }
    local_748 = local_748 + fVar149;
    *(float *)((longlong)local_6d0 + -0x1ba8 + (longlong)pfVar121) = fVar146;
    local_738._0_4_ = (float)local_738 + fVar146;
    iVar123 = (int)uVar138;
    if (8 < iVar123) {
      local_738._0_4_ =
           (float)local_738 - *(float *)((longlong)local_6d0 + -0x1bcc + (longlong)pfVar121);
    }
    pfVar121[-0x146] = fVar146;
    fVar151 = DAT_180b27360;
    fVar149 = DAT_180b270b0;
    uVar138 = (ulonglong)(iVar123 + 1U);
    uVar131 = uVar131 + 1;
    pfVar121 = pfVar121 + 1;
    fVar156 = ((float)(iVar123 + -0x12) * DAT_180b26994 + fVar141) * (float)local_738;
    if (fVar156 <= (float)local_708) {
      fVar156 = (float)local_708;
    }
    local_708._0_4_ = fVar156;
    local_740 = local_740 + (float)(iVar123 + -8) * fVar146;
    fVar146 = DAT_180a32924;
  } while ((int)(iVar123 + 1U) < 0x12);
  uVar138 = 0;
  local_688[0] = local_578;
  lVar132 = 2;
  local_688[0x14] = local_578 - DAT_180b270b0;
  uVar131 = uVar138;
  do {
    fVar141 = *(float *)((longlong)local_574 + uVar131);
    fVar156 = (float)(*(int *)((longlong)&DAT_180a328d4 + uVar131) -
                     *(int *)((longlong)&DAT_180a328d0 + uVar131)) * fVar144;
    fVar146 = *(float *)((longlong)local_688 + uVar131 + 0x50) - fVar156;
    fVar156 = fVar156 + *(float *)((longlong)local_688 + uVar131);
    iVar123 = *(int *)((longlong)&DAT_180a328dc + uVar131);
    iVar124 = *(int *)((longlong)&DAT_180a328d8 + uVar131);
    if (fVar141 <= fVar156) {
      fVar156 = fVar141;
    }
    fVar159 = (float)(*(int *)((longlong)&DAT_180a328d8 + uVar131) -
                     *(int *)((longlong)&DAT_180a328d4 + uVar131)) * fVar144;
    *(float *)((longlong)local_688 + uVar131 + 4) = fVar156;
    if (fVar146 <= fVar141 - DAT_180b270b0) {
      fVar146 = fVar141 - DAT_180b270b0;
    }
    fVar141 = *(float *)((longlong)local_574 + uVar131 + 4);
    fVar156 = fVar159 + fVar156;
    *(float *)((longlong)local_688 + uVar131 + 0x54) = fVar146;
    fVar146 = fVar146 - fVar159;
    if (fVar141 <= fVar156) {
      fVar156 = fVar141;
    }
    iVar118 = *(int *)((longlong)&DAT_180a328e0 + uVar131);
    iVar116 = *(int *)((longlong)&DAT_180a328dc + uVar131);
    *(float *)((longlong)local_688 + uVar131 + 8) = fVar156;
    fVar159 = (float)(iVar123 - iVar124) * fVar144;
    if (fVar146 <= fVar141 - DAT_180b270b0) {
      fVar146 = fVar141 - DAT_180b270b0;
    }
    fVar141 = *(float *)((longlong)local_574 + uVar131 + 8);
    fVar156 = fVar159 + fVar156;
    *(float *)((longlong)local_688 + uVar131 + 0x58) = fVar146;
    fVar146 = fVar146 - fVar159;
    if (fVar141 <= fVar156) {
      fVar156 = fVar141;
    }
    iVar123 = *(int *)((longlong)&DAT_180a328e4 + uVar131);
    iVar124 = *(int *)((longlong)&DAT_180a328e0 + uVar131);
    *(float *)((longlong)local_688 + uVar131 + 0xc) = fVar156;
    fVar159 = (float)(iVar118 - iVar116) * fVar144;
    if (fVar146 <= fVar141 - DAT_180b270b0) {
      fVar146 = fVar141 - DAT_180b270b0;
    }
    fVar141 = *(float *)((longlong)local_574 + uVar131 + 0xc);
    fVar156 = fVar159 + fVar156;
    *(float *)((longlong)local_688 + uVar131 + 0x5c) = fVar146;
    fVar146 = fVar146 - fVar159;
    if (fVar141 <= fVar156) {
      fVar156 = fVar141;
    }
    iVar118 = *(int *)((longlong)&DAT_180a328e8 + uVar131);
    iVar116 = *(int *)((longlong)&DAT_180a328e4 + uVar131);
    *(float *)((longlong)local_688 + uVar131 + 0x10) = fVar156;
    fVar159 = (float)(iVar123 - iVar124) * fVar144;
    if (fVar146 <= fVar141 - DAT_180b270b0) {
      fVar146 = fVar141 - DAT_180b270b0;
    }
    fVar141 = *(float *)((longlong)local_574 + uVar131 + 0x10);
    fVar156 = fVar159 + fVar156;
    *(float *)((longlong)local_688 + uVar131 + 0x60) = fVar146;
    fVar146 = fVar146 - fVar159;
    if (fVar141 <= fVar156) {
      fVar156 = fVar141;
    }
    if (fVar146 <= fVar141 - DAT_180b270b0) {
      fVar146 = fVar141 - DAT_180b270b0;
    }
    *(float *)((longlong)local_688 + uVar131 + 0x14) = fVar156;
    fVar141 = *(float *)((longlong)local_574 + uVar131 + 0x14);
    fVar159 = (float)(iVar118 - iVar116) * fVar144;
    *(float *)((longlong)local_688 + uVar131 + 100) = fVar146;
    fVar156 = fVar156 + fVar159;
    fVar146 = fVar146 - fVar159;
    if (fVar141 <= fVar156) {
      fVar156 = fVar141;
    }
    *(float *)((longlong)local_688 + uVar131 + 0x18) = fVar156;
    iVar123 = *(int *)((longlong)&DAT_180a328ec + uVar131);
    iVar124 = *(int *)((longlong)&DAT_180a328e8 + uVar131);
    if (fVar146 <= fVar141 - DAT_180b270b0) {
      fVar146 = fVar141 - DAT_180b270b0;
    }
    fVar141 = *(float *)((longlong)local_574 + uVar131 + 0x18);
    iVar118 = *(int *)((longlong)&DAT_180a328f0 + uVar131);
    iVar116 = *(int *)((longlong)&DAT_180a328ec + uVar131);
    *(float *)((longlong)local_688 + uVar131 + 0x68) = fVar146;
    fVar159 = (float)(iVar123 - iVar124) * fVar144;
    fVar156 = fVar156 + fVar159;
    fVar146 = fVar146 - fVar159;
    iVar123 = *(int *)((longlong)&DAT_180a328f4 + uVar131);
    iVar124 = *(int *)((longlong)&DAT_180a328f0 + uVar131);
    if (fVar141 <= fVar156) {
      fVar156 = fVar141;
    }
    fVar159 = (float)(iVar118 - iVar116) * fVar144;
    *(float *)((longlong)local_688 + uVar131 + 0x1c) = fVar156;
    fVar156 = fVar156 + fVar159;
    if (fVar146 <= fVar141 - DAT_180b270b0) {
      fVar146 = fVar141 - DAT_180b270b0;
    }
    fVar141 = *(float *)((longlong)local_574 + uVar131 + 0x1c);
    if (fVar141 <= fVar156) {
      fVar156 = fVar141;
    }
    *(float *)((longlong)local_688 + uVar131 + 0x6c) = fVar146;
    fVar146 = fVar146 - fVar159;
    if (fVar146 <= fVar141 - DAT_180b270b0) {
      fVar146 = fVar141 - DAT_180b270b0;
    }
    *(float *)((longlong)local_688 + uVar131 + 0x20) = fVar156;
    fVar141 = *(float *)((longlong)local_574 + uVar131 + 0x20);
    fVar159 = (float)(iVar123 - iVar124) * fVar144;
    *(float *)((longlong)local_688 + uVar131 + 0x70) = fVar146;
    fVar156 = fVar156 + fVar159;
    fVar146 = fVar146 - fVar159;
    if (fVar141 <= fVar156) {
      fVar156 = fVar141;
    }
    *(float *)((longlong)local_688 + uVar131 + 0x24) = fVar156;
    if (fVar146 <= fVar141 - DAT_180b270b0) {
      fVar146 = fVar141 - DAT_180b270b0;
    }
    *(float *)((longlong)local_688 + uVar131 + 0x74) = fVar146;
    uVar131 = uVar131 + 0x24;
    lVar132 = lVar132 + -1;
  } while (lVar132 != 0);
  lVar132 = 2;
  uVar131 = uVar138;
  do {
    iVar123 = *(int *)((longlong)&DAT_180a328fc + uVar131);
    iVar124 = *(int *)((longlong)&DAT_180a3290c + uVar131);
    fVar156 = (float)(*(int *)((longlong)&DAT_180a32914 + uVar131) -
                     *(int *)((longlong)&DAT_180a32910 + uVar131)) * fVar144;
    fVar146 = *(float *)((longlong)local_688 + uVar131 + 0x94) - fVar156;
    fVar156 = fVar156 + *(float *)((longlong)local_688 + uVar131 + 0x44);
    iVar118 = *(int *)((longlong)&DAT_180a32908 + uVar131);
    fVar141 = *(float *)((longlong)local_688 + uVar131 + 0x90);
    if (fVar146 <= fVar141) {
      fVar146 = fVar141;
    }
    fVar141 = *(float *)((longlong)local_688 + uVar131 + 0x40);
    if (fVar141 <= fVar156) {
      fVar156 = fVar141;
    }
    fVar159 = (float)(*(int *)((longlong)&DAT_180a32910 + uVar131) - iVar124) * fVar144;
    *(float *)((longlong)local_688 + uVar131 + 0x90) = fVar146;
    fVar146 = fVar146 - fVar159;
    *(float *)((longlong)local_688 + uVar131 + 0x40) = fVar156;
    iVar116 = *(int *)((longlong)&DAT_180a32904 + uVar131);
    fVar159 = fVar159 + fVar156;
    fVar141 = *(float *)((longlong)local_688 + uVar131 + 0x8c);
    if (fVar146 <= fVar141) {
      fVar146 = fVar141;
    }
    fVar156 = (float)(iVar124 - iVar118) * fVar144;
    fVar141 = *(float *)((longlong)local_688 + uVar131 + 0x3c);
    if (fVar141 <= fVar159) {
      fVar159 = fVar141;
    }
    *(float *)((longlong)local_688 + uVar131 + 0x8c) = fVar146;
    fVar146 = fVar146 - fVar156;
    iVar124 = *(int *)((longlong)&DAT_180a32900 + uVar131);
    fVar156 = fVar156 + fVar159;
    *(float *)((longlong)local_688 + uVar131 + 0x3c) = fVar159;
    fVar141 = *(float *)((longlong)local_688 + uVar131 + 0x88);
    if (fVar146 <= fVar141) {
      fVar146 = fVar141;
    }
    fVar159 = (float)(iVar118 - iVar116) * fVar144;
    fVar141 = *(float *)((longlong)local_688 + uVar131 + 0x38);
    if (fVar141 <= fVar156) {
      fVar156 = fVar141;
    }
    *(float *)((longlong)local_688 + uVar131 + 0x88) = fVar146;
    fVar146 = fVar146 - fVar159;
    iVar118 = *(int *)((longlong)&DAT_180a328f8 + uVar131);
    fVar159 = fVar159 + fVar156;
    *(float *)((longlong)local_688 + uVar131 + 0x38) = fVar156;
    fVar141 = *(float *)((longlong)local_688 + uVar131 + 0x84);
    if (fVar146 <= fVar141) {
      fVar146 = fVar141;
    }
    fVar156 = (float)(iVar116 - iVar124) * fVar144;
    fVar141 = *(float *)((longlong)local_688 + uVar131 + 0x34);
    if (fVar141 <= fVar159) {
      fVar159 = fVar141;
    }
    *(float *)((longlong)local_688 + uVar131 + 0x84) = fVar146;
    fVar146 = fVar146 - fVar156;
    *(float *)((longlong)local_688 + uVar131 + 0x34) = fVar159;
    fVar159 = fVar159 + fVar156;
    fVar141 = *(float *)((longlong)local_688 + uVar131 + 0x80);
    if (fVar146 <= fVar141) {
      fVar146 = fVar141;
    }
    fVar141 = *(float *)((longlong)local_688 + uVar131 + 0x30);
    if (fVar141 <= fVar159) {
      fVar159 = fVar141;
    }
    fVar141 = (float)(iVar124 - iVar123) * fVar144;
    *(float *)((longlong)local_688 + uVar131 + 0x80) = fVar146;
    fVar146 = fVar146 - fVar141;
    *(float *)((longlong)local_688 + uVar131 + 0x30) = fVar159;
    fVar159 = fVar159 + fVar141;
    fVar141 = *(float *)((longlong)local_688 + uVar131 + 0x2c);
    if (fVar141 <= fVar159) {
      fVar159 = fVar141;
    }
    fVar141 = *(float *)((longlong)local_688 + uVar131 + 0x7c);
    if (fVar146 <= fVar141) {
      fVar146 = fVar141;
    }
    fVar141 = (float)(iVar123 - iVar118) * fVar144;
    *(float *)((longlong)local_688 + uVar131 + 0x2c) = fVar159;
    fVar159 = fVar159 + fVar141;
    *(float *)((longlong)local_688 + uVar131 + 0x7c) = fVar146;
    fVar146 = fVar146 - fVar141;
    fVar141 = *(float *)((longlong)local_688 + uVar131 + 0x28);
    if (fVar141 <= fVar159) {
      fVar159 = fVar141;
    }
    *(float *)((longlong)local_688 + uVar131 + 0x28) = fVar159;
    fVar141 = *(float *)((longlong)local_688 + uVar131 + 0x78);
    if (fVar146 <= fVar141) {
      fVar146 = fVar141;
    }
    iVar118 = iVar118 - *(int *)((longlong)&DAT_180a328f4 + uVar131);
    *(float *)((longlong)local_688 + uVar131 + 0x78) = fVar146;
    fVar159 = fVar159 + (float)iVar118 * fVar144;
    fVar146 = fVar146 - (float)iVar118 * fVar144;
    fVar141 = *(float *)((longlong)local_688 + uVar131 + 0x24);
    if (fVar141 <= fVar159) {
      fVar159 = fVar141;
    }
    fVar141 = *(float *)((longlong)local_688 + uVar131 + 0x74);
    if (fVar146 <= fVar141) {
      fVar146 = fVar141;
    }
    *(float *)((longlong)local_688 + uVar131 + 0x24) = fVar159;
    *(float *)((longlong)local_688 + uVar131 + 0x74) = fVar146;
    uVar131 = uVar131 - 0x20;
    lVar132 = lVar132 + -1;
  } while (lVar132 != 0);
  puVar130 = (undefined1 *)(lVar115 + 0x2090 + local_700);
  lVar132 = 0x13;
  fVar141 = local_688[1] + DAT_180b2704c;
  if (fVar154 <= local_688[1] + DAT_180b2704c) {
    fVar141 = local_688[0];
  }
  fVar146 = local_688[0x15] - DAT_180b2704c;
  if (local_688[0x15] - DAT_180b2704c <= local_688[0x14]) {
    fVar146 = local_688[0x14];
  }
  local_688[0] = fVar141;
  local_688[0x14] = fVar146;
  uVar131 = uVar138;
  do {
    fVar141 = *(float *)((longlong)local_574 + (uVar131 - 4));
    fVar146 = fVar141 - (*(float *)((longlong)local_688 + uVar131) + fVar149);
    fVar141 = *(float *)((longlong)local_688 + uVar131 + 0x50) - fVar141;
    if (fVar146 <= 0.0) {
      fVar146 = 0.0;
    }
    if (fVar141 <= 0.0) {
      fVar141 = 0.0;
    }
    fVar141 = (fVar146 + fVar141) * fVar151 + fVar144;
    auVar142._0_8_ = (double)fVar141;
    lVar133 = (longlong)fVar141;
    if ((lVar133 != -0x8000000000000000) && ((double)lVar133 != auVar142._0_8_)) {
      auVar142._8_8_ = auVar142._0_8_;
      uVar117 = movmskpd(iVar118,auVar142);
      auVar142._0_8_ = (double)(longlong)(lVar133 - (ulonglong)(uVar117 & 1));
    }
    iVar118 = (int)auVar142._0_8_;
    if (0xff < iVar118) {
      iVar118 = 0xff;
    }
    uVar131 = uVar131 + 4;
    *puVar130 = (char)iVar118;
    fVar146 = DAT_180b26e1c;
    fVar141 = DAT_180b269d0;
    puVar130 = puVar130 + 1;
    lVar132 = lVar132 + -1;
  } while (lVar132 != 0);
  pfVar121 = (float *)(lVar115 + 0x1924);
  fVar149 = 0.0;
  uVar131 = uVar138;
  do {
    pfVar120 = (float *)(lVar115 + 0x1924);
    uVar137 = uVar138;
    fVar151 = DAT_180a329c8;
    do {
      fVar154 = (pfVar121[-1] - pfVar120[-1]) * (pfVar121[-1] - pfVar120[-1]) +
                (*pfVar121 - *pfVar120) * (*pfVar121 - *pfVar120) +
                (pfVar121[1] - pfVar120[1]) * (pfVar121[1] - pfVar120[1]) +
                (pfVar121[2] - pfVar120[2]) * (pfVar121[2] - pfVar120[2]) +
                (pfVar121[3] - pfVar120[3]) * (pfVar121[3] - pfVar120[3]) +
                (pfVar121[4] - pfVar120[4]) * (pfVar121[4] - pfVar120[4]) +
                (pfVar121[5] - pfVar120[5]) * (pfVar121[5] - pfVar120[5]) +
                (pfVar121[6] - pfVar120[6]) * (pfVar121[6] - pfVar120[6]) +
                (pfVar121[7] - pfVar120[7]) * (pfVar121[7] - pfVar120[7]) +
                (pfVar121[8] - pfVar120[8]) * (pfVar121[8] - pfVar120[8]) +
                (pfVar121[9] - pfVar120[9]) * (pfVar121[9] - pfVar120[9]) +
                (pfVar121[10] - pfVar120[10]) * (pfVar121[10] - pfVar120[10]) +
                (pfVar121[0xb] - pfVar120[0xb]) * (pfVar121[0xb] - pfVar120[0xb]) +
                (pfVar121[0xc] - pfVar120[0xc]) * (pfVar121[0xc] - pfVar120[0xc]) +
                (pfVar121[0xd] - pfVar120[0xd]) * (pfVar121[0xd] - pfVar120[0xd]) +
                (pfVar121[0xe] - pfVar120[0xe]) * (pfVar121[0xe] - pfVar120[0xe]) +
                (pfVar121[0xf] - pfVar120[0xf]) * (pfVar121[0xf] - pfVar120[0xf]) +
                (pfVar121[0x10] - pfVar120[0x10]) * (pfVar121[0x10] - pfVar120[0x10]);
      if ((uVar137 != uVar131) && (fVar154 <= fVar151)) {
        fVar151 = fVar154;
      }
      uVar137 = uVar137 + 1;
      pfVar120 = pfVar120 + 0x12;
    } while ((longlong)uVar137 < 8);
    uVar131 = uVar131 + 1;
    fVar149 = fVar149 + fVar151;
    pfVar121 = pfVar121 + 0x12;
  } while ((longlong)uVar131 < 8);
  pfVar121 = (float *)(lVar115 + 0x1bf0);
  bVar122 = 0;
  if (-1 < param_9 + -8) {
    bVar122 = (byte)(param_9 + -8);
  }
  uVar140 = SUB84(DAT_180b26f18,0);
  uVar155 = (undefined4)((ulonglong)DAT_180b26f18 >> 0x20);
  fVar151 = 0.0;
  local_6f8 = CONCAT44(local_6f8._4_4_,fVar149 * _DAT_180a32934);
  fVar154 = 0.0;
  fVar149 = DAT_180b26e1c - local_730;
  local_738._0_4_ = DAT_180a3292c / (float)(1 << (bVar122 & 0x1f));
  local_738._0_4_ = (float)local_738 * (float)local_738;
  uVar131 = uVar138;
  do {
    iVar123 = *(int *)((longlong)pfVar121 + local_6e0 + -0x1bf0);
    lVar132 = (longlong)iVar123;
    fVar156 = 0.0;
    uVar117 = *(uint *)((longlong)pfVar121 + local_6e8 + -0x1bf0);
    uVar137 = (ulonglong)(int)uVar117;
    uVar135 = iVar123 - uVar117;
    if (((int)uVar117 < iVar123) && (7 < uVar135)) {
      uVar119 = uVar135 & 0x80000007;
      if ((int)uVar119 < 0) {
        uVar119 = (uVar119 - 1 | 0xfffffff8) + 1;
      }
      pfVar120 = pfVar128 + uVar137 * 2 + 4;
      fVar156 = 0.0;
      fVar159 = 0.0;
      fVar160 = 0.0;
      fVar148 = 0.0;
      pfVar126 = pfVar128 + uVar137 * -2 + 0x3bb;
      fVar153 = 0.0;
      fVar157 = 0.0;
      fVar152 = 0.0;
      fVar158 = 0.0;
      do {
        uVar117 = (int)uVar137 + 8;
        uVar137 = (ulonglong)uVar117;
        pfVar127 = pfVar126 + -9;
        pfVar125 = pfVar126 + -7;
        pfVar93 = pfVar126 + -5;
        pfVar92 = pfVar120 + 10;
        pfVar94 = pfVar126 + -3;
        pfVar95 = pfVar120 + 8;
        pfVar1 = pfVar120 + 6;
        pfVar2 = pfVar120 + 0xb;
        pfVar3 = pfVar120 + 5;
        pfVar4 = pfVar126 + -2;
        fVar156 = fVar156 + pfVar120[-4] * pfVar120[-4] + pfVar126[5] * pfVar126[5] +
                            pfVar120[-3] * pfVar120[-3] + pfVar126[6] * pfVar126[6];
        fVar159 = fVar159 + pfVar120[-2] * pfVar120[-2] + pfVar126[3] * pfVar126[3] +
                            pfVar120[-1] * pfVar120[-1] + pfVar126[4] * pfVar126[4];
        fVar160 = fVar160 + *pfVar120 * *pfVar120 + pfVar126[1] * pfVar126[1] +
                            pfVar120[1] * pfVar120[1] + pfVar126[2] * pfVar126[2];
        fVar148 = fVar148 + pfVar120[2] * pfVar120[2] + pfVar126[-1] * pfVar126[-1] +
                            pfVar120[3] * pfVar120[3] + *pfVar126 * *pfVar126;
        pfVar5 = pfVar120 + 4;
        pfVar6 = pfVar120 + 9;
        pfVar7 = pfVar120 + 7;
        pfVar120 = pfVar120 + 0x10;
        pfVar8 = pfVar126 + -8;
        pfVar9 = pfVar126 + -6;
        pfVar10 = pfVar126 + -4;
        pfVar126 = pfVar126 + -0x10;
        fVar153 = fVar153 + *pfVar5 * *pfVar5 + *pfVar94 * *pfVar94 + *pfVar3 * *pfVar3 +
                            *pfVar4 * *pfVar4;
        fVar157 = fVar157 + *pfVar1 * *pfVar1 + *pfVar93 * *pfVar93 + *pfVar7 * *pfVar7 +
                            *pfVar10 * *pfVar10;
        fVar152 = fVar152 + *pfVar95 * *pfVar95 + *pfVar125 * *pfVar125 + *pfVar6 * *pfVar6 +
                            *pfVar9 * *pfVar9;
        fVar158 = fVar158 + *pfVar92 * *pfVar92 + *pfVar127 * *pfVar127 + *pfVar2 * *pfVar2 +
                            *pfVar8 * *pfVar8;
      } while ((int)uVar117 < (int)(iVar123 - uVar119));
      uVar140 = SUB84(DAT_180b26f18,0);
      uVar155 = (undefined4)((ulonglong)DAT_180b26f18 >> 0x20);
      fVar156 = fVar160 + fVar152 + fVar156 + fVar153 + fVar148 + fVar158 + fVar159 + fVar157;
    }
    lVar133 = (longlong)(int)uVar117;
    if (lVar133 < lVar132) {
      if (3 < lVar132 - lVar133) {
        pfVar120 = pfVar128 + lVar133 * 2 + 2;
        pfVar126 = pfVar128 + (0x1df - lVar133) * 2;
        lVar129 = ((lVar132 - lVar133) - 4U >> 2) + 1;
        lVar133 = lVar133 + lVar129 * 4;
        do {
          pfVar127 = pfVar126 + 2;
          pfVar125 = pfVar120 + -2;
          pfVar93 = pfVar120 + -1;
          fVar159 = *pfVar120;
          pfVar92 = pfVar126 + 3;
          fVar160 = *pfVar126;
          pfVar94 = pfVar120 + 1;
          pfVar95 = pfVar120 + 2;
          pfVar1 = pfVar126 + 1;
          pfVar2 = pfVar120 + 3;
          pfVar3 = pfVar126 + -2;
          pfVar4 = pfVar126 + -1;
          pfVar5 = pfVar120 + 4;
          pfVar6 = pfVar126 + -4;
          pfVar7 = pfVar120 + 5;
          pfVar120 = pfVar120 + 8;
          pfVar8 = pfVar126 + -3;
          pfVar126 = pfVar126 + -8;
          fVar156 = fVar156 + *pfVar125 * *pfVar125 + *pfVar127 * *pfVar127 + *pfVar93 * *pfVar93 +
                              *pfVar92 * *pfVar92 +
                    fVar159 * fVar159 + fVar160 * fVar160 + *pfVar94 * *pfVar94 + *pfVar1 * *pfVar1
                    + *pfVar3 * *pfVar3 + *pfVar95 * *pfVar95 + *pfVar2 * *pfVar2 +
                      *pfVar4 * *pfVar4 +
                    *pfVar6 * *pfVar6 + *pfVar5 * *pfVar5 + *pfVar7 * *pfVar7 + *pfVar8 * *pfVar8;
          lVar129 = lVar129 + -1;
        } while (lVar129 != 0);
      }
      if (lVar133 < lVar132) {
        pfVar120 = pfVar128 + (0x1e0 - lVar133) * 2;
        do {
          fVar159 = *pfVar120;
          lVar129 = lVar133 * 2;
          lVar134 = lVar133 * 2;
          lVar133 = lVar133 + 1;
          pfVar126 = pfVar120 + 1;
          pfVar120 = pfVar120 + -2;
          fVar156 = fVar156 + fVar159 * fVar159 + pfVar128[lVar129] * pfVar128[lVar129] +
                              pfVar128[lVar134 + 1] * pfVar128[lVar134 + 1] + *pfVar126 * *pfVar126;
        } while (lVar133 < lVar132);
      }
    }
    fVar151 = fVar151 * fVar141;
    fVar159 = fVar156;
    if (fVar156 <= fVar154) {
      fVar159 = fVar154;
    }
    fVar154 = fVar159;
    fVar159 = fVar149 * *pfVar121;
    if (fVar159 <= fVar156) {
      fVar159 = fVar156;
    }
    if (fVar151 <= fVar159) {
      fVar151 = fVar159;
    }
    *pfVar121 = fVar159;
    fVar156 = DAT_180a320f8;
    if ((((double)fVar151 * (double)CONCAT44(uVar155,uVar140) < (double)fVar159) &&
        (fVar154 < fVar159 * DAT_180a320f8)) && ((float)(int)uVar135 * (float)local_738 < fVar159))
    {
      uVar131 = (ulonglong)((int)uVar138 + 1);
    }
    iVar123 = (int)uVar131;
    uVar117 = (int)uVar138 + 1;
    uVar138 = (ulonglong)uVar117;
    pfVar121 = pfVar121 + 1;
  } while ((int)uVar117 < 0x12);
  if (*(int *)(lVar115 + 8) == 48000) {
    fVar159 = local_72c * _DAT_180a32928;
    fVar160 = DAT_180b269f8;
    if (*(int *)(lVar115 + 0x16dc) == 0x14) {
      fVar160 = DAT_180b26994;
    }
    fVar151 = fVar151 * fVar141;
    fVar149 = fVar149 * *(float *)(lVar115 + 0x1bf0 + (longlong)(int)uVar117 * 4);
    if (fVar149 <= fVar159) {
      fVar149 = fVar159;
    }
    if (fVar151 <= fVar149) {
      fVar151 = fVar149;
    }
    *(float *)(lVar115 + 0x1bf0 + (longlong)(int)uVar117 * 4) = fVar149;
    if (fVar149 <= fVar151 * fVar160) {
LAB_1807e32ad:
      if (iVar123 < 0x11) goto LAB_1807e32b6;
    }
    else {
      if (fVar159 <= fVar154) {
        fVar159 = fVar154;
      }
      if ((fVar149 * fVar156 <= fVar159) || (fVar149 <= (float)local_738 * _DAT_180b273e4))
      goto LAB_1807e32ad;
    }
    iVar123 = 0x14;
  }
LAB_1807e32b6:
  iVar124 = *(int *)(lVar115 + 0x1d18);
  if (iVar124 < 3) {
    iVar123 = 0x14;
  }
  fVar149 = log10f((float)local_718);
  lVar132 = local_700;
  fVar141 = *(float *)(lVar115 + 0x1d08) - _DAT_180a32930;
  fVar149 = fVar149 * DAT_180b272bc;
  if (fVar141 <= fVar149) {
    fVar141 = fVar149;
  }
  fVar146 = (fVar146 - local_728) * *(float *)(lVar115 + 0x1d0c);
  *(float *)(lVar115 + 0x1d08) = fVar141;
  fVar141 = fVar141 - DAT_180b27310;
  *(float *)(lVar115 + 0x1d0c) = fVar146;
  if (fVar149 < fVar141) {
    *(float *)(lVar115 + 0x1d0c) = fVar146 + local_728;
  }
  fVar141 = DAT_180b26e1c;
  pfVar120 = (float *)&DAT_180a32320;
  lVar133 = 2;
  puVar130 = &stack0xfffffffe7f5cd7e8;
  pfVar121 = local_6a8;
  do {
    fVar146 = 0.0;
    fVar149 = 0.0;
    fVar151 = 0.0;
    fVar154 = 0.0;
    fVar156 = 0.0;
    fVar159 = 0.0;
    fVar160 = 0.0;
    fVar148 = 0.0;
    lVar129 = 2;
    do {
      pfVar128 = (float *)((longlong)(pfVar120 + -4) + (longlong)puVar130);
      fVar153 = *pfVar120;
      pfVar126 = pfVar120 + 1;
      pfVar127 = pfVar120 + 2;
      pfVar125 = pfVar120 + 3;
      fVar146 = fVar146 + *pfVar128 * pfVar120[-4];
      fVar149 = fVar149 + pfVar128[1] * pfVar120[-3];
      fVar151 = fVar151 + pfVar128[2] * pfVar120[-2];
      fVar154 = fVar154 + pfVar128[3] * pfVar120[-1];
      pfVar128 = (float *)((longlong)pfVar120 + (longlong)puVar130);
      pfVar120 = pfVar120 + 8;
      fVar156 = fVar156 + *pfVar128 * fVar153;
      fVar159 = fVar159 + pfVar128[1] * *pfVar126;
      fVar160 = fVar160 + pfVar128[2] * *pfVar127;
      fVar148 = fVar148 + pfVar128[3] * *pfVar125;
      lVar129 = lVar129 + -1;
    } while (lVar129 != 0);
    puVar130 = puVar130 + -0x40;
    *pfVar121 = fVar151 + fVar160 + fVar146 + fVar156 + fVar154 + fVar148 + fVar149 + fVar159;
    pfVar121 = pfVar121 + 1;
  } while ((longlong)pfVar120 < 0x180a32520);
  fVar146 = *(float *)(lVar115 + 0x1bd4);
  pfVar121 = local_528;
  fVar149 = *(float *)(lVar115 + 0x1b8c);
  fVar151 = *(float *)(lVar115 + 0x1b60);
  pfVar120 = (float *)&DAT_180a32314;
  fVar154 = *(float *)(lVar115 + 0x1bac);
  fVar156 = *(float *)(lVar115 + 0x1bb0);
  fVar159 = *(float *)(lVar115 + 0x1bb4);
  fVar160 = *(float *)(lVar115 + 0x1bb8);
  fVar148 = *(float *)(lVar115 + 0x1bbc);
  fVar153 = *(float *)(lVar115 + 0x1bc0);
  fVar157 = *(float *)(lVar115 + 0x1bc4);
  fVar152 = *(float *)(lVar115 + 0x1bc8);
  fVar158 = *(float *)(lVar115 + 0x1bcc);
  fVar150 = *(float *)(lVar115 + 0x1bd0);
  fVar147 = *(float *)(lVar115 + 0x1ba8);
  fVar96 = *(float *)(lVar115 + 0x1b64);
  fVar97 = *(float *)(lVar115 + 0x1b68);
  fVar98 = *(float *)(lVar115 + 0x1b6c);
  fVar99 = *(float *)(lVar115 + 0x1b70);
  fVar100 = *(float *)(lVar115 + 0x1b74);
  fVar101 = *(float *)(lVar115 + 0x1b78);
  fVar102 = *(float *)(lVar115 + 0x1b7c);
  fVar103 = *(float *)(lVar115 + 0x1b80);
  fVar104 = *(float *)(lVar115 + 0x1b84);
  fVar105 = *(float *)(lVar115 + 0x1b88);
  fVar106 = *(float *)(lVar115 + 0x1bd8);
  fVar107 = *(float *)(lVar115 + 0x1b90);
  fVar108 = *(float *)(lVar115 + 0x1bdc);
  fVar109 = *(float *)(lVar115 + 0x1b94);
  fVar110 = *(float *)(lVar115 + 0x1be0);
  fVar111 = *(float *)(lVar115 + 0x1b98);
  fVar112 = *(float *)(lVar115 + 0x1be4);
  fVar113 = *(float *)(lVar115 + 0x1b9c);
  do {
    fVar114 = *pfVar120;
    pfVar128 = pfVar120 + -1;
    pfVar126 = pfVar120 + 1;
    pfVar127 = pfVar120 + 2;
    pfVar125 = pfVar120 + 3;
    pfVar93 = pfVar120 + 4;
    pfVar92 = pfVar120 + 5;
    pfVar94 = pfVar120 + 6;
    pfVar95 = pfVar120 + 7;
    pfVar1 = pfVar120 + 8;
    pfVar2 = pfVar120 + 9;
    pfVar3 = pfVar120 + 10;
    pfVar4 = pfVar120 + 0xb;
    pfVar5 = pfVar120 + 0xc;
    pfVar6 = pfVar120 + 0xd;
    pfVar7 = pfVar120 + 0xe;
    pfVar120 = pfVar120 + 0x10;
    *pfVar121 = ((fVar151 + fVar147) * *pfVar128 + (fVar154 + fVar96) * fVar114 +
                 (fVar156 + fVar97) * *pfVar126 + (fVar159 + fVar98) * *pfVar127 +
                 (fVar160 + fVar99) * *pfVar125 + (fVar148 + fVar100) * *pfVar93 +
                 (fVar153 + fVar101) * *pfVar92 + (fVar157 + fVar102) * *pfVar94 +
                 (fVar152 + fVar103) * *pfVar95 + (fVar158 + fVar104) * *pfVar1 +
                 (fVar150 + fVar105) * *pfVar2 + (fVar146 + fVar149) * *pfVar3 +
                 (fVar106 + fVar107) * *pfVar4 + (fVar108 + fVar109) * *pfVar5 +
                 (fVar110 + fVar111) * *pfVar6 + (fVar112 + fVar113) * *pfVar7) * fVar144;
    pfVar121 = pfVar121 + 1;
  } while ((longlong)pfVar120 < 0x180a32514);
  local_748 = local_748 * DAT_180a32948;
  fVar146 = (float)local_710 * DAT_180a32948;
  if (iVar124 < 10) {
    fVar146 = fVar144;
  }
  local_744 = local_744 * DAT_180a32948;
  local_708._0_4_ = (float)local_708 * _DAT_180b26a38;
  *(float *)(local_700 + 0x207c + lVar115) = (DAT_180b26e1c - local_744) * fVar146 + local_744;
  fVar146 = *(float *)(lVar115 + 0x16d8) * DAT_180b26d34;
  if ((float)local_708 <= fVar146) {
    local_708._0_4_ = fVar146;
  }
  local_740 = local_740 * DAT_180a3227c;
  *(float *)(lVar115 + 0x16d8) = (float)local_708;
  *(float *)(local_700 + 0x2074 + lVar115) = local_740;
  fVar154 = DAT_180a329a0;
  fVar151 = DAT_180a32988;
  fVar149 = DAT_180a32970;
  fVar146 = DAT_180a32958;
  uVar117 = *(int *)(lVar115 + 0x1d10) + 1U & 0x80000007;
  if ((int)uVar117 < 0) {
    uVar117 = (uVar117 - 1 | 0xfffffff8) + 1;
  }
  *(uint *)(lVar115 + 0x1d10) = uVar117;
  iVar118 = *(int *)(lVar115 + 0x1d18) + 1;
  iVar124 = 10000;
  if (iVar118 < 10000) {
    iVar124 = iVar118;
  }
  *(int *)(lVar115 + 0x1d18) = iVar124;
  *(float *)(local_700 + 0x2070 + lVar115) = (float)local_708;
  fVar159 = (((*(float *)(lVar115 + 0x1c7c) + *(float *)(lVar115 + 0x1c3c)) * fVar149 -
             (local_6a8[0] + *(float *)(lVar115 + 0x1c9c)) * fVar146) +
            *(float *)(lVar115 + 0x1c5c) * fVar151) - *(float *)(lVar115 + 0x1cbc) * fVar154;
  local_728 = (((*(float *)(lVar115 + 0x1c40) + *(float *)(lVar115 + 0x1c80)) * fVar149 -
               (local_6a8[1] + *(float *)(lVar115 + 0x1ca0)) * fVar146) +
              *(float *)(lVar115 + 0x1c60) * fVar151) - *(float *)(lVar115 + 0x1cc0) * fVar154;
  local_72c = (((*(float *)(lVar115 + 0x1c84) + *(float *)(lVar115 + 0x1c44)) * fVar149 -
               (local_6a8[2] + *(float *)(lVar115 + 0x1ca4)) * fVar146) +
              *(float *)(lVar115 + 0x1c64) * fVar151) - *(float *)(lVar115 + 0x1cc4) * fVar154;
  fVar156 = fVar141 - local_6f0;
  local_730 = (((*(float *)(lVar115 + 0x1c88) + *(float *)(lVar115 + 0x1c48)) * fVar149 -
               (local_6a8[3] + *(float *)(lVar115 + 0x1ca8)) * fVar146) +
              *(float *)(lVar115 + 0x1c68) * fVar151) - *(float *)(lVar115 + 0x1cc8) * fVar154;
  *(float *)(lVar115 + 0x1cbc) = local_6a8[0] * local_6f0 + fVar156 * *(float *)(lVar115 + 0x1cbc);
  *(float *)(lVar115 + 0x1cc0) = fVar156 * *(float *)(lVar115 + 0x1cc0) + local_6a8[1] * local_6f0;
  *(float *)(lVar115 + 0x1cc4) = local_6a8[2] * local_6f0 + fVar156 * *(float *)(lVar115 + 0x1cc4);
  *(float *)(lVar115 + 0x1cc8) = fVar156 * *(float *)(lVar115 + 0x1cc8) + local_6a8[3] * local_6f0;
  local_740 = *(float *)(lVar115 + 0x1c7c);
  local_5d8 = (local_6a8[0] - *(float *)(lVar115 + 0x1c9c)) * DAT_180a32980 +
              (*(float *)(lVar115 + 0x1c3c) - local_740) * DAT_180a32968;
  local_708 = CONCAT44(local_708._4_4_,local_5d8);
  local_5d4 = (*(float *)(lVar115 + 0x1c40) - *(float *)(lVar115 + 0x1c80)) * DAT_180a32968 +
              (local_6a8[1] - *(float *)(lVar115 + 0x1ca0)) * DAT_180a32980;
  local_710 = CONCAT44(local_710._4_4_,local_5d4);
  local_5d0 = (*(float *)(lVar115 + 0x1c44) - *(float *)(lVar115 + 0x1c84)) * DAT_180a32968 +
              (local_6a8[2] - *(float *)(lVar115 + 0x1ca4)) * DAT_180a32980;
  local_718 = CONCAT44(local_718._4_4_,local_5d0);
  local_5cc = (*(float *)(lVar115 + 0x1c48) - *(float *)(lVar115 + 0x1c88)) * DAT_180a32968 +
              (local_6a8[3] - *(float *)(lVar115 + 0x1ca8)) * DAT_180a32980;
  local_738 = CONCAT44(local_738._4_4_,local_5cc);
  local_5c8 = ((local_6a8[0] + *(float *)(lVar115 + 0x1c9c)) * DAT_180a32974 -
              (*(float *)(lVar115 + 0x1c3c) + local_740) * DAT_180a32964) -
              *(float *)(lVar115 + 0x1c5c) * DAT_180a32974;
  local_700 = CONCAT44(local_700._4_4_,local_5c8);
  local_5c4 = ((local_6a8[1] + *(float *)(lVar115 + 0x1ca0)) * DAT_180a32974 -
              (*(float *)(lVar115 + 0x1c40) + *(float *)(lVar115 + 0x1c80)) * DAT_180a32964) -
              *(float *)(lVar115 + 0x1c60) * DAT_180a32974;
  local_5c0 = ((local_6a8[2] + *(float *)(lVar115 + 0x1ca4)) * DAT_180a32974 -
              (*(float *)(lVar115 + 0x1c44) + *(float *)(lVar115 + 0x1c84)) * DAT_180a32964) -
              *(float *)(lVar115 + 0x1c64) * DAT_180a32974;
  if (5 < *(int *)(lVar115 + 0x1d18)) {
    *(float *)(lVar115 + 0x1cdc) =
         local_6f0 * fVar159 * fVar159 + fVar156 * *(float *)(lVar115 + 0x1cdc);
    *(float *)(lVar115 + 0x1ce0) =
         local_728 * local_6f0 * local_728 + fVar156 * *(float *)(lVar115 + 0x1ce0);
    *(float *)(lVar115 + 0x1ce4) =
         local_72c * local_6f0 * local_72c + fVar156 * *(float *)(lVar115 + 0x1ce4);
    *(float *)(lVar115 + 0x1ce8) =
         local_730 * local_6f0 * local_730 + fVar156 * *(float *)(lVar115 + 0x1ce8);
    *(float *)(lVar115 + 0x1cec) =
         local_5d8 * local_6f0 * local_5d8 + fVar156 * *(float *)(lVar115 + 0x1cec);
    *(float *)(lVar115 + 0x1cf0) =
         local_5d4 * local_6f0 * local_5d4 + fVar156 * *(float *)(lVar115 + 0x1cf0);
    *(float *)(lVar115 + 0x1cf4) =
         local_5d0 * local_6f0 * local_5d0 + fVar156 * *(float *)(lVar115 + 0x1cf4);
    *(float *)(lVar115 + 0x1cf8) =
         local_5cc * local_6f0 * local_5cc + fVar156 * *(float *)(lVar115 + 0x1cf8);
    *(float *)(lVar115 + 0x1cfc) =
         local_5c8 * local_6f0 * local_5c8 + fVar156 * *(float *)(lVar115 + 0x1cfc);
    local_740 = *(float *)(lVar115 + 0x1c7c);
  }
  *(undefined4 *)(lVar115 + 0x1c7c) = *(undefined4 *)(lVar115 + 0x1c5c);
  *(undefined4 *)(lVar115 + 0x1c5c) = *(undefined4 *)(lVar115 + 0x1c3c);
  local_688[0x28] = local_6a8[0] - local_528[0];
  fStack_5e4 = local_6a8[1] - local_528[1];
  fStack_5e0 = local_6a8[2] - local_528[2];
  fStack_5dc = local_6a8[3] - local_528[3];
  *(float *)(lVar115 + 0x1c9c) = local_740;
  *(float *)(lVar115 + 0x1c3c) = local_6a8[0];
  *(undefined4 *)(lVar115 + 0x1ca0) = *(undefined4 *)(lVar115 + 0x1c80);
  *(undefined4 *)(lVar115 + 0x1c80) = *(undefined4 *)(lVar115 + 0x1c60);
  *(undefined4 *)(lVar115 + 0x1c60) = *(undefined4 *)(lVar115 + 0x1c40);
  *(float *)(lVar115 + 0x1c40) = local_6a8[1];
  *(undefined4 *)(lVar115 + 0x1ca4) = *(undefined4 *)(lVar115 + 0x1c84);
  *(undefined4 *)(lVar115 + 0x1c84) = *(undefined4 *)(lVar115 + 0x1c64);
  *(undefined4 *)(lVar115 + 0x1c64) = *(undefined4 *)(lVar115 + 0x1c44);
  *(float *)(lVar115 + 0x1c44) = local_6a8[2];
  *(undefined4 *)(lVar115 + 0x1ca8) = *(undefined4 *)(lVar115 + 0x1c88);
  *(undefined4 *)(lVar115 + 0x1c88) = *(undefined4 *)(lVar115 + 0x1c68);
  *(undefined4 *)(lVar115 + 0x1c68) = *(undefined4 *)(lVar115 + 0x1c48);
  *(undefined4 *)(lVar115 + 0x1cac) = *(undefined4 *)(lVar115 + 0x1c8c);
  *(undefined4 *)(lVar115 + 0x1c8c) = *(undefined4 *)(lVar115 + 0x1c6c);
  *(undefined4 *)(lVar115 + 0x1c6c) = *(undefined4 *)(lVar115 + 0x1c4c);
  *(undefined4 *)(lVar115 + 0x1cb0) = *(undefined4 *)(lVar115 + 0x1c90);
  *(undefined4 *)(lVar115 + 0x1c90) = *(undefined4 *)(lVar115 + 0x1c70);
  *(undefined4 *)(lVar115 + 0x1c70) = *(undefined4 *)(lVar115 + 0x1c50);
  *(undefined4 *)(lVar115 + 0x1cb4) = *(undefined4 *)(lVar115 + 0x1c94);
  *(undefined4 *)(lVar115 + 0x1c94) = *(undefined4 *)(lVar115 + 0x1c74);
  *(undefined4 *)(lVar115 + 0x1c74) = *(undefined4 *)(lVar115 + 0x1c54);
  *(ulonglong *)(lVar115 + 0x1c48) = CONCAT44(uStack_698,local_6a8[3]);
  *(undefined8 *)(lVar115 + 0x1c50) = uStack_694;
  *(undefined4 *)(lVar115 + 0x1cb8) = *(undefined4 *)(lVar115 + 0x1c98);
  *(undefined4 *)(lVar115 + 0x1c98) = *(undefined4 *)(lVar115 + 0x1c78);
  *(undefined4 *)(lVar115 + 0x1c78) = *(undefined4 *)(lVar115 + 0x1c58);
  *(undefined4 *)(lVar115 + 0x1c58) = local_68c;
  auVar143 = sqrtps(*(undefined1 (*) [16])(lVar115 + 0x1cdc),
                    *(undefined1 (*) [16])(lVar115 + 0x1cdc));
  local_5a8 = SQRT(*(float *)(lVar115 + 0x1cf0)) - _DAT_180a329a8;
  local_5bc = auVar143._0_4_ - _DAT_180a329e0;
  fStack_5b8 = auVar143._4_4_ - _UNK_180a329e4;
  fStack_5b4 = auVar143._8_4_ - _UNK_180a329e8;
  fStack_5b0 = auVar143._12_4_ - _UNK_180a329ec;
  local_59c = SQRT(*(float *)(lVar115 + 0x1cfc)) - _DAT_180a329a4;
  local_5ac = SQRT(*(float *)(lVar115 + 0x1cec)) - _DAT_180a329b8;
  local_5a4 = SQRT(*(float *)(lVar115 + 0x1cf4)) - _DAT_180a3299c;
  local_5a0 = SQRT((float)local_6f8) - _DAT_180a32998;
  local_598 = *(float *)(lVar132 + 0x2070 + lVar115) - _DAT_180a32960;
  local_594 = *(float *)(lVar132 + 0x207c + lVar115) - _DAT_180a32990;
  local_590 = local_748 - _DAT_180a32994;
  local_588 = *(float *)(lVar115 + 0x1d0c) - _DAT_180a3294c;
  local_58c = *(float *)(lVar132 + 0x2074 + lVar115) + _DAT_180a32950;
  FUN_1807f9190(&DAT_180a36e10,local_688 + 0x28,&local_720);
  fVar151 = DAT_180b26db4;
  fVar149 = DAT_180b269d0;
  local_720 = (local_720 + fVar141) * fVar144;
  local_71c = (local_71c + fVar141) * fVar144;
  local_71c = local_71c * local_71c;
  *(float *)(lVar132 + 0x208c + lVar115) = local_71c;
  fVar146 = local_71c;
  if (fVar151 <= local_71c) {
    fVar146 = fVar151;
  }
  fVar154 = (fVar141 - *(float *)(lVar115 + 0x1d00)) * DAT_180b26924 +
            *(float *)(lVar115 + 0x1d00) * DAT_180b268a0;
  if (fVar146 < fVar149) {
    fVar146 = fVar149;
  }
  fVar156 = *(float *)(lVar115 + 0x1d04);
  fVar159 = fVar156;
  if (fVar151 <= fVar156) {
    fVar159 = fVar151;
  }
  if (fVar159 < fVar149) {
    fVar159 = fVar149;
  }
  fVar159 = ((float)((uint)(fVar146 - fVar159) & DAT_180b28950) * fVar149) /
            ((fVar141 - fVar159) * fVar146 + (fVar141 - fVar146) * fVar159) + DAT_180b26978;
  fVar146 = powf(local_71c,fVar159);
  fVar146 = fVar146 * ((fVar141 - fVar154) * fVar156 + (fVar141 - fVar156) * fVar154);
  fVar159 = powf(fVar141 - local_71c,fVar159);
  fVar146 = fVar146 / (fVar159 * ((fVar141 - fVar154) * (fVar141 - fVar156) + fVar156 * fVar154) +
                      fVar146);
  *(float *)(lVar115 + 0x1d04) = fVar146;
  *(float *)(lVar132 + 0x2084 + lVar115) = fVar146;
  fVar154 = (fVar141 - *(float *)(lVar115 + 0x1d04)) * fVar144 +
            local_720 * *(float *)(lVar115 + 0x1d04);
  fVar146 = fVar154;
  if (fVar151 <= fVar154) {
    fVar146 = fVar151;
  }
  if (fVar146 < fVar149) {
    fVar146 = fVar149;
  }
  fVar156 = *(float *)(lVar115 + 0x1d00);
  fVar159 = fVar156;
  if (fVar151 <= fVar156) {
    fVar159 = fVar151;
  }
  if (fVar159 < fVar149) {
    fVar159 = fVar149;
  }
  fVar148 = ((float)((uint)(fVar146 - fVar159) & DAT_180b28950) * fVar149) /
            ((fVar141 - fVar159) * fVar146 + (fVar141 - fVar146) * fVar159) + DAT_180b26978;
  local_720 = fVar154;
  fVar159 = powf(fVar154,fVar148);
  fVar151 = DAT_180b26e04;
  fVar149 = DAT_180b26854;
  fVar159 = fVar159 * (fVar156 * DAT_180b26e04 + (fVar141 - fVar156) * DAT_180b26854);
  fVar160 = powf(fVar141 - fVar154,fVar148);
  fVar154 = local_720;
  fVar146 = DAT_180a3291c;
  fVar159 = fVar159 / (fVar160 * ((fVar141 - fVar156) * fVar151 + fVar156 * fVar149) + fVar159);
  *(float *)(lVar115 + 0x1d00) = fVar159;
  *(float *)(lVar132 + 0x2080 + lVar115) = fVar159;
  fVar156 = powf(fVar141 - local_720,fVar148);
  fVar159 = powf(fVar154,fVar148);
  if (*(int *)(lVar115 + 0x1d18) == 1) {
    fVar160 = DAT_180a3297c;
    if (*(int *)(lVar115 + 4) == 0x800) {
      fVar160 = DAT_180b26a2c;
    }
    *(float *)(lVar115 + 0x1eb0) = fVar160;
    fVar160 = fVar141 - fVar160;
  }
  else {
    fVar160 = *(float *)(lVar115 + 0x1d20);
  }
  pfVar121 = (float *)(lVar115 + 0x1eb0);
  fVar148 = *(float *)(lVar115 + 0x1eb4) + *pfVar121;
  fVar160 = fVar160 + *(float *)(lVar115 + 0x1d24);
  pfVar120 = (float *)(lVar115 + 0x1d20);
  lVar129 = 7;
  *pfVar121 = fVar148 * fVar151 * fVar159;
  *pfVar120 = fVar160 * fVar151 * fVar156;
  pfVar128 = (float *)(lVar115 + 0x1d28);
  do {
    pfVar128[-1] = *pfVar128 * fVar156;
    *pfVar128 = pfVar128[1] * fVar156;
    pfVar128[1] = pfVar128[2] * fVar156;
    pfVar128[2] = pfVar128[3] * fVar156;
    pfVar128[99] = pfVar128[100] * fVar159;
    pfVar128[100] = pfVar128[0x65] * fVar159;
    pfVar128[0x65] = pfVar128[0x66] * fVar159;
    pfVar128[0x66] = pfVar128[0x67] * fVar159;
    pfVar128[3] = pfVar128[4] * fVar156;
    pfVar128[4] = pfVar128[5] * fVar156;
    pfVar128[5] = pfVar128[6] * fVar156;
    pfVar128[6] = pfVar128[7] * fVar156;
    pfVar128[0x67] = pfVar128[0x68] * fVar159;
    pfVar128[0x68] = pfVar128[0x69] * fVar159;
    pfVar128[0x69] = pfVar128[0x6a] * fVar159;
    pfVar128[0x6a] = pfVar128[0x6b] * fVar159;
    pfVar128[7] = pfVar128[8] * fVar156;
    pfVar128[8] = pfVar128[9] * fVar156;
    pfVar128[9] = pfVar128[10] * fVar156;
    pfVar128[10] = pfVar128[0xb] * fVar156;
    pfVar128[0x6b] = pfVar128[0x6c] * fVar159;
    pfVar128[0x6c] = pfVar128[0x6d] * fVar159;
    pfVar128[0x6d] = pfVar128[0x6e] * fVar159;
    pfVar128[0x6e] = pfVar128[0x6f] * fVar159;
    pfVar128[0xb] = fVar156 * pfVar128[0xc];
    pfVar128[0x6f] = fVar159 * pfVar128[0x70];
    pfVar128[0xc] = fVar156 * pfVar128[0xd];
    pfVar128[0x70] = fVar159 * pfVar128[0x71];
    lVar129 = lVar129 + -1;
    pfVar128 = pfVar128 + 0xe;
  } while (lVar129 != 0);
  *(float *)(lVar115 + 0x1eac) = fVar148 * fVar149 * fVar156;
  *(float *)(lVar115 + 0x203c) = fVar160 * fVar149 * fVar159;
  do {
    pfVar24 = pfVar120 + 0x65;
    pfVar128 = pfVar120 + 1;
    pfVar25 = pfVar120 + 100;
    fVar149 = *pfVar120;
    pfVar26 = pfVar120 + 0x67;
    pfVar126 = pfVar120 + 3;
    pfVar27 = pfVar120 + 0x66;
    pfVar127 = pfVar120 + 2;
    pfVar28 = pfVar120 + 0x68;
    pfVar125 = pfVar120 + 4;
    pfVar29 = pfVar120 + 0x69;
    pfVar93 = pfVar120 + 5;
    pfVar30 = pfVar120 + 0x6a;
    pfVar92 = pfVar120 + 6;
    pfVar31 = pfVar120 + 0x6b;
    pfVar94 = pfVar120 + 7;
    pfVar32 = pfVar120 + 0x6c;
    pfVar95 = pfVar120 + 8;
    pfVar33 = pfVar120 + 0x6d;
    pfVar1 = pfVar120 + 9;
    pfVar34 = pfVar120 + 0x6e;
    pfVar2 = pfVar120 + 10;
    pfVar35 = pfVar120 + 0x6f;
    pfVar3 = pfVar120 + 0xb;
    pfVar36 = pfVar120 + 0x70;
    pfVar4 = pfVar120 + 0xc;
    pfVar37 = pfVar120 + 0x71;
    pfVar5 = pfVar120 + 0xd;
    pfVar38 = pfVar120 + 0x72;
    pfVar6 = pfVar120 + 0xe;
    pfVar39 = pfVar120 + 0x73;
    pfVar7 = pfVar120 + 0xf;
    pfVar40 = pfVar120 + 0x74;
    pfVar8 = pfVar120 + 0x10;
    pfVar41 = pfVar120 + 0x75;
    pfVar9 = pfVar120 + 0x11;
    pfVar42 = pfVar120 + 0x76;
    pfVar10 = pfVar120 + 0x12;
    pfVar43 = pfVar120 + 0x77;
    pfVar11 = pfVar120 + 0x13;
    pfVar44 = pfVar120 + 0x78;
    pfVar12 = pfVar120 + 0x14;
    pfVar45 = pfVar120 + 0x79;
    pfVar13 = pfVar120 + 0x15;
    pfVar46 = pfVar120 + 0x7a;
    pfVar14 = pfVar120 + 0x16;
    pfVar47 = pfVar120 + 0x7b;
    pfVar15 = pfVar120 + 0x17;
    pfVar48 = pfVar120 + 0x7c;
    pfVar16 = pfVar120 + 0x18;
    pfVar49 = pfVar120 + 0x7d;
    pfVar17 = pfVar120 + 0x19;
    pfVar50 = pfVar120 + 0x7e;
    pfVar18 = pfVar120 + 0x1a;
    pfVar51 = pfVar120 + 0x7f;
    pfVar19 = pfVar120 + 0x1b;
    pfVar52 = pfVar120 + 0x80;
    pfVar20 = pfVar120 + 0x1c;
    pfVar53 = pfVar120 + 0x81;
    pfVar21 = pfVar120 + 0x1d;
    pfVar54 = pfVar120 + 0x82;
    pfVar22 = pfVar120 + 0x1e;
    pfVar55 = pfVar120 + 0x83;
    pfVar23 = pfVar120 + 0x1f;
    pfVar56 = pfVar120 + 0x84;
    pfVar57 = pfVar120 + 0x20;
    pfVar58 = pfVar120 + 0x85;
    pfVar59 = pfVar120 + 0x21;
    pfVar60 = pfVar120 + 0x86;
    pfVar61 = pfVar120 + 0x22;
    pfVar62 = pfVar120 + 0x87;
    pfVar63 = pfVar120 + 0x23;
    pfVar64 = pfVar120 + 0x88;
    pfVar65 = pfVar120 + 0x24;
    pfVar66 = pfVar120 + 0x89;
    pfVar67 = pfVar120 + 0x25;
    pfVar68 = pfVar120 + 0x8a;
    pfVar69 = pfVar120 + 0x26;
    pfVar70 = pfVar120 + 0x8b;
    pfVar71 = pfVar120 + 0x27;
    pfVar72 = pfVar120 + 0x8c;
    pfVar73 = pfVar120 + 0x28;
    pfVar74 = pfVar120 + 0x8d;
    pfVar75 = pfVar120 + 0x29;
    pfVar76 = pfVar120 + 0x8e;
    pfVar77 = pfVar120 + 0x2a;
    pfVar78 = pfVar120 + 0x8f;
    pfVar79 = pfVar120 + 0x2b;
    pfVar80 = pfVar120 + 0x90;
    pfVar81 = pfVar120 + 0x2c;
    pfVar82 = pfVar120 + 0x91;
    pfVar83 = pfVar120 + 0x2d;
    pfVar84 = pfVar120 + 0x92;
    pfVar85 = pfVar120 + 0x2e;
    pfVar86 = pfVar120 + 0x93;
    pfVar87 = pfVar120 + 0x2f;
    pfVar88 = pfVar120 + 0x94;
    pfVar89 = pfVar120 + 0x30;
    pfVar90 = pfVar120 + 0x95;
    pfVar91 = pfVar120 + 0x31;
    pfVar120 = pfVar120 + 0x32;
    fVar146 = *pfVar24 + *pfVar128 + *pfVar25 + fVar149 + fVar146 + *pfVar27 + *pfVar127 +
              *pfVar26 + *pfVar126 + *pfVar28 + *pfVar125 + *pfVar29 + *pfVar93 +
              *pfVar30 + *pfVar92 + *pfVar31 + *pfVar94 + *pfVar32 + *pfVar95 + *pfVar33 + *pfVar1 +
              *pfVar34 + *pfVar2 + *pfVar35 + *pfVar3 + *pfVar36 + *pfVar4 + *pfVar37 + *pfVar5 +
              *pfVar38 + *pfVar6 + *pfVar39 + *pfVar7 + *pfVar40 + *pfVar8 + *pfVar41 + *pfVar9 +
              *pfVar42 + *pfVar10 + *pfVar43 + *pfVar11 + *pfVar44 + *pfVar12 + *pfVar45 + *pfVar13
              + *pfVar46 + *pfVar14 + *pfVar47 + *pfVar15 + *pfVar48 + *pfVar16 +
              *pfVar49 + *pfVar17 + *pfVar50 + *pfVar18 + *pfVar51 + *pfVar19 + *pfVar52 + *pfVar20
              + *pfVar53 + *pfVar21 + *pfVar54 + *pfVar22 + *pfVar55 + *pfVar23 +
              *pfVar56 + *pfVar57 + *pfVar58 + *pfVar59 + *pfVar60 + *pfVar61 + *pfVar62 + *pfVar63
              + *pfVar64 + *pfVar65 + *pfVar66 + *pfVar67 + *pfVar68 + *pfVar69 +
              *pfVar70 + *pfVar71 + *pfVar72 + *pfVar73 + *pfVar74 + *pfVar75 + *pfVar76 + *pfVar77
              + *pfVar78 + *pfVar79 + *pfVar80 + *pfVar81 + *pfVar82 + *pfVar83 +
              *pfVar84 + *pfVar85 + *pfVar86 + *pfVar87 + *pfVar88 + *pfVar89 + *pfVar90 + *pfVar91;
    lVar133 = lVar133 + -1;
  } while (lVar133 != 0);
  fVar141 = fVar141 / fVar146;
  lVar133 = 4;
  do {
    pfVar121[-100] = pfVar121[-100] * fVar141;
    pfVar121[-99] = pfVar121[-99] * fVar141;
    pfVar121[-0x62] = pfVar121[-0x62] * fVar141;
    pfVar121[-0x61] = pfVar121[-0x61] * fVar141;
    *pfVar121 = *pfVar121 * fVar141;
    pfVar121[1] = pfVar121[1] * fVar141;
    pfVar121[2] = pfVar121[2] * fVar141;
    pfVar121[3] = pfVar121[3] * fVar141;
    pfVar121[-0x60] = pfVar121[-0x60] * fVar141;
    pfVar121[-0x5f] = pfVar121[-0x5f] * fVar141;
    pfVar121[-0x5e] = pfVar121[-0x5e] * fVar141;
    pfVar121[-0x5d] = pfVar121[-0x5d] * fVar141;
    pfVar121[4] = pfVar121[4] * fVar141;
    pfVar121[5] = pfVar121[5] * fVar141;
    pfVar121[6] = pfVar121[6] * fVar141;
    pfVar121[7] = pfVar121[7] * fVar141;
    pfVar121[-0x5c] = pfVar121[-0x5c] * fVar141;
    pfVar121[-0x5b] = pfVar121[-0x5b] * fVar141;
    pfVar121[-0x5a] = pfVar121[-0x5a] * fVar141;
    pfVar121[-0x59] = pfVar121[-0x59] * fVar141;
    pfVar121[8] = pfVar121[8] * fVar141;
    pfVar121[9] = pfVar121[9] * fVar141;
    pfVar121[10] = pfVar121[10] * fVar141;
    pfVar121[0xb] = pfVar121[0xb] * fVar141;
    pfVar121[-0x58] = pfVar121[-0x58] * fVar141;
    pfVar121[-0x57] = pfVar121[-0x57] * fVar141;
    pfVar121[-0x56] = pfVar121[-0x56] * fVar141;
    pfVar121[-0x55] = pfVar121[-0x55] * fVar141;
    pfVar121[0xc] = pfVar121[0xc] * fVar141;
    pfVar121[0xd] = pfVar121[0xd] * fVar141;
    pfVar121[0xe] = pfVar121[0xe] * fVar141;
    pfVar121[0xf] = pfVar121[0xf] * fVar141;
    pfVar121[-0x54] = pfVar121[-0x54] * fVar141;
    pfVar121[-0x53] = pfVar121[-0x53] * fVar141;
    pfVar121[-0x52] = pfVar121[-0x52] * fVar141;
    pfVar121[-0x51] = pfVar121[-0x51] * fVar141;
    pfVar121[0x10] = pfVar121[0x10] * fVar141;
    pfVar121[0x11] = pfVar121[0x11] * fVar141;
    pfVar121[0x12] = pfVar121[0x12] * fVar141;
    pfVar121[0x13] = pfVar121[0x13] * fVar141;
    pfVar121[-0x50] = pfVar121[-0x50] * fVar141;
    pfVar121[-0x4f] = pfVar121[-0x4f] * fVar141;
    pfVar121[-0x4e] = pfVar121[-0x4e] * fVar141;
    pfVar121[-0x4d] = pfVar121[-0x4d] * fVar141;
    pfVar121[0x14] = pfVar121[0x14] * fVar141;
    pfVar121[0x15] = pfVar121[0x15] * fVar141;
    pfVar121[0x16] = pfVar121[0x16] * fVar141;
    pfVar121[0x17] = pfVar121[0x17] * fVar141;
    pfVar121[-0x4c] = fVar141 * pfVar121[-0x4c];
    pfVar121[0x18] = fVar141 * pfVar121[0x18];
    lVar133 = lVar133 + -1;
    pfVar121 = pfVar121 + 0x19;
  } while (lVar133 != 0);
  if (DAT_180b26d1c < local_71c) {
    if (DAT_180b27008 < (double)*(float *)(lVar115 + 0x1d00)) {
      fVar141 = fVar154 - *(float *)(lVar115 + 0x2044);
      iVar118 = *(int *)(lVar115 + 0x204c) + 1;
      iVar124 = 500;
      if (iVar118 < 500) {
        iVar124 = iVar118;
      }
      if (fVar141 <= DAT_180b27614) {
        fVar141 = DAT_180b27614;
      }
      *(int *)(lVar115 + 0x204c) = iVar124;
      *(float *)(lVar115 + 0x2044) = fVar141 / (float)iVar118 + *(float *)(lVar115 + 0x2044);
    }
    if ((double)*(float *)(lVar115 + 0x1d00) < DAT_180b26f18) {
      fVar154 = fVar154 - *(float *)(lVar115 + 0x2040);
      iVar118 = *(int *)(lVar115 + 0x2048) + 1;
      iVar124 = 500;
      if (iVar118 < 500) {
        iVar124 = iVar118;
      }
      if (DAT_180b26ad8 <= fVar154) {
        fVar154 = DAT_180b26ad8;
      }
      *(int *)(lVar115 + 0x2048) = iVar124;
      *(float *)(lVar115 + 0x2040) = fVar154 / (float)iVar118 + *(float *)(lVar115 + 0x2040);
    }
  }
  *(uint *)(lVar115 + 0x1d14) = (uint)(fVar144 < *(float *)(lVar115 + 0x1d00));
  *(int *)(lVar132 + 0x2088 + lVar115) = iVar123;
  *(int *)(lVar115 + 0x16dc) = iVar123;
  *(float *)(lVar132 + 0x2078 + lVar115) = local_744;
  *(undefined4 *)(lVar132 + 0x206c + lVar115) = 1;
  puVar130 = auStack_2d18;
LAB_1807e483e:
  *(undefined8 *)(puVar130 + -8) = 0x1807e484d;
  return;
}



