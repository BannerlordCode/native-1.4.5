/* Subsystem: image_scale — grouped by name-prefix + call-graph affinity. */

/* downscale2x_v_rgba8 @ 0x180020ef0 */

void downscale2x_v_rgba8(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,int param_5,
                  undefined1 (*param_6) [16])

{
  undefined4 uVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  longlong lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  auVar9 = packsswb(*param_6 >> 0x30,*param_6 >> 0x30);
  auVar10 = pshuflw(auVar9,auVar9,0);
  auVar9._8_4_ = 0x400040;
  auVar9._0_8_ = 0x40004000400040;
  auVar9._12_4_ = 0x400040;
  lVar7 = (longlong)param_5;
  do {
    uVar1 = *param_1;
    uVar2 = *(undefined4 *)((longlong)param_1 + (longlong)param_2);
    auVar8._4_4_ = (int)(CONCAT35(CONCAT21(CONCAT11((char)((uint)uVar2 >> 0x18),
                                                    (char)((uint)uVar1 >> 0x18)),
                                           (char)((uint)uVar2 >> 0x10)),
                                  CONCAT14((char)((uint)uVar1 >> 0x10),uVar1)) >> 0x20);
    auVar8[3] = (char)((uint)uVar2 >> 8);
    auVar8[2] = (char)((uint)uVar1 >> 8);
    auVar8[0] = (undefined1)uVar1;
    auVar8[1] = (char)uVar2;
    auVar8._8_8_ = 0;
    auVar8 = pmaddubsw(auVar8,auVar10);
    auVar8 = paddsw(auVar8,auVar9);
    auVar8 = psraw(auVar8,7);
    sVar3 = auVar8._0_2_;
    sVar4 = auVar8._2_2_;
    sVar5 = auVar8._4_2_;
    sVar6 = auVar8._6_2_;
    *param_3 = CONCAT13((0 < sVar6) * (sVar6 < 0x100) * auVar8[6] - (0xff < sVar6),
                        CONCAT12((0 < sVar5) * (sVar5 < 0x100) * auVar8[4] - (0xff < sVar5),
                                 CONCAT11((0 < sVar4) * (sVar4 < 0x100) * auVar8[2] - (0xff < sVar4)
                                          ,(0 < sVar3) * (sVar3 < 0x100) * auVar8[0] -
                                           (0xff < sVar3))));
    param_1 = (undefined4 *)((longlong)param_1 + (longlong)param_2);
    param_3 = (undefined4 *)((longlong)param_3 + (longlong)param_4);
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  return;
}



/* downscale2x_v_rgba16 @ 0x180020f78 */

void downscale2x_v_rgba16(ulonglong *param_1,int param_2,undefined8 *param_3,int param_4,int param_5,
                  undefined1 (*param_6) [16])

{
  ulonglong uVar1;
  undefined8 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  longlong lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  
  auVar21 = packsswb(*param_6 >> 0x30,*param_6 >> 0x30);
  auVar21 = pshuflw(auVar21,auVar21,0);
  auVar24._0_12_ = auVar21._0_12_;
  auVar24._12_2_ = auVar21._6_2_;
  auVar24._14_2_ = auVar21._6_2_;
  auVar23._12_4_ = auVar24._12_4_;
  auVar23._0_10_ = auVar21._0_10_;
  auVar23._10_2_ = auVar21._4_2_;
  auVar20._10_6_ = auVar23._10_6_;
  auVar20._0_8_ = auVar21._0_8_;
  auVar20._8_2_ = auVar21._4_2_;
  auVar22._8_8_ = auVar20._8_8_;
  auVar22._6_2_ = auVar21._2_2_;
  auVar22._4_2_ = auVar21._2_2_;
  auVar22._0_2_ = auVar21._0_2_;
  auVar22._2_2_ = auVar22._0_2_;
  auVar21._8_4_ = 0x400040;
  auVar21._0_8_ = 0x40004000400040;
  auVar21._12_4_ = 0x400040;
  lVar11 = (longlong)param_5;
  do {
    uVar1 = *param_1;
    uVar2 = *(undefined8 *)((longlong)param_1 + (longlong)param_2);
    auVar19._8_6_ = 0;
    auVar19._0_8_ = uVar1;
    auVar19[0xe] = (char)(uVar1 >> 0x38);
    auVar19[0xf] = (char)((ulonglong)uVar2 >> 0x38);
    auVar18._14_2_ = auVar19._14_2_;
    auVar18._8_5_ = 0;
    auVar18._0_8_ = uVar1;
    auVar18[0xd] = (char)((ulonglong)uVar2 >> 0x30);
    auVar17._13_3_ = auVar18._13_3_;
    auVar17._8_4_ = 0;
    auVar17._0_8_ = uVar1;
    auVar17[0xc] = (char)(uVar1 >> 0x30);
    auVar16._12_4_ = auVar17._12_4_;
    auVar16._8_3_ = 0;
    auVar16._0_8_ = uVar1;
    auVar16[0xb] = (char)((ulonglong)uVar2 >> 0x28);
    auVar15._11_5_ = auVar16._11_5_;
    auVar15._8_2_ = 0;
    auVar15._0_8_ = uVar1;
    auVar15[10] = (char)(uVar1 >> 0x28);
    auVar14._10_6_ = auVar15._10_6_;
    auVar14[8] = 0;
    auVar14._0_8_ = uVar1;
    auVar14[9] = (char)((ulonglong)uVar2 >> 0x20);
    auVar13._9_7_ = auVar14._9_7_;
    auVar13[8] = (char)(uVar1 >> 0x20);
    auVar13._0_8_ = uVar1;
    auVar12._8_8_ = auVar13._8_8_;
    auVar12[7] = (char)((ulonglong)uVar2 >> 0x18);
    auVar12[6] = (char)(uVar1 >> 0x18);
    auVar12[5] = (char)((ulonglong)uVar2 >> 0x10);
    auVar12[4] = (char)(uVar1 >> 0x10);
    auVar12[3] = (char)((ulonglong)uVar2 >> 8);
    auVar12[2] = (char)(uVar1 >> 8);
    auVar12[0] = (undefined1)uVar1;
    auVar12[1] = (char)uVar2;
    auVar20 = pmaddubsw(auVar12,auVar22);
    auVar20 = paddsw(auVar20,auVar21);
    auVar20 = psraw(auVar20,7);
    sVar3 = auVar20._0_2_;
    sVar4 = auVar20._2_2_;
    sVar5 = auVar20._4_2_;
    sVar6 = auVar20._6_2_;
    sVar7 = auVar20._8_2_;
    sVar8 = auVar20._10_2_;
    sVar9 = auVar20._12_2_;
    sVar10 = auVar20._14_2_;
    *param_3 = CONCAT17((0 < sVar10) * (sVar10 < 0x100) * auVar20[0xe] - (0xff < sVar10),
                        CONCAT16((0 < sVar9) * (sVar9 < 0x100) * auVar20[0xc] - (0xff < sVar9),
                                 CONCAT15((0 < sVar8) * (sVar8 < 0x100) * auVar20[10] -
                                          (0xff < sVar8),
                                          CONCAT14((0 < sVar7) * (sVar7 < 0x100) * auVar20[8] -
                                                   (0xff < sVar7),
                                                   CONCAT13((0 < sVar6) * (sVar6 < 0x100) *
                                                            auVar20[6] - (0xff < sVar6),
                                                            CONCAT12((0 < sVar5) * (sVar5 < 0x100) *
                                                                     auVar20[4] - (0xff < sVar5),
                                                                     CONCAT11((0 < sVar4) *
                                                                              (sVar4 < 0x100) *
                                                                              auVar20[2] -
                                                                              (0xff < sVar4),
                                                                              (0 < sVar3) *
                                                                              (sVar3 < 0x100) *
                                                                              auVar20[0] -
                                                                              (0xff < sVar3))))))));
    param_1 = (ulonglong *)((longlong)param_1 + (longlong)param_2);
    param_3 = (undefined8 *)((longlong)param_3 + (longlong)param_4);
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  return;
}



/* downscale2x_v_rgba32 @ 0x180021022 */

void downscale2x_v_rgba32(undefined1 (*param_1) [16],int param_2,char *param_3,int param_4,int param_5,
                  undefined1 (*param_6) [16])

{
  undefined1 *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  longlong lVar18;
  undefined1 auVar19 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar32 [16];
  
  auVar30 = packsswb(*param_6 >> 0x30,*param_6 >> 0x30);
  auVar30 = pshuflw(auVar30,auVar30,0);
  auVar32._0_12_ = auVar30._0_12_;
  auVar32._12_2_ = auVar30._6_2_;
  auVar32._14_2_ = auVar30._6_2_;
  auVar29._12_4_ = auVar32._12_4_;
  auVar29._0_10_ = auVar30._0_10_;
  auVar29._10_2_ = auVar30._4_2_;
  auVar27._10_6_ = auVar29._10_6_;
  auVar27._0_8_ = auVar30._0_8_;
  auVar27._8_2_ = auVar30._4_2_;
  auVar31._8_8_ = auVar27._8_8_;
  auVar31._6_2_ = auVar30._2_2_;
  auVar31._4_2_ = auVar30._2_2_;
  auVar31._0_2_ = auVar30._0_2_;
  auVar31._2_2_ = auVar31._0_2_;
  auVar30._8_4_ = 0x400040;
  auVar30._0_8_ = 0x40004000400040;
  auVar30._12_4_ = 0x400040;
  lVar18 = (longlong)param_5;
  do {
    auVar27 = *param_1;
    puVar1 = *param_1 + param_2;
    auVar26._0_14_ = auVar27._0_14_;
    auVar26[0xe] = auVar27[7];
    auVar26[0xf] = puVar1[7];
    auVar25._14_2_ = auVar26._14_2_;
    auVar25._0_13_ = auVar27._0_13_;
    auVar25[0xd] = puVar1[6];
    auVar24._13_3_ = auVar25._13_3_;
    auVar24._0_12_ = auVar27._0_12_;
    auVar24[0xc] = auVar27[6];
    auVar23._12_4_ = auVar24._12_4_;
    auVar23._0_11_ = auVar27._0_11_;
    auVar23[0xb] = puVar1[5];
    auVar22._11_5_ = auVar23._11_5_;
    auVar22._0_10_ = auVar27._0_10_;
    auVar22[10] = auVar27[5];
    auVar21._10_6_ = auVar22._10_6_;
    auVar21._0_9_ = auVar27._0_9_;
    auVar21[9] = puVar1[4];
    auVar20._9_7_ = auVar21._9_7_;
    auVar20._0_8_ = auVar27._0_8_;
    auVar20[8] = auVar27[4];
    auVar19._8_8_ = auVar20._8_8_;
    auVar19[7] = puVar1[3];
    auVar19[6] = auVar27[3];
    auVar19[5] = puVar1[2];
    auVar19[4] = auVar27[2];
    auVar19[3] = puVar1[1];
    auVar19[2] = auVar27[1];
    auVar19[0] = auVar27[0];
    auVar19[1] = *puVar1;
    auVar28[1] = puVar1[8];
    auVar28[0] = auVar27[8];
    auVar28[2] = auVar27[9];
    auVar28[3] = puVar1[9];
    auVar28[4] = auVar27[10];
    auVar28[5] = puVar1[10];
    auVar28[6] = auVar27[0xb];
    auVar28[7] = puVar1[0xb];
    auVar28[8] = auVar27[0xc];
    auVar28[9] = puVar1[0xc];
    auVar28[10] = auVar27[0xd];
    auVar28[0xb] = puVar1[0xd];
    auVar28[0xc] = auVar27[0xe];
    auVar28[0xd] = puVar1[0xe];
    auVar28[0xe] = auVar27[0xf];
    auVar28[0xf] = puVar1[0xf];
    auVar27 = pmaddubsw(auVar19,auVar31);
    auVar29 = pmaddubsw(auVar28,auVar31);
    auVar27 = paddsw(auVar27,auVar30);
    auVar29 = paddsw(auVar29,auVar30);
    auVar27 = psraw(auVar27,7);
    auVar29 = psraw(auVar29,7);
    sVar2 = auVar27._0_2_;
    sVar3 = auVar27._2_2_;
    sVar4 = auVar27._4_2_;
    sVar5 = auVar27._6_2_;
    sVar6 = auVar27._8_2_;
    sVar7 = auVar27._10_2_;
    sVar8 = auVar27._12_2_;
    sVar9 = auVar27._14_2_;
    sVar10 = auVar29._0_2_;
    sVar11 = auVar29._2_2_;
    sVar12 = auVar29._4_2_;
    sVar13 = auVar29._6_2_;
    sVar14 = auVar29._8_2_;
    sVar15 = auVar29._10_2_;
    sVar16 = auVar29._12_2_;
    sVar17 = auVar29._14_2_;
    *param_3 = (0 < sVar2) * (sVar2 < 0x100) * auVar27[0] - (0xff < sVar2);
    param_3[1] = (0 < sVar3) * (sVar3 < 0x100) * auVar27[2] - (0xff < sVar3);
    param_3[2] = (0 < sVar4) * (sVar4 < 0x100) * auVar27[4] - (0xff < sVar4);
    param_3[3] = (0 < sVar5) * (sVar5 < 0x100) * auVar27[6] - (0xff < sVar5);
    param_3[4] = (0 < sVar6) * (sVar6 < 0x100) * auVar27[8] - (0xff < sVar6);
    param_3[5] = (0 < sVar7) * (sVar7 < 0x100) * auVar27[10] - (0xff < sVar7);
    param_3[6] = (0 < sVar8) * (sVar8 < 0x100) * auVar27[0xc] - (0xff < sVar8);
    param_3[7] = (0 < sVar9) * (sVar9 < 0x100) * auVar27[0xe] - (0xff < sVar9);
    param_3[8] = (0 < sVar10) * (sVar10 < 0x100) * auVar29[0] - (0xff < sVar10);
    param_3[9] = (0 < sVar11) * (sVar11 < 0x100) * auVar29[2] - (0xff < sVar11);
    param_3[10] = (0 < sVar12) * (sVar12 < 0x100) * auVar29[4] - (0xff < sVar12);
    param_3[0xb] = (0 < sVar13) * (sVar13 < 0x100) * auVar29[6] - (0xff < sVar13);
    param_3[0xc] = (0 < sVar14) * (sVar14 < 0x100) * auVar29[8] - (0xff < sVar14);
    param_3[0xd] = (0 < sVar15) * (sVar15 < 0x100) * auVar29[10] - (0xff < sVar15);
    param_3[0xe] = (0 < sVar16) * (sVar16 < 0x100) * auVar29[0xc] - (0xff < sVar16);
    param_3[0xf] = (0 < sVar17) * (sVar17 < 0x100) * auVar29[0xe] - (0xff < sVar17);
    param_1 = (undefined1 (*) [16])(*param_1 + param_2);
    param_3 = param_3 + param_4;
    lVar18 = lVar18 + -1;
  } while (lVar18 != 0);
  return;
}



/* downscale2x_v_rgba8_blend @ 0x1800210e2 */

void downscale2x_v_rgba8_blend(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,int param_5,
                  undefined1 (*param_6) [16])

{
  undefined4 uVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  longlong lVar11;
  undefined1 uVar12;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 auVar13 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  auVar17 = packsswb(*param_6 >> 0x30,*param_6 >> 0x30);
  auVar18 = pshuflw(auVar17,auVar17,0);
  auVar17._8_4_ = 0x400040;
  auVar17._0_8_ = 0x40004000400040;
  auVar17._12_4_ = 0x400040;
  lVar11 = (longlong)param_5;
  do {
    uVar1 = *param_1;
    uVar2 = *(undefined4 *)((longlong)param_1 + (longlong)param_2);
    auVar13._4_4_ =
         (int)(CONCAT35(CONCAT21(CONCAT11((char)((uint)uVar2 >> 0x18),(char)((uint)uVar1 >> 0x18)),
                                 (char)((uint)uVar2 >> 0x10)),
                        CONCAT14((char)((uint)uVar1 >> 0x10),uVar1)) >> 0x20);
    auVar13[3] = (char)((uint)uVar2 >> 8);
    auVar13[2] = (char)((uint)uVar1 >> 8);
    auVar13[0] = (undefined1)uVar1;
    auVar13[1] = (char)uVar2;
    auVar13._8_8_ = 0;
    auVar13 = pmaddubsw(auVar13,auVar18);
    auVar13 = paddsw(auVar13,auVar17);
    auVar13 = psraw(auVar13,7);
    sVar3 = auVar13._0_2_;
    sVar4 = auVar13._2_2_;
    sVar5 = auVar13._4_2_;
    sVar6 = auVar13._6_2_;
    sVar7 = auVar13._8_2_;
    sVar8 = auVar13._10_2_;
    sVar9 = auVar13._12_2_;
    sVar10 = auVar13._14_2_;
    uVar1 = *param_3;
    uVar12 = pavgb((0 < sVar3) * (sVar3 < 0x100) * auVar13[0] - (0xff < sVar3),(char)uVar1);
    uVar14 = pavgb((0 < sVar4) * (sVar4 < 0x100) * auVar13[2] - (0xff < sVar4),
                   (char)((uint)uVar1 >> 8));
    uVar15 = pavgb((0 < sVar5) * (sVar5 < 0x100) * auVar13[4] - (0xff < sVar5),
                   (char)((uint)uVar1 >> 0x10));
    uVar16 = pavgb((0 < sVar6) * (sVar6 < 0x100) * auVar13[6] - (0xff < sVar6),
                   (char)((uint)uVar1 >> 0x18));
    pavgb((0 < sVar7) * (sVar7 < 0x100) * auVar13[8] - (0xff < sVar7),0);
    pavgb((0 < sVar8) * (sVar8 < 0x100) * auVar13[10] - (0xff < sVar8),0);
    pavgb((0 < sVar9) * (sVar9 < 0x100) * auVar13[0xc] - (0xff < sVar9),0);
    pavgb((0 < sVar10) * (sVar10 < 0x100) * auVar13[0xe] - (0xff < sVar10),0);
    pavgb((0 < sVar3) * (sVar3 < 0x100) * auVar13[0] - (0xff < sVar3),0);
    pavgb((0 < sVar4) * (sVar4 < 0x100) * auVar13[2] - (0xff < sVar4),0);
    pavgb((0 < sVar5) * (sVar5 < 0x100) * auVar13[4] - (0xff < sVar5),0);
    pavgb((0 < sVar6) * (sVar6 < 0x100) * auVar13[6] - (0xff < sVar6),0);
    pavgb((0 < sVar7) * (sVar7 < 0x100) * auVar13[8] - (0xff < sVar7),0);
    pavgb((0 < sVar8) * (sVar8 < 0x100) * auVar13[10] - (0xff < sVar8),0);
    pavgb((0 < sVar9) * (sVar9 < 0x100) * auVar13[0xc] - (0xff < sVar9),0);
    pavgb((0 < sVar10) * (sVar10 < 0x100) * auVar13[0xe] - (0xff < sVar10),0);
    *param_3 = CONCAT13(uVar16,CONCAT12(uVar15,CONCAT11(uVar14,uVar12)));
    param_1 = (undefined4 *)((longlong)param_1 + (longlong)param_2);
    param_3 = (undefined4 *)((longlong)param_3 + (longlong)param_4);
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  return;
}



/* downscale2x_v_rgba16_blend @ 0x180021172 */

void downscale2x_v_rgba16_blend(ulonglong *param_1,int param_2,undefined8 *param_3,int param_4,int param_5,
                  undefined1 (*param_6) [16])

{
  ulonglong uVar1;
  undefined8 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  longlong lVar11;
  undefined1 uVar12;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 auVar13 [16];
  undefined1 auVar21 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  
  auVar29 = packsswb(*param_6 >> 0x30,*param_6 >> 0x30);
  auVar29 = pshuflw(auVar29,auVar29,0);
  auVar32._0_12_ = auVar29._0_12_;
  auVar32._12_2_ = auVar29._6_2_;
  auVar32._14_2_ = auVar29._6_2_;
  auVar31._12_4_ = auVar32._12_4_;
  auVar31._0_10_ = auVar29._0_10_;
  auVar31._10_2_ = auVar29._4_2_;
  auVar21._10_6_ = auVar31._10_6_;
  auVar21._0_8_ = auVar29._0_8_;
  auVar21._8_2_ = auVar29._4_2_;
  auVar30._8_8_ = auVar21._8_8_;
  auVar30._6_2_ = auVar29._2_2_;
  auVar30._4_2_ = auVar29._2_2_;
  auVar30._0_2_ = auVar29._0_2_;
  auVar30._2_2_ = auVar30._0_2_;
  auVar29._8_4_ = 0x400040;
  auVar29._0_8_ = 0x40004000400040;
  auVar29._12_4_ = 0x400040;
  lVar11 = (longlong)param_5;
  do {
    uVar1 = *param_1;
    uVar2 = *(undefined8 *)((longlong)param_1 + (longlong)param_2);
    auVar20._8_6_ = 0;
    auVar20._0_8_ = uVar1;
    auVar20[0xe] = (char)(uVar1 >> 0x38);
    auVar20[0xf] = (char)((ulonglong)uVar2 >> 0x38);
    auVar19._14_2_ = auVar20._14_2_;
    auVar19._8_5_ = 0;
    auVar19._0_8_ = uVar1;
    auVar19[0xd] = (char)((ulonglong)uVar2 >> 0x30);
    auVar18._13_3_ = auVar19._13_3_;
    auVar18._8_4_ = 0;
    auVar18._0_8_ = uVar1;
    auVar18[0xc] = (char)(uVar1 >> 0x30);
    auVar17._12_4_ = auVar18._12_4_;
    auVar17._8_3_ = 0;
    auVar17._0_8_ = uVar1;
    auVar17[0xb] = (char)((ulonglong)uVar2 >> 0x28);
    auVar16._11_5_ = auVar17._11_5_;
    auVar16._8_2_ = 0;
    auVar16._0_8_ = uVar1;
    auVar16[10] = (char)(uVar1 >> 0x28);
    auVar15._10_6_ = auVar16._10_6_;
    auVar15[8] = 0;
    auVar15._0_8_ = uVar1;
    auVar15[9] = (char)((ulonglong)uVar2 >> 0x20);
    auVar14._9_7_ = auVar15._9_7_;
    auVar14[8] = (char)(uVar1 >> 0x20);
    auVar14._0_8_ = uVar1;
    auVar13._8_8_ = auVar14._8_8_;
    auVar13[7] = (char)((ulonglong)uVar2 >> 0x18);
    auVar13[6] = (char)(uVar1 >> 0x18);
    auVar13[5] = (char)((ulonglong)uVar2 >> 0x10);
    auVar13[4] = (char)(uVar1 >> 0x10);
    auVar13[3] = (char)((ulonglong)uVar2 >> 8);
    auVar13[2] = (char)(uVar1 >> 8);
    auVar13[0] = (undefined1)uVar1;
    auVar13[1] = (char)uVar2;
    auVar21 = pmaddubsw(auVar13,auVar30);
    auVar21 = paddsw(auVar21,auVar29);
    auVar21 = psraw(auVar21,7);
    sVar3 = auVar21._0_2_;
    sVar4 = auVar21._2_2_;
    sVar5 = auVar21._4_2_;
    sVar6 = auVar21._6_2_;
    sVar7 = auVar21._8_2_;
    sVar8 = auVar21._10_2_;
    sVar9 = auVar21._12_2_;
    sVar10 = auVar21._14_2_;
    uVar2 = *param_3;
    uVar12 = pavgb((0 < sVar3) * (sVar3 < 0x100) * auVar21[0] - (0xff < sVar3),(char)uVar2);
    uVar22 = pavgb((0 < sVar4) * (sVar4 < 0x100) * auVar21[2] - (0xff < sVar4),
                   (char)((ulonglong)uVar2 >> 8));
    uVar23 = pavgb((0 < sVar5) * (sVar5 < 0x100) * auVar21[4] - (0xff < sVar5),
                   (char)((ulonglong)uVar2 >> 0x10));
    uVar24 = pavgb((0 < sVar6) * (sVar6 < 0x100) * auVar21[6] - (0xff < sVar6),
                   (char)((ulonglong)uVar2 >> 0x18));
    uVar25 = pavgb((0 < sVar7) * (sVar7 < 0x100) * auVar21[8] - (0xff < sVar7),
                   (char)((ulonglong)uVar2 >> 0x20));
    uVar26 = pavgb((0 < sVar8) * (sVar8 < 0x100) * auVar21[10] - (0xff < sVar8),
                   (char)((ulonglong)uVar2 >> 0x28));
    uVar27 = pavgb((0 < sVar9) * (sVar9 < 0x100) * auVar21[0xc] - (0xff < sVar9),
                   (char)((ulonglong)uVar2 >> 0x30));
    uVar28 = pavgb((0 < sVar10) * (sVar10 < 0x100) * auVar21[0xe] - (0xff < sVar10),
                   (char)((ulonglong)uVar2 >> 0x38));
    pavgb((0 < sVar3) * (sVar3 < 0x100) * auVar21[0] - (0xff < sVar3),0);
    pavgb((0 < sVar4) * (sVar4 < 0x100) * auVar21[2] - (0xff < sVar4),0);
    pavgb((0 < sVar5) * (sVar5 < 0x100) * auVar21[4] - (0xff < sVar5),0);
    pavgb((0 < sVar6) * (sVar6 < 0x100) * auVar21[6] - (0xff < sVar6),0);
    pavgb((0 < sVar7) * (sVar7 < 0x100) * auVar21[8] - (0xff < sVar7),0);
    pavgb((0 < sVar8) * (sVar8 < 0x100) * auVar21[10] - (0xff < sVar8),0);
    pavgb((0 < sVar9) * (sVar9 < 0x100) * auVar21[0xc] - (0xff < sVar9),0);
    pavgb((0 < sVar10) * (sVar10 < 0x100) * auVar21[0xe] - (0xff < sVar10),0);
    *param_3 = CONCAT17(uVar28,CONCAT16(uVar27,CONCAT15(uVar26,CONCAT14(uVar25,CONCAT13(uVar24,
                                                  CONCAT12(uVar23,CONCAT11(uVar22,uVar12)))))));
    param_1 = (ulonglong *)((longlong)param_1 + (longlong)param_2);
    param_3 = (undefined8 *)((longlong)param_3 + (longlong)param_4);
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  return;
}



/* downscale2x_v_rgba32_blend @ 0x180021224 */

void downscale2x_v_rgba32_blend(undefined1 (*param_1) [16],int param_2,undefined1 *param_3,int param_4,
                  int param_5,undefined1 (*param_6) [16])

{
  undefined1 *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  longlong lVar18;
  undefined1 uVar19;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 auVar20 [16];
  undefined1 auVar28 [16];
  undefined1 uVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar48 [16];
  
  auVar46 = packsswb(*param_6 >> 0x30,*param_6 >> 0x30);
  auVar46 = pshuflw(auVar46,auVar46,0);
  auVar48._0_12_ = auVar46._0_12_;
  auVar48._12_2_ = auVar46._6_2_;
  auVar48._14_2_ = auVar46._6_2_;
  auVar45._12_4_ = auVar48._12_4_;
  auVar45._0_10_ = auVar46._0_10_;
  auVar45._10_2_ = auVar46._4_2_;
  auVar28._10_6_ = auVar45._10_6_;
  auVar28._0_8_ = auVar46._0_8_;
  auVar28._8_2_ = auVar46._4_2_;
  auVar47._8_8_ = auVar28._8_8_;
  auVar47._6_2_ = auVar46._2_2_;
  auVar47._4_2_ = auVar46._2_2_;
  auVar47._0_2_ = auVar46._0_2_;
  auVar47._2_2_ = auVar47._0_2_;
  auVar46._8_4_ = 0x400040;
  auVar46._0_8_ = 0x40004000400040;
  auVar46._12_4_ = 0x400040;
  lVar18 = (longlong)param_5;
  do {
    auVar28 = *param_1;
    puVar1 = *param_1 + param_2;
    auVar27._0_14_ = auVar28._0_14_;
    auVar27[0xe] = auVar28[7];
    auVar27[0xf] = puVar1[7];
    auVar26._14_2_ = auVar27._14_2_;
    auVar26._0_13_ = auVar28._0_13_;
    auVar26[0xd] = puVar1[6];
    auVar25._13_3_ = auVar26._13_3_;
    auVar25._0_12_ = auVar28._0_12_;
    auVar25[0xc] = auVar28[6];
    auVar24._12_4_ = auVar25._12_4_;
    auVar24._0_11_ = auVar28._0_11_;
    auVar24[0xb] = puVar1[5];
    auVar23._11_5_ = auVar24._11_5_;
    auVar23._0_10_ = auVar28._0_10_;
    auVar23[10] = auVar28[5];
    auVar22._10_6_ = auVar23._10_6_;
    auVar22._0_9_ = auVar28._0_9_;
    auVar22[9] = puVar1[4];
    auVar21._9_7_ = auVar22._9_7_;
    auVar21._0_8_ = auVar28._0_8_;
    auVar21[8] = auVar28[4];
    auVar20._8_8_ = auVar21._8_8_;
    auVar20[7] = puVar1[3];
    auVar20[6] = auVar28[3];
    auVar20[5] = puVar1[2];
    auVar20[4] = auVar28[2];
    auVar20[3] = puVar1[1];
    auVar20[2] = auVar28[1];
    auVar20[0] = auVar28[0];
    auVar20[1] = *puVar1;
    auVar44[1] = puVar1[8];
    auVar44[0] = auVar28[8];
    auVar44[2] = auVar28[9];
    auVar44[3] = puVar1[9];
    auVar44[4] = auVar28[10];
    auVar44[5] = puVar1[10];
    auVar44[6] = auVar28[0xb];
    auVar44[7] = puVar1[0xb];
    auVar44[8] = auVar28[0xc];
    auVar44[9] = puVar1[0xc];
    auVar44[10] = auVar28[0xd];
    auVar44[0xb] = puVar1[0xd];
    auVar44[0xc] = auVar28[0xe];
    auVar44[0xd] = puVar1[0xe];
    auVar44[0xe] = auVar28[0xf];
    auVar44[0xf] = puVar1[0xf];
    auVar28 = pmaddubsw(auVar20,auVar47);
    auVar45 = pmaddubsw(auVar44,auVar47);
    auVar28 = paddsw(auVar28,auVar46);
    auVar45 = paddsw(auVar45,auVar46);
    auVar28 = psraw(auVar28,7);
    auVar45 = psraw(auVar45,7);
    sVar2 = auVar28._0_2_;
    sVar3 = auVar28._2_2_;
    sVar4 = auVar28._4_2_;
    sVar5 = auVar28._6_2_;
    sVar6 = auVar28._8_2_;
    sVar7 = auVar28._10_2_;
    sVar8 = auVar28._12_2_;
    sVar9 = auVar28._14_2_;
    sVar10 = auVar45._0_2_;
    sVar11 = auVar45._2_2_;
    sVar12 = auVar45._4_2_;
    sVar13 = auVar45._6_2_;
    sVar14 = auVar45._8_2_;
    sVar15 = auVar45._10_2_;
    sVar16 = auVar45._12_2_;
    sVar17 = auVar45._14_2_;
    uVar19 = pavgb((0 < sVar2) * (sVar2 < 0x100) * auVar28[0] - (0xff < sVar2),*param_3);
    uVar29 = pavgb((0 < sVar3) * (sVar3 < 0x100) * auVar28[2] - (0xff < sVar3),param_3[1]);
    uVar30 = pavgb((0 < sVar4) * (sVar4 < 0x100) * auVar28[4] - (0xff < sVar4),param_3[2]);
    uVar31 = pavgb((0 < sVar5) * (sVar5 < 0x100) * auVar28[6] - (0xff < sVar5),param_3[3]);
    uVar32 = pavgb((0 < sVar6) * (sVar6 < 0x100) * auVar28[8] - (0xff < sVar6),param_3[4]);
    uVar33 = pavgb((0 < sVar7) * (sVar7 < 0x100) * auVar28[10] - (0xff < sVar7),param_3[5]);
    uVar34 = pavgb((0 < sVar8) * (sVar8 < 0x100) * auVar28[0xc] - (0xff < sVar8),param_3[6]);
    uVar35 = pavgb((0 < sVar9) * (sVar9 < 0x100) * auVar28[0xe] - (0xff < sVar9),param_3[7]);
    uVar36 = pavgb((0 < sVar10) * (sVar10 < 0x100) * auVar45[0] - (0xff < sVar10),param_3[8]);
    uVar37 = pavgb((0 < sVar11) * (sVar11 < 0x100) * auVar45[2] - (0xff < sVar11),param_3[9]);
    uVar38 = pavgb((0 < sVar12) * (sVar12 < 0x100) * auVar45[4] - (0xff < sVar12),param_3[10]);
    uVar39 = pavgb((0 < sVar13) * (sVar13 < 0x100) * auVar45[6] - (0xff < sVar13),param_3[0xb]);
    uVar40 = pavgb((0 < sVar14) * (sVar14 < 0x100) * auVar45[8] - (0xff < sVar14),param_3[0xc]);
    uVar41 = pavgb((0 < sVar15) * (sVar15 < 0x100) * auVar45[10] - (0xff < sVar15),param_3[0xd]);
    uVar42 = pavgb((0 < sVar16) * (sVar16 < 0x100) * auVar45[0xc] - (0xff < sVar16),param_3[0xe]);
    uVar43 = pavgb((0 < sVar17) * (sVar17 < 0x100) * auVar45[0xe] - (0xff < sVar17),param_3[0xf]);
    *param_3 = uVar19;
    param_3[1] = uVar29;
    param_3[2] = uVar30;
    param_3[3] = uVar31;
    param_3[4] = uVar32;
    param_3[5] = uVar33;
    param_3[6] = uVar34;
    param_3[7] = uVar35;
    param_3[8] = uVar36;
    param_3[9] = uVar37;
    param_3[10] = uVar38;
    param_3[0xb] = uVar39;
    param_3[0xc] = uVar40;
    param_3[0xd] = uVar41;
    param_3[0xe] = uVar42;
    param_3[0xf] = uVar43;
    param_1 = (undefined1 (*) [16])(*param_1 + param_2);
    param_3 = param_3 + param_4;
    lVar18 = lVar18 + -1;
  } while (lVar18 != 0);
  return;
}



/* downscale2x_h_rgba8 @ 0x1800212ec */

void downscale2x_h_rgba8(undefined1 (*param_1) [16],int param_2,undefined4 *param_3,int param_4,
                  int param_5,undefined1 (*param_6) [16])

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  auVar15 = packsswb(*param_6 >> 0x30,*param_6 >> 0x30);
  auVar16 = pshuflw(auVar15,auVar15,0);
  auVar15._8_4_ = 0x400040;
  auVar15._0_8_ = 0x40004000400040;
  auVar15._12_4_ = 0x400040;
  lVar5 = (longlong)param_5;
  do {
    auVar14 = *param_1;
    auVar13._0_14_ = auVar14._0_14_;
    auVar13[0xe] = auVar14[7];
    auVar13[0xf] = auVar14[8];
    auVar12._14_2_ = auVar13._14_2_;
    auVar12._0_13_ = auVar14._0_13_;
    auVar12[0xd] = auVar14[7];
    auVar11._13_3_ = auVar12._13_3_;
    auVar11._0_12_ = auVar14._0_12_;
    auVar11[0xc] = auVar14[6];
    auVar10._12_4_ = auVar11._12_4_;
    auVar10._0_11_ = auVar14._0_11_;
    auVar10[0xb] = auVar14[6];
    auVar9._11_5_ = auVar10._11_5_;
    auVar9._0_10_ = auVar14._0_10_;
    auVar9[10] = auVar14[5];
    auVar8._10_6_ = auVar9._10_6_;
    auVar8._0_9_ = auVar14._0_9_;
    auVar8[9] = auVar14[5];
    auVar7._9_7_ = auVar8._9_7_;
    auVar7._0_8_ = auVar14._0_8_;
    auVar7[8] = auVar14[4];
    auVar6._8_8_ = auVar7._8_8_;
    auVar6[7] = auVar14[4];
    auVar6[6] = auVar14[3];
    auVar6[5] = auVar14[3];
    auVar6[4] = auVar14[2];
    auVar6[3] = auVar14[2];
    auVar6[2] = auVar14[1];
    auVar6._0_2_ = auVar14._0_2_;
    auVar14._2_14_ = auVar6._2_14_;
    auVar14 = pmaddubsw(auVar14,auVar16);
    auVar14 = paddsw(auVar14,auVar15);
    auVar14 = psraw(auVar14,7);
    sVar1 = auVar14._0_2_;
    sVar2 = auVar14._2_2_;
    sVar3 = auVar14._4_2_;
    sVar4 = auVar14._6_2_;
    *param_3 = CONCAT13((0 < sVar4) * (sVar4 < 0x100) * auVar14[6] - (0xff < sVar4),
                        CONCAT12((0 < sVar3) * (sVar3 < 0x100) * auVar14[4] - (0xff < sVar3),
                                 CONCAT11((0 < sVar2) * (sVar2 < 0x100) * auVar14[2] -
                                          (0xff < sVar2),
                                          (0 < sVar1) * (sVar1 < 0x100) * auVar14[0] -
                                          (0xff < sVar1))));
    param_1 = (undefined1 (*) [16])(*param_1 + param_2);
    param_3 = (undefined4 *)((longlong)param_3 + (longlong)param_4);
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  return;
}



/* downscale2x_h_rgba16 @ 0x180021378 */

void downscale2x_h_rgba16(undefined1 (*param_1) [16],int param_2,undefined8 *param_3,int param_4,
                  int param_5,undefined1 (*param_6) [16])

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  longlong lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  auVar20 = packsswb(*param_6 >> 0x30,*param_6 >> 0x30);
  auVar20 = pshuflw(auVar20,auVar20,0);
  auVar23._0_12_ = auVar20._0_12_;
  auVar23._12_2_ = auVar20._6_2_;
  auVar23._14_2_ = auVar20._6_2_;
  auVar22._12_4_ = auVar23._12_4_;
  auVar22._0_10_ = auVar20._0_10_;
  auVar22._10_2_ = auVar20._4_2_;
  auVar19._10_6_ = auVar22._10_6_;
  auVar19._0_8_ = auVar20._0_8_;
  auVar19._8_2_ = auVar20._4_2_;
  auVar21._8_8_ = auVar19._8_8_;
  auVar21._6_2_ = auVar20._2_2_;
  auVar21._4_2_ = auVar20._2_2_;
  auVar21._0_2_ = auVar20._0_2_;
  auVar21._2_2_ = auVar21._0_2_;
  auVar20._8_4_ = 0x400040;
  auVar20._0_8_ = 0x40004000400040;
  auVar20._12_4_ = 0x400040;
  lVar9 = (longlong)param_5;
  do {
    auVar19 = *param_1;
    auVar18._0_14_ = auVar19._0_14_;
    auVar18[0xe] = auVar19[7];
    auVar18[0xf] = auVar19[8];
    auVar17._14_2_ = auVar18._14_2_;
    auVar17._0_13_ = auVar19._0_13_;
    auVar17[0xd] = auVar19[7];
    auVar16._13_3_ = auVar17._13_3_;
    auVar16._0_12_ = auVar19._0_12_;
    auVar16[0xc] = auVar19[6];
    auVar15._12_4_ = auVar16._12_4_;
    auVar15._0_11_ = auVar19._0_11_;
    auVar15[0xb] = auVar19[6];
    auVar14._11_5_ = auVar15._11_5_;
    auVar14._0_10_ = auVar19._0_10_;
    auVar14[10] = auVar19[5];
    auVar13._10_6_ = auVar14._10_6_;
    auVar13._0_9_ = auVar19._0_9_;
    auVar13[9] = auVar19[5];
    auVar12._9_7_ = auVar13._9_7_;
    auVar12._0_8_ = auVar19._0_8_;
    auVar12[8] = auVar19[4];
    auVar11._8_8_ = auVar12._8_8_;
    auVar11[7] = auVar19[4];
    auVar11[6] = auVar19[3];
    auVar11[5] = auVar19[3];
    auVar11[4] = auVar19[2];
    auVar11[3] = auVar19[2];
    auVar10._0_2_ = auVar19._0_2_;
    auVar11[2] = auVar19[1];
    auVar11._0_2_ = auVar10._0_2_;
    auVar10._2_14_ = auVar11._2_14_;
    auVar19 = pmaddubsw(auVar10,auVar21);
    auVar19 = paddsw(auVar19,auVar20);
    auVar19 = psraw(auVar19,7);
    sVar1 = auVar19._0_2_;
    sVar2 = auVar19._2_2_;
    sVar3 = auVar19._4_2_;
    sVar4 = auVar19._6_2_;
    sVar5 = auVar19._8_2_;
    sVar6 = auVar19._10_2_;
    sVar7 = auVar19._12_2_;
    sVar8 = auVar19._14_2_;
    *param_3 = CONCAT17((0 < sVar8) * (sVar8 < 0x100) * auVar19[0xe] - (0xff < sVar8),
                        CONCAT16((0 < sVar7) * (sVar7 < 0x100) * auVar19[0xc] - (0xff < sVar7),
                                 CONCAT15((0 < sVar6) * (sVar6 < 0x100) * auVar19[10] -
                                          (0xff < sVar6),
                                          CONCAT14((0 < sVar5) * (sVar5 < 0x100) * auVar19[8] -
                                                   (0xff < sVar5),
                                                   CONCAT13((0 < sVar4) * (sVar4 < 0x100) *
                                                            auVar19[6] - (0xff < sVar4),
                                                            CONCAT12((0 < sVar3) * (sVar3 < 0x100) *
                                                                     auVar19[4] - (0xff < sVar3),
                                                                     CONCAT11((0 < sVar2) *
                                                                              (sVar2 < 0x100) *
                                                                              auVar19[2] -
                                                                              (0xff < sVar2),
                                                                              (0 < sVar1) *
                                                                              (sVar1 < 0x100) *
                                                                              auVar19[0] -
                                                                              (0xff < sVar1))))))));
    param_1 = (undefined1 (*) [16])(*param_1 + param_2);
    param_3 = (undefined8 *)((longlong)param_3 + (longlong)param_4);
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  return;
}



/* downscale2x_h_rgba32 @ 0x180021426 */

void downscale2x_h_rgba32(undefined1 (*param_1) [16],int param_2,char *param_3,int param_4,int param_5,
                  undefined1 (*param_6) [16])

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  longlong lVar17;
  undefined1 auVar18 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar31 [16];
  
  auVar29 = packsswb(*param_6 >> 0x30,*param_6 >> 0x30);
  auVar29 = pshuflw(auVar29,auVar29,0);
  auVar31._0_12_ = auVar29._0_12_;
  auVar31._12_2_ = auVar29._6_2_;
  auVar31._14_2_ = auVar29._6_2_;
  auVar28._12_4_ = auVar31._12_4_;
  auVar28._0_10_ = auVar29._0_10_;
  auVar28._10_2_ = auVar29._4_2_;
  auVar26._10_6_ = auVar28._10_6_;
  auVar26._0_8_ = auVar29._0_8_;
  auVar26._8_2_ = auVar29._4_2_;
  auVar30._8_8_ = auVar26._8_8_;
  auVar30._6_2_ = auVar29._2_2_;
  auVar30._4_2_ = auVar29._2_2_;
  auVar30._0_2_ = auVar29._0_2_;
  auVar30._2_2_ = auVar30._0_2_;
  auVar29._8_4_ = 0x400040;
  auVar29._0_8_ = 0x40004000400040;
  auVar29._12_4_ = 0x400040;
  lVar17 = (longlong)param_5;
  do {
    auVar26 = *param_1;
    auVar25._0_14_ = auVar26._0_14_;
    auVar25[0xe] = auVar26[7];
    auVar25[0xf] = (*param_1)[8];
    auVar24._14_2_ = auVar25._14_2_;
    auVar24._0_13_ = auVar26._0_13_;
    auVar24[0xd] = (*param_1)[7];
    auVar23._13_3_ = auVar24._13_3_;
    auVar23._0_12_ = auVar26._0_12_;
    auVar23[0xc] = auVar26[6];
    auVar22._12_4_ = auVar23._12_4_;
    auVar22._0_11_ = auVar26._0_11_;
    auVar22[0xb] = (*param_1)[6];
    auVar21._11_5_ = auVar22._11_5_;
    auVar21._0_10_ = auVar26._0_10_;
    auVar21[10] = auVar26[5];
    auVar20._10_6_ = auVar21._10_6_;
    auVar20._0_9_ = auVar26._0_9_;
    auVar20[9] = (*param_1)[5];
    auVar19._9_7_ = auVar20._9_7_;
    auVar19._0_8_ = auVar26._0_8_;
    auVar19[8] = auVar26[4];
    auVar18._8_8_ = auVar19._8_8_;
    auVar18[7] = (*param_1)[4];
    auVar18[6] = auVar26[3];
    auVar18[5] = (*param_1)[3];
    auVar18[4] = auVar26[2];
    auVar18[3] = (*param_1)[2];
    auVar18[2] = auVar26[1];
    auVar18[0] = auVar26[0];
    auVar18[1] = (*param_1)[1];
    auVar27[1] = (*param_1)[9];
    auVar27[0] = auVar26[8];
    auVar27[2] = auVar26[9];
    auVar27[3] = (*param_1)[10];
    auVar27[4] = auVar26[10];
    auVar27[5] = (*param_1)[0xb];
    auVar27[6] = auVar26[0xb];
    auVar27[7] = (*param_1)[0xc];
    auVar27[8] = auVar26[0xc];
    auVar27[9] = (*param_1)[0xd];
    auVar27[10] = auVar26[0xd];
    auVar27[0xb] = (*param_1)[0xe];
    auVar27[0xc] = auVar26[0xe];
    auVar27[0xd] = (*param_1)[0xf];
    auVar27[0xe] = auVar26[0xf];
    auVar27[0xf] = param_1[1][0];
    auVar26 = pmaddubsw(auVar18,auVar30);
    auVar28 = pmaddubsw(auVar27,auVar30);
    auVar26 = paddsw(auVar26,auVar29);
    auVar28 = paddsw(auVar28,auVar29);
    auVar26 = psraw(auVar26,7);
    auVar28 = psraw(auVar28,7);
    sVar1 = auVar26._0_2_;
    sVar2 = auVar26._2_2_;
    sVar3 = auVar26._4_2_;
    sVar4 = auVar26._6_2_;
    sVar5 = auVar26._8_2_;
    sVar6 = auVar26._10_2_;
    sVar7 = auVar26._12_2_;
    sVar8 = auVar26._14_2_;
    sVar9 = auVar28._0_2_;
    sVar10 = auVar28._2_2_;
    sVar11 = auVar28._4_2_;
    sVar12 = auVar28._6_2_;
    sVar13 = auVar28._8_2_;
    sVar14 = auVar28._10_2_;
    sVar15 = auVar28._12_2_;
    sVar16 = auVar28._14_2_;
    *param_3 = (0 < sVar1) * (sVar1 < 0x100) * auVar26[0] - (0xff < sVar1);
    param_3[1] = (0 < sVar2) * (sVar2 < 0x100) * auVar26[2] - (0xff < sVar2);
    param_3[2] = (0 < sVar3) * (sVar3 < 0x100) * auVar26[4] - (0xff < sVar3);
    param_3[3] = (0 < sVar4) * (sVar4 < 0x100) * auVar26[6] - (0xff < sVar4);
    param_3[4] = (0 < sVar5) * (sVar5 < 0x100) * auVar26[8] - (0xff < sVar5);
    param_3[5] = (0 < sVar6) * (sVar6 < 0x100) * auVar26[10] - (0xff < sVar6);
    param_3[6] = (0 < sVar7) * (sVar7 < 0x100) * auVar26[0xc] - (0xff < sVar7);
    param_3[7] = (0 < sVar8) * (sVar8 < 0x100) * auVar26[0xe] - (0xff < sVar8);
    param_3[8] = (0 < sVar9) * (sVar9 < 0x100) * auVar28[0] - (0xff < sVar9);
    param_3[9] = (0 < sVar10) * (sVar10 < 0x100) * auVar28[2] - (0xff < sVar10);
    param_3[10] = (0 < sVar11) * (sVar11 < 0x100) * auVar28[4] - (0xff < sVar11);
    param_3[0xb] = (0 < sVar12) * (sVar12 < 0x100) * auVar28[6] - (0xff < sVar12);
    param_3[0xc] = (0 < sVar13) * (sVar13 < 0x100) * auVar28[8] - (0xff < sVar13);
    param_3[0xd] = (0 < sVar14) * (sVar14 < 0x100) * auVar28[10] - (0xff < sVar14);
    param_3[0xe] = (0 < sVar15) * (sVar15 < 0x100) * auVar28[0xc] - (0xff < sVar15);
    param_3[0xf] = (0 < sVar16) * (sVar16 < 0x100) * auVar28[0xe] - (0xff < sVar16);
    param_1 = (undefined1 (*) [16])(*param_1 + param_2);
    param_3 = param_3 + param_4;
    lVar17 = lVar17 + -1;
  } while (lVar17 != 0);
  return;
}



/* downscale2x_h_rgba8_blend @ 0x1800214e6 */

void downscale2x_h_rgba8_blend(undefined1 (*param_1) [16],int param_2,undefined4 *param_3,int param_4,
                  int param_5,undefined1 (*param_6) [16])

{
  undefined4 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  longlong lVar10;
  undefined1 uVar11;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 auVar12 [16];
  undefined1 auVar20 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  auVar24 = packsswb(*param_6 >> 0x30,*param_6 >> 0x30);
  auVar25 = pshuflw(auVar24,auVar24,0);
  auVar24._8_4_ = 0x400040;
  auVar24._0_8_ = 0x40004000400040;
  auVar24._12_4_ = 0x400040;
  lVar10 = (longlong)param_5;
  do {
    auVar20 = *param_1;
    auVar19._0_14_ = auVar20._0_14_;
    auVar19[0xe] = auVar20[7];
    auVar19[0xf] = auVar20[8];
    auVar18._14_2_ = auVar19._14_2_;
    auVar18._0_13_ = auVar20._0_13_;
    auVar18[0xd] = auVar20[7];
    auVar17._13_3_ = auVar18._13_3_;
    auVar17._0_12_ = auVar20._0_12_;
    auVar17[0xc] = auVar20[6];
    auVar16._12_4_ = auVar17._12_4_;
    auVar16._0_11_ = auVar20._0_11_;
    auVar16[0xb] = auVar20[6];
    auVar15._11_5_ = auVar16._11_5_;
    auVar15._0_10_ = auVar20._0_10_;
    auVar15[10] = auVar20[5];
    auVar14._10_6_ = auVar15._10_6_;
    auVar14._0_9_ = auVar20._0_9_;
    auVar14[9] = auVar20[5];
    auVar13._9_7_ = auVar14._9_7_;
    auVar13._0_8_ = auVar20._0_8_;
    auVar13[8] = auVar20[4];
    auVar12._8_8_ = auVar13._8_8_;
    auVar12[7] = auVar20[4];
    auVar12[6] = auVar20[3];
    auVar12[5] = auVar20[3];
    auVar12[4] = auVar20[2];
    auVar12[3] = auVar20[2];
    auVar12[2] = auVar20[1];
    auVar12._0_2_ = auVar20._0_2_;
    auVar20._2_14_ = auVar12._2_14_;
    auVar20 = pmaddubsw(auVar20,auVar25);
    auVar20 = paddsw(auVar20,auVar24);
    auVar20 = psraw(auVar20,7);
    sVar2 = auVar20._0_2_;
    sVar3 = auVar20._2_2_;
    sVar4 = auVar20._4_2_;
    sVar5 = auVar20._6_2_;
    sVar6 = auVar20._8_2_;
    sVar7 = auVar20._10_2_;
    sVar8 = auVar20._12_2_;
    sVar9 = auVar20._14_2_;
    uVar1 = *param_3;
    uVar11 = pavgb((0 < sVar2) * (sVar2 < 0x100) * auVar20[0] - (0xff < sVar2),(char)uVar1);
    uVar21 = pavgb((0 < sVar3) * (sVar3 < 0x100) * auVar20[2] - (0xff < sVar3),
                   (char)((uint)uVar1 >> 8));
    uVar22 = pavgb((0 < sVar4) * (sVar4 < 0x100) * auVar20[4] - (0xff < sVar4),
                   (char)((uint)uVar1 >> 0x10));
    uVar23 = pavgb((0 < sVar5) * (sVar5 < 0x100) * auVar20[6] - (0xff < sVar5),
                   (char)((uint)uVar1 >> 0x18));
    pavgb((0 < sVar6) * (sVar6 < 0x100) * auVar20[8] - (0xff < sVar6),0);
    pavgb((0 < sVar7) * (sVar7 < 0x100) * auVar20[10] - (0xff < sVar7),0);
    pavgb((0 < sVar8) * (sVar8 < 0x100) * auVar20[0xc] - (0xff < sVar8),0);
    pavgb((0 < sVar9) * (sVar9 < 0x100) * auVar20[0xe] - (0xff < sVar9),0);
    pavgb((0 < sVar2) * (sVar2 < 0x100) * auVar20[0] - (0xff < sVar2),0);
    pavgb((0 < sVar3) * (sVar3 < 0x100) * auVar20[2] - (0xff < sVar3),0);
    pavgb((0 < sVar4) * (sVar4 < 0x100) * auVar20[4] - (0xff < sVar4),0);
    pavgb((0 < sVar5) * (sVar5 < 0x100) * auVar20[6] - (0xff < sVar5),0);
    pavgb((0 < sVar6) * (sVar6 < 0x100) * auVar20[8] - (0xff < sVar6),0);
    pavgb((0 < sVar7) * (sVar7 < 0x100) * auVar20[10] - (0xff < sVar7),0);
    pavgb((0 < sVar8) * (sVar8 < 0x100) * auVar20[0xc] - (0xff < sVar8),0);
    pavgb((0 < sVar9) * (sVar9 < 0x100) * auVar20[0xe] - (0xff < sVar9),0);
    *param_3 = CONCAT13(uVar23,CONCAT12(uVar22,CONCAT11(uVar21,uVar11)));
    param_1 = (undefined1 (*) [16])(*param_1 + param_2);
    param_3 = (undefined4 *)((longlong)param_3 + (longlong)param_4);
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  return;
}



/* downscale2x_h_rgba16_blend @ 0x18002157a */

void downscale2x_h_rgba16_blend(undefined1 (*param_1) [16],int param_2,undefined8 *param_3,int param_4,
                  int param_5,undefined1 (*param_6) [16])

{
  undefined8 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  longlong lVar10;
  undefined1 uVar11;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 auVar12 [16];
  undefined1 auVar21 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  
  auVar29 = packsswb(*param_6 >> 0x30,*param_6 >> 0x30);
  auVar29 = pshuflw(auVar29,auVar29,0);
  auVar32._0_12_ = auVar29._0_12_;
  auVar32._12_2_ = auVar29._6_2_;
  auVar32._14_2_ = auVar29._6_2_;
  auVar31._12_4_ = auVar32._12_4_;
  auVar31._0_10_ = auVar29._0_10_;
  auVar31._10_2_ = auVar29._4_2_;
  auVar21._10_6_ = auVar31._10_6_;
  auVar21._0_8_ = auVar29._0_8_;
  auVar21._8_2_ = auVar29._4_2_;
  auVar30._8_8_ = auVar21._8_8_;
  auVar30._6_2_ = auVar29._2_2_;
  auVar30._4_2_ = auVar29._2_2_;
  auVar30._0_2_ = auVar29._0_2_;
  auVar30._2_2_ = auVar30._0_2_;
  auVar29._8_4_ = 0x400040;
  auVar29._0_8_ = 0x40004000400040;
  auVar29._12_4_ = 0x400040;
  lVar10 = (longlong)param_5;
  do {
    auVar21 = *param_1;
    auVar20._0_14_ = auVar21._0_14_;
    auVar20[0xe] = auVar21[7];
    auVar20[0xf] = auVar21[8];
    auVar19._14_2_ = auVar20._14_2_;
    auVar19._0_13_ = auVar21._0_13_;
    auVar19[0xd] = auVar21[7];
    auVar18._13_3_ = auVar19._13_3_;
    auVar18._0_12_ = auVar21._0_12_;
    auVar18[0xc] = auVar21[6];
    auVar17._12_4_ = auVar18._12_4_;
    auVar17._0_11_ = auVar21._0_11_;
    auVar17[0xb] = auVar21[6];
    auVar16._11_5_ = auVar17._11_5_;
    auVar16._0_10_ = auVar21._0_10_;
    auVar16[10] = auVar21[5];
    auVar15._10_6_ = auVar16._10_6_;
    auVar15._0_9_ = auVar21._0_9_;
    auVar15[9] = auVar21[5];
    auVar14._9_7_ = auVar15._9_7_;
    auVar14._0_8_ = auVar21._0_8_;
    auVar14[8] = auVar21[4];
    auVar13._8_8_ = auVar14._8_8_;
    auVar13[7] = auVar21[4];
    auVar13[6] = auVar21[3];
    auVar13[5] = auVar21[3];
    auVar13[4] = auVar21[2];
    auVar13[3] = auVar21[2];
    auVar12._0_2_ = auVar21._0_2_;
    auVar13[2] = auVar21[1];
    auVar13._0_2_ = auVar12._0_2_;
    auVar12._2_14_ = auVar13._2_14_;
    auVar21 = pmaddubsw(auVar12,auVar30);
    auVar21 = paddsw(auVar21,auVar29);
    auVar21 = psraw(auVar21,7);
    sVar2 = auVar21._0_2_;
    sVar3 = auVar21._2_2_;
    sVar4 = auVar21._4_2_;
    sVar5 = auVar21._6_2_;
    sVar6 = auVar21._8_2_;
    sVar7 = auVar21._10_2_;
    sVar8 = auVar21._12_2_;
    sVar9 = auVar21._14_2_;
    uVar1 = *param_3;
    uVar11 = pavgb((0 < sVar2) * (sVar2 < 0x100) * auVar21[0] - (0xff < sVar2),(char)uVar1);
    uVar22 = pavgb((0 < sVar3) * (sVar3 < 0x100) * auVar21[2] - (0xff < sVar3),
                   (char)((ulonglong)uVar1 >> 8));
    uVar23 = pavgb((0 < sVar4) * (sVar4 < 0x100) * auVar21[4] - (0xff < sVar4),
                   (char)((ulonglong)uVar1 >> 0x10));
    uVar24 = pavgb((0 < sVar5) * (sVar5 < 0x100) * auVar21[6] - (0xff < sVar5),
                   (char)((ulonglong)uVar1 >> 0x18));
    uVar25 = pavgb((0 < sVar6) * (sVar6 < 0x100) * auVar21[8] - (0xff < sVar6),
                   (char)((ulonglong)uVar1 >> 0x20));
    uVar26 = pavgb((0 < sVar7) * (sVar7 < 0x100) * auVar21[10] - (0xff < sVar7),
                   (char)((ulonglong)uVar1 >> 0x28));
    uVar27 = pavgb((0 < sVar8) * (sVar8 < 0x100) * auVar21[0xc] - (0xff < sVar8),
                   (char)((ulonglong)uVar1 >> 0x30));
    uVar28 = pavgb((0 < sVar9) * (sVar9 < 0x100) * auVar21[0xe] - (0xff < sVar9),
                   (char)((ulonglong)uVar1 >> 0x38));
    pavgb((0 < sVar2) * (sVar2 < 0x100) * auVar21[0] - (0xff < sVar2),0);
    pavgb((0 < sVar3) * (sVar3 < 0x100) * auVar21[2] - (0xff < sVar3),0);
    pavgb((0 < sVar4) * (sVar4 < 0x100) * auVar21[4] - (0xff < sVar4),0);
    pavgb((0 < sVar5) * (sVar5 < 0x100) * auVar21[6] - (0xff < sVar5),0);
    pavgb((0 < sVar6) * (sVar6 < 0x100) * auVar21[8] - (0xff < sVar6),0);
    pavgb((0 < sVar7) * (sVar7 < 0x100) * auVar21[10] - (0xff < sVar7),0);
    pavgb((0 < sVar8) * (sVar8 < 0x100) * auVar21[0xc] - (0xff < sVar8),0);
    pavgb((0 < sVar9) * (sVar9 < 0x100) * auVar21[0xe] - (0xff < sVar9),0);
    *param_3 = CONCAT17(uVar28,CONCAT16(uVar27,CONCAT15(uVar26,CONCAT14(uVar25,CONCAT13(uVar24,
                                                  CONCAT12(uVar23,CONCAT11(uVar22,uVar11)))))));
    param_1 = (undefined1 (*) [16])(*param_1 + param_2);
    param_3 = (undefined8 *)((longlong)param_3 + (longlong)param_4);
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  return;
}



/* downscale2x_h_rgba32_blend @ 0x180021630 */

void downscale2x_h_rgba32_blend(undefined1 (*param_1) [16],int param_2,undefined1 *param_3,int param_4,
                  int param_5,undefined1 (*param_6) [16])

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  longlong lVar17;
  undefined1 uVar18;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 auVar19 [16];
  undefined1 auVar27 [16];
  undefined1 uVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar47 [16];
  
  auVar45 = packsswb(*param_6 >> 0x30,*param_6 >> 0x30);
  auVar45 = pshuflw(auVar45,auVar45,0);
  auVar47._0_12_ = auVar45._0_12_;
  auVar47._12_2_ = auVar45._6_2_;
  auVar47._14_2_ = auVar45._6_2_;
  auVar44._12_4_ = auVar47._12_4_;
  auVar44._0_10_ = auVar45._0_10_;
  auVar44._10_2_ = auVar45._4_2_;
  auVar27._10_6_ = auVar44._10_6_;
  auVar27._0_8_ = auVar45._0_8_;
  auVar27._8_2_ = auVar45._4_2_;
  auVar46._8_8_ = auVar27._8_8_;
  auVar46._6_2_ = auVar45._2_2_;
  auVar46._4_2_ = auVar45._2_2_;
  auVar46._0_2_ = auVar45._0_2_;
  auVar46._2_2_ = auVar46._0_2_;
  auVar45._8_4_ = 0x400040;
  auVar45._0_8_ = 0x40004000400040;
  auVar45._12_4_ = 0x400040;
  lVar17 = (longlong)param_5;
  do {
    auVar27 = *param_1;
    auVar26._0_14_ = auVar27._0_14_;
    auVar26[0xe] = auVar27[7];
    auVar26[0xf] = (*param_1)[8];
    auVar25._14_2_ = auVar26._14_2_;
    auVar25._0_13_ = auVar27._0_13_;
    auVar25[0xd] = (*param_1)[7];
    auVar24._13_3_ = auVar25._13_3_;
    auVar24._0_12_ = auVar27._0_12_;
    auVar24[0xc] = auVar27[6];
    auVar23._12_4_ = auVar24._12_4_;
    auVar23._0_11_ = auVar27._0_11_;
    auVar23[0xb] = (*param_1)[6];
    auVar22._11_5_ = auVar23._11_5_;
    auVar22._0_10_ = auVar27._0_10_;
    auVar22[10] = auVar27[5];
    auVar21._10_6_ = auVar22._10_6_;
    auVar21._0_9_ = auVar27._0_9_;
    auVar21[9] = (*param_1)[5];
    auVar20._9_7_ = auVar21._9_7_;
    auVar20._0_8_ = auVar27._0_8_;
    auVar20[8] = auVar27[4];
    auVar19._8_8_ = auVar20._8_8_;
    auVar19[7] = (*param_1)[4];
    auVar19[6] = auVar27[3];
    auVar19[5] = (*param_1)[3];
    auVar19[4] = auVar27[2];
    auVar19[3] = (*param_1)[2];
    auVar19[2] = auVar27[1];
    auVar19[0] = auVar27[0];
    auVar19[1] = (*param_1)[1];
    auVar43[1] = (*param_1)[9];
    auVar43[0] = auVar27[8];
    auVar43[2] = auVar27[9];
    auVar43[3] = (*param_1)[10];
    auVar43[4] = auVar27[10];
    auVar43[5] = (*param_1)[0xb];
    auVar43[6] = auVar27[0xb];
    auVar43[7] = (*param_1)[0xc];
    auVar43[8] = auVar27[0xc];
    auVar43[9] = (*param_1)[0xd];
    auVar43[10] = auVar27[0xd];
    auVar43[0xb] = (*param_1)[0xe];
    auVar43[0xc] = auVar27[0xe];
    auVar43[0xd] = (*param_1)[0xf];
    auVar43[0xe] = auVar27[0xf];
    auVar43[0xf] = param_1[1][0];
    auVar27 = pmaddubsw(auVar19,auVar46);
    auVar44 = pmaddubsw(auVar43,auVar46);
    auVar27 = paddsw(auVar27,auVar45);
    auVar44 = paddsw(auVar44,auVar45);
    auVar27 = psraw(auVar27,7);
    auVar44 = psraw(auVar44,7);
    sVar1 = auVar27._0_2_;
    sVar2 = auVar27._2_2_;
    sVar3 = auVar27._4_2_;
    sVar4 = auVar27._6_2_;
    sVar5 = auVar27._8_2_;
    sVar6 = auVar27._10_2_;
    sVar7 = auVar27._12_2_;
    sVar8 = auVar27._14_2_;
    sVar9 = auVar44._0_2_;
    sVar10 = auVar44._2_2_;
    sVar11 = auVar44._4_2_;
    sVar12 = auVar44._6_2_;
    sVar13 = auVar44._8_2_;
    sVar14 = auVar44._10_2_;
    sVar15 = auVar44._12_2_;
    sVar16 = auVar44._14_2_;
    uVar18 = pavgb((0 < sVar1) * (sVar1 < 0x100) * auVar27[0] - (0xff < sVar1),*param_3);
    uVar28 = pavgb((0 < sVar2) * (sVar2 < 0x100) * auVar27[2] - (0xff < sVar2),param_3[1]);
    uVar29 = pavgb((0 < sVar3) * (sVar3 < 0x100) * auVar27[4] - (0xff < sVar3),param_3[2]);
    uVar30 = pavgb((0 < sVar4) * (sVar4 < 0x100) * auVar27[6] - (0xff < sVar4),param_3[3]);
    uVar31 = pavgb((0 < sVar5) * (sVar5 < 0x100) * auVar27[8] - (0xff < sVar5),param_3[4]);
    uVar32 = pavgb((0 < sVar6) * (sVar6 < 0x100) * auVar27[10] - (0xff < sVar6),param_3[5]);
    uVar33 = pavgb((0 < sVar7) * (sVar7 < 0x100) * auVar27[0xc] - (0xff < sVar7),param_3[6]);
    uVar34 = pavgb((0 < sVar8) * (sVar8 < 0x100) * auVar27[0xe] - (0xff < sVar8),param_3[7]);
    uVar35 = pavgb((0 < sVar9) * (sVar9 < 0x100) * auVar44[0] - (0xff < sVar9),param_3[8]);
    uVar36 = pavgb((0 < sVar10) * (sVar10 < 0x100) * auVar44[2] - (0xff < sVar10),param_3[9]);
    uVar37 = pavgb((0 < sVar11) * (sVar11 < 0x100) * auVar44[4] - (0xff < sVar11),param_3[10]);
    uVar38 = pavgb((0 < sVar12) * (sVar12 < 0x100) * auVar44[6] - (0xff < sVar12),param_3[0xb]);
    uVar39 = pavgb((0 < sVar13) * (sVar13 < 0x100) * auVar44[8] - (0xff < sVar13),param_3[0xc]);
    uVar40 = pavgb((0 < sVar14) * (sVar14 < 0x100) * auVar44[10] - (0xff < sVar14),param_3[0xd]);
    uVar41 = pavgb((0 < sVar15) * (sVar15 < 0x100) * auVar44[0xc] - (0xff < sVar15),param_3[0xe]);
    uVar42 = pavgb((0 < sVar16) * (sVar16 < 0x100) * auVar44[0xe] - (0xff < sVar16),param_3[0xf]);
    *param_3 = uVar18;
    param_3[1] = uVar28;
    param_3[2] = uVar29;
    param_3[3] = uVar30;
    param_3[4] = uVar31;
    param_3[5] = uVar32;
    param_3[6] = uVar33;
    param_3[7] = uVar34;
    param_3[8] = uVar35;
    param_3[9] = uVar36;
    param_3[10] = uVar37;
    param_3[0xb] = uVar38;
    param_3[0xc] = uVar39;
    param_3[0xd] = uVar40;
    param_3[0xe] = uVar41;
    param_3[0xf] = uVar42;
    param_1 = (undefined1 (*) [16])(*param_1 + param_2);
    param_3 = param_3 + param_4;
    lVar17 = lVar17 + -1;
  } while (lVar17 != 0);
  return;
}



