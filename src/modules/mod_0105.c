/* Module 105: SIMD color conversion kernel (8-wide)
 * Address range 0x1808fe410 .. 0x1808fe410
 * 1 function. Auto-split from TaleWorlds.Native.c (Ghidra decompilation).
 */

// SIMD color conversion: converts 8-bit pixel data to float,
// via param_4 = 1 (interleaved) vs param_4 = 0 (packed) layout selection.
// Processes char data from param_3 with float scale factors
// Writes 4-channel float output to param_2
//
void color_transform_simd_8x4(float *param_1,int param_2,longlong param_3,int param_4,uint *param_5,
                   longlong *param_6,int param_7)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int local_res10;
  
  fVar5 = DAT_180b27294;
  fVar18 = DAT_180b2690c;
  fVar15 = DAT_180b2682c;
  fVar22 = DAT_180b267dc;
  fVar17 = DAT_180b267a8;
  fVar23 = DAT_180b2679c;
  fVar4 = DAT_180a62034;
  fVar16 = DAT_180a62030;
  lVar11 = (longlong)param_7;
  if (param_4 == 1) {
    if (param_2 != 0) {
      if (param_7 == 1) {
        do {
          uVar3 = param_5[1];
          uVar10 = (ulonglong)uVar3;
          fVar22 = (float)(int)*(char *)((uVar10 - 2) + param_3) * fVar18;
          fVar20 = (float)(int)*(char *)(uVar10 + param_3) * fVar18;
          fVar15 = (float)(int)*(char *)((ulonglong)(uVar3 + 1) + param_3) * fVar18;
          fVar17 = (float)(int)*(char *)((ulonglong)(uVar3 + 2) + param_3) * fVar18;
          fVar19 = (float)(int)*(char *)((uVar10 - 1) + param_3) * fVar18;
          fVar16 = (float)(int)*(char *)((ulonglong)(uVar3 + 3) + param_3) * fVar18;
          fVar21 = (float)*param_5 * fVar23;
          *param_1 = ((((((((fVar20 * fVar4 - fVar15 * DAT_180a62030) + fVar17 * DAT_180a6202c) -
                          fVar19 * DAT_180b27360) - fVar16 * DAT_180b2725c) + fVar22 * DAT_180b27278
                        + ((fVar19 - fVar17) * DAT_180b272e0 + (fVar15 - fVar20) * DAT_180b27340 +
                          (fVar16 - fVar22) * DAT_180b271b8) * fVar21) * fVar21 +
                       ((((fVar15 * DAT_180b27368 - fVar20 * DAT_180b27370) -
                         fVar17 * _DAT_180a62024) + fVar19 * _DAT_180a62028 + fVar16 * DAT_180b27214
                        ) - fVar22 * DAT_180b2722c)) * fVar21 +
                      ((((fVar15 + fVar19) * fVar5 - fVar22) - fVar20 * DAT_180b27310) - fVar17)) *
                      fVar21 + (fVar22 - fVar17) + (fVar15 - fVar19) * fVar5 + (fVar22 - fVar17)) *
                     fVar21 * DAT_180b269bc + fVar20;
          param_1 = param_1 + 1;
          *(longlong *)param_5 = *(longlong *)param_5 + *param_6;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
      else {
        do {
          iVar12 = 0;
          lVar14 = 0;
          fVar16 = (float)*param_5 * DAT_180b2679c;
          if (0 < param_7) {
            fVar23 = fVar16 * DAT_180b269bc;
            do {
              uVar3 = param_5[1];
              fVar19 = (float)(int)*(char *)(((ulonglong)uVar3 - 2) * lVar11 + lVar14 + param_3) *
                       fVar18;
              fVar20 = (float)(int)*(char *)(((ulonglong)uVar3 - 1) * lVar11 + lVar14 + param_3) *
                       fVar18;
              fVar21 = (float)(int)*(char *)((ulonglong)(uVar3 * param_7 + iVar12) + param_3) *
                       fVar18;
              fVar15 = (float)(int)*(char *)((ulonglong)((uVar3 + 1) * param_7 + iVar12) + param_3)
                       * fVar18;
              fVar22 = (float)(int)*(char *)((ulonglong)((uVar3 + 2) * param_7 + iVar12) + param_3)
                       * fVar18;
              fVar17 = (float)(int)*(char *)((ulonglong)((uVar3 + 3) * param_7 + iVar12) + param_3)
                       * fVar18;
              iVar12 = iVar12 + 1;
              lVar14 = lVar14 + 1;
              *param_1 = ((((((((fVar21 * fVar4 - fVar15 * DAT_180a62030) + fVar22 * DAT_180a6202c)
                              - fVar20 * DAT_180b27360) - fVar17 * DAT_180b2725c) +
                             fVar19 * DAT_180b27278 +
                            ((fVar20 - fVar22) * DAT_180b272e0 + (fVar15 - fVar21) * DAT_180b27340 +
                            (fVar17 - fVar19) * DAT_180b271b8) * fVar16) * fVar16 +
                           ((((fVar15 * DAT_180b27368 - fVar21 * DAT_180b27370) -
                             fVar22 * _DAT_180a62024) + fVar20 * _DAT_180a62028 +
                            fVar17 * DAT_180b27214) - fVar19 * DAT_180b2722c)) * fVar16 +
                          ((((fVar15 + fVar20) * fVar5 - fVar19) - fVar21 * DAT_180b27310) - fVar22)
                          ) * fVar16 + (fVar19 - fVar22) +
                         (fVar15 - fVar20) * fVar5 + (fVar19 - fVar22)) * fVar23 + fVar21;
              param_1 = param_1 + 1;
            } while (lVar14 < lVar11);
          }
          *(longlong *)param_5 = *(longlong *)param_5 + *param_6;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
    }
  }
  else if (param_4 == 2) {
    if (param_2 != 0) {
      if (param_7 == 1) {
        do {
          uVar3 = param_5[1];
          uVar10 = (ulonglong)uVar3;
          fVar22 = (float)(int)*(short *)(param_3 + -4 + uVar10 * 2) * fVar15;
          fVar20 = (float)(int)*(short *)(param_3 + uVar10 * 2) * fVar15;
          fVar18 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar3 + 1) * 2) * fVar15;
          fVar17 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar3 + 2) * 2) * fVar15;
          fVar19 = (float)(int)*(short *)(param_3 + -2 + uVar10 * 2) * fVar15;
          fVar16 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar3 + 3) * 2) * fVar15;
          fVar21 = (float)*param_5 * fVar23;
          *param_1 = ((((((((fVar20 * fVar4 - fVar18 * DAT_180a62030) + fVar17 * DAT_180a6202c) -
                          fVar19 * DAT_180b27360) - fVar16 * DAT_180b2725c) + fVar22 * DAT_180b27278
                        + ((fVar19 - fVar17) * DAT_180b272e0 + (fVar18 - fVar20) * DAT_180b27340 +
                          (fVar16 - fVar22) * DAT_180b271b8) * fVar21) * fVar21 +
                       ((((fVar18 * DAT_180b27368 - fVar20 * DAT_180b27370) -
                         fVar17 * _DAT_180a62024) + fVar19 * _DAT_180a62028 + fVar16 * DAT_180b27214
                        ) - fVar22 * DAT_180b2722c)) * fVar21 +
                      ((((fVar18 + fVar19) * fVar5 - fVar22) - fVar20 * DAT_180b27310) - fVar17)) *
                      fVar21 + (fVar22 - fVar17) + (fVar18 - fVar19) * fVar5 + (fVar22 - fVar17)) *
                     fVar21 * DAT_180b269bc + fVar20;
          param_1 = param_1 + 1;
          *(longlong *)param_5 = *(longlong *)param_5 + *param_6;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
      else {
        do {
          iVar12 = 0;
          lVar14 = 0;
          fVar16 = (float)*param_5 * DAT_180b2679c;
          if (0 < param_7) {
            fVar23 = fVar16 * DAT_180b269bc;
            do {
              uVar3 = param_5[1];
              fVar19 = (float)(int)*(short *)(param_3 +
                                             (((ulonglong)uVar3 - 2) * lVar11 + lVar14) * 2) *
                       fVar15;
              fVar20 = (float)(int)*(short *)(param_3 +
                                             (((ulonglong)uVar3 - 1) * lVar11 + lVar14) * 2) *
                       fVar15;
              fVar21 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar3 * param_7 + iVar12) * 2) *
                       fVar15;
              fVar18 = (float)(int)*(short *)(param_3 +
                                             (ulonglong)((uVar3 + 1) * param_7 + iVar12) * 2) *
                       fVar15;
              fVar22 = (float)(int)*(short *)(param_3 +
                                             (ulonglong)((uVar3 + 2) * param_7 + iVar12) * 2) *
                       fVar15;
              fVar17 = (float)(int)*(short *)(param_3 +
                                             (ulonglong)((uVar3 + 3) * param_7 + iVar12) * 2) *
                       fVar15;
              iVar12 = iVar12 + 1;
              lVar14 = lVar14 + 1;
              *param_1 = ((((((((fVar21 * fVar4 - fVar18 * DAT_180a62030) + fVar22 * DAT_180a6202c)
                              - fVar20 * DAT_180b27360) - fVar17 * DAT_180b2725c) +
                             fVar19 * DAT_180b27278 +
                            ((fVar20 - fVar22) * DAT_180b272e0 + (fVar18 - fVar21) * DAT_180b27340 +
                            (fVar17 - fVar19) * DAT_180b271b8) * fVar16) * fVar16 +
                           ((((fVar18 * DAT_180b27368 - fVar21 * DAT_180b27370) -
                             fVar22 * _DAT_180a62024) + fVar20 * _DAT_180a62028 +
                            fVar17 * DAT_180b27214) - fVar19 * DAT_180b2722c)) * fVar16 +
                          ((((fVar18 + fVar20) * fVar5 - fVar19) - fVar21 * DAT_180b27310) - fVar22)
                          ) * fVar16 + (fVar19 - fVar22) +
                         (fVar18 - fVar20) * fVar5 + (fVar19 - fVar22)) * fVar23 + fVar21;
              param_1 = param_1 + 1;
            } while (lVar14 < lVar11);
          }
          *(longlong *)param_5 = *(longlong *)param_5 + *param_6;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
    }
  }
  else if (param_4 == 3) {
    if (param_2 != 0) {
      local_res10 = param_2;
      if (param_7 == 1) {
        do {
          uVar3 = param_5[1];
          uVar10 = (ulonglong)uVar3;
          lVar11 = param_3 + uVar10 * 2;
          fVar21 = (float)*param_5 * fVar23;
          fVar20 = (float)((int)((uint)*(uint3 *)(param_3 + (uVar10 - 2) * 3) << 8) >> 8) * fVar22;
          fVar19 = (float)((int)((uint)CONCAT21(CONCAT11(*(undefined1 *)((uVar10 - 1) + lVar11),
                                                         *(undefined1 *)((uVar10 - 2) + lVar11)),
                                                *(undefined1 *)((uVar10 - 3) + lVar11)) << 8) >> 8)
                   * fVar22;
          fVar18 = (float)((int)((uint)CONCAT21(CONCAT11(*(undefined1 *)(uVar10 + 2 + lVar11),
                                                         *(undefined1 *)(uVar10 + 1 + lVar11)),
                                                *(undefined1 *)(uVar10 + lVar11)) << 8) >> 8) *
                   fVar22;
          fVar15 = (float)((int)((uint)*(uint3 *)((ulonglong)(uVar3 + 1) +
                                                 param_3 + (ulonglong)(uVar3 + 1) * 2) << 8) >> 8) *
                   fVar22;
          fVar17 = (float)((int)((uint)*(uint3 *)((ulonglong)(uVar3 + 2) +
                                                 param_3 + (ulonglong)(uVar3 + 2) * 2) << 8) >> 8) *
                   fVar22;
          fVar16 = (float)((int)((uint)*(uint3 *)((ulonglong)(uVar3 + 3) +
                                                 param_3 + (ulonglong)(uVar3 + 3) * 2) << 8) >> 8) *
                   fVar22;
          *param_1 = ((((((((fVar18 * fVar4 - fVar15 * DAT_180a62030) + fVar17 * DAT_180a6202c) -
                          fVar19 * DAT_180b27360) - fVar16 * DAT_180b2725c) + fVar20 * DAT_180b27278
                        + ((fVar19 - fVar17) * DAT_180b272e0 + (fVar15 - fVar18) * DAT_180b27340 +
                          (fVar16 - fVar20) * DAT_180b271b8) * fVar21) * fVar21 +
                       ((((fVar15 * DAT_180b27368 - fVar18 * DAT_180b27370) -
                         fVar17 * _DAT_180a62024) + fVar19 * _DAT_180a62028 + fVar16 * DAT_180b27214
                        ) - fVar20 * DAT_180b2722c)) * fVar21 +
                      ((((fVar15 + fVar19) * fVar5 - fVar20) - fVar18 * DAT_180b27310) - fVar17)) *
                      fVar21 + (fVar20 - fVar17) + (fVar15 - fVar19) * fVar5 + (fVar20 - fVar17)) *
                     fVar21 * DAT_180b269bc + fVar18;
          param_1 = param_1 + 1;
          *(longlong *)param_5 = *(longlong *)param_5 + *param_6;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
      else {
        do {
          iVar12 = 0;
          lVar14 = 0;
          fVar16 = (float)*param_5 * DAT_180b2679c;
          if (0 < param_7) {
            fVar23 = fVar16 * DAT_180b269bc;
            do {
              uVar3 = param_5[1];
              lVar13 = ((ulonglong)uVar3 - 1) * lVar11 + lVar14;
              uVar6 = uVar3 * param_7 + iVar12;
              uVar7 = (uVar3 + 1) * param_7 + iVar12;
              uVar8 = (uVar3 + 2) * param_7 + iVar12;
              uVar9 = (uVar3 + 3) * param_7 + iVar12;
              fVar21 = (float)((int)((uint)*(uint3 *)(param_3 +
                                                     (((ulonglong)uVar3 - 2) * lVar11 + lVar14) * 3)
                                    << 8) >> 8) * fVar22;
              fVar20 = (float)((int)((uint)*(uint3 *)(lVar13 + param_3 + lVar13 * 2) << 8) >> 8) *
                       fVar22;
              fVar19 = (float)((int)((uint)*(uint3 *)((ulonglong)uVar6 +
                                                     param_3 + (ulonglong)uVar6 * 2) << 8) >> 8) *
                       fVar22;
              fVar18 = (float)((int)((uint)*(uint3 *)((ulonglong)uVar7 +
                                                     param_3 + (ulonglong)uVar7 * 2) << 8) >> 8) *
                       fVar22;
              fVar15 = (float)((int)((uint)*(uint3 *)((ulonglong)uVar8 +
                                                     param_3 + (ulonglong)uVar8 * 2) << 8) >> 8) *
                       fVar22;
              fVar17 = (float)((int)((uint)*(uint3 *)((ulonglong)uVar9 +
                                                     param_3 + (ulonglong)uVar9 * 2) << 8) >> 8) *
                       fVar22;
              iVar12 = iVar12 + 1;
              lVar14 = lVar14 + 1;
              *param_1 = ((((((((fVar19 * fVar4 - fVar18 * DAT_180a62030) + fVar15 * DAT_180a6202c)
                              - fVar20 * DAT_180b27360) - fVar17 * DAT_180b2725c) +
                             fVar21 * DAT_180b27278 +
                            ((fVar20 - fVar15) * DAT_180b272e0 + (fVar18 - fVar19) * DAT_180b27340 +
                            (fVar17 - fVar21) * DAT_180b271b8) * fVar16) * fVar16 +
                           ((((fVar18 * DAT_180b27368 - fVar19 * DAT_180b27370) -
                             fVar15 * _DAT_180a62024) + fVar20 * _DAT_180a62028 +
                            fVar17 * DAT_180b27214) - fVar21 * DAT_180b2722c)) * fVar16 +
                          ((((fVar18 + fVar20) * fVar5 - fVar21) - fVar19 * DAT_180b27310) - fVar15)
                          ) * fVar16 + (fVar21 - fVar15) +
                         (fVar18 - fVar20) * fVar5 + (fVar21 - fVar15)) * fVar23 + fVar19;
              param_1 = param_1 + 1;
            } while (lVar14 < lVar11);
          }
          *(longlong *)param_5 = *(longlong *)param_5 + *param_6;
          local_res10 = local_res10 + -1;
        } while (local_res10 != 0);
      }
    }
  }
  else if (param_4 == 4) {
    if (param_2 != 0) {
      if (param_7 == 1) {
        do {
          uVar3 = param_5[1];
          uVar10 = (ulonglong)uVar3;
          fVar15 = (float)*(int *)(param_3 + -8 + uVar10 * 4) * fVar17;
          fVar19 = (float)*(int *)(param_3 + -4 + uVar10 * 4) * fVar17;
          fVar20 = (float)*(int *)(param_3 + uVar10 * 4) * fVar17;
          fVar18 = (float)*(int *)(param_3 + (ulonglong)(uVar3 + 1) * 4) * fVar17;
          fVar22 = (float)*(int *)(param_3 + (ulonglong)(uVar3 + 2) * 4) * fVar17;
          fVar16 = (float)*(int *)(param_3 + (ulonglong)(uVar3 + 3) * 4) * fVar17;
          fVar21 = (float)*param_5 * fVar23;
          *param_1 = ((((((((fVar20 * fVar4 - fVar18 * DAT_180a62030) + fVar22 * DAT_180a6202c) -
                          fVar19 * DAT_180b27360) - fVar16 * DAT_180b2725c) + fVar15 * DAT_180b27278
                        + ((fVar19 - fVar22) * DAT_180b272e0 + (fVar18 - fVar20) * DAT_180b27340 +
                          (fVar16 - fVar15) * DAT_180b271b8) * fVar21) * fVar21 +
                       ((((fVar18 * DAT_180b27368 - fVar20 * DAT_180b27370) -
                         fVar22 * _DAT_180a62024) + fVar19 * _DAT_180a62028 + fVar16 * DAT_180b27214
                        ) - fVar15 * DAT_180b2722c)) * fVar21 +
                      ((((fVar18 + fVar19) * fVar5 - fVar15) - fVar20 * DAT_180b27310) - fVar22)) *
                      fVar21 + (fVar15 - fVar22) + (fVar18 - fVar19) * fVar5 + (fVar15 - fVar22)) *
                     fVar21 * DAT_180b269bc + fVar20;
          param_1 = param_1 + 1;
          *(longlong *)param_5 = *(longlong *)param_5 + *param_6;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
      else {
        do {
          iVar12 = 0;
          lVar14 = 0;
          fVar16 = (float)*param_5 * DAT_180b2679c;
          if (0 < param_7) {
            fVar23 = fVar16 * DAT_180b269bc;
            do {
              uVar3 = param_5[1];
              fVar19 = (float)*(int *)(param_3 + (((ulonglong)uVar3 - 2) * lVar11 + lVar14) * 4) *
                       fVar17;
              fVar20 = (float)*(int *)(param_3 + (((ulonglong)uVar3 - 1) * lVar11 + lVar14) * 4) *
                       fVar17;
              fVar21 = (float)*(int *)(param_3 + (ulonglong)(uVar3 * param_7 + iVar12) * 4) * fVar17
              ;
              fVar18 = (float)*(int *)(param_3 + (ulonglong)((uVar3 + 1) * param_7 + iVar12) * 4) *
                       fVar17;
              fVar15 = (float)*(int *)(param_3 + (ulonglong)((uVar3 + 2) * param_7 + iVar12) * 4) *
                       fVar17;
              fVar22 = (float)*(int *)(param_3 + (ulonglong)((uVar3 + 3) * param_7 + iVar12) * 4) *
                       fVar17;
              iVar12 = iVar12 + 1;
              lVar14 = lVar14 + 1;
              *param_1 = ((((((((fVar21 * fVar4 - fVar18 * DAT_180a62030) + fVar15 * DAT_180a6202c)
                              - fVar20 * DAT_180b27360) - fVar22 * DAT_180b2725c) +
                             fVar19 * DAT_180b27278 +
                            ((fVar20 - fVar15) * DAT_180b272e0 + (fVar18 - fVar21) * DAT_180b27340 +
                            (fVar22 - fVar19) * DAT_180b271b8) * fVar16) * fVar16 +
                           ((((fVar18 * DAT_180b27368 - fVar21 * DAT_180b27370) -
                             fVar15 * _DAT_180a62024) + fVar20 * _DAT_180a62028 +
                            fVar22 * DAT_180b27214) - fVar19 * DAT_180b2722c)) * fVar16 +
                          ((((fVar18 + fVar20) * fVar5 - fVar19) - fVar21 * DAT_180b27310) - fVar15)
                          ) * fVar16 + (fVar19 - fVar15) +
                         (fVar18 - fVar20) * fVar5 + (fVar19 - fVar15)) * fVar23 + fVar21;
              param_1 = param_1 + 1;
            } while (lVar14 < lVar11);
          }
          *(longlong *)param_5 = *(longlong *)param_5 + *param_6;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
    }
  }
  else if ((param_4 == 5) && (param_2 != 0)) {
    fVar17 = DAT_180a6202c;
    if (param_7 == 1) {
      do {
        uVar3 = param_5[1];
        uVar10 = (ulonglong)uVar3;
        fVar17 = *(float *)(param_3 + -4 + uVar10 * 4);
        fVar22 = *(float *)(param_3 + -8 + uVar10 * 4);
        fVar15 = *(float *)(param_3 + uVar10 * 4);
        fVar18 = *(float *)(param_3 + (ulonglong)(uVar3 + 1) * 4);
        fVar19 = *(float *)(param_3 + (ulonglong)(uVar3 + 2) * 4);
        fVar21 = (float)*param_5 * fVar23;
        fVar20 = *(float *)(param_3 + (ulonglong)(uVar3 + 3) * 4);
        *param_1 = ((((((((fVar15 * fVar4 - fVar18 * fVar16) + fVar19 * DAT_180a6202c) -
                        fVar17 * DAT_180b27360) - fVar20 * DAT_180b2725c) + fVar22 * DAT_180b27278 +
                      ((fVar17 - fVar19) * DAT_180b272e0 + (fVar18 - fVar15) * DAT_180b27340 +
                      (fVar20 - fVar22) * DAT_180b271b8) * fVar21) * fVar21 +
                     ((((fVar18 * DAT_180b27368 - fVar15 * DAT_180b27370) - fVar19 * _DAT_180a62024)
                       + fVar17 * _DAT_180a62028 + fVar20 * DAT_180b27214) - fVar22 * DAT_180b2722c)
                     ) * fVar21 +
                    ((((fVar18 + fVar17) * fVar5 - fVar22) - fVar15 * DAT_180b27310) - fVar19)) *
                    fVar21 + (fVar18 - fVar17) * fVar5 + (fVar22 - fVar19) + (fVar22 - fVar19)) *
                   fVar21 * DAT_180b269bc + fVar15;
        param_1 = param_1 + 1;
        *(longlong *)param_5 = *(longlong *)param_5 + *param_6;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    else {
      do {
        iVar12 = 0;
        lVar14 = 0;
        fVar22 = (float)*param_5 * DAT_180b2679c;
        fVar23 = DAT_180b27360;
        if (3 < lVar11) {
          fVar15 = fVar22 * DAT_180b269bc;
          do {
            uVar3 = param_5[1];
            fVar18 = *(float *)(param_3 + (((ulonglong)uVar3 - 2) * lVar11 + lVar14) * 4);
            fVar19 = *(float *)(param_3 + (((ulonglong)uVar3 - 1) * lVar11 + lVar14) * 4);
            fVar20 = *(float *)(param_3 + (ulonglong)(uVar3 * param_7 + iVar12) * 4);
            fVar21 = *(float *)(param_3 + (ulonglong)((uVar3 + 1) * param_7 + iVar12) * 4);
            fVar1 = *(float *)(param_3 + (ulonglong)((uVar3 + 2) * param_7 + iVar12) * 4);
            fVar2 = *(float *)(param_3 + (ulonglong)((uVar3 + 3) * param_7 + iVar12) * 4);
            *param_1 = ((((((((fVar20 * fVar4 - fVar21 * fVar16) + fVar1 * fVar17) - fVar19 * fVar23
                            ) - fVar2 * DAT_180b2725c) + fVar18 * DAT_180b27278 +
                          ((fVar19 - fVar1) * DAT_180b272e0 + (fVar21 - fVar20) * DAT_180b27340 +
                          (fVar2 - fVar18) * DAT_180b271b8) * fVar22) * fVar22 +
                         ((((fVar21 * DAT_180b27368 - fVar20 * DAT_180b27370) -
                           fVar1 * _DAT_180a62024) + fVar19 * _DAT_180a62028 + fVar2 * DAT_180b27214
                          ) - fVar18 * DAT_180b2722c)) * fVar22 +
                        ((((fVar21 + fVar19) * fVar5 - fVar18) - fVar20 * DAT_180b27310) - fVar1)) *
                        fVar22 + (fVar18 - fVar1) + (fVar21 - fVar19) * fVar5 + (fVar18 - fVar1)) *
                       fVar15 + fVar20;
            uVar3 = param_5[1];
            fVar23 = *(float *)(param_3 + 4 + (((ulonglong)uVar3 - 2) * lVar11 + lVar14) * 4);
            fVar18 = *(float *)(param_3 + 4 + (((ulonglong)uVar3 - 1) * lVar11 + lVar14) * 4);
            fVar19 = *(float *)(param_3 + (ulonglong)(uVar3 * param_7 + 1 + iVar12) * 4);
            fVar20 = *(float *)(param_3 + (ulonglong)((uVar3 + 1) * param_7 + 1 + iVar12) * 4);
            fVar21 = *(float *)(param_3 + (ulonglong)((uVar3 + 2) * param_7 + 1 + iVar12) * 4);
            fVar1 = *(float *)(param_3 + (ulonglong)((uVar3 + 3) * param_7 + 1 + iVar12) * 4);
            param_1[1] = ((((((((fVar19 * fVar4 - fVar20 * fVar16) + fVar21 * fVar17) -
                              fVar18 * DAT_180b27360) - fVar1 * DAT_180b2725c) +
                             fVar23 * DAT_180b27278 +
                            ((fVar18 - fVar21) * DAT_180b272e0 + (fVar20 - fVar19) * DAT_180b27340 +
                            (fVar1 - fVar23) * DAT_180b271b8) * fVar22) * fVar22 +
                           ((((fVar20 * DAT_180b27368 - fVar19 * DAT_180b27370) -
                             fVar21 * _DAT_180a62024) + fVar18 * _DAT_180a62028 +
                            fVar1 * DAT_180b27214) - fVar23 * DAT_180b2722c)) * fVar22 +
                          ((((fVar20 + fVar18) * fVar5 - fVar23) - fVar19 * DAT_180b27310) - fVar21)
                          ) * fVar22 + (fVar23 - fVar21) +
                         (fVar20 - fVar18) * fVar5 + (fVar23 - fVar21)) * fVar15 + fVar19;
            uVar3 = param_5[1];
            fVar23 = *(float *)(param_3 + 8 + (((ulonglong)uVar3 - 2) * lVar11 + lVar14) * 4);
            fVar18 = *(float *)(param_3 + 8 + (((ulonglong)uVar3 - 1) * lVar11 + lVar14) * 4);
            fVar19 = *(float *)(param_3 + (ulonglong)(uVar3 * param_7 + 2 + iVar12) * 4);
            fVar20 = *(float *)(param_3 + (ulonglong)((uVar3 + 1) * param_7 + 2 + iVar12) * 4);
            fVar21 = *(float *)(param_3 + (ulonglong)((uVar3 + 2) * param_7 + 2 + iVar12) * 4);
            fVar1 = *(float *)(param_3 + (ulonglong)((uVar3 + 3) * param_7 + 2 + iVar12) * 4);
            param_1[2] = ((((((((fVar19 * fVar4 - fVar20 * fVar16) + fVar21 * fVar17) -
                              fVar18 * DAT_180b27360) - fVar1 * DAT_180b2725c) +
                             fVar23 * DAT_180b27278 +
                            ((fVar18 - fVar21) * DAT_180b272e0 + (fVar20 - fVar19) * DAT_180b27340 +
                            (fVar1 - fVar23) * DAT_180b271b8) * fVar22) * fVar22 +
                           ((((fVar20 * DAT_180b27368 - fVar19 * DAT_180b27370) -
                             fVar21 * _DAT_180a62024) + fVar18 * _DAT_180a62028 +
                            fVar1 * DAT_180b27214) - fVar23 * DAT_180b2722c)) * fVar22 +
                          ((((fVar20 + fVar18) * fVar5 - fVar23) - fVar19 * DAT_180b27310) - fVar21)
                          ) * fVar22 + (fVar23 - fVar21) +
                         (fVar20 - fVar18) * fVar5 + (fVar23 - fVar21)) * fVar15 + fVar19;
            fVar23 = DAT_180b27360;
            uVar3 = param_5[1];
            fVar18 = *(float *)(param_3 + 0xc + (((ulonglong)uVar3 - 2) * lVar11 + lVar14) * 4);
            fVar19 = *(float *)(param_3 + 0xc + (((ulonglong)uVar3 - 1) * lVar11 + lVar14) * 4);
            fVar20 = *(float *)(param_3 + (ulonglong)(uVar3 * param_7 + 3 + iVar12) * 4);
            fVar21 = *(float *)(param_3 + (ulonglong)((uVar3 + 1) * param_7 + 3 + iVar12) * 4);
            fVar1 = *(float *)(param_3 + (ulonglong)((uVar3 + 2) * param_7 + 3 + iVar12) * 4);
            fVar2 = *(float *)(param_3 + (ulonglong)((uVar3 + 3) * param_7 + 3 + iVar12) * 4);
            iVar12 = iVar12 + 4;
            lVar14 = lVar14 + 4;
            param_1[3] = ((((((((fVar20 * fVar4 - fVar21 * fVar16) + fVar1 * fVar17) -
                              fVar19 * DAT_180b27360) - fVar2 * DAT_180b2725c) +
                             fVar18 * DAT_180b27278 +
                            ((fVar19 - fVar1) * DAT_180b272e0 + (fVar21 - fVar20) * DAT_180b27340 +
                            (fVar2 - fVar18) * DAT_180b271b8) * fVar22) * fVar22 +
                           ((((fVar21 * DAT_180b27368 - fVar20 * DAT_180b27370) -
                             fVar1 * _DAT_180a62024) + fVar19 * _DAT_180a62028 +
                            fVar2 * DAT_180b27214) - fVar18 * DAT_180b2722c)) * fVar22 +
                          ((((fVar21 + fVar19) * fVar5 - fVar18) - fVar20 * DAT_180b27310) - fVar1))
                          * fVar22 + (fVar18 - fVar1) + (fVar21 - fVar19) * fVar5 + (fVar18 - fVar1)
                         ) * fVar15 + fVar20;
            param_1 = param_1 + 4;
          } while (lVar14 < lVar11 + -3);
        }
        if (lVar14 < lVar11) {
          fVar15 = fVar22 * DAT_180b269bc;
          do {
            fVar2 = DAT_180b27360;
            uVar3 = param_5[1];
            fVar17 = *(float *)(param_3 + (((ulonglong)uVar3 - 2) * lVar11 + lVar14) * 4);
            fVar18 = *(float *)(param_3 + (((ulonglong)uVar3 - 1) * lVar11 + lVar14) * 4);
            fVar19 = *(float *)(param_3 + (ulonglong)(uVar3 * param_7 + iVar12) * 4);
            fVar20 = *(float *)(param_3 + (ulonglong)((uVar3 + 1) * param_7 + iVar12) * 4);
            fVar21 = *(float *)(param_3 + (ulonglong)((uVar3 + 2) * param_7 + iVar12) * 4);
            fVar1 = *(float *)(param_3 + (ulonglong)((uVar3 + 3) * param_7 + iVar12) * 4);
            iVar12 = iVar12 + 1;
            lVar14 = lVar14 + 1;
            *param_1 = ((((((((fVar19 * fVar4 - fVar20 * fVar16) + fVar21 * DAT_180a6202c) -
                            fVar18 * fVar23) - fVar1 * DAT_180b2725c) + fVar17 * DAT_180b27278 +
                          ((fVar18 - fVar21) * DAT_180b272e0 + (fVar20 - fVar19) * DAT_180b27340 +
                          (fVar1 - fVar17) * DAT_180b271b8) * fVar22) * fVar22 +
                         ((((fVar20 * DAT_180b27368 - fVar19 * DAT_180b27370) -
                           fVar21 * _DAT_180a62024) + fVar18 * _DAT_180a62028 +
                          fVar1 * DAT_180b27214) - fVar17 * DAT_180b2722c)) * fVar22 +
                        ((((fVar20 + fVar18) * fVar5 - fVar17) - fVar19 * DAT_180b27310) - fVar21))
                        * fVar22 + (fVar17 - fVar21) + (fVar20 - fVar18) * fVar5 + (fVar17 - fVar21)
                       ) * fVar15 + fVar19;
            param_1 = param_1 + 1;
            fVar23 = fVar2;
            fVar17 = DAT_180a6202c;
          } while (lVar14 < lVar11);
        }
        *(longlong *)param_5 = *(longlong *)param_5 + *param_6;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
  }
  return;
}



