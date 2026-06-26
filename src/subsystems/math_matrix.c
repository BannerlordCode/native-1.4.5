/* Subsystem: math_matrix — grouped by name-prefix + call-graph affinity. */

/* matrix4_inverse @ 0x18008d850 */

void matrix4_inverse(float *param_1,float *param_2)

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
  
  fVar6 = param_1[6];
  fVar4 = param_1[0xd];
  fVar1 = param_1[9];
  fVar5 = param_1[1];
  fVar3 = param_1[0xe];
  fVar11 = param_1[2];
  fVar13 = param_1[10];
  fVar16 = param_1[5];
  fVar12 = fVar3 * fVar1 - fVar4 * fVar13;
  fVar9 = fVar3 * fVar16 - fVar4 * fVar6;
  fVar10 = fVar3 * fVar5 - fVar4 * fVar11;
  fVar17 = fVar16 * fVar13 - fVar1 * fVar6;
  fVar8 = fVar5 * fVar13 - fVar1 * fVar11;
  *param_2 = fVar17;
  fVar7 = fVar5 * fVar6 - fVar16 * fVar11;
  fVar18 = fVar11 * param_1[9] - fVar13 * param_1[1];
  param_2[1] = fVar18;
  fVar4 = param_1[5];
  fVar3 = param_1[1];
  param_2[3] = 0.0;
  fVar19 = fVar6 * fVar3 - fVar11 * fVar4;
  param_2[2] = fVar19;
  fVar2 = fVar6 * param_1[8] - fVar13 * param_1[4];
  param_2[4] = fVar2;
  fVar15 = fVar13 * *param_1 - fVar11 * param_1[8];
  param_2[5] = fVar15;
  fVar4 = param_1[4];
  fVar3 = *param_1;
  param_2[7] = 0.0;
  fVar14 = fVar11 * fVar4 - fVar6 * fVar3;
  param_2[6] = fVar14;
  fVar3 = fVar1 * param_1[4] - fVar16 * param_1[8];
  param_2[8] = fVar3;
  fVar1 = fVar5 * param_1[8] - fVar1 * *param_1;
  param_2[9] = fVar1;
  fVar6 = param_1[4];
  fVar4 = *param_1;
  param_2[0xb] = 0.0;
  fVar16 = fVar16 * fVar4 - fVar5 * fVar6;
  param_2[10] = fVar16;
  fVar4 = (fVar9 * param_1[8] - fVar12 * param_1[4]) - fVar17 * param_1[0xc];
  param_2[0xc] = fVar4;
  fVar13 = (fVar12 * *param_1 - fVar10 * param_1[8]) + fVar8 * param_1[0xc];
  param_2[0xd] = fVar13;
  fVar11 = (fVar10 * param_1[4] - fVar9 * *param_1) - fVar7 * param_1[0xc];
  param_2[0xe] = fVar11;
  fVar5 = (fVar17 * *param_1 - fVar8 * param_1[4]) + fVar7 * param_1[8];
  param_2[0xf] = fVar5;
  fVar6 = fVar18 * param_1[4] + fVar17 * *param_1 + fVar19 * param_1[8];
  if (fVar6 != DAT_180b26e1c) {
    fVar6 = DAT_180b26e1c / fVar6;
    param_2[4] = fVar2 * fVar6;
    param_2[8] = fVar3 * fVar6;
    *param_2 = fVar17 * fVar6;
    param_2[1] = fVar18 * fVar6;
    param_2[2] = fVar19 * fVar6;
    param_2[5] = fVar15 * fVar6;
    param_2[6] = fVar14 * fVar6;
    param_2[9] = fVar1 * fVar6;
    param_2[10] = fVar16 * fVar6;
    param_2[0xc] = fVar4 * fVar6;
    param_2[0xd] = fVar13 * fVar6;
    param_2[0xe] = fVar11 * fVar6;
    param_2[0xf] = fVar5 * fVar6;
  }
  return;
}



/* matrix3_orthonormalize @ 0x18008dc30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void matrix3_orthonormalize(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar2 = param_1[4];
  fVar3 = param_1[6];
  fVar6 = param_1[5];
  fVar1 = fVar2 * fVar2 + fVar6 * fVar6 + fVar3 * fVar3;
  auVar4 = rsqrtss(ZEXT416((uint)fVar1),ZEXT416((uint)fVar1));
  fVar5 = auVar4._0_4_;
  fVar5 = _DAT_180b27fa0 * fVar5 * (_DAT_180b28510 - fVar1 * fVar5 * fVar5);
  param_1[6] = fVar3 * fVar5;
  fVar1 = _DAT_180b27fa0;
  param_1[4] = fVar2 * fVar5;
  param_1[5] = fVar6 * fVar5;
  fVar7 = fVar6 * fVar5 * param_1[10] - fVar3 * fVar5 * param_1[9];
  *param_1 = fVar7;
  fVar5 = param_1[6] * param_1[8] - param_1[4] * param_1[10];
  param_1[1] = fVar5;
  fVar6 = param_1[4] * param_1[9] - param_1[5] * param_1[8];
  fVar2 = fVar5 * fVar5 + fVar7 * fVar7 + fVar6 * fVar6;
  auVar4 = rsqrtss(ZEXT416((uint)fVar2),ZEXT416((uint)fVar2));
  fVar3 = auVar4._0_4_;
  fVar2 = fVar1 * fVar3 * (_DAT_180b28510 - fVar2 * fVar3 * fVar3);
  param_1[1] = fVar5 * fVar2;
  param_1[2] = fVar6 * fVar2;
  *param_1 = fVar7 * fVar2;
  param_1[8] = fVar5 * fVar2 * param_1[6] - fVar6 * fVar2 * param_1[5];
  param_1[9] = param_1[4] * param_1[2] - param_1[6] * *param_1;
  param_1[10] = param_1[5] * *param_1 - param_1[4] * param_1[1];
  return;
}



/* build_transform_matrix @ 0x18008ddf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void build_transform_matrix(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)param_1 = _DAT_180ae2670;
  *(undefined8 *)(param_1 + 2) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)(param_1 + 4) = _DAT_180ae2680;
  *(undefined8 *)(param_1 + 6) = uVar3;
  uVar3 = _UNK_180ae2698;
  *(undefined8 *)(param_1 + 8) = _DAT_180ae2690;
  *(undefined8 *)(param_1 + 10) = uVar3;
  uVar3 = _UNK_180ae26a8;
  *(undefined8 *)(param_1 + 0xc) = _DAT_180ae26a0;
  *(undefined8 *)(param_1 + 0xe) = uVar3;
  fVar4 = *param_4;
  fVar5 = param_1[4];
  fVar1 = param_1[5];
  fVar2 = param_1[6];
  param_1[4] = *param_1 * fVar4 + param_1[4];
  param_1[5] = param_1[1] * fVar4 + param_1[5];
  param_1[6] = param_1[2] * fVar4 + param_1[6];
  fVar4 = param_4[1];
  *param_1 = fVar5 * fVar4 + *param_1;
  param_1[1] = fVar1 * fVar4 + param_1[1];
  param_1[2] = fVar2 * fVar4 + param_1[2];
  fVar4 = *param_5;
  fVar5 = fVar4 * param_1[4] + param_1[0xc];
  param_1[0xc] = fVar5;
  param_1[0xd] = param_1[5] * fVar4 + param_1[0xd];
  param_1[0xe] = param_1[6] * fVar4 + param_1[0xe];
  fVar4 = param_5[1];
  param_1[0xc] = fVar4 * *param_1 + fVar5;
  param_1[0xd] = param_1[1] * fVar4 + param_1[0xd];
  param_1[0xe] = param_1[2] * fVar4 + param_1[0xe];
  matrix_rotate_axis_1(SUB84((double)*param_2 * _DAT_180b26e98,0),
                (float)((double)*param_2 * _DAT_180b26e98));
  matrix_rotate_axis_2(param_1,(float)((double)param_2[1] * _DAT_180b26e98));
  matrix_rotate_axis_3(param_1,(float)((double)param_2[2] * _DAT_180b26e98));
  fVar4 = DAT_180b26e1c;
  fVar5 = DAT_180b26e1c / *param_3;
  param_1[4] = fVar5 * param_1[4];
  param_1[5] = fVar5 * param_1[5];
  param_1[6] = fVar5 * param_1[6];
  fVar4 = fVar4 / param_3[1];
  *param_1 = fVar4 * *param_1;
  param_1[1] = fVar4 * param_1[1];
  param_1[2] = fVar4 * param_1[2];
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = 0.0;
  param_1[0xf] = 1.0;
  return;
}



/* matrix3_extract_scale @ 0x18008e1a0 */

float * matrix3_extract_scale(float *param_1,float *param_2)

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
  
  fVar1 = param_1[6];
  fVar2 = param_1[9];
  fVar3 = param_1[8];
  fVar4 = param_1[5];
  fVar5 = param_1[4];
  fVar6 = param_1[2];
  fVar7 = param_1[1];
  fVar8 = *param_1;
  fVar10 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
  *param_2 = fVar10;
  fVar9 = param_1[10];
  param_2[1] = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar1 * fVar1);
  param_2[2] = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar9 * fVar9);
  if ((fVar6 * fVar5 - fVar8 * fVar1) * fVar2 + (fVar7 * fVar1 - fVar6 * fVar4) * fVar3 +
      (fVar8 * fVar4 - fVar7 * fVar5) * param_1[10] < 0.0) {
    *param_2 = (float)((uint)fVar10 ^ DAT_180b28980);
  }
  return param_2;
}



/* matrix3_scale_rows @ 0x18008e310 */

void matrix3_scale_rows(float *param_1,float *param_2)

{
  *param_1 = *param_2 * *param_1;
  param_1[1] = param_1[1] * *param_2;
  param_1[2] = param_1[2] * *param_2;
  param_1[4] = param_2[1] * param_1[4];
  param_1[5] = param_2[1] * param_1[5];
  param_1[6] = param_2[1] * param_1[6];
  param_1[8] = param_1[8] * param_2[2];
  param_1[9] = param_1[9] * param_2[2];
  param_1[10] = param_1[10] * param_2[2];
  return;
}



/* build_matrix_from_transform @ 0x18008e3a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void build_matrix_from_transform(float *param_1,longlong param_2,char param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_68;
  float fStack_64;
  float fStack_60;
  
  if (param_3 == '\0') {
    uVar1 = param_4[1];
    uVar2 = param_4[2];
    uVar3 = param_4[3];
    *(undefined8 *)param_1 = *param_4;
    *(undefined8 *)(param_1 + 2) = uVar1;
    uVar1 = param_4[4];
    uVar4 = param_4[5];
    *(undefined8 *)(param_1 + 4) = uVar2;
    *(undefined8 *)(param_1 + 6) = uVar3;
    uVar2 = param_4[6];
    uVar3 = param_4[7];
    *(undefined8 *)(param_1 + 8) = uVar1;
    *(undefined8 *)(param_1 + 10) = uVar4;
    *(undefined8 *)(param_1 + 0xc) = uVar2;
    *(undefined8 *)(param_1 + 0xe) = uVar3;
    param_1[3] = 0.0;
    param_1[7] = 0.0;
    param_1[0xb] = 0.0;
    param_1[0xf] = 1.0;
    return;
  }
  fVar5 = *(float *)((longlong)param_4 + 0x34);
  fVar12 = *(float *)(param_4 + 7);
  fVar11 = *(float *)((longlong)param_4 + 0x3c);
  param_1[0xc] = *(float *)(param_4 + 6);
  param_1[0xd] = fVar5;
  param_1[0xe] = fVar12;
  param_1[0xf] = fVar11;
  if (param_3 == '\x01') {
    fVar12 = *(float *)(param_4 + 4);
    fVar11 = *(float *)((longlong)param_4 + 0x24);
    fVar10 = *(float *)(param_4 + 5);
    fVar7 = *(float *)((longlong)param_4 + 0x2c);
    fVar5 = *(float *)(param_2 + 0xc4);
    param_1[8] = fVar12;
    param_1[9] = fVar11;
    param_1[10] = fVar10;
    param_1[0xb] = fVar7;
    fVar8 = fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10;
    auVar6 = rsqrtss(ZEXT416((uint)fVar8),ZEXT416((uint)fVar8));
    fVar7 = auVar6._0_4_;
    fVar13 = _DAT_180b27fa0 * fVar7 * (_DAT_180b28510 - fVar8 * fVar7 * fVar7);
    fVar11 = fVar11 * fVar13;
    fVar10 = fVar10 * fVar13;
    fVar12 = fVar12 * fVar13;
    fVar13 = fVar13 * fVar8;
    fVar7 = *(float *)(param_2 + 0xc0) * fVar10 - *(float *)(param_2 + 200) * fVar12;
    fVar8 = *(float *)(param_2 + 200) * fVar11 - fVar5 * fVar10;
    fVar9 = fVar5 * fVar12 - *(float *)(param_2 + 0xc0) * fVar11;
    param_1[4] = fVar8;
    param_1[5] = fVar7;
    param_1[6] = fVar9;
    param_1[7] = 3.4028235e+38;
    fVar5 = fVar7 * fVar10 - fVar9 * fVar11;
    *param_1 = fVar5;
    param_1[1] = fVar9 * fVar12 - fVar8 * fVar10;
    param_1[2] = fVar8 * fVar11 - fVar7 * fVar12;
    param_1[3] = 3.4028235e+38;
    *param_1 = fVar13 * fVar5;
    param_1[2] = fVar13 * param_1[2];
    param_1[1] = fVar13 * param_1[1];
    param_1[6] = fVar13 * param_1[6];
    param_1[4] = fVar13 * param_1[4];
    param_1[5] = fVar13 * param_1[5];
    param_1[3] = 0.0;
    param_1[7] = 0.0;
    param_1[0xb] = 0.0;
    param_1[0xf] = 1.0;
    return;
  }
  matrix3_extract_scale(param_4,&local_68);
  uVar1 = *(undefined8 *)(param_2 + 200);
  uVar2 = *(undefined8 *)(param_2 + 0xd0);
  uVar3 = *(undefined8 *)(param_2 + 0xd8);
  *(undefined8 *)param_1 = *(undefined8 *)(param_2 + 0xc0);
  *(undefined8 *)(param_1 + 2) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xe0);
  uVar4 = *(undefined8 *)(param_2 + 0xe8);
  *(undefined8 *)(param_1 + 4) = uVar2;
  *(undefined8 *)(param_1 + 6) = uVar3;
  *(undefined8 *)(param_1 + 8) = uVar1;
  *(undefined8 *)(param_1 + 10) = uVar4;
  param_1[1] = local_68 * param_1[1];
  *param_1 = local_68 * *param_1;
  param_1[2] = local_68 * param_1[2];
  param_1[4] = fStack_64 * param_1[4];
  param_1[5] = fStack_64 * param_1[5];
  param_1[6] = fStack_64 * param_1[6];
  param_1[8] = fStack_60 * param_1[8];
  param_1[9] = fStack_60 * param_1[9];
  param_1[10] = fStack_60 * param_1[10];
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = 0.0;
  param_1[0xf] = 1.0;
  return;
}



/* matrix_rotate_axis_1 @ 0x18008eb80 */

void matrix_rotate_axis_1(longlong param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar6;
  undefined8 uVar5;
  
  uVar5 = FUN_1809dd4e0(param_2);
  fVar6 = (float)((ulonglong)uVar5 >> 0x20);
  fVar4 = (float)uVar5;
  fVar1 = *(float *)(param_1 + 0x24);
  fVar2 = *(float *)(param_1 + 0x28);
  fVar3 = *(float *)(param_1 + 0x20);
  *(float *)(param_1 + 0x20) = fVar3 * fVar6 - *(float *)(param_1 + 0x10) * fVar4;
  *(float *)(param_1 + 0x24) = fVar1 * fVar6 - *(float *)(param_1 + 0x14) * fVar4;
  *(float *)(param_1 + 0x28) = fVar2 * fVar6 - *(float *)(param_1 + 0x18) * fVar4;
  *(undefined4 *)(param_1 + 0x2c) = 0x7f7fffff;
  *(float *)(param_1 + 0x10) = fVar3 * fVar4 + *(float *)(param_1 + 0x10) * fVar6;
  *(float *)(param_1 + 0x14) = fVar1 * fVar4 + *(float *)(param_1 + 0x14) * fVar6;
  *(float *)(param_1 + 0x18) = fVar2 * fVar4 + *(float *)(param_1 + 0x18) * fVar6;
  *(undefined4 *)(param_1 + 0x1c) = 0x7f7fffff;
  return;
}



/* matrix_rotate_axis_2 @ 0x18008ecd0 */

void matrix_rotate_axis_2(float *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar6;
  undefined8 uVar5;
  
  uVar5 = FUN_1809dd4e0(param_2);
  fVar6 = (float)((ulonglong)uVar5 >> 0x20);
  fVar4 = (float)uVar5;
  fVar1 = *param_1;
  fVar2 = param_1[2];
  fVar3 = param_1[1];
  *param_1 = fVar1 * fVar6 - param_1[8] * fVar4;
  param_1[1] = fVar3 * fVar6 - param_1[9] * fVar4;
  param_1[2] = fVar2 * fVar6 - param_1[10] * fVar4;
  param_1[3] = 3.4028235e+38;
  param_1[8] = param_1[8] * fVar6 + fVar1 * fVar4;
  param_1[9] = param_1[9] * fVar6 + fVar3 * fVar4;
  param_1[10] = param_1[10] * fVar6 + fVar2 * fVar4;
  param_1[0xb] = 3.4028235e+38;
  return;
}



/* matrix_rotate_axis_3 @ 0x18008ee20 */

void matrix_rotate_axis_3(float *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar6;
  undefined8 uVar5;
  
  uVar5 = FUN_1809dd4e0(param_2);
  fVar6 = (float)((ulonglong)uVar5 >> 0x20);
  fVar4 = (float)uVar5;
  fVar1 = *param_1;
  fVar2 = param_1[2];
  fVar3 = param_1[1];
  *param_1 = param_1[4] * fVar4 + fVar1 * fVar6;
  param_1[1] = param_1[5] * fVar4 + fVar3 * fVar6;
  param_1[2] = param_1[6] * fVar4 + fVar2 * fVar6;
  param_1[3] = 3.4028235e+38;
  param_1[4] = param_1[4] * fVar6 - fVar1 * fVar4;
  param_1[5] = param_1[5] * fVar6 - fVar3 * fVar4;
  param_1[6] = param_1[6] * fVar6 - fVar2 * fVar4;
  param_1[7] = 3.4028235e+38;
  return;
}



/* matrix3_scale @ 0x18008f350 */

void matrix3_scale(float *param_1,float param_2)

{
  *param_1 = param_2 * *param_1;
  param_1[1] = param_2 * param_1[1];
  param_1[2] = param_2 * param_1[2];
  param_1[4] = param_2 * param_1[4];
  param_1[5] = param_2 * param_1[5];
  param_1[6] = param_2 * param_1[6];
  param_1[9] = param_2 * param_1[9];
  param_1[8] = param_2 * param_1[8];
  param_1[10] = param_2 * param_1[10];
  return;
}



/* matrix_is_identity @ 0x18008f420 */

undefined1 matrix_is_identity(float *param_1)

{
  char cVar1;
  
  if (((((((float)((uint)(*param_1 - DAT_180b26e1c) & DAT_180b28950) < DAT_180b26854) &&
         ((float)((uint)param_1[1] & DAT_180b28950) < DAT_180b26854)) &&
        ((float)((uint)param_1[2] & DAT_180b28950) < DAT_180b26854)) &&
       (((float)((uint)param_1[4] & DAT_180b28950) < DAT_180b26854 &&
        ((float)((uint)(param_1[5] - DAT_180b26e1c) & DAT_180b28950) < DAT_180b26854)))) &&
      (((float)((uint)param_1[6] & DAT_180b28950) < DAT_180b26854 &&
       (((float)((uint)param_1[8] & DAT_180b28950) < DAT_180b26854 &&
        ((float)((uint)param_1[9] & DAT_180b28950) < DAT_180b26854)))))) &&
     ((float)((uint)(param_1[10] - DAT_180b26e1c) & DAT_180b28950) < DAT_180b26854)) {
    cVar1 = vec3_near_equal(param_1 + 0xc,&DAT_180ae26a0);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



/* FUN_18009e080 @ 0x18009e080 */

void FUN_18009e080(float *param_1,float *param_2)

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
  
  fVar6 = param_1[0xf];
  fVar7 = param_1[0xb];
  fVar9 = param_1[7];
  fVar10 = param_1[0xd];
  fVar11 = param_1[2];
  fVar12 = param_1[0xe];
  fVar13 = param_1[6];
  fVar16 = param_1[10];
  fVar4 = fVar16 * fVar6 - fVar7 * fVar12;
  fVar1 = param_1[5];
  fVar5 = fVar13 * fVar6 - fVar9 * fVar12;
  fVar17 = param_1[3];
  fVar14 = fVar13 * fVar7 - fVar9 * fVar16;
  fVar15 = fVar11 * fVar6 - fVar17 * fVar12;
  fVar25 = fVar11 * fVar7 - fVar17 * fVar16;
  fVar2 = param_1[9];
  fVar23 = fVar11 * fVar9 - fVar17 * fVar13;
  fVar18 = fVar2 * fVar6 - fVar10 * fVar7;
  fVar19 = fVar1 * fVar6 - fVar10 * fVar9;
  fVar3 = param_1[1];
  fVar20 = fVar1 * fVar7 - fVar2 * fVar9;
  fVar21 = fVar3 * fVar6 - fVar10 * fVar17;
  fVar8 = fVar3 * fVar7 - fVar2 * fVar17;
  fVar22 = fVar3 * fVar9 - fVar1 * fVar17;
  fVar6 = fVar2 * fVar12 - fVar10 * fVar16;
  fVar7 = fVar1 * fVar12 - fVar10 * fVar13;
  fVar9 = fVar1 * fVar16 - fVar2 * fVar13;
  fVar24 = fVar3 * fVar12 - fVar10 * fVar11;
  fVar17 = fVar3 * fVar16 - fVar2 * fVar11;
  fVar12 = fVar3 * fVar13 - fVar1 * fVar11;
  fVar11 = (fVar1 * fVar4 - fVar2 * fVar5) + fVar10 * fVar14;
  *param_2 = fVar11;
  fVar10 = (fVar15 * param_1[9] - fVar4 * param_1[1]) - fVar25 * param_1[0xd];
  param_2[1] = fVar10;
  fVar16 = (fVar5 * param_1[1] - fVar15 * param_1[5]) + fVar23 * param_1[0xd];
  param_2[2] = fVar16;
  fVar13 = (fVar25 * param_1[5] - fVar14 * param_1[1]) - fVar23 * param_1[9];
  param_2[3] = fVar13;
  param_2[4] = (fVar5 * param_1[8] - fVar4 * param_1[4]) - fVar14 * param_1[0xc];
  param_2[5] = (fVar4 * *param_1 - fVar15 * param_1[8]) + fVar25 * param_1[0xc];
  param_2[6] = (fVar15 * param_1[4] - fVar5 * *param_1) - fVar23 * param_1[0xc];
  param_2[7] = (fVar14 * *param_1 - fVar25 * param_1[4]) + fVar23 * param_1[8];
  param_2[8] = (fVar18 * param_1[4] - fVar19 * param_1[8]) + fVar20 * param_1[0xc];
  param_2[9] = (fVar21 * param_1[8] - fVar18 * *param_1) - fVar8 * param_1[0xc];
  param_2[10] = (fVar19 * *param_1 - fVar21 * param_1[4]) + fVar22 * param_1[0xc];
  param_2[0xb] = (fVar8 * param_1[4] - fVar20 * *param_1) - fVar22 * param_1[8];
  param_2[0xc] = (fVar7 * param_1[8] - fVar6 * param_1[4]) - fVar9 * param_1[0xc];
  param_2[0xd] = (fVar6 * *param_1 - fVar24 * param_1[8]) + fVar17 * param_1[0xc];
  param_2[0xe] = (fVar24 * param_1[4] - fVar7 * *param_1) - fVar12 * param_1[0xc];
  param_2[0xf] = (fVar9 * *param_1 - fVar17 * param_1[4]) + fVar12 * param_1[8];
  fVar6 = fVar10 * param_1[4] + fVar11 * *param_1 + param_1[8] * fVar16 + fVar13 * param_1[0xc];
  if (fVar6 != DAT_180b26e1c) {
    fVar6 = DAT_180b26e1c / fVar6;
    *param_2 = *param_2 * fVar6;
    param_2[1] = param_2[1] * fVar6;
    param_2[2] = param_2[2] * fVar6;
    param_2[3] = param_2[3] * fVar6;
    param_2[4] = param_2[4] * fVar6;
    param_2[5] = param_2[5] * fVar6;
    param_2[6] = param_2[6] * fVar6;
    param_2[7] = param_2[7] * fVar6;
    param_2[8] = param_2[8] * fVar6;
    param_2[9] = param_2[9] * fVar6;
    param_2[10] = param_2[10] * fVar6;
    param_2[0xb] = param_2[0xb] * fVar6;
    param_2[0xc] = param_2[0xc] * fVar6;
    param_2[0xd] = param_2[0xd] * fVar6;
    param_2[0xe] = param_2[0xe] * fVar6;
    param_2[0xf] = param_2[0xf] * fVar6;
  }
  return;
}



/* matrix4_multiply @ 0x18009e630 */

float * matrix4_multiply(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = *param_1;
  fVar4 = param_1[3];
  fVar5 = param_1[4];
  fVar6 = param_3[3];
  fVar7 = param_3[7];
  fVar8 = param_3[9];
  fVar9 = param_3[1];
  fVar10 = param_3[6];
  fVar11 = param_3[2];
  fVar12 = param_3[5];
  fVar13 = param_3[10];
  fVar14 = param_3[0xb];
  fVar15 = param_3[0xf];
  *param_2 = fVar3 * *param_3 + fVar1 * param_3[4] + fVar2 * param_3[8] + fVar4 * param_3[0xc];
  param_2[1] = fVar9 * fVar3 + fVar12 * fVar1 + fVar8 * fVar2 + param_3[0xd] * fVar4;
  fVar8 = param_1[6];
  fVar12 = param_1[5];
  param_2[2] = fVar11 * fVar3 + fVar10 * fVar1 + fVar13 * fVar2 + param_3[0xe] * fVar4;
  fVar16 = param_1[7];
  fVar17 = param_3[8];
  fVar18 = param_3[4];
  param_2[3] = fVar6 * fVar3 + fVar7 * fVar1 + fVar14 * fVar2 + fVar15 * fVar4;
  fVar1 = param_3[9];
  fVar2 = param_3[5];
  param_2[4] = fVar5 * *param_3 + fVar12 * fVar18 + fVar8 * fVar17 + fVar16 * param_3[0xc];
  param_2[5] = fVar5 * fVar9 + fVar12 * fVar2 + fVar8 * fVar1 + fVar16 * param_3[0xd];
  fVar1 = param_1[9];
  fVar2 = param_1[10];
  fVar3 = param_3[8];
  fVar4 = param_3[4];
  fVar17 = param_1[0xb];
  param_2[6] = fVar5 * fVar11 + fVar12 * fVar10 + fVar8 * fVar13 + fVar16 * param_3[0xe];
  param_2[7] = fVar5 * fVar6 + fVar12 * fVar7 + fVar8 * fVar14 + fVar16 * fVar15;
  fVar5 = param_1[8];
  fVar8 = param_3[9];
  fVar12 = param_3[5];
  param_2[8] = fVar5 * *param_3 + fVar1 * fVar4 + fVar2 * fVar3 + fVar17 * param_3[0xc];
  param_2[9] = fVar5 * fVar9 + fVar1 * fVar12 + fVar2 * fVar8 + fVar17 * param_3[0xd];
  param_2[10] = fVar5 * fVar11 + fVar1 * fVar10 + fVar2 * fVar13 + fVar17 * param_3[0xe];
  fVar3 = param_1[0xd];
  fVar4 = param_1[0xe];
  fVar8 = param_3[4];
  fVar12 = param_3[8];
  fVar16 = param_1[0xf];
  param_2[0xb] = fVar5 * fVar6 + fVar1 * fVar7 + fVar2 * fVar14 + fVar17 * fVar15;
  fVar1 = param_1[0xc];
  fVar2 = param_3[9];
  fVar5 = param_3[5];
  param_2[0xc] = fVar1 * *param_3 + fVar3 * fVar8 + fVar4 * fVar12 + fVar16 * param_3[0xc];
  param_2[0xd] = fVar1 * fVar9 + fVar3 * fVar5 + fVar4 * fVar2 + fVar16 * param_3[0xd];
  param_2[0xe] = fVar1 * fVar11 + fVar3 * fVar10 + fVar4 * fVar13 + fVar16 * param_3[0xe];
  param_2[0xf] = fVar1 * fVar6 + fVar3 * fVar7 + fVar4 * fVar14 + fVar16 * fVar15;
  return param_2;
}



/* scale_matrix3x4_rows @ 0x1800fe3a0 */

void scale_matrix3x4_rows(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *param_1 = fVar1 * *param_1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  param_1[3] = 3.4028235e+38;
  param_1[4] = fVar2 * param_1[4];
  param_1[5] = fVar2 * param_1[5];
  param_1[6] = fVar2 * param_1[6];
  param_1[7] = 3.4028235e+38;
  param_1[8] = fVar3 * param_1[8];
  param_1[9] = fVar3 * param_1[9];
  param_1[10] = fVar3 * param_1[10];
  param_1[0xb] = 3.4028235e+38;
  return;
}



/* matrix_set_transform @ 0x18011d340 */

longlong matrix_set_transform(longlong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uVar3 = DAT_180b27598;
  uVar1 = param_2[5];
  uVar2 = param_2[6];
  *(undefined4 *)(param_1 + 0x30) = param_2[4];
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  local_18 = param_2[3];
  uStack_14 = *param_2;
  uStack_10 = param_2[1];
  uStack_c = param_2[2];
  FUN_180737930(uStack_10,&local_18);
  return param_1;
}



/* FUN_180244520 @ 0x180244520 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180244520(undefined8 param_1,longlong param_2)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  
  uVar6 = _UNK_180ae26ac;
  fVar15 = _UNK_180ae26a8;
  fVar14 = _UNK_180ae26a4;
  fVar13 = _DAT_180ae26a0;
  uVar12 = _UNK_180ae269c;
  fVar11 = _UNK_180ae2698;
  fVar9 = _UNK_180ae2694;
  fVar7 = DAT_180ae2690;
  local_138 = _DAT_180ae2670;
  fStack_134 = _UNK_180ae2674;
  fStack_130 = _UNK_180ae2678;
  uStack_12c = _UNK_180ae267c;
  local_128 = _DAT_180ae2680;
  fStack_124 = _UNK_180ae2684;
  fStack_120 = _UNK_180ae2688;
  uStack_11c = _UNK_180ae268c;
  fVar16 = _DAT_180ae2670;
  fVar17 = _UNK_180ae2674;
  fVar18 = _UNK_180ae2678;
  uVar8 = _UNK_180ae267c;
  fVar19 = _DAT_180ae2680;
  fVar4 = _UNK_180ae2684;
  fVar5 = _UNK_180ae2688;
  uVar10 = _UNK_180ae268c;
  lVar2 = FUN_180246bb0(param_1,0);
  if (lVar2 != 0) {
    fVar13 = *(float *)(lVar2 + 0x38);
    fVar14 = *(float *)(lVar2 + 0x3c);
    fVar15 = *(float *)(lVar2 + 0x40);
    uVar6 = *(undefined4 *)(lVar2 + 0x44);
  }
  lVar2 = FUN_180246bb0(param_1,2);
  lVar3 = FUN_180246bb0(param_1,1);
  if (lVar2 == 0) {
    if (lVar3 != 0) {
      fVar16 = *(float *)(lVar3 + 0x90);
      fVar17 = *(float *)(lVar3 + 0x94);
      fVar18 = *(float *)(lVar3 + 0x98);
      uVar8 = *(undefined4 *)(lVar3 + 0x9c);
      fVar19 = *(float *)(lVar3 + 0xa0);
      fVar4 = *(float *)(lVar3 + 0xa4);
      fVar5 = *(float *)(lVar3 + 0xa8);
      uVar10 = *(undefined4 *)(lVar3 + 0xac);
      fVar7 = *(float *)(lVar3 + 0xb0);
      fVar9 = *(float *)(lVar3 + 0xb4);
      fVar11 = *(float *)(lVar3 + 0xb8);
      uVar12 = *(undefined4 *)(lVar3 + 0xbc);
      local_138 = fVar16;
      fStack_134 = fVar17;
      fStack_130 = fVar18;
      uStack_12c = uVar8;
      local_128 = fVar19;
      fStack_124 = fVar4;
      fStack_120 = fVar5;
      uStack_11c = uVar10;
    }
  }
  else {
    local_f0 = _DAT_180ae3850;
    uStack_e8 = _UNK_180ae3858;
    local_e0 = _DAT_180ae3860;
    uStack_d8 = _UNK_180ae3868;
    local_d0 = _DAT_180ae3870;
    fStack_cc = _UNK_180ae3874;
    fStack_c8 = _UNK_180ae3878;
    uStack_c4 = _UNK_180ae387c;
    matrix_rotate_axis_3(&local_f0,*(undefined4 *)(lVar2 + 0x40));
    matrix_rotate_axis_1(&local_f0,*(undefined4 *)(lVar2 + 0x38));
    matrix_rotate_axis_2(&local_f0,*(undefined4 *)(lVar2 + 0x3c));
    fVar16 = (float)local_f0;
    fVar17 = local_f0._4_4_;
    fVar18 = (float)uStack_e8;
    uVar8 = uStack_e8._4_4_;
    fVar19 = (float)local_e0;
    fVar4 = local_e0._4_4_;
    fVar5 = (float)uStack_d8;
    uVar10 = uStack_d8._4_4_;
    fVar7 = local_d0;
    fVar9 = fStack_cc;
    fVar11 = fStack_c8;
    uVar12 = uStack_c4;
    local_138 = (float)local_f0;
    fStack_134 = local_f0._4_4_;
    fStack_130 = (float)uStack_e8;
    uStack_12c = uStack_e8._4_4_;
    local_128 = (float)local_e0;
    fStack_124 = local_e0._4_4_;
    fStack_120 = (float)uStack_d8;
    uStack_11c = uStack_d8._4_4_;
  }
  lVar2 = FUN_180246bb0(param_1,3);
  if (lVar2 != 0) {
    fVar18 = *(float *)(lVar2 + 0x38);
    fVar5 = *(float *)(lVar2 + 0x3c);
    fVar19 = local_128 * fVar5;
    fVar16 = local_138 * fVar18;
    fVar17 = fStack_134 * fVar18;
    fVar18 = fStack_130 * fVar18;
    fVar4 = fStack_124 * fVar5;
    fVar5 = fStack_120 * fVar5;
    fVar1 = *(float *)(lVar2 + 0x40);
    fVar7 = fVar7 * fVar1;
    fVar9 = fVar9 * fVar1;
    fVar11 = fVar11 * fVar1;
    uVar8 = uStack_12c;
    uVar10 = uStack_11c;
    fStack_124 = fVar4;
    fStack_120 = fVar5;
    local_138 = fVar16;
    fStack_134 = fVar17;
    fStack_130 = fVar18;
    local_128 = fVar19;
  }
  if (((((fVar13 != *(float *)(param_2 + 0x60)) || (fVar14 != *(float *)(param_2 + 100))) ||
       (fVar15 != *(float *)(param_2 + 0x68))) ||
      ((((local_138 != *(float *)(param_2 + 0x30) || (fStack_134 != *(float *)(param_2 + 0x34))) ||
        ((fStack_130 != *(float *)(param_2 + 0x38) ||
         ((local_128 != *(float *)(param_2 + 0x40) || (fStack_124 != *(float *)(param_2 + 0x44))))))
        ) || (fStack_120 != *(float *)(param_2 + 0x48))))) ||
     (((fVar7 != *(float *)(param_2 + 0x50) || (fVar9 != *(float *)(param_2 + 0x54))) ||
      (fVar11 != *(float *)(param_2 + 0x58))))) {
    *(float *)(param_2 + 0x30) = fVar16;
    *(float *)(param_2 + 0x34) = fVar17;
    *(float *)(param_2 + 0x38) = fVar18;
    *(undefined4 *)(param_2 + 0x3c) = uVar8;
    *(float *)(param_2 + 0x40) = fVar19;
    *(float *)(param_2 + 0x44) = fVar4;
    *(float *)(param_2 + 0x48) = fVar5;
    *(undefined4 *)(param_2 + 0x4c) = uVar10;
    *(float *)(param_2 + 0x50) = fVar7;
    *(float *)(param_2 + 0x54) = fVar9;
    *(float *)(param_2 + 0x58) = fVar11;
    *(undefined4 *)(param_2 + 0x5c) = uVar12;
    *(float *)(param_2 + 0x60) = fVar13;
    *(float *)(param_2 + 100) = fVar14;
    *(float *)(param_2 + 0x68) = fVar15;
    *(undefined4 *)(param_2 + 0x6c) = uVar6;
    uVar6 = FUN_180293200(param_2);
    FUN_1803460f0(uVar6,1,0);
  }
  return;
}



/* FUN_1803efc20 @ 0x1803efc20 */

void FUN_1803efc20(longlong param_1,float param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  float local_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  local_48 = *(undefined8 *)(lVar1 + 0x30);
  uStack_40 = *(undefined8 *)(lVar1 + 0x38);
  local_38 = *(undefined8 *)(lVar1 + 0x40);
  uStack_30 = *(undefined8 *)(lVar1 + 0x48);
  local_28 = *(float *)(lVar1 + 0x50);
  fStack_24 = *(float *)(lVar1 + 0x54);
  fStack_20 = *(float *)(lVar1 + 0x58);
  uStack_1c = *(undefined4 *)(lVar1 + 0x5c);
  local_18 = *(float *)(lVar1 + 0x60);
  fStack_14 = *(float *)(lVar1 + 100);
  fStack_10 = *(float *)(lVar1 + 0x68);
  uStack_c = *(undefined4 *)(lVar1 + 0x6c);
  matrix_rotate_axis_2(&local_48,*(float *)(param_1 + 0x88) * DAT_180b26924 * param_2);
  if (((((local_18 == *(float *)(lVar1 + 0x60)) && (fStack_14 == *(float *)(lVar1 + 100))) &&
       (fStack_10 == *(float *)(lVar1 + 0x68))) &&
      (((((float)local_48 == *(float *)(lVar1 + 0x30) &&
         (local_48._4_4_ == *(float *)(lVar1 + 0x34))) &&
        (((float)uStack_40 == *(float *)(lVar1 + 0x38) &&
         (((float)local_38 == *(float *)(lVar1 + 0x40) &&
          (local_38._4_4_ == *(float *)(lVar1 + 0x44))))))) &&
       ((float)uStack_30 == *(float *)(lVar1 + 0x48))))) &&
     (((local_28 == *(float *)(lVar1 + 0x50) && (fStack_24 == *(float *)(lVar1 + 0x54))) &&
      (fStack_20 == *(float *)(lVar1 + 0x58))))) {
    return;
  }
  *(undefined8 *)(lVar1 + 0x30) = local_48;
  *(undefined8 *)(lVar1 + 0x38) = uStack_40;
  *(undefined8 *)(lVar1 + 0x40) = local_38;
  *(undefined8 *)(lVar1 + 0x48) = uStack_30;
  *(float *)(lVar1 + 0x50) = local_28;
  *(float *)(lVar1 + 0x54) = fStack_24;
  *(float *)(lVar1 + 0x58) = fStack_20;
  *(undefined4 *)(lVar1 + 0x5c) = uStack_1c;
  *(float *)(lVar1 + 0x60) = local_18;
  *(float *)(lVar1 + 100) = fStack_14;
  *(float *)(lVar1 + 0x68) = fStack_10;
  *(undefined4 *)(lVar1 + 0x6c) = uStack_c;
  uVar2 = FUN_180293200(lVar1);
  FUN_1803460f0(uVar2,1,0);
  return;
}



/* FUN_1804b5a90 @ 0x1804b5a90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804b5a90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  local_58 = _DAT_180ae3860;
  uStack_50 = _UNK_180ae3868;
  local_38 = *param_1;
  uStack_34 = param_1[1];
  uStack_30 = param_1[2];
  uStack_2c = param_1[3];
  local_68 = _DAT_180ae3850;
  uStack_60 = _UNK_180ae3858;
  local_48 = _DAT_180ae3870;
  uStack_44 = _UNK_180ae3874;
  uStack_40 = _UNK_180ae3878;
  uStack_3c = _UNK_180ae387c;
  matrix_rotate_axis_1(&local_68,DAT_180b26f54);
  matrix_rotate_axis_2(&local_68,param_3);
  matrix_rotate_axis_1(&local_68,param_2);
  *param_4 = local_68;
  param_4[1] = uStack_60;
  param_4[2] = local_58;
  param_4[3] = uStack_50;
  param_4[4] = CONCAT44(uStack_44,local_48);
  param_4[5] = CONCAT44(uStack_3c,uStack_40);
  param_4[6] = CONCAT44(uStack_34,local_38);
  param_4[7] = CONCAT44(uStack_2c,uStack_30);
  return;
}



/* FUN_180571e00 @ 0x180571e00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_180571e00(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (DAT_180da11d4 - 1U < 5) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x1d,param_3,param_4,0,0xfffffffffffffffe);
    uVar2 = s_Does_not_work_on_multiplayer__180b13c58._8_8_;
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_Does_not_work_on_multiplayer__180b13c58._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar2;
    *(undefined8 *)(pcVar1 + 0x10) = s_Does_not_work_on_multiplayer__180b13c58._16_8_;
    *(undefined4 *)(pcVar1 + 0x18) = s_Does_not_work_on_multiplayer__180b13c58._24_4_;
    *(undefined2 *)(pcVar1 + 0x1c) = s_Does_not_work_on_multiplayer__180b13c58._28_2_;
    *(undefined4 *)(param_2 + 2) = 0x1d;
  }
  else {
    read_native_parameters_file();
    DAT_180d9fc9c = sinf(DAT_180da5090 * DAT_180b26960);
    uVar7 = _UNK_180ae3878;
    uVar6 = _DAT_180ae3870;
    uVar5 = _UNK_180ae3868;
    uVar4 = _DAT_180ae3860;
    uVar3 = _UNK_180ae3858;
    uVar2 = _DAT_180ae3850;
    DAT_180d9fca8 = DAT_180da5094;
    local_68 = _DAT_180ae3850;
    uStack_60 = _UNK_180ae3858;
    local_58 = _DAT_180ae3860;
    uStack_50 = _UNK_180ae3868;
    local_48 = _DAT_180ae3870;
    uStack_40 = _UNK_180ae3878;
    DAT_180da5090 = DAT_180d9fc9c;
    matrix_rotate_axis_3(&local_68,DAT_180da51f4);
    matrix_rotate_axis_1(&local_68,DAT_180da51ec);
    matrix_rotate_axis_2(&local_68,DAT_180da51f0);
    FUN_1807377b0(&local_88,&local_68);
    local_68 = uVar2;
    uStack_60 = uVar3;
    local_58 = uVar4;
    uStack_50 = uVar5;
    local_48 = uVar6;
    uStack_40 = uVar7;
    matrix_rotate_axis_3(&local_68,DAT_180da51dc);
    matrix_rotate_axis_1(&local_68,DAT_180da51d4);
    matrix_rotate_axis_2(&local_68,DAT_180da51d8);
    FUN_1807377b0(&local_78,&local_68);
    _DAT_180da5070 = local_88;
    uRam0000000180da5074 = uStack_84;
    uRam0000000180da5078 = uStack_80;
    uRam0000000180da507c = uStack_7c;
    _DAT_180da5080 = local_78;
    uRam0000000180da5084 = uStack_74;
    uRam0000000180da5088 = uStack_70;
    uRam0000000180da508c = uStack_6c;
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x1b);
    uVar2 = s_Native_parameters_reloaded__180b14020._8_8_;
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_Native_parameters_reloaded__180b14020._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar2;
    *(undefined8 *)(pcVar1 + 0x10) = s_Native_parameters_reloaded__180b14020._16_8_;
    *(undefined4 *)(pcVar1 + 0x18) = s_Native_parameters_reloaded__180b14020._24_4_;
    *(undefined4 *)(param_2 + 2) = 0x1b;
  }
  return param_2;
}



/* FUN_18059ae20 @ 0x18059ae20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18059ae20(int param_1)

{
  longlong lVar1;
  longlong **pplVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  void *_Dst;
  void *pvVar8;
  undefined8 uVar9;
  longlong ***ppplVar10;
  void *_Src;
  size_t _Size;
  longlong ***local_res10;
  longlong ***local_res18;
  longlong ****local_res20;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 *local_a8;
  undefined1 *puStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  longlong *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  
  uVar9 = DAT_180d8dce8;
  if (param_1 == 0) {
    FUN_180619180();
    read_native_parameters_file();
    DAT_180d9fc9c = sinf(DAT_180da5090 * DAT_180b26960);
    uVar6 = _UNK_180ae3878;
    uVar5 = _DAT_180ae3870;
    uVar4 = _UNK_180ae3868;
    uVar3 = _DAT_180ae3860;
    uVar9 = _UNK_180ae3858;
    pplVar2 = _DAT_180ae3850;
    DAT_180d9fca8 = DAT_180da5094;
    local_b8 = _DAT_180ae3850;
    uStack_b0 = _UNK_180ae3858;
    local_a8 = (undefined1 *)_DAT_180ae3860;
    puStack_a0 = (undefined1 *)_UNK_180ae3868;
    local_98 = _DAT_180ae3870;
    uStack_90 = _UNK_180ae3878;
    DAT_180da5090 = DAT_180d9fc9c;
    matrix_rotate_axis_3(&local_b8,DAT_180da51f4);
    matrix_rotate_axis_1(&local_b8,DAT_180da51ec);
    matrix_rotate_axis_2(&local_b8,DAT_180da51f0);
    FUN_1807377b0(&local_c8,&local_b8);
    local_88 = (longlong *)pplVar2;
    uStack_80 = uVar9;
    local_78 = uVar3;
    uStack_70 = uVar4;
    local_68 = uVar5;
    uStack_60 = uVar6;
    matrix_rotate_axis_3(&local_88,DAT_180da51dc);
    matrix_rotate_axis_1(&local_88,DAT_180da51d4);
    matrix_rotate_axis_2(&local_88,DAT_180da51d8);
    FUN_1807377b0(&local_b8,&local_88);
    _DAT_180da5070 = local_c8;
    uRam0000000180da5074 = uStack_c4;
    uRam0000000180da5078 = uStack_c0;
    uRam0000000180da507c = uStack_bc;
    _DAT_180da5080 = (undefined4)local_b8;
    uRam0000000180da5084 = local_b8._4_4_;
    uRam0000000180da5088 = (undefined4)uStack_b0;
    uRam0000000180da508c = uStack_b0._4_4_;
    FUN_18061fd70(&DAT_180da4e00);
    plVar7 = DAT_180da4e08;
    lVar1 = *DAT_180da4e08;
    if (lVar1 != DAT_180da4e08[1]) {
      DAT_180da4e08[1] = lVar1;
    }
    if ((ulonglong)((plVar7[2] - lVar1) / 0x14) < 0x5dc) {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,30000,(char)plVar7[3]);
      _Src = (void *)*plVar7;
      pvVar8 = _Dst;
      if (_Src != (void *)plVar7[1]) {
        _Size = plVar7[1] - (longlong)_Src;
        pvVar8 = memmove(_Dst,_Src,_Size);
        _Src = (void *)*plVar7;
        pvVar8 = (void *)((longlong)pvVar8 + ((longlong)_Size / 0x14) * 0x14);
      }
      if (_Src != (void *)0x0) {
        FUN_18074b280();
      }
      *plVar7 = (longlong)_Dst;
      plVar7[1] = (longlong)pvVar8;
      plVar7[2] = (longlong)_Dst + 30000;
    }
    read_sound_parameter();
    read_sound_event_data(DAT_180da4e08);
    read_hard_coded_sounds(&DAT_180da4e28);
    particle_effect_resolve_bindings();
    load_collision_infos();
    read_voice_definitions(&DAT_180da4db0);
    uVar9 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_res18 = (longlong ***)&local_b8;
    local_a8 = &LAB_18059d1f0;
    puStack_a0 = &LAB_18059d1e0;
    ppplVar10 = (longlong ***)simple_task_construct(uVar9,&local_b8);
    if (ppplVar10 != (longlong ***)0x0) {
      local_res10 = ppplVar10;
      (*(code *)(*ppplVar10)[5])(ppplVar10);
    }
    local_res10 = DAT_180da4df8;
    if (DAT_180da4df8 != (longlong ***)0x0) {
      pplVar2 = *DAT_180da4df8;
      DAT_180da4df8 = ppplVar10;
      (*(code *)pplVar2[7])();
      ppplVar10 = DAT_180da4df8;
    }
    DAT_180da4df8 = ppplVar10;
    DAT_180da4df8[4] = (longlong **)0xfffffffffffffffd;
    uVar9 = DAT_180d8dce8;
    local_res18 = (longlong ***)&local_res10;
    local_res10 = DAT_180da4df8;
    if (DAT_180da4df8 != (longlong ***)0x0) {
      (*(code *)(*DAT_180da4df8)[5])();
    }
    thread_pool_submit_task(uVar9,&local_res10);
    uVar9 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_res10 = (longlong ***)&local_b8;
    local_a8 = &LAB_18059d1c0;
    puStack_a0 = &LAB_18059d1b0;
    ppplVar10 = (longlong ***)simple_task_construct(uVar9,&local_b8);
    if (ppplVar10 != (longlong ***)0x0) {
      local_res18 = ppplVar10;
      (*(code *)(*ppplVar10)[5])(ppplVar10);
    }
    local_res18 = DAT_180da4e48;
    if (DAT_180da4e48 != (longlong ***)0x0) {
      pplVar2 = *DAT_180da4e48;
      DAT_180da4e48 = ppplVar10;
      (*(code *)pplVar2[7])();
      ppplVar10 = DAT_180da4e48;
    }
    DAT_180da4e48 = ppplVar10;
    DAT_180da4e48[4] = (longlong **)0xfffffffffffffffd;
    uVar9 = DAT_180d8dce8;
    local_res18 = (longlong ***)&local_res10;
    local_res10 = DAT_180da4e48;
    if (DAT_180da4e48 != (longlong ***)0x0) {
      (*(code *)(*DAT_180da4e48)[5])();
    }
    thread_pool_submit_task(uVar9,&local_res10);
  }
  else if (param_1 == 1) {
    local_res18 = (longlong ***)&local_res10;
    local_res10 = DAT_180da4df8;
    if (DAT_180da4df8 != (longlong ***)0x0) {
      (*(code *)(*DAT_180da4df8)[5])();
    }
    worker_thread_run_loop(uVar9,&local_res10,0);
    uVar9 = DAT_180d8dce8;
    local_res20 = &local_res18;
    local_res18 = DAT_180da4e48;
    if (DAT_180da4e48 != (longlong ***)0x0) {
      (*(code *)(*DAT_180da4e48)[5])();
    }
    worker_thread_run_loop(uVar9,&local_res18,0);
    FUN_180627b80();
    (**(code **)(DAT_180d9d970 + 0x120))();
  }
  return;
}



/* FUN_1806615c0 @ 0x1806615c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806615c0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  float fVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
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
  undefined4 uVar18;
  undefined8 local_218;
  longlong lStack_210;
  float local_208;
  float fStack_204;
  float fStack_200;
  undefined4 uStack_1fc;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  undefined4 uStack_1dc;
  undefined8 local_1d8;
  float fStack_1d0;
  undefined4 uStack_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_198;
  float local_194;
  float local_190;
  float local_188;
  float fStack_184;
  float fStack_180;
  undefined4 uStack_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  float local_168;
  float fStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  float local_140;
  float fStack_13c;
  float fStack_138;
  undefined4 uStack_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  undefined4 uStack_124;
  undefined4 uStack_114;
  
  local_148 = 0xfffffffffffffffe;
  plVar1 = *(longlong **)(param_1 + 0x100);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_2,param_3,param_4,0);
  }
  uVar18 = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))(plVar1);
  }
  local_218 = plVar1[6];
  lStack_210 = plVar1[7];
  local_1f8 = plVar1[10];
  uStack_1f0 = plVar1[0xb];
  local_1e8 = (float)plVar1[0xc];
  fStack_1e4 = *(float *)((longlong)plVar1 + 100);
  fStack_1e0 = (float)plVar1[0xd];
  uStack_1dc = *(undefined4 *)((longlong)plVar1 + 0x6c);
  local_208 = *(float *)(param_1 + 0xb0);
  fStack_204 = *(float *)(param_1 + 0xb4);
  fStack_200 = *(float *)(param_1 + 0xb8);
  uStack_1fc = *(undefined4 *)(param_1 + 0xbc);
  matrix3_orthonormalize(&local_218);
  fVar12 = *(float *)(param_1 + 0x60) + *(float *)(param_1 + 0x80);
  fStack_1e4 = *(float *)(param_1 + 0x5c) + *(float *)(param_1 + 0x7c);
  fVar8 = *(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x78);
  local_1d8 = (longlong *)CONCAT44(fStack_1e4,fVar8);
  uStack_1cc = 0x7f7fffff;
  uStack_1dc = 0x7f7fffff;
  fVar17 = (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x298)] - *(longlong *)(param_1 + 0x290)) *
           DAT_180b26804;
  lVar2 = *(longlong *)(param_1 + 0xf0);
  lVar6 = (longlong)*(int *)(lVar2 + 0xf0) * 0xa0 + *(longlong *)(lVar2 + 0xd0);
  local_1e8 = fVar8;
  fStack_1e0 = fVar12;
  fStack_1d0 = fVar12;
  if (((*(float *)(lVar6 + 0x40) == 0.0) && (*(float *)(lVar6 + 0x44) == 0.0)) &&
     (*(float *)(lVar6 + 0x48) == 0.0)) {
    fVar17 = fVar12;
    fVar11 = fStack_1e4;
  }
  else {
    fVar11 = *(float *)(lVar2 + 0x54);
    fVar13 = *(float *)(lVar2 + 0x58);
    fVar4 = *(float *)(lVar2 + 0x5c);
    local_188 = _DAT_180ae2670;
    fStack_184 = _UNK_180ae2674;
    fStack_180 = _UNK_180ae2678;
    uStack_17c = _UNK_180ae267c;
    local_178 = CONCAT44(_UNK_180ae2684,_DAT_180ae2680);
    uStack_170 = CONCAT44(_UNK_180ae268c,_UNK_180ae2688);
    local_168 = DAT_180ae2690;
    fStack_164 = _UNK_180ae2694;
    fStack_160 = _UNK_180ae2698;
    uStack_15c = _UNK_180ae269c;
    uStack_14c = _UNK_180ae26ac;
    fVar16 = _DAT_180ae26a0 - fVar11;
    fVar14 = _UNK_180ae26a4 - fVar13;
    fVar15 = _UNK_180ae26a8 - fVar4;
    local_158 = fVar16;
    fStack_154 = fVar14;
    fStack_150 = fVar15;
    FUN_18066e3a0(lVar2,&local_1c8,_DAT_180ae2670,fVar12,uVar18,*(float *)(lVar6 + 0x44),
                  *(undefined4 *)(lVar6 + 0x4c));
    uVar5 = DAT_180b28980;
    fVar9 = local_1b0 * fVar13 + local_1c0 * fVar11 + local_1a0 * fVar4 + local_190;
    fVar10 = local_1b4 * fVar13 + local_1c4 * fVar11 + local_1a4 * fVar4 + local_194;
    fVar11 = local_1b8 * fVar13 + local_1c8 * fVar11 + local_1a8 * fVar4 + local_198;
    lVar7 = (longlong)*(int *)(lVar2 + 0xf0) * 0xa0;
    lVar6 = *(longlong *)(lVar2 + 0xd0);
    matrix_rotate_axis_1(&local_1c8,(uint)(*(float *)(lVar7 + 0x40 + lVar6) * fVar17) ^ DAT_180b28980);
    matrix_rotate_axis_2(&local_1c8,(uint)(*(float *)(lVar7 + lVar6 + 0x44) * fVar17) ^ uVar5);
    matrix_rotate_axis_3(&local_1c8,(uint)(*(float *)(lVar7 + lVar6 + 0x48) * fVar17) ^ uVar5);
    fStack_150 = local_1b0 * fVar14 + local_1c0 * fVar16 + local_1a0 * fVar15 + local_190;
    fStack_154 = local_1b4 * fVar14 + local_1c4 * fVar16 + local_1a4 * fVar15 + local_194;
    local_158 = local_1b8 * fVar14 + local_1c8 * fVar16 + local_1a8 * fVar15 + local_198;
    uStack_124 = 0x7f7fffff;
    fStack_180 = _DAT_180ae2670 * local_1c0 + _UNK_180ae2674 * local_1b0 +
                 _UNK_180ae2678 * local_1a0;
    fStack_184 = _DAT_180ae2670 * local_1c4 + _UNK_180ae2674 * local_1b4 +
                 _UNK_180ae2678 * local_1a4;
    local_188 = _DAT_180ae2670 * local_1c8 + _UNK_180ae2674 * local_1b8 + _UNK_180ae2678 * local_1a8
    ;
    fStack_13c = _UNK_180ae2674;
    fStack_138 = _UNK_180ae2678;
    uStack_134 = _UNK_180ae267c;
    uStack_114 = 0x7f7fffff;
    fStack_160 = DAT_180ae2690 * local_1c0 + _UNK_180ae2694 * local_1b0 + _UNK_180ae2698 * local_1a0
    ;
    fStack_164 = DAT_180ae2690 * local_1c4 + _UNK_180ae2694 * local_1b4 + _UNK_180ae2698 * local_1a4
    ;
    local_168 = DAT_180ae2690 * local_1c8 + _UNK_180ae2694 * local_1b8 + _UNK_180ae2698 * local_1a8;
    uStack_17c = 0x7f7fffff;
    local_178 = CONCAT44(_DAT_180ae2680 * local_1c4 + _UNK_180ae2684 * local_1b4 +
                         _UNK_180ae2688 * local_1a4,
                         _DAT_180ae2680 * local_1c8 + _UNK_180ae2684 * local_1b8 +
                         _UNK_180ae2688 * local_1a8);
    uStack_170 = CONCAT44(0x7f7fffff,
                          _DAT_180ae2680 * local_1c0 + _UNK_180ae2684 * local_1b0 +
                          _UNK_180ae2688 * local_1a0);
    uStack_15c = 0x7f7fffff;
    uStack_14c = 0x7f7fffff;
    plVar3 = *(longlong **)(*(longlong *)(lVar2 + 0xf8) + 0x80);
    local_140 = local_188;
    local_130 = local_158;
    fStack_12c = fStack_154;
    fStack_128 = fStack_150;
    if (plVar3 != (longlong *)0x0) {
      local_1d8 = plVar3;
      (**(code **)(*plVar3 + 0x28))(plVar3);
      (**(code **)(*plVar3 + 0x38))(plVar3);
      plVar3 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0xf0) + 0xf8) + 0x80);
      local_1d8 = plVar3;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x28))(plVar3);
      }
      (**(code **)(*plVar3 + 0x158))(plVar3,&local_188);
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))(plVar3);
      }
    }
    plVar3 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0xf0) + 0xf8) + 0x58);
    local_1d8 = plVar3;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    (**(code **)(*plVar3 + 0x158))(plVar3,&local_188);
    uVar18 = 0;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))(plVar3);
    }
    fVar8 = local_208 * fVar10 + fVar11 * (float)local_218 + (float)local_1f8 * fVar9 + fVar8;
    fVar12 = fStack_1e4 + fStack_204 * fVar10 + fVar11 * local_218._4_4_ + local_1f8._4_4_ * fVar9;
    fVar17 = fStack_1e0 +
             fStack_200 * fVar10 + fVar11 * (float)lStack_210 + (float)uStack_1f0 * fVar9;
    fVar11 = fVar12;
  }
  if ((((fVar8 != *(float *)(plVar1 + 0xc)) || (fVar11 != *(float *)((longlong)plVar1 + 100))) ||
      ((fVar17 != *(float *)(plVar1 + 0xd) ||
       (((float)local_218 != *(float *)(plVar1 + 6) ||
        (local_218._4_4_ != *(float *)((longlong)plVar1 + 0x34))))))) ||
     (((float)lStack_210 != *(float *)(plVar1 + 7) ||
      (((((local_208 != *(float *)(plVar1 + 8) ||
          (fStack_204 != *(float *)((longlong)plVar1 + 0x44))) ||
         (fStack_200 != *(float *)(plVar1 + 9))) ||
        (((float)local_1f8 != *(float *)(plVar1 + 10) ||
         (local_1f8._4_4_ != *(float *)((longlong)plVar1 + 0x54))))) ||
       ((float)uStack_1f0 != *(float *)(plVar1 + 0xb))))))) {
    plVar1[6] = local_218;
    plVar1[7] = lStack_210;
    *(float *)(plVar1 + 8) = local_208;
    *(float *)((longlong)plVar1 + 0x44) = fStack_204;
    *(float *)(plVar1 + 9) = fStack_200;
    *(undefined4 *)((longlong)plVar1 + 0x4c) = uStack_1fc;
    *(float *)(plVar1 + 10) = (float)local_1f8;
    *(float *)((longlong)plVar1 + 0x54) = local_1f8._4_4_;
    *(float *)(plVar1 + 0xb) = (float)uStack_1f0;
    *(undefined4 *)((longlong)plVar1 + 0x5c) = uStack_1f0._4_4_;
    *(float *)(plVar1 + 0xc) = fVar8;
    *(float *)((longlong)plVar1 + 100) = fVar11;
    *(float *)(plVar1 + 0xd) = fVar17;
    *(undefined4 *)((longlong)plVar1 + 0x6c) = uStack_1dc;
    uVar18 = FUN_180293200(plVar1,local_208,fVar17,fVar12,uVar18);
    FUN_1803460f0(uVar18,1,0);
  }
  return;
}



/* FUN_180731b30 @ 0x180731b30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180731b30(longlong param_1,float *param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auStack_218 [32];
  undefined8 *local_1f8;
  uint local_1f0;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
  undefined8 local_1c8;
  float local_1c0;
  undefined4 local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  undefined4 local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  undefined4 local_19c;
  float local_198;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  uint local_148;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  undefined8 local_128;
  longlong local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined8 local_e8;
  undefined8 uStack_e0;
  ulonglong local_d8;
  
  local_128 = 0xfffffffffffffffe;
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_218;
  local_120 = param_1;
  iVar8 = _Mtx_lock();
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  uVar7 = DAT_180ade12c;
  uVar6 = DAT_180ade128;
  uVar5 = DAT_180ade11c;
  pfVar1 = param_2 + 0xc;
  local_118 = *(undefined8 *)param_2;
  uStack_110 = *(undefined8 *)(param_2 + 2);
  local_108 = *(undefined8 *)(param_2 + 4);
  uStack_100 = *(undefined8 *)(param_2 + 6);
  local_f8 = param_2[8];
  fStack_f4 = param_2[9];
  fStack_f0 = param_2[10];
  fStack_ec = param_2[0xb];
  fVar11 = param_3 * DAT_180b26ad8;
  local_1a8 = 0.0;
  local_1a0 = 0.0;
  local_19c = 0x7f7fffff;
  fVar10 = param_3 * DAT_180b275f0;
  local_1d8 = 0.0;
  fStack_1d0 = 0.0;
  uStack_1cc = 0x7f7fffff;
  local_e8 = CONCAT44(param_3 * param_2[5] + param_2[0xd],param_3 * param_2[4] + *pfVar1);
  uStack_e0 = CONCAT44(0x7f7fffff,param_3 * param_2[6] + param_2[0xe]);
  local_1f0 = DAT_180ade12c;
  local_1f8 = &local_118;
  fStack_1d4 = fVar10;
  local_1a4 = fVar11;
  FUN_18072ff70(param_1,&local_1a8,&local_1d8);
  local_e8 = _DAT_180ae26a0;
  uStack_e0 = _UNK_180ae26a8;
  local_118 = *(undefined8 *)param_2;
  uStack_110 = *(undefined8 *)(param_2 + 2);
  local_108 = *(undefined8 *)(param_2 + 4);
  uStack_100 = *(undefined8 *)(param_2 + 6);
  local_f8 = param_2[8];
  fStack_f4 = param_2[9];
  fStack_f0 = param_2[10];
  fStack_ec = param_2[0xb];
  matrix_rotate_axis_3(&local_118,DAT_180b276c8);
  fStack_1d0 = param_3 * param_2[2] + param_2[0xe];
  fStack_1d4 = param_3 * param_2[1] + param_2[0xd];
  local_1d8 = param_3 * *param_2 + *pfVar1;
  uStack_1cc = 0x7f7fffff;
  local_1b8 = 0.0;
  local_1b0 = 0.0;
  local_1ac = 0x7f7fffff;
  local_1c8 = (ulonglong)(uint)fVar10 << 0x20;
  local_1c0 = 0.0;
  local_1bc = 0x7f7fffff;
  local_188 = local_118;
  uStack_180 = uStack_110;
  local_178 = local_108;
  uStack_170 = uStack_100;
  local_168 = local_f8;
  fStack_164 = fStack_f4;
  fStack_160 = fStack_f0;
  fStack_15c = fStack_ec;
  uStack_14c = 0x7f7fffff;
  local_1f0 = uVar6;
  local_1f8 = &local_188;
  local_1b4 = fVar11;
  local_158 = local_1d8;
  fStack_154 = fStack_1d4;
  fStack_150 = fStack_1d0;
  FUN_18072ff70(param_1,&local_1b8,&local_1c8);
  local_e8 = _DAT_180ae26a0;
  uStack_e0 = _UNK_180ae26a8;
  local_118 = *(undefined8 *)param_2;
  uStack_110 = *(undefined8 *)(param_2 + 2);
  local_108 = *(undefined8 *)(param_2 + 4);
  uStack_100 = *(undefined8 *)(param_2 + 6);
  local_f8 = param_2[8];
  fStack_f4 = param_2[9];
  fStack_f0 = param_2[10];
  fStack_ec = param_2[0xb];
  matrix_rotate_axis_1(&local_118,DAT_180b26f54);
  fStack_1d0 = param_3 * param_2[10] + param_2[0xe];
  fStack_1d4 = param_3 * param_2[9] + param_2[0xd];
  local_1d8 = param_3 * param_2[8] + *pfVar1;
  uStack_1cc = 0x7f7fffff;
  local_188 = local_118;
  uStack_180 = uStack_110;
  local_178 = local_108;
  uStack_170 = uStack_100;
  local_168 = local_f8;
  fStack_164 = fStack_f4;
  fStack_160 = fStack_f0;
  fStack_15c = fStack_ec;
  uStack_14c = 0x7f7fffff;
  local_1f0 = uVar5;
  local_1f8 = &local_188;
  local_158 = local_1d8;
  fStack_154 = fStack_1d4;
  fStack_150 = fStack_1d0;
  FUN_18072ff70(param_1,&local_1b8,&local_1c8);
  fStack_1d0 = param_3 * param_2[2];
  fStack_1d4 = param_3 * param_2[1];
  local_1d8 = param_3 * *param_2;
  uStack_1cc = 0x7f7fffff;
  local_1f0 = 0;
  local_1f8 = (undefined8 *)((ulonglong)local_1f8 & 0xffffffffffffff00);
  FUN_18072ee90(param_1,pfVar1,&local_1d8,uVar6);
  fStack_1d0 = param_3 * param_2[6];
  fStack_1d4 = param_3 * param_2[5];
  local_1d8 = param_3 * param_2[4];
  uStack_1cc = 0x7f7fffff;
  local_1f0 = 0;
  local_1f8 = (undefined8 *)((ulonglong)local_1f8 & 0xffffffffffffff00);
  FUN_18072ee90(param_1,pfVar1,&local_1d8,uVar7);
  fStack_1d0 = param_3 * param_2[10];
  fStack_1d4 = param_3 * param_2[9];
  local_1d8 = param_3 * param_2[8];
  uStack_1cc = 0x7f7fffff;
  local_1f0 = 0;
  local_1f8 = (undefined8 *)((ulonglong)local_1f8 & 0xffffffffffffff00);
  FUN_18072ee90(param_1,pfVar1,&local_1d8,uVar5);
  uVar7 = DAT_180ade12c;
  uVar6 = DAT_180ade128;
  uVar5 = DAT_180ade11c;
  param_3 = param_3 * DAT_180b26c44;
  fVar16 = param_3 * param_2[2];
  local_1b4 = param_3 * param_2[1];
  fVar15 = param_3 * *param_2;
  local_1ac = 0x7f7fffff;
  fVar11 = param_3 * param_2[6];
  fVar12 = param_3 * param_2[5];
  fVar10 = param_3 * param_2[4];
  uStack_1cc = 0x7f7fffff;
  fVar13 = param_3 * param_2[10];
  fVar14 = param_3 * param_2[9];
  param_3 = param_3 * param_2[8];
  local_19c = 0x7f7fffff;
  local_138 = *pfVar1;
  fStack_134 = param_2[0xd];
  fStack_130 = param_2[0xe];
  fStack_12c = param_2[0xf];
  local_108 = CONCAT44(fStack_134 + local_1b4,local_138 + fVar15);
  uStack_100 = CONCAT44(0x7f7fffff,fStack_130 + fVar16);
  fStack_f0 = param_2[0xe] + fVar16 + fVar13;
  fStack_f4 = param_2[0xd] + local_1b4 + fVar14;
  local_f8 = *pfVar1 + fVar15 + param_3;
  fStack_ec = 3.4028235e+38;
  local_e8 = CONCAT44(param_2[0xd] + fVar14,*pfVar1 + param_3);
  uStack_e0 = CONCAT44(0x7f7fffff,param_2[0xe] + fVar13);
  uVar9 = DAT_180ade12c & 0x40ffffff;
  local_1d8 = fVar10;
  fStack_1d4 = fVar12;
  fStack_1d0 = fVar11;
  local_1b8 = fVar15;
  local_1b0 = fVar16;
  local_1a8 = param_3;
  local_1a4 = fVar14;
  local_1a0 = fVar13;
  local_198 = local_1b4;
  if (*(char *)(param_1 + 0x50) != '\0') {
    local_1c8 = param_1;
    iVar8 = _Mtx_lock(param_1);
    if (iVar8 != 0) {
      std::_Throw_C_error(iVar8);
    }
    local_188 = CONCAT44(fStack_134,local_138);
    uStack_180 = CONCAT44(fStack_12c,fStack_130);
    local_178 = local_108;
    uStack_170 = uStack_100;
    local_168 = local_f8;
    fStack_164 = fStack_f4;
    fStack_160 = fStack_f0;
    fStack_15c = fStack_ec;
    local_158 = (float)local_e8;
    fStack_154 = local_e8._4_4_;
    fStack_150 = (float)uStack_e0;
    uStack_14c = uStack_e0._4_4_;
    local_148 = uVar9;
    FUN_180733060(param_1 + 0xf8,&local_188);
    iVar8 = _Mtx_unlock(param_1);
    if (iVar8 != 0) {
      std::_Throw_C_error(iVar8);
    }
  }
  local_1c0 = fVar16 + param_2[0xe];
  local_1c8 = CONCAT44(local_198 + param_2[0xd],fVar15 + *pfVar1);
  local_1bc = 0x7f7fffff;
  local_1f0 = 0;
  local_1f8 = (undefined8 *)((ulonglong)local_1f8 & 0xffffffffffffff00);
  FUN_18072ee90(param_1,&local_1c8,&local_1a8,uVar7);
  local_1c0 = fVar13 + param_2[0xe];
  local_1c8 = CONCAT44(fVar14 + param_2[0xd],param_3 + *pfVar1);
  local_1bc = 0x7f7fffff;
  local_1f0 = 0;
  local_1f8 = (undefined8 *)((ulonglong)local_1f8 & 0xffffffffffffff00);
  FUN_18072ee90(param_1,&local_1c8,&local_1b8,uVar7);
  fVar2 = local_198;
  local_138 = *pfVar1;
  fStack_134 = param_2[0xd];
  fStack_130 = param_2[0xe];
  fStack_12c = param_2[0xf];
  local_108 = CONCAT44(fStack_134 + local_198,local_138 + fVar15);
  uStack_100 = CONCAT44(0x7f7fffff,fStack_130 + fVar16);
  fStack_f0 = param_2[0xe] + fVar16 + fVar11;
  fStack_f4 = param_2[0xd] + local_198 + fVar12;
  local_f8 = *pfVar1 + fVar15 + fVar10;
  fStack_ec = 3.4028235e+38;
  local_e8 = CONCAT44(param_2[0xd] + fVar12,*pfVar1 + fVar10);
  uStack_e0 = CONCAT44(0x7f7fffff,param_2[0xe] + fVar11);
  if (*(char *)(param_1 + 0x50) != '\0') {
    local_1c8 = param_1;
    iVar8 = _Mtx_lock(param_1);
    if (iVar8 != 0) {
      std::_Throw_C_error(iVar8);
    }
    local_188 = CONCAT44(fStack_134,local_138);
    uStack_180 = CONCAT44(fStack_12c,fStack_130);
    local_178 = local_108;
    uStack_170 = uStack_100;
    local_168 = local_f8;
    fStack_164 = fStack_f4;
    fStack_160 = fStack_f0;
    fStack_15c = fStack_ec;
    local_158 = (float)local_e8;
    fStack_154 = local_e8._4_4_;
    fStack_150 = (float)uStack_e0;
    uStack_14c = uStack_e0._4_4_;
    local_148 = uVar5 & 0x40ffffff;
    FUN_180733060(param_1 + 0xf8,&local_188);
    iVar8 = _Mtx_unlock(param_1);
    if (iVar8 != 0) {
      std::_Throw_C_error(iVar8);
    }
  }
  local_1c0 = fVar11 + param_2[0xe];
  local_1c8 = CONCAT44(fVar12 + param_2[0xd],fVar10 + *pfVar1);
  local_1bc = 0x7f7fffff;
  local_1f0 = 0;
  local_1f8 = (undefined8 *)((ulonglong)local_1f8 & 0xffffffffffffff00);
  FUN_18072ee90(param_1,&local_1c8,&local_1b8,uVar5);
  local_1b0 = fVar16 + param_2[0xe];
  local_1b4 = fVar2 + param_2[0xd];
  local_1b8 = fVar15 + *pfVar1;
  local_1ac = 0x7f7fffff;
  local_1f0 = 0;
  local_1f8 = (undefined8 *)((ulonglong)local_1f8 & 0xffffffffffffff00);
  FUN_18072ee90(param_1,&local_1b8,&local_1d8,uVar5);
  fVar15 = *pfVar1;
  fVar16 = param_2[0xd];
  uVar3 = *(undefined8 *)pfVar1;
  fVar2 = param_2[0xe];
  uVar4 = *(undefined8 *)(param_2 + 0xe);
  local_108 = CONCAT44(fVar16 + fVar14,fVar15 + param_3);
  uStack_100 = CONCAT44(0x7f7fffff,fVar2 + fVar13);
  fStack_f0 = fVar2 + fVar13 + fVar11;
  fStack_f4 = fVar16 + fVar14 + fVar12;
  local_f8 = fVar15 + param_3 + fVar10;
  fStack_ec = 3.4028235e+38;
  local_e8 = CONCAT44(fVar16 + fVar12,fVar15 + fVar10);
  uStack_e0 = CONCAT44(0x7f7fffff,fVar2 + fVar11);
  if (*(char *)(param_1 + 0x50) != '\0') {
    local_1c8 = param_1;
    iVar8 = _Mtx_lock(param_1);
    if (iVar8 != 0) {
      std::_Throw_C_error(iVar8);
    }
    local_178 = local_108;
    uStack_170 = uStack_100;
    local_168 = local_f8;
    fStack_164 = fStack_f4;
    fStack_160 = fStack_f0;
    fStack_15c = fStack_ec;
    local_158 = (float)local_e8;
    fStack_154 = local_e8._4_4_;
    fStack_150 = (float)uStack_e0;
    uStack_14c = uStack_e0._4_4_;
    local_188 = uVar3;
    uStack_180 = uVar4;
    local_148 = uVar6 & 0x40ffffff;
    FUN_180733060(param_1 + 0xf8,&local_188);
    iVar8 = _Mtx_unlock(param_1);
    if (iVar8 != 0) {
      std::_Throw_C_error(iVar8);
    }
  }
  local_1b0 = fVar11 + param_2[0xe];
  local_1b4 = fVar12 + param_2[0xd];
  local_1b8 = fVar10 + *pfVar1;
  local_1ac = 0x7f7fffff;
  local_1f0 = 0;
  local_1f8 = (undefined8 *)((ulonglong)local_1f8 & 0xffffffffffffff00);
  FUN_18072ee90(param_1,&local_1b8,&local_1a8,uVar6);
  local_1a0 = fVar13 + param_2[0xe];
  local_1a4 = fVar14 + param_2[0xd];
  local_1a8 = param_3 + *pfVar1;
  local_19c = 0x7f7fffff;
  local_1f0 = 0;
  local_1f8 = (undefined8 *)((ulonglong)local_1f8 & 0xffffffffffffff00);
  FUN_18072ee90(param_1,&local_1a8,&local_1d8,uVar6);
  iVar8 = _Mtx_unlock(param_1);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  return;
}



/* FUN_180736670 @ 0x180736670 */

void FUN_180736670(undefined4 *param_1,undefined4 *param_2,float *param_3)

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
  char cVar13;
  longlong lVar14;
  float *pfVar15;
  
  pfVar15 = (float *)(param_2 + 6);
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[4] = param_1[4];
  param_2[5] = param_1[5];
  *pfVar15 = (float)param_1[6];
  param_2[8] = *param_1;
  param_2[9] = param_1[5];
  param_2[10] = param_1[2];
  param_2[0xc] = param_1[4];
  param_2[0xd] = param_1[5];
  param_2[0xe] = param_1[2];
  param_2[0x10] = *param_1;
  param_2[0x11] = param_1[1];
  param_2[0x12] = param_1[6];
  param_2[0x14] = param_1[4];
  param_2[0x15] = param_1[1];
  param_2[0x16] = param_1[6];
  param_2[0x18] = *param_1;
  param_2[0x19] = param_1[5];
  param_2[0x1a] = param_1[6];
  param_2[0x1c] = param_1[4];
  param_2[0x1d] = param_1[1];
  param_2[0x1e] = param_1[2];
  cVar13 = matrix_is_identity(param_3);
  fVar12 = DAT_180b27598;
  if (cVar13 != '\0') {
    param_2[3] = 0x3f800000;
    param_2[7] = 0x3f800000;
    param_2[0xb] = 0x3f800000;
    param_2[0xf] = 0x3f800000;
    param_2[0x13] = 0x3f800000;
    param_2[0x17] = 0x3f800000;
    param_2[0x1b] = 0x3f800000;
    param_2[0x1f] = 0x3f800000;
    return;
  }
  lVar14 = 2;
  do {
    fVar1 = pfVar15[-5];
    fVar2 = pfVar15[-6];
    fVar3 = param_3[2];
    fVar4 = param_3[1];
    fVar5 = pfVar15[-4];
    fVar6 = param_3[5];
    fVar7 = param_3[6];
    fVar8 = param_3[9];
    fVar9 = param_3[10];
    fVar10 = param_3[0xd];
    fVar11 = param_3[0xe];
    pfVar15[-6] = fVar1 * param_3[4] + fVar2 * *param_3 + fVar5 * param_3[8] + param_3[0xc];
    pfVar15[-5] = fVar2 * fVar4 + fVar1 * fVar6 + fVar5 * fVar8 + fVar10;
    pfVar15[-4] = fVar2 * fVar3 + fVar1 * fVar7 + fVar5 * fVar9 + fVar11;
    pfVar15[-3] = fVar12;
    pfVar15[-3] = 1.0;
    fVar1 = pfVar15[-1];
    fVar2 = pfVar15[-2];
    fVar3 = *pfVar15;
    fVar4 = param_3[2];
    fVar5 = param_3[1];
    fVar6 = param_3[5];
    fVar7 = param_3[6];
    fVar8 = param_3[10];
    fVar9 = param_3[9];
    fVar10 = param_3[0xd];
    fVar11 = param_3[0xe];
    pfVar15[-2] = fVar1 * param_3[4] + fVar2 * *param_3 + fVar3 * param_3[8] + param_3[0xc];
    pfVar15[-1] = fVar2 * fVar5 + fVar1 * fVar6 + fVar3 * fVar9 + fVar10;
    *pfVar15 = fVar2 * fVar4 + fVar1 * fVar7 + fVar3 * fVar8 + fVar11;
    pfVar15[1] = fVar12;
    pfVar15[1] = 1.0;
    fVar1 = pfVar15[3];
    fVar2 = pfVar15[2];
    fVar3 = pfVar15[4];
    fVar4 = param_3[1];
    fVar5 = param_3[2];
    fVar6 = param_3[5];
    fVar7 = param_3[9];
    fVar8 = param_3[6];
    fVar9 = param_3[10];
    fVar10 = param_3[0xd];
    fVar11 = param_3[0xe];
    pfVar15[2] = fVar1 * param_3[4] + fVar2 * *param_3 + fVar3 * param_3[8] + param_3[0xc];
    pfVar15[3] = fVar2 * fVar4 + fVar1 * fVar6 + fVar3 * fVar7 + fVar10;
    pfVar15[4] = fVar2 * fVar5 + fVar1 * fVar8 + fVar3 * fVar9 + fVar11;
    pfVar15[5] = fVar12;
    pfVar15[5] = 1.0;
    fVar1 = pfVar15[7];
    fVar2 = pfVar15[6];
    fVar3 = pfVar15[8];
    fVar4 = param_3[1];
    fVar5 = param_3[2];
    fVar6 = param_3[5];
    fVar7 = param_3[6];
    fVar8 = param_3[10];
    fVar9 = param_3[9];
    fVar10 = param_3[0xd];
    fVar11 = param_3[0xe];
    pfVar15[6] = fVar1 * param_3[4] + fVar2 * *param_3 + fVar3 * param_3[8] + param_3[0xc];
    pfVar15[7] = fVar2 * fVar4 + fVar1 * fVar6 + fVar3 * fVar9 + fVar10;
    pfVar15[8] = fVar2 * fVar5 + fVar1 * fVar7 + fVar3 * fVar8 + fVar11;
    pfVar15[9] = fVar12;
    pfVar15[9] = 1.0;
    pfVar15 = pfVar15 + 0x10;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  return;
}



/* FUN_1809dd4e0 @ 0x1809dd4e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1809dd4e0(uint param_1)

{
  undefined1 auVar1 [16];
  float fVar2;
  
  fVar2 = (float)(param_1 & (uint)DAT_180a6d280);
  if (_DAT_180a6d2b0 <= fVar2) {
    auVar1._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar1._0_4_ = fVar2 + _DAT_180a6d2c0;
    FUN_1809dd9c0(param_1,auVar1._0_8_);
    return;
  }
  return;
}



