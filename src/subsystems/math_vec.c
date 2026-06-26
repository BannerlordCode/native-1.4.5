/* Subsystem: math_vec — grouped by name-prefix + call-graph affinity. */

/* set_int_pair @ 0x18004e030 */

undefined4 * set_int_pair(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return param_1;
}



/* normalize_blend_weights_4 @ 0x180080420 */

void normalize_blend_weights_4(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar4 = DAT_180b26e1c;
  fVar6 = *param_1;
  fVar5 = fVar6 + param_1[1] + param_1[2] + param_1[3];
  if (fVar5 < DAT_180b26e1c) {
    *param_1 = (DAT_180b26e1c - fVar5) + fVar6;
    return;
  }
  if (DAT_180b26e1c < fVar5) {
    fVar5 = DAT_180b26e1c / fVar5;
    fVar6 = fVar6 * fVar5;
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    fVar3 = param_1[3];
    param_1[1] = fVar5 * fVar1;
    *param_1 = fVar6;
    param_1[2] = fVar5 * fVar2;
    param_1[3] = fVar5 * fVar3;
    fVar5 = fVar5 * fVar1 + fVar6 + fVar5 * fVar2 + fVar5 * fVar3;
    if (fVar5 < fVar4) {
      *param_1 = (fVar4 - fVar5) + fVar6;
      return;
    }
    if ((fVar4 < fVar5) && (fVar5 - fVar4 < fVar6)) {
      *param_1 = fVar6 - (fVar5 - fVar4);
    }
  }
  return;
}



/* vec4_normalize @ 0x18008d0d0 */

void vec4_normalize(float *param_1)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  float fVar4;
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  double dVar10;
  double dVar11;
  
  dVar3 = (double)param_1[1];
  dVar11 = (double)param_1[2];
  dVar8 = (double)param_1[3];
  dVar10 = (double)*param_1;
  auVar5._0_8_ = dVar10 * dVar10;
  auVar5._8_8_ = 0;
  dVar2 = dVar3 * dVar3 + dVar11 * dVar11 + dVar8 * dVar8 + auVar5._0_8_;
  if (dVar2 <= DAT_180b26af8) {
    fVar7 = 0.0;
    fVar4 = 0.0;
    fVar6 = 0.0;
    fVar9 = DAT_180b26e1c;
  }
  else {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = dVar2;
    auVar5 = sqrtpd(auVar5,auVar1);
    dVar2 = DAT_180b27018 / auVar5._0_8_;
    fVar7 = (float)(dVar2 * dVar8);
    fVar4 = (float)(dVar2 * dVar11);
    fVar6 = (float)(dVar2 * dVar3);
    fVar9 = (float)(dVar2 * dVar10);
  }
  param_1[1] = fVar6;
  param_1[2] = fVar4;
  param_1[3] = fVar7;
  *param_1 = fVar9;
  return;
}



/* float_to_half @ 0x18008d1a0 */

ushort float_to_half(uint param_1)

{
  ushort uVar1;
  uint uVar2;
  ushort uVar3;
  
  uVar2 = param_1 & 0x7fffffff;
  uVar3 = (ushort)(param_1 >> 0x10) & 0x8000;
  if (0x477fe000 < uVar2) {
    uVar1 = 0x7fff;
    if ((param_1 & 0x7fffff) == 0 || (param_1 & 0x7f800000) != 0x7f800000) {
      uVar1 = 0x7c00;
    }
    return uVar1 | uVar3;
  }
  if (uVar2 < 0x38800000) {
    uVar2 = (param_1 & 0x7fffff | 0x800000) >> (0x71U - (char)(uVar2 >> 0x17) & 0x1f);
  }
  else {
    uVar2 = uVar2 + 0xc8000000;
  }
  return (ushort)(uVar2 + 0xfff + (uVar2 >> 0xd & 1) >> 0xd) & 0x7fff | uVar3;
}



/* vec3_cross @ 0x18008dbd0 */

void vec3_cross(float *param_1,float *param_2,float *param_3)

{
  *param_1 = param_3[2] * param_2[1] - param_2[2] * param_3[1];
  param_1[1] = param_2[2] * *param_3 - param_3[2] * *param_2;
  param_1[2] = *param_2 * param_3[1] - *param_3 * param_2[1];
  return;
}



/* vec3_add @ 0x18008ddc0 */

void vec3_add(float *param_1,float *param_2)

{
  *param_1 = *param_2 + *param_1;
  param_1[1] = param_2[1] + param_1[1];
  param_1[2] = param_2[2] + param_1[2];
  return;
}



/* vec3_length @ 0x18008e0f0 */

float vec3_length(float *param_1)

{
  return SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
}



/* basis_is_left_handed @ 0x18008e120 */

bool basis_is_left_handed(float *param_1)

{
  return (param_1[2] * param_1[4] - *param_1 * param_1[6]) * param_1[9] +
         (param_1[1] * param_1[6] - param_1[2] * param_1[5]) * param_1[8] +
         (*param_1 * param_1[5] - param_1[1] * param_1[4]) * param_1[10] < 0.0;
}



/* vec3_cross_set_max @ 0x18008ea60 */

float * vec3_cross_set_max(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = param_1[2];
  fVar2 = param_1[1];
  fVar3 = param_3[2];
  param_2[3] = 3.4028235e+38;
  fVar4 = *param_3;
  fVar5 = *param_1;
  fVar6 = param_3[2];
  fVar7 = param_3[1];
  *param_2 = fVar2 * fVar3 - fVar1 * param_3[1];
  param_2[2] = fVar5 * fVar7 - fVar4 * param_1[1];
  param_2[1] = fVar4 * fVar1 - fVar5 * fVar6;
  return param_2;
}



/* vec3_scale_set_max @ 0x18008eb50 */

float * vec3_scale_set_max(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  param_1[3] = 3.4028235e+38;
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  *param_1 = param_2 * *param_3;
  param_1[1] = param_2 * fVar1;
  param_1[2] = param_2 * fVar2;
  return param_1;
}



/* vec3_min @ 0x18008ef70 */

float * vec3_min(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2;
  if (*param_3 <= *param_2) {
    fVar1 = *param_3;
  }
  fVar2 = param_2[1];
  if (param_3[1] <= param_2[1]) {
    fVar2 = param_3[1];
  }
  *param_1 = fVar1;
  fVar1 = param_2[2];
  if (param_3[2] <= param_2[2]) {
    fVar1 = param_3[2];
  }
  param_1[1] = fVar2;
  param_1[2] = fVar1;
  return param_1;
}



/* vec3_max @ 0x18008efb0 */

float * vec3_max(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2;
  if (*param_2 <= *param_3) {
    fVar1 = *param_3;
  }
  fVar2 = param_2[1];
  if (param_2[1] <= param_3[1]) {
    fVar2 = param_3[1];
  }
  *param_1 = fVar1;
  fVar1 = param_2[2];
  if (param_2[2] <= param_3[2]) {
    fVar1 = param_3[2];
  }
  param_1[1] = fVar2;
  param_1[2] = fVar1;
  return param_1;
}



/* vec3_near_equal @ 0x18008f3d0 */

undefined1 vec3_near_equal(float *param_1,float *param_2,float param_3)

{
  if ((((float)((uint)(*param_1 - *param_2) & DAT_180b28950) < param_3) &&
      ((float)((uint)(param_1[1] - param_2[1]) & DAT_180b28950) < param_3)) &&
     ((float)((uint)(param_1[2] - param_2[2]) & DAT_180b28950) < param_3)) {
    return 1;
  }
  return 0;
}



/* half_to_float @ 0x1800b8b00 */

uint half_to_float(ushort param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_1 & 0x3ff;
  if ((param_1 & 0x7c00) == 0x7c00) {
    uVar3 = 0x8f;
  }
  else if ((param_1 & 0x7c00) == 0) {
    if ((param_1 & 0x3ff) == 0) {
      uVar3 = 0xffffff90;
    }
    else {
      uVar3 = 1;
      do {
        uVar3 = uVar3 - 1;
        uVar1 = uVar4 * 2;
        uVar2 = uVar4 & 0x7fffffff;
        uVar4 = uVar1;
      } while ((uVar2 >> 9 & 1) == 0);
      uVar4 = uVar1 & 0x3ff;
    }
  }
  else {
    uVar3 = param_1 >> 10 & 0x1f;
  }
  return (param_1 & 0x8000) << 0x10 | (uVar3 + 0x70) * 0x800000 | uVar4 << 0xd;
}



/* aabb_compute_bounding_sphere @ 0x1800c54e0 */

void aabb_compute_bounding_sphere(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = DAT_180b27598;
  fVar5 = param_1[4];
  if (*param_1 <= fVar5) {
    fVar2 = (param_1[5] + param_1[1]) * DAT_180b26c6c;
    fVar4 = (fVar5 + *param_1) * DAT_180b26c6c;
    fVar3 = (param_1[6] + param_1[2]) * DAT_180b26c6c;
    param_1[8] = fVar4;
    param_1[9] = fVar2;
    param_1[10] = fVar3;
    param_1[0xb] = fVar1;
    fVar5 = fVar5 - fVar4;
    param_1[0xc] = SQRT((param_1[5] - param_1[9]) * (param_1[5] - param_1[9]) + fVar5 * fVar5 +
                        (param_1[6] - param_1[10]) * (param_1[6] - param_1[10]));
    return;
  }
  param_1[0xc] = 0.0;
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  return;
}



/* xorshift_advance @ 0x1800c55b0 */

int xorshift_advance(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1 << 0xd ^ *param_1;
  uVar1 = uVar1 >> 0x11 ^ uVar1;
  uVar1 = uVar1 << 5 ^ uVar1;
  *param_1 = uVar1;
  return uVar1 - 1;
}



/* xorshift_random_range @ 0x1800c55d0 */

ulonglong xorshift_random_range(uint param_1)

{
  uint uVar1;
  
  uVar1 = DAT_180d00908 << 0xd ^ DAT_180d00908;
  uVar1 = uVar1 >> 0x11 ^ uVar1;
  DAT_180d00908 = uVar1 << 5 ^ uVar1;
  return (ulonglong)(DAT_180d00908 - 1) % (ulonglong)param_1;
}



/* quat_normalize @ 0x18011cff0 */

float quat_normalize(float *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2] +
               param_1[3] * param_1[3]);
  if (fVar2 != 0.0) {
    fVar1 = DAT_180b26e1c / fVar2;
    *param_1 = fVar1 * *param_1;
    param_1[1] = fVar1 * param_1[1];
    param_1[2] = fVar1 * param_1[2];
    param_1[3] = fVar1 * param_1[3];
  }
  return fVar2;
}



/* vec3_lerp @ 0x18011d290 */

float * vec3_lerp(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = param_3[1];
  fVar2 = param_2[1];
  fVar3 = param_3[2];
  fVar4 = param_2[2];
  fVar5 = param_2[1];
  fVar6 = param_2[2];
  *param_1 = (*param_3 - *param_2) * param_4 + *param_2;
  param_1[1] = (fVar1 - fVar2) * param_4 + fVar5;
  param_1[2] = (fVar3 - fVar4) * param_4 + fVar6;
  return param_1;
}



/* quat_normalize_simd @ 0x18011d2e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void quat_normalize_simd(float *param_1)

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
  undefined1 in_XMM2 [16];
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar5 = fVar4 * fVar4 + fVar1 * fVar1;
  fVar6 = fVar3 * fVar3 + fVar2 * fVar2;
  fVar12 = fVar5 + fVar2 * fVar2 + fVar3 * fVar3;
  fVar13 = fVar6 + fVar1 * fVar1 + fVar4 * fVar4;
  auVar11._4_4_ = _UNK_180b27bc4 + fVar5 + fVar6;
  auVar11._0_4_ = ram0x000180b27bc0 + fVar6 + fVar5;
  auVar11._8_4_ = _UNK_180b27bc8 + fVar12;
  auVar11._12_4_ = _UNK_180b27bcc + fVar13;
  auVar11 = rsqrtps(in_XMM2,auVar11);
  fVar10 = auVar11._0_4_;
  fVar14 = auVar11._4_4_;
  fVar15 = auVar11._8_4_;
  fVar16 = auVar11._12_4_;
  fVar7 = _UNK_180b27fa4 * fVar14;
  fVar8 = _UNK_180b27fa8 * fVar15;
  fVar9 = _UNK_180b27fac * fVar16;
  fVar14 = _UNK_180b28514 - fVar14 * fVar14 * (fVar5 + fVar6);
  fVar15 = _UNK_180b28518 - fVar15 * fVar15 * fVar12;
  fVar16 = _UNK_180b2851c - fVar16 * fVar16 * fVar13;
  *param_1 = (_DAT_180b28510 - fVar10 * fVar10 * (fVar6 + fVar5)) * _DAT_180b27fa0 * fVar10 * fVar1;
  param_1[1] = fVar14 * fVar7 * fVar2;
  param_1[2] = fVar15 * fVar8 * fVar3;
  param_1[3] = fVar16 * fVar9 * fVar4;
  return;
}



/* quat_multiply @ 0x18011d3e0 */

float * quat_multiply(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *param_3;
  fVar2 = param_1[3];
  fVar3 = param_1[1];
  fVar4 = *param_1;
  fVar5 = param_3[1];
  fVar6 = param_1[2];
  fVar7 = param_3[2];
  fVar8 = param_3[3];
  *param_2 = (fVar4 * fVar8 + fVar1 * fVar2 + fVar3 * fVar7) - fVar6 * fVar5;
  param_2[1] = (fVar3 * fVar8 + fVar5 * fVar2 + fVar6 * fVar1) - fVar7 * fVar4;
  param_2[3] = ((fVar8 * fVar2 - fVar4 * fVar1) - fVar5 * fVar3) - fVar6 * fVar7;
  param_2[2] = (fVar6 * fVar8 + fVar7 * fVar2 + fVar5 * fVar4) - fVar3 * fVar1;
  return param_2;
}



/* linear_ratio_int @ 0x180141f50 */

float linear_ratio_int(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_3 != param_4) {
    if (param_3 < param_4) {
      iVar1 = param_3;
      if ((param_3 <= param_2) && (iVar1 = param_2, param_4 < param_2)) {
        iVar1 = param_4;
      }
    }
    else {
      iVar1 = param_4;
      if ((param_4 <= param_2) && (iVar1 = param_2, param_3 < param_2)) {
        iVar1 = param_3;
      }
    }
    return (float)(iVar1 - param_3) / (float)(param_4 - param_3);
  }
  return 0.0;
}



/* linear_ratio_uint @ 0x180141fa0 */

float linear_ratio_uint(undefined8 param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  if (param_3 != param_4) {
    if (param_3 < param_4) {
      uVar1 = param_3;
      if ((param_3 <= param_2) && (uVar1 = param_2, param_4 < param_2)) {
        uVar1 = param_4;
      }
    }
    else {
      uVar1 = param_4;
      if ((param_4 <= param_2) && (uVar1 = param_2, param_3 < param_2)) {
        uVar1 = param_3;
      }
    }
    return (float)(uVar1 - param_3) / (float)(param_4 - param_3);
  }
  return 0.0;
}



/* linear_ratio_long @ 0x180141ff0 */

float linear_ratio_long(undefined8 param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  
  if (param_3 != param_4) {
    if (param_3 < param_4) {
      lVar1 = param_3;
      if ((param_3 <= param_2) && (lVar1 = param_2, param_4 < param_2)) {
        lVar1 = param_4;
      }
    }
    else {
      lVar1 = param_4;
      if ((param_4 <= param_2) && (lVar1 = param_2, param_3 < param_2)) {
        lVar1 = param_3;
      }
    }
    return (float)((double)(lVar1 - param_3) / (double)(param_4 - param_3));
  }
  return 0.0;
}



/* linear_ratio_ulong @ 0x180142040 */

float linear_ratio_ulong(undefined8 param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  double dVar2;
  double dVar3;
  
  if (param_3 != param_4) {
    if (param_3 < param_4) {
      uVar1 = param_3;
      if ((param_3 <= param_2) && (uVar1 = param_2, param_4 < param_2)) {
        uVar1 = param_4;
      }
    }
    else {
      uVar1 = param_4;
      if ((param_4 <= param_2) && (uVar1 = param_2, param_3 < param_2)) {
        uVar1 = param_3;
      }
    }
    dVar2 = (double)(longlong)(uVar1 - param_3);
    if ((longlong)(uVar1 - param_3) < 0) {
      dVar2 = dVar2 + DAT_180b27448;
    }
    dVar3 = (double)(longlong)(param_4 - param_3);
    if ((longlong)(param_4 - param_3) < 0) {
      dVar3 = dVar3 + DAT_180b27448;
    }
    return (float)(dVar2 / dVar3);
  }
  return 0.0;
}



/* linear_ratio_float @ 0x1801420b0 */

float linear_ratio_float(undefined8 param_1,float param_2,float param_3,float param_4)

{
  if (param_3 == param_4) {
    return 0.0;
  }
  if (param_3 < param_4) {
    if (param_2 < param_3) {
      return (param_3 - param_3) / (param_4 - param_3);
    }
    if (param_4 <= param_2) {
      param_2 = param_4;
    }
    return (param_2 - param_3) / (param_4 - param_3);
  }
  if (param_2 < param_4) {
    return (param_4 - param_3) / (param_4 - param_3);
  }
  if (param_3 <= param_2) {
    param_2 = param_3;
  }
  return (param_2 - param_3) / (param_4 - param_3);
}



/* linear_ratio_double @ 0x180142120 */

float linear_ratio_double(undefined8 param_1,double param_2,double param_3,double param_4)

{
  if (param_3 == param_4) {
    return 0.0;
  }
  if (param_3 < param_4) {
    if (param_2 < param_3) {
      return (float)((param_3 - param_3) / (param_4 - param_3));
    }
    if (param_4 <= param_2) {
      param_2 = param_4;
    }
    return (float)((param_2 - param_3) / (param_4 - param_3));
  }
  if (param_2 < param_4) {
    return (float)((param_4 - param_3) / (param_4 - param_3));
  }
  if (param_3 <= param_2) {
    param_2 = param_3;
  }
  return (float)((param_2 - param_3) / (param_4 - param_3));
}



/* vec2_add @ 0x180142360 */

float * vec2_add(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_3[1];
  *param_1 = *param_2 + *param_3;
  param_1[1] = fVar1 + fVar2;
  return param_1;
}



/* vec2_min @ 0x180142390 */

float * vec2_min(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2;
  if (*param_3 <= *param_2) {
    fVar1 = *param_3;
  }
  fVar2 = param_2[1];
  if (param_3[1] <= param_2[1]) {
    fVar2 = param_3[1];
  }
  *param_1 = fVar1;
  param_1[1] = fVar2;
  return param_1;
}



/* vec2_max @ 0x1801423c0 */

float * vec2_max(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2;
  if (*param_2 <= *param_3) {
    fVar1 = *param_3;
  }
  fVar2 = param_2[1];
  if (param_2[1] <= param_3[1]) {
    fVar2 = param_3[1];
  }
  *param_1 = fVar1;
  param_1[1] = fVar2;
  return param_1;
}



/* vec2_clamp @ 0x1801423f0 */

float * vec2_clamp(float *param_1,float *param_2,float *param_3,undefined8 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_18;
  float fStack_14;
  
  fVar1 = param_2[1];
  fVar3 = param_3[1];
  if ((param_3[1] <= fVar1) &&
     (fStack_14 = (float)((ulonglong)param_4 >> 0x20), fVar3 = fVar1, fStack_14 <= fVar1)) {
    fVar3 = fStack_14;
  }
  fVar1 = *param_2;
  fVar2 = *param_3;
  if ((*param_3 <= fVar1) && (local_18 = (float)param_4, fVar2 = fVar1, local_18 <= fVar1)) {
    fVar2 = local_18;
  }
  *param_1 = fVar2;
  param_1[1] = fVar3;
  return param_1;
}



/* vec2_lerp @ 0x180142440 */

float * vec2_lerp(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_3[1];
  fVar2 = param_2[1];
  fVar3 = param_4[1];
  fVar4 = param_2[1];
  *param_1 = (*param_3 - *param_2) * *param_4 + *param_2;
  param_1[1] = (fVar1 - fVar2) * fVar3 + fVar4;
  return param_1;
}



/* rect_intersect @ 0x180142480 */

void rect_intersect(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = param_1[1];
  fVar2 = param_2[1];
  if ((param_2[1] <= fVar3) && (fVar2 = fVar3, param_2[3] <= fVar3)) {
    fVar2 = param_2[3];
  }
  fVar3 = *param_1;
  fVar1 = *param_2;
  if ((*param_2 <= fVar3) && (fVar1 = fVar3, param_2[2] <= fVar3)) {
    fVar1 = param_2[2];
  }
  *(ulonglong *)param_1 = CONCAT44(fVar2,fVar1);
  fVar3 = param_1[3];
  fVar2 = param_2[1];
  if ((param_2[1] <= fVar3) && (fVar2 = fVar3, param_2[3] <= fVar3)) {
    fVar2 = param_2[3];
  }
  fVar3 = param_1[2];
  if (fVar3 < *param_2) {
    param_1[2] = *param_2;
    param_1[3] = fVar2;
    return;
  }
  if (param_2[2] <= fVar3) {
    fVar3 = param_2[2];
  }
  param_1[3] = fVar2;
  param_1[2] = fVar3;
  return;
}



/* rect_from_pos_size @ 0x180142620 */

float * rect_from_pos_size(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_1 + 0xc);
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(param_1 + 0x14);
  fVar4 = *(float *)(param_1 + 0x10);
  *param_2 = fVar2;
  param_2[1] = fVar1;
  param_2[3] = fVar1 + fVar3;
  param_2[2] = fVar2 + fVar4;
  return param_2;
}



/* math_max_f @ 0x1801613b0 */

float math_max_f(float param_1,float param_2)

{
  if (param_1 <= param_2) {
    param_1 = param_2;
  }
  return param_1;
}



/* math_lerp_f @ 0x1801614a0 */

float math_lerp_f(float param_1,float param_2,float param_3)

{
  return (param_2 - param_1) * param_3 + param_1;
}



/* vec2_rotate @ 0x18016d230 */

void vec2_rotate(float *param_1,undefined4 param_2)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  
  uVar2 = FUN_1809dd4e0(param_2);
  fVar3 = (float)((ulonglong)uVar2 >> 0x20);
  fVar1 = param_1[1];
  param_1[1] = fVar1 * fVar3 + *param_1 * (float)uVar2;
  *param_1 = *param_1 * fVar3 - fVar1 * (float)uVar2;
  return;
}



/* vec3_normalize @ 0x180173c90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * vec3_normalize(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  
  fVar4 = _DAT_180b27fa0;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar5 = param_1[3];
  *param_2 = fVar1;
  param_2[1] = fVar2;
  param_2[2] = fVar3;
  param_2[3] = fVar5;
  fVar5 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
  auVar7 = rsqrtss(ZEXT416((uint)fVar5),ZEXT416((uint)fVar5));
  fVar6 = auVar7._0_4_;
  fVar5 = fVar4 * fVar6 * (_DAT_180b28510 - fVar5 * fVar6 * fVar6);
  *param_2 = fVar1 * fVar5;
  param_2[1] = fVar2 * fVar5;
  param_2[2] = fVar3 * fVar5;
  return param_2;
}



/* init_float_minmax @ 0x18017f5e0 */

undefined8 * init_float_minmax(undefined8 param_1,undefined8 *param_2)

{
  *(undefined4 *)((longlong)param_2 + 0xc) = 0x7f7fffff;
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  return param_2;
}



/* init_default_struct16 @ 0x18017f600 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * init_default_struct16(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = _DAT_180ae2668;
  *param_2 = _DAT_180ae2660;
  param_2[1] = uVar1;
  return param_2;
}



/* spline_sample_catmull_rom @ 0x1801ca280 */

longlong *
spline_sample_catmull_rom(undefined8 param_1,longlong *param_2,float *param_3,float *param_4,float *param_5,
             float *param_6,int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 *_Src;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined8 *_Dst;
  void *pvVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined8 *puVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  
  uVar23 = 0xfffffffffffffffe;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 3;
  uVar8 = DAT_180b27598;
  fVar7 = DAT_180b270fc;
  fVar6 = DAT_180b26e1c;
  uVar22 = 1;
  iVar13 = 0;
  if (0 < param_7) {
    fVar1 = *param_3;
    fVar2 = param_3[1];
    fVar3 = param_3[2];
    fVar4 = *param_5;
    fVar5 = param_5[1];
    fVar21 = DAT_180b26e1c / (float)param_7;
    do {
      fVar15 = (float)iVar13 * fVar21;
      fVar14 = (fVar15 + fVar15) * fVar15;
      fVar20 = (fVar14 * fVar15 - fVar15 * fVar7 * fVar15) + fVar6;
      fVar18 = (fVar7 - (fVar15 + fVar15)) * fVar15 * fVar15;
      fVar19 = fVar15 * fVar15 * fVar15;
      fVar17 = (fVar19 - fVar14) + fVar15;
      fVar19 = fVar19 - fVar15 * fVar15;
      fVar14 = fVar4 * fVar18 + fVar1 * fVar20 + *param_4 * fVar17 + *param_6 * fVar19;
      fVar16 = fVar5 * fVar18 + fVar2 * fVar20 + param_4[1] * fVar17 + param_6[1] * fVar19;
      fVar15 = param_5[2] * fVar18 + fVar3 * fVar20 + param_4[2] * fVar17 + param_6[2] * fVar19;
      puVar12 = (undefined8 *)param_2[1];
      if (puVar12 < (undefined8 *)param_2[2]) {
        param_2[1] = (longlong)(puVar12 + 2);
        *puVar12 = CONCAT44(fVar16,fVar14);
        puVar12[1] = CONCAT44(uVar8,fVar15);
      }
      else {
        lVar11 = (longlong)puVar12 - *param_2 >> 4;
        if (lVar11 == 0) {
          lVar11 = 1;
LAB_1801ca4d0:
          _Dst = (undefined8 *)
                 crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 << 4,(char)param_2[3],fVar16,uVar22,uVar23);
          puVar12 = (undefined8 *)param_2[1];
        }
        else {
          lVar11 = lVar11 * 2;
          if (lVar11 != 0) goto LAB_1801ca4d0;
          _Dst = (undefined8 *)0x0;
        }
        _Src = (undefined8 *)*param_2;
        puVar10 = _Dst;
        if (_Src != puVar12) {
          pvVar9 = memmove(_Dst,_Src,(longlong)puVar12 - (longlong)_Src);
          puVar10 = (undefined8 *)
                    ((longlong)pvVar9 + ((longlong)puVar12 - (longlong)_Src & 0xfffffffffffffff0U));
        }
        *puVar10 = CONCAT44(fVar16,fVar14);
        puVar10[1] = CONCAT44(uVar8,fVar15);
        if (*param_2 != 0) {
          FUN_18074b280();
        }
        *param_2 = (longlong)_Dst;
        param_2[1] = (longlong)(puVar10 + 2);
        param_2[2] = (longlong)(_Dst + lVar11 * 2);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < param_7);
  }
  return param_2;
}



/* ray_intersect_plane_at_height @ 0x1801d7a90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ray_intersect_plane_at_height(longlong param_1,undefined1 *param_2,float *param_3,float *param_4,float *param_5
                  )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar7 = *(float *)(param_1 + 0x4314);
  fVar1 = param_4[2];
  *param_2 = 0;
  if ((fVar7 < fVar1) && (param_5[2] < fVar7)) {
    fVar8 = param_5[2] - fVar1;
    fVar2 = *param_4;
    fVar9 = *param_5 - fVar2;
    fVar3 = param_4[1];
    fVar10 = param_5[1] - fVar3;
    fVar4 = fVar9 * fVar9 + fVar10 * fVar10 + fVar8 * fVar8;
    auVar5 = rsqrtss(ZEXT416((uint)fVar4),ZEXT416((uint)fVar4));
    fVar6 = auVar5._0_4_;
    fVar4 = _DAT_180b27fa0 * fVar6 * (_DAT_180b28510 - fVar4 * fVar6 * fVar6);
    fVar8 = fVar8 * fVar4;
    fVar9 = fVar9 * fVar4;
    fVar10 = fVar10 * fVar4;
    fVar6 = fVar8 / SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar8 * fVar8);
    fVar4 = DAT_180b27698;
    if ((DAT_180b27698 <= fVar6) && (fVar4 = fVar6, DAT_180b26e1c <= fVar6)) {
      fVar4 = DAT_180b26e1c;
    }
    fVar7 = fVar1 - fVar7;
    fVar4 = acosf(fVar4);
    fVar6 = tanf(fVar4);
    fVar4 = DAT_180b27598;
    *param_2 = 1;
    fVar7 = SQRT(fVar6 * fVar7 * fVar6 * fVar7 + fVar7 * fVar7);
    *param_3 = fVar7 * fVar9 + fVar2;
    param_3[1] = fVar7 * fVar10 + fVar3;
    param_3[2] = fVar7 * fVar8 + fVar1;
    param_3[3] = fVar4;
  }
  return;
}



/* vec2_normalize @ 0x1801edd80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 vec2_normalize(float *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  
  uVar3 = _UNK_180b27fa4;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar6 = fVar1 * fVar1 + fVar2 * fVar2;
  fVar6 = fVar6 + (float)(fVar6 <= DAT_180b26734) * DAT_180b26734;
  auVar4 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
  fVar5 = auVar4._0_4_;
  fVar5 = _DAT_180b27fa0 * fVar5 * (_DAT_180b28510 - fVar6 * fVar5 * fVar5);
  param_1[1] = fVar2 * fVar5;
  *param_1 = fVar1 * fVar5;
  return CONCAT44(uVar3,fVar5 * fVar6);
}



