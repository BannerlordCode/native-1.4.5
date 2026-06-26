/* Subsystem: image_resample — grouped by name-prefix + call-graph affinity. */

/* resample_scanline_16 @ 0x18002c0d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void resample_scanline_16(undefined1 (*param_1) [16],longlong param_2,undefined1 (*param_3) [16],
                  longlong param_4,uint param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [15];
  undefined1 auVar3 [15];
  undefined1 auVar4 [15];
  undefined1 auVar5 [15];
  undefined1 auVar6 [15];
  undefined1 auVar7 [15];
  undefined1 auVar8 [15];
  undefined1 auVar9 [15];
  undefined1 auVar10 [15];
  undefined1 auVar11 [15];
  undefined1 auVar12 [15];
  undefined1 auVar13 [15];
  undefined1 auVar14 [15];
  undefined1 auVar15 [15];
  unkuint9 Var16;
  undefined1 auVar17 [11];
  undefined1 auVar18 [13];
  undefined1 auVar19 [15];
  unkuint9 Var20;
  undefined1 auVar21 [11];
  undefined1 auVar22 [15];
  undefined1 auVar23 [15];
  undefined1 auVar24 [15];
  undefined1 auVar25 [15];
  longlong lVar26;
  short sVar27;
  short sVar29;
  short sVar30;
  short sVar31;
  undefined1 auVar28 [16];
  short sVar32;
  short sVar33;
  short sVar34;
  short sVar35;
  short sVar36;
  short sVar37;
  short sVar38;
  short sVar39;
  ushort uVar40;
  ushort uVar41;
  ushort uVar42;
  ushort uVar43;
  ushort uVar44;
  ushort uVar45;
  ushort uVar46;
  ushort uVar47;
  ushort uVar48;
  ushort uVar49;
  ushort uVar50;
  ushort uVar51;
  ushort uVar52;
  ushort uVar53;
  ushort uVar54;
  ushort uVar55;
  
  auVar28 = pshuflw(ZEXT416(param_5),ZEXT416(param_5),0);
  sVar27 = auVar28._0_2_;
  sVar32 = _DAT_180eb0d10 - sVar27;
  sVar29 = auVar28._2_2_;
  sVar33 = _UNK_180eb0d12 - sVar29;
  sVar30 = auVar28._4_2_;
  sVar34 = _UNK_180eb0d14 - sVar30;
  sVar31 = auVar28._6_2_;
  sVar35 = _UNK_180eb0d16 - sVar31;
  sVar36 = _UNK_180eb0d18 - sVar27;
  sVar37 = _UNK_180eb0d1a - sVar29;
  sVar38 = _UNK_180eb0d1c - sVar30;
  sVar39 = _UNK_180eb0d1e - sVar31;
  lVar26 = 0x10;
  do {
    auVar28 = *param_1;
    auVar1 = *param_3;
    param_1 = (undefined1 (*) [16])(*param_1 + param_2);
    auVar3[0xd] = 0;
    auVar3._0_13_ = auVar28._0_13_;
    auVar3[0xe] = auVar28[7];
    auVar5[0xc] = auVar28[6];
    auVar5._0_12_ = auVar28._0_12_;
    auVar5._13_2_ = auVar3._13_2_;
    auVar7[0xb] = 0;
    auVar7._0_11_ = auVar28._0_11_;
    auVar7._12_3_ = auVar5._12_3_;
    auVar9[10] = auVar28[5];
    auVar9._0_10_ = auVar28._0_10_;
    auVar9._11_4_ = auVar7._11_4_;
    auVar11[9] = 0;
    auVar11._0_9_ = auVar28._0_9_;
    auVar11._10_5_ = auVar9._10_5_;
    auVar13[8] = auVar28[4];
    auVar13._0_8_ = auVar28._0_8_;
    auVar13._9_6_ = auVar11._9_6_;
    auVar15._7_8_ = 0;
    auVar15._0_7_ = auVar13._8_7_;
    Var16 = CONCAT81(SUB158(auVar15 << 0x40,7),auVar28[3]);
    auVar22._9_6_ = 0;
    auVar22._0_9_ = Var16;
    auVar17._1_10_ = SUB1510(auVar22 << 0x30,5);
    auVar17[0] = auVar28[2];
    auVar23._11_4_ = 0;
    auVar23._0_11_ = auVar17;
    auVar18._1_12_ = SUB1512(auVar23 << 0x20,3);
    auVar18[0] = auVar28[1];
    auVar2[0xd] = 0;
    auVar2._0_13_ = auVar1._0_13_;
    auVar2[0xe] = auVar1[7];
    auVar4[0xc] = auVar1[6];
    auVar4._0_12_ = auVar1._0_12_;
    auVar4._13_2_ = auVar2._13_2_;
    auVar6[0xb] = 0;
    auVar6._0_11_ = auVar1._0_11_;
    auVar6._12_3_ = auVar4._12_3_;
    auVar8[10] = auVar1[5];
    auVar8._0_10_ = auVar1._0_10_;
    auVar8._11_4_ = auVar6._11_4_;
    auVar10[9] = 0;
    auVar10._0_9_ = auVar1._0_9_;
    auVar10._10_5_ = auVar8._10_5_;
    auVar12[8] = auVar1[4];
    auVar12._0_8_ = auVar1._0_8_;
    auVar12._9_6_ = auVar10._9_6_;
    auVar19._7_8_ = 0;
    auVar19._0_7_ = auVar12._8_7_;
    Var20 = CONCAT81(SUB158(auVar19 << 0x40,7),auVar1[3]);
    auVar24._9_6_ = 0;
    auVar24._0_9_ = Var20;
    auVar21._1_10_ = SUB1510(auVar24 << 0x30,5);
    auVar21[0] = auVar1[2];
    auVar25._11_4_ = 0;
    auVar25._0_11_ = auVar21;
    auVar14[2] = auVar1[1];
    auVar14._0_2_ = auVar1._0_2_;
    auVar14._3_12_ = SUB1512(auVar25 << 0x20,3);
    uVar40 = (ushort)((ushort)auVar28[0] * sVar27 + (auVar1._0_2_ & 0xff) * sVar32 + _DAT_180eb0d20)
             >> 4;
    uVar41 = (ushort)(auVar18._0_2_ * sVar29 + auVar14._2_2_ * sVar33 + _UNK_180eb0d22) >> 4;
    uVar42 = (ushort)(auVar17._0_2_ * sVar30 + auVar21._0_2_ * sVar34 + _UNK_180eb0d24) >> 4;
    uVar43 = (ushort)((short)Var16 * sVar31 + (short)Var20 * sVar35 + _UNK_180eb0d26) >> 4;
    uVar44 = (ushort)(auVar13._8_2_ * sVar27 + auVar12._8_2_ * sVar36 + _UNK_180eb0d28) >> 4;
    uVar45 = (ushort)(auVar9._10_2_ * sVar29 + auVar8._10_2_ * sVar37 + _UNK_180eb0d2a) >> 4;
    uVar46 = (ushort)(auVar5._12_2_ * sVar30 + auVar4._12_2_ * sVar38 + _UNK_180eb0d2c) >> 4;
    uVar47 = (ushort)((auVar3._13_2_ >> 8) * sVar31 + (auVar2._13_2_ >> 8) * sVar39 + _UNK_180eb0d2e
                     ) >> 4;
    uVar48 = (ushort)((ushort)auVar28[8] * sVar27 + (ushort)auVar1[8] * sVar32 + _DAT_180eb0d20) >>
             4;
    uVar49 = (ushort)((ushort)auVar28[9] * sVar29 + (ushort)auVar1[9] * sVar33 + _UNK_180eb0d22) >>
             4;
    uVar50 = (ushort)((ushort)auVar28[10] * sVar30 + (ushort)auVar1[10] * sVar34 + _UNK_180eb0d24)
             >> 4;
    uVar51 = (ushort)((ushort)auVar28[0xb] * sVar31 + (ushort)auVar1[0xb] * sVar35 + _UNK_180eb0d26)
             >> 4;
    uVar52 = (ushort)((ushort)auVar28[0xc] * sVar27 + (ushort)auVar1[0xc] * sVar36 + _UNK_180eb0d28)
             >> 4;
    uVar53 = (ushort)((ushort)auVar28[0xd] * sVar29 + (ushort)auVar1[0xd] * sVar37 + _UNK_180eb0d2a)
             >> 4;
    uVar54 = (ushort)((ushort)auVar28[0xe] * sVar30 + (ushort)auVar1[0xe] * sVar38 + _UNK_180eb0d2c)
             >> 4;
    uVar55 = (ushort)((ushort)auVar28[0xf] * sVar31 + (ushort)auVar1[0xf] * sVar39 + _UNK_180eb0d2e)
             >> 4;
    (*param_3)[0] = (uVar40 != 0) * (uVar40 < 0x100) * (char)uVar40 - (0xff < uVar40);
    (*param_3)[1] = (uVar41 != 0) * (uVar41 < 0x100) * (char)uVar41 - (0xff < uVar41);
    (*param_3)[2] = (uVar42 != 0) * (uVar42 < 0x100) * (char)uVar42 - (0xff < uVar42);
    (*param_3)[3] = (uVar43 != 0) * (uVar43 < 0x100) * (char)uVar43 - (0xff < uVar43);
    (*param_3)[4] = (uVar44 != 0) * (uVar44 < 0x100) * (char)uVar44 - (0xff < uVar44);
    (*param_3)[5] = (uVar45 != 0) * (uVar45 < 0x100) * (char)uVar45 - (0xff < uVar45);
    (*param_3)[6] = (uVar46 != 0) * (uVar46 < 0x100) * (char)uVar46 - (0xff < uVar46);
    (*param_3)[7] = (uVar47 != 0) * (uVar47 < 0x100) * (char)uVar47 - (0xff < uVar47);
    (*param_3)[8] = (uVar48 != 0) * (uVar48 < 0x100) * (char)uVar48 - (0xff < uVar48);
    (*param_3)[9] = (uVar49 != 0) * (uVar49 < 0x100) * (char)uVar49 - (0xff < uVar49);
    (*param_3)[10] = (uVar50 != 0) * (uVar50 < 0x100) * (char)uVar50 - (0xff < uVar50);
    (*param_3)[0xb] = (uVar51 != 0) * (uVar51 < 0x100) * (char)uVar51 - (0xff < uVar51);
    (*param_3)[0xc] = (uVar52 != 0) * (uVar52 < 0x100) * (char)uVar52 - (0xff < uVar52);
    (*param_3)[0xd] = (uVar53 != 0) * (uVar53 < 0x100) * (char)uVar53 - (0xff < uVar53);
    (*param_3)[0xe] = (uVar54 != 0) * (uVar54 < 0x100) * (char)uVar54 - (0xff < uVar54);
    (*param_3)[0xf] = (uVar55 != 0) * (uVar55 < 0x100) * (char)uVar55 - (0xff < uVar55);
    param_3 = (undefined1 (*) [16])(*param_3 + param_4);
    lVar26 = lVar26 + -1;
  } while (lVar26 != 0);
  return;
}



/* resample_scanline_8 @ 0x18002c199 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void resample_scanline_8(ulonglong *param_1,longlong param_2,ulonglong *param_3,longlong param_4,
                  uint param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined1 auVar3 [15];
  undefined1 auVar4 [15];
  undefined1 auVar5 [15];
  undefined1 auVar6 [15];
  undefined1 auVar7 [15];
  undefined1 auVar8 [15];
  undefined1 auVar9 [15];
  undefined1 auVar10 [15];
  undefined1 auVar11 [15];
  undefined1 auVar12 [15];
  undefined1 auVar13 [15];
  undefined1 auVar14 [15];
  undefined1 auVar15 [15];
  undefined1 auVar16 [15];
  unkuint9 Var17;
  undefined1 auVar18 [11];
  undefined1 auVar19 [13];
  undefined1 auVar20 [15];
  unkuint9 Var21;
  undefined1 auVar22 [11];
  undefined1 auVar23 [15];
  undefined1 auVar24 [15];
  undefined1 auVar25 [15];
  undefined1 auVar26 [15];
  longlong lVar27;
  short sVar28;
  short sVar30;
  short sVar31;
  short sVar32;
  undefined1 auVar29 [16];
  short sVar33;
  short sVar34;
  short sVar35;
  short sVar36;
  short sVar37;
  short sVar38;
  short sVar39;
  short sVar40;
  ushort uVar41;
  ushort uVar42;
  ushort uVar43;
  ushort uVar44;
  ushort uVar45;
  ushort uVar46;
  ushort uVar47;
  ushort uVar48;
  
  auVar29 = pshuflw(ZEXT416(param_5),ZEXT416(param_5),0);
  sVar28 = auVar29._0_2_;
  sVar33 = _DAT_180eb0d10 - sVar28;
  sVar30 = auVar29._2_2_;
  sVar34 = _UNK_180eb0d12 - sVar30;
  sVar31 = auVar29._4_2_;
  sVar35 = _UNK_180eb0d14 - sVar31;
  sVar32 = auVar29._6_2_;
  sVar36 = _UNK_180eb0d16 - sVar32;
  sVar37 = _UNK_180eb0d18 - sVar28;
  sVar38 = _UNK_180eb0d1a - sVar30;
  sVar39 = _UNK_180eb0d1c - sVar31;
  sVar40 = _UNK_180eb0d1e - sVar32;
  lVar27 = 8;
  do {
    uVar1 = *param_1;
    uVar2 = *param_3;
    param_1 = (ulonglong *)((longlong)param_1 + param_2);
    auVar4._8_6_ = 0;
    auVar4._0_8_ = uVar1;
    auVar4[0xe] = (char)(uVar1 >> 0x38);
    auVar6._8_4_ = 0;
    auVar6._0_8_ = uVar1;
    auVar6[0xc] = (char)(uVar1 >> 0x30);
    auVar6._13_2_ = auVar4._13_2_;
    auVar8._8_4_ = 0;
    auVar8._0_8_ = uVar1;
    auVar8._12_3_ = auVar6._12_3_;
    auVar10._8_2_ = 0;
    auVar10._0_8_ = uVar1;
    auVar10[10] = (char)(uVar1 >> 0x28);
    auVar10._11_4_ = auVar8._11_4_;
    auVar12._8_2_ = 0;
    auVar12._0_8_ = uVar1;
    auVar12._10_5_ = auVar10._10_5_;
    auVar14[8] = (char)(uVar1 >> 0x20);
    auVar14._0_8_ = uVar1;
    auVar14._9_6_ = auVar12._9_6_;
    auVar16._7_8_ = 0;
    auVar16._0_7_ = auVar14._8_7_;
    Var17 = CONCAT81(SUB158(auVar16 << 0x40,7),(char)(uVar1 >> 0x18));
    auVar23._9_6_ = 0;
    auVar23._0_9_ = Var17;
    auVar18._1_10_ = SUB1510(auVar23 << 0x30,5);
    auVar18[0] = (char)(uVar1 >> 0x10);
    auVar24._11_4_ = 0;
    auVar24._0_11_ = auVar18;
    auVar19._1_12_ = SUB1512(auVar24 << 0x20,3);
    auVar19[0] = (char)(uVar1 >> 8);
    auVar3._8_6_ = 0;
    auVar3._0_8_ = uVar2;
    auVar3[0xe] = (char)(uVar2 >> 0x38);
    auVar5._8_4_ = 0;
    auVar5._0_8_ = uVar2;
    auVar5[0xc] = (char)(uVar2 >> 0x30);
    auVar5._13_2_ = auVar3._13_2_;
    auVar7._8_4_ = 0;
    auVar7._0_8_ = uVar2;
    auVar7._12_3_ = auVar5._12_3_;
    auVar9._8_2_ = 0;
    auVar9._0_8_ = uVar2;
    auVar9[10] = (char)(uVar2 >> 0x28);
    auVar9._11_4_ = auVar7._11_4_;
    auVar11._8_2_ = 0;
    auVar11._0_8_ = uVar2;
    auVar11._10_5_ = auVar9._10_5_;
    auVar13[8] = (char)(uVar2 >> 0x20);
    auVar13._0_8_ = uVar2;
    auVar13._9_6_ = auVar11._9_6_;
    auVar20._7_8_ = 0;
    auVar20._0_7_ = auVar13._8_7_;
    Var21 = CONCAT81(SUB158(auVar20 << 0x40,7),(char)(uVar2 >> 0x18));
    auVar25._9_6_ = 0;
    auVar25._0_9_ = Var21;
    auVar22._1_10_ = SUB1510(auVar25 << 0x30,5);
    auVar22[0] = (char)(uVar2 >> 0x10);
    auVar26._11_4_ = 0;
    auVar26._0_11_ = auVar22;
    auVar15[2] = (char)(uVar2 >> 8);
    auVar15._0_2_ = (ushort)uVar2;
    auVar15._3_12_ = SUB1512(auVar26 << 0x20,3);
    uVar41 = (ushort)((ushort)(byte)uVar1 * sVar28 + ((ushort)uVar2 & 0xff) * sVar33 +
                     _DAT_180eb0d20) >> 4;
    uVar42 = (ushort)(auVar19._0_2_ * sVar30 + auVar15._2_2_ * sVar34 + _UNK_180eb0d22) >> 4;
    uVar43 = (ushort)(auVar18._0_2_ * sVar31 + auVar22._0_2_ * sVar35 + _UNK_180eb0d24) >> 4;
    uVar44 = (ushort)((short)Var17 * sVar32 + (short)Var21 * sVar36 + _UNK_180eb0d26) >> 4;
    uVar45 = (ushort)(auVar14._8_2_ * sVar28 + auVar13._8_2_ * sVar37 + _UNK_180eb0d28) >> 4;
    uVar46 = (ushort)(auVar10._10_2_ * sVar30 + auVar9._10_2_ * sVar38 + _UNK_180eb0d2a) >> 4;
    uVar47 = (ushort)(auVar6._12_2_ * sVar31 + auVar5._12_2_ * sVar39 + _UNK_180eb0d2c) >> 4;
    uVar48 = (ushort)((auVar4._13_2_ >> 8) * sVar32 + (auVar3._13_2_ >> 8) * sVar40 + _UNK_180eb0d2e
                     ) >> 4;
    *param_3 = CONCAT17((uVar48 != 0) * (uVar48 < 0x100) * (char)uVar48 - (0xff < uVar48),
                        CONCAT16((uVar47 != 0) * (uVar47 < 0x100) * (char)uVar47 - (0xff < uVar47),
                                 CONCAT15((uVar46 != 0) * (uVar46 < 0x100) * (char)uVar46 -
                                          (0xff < uVar46),
                                          CONCAT14((uVar45 != 0) * (uVar45 < 0x100) * (char)uVar45 -
                                                   (0xff < uVar45),
                                                   CONCAT13((uVar44 != 0) * (uVar44 < 0x100) *
                                                            (char)uVar44 - (0xff < uVar44),
                                                            CONCAT12((uVar43 != 0) *
                                                                     (uVar43 < 0x100) * (char)uVar43
                                                                     - (0xff < uVar43),
                                                                     CONCAT11((uVar42 != 0) *
                                                                              (uVar42 < 0x100) *
                                                                              (char)uVar42 -
                                                                              (0xff < uVar42),
                                                                              (uVar41 != 0) *
                                                                              (uVar41 < 0x100) *
                                                                              (char)uVar41 -
                                                                              (0xff < uVar41))))))))
    ;
    param_3 = (ulonglong *)((longlong)param_3 + param_4);
    lVar27 = lVar27 + -1;
  } while (lVar27 != 0);
  return;
}



