/* Subsystem: codec_transform — grouped by name-prefix + call-graph affinity. */

/* inverse_transform_8point @ 0x18001c560 */

void inverse_transform_8point(short *param_1,undefined2 *param_2)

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
  short sVar17;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  undefined1 auVar18 [16];
  undefined1 auVar26 [16];
  
  sVar1 = *param_1 + param_1[0xc];
  sVar2 = param_1[1] + param_1[0xd];
  sVar3 = param_1[2] + param_1[0xe];
  sVar4 = param_1[3] + param_1[0xf];
  sVar5 = param_1[4] + param_1[8];
  sVar6 = param_1[5] + param_1[9];
  sVar7 = param_1[6] + param_1[10];
  sVar8 = param_1[7] + param_1[0xb];
  sVar9 = *param_1 - param_1[0xc];
  sVar10 = param_1[1] - param_1[0xd];
  sVar11 = param_1[2] - param_1[0xe];
  sVar12 = param_1[3] - param_1[0xf];
  sVar13 = param_1[4] - param_1[8];
  sVar14 = param_1[5] - param_1[9];
  sVar15 = param_1[6] - param_1[10];
  sVar16 = param_1[7] - param_1[0xb];
  sVar17 = sVar5 + sVar1;
  sVar19 = sVar6 + sVar2;
  sVar20 = sVar7 + sVar3;
  sVar21 = sVar8 + sVar4;
  sVar22 = sVar13 + sVar9;
  sVar23 = sVar14 + sVar10;
  sVar24 = sVar15 + sVar11;
  sVar25 = sVar16 + sVar12;
  sVar1 = sVar1 - sVar5;
  sVar2 = sVar2 - sVar6;
  sVar3 = sVar3 - sVar7;
  sVar4 = sVar4 - sVar8;
  sVar9 = sVar9 - sVar13;
  sVar10 = sVar10 - sVar14;
  sVar11 = sVar11 - sVar15;
  sVar12 = sVar12 - sVar16;
  sVar5 = sVar17 + sVar21;
  sVar6 = sVar22 + sVar25;
  sVar7 = sVar1 + sVar4;
  sVar8 = sVar9 + sVar12;
  sVar13 = sVar19 + sVar20;
  sVar14 = sVar23 + sVar24;
  sVar15 = sVar2 + sVar3;
  sVar16 = sVar10 + sVar11;
  sVar17 = sVar17 - sVar21;
  sVar22 = sVar22 - sVar25;
  sVar1 = sVar1 - sVar4;
  sVar9 = sVar9 - sVar12;
  sVar19 = sVar19 - sVar20;
  sVar23 = sVar23 - sVar24;
  sVar2 = sVar2 - sVar3;
  sVar10 = sVar10 - sVar11;
  auVar26._0_2_ = sVar13 + sVar5 + 3;
  auVar26._2_2_ = sVar14 + sVar6 + 3;
  auVar26._4_2_ = sVar15 + sVar7 + 3;
  auVar26._6_2_ = sVar16 + sVar8 + 3;
  auVar26._8_2_ = sVar19 + sVar17 + 3;
  auVar26._10_2_ = sVar23 + sVar22 + 3;
  auVar26._12_2_ = sVar2 + sVar1 + 3;
  auVar26._14_2_ = sVar10 + sVar9 + 3;
  auVar18._0_2_ = (sVar5 - sVar13) + 3;
  auVar18._2_2_ = (sVar6 - sVar14) + 3;
  auVar18._4_2_ = (sVar7 - sVar15) + 3;
  auVar18._6_2_ = (sVar8 - sVar16) + 3;
  auVar18._8_2_ = (sVar17 - sVar19) + 3;
  auVar18._10_2_ = (sVar22 - sVar23) + 3;
  auVar18._12_2_ = (sVar1 - sVar2) + 3;
  auVar18._14_2_ = (sVar9 - sVar10) + 3;
  auVar26 = psraw(auVar26,3);
  auVar18 = psraw(auVar18,3);
  *param_2 = auVar26._0_2_;
  param_2[0x20] = auVar18._0_2_;
  param_2[0x40] = auVar26._2_2_;
  param_2[0x60] = auVar18._2_2_;
  param_2[0x80] = auVar26._4_2_;
  param_2[0xa0] = auVar18._4_2_;
  param_2[0xc0] = auVar26._6_2_;
  param_2[0xe0] = auVar18._6_2_;
  param_2[0x10] = auVar26._8_2_;
  param_2[0x30] = auVar18._8_2_;
  param_2[0x50] = auVar26._10_2_;
  param_2[0x70] = auVar18._10_2_;
  param_2[0x90] = auVar26._12_2_;
  param_2[0xb0] = auVar18._12_2_;
  param_2[0xd0] = auVar26._14_2_;
  param_2[0xf0] = auVar18._14_2_;
  return;
}



