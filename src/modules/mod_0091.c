/* Module 91: address range 0x1807d4080 .. 0x1807d7240 */
/* 15 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1807d4080 @ 0x1807d4080 */

void * FUN_1807d4080(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  void *_Memory;
  uint local_res8 [2];
  
  if (((((param_1 == 48000) || (param_1 == 24000)) || (param_1 == 16000)) ||
      ((param_1 == 12000 || (param_1 == 8000)))) &&
     ((param_2 - 1U < 2 && (((param_3 - 0x800U & 0xfffffffc) == 0 && (param_3 != 0x802)))))) {
    if ((param_2 - 1U < 2) && (iVar1 = FUN_1807dfc70(local_res8), iVar1 == 0)) {
      local_res8[0] = local_res8[0] + 7 & 0xfffffff8;
      iVar1 = FUN_1807d9eb0(param_2);
      iVar1 = iVar1 + local_res8[0] + 0x4678;
    }
    else {
      iVar1 = 0;
    }
    _Memory = malloc((longlong)iVar1);
    if (_Memory != (void *)0x0) {
      iVar1 = FUN_1807d48e0(_Memory,param_1,param_2,param_3);
      if (param_4 != (int *)0x0) {
        *param_4 = iVar1;
      }
      if (iVar1 == 0) {
        return _Memory;
      }
      free(_Memory);
      return (void *)0x0;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = -7;
    }
  }
  else if (param_4 != (int *)0x0) {
    *param_4 = -1;
  }
  return (void *)0x0;
}




/* FUN_1807d41a0 @ 0x1807d41a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_1807d41a0(int *param_1,int param_2,int *param_3)

{
  int *_Dst;
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  uint local_res18;
  undefined1 auStack_c8 [32];
  undefined1 local_a8 [112];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  lVar3 = (longlong)*param_1 + (longlong)param_1;
  local_res18 = (uint)param_3;
  if (param_2 < 0x2720) {
    if (param_2 == 0x271f) {
      if (param_3 != (int *)0x0) {
        uVar2 = FUN_1807dc370(lVar3,0x271f);
        return uVar2;
      }
    }
    else {
      switch(param_2) {
      case 4000:
        if ((((local_res18 - 0x800 & 0xfffffffc) == 0) && (local_res18 != 0x802)) &&
           ((param_1[0xdd1] != 0 || (param_1[0x1b] == local_res18)))) {
          param_1[0x1b] = local_res18;
          param_1[0x30] = local_res18;
          return 0;
        }
        return 0xffffffff;
      case 0xfa1:
        if (param_3 != (int *)0x0) {
          *param_3 = param_1[0x1b];
          return 0;
        }
        break;
      case 0xfa2:
        if ((local_res18 != 0xfffffc18) && (local_res18 != 0xffffffff)) {
          if ((int)local_res18 < 1) {
            return 0xffffffff;
          }
          if ((int)local_res18 < 0x1f5) {
            param_1[0x29] = 500;
            return 0;
          }
          if (param_1[0x1c] * 300000 < (int)local_res18) {
            local_res18 = param_1[0x1c] * 300000;
          }
        }
        param_1[0x29] = local_res18;
        return 0;
      case 0xfa3:
        if (param_3 != (int *)0x0) {
          iVar1 = FUN_1807d5500(param_1,param_1[0xdcd],0x4fc);
          *param_3 = iVar1;
          return 0;
        }
        break;
      case 0xfa4:
        if (local_res18 - 0x44d < 5) {
          param_1[0x21] = local_res18;
LAB_1807d4328:
          if (local_res18 != 0x44d) {
            iVar1 = 16000;
            if (local_res18 == 0x44e) {
              iVar1 = 12000;
            }
            param_1[5] = iVar1;
            return 0;
          }
          param_1[5] = 8000;
          return 0;
        }
        break;
      case 0xfa5:
        if (param_3 != (int *)0x0) {
          *param_3 = param_1[0x21];
          return 0;
        }
        break;
      case 0xfa6:
        if (local_res18 < 2) {
          param_1[0x25] = local_res18;
          param_1[0xf] = 1 - local_res18;
          return 0;
        }
        break;
      case 0xfa7:
        if (param_3 != (int *)0x0) {
          *param_3 = param_1[0x25];
          return 0;
        }
        break;
      case 0xfa8:
        if ((local_res18 - 0x44d < 5) || (local_res18 == 0xfffffc18)) {
          param_1[0x20] = local_res18;
          goto LAB_1807d4328;
        }
        break;
      case 0xfa9:
        if (param_3 != (int *)0x0) {
          *param_3 = param_1[0xdce];
          return 0;
        }
        break;
      case 0xfaa:
        if (local_res18 < 0xb) {
          param_1[0xb] = local_res18;
          FUN_1807dc370(lVar3,0xfaa);
          return 0;
        }
        break;
      case 0xfab:
        if (param_3 != (int *)0x0) {
          *param_3 = param_1[0xb];
          return 0;
        }
        break;
      case 0xfac:
        if (local_res18 < 2) {
          param_1[0xc] = local_res18;
          return 0;
        }
        break;
      case 0xfad:
        if (param_3 != (int *)0x0) {
          *param_3 = param_1[0xc];
          return 0;
        }
        break;
      case 0xfae:
        if (local_res18 < 0x65) {
          param_1[10] = local_res18;
          FUN_1807dc370(lVar3,0xfae);
          return 0;
        }
        break;
      case 0xfaf:
        if (param_3 != (int *)0x0) {
          *param_3 = param_1[10];
          return 0;
        }
        break;
      case 0xfb0:
        if (local_res18 < 2) {
          param_1[0x2e] = local_res18;
          return 0;
        }
        break;
      case 0xfb1:
        if (param_3 != (int *)0x0) {
          *param_3 = param_1[0x2e];
          return 0;
        }
        break;
      default:
        return 0xfffffffb;
      case 0xfb4:
        if (local_res18 < 2) {
          param_1[0x26] = local_res18;
          return 0;
        }
        break;
      case 0xfb5:
        if (param_3 != (int *)0x0) {
          *param_3 = param_1[0x26];
          return 0;
        }
        break;
      case 0xfb6:
        if (((0 < (int)local_res18) && ((int)local_res18 <= param_1[0x1c])) ||
           (local_res18 == 0xfffffc18)) {
          param_1[0x1e] = local_res18;
          return 0;
        }
        break;
      case 0xfb7:
        if (param_3 != (int *)0x0) {
          *param_3 = param_1[0x1e];
          return 0;
        }
        break;
      case 0xfb8:
        if ((local_res18 == 0xfffffc18) || (local_res18 - 0xbb9 < 2)) {
          param_1[0x1f] = local_res18;
          return 0;
        }
        break;
      case 0xfb9:
        if (param_3 != (int *)0x0) {
          *param_3 = param_1[0x1f];
          return 0;
        }
        break;
      case 0xfbb:
        if (param_3 != (int *)0x0) {
          iVar1 = param_1[0x24];
          *param_3 = iVar1 / 400;
          if (param_1[0x1b] != 0x803) {
            *param_3 = param_1[0x1d] + iVar1 / 400;
            return 0;
          }
          return 0;
        }
        break;
      case 0xfbc:
        iVar1 = param_1[1];
        FUN_1807e4900(param_1 + 0x2f);
        _Dst = param_1 + 0xdc2;
        memset(_Dst,0,(longlong)param_1 + (0x4678 - (longlong)_Dst));
        FUN_1807dc370(lVar3,0xfbc);
        FUN_1807dfc80((longlong)iVar1 + (longlong)param_1,param_1[0x2d],local_a8);
        *_Dst = param_1[0x1c];
        *(undefined2 *)(param_1 + 0xdc3) = 0x4000;
        param_1[0xdc5] = 0x3f800000;
        param_1[0xdd1] = 1;
        param_1[0xdca] = 0x3e9;
        param_1[0xdce] = 0x451;
        iVar1 = FUN_1807e4c20(0x3c);
        param_1[0xdc4] = iVar1 << 8;
        return 0;
      case 0xfbd:
        if (param_3 != (int *)0x0) {
          *param_3 = param_1[0x24];
          return 0;
        }
        break;
      case 0xfbf:
        if (param_3 != (int *)0x0) {
          *param_3 = param_1[0x119d];
          return 0;
        }
        break;
      case 0xfc4:
        if (local_res18 - 8 < 0x11) {
          param_1[0x2a] = local_res18;
          return 0;
        }
        break;
      case 0xfc5:
        if (param_3 != (int *)0x0) {
          *param_3 = param_1[0x2a];
          return 0;
        }
        break;
      case 0xfc8:
        if (local_res18 - 5000 < 10) {
          param_1[0x27] = local_res18;
          FUN_1807dc370(lVar3,0xfc8);
          return 0;
        }
        break;
      case 0xfc9:
        if (param_3 != (int *)0x0) {
          *param_3 = param_1[0x27];
          return 0;
        }
        break;
      case 0xfca:
        if (local_res18 < 2) {
          param_1[0x13] = local_res18;
          return 0;
        }
        break;
      case 0xfcb:
        if (param_3 != (int *)0x0) {
          *param_3 = param_1[0x13];
          return 0;
        }
        break;
      case 0xfce:
        if (local_res18 < 2) {
          FUN_1807dc370(lVar3,0xfce);
          return 0;
        }
        break;
      case 0xfcf:
        if (param_3 != (int *)0x0) {
          FUN_1807dc370(lVar3,0xfcf);
          return 0;
        }
      }
    }
  }
  else {
    if (param_2 == 0x2728) {
      param_1[0x2c] = local_res18;
      uVar2 = FUN_1807dc370(lVar3,0x2728);
      return uVar2;
    }
    if (param_2 == 0x272a) {
      *(int **)(param_1 + 0xdd2) = param_3;
      uVar2 = FUN_1807dc370(lVar3,0x272a);
      return uVar2;
    }
    if (param_2 == 0x2afa) {
      if ((local_res18 - 1000 < 3) || (local_res18 == 0xfffffc18)) {
        param_1[0x22] = local_res18;
        return 0;
      }
    }
    else if (param_2 == 0x2b0a) {
      if (local_res18 + 1 < 0x66) {
        param_1[0x23] = local_res18;
        return 0;
      }
    }
    else {
      if (param_2 != 0x2b0b) {
        return 0xfffffffb;
      }
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x23];
        return 0;
      }
    }
  }
  return 0xffffffff;
}




/* free @ 0x1807d48d0 */

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x0001807d48d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}




/* FUN_1807d48e0 @ 0x1807d48e0 */

undefined8 FUN_1807d48e0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  uint local_res10 [2];
  uint local_38 [4];
  
  if (((((param_2 != 48000) && (param_2 != 24000)) && (param_2 != 16000)) &&
      ((param_2 != 12000 && (param_2 != 8000)))) ||
     ((1 < param_3 - 1U || (((param_4 - 0x800U & 0xfffffffc) != 0 || (param_4 == 0x802)))))) {
    return 0xffffffff;
  }
  iVar2 = 0;
  if ((param_3 - 1U < 2) && (iVar1 = FUN_1807dfc70(local_res10), iVar1 == 0)) {
    local_res10[0] = local_res10[0] + 7 & 0xfffffff8;
    iVar2 = FUN_1807d9eb0(param_3);
    iVar2 = iVar2 + local_res10[0] + 0x4678;
  }
  memset(param_1,0,(longlong)iVar2);
  iVar2 = FUN_1807dfc70(local_38);
  if (iVar2 == 0) {
    param_1[1] = 0x4678;
    local_38[0] = local_38[0] + 7 & 0xfffffff8;
    param_1[0x1c] = param_3;
    lVar3 = (longlong)(int)(local_38[0] + 0x4678) + (longlong)param_1;
    *param_1 = local_38[0] + 0x4678;
    param_1[0xdc2] = param_3;
    param_1[0x24] = param_2;
    iVar2 = FUN_1807deb70();
    param_1[0x2d] = iVar2;
    iVar2 = FUN_1807dfc80(param_1 + 0x119e,iVar2,param_1 + 2);
    if (iVar2 == 0) {
      param_1[4] = param_1[0x24];
      param_1[2] = param_3;
      param_1[3] = param_3;
      param_1[5] = 16000;
      param_1[6] = 8000;
      param_1[7] = 16000;
      param_1[8] = 0x14;
      param_1[9] = 25000;
      param_1[10] = 0;
      param_1[0xb] = 9;
      param_1[0xc] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0x13] = 0;
      iVar2 = FUN_1807d9ef0(lVar3,param_2,param_3,param_1[0x2d]);
      if (iVar2 == 0) {
        FUN_1807dc370(lVar3,0x2720,0);
        FUN_1807dc370(lVar3,0xfaa,param_1[0xb]);
        param_1[0x25] = 1;
        param_1[0x26] = 1;
        param_1[0x29] = -1000;
        param_1[0x2b] = param_1[0x24] / 100;
        param_1[0x1b] = param_4;
        param_1[0x28] = param_2 * param_3 + 3000;
        param_1[0x1f] = -1000;
        param_1[0x20] = -1000;
        *(undefined2 *)(param_1 + 0xdc3) = 0x4000;
        param_1[0x21] = 0x451;
        param_1[0x1e] = -1000;
        param_1[0x22] = -1000;
        param_1[0x23] = -1;
        param_1[0x2a] = 0x18;
        param_1[0x27] = 5000;
        param_1[0x1d] = param_1[0x24] / 0xfa;
        param_1[0xdc5] = 0x3f800000;
        iVar2 = FUN_1807e4c20(0x3c);
        param_1[0xdc4] = iVar2 << 8;
        param_1[0xdd1] = 1;
        param_1[0xdca] = 0x3e9;
        param_1[0xdce] = 0x451;
        FUN_1807e48b0(param_1 + 0x2f,param_1[0x24]);
        param_1[0x30] = param_1[0x1b];
        return 0;
      }
    }
    return 0xfffffffd;
  }
  return 0xffffffff;
}




/* FUN_1807d4be0 @ 0x1807d4be0 */

void FUN_1807d4be0(longlong param_1,int *param_2,int *param_3,float *param_4,longlong param_5,
                  int param_6,int param_7)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  float *pfVar6;
  ulonglong uVar7;
  int iVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar2 = DAT_180a320d8;
  iVar8 = 0;
  lVar9 = (longlong)param_7;
  fVar11 = (float)*param_3 * DAT_180a320e0;
  fVar12 = (float)param_3[1] * DAT_180a320e0;
  fVar15 = (float)param_2[2] * DAT_180a320e0;
  fVar13 = (float)*param_2 * DAT_180a320e0;
  fVar14 = (float)param_2[1] * DAT_180a320e0;
  if (3 < param_6) {
    pfVar6 = (float *)(lVar9 * 4 + param_5);
    lVar4 = param_7 * 2 - lVar9;
    lVar5 = param_7 * 3 - lVar9;
    uVar3 = (param_6 - 4U >> 2) + 1;
    uVar7 = (ulonglong)uVar3;
    iVar8 = uVar3 * 4;
    do {
      fVar1 = *(float *)((longlong)pfVar6 + ((param_1 + lVar9 * -4) - param_5));
      fVar10 = fVar13 * fVar1 + *param_4;
      *param_4 = (param_4[1] - fVar11 * fVar10) + fVar14 * fVar1;
      param_4[1] = (fVar15 * fVar1 - fVar12 * fVar10) + fVar2;
      pfVar6[-lVar9] = fVar10;
      fVar1 = *(float *)((param_1 - param_5) + (longlong)pfVar6);
      fVar10 = fVar13 * fVar1 + *param_4;
      *param_4 = (param_4[1] - fVar11 * fVar10) + fVar14 * fVar1;
      param_4[1] = (fVar15 * fVar1 - fVar12 * fVar10) + fVar2;
      *pfVar6 = fVar10;
      fVar1 = *(float *)((longlong)pfVar6 + (lVar4 * 4 - param_5) + param_1);
      fVar10 = fVar13 * fVar1 + *param_4;
      *param_4 = (param_4[1] - fVar11 * fVar10) + fVar14 * fVar1;
      param_4[1] = (fVar15 * fVar1 - fVar12 * fVar10) + fVar2;
      pfVar6[lVar4] = fVar10;
      fVar1 = *(float *)((longlong)pfVar6 + (lVar5 * 4 - param_5) + param_1);
      fVar10 = fVar13 * fVar1 + *param_4;
      *param_4 = (param_4[1] - fVar11 * fVar10) + fVar14 * fVar1;
      param_4[1] = (fVar15 * fVar1 - fVar12 * fVar10) + fVar2;
      pfVar6[lVar5] = fVar10;
      pfVar6 = pfVar6 + param_7 * 4;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  if (iVar8 < param_6) {
    pfVar6 = (float *)(param_5 + (longlong)(iVar8 * param_7) * 4);
    uVar7 = (ulonglong)(uint)(param_6 - iVar8);
    do {
      fVar1 = *(float *)((param_1 - param_5) + (longlong)pfVar6);
      fVar10 = fVar13 * fVar1 + *param_4;
      *param_4 = (param_4[1] - fVar11 * fVar10) + fVar14 * fVar1;
      param_4[1] = (fVar15 * fVar1 - fVar12 * fVar10) + fVar2;
      *pfVar6 = fVar10;
      pfVar6 = pfVar6 + param_7;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  return;
}




/* FUN_1807d4f90 @ 0x1807d4f90 */

void FUN_1807d4f90(longlong param_1,longlong param_2,float param_3,float param_4,int param_5,
                  int param_6,int param_7,longlong param_8,int param_9)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  float *pfVar9;
  ulonglong uVar10;
  float *pfVar11;
  float *pfVar12;
  longlong lVar13;
  float *pfVar14;
  int iVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  ulonglong local_98;
  
  fVar18 = DAT_180b26e1c;
  fVar1 = DAT_180b26c6c;
  lVar16 = (longlong)param_7;
  iVar3 = (int)(48000 / (longlong)param_9);
  param_4 = DAT_180b26e1c - param_4;
  iVar15 = 0;
  param_5 = param_5 / iVar3;
  param_3 = DAT_180b26e1c - param_3;
  if (3 < param_5) {
    pfVar11 = (float *)(param_2 + 4 + lVar16 * 4);
    lVar13 = (longlong)(iVar3 * 2);
    pfVar9 = (float *)(param_8 + lVar13 * 4);
    lVar6 = param_7 * 2 - lVar16;
    lVar4 = (lVar6 * 4 - param_2) + param_1;
    lVar7 = param_7 * 3 - lVar16;
    lVar5 = (lVar7 * 4 - param_2) + param_1;
    lVar8 = (param_1 + lVar16 * -4) - param_2;
    uVar2 = (param_5 - 4U >> 2) + 1;
    local_98 = (ulonglong)uVar2;
    iVar15 = uVar2 * 4;
    do {
      fVar17 = pfVar9[-lVar13] * pfVar9[-lVar13];
      fVar19 = (*(float *)(lVar8 + -4 + (longlong)pfVar11) - *(float *)(lVar8 + (longlong)pfVar11))
               * fVar1 * ((fVar18 - fVar17) * param_3 + fVar17 * param_4);
      fVar17 = pfVar11[-lVar16];
      pfVar11[-1 - lVar16] = pfVar11[-1 - lVar16] - fVar19;
      pfVar11[-lVar16] = fVar19 + fVar17;
      fVar17 = pfVar9[iVar3 - lVar13] * pfVar9[iVar3 - lVar13];
      fVar17 = (*(float *)((param_1 - param_2) + -4 + (longlong)pfVar11) -
               *(float *)((param_1 - param_2) + (longlong)pfVar11)) * fVar1 *
               ((fVar18 - fVar17) * param_3 + fVar17 * param_4);
      pfVar11[-1] = pfVar11[-1] - fVar17;
      *pfVar11 = fVar17 + *pfVar11;
      fVar17 = *pfVar9 * *pfVar9;
      fVar17 = (*(float *)(lVar4 + -4 + (longlong)pfVar11) - *(float *)(lVar4 + (longlong)pfVar11))
               * fVar1 * ((fVar18 - fVar17) * param_3 + fVar17 * param_4);
      pfVar11[lVar6 + -1] = pfVar11[lVar6 + -1] - fVar17;
      pfVar11[lVar6] = fVar17 + pfVar11[lVar6];
      pfVar12 = pfVar9 + (iVar3 * 3 - lVar13);
      pfVar9 = pfVar9 + iVar3 * 4;
      fVar17 = *pfVar12 * *pfVar12;
      fVar17 = (*(float *)((longlong)pfVar11 + lVar5 + -4) - *(float *)(lVar5 + (longlong)pfVar11))
               * fVar1 * ((fVar18 - fVar17) * param_3 + fVar17 * param_4);
      pfVar11[lVar7 + -1] = pfVar11[lVar7 + -1] - fVar17;
      pfVar11[lVar7] = fVar17 + pfVar11[lVar7];
      pfVar11 = pfVar11 + param_7 * 4;
      local_98 = local_98 - 1;
    } while (local_98 != 0);
  }
  if (iVar15 < param_5) {
    uVar10 = (ulonglong)(uint)(param_5 - iVar15);
    pfVar9 = (float *)(param_8 + (longlong)(iVar15 * iVar3) * 4);
    pfVar11 = (float *)(param_2 + ((longlong)(iVar15 * param_7) + 1) * 4);
    iVar15 = iVar15 + (param_5 - iVar15);
    do {
      fVar17 = *pfVar9;
      pfVar9 = pfVar9 + iVar3;
      fVar17 = fVar17 * fVar17;
      fVar17 = (*(float *)((param_1 - param_2) + -4 + (longlong)pfVar11) -
               *(float *)((param_1 - param_2) + (longlong)pfVar11)) * fVar1 *
               ((fVar18 - fVar17) * param_3 + fVar17 * param_4);
      pfVar11[-1] = pfVar11[-1] - fVar17;
      *pfVar11 = fVar17 + *pfVar11;
      pfVar11 = pfVar11 + param_7;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  if (iVar15 < param_6) {
    if (3 < param_6 - iVar15) {
      iVar3 = param_7 * 4;
      lVar16 = param_1 - param_2;
      pfVar9 = (float *)(param_2 + ((longlong)(iVar15 * param_7) + 1) * 4);
      pfVar11 = (float *)(param_2 + ((longlong)((iVar15 + 3) * param_7) + 1) * 4);
      pfVar12 = (float *)(param_2 + ((longlong)((iVar15 + 2) * param_7) + 1) * 4);
      uVar2 = ((param_6 - iVar15) - 4U >> 2) + 1;
      uVar10 = (ulonglong)uVar2;
      pfVar14 = (float *)(param_2 + ((longlong)((iVar15 + 1) * param_7) + 1) * 4);
      iVar15 = iVar15 + uVar2 * 4;
      do {
        fVar18 = (*(float *)(lVar16 + -4 + (longlong)pfVar9) - *(float *)(lVar16 + (longlong)pfVar9)
                 ) * fVar1 * param_4;
        pfVar9[-1] = pfVar9[-1] - fVar18;
        *pfVar9 = fVar18 + *pfVar9;
        pfVar9 = pfVar9 + iVar3;
        fVar18 = (*(float *)(lVar16 + -4 + (longlong)pfVar14) -
                 *(float *)((longlong)pfVar14 + lVar16)) * fVar1 * param_4;
        pfVar14[-1] = pfVar14[-1] - fVar18;
        *pfVar14 = fVar18 + *pfVar14;
        pfVar14 = pfVar14 + iVar3;
        fVar18 = (*(float *)(lVar16 + -4 + (longlong)pfVar12) -
                 *(float *)((longlong)pfVar12 + lVar16)) * fVar1 * param_4;
        pfVar12[-1] = pfVar12[-1] - fVar18;
        *pfVar12 = fVar18 + *pfVar12;
        pfVar12 = pfVar12 + iVar3;
        fVar18 = (*(float *)(lVar16 + -4 + (longlong)pfVar11) -
                 *(float *)((longlong)pfVar11 + lVar16)) * fVar1 * param_4;
        pfVar11[-1] = pfVar11[-1] - fVar18;
        *pfVar11 = fVar18 + *pfVar11;
        pfVar11 = pfVar11 + iVar3;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    if (iVar15 < param_6) {
      pfVar9 = (float *)(param_2 + ((longlong)(iVar15 * param_7) + 1) * 4);
      lVar16 = (longlong)(param_6 - iVar15);
      do {
        fVar18 = (*(float *)((param_1 - param_2) + -4 + (longlong)pfVar9) -
                 *(float *)((param_1 - param_2) + (longlong)pfVar9)) * fVar1 * param_4;
        pfVar9[-1] = pfVar9[-1] - fVar18;
        *pfVar9 = fVar18 + *pfVar9;
        pfVar9 = pfVar9 + param_7;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
  }
  return;
}




/* FUN_1807d5500 @ 0x1807d5500 */

ulonglong FUN_1807d5500(longlong param_1,int param_2,int param_3)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (param_2 == 0) {
    param_2 = *(int *)(param_1 + 0x90) / 400;
  }
  uVar1 = *(uint *)(param_1 + 0xa4);
  uVar2 = (ulonglong)uVar1;
  if (uVar1 == 0xfffffc18) {
    return (ulonglong)
           (uint)((*(int *)(param_1 + 0x90) * 0x3c) / param_2 +
                 *(int *)(param_1 + 0x70) * *(int *)(param_1 + 0x90));
  }
  if (uVar1 == 0xffffffff) {
    uVar2 = (longlong)(*(int *)(param_1 + 0x90) * param_3 * 8) / (longlong)param_2 & 0xffffffff;
  }
  return uVar2;
}




/* FUN_1807d5570 @ 0x1807d5570 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */

int FUN_1807d5570(longlong param_1,byte *param_2,int param_3,undefined2 *param_4,int param_5,
                 int param_6)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  float *pfVar9;
  undefined1 *puVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  undefined8 uStack_90;
  undefined1 auStack_88 [32];
  int aiStack_68 [6];
  undefined8 local_50;
  undefined4 local_48 [4];
  float local_38 [2];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)local_38;
  if (param_5 < 1) {
    iVar5 = -1;
    puVar10 = auStack_88;
    goto LAB_1807d56f3;
  }
  iVar5 = param_5;
  if (((param_2 == (byte *)0x0) || (param_3 < 1)) || (param_6 != 0)) {
LAB_1807d562c:
    uVar7 = (longlong)(iVar5 * *(int *)(param_1 + 8)) * 4;
    uVar6 = uVar7 + 0xf;
    if (uVar6 <= uVar7) {
      uVar6 = 0xffffffffffffff0;
    }
    uStack_90 = 0x1807d5656;
    lVar1 = -(uVar6 & 0xfffffffffffffff0);
    iVar11 = 0;
    *(undefined4 *)((longlong)local_48 + lVar1) = 1;
    pfVar9 = (float *)((longlong)local_38 + lVar1);
    *(undefined8 *)((longlong)&local_50 + lVar1) = 0;
    *(undefined4 *)((longlong)aiStack_68 + lVar1 + 0x10) = 0;
    *(int *)((longlong)aiStack_68 + lVar1 + 8) = param_6;
    *(int *)((longlong)aiStack_68 + lVar1) = iVar5;
    *(undefined8 *)(auStack_88 + lVar1 + -8) = 0x1807d568a;
    iVar5 = FUN_1807d6290(param_1,param_2,param_3,pfVar9);
    fVar4 = DAT_180b27504;
    fVar3 = DAT_180a320fc;
    fVar2 = DAT_180a320ec;
    puVar10 = auStack_88 + lVar1;
    if ((0 < iVar5) && (puVar10 = auStack_88 + lVar1, 0 < iVar5 * *(int *)(param_1 + 8))) {
      do {
        fVar12 = *pfVar9 * fVar2;
        fVar13 = fVar3;
        if ((fVar3 < fVar12) && (fVar13 = fVar12, fVar4 <= fVar12)) {
          fVar13 = fVar4;
        }
        iVar11 = iVar11 + 1;
        pfVar9 = pfVar9 + 1;
        *param_4 = (short)(int)ROUND(fVar13);
        param_4 = param_4 + 1;
        puVar10 = auStack_88 + lVar1;
      } while (iVar11 < iVar5 * *(int *)(param_1 + 8));
    }
  }
  else {
    iVar11 = *(int *)(param_1 + 0xc);
    if ((*param_2 & 3) == 0) {
      uVar8 = 1;
LAB_1807d55fd:
      uStack_90 = 0x1807d5607;
      iVar5 = FUN_1807e8a70(param_2,iVar11);
      iVar5 = iVar5 * uVar8;
      if (iVar5 * 0x19 <= iVar11 * 3) goto LAB_1807d561a;
    }
    else {
      if ((*param_2 & 3) != 3) {
        uVar8 = 2;
        goto LAB_1807d55fd;
      }
      if (1 < param_3) {
        uVar8 = param_2[1] & 0x3f;
        goto LAB_1807d55fd;
      }
      iVar5 = -4;
LAB_1807d561a:
      if (0 < iVar5) {
        if (param_5 < iVar5) {
          iVar5 = param_5;
        }
        goto LAB_1807d562c;
      }
    }
    iVar5 = -4;
    puVar10 = auStack_88;
  }
LAB_1807d56f3:
  *(undefined8 *)(puVar10 + -8) = 0x1807d56ff;
  return iVar5;
}




/* FUN_1807d5720 @ 0x1807d5720 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1807d5720(int *param_1,ulonglong param_2,int param_3,float *param_4,float param_5,
                       int param_6)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  uint uVar14;
  short *psVar15;
  float *pfVar16;
  longlong lVar17;
  longlong lVar18;
  int iVar19;
  longlong lVar20;
  undefined1 *puVar21;
  float fVar22;
  undefined8 uVar23;
  short *psVar24;
  ulonglong uVar25;
  float fVar26;
  undefined4 uVar27;
  ulonglong uVar28;
  int iVar29;
  double dVar30;
  undefined8 uStack_110;
  undefined1 auStack_108 [32];
  float local_e8 [2];
  longlong local_e0;
  longlong local_d8;
  int local_d0 [2];
  float local_c8;
  int iStack_c4;
  int local_c0;
  int iStack_bc;
  int local_b8 [2];
  longlong local_b0;
  int local_a8;
  int local_a4;
  float local_a0;
  int iStack_9c;
  uint local_98 [2];
  ulonglong local_90;
  int local_88;
  float local_84;
  longlong local_80;
  short *local_78;
  longlong local_70;
  undefined1 local_68 [8];
  int local_60;
  int local_50;
  uint local_48;
  ulonglong local_30;
  float fVar9;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)&local_c8;
  local_84 = 0.0;
  local_80 = 0;
  local_70 = (longlong)param_1[1] + (longlong)param_1;
  local_a4 = 0;
  local_b0 = (longlong)*param_1 + (longlong)param_1;
  iStack_bc = 0;
  iStack_9c = 0;
  local_a8 = 0;
  local_98[0] = 0;
  fVar6 = (float)(param_1[3] / 0x32);
  fVar26 = (float)((int)fVar6 >> 1);
  local_c8 = (float)((int)fVar6 >> 2);
  iVar29 = (int)fVar6 >> 3;
  if ((int)param_5 < iVar29) {
    uVar13 = 0xfffffffe;
    puVar21 = auStack_108;
    goto LAB_1807d625a;
  }
  fVar22 = (float)((param_1[3] / 0x19) * 3);
  if ((int)fVar22 <= (int)param_5) {
    param_5 = fVar22;
  }
  uVar28 = (ulonglong)(uint)param_5;
  iStack_c4 = param_3;
  if (param_3 < 2) {
    local_90 = 0;
    if (param_1[0x10] <= (int)param_5) {
      uVar28 = (ulonglong)(uint)param_1[0x10];
    }
LAB_1807d5848:
    local_c0 = param_1[0xf];
    param_5 = (float)uVar28;
    uVar13 = uVar28;
    if (local_c0 == 0) {
      uVar28 = local_90 & 0xffffffff;
      puVar21 = auStack_108;
      if (0 < param_1[2] * (int)param_5) {
        do {
          *param_4 = (float)local_90;
          param_4 = param_4 + 1;
          uVar14 = (int)uVar28 + 1;
          uVar28 = (ulonglong)uVar14;
          puVar21 = auStack_108;
        } while ((int)uVar14 < param_1[2] * (int)param_5);
      }
      goto LAB_1807d625a;
    }
    uVar25 = local_90;
    if ((int)fVar6 < (int)param_5) {
      do {
        local_e0._0_4_ = (undefined4)uVar25;
        local_e8[0] = fVar6;
        if ((int)param_5 < (int)fVar6) {
          local_e8[0] = param_5;
        }
        uStack_110 = 0x1807d58b3;
        uVar13 = FUN_1807d5720(param_1,0,0,param_4);
        iVar29 = (int)uVar13;
        puVar21 = auStack_108;
        if (iVar29 < 0) break;
        param_5 = (float)((int)param_5 - iVar29);
        uVar25 = 0;
        param_4 = param_4 + param_1[2] * iVar29;
        uVar13 = uVar28;
        puVar21 = auStack_108;
      } while (0 < (int)param_5);
      goto LAB_1807d625a;
    }
    fVar22 = param_5;
    if (((((int)param_5 < (int)fVar6) && (fVar22 = fVar26, (int)param_5 <= (int)fVar26)) &&
        (fVar22 = param_5, local_c0 != 1000)) &&
       (((int)local_c8 < (int)param_5 && ((int)param_5 < (int)fVar26)))) {
      fVar22 = local_c8;
    }
  }
  else {
    local_90 = param_2;
    if (param_2 == 0) goto LAB_1807d5848;
    local_c0 = param_1[0xe];
    fVar22 = (float)param_1[0x10];
    uStack_110 = 0x1807d5838;
    FUN_1807e86e0(local_68,param_2,param_3);
  }
  fVar9 = local_c8;
  iVar10 = 0;
  local_88 = 0;
  iVar8 = local_88;
  if ((local_90 != 0) && (iVar11 = param_1[0xf], 0 < iVar11)) {
    if (local_c0 == 0x3ea) {
      if ((iVar11 != 0x3ea) && (param_1[0x11] == 0)) {
LAB_1807d592b:
        local_a4 = 1;
        iVar8 = param_1[2] * (int)local_c8;
        if (local_c0 == 0x3ea) {
          iVar10 = param_1[2] * (int)local_c8;
          iVar8 = local_88;
        }
      }
    }
    else if (iVar11 == 0x3ea) goto LAB_1807d592b;
  }
  local_88 = iVar8;
  uVar13 = (longlong)iVar10 * 4 + 0xf;
  if (uVar13 <= (ulonglong)((longlong)iVar10 * 4)) {
    uVar13 = 0xffffffffffffff0;
  }
  uStack_110 = 0x1807d5974;
  lVar2 = -(uVar13 & 0xfffffffffffffff0);
  if ((local_a4 != 0) && (local_c0 == 0x3ea)) {
    *(undefined4 *)((longlong)&local_e0 + lVar2) = 0;
    fVar7 = fVar22;
    if ((int)fVar9 < (int)fVar22) {
      fVar7 = local_c8;
    }
    *(float *)((longlong)local_e8 + lVar2) = fVar7;
    local_80 = (longlong)&local_c8 + lVar2;
    *(undefined8 *)(auStack_108 + lVar2 + -8) = 0x1807d59af;
    FUN_1807d5720(param_1,0);
  }
  iVar10 = local_c0;
  if ((int)param_5 < (int)fVar22) {
    uVar13 = 0xffffffff;
    puVar21 = auStack_108 + lVar2;
    goto LAB_1807d625a;
  }
  if (local_c0 == 0x3ea) {
    iVar8 = 0;
  }
  else {
    fVar9 = fVar22;
    if ((int)fVar22 < (int)fVar26) {
      fVar9 = fVar26;
    }
    iVar8 = (int)fVar9 * param_1[2];
  }
  uVar13 = (longlong)iVar8 * 2 + 0xf;
  if (uVar13 <= (ulonglong)((longlong)iVar8 * 2)) {
    uVar13 = 0xffffffffffffff0;
  }
  *(undefined8 *)(auStack_108 + lVar2 + -8) = 0x1807d5a00;
  lVar4 = local_70;
  lVar3 = -(uVar13 & 0xfffffffffffffff0);
  psVar24 = (short *)((longlong)&local_c8 + lVar3 + lVar2);
  local_78 = psVar24;
  if (iVar10 != 0x3ea) {
    if (param_1[0xf] == 0x3ea) {
      *(undefined8 *)(auStack_108 + lVar3 + lVar2 + -8) = 0x1807d5a2b;
      FUN_1807ea260(lVar4);
    }
    iVar8 = ((int)fVar22 * 1000) / param_1[3];
    if (iVar8 < 10) {
      iVar8 = 10;
    }
    param_1[8] = iVar8;
    if (local_90 == 0) {
      local_b8[0] = 1;
    }
    else {
      param_1[5] = param_1[0xc];
      if (iVar10 == 1000) {
        if (param_1[0xd] == 0x44d) {
          local_b8[0] = param_6 * 2;
          param_1[7] = 8000;
        }
        else {
          iVar10 = 16000;
          if (param_1[0xd] == 0x44e) {
            iVar10 = 12000;
          }
          local_b8[0] = param_6 * 2;
          param_1[7] = iVar10;
        }
      }
      else {
        param_1[7] = 16000;
        local_b8[0] = param_6 * 2;
      }
    }
    iVar8 = 0;
    do {
      iVar10 = local_b8[0];
      *(int *)((longlong)local_d0 + lVar3 + lVar2) = param_1[0xb];
      lVar4 = local_70;
      *(float **)((longlong)&local_d8 + lVar3 + lVar2) = &local_a0;
      *(short **)((longlong)&local_e0 + lVar3 + lVar2) = psVar24;
      *(undefined1 **)((longlong)local_e8 + lVar3 + lVar2) = local_68;
      *(undefined8 *)(auStack_108 + lVar3 + lVar2 + -8) = 0x1807d5aec;
      iVar10 = FUN_1807e97b0(lVar4,param_1 + 4,iVar10,iVar8 == 0);
      if (iVar10 != 0) {
        if (local_b8[0] == 0) {
          uVar13 = 0xfffffffd;
          puVar21 = auStack_108 + lVar3 + lVar2;
          goto LAB_1807d625a;
        }
        iVar10 = 0;
        psVar15 = psVar24;
        local_a0 = fVar22;
        if (0 < param_1[2] * (int)fVar22) {
          do {
            *psVar15 = 0;
            iVar10 = iVar10 + 1;
            psVar15 = psVar15 + 1;
          } while (iVar10 < param_1[2] * (int)fVar22);
        }
      }
      iVar8 = iVar8 + (int)local_a0;
      psVar24 = psVar24 + param_1[2] * (int)local_a0;
      iVar10 = local_c0;
    } while (iVar8 < (int)fVar22);
  }
  if (((param_6 == 0) && (iVar10 != 0x3ea)) && (local_90 != 0)) {
    iVar8 = 0x1f;
    if (local_48 != 0) {
      for (; local_48 >> iVar8 == 0; iVar8 = iVar8 + -1) {
      }
    }
    iVar11 = 0;
    if (param_1[0xe] == 0x3e9) {
      iVar11 = 0x14;
    }
    if ((iVar11 - iVar8) + local_50 + 0x10 <= iStack_c4 * 8) {
      if (iVar10 == 0x3e9) {
        *(undefined8 *)(auStack_108 + lVar3 + lVar2 + -8) = 0x1807d5bc6;
        iVar8 = FUN_1807e85b0(local_68,0xc);
      }
      else {
        iVar8 = 1;
      }
      iStack_bc = iVar8;
      if (iVar8 != 0) {
        *(undefined8 *)(auStack_108 + lVar3 + lVar2 + -8) = 0x1807d5bec;
        local_a8 = FUN_1807e85b0(local_68,1);
        if (iVar10 == 0x3e9) {
          *(undefined8 *)(auStack_108 + lVar3 + lVar2 + -8) = 0x1807d5c06;
          iVar11 = FUN_1807e87e0(local_68,0x100);
          iVar11 = iVar11 + 2;
        }
        else {
          iVar11 = 0x1f;
          if (local_48 != 0) {
            for (; local_48 >> iVar11 == 0; iVar11 = iVar11 + -1) {
            }
          }
          iVar11 = iStack_c4 - ((local_50 - iVar11) + 6 >> 3);
        }
        iVar12 = iStack_c4 - iVar11;
        iVar19 = 0x1f;
        if (local_48 != 0) {
          for (; local_48 >> iVar19 == 0; iVar19 = iVar19 + -1) {
          }
        }
        iStack_c4 = 0;
        iVar1 = iVar12 * 8;
        iVar19 = (local_50 - iVar19) + -1;
        iStack_9c = iStack_c4;
        if (iVar19 <= iVar1) {
          iStack_9c = iVar11;
        }
        local_60 = local_60 - iStack_9c;
        iStack_bc = iStack_c4;
        if (iVar19 <= iVar1) {
          iStack_c4 = iVar12;
          iStack_bc = iVar8;
        }
      }
    }
  }
  lVar4 = local_b0;
  uVar27 = 0x11;
  if (iVar10 == 0x3ea) {
    uVar27 = 0;
  }
  uVar23 = 0x15;
  iVar10 = param_1[0xd];
  if (iVar10 == 0x44d) {
    uVar23 = 0xd;
  }
  else if (0x44d < iVar10) {
    if (iVar10 < 0x450) {
      uVar23 = 0x11;
    }
    else if (iVar10 == 0x450) {
      uVar23 = 0x13;
    }
  }
  *(undefined8 *)(auStack_108 + lVar3 + lVar2 + -8) = 0x1807d5cd0;
  FUN_1807e8300(lVar4,0x271c,uVar23);
  lVar4 = local_b0;
  iVar10 = param_1[0xc];
  *(undefined8 *)(auStack_108 + lVar3 + lVar2 + -8) = 0x1807d5ce2;
  FUN_1807e8300(lVar4,0x2718,iVar10);
  iVar11 = iStack_bc;
  iVar10 = 0;
  iVar8 = 0;
  if (iStack_bc == 0) {
    iVar10 = local_a4;
    iVar8 = local_88;
  }
  uVar13 = (longlong)iVar8 * 4 + 0xf;
  if (uVar13 <= (ulonglong)((longlong)iVar8 * 4)) {
    uVar13 = 0xffffffffffffff0;
  }
  local_a4 = iVar10;
  *(undefined8 *)(auStack_108 + lVar3 + lVar2 + -8) = 0x1807d5d1b;
  fVar26 = local_c8;
  lVar4 = -(uVar13 & 0xfffffffffffffff0);
  if ((iVar10 != 0) && (local_c0 != 0x3ea)) {
    fVar9 = fVar22;
    if ((int)local_c8 < (int)fVar22) {
      fVar9 = local_c8;
    }
    local_80 = (longlong)&local_c8 + lVar4 + lVar3 + lVar2;
    *(undefined4 *)((longlong)&local_e0 + lVar4 + lVar3 + lVar2) = 0;
    *(float *)((longlong)local_e8 + lVar4 + lVar3 + lVar2) = fVar9;
    *(undefined8 *)(auStack_108 + lVar4 + lVar3 + lVar2 + -8) = 0x1807d5d58;
    FUN_1807d5720(param_1,0,0);
    iVar11 = iStack_bc;
  }
  if (iVar11 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = param_1[2] * (int)fVar26;
  }
  uVar13 = (longlong)iVar10 * 4 + 0xf;
  if (uVar13 <= (ulonglong)((longlong)iVar10 * 4)) {
    uVar13 = 0xffffffffffffff0;
  }
  *(undefined8 *)(auStack_108 + lVar4 + lVar3 + lVar2 + -8) = 0x1807d5d91;
  lVar17 = local_b0;
  lVar5 = -(uVar13 & 0xfffffffffffffff0);
  lVar18 = (longlong)&local_c8 + lVar5 + lVar4 + lVar3 + lVar2;
  if ((iVar11 != 0) && (local_a8 != 0)) {
    *(undefined8 *)(auStack_108 + lVar5 + lVar4 + lVar3 + lVar2 + -8) = 0x1807d5db5;
    FUN_1807e8300(lVar17,0x271a,0);
    iVar10 = iStack_9c;
    lVar17 = local_b0;
    lVar20 = (longlong)iStack_c4 + local_90;
    *(undefined4 *)((longlong)&local_d8 + lVar5 + lVar4 + lVar3 + lVar2) = 0;
    *(undefined8 *)((longlong)&local_e0 + lVar5 + lVar4 + lVar3 + lVar2) = 0;
    *(float *)((longlong)local_e8 + lVar5 + lVar4 + lVar3 + lVar2) = local_c8;
    *(undefined8 *)(auStack_108 + lVar5 + lVar4 + lVar3 + lVar2 + -8) = 0x1807d5ddf;
    FUN_1807e6110(lVar17,lVar20,iVar10,lVar18);
    lVar17 = local_b0;
    *(undefined8 *)(auStack_108 + lVar5 + lVar4 + lVar3 + lVar2 + -8) = 0x1807d5df1;
    FUN_1807e8300(lVar17,0xfbf,local_98);
  }
  lVar17 = local_b0;
  *(undefined8 *)(auStack_108 + lVar5 + lVar4 + lVar3 + lVar2 + -8) = 0x1807d5e02;
  FUN_1807e8300(lVar17,0x271a,uVar27);
  lVar17 = local_b0;
  if (local_c0 == 1000) {
    iVar10 = 0;
    local_b8[0] = CONCAT22(local_b8[0]._2_2_,0xffff);
    pfVar16 = param_4;
    if (0 < param_1[2] * (int)fVar22) {
      do {
        *pfVar16 = 0.0;
        iVar10 = iVar10 + 1;
        pfVar16 = pfVar16 + 1;
      } while (iVar10 < param_1[2] * (int)fVar22);
    }
    if ((param_1[0xf] == 0x3e9) && (((iStack_bc == 0 || (local_a8 == 0)) || (param_1[0x11] == 0))))
    {
      *(undefined8 *)(auStack_108 + lVar5 + lVar4 + lVar3 + lVar2 + -8) = 0x1807d5ef2;
      FUN_1807e8300(lVar17,0x271a,0);
      *(undefined4 *)((longlong)&local_d8 + lVar5 + lVar4 + lVar3 + lVar2) = 0;
      *(undefined8 *)((longlong)&local_e0 + lVar5 + lVar4 + lVar3 + lVar2) = 0;
      *(int *)((longlong)local_e8 + lVar5 + lVar4 + lVar3 + lVar2) = iVar29;
      *(undefined8 *)(auStack_108 + lVar5 + lVar4 + lVar3 + lVar2 + -8) = 0x1807d5f16;
      FUN_1807e6110(lVar17,local_b8,2,param_4);
    }
LAB_1807d5f1c:
    fVar6 = DAT_180b2682c;
    iVar10 = 0;
    pfVar16 = param_4;
    psVar24 = local_78;
    if (0 < param_1[2] * (int)fVar22) {
      do {
        iVar10 = iVar10 + 1;
        *pfVar16 = (float)(int)*psVar24 * fVar6 + *pfVar16;
        pfVar16 = pfVar16 + 1;
        psVar24 = psVar24 + 1;
      } while (iVar10 < param_1[2] * (int)fVar22);
    }
  }
  else {
    fVar26 = fVar22;
    if ((int)fVar6 < (int)fVar22) {
      fVar26 = fVar6;
    }
    if (((local_c0 != param_1[0xf]) && (0 < param_1[0xf])) && (param_1[0x11] == 0)) {
      *(undefined8 *)(auStack_108 + lVar5 + lVar4 + lVar3 + lVar2 + -8) = 0x1807d5e39;
      FUN_1807e8300(lVar17,0xfbc);
    }
    iVar10 = iStack_c4;
    uVar13 = local_90;
    if (param_6 != 0) {
      uVar13 = 0;
    }
    *(undefined4 *)((longlong)&local_d8 + lVar5 + lVar4 + lVar3 + lVar2) = 0;
    *(undefined1 **)((longlong)&local_e0 + lVar5 + lVar4 + lVar3 + lVar2) = local_68;
    *(float *)((longlong)local_e8 + lVar5 + lVar4 + lVar3 + lVar2) = fVar26;
    *(undefined8 *)(auStack_108 + lVar5 + lVar4 + lVar3 + lVar2 + -8) = 0x1807d5e74;
    local_84 = (float)FUN_1807e6110(lVar17,uVar13,iVar10,param_4);
    if (local_c0 != 0x3ea) goto LAB_1807d5f1c;
  }
  *(undefined8 *)(auStack_108 + lVar5 + lVar4 + lVar3 + lVar2 + -8) = 0x1807d5f7c;
  FUN_1807e8300(lVar17,0x271f,&local_78);
  uVar23 = *(undefined8 *)(local_78 + 0x24);
  if (iStack_bc != 0) {
    if (local_a8 == 0) {
      *(undefined8 *)(auStack_108 + lVar5 + lVar4 + lVar3 + lVar2 + -8) = 0x1807d5fa5;
      FUN_1807e8300(lVar17,0xfbc);
      *(undefined8 *)(auStack_108 + lVar5 + lVar4 + lVar3 + lVar2 + -8) = 0x1807d5fb5;
      FUN_1807e8300(lVar17,0x271a,0);
      iVar10 = iStack_9c;
      lVar20 = (longlong)iStack_c4 + local_90;
      *(undefined4 *)((longlong)&local_d8 + lVar5 + lVar4 + lVar3 + lVar2) = 0;
      *(undefined8 *)((longlong)&local_e0 + lVar5 + lVar4 + lVar3 + lVar2) = 0;
      *(float *)((longlong)local_e8 + lVar5 + lVar4 + lVar3 + lVar2) = local_c8;
      *(undefined8 *)(auStack_108 + lVar5 + lVar4 + lVar3 + lVar2 + -8) = 0x1807d5fde;
      FUN_1807e6110(lVar17,lVar20,iVar10,lVar18);
      *(undefined8 *)(auStack_108 + lVar5 + lVar4 + lVar3 + lVar2 + -8) = 0x1807d5fef;
      FUN_1807e8300(lVar17,0xfbf,local_98);
      iVar10 = param_1[2];
      *(int *)((longlong)&local_d8 + lVar5 + lVar4 + lVar3 + lVar2) = param_1[3];
      *(undefined8 *)((longlong)&local_e0 + lVar5 + lVar4 + lVar3 + lVar2) = uVar23;
      *(int *)((longlong)local_e8 + lVar5 + lVar4 + lVar3 + lVar2) = iVar10;
      *(undefined8 *)(auStack_108 + lVar5 + lVar4 + lVar3 + lVar2 + -8) = 0x1807d602b;
      FUN_1807d68c0(param_4 + ((int)fVar22 - iVar29) * iVar10,
                    lVar18 + (longlong)(iVar10 * iVar29) * 4,
                    param_4 + ((int)fVar22 - iVar29) * iVar10,iVar29);
    }
    else {
      iVar10 = param_1[2];
      iVar8 = 0;
      if (0 < iVar10) {
        do {
          iVar11 = 0;
          if (3 < iVar29) {
            iVar10 = 2;
            do {
              iVar19 = param_1[2] * iVar11;
              iVar11 = iVar11 + 4;
              lVar17 = (longlong)(iVar19 + iVar8);
              param_4[lVar17] = *(float *)(lVar18 + lVar17 * 4);
              lVar17 = (longlong)((iVar10 + -1) * param_1[2] + iVar8);
              param_4[lVar17] = *(float *)(lVar18 + lVar17 * 4);
              lVar17 = (longlong)(param_1[2] * iVar10 + iVar8);
              param_4[lVar17] = *(float *)(lVar18 + lVar17 * 4);
              iVar19 = iVar10 + 1;
              iVar10 = iVar10 + 4;
              lVar17 = (longlong)(iVar19 * param_1[2] + iVar8);
              param_4[lVar17] = *(float *)(lVar18 + lVar17 * 4);
            } while (iVar11 < iVar29 + -3);
            iVar10 = param_1[2];
          }
          if (iVar11 < iVar29) {
            do {
              iVar10 = param_1[2] * iVar11;
              iVar11 = iVar11 + 1;
              lVar17 = (longlong)(iVar10 + iVar8);
              param_4[lVar17] = *(float *)(lVar18 + lVar17 * 4);
            } while (iVar11 < iVar29);
            iVar10 = param_1[2];
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar10);
      }
      *(int *)((longlong)&local_d8 + lVar5 + lVar4 + lVar3 + lVar2) = param_1[3];
      *(undefined8 *)((longlong)&local_e0 + lVar5 + lVar4 + lVar3 + lVar2) = uVar23;
      *(int *)((longlong)local_e8 + lVar5 + lVar4 + lVar3 + lVar2) = iVar10;
      *(undefined8 *)(auStack_108 + lVar5 + lVar4 + lVar3 + lVar2 + -8) = 0x1807d619e;
      FUN_1807d68c0(lVar18 + (longlong)(iVar10 * iVar29) * 4,param_4 + iVar10 * iVar29,
                    param_4 + iVar10 * iVar29,iVar29);
    }
  }
  lVar18 = local_80;
  if (local_a4 != 0) {
    iVar10 = param_1[2];
    if ((int)fVar22 < (int)local_c8) {
      *(int *)((longlong)&local_d8 + lVar5 + lVar4 + lVar3 + lVar2) = param_1[3];
      *(undefined8 *)((longlong)&local_e0 + lVar5 + lVar4 + lVar3 + lVar2) = uVar23;
      *(int *)((longlong)local_e8 + lVar5 + lVar4 + lVar3 + lVar2) = iVar10;
      pfVar16 = param_4;
    }
    else {
      iVar8 = 0;
      if (0 < iVar10 * iVar29) {
        pfVar16 = param_4;
        do {
          iVar8 = iVar8 + 1;
          *pfVar16 = *(float *)((local_80 - (longlong)param_4) + (longlong)pfVar16);
          pfVar16 = pfVar16 + 1;
          iVar10 = param_1[2];
        } while (iVar8 < iVar10 * iVar29);
      }
      *(int *)((longlong)&local_d8 + lVar5 + lVar4 + lVar3 + lVar2) = param_1[3];
      *(undefined8 *)((longlong)&local_e0 + lVar5 + lVar4 + lVar3 + lVar2) = uVar23;
      *(int *)((longlong)local_e8 + lVar5 + lVar4 + lVar3 + lVar2) = iVar10;
      lVar18 = lVar18 + (longlong)(iVar10 * iVar29) * 4;
      pfVar16 = param_4 + iVar10 * iVar29;
    }
    *(undefined8 *)(auStack_108 + lVar5 + lVar4 + lVar3 + lVar2 + -8) = 0x1807d61c6;
    FUN_1807d68c0(lVar18,pfVar16,pfVar16,iVar29);
  }
  iVar29 = param_1[10];
  if (iVar29 != 0) {
    *(undefined8 *)(auStack_108 + lVar5 + lVar4 + lVar3 + lVar2 + -8) = 0x1807d61ec;
    dVar30 = exp((double)((float)iVar29 * _DAT_180a32100) * DAT_180b26fd0);
    iVar29 = 0;
    if (0 < param_1[2] * (int)fVar22) {
      do {
        iVar29 = iVar29 + 1;
        *param_4 = (float)dVar30 * *param_4;
        param_4 = param_4 + 1;
      } while (iVar29 < param_1[2] * (int)fVar22);
    }
  }
  if (iStack_c4 < 2) {
    local_98[0] = 0;
  }
  else {
    local_98[0] = local_48 ^ local_98[0];
  }
  param_1[0x15] = local_98[0];
  param_1[0xf] = local_c0;
  if ((iStack_bc == 0) || (iVar29 = 1, local_a8 != 0)) {
    iVar29 = 0;
  }
  param_1[0x11] = iVar29;
  if ((int)local_84 < 0) {
    fVar22 = local_84;
  }
  uVar13 = (ulonglong)(uint)fVar22;
  puVar21 = auStack_108 + lVar5 + lVar4 + lVar3 + lVar2;
LAB_1807d625a:
  *(undefined8 *)(puVar21 + -8) = 0x1807d6269;
  return uVar13;
}




/* FUN_1807d6290 @ 0x1807d6290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1807d6290(longlong param_1,byte *param_2,int param_3,longlong param_4,uint param_5,
                       uint param_6,undefined4 param_7,undefined8 param_8,int param_9)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  int iVar9;
  undefined1 auStack_128 [32];
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  int local_e8;
  undefined1 local_d8 [4];
  int local_d4;
  int local_d0;
  int local_cc;
  undefined8 local_c8;
  short local_b8 [48];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  local_c8 = param_8;
  if ((1 < param_6) ||
     ((((param_6 != 0 || (param_3 == 0)) || (param_2 == (byte *)0x0)) &&
      ((int)param_5 % (*(int *)(param_1 + 0xc) / 400) != 0)))) {
    return 0xffffffff;
  }
  local_d4 = param_3;
  if ((param_3 == 0) || (param_2 == (byte *)0x0)) {
    uVar7 = 0;
    do {
      local_100 = (short *)((ulonglong)local_100 & 0xffffffff00000000);
      local_108 = CONCAT44(local_108._4_4_,param_5 - uVar7);
      uVar4 = FUN_1807d5720(param_1,0,0,param_4 + (longlong)(int)(*(int *)(param_1 + 8) * uVar7) * 4
                           );
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      uVar7 = uVar7 + (int)uVar4;
    } while ((int)uVar7 < (int)param_5);
    *(uint *)(param_1 + 0x48) = uVar7;
    return (ulonglong)uVar7;
  }
  if (param_3 < 0) {
    return 0xffffffff;
  }
  bVar1 = *param_2;
  if ((char)bVar1 < '\0') {
    iVar9 = 0x3ea;
LAB_1807d642a:
    if ((char)bVar1 < '\0') {
      uVar7 = (bVar1 >> 5 & 3) + 0x44e;
      if (uVar7 == 0x44e) {
        uVar7 = 0x44d;
      }
      goto LAB_1807d638d;
    }
  }
  else {
    if ((bVar1 & 0x60) != 0x60) {
      iVar9 = 1000;
      goto LAB_1807d642a;
    }
    iVar9 = 0x3e9;
  }
  uVar7 = (bVar1 >> 5 & 3) + 0x44d;
  if ((bVar1 & 0x60) == 0x60) {
    uVar7 = (bVar1 & 0x10 | 0x4500) >> 4;
  }
LAB_1807d638d:
  iVar2 = FUN_1807e8a70(param_2,*(undefined4 *)(param_1 + 0xc));
  local_d0 = ((*param_2 & 4) != 0) + 1;
  local_f0 = local_c8;
  local_f8 = &local_cc;
  local_100 = local_b8;
  local_108 = 0;
  uVar3 = FUN_1807e8b00(param_2,local_d4,param_7,local_d8);
  if ((int)uVar3 < 0) {
    uVar4 = (ulonglong)uVar3;
  }
  else {
    param_2 = param_2 + local_cc;
    if (param_6 == 0) {
      if ((int)param_5 < (int)(uVar3 * iVar2)) {
        uVar4 = 0xfffffffe;
      }
      else {
        *(int *)(param_1 + 0x38) = iVar9;
        *(uint *)(param_1 + 0x34) = uVar7;
        uVar7 = 0;
        *(int *)(param_1 + 0x30) = local_d0;
        *(int *)(param_1 + 0x40) = iVar2;
        if (0 < (int)uVar3) {
          lVar8 = 0;
          do {
            local_100 = (short *)((ulonglong)local_100 & 0xffffffff00000000);
            local_108 = CONCAT44(local_108._4_4_,param_5 - uVar7);
            uVar4 = FUN_1807d5720(param_1,param_2,(int)local_b8[lVar8],
                                  param_4 + (longlong)(int)(*(int *)(param_1 + 8) * uVar7) * 4);
            if ((int)uVar4 < 0) {
              return uVar4;
            }
            uVar7 = uVar7 + (int)uVar4;
            param_2 = param_2 + local_b8[lVar8];
            lVar8 = lVar8 + 1;
          } while (lVar8 < (int)uVar3);
        }
        *(uint *)(param_1 + 0x48) = uVar7;
        if (param_9 == 0) {
          *(undefined8 *)(param_1 + 0x4c) = 0;
          uVar4 = (ulonglong)uVar7;
        }
        else {
          FUN_1807e8ec0(param_4,uVar7,*(undefined4 *)(param_1 + 8),param_1 + 0x4c);
          uVar4 = (ulonglong)uVar7;
        }
      }
    }
    else if ((((int)param_5 < iVar2) || (iVar9 == 0x3ea)) || (*(int *)(param_1 + 0x38) == 0x3ea)) {
      local_e8 = param_9;
      local_f0 = 0;
      local_f8 = (int *)((ulonglong)local_f8._4_4_ << 0x20);
      local_100 = (short *)((ulonglong)local_100._4_4_ << 0x20);
      local_108 = CONCAT44(local_108._4_4_,param_5);
      uVar4 = FUN_1807d6290(param_1,0,0,param_4);
    }
    else {
      local_d4 = *(undefined4 *)(param_1 + 0x48);
      iVar5 = param_5 - iVar2;
      local_c8 = CONCAT44(local_c8._4_4_,iVar5);
      iVar6 = 0;
      if (iVar5 != 0) {
        local_e8 = param_9;
        local_f0 = 0;
        local_f8 = (int *)((ulonglong)local_f8._4_4_ << 0x20);
        local_100 = (short *)((ulonglong)local_100._4_4_ << 0x20);
        local_108 = CONCAT44(local_108._4_4_,iVar5);
        uVar4 = FUN_1807d6290(param_1,0,0,param_4);
        if ((int)uVar4 < 0) {
          *(int *)(param_1 + 0x48) = local_d4;
          return uVar4;
        }
        iVar6 = (int)local_c8;
      }
      *(int *)(param_1 + 0x30) = local_d0;
      local_100 = (short *)CONCAT44(local_100._4_4_,1);
      *(int *)(param_1 + 0x38) = iVar9;
      *(uint *)(param_1 + 0x34) = uVar7;
      *(int *)(param_1 + 0x40) = iVar2;
      local_108 = CONCAT44(local_108._4_4_,iVar2);
      uVar4 = FUN_1807d5720(param_1,param_2,(int)local_b8[0],
                            param_4 + (longlong)(*(int *)(param_1 + 8) * iVar6) * 4);
      if (-1 < (int)uVar4) {
        *(uint *)(param_1 + 0x48) = param_5;
        uVar4 = (ulonglong)param_5;
      }
    }
  }
  return uVar4;
}




/* FUN_1807d6660 @ 0x1807d6660 */

int * FUN_1807d6660(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *_Dst;
  longlong lVar2;
  uint local_res8 [2];
  uint local_res20 [2];
  uint local_28 [4];
  
  if (((((param_1 == 48000) || (param_1 == 24000)) || (param_1 == 16000)) ||
      ((param_1 == 12000 || (param_1 == 8000)))) && (param_2 - 1U < 2)) {
    if ((param_2 - 1U < 2) && (iVar1 = FUN_1807ea250(local_res8), iVar1 == 0)) {
      local_res8[0] = local_res8[0] + 7 & 0xfffffff8;
      iVar1 = FUN_1807e73e0(param_2);
      iVar1 = iVar1 + local_res8[0] + 0x58;
    }
    else {
      iVar1 = 0;
    }
    _Dst = malloc((longlong)iVar1);
    if (_Dst != (int *)0x0) {
      if (((((param_1 == 48000) || (param_1 == 24000)) || (param_1 == 16000)) ||
          ((param_1 == 12000 || (param_1 == 8000)))) && (param_2 - 1U < 2)) {
        if ((param_2 - 1U < 2) && (iVar1 = FUN_1807ea250(local_res20), iVar1 == 0)) {
          local_res20[0] = local_res20[0] + 7 & 0xfffffff8;
          iVar1 = FUN_1807e73e0(param_2);
          iVar1 = iVar1 + local_res20[0] + 0x58;
        }
        else {
          iVar1 = 0;
        }
        memset(_Dst,0,(longlong)iVar1);
        iVar1 = FUN_1807ea250(local_28);
        if (iVar1 == 0) {
          _Dst[1] = 0x58;
          _Dst[2] = param_2;
          _Dst[0xc] = param_2;
          _Dst[3] = param_1;
          local_28[0] = local_28[0] + 7 & 0xfffffff8;
          _Dst[6] = param_1;
          lVar2 = (longlong)(int)(local_28[0] + 0x58) + (longlong)_Dst;
          *_Dst = local_28[0] + 0x58;
          _Dst[4] = param_2;
          iVar1 = FUN_1807ea260(_Dst + 0x16);
          if (iVar1 == 0) {
            iVar1 = FUN_1807e7420(lVar2,param_1,param_2);
            if (iVar1 == 0) {
              FUN_1807e8300(lVar2,0x2720,0);
              _Dst[0xf] = 0;
              _Dst[0x10] = param_1 / 400;
              iVar1 = FUN_1807deb70();
              _Dst[0xb] = iVar1;
              iVar1 = 0;
            }
            else {
              iVar1 = -3;
            }
          }
          else {
            iVar1 = -3;
          }
        }
        else {
          iVar1 = -3;
        }
      }
      else {
        iVar1 = -1;
      }
      if (param_3 != (int *)0x0) {
        *param_3 = iVar1;
      }
      if (iVar1 == 0) {
        return _Dst;
      }
      free(_Dst);
      return (int *)0x0;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = -7;
    }
  }
  else if (param_3 != (int *)0x0) {
    *param_3 = -1;
    return (int *)0x0;
  }
  return (int *)0x0;
}




/* FUN_1807d6880 @ 0x1807d6880 */

uint FUN_1807d6880(byte *param_1,int param_2)

{
  if (param_2 < 1) {
    return 0xffffffff;
  }
  if ((*param_1 & 3) == 0) {
    return 1;
  }
  if ((*param_1 & 3) != 3) {
    return 2;
  }
  if (param_2 < 2) {
    return 0xfffffffc;
  }
  return param_1[1] & 0x3f;
}




/* FUN_1807d68c0 @ 0x1807d68c0 */

void FUN_1807d68c0(longlong param_1,longlong param_2,longlong param_3,int param_4,uint param_5,
                  longlong param_6,int param_7)

{
  float *pfVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  float *pfVar13;
  float *pfVar14;
  ulonglong uVar15;
  int iVar16;
  ulonglong uVar17;
  longlong lVar18;
  float *pfVar19;
  ulonglong uVar20;
  float fVar21;
  
  fVar5 = DAT_180b26e1c;
  uVar15 = (ulonglong)(int)param_5;
  lVar2 = (longlong)param_7;
  param_7 = 0;
  if (0 < (int)param_5) {
    pfVar19 = (float *)(uVar15 * 4 + param_2);
    uVar12 = uVar15;
    uVar20 = uVar15;
    do {
      iVar4 = (int)(48000 / lVar2);
      iVar16 = 0;
      if (3 < param_4) {
        iVar3 = (int)uVar12;
        lVar18 = (longlong)(iVar4 * 2);
        pfVar14 = (float *)(param_6 + lVar18 * 4);
        lVar11 = (longlong)(param_7 + iVar3 * 2) - uVar20;
        lVar7 = lVar11 * 4 - param_2;
        lVar8 = (longlong)(param_7 + iVar3 * 3) - uVar20;
        lVar9 = lVar8 * 4 - param_2;
        lVar10 = uVar15 * -4 - param_2;
        uVar6 = (param_4 - 4U >> 2) + 1;
        uVar12 = (ulonglong)uVar6;
        iVar16 = uVar6 * 4;
        pfVar13 = pfVar19;
        do {
          fVar21 = pfVar14[-lVar18] * pfVar14[-lVar18];
          *(float *)((longlong)pfVar13 + lVar10 + param_3) =
               (fVar5 - fVar21) * *(float *)((longlong)pfVar13 + lVar10 + param_1) +
               fVar21 * pfVar13[-uVar15];
          fVar21 = pfVar14[iVar4 - lVar18] * pfVar14[iVar4 - lVar18];
          *(float *)((param_3 - param_2) + (longlong)pfVar13) =
               (fVar5 - fVar21) * *(float *)((longlong)pfVar13 + (param_1 - param_2)) +
               fVar21 * *pfVar13;
          fVar21 = *pfVar14 * *pfVar14;
          *(float *)((longlong)pfVar13 + lVar7 + param_3) =
               (fVar5 - fVar21) * *(float *)((longlong)pfVar13 + lVar7 + param_1) +
               fVar21 * pfVar13[lVar11];
          pfVar1 = pfVar14 + (iVar4 * 3 - lVar18);
          pfVar14 = pfVar14 + iVar4 * 4;
          fVar21 = *pfVar1 * *pfVar1;
          *(float *)((longlong)pfVar13 + lVar9 + param_3) =
               (fVar5 - fVar21) * *(float *)((longlong)pfVar13 + lVar9 + param_1) +
               fVar21 * pfVar13[lVar8];
          pfVar13 = pfVar13 + iVar3 * 4;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
        uVar12 = (ulonglong)param_5;
      }
      if (iVar16 < param_4) {
        pfVar14 = (float *)(param_6 + (longlong)(iVar16 * iVar4) * 4);
        pfVar13 = (float *)(param_2 + (longlong)(iVar16 * (int)uVar12 + param_7) * 4);
        uVar17 = (ulonglong)(uint)(param_4 - iVar16);
        do {
          fVar21 = *pfVar14 * *pfVar14;
          pfVar14 = pfVar14 + iVar4;
          *(float *)((param_3 - param_2) + (longlong)pfVar13) =
               (fVar5 - fVar21) * *(float *)((param_1 - param_2) + (longlong)pfVar13) +
               fVar21 * *pfVar13;
          pfVar13 = pfVar13 + uVar15;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
      param_7 = param_7 + 1;
      uVar20 = uVar20 + 1;
      pfVar19 = pfVar19 + 1;
    } while (param_7 < (int)uVar12);
  }
  return;
}




/* FUN_1807d6c90 @ 0x1807d6c90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1807d6c90(longlong param_1,longlong param_2,longlong param_3,int param_4,byte param_5,
                 int param_6,int param_7,int *param_8,float *param_9,float param_10,int param_11,
                 float param_12,int param_13)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  longlong lVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  float fVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  double dVar19;
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  
  fVar27 = 0.0;
  fVar28 = DAT_180b2716c;
  if ((63999 < param_13) && (fVar28 = DAT_180b271b8, param_13 < 80000)) {
    fVar28 = (float)(param_13 + -64000 >> 10) * DAT_180b269ec + DAT_180b2716c;
  }
  lVar11 = 0;
  if (param_6 == 2) {
    fVar26 = 0.0;
    do {
      iVar6 = (int)*(short *)(*(longlong *)(param_1 + 0x20) + lVar11);
      iVar12 = iVar6 << (param_5 & 0x1f);
      fVar15 = (float)FUN_1807e0340(param_2 + (longlong)iVar12 * 4,
                                    param_2 + (longlong)(iVar12 + param_7) * 4,
                                    *(short *)(*(longlong *)(param_1 + 0x20) + 2 + lVar11) - iVar6
                                    << (param_5 & 0x1f));
      uVar13 = DAT_180b28950;
      lVar11 = lVar11 + 2;
      fVar26 = fVar26 + fVar15;
    } while (lVar11 < 0x10);
    fVar26 = (float)((uint)(fVar26 * DAT_180b26a64) & DAT_180b28950);
    if (DAT_180b26e1c <= fVar26) {
      fVar26 = DAT_180b26e1c;
    }
    fVar15 = fVar26;
    if (8 < (longlong)param_11) {
      lVar11 = 8;
      do {
        iVar6 = (int)*(short *)(*(longlong *)(param_1 + 0x20) + lVar11 * 2);
        iVar12 = iVar6 << (param_5 & 0x1f);
        uVar16 = FUN_1807e0340(param_2 + (longlong)iVar12 * 4,
                               param_2 + (longlong)(iVar12 + param_7) * 4,
                               *(short *)(*(longlong *)(param_1 + 0x20) + 2 + lVar11 * 2) - iVar6 <<
                               (param_5 & 0x1f));
        fVar17 = (float)(uVar16 & uVar13);
        if (fVar17 <= fVar15) {
          fVar15 = fVar17;
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 < param_11);
    }
    fVar17 = DAT_180b26e2c;
    fVar15 = (float)((uint)fVar15 & uVar13);
    if (DAT_180b26e1c <= fVar15) {
      fVar15 = DAT_180b26e1c;
    }
    auVar20._0_8_ = log((double)(DAT_180b26e2c - fVar26 * fVar26));
    auVar20._0_8_ = auVar20._0_8_ * DAT_180b27030;
    fVar26 = (float)auVar20._0_8_ * DAT_180b26d1c;
    if (fVar26 <= DAT_180b2771c) {
      fVar26 = DAT_180b2771c;
    }
    fVar28 = fVar28 + fVar26;
    dVar19 = log((double)(fVar17 - fVar15 * fVar15));
    fVar15 = (float)auVar20._0_8_ * DAT_180b26c6c;
    fVar26 = (float)(dVar19 * DAT_180b27030);
    if ((float)(dVar19 * DAT_180b27030) <= fVar15) {
      fVar26 = fVar15;
    }
    fVar15 = fVar26 * DAT_180b27648;
    if (*param_9 + DAT_180b26b00 <= fVar26 * DAT_180b27648) {
      fVar15 = *param_9 + DAT_180b26b00;
    }
    *param_9 = fVar15;
  }
  uVar13 = param_4 - 1;
  fVar26 = 0.0;
  fVar15 = 0.0;
  fVar17 = 0.0;
  fVar21 = 0.0;
  fVar22 = 0.0;
  fVar23 = 0.0;
  fVar24 = 0.0;
  fVar25 = 0.0;
  iVar6 = 0;
  do {
    iVar12 = 0;
    if (0 < (int)uVar13) {
      if (7 < uVar13) {
        uVar16 = uVar13 & 0x80000007;
        if ((int)uVar16 < 0) {
          uVar16 = (uVar16 - 1 | 0xfffffff8) + 1;
        }
        iVar9 = *(int *)(param_1 + 8) * iVar6;
        iVar8 = 0;
        do {
          lVar11 = (longlong)iVar9;
          iVar7 = iVar8 + 4;
          iVar9 = iVar9 + 8;
          iVar12 = iVar8 + 8;
          pfVar10 = (float *)(param_3 + lVar11 * 4);
          fVar26 = fVar26 + (float)(((iVar8 + _DAT_180b27a00) * 2 - param_4) + _DAT_180b279a0) *
                            *pfVar10;
          fVar15 = fVar15 + (float)(((iVar8 + _UNK_180b27a04) * 2 - param_4) + _UNK_180b279a4) *
                            pfVar10[1];
          fVar17 = fVar17 + (float)(((iVar8 + _UNK_180b27a08) * 2 - param_4) + _UNK_180b279a8) *
                            pfVar10[2];
          fVar21 = fVar21 + (float)(((iVar8 + _UNK_180b27a0c) * 2 - param_4) + _UNK_180b279ac) *
                            pfVar10[3];
          pfVar10 = (float *)(param_3 + 0x10 + lVar11 * 4);
          fVar22 = fVar22 + (float)(((iVar7 + _DAT_180b27a00) * 2 - param_4) + _DAT_180b279a0) *
                            *pfVar10;
          fVar23 = fVar23 + (float)(((iVar7 + _UNK_180b27a04) * 2 - param_4) + _UNK_180b279a4) *
                            pfVar10[1];
          fVar24 = fVar24 + (float)(((iVar7 + _UNK_180b27a08) * 2 - param_4) + _UNK_180b279a8) *
                            pfVar10[2];
          fVar25 = fVar25 + (float)(((iVar7 + _UNK_180b27a0c) * 2 - param_4) + _UNK_180b279ac) *
                            pfVar10[3];
          iVar8 = iVar12;
        } while (iVar12 < (int)(uVar13 - uVar16));
      }
      if (iVar12 < (int)uVar13) {
        if (3 < (int)(uVar13 - iVar12)) {
          iVar8 = (iVar12 * 2 + 4) - param_4;
          uVar16 = ((uVar13 - iVar12) - 4 >> 2) + 1;
          pfVar10 = (float *)(param_3 + ((longlong)(*(int *)(param_1 + 8) * iVar6 + iVar12) + 2) * 4
                             );
          uVar14 = (ulonglong)uVar16;
          iVar12 = iVar12 + uVar16 * 4;
          do {
            iVar9 = iVar8 + -2;
            iVar7 = iVar8 + 2;
            pfVar2 = pfVar10 + -2;
            fVar18 = (float)iVar8;
            pfVar3 = pfVar10 + -1;
            iVar1 = iVar8 + 4;
            iVar8 = iVar8 + 8;
            fVar5 = *pfVar10;
            pfVar4 = pfVar10 + 1;
            pfVar10 = pfVar10 + 4;
            fVar27 = (float)iVar9 * *pfVar2 + fVar27 + fVar18 * *pfVar3 + (float)iVar7 * fVar5 +
                     (float)iVar1 * *pfVar4;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
        if (iVar12 < (int)uVar13) {
          pfVar10 = (float *)(param_3 + (longlong)(*(int *)(param_1 + 8) * iVar6 + iVar12) * 4);
          lVar11 = (longlong)(int)(uVar13 - iVar12);
          iVar12 = (iVar12 * 2 + 2) - param_4;
          do {
            fVar5 = *pfVar10;
            pfVar10 = pfVar10 + 1;
            fVar27 = fVar27 + (float)iVar12 * fVar5;
            lVar11 = lVar11 + -1;
            iVar12 = iVar12 + 2;
          } while (lVar11 != 0);
        }
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < param_6);
  fVar27 = ((fVar17 + fVar24 + fVar26 + fVar22 + fVar21 + fVar25 + fVar15 + fVar23 + fVar27) /
            (float)(int)(uVar13 * param_6) + DAT_180b26e1c) * DAT_180b26aa8;
  if (DAT_180b2704c <= fVar27) {
    fVar27 = DAT_180b2704c;
  }
  if (fVar27 < DAT_180b276e0) {
    fVar27 = DAT_180b276e0;
  }
  fVar28 = ((fVar28 - fVar27) - param_12) - (param_10 + param_10);
  if (*param_8 != 0) {
    fVar27 = (float)param_8[2] + (float)param_8[2] + DAT_180b26a2c;
    if (DAT_180b2704c <= fVar27) {
      fVar27 = DAT_180b2704c;
    }
    fVar26 = DAT_180b276e0;
    if (DAT_180b276e0 <= fVar27) {
      fVar26 = fVar27;
    }
    fVar28 = fVar28 - fVar26;
  }
  auVar20._0_8_ = (double)(fVar28 + DAT_180b26c6c);
  lVar11 = (longlong)(fVar28 + DAT_180b26c6c);
  if ((lVar11 != -0x8000000000000000) && ((double)lVar11 != auVar20._0_8_)) {
    auVar20._8_8_ = auVar20._0_8_;
    uVar13 = movmskpd(0,auVar20);
    auVar20._0_8_ = (double)(longlong)(lVar11 - (ulonglong)(uVar13 & 1));
  }
  iVar6 = (int)auVar20._0_8_;
  if (10 < iVar6) {
    iVar6 = 10;
  }
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  return iVar6;
}




/* FUN_1807d7240 @ 0x1807d7240 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1807d7240(undefined8 *param_1,longlong param_2,int param_3,longlong param_4,uint param_5,
                  undefined1 *param_6)

{
  short *psVar1;
  undefined8 *puVar2;
  undefined1 (*pauVar3) [16];
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  float fVar17;
  longlong lVar18;
  float fVar19;
  int *piVar20;
  void *pvVar21;
  undefined4 uVar22;
  undefined4 *_Dst;
  void *pvVar23;
  int iVar24;
  uint uVar25;
  ulonglong uVar26;
  float *pfVar27;
  short *psVar28;
  longlong lVar29;
  float *pfVar30;
  undefined1 (*pauVar31) [16];
  longlong lVar32;
  undefined4 *puVar33;
  byte bVar34;
  byte bVar35;
  uint uVar36;
  ulonglong uVar37;
  longlong lVar38;
  longlong lVar39;
  longlong lVar40;
  longlong lVar41;
  int iVar42;
  int iVar43;
  longlong lVar44;
  longlong lVar45;
  longlong lVar46;
  longlong lVar47;
  int iVar48;
  undefined1 *puVar49;
  longlong lVar50;
  undefined8 *puVar51;
  int *piVar52;
  undefined4 *puVar53;
  int iVar54;
  int iVar55;
  longlong lVar56;
  longlong lVar57;
  ulonglong uVar58;
  int iVar59;
  longlong lVar60;
  ulonglong uVar61;
  uint uVar62;
  size_t sVar63;
  int iVar64;
  bool bVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  undefined4 uVar69;
  undefined8 uVar70;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  undefined8 uStack_340;
  undefined1 auStack_338 [32];
  float afStack_318 [2];
  ulonglong uStack_310;
  float local_308 [2];
  longlong local_300;
  float local_2f8 [2];
  longlong local_2f0;
  float local_2e8 [2];
  longlong local_2e0;
  float local_2d8 [2];
  longlong lStack_2d0;
  uint local_2c8 [2];
  longlong local_2c0;
  float local_2b8 [2];
  undefined8 local_2b0;
  longlong local_2a8 [2];
  undefined4 local_298 [8];
  float local_278;
  int iStack_274;
  float local_270 [2];
  int local_268;
  uint uStack_264;
  int *local_260;
  int local_258;
  int iStack_254;
  uint local_250 [2];
  undefined8 *local_248;
  int local_240;
  int iStack_23c;
  float local_238;
  int iStack_234;
  int local_230;
  int iStack_22c;
  int local_228;
  uint uStack_224;
  longlong lStack_220;
  longlong local_218;
  undefined4 uStack_210;
  int iStack_20c;
  ulonglong local_208;
  int iStack_200;
  int iStack_1fc;
  undefined4 *local_1f8;
  uint uStack_1f0;
  int iStack_1ec;
  void *local_1e8;
  float *pfStack_1e0;
  longlong local_1d8;
  int *local_1d0;
  int local_1c8;
  int iStack_1c4;
  float local_1c0;
  uint local_1bc;
  uint local_1b8;
  longlong local_1b0;
  int local_1a8 [2];
  longlong local_1a0;
  ulonglong local_198;
  int local_190;
  void *local_188;
  undefined4 *local_180;
  undefined4 local_178;
  int local_174;
  int local_170;
  ulonglong local_168;
  short *local_160;
  ulonglong local_158;
  undefined4 *local_150;
  void *local_148;
  uint local_140;
  uint local_13c;
  longlong local_138;
  int *local_130;
  size_t local_128;
  undefined4 *local_120;
  longlong local_118;
  undefined1 local_110 [56];
  ulonglong local_d8;
  
  local_d8 = DAT_180cfa388 ^ (ulonglong)&local_278;
  local_260 = (int *)*param_1;
  iStack_254 = *(int *)(param_1 + 1);
  fVar85 = 0.0;
  local_278 = *(float *)((longlong)param_1 + 0xc);
  fVar82 = 0.0;
  local_208 = local_208 & 0xffffffff00000000;
  local_1bc = 0;
  fVar84 = 0.0;
  local_160 = *(short **)(local_260 + 8);
  fVar83 = 0.0;
  local_258 = local_260[2];
  iVar55 = local_260[1];
  local_270[0] = *(float *)((longlong)param_1 + 0x24);
  local_270[1] = *(float *)(param_1 + 5);
  local_230 = 0xf;
  local_1c0 = 0.0;
  uStack_210 = 0;
  local_1d0 = (int *)((ulonglong)local_1d0 & 0xffffffff00000000);
  local_178 = 0;
  local_170 = 0;
  iStack_200 = 0;
  if ((1 < (int)param_5) && (param_2 != 0)) {
    param_3 = param_3 * *(int *)(param_1 + 4);
    iVar59 = 0;
    iStack_274 = 0;
    iVar48 = local_260[10];
    if (-1 < iVar48) {
      do {
        iStack_274 = iVar59;
        if (local_260[0xc] << ((byte)iVar59 & 0x1f) == param_3) break;
        iVar59 = iVar59 + 1;
        iStack_274 = iVar59;
      } while (iVar59 <= iVar48);
    }
    iVar59 = iStack_274;
    if (iStack_274 <= iVar48) {
      local_13c = local_258 * iStack_254;
      iStack_234 = 1 << ((byte)iStack_274 & 0x1f);
      iStack_23c = local_260[0xc] * iStack_234;
      local_118 = (longlong)(int)local_13c;
      local_158 = local_118 * 4;
      local_198 = (longlong)param_1 + ((longlong)(iVar55 * iStack_254) + 0x3d) * 4;
      local_1f8 = (undefined4 *)
                  ((longlong)param_1 + ((longlong)((iVar55 + 0x400) * iStack_254) + 0x3d) * 4);
      local_180 = local_1f8 + local_118;
      local_150 = local_180 + local_118;
      local_120 = local_150 + local_118;
      local_248 = param_1;
      local_1d8 = param_2;
      local_1b0 = param_4;
      if (param_6 == (undefined1 *)0x0) {
        local_250[0] = 1;
        local_174 = 1;
        iVar48 = 0;
      }
      else {
        uStack_340 = 0x1807d7482;
        local_174 = FUN_1807eb5a0(param_6);
        iVar48 = 0x1f;
        if (*(uint *)(param_6 + 0x20) != 0) {
          for (; *(uint *)(param_6 + 0x20) >> iVar48 == 0; iVar48 = iVar48 + -1) {
          }
        }
        local_250[0] = (*(int *)(param_6 + 0x18) - iVar48) - 1;
        iVar48 = (*(int *)(param_6 + 0x18) - iVar48) + 3 >> 3;
      }
      uVar36 = local_250[0];
      uStack_264 = 0x4fb;
      if ((int)param_5 < 0x4fb) {
        uStack_264 = param_5;
      }
      iVar64 = uStack_264 - iVar48;
      if ((*(int *)(param_1 + 6) == 0) ||
         (iVar54 = *(int *)((longlong)param_1 + 0x2c), iVar54 == -1)) {
        iVar54 = *(int *)((longlong)param_1 + 0x2c);
        iStack_20c = 0;
        iVar42 = iVar54 * param_3 + local_250[0];
        if ((int)local_250[0] < 2) {
          iVar42 = iVar54 * param_3;
        }
        if (iVar54 != -1) {
          uVar25 = (iVar42 + *local_260 * 4) / (*local_260 * 8) -
                   (uint)(*(int *)((longlong)param_1 + 0x34) != 0);
          uVar62 = uStack_264;
          if ((int)uVar25 <= (int)uStack_264) {
            uVar62 = uVar25;
          }
          if ((int)uVar62 < 2) {
            uStack_264 = 2;
          }
          else if ((int)uVar25 <= (int)uStack_264) {
            uStack_264 = uVar25;
          }
        }
        uStack_224 = uStack_264 - iVar48;
      }
      else {
        iStack_20c = (iVar54 * param_3 + (*local_260 >> 4)) / (*local_260 >> 3);
        uStack_224 = iStack_20c >> 6;
        param_1 = local_248;
      }
      uVar62 = uStack_264;
      iStack_1c4 = 3 - iStack_274;
      iVar42 = ((400 >> ((byte)iStack_274 & 0x1f)) + -0x32) * ((int)local_278 * 0x28 + 0x14);
      iStack_1fc = ((int)(uStack_264 * 400) >> ((byte)iStack_1c4 & 0x1f)) - iVar42;
      if ((iVar54 != -1) && (iVar54 = iVar54 - iVar42, iVar54 <= iStack_1fc)) {
        iStack_1fc = iVar54;
      }
      local_228 = iVar64;
      if (param_6 == (undefined1 *)0x0) {
        uStack_340 = 0x1807d75ce;
        FUN_1807de7a0(local_110,local_1b0,uStack_264);
        param_6 = local_110;
      }
      if ((0 < iStack_20c) && (*(int *)(param_1 + 7) != 0)) {
        iVar42 = iStack_20c * 2 - *(int *)((longlong)param_1 + 0xcc) >> 6;
        iVar54 = 0;
        if (uVar36 == 1) {
          iVar54 = 2;
        }
        iVar24 = iVar42;
        if (iVar42 < iVar54) {
          iVar24 = iVar54;
        }
        if (iVar24 < iVar64) {
          if (iVar54 <= iVar42) {
            iVar54 = iVar42;
          }
          if (iVar54 < iVar64) {
            uVar62 = iVar54 + iVar48;
            uStack_340 = 0x1807d7633;
            uStack_264 = uVar62;
            local_228 = iVar54;
            FUN_1807de950(param_6,uVar62);
          }
        }
      }
      local_240 = uVar62 * 8;
      local_238 = (float)local_260[3];
      if ((int)local_270[1] <= local_260[3]) {
        local_238 = local_270[1];
      }
      iStack_1ec = iStack_23c + iVar55;
      uVar37 = (longlong)(iStack_1ec * iStack_254) * 4;
      uVar26 = uVar37 + 0xf;
      if (uVar26 <= uVar37) {
        uVar26 = 0xffffffffffffff0;
      }
      uStack_340 = 0x1807d768e;
      iVar64 = *(int *)(param_1 + 4);
      lVar7 = -(uVar26 & 0xfffffffffffffff0);
      local_1a0 = (longlong)&local_278 + lVar7;
      uVar26 = (longlong)((iStack_23c - iVar55) * (int)local_278) / (longlong)iVar64;
      *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d76be;
      uVar70 = FUN_1807da000(param_2,uVar26 & 0xffffffff);
      auVar77._8_4_ = (int)extraout_XMM0_Qb;
      auVar77._0_8_ = uVar70;
      auVar77._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
      iVar54 = iVar55 * (int)local_278;
      if ((float)uVar70 <= *(float *)((longlong)local_248 + 0xdc)) {
        auVar77._0_4_ = *(float *)((longlong)local_248 + 0xdc);
      }
      *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d76e4;
      fVar66 = (float)FUN_1807da000(param_2 + (longlong)(int)uVar26 * 4,
                                    (longlong)iVar54 / (longlong)iVar64 & 0xffffffff);
      fVar19 = DAT_180b26e1c;
      *(float *)((longlong)local_248 + 0xdc) = fVar66;
      if (fVar66 <= auVar77._0_4_) {
        fVar66 = auVar77._0_4_;
      }
      uVar62 = (uint)(fVar66 <= fVar19 / (float)(1 << ((byte)*(undefined4 *)(local_248 + 8) & 0x1f))
                     );
      if (uVar36 == 1) {
        uStack_1f0 = uVar62;
        *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d7745;
        FUN_1807de3f0(param_6,uVar62,0xf);
        if (uVar62 != 0) {
          if (0 < iStack_20c) {
            local_228 = 2;
            uVar36 = iVar48 + 2U;
            if ((int)uStack_264 < (int)(iVar48 + 2U)) {
              uVar36 = uStack_264;
            }
            local_240 = uVar36 * 8;
            uStack_264 = uVar36;
            uStack_224 = uVar36;
            *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d777f;
            FUN_1807de950(param_6,uVar36);
          }
          local_250[0] = uStack_264 * 8;
          iVar48 = 0x1f;
          if (*(uint *)(param_6 + 0x20) != 0) {
            for (; *(uint *)(param_6 + 0x20) >> iVar48 == 0; iVar48 = iVar48 + -1) {
            }
          }
          *(uint *)(param_6 + 0x18) = iVar48 + 1 + local_250[0];
        }
      }
      else {
        uStack_1f0 = 0;
      }
      lVar8 = local_1d8;
      iVar54 = iStack_1ec;
      fVar78 = DAT_180b27518;
      iVar48 = 0;
      piVar52 = local_260 + 4;
      iVar64 = iVar48;
      do {
        lVar56 = local_1a0;
        puVar51 = local_248;
        if ((*(int *)((longlong)local_248 + 0x14) == 0) || (uVar69 = 1, fVar66 <= fVar78)) {
          uVar69 = 0;
        }
        *(undefined4 *)((longlong)&local_300 + lVar7) = uVar69;
        iVar24 = iStack_23c;
        *(longlong *)((longlong)local_308 + lVar7) =
             (longlong)puVar51 + ((longlong)iVar48 + 0x2f) * 4;
        iVar42 = iStack_254;
        uVar69 = *(undefined4 *)(puVar51 + 4);
        *(int **)((longlong)&uStack_310 + lVar7) = piVar52;
        *(undefined4 *)((longlong)afStack_318 + lVar7) = uVar69;
        *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d7826;
        FUN_1807da0c0(lVar8 + (longlong)iVar48 * 4,
                      lVar56 + ((longlong)iVar64 + (longlong)iVar55) * 4,iVar24,iVar42);
        uVar26 = local_198;
        lVar56 = local_1a0;
        puVar51 = local_248;
        uVar36 = local_250[0];
        iVar42 = iStack_254;
        fVar79 = local_270[0];
        iVar48 = iVar48 + 1;
        iVar64 = iVar64 + iVar54;
      } while (iVar48 < iStack_254);
      if ((((((*(int *)((longlong)local_248 + 0x44) == 0) || (local_228 < 4)) &&
            (local_228 <= (int)local_278 * 0xc)) || ((local_270[0] != 0.0 || (uStack_1f0 != 0)))) ||
          (*(int *)(local_248 + 3) != 0)) || (*(int *)((longlong)local_248 + 0x1c) < 5)) {
        uVar69 = 0;
      }
      else {
        uVar69 = 1;
      }
      uVar5 = *(undefined4 *)(local_248 + 0xd);
      *(int *)((longlong)local_2e8 + lVar7) = local_228;
      *(undefined4 *)((longlong)&local_2f0 + lVar7) = uVar69;
      *(uint **)((longlong)local_2f8 + lVar7) = local_250;
      *(float **)((longlong)&local_300 + lVar7) = &local_1c0;
      *(int **)((longlong)local_308 + lVar7) = &local_230;
      iVar55 = iStack_23c;
      *(undefined4 *)((longlong)&uStack_310 + lVar7) = uVar5;
      iStack_1ec = uVar5;
      *(int *)((longlong)afStack_318 + lVar7) = iVar55;
      *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d78e6;
      local_1a8[0] = FUN_1807dcd20(puVar51,lVar56,uVar26,iVar42);
      iVar48 = local_230;
      iVar55 = local_240;
      local_190 = local_230;
      if (((DAT_180b26c00 < local_1c0) || (DAT_180b26c00 < *(float *)(puVar51 + 0xe))) &&
         ((*(int *)((longlong)puVar51 + 0x7c) == 0 ||
          (_DAT_180a32298 < (double)*(float *)(puVar51 + 0x10))))) {
        if (((double)*(int *)((longlong)puVar51 + 0x6c) * _DAT_180a322b0 < (double)local_230) ||
           ((double)local_230 < (double)*(int *)((longlong)puVar51 + 0x6c) * _DAT_180a322a8)) {
          local_178 = 1;
        }
      }
      local_1c8 = 6;
      if (local_1a8[0] == 0) {
        if ((fVar79 == 0.0) && ((int)(uVar36 + 0x10) <= local_240)) {
          *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d79a9;
          FUN_1807de3f0(param_6,0,1);
        }
      }
      else {
        *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d79c2;
        FUN_1807de3f0(param_6,1,1);
        uVar36 = iVar48 + 1;
        iVar55 = 0x1f;
        if (uVar36 != 0) {
          for (; uVar36 >> iVar55 == 0; iVar55 = iVar55 + -1) {
          }
        }
        *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d79d5;
        FUN_1807de990(param_6,iVar55 + -4,6);
        *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d79ee;
        FUN_1807de420(param_6,uVar36 - (0x10 << ((char)iVar55 - 4U & 0x1f)),iVar55);
        uVar36 = local_250[0];
        local_190 = iVar48;
        *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d7a08;
        FUN_1807de420(param_6,uVar36,3);
        iVar55 = iStack_1ec;
        *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d7a23;
        FUN_1807de740(param_6,iVar55,&DAT_180a32120,2);
        fVar79 = local_270[0];
        iVar55 = local_240;
      }
      iVar64 = iStack_254;
      iVar48 = *(int *)((longlong)puVar51 + 0x1c);
      local_268 = 0;
      iStack_22c = 0;
      if ((0 < iVar48) && (*(int *)((longlong)puVar51 + 0x44) == 0)) {
        if ((fVar79 == 0.0) ||
           ((0xe < (int)uStack_224 || (uVar69 = 1, *(int *)(puVar51 + 0x17) < 100)))) {
          uVar69 = 0;
        }
        *(int **)((longlong)local_308 + lVar7) = &iStack_200;
        *(undefined4 *)((longlong)&uStack_310 + lVar7) = uVar69;
        *(int ***)((longlong)afStack_318 + lVar7) = &local_1d0;
        *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d7a97;
        local_268 = FUN_1807ddcc0(lVar56,iVar54,iVar64,&local_208);
        iVar48 = *(int *)((longlong)puVar51 + 0x1c);
        uStack_210 = (int)local_1d0;
        fVar85 = (float)local_208;
      }
      uVar69 = uStack_210;
      iVar64 = iStack_254;
      fVar66 = DAT_180b26c6c;
      if (iStack_274 < 1) {
LAB_1807d7ae9:
        local_268 = 0;
        local_170 = 1;
      }
      else {
        iVar54 = 0x1f;
        if (*(uint *)(param_6 + 0x20) != 0) {
          for (; *(uint *)(param_6 + 0x20) >> iVar54 == 0; iVar54 = iVar54 + -1) {
          }
        }
        if (iVar55 < (*(int *)(param_6 + 0x18) - iVar54) + 2) goto LAB_1807d7ae9;
        iStack_22c = iStack_234;
        if (local_268 == 0) {
          iStack_22c = 0;
        }
      }
      iVar55 = iStack_22c;
      uVar37 = (longlong)(iStack_23c * iStack_254) * 4;
      uVar26 = uVar37 + 0xf;
      if (uVar26 <= uVar37) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)(auStack_338 + lVar7 + -8) = 0x1807d7b2a;
      uVar61 = local_158;
      lVar8 = -(uVar26 & 0xfffffffffffffff0);
      uVar26 = local_158 + 0xf;
      uVar37 = (longlong)&local_278 + lVar8 + lVar7;
      if (uVar26 <= local_158) {
        uVar26 = 0xffffffffffffff0;
      }
      local_168 = uVar37;
      *(undefined8 *)(auStack_338 + lVar8 + lVar7 + -8) = 0x1807d7b58;
      lVar9 = -(uVar26 & 0xfffffffffffffff0);
      pfStack_1e0 = (float *)((longlong)&local_278 + lVar9 + lVar8 + lVar7);
      uVar26 = uVar61 + 0xf;
      if (uVar26 <= uVar61) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)(auStack_338 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d7b7f;
      fVar78 = local_278;
      lVar10 = -(uVar26 & 0xfffffffffffffff0);
      local_1e8 = (void *)((longlong)&local_278 + lVar10 + lVar9 + lVar8 + lVar7);
      if ((iVar55 == 0) || (iVar48 < 8)) {
        iVar55 = 0;
      }
      else {
        iVar55 = 1;
      }
      local_250[0] = local_258 * (int)local_278;
      local_1d0 = (int *)CONCAT44(local_1d0._4_4_,iVar55);
      local_198 = (longlong)(int)local_250[0] * 4;
      uVar26 = local_198 + 0xf;
      if (uVar26 <= local_198) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)(auStack_338 + lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d7bde;
      iVar48 = iStack_274;
      lVar11 = -(uVar26 & 0xfffffffffffffff0);
      pvVar4 = (void *)((longlong)&local_278 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7);
      local_188 = pvVar4;
      if (iVar55 != 0) {
        *(undefined4 *)((longlong)local_2f8 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
             *(undefined4 *)((longlong)puVar51 + 0x4c);
        *(undefined4 *)((longlong)&local_300 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
             *(undefined4 *)(puVar51 + 4);
        *(int *)((longlong)local_308 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar48;
        *(int *)((longlong)&uStack_310 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar64;
        *(float *)((longlong)afStack_318 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = fVar78;
        piVar52 = local_260;
        *(undefined8 *)(auStack_338 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d7c30;
        FUN_1807da5d0(piVar52,0,lVar56,uVar37);
        pfVar30 = pfStack_1e0;
        fVar79 = local_238;
        piVar52 = local_260;
        *(undefined4 *)((longlong)local_308 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
             *(undefined4 *)((longlong)puVar51 + 0x4c);
        fVar78 = local_278;
        *(int *)((longlong)&uStack_310 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar48;
        *(float *)((longlong)afStack_318 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = fVar78;
        *(undefined8 *)(auStack_338 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d7c59;
        FUN_1807ee9c0(piVar52,uVar37,pfVar30,fVar79);
        pfVar30 = pfStack_1e0;
        fVar79 = local_238;
        piVar52 = local_260;
        fVar78 = local_270[1];
        *(float *)((longlong)&uStack_310 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = local_278;
        *(void **)((longlong)afStack_318 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = pvVar4;
        *(undefined8 *)(auStack_338 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d7c7c;
        FUN_1807f2f40(piVar52,fVar79,fVar78,pfVar30);
        lVar57 = (longlong)(int)local_250[0];
        uVar26 = 0;
        uVar36 = 0;
        if ((0 < (int)local_250[0]) && (0xf < local_250[0])) {
          uVar36 = local_250[0] & 0x8000000f;
          if ((int)uVar36 < 0) {
            uVar36 = (uVar36 - 1 | 0xfffffff0) + 1;
          }
          iVar64 = local_250[0] - uVar36;
          pauVar31 = (undefined1 (*) [16])
                     ((longlong)&local_258 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7);
          fVar78 = (float)iVar59 * _DAT_180b27fa0;
          fVar79 = (float)iVar59 * _UNK_180b27fa4;
          fVar80 = (float)iVar59 * _UNK_180b27fa8;
          fVar81 = (float)iVar59 * _UNK_180b27fac;
          uVar61 = uVar26;
          do {
            fVar68 = *(float *)(pauVar31[-2] + 4);
            fVar12 = *(float *)(pauVar31[-2] + 8);
            fVar17 = *(float *)(pauVar31[-2] + 0xc);
            uVar36 = (int)uVar61 + 0x10;
            uVar61 = (ulonglong)uVar36;
            uVar26 = uVar26 + 0x10;
            *(float *)pauVar31[-2] = *(float *)pauVar31[-2] + fVar78;
            *(float *)(pauVar31[-2] + 4) = fVar68 + fVar79;
            *(float *)(pauVar31[-2] + 8) = fVar12 + fVar80;
            *(float *)(pauVar31[-2] + 0xc) = fVar17 + fVar81;
            fVar68 = *(float *)(pauVar31[-1] + 4);
            fVar12 = *(float *)(pauVar31[-1] + 8);
            fVar17 = *(float *)(pauVar31[-1] + 0xc);
            *(float *)pauVar31[-1] = *(float *)pauVar31[-1] + fVar78;
            *(float *)(pauVar31[-1] + 4) = fVar68 + fVar79;
            *(float *)(pauVar31[-1] + 8) = fVar12 + fVar80;
            *(float *)(pauVar31[-1] + 0xc) = fVar17 + fVar81;
            auVar76._0_4_ = *(float *)*pauVar31 + fVar78;
            auVar76._4_4_ = *(float *)(*pauVar31 + 4) + fVar79;
            auVar76._8_4_ = *(float *)(*pauVar31 + 8) + fVar80;
            auVar76._12_4_ = *(float *)(*pauVar31 + 0xc) + fVar81;
            *pauVar31 = auVar76;
            fVar68 = *(float *)(pauVar31[1] + 4);
            fVar12 = *(float *)(pauVar31[1] + 8);
            fVar17 = *(float *)(pauVar31[1] + 0xc);
            *(float *)pauVar31[1] = *(float *)pauVar31[1] + fVar78;
            *(float *)(pauVar31[1] + 4) = fVar68 + fVar79;
            *(float *)(pauVar31[1] + 8) = fVar12 + fVar80;
            *(float *)(pauVar31[1] + 0xc) = fVar17 + fVar81;
            pauVar31 = pauVar31 + 4;
            iVar48 = iStack_274;
          } while ((longlong)uVar26 < (longlong)iVar64);
        }
        lVar38 = (longlong)(int)uVar36;
        if (lVar38 < lVar57) {
          if (3 < lVar57 - lVar38) {
            pfVar30 = (float *)((longlong)local_270 +
                               lVar38 * 4 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7);
            lVar44 = ((lVar57 - lVar38) - 4U >> 2) + 1;
            fVar78 = (float)iVar48 * fVar66;
            lVar38 = lVar38 + lVar44 * 4;
            do {
              pfVar30[-2] = pfVar30[-2] + fVar78;
              pfVar30[-1] = pfVar30[-1] + fVar78;
              *pfVar30 = *pfVar30 + fVar78;
              pfVar30[1] = pfVar30[1] + fVar78;
              pfVar30 = pfVar30 + 4;
              lVar44 = lVar44 + -1;
            } while (lVar44 != 0);
          }
          if (lVar38 < lVar57) {
            do {
              *(float *)((longlong)pvVar4 + lVar38 * 4) =
                   (float)iVar48 * fVar66 + *(float *)((longlong)pvVar4 + lVar38 * 4);
              lVar38 = lVar38 + 1;
            } while (lVar38 < lVar57);
          }
        }
      }
      iVar54 = iStack_22c;
      piVar52 = local_260;
      iVar48 = iStack_274;
      fVar78 = local_278;
      *(undefined4 *)((longlong)local_2f8 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)((longlong)puVar51 + 0x4c);
      *(undefined4 *)((longlong)&local_300 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)(puVar51 + 4);
      iVar64 = iStack_254;
      *(int *)((longlong)local_308 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar48;
      *(int *)((longlong)&uStack_310 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar64;
      *(float *)((longlong)afStack_318 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = fVar78;
      *(undefined8 *)(auStack_338 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d7db6;
      FUN_1807da5d0(piVar52,iVar54,lVar56,uVar37);
      pfVar30 = pfStack_1e0;
      fVar79 = local_238;
      piVar52 = local_260;
      if ((iStack_254 == 2) && (uStack_210 = uVar69, fVar78 == 1.4013e-45)) {
        uStack_210 = 0;
      }
      *(undefined4 *)((longlong)local_308 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)((longlong)puVar51 + 0x4c);
      *(int *)((longlong)&uStack_310 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar48;
      *(float *)((longlong)afStack_318 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = fVar78;
      *(undefined8 *)(auStack_338 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d7df7;
      FUN_1807ee9c0(piVar52,uVar37,pfVar30,fVar79);
      piVar52 = local_260;
      fVar78 = local_270[1];
      lVar57 = (longlong)(int)local_270[1];
      if ((*(int *)((longlong)puVar51 + 0x44) != 0) && (2 < lVar57)) {
        lVar38 = 2;
        if (5 < lVar57) {
          lVar44 = (lVar57 - 6U >> 2) + 1;
          lVar38 = lVar44 * 4 + 2;
          pfVar30 = pfStack_1e0;
          do {
            pfVar27 = pfVar30 + 4;
            fVar80 = *pfStack_1e0 * DAT_180b26854;
            if (pfVar30[2] <= *pfStack_1e0 * DAT_180b26854) {
              fVar80 = pfVar30[2];
            }
            if (fVar80 <= DAT_180a320dc) {
              fVar80 = DAT_180a320dc;
            }
            pfVar30[2] = fVar80;
            fVar80 = *pfStack_1e0 * DAT_180b26854;
            if (pfVar30[3] <= *pfStack_1e0 * DAT_180b26854) {
              fVar80 = pfVar30[3];
            }
            if (fVar80 <= DAT_180a320dc) {
              fVar80 = DAT_180a320dc;
            }
            pfVar30[3] = fVar80;
            fVar80 = *pfStack_1e0 * DAT_180b26854;
            if (*pfVar27 <= *pfStack_1e0 * DAT_180b26854) {
              fVar80 = *pfVar27;
            }
            if (fVar80 <= DAT_180a320dc) {
              fVar80 = DAT_180a320dc;
            }
            *pfVar27 = fVar80;
            fVar80 = *pfStack_1e0 * DAT_180b26854;
            if (pfVar30[5] <= *pfStack_1e0 * DAT_180b26854) {
              fVar80 = pfVar30[5];
            }
            if (fVar80 <= DAT_180a320dc) {
              fVar80 = DAT_180a320dc;
            }
            pfVar30[5] = fVar80;
            lVar44 = lVar44 + -1;
            pfVar30 = pfVar27;
          } while (lVar44 != 0);
        }
        for (; lVar38 < lVar57; lVar38 = lVar38 + 1) {
          fVar80 = *pfStack_1e0 * DAT_180b26854;
          if (pfStack_1e0[lVar38] <= *pfStack_1e0 * DAT_180b26854) {
            fVar80 = pfStack_1e0[lVar38];
          }
          if (fVar80 <= DAT_180a320dc) {
            fVar80 = DAT_180a320dc;
          }
          pfStack_1e0[lVar38] = fVar80;
        }
      }
      lStack_220 = lVar57;
      *(float *)((longlong)&uStack_310 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = local_278;
      *(void **)((longlong)afStack_318 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = local_1e8;
      *(undefined8 *)(auStack_338 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d7f0b;
      FUN_1807f2f40(piVar52,fVar79,fVar78);
      uVar26 = local_198 + 0xf;
      if (uVar26 <= local_198) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)(auStack_338 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d7f2e;
      lVar38 = -(uVar26 & 0xfffffffffffffff0);
      sVar63 = lVar57 * 4;
      pvVar4 = (void *)((longlong)&local_278 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7);
      local_148 = pvVar4;
      local_128 = sVar63;
      *(undefined8 *)(auStack_338 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d7f5c;
      memset(pvVar4,0,sVar63);
      pvVar4 = local_148;
      puVar2 = local_248;
      fVar80 = DAT_180b270fc;
      fVar79 = DAT_180b26b00;
      fVar78 = DAT_180b26ad8;
      lVar44 = (longlong)local_258;
      local_218 = lVar44;
      if (((local_270[0] == 0.0) && (lVar45 = puVar51[0x1d], local_1d8 = lVar45, lVar45 != 0)) &&
         (*(int *)((longlong)puVar51 + 0x44) == 0)) {
        uVar37 = 0;
        uVar26 = (ulonglong)(uint)local_278;
        fVar84 = 0.0;
        uVar36 = *(uint *)(puVar51 + 0xc);
        if ((int)*(uint *)(puVar51 + 0xc) < 2) {
          uVar36 = 2;
        }
        fVar83 = 0.0;
        iVar55 = 0;
        if (0 < (int)local_278) {
          uVar61 = uVar37;
          do {
            if (0 < (int)uVar36) {
              uVar58 = (ulonglong)uVar36;
              iVar55 = 1 - uVar36;
              pfVar30 = (float *)(uVar61 + lVar45);
              psVar28 = local_160;
              do {
                fVar81 = *pfVar30;
                if (DAT_180b26b00 <= *pfVar30) {
                  fVar81 = DAT_180b26b00;
                }
                fVar68 = DAT_180b276e0;
                if ((DAT_180b276e0 < fVar81) && (fVar68 = fVar81, 0.0 < fVar81)) {
                  fVar68 = fVar81 * fVar66;
                }
                pfVar30 = pfVar30 + 1;
                fVar81 = (float)iVar55;
                uVar37 = (ulonglong)(uint)((int)uVar37 + ((int)psVar28[1] - (int)*psVar28));
                iVar55 = iVar55 + 2;
                fVar83 = fVar83 + fVar81 * fVar68;
                fVar84 = fVar84 + (float)((int)psVar28[1] - (int)*psVar28) * fVar68;
                uVar58 = uVar58 - 1;
                psVar28 = psVar28 + 1;
              } while (uVar58 != 0);
            }
            iVar55 = (int)uVar37;
            uVar61 = uVar61 + lVar44 * 4;
            uVar26 = uVar26 - 1;
          } while (uVar26 != 0);
        }
        uVar26 = 0;
        fVar84 = fVar84 / (float)iVar55 + DAT_180b26ad8;
        fVar83 = (DAT_180b270fc /
                 (float)(int)((uVar36 - 1) * (uVar36 + 1) * uVar36 * (int)local_278)) * fVar83;
        if (DAT_180a32280 <= fVar83) {
          fVar83 = DAT_180a32280;
        }
        if (fVar83 <= DAT_180a322cc) {
          fVar83 = DAT_180a322cc;
        }
        iVar55 = 0;
        lVar56 = (longlong)(int)uVar36;
        uVar37 = local_208 >> 0x20;
        local_208 = local_208 & 0xffffffff00000000;
        uVar61 = uVar26;
        psVar28 = local_160;
        if ((int)local_160[1] < (int)local_160[lVar56] / 2) {
          do {
            psVar1 = psVar28 + 2;
            uVar62 = (int)uVar61 + 1;
            uVar61 = (ulonglong)uVar62;
            psVar28 = psVar28 + 1;
          } while ((int)*psVar1 < (int)local_160[lVar56] / 2);
          local_208 = CONCAT44((int)uVar37,uVar62);
        }
        uVar37 = uVar26;
        iVar48 = (int)uVar61;
        if (3 < lVar56) {
          lVar50 = 2 - lVar44;
          pfVar30 = (float *)(lVar44 * 4 + lVar45);
          lVar60 = (longlong)local_148 + (lVar44 * -4 - lVar45);
          iVar48 = 2 - (int)uVar61;
          lVar29 = (longlong)local_148 + (lVar50 * 4 - lVar45);
          lVar57 = 3 - lVar44;
          lVar46 = (longlong)local_148 + (lVar57 * 4 - lVar45);
          iVar55 = (uVar36 - 4 & 0xfffffffc) + 4;
          do {
            if (local_278 == 2.8026e-45) {
              fVar81 = *pfVar30;
              if (*pfVar30 <= pfVar30[-lVar44]) {
                fVar81 = pfVar30[-lVar44];
              }
            }
            else {
              fVar81 = pfVar30[-lVar44];
            }
            if (0.0 <= fVar81) {
              fVar81 = 0.0;
            }
            fVar81 = fVar81 - ((float)(iVar48 + -2) * fVar83 + fVar84);
            if (DAT_180b26b00 < fVar81) {
              uVar26 = (ulonglong)((int)uVar26 + 1);
              *(float *)(lVar60 + (longlong)pfVar30) = fVar81 - DAT_180b26b00;
            }
            if (local_278 == 2.8026e-45) {
              fVar81 = pfVar30[1];
              if (pfVar30[1] <= pfVar30[1 - lVar44]) {
                fVar81 = pfVar30[1 - lVar44];
              }
            }
            else {
              fVar81 = pfVar30[1 - lVar44];
            }
            if (0.0 <= fVar81) {
              fVar81 = 0.0;
            }
            fVar81 = fVar81 - ((float)(iVar48 + -1) * fVar83 + fVar84);
            if (DAT_180b26b00 < fVar81) {
              uVar26 = (ulonglong)((int)uVar26 + 1);
              *(float *)(lVar60 + 4 + (longlong)pfVar30) = fVar81 - DAT_180b26b00;
            }
            if (local_278 == 2.8026e-45) {
              fVar81 = *(float *)(lVar45 + 8 + (lVar44 + uVar37) * 4);
              if (fVar81 <= pfVar30[lVar50]) {
                fVar81 = pfVar30[lVar50];
              }
            }
            else {
              fVar81 = pfVar30[lVar50];
            }
            if (0.0 <= fVar81) {
              fVar81 = 0.0;
            }
            fVar81 = fVar81 - ((float)iVar48 * fVar83 + fVar84);
            if (DAT_180b26b00 < fVar81) {
              uVar26 = (ulonglong)((int)uVar26 + 1);
              *(float *)(lVar29 + (longlong)pfVar30) = fVar81 - DAT_180b26b00;
            }
            if (local_278 == 2.8026e-45) {
              fVar81 = *(float *)(lVar45 + 0xc + (lVar44 + uVar37) * 4);
              if (fVar81 <= pfVar30[lVar57]) {
                fVar81 = pfVar30[lVar57];
              }
            }
            else {
              fVar81 = pfVar30[lVar57];
            }
            if (0.0 <= fVar81) {
              fVar81 = 0.0;
            }
            fVar81 = fVar81 - ((float)(iVar48 + 1) * fVar83 + fVar84);
            if (DAT_180b26b00 < fVar81) {
              uVar26 = (ulonglong)((int)uVar26 + 1);
              *(float *)(lVar46 + (longlong)pfVar30) = fVar81 - DAT_180b26b00;
            }
            iVar48 = iVar48 + 4;
            uVar37 = uVar37 + 4;
            pfVar30 = pfVar30 + 4;
          } while ((longlong)uVar37 < lVar56 + -3);
          lVar57 = lStack_220;
          iVar48 = (int)(float)local_208;
          local_230 = iVar55;
          local_138 = lVar46;
          local_130 = (int *)lVar29;
        }
        iVar64 = (int)uVar26;
        if ((longlong)uVar37 < lVar56) {
          lVar45 = local_248[0x1d];
          iVar55 = iVar55 - iVar48;
          pfVar30 = (float *)(lVar45 + uVar37 * 4);
          lVar29 = lVar56 - uVar37;
          do {
            if (local_278 == 2.8026e-45) {
              fVar81 = pfVar30[lVar44];
              if (pfVar30[lVar44] <= *pfVar30) {
                fVar81 = *pfVar30;
              }
            }
            else {
              fVar81 = *pfVar30;
            }
            if (0.0 <= fVar81) {
              fVar81 = 0.0;
            }
            fVar81 = fVar81 - ((float)iVar55 * fVar83 + fVar84);
            if (DAT_180b26b00 < fVar81) {
              uVar26 = (ulonglong)((int)uVar26 + 1);
              *(float *)(((longlong)local_148 - lVar45) + (longlong)pfVar30) =
                   fVar81 - DAT_180b26b00;
            }
            iVar64 = (int)uVar26;
            iVar55 = iVar55 + 1;
            pfVar30 = pfVar30 + 1;
            lVar29 = lVar29 + -1;
          } while (lVar29 != 0);
        }
        local_1b8 = uVar36;
        local_1b0 = lVar56;
        if (2 < iVar64) {
          fVar84 = fVar84 + DAT_180b26b00;
          if (fVar84 <= 0.0) {
            uVar26 = 0;
            uVar62 = 0;
            if ((0 < (int)uVar36) && (0xf < uVar36)) {
              uVar25 = uVar36 & 0x8000000f;
              if ((int)uVar25 < 0) {
                uVar25 = (uVar25 - 1 | 0xfffffff0) + 1;
              }
              pauVar31 = (undefined1 (*) [16])((longlong)local_148 + 0x20);
              uVar37 = uVar26;
              do {
                uVar62 = (int)uVar26 + 0x10;
                uVar26 = (ulonglong)uVar62;
                uVar37 = uVar37 + 0x10;
                auVar71._0_4_ = *(float *)pauVar31[-2] - _DAT_180b27e50;
                auVar71._4_4_ = *(float *)(pauVar31[-2] + 4) - _UNK_180b27e54;
                auVar71._8_4_ = *(float *)(pauVar31[-2] + 8) - _UNK_180b27e58;
                auVar71._12_4_ = *(float *)(pauVar31[-2] + 0xc) - _UNK_180b27e5c;
                auVar77 = maxps(ZEXT816(0),auVar71);
                pauVar31[-2] = auVar77;
                auVar72._0_4_ = *(float *)pauVar31[-1] - _DAT_180b27e50;
                auVar72._4_4_ = *(float *)(pauVar31[-1] + 4) - _UNK_180b27e54;
                auVar72._8_4_ = *(float *)(pauVar31[-1] + 8) - _UNK_180b27e58;
                auVar72._12_4_ = *(float *)(pauVar31[-1] + 0xc) - _UNK_180b27e5c;
                auVar77 = maxps(ZEXT816(0),auVar72);
                pauVar31[-1] = auVar77;
                auVar73._0_4_ = *(float *)*pauVar31 - _DAT_180b27e50;
                auVar73._4_4_ = *(float *)(*pauVar31 + 4) - _UNK_180b27e54;
                auVar73._8_4_ = *(float *)(*pauVar31 + 8) - _UNK_180b27e58;
                auVar73._12_4_ = *(float *)(*pauVar31 + 0xc) - _UNK_180b27e5c;
                auVar77 = maxps(ZEXT816(0),auVar73);
                *pauVar31 = auVar77;
                auVar74._0_4_ = *(float *)pauVar31[1] - _DAT_180b27e50;
                auVar74._4_4_ = *(float *)(pauVar31[1] + 4) - _UNK_180b27e54;
                auVar74._8_4_ = *(float *)(pauVar31[1] + 8) - _UNK_180b27e58;
                auVar74._12_4_ = *(float *)(pauVar31[1] + 0xc) - _UNK_180b27e5c;
                auVar77 = maxps(ZEXT816(0),auVar74);
                pauVar31[1] = auVar77;
                pauVar31 = pauVar31 + 4;
              } while ((longlong)uVar37 < (longlong)(int)(uVar36 - uVar25));
            }
            lVar44 = (longlong)(int)uVar62;
            if (lVar44 < lVar56) {
              if (3 < lVar56 - lVar44) {
                pfVar30 = (float *)((longlong)local_148 + (lVar44 + 2) * 4);
                lVar45 = ((lVar56 - lVar44) - 4U >> 2) + 1;
                lVar44 = lVar44 + lVar45 * 4;
                do {
                  fVar81 = pfVar30[-2] - DAT_180b26b00;
                  fVar68 = pfVar30[-1] - DAT_180b26b00;
                  if (fVar81 <= 0.0) {
                    fVar81 = 0.0;
                  }
                  if (fVar68 <= 0.0) {
                    fVar68 = 0.0;
                  }
                  pfVar30[-2] = fVar81;
                  pfVar30[-1] = fVar68;
                  fVar81 = *pfVar30 - DAT_180b26b00;
                  fVar68 = pfVar30[1] - DAT_180b26b00;
                  if (fVar81 <= 0.0) {
                    fVar81 = 0.0;
                  }
                  if (fVar68 <= 0.0) {
                    fVar68 = 0.0;
                  }
                  *pfVar30 = fVar81;
                  pfVar30[1] = fVar68;
                  pfVar30 = pfVar30 + 4;
                  lVar45 = lVar45 + -1;
                } while (lVar45 != 0);
              }
              for (; lVar44 < lVar56; lVar44 = lVar44 + 1) {
                fVar81 = *(float *)((longlong)local_148 + lVar44 * 4) - DAT_180b26b00;
                if (fVar81 <= 0.0) {
                  fVar81 = 0.0;
                }
                *(float *)((longlong)local_148 + lVar44 * 4) = fVar81;
              }
            }
          }
          else {
            fVar84 = 0.0;
            fVar83 = 0.0;
            *(undefined8 *)(auStack_338 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
                 0x1807d83f6;
            memset(pvVar4,0,lVar56 * 4);
          }
        }
        fVar83 = fVar83 * DAT_180b27360;
        fVar84 = fVar84 + fVar78;
        puVar51 = puVar2;
        sVar63 = local_128;
        uVar37 = local_168;
        lVar56 = local_1a0;
        iVar55 = (int)local_1d0;
        iVar48 = iStack_274;
      }
      pvVar21 = local_188;
      uVar26 = local_198;
      pvVar4 = local_1e8;
      puVar2 = local_248;
      iVar64 = *(int *)((longlong)puVar51 + 0x44);
      if (iVar64 == 0) {
        if (iStack_22c == 0) {
          fVar81 = 0.0;
        }
        else {
          fVar81 = (float)iVar48 * fVar66;
        }
        lVar44 = (longlong)(int)local_270[0];
        if (lVar44 < lVar57) {
          fVar68 = DAT_180b2773c;
          if (3 < lVar57 - lVar44) {
            pfVar30 = (float *)((longlong)local_1e8 + lVar44 * 4 + 4);
            do {
              fVar12 = pfVar30[-1] - fVar81;
              if (pfVar30[-1] - fVar81 <= fVar68 - fVar19) {
                fVar12 = fVar68 - fVar19;
              }
              bVar65 = local_278 == 2.8026e-45;
              fVar17 = fVar12;
              if ((bVar65) &&
                 (fVar17 = pfVar30[local_218 + -1] - fVar81,
                 pfVar30[local_218 + -1] - fVar81 <= fVar12)) {
                fVar17 = fVar12;
              }
              fVar68 = *pfVar30 - fVar81;
              if (*pfVar30 - fVar81 <= fVar17 - fVar19) {
                fVar68 = fVar17 - fVar19;
              }
              fVar12 = fVar68;
              if ((bVar65) &&
                 (fVar12 = pfVar30[local_218] - fVar81, pfVar30[local_218] - fVar81 <= fVar68)) {
                fVar12 = fVar68;
              }
              fVar68 = pfVar30[1] - fVar81;
              if (pfVar30[1] - fVar81 <= fVar12 - fVar19) {
                fVar68 = fVar12 - fVar19;
              }
              fVar67 = fVar68;
              if ((bVar65) &&
                 (fVar67 = *(float *)((longlong)local_1e8 + (local_218 + lVar44) * 4 + 8) - fVar81,
                 fVar67 <= fVar68)) {
                fVar67 = fVar68;
              }
              fVar13 = pfVar30[2] - fVar81;
              if (pfVar30[2] - fVar81 <= fVar67 - fVar19) {
                fVar13 = fVar67 - fVar19;
              }
              fVar68 = fVar13;
              if ((bVar65) &&
                 (fVar68 = *(float *)((longlong)local_1e8 + (local_218 + lVar44) * 4 + 0xc) - fVar81
                 , fVar68 <= fVar13)) {
                fVar68 = fVar13;
              }
              lVar44 = lVar44 + 4;
              fVar82 = fVar82 + fVar17 + fVar12 + fVar67 + fVar68;
              pfVar30 = pfVar30 + 4;
            } while (lVar44 < lVar57 + -3);
          }
          if (lVar44 < lVar57) {
            pfVar30 = (float *)((longlong)local_1e8 + lVar44 * 4);
            lVar57 = lVar57 - lVar44;
            do {
              fVar12 = *pfVar30 - fVar81;
              if (*pfVar30 - fVar81 <= fVar68 - fVar19) {
                fVar12 = fVar68 - fVar19;
              }
              fVar68 = fVar12;
              if ((local_278 == 2.8026e-45) &&
                 (fVar68 = pfVar30[local_218] - fVar81, pfVar30[local_218] - fVar81 <= fVar12)) {
                fVar68 = fVar12;
              }
              pfVar30 = pfVar30 + 1;
              fVar82 = fVar82 + fVar68;
              lVar57 = lVar57 + -1;
            } while (lVar57 != 0);
          }
        }
        fVar82 = fVar82 / (float)((int)local_270[1] - (int)local_270[0]) -
                 *(float *)(local_248 + 0x1e);
        if (fVar82 <= DAT_180b276c4) {
          fVar82 = DAT_180b276c4;
        }
        if (fVar80 < fVar82) {
          fVar82 = fVar80;
        }
        *(float *)(local_248 + 0x1e) = fVar82 * DAT_180b26978 + *(float *)(local_248 + 0x1e);
      }
      if (iVar55 == 0) {
        *(undefined8 *)(auStack_338 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
             0x1807d8757;
        memcpy(pvVar21,pvVar4,uVar26);
      }
      puVar33 = local_1f8;
      iVar55 = local_258;
      fVar81 = local_270[1];
      fVar80 = local_278;
      if (0 < iStack_274) {
        uVar36 = *(uint *)(param_6 + 0x20);
        iVar48 = *(int *)(param_6 + 0x18);
        iVar54 = 0x1f;
        if (uVar36 != 0) {
          for (; uVar36 >> iVar54 == 0; iVar54 = iVar54 + -1) {
          }
        }
        if (((((iVar48 - iVar54) + 2 <= local_240) && (local_268 == 0)) &&
            (4 < *(int *)((longlong)puVar2 + 0x1c))) && ((iVar64 == 0 && (local_270[0] == 0.0)))) {
          *(float *)((longlong)&uStack_310 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
               local_278;
          *(float *)((longlong)afStack_318 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
               fVar81;
          pvVar4 = local_1e8;
          *(undefined8 *)(auStack_338 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
               0x1807d87db;
          iVar54 = FUN_1807dc7b0(pvVar4,puVar33,iVar55,0);
          iVar64 = iStack_234;
          iVar55 = iStack_274;
          if (iVar54 != 0) {
            *(undefined4 *)((longlong)local_2f8 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
                 = *(undefined4 *)((longlong)puVar2 + 0x4c);
            *(undefined4 *)((longlong)&local_300 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
                 = *(undefined4 *)(puVar2 + 4);
            iVar48 = iStack_254;
            *(int *)((longlong)local_308 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
                 iVar55;
            piVar52 = local_260;
            iStack_22c = iVar64;
            *(int *)((longlong)&uStack_310 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
                 iVar48;
            *(float *)((longlong)afStack_318 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
                 fVar80;
            local_268 = 1;
            *(undefined8 *)(auStack_338 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
                 0x1807d8823;
            FUN_1807da5d0(piVar52,iVar64,lVar56,uVar37);
            pfVar30 = pfStack_1e0;
            fVar85 = local_238;
            piVar52 = local_260;
            *(undefined4 *)((longlong)local_308 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
                 = *(undefined4 *)((longlong)puVar2 + 0x4c);
            *(int *)((longlong)&uStack_310 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
                 iVar55;
            *(float *)((longlong)afStack_318 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
                 fVar80;
            *(undefined8 *)(auStack_338 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
                 0x1807d884a;
            FUN_1807ee9c0(piVar52,uVar37,pfVar30,fVar85);
            pfVar30 = pfStack_1e0;
            pvVar4 = local_1e8;
            fVar81 = local_238;
            piVar52 = local_260;
            fVar85 = local_270[1];
            *(float *)((longlong)&uStack_310 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
                 fVar80;
            *(void **)((longlong)afStack_318 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
                 pvVar4;
            *(undefined8 *)(auStack_338 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
                 0x1807d8871;
            FUN_1807f2f40(piVar52,fVar81,fVar85,pfVar30);
            lVar56 = (longlong)(int)local_250[0];
            uVar26 = 0;
            uVar36 = 0;
            if ((0 < (int)local_250[0]) && (0xf < local_250[0])) {
              uVar62 = local_250[0] & 0x8000000f;
              if ((int)uVar62 < 0) {
                uVar62 = (uVar62 - 1 | 0xfffffff0) + 1;
              }
              pauVar31 = (undefined1 (*) [16])((longlong)local_188 + 0x20);
              fVar85 = (float)iVar59 * _DAT_180b27fa0;
              fVar80 = (float)iVar59 * _UNK_180b27fa4;
              fVar81 = (float)iVar59 * _UNK_180b27fa8;
              fVar68 = (float)iVar59 * _UNK_180b27fac;
              uVar61 = uVar26;
              do {
                fVar12 = *(float *)(pauVar31[-2] + 4);
                fVar17 = *(float *)(pauVar31[-2] + 8);
                fVar67 = *(float *)(pauVar31[-2] + 0xc);
                uVar36 = (int)uVar61 + 0x10;
                uVar61 = (ulonglong)uVar36;
                uVar26 = uVar26 + 0x10;
                *(float *)pauVar31[-2] = fVar85 + *(float *)pauVar31[-2];
                *(float *)(pauVar31[-2] + 4) = fVar80 + fVar12;
                *(float *)(pauVar31[-2] + 8) = fVar81 + fVar17;
                *(float *)(pauVar31[-2] + 0xc) = fVar68 + fVar67;
                fVar12 = *(float *)(pauVar31[-1] + 4);
                fVar17 = *(float *)(pauVar31[-1] + 8);
                fVar67 = *(float *)(pauVar31[-1] + 0xc);
                *(float *)pauVar31[-1] = *(float *)pauVar31[-1] + fVar85;
                *(float *)(pauVar31[-1] + 4) = fVar12 + fVar80;
                *(float *)(pauVar31[-1] + 8) = fVar17 + fVar81;
                *(float *)(pauVar31[-1] + 0xc) = fVar67 + fVar68;
                auVar75._0_4_ = fVar85 + *(float *)*pauVar31;
                auVar75._4_4_ = fVar80 + *(float *)(*pauVar31 + 4);
                auVar75._8_4_ = fVar81 + *(float *)(*pauVar31 + 8);
                auVar75._12_4_ = fVar68 + *(float *)(*pauVar31 + 0xc);
                *pauVar31 = auVar75;
                fVar12 = *(float *)(pauVar31[1] + 4);
                fVar17 = *(float *)(pauVar31[1] + 8);
                fVar67 = *(float *)(pauVar31[1] + 0xc);
                *(float *)pauVar31[1] = *(float *)pauVar31[1] + fVar85;
                *(float *)(pauVar31[1] + 4) = fVar12 + fVar80;
                *(float *)(pauVar31[1] + 8) = fVar17 + fVar81;
                *(float *)(pauVar31[1] + 0xc) = fVar67 + fVar68;
                pauVar31 = pauVar31 + 4;
                iVar55 = iStack_274;
              } while ((longlong)uVar26 < (longlong)(int)(local_250[0] - uVar62));
            }
            lVar57 = (longlong)(int)uVar36;
            if (lVar57 < lVar56) {
              if (3 < lVar56 - lVar57) {
                pfVar30 = (float *)((longlong)local_188 + (lVar57 + 2) * 4);
                lVar44 = ((lVar56 - lVar57) - 4U >> 2) + 1;
                fVar85 = (float)iVar55 * fVar66;
                lVar57 = lVar57 + lVar44 * 4;
                do {
                  pfVar30[-2] = pfVar30[-2] + fVar85;
                  pfVar30[-1] = pfVar30[-1] + fVar85;
                  *pfVar30 = *pfVar30 + fVar85;
                  pfVar30[1] = pfVar30[1] + fVar85;
                  pfVar30 = pfVar30 + 4;
                  lVar44 = lVar44 + -1;
                } while (lVar44 != 0);
              }
              if (lVar57 < lVar56) {
                do {
                  *(float *)((longlong)local_188 + lVar57 * 4) =
                       (float)iVar55 * fVar66 + *(float *)((longlong)local_188 + lVar57 * 4);
                  lVar57 = lVar57 + 1;
                } while (lVar57 < lVar56);
              }
            }
            uVar36 = *(uint *)(param_6 + 0x20);
            iVar48 = *(int *)(param_6 + 0x18);
            fVar85 = fVar78;
          }
        }
        iVar59 = local_268;
        iVar55 = 0x1f;
        if (uVar36 != 0) {
          for (; uVar36 >> iVar55 == 0; iVar55 = iVar55 + -1) {
          }
        }
        if ((iVar48 - iVar55) + 2 <= local_240) {
          *(undefined8 *)(auStack_338 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
               0x1807d89c9;
          FUN_1807de3f0(param_6,iVar59,3);
        }
      }
      iVar55 = iStack_274;
      fVar78 = local_278;
      uVar61 = (longlong)(iStack_23c * (int)local_278) * 4;
      uVar26 = uVar61 + 0xf;
      if (uVar26 <= uVar61) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)(auStack_338 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d89fb;
      pfVar30 = pfStack_1e0;
      piVar52 = local_260;
      lVar56 = -(uVar26 & 0xfffffffffffffff0);
      *(int *)((longlong)local_308 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           iStack_234;
      fVar80 = local_238;
      uVar61 = (longlong)&local_278 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7;
      *(float *)((longlong)&uStack_310 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = fVar78;
      local_208 = uVar61;
      *(float *)((longlong)afStack_318 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = fVar80;
      *(undefined8 *)(auStack_338 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8)
           = 0x1807d8a32;
      FUN_1807f0040(piVar52,uVar37,uVar61,pfVar30);
      local_168 = local_218 * 4;
      uVar26 = local_168 + 0xf;
      if (uVar26 <= local_168) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)(auStack_338 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8)
           = 0x1807d8a5a;
      iVar48 = local_268;
      lVar57 = -(uVar26 & 0xfffffffffffffff0);
      local_230 = 5;
      piVar52 = (int *)((longlong)&local_278 +
                       lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7);
      local_1d0 = piVar52;
      if ((int)uStack_224 < (int)fVar78 * 0xf) {
        if (local_270[0] != 0.0) goto LAB_1807d8e0a;
LAB_1807d8e5d:
        if (0 < (int)local_270[1]) {
          for (uVar26 = sVar63 >> 2; uVar26 != 0; uVar26 = uVar26 - 1) {
            *piVar52 = iVar48;
            piVar52 = piVar52 + 1;
          }
        }
        lVar44 = lStack_220;
        iVar55 = 0;
      }
      else if (local_270[0] == 0.0) {
        if ((*(int *)((longlong)local_248 + 0x1c) < 2) ||
           (*(int *)((longlong)local_248 + 0x44) != 0)) goto LAB_1807d8e5d;
        lVar44 = (longlong)(int)uStack_224;
        *(undefined4 *)
         ((longlong)&local_2f0 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
             = uStack_210;
        iVar59 = iStack_23c;
        iVar64 = (int)(0x500 / lVar44) + 2;
        *(float *)((longlong)local_2f8 +
                  lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = fVar85;
        *(int *)((longlong)&local_300 +
                lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar55;
        if (iVar64 < 5) {
          iVar64 = 5;
        }
        *(int *)((longlong)local_308 +
                lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar59;
        piVar20 = local_260;
        *(ulonglong *)
         ((longlong)&uStack_310 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7
         ) = uVar61;
        fVar78 = local_238;
        lVar29 = (longlong)(int)local_238;
        *(int *)((longlong)afStack_318 +
                lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar64;
        *(undefined8 *)
         (auStack_338 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
             0x1807d8af2;
        iVar55 = FUN_1807dd590(piVar20,fVar78,iVar48,piVar52);
        lVar44 = lStack_220;
        for (lVar45 = lVar29; lVar45 < lVar44; lVar45 = lVar45 + 1) {
          piVar52[lVar45] = piVar52[lVar29 + -1];
        }
      }
      else {
LAB_1807d8e0a:
        if (iStack_200 == 0) {
          if ((local_270[0] == 0.0) || (0xe < (int)uStack_224)) goto LAB_1807d8e5d;
          lVar44 = lStack_220;
          iVar55 = local_268;
          if (0 < (int)local_270[1]) {
            for (uVar26 = sVar63 >> 2; lVar44 = lStack_220, iVar55 = local_268, uVar26 != 0;
                uVar26 = uVar26 - 1) {
              *piVar52 = 0;
              piVar52 = piVar52 + 1;
            }
          }
        }
        else {
          if (0 < (int)local_270[1]) {
            for (uVar26 = sVar63 >> 2; uVar26 != 0; uVar26 = uVar26 - 1) {
              *piVar52 = 1;
              piVar52 = piVar52 + 1;
            }
          }
          lVar44 = lStack_220;
          iVar55 = 0;
        }
      }
      uVar26 = local_198 + 0xf;
      if (uVar26 <= local_198) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)
       (auStack_338 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d8b44;
      pvVar4 = local_1e8;
      puVar33 = local_1f8;
      puVar51 = local_248;
      fVar80 = local_270[1];
      iVar48 = iStack_274;
      fVar78 = local_278;
      lVar29 = (longlong)(int)local_270[0];
      lVar45 = -(uVar26 & 0xfffffffffffffff0);
      iVar59 = 0;
      iVar64 = 0;
      do {
        if (lVar29 < lVar44) {
          lVar46 = lVar29;
          if (3 < lVar44 - lVar29) {
            lVar50 = (longlong)local_120 - (longlong)local_1e8;
            lVar60 = ((lVar44 - lVar29) - 4U >> 2) + 1;
            pfVar30 = (float *)((longlong)local_1e8 + (iVar64 + lVar29) * 4 + 4);
            lVar46 = lVar29 + lVar60 * 4;
            do {
              if ((float)((uint)(pfVar30[-1] -
                                *(float *)((longlong)local_1f8 + (-4 - (longlong)local_1e8) +
                                          (longlong)pfVar30)) & DAT_180b28950) < DAT_180b2704c) {
                pfVar30[-1] = pfVar30[-1] - *(float *)(lVar50 + -4 + (longlong)pfVar30) * fVar79;
              }
              if ((float)((uint)(*pfVar30 -
                                *(float *)(lVar50 + (longlong)pfVar30 +
                                          ((longlong)local_1f8 - (longlong)local_120))) &
                         DAT_180b28950) < DAT_180b2704c) {
                *pfVar30 = *pfVar30 - *(float *)(lVar50 + (longlong)pfVar30) * fVar79;
              }
              if ((float)((uint)(pfVar30[1] -
                                *(float *)((longlong)local_1f8 + (4 - (longlong)local_1e8) +
                                          (longlong)pfVar30)) & DAT_180b28950) < DAT_180b2704c) {
                pfVar30[1] = pfVar30[1] - *(float *)(lVar50 + 4 + (longlong)pfVar30) * fVar79;
              }
              if ((float)((uint)(pfVar30[2] -
                                *(float *)((longlong)local_1f8 + (8 - (longlong)local_1e8) +
                                          (longlong)pfVar30)) & DAT_180b28950) < DAT_180b2704c) {
                pfVar30[2] = pfVar30[2] - *(float *)(lVar50 + 8 + (longlong)pfVar30) * fVar79;
              }
              pfVar30 = pfVar30 + 4;
              lVar60 = lVar60 + -1;
              lVar44 = lStack_220;
            } while (lVar60 != 0);
          }
          if (lVar46 < lVar44) {
            pfVar30 = (float *)((iVar64 + lVar46) * 4 + (longlong)local_1e8);
            lVar46 = lStack_220 - lVar46;
            do {
              pfVar27 = (float *)((longlong)pfVar30 + ((longlong)local_120 - (longlong)local_1e8));
              if ((float)((uint)(*pfVar30 -
                                *(float *)((longlong)pfVar27 +
                                          ((longlong)local_1f8 - (longlong)local_120))) &
                         DAT_180b28950) < DAT_180b2704c) {
                *pfVar30 = *pfVar30 - *pfVar27 * fVar79;
              }
              pfVar30 = pfVar30 + 1;
              lVar46 = lVar46 + -1;
              lVar44 = lStack_220;
            } while (lVar46 != 0);
          }
        }
        iVar59 = iVar59 + 1;
        iVar64 = iVar64 + local_258;
      } while (iVar59 < (int)local_278);
      puVar2 = local_248 + 0xb;
      iVar59 = *(int *)((longlong)local_248 + 0x1c);
      local_1d8 = (longlong)&local_278 +
                  lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7;
      local_138 = lVar29;
      *(undefined4 *)
       ((longlong)local_2b8 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)((longlong)local_248 + 0x44);
      *(undefined4 *)
       ((longlong)&local_2c0 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)((longlong)puVar51 + 0x3c);
      uVar69 = *(undefined4 *)(puVar51 + 2);
      *(uint *)((longlong)local_2c8 +
               lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           (uint)(3 < iVar59);
      fVar81 = local_270[0];
      *(undefined8 **)
       ((longlong)&lStack_2d0 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = puVar2;
      piVar52 = local_260;
      *(undefined4 *)
       ((longlong)local_2d8 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = uVar69;
      *(int *)((longlong)&local_2e0 +
              lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           local_228;
      *(int *)((longlong)local_2e8 +
              lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar48;
      *(float *)((longlong)&local_2f0 +
                lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           fVar78;
      fVar78 = local_238;
      *(undefined1 **)
       ((longlong)local_2f8 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = param_6;
      *(longlong *)
       ((longlong)&local_300 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = local_1d8;
      *(int *)((longlong)local_308 +
              lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           local_240;
      *(undefined4 **)
       ((longlong)&uStack_310 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = puVar33;
      *(void **)((longlong)afStack_318 +
                lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           pvVar4;
      *(undefined8 *)
       (auStack_338 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d8d8e;
      FUN_1807f30a0(piVar52,fVar81,fVar80,fVar78);
      piVar52 = local_1d0;
      iVar59 = local_268;
      fVar78 = local_270[1];
      fVar80 = local_270[0];
      *(undefined1 **)
       ((longlong)local_308 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = param_6;
      *(int *)((longlong)&uStack_310 +
              lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar55;
      *(int *)((longlong)afStack_318 +
              lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar48;
      *(undefined8 *)
       (auStack_338 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d8dbc;
      FUN_1807ddb40(fVar80,fVar78,iVar59,piVar52);
      uVar26 = local_168;
      fVar78 = local_278;
      iVar55 = 0x1f;
      if (*(uint *)(param_6 + 0x20) != 0) {
        for (; *(uint *)(param_6 + 0x20) >> iVar55 == 0; iVar55 = iVar55 + -1) {
        }
      }
      if ((*(int *)(param_6 + 0x18) - iVar55) + 3 <= local_240) {
        if (*(int *)((longlong)puVar51 + 0x44) == 0) {
          if (fVar80 == 0.0) {
            if (((iStack_22c == 0) && (2 < *(int *)((longlong)puVar51 + 0x1c))) &&
               ((int)local_278 * 10 <= local_228)) {
              *(int *)((longlong)&local_2f0 +
                      lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
                   iStack_234;
              bVar65 = local_1a8[0] != 0;
              uVar69 = *(undefined4 *)((longlong)puVar51 + 0x54);
              *(float *)((longlong)local_2f8 +
                        lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
                   = fVar78;
              *(float *)((longlong)&local_300 +
                        lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
                   = local_238;
              uVar37 = local_208;
              *(uint *)((longlong)local_308 +
                       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
                   = (uint)bVar65;
              *(undefined8 **)
               ((longlong)&uStack_310 +
               lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
                   puVar51 + 0xd;
              piVar52 = local_260;
              *(longlong *)
               ((longlong)afStack_318 +
               lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
                   (longlong)puVar51 + 100;
              *(undefined8 *)
               (auStack_338 +
               lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
                   0x1807d8f0c;
              uVar69 = FUN_1807f2650(piVar52,uVar37,(longlong)puVar51 + 0x5c,uVar69);
            }
            else {
              if (*(int *)((longlong)puVar51 + 0x1c) != 0) goto LAB_1807d8f18;
              uVar69 = 0;
            }
          }
          else {
            if (*(int *)((longlong)puVar51 + 0x1c) == 0) {
              uVar69 = 0;
              *(undefined4 *)((longlong)puVar51 + 0x54) = 0;
              goto LAB_1807d8f20;
            }
            if (local_268 == 0) {
              uVar69 = 3;
            }
            else {
LAB_1807d8f18:
              uVar69 = 2;
            }
          }
          *(undefined4 *)((longlong)puVar51 + 0x54) = uVar69;
        }
        else {
          *(undefined4 *)(puVar51 + 0xd) = 0;
          uVar69 = 2;
          *(undefined4 *)((longlong)puVar51 + 0x54) = 2;
        }
LAB_1807d8f20:
        *(undefined8 *)
         (auStack_338 +
         lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
             0x1807d8f34;
        FUN_1807de740(param_6,uVar69,&DAT_180a3211c,5);
      }
      uVar37 = uVar26 + 0xf;
      if (uVar37 <= uVar26) {
        uVar37 = 0xffffffffffffff0;
      }
      *(undefined8 *)
       (auStack_338 +
       lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d8f50;
      pvVar23 = local_148;
      pvVar21 = local_188;
      pvVar4 = local_1e8;
      iVar55 = local_258;
      fVar80 = local_270[0];
      fVar78 = local_278;
      uVar61 = (longlong)puVar51 + 0x7c;
      lVar44 = -(uVar37 & 0xfffffffffffffff0);
      piVar52 = (int *)((longlong)&local_278 +
                       lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 
                                                  + lVar7);
      *(ulonglong *)
       ((longlong)local_2a8 +
       lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           uVar61;
      *(void **)((longlong)&local_2b0 +
                lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7
                ) = pvVar23;
      *(undefined4 *)
       ((longlong)local_2b8 +
       lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)((longlong)puVar51 + 0x44);
      *(int **)((longlong)&local_2c0 +
               lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = local_1a8;
      *(uint *)((longlong)local_2c8 +
               lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = uStack_224;
      psVar28 = local_160;
      *(int *)((longlong)&lStack_2d0 +
              lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = iVar48;
      *(short **)
       ((longlong)local_2d8 +
       lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           psVar28;
      *(undefined4 *)
       ((longlong)&local_2e0 +
       lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)(puVar51 + 7);
      *(undefined4 *)
       ((longlong)local_2e8 +
       lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)(puVar51 + 6);
      *(int *)((longlong)&local_2f0 +
              lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = local_268;
      local_168 = uVar61;
      local_130 = piVar52;
      *(undefined8 *)
       ((longlong)local_2f8 +
       lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined8 *)(local_260 + 0x10);
      *(undefined4 *)
       ((longlong)&local_300 +
       lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)(puVar51 + 8);
      fVar81 = local_270[1];
      *(int **)((longlong)local_308 +
               lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = piVar52;
      *(float *)((longlong)&uStack_310 +
                lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7
                ) = fVar78;
      *(float *)((longlong)afStack_318 +
                lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7
                ) = fVar81;
      *(undefined8 *)
       (auStack_338 +
       lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d900a;
      uVar69 = FUN_1807dabc0(pvVar4,pvVar21,iVar55,fVar80);
      if (*(int *)((longlong)puVar51 + 0x44) != 0) {
        iVar55 = (int)uStack_224 / 3 + ((int)uStack_224 >> 0x1f) +
                 (int)(((longlong)(int)uStack_224 / 3 + ((longlong)(int)uStack_224 >> 0x3f) &
                       0xffffffffU) >> 0x1f);
        if (8 < iVar55) {
          iVar55 = 8;
        }
        *piVar52 = iVar55;
      }
      uVar37 = uVar26 + 0xf;
      if (uVar37 <= uVar26) {
        uVar37 = 0xffffffffffffff0;
      }
      *(undefined8 *)
       (auStack_338 +
       lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d904a;
      piVar20 = local_260;
      lVar50 = -(uVar37 & 0xfffffffffffffff0);
      lVar46 = (longlong)&local_278 +
               lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8
                                                                                               + 
                                                  lVar7;
      local_128 = lVar46;
      *(undefined8 *)
       (auStack_338 +
       lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7
       + -8) = 0x1807d906e;
      FUN_1807ebdf0(piVar20,lVar46,iVar48,fVar78);
      iVar55 = local_240 * 8;
      iVar48 = 0;
      iStack_234 = 0;
      iStack_200 = iVar55;
      *(undefined8 *)
       (auStack_338 +
       lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7
       + -8) = 0x1807d908e;
      iVar59 = FUN_1807eb5a0(param_6);
      if (lVar29 < lStack_220) {
        local_1a0 = lVar29;
        lVar46 = lVar46 - (longlong)piVar52;
        local_1b0 = lVar46;
        piVar52 = piVar52 + lVar29;
        lVar29 = lStack_220;
        do {
          bVar34 = (byte)iStack_274 & 0x1f;
          iVar54 = ((int)local_160[local_1a0 + 1] - (int)local_160[local_1a0]) * (int)local_278 <<
                   bVar34;
          iVar64 = iVar54;
          if (iVar54 < 0x30) {
            iVar64 = 0x30;
          }
          if (iVar54 * 8 < iVar64) {
            iVar64 = iVar54 * 8;
          }
          iVar43 = 0 << bVar34;
          iVar55 = iVar55 - iVar48;
          iVar54 = iVar43;
          iVar42 = iVar43;
          iVar24 = local_1c8;
          if (local_1c8 * 8 + iVar59 < iVar55) {
            do {
              if (*(int *)(lVar46 + (longlong)piVar52) <= iVar43) break;
              iVar6 = *piVar52;
              *(undefined8 *)
               (auStack_338 +
               lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8
                                                                                               + 
                                                  lVar7 + -8) = 0x1807d913b;
              FUN_1807de3f0(param_6,CONCAT31((int3)((uint)iVar42 >> 8),iVar54 < iVar6),iVar24);
              *(undefined8 *)
               (auStack_338 +
               lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8
                                                                                               + 
                                                  lVar7 + -8) = 0x1807d9147;
              iVar59 = FUN_1807eb5a0(param_6);
              lVar46 = local_1b0;
              iVar48 = iStack_234;
              if (iVar6 <= iVar54) break;
              iVar48 = iStack_234 + iVar64;
              iVar24 = 1;
              iVar43 = iVar43 + iVar64;
              iStack_234 = iVar48;
              iVar55 = iVar55 - iVar64;
              iVar54 = iVar54 + 1;
              iVar42 = 0;
            } while (iVar59 + 8 < iVar55);
            lVar29 = lStack_220;
            if (iVar54 != 0) {
              local_1c8 = local_1c8 + -1;
              if (local_1c8 < 2) {
                local_1c8 = 2;
              }
            }
          }
          iVar55 = iStack_200;
          lVar60 = local_1a0 + 1;
          *piVar52 = iVar43;
          piVar52 = piVar52 + 1;
          local_1a0 = lVar60;
          uVar61 = local_168;
        } while (lVar60 < lVar29);
      }
      uVar26 = local_208;
      iVar54 = iStack_23c;
      piVar52 = local_260;
      iVar64 = iStack_274;
      if (local_278 == 2.8026e-45) {
        if (iStack_274 != 0) {
          *(undefined8 *)
           (auStack_338 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7 + -8) = 0x1807d91f5;
          local_1bc = FUN_1807dd340(piVar52,uVar26,iVar64,iVar54);
        }
        puVar51 = local_248;
        pfVar30 = (float *)((longlong)local_248 + 0xe4);
        *(float *)((longlong)afStack_318 +
                  lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = *pfVar30;
        *(undefined8 *)
         (auStack_338 +
         lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7 + -8) = 0x1807d9240;
        fVar78 = (float)FUN_1807efa80();
        fVar80 = local_270[0];
        if ((int)local_270[0] <= (int)fVar78) {
          fVar80 = fVar78;
        }
        if ((int)local_270[1] < (int)fVar80) {
          *pfVar30 = local_270[1];
          fVar78 = local_270[1];
        }
        else {
          if ((int)fVar78 < (int)local_270[0]) {
            fVar78 = local_270[0];
          }
          *pfVar30 = fVar78;
        }
      }
      else {
        pfVar30 = (float *)((longlong)local_248 + 0xe4);
        fVar78 = *pfVar30;
        puVar51 = local_248;
      }
      fVar81 = local_270[1];
      fVar80 = local_278;
      if (iVar59 + 0x30 <= iVar55 - iVar48) {
        if (((int)local_270[0] < 1) && (*(int *)((longlong)puVar51 + 0x44) == 0)) {
          *(undefined4 *)
           ((longlong)&lStack_2d0 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7) = *(undefined4 *)((longlong)puVar51 + 0x4c)
          ;
          *(int *)((longlong)local_2d8 +
                  lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = iStack_1fc;
          iVar55 = iStack_23c;
          *(float *)((longlong)&local_2e0 +
                    lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = fVar83;
          *(float *)((longlong)local_2e8 +
                    lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = fVar78;
          uVar26 = local_208;
          *(float *)((longlong)&local_2f0 +
                    lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = fVar85;
          *(undefined8 **)
           ((longlong)local_2f8 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7) = puVar51 + 0x1c;
          piVar52 = local_260;
          *(ulonglong *)
           ((longlong)&local_300 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7) = uVar61;
          *(int *)((longlong)local_308 +
                  lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = iVar55;
          *(float *)((longlong)&uStack_310 +
                    lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = fVar80;
          pvVar4 = local_1e8;
          *(int *)((longlong)afStack_318 +
                  lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = iVar64;
          *(undefined8 *)
           (auStack_338 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7 + -8) = 0x1807d9300;
          iVar55 = FUN_1807d6c90(piVar52,uVar26,pvVar4,fVar81);
        }
        else {
          *(undefined4 *)(puVar51 + 0x1c) = 0;
          iVar55 = 5;
        }
        local_230 = iVar55;
        *(undefined8 *)
         (auStack_338 +
         lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7 + -8) = 0x1807d932e;
        FUN_1807de740(param_6,iVar55,&DAT_180a32110,7);
        *(undefined8 *)
         (auStack_338 +
         lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7 + -8) = 0x1807d933a;
        iVar59 = FUN_1807eb5a0(param_6);
      }
      piVar52 = local_260;
      iVar55 = iStack_274;
      fVar83 = local_278;
      uVar36 = uStack_264;
      if (0 < iStack_20c) {
        bVar34 = (byte)iStack_1c4;
        local_1b8 = 0x4fb >> (bVar34 & 0x1f);
        bVar35 = (char)local_260[10] - (char)iStack_274;
        if ((int)uStack_264 < (int)local_1b8) {
          local_1b8 = uStack_264;
        }
        if (local_270[0] == 0.0) {
          iVar64 = iStack_20c + (int)local_278 * -0x140 + -0xa0;
        }
        else {
          iVar64 = iStack_20c + (int)local_278 * -0x48 + -0x20;
          if (iVar64 < 0) {
            iVar64 = 0;
          }
        }
        iVar54 = *(int *)(puVar51 + 7);
        if (iVar54 != 0) {
          iVar64 = iVar64 + (*(int *)((longlong)puVar51 + 0xd4) >> (bVar35 & 0x1f));
        }
        if (local_270[0] == 0.0) {
          uVar5 = *(undefined4 *)(puVar51 + 0x1c);
          lVar29 = puVar51[0x1d];
          *(float *)((longlong)&local_2b0 +
                    lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = fVar82;
          *(float *)((longlong)local_2b8 +
                    lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = fVar84;
          *(uint *)((longlong)&local_2c0 +
                   lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = (uint)(lVar29 != 0);
          *(undefined4 *)
           ((longlong)local_2c8 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7) = *(undefined4 *)((longlong)puVar51 + 0x44)
          ;
          uVar22 = local_178;
          *(undefined4 *)
           ((longlong)&lStack_2d0 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7) = uVar69;
          *(undefined4 *)
           ((longlong)local_2d8 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7) = uVar22;
          iVar42 = local_1a8[0];
          *(float *)((longlong)&local_2e0 +
                    lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = fVar85;
          *(int *)((longlong)local_2e8 +
                  lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = iVar42;
          fVar82 = *pfVar30;
          *(undefined4 *)
           ((longlong)&local_2f0 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7) = uVar5;
          *(int *)((longlong)local_2f8 +
                  lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = iVar54;
          *(float *)((longlong)&local_300 +
                    lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = fVar82;
          uVar69 = *(undefined4 *)(puVar51 + 0xc);
          *(float *)((longlong)local_308 +
                    lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = fVar83;
          *(undefined4 *)
           ((longlong)&uStack_310 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7) = uVar69;
          *(int *)((longlong)afStack_318 +
                  lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7) = iStack_1fc;
          *(undefined8 *)
           (auStack_338 +
           lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7 + -8) = 0x1807d9453;
          iVar55 = FUN_1807da8f0(piVar52,uVar61,iVar64,iVar55);
        }
        else {
          if (*(int *)(puVar51 + 0x17) < 100) {
            iVar64 = iVar64 + (0x60 >> (bVar34 & 0x1f));
          }
          if (100 < *(int *)(puVar51 + 0x17)) {
            iVar64 = iVar64 - (0x90 >> (bVar34 & 0x1f));
          }
          iVar64 = iVar64 + (int)((fVar85 - fVar79) * DAT_180b27430);
          iVar55 = iVar64;
          if ((DAT_180b26cec < fVar85) && (iVar55 = 400, 400 < iVar64)) {
            iVar55 = iVar64;
          }
        }
        uVar62 = (iVar59 + 0x3f + iVar48 >> 6) + 2;
        if ((local_270[0] != 0.0) &&
           (uVar36 = local_174 + 0x167 + iVar48 >> 6, (int)uVar62 <= (int)uVar36)) {
          uVar62 = uVar36;
        }
        uVar36 = iVar55 + iVar59 + 0x20 >> 6;
        if ((int)uVar36 < (int)uVar62) {
          uVar36 = uVar62;
        }
        if ((int)local_1b8 < (int)uVar36) {
          uVar36 = local_1b8;
        }
        iVar48 = uVar36 << 6;
        if (uStack_1f0 != 0) {
          iVar48 = 0x80;
          uVar36 = 2;
        }
        iVar64 = *(int *)(puVar51 + 0x1b);
        iVar42 = 0;
        if (uStack_1f0 == 0) {
          iVar42 = (iVar55 + iVar59) - iStack_20c;
        }
        fVar82 = DAT_180b268a0;
        if (iVar64 < 0x3ca) {
          *(int *)(puVar51 + 0x1b) = iVar64 + 1;
          fVar82 = fVar19 / (float)(iVar64 + 0x15);
        }
        if ((iVar54 != 0) &&
           (*(int *)((longlong)puVar51 + 0xcc) =
                 *(int *)((longlong)puVar51 + 0xcc) + (iVar48 - iStack_20c), iVar54 != 0)) {
          iVar55 = *(int *)((longlong)puVar51 + 0xcc);
          iVar48 = (int)((float)(((iVar42 << (bVar35 & 0x1f)) - *(int *)(puVar51 + 0x1a)) -
                                *(int *)((longlong)puVar51 + 0xd4)) * fVar82) +
                   *(int *)(puVar51 + 0x1a);
          *(int *)(puVar51 + 0x1a) = iVar48;
          *(int *)((longlong)puVar51 + 0xd4) = -iVar48;
          if (iVar55 < 0) {
            *(undefined4 *)((longlong)puVar51 + 0xcc) = 0;
            iVar55 = -((int)(iVar55 + (iVar55 >> 0x1f & 0x3fU)) >> 6);
            if (uStack_1f0 != 0) {
              iVar55 = 0;
            }
            uVar36 = uVar36 + iVar55;
          }
        }
        if ((int)local_1b8 < (int)uVar36) {
          uVar36 = local_1b8;
        }
        uStack_264 = uVar36;
        *(undefined8 *)
         (auStack_338 +
         lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + 
                                                  lVar7 + -8) = 0x1807d95e1;
        FUN_1807de950(param_6,uVar36);
      }
      uVar37 = local_218 * 4;
      uVar26 = uVar37 + 0xf;
      if (uVar26 <= uVar37) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)
       (auStack_338 +
       lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7
       + -8) = 0x1807d9619;
      lVar46 = -(uVar26 & 0xfffffffffffffff0);
      uVar26 = uVar37 + 0xf;
      lVar29 = (longlong)&local_278 +
               lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + 
                                                  lVar9 + lVar8 + lVar7;
      if (uVar26 <= uVar37) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)
       (auStack_338 +
       lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + lVar9 + 
                                                  lVar8 + lVar7 + -8) = 0x1807d9639;
      lVar14 = -(uVar26 & 0xfffffffffffffff0);
      uVar26 = uVar37 + 0xf;
      lVar60 = (longlong)&local_278 +
               lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7;
      if (uVar26 <= uVar37) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)
       (auStack_338 +
       lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + lVar10 + 
                                                  lVar9 + lVar8 + lVar7 + -8) = 0x1807d9659;
      lVar15 = -(uVar26 & 0xfffffffffffffff0);
      lVar18 = lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -0x338;
      lVar32 = (longlong)&local_278 +
               lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7;
      *(undefined8 *)
       (auStack_338 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d9672
      ;
      iVar48 = FUN_1807eb5a0(param_6);
      fVar82 = local_270[1];
      iVar55 = iStack_274;
      iVar48 = uVar36 * 0x40 - iVar48;
      if (((local_268 == 0) || (iStack_274 < 2)) || (iVar48 <= iStack_274 * 8 + 0x10)) {
        iVar59 = 0;
      }
      else {
        iVar59 = 8;
      }
      iVar64 = (int)local_270[1] + -1;
      if (*(int *)((longlong)local_248 + 0x7c) != 0) {
        if (iStack_1fc < (int)local_278 * 32000) {
          iVar64 = 0xd;
        }
        else if (iStack_1fc < (int)local_278 * 48000) {
          iVar64 = 0x10;
        }
        else if (iStack_1fc < (int)local_278 * 60000) {
          iVar64 = 0x12;
        }
        else {
          iVar64 = ((int)local_278 * 80000 <= iStack_1fc) + 0x13;
        }
        if (iVar64 < *(int *)(local_248 + 0x13)) {
          iVar64 = *(int *)(local_248 + 0x13);
        }
      }
      uVar69 = *(undefined4 *)(local_248 + 0xc);
      if (*(int *)((longlong)local_248 + 0x44) != 0) {
        iVar64 = 1;
      }
      *(int *)((longlong)local_2a8 +
              lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar64;
      piVar52 = local_260;
      *(undefined4 *)
       ((longlong)&local_2b0 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = uVar69;
      *(undefined4 *)
       ((longlong)local_2b8 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = 1;
      piVar20 = local_130;
      *(undefined1 **)
       ((longlong)&local_2c0 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = param_6;
      fVar83 = local_278;
      *(int *)((longlong)local_2c8 +
              lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar55;
      *(float *)((longlong)&lStack_2d0 +
                lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = fVar83;
      *(longlong *)
       ((longlong)local_2d8 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = lVar32;
      *(longlong *)
       ((longlong)&local_2e0 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = lVar29;
      *(longlong *)
       ((longlong)local_2e8 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = lVar60;
      *(uint **)((longlong)&local_2f0 +
                lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           &local_140;
      *(int *)((longlong)local_2f8 +
              lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           (iVar48 + -1) - iVar59;
      fVar83 = local_270[0];
      *(uint **)((longlong)&local_300 +
                lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           &local_1bc;
      iVar55 = local_230;
      *(float **)
       ((longlong)local_308 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = pfVar30;
      *(int *)((longlong)&uStack_310 +
              lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = iVar55;
      *(size_t *)
       ((longlong)afStack_318 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = local_128;
      *(undefined8 *)
       (auStack_338 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d97ad
      ;
      iVar64 = FUN_1807ed490(piVar52,fVar83,fVar82,piVar20);
      puVar33 = local_1f8;
      puVar51 = local_248;
      piVar52 = local_260;
      iVar55 = *(int *)(local_248 + 0xc);
      iVar48 = iVar64;
      if (iVar55 != 0) {
        iVar54 = iVar55 + -1;
        iVar42 = iVar64;
        if (iVar64 < iVar54) {
          iVar42 = iVar54;
        }
        iVar48 = iVar55 + 1;
        if ((iVar42 <= iVar55 + 1) && (iVar48 = iVar64, iVar64 < iVar54)) {
          iVar48 = iVar54;
        }
      }
      *(float *)((longlong)&local_300 +
                lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           local_278;
      *(undefined1 **)
       ((longlong)local_308 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = param_6;
      lVar16 = local_1d8;
      fVar83 = local_270[1];
      fVar82 = local_270[0];
      *(int *)(puVar51 + 0xc) = iVar48;
      *(longlong *)
       ((longlong)&uStack_310 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = lVar29;
      *(longlong *)
       ((longlong)afStack_318 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7) = lVar16;
      *(undefined8 *)
       (auStack_338 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d9815
      ;
      FUN_1807f3dc0(piVar52,fVar82,fVar83,puVar33);
      uVar26 = (longlong)(int)local_250[0] + 0xf;
      if (uVar26 <= (ulonglong)(longlong)(int)local_250[0]) {
        uVar26 = 0xffffffffffffff0;
      }
      *(undefined8 *)
       (auStack_338 +
       lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + lVar11 + 
                                                  lVar10 + lVar9 + lVar8 + lVar7 + -8) = 0x1807d9835
      ;
      puVar51 = local_248;
      lVar16 = -(uVar26 & 0xfffffffffffffff0);
      if (local_278 == 2.8026e-45) {
        lVar39 = local_208 + (longlong)iStack_23c * 4;
      }
      else {
        lVar39 = 0;
      }
      puVar2 = local_248 + 10;
      *(undefined4 *)
       ((longlong)local_298 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + 0x10) =
           *(undefined4 *)(local_248 + 9);
      *(undefined4 *)
       ((longlong)local_298 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + 8) =
           *(undefined4 *)((longlong)puVar51 + 0x4c);
      *(undefined4 *)
       ((longlong)local_298 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)((longlong)puVar51 + 0x1c);
      iVar55 = iStack_274;
      *(undefined8 **)
       ((longlong)local_2a8 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + 8) =
           puVar2;
      fVar82 = local_270[0];
      *(int *)((longlong)local_2a8 +
              lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + 
                                                  lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = iVar64;
      *(int *)((longlong)&local_2b0 +
              lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + 
                                                  lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = iVar55;
      *(undefined1 **)
       ((longlong)local_2b8 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = param_6
      ;
      *(uint *)((longlong)&local_2c0 +
               lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + 
                                                  lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = local_140;
      piVar20 = local_1d0;
      *(uint *)((longlong)local_2c8 +
               lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + 
                                                  lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = uVar36 * 0x40 - iVar59;
      piVar52 = local_260;
      *(int **)((longlong)&lStack_2d0 +
               lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + 
                                                  lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = piVar20;
      *(float *)((longlong)local_2d8 +
                lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + 
                                                  lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = *pfVar30;
      *(uint *)((longlong)&local_2e0 +
               lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + 
                                                  lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = local_1bc;
      fVar83 = local_270[1];
      *(undefined4 *)
       ((longlong)local_2e8 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           *(undefined4 *)((longlong)puVar51 + 0x54);
      *(int *)((longlong)&local_2f0 +
              lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + 
                                                  lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = iStack_22c;
      pfVar30 = pfStack_1e0;
      *(longlong *)
       ((longlong)local_2f8 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = lVar60;
      *(float **)
       ((longlong)&local_300 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = pfVar30
      ;
      uVar26 = local_208;
      *(longlong *)
       ((longlong)local_308 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           (longlong)&local_278 +
           lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 +
                                                                                            lVar11 +
                                                                                            lVar10 +
                                                                                            lVar9 + 
                                                  lVar8 + lVar7;
      *(longlong *)
       ((longlong)&uStack_310 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = lVar39;
      *(ulonglong *)
       ((longlong)afStack_318 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = uVar26;
      *(undefined8 *)
       (auStack_338 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d9929;
      FUN_1807f01b0(1,piVar52,fVar82,fVar83);
      if (iVar59 != 0) {
        iVar55 = *(int *)(puVar51 + 0xf);
        *(undefined8 *)
         (auStack_338 +
         lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
             0x1807d994d;
        FUN_1807de420(param_6,iVar55 < 2,1);
      }
      puVar33 = local_1f8;
      fVar85 = local_270[1];
      fVar83 = local_270[0];
      fVar82 = local_278;
      iVar55 = 0x1f;
      if (*(uint *)(param_6 + 0x20) != 0) {
        for (; *(uint *)(param_6 + 0x20) >> iVar55 == 0; iVar55 = iVar55 + -1) {
        }
      }
      iVar48 = uStack_264 * 8;
      iVar59 = *(int *)(param_6 + 0x18);
      *(float *)((longlong)&local_2f0 +
                lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + 
                                                  lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = local_278;
      *(undefined1 **)
       ((longlong)local_2f8 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = param_6
      ;
      *(int *)((longlong)&local_300 +
              lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + 
                                                  lVar38 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7)
           = (iVar48 - iVar59) + 1 + iVar55;
      *(longlong *)
       ((longlong)local_308 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = lVar32;
      *(longlong *)
       ((longlong)&uStack_310 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) = lVar29;
      lVar32 = local_1d8;
      *(longlong *)
       ((longlong)afStack_318 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7) =
           local_1d8;
      *(undefined8 *)
       (auStack_338 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d99a2;
      FUN_1807f3bd0(piVar52,fVar83,fVar85,puVar33);
      puVar53 = local_120;
      uVar26 = local_158;
      *(undefined8 *)
       (auStack_338 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d99ba;
      memset(puVar53,0,uVar26);
      lVar39 = local_138;
      puVar33 = local_1f8;
      lVar60 = local_218;
      lVar29 = lStack_220;
      fVar83 = DAT_180b27648;
      iVar48 = 0;
      iVar55 = iVar48;
      do {
        if (local_138 < lStack_220) {
          lVar41 = local_138;
          if (3 < lStack_220 - local_138) {
            lVar40 = lVar32 - (longlong)puVar53;
            pfVar30 = (float *)(puVar53 + (longlong)iVar48 + 1 + local_138);
            lVar47 = ((lStack_220 - local_138) - 4U >> 2) + 1;
            lVar41 = local_138 + lVar47 * 4;
            do {
              fVar85 = *(float *)(lVar40 + -4 + (longlong)pfVar30);
              if (fVar66 <= fVar85) {
                fVar85 = fVar66;
              }
              if (fVar85 < fVar83) {
                fVar85 = fVar83;
              }
              pfVar30[-1] = fVar85;
              fVar85 = *(float *)(lVar40 + (longlong)pfVar30);
              if (fVar66 <= *(float *)(lVar40 + (longlong)pfVar30)) {
                fVar85 = fVar66;
              }
              if (fVar85 < fVar83) {
                fVar85 = fVar83;
              }
              *pfVar30 = fVar85;
              fVar85 = *(float *)(lVar40 + 4 + (longlong)pfVar30);
              if (fVar66 <= fVar85) {
                fVar85 = fVar66;
              }
              if (fVar85 < fVar83) {
                fVar85 = fVar83;
              }
              pfVar30[1] = fVar85;
              fVar85 = *(float *)(lVar40 + 8 + (longlong)pfVar30);
              if (fVar66 <= fVar85) {
                fVar85 = fVar66;
              }
              if (fVar85 < fVar83) {
                fVar85 = fVar83;
              }
              pfVar30[2] = fVar85;
              pfVar30 = pfVar30 + 4;
              lVar47 = lVar47 + -1;
            } while (lVar47 != 0);
          }
          if (lVar41 < lStack_220) {
            pfVar30 = (float *)(puVar53 + iVar48 + lVar41);
            lVar41 = lStack_220 - lVar41;
            do {
              fVar85 = *(float *)((longlong)pfVar30 + (lVar32 - (longlong)puVar53));
              if (fVar66 <= fVar85) {
                fVar85 = fVar66;
              }
              if (fVar85 < fVar83) {
                fVar85 = fVar83;
              }
              *pfVar30 = fVar85;
              pfVar30 = pfVar30 + 1;
              lVar41 = lVar41 + -1;
            } while (lVar41 != 0);
          }
        }
        iVar55 = iVar55 + 1;
        iVar48 = iVar48 + local_258;
      } while (iVar55 < (int)fVar82);
      if ((uStack_1f0 != 0) && (0 < (int)local_250[0])) {
        puVar53 = local_1f8;
        for (uVar26 = local_198 >> 2; uVar26 != 0; uVar26 = uVar26 - 1) {
          *puVar53 = 0xc1e00000;
          puVar53 = puVar53 + 1;
        }
      }
      *(int *)((longlong)puVar51 + 0x6c) = local_190;
      *(int *)((longlong)puVar51 + 0x74) = iStack_1ec;
      *(float *)(puVar51 + 0xe) = local_1c0;
      if ((iStack_254 == 2) && (fVar82 == 1.4013e-45)) {
        sVar63 = local_218 * 4;
        puVar53 = local_1f8 + local_218;
        *(undefined8 *)
         (auStack_338 +
         lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
             0x1807d9b66;
        memcpy(puVar53,puVar33,sVar63);
      }
      _Dst = local_150;
      uVar26 = local_158;
      puVar53 = local_180;
      uVar37 = 0;
      if (local_268 == 0) {
        *(undefined8 *)
         (auStack_338 +
         lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
             0x1807d9b98;
        memcpy(_Dst,puVar53,uVar26);
        uVar26 = local_158;
        puVar53 = local_180;
        puVar33 = local_1f8;
        *(undefined8 *)
         (auStack_338 +
         lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
             0x1807d9bb2;
        memcpy(puVar53,puVar33,uVar26);
      }
      else {
        uVar36 = 0;
        if (((0 < (int)local_13c) && (0xf < local_13c)) &&
           ((puVar33 + (int)(local_13c - 1) < local_180 ||
            (local_180 + (int)(local_13c - 1) < puVar33)))) {
          uVar62 = local_13c & 0x8000000f;
          if ((int)uVar62 < 0) {
            uVar62 = (uVar62 - 1 | 0xfffffff0) + 1;
          }
          pauVar31 = (undefined1 (*) [16])(local_180 + 4);
          uVar26 = uVar37;
          do {
            uVar36 = (int)uVar26 + 0x10;
            uVar26 = (ulonglong)uVar36;
            uVar37 = uVar37 + 0x10;
            pauVar3 = pauVar31 + 4;
            auVar76 = minps(pauVar31[-1],
                            *(undefined1 (*) [16])
                             ((longlong)puVar33 + (-0x10 - (longlong)local_180) + (longlong)pauVar31
                             ));
            auVar77 = *(undefined1 (*) [16])
                       ((longlong)puVar33 + (-0x40 - (longlong)local_180) + (longlong)pauVar3);
            pauVar31[-1] = auVar76;
            auVar76 = minps(*pauVar31,auVar77);
            auVar77 = *(undefined1 (*) [16])
                       ((longlong)puVar33 + (-0x30 - (longlong)local_180) + (longlong)pauVar3);
            *pauVar31 = auVar76;
            auVar76 = minps(pauVar31[1],auVar77);
            auVar77 = *(undefined1 (*) [16])
                       ((longlong)puVar33 + (-0x20 - (longlong)local_180) + (longlong)pauVar3);
            pauVar31[1] = auVar76;
            auVar77 = minps(pauVar31[2],auVar77);
            pauVar31[2] = auVar77;
            pauVar31 = pauVar3;
          } while ((longlong)uVar37 < (longlong)(int)(local_13c - uVar62));
        }
        lVar32 = (longlong)(int)uVar36;
        if (lVar32 < local_118) {
          if (3 < local_118 - lVar32) {
            lVar41 = lVar32 + 1;
            lVar40 = (longlong)puVar33 - (longlong)local_180;
            lVar47 = ((local_118 - lVar32) - 4U >> 2) + 1;
            lVar32 = lVar32 + lVar47 * 4;
            pfVar30 = (float *)(local_180 + lVar41);
            do {
              fVar82 = *(float *)(lVar40 + -4 + (longlong)pfVar30);
              if (pfVar30[-1] <= fVar82) {
                fVar82 = pfVar30[-1];
              }
              pfVar27 = pfVar30 + 4;
              pfVar30[-1] = fVar82;
              fVar82 = *(float *)((longlong)pfVar30 + lVar40);
              if (*pfVar30 <= *(float *)((longlong)pfVar30 + lVar40)) {
                fVar82 = *pfVar30;
              }
              *pfVar30 = fVar82;
              fVar82 = *(float *)(lVar40 + -0xc + (longlong)pfVar27);
              if (pfVar30[1] <= fVar82) {
                fVar82 = pfVar30[1];
              }
              pfVar30[1] = fVar82;
              fVar82 = *(float *)(lVar40 + -8 + (longlong)pfVar27);
              if (pfVar30[2] <= fVar82) {
                fVar82 = pfVar30[2];
              }
              pfVar30[2] = fVar82;
              lVar47 = lVar47 + -1;
              pfVar30 = pfVar27;
            } while (lVar47 != 0);
          }
          if (lVar32 < local_118) {
            lVar41 = local_118 - lVar32;
            pfVar30 = (float *)(local_180 + lVar32);
            do {
              fVar82 = *(float *)((longlong)pfVar30 + ((longlong)puVar33 - (longlong)local_180));
              if (*pfVar30 <= fVar82) {
                fVar82 = *pfVar30;
              }
              *pfVar30 = fVar82;
              lVar41 = lVar41 + -1;
              pfVar30 = pfVar30 + 1;
            } while (lVar41 != 0);
          }
        }
      }
      iVar48 = 0;
      iVar55 = iVar48;
      do {
        if (0 < lVar39) {
          puVar33 = _Dst + iVar48;
          lVar32 = lVar39;
          do {
            *(undefined4 *)(((longlong)local_1f8 - (longlong)_Dst) + (longlong)puVar33) = 0;
            *puVar33 = 0xc1e00000;
            *(undefined4 *)(((longlong)local_180 - (longlong)_Dst) + (longlong)puVar33) = 0xc1e00000
            ;
            puVar33 = puVar33 + 1;
            lVar32 = lVar32 + -1;
          } while (lVar32 != 0);
        }
        if (lVar29 < lVar60) {
          puVar33 = _Dst + iVar48 + lVar29;
          lVar32 = lVar60 - lVar29;
          do {
            *(undefined4 *)((longlong)puVar33 + ((longlong)local_1f8 - (longlong)_Dst)) = 0;
            *puVar33 = 0xc1e00000;
            *(undefined4 *)((longlong)puVar33 + ((longlong)local_180 - (longlong)_Dst)) = 0xc1e00000
            ;
            puVar33 = puVar33 + 1;
            lVar32 = lVar32 + -1;
          } while (lVar32 != 0);
        }
        iVar48 = iVar48 + local_258;
        iVar55 = iVar55 + 1;
      } while (iVar55 < iStack_254);
      if ((local_268 == 0) && (local_170 == 0)) {
        *(undefined4 *)(local_248 + 0xf) = 0;
      }
      else {
        *(int *)(local_248 + 0xf) = *(int *)(local_248 + 0xf) + 1;
      }
      *(undefined4 *)(local_248 + 10) = *(undefined4 *)(param_6 + 0x20);
      *(undefined8 *)
       (auStack_338 +
       lVar16 + lVar15 + lVar14 + lVar46 + lVar50 + lVar44 + lVar45 + lVar57 + lVar56 + lVar38 + 
                                                  lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + -8) =
           0x1807d9e12;
      FUN_1807de4b0(param_6);
      puVar49 = auStack_338 + lVar16 + lVar18 + 0x338;
      if (*(int *)(param_6 + 0x30) != 0) {
        uStack_264 = 0xfffffffd;
        puVar49 = auStack_338 + lVar16 + lVar18 + 0x338;
      }
      goto LAB_1807d9e29;
    }
  }
  puVar49 = auStack_338;
  uStack_264 = 0xffffffff;
LAB_1807d9e29:
  *(undefined8 *)(puVar49 + -8) = 0x1807d9e38;
  return uStack_264;
}



