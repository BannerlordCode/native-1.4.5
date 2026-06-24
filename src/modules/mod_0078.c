/* Module 78: address range 0x180741cc0 .. 0x180755f10 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

// Function: vec_transform_midpoint
// Purpose: Transform midpoint of two vectors
// Description: Computes midpoint between param_2 and param_3, stores in param_1, returns param_1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * vec_transform_midpoint(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar8 = (param_3[1] + param_2[1]) * DAT_180b26c6c;
  fVar10 = (param_3[2] + param_2[2]) * DAT_180b26c6c;
  param_1[0xc] = (*param_2 + *param_3) * DAT_180b26c6c;
  param_1[0xd] = fVar8;
  param_1[0xe] = fVar10;
  param_1[0xf] = 3.4028235e+38;
  fVar8 = param_3[2];
  fVar10 = param_2[2];
  fVar9 = param_3[1];
  fVar1 = param_2[1];
  *param_1 = *param_3 - *param_2;
  param_1[1] = fVar9 - fVar1;
  param_1[2] = fVar8 - fVar10;
  param_1[3] = 3.4028235e+38;
  pfVar6 = param_1;
  FUN_180277060();
  uVar4 = _UNK_180b28698;
  fVar8 = param_1[1];
  fVar10 = *param_1;
  fVar9 = param_1[2];
  if (DAT_180b26db4 <
      (float)((uint)(fVar8 * param_4[1] + fVar10 * *param_4 + fVar9 * param_4[2]) & DAT_180b28950))
  {
    *(undefined8 *)param_4 = _DAT_180b28690;
    *(undefined8 *)(param_4 + 2) = uVar4;
  }
  fVar1 = *param_4;
  fVar2 = param_4[1];
  fVar3 = param_4[2];
  fVar7 = param_4[3];
  param_1[8] = fVar1;
  param_1[9] = fVar2;
  param_1[10] = fVar3;
  param_1[0xb] = fVar7;
  pfVar5 = param_1 + 4;
  fVar7 = fVar2 * fVar9 - fVar3 * fVar8;
  fVar9 = fVar3 * fVar10 - fVar1 * fVar9;
  fVar8 = fVar1 * fVar8 - fVar2 * fVar10;
  *pfVar5 = fVar7;
  param_1[5] = fVar9;
  param_1[6] = fVar8;
  param_1[7] = 3.4028235e+38;
  FUN_180277060(pfVar5,fVar7,fVar2 * fVar10,fVar9,fVar7,fVar8);
  fVar8 = pfVar5[1];
  fVar10 = pfVar5[2];
  fVar9 = *pfVar5;
  pfVar6[3] = 0.0;
  pfVar6[7] = 0.0;
  pfVar6[0xf] = 1.0;
  pfVar6[8] = fVar10 * pfVar6[1] - fVar8 * pfVar6[2];
  pfVar6[9] = fVar9 * pfVar6[2] - fVar10 * *pfVar6;
  pfVar6[10] = fVar8 * *pfVar6 - fVar9 * pfVar6[1];
  pfVar6[0xb] = 3.4028235e+38;
  pfVar6[0xb] = 0.0;
  return pfVar6;
}




// Function: hash_combine
// Purpose: Combine two hash values
// Description: Merges two ulonglong hash values into a single hash

ulonglong hash_combine(ulonglong param_1,ulonglong param_2)

{
  longlong lVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  double *pdVar8;
  float *pfVar9;
  longlong lVar10;
  longlong lVar11;
  
  if ((param_2 + 0x78 < param_1) || (uVar7 = 0, param_1 + 0x3c < param_2)) {
    lVar10 = 2;
    puVar6 = (undefined8 *)(param_1 + 0x10);
    pdVar8 = (double *)(param_2 + 0x20);
    do {
      dVar2 = pdVar8[-2];
      dVar3 = pdVar8[-1];
      puVar6[-2] = CONCAT44((float)pdVar8[-3],(float)pdVar8[-4]);
      dVar4 = *pdVar8;
      dVar5 = pdVar8[1];
      puVar6[-1] = CONCAT44((float)dVar3,(float)dVar2);
      dVar2 = pdVar8[2];
      dVar3 = pdVar8[3];
      *puVar6 = CONCAT44((float)dVar5,(float)dVar4);
      puVar6[1] = CONCAT44((float)dVar3,(float)dVar2);
      lVar10 = lVar10 + -1;
      puVar6 = puVar6 + 4;
      pdVar8 = pdVar8 + 8;
    } while (lVar10 != 0);
    uVar7 = 0x10;
  }
  if (uVar7 < 0x10) {
    if (3 < (longlong)(0x10 - uVar7)) {
      lVar10 = uVar7 * 4;
      lVar11 = (0xc - uVar7 >> 2) + 1;
      lVar1 = uVar7 * 8;
      uVar7 = uVar7 + lVar11 * 4;
      pfVar9 = (float *)(param_1 + 8 + lVar10);
      pdVar8 = (double *)(param_2 + 0x10 + lVar1);
      do {
        pfVar9[-2] = (float)pdVar8[-2];
        pfVar9[-1] = (float)pdVar8[-1];
        *pfVar9 = (float)*pdVar8;
        pfVar9[1] = (float)pdVar8[1];
        lVar11 = lVar11 + -1;
        pfVar9 = pfVar9 + 4;
        pdVar8 = pdVar8 + 4;
      } while (lVar11 != 0);
    }
    for (; (longlong)uVar7 < 0x10; uVar7 = uVar7 + 1) {
      *(float *)(param_1 + uVar7 * 4) = (float)*(double *)(param_2 + uVar7 * 8);
    }
  }
  return param_1;
}




// Function: vec_dot_product_3d
// Purpose: Compute 3D dot product
// Description: Returns dot product of two float vectors

float vec_dot_product_3d(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar4 = param_2[1] - param_3[1];
  fVar3 = param_2[1] - param_1[1];
  fVar5 = param_1[1] - param_3[1];
  fVar1 = *param_2 - *param_3;
  fVar6 = *param_2 - *param_1;
  fVar2 = *param_1 - *param_3;
  fVar1 = fVar4 * fVar4 + fVar1 * fVar1;
  fVar2 = fVar5 * fVar5 + fVar2 * fVar2;
  if ((((fVar6 <= DAT_180b275dc) || (DAT_180b26924 <= fVar6)) || (fVar3 <= DAT_180b275dc)) ||
     (DAT_180b26924 <= fVar3)) {
    fVar3 = fVar3 * fVar3 + fVar6 * fVar6;
    if (fVar1 < fVar3 + fVar2) {
      fVar4 = SQRT(fVar1);
      if (fVar3 + fVar1 <= fVar2) {
        return fVar4;
      }
      fVar3 = SQRT(fVar3);
      fVar1 = SQRT(fVar2) + fVar4;
      if (fVar1 <= fVar3) {
        return 0.0;
      }
      fVar1 = (fVar3 + fVar1) * DAT_180b26c6c;
      fVar1 = SQRT((fVar1 - fVar4) * fVar1 * (fVar1 - SQRT(fVar2)) * (fVar1 - fVar3));
      return (fVar1 + fVar1) / fVar3;
    }
  }
  else if (fVar1 < fVar2) {
    return SQRT(fVar1);
  }
  return SQRT(fVar2);
}




// Function: matrix_decompose
// Purpose: Decompose a matrix
// Description: Extracts components from a 4x4 matrix into output float arrays

void matrix_decompose(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                  float *param_6)

{
  undefined8 uVar1;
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
  
  fVar5 = *param_1 - *param_3;
  fVar8 = param_2[1] - param_1[1];
  fVar9 = param_2[2] - param_1[2];
  fVar10 = *param_2 - *param_1;
  fVar12 = param_4[1] - param_3[1];
  fVar4 = param_1[1] - param_3[1];
  fVar6 = param_1[2] - param_3[2];
  fVar13 = param_4[2] - param_3[2];
  fVar14 = *param_4 - *param_3;
  fVar11 = fVar8 * fVar8 + fVar10 * fVar10 + fVar9 * fVar9;
  fVar7 = fVar12 * fVar12 + fVar14 * fVar14 + fVar13 * fVar13;
  fVar2 = fVar4 * fVar12 + fVar5 * fVar14 + fVar6 * fVar13;
  fVar3 = DAT_180b26e1c;
  if (DAT_180b26804 < fVar11) {
    fVar4 = fVar4 * fVar8 + fVar5 * fVar10 + fVar6 * fVar9;
    if (DAT_180b26804 < fVar7) {
      fVar6 = fVar12 * fVar8 + fVar14 * fVar10 + fVar13 * fVar9;
      fVar5 = fVar7 * fVar11 - fVar6 * fVar6;
      if ((fVar5 <= 0.0) || (fVar5 = (fVar6 * fVar2 - fVar4 * fVar7) / fVar5, fVar5 < 0.0)) {
        fVar5 = 0.0;
      }
      else if (DAT_180b26e1c <= fVar5) {
        fVar5 = DAT_180b26e1c;
      }
      fVar2 = fVar6 * fVar5 + fVar2;
      if (0.0 <= fVar2) {
        if (fVar2 <= fVar7) {
          fVar3 = fVar2 / fVar7;
        }
        else {
          fVar5 = (fVar6 - fVar4) / fVar11;
          if (0.0 <= fVar5) goto LAB_1807423db;
          fVar5 = 0.0;
        }
      }
      else {
        fVar5 = (float)((uint)(fVar4 / fVar11) ^ DAT_180b28980);
        fVar3 = 0.0;
        if (0.0 <= fVar5) {
LAB_1807423db:
          if (DAT_180b26e1c <= fVar5) {
            fVar5 = DAT_180b26e1c;
          }
        }
        else {
          fVar5 = 0.0;
        }
      }
    }
    else {
      fVar3 = 0.0;
      fVar2 = (float)((uint)(fVar4 / fVar11) ^ DAT_180b28980);
      fVar5 = 0.0;
      if ((0.0 <= fVar2) && (fVar5 = fVar2, DAT_180b26e1c <= fVar2)) {
        fVar5 = DAT_180b26e1c;
      }
    }
  }
  else {
    if (fVar7 <= DAT_180b26804) {
      uVar1 = *(undefined8 *)(param_1 + 2);
      *(undefined8 *)param_5 = *(undefined8 *)param_1;
      *(undefined8 *)(param_5 + 2) = uVar1;
      fVar2 = *param_3;
      fVar4 = param_3[1];
      fVar3 = param_3[2];
      fVar5 = param_3[3];
      goto LAB_18074248c;
    }
    fVar3 = fVar2 / fVar7;
    fVar5 = 0.0;
    if (0.0 <= fVar3) {
      if (DAT_180b26e1c <= fVar3) {
        fVar3 = DAT_180b26e1c;
      }
    }
    else {
      fVar3 = 0.0;
    }
  }
  fVar2 = param_1[1];
  fVar4 = param_1[2];
  *param_5 = fVar10 * fVar5 + *param_1;
  param_5[1] = fVar8 * fVar5 + fVar2;
  param_5[2] = fVar9 * fVar5 + fVar4;
  param_5[3] = 3.4028235e+38;
  fVar2 = fVar14 * fVar3 + *param_3;
  fVar4 = fVar12 * fVar3 + param_3[1];
  fVar3 = fVar13 * fVar3 + param_3[2];
  fVar5 = 3.4028235e+38;
LAB_18074248c:
  *param_6 = fVar2;
  param_6[1] = fVar4;
  param_6[2] = fVar3;
  param_6[3] = fVar5;
  return;
}




// Function: game_object_destructor
// Purpose: Destroy game object
// Description: Destructor for rglSimple_game_object, releases resources

void game_object_destructor(undefined8 *param_1)

{
  *param_1 = rglSimple_game_object::vftable;
  return;
}




// Function: net_resolve_host
// Purpose: Resolve hostname to address
// Description: Uses gethostbyname, htons, inet_addr to resolve a network hostname

ulonglong net_resolve_host(undefined8 *param_1,char *param_2,u_short param_3)

{
  u_short uVar1;
  ulong uVar2;
  hostent *phVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  
  *(u_short *)(param_1 + 2) = param_3;
  *param_1 = 0;
  param_1[1] = 0;
  phVar3 = gethostbyname(param_2);
  if ((phVar3 == (hostent *)0x0) || (phVar3->h_addrtype != 2)) {
    uVar2 = inet_addr(param_2);
    uVar4 = CONCAT44(extraout_var,uVar2);
    if (uVar2 == 0xffffffff) {
      return uVar4 & 0xffffffffffffff00;
    }
  }
  else {
    uVar4 = (ulonglong)*(uint *)*phVar3->h_addr_list;
  }
  *(int *)((longlong)param_1 + 0x14) = (int)uVar4;
  *(undefined2 *)param_1 = 2;
  uVar1 = htons(param_3);
  *(u_short *)((longlong)param_1 + 2) = uVar1;
  *(undefined4 *)((longlong)param_1 + 4) = *(undefined4 *)((longlong)param_1 + 0x14);
  return CONCAT71((uint7)(uint3)((uint)*(undefined4 *)((longlong)param_1 + 0x14) >> 8),1);
}




/* compression_encode_int_safe @ 0x180742590 */

undefined8 compression_encode_int_safe(longlong param_1,uint param_2,int *param_3)

{
  ulonglong *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = param_3[2];
  if ((iVar5 != 0x20) || (*param_3 != -0x80000000)) {
    iVar3 = *param_3;
    if (((int)param_2 < iVar3) || (param_3[1] < (int)param_2)) {
      FUN_1807226e0("Invalid encode/decode in %s. min: %d. max: %d. input: %d. Message: %s\n",
                    "Integer_compression_info::encode_safe",iVar3,param_3[1],param_2,
                    PTR_s_internal_encode_180adabe8);
      FUN_180722320("Compression info input is not between min and max values. Min: %d. Max: %d.",
                    *param_3,param_3[1]);
      iVar3 = *param_3;
      iVar5 = param_3[2];
    }
    param_2 = param_2 - iVar3;
  }
  uVar4 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
  uVar2 = *(int *)(param_1 + 0x5c4) + uVar4;
  iVar3 = (uVar2 & 0x1f) - uVar4;
  puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)((int)uVar2 >> 5) * 4);
  *puVar1 = *puVar1 | (ulonglong)param_2 << ((byte)iVar3 & 0x3f);
  *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + iVar5;
  *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + iVar5;
  return CONCAT71((uint7)(uint3)((uint)iVar3 >> 8),1);
}




/* compression_encode_uint_safe @ 0x180742660 */

undefined8 compression_encode_uint_safe(longlong param_1,uint param_2,uint *param_3)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = *param_3;
  if ((param_2 < uVar6) || (param_3[1] < param_2)) {
    FUN_1807226e0("Invalid encode/decode in %s. min: %u. max: %u. input: %u. Message: %s\n",
                  "Unsigned_integer_compression_info::encode_safe",uVar6,param_3[1],param_2,
                  PTR_s_internal_encode_180adcbd8);
    FUN_180722320("Compression info input is not between min and max values. Min: %u. Max: %u.",
                  *param_3,param_3[1]);
    uVar6 = *param_3;
  }
  uVar2 = param_3[2];
  uVar5 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
  uVar3 = *(int *)(param_1 + 0x5c4) + uVar5;
  iVar4 = (uVar3 & 0x1f) - uVar5;
  puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)((int)uVar3 >> 5) * 4);
  *puVar1 = *puVar1 | (ulonglong)(param_2 - uVar6) << ((byte)iVar4 & 0x3f);
  *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + uVar2;
  *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + uVar2;
  return CONCAT71((uint7)(uint3)((uint)iVar4 >> 8),1);
}




/* compression_encode_int64_safe @ 0x180742720 */

undefined8 compression_encode_int64_safe(longlong param_1,longlong param_2,longlong *param_3)

{
  ulonglong *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  
  lVar6 = *param_3;
  if ((param_2 < lVar6) || (param_3[1] < param_2)) {
    FUN_1807226e0("Invalid encode/decode in %s. min: %lld. max: %lld. input: %lld. Message: %s\n",
                  "Integer64_compression_info::encode_safe",lVar6,param_3[1],param_2,
                  PTR_s_internal_encode_180adcbd8);
    FUN_180722320("Compression info input is not between min and max values. Min: %lld. Max: %lld.",
                  *param_3,param_3[1]);
    lVar6 = *param_3;
  }
  lVar2 = *(longlong *)(param_1 + 0x598);
  lVar3 = param_3[2];
  uVar5 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
  iVar4 = *(int *)(param_1 + 0x5c4) + uVar5;
  puVar1 = (ulonglong *)(lVar2 + (longlong)(iVar4 >> 5) * 4);
  *puVar1 = *puVar1 | (param_2 - lVar6 & 0xffffffffU) << (((byte)iVar4 & 0x1f) - (char)uVar5 & 0x3f)
  ;
  *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 0x20;
  *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 0x20;
  uVar5 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
  iVar4 = *(int *)(param_1 + 0x5c4) + uVar5;
  puVar1 = (ulonglong *)(lVar2 + (longlong)(iVar4 >> 5) * 4);
  *puVar1 = *puVar1 | ((ulonglong)(param_2 - lVar6) >> 0x20) <<
                      (((byte)iVar4 & 0x1f) - (char)uVar5 & 0x3f);
  *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + (int)lVar3 + -0x20;
  iVar4 = (int)lVar3 + -0x20;
  *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + iVar4;
  return CONCAT71((uint7)(uint3)((uint)iVar4 >> 8),1);
}




/* compression_encode_uint64_safe @ 0x180742820 */

undefined8 compression_encode_uint64_safe(longlong param_1,ulonglong param_2,ulonglong *param_3)

{
  ulonglong *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar6 = *param_3;
  if ((param_2 < uVar6) || (param_3[1] < param_2)) {
    FUN_1807226e0("Invalid encode/decode in %s. min: %llu. max: %llu. input: %llu. Message: %s\n",
                  "Unsigned_integer64_compression_info::encode_safe",uVar6,param_3[1],param_2,
                  PTR_s_internal_encode_180adcbd8);
    FUN_180722320("Compression info input is not between min and max values. Min: %llu. Max: %llu.",
                  *param_3,param_3[1]);
    uVar6 = *param_3;
  }
  lVar2 = *(longlong *)(param_1 + 0x598);
  uVar3 = param_3[2];
  uVar5 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
  iVar4 = *(int *)(param_1 + 0x5c4) + uVar5;
  puVar1 = (ulonglong *)(lVar2 + (longlong)(iVar4 >> 5) * 4);
  *puVar1 = *puVar1 | (param_2 - uVar6 & 0xffffffff) << (((byte)iVar4 & 0x1f) - (char)uVar5 & 0x3f);
  *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 0x20;
  *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 0x20;
  uVar5 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
  iVar4 = *(int *)(param_1 + 0x5c4) + uVar5;
  puVar1 = (ulonglong *)(lVar2 + (longlong)(iVar4 >> 5) * 4);
  *puVar1 = *puVar1 | (param_2 - uVar6 >> 0x20) << (((byte)iVar4 & 0x1f) - (char)uVar5 & 0x3f);
  *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + (int)uVar3 + -0x20;
  iVar4 = (int)uVar3 + -0x20;
  *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + iVar4;
  return CONCAT71((uint7)(uint3)((uint)iVar4 >> 8),1);
}




// Function: bitstream_encode_float
// Purpose: Encode float into bitstream
// Description: Calls float_compression_encode_safe to write a float value

undefined8 bitstream_encode_float(longlong param_1,undefined8 param_2,longlong param_3)

{
  ulonglong *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar3 = float_compression_encode_safe(param_3);
  iVar2 = *(int *)(param_3 + 0xc);
  uVar6 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
  uVar4 = *(int *)(param_1 + 0x5c4) + uVar6;
  iVar5 = (uVar4 & 0x1f) - uVar6;
  puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)((int)uVar4 >> 5) * 4);
  *puVar1 = *puVar1 | (ulonglong)uVar3 << ((byte)iVar5 & 0x3f);
  *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + iVar2;
  *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + iVar2;
  return CONCAT71((uint7)(uint3)((uint)iVar5 >> 8),1);
}




// Function: bitstream_encode_uint
// Purpose: Encode uint into bitstream
// Description: Wrapper calling compression_encode_int_safe for unsigned int

undefined1 bitstream_encode_uint(undefined8 param_1,longlong param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0x7ff;
    if (param_3 < 0x7ff) {
      iVar1 = param_3;
    }
  }
  compression_encode_int_safe(param_1,iVar1,&DAT_180adcde8);
  if (0 < iVar1) {
    bitstream_write_array(param_1,param_2,iVar1 * 8);
  }
  return 1;
}




// Function: bitstream_encode_int
// Purpose: Encode int into bitstream
// Description: Calls compression_encode_int_safe to write an int value

char bitstream_encode_int(undefined8 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  
  if (*param_2 < 1) {
    sVar3 = 0;
  }
  else {
    uVar4 = *param_2 - 1;
    sVar3 = (short)uVar4 + (short)(uVar4 / 0xffdc) * 0x24 + 1;
  }
  cVar2 = compression_encode_int_safe(param_1,sVar3,&DAT_180adcd90);
  iVar1 = param_2[1];
  if ((cVar2 == '\0') || (cVar2 = compression_encode_int_safe(param_1,iVar1 == 0,&DAT_180adcdb0), cVar2 == '\0'))
  {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\x01';
  }
  if (iVar1 != 0) {
    if ((cVar2 != '\0') && (cVar2 = compression_encode_int_safe(param_1,param_2[1],&DAT_180adcd80), cVar2 != '\0')
       ) {
      return '\x01';
    }
    cVar2 = '\0';
  }
  return cVar2;
}




// Function: bitstream_encode_buffer
// Purpose: Encode raw buffer into bitstream
// Description: Writes a raw byte buffer with length prefix into the bitstream

longlong bitstream_encode_buffer(longlong param_1,ulonglong *param_2,int param_3)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar2 = *(int *)(param_1 + 0x5c4);
  if (iVar2 + param_3 <= *(int *)(param_1 + 0x5c8)) {
    iVar7 = iVar2 + 0x20;
    uVar5 = iVar2 >> 0x1f & 0x1f;
    iVar2 = iVar2 + uVar5;
    uVar4 = *(ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar2 >> 5) * 4);
    *(int *)(param_1 + 0x5c4) = iVar7;
    uVar6 = iVar7 >> 0x1f & 0x1f;
    iVar3 = iVar7 + uVar6;
    uVar1 = *(ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar3 >> 5) * 4);
    *(int *)(param_1 + 0x5c4) = iVar7 + param_3 + -0x20;
    uVar4 = uVar4 >> (((byte)iVar2 & 0x1f) - (char)uVar5 & 0x3f) & 0xffffffff;
    *param_2 = (uVar1 >> (((byte)iVar3 & 0x1f) - (char)uVar6 & 0x3f) &
               (1L << ((byte)(param_3 + -0x20) & 0x3f)) - 1U) << 0x20 | uVar4;
    return CONCAT71((int7)(uVar4 >> 8),1);
  }
  return (ulonglong)(uint3)((uint)(iVar2 + param_3) >> 8) << 8;
}




// Function: bitstream_write_bytes
// Purpose: Write raw bytes to bitstream
// Description: Uses memcpy to copy bytes into the bitstream buffer

void bitstream_write_bytes(longlong param_1,longlong param_2,uint param_3)

{
  ulonglong *puVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  byte *pbVar7;
  byte bVar8;
  int iVar9;
  
  if ((((longlong)*(int *)(param_1 + 0x5c4) & 7U) == 0) &&
     (((longlong)*(int *)(param_2 + 0x5c4) & 7U) == 0)) {
    uVar3 = param_3 >> 3;
    if ((param_3 & 7) != 0) {
      uVar3 = uVar3 + 1;
    }
    memcpy((void *)(((longlong)*(int *)(param_1 + 0x5c4) >> 3) + *(longlong *)(param_1 + 0x598)),
           (void *)(((longlong)*(int *)(param_2 + 0x5c4) >> 3) + *(longlong *)(param_2 + 0x598)),
           (ulonglong)uVar3);
    *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + param_3;
    uVar3 = *(uint *)(param_1 + 0x5c4);
    *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + param_3;
    pbVar7 = (byte *)((longlong)((int)(uVar3 + ((int)uVar3 >> 0x1f & 7U)) >> 3) +
                     *(longlong *)(param_1 + 0x598));
    uVar3 = uVar3 & 0x80000007;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
    }
    *pbVar7 = *pbVar7 & ~(-1 << ((byte)uVar3 & 0x1f));
    return;
  }
  if (param_3 != 0) {
    lVar2 = *(longlong *)(param_2 + 0x598);
    iVar6 = *(int *)(param_2 + 0x5c4);
    do {
      iVar4 = *(int *)(param_1 + 0x5c4);
      uVar3 = 0x20;
      if ((int)param_3 < 0x20) {
        uVar3 = param_3;
      }
      bVar8 = (byte)iVar4 & 0x1f;
      iVar9 = iVar6 + uVar3;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 0x1f;
        bVar8 = bVar8 - 0x20;
      }
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar4 >> 5) * 4);
      bVar5 = (byte)iVar6 & 0x1f;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 0x1f;
        bVar5 = bVar5 - 0x20;
      }
      *puVar1 = *puVar1 | (ulonglong)
                          ((int)(1L << ((byte)uVar3 & 0x3f)) - 1U &
                          (uint)(*(ulonglong *)(lVar2 + (longlong)(iVar6 >> 5) * 4) >>
                                (bVar5 & 0x3f))) << (bVar8 & 0x3f);
      *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + uVar3;
      *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + uVar3;
      param_3 = param_3 - uVar3;
      iVar6 = iVar9;
    } while (param_3 != 0);
  }
  return;
}




// Function: bitstream_write_array
// Purpose: Write uint array to bitstream
// Description: Uses memcpy to copy a uint array into the bitstream

void bitstream_write_array(longlong param_1,uint *param_2,uint param_3)

{
  ulonglong *puVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  uint *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  
  if (((longlong)*(int *)(param_1 + 0x5c4) & 7U) == 0) {
    iVar4 = (int)param_3 >> 3;
    if ((param_3 & 7) != 0) {
      iVar4 = ((int)param_3 >> 3) + 1;
    }
    memcpy((void *)(((longlong)*(int *)(param_1 + 0x5c4) >> 3) + *(longlong *)(param_1 + 0x598)),
           param_2,(longlong)iVar4);
    *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + param_3;
    uVar6 = *(uint *)(param_1 + 0x5c4);
    *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + param_3;
    pbVar7 = (byte *)((longlong)((int)(uVar6 + ((int)uVar6 >> 0x1f & 7U)) >> 3) +
                     *(longlong *)(param_1 + 0x598));
    uVar6 = uVar6 & 0x80000007;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
    }
    *pbVar7 = *pbVar7 & ~(-1 << ((byte)uVar6 & 0x1f));
    return;
  }
  if ((int)param_3 < 0x20) {
    lVar10 = 0;
  }
  else {
    uVar6 = param_3 >> 5;
    param_3 = param_3 + uVar6 * -0x20;
    puVar8 = param_2;
    uVar9 = (ulonglong)uVar6;
    do {
      iVar4 = *(int *)(param_1 + 0x5c4);
      bVar5 = (byte)iVar4 & 0x1f;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 0x1f;
        bVar5 = bVar5 - 0x20;
      }
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar4 >> 5) * 4);
      uVar3 = *puVar8;
      puVar8 = puVar8 + 1;
      *puVar1 = *puVar1 | (ulonglong)uVar3 << (bVar5 & 0x3f);
      *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 0x20;
      *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 0x20;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
    lVar10 = (ulonglong)uVar6 * 4;
  }
  if (0 < (int)param_3) {
    pbVar7 = (byte *)(lVar10 + (longlong)param_2);
    do {
      iVar4 = *(int *)(param_1 + 0x5c4);
      uVar6 = 8;
      if ((int)param_3 < 8) {
        uVar6 = param_3;
      }
      bVar5 = (byte)iVar4 & 0x1f;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 0x1f;
        bVar5 = bVar5 - 0x20;
      }
      param_3 = param_3 - uVar6;
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar4 >> 5) * 4);
      bVar2 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      *puVar1 = *puVar1 | (ulonglong)bVar2 << (bVar5 & 0x3f);
      *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + uVar6;
      *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + uVar6;
    } while (0 < (int)param_3);
  }
  return;
}




/* compression_decode_uint_safe @ 0x180742e80 */

undefined8 compression_decode_uint_safe(longlong param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  uVar1 = param_3[2];
  iVar5 = *(int *)(param_1 + 0x5c4);
  iVar7 = iVar5 + uVar1;
  if (iVar7 <= *(int *)(param_1 + 0x5c8)) {
    uVar6 = iVar5 >> 0x1f & 0x1f;
    iVar5 = iVar5 + uVar6;
    uVar3 = *(ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar5 >> 5) * 4);
    *(int *)(param_1 + 0x5c4) = iVar7;
    uVar2 = *param_3;
    uVar6 = uVar2 + ((uint)(uVar3 >> (((byte)iVar5 & 0x1f) - (char)uVar6 & 0x3f)) &
                    (int)(1L << ((byte)uVar1 & 0x3f)) - 1U);
    uVar1 = param_3[1];
    if ((uVar1 < uVar6) || (uVar6 < uVar2)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if ((uVar6 < uVar2) || (uVar1 < uVar6)) {
      FUN_1807226e0("Invalid encode/decode in %s. min: %u. max: %u. input: %u. Message: %s\n",
                    "Unsigned_integer_compression_info::decode_safe",uVar2,uVar1,uVar6,
                    PTR_s_internal_decode_180adcbe0);
      FUN_180722320("Compression info input is not between min and max values. Min: %u. Max: %u.",
                    *param_3,param_3[1]);
    }
    *param_2 = uVar6;
    if (bVar4) {
      return 1;
    }
  }
  return 0;
}




/* compression_decode_int64_safe @ 0x180742f90 */

undefined8 compression_decode_int64_safe(undefined8 param_1,ulonglong *param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  char cVar4;
  ulonglong uVar5;
  ulonglong local_res20;
  
  local_res20 = 0;
  cVar4 = bitstream_encode_buffer(param_1,&local_res20,(int)param_3[2]);
  if (cVar4 != '\0') {
    if (((int)param_3[2] == 0x40) && (*param_3 == -0x8000000000000000)) {
      bVar3 = true;
      uVar5 = local_res20;
    }
    else {
      lVar1 = *param_3;
      lVar2 = param_3[1];
      uVar5 = lVar1 + local_res20;
      if ((lVar2 < (longlong)uVar5) || ((longlong)uVar5 < lVar1)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (((longlong)uVar5 < lVar1) || (lVar2 < (longlong)uVar5)) {
        FUN_1807226e0("Invalid encode/decode in %s. min: %lld. max: %lld. input: %lld. Message: %s\n"
                      ,"Integer64_compression_info::decode_safe",lVar1,lVar2,uVar5,
                      PTR_s_internal_decode_180adcbe0);
        FUN_180722320("Compression info input is not between min and max values. Min: %lld. Max: %lld."
                      ,*param_3,param_3[1]);
      }
    }
    *param_2 = uVar5;
    if (bVar3) {
      return 1;
    }
  }
  return 0;
}




/* compression_decode_float_safe @ 0x180743080 */

undefined8 compression_decode_float_safe(longlong param_1,float *param_2,float *param_3)

{
  ulonglong uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar5 = param_3[3];
  iVar3 = *(int *)(param_1 + 0x5c4);
  iVar6 = iVar3 + (int)fVar5;
  if (iVar6 <= *(int *)(param_1 + 0x5c8)) {
    uVar4 = iVar3 >> 0x1f & 0x1f;
    iVar3 = iVar3 + uVar4;
    uVar1 = *(ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar3 >> 5) * 4);
    *(int *)(param_1 + 0x5c4) = iVar6;
    fVar8 = param_3[2];
    fVar5 = (float)((uint)(uVar1 >> (((byte)iVar3 & 0x1f) - (char)uVar4 & 0x3f)) &
                   (int)(1L << (SUB41(fVar5,0) & 0x3f)) - 1U);
    if (fVar8 == 0.0) {
      *param_2 = fVar5;
      return 1;
    }
    fVar7 = *param_3;
    fVar9 = param_3[1];
    fVar10 = (float)(uint)fVar5 * fVar8 + fVar7;
    fVar5 = fVar7 - fVar8 * DAT_180b26c6c;
    fVar8 = fVar8 * DAT_180b26c6c + fVar9;
    if ((fVar8 < fVar10) || (fVar10 < fVar5)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if ((fVar8 < fVar10) || (fVar10 < fVar5)) {
      FUN_1807226e0("Invalid encode/decode in %s. min: %f. max: %f. input: %f. Message: %s\n",
                    "Float_compression_info::decode_safe",(double)fVar7,(double)fVar9,(double)fVar10
                    ,PTR_s_internal_decode_180adabf0);
      FUN_180722320("Compression info input is not between min and max values. Min: %.3f. Max: %.3f."
                    ,(double)*param_3,(double)param_3[1]);
      fVar9 = param_3[1];
      fVar7 = *param_3;
    }
    if ((fVar7 <= fVar10) && (fVar7 = fVar9, fVar10 <= fVar9)) {
      fVar7 = fVar10;
    }
    *param_2 = fVar7;
    if (bVar2) {
      return 1;
    }
  }
  return 0;
}




// Function: bitstream_decode_int_array
// Purpose: Decode int array from bitstream
// Description: Uses memcpy/memset and integer_compression_decode_safe to decode array

undefined8 bitstream_decode_int_array(longlong param_1,undefined4 *param_2,int param_3,uint *param_4)

{
  uint uVar1;
  ulonglong uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  
  lVar7 = 0;
  *param_4 = 0;
  cVar3 = integer_compression_decode_safe(param_1,param_4,&DAT_180adce60);
  uVar1 = *param_4;
  if ((((int)uVar1 < 0x800) && ((int)uVar1 <= param_3)) &&
     (memset(param_2,0,(longlong)(int)uVar1), cVar3 != '\0')) {
    iVar4 = *(int *)(param_1 + 0x5c4);
    iVar9 = *param_4 * 8;
    if (iVar4 + iVar9 <= *(int *)(param_1 + 0x5c8)) {
      if (((longlong)iVar4 & 7U) == 0) {
        memcpy(param_2,(void *)(((longlong)iVar4 >> 3) + *(longlong *)(param_1 + 0x598)),
               (longlong)(iVar9 >> 3));
        *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + iVar9;
        return 1;
      }
      if (0x1f < iVar9) {
        uVar1 = (*param_4 & 0x1fffffff) >> 2;
        iVar9 = iVar9 + uVar1 * -0x20;
        uVar8 = (ulonglong)uVar1;
        puVar11 = param_2;
        do {
          iVar10 = *(int *)(param_1 + 0x5c4);
          bVar6 = (byte)iVar10 & 0x1f;
          iVar4 = iVar10;
          if (iVar10 < 0) {
            iVar4 = iVar10 + 0x1f;
            bVar6 = bVar6 - 0x20;
          }
          uVar2 = *(ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar4 >> 5) * 4);
          *(int *)(param_1 + 0x5c4) = iVar10 + 0x20;
          *puVar11 = (int)(uVar2 >> (bVar6 & 0x3f));
          puVar11 = puVar11 + 1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        lVar7 = (ulonglong)uVar1 * 4;
      }
      if (0 < iVar9) {
        pbVar12 = (byte *)(lVar7 + (longlong)param_2);
        do {
          iVar4 = *(int *)(param_1 + 0x5c4);
          iVar10 = 8;
          if (iVar9 < 8) {
            iVar10 = iVar9;
          }
          bVar6 = (byte)iVar4 & 0x1f;
          iVar5 = iVar4;
          if (iVar4 < 0) {
            iVar5 = iVar4 + 0x1f;
            bVar6 = bVar6 - 0x20;
          }
          iVar9 = iVar9 - iVar10;
          uVar8 = *(ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar5 >> 5) * 4);
          *(int *)(param_1 + 0x5c4) = iVar4 + iVar10;
          *pbVar12 = (char)(1L << ((byte)iVar10 & 0x3f)) - 1U & (byte)(uVar8 >> (bVar6 & 0x3f));
          pbVar12 = pbVar12 + 1;
        } while (0 < iVar9);
      }
      return 1;
    }
  }
  return 0;
}




// Function: bitstream_decode_uint
// Purpose: Decode uint from bitstream
// Description: Wrapper calling compression_decode_uint_safe

undefined1 bitstream_decode_uint(undefined8 param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  uint local_res18 [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_14 = 0xffff;
  local_18 = 0;
  local_res18[0] = 0;
  local_10 = 0x10;
  uVar3 = compression_decode_uint_safe(param_1,local_res18,&local_18);
  if (local_res18[0] != 0) {
    if (param_2 != 0) {
      uVar1 = (param_2 - 1U) % 0xffdc + 1;
      uVar2 = uVar1 - local_res18[0];
      if (uVar1 < local_res18[0]) {
        uVar2 = local_res18[0] - uVar1;
      }
      if (0x7fee < uVar2) {
        if (uVar1 < 0x7fee) {
          local_res18[0] = local_res18[0] - 0xffdc;
        }
        else {
          local_res18[0] = local_res18[0] + 0xffdc;
        }
      }
      local_res18[0] = local_res18[0] + ((param_2 - 1U) / 0xffdc) * 0xffdc;
    }
    if (local_res18[0] - 1 < 0x7fed) {
      *param_3 = local_res18[0] + 0xffdc;
      return uVar3;
    }
  }
  *param_3 = local_res18[0];
  return uVar3;
}




// Function: bitstream_decode_int
// Purpose: Decode int from bitstream
// Description: Calls integer_compression_decode_safe to read an int value

char bitstream_decode_int(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  char cVar1;
  int local_res18 [2];
  undefined4 local_res20 [2];
  undefined4 local_18 [4];
  
  local_res20[0] = 0;
  local_18[0] = 0;
  local_res18[0] = 0;
  cVar1 = bitstream_decode_uint(param_1,param_2,local_res20);
  if (cVar1 == '\0') {
LAB_180743518:
    cVar1 = '\0';
  }
  else {
    cVar1 = integer_compression_decode_safe(param_1,local_res18,&DAT_180adce28);
    if (cVar1 == '\0') goto LAB_180743518;
    cVar1 = '\x01';
  }
  if (local_res18[0] == 0) {
    if (cVar1 != '\0') {
      cVar1 = integer_compression_decode_safe(param_1,local_18,&DAT_180adce18);
      if (cVar1 != '\0') {
        cVar1 = '\x01';
        goto LAB_180743543;
      }
    }
    cVar1 = '\0';
  }
LAB_180743543:
  *param_3 = local_res20[0];
  param_3[1] = local_18[0];
  return cVar1;
}




// Function: net_create_socket
// Purpose: Create and bind a socket
// Description: Creates a UDP socket with bind, sets up host/port via htons

ulonglong net_create_socket(longlong param_1,longlong param_2)

{
  u_short uVar1;
  undefined4 uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  
  uVar4 = socket(2,2,0);
  *(ulonglong *)(param_1 + 8) = uVar4;
  if (uVar4 != 0xffffffffffffffff) {
    uVar2 = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined2 *)(param_1 + 0x10) = 2;
    if (param_2 != 0) {
      uVar1 = htons(*(u_short *)(param_2 + 0x10));
      *(u_short *)(param_1 + 0x12) = uVar1;
      uVar2 = *(undefined4 *)(param_2 + 0x14);
    }
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    iVar3 = bind(*(SOCKET *)(param_1 + 8),(sockaddr *)(param_1 + 0x10),0x10);
    if (iVar3 != -1) {
      return CONCAT71((int7)(CONCAT44(extraout_var,iVar3) >> 8),1);
    }
    iVar3 = closesocket(*(SOCKET *)(param_1 + 8));
    uVar4 = CONCAT44(extraout_var_00,iVar3);
    *(undefined8 *)(param_1 + 8) = 0xffffffffffffffff;
  }
  return uVar4 & 0xffffffffffffff00;
}




// Function: net_set_socket_option
// Purpose: Set socket option
// Description: Uses ioctlsocket and setsockopt to configure socket parameters

bool net_set_socket_option(longlong param_1,int param_2,u_long param_3)

{
  int iVar1;
  u_long local_res10 [2];
  u_long local_res18 [4];
  
  iVar1 = -1;
  local_res18[0] = param_3;
  if (param_2 == 1) {
    local_res10[0] = param_3;
    iVar1 = ioctlsocket(*(SOCKET *)(param_1 + 8),-0x7ffb9982,local_res10);
  }
  else {
    if (param_2 == 2) {
      iVar1 = setsockopt(*(SOCKET *)(param_1 + 8),0xffff,0x20,(char *)local_res18,4);
      return iVar1 != -1;
    }
    if (param_2 == 3) {
      iVar1 = setsockopt(*(SOCKET *)(param_1 + 8),0xffff,0x1002,(char *)local_res18,4);
      return iVar1 != -1;
    }
    if (param_2 == 4) {
      iVar1 = setsockopt(*(SOCKET *)(param_1 + 8),0xffff,0x1001,(char *)local_res18,4);
      return iVar1 != -1;
    }
  }
  return iVar1 != -1;
}




// Function: net_close_socket
// Purpose: Close a socket
// Description: Shuts down and closes a socket via closesocket and shutdown

void net_close_socket(longlong param_1)

{
  if (*(SOCKET *)(param_1 + 8) != 0xffffffffffffffff) {
    shutdown(*(SOCKET *)(param_1 + 8),2);
    closesocket(*(SOCKET *)(param_1 + 8));
    *(undefined8 *)(param_1 + 8) = 0xffffffffffffffff;
  }
  return;
}




// Function: net_send_to
// Purpose: Send data via UDP
// Description: Uses WSASendTo to send datagrams to a remote address

int net_send_to(longlong param_1,longlong param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  int local_res18 [4];
  undefined4 local_18 [2];
  undefined8 local_10;
  
  local_10 = *(undefined8 *)(param_2 + 8);
  local_18[0] = param_3;
  iVar1 = WSASendTo(*(undefined8 *)(param_1 + 8),local_18,1,local_res18,0,param_4,0x10,0,0);
  if (iVar1 == -1) {
    iVar1 = WSAGetLastError();
    return -(uint)(iVar1 != 0x2733);
  }
  return local_res18[0];
}




// Function: net_recv_from
// Purpose: Receive data via UDP
// Description: Uses WSARecvFrom and ntohs to receive datagrams

ulonglong net_recv_from(longlong param_1,int *param_2,undefined4 *param_3,longlong param_4)

{
  u_short uVar1;
  ulonglong uVar2;
  uint local_res8 [2];
  undefined4 local_res10 [4];
  undefined4 local_res20 [2];
  int local_28 [2];
  undefined8 local_20;
  
  local_20 = *(undefined8 *)(param_2 + 2);
  local_28[0] = *param_2 >> 3;
  local_res10[0] = 0x10;
  local_res8[0] = 0;
  uVar2 = WSARecvFrom(*(undefined8 *)(param_1 + 8),local_28,1,local_res20,local_res8,param_4,
                      local_res10,0,0);
  if ((int)uVar2 != -1) {
    uVar1 = ntohs(*(u_short *)(param_4 + 2));
    *(u_short *)(param_4 + 0x10) = uVar1;
    uVar2 = (ulonglong)*(uint *)(param_4 + 4);
    *(uint *)(param_4 + 0x14) = *(uint *)(param_4 + 4);
    if ((local_res8[0] & 0x8000) == 0) {
      *param_3 = local_res20[0];
      return CONCAT71((uint7)(uint3)((uint)local_res20[0] >> 8),1);
    }
  }
  *param_3 = 0;
  return uVar2 & 0xffffffffffffff00;
}




// Function: net_get_error
// Purpose: Get network error code
// Description: Returns error code for a network operation

ulonglong net_get_error(ulonglong param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  
  if (param_1 != 0xffffffffffffffff) {
    if (param_1 == 0) {
      return 0;
    }
    lVar2 = 0;
    do {
      lVar1 = lVar2 + 1;
      if ((param_1 & 1) == 0) {
        lVar1 = lVar2;
      }
      bVar3 = 1 < param_1;
      lVar2 = lVar1;
      param_1 = param_1 >> 1;
    } while (bVar3);
    param_2 = (param_2 >> 6) * lVar1;
  }
  return param_2;
}




/* mi_detect_numa @ 0x1807438c0 */

longlong mi_detect_numa(void)

{
  longlong lVar1;
  
  lVar1 = DAT_180d9da08;
  if (DAT_180d9da08 == 0) {
    if (DAT_180d06a5c == 0) {
      mi_parse_environment_options(&DAT_180d06a58);
    }
    lVar1 = (longlong)DAT_180d06a58;
    if (DAT_180d06a58 < 1) {
      lVar1 = 1;
    }
    DAT_180d9da08 = lVar1;
    mi_log_message("using %zd numa regions\n",lVar1);
  }
  return lVar1;
}




// Function: mem_copy
// Purpose: Copy memory
// Description: Uses memcpy to copy a memory block

void mem_copy(undefined1 *param_1,undefined1 *param_2,size_t param_3)

{
  if (DAT_180d9dc80 == '\0') {
    memcpy(param_1,param_2,param_3);
    return;
  }
  for (; param_3 != 0; param_3 = param_3 - 1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}




// Function: mem_swap
// Purpose: Swap two values
// Description: Swaps two longlong values through a temporary

void mem_swap(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  
  if (param_2 != 0) {
    if (((longlong *)((longlong)&DAT_180d9da38 + 7) < param_1) && (param_1 < &DAT_180d9dc80)) {
      LOCK();
      plVar1 = param_1 + 3;
      lVar2 = *plVar1;
      *plVar1 = *plVar1 + param_2;
      UNLOCK();
      lVar3 = param_1[2];
      do {
        if (lVar2 + param_2 <= lVar3) break;
        LOCK();
        lVar4 = param_1[2];
        bVar5 = lVar3 == lVar4;
        if (bVar5) {
          param_1[2] = lVar2 + param_2;
          lVar4 = lVar3;
        }
        UNLOCK();
        lVar3 = lVar4;
      } while (!bVar5);
      if (param_2 < 1) {
        param_1 = param_1 + 1;
        param_2 = -param_2;
      }
      LOCK();
      *param_1 = *param_1 + param_2;
      UNLOCK();
      return;
    }
    param_1[3] = param_1[3] + param_2;
    if (param_1[2] < param_1[3]) {
      param_1[2] = param_1[3];
    }
    if (0 < param_2) {
      *param_1 = *param_1 + param_2;
      return;
    }
    param_1[1] = param_1[1] - param_2;
  }
  return;
}




// Function: mem_swap_ptr
// Purpose: Swap two pointers
// Description: Swaps two longlong pointer values

void mem_swap_ptr(longlong *param_1,longlong *param_2)

{
  if ((param_1 != param_2) && ((*param_2 != 0 || (param_2[1] != 0)))) {
    LOCK();
    *param_1 = *param_1 + *param_2;
    UNLOCK();
    LOCK();
    param_1[3] = param_1[3] + param_2[3];
    UNLOCK();
    LOCK();
    param_1[1] = param_1[1] + param_2[1];
    UNLOCK();
    LOCK();
    param_1[2] = param_1[2] + param_2[2];
    UNLOCK();
  }
  return;
}




// Function: mem_align_ptr
// Purpose: Align a pointer
// Description: Returns an aligned pointer based on input and alignment

undefined8 * mem_align_ptr(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  puVar2 = &DAT_180d9da40;
  if (param_2 != &DAT_180d9da40) {
    if ((*param_2 != 0) || (param_2[1] != 0)) {
      LOCK();
      DAT_180d9da40 = DAT_180d9da40 + *param_2;
      UNLOCK();
      LOCK();
      DAT_180d9da58 = DAT_180d9da58 + param_2[3];
      UNLOCK();
      LOCK();
      DAT_180d9da48 = DAT_180d9da48 + param_2[1];
      UNLOCK();
      LOCK();
      DAT_180d9da50 = DAT_180d9da50 + param_2[2];
      UNLOCK();
    }
    if ((param_2 + 4 != &DAT_180d9da60) && ((lVar1 = param_2[4], lVar1 != 0 || (param_2[5] != 0))))
    {
      LOCK();
      DAT_180d9da60 = DAT_180d9da60 + lVar1;
      UNLOCK();
      LOCK();
      DAT_180d9da78 = DAT_180d9da78 + param_2[7];
      UNLOCK();
      LOCK();
      DAT_180d9da68 = DAT_180d9da68 + param_2[5];
      UNLOCK();
      LOCK();
      DAT_180d9da70 = DAT_180d9da70 + param_2[6];
      UNLOCK();
    }
    if ((param_2 + 8 != &DAT_180d9da80) && ((lVar1 = param_2[8], lVar1 != 0 || (param_2[9] != 0))))
    {
      LOCK();
      DAT_180d9da80 = DAT_180d9da80 + lVar1;
      UNLOCK();
      LOCK();
      DAT_180d9da98 = DAT_180d9da98 + param_2[0xb];
      UNLOCK();
      LOCK();
      DAT_180d9da88 = DAT_180d9da88 + param_2[9];
      UNLOCK();
      LOCK();
      DAT_180d9da90 = DAT_180d9da90 + param_2[10];
      UNLOCK();
    }
    if ((param_2 + 0xc != &DAT_180d9daa0) &&
       ((lVar1 = param_2[0xc], lVar1 != 0 || (param_2[0xd] != 0)))) {
      LOCK();
      DAT_180d9daa0 = DAT_180d9daa0 + lVar1;
      UNLOCK();
      LOCK();
      DAT_180d9dab8 = DAT_180d9dab8 + param_2[0xf];
      UNLOCK();
      LOCK();
      DAT_180d9daa8 = DAT_180d9daa8 + param_2[0xd];
      UNLOCK();
      LOCK();
      DAT_180d9dab0 = DAT_180d9dab0 + param_2[0xe];
      UNLOCK();
    }
    if ((param_2 + 0x10 != &DAT_180d9dac0) &&
       ((lVar1 = param_2[0x10], lVar1 != 0 || (param_2[0x11] != 0)))) {
      LOCK();
      DAT_180d9dac0 = DAT_180d9dac0 + lVar1;
      UNLOCK();
      LOCK();
      DAT_180d9dad8 = DAT_180d9dad8 + param_2[0x13];
      UNLOCK();
      LOCK();
      DAT_180d9dac8 = DAT_180d9dac8 + param_2[0x11];
      UNLOCK();
      LOCK();
      DAT_180d9dad0 = DAT_180d9dad0 + param_2[0x12];
      UNLOCK();
    }
    if ((param_2 + 0x14 != &DAT_180d9dae0) &&
       ((lVar1 = param_2[0x14], lVar1 != 0 || (param_2[0x15] != 0)))) {
      LOCK();
      DAT_180d9dae0 = DAT_180d9dae0 + lVar1;
      UNLOCK();
      LOCK();
      DAT_180d9daf8 = DAT_180d9daf8 + param_2[0x17];
      UNLOCK();
      LOCK();
      DAT_180d9dae8 = DAT_180d9dae8 + param_2[0x15];
      UNLOCK();
      LOCK();
      DAT_180d9daf0 = DAT_180d9daf0 + param_2[0x16];
      UNLOCK();
    }
    if ((param_2 + 0x1c != &DAT_180d9db20) &&
       ((lVar1 = param_2[0x1c], lVar1 != 0 || (param_2[0x1d] != 0)))) {
      LOCK();
      DAT_180d9db20 = DAT_180d9db20 + lVar1;
      UNLOCK();
      LOCK();
      DAT_180d9db38 = DAT_180d9db38 + param_2[0x1f];
      UNLOCK();
      LOCK();
      DAT_180d9db28 = DAT_180d9db28 + param_2[0x1d];
      UNLOCK();
      LOCK();
      DAT_180d9db30 = DAT_180d9db30 + param_2[0x1e];
      UNLOCK();
    }
    if ((param_2 + 0x18 != &DAT_180d9db00) &&
       ((lVar1 = param_2[0x18], lVar1 != 0 || (param_2[0x19] != 0)))) {
      LOCK();
      DAT_180d9db00 = DAT_180d9db00 + lVar1;
      UNLOCK();
      LOCK();
      DAT_180d9db18 = DAT_180d9db18 + param_2[0x1b];
      UNLOCK();
      LOCK();
      DAT_180d9db08 = DAT_180d9db08 + param_2[0x19];
      UNLOCK();
      LOCK();
      DAT_180d9db10 = DAT_180d9db10 + param_2[0x1a];
      UNLOCK();
    }
    if ((param_2 + 0x20 != &DAT_180d9db40) &&
       ((lVar1 = param_2[0x20], lVar1 != 0 || (param_2[0x21] != 0)))) {
      LOCK();
      DAT_180d9db40 = DAT_180d9db40 + lVar1;
      UNLOCK();
      LOCK();
      DAT_180d9db58 = DAT_180d9db58 + param_2[0x23];
      UNLOCK();
      LOCK();
      DAT_180d9db48 = DAT_180d9db48 + param_2[0x21];
      UNLOCK();
      LOCK();
      DAT_180d9db50 = DAT_180d9db50 + param_2[0x22];
      UNLOCK();
    }
    if ((param_2 + 0x30 != &DAT_180d9dbc0) &&
       ((lVar1 = param_2[0x30], lVar1 != 0 || (param_2[0x31] != 0)))) {
      LOCK();
      DAT_180d9dbc0 = DAT_180d9dbc0 + lVar1;
      UNLOCK();
      LOCK();
      DAT_180d9dbd8 = DAT_180d9dbd8 + param_2[0x33];
      UNLOCK();
      LOCK();
      DAT_180d9dbc8 = DAT_180d9dbc8 + param_2[0x31];
      UNLOCK();
      LOCK();
      DAT_180d9dbd0 = DAT_180d9dbd0 + param_2[0x32];
      UNLOCK();
    }
    if ((param_2 + 0x34 != &DAT_180d9dbe0) &&
       ((lVar1 = param_2[0x34], lVar1 != 0 || (param_2[0x35] != 0)))) {
      LOCK();
      DAT_180d9dbe0 = DAT_180d9dbe0 + lVar1;
      UNLOCK();
      LOCK();
      DAT_180d9dbf8 = DAT_180d9dbf8 + param_2[0x37];
      UNLOCK();
      LOCK();
      DAT_180d9dbe8 = DAT_180d9dbe8 + param_2[0x35];
      UNLOCK();
      LOCK();
      DAT_180d9dbf0 = DAT_180d9dbf0 + param_2[0x36];
      UNLOCK();
    }
    if ((param_2 + 0x24 != &DAT_180d9db60) &&
       ((lVar1 = param_2[0x24], lVar1 != 0 || (param_2[0x25] != 0)))) {
      LOCK();
      DAT_180d9db60 = DAT_180d9db60 + lVar1;
      UNLOCK();
      LOCK();
      DAT_180d9db78 = DAT_180d9db78 + param_2[0x27];
      UNLOCK();
      LOCK();
      DAT_180d9db68 = DAT_180d9db68 + param_2[0x25];
      UNLOCK();
      LOCK();
      DAT_180d9db70 = DAT_180d9db70 + param_2[0x26];
      UNLOCK();
    }
    mem_swap_ptr(&DAT_180d9db80,param_2 + 0x28);
    mem_swap_ptr(&DAT_180d9dba0,param_2 + 0x2c);
    if (param_2 + 0x38 != &DAT_180d9dc00) {
      LOCK();
      DAT_180d9dc00 = DAT_180d9dc00 + param_2[0x38];
      UNLOCK();
      LOCK();
      DAT_180d9dc08 = DAT_180d9dc08 + param_2[0x39];
      UNLOCK();
    }
    if (param_2 + 0x3a != &DAT_180d9dc10) {
      LOCK();
      DAT_180d9dc10 = DAT_180d9dc10 + param_2[0x3a];
      UNLOCK();
      LOCK();
      DAT_180d9dc18 = DAT_180d9dc18 + param_2[0x3b];
      UNLOCK();
    }
    if (param_2 + 0x3c != &DAT_180d9dc20) {
      LOCK();
      DAT_180d9dc20 = DAT_180d9dc20 + param_2[0x3c];
      UNLOCK();
      LOCK();
      DAT_180d9dc28 = DAT_180d9dc28 + param_2[0x3d];
      UNLOCK();
    }
    if (param_2 + 0x3e != &DAT_180d9dc30) {
      LOCK();
      DAT_180d9dc30 = DAT_180d9dc30 + param_2[0x3e];
      UNLOCK();
      LOCK();
      DAT_180d9dc38 = DAT_180d9dc38 + param_2[0x3f];
      UNLOCK();
    }
    if (param_2 + 0x40 != &DAT_180d9dc40) {
      LOCK();
      DAT_180d9dc40 = DAT_180d9dc40 + param_2[0x40];
      UNLOCK();
      LOCK();
      DAT_180d9dc48 = DAT_180d9dc48 + param_2[0x41];
      UNLOCK();
    }
    if (param_2 + 0x42 != &DAT_180d9dc50) {
      LOCK();
      DAT_180d9dc50 = DAT_180d9dc50 + param_2[0x42];
      UNLOCK();
      LOCK();
      DAT_180d9dc58 = DAT_180d9dc58 + param_2[0x43];
      UNLOCK();
    }
    if (param_2 + 0x44 != &DAT_180d9dc60) {
      LOCK();
      DAT_180d9dc60 = DAT_180d9dc60 + param_2[0x44];
      UNLOCK();
      LOCK();
      DAT_180d9dc68 = DAT_180d9dc68 + param_2[0x45];
      UNLOCK();
    }
    puVar2 = &DAT_180d9dc70;
    if ((undefined8 **)(param_2 + 0x46) != &DAT_180d9dc70) {
      LOCK();
      UNLOCK();
      LOCK();
      DAT_180d9dc78 = DAT_180d9dc78 + param_2[0x47];
      UNLOCK();
      puVar2 = DAT_180d9dc70;
      DAT_180d9dc70 = (undefined8 *)((longlong)DAT_180d9dc70 + param_2[0x46]);
    }
  }
  return puVar2;
}




/* mi_format_size_string @ 0x180743f80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void mi_format_size_string(ulonglong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  undefined *param_5)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined2 *puVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 auStack_78 [32];
  undefined2 *local_58;
  undefined *local_50;
  undefined2 *local_48;
  undefined1 local_38 [32];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  puVar7 = &DAT_180adeb98;
  if (param_2 < 1) {
    puVar7 = &DAT_180ade4a4;
  }
  uVar9 = 0x400;
  if (param_2 == 0) {
    uVar9 = 1000;
  }
  if (0 < param_2) {
    param_1 = param_1 * param_2;
  }
  lVar10 = (param_1 ^ (longlong)param_1 >> 0x3f) - ((longlong)param_1 >> 0x3f);
  if (lVar10 < (longlong)uVar9) {
    local_58 = puVar7;
    string_format_vsnprintf(local_38,0x20,"%d %s ");
  }
  else {
    uVar4 = uVar9 * uVar9;
    puVar2 = &DAT_180af9bcc;
    uVar6 = uVar4;
    if (lVar10 < (longlong)uVar4) {
      uVar6 = uVar9;
    }
    if (lVar10 < (longlong)uVar4) {
      puVar2 = &DAT_180b252e0;
    }
    uVar4 = uVar6 * uVar9;
    local_50 = &DAT_180b252e4;
    if (lVar10 < (longlong)(uVar6 * uVar9)) {
      uVar4 = uVar6;
      local_50 = puVar2;
    }
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar4;
    lVar10 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar1,8);
    lVar3 = (longlong)param_1 / (longlong)((uVar4 - lVar10 >> 1) + lVar10 >> 6);
    lVar10 = lVar3 + SUB168(SEXT816(-0x5c28f5c28f5c28f5) * SEXT816(lVar3),8);
    uVar8 = (int)lVar3 + ((int)(lVar10 >> 6) - (int)(lVar10 >> 0x3f)) * -100;
    uVar5 = (int)uVar8 >> 0x1f;
    local_58 = (undefined2 *)CONCAT44(local_58._4_4_,(uVar8 ^ uVar5) - uVar5);
    local_48 = puVar7;
    string_format_vsnprintf(local_38,0x20,"%ld.%ld %s%s");
  }
  if (param_5 == (undefined *)0x0) {
    param_5 = &DAT_180b25350;
  }
  mi_register_realloc(pool_set_name,param_4,param_5,local_38);
  return;
}




// Function: pool_init
// Purpose: Initialize memory pool
// Description: Initializes a memory pool structure

void pool_init(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  code *pcVar4;
  char *pcVar5;
  
  *(undefined1 *)(param_1[2] + param_1[3]) = 0;
  pcVar4 = (code *)*param_1;
  uVar1 = param_1[2];
  uVar2 = param_1[1];
  if (pcVar4 != (code *)0x0) {
    pcVar3 = (code *)__acrt_iob_func(1);
    if (pcVar4 != pcVar3) {
      pcVar3 = (code *)__acrt_iob_func(2);
      if (pcVar4 != pcVar3) {
        (*pcVar4)(uVar1,uVar2);
        goto LAB_1807441a4;
      }
    }
  }
  uVar2 = DAT_180db78d0;
  pcVar5 = (char *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   8);
  if (*pcVar5 == '\0') {
    *pcVar5 = '\x01';
    pcVar4 = DAT_180dad5c8;
    if (DAT_180dad5c8 == (code *)0x0) {
      pcVar4 = mi_option_set;
    }
    (*pcVar4)(uVar1,uVar2);
    *pcVar5 = '\0';
  }
LAB_1807441a4:
  param_1[3] = 0;
  return;
}




// Function: pool_set_name
// Purpose: Set pool name
// Description: Sets the name of a memory pool from a string

void pool_set_name(char *param_1,longlong param_2)

{
  char *pcVar1;
  char cVar2;
  ulonglong uVar3;
  
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    cVar2 = *param_1;
    while (cVar2 != '\0') {
      uVar3 = *(ulonglong *)(param_2 + 0x18);
      if (*(ulonglong *)(param_2 + 0x20) <= uVar3) {
        pool_init(param_2);
        uVar3 = *(ulonglong *)(param_2 + 0x18);
      }
      *(char *)(uVar3 + *(longlong *)(param_2 + 0x10)) = cVar2;
      *(longlong *)(param_2 + 0x18) = *(longlong *)(param_2 + 0x18) + 1;
      if (cVar2 == '\n') {
        pool_init(param_2);
      }
      pcVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      cVar2 = *pcVar1;
    }
  }
  return;
}




/* mi_print_heap_stats @ 0x180744250 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mi_print_heap_stats(undefined8 param_1,undefined8 param_2)

{
  HANDLE pvVar1;
  char *pcVar2;
  undefined1 auStackY_228 [32];
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined1 *local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  LARGE_INTEGER local_1b0;
  LARGE_INTEGER local_1a8;
  _FILETIME local_1a0;
  _FILETIME local_198;
  undefined8 local_190;
  _FILETIME local_188;
  _FILETIME local_180;
  undefined1 local_178 [8];
  undefined8 local_170;
  longlong local_138;
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_1c8 = local_128;
  local_190 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStackY_228;
  local_1d0 = 0;
  local_1c0 = 0;
  local_1b8 = 0xff;
  local_1d8 = param_2;
  mi_register_realloc(pool_set_name,&local_1d8,"%10s: %10s %10s %10s %10s %10s %10s\n","heap stats");
  mi_register_realloc(pool_set_name,&local_1d8,"%10s:","reserved");
  mi_format_size_string(DAT_180d9da90,1);
  mi_format_size_string(DAT_180d9da80,1);
  mi_format_size_string(DAT_180d9da88,1);
  mi_format_size_string(DAT_180d9da98,1);
  mi_format_size_string(1,1);
  mi_register_realloc(pool_set_name,&local_1d8,&DAT_180b25350,&DAT_180ade4a4);
  pcVar2 = "  not all freed!\n";
  if (DAT_180d9da80 <= DAT_180d9da88) {
    pcVar2 = "  ok\n";
  }
  mi_register_realloc(pool_set_name,&local_1d8,pcVar2);
  mi_register_realloc(pool_set_name,&local_1d8,"%10s:","committed");
  mi_format_size_string(DAT_180d9dab0,1);
  mi_format_size_string(DAT_180d9daa0,1);
  mi_format_size_string(DAT_180d9daa8,1);
  mi_format_size_string(DAT_180d9dab8,1);
  mi_format_size_string(1,1);
  mi_register_realloc(pool_set_name,&local_1d8,&DAT_180b25350,&DAT_180ade4a4);
  pcVar2 = "  not all freed!\n";
  if (DAT_180d9daa0 <= DAT_180d9daa8) {
    pcVar2 = "  ok\n";
  }
  mi_register_realloc(pool_set_name,&local_1d8,pcVar2);
  mi_register_realloc(pool_set_name,&local_1d8,"%10s:","reset");
  mi_format_size_string(DAT_180d9dad0,1);
  mi_format_size_string(DAT_180d9dac0,1);
  mi_format_size_string(DAT_180d9dac8,1);
  mi_format_size_string(DAT_180d9dad8,1);
  mi_format_size_string(1,1);
  mi_register_realloc(pool_set_name,&local_1d8,&DAT_180b25350,&DAT_180ade4a4);
  pcVar2 = "  not all freed!\n";
  if (DAT_180d9dac0 <= DAT_180d9dac8) {
    pcVar2 = "  ok\n";
  }
  mi_register_realloc(pool_set_name,&local_1d8,pcVar2);
  mi_register_realloc(pool_set_name,&local_1d8,"%10s:","touched");
  mi_format_size_string(DAT_180d9daf0,1);
  mi_format_size_string(DAT_180d9dae0,1);
  mi_format_size_string(DAT_180d9dae8,1);
  mi_format_size_string(DAT_180d9daf8,1);
  mi_format_size_string(1,1);
  mi_register_realloc(pool_set_name,&local_1d8,&DAT_180b25350,&DAT_180ade4a4);
  pcVar2 = "  not all freed!\n";
  if (DAT_180d9dae0 <= DAT_180d9dae8) {
    pcVar2 = "  ok\n";
  }
  mi_register_realloc(pool_set_name,&local_1d8,pcVar2);
  mi_register_realloc(pool_set_name,&local_1d8,"%10s:","segments");
  mi_format_size_string(DAT_180d9da50,0xffffffffffffffff);
  mi_format_size_string(DAT_180d9da40,0xffffffffffffffff);
  mi_format_size_string(DAT_180d9da48,0xffffffffffffffff);
  mi_format_size_string(DAT_180d9da58,0xffffffffffffffff);
  mi_register_realloc(pool_set_name,&local_1d8,&DAT_180b25318,&DAT_180a6d643);
  pcVar2 = "  not all freed!\n";
  if (DAT_180d9da40 <= DAT_180d9da48) {
    pcVar2 = "  ok\n";
  }
  mi_register_realloc(pool_set_name,&local_1d8,pcVar2);
  mi_register_realloc(pool_set_name,&local_1d8,"%10s:","-abandoned");
  mi_format_size_string(DAT_180d9db10,0xffffffffffffffff);
  mi_format_size_string(DAT_180d9db00,0xffffffffffffffff);
  mi_format_size_string(DAT_180d9db08,0xffffffffffffffff);
  mi_format_size_string(DAT_180d9db18,0xffffffffffffffff);
  mi_register_realloc(pool_set_name,&local_1d8,&DAT_180b25318,&DAT_180a6d643);
  pcVar2 = "  not all freed!\n";
  if (DAT_180d9db00 <= DAT_180d9db08) {
    pcVar2 = "  ok\n";
  }
  mi_register_realloc(pool_set_name,&local_1d8,pcVar2);
  mi_register_realloc(pool_set_name,&local_1d8,"%10s:","-cached");
  mi_format_size_string(DAT_180d9dbf0,0xffffffffffffffff);
  mi_format_size_string(DAT_180d9dbe0,0xffffffffffffffff);
  mi_format_size_string(DAT_180d9dbe8,0xffffffffffffffff);
  mi_format_size_string(DAT_180d9dbf8,0xffffffffffffffff);
  mi_register_realloc(pool_set_name,&local_1d8,&DAT_180b25318,&DAT_180a6d643);
  pcVar2 = "  not all freed!\n";
  if (DAT_180d9dbe0 <= DAT_180d9dbe8) {
    pcVar2 = "  ok\n";
  }
  mi_register_realloc(pool_set_name,&local_1d8,pcVar2);
  mi_register_realloc(pool_set_name,&local_1d8,"%10s:","pages");
  mi_format_size_string(DAT_180d9da70,0xffffffffffffffff);
  mi_format_size_string(DAT_180d9da60,0xffffffffffffffff);
  mi_format_size_string(DAT_180d9da68,0xffffffffffffffff);
  mi_format_size_string(DAT_180d9da78,0xffffffffffffffff);
  mi_register_realloc(pool_set_name,&local_1d8,&DAT_180b25318,&DAT_180a6d643);
  pcVar2 = "  not all freed!\n";
  if (DAT_180d9da60 <= DAT_180d9da68) {
    pcVar2 = "  ok\n";
  }
  mi_register_realloc(pool_set_name,&local_1d8,pcVar2);
  mi_register_realloc(pool_set_name,&local_1d8,"%10s:","-abandoned");
  mi_format_size_string(DAT_180d9db30,0xffffffffffffffff);
  mi_format_size_string(DAT_180d9db20,0xffffffffffffffff);
  mi_format_size_string(DAT_180d9db28,0xffffffffffffffff);
  mi_format_size_string(DAT_180d9db38,0xffffffffffffffff);
  mi_register_realloc(pool_set_name,&local_1d8,&DAT_180b25318,&DAT_180a6d643);
  pcVar2 = "  not all freed!\n";
  if (DAT_180d9db20 <= DAT_180d9db28) {
    pcVar2 = "  ok\n";
  }
  mi_register_realloc(pool_set_name,&local_1d8,pcVar2);
  mi_register_realloc(pool_set_name,&local_1d8,"%10s:","-extended");
  mi_format_size_string(DAT_180d9dc00,0xffffffffffffffff);
  mi_register_realloc(pool_set_name,&local_1d8,&DAT_180ade7e8);
  mi_register_realloc(pool_set_name,&local_1d8,"%10s:","-noretire");
  mi_format_size_string(DAT_180d9dc30,0xffffffffffffffff);
  mi_register_realloc(pool_set_name,&local_1d8,&DAT_180ade7e8);
  mi_register_realloc(pool_set_name,&local_1d8,"%10s:","mmaps");
  mi_format_size_string(DAT_180d9dc10,0xffffffffffffffff);
  mi_register_realloc(pool_set_name,&local_1d8,&DAT_180ade7e8);
  mi_register_realloc(pool_set_name,&local_1d8,"%10s:","commits");
  mi_format_size_string(DAT_180d9dc20,0xffffffffffffffff);
  mi_register_realloc(pool_set_name,&local_1d8,&DAT_180ade7e8);
  mi_register_realloc(pool_set_name,&local_1d8,"%10s:","threads");
  mi_format_size_string(DAT_180d9db50,0xffffffffffffffff);
  mi_format_size_string(DAT_180d9db40,0xffffffffffffffff);
  mi_format_size_string(DAT_180d9db48,0xffffffffffffffff);
  mi_format_size_string(DAT_180d9db58,0xffffffffffffffff);
  mi_register_realloc(pool_set_name,&local_1d8,&DAT_180b25318,&DAT_180a6d643);
  pcVar2 = "  not all freed!\n";
  if (DAT_180d9db40 <= DAT_180d9db48) {
    pcVar2 = "  ok\n";
  }
  mi_register_realloc(pool_set_name,&local_1d8,pcVar2);
  mi_register_realloc(pool_set_name,&local_1d8,"%10s: %5ld.%ld avg\n","searches");
  mi_detect_numa();
  mi_register_realloc(pool_set_name,&local_1d8,"%10s: %7i\n","numa nodes");
  QueryPerformanceCounter(&local_1b0);
  if (DAT_180e58fd0 == 0) {
    QueryPerformanceFrequency(&local_1a8);
    DAT_180e58fd0 = local_1a8.QuadPart / 1000;
    if (DAT_180e58fd0 == 0) {
      DAT_180e58fd0 = 1;
    }
  }
  pvVar1 = GetCurrentProcess();
  GetProcessTimes(pvVar1,&local_180,&local_188,&local_198,&local_1a0);
  pvVar1 = GetCurrentProcess();
  K32GetProcessMemoryInfo(pvVar1,local_178,0x48);
  mi_register_realloc(pool_set_name,&local_1d8,"%10s: %7ld.%03ld s\n","elapsed");
  mi_register_realloc(pool_set_name,&local_1d8,
                "%10s: user: %ld.%03ld s, system: %ld.%03ld s, faults: %lu, rss: ","process");
  mi_format_size_string(local_170,1);
  if (local_138 != 0) {
    mi_register_realloc(pool_set_name,&local_1d8,", commit: ");
    mi_format_size_string(local_138,1);
  }
  mi_register_realloc(pool_set_name,&local_1d8,&DAT_180ade7e8);
  return;
}




// Function: mi_os_clock
// Purpose: Get OS performance clock
// Description: Uses QueryPerformanceCounter and QueryPerformanceFrequency

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong mi_os_clock(void)

{
  LARGE_INTEGER LVar1;
  longlong lVar2;
  LARGE_INTEGER local_res8;
  LARGE_INTEGER local_res10;
  
  if ((double)_DAT_180db7908 == 0.0) {
    QueryPerformanceCounter(&local_res8);
    LVar1 = local_res8;
    if (DAT_180e58fd0 == 0) {
      QueryPerformanceFrequency(&local_res10);
      DAT_180e58fd0 = local_res10.QuadPart / 1000;
      if (DAT_180e58fd0 == 0) {
        DAT_180e58fd0 = 1;
      }
    }
    lVar2 = LVar1.QuadPart / DAT_180e58fd0;
    QueryPerformanceCounter(&local_res8);
    LVar1 = local_res8;
    if (DAT_180e58fd0 == 0) {
      QueryPerformanceFrequency(&local_res10);
      DAT_180e58fd0 = local_res10.QuadPart / 1000;
      if (DAT_180e58fd0 == 0) {
        DAT_180e58fd0 = 1;
      }
    }
    _DAT_180db7908 = LVar1.QuadPart / DAT_180e58fd0 - lVar2;
  }
  QueryPerformanceCounter(&local_res8);
  if (DAT_180e58fd0 == 0) {
    QueryPerformanceFrequency(&local_res10);
    DAT_180e58fd0 = local_res10.QuadPart / 1000;
    if (DAT_180e58fd0 == 0) {
      DAT_180e58fd0 = 1;
    }
  }
  return local_res8.QuadPart / DAT_180e58fd0;
}




/* mi_munmap @ 0x1807451c0 */

undefined4 mi_munmap(LPVOID param_1,longlong param_2,char param_3)

{
  BOOL BVar1;
  int *piVar2;
  char *pcVar3;
  longlong lVar4;
  char cVar5;
  
  if ((param_1 != (LPVOID)0x0) && (param_2 != 0)) {
    BVar1 = VirtualFree(param_1,0,0x8000);
    cVar5 = BVar1 == 0;
    lVar4 = -param_2;
    if (param_3 != '\0') {
      mem_swap(&DAT_180d9daa0,lVar4);
    }
    mem_swap(&DAT_180d9da80,lVar4);
    if (cVar5 != '\0') {
      piVar2 = _errno();
      pcVar3 = strerror(*piVar2);
      mi_log_warning("munmap failed: %s, addr 0x%8li, size %lu\n",pcVar3,param_1,param_2);
      return 0;
    }
  }
  return 1;
}




// Function: mi_os_alloc_aligned
// Purpose: Allocate aligned OS memory
// Description: Uses VirtualAlloc with GetLastError for aligned allocation

LPVOID mi_os_alloc_aligned(LPVOID param_1,ulonglong param_2,ulonglong param_3,DWORD param_4)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  LPVOID pvVar7;
  int iVar8;
  DWORD DVar9;
  LPVOID pvVar10;
  
  pvVar10 = DAT_180e579c0;
  if ((((param_1 == (LPVOID)0x0) && (param_3 - 1 < 0x400000)) && ((param_2 & 0x3fffff) == 0)) &&
     (param_2 < 0x40000001)) {
    LOCK();
    pvVar7 = (LPVOID)((longlong)DAT_180e579c0 + param_2);
    UNLOCK();
    uVar1 = (longlong)DAT_180e579c0 - 1;
    DAT_180e579c0 = pvVar7;
    if (0x1dffffffffff < uVar1) {
      lVar4 = *(longlong *)
               (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x10);
      iVar8 = *(int *)(lVar4 + 0xbc0);
      if (*(int *)(lVar4 + 0xbc0) < 1) {
        mi_page_free(lVar4 + 0xb40);
        *(undefined4 *)(lVar4 + 0xbc0) = 0x10;
        iVar8 = 0x10;
      }
      uVar2 = *(uint *)(lVar4 + 0xb80 + (longlong)(0x10 - iVar8) * 4);
      *(undefined4 *)(lVar4 + 0xb80 + (longlong)(0x10 - iVar8) * 4) = 0;
      iVar8 = *(int *)(lVar4 + 0xbc0) + -1;
      *(int *)(lVar4 + 0xbc0) = iVar8;
      if (iVar8 < 1) {
        mi_page_free(lVar4 + 0xb40);
        *(undefined4 *)(lVar4 + 0xbc0) = 0x10;
        iVar8 = 0x10;
      }
      uVar3 = *(uint *)(lVar4 + 0xb80 + (longlong)(0x10 - iVar8) * 4);
      *(undefined4 *)(lVar4 + 0xb80 + (longlong)(0x10 - iVar8) * 4) = 0;
      *(int *)(lVar4 + 0xbc0) = *(int *)(lVar4 + 0xbc0) + -1;
      LOCK();
      pvVar7 = (LPVOID)(((ulonglong)(uVar3 >> 0x11) | ((ulonglong)uVar2 & 0x1f) << 0xf) * 0x400000 +
                       0x20000000000);
      if ((LPVOID)((longlong)pvVar10 + param_2) != DAT_180e579c0) {
        pvVar7 = DAT_180e579c0;
      }
      DAT_180e579c0 = pvVar7;
      UNLOCK();
      LOCK();
      UNLOCK();
      pvVar10 = DAT_180e579c0;
      DAT_180e579c0 = (LPVOID)((longlong)DAT_180e579c0 + param_2);
    }
    auVar5._8_8_ = 0;
    auVar5._0_8_ = param_3;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = pvVar10;
    if ((SUB168(auVar6 % auVar5,0) == 0) && (pvVar10 != (LPVOID)0x0)) {
      pvVar10 = VirtualAlloc(pvVar10,param_2,param_4,SUB164(auVar6 % auVar5,0) + 4);
      if (pvVar10 != (LPVOID)0x0) {
        return pvVar10;
      }
      DVar9 = GetLastError();
      if ((DVar9 != 0x1e7) && (DVar9 != 0x57)) {
        return (LPVOID)0x0;
      }
    }
  }
  pvVar10 = VirtualAlloc(param_1,param_2,param_4,4);
  return pvVar10;
}




// Function: mi_os_alloc_large
// Purpose: Allocate large OS memory
// Description: Uses GetLastError, calls mi_log_warning and mi_parse_environment_options

/* WARNING: Removing unreachable block (ram,0x0001807454ea) */

longlong mi_os_alloc_large(undefined8 param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,
                      undefined8 param_5,char param_6,byte *param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  DWORD DVar3;
  longlong lVar4;
  uint uVar5;
  
  uVar5 = (uint)param_4;
  if (DAT_180d9da10 != 0) {
    if (DAT_180d06954 == 0) {
      mi_parse_environment_options(&DAT_180d06950);
    }
    if ((((DAT_180d06950 != 0) && (param_2 % DAT_180d9da10 == 0)) &&
        (auVar1._8_8_ = 0, auVar1._0_8_ = DAT_180d9da10, auVar2._8_8_ = 0, auVar2._0_8_ = param_3,
        SUB168(auVar2 % auVar1,0) == 0)) &&
       (((param_6 != SUB161(auVar2 % auVar1,0) && ((uVar5 >> 0xc & 1) != 0)) &&
        ((uVar5 >> 0xd & 1) != 0)))) {
      if (DAT_180e58fc8 == 0) {
        *param_7 = 1;
        lVar4 = mi_os_alloc_aligned(param_1,param_2,param_3,uVar5 | 0x20000000);
        if (lVar4 != 0) {
          return lVar4;
        }
        DAT_180e58fc8 = 10;
      }
      else {
        DAT_180e58fc8 = DAT_180e58fc8 + -1;
        LOCK();
        UNLOCK();
      }
    }
  }
  *param_7 = (byte)((param_4 & 0xffffffff) >> 0x1d) & 1;
  lVar4 = mi_os_alloc_aligned(param_1,param_2,param_3,param_4 & 0xffffffff);
  if (lVar4 == 0) {
    DVar3 = GetLastError();
    mi_log_warning("unable to allocate OS memory (%zu bytes, error code: %i, address: %p, large only: %d, allow large: %d)\n"
                  ,param_2,DVar3,param_1,0,param_6);
  }
  return lVar4;
}




// Function: mi_os_alloc
// Purpose: Allocate OS memory
// Description: Uses VirtualAlloc for memory allocation

LPVOID mi_os_alloc(SIZE_T param_1,undefined8 param_2,char param_3)

{
  LPVOID lpAddress;
  
  if (param_1 == 0) {
    return (LPVOID)0x0;
  }
  lpAddress = (LPVOID)mi_os_alloc_large(0,param_1 + 0x3fffff & 0xffffffffffc00000,param_2,0x2000);
  if (param_3 != '\0') {
    lpAddress = VirtualAlloc(lpAddress,param_1,0x1000,4);
  }
  if (lpAddress != (LPVOID)0x0) {
    mem_swap(&DAT_180d9da80,param_1);
    if (param_3 != '\0') {
      mem_swap(&DAT_180d9daa0,param_1);
    }
  }
  return lpAddress;
}




// Function: mi_os_commit_unaligned
// Purpose: Commit unaligned OS memory
// Description: Calls mi_munmap and mi_os_decommit for memory management

ulonglong mi_os_commit_unaligned(longlong param_1,ulonglong param_2,byte param_3,byte param_4,
                       undefined8 param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  if ((DAT_180d01598 <= param_2) && (uVar1 = param_2 - 1, (param_2 & uVar1) == 0)) {
    uVar5 = DAT_180d01598 - 1;
    if ((uVar5 & DAT_180d01598) == 0) {
      uVar5 = ~uVar5 & uVar5 + param_1;
    }
    else {
      uVar5 = ((uVar5 + param_1) / DAT_180d01598) * DAT_180d01598;
    }
    uVar2 = mi_os_alloc(uVar5,param_2,param_3,param_3 & param_4,param_5);
    if (uVar2 != 0) {
      if (uVar2 % param_2 == 0) {
        return uVar2;
      }
      mi_munmap(uVar2,uVar5,param_3);
      if (uVar5 < ~param_2) {
        iVar4 = 0;
        while (uVar6 = param_5, uVar2 = mi_os_alloc(uVar5 + param_2,param_2,param_3,0,param_5),
              uVar2 != 0) {
          if (uVar2 % param_2 == 0) {
            mi_os_decommit(uVar2 + uVar5,param_2);
            return uVar2;
          }
          mi_munmap(uVar2,uVar5 + param_2,param_3);
          uVar2 = uVar1 + uVar2;
          if ((param_2 & uVar1) == 0) {
            uVar2 = ~uVar1 & uVar2;
          }
          else {
            uVar2 = uVar2 - uVar2 % param_2;
          }
          uVar3 = mi_os_alloc_large(uVar2,uVar5,param_2,(param_3 + 2) * 0x1000,uVar6,param_3 & param_4,
                                param_5);
          if (uVar3 == uVar2) {
            return uVar3;
          }
          if (uVar3 != 0) {
            mi_munmap(uVar3,uVar5,param_3);
          }
          iVar4 = iVar4 + 1;
          if (99 < iVar4) {
            return 0;
          }
        }
      }
    }
  }
  return 0;
}




// Function: mi_os_alloc_aligned2
// Purpose: Allocate aligned OS memory variant
// Description: Uses VirtualAlloc for aligned allocation

LPVOID mi_os_alloc_aligned2(ulonglong param_1)

{
  ulonglong uVar1;
  LPVOID pvVar2;
  
  if (param_1 < -DAT_180d01598 - 1) {
    uVar1 = DAT_180d01598 - 1;
    if ((uVar1 & DAT_180d01598) == 0) {
      param_1 = ~uVar1 & param_1 + uVar1;
    }
    else {
      param_1 = ((param_1 + uVar1) / DAT_180d01598) * DAT_180d01598;
    }
  }
  if (param_1 == 0) {
    return (LPVOID)0x0;
  }
  pvVar2 = (LPVOID)mi_os_alloc_large(0,param_1 + 0x3fffff & 0xffffffffffc00000,0,0x2000);
  pvVar2 = VirtualAlloc(pvVar2,param_1,0x1000,4);
  if (pvVar2 != (LPVOID)0x0) {
    mem_swap(&DAT_180d9da80,param_1);
    mem_swap(&DAT_180d9daa0,param_1);
  }
  return pvVar2;
}




// Function: mi_os_free
// Purpose: Free OS memory
// Description: Calls mi_munmap to release OS memory

void mi_os_free(longlong param_1,ulonglong param_2,undefined1 param_3)

{
  ulonglong uVar1;
  
  if ((param_2 != 0) && (param_1 != 0)) {
    if (param_2 < ~DAT_180d01598) {
      uVar1 = DAT_180d01598 - 1;
      param_2 = uVar1 + param_2;
      if ((uVar1 & DAT_180d01598) == 0) {
        mi_munmap(param_1,~uVar1 & param_2,param_3);
        return;
      }
      param_2 = param_2 - param_2 % DAT_180d01598;
    }
    mi_munmap(param_1,param_2,param_3);
    return;
  }
  return;
}




// Function: mi_os_page_size_init
// Purpose: Initialize OS page size
// Description: Detects and stores the OS page size

void mi_os_page_size_init(ulonglong param_1,undefined1 param_2,byte *param_3)

{
  byte *pbVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  byte local_res8 [32];
  
  if (param_1 < -DAT_180d01598 - 1) {
    uVar2 = DAT_180d01598 - 1;
    if ((uVar2 & DAT_180d01598) == 0) {
      param_1 = ~uVar2 & param_1 + uVar2;
    }
    else {
      param_1 = ((param_1 + uVar2) / DAT_180d01598) * DAT_180d01598;
    }
  }
  if ((DAT_180d01598 - 1 & DAT_180d01598) == 0) {
    uVar2 = ~(DAT_180d01598 - 1) & DAT_180d01598 + 0x3fffff;
  }
  else {
    uVar2 = ((DAT_180d01598 + 0x3fffff) / DAT_180d01598) * DAT_180d01598;
  }
  uVar3 = DAT_180d01598 & 0xffffffffffffff00;
  local_res8[0] = 0;
  pbVar1 = local_res8;
  if (param_3 != (byte *)0x0) {
    local_res8[0] = *param_3;
    uVar3 = (ulonglong)local_res8[0];
    *param_3 = 0;
    pbVar1 = param_3;
  }
  mi_os_commit_unaligned(param_1,uVar2,param_2,uVar3,pbVar1);
  return;
}




/* mi_os_commit @ 0x1807459f0 */

bool mi_os_commit(ulonglong param_1,longlong param_2,undefined1 *param_3)

{
  ulonglong uVar1;
  DWORD DVar2;
  ulonglong uVar3;
  LPVOID pvVar4;
  SIZE_T dwSize;
  LPVOID lpAddress;
  
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = 0;
  }
  if ((param_2 != 0) && (param_1 != 0)) {
    uVar1 = DAT_180d01598 - 1;
    if ((DAT_180d01598 & uVar1) == 0) {
      lpAddress = (LPVOID)(~uVar1 & param_1);
    }
    else {
      lpAddress = (LPVOID)((param_1 / DAT_180d01598) * DAT_180d01598);
    }
    uVar3 = uVar1 + param_1 + param_2;
    if ((DAT_180d01598 & uVar1) == 0) {
      uVar3 = ~uVar1 & uVar3;
    }
    else {
      uVar3 = (uVar3 / DAT_180d01598) * DAT_180d01598;
    }
    dwSize = uVar3 - (longlong)lpAddress;
    if (0 < (longlong)dwSize) {
      mem_swap(&DAT_180d9daa0,param_2);
      LOCK();
      DAT_180d9dc28 = DAT_180d9dc28 + 1;
      UNLOCK();
      LOCK();
      DAT_180d9dc20 = DAT_180d9dc20 + 1;
      UNLOCK();
      pvVar4 = VirtualAlloc(lpAddress,dwSize,0x1000,4);
      if (pvVar4 == lpAddress) {
        return true;
      }
      DVar2 = GetLastError();
      if (DVar2 != 0) {
        mi_log_warning("%s error: start: %p, csize: 0x%x, err: %i\n","commit",lpAddress,dwSize,DVar2)
        ;
      }
      return DVar2 == 0;
    }
  }
  return true;
}




/* mi_os_decommit @ 0x180745b30 */

bool mi_os_decommit(longlong param_1,longlong param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  ulonglong uVar3;
  SIZE_T dwSize;
  LPVOID lpAddress;
  
  if ((param_2 != 0) && (param_1 != 0)) {
    uVar3 = DAT_180d01598 - 1;
    if ((DAT_180d01598 & uVar3) == 0) {
      lpAddress = (LPVOID)(~uVar3 & uVar3 + param_1);
    }
    else {
      lpAddress = (LPVOID)(((uVar3 + param_1) / DAT_180d01598) * DAT_180d01598);
    }
    if ((DAT_180d01598 & uVar3) == 0) {
      uVar3 = ~uVar3 & param_1 + param_2;
    }
    else {
      uVar3 = ((ulonglong)(param_1 + param_2) / DAT_180d01598) * DAT_180d01598;
    }
    dwSize = uVar3 - (longlong)lpAddress;
    if (0 < (longlong)dwSize) {
      mem_swap(&DAT_180d9daa0,-param_2);
      BVar1 = VirtualFree(lpAddress,dwSize,0x4000);
      if (BVar1 != 0) {
        return true;
      }
      DVar2 = GetLastError();
      if (DVar2 != 0) {
        mi_log_warning("%s error: start: %p, csize: 0x%x, err: %i\n","decommit",lpAddress,dwSize,
                      DVar2);
      }
      return DVar2 == 0;
    }
  }
  return true;
}




// Function: mi_os_commit_mask
// Purpose: Get OS commit mask
// Description: Returns commit mask for OS memory region

undefined8 mi_os_commit_mask(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  if ((param_2 != 0) && (param_1 != 0)) {
    uVar2 = DAT_180d01598 - 1;
    if ((DAT_180d01598 & uVar2) == 0) {
      uVar1 = ~uVar2 & uVar2 + param_1;
    }
    else {
      uVar1 = ((uVar2 + param_1) / DAT_180d01598) * DAT_180d01598;
    }
    if ((DAT_180d01598 & uVar2) == 0) {
      uVar2 = ~uVar2 & param_1 + param_2;
    }
    else {
      uVar2 = ((ulonglong)(param_1 + param_2) / DAT_180d01598) * DAT_180d01598;
    }
    if (0 < (longlong)(uVar2 - uVar1)) {
      mem_swap(&DAT_180d9dac0,uVar2 - uVar1);
      return 0;
    }
  }
  return 1;
}




// Function: mi_os_commit_range
// Purpose: Commit OS memory range
// Description: Commits a range of OS memory, returns status

ulonglong mi_os_commit_range(longlong param_1,longlong param_2,ulonglong param_3,longlong *param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong in_RAX;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  bool bVar8;
  
  uVar2 = *(ulonglong *)(param_1 + param_2 * 8);
  puVar1 = (ulonglong *)(param_1 + param_2 * 8);
  if (uVar2 != 0xffffffffffffffff) {
    if (param_3 < 0x40) {
      lVar7 = (1L << ((byte)param_3 & 0x3f)) + -1;
    }
    else {
      lVar7 = -1;
    }
    uVar6 = 0x40;
    uVar4 = ~uVar2;
    in_RAX = 0;
    if (uVar4 != 0) {
      in_RAX = 0;
      if (uVar4 != 0) {
        for (; (uVar4 >> in_RAX & 1) == 0; in_RAX = in_RAX + 1) {
        }
      }
      uVar6 = in_RAX & 0xffffffff;
    }
    uVar4 = lVar7 << ((byte)uVar6 & 0x3f);
    while (uVar6 <= 0x40 - param_3) {
      uVar5 = uVar4 & uVar2;
      if (uVar5 == 0) {
        LOCK();
        in_RAX = *puVar1;
        bVar8 = uVar2 == in_RAX;
        if (bVar8) {
          *puVar1 = uVar4 | uVar2;
          in_RAX = uVar2;
        }
        UNLOCK();
        uVar2 = in_RAX;
        if (bVar8) {
          *param_4 = param_2 * 0x40 + uVar6;
          return CONCAT71((int7)(in_RAX >> 8),1);
        }
      }
      else {
        if (param_3 == 1) {
          lVar7 = 1;
        }
        else {
          lVar7 = 0x3f;
          if (uVar5 != 0) {
            for (; uVar5 >> lVar7 == 0; lVar7 = lVar7 + -1) {
            }
          }
          uVar3 = 0x3f - (int)lVar7;
          in_RAX = (ulonglong)uVar3;
          lVar7 = (-uVar6 - (ulonglong)uVar3) + 0x40;
        }
        uVar6 = uVar6 + lVar7;
        uVar4 = uVar4 << ((byte)lVar7 & 0x3f);
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




// Function: mi_os_reset
// Purpose: Reset OS memory
// Description: Resets OS memory region state

undefined8
mi_os_reset(longlong param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,
             longlong *param_5)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  bool bVar9;
  
  uVar5 = 0;
  if (param_2 != 0) {
    do {
      uVar6 = 0;
      if (param_3 < param_2) {
        uVar6 = param_3;
      }
      uVar2 = *(ulonglong *)(param_1 + uVar6 * 8);
      if (uVar2 != 0xffffffffffffffff) {
        if (param_4 < 0x40) {
          lVar7 = (1L << ((byte)param_4 & 0x3f)) + -1;
        }
        else {
          lVar7 = -1;
        }
        uVar3 = ~uVar2;
        if (uVar3 == 0) {
          uVar8 = 0x40;
        }
        else {
          uVar8 = 0;
          if (uVar3 != 0) {
            for (; (uVar3 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
            }
          }
          uVar8 = uVar8 & 0xffffffff;
        }
        uVar3 = lVar7 << ((byte)uVar8 & 0x3f);
        while (uVar8 <= 0x40 - param_4) {
          uVar4 = uVar3 & uVar2;
          if (uVar4 == 0) {
            puVar1 = (ulonglong *)(param_1 + uVar6 * 8);
            LOCK();
            uVar4 = *puVar1;
            bVar9 = uVar2 == uVar4;
            if (bVar9) {
              *puVar1 = uVar3 | uVar2;
              uVar4 = uVar2;
            }
            UNLOCK();
            uVar2 = uVar4;
            if (bVar9) {
              *param_5 = uVar6 * 0x40 + uVar8;
              return 1;
            }
          }
          else {
            if (param_4 == 1) {
              lVar7 = 1;
            }
            else {
              lVar7 = 0x3f;
              if (uVar4 != 0) {
                for (; uVar4 >> lVar7 == 0; lVar7 = lVar7 + -1) {
                }
              }
              lVar7 = (-uVar8 - (ulonglong)(0x3f - (int)lVar7)) + 0x40;
            }
            uVar8 = uVar8 + lVar7;
            uVar3 = uVar3 << ((byte)lVar7 & 0x3f);
          }
        }
      }
      uVar5 = uVar5 + 1;
      param_3 = uVar6 + 1;
    } while (uVar5 < param_2);
  }
  return 0;
}




// Function: mi_os_reserve
// Purpose: Reserve OS memory
// Description: Reserves a region of OS memory

undefined8 mi_os_reserve(longlong param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (param_3 < 0x40) {
    uVar4 = (1L << ((byte)param_3 & 0x3f)) + -1 << ((byte)param_4 & 0x3f);
  }
  else {
    uVar4 = 0xffffffffffffffff;
  }
  uVar2 = *(ulonglong *)(param_1 + (param_4 >> 6) * 8);
  do {
    puVar1 = (ulonglong *)(param_1 + (param_4 >> 6) * 8);
    LOCK();
    uVar3 = *puVar1;
    bVar5 = uVar2 == uVar3;
    if (bVar5) {
      *puVar1 = uVar2 | uVar4;
      uVar3 = uVar2;
    }
    UNLOCK();
    uVar2 = uVar3;
  } while (!bVar5);
  return CONCAT71((int7)((uVar3 & uVar4) >> 8),(uVar3 & uVar4) == 0);
}




// Function: mi_os_unreserve
// Purpose: Unreserve OS memory
// Description: Releases a reserved OS memory region

undefined8
mi_os_unreserve(longlong param_1,longlong param_2,longlong param_3,ulonglong param_4,ulonglong param_5
             ,longlong *param_6)

{
  ulonglong *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  ulonglong *puVar11;
  bool bVar12;
  
  puVar1 = (ulonglong *)(param_1 + param_3 * 8);
  do {
    uVar4 = *puVar1;
    if (uVar4 == 0) {
      uVar8 = 0x40;
    }
    else {
      lVar2 = 0x3f;
      if (uVar4 != 0) {
        for (; uVar4 >> lVar2 == 0; lVar2 = lVar2 + -1) {
        }
      }
      uVar8 = 0x3f - (int)lVar2;
      if (uVar8 == 0) {
        return 0;
      }
    }
    uVar4 = (ulonglong)uVar8;
    if (param_4 <= uVar4) {
      uVar5 = mi_os_commit_range(param_1,param_3,param_4,param_6);
      return uVar5;
    }
    uVar9 = uVar4;
    puVar10 = puVar1;
    if ((ulonglong)(param_2 - param_3) <= (param_4 - uVar4) + 0x3f >> 6) {
      return 0;
    }
    do {
      puVar11 = puVar10 + 1;
      if (param_4 < uVar9 + 0x40) {
        uVar6 = param_4 - uVar9;
        if (uVar6 < 0x40) {
          uVar7 = (1L << ((byte)uVar6 & 0x3f)) - 1;
        }
        else {
          uVar7 = 0xffffffffffffffff;
        }
      }
      else {
        uVar6 = 0x40;
        uVar7 = 0xffffffffffffffff;
      }
      if ((uVar7 & puVar10[1]) != 0) {
        return 0;
      }
      uVar9 = uVar9 + uVar6;
      puVar10 = puVar11;
    } while (uVar9 < param_4);
    if (uVar4 < 0x40) {
      uVar9 = (1L << ((byte)uVar8 & 0x3f)) + -1 << (0x40 - (byte)uVar8 & 0x3f);
    }
    else {
      uVar9 = 0xffffffffffffffff;
    }
    uVar6 = *puVar1;
    do {
      puVar10 = puVar1;
      if ((uVar6 & uVar9) != 0) goto joined_r0x000180746099;
      LOCK();
      uVar3 = *puVar1;
      bVar12 = uVar6 == uVar3;
      if (bVar12) {
        *puVar1 = uVar9 | uVar6;
        uVar3 = uVar6;
      }
      UNLOCK();
      uVar6 = uVar3;
    } while (!bVar12);
    while (puVar10 = puVar10 + 1, puVar10 < puVar11) {
      LOCK();
      uVar6 = *puVar10;
      if (uVar6 == 0) {
        *puVar10 = 0xffffffffffffffff;
      }
      UNLOCK();
      if (uVar6 != 0) goto joined_r0x000180746099;
    }
    uVar6 = *puVar10;
    while ((uVar7 & uVar6) == 0) {
      LOCK();
      uVar3 = *puVar10;
      bVar12 = uVar6 == uVar3;
      if (bVar12) {
        *puVar10 = uVar6 | uVar7;
        uVar3 = uVar6;
      }
      UNLOCK();
      uVar6 = uVar3;
      if (bVar12) {
        *param_6 = (param_3 + 1) * 0x40 - uVar4;
        return 1;
      }
    }
joined_r0x000180746099:
    while (puVar10 = puVar10 + -1, puVar1 < puVar10) {
      *puVar10 = 0;
    }
    if (puVar10 == puVar1) {
      uVar4 = *puVar10;
      do {
        LOCK();
        uVar6 = *puVar10;
        bVar12 = uVar4 == uVar6;
        if (bVar12) {
          *puVar10 = ~uVar9 & uVar4;
          uVar6 = uVar4;
        }
        UNLOCK();
        uVar4 = uVar6;
      } while (!bVar12);
    }
    if (3 < param_5) {
      return 0;
    }
    param_5 = param_5 + 1;
  } while( true );
}




// Function: mi_os_commit_aligned
// Purpose: Commit aligned OS memory
// Description: Commits aligned OS memory region, returns bool

bool mi_os_commit_aligned(longlong param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  bool bVar10;
  bool bVar11;
  
  uVar7 = (uint)param_4 & 0x3f;
  if (uVar7 + param_3 < 0x41) {
    if (param_3 < 0x40) {
      uVar3 = (1L << ((byte)param_3 & 0x3f)) + -1 << (sbyte)uVar7;
      uVar4 = 0;
      uVar9 = 0;
      uVar8 = 0;
    }
    else {
      uVar4 = 0;
      uVar3 = 0xffffffffffffffff;
      uVar8 = uVar4;
      uVar9 = uVar4;
    }
  }
  else {
    uVar4 = 0xffffffffffffffff;
    uVar8 = 0x40 - (ulonglong)uVar7;
    if (uVar8 < 0x40) {
      uVar3 = (1L << ((byte)uVar8 & 0x3f)) + -1 << (sbyte)uVar7;
    }
    else {
      uVar3 = 0xffffffffffffffff;
    }
    param_3 = param_3 - uVar8;
    uVar8 = param_3 >> 6;
    if ((param_3 & 0x3f) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = (1L << ((byte)param_3 & 0x3f)) - 1;
    }
  }
  puVar5 = (ulonglong *)(param_1 + (param_4 >> 6) * 8);
  puVar6 = puVar5 + 1;
  uVar2 = *puVar5;
  do {
    LOCK();
    uVar1 = *puVar5;
    bVar10 = uVar2 == uVar1;
    if (bVar10) {
      *puVar5 = uVar2 & ~uVar3;
      uVar1 = uVar2;
    }
    UNLOCK();
    uVar2 = uVar1;
  } while (!bVar10);
  bVar10 = (uVar1 & uVar3) == uVar3;
  if (uVar8 != 0) {
    puVar5 = puVar6;
    do {
      uVar8 = uVar8 - 1;
      puVar6 = puVar5 + 1;
      uVar3 = *puVar5;
      do {
        LOCK();
        uVar2 = *puVar5;
        bVar11 = uVar3 == uVar2;
        if (bVar11) {
          *puVar5 = uVar3 & ~uVar4;
          uVar2 = uVar3;
        }
        UNLOCK();
        uVar3 = uVar2;
      } while (!bVar11);
      bVar11 = false;
      if ((uVar2 & uVar4) == uVar4) {
        bVar11 = bVar10;
      }
      bVar10 = bVar11;
      puVar5 = puVar6;
    } while (uVar8 != 0);
  }
  if (uVar9 == 0) {
    return bVar10;
  }
  uVar8 = *puVar6;
  do {
    LOCK();
    uVar4 = *puVar6;
    bVar11 = uVar8 == uVar4;
    if (bVar11) {
      *puVar6 = uVar8 & ~uVar9;
      uVar4 = uVar8;
    }
    UNLOCK();
    uVar8 = uVar4;
  } while (!bVar11);
  if ((uVar4 & uVar9) != uVar9) {
    bVar10 = false;
  }
  return bVar10;
}




// Function: mi_os_commit_aligned2
// Purpose: Commit aligned OS memory variant
// Description: Commits aligned OS memory with extended parameters

bool mi_os_commit_aligned2(longlong param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4,
                  undefined1 *param_5)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  
  uVar7 = (uint)param_4 & 0x3f;
  if (uVar7 + param_3 < 0x41) {
    if (param_3 < 0x40) {
      uVar4 = (1L << ((byte)param_3 & 0x3f)) + -1 << (sbyte)uVar7;
      uVar6 = 0;
      uVar8 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = 0xffffffffffffffff;
      uVar6 = 0;
      uVar8 = 0;
      uVar5 = 0;
    }
  }
  else {
    uVar6 = 0xffffffffffffffff;
    uVar5 = 0x40 - (ulonglong)uVar7;
    if (uVar5 < 0x40) {
      uVar4 = (1L << ((byte)uVar5 & 0x3f)) + -1 << (sbyte)uVar7;
    }
    else {
      uVar4 = 0xffffffffffffffff;
    }
    param_3 = param_3 - uVar5;
    uVar5 = param_3 >> 6;
    if ((param_3 & 0x3f) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = (1L << ((byte)param_3 & 0x3f)) - 1;
    }
  }
  puVar1 = (ulonglong *)(param_1 + (param_4 >> 6) * 8);
  uVar3 = *puVar1;
  do {
    LOCK();
    uVar2 = *puVar1;
    bVar9 = uVar3 == uVar2;
    if (bVar9) {
      *puVar1 = uVar3 | uVar4;
      uVar2 = uVar3;
    }
    UNLOCK();
    uVar3 = uVar2;
  } while (!bVar9);
  bVar10 = (uVar2 & uVar4) != uVar4;
  bVar9 = (uVar2 & uVar4) == 0;
  while (puVar1 = puVar1 + 1, uVar5 != 0) {
    uVar5 = uVar5 - 1;
    uVar4 = *puVar1;
    do {
      LOCK();
      uVar3 = *puVar1;
      bVar11 = uVar4 == uVar3;
      if (bVar11) {
        *puVar1 = uVar4 | uVar6;
        uVar3 = uVar4;
      }
      UNLOCK();
      uVar4 = uVar3;
    } while (!bVar11);
    bVar11 = false;
    if ((uVar3 & uVar6) == 0) {
      bVar11 = bVar9;
    }
    bVar9 = bVar11;
    if ((uVar3 & uVar6) != uVar6) {
      bVar10 = true;
    }
  }
  bVar11 = bVar9;
  if (uVar8 != 0) {
    uVar5 = *puVar1;
    do {
      LOCK();
      uVar6 = *puVar1;
      bVar11 = uVar5 == uVar6;
      if (bVar11) {
        *puVar1 = uVar5 | uVar8;
        uVar6 = uVar5;
      }
      UNLOCK();
      uVar5 = uVar6;
    } while (!bVar11);
    bVar11 = false;
    if ((uVar6 & uVar8) == 0) {
      bVar11 = bVar9;
    }
    if ((uVar6 & uVar8) != uVar8) {
      bVar10 = true;
    }
  }
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = bVar10;
  }
  return bVar11;
}




// Function: mi_os_decommit_aligned
// Purpose: Decommit aligned OS memory
// Description: Decommits aligned OS memory region

bool mi_os_decommit_aligned(longlong param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4)

{
  ulonglong *puVar1;
  bool bVar2;
  ulonglong uVar3;
  bool bVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  uVar7 = (uint)param_4 & 0x3f;
  if (uVar7 + param_3 < 0x41) {
    if (param_3 < 0x40) {
      uVar3 = (1L << ((byte)param_3 & 0x3f)) + -1 << (sbyte)uVar7;
      uVar5 = 0;
      uVar6 = 0;
      uVar8 = 0;
    }
    else {
      uVar3 = 0xffffffffffffffff;
      uVar5 = 0;
      uVar6 = 0;
      uVar8 = 0;
    }
  }
  else {
    uVar8 = 0x40 - (ulonglong)uVar7;
    uVar3 = 0xffffffffffffffff;
    uVar5 = 0xffffffffffffffff;
    if (uVar8 < 0x40) {
      uVar3 = (1L << ((byte)uVar8 & 0x3f)) + -1 << (sbyte)uVar7;
    }
    param_3 = param_3 - uVar8;
    uVar8 = param_3 >> 6;
    if ((param_3 & 0x3f) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (1L << ((byte)param_3 & 0x3f)) - 1;
    }
  }
  puVar1 = (ulonglong *)(param_1 + (param_4 >> 6) * 8);
  bVar2 = (*puVar1 & uVar3) == uVar3;
  for (; puVar1 = puVar1 + 1, uVar8 != 0; uVar8 = uVar8 - 1) {
    bVar4 = false;
    if ((*puVar1 & uVar5) == uVar5) {
      bVar4 = bVar2;
    }
    bVar2 = bVar4;
  }
  if (uVar6 != 0) {
    bVar4 = false;
    if ((*puVar1 & uVar6) == uVar6) {
      bVar4 = bVar2;
    }
    return bVar4;
  }
  return bVar2;
}




// Function: mi_os_decommit_range
// Purpose: Decommit OS memory range
// Description: Decommits a range of OS memory

ulonglong mi_os_decommit_range(longlong param_1,ulonglong param_2,ulonglong *param_3)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  char cVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  bool bVar12;
  
  uVar2 = *(ulonglong *)(param_1 + 0x10);
  if (param_2 == 1) {
    uVar4 = mi_os_reset(param_1 + 0x38,uVar2,0,1,param_3);
    if ((char)uVar4 != '\0') {
LAB_180746697:
      uVar2 = *param_3;
      *(ulonglong *)(param_1 + 0x20) = uVar2 >> 6;
      return CONCAT71((uint7)(uVar2 >> 0xe),1);
    }
  }
  else {
    uVar11 = 0;
    uVar4 = uVar11;
    uVar9 = uVar11;
    if (uVar2 != 0) {
      do {
        uVar8 = uVar11;
        if (uVar4 < uVar2) {
          uVar8 = uVar4;
        }
        if ((param_2 < 0x41) &&
           (uVar4 = *(ulonglong *)(param_1 + 0x38 + uVar8 * 8), uVar4 != 0xffffffffffffffff)) {
          if (param_2 < 0x40) {
            lVar7 = (1L << ((byte)param_2 & 0x3f)) + -1;
          }
          else {
            lVar7 = -1;
          }
          uVar5 = ~uVar4;
          if (uVar5 == 0) {
            uVar10 = 0x40;
          }
          else {
            uVar10 = 0;
            if (uVar5 != 0) {
              for (; (uVar5 >> uVar10 & 1) == 0; uVar10 = uVar10 + 1) {
              }
            }
            uVar10 = uVar10 & 0xffffffff;
          }
          uVar5 = lVar7 << ((byte)uVar10 & 0x3f);
          while (uVar10 <= 0x40 - param_2) {
            uVar6 = uVar5 & uVar4;
            if (uVar6 == 0) {
              puVar1 = (ulonglong *)(param_1 + 0x38 + uVar8 * 8);
              LOCK();
              uVar6 = *puVar1;
              bVar12 = uVar4 == uVar6;
              if (bVar12) {
                *puVar1 = uVar5 | uVar4;
                uVar6 = uVar4;
              }
              UNLOCK();
              uVar4 = uVar6;
              if (bVar12) {
                *param_3 = uVar8 * 0x40 + uVar10;
                goto LAB_180746697;
              }
            }
            else {
              lVar7 = 0x3f;
              if (uVar6 != 0) {
                for (; uVar6 >> lVar7 == 0; lVar7 = lVar7 + -1) {
                }
              }
              lVar7 = (-uVar10 - (ulonglong)(0x3f - (int)lVar7)) + 0x40;
              uVar10 = uVar10 + lVar7;
              uVar5 = uVar5 << ((byte)lVar7 & 0x3f);
            }
          }
        }
        cVar3 = mi_os_unreserve(param_1 + 0x38,uVar2,uVar8,param_2,0,param_3);
        if (cVar3 != '\0') goto LAB_180746697;
        uVar9 = uVar9 + 1;
        uVar4 = uVar8 + 1;
      } while (uVar9 < uVar2);
    }
  }
  return uVar4 & 0xffffffffffffff00;
}




// Function: mi_arena_commit
// Purpose: Commit arena memory
// Description: Calls mi_os_commit to commit arena memory

longlong mi_arena_commit(longlong *param_1,char param_2,longlong param_3,char *param_4,
                      undefined1 *param_5,undefined1 *param_6,undefined1 *param_7,ulonglong *param_8
                      ,char param_9)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  longlong lVar4;
  char local_28 [8];
  longlong local_20;
  
  cVar2 = mi_os_decommit_range(param_1,param_3,&local_20);
  if (cVar2 == '\0') {
    return 0;
  }
  lVar4 = local_20 * 0x400000 + *param_1;
  *param_8 = (ulonglong)(byte)(param_2 + 1) | local_20 << 8;
  uVar3 = mi_os_commit_aligned2(param_1[5]);
  uVar1 = *(undefined1 *)((longlong)param_1 + 0x1e);
  *param_7 = uVar3;
  *param_5 = uVar1;
  cVar2 = *(char *)((longlong)param_1 + 0x1d);
  if ((*(char *)((longlong)param_1 + 0x1e) == '\0') && (cVar2 == '\0')) {
    *param_6 = 0;
  }
  else {
    *param_6 = 1;
    if (cVar2 != '\0') {
      *param_4 = '\x01';
      return lVar4;
    }
  }
  if (*param_4 == '\0') {
    cVar2 = mi_os_decommit_aligned(param_1[6]);
    *param_4 = cVar2;
  }
  else {
    mi_os_commit_aligned2();
    if ((param_9 != '\0') && (mi_os_commit(lVar4,param_3 << 0x16,local_28), local_28[0] != '\0')) {
      *param_7 = 1;
    }
  }
  return lVar4;
}




// Function: mi_arena_alloc
// Purpose: Allocate arena memory
// Description: Allocates memory from an arena

longlong mi_arena_alloc(int param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                      char *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar1 = DAT_180e57a00;
  uVar5 = param_2 + 0x3fffffU >> 0x16;
  if ((DAT_180e57a00 != 0) && (uVar4 = 0, uVar3 = uVar4, DAT_180e57a00 != 0)) {
    do {
      lVar2 = (&DAT_180dad680)[uVar3];
      if (lVar2 == 0) break;
      if ((((*(int *)(lVar2 + 0x18) < 0) || (*(int *)(lVar2 + 0x18) == param_1)) &&
          ((*param_5 != '\0' || (*(char *)(lVar2 + 0x1e) == '\0')))) &&
         (lVar2 = mi_arena_commit(lVar2,uVar3,uVar5,param_4,param_5,param_6,param_7,param_8),
         lVar2 != 0)) {
        return lVar2;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
    if (uVar1 != 0) {
      do {
        lVar2 = (&DAT_180dad680)[uVar4];
        if (lVar2 == 0) {
          return 0;
        }
        if (((-1 < *(int *)(lVar2 + 0x18)) && (*(int *)(lVar2 + 0x18) != param_1)) &&
           (((*param_5 != '\0' || (*(char *)(lVar2 + 0x1e) == '\0')) &&
            (lVar2 = mi_arena_commit(lVar2,uVar4,uVar5,param_4,param_5,param_6,param_7,param_8),
            lVar2 != 0)))) {
          return lVar2;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar1);
    }
  }
  return 0;
}




// Function: mi_arena_init
// Purpose: Initialize arena
// Description: Initializes arena data structures

undefined8
mi_arena_init(undefined8 param_1,longlong param_2,byte param_3,char param_4,undefined8 param_5,
             undefined4 param_6)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  byte bVar7;
  
  puVar5 = (undefined8 *)0x0;
  bVar7 = 0;
  if (param_4 == '\0') {
    bVar7 = param_3;
  }
  uVar4 = param_2 + 0x3fffffU >> 0x16;
  uVar6 = uVar4 + 0x3f >> 6;
  puVar2 = (undefined8 *)mi_os_alloc_aligned2((((ulonglong)bVar7 ^ 1) + 2) * uVar6 * 8 + 0x40);
  uVar3 = 0;
  if (puVar2 != (undefined8 *)0x0) {
    puVar2[1] = uVar4;
    puVar2[2] = uVar6;
    LOCK();
    *puVar2 = param_1;
    UNLOCK();
    *(undefined4 *)(puVar2 + 3) = param_6;
    *(char *)((longlong)puVar2 + 0x1e) = param_4;
    *(undefined1 *)((longlong)puVar2 + 0x1c) = 1;
    *(byte *)((longlong)puVar2 + 0x1d) = bVar7;
    LOCK();
    puVar2[4] = 0;
    UNLOCK();
    puVar2[5] = puVar2 + uVar6 + 7;
    if (bVar7 == 0) {
      puVar5 = puVar2 + uVar6 * 2 + 7;
    }
    puVar2[6] = puVar5;
    if (0 < (longlong)(uVar6 * 0x40 - uVar4)) {
      mi_os_reserve(puVar2 + 7);
    }
    LOCK();
    UNLOCK();
    if (DAT_180e57a00 < 0x40) {
      plVar1 = &DAT_180dad680 + DAT_180e57a00;
      DAT_180e57a00 = DAT_180e57a00 + 1;
      *plVar1 = (longlong)puVar2;
    }
    else {
      LOCK();
      UNLOCK();
    }
    uVar3 = 1;
  }
  return uVar3;
}




/* mi_os_reserve @ 0x180746b00 */

undefined8 mi_os_reserve(ulonglong param_1)

{
  char cVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  char local_res18 [16];
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if (param_1 < ~DAT_180d01598) {
    param_1 = (param_1 - 1) + DAT_180d01598;
    if ((DAT_180d01598 - 1 & DAT_180d01598) == 0) {
      param_1 = param_1 & ~(DAT_180d01598 - 1);
    }
    else {
      param_1 = param_1 - param_1 % DAT_180d01598;
    }
  }
  if (param_1 != 0) {
    uVar4 = param_1;
    if (param_1 < ~DAT_180d01598) {
      uVar5 = DAT_180d01598 - 1;
      uVar4 = uVar5 + param_1;
      if ((uVar5 & DAT_180d01598) == 0) {
        uVar4 = uVar4 & ~uVar5;
      }
      else {
        uVar4 = uVar4 - uVar4 % DAT_180d01598;
      }
    }
    uVar5 = DAT_180d01598 + 0x3fffff;
    if ((DAT_180d01598 - 1 & DAT_180d01598) == 0) {
      uVar5 = uVar5 & ~(DAT_180d01598 - 1);
    }
    else {
      uVar5 = uVar5 - uVar5 % DAT_180d01598;
    }
    local_res18[0] = '\0';
    pcVar3 = local_res18;
    lVar2 = mi_os_commit_unaligned(uVar4,uVar5,1,1,pcVar3);
    if (lVar2 != 0) {
      cVar1 = mi_arena_init(lVar2,param_1,1,local_res18[0],pcVar3,0xffffffff,uVar6);
      if (cVar1 != '\0') {
        pcVar3 = "";
        if (local_res18[0] != '\0') {
          pcVar3 = " (in large os pages)";
        }
        mi_log_message("reserved %zu kb memory%s\n",param_1 + 0x3ff >> 10,pcVar3);
        return 0;
      }
      uVar4 = param_1;
      if (param_1 < ~DAT_180d01598) {
        uVar5 = DAT_180d01598 - 1;
        uVar4 = uVar5 + param_1;
        if ((uVar5 & DAT_180d01598) == 0) {
          uVar4 = uVar4 & ~uVar5;
        }
        else {
          uVar4 = uVar4 - uVar4 % DAT_180d01598;
        }
      }
      mi_munmap(lVar2,uVar4,1);
      mi_log_message("failed to reserve %zu k memory\n",param_1 + 0x3ff >> 10);
    }
  }
  return 0xc;
}




/* mi_reserve_huge_pages @ 0x180746ca0 */

undefined8 mi_reserve_huge_pages(ulonglong param_1,ulonglong param_2)

{
  longlong lVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  bool bVar9;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar7 = 0xffffffff;
  if (-2 < (int)param_2) {
    uVar7 = param_2 & 0xffffffff;
  }
  if (-1 < (int)uVar7) {
    uVar3 = mi_detect_numa();
    uVar7 = (ulonglong)(longlong)(int)uVar7 % uVar3;
  }
  uVar3 = DAT_180db7900;
  do {
    uVar8 = uVar3;
    if (uVar3 == 0) {
      uVar8 = 0x4000000000;
    }
    LOCK();
    bVar9 = uVar3 != DAT_180db7900;
    uVar6 = uVar8 + param_1 * 0x40000000;
    if (bVar9) {
      uVar3 = DAT_180db7900;
      uVar6 = DAT_180db7900;
    }
    DAT_180db7900 = uVar6;
    UNLOCK();
  } while (bVar9);
  if (uVar8 != 0) {
    mi_os_clock();
    uVar3 = 0;
    lVar5 = DAT_180d9da90;
    lVar4 = DAT_180d9dab0;
    for (uVar6 = param_1; DAT_180d9da90 = lVar5, DAT_180d9dab0 = lVar4, uVar6 != 0;
        uVar6 = uVar6 - 1) {
      LOCK();
      UNLOCK();
      do {
        if (DAT_180d9dab8 + 0x40000000 <= lVar4) break;
        LOCK();
        bVar9 = lVar4 != DAT_180d9dab0;
        lVar1 = DAT_180d9dab8 + 0x40000000;
        if (bVar9) {
          lVar4 = DAT_180d9dab0;
          lVar1 = DAT_180d9dab0;
        }
        DAT_180d9dab0 = lVar1;
        UNLOCK();
      } while (bVar9);
      LOCK();
      DAT_180d9daa0 = DAT_180d9daa0 + 0x40000000;
      UNLOCK();
      LOCK();
      UNLOCK();
      do {
        if (DAT_180d9da98 + 0x40000000 <= lVar5) break;
        LOCK();
        bVar9 = lVar5 != DAT_180d9da90;
        lVar4 = DAT_180d9da98 + 0x40000000;
        if (bVar9) {
          lVar5 = DAT_180d9da90;
          lVar4 = DAT_180d9da90;
        }
        DAT_180d9da90 = lVar4;
        UNLOCK();
      } while (bVar9);
      LOCK();
      DAT_180d9da80 = DAT_180d9da80 + 0x40000000;
      UNLOCK();
      uVar3 = param_1;
      lVar5 = DAT_180d9da90;
      DAT_180d9da98 = DAT_180d9da98 + 0x40000000;
      lVar4 = DAT_180d9dab0;
      DAT_180d9dab8 = DAT_180d9dab8 + 0x40000000;
    }
    if (uVar3 == 0) {
      uVar8 = 0;
    }
    if ((uVar8 != 0) && (uVar3 != 0)) {
      mi_log_message("numa node %i: reserved %zu gb huge pages (of the %zu gb requested)\n",
                    uVar7 & 0xffffffff,uVar3,param_1);
      cVar2 = mi_arena_init(uVar8,uVar3 << 0x1e,1);
      if (cVar2 != '\0') {
        return 0;
      }
      if (uVar3 << 0x1e < 0x40000000) {
        return 0xc;
      }
      uVar3 = uVar3 & 0x3ffffffff;
      do {
        uVar7 = 0x40000000;
        if (0x40000000 < ~DAT_180d01598) {
          uVar7 = DAT_180d01598 + 0x3fffffff;
          if ((DAT_180d01598 & DAT_180d01598 - 1) == 0) {
            uVar7 = uVar7 & ~(DAT_180d01598 - 1);
          }
          else {
            uVar7 = uVar7 - uVar7 % DAT_180d01598;
          }
        }
        mi_munmap(uVar8,uVar7,1);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
      return 0xc;
    }
  }
  mi_log_warning("failed to reserve %zu gb huge pages\n",param_1);
  return 0xc;
}




// Function: mi_arena_reserve
// Purpose: Reserve arena memory
// Description: Calls mi_detect_numa and mi_reserve_huge_pages

undefined8 mi_arena_reserve(ulonglong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  bool bVar8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  if (param_1 != 0) {
    uVar1 = mi_detect_numa();
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    uVar2 = param_1 / uVar1;
    uVar5 = param_1 % uVar1;
    uVar6 = 0;
    if (uVar1 != 0) {
      do {
        if (param_1 == 0) {
          return 0;
        }
        uVar7 = uVar2 + 1;
        if (uVar5 <= uVar6) {
          uVar7 = uVar2;
        }
        uVar3 = mi_reserve_huge_pages(uVar7,uVar6 & 0xffffffff,param_3,param_4,uVar9);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        uVar6 = uVar6 + 1;
        uVar4 = param_1 - uVar7;
        bVar8 = uVar7 <= param_1;
        param_1 = 0;
        if (bVar8) {
          param_1 = uVar4;
        }
      } while (uVar6 < uVar1);
    }
  }
  return 0;
}




// Function: mi_arena_detect_numa
// Purpose: Detect NUMA for arena
// Description: Calls mi_detect_numa to set up NUMA awareness

undefined8
mi_arena_detect_numa(longlong param_1,undefined8 *param_2,char *param_3,undefined1 *param_4,
             undefined1 *param_5,undefined8 *param_6)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  char cVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  bool bVar11;
  
  if (param_1 == 0x400000) {
    if (DAT_180d9da08 != 1) {
      mi_detect_numa();
    }
    if (*param_3 != '\0') {
      uVar4 = 0;
      uVar10 = 0;
      do {
        uVar9 = 0;
        if (uVar4 < 0x10) {
          uVar9 = uVar4;
        }
        uVar4 = (&DAT_180d06840)[uVar9];
        if ((uVar4 != 0xffffffffffffffff) && (uVar5 = ~uVar4, uVar5 != 0)) {
          uVar8 = 0;
          if (uVar5 != 0) {
            for (; (uVar5 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
            }
          }
          uVar5 = 1L << ((byte)uVar8 & 0x3f);
          uVar8 = uVar8 & 0xffffffff;
          while (uVar8 < 0x40) {
            if ((uVar4 & uVar5) == 0) {
              LOCK();
              uVar6 = (&DAT_180d06840)[uVar9];
              bVar11 = uVar4 == uVar6;
              if (bVar11) {
                (&DAT_180d06840)[uVar9] = uVar5 | uVar4;
                uVar6 = uVar4;
              }
              UNLOCK();
              uVar4 = uVar6;
              if (bVar11) {
                cVar7 = '\x01';
                uVar8 = uVar9 * 0x40 + uVar8;
                goto LAB_1807470ca;
              }
            }
            else {
              uVar8 = uVar8 + 1;
              uVar5 = uVar5 * 2;
            }
          }
        }
        uVar10 = uVar10 + 1;
        uVar4 = uVar9 + 1;
      } while (uVar10 < 0x10);
    }
    uVar4 = 0;
    uVar10 = 0;
    do {
      uVar9 = 0;
      if (uVar4 < 0x10) {
        uVar9 = uVar4;
      }
      uVar4 = (&DAT_180d06b00)[uVar9];
      if ((uVar4 != 0xffffffffffffffff) && (uVar5 = ~uVar4, uVar5 != 0)) {
        uVar8 = 0;
        if (uVar5 != 0) {
          for (; (uVar5 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
          }
        }
        uVar5 = 1L << ((byte)uVar8 & 0x3f);
        uVar8 = uVar8 & 0xffffffff;
        while (uVar8 < 0x40) {
          if ((uVar4 & uVar5) == 0) {
            LOCK();
            uVar6 = (&DAT_180d06b00)[uVar9];
            bVar11 = uVar4 == uVar6;
            if (bVar11) {
              (&DAT_180d06b00)[uVar9] = uVar5 | uVar4;
              uVar6 = uVar4;
            }
            UNLOCK();
            uVar4 = uVar6;
            if (bVar11) {
              uVar8 = uVar9 * 0x40 + uVar8;
              cVar7 = '\0';
LAB_1807470ca:
              *param_3 = cVar7;
              lVar1 = uVar8 * 0x28;
              uVar2 = *(undefined8 *)(&DAT_180dad8c0 + lVar1);
              *(undefined8 *)(&DAT_180dad8c0 + lVar1) = 0;
              *param_6 = *(undefined8 *)(&DAT_180dad8c8 + uVar8 * 0x28);
              *param_4 = (&DAT_180dad8d0)[lVar1];
              *param_5 = 0;
              uVar3 = *(undefined8 *)(&DAT_180dad8d8 + lVar1);
              (&DAT_180dad8e0)[uVar8 * 5] = 0;
              *param_2 = uVar3;
              LOCK();
              (&DAT_180db7940)[uVar8 >> 6] =
                   (&DAT_180db7940)[uVar8 >> 6] & ~(1L << ((byte)uVar8 & 0x3f));
              UNLOCK();
              return uVar2;
            }
          }
          else {
            uVar8 = uVar8 + 1;
            uVar5 = uVar5 * 2;
          }
        }
      }
      uVar10 = uVar10 + 1;
      uVar4 = uVar9 + 1;
    } while (uVar10 < 0x10);
  }
  return 0;
}




/* mi_os_decommit_pages @ 0x180747170 */

void mi_os_decommit_pages(ulonglong *param_1,longlong param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  LPVOID lpAddress;
  ulonglong uVar6;
  SIZE_T dwSize;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  uVar5 = *param_1;
  if (uVar5 == 0) {
    *param_1 = 0;
    return;
  }
  if (uVar5 == 0xffffffffffffffff) {
    mi_os_decommit(param_2,0x400000);
    *param_1 = 0;
    return;
  }
  lVar9 = 0;
  uVar8 = DAT_180d01598;
  do {
    lVar7 = 0;
    for (uVar4 = uVar5; (uVar4 & 1) != 0; uVar4 = uVar4 >> 1) {
      lVar7 = lVar7 + 1;
    }
    if (lVar7 != 0) {
      lVar3 = lVar9 * 0x10000 + param_2;
      if ((lVar7 * 0x10000 != 0) && (lVar3 != 0)) {
        uVar5 = uVar8 - 1;
        if ((uVar5 & uVar8) == 0) {
          lpAddress = (LPVOID)(~uVar5 & uVar5 + lVar3);
        }
        else {
          lpAddress = (LPVOID)(((uVar5 + lVar3) / uVar8) * uVar8);
        }
        uVar6 = lVar7 * 0x10000 + lVar3;
        if ((uVar5 & uVar8) == 0) {
          uVar6 = ~uVar5 & uVar6;
        }
        else {
          uVar6 = (uVar6 / uVar8) * uVar8;
        }
        dwSize = uVar6 - (longlong)lpAddress;
        if (0 < (longlong)dwSize) {
          mem_swap(&DAT_180d9daa0,lVar7 * -0x10000);
          BVar1 = VirtualFree(lpAddress,dwSize,0x4000);
          uVar8 = DAT_180d01598;
          if ((BVar1 == 0) && (DVar2 = GetLastError(), uVar8 = DAT_180d01598, DVar2 != 0)) {
            mi_log_warning("%s error: start: %p, csize: 0x%x, err: %i\n","decommit",lpAddress,dwSize,
                          DVar2);
            uVar8 = DAT_180d01598;
          }
        }
      }
    }
    uVar5 = uVar4 >> 1;
    lVar9 = lVar9 + 1 + lVar7;
  } while (1 < uVar4);
  *param_1 = 0;
  return;
}




// Function: mi_arena_decommit
// Purpose: Decommit arena memory
// Description: Calls mi_os_decommit_pages to release arena pages

void mi_arena_decommit(LARGE_INTEGER param_1)

{
  LARGE_INTEGER LVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  bool bVar11;
  LARGE_INTEGER local_res8;
  LARGE_INTEGER local_res10;
  
  local_res8 = param_1;
  QueryPerformanceCounter(&local_res8);
  LVar1 = local_res8;
  if (DAT_180e58fd0 == 0) {
    QueryPerformanceFrequency(&local_res10);
    DAT_180e58fd0 = local_res10.QuadPart / 1000;
    if (DAT_180e58fd0 == 0) {
      DAT_180e58fd0 = 1;
    }
  }
  uVar2 = LVar1.QuadPart / DAT_180e58fd0;
  uVar4 = uVar2;
  if (uVar2 == 0) {
    uVar4 = 0x11;
  }
  uVar4 = (uVar4 >> 0x1e ^ uVar4) * -0x40a7b892e31b1a47;
  uVar4 = (uVar4 >> 0x1b ^ uVar4) * -0x6b2fb644ecceee15;
  uVar4 = (ulonglong)(((uint)(uVar4 >> 0x1f) ^ (uint)uVar4) & 0x3ff);
  uVar9 = 0;
  uVar6 = uVar9;
  uVar10 = uVar9;
  do {
    uVar7 = uVar9;
    if (uVar4 < 0x400) {
      uVar7 = uVar4;
    }
    if (((&DAT_180dad8e0)[uVar7 * 5] != 0) &&
       ((longlong)(&DAT_180dad8e0)[uVar7 * 5] <= (longlong)uVar2)) {
      uVar10 = uVar10 + 1;
      uVar8 = 1L << ((byte)uVar7 & 0x3f);
      uVar5 = uVar7 >> 6;
      uVar4 = (&DAT_180d06b00)[uVar5];
      do {
        LOCK();
        uVar3 = (&DAT_180d06b00)[uVar5];
        bVar11 = uVar4 == uVar3;
        if (bVar11) {
          (&DAT_180d06b00)[uVar5] = uVar4 | uVar8;
          uVar3 = uVar4;
        }
        UNLOCK();
        uVar4 = uVar3;
      } while (!bVar11);
      if ((uVar8 & uVar3) == 0) {
        if (((&DAT_180dad8e0)[uVar7 * 5] != 0) &&
           ((longlong)(&DAT_180dad8e0)[uVar7 * 5] <= (longlong)uVar2)) {
          (&DAT_180dad8e0)[uVar7 * 5] = 0;
          while (DAT_180dad640 != 0) {
            _Thrd_yield();
          }
          mi_os_decommit_pages(&DAT_180dad8d8 + uVar7 * 0x28,*(undefined8 *)(&DAT_180dad8c0 + uVar7 * 0x28)
                       );
        }
        LOCK();
        (&DAT_180d06b00)[uVar5] = (&DAT_180d06b00)[uVar5] & ~uVar8;
        UNLOCK();
      }
      if (4 < uVar10) {
        return;
      }
    }
    uVar6 = uVar6 + 1;
    uVar4 = uVar7 + 1;
    if (0xf < uVar6) {
      return;
    }
  } while( true );
}




// Function: mi_arena_purge
// Purpose: Purge arena memory
// Description: Calls mi_detect_numa, mi_os_decommit_pages, mi_parse_environment_options

ulonglong mi_arena_purge(ulonglong param_1,longlong param_2,undefined8 param_3,longlong param_4,
                       char param_5,char param_6,LARGE_INTEGER param_7)

{
  longlong lVar1;
  ulonglong uVar2;
  LARGE_INTEGER LVar3;
  int iVar4;
  ulonglong in_RAX;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  bool bVar11;
  LARGE_INTEGER local_28 [2];
  
  if ((param_2 == 0x400000) && ((param_1 & 0x3fffff) == 0)) {
    if (DAT_180d9da08 != 1) {
      mi_detect_numa();
    }
    mi_arena_decommit();
    in_RAX = 0;
    uVar10 = 0;
    do {
      uVar8 = 0;
      if (in_RAX < 0x10) {
        uVar8 = in_RAX;
      }
      uVar2 = (&DAT_180db7940)[uVar8];
      if ((uVar2 != 0xffffffffffffffff) && (uVar5 = ~uVar2, uVar5 != 0)) {
        uVar9 = 0;
        if (uVar5 != 0) {
          for (; (uVar5 >> uVar9 & 1) == 0; uVar9 = uVar9 + 1) {
          }
        }
        uVar5 = 1L << ((byte)uVar9 & 0x3f);
        uVar9 = uVar9 & 0xffffffff;
        while (uVar9 < 0x40) {
          if ((uVar2 & uVar5) == 0) {
            LOCK();
            uVar6 = (&DAT_180db7940)[uVar8];
            bVar11 = uVar2 == uVar6;
            if (bVar11) {
              (&DAT_180db7940)[uVar8] = uVar5 | uVar2;
              uVar6 = uVar2;
            }
            UNLOCK();
            uVar2 = uVar6;
            if (bVar11) {
              uVar9 = uVar8 * 0x40 + uVar9;
              *(ulonglong *)(&DAT_180dad8c0 + uVar9 * 0x28) = param_1;
              lVar1 = uVar9 * 0x28;
              (&DAT_180dad8d0)[lVar1] = param_6;
              *(undefined8 *)(&DAT_180dad8c8 + lVar1) = param_3;
              (&DAT_180dad8e0)[uVar9 * 5] = 0;
              *(longlong *)(&DAT_180dad8d8 + lVar1) = param_4;
              if (((param_4 != 0) && (param_5 == '\0')) && (param_6 == '\0')) {
                if (DAT_180d06a14 == 0) {
                  mi_parse_environment_options(&DAT_180d06a10);
                }
                if (DAT_180d06a10 != 0) {
                  iVar4 = mi_option_get(0x10);
                  if (iVar4 == 0) {
                    while (DAT_180dad640 != 0) {
                      _Thrd_yield();
                    }
                    mi_os_decommit_pages(&DAT_180dad8d8 + lVar1,param_1);
                  }
                  else {
                    QueryPerformanceCounter(&param_7);
                    LVar3 = param_7;
                    if (DAT_180e58fd0 == 0) {
                      QueryPerformanceFrequency(local_28);
                      DAT_180e58fd0 = local_28[0].QuadPart / 1000;
                      if (local_28[0].QuadPart / 1000 == 0) {
                        DAT_180e58fd0 = 1;
                      }
                    }
                    (&DAT_180dad8e0)[uVar9 * 5] = LVar3.QuadPart / DAT_180e58fd0 + (longlong)iVar4;
                  }
                }
              }
              puVar7 = &DAT_180d06b00;
              if (param_5 != '\0') {
                puVar7 = &DAT_180d06840;
              }
              LOCK();
              puVar7[uVar9 >> 6] = puVar7[uVar9 >> 6] & ~(1L << ((byte)uVar9 & 0x3f));
              UNLOCK();
              return CONCAT71((int7)((ulonglong)puVar7 >> 8),1);
            }
          }
          else {
            uVar9 = uVar9 + 1;
            uVar5 = uVar5 * 2;
          }
        }
      }
      uVar10 = uVar10 + 1;
      in_RAX = uVar8 + 1;
    } while (uVar10 < 0x10);
  }
  return in_RAX & 0xffffffffffffff00;
}




// Function: mi_arena_acquire
// Purpose: Acquire arena memory
// Description: Acquires memory from an arena

longlong mi_arena_acquire(ulonglong param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (1 < param_1) {
    uVar3 = param_1 - 1;
    if (uVar3 == 0) {
      uVar2 = 0x40;
    }
    else {
      lVar1 = 0x3f;
      if (uVar3 != 0) {
        for (; uVar3 >> lVar1 == 0; lVar1 = lVar1 + -1) {
        }
      }
      uVar2 = 0x3f - (ulonglong)(0x3f - (int)lVar1);
      if (uVar2 < 3) {
        return param_2 + param_1 * 0x18;
      }
    }
    param_1 = ((ulonglong)((uint)(uVar3 >> ((char)uVar2 - 2U & 0x3f)) & 3) | uVar2 * 4) - 4;
  }
  return param_2 + param_1 * 0x18;
}




// Function: mi_arena_release
// Purpose: Release arena memory
// Description: Releases arena memory back to the pool

void mi_arena_release(int param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  
  lVar2 = (longlong)param_1;
  uVar1 = lVar2 >> 0x3f & 0xfffffffffffffffe;
  mem_swap(*(undefined8 *)(param_2 + 0x398),uVar1 + 1);
  *(longlong *)(param_2 + 0x360) = *(longlong *)(param_2 + 0x360) + uVar1 + 1;
  if (*(ulonglong *)(param_2 + 0x368) < *(ulonglong *)(param_2 + 0x360)) {
    *(ulonglong *)(param_2 + 0x368) = *(ulonglong *)(param_2 + 0x360);
  }
  *(longlong *)(param_2 + 0x370) = *(longlong *)(param_2 + 0x370) + lVar2;
  if (*(ulonglong *)(param_2 + 0x378) < *(ulonglong *)(param_2 + 0x370)) {
    *(ulonglong *)(param_2 + 0x378) = *(ulonglong *)(param_2 + 0x370);
  }
  return;
}




/* mi_free_arena_block @ 0x180747830 */

void mi_free_arena_block(ulonglong *param_1,undefined8 param_2)

{
  longlong lVar1;
  char cVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  bool bVar8;
  
  LOCK();
  param_1[0xe] = 0;
  UNLOCK();
  if (param_1 < (ulonglong *)0x140000000000) {
    if ((ulonglong)param_1 >> 0x1c != 0) {
      lVar6 = ((ulonglong)param_1 >> 0x1c) * 8;
      uVar3 = *(ulonglong *)(&DAT_180db79c0 + lVar6);
      do {
        LOCK();
        uVar4 = *(ulonglong *)(&DAT_180db79c0 + lVar6);
        bVar8 = uVar3 == uVar4;
        if (bVar8) {
          *(ulonglong *)(&DAT_180db79c0 + lVar6) =
               uVar3 & ~(1L << (ulonglong)((uint)((ulonglong)param_1 >> 0x16) & 0x3f));
          uVar4 = uVar3;
        }
        UNLOCK();
        uVar3 = uVar4;
      } while (!bVar8);
    }
  }
  mi_arena_release((int)param_1[0xb] * -0x10000,param_2);
  uVar3 = param_1[0xb];
  lVar6 = uVar3 << 0x10;
  if ((lVar6 == 0x400000) &&
     (cVar2 = mi_arena_purge(param_1,0x400000,*param_1,param_1[4],
                            *(undefined1 *)((longlong)param_1 + 9),(char)param_1[1]), cVar2 != '\0')
     ) {
    return;
  }
  uVar4 = param_1[4];
  if (uVar4 != 0xffffffffffffffff) {
    lVar7 = 0;
    if (uVar4 == 0) goto LAB_180747974;
    do {
      lVar6 = lVar7 + 1;
      if ((uVar4 & 1) == 0) {
        lVar6 = lVar7;
      }
      bVar8 = 1 < uVar4;
      uVar4 = uVar4 >> 1;
      lVar7 = lVar6;
    } while (bVar8);
    lVar6 = (uVar3 & 0xffffffffffff) * 0x400 * lVar6;
  }
  if (((lVar6 != 0) && ((char)param_1[1] == '\0')) && (lVar7 = -lVar6, lVar7 != 0)) {
    LOCK();
    UNLOCK();
    lVar5 = DAT_180d9dab0;
    do {
      if (DAT_180d9dab8 + lVar7 <= lVar5) break;
      LOCK();
      bVar8 = lVar5 != DAT_180d9dab0;
      lVar1 = DAT_180d9dab8 + lVar7;
      if (bVar8) {
        lVar5 = DAT_180d9dab0;
        lVar1 = DAT_180d9dab0;
      }
      DAT_180d9dab0 = lVar1;
      UNLOCK();
    } while (bVar8);
    if (lVar7 < 1) {
      LOCK();
      DAT_180d9daa8 = DAT_180d9daa8 + lVar6;
      UNLOCK();
      DAT_180d9dab8 = DAT_180d9dab8 + lVar7;
    }
    else {
      LOCK();
      DAT_180d9daa0 = DAT_180d9daa0 + lVar7;
      UNLOCK();
      DAT_180d9dab8 = DAT_180d9dab8 + lVar7;
    }
  }
LAB_180747974:
  while (DAT_180dad640 != 0) {
    _Thrd_yield();
  }
  uVar3 = *param_1;
  lVar6 = param_1[0xb] * 0x10000;
  if (lVar6 != 0) {
    if (uVar3 == 0) {
      mi_os_free(param_1,lVar6,(char)param_1[1]);
    }
    else {
      lVar7 = *(longlong *)(&DAT_180dad678 + (uVar3 & 0xff) * 8);
      if (lVar7 == 0) {
        mi_log_error(0x16,"trying to free from non-existent arena: %p, size %zu, memid: 0x%zx\n",
                      param_1,lVar6,uVar3);
      }
      else if (uVar3 >> 0xe < *(ulonglong *)(lVar7 + 0x10)) {
        if (*(char *)(lVar7 + 0x1d) == '\0') {
          mi_os_decommit(param_1,lVar6 + 0x3fffffU & 0xffffffffffc00000);
          mi_os_commit_aligned(*(undefined8 *)(lVar7 + 0x30));
        }
        cVar2 = mi_os_commit_aligned(lVar7 + 0x38);
        if (cVar2 == '\0') {
          mi_log_error(0xb,"trying to free an already freed block: %p, size %zu\n",param_1,lVar6);
        }
      }
      else {
        mi_log_error(0x16,
                      "trying to free from non-existent arena block: %p, size %zu, memid: 0x%zx\n",
                      param_1,lVar6,uVar3);
      }
    }
  }
  return;
}




/* mi_commit_mask_overflow @ 0x180747a90 */

ulonglong mi_commit_mask_overflow(longlong param_1,char param_2,ulonglong param_3,ulonglong param_4,
                       longlong *param_5,ulonglong *param_6)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  if ((param_4 < 0x400001) &&
     (param_3 < (ulonglong)(*(longlong *)(param_1 + 0x58) * 0x10000 + param_1))) {
    uVar5 = param_3 - param_1;
    uVar1 = param_4 + uVar5;
    if (param_2 == '\0') {
      uVar1 = uVar1 + 0xffff;
    }
    else {
      uVar5 = uVar5 + 0xffff;
    }
    uVar6 = uVar5 & 0xffffffffffff0000;
    uVar1 = uVar1 & 0xffffffffffff0000;
    uVar2 = 0;
    *param_5 = param_1 + uVar6;
    uVar3 = uVar1 - uVar6;
    if (uVar1 <= uVar6) {
      uVar3 = uVar2;
    }
    *param_6 = uVar3;
    if (uVar3 != 0) {
      uVar4 = uVar3 >> 0x10;
      if (0x40 < uVar4 + (uVar5 >> 0x10)) {
        mi_log_warning("commit mask overflow: %zu %zu %zu %zu 0x%p %zu\n",uVar5 >> 0x10,uVar4,uVar6,
                      uVar1,param_3,param_4);
      }
      if (uVar4 == 0x40) {
        return 0xffffffffffffffff;
      }
      if (uVar4 != 0) {
        uVar2 = (1L << ((byte)(uVar3 >> 0x10) & 0x3f)) + -1 << ((byte)(uVar5 >> 0x10) & 0x3f);
      }
      return uVar2;
    }
  }
  return 0;
}




// Function: mi_arena_set_commit
// Purpose: Set arena commit state
// Description: Calls mi_commit_mask_overflow, mi_os_commit, mi_os_decommit

undefined1
mi_arena_set_commit(longlong param_1,ulonglong param_2,undefined8 param_3,longlong param_4,
             longlong param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  bool bVar9;
  undefined1 local_res20 [8];
  undefined8 local_28;
  LARGE_INTEGER local_20;
  LARGE_INTEGER local_18 [2];
  
  if (((param_4 != 0) &&
      (uVar5 = mi_commit_mask_overflow(param_1,param_2 ^ 1,param_3,param_4,&local_28,&param_5), uVar5 != 0))
     && (param_5 != 0)) {
    uVar1 = *(ulonglong *)(param_1 + 0x20);
    if ((char)param_2 == '\0') {
      if ((uVar1 & uVar5) != 0) {
        lVar6 = net_get_error(uVar1 & uVar5,0x400000);
        lVar6 = param_5 - lVar6;
        if (lVar6 != 0) {
          LOCK();
          UNLOCK();
          lVar8 = DAT_180d9dab0;
          do {
            if (DAT_180d9dab8 + lVar6 <= lVar8) break;
            LOCK();
            bVar9 = lVar8 != DAT_180d9dab0;
            lVar7 = DAT_180d9dab8 + lVar6;
            if (bVar9) {
              lVar8 = DAT_180d9dab0;
              lVar7 = DAT_180d9dab0;
            }
            DAT_180d9dab0 = lVar7;
            UNLOCK();
          } while (bVar9);
          if (lVar6 < 1) {
            LOCK();
            DAT_180d9daa8 = DAT_180d9daa8 - lVar6;
            UNLOCK();
            DAT_180d9dab8 = DAT_180d9dab8 + lVar6;
          }
          else {
            LOCK();
            DAT_180d9daa0 = DAT_180d9daa0 + lVar6;
            UNLOCK();
            DAT_180d9dab8 = DAT_180d9dab8 + lVar6;
          }
        }
        if (*(char *)(param_1 + 0xb) != '\0') {
          mi_os_decommit(local_28,param_5);
        }
        *(ulonglong *)(param_1 + 0x20) = *(ulonglong *)(param_1 + 0x20) & ~uVar5;
      }
    }
    else {
      if ((uVar1 & uVar5) != uVar5) {
        local_res20[0] = 0;
        lVar6 = net_get_error(~uVar1 & uVar5,0x400000);
        lVar8 = -lVar6;
        if (lVar8 != 0) {
          LOCK();
          UNLOCK();
          lVar7 = DAT_180d9dab0;
          do {
            if (DAT_180d9dab8 + lVar8 <= lVar7) break;
            LOCK();
            bVar9 = lVar7 != DAT_180d9dab0;
            lVar2 = DAT_180d9dab8 + lVar8;
            if (bVar9) {
              lVar7 = DAT_180d9dab0;
              lVar2 = DAT_180d9dab0;
            }
            DAT_180d9dab0 = lVar2;
            UNLOCK();
          } while (bVar9);
          if (lVar8 < 1) {
            LOCK();
            DAT_180d9daa8 = DAT_180d9daa8 + lVar6;
            UNLOCK();
            DAT_180d9dab8 = DAT_180d9dab8 + lVar8;
          }
          else {
            LOCK();
            DAT_180d9daa0 = DAT_180d9daa0 + lVar8;
            UNLOCK();
            DAT_180d9dab8 = DAT_180d9dab8 + lVar8;
          }
        }
        cVar3 = mi_os_commit(local_28,param_5,local_res20);
        if (cVar3 == '\0') {
          return 0;
        }
        *(ulonglong *)(param_1 + 0x20) = *(ulonglong *)(param_1 + 0x20) | uVar5;
      }
      if ((*(ulonglong *)(param_1 + 0x18) & uVar5) != 0) {
        QueryPerformanceCounter(&local_20);
        if (DAT_180e58fd0 == 0) {
          QueryPerformanceFrequency(local_18);
          DAT_180e58fd0 = local_18[0].QuadPart / 1000;
          if (DAT_180e58fd0 == 0) {
            DAT_180e58fd0 = 1;
          }
        }
        lVar6 = local_20.QuadPart / DAT_180e58fd0;
        iVar4 = mi_option_get(0xf,local_20.QuadPart % DAT_180e58fd0);
        *(longlong *)(param_1 + 0x10) = iVar4 + lVar6;
      }
    }
    *(ulonglong *)(param_1 + 0x18) = *(ulonglong *)(param_1 + 0x18) & ~uVar5;
  }
  return 1;
}




// Function: mi_arena_set_commit_mask
// Purpose: Set arena commit mask
// Description: Sets commit mask for an arena region

void mi_arena_set_commit_mask(longlong param_1,char param_2,LARGE_INTEGER param_3)

{
  LARGE_INTEGER LVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  LARGE_INTEGER local_res8;
  LARGE_INTEGER local_res18;
  
  if ((*(char *)(param_1 + 0xb) != '\0') && (*(longlong *)(param_1 + 0x18) != 0)) {
    local_res18 = param_3;
    QueryPerformanceCounter(&local_res18);
    LVar1 = local_res18;
    if (DAT_180e58fd0 == 0) {
      QueryPerformanceFrequency(&local_res8);
      DAT_180e58fd0 = local_res8.QuadPart / 1000;
      if (DAT_180e58fd0 == 0) {
        DAT_180e58fd0 = 1;
      }
    }
    if ((param_2 != '\0') || (*(longlong *)(param_1 + 0x10) <= LVar1.QuadPart / DAT_180e58fd0)) {
      uVar3 = *(ulonglong *)(param_1 + 0x18);
      lVar4 = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      if (uVar3 != 0) {
        do {
          lVar5 = 0;
          for (uVar2 = uVar3; (uVar2 & 1) != 0; uVar2 = uVar2 >> 1) {
            lVar5 = lVar5 + 1;
          }
          if (lVar5 != 0) {
            mi_arena_set_commit(param_1,0,lVar4 * 0x10000 + param_1,lVar5 << 0x10);
          }
          uVar3 = uVar2 >> 1;
          lVar4 = lVar4 + 1 + lVar5;
        } while (1 < uVar2);
      }
    }
  }
  return;
}




// Function: mi_arena_commit_mask
// Purpose: Get arena commit mask
// Description: Calls mi_commit_mask_overflow and mi_parse_environment_options

ulonglong mi_arena_commit_mask(longlong param_1,longlong param_2,ulonglong param_3,undefined8 param_4)

{
  int *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong local_res8;
  LARGE_INTEGER local_res10;
  LARGE_INTEGER local_res18;
  undefined1 local_res20 [8];
  
  puVar2 = (ulonglong *)0x0;
  if ((*(int *)(param_1 + 0x68) != 1) && (*(longlong *)(param_1 + 0x70) != 0)) {
    puVar2 = (ulonglong *)mi_arena_acquire(param_3,param_4);
  }
  uVar3 = 1;
  if (param_3 != 0) {
    uVar3 = param_3;
  }
  lVar6 = param_2 * 0x50 + param_1;
  *(undefined4 *)(lVar6 + 0x84) = 0;
  piVar1 = (int *)(lVar6 + 0x80);
  *piVar1 = (int)uVar3;
  if (1 < uVar3) {
    param_2 = uVar3 + param_2;
    *(undefined4 *)(param_1 + 0x30 + param_2 * 0x50) = 0;
    *(int *)(param_1 + 0x34 + param_2 * 0x50) = (int)uVar3 * 0x50 + -0x50;
    *(undefined4 *)(param_1 + 0x4c + param_2 * 0x50) = 0;
  }
  lVar5 = uVar3 << 0x10;
  lVar4 = (longlong)piVar1 + (-0x80 - ((ulonglong)piVar1 & 0xffffffffffc00000));
  uVar3 = lVar4 * 0x6666666666666667;
  lVar4 = (lVar4 / 0x50) * 0x10000 + ((ulonglong)piVar1 & 0xffffffffffc00000);
  if (*(char *)(param_1 + 0xb) != '\0') {
    if (DAT_180d06a2c == 0) {
      uVar3 = mi_parse_environment_options(&DAT_180d06a28);
    }
    if (DAT_180d06a28 == 0) {
      uVar3 = mi_arena_set_commit(param_1,0,lVar4,lVar5);
    }
    else if (((lVar5 != 0) &&
             (uVar3 = mi_commit_mask_overflow(param_1,1,lVar4,lVar5,local_res20,&local_res8), uVar3 != 0)) &&
            (local_res8 != 0)) {
      *(ulonglong *)(param_1 + 0x18) =
           *(ulonglong *)(param_1 + 0x18) | *(ulonglong *)(param_1 + 0x20) & uVar3;
      QueryPerformanceCounter(&local_res10);
      if (DAT_180e58fd0 == 0) {
        QueryPerformanceFrequency(&local_res18);
        DAT_180e58fd0 = local_res18.QuadPart / 1000;
        if (DAT_180e58fd0 == 0) {
          DAT_180e58fd0 = 1;
        }
      }
      lVar4 = local_res10.QuadPart / DAT_180e58fd0;
      uVar3 = mi_option_get(0xf,local_res10.QuadPart % DAT_180e58fd0);
      *(longlong *)(param_1 + 0x10) = (int)uVar3 + lVar4;
    }
  }
  if (puVar2 != (ulonglong *)0x0) {
    *(undefined8 *)(lVar6 + 0xc0) = 0;
    *(ulonglong *)(lVar6 + 0xb8) = *puVar2;
    *puVar2 = (ulonglong)piVar1;
    uVar3 = *(ulonglong *)(lVar6 + 0xb8);
    if (uVar3 == 0) {
      puVar2[1] = (ulonglong)piVar1;
    }
    else {
      *(int **)(uVar3 + 0x40) = piVar1;
    }
  }
  *(undefined4 *)(lVar6 + 0x9c) = 0;
  return uVar3;
}




// Function: mi_heap_reset
// Purpose: Reset heap
// Description: Resets heap internal state

void mi_heap_reset(undefined4 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)mi_arena_acquire(*param_1);
  if (*(longlong *)(param_1 + 0x10) != 0) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x38) = *(undefined8 *)(param_1 + 0xe);
  }
  if (param_1 == (undefined4 *)*puVar1) {
    *puVar1 = *(undefined8 *)(param_1 + 0xe);
  }
  if (*(longlong *)(param_1 + 0xe) != 0) {
    *(undefined8 *)(*(longlong *)(param_1 + 0xe) + 0x40) = *(undefined8 *)(param_1 + 0x10);
  }
  if (param_1 == (undefined4 *)puVar1[1]) {
    puVar1[1] = *(undefined8 *)(param_1 + 0x10);
  }
  param_1[7] = 1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  return;
}




// Function: mi_heap_acquire_page
// Purpose: Acquire heap page
// Description: Acquires a page from the heap

uint * mi_heap_acquire_page(uint *param_1,undefined8 param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  uint *puVar3;
  ulonglong uVar4;
  
  uVar2 = (ulonglong)param_1 & 0xffffffffffc00000;
  lVar1 = *(longlong *)(uVar2 + 0x70);
  if (*(int *)(uVar2 + 0x68) != 1) {
    uVar4 = (ulonglong)*param_1;
    puVar3 = param_1 + uVar4 * 0x14;
    if (((puVar3 < (uint *)(uVar2 + 0x80 + *(longlong *)(uVar2 + 0x78) * 0x50)) && (puVar3[7] == 0))
       && (uVar4 = uVar4 + *puVar3, lVar1 != 0)) {
      mi_heap_reset(puVar3,param_2);
    }
    if ((((uint *)(uVar2 + 0x80) < param_1) &&
        (puVar3 = (uint *)((longlong)param_1 + (-0x50 - (ulonglong)param_1[-0x13])), puVar3[7] == 0)
        ) && (uVar4 = uVar4 + *puVar3, param_1 = puVar3, lVar1 != 0)) {
      mi_heap_reset(puVar3,param_2);
    }
    mi_arena_commit_mask(uVar2,(longlong)((ulonglong)((uint)param_1 & 0x3fffff) - 0x80) / 0x50,uVar4,
                  param_2);
    return param_1;
  }
  param_1[7] = 0;
  return param_1;
}




// Function: mi_heap_find_page
// Purpose: Find heap page
// Description: Finds a page in the heap by address

int * mi_heap_find_page(longlong param_1,ulonglong param_2,longlong param_3)

{
  longlong lVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  ulonglong uVar10;
  
  piVar7 = (int *)(param_1 + 0x80 + param_2 * 0x50);
  if (((*(longlong *)(param_1 + 0x20) == -1) && (*(longlong *)(param_1 + 0x18) == 0)) ||
     (lVar4 = (longlong)piVar7 + (-0x80 - param_1), lVar1 = lVar4 >> 0x3f,
     lVar4 = lVar4 / 0x50 + lVar1,
     cVar2 = mi_arena_set_commit(param_1,CONCAT71((int7)((ulonglong)lVar4 >> 8),1),
                           (lVar4 - lVar1) * 0x10000 + param_1,param_3 << 0x10), cVar2 != '\0')) {
    *piVar7 = (int)param_3;
    piVar7[1] = 0;
    iVar9 = (int)(param_3 << 0x10);
    if (0x3ffffff < (ulonglong)(param_3 << 0x10)) {
      iVar9 = 0x4000000;
    }
    piVar7[7] = iVar9;
    uVar10 = *(ulonglong *)(param_1 + 0x78);
    uVar5 = 0;
    if (uVar10 <= param_2) {
      uVar5 = (uVar10 - param_2) - 1;
    }
    piVar8 = piVar7 + 0x14;
    uVar3 = 1;
    if (uVar5 != 0) {
      do {
        iVar9 = (int)uVar3;
        *piVar8 = 0;
        uVar3 = uVar3 + 1;
        piVar8[1] = iVar9 * 0x50;
        piVar8[7] = 1;
        piVar8 = piVar8 + 0x14;
      } while (uVar3 <= uVar5);
      uVar10 = *(ulonglong *)(param_1 + 0x78);
    }
    piVar6 = (int *)(param_1 + 0x30 + (param_2 + param_3) * 0x50);
    if ((piVar6 < (int *)(uVar10 * 0x50 + 0x80 + param_1)) && (piVar8 <= piVar6)) {
      *piVar6 = 0;
      piVar6[7] = 1;
      piVar6[1] = (int)param_3 * 0x50 + -0x50;
    }
    *(byte *)(piVar7 + 2) = *(byte *)(piVar7 + 2) & 0xfe;
    *(byte *)(piVar7 + 2) = *(byte *)(piVar7 + 2) | 2;
    *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 1;
  }
  else {
    piVar7 = (int *)0x0;
  }
  return piVar7;
}




// Function: mi_heap_init
// Purpose: Initialize heap
// Description: Uses memset, calls mi_detect_numa, mi_os_commit, mi_parse_environment_options

longlong *
mi_heap_init(longlong *param_1,longlong param_2,longlong param_3,ulonglong param_4,
             undefined8 *param_5)

{
  char cVar1;
  int *piVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  bool bVar14;
  char local_res8 [8];
  longlong local_res10;
  longlong local_res18;
  ulonglong local_res20;
  undefined1 local_88;
  char local_87;
  undefined1 local_86;
  longlong *local_80;
  ulonglong local_78;
  ulonglong local_70;
  longlong *local_68;
  ulonglong local_60;
  ulonglong local_58;
  
  local_58 = DAT_180d01598 + 0x147f;
  if ((DAT_180d01598 & DAT_180d01598 - 1) == 0) {
    local_58 = ~(DAT_180d01598 - 1) & local_58;
  }
  else {
    local_58 = local_58 - local_58 % DAT_180d01598;
  }
  uVar11 = local_58 + 0xffff >> 0x10;
  if (param_2 == 0) {
    uVar13 = 0x400000;
  }
  else {
    uVar13 = param_2 + 0xffff + (local_58 + 0xffff & 0xffffffffffff0000);
  }
  uVar13 = uVar13 >> 0x10;
  local_60 = uVar13;
  if (0x40 < uVar13) {
    local_60 = 0x40;
  }
  uVar10 = uVar13 << 0x10;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  local_70 = uVar11;
  local_68 = param_1;
  if (DAT_180d069fc == 0) {
    mi_parse_environment_options(&DAT_180d069f8);
  }
  uVar7 = (ulonglong)DAT_180d069f8;
  uVar9 = *(ulonglong *)(param_3 + 0x360);
  if (uVar9 < uVar7) {
LAB_180748557:
    if (param_2 == 0) {
      local_87 = '\0';
      goto LAB_180748562;
    }
  }
  else {
    if (DAT_180d0690c == 0) {
      mi_parse_environment_options(&DAT_180d06908);
    }
    if (DAT_180d06908 == 0) goto LAB_180748557;
  }
  local_87 = '\x01';
LAB_180748562:
  local_res8[0] = '\0';
  if (param_1 == (longlong *)0x0) {
    local_78 = 0;
    local_res20 = local_res20 & 0xffffffffffffff00;
    local_88 = uVar7 <= uVar9;
    local_80 = param_1;
    param_1 = (longlong *)
              mi_arena_detect_numa(uVar10,&local_78,&local_88,&local_res20,local_res8,&local_80);
    if (param_1 == (longlong *)0x0) {
      local_res8[0] = '\0';
      local_res20 = local_res20 & 0xffffffffffffff00;
      local_86 = 0;
      local_80 = param_1;
      if (DAT_180d9da08 != 1) {
        mi_detect_numa();
      }
      if ((uVar10 < 0x200000) ||
         (param_1 = (longlong *)mi_arena_alloc(0), cVar1 = local_87, param_1 == (longlong *)0x0)) {
        if (DAT_180d06a74 == 0) {
          mi_parse_environment_options(&DAT_180d06a70);
        }
        cVar1 = local_87;
        if (DAT_180d06a70 != 0) {
          piVar2 = _errno();
          *piVar2 = 0xc;
          return (longlong *)0x0;
        }
        local_res8[0] = '\x01';
        local_80 = (longlong *)0x0;
        if (uVar13 == 0) {
          param_1 = (longlong *)0x0;
        }
        else {
          param_1 = (longlong *)mi_os_page_size_init(uVar10,local_87,&local_88);
          uVar5 = (undefined1)local_res20;
          if (param_1 != (longlong *)0x0) {
            uVar5 = local_88;
          }
          local_res20 = CONCAT71(local_res20._1_7_,uVar5);
        }
      }
      if (param_1 == (longlong *)0x0) {
        return (longlong *)0x0;
      }
      local_78 = -(ulonglong)(cVar1 != '\0');
      uVar11 = local_70;
    }
    uVar9 = local_78;
    uVar12 = 0xffffffffffffffff;
    uVar7 = uVar11 & 0xffffffffffff;
    if (uVar7 == 0x40) {
      uVar6 = 0xffffffffffffffff;
    }
    else if (uVar7 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (1L << ((byte)uVar11 & 0x3f)) - 1;
    }
    if ((uVar6 & local_78) != uVar6) {
      cVar1 = mi_os_commit(param_1,uVar11 << 0x10,local_res8);
      if (cVar1 == '\0') {
        return (longlong *)0x0;
      }
      if (uVar7 != 0x40) {
        if (uVar7 == 0) {
          uVar12 = 0;
        }
        else {
          uVar12 = (1L << ((byte)uVar11 & 0x3f)) - 1;
        }
      }
      local_78 = uVar9 | uVar12;
    }
    uVar9 = local_78;
    lVar8 = local_res18;
    *param_1 = (longlong)local_80;
    *(undefined1 *)(param_1 + 1) = (undefined1)local_res20;
    *(undefined1 *)((longlong)param_1 + 9) = local_88;
    *(bool *)((longlong)param_1 + 10) = local_78 == 0xffffffffffffffff;
    mi_arena_release(uVar10 & 0xffffffff);
    if (param_1 < (longlong *)0x140000000000) {
      uVar10 = (ulonglong)param_1 >> 0x1c;
      if (uVar10 != 0) {
        uVar7 = *(ulonglong *)(&DAT_180db79c0 + uVar10 * 8);
        do {
          LOCK();
          uVar11 = *(ulonglong *)(&DAT_180db79c0 + uVar10 * 8);
          bVar14 = uVar7 == uVar11;
          if (bVar14) {
            *(ulonglong *)(&DAT_180db79c0 + uVar10 * 8) =
                 uVar7 | 1L << ((uint)((ulonglong)param_1 >> 0x16) & 0x3f);
            uVar11 = uVar7;
          }
          UNLOCK();
          uVar7 = uVar11;
          uVar9 = local_78;
          uVar11 = local_70;
        } while (!bVar14);
      }
    }
  }
  else {
    local_78 = param_1[4];
    lVar8 = local_res18;
    uVar9 = local_78;
  }
  param_1[5] = 0;
  if (local_res8[0] == '\0') {
    memset(param_1 + 6,0,(uVar13 + 1) * 0x50);
  }
  if (local_68 == (longlong *)0x0) {
    param_1[4] = uVar9;
    if (DAT_180d06a14 == 0) {
      mi_parse_environment_options(&DAT_180d06a10);
    }
    if (((DAT_180d06a10 == 0) || ((char)param_1[1] != '\0')) ||
       (*(char *)((longlong)param_1 + 9) != '\0')) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    *(undefined1 *)((longlong)param_1 + 0xb) = uVar5;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  param_1[0xc] = uVar11;
  param_1[0xb] = uVar13;
  LOCK();
  param_1[0xe] = (longlong)Self;
  UNLOCK();
  param_1[10] = DAT_180cff408 ^ (ulonglong)param_1;
  param_1[0xf] = local_60;
  *(uint *)(param_1 + 0xd) = (uint)(local_res10 != 0);
  mem_swap(*(longlong *)(lVar8 + 0x398) + 0xa0,param_1[0xc] << 0x10);
  uVar11 = local_70;
  lVar3 = mi_heap_find_page(param_1,0,local_70);
  if (lVar3 == 0) {
    return (longlong *)0x0;
  }
  param_1[9] = 0;
  if ((int)param_1[0xd] != 0) {
    uVar4 = mi_heap_find_page(param_1,uVar11,uVar13 - uVar11);
    *param_5 = uVar4;
    return param_1;
  }
  mi_arena_commit_mask(param_1,uVar11,param_1[0xf] - uVar11,lVar8);
  return param_1;
}




// Function: mi_heap_free_page
// Purpose: Free heap page
// Description: Calls mi_free_arena_block and mi_parse_environment_options

void mi_heap_free_page(longlong param_1,char param_2,longlong param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint *puVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  bool bVar12;
  
  lVar4 = *(longlong *)(param_1 + 0x78);
  puVar6 = (uint *)(param_1 + 0x80);
  do {
    if ((uint *)(param_1 + 0x80 + lVar4 * 0x50) <= puVar6) {
      mem_swap(*(longlong *)(param_3 + 0x398) + 0xa0,*(longlong *)(param_1 + 0x60) * -0x10000);
      if ((param_2 == '\0') && (*(longlong *)(param_1 + 0x58) == 0x40)) {
        if (DAT_180d0699c == 0) {
          mi_parse_environment_options(&DAT_180d06998);
        }
        uVar9 = (ulonglong)DAT_180d06998;
        uVar10 = *(ulonglong *)(param_3 + 0x380);
        if ((uVar10 < uVar9) && (uVar10 < (*(ulonglong *)(param_3 + 0x368) >> 3) + 1)) {
          *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_3 + 0x390);
          *(longlong *)(param_3 + 0x380) = *(longlong *)(param_3 + 0x380) + 1;
          *(longlong *)(param_3 + 0x390) = param_1;
          mem_swap(*(longlong *)(param_3 + 0x398) + 0x1a0,1);
          return;
        }
        while (uVar9 < uVar10) {
          lVar4 = *(longlong *)(param_3 + 0x390);
          if (lVar4 != 0) {
            *(ulonglong *)(param_3 + 0x380) = uVar10 - 1;
            *(undefined8 *)(param_3 + 0x390) = *(undefined8 *)(lVar4 + 0x30);
            *(undefined8 *)(lVar4 + 0x30) = 0;
            lVar5 = *(longlong *)(param_3 + 0x398);
            if (((undefined8 *)(lVar5 + 0x1a0) < &DAT_180d9da40) ||
               ((undefined8 *)0x180d9dc7f < (undefined8 *)(lVar5 + 0x1a0))) {
              *(longlong *)(lVar5 + 0x1b8) = *(longlong *)(lVar5 + 0x1b8) + -1;
              if (*(longlong *)(lVar5 + 0x1b0) < *(longlong *)(lVar5 + 0x1b8)) {
                *(longlong *)(lVar5 + 0x1b0) = *(longlong *)(lVar5 + 0x1b8);
              }
              *(longlong *)(lVar5 + 0x1a8) = *(longlong *)(lVar5 + 0x1a8) + 1;
            }
            else {
              LOCK();
              plVar1 = (longlong *)(lVar5 + 0x1b8);
              lVar3 = *plVar1;
              *plVar1 = *plVar1 + -1;
              UNLOCK();
              lVar7 = *(longlong *)(lVar5 + 0x1b0);
              do {
                if (lVar3 + -1 <= lVar7) break;
                LOCK();
                lVar8 = *(longlong *)(lVar5 + 0x1b0);
                bVar12 = lVar7 == lVar8;
                if (bVar12) {
                  *(longlong *)(lVar5 + 0x1b0) = lVar3 + -1;
                  lVar8 = lVar7;
                }
                UNLOCK();
                lVar7 = lVar8;
              } while (!bVar12);
              LOCK();
              *(longlong *)(lVar5 + 0x1a8) = *(longlong *)(lVar5 + 0x1a8) + 1;
              UNLOCK();
            }
            mi_free_arena_block(lVar4,param_3);
          }
          uVar10 = *(ulonglong *)(param_3 + 0x380);
        }
      }
      mi_free_arena_block(param_1,param_3);
      return;
    }
    if ((puVar6[7] == 0) && (*(int *)(param_1 + 0x68) != 1)) {
      uVar10 = (ulonglong)*puVar6;
      if (1 < uVar10) {
        uVar9 = uVar10 - 1;
        if (uVar9 == 0) {
          uVar11 = 0x40;
        }
        else {
          lVar5 = 0x3f;
          if (uVar9 != 0) {
            for (; uVar9 >> lVar5 == 0; lVar5 = lVar5 + -1) {
            }
          }
          uVar11 = 0x3f - (ulonglong)(0x3f - (int)lVar5);
          if (uVar11 < 3) goto LAB_18074896a;
        }
        uVar10 = ((ulonglong)((uint)(uVar9 >> ((char)uVar11 - 2U & 0x3f)) & 3) | uVar11 * 4) - 4;
      }
LAB_18074896a:
      puVar2 = (undefined8 *)(param_3 + uVar10 * 0x18);
      if (*(longlong *)(puVar6 + 0x10) != 0) {
        *(undefined8 *)(*(longlong *)(puVar6 + 0x10) + 0x38) = *(undefined8 *)(puVar6 + 0xe);
      }
      if (puVar6 == (uint *)*puVar2) {
        *puVar2 = *(undefined8 *)(puVar6 + 0xe);
      }
      if (*(longlong *)(puVar6 + 0xe) != 0) {
        *(undefined8 *)(*(longlong *)(puVar6 + 0xe) + 0x40) = *(undefined8 *)(puVar6 + 0x10);
      }
      if (puVar6 == (uint *)puVar2[1]) {
        puVar2[1] = *(undefined8 *)(puVar6 + 0x10);
      }
      puVar6[0x10] = 0;
      puVar6[0x11] = 0;
      puVar6[0xe] = 0;
      puVar6[0xf] = 0;
      puVar6[7] = 1;
    }
    puVar6 = puVar6 + (ulonglong)*puVar6 * 0x14;
  } while( true );
}




// Function: mi_heap_decommit
// Purpose: Decommit heap memory
// Description: Calls mi_os_decommit and mi_parse_environment_options

void mi_heap_decommit(uint *param_1,longlong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = (ulonglong)param_1[7];
  uVar3 = (ulonglong)param_1 & 0xffffffffffc00000;
  if (0x3ffffff < uVar2) {
    uVar2 = (ulonglong)*param_1 << 0x10;
  }
  mem_swap(*(longlong *)(param_2 + 0x398) + 0xa0,-(*(ushort *)((longlong)param_1 + 10) * uVar2)
               );
  mem_swap(*(longlong *)(param_2 + 0x398) + 0x20,0xffffffffffffffff);
  if ((*(char *)(uVar3 + 8) == '\0') && ((param_1[2] & 1) == 0)) {
    if (DAT_180d069b4 == 0) {
      mi_parse_environment_options(&DAT_180d069b0);
    }
    if (DAT_180d069b0 != 0) {
      *(byte *)(param_1 + 2) = (byte)param_1[2] | 1;
      uVar1 = *param_1;
      if (DAT_180d0693c == 0) {
        mi_parse_environment_options(&DAT_180d06938);
      }
      if (DAT_180d06938 == 0) {
        mi_os_commit_mask(((longlong)((longlong)param_1 + (-0x80 - uVar3)) / 0x50) * 0x10000 + uVar3,
                      (ulonglong)uVar1 << 0x10);
      }
      else {
        mi_os_decommit();
      }
    }
  }
  *(byte *)(param_1 + 2) = (byte)param_1[2] & 0xfb;
  *(undefined8 *)((longlong)param_1 + 10) = 0;
  *(undefined8 *)((longlong)param_1 + 0x12) = 0;
  *(undefined2 *)((longlong)param_1 + 0x1a) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[7] = 1;
  mi_heap_acquire_page(param_1,param_2);
  *(longlong *)(uVar3 + 0x48) = *(longlong *)(uVar3 + 0x48) + -1;
  return;
}




// Function: mi_heap_release
// Purpose: Release heap
// Description: Releases heap resources

void mi_heap_release(ulonglong param_1,undefined1 param_2,undefined8 param_3)

{
  ulonglong uVar1;
  
  uVar1 = param_1 & 0xffffffffffc00000;
  mi_heap_decommit(param_1,param_3);
  if (*(longlong *)(uVar1 + 0x48) == 0) {
    mi_heap_free_page(uVar1,param_2,param_3);
    return;
  }
  if (*(longlong *)(uVar1 + 0x48) == *(longlong *)(uVar1 + 0x38)) {
    mi_thread_init(uVar1,param_3);
  }
  return;
}




// Function: mi_heap_get_default
// Purpose: Get default heap
// Description: Returns the default heap pointer

/* WARNING: Removing unreachable block (ram,0x000180748dd9) */

ulonglong mi_heap_get_default(void)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  bool bVar6;
  
  uVar2 = DAT_180dad600;
  if ((DAT_180db78c0 & 0xffffffffffc00000) != 0) {
LAB_180748e00:
    LOCK();
    UNLOCK();
    uVar2 = DAT_180db78c0;
    do {
      uVar5 = uVar2 & 0xffffffffffc00000;
      if (uVar5 == 0) break;
      LOCK();
      bVar6 = uVar2 != DAT_180db78c0;
      uVar3 = (ulonglong)((int)uVar2 + 1U & 0x3fffff) | *(ulonglong *)(uVar5 + 0x28);
      if (bVar6) {
        uVar2 = DAT_180db78c0;
        uVar3 = DAT_180db78c0;
      }
      DAT_180db78c0 = uVar3;
      UNLOCK();
    } while (bVar6);
    LOCK();
    UNLOCK();
    if (uVar5 != 0) {
      *(undefined8 *)(uVar5 + 0x28) = 0;
      LOCK();
      DAT_180e57a40 = DAT_180e57a40 + -1;
      UNLOCK();
    }
    return uVar5;
  }
  if (DAT_180dad600 != 0) {
    LOCK();
    DAT_180dad600 = 0;
    UNLOCK();
    if (uVar2 != 0) {
      uVar5 = uVar2;
      if ((DAT_180db78c0 & 0xffffffffffc00000) == 0) {
        DAT_180db78c0 = (int)DAT_180db78c0 + 1U & 0x3fffff | uVar2;
        LOCK();
        UNLOCK();
        LOCK();
        DAT_180e57a40 = DAT_180e57a40 + DAT_180dad880;
        UNLOCK();
        LOCK();
        DAT_180dad880 = 0;
        UNLOCK();
      }
      else {
        do {
          uVar4 = uVar5;
          uVar5 = *(ulonglong *)(uVar4 + 0x28);
          uVar3 = DAT_180db78c0;
        } while (uVar5 != 0);
        do {
          lVar1 = DAT_180dad880;
          *(ulonglong *)(uVar4 + 0x28) = uVar3 & 0xffffffffffc00000;
          LOCK();
          bVar6 = uVar3 != DAT_180db78c0;
          uVar5 = (int)uVar3 + 1U & 0x3fffff | uVar2;
          if (bVar6) {
            uVar3 = DAT_180db78c0;
            uVar5 = DAT_180db78c0;
          }
          DAT_180db78c0 = uVar5;
          UNLOCK();
        } while (bVar6);
        LOCK();
        DAT_180e57a40 = DAT_180e57a40 + lVar1;
        UNLOCK();
        LOCK();
        DAT_180dad880 = DAT_180dad880 - lVar1;
        UNLOCK();
      }
      goto LAB_180748e00;
    }
  }
  return 0;
}




// Function: mi_thread_init
// Purpose: Initialize mimalloc thread
// Description: Calls mi_parse_environment_options to initialize thread-local state

void mi_thread_init(ulonglong param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  uint *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  bool bVar8;
  
  lVar2 = *(longlong *)(param_1 + 0x78);
  puVar4 = (uint *)(param_1 + 0x80);
  do {
    if ((uint *)(param_1 + 0x80 + lVar2 * 0x50) <= puVar4) {
      if (DAT_180d069cc == 0) {
        mi_parse_environment_options(&DAT_180d069c8);
      }
      mi_arena_set_commit_mask(param_1,DAT_180d069c8 != 0);
      mem_swap(*(longlong *)(param_2 + 0x398) + 0xc0,1);
      mi_arena_release(*(int *)(param_1 + 0x58) * -0x10000,param_2);
      LOCK();
      *(undefined8 *)(param_1 + 0x70) = 0;
      UNLOCK();
      *(undefined8 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x40) = 1;
      uVar6 = DAT_180db78c0;
      do {
        *(ulonglong *)(param_1 + 0x28) = uVar6 & 0xffffffffffc00000;
        LOCK();
        bVar8 = uVar6 != DAT_180db78c0;
        uVar5 = (int)uVar6 + 1U & 0x3fffff | param_1;
        if (bVar8) {
          uVar6 = DAT_180db78c0;
          uVar5 = DAT_180db78c0;
        }
        DAT_180db78c0 = uVar5;
        UNLOCK();
      } while (bVar8);
      LOCK();
      DAT_180e57a40 = DAT_180e57a40 + 1;
      UNLOCK();
      return;
    }
    if (puVar4[7] == 0) {
      uVar6 = (ulonglong)*puVar4;
      if (1 < uVar6) {
        uVar5 = uVar6 - 1;
        if (uVar5 == 0) {
          uVar7 = 0x40;
        }
        else {
          lVar3 = 0x3f;
          if (uVar5 != 0) {
            for (; uVar5 >> lVar3 == 0; lVar3 = lVar3 + -1) {
            }
          }
          uVar7 = 0x3f - (ulonglong)(0x3f - (int)lVar3);
          if (uVar7 < 3) goto LAB_180748f71;
        }
        uVar6 = ((ulonglong)((uint)(uVar5 >> ((char)uVar7 - 2U & 0x3f)) & 3) | uVar7 * 4) - 4;
      }
LAB_180748f71:
      puVar1 = (undefined8 *)(param_2 + uVar6 * 0x18);
      if (*(longlong *)(puVar4 + 0x10) != 0) {
        *(undefined8 *)(*(longlong *)(puVar4 + 0x10) + 0x38) = *(undefined8 *)(puVar4 + 0xe);
      }
      if (puVar4 == (uint *)*puVar1) {
        *puVar1 = *(undefined8 *)(puVar4 + 0xe);
      }
      if (*(longlong *)(puVar4 + 0xe) != 0) {
        *(undefined8 *)(*(longlong *)(puVar4 + 0xe) + 0x40) = *(undefined8 *)(puVar4 + 0x10);
      }
      if (puVar4 == (uint *)puVar1[1]) {
        puVar1[1] = *(undefined8 *)(puVar4 + 0x10);
      }
      puVar4[0x10] = 0;
      puVar4[0x11] = 0;
      puVar4[0xe] = 0;
      puVar4[0xf] = 0;
      puVar4[7] = 0;
    }
    puVar4 = puVar4 + (ulonglong)*puVar4 * 0x14;
  } while( true );
}




/* mi_check_thread_free_list @ 0x1807490b0 */

undefined8 mi_check_thread_free_list(longlong param_1,ulonglong param_2,ulonglong param_3,longlong param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  uint *puVar10;
  ulonglong uVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  bool bVar15;
  
  lVar3 = *(longlong *)(param_1 + 0x78);
  uVar14 = 0;
  puVar10 = (uint *)(param_1 + 0x80) + (ulonglong)*(uint *)(param_1 + 0x80) * 0x14;
  do {
    if ((uint *)(param_1 + 0x80 + lVar3 * 0x50) <= puVar10) {
      return uVar14;
    }
    if (puVar10[7] == 0) {
      uVar11 = (ulonglong)*puVar10;
      if (param_2 <= uVar11) {
        uVar14 = 1;
      }
    }
    else {
      if ((*(ulonglong *)(puVar10 + 10) & 0xfffffffffffffffc) != 0) {
        uVar11 = *(ulonglong *)(puVar10 + 10);
        do {
          puVar13 = (undefined8 *)(uVar11 & 0xfffffffffffffffc);
          LOCK();
          uVar7 = *(ulonglong *)(puVar10 + 10);
          bVar15 = uVar11 == uVar7;
          if (bVar15) {
            *(ulonglong *)(puVar10 + 10) = (ulonglong)((uint)uVar11 & 3);
            uVar7 = uVar11;
          }
          UNLOCK();
          uVar11 = uVar7;
        } while (!bVar15);
        if (puVar13 != (undefined8 *)0x0) {
          uVar12 = 1;
          puVar5 = puVar13;
          for (puVar6 = (undefined8 *)*puVar13; puVar6 != (undefined8 *)0x0;
              puVar6 = (undefined8 *)*puVar6) {
            if (*(ushort *)((longlong)puVar10 + 10) < uVar12) goto LAB_180749187;
            uVar12 = uVar12 + 1;
            puVar5 = puVar6;
          }
          if (*(ushort *)((longlong)puVar10 + 10) < uVar12) {
LAB_180749187:
            mi_log_error(0xe,"corrupted thread-free list\n");
          }
          else {
            *puVar5 = *(undefined8 *)(puVar10 + 8);
            puVar10[6] = puVar10[6] - uVar12;
            *(undefined8 **)(puVar10 + 8) = puVar13;
          }
        }
      }
      if ((*(longlong *)(puVar10 + 8) != 0) && (*(longlong *)(puVar10 + 4) == 0)) {
        *(byte *)((longlong)puVar10 + 0xf) = *(byte *)((longlong)puVar10 + 0xf) & 0xfe;
        *(longlong *)(puVar10 + 4) = *(longlong *)(puVar10 + 8);
        puVar10[8] = 0;
        puVar10[9] = 0;
      }
      if (puVar10[6] == 0) {
        lVar4 = *(longlong *)(param_4 + 0x398);
        if (((undefined8 *)(lVar4 + 0xe0) < &DAT_180d9da40) ||
           ((undefined8 *)0x180d9dc7f < (undefined8 *)(lVar4 + 0xe0))) {
          *(longlong *)(lVar4 + 0xf8) = *(longlong *)(lVar4 + 0xf8) + -1;
          if (*(longlong *)(lVar4 + 0xf0) < *(longlong *)(lVar4 + 0xf8)) {
            *(longlong *)(lVar4 + 0xf0) = *(longlong *)(lVar4 + 0xf8);
          }
          *(longlong *)(lVar4 + 0xe8) = *(longlong *)(lVar4 + 0xe8) + 1;
        }
        else {
          LOCK();
          plVar1 = (longlong *)(lVar4 + 0xf8);
          lVar2 = *plVar1;
          *plVar1 = *plVar1 + -1;
          UNLOCK();
          lVar8 = *(longlong *)(lVar4 + 0xf0);
          do {
            if (lVar2 + -1 <= lVar8) break;
            LOCK();
            lVar9 = *(longlong *)(lVar4 + 0xf0);
            bVar15 = lVar8 == lVar9;
            if (bVar15) {
              *(longlong *)(lVar4 + 0xf0) = lVar2 + -1;
              lVar9 = lVar8;
            }
            UNLOCK();
            lVar8 = lVar9;
          } while (!bVar15);
          LOCK();
          *(longlong *)(lVar4 + 0xe8) = *(longlong *)(lVar4 + 0xe8) + 1;
          UNLOCK();
        }
        *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + -1;
        puVar10 = (uint *)mi_heap_decommit(puVar10,param_4);
        if (param_2 <= *puVar10) {
          uVar11 = (ulonglong)*puVar10;
          uVar14 = 1;
          goto LAB_180749280;
        }
      }
      else if ((puVar10[7] == param_3) &&
              ((puVar10[6] < (uint)(ushort)puVar10[3] ||
               ((*(ulonglong *)(puVar10 + 10) & 0xfffffffffffffffc) != 0)))) {
        uVar14 = 1;
      }
      uVar11 = (ulonglong)*puVar10;
    }
LAB_180749280:
    puVar10 = puVar10 + uVar11 * 0x14;
  } while( true );
}




/* mi_thread_free_list_pop @ 0x1807492c0 */

longlong mi_thread_free_list_pop(longlong param_1,longlong param_2,ulonglong param_3,undefined1 *param_4,
                      longlong param_5)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  byte bVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint *puVar12;
  uint uVar13;
  undefined8 *puVar14;
  bool bVar15;
  
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 0;
  }
  LOCK();
  *(void **)(param_1 + 0x70) = Self;
  UNLOCK();
  *(undefined8 *)(param_1 + 0x40) = 0;
  mi_arena_release(*(int *)(param_1 + 0x58) << 0x10,param_5);
  mem_swap(*(longlong *)(param_5 + 0x398) + 0xc0,0xffffffffffffffff);
  lVar3 = *(longlong *)(param_1 + 0x78);
  puVar12 = (uint *)(param_1 + 0x80) + (ulonglong)*(uint *)(param_1 + 0x80) * 0x14;
  do {
    if ((uint *)(param_1 + 0x80 + lVar3 * 0x50) <= puVar12) {
      if (*(longlong *)(param_1 + 0x48) == 0) {
        mi_heap_free_page(param_1,0,param_5);
        param_1 = 0;
      }
      return param_1;
    }
    if (puVar12[7] == 0) {
      puVar12 = (uint *)mi_heap_acquire_page(puVar12,param_5);
    }
    else {
      lVar4 = *(longlong *)(param_5 + 0x398);
      if (((undefined8 *)(lVar4 + 0xe0) < &DAT_180d9da40) ||
         ((undefined8 *)0x180d9dc7f < (undefined8 *)(lVar4 + 0xe0))) {
        *(longlong *)(lVar4 + 0xf8) = *(longlong *)(lVar4 + 0xf8) + -1;
        if (*(longlong *)(lVar4 + 0xf0) < *(longlong *)(lVar4 + 0xf8)) {
          *(longlong *)(lVar4 + 0xf0) = *(longlong *)(lVar4 + 0xf8);
        }
        *(longlong *)(lVar4 + 0xe8) = *(longlong *)(lVar4 + 0xe8) + 1;
      }
      else {
        LOCK();
        plVar1 = (longlong *)(lVar4 + 0xf8);
        lVar2 = *plVar1;
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        lVar8 = *(longlong *)(lVar4 + 0xf0);
        do {
          if (lVar2 + -1 <= lVar8) break;
          LOCK();
          lVar9 = *(longlong *)(lVar4 + 0xf0);
          bVar15 = lVar8 == lVar9;
          if (bVar15) {
            *(longlong *)(lVar4 + 0xf0) = lVar2 + -1;
            lVar9 = lVar8;
          }
          UNLOCK();
          lVar8 = lVar9;
        } while (!bVar15);
        LOCK();
        *(longlong *)(lVar4 + 0xe8) = *(longlong *)(lVar4 + 0xe8) + 1;
        UNLOCK();
      }
      *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + -1;
      *(longlong *)(puVar12 + 0xc) = param_2;
      do {
        while( true ) {
          uVar10 = *(ulonglong *)(puVar12 + 10);
          if (((uint)uVar10 & 3) != 1) break;
          _Thrd_yield();
        }
        if ((uVar10 & 3) == 0) break;
        LOCK();
        bVar15 = uVar10 == *(ulonglong *)(puVar12 + 10);
        if (bVar15) {
          *(ulonglong *)(puVar12 + 10) = uVar10 & 0xfffffffffffffffc;
        }
        UNLOCK();
      } while (!bVar15);
      if ((*(ulonglong *)(puVar12 + 10) & 0xfffffffffffffffc) != 0) {
        uVar10 = *(ulonglong *)(puVar12 + 10);
        do {
          puVar14 = (undefined8 *)(uVar10 & 0xfffffffffffffffc);
          LOCK();
          uVar11 = *(ulonglong *)(puVar12 + 10);
          bVar15 = uVar10 == uVar11;
          if (bVar15) {
            *(ulonglong *)(puVar12 + 10) = (ulonglong)((uint)uVar10 & 3);
            uVar11 = uVar10;
          }
          UNLOCK();
          uVar10 = uVar11;
        } while (!bVar15);
        if (puVar14 != (undefined8 *)0x0) {
          uVar13 = 1;
          puVar5 = puVar14;
          for (puVar6 = (undefined8 *)*puVar14; puVar6 != (undefined8 *)0x0;
              puVar6 = (undefined8 *)*puVar6) {
            if (*(ushort *)((longlong)puVar12 + 10) < uVar13) goto LAB_180749467;
            uVar13 = uVar13 + 1;
            puVar5 = puVar6;
          }
          if (*(ushort *)((longlong)puVar12 + 10) < uVar13) {
LAB_180749467:
            mi_log_error(0xe,"corrupted thread-free list\n");
          }
          else {
            *puVar5 = *(undefined8 *)(puVar12 + 8);
            puVar12[6] = puVar12[6] - uVar13;
            *(undefined8 **)(puVar12 + 8) = puVar14;
          }
        }
      }
      if ((*(longlong *)(puVar12 + 8) != 0) && (*(longlong *)(puVar12 + 4) == 0)) {
        *(byte *)((longlong)puVar12 + 0xf) = *(byte *)((longlong)puVar12 + 0xf) & 0xfe;
        *(longlong *)(puVar12 + 4) = *(longlong *)(puVar12 + 8);
        puVar12[8] = 0;
        puVar12[9] = 0;
      }
      if (puVar12[6] == 0) {
        puVar12 = (uint *)mi_heap_decommit(puVar12,param_5);
      }
      else {
        bVar7 = mi_thread_free_check();
        plVar1 = (longlong *)(param_2 + 0x410 + (ulonglong)bVar7 * 0x18);
        *(byte *)((longlong)puVar12 + 0xe) =
             *(longlong *)(param_2 + 0x420 + (ulonglong)bVar7 * 0x18) == 0x4010 |
             *(byte *)((longlong)puVar12 + 0xe) & 0xfe;
        *(longlong *)(puVar12 + 0xe) = *plVar1;
        puVar12[0x10] = 0;
        puVar12[0x11] = 0;
        if (*plVar1 == 0) {
          plVar1[1] = (longlong)puVar12;
        }
        else {
          *(uint **)(*plVar1 + 0x40) = puVar12;
        }
        *plVar1 = (longlong)puVar12;
        mi_thread_free_set_list(param_2);
        *(longlong *)(param_2 + 0xbc8) = *(longlong *)(param_2 + 0xbc8) + 1;
        if ((param_3 == puVar12[7]) &&
           (((puVar12[6] < (uint)(ushort)puVar12[3] ||
             ((*(ulonglong *)(puVar12 + 10) & 0xfffffffffffffffc) != 0)) &&
            (param_4 != (undefined1 *)0x0)))) {
          *param_4 = 1;
        }
      }
    }
    puVar12 = puVar12 + (ulonglong)*puVar12 * 0x14;
  } while( true );
}




// Function: mi_thread_free_pop_block
// Purpose: Pop block from thread free list
// Description: Calls mi_check_thread_free_list and mi_thread_free_list_pop

ulonglong mi_thread_free_pop_block(undefined8 param_1,uint param_2,longlong param_3,undefined8 param_4,
                       longlong param_5)

{
  uint *puVar1;
  longlong lVar2;
  char cVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  bool bVar13;
  uint local_res10 [4];
  undefined8 local_res20;
  
  uVar12 = param_3 + 0xffffU >> 0x10;
  local_res10[0] = param_2;
  local_res20 = param_4;
LAB_180749602:
  do {
    uVar11 = 0;
    puVar4 = (undefined8 *)mi_arena_acquire(uVar12,param_5);
    uVar5 = uVar12;
    if (uVar12 == 0) {
      uVar5 = 1;
    }
    for (; puVar4 <= (undefined8 *)(param_5 + 0x348U); puVar4 = puVar4 + 3) {
      for (puVar1 = (uint *)*puVar4; puVar1 != (uint *)0x0; puVar1 = *(uint **)(puVar1 + 0xe)) {
        if (uVar5 <= *puVar1) {
          if (*(longlong *)(puVar1 + 0x10) != 0) {
            *(undefined8 *)(*(longlong *)(puVar1 + 0x10) + 0x38) = *(undefined8 *)(puVar1 + 0xe);
          }
          if (puVar1 == (uint *)*puVar4) {
            *puVar4 = *(undefined8 *)(puVar1 + 0xe);
          }
          if (*(longlong *)(puVar1 + 0xe) != 0) {
            *(undefined8 *)(*(longlong *)(puVar1 + 0xe) + 0x40) = *(undefined8 *)(puVar1 + 0x10);
          }
          if (puVar1 == (uint *)puVar4[1]) {
            puVar4[1] = *(undefined8 *)(puVar1 + 0x10);
          }
          uVar10 = (ulonglong)*puVar1;
          puVar1[7] = 1;
          uVar8 = (ulonglong)puVar1 & 0xffffffffffc00000;
          *(undefined8 *)(puVar1 + 0x10) = uVar11;
          *(undefined8 *)(puVar1 + 0xe) = uVar11;
          if (uVar5 < uVar10) {
            mi_arena_commit_mask(uVar8,(longlong)((longlong)puVar1 + (-0x80 - uVar8)) / 0x50 + uVar5,
                          uVar10 - uVar5,param_5);
            uVar10 = uVar5 & 0xffffffff;
            *puVar1 = (uint)uVar5;
          }
          uVar5 = mi_heap_find_page(uVar8,(longlong)((longlong)puVar1 + (-0x80 - uVar8)) / 0x50,uVar10);
          if (uVar5 != 0) {
            mi_arena_set_commit_mask(uVar5 & 0xffffffffffc00000,0);
            return uVar5;
          }
          mi_heap_acquire_page(puVar1,param_5);
          param_4 = local_res20;
          goto LAB_18074972b;
        }
      }
    }
LAB_18074972b:
    local_res10[0] = local_res10[0] & 0xffffff00;
    iVar9 = 8;
    do {
      iVar9 = iVar9 + -1;
      lVar6 = mi_heap_get_default();
      if (lVar6 == 0) break;
      *(longlong *)(lVar6 + 0x40) = *(longlong *)(lVar6 + 0x40) + 1;
      cVar3 = mi_check_thread_free_list(lVar6,uVar12,param_4,param_5);
      if (*(longlong *)(lVar6 + 0x48) == 0) {
LAB_18074979d:
        mi_thread_free_list_pop(lVar6,param_1,0,0,param_5);
      }
      else {
        if (cVar3 != '\0') {
          lVar6 = mi_thread_free_list_pop(lVar6,param_1,param_4,local_res10,param_5);
          if ((char)local_res10[0] != '\0') {
            return 0;
          }
          if (lVar6 != 0) goto LAB_180749602;
          break;
        }
        if (3 < *(ulonglong *)(lVar6 + 0x40)) goto LAB_18074979d;
        mi_arena_set_commit_mask(lVar6,0);
        lVar7 = DAT_180dad600;
        do {
          *(longlong *)(lVar6 + 0x28) = lVar7;
          LOCK();
          bVar13 = lVar7 != DAT_180dad600;
          lVar2 = lVar6;
          if (bVar13) {
            lVar7 = DAT_180dad600;
            lVar2 = DAT_180dad600;
          }
          DAT_180dad600 = lVar2;
          UNLOCK();
        } while (bVar13);
        LOCK();
        DAT_180dad880 = DAT_180dad880 + 1;
        UNLOCK();
      }
    } while (0 < iVar9);
    lVar6 = mi_heap_init(0,0,param_5);
    if (lVar6 == 0) {
      return 0;
    }
  } while( true );
}




// Function: mi_thread_free_check
// Purpose: Check thread free list
// Description: Validates thread free list state

uint mi_thread_free_check(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  char cVar3;
  
  uVar2 = param_1 + 7U >> 3;
  if (uVar2 < 2) {
    return 1;
  }
  if (uVar2 < 9) {
    return (int)uVar2 + 1U & 0xfffffffe;
  }
  if (0x800 < uVar2) {
    return 0x49;
  }
  uVar2 = uVar2 - 1;
  if (uVar2 == 0) {
    cVar3 = '\0';
  }
  else {
    lVar1 = 0x3f;
    if (uVar2 != 0) {
      for (; uVar2 >> lVar1 == 0; lVar1 = lVar1 + -1) {
      }
    }
    cVar3 = '?' - ('?' - (char)lVar1);
  }
  return (uint)(byte)((cVar3 * '\x04' + ((byte)(uVar2 >> (cVar3 - 2U & 0x3f)) & 3)) - 3);
}




// Function: mi_thread_free_set_list
// Purpose: Set thread free list
// Description: Sets the thread free list pointer

void mi_thread_free_set_list(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  byte bVar2;
  ulonglong uVar3;
  undefined *puVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  char cVar7;
  byte bVar8;
  ulonglong uVar9;
  
  if ((ulonglong)param_2[2] < 0x401) {
    puVar4 = &DAT_180adce90;
    if ((undefined *)*param_2 != (undefined *)0x0) {
      puVar4 = (undefined *)*param_2;
    }
    uVar9 = param_2[2] + 7 >> 3;
    if (*(undefined **)(param_1 + 8 + uVar9 * 8) != puVar4) {
      if (uVar9 < 2) {
        uVar3 = 0;
      }
      else {
        if (uVar9 < 9) {
          bVar8 = (char)uVar9 + 1U & 0xfe;
        }
        else if (uVar9 < 0x801) {
          uVar5 = uVar9 - 1;
          if (uVar5 == 0) {
            cVar7 = '\0';
          }
          else {
            lVar1 = 0x3f;
            if (uVar5 != 0) {
              for (; uVar5 >> lVar1 == 0; lVar1 = lVar1 + -1) {
              }
            }
            cVar7 = '?' - ('?' - (char)lVar1);
          }
          bVar8 = (((byte)(uVar5 >> (cVar7 - 2U & 0x3f)) & 3) - 3) + cVar7 * '\x04';
        }
        else {
          bVar8 = 0x49;
        }
        do {
          puVar6 = param_2 + -3;
          uVar5 = param_2[-1] + 7 >> 3;
          if (uVar5 < 2) {
            bVar2 = 1;
          }
          else if (uVar5 < 9) {
            bVar2 = (char)uVar5 + 1U & 0xfe;
          }
          else if (uVar5 < 0x801) {
            uVar3 = uVar5 - 1;
            if (uVar3 == 0) {
              cVar7 = '\0';
            }
            else {
              lVar1 = 0x3f;
              if (uVar3 != 0) {
                for (; uVar3 >> lVar1 == 0; lVar1 = lVar1 + -1) {
                }
              }
              cVar7 = '?' - ('?' - (char)lVar1);
            }
            bVar2 = (((byte)(uVar3 >> (cVar7 - 2U & 0x3f)) & 3) - 3) + cVar7 * '\x04';
          }
          else {
            bVar2 = 0x49;
          }
        } while ((bVar8 == bVar2) && (param_2 = puVar6, (undefined8 *)(param_1 + 0x410) < puVar6));
        uVar3 = uVar5 + 1;
        if (uVar9 < uVar5 + 1) {
          uVar3 = uVar9;
        }
      }
      puVar6 = (undefined8 *)(param_1 + 8 + uVar3 * 8);
      for (uVar9 = (uVar9 - uVar3) * 8 + 8 >> 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar6 = puVar4;
        puVar6 = puVar6 + 1;
      }
    }
  }
  return;
}




// Function: mi_thread_free_init
// Purpose: Initialize thread free list
// Description: Initializes thread free list structure

void mi_thread_free_init(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_2 + 0x30);
  if (*(longlong *)(param_2 + 0x40) != 0) {
    *(undefined8 *)(*(longlong *)(param_2 + 0x40) + 0x38) = *(undefined8 *)(param_2 + 0x38);
  }
  if (*(longlong *)(param_2 + 0x38) != 0) {
    *(undefined8 *)(*(longlong *)(param_2 + 0x38) + 0x40) = *(undefined8 *)(param_2 + 0x40);
  }
  if (param_2 == param_1[1]) {
    param_1[1] = *(longlong *)(param_2 + 0x40);
  }
  if (param_2 == *param_1) {
    *param_1 = *(longlong *)(param_2 + 0x38);
    mi_thread_free_set_list(lVar2,param_1);
  }
  plVar1 = (longlong *)(lVar2 + 0xbc8);
  *plVar1 = *plVar1 + -1;
  *(byte *)(param_2 + 0xe) = *(byte *)(param_2 + 0xe) & 0xfe;
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  return;
}




// Function: mi_thread_free_append
// Purpose: Append to thread free list
// Description: Appends a block to the thread free list

void mi_thread_free_append(longlong param_1,longlong *param_2,longlong param_3)

{
  *(byte *)(param_3 + 0xe) = param_2[2] == 0x4010 | *(byte *)(param_3 + 0xe) & 0xfe;
  *(longlong *)(param_3 + 0x38) = *param_2;
  *(undefined8 *)(param_3 + 0x40) = 0;
  if (*param_2 == 0) {
    param_2[1] = param_3;
  }
  else {
    *(longlong *)(*param_2 + 0x40) = param_3;
  }
  *param_2 = param_3;
  mi_thread_free_set_list();
  *(longlong *)(param_1 + 0xbc8) = *(longlong *)(param_1 + 0xbc8) + 1;
  return;
}




// Function: mi_thread_free_transfer
// Purpose: Transfer thread free list
// Description: Transfers blocks between thread free lists

void mi_thread_free_transfer(longlong *param_1,longlong *param_2,longlong param_3)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_3 + 0x30);
  if (*(longlong *)(param_3 + 0x40) != 0) {
    *(undefined8 *)(*(longlong *)(param_3 + 0x40) + 0x38) = *(undefined8 *)(param_3 + 0x38);
  }
  if (*(longlong *)(param_3 + 0x38) != 0) {
    *(undefined8 *)(*(longlong *)(param_3 + 0x38) + 0x40) = *(undefined8 *)(param_3 + 0x40);
  }
  if (param_3 == param_2[1]) {
    param_2[1] = *(longlong *)(param_3 + 0x40);
  }
  if (param_3 == *param_2) {
    *param_2 = *(longlong *)(param_3 + 0x38);
    mi_thread_free_set_list(uVar1);
  }
  *(longlong *)(param_3 + 0x40) = param_1[1];
  *(undefined8 *)(param_3 + 0x38) = 0;
  if (param_1[1] == 0) {
    *param_1 = param_3;
    param_1[1] = param_3;
    mi_thread_free_set_list(uVar1,param_1);
  }
  else {
    *(longlong *)(param_1[1] + 0x38) = param_3;
    param_1[1] = param_3;
  }
  *(byte *)(param_3 + 0xe) = param_1[2] == 0x4010 | *(byte *)(param_3 + 0xe) & 0xfe;
  return;
}




/* mi_thread_free_list_push @ 0x180749bb0 */

void mi_thread_free_list_push(longlong param_1,char param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined8 *puVar8;
  bool bVar9;
  
  if ((param_2 != '\0') || ((*(ulonglong *)(param_1 + 0x28) & 0xfffffffffffffffc) != 0)) {
    uVar5 = *(ulonglong *)(param_1 + 0x28);
    do {
      puVar8 = (undefined8 *)(uVar5 & 0xfffffffffffffffc);
      LOCK();
      uVar6 = *(ulonglong *)(param_1 + 0x28);
      bVar9 = uVar5 == uVar6;
      if (bVar9) {
        *(ulonglong *)(param_1 + 0x28) = (ulonglong)((uint)uVar5 & 3);
        uVar6 = uVar5;
      }
      UNLOCK();
      uVar5 = uVar6;
    } while (!bVar9);
    if (puVar8 != (undefined8 *)0x0) {
      uVar7 = 1;
      puVar2 = puVar8;
      for (puVar3 = (undefined8 *)*puVar8; puVar3 != (undefined8 *)0x0;
          puVar3 = (undefined8 *)*puVar3) {
        if (*(ushort *)(param_1 + 10) < uVar7) goto LAB_180749c27;
        uVar7 = uVar7 + 1;
        puVar2 = puVar3;
      }
      if (*(ushort *)(param_1 + 10) < uVar7) {
LAB_180749c27:
        mi_log_error(0xe,"corrupted thread-free list\n");
      }
      else {
        *puVar2 = *(undefined8 *)(param_1 + 0x20);
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - uVar7;
        *(undefined8 **)(param_1 + 0x20) = puVar8;
      }
    }
  }
  plVar1 = *(longlong **)(param_1 + 0x20);
  if (plVar1 != (longlong *)0x0) {
    if (*(longlong *)(param_1 + 0x10) == 0) {
      *(longlong **)(param_1 + 0x10) = plVar1;
    }
    else {
      if (param_2 == '\0') {
        return;
      }
      for (plVar4 = (longlong *)*plVar1; plVar4 != (longlong *)0x0; plVar4 = (longlong *)*plVar4) {
        plVar1 = plVar4;
      }
      *plVar1 = *(longlong *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x20);
    }
    *(byte *)(param_1 + 0xf) = *(byte *)(param_1 + 0xf) & 0xfe;
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  return;
}




// Function: mi_thread_free_pop
// Purpose: Pop from thread free list
// Description: Pops a block from the thread free list

/* WARNING: Removing unreachable block (ram,0x000180749d12) */

uint * mi_thread_free_pop(longlong *param_1,longlong param_2,ulonglong param_3)

{
  undefined1 auVar1 [16];
  uint uVar2;
  uint *puVar3;
  
  if ((param_3 < 0x4001) || (param_3 < 0x200001)) {
    puVar3 = (uint *)mi_thread_free_pop_block(param_1,param_2,param_3,param_3,*param_1 + 0x20);
    if (puVar3 != (uint *)0x0) {
      *(longlong **)(puVar3 + 0xc) = param_1;
      uVar2 = 0x4000000;
      if (param_3 < 0x4000000) {
        uVar2 = (uint)param_3;
      }
      *(byte *)((longlong)puVar3 + 0xf) = *(byte *)((longlong)puVar3 + 0xf) & 0xfe;
      puVar3[7] = uVar2;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = param_3;
      *(short *)(puVar3 + 3) = SUB162((ZEXT416(*puVar3) << 0x10) / auVar1,0);
      *(byte *)((longlong)puVar3 + 0xf) =
           *(byte *)((longlong)puVar3 + 0xf) | (byte)puVar3[2] >> 2 & 1;
      mi_thread_free_push_block();
      mem_swap(*param_1 + 0x3f8,1);
      if (param_2 == 0) {
        return puVar3;
      }
      mi_thread_free_append(param_1,param_2,puVar3);
      return puVar3;
    }
  }
  else {
    mi_heap_init(0);
  }
  return (uint *)0x0;
}




/* mi_thread_free_list_append @ 0x180749da0 */

void mi_thread_free_list_append(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong *plVar9;
  bool bVar10;
  
  plVar4 = *(longlong **)(param_1 + 0xb18);
  do {
    plVar9 = plVar4;
    if (plVar9 == (longlong *)0x0) {
      return;
    }
    LOCK();
    plVar4 = *(longlong **)(param_1 + 0xb18);
    bVar10 = plVar9 == plVar4;
    if (bVar10) {
      *(longlong *)(param_1 + 0xb18) = 0;
      plVar4 = plVar9;
    }
    UNLOCK();
  } while (!bVar10);
  do {
    plVar4 = (longlong *)*plVar9;
    lVar8 = ((longlong)plVar9 - ((ulonglong)plVar9 & 0xffffffffffc00000) >> 0x10) * 0x50 + 0x80 +
            ((ulonglong)plVar9 & 0xffffffffffc00000);
    lVar8 = lVar8 - (ulonglong)*(uint *)(lVar8 + 4);
    do {
      while( true ) {
        uVar5 = *(ulonglong *)(lVar8 + 0x28);
        uVar3 = (uint)uVar5 & 3;
        if (uVar3 != 1) break;
        _Thrd_yield();
      }
      if (((uVar5 & 3) == 0) || (uVar3 == 3)) break;
      LOCK();
      bVar10 = uVar5 == *(ulonglong *)(lVar8 + 0x28);
      if (bVar10) {
        *(ulonglong *)(lVar8 + 0x28) = uVar5 & 0xfffffffffffffffc;
      }
      UNLOCK();
    } while (!bVar10);
    if ((*(ulonglong *)(lVar8 + 0x28) & 0xfffffffffffffffc) != 0) {
      uVar5 = *(ulonglong *)(lVar8 + 0x28);
      do {
        puVar7 = (undefined8 *)(uVar5 & 0xfffffffffffffffc);
        LOCK();
        uVar6 = *(ulonglong *)(lVar8 + 0x28);
        bVar10 = uVar5 == uVar6;
        if (bVar10) {
          *(ulonglong *)(lVar8 + 0x28) = (ulonglong)((uint)uVar5 & 3);
          uVar6 = uVar5;
        }
        UNLOCK();
        uVar5 = uVar6;
      } while (!bVar10);
      if (puVar7 != (undefined8 *)0x0) {
        uVar3 = 1;
        puVar1 = puVar7;
        for (puVar2 = (undefined8 *)*puVar7; puVar2 != (undefined8 *)0x0;
            puVar2 = (undefined8 *)*puVar2) {
          if (*(ushort *)(lVar8 + 10) < uVar3) goto LAB_180749e97;
          uVar3 = uVar3 + 1;
          puVar1 = puVar2;
        }
        if (*(ushort *)(lVar8 + 10) < uVar3) {
LAB_180749e97:
          mi_log_error(0xe,"corrupted thread-free list\n");
        }
        else {
          *puVar1 = *(undefined8 *)(lVar8 + 0x20);
          *(int *)(lVar8 + 0x18) = *(int *)(lVar8 + 0x18) - uVar3;
          *(undefined8 **)(lVar8 + 0x20) = puVar7;
        }
      }
    }
    if ((*(longlong *)(lVar8 + 0x20) != 0) && (*(longlong *)(lVar8 + 0x10) == 0)) {
      *(byte *)(lVar8 + 0xf) = *(byte *)(lVar8 + 0xf) & 0xfe;
      *(longlong *)(lVar8 + 0x10) = *(longlong *)(lVar8 + 0x20);
      *(undefined8 *)(lVar8 + 0x20) = 0;
    }
    mi_arena_set_owner(lVar8,1,plVar9);
    plVar9 = plVar4;
    if (plVar4 == (longlong *)0x0) {
      return;
    }
  } while( true );
}




// Function: mi_thread_free_push
// Purpose: Push to thread free list
// Description: Pushes a block onto the thread free list

void mi_thread_free_push(uint *param_1,undefined8 param_2,undefined1 param_3)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  *(byte *)((longlong)param_1 + 0xe) = *(byte *)((longlong)param_1 + 0xe) & 0xfd;
  plVar1 = *(longlong **)(param_1 + 0xc);
  uVar2 = (ulonglong)param_1[7];
  if (0x3ffffff < uVar2) {
    uVar2 = (ulonglong)*param_1 << 0x10;
  }
  if (0x4000 < uVar2) {
    lVar3 = *plVar1;
    if (uVar2 < 0x200001) {
      lVar3 = lVar3 + 0x538;
    }
    else {
      lVar3 = lVar3 + 0x518;
    }
    mem_swap(lVar3,-uVar2);
  }
  lVar3 = *plVar1;
  mi_thread_free_init(param_2,param_1);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  mi_heap_release(param_1,param_3,lVar3 + 0x20);
  return;
}




// Function: mi_thread_free_reset
// Purpose: Reset thread free list
// Description: Resets the thread free list state

void mi_thread_free_reset(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  byte bVar3;
  longlong *plVar4;
  
  *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xfd;
  if ((*(byte *)(param_1 + 0xe) & 1) == 0) {
    bVar3 = mi_thread_free_check(*(undefined4 *)(param_1 + 0x1c));
  }
  else {
    bVar3 = 0x4a;
  }
  lVar1 = *(longlong *)(param_1 + 0x30) + (ulonglong)bVar3 * 0x18;
  plVar4 = (longlong *)(lVar1 + 0x410);
  if ((((0x4000 < *(uint *)(param_1 + 0x1c)) || ((*(byte *)(param_1 + 0xe) & 1) != 0)) ||
      (*(longlong *)(lVar1 + 0x418) != param_1)) || (*plVar4 != param_1)) {
    mi_thread_free_push(param_1,plVar4,0);
    return;
  }
  *(byte *)(param_1 + 0xf) = *(byte *)(param_1 + 0xf) & 1;
  *(byte *)(param_1 + 0xf) = *(byte *)(param_1 + 0xf) | 0x12;
  lVar1 = *(longlong *)(param_1 + 0x30);
  uVar2 = ((longlong)plVar4 + (-0x410 - lVar1)) / 0x18;
  if (uVar2 < *(ulonglong *)(lVar1 + 0xbd0)) {
    *(ulonglong *)(lVar1 + 0xbd0) = uVar2;
  }
  if (*(ulonglong *)(lVar1 + 0xbd8) < uVar2) {
    *(ulonglong *)(lVar1 + 0xbd8) = uVar2;
    return;
  }
  return;
}




// Function: mi_thread_free_set_flag
// Purpose: Set thread free list flag
// Description: Sets a flag on the thread free list

void mi_thread_free_set_flag(longlong param_1,char param_2)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar5 = *(ulonglong *)(param_1 + 0xbd0);
  uVar6 = 0;
  uVar7 = 0x4a;
  if (*(ulonglong *)(param_1 + 0xbd8) < uVar5) {
    *(undefined8 *)(param_1 + 0xbd0) = 0x4a;
    *(undefined8 *)(param_1 + 0xbd8) = 0;
  }
  else {
    do {
      lVar1 = param_1 + uVar5 * 0x18;
      lVar2 = *(longlong *)(lVar1 + 0x410);
      if ((lVar2 != 0) && (bVar3 = *(byte *)(lVar2 + 0xf), 1 < bVar3)) {
        if (*(int *)(lVar2 + 0x18) == 0) {
          bVar3 = ((bVar3 >> 1) - 1) * '\x02' | bVar3 & 1;
          *(byte *)(lVar2 + 0xf) = bVar3;
          if ((param_2 == '\0') && (1 < bVar3)) {
            uVar4 = uVar5;
            if (uVar7 <= uVar5) {
              uVar4 = uVar7;
            }
            uVar7 = uVar4;
            if (uVar6 < uVar5) {
              uVar6 = uVar5;
            }
          }
          else {
            mi_thread_free_push(*(undefined8 *)(lVar1 + 0x410),lVar1 + 0x410,param_2);
          }
        }
        else {
          *(byte *)(lVar2 + 0xf) = bVar3 & 1;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 <= *(ulonglong *)(param_1 + 0xbd8));
    *(ulonglong *)(param_1 + 0xbd0) = uVar7;
    *(ulonglong *)(param_1 + 0xbd8) = uVar6;
  }
  return;
}




// Function: mi_thread_free_append2
// Purpose: Append block to thread free list variant
// Description: Appends a block with extended parameters

void mi_thread_free_append2(ulonglong param_1,longlong param_2,longlong param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  lVar2 = ((longlong)((param_1 - (param_1 & 0xffffffffffc00000)) + -0x80) / 0x50) * 0x10000 +
          (param_1 & 0xffffffffffc00000);
  plVar4 = (longlong *)((ulonglong)*(ushort *)(param_1 + 10) * param_2 + lVar2);
  plVar3 = (longlong *)((param_3 + -1 + (ulonglong)*(ushort *)(param_1 + 10)) * param_2 + lVar2);
  plVar1 = plVar4;
  while (plVar1 <= plVar3) {
    *plVar1 = (longlong)plVar1 + param_2;
    plVar1 = (longlong *)((longlong)plVar1 + param_2);
  }
  *plVar3 = *(longlong *)(param_1 + 0x10);
  *(longlong **)(param_1 + 0x10) = plVar4;
  return;
}




// Function: mi_thread_free_push_block
// Purpose: Push block to thread free list
// Description: Pushes a specific block onto the free list

void mi_thread_free_push_block(undefined8 param_1,uint *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  short sVar3;
  ulonglong uVar4;
  
  if (*(longlong *)(param_2 + 4) == 0) {
    if (*(ushort *)((longlong)param_2 + 10) < (ushort)param_2[3]) {
      uVar2 = (ulonglong)param_2[7];
      if (0x3ffffff < param_2[7]) {
        uVar2 = (ulonglong)*param_2 << 0x10;
      }
      uVar4 = (ulonglong)(ushort)param_2[3] - (ulonglong)*(ushort *)((longlong)param_2 + 10);
      if (uVar2 < 0x1000) {
        uVar1 = 0x1000 / (uVar2 & 0xffffffff);
      }
      else {
        uVar1 = 1;
      }
      if (uVar1 == 0) {
        uVar1 = 1;
      }
      if ((uVar1 < uVar4) && (uVar4 = uVar1, uVar1 == 0)) {
        uVar4 = 1;
      }
      sVar3 = (short)uVar4;
      mi_thread_free_append2(param_2,uVar2);
      *(short *)((longlong)param_2 + 10) = *(short *)((longlong)param_2 + 10) + sVar3;
      if ((param_2[2] & 4) == 0) {
        *(byte *)((longlong)param_2 + 0xf) = *(byte *)((longlong)param_2 + 0xf) & 0xfe;
      }
    }
  }
  return;
}




/* mi_thread_free_list_defer @ 0x18074a290 */

longlong mi_thread_free_list_defer(undefined8 param_1,longlong *param_2,char param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  undefined8 *puVar8;
  bool bVar9;
  
  lVar6 = *param_2;
  do {
    lVar3 = lVar6;
    if (lVar3 == 0) {
      mi_thread_free_set_flag(param_1,0);
      lVar6 = mi_thread_free_pop(param_1,param_2,param_2[2]);
      if ((lVar6 == 0) && (lVar6 = 0, param_3 != '\0')) {
        lVar6 = mi_thread_free_list_defer(param_1,param_2,0);
      }
      return lVar6;
    }
    lVar6 = *(longlong *)(lVar3 + 0x38);
    if ((*(ulonglong *)(lVar3 + 0x28) & 0xfffffffffffffffc) != 0) {
      uVar4 = *(ulonglong *)(lVar3 + 0x28);
      do {
        puVar8 = (undefined8 *)(uVar4 & 0xfffffffffffffffc);
        LOCK();
        uVar5 = *(ulonglong *)(lVar3 + 0x28);
        bVar9 = uVar4 == uVar5;
        if (bVar9) {
          *(ulonglong *)(lVar3 + 0x28) = (ulonglong)((uint)uVar4 & 3);
          uVar5 = uVar4;
        }
        UNLOCK();
        uVar4 = uVar5;
      } while (!bVar9);
      if (puVar8 != (undefined8 *)0x0) {
        uVar7 = 1;
        puVar1 = puVar8;
        for (puVar2 = (undefined8 *)*puVar8; puVar2 != (undefined8 *)0x0;
            puVar2 = (undefined8 *)*puVar2) {
          if (*(ushort *)(lVar3 + 10) < uVar7) goto LAB_18074a337;
          uVar7 = uVar7 + 1;
          puVar1 = puVar2;
        }
        if (*(ushort *)(lVar3 + 10) < uVar7) {
LAB_18074a337:
          mi_log_error(0xe,"corrupted thread-free list\n");
        }
        else {
          *puVar1 = *(undefined8 *)(lVar3 + 0x20);
          *(int *)(lVar3 + 0x18) = *(int *)(lVar3 + 0x18) - uVar7;
          *(undefined8 **)(lVar3 + 0x20) = puVar8;
        }
      }
    }
    if (*(longlong *)(lVar3 + 0x20) != 0) {
      if (*(longlong *)(lVar3 + 0x10) != 0) goto LAB_18074a49a;
      *(byte *)(lVar3 + 0xf) = *(byte *)(lVar3 + 0xf) & 0xfe;
      *(longlong *)(lVar3 + 0x10) = *(longlong *)(lVar3 + 0x20);
      *(undefined8 *)(lVar3 + 0x20) = 0;
    }
    if (*(longlong *)(lVar3 + 0x10) != 0) {
LAB_18074a49a:
      *(byte *)(lVar3 + 0xf) = *(byte *)(lVar3 + 0xf) & 1;
      return lVar3;
    }
    if (*(ushort *)(lVar3 + 10) < *(ushort *)(lVar3 + 0xc)) {
      mi_thread_free_push_block();
      goto LAB_18074a49a;
    }
    if ((*(byte *)(lVar3 + 0xe) & 1) == 0) {
      mi_thread_free_transfer(*(longlong *)(lVar3 + 0x30) + 0xb00,param_2,lVar3);
      if ((*(ulonglong *)(lVar3 + 0x28) & 0xfffffffffffffffc) != 0) {
        uVar4 = *(ulonglong *)(lVar3 + 0x28);
        do {
          puVar8 = (undefined8 *)(uVar4 & 0xfffffffffffffffc);
          LOCK();
          uVar5 = *(ulonglong *)(lVar3 + 0x28);
          bVar9 = uVar4 == uVar5;
          if (bVar9) {
            *(ulonglong *)(lVar3 + 0x28) = (ulonglong)((uint)uVar4 & 3);
            uVar5 = uVar4;
          }
          UNLOCK();
          uVar4 = uVar5;
        } while (!bVar9);
        if (puVar8 != (undefined8 *)0x0) {
          uVar7 = 1;
          puVar1 = puVar8;
          for (puVar2 = (undefined8 *)*puVar8; puVar2 != (undefined8 *)0x0;
              puVar2 = (undefined8 *)*puVar2) {
            if (*(ushort *)(lVar3 + 10) < uVar7) goto LAB_18074a417;
            uVar7 = uVar7 + 1;
            puVar1 = puVar2;
          }
          if (*(ushort *)(lVar3 + 10) < uVar7) {
LAB_18074a417:
            mi_log_error(0xe,"corrupted thread-free list\n");
          }
          else {
            *puVar1 = *(undefined8 *)(lVar3 + 0x20);
            *(int *)(lVar3 + 0x18) = *(int *)(lVar3 + 0x18) - uVar7;
            *(undefined8 **)(lVar3 + 0x20) = puVar8;
          }
        }
      }
      if ((*(longlong *)(lVar3 + 0x20) != 0) && (*(longlong *)(lVar3 + 0x10) == 0)) {
        *(byte *)(lVar3 + 0xf) = *(byte *)(lVar3 + 0xf) & 0xfe;
        *(longlong *)(lVar3 + 0x10) = *(longlong *)(lVar3 + 0x20);
        *(undefined8 *)(lVar3 + 0x20) = 0;
      }
    }
  } while( true );
}




// Function: mi_thread_free_clear
// Purpose: Clear thread free list
// Description: Clears the thread free list

void mi_thread_free_clear(longlong *param_1,undefined1 param_2)

{
  *(longlong *)*param_1 = *(longlong *)*param_1 + 1;
  if ((DAT_180db78c8 != (code *)0x0) && (*(char *)(*param_1 + 8) == '\0')) {
    *(undefined1 *)(*param_1 + 8) = 1;
    (*DAT_180db78c8)(param_2,*(undefined8 *)*param_1,DAT_180dad608);
    *(undefined1 *)(*param_1 + 8) = 0;
  }
  return;
}




// Function: mi_thread_free_acquire
// Purpose: Acquire from thread free list
// Description: Acquires memory from the thread free list

uint * mi_thread_free_acquire(longlong *param_1,ulonglong param_2)

{
  byte bVar1;
  uint *puVar2;
  ulonglong uVar3;
  longlong *plVar4;
  
  if (param_2 < ~DAT_180d01598) {
    uVar3 = DAT_180d01598 - 1;
    param_2 = uVar3 + param_2;
    if ((uVar3 & DAT_180d01598) == 0) {
      param_2 = ~uVar3 & param_2;
    }
    else {
      param_2 = param_2 - param_2 % DAT_180d01598;
    }
  }
  if (param_2 < 0x200001) {
    bVar1 = mi_thread_free_check(param_2);
    plVar4 = param_1 + (ulonglong)bVar1 * 3 + 0x82;
  }
  else {
    plVar4 = (longlong *)0x0;
  }
  puVar2 = (uint *)mi_thread_free_pop(param_1,plVar4,param_2);
  if (puVar2 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar3 = (ulonglong)puVar2[7];
  if (0x3ffffff < uVar3) {
    uVar3 = (ulonglong)*puVar2 << 0x10;
  }
  if (plVar4 == (longlong *)0x0) {
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
  }
  if (uVar3 < 0x200001) {
    mem_swap(*param_1 + 0x538);
    plVar4 = (longlong *)(*param_1 + 0x608);
    if (plVar4 <= (longlong *)((longlong)&DAT_180d9da38 + 7)) goto LAB_18074a5fd;
  }
  else {
    mem_swap(*param_1 + 0x518);
    plVar4 = (longlong *)(*param_1 + 0x5f8);
    if (plVar4 <= (longlong *)((longlong)&DAT_180d9da38 + 7)) goto LAB_18074a5fd;
  }
  if (plVar4 < &DAT_180d9dc80) {
    LOCK();
    plVar4[1] = plVar4[1] + 1;
    UNLOCK();
    LOCK();
    *plVar4 = *plVar4 + 1;
    UNLOCK();
    return puVar2;
  }
LAB_18074a5fd:
  plVar4[1] = plVar4[1] + 1;
  *plVar4 = *plVar4 + 1;
  return puVar2;
}




/* mi_reject_oversized_allocation @ 0x18074a660 */

longlong mi_reject_oversized_allocation(longlong param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  byte bVar2;
  longlong lVar3;
  
  if (param_2 < 0x4001) {
    bVar2 = mi_thread_free_check(param_2);
    lVar3 = param_1 + (ulonglong)bVar2 * 0x18;
    lVar1 = *(longlong *)(lVar3 + 0x410);
    if (lVar1 != 0) {
      mi_thread_free_list_push(lVar1,0);
      if (*(longlong *)(lVar1 + 0x10) != 0) {
        *(byte *)(lVar1 + 0xf) = *(byte *)(lVar1 + 0xf) & 1;
        return lVar1;
      }
    }
    lVar3 = mi_thread_free_list_defer(param_1,lVar3 + 0x410,1);
    return lVar3;
  }
  if (0x7fffffffffffffff < param_2) {
    mi_log_error(0x84,"allocation request is too large (%zu bytes)\n",param_2,param_4,
                  0xfffffffffffffffe);
    return 0;
  }
  lVar3 = mi_thread_free_acquire();
  return lVar3;
}




/* mi_out_of_memory @ 0x18074a750 */

undefined8 *
mi_out_of_memory(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  if (param_1 == (longlong *)&DAT_180adcf00) {
    mi_process_init_heap();
    param_1 = *(longlong **)
               (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x10);
    if (param_1 == (longlong *)&DAT_180adcf00) {
      return (undefined8 *)0x0;
    }
  }
  *(longlong *)*param_1 = *(longlong *)*param_1 + 1;
  if ((DAT_180db78c8 != (code *)0x0) && (*(char *)(*param_1 + 8) == '\0')) {
    *(undefined1 *)(*param_1 + 8) = 1;
    (*DAT_180db78c8)(0,*(undefined8 *)*param_1,DAT_180dad608,param_4,uVar3);
    *(undefined1 *)(*param_1 + 8) = 0;
  }
  mi_thread_free_list_append(param_1);
  lVar1 = mi_reject_oversized_allocation(param_1,param_2);
  if (lVar1 == 0) {
    mi_thread_free_process(param_1,1);
    lVar1 = mi_reject_oversized_allocation(param_1,param_2);
    if (lVar1 == 0) {
      mi_log_error(0xc,"unable to allocate memory (%zu bytes)\n",param_2);
      return (undefined8 *)0x0;
    }
  }
  puVar2 = *(undefined8 **)(lVar1 + 0x10);
  if (puVar2 != (undefined8 *)0x0) {
    *(int *)(lVar1 + 0x18) = *(int *)(lVar1 + 0x18) + 1;
    *(undefined8 *)(lVar1 + 0x10) = *puVar2;
    return puVar2;
  }
  puVar2 = (undefined8 *)mi_out_of_memory(param_1,param_2);
  return puVar2;
}




// Function: mi_thread_free_count
// Purpose: Count thread free list items
// Description: Returns count of items in thread free list

undefined1 mi_thread_free_count(longlong param_1,code *param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  undefined1 uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  
  if ((param_1 == 0) || (*(longlong *)(param_1 + 0xbc8) == 0)) {
LAB_18074a915:
    uVar4 = 0;
  }
  else {
    uVar5 = 0;
    plVar6 = (longlong *)(param_1 + 0x410);
    do {
      lVar2 = *plVar6;
      while (lVar2 != 0) {
        lVar1 = *(longlong *)(lVar2 + 0x38);
        cVar3 = (*param_2)(param_1,plVar6,lVar2,param_3,0);
        lVar2 = lVar1;
        if (cVar3 == '\0') goto LAB_18074a915;
      }
      uVar5 = uVar5 + 1;
      plVar6 = plVar6 + 3;
    } while (uVar5 < 0x4b);
    uVar4 = 1;
  }
  return uVar4;
}




// Function: mi_thread_free_push2
// Purpose: Push to thread free list variant
// Description: Calls mi_thread_free_list_push

undefined8 mi_thread_free_push2(undefined8 param_1,undefined8 param_2,ulonglong param_3,int *param_4)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *param_4;
  mi_thread_free_list_push(param_3,0 < iVar1);
  if (*(int *)(param_3 + 0x18) == 0) {
    mi_thread_free_push(param_3,param_2,0 < iVar1);
  }
  else if (iVar1 == 2) {
    lVar2 = **(longlong **)(param_3 + 0x30);
    mi_thread_free_init(param_2,param_3);
    *(undefined8 *)(param_3 + 0x30) = 0;
    param_3 = param_3 & 0xffffffffffc00000;
    *(longlong *)(param_3 + 0x38) = *(longlong *)(param_3 + 0x38) + 1;
    mem_swap(*(longlong *)(lVar2 + 0x3b8) + 0xe0,1);
    if (*(longlong *)(param_3 + 0x48) == *(longlong *)(param_3 + 0x38)) {
      mi_thread_init(param_3,lVar2 + 0x20);
    }
  }
  return 1;
}




// Function: mi_thread_free_transfer2
// Purpose: Transfer thread free list variant
// Description: Transfers blocks between free lists

undefined8 mi_thread_free_transfer2(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  do {
    while( true ) {
      uVar1 = *(ulonglong *)(param_3 + 0x28);
      uVar2 = (uint)uVar1 & 3;
      uVar3 = 0;
      if (uVar2 != 1) break;
      _Thrd_yield();
    }
    if (uVar2 == 3) break;
    LOCK();
    uVar3 = *(ulonglong *)(param_3 + 0x28);
    bVar4 = uVar1 == uVar3;
    if (bVar4) {
      *(ulonglong *)(param_3 + 0x28) = uVar1 | 3;
      uVar3 = uVar1;
    }
    UNLOCK();
  } while (!bVar4);
  return CONCAT71((int7)(uVar3 >> 8),1);
}




// Function: mi_thread_free_process
// Purpose: Process thread free list
// Description: Calls mi_free_arena_block, mi_thread_free_list_append, mi_thread_free_list_pop

void mi_thread_free_process(longlong *param_1,int param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  bool bVar8;
  int local_res10 [2];
  
  if (param_1 == (longlong *)0x0) {
    return;
  }
  if (param_1 == (longlong *)&DAT_180adcf00) {
    return;
  }
  local_res10[0] = param_2;
  mi_thread_free_clear(param_1,0 < param_2);
  if (local_res10[0] == 1) {
    if ((((DAT_180cff400 != (void *)0x0) && (DAT_180cff400 != Self)) ||
        (lVar3 = *param_1, *(longlong **)(lVar3 + 0x10) != param_1)) ||
       ((char)param_1[0x17d] != '\0')) goto LAB_18074ab09;
    lVar5 = mi_heap_get_default();
    while (lVar5 != 0) {
      mi_thread_free_list_pop(lVar5,param_1,0,0,lVar3 + 0x20);
      lVar5 = mi_heap_get_default();
    }
  }
  if (local_res10[0] == 2) {
    mi_thread_free_count(param_1,mi_thread_free_transfer2,0);
  }
LAB_18074ab09:
  mi_thread_free_list_append(param_1);
  mi_thread_free_set_flag(param_1,0 < local_res10[0]);
  mi_thread_free_count(param_1,mi_thread_free_push2,local_res10);
  if (0 < local_res10[0]) {
    lVar3 = *param_1;
    while (lVar5 = *(longlong *)(lVar3 + 0x3b0), lVar5 != 0) {
      *(longlong *)(lVar3 + 0x3a0) = *(longlong *)(lVar3 + 0x3a0) + -1;
      *(undefined8 *)(lVar3 + 0x3b0) = *(undefined8 *)(lVar5 + 0x30);
      *(undefined8 *)(lVar5 + 0x30) = 0;
      lVar4 = *(longlong *)(lVar3 + 0x3b8);
      if (((undefined8 *)(lVar4 + 0x1a0) < &DAT_180d9da40) ||
         ((undefined8 *)0x180d9dc7f < (undefined8 *)(lVar4 + 0x1a0))) {
        *(longlong *)(lVar4 + 0x1b8) = *(longlong *)(lVar4 + 0x1b8) + -1;
        if (*(longlong *)(lVar4 + 0x1b0) < *(longlong *)(lVar4 + 0x1b8)) {
          *(longlong *)(lVar4 + 0x1b0) = *(longlong *)(lVar4 + 0x1b8);
        }
        *(longlong *)(lVar4 + 0x1a8) = *(longlong *)(lVar4 + 0x1a8) + 1;
        mi_free_arena_block(lVar5,lVar3 + 0x20);
      }
      else {
        LOCK();
        plVar1 = (longlong *)(lVar4 + 0x1b8);
        lVar2 = *plVar1;
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        lVar6 = *(longlong *)(lVar4 + 0x1b0);
        do {
          if (lVar2 + -1 <= lVar6) break;
          LOCK();
          lVar7 = *(longlong *)(lVar4 + 0x1b0);
          bVar8 = lVar6 == lVar7;
          if (bVar8) {
            *(longlong *)(lVar4 + 0x1b0) = lVar2 + -1;
            lVar7 = lVar6;
          }
          UNLOCK();
          lVar6 = lVar7;
        } while (!bVar8);
        LOCK();
        *(longlong *)(lVar4 + 0x1a8) = *(longlong *)(lVar4 + 0x1a8) + 1;
        UNLOCK();
        mi_free_arena_block(lVar5,lVar3 + 0x20);
      }
    }
  }
  return;
}




// Function: mi_thread_get_default
// Purpose: Get default mimalloc thread
// Description: Returns the default thread-local heap

undefined8 mi_thread_get_default(void)

{
  mi_process_init_heap();
  return *(undefined8 *)
          (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x10);
}




// Function: mi_thread_init_heap
// Purpose: Initialize thread heap
// Description: Uses memcpy and memset to set up thread heap

undefined8 mi_thread_init_heap(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  memset((void *)(param_1 + 8),0,0x408);
  if (DAT_180d9dc80 == '\0') {
    memcpy((undefined1 *)(param_1 + 0x410),&DAT_180add310,0x708);
  }
  else {
    puVar3 = &DAT_180add310;
    puVar4 = (undefined1 *)(param_1 + 0x410);
    for (lVar2 = 0x708; lVar2 != 0; lVar2 = lVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  LOCK();
  uVar1 = *(undefined8 *)(param_1 + 0xb18);
  *(undefined8 *)(param_1 + 0xb18) = 0;
  UNLOCK();
  *(undefined8 *)(param_1 + 0xbc8) = 0;
  return uVar1;
}




// Function: mi_arena_free_block
// Purpose: Free arena block
// Description: Frees a block in the arena

void mi_arena_free_block(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  
  if (((param_1 != (longlong *)0x0) && (param_1 != (longlong *)&DAT_180adcf00)) &&
     (lVar4 = *param_1, *(longlong **)(lVar4 + 0x10) != param_1)) {
    if (param_1 ==
        *(longlong **)
         (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x10)) {
      mi_segment_init();
      lVar4 = *param_1;
    }
    plVar3 = *(longlong **)(lVar4 + 0x18);
    plVar2 = (longlong *)0x0;
    while (plVar1 = plVar3, plVar1 != param_1) {
      if (plVar1 == (longlong *)0x0) goto LAB_18074ad6d;
      plVar2 = plVar1;
      plVar3 = (longlong *)plVar1[0x17c];
    }
    if (plVar2 != (longlong *)0x0) {
      plVar2[0x17c] = param_1[0x17c];
      mi_page_reset(param_1);
      return;
    }
    *(longlong *)(lVar4 + 0x18) = param_1[0x17c];
LAB_18074ad6d:
    mi_page_reset(param_1);
  }
  return;
}




// Function: mi_arena_free_block_list
// Purpose: Free arena block list
// Description: Calls mi_thread_free_list_append to free a list of blocks

void mi_arena_free_block_list(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  bool bVar9;
  
  if ((param_1 != (longlong *)0x0) && (param_1 != (longlong *)&DAT_180adcf00)) {
    plVar2 = *(longlong **)(*param_1 + 0x10);
    if (plVar2 == param_1) {
      mi_thread_free_process(param_1,2);
    }
    else if (param_1[0x179] != 0) {
      mi_thread_free_list_append();
      plVar8 = param_1 + 0x82;
      lVar7 = 0x4b;
      do {
        lVar5 = *plVar8;
        plVar1 = (longlong *)((longlong)plVar8 + ((longlong)plVar2 - (longlong)param_1));
        lVar6 = 0;
        if (lVar5 != 0) {
          do {
            *(longlong **)(lVar5 + 0x30) = plVar2;
            do {
              while( true ) {
                uVar3 = *(ulonglong *)(lVar5 + 0x28);
                uVar4 = (uint)uVar3 & 3;
                if (uVar4 != 1) break;
                _Thrd_yield();
              }
              if (((uVar3 & 3) == 0) || (uVar4 == 3)) break;
              LOCK();
              bVar9 = uVar3 == *(ulonglong *)(lVar5 + 0x28);
              if (bVar9) {
                *(ulonglong *)(lVar5 + 0x28) = uVar3 & 0xfffffffffffffffc;
              }
              UNLOCK();
            } while (!bVar9);
            lVar5 = *(longlong *)(lVar5 + 0x38);
            lVar6 = lVar6 + 1;
          } while (lVar5 != 0);
          if (plVar1[1] == 0) {
            *plVar1 = *plVar8;
            plVar1[1] = plVar8[1];
            mi_thread_free_set_list(plVar2,plVar1);
          }
          else {
            *(longlong *)(plVar1[1] + 0x38) = *plVar8;
            *(longlong *)(*plVar8 + 0x40) = plVar1[1];
            plVar1[1] = plVar8[1];
          }
        }
        plVar2[0x179] = plVar2[0x179] + lVar6;
        plVar8 = plVar8 + 3;
        param_1[0x179] = param_1[0x179] - lVar6;
        lVar7 = lVar7 + -1;
        if (lVar7 == 0) {
          mi_thread_free_list_append(param_1);
          mi_thread_init_heap(param_1);
          mi_arena_free_block(param_1);
          return;
        }
      } while( true );
    }
    mi_arena_free_block(param_1);
  }
  return;
}




// Function: mi_arena_alloc_zero
// Purpose: Allocate zeroed arena memory
// Description: Uses memset, calls mi_out_of_memory on failure

undefined8 * mi_arena_alloc_zero(longlong param_1,ulonglong param_2,char param_3)

{
  undefined8 *_Dst;
  size_t _Size;
  longlong lVar1;
  
  if (param_2 < 0x401) {
    lVar1 = *(longlong *)(param_1 + 8 + (param_2 + 7 & 0xfffffffffffffff8));
    _Dst = *(undefined8 **)(lVar1 + 0x10);
    if (_Dst != (undefined8 *)0x0) {
      *(int *)(lVar1 + 0x18) = *(int *)(lVar1 + 0x18) + 1;
      *(undefined8 *)(lVar1 + 0x10) = *_Dst;
      goto LAB_18074af60;
    }
  }
  _Dst = (undefined8 *)mi_out_of_memory(param_1,param_2);
LAB_18074af60:
  if ((param_3 != '\0') && (_Dst != (undefined8 *)0x0)) {
    lVar1 = ((longlong)_Dst - ((ulonglong)_Dst & 0xffffffffffc00000) >> 0x10) * 0x50 + 0x80 +
            ((ulonglong)_Dst & 0xffffffffffc00000);
    if (((*(byte *)((lVar1 - (ulonglong)*(uint *)(lVar1 + 4)) + 0xf) & 1) != 0) && (8 < param_2)) {
      *_Dst = 0;
      return _Dst;
    }
    _Size = mi_page_get_heap(_Dst);
    memset(_Dst,0,_Size);
  }
  return _Dst;
}




// Function: mi_arena_alloc_block
// Purpose: Allocate arena block
// Description: Allocates a block from the arena

ulonglong mi_arena_alloc_block(ulonglong param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  bool bVar8;
  
  if (*(int *)((param_1 & 0xffffffffffc00000) + 0x68) == 1) {
    mi_process_init_heap();
    plVar2 = *(longlong **)
              (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x10
              );
    uVar4 = plVar2[0x164];
    puVar1 = (ulonglong *)((param_1 & 0xffffffffffc00000) + 0x70);
    LOCK();
    uVar6 = *puVar1;
    bVar8 = uVar6 == 0;
    if (bVar8) {
      *puVar1 = uVar4;
      uVar6 = 0;
    }
    UNLOCK();
    if (bVar8) {
      *param_2 = *(ulonglong *)(param_1 + 0x10);
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
      *(byte *)(param_1 + 0xf) = *(byte *)(param_1 + 0xf) & 0xfe;
      *(ulonglong **)(param_1 + 0x10) = param_2;
      uVar4 = mi_heap_release(param_1,CONCAT71((int7)(uVar4 >> 8),1),*plVar2 + 0x20);
      return uVar4;
    }
  }
  else {
    uVar4 = *(ulonglong *)(param_1 + 0x28);
    do {
      uVar5 = uVar4 & 3;
      if ((uVar4 & 3) == 0) {
        uVar7 = uVar4 & 0xfffffffffffffffd | 1;
      }
      else {
        *param_2 = uVar4 & 0xfffffffffffffffc;
        uVar7 = (ulonglong)((uint)uVar4 & 3) | (ulonglong)param_2;
      }
      LOCK();
      uVar6 = *(ulonglong *)(param_1 + 0x28);
      bVar8 = uVar4 == uVar6;
      if (bVar8) {
        *(ulonglong *)(param_1 + 0x28) = uVar7;
        uVar6 = uVar4;
      }
      UNLOCK();
      uVar4 = uVar6;
    } while (!bVar8);
    if (uVar5 == 0) {
      lVar3 = *(longlong *)(param_1 + 0x30);
      if (lVar3 != 0) {
        uVar4 = *(ulonglong *)(lVar3 + 0xb18);
        do {
          *param_2 = uVar4;
          LOCK();
          uVar5 = *(ulonglong *)(lVar3 + 0xb18);
          bVar8 = uVar4 == uVar5;
          if (bVar8) {
            *(ulonglong *)(lVar3 + 0xb18) = (ulonglong)param_2;
            uVar5 = uVar4;
          }
          UNLOCK();
          uVar4 = uVar5;
        } while (!bVar8);
      }
      uVar4 = *(ulonglong *)(param_1 + 0x28);
      do {
        LOCK();
        uVar6 = *(ulonglong *)(param_1 + 0x28);
        bVar8 = uVar4 == uVar6;
        if (bVar8) {
          *(ulonglong *)(param_1 + 0x28) = uVar4 & 0xfffffffffffffffe | 2;
          uVar6 = uVar4;
        }
        UNLOCK();
        uVar4 = uVar6;
      } while (!bVar8);
    }
  }
  return uVar6;
}




// Function: mi_arena_set_owner
// Purpose: Set arena block owner
// Description: Sets the owning thread for an arena block

void mi_arena_set_owner(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  int *piVar1;
  byte bVar2;
  longlong lVar3;
  
  if ((char)param_2 == '\0') {
    mi_arena_alloc_block(param_1,param_3);
    return;
  }
  *param_3 = *(undefined8 *)(param_1 + 0x20);
  piVar1 = (int *)(param_1 + 0x18);
  *piVar1 = *piVar1 + -1;
  *(undefined8 **)(param_1 + 0x20) = param_3;
  if (*piVar1 == 0) {
    mi_thread_free_reset();
    return;
  }
  if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
    lVar3 = *(longlong *)(param_1 + 0x30);
    *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xfe;
    bVar2 = mi_thread_free_check(*(undefined4 *)(param_1 + 0x1c),param_2,param_3,lVar3);
    *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) | 1;
    mi_thread_free_transfer(lVar3 + (ulonglong)bVar2 * 0x18 + 0x410,lVar3 + 0xb00,param_1);
    return;
  }
  return;
}




// Function: mi_arena_acquire_block
// Purpose: Acquire arena block
// Description: Acquires a block from the arena

longlong mi_arena_acquire_block(longlong param_1,uint *param_2,longlong param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_2[7];
  if (0x3ffffff < uVar1) {
    uVar1 = (ulonglong)*param_2 << 0x10;
  }
  return param_3 - (ulonglong)
                   ((param_3 + (((longlong)param_2 + (-0x80 - param_1)) / 0x50) * -0x10000) -
                   param_1) % uVar1;
}




// Function: mi_arena_release_block
// Purpose: Release arena block
// Description: Releases a block back to the arena

void mi_arena_release_block(longlong param_1,undefined1 param_2,longlong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  uint *puVar3;
  
  lVar2 = param_1 + 0x80 + ((ulonglong)(param_3 - param_1) >> 0x10) * 0x50;
  puVar3 = (uint *)(lVar2 - (ulonglong)*(uint *)(lVar2 + 4));
  if ((*(byte *)((longlong)puVar3 + 0xe) & 2) != 0) {
    uVar1 = (ulonglong)puVar3[7];
    if (0x3ffffff < uVar1) {
      uVar1 = (ulonglong)*puVar3 << 0x10;
    }
    param_3 = param_3 - (ulonglong)
                        ((param_3 + (((longlong)puVar3 + (-0x80 - param_1)) / 0x50) * -0x10000) -
                        param_1) % uVar1;
  }
  mi_arena_set_owner(puVar3,param_2,param_3);
  return;
}




// Function: mi_page_reset
// Purpose: Reset mimalloc page
// Description: Resets a mimalloc page structure

void mi_page_reset(undefined8 *param_1)

{
  int *piVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  uVar3 = (ulonglong)param_1 & 0xffffffffffc00000;
  if (uVar3 != 0) {
    lVar2 = uVar3 + 0x80 + ((longlong)param_1 - uVar3 >> 0x10) * 0x50;
    lVar2 = lVar2 - (ulonglong)*(uint *)(lVar2 + 4);
    if ((Self == *(void **)(uVar3 + 0x70)) && (*(char *)(lVar2 + 0xe) == '\0')) {
      *param_1 = *(undefined8 *)(lVar2 + 0x20);
      *(undefined8 **)(lVar2 + 0x20) = param_1;
      piVar1 = (int *)(lVar2 + 0x18);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        mi_thread_free_reset();
        return;
      }
    }
    else {
      mi_arena_release_block(uVar3,CONCAT71((int7)((ulonglong)Self >> 8),Self == *(void **)(uVar3 + 0x70)),
                    param_1,uVar3,0xfffffffffffffffe);
    }
  }
  return;
}




// Function: mi_page_get_heap
// Purpose: Get page heap
// Description: Returns the heap owning a page

ulonglong mi_page_get_heap(ulonglong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  uint *puVar3;
  
  uVar1 = param_1 & 0xffffffffffc00000;
  if (uVar1 == 0) {
    return 0;
  }
  lVar2 = uVar1 + 0x80 + (param_1 - uVar1 >> 0x10) * 0x50;
  puVar3 = (uint *)(lVar2 - (ulonglong)*(uint *)(lVar2 + 4));
  if ((*(byte *)((longlong)puVar3 + 0xe) & 2) != 0) {
    lVar2 = mi_arena_acquire_block(uVar1,puVar3,param_1);
    uVar1 = (ulonglong)puVar3[7];
    if (0x3ffffff < uVar1) {
      uVar1 = (ulonglong)*puVar3 << 0x10;
    }
    return (uVar1 - param_1) + lVar2;
  }
  uVar1 = (ulonglong)puVar3[7];
  if (0x3ffffff < uVar1) {
    uVar1 = (ulonglong)*puVar3 << 0x10;
  }
  return uVar1;
}




// Function: mi_page_alloc_zero
// Purpose: Allocate zeroed page memory
// Description: Uses memcpy, calls mi_out_of_memory on failure

undefined8 * mi_page_alloc_zero(longlong param_1,undefined8 *param_2,ulonglong param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  if (param_2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)mi_arena_alloc_zero(param_1,param_3,0);
    return puVar2;
  }
  uVar3 = mi_page_get_heap(param_2);
  if ((param_3 <= uVar3) && (uVar3 >> 1 <= param_3)) {
    return param_2;
  }
  if (param_3 < 0x401) {
    lVar1 = *(longlong *)(param_1 + 8 + (param_3 + 7 & 0xfffffffffffffff8));
    puVar2 = *(undefined8 **)(lVar1 + 0x10);
    if (puVar2 != (undefined8 *)0x0) {
      *(int *)(lVar1 + 0x18) = *(int *)(lVar1 + 0x18) + 1;
      *(undefined8 *)(lVar1 + 0x10) = *puVar2;
      goto LAB_18074b43a;
    }
  }
  puVar2 = (undefined8 *)mi_out_of_memory(param_1,param_3);
LAB_18074b43a:
  if (puVar2 != (undefined8 *)0x0) {
    if (uVar3 < param_3) {
      param_3 = uVar3;
    }
    puVar4 = param_2;
    puVar5 = puVar2;
    if (DAT_180d9dc80 == '\0') {
      memcpy(puVar2,param_2,param_3);
    }
    else {
      for (; param_3 != 0; param_3 = param_3 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
        puVar4 = (undefined8 *)((longlong)puVar4 + 1);
        puVar5 = (undefined8 *)((longlong)puVar5 + 1);
      }
    }
    mi_page_reset(param_2);
  }
  return puVar2;
}




// Function: mi_page_alloc_aligned
// Purpose: Allocate aligned page memory
// Description: Allocates aligned memory from a page

undefined8 * mi_page_alloc_aligned(longlong param_1,ulonglong param_2,ulonglong param_3,longlong param_4)

{
  byte *pbVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  if (((param_2 < 0x8000000000000000) && (param_3 != 0)) &&
     (uVar4 = param_3 - 1, (param_3 & uVar4) == 0)) {
    if (param_2 < 0x401) {
      lVar5 = *(longlong *)(param_1 + 8 + (param_2 + 7 & 0xfffffffffffffff8));
      puVar3 = *(undefined8 **)(lVar5 + 0x10);
      if ((puVar3 != (undefined8 *)0x0) && ((uVar4 & (longlong)puVar3 + param_4) == 0)) {
        *(int *)(lVar5 + 0x18) = *(int *)(lVar5 + 0x18) + 1;
        *(undefined8 *)(lVar5 + 0x10) = *puVar3;
        return puVar3;
      }
    }
    if (((param_4 == 0) && ((param_3 <= param_2 && (param_2 < 0x4001)))) && ((param_2 & uVar4) == 0)
       ) {
      puVar3 = (undefined8 *)mi_arena_alloc_zero(param_1,param_2,0);
      return puVar3;
    }
    puVar3 = (undefined8 *)mi_arena_alloc_zero(param_1,(param_2 - 1) + param_3,0);
    if (puVar3 != (undefined8 *)0x0) {
      uVar4 = param_3 - ((longlong)puVar3 + param_4 & uVar4);
      if (uVar4 == param_3) {
        return puVar3;
      }
      puVar2 = (undefined8 *)(uVar4 + (longlong)puVar3);
      if (puVar2 != puVar3) {
        lVar5 = ((ulonglong)puVar3 & 0xffffffffffc00000) + 0x80 +
                ((longlong)puVar3 - ((ulonglong)puVar3 & 0xffffffffffc00000) >> 0x10) * 0x50;
        pbVar1 = (byte *)((lVar5 - (ulonglong)*(uint *)(lVar5 + 4)) + 0xe);
        *pbVar1 = *pbVar1 | 2;
      }
      return puVar2;
    }
  }
  return (undefined8 *)0x0;
}




// Function: mi_page_copy
// Purpose: Copy page data
// Description: Uses memcpy to copy page data

undefined1 *
mi_page_copy(undefined8 param_1,undefined1 *param_2,ulonglong param_3,ulonglong param_4,
             longlong param_5)

{
  undefined1 *_Dst;
  ulonglong uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  if (param_4 < 9) {
    _Dst = (undefined1 *)mi_page_alloc_zero();
  }
  else if (param_2 == (undefined1 *)0x0) {
    _Dst = (undefined1 *)mi_page_alloc_aligned(param_1,param_3,param_4,param_5);
  }
  else {
    uVar1 = mi_page_get_heap(param_2);
    if ((((uVar1 < param_3) || (param_3 < uVar1 - (uVar1 >> 1))) ||
        (_Dst = param_2, (ulonglong)(param_2 + param_5) % param_4 != 0)) &&
       (_Dst = (undefined1 *)mi_page_alloc_aligned(param_1,param_3,param_4), _Dst != (undefined1 *)0x0)) {
      if (uVar1 < param_3) {
        param_3 = uVar1;
      }
      puVar2 = param_2;
      puVar3 = _Dst;
      if (DAT_180d9dc80 == '\0') {
        memcpy(_Dst,param_2,param_3);
      }
      else {
        for (; param_3 != 0; param_3 = param_3 - 1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      mi_page_reset(param_2);
    }
  }
  return _Dst;
}




// Function: mi_page_free
// Purpose: Free mimalloc page
// Description: Frees a mimalloc page

void mi_page_free(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  longlong local_38;
  
  uVar13 = param_1[6];
  uVar6 = param_1[1];
  uVar3 = param_1[4];
  uVar4 = param_1[5];
  uVar5 = param_1[7];
  uVar2 = param_1[8];
  uVar8 = param_1[0xc];
  uVar10 = param_1[0xd];
  uVar11 = param_1[0xe];
  uVar12 = param_1[0xf];
  local_54 = param_1[2];
  local_60 = param_1[3];
  local_64 = param_1[9];
  local_5c = param_1[10];
  local_58 = param_1[0xb];
  local_38 = 10;
  uVar7 = *param_1;
  do {
    uVar8 = uVar3 + uVar7 ^ uVar8;
    uVar9 = uVar8 << 0x10 | uVar8 >> 0x10;
    uVar2 = uVar9 + uVar2;
    uVar8 = uVar3 ^ uVar2;
    uVar8 = uVar8 << 0xc | uVar8 >> 0x14;
    uVar7 = uVar3 + uVar7 + uVar8;
    uVar9 = uVar7 ^ uVar9;
    uVar14 = uVar9 << 8 | uVar9 >> 0x18;
    uVar2 = uVar14 + uVar2;
    uVar8 = uVar2 ^ uVar8;
    uVar3 = uVar8 << 7 | uVar8 >> 0x19;
    uVar10 = uVar4 + uVar6 ^ uVar10;
    uVar10 = uVar10 << 0x10 | uVar10 >> 0x10;
    local_64 = local_64 + uVar10;
    uVar8 = uVar4 ^ local_64;
    uVar8 = uVar8 << 0xc | uVar8 >> 0x14;
    uVar6 = uVar4 + uVar6 + uVar8;
    uVar10 = uVar6 ^ uVar10;
    uVar11 = local_54 + uVar13 ^ uVar11;
    uVar9 = uVar10 << 8 | uVar10 >> 0x18;
    uVar10 = uVar11 << 0x10 | uVar11 >> 0x10;
    local_64 = local_64 + uVar9;
    local_5c = local_5c + uVar10;
    uVar4 = uVar13 ^ local_5c;
    uVar8 = local_64 ^ uVar8;
    uVar4 = uVar4 << 0xc | uVar4 >> 0x14;
    uVar11 = uVar8 << 7 | uVar8 >> 0x19;
    local_54 = uVar4 + local_54 + uVar13;
    uVar10 = uVar10 ^ local_54;
    uVar10 = uVar10 << 8 | uVar10 >> 0x18;
    local_5c = uVar10 + local_5c;
    uVar12 = local_60 + uVar5 ^ uVar12;
    uVar4 = local_5c ^ uVar4;
    uVar12 = uVar12 << 0x10 | uVar12 >> 0x10;
    local_58 = local_58 + uVar12;
    uVar8 = uVar4 << 7 | uVar4 >> 0x19;
    uVar13 = uVar5 ^ local_58;
    uVar13 = uVar13 << 0xc | uVar13 >> 0x14;
    local_60 = uVar13 + local_60 + uVar5;
    uVar12 = uVar12 ^ local_60;
    uVar4 = uVar12 << 8 | uVar12 >> 0x18;
    local_58 = uVar4 + local_58;
    uVar13 = local_58 ^ uVar13;
    uVar7 = uVar11 + uVar7;
    uVar5 = uVar13 << 7 | uVar13 >> 0x19;
    uVar4 = uVar7 ^ uVar4;
    uVar13 = uVar4 << 0x10 | uVar4 >> 0x10;
    local_5c = uVar13 + local_5c;
    uVar11 = uVar11 ^ local_5c;
    uVar4 = uVar11 << 0xc | uVar11 >> 0x14;
    uVar7 = uVar7 + uVar4;
    uVar13 = uVar13 ^ uVar7;
    uVar12 = uVar13 << 8 | uVar13 >> 0x18;
    local_5c = uVar12 + local_5c;
    local_60 = local_60 + uVar3;
    uVar4 = local_5c ^ uVar4;
    uVar6 = uVar8 + uVar6;
    uVar4 = uVar4 << 7 | uVar4 >> 0x19;
    uVar14 = uVar6 ^ uVar14;
    uVar11 = uVar14 << 0x10 | uVar14 >> 0x10;
    local_58 = local_58 + uVar11;
    uVar8 = local_58 ^ uVar8;
    uVar13 = uVar8 << 0xc | uVar8 >> 0x14;
    uVar6 = uVar6 + uVar13;
    uVar11 = uVar11 ^ uVar6;
    uVar8 = uVar11 << 8 | uVar11 >> 0x18;
    local_58 = local_58 + uVar8;
    local_54 = uVar5 + local_54;
    uVar13 = local_58 ^ uVar13;
    uVar9 = local_54 ^ uVar9;
    uVar13 = uVar13 << 7 | uVar13 >> 0x19;
    uVar9 = uVar9 << 0x10 | uVar9 >> 0x10;
    uVar2 = uVar2 + uVar9;
    uVar5 = uVar5 ^ uVar2;
    uVar5 = uVar5 << 0xc | uVar5 >> 0x14;
    local_54 = uVar5 + local_54;
    uVar10 = local_60 ^ uVar10;
    uVar9 = local_54 ^ uVar9;
    uVar11 = uVar10 << 0x10 | uVar10 >> 0x10;
    uVar10 = uVar9 << 8 | uVar9 >> 0x18;
    uVar2 = uVar10 + uVar2;
    local_64 = local_64 + uVar11;
    uVar5 = uVar5 ^ uVar2;
    uVar5 = uVar5 << 7 | uVar5 >> 0x19;
    uVar3 = local_64 ^ uVar3;
    uVar3 = uVar3 << 0xc | uVar3 >> 0x14;
    local_60 = local_60 + uVar3;
    uVar11 = local_60 ^ uVar11;
    uVar11 = uVar11 << 8 | uVar11 >> 0x18;
    local_64 = uVar11 + local_64;
    uVar3 = local_64 ^ uVar3;
    uVar3 = uVar3 << 7 | uVar3 >> 0x19;
    local_38 = local_38 + -1;
  } while (local_38 != 0);
  param_1[0x10] = *param_1 + uVar7;
  param_1[0x11] = param_1[1] + uVar6;
  param_1[0x12] = param_1[2] + local_54;
  param_1[0x13] = param_1[3] + local_60;
  param_1[0x14] = param_1[4] + uVar3;
  param_1[0x15] = param_1[5] + uVar4;
  param_1[0x16] = uVar13 + param_1[6];
  param_1[0x17] = param_1[7] + uVar5;
  param_1[0x18] = param_1[8] + uVar2;
  param_1[0x19] = local_64 + param_1[9];
  param_1[0x1a] = local_5c + param_1[10];
  param_1[0x1b] = local_58 + param_1[0xb];
  param_1[0x1c] = param_1[0xc] + uVar8;
  param_1[0x1d] = param_1[0xd] + uVar10;
  param_1[0x1e] = param_1[0xe] + uVar11;
  param_1[0x1f] = param_1[0xf] + uVar12;
  param_1[0x20] = 0x10;
  puVar1 = param_1 + 0xc;
  *puVar1 = *puVar1 + 1;
  if (*puVar1 == 0) {
    puVar1 = param_1 + 0xd;
    *puVar1 = *puVar1 + 1;
    if (*puVar1 == 0) {
      param_1[0xe] = param_1[0xe] + 1;
    }
  }
  return;
}




// Function: mi_page_init
// Purpose: Initialize mimalloc page
// Description: Uses memset to initialize page structure

void mi_page_init(undefined4 *param_1,undefined4 *param_2,undefined8 param_3)

{
  memset(param_1 + 4,0,0x74);
  *param_1 = 0x61707865;
  param_1[1] = 0x3320646e;
  param_1[2] = 0x79622d32;
  param_1[3] = 0x6b206574;
  param_1[4] = *param_2;
  param_1[5] = param_2[1];
  param_1[6] = param_2[2];
  param_1[7] = param_2[3];
  param_1[8] = param_2[4];
  param_1[9] = param_2[5];
  param_1[10] = param_2[6];
  param_1[0xb] = param_2[7];
  param_1[0xe] = (int)param_3;
  param_1[0xf] = (int)((ulonglong)param_3 >> 0x20);
  *(undefined8 *)(param_1 + 0xc) = 0;
  return;
}




// Function: mi_page_stats
// Purpose: Update page statistics
// Description: Uses QueryPerformanceCounter to track page stats

void mi_page_stats(ulonglong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  LARGE_INTEGER local_res8 [4];
  
  QueryPerformanceCounter(local_res8);
  param_1 = local_res8[0].QuadPart ^ 0x18074bb90U ^ param_1;
  for (lVar2 = (ulonglong)(((uint)(param_1 >> 0x11) ^ (uint)param_1) & 0xf) + 1; lVar2 != 0;
      lVar2 = lVar2 + -1) {
    if (param_1 == 0) {
      param_1 = 0x11;
    }
    uVar1 = (param_1 >> 0x1e ^ param_1) * -0x40a7b892e31b1a47;
    param_1 = (uVar1 >> 0x1b ^ uVar1) * -0x6b2fb644ecceee15;
    param_1 = param_1 >> 0x1f ^ param_1;
  }
  return;
}




/* mi_secure_random_init @ 0x18074bc30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void mi_secure_random_init(undefined8 param_1)

{
  NTSTATUS NVar1;
  ulonglong uVar2;
  undefined1 auStack_58 [32];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  NVar1 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,(PUCHAR)&local_38,0x20,2);
  if (NVar1 < 0) {
    mi_log_warning("unable to use secure randomness\n");
    uVar2 = mi_page_stats(0);
    if (uVar2 == 0) {
      uVar2 = 0x11;
    }
    uVar2 = (uVar2 >> 0x1e ^ uVar2) * -0x40a7b892e31b1a47;
    uVar2 = (uVar2 >> 0x1b ^ uVar2) * -0x6b2fb644ecceee15;
    uVar2 = uVar2 >> 0x1f ^ uVar2;
    local_38 = (undefined4)uVar2;
    if (uVar2 == 0) {
      uVar2 = 0x11;
    }
    uVar2 = (uVar2 >> 0x1e ^ uVar2) * -0x40a7b892e31b1a47;
    uVar2 = (uVar2 >> 0x1b ^ uVar2) * -0x6b2fb644ecceee15;
    uVar2 = uVar2 >> 0x1f ^ uVar2;
    local_34 = (undefined4)uVar2;
    if (uVar2 == 0) {
      uVar2 = 0x11;
    }
    uVar2 = (uVar2 >> 0x1e ^ uVar2) * -0x40a7b892e31b1a47;
    uVar2 = (uVar2 >> 0x1b ^ uVar2) * -0x6b2fb644ecceee15;
    uVar2 = uVar2 >> 0x1f ^ uVar2;
    local_30 = (undefined4)uVar2;
    if (uVar2 == 0) {
      uVar2 = 0x11;
    }
    uVar2 = (uVar2 >> 0x1e ^ uVar2) * -0x40a7b892e31b1a47;
    uVar2 = (uVar2 >> 0x1b ^ uVar2) * -0x6b2fb644ecceee15;
    uVar2 = uVar2 >> 0x1f ^ uVar2;
    local_2c = (undefined4)uVar2;
    if (uVar2 == 0) {
      uVar2 = 0x11;
    }
    uVar2 = (uVar2 >> 0x1e ^ uVar2) * -0x40a7b892e31b1a47;
    uVar2 = (uVar2 >> 0x1b ^ uVar2) * -0x6b2fb644ecceee15;
    uVar2 = uVar2 >> 0x1f ^ uVar2;
    local_28 = (undefined4)uVar2;
    if (uVar2 == 0) {
      uVar2 = 0x11;
    }
    uVar2 = (uVar2 >> 0x1e ^ uVar2) * -0x40a7b892e31b1a47;
    uVar2 = (uVar2 >> 0x1b ^ uVar2) * -0x6b2fb644ecceee15;
    uVar2 = uVar2 >> 0x1f ^ uVar2;
    local_24 = (undefined4)uVar2;
    if (uVar2 == 0) {
      uVar2 = 0x11;
    }
    uVar2 = (uVar2 >> 0x1e ^ uVar2) * -0x40a7b892e31b1a47;
    uVar2 = (uVar2 >> 0x1b ^ uVar2) * -0x6b2fb644ecceee15;
    uVar2 = uVar2 >> 0x1f ^ uVar2;
    local_20 = (undefined4)uVar2;
    if (uVar2 == 0) {
      uVar2 = 0x11;
    }
    uVar2 = (uVar2 >> 0x1e ^ uVar2) * -0x40a7b892e31b1a47;
    uVar2 = (uVar2 >> 0x1b ^ uVar2) * -0x6b2fb644ecceee15;
    local_1c = (uint)(uVar2 >> 0x1f) ^ (uint)uVar2;
  }
  mi_page_init(param_1,&local_38,param_1);
  return;
}




// Function: mi_secure_init
// Purpose: Initialize secure random
// Description: Calls mi_secure_random_init for secure random state

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mi_secure_init(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (DAT_180cff408 == 0) {
    DAT_180cff400 = Self;
    DAT_180cff408 = mi_page_stats(mi_secure_init);
    mi_secure_random_init(&DAT_180cff420);
    if (DAT_180cff4a0 < 1) {
      mi_page_free(&DAT_180cff420);
      DAT_180cff4a0 = 0x10;
    }
    uVar1 = (&DAT_180cff460)[0x10 - DAT_180cff4a0];
    (&DAT_180cff460)[0x10 - DAT_180cff4a0] = 0;
    DAT_180cff4a0 = DAT_180cff4a0 + -1;
    if (DAT_180cff4a0 < 1) {
      mi_page_free(&DAT_180cff420);
      DAT_180cff4a0 = 0x10;
    }
    uVar2 = (&DAT_180cff460)[0x10 - DAT_180cff4a0];
    (&DAT_180cff460)[0x10 - DAT_180cff4a0] = 0;
    DAT_180cff4a0 = DAT_180cff4a0 + -1;
    _DAT_180cff410 = CONCAT44(uVar1,uVar2);
    if (DAT_180cff4a0 < 1) {
      mi_page_free(&DAT_180cff420);
      DAT_180cff4a0 = 0x10;
    }
    uVar1 = (&DAT_180cff460)[0x10 - DAT_180cff4a0];
    (&DAT_180cff460)[0x10 - DAT_180cff4a0] = 0;
    DAT_180cff4a0 = DAT_180cff4a0 + -1;
    if (DAT_180cff4a0 < 1) {
      mi_page_free(&DAT_180cff420);
      DAT_180cff4a0 = 0x10;
    }
    uVar2 = (&DAT_180cff460)[0x10 - DAT_180cff4a0];
    (&DAT_180cff460)[0x10 - DAT_180cff4a0] = 0;
    DAT_180cff4a0 = DAT_180cff4a0 + -1;
    _DAT_180cff418 = CONCAT44(uVar1,uVar2);
  }
  return;
}




/* mi_thread_heap_allocate @ 0x18074bfc0 */

ulonglong mi_thread_heap_allocate(void)

{
  undefined8 *_Dst;
  undefined4 uVar1;
  undefined4 uVar2;
  DWORD DVar3;
  BOOL BVar4;
  undefined8 *_Dst_00;
  ulonglong uVar5;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  int iVar6;
  longlong lVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  lVar7 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  puVar10 = (undefined8 *)(lVar7 + 0x10);
  if ((undefined1 *)*puVar10 != &DAT_180adcf00) {
    return CONCAT71((int7)((ulonglong)lVar7 >> 8),1);
  }
  if ((DAT_180cff400 != (void *)0x0) && (DAT_180cff400 != Self)) {
    _Dst_00 = (undefined8 *)mi_os_alloc_aligned2(0x1208);
    if ((_Dst_00 == (undefined8 *)0x0) &&
       (_Dst_00 = (undefined8 *)mi_os_alloc_aligned2(0x1208), _Dst_00 == (undefined8 *)0x0)) {
      uVar5 = mi_log_error(0xc,"unable to allocate thread local heap metadata (%zu bytes)\n",0x1208
                           );
      return uVar5 & 0xffffffffffffff00;
    }
    _Dst = _Dst_00 + 0x17e;
    if (DAT_180d9dc80 == '\0') {
      memcpy(_Dst,&DAT_180addb00,0x618);
      memcpy(_Dst_00,&DAT_180adcf00,0xbf0);
    }
    else {
      puVar8 = &DAT_180addb00;
      puVar9 = _Dst;
      for (lVar7 = 0x618; lVar7 != 0; lVar7 = lVar7 + -1) {
        *(undefined1 *)puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = (undefined8 *)((longlong)puVar9 + 1);
      }
      puVar8 = &DAT_180adcf00;
      puVar9 = _Dst_00;
      for (lVar7 = 0xbf0; lVar7 != 0; lVar7 = lVar7 + -1) {
        *(undefined1 *)puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = (undefined8 *)((longlong)puVar9 + 1);
      }
    }
    puVar9 = _Dst_00 + 0x168;
    _Dst_00[0x164] = Self;
    mi_secure_random_init(puVar9);
    iVar6 = *(int *)(_Dst_00 + 0x178);
    if (iVar6 < 1) {
      mi_page_free(puVar9);
      iVar6 = 0x10;
      *(undefined4 *)(_Dst_00 + 0x178) = 0x10;
    }
    uVar1 = *(undefined4 *)((longlong)_Dst_00 + (longlong)(0x10 - iVar6) * 4 + 0xb80);
    *(undefined4 *)((longlong)_Dst_00 + (longlong)(0x10 - iVar6) * 4 + 0xb80) = 0;
    iVar6 = *(int *)(_Dst_00 + 0x178) + -1;
    *(int *)(_Dst_00 + 0x178) = iVar6;
    if (iVar6 < 1) {
      mi_page_free(puVar9);
      iVar6 = 0x10;
      *(undefined4 *)(_Dst_00 + 0x178) = 0x10;
    }
    uVar2 = *(undefined4 *)((longlong)_Dst_00 + (longlong)(0x10 - iVar6) * 4 + 0xb80);
    *(undefined4 *)((longlong)_Dst_00 + (longlong)(0x10 - iVar6) * 4 + 0xb80) = 0;
    *(int *)(_Dst_00 + 0x178) = *(int *)(_Dst_00 + 0x178) + -1;
    _Dst_00[0x165] = CONCAT44(uVar1,uVar2) | 1;
    iVar6 = *(int *)(_Dst_00 + 0x178);
    if (iVar6 < 1) {
      mi_page_free(puVar9);
      iVar6 = 0x10;
      *(undefined4 *)(_Dst_00 + 0x178) = 0x10;
    }
    uVar1 = *(undefined4 *)((longlong)_Dst_00 + (longlong)(0x10 - iVar6) * 4 + 0xb80);
    *(undefined4 *)((longlong)_Dst_00 + (longlong)(0x10 - iVar6) * 4 + 0xb80) = 0;
    iVar6 = *(int *)(_Dst_00 + 0x178) + -1;
    *(int *)(_Dst_00 + 0x178) = iVar6;
    if (iVar6 < 1) {
      mi_page_free(puVar9);
      iVar6 = 0x10;
      *(undefined4 *)(_Dst_00 + 0x178) = 0x10;
    }
    uVar2 = *(undefined4 *)((longlong)_Dst_00 + (longlong)(0x10 - iVar6) * 4 + 0xb80);
    *(undefined4 *)((longlong)_Dst_00 + (longlong)(0x10 - iVar6) * 4 + 0xb80) = 0;
    *(int *)(_Dst_00 + 0x178) = *(int *)(_Dst_00 + 0x178) + -1;
    _Dst_00[0x166] = CONCAT44(uVar1,uVar2);
    iVar6 = *(int *)(_Dst_00 + 0x178);
    if (iVar6 < 1) {
      mi_page_free(puVar9);
      iVar6 = 0x10;
      *(undefined4 *)(_Dst_00 + 0x178) = 0x10;
    }
    uVar1 = *(undefined4 *)((longlong)_Dst_00 + (longlong)(0x10 - iVar6) * 4 + 0xb80);
    *(undefined4 *)((longlong)_Dst_00 + (longlong)(0x10 - iVar6) * 4 + 0xb80) = 0;
    iVar6 = *(int *)(_Dst_00 + 0x178) + -1;
    *(int *)(_Dst_00 + 0x178) = iVar6;
    if (iVar6 < 1) {
      mi_page_free(puVar9);
      iVar6 = 0x10;
      *(undefined4 *)(_Dst_00 + 0x178) = 0x10;
    }
    *puVar10 = _Dst_00;
    uVar2 = *(undefined4 *)((longlong)_Dst_00 + (longlong)(0x10 - iVar6) * 4 + 0xb80);
    *(undefined4 *)((longlong)_Dst_00 + (longlong)(0x10 - iVar6) * 4 + 0xb80) = 0;
    *(int *)(_Dst_00 + 0x178) = *(int *)(_Dst_00 + 0x178) + -1;
    DVar3 = DAT_180d0099c;
    _Dst_00[0x167] = CONCAT44(uVar1,uVar2);
    *_Dst_00 = _Dst;
    _Dst_00[0x180] = _Dst_00;
    _Dst_00[0x181] = _Dst_00;
    _Dst_00[0x1f6] = _Dst_00 + 0x1f7;
    _Dst_00[0x1f8] = _Dst_00 + 0x1f9;
    BVar4 = FlsSetValue(DVar3,_Dst_00);
    _Dst_00[0x1f5] = _Dst_00 + 0x1f9;
    return CONCAT44(extraout_var,BVar4) & 0xffffffffffffff00;
  }
  mi_secure_init();
  DVar3 = DAT_180d0099c;
  *puVar10 = &PTR_DAT_180cfe8e0;
  BVar4 = FlsSetValue(DVar3,&PTR_DAT_180cfe8e0);
  return CONCAT44(extraout_var_00,BVar4) & 0xffffffffffffff00;
}




// Function: mi_process_init_heap
// Purpose: Initialize process heap
// Description: Calls mi_process_init and mi_thread_heap_allocate

void mi_process_init_heap(void)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  bool bVar4;
  
  mi_process_init();
  cVar2 = mi_thread_heap_allocate();
  if (cVar2 == '\0') {
    LOCK();
    UNLOCK();
    lVar3 = DAT_180d9db50;
    do {
      if (DAT_180d9db58 + 1 <= lVar3) break;
      LOCK();
      bVar4 = lVar3 != DAT_180d9db50;
      lVar1 = DAT_180d9db58 + 1;
      if (bVar4) {
        lVar3 = DAT_180d9db50;
        lVar1 = DAT_180d9db50;
      }
      DAT_180d9db50 = lVar1;
      UNLOCK();
    } while (bVar4);
    LOCK();
    DAT_180d9db40 = DAT_180d9db40 + 1;
    UNLOCK();
    DAT_180d9db58 = DAT_180d9db58 + 1;
  }
  return;
}




// Function: mi_segment_free
// Purpose: Free mimalloc segment
// Description: Uses memset, calls mi_munmap to release segment

undefined8 * mi_segment_free(undefined8 *param_1)

{
  undefined **ppuVar1;
  longlong lVar2;
  undefined **ppuVar3;
  DWORD dwFlsIndex;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined **ppuVar8;
  undefined8 *_Dst;
  bool bVar9;
  
  dwFlsIndex = DAT_180d0099c;
  LOCK();
  lVar2 = DAT_180d9db58 + -1;
  UNLOCK();
  lVar5 = DAT_180d9db50;
  do {
    if (DAT_180d9db58 + -1 <= lVar5) break;
    LOCK();
    bVar9 = lVar5 != DAT_180d9db50;
    lVar4 = DAT_180d9db58 + -1;
    if (bVar9) {
      lVar5 = DAT_180d9db50;
      lVar4 = DAT_180d9db50;
    }
    DAT_180d9db50 = lVar4;
    UNLOCK();
  } while (bVar9);
  LOCK();
  lVar5 = (longlong)DAT_180d9db48 + 1;
  UNLOCK();
  puVar6 = DAT_180d9db48;
  DAT_180d9db58 = lVar2;
  if (((void *)param_1[0x164] == Self) && (param_1 != (undefined8 *)&DAT_180adcf00)) {
    if ((DAT_180cff400 == (void *)0x0) || (DAT_180cff400 == Self)) {
      bVar9 = true;
    }
    else {
      bVar9 = false;
    }
    ppuVar8 = (undefined **)&DAT_180adcf00;
    if (bVar9) {
      ppuVar8 = &PTR_DAT_180cfe8e0;
    }
    DAT_180d9db48 = (undefined8 *)lVar5;
    *(undefined ***)
     (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x10) =
         ppuVar8;
    FlsSetValue(dwFlsIndex,ppuVar8);
    puVar6 = (undefined8 *)*param_1;
    ppuVar8 = (undefined **)puVar6[2];
    lVar5 = (longlong)DAT_180d9db48;
    if (ppuVar8 != (undefined **)&DAT_180adcf00) {
      ppuVar3 = *(undefined ***)(*ppuVar8 + 0x18);
      while (ppuVar3 != (undefined **)0x0) {
        ppuVar1 = (undefined **)ppuVar3[0x17c];
        bVar9 = ppuVar3 != ppuVar8;
        ppuVar3 = ppuVar1;
        if (bVar9) {
          mi_arena_free_block_list();
        }
      }
      if (ppuVar8 != &PTR_DAT_180cfe8e0) {
        mi_thread_free_process(ppuVar8,2);
      }
      puVar6 = &DAT_180d9da40;
      _Dst = (undefined8 *)(*ppuVar8 + 0x3d8);
      if (_Dst != &DAT_180d9da40) {
        mem_align_ptr();
        puVar6 = memset(_Dst,0,0x240);
      }
      lVar5 = (longlong)DAT_180d9db48;
      if (ppuVar8 != &PTR_DAT_180cfe8e0) {
        uVar7 = 0x1208;
        if (0x1208 < ~DAT_180d01598) {
          uVar7 = DAT_180d01598 + 0x1207;
          if ((DAT_180d01598 & DAT_180d01598 - 1) == 0) {
            uVar7 = ~(DAT_180d01598 - 1) & uVar7;
          }
          else {
            uVar7 = uVar7 - uVar7 % DAT_180d01598;
          }
        }
        puVar6 = (undefined8 *)mi_munmap(ppuVar8,uVar7,1);
        lVar5 = (longlong)DAT_180d9db48;
      }
    }
  }
  DAT_180d9db48 = (undefined8 *)lVar5;
  return puVar6;
}




// Function: mi_segment_init
// Purpose: Initialize mimalloc segment
// Description: Initializes a mimalloc segment

void mi_segment_init(PVOID param_1)

{
  *(PVOID *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x10)
       = param_1;
                    /* WARNING: Could not recover jumptable at 0x00018074c536. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  FlsSetValue(DAT_180d0099c,param_1);
  return;
}




/* mi_print_options @ 0x18074c540 */

void mi_print_options(void)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong lVar3;
  
  mi_secure_init();
  DAT_180d015f8 = 0;
  atexit(mi_process_done);
  mi_option_set_callback(&LAB_18074c940);
  lVar3 = 0;
  DAT_180dad5c8 = mi_option_set_string;
  puVar1 = &DAT_180d068c0;
  lVar2 = 0x16;
  do {
    if (puVar1[1] == 0) {
      mi_parse_environment_options(puVar1);
    }
    if (lVar3 != 2) {
      mi_log_message("option \'%s\': %ld\n",*(undefined8 *)(puVar1 + 4),*puVar1);
    }
    lVar3 = lVar3 + 1;
    puVar1 = puVar1 + 6;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  if (DAT_180d06aa4 == 0) {
    mi_parse_environment_options(&DAT_180d06aa0);
  }
  DAT_180d039d8 = (longlong)DAT_180d06aa0;
  if (DAT_180d06abc == 0) {
    mi_parse_environment_options(&DAT_180d06ab8);
  }
  DAT_180d01658 = (longlong)DAT_180d06ab8;
  mi_process_init();
  if (DAT_180d9d98f != '\0') {
    mi_log_message("malloc is redirected.\n");
  }
  return;
}




/* mi_process_init @ 0x18074c640 */

/* WARNING: Removing unreachable block (ram,0x00018074c6d0) */

void mi_process_init(void)

{
  longlong lVar1;
  DWORD dwFlsIndex;
  int iVar2;
  longlong *plVar3;
  _SYSTEM_INFO local_40;
  
  if (DAT_180d9d98e == '\0') {
    DAT_180d9d98e = '\x01';
    if (DAT_180e57f80 == '\0') {
      DAT_180e57f80 = '\x01';
      dwFlsIndex = FlsAlloc((PFLS_CALLBACK_FUNCTION)&LAB_18074c2f0);
      DAT_180d0099c = dwFlsIndex;
      *(undefined ***)
       (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x10) =
           &PTR_DAT_180cfe8e0;
      FlsSetValue(dwFlsIndex,&PTR_DAT_180cfe8e0);
    }
    mi_log_message("process init: 0x%zx\n",Self);
    lVar1 = cpuid_Extended_Feature_Enumeration_info(7);
    DAT_180d9dc80 = (byte)(*(uint *)(lVar1 + 8) >> 4) & 1;
    GetSystemInfo(&local_40);
    if (local_40.dwPageSize != 0) {
      DAT_180d01598 = (ulonglong)local_40.dwPageSize;
    }
    mi_secure_init();
    mi_log_message("secure level: %d\n");
    mi_process_init_heap();
    plVar3 = (longlong *)mi_thread_get_default();
    if ((undefined8 *)(*plVar3 + 0x3d8) != &DAT_180d9da40) {
      memset((undefined8 *)(*plVar3 + 0x3d8),0,0x240);
    }
    memset(&DAT_180d9da40,0,0x240);
    if (DAT_180dad5d0 == 0) {
      DAT_180dad5d0 = mi_os_clock();
    }
    iVar2 = (int)DAT_180d0696c;
    if (iVar2 == 0) {
      mi_parse_environment_options(&DAT_180d06968);
      iVar2 = (int)DAT_180d0696c;
    }
    if (DAT_180d06968 != 0) {
      if (iVar2 == 0) {
        mi_parse_environment_options(&DAT_180d06968);
      }
      mi_arena_reserve((longlong)DAT_180d06968);
    }
    if ((int)DAT_180d06984 == 0) {
      mi_parse_environment_options(&DAT_180d06980);
    }
    if (DAT_180d06980 != 0) {
      if ((int)DAT_180d06984 == 0) {
        mi_parse_environment_options(&DAT_180d06980);
      }
      if (0 < DAT_180d06980) {
        mi_os_reserve((longlong)DAT_180d06980 << 10);
        return;
      }
    }
  }
  return;
}




/* mi_process_done @ 0x18074c810 */

void mi_process_done(void)

{
  longlong *plVar1;
  undefined8 *_Dst;
  
  if (DAT_180d9d98e == '\0') {
    return;
  }
  if (DAT_180e57f81 != '\0') {
    return;
  }
  DAT_180e57f81 = 1;
  FlsSetValue(DAT_180d0099c,(PVOID)0x0);
  FlsFree(DAT_180d0099c);
  mi_thread_free_process(*(undefined8 *)
                 (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                 0x10),1);
  if (DAT_180d068dc == 0) {
    mi_parse_environment_options(&DAT_180d068d8);
  }
  if (DAT_180d068d8 == 0) {
    if (DAT_180d068f4 == 0) {
      mi_parse_environment_options(&DAT_180d068f0);
    }
    if (DAT_180d068f0 == 0) goto LAB_18074c8ec;
  }
  plVar1 = (longlong *)mi_thread_get_default();
  _Dst = (undefined8 *)(*plVar1 + 0x3d8);
  if (_Dst != &DAT_180d9da40) {
    mem_align_ptr();
    memset(_Dst,0,0x240);
  }
  mi_print_heap_stats();
LAB_18074c8ec:
  mi_log_message("process done: 0x%zx\n",DAT_180cff400);
  DAT_180d015f8 = 1;
  return;
}




// Function: mi_option_get
// Purpose: Get mimalloc option
// Description: Calls mi_parse_environment_options to read option value

undefined4 mi_option_get(int param_1)

{
  if ((&DAT_180d068c4)[(longlong)param_1 * 6] == 0) {
    mi_parse_environment_options(&DAT_180d068c0 + (longlong)param_1 * 6);
  }
  return (&DAT_180d068c0)[(longlong)param_1 * 6];
}




// Function: mi_option_set
// Purpose: Set mimalloc option
// Description: Sets a mimalloc option value

void mi_option_set(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined *puVar3;
  longlong lVar4;
  
  uVar1 = DAT_180dad888;
  if ((param_1 != 0) && (DAT_180dad888 < 0x8000)) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (*(char *)(param_1 + lVar2) != '\0');
    if (lVar2 != 0) {
      LOCK();
      UNLOCK();
      uVar1 = DAT_180dad888 + lVar2;
      if (DAT_180dad888 < 0x8000) {
        lVar4 = 0x7fff - DAT_180dad888;
        if (DAT_180dad888 + lVar2 < 0x8000) {
          lVar4 = lVar2;
        }
        puVar3 = &DAT_180da55c0 + DAT_180dad888;
        DAT_180dad888 = DAT_180dad888 + lVar2;
        mem_copy(puVar3,param_1,lVar4);
        return;
      }
    }
  }
  DAT_180dad888 = uVar1;
  return;
}




// Function: mi_option_set_callback
// Purpose: Set option callback
// Description: Registers a callback for option changes

void mi_option_set_callback(code *param_1)

{
  ulonglong uVar1;
  
  LOCK();
  UNLOCK();
  if (DAT_180dad888 < 0x8001) {
    uVar1 = DAT_180dad888;
    if (0x8000 < DAT_180dad888) {
      DAT_180dad888 = DAT_180dad888 + 1;
                    /* WARNING: Subroutine does not return */
      __report_rangecheckfailure();
    }
  }
  else {
    uVar1 = 0x8000;
  }
  DAT_180dad888 = DAT_180dad888 + 1;
  (&DAT_180da55c0)[uVar1] = 0;
  (*param_1)(&DAT_180da55c0,0);
  (&DAT_180da55c0)[uVar1] = 10;
  return;
}




// Function: mi_option_set_string
// Purpose: Set option from string
// Description: Sets a mimalloc option from a string value

void mi_option_set_string(char *param_1,undefined8 param_2)

{
  if (DAT_180d015f8 == '\0') {
    _cputs(param_1);
  }
  mi_option_set(param_1,param_2);
  return;
}




// Function: mi_register_alloc
// Purpose: Register allocation callback
// Description: Registers a callback for memory allocation

void mi_register_alloc(code *param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  undefined8 uVar1;
  code *pcVar2;
  char *pcVar3;
  
  if (((param_1 != (code *)0x0) && (pcVar2 = (code *)__acrt_iob_func(1), param_1 != pcVar2)) &&
     (pcVar2 = (code *)__acrt_iob_func(2), param_1 != pcVar2)) {
    if (param_3 != 0) {
      (*param_1)(param_3,param_2);
    }
    (*param_1)(param_4,param_2);
    return;
  }
  uVar1 = DAT_180db78d0;
  pcVar3 = (char *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   8);
  if (*pcVar3 == '\0') {
    *pcVar3 = '\x01';
    pcVar2 = DAT_180dad5c8;
    if (DAT_180dad5c8 == (code *)0x0) {
      pcVar2 = mi_option_set;
    }
    if (param_3 != 0) {
      (*pcVar2)(param_3,uVar1);
    }
    (*pcVar2)(param_4,uVar1);
    *pcVar3 = '\0';
  }
  return;
}




// Function: mi_register_free
// Purpose: Register free callback
// Description: Registers a callback for memory deallocation

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void mi_register_free(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                  undefined8 param_5)

{
  ulonglong *puVar1;
  char *pcVar2;
  undefined1 auStack_278 [32];
  undefined8 local_258;
  undefined8 local_250;
  undefined1 local_248 [512];
  ulonglong local_48;
  
  if (param_4 != 0) {
    local_48 = DAT_180cfa388 ^ (ulonglong)auStack_278;
    pcVar2 = (char *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                     + 8);
    if (*pcVar2 == '\0') {
      *pcVar2 = '\x01';
      puVar1 = (ulonglong *)get_stdio_options_ptr();
      local_250 = param_5;
      local_258 = 0;
      __stdio_common_vsprintf(*puVar1 | 2,local_248,0x1ff,param_4);
      *pcVar2 = '\0';
      mi_register_alloc(param_1,param_2,param_3,local_248);
    }
  }
  return;
}




// Function: mi_register_realloc
// Purpose: Register realloc callback
// Description: Registers a callback for memory reallocation

void mi_register_realloc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res20;
  
  local_res20 = param_4;
  mi_register_free(param_1,param_2,0,param_3,&local_res20);
  return;
}




/* mi_log_message @ 0x18074cc60 */

void mi_log_message(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if (DAT_180d068f4 == 0) {
    mi_parse_environment_options(&DAT_180d068f0);
  }
  if (DAT_180d068f0 != 0) {
    mi_register_free(0,0,"mimalloc: ",param_1,&local_res10);
  }
  return;
}




/* mi_log_warning @ 0x18074ccc0 */

void mi_log_warning(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  longlong lVar2;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if (DAT_180d068c4 == 0) {
    mi_parse_environment_options(&DAT_180d068c0);
  }
  if (DAT_180d068c0 == 0) {
    if (DAT_180d068f4 == 0) {
      mi_parse_environment_options(&DAT_180d068f0);
    }
    if (DAT_180d068f0 == 0) {
      return;
    }
  }
  LOCK();
  lVar2 = DAT_180dad648 + 1;
  UNLOCK();
  bVar1 = DAT_180dad648 <= DAT_180d01658;
  DAT_180dad648 = lVar2;
  if (bVar1) {
    mi_register_free(0,0,"mimalloc: warning: ",param_1,&local_res10);
  }
  return;
}




/* mi_log_error @ 0x18074cd50 */

void mi_log_error(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  ulonglong uVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  if (DAT_180d068c4 == 0) {
    mi_parse_environment_options(&DAT_180d068c0);
  }
  if (DAT_180d068c0 == 0) {
    if (DAT_180d068f4 == 0) {
      mi_parse_environment_options(&DAT_180d068f0);
    }
    if (DAT_180d068f0 == 0) goto LAB_18074cde4;
  }
  LOCK();
  uVar2 = DAT_180dad890 + 1;
  UNLOCK();
  bVar1 = DAT_180dad890 <= DAT_180d039d8;
  DAT_180dad890 = uVar2;
  if (bVar1) {
    mi_register_free(0,0,"mimalloc: error: ",param_2,&local_res18);
  }
LAB_18074cde4:
  if (DAT_180dad610 != (code *)0x0) {
    (*DAT_180dad610)(param_1,DAT_180dad650);
  }
  return;
}




/* mi_parse_environment_options @ 0x18074ce10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void mi_parse_environment_options(long *param_1)

{
  char cVar1;
  DWORD DVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 auStack_e8 [32];
  char *local_c8 [2];
  char local_b8 [80];
  CHAR local_68;
  char local_67 [79];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  local_b8[0] = '\0';
  strncpy(local_b8,"mimalloc_",0x40);
  local_b8[0x40] = 0;
  strncat(local_b8,*(char **)(param_1 + 4),0x40);
  local_b8[0x40] = 0;
  local_68 = '\0';
  DVar2 = GetEnvironmentVariableA(local_b8,&local_68,0x41);
  if ((ulonglong)DVar2 - 1 < 0x40) {
    uVar7 = 0xffffffffffffffff;
    do {
      uVar6 = uVar7 + 1;
      pcVar5 = local_67 + uVar7;
      uVar7 = uVar6;
    } while (*pcVar5 != '\0');
    if (0x40 < uVar6) {
      uVar6 = 0x40;
    }
    uVar7 = 0;
    if (uVar6 != 0) {
      do {
        iVar3 = toupper((int)(&local_68)[uVar7]);
        local_b8[uVar7] = (char)iVar3;
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar6);
    }
    if (0x40 < uVar6) {
                    /* WARNING: Subroutine does not return */
      __report_rangecheckfailure();
    }
    local_b8[uVar6] = '\0';
    if ((local_b8[0] == '\0') || (pcVar5 = strstr("1;TRUE;YES;ON",local_b8), pcVar5 != (char *)0x0))
    {
      *param_1 = 1;
    }
    else {
      pcVar5 = strstr("0;FALSE;NO;OFF",local_b8);
      if (pcVar5 == (char *)0x0) {
        local_c8[0] = local_b8;
        lVar4 = strtol(local_b8,local_c8,10);
        if (param_1[2] == 8) {
          cVar1 = *local_c8[0];
          if (cVar1 == 'K') {
            local_c8[0] = local_c8[0] + 1;
          }
          else if (cVar1 == 'M') {
            lVar4 = lVar4 << 10;
            local_c8[0] = local_c8[0] + 1;
          }
          else if (cVar1 == 'G') {
            lVar4 = lVar4 << 0x14;
            local_c8[0] = local_c8[0] + 1;
          }
          else {
            lVar4 = (long)((longlong)lVar4 + 0x3ffU >> 10);
          }
          if (*local_c8[0] == 'B') {
            local_c8[0] = local_c8[0] + 1;
          }
        }
        if (*local_c8[0] != '\0') {
          mi_log_warning("environment option mimalloc_%s has an invalid value: %s\n",
                        *(undefined8 *)(param_1 + 4),local_b8);
          param_1[1] = 1;
          return;
        }
        *param_1 = lVar4;
      }
      else {
        *param_1 = 0;
      }
    }
    param_1[1] = 2;
  }
  else if (DAT_180d015f8 == '\0') {
    param_1[1] = 1;
  }
  return;
}




// Function: dvec_equal
// Purpose: Compare dynamic vectors
// Description: Compares two float vector pairs for equality

bool dvec_equal(float *param_1,float *param_2,float *param_3,float *param_4)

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
  
  fVar13 = DAT_180b27598;
  fVar1 = param_3[4];
  fVar2 = param_2[6];
  fVar3 = param_4[6];
  fVar4 = param_3[5];
  fVar5 = param_4[5];
  fVar6 = param_3[6];
  fVar19 = fVar4 * fVar3 - fVar6 * fVar5;
  fVar7 = param_4[4];
  fVar20 = fVar7 * fVar6 - fVar1 * fVar3;
  fVar21 = fVar1 * fVar5 - fVar7 * fVar4;
  fVar14 = fVar20 * param_2[5] + fVar19 * param_2[4] + fVar21 * fVar2;
  if (fVar14 != 0.0) {
    fVar18 = param_2[5] * param_2[1] + param_2[4] * *param_2 + fVar2 * param_2[2];
    fVar15 = DAT_180b26e1c / fVar14;
    fVar8 = param_2[4];
    fVar16 = fVar4 * param_3[1] + fVar1 * *param_3 + fVar6 * param_3[2];
    fVar17 = fVar5 * param_4[1] + fVar7 * *param_4 + fVar3 * param_4[2];
    fVar1 = param_2[5];
    fVar9 = param_2[6];
    fVar10 = param_3[4];
    fVar11 = param_2[4];
    fVar12 = param_3[4];
    *param_1 = ((fVar2 * fVar5 - param_2[5] * fVar3) * fVar16 + fVar18 * fVar19 +
               (param_2[5] * fVar6 - param_2[6] * fVar4) * fVar17) * fVar15;
    param_1[1] = ((fVar8 * fVar3 - fVar9 * fVar7) * fVar16 + fVar18 * fVar20 +
                 (fVar9 * fVar10 - fVar11 * fVar6) * fVar17) * fVar15;
    param_1[2] = ((fVar1 * fVar7 - fVar11 * fVar5) * fVar16 + fVar18 * fVar21 +
                 (fVar11 * fVar4 - fVar1 * fVar12) * fVar17) * fVar15;
    param_1[3] = fVar13;
  }
  return fVar14 != 0.0;
}




// Function: dvec_assign
// Purpose: Assign dynamic vector
// Description: Assigns one dynamic vector to another

void dvec_assign(longlong param_1,longlong param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = "";
  if (*(char **)(param_1 + 8) != (char *)0x0) {
    pcVar2 = *(char **)(param_1 + 8);
  }
  pcVar2 = strrchr(pcVar2,0x5c);
  pcVar3 = "";
  if (*(char **)(param_1 + 8) != (char *)0x0) {
    pcVar3 = *(char **)(param_1 + 8);
  }
  pcVar3 = strrchr(pcVar3,0x5c);
  if (pcVar2 == (char *)0x0) {
    if (pcVar3 == (char *)0x0) {
      pcVar2 = "";
      if (*(char **)(param_1 + 8) != (char *)0x0) {
        pcVar2 = *(char **)(param_1 + 8);
      }
      param_2 = param_2 - (longlong)pcVar2;
      do {
        cVar1 = *pcVar2;
        pcVar2[param_2] = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
    }
    else {
      pcVar3 = pcVar3 + 1;
      param_2 = param_2 - (longlong)pcVar3;
      do {
        cVar1 = *pcVar3;
        pcVar3[param_2] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
  }
  else if (pcVar3 == (char *)0x0) {
    pcVar2 = pcVar2 + 1;
    param_2 = param_2 - (longlong)pcVar2;
    do {
      cVar1 = *pcVar2;
      pcVar2[param_2] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
  }
  else if (pcVar3 < pcVar2) {
    pcVar2 = pcVar2 + 1;
    param_2 = param_2 - (longlong)pcVar2;
    do {
      cVar1 = *pcVar2;
      pcVar2[param_2] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
  }
  else {
    pcVar3 = pcVar3 + 1;
    param_2 = param_2 - (longlong)pcVar3;
    do {
      cVar1 = *pcVar3;
      pcVar3[param_2] = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  return;
}




// Function: dvec_swap
// Purpose: Swap dynamic vectors
// Description: Swaps two dynamic vectors

void dvec_swap(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  crash_dump_thread(param_1,DAT_180da54e0,param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: dvec_length
// Purpose: Get vector length
// Description: Returns the length of a dynamic vector

longlong dvec_length(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  FUN_180722f70();
  FUN_180722f70(param_1 + 0x20,param_2 + 0x20);
  *(undefined1 *)(param_1 + 0x40) = *(undefined1 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  FUN_180722f70(param_1 + 0x58,param_2 + 0x58);
  FUN_180722f70(param_1 + 0x78,param_2 + 0x78);
  uVar1 = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
  *(undefined8 *)(param_1 + 0xa0) = uVar1;
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0xac);
  return param_1;
}




// Function: dvec_resize
// Purpose: Resize dynamic vector
// Description: Resizes a dynamic vector to new length

ulonglong dvec_resize(longlong param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  int *piVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  uint *puVar10;
  
  lVar5 = *(int *)(param_3 + 0x3c) + param_2;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(lVar5 + 0x50);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(lVar5 + 8);
  if ((*(ushort *)(lVar5 + 0x16) & 0x200) != 0) {
    *(undefined1 *)(param_1 + 0x40) = 1;
  }
  uVar8 = (ulonglong)*(uint *)(lVar5 + 0xbc);
  uVar4 = uVar8 * 0x2492492492492493;
  uVar7 = (uint)((uVar8 - uVar8 / 7 >> 1) + uVar8 / 7 >> 4);
  if (uVar7 == 0) {
LAB_18074d584:
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    uVar9 = 0;
    if (uVar7 != 0) {
      piVar6 = (int *)((ulonglong)*(uint *)(lVar5 + 0xb8) + 0xc + param_2);
      do {
        if ((piVar6[1] != 0) && (*piVar6 == 2)) {
          puVar10 = (uint *)((ulonglong)(uint)piVar6[2] + param_2);
          if (*puVar10 != 0x53445352) goto LAB_18074d584;
          *(uint *)(param_1 + 0xac) = puVar10[5];
          (**(code **)(*(longlong *)(param_1 + 0x78) + 0x10))
                    ((longlong *)(param_1 + 0x78),puVar10 + 6);
          uVar4 = (ulonglong)*puVar10;
          *(uint *)(param_1 + 0xa8) = *puVar10;
          uVar1 = puVar10[2];
          uVar2 = puVar10[3];
          uVar3 = puVar10[4];
          *(uint *)(param_1 + 0x98) = puVar10[1];
          *(uint *)(param_1 + 0x9c) = uVar1;
          *(uint *)(param_1 + 0xa0) = uVar2;
          *(uint *)(param_1 + 0xa4) = uVar3;
        }
        uVar9 = uVar9 + 1;
        piVar6 = piVar6 + 7;
      } while (uVar9 < uVar7);
    }
    uVar4 = CONCAT71((int7)(uVar4 >> 8),1);
  }
  return uVar4;
}




// Function: crash_memcpy_safe
// Purpose: Safe memory copy for crash dumps
// Description: Uses memcpy, calls crash_handle_exception and crash_write_memory_dump_core

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

HMODULE crash_memcpy_safe(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  HMODULE pHVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  LPCSTR lpLibFileName;
  undefined8 *puVar6;
  undefined1 auStack_238 [32];
  HMODULE *local_218;
  HMODULE local_208;
  undefined8 local_200;
  undefined1 local_1f8 [16];
  longlong local_1e8 [5];
  undefined1 *local_1c0;
  uint local_1b8;
  uint local_1b0;
  undefined4 local_1ac;
  HMODULE local_1a0;
  undefined1 local_138 [272];
  ulonglong local_28;
  
  local_200 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  lpLibFileName = "";
  if (*(LPCSTR *)(param_1 + 8) != (LPCSTR)0x0) {
    lpLibFileName = *(LPCSTR *)(param_1 + 8);
  }
  pHVar3 = LoadLibraryA(lpLibFileName);
  if (pHVar3 == (HMODULE)0x0) {
    return (HMODULE)0x0;
  }
  puVar6 = &DAT_180da54d0;
  puVar4 = DAT_180da54e0;
  if (DAT_180da54e0 != (undefined8 *)0x0) {
    do {
      if ((HMODULE)puVar4[4] < pHVar3) {
        puVar5 = (undefined8 *)*puVar4;
      }
      else {
        puVar5 = (undefined8 *)puVar4[1];
        puVar6 = puVar4;
      }
      puVar4 = puVar5;
    } while (puVar5 != (undefined8 *)0x0);
    if ((puVar6 != &DAT_180da54d0) && ((HMODULE)puVar6[4] <= pHVar3)) {
      return pHVar3;
    }
  }
  local_208 = pHVar3;
  dvec_assign(param_1,local_138);
  FUN_180739160(local_1e8);
  local_1a0 = pHVar3;
  (**(code **)(local_1e8[0] + 0x10))(local_1e8,local_138);
  uVar1 = *(uint *)(param_1 + 0x10);
  if ((*(longlong *)(param_1 + 8) != 0) && (uVar1 != 0)) {
    uVar2 = uVar1 + 1;
    if (local_1c0 == (undefined1 *)0x0) {
      if ((int)uVar2 < 0x10) {
        uVar2 = 0x10;
      }
      local_1c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar2,0x13);
      *local_1c0 = 0;
    }
    else {
      if (uVar2 <= local_1b0) goto LAB_18074d6ef;
      local_218 = (HMODULE *)CONCAT71(local_218._1_7_,0x13);
      local_1c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_1c0,uVar2,0x10);
    }
    local_1b0 = mi_page_get_heap(local_1c0);
  }
LAB_18074d6ef:
  if (uVar1 != 0) {
    memcpy(local_1c0,*(void **)(param_1 + 8),(ulonglong)uVar1);
  }
  if (local_1c0 != (undefined1 *)0x0) {
    local_1c0[uVar1] = 0;
  }
  local_1ac = *(undefined4 *)(param_1 + 0x1c);
  local_1b8 = uVar1;
  if ((short)local_1a0->unused == 0x5a4d) {
    dvec_resize(local_1e8,local_1a0,local_1a0);
  }
  puVar6 = &DAT_180da54d0;
  puVar4 = DAT_180da54e0;
  while (puVar4 != (undefined8 *)0x0) {
    if ((HMODULE)puVar4[4] < pHVar3) {
      puVar4 = (undefined8 *)*puVar4;
    }
    else {
      puVar6 = puVar4;
      puVar4 = (undefined8 *)puVar4[1];
    }
  }
  if ((puVar6 == &DAT_180da54d0) || (pHVar3 < (HMODULE)puVar6[4])) {
    local_218 = &local_208;
    puVar6 = (undefined8 *)crash_dump_module(puVar6,local_1f8);
    puVar6 = (undefined8 *)*puVar6;
  }
  dvec_length(puVar6 + 5,local_1e8);
  FUN_180739480(local_1e8);
  return pHVar3;
}




// Function: crash_write_dump
// Purpose: Write crash dump
// Description: Uses CloseHandle, GetLastError, memcpy, memset, calls crash_write_memory_dump_core

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 crash_write_dump(void)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  HMODULE Process;
  HANDLE hObject;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  undefined1 *puVar12;
  undefined1 auStack_3c8 [32];
  ulonglong *local_3a8;
  undefined ***local_398;
  undefined **local_390;
  undefined1 *local_388;
  int local_380;
  undefined8 local_378;
  undefined **local_370;
  undefined1 *local_368;
  int local_360;
  undefined8 local_358;
  ulonglong local_350;
  undefined8 local_348;
  undefined *local_340;
  undefined1 local_338 [16];
  undefined4 local_328;
  undefined1 local_324 [20];
  short *local_310;
  ulonglong local_300;
  char local_2f8 [256];
  char local_1f8 [272];
  undefined **local_e8;
  undefined1 *local_e0;
  uint local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  undefined1 *local_c0;
  uint local_b8;
  undefined8 local_b0;
  undefined1 local_a8;
  undefined4 local_a4;
  short *local_a0;
  undefined4 local_98;
  undefined **local_90;
  void *local_88;
  uint local_80;
  undefined8 local_78;
  undefined **local_70;
  void *local_68;
  uint local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  ulonglong local_38;
  
  local_348 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_3c8;
  local_340 = &DAT_180da5480;
  iVar1 = _Mtx_lock(&DAT_180da5480);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  Process = GetModuleHandleA((LPCSTR)0x0);
  GetProcessId(Process);
  hObject = (HANDLE)CreateToolhelp32Snapshot(0x18);
  while (hObject == (HANDLE)0xffffffffffffffff) {
    DVar2 = GetLastError();
    if (DVar2 != 0x18) {
      uVar9 = 0;
      goto LAB_18074dfbf;
    }
    hObject = (HANDLE)CreateToolhelp32Snapshot(0x18);
  }
  memset(local_324,0,0x234);
  local_328 = 0x238;
  Module32First(hObject,&local_328);
  puVar12 = (undefined1 *)0x0;
  do {
    uVar11 = local_300;
    local_350 = local_300;
    puVar4 = &DAT_180da54d0;
    puVar6 = DAT_180da54e0;
    if (DAT_180da54e0 == (undefined8 *)0x0) {
LAB_18074d8f1:
      puVar4 = &DAT_180da54d0;
    }
    else {
      do {
        if ((ulonglong)puVar6[4] < local_300) {
          puVar7 = (undefined8 *)*puVar6;
        }
        else {
          puVar7 = (undefined8 *)puVar6[1];
          puVar4 = puVar6;
        }
        puVar6 = puVar7;
      } while (puVar7 != (undefined8 *)0x0);
      if ((puVar4 == &DAT_180da54d0) || (local_300 < (ulonglong)puVar4[4])) goto LAB_18074d8f1;
    }
    if (puVar4 == &DAT_180da54d0) {
      uVar3 = 0;
      local_e8 = rglVarString::vftable;
      local_d0 = 0;
      local_e0 = (undefined1 *)0x0;
      local_d8 = 0;
      local_c8 = rglVarString::vftable;
      local_b0 = 0;
      local_c0 = (undefined1 *)0x0;
      local_b8 = 0;
      local_90 = rglVarString::vftable;
      local_78 = 0;
      local_88 = (void *)0x0;
      local_80 = 0;
      local_398 = &local_70;
      local_70 = rglVarString::vftable;
      local_58 = 0;
      local_68 = (void *)0x0;
      local_60 = 0;
      (*(code *)rglVarString::vftable[2])(&local_e8,&DAT_180a6d643);
      (*(code *)local_c8[2])(&local_c8,&DAT_180a6d643);
      local_a8 = 0;
      local_a4 = 0;
      local_98 = 0;
      local_a0 = (short *)0x0;
      (*(code *)local_90[2])(&local_90,&DAT_180a6d643);
      (*(code *)local_70[2])(&local_70,&DAT_180a6d643);
      local_40 = 0;
      local_a0 = local_310;
      local_390 = rglVarString::vftable;
      local_378 = 0;
      local_388 = (undefined1 *)0x0;
      local_380 = 0;
      puVar10 = (undefined1 *)0xffffffffffffffff;
      do {
        puVar5 = puVar10;
        puVar10 = puVar5 + 1;
      } while (local_2f8[(longlong)puVar10] != '\0');
      if ((int)puVar10 == 0) {
        local_380 = 0;
        puVar10 = puVar12;
        puVar5 = puVar12;
      }
      else {
        uVar8 = (int)puVar5 + 2;
        uVar3 = uVar8;
        if ((int)uVar8 < 0x10) {
          uVar3 = 0x10;
        }
        puVar5 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
        *puVar5 = 0;
        local_388 = puVar5;
        uVar3 = mi_page_get_heap(puVar5);
        local_378 = CONCAT44(local_378._4_4_,uVar3);
        memcpy(puVar5,local_2f8,(ulonglong)uVar8);
        local_380 = (int)puVar10;
      }
      if (local_e0 != (undefined1 *)0x0) {
        mi_page_reset();
      }
      local_d8 = (uint)puVar10;
      local_e0 = puVar5;
      local_d0 = (ulonglong)uVar3;
      local_380 = 0;
      local_388 = (undefined1 *)0x0;
      local_378 = 0;
      local_390 = rglString_base::vftable;
      local_370 = rglVarString::vftable;
      uVar3 = 0;
      local_358 = 0;
      local_368 = (undefined1 *)0x0;
      local_360 = 0;
      puVar10 = (undefined1 *)0xffffffffffffffff;
      do {
        puVar5 = puVar10;
        puVar10 = puVar5 + 1;
      } while (local_1f8[(longlong)puVar10] != '\0');
      if ((int)puVar10 == 0) {
        local_360 = 0;
        puVar10 = puVar12;
        puVar5 = puVar12;
      }
      else {
        uVar8 = (int)puVar5 + 2;
        uVar3 = uVar8;
        if ((int)uVar8 < 0x10) {
          uVar3 = 0x10;
        }
        puVar5 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
        *puVar5 = 0;
        local_368 = puVar5;
        uVar3 = mi_page_get_heap(puVar5);
        local_358 = CONCAT44(local_358._4_4_,uVar3);
        memcpy(puVar5,local_1f8,(ulonglong)uVar8);
        local_360 = (int)puVar10;
      }
      if (local_c0 != (undefined1 *)0x0) {
        mi_page_reset();
      }
      local_b8 = (uint)puVar10;
      local_b0 = (ulonglong)uVar3;
      local_360 = 0;
      local_368 = (undefined1 *)0x0;
      local_358 = 0;
      local_370 = rglString_base::vftable;
      local_c0 = puVar5;
      if (*local_a0 == 0x5a4d) {
        dvec_resize(&local_e8,local_a0,local_a0);
      }
      puVar6 = &DAT_180da54d0;
      puVar4 = DAT_180da54e0;
      while (puVar4 != (undefined8 *)0x0) {
        if ((ulonglong)puVar4[4] < uVar11) {
          puVar4 = (undefined8 *)*puVar4;
        }
        else {
          puVar6 = puVar4;
          puVar4 = (undefined8 *)puVar4[1];
        }
      }
      if ((puVar6 == &DAT_180da54d0) || (uVar11 < (ulonglong)puVar6[4])) {
        local_3a8 = &local_350;
        puVar6 = (undefined8 *)crash_dump_module(local_3a8,local_338);
        puVar6 = (undefined8 *)*puVar6;
      }
      uVar3 = local_d8;
      uVar11 = (ulonglong)local_d8;
      if (local_e0 != (undefined1 *)0x0) {
        FUN_180722b50(puVar6 + 5,uVar11);
      }
      if (uVar3 != 0) {
        memcpy((void *)puVar6[6],local_e0,uVar11);
      }
      uVar8 = local_b8;
      *(uint *)(puVar6 + 7) = uVar3;
      if (puVar6[6] != 0) {
        *(undefined1 *)(uVar11 + puVar6[6]) = 0;
      }
      *(undefined4 *)((longlong)puVar6 + 0x44) = local_d0._4_4_;
      uVar11 = (ulonglong)local_b8;
      if (local_c0 != (undefined1 *)0x0) {
        FUN_180722b50(puVar6 + 9,uVar11);
      }
      if (uVar8 != 0) {
        memcpy((void *)puVar6[10],local_c0,uVar11);
      }
      uVar3 = local_80;
      *(uint *)(puVar6 + 0xb) = uVar8;
      if (puVar6[10] != 0) {
        *(undefined1 *)(uVar11 + puVar6[10]) = 0;
      }
      *(undefined4 *)((longlong)puVar6 + 100) = local_b0._4_4_;
      *(undefined1 *)(puVar6 + 0xd) = local_a8;
      *(undefined4 *)((longlong)puVar6 + 0x6c) = local_a4;
      puVar6[0xe] = local_a0;
      *(undefined4 *)(puVar6 + 0xf) = local_98;
      uVar11 = (ulonglong)local_80;
      if (local_88 != (void *)0x0) {
        FUN_180722b50(puVar6 + 0x10,uVar11);
      }
      if (uVar3 != 0) {
        memcpy((void *)puVar6[0x11],local_88,uVar11);
      }
      uVar8 = local_60;
      *(uint *)(puVar6 + 0x12) = uVar3;
      if (puVar6[0x11] != 0) {
        *(undefined1 *)(uVar11 + puVar6[0x11]) = 0;
      }
      *(undefined4 *)((longlong)puVar6 + 0x9c) = local_78._4_4_;
      uVar11 = (ulonglong)local_60;
      if (local_68 != (void *)0x0) {
        FUN_180722b50(puVar6 + 0x14,uVar11);
      }
      if (uVar8 != 0) {
        memcpy((void *)puVar6[0x15],local_68,uVar11);
      }
      *(uint *)(puVar6 + 0x16) = uVar8;
      if (puVar6[0x15] != 0) {
        *(undefined1 *)(uVar11 + puVar6[0x15]) = 0;
      }
      *(undefined4 *)((longlong)puVar6 + 0xbc) = local_58._4_4_;
      *(undefined4 *)(puVar6 + 0x18) = local_50;
      *(undefined4 *)((longlong)puVar6 + 0xc4) = uStack_4c;
      *(undefined4 *)(puVar6 + 0x19) = uStack_48;
      *(undefined4 *)((longlong)puVar6 + 0xcc) = uStack_44;
      *(undefined4 *)(puVar6 + 0x1a) = (undefined4)local_40;
      *(undefined4 *)((longlong)puVar6 + 0xd4) = local_40._4_4_;
      local_398 = &local_70;
      local_70 = rglVarString::vftable;
      if (local_68 != (void *)0x0) {
        mi_page_reset();
      }
      local_68 = (void *)0x0;
      local_58 = local_58 & 0xffffffff00000000;
      local_70 = rglString_base::vftable;
      local_398 = &local_90;
      local_90 = rglVarString::vftable;
      if (local_88 != (void *)0x0) {
        mi_page_reset();
      }
      local_88 = (void *)0x0;
      local_78 = local_78 & 0xffffffff00000000;
      local_90 = rglString_base::vftable;
      local_398 = &local_c8;
      local_c8 = rglVarString::vftable;
      if (local_c0 != (undefined1 *)0x0) {
        mi_page_reset();
      }
      local_c0 = (undefined1 *)0x0;
      local_b0 = local_b0 & 0xffffffff00000000;
      local_c8 = rglString_base::vftable;
      local_398 = &local_e8;
      local_e8 = rglVarString::vftable;
      if (local_e0 != (undefined1 *)0x0) {
        mi_page_reset();
      }
      local_e0 = (undefined1 *)0x0;
      local_d0 = local_d0 & 0xffffffff00000000;
      local_e8 = rglString_base::vftable;
    }
    iVar1 = Module32Next(hObject,&local_328);
    if (iVar1 != 1) {
      CloseHandle(hObject);
      uVar9 = 1;
LAB_18074dfbf:
      iVar1 = _Mtx_unlock(&DAT_180da5480);
      if (iVar1 != 0) {
        std::_Throw_C_error(iVar1);
      }
      return uVar9;
    }
  } while( true );
}




// Function: crash_dump_context
// Purpose: Set crash dump context
// Description: Sets up context for crash dump generation

void crash_dump_context(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  crash_dump_thread(param_1,DAT_180da54e0,param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: crash_dump_thread
// Purpose: Dump thread state
// Description: Writes thread state to crash dump

void crash_dump_thread(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      crash_dump_thread(&DAT_180da54d0,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      FUN_180739480(param_2 + 5);
      mi_page_reset(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




// Function: crash_dump_module
// Purpose: Dump module info
// Description: Calls crash_write_memory_dump_core to write module info

undefined8 *
crash_dump_module(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             ulonglong *param_5)

{
  longlong *plVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  bool bVar6;
  
  if ((param_4 == DAT_180da54d0) || ((longlong **)param_4 == &DAT_180da54d0)) {
    if ((DAT_180da54f0 != 0) && (param_4 = DAT_180da54d0, (ulonglong)DAT_180da54d0[4] < *param_5))
    goto LAB_18074e13c;
  }
  else {
    plVar1 = (longlong *)FUN_180772760(param_4);
    if (((ulonglong)param_4[4] < *param_5) && (*param_5 < (ulonglong)plVar1[4])) {
      if (*param_4 != 0) {
        param_4 = plVar1;
      }
LAB_18074e13c:
      if (param_4 != (longlong *)0x0) {
        crash_dump_memory();
        return param_2;
      }
    }
  }
  puVar4 = &DAT_180da54d0;
  bVar6 = true;
  if (DAT_180da54e0 != (undefined8 *)0x0) {
    puVar2 = DAT_180da54e0;
    do {
      puVar4 = puVar2;
      bVar6 = *param_5 < (ulonglong)puVar4[4];
      if (bVar6) {
        puVar2 = (undefined8 *)puVar4[1];
      }
      else {
        puVar2 = (undefined8 *)*puVar4;
      }
    } while (puVar2 != (undefined8 *)0x0);
  }
  puVar2 = puVar4;
  if (bVar6) {
    if (puVar4 != DAT_180da54d8) {
      puVar2 = (undefined8 *)FUN_180772390(puVar4);
      goto LAB_18074e1a7;
    }
    uVar3 = *param_5;
  }
  else {
LAB_18074e1a7:
    uVar3 = *param_5;
    if (uVar3 <= (ulonglong)puVar2[4]) goto LAB_18074e216;
  }
  if (((longlong **)puVar4 == &DAT_180da54d0) || (uVar3 < (ulonglong)puVar4[4])) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  puVar2 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0xd8,DAT_180da54f8);
  puVar2[4] = *param_5;
  FUN_180739160(puVar2 + 5);
  FUN_1807727b0(puVar2,puVar4,&DAT_180da54d0,uVar5);
  DAT_180da54f0 = DAT_180da54f0 + 1;
LAB_18074e216:
  *param_2 = puVar2;
  return param_2;
}




// Function: crash_dump_memory
// Purpose: Dump memory region
// Description: Calls crash_write_memory_dump_core to write memory region

longlong *
crash_dump_memory(undefined8 param_1,longlong *param_2,undefined8 *param_3,undefined8 param_4,
             ulonglong *param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if ((((char)param_4 == '\0') && (param_3 != &DAT_180da54d0)) &&
     ((ulonglong)param_3[4] <= *param_5)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0xd8,DAT_180da54f8,param_4,0xfffffffffffffffe);
  *(ulonglong *)(lVar1 + 0x20) = *param_5;
  FUN_180739160(lVar1 + 0x28);
  FUN_1807727b0(lVar1,param_3,&DAT_180da54d0,uVar2);
  DAT_180da54f0 = DAT_180da54f0 + 1;
  *param_2 = lVar1;
  return param_2;
}




// Function: crash_dump_finalize
// Purpose: Finalize crash dump
// Description: Finalizes and closes the crash dump

void crash_dump_finalize(longlong param_1)

{
  FUN_180739480(param_1 + 8);
  return;
}




// Function: managed_callbacks_dtor
// Purpose: Destroy managed callbacks
// Description: Destructor for Managed_library_callbacks vftable

void managed_callbacks_dtor(undefined8 *param_1)

{
  *param_1 = Managed_library_callbacks::vftable;
  return;
}




// Function: managed_callbacks_clone
// Purpose: Clone managed callbacks
// Description: Creates a copy of Managed_library_callbacks

undefined8 * managed_callbacks_clone(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = Managed_library_callbacks::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* pass_managed_library_callback_method_pointers @ 0x18074e360 */

void pass_managed_library_callback_method_pointers(undefined8 param_1)

{
                    /* 0x74e360  36  pass_managed_library_callback_method_pointers */
                    /* WARNING: Could not recover jumptable at 0x00018074e36d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_180d9da28 + 0x40))(DAT_180d9da28,param_1);
  return;
}




/* pass_controller_methods @ 0x18074e380 */

void pass_controller_methods(undefined8 param_1)

{
                    /* 0x74e380  34  pass_controller_methods */
  DAT_180d9da20 = param_1;
  return;
}




/* pass_managed_initialize_method_pointer @ 0x18074e390 */

void pass_managed_initialize_method_pointer(undefined8 param_1)

{
                    /* 0x74e390  35  pass_managed_initialize_method_pointer */
  DAT_180d9da18 = param_1;
  return;
}




// Function: managed_callbacks_init
// Purpose: Initialize managed callbacks
// Description: Initializes Managed_library_callbacks data

void * managed_callbacks_init(void *param_1,ulonglong param_2)

{
  ftdn_interface_dtor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: ftdn_interface_dtor
// Purpose: Destroy ftdn interface
// Description: Destructor for ftdnManaged_interface and Managed_library_callbacks

void ftdn_interface_dtor(undefined8 *param_1)

{
  *param_1 = ftdnManaged_interface::vftable;
  DAT_180d9da28 = 0;
  if (param_1[0x2d] != 0) {
    mi_page_reset();
  }
  param_1[1] = Managed_library_callbacks::vftable;
  return;
}




// Function: ftdn_interface_register
// Purpose: Register ftdn callback
// Description: Calls vector_push_back to register a callback

void ftdn_interface_register(longlong param_1,undefined8 param_2)

{
  undefined8 local_res10 [3];
  
  local_res10[0] = param_2;
  vector_push_back(param_1 + 0x168,local_res10);
  return;
}




// Function: ftdn_interface_add_string
// Purpose: Add string to ftdn interface
// Description: Calls vector_push_back with rglString to add a string

void ftdn_interface_add_string(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  longlong *local_res10;
  undefined **local_50;
  undefined1 *local_48;
  undefined4 local_38;
  undefined **local_30;
  undefined1 *local_28;
  
  local_res10 = param_2;
  vector_push_back(param_1 + 0x168,&local_res10,param_3,param_4,0xfffffffffffffffe);
  (**(code **)(*param_2 + 8))(param_2,&local_30);
  (**(code **)(*param_2 + 0x10))(param_2,&local_50);
  puVar2 = &DAT_180a6d643;
  if (local_48 != (undefined1 *)0x0) {
    puVar2 = local_48;
  }
  puVar1 = &DAT_180a6d643;
  if (local_28 != (undefined1 *)0x0) {
    puVar1 = local_28;
  }
  (**(code **)(DAT_180d9da28 + 0xe8))(puVar1,puVar2);
  (**(code **)*param_2)(param_2);
  local_50 = rglVarString::vftable;
  if (local_48 != (undefined1 *)0x0) {
    mi_page_reset();
  }
  local_48 = (undefined1 *)0x0;
  local_38 = 0;
  local_50 = rglString_base::vftable;
  local_30 = rglVarString::vftable;
  if (local_28 != (undefined1 *)0x0) {
    mi_page_reset();
  }
  return;
}




/* ftdn_managed_interface_init @ 0x18074e550 */

void ftdn_managed_interface_init(longlong param_1,longlong param_2,longlong param_3)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  pcVar1 = DAT_180d9da20;
  *(undefined1 *)(param_1 + 0x189) = 1;
  if (pcVar1 == (code *)0x0) {
    FUN_180722280("ftdnManaged_interface::init() failed!");
  }
  else {
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(param_2 + 8);
    }
    puVar3 = &DAT_180a6d643;
    if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(param_3 + 8);
    }
    (*pcVar1)(puVar2,puVar3,DAT_180d9d984,DAT_180cfe2b0);
  }
  if (DAT_180d9da18 == (code *)0x0) {
    FUN_180722320("managed_initialize_method_address is null. Program will crash.");
    if (DAT_180d9da18 == (code *)0x0) {
      FUN_180722280("ftdnManaged_interface::init() failed!");
      goto LAB_18074e5df;
    }
  }
  (*DAT_180d9da18)();
LAB_18074e5df:
  *(longlong *)(param_1 + 0x10) = param_1;
  (**(code **)(param_1 + 0x78))(0,ftdn_register_type_descriptors);
  (**(code **)(param_1 + 0x78))(1,ftdn_register_builtin_types);
  (**(code **)(param_1 + 0x78))(2,ftdn_native_array_dtor);
  (**(code **)(param_1 + 0x78))(3,ftdn_native_array_check);
  (**(code **)(param_1 + 0x78))(4,&LAB_180752c00);
  (**(code **)(param_1 + 0x78))(5,refcounted_addref);
  (**(code **)(param_1 + 0x78))(6,&LAB_180752ce0);
  (**(code **)(param_1 + 0x78))(7,&LAB_180752f60);
  (**(code **)(param_1 + 0x78))(8,ftdn_object_array_push);
  (**(code **)(param_1 + 0x78))(9,ftdn_object_array_set);
  (**(code **)(param_1 + 0x78))(10,&LAB_180752f70);
  (**(code **)(param_1 + 0x78))(0xb,ftdn_object_array_dtor);
  (**(code **)(param_1 + 0x78))(0xc,FUN_180173c70);
  (**(code **)(param_1 + 0x78))(0xd,ftdn_native_array_vftable);
  (**(code **)(param_1 + 0x78))(0xe,&LAB_180752eb0);
  (**(code **)(param_1 + 0x78))(0xf,&LAB_1807530e0);
  (**(code **)(param_1 + 0x78))(0x10,ftdn_object_array_clear);
  (**(code **)(param_1 + 0x78))(0x11,ftdn_object_array_clone);
  (**(code **)(param_1 + 0x78))(0x12,&LAB_1807530d0);
  (**(code **)(param_1 + 0x78))(0x13,ftdn_object_array_at);
  (**(code **)(param_1 + 0x78))(0x14,ftdn_string_dtor);
  (**(code **)(param_1 + 0x78))(0x15,ftdn_string_assign);
  (**(code **)(param_1 + 0x78))(0x16,ftdn_string_copy);
  (**(code **)(param_1 + 0x78))(0x17,ftdn_string_write_dump);
  (**(code **)(param_1 + 0x78))(0x18,object_destructor_delete);
  (**(code **)(param_1 + 0x78))(0x19,&LAB_1807534b0);
  (**(code **)(param_1 + 0x78))(0x1a,FUN_180048420);
  (**(code **)(param_1 + 0x78))(0x1b,_guard_check_icall);
  (**(code **)(param_1 + 0x78))(0x1c,_guard_check_icall);
  (**(code **)(param_1 + 0x78))(0x1d,FUN_180071250);
  (**(code **)(param_1 + 0x78))(0x1e,stub_return_false);
  (**(code **)(param_1 + 0x78))(0x1f,_guard_check_icall);
  (**(code **)(param_1 + 0x78))(0x20,_guard_check_icall);
  (**(code **)(param_1 + 0x80))();
                    /* WARNING: Could not recover jumptable at 0x00018074e7de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x58))();
  return;
}




// Function: ftdn_interface_init
// Purpose: Initialize ftdn interface
// Description: Initializes the ftdn managed interface

void ftdn_interface_init(longlong param_1)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar1 = 0;
  uVar3 = uVar1;
  if (*(longlong *)(param_1 + 0x170) - *(longlong *)(param_1 + 0x168) >> 3 == 0) {
    *(undefined1 *)(param_1 + 0x188) = 1;
    return;
  }
  do {
    (**(code **)**(undefined8 **)(uVar1 + *(longlong *)(param_1 + 0x168)))();
    uVar1 = uVar1 + 8;
    uVar2 = (int)uVar3 + 1;
    uVar3 = (ulonglong)uVar2;
  } while ((ulonglong)(longlong)(int)uVar2 <
           (ulonglong)(*(longlong *)(param_1 + 0x170) - *(longlong *)(param_1 + 0x168) >> 3));
  *(undefined1 *)(param_1 + 0x188) = 1;
  return;
}




// Function: ftdn_interface_get
// Purpose: Get ftdn interface instance
// Description: Returns the ftdn interface singleton

undefined1 ftdn_interface_get(longlong param_1)

{
  return *(undefined1 *)(param_1 + 0x188);
}




// Function: ftdn_interface_shutdown
// Purpose: Shutdown ftdn interface
// Description: Shuts down the ftdn managed interface

void ftdn_interface_shutdown(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018074e890. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x100))();
  return;
}




// Function: ftdn_interface_reset
// Purpose: Reset ftdn interface
// Description: Resets the ftdn managed interface state

void ftdn_interface_reset(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018074e8a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xf0))();
  return;
}




// Function: ftdn_interface_set_param
// Purpose: Set ftdn interface parameter_180880e10
// Description: Sets a parameter_180880e10 on the ftdn interface

void ftdn_interface_set_param(longlong param_1,undefined8 param_2)

{
  switch(*(undefined4 *)(param_1 + 0x18c)) {
  case 0:
    *(undefined8 *)(param_1 + 0x18) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 1:
    *(undefined8 *)(param_1 + 0x20) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 2:
    *(undefined8 *)(param_1 + 0x28) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 3:
    *(undefined8 *)(param_1 + 0x30) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 4:
    *(undefined8 *)(param_1 + 0x38) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 5:
    *(undefined8 *)(param_1 + 0x40) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 6:
    *(undefined8 *)(param_1 + 0x48) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 7:
    *(undefined8 *)(param_1 + 0x50) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 8:
    *(undefined8 *)(param_1 + 0x58) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 9:
    *(undefined8 *)(param_1 + 0x60) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 10:
    *(undefined8 *)(param_1 + 0x68) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0xb:
    *(undefined8 *)(param_1 + 0x70) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0xc:
    *(undefined8 *)(param_1 + 0x78) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0xd:
    *(undefined8 *)(param_1 + 0x80) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0xe:
    *(undefined8 *)(param_1 + 0x88) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0xf:
    *(undefined8 *)(param_1 + 0x90) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x10:
    *(undefined8 *)(param_1 + 0x98) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x11:
    *(undefined8 *)(param_1 + 0xa0) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x12:
    *(undefined8 *)(param_1 + 0xa8) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x13:
    *(undefined8 *)(param_1 + 0xb0) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x14:
    *(undefined8 *)(param_1 + 0xb8) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x15:
    *(undefined8 *)(param_1 + 0xc0) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x16:
    *(undefined8 *)(param_1 + 200) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x17:
    *(undefined8 *)(param_1 + 0xd0) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x18:
    *(undefined8 *)(param_1 + 0xd8) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x19:
    *(undefined8 *)(param_1 + 0xe0) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x1a:
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x1b:
    *(undefined8 *)(param_1 + 0xf0) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x1c:
    *(undefined8 *)(param_1 + 0xf8) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x1d:
    *(undefined8 *)(param_1 + 0x100) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x1e:
    *(undefined8 *)(param_1 + 0x108) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x1f:
    *(undefined8 *)(param_1 + 0x110) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x20:
    *(undefined8 *)(param_1 + 0x118) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x21:
    *(undefined8 *)(param_1 + 0x120) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x22:
    *(undefined8 *)(param_1 + 0x128) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x23:
    *(undefined8 *)(param_1 + 0x130) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x24:
    *(undefined8 *)(param_1 + 0x138) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x25:
    *(undefined8 *)(param_1 + 0x140) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x26:
    *(undefined8 *)(param_1 + 0x148) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x27:
    *(undefined8 *)(param_1 + 0x150) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x28:
    *(undefined8 *)(param_1 + 0x158) = param_2;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    return;
  case 0x29:
    *(undefined8 *)(param_1 + 0x160) = param_2;
  }
  *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
  return;
}




// Function: ftdn_interface_check
// Purpose: Check ftdn interface state
// Description: Validates the ftdn interface state

undefined1 ftdn_interface_check(longlong param_1)

{
  return *(undefined1 *)(param_1 + 0x189);
}




// Function: ftdn_interface_call
// Purpose: Call ftdn interface method
// Description: Invokes a method on the ftdn interface

void ftdn_interface_call(longlong param_1,longlong param_2)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar1 = *(undefined1 **)(param_2 + 8);
  }
                    /* WARNING: Could not recover jumptable at 0x00018074ebd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x120))(puVar1);
  return;
}




// Function: ftdn_interface_invoke
// Purpose: Invoke ftdn interface method
// Description: Invokes a method with parameters on the ftdn interface

undefined8 ftdn_interface_invoke(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  longlong lVar1;
  undefined1 *puVar2;
  
  lVar1 = (**(code **)(param_1 + 0x148))(param_3);
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(lVar1 + 8);
  }
  FUN_180722ca0(param_2,puVar2);
  return param_2;
}




// Function: ftdn_interface_dispatch
// Purpose: Dispatch ftdn interface event
// Description: Dispatches an event with two parameters

void ftdn_interface_dispatch(longlong param_1,undefined4 param_2,undefined4 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00018074ec50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xe0))(param_2,param_3);
  return;
}




/* format_unknown_value @ 0x18074ec60 */

ulonglong format_unknown_value(longlong param_1,longlong param_2,longlong param_3)

{
  ulonglong in_RAX;
  longlong lVar1;
  longlong lVar2;
  undefined1 *puVar3;
  ulonglong uVar4;
  undefined **local_30;
  void *local_28;
  uint local_20;
  undefined4 local_14;
  
  if (*(int *)(param_3 + 0x10) == 0) {
    return in_RAX & 0xffffffffffffff00;
  }
  puVar3 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(param_3 + 8);
  }
  lVar1 = (**(code **)(param_1 + 0xb0))(puVar3);
  puVar3 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(lVar1 + 8);
  }
  FUN_180722ca0(&local_30,puVar3);
  if (local_20 == 7) {
    lVar1 = 0;
    do {
      lVar2 = lVar1 + 1;
      if (*(char *)((longlong)local_28 + lVar1) != "unknown"[lVar1]) goto LAB_18074ecf8;
      lVar1 = lVar2;
    } while (lVar2 != 8);
    uVar4 = 0;
  }
  else {
LAB_18074ecf8:
    if (local_28 != (void *)0x0) {
      FUN_180722b50(param_2,local_20);
    }
    if (local_20 != 0) {
      memcpy(*(void **)(param_2 + 8),local_28,(ulonglong)local_20);
    }
    *(uint *)(param_2 + 0x10) = local_20;
    if (*(longlong *)(param_2 + 8) != 0) {
      *(undefined1 *)((ulonglong)local_20 + *(longlong *)(param_2 + 8)) = 0;
    }
    *(undefined4 *)(param_2 + 0x1c) = local_14;
    uVar4 = 1;
  }
  local_30 = rglVarString::vftable;
  if (local_28 != (void *)0x0) {
    mi_page_reset();
  }
  return uVar4;
}




// Function: ftdn_interface_get_ptr
// Purpose: Get ftdn interface pointer
// Description: Returns a pointer from the ftdn interface

undefined8 ftdn_interface_get_ptr(longlong param_1,longlong param_2)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar1 = *(undefined1 **)(param_2 + 8);
  }
  (**(code **)(param_1 + 0x110))(puVar1);
  return 1;
}




// Function: ftdn_interface_get_data
// Purpose: Get ftdn interface data
// Description: Returns data from the ftdn interface

undefined8 ftdn_interface_get_data(longlong param_1,longlong param_2)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar1 = *(undefined1 **)(param_2 + 8);
  }
  (**(code **)(param_1 + 0x118))(puVar1);
  return 1;
}




// Function: ftdn_interface_get_array
// Purpose: Get ftdn interface array
// Description: Returns an array from the ftdn interface

int * ftdn_interface_get_array(longlong param_1,int *param_2,longlong *param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  uVar5 = 0;
  iVar2 = (**(code **)(param_1 + 0x60))(param_3[1] - *param_3 >> 5);
  *param_2 = iVar2;
  if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(iVar2);
  }
  uVar8 = 1;
  lVar3 = *param_3;
  uVar6 = uVar5;
  if (param_3[1] - lVar3 >> 5 != 0) {
    do {
      puVar1 = *(undefined1 **)(lVar3 + 8 + uVar6);
      puVar7 = &DAT_180a6d643;
      if (puVar1 != (undefined1 *)0x0) {
        puVar7 = puVar1;
      }
      (**(code **)(param_1 + 0x128))(*param_2,uVar5,puVar7,param_4,uVar8,uVar9);
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      lVar3 = *param_3;
      uVar6 = uVar6 + 0x20;
    } while ((ulonglong)(longlong)(int)uVar4 < (ulonglong)(param_3[1] - lVar3 >> 5));
  }
  return param_2;
}




/* get_ftdn_managed_interface @ 0x18074eec0 */

undefined8 get_ftdn_managed_interface(void)

{
                    /* 0x74eec0  33  get_ftdn_managed_interface */
  return DAT_180d9da28;
}




// Function: ftdn_interface_parse
// Purpose: Parse ftdn interface string
// Description: Calls string_split_by_delimiters and crash_write_memory_dump_core

void ftdn_interface_parse(longlong *param_1,longlong param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 *puVar13;
  longlong lVar14;
  undefined8 *puVar15;
  undefined2 local_res10 [4];
  ulonglong local_res18;
  undefined8 local_res20;
  undefined8 *local_98;
  undefined8 *puStack_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined **local_78;
  longlong local_70;
  undefined4 local_60;
  undefined8 *local_58;
  undefined8 *puStack_50;
  undefined8 local_48;
  undefined4 local_40;
  
  if (*(int *)(param_2 + 0x10) != 0) {
    local_98 = (undefined8 *)0x0;
    puStack_90 = (undefined8 *)0x0;
    local_88 = 0;
    local_80 = 3;
    local_res10[0] = 10;
    if (*(longlong *)(param_2 + 8) != 0) {
      string_split_by_delimiters(param_2,&local_98,local_res10);
    }
    uVar9 = (longlong)puStack_90 - (longlong)local_98 >> 5;
    puVar15 = local_98;
    puVar13 = local_98;
    puVar5 = puStack_90;
    if ((int)uVar9 != 0) {
      uVar9 = uVar9 & 0xffffffff;
      do {
        local_58 = (undefined8 *)0x0;
        puStack_50 = (undefined8 *)0x0;
        local_48 = 0;
        local_40 = 3;
        local_res10[0] = 0x40;
        local_res18 = uVar9;
        if (puVar15[1] != 0) {
          string_split_by_delimiters(puVar15,&local_58,local_res10);
        }
        puVar6 = puStack_50;
        puVar5 = local_58;
        puVar13 = local_58;
        if (((longlong)puStack_50 - (longlong)local_58 & 0xffffffffffffffe0U) == 0x60) {
          FUN_180722e70(&local_78,local_58);
          iVar7 = atoi((char *)puVar5[5]);
          iVar8 = atoi((char *)puVar5[9]);
          local_res20 = crash_memcpy_safe(&local_78);
          puVar13 = (undefined8 *)param_1[1];
          if (puVar13 < (undefined8 *)param_1[2]) {
            *puVar13 = local_res20;
            puVar13[1] = (longlong)iVar7;
            puVar13[2] = (longlong)iVar8;
            param_1[1] = param_1[1] + 0x18;
          }
          else {
            lVar14 = *param_1;
            lVar12 = ((longlong)puVar13 - lVar14) / 0x18;
            if (lVar12 == 0) {
              lVar12 = 1;
LAB_18074f05b:
              puVar10 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 0x18,(char)param_1[3]);
              puVar13 = (undefined8 *)param_1[1];
              lVar14 = *param_1;
            }
            else {
              lVar12 = lVar12 * 2;
              if (lVar12 != 0) goto LAB_18074f05b;
              puVar10 = (undefined8 *)0x0;
            }
            lVar11 = ((longlong)puVar13 - lVar14) / 0x18;
            puVar13 = puVar10;
            if (0 < lVar11) {
              do {
                puVar1 = (undefined4 *)((longlong)puVar13 + (lVar14 - (longlong)puVar10));
                uVar2 = puVar1[1];
                uVar3 = puVar1[2];
                uVar4 = puVar1[3];
                *(undefined4 *)puVar13 = *puVar1;
                *(undefined4 *)((longlong)puVar13 + 4) = uVar2;
                *(undefined4 *)(puVar13 + 1) = uVar3;
                *(undefined4 *)((longlong)puVar13 + 0xc) = uVar4;
                puVar13[2] = *(undefined8 *)
                              ((longlong)puVar13 + (lVar14 - (longlong)puVar10) + 0x10);
                lVar11 = lVar11 + -1;
                puVar13 = puVar13 + 3;
              } while (0 < lVar11);
            }
            *puVar13 = local_res20;
            puVar13[1] = (longlong)iVar7;
            puVar13[2] = (longlong)iVar8;
            if (*param_1 != 0) {
              mi_page_reset();
            }
            *param_1 = (longlong)puVar10;
            param_1[1] = (longlong)(puVar13 + 3);
            param_1[2] = (longlong)(puVar10 + lVar12 * 3);
            uVar9 = local_res18;
          }
          local_78 = rglVarString::vftable;
          if (local_70 != 0) {
            mi_page_reset();
          }
          local_70 = 0;
          local_60 = 0;
          local_78 = rglString_base::vftable;
          for (puVar13 = puVar5; puVar13 != puVar6; puVar13 = puVar13 + 4) {
            (**(code **)*puVar13)(puVar13,0);
          }
        }
        else {
          for (; puVar13 != puVar6; puVar13 = puVar13 + 4) {
            (**(code **)*puVar13)(puVar13,0);
          }
        }
        if (puVar5 != (undefined8 *)0x0) {
          mi_page_reset(puVar5);
        }
        puVar15 = puVar15 + 4;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      local_res18 = 0;
      puVar15 = local_98;
      puVar13 = local_98;
      puVar5 = puStack_90;
    }
    for (; puVar10 = puStack_90, puVar6 = local_98, puVar15 != puStack_90; puVar15 = puVar15 + 4) {
      local_98 = puVar13;
      puStack_90 = puVar5;
      (**(code **)*puVar15)(puVar15,0);
      puVar13 = local_98;
      puVar5 = puStack_90;
      puStack_90 = puVar10;
      local_98 = puVar6;
    }
    if (local_98 != (undefined8 *)0x0) {
      local_98 = puVar13;
      puStack_90 = puVar5;
      mi_page_reset(puVar6);
    }
  }
  return;
}




/* guid_to_string_alloc_2 @ 0x18074f1c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void guid_to_string_alloc_2(longlong param_1,undefined8 param_2,undefined1 (*param_3) [16],undefined4 param_4
                  ,undefined8 param_5,undefined8 param_6)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 auStack_2a8 [32];
  uint local_288;
  uint local_280;
  uint local_278;
  uint local_270;
  uint local_268;
  uint local_260;
  uint local_258;
  uint local_250;
  uint local_248;
  uint local_240;
  undefined **local_238;
  longlong local_230;
  uint local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined **local_208;
  undefined1 *local_200;
  int local_1f8;
  undefined1 local_1f0 [72];
  char local_1a8 [48];
  char local_178 [288];
  ulonglong local_58;
  longlong lVar3;
  
  local_218 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_2a8;
  memset(local_178,0,0x118);
  dvec_assign(param_2,local_178);
  local_208 = rglConstString<64>::vftable;
  local_200 = local_1f0;
  local_1f8 = 0;
  local_1f0[0] = 0;
  auVar1 = *param_3;
  local_240 = (uint)auVar1[0xf];
  local_248 = auVar1._14_2_ & 0xff;
  local_250 = auVar1._12_4_ >> 8 & 0xff;
  local_258 = auVar1._12_4_ & 0xff;
  local_260 = auVar1._11_4_ & 0xff;
  local_268 = auVar1._10_4_ & 0xff;
  local_270 = auVar1._9_4_ & 0xff;
  local_278 = (uint)auVar1[8];
  local_280 = (uint)auVar1._6_2_;
  local_288 = (uint)auVar1._4_2_;
  FUN_180722250(local_1a8,0x28,"{%08X%04hX%04hX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX}",
                auVar1._0_8_);
  (*(code *)local_208[3])(&local_208,local_1a8,0x22);
  local_238 = rglVarString::vftable;
  local_220 = 0;
  local_230 = 0;
  local_228 = 0;
  FUN_180722b50(&local_238,1);
  *(undefined2 *)((ulonglong)local_228 + local_230) = DAT_180af08dc;
  local_228 = 1;
  lVar6 = -1;
  do {
    lVar2 = lVar6;
    lVar6 = lVar2 + 1;
  } while (local_178[lVar2 + 1] != '\0');
  if (0 < (int)(lVar2 + 1)) {
    uVar4 = (int)lVar2 + 2;
    FUN_180722b50(&local_238,uVar4);
    memcpy((void *)((ulonglong)local_228 + local_230),local_178,(longlong)(int)uVar4);
    local_228 = uVar4;
  }
  uVar5 = local_228 + 1;
  FUN_180722b50(&local_238,uVar5);
  *(undefined2 *)((ulonglong)local_228 + local_230) = DAT_180b25100;
  uVar4 = uVar5;
  if (0 < local_1f8) {
    uVar4 = uVar5 + local_1f8;
    local_228 = uVar5;
    FUN_180722b50(&local_238,uVar4);
    memcpy((void *)((ulonglong)local_228 + local_230),local_200,(longlong)(local_1f8 + 1));
  }
  uVar5 = uVar4 + 2;
  local_228 = uVar4;
  FUN_180722b50(&local_238,uVar5);
  *(undefined2 *)((ulonglong)local_228 + local_230) = DAT_180b0ff10;
  *(undefined1 *)((undefined2 *)((ulonglong)local_228 + local_230) + 1) = DAT_180b0ff12;
  local_228 = uVar5;
  FUN_180722250(local_1a8,0x20,&DAT_180b2447c,param_4);
  lVar6 = -1;
  do {
    lVar2 = lVar6;
    lVar6 = lVar2 + 1;
  } while (local_1a8[lVar6] != '\0');
  if (0 < (int)lVar6) {
    uVar5 = uVar5 + (int)lVar6;
    FUN_180722b50(&local_238,uVar5);
    memcpy((void *)((ulonglong)local_228 + local_230),local_1a8,(longlong)((int)lVar2 + 2));
    local_228 = uVar5;
  }
  uVar5 = uVar5 + 3;
  FUN_180722b50(&local_238,uVar5);
  *(undefined4 *)((ulonglong)local_228 + local_230) = DAT_180b250f8;
  local_228 = uVar5;
  FUN_180722250(local_1a8,0x20,&DAT_180ae4e14,param_5);
  lVar6 = -1;
  do {
    lVar2 = lVar6;
    lVar6 = lVar2 + 1;
  } while (local_1a8[lVar6] != '\0');
  if (0 < (int)lVar6) {
    uVar5 = uVar5 + (int)lVar6;
    FUN_180722b50(&local_238,uVar5);
    memcpy((void *)((ulonglong)local_228 + local_230),local_1a8,(longlong)((int)lVar2 + 2));
    local_228 = uVar5;
  }
  uVar5 = uVar5 + 1;
  FUN_180722b50(&local_238,uVar5);
  lVar6 = local_230;
  *(undefined2 *)((ulonglong)local_228 + local_230) = DAT_180ae19ec;
  local_228 = uVar5;
  FUN_180722250(local_1a8,0x20,&DAT_180ae4e14,param_6);
  lVar2 = -1;
  do {
    lVar3 = lVar2;
    lVar2 = lVar3 + 1;
  } while (local_1a8[lVar2] != '\0');
  if (0 < (int)lVar2) {
    uVar5 = uVar5 + (int)lVar2;
    FUN_180722b50(&local_238,uVar5);
    lVar6 = local_230;
    memcpy((void *)((ulonglong)local_228 + local_230),local_1a8,(longlong)((int)lVar3 + 2));
    local_228 = uVar5;
  }
  if (*(ulonglong *)(param_1 + 8) < *(ulonglong *)(param_1 + 0x10)) {
    *(ulonglong *)(param_1 + 8) = *(ulonglong *)(param_1 + 8) + 0x20;
    FUN_180722e70();
  }
  else {
    var_string_vector_push_back_b(param_1,&local_238);
    lVar6 = local_230;
  }
  local_238 = rglVarString::vftable;
  if (lVar6 != 0) {
    mi_page_reset(lVar6);
  }
  return;
}




// Function: ftdn_interface_dump
// Purpose: Dump ftdn interface state
// Description: Uses memcpy/memset, calls crash_handle_exception and string_alloc_2

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong ftdn_interface_dump(undefined8 param_1,longlong *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  char *_Dst;
  undefined8 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  undefined1 auStack_de8 [32];
  undefined ***local_dc8;
  undefined8 local_dc0;
  undefined ***local_db8;
  undefined **local_db0;
  char *local_da8;
  undefined4 local_da0;
  ulonglong local_d98;
  undefined **local_d90;
  char *local_d88;
  undefined4 local_d80;
  ulonglong local_d78;
  undefined **local_d70;
  char *local_d68;
  uint local_d60;
  undefined8 local_d58;
  undefined **local_d50;
  char *local_d48;
  undefined4 local_d40;
  ulonglong local_d38;
  longlong *local_d30;
  undefined **local_d28;
  longlong local_d20;
  undefined4 local_d10;
  undefined8 local_d08;
  undefined *local_d00;
  undefined **local_cf8;
  void *local_cf0;
  uint local_ce8;
  undefined8 local_ce0;
  undefined **local_cd8;
  void *local_cd0;
  uint local_cc8;
  undefined8 local_cc0;
  undefined1 local_cb8;
  undefined4 local_cb4;
  undefined8 local_cb0;
  undefined4 local_ca8;
  undefined **local_ca0;
  void *local_c98;
  uint local_c90;
  undefined8 local_c88;
  undefined **local_c80;
  void *local_c78;
  uint local_c70;
  undefined8 local_c68;
  undefined4 local_c60;
  undefined4 uStack_c5c;
  undefined4 uStack_c58;
  undefined4 uStack_c54;
  undefined8 local_c50;
  undefined1 local_c48 [1024];
  undefined1 local_848 [2048];
  ulonglong local_48;
  
  local_d08 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_de8;
  local_d30 = param_2;
  vector_destruct_elements_0x20();
  local_d00 = &DAT_180da5480;
  iVar5 = _Mtx_lock(&DAT_180da5480);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  lVar10 = (param_2[1] - *param_2) / 6 + (param_2[1] - *param_2 >> 0x3f);
  uVar11 = (lVar10 >> 2) - (lVar10 >> 0x3f);
  if ((int)uVar11 != 0) {
    get_symbol_path_environment_vars(&local_d28);
    memset(local_848,0,0x800);
    memset(local_c48,0,0x400);
    if ((int)uVar11 != 0) {
      lVar10 = 0;
      uVar11 = uVar11 & 0xffffffff;
      do {
        local_d50 = rglVarString::vftable;
        local_d38 = 0;
        local_d48 = (char *)0x0;
        local_d40 = 0;
        local_d48 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *local_d48 = '\0';
        uVar6 = mi_page_get_heap(local_d48);
        local_d38 = CONCAT44(local_d38._4_4_,uVar6);
        *(undefined8 *)local_d48 = s_unknown_line_180b25108._0_8_;
        *(undefined4 *)(local_d48 + 8) = s_unknown_line_180b25108._8_4_;
        local_d48[0xc] = s_unknown_line_180b25108[0xc];
        local_d40 = 0xc;
        local_d70 = rglVarString::vftable;
        local_d58 = 0;
        local_d68 = (char *)0x0;
        local_d60 = 0;
        _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *_Dst = '\0';
        local_d68 = _Dst;
        uVar7 = mi_page_get_heap(_Dst);
        local_d58 = CONCAT44(local_d58._4_4_,uVar7);
        *(undefined8 *)_Dst = s_unknown_module_180b25150._0_8_;
        *(undefined4 *)(_Dst + 8) = s_unknown_module_180b25150._8_4_;
        *(undefined2 *)(_Dst + 0xc) = s_unknown_module_180b25150._12_2_;
        _Dst[0xe] = s_unknown_module_180b25150[0xe];
        local_d60 = 0xe;
        local_d90 = rglVarString::vftable;
        local_d78 = 0;
        local_d88 = (char *)0x0;
        local_d80 = 0;
        local_d88 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *local_d88 = '\0';
        uVar6 = mi_page_get_heap(local_d88);
        local_d78 = CONCAT44(local_d78._4_4_,uVar6);
        *(undefined8 *)local_d88 = s_unknown_source_180b25160._0_8_;
        *(undefined4 *)(local_d88 + 8) = s_unknown_source_180b25160._8_4_;
        *(undefined2 *)(local_d88 + 0xc) = s_unknown_source_180b25160._12_2_;
        local_d88[0xe] = s_unknown_source_180b25160[0xe];
        local_d80 = 0xe;
        local_db0 = rglVarString::vftable;
        local_d98 = 0;
        local_da8 = (char *)0x0;
        local_da0 = 0;
        local_da8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
        *local_da8 = '\0';
        uVar8 = mi_page_get_heap(local_da8);
        uVar4 = s_unknown_function_180b25118._12_4_;
        uVar3 = s_unknown_function_180b25118._8_4_;
        uVar6 = s_unknown_function_180b25118._4_4_;
        local_d98 = CONCAT44(local_d98._4_4_,uVar8);
        *(undefined4 *)local_da8 = s_unknown_function_180b25118._0_4_;
        *(undefined4 *)(local_da8 + 4) = uVar6;
        *(undefined4 *)(local_da8 + 8) = uVar3;
        *(undefined4 *)(local_da8 + 0xc) = uVar4;
        local_da8[0x10] = s_unknown_function_180b25118[0x10];
        local_da0 = 0x10;
        local_cf8 = rglVarString::vftable;
        local_ce0 = 0;
        local_cf0 = (void *)0x0;
        local_ce8 = 0;
        local_cd8 = rglVarString::vftable;
        local_cc0 = 0;
        local_cd0 = (void *)0x0;
        local_cc8 = 0;
        local_ca0 = rglVarString::vftable;
        local_c88 = 0;
        local_c98 = (void *)0x0;
        local_c90 = 0;
        local_db8 = &local_c80;
        local_c80 = rglVarString::vftable;
        local_c68 = 0;
        local_c78 = (void *)0x0;
        local_c70 = 0;
        (*(code *)rglVarString::vftable[2])(&local_cf8,&DAT_180a6d643);
        (*(code *)local_cd8[2])(&local_cd8,&DAT_180a6d643);
        local_cb8 = 0;
        local_cb4 = 0;
        local_ca8 = 0;
        local_cb0 = 0;
        (*(code *)local_ca0[2])(&local_ca0,&DAT_180a6d643);
        (*(code *)local_c80[2])(&local_c80,&DAT_180a6d643);
        local_c50 = 0;
        puVar12 = &DAT_180da54d0;
        puVar9 = DAT_180da54e0;
        if (DAT_180da54e0 == (undefined8 *)0x0) {
LAB_18074fd27:
          local_dc8 = &local_db0;
          FUN_180739980(param_1,&local_d70,&local_d90,&local_d50);
          local_db8 = &local_c80;
          local_c80 = rglVarString::vftable;
          if (local_c78 != (void *)0x0) {
            mi_page_reset();
          }
          local_c78 = (void *)0x0;
          local_c68 = local_c68 & 0xffffffff00000000;
          local_c80 = rglString_base::vftable;
          local_db8 = &local_ca0;
          local_ca0 = rglVarString::vftable;
          if (local_c98 != (void *)0x0) {
            mi_page_reset();
          }
          local_c98 = (void *)0x0;
          local_c88 = local_c88 & 0xffffffff00000000;
          local_ca0 = rglString_base::vftable;
          local_db8 = &local_cd8;
          local_cd8 = rglVarString::vftable;
          if (local_cd0 != (void *)0x0) {
            mi_page_reset();
          }
          local_cd0 = (void *)0x0;
          local_cc0 = local_cc0 & 0xffffffff00000000;
          local_cd8 = rglString_base::vftable;
          local_db8 = &local_cf8;
          local_cf8 = rglVarString::vftable;
          if (local_cf0 != (void *)0x0) {
            mi_page_reset();
          }
          local_cf0 = (void *)0x0;
          local_ce0 = local_ce0 & 0xffffffff00000000;
          local_cf8 = rglString_base::vftable;
          local_db0 = rglVarString::vftable;
          if (local_da8 != (char *)0x0) {
            mi_page_reset();
          }
          local_da8 = (char *)0x0;
          local_d98 = local_d98 & 0xffffffff00000000;
          local_db0 = rglString_base::vftable;
          local_d90 = rglVarString::vftable;
          if (local_d88 != (char *)0x0) {
            mi_page_reset();
          }
          local_d88 = (char *)0x0;
          local_d78 = local_d78 & 0xffffffff00000000;
          local_d90 = rglString_base::vftable;
          local_d70 = rglVarString::vftable;
          mi_page_reset(_Dst);
          local_d68 = (char *)0x0;
          local_d58 = local_d58 & 0xffffffff00000000;
          local_d70 = rglString_base::vftable;
          local_d50 = rglVarString::vftable;
          if (local_d48 != (char *)0x0) {
            mi_page_reset();
          }
        }
        else {
          do {
            if ((ulonglong)puVar9[4] < *(ulonglong *)(lVar10 + *param_2)) {
              puVar9 = (undefined8 *)*puVar9;
            }
            else {
              puVar12 = puVar9;
              puVar9 = (undefined8 *)puVar9[1];
            }
          } while (puVar9 != (undefined8 *)0x0);
          if ((puVar12 == &DAT_180da54d0) ||
             (*(ulonglong *)(lVar10 + *param_2) < (ulonglong)puVar12[4])) goto LAB_18074fd27;
          uVar1 = *(uint *)(puVar12 + 7);
          uVar13 = (ulonglong)uVar1;
          if (puVar12[6] != 0) {
            FUN_180722b50(&local_cf8,uVar13);
          }
          if (uVar1 != 0) {
            memcpy(local_cf0,(void *)puVar12[6],uVar13);
          }
          if (local_cf0 != (void *)0x0) {
            *(undefined1 *)(uVar13 + (longlong)local_cf0) = 0;
          }
          local_ce0 = CONCAT44(*(undefined4 *)((longlong)puVar12 + 0x44),(undefined4)local_ce0);
          uVar2 = *(uint *)(puVar12 + 0xb);
          uVar13 = (ulonglong)uVar2;
          local_ce8 = uVar1;
          if (puVar12[10] != 0) {
            FUN_180722b50(&local_cd8,uVar13);
          }
          if (uVar2 != 0) {
            memcpy(local_cd0,(void *)puVar12[10],uVar13);
          }
          if (local_cd0 != (void *)0x0) {
            *(undefined1 *)(uVar13 + (longlong)local_cd0) = 0;
          }
          local_cc0 = CONCAT44(*(undefined4 *)((longlong)puVar12 + 100),(undefined4)local_cc0);
          local_cb8 = *(undefined1 *)(puVar12 + 0xd);
          local_cb4 = *(undefined4 *)((longlong)puVar12 + 0x6c);
          local_cb0 = puVar12[0xe];
          local_ca8 = *(undefined4 *)(puVar12 + 0xf);
          uVar1 = *(uint *)(puVar12 + 0x12);
          uVar13 = (ulonglong)uVar1;
          local_cc8 = uVar2;
          if (puVar12[0x11] != 0) {
            FUN_180722b50(&local_ca0,uVar13);
          }
          if (uVar1 != 0) {
            memcpy(local_c98,(void *)puVar12[0x11],uVar13);
          }
          if (local_c98 != (void *)0x0) {
            *(undefined1 *)(uVar13 + (longlong)local_c98) = 0;
          }
          local_c88 = CONCAT44(*(undefined4 *)((longlong)puVar12 + 0x9c),(undefined4)local_c88);
          uVar2 = *(uint *)(puVar12 + 0x16);
          uVar13 = (ulonglong)uVar2;
          local_c90 = uVar1;
          if (puVar12[0x15] != 0) {
            FUN_180722b50(&local_c80,uVar13);
          }
          if (uVar2 != 0) {
            memcpy(local_c78,(void *)puVar12[0x15],uVar13);
          }
          uVar1 = local_ce8;
          if (local_c78 != (void *)0x0) {
            *(undefined1 *)(uVar13 + (longlong)local_c78) = 0;
          }
          local_c68 = CONCAT44(*(undefined4 *)((longlong)puVar12 + 0xbc),(undefined4)local_c68);
          local_c60 = *(undefined4 *)(puVar12 + 0x18);
          uStack_c5c = *(undefined4 *)((longlong)puVar12 + 0xc4);
          uStack_c58 = *(undefined4 *)(puVar12 + 0x19);
          uStack_c54 = *(undefined4 *)((longlong)puVar12 + 0xcc);
          local_c50 = puVar12[0x1a];
          uVar13 = (ulonglong)local_ce8;
          local_c70 = uVar2;
          if (local_cf0 == (void *)0x0) {
LAB_18074fc1d:
            if (uVar1 != 0) {
              memcpy(_Dst,local_cf0,uVar13);
            }
          }
          else if (local_ce8 != 0) {
            if (uVar7 < local_ce8 + 1) {
              local_dc8 = (undefined ***)CONCAT71(local_dc8._1_7_,0x13);
              _Dst = (char *)crash_handle_exception(DAT_180d9d9a8,_Dst,local_ce8 + 1,0x10);
              local_d68 = _Dst;
              uVar6 = mi_page_get_heap(_Dst);
              local_d58 = CONCAT44(local_d58._4_4_,uVar6);
            }
            goto LAB_18074fc1d;
          }
          param_2 = local_d30;
          local_d60 = uVar1;
          if (_Dst != (char *)0x0) {
            _Dst[uVar13] = '\0';
          }
          local_d58 = CONCAT44(local_ce0._4_4_,(undefined4)local_d58);
          local_dc0 = *(undefined8 *)(lVar10 + 0x10 + *local_d30);
          local_dc8 = *(undefined ****)(lVar10 + 8 + *local_d30);
          guid_to_string_alloc_2(param_1,&local_c80,&local_c60,local_c50._4_4_);
          FUN_180739480(&local_cf8);
          local_db0 = rglVarString::vftable;
          if (local_da8 != (char *)0x0) {
            mi_page_reset();
          }
          local_da8 = (char *)0x0;
          local_d98 = local_d98 & 0xffffffff00000000;
          local_db0 = rglString_base::vftable;
          local_d90 = rglVarString::vftable;
          if (local_d88 != (char *)0x0) {
            mi_page_reset();
          }
          local_d88 = (char *)0x0;
          local_d78 = local_d78 & 0xffffffff00000000;
          local_d90 = rglString_base::vftable;
          local_d70 = rglVarString::vftable;
          if (_Dst != (char *)0x0) {
            mi_page_reset(_Dst);
          }
          local_d68 = (char *)0x0;
          local_d58 = local_d58 & 0xffffffff00000000;
          local_d70 = rglString_base::vftable;
          local_d50 = rglVarString::vftable;
          if (local_d48 != (char *)0x0) {
            mi_page_reset();
          }
        }
        local_d38 = local_d38 & 0xffffffff00000000;
        local_d48 = (char *)0x0;
        local_d50 = rglString_base::vftable;
        lVar10 = lVar10 + 0x18;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    uVar11 = 1;
    local_d28 = rglVarString::vftable;
    if (local_d20 != 0) {
      mi_page_reset();
    }
    local_d20 = 0;
    local_d10 = 0;
    local_d28 = rglString_base::vftable;
  }
  iVar5 = _Mtx_unlock(&DAT_180da5480);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  return uVar11 & 0xff;
}




// Function: ftdn_interface_format
// Purpose: Format ftdn interface string
// Description: Formats a string using rglString_base and rglVarString

undefined8 *
ftdn_interface_format(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar7;
  longlong lVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined **local_48;
  longlong local_40;
  undefined4 local_38;
  undefined8 local_30;
  longlong lVar6;
  
  uVar11 = 0xfffffffffffffffe;
  lVar8 = 0;
  uVar10 = 0;
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = 0;
  local_38 = 0;
  lVar6 = -1;
  do {
    lVar5 = lVar6 + 1;
    pcVar1 = &DAT_180d9dc91 + lVar6;
    lVar6 = lVar5;
  } while (*pcVar1 != '\0');
  if (lVar5 == 0) {
    uVar7 = param_1[1] - *param_1 >> 5;
    if ((int)uVar7 == 0) {
      *param_2 = rglString_base::vftable;
      param_2[1] = 0;
      *(undefined4 *)(param_2 + 2) = 0;
      *param_2 = rglVarString::vftable;
      param_2[3] = 0;
      param_2[1] = 0;
      *(undefined4 *)(param_2 + 2) = 0;
      FUN_180722b50(param_2,0x1d);
      uVar4 = s_No_managed_frames_available__180b25c60._12_4_;
      uVar3 = s_No_managed_frames_available__180b25c60._8_4_;
      uVar10 = s_No_managed_frames_available__180b25c60._4_4_;
      pcVar1 = (char *)param_2[1];
      *(undefined4 *)pcVar1 = s_No_managed_frames_available__180b25c60._0_4_;
      *(undefined4 *)(pcVar1 + 4) = uVar10;
      *(undefined4 *)(pcVar1 + 8) = uVar3;
      *(undefined4 *)(pcVar1 + 0xc) = uVar4;
      *(undefined8 *)(pcVar1 + 0x10) = s_No_managed_frames_available__180b25c60._16_8_;
      *(undefined4 *)(pcVar1 + 0x18) = s_No_managed_frames_available__180b25c60._24_4_;
      *(undefined2 *)(pcVar1 + 0x1c) = s_No_managed_frames_available__180b25c60._28_2_;
      *(undefined4 *)(param_2 + 2) = 0x1d;
      local_48 = rglVarString::vftable;
      if (local_40 == 0) {
        return param_2;
      }
      mi_page_reset();
      return param_2;
    }
    uVar7 = uVar7 & 0xffffffff;
    do {
      puVar2 = *(undefined1 **)(lVar8 + 8 + *param_1);
      puVar9 = &DAT_180a6d643;
      if (puVar2 != (undefined1 *)0x0) {
        puVar9 = puVar2;
      }
      FUN_180723470(&local_48,&DAT_180ae08bc,puVar9,param_4,uVar10,uVar11);
      lVar8 = lVar8 + 0x20;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  else {
    (*(code *)rglVarString::vftable[2])(&local_48);
  }
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  *(undefined4 *)(param_2 + 2) = local_38;
  param_2[1] = local_40;
  *(undefined4 *)((longlong)param_2 + 0x1c) = local_30._4_4_;
  *(undefined4 *)(param_2 + 3) = (undefined4)local_30;
  return param_2;
}




// Function: ftdn_interface_memcpy
// Purpose: Copy ftdn interface data
// Description: Uses memcpy to copy interface data

void ftdn_interface_memcpy(void *param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong _Size;
  
  if (param_1 == (void *)0x0) {
    DAT_180d9dc90 = 0;
    return;
  }
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)((longlong)param_1 + lVar2) != '\0');
  uVar1 = (uint)lVar2;
  if (0x1fff < uVar1) {
    uVar1 = 0x1fff;
  }
  _Size = (ulonglong)(int)uVar1;
  memcpy(&DAT_180d9dc90,param_1,_Size);
  if (_Size < 0x2000) {
    (&DAT_180d9dc90)[_Size] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __report_rangecheckfailure();
}




// Function: ftdn_interface_to_utf8
// Purpose: Convert ftdn string to UTF8
// Description: Calls mono_string_to_utf8 and mono_free for string conversion

undefined8 *
ftdn_interface_to_utf8(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 local_28 [8];
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  
  uVar3 = 0xfffffffffffffffe;
  uVar2 = 0;
  if ((param_2 != 0) && (*(int *)(param_2 + 0x10) != 0)) {
    uVar1 = mono_string_to_utf8(param_2);
    FUN_180722ca0(local_28,uVar1,param_3,param_4,uVar2,uVar3);
    mono_free(uVar1);
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglVarString::vftable;
    *(undefined4 *)(param_1 + 2) = local_18;
    param_1[1] = local_20;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_c;
    *(undefined4 *)(param_1 + 3) = local_10;
    return param_1;
  }
  uVar3 = FUN_180724280();
  FUN_180722e70(param_1,uVar3);
  return param_1;
}




/* mono_on_exception @ 0x180750280 */

void mono_on_exception(LPCSTR param_1)

{
  ftdn_interface_memcpy();
  OutputDebugStringA(param_1);
  FUN_180722280("Mono exception occurred");
  DAT_180d9dc90 = 0;
  return;
}




// Function: crash_write_dump_short
// Purpose: Write short crash dump
// Description: Calls crash_write_memory_dump_core for a brief dump

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 crash_write_dump_short(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  
  uVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,param_1,0x19);
  lVar2 = mi_page_get_heap(uVar1);
  LOCK();
  _DAT_180da5508 = _DAT_180da5508 + lVar2;
  UNLOCK();
  return uVar1;
}




// Function: crash_write_dump_tagged
// Purpose: Write tagged crash dump
// Description: Calls crash_write_dump_with_tag for a tagged dump

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 crash_write_dump_tagged(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = mi_page_get_heap();
  uVar2 = crash_write_dump_with_tag(DAT_180d9d9a8,param_1,param_2,0x19);
  LOCK();
  _DAT_180da5508 = _DAT_180da5508 - lVar1;
  UNLOCK();
  lVar1 = mi_page_get_heap(uVar2);
  LOCK();
  _DAT_180da5508 = _DAT_180da5508 + lVar1;
  UNLOCK();
  return uVar2;
}




// Function: ftdn_native_get_handle
// Purpose: Get ftdn native handle
// Description: Returns a handle from the ftdn native interface

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong ftdn_native_get_handle(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = mi_page_get_heap();
  LOCK();
  lVar1 = _DAT_180da5508 - lVar1;
  lVar2 = _DAT_180da5508;
  _DAT_180da5508 = lVar1;
  UNLOCK();
  if (param_1 != 0) {
    lVar1 = mi_page_reset(param_1);
    return lVar1;
  }
  return lVar2;
}




// Function: crash_write_dump_zero
// Purpose: Write zeroed crash dump
// Description: Uses memset, calls crash_write_memory_dump_core

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * crash_write_dump_zero(longlong param_1,longlong param_2)

{
  void *_Dst;
  longlong lVar1;
  
  _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * param_2,0x19);
  memset(_Dst,0,param_1 * param_2);
  lVar1 = mi_page_get_heap(_Dst);
  LOCK();
  _DAT_180da5508 = _DAT_180da5508 + lVar1;
  UNLOCK();
  return _Dst;
}




/* mono_init_domain_config @ 0x180750420 */

void mono_init_domain_config(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  LPCSTR lpValue;
  LPCSTR lpName;
  undefined8 uVar5;
  longlong lVar6;
  
  puVar4 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,3,0xfffffffffffffffe);
  *puVar4 = 1;
  puVar4[1] = crash_write_dump_short;
  puVar4[2] = crash_write_dump_tagged;
  puVar4[3] = ftdn_native_get_handle;
  puVar4[4] = crash_write_dump_zero;
  mono_set_allocator_vtable(puVar4);
  lpValue = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
  *lpValue = '\0';
  mi_page_get_heap(lpValue);
  uVar3 = s_nursery_size_8192k_180b25d08._12_4_;
  uVar2 = s_nursery_size_8192k_180b25d08._8_4_;
  uVar1 = s_nursery_size_8192k_180b25d08._4_4_;
  *(undefined4 *)lpValue = s_nursery_size_8192k_180b25d08._0_4_;
  *(undefined4 *)(lpValue + 4) = uVar1;
  *(undefined4 *)(lpValue + 8) = uVar2;
  *(undefined4 *)(lpValue + 0xc) = uVar3;
  *(undefined2 *)(lpValue + 0x10) = s_nursery_size_8192k_180b25d08._16_2_;
  lpValue[0x12] = s_nursery_size_8192k_180b25d08[0x12];
  lpName = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *lpName = '\0';
  mi_page_get_heap(lpName);
  *(undefined8 *)lpName = s_MONO_GC_PARAMS_180b25cd8._0_8_;
  *(undefined4 *)(lpName + 8) = s_MONO_GC_PARAMS_180b25cd8._8_4_;
  *(undefined2 *)(lpName + 0xc) = s_MONO_GC_PARAMS_180b25cd8._12_2_;
  lpName[0xe] = s_MONO_GC_PARAMS_180b25cd8[0xe];
  SetEnvironmentVariableA(lpName,lpValue);
  mi_page_reset(lpName);
  mi_page_reset(lpValue);
  mono_set_dirs("mono/lib/","mono/etc/");
  if (DAT_180d9da30 == 0) {
    DAT_180d9da30 = mono_jit_init_version("MB3MonoDomain","v4.0.30319");
    mono_domain_set_config(DAT_180d9da30,"mono\\etc\\mono\\4.5","machine.config");
    uVar5 = mono_get_root_domain();
    mono_domain_set(uVar5,0);
  }
  lVar6 = mono_thread_get_main();
  if (lVar6 == 0) {
    uVar5 = mono_thread_current();
    mono_thread_set_main(uVar5);
  }
  mono_trace_set_log_handler(&LAB_1807502b0,0);
  mono_trace_set_print_handler(&LAB_180750270);
                    /* WARNING: Could not recover jumptable at 0x00018075067a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  mono_trace_set_printerr_handler(mono_on_exception);
  return;
}




/* mono_interface_init @ 0x180750690 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void mono_interface_init(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined1 auStack_d8 [32];
  undefined **local_b8;
  char *local_b0;
  uint local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined **local_90;
  char *local_88;
  undefined4 local_80;
  undefined8 local_78;
  longlong local_70;
  code *local_68;
  code *local_60;
  code *local_58;
  undefined8 local_50;
  code **local_48;
  code **local_40;
  code **local_38;
  ulonglong local_30;
  
  plVar3 = DAT_180d9da38;
  local_50 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_98 = 0;
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = (undefined1 *)0x0;
  local_a8 = 0;
  FUN_180722b50(&local_b8,0x15);
  pcVar8 = local_b0;
  uVar2 = s_TaleWorlds_DotNet_dll_180b25df0._12_4_;
  uVar1 = s_TaleWorlds_DotNet_dll_180b25df0._8_4_;
  uVar4 = s_TaleWorlds_DotNet_dll_180b25df0._4_4_;
  uVar11 = (ulonglong)local_a8;
  pcVar7 = local_b0 + uVar11;
  *(undefined4 *)pcVar7 = s_TaleWorlds_DotNet_dll_180b25df0._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar4;
  *(undefined4 *)(pcVar7 + 8) = uVar1;
  *(undefined4 *)(pcVar7 + 0xc) = uVar2;
  *(undefined4 *)(local_b0 + uVar11 + 0x10) = s_TaleWorlds_DotNet_dll_180b25df0._16_4_;
  *(undefined2 *)(local_b0 + uVar11 + 0x14) = s_TaleWorlds_DotNet_dll_180b25df0._20_2_;
  local_a8 = 0x15;
  pcVar7 = &DAT_180a6d643;
  if (local_b0 != (undefined1 *)0x0) {
    pcVar7 = local_b0;
  }
  lVar6 = mono_domain_assembly_open(DAT_180d9da30,pcVar7);
  local_b8 = rglVarString::vftable;
  if (pcVar8 != (undefined1 *)0x0) {
    mi_page_reset(pcVar8);
  }
  local_b0 = (char *)0x0;
  local_a0 = local_a0 & 0xffffffff00000000;
  local_b8 = rglString_base::vftable;
  *plVar3 = lVar6;
  if (lVar6 == 0) {
    FUN_180722280("cannot open mono assembly : %s","TaleWorlds.DotNet.dll");
    lVar6 = *plVar3;
  }
  lVar6 = mono_assembly_get_image(lVar6);
  plVar3[1] = lVar6;
  if (lVar6 == 0) {
    FUN_180722280("cannot get image from mono assembly");
  }
  local_90 = rglVarString::vftable;
  local_78 = 0;
  local_88 = (char *)0x0;
  local_80 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_88 = pcVar7;
  uVar4 = mi_page_get_heap(pcVar7);
  *(undefined8 *)pcVar7 = s_Controller_180b25d68._0_8_;
  *(undefined2 *)(pcVar7 + 8) = s_Controller_180b25d68._8_2_;
  pcVar7[10] = s_Controller_180b25d68[10];
  local_80 = 10;
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = (char *)0x0;
  local_a8 = 0;
  local_78._0_4_ = uVar4;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
  *pcVar8 = '\0';
  local_b0 = pcVar8;
  uVar5 = mi_page_get_heap(pcVar8);
  uVar2 = s_TaleWorlds_DotNet_180b25d78._12_4_;
  uVar1 = s_TaleWorlds_DotNet_180b25d78._8_4_;
  uVar4 = s_TaleWorlds_DotNet_180b25d78._4_4_;
  *(undefined4 *)pcVar8 = s_TaleWorlds_DotNet_180b25d78._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar4;
  *(undefined4 *)(pcVar8 + 8) = uVar1;
  *(undefined4 *)(pcVar8 + 0xc) = uVar2;
  *(undefined2 *)(pcVar8 + 0x10) = s_TaleWorlds_DotNet_180b25d78._16_2_;
  local_a8 = 0x11;
  local_a0._0_4_ = uVar5;
  uVar9 = mono_class_from_name(plVar3[1],pcVar8,pcVar7);
  local_b8 = rglVarString::vftable;
  mi_page_reset(pcVar8);
  local_b0 = (char *)0x0;
  local_a0 = (ulonglong)local_a0._4_4_ << 0x20;
  local_b8 = rglString_base::vftable;
  local_90 = rglVarString::vftable;
  mi_page_reset(pcVar7);
  local_88 = (undefined1 *)0x0;
  local_78 = (ulonglong)local_78._4_4_ << 0x20;
  local_90 = rglString_base::vftable;
  uVar9 = mono_class_get_method_from_name(uVar9,"SetEngineMethodsAsMono",3);
  local_70 = 0;
  local_68 = pass_controller_methods;
  local_60 = pass_managed_initialize_method_pointer;
  local_58 = pass_managed_library_callback_method_pointers;
  local_48 = &local_68;
  local_40 = &local_60;
  local_38 = &local_58;
  mono_runtime_invoke(uVar9,0,&local_48,&local_70);
  lVar6 = local_70;
  if (local_70 != 0) {
    uVar9 = mono_method_desc_new("::ToString()",0);
    uVar10 = mono_get_exception_class();
    uVar10 = mono_method_desc_search_in_class(uVar9,uVar10);
    uVar10 = mono_object_get_virtual_method(lVar6,uVar10);
    uVar10 = mono_runtime_invoke(uVar10,lVar6,0,0);
    ftdn_interface_to_utf8(&local_90,uVar10);
    local_98 = 1;
    mono_free(uVar9);
    pcVar7 = &DAT_180a6d643;
    if (local_88 != (undefined1 *)0x0) {
      pcVar7 = local_88;
    }
    FUN_180722320("mono_exception on Mono_interface::init() : %s",pcVar7);
    local_98 = 0;
    local_90 = rglVarString::vftable;
    if (local_88 != (undefined1 *)0x0) {
      mi_page_reset();
    }
  }
  return;
}




// Function: ftdn_native_get_status
// Purpose: Get ftdn native status
// Description: Returns status code from ftdn native interface

undefined4 ftdn_native_get_status(void)

{
  return DAT_180da4d5c;
}




// Function: ftdn_native_array_ctor
// Purpose: Construct ftdn native array
// Description: Uses strcpy_s with rglString_base, constructs ftdnNative_array

undefined8 * ftdn_native_array_ctor(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0x10;
  strcpy_s((char *)param_2[1],0x80,"ftdnNative_array");
  return param_2;
}




// Function: crash_write_dump_block
// Purpose: Write crash dump block
// Description: Uses memcpy/memset, calls crash_write_memory_dump_core

void crash_write_dump_block(longlong param_1,void *param_2,int param_3)

{
  undefined8 *puVar1;
  void *_Dst;
  void *pvVar2;
  longlong lVar3;
  void *_Src;
  ulonglong uVar4;
  void *_Dst_00;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  
  puVar1 = (undefined8 *)(param_1 + 0x18);
  iVar7 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x10);
  _Dst_00 = (void *)*puVar1;
  _Src = *(void **)(param_1 + 0x10);
  uVar4 = (longlong)_Dst_00 - (longlong)_Src;
  uVar6 = (ulonglong)(iVar7 + param_3);
  if (uVar4 < uVar6) {
    uVar6 = (longlong)_Src + (uVar6 - (longlong)_Dst_00);
    if ((ulonglong)(*(longlong *)(param_1 + 0x20) - (longlong)_Dst_00) < uVar6) {
      uVar5 = uVar4 * 2;
      if (uVar4 == 0) {
        uVar5 = 1;
      }
      if (uVar5 < uVar4 + uVar6) {
        uVar5 = uVar4 + uVar6;
      }
      if (uVar5 == 0) {
        _Dst = (void *)0x0;
      }
      else {
        _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar5,*(undefined1 *)(param_1 + 0x28));
        _Src = *(void **)(param_1 + 0x10);
        _Dst_00 = (void *)*puVar1;
      }
      pvVar2 = _Dst;
      if (_Src != _Dst_00) {
        pvVar2 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
        pvVar2 = (void *)(((longlong)_Dst_00 - (longlong)_Src) + (longlong)pvVar2);
      }
      if (uVar6 != 0) {
        memset(pvVar2,0,uVar6);
      }
      if (*(longlong *)(param_1 + 0x10) != 0) {
        mi_page_reset();
      }
      *(void **)(param_1 + 0x10) = _Dst;
      *(ulonglong *)(param_1 + 0x20) = (longlong)_Dst + uVar5;
      lVar3 = uVar6 + (longlong)pvVar2;
    }
    else {
      if (uVar6 != 0) {
        memset(_Dst_00,0,uVar6);
        _Dst_00 = (void *)*puVar1;
      }
      lVar3 = uVar6 + (longlong)_Dst_00;
    }
  }
  else {
    lVar3 = (longlong)_Src + uVar6;
  }
  *(longlong *)(param_1 + 0x18) = lVar3;
  memcpy((void *)((longlong)iVar7 + *(longlong *)(param_1 + 0x10)),param_2,(longlong)param_3);
  return;
}




// Function: ftdn_native_array_init
// Purpose: Initialize ftdn native array
// Description: Initializes ftdnNative_array structure

void ftdn_native_array_init(int *param_1)

{
  if ((*param_1 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  return;
}




/* mono_init_trusted_platform_assemblies @ 0x180750c40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool mono_init_trusted_platform_assemblies(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined **ppuVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  longlong lVar14;
  undefined1 *puVar15;
  undefined2 *puVar16;
  char *pcVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  HMODULE pHVar20;
  LPCSTR lpProcName;
  FARPROC pFVar21;
  undefined1 *puVar22;
  ulonglong uVar23;
  INT_PTR IVar24;
  undefined **ppuVar25;
  ulonglong uVar26;
  longlong lVar27;
  undefined **ppuVar28;
  ulonglong uVar29;
  uint uVar30;
  bool bVar31;
  undefined1 auStack_338 [32];
  undefined1 **local_318;
  longlong local_310;
  longlong local_308;
  undefined **local_2f8;
  char *local_2f0;
  int local_2e8;
  undefined8 local_2e0;
  undefined **local_2d8;
  undefined4 *local_2d0;
  undefined4 local_2c8;
  ulonglong local_2c0;
  undefined **local_2b8;
  undefined1 *local_2b0;
  uint local_2a8;
  undefined8 local_2a0;
  undefined4 local_298;
  undefined **local_290;
  undefined1 *local_288;
  uint local_280;
  ulonglong local_278;
  undefined **local_270;
  undefined1 *local_268;
  uint local_260;
  ulonglong local_258;
  undefined **local_250;
  undefined1 *local_248;
  uint local_240;
  ulonglong local_238;
  undefined **local_230;
  undefined1 *local_228;
  uint local_220;
  ulonglong local_218;
  undefined **local_210;
  undefined1 *local_208;
  uint local_200;
  undefined4 local_1f8;
  longlong local_1f0;
  ulonglong local_1e8;
  undefined1 *local_1e0;
  char *local_1d8;
  FARPROC local_1d0;
  undefined **local_1c8;
  longlong local_1c0;
  undefined4 local_1b0;
  undefined **local_1a8;
  longlong local_1a0;
  undefined8 local_188;
  undefined **local_180;
  undefined **ppuStack_178;
  undefined8 local_170;
  uint local_168 [4];
  undefined **local_158;
  undefined1 *local_150;
  int local_148;
  ulonglong local_38;
  
  local_188 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_338;
  puVar15 = (undefined1 *)0x0;
  uVar8 = 0;
  local_298 = 0;
  local_1f0 = DAT_180d9fc90;
  local_180 = rglConstString<16>::vftable;
  ppuStack_178 = (undefined **)local_168;
  local_168[0] = local_168[0] & 0xffffff00;
  local_170 = CONCAT44((int)((ulonglong)local_170 >> 0x20),6);
  strcpy_s((char *)local_168,0x10,"$BASE/");
  local_298 = 1;
  FUN_180722d50(&local_1a8,&local_180);
  local_298 = 0;
  local_180 = rglString_base::vftable;
  FUN_18071f9a0(&local_158,&local_1a8);
  local_270 = rglVarString::vftable;
  local_258 = 0;
  local_268 = (undefined1 *)0x0;
  local_260 = 0;
  puVar12 = puVar15;
  if (local_148 == 0) {
LAB_180750dd6:
    if ((local_150 != (undefined1 *)0x0) && (local_260 = 0, puVar12 != (undefined1 *)0x0)) {
      *puVar12 = 0;
    }
  }
  else {
    iVar6 = local_148 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar12 = 0;
    local_268 = puVar12;
    uVar5 = mi_page_get_heap(puVar12);
    local_258 = CONCAT44(local_258._4_4_,uVar5);
    if (local_148 < 1) goto LAB_180750dd6;
    puVar18 = &DAT_180a6d643;
    if (local_150 != (undefined1 *)0x0) {
      puVar18 = local_150;
    }
    memcpy(puVar12,puVar18,(longlong)(local_148 + 1));
    local_260 = local_148;
  }
  local_2d8 = rglVarString::vftable;
  local_2c0 = 0;
  local_2d0 = (undefined4 *)0x0;
  local_2c8 = 0;
  puVar13 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar13 = 0;
  local_2d0 = puVar13;
  uVar5 = mi_page_get_heap(puVar13);
  local_2c0 = CONCAT44(local_2c0._4_4_,uVar5);
  *puVar13 = DAT_180b25eb4;
  *(undefined1 *)(puVar13 + 1) = DAT_180b25eb8;
  local_2c8 = 4;
  lVar14 = FUN_180723070(&local_270,&local_180,&local_2d8);
  local_2b8 = rglVarString::vftable;
  local_2a0 = 0;
  local_2b0 = (undefined1 *)0x0;
  local_2a8 = 0;
  local_298 = 2;
  uVar11 = *(uint *)(lVar14 + 0x10);
  uVar29 = (ulonglong)uVar11;
  uVar7 = 0;
  if (*(longlong *)(lVar14 + 8) == 0) {
LAB_180750ed8:
    uVar8 = uVar7;
    if (uVar11 != 0) {
      memcpy(puVar15,*(void **)(lVar14 + 8),uVar29);
    }
  }
  else if (uVar11 != 0) {
    iVar6 = uVar11 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar15 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar15 = 0;
    local_2b0 = puVar15;
    uVar7 = mi_page_get_heap(puVar15);
    local_2a0 = CONCAT44(local_2a0._4_4_,uVar7);
    goto LAB_180750ed8;
  }
  if (puVar15 != (undefined1 *)0x0) {
    puVar15[uVar29] = 0;
  }
  local_2a0 = CONCAT44(*(undefined4 *)(lVar14 + 0x1c),(undefined4)local_2a0);
  if (uVar11 + 0x15 != 0) {
    uVar7 = uVar11 + 0x16;
    local_2a8 = uVar11;
    if (puVar15 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      puVar15 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *puVar15 = 0;
    }
    else {
      if (uVar7 <= uVar8) goto LAB_180750f6a;
      local_318 = (undefined1 **)CONCAT71(local_318._1_7_,0x13);
      puVar15 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar15,uVar7,0x10);
    }
    local_2b0 = puVar15;
    uVar5 = mi_page_get_heap(puVar15);
    local_2a0 = CONCAT44(local_2a0._4_4_,uVar5);
  }
LAB_180750f6a:
  uVar2 = s_Win64_Shipping_Client_180a6d3e8._12_4_;
  uVar1 = s_Win64_Shipping_Client_180a6d3e8._8_4_;
  uVar5 = s_Win64_Shipping_Client_180a6d3e8._4_4_;
  pcVar17 = puVar15 + uVar29;
  *(undefined4 *)pcVar17 = s_Win64_Shipping_Client_180a6d3e8._0_4_;
  *(undefined4 *)(pcVar17 + 4) = uVar5;
  *(undefined4 *)(pcVar17 + 8) = uVar1;
  *(undefined4 *)(pcVar17 + 0xc) = uVar2;
  *(undefined4 *)(puVar15 + uVar29 + 0x10) = s_Win64_Shipping_Client_180a6d3e8._16_4_;
  *(undefined2 *)(puVar15 + uVar29 + 0x14) = s_Win64_Shipping_Client_180a6d3e8._20_2_;
  puVar18 = (undefined1 *)0x0;
  uVar7 = 0;
  local_2f8 = rglVarString::vftable;
  local_2e0 = 0;
  local_2f0 = (char *)0x0;
  local_2e8 = 0;
  local_2a8 = uVar11 + 0x15;
  puVar16 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar16 = 0;
  local_2f0 = (char *)puVar16;
  uVar5 = mi_page_get_heap(puVar16);
  *puVar16 = DAT_180ae0560;
  local_2e8 = 1;
  local_2e0._0_4_ = uVar5;
  FUN_180723070(&local_2b8,&local_210,&local_2f8);
  local_2f8 = rglVarString::vftable;
  mi_page_reset(puVar16);
  local_2f0 = (char *)0x0;
  uVar8 = 0;
  local_2e0 = (ulonglong)local_2e0._4_4_ << 0x20;
  local_2f8 = rglString_base::vftable;
  local_298 = 0;
  local_2b8 = rglVarString::vftable;
  if (puVar15 != (undefined1 *)0x0) {
    mi_page_reset(puVar15);
  }
  local_2b0 = (undefined1 *)0x0;
  local_2a0 = local_2a0 & 0xffffffff00000000;
  local_2b8 = rglString_base::vftable;
  local_180 = rglVarString::vftable;
  if (ppuStack_178 != (undefined **)0x0) {
    mi_page_reset();
  }
  ppuStack_178 = (undefined **)0x0;
  local_168[0] = 0;
  local_180 = rglString_base::vftable;
  local_2d8 = rglVarString::vftable;
  mi_page_reset(puVar13);
  local_2d0 = (undefined4 *)0x0;
  local_2c0 = local_2c0 & 0xffffffff00000000;
  local_2d8 = rglString_base::vftable;
  local_270 = rglVarString::vftable;
  if (puVar12 != (undefined1 *)0x0) {
    mi_page_reset(puVar12);
  }
  local_268 = (undefined1 *)0x0;
  local_258 = local_258 & 0xffffffff00000000;
  local_270 = rglString_base::vftable;
  local_290 = rglVarString::vftable;
  local_278 = 0;
  local_288 = (undefined1 *)0x0;
  local_280 = 0;
  puVar12 = puVar18;
  if (local_148 == 0) {
LAB_18075115e:
    if ((local_150 != (undefined1 *)0x0) && (local_280 = 0, puVar12 != (undefined1 *)0x0)) {
      *puVar12 = 0;
    }
  }
  else {
    iVar6 = local_148 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar12 = 0;
    local_288 = puVar12;
    uVar5 = mi_page_get_heap(puVar12);
    local_278 = CONCAT44(local_278._4_4_,uVar5);
    if (local_148 < 1) goto LAB_18075115e;
    puVar15 = &DAT_180a6d643;
    if (local_150 != (undefined1 *)0x0) {
      puVar15 = local_150;
    }
    memcpy(puVar12,puVar15,(longlong)(local_148 + 1));
    local_280 = local_148;
  }
  local_2f8 = rglVarString::vftable;
  local_2e0 = 0;
  local_2f0 = (char *)0x0;
  local_2e8 = 0;
  pcVar17 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar17 = '\0';
  local_2f0 = pcVar17;
  uVar5 = mi_page_get_heap(pcVar17);
  *(undefined8 *)pcVar17 = s_Modules__180ae96c8._0_8_;
  pcVar17[8] = s_Modules__180ae96c8[8];
  local_2e8 = 8;
  local_2e0._0_4_ = uVar5;
  FUN_180723070(&local_290,&local_1c8,&local_2f8);
  local_2f8 = rglVarString::vftable;
  mi_page_reset(pcVar17);
  local_2f0 = (undefined1 *)0x0;
  local_2e0 = (ulonglong)local_2e0._4_4_ << 0x20;
  local_2f8 = rglString_base::vftable;
  local_290 = rglVarString::vftable;
  if (puVar12 != (undefined1 *)0x0) {
    mi_page_reset(puVar12);
  }
  uVar11 = local_200;
  local_288 = (undefined1 *)0x0;
  local_278 = local_278 & 0xffffffff00000000;
  local_290 = rglString_base::vftable;
  local_270 = rglVarString::vftable;
  local_258 = 0;
  local_268 = (undefined1 *)0x0;
  local_260 = 0;
  puVar12 = puVar18;
  if (0 < (int)local_200) {
    iVar6 = local_200 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar12 = 0;
    local_268 = puVar12;
    uVar8 = mi_page_get_heap(puVar12);
    local_258 = CONCAT44(local_258._4_4_,uVar8);
    memcpy(puVar12,local_208,(longlong)(int)(local_200 + 1));
    local_260 = uVar11;
  }
  uVar11 = local_260;
  uVar30 = local_260 + 0x15;
  if (uVar30 != 0) {
    uVar9 = local_260 + 0x16;
    if (puVar12 == (undefined1 *)0x0) {
      if ((int)uVar9 < 0x10) {
        uVar9 = 0x10;
      }
      puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
      *puVar12 = 0;
    }
    else {
      if (uVar9 <= uVar8) goto LAB_180751306;
      local_318 = (undefined1 **)CONCAT71(local_318._1_7_,0x13);
      puVar12 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar12,uVar9,0x10);
    }
    local_268 = puVar12;
    uVar5 = mi_page_get_heap(puVar12);
    local_258 = CONCAT44(local_258._4_4_,uVar5);
  }
LAB_180751306:
  uVar8 = local_200;
  uVar2 = s_Microsoft_NETCore_App_180b25e80._12_4_;
  uVar1 = s_Microsoft_NETCore_App_180b25e80._8_4_;
  uVar5 = s_Microsoft_NETCore_App_180b25e80._4_4_;
  uVar29 = (ulonglong)uVar11;
  pcVar17 = puVar12 + uVar29;
  *(undefined4 *)pcVar17 = s_Microsoft_NETCore_App_180b25e80._0_4_;
  *(undefined4 *)(pcVar17 + 4) = uVar5;
  *(undefined4 *)(pcVar17 + 8) = uVar1;
  *(undefined4 *)(pcVar17 + 0xc) = uVar2;
  *(undefined4 *)(puVar12 + uVar29 + 0x10) = s_Microsoft_NETCore_App_180b25e80._16_4_;
  *(undefined2 *)(puVar12 + uVar29 + 0x14) = s_Microsoft_NETCore_App_180b25e80._20_2_;
  local_290 = rglVarString::vftable;
  local_278 = 0;
  local_288 = (undefined1 *)0x0;
  local_280 = 0;
  puVar15 = (undefined1 *)0x0;
  local_260 = uVar30;
  if (0 < (int)local_200) {
    iVar6 = local_200 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar18 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar18 = 0;
    local_288 = puVar18;
    uVar7 = mi_page_get_heap(puVar18);
    local_278 = CONCAT44(local_278._4_4_,uVar7);
    memcpy(puVar18,local_208,(longlong)(int)(local_200 + 1));
    local_280 = uVar8;
  }
  uVar8 = local_280;
  iVar6 = local_280 + 0x18;
  if (iVar6 != 0) {
    uVar9 = local_280 + 0x19;
    if (puVar18 == (undefined1 *)0x0) {
      if ((int)uVar9 < 0x10) {
        uVar9 = 0x10;
      }
      puVar18 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
      *puVar18 = 0;
    }
    else {
      if (uVar9 <= uVar7) goto LAB_18075141c;
      local_318 = (undefined1 **)CONCAT71(local_318._1_7_,0x13);
      puVar18 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar18,uVar9,0x10);
    }
    local_288 = puVar18;
    uVar5 = mi_page_get_heap(puVar18);
    local_278 = CONCAT44(local_278._4_4_,uVar5);
  }
LAB_18075141c:
  uVar7 = local_200;
  uVar2 = s_Microsoft_AspNetCore_App_180b25e98._12_4_;
  uVar1 = s_Microsoft_AspNetCore_App_180b25e98._8_4_;
  uVar5 = s_Microsoft_AspNetCore_App_180b25e98._4_4_;
  uVar29 = (ulonglong)uVar8;
  pcVar17 = puVar18 + uVar29;
  *(undefined4 *)pcVar17 = s_Microsoft_AspNetCore_App_180b25e98._0_4_;
  *(undefined4 *)(pcVar17 + 4) = uVar5;
  *(undefined4 *)(pcVar17 + 8) = uVar1;
  *(undefined4 *)(pcVar17 + 0xc) = uVar2;
  *(undefined8 *)(puVar18 + uVar29 + 0x10) = s_Microsoft_AspNetCore_App_180b25e98._16_8_;
  puVar18[uVar29 + 0x18] = s_Microsoft_AspNetCore_App_180b25e98[0x18];
  local_230 = rglVarString::vftable;
  local_218 = 0;
  local_228 = (undefined1 *)0x0;
  local_220 = 0;
  uVar8 = 0;
  local_280 = iVar6;
  if (0 < (int)local_200) {
    iVar6 = local_200 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar15 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar15 = 0;
    local_228 = puVar15;
    uVar8 = mi_page_get_heap(puVar15);
    local_218 = CONCAT44(local_218._4_4_,uVar8);
    memcpy(puVar15,local_208,(longlong)(int)(local_200 + 1));
    local_220 = uVar7;
  }
  uVar7 = local_220;
  iVar6 = local_220 + 0x1c;
  if (iVar6 != 0) {
    uVar9 = local_220 + 0x1d;
    if (puVar15 == (undefined1 *)0x0) {
      if ((int)uVar9 < 0x10) {
        uVar9 = 0x10;
      }
      puVar15 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
      *puVar15 = 0;
    }
    else {
      if (uVar9 <= uVar8) goto LAB_180751542;
      local_318 = (undefined1 **)CONCAT71(local_318._1_7_,0x13);
      puVar15 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar15,uVar9,0x10);
    }
    local_228 = puVar15;
    uVar5 = mi_page_get_heap(puVar15);
    local_218 = CONCAT44(local_218._4_4_,uVar5);
  }
LAB_180751542:
  uVar2 = s_Microsoft_WindowsDesktop_App_180b25e50._12_4_;
  uVar1 = s_Microsoft_WindowsDesktop_App_180b25e50._8_4_;
  uVar5 = s_Microsoft_WindowsDesktop_App_180b25e50._4_4_;
  pcVar17 = puVar15 + uVar7;
  *(undefined4 *)pcVar17 = s_Microsoft_WindowsDesktop_App_180b25e50._0_4_;
  *(undefined4 *)(pcVar17 + 4) = uVar5;
  *(undefined4 *)(pcVar17 + 8) = uVar1;
  *(undefined4 *)(pcVar17 + 0xc) = uVar2;
  *(undefined8 *)(pcVar17 + 0x10) = s_Microsoft_WindowsDesktop_App_180b25e50._16_8_;
  *(undefined4 *)(pcVar17 + 0x18) = s_Microsoft_WindowsDesktop_App_180b25e50._24_4_;
  pcVar17[0x1c] = s_Microsoft_WindowsDesktop_App_180b25e50[0x1c];
  uVar8 = 0;
  local_2b8 = rglVarString::vftable;
  local_2a0 = 0;
  local_2b0 = (undefined1 *)0x0;
  local_2a8 = 0;
  local_220 = iVar6;
  if (0 < (int)uVar30) {
    iVar6 = uVar11 + 0x16;
    iVar10 = iVar6;
    if (iVar6 < 0x10) {
      iVar10 = 0x10;
    }
    local_2b0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
    *local_2b0 = 0;
    uVar8 = mi_page_get_heap(local_2b0);
    local_2a0 = CONCAT44(local_2a0._4_4_,uVar8);
    memcpy(local_2b0,puVar12,(longlong)iVar6);
    local_2a8 = uVar30;
  }
  uVar11 = local_2a8;
  uVar7 = local_2a8 + 1;
  puVar19 = local_2b0;
  if (uVar7 != 0) {
    uVar30 = local_2a8 + 2;
    if (local_2b0 == (undefined1 *)0x0) {
      if ((int)uVar30 < 0x10) {
        uVar30 = 0x10;
      }
      puVar19 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar30,0x13);
      *puVar19 = 0;
      local_2b0 = puVar19;
      uVar8 = mi_page_get_heap(puVar19);
      local_2a0 = CONCAT44(local_2a0._4_4_,uVar8);
    }
    else if (uVar8 < uVar30) {
      local_318 = (undefined1 **)CONCAT71(local_318._1_7_,0x13);
      puVar19 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_2b0,uVar30,0x10);
      local_2b0 = puVar19;
      uVar8 = mi_page_get_heap(puVar19);
      local_2a0 = CONCAT44(local_2a0._4_4_,uVar8);
    }
  }
  *(undefined2 *)(puVar19 + uVar11) = DAT_180adeae0;
  if (uVar11 + 0xc != 0) {
    uVar30 = uVar11 + 0xd;
    local_2a8 = uVar7;
    if (puVar19 == (undefined1 *)0x0) {
      if ((int)uVar30 < 0x10) {
        uVar30 = 0x10;
      }
      puVar19 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar30,0x13);
      *puVar19 = 0;
    }
    else {
      if (uVar30 <= uVar8) goto LAB_180751700;
      local_318 = (undefined1 **)CONCAT71(local_318._1_7_,0x13);
      puVar19 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar19,uVar30,0x10);
    }
    local_2b0 = puVar19;
    uVar5 = mi_page_get_heap(puVar19);
    local_2a0 = CONCAT44(local_2a0._4_4_,uVar5);
  }
LAB_180751700:
  *(undefined8 *)(puVar19 + uVar7) = s_coreclr_dll_180b25e70._0_8_;
  *(undefined4 *)(puVar19 + (ulonglong)uVar7 + 8) = s_coreclr_dll_180b25e70._8_4_;
  puVar22 = &DAT_180a6d643;
  if (puVar19 != (undefined1 *)0x0) {
    puVar22 = puVar19;
  }
  local_2a8 = uVar11 + 0xc;
  FUN_180722ca0(&local_180,puVar22);
  ppuVar25 = (undefined **)"";
  if (ppuStack_178 != (undefined **)0x0) {
    ppuVar25 = ppuStack_178;
  }
  pHVar20 = LoadLibraryA((LPCSTR)ppuVar25);
  lVar14 = local_1f0;
  *(HMODULE *)(local_1f0 + 0x10) = pHVar20;
  local_180 = rglVarString::vftable;
  if (ppuStack_178 != (undefined **)0x0) {
    mi_page_reset();
  }
  uVar8 = 0;
  puVar22 = (undefined1 *)0x0;
  ppuStack_178 = (undefined **)0x0;
  local_168[0] = 0;
  local_180 = rglString_base::vftable;
  if (*(longlong *)(lVar14 + 0x10) != 0) {
    local_2f8 = rglVarString::vftable;
    local_2e0 = 0;
    local_2f0 = (char *)0x0;
    local_2e8 = 0;
    lpProcName = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
    *lpProcName = '\0';
    local_2f0 = lpProcName;
    uVar5 = mi_page_get_heap(lpProcName);
    uVar3 = s_coreclr_initialize_180b25e30._8_8_;
    *(undefined8 *)lpProcName = s_coreclr_initialize_180b25e30._0_8_;
    *(undefined8 *)(lpProcName + 8) = uVar3;
    *(undefined2 *)(lpProcName + 0x10) = s_coreclr_initialize_180b25e30._16_2_;
    lpProcName[0x12] = s_coreclr_initialize_180b25e30[0x12];
    local_2e8 = 0x12;
    local_2e0._0_4_ = uVar5;
    pFVar21 = GetProcAddress(*(HMODULE *)(lVar14 + 0x10),lpProcName);
    local_2f8 = rglVarString::vftable;
    local_1d0 = pFVar21;
    mi_page_reset(lpProcName);
    local_2f0 = (undefined1 *)0x0;
    local_2e0 = (ulonglong)local_2e0._4_4_ << 0x20;
    local_2f8 = rglString_base::vftable;
    if (pFVar21 != (FARPROC)0x0) {
      local_250 = rglVarString::vftable;
      uVar11 = 0;
      local_238 = 0;
      local_248 = (undefined1 *)0x0;
      local_240 = 0;
      local_180 = (undefined **)0x0;
      ppuStack_178 = (undefined **)0x0;
      local_170 = 0;
      local_168[0] = 3;
      local_2d8 = rglVarString::vftable;
      local_2c0 = 0;
      local_2d0 = (undefined4 *)0x0;
      local_2c8 = 0;
      puVar13 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *(undefined1 *)puVar13 = 0;
      local_2d0 = puVar13;
      uVar5 = mi_page_get_heap(puVar13);
      local_2c0 = CONCAT44(local_2c0._4_4_,uVar5);
      *puVar13 = DAT_180b25e44;
      *(undefined1 *)(puVar13 + 1) = DAT_180b25e48;
      local_2c8 = 4;
      FUN_1807284c0(&local_270,&local_180,&local_2d8);
      local_2d8 = rglVarString::vftable;
      if (local_2d0 != (undefined4 *)0x0) {
        mi_page_reset();
      }
      local_2d0 = (undefined4 *)0x0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      local_2d8 = rglString_base::vftable;
      local_2f8 = rglVarString::vftable;
      local_2e0 = 0;
      local_2f0 = (char *)0x0;
      local_2e8 = 0;
      puVar13 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *(undefined1 *)puVar13 = 0;
      local_2f0 = (char *)puVar13;
      uVar5 = mi_page_get_heap(puVar13);
      local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
      *puVar13 = DAT_180b25e44;
      *(undefined1 *)(puVar13 + 1) = DAT_180b25e48;
      local_2e8 = 4;
      FUN_1807284c0(&local_290,&local_180,&local_2f8);
      local_2f8 = rglVarString::vftable;
      if (local_2f0 != (char *)0x0) {
        mi_page_reset();
      }
      local_2f0 = (char *)0x0;
      local_2e0 = local_2e0 & 0xffffffff00000000;
      local_2f8 = rglString_base::vftable;
      local_2d8 = rglVarString::vftable;
      local_2c0 = 0;
      local_2d0 = (undefined4 *)0x0;
      local_2c8 = 0;
      puVar13 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *(undefined1 *)puVar13 = 0;
      local_2d0 = puVar13;
      uVar5 = mi_page_get_heap(puVar13);
      local_2c0 = CONCAT44(local_2c0._4_4_,uVar5);
      *puVar13 = DAT_180b25e44;
      *(undefined1 *)(puVar13 + 1) = DAT_180b25e48;
      local_2c8 = 4;
      FUN_1807284c0(&local_230,&local_180,&local_2d8);
      local_2d8 = rglVarString::vftable;
      if (local_2d0 != (undefined4 *)0x0) {
        mi_page_reset();
      }
      local_2d0 = (undefined4 *)0x0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      local_2d8 = rglString_base::vftable;
      local_2f8 = rglVarString::vftable;
      local_2e0 = 0;
      local_2f0 = (char *)0x0;
      local_2e8 = 0;
      puVar13 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *(undefined1 *)puVar13 = 0;
      local_2f0 = (char *)puVar13;
      uVar5 = mi_page_get_heap(puVar13);
      local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
      *puVar13 = DAT_180b25e44;
      *(undefined1 *)(puVar13 + 1) = DAT_180b25e48;
      local_2e8 = 4;
      FUN_1807284c0(&local_210,&local_180,&local_2f8);
      local_2f8 = rglVarString::vftable;
      if (local_2f0 != (char *)0x0) {
        mi_page_reset();
      }
      local_2f0 = (undefined1 *)0x0;
      local_2e0 = local_2e0 & 0xffffffff00000000;
      local_2f8 = rglString_base::vftable;
      local_2d8 = rglVarString::vftable;
      local_2c0 = 0;
      local_2d0 = (undefined4 *)0x0;
      local_2c8 = 0;
      puVar13 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *(undefined1 *)puVar13 = 0;
      local_2d0 = puVar13;
      uVar5 = mi_page_get_heap(puVar13);
      local_2c0 = CONCAT44(local_2c0._4_4_,uVar5);
      *puVar13 = DAT_180b25e44;
      *(undefined1 *)(puVar13 + 1) = DAT_180b25e48;
      local_2c8 = 4;
      FUN_1807287f0(&local_1c8,&local_180,&local_2d8);
      local_2d8 = rglVarString::vftable;
      if (local_2d0 != (undefined4 *)0x0) {
        mi_page_reset();
      }
      local_2d0 = (undefined4 *)0x0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      local_2d8 = rglString_base::vftable;
      uVar29 = (longlong)ppuStack_178 - (longlong)local_180 >> 5;
      local_1e8 = uVar29;
      if (uVar29 != 0) {
        uVar23 = 0;
        puVar12 = puVar22;
        do {
          uVar26 = 0;
          FUN_180722e70(&local_2f8,local_180 + uVar23 * 4);
          if (0 < local_2e8) {
            do {
              if (local_2f0[uVar26] == '/') {
                local_2f0[uVar26] = 0x5c;
              }
              uVar7 = (int)uVar26 + 1;
              uVar26 = (ulonglong)uVar7;
            } while ((int)uVar7 < local_2e8);
          }
          pcVar17 = &DAT_180a6d643;
          if (local_2f0 != (undefined1 *)0x0) {
            pcVar17 = local_2f0;
          }
          lVar14 = -1;
          do {
            lVar27 = lVar14;
            lVar14 = lVar27 + 1;
          } while (pcVar17[lVar14] != '\0');
          uVar7 = uVar8;
          if (0 < (int)lVar14) {
            uVar7 = uVar8 + (int)lVar14;
            if (uVar7 != 0) {
              uVar30 = uVar7 + 1;
              if (puVar22 == (undefined1 *)0x0) {
                if ((int)uVar30 < 0x10) {
                  uVar30 = 0x10;
                }
                puVar22 = (undefined1 *)
                          crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar30,
                                        CONCAT71((uint7)(uint3)((uint)local_2e8 >> 8),0x13));
                *puVar22 = 0;
                local_248 = puVar22;
                uVar11 = mi_page_get_heap(puVar22);
              }
              else {
                if (uVar30 <= uVar11) goto LAB_180751ce4;
                local_318 = (undefined1 **)CONCAT71(local_318._1_7_,0x13);
                puVar22 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar22,uVar30,0x10);
                local_248 = puVar22;
                uVar11 = mi_page_get_heap(puVar22);
              }
              local_238 = CONCAT44(local_238._4_4_,uVar11);
            }
LAB_180751ce4:
            memcpy(puVar22 + uVar8,pcVar17,(longlong)((int)lVar27 + 2));
            uVar29 = local_1e8;
            local_240 = uVar7;
          }
          uVar8 = uVar7 + 1;
          if (uVar8 != 0) {
            uVar30 = uVar7 + 2;
            if (puVar22 == (undefined1 *)0x0) {
              if ((int)uVar30 < 0x10) {
                uVar30 = 0x10;
              }
              puVar22 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar30,0x13);
              *puVar22 = 0;
            }
            else {
              if (uVar30 <= uVar11) goto LAB_180751d70;
              local_318 = (undefined1 **)CONCAT71(local_318._1_7_,0x13);
              puVar22 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar22,uVar30,0x10);
            }
            local_248 = puVar22;
            uVar11 = mi_page_get_heap(puVar22);
            local_238 = CONCAT44(local_238._4_4_,uVar11);
          }
LAB_180751d70:
          *(undefined2 *)(puVar22 + uVar7) = DAT_180af3720;
          local_2f8 = rglVarString::vftable;
          local_240 = uVar8;
          if (local_2f0 != (undefined1 *)0x0) {
            mi_page_reset();
          }
          local_2f0 = (undefined1 *)0x0;
          local_2e0 = local_2e0 & 0xffffffff00000000;
          local_2f8 = rglString_base::vftable;
          uVar7 = (int)puVar12 + 1;
          puVar12 = (undefined1 *)(ulonglong)uVar7;
          uVar23 = (ulonglong)(int)uVar7;
        } while (uVar23 < uVar29);
      }
      ppuVar25 = local_180;
      local_1d8 = "TRUSTED_PLATFORM_ASSEMBLIES";
      local_1e0 = &DAT_180a6d643;
      if (puVar22 != (undefined1 *)0x0) {
        local_1e0 = puVar22;
      }
      puVar12 = &DAT_180a6d643;
      if (local_208 != (undefined1 *)0x0) {
        puVar12 = local_208;
      }
      local_308 = local_1f0 + 8;
      local_310 = local_1f0;
      local_318 = &local_1e0;
      IVar24 = (*local_1d0)(puVar12,"TaleWorlds",1,&local_1d8);
      ppuVar4 = ppuStack_178;
      bVar31 = -1 < (int)IVar24;
      for (ppuVar28 = ppuVar25; ppuVar28 != ppuVar4; ppuVar28 = ppuVar28 + 4) {
        (**(code **)*ppuVar28)(ppuVar28,0);
      }
      if (ppuVar25 != (undefined **)0x0) {
        mi_page_reset(ppuVar25);
      }
      local_250 = rglVarString::vftable;
      if (puVar22 != (undefined1 *)0x0) {
        mi_page_reset(puVar22);
      }
      local_248 = (undefined1 *)0x0;
      local_238 = local_238 & 0xffffffff00000000;
      local_250 = rglString_base::vftable;
      puVar15 = local_228;
      puVar12 = local_268;
      puVar19 = local_2b0;
      puVar18 = local_288;
      goto LAB_180751ea4;
    }
  }
  bVar31 = false;
LAB_180751ea4:
  local_2b8 = rglVarString::vftable;
  if (puVar19 != (undefined1 *)0x0) {
    mi_page_reset(puVar19);
  }
  local_2b0 = (undefined1 *)0x0;
  local_2a0 = local_2a0 & 0xffffffff00000000;
  local_2b8 = rglString_base::vftable;
  local_230 = rglVarString::vftable;
  if (puVar15 != (undefined1 *)0x0) {
    mi_page_reset(puVar15);
  }
  local_228 = (undefined1 *)0x0;
  local_218 = local_218 & 0xffffffff00000000;
  local_230 = rglString_base::vftable;
  local_290 = rglVarString::vftable;
  if (puVar18 != (undefined1 *)0x0) {
    mi_page_reset(puVar18);
  }
  local_288 = (undefined1 *)0x0;
  local_278 = local_278 & 0xffffffff00000000;
  local_290 = rglString_base::vftable;
  local_270 = rglVarString::vftable;
  if (puVar12 != (undefined1 *)0x0) {
    mi_page_reset(puVar12);
  }
  local_268 = (undefined1 *)0x0;
  local_258 = local_258 & 0xffffffff00000000;
  local_270 = rglString_base::vftable;
  local_1c8 = rglVarString::vftable;
  if (local_1c0 != 0) {
    mi_page_reset();
  }
  local_1c0 = 0;
  local_1b0 = 0;
  local_1c8 = rglString_base::vftable;
  local_210 = rglVarString::vftable;
  if (local_208 != (undefined1 *)0x0) {
    mi_page_reset();
  }
  local_208 = (undefined1 *)0x0;
  local_1f8 = 0;
  local_210 = rglString_base::vftable;
  local_158 = rglString_base::vftable;
  local_1a8 = rglVarString::vftable;
  if (local_1a0 != 0) {
    mi_page_reset();
  }
  return bVar31;
}




// Function: ftdn_native_array_clone
// Purpose: Clone ftdn native array
// Description: Creates a copy using Null_managed_interface vftable

undefined8 * ftdn_native_array_clone(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = Null_managed_interface::vftable;
  ftdn_interface_dtor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: ftdn_native_array_get
// Purpose: Get ftdn native array element
// Description: Returns an element from ftdnNative_array

undefined4 * ftdn_native_array_get(undefined8 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return param_2;
}




/* ftdn_register_builtin_types @ 0x180752050 */

int ftdn_register_builtin_types(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  undefined **local_30;
  char *local_28;
  int local_20;
  
  FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  pcVar4 = local_28;
  if (local_20 == 0x19) {
    iVar1 = strcmp(local_28,"ftlObject_type_definition");
    if (iVar1 == 0) {
      iVar1 = 0x84;
      goto LAB_180752327;
    }
  }
  else if (local_20 == 0x12) {
    iVar1 = strcmp(local_28,"Stack_array_40_int");
    if (iVar1 == 0) {
      iVar1 = 0xa0;
      goto LAB_180752327;
    }
LAB_1807522dd:
    iVar1 = strcmp(pcVar4,"rglVec2::Plain_vec");
    if (iVar1 == 0) {
      iVar1 = 8;
      goto LAB_180752327;
    }
    iVar1 = strcmp(pcVar4,"rglVec3::Plain_vec");
    if (iVar1 == 0) {
      iVar1 = 0x10;
      goto LAB_180752327;
    }
    pcVar5 = "rglVec4::Plain_vec";
LAB_180752317:
    iVar1 = strcmp(pcVar4,pcVar5);
    if (iVar1 == 0) {
      iVar1 = 0x10;
      goto LAB_180752327;
    }
  }
  else if (local_20 == 0x18) {
    iVar1 = strcmp(local_28,"ftlNative_object_pointer");
    if (iVar1 == 0) {
      iVar1 = 0x10;
      goto LAB_180752327;
    }
LAB_180752176:
    pcVar5 = "rglGame_save_return_code";
LAB_1807522ca:
    iVar1 = strcmp(pcVar4,pcVar5);
    if (iVar1 == 0) {
      iVar1 = 4;
      goto LAB_180752327;
    }
  }
  else if (local_20 == 0x1a) {
    iVar1 = strcmp(local_28,"ftlPlatform_directory_path");
    if (iVar1 == 0) {
      iVar1 = 0x204;
      goto LAB_180752327;
    }
  }
  else {
    if (local_20 == 0x15) {
      iVar1 = strcmp(local_28,"ftlPlatform_file_path");
      if (iVar1 == 0) {
        iVar1 = 0x404;
        goto LAB_180752327;
      }
      pcVar5 = "ftlPlatform_file_type";
      goto LAB_1807522ca;
    }
    if (local_20 == 0x11) {
      iVar1 = strcmp(local_28,"ftlTransformation");
      if (iVar1 == 0) {
        iVar1 = 0x50;
        goto LAB_180752327;
      }
    }
    else {
      if (local_20 == 0x18) goto LAB_180752176;
      if (local_20 == 0xb) {
        iVar1 = strcmp(local_28,"rglInt_vec2");
        if (iVar1 == 0) {
          iVar1 = 8;
          goto LAB_180752327;
        }
      }
      else if (local_20 == 0x16) {
        pcVar4 = "rglInt_vec3::Plain_vec";
LAB_180752253:
        iVar1 = strcmp(local_28,pcVar4);
        if (iVar1 == 0) {
          iVar1 = 0xc;
          goto LAB_180752327;
        }
      }
      else {
        if (local_20 == 7) {
          lVar3 = 0;
          do {
            lVar2 = lVar3 + 1;
            if (local_28[lVar3] != (&DAT_180b26158)[lVar3]) {
              lVar3 = 0;
              goto LAB_180752200;
            }
            lVar3 = lVar2;
          } while (lVar2 != 8);
          iVar1 = 0x10;
          goto LAB_180752327;
        }
        if (local_20 == 0xf) {
          iVar1 = strcmp(local_28,"rglMatrix_frame");
          if (iVar1 == 0) {
            iVar1 = 0x40;
            goto LAB_180752327;
          }
        }
        else {
          if (local_20 == 0x13) {
            pcVar4 = "rglPath_face_record";
            goto LAB_180752253;
          }
          if (local_20 == 0xd) {
            pcVar5 = "rglQuaternion";
            goto LAB_180752317;
          }
          if (local_20 == 6) {
            lVar3 = 0;
            do {
              lVar2 = lVar3;
              if (local_28[lVar2] != (&DAT_180b26128)[lVar2]) goto LAB_180752325;
              lVar3 = lVar2 + 1;
            } while (lVar2 + 1 != 7);
            iVar1 = (int)lVar2 + 0x1e;
            goto LAB_180752327;
          }
          if (local_20 == 0x17) {
            pcVar5 = "rglTelemetry_level_mask";
            goto LAB_1807522ca;
          }
          if (local_20 == 0x12) goto LAB_1807522dd;
        }
      }
    }
  }
LAB_180752325:
  iVar1 = 0;
LAB_180752327:
  local_30 = rglVarString::vftable;
  if (local_28 != (char *)0x0) {
    mi_page_reset();
  }
  return iVar1;
  while (lVar3 = lVar2, lVar2 != 8) {
LAB_180752200:
    lVar2 = lVar3 + 1;
    if (local_28[lVar3] != (&DAT_180b26160)[lVar3]) goto LAB_180752325;
  }
  iVar1 = 0x30;
  goto LAB_180752327;
}




/* ftdn_register_type_descriptors @ 0x180752370 */

ulonglong ftdn_register_type_descriptors(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  char *pcVar5;
  ulonglong uVar6;
  bool bVar7;
  undefined **local_50;
  char *local_48;
  int local_40;
  undefined4 local_38;
  undefined **local_30;
  char *local_28;
  int local_20;
  
  FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  FUN_180722ca0(&local_50,param_2);
  pcVar5 = local_28;
  if (local_20 == 0x19) {
    iVar2 = strcmp(local_28,"ftlObject_type_definition");
    if (iVar2 == 0) {
      if (local_40 == 7) {
        lVar4 = 0;
        do {
          lVar3 = lVar4 + 1;
          if (local_48[lVar4] != "type_id"[lVar4]) break;
          lVar4 = lVar3;
        } while (lVar3 != 8);
      }
      else if (local_40 == 9) {
        pcVar5 = "type_name";
LAB_18075295f:
        iVar2 = strcmp(local_48,pcVar5);
        bVar7 = iVar2 == 0;
LAB_18075296a:
        if (bVar7) {
          uVar6 = 4;
          goto LAB_180752405;
        }
      }
    }
  }
  else if (local_20 == 0x18) {
    iVar2 = strcmp(local_28,"ftlNative_object_pointer");
    if ((iVar2 == 0) && (local_40 == 7)) {
      uVar6 = 8;
      lVar4 = 0;
      do {
        lVar3 = lVar4 + 1;
        if (local_48[lVar4] != "pointer"[lVar4]) {
          lVar4 = 0;
          goto LAB_1807524e1;
        }
        lVar4 = lVar3;
      } while (lVar3 != 8);
    }
  }
  else if (local_20 == 0x1a) {
    iVar2 = strcmp(local_28,"ftlPlatform_directory_path");
    if ((iVar2 == 0) && (local_40 == 4)) {
      lVar4 = 0;
      do {
        lVar3 = lVar4 + 1;
        if (local_48[lVar4] != (&DAT_180af2174)[lVar4]) {
          uVar1 = 0;
          goto LAB_180752553;
        }
        lVar4 = lVar3;
      } while (lVar3 != 5);
    }
  }
  else if (local_20 == 0x15) {
    iVar2 = strcmp(local_28,"ftlPlatform_file_path");
    if (iVar2 == 0) {
      if (local_40 == 0xb) {
        strcmp(local_48,"folder_path");
      }
      else if ((local_40 == 9) && (iVar2 = strcmp(local_48,"file_name"), iVar2 == 0)) {
        uVar6 = 0x204;
        goto LAB_180752405;
      }
    }
  }
  else if (local_20 == 0x11) {
    iVar2 = strcmp(local_28,"ftlTransformation");
    if (iVar2 == 0) {
      if (local_40 == 6) {
        lVar4 = 0;
        do {
          lVar3 = lVar4 + 1;
          if (local_48[lVar4] != "origin"[lVar4]) break;
          lVar4 = lVar3;
        } while (lVar3 != 7);
      }
      else if (local_40 == 8) {
        pcVar5 = "rotation";
LAB_180752ab8:
        iVar2 = strcmp(local_48,pcVar5);
        if (iVar2 == 0) {
          uVar6 = 0x10;
          goto LAB_180752405;
        }
      }
      else if (local_40 == 5) {
        lVar4 = 0;
        do {
          lVar3 = lVar4;
          if (local_48[lVar3] != "scale"[lVar3]) goto LAB_180752403;
          lVar4 = lVar3 + 1;
        } while (lVar3 + 1 != 6);
        uVar6 = (ulonglong)((int)lVar3 + 0x3b);
        goto LAB_180752405;
      }
    }
  }
  else if (local_20 == 0xb) {
    iVar2 = strcmp(local_28,"rglInt_vec2");
    if (iVar2 == 0) {
LAB_180752691:
      if ((local_40 == 1) &&
         (((*local_48 != DAT_180b26168 || (local_48[1] != DAT_180b26169)) &&
          (*local_48 == DAT_180b155b0)))) {
        bVar7 = local_48[1] == DAT_180b155b1;
        goto LAB_18075296a;
      }
    }
  }
  else if (local_20 == 0x16) {
    iVar2 = strcmp(local_28,"rglInt_vec3::Plain_vec");
    if (((iVar2 == 0) && (local_40 == 1)) &&
       ((*local_48 != DAT_180b26168 || (local_48[1] != DAT_180b26169)))) {
      if ((*local_48 == DAT_180b155b0) && (local_48[1] == DAT_180b155b1)) {
        uVar6 = 4;
        goto LAB_180752405;
      }
      if (*local_48 == DAT_180b155c8) {
        bVar7 = local_48[1] == DAT_180b155c9;
LAB_18075275c:
        if (bVar7) {
          uVar6 = 8;
          goto LAB_180752405;
        }
      }
    }
  }
  else if (local_20 == 7) {
    uVar6 = 8;
    lVar4 = 0;
    do {
      lVar3 = lVar4 + 1;
      if (local_28[lVar4] != (&DAT_180b26158)[lVar4]) {
        lVar4 = 0;
        goto LAB_180752800;
      }
      lVar4 = lVar3;
    } while (lVar3 != 8);
    if ((((local_40 == 1) && ((*local_48 != DAT_180b1084c || (local_48[1] != DAT_180b1084d)))) &&
        (*local_48 == DAT_180b10814)) && (local_48[1] == DAT_180b10815)) goto LAB_180752405;
  }
  else if (local_20 == 0xf) {
    iVar2 = strcmp(local_28,"rglMatrix_frame");
    if (iVar2 == 0) {
      if (local_40 == 3) {
        lVar4 = 0;
        do {
          lVar3 = lVar4 + 1;
          if (local_48[lVar4] != (&DAT_180b2616c)[lVar4]) break;
          lVar4 = lVar3;
        } while (lVar3 != 4);
      }
      else if (((local_40 == 1) && (*local_48 == DAT_180b26224)) && (local_48[1] == DAT_180b26225))
      {
        uVar6 = 0x30;
        goto LAB_180752405;
      }
    }
  }
  else if (local_20 == 0x13) {
    iVar2 = strcmp(local_28,"rglPath_face_record");
    if (iVar2 == 0) {
      if (local_40 == 10) {
        strcmp(local_48,"face_index");
      }
      else {
        if (local_40 == 0x10) {
          pcVar5 = "face_group_index";
          goto LAB_18075295f;
        }
        if (local_40 == 0x11) {
          iVar2 = strcmp(local_48,"face_island_index");
          bVar7 = iVar2 == 0;
          goto LAB_18075275c;
        }
      }
    }
  }
  else if (local_20 == 0xd) {
    iVar2 = strcmp(local_28,"rglQuaternion");
    if (((iVar2 == 0) && (local_40 == 1)) &&
       ((*local_48 != DAT_180ade3ac || (local_48[1] != DAT_180ade3ad)))) {
      if ((*local_48 == DAT_180b26168) && (local_48[1] == DAT_180b26169)) {
        uVar6 = 4;
        goto LAB_180752405;
      }
      if ((*local_48 == DAT_180b155b0) && (local_48[1] == DAT_180b155b1)) {
        uVar6 = 8;
        goto LAB_180752405;
      }
      if (*local_48 == DAT_180b155c8) {
        bVar7 = local_48[1] == DAT_180b155c9;
LAB_180752bb0:
        if (bVar7) {
          uVar6 = 0xc;
          goto LAB_180752405;
        }
      }
    }
  }
  else if (local_20 == 6) {
    lVar4 = 0;
    do {
      lVar3 = lVar4 + 1;
      if (local_28[lVar4] != (&DAT_180b26128)[lVar4]) goto LAB_180752403;
      lVar4 = lVar3;
    } while (lVar3 != 7);
    if (local_40 == 7) {
      lVar4 = 0;
      do {
        lVar3 = lVar4 + 1;
        if (local_48[lVar4] != "origin_"[lVar4]) break;
        lVar4 = lVar3;
      } while (lVar3 != 8);
    }
    else {
      if (local_40 == 10) {
        pcVar5 = "direction_";
        goto LAB_180752ab8;
      }
      if (local_40 == 0xd) {
        iVar2 = strcmp(local_48,"max_distance_");
        bVar7 = iVar2 == 0;
        goto LAB_18075287a;
      }
    }
  }
  else if (local_20 == 0x12) {
    iVar2 = strcmp(local_28,"rglVec2::Plain_vec");
    if (iVar2 == 0) goto LAB_180752691;
    iVar2 = strcmp(pcVar5,"rglVec3::Plain_vec");
    if (((iVar2 == 0) && (local_40 == 1)) &&
       ((*local_48 != DAT_180b26168 || (local_48[1] != DAT_180b26169)))) {
      if ((*local_48 == DAT_180b155b0) && (local_48[1] == DAT_180b155b1)) {
        uVar6 = 4;
        goto LAB_180752405;
      }
      if ((*local_48 == DAT_180b155c8) && (local_48[1] == DAT_180b155c9)) {
        uVar6 = 8;
        goto LAB_180752405;
      }
      if (*local_48 == DAT_180ade3ac) {
        bVar7 = local_48[1] == DAT_180ade3ad;
        goto LAB_180752bb0;
      }
    }
  }
  goto LAB_180752403;
  while (uVar1 = uVar6 + 1, uVar6 + 1 != 5) {
LAB_180752553:
    uVar6 = uVar1;
    if (local_48[uVar6] != (&DAT_180af44cc)[uVar6]) goto LAB_180752403;
  }
  uVar6 = uVar6 & 0xffffffff;
  goto LAB_180752405;
  while (lVar4 = lVar3, lVar3 != 8) {
LAB_1807524e1:
    lVar3 = lVar4 + 1;
    if (local_48[lVar4] != "type_id"[lVar4]) goto LAB_180752403;
  }
  goto LAB_180752405;
  while (lVar4 = lVar3, lVar3 != 8) {
LAB_180752800:
    lVar3 = lVar4 + 1;
    if (local_28[lVar4] != (&DAT_180b26160)[lVar4]) goto LAB_180752403;
  }
  if ((local_40 == 1) && ((*local_48 != DAT_180b1084c || (local_48[1] != DAT_180b1084d)))) {
    if ((*local_48 == DAT_180b10814) && (local_48[1] == DAT_180b10815)) {
      uVar6 = 0x10;
      goto LAB_180752405;
    }
    if (*local_48 == DAT_180aed1d8) {
      bVar7 = local_48[1] == DAT_180aed1d9;
LAB_18075287a:
      if (bVar7) {
        uVar6 = 0x20;
        goto LAB_180752405;
      }
    }
  }
LAB_180752403:
  uVar6 = 0;
LAB_180752405:
  local_50 = rglVarString::vftable;
  if (local_48 != (char *)0x0) {
    mi_page_reset();
  }
  local_48 = (char *)0x0;
  local_38 = 0;
  local_50 = rglString_base::vftable;
  local_30 = rglVarString::vftable;
  if (local_28 != (char *)0x0) {
    mi_page_reset();
  }
  return uVar6;
}




// Function: ftdn_native_array_dtor
// Purpose: Destroy ftdn native array
// Description: Destructor for ftdnNative_array

void ftdn_native_array_dtor(longlong *param_1)

{
  if ((int)param_1[1] == 1) {
    (**(code **)(*param_1 + 0x48))();
  }
                    /* WARNING: Could not recover jumptable at 0x000180752bf2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x38))(param_1);
  return;
}




// Function: ftdn_native_array_check
// Purpose: Check ftdn native array bounds
// Description: Calls vector_subscript_out_of_range for bounds checking

void ftdn_native_array_check(int param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  longlong lVar20;
  
  lVar3 = *DAT_180d9d978;
  if ((ulonglong)(longlong)param_1 < (ulonglong)((DAT_180d9d978[1] - lVar3) / 0x84)) {
    lVar20 = (longlong)param_1 * 0x84;
    puVar1 = (undefined8 *)(lVar20 + 0x60 + lVar3);
    uVar5 = *puVar1;
    uVar6 = puVar1[1];
    uVar2 = *(undefined4 *)(lVar20 + 0x80 + lVar3);
    puVar1 = (undefined8 *)(lVar20 + 0x70 + lVar3);
    uVar7 = *puVar1;
    uVar8 = puVar1[1];
    uVar9 = ((undefined8 *)(lVar20 + lVar3))[1];
    puVar1 = (undefined8 *)(lVar20 + 0x10 + lVar3);
    uVar10 = *puVar1;
    uVar11 = puVar1[1];
    puVar1 = (undefined8 *)(lVar20 + 0x20 + lVar3);
    uVar12 = *puVar1;
    uVar13 = puVar1[1];
    puVar1 = (undefined8 *)(lVar20 + 0x30 + lVar3);
    uVar14 = *puVar1;
    uVar15 = puVar1[1];
    puVar1 = (undefined8 *)(lVar20 + 0x40 + lVar3);
    uVar16 = *puVar1;
    uVar17 = puVar1[1];
    puVar1 = (undefined8 *)(lVar20 + 0x50 + lVar3);
    uVar18 = *puVar1;
    uVar19 = puVar1[1];
    *param_2 = *(undefined8 *)(lVar20 + lVar3);
    param_2[1] = uVar9;
    param_2[2] = uVar10;
    param_2[3] = uVar11;
    param_2[4] = uVar12;
    param_2[5] = uVar13;
    param_2[6] = uVar14;
    param_2[7] = uVar15;
    param_2[8] = uVar16;
    param_2[9] = uVar17;
    param_2[10] = uVar18;
    param_2[0xb] = uVar19;
    param_2[0xc] = uVar5;
    param_2[0xd] = uVar6;
    param_2[0xe] = uVar7;
    param_2[0xf] = uVar8;
    *(undefined4 *)(param_2 + 0x10) = uVar2;
    return;
  }
  vector_subscript_out_of_range();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}




// Function: ftdn_native_array_vftable
// Purpose: Get ftdn native array vftable
// Description: Returns the ftdnNative_array vftable

undefined8
ftdn_native_array_vftable(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res8;
  longlong local_30 [3];
  undefined4 local_18;
  
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_18 = 3;
  local_res8 = (longlong *)((ulonglong)local_30 & 0xffffffff00000000);
  FUN_1801b9450(local_30,&local_res8,param_3,param_4,0xfffffffffffffffe,ftdnNative_array::vftable,0)
  ;
  FUN_1801b9450(local_30,(longlong)&local_res8 + 1);
  FUN_1801b9450(local_30,(longlong)&local_res8 + 2);
  FUN_1801b9450(local_30,(longlong)&local_res8 + 3);
  local_res8 = local_30;
  if (local_30[0] != 0) {
    mi_page_reset();
  }
  return 0x10;
}




// Function: ftdn_object_array_dtor
// Purpose: Destroy ftdn object array
// Description: Destructor using ftdnNative_array, ftlObject, rglReference_counted_object vftables, calls crash_write_dump

undefined4 * ftdn_object_array_dtor(undefined4 *param_1)

{
  undefined4 uVar1;
  longlong *plVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  plVar2 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,3,0xfffffffffffffffe);
  plVar2[1] = 0;
  plVar2[2] = 0;
  plVar2[3] = 0;
  plVar2[4] = 0;
  plVar2[5] = 0;
  *plVar2 = (longlong)ftlObject::vftable;
  *plVar2 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar2 + 1) = 0;
  *plVar2 = (longlong)ftdnNative_array::vftable;
  plVar2[2] = 0;
  plVar2[3] = 0;
  plVar2[4] = 0;
  *(undefined4 *)(plVar2 + 5) = 3;
  (**(code **)(*plVar2 + 0x28))(plVar2);
  uVar1 = (**(code **)(*plVar2 + 8))(plVar2);
  (**(code **)(*plVar2 + 0x28))(plVar2);
  local_20 = SUB84(plVar2,0);
  uStack_1c = (undefined4)((ulonglong)plVar2 >> 0x20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uVar1;
  param_1[3] = uStack_14;
  (**(code **)(*plVar2 + 0x38))(plVar2);
  return param_1;
}




// Function: ftdn_object_array_set
// Purpose: Set ftdn object array element
// Description: Sets an element in the object array

void ftdn_object_array_set(longlong param_1,undefined4 param_2)

{
  undefined4 local_res10;
  
  param_1 = param_1 + 0x10;
  local_res10 = param_2;
  FUN_1801b9450(param_1,&local_res10);
  FUN_1801b9450(param_1,(longlong)&local_res10 + 1);
  FUN_1801b9450(param_1,(longlong)&local_res10 + 2);
  FUN_1801b9450(param_1,(longlong)&local_res10 + 3);
  return;
}




// Function: ftdn_object_array_push
// Purpose: Push to ftdn object array
// Description: Appends an element to the object array

void ftdn_object_array_push(longlong param_1,undefined4 param_2)

{
  undefined4 local_res10;
  
  param_1 = param_1 + 0x10;
  local_res10 = param_2;
  FUN_1801b9450(param_1,&local_res10);
  FUN_1801b9450(param_1,(longlong)&local_res10 + 1);
  FUN_1801b9450(param_1,(longlong)&local_res10 + 2);
  FUN_1801b9450(param_1,(longlong)&local_res10 + 3);
  return;
}




// Function: ftdn_object_array_clone
// Purpose: Clone ftdn object array
// Description: Clones using ftdnNative_object_array and ftlObject vftables, calls crash_write_dump

undefined4 * ftdn_object_array_clone(undefined4 *param_1)

{
  undefined4 uVar1;
  longlong *plVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  plVar2 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,3,0xfffffffffffffffe);
  plVar2[1] = 0;
  plVar2[2] = 0;
  plVar2[3] = 0;
  plVar2[4] = 0;
  plVar2[5] = 0;
  *plVar2 = (longlong)ftlObject::vftable;
  *plVar2 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar2 + 1) = 0;
  *plVar2 = (longlong)ftdnNative_object_array::vftable;
  plVar2[2] = 0;
  plVar2[3] = 0;
  plVar2[4] = 0;
  *(undefined4 *)(plVar2 + 5) = 3;
  (**(code **)(*plVar2 + 0x28))(plVar2);
  uVar1 = (**(code **)(*plVar2 + 8))(plVar2);
  (**(code **)(*plVar2 + 0x28))(plVar2);
  local_20 = SUB84(plVar2,0);
  uStack_1c = (undefined4)((ulonglong)plVar2 >> 0x20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uVar1;
  param_1[3] = uStack_14;
  (**(code **)(*plVar2 + 0x38))(plVar2);
  return param_1;
}




// Function: ftdn_object_array_release
// Purpose: Release ftdn object array
// Description: Calls vector_release_pointers to release array contents

undefined8 * ftdn_object_array_release(undefined8 *param_1,ulonglong param_2)

{
  vector_release_pointers();
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: ftdn_object_array_at
// Purpose: Get ftdn object array element
// Description: Returns element at index from the object array

longlong * ftdn_object_array_at(longlong *param_1,longlong param_2,int param_3)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  plVar1 = *(longlong **)(*(longlong *)(param_2 + 0x10) + (longlong)param_3 * 8);
  if (plVar1 == (longlong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*plVar1 + 8))(plVar1);
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  *param_1 = (longlong)plVar1;
  param_1[1] = CONCAT44(uStack_c,uVar2);
  return param_1;
}




// Function: ftdn_object_array_clear
// Purpose: Clear ftdn object array
// Description: Clears all elements from the object array

void ftdn_object_array_clear(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x18);
  plVar2 = *(longlong **)(param_1 + 0x10);
  if (plVar2 != plVar1) {
    do {
      if ((longlong *)*plVar2 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar2 + 0x38))();
      }
      plVar2 = plVar2 + 1;
    } while (plVar2 != plVar1);
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x10);
    return;
  }
  *(longlong **)(param_1 + 0x18) = plVar2;
  return;
}




// Function: ftdn_string_dtor
// Purpose: Destroy ftdn string
// Description: Destructor using ftdnNative_string, ftlObject, rglReference_counted_object vftables, calls crash_write_dump

undefined4 * ftdn_string_dtor(undefined4 *param_1)

{
  undefined4 uVar1;
  longlong *plVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  plVar2 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,3,0xfffffffffffffffe);
  plVar2[1] = 0;
  plVar2[2] = 0;
  plVar2[3] = 0;
  plVar2[4] = 0;
  plVar2[5] = 0;
  *plVar2 = (longlong)ftlObject::vftable;
  *plVar2 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar2 + 1) = 0;
  *plVar2 = (longlong)ftdnNative_string::vftable;
  plVar2[2] = (longlong)rglString_base::vftable;
  plVar2[3] = 0;
  *(undefined4 *)(plVar2 + 4) = 0;
  plVar2[2] = (longlong)rglVarString::vftable;
  plVar2[5] = 0;
  plVar2[3] = 0;
  *(undefined4 *)(plVar2 + 4) = 0;
  (**(code **)(*plVar2 + 0x28))(plVar2);
  uVar1 = (**(code **)(*plVar2 + 8))(plVar2);
  (**(code **)(*plVar2 + 0x28))(plVar2);
  local_20 = SUB84(plVar2,0);
  uStack_1c = (undefined4)((ulonglong)plVar2 >> 0x20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uVar1;
  param_1[3] = uStack_14;
  (**(code **)(*plVar2 + 0x38))(plVar2);
  return param_1;
}




// Function: ftdn_string_clone
// Purpose: Clone ftdn string
// Description: Clones using ftlObject, rglReference_counted_object, rglString_base vftables

undefined8 * ftdn_string_clone(undefined8 *param_1,ulonglong param_2)

{
  param_1[2] = rglVarString::vftable;
  if (param_1[3] != 0) {
    mi_page_reset();
  }
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[2] = rglString_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: ftdn_string_assign
// Purpose: Assign ftdn string
// Description: Assigns a string using rglVarString vftable

undefined4 ftdn_string_assign(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined **local_30;
  longlong local_28;
  
  FUN_180722e70(&local_30,param_1 + 0x10,param_3,param_4,0xfffffffffffffffe);
  uVar1 = (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_30);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    mi_page_reset();
  }
  return uVar1;
}




// Function: ftdn_string_copy
// Purpose: Copy ftdn string
// Description: Uses memcpy with rglVarString vftable to copy string data

void ftdn_string_copy(longlong param_1)

{
  ulonglong _Size;
  undefined **local_30;
  void *local_28;
  uint local_20;
  undefined4 local_14;
  
  FUN_180722ca0(&local_30);
  _Size = (ulonglong)local_20;
  if (local_28 != (void *)0x0) {
    FUN_180722b50(param_1 + 0x10,_Size);
  }
  if (local_20 != 0) {
    memcpy(*(void **)(param_1 + 0x18),local_28,_Size);
  }
  *(uint *)(param_1 + 0x20) = local_20;
  if (*(longlong *)(param_1 + 0x18) != 0) {
    *(undefined1 *)(_Size + *(longlong *)(param_1 + 0x18)) = 0;
  }
  *(undefined4 *)(param_1 + 0x2c) = local_14;
  local_30 = rglVarString::vftable;
  if (local_28 != (void *)0x0) {
    mi_page_reset();
  }
  return;
}




// Function: ftdn_string_write_dump
// Purpose: Write ftdn string to dump
// Description: Calls crash_write_dump to write string to crash dump

void ftdn_string_write_dump(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x20,8,3);
  FUN_180722ca0(uVar1,param_1);
  return;
}




// Function: ftdn_string_get_status
// Purpose: Get ftdn string status
// Description: Returns status code for ftdn string

undefined4 ftdn_string_get_status(void)

{
  return DAT_180da5510;
}




// Function: ftdn_string_from_array
// Purpose: Create ftdn string from array
// Description: Uses strcpy_s with rglString_base, constructs from ftdnNative_object_array

undefined8 * ftdn_string_from_array(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0x17;
  strcpy_s((char *)param_2[1],0x80,"ftdnNative_object_array");
  return param_2;
}




// Function: ftdn_string_get_length
// Purpose: Get ftdn string length
// Description: Returns the length of an ftdn string

undefined4 ftdn_string_get_length(void)

{
  return DAT_180da5514;
}




// Function: ftdn_string_from_native
// Purpose: Create ftdn string from native
// Description: Uses strcpy_s with rglString_base, constructs from ftdnNative_string

undefined8 * ftdn_string_from_native(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0x11;
  strcpy_s((char *)param_2[1],0x80,"ftdnNative_string");
  return param_2;
}




// Function: ftdn_string_format
// Purpose: Format ftdn string
// Description: Formats a string with multiple parameters

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ftdn_string_format(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ftdn_string_vector_set(param_1,_DAT_180da5528,param_3,param_4,0xfffffffffffffffe);
  return;
}




/* platform_detect @ 0x180753620 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void platform_detect(longlong *param_1)

{
  byte bVar1;
  longlong lVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *_Dst;
  longlong *plVar6;
  longlong *plVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  longlong *plVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong *plVar14;
  int iVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  char local_res8;
  longlong local_res10;
  undefined8 uVar18;
  undefined **local_90;
  byte *local_88;
  uint local_80;
  undefined8 local_78;
  longlong local_70;
  longlong lStack_68;
  undefined8 local_60;
  undefined4 local_58;
  
  uVar18 = 0xfffffffffffffffe;
  DAT_180d9fca0 = param_1;
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 8))();
  }
  local_70 = 0;
  lStack_68 = 0;
  iVar15 = 0;
  local_60 = 0;
  local_58 = 3;
  naval_dlc_init(&local_70);
  if (DAT_180d9fca0 != (longlong *)0x0) {
    ftdn_string_vector_dump(&local_70);
  }
  uVar16 = lStack_68 - local_70 >> 3;
  if (uVar16 != 0) {
    local_res10 = 0;
    do {
      pbVar10 = (byte *)0x0;
      lVar2 = *(longlong *)(local_70 + local_res10 * 8);
      uVar5 = 0;
      local_90 = rglVarString::vftable;
      local_78 = 0;
      local_88 = (byte *)0x0;
      local_80 = 0;
      _Dst = pbVar10;
      if (*(int *)(lVar2 + 0x10) == 0) {
LAB_18075374c:
        if (*(longlong *)(lVar2 + 8) != 0) {
          local_80 = 0;
          if (_Dst != (byte *)0x0) {
            *_Dst = 0;
          }
          local_78 = local_78 & 0xffffffff;
        }
      }
      else {
        iVar9 = *(int *)(lVar2 + 0x10) + 1;
        if (iVar9 < 0x10) {
          iVar9 = 0x10;
        }
        _Dst = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,"dowsNoPlatform",0x10,uVar18);
        *_Dst = 0;
        local_88 = _Dst;
        uVar4 = mi_page_get_heap(_Dst);
        local_78 = CONCAT44(local_78._4_4_,uVar4);
        if (*(int *)(lVar2 + 0x10) == 0) goto LAB_18075374c;
        memcpy(_Dst,*(void **)(lVar2 + 8),(ulonglong)(*(int *)(lVar2 + 0x10) + 1));
        uVar5 = *(uint *)(lVar2 + 0x10);
        local_78 = CONCAT44(*(undefined4 *)(lVar2 + 0x1c),(undefined4)local_78);
        pbVar10 = (byte *)(ulonglong)uVar5;
        local_80 = uVar5;
      }
      if ((int)pbVar10 != 0) {
        uVar12 = (ulonglong)uVar5;
        pbVar10 = _Dst;
        do {
          if ((byte)(*pbVar10 + 0xbf) < 0x1a) {
            *pbVar10 = *pbVar10 + 0x20;
          }
          pbVar10 = pbVar10 + 1;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      plVar11 = (longlong *)&DAT_180da5518;
      plVar6 = _DAT_180da5528;
      if (_DAT_180da5528 == (longlong *)0x0) {
LAB_18075384b:
        plVar11 = (longlong *)&DAT_180da5518;
        plVar6 = _DAT_180da5528;
        while (plVar7 = plVar11, plVar6 != (longlong *)0x0) {
          if (uVar5 == 0) {
            bVar3 = false;
            plVar14 = (longlong *)plVar6[1];
          }
          else {
            if ((int)plVar6[6] == 0) {
              bVar3 = true;
            }
            else {
              pbVar10 = _Dst;
              do {
                uVar8 = (uint)pbVar10[plVar6[5] - (longlong)_Dst];
                iVar9 = *pbVar10 - uVar8;
                if (*pbVar10 != uVar8) break;
                pbVar10 = pbVar10 + 1;
              } while (uVar8 != 0);
              bVar3 = 0 < iVar9;
              if (iVar9 < 1) {
                plVar14 = (longlong *)plVar6[1];
                goto LAB_1807538a7;
              }
            }
            plVar14 = (longlong *)*plVar6;
          }
LAB_1807538a7:
          plVar11 = plVar6;
          plVar6 = plVar14;
          if (bVar3) {
            plVar11 = plVar7;
          }
        }
        if ((longlong **)plVar7 == &DAT_180da5518) {
LAB_1807538fb:
          if ((plVar7 == DAT_180da5518) || ((longlong **)plVar7 == &DAT_180da5518)) {
            if ((_DAT_180da5538 == 0) || (uVar5 == 0)) goto LAB_180753a8c;
            plVar7 = DAT_180da5518;
            if ((int)DAT_180da5518[6] != 0) {
              pbVar10 = _Dst;
              do {
                bVar1 = *pbVar10;
                uVar8 = (uint)pbVar10[DAT_180da5518[5] - (longlong)_Dst];
                if (bVar1 != uVar8) break;
                pbVar10 = pbVar10 + 1;
              } while (uVar8 != 0);
              if ((int)(bVar1 - uVar8) < 1) goto LAB_180753a8c;
            }
LAB_1807539eb:
            bVar3 = false;
LAB_1807539ed:
            if (plVar7 == (longlong *)0x0) goto LAB_180753a8c;
            if ((bVar3) || ((longlong **)plVar7 == &DAT_180da5518)) {
LAB_180753a2f:
              uVar17 = 0;
            }
            else {
              if ((int)plVar7[6] != 0) {
                pbVar10 = (byte *)plVar7[5];
                lVar13 = (longlong)_Dst - (longlong)pbVar10;
                do {
                  bVar1 = *pbVar10;
                  uVar5 = (uint)pbVar10[lVar13];
                  if (bVar1 != uVar5) break;
                  pbVar10 = pbVar10 + 1;
                } while (uVar5 != 0);
                if (0 < (int)(bVar1 - uVar5)) goto LAB_180753a2f;
              }
              uVar17 = 1;
            }
            plVar6 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(undefined1)DAT_180da5540);
            FUN_180722e70(plVar6 + 4,&local_90);
            plVar6[8] = 0;
          }
          else {
            plVar6 = (longlong *)FUN_180772760(plVar7);
            if (uVar5 != 0) {
              if ((int)plVar7[6] != 0) {
                pbVar10 = _Dst;
                do {
                  bVar1 = *pbVar10;
                  uVar8 = (uint)pbVar10[plVar7[5] - (longlong)_Dst];
                  if (bVar1 != uVar8) break;
                  pbVar10 = pbVar10 + 1;
                } while (uVar8 != 0);
                if ((int)(bVar1 - uVar8) < 1) goto LAB_180753a8c;
              }
              if ((int)plVar6[6] != 0) {
                pbVar10 = (byte *)plVar6[5];
                lVar13 = (longlong)_Dst - (longlong)pbVar10;
                do {
                  bVar1 = *pbVar10;
                  uVar8 = (uint)pbVar10[lVar13];
                  if (bVar1 != uVar8) break;
                  pbVar10 = pbVar10 + 1;
                } while (uVar8 != 0);
                if (0 < (int)(bVar1 - uVar8)) {
                  if (*plVar7 == 0) goto LAB_1807539eb;
                  bVar3 = true;
                  plVar7 = plVar6;
                  goto LAB_1807539ed;
                }
              }
            }
LAB_180753a8c:
            plVar7 = (longlong *)ftdn_string_vector_at();
            if (local_res8 == '\0') goto LAB_180753b3b;
            if ((longlong **)plVar7 == &DAT_180da5518) {
LAB_180753aef:
              uVar17 = 0;
            }
            else {
              if ((int)plVar7[6] != 0) {
                if (uVar5 != 0) {
                  pbVar10 = (byte *)plVar7[5];
                  lVar13 = (longlong)_Dst - (longlong)pbVar10;
                  do {
                    bVar1 = *pbVar10;
                    uVar5 = (uint)pbVar10[lVar13];
                    if (bVar1 != uVar5) break;
                    pbVar10 = pbVar10 + 1;
                  } while (uVar5 != 0);
                  if ((int)(bVar1 - uVar5) < 1) goto LAB_180753ae7;
                }
                goto LAB_180753aef;
              }
LAB_180753ae7:
              uVar17 = 1;
            }
            plVar6 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(undefined1)DAT_180da5540);
            FUN_180722e70(plVar6 + 4,&local_90);
            plVar6[8] = 0;
          }
          FUN_1807727b0(plVar6,plVar7,&DAT_180da5518,uVar17);
          _DAT_180da5538 = _DAT_180da5538 + 1;
          plVar7 = plVar6;
        }
        else if ((int)plVar7[6] != 0) {
          if (uVar5 != 0) {
            pbVar10 = (byte *)plVar7[5];
            lVar13 = (longlong)_Dst - (longlong)pbVar10;
            do {
              bVar1 = *pbVar10;
              uVar8 = (uint)pbVar10[lVar13];
              if (bVar1 != uVar8) break;
              pbVar10 = pbVar10 + 1;
            } while (uVar8 != 0);
            if ((int)(bVar1 - uVar8) < 1) goto LAB_180753b3b;
          }
          goto LAB_1807538fb;
        }
LAB_180753b3b:
        plVar7[8] = lVar2;
      }
      else {
        do {
          if (uVar5 == 0) {
            bVar3 = false;
            plVar7 = (longlong *)plVar6[1];
          }
          else {
            if ((int)plVar6[6] == 0) {
              bVar3 = true;
            }
            else {
              pbVar10 = _Dst;
              do {
                uVar8 = (uint)pbVar10[plVar6[5] - (longlong)_Dst];
                iVar9 = *pbVar10 - uVar8;
                if (*pbVar10 != uVar8) break;
                pbVar10 = pbVar10 + 1;
              } while (uVar8 != 0);
              bVar3 = 0 < iVar9;
              if (iVar9 < 1) {
                plVar7 = (longlong *)plVar6[1];
                goto LAB_1807537f7;
              }
            }
            plVar7 = (longlong *)*plVar6;
          }
LAB_1807537f7:
          if (bVar3) {
            plVar6 = plVar11;
          }
          plVar11 = plVar6;
          plVar6 = plVar7;
        } while (plVar7 != (longlong *)0x0);
        if ((longlong **)plVar11 == &DAT_180da5518) goto LAB_18075384b;
        if ((int)plVar11[6] != 0) {
          if (uVar5 != 0) {
            pbVar10 = (byte *)plVar11[5];
            lVar13 = (longlong)_Dst - (longlong)pbVar10;
            do {
              bVar1 = *pbVar10;
              uVar8 = (uint)pbVar10[lVar13];
              if (bVar1 != uVar8) break;
              pbVar10 = pbVar10 + 1;
            } while (uVar8 != 0);
            if ((int)(bVar1 - uVar8) < 1) goto LAB_180753b3f;
          }
          goto LAB_18075384b;
        }
      }
LAB_180753b3f:
      local_90 = rglVarString::vftable;
      if (_Dst != (byte *)0x0) {
        mi_page_reset(_Dst);
      }
      local_88 = (byte *)0x0;
      local_78 = local_78 & 0xffffffff00000000;
      local_90 = rglString_base::vftable;
      iVar15 = iVar15 + 1;
      local_res10 = local_res10 + 1;
    } while ((ulonglong)(longlong)iVar15 < uVar16);
  }
  if (local_70 != 0) {
    mi_page_reset(local_70);
  }
  return;
}




// Function: ftdn_string_destroy
// Purpose: Destroy ftdn string
// Description: Calls string_destroy, crash_handle_exception, crash_write_memory_dump_core

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ftdn_string_destroy(undefined8 param_1)

{
  byte bVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined ***local_res10;
  undefined ***local_res18;
  undefined **local_a0;
  undefined1 *local_98;
  uint local_90;
  uint local_88;
  undefined **local_80;
  longlong local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined **local_58;
  longlong local_50;
  uint local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  uVar13 = 0;
  FUN_180722e70(&local_a0,param_1);
  iVar10 = local_90 + 0xe;
  if (iVar10 != 0) {
    uVar8 = local_90 + 0xf;
    if (local_98 == (undefined1 *)0x0) {
      if ((int)uVar8 < 0x10) {
        uVar8 = 0x10;
      }
      local_98 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
      *local_98 = 0;
    }
    else {
      if (uVar8 <= local_88) goto LAB_180753c53;
      local_98 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_98,uVar8,0x10,0x13);
    }
    local_88 = mi_page_get_heap(local_98);
  }
LAB_180753c53:
  pcVar7 = local_98 + local_90;
  *(undefined8 *)pcVar7 = s__SubModule_xml_180af71f0._0_8_;
  *(undefined4 *)(pcVar7 + 8) = s__SubModule_xml_180af71f0._8_4_;
  *(undefined2 *)(pcVar7 + 0xc) = s__SubModule_xml_180af71f0._12_2_;
  pcVar7[0xe] = s__SubModule_xml_180af71f0[0xe];
  local_90 = iVar10;
  cVar2 = FUN_18071fdd0(&local_a0);
  if (cVar2 == '\0') goto LAB_180753e48;
  uVar3 = parse_module_metadata(&local_a0);
  FUN_180722e70(&local_58,uVar3);
  uVar9 = uVar13;
  uVar11 = uVar13;
  if (local_48 != 0) {
    do {
      if ((byte)(*(char *)(local_50 + uVar11) + 0xbfU) < 0x1a) {
        *(char *)(local_50 + uVar11) = *(char *)(local_50 + uVar11) + ' ';
      }
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
      uVar11 = uVar11 + 1;
    } while (uVar8 < local_48);
  }
  FUN_180722e70(&local_80,&local_58);
  local_60 = uVar3;
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(undefined1)DAT_180da5540);
  local_res10 = (undefined ***)(lVar4 + 0x20);
  *local_res10 = rglString_base::vftable;
  *(undefined8 *)(lVar4 + 0x28) = 0;
  *(undefined4 *)(lVar4 + 0x30) = 0;
  *local_res10 = rglVarString::vftable;
  *(undefined8 *)(lVar4 + 0x38) = 0;
  *(undefined8 *)(lVar4 + 0x28) = 0;
  *(undefined4 *)(lVar4 + 0x30) = 0;
  *(undefined4 *)(lVar4 + 0x30) = local_70;
  *(longlong *)(lVar4 + 0x28) = local_78;
  *(undefined4 *)(lVar4 + 0x3c) = local_68._4_4_;
  *(undefined4 *)(lVar4 + 0x38) = (undefined4)local_68;
  local_70 = 0;
  local_78 = 0;
  local_68 = 0;
  *(undefined8 *)(lVar4 + 0x40) = local_60;
  local_res18 = local_res10;
  puVar5 = (undefined8 *)ftdn_string_vector_at(extraout_XMM0_Qa,&local_res10,local_res10);
  if ((char)local_res10 == '\0') {
    var_string_destroy(extraout_XMM0_Qa_00,lVar4);
  }
  else {
    if (puVar5 != &DAT_180da5518) {
      if (*(int *)(puVar5 + 6) == 0) {
LAB_180753dd7:
        uVar13 = 1;
      }
      else if (*(int *)(lVar4 + 0x30) != 0) {
        pbVar6 = (byte *)puVar5[5];
        lVar12 = *(longlong *)(lVar4 + 0x28) - (longlong)pbVar6;
        do {
          bVar1 = *pbVar6;
          uVar8 = (uint)pbVar6[lVar12];
          if (bVar1 != uVar8) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar8 != 0);
        if ((int)(bVar1 - uVar8) < 1) goto LAB_180753dd7;
      }
    }
    FUN_1807727b0(lVar4,puVar5,&DAT_180da5518,uVar13);
    _DAT_180da5538 = _DAT_180da5538 + 1;
  }
  local_res10 = &local_80;
  local_80 = rglVarString::vftable;
  if (local_78 != 0) {
    mi_page_reset();
  }
  local_78 = 0;
  local_68 = local_68 & 0xffffffff00000000;
  local_80 = rglString_base::vftable;
  local_58 = rglVarString::vftable;
  if (local_50 != 0) {
    mi_page_reset();
  }
  local_50 = 0;
  local_40 = 0;
  local_58 = rglString_base::vftable;
LAB_180753e48:
  local_a0 = rglVarString::vftable;
  if (local_98 != (undefined1 *)0x0) {
    mi_page_reset();
  }
  return;
}




/* naval_dlc_init @ 0x180753e90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void naval_dlc_init(longlong *param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined **ppuVar9;
  char cVar10;
  undefined4 uVar11;
  undefined1 *_Dst;
  undefined1 *_Dst_00;
  undefined1 *puVar12;
  longlong lVar13;
  longlong lVar14;
  longlong *_Dst_01;
  void *pvVar15;
  longlong *plVar16;
  char *pcVar17;
  longlong *_Src;
  int iVar18;
  undefined **ppuVar19;
  longlong *plVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  undefined1 auStack_138 [32];
  undefined1 local_118;
  undefined **local_108;
  undefined1 *local_100;
  uint local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  int local_e4;
  undefined **local_e0;
  undefined1 *local_d8;
  uint local_d0;
  undefined8 local_c8;
  undefined ***local_c0;
  undefined **local_b8;
  undefined1 *local_b0;
  uint local_a8;
  uint local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined **local_78;
  ulonglong local_70;
  undefined8 local_68;
  undefined **local_60;
  undefined **ppuStack_58;
  undefined8 local_50;
  uint local_48 [4];
  ulonglong local_38;
  
  local_68 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  local_e8 = 0;
  local_60 = rglConstString<16>::vftable;
  ppuStack_58 = (undefined **)local_48;
  local_48[0] = local_48[0] & 0xffffff00;
  local_50 = CONCAT44((int)((ulonglong)local_50 >> 0x20),6);
  strcpy_s((char *)local_48,0x10,"$BASE/");
  local_e8 = 1;
  FUN_180722d50(&local_b8,&local_60);
  local_e8 = 0;
  local_60 = rglString_base::vftable;
  iVar18 = local_a8 + 8;
  if (iVar18 != 0) {
    uVar21 = local_a8 + 9;
    if (local_b0 == (undefined1 *)0x0) {
      if ((int)uVar21 < 0x10) {
        uVar21 = 0x10;
      }
      local_b0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar21,0x13);
      *local_b0 = 0;
    }
    else {
      if (uVar21 <= local_a0) goto LAB_180753fac;
      local_118 = 0x13;
      local_b0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_b0,uVar21,0x10);
    }
    local_a0 = mi_page_get_heap(local_b0);
  }
LAB_180753fac:
  *(undefined8 *)(local_b0 + local_a8) = s_Modules__180ae96c8._0_8_;
  (local_b0 + local_a8)[8] = s_Modules__180ae96c8[8];
  local_60 = (undefined **)0x0;
  ppuStack_58 = (undefined **)0x0;
  local_50 = 0;
  local_48[0] = 3;
  local_a8 = iVar18;
  FUN_180727db0(&local_b8,&local_60);
  local_e4 = 0;
  local_70 = (longlong)ppuStack_58 - (longlong)local_60 >> 5;
  ppuVar3 = local_60;
  ppuVar4 = local_60;
  ppuVar5 = ppuStack_58;
  if (local_70 != 0) {
    ppuVar19 = local_60 + 2;
    do {
      _Dst_00 = (undefined1 *)0x0;
      uVar21 = 0;
      local_e0 = rglVarString::vftable;
      local_c8 = 0;
      local_d8 = (undefined1 *)0x0;
      local_d0 = 0;
      _Dst = _Dst_00;
      local_78 = ppuVar19;
      if (*(uint *)ppuVar19 == 0) {
LAB_1807540ba:
        uVar2 = (ulonglong)local_c0 >> 0x20;
        local_c0 = (undefined ***)(uVar2 << 0x20);
        uVar22 = uVar21;
        if (ppuVar19[-1] != (undefined *)0x0) {
          local_d0 = 0;
          if (_Dst != (undefined1 *)0x0) {
            *_Dst = 0;
          }
          local_c8 = local_c8 & 0xffffffff;
          local_c0 = (undefined ***)(uVar2 << 0x20);
        }
      }
      else {
        iVar18 = *(uint *)ppuVar19 + 1;
        if (iVar18 < 0x10) {
          iVar18 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar18,0x13);
        *_Dst = 0;
        local_d8 = _Dst;
        uVar11 = mi_page_get_heap(_Dst);
        local_c8 = CONCAT44(local_c8._4_4_,uVar11);
        if (*(uint *)ppuVar19 == 0) goto LAB_1807540ba;
        memcpy(_Dst,ppuVar19[-1],(ulonglong)(*(uint *)ppuVar19 + 1));
        uVar21 = *(uint *)ppuVar19;
        local_c8 = CONCAT44(*(uint *)((longlong)ppuVar19 + 0xc),(undefined4)local_c8);
        local_c0 = (undefined ***)CONCAT44(local_c0._4_4_,uVar21);
        uVar22 = *(uint *)((longlong)ppuVar19 + 0xc);
        local_d0 = uVar21;
      }
      local_108 = rglVarString::vftable;
      local_f0 = 0;
      local_100 = (undefined1 *)0x0;
      local_f8 = 0;
      if (uVar21 == 0) {
        puVar12 = _Dst_00;
        if (_Dst != (undefined1 *)0x0) {
          local_f8 = 0;
          local_f0 = 0;
          puVar12 = (undefined1 *)0x0;
        }
      }
      else {
        iVar18 = uVar21 + 1;
        if (iVar18 < 0x10) {
          iVar18 = 0x10;
        }
        _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar18,0x13);
        *_Dst_00 = 0;
        local_100 = _Dst_00;
        puVar12 = (undefined1 *)mi_page_get_heap(_Dst_00);
        local_f0 = CONCAT44(local_f0._4_4_,(int)puVar12);
        memcpy(_Dst_00,_Dst,(ulonglong)((int)local_c0 + 1));
        local_f0 = CONCAT44(uVar22,(undefined4)local_f0);
        local_f8 = uVar21;
      }
      uVar21 = local_f8;
      iVar18 = local_f8 + 0xe;
      if (iVar18 != 0) {
        uVar22 = local_f8 + 0xf;
        if (_Dst_00 == (undefined1 *)0x0) {
          if ((int)uVar22 < 0x10) {
            uVar22 = 0x10;
          }
          _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar22,0x13);
          *_Dst_00 = 0;
        }
        else {
          if (uVar22 <= (uint)puVar12) goto LAB_1807541fd;
          local_118 = 0x13;
          _Dst_00 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst_00,uVar22,0x10);
        }
        local_100 = _Dst_00;
        uVar11 = mi_page_get_heap(_Dst_00);
        local_f0 = CONCAT44(local_f0._4_4_,uVar11);
      }
LAB_1807541fd:
      pcVar17 = _Dst_00 + uVar21;
      *(undefined8 *)pcVar17 = s__SubModule_xml_180af71f0._0_8_;
      *(undefined4 *)(pcVar17 + 8) = s__SubModule_xml_180af71f0._8_4_;
      *(undefined2 *)(pcVar17 + 0xc) = s__SubModule_xml_180af71f0._12_2_;
      pcVar17[0xe] = s__SubModule_xml_180af71f0[0xe];
      local_f8 = iVar18;
      cVar10 = FUN_18071fdd0(&local_108);
      if (cVar10 == '\0') {
LAB_180754413:
        local_108 = rglVarString::vftable;
        if (local_100 != (undefined1 *)0x0) {
          mi_page_reset();
        }
        local_100 = (undefined1 *)0x0;
        local_f0 = local_f0 & 0xffffffff00000000;
        local_108 = rglString_base::vftable;
        local_e0 = rglVarString::vftable;
        if (_Dst != (undefined1 *)0x0) {
          mi_page_reset(_Dst);
        }
      }
      else {
        lVar13 = parse_module_metadata(&local_108);
        if (((*(int *)(lVar13 + 0x30) != 8) ||
            (iVar18 = strcmp(*(char **)(lVar13 + 0x28),"NavalDLC"), iVar18 != 0)) ||
           (DAT_180d9fca0 == (longlong *)0x0)) {
LAB_180754362:
          _Dst_01 = (longlong *)0x0;
          plVar20 = (longlong *)param_1[1];
          if (plVar20 < (longlong *)param_1[2]) {
            param_1[1] = (longlong)(plVar20 + 1);
            *plVar20 = lVar13;
            goto LAB_180754413;
          }
          _Src = (longlong *)*param_1;
          lVar14 = (longlong)plVar20 - (longlong)_Src >> 3;
          if (lVar14 == 0) {
            lVar14 = 1;
LAB_1807543a6:
            _Dst_01 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar14 * 8,(char)param_1[3]);
            plVar20 = (longlong *)param_1[1];
            _Src = (longlong *)*param_1;
          }
          else {
            lVar14 = lVar14 * 2;
            if (lVar14 != 0) goto LAB_1807543a6;
          }
          plVar16 = _Dst_01;
          if (_Src != plVar20) {
            pvVar15 = memmove(_Dst_01,_Src,(longlong)plVar20 - (longlong)_Src);
            plVar16 = (longlong *)
                      ((longlong)pvVar15 + ((longlong)plVar20 - (longlong)_Src >> 3) * 8);
          }
          *plVar16 = lVar13;
          if (*param_1 != 0) {
            mi_page_reset();
          }
          *param_1 = (longlong)_Dst_01;
          param_1[1] = (longlong)(plVar16 + 1);
          param_1[2] = (longlong)(_Dst_01 + lVar14);
          goto LAB_180754413;
        }
        pcVar1 = *(code **)(*DAT_180d9fca0 + 0x30);
        local_c0 = &local_98;
        local_98 = rglVarString::vftable;
        local_80 = 0;
        local_90 = (char *)0x0;
        local_88 = 0;
        FUN_180722b50(&local_98,0x28);
        uVar6 = s_Mount___Blade_II__Bannerlord___W_180adf468._8_8_;
        *(undefined8 *)local_90 = s_Mount___Blade_II__Bannerlord___W_180adf468._0_8_;
        *(undefined8 *)(local_90 + 8) = uVar6;
        uVar8 = s_Mount___Blade_II__Bannerlord___W_180adf468._28_4_;
        uVar7 = s_Mount___Blade_II__Bannerlord___W_180adf468._24_4_;
        uVar11 = s_Mount___Blade_II__Bannerlord___W_180adf468._20_4_;
        *(undefined4 *)(local_90 + 0x10) = s_Mount___Blade_II__Bannerlord___W_180adf468._16_4_;
        *(undefined4 *)(local_90 + 0x14) = uVar11;
        *(undefined4 *)(local_90 + 0x18) = uVar7;
        *(undefined4 *)(local_90 + 0x1c) = uVar8;
        *(undefined8 *)(local_90 + 0x20) = s_Mount___Blade_II__Bannerlord___W_180adf468._32_8_;
        local_90[0x28] = s_Mount___Blade_II__Bannerlord___W_180adf468[0x28];
        local_88 = 0x28;
        cVar10 = (*pcVar1)(DAT_180d9fca0,&local_98);
        if (cVar10 != '\0') goto LAB_180754362;
        local_108 = rglVarString::vftable;
        if (local_100 != (undefined1 *)0x0) {
          mi_page_reset();
        }
        local_100 = (undefined1 *)0x0;
        local_f0 = local_f0 & 0xffffffff00000000;
        local_108 = rglString_base::vftable;
        local_e0 = rglVarString::vftable;
        if (_Dst != (undefined1 *)0x0) {
          mi_page_reset(_Dst);
        }
      }
      local_c8 = local_c8 & 0xffffffff00000000;
      local_d8 = (undefined1 *)0x0;
      local_e0 = rglString_base::vftable;
      local_e4 = local_e4 + 1;
      ppuVar19 = local_78 + 4;
      local_78 = ppuVar19;
      ppuVar3 = local_60;
      ppuVar4 = local_60;
      ppuVar5 = ppuStack_58;
    } while ((ulonglong)(longlong)local_e4 < local_70);
  }
  for (; ppuVar9 = ppuStack_58, ppuVar19 = local_60, ppuVar3 != ppuStack_58; ppuVar3 = ppuVar3 + 4)
  {
    local_60 = ppuVar4;
    ppuStack_58 = ppuVar5;
    (**(code **)*ppuVar3)(ppuVar3,0);
    ppuVar4 = local_60;
    ppuVar5 = ppuStack_58;
    ppuStack_58 = ppuVar9;
    local_60 = ppuVar19;
  }
  bVar23 = local_60 != (undefined **)0x0;
  local_60 = ppuVar4;
  ppuStack_58 = ppuVar5;
  if (bVar23) {
    mi_page_reset(ppuVar19);
  }
  local_b8 = rglVarString::vftable;
  if (local_b0 != (undefined1 *)0x0) {
    mi_page_reset();
  }
  return;
}




// Function: ftdn_string_vector_dump
// Purpose: Dump ftdn string vector
// Description: Uses memcpy, calls crash_handle_exception and crash_write_memory_dump_core

void ftdn_string_vector_dump(longlong *param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *_Dst;
  undefined1 *_Dst_00;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  void *pvVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined8 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int local_res10;
  longlong local_res18;
  undefined **local_a0;
  undefined1 *local_98;
  uint local_90;
  undefined8 local_88;
  undefined **local_80;
  undefined1 *local_78;
  uint local_70;
  undefined8 local_68;
  undefined8 *local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined4 local_48;
  
  local_60 = (undefined8 *)0x0;
  puStack_58 = (undefined8 *)0x0;
  local_50 = 0;
  local_48 = 3;
  (**(code **)(*DAT_180d9fca0 + 0x18))(DAT_180d9fca0,&local_60);
  local_res10 = 0;
  puVar12 = local_60;
  puVar10 = puStack_58;
  if ((longlong)puStack_58 - (longlong)local_60 >> 5 != 0) {
    local_res18 = 0;
    do {
      puVar12 = local_60;
      _Dst = (undefined1 *)0x0;
      local_80 = rglVarString::vftable;
      local_68 = 0;
      local_78 = (undefined1 *)0x0;
      local_70 = 0;
      iVar15 = *(int *)(local_res18 + 0x10 + (longlong)local_60);
      if (iVar15 == 0) {
LAB_180754637:
        uVar14 = 0;
        uVar13 = 0;
        if (*(longlong *)(local_res18 + 8 + (longlong)puVar12) != 0) {
          local_70 = 0;
          if (_Dst != (undefined1 *)0x0) {
            *_Dst = 0;
          }
          local_68 = local_68 & 0xffffffff;
          uVar14 = 0;
          uVar13 = 0;
        }
      }
      else {
        iVar15 = iVar15 + 1;
        if (iVar15 < 0x10) {
          iVar15 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar15);
        *_Dst = 0;
        local_78 = _Dst;
        uVar2 = mi_page_get_heap(_Dst);
        local_68 = CONCAT44(local_68._4_4_,uVar2);
        iVar15 = *(int *)(local_res18 + 0x10 + (longlong)puVar12);
        if (iVar15 == 0) goto LAB_180754637;
        memcpy(_Dst,*(void **)(local_res18 + 8 + (longlong)puVar12),(ulonglong)(iVar15 + 1));
        local_70 = *(uint *)(local_res18 + 0x10 + (longlong)puVar12);
        uVar13 = *(uint *)(local_res18 + 0x1c + (longlong)puVar12);
        local_68 = CONCAT44(uVar13,(undefined4)local_68);
        uVar14 = local_70;
      }
      _Dst_00 = (undefined1 *)0x0;
      uVar3 = 0;
      local_a0 = rglVarString::vftable;
      local_88 = 0;
      local_98 = (undefined1 *)0x0;
      local_90 = 0;
      if (uVar14 == 0) {
        if (_Dst != (undefined1 *)0x0) {
          local_90 = 0;
          local_88 = 0;
        }
      }
      else {
        uVar11 = uVar14 + 1;
        uVar3 = uVar11;
        if ((int)uVar11 < 0x10) {
          uVar3 = 0x10;
        }
        _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
        *_Dst_00 = 0;
        local_98 = _Dst_00;
        uVar3 = mi_page_get_heap(_Dst_00);
        local_88 = CONCAT44(local_88._4_4_,uVar3);
        memcpy(_Dst_00,_Dst,(ulonglong)uVar11);
        local_88 = CONCAT44(uVar13,(undefined4)local_88);
        local_90 = uVar14;
      }
      uVar13 = local_90;
      iVar15 = local_90 + 0xe;
      if (iVar15 != 0) {
        uVar14 = local_90 + 0xf;
        if (_Dst_00 == (undefined1 *)0x0) {
          if ((int)uVar14 < 0x10) {
            uVar14 = 0x10;
          }
          _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar14);
          *_Dst_00 = 0;
        }
        else {
          if (uVar14 <= uVar3) goto LAB_18075475b;
          _Dst_00 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst_00,uVar14,0x10,0x13);
        }
        local_98 = _Dst_00;
        uVar2 = mi_page_get_heap(_Dst_00);
        local_88 = CONCAT44(local_88._4_4_,uVar2);
      }
LAB_18075475b:
      pcVar9 = _Dst_00 + uVar13;
      *(undefined8 *)pcVar9 = s__SubModule_xml_180af71f0._0_8_;
      *(undefined4 *)(pcVar9 + 8) = s__SubModule_xml_180af71f0._8_4_;
      *(undefined2 *)(pcVar9 + 0xc) = s__SubModule_xml_180af71f0._12_2_;
      pcVar9[0xe] = s__SubModule_xml_180af71f0[0xe];
      local_90 = iVar15;
      cVar1 = FUN_18071fdd0(&local_a0);
      if (cVar1 != '\0') {
        uVar4 = parse_module_metadata(&local_a0);
        puVar12 = (undefined8 *)param_1[1];
        if (puVar12 < (undefined8 *)param_1[2]) {
          param_1[1] = (longlong)(puVar12 + 1);
          *puVar12 = uVar4;
        }
        else {
          puVar10 = (undefined8 *)*param_1;
          lVar5 = (longlong)puVar12 - (longlong)puVar10 >> 3;
          if (lVar5 == 0) {
            lVar5 = 1;
LAB_1807547ea:
            puVar6 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 8);
            puVar12 = (undefined8 *)param_1[1];
            puVar10 = (undefined8 *)*param_1;
          }
          else {
            lVar5 = lVar5 * 2;
            if (lVar5 != 0) goto LAB_1807547ea;
            puVar6 = (undefined8 *)0x0;
          }
          puVar8 = puVar6;
          if (puVar10 != puVar12) {
            pvVar7 = memmove(puVar6,puVar10,(longlong)puVar12 - (longlong)puVar10);
            puVar8 = (undefined8 *)
                     ((longlong)pvVar7 + ((longlong)puVar12 - (longlong)puVar10 >> 3) * 8);
          }
          *puVar8 = uVar4;
          if (*param_1 != 0) {
            mi_page_reset();
          }
          *param_1 = (longlong)puVar6;
          param_1[1] = (longlong)(puVar8 + 1);
          param_1[2] = (longlong)(puVar6 + lVar5);
        }
      }
      local_a0 = rglVarString::vftable;
      if (local_98 != (undefined1 *)0x0) {
        mi_page_reset();
      }
      local_98 = (undefined1 *)0x0;
      local_88 = local_88 & 0xffffffff00000000;
      local_a0 = rglString_base::vftable;
      local_80 = rglVarString::vftable;
      if (_Dst != (undefined1 *)0x0) {
        mi_page_reset(_Dst);
      }
      local_78 = (undefined1 *)0x0;
      local_68 = local_68 & 0xffffffff00000000;
      local_80 = rglString_base::vftable;
      local_res10 = local_res10 + 1;
      local_res18 = local_res18 + 0x20;
      puVar12 = local_60;
      puVar10 = puStack_58;
    } while ((ulonglong)(longlong)local_res10 <
             (ulonglong)((longlong)puStack_58 - (longlong)local_60 >> 5));
  }
  for (; puVar6 = puStack_58, puVar12 != puStack_58; puVar12 = puVar12 + 4) {
    puStack_58 = puVar10;
    (**(code **)*puVar12)(puVar12,0);
    puVar10 = puStack_58;
    puStack_58 = puVar6;
  }
  if (local_60 != (undefined8 *)0x0) {
    puStack_58 = puVar10;
    mi_page_reset();
  }
  return;
}




// Function: ftdn_string_vector_clear
// Purpose: Clear ftdn string vector
// Description: Clears a vector using rglVarString vftable

undefined8
ftdn_string_vector_clear(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *local_res10 [3];
  undefined **local_30;
  longlong local_28;
  uint local_20;
  
  FUN_180722e70(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  uVar1 = 0;
  if (local_20 != 0) {
    lVar3 = 0;
    do {
      if ((byte)(*(char *)(local_28 + lVar3) + 0xbfU) < 0x1a) {
        *(char *)(local_28 + lVar3) = *(char *)(local_28 + lVar3) + ' ';
      }
      uVar1 = uVar1 + 1;
      lVar3 = lVar3 + 1;
    } while (uVar1 < local_20);
  }
  ftdn_string_vector_push(uVar1,local_res10,&local_30);
  if (local_res10[0] == &DAT_180da5518) {
    uVar2 = 0;
  }
  else {
    uVar2 = local_res10[0][8];
  }
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    mi_page_reset();
  }
  return uVar2;
}




// Function: ftdn_string_vector_init
// Purpose: Initialize ftdn string vector
// Description: Initializes a string vector with four parameters

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ftdn_string_vector_init(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ftdn_string_vector_set(param_1,_DAT_180da5528,param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: ftdn_string_vector_push
// Purpose: Push to ftdn string vector
// Description: Pushes a string onto the vector

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * ftdn_string_vector_push(undefined8 param_1,undefined8 *param_2,longlong param_3)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  if (_DAT_180da5528 != (undefined8 *)0x0) {
    puVar7 = _DAT_180da5528;
    puVar10 = &DAT_180da5518;
    do {
      if (*(int *)(param_3 + 0x10) == 0) {
        puVar8 = (undefined8 *)puVar7[1];
        bVar2 = false;
      }
      else {
        if (*(int *)(puVar7 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar3 = *(byte **)(param_3 + 8);
          lVar6 = puVar7[5] - (longlong)pbVar3;
          do {
            uVar4 = (uint)pbVar3[lVar6];
            iVar5 = *pbVar3 - uVar4;
            if (*pbVar3 != uVar4) break;
            pbVar3 = pbVar3 + 1;
          } while (uVar4 != 0);
          bVar2 = 0 < iVar5;
          if (iVar5 < 1) {
            puVar8 = (undefined8 *)puVar7[1];
            goto LAB_180754a87;
          }
        }
        puVar8 = (undefined8 *)*puVar7;
      }
LAB_180754a87:
      puVar9 = puVar7;
      if (bVar2) {
        puVar9 = puVar10;
      }
      puVar7 = puVar8;
      puVar10 = puVar9;
    } while (puVar8 != (undefined8 *)0x0);
    if (puVar9 != &DAT_180da5518) {
      if (*(int *)(puVar9 + 6) == 0) {
LAB_180754ac7:
        *param_2 = puVar9;
        return param_2;
      }
      if (*(int *)(param_3 + 0x10) != 0) {
        pbVar3 = (byte *)puVar9[5];
        lVar6 = *(longlong *)(param_3 + 8) - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar4 = (uint)pbVar3[lVar6];
          if (bVar1 != uVar4) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar4 != 0);
        if ((int)(bVar1 - uVar4) < 1) goto LAB_180754ac7;
      }
    }
  }
  *param_2 = &DAT_180da5518;
  return param_2;
}




// Function: ftdn_string_vector_set
// Purpose: Set ftdn string vector element
// Description: Sets an element using rglString_base and rglVarString vftables

void ftdn_string_vector_set(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      ftdn_string_vector_set(&DAT_180da5518,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      param_2[4] = rglVarString::vftable;
      if (param_2[5] != 0) {
        mi_page_reset();
      }
      param_2[5] = 0;
      *(undefined4 *)(param_2 + 7) = 0;
      param_2[4] = rglString_base::vftable;
      mi_page_reset(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




// Function: ftdn_string_vector_at
// Purpose: Get ftdn string vector element
// Description: Returns element at index from string vector

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * ftdn_string_vector_at(undefined8 param_1,undefined1 *param_2,longlong param_3)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  byte *pbVar6;
  longlong lVar7;
  
  bVar2 = true;
  puVar3 = &DAT_180da5518;
  puVar4 = _DAT_180da5528;
  while (puVar4 != (undefined8 *)0x0) {
    puVar3 = puVar4;
    if (*(int *)(puVar4 + 6) == 0) {
      bVar2 = false;
LAB_180754bdc:
      puVar4 = (undefined8 *)*puVar4;
    }
    else {
      if (*(int *)(param_3 + 0x10) == 0) {
        bVar2 = true;
      }
      else {
        pbVar6 = (byte *)puVar4[5];
        lVar7 = *(longlong *)(param_3 + 8) - (longlong)pbVar6;
        do {
          bVar1 = *pbVar6;
          uVar5 = (uint)pbVar6[lVar7];
          if (bVar1 != uVar5) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar5 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar5);
      }
      if (!bVar2) goto LAB_180754bdc;
      puVar4 = (undefined8 *)puVar4[1];
    }
  }
  puVar4 = puVar3;
  if (bVar2) {
    if (puVar3 == DAT_180da5520) {
      *param_2 = 1;
      return puVar3;
    }
    puVar4 = (undefined8 *)FUN_180772390(puVar3);
  }
  if (*(int *)(param_3 + 0x10) == 0) {
LAB_180754ca4:
    *param_2 = 0;
    return puVar4;
  }
  if (*(int *)(puVar4 + 6) != 0) {
    pbVar6 = *(byte **)(param_3 + 8);
    lVar7 = puVar4[5] - (longlong)pbVar6;
    do {
      bVar1 = *pbVar6;
      uVar5 = (uint)pbVar6[lVar7];
      if (bVar1 != uVar5) break;
      pbVar6 = pbVar6 + 1;
    } while (uVar5 != 0);
    if ((int)(bVar1 - uVar5) < 1) goto LAB_180754ca4;
  }
  *param_2 = 1;
  return puVar3;
}




// Function: module_ext_dtor
// Purpose: Destroy module extension
// Description: Destructor for ftmmModule_extension vftable

void module_ext_dtor(undefined8 *param_1)

{
  *param_1 = ftmmModule_extension::vftable;
  return;
}




/* log_default_value_used @ 0x180754cd0 */

char * log_default_value_used(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglVarString::vftable;
  if (param_2[1] != 0) {
    mi_page_reset();
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = rglString_base::vftable;
  return "ing the default value!";
}




// Function: module_ext_clone
// Purpose: Clone module extension
// Description: Creates a copy of ftmmModule_extension

undefined8 * module_ext_clone(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = ftmmModule_extension::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: module_ext_set_name
// Purpose: Set module extension name
// Description: Sets name using rglString_base and rglVarString vftables

void module_ext_set_name(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglVarString::vftable;
  if (param_2[1] != 0) {
    mi_page_reset();
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = rglString_base::vftable;
  return;
}




/* steam_get_user_interface @ 0x180754da0 */

void steam_get_user_interface(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  uVar2 = SteamAPI_GetHSteamUser();
  uVar1 = SteamInternal_FindOrCreateUserInterface(uVar2,"SteamUser021");
  *param_1 = uVar1;
  return;
}




/* steam_get_apps_interface @ 0x180754dd0 */

void steam_get_apps_interface(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  uVar2 = SteamAPI_GetHSteamUser();
  uVar1 = SteamInternal_FindOrCreateUserInterface(uVar2,"STEAMAPPS_INTERFACE_VERSION008");
  *param_1 = uVar1;
  return;
}




/* steam_get_ugc_interface @ 0x180754e00 */

void steam_get_ugc_interface(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  uVar2 = SteamAPI_GetHSteamUser();
  uVar1 = SteamInternal_FindOrCreateUserInterface(uVar2,"STEAMUGC_INTERFACE_VERSION016");
  *param_1 = uVar1;
  return;
}




// Function: steam_ext_dtor
// Purpose: Destroy Steam module extension
// Description: Destructor for ftmmSteam_module_extension, calls array_delete_all_and_free

undefined8 * steam_ext_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = ftmmSteam_module_extension::vftable;
  array_delete_all_and_free();
  *param_1 = ftmmModule_extension::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: steam_ext_dump
// Purpose: Dump Steam extension state
// Description: Uses memcpy, calls crash_write_memory_dump_core and string_vector_push_back_b

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void steam_ext_dump(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined1 *_Dst;
  longlong lVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 auStack_88a8 [32];
  undefined4 local_8888;
  undefined4 *local_8880;
  undefined **local_8878;
  undefined1 *local_8870;
  int local_8868;
  ulonglong local_8860;
  undefined4 local_8858 [2];
  undefined8 local_8850;
  undefined8 local_8848;
  undefined8 local_8838 [4096];
  char local_838 [2048];
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x180754ebc;
  local_8848 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_88a8;
  puVar8 = (undefined8 *)SteamInternal_ContextInit(&PTR_FUN_180d06c10);
  cVar3 = (**(code **)(*(longlong *)*puVar8 + 8))();
  if (cVar3 != '\0') {
    puVar8 = (undefined8 *)SteamInternal_ContextInit(&PTR_FUN_180d06be0);
    iVar4 = (**(code **)(*(longlong *)*puVar8 + 0x218))();
    iVar5 = 0;
    if (0 < iVar4) {
      puVar8 = (undefined8 *)SteamInternal_ContextInit(&PTR_FUN_180d06be0);
      iVar5 = (**(code **)(*(longlong *)*puVar8 + 0x220))((longlong *)*puVar8,local_8838,0x1000);
    }
    puVar11 = (undefined1 *)0x0;
    if (0 < iVar5) {
      do {
        local_8850 = 0xffffffffffffffff;
        local_8858[0] = 0xffffffff;
        puVar8 = (undefined8 *)SteamInternal_ContextInit(&PTR_FUN_180d06be0);
        local_8880 = local_8858;
        local_8888 = 0x800;
        cVar3 = (**(code **)(*(longlong *)*puVar8 + 0x230))
                          ((longlong *)*puVar8,local_8838[(longlong)puVar11],&local_8850,local_838);
        if (cVar3 != '\0') {
          local_8878 = rglVarString::vftable;
          local_8860 = 0;
          local_8870 = (undefined1 *)0x0;
          local_8868 = 0;
          lVar2 = -1;
          do {
            lVar9 = lVar2;
            lVar2 = lVar9 + 1;
          } while (local_838[lVar9 + 1] != '\0');
          iVar4 = (int)(lVar9 + 1);
          if (iVar4 == 0) {
            local_8868 = 0;
            _Dst = (undefined1 *)0x0;
          }
          else {
            uVar10 = (int)lVar9 + 2;
            uVar6 = uVar10;
            if ((int)uVar10 < 0x10) {
              uVar6 = 0x10;
            }
            _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
            *_Dst = 0;
            local_8870 = _Dst;
            uVar7 = mi_page_get_heap(_Dst);
            local_8860 = CONCAT44(local_8860._4_4_,uVar7);
            memcpy(_Dst,local_838,(ulonglong)uVar10);
            local_8868 = iVar4;
          }
          uVar1 = *(ulonglong *)(param_1 + 0x10);
          if (uVar1 < *(ulonglong *)(param_1 + 0x18)) {
            *(ulonglong *)(param_1 + 0x10) = uVar1 + 0x20;
            FUN_180722e70(uVar1);
          }
          else {
            var_string_vector_push_back_b(param_1 + 8,&local_8878);
            _Dst = local_8870;
          }
          local_8878 = rglVarString::vftable;
          if (_Dst != (undefined1 *)0x0) {
            mi_page_reset(_Dst);
          }
          local_8870 = (undefined1 *)0x0;
          local_8860 = local_8860 & 0xffffffff00000000;
          local_8878 = rglString_base::vftable;
        }
        puVar11 = puVar11 + 1;
      } while ((longlong)puVar11 < (longlong)iVar5);
    }
  }
  return;
}




// Function: steam_ext_dump2
// Purpose: Dump Steam extension state variant
// Description: Uses memcpy, calls crash_write_memory_dump_core and string_vector_push_back_b

void steam_ext_dump2(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *_Dst;
  longlong lVar4;
  uint uVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined **local_60;
  undefined1 *local_58;
  uint local_50;
  undefined8 local_48;
  
  uVar10 = 0xfffffffffffffffe;
  uVar7 = 0;
  lVar4 = *(longlong *)(param_1 + 8);
  uVar9 = uVar7;
  if (*(longlong *)(param_1 + 0x10) - lVar4 >> 5 != 0) {
    do {
      local_60 = rglVarString::vftable;
      local_48 = 0;
      local_58 = (undefined1 *)0x0;
      local_50 = 0;
      iVar2 = *(int *)(lVar4 + 0x10 + uVar9);
      _Dst = (undefined1 *)0x0;
      if (iVar2 == 0) {
LAB_180755202:
        uVar8 = 0;
        puVar6 = (undefined1 *)0x0;
        uVar5 = 0;
        if (*(longlong *)(lVar4 + 8 + uVar9) != 0) {
          local_50 = 0;
          if (_Dst != (undefined1 *)0x0) {
            *_Dst = 0;
          }
          local_48 = local_48 & 0xffffffff;
          puVar6 = (undefined1 *)0x0;
          uVar5 = uVar8;
        }
      }
      else {
        iVar2 = iVar2 + 1;
        if (iVar2 < 0x10) {
          iVar2 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13,param_4,uVar10);
        *_Dst = 0;
        local_58 = _Dst;
        uVar3 = mi_page_get_heap(_Dst);
        local_48 = CONCAT44(local_48._4_4_,uVar3);
        iVar2 = *(int *)(lVar4 + 0x10 + uVar9);
        if (iVar2 == 0) goto LAB_180755202;
        memcpy(_Dst,*(void **)(lVar4 + 8 + uVar9),(ulonglong)(iVar2 + 1));
        uVar8 = *(uint *)(lVar4 + 0x10 + uVar9);
        uVar5 = *(uint *)(lVar4 + 0x1c + uVar9);
        local_48 = CONCAT44(uVar5,(undefined4)local_48);
        puVar6 = (undefined1 *)(ulonglong)uVar8;
        local_50 = uVar8;
      }
      puVar1 = *(undefined8 **)(param_2 + 8);
      if (puVar1 < *(undefined8 **)(param_2 + 0x10)) {
        *(undefined8 **)(param_2 + 8) = puVar1 + 4;
        *puVar1 = rglString_base::vftable;
        puVar1[1] = 0;
        *(undefined4 *)(puVar1 + 2) = 0;
        *puVar1 = rglVarString::vftable;
        puVar1[3] = 0;
        puVar1[1] = 0;
        *(undefined4 *)(puVar1 + 2) = 0;
        FUN_180722b50(puVar1,puVar6);
        if (uVar8 == 0) {
          if (_Dst != (undefined1 *)0x0) {
            *(undefined4 *)(puVar1 + 2) = 0;
            if ((undefined1 *)puVar1[1] != (undefined1 *)0x0) {
              *(undefined1 *)puVar1[1] = 0;
            }
            *(undefined4 *)((longlong)puVar1 + 0x1c) = 0;
          }
        }
        else {
          memcpy((void *)puVar1[1],_Dst,(ulonglong)((int)puVar6 + 1));
          *(int *)(puVar1 + 2) = (int)puVar6;
          *(uint *)((longlong)puVar1 + 0x1c) = uVar5;
        }
      }
      else {
        var_string_vector_push_back_b(param_2,&local_60);
        _Dst = local_58;
      }
      local_60 = rglVarString::vftable;
      if (_Dst != (undefined1 *)0x0) {
        mi_page_reset(_Dst);
      }
      uVar8 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar8;
      lVar4 = *(longlong *)(param_1 + 8);
      uVar9 = uVar9 + 0x20;
    } while ((ulonglong)(longlong)(int)uVar8 <
             (ulonglong)(*(longlong *)(param_1 + 0x10) - lVar4 >> 5));
  }
  return;
}




// Function: steam_ext_format
// Purpose: Format Steam extension string
// Description: Uses memcpy, calls crash_write_memory_dump_core

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 steam_ext_format(undefined8 param_1,undefined8 *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  byte *_Dst;
  byte *pbVar7;
  undefined8 uVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined1 auStack_148 [32];
  byte *local_128;
  undefined4 local_120;
  undefined1 local_118 [4];
  undefined4 local_114;
  undefined4 local_110 [2];
  undefined **local_108;
  byte *local_100;
  int local_f8;
  ulonglong local_f0;
  undefined **local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  ulonglong local_d0;
  undefined8 local_c8;
  undefined8 *local_c0;
  byte local_b8 [128];
  ulonglong local_38;
  byte *pbVar11;
  
  local_c8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  iVar13 = 0;
  local_114 = 0;
  local_c0 = param_2;
  puVar6 = (undefined8 *)SteamInternal_ContextInit(&PTR_FUN_180d06bf8);
  iVar3 = (**(code **)(*(longlong *)*puVar6 + 0x50))();
  iVar14 = iVar13;
  if (0 < iVar3) {
    do {
      pbVar7 = (byte *)0x0;
      local_e8 = rglVarString::vftable;
      local_d0 = 0;
      local_e0 = 0;
      local_d8 = 0;
      puVar6 = (undefined8 *)SteamInternal_ContextInit(&PTR_FUN_180d06bf8);
      local_120 = 0x80;
      local_128 = local_b8;
      cVar2 = (**(code **)(*(longlong *)*puVar6 + 0x58))
                        ((longlong *)*puVar6,iVar13,local_110,local_118);
      _Dst = local_100;
      if (cVar2 == '\0') {
LAB_18075550a:
        bVar1 = false;
      }
      else {
        local_108 = rglVarString::vftable;
        local_f0 = 0;
        local_100 = (byte *)0x0;
        local_f8 = 0;
        pbVar10 = (byte *)0xffffffffffffffff;
        do {
          pbVar11 = pbVar10;
          pbVar10 = pbVar11 + 1;
        } while (local_b8[(longlong)pbVar10] != 0);
        _Dst = pbVar7;
        if ((int)pbVar10 != 0) {
          uVar12 = (int)pbVar11 + 2;
          uVar4 = uVar12;
          if ((int)uVar12 < 0x10) {
            uVar4 = 0x10;
          }
          _Dst = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
          *_Dst = 0;
          local_100 = _Dst;
          uVar5 = mi_page_get_heap(_Dst);
          local_f0 = CONCAT44(local_f0._4_4_,uVar5);
          memcpy(_Dst,local_b8,(ulonglong)uVar12);
          pbVar7 = pbVar10;
        }
        local_f8 = (int)pbVar7;
        iVar14 = 1;
        local_114 = 1;
        iVar9 = *(int *)(param_2 + 2);
        if (local_f8 == iVar9) {
          if (local_f8 != 0) {
            pbVar7 = _Dst;
            do {
              pbVar10 = pbVar7 + (param_2[1] - (longlong)_Dst);
              iVar9 = (uint)*pbVar7 - (uint)*pbVar10;
              if (iVar9 != 0) break;
              pbVar7 = pbVar7 + 1;
            } while (*pbVar10 != 0);
          }
        }
        else if (local_f8 != 0) goto LAB_18075550a;
        if (iVar9 != 0) goto LAB_18075550a;
        bVar1 = true;
      }
      if (iVar14 != 0) {
        iVar14 = 0;
        local_114 = 0;
        local_108 = rglVarString::vftable;
        if (_Dst != (byte *)0x0) {
          mi_page_reset(_Dst);
        }
        local_100 = (byte *)0x0;
        local_f0 = local_f0 & 0xffffffff00000000;
        local_108 = rglString_base::vftable;
      }
      if (bVar1) {
        puVar6 = (undefined8 *)SteamInternal_ContextInit(&PTR_FUN_180d06bf8);
        cVar2 = (**(code **)(*(longlong *)*puVar6 + 0x30))((longlong *)*puVar6,local_110[0]);
        if (cVar2 != '\0') {
          puVar6 = (undefined8 *)SteamInternal_ContextInit(&PTR_FUN_180d06bf8);
          cVar2 = (**(code **)(*(longlong *)*puVar6 + 0x38))((longlong *)*puVar6,local_110[0]);
          if (cVar2 != '\0') {
            local_e0 = 0;
            local_d0 = local_d0 & 0xffffffff00000000;
            local_e8 = rglString_base::vftable;
            *param_2 = rglVarString::vftable;
            if (param_2[1] != 0) {
              mi_page_reset();
            }
            param_2[1] = 0;
            *(undefined4 *)(param_2 + 3) = 0;
            uVar8 = 1;
            goto LAB_1807555d3;
          }
        }
      }
      local_e0 = 0;
      local_d0 = local_d0 & 0xffffffff00000000;
      local_e8 = rglString_base::vftable;
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar3);
  }
  *param_2 = rglVarString::vftable;
  if (param_2[1] != 0) {
    mi_page_reset();
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  uVar8 = 0;
LAB_1807555d3:
  *param_2 = rglString_base::vftable;
  return uVar8;
}




// Function: epic_ext_dtor
// Purpose: Destroy Epic module extension
// Description: Destructor for ftmmEpic_module_extension, calls array_delete_all_and_free

undefined8 * epic_ext_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = ftmmEpic_module_extension::vftable;
  param_1[6] = rglVarString::vftable;
  if (param_1[7] != 0) {
    mi_page_reset();
  }
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[6] = rglString_base::vftable;
  array_delete_all_and_free();
  *param_1 = ftmmModule_extension::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: epic_ext_init
// Purpose: Initialize Epic module extension
// Description: Initializes Epic extension data

void epic_ext_init(int *param_1)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  longlong lVar4;
  char *pcVar5;
  char *pcVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  
  lVar4 = *(longlong *)(param_1 + 2);
  if (*param_1 == 0) {
    uVar7 = 0;
    if (param_1[8] != 0) {
      do {
        lVar1 = *(longlong *)(param_1 + 6) + uVar7 * 0x18;
        uVar10 = 0;
        if (*(int *)(lVar1 + 0x10) != 0) {
          do {
            pcVar6 = *(char **)(*(longlong *)(lVar1 + 8) + uVar10 * 8);
            pcVar5 = pcVar6;
            do {
              cVar2 = *pcVar5;
              cVar3 = pcVar5[*(longlong *)(lVar4 + 0x70) - (longlong)pcVar6];
              if (cVar2 != cVar3) break;
              pcVar5 = pcVar5 + 1;
            } while (cVar3 != '\0');
            if (cVar2 == cVar3) {
              *(undefined4 *)(lVar4 + 0x50) = 1;
            }
            lVar8 = *(longlong *)(lVar4 + 0x78) - (longlong)pcVar6;
            do {
              cVar2 = *pcVar6;
              cVar3 = pcVar6[lVar8];
              if (cVar2 != cVar3) break;
              pcVar6 = pcVar6 + 1;
            } while (cVar3 != '\0');
            if (cVar2 == cVar3) {
              *(undefined4 *)(lVar4 + 0x54) = 1;
            }
            uVar9 = (int)uVar10 + 1;
            uVar10 = (ulonglong)uVar9;
          } while (uVar9 < *(uint *)(lVar1 + 0x10));
        }
        uVar9 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar9;
      } while (uVar9 < (uint)param_1[8]);
    }
    if (*(int *)(lVar4 + 0x50) != 1) {
      *(undefined4 *)(lVar4 + 0x50) = 2;
    }
    if (*(int *)(lVar4 + 0x54) != 1) {
      *(undefined4 *)(lVar4 + 0x54) = 2;
      return;
    }
  }
  else {
    *(undefined1 *)(lVar4 + 0x28) = 1;
  }
  return;
}




/* epic_games_launcher_init @ 0x1807557f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void epic_games_launcher_init(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  longlong lVar14;
  byte *pbVar15;
  undefined8 ****ppppuVar16;
  undefined1 *puVar17;
  int iVar18;
  char *pcVar19;
  char *pcVar20;
  longlong lVar21;
  uint uVar22;
  undefined1 auStack_1d8 [32];
  undefined4 local_1b8;
  undefined8 ***local_1b0;
  undefined **local_1a8;
  char *local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined **local_188;
  char *local_180;
  undefined4 local_178;
  ulonglong local_170;
  undefined4 local_168 [2];
  undefined8 local_160;
  undefined **local_158;
  longlong local_150;
  int local_148;
  undefined4 local_140;
  undefined **local_138;
  undefined1 *local_130;
  int local_128;
  undefined4 local_120;
  undefined8 local_118;
  undefined8 ***local_110;
  undefined8 ***local_108;
  undefined8 *local_100;
  ulonglong uStack_f8;
  undefined **local_e8;
  byte *local_e0;
  int local_d8;
  byte local_d0 [72];
  char local_88 [64];
  ulonglong local_48;
  
  local_118 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  bVar4 = false;
  local_1b8 = 0;
  local_1a8 = rglVarString::vftable;
  local_190 = 0;
  local_1a0 = (char *)0x0;
  local_198 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x14,0x13);
  *pcVar10 = '\0';
  local_1a0 = pcVar10;
  uVar6 = mi_page_get_heap(pcVar10);
  uVar12 = s__PlatformInterface__180b26540._8_8_;
  local_190 = CONCAT44(local_190._4_4_,uVar6);
  *(undefined8 *)pcVar10 = s__PlatformInterface__180b26540._0_8_;
  *(undefined8 *)(pcVar10 + 8) = uVar12;
  *(undefined4 *)(pcVar10 + 0x10) = s__PlatformInterface__180b26540._16_4_;
  local_198 = 0x13;
  uVar7 = FUN_180724340(param_2,&local_1a8);
  if (uVar7 < *(uint *)(param_2 + 0x10)) {
    pcVar19 = (char *)((longlong)(int)uVar7 + *(longlong *)(param_2 + 8));
    uVar22 = uVar7;
    do {
      if (*pcVar19 == ' ') goto LAB_1807558ea;
      uVar22 = uVar22 + 1;
      pcVar19 = pcVar19 + 1;
    } while (uVar22 < *(uint *)(param_2 + 0x10));
  }
  uVar22 = 0xffffffff;
LAB_1807558ea:
  FUN_1807250f0(param_2,&local_138,uVar7 + 0x13,uVar22);
  local_188 = rglVarString::vftable;
  local_170 = 0;
  local_180 = (char *)0x0;
  local_178 = 0;
  pcVar19 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar19 = '\0';
  local_180 = pcVar19;
  uVar6 = mi_page_get_heap(pcVar19);
  local_170 = CONCAT44(local_170._4_4_,uVar6);
  *(undefined8 *)pcVar19 = s__epicuserid__180b26558._0_8_;
  *(undefined4 *)(pcVar19 + 8) = s__epicuserid__180b26558._8_4_;
  pcVar19[0xc] = s__epicuserid__180b26558[0xc];
  local_178 = 0xc;
  uVar7 = FUN_180724340(param_2,&local_188);
  if (uVar7 < *(uint *)(param_2 + 0x10)) {
    pcVar20 = (char *)((longlong)(int)uVar7 + *(longlong *)(param_2 + 8));
    uVar22 = uVar7;
    do {
      if (*pcVar20 == ' ') goto LAB_1807559ab;
      uVar22 = uVar22 + 1;
      pcVar20 = pcVar20 + 1;
    } while (uVar22 < *(uint *)(param_2 + 0x10));
  }
  uVar22 = 0xffffffff;
LAB_1807559ab:
  FUN_1807250f0(param_2,&local_158,uVar7 + 0xc,uVar22);
  if (local_128 == 0) {
    (**(code **)(*(longlong *)(param_1 + 0x30) + 0x10))
              ((longlong *)(param_1 + 0x30),"Please launch the game from Epic Games Launcher.");
    *(undefined1 *)(param_1 + 0x28) = 1;
  }
  else {
    puVar17 = &DAT_180a6d643;
    if (local_130 != (undefined1 *)0x0) {
      puVar17 = local_130;
    }
    local_100 = _DAT_180b278a0;
    uStack_f8 = _UNK_180b278a8;
    local_110 = (undefined8 ***)((ulonglong)local_110 & 0xffffffffffffff00);
    lVar21 = -1;
    do {
      lVar21 = lVar21 + 1;
    } while (puVar17[lVar21] != '\0');
    basic_string_assign_grow(&local_110);
    piVar11 = _errno();
    ppppuVar16 = &local_110;
    if (0xf < uStack_f8) {
      ppppuVar16 = (undefined8 ****)local_110;
    }
    *piVar11 = 0;
    uVar12 = strtoll(ppppuVar16,&local_1b0,10);
    if (ppppuVar16 == (undefined8 ****)local_1b0) {
      std::_Xinvalid_argument("invalid stoll argument");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (*piVar11 == 0x22) {
      std::_Xout_of_range("stoll argument out of range");
    }
    if (0xf < uStack_f8) {
      ppppuVar16 = (undefined8 ****)local_110;
      if ((0xfff < uStack_f8 + 1) &&
         (ppppuVar16 = (undefined8 ****)local_110[-1],
         0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)ppppuVar16)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(ppppuVar16);
    }
    local_100 = _DAT_180b278a0;
    uStack_f8 = _UNK_180b278a8;
    local_110 = (undefined8 ***)((ulonglong)local_110 & 0xffffffffffffff00);
    *(undefined8 *)(param_1 + 0x58) = uVar12;
    uVar12 = EOS_Platform_GetEcomInterface(uVar12);
    *(undefined8 *)(param_1 + 0x60) = uVar12;
    uVar12 = EOS_Platform_GetAuthInterface(*(undefined8 *)(param_1 + 0x58));
    iVar8 = EOS_Auth_GetLoggedInAccountsCount(uVar12);
    if (iVar8 < 1) {
      (**(code **)(*(longlong *)(param_1 + 0x30) + 0x10))
                ((longlong *)(param_1 + 0x30),"Please launch the game from Epic Games Launcher.");
      *(undefined1 *)(param_1 + 0x28) = 1;
      pcVar10 = local_1a0;
    }
    else {
      iVar18 = 0;
      pcVar10 = local_1a0;
      if (0 < iVar8) {
        do {
          uVar13 = EOS_Auth_GetLoggedInAccountByIndex(uVar12,iVar18);
          local_168[0] = 0x40;
          iVar9 = EOS_EpicAccountId_IsValid(uVar13);
          if ((iVar9 == 0) ||
             (iVar9 = EOS_EpicAccountId_ToString(uVar13,local_88,local_168), iVar9 != 0)) {
LAB_180755c05:
            bVar3 = false;
          }
          else {
            local_e8 = rglConstString<64>::vftable;
            local_e0 = local_d0;
            local_d0[0] = 0;
            lVar21 = -1;
            do {
              lVar14 = lVar21 + 1;
              lVar5 = lVar21 + 1;
              lVar21 = lVar14;
            } while (local_88[lVar5] != '\0');
            local_d8 = (int)lVar14;
            strcpy_s((char *)local_d0,0x40,local_88);
            bVar4 = true;
            local_1b8 = 1;
            iVar9 = local_148;
            if (local_d8 == local_148) {
              if (local_d8 != 0) {
                pbVar15 = local_e0;
                do {
                  pbVar1 = pbVar15 + (local_150 - (longlong)local_e0);
                  iVar9 = (uint)*pbVar15 - (uint)*pbVar1;
                  if (iVar9 != 0) break;
                  pbVar15 = pbVar15 + 1;
                } while (*pbVar1 != 0);
              }
            }
            else if (local_d8 != 0) goto LAB_180755c05;
            if (iVar9 != 0) goto LAB_180755c05;
            bVar3 = true;
          }
          if (bVar4) {
            bVar4 = false;
            local_1b8 = 0;
            local_e8 = rglString_base::vftable;
          }
          if (((bVar3) &&
              (iVar9 = EOS_Auth_GetSelectedAccountId(uVar12,uVar13,&local_1b0), iVar9 == 0)) &&
             (iVar9 = EOS_EpicAccountId_IsValid(local_1b0), iVar9 != 0)) {
            *(undefined8 ****)(param_1 + 0x80) = local_1b0;
            local_110 = (undefined8 ***)0x1;
            uStack_f8 = 1;
            local_108 = local_1b0;
            local_160 = *(undefined8 *)(param_1 + 0x68);
            local_100 = &local_160;
            EOS_Ecom_QueryOwnershipBySandboxIds
                      (*(undefined8 *)(param_1 + 0x60),&local_110,param_1,epic_ext_init);
          }
          iVar18 = iVar18 + 1;
          pcVar10 = local_1a0;
          pcVar19 = local_180;
        } while (iVar18 < iVar8);
      }
    }
  }
  local_158 = rglVarString::vftable;
  if (local_150 != 0) {
    mi_page_reset();
  }
  local_150 = 0;
  local_140 = 0;
  local_158 = rglString_base::vftable;
  local_188 = rglVarString::vftable;
  mi_page_reset(pcVar19);
  local_180 = (char *)0x0;
  local_170 = local_170 & 0xffffffff00000000;
  local_188 = rglString_base::vftable;
  local_138 = rglVarString::vftable;
  if (local_130 != (undefined1 *)0x0) {
    mi_page_reset();
  }
  local_130 = (undefined1 *)0x0;
  local_120 = 0;
  local_138 = rglString_base::vftable;
  local_1a8 = rglVarString::vftable;
  mi_page_reset(pcVar10);
  return;
}




/* epic_finalize @ 0x180755d50 */

void epic_finalize(longlong param_1)

{
  FUN_1807226e0("Epic finalize\n");
  if (*(longlong *)(param_1 + 0x58) != 0) {
    EOS_Shutdown();
    *(undefined8 *)(param_1 + 0x58) = 0;
    *(undefined8 *)(param_1 + 0x60) = 0;
  }
  return;
}




/* get_game_display_name @ 0x180755d90 */

ulonglong get_game_display_name(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  undefined **ppuVar2;
  ulonglong uVar3;
  
  if (*(int *)(param_2 + 2) == 0x28) {
    iVar1 = strcmp((char *)param_2[1],"Mount & Blade II: Bannerlord - War Sails");
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x54);
      *param_2 = rglVarString::vftable;
      if (param_2[1] != 0) {
        mi_page_reset();
      }
      param_2[1] = 0;
      *(undefined4 *)(param_2 + 3) = 0;
      uVar3 = (ulonglong)(iVar1 == 1);
      goto LAB_180755e1a;
    }
  }
  ppuVar2 = rglVarString::vftable;
  *param_2 = rglVarString::vftable;
  if (param_2[1] != 0) {
    ppuVar2 = (undefined **)mi_page_reset();
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  uVar3 = (ulonglong)ppuVar2 & 0xffffffffffffff00;
LAB_180755e1a:
  *param_2 = rglString_base::vftable;
  return uVar3;
}




// Function: epic_ext_format
// Purpose: Format Epic extension string
// Description: Formats string using rglString_base and rglVarString vftables

undefined8 * epic_ext_format(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[4] = rglString_base::vftable;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[4] = rglVarString::vftable;
  param_1[7] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[8] = rglString_base::vftable;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[8] = rglVarString::vftable;
  param_1[0xb] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[0xc] = rglString_base::vftable;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0xc] = rglVarString::vftable;
  param_1[0xf] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0x11] = rglString_base::vftable;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0x11] = rglVarString::vftable;
  param_1[0x14] = 0;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  return param_1;
}




/* parse_module_metadata @ 0x180755f10 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong parse_module_metadata(longlong param_1)

{
  char cVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  longlong lVar10;
  ulonglong uVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  undefined1 uVar15;
  undefined1 auStack_31b8 [32];
  undefined **local_3198;
  void *local_3190;
  uint local_3188;
  undefined4 local_3180;
  undefined4 local_317c;
  undefined **local_3178;
  void *local_3170;
  uint local_3168;
  undefined4 local_3160;
  undefined4 local_315c;
  undefined **local_3158;
  void *local_3150;
  uint local_3148;
  undefined4 local_3140;
  undefined4 local_313c;
  undefined **local_3138;
  void *local_3130;
  uint local_3128;
  undefined4 local_311c;
  undefined **local_3118;
  longlong local_3110;
  int local_3108;
  undefined4 local_3100;
  longlong local_30f8 [3];
  undefined4 local_30e0;
  undefined8 local_30d8;
  undefined8 local_30c8;
  undefined8 uStack_30c0;
  undefined8 local_30a8;
  undefined4 local_30a0;
  char *local_3098;
  undefined8 local_3088;
  undefined1 *local_3068;
  undefined1 *local_3060;
  undefined1 **local_3058;
  undefined1 local_3050 [12288];
  undefined1 *local_50;
  code *local_48;
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x180755f2c;
  local_30d8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_31b8;
  cVar1 = FUN_18071fdd0();
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_1807278c0(&local_3138,param_1);
  local_30c8 = 0;
  uStack_30c0 = 0;
  pcVar9 = (char *)0x0;
  local_30a8 = 0;
  local_30a0 = 0;
  local_3098 = (char *)0x0;
  local_3088 = 0;
  local_3068 = local_3050;
  local_3060 = local_3050;
  local_3058 = &local_50;
  local_50 = &LAB_18005e2c0;
  local_48 = pool_allocator_free;
  local_30f8[0] = 0;
  local_30f8[1] = 0;
  local_30f8[2] = 0;
  local_30e0 = 10;
  puVar4 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(param_1 + 8);
  }
  load_and_parse_xml_file(puVar4,&local_30c8,local_30f8);
  pcVar14 = "Module";
  do {
    pcVar13 = pcVar14;
    pcVar14 = pcVar13 + 1;
  } while (*pcVar14 != '\0');
  for (pcVar14 = local_3098; pcVar12 = pcVar9, pcVar14 != (char *)0x0;
      pcVar14 = *(char **)(pcVar14 + 0x58)) {
    pcVar5 = *(char **)pcVar14;
    if (pcVar5 == (char *)0x0) {
      pcVar5 = &DAT_180e57a6c;
      pcVar6 = pcVar9;
    }
    else {
      pcVar6 = *(char **)(pcVar14 + 0x10);
    }
    if (pcVar6 == pcVar13 + -0x180ae971b) {
      pcVar6 = pcVar6 + (longlong)pcVar5;
      pcVar12 = pcVar14;
      if (pcVar6 <= pcVar5) break;
      lVar10 = (longlong)"Module" - (longlong)pcVar5;
      while (*pcVar5 == pcVar5[lVar10]) {
        pcVar5 = pcVar5 + 1;
        if (pcVar6 <= pcVar5) goto LAB_180756086;
      }
    }
  }
LAB_180756086:
  pcVar14 = "Name";
  do {
    pcVar13 = pcVar14;
    pcVar14 = pcVar13 + 1;
  } while (*pcVar14 != '\0');
  pcVar14 = *(char **)(pcVar12 + 0x30);
  for (pcVar12 = pcVar14; pcVar5 = pcVar9, pcVar12 != (char *)0x0;
      pcVar12 = *(char **)(pcVar12 + 0x58)) {
    pcVar6 = *(char **)pcVar12;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_180e57a6c;
      pcVar7 = pcVar9;
    }
    else {
      pcVar7 = *(char **)(pcVar12 + 0x10);
    }
    if (pcVar7 == pcVar13 + -0x180ae3a73) {
      pcVar7 = pcVar6 + (longlong)pcVar7;
      pcVar5 = pcVar12;
      if (pcVar7 <= pcVar6) break;
      lVar10 = (longlong)&DAT_180ae3a74 - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar10]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar7 <= pcVar6) goto LAB_1807560ee;
      }
    }
  }
LAB_1807560ee:
  pcVar13 = "Id";
  do {
    pcVar12 = pcVar13;
    pcVar13 = pcVar12 + 1;
  } while (*pcVar13 != '\0');
  for (pcVar13 = pcVar14; pcVar6 = pcVar9, pcVar13 != (char *)0x0;
      pcVar13 = *(char **)(pcVar13 + 0x58)) {
    pcVar7 = *(char **)pcVar13;
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_180e57a6c;
      pcVar8 = pcVar9;
    }
    else {
      pcVar8 = *(char **)(pcVar13 + 0x10);
    }
    if (pcVar8 == pcVar12 + -0x180ae9717) {
      pcVar8 = pcVar8 + (longlong)pcVar7;
      pcVar6 = pcVar13;
      if (pcVar8 <= pcVar7) break;
      lVar10 = (longlong)&DAT_180ae9718 - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar10]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar8 <= pcVar7) goto LAB_18075615e;
      }
    }
  }
LAB_18075615e:
  pcVar13 = "Version";
  do {
    pcVar12 = pcVar13;
    pcVar13 = pcVar12 + 1;
  } while (*pcVar13 != '\0');
  for (pcVar13 = pcVar14; pcVar7 = pcVar9, pcVar13 != (char *)0x0;
      pcVar13 = *(char **)(pcVar13 + 0x58)) {
    pcVar8 = *(char **)pcVar13;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar2 = pcVar9;
    }
    else {
      pcVar2 = *(char **)(pcVar13 + 0x10);
    }
    if (pcVar2 == pcVar12 + -0x180adf56f) {
      pcVar2 = pcVar8 + (longlong)pcVar2;
      pcVar7 = pcVar13;
      if (pcVar2 <= pcVar8) break;
      lVar10 = (longlong)"Version" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar10]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar2 <= pcVar8) goto LAB_1807561ce;
      }
    }
  }
LAB_1807561ce:
  pcVar13 = "Official";
  do {
    pcVar12 = pcVar13;
    pcVar13 = pcVar12 + 1;
  } while (*pcVar13 != '\0');
  for (; pcVar13 = pcVar9, pcVar14 != (char *)0x0; pcVar14 = *(char **)(pcVar14 + 0x58)) {
    pcVar8 = *(char **)pcVar14;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar2 = pcVar9;
    }
    else {
      pcVar2 = *(char **)(pcVar14 + 0x10);
    }
    if (pcVar2 == pcVar12 + -0x180af71cf) {
      pcVar2 = pcVar2 + (longlong)pcVar8;
      pcVar13 = pcVar14;
      if (pcVar2 <= pcVar8) break;
      lVar10 = (longlong)"Official" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar10]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar2 <= pcVar8) goto LAB_18075623e;
      }
    }
  }
LAB_18075623e:
  pcVar14 = "value";
  do {
    pcVar12 = pcVar14;
    pcVar14 = pcVar12 + 1;
  } while (*pcVar14 != '\0');
  for (pcVar14 = *(char **)(pcVar5 + 0x40); pcVar5 = pcVar9, pcVar14 != (char *)0x0;
      pcVar14 = *(char **)(pcVar14 + 0x30)) {
    pcVar8 = *(char **)pcVar14;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar2 = pcVar9;
    }
    else {
      pcVar2 = *(char **)(pcVar14 + 0x10);
    }
    if (pcVar2 == pcVar12 + -0x180ae972b) {
      pcVar2 = pcVar8 + (longlong)pcVar2;
      pcVar5 = pcVar14;
      if (pcVar2 <= pcVar8) break;
      lVar10 = (longlong)"value" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar10]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar2 <= pcVar8) goto LAB_1807562ae;
      }
    }
  }
LAB_1807562ae:
  puVar4 = &DAT_180e57a6c;
  if (*(undefined1 **)(pcVar5 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(pcVar5 + 8);
  }
  FUN_180722ca0(&local_3158,puVar4);
  pcVar14 = "value";
  do {
    pcVar12 = pcVar14;
    pcVar14 = pcVar12 + 1;
  } while (*pcVar14 != '\0');
  for (pcVar14 = *(char **)(pcVar6 + 0x40); pcVar5 = pcVar9, pcVar14 != (char *)0x0;
      pcVar14 = *(char **)(pcVar14 + 0x30)) {
    pcVar6 = *(char **)pcVar14;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_180e57a6c;
      pcVar8 = pcVar9;
    }
    else {
      pcVar8 = *(char **)(pcVar14 + 0x10);
    }
    if (pcVar8 == pcVar12 + -0x180ae972b) {
      pcVar8 = pcVar8 + (longlong)pcVar6;
      pcVar5 = pcVar14;
      if (pcVar8 <= pcVar6) break;
      lVar10 = (longlong)"value" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar10]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar8 <= pcVar6) goto LAB_18075632e;
      }
    }
  }
LAB_18075632e:
  puVar4 = &DAT_180e57a6c;
  if (*(undefined1 **)(pcVar5 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(pcVar5 + 8);
  }
  FUN_180722ca0(&local_3178,puVar4);
  pcVar14 = "value";
  do {
    pcVar12 = pcVar14;
    pcVar14 = pcVar12 + 1;
  } while (*pcVar14 != '\0');
  for (pcVar14 = *(char **)(pcVar7 + 0x40); pcVar5 = pcVar9, pcVar14 != (char *)0x0;
      pcVar14 = *(char **)(pcVar14 + 0x30)) {
    pcVar6 = *(char **)pcVar14;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_180e57a6c;
      pcVar7 = pcVar9;
    }
    else {
      pcVar7 = *(char **)(pcVar14 + 0x10);
    }
    if (pcVar7 == pcVar12 + -0x180ae972b) {
      pcVar7 = pcVar7 + (longlong)pcVar6;
      pcVar5 = pcVar14;
      if (pcVar7 <= pcVar6) break;
      lVar10 = (longlong)"value" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar10]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar7 <= pcVar6) goto LAB_1807563ae;
      }
    }
  }
LAB_1807563ae:
  puVar4 = &DAT_180e57a6c;
  if (*(undefined1 **)(pcVar5 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(pcVar5 + 8);
  }
  FUN_180722ca0(&local_3198,puVar4);
  uVar15 = 0;
  if (pcVar13 == (char *)0x0) goto LAB_18075649a;
  lVar10 = xml_find_attribute(pcVar13,"value");
  puVar4 = &DAT_180e57a6c;
  if (*(undefined1 **)(lVar10 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(lVar10 + 8);
  }
  FUN_180722ca0(&local_3118,puVar4);
  pcVar14 = pcVar9;
  if (local_3108 == 4) {
    do {
      pcVar13 = pcVar14 + 1;
      if (pcVar14[local_3110] != pcVar14[0x180ae91b8]) goto LAB_180756450;
      pcVar14 = pcVar13;
    } while (pcVar13 != (char *)0x5);
    uVar15 = 1;
  }
  else {
LAB_180756469:
    uVar15 = 0;
  }
  goto LAB_18075646c;
  while (pcVar9 = pcVar14, pcVar14 != (char *)0x5) {
LAB_180756450:
    pcVar14 = pcVar9 + 1;
    if (pcVar9[local_3110] != pcVar9[0x180b265b0]) goto LAB_180756469;
  }
  uVar15 = 1;
LAB_18075646c:
  local_3118 = rglVarString::vftable;
  if (local_3110 != 0) {
    mi_page_reset();
  }
  local_3110 = 0;
  local_3100 = 0;
  local_3118 = rglString_base::vftable;
LAB_18075649a:
  uVar3 = crash_write_dump(DAT_180d9d9a8,0xa8,8,3);
  lVar10 = epic_ext_format(uVar3);
  uVar11 = (ulonglong)local_3128;
  if (local_3130 != (void *)0x0) {
    FUN_180722b50(lVar10 + 0x88,uVar11);
  }
  if (local_3128 != 0) {
    memcpy(*(void **)(lVar10 + 0x90),local_3130,uVar11);
  }
  *(uint *)(lVar10 + 0x98) = local_3128;
  if (*(longlong *)(lVar10 + 0x90) != 0) {
    *(undefined1 *)(uVar11 + *(longlong *)(lVar10 + 0x90)) = 0;
  }
  *(undefined4 *)(lVar10 + 0xa4) = local_311c;
  uVar11 = (ulonglong)local_3148;
  if (local_3150 != (void *)0x0) {
    FUN_180722b50(lVar10 + 0x20,uVar11);
  }
  if (local_3148 != 0) {
    memcpy(*(void **)(lVar10 + 0x28),local_3150,uVar11);
  }
  *(uint *)(lVar10 + 0x30) = local_3148;
  if (*(longlong *)(lVar10 + 0x28) != 0) {
    *(undefined1 *)(uVar11 + *(longlong *)(lVar10 + 0x28)) = 0;
  }
  *(undefined4 *)(lVar10 + 0x3c) = local_313c;
  uVar11 = (ulonglong)local_3168;
  if (local_3170 != (void *)0x0) {
    FUN_180722b50(lVar10,uVar11);
  }
  if (local_3168 != 0) {
    memcpy(*(void **)(lVar10 + 8),local_3170,uVar11);
  }
  *(uint *)(lVar10 + 0x10) = local_3168;
  if (*(longlong *)(lVar10 + 8) != 0) {
    *(undefined1 *)(uVar11 + *(longlong *)(lVar10 + 8)) = 0;
  }
  *(undefined4 *)(lVar10 + 0x1c) = local_315c;
  uVar11 = (ulonglong)local_3188;
  if (local_3190 != (void *)0x0) {
    FUN_180722b50(lVar10 + 0x40,uVar11);
  }
  if (local_3188 != 0) {
    memcpy(*(void **)(lVar10 + 0x48),local_3190,uVar11);
  }
  *(uint *)(lVar10 + 0x50) = local_3188;
  if (*(longlong *)(lVar10 + 0x48) != 0) {
    *(undefined1 *)(uVar11 + *(longlong *)(lVar10 + 0x48)) = 0;
  }
  *(undefined4 *)(lVar10 + 0x5c) = local_317c;
  *(undefined1 *)(lVar10 + 0x80) = uVar15;
  (**(code **)(*(longlong *)(lVar10 + 0x60) + 0x10))((longlong *)(lVar10 + 0x60),&DAT_180b265b8);
  local_3198 = rglVarString::vftable;
  if (local_3190 != (void *)0x0) {
    mi_page_reset();
  }
  local_3190 = (void *)0x0;
  local_3180 = 0;
  local_3198 = rglString_base::vftable;
  local_3178 = rglVarString::vftable;
  if (local_3170 != (void *)0x0) {
    mi_page_reset();
  }
  local_3170 = (void *)0x0;
  local_3160 = 0;
  local_3178 = rglString_base::vftable;
  local_3158 = rglVarString::vftable;
  if (local_3150 != (void *)0x0) {
    mi_page_reset();
  }
  local_3150 = (void *)0x0;
  local_3140 = 0;
  local_3158 = rglString_base::vftable;
  if (local_30f8[0] != 0) {
    mi_page_reset();
  }
  memory_pool_clear(&local_3068);
  local_3138 = rglVarString::vftable;
  if (local_3130 != (void *)0x0) {
    mi_page_reset();
  }
  return lVar10;
}



