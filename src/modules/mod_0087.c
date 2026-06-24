/*
 * Module: mod_0087
 * Purpose: SIMD-accelerated image/video processing primitives and the PhysX
 *          Visual Debugger (PVD) runtime. The first half implements block
 *          distortion metrics (sum-of-squared-differences), rate-distortion
 *          cost helpers for motion estimation, and a VP8/VP9-style boolean
 *          decoder/frame parser (referencing "bool decoder", "frame sync
 *          code", "MFQE framebuffer", "partition"). The second half
 *          implements the PhysX PVD connection, profile-zone/memory/render
 *          event streams, and metadata provider registration.
 *
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          SIMD intrinsics appear as CONCAT/pmaddwd byte shuffles on XMM
 *          registers. PhysX paths reference the PhysX 4.1 PVD sources.
 */
/* Module 87: address range 0x180793ca0 .. 0x1807a92d0 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

// Computes sum-of-squared-differences and sum-of-differences for two 16x16
// byte blocks (16 iterations of 16-byte rows) using SSE pmaddwd, writing the
// 32-bit squared-accumulators to *param_5 and 16-bit diff-accumulators to *param_6.
/* FUN_180793ca0 @ 0x180793ca0 */

void ssd_16x16_block_accumulate(undefined1 (*param_1) [16],int param_2,undefined1 (*param_3) [16],int param_4,
                  int *param_5,int *param_6)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [14];
  undefined1 auVar4 [12];
  unkbyte10 Var5;
  undefined1 auVar6 [14];
  undefined1 auVar7 [12];
  unkbyte10 Var8;
  longlong lVar9;
  undefined1 auVar10 [16];
  short sVar17;
  undefined1 auVar24 [16];
  undefined1 auVar31 [16];
  short sVar32;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 in_XMM4_Ba;
  undefined1 in_XMM4_Bb;
  undefined1 uVar41;
  undefined1 in_XMM4_Bc;
  undefined1 uVar42;
  undefined1 in_XMM4_Bd;
  undefined1 uVar43;
  undefined1 in_XMM4_Be;
  undefined1 uVar44;
  undefined1 in_XMM4_Bf;
  undefined1 uVar45;
  undefined1 in_XMM4_Bg;
  undefined1 uVar46;
  undefined1 in_XMM4_Bh;
  undefined1 uVar47;
  undefined1 in_XMM4_Bi;
  undefined1 uVar48;
  undefined1 in_XMM4_Bj;
  undefined1 uVar49;
  undefined1 in_XMM4_Bk;
  undefined1 uVar50;
  undefined1 in_XMM4_Bl;
  undefined1 uVar51;
  undefined1 in_XMM4_Bm;
  undefined1 uVar52;
  undefined1 in_XMM4_Bn;
  undefined1 uVar53;
  undefined1 in_XMM4_Bo;
  undefined1 uVar54;
  undefined1 in_XMM4_Bp;
  undefined1 uVar55;
  short sVar57;
  short sVar58;
  short sVar59;
  short sVar60;
  short sVar61;
  undefined1 auVar56 [16];
  int iVar63;
  int iVar64;
  int iVar65;
  undefined1 auVar62 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined4 uVar18;
  undefined6 uVar19;
  undefined8 uVar20;
  undefined1 auVar21 [12];
  undefined1 auVar22 [14];
  undefined1 auVar23 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined4 uVar33;
  undefined6 uVar34;
  undefined8 uVar35;
  undefined1 auVar36 [12];
  undefined1 auVar37 [14];
  undefined1 auVar38 [16];
  
  uVar1 = CONCAT13(in_XMM4_Bd,CONCAT12(in_XMM4_Bc,CONCAT11(in_XMM4_Bb,in_XMM4_Ba))) ^
          CONCAT13(in_XMM4_Bd,CONCAT12(in_XMM4_Bc,CONCAT11(in_XMM4_Bb,in_XMM4_Ba)));
  uVar41 = (undefined1)(uVar1 >> 8);
  uVar42 = (undefined1)(uVar1 >> 0x10);
  uVar43 = (undefined1)(uVar1 >> 0x18);
  uVar2 = CONCAT13(in_XMM4_Bh,CONCAT12(in_XMM4_Bg,CONCAT11(in_XMM4_Bf,in_XMM4_Be))) ^
          CONCAT13(in_XMM4_Bh,CONCAT12(in_XMM4_Bg,CONCAT11(in_XMM4_Bf,in_XMM4_Be)));
  uVar44 = (undefined1)uVar2;
  uVar45 = (undefined1)(uVar2 >> 8);
  uVar46 = (undefined1)(uVar2 >> 0x10);
  uVar47 = (undefined1)(uVar2 >> 0x18);
  uVar2 = CONCAT13(in_XMM4_Bl,CONCAT12(in_XMM4_Bk,CONCAT11(in_XMM4_Bj,in_XMM4_Bi))) ^
          CONCAT13(in_XMM4_Bl,CONCAT12(in_XMM4_Bk,CONCAT11(in_XMM4_Bj,in_XMM4_Bi)));
  uVar48 = (undefined1)uVar2;
  uVar49 = (undefined1)(uVar2 >> 8);
  uVar50 = (undefined1)(uVar2 >> 0x10);
  uVar51 = (undefined1)(uVar2 >> 0x18);
  uVar2 = CONCAT13(in_XMM4_Bp,CONCAT12(in_XMM4_Bo,CONCAT11(in_XMM4_Bn,in_XMM4_Bm))) ^
          CONCAT13(in_XMM4_Bp,CONCAT12(in_XMM4_Bo,CONCAT11(in_XMM4_Bn,in_XMM4_Bm)));
  uVar52 = (undefined1)uVar2;
  uVar53 = (undefined1)(uVar2 >> 8);
  uVar54 = (undefined1)(uVar2 >> 0x10);
  uVar55 = (undefined1)(uVar2 >> 0x18);
  auVar56[4] = uVar44;
  auVar56._0_4_ = uVar1;
  auVar56[5] = uVar45;
  auVar56[6] = uVar46;
  auVar56[7] = uVar47;
  auVar56[8] = uVar48;
  auVar56[9] = uVar49;
  auVar56[10] = uVar50;
  auVar56[0xb] = uVar51;
  auVar56[0xc] = uVar52;
  auVar56[0xd] = uVar53;
  auVar56[0xe] = uVar54;
  auVar56[0xf] = uVar55;
  auVar62[4] = uVar44;
  auVar62._0_4_ = uVar1;
  auVar62[5] = uVar45;
  auVar62[6] = uVar46;
  auVar62[7] = uVar47;
  auVar62[8] = uVar48;
  auVar62[9] = uVar49;
  auVar62[10] = uVar50;
  auVar62[0xb] = uVar51;
  auVar62[0xc] = uVar52;
  auVar62[0xd] = uVar53;
  auVar62[0xe] = uVar54;
  auVar62[0xf] = uVar55;
  lVar9 = 0x10;
  do {
    auVar40 = *param_1;
    param_1 = (undefined1 (*) [16])(*param_1 + param_2);
    auVar31 = *param_3;
    param_3 = (undefined1 (*) [16])(*param_3 + param_4);
    sVar32 = CONCAT11(uVar48,auVar40[8]);
    uVar33 = CONCAT13(uVar49,CONCAT12(auVar40[9],sVar32));
    uVar34 = CONCAT15(uVar50,CONCAT14(auVar40[10],uVar33));
    uVar35 = CONCAT17(uVar51,CONCAT16(auVar40[0xb],uVar34));
    auVar36._0_10_ = CONCAT19(uVar52,CONCAT18(auVar40[0xc],uVar35));
    auVar36[10] = auVar40[0xd];
    auVar36[0xb] = uVar53;
    auVar37[0xc] = auVar40[0xe];
    auVar37._0_12_ = auVar36;
    auVar37[0xd] = uVar54;
    auVar38[0xe] = auVar40[0xf];
    auVar38._0_14_ = auVar37;
    auVar38[0xf] = uVar55;
    auVar30._0_14_ = auVar40._0_14_;
    auVar30[0xe] = auVar40[7];
    auVar30[0xf] = uVar47;
    auVar29._14_2_ = auVar30._14_2_;
    auVar29._0_13_ = auVar40._0_13_;
    auVar29[0xd] = uVar46;
    auVar28._13_3_ = auVar29._13_3_;
    auVar28._0_12_ = auVar40._0_12_;
    auVar28[0xc] = auVar40[6];
    auVar27._12_4_ = auVar28._12_4_;
    auVar27._0_11_ = auVar40._0_11_;
    auVar27[0xb] = uVar45;
    auVar26._11_5_ = auVar27._11_5_;
    auVar26._0_10_ = auVar40._0_10_;
    auVar26[10] = auVar40[5];
    auVar25._10_6_ = auVar26._10_6_;
    auVar25._0_9_ = auVar40._0_9_;
    auVar25[9] = uVar44;
    auVar24._9_7_ = auVar25._9_7_;
    auVar24._0_8_ = auVar40._0_8_;
    auVar24[8] = auVar40[4];
    Var5 = CONCAT91(CONCAT81(auVar24._8_8_,uVar43),auVar40[3]);
    auVar4._2_10_ = Var5;
    auVar4[1] = uVar42;
    auVar4[0] = auVar40[2];
    auVar3._2_12_ = auVar4;
    auVar3[1] = uVar41;
    auVar3[0] = auVar40[1];
    auVar16._0_14_ = auVar31._0_14_;
    auVar16[0xe] = auVar31[7];
    auVar16[0xf] = uVar47;
    auVar15._14_2_ = auVar16._14_2_;
    auVar15._0_13_ = auVar31._0_13_;
    auVar15[0xd] = uVar46;
    auVar14._13_3_ = auVar15._13_3_;
    auVar14._0_12_ = auVar31._0_12_;
    auVar14[0xc] = auVar31[6];
    auVar13._12_4_ = auVar14._12_4_;
    auVar13._0_11_ = auVar31._0_11_;
    auVar13[0xb] = uVar45;
    auVar12._11_5_ = auVar13._11_5_;
    auVar12._0_10_ = auVar31._0_10_;
    auVar12[10] = auVar31[5];
    auVar11._10_6_ = auVar12._10_6_;
    auVar11._0_9_ = auVar31._0_9_;
    auVar11[9] = uVar44;
    auVar10._9_7_ = auVar11._9_7_;
    auVar10._0_8_ = auVar31._0_8_;
    auVar10[8] = auVar31[4];
    Var8 = CONCAT91(CONCAT81(auVar10._8_8_,uVar43),auVar31[3]);
    auVar7._2_10_ = Var8;
    auVar7[1] = uVar42;
    auVar7[0] = auVar31[2];
    auVar6._2_12_ = auVar7;
    auVar6[1] = uVar41;
    auVar6[0] = auVar31[1];
    sVar17 = CONCAT11(uVar48,auVar31[8]);
    uVar18 = CONCAT13(uVar49,CONCAT12(auVar31[9],sVar17));
    uVar19 = CONCAT15(uVar50,CONCAT14(auVar31[10],uVar18));
    uVar20 = CONCAT17(uVar51,CONCAT16(auVar31[0xb],uVar19));
    auVar21._0_10_ = CONCAT19(uVar52,CONCAT18(auVar31[0xc],uVar20));
    auVar21[10] = auVar31[0xd];
    auVar21[0xb] = uVar53;
    auVar22[0xc] = auVar31[0xe];
    auVar22._0_12_ = auVar21;
    auVar22[0xd] = uVar54;
    auVar23[0xe] = auVar31[0xf];
    auVar23._0_14_ = auVar22;
    auVar23[0xf] = uVar55;
    auVar40._0_2_ = CONCAT11((char)uVar1,auVar40[0]) - CONCAT11((char)uVar1,auVar31[0]);
    auVar40._2_2_ = auVar3._0_2_ - auVar6._0_2_;
    auVar40._4_2_ = auVar4._0_2_ - auVar7._0_2_;
    auVar40._6_2_ = (short)Var5 - (short)Var8;
    auVar40._8_2_ = auVar24._8_2_ - auVar10._8_2_;
    auVar40._10_2_ = auVar26._10_2_ - auVar12._10_2_;
    auVar40._12_2_ = auVar28._12_2_ - auVar14._12_2_;
    auVar40._14_2_ = auVar29._14_2_ - auVar15._14_2_;
    auVar39._0_2_ = sVar32 - sVar17;
    auVar39._2_2_ = (short)((uint)uVar33 >> 0x10) - (short)((uint)uVar18 >> 0x10);
    auVar39._4_2_ = (short)((uint6)uVar34 >> 0x20) - (short)((uint6)uVar19 >> 0x20);
    auVar39._6_2_ = (short)((ulonglong)uVar35 >> 0x30) - (short)((ulonglong)uVar20 >> 0x30);
    auVar39._8_2_ =
         (short)((unkuint10)auVar36._0_10_ >> 0x40) - (short)((unkuint10)auVar21._0_10_ >> 0x40);
    auVar39._10_2_ = auVar36._10_2_ - auVar21._10_2_;
    auVar39._12_2_ = auVar37._12_2_ - auVar22._12_2_;
    auVar39._14_2_ = auVar38._14_2_ - auVar23._14_2_;
    auVar31 = pmaddwd(auVar40,auVar40);
    sVar17 = auVar56._2_2_;
    sVar32 = auVar56._4_2_;
    sVar57 = auVar56._6_2_;
    sVar58 = auVar56._8_2_;
    sVar59 = auVar56._10_2_;
    sVar60 = auVar56._12_2_;
    sVar61 = auVar56._14_2_;
    auVar56._0_2_ = auVar40._0_2_ + auVar56._0_2_ + auVar39._0_2_;
    auVar56._2_2_ = auVar40._2_2_ + sVar17 + auVar39._2_2_;
    auVar56._4_2_ = auVar40._4_2_ + sVar32 + auVar39._4_2_;
    auVar56._6_2_ = auVar40._6_2_ + sVar57 + auVar39._6_2_;
    auVar56._8_2_ = auVar40._8_2_ + sVar58 + auVar39._8_2_;
    auVar56._10_2_ = auVar40._10_2_ + sVar59 + auVar39._10_2_;
    auVar56._12_2_ = auVar40._12_2_ + sVar60 + auVar39._12_2_;
    auVar56._14_2_ = auVar40._14_2_ + sVar61 + auVar39._14_2_;
    auVar40 = pmaddwd(auVar39,auVar39);
    iVar63 = auVar62._4_4_;
    iVar64 = auVar62._8_4_;
    iVar65 = auVar62._12_4_;
    auVar62._0_4_ = auVar31._0_4_ + auVar62._0_4_ + auVar40._0_4_;
    auVar62._4_4_ = auVar31._4_4_ + iVar63 + auVar40._4_4_;
    auVar62._8_4_ = auVar31._8_4_ + iVar64 + auVar40._8_4_;
    auVar62._12_4_ = auVar31._12_4_ + iVar65 + auVar40._12_4_;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  *param_6 = (int)(short)(auVar56._14_2_ + auVar56._6_2_ + auVar56._10_2_ + auVar56._2_2_) +
             (int)(short)(auVar56._12_2_ + auVar56._4_2_ + auVar56._8_2_ + auVar56._0_2_);
  *param_5 = auVar62._12_4_ + auVar62._4_4_ + auVar62._8_4_ + auVar62._0_4_;
  return;
}




// Computes sum-of-squared-differences and sum-of-differences for two small
// blocks (4 iterations over 8-byte rows, processing three reference pointers)
// using SSE pmaddwd, writing 32-bit squared-accumulators to *param_5 and
// 16-bit diff-accumulators to *param_6.
/* FUN_180793d80 @ 0x180793d80 */

void ssd_block_accumulate_4row(ulonglong *param_1,int param_2,ulonglong *param_3,int param_4,int *param_5,
                  int *param_6)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [14];
  undefined1 auVar7 [12];
  unkbyte10 Var8;
  undefined1 auVar9 [14];
  undefined1 auVar10 [12];
  unkbyte10 Var11;
  undefined1 auVar12 [14];
  undefined1 auVar13 [12];
  undefined1 auVar14 [14];
  undefined1 auVar15 [12];
  longlong lVar16;
  undefined1 auVar17 [16];
  undefined1 auVar22 [16];
  undefined1 auVar29 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 in_XMM3_Ba;
  undefined1 uVar47;
  undefined1 in_XMM3_Bb;
  undefined1 uVar48;
  undefined1 in_XMM3_Bc;
  undefined1 uVar49;
  undefined1 in_XMM3_Bd;
  undefined1 uVar50;
  undefined1 in_XMM3_Be;
  undefined1 uVar51;
  undefined1 in_XMM3_Bf;
  undefined1 uVar52;
  undefined1 in_XMM3_Bg;
  undefined1 uVar53;
  undefined1 in_XMM3_Bh;
  undefined1 uVar54;
  short sVar56;
  short sVar57;
  short sVar58;
  short sVar59;
  short sVar60;
  short sVar61;
  short sVar62;
  undefined1 auVar55 [16];
  int iVar64;
  int iVar65;
  int iVar66;
  undefined1 auVar63 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  
  uVar4 = CONCAT13(in_XMM3_Bd,CONCAT12(in_XMM3_Bc,CONCAT11(in_XMM3_Bb,in_XMM3_Ba))) ^
          CONCAT13(in_XMM3_Bd,CONCAT12(in_XMM3_Bc,CONCAT11(in_XMM3_Bb,in_XMM3_Ba)));
  uVar47 = (undefined1)uVar4;
  uVar48 = (undefined1)(uVar4 >> 8);
  uVar49 = (undefined1)(uVar4 >> 0x10);
  uVar50 = (undefined1)(uVar4 >> 0x18);
  uVar5 = CONCAT13(in_XMM3_Bh,CONCAT12(in_XMM3_Bg,CONCAT11(in_XMM3_Bf,in_XMM3_Be))) ^
          CONCAT13(in_XMM3_Bh,CONCAT12(in_XMM3_Bg,CONCAT11(in_XMM3_Bf,in_XMM3_Be)));
  uVar51 = (undefined1)uVar5;
  uVar52 = (undefined1)(uVar5 >> 8);
  uVar53 = (undefined1)(uVar5 >> 0x10);
  uVar54 = (undefined1)(uVar5 >> 0x18);
  auVar55[4] = uVar51;
  auVar55._0_4_ = uVar4;
  auVar55[5] = uVar52;
  auVar55[6] = uVar53;
  auVar55[7] = uVar54;
  auVar55._8_8_ = 0;
  auVar63[4] = uVar51;
  auVar63._0_4_ = uVar4;
  auVar63[5] = uVar52;
  auVar63[6] = uVar53;
  auVar63[7] = uVar54;
  auVar63._8_8_ = 0;
  lVar16 = 4;
  do {
    uVar1 = *param_1;
    uVar2 = *param_3;
    uVar3 = *(ulonglong *)((longlong)param_2 + (longlong)param_1);
    param_1 = (ulonglong *)((longlong)param_1 + (longlong)(param_2 * 2));
    auVar21._8_6_ = 0;
    auVar21._0_8_ = uVar2;
    auVar21[0xe] = (char)(uVar2 >> 0x38);
    auVar21[0xf] = uVar54;
    auVar20._14_2_ = auVar21._14_2_;
    auVar20._8_5_ = 0;
    auVar20._0_8_ = uVar2;
    auVar20[0xd] = uVar53;
    auVar19._13_3_ = auVar20._13_3_;
    auVar19._8_4_ = 0;
    auVar19._0_8_ = uVar2;
    auVar19[0xc] = (char)(uVar2 >> 0x30);
    auVar18._12_4_ = auVar19._12_4_;
    auVar18._8_3_ = 0;
    auVar18._0_8_ = uVar2;
    auVar18[0xb] = uVar52;
    auVar17._11_5_ = auVar18._11_5_;
    auVar17._8_2_ = 0;
    auVar17._0_8_ = uVar2;
    auVar17[10] = (char)(uVar2 >> 0x28);
    auVar46._10_6_ = auVar17._10_6_;
    auVar46[8] = 0;
    auVar46._0_8_ = uVar2;
    auVar46[9] = uVar51;
    auVar37._9_7_ = auVar46._9_7_;
    auVar37[8] = (char)(uVar2 >> 0x20);
    auVar37._0_8_ = uVar2;
    Var8 = CONCAT91(CONCAT81(auVar37._8_8_,uVar50),(char)(uVar2 >> 0x18));
    auVar7._2_10_ = Var8;
    auVar7[1] = uVar49;
    auVar7[0] = (char)(uVar2 >> 0x10);
    auVar6._2_12_ = auVar7;
    auVar6[1] = uVar48;
    auVar6[0] = (char)(uVar2 >> 8);
    auVar44._8_6_ = 0;
    auVar44._0_8_ = uVar1;
    auVar44[0xe] = (char)(uVar1 >> 0x38);
    auVar44[0xf] = uVar54;
    auVar43._14_2_ = auVar44._14_2_;
    auVar43._8_5_ = 0;
    auVar43._0_8_ = uVar1;
    auVar43[0xd] = uVar53;
    auVar42._13_3_ = auVar43._13_3_;
    auVar42._8_4_ = 0;
    auVar42._0_8_ = uVar1;
    auVar42[0xc] = (char)(uVar1 >> 0x30);
    auVar41._12_4_ = auVar42._12_4_;
    auVar41._8_3_ = 0;
    auVar41._0_8_ = uVar1;
    auVar41[0xb] = uVar52;
    auVar40._11_5_ = auVar41._11_5_;
    auVar40._8_2_ = 0;
    auVar40._0_8_ = uVar1;
    auVar40[10] = (char)(uVar1 >> 0x28);
    auVar39._10_6_ = auVar40._10_6_;
    auVar39[8] = 0;
    auVar39._0_8_ = uVar1;
    auVar39[9] = uVar51;
    auVar38._9_7_ = auVar39._9_7_;
    auVar38[8] = (char)(uVar1 >> 0x20);
    auVar38._0_8_ = uVar1;
    Var11 = CONCAT91(CONCAT81(auVar38._8_8_,uVar50),(char)(uVar1 >> 0x18));
    auVar10._2_10_ = Var11;
    auVar10[1] = uVar49;
    auVar10[0] = (char)(uVar1 >> 0x10);
    auVar9._2_12_ = auVar10;
    auVar9[1] = uVar48;
    auVar9[0] = (char)(uVar1 >> 8);
    auVar45._0_2_ = CONCAT11(uVar47,(char)uVar1) - CONCAT11(uVar47,(char)uVar2);
    auVar45._2_2_ = auVar9._0_2_ - auVar6._0_2_;
    auVar45._4_2_ = auVar10._0_2_ - auVar7._0_2_;
    auVar45._6_2_ = (short)Var11 - (short)Var8;
    auVar45._8_2_ = auVar38._8_2_ - auVar37._8_2_;
    auVar45._10_2_ = auVar40._10_2_ - auVar17._10_2_;
    auVar45._12_2_ = auVar42._12_2_ - auVar19._12_2_;
    auVar45._14_2_ = auVar43._14_2_ - auVar20._14_2_;
    auVar35._8_6_ = 0;
    auVar35._0_8_ = uVar3;
    auVar35[0xe] = (char)(uVar3 >> 0x38);
    auVar35[0xf] = uVar54;
    auVar34._14_2_ = auVar35._14_2_;
    auVar34._8_5_ = 0;
    auVar34._0_8_ = uVar3;
    auVar34[0xd] = uVar53;
    auVar33._13_3_ = auVar34._13_3_;
    auVar33._8_4_ = 0;
    auVar33._0_8_ = uVar3;
    auVar33[0xc] = (char)(uVar3 >> 0x30);
    auVar32._12_4_ = auVar33._12_4_;
    auVar32._8_3_ = 0;
    auVar32._0_8_ = uVar3;
    auVar32[0xb] = uVar52;
    auVar31._11_5_ = auVar32._11_5_;
    auVar31._8_2_ = 0;
    auVar31._0_8_ = uVar3;
    auVar31[10] = (char)(uVar3 >> 0x28);
    auVar30._10_6_ = auVar31._10_6_;
    auVar30[8] = 0;
    auVar30._0_8_ = uVar3;
    auVar30[9] = uVar51;
    auVar29._9_7_ = auVar30._9_7_;
    auVar29[8] = (char)(uVar3 >> 0x20);
    auVar29._0_8_ = uVar3;
    Var8 = CONCAT91(CONCAT81(auVar29._8_8_,uVar50),(char)(uVar3 >> 0x18));
    auVar13._2_10_ = Var8;
    auVar13[1] = uVar49;
    auVar13[0] = (char)(uVar3 >> 0x10);
    auVar12._2_12_ = auVar13;
    auVar12[1] = uVar48;
    auVar12[0] = (char)(uVar3 >> 8);
    uVar1 = *(ulonglong *)((longlong)param_4 + (longlong)param_3);
    param_3 = (ulonglong *)((longlong)param_3 + (longlong)(param_4 * 2));
    auVar28._8_6_ = 0;
    auVar28._0_8_ = uVar1;
    auVar28[0xe] = (char)(uVar1 >> 0x38);
    auVar28[0xf] = uVar54;
    auVar27._14_2_ = auVar28._14_2_;
    auVar27._8_5_ = 0;
    auVar27._0_8_ = uVar1;
    auVar27[0xd] = uVar53;
    auVar26._13_3_ = auVar27._13_3_;
    auVar26._8_4_ = 0;
    auVar26._0_8_ = uVar1;
    auVar26[0xc] = (char)(uVar1 >> 0x30);
    auVar25._12_4_ = auVar26._12_4_;
    auVar25._8_3_ = 0;
    auVar25._0_8_ = uVar1;
    auVar25[0xb] = uVar52;
    auVar24._11_5_ = auVar25._11_5_;
    auVar24._8_2_ = 0;
    auVar24._0_8_ = uVar1;
    auVar24[10] = (char)(uVar1 >> 0x28);
    auVar23._10_6_ = auVar24._10_6_;
    auVar23[8] = 0;
    auVar23._0_8_ = uVar1;
    auVar23[9] = uVar51;
    auVar22._9_7_ = auVar23._9_7_;
    auVar22[8] = (char)(uVar1 >> 0x20);
    auVar22._0_8_ = uVar1;
    Var11 = CONCAT91(CONCAT81(auVar22._8_8_,uVar50),(char)(uVar1 >> 0x18));
    auVar15._2_10_ = Var11;
    auVar15[1] = uVar49;
    auVar15[0] = (char)(uVar1 >> 0x10);
    auVar14._2_12_ = auVar15;
    auVar14[1] = uVar48;
    auVar14[0] = (char)(uVar1 >> 8);
    auVar36._0_2_ = CONCAT11(uVar47,(char)uVar3) - CONCAT11(uVar47,(char)uVar1);
    auVar36._2_2_ = auVar12._0_2_ - auVar14._0_2_;
    auVar36._4_2_ = auVar13._0_2_ - auVar15._0_2_;
    auVar36._6_2_ = (short)Var8 - (short)Var11;
    auVar36._8_2_ = auVar29._8_2_ - auVar22._8_2_;
    auVar36._10_2_ = auVar31._10_2_ - auVar24._10_2_;
    auVar36._12_2_ = auVar33._12_2_ - auVar26._12_2_;
    auVar36._14_2_ = auVar34._14_2_ - auVar27._14_2_;
    auVar46 = pmaddwd(auVar45,auVar45);
    sVar56 = auVar55._2_2_;
    sVar57 = auVar55._4_2_;
    sVar58 = auVar55._6_2_;
    sVar59 = auVar55._8_2_;
    sVar60 = auVar55._10_2_;
    sVar61 = auVar55._12_2_;
    sVar62 = auVar55._14_2_;
    auVar55._0_2_ = auVar45._0_2_ + auVar55._0_2_ + auVar36._0_2_;
    auVar55._2_2_ = auVar45._2_2_ + sVar56 + auVar36._2_2_;
    auVar55._4_2_ = auVar45._4_2_ + sVar57 + auVar36._4_2_;
    auVar55._6_2_ = auVar45._6_2_ + sVar58 + auVar36._6_2_;
    auVar55._8_2_ = auVar45._8_2_ + sVar59 + auVar36._8_2_;
    auVar55._10_2_ = auVar45._10_2_ + sVar60 + auVar36._10_2_;
    auVar55._12_2_ = auVar45._12_2_ + sVar61 + auVar36._12_2_;
    auVar55._14_2_ = auVar45._14_2_ + sVar62 + auVar36._14_2_;
    auVar37 = pmaddwd(auVar36,auVar36);
    iVar64 = auVar63._4_4_;
    iVar65 = auVar63._8_4_;
    iVar66 = auVar63._12_4_;
    auVar63._0_4_ = auVar46._0_4_ + auVar63._0_4_ + auVar37._0_4_;
    auVar63._4_4_ = auVar46._4_4_ + iVar64 + auVar37._4_4_;
    auVar63._8_4_ = auVar46._8_4_ + iVar65 + auVar37._8_4_;
    auVar63._12_4_ = auVar46._12_4_ + iVar66 + auVar37._12_4_;
    lVar16 = lVar16 + -1;
  } while (lVar16 != 0);
  *param_6 = (int)(short)(auVar55._14_2_ + auVar55._6_2_ + auVar55._10_2_ + auVar55._2_2_ +
                         auVar55._12_2_ + auVar55._4_2_ + auVar55._8_2_ + auVar55._0_2_);
  *param_5 = auVar63._12_4_ + auVar63._4_4_ + auVar63._8_4_ + auVar63._0_4_;
  return;
}




// Trivial wrapper that invokes ssd_block_accumulate_4row and returns an
// in_stack result word (artefact of Ghidra's parameter_180880e10 recovery).
/* FUN_180793e70 @ 0x180793e70 */

undefined4 ssd_block_accumulate_4row_wrapper(void)

{
  undefined4 *in_stack_00000028;
  
  ssd_16x16_block_accumulate();
  return *in_stack_00000028;
}




// RD cost for a 16x16 block via intra/SATD path: returns SSD - SATD^2/256.
/* FUN_180793ea0 @ 0x180793ea0 */

int rd_cost_16x16_intra_sse2(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7,undefined8 param_8)

{
  int iVar1;
  
  iVar1 = FUN_180025ec0(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,param_8,
                        0x10,0x10,&param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 8);
}




// RD cost for a 16x16 block via the alternate (bi-pred) SATD path.
/* FUN_180793f20 @ 0x180793f20 */

int rd_cost_16x16_bipred_mmx(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7,undefined8 param_8)

{
  int iVar1;
  
  iVar1 = FUN_180027b50(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,param_8,
                        0x10,0x10,&param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 8);
}




// RD cost for a 16x32 block via intra/SATD path (longlong result).
/* FUN_180793fa0 @ 0x180793fa0 */

longlong rd_cost_16x32_intra_sse2(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5,uint param_6,uint *param_7,undefined8 param_8)

{
  int iVar1;
  
  iVar1 = FUN_180025ec0(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)(int)param_6,
                        param_8,0x10,0x20,&param_6,0,0);
  *param_7 = param_6;
  return (ulonglong)param_6 - ((longlong)iVar1 * (longlong)iVar1 >> 9);
}




// RD cost for a 16x32 block via the alternate (bi-pred) SATD path (longlong).
/* FUN_180794020 @ 0x180794020 */

longlong rd_cost_16x32_bipred_mmx(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5,uint param_6,uint *param_7,undefined8 param_8)

{
  int iVar1;
  
  iVar1 = FUN_180027b50(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)(int)param_6,
                        param_8,0x10,0x20,&param_6,0,0);
  *param_7 = param_6;
  return (ulonglong)param_6 - ((longlong)iVar1 * (longlong)iVar1 >> 9);
}




// RD cost for a 16x8 block via intra/SATD path.
/* FUN_1807940a0 @ 0x1807940a0 */

int rd_cost_16x8_intra_sse2(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7,undefined8 param_8)

{
  int iVar1;
  
  iVar1 = FUN_180025ec0(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,param_8,
                        0x10,8,&param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 7);
}




// RD cost for a 16x8 block via the alternate (bi-pred) SATD path.
/* FUN_180794120 @ 0x180794120 */

int rd_cost_16x8_bipred_mmx(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7,undefined8 param_8)

{
  int iVar1;
  
  iVar1 = FUN_180027b50(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,param_8,
                        0x10,8,&param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 7);
}




// RD cost for a 32x16 block (two 16-wide halves summed) via intra/SATD path.
/* FUN_1807941a0 @ 0x1807941a0 */

longlong rd_cost_32x16_intra_sse2(longlong param_1,int param_2,ulonglong param_3,ulonglong param_4,
                      longlong param_5,int param_6,uint *param_7,longlong param_8)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int local_res10 [2];
  
  lVar1 = param_8;
  lVar4 = (longlong)param_6;
  iVar2 = FUN_180025ec0(param_1,(longlong)param_2,param_3,param_4,param_5,lVar4,param_8,0x20,0x10,
                        &param_6,0,0);
  iVar3 = FUN_180025ec0(param_1 + 0x10,(longlong)param_2,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x10,lVar4,lVar1 + 0x10,0x20,0x10,local_res10,0,0);
  *param_7 = param_6 + local_res10[0];
  return (ulonglong)(uint)(param_6 + local_res10[0]) -
         ((longlong)(iVar2 + iVar3) * (longlong)(iVar2 + iVar3) >> 9);
}




// RD cost for a 32x16 block (two 16-wide halves summed) via bi-pred SATD path.
/* FUN_1807942c0 @ 0x1807942c0 */

longlong rd_cost_32x16_bipred_mmx(longlong param_1,int param_2,ulonglong param_3,ulonglong param_4,
                      longlong param_5,int param_6,uint *param_7,longlong param_8)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int local_res10 [2];
  
  lVar1 = param_8;
  lVar4 = (longlong)param_6;
  iVar2 = FUN_180027b50(param_1,(longlong)param_2,param_3,param_4,param_5,lVar4,param_8,0x20,0x10,
                        &param_6,0,0);
  iVar3 = FUN_180027b50(param_1 + 0x10,(longlong)param_2,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x10,lVar4,lVar1 + 0x10,0x20,0x10,local_res10,0,0);
  *param_7 = param_6 + local_res10[0];
  return (ulonglong)(uint)(param_6 + local_res10[0]) -
         ((longlong)(iVar2 + iVar3) * (longlong)(iVar2 + iVar3) >> 9);
}




// RD cost for a 32x32 block (two 16-wide halves summed) via intra/SATD path.
/* FUN_1807943e0 @ 0x1807943e0 */

longlong rd_cost_32x32_intra_sse2(longlong param_1,int param_2,ulonglong param_3,ulonglong param_4,
                      longlong param_5,int param_6,uint *param_7,longlong param_8)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int local_res10 [2];
  
  lVar1 = param_8;
  lVar4 = (longlong)param_6;
  iVar2 = FUN_180025ec0(param_1,(longlong)param_2,param_3,param_4,param_5,lVar4,param_8,0x20,0x20,
                        &param_6,0,0);
  iVar3 = FUN_180025ec0(param_1 + 0x10,(longlong)param_2,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x10,lVar4,lVar1 + 0x10,0x20,0x20,local_res10,0,0);
  *param_7 = param_6 + local_res10[0];
  return (ulonglong)(uint)(param_6 + local_res10[0]) -
         ((longlong)(iVar2 + iVar3) * (longlong)(iVar2 + iVar3) >> 10);
}




// RD cost for a 32x32 block (two 16-wide halves summed) via bi-pred SATD path.
/* FUN_180794500 @ 0x180794500 */

longlong rd_cost_32x32_bipred_mmx(longlong param_1,int param_2,ulonglong param_3,ulonglong param_4,
                      longlong param_5,int param_6,uint *param_7,longlong param_8)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int local_res10 [2];
  
  lVar1 = param_8;
  lVar4 = (longlong)param_6;
  iVar2 = FUN_180027b50(param_1,(longlong)param_2,param_3,param_4,param_5,lVar4,param_8,0x20,0x20,
                        &param_6,0,0);
  iVar3 = FUN_180027b50(param_1 + 0x10,(longlong)param_2,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x10,lVar4,lVar1 + 0x10,0x20,0x20,local_res10,0,0);
  *param_7 = param_6 + local_res10[0];
  return (ulonglong)(uint)(param_6 + local_res10[0]) -
         ((longlong)(iVar2 + iVar3) * (longlong)(iVar2 + iVar3) >> 10);
}




// RD cost for a 32x64 block (two 16-wide halves summed) via intra/SATD path.
/* FUN_180794620 @ 0x180794620 */

longlong rd_cost_32x64_intra_sse2(longlong param_1,int param_2,ulonglong param_3,ulonglong param_4,
                      longlong param_5,int param_6,uint *param_7,longlong param_8)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int local_res10 [2];
  
  lVar1 = param_8;
  lVar4 = (longlong)param_6;
  iVar2 = FUN_180025ec0(param_1,(longlong)param_2,param_3,param_4,param_5,lVar4,param_8,0x20,0x40,
                        &param_6,0,0);
  iVar3 = FUN_180025ec0(param_1 + 0x10,(longlong)param_2,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x10,lVar4,lVar1 + 0x10,0x20,0x40,local_res10,0,0);
  *param_7 = param_6 + local_res10[0];
  return (ulonglong)(uint)(param_6 + local_res10[0]) -
         ((longlong)(iVar2 + iVar3) * (longlong)(iVar2 + iVar3) >> 0xb);
}




// RD cost for a 32x64 block (two 16-wide halves summed) via bi-pred SATD path.
/* FUN_180794740 @ 0x180794740 */

longlong rd_cost_32x64_bipred_mmx(longlong param_1,int param_2,ulonglong param_3,ulonglong param_4,
                      longlong param_5,int param_6,uint *param_7,longlong param_8)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int local_res10 [2];
  
  lVar1 = param_8;
  lVar4 = (longlong)param_6;
  iVar2 = FUN_180027b50(param_1,(longlong)param_2,param_3,param_4,param_5,lVar4,param_8,0x20,0x40,
                        &param_6,0,0);
  iVar3 = FUN_180027b50(param_1 + 0x10,(longlong)param_2,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x10,lVar4,lVar1 + 0x10,0x20,0x40,local_res10,0,0);
  *param_7 = param_6 + local_res10[0];
  return (ulonglong)(uint)(param_6 + local_res10[0]) -
         ((longlong)(iVar2 + iVar3) * (longlong)(iVar2 + iVar3) >> 0xb);
}




// RD cost for a 4x4 block via intra/SATD path (area 16, shift 4).
/* FUN_180794860 @ 0x180794860 */

int rd_cost_4x4_intra_sse2(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7,undefined8 param_8)

{
  int iVar1;
  
  iVar1 = compute_block_ssd_mc(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,param_8,
                        4,4,&param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 4);
}




// RD cost for a 4x4 block via bi-pred SATD path (area 16, shift 4).
/* FUN_1807948e0 @ 0x1807948e0 */

int rd_cost_4x4_bipred_mmx(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7,undefined8 param_8)

{
  int iVar1;
  
  iVar1 = bipred_ssd_mmx(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,param_8,
                        4,4,&param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 4);
}




// RD cost for a 4x8 block via intra/SATD path (area 32, shift 5).
/* FUN_180794960 @ 0x180794960 */

int rd_cost_4x8_intra_sse2(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7,undefined8 param_8)

{
  int iVar1;
  
  iVar1 = compute_block_ssd_mc(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,param_8,
                        4,8,&param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 5);
}




// RD cost for a 4x8 block via bi-pred SATD path (area 32, shift 5).
/* FUN_1807949e0 @ 0x1807949e0 */

int rd_cost_4x8_bipred_mmx(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7,undefined8 param_8)

{
  int iVar1;
  
  iVar1 = bipred_ssd_mmx(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,param_8,
                        4,8,&param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 5);
}




// RD cost for a 64x32 block (four 16-wide quarters summed) via intra/SATD path.
/* FUN_180794a60 @ 0x180794a60 */

longlong rd_cost_64x32_intra_sse2(longlong param_1,int param_2,ulonglong param_3,ulonglong param_4,
                      longlong param_5,int param_6,uint *param_7,longlong param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int local_res10 [2];
  
  lVar5 = param_8;
  lVar6 = (longlong)param_6;
  lVar7 = (longlong)param_2;
  iVar1 = FUN_180025ec0(param_1,lVar7,param_3,param_4,param_5,lVar6,param_8,0x40,0x20,&param_6,0,0);
  iVar2 = FUN_180025ec0(param_1 + 0x10,lVar7,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x10,lVar6,lVar5 + 0x10,0x40,0x20,local_res10,0,0);
  param_6 = param_6 + local_res10[0];
  iVar3 = FUN_180025ec0(param_1 + 0x20,lVar7,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x20,lVar6,lVar5 + 0x20,0x40,0x20,local_res10,0,0);
  param_6 = param_6 + local_res10[0];
  iVar4 = FUN_180025ec0(param_1 + 0x30,lVar7,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x30,lVar6,lVar5 + 0x30,0x40,0x20,local_res10,0,0);
  lVar5 = (longlong)(iVar1 + iVar2 + iVar3 + iVar4);
  *param_7 = param_6 + local_res10[0];
  return (ulonglong)(uint)(param_6 + local_res10[0]) - (lVar5 * lVar5 >> 0xb);
}




// RD cost for a 64x32 block (four 16-wide quarters summed) via bi-pred SATD path.
/* FUN_180794c40 @ 0x180794c40 */

longlong rd_cost_64x32_bipred_mmx(longlong param_1,int param_2,ulonglong param_3,ulonglong param_4,
                      longlong param_5,int param_6,uint *param_7,longlong param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int local_res10 [2];
  
  lVar5 = param_8;
  lVar6 = (longlong)param_6;
  lVar7 = (longlong)param_2;
  iVar1 = FUN_180027b50(param_1,lVar7,param_3,param_4,param_5,lVar6,param_8,0x40,0x20,&param_6,0,0);
  iVar2 = FUN_180027b50(param_1 + 0x10,lVar7,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x10,lVar6,lVar5 + 0x10,0x40,0x20,local_res10,0,0);
  param_6 = param_6 + local_res10[0];
  iVar3 = FUN_180027b50(param_1 + 0x20,lVar7,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x20,lVar6,lVar5 + 0x20,0x40,0x20,local_res10,0,0);
  param_6 = param_6 + local_res10[0];
  iVar4 = FUN_180027b50(param_1 + 0x30,lVar7,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x30,lVar6,lVar5 + 0x30,0x40,0x20,local_res10,0,0);
  lVar5 = (longlong)(iVar1 + iVar2 + iVar3 + iVar4);
  *param_7 = param_6 + local_res10[0];
  return (ulonglong)(uint)(param_6 + local_res10[0]) - (lVar5 * lVar5 >> 0xb);
}




// RD cost for a 64x64 block (four 16-wide quarters summed) via intra/SATD path.
/* FUN_180794e20 @ 0x180794e20 */

longlong rd_cost_64x64_intra_sse2(longlong param_1,int param_2,ulonglong param_3,ulonglong param_4,
                      longlong param_5,int param_6,uint *param_7,longlong param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int local_res10 [2];
  
  lVar5 = param_8;
  lVar6 = (longlong)param_6;
  lVar7 = (longlong)param_2;
  iVar1 = FUN_180025ec0(param_1,lVar7,param_3,param_4,param_5,lVar6,param_8,0x40,0x40,&param_6,0,0);
  iVar2 = FUN_180025ec0(param_1 + 0x10,lVar7,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x10,lVar6,lVar5 + 0x10,0x40,0x40,local_res10,0,0);
  param_6 = param_6 + local_res10[0];
  iVar3 = FUN_180025ec0(param_1 + 0x20,lVar7,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x20,lVar6,lVar5 + 0x20,0x40,0x40,local_res10,0,0);
  param_6 = param_6 + local_res10[0];
  iVar4 = FUN_180025ec0(param_1 + 0x30,lVar7,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x30,lVar6,lVar5 + 0x30,0x40,0x40,local_res10,0,0);
  lVar5 = (longlong)(iVar1 + iVar2 + iVar3 + iVar4);
  *param_7 = param_6 + local_res10[0];
  return (ulonglong)(uint)(param_6 + local_res10[0]) - (lVar5 * lVar5 >> 0xc);
}




// RD cost for a 64x64 block (four 16-wide quarters summed) via bi-pred SATD path.
/* FUN_180795000 @ 0x180795000 */

longlong rd_cost_64x64_bipred_mmx(longlong param_1,int param_2,ulonglong param_3,ulonglong param_4,
                      longlong param_5,int param_6,uint *param_7,longlong param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int local_res10 [2];
  
  lVar5 = param_8;
  lVar6 = (longlong)param_6;
  lVar7 = (longlong)param_2;
  iVar1 = FUN_180027b50(param_1,lVar7,param_3,param_4,param_5,lVar6,param_8,0x40,0x40,&param_6,0,0);
  iVar2 = FUN_180027b50(param_1 + 0x10,lVar7,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x10,lVar6,lVar5 + 0x10,0x40,0x40,local_res10,0,0);
  param_6 = param_6 + local_res10[0];
  iVar3 = FUN_180027b50(param_1 + 0x20,lVar7,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x20,lVar6,lVar5 + 0x20,0x40,0x40,local_res10,0,0);
  param_6 = param_6 + local_res10[0];
  iVar4 = FUN_180027b50(param_1 + 0x30,lVar7,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x30,lVar6,lVar5 + 0x30,0x40,0x40,local_res10,0,0);
  lVar5 = (longlong)(iVar1 + iVar2 + iVar3 + iVar4);
  *param_7 = param_6 + local_res10[0];
  return (ulonglong)(uint)(param_6 + local_res10[0]) - (lVar5 * lVar5 >> 0xc);
}




// RD cost for an 8x16 block via intra/SATD path (area 128, shift 7).
/* FUN_1807951e0 @ 0x1807951e0 */

int rd_cost_8x16_intra_sse2(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7,undefined8 param_8)

{
  int iVar1;
  
  iVar1 = block_match_ssd_cost(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,param_8,
                        8,0x10,&param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 7);
}




// RD cost for an 8x16 block via bi-pred SATD path (area 128, shift 7).
/* FUN_180795260 @ 0x180795260 */

int rd_cost_8x16_bipred_mmx(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7,undefined8 param_8)

{
  int iVar1;
  
  iVar1 = bipred_ssd_sse2(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,param_8,
                        8,0x10,&param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 7);
}




// RD cost for an 8x4 block via intra/SATD path (area 32, shift 5).
/* FUN_1807952e0 @ 0x1807952e0 */

int rd_cost_8x4_intra_sse2(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7,undefined8 param_8)

{
  int iVar1;
  
  iVar1 = block_match_ssd_cost(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,param_8,
                        8,4,&param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 5);
}




// RD cost for an 8x4 block via bi-pred SATD path (area 32, shift 5).
/* FUN_180795360 @ 0x180795360 */

int rd_cost_8x4_bipred_mmx(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7,undefined8 param_8)

{
  int iVar1;
  
  iVar1 = bipred_ssd_sse2(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,param_8,
                        8,4,&param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 5);
}




// RD cost for an 8x8 block via intra/SATD path (area 64, shift 6).
/* FUN_1807953e0 @ 0x1807953e0 */

int rd_cost_8x8_intra_sse2(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7,undefined8 param_8)

{
  int iVar1;
  
  iVar1 = block_match_ssd_cost(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,param_8,
                        8,8,&param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 6);
}




// RD cost for an 8x8 block via bi-pred SATD path (area 64, shift 6).
/* FUN_180795460 @ 0x180795460 */

int rd_cost_8x8_bipred_mmx(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7,undefined8 param_8)

{
  int iVar1;
  
  iVar1 = bipred_ssd_sse2(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,param_8,
                        8,8,&param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 6);
}




// RD cost for a 16-wide subpel block via intra SATD path (area 256, shift 8).
/* FUN_1807954e0 @ 0x1807954e0 */

int rd_cost_subpel16x_intra_sse2(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7)

{
  int iVar1;
  
  iVar1 = block_match_ssd_subpel(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,0x10,
                        &param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 8);
}




// RD cost for a 16-wide subpel block via bi-pred SATD path (area 256, shift 8).
/* FUN_180795550 @ 0x180795550 */

int rd_cost_subpel16x_bipred_mmx(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7)

{
  int iVar1;
  
  iVar1 = compute_block_ssd(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,0x10,
                        &param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 8);
}




// RD cost for a 32-wide subpel block via intra SATD path (area 512, shift 9).
/* FUN_1807955c0 @ 0x1807955c0 */

longlong rd_cost_subpel32x_intra_sse2(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5,uint param_6,uint *param_7)

{
  int iVar1;
  
  iVar1 = block_match_ssd_subpel(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)(int)param_6,
                        0x20,&param_6,0,0);
  *param_7 = param_6;
  return (ulonglong)param_6 - ((longlong)iVar1 * (longlong)iVar1 >> 9);
}




// RD cost for a 32-wide subpel block via bi-pred SATD path (area 512, shift 9).
/* FUN_180795630 @ 0x180795630 */

longlong rd_cost_subpel32x_bipred_mmx(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5,uint param_6,uint *param_7)

{
  int iVar1;
  
  iVar1 = compute_block_ssd(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)(int)param_6,
                        0x20,&param_6,0,0);
  *param_7 = param_6;
  return (ulonglong)param_6 - ((longlong)iVar1 * (longlong)iVar1 >> 9);
}




// RD cost for an 8-wide subpel block via intra SATD path (area 128, shift 7).
/* FUN_1807956a0 @ 0x1807956a0 */

int rd_cost_subpel8x_intra_sse2(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7)

{
  int iVar1;
  
  iVar1 = block_match_ssd_subpel(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,8,
                        &param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 7);
}




// RD cost for an 8-wide subpel block via bi-pred SATD path (area 128, shift 7).
/* FUN_180795710 @ 0x180795710 */

int rd_cost_subpel8x_bipred_mmx(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7)

{
  int iVar1;
  
  iVar1 = compute_block_ssd(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,8,
                        &param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 7);
}




// RD cost for a 16x32 subpel block (two 16-wide halves) via intra SATD path.
/* FUN_180795780 @ 0x180795780 */

longlong rd_cost_subpel16x32_intra_sse2(longlong param_1,int param_2,ulonglong param_3,ulonglong param_4,
                      longlong param_5,int param_6,uint *param_7)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int local_res10 [2];
  
  lVar3 = (longlong)param_6;
  iVar1 = block_match_ssd_subpel(param_1,(longlong)param_2,param_3,param_4,param_5,lVar3,0x10,&param_6,0,0);
  iVar2 = block_match_ssd_subpel(param_1 + 0x10,(longlong)param_2,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x10,lVar3,0x10,local_res10,0,0);
  *param_7 = param_6 + local_res10[0];
  return (ulonglong)(uint)(param_6 + local_res10[0]) -
         ((longlong)(iVar1 + iVar2) * (longlong)(iVar1 + iVar2) >> 9);
}




// RD cost for a 16x32 subpel block (two 16-wide halves) via bi-pred SATD path.
/* FUN_180795870 @ 0x180795870 */

longlong rd_cost_subpel16x32_bipred_mmx(longlong param_1,int param_2,ulonglong param_3,ulonglong param_4,
                      longlong param_5,int param_6,uint *param_7)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int local_res10 [2];
  
  lVar3 = (longlong)param_6;
  iVar1 = compute_block_ssd(param_1,(longlong)param_2,param_3,param_4,param_5,lVar3,0x10,&param_6,0,0);
  iVar2 = compute_block_ssd(param_1 + 0x10,(longlong)param_2,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x10,lVar3,0x10,local_res10,0,0);
  *param_7 = param_6 + local_res10[0];
  return (ulonglong)(uint)(param_6 + local_res10[0]) -
         ((longlong)(iVar1 + iVar2) * (longlong)(iVar1 + iVar2) >> 9);
}




// RD cost for a 32x32 subpel block (two 16-wide halves) via intra SATD path.
/* FUN_180795960 @ 0x180795960 */

longlong rd_cost_subpel32x32_intra_sse2(longlong param_1,int param_2,ulonglong param_3,ulonglong param_4,
                      longlong param_5,int param_6,uint *param_7)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int local_res10 [2];
  
  lVar3 = (longlong)param_6;
  iVar1 = block_match_ssd_subpel(param_1,(longlong)param_2,param_3,param_4,param_5,lVar3,0x20,&param_6,0,0);
  iVar2 = block_match_ssd_subpel(param_1 + 0x10,(longlong)param_2,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x10,lVar3,0x20,local_res10,0,0);
  *param_7 = param_6 + local_res10[0];
  return (ulonglong)(uint)(param_6 + local_res10[0]) -
         ((longlong)(iVar1 + iVar2) * (longlong)(iVar1 + iVar2) >> 10);
}




// RD cost for a 32x32 subpel block (two 16-wide halves) via bi-pred SATD path.
/* FUN_180795a50 @ 0x180795a50 */

longlong rd_cost_subpel32x32_bipred_mmx(longlong param_1,int param_2,ulonglong param_3,ulonglong param_4,
                      longlong param_5,int param_6,uint *param_7)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int local_res10 [2];
  
  lVar3 = (longlong)param_6;
  iVar1 = compute_block_ssd(param_1,(longlong)param_2,param_3,param_4,param_5,lVar3,0x20,&param_6,0,0);
  iVar2 = compute_block_ssd(param_1 + 0x10,(longlong)param_2,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x10,lVar3,0x20,local_res10,0,0);
  *param_7 = param_6 + local_res10[0];
  return (ulonglong)(uint)(param_6 + local_res10[0]) -
         ((longlong)(iVar1 + iVar2) * (longlong)(iVar1 + iVar2) >> 10);
}




// RD cost for a 64x32 subpel block (two 16-wide halves) via intra SATD path.
/* FUN_180795b40 @ 0x180795b40 */

longlong rd_cost_subpel64x32_intra_sse2(longlong param_1,int param_2,ulonglong param_3,ulonglong param_4,
                      longlong param_5,int param_6,uint *param_7)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int local_res10 [2];
  
  lVar3 = (longlong)param_6;
  iVar1 = block_match_ssd_subpel(param_1,(longlong)param_2,param_3,param_4,param_5,lVar3,0x40,&param_6,0,0);
  iVar2 = block_match_ssd_subpel(param_1 + 0x10,(longlong)param_2,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x10,lVar3,0x40,local_res10,0,0);
  *param_7 = param_6 + local_res10[0];
  return (ulonglong)(uint)(param_6 + local_res10[0]) -
         ((longlong)(iVar1 + iVar2) * (longlong)(iVar1 + iVar2) >> 0xb);
}




// RD cost for a 64x32 subpel block (two 16-wide halves) via bi-pred SATD path.
/* FUN_180795c30 @ 0x180795c30 */

longlong rd_cost_subpel64x32_bipred_mmx(longlong param_1,int param_2,ulonglong param_3,ulonglong param_4,
                      longlong param_5,int param_6,uint *param_7)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int local_res10 [2];
  
  lVar3 = (longlong)param_6;
  iVar1 = compute_block_ssd(param_1,(longlong)param_2,param_3,param_4,param_5,lVar3,0x40,&param_6,0,0);
  iVar2 = compute_block_ssd(param_1 + 0x10,(longlong)param_2,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x10,lVar3,0x40,local_res10,0,0);
  *param_7 = param_6 + local_res10[0];
  return (ulonglong)(uint)(param_6 + local_res10[0]) -
         ((longlong)(iVar1 + iVar2) * (longlong)(iVar1 + iVar2) >> 0xb);
}




// RD cost for a 4-wide RGBA subpel block via intra path (area 16, shift 4).
/* FUN_180795d20 @ 0x180795d20 */

int rd_cost_subpel4x_rgba_intra_sse2(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7)

{
  int iVar1;
  
  iVar1 = sum_squared_diff_rgba8(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,4,
                        &param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 4);
}




// RD cost for a 4-wide RGBA subpel block via bi-pred path (area 16, shift 4).
/* FUN_180795d90 @ 0x180795d90 */

int rd_cost_subpel4x_rgba_bipred_mmx(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7)

{
  int iVar1;
  
  iVar1 = compute_block_sad_ssd_32(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,4,
                        &param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 4);
}




// RD cost for an 8-wide RGBA subpel block via intra path (area 32, shift 5).
/* FUN_180795e00 @ 0x180795e00 */

int rd_cost_subpel8x_rgba_intra_sse2(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7)

{
  int iVar1;
  
  iVar1 = sum_squared_diff_rgba8(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,8,
                        &param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 5);
}




// RD cost for an 8-wide RGBA subpel block via bi-pred path (area 32, shift 5).
/* FUN_180795e70 @ 0x180795e70 */

int rd_cost_subpel8x_rgba_bipred_mmx(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7)

{
  int iVar1;
  
  iVar1 = compute_block_sad_ssd_32(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,8,
                        &param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 5);
}




// RD cost for a 64x32 subpel block (four 16-wide quarters) via intra SATD path.
/* FUN_180795ee0 @ 0x180795ee0 */

longlong rd_cost_subpel64x32_quad_intra_sse2(longlong param_1,int param_2,ulonglong param_3,ulonglong param_4,
                      longlong param_5,int param_6,uint *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int local_res10 [2];
  
  lVar5 = (longlong)param_6;
  lVar6 = (longlong)param_2;
  iVar1 = block_match_ssd_subpel(param_1,lVar6,param_3,param_4,param_5,lVar5,0x20,&param_6,0,0);
  iVar2 = block_match_ssd_subpel(param_1 + 0x10,lVar6,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x10,lVar5,0x20,local_res10,0,0);
  param_6 = param_6 + local_res10[0];
  iVar3 = block_match_ssd_subpel(param_1 + 0x20,lVar6,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x20,lVar5,0x20,local_res10,0,0);
  param_6 = param_6 + local_res10[0];
  iVar4 = block_match_ssd_subpel(param_1 + 0x30,lVar6,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x30,lVar5,0x20,local_res10,0,0);
  *param_7 = param_6 + local_res10[0];
  lVar5 = (longlong)(iVar1 + iVar2 + iVar3 + iVar4);
  return (ulonglong)(uint)(param_6 + local_res10[0]) - (lVar5 * lVar5 >> 0xb);
}




// RD cost for a 64x32 subpel block (four 16-wide quarters) via bi-pred SATD path.
/* FUN_180796070 @ 0x180796070 */

longlong rd_cost_subpel64x32_quad_bipred_mmx(longlong param_1,int param_2,ulonglong param_3,ulonglong param_4,
                      longlong param_5,int param_6,uint *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int local_res10 [2];
  
  lVar5 = (longlong)param_6;
  lVar6 = (longlong)param_2;
  iVar1 = compute_block_ssd(param_1,lVar6,param_3,param_4,param_5,lVar5,0x20,&param_6,0,0);
  iVar2 = compute_block_ssd(param_1 + 0x10,lVar6,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x10,lVar5,0x20,local_res10,0,0);
  param_6 = param_6 + local_res10[0];
  iVar3 = compute_block_ssd(param_1 + 0x20,lVar6,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x20,lVar5,0x20,local_res10,0,0);
  param_6 = param_6 + local_res10[0];
  iVar4 = compute_block_ssd(param_1 + 0x30,lVar6,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x30,lVar5,0x20,local_res10,0,0);
  *param_7 = param_6 + local_res10[0];
  lVar5 = (longlong)(iVar1 + iVar2 + iVar3 + iVar4);
  return (ulonglong)(uint)(param_6 + local_res10[0]) - (lVar5 * lVar5 >> 0xb);
}




// RD cost for a 64x64 subpel block (four 16-wide quarters) via intra SATD path.
/* FUN_180796200 @ 0x180796200 */

longlong rd_cost_subpel64x64_quad_intra_sse2(longlong param_1,int param_2,ulonglong param_3,ulonglong param_4,
                      longlong param_5,int param_6,uint *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int local_res10 [2];
  
  lVar5 = (longlong)param_6;
  lVar6 = (longlong)param_2;
  iVar1 = block_match_ssd_subpel(param_1,lVar6,param_3,param_4,param_5,lVar5,0x40,&param_6,0,0);
  iVar2 = block_match_ssd_subpel(param_1 + 0x10,lVar6,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x10,lVar5,0x40,local_res10,0,0);
  param_6 = param_6 + local_res10[0];
  iVar3 = block_match_ssd_subpel(param_1 + 0x20,lVar6,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x20,lVar5,0x40,local_res10,0,0);
  param_6 = param_6 + local_res10[0];
  iVar4 = block_match_ssd_subpel(param_1 + 0x30,lVar6,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x30,lVar5,0x40,local_res10,0,0);
  *param_7 = param_6 + local_res10[0];
  lVar5 = (longlong)(iVar1 + iVar2 + iVar3 + iVar4);
  return (ulonglong)(uint)(param_6 + local_res10[0]) - (lVar5 * lVar5 >> 0xc);
}




// RD cost for a 64x64 subpel block (four 16-wide quarters) via bi-pred SATD path.
/* FUN_180796390 @ 0x180796390 */

longlong rd_cost_subpel64x64_quad_bipred_mmx(longlong param_1,int param_2,ulonglong param_3,ulonglong param_4,
                      longlong param_5,int param_6,uint *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int local_res10 [2];
  
  lVar5 = (longlong)param_6;
  lVar6 = (longlong)param_2;
  iVar1 = compute_block_ssd(param_1,lVar6,param_3,param_4,param_5,lVar5,0x40,&param_6,0,0);
  iVar2 = compute_block_ssd(param_1 + 0x10,lVar6,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x10,lVar5,0x40,local_res10,0,0);
  param_6 = param_6 + local_res10[0];
  iVar3 = compute_block_ssd(param_1 + 0x20,lVar6,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x20,lVar5,0x40,local_res10,0,0);
  param_6 = param_6 + local_res10[0];
  iVar4 = compute_block_ssd(param_1 + 0x30,lVar6,param_3 & 0xffffffff,param_4 & 0xffffffff,
                        param_5 + 0x30,lVar5,0x40,local_res10,0,0);
  *param_7 = param_6 + local_res10[0];
  lVar5 = (longlong)(iVar1 + iVar2 + iVar3 + iVar4);
  return (ulonglong)(uint)(param_6 + local_res10[0]) - (lVar5 * lVar5 >> 0xc);
}




// RD cost for a 16-wide RGBA subpel block via intra path (area 128, shift 7).
/* FUN_180796520 @ 0x180796520 */

int rd_cost_subpel16x_rgba_intra_sse2(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7)

{
  int iVar1;
  
  iVar1 = sum_squared_diff_rgba16(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,0x10,
                        &param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 7);
}




// RD cost for a 16-wide RGBA subpel block via bi-pred path (area 128, shift 7).
/* FUN_180796590 @ 0x180796590 */

int rd_cost_subpel16x_rgba_bipred_mmx(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7)

{
  int iVar1;
  
  iVar1 = compute_block_sad_ssd_64(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,0x10,
                        &param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 7);
}




// RD cost for a 4-wide RGBA16 subpel block via intra path (area 32, shift 5).
/* FUN_180796600 @ 0x180796600 */

int rd_cost_subpel4x_rgba16_intra_sse2(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7)

{
  int iVar1;
  
  iVar1 = sum_squared_diff_rgba16(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,4,
                        &param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 5);
}




// RD cost for a 4-wide RGBA16 subpel block via bi-pred path (area 32, shift 5).
/* FUN_180796670 @ 0x180796670 */

int rd_cost_subpel4x_rgba16_bipred_mmx(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7)

{
  int iVar1;
  
  iVar1 = compute_block_sad_ssd_64(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,4,
                        &param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 5);
}




// RD cost for an 8-wide RGBA16 subpel block via intra path (area 64, shift 6).
/* FUN_1807966e0 @ 0x1807966e0 */

int rd_cost_subpel8x_rgba16_intra_sse2(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7)

{
  int iVar1;
  
  iVar1 = sum_squared_diff_rgba16(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,8,
                        &param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 6);
}




// RD cost for an 8-wide RGBA16 subpel block via bi-pred path (area 64, shift 6).
/* FUN_180796750 @ 0x180796750 */

int rd_cost_subpel8x_rgba16_bipred_mmx(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,int *param_7)

{
  int iVar1;
  
  iVar1 = compute_block_sad_ssd_64(param_1,(longlong)param_2,param_3,param_4,param_5,(longlong)param_6,8,
                        &param_6,0,0);
  *param_7 = param_6;
  return param_6 - ((uint)(iVar1 * iVar1) >> 6);
}




// Trivial wrapper computing an RD cost via ssd_16x16_block_accumulate.
/* FUN_1807967c0 @ 0x1807967c0 */

int rd_cost_16x16_block_wrapper(void)

{
  int *in_stack_00000028;
  undefined4 local_18;
  
  ssd_16x16_block_accumulate();
  return *in_stack_00000028 - ((uint)(local_18 * local_18) >> 8);
}




// Motion-estimation variance cost: accumulates SSD and SATD for a 2x16-row
// block (two 16-iteration rows) and returns SSD - SATD^2/512, writing the
// running SSD sum into *param_5.
/* FUN_180796800 @ 0x180796800 */

ulonglong me_var_cost_2x16_block(undefined1 (*param_1) [16],int param_2,longlong param_3,int param_4,
                       uint *param_5)

{
  uint uVar1;
  undefined1 auVar2 [14];
  undefined1 auVar3 [12];
  unkbyte10 Var4;
  undefined1 auVar5 [14];
  undefined1 auVar6 [12];
  unkbyte10 Var7;
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  int iVar13;
  undefined1 auVar14 [16];
  short sVar21;
  undefined1 auVar28 [16];
  undefined1 auVar35 [16];
  short sVar36;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 in_XMM4_Ba;
  undefined1 in_XMM4_Bb;
  undefined1 uVar45;
  undefined1 in_XMM4_Bc;
  undefined1 uVar46;
  undefined1 in_XMM4_Bd;
  undefined1 uVar47;
  undefined1 in_XMM4_Be;
  undefined1 uVar48;
  undefined1 in_XMM4_Bf;
  undefined1 uVar49;
  undefined1 in_XMM4_Bg;
  undefined1 uVar50;
  undefined1 in_XMM4_Bh;
  undefined1 uVar51;
  undefined1 in_XMM4_Bi;
  undefined1 uVar52;
  undefined1 in_XMM4_Bj;
  undefined1 uVar53;
  undefined1 in_XMM4_Bk;
  undefined1 uVar54;
  undefined1 in_XMM4_Bl;
  undefined1 uVar55;
  undefined1 in_XMM4_Bm;
  undefined1 uVar56;
  undefined1 in_XMM4_Bn;
  undefined1 uVar57;
  undefined1 in_XMM4_Bo;
  undefined1 uVar58;
  undefined1 in_XMM4_Bp;
  undefined1 uVar59;
  short sVar61;
  short sVar62;
  short sVar63;
  short sVar64;
  short sVar65;
  undefined1 auVar60 [16];
  int iVar67;
  int iVar68;
  int iVar69;
  undefined1 auVar66 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 uVar22;
  undefined6 uVar23;
  undefined8 uVar24;
  undefined1 auVar25 [12];
  undefined1 auVar26 [14];
  undefined1 auVar27 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined4 uVar37;
  undefined6 uVar38;
  undefined8 uVar39;
  undefined1 auVar40 [12];
  undefined1 auVar41 [14];
  undefined1 auVar42 [16];
  
  iVar13 = 0;
  uVar1 = CONCAT13(in_XMM4_Bd,CONCAT12(in_XMM4_Bc,CONCAT11(in_XMM4_Bb,in_XMM4_Ba))) ^
          CONCAT13(in_XMM4_Bd,CONCAT12(in_XMM4_Bc,CONCAT11(in_XMM4_Bb,in_XMM4_Ba)));
  uVar45 = (undefined1)(uVar1 >> 8);
  uVar46 = (undefined1)(uVar1 >> 0x10);
  uVar47 = (undefined1)(uVar1 >> 0x18);
  uVar12 = CONCAT13(in_XMM4_Bh,CONCAT12(in_XMM4_Bg,CONCAT11(in_XMM4_Bf,in_XMM4_Be))) ^
           CONCAT13(in_XMM4_Bh,CONCAT12(in_XMM4_Bg,CONCAT11(in_XMM4_Bf,in_XMM4_Be)));
  uVar48 = (undefined1)uVar12;
  uVar49 = (undefined1)(uVar12 >> 8);
  uVar50 = (undefined1)(uVar12 >> 0x10);
  uVar51 = (undefined1)(uVar12 >> 0x18);
  uVar12 = CONCAT13(in_XMM4_Bl,CONCAT12(in_XMM4_Bk,CONCAT11(in_XMM4_Bj,in_XMM4_Bi))) ^
           CONCAT13(in_XMM4_Bl,CONCAT12(in_XMM4_Bk,CONCAT11(in_XMM4_Bj,in_XMM4_Bi)));
  uVar52 = (undefined1)uVar12;
  uVar53 = (undefined1)(uVar12 >> 8);
  uVar54 = (undefined1)(uVar12 >> 0x10);
  uVar55 = (undefined1)(uVar12 >> 0x18);
  uVar12 = CONCAT13(in_XMM4_Bp,CONCAT12(in_XMM4_Bo,CONCAT11(in_XMM4_Bn,in_XMM4_Bm))) ^
           CONCAT13(in_XMM4_Bp,CONCAT12(in_XMM4_Bo,CONCAT11(in_XMM4_Bn,in_XMM4_Bm)));
  uVar56 = (undefined1)uVar12;
  uVar57 = (undefined1)(uVar12 >> 8);
  uVar58 = (undefined1)(uVar12 >> 0x10);
  uVar59 = (undefined1)(uVar12 >> 0x18);
  uVar12 = 0;
  *param_5 = 0;
  lVar10 = 2;
  param_3 = param_3 - (longlong)param_1;
  do {
    pauVar8 = (undefined1 (*) [16])(param_3 + (longlong)param_1);
    auVar60[4] = uVar48;
    auVar60._0_4_ = uVar1;
    auVar60[5] = uVar49;
    auVar60[6] = uVar50;
    auVar60[7] = uVar51;
    auVar60[8] = uVar52;
    auVar60[9] = uVar53;
    auVar60[10] = uVar54;
    auVar60[0xb] = uVar55;
    auVar60[0xc] = uVar56;
    auVar60[0xd] = uVar57;
    auVar60[0xe] = uVar58;
    auVar60[0xf] = uVar59;
    auVar66[4] = uVar48;
    auVar66._0_4_ = uVar1;
    auVar66[5] = uVar49;
    auVar66[6] = uVar50;
    auVar66[7] = uVar51;
    auVar66[8] = uVar52;
    auVar66[9] = uVar53;
    auVar66[10] = uVar54;
    auVar66[0xb] = uVar55;
    auVar66[0xc] = uVar56;
    auVar66[0xd] = uVar57;
    auVar66[0xe] = uVar58;
    auVar66[0xf] = uVar59;
    lVar11 = 0x10;
    pauVar9 = param_1;
    do {
      auVar44 = *pauVar9;
      pauVar9 = (undefined1 (*) [16])(*pauVar9 + param_2);
      auVar35 = *pauVar8;
      pauVar8 = (undefined1 (*) [16])(*pauVar8 + param_4);
      sVar36 = CONCAT11(uVar52,auVar44[8]);
      uVar37 = CONCAT13(uVar53,CONCAT12(auVar44[9],sVar36));
      uVar38 = CONCAT15(uVar54,CONCAT14(auVar44[10],uVar37));
      uVar39 = CONCAT17(uVar55,CONCAT16(auVar44[0xb],uVar38));
      auVar40._0_10_ = CONCAT19(uVar56,CONCAT18(auVar44[0xc],uVar39));
      auVar40[10] = auVar44[0xd];
      auVar40[0xb] = uVar57;
      auVar41[0xc] = auVar44[0xe];
      auVar41._0_12_ = auVar40;
      auVar41[0xd] = uVar58;
      auVar42[0xe] = auVar44[0xf];
      auVar42._0_14_ = auVar41;
      auVar42[0xf] = uVar59;
      auVar34._0_14_ = auVar44._0_14_;
      auVar34[0xe] = auVar44[7];
      auVar34[0xf] = uVar51;
      auVar33._14_2_ = auVar34._14_2_;
      auVar33._0_13_ = auVar44._0_13_;
      auVar33[0xd] = uVar50;
      auVar32._13_3_ = auVar33._13_3_;
      auVar32._0_12_ = auVar44._0_12_;
      auVar32[0xc] = auVar44[6];
      auVar31._12_4_ = auVar32._12_4_;
      auVar31._0_11_ = auVar44._0_11_;
      auVar31[0xb] = uVar49;
      auVar30._11_5_ = auVar31._11_5_;
      auVar30._0_10_ = auVar44._0_10_;
      auVar30[10] = auVar44[5];
      auVar29._10_6_ = auVar30._10_6_;
      auVar29._0_9_ = auVar44._0_9_;
      auVar29[9] = uVar48;
      auVar28._9_7_ = auVar29._9_7_;
      auVar28._0_8_ = auVar44._0_8_;
      auVar28[8] = auVar44[4];
      Var4 = CONCAT91(CONCAT81(auVar28._8_8_,uVar47),auVar44[3]);
      auVar3._2_10_ = Var4;
      auVar3[1] = uVar46;
      auVar3[0] = auVar44[2];
      auVar2._2_12_ = auVar3;
      auVar2[1] = uVar45;
      auVar2[0] = auVar44[1];
      auVar20._0_14_ = auVar35._0_14_;
      auVar20[0xe] = auVar35[7];
      auVar20[0xf] = uVar51;
      auVar19._14_2_ = auVar20._14_2_;
      auVar19._0_13_ = auVar35._0_13_;
      auVar19[0xd] = uVar50;
      auVar18._13_3_ = auVar19._13_3_;
      auVar18._0_12_ = auVar35._0_12_;
      auVar18[0xc] = auVar35[6];
      auVar17._12_4_ = auVar18._12_4_;
      auVar17._0_11_ = auVar35._0_11_;
      auVar17[0xb] = uVar49;
      auVar16._11_5_ = auVar17._11_5_;
      auVar16._0_10_ = auVar35._0_10_;
      auVar16[10] = auVar35[5];
      auVar15._10_6_ = auVar16._10_6_;
      auVar15._0_9_ = auVar35._0_9_;
      auVar15[9] = uVar48;
      auVar14._9_7_ = auVar15._9_7_;
      auVar14._0_8_ = auVar35._0_8_;
      auVar14[8] = auVar35[4];
      Var7 = CONCAT91(CONCAT81(auVar14._8_8_,uVar47),auVar35[3]);
      auVar6._2_10_ = Var7;
      auVar6[1] = uVar46;
      auVar6[0] = auVar35[2];
      auVar5._2_12_ = auVar6;
      auVar5[1] = uVar45;
      auVar5[0] = auVar35[1];
      sVar21 = CONCAT11(uVar52,auVar35[8]);
      uVar22 = CONCAT13(uVar53,CONCAT12(auVar35[9],sVar21));
      uVar23 = CONCAT15(uVar54,CONCAT14(auVar35[10],uVar22));
      uVar24 = CONCAT17(uVar55,CONCAT16(auVar35[0xb],uVar23));
      auVar25._0_10_ = CONCAT19(uVar56,CONCAT18(auVar35[0xc],uVar24));
      auVar25[10] = auVar35[0xd];
      auVar25[0xb] = uVar57;
      auVar26[0xc] = auVar35[0xe];
      auVar26._0_12_ = auVar25;
      auVar26[0xd] = uVar58;
      auVar27[0xe] = auVar35[0xf];
      auVar27._0_14_ = auVar26;
      auVar27[0xf] = uVar59;
      auVar44._0_2_ = CONCAT11((char)uVar1,auVar44[0]) - CONCAT11((char)uVar1,auVar35[0]);
      auVar44._2_2_ = auVar2._0_2_ - auVar5._0_2_;
      auVar44._4_2_ = auVar3._0_2_ - auVar6._0_2_;
      auVar44._6_2_ = (short)Var4 - (short)Var7;
      auVar44._8_2_ = auVar28._8_2_ - auVar14._8_2_;
      auVar44._10_2_ = auVar30._10_2_ - auVar16._10_2_;
      auVar44._12_2_ = auVar32._12_2_ - auVar18._12_2_;
      auVar44._14_2_ = auVar33._14_2_ - auVar19._14_2_;
      auVar43._0_2_ = sVar36 - sVar21;
      auVar43._2_2_ = (short)((uint)uVar37 >> 0x10) - (short)((uint)uVar22 >> 0x10);
      auVar43._4_2_ = (short)((uint6)uVar38 >> 0x20) - (short)((uint6)uVar23 >> 0x20);
      auVar43._6_2_ = (short)((ulonglong)uVar39 >> 0x30) - (short)((ulonglong)uVar24 >> 0x30);
      auVar43._8_2_ =
           (short)((unkuint10)auVar40._0_10_ >> 0x40) - (short)((unkuint10)auVar25._0_10_ >> 0x40);
      auVar43._10_2_ = auVar40._10_2_ - auVar25._10_2_;
      auVar43._12_2_ = auVar41._12_2_ - auVar26._12_2_;
      auVar43._14_2_ = auVar42._14_2_ - auVar27._14_2_;
      auVar35 = pmaddwd(auVar44,auVar44);
      sVar21 = auVar60._2_2_;
      sVar36 = auVar60._4_2_;
      sVar61 = auVar60._6_2_;
      sVar62 = auVar60._8_2_;
      sVar63 = auVar60._10_2_;
      sVar64 = auVar60._12_2_;
      sVar65 = auVar60._14_2_;
      auVar60._0_2_ = auVar44._0_2_ + auVar60._0_2_ + auVar43._0_2_;
      auVar60._2_2_ = auVar44._2_2_ + sVar21 + auVar43._2_2_;
      auVar60._4_2_ = auVar44._4_2_ + sVar36 + auVar43._4_2_;
      auVar60._6_2_ = auVar44._6_2_ + sVar61 + auVar43._6_2_;
      auVar60._8_2_ = auVar44._8_2_ + sVar62 + auVar43._8_2_;
      auVar60._10_2_ = auVar44._10_2_ + sVar63 + auVar43._10_2_;
      auVar60._12_2_ = auVar44._12_2_ + sVar64 + auVar43._12_2_;
      auVar60._14_2_ = auVar44._14_2_ + sVar65 + auVar43._14_2_;
      auVar44 = pmaddwd(auVar43,auVar43);
      iVar67 = auVar66._4_4_;
      iVar68 = auVar66._8_4_;
      iVar69 = auVar66._12_4_;
      auVar66._0_4_ = auVar35._0_4_ + auVar66._0_4_ + auVar44._0_4_;
      auVar66._4_4_ = auVar35._4_4_ + iVar67 + auVar44._4_4_;
      auVar66._8_4_ = auVar35._8_4_ + iVar68 + auVar44._8_4_;
      auVar66._12_4_ = auVar35._12_4_ + iVar69 + auVar44._12_4_;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    param_1 = param_1 + 1;
    uVar12 = uVar12 + auVar66._12_4_ + auVar66._4_4_ + auVar66._8_4_ + auVar66._0_4_;
    *param_5 = uVar12;
    iVar13 = iVar13 + (short)(auVar60._12_2_ + auVar60._4_2_ + auVar60._8_2_ + auVar60._0_2_) +
             (int)(short)(auVar60._14_2_ + auVar60._6_2_ + auVar60._10_2_ + auVar60._2_2_);
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  return (ulonglong)uVar12 - ((longlong)iVar13 * (longlong)iVar13 >> 9) & 0xffffffff;
}




// Motion-estimation variance cost: accumulates SSD and SATD over a larger
// multi-row block (three nested loops, /1024 normalization), writing the
// running SSD sum into *param_5.
/* FUN_180796950 @ 0x180796950 */

ulonglong me_var_cost_multirow_block(longlong param_1,int param_2,longlong param_3,int param_4,uint *param_5)

{
  uint uVar1;
  undefined1 auVar2 [14];
  undefined1 auVar3 [12];
  unkbyte10 Var4;
  undefined1 auVar5 [14];
  undefined1 auVar6 [12];
  unkbyte10 Var7;
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  undefined1 (*pauVar13) [16];
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  undefined1 auVar18 [16];
  short sVar25;
  undefined1 auVar32 [16];
  undefined1 auVar39 [16];
  short sVar40;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 in_XMM4_Ba;
  undefined1 in_XMM4_Bb;
  undefined1 uVar49;
  undefined1 in_XMM4_Bc;
  undefined1 uVar50;
  undefined1 in_XMM4_Bd;
  undefined1 uVar51;
  undefined1 in_XMM4_Be;
  undefined1 uVar52;
  undefined1 in_XMM4_Bf;
  undefined1 uVar53;
  undefined1 in_XMM4_Bg;
  undefined1 uVar54;
  undefined1 in_XMM4_Bh;
  undefined1 uVar55;
  undefined1 in_XMM4_Bi;
  undefined1 uVar56;
  undefined1 in_XMM4_Bj;
  undefined1 uVar57;
  undefined1 in_XMM4_Bk;
  undefined1 uVar58;
  undefined1 in_XMM4_Bl;
  undefined1 uVar59;
  undefined1 in_XMM4_Bm;
  undefined1 uVar60;
  undefined1 in_XMM4_Bn;
  undefined1 uVar61;
  undefined1 in_XMM4_Bo;
  undefined1 uVar62;
  undefined1 in_XMM4_Bp;
  undefined1 uVar63;
  short sVar65;
  short sVar66;
  short sVar67;
  short sVar68;
  short sVar69;
  undefined1 auVar64 [16];
  int iVar71;
  int iVar72;
  int iVar73;
  undefined1 auVar70 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 uVar26;
  undefined6 uVar27;
  undefined8 uVar28;
  undefined1 auVar29 [12];
  undefined1 auVar30 [14];
  undefined1 auVar31 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined4 uVar41;
  undefined6 uVar42;
  undefined8 uVar43;
  undefined1 auVar44 [12];
  undefined1 auVar45 [14];
  undefined1 auVar46 [16];
  
  iVar12 = 0;
  uVar1 = CONCAT13(in_XMM4_Bd,CONCAT12(in_XMM4_Bc,CONCAT11(in_XMM4_Bb,in_XMM4_Ba))) ^
          CONCAT13(in_XMM4_Bd,CONCAT12(in_XMM4_Bc,CONCAT11(in_XMM4_Bb,in_XMM4_Ba)));
  uVar49 = (undefined1)(uVar1 >> 8);
  uVar50 = (undefined1)(uVar1 >> 0x10);
  uVar51 = (undefined1)(uVar1 >> 0x18);
  uVar14 = CONCAT13(in_XMM4_Bh,CONCAT12(in_XMM4_Bg,CONCAT11(in_XMM4_Bf,in_XMM4_Be))) ^
           CONCAT13(in_XMM4_Bh,CONCAT12(in_XMM4_Bg,CONCAT11(in_XMM4_Bf,in_XMM4_Be)));
  uVar52 = (undefined1)uVar14;
  uVar53 = (undefined1)(uVar14 >> 8);
  uVar54 = (undefined1)(uVar14 >> 0x10);
  uVar55 = (undefined1)(uVar14 >> 0x18);
  uVar14 = CONCAT13(in_XMM4_Bl,CONCAT12(in_XMM4_Bk,CONCAT11(in_XMM4_Bj,in_XMM4_Bi))) ^
           CONCAT13(in_XMM4_Bl,CONCAT12(in_XMM4_Bk,CONCAT11(in_XMM4_Bj,in_XMM4_Bi)));
  uVar56 = (undefined1)uVar14;
  uVar57 = (undefined1)(uVar14 >> 8);
  uVar58 = (undefined1)(uVar14 >> 0x10);
  uVar59 = (undefined1)(uVar14 >> 0x18);
  uVar14 = CONCAT13(in_XMM4_Bp,CONCAT12(in_XMM4_Bo,CONCAT11(in_XMM4_Bn,in_XMM4_Bm))) ^
           CONCAT13(in_XMM4_Bp,CONCAT12(in_XMM4_Bo,CONCAT11(in_XMM4_Bn,in_XMM4_Bm)));
  uVar60 = (undefined1)uVar14;
  uVar61 = (undefined1)(uVar14 >> 8);
  uVar62 = (undefined1)(uVar14 >> 0x10);
  uVar63 = (undefined1)(uVar14 >> 0x18);
  uVar14 = 0;
  lVar15 = 2;
  lVar17 = 0;
  lVar16 = 0;
  *param_5 = 0;
  do {
    pauVar13 = (undefined1 (*) [16])(lVar16 + param_1);
    lVar11 = 2;
    do {
      pauVar9 = (undefined1 (*) [16])(param_3 + ((lVar17 - lVar16) - param_1) + (longlong)pauVar13);
      auVar64[4] = uVar52;
      auVar64._0_4_ = uVar1;
      auVar64[5] = uVar53;
      auVar64[6] = uVar54;
      auVar64[7] = uVar55;
      auVar64[8] = uVar56;
      auVar64[9] = uVar57;
      auVar64[10] = uVar58;
      auVar64[0xb] = uVar59;
      auVar64[0xc] = uVar60;
      auVar64[0xd] = uVar61;
      auVar64[0xe] = uVar62;
      auVar64[0xf] = uVar63;
      auVar70[4] = uVar52;
      auVar70._0_4_ = uVar1;
      auVar70[5] = uVar53;
      auVar70[6] = uVar54;
      auVar70[7] = uVar55;
      auVar70[8] = uVar56;
      auVar70[9] = uVar57;
      auVar70[10] = uVar58;
      auVar70[0xb] = uVar59;
      auVar70[0xc] = uVar60;
      auVar70[0xd] = uVar61;
      auVar70[0xe] = uVar62;
      auVar70[0xf] = uVar63;
      lVar10 = 0x10;
      pauVar8 = pauVar13;
      do {
        auVar48 = *pauVar8;
        pauVar8 = (undefined1 (*) [16])(*pauVar8 + param_2);
        auVar39 = *pauVar9;
        pauVar9 = (undefined1 (*) [16])(*pauVar9 + param_4);
        sVar40 = CONCAT11(uVar56,auVar48[8]);
        uVar41 = CONCAT13(uVar57,CONCAT12(auVar48[9],sVar40));
        uVar42 = CONCAT15(uVar58,CONCAT14(auVar48[10],uVar41));
        uVar43 = CONCAT17(uVar59,CONCAT16(auVar48[0xb],uVar42));
        auVar44._0_10_ = CONCAT19(uVar60,CONCAT18(auVar48[0xc],uVar43));
        auVar44[10] = auVar48[0xd];
        auVar44[0xb] = uVar61;
        auVar45[0xc] = auVar48[0xe];
        auVar45._0_12_ = auVar44;
        auVar45[0xd] = uVar62;
        auVar46[0xe] = auVar48[0xf];
        auVar46._0_14_ = auVar45;
        auVar46[0xf] = uVar63;
        auVar38._0_14_ = auVar48._0_14_;
        auVar38[0xe] = auVar48[7];
        auVar38[0xf] = uVar55;
        auVar37._14_2_ = auVar38._14_2_;
        auVar37._0_13_ = auVar48._0_13_;
        auVar37[0xd] = uVar54;
        auVar36._13_3_ = auVar37._13_3_;
        auVar36._0_12_ = auVar48._0_12_;
        auVar36[0xc] = auVar48[6];
        auVar35._12_4_ = auVar36._12_4_;
        auVar35._0_11_ = auVar48._0_11_;
        auVar35[0xb] = uVar53;
        auVar34._11_5_ = auVar35._11_5_;
        auVar34._0_10_ = auVar48._0_10_;
        auVar34[10] = auVar48[5];
        auVar33._10_6_ = auVar34._10_6_;
        auVar33._0_9_ = auVar48._0_9_;
        auVar33[9] = uVar52;
        auVar32._9_7_ = auVar33._9_7_;
        auVar32._0_8_ = auVar48._0_8_;
        auVar32[8] = auVar48[4];
        Var4 = CONCAT91(CONCAT81(auVar32._8_8_,uVar51),auVar48[3]);
        auVar3._2_10_ = Var4;
        auVar3[1] = uVar50;
        auVar3[0] = auVar48[2];
        auVar2._2_12_ = auVar3;
        auVar2[1] = uVar49;
        auVar2[0] = auVar48[1];
        auVar24._0_14_ = auVar39._0_14_;
        auVar24[0xe] = auVar39[7];
        auVar24[0xf] = uVar55;
        auVar23._14_2_ = auVar24._14_2_;
        auVar23._0_13_ = auVar39._0_13_;
        auVar23[0xd] = uVar54;
        auVar22._13_3_ = auVar23._13_3_;
        auVar22._0_12_ = auVar39._0_12_;
        auVar22[0xc] = auVar39[6];
        auVar21._12_4_ = auVar22._12_4_;
        auVar21._0_11_ = auVar39._0_11_;
        auVar21[0xb] = uVar53;
        auVar20._11_5_ = auVar21._11_5_;
        auVar20._0_10_ = auVar39._0_10_;
        auVar20[10] = auVar39[5];
        auVar19._10_6_ = auVar20._10_6_;
        auVar19._0_9_ = auVar39._0_9_;
        auVar19[9] = uVar52;
        auVar18._9_7_ = auVar19._9_7_;
        auVar18._0_8_ = auVar39._0_8_;
        auVar18[8] = auVar39[4];
        Var7 = CONCAT91(CONCAT81(auVar18._8_8_,uVar51),auVar39[3]);
        auVar6._2_10_ = Var7;
        auVar6[1] = uVar50;
        auVar6[0] = auVar39[2];
        auVar5._2_12_ = auVar6;
        auVar5[1] = uVar49;
        auVar5[0] = auVar39[1];
        sVar25 = CONCAT11(uVar56,auVar39[8]);
        uVar26 = CONCAT13(uVar57,CONCAT12(auVar39[9],sVar25));
        uVar27 = CONCAT15(uVar58,CONCAT14(auVar39[10],uVar26));
        uVar28 = CONCAT17(uVar59,CONCAT16(auVar39[0xb],uVar27));
        auVar29._0_10_ = CONCAT19(uVar60,CONCAT18(auVar39[0xc],uVar28));
        auVar29[10] = auVar39[0xd];
        auVar29[0xb] = uVar61;
        auVar30[0xc] = auVar39[0xe];
        auVar30._0_12_ = auVar29;
        auVar30[0xd] = uVar62;
        auVar31[0xe] = auVar39[0xf];
        auVar31._0_14_ = auVar30;
        auVar31[0xf] = uVar63;
        auVar48._0_2_ = CONCAT11((char)uVar1,auVar48[0]) - CONCAT11((char)uVar1,auVar39[0]);
        auVar48._2_2_ = auVar2._0_2_ - auVar5._0_2_;
        auVar48._4_2_ = auVar3._0_2_ - auVar6._0_2_;
        auVar48._6_2_ = (short)Var4 - (short)Var7;
        auVar48._8_2_ = auVar32._8_2_ - auVar18._8_2_;
        auVar48._10_2_ = auVar34._10_2_ - auVar20._10_2_;
        auVar48._12_2_ = auVar36._12_2_ - auVar22._12_2_;
        auVar48._14_2_ = auVar37._14_2_ - auVar23._14_2_;
        auVar47._0_2_ = sVar40 - sVar25;
        auVar47._2_2_ = (short)((uint)uVar41 >> 0x10) - (short)((uint)uVar26 >> 0x10);
        auVar47._4_2_ = (short)((uint6)uVar42 >> 0x20) - (short)((uint6)uVar27 >> 0x20);
        auVar47._6_2_ = (short)((ulonglong)uVar43 >> 0x30) - (short)((ulonglong)uVar28 >> 0x30);
        auVar47._8_2_ =
             (short)((unkuint10)auVar44._0_10_ >> 0x40) - (short)((unkuint10)auVar29._0_10_ >> 0x40)
        ;
        auVar47._10_2_ = auVar44._10_2_ - auVar29._10_2_;
        auVar47._12_2_ = auVar45._12_2_ - auVar30._12_2_;
        auVar47._14_2_ = auVar46._14_2_ - auVar31._14_2_;
        auVar39 = pmaddwd(auVar48,auVar48);
        sVar25 = auVar64._2_2_;
        sVar40 = auVar64._4_2_;
        sVar65 = auVar64._6_2_;
        sVar66 = auVar64._8_2_;
        sVar67 = auVar64._10_2_;
        sVar68 = auVar64._12_2_;
        sVar69 = auVar64._14_2_;
        auVar64._0_2_ = auVar48._0_2_ + auVar64._0_2_ + auVar47._0_2_;
        auVar64._2_2_ = auVar48._2_2_ + sVar25 + auVar47._2_2_;
        auVar64._4_2_ = auVar48._4_2_ + sVar40 + auVar47._4_2_;
        auVar64._6_2_ = auVar48._6_2_ + sVar65 + auVar47._6_2_;
        auVar64._8_2_ = auVar48._8_2_ + sVar66 + auVar47._8_2_;
        auVar64._10_2_ = auVar48._10_2_ + sVar67 + auVar47._10_2_;
        auVar64._12_2_ = auVar48._12_2_ + sVar68 + auVar47._12_2_;
        auVar64._14_2_ = auVar48._14_2_ + sVar69 + auVar47._14_2_;
        auVar48 = pmaddwd(auVar47,auVar47);
        iVar71 = auVar70._4_4_;
        iVar72 = auVar70._8_4_;
        iVar73 = auVar70._12_4_;
        auVar70._0_4_ = auVar39._0_4_ + auVar70._0_4_ + auVar48._0_4_;
        auVar70._4_4_ = auVar39._4_4_ + iVar71 + auVar48._4_4_;
        auVar70._8_4_ = auVar39._8_4_ + iVar72 + auVar48._8_4_;
        auVar70._12_4_ = auVar39._12_4_ + iVar73 + auVar48._12_4_;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
      pauVar13 = pauVar13 + 1;
      uVar14 = uVar14 + auVar70._12_4_ + auVar70._4_4_ + auVar70._8_4_ + auVar70._0_4_;
      *param_5 = uVar14;
      iVar12 = iVar12 + (short)(auVar64._12_2_ + auVar64._4_2_ + auVar64._8_2_ + auVar64._0_2_) +
               (int)(short)(auVar64._14_2_ + auVar64._6_2_ + auVar64._10_2_ + auVar64._2_2_);
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    lVar16 = lVar16 + (param_2 << 4);
    lVar17 = lVar17 + (param_4 << 4);
    lVar15 = lVar15 + -1;
  } while (lVar15 != 0);
  return (ulonglong)uVar14 - ((longlong)iVar12 * (longlong)iVar12 >> 10) & 0xffffffff;
}




// Motion-estimation variance cost for a 4-wide block (int-ptr rows): accumulates
// SSD and SATD and returns SSD - SATD^2/16, writing the running SSD sum into *param_5.
/* FUN_180796b10 @ 0x180796b10 */

int me_var_cost_4wide_block(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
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
  undefined1 auVar17 [15];
  undefined1 auVar18 [15];
  undefined1 auVar19 [15];
  undefined1 auVar20 [15];
  undefined1 auVar21 [15];
  undefined1 auVar22 [15];
  undefined1 auVar23 [15];
  undefined1 auVar24 [15];
  undefined1 auVar25 [15];
  undefined1 auVar26 [15];
  undefined1 auVar27 [15];
  unkuint9 Var28;
  undefined1 auVar29 [11];
  undefined1 auVar30 [13];
  undefined1 auVar31 [15];
  unkuint9 Var32;
  undefined1 auVar33 [11];
  undefined1 auVar34 [13];
  undefined1 auVar35 [15];
  unkuint9 Var36;
  undefined1 auVar37 [11];
  undefined1 auVar38 [13];
  undefined1 auVar39 [15];
  undefined1 auVar40 [11];
  undefined1 auVar41 [13];
  undefined1 auVar42 [15];
  undefined1 auVar43 [15];
  undefined1 auVar44 [15];
  undefined1 auVar45 [15];
  undefined1 auVar46 [15];
  undefined1 auVar47 [15];
  undefined1 auVar48 [15];
  undefined1 auVar49 [15];
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  int iVar53;
  longlong lVar54;
  longlong lVar55;
  byte bVar57;
  byte bVar58;
  int iVar56;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  
  uVar1 = *param_1;
  uVar2 = *param_3;
  lVar55 = (longlong)param_2;
  lVar54 = (longlong)param_4;
  uVar3 = *(undefined4 *)(lVar55 + (longlong)param_1);
  uVar4 = *(undefined4 *)((longlong)param_1 + lVar55 * 2);
  bVar57 = (byte)((uint)uVar3 >> 0x18);
  uVar5 = *(undefined4 *)(lVar54 + (longlong)param_3);
  bVar58 = (byte)((uint)uVar5 >> 0x18);
  uVar6 = *(undefined4 *)((longlong)param_1 + lVar55 * 3);
  auVar10[0xe] = bVar58;
  auVar10._0_14_ = ZEXT114(bVar58) << 0x38;
  auVar14[0xc] = (char)((uint)uVar2 >> 0x18);
  auVar14._0_12_ = ZEXT112(bVar58) << 0x38;
  auVar14._13_2_ = auVar10._13_2_;
  auVar18._12_3_ = auVar14._12_3_;
  auVar18._0_12_ = ZEXT112(bVar58) << 0x38;
  auVar22[10] = (char)((uint)uVar5 >> 0x10);
  auVar22._0_10_ = (unkuint10)bVar58 << 0x38;
  auVar22._11_4_ = auVar18._11_4_;
  auVar26._10_5_ = auVar22._10_5_;
  auVar26._0_10_ = (unkuint10)bVar58 << 0x38;
  uVar50 = CONCAT62(auVar26._9_6_,CONCAT11((char)((uint)uVar2 >> 0x10),bVar58));
  auVar27._7_8_ = 0;
  auVar27._0_7_ = (uint7)((ulonglong)uVar50 >> 8);
  Var28 = CONCAT81(SUB158(auVar27 << 0x40,7),(char)((uint)uVar5 >> 8));
  auVar42._9_6_ = 0;
  auVar42._0_9_ = Var28;
  auVar29._1_10_ = SUB1510(auVar42 << 0x30,5);
  auVar29[0] = (char)((uint)uVar2 >> 8);
  auVar43._11_4_ = 0;
  auVar43._0_11_ = auVar29;
  auVar30._1_12_ = SUB1512(auVar43 << 0x20,3);
  auVar30[0] = (char)uVar5;
  bVar58 = (byte)((uint)uVar6 >> 0x18);
  uVar5 = *(undefined4 *)((longlong)param_3 + lVar54 * 3);
  auVar7[0xe] = bVar58;
  auVar7._0_14_ = ZEXT114(bVar58) << 0x38;
  auVar11[0xc] = (char)((uint)uVar4 >> 0x18);
  auVar11._0_12_ = ZEXT112(bVar58) << 0x38;
  auVar11._13_2_ = auVar7._13_2_;
  auVar15._12_3_ = auVar11._12_3_;
  auVar15._0_12_ = ZEXT112(bVar58) << 0x38;
  auVar19[10] = (char)((uint)uVar6 >> 0x10);
  auVar19._0_10_ = (unkuint10)bVar58 << 0x38;
  auVar19._11_4_ = auVar15._11_4_;
  auVar23._10_5_ = auVar19._10_5_;
  auVar23._0_10_ = (unkuint10)bVar58 << 0x38;
  uVar51 = CONCAT62(auVar23._9_6_,CONCAT11((char)((uint)uVar4 >> 0x10),bVar58));
  auVar31._7_8_ = 0;
  auVar31._0_7_ = (uint7)((ulonglong)uVar51 >> 8);
  Var32 = CONCAT81(SUB158(auVar31 << 0x40,7),(char)((uint)uVar6 >> 8));
  auVar44._9_6_ = 0;
  auVar44._0_9_ = Var32;
  auVar33._1_10_ = SUB1510(auVar44 << 0x30,5);
  auVar33[0] = (char)((uint)uVar4 >> 8);
  auVar45._11_4_ = 0;
  auVar45._0_11_ = auVar33;
  auVar34._1_12_ = SUB1512(auVar45 << 0x20,3);
  auVar34[0] = (char)uVar6;
  auVar8[0xe] = bVar57;
  auVar8._0_14_ = ZEXT114(bVar57) << 0x38;
  auVar12[0xc] = (char)((uint)uVar1 >> 0x18);
  auVar12._0_12_ = ZEXT112(bVar57) << 0x38;
  auVar12._13_2_ = auVar8._13_2_;
  auVar16._12_3_ = auVar12._12_3_;
  auVar16._0_12_ = ZEXT112(bVar57) << 0x38;
  auVar20[10] = (char)((uint)uVar3 >> 0x10);
  auVar20._0_10_ = (unkuint10)bVar57 << 0x38;
  auVar20._11_4_ = auVar16._11_4_;
  auVar24._10_5_ = auVar20._10_5_;
  auVar24._0_10_ = (unkuint10)bVar57 << 0x38;
  uVar52 = CONCAT62(auVar24._9_6_,CONCAT11((char)((uint)uVar1 >> 0x10),bVar57));
  auVar35._7_8_ = 0;
  auVar35._0_7_ = (uint7)((ulonglong)uVar52 >> 8);
  Var36 = CONCAT81(SUB158(auVar35 << 0x40,7),(char)((uint)uVar3 >> 8));
  auVar46._9_6_ = 0;
  auVar46._0_9_ = Var36;
  auVar37._1_10_ = SUB1510(auVar46 << 0x30,5);
  auVar37[0] = (char)((uint)uVar1 >> 8);
  auVar47._11_4_ = 0;
  auVar47._0_11_ = auVar37;
  auVar38._1_12_ = SUB1512(auVar47 << 0x20,3);
  auVar38[0] = (char)uVar3;
  auVar61._0_2_ = (ushort)(byte)uVar1 - (ushort)(byte)uVar2;
  auVar61._2_2_ = auVar38._0_2_ - auVar30._0_2_;
  auVar61._4_2_ = auVar37._0_2_ - auVar29._0_2_;
  auVar61._6_2_ = (short)Var36 - (short)Var28;
  auVar61._8_2_ = (short)((ulonglong)uVar52 >> 8) - (short)((ulonglong)uVar50 >> 8);
  auVar61._10_2_ = auVar20._10_2_ - auVar22._10_2_;
  auVar61._12_2_ = auVar12._12_2_ - auVar14._12_2_;
  auVar61._14_2_ = (auVar8._13_2_ >> 8) - (auVar10._13_2_ >> 8);
  uVar1 = *(undefined4 *)((longlong)param_3 + lVar54 * 2);
  bVar57 = (byte)((uint)uVar5 >> 0x18);
  auVar9[0xe] = bVar57;
  auVar9._0_14_ = ZEXT114(bVar57) << 0x38;
  auVar13[0xc] = (char)((uint)uVar1 >> 0x18);
  auVar13._0_12_ = ZEXT112(bVar57) << 0x38;
  auVar13._13_2_ = auVar9._13_2_;
  auVar17._12_3_ = auVar13._12_3_;
  auVar17._0_12_ = ZEXT112(bVar57) << 0x38;
  auVar21[10] = (char)((uint)uVar5 >> 0x10);
  auVar21._0_10_ = (unkuint10)bVar57 << 0x38;
  auVar21._11_4_ = auVar17._11_4_;
  auVar25._10_5_ = auVar21._10_5_;
  auVar25._0_10_ = (unkuint10)bVar57 << 0x38;
  uVar50 = CONCAT62(auVar25._9_6_,CONCAT11((char)((uint)uVar1 >> 0x10),bVar57));
  auVar39._7_8_ = 0;
  auVar39._0_7_ = (uint7)((ulonglong)uVar50 >> 8);
  Var28 = CONCAT81(SUB158(auVar39 << 0x40,7),(char)((uint)uVar5 >> 8));
  auVar48._9_6_ = 0;
  auVar48._0_9_ = Var28;
  auVar40._1_10_ = SUB1510(auVar48 << 0x30,5);
  auVar40[0] = (char)((uint)uVar1 >> 8);
  auVar49._11_4_ = 0;
  auVar49._0_11_ = auVar40;
  auVar41._1_12_ = SUB1512(auVar49 << 0x20,3);
  auVar41[0] = (char)uVar5;
  auVar59._0_2_ = (ushort)(byte)uVar4 - (ushort)(byte)uVar1;
  auVar59._2_2_ = auVar34._0_2_ - auVar41._0_2_;
  auVar59._4_2_ = auVar33._0_2_ - auVar40._0_2_;
  auVar59._6_2_ = (short)Var32 - (short)Var28;
  auVar59._8_2_ = (short)((ulonglong)uVar51 >> 8) - (short)((ulonglong)uVar50 >> 8);
  auVar59._10_2_ = auVar19._10_2_ - auVar21._10_2_;
  auVar59._12_2_ = auVar11._12_2_ - auVar13._12_2_;
  auVar59._14_2_ = (auVar7._13_2_ >> 8) - (auVar9._13_2_ >> 8);
  auVar60 = pmaddwd(auVar59,auVar59);
  auVar62 = pmaddwd(auVar61,auVar61);
  iVar56 = auVar60._12_4_ + auVar62._12_4_ + auVar60._4_4_ + auVar62._4_4_ +
           auVar60._8_4_ + auVar62._8_4_ + auVar60._0_4_ + auVar62._0_4_;
  iVar53 = (int)(short)(auVar59._14_2_ + auVar61._14_2_ + auVar59._6_2_ + auVar61._6_2_ +
                        auVar59._10_2_ + auVar61._10_2_ + auVar59._2_2_ + auVar61._2_2_ +
                       auVar59._12_2_ + auVar61._12_2_ + auVar59._4_2_ + auVar61._4_2_ +
                       auVar59._8_2_ + auVar61._8_2_ + auVar59._0_2_ + auVar61._0_2_);
  *param_5 = iVar56;
  return iVar56 - ((uint)(iVar53 * iVar53) >> 4);
}




// Motion-estimation variance cost: accumulates SSD and SATD over a multi-row
// block (nested loops, /2048 normalization), writing the running SSD sum into *param_5.
/* FUN_180796bf0 @ 0x180796bf0 */

ulonglong me_var_cost_multirow_block_2048(longlong param_1,int param_2,longlong param_3,int param_4,uint *param_5)

{
  uint uVar1;
  undefined1 auVar2 [14];
  undefined1 auVar3 [12];
  unkbyte10 Var4;
  undefined1 auVar5 [14];
  undefined1 auVar6 [12];
  unkbyte10 Var7;
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  undefined1 (*pauVar13) [16];
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  undefined1 auVar18 [16];
  short sVar25;
  undefined1 auVar32 [16];
  undefined1 auVar39 [16];
  short sVar40;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 in_XMM4_Ba;
  undefined1 in_XMM4_Bb;
  undefined1 uVar49;
  undefined1 in_XMM4_Bc;
  undefined1 uVar50;
  undefined1 in_XMM4_Bd;
  undefined1 uVar51;
  undefined1 in_XMM4_Be;
  undefined1 uVar52;
  undefined1 in_XMM4_Bf;
  undefined1 uVar53;
  undefined1 in_XMM4_Bg;
  undefined1 uVar54;
  undefined1 in_XMM4_Bh;
  undefined1 uVar55;
  undefined1 in_XMM4_Bi;
  undefined1 uVar56;
  undefined1 in_XMM4_Bj;
  undefined1 uVar57;
  undefined1 in_XMM4_Bk;
  undefined1 uVar58;
  undefined1 in_XMM4_Bl;
  undefined1 uVar59;
  undefined1 in_XMM4_Bm;
  undefined1 uVar60;
  undefined1 in_XMM4_Bn;
  undefined1 uVar61;
  undefined1 in_XMM4_Bo;
  undefined1 uVar62;
  undefined1 in_XMM4_Bp;
  undefined1 uVar63;
  short sVar65;
  short sVar66;
  short sVar67;
  short sVar68;
  short sVar69;
  undefined1 auVar64 [16];
  int iVar71;
  int iVar72;
  int iVar73;
  undefined1 auVar70 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 uVar26;
  undefined6 uVar27;
  undefined8 uVar28;
  undefined1 auVar29 [12];
  undefined1 auVar30 [14];
  undefined1 auVar31 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined4 uVar41;
  undefined6 uVar42;
  undefined8 uVar43;
  undefined1 auVar44 [12];
  undefined1 auVar45 [14];
  undefined1 auVar46 [16];
  
  iVar12 = 0;
  uVar1 = CONCAT13(in_XMM4_Bd,CONCAT12(in_XMM4_Bc,CONCAT11(in_XMM4_Bb,in_XMM4_Ba))) ^
          CONCAT13(in_XMM4_Bd,CONCAT12(in_XMM4_Bc,CONCAT11(in_XMM4_Bb,in_XMM4_Ba)));
  uVar49 = (undefined1)(uVar1 >> 8);
  uVar50 = (undefined1)(uVar1 >> 0x10);
  uVar51 = (undefined1)(uVar1 >> 0x18);
  uVar14 = CONCAT13(in_XMM4_Bh,CONCAT12(in_XMM4_Bg,CONCAT11(in_XMM4_Bf,in_XMM4_Be))) ^
           CONCAT13(in_XMM4_Bh,CONCAT12(in_XMM4_Bg,CONCAT11(in_XMM4_Bf,in_XMM4_Be)));
  uVar52 = (undefined1)uVar14;
  uVar53 = (undefined1)(uVar14 >> 8);
  uVar54 = (undefined1)(uVar14 >> 0x10);
  uVar55 = (undefined1)(uVar14 >> 0x18);
  uVar14 = CONCAT13(in_XMM4_Bl,CONCAT12(in_XMM4_Bk,CONCAT11(in_XMM4_Bj,in_XMM4_Bi))) ^
           CONCAT13(in_XMM4_Bl,CONCAT12(in_XMM4_Bk,CONCAT11(in_XMM4_Bj,in_XMM4_Bi)));
  uVar56 = (undefined1)uVar14;
  uVar57 = (undefined1)(uVar14 >> 8);
  uVar58 = (undefined1)(uVar14 >> 0x10);
  uVar59 = (undefined1)(uVar14 >> 0x18);
  uVar14 = CONCAT13(in_XMM4_Bp,CONCAT12(in_XMM4_Bo,CONCAT11(in_XMM4_Bn,in_XMM4_Bm))) ^
           CONCAT13(in_XMM4_Bp,CONCAT12(in_XMM4_Bo,CONCAT11(in_XMM4_Bn,in_XMM4_Bm)));
  uVar60 = (undefined1)uVar14;
  uVar61 = (undefined1)(uVar14 >> 8);
  uVar62 = (undefined1)(uVar14 >> 0x10);
  uVar63 = (undefined1)(uVar14 >> 0x18);
  uVar14 = 0;
  lVar15 = 2;
  lVar17 = 0;
  lVar16 = 0;
  *param_5 = 0;
  do {
    pauVar13 = (undefined1 (*) [16])(lVar16 + param_1);
    lVar11 = 4;
    do {
      pauVar9 = (undefined1 (*) [16])(param_3 + ((lVar17 - lVar16) - param_1) + (longlong)pauVar13);
      auVar64[4] = uVar52;
      auVar64._0_4_ = uVar1;
      auVar64[5] = uVar53;
      auVar64[6] = uVar54;
      auVar64[7] = uVar55;
      auVar64[8] = uVar56;
      auVar64[9] = uVar57;
      auVar64[10] = uVar58;
      auVar64[0xb] = uVar59;
      auVar64[0xc] = uVar60;
      auVar64[0xd] = uVar61;
      auVar64[0xe] = uVar62;
      auVar64[0xf] = uVar63;
      auVar70[4] = uVar52;
      auVar70._0_4_ = uVar1;
      auVar70[5] = uVar53;
      auVar70[6] = uVar54;
      auVar70[7] = uVar55;
      auVar70[8] = uVar56;
      auVar70[9] = uVar57;
      auVar70[10] = uVar58;
      auVar70[0xb] = uVar59;
      auVar70[0xc] = uVar60;
      auVar70[0xd] = uVar61;
      auVar70[0xe] = uVar62;
      auVar70[0xf] = uVar63;
      lVar10 = 0x10;
      pauVar8 = pauVar13;
      do {
        auVar48 = *pauVar8;
        pauVar8 = (undefined1 (*) [16])(*pauVar8 + param_2);
        auVar39 = *pauVar9;
        pauVar9 = (undefined1 (*) [16])(*pauVar9 + param_4);
        sVar40 = CONCAT11(uVar56,auVar48[8]);
        uVar41 = CONCAT13(uVar57,CONCAT12(auVar48[9],sVar40));
        uVar42 = CONCAT15(uVar58,CONCAT14(auVar48[10],uVar41));
        uVar43 = CONCAT17(uVar59,CONCAT16(auVar48[0xb],uVar42));
        auVar44._0_10_ = CONCAT19(uVar60,CONCAT18(auVar48[0xc],uVar43));
        auVar44[10] = auVar48[0xd];
        auVar44[0xb] = uVar61;
        auVar45[0xc] = auVar48[0xe];
        auVar45._0_12_ = auVar44;
        auVar45[0xd] = uVar62;
        auVar46[0xe] = auVar48[0xf];
        auVar46._0_14_ = auVar45;
        auVar46[0xf] = uVar63;
        auVar38._0_14_ = auVar48._0_14_;
        auVar38[0xe] = auVar48[7];
        auVar38[0xf] = uVar55;
        auVar37._14_2_ = auVar38._14_2_;
        auVar37._0_13_ = auVar48._0_13_;
        auVar37[0xd] = uVar54;
        auVar36._13_3_ = auVar37._13_3_;
        auVar36._0_12_ = auVar48._0_12_;
        auVar36[0xc] = auVar48[6];
        auVar35._12_4_ = auVar36._12_4_;
        auVar35._0_11_ = auVar48._0_11_;
        auVar35[0xb] = uVar53;
        auVar34._11_5_ = auVar35._11_5_;
        auVar34._0_10_ = auVar48._0_10_;
        auVar34[10] = auVar48[5];
        auVar33._10_6_ = auVar34._10_6_;
        auVar33._0_9_ = auVar48._0_9_;
        auVar33[9] = uVar52;
        auVar32._9_7_ = auVar33._9_7_;
        auVar32._0_8_ = auVar48._0_8_;
        auVar32[8] = auVar48[4];
        Var4 = CONCAT91(CONCAT81(auVar32._8_8_,uVar51),auVar48[3]);
        auVar3._2_10_ = Var4;
        auVar3[1] = uVar50;
        auVar3[0] = auVar48[2];
        auVar2._2_12_ = auVar3;
        auVar2[1] = uVar49;
        auVar2[0] = auVar48[1];
        auVar24._0_14_ = auVar39._0_14_;
        auVar24[0xe] = auVar39[7];
        auVar24[0xf] = uVar55;
        auVar23._14_2_ = auVar24._14_2_;
        auVar23._0_13_ = auVar39._0_13_;
        auVar23[0xd] = uVar54;
        auVar22._13_3_ = auVar23._13_3_;
        auVar22._0_12_ = auVar39._0_12_;
        auVar22[0xc] = auVar39[6];
        auVar21._12_4_ = auVar22._12_4_;
        auVar21._0_11_ = auVar39._0_11_;
        auVar21[0xb] = uVar53;
        auVar20._11_5_ = auVar21._11_5_;
        auVar20._0_10_ = auVar39._0_10_;
        auVar20[10] = auVar39[5];
        auVar19._10_6_ = auVar20._10_6_;
        auVar19._0_9_ = auVar39._0_9_;
        auVar19[9] = uVar52;
        auVar18._9_7_ = auVar19._9_7_;
        auVar18._0_8_ = auVar39._0_8_;
        auVar18[8] = auVar39[4];
        Var7 = CONCAT91(CONCAT81(auVar18._8_8_,uVar51),auVar39[3]);
        auVar6._2_10_ = Var7;
        auVar6[1] = uVar50;
        auVar6[0] = auVar39[2];
        auVar5._2_12_ = auVar6;
        auVar5[1] = uVar49;
        auVar5[0] = auVar39[1];
        sVar25 = CONCAT11(uVar56,auVar39[8]);
        uVar26 = CONCAT13(uVar57,CONCAT12(auVar39[9],sVar25));
        uVar27 = CONCAT15(uVar58,CONCAT14(auVar39[10],uVar26));
        uVar28 = CONCAT17(uVar59,CONCAT16(auVar39[0xb],uVar27));
        auVar29._0_10_ = CONCAT19(uVar60,CONCAT18(auVar39[0xc],uVar28));
        auVar29[10] = auVar39[0xd];
        auVar29[0xb] = uVar61;
        auVar30[0xc] = auVar39[0xe];
        auVar30._0_12_ = auVar29;
        auVar30[0xd] = uVar62;
        auVar31[0xe] = auVar39[0xf];
        auVar31._0_14_ = auVar30;
        auVar31[0xf] = uVar63;
        auVar48._0_2_ = CONCAT11((char)uVar1,auVar48[0]) - CONCAT11((char)uVar1,auVar39[0]);
        auVar48._2_2_ = auVar2._0_2_ - auVar5._0_2_;
        auVar48._4_2_ = auVar3._0_2_ - auVar6._0_2_;
        auVar48._6_2_ = (short)Var4 - (short)Var7;
        auVar48._8_2_ = auVar32._8_2_ - auVar18._8_2_;
        auVar48._10_2_ = auVar34._10_2_ - auVar20._10_2_;
        auVar48._12_2_ = auVar36._12_2_ - auVar22._12_2_;
        auVar48._14_2_ = auVar37._14_2_ - auVar23._14_2_;
        auVar47._0_2_ = sVar40 - sVar25;
        auVar47._2_2_ = (short)((uint)uVar41 >> 0x10) - (short)((uint)uVar26 >> 0x10);
        auVar47._4_2_ = (short)((uint6)uVar42 >> 0x20) - (short)((uint6)uVar27 >> 0x20);
        auVar47._6_2_ = (short)((ulonglong)uVar43 >> 0x30) - (short)((ulonglong)uVar28 >> 0x30);
        auVar47._8_2_ =
             (short)((unkuint10)auVar44._0_10_ >> 0x40) - (short)((unkuint10)auVar29._0_10_ >> 0x40)
        ;
        auVar47._10_2_ = auVar44._10_2_ - auVar29._10_2_;
        auVar47._12_2_ = auVar45._12_2_ - auVar30._12_2_;
        auVar47._14_2_ = auVar46._14_2_ - auVar31._14_2_;
        auVar39 = pmaddwd(auVar48,auVar48);
        sVar25 = auVar64._2_2_;
        sVar40 = auVar64._4_2_;
        sVar65 = auVar64._6_2_;
        sVar66 = auVar64._8_2_;
        sVar67 = auVar64._10_2_;
        sVar68 = auVar64._12_2_;
        sVar69 = auVar64._14_2_;
        auVar64._0_2_ = auVar48._0_2_ + auVar64._0_2_ + auVar47._0_2_;
        auVar64._2_2_ = auVar48._2_2_ + sVar25 + auVar47._2_2_;
        auVar64._4_2_ = auVar48._4_2_ + sVar40 + auVar47._4_2_;
        auVar64._6_2_ = auVar48._6_2_ + sVar65 + auVar47._6_2_;
        auVar64._8_2_ = auVar48._8_2_ + sVar66 + auVar47._8_2_;
        auVar64._10_2_ = auVar48._10_2_ + sVar67 + auVar47._10_2_;
        auVar64._12_2_ = auVar48._12_2_ + sVar68 + auVar47._12_2_;
        auVar64._14_2_ = auVar48._14_2_ + sVar69 + auVar47._14_2_;
        auVar48 = pmaddwd(auVar47,auVar47);
        iVar71 = auVar70._4_4_;
        iVar72 = auVar70._8_4_;
        iVar73 = auVar70._12_4_;
        auVar70._0_4_ = auVar39._0_4_ + auVar70._0_4_ + auVar48._0_4_;
        auVar70._4_4_ = auVar39._4_4_ + iVar71 + auVar48._4_4_;
        auVar70._8_4_ = auVar39._8_4_ + iVar72 + auVar48._8_4_;
        auVar70._12_4_ = auVar39._12_4_ + iVar73 + auVar48._12_4_;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
      pauVar13 = pauVar13 + 1;
      uVar14 = uVar14 + auVar70._12_4_ + auVar70._4_4_ + auVar70._8_4_ + auVar70._0_4_;
      *param_5 = uVar14;
      iVar12 = iVar12 + (short)(auVar64._12_2_ + auVar64._4_2_ + auVar64._8_2_ + auVar64._0_2_) +
               (int)(short)(auVar64._14_2_ + auVar64._6_2_ + auVar64._10_2_ + auVar64._2_2_);
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    lVar16 = lVar16 + (param_2 << 4);
    lVar17 = lVar17 + (param_4 << 4);
    lVar15 = lVar15 + -1;
  } while (lVar15 != 0);
  return (ulonglong)uVar14 - ((longlong)iVar12 * (longlong)iVar12 >> 0xb) & 0xffffffff;
}




// Motion-estimation variance cost: accumulates SSD and SATD over a large
// multi-row block (nested loops, /4096 normalization), writing the running SSD sum into *param_5.
/* FUN_180796db0 @ 0x180796db0 */

ulonglong me_var_cost_multirow_block_4096(longlong param_1,int param_2,longlong param_3,int param_4,uint *param_5)

{
  uint uVar1;
  undefined1 auVar2 [14];
  undefined1 auVar3 [12];
  unkbyte10 Var4;
  undefined1 auVar5 [14];
  undefined1 auVar6 [12];
  unkbyte10 Var7;
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  undefined1 (*pauVar13) [16];
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  undefined1 auVar18 [16];
  short sVar25;
  undefined1 auVar32 [16];
  undefined1 auVar39 [16];
  short sVar40;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 in_XMM4_Ba;
  undefined1 in_XMM4_Bb;
  undefined1 uVar49;
  undefined1 in_XMM4_Bc;
  undefined1 uVar50;
  undefined1 in_XMM4_Bd;
  undefined1 uVar51;
  undefined1 in_XMM4_Be;
  undefined1 uVar52;
  undefined1 in_XMM4_Bf;
  undefined1 uVar53;
  undefined1 in_XMM4_Bg;
  undefined1 uVar54;
  undefined1 in_XMM4_Bh;
  undefined1 uVar55;
  undefined1 in_XMM4_Bi;
  undefined1 uVar56;
  undefined1 in_XMM4_Bj;
  undefined1 uVar57;
  undefined1 in_XMM4_Bk;
  undefined1 uVar58;
  undefined1 in_XMM4_Bl;
  undefined1 uVar59;
  undefined1 in_XMM4_Bm;
  undefined1 uVar60;
  undefined1 in_XMM4_Bn;
  undefined1 uVar61;
  undefined1 in_XMM4_Bo;
  undefined1 uVar62;
  undefined1 in_XMM4_Bp;
  undefined1 uVar63;
  short sVar65;
  short sVar66;
  short sVar67;
  short sVar68;
  short sVar69;
  undefined1 auVar64 [16];
  int iVar71;
  int iVar72;
  int iVar73;
  undefined1 auVar70 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 uVar26;
  undefined6 uVar27;
  undefined8 uVar28;
  undefined1 auVar29 [12];
  undefined1 auVar30 [14];
  undefined1 auVar31 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined4 uVar41;
  undefined6 uVar42;
  undefined8 uVar43;
  undefined1 auVar44 [12];
  undefined1 auVar45 [14];
  undefined1 auVar46 [16];
  
  iVar12 = 0;
  uVar1 = CONCAT13(in_XMM4_Bd,CONCAT12(in_XMM4_Bc,CONCAT11(in_XMM4_Bb,in_XMM4_Ba))) ^
          CONCAT13(in_XMM4_Bd,CONCAT12(in_XMM4_Bc,CONCAT11(in_XMM4_Bb,in_XMM4_Ba)));
  uVar49 = (undefined1)(uVar1 >> 8);
  uVar50 = (undefined1)(uVar1 >> 0x10);
  uVar51 = (undefined1)(uVar1 >> 0x18);
  uVar14 = CONCAT13(in_XMM4_Bh,CONCAT12(in_XMM4_Bg,CONCAT11(in_XMM4_Bf,in_XMM4_Be))) ^
           CONCAT13(in_XMM4_Bh,CONCAT12(in_XMM4_Bg,CONCAT11(in_XMM4_Bf,in_XMM4_Be)));
  uVar52 = (undefined1)uVar14;
  uVar53 = (undefined1)(uVar14 >> 8);
  uVar54 = (undefined1)(uVar14 >> 0x10);
  uVar55 = (undefined1)(uVar14 >> 0x18);
  uVar14 = CONCAT13(in_XMM4_Bl,CONCAT12(in_XMM4_Bk,CONCAT11(in_XMM4_Bj,in_XMM4_Bi))) ^
           CONCAT13(in_XMM4_Bl,CONCAT12(in_XMM4_Bk,CONCAT11(in_XMM4_Bj,in_XMM4_Bi)));
  uVar56 = (undefined1)uVar14;
  uVar57 = (undefined1)(uVar14 >> 8);
  uVar58 = (undefined1)(uVar14 >> 0x10);
  uVar59 = (undefined1)(uVar14 >> 0x18);
  uVar14 = CONCAT13(in_XMM4_Bp,CONCAT12(in_XMM4_Bo,CONCAT11(in_XMM4_Bn,in_XMM4_Bm))) ^
           CONCAT13(in_XMM4_Bp,CONCAT12(in_XMM4_Bo,CONCAT11(in_XMM4_Bn,in_XMM4_Bm)));
  uVar60 = (undefined1)uVar14;
  uVar61 = (undefined1)(uVar14 >> 8);
  uVar62 = (undefined1)(uVar14 >> 0x10);
  uVar63 = (undefined1)(uVar14 >> 0x18);
  uVar14 = 0;
  lVar15 = 4;
  lVar17 = 0;
  lVar16 = 0;
  *param_5 = 0;
  do {
    pauVar13 = (undefined1 (*) [16])(lVar16 + param_1);
    lVar11 = 4;
    do {
      pauVar9 = (undefined1 (*) [16])(param_3 + ((lVar17 - lVar16) - param_1) + (longlong)pauVar13);
      auVar64[4] = uVar52;
      auVar64._0_4_ = uVar1;
      auVar64[5] = uVar53;
      auVar64[6] = uVar54;
      auVar64[7] = uVar55;
      auVar64[8] = uVar56;
      auVar64[9] = uVar57;
      auVar64[10] = uVar58;
      auVar64[0xb] = uVar59;
      auVar64[0xc] = uVar60;
      auVar64[0xd] = uVar61;
      auVar64[0xe] = uVar62;
      auVar64[0xf] = uVar63;
      auVar70[4] = uVar52;
      auVar70._0_4_ = uVar1;
      auVar70[5] = uVar53;
      auVar70[6] = uVar54;
      auVar70[7] = uVar55;
      auVar70[8] = uVar56;
      auVar70[9] = uVar57;
      auVar70[10] = uVar58;
      auVar70[0xb] = uVar59;
      auVar70[0xc] = uVar60;
      auVar70[0xd] = uVar61;
      auVar70[0xe] = uVar62;
      auVar70[0xf] = uVar63;
      lVar10 = 0x10;
      pauVar8 = pauVar13;
      do {
        auVar48 = *pauVar8;
        pauVar8 = (undefined1 (*) [16])(*pauVar8 + param_2);
        auVar39 = *pauVar9;
        pauVar9 = (undefined1 (*) [16])(*pauVar9 + param_4);
        sVar40 = CONCAT11(uVar56,auVar48[8]);
        uVar41 = CONCAT13(uVar57,CONCAT12(auVar48[9],sVar40));
        uVar42 = CONCAT15(uVar58,CONCAT14(auVar48[10],uVar41));
        uVar43 = CONCAT17(uVar59,CONCAT16(auVar48[0xb],uVar42));
        auVar44._0_10_ = CONCAT19(uVar60,CONCAT18(auVar48[0xc],uVar43));
        auVar44[10] = auVar48[0xd];
        auVar44[0xb] = uVar61;
        auVar45[0xc] = auVar48[0xe];
        auVar45._0_12_ = auVar44;
        auVar45[0xd] = uVar62;
        auVar46[0xe] = auVar48[0xf];
        auVar46._0_14_ = auVar45;
        auVar46[0xf] = uVar63;
        auVar38._0_14_ = auVar48._0_14_;
        auVar38[0xe] = auVar48[7];
        auVar38[0xf] = uVar55;
        auVar37._14_2_ = auVar38._14_2_;
        auVar37._0_13_ = auVar48._0_13_;
        auVar37[0xd] = uVar54;
        auVar36._13_3_ = auVar37._13_3_;
        auVar36._0_12_ = auVar48._0_12_;
        auVar36[0xc] = auVar48[6];
        auVar35._12_4_ = auVar36._12_4_;
        auVar35._0_11_ = auVar48._0_11_;
        auVar35[0xb] = uVar53;
        auVar34._11_5_ = auVar35._11_5_;
        auVar34._0_10_ = auVar48._0_10_;
        auVar34[10] = auVar48[5];
        auVar33._10_6_ = auVar34._10_6_;
        auVar33._0_9_ = auVar48._0_9_;
        auVar33[9] = uVar52;
        auVar32._9_7_ = auVar33._9_7_;
        auVar32._0_8_ = auVar48._0_8_;
        auVar32[8] = auVar48[4];
        Var4 = CONCAT91(CONCAT81(auVar32._8_8_,uVar51),auVar48[3]);
        auVar3._2_10_ = Var4;
        auVar3[1] = uVar50;
        auVar3[0] = auVar48[2];
        auVar2._2_12_ = auVar3;
        auVar2[1] = uVar49;
        auVar2[0] = auVar48[1];
        auVar24._0_14_ = auVar39._0_14_;
        auVar24[0xe] = auVar39[7];
        auVar24[0xf] = uVar55;
        auVar23._14_2_ = auVar24._14_2_;
        auVar23._0_13_ = auVar39._0_13_;
        auVar23[0xd] = uVar54;
        auVar22._13_3_ = auVar23._13_3_;
        auVar22._0_12_ = auVar39._0_12_;
        auVar22[0xc] = auVar39[6];
        auVar21._12_4_ = auVar22._12_4_;
        auVar21._0_11_ = auVar39._0_11_;
        auVar21[0xb] = uVar53;
        auVar20._11_5_ = auVar21._11_5_;
        auVar20._0_10_ = auVar39._0_10_;
        auVar20[10] = auVar39[5];
        auVar19._10_6_ = auVar20._10_6_;
        auVar19._0_9_ = auVar39._0_9_;
        auVar19[9] = uVar52;
        auVar18._9_7_ = auVar19._9_7_;
        auVar18._0_8_ = auVar39._0_8_;
        auVar18[8] = auVar39[4];
        Var7 = CONCAT91(CONCAT81(auVar18._8_8_,uVar51),auVar39[3]);
        auVar6._2_10_ = Var7;
        auVar6[1] = uVar50;
        auVar6[0] = auVar39[2];
        auVar5._2_12_ = auVar6;
        auVar5[1] = uVar49;
        auVar5[0] = auVar39[1];
        sVar25 = CONCAT11(uVar56,auVar39[8]);
        uVar26 = CONCAT13(uVar57,CONCAT12(auVar39[9],sVar25));
        uVar27 = CONCAT15(uVar58,CONCAT14(auVar39[10],uVar26));
        uVar28 = CONCAT17(uVar59,CONCAT16(auVar39[0xb],uVar27));
        auVar29._0_10_ = CONCAT19(uVar60,CONCAT18(auVar39[0xc],uVar28));
        auVar29[10] = auVar39[0xd];
        auVar29[0xb] = uVar61;
        auVar30[0xc] = auVar39[0xe];
        auVar30._0_12_ = auVar29;
        auVar30[0xd] = uVar62;
        auVar31[0xe] = auVar39[0xf];
        auVar31._0_14_ = auVar30;
        auVar31[0xf] = uVar63;
        auVar48._0_2_ = CONCAT11((char)uVar1,auVar48[0]) - CONCAT11((char)uVar1,auVar39[0]);
        auVar48._2_2_ = auVar2._0_2_ - auVar5._0_2_;
        auVar48._4_2_ = auVar3._0_2_ - auVar6._0_2_;
        auVar48._6_2_ = (short)Var4 - (short)Var7;
        auVar48._8_2_ = auVar32._8_2_ - auVar18._8_2_;
        auVar48._10_2_ = auVar34._10_2_ - auVar20._10_2_;
        auVar48._12_2_ = auVar36._12_2_ - auVar22._12_2_;
        auVar48._14_2_ = auVar37._14_2_ - auVar23._14_2_;
        auVar47._0_2_ = sVar40 - sVar25;
        auVar47._2_2_ = (short)((uint)uVar41 >> 0x10) - (short)((uint)uVar26 >> 0x10);
        auVar47._4_2_ = (short)((uint6)uVar42 >> 0x20) - (short)((uint6)uVar27 >> 0x20);
        auVar47._6_2_ = (short)((ulonglong)uVar43 >> 0x30) - (short)((ulonglong)uVar28 >> 0x30);
        auVar47._8_2_ =
             (short)((unkuint10)auVar44._0_10_ >> 0x40) - (short)((unkuint10)auVar29._0_10_ >> 0x40)
        ;
        auVar47._10_2_ = auVar44._10_2_ - auVar29._10_2_;
        auVar47._12_2_ = auVar45._12_2_ - auVar30._12_2_;
        auVar47._14_2_ = auVar46._14_2_ - auVar31._14_2_;
        auVar39 = pmaddwd(auVar48,auVar48);
        sVar25 = auVar64._2_2_;
        sVar40 = auVar64._4_2_;
        sVar65 = auVar64._6_2_;
        sVar66 = auVar64._8_2_;
        sVar67 = auVar64._10_2_;
        sVar68 = auVar64._12_2_;
        sVar69 = auVar64._14_2_;
        auVar64._0_2_ = auVar48._0_2_ + auVar64._0_2_ + auVar47._0_2_;
        auVar64._2_2_ = auVar48._2_2_ + sVar25 + auVar47._2_2_;
        auVar64._4_2_ = auVar48._4_2_ + sVar40 + auVar47._4_2_;
        auVar64._6_2_ = auVar48._6_2_ + sVar65 + auVar47._6_2_;
        auVar64._8_2_ = auVar48._8_2_ + sVar66 + auVar47._8_2_;
        auVar64._10_2_ = auVar48._10_2_ + sVar67 + auVar47._10_2_;
        auVar64._12_2_ = auVar48._12_2_ + sVar68 + auVar47._12_2_;
        auVar64._14_2_ = auVar48._14_2_ + sVar69 + auVar47._14_2_;
        auVar48 = pmaddwd(auVar47,auVar47);
        iVar71 = auVar70._4_4_;
        iVar72 = auVar70._8_4_;
        iVar73 = auVar70._12_4_;
        auVar70._0_4_ = auVar39._0_4_ + auVar70._0_4_ + auVar48._0_4_;
        auVar70._4_4_ = auVar39._4_4_ + iVar71 + auVar48._4_4_;
        auVar70._8_4_ = auVar39._8_4_ + iVar72 + auVar48._8_4_;
        auVar70._12_4_ = auVar39._12_4_ + iVar73 + auVar48._12_4_;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
      pauVar13 = pauVar13 + 1;
      uVar14 = uVar14 + auVar70._12_4_ + auVar70._4_4_ + auVar70._8_4_ + auVar70._0_4_;
      *param_5 = uVar14;
      iVar12 = iVar12 + (short)(auVar64._12_2_ + auVar64._4_2_ + auVar64._8_2_ + auVar64._0_2_) +
               (int)(short)(auVar64._14_2_ + auVar64._6_2_ + auVar64._10_2_ + auVar64._2_2_);
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    lVar16 = lVar16 + (param_2 << 4);
    lVar17 = lVar17 + (param_4 << 4);
    lVar15 = lVar15 + -1;
  } while (lVar15 != 0);
  return (ulonglong)uVar14 - ((longlong)iVar12 * (longlong)iVar12 >> 0xc) & 0xffffffff;
}




// Wrapper computing an RD cost via ssd_block_accumulate_4row (/64 normalization).
/* FUN_180796f70 @ 0x180796f70 */

int rd_cost_4row_wrapper(void)

{
  int *in_stack_00000028;
  undefined4 local_18;
  
  ssd_block_accumulate_4row();
  return *in_stack_00000028 - ((uint)(local_18 * local_18) >> 6);
}




// AVX2 SSD/SAD accumulation for two 16-byte-wide blocks (8 iterations of
// 16-byte rows): unpacks bytes to words, subtracts, and accumulates SATD
// (words) and SSD (dwords) via vpmaddwd, writing SATD to *param_5 and SSD to *param_6.
/* FUN_180796fb0 @ 0x180796fb0 */

void ssd_sad_accumulate_avx2_16w(undefined1 (*param_1) [16],int param_2,undefined1 (*param_3) [16],int param_4,
                  undefined4 *param_5,undefined4 *param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  longlong lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 local_60 [16];
  
  auVar13 = ZEXT1232(ZEXT812(0));
  lVar7 = 8;
  auVar3 = auVar13;
  auVar4 = auVar13;
  do {
    auVar12._0_16_ = ZEXT116(0) * *(undefined1 (*) [16])(*param_1 + param_2) + ZEXT116(1) * *param_1
    ;
    auVar12._16_16_ = ZEXT116(1) * *(undefined1 (*) [16])(*param_1 + param_2);
    auVar11._0_16_ = ZEXT116(0) * *(undefined1 (*) [16])(*param_3 + param_4) + ZEXT116(1) * *param_3
    ;
    auVar11._16_16_ = ZEXT116(1) * *(undefined1 (*) [16])(*param_3 + param_4);
    auVar5 = vpunpcklbw_avx2(auVar12,auVar13);
    auVar6 = vpunpcklbw_avx2(auVar11,auVar13);
    auVar6 = vpsubw_avx2(auVar5,auVar6);
    auVar5 = vpunpckhbw_avx2(auVar12,auVar13);
    auVar11 = vpunpckhbw_avx2(auVar11,auVar13);
    auVar11 = vpsubw_avx2(auVar5,auVar11);
    auVar5 = vpaddw_avx2(auVar11,auVar6);
    auVar6 = vpmaddwd_avx2(auVar6,auVar6);
    auVar11 = vpmaddwd_avx2(auVar11,auVar11);
    auVar3 = vpaddw_avx2(auVar5,auVar3);
    param_1 = (undefined1 (*) [16])(*param_1 + (uint)(param_2 * 2));
    param_3 = (undefined1 (*) [16])(*param_3 + (uint)(param_4 * 2));
    auVar5 = vpaddd_avx2(auVar11,auVar6);
    auVar4 = vpaddd_avx2(auVar5,auVar4);
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  local_60._12_4_ = 0;
  local_60._0_12_ = ZEXT812(0);
  auVar1 = vpaddw_avx(auVar3._16_16_,auVar3._0_16_);
  auVar8 = vpunpckhwd_avx(local_60,auVar1);
  auVar10 = vpsrad_avx(auVar8,0x10);
  auVar8 = vpunpcklwd_avx(local_60,auVar1);
  auVar1 = vpaddd_avx(auVar4._16_16_,auVar4._0_16_);
  auVar9 = vpsrad_avx(auVar8,0x10);
  auVar8 = vpunpckhdq_avx(auVar1,local_60);
  auVar2 = vpunpckldq_avx(auVar1,local_60);
  auVar1 = vpaddd_avx(auVar10,auVar9);
  auVar8 = vpaddd_avx(auVar8,auVar2);
  auVar2 = vpunpckldq_avx(auVar1,local_60);
  auVar9 = vpsrldq_avx(auVar8,8);
  auVar1 = vpunpckhdq_avx(auVar1,local_60);
  auVar1 = vpaddd_avx(auVar1,auVar2);
  auVar8 = vpaddd_avx(auVar9,auVar8);
  *param_5 = auVar8._0_4_;
  auVar8 = vpsrldq_avx(auVar1,8);
  auVar1 = vpaddd_avx(auVar8,auVar1);
  *param_6 = auVar1._0_4_;
  return;
}




// AVX2 SSD/SAD accumulation for two 32-byte-wide blocks (16 iterations of
// 32-byte rows): unpacks, subtracts, and accumulates SATD and SSD via vpmaddwd,
// writing SATD to *param_5 and SSD to *param_6.
/* FUN_1807970f0 @ 0x1807970f0 */

void ssd_sad_accumulate_avx2_32w(undefined1 (*param_1) [32],int param_2,undefined1 (*param_3) [32],int param_4,
                  int *param_5,int *param_6)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  longlong lVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  
  auVar5 = ZEXT1232(ZEXT812(0));
  lVar4 = 0x10;
  auVar6 = auVar5;
  auVar1 = auVar5;
  do {
    auVar7 = vpunpcklbw_avx2(*param_3,auVar5);
    auVar3 = vpunpcklbw_avx2(*param_1,auVar5);
    auVar3 = vpsubw_avx2(auVar3,auVar7);
    auVar7 = vpunpckhbw_avx2(*param_1,auVar5);
    auVar2 = vpunpckhbw_avx2(*param_3,auVar5);
    auVar2 = vpsubw_avx2(auVar7,auVar2);
    auVar7 = vpaddw_avx2(auVar2,auVar3);
    auVar3 = vpmaddwd_avx2(auVar3,auVar3);
    auVar2 = vpmaddwd_avx2(auVar2,auVar2);
    auVar6 = vpaddw_avx2(auVar7,auVar6);
    param_1 = (undefined1 (*) [32])(*param_1 + param_2);
    param_3 = (undefined1 (*) [32])(*param_3 + param_4);
    auVar7 = vpaddd_avx2(auVar2,auVar3);
    auVar1 = vpaddd_avx2(auVar7,auVar1);
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  auVar7 = vpunpcklwd_avx2(auVar5,auVar6);
  auVar7 = vpsrad_avx2(auVar7,0x10);
  auVar6 = vpunpckhwd_avx2(auVar5,auVar6);
  auVar6 = vpsrad_avx2(auVar6,0x10);
  auVar6 = vpaddd_avx2(auVar6,auVar7);
  auVar7 = vpunpckldq_avx2(auVar6,auVar5);
  auVar3 = vpunpckldq_avx2(auVar1,auVar5);
  auVar1 = vpunpckhdq_avx2(auVar1,auVar5);
  auVar1 = vpaddd_avx2(auVar1,auVar3);
  auVar6 = vpunpckhdq_avx2(auVar6,auVar5);
  auVar6 = vpaddd_avx2(auVar6,auVar7);
  auVar5 = vpsrldq_avx2(auVar1,8);
  auVar1 = vpaddd_avx2(auVar5,auVar1);
  auVar5 = vpsrldq_avx2(auVar6,8);
  auVar6 = vpaddd_avx2(auVar5,auVar6);
  *param_5 = auVar1._16_4_ + auVar1._0_4_;
  *param_6 = auVar6._16_4_ + auVar6._0_4_;
  return;
}




// AVX2 subpel bi-prediction SSD/SAD for 32-byte-wide blocks: averages two
// predicted references (with optional qpel/hpel interpolation via
// vpmaddubsw filter taps), computes per-row SATD/SSD via vpmaddwd, and
// returns the total SSD across all rows. param_3/param_4 select the
// horizontal/vertical subpel offset (0, 8, or filter-tap index).
/* FUN_1807971f0 @ 0x1807971f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int subpel_bipred_ssd_avx2_32w(undefined1 (*param_1) [32],int param_2,int param_3,int param_4,
                 undefined1 (*param_5) [32],int param_6,undefined1 (*param_7) [32],int param_8,
                 uint param_9,int *param_10)

{
  ulonglong uVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [64];
  undefined1 auVar10 [64];
  
  auVar3 = ZEXT1232(ZEXT812(0));
  auVar9 = ZEXT3264(auVar3);
  auVar10 = ZEXT3264(auVar3);
  auVar4 = auVar3;
  auVar5 = auVar3;
  if (param_3 == 0) {
    if (param_4 == 0) {
      if (0 < (int)param_9) {
        uVar1 = (ulonglong)param_9;
        do {
          auVar4 = vpavgb_avx2(*param_7,*param_1);
          auVar5 = vpunpcklbw_avx2(*param_5,auVar3);
          auVar7 = vpunpcklbw_avx2(auVar4,auVar3);
          auVar5 = vpsubw_avx2(auVar7,auVar5);
          auVar4 = vpunpckhbw_avx2(auVar4,auVar3);
          auVar7 = vpunpckhbw_avx2(*param_5,auVar3);
          auVar7 = vpsubw_avx2(auVar4,auVar7);
          auVar4 = vpaddw_avx2(auVar5,auVar9._0_32_);
          auVar5 = vpmaddwd_avx2(auVar5,auVar5);
          auVar4 = vpaddw_avx2(auVar4,auVar7);
          auVar9 = ZEXT3264(auVar4);
          param_7 = (undefined1 (*) [32])(*param_7 + param_8);
          param_1 = (undefined1 (*) [32])(*param_1 + param_2);
          param_5 = (undefined1 (*) [32])(*param_5 + param_6);
          auVar5 = vpaddd_avx2(auVar5,auVar10._0_32_);
          auVar7 = vpmaddwd_avx2(auVar7,auVar7);
          auVar5 = vpaddd_avx2(auVar5,auVar7);
          auVar10 = ZEXT3264(auVar5);
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
    }
    else if (param_4 == 8) {
      if (0 < (int)param_9) {
        uVar1 = (ulonglong)param_9;
        do {
          auVar4 = vpavgb_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + param_2));
          auVar4 = vpavgb_avx2(auVar4,*param_7);
          auVar5 = vpunpcklbw_avx2(auVar4,auVar3);
          param_1 = (undefined1 (*) [32])(*param_1 + param_2);
          param_7 = (undefined1 (*) [32])(*param_7 + param_8);
          auVar7 = vpunpcklbw_avx2(*param_5,auVar3);
          auVar5 = vpsubw_avx2(auVar5,auVar7);
          auVar4 = vpunpckhbw_avx2(auVar4,auVar3);
          auVar7 = vpunpckhbw_avx2(*param_5,auVar3);
          auVar7 = vpsubw_avx2(auVar4,auVar7);
          auVar4 = vpaddw_avx2(auVar5,auVar9._0_32_);
          auVar5 = vpmaddwd_avx2(auVar5,auVar5);
          auVar4 = vpaddw_avx2(auVar4,auVar7);
          auVar9 = ZEXT3264(auVar4);
          param_5 = (undefined1 (*) [32])(*param_5 + param_6);
          auVar5 = vpaddd_avx2(auVar5,auVar10._0_32_);
          auVar7 = vpmaddwd_avx2(auVar7,auVar7);
          auVar5 = vpaddd_avx2(auVar5,auVar7);
          auVar10 = ZEXT3264(auVar5);
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
    }
    else if (0 < (int)param_9) {
      uVar1 = (ulonglong)param_9;
      do {
        auVar4 = *param_1;
        auVar5 = *param_5;
        param_1 = (undefined1 (*) [32])(*param_1 + param_2);
        param_5 = (undefined1 (*) [32])(*param_5 + param_6);
        auVar7 = vpunpckhbw_avx2(auVar4,*param_1);
        auVar7 = vpmaddubsw_avx2(auVar7,*(undefined1 (*) [32])(&DAT_180a2ce80 + (param_4 << 5)));
        auVar2 = vpunpcklbw_avx2(auVar4,*param_1);
        auVar4 = vpaddw_avx2(auVar7,_DAT_180a2d080);
        auVar7 = vpmaddubsw_avx2(auVar2,*(undefined1 (*) [32])(&DAT_180a2ce80 + (param_4 << 5)));
        auVar2 = vpsraw_avx2(auVar4,4);
        auVar4 = vpaddw_avx2(auVar7,_DAT_180a2d080);
        auVar4 = vpsraw_avx2(auVar4,4);
        auVar4 = vpackuswb_avx2(auVar4,auVar2);
        auVar4 = vpavgb_avx2(auVar4,*param_7);
        auVar7 = vpunpcklbw_avx2(auVar4,auVar3);
        auVar2 = vpunpcklbw_avx2(auVar5,auVar3);
        auVar7 = vpsubw_avx2(auVar7,auVar2);
        auVar4 = vpunpckhbw_avx2(auVar4,auVar3);
        auVar5 = vpunpckhbw_avx2(auVar5,auVar3);
        auVar2 = vpsubw_avx2(auVar4,auVar5);
        auVar4 = vpaddw_avx2(auVar7,auVar9._0_32_);
        auVar5 = vpmaddwd_avx2(auVar7,auVar7);
        auVar4 = vpaddw_avx2(auVar4,auVar2);
        auVar9 = ZEXT3264(auVar4);
        param_7 = (undefined1 (*) [32])(*param_7 + param_8);
        auVar5 = vpaddd_avx2(auVar5,auVar10._0_32_);
        auVar7 = vpmaddwd_avx2(auVar2,auVar2);
        auVar5 = vpaddd_avx2(auVar5,auVar7);
        auVar10 = ZEXT3264(auVar5);
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  else if (param_3 == 8) {
    if (param_4 == 0) {
      if (0 < (int)param_9) {
        uVar1 = (ulonglong)param_9;
        do {
          auVar4 = vpavgb_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
          auVar4 = vpavgb_avx2(auVar4,*param_7);
          auVar5 = vpunpcklbw_avx2(auVar4,auVar3);
          auVar7 = vpunpcklbw_avx2(*param_5,auVar3);
          auVar5 = vpsubw_avx2(auVar5,auVar7);
          auVar4 = vpunpckhbw_avx2(auVar4,auVar3);
          auVar7 = vpunpckhbw_avx2(*param_5,auVar3);
          auVar7 = vpsubw_avx2(auVar4,auVar7);
          auVar4 = vpaddw_avx2(auVar5,auVar9._0_32_);
          auVar5 = vpmaddwd_avx2(auVar5,auVar5);
          auVar4 = vpaddw_avx2(auVar4,auVar7);
          auVar9 = ZEXT3264(auVar4);
          param_7 = (undefined1 (*) [32])(*param_7 + param_8);
          param_1 = (undefined1 (*) [32])(*param_1 + param_2);
          param_5 = (undefined1 (*) [32])(*param_5 + param_6);
          auVar5 = vpaddd_avx2(auVar5,auVar10._0_32_);
          auVar7 = vpmaddwd_avx2(auVar7,auVar7);
          auVar5 = vpaddd_avx2(auVar5,auVar7);
          auVar10 = ZEXT3264(auVar5);
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
    }
    else if (param_4 == 8) {
      auVar7 = vpavgb_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
      if (0 < (int)param_9) {
        uVar1 = (ulonglong)param_9;
        do {
          auVar4 = *param_5;
          param_1 = (undefined1 (*) [32])(*param_1 + param_2);
          param_5 = (undefined1 (*) [32])(*param_5 + param_6);
          auVar2 = vpavgb_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
          auVar5 = vpavgb_avx2(auVar7,auVar2);
          auVar5 = vpavgb_avx2(auVar5,*param_7);
          auVar7 = vpunpcklbw_avx2(auVar5,auVar3);
          auVar6 = vpunpcklbw_avx2(auVar4,auVar3);
          auVar7 = vpsubw_avx2(auVar7,auVar6);
          auVar4 = vpunpckhbw_avx2(auVar4,auVar3);
          auVar5 = vpunpckhbw_avx2(auVar5,auVar3);
          auVar6 = vpsubw_avx2(auVar5,auVar4);
          auVar4 = vpaddw_avx2(auVar7,auVar9._0_32_);
          auVar5 = vpmaddwd_avx2(auVar7,auVar7);
          auVar4 = vpaddw_avx2(auVar4,auVar6);
          auVar9 = ZEXT3264(auVar4);
          param_7 = (undefined1 (*) [32])(*param_7 + param_8);
          auVar5 = vpaddd_avx2(auVar5,auVar10._0_32_);
          auVar7 = vpmaddwd_avx2(auVar6,auVar6);
          auVar5 = vpaddd_avx2(auVar5,auVar7);
          auVar10 = ZEXT3264(auVar5);
          uVar1 = uVar1 - 1;
          auVar7 = auVar2;
        } while (uVar1 != 0);
      }
    }
    else {
      auVar7 = vpavgb_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
      if (0 < (int)param_9) {
        uVar1 = (ulonglong)param_9;
        do {
          auVar4 = *param_5;
          param_1 = (undefined1 (*) [32])(*param_1 + param_2);
          param_5 = (undefined1 (*) [32])(*param_5 + param_6);
          auVar2 = vpavgb_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
          auVar5 = vpunpckhbw_avx2(auVar7,auVar2);
          auVar5 = vpmaddubsw_avx2(auVar5,*(undefined1 (*) [32])(&DAT_180a2ce80 + (param_4 << 5)));
          auVar5 = vpaddw_avx2(auVar5,_DAT_180a2d080);
          auVar6 = vpsraw_avx2(auVar5,4);
          auVar5 = vpunpcklbw_avx2(auVar7,auVar2);
          auVar5 = vpmaddubsw_avx2(auVar5,*(undefined1 (*) [32])(&DAT_180a2ce80 + (param_4 << 5)));
          auVar5 = vpaddw_avx2(auVar5,_DAT_180a2d080);
          auVar5 = vpsraw_avx2(auVar5,4);
          auVar5 = vpackuswb_avx2(auVar5,auVar6);
          auVar5 = vpavgb_avx2(auVar5,*param_7);
          auVar7 = vpunpcklbw_avx2(auVar5,auVar3);
          auVar6 = vpunpcklbw_avx2(auVar4,auVar3);
          auVar7 = vpsubw_avx2(auVar7,auVar6);
          auVar4 = vpunpckhbw_avx2(auVar4,auVar3);
          auVar5 = vpunpckhbw_avx2(auVar5,auVar3);
          auVar6 = vpsubw_avx2(auVar5,auVar4);
          auVar4 = vpaddw_avx2(auVar7,auVar9._0_32_);
          auVar5 = vpmaddwd_avx2(auVar7,auVar7);
          auVar4 = vpaddw_avx2(auVar4,auVar6);
          auVar9 = ZEXT3264(auVar4);
          param_7 = (undefined1 (*) [32])(*param_7 + param_8);
          auVar5 = vpaddd_avx2(auVar5,auVar10._0_32_);
          auVar7 = vpmaddwd_avx2(auVar6,auVar6);
          auVar5 = vpaddd_avx2(auVar5,auVar7);
          auVar10 = ZEXT3264(auVar5);
          uVar1 = uVar1 - 1;
          auVar7 = auVar2;
        } while (uVar1 != 0);
      }
    }
  }
  else {
    param_3 = param_3 << 5;
    if (param_4 == 0) {
      if (0 < (int)param_9) {
        uVar1 = (ulonglong)param_9;
        do {
          auVar4 = vpunpckhbw_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
          auVar4 = vpmaddubsw_avx2(auVar4,*(undefined1 (*) [32])(&DAT_180a2ce80 + param_3));
          auVar5 = vpunpcklbw_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
          auVar4 = vpaddw_avx2(auVar4,_DAT_180a2d080);
          auVar5 = vpmaddubsw_avx2(auVar5,*(undefined1 (*) [32])(&DAT_180a2ce80 + param_3));
          auVar7 = vpsraw_avx2(auVar4,4);
          auVar4 = vpaddw_avx2(auVar5,_DAT_180a2d080);
          auVar4 = vpsraw_avx2(auVar4,4);
          auVar4 = vpackuswb_avx2(auVar4,auVar7);
          auVar4 = vpavgb_avx2(auVar4,*param_7);
          auVar5 = vpunpcklbw_avx2(auVar4,auVar3);
          auVar7 = vpunpcklbw_avx2(*param_5,auVar3);
          auVar5 = vpsubw_avx2(auVar5,auVar7);
          auVar4 = vpunpckhbw_avx2(auVar4,auVar3);
          auVar7 = vpunpckhbw_avx2(*param_5,auVar3);
          auVar7 = vpsubw_avx2(auVar4,auVar7);
          auVar4 = vpaddw_avx2(auVar5,auVar9._0_32_);
          auVar5 = vpmaddwd_avx2(auVar5,auVar5);
          auVar4 = vpaddw_avx2(auVar4,auVar7);
          auVar9 = ZEXT3264(auVar4);
          param_7 = (undefined1 (*) [32])(*param_7 + param_8);
          param_1 = (undefined1 (*) [32])(*param_1 + param_2);
          param_5 = (undefined1 (*) [32])(*param_5 + param_6);
          auVar5 = vpaddd_avx2(auVar5,auVar10._0_32_);
          auVar7 = vpmaddwd_avx2(auVar7,auVar7);
          auVar5 = vpaddd_avx2(auVar5,auVar7);
          auVar10 = ZEXT3264(auVar5);
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
    }
    else {
      auVar7 = *param_1;
      auVar2 = vpunpckhbw_avx2(auVar7,*(undefined1 (*) [32])(*param_1 + 1));
      if (param_4 == 8) {
        auVar6 = *(undefined1 (*) [32])(&DAT_180a2ce80 + param_3);
        auVar2 = vpmaddubsw_avx2(auVar2,auVar6);
        auVar8 = vpunpcklbw_avx2(auVar7,*(undefined1 (*) [32])(*param_1 + 1));
        auVar7 = vpaddw_avx2(auVar2,_DAT_180a2d080);
        auVar2 = vpsraw_avx2(auVar7,4);
        auVar7 = vpmaddubsw_avx2(auVar8,auVar6);
        auVar7 = vpaddw_avx2(auVar7,_DAT_180a2d080);
        auVar7 = vpsraw_avx2(auVar7,4);
        auVar7 = vpackuswb_avx2(auVar7,auVar2);
        if (0 < (int)param_9) {
          uVar1 = (ulonglong)param_9;
          do {
            auVar4 = *param_5;
            param_1 = (undefined1 (*) [32])(*param_1 + param_2);
            param_5 = (undefined1 (*) [32])(*param_5 + param_6);
            auVar5 = vpunpckhbw_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
            auVar5 = vpmaddubsw_avx2(auVar5,auVar6);
            auVar2 = vpunpcklbw_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
            auVar5 = vpaddw_avx2(auVar5,_DAT_180a2d080);
            auVar2 = vpmaddubsw_avx2(auVar2,auVar6);
            auVar8 = vpsraw_avx2(auVar5,4);
            auVar5 = vpaddw_avx2(auVar2,_DAT_180a2d080);
            auVar5 = vpsraw_avx2(auVar5,4);
            auVar2 = vpackuswb_avx2(auVar5,auVar8);
            auVar5 = vpavgb_avx2(auVar7,auVar2);
            auVar5 = vpavgb_avx2(auVar5,*param_7);
            auVar7 = vpunpcklbw_avx2(auVar5,auVar3);
            auVar8 = vpunpcklbw_avx2(auVar4,auVar3);
            auVar7 = vpsubw_avx2(auVar7,auVar8);
            auVar4 = vpunpckhbw_avx2(auVar4,auVar3);
            auVar5 = vpunpckhbw_avx2(auVar5,auVar3);
            auVar8 = vpsubw_avx2(auVar5,auVar4);
            auVar4 = vpaddw_avx2(auVar7,auVar9._0_32_);
            auVar4 = vpaddw_avx2(auVar4,auVar8);
            auVar9 = ZEXT3264(auVar4);
            auVar5 = vpmaddwd_avx2(auVar7,auVar7);
            param_7 = (undefined1 (*) [32])(*param_7 + param_8);
            auVar5 = vpaddd_avx2(auVar5,auVar10._0_32_);
            auVar7 = vpmaddwd_avx2(auVar8,auVar8);
            auVar5 = vpaddd_avx2(auVar5,auVar7);
            auVar10 = ZEXT3264(auVar5);
            uVar1 = uVar1 - 1;
            auVar7 = auVar2;
          } while (uVar1 != 0);
        }
      }
      else {
        auVar6 = *(undefined1 (*) [32])(&DAT_180a2ce80 + param_3);
        auVar2 = vpmaddubsw_avx2(auVar2,auVar6);
        auVar8 = vpunpcklbw_avx2(auVar7,*(undefined1 (*) [32])(*param_1 + 1));
        auVar7 = vpaddw_avx2(auVar2,_DAT_180a2d080);
        auVar2 = vpsraw_avx2(auVar7,4);
        auVar7 = vpmaddubsw_avx2(auVar8,auVar6);
        auVar7 = vpaddw_avx2(auVar7,_DAT_180a2d080);
        auVar7 = vpsraw_avx2(auVar7,4);
        auVar7 = vpackuswb_avx2(auVar7,auVar2);
        if (0 < (int)param_9) {
          uVar1 = (ulonglong)param_9;
          do {
            auVar4 = *param_5;
            param_1 = (undefined1 (*) [32])(*param_1 + param_2);
            param_5 = (undefined1 (*) [32])(*param_5 + param_6);
            auVar5 = vpunpckhbw_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
            auVar5 = vpmaddubsw_avx2(auVar5,auVar6);
            auVar2 = vpunpcklbw_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
            auVar5 = vpaddw_avx2(auVar5,_DAT_180a2d080);
            auVar2 = vpmaddubsw_avx2(auVar2,auVar6);
            auVar8 = vpsraw_avx2(auVar5,4);
            auVar5 = vpaddw_avx2(auVar2,_DAT_180a2d080);
            auVar5 = vpsraw_avx2(auVar5,4);
            auVar2 = vpackuswb_avx2(auVar5,auVar8);
            auVar5 = vpunpckhbw_avx2(auVar7,auVar2);
            auVar5 = vpmaddubsw_avx2(auVar5,*(undefined1 (*) [32])(&DAT_180a2ce80 + (param_4 << 5)))
            ;
            auVar5 = vpaddw_avx2(auVar5,_DAT_180a2d080);
            auVar8 = vpsraw_avx2(auVar5,4);
            auVar5 = vpunpcklbw_avx2(auVar7,auVar2);
            auVar5 = vpmaddubsw_avx2(auVar5,*(undefined1 (*) [32])(&DAT_180a2ce80 + (param_4 << 5)))
            ;
            auVar5 = vpaddw_avx2(auVar5,_DAT_180a2d080);
            auVar5 = vpsraw_avx2(auVar5,4);
            auVar5 = vpackuswb_avx2(auVar5,auVar8);
            auVar5 = vpavgb_avx2(auVar5,*param_7);
            auVar8 = vpunpcklbw_avx2(auVar5,auVar3);
            auVar7 = vpunpckhbw_avx2(auVar5,auVar3);
            auVar5 = vpunpcklbw_avx2(auVar4,auVar3);
            auVar5 = vpsubw_avx2(auVar8,auVar5);
            auVar4 = vpunpckhbw_avx2(auVar4,auVar3);
            auVar7 = vpsubw_avx2(auVar7,auVar4);
            auVar4 = vpaddw_avx2(auVar5,auVar9._0_32_);
            auVar4 = vpaddw_avx2(auVar4,auVar7);
            auVar9 = ZEXT3264(auVar4);
            auVar5 = vpmaddwd_avx2(auVar5,auVar5);
            param_7 = (undefined1 (*) [32])(*param_7 + param_8);
            auVar5 = vpaddd_avx2(auVar5,auVar10._0_32_);
            auVar7 = vpmaddwd_avx2(auVar7,auVar7);
            auVar5 = vpaddd_avx2(auVar5,auVar7);
            auVar10 = ZEXT3264(auVar5);
            uVar1 = uVar1 - 1;
            auVar7 = auVar2;
          } while (uVar1 != 0);
        }
      }
    }
  }
  auVar3 = vpcmpgtw_avx2(auVar3,auVar4);
  auVar7 = vpunpcklwd_avx2(auVar4,auVar3);
  auVar2 = vpsrldq_avx2(auVar5,8);
  auVar5 = vpaddd_avx2(auVar2,auVar5);
  auVar4 = vpunpckhwd_avx2(auVar4,auVar3);
  auVar4 = vpaddd_avx2(auVar4,auVar7);
  auVar3 = vpsrldq_avx2(auVar5,4);
  auVar5 = vpaddd_avx2(auVar3,auVar5);
  auVar3 = vpsrldq_avx2(auVar4,8);
  auVar4 = vpaddd_avx2(auVar3,auVar4);
  auVar3 = vpsrldq_avx2(auVar4,4);
  auVar4 = vpaddd_avx2(auVar3,auVar4);
  *param_10 = auVar5._16_4_ + auVar5._0_4_;
  return auVar4._16_4_ + auVar4._0_4_;
}




// AVX2 subpel single-reference SSD for 32-byte-wide blocks: interpolates the
// reference with qpel/hpel filter taps (vpmaddubsw) per param_3/param_4,
// computes per-row SSD via vpmaddwd, and returns the total SSD.
/* FUN_180797a70 @ 0x180797a70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int subpel_ssd_avx2_32w(undefined1 (*param_1) [32],int param_2,int param_3,int param_4,
                 undefined1 (*param_5) [32],int param_6,uint param_7,int *param_8)

{
  ulonglong uVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [64];
  undefined1 auVar11 [64];
  
  auVar3 = ZEXT1232(ZEXT812(0));
  auVar10 = ZEXT3264(auVar3);
  auVar11 = ZEXT3264(auVar3);
  auVar9 = auVar3;
  auVar5 = auVar3;
  if (param_3 == 0) {
    if (param_4 == 0) {
      if (0 < (int)param_7) {
        uVar1 = (ulonglong)param_7;
        do {
          auVar9 = vpunpcklbw_avx2(*param_5,auVar3);
          auVar5 = vpunpcklbw_avx2(*param_1,auVar3);
          auVar5 = vpsubw_avx2(auVar5,auVar9);
          auVar9 = vpunpckhbw_avx2(*param_1,auVar3);
          auVar6 = vpunpckhbw_avx2(*param_5,auVar3);
          auVar6 = vpsubw_avx2(auVar9,auVar6);
          auVar9 = vpaddw_avx2(auVar5,auVar10._0_32_);
          auVar5 = vpmaddwd_avx2(auVar5,auVar5);
          auVar9 = vpaddw_avx2(auVar9,auVar6);
          auVar10 = ZEXT3264(auVar9);
          param_1 = (undefined1 (*) [32])(*param_1 + param_2);
          param_5 = (undefined1 (*) [32])(*param_5 + param_6);
          auVar5 = vpaddd_avx2(auVar5,auVar11._0_32_);
          auVar6 = vpmaddwd_avx2(auVar6,auVar6);
          auVar5 = vpaddd_avx2(auVar5,auVar6);
          auVar11 = ZEXT3264(auVar5);
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
    }
    else if (param_4 == 8) {
      if (0 < (int)param_7) {
        uVar1 = (ulonglong)param_7;
        do {
          auVar5 = vpavgb_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + param_2));
          auVar9 = *param_5;
          auVar6 = vpunpcklbw_avx2(auVar9,auVar3);
          auVar2 = vpunpcklbw_avx2(auVar5,auVar3);
          auVar6 = vpsubw_avx2(auVar2,auVar6);
          param_1 = (undefined1 (*) [32])(*param_1 + param_2);
          param_5 = (undefined1 (*) [32])(*param_5 + param_6);
          auVar5 = vpunpckhbw_avx2(auVar5,auVar3);
          auVar9 = vpunpckhbw_avx2(auVar9,auVar3);
          auVar2 = vpsubw_avx2(auVar5,auVar9);
          auVar9 = vpaddw_avx2(auVar6,auVar10._0_32_);
          auVar5 = vpmaddwd_avx2(auVar6,auVar6);
          auVar9 = vpaddw_avx2(auVar9,auVar2);
          auVar10 = ZEXT3264(auVar9);
          auVar5 = vpaddd_avx2(auVar5,auVar11._0_32_);
          auVar6 = vpmaddwd_avx2(auVar2,auVar2);
          auVar5 = vpaddd_avx2(auVar5,auVar6);
          auVar11 = ZEXT3264(auVar5);
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
    }
    else if (0 < (int)param_7) {
      uVar1 = (ulonglong)param_7;
      do {
        auVar9 = *param_1;
        auVar5 = *param_5;
        param_1 = (undefined1 (*) [32])(*param_1 + param_2);
        param_5 = (undefined1 (*) [32])(*param_5 + param_6);
        auVar6 = vpunpcklbw_avx2(auVar9,*param_1);
        auVar6 = vpmaddubsw_avx2(auVar6,*(undefined1 (*) [32])(&DAT_180a2ce80 + (param_4 << 5)));
        auVar6 = vpaddw_avx2(auVar6,_DAT_180a2d080);
        auVar9 = vpunpckhbw_avx2(auVar9,*param_1);
        auVar2 = vpsraw_avx2(auVar6,4);
        auVar6 = vpunpcklbw_avx2(auVar5,auVar3);
        auVar6 = vpsubw_avx2(auVar2,auVar6);
        auVar9 = vpmaddubsw_avx2(auVar9,*(undefined1 (*) [32])(&DAT_180a2ce80 + (param_4 << 5)));
        auVar9 = vpaddw_avx2(auVar9,_DAT_180a2d080);
        auVar2 = vpsraw_avx2(auVar9,4);
        auVar9 = vpunpckhbw_avx2(auVar5,auVar3);
        auVar2 = vpsubw_avx2(auVar2,auVar9);
        auVar9 = vpaddw_avx2(auVar6,auVar10._0_32_);
        auVar9 = vpaddw_avx2(auVar9,auVar2);
        auVar10 = ZEXT3264(auVar9);
        auVar5 = vpmaddwd_avx2(auVar6,auVar6);
        auVar5 = vpaddd_avx2(auVar5,auVar11._0_32_);
        auVar6 = vpmaddwd_avx2(auVar2,auVar2);
        auVar5 = vpaddd_avx2(auVar5,auVar6);
        auVar11 = ZEXT3264(auVar5);
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  else if (param_3 == 8) {
    if (param_4 == 0) {
      if (0 < (int)param_7) {
        uVar1 = (ulonglong)param_7;
        do {
          auVar9 = vpavgb_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
          auVar5 = vpunpcklbw_avx2(*param_5,auVar3);
          auVar6 = vpunpcklbw_avx2(auVar9,auVar3);
          auVar5 = vpsubw_avx2(auVar6,auVar5);
          auVar9 = vpunpckhbw_avx2(auVar9,auVar3);
          auVar6 = vpunpckhbw_avx2(*param_5,auVar3);
          auVar6 = vpsubw_avx2(auVar9,auVar6);
          auVar9 = vpaddw_avx2(auVar5,auVar10._0_32_);
          auVar5 = vpmaddwd_avx2(auVar5,auVar5);
          auVar9 = vpaddw_avx2(auVar9,auVar6);
          auVar10 = ZEXT3264(auVar9);
          param_1 = (undefined1 (*) [32])(*param_1 + param_2);
          param_5 = (undefined1 (*) [32])(*param_5 + param_6);
          auVar5 = vpaddd_avx2(auVar5,auVar11._0_32_);
          auVar6 = vpmaddwd_avx2(auVar6,auVar6);
          auVar5 = vpaddd_avx2(auVar5,auVar6);
          auVar11 = ZEXT3264(auVar5);
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
    }
    else if (param_4 == 8) {
      auVar6 = vpavgb_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
      if (0 < (int)param_7) {
        uVar1 = (ulonglong)param_7;
        do {
          auVar9 = *param_5;
          param_1 = (undefined1 (*) [32])(*param_1 + param_2);
          param_5 = (undefined1 (*) [32])(*param_5 + param_6);
          auVar4 = vpunpcklbw_avx2(auVar9,auVar3);
          auVar2 = vpavgb_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
          auVar5 = vpavgb_avx2(auVar6,auVar2);
          auVar6 = vpunpcklbw_avx2(auVar5,auVar3);
          auVar6 = vpsubw_avx2(auVar6,auVar4);
          auVar9 = vpunpckhbw_avx2(auVar9,auVar3);
          auVar5 = vpunpckhbw_avx2(auVar5,auVar3);
          auVar4 = vpsubw_avx2(auVar5,auVar9);
          auVar9 = vpaddw_avx2(auVar6,auVar10._0_32_);
          auVar5 = vpmaddwd_avx2(auVar6,auVar6);
          auVar9 = vpaddw_avx2(auVar9,auVar4);
          auVar10 = ZEXT3264(auVar9);
          auVar5 = vpaddd_avx2(auVar5,auVar11._0_32_);
          auVar6 = vpmaddwd_avx2(auVar4,auVar4);
          auVar5 = vpaddd_avx2(auVar5,auVar6);
          auVar11 = ZEXT3264(auVar5);
          uVar1 = uVar1 - 1;
          auVar6 = auVar2;
        } while (uVar1 != 0);
      }
    }
    else {
      auVar6 = vpavgb_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
      if (0 < (int)param_7) {
        uVar1 = (ulonglong)param_7;
        do {
          auVar9 = *param_5;
          param_1 = (undefined1 (*) [32])(*param_1 + param_2);
          param_5 = (undefined1 (*) [32])(*param_5 + param_6);
          auVar2 = vpavgb_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
          auVar5 = vpunpcklbw_avx2(auVar6,auVar2);
          auVar5 = vpmaddubsw_avx2(auVar5,*(undefined1 (*) [32])(&DAT_180a2ce80 + (param_4 << 5)));
          auVar5 = vpaddw_avx2(auVar5,_DAT_180a2d080);
          auVar4 = vpsraw_avx2(auVar5,4);
          auVar5 = vpunpckhbw_avx2(auVar6,auVar2);
          auVar6 = vpunpcklbw_avx2(auVar9,auVar3);
          auVar6 = vpsubw_avx2(auVar4,auVar6);
          auVar5 = vpmaddubsw_avx2(auVar5,*(undefined1 (*) [32])(&DAT_180a2ce80 + (param_4 << 5)));
          auVar5 = vpaddw_avx2(auVar5,_DAT_180a2d080);
          auVar5 = vpsraw_avx2(auVar5,4);
          auVar9 = vpunpckhbw_avx2(auVar9,auVar3);
          auVar4 = vpsubw_avx2(auVar5,auVar9);
          auVar9 = vpaddw_avx2(auVar6,auVar10._0_32_);
          auVar5 = vpmaddwd_avx2(auVar6,auVar6);
          auVar9 = vpaddw_avx2(auVar9,auVar4);
          auVar10 = ZEXT3264(auVar9);
          auVar5 = vpaddd_avx2(auVar5,auVar11._0_32_);
          auVar6 = vpmaddwd_avx2(auVar4,auVar4);
          auVar5 = vpaddd_avx2(auVar5,auVar6);
          auVar11 = ZEXT3264(auVar5);
          uVar1 = uVar1 - 1;
          auVar6 = auVar2;
        } while (uVar1 != 0);
      }
    }
  }
  else {
    param_3 = param_3 << 5;
    if (param_4 == 0) {
      if (0 < (int)param_7) {
        uVar1 = (ulonglong)param_7;
        do {
          auVar9 = vpunpcklbw_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
          auVar9 = vpmaddubsw_avx2(auVar9,*(undefined1 (*) [32])(&DAT_180a2ce80 + param_3));
          auVar9 = vpaddw_avx2(auVar9,_DAT_180a2d080);
          auVar6 = vpunpckhbw_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
          auVar5 = vpsraw_avx2(auVar9,4);
          auVar9 = vpunpcklbw_avx2(*param_5,auVar3);
          auVar5 = vpsubw_avx2(auVar5,auVar9);
          auVar9 = vpmaddubsw_avx2(auVar6,*(undefined1 (*) [32])(&DAT_180a2ce80 + param_3));
          auVar9 = vpaddw_avx2(auVar9,_DAT_180a2d080);
          auVar6 = vpsraw_avx2(auVar9,4);
          auVar9 = vpunpckhbw_avx2(*param_5,auVar3);
          auVar6 = vpsubw_avx2(auVar6,auVar9);
          auVar9 = vpaddw_avx2(auVar5,auVar10._0_32_);
          auVar9 = vpaddw_avx2(auVar9,auVar6);
          auVar10 = ZEXT3264(auVar9);
          auVar5 = vpmaddwd_avx2(auVar5,auVar5);
          param_1 = (undefined1 (*) [32])(*param_1 + param_2);
          param_5 = (undefined1 (*) [32])(*param_5 + param_6);
          auVar5 = vpaddd_avx2(auVar5,auVar11._0_32_);
          auVar6 = vpmaddwd_avx2(auVar6,auVar6);
          auVar5 = vpaddd_avx2(auVar5,auVar6);
          auVar11 = ZEXT3264(auVar5);
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
    }
    else {
      auVar6 = *param_1;
      auVar2 = vpunpckhbw_avx2(auVar6,*(undefined1 (*) [32])(*param_1 + 1));
      if (param_4 == 8) {
        auVar4 = *(undefined1 (*) [32])(&DAT_180a2ce80 + param_3);
        auVar2 = vpmaddubsw_avx2(auVar2,auVar4);
        auVar7 = vpunpcklbw_avx2(auVar6,*(undefined1 (*) [32])(*param_1 + 1));
        auVar6 = vpaddw_avx2(auVar2,_DAT_180a2d080);
        auVar2 = vpsraw_avx2(auVar6,4);
        auVar6 = vpmaddubsw_avx2(auVar7,auVar4);
        auVar6 = vpaddw_avx2(auVar6,_DAT_180a2d080);
        auVar6 = vpsraw_avx2(auVar6,4);
        auVar6 = vpackuswb_avx2(auVar6,auVar2);
        if (0 < (int)param_7) {
          uVar1 = (ulonglong)param_7;
          do {
            auVar9 = *param_5;
            param_1 = (undefined1 (*) [32])(*param_1 + param_2);
            param_5 = (undefined1 (*) [32])(*param_5 + param_6);
            auVar5 = vpunpckhbw_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
            auVar5 = vpmaddubsw_avx2(auVar5,auVar4);
            auVar2 = vpunpcklbw_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
            auVar5 = vpaddw_avx2(auVar5,_DAT_180a2d080);
            auVar7 = vpsraw_avx2(auVar5,4);
            auVar5 = vpmaddubsw_avx2(auVar2,auVar4);
            auVar5 = vpaddw_avx2(auVar5,_DAT_180a2d080);
            auVar5 = vpsraw_avx2(auVar5,4);
            auVar2 = vpackuswb_avx2(auVar5,auVar7);
            auVar5 = vpavgb_avx2(auVar6,auVar2);
            auVar6 = vpunpcklbw_avx2(auVar5,auVar3);
            auVar7 = vpunpcklbw_avx2(auVar9,auVar3);
            auVar6 = vpsubw_avx2(auVar6,auVar7);
            auVar9 = vpunpckhbw_avx2(auVar9,auVar3);
            auVar5 = vpunpckhbw_avx2(auVar5,auVar3);
            auVar7 = vpsubw_avx2(auVar5,auVar9);
            auVar9 = vpaddw_avx2(auVar6,auVar10._0_32_);
            auVar5 = vpmaddwd_avx2(auVar6,auVar6);
            auVar9 = vpaddw_avx2(auVar9,auVar7);
            auVar10 = ZEXT3264(auVar9);
            auVar5 = vpaddd_avx2(auVar5,auVar11._0_32_);
            auVar6 = vpmaddwd_avx2(auVar7,auVar7);
            auVar5 = vpaddd_avx2(auVar5,auVar6);
            auVar11 = ZEXT3264(auVar5);
            uVar1 = uVar1 - 1;
            auVar6 = auVar2;
          } while (uVar1 != 0);
        }
      }
      else {
        auVar4 = *(undefined1 (*) [32])(&DAT_180a2ce80 + param_3);
        auVar2 = vpmaddubsw_avx2(auVar2,auVar4);
        auVar7 = vpunpcklbw_avx2(auVar6,*(undefined1 (*) [32])(*param_1 + 1));
        auVar6 = vpaddw_avx2(auVar2,_DAT_180a2d080);
        auVar2 = vpsraw_avx2(auVar6,4);
        auVar6 = vpmaddubsw_avx2(auVar7,auVar4);
        auVar6 = vpaddw_avx2(auVar6,_DAT_180a2d080);
        auVar6 = vpsraw_avx2(auVar6,4);
        auVar6 = vpackuswb_avx2(auVar6,auVar2);
        if (0 < (int)param_7) {
          uVar1 = (ulonglong)param_7;
          do {
            auVar9 = *param_5;
            param_1 = (undefined1 (*) [32])(*param_1 + param_2);
            param_5 = (undefined1 (*) [32])(*param_5 + param_6);
            auVar5 = vpunpckhbw_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
            auVar5 = vpmaddubsw_avx2(auVar5,auVar4);
            auVar2 = vpunpcklbw_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + 1));
            auVar5 = vpaddw_avx2(auVar5,_DAT_180a2d080);
            auVar2 = vpmaddubsw_avx2(auVar2,auVar4);
            auVar7 = vpsraw_avx2(auVar5,4);
            auVar5 = vpaddw_avx2(auVar2,_DAT_180a2d080);
            auVar5 = vpsraw_avx2(auVar5,4);
            auVar2 = vpackuswb_avx2(auVar5,auVar7);
            auVar5 = vpunpcklbw_avx2(auVar6,auVar2);
            auVar5 = vpmaddubsw_avx2(auVar5,*(undefined1 (*) [32])(&DAT_180a2ce80 + (param_4 << 5)))
            ;
            auVar5 = vpaddw_avx2(auVar5,_DAT_180a2d080);
            auVar6 = vpunpckhbw_avx2(auVar6,auVar2);
            auVar6 = vpmaddubsw_avx2(auVar6,*(undefined1 (*) [32])(&DAT_180a2ce80 + (param_4 << 5)))
            ;
            auVar8 = vpsraw_avx2(auVar5,4);
            auVar5 = vpaddw_avx2(auVar6,_DAT_180a2d080);
            auVar7 = vpunpcklbw_avx2(auVar9,auVar3);
            auVar5 = vpsraw_avx2(auVar5,4);
            auVar9 = vpunpckhbw_avx2(auVar9,auVar3);
            auVar6 = vpsubw_avx2(auVar5,auVar9);
            auVar5 = vpsubw_avx2(auVar8,auVar7);
            auVar9 = vpaddw_avx2(auVar5,auVar10._0_32_);
            auVar9 = vpaddw_avx2(auVar9,auVar6);
            auVar10 = ZEXT3264(auVar9);
            auVar5 = vpmaddwd_avx2(auVar5,auVar5);
            auVar5 = vpaddd_avx2(auVar5,auVar11._0_32_);
            auVar6 = vpmaddwd_avx2(auVar6,auVar6);
            auVar5 = vpaddd_avx2(auVar5,auVar6);
            auVar11 = ZEXT3264(auVar5);
            uVar1 = uVar1 - 1;
            auVar6 = auVar2;
          } while (uVar1 != 0);
        }
      }
    }
  }
  auVar3 = vpcmpgtw_avx2(auVar3,auVar9);
  auVar6 = vpunpcklwd_avx2(auVar9,auVar3);
  auVar2 = vpsrldq_avx2(auVar5,8);
  auVar5 = vpaddd_avx2(auVar2,auVar5);
  auVar9 = vpunpckhwd_avx2(auVar9,auVar3);
  auVar9 = vpaddd_avx2(auVar9,auVar6);
  auVar3 = vpsrldq_avx2(auVar5,4);
  auVar5 = vpaddd_avx2(auVar3,auVar5);
  auVar3 = vpsrldq_avx2(auVar9,8);
  auVar9 = vpaddd_avx2(auVar3,auVar9);
  auVar3 = vpsrldq_avx2(auVar9,4);
  auVar9 = vpaddd_avx2(auVar3,auVar9);
  *param_8 = auVar5._16_4_ + auVar5._0_4_;
  return auVar9._16_4_ + auVar9._0_4_;
}




// Pixel reconstruction with clamping: reads 16-byte input blocks, performs
// SIMD arithmetic (additions, shifts, byte unpacking), clamps each sample to
// [0,255], and writes packed bytes to the output buffer (stride param_3*7).
/* FUN_1807981b0 @ 0x1807981b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void reconstruct_clamp_pixels_16w(undefined1 (*param_1) [16],ulonglong *param_2,int param_3)

{
  ulonglong uVar1;
  undefined1 auVar2 [14];
  undefined1 auVar3 [14];
  undefined1 auVar4 [14];
  undefined1 auVar5 [14];
  undefined1 auVar6 [14];
  undefined1 auVar7 [15];
  undefined1 auVar8 [15];
  undefined1 auVar9 [15];
  undefined1 auVar10 [15];
  undefined1 auVar11 [15];
  undefined1 auVar12 [15];
  undefined1 auVar13 [15];
  undefined1 auVar14 [14];
  undefined1 auVar15 [14];
  undefined1 auVar16 [14];
  undefined1 auVar17 [14];
  undefined1 auVar18 [14];
  undefined1 auVar19 [15];
  undefined1 auVar20 [15];
  undefined1 auVar21 [15];
  undefined1 auVar22 [15];
  undefined1 auVar23 [15];
  undefined1 auVar24 [15];
  undefined1 auVar25 [15];
  undefined1 auVar26 [15];
  undefined1 auVar27 [15];
  undefined1 auVar28 [15];
  undefined1 auVar29 [15];
  undefined1 auVar30 [15];
  undefined1 auVar31 [15];
  undefined1 auVar32 [15];
  undefined1 auVar33 [15];
  undefined1 auVar34 [15];
  undefined1 auVar35 [14];
  undefined1 auVar36 [14];
  undefined1 auVar37 [14];
  undefined1 auVar38 [14];
  undefined1 auVar39 [15];
  undefined1 auVar40 [15];
  undefined1 auVar41 [15];
  undefined1 auVar42 [15];
  undefined1 auVar43 [15];
  undefined1 auVar44 [15];
  undefined1 auVar45 [15];
  undefined1 auVar46 [15];
  undefined1 auVar47 [15];
  undefined1 auVar48 [15];
  undefined1 auVar49 [15];
  undefined1 auVar50 [15];
  undefined1 auVar51 [15];
  undefined1 auVar52 [15];
  undefined1 auVar53 [15];
  undefined1 auVar54 [15];
  undefined1 auVar55 [15];
  undefined1 auVar56 [15];
  undefined1 auVar57 [15];
  undefined1 auVar58 [15];
  undefined1 auVar59 [15];
  undefined1 auVar60 [15];
  undefined1 auVar61 [15];
  undefined1 auVar62 [15];
  undefined1 auVar63 [15];
  undefined1 auVar64 [12];
  undefined1 auVar65 [12];
  undefined1 auVar66 [12];
  undefined1 auVar67 [14];
  undefined1 auVar68 [14];
  undefined1 auVar69 [12];
  undefined1 auVar70 [12];
  undefined1 auVar71 [12];
  undefined1 auVar72 [14];
  undefined1 auVar73 [14];
  undefined1 auVar74 [14];
  undefined1 auVar75 [14];
  undefined1 auVar76 [15];
  unkuint9 Var77;
  undefined1 auVar78 [11];
  undefined1 auVar79 [13];
  undefined1 auVar80 [15];
  undefined1 auVar81 [11];
  undefined1 auVar82 [13];
  undefined1 auVar83 [15];
  undefined1 auVar84 [11];
  undefined1 auVar85 [13];
  undefined1 auVar86 [15];
  undefined1 auVar87 [11];
  undefined1 auVar88 [13];
  undefined1 auVar89 [15];
  undefined1 auVar90 [11];
  undefined1 auVar91 [13];
  undefined1 auVar92 [15];
  undefined1 auVar93 [11];
  undefined1 auVar94 [13];
  undefined1 auVar95 [15];
  undefined1 auVar96 [11];
  undefined1 auVar97 [13];
  undefined1 auVar98 [15];
  undefined1 auVar99 [11];
  undefined1 auVar100 [13];
  undefined1 auVar101 [15];
  undefined1 auVar102 [15];
  undefined1 auVar103 [15];
  undefined1 auVar104 [15];
  undefined1 auVar105 [15];
  undefined1 auVar106 [15];
  undefined1 auVar107 [15];
  undefined1 auVar108 [15];
  undefined1 auVar109 [15];
  undefined1 auVar110 [15];
  undefined1 auVar111 [15];
  undefined1 auVar112 [15];
  undefined1 auVar113 [15];
  undefined1 auVar114 [15];
  undefined1 auVar115 [15];
  undefined1 auVar116 [15];
  undefined8 uVar117;
  undefined1 auVar118 [12];
  undefined1 auVar119 [12];
  undefined4 uVar120;
  undefined1 auVar121 [16];
  short sVar122;
  undefined4 uVar123;
  short sVar132;
  short sVar133;
  short sVar134;
  short sVar135;
  short sVar136;
  short sVar137;
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  short sVar138;
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined4 uVar163;
  undefined1 auVar164 [12];
  undefined1 auVar166 [16];
  undefined1 auVar169 [16];
  undefined1 auVar170 [16];
  undefined1 auVar171 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  undefined1 auVar187 [16];
  undefined1 auVar188 [16];
  undefined1 auVar189 [16];
  undefined1 auVar190 [16];
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  undefined1 auVar193 [16];
  undefined1 auVar194 [16];
  undefined1 auVar196 [16];
  undefined1 auVar197 [16];
  undefined1 auVar198 [16];
  undefined1 auVar199 [16];
  undefined1 auVar200 [16];
  undefined1 auVar201 [16];
  undefined1 auVar202 [16];
  undefined1 auVar203 [16];
  undefined1 auVar204 [16];
  undefined1 auVar205 [16];
  undefined1 auVar206 [16];
  undefined1 auVar207 [16];
  undefined1 auVar208 [16];
  undefined1 auVar209 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar165 [12];
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  undefined1 auVar172 [16];
  uint uVar175;
  undefined1 auVar184 [16];
  undefined1 auVar185 [16];
  undefined1 auVar186 [16];
  uint uVar195;
  
  auVar203 = _DAT_180b27b50;
  auVar121 = *param_1;
  auVar168._0_12_ = auVar121._0_12_;
  auVar168._12_2_ = auVar121._6_2_;
  auVar168._14_2_ = *(undefined2 *)(param_1[1] + 6);
  auVar167._12_4_ = auVar168._12_4_;
  auVar167._0_10_ = auVar121._0_10_;
  auVar167._10_2_ = *(undefined2 *)(param_1[1] + 4);
  auVar166._10_6_ = auVar167._10_6_;
  auVar166._0_8_ = auVar121._0_8_;
  auVar166._8_2_ = auVar121._4_2_;
  auVar64._4_8_ = auVar166._8_8_;
  auVar64._2_2_ = *(undefined2 *)(param_1[1] + 2);
  auVar64._0_2_ = auVar121._2_2_;
  auVar139._0_8_ = auVar64._0_8_ << 0x20;
  auVar188 = param_1[2];
  auVar151._0_12_ = auVar188._0_12_;
  auVar151._12_2_ = auVar188._6_2_;
  auVar151._14_2_ = *(undefined2 *)(param_1[3] + 6);
  auVar141._12_4_ = auVar151._12_4_;
  auVar141._0_10_ = auVar188._0_10_;
  auVar141._10_2_ = *(undefined2 *)(param_1[3] + 4);
  auVar124._10_6_ = auVar141._10_6_;
  auVar124._0_8_ = auVar188._0_8_;
  auVar124._8_2_ = auVar188._4_2_;
  auVar65._4_8_ = auVar124._8_8_;
  auVar65._2_2_ = *(undefined2 *)(param_1[3] + 2);
  auVar65._0_2_ = auVar188._2_2_;
  uVar120 = CONCAT22(*(undefined2 *)param_1[3],auVar188._0_2_);
  auVar139._8_4_ = auVar64._0_4_;
  auVar139._12_4_ = auVar65._0_4_;
  auVar66._4_8_ = auVar139._8_8_;
  auVar66._0_4_ = uVar120;
  uVar175 = auVar166._8_4_;
  auVar164._0_8_ = CONCAT44(auVar124._8_4_,uVar175);
  auVar164._8_4_ = auVar167._12_4_;
  auVar176._0_6_ = CONCAT24(*(undefined2 *)(param_1[1] + 2),auVar64._0_4_) & 0xffff0000ffff;
  auVar176._6_2_ = 0;
  auVar176._8_2_ = auVar188._2_2_;
  auVar176._10_2_ = 0;
  auVar176._12_2_ = *(undefined2 *)(param_1[3] + 2);
  auVar176._14_2_ = 0;
  auVar209._0_6_ = CONCAT24(*(undefined2 *)(param_1[1] + 6),auVar167._12_4_) & 0xffff0000ffff;
  auVar209._6_2_ = 0;
  auVar209._8_2_ = auVar188._6_2_;
  auVar209._10_2_ = 0;
  auVar209._12_2_ = *(undefined2 *)(param_1[3] + 6);
  auVar209._14_2_ = 0;
  auVar151 = pmaddwd(auVar176,_DAT_180a2d0d0);
  auVar14._10_2_ = 0;
  auVar14._0_10_ = auVar66._0_10_ << 0x20;
  auVar14._12_2_ = *(undefined2 *)param_1[3];
  auVar67._6_8_ = 0;
  auVar67._0_6_ = (uint6)(CONCAT46(auVar14._10_4_,CONCAT24(auVar188._0_2_,uVar120)) >> 0x20);
  auVar140._6_8_ = SUB148(auVar67 << 0x40,6);
  auVar140._4_2_ = *(undefined2 *)param_1[1];
  auVar140._2_2_ = 0;
  auVar140._0_2_ = auVar121._0_2_;
  auVar140._14_2_ = 0;
  auVar121 = pmaddwd(auVar176,_DAT_180a2d0a0);
  auVar141 = pmaddwd(auVar140,_DAT_180a2c510);
  auVar176 = pmaddwd(auVar140,_DAT_180a2c3f0);
  auVar124 = pmaddwd(auVar209,_DAT_180a2c3b0);
  auVar152._0_4_ = auVar151._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar152._4_4_ = auVar151._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar152._8_4_ = auVar151._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar152._12_4_ = auVar151._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar2._10_2_ = 0;
  auVar2._0_10_ = auVar164._0_10_;
  auVar2._12_2_ = *(undefined2 *)(param_1[3] + 4);
  auVar15._8_2_ = auVar188._4_2_;
  auVar15._0_8_ = auVar164._0_8_;
  auVar15._10_4_ = auVar2._10_4_;
  auVar68._6_8_ = 0;
  auVar68._0_6_ = auVar15._8_6_;
  auVar35._4_2_ = *(undefined2 *)(param_1[1] + 4);
  auVar35._0_4_ = uVar175;
  auVar35._6_8_ = SUB148(auVar68 << 0x40,6);
  auVar169._0_4_ = uVar175 & 0xffff;
  auVar169._4_10_ = auVar35._4_10_;
  auVar169._14_2_ = 0;
  auVar188._0_4_ = auVar121._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar188._4_4_ = auVar121._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar188._8_4_ = auVar121._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar188._12_4_ = auVar121._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar151 = packssdw(auVar152,auVar188);
  auVar142._0_4_ = auVar141._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar142._4_4_ = auVar141._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar142._8_4_ = auVar141._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar142._12_4_ = auVar141._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar188 = pmaddwd(auVar209,_DAT_180a2c430);
  auVar121._0_4_ = auVar124._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar121._4_4_ = auVar124._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar121._8_4_ = auVar124._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar121._12_4_ = auVar124._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar177._0_4_ = auVar176._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar177._4_4_ = auVar176._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar177._8_4_ = auVar176._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar177._12_4_ = auVar176._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar176 = packssdw(auVar177,auVar142);
  auVar189._0_4_ = auVar188._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar189._4_4_ = auVar188._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar189._8_4_ = auVar188._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar189._12_4_ = auVar188._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar124 = packssdw(auVar189,auVar121);
  auVar188 = pmaddwd(auVar169,_DAT_180a2d0b0);
  auVar121 = psubsw(auVar151,auVar124);
  auVar190 = paddsw(auVar124,auVar151);
  auVar151 = pmaddwd(auVar169,_DAT_180a2d0e0);
  auVar154._0_8_ = auVar121._0_8_;
  auVar156._8_4_ = 0;
  auVar156._0_8_ = auVar154._0_8_;
  auVar156._12_2_ = auVar121._6_2_;
  auVar156._14_2_ = auVar121._14_2_;
  auVar155._12_4_ = auVar156._12_4_;
  auVar155._8_2_ = 0;
  auVar155._0_8_ = auVar154._0_8_;
  auVar155._10_2_ = auVar121._12_2_;
  auVar154._10_6_ = auVar155._10_6_;
  auVar154._8_2_ = auVar121._4_2_;
  auVar153._8_8_ = auVar154._8_8_;
  auVar153._6_2_ = auVar121._10_2_;
  auVar153._4_2_ = auVar121._2_2_;
  auVar153._0_2_ = auVar121._0_2_;
  auVar153._2_2_ = auVar121._8_2_;
  auVar124 = pmaddwd(auVar153,_DAT_180a2d0c0);
  auVar141 = pmaddwd(auVar153,_DAT_180a2c3f0);
  auVar170._0_4_ = auVar151._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar170._4_4_ = auVar151._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar170._8_4_ = auVar151._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar170._12_4_ = auVar151._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar125._0_4_ = auVar188._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar125._4_4_ = auVar188._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar125._8_4_ = auVar188._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar125._12_4_ = auVar188._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar188 = packssdw(auVar125,auVar170);
  auVar121 = paddsw(auVar188,auVar176);
  auVar143._0_4_ = auVar124._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar143._4_4_ = auVar124._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar143._8_4_ = auVar124._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar143._12_4_ = auVar124._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar188 = psubsw(auVar176,auVar188);
  auVar157._0_4_ = auVar141._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar157._4_4_ = auVar141._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar157._8_4_ = auVar141._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar157._12_4_ = auVar141._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar171._8_8_ = auVar121._8_8_;
  auVar171._0_8_ = auVar188._8_8_;
  auVar178._0_8_ = auVar188._0_8_;
  auVar178._8_8_ = auVar121._0_8_;
  auVar121 = packssdw(auVar143,auVar157);
  auVar124 = paddsw(auVar171,auVar121);
  auVar176 = psubsw(auVar171,auVar121);
  auVar179 = psubsw(auVar178,auVar190);
  auVar121 = paddsw(auVar178,auVar190);
  auVar147._0_12_ = auVar179._0_12_;
  auVar147._12_2_ = auVar179._6_2_;
  auVar147._14_2_ = auVar176._6_2_;
  auVar146._12_4_ = auVar147._12_4_;
  auVar146._0_10_ = auVar179._0_10_;
  auVar146._10_2_ = auVar176._4_2_;
  auVar145._10_6_ = auVar146._10_6_;
  auVar145._0_8_ = auVar179._0_8_;
  auVar145._8_2_ = auVar179._4_2_;
  auVar69._4_8_ = auVar145._8_8_;
  auVar69._2_2_ = auVar176._2_2_;
  auVar69._0_2_ = auVar179._2_2_;
  auVar144._0_4_ = CONCAT22(auVar176._0_2_,auVar179._0_2_);
  auVar144._4_12_ = auVar69;
  uVar120 = CONCAT22(auVar124._10_2_,auVar121._10_2_);
  uVar117 = CONCAT26(auVar124._12_2_,CONCAT24(auVar121._12_2_,uVar120));
  auVar119._8_2_ = auVar121._14_2_;
  auVar119._0_8_ = uVar117;
  auVar119._10_2_ = auVar124._14_2_;
  auVar128._0_12_ = auVar124._0_12_;
  auVar128._12_2_ = auVar124._6_2_;
  auVar128._14_2_ = auVar121._6_2_;
  auVar127._12_4_ = auVar128._12_4_;
  auVar127._0_10_ = auVar124._0_10_;
  auVar127._10_2_ = auVar121._4_2_;
  auVar126._10_6_ = auVar127._10_6_;
  auVar126._0_8_ = auVar124._0_8_;
  auVar126._8_2_ = auVar124._4_2_;
  auVar70._4_8_ = auVar126._8_8_;
  auVar70._2_2_ = auVar121._2_2_;
  auVar70._0_2_ = auVar124._2_2_;
  uVar123 = CONCAT22(auVar121._0_2_,auVar124._0_2_);
  auVar118._4_4_ = uVar120;
  auVar118._0_4_ = uVar120;
  auVar118._8_4_ = auVar70._0_4_;
  uVar175 = (uint)((ulonglong)uVar117 >> 0x20);
  auVar191._0_8_ = CONCAT44(auVar126._8_4_,uVar175);
  uVar195 = auVar119._8_4_;
  auVar191._8_4_ = uVar195;
  auVar191._12_4_ = auVar127._12_4_;
  auVar173._8_2_ = auVar176._8_2_;
  uVar163 = CONCAT22(auVar179._8_2_,auVar173._8_2_);
  auVar165._0_8_ = CONCAT26(auVar179._10_2_,CONCAT24(auVar176._10_2_,uVar163));
  auVar165._8_2_ = auVar176._12_2_;
  auVar181._12_2_ = auVar179._12_2_;
  auVar165._10_2_ = auVar181._12_2_;
  auVar172._12_2_ = auVar176._14_2_;
  auVar172._0_12_ = auVar165;
  auVar172._14_2_ = auVar179._14_2_;
  auVar190._0_8_ = auVar144._0_8_;
  auVar190._8_4_ = auVar69._0_4_;
  auVar190._12_4_ = (int)((ulonglong)auVar165._0_8_ >> 0x20);
  auVar71._8_4_ = uVar163;
  auVar71._4_4_ = auVar144._0_4_;
  auVar148._0_8_ = CONCAT44(auVar165._8_4_,auVar145._8_4_);
  auVar148._8_4_ = auVar146._12_4_;
  auVar148._12_4_ = auVar172._12_4_;
  auVar158._8_8_ = auVar190._8_8_;
  auVar158._0_8_ = auVar118._4_8_;
  auVar71._0_4_ = uVar123;
  auVar159._0_6_ = CONCAT24(auVar176._2_2_,auVar69._0_4_) & 0xffff0000ffff;
  auVar159._6_2_ = 0;
  auVar159._8_2_ = auVar176._10_2_;
  auVar159._10_2_ = 0;
  auVar159._12_2_ = auVar179._10_2_;
  auVar159._14_2_ = 0;
  auVar3._10_2_ = 0;
  auVar3._0_10_ = auVar158._0_10_;
  auVar3._12_2_ = auVar121._2_2_;
  auVar16._8_2_ = auVar124._2_2_;
  auVar16._0_8_ = auVar118._4_8_;
  auVar16._10_4_ = auVar3._10_4_;
  auVar72._6_8_ = 0;
  auVar72._0_6_ = auVar16._8_6_;
  auVar36._4_2_ = auVar124._10_2_;
  auVar36._0_4_ = uVar120;
  auVar36._6_8_ = SUB148(auVar72 << 0x40,6);
  auVar198._2_2_ = 0;
  auVar198._0_2_ = auVar121._10_2_;
  auVar198._4_10_ = auVar36._4_10_;
  auVar198._14_2_ = 0;
  auVar192._8_8_ = auVar148._8_8_;
  auVar192._0_8_ = auVar191._8_8_;
  auVar190 = pmaddwd(auVar198,_DAT_180a2d0d0);
  auVar4._10_2_ = 0;
  auVar4._0_10_ = auVar192._0_10_;
  auVar4._12_2_ = auVar121._6_2_;
  auVar17._8_2_ = auVar124._6_2_;
  auVar17._0_8_ = auVar191._8_8_;
  auVar17._10_4_ = auVar4._10_4_;
  auVar73._6_8_ = 0;
  auVar73._0_6_ = auVar17._8_6_;
  auVar37._4_2_ = auVar124._14_2_;
  auVar37._0_4_ = uVar195;
  auVar37._6_8_ = SUB148(auVar73 << 0x40,6);
  auVar206._0_4_ = uVar195 & 0xffff;
  auVar206._4_10_ = auVar37._4_10_;
  auVar206._14_2_ = 0;
  auVar193._0_6_ = CONCAT24(auVar176._6_2_,auVar146._12_4_) & 0xffff0000ffff;
  auVar193._6_2_ = 0;
  auVar193._8_2_ = auVar176._14_2_;
  auVar193._10_2_ = 0;
  auVar193._12_2_ = auVar179._14_2_;
  auVar193._14_2_ = 0;
  auVar199 = pmaddwd(auVar198,_DAT_180a2d0a0);
  auVar188 = pmaddwd(auVar159,_DAT_180a2d0d0);
  auVar151 = pmaddwd(auVar159,_DAT_180a2d0a0);
  auVar207 = pmaddwd(auVar206,_DAT_180a2c3b0);
  auVar180._8_8_ = auVar148._0_8_;
  auVar180._0_8_ = auVar191._0_8_;
  auVar141 = pmaddwd(auVar206,_DAT_180a2c430);
  auVar197._0_4_ = auVar188._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar197._4_4_ = auVar188._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar197._8_4_ = auVar188._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar197._12_4_ = auVar188._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar160._0_4_ = auVar151._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar160._4_4_ = auVar151._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar160._8_4_ = auVar151._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar160._12_4_ = auVar151._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar196._0_4_ = auVar190._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar196._4_4_ = auVar190._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar196._8_4_ = auVar190._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar196._12_4_ = auVar190._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar190 = packssdw(auVar196,auVar197);
  auVar200._0_4_ = auVar199._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar200._4_4_ = auVar199._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar200._8_4_ = auVar199._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar200._12_4_ = auVar199._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar188 = pmaddwd(auVar193,_DAT_180a2c430);
  auVar151 = pmaddwd(auVar193,_DAT_180a2c3b0);
  auVar201 = packssdw(auVar200,auVar160);
  auVar129._0_4_ = auVar141._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar129._4_4_ = auVar141._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar129._8_4_ = auVar141._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar129._12_4_ = auVar141._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar208._0_4_ = auVar207._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar208._4_4_ = auVar207._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar208._8_4_ = auVar207._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar208._12_4_ = auVar207._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar199._0_4_ = auVar188._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar199._4_4_ = auVar188._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar199._8_4_ = auVar188._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar199._12_4_ = auVar188._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar188 = packssdw(auVar129,auVar199);
  auVar5._10_2_ = 0;
  auVar5._0_10_ = auVar71._0_10_ << 0x20;
  auVar5._12_2_ = auVar121._0_2_;
  auVar74._6_8_ = 0;
  auVar74._0_6_ = (uint6)(CONCAT46(auVar5._10_4_,CONCAT24(auVar124._0_2_,uVar123)) >> 0x20);
  auVar204._6_8_ = SUB148(auVar74 << 0x40,6);
  auVar204._4_2_ = auVar124._8_2_;
  auVar204._2_2_ = 0;
  auVar204._0_2_ = auVar121._8_2_;
  auVar204._14_2_ = 0;
  auVar173._0_6_ = CONCAT24(auVar176._0_2_,auVar144._0_4_) & 0xffff0000ffff;
  auVar173._6_2_ = 0;
  auVar173._10_2_ = 0;
  auVar173._12_2_ = auVar179._8_2_;
  auVar173._14_2_ = 0;
  auVar6._10_2_ = 0;
  auVar6._0_10_ = auVar180._0_10_;
  auVar6._12_2_ = auVar121._4_2_;
  auVar18._8_2_ = auVar124._4_2_;
  auVar18._0_8_ = auVar191._0_8_;
  auVar18._10_4_ = auVar6._10_4_;
  auVar75._6_8_ = 0;
  auVar75._0_6_ = auVar18._8_6_;
  auVar38._4_2_ = auVar124._12_2_;
  auVar38._0_4_ = uVar175;
  auVar38._6_8_ = SUB148(auVar75 << 0x40,6);
  auVar161._0_4_ = uVar175 & 0xffff;
  auVar161._4_10_ = auVar38._4_10_;
  auVar161._14_2_ = 0;
  auVar181._0_6_ = CONCAT24(auVar176._4_2_,auVar145._8_4_) & 0xffff0000ffff;
  auVar181._6_2_ = 0;
  auVar181._8_2_ = auVar176._12_2_;
  auVar181._10_2_ = 0;
  auVar181._14_2_ = 0;
  auVar124 = pmaddwd(auVar204,_DAT_180a2c3f0);
  auVar121 = pmaddwd(auVar173,_DAT_180a2c3f0);
  auVar194._0_4_ = auVar151._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar194._4_4_ = auVar151._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar194._8_4_ = auVar151._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar194._12_4_ = auVar151._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar209 = packssdw(auVar208,auVar194);
  auVar202._0_4_ = auVar124._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar202._4_4_ = auVar124._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar202._8_4_ = auVar124._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar202._12_4_ = auVar124._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar179._0_4_ = auVar121._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar179._4_4_ = auVar121._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar179._8_4_ = auVar121._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar179._12_4_ = auVar121._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar199 = packssdw(auVar202,auVar179);
  auVar176 = pmaddwd(auVar181,_DAT_180a2d0b0);
  auVar121 = pmaddwd(auVar181,_DAT_180a2d0e0);
  auVar141 = pmaddwd(auVar204,_DAT_180a2c510);
  auVar124 = pmaddwd(auVar173,_DAT_180a2c510);
  auVar205._0_4_ = auVar141._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar205._4_4_ = auVar141._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar205._8_4_ = auVar141._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar205._12_4_ = auVar141._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar174._0_4_ = auVar124._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar174._4_4_ = auVar124._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar174._8_4_ = auVar124._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar174._12_4_ = auVar124._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar141 = pmaddwd(auVar161,_DAT_180a2d0b0);
  auVar124 = pmaddwd(auVar161,_DAT_180a2d0e0);
  auVar179 = packssdw(auVar205,auVar174);
  auVar207._0_4_ = auVar121._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar207._4_4_ = auVar121._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar207._8_4_ = auVar121._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar207._12_4_ = auVar121._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar151 = paddsw(auVar188,auVar190);
  auVar197 = psubsw(auVar190,auVar188);
  auVar182._0_4_ = auVar176._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar182._4_4_ = auVar176._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar182._8_4_ = auVar176._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar182._12_4_ = auVar176._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar149._0_4_ = auVar124._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar149._4_4_ = auVar124._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar149._8_4_ = auVar124._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar149._12_4_ = auVar124._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar121 = psubsw(auVar201,auVar209);
  auVar188 = packssdw(auVar149,auVar207);
  auVar162._0_4_ = auVar141._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar162._4_4_ = auVar141._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar162._8_4_ = auVar141._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar162._12_4_ = auVar141._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar141 = packssdw(auVar162,auVar182);
  auVar190 = paddsw(auVar179,auVar188);
  auVar179 = psubsw(auVar179,auVar188);
  auVar130._2_2_ = auVar197._8_2_;
  auVar130._0_2_ = auVar121._8_2_;
  auVar130._4_2_ = auVar121._10_2_;
  auVar130._6_2_ = auVar197._10_2_;
  auVar130._8_2_ = auVar121._12_2_;
  auVar130._10_2_ = auVar197._12_2_;
  auVar130._12_2_ = auVar121._14_2_;
  auVar130._14_2_ = auVar197._14_2_;
  auVar207 = paddsw(auVar209,auVar201);
  auVar186._0_12_ = auVar121._0_12_;
  auVar186._12_2_ = auVar121._6_2_;
  auVar186._14_2_ = auVar197._6_2_;
  auVar185._12_4_ = auVar186._12_4_;
  auVar185._0_10_ = auVar121._0_10_;
  auVar185._10_2_ = auVar197._4_2_;
  auVar184._10_6_ = auVar185._10_6_;
  auVar184._0_8_ = auVar121._0_8_;
  auVar184._8_2_ = auVar121._4_2_;
  auVar183._8_8_ = auVar184._8_8_;
  auVar183._6_2_ = auVar197._2_2_;
  auVar183._4_2_ = auVar121._2_2_;
  auVar183._0_2_ = auVar121._0_2_;
  auVar183._2_2_ = auVar197._0_2_;
  auVar188 = pmaddwd(auVar130,_DAT_180a2c3f0);
  auVar121 = pmaddwd(auVar130,_DAT_180a2c510);
  auVar176 = pmaddwd(auVar183,_DAT_180a2c3f0);
  auVar197 = paddsw(auVar141,auVar199);
  auVar124 = pmaddwd(auVar183,_DAT_180a2c510);
  auVar199 = psubsw(auVar199,auVar141);
  auVar131._0_4_ = auVar188._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar131._4_4_ = auVar188._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar131._8_4_ = auVar188._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar131._12_4_ = auVar188._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar201._0_4_ = auVar121._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar201._4_4_ = auVar121._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar201._8_4_ = auVar121._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar201._12_4_ = auVar121._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar187._0_4_ = auVar176._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar187._4_4_ = auVar176._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar187._8_4_ = auVar176._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar187._12_4_ = auVar176._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar141 = packssdw(auVar187,auVar131);
  auVar121 = paddsw(auVar197,auVar207);
  auVar150._0_4_ = auVar124._0_4_ + _DAT_180a2c190 >> 0xe;
  auVar150._4_4_ = auVar124._4_4_ + _UNK_180a2c194 >> 0xe;
  auVar150._8_4_ = auVar124._8_4_ + _UNK_180a2c198 >> 0xe;
  auVar150._12_4_ = auVar124._12_4_ + _UNK_180a2c19c >> 0xe;
  auVar121 = paddsw(auVar121,_DAT_180b27b50);
  auVar188 = packssdw(auVar150,auVar201);
  uVar1 = *param_2;
  auVar121 = psraw(auVar121,5);
  auVar19._8_6_ = 0;
  auVar19._0_8_ = uVar1;
  auVar19[0xe] = (char)(uVar1 >> 0x38);
  auVar27._8_4_ = 0;
  auVar27._0_8_ = uVar1;
  auVar27[0xc] = (char)(uVar1 >> 0x30);
  auVar27._13_2_ = auVar19._13_2_;
  auVar39._8_4_ = 0;
  auVar39._0_8_ = uVar1;
  auVar39._12_3_ = auVar27._12_3_;
  auVar47._8_2_ = 0;
  auVar47._0_8_ = uVar1;
  auVar47[10] = (char)(uVar1 >> 0x28);
  auVar47._11_4_ = auVar39._11_4_;
  auVar55._8_2_ = 0;
  auVar55._0_8_ = uVar1;
  auVar55._10_5_ = auVar47._10_5_;
  auVar63[8] = (char)(uVar1 >> 0x20);
  auVar63._0_8_ = uVar1;
  auVar63._9_6_ = auVar55._9_6_;
  auVar76._7_8_ = 0;
  auVar76._0_7_ = auVar63._8_7_;
  Var77 = CONCAT81(SUB158(auVar76 << 0x40,7),(char)(uVar1 >> 0x18));
  auVar101._9_6_ = 0;
  auVar101._0_9_ = Var77;
  auVar78._1_10_ = SUB1510(auVar101 << 0x30,5);
  auVar78[0] = (char)(uVar1 >> 0x10);
  auVar102._11_4_ = 0;
  auVar102._0_11_ = auVar78;
  auVar79._1_12_ = SUB1512(auVar102 << 0x20,3);
  auVar79[0] = (char)(uVar1 >> 8);
  sVar122 = auVar121._0_2_ + (ushort)(byte)uVar1;
  sVar132 = auVar121._2_2_ + auVar79._0_2_;
  sVar133 = auVar121._4_2_ + auVar78._0_2_;
  sVar134 = auVar121._6_2_ + (short)Var77;
  sVar135 = auVar121._8_2_ + auVar63._8_2_;
  sVar136 = auVar121._10_2_ + auVar47._10_2_;
  sVar137 = auVar121._12_2_ + auVar27._12_2_;
  sVar138 = auVar121._14_2_ + (auVar19._13_2_ >> 8);
  *param_2 = CONCAT17((0 < sVar138) * (sVar138 < 0x100) * (char)sVar138 - (0xff < sVar138),
                      CONCAT16((0 < sVar137) * (sVar137 < 0x100) * (char)sVar137 - (0xff < sVar137),
                               CONCAT15((0 < sVar136) * (sVar136 < 0x100) * (char)sVar136 -
                                        (0xff < sVar136),
                                        CONCAT14((0 < sVar135) * (sVar135 < 0x100) * (char)sVar135 -
                                                 (0xff < sVar135),
                                                 CONCAT13((0 < sVar134) * (sVar134 < 0x100) *
                                                          (char)sVar134 - (0xff < sVar134),
                                                          CONCAT12((0 < sVar133) * (sVar133 < 0x100)
                                                                   * (char)sVar133 -
                                                                   (0xff < sVar133),
                                                                   CONCAT11((0 < sVar132) *
                                                                            (sVar132 < 0x100) *
                                                                            (char)sVar132 -
                                                                            (0xff < sVar132),
                                                                            (0 < sVar122) *
                                                                            (sVar122 < 0x100) *
                                                                            (char)sVar122 -
                                                                            (0xff < sVar122))))))));
  uVar1 = *(ulonglong *)((longlong)param_3 + (longlong)param_2);
  auVar121 = paddsw(auVar190,auVar141);
  auVar121 = paddsw(auVar121,auVar203);
  auVar7._8_6_ = 0;
  auVar7._0_8_ = uVar1;
  auVar7[0xe] = (char)(uVar1 >> 0x38);
  auVar20._8_4_ = 0;
  auVar20._0_8_ = uVar1;
  auVar20[0xc] = (char)(uVar1 >> 0x30);
  auVar20._13_2_ = auVar7._13_2_;
  auVar28._8_4_ = 0;
  auVar28._0_8_ = uVar1;
  auVar28._12_3_ = auVar20._12_3_;
  auVar40._8_2_ = 0;
  auVar40._0_8_ = uVar1;
  auVar40[10] = (char)(uVar1 >> 0x28);
  auVar40._11_4_ = auVar28._11_4_;
  auVar48._8_2_ = 0;
  auVar48._0_8_ = uVar1;
  auVar48._10_5_ = auVar40._10_5_;
  auVar56[8] = (char)(uVar1 >> 0x20);
  auVar56._0_8_ = uVar1;
  auVar56._9_6_ = auVar48._9_6_;
  auVar80._7_8_ = 0;
  auVar80._0_7_ = auVar56._8_7_;
  Var77 = CONCAT81(SUB158(auVar80 << 0x40,7),(char)(uVar1 >> 0x18));
  auVar103._9_6_ = 0;
  auVar103._0_9_ = Var77;
  auVar81._1_10_ = SUB1510(auVar103 << 0x30,5);
  auVar81[0] = (char)(uVar1 >> 0x10);
  auVar104._11_4_ = 0;
  auVar104._0_11_ = auVar81;
  auVar82._1_12_ = SUB1512(auVar104 << 0x20,3);
  auVar82[0] = (char)(uVar1 >> 8);
  auVar121 = psraw(auVar121,5);
  sVar122 = auVar121._0_2_ + (ushort)(byte)uVar1;
  sVar132 = auVar121._2_2_ + auVar82._0_2_;
  sVar133 = auVar121._4_2_ + auVar81._0_2_;
  sVar134 = auVar121._6_2_ + (short)Var77;
  sVar135 = auVar121._8_2_ + auVar56._8_2_;
  sVar136 = auVar121._10_2_ + auVar40._10_2_;
  sVar137 = auVar121._12_2_ + auVar20._12_2_;
  sVar138 = auVar121._14_2_ + (auVar7._13_2_ >> 8);
  *(ulonglong *)((longlong)param_3 + (longlong)param_2) =
       CONCAT17((0 < sVar138) * (sVar138 < 0x100) * (char)sVar138 - (0xff < sVar138),
                CONCAT16((0 < sVar137) * (sVar137 < 0x100) * (char)sVar137 - (0xff < sVar137),
                         CONCAT15((0 < sVar136) * (sVar136 < 0x100) * (char)sVar136 -
                                  (0xff < sVar136),
                                  CONCAT14((0 < sVar135) * (sVar135 < 0x100) * (char)sVar135 -
                                           (0xff < sVar135),
                                           CONCAT13((0 < sVar134) * (sVar134 < 0x100) *
                                                    (char)sVar134 - (0xff < sVar134),
                                                    CONCAT12((0 < sVar133) * (sVar133 < 0x100) *
                                                             (char)sVar133 - (0xff < sVar133),
                                                             CONCAT11((0 < sVar132) *
                                                                      (sVar132 < 0x100) *
                                                                      (char)sVar132 -
                                                                      (0xff < sVar132),
                                                                      (0 < sVar122) *
                                                                      (sVar122 < 0x100) *
                                                                      (char)sVar122 -
                                                                      (0xff < sVar122))))))));
  uVar1 = *(ulonglong *)((longlong)(param_3 * 2) + (longlong)param_2);
  auVar121 = paddsw(auVar179,auVar188);
  auVar121 = paddsw(auVar121,auVar203);
  auVar8._8_6_ = 0;
  auVar8._0_8_ = uVar1;
  auVar8[0xe] = (char)(uVar1 >> 0x38);
  auVar21._8_4_ = 0;
  auVar21._0_8_ = uVar1;
  auVar21[0xc] = (char)(uVar1 >> 0x30);
  auVar21._13_2_ = auVar8._13_2_;
  auVar29._8_4_ = 0;
  auVar29._0_8_ = uVar1;
  auVar29._12_3_ = auVar21._12_3_;
  auVar41._8_2_ = 0;
  auVar41._0_8_ = uVar1;
  auVar41[10] = (char)(uVar1 >> 0x28);
  auVar41._11_4_ = auVar29._11_4_;
  auVar49._8_2_ = 0;
  auVar49._0_8_ = uVar1;
  auVar49._10_5_ = auVar41._10_5_;
  auVar57[8] = (char)(uVar1 >> 0x20);
  auVar57._0_8_ = uVar1;
  auVar57._9_6_ = auVar49._9_6_;
  auVar83._7_8_ = 0;
  auVar83._0_7_ = auVar57._8_7_;
  Var77 = CONCAT81(SUB158(auVar83 << 0x40,7),(char)(uVar1 >> 0x18));
  auVar105._9_6_ = 0;
  auVar105._0_9_ = Var77;
  auVar84._1_10_ = SUB1510(auVar105 << 0x30,5);
  auVar84[0] = (char)(uVar1 >> 0x10);
  auVar106._11_4_ = 0;
  auVar106._0_11_ = auVar84;
  auVar85._1_12_ = SUB1512(auVar106 << 0x20,3);
  auVar85[0] = (char)(uVar1 >> 8);
  auVar124 = psubsw(auVar197,auVar207);
  auVar176 = psubsw(auVar179,auVar188);
  auVar121 = psraw(auVar121,5);
  auVar188 = psubsw(auVar190,auVar141);
  sVar122 = auVar121._0_2_ + (ushort)(byte)uVar1;
  sVar132 = auVar121._2_2_ + auVar85._0_2_;
  sVar133 = auVar121._4_2_ + auVar84._0_2_;
  sVar134 = auVar121._6_2_ + (short)Var77;
  sVar135 = auVar121._8_2_ + auVar57._8_2_;
  sVar136 = auVar121._10_2_ + auVar41._10_2_;
  sVar137 = auVar121._12_2_ + auVar21._12_2_;
  sVar138 = auVar121._14_2_ + (auVar8._13_2_ >> 8);
  auVar121 = paddsw(auVar176,auVar203);
  auVar188 = paddsw(auVar188,auVar203);
  *(ulonglong *)((longlong)(param_3 * 2) + (longlong)param_2) =
       CONCAT17((0 < sVar138) * (sVar138 < 0x100) * (char)sVar138 - (0xff < sVar138),
                CONCAT16((0 < sVar137) * (sVar137 < 0x100) * (char)sVar137 - (0xff < sVar137),
                         CONCAT15((0 < sVar136) * (sVar136 < 0x100) * (char)sVar136 -
                                  (0xff < sVar136),
                                  CONCAT14((0 < sVar135) * (sVar135 < 0x100) * (char)sVar135 -
                                           (0xff < sVar135),
                                           CONCAT13((0 < sVar134) * (sVar134 < 0x100) *
                                                    (char)sVar134 - (0xff < sVar134),
                                                    CONCAT12((0 < sVar133) * (sVar133 < 0x100) *
                                                             (char)sVar133 - (0xff < sVar133),
                                                             CONCAT11((0 < sVar132) *
                                                                      (sVar132 < 0x100) *
                                                                      (char)sVar132 -
                                                                      (0xff < sVar132),
                                                                      (0 < sVar122) *
                                                                      (sVar122 < 0x100) *
                                                                      (char)sVar122 -
                                                                      (0xff < sVar122))))))));
  auVar124 = paddsw(auVar124,auVar203);
  auVar141 = psubsw(auVar199,auVar151);
  auVar176 = psraw(auVar121,5);
  auVar121 = paddsw(auVar199,auVar151);
  auVar188 = psraw(auVar188,5);
  auVar141 = paddsw(auVar141,auVar203);
  auVar124 = psraw(auVar124,5);
  uVar1 = *(ulonglong *)((longlong)(param_3 * 3) + (longlong)param_2);
  auVar9._8_6_ = 0;
  auVar9._0_8_ = uVar1;
  auVar9[0xe] = (char)(uVar1 >> 0x38);
  auVar22._8_4_ = 0;
  auVar22._0_8_ = uVar1;
  auVar22[0xc] = (char)(uVar1 >> 0x30);
  auVar22._13_2_ = auVar9._13_2_;
  auVar30._8_4_ = 0;
  auVar30._0_8_ = uVar1;
  auVar30._12_3_ = auVar22._12_3_;
  auVar42._8_2_ = 0;
  auVar42._0_8_ = uVar1;
  auVar42[10] = (char)(uVar1 >> 0x28);
  auVar42._11_4_ = auVar30._11_4_;
  auVar50._8_2_ = 0;
  auVar50._0_8_ = uVar1;
  auVar50._10_5_ = auVar42._10_5_;
  auVar58[8] = (char)(uVar1 >> 0x20);
  auVar58._0_8_ = uVar1;
  auVar58._9_6_ = auVar50._9_6_;
  auVar86._7_8_ = 0;
  auVar86._0_7_ = auVar58._8_7_;
  Var77 = CONCAT81(SUB158(auVar86 << 0x40,7),(char)(uVar1 >> 0x18));
  auVar107._9_6_ = 0;
  auVar107._0_9_ = Var77;
  auVar87._1_10_ = SUB1510(auVar107 << 0x30,5);
  auVar87[0] = (char)(uVar1 >> 0x10);
  auVar108._11_4_ = 0;
  auVar108._0_11_ = auVar87;
  auVar88._1_12_ = SUB1512(auVar108 << 0x20,3);
  auVar88[0] = (char)(uVar1 >> 8);
  auVar121 = paddsw(auVar121,auVar203);
  auVar203 = psraw(auVar141,5);
  auVar121 = psraw(auVar121,5);
  sVar122 = auVar121._0_2_ + (ushort)(byte)uVar1;
  sVar132 = auVar121._2_2_ + auVar88._0_2_;
  sVar133 = auVar121._4_2_ + auVar87._0_2_;
  sVar134 = auVar121._6_2_ + (short)Var77;
  sVar135 = auVar121._8_2_ + auVar58._8_2_;
  sVar136 = auVar121._10_2_ + auVar42._10_2_;
  sVar137 = auVar121._12_2_ + auVar22._12_2_;
  sVar138 = auVar121._14_2_ + (auVar9._13_2_ >> 8);
  *(ulonglong *)((longlong)(param_3 * 3) + (longlong)param_2) =
       CONCAT17((0 < sVar138) * (sVar138 < 0x100) * (char)sVar138 - (0xff < sVar138),
                CONCAT16((0 < sVar137) * (sVar137 < 0x100) * (char)sVar137 - (0xff < sVar137),
                         CONCAT15((0 < sVar136) * (sVar136 < 0x100) * (char)sVar136 -
                                  (0xff < sVar136),
                                  CONCAT14((0 < sVar135) * (sVar135 < 0x100) * (char)sVar135 -
                                           (0xff < sVar135),
                                           CONCAT13((0 < sVar134) * (sVar134 < 0x100) *
                                                    (char)sVar134 - (0xff < sVar134),
                                                    CONCAT12((0 < sVar133) * (sVar133 < 0x100) *
                                                             (char)sVar133 - (0xff < sVar133),
                                                             CONCAT11((0 < sVar132) *
                                                                      (sVar132 < 0x100) *
                                                                      (char)sVar132 -
                                                                      (0xff < sVar132),
                                                                      (0 < sVar122) *
                                                                      (sVar122 < 0x100) *
                                                                      (char)sVar122 -
                                                                      (0xff < sVar122))))))));
  uVar1 = *(ulonglong *)((longlong)(param_3 * 4) + (longlong)param_2);
  auVar10._8_6_ = 0;
  auVar10._0_8_ = uVar1;
  auVar10[0xe] = (char)(uVar1 >> 0x38);
  auVar23._8_4_ = 0;
  auVar23._0_8_ = uVar1;
  auVar23[0xc] = (char)(uVar1 >> 0x30);
  auVar23._13_2_ = auVar10._13_2_;
  auVar31._8_4_ = 0;
  auVar31._0_8_ = uVar1;
  auVar31._12_3_ = auVar23._12_3_;
  auVar43._8_2_ = 0;
  auVar43._0_8_ = uVar1;
  auVar43[10] = (char)(uVar1 >> 0x28);
  auVar43._11_4_ = auVar31._11_4_;
  auVar51._8_2_ = 0;
  auVar51._0_8_ = uVar1;
  auVar51._10_5_ = auVar43._10_5_;
  auVar59[8] = (char)(uVar1 >> 0x20);
  auVar59._0_8_ = uVar1;
  auVar59._9_6_ = auVar51._9_6_;
  auVar89._7_8_ = 0;
  auVar89._0_7_ = auVar59._8_7_;
  Var77 = CONCAT81(SUB158(auVar89 << 0x40,7),(char)(uVar1 >> 0x18));
  auVar109._9_6_ = 0;
  auVar109._0_9_ = Var77;
  auVar90._1_10_ = SUB1510(auVar109 << 0x30,5);
  auVar90[0] = (char)(uVar1 >> 0x10);
  auVar110._11_4_ = 0;
  auVar110._0_11_ = auVar90;
  auVar91._1_12_ = SUB1512(auVar110 << 0x20,3);
  auVar91[0] = (char)(uVar1 >> 8);
  sVar122 = auVar203._0_2_ + (ushort)(byte)uVar1;
  sVar132 = auVar203._2_2_ + auVar91._0_2_;
  sVar133 = auVar203._4_2_ + auVar90._0_2_;
  sVar134 = auVar203._6_2_ + (short)Var77;
  sVar135 = auVar203._8_2_ + auVar59._8_2_;
  sVar136 = auVar203._10_2_ + auVar43._10_2_;
  sVar137 = auVar203._12_2_ + auVar23._12_2_;
  sVar138 = auVar203._14_2_ + (auVar10._13_2_ >> 8);
  *(ulonglong *)((longlong)(param_3 * 4) + (longlong)param_2) =
       CONCAT17((0 < sVar138) * (sVar138 < 0x100) * (char)sVar138 - (0xff < sVar138),
                CONCAT16((0 < sVar137) * (sVar137 < 0x100) * (char)sVar137 - (0xff < sVar137),
                         CONCAT15((0 < sVar136) * (sVar136 < 0x100) * (char)sVar136 -
                                  (0xff < sVar136),
                                  CONCAT14((0 < sVar135) * (sVar135 < 0x100) * (char)sVar135 -
                                           (0xff < sVar135),
                                           CONCAT13((0 < sVar134) * (sVar134 < 0x100) *
                                                    (char)sVar134 - (0xff < sVar134),
                                                    CONCAT12((0 < sVar133) * (sVar133 < 0x100) *
                                                             (char)sVar133 - (0xff < sVar133),
                                                             CONCAT11((0 < sVar132) *
                                                                      (sVar132 < 0x100) *
                                                                      (char)sVar132 -
                                                                      (0xff < sVar132),
                                                                      (0 < sVar122) *
                                                                      (sVar122 < 0x100) *
                                                                      (char)sVar122 -
                                                                      (0xff < sVar122))))))));
  uVar1 = *(ulonglong *)((longlong)(param_3 * 5) + (longlong)param_2);
  auVar11._8_6_ = 0;
  auVar11._0_8_ = uVar1;
  auVar11[0xe] = (char)(uVar1 >> 0x38);
  auVar24._8_4_ = 0;
  auVar24._0_8_ = uVar1;
  auVar24[0xc] = (char)(uVar1 >> 0x30);
  auVar24._13_2_ = auVar11._13_2_;
  auVar32._8_4_ = 0;
  auVar32._0_8_ = uVar1;
  auVar32._12_3_ = auVar24._12_3_;
  auVar44._8_2_ = 0;
  auVar44._0_8_ = uVar1;
  auVar44[10] = (char)(uVar1 >> 0x28);
  auVar44._11_4_ = auVar32._11_4_;
  auVar52._8_2_ = 0;
  auVar52._0_8_ = uVar1;
  auVar52._10_5_ = auVar44._10_5_;
  auVar60[8] = (char)(uVar1 >> 0x20);
  auVar60._0_8_ = uVar1;
  auVar60._9_6_ = auVar52._9_6_;
  auVar92._7_8_ = 0;
  auVar92._0_7_ = auVar60._8_7_;
  Var77 = CONCAT81(SUB158(auVar92 << 0x40,7),(char)(uVar1 >> 0x18));
  auVar111._9_6_ = 0;
  auVar111._0_9_ = Var77;
  auVar93._1_10_ = SUB1510(auVar111 << 0x30,5);
  auVar93[0] = (char)(uVar1 >> 0x10);
  auVar112._11_4_ = 0;
  auVar112._0_11_ = auVar93;
  auVar94._1_12_ = SUB1512(auVar112 << 0x20,3);
  auVar94[0] = (char)(uVar1 >> 8);
  sVar122 = auVar176._0_2_ + (ushort)(byte)uVar1;
  sVar132 = auVar176._2_2_ + auVar94._0_2_;
  sVar133 = auVar176._4_2_ + auVar93._0_2_;
  sVar134 = auVar176._6_2_ + (short)Var77;
  sVar135 = auVar176._8_2_ + auVar60._8_2_;
  sVar136 = auVar176._10_2_ + auVar44._10_2_;
  sVar137 = auVar176._12_2_ + auVar24._12_2_;
  sVar138 = auVar176._14_2_ + (auVar11._13_2_ >> 8);
  *(ulonglong *)((longlong)(param_3 * 5) + (longlong)param_2) =
       CONCAT17((0 < sVar138) * (sVar138 < 0x100) * (char)sVar138 - (0xff < sVar138),
                CONCAT16((0 < sVar137) * (sVar137 < 0x100) * (char)sVar137 - (0xff < sVar137),
                         CONCAT15((0 < sVar136) * (sVar136 < 0x100) * (char)sVar136 -
                                  (0xff < sVar136),
                                  CONCAT14((0 < sVar135) * (sVar135 < 0x100) * (char)sVar135 -
                                           (0xff < sVar135),
                                           CONCAT13((0 < sVar134) * (sVar134 < 0x100) *
                                                    (char)sVar134 - (0xff < sVar134),
                                                    CONCAT12((0 < sVar133) * (sVar133 < 0x100) *
                                                             (char)sVar133 - (0xff < sVar133),
                                                             CONCAT11((0 < sVar132) *
                                                                      (sVar132 < 0x100) *
                                                                      (char)sVar132 -
                                                                      (0xff < sVar132),
                                                                      (0 < sVar122) *
                                                                      (sVar122 < 0x100) *
                                                                      (char)sVar122 -
                                                                      (0xff < sVar122))))))));
  uVar1 = *(ulonglong *)((longlong)(param_3 * 6) + (longlong)param_2);
  auVar12._8_6_ = 0;
  auVar12._0_8_ = uVar1;
  auVar12[0xe] = (char)(uVar1 >> 0x38);
  auVar25._8_4_ = 0;
  auVar25._0_8_ = uVar1;
  auVar25[0xc] = (char)(uVar1 >> 0x30);
  auVar25._13_2_ = auVar12._13_2_;
  auVar33._8_4_ = 0;
  auVar33._0_8_ = uVar1;
  auVar33._12_3_ = auVar25._12_3_;
  auVar45._8_2_ = 0;
  auVar45._0_8_ = uVar1;
  auVar45[10] = (char)(uVar1 >> 0x28);
  auVar45._11_4_ = auVar33._11_4_;
  auVar53._8_2_ = 0;
  auVar53._0_8_ = uVar1;
  auVar53._10_5_ = auVar45._10_5_;
  auVar61[8] = (char)(uVar1 >> 0x20);
  auVar61._0_8_ = uVar1;
  auVar61._9_6_ = auVar53._9_6_;
  auVar95._7_8_ = 0;
  auVar95._0_7_ = auVar61._8_7_;
  Var77 = CONCAT81(SUB158(auVar95 << 0x40,7),(char)(uVar1 >> 0x18));
  auVar113._9_6_ = 0;
  auVar113._0_9_ = Var77;
  auVar96._1_10_ = SUB1510(auVar113 << 0x30,5);
  auVar96[0] = (char)(uVar1 >> 0x10);
  auVar114._11_4_ = 0;
  auVar114._0_11_ = auVar96;
  auVar97._1_12_ = SUB1512(auVar114 << 0x20,3);
  auVar97[0] = (char)(uVar1 >> 8);
  sVar122 = auVar188._0_2_ + (ushort)(byte)uVar1;
  sVar132 = auVar188._2_2_ + auVar97._0_2_;
  sVar133 = auVar188._4_2_ + auVar96._0_2_;
  sVar134 = auVar188._6_2_ + (short)Var77;
  sVar135 = auVar188._8_2_ + auVar61._8_2_;
  sVar136 = auVar188._10_2_ + auVar45._10_2_;
  sVar137 = auVar188._12_2_ + auVar25._12_2_;
  sVar138 = auVar188._14_2_ + (auVar12._13_2_ >> 8);
  *(ulonglong *)((longlong)(param_3 * 6) + (longlong)param_2) =
       CONCAT17((0 < sVar138) * (sVar138 < 0x100) * (char)sVar138 - (0xff < sVar138),
                CONCAT16((0 < sVar137) * (sVar137 < 0x100) * (char)sVar137 - (0xff < sVar137),
                         CONCAT15((0 < sVar136) * (sVar136 < 0x100) * (char)sVar136 -
                                  (0xff < sVar136),
                                  CONCAT14((0 < sVar135) * (sVar135 < 0x100) * (char)sVar135 -
                                           (0xff < sVar135),
                                           CONCAT13((0 < sVar134) * (sVar134 < 0x100) *
                                                    (char)sVar134 - (0xff < sVar134),
                                                    CONCAT12((0 < sVar133) * (sVar133 < 0x100) *
                                                             (char)sVar133 - (0xff < sVar133),
                                                             CONCAT11((0 < sVar132) *
                                                                      (sVar132 < 0x100) *
                                                                      (char)sVar132 -
                                                                      (0xff < sVar132),
                                                                      (0 < sVar122) *
                                                                      (sVar122 < 0x100) *
                                                                      (char)sVar122 -
                                                                      (0xff < sVar122))))))));
  uVar1 = *(ulonglong *)((longlong)(param_3 * 7) + (longlong)param_2);
  auVar13._8_6_ = 0;
  auVar13._0_8_ = uVar1;
  auVar13[0xe] = (char)(uVar1 >> 0x38);
  auVar26._8_4_ = 0;
  auVar26._0_8_ = uVar1;
  auVar26[0xc] = (char)(uVar1 >> 0x30);
  auVar26._13_2_ = auVar13._13_2_;
  auVar34._8_4_ = 0;
  auVar34._0_8_ = uVar1;
  auVar34._12_3_ = auVar26._12_3_;
  auVar46._8_2_ = 0;
  auVar46._0_8_ = uVar1;
  auVar46[10] = (char)(uVar1 >> 0x28);
  auVar46._11_4_ = auVar34._11_4_;
  auVar54._8_2_ = 0;
  auVar54._0_8_ = uVar1;
  auVar54._10_5_ = auVar46._10_5_;
  auVar62[8] = (char)(uVar1 >> 0x20);
  auVar62._0_8_ = uVar1;
  auVar62._9_6_ = auVar54._9_6_;
  auVar98._7_8_ = 0;
  auVar98._0_7_ = auVar62._8_7_;
  Var77 = CONCAT81(SUB158(auVar98 << 0x40,7),(char)(uVar1 >> 0x18));
  auVar115._9_6_ = 0;
  auVar115._0_9_ = Var77;
  auVar99._1_10_ = SUB1510(auVar115 << 0x30,5);
  auVar99[0] = (char)(uVar1 >> 0x10);
  auVar116._11_4_ = 0;
  auVar116._0_11_ = auVar99;
  auVar100._1_12_ = SUB1512(auVar116 << 0x20,3);
  auVar100[0] = (char)(uVar1 >> 8);
  sVar122 = auVar124._0_2_ + (ushort)(byte)uVar1;
  sVar132 = auVar124._2_2_ + auVar100._0_2_;
  sVar133 = auVar124._4_2_ + auVar99._0_2_;
  sVar134 = auVar124._6_2_ + (short)Var77;
  sVar135 = auVar124._8_2_ + auVar62._8_2_;
  sVar136 = auVar124._10_2_ + auVar46._10_2_;
  sVar137 = auVar124._12_2_ + auVar26._12_2_;
  sVar138 = auVar124._14_2_ + (auVar13._13_2_ >> 8);
  *(ulonglong *)((longlong)(param_3 * 7) + (longlong)param_2) =
       CONCAT17((0 < sVar138) * (sVar138 < 0x100) * (char)sVar138 - (0xff < sVar138),
                CONCAT16((0 < sVar137) * (sVar137 < 0x100) * (char)sVar137 - (0xff < sVar137),
                         CONCAT15((0 < sVar136) * (sVar136 < 0x100) * (char)sVar136 -
                                  (0xff < sVar136),
                                  CONCAT14((0 < sVar135) * (sVar135 < 0x100) * (char)sVar135 -
                                           (0xff < sVar135),
                                           CONCAT13((0 < sVar134) * (sVar134 < 0x100) *
                                                    (char)sVar134 - (0xff < sVar134),
                                                    CONCAT12((0 < sVar133) * (sVar133 < 0x100) *
                                                             (char)sVar133 - (0xff < sVar133),
                                                             CONCAT11((0 < sVar132) *
                                                                      (sVar132 < 0x100) *
                                                                      (char)sVar132 -
                                                                      (0xff < sVar132),
                                                                      (0 < sVar122) *
                                                                      (sVar122 < 0x100) *
                                                                      (char)sVar122 -
                                                                      (0xff < sVar122))))))));
  return;
}




// Pixel reconstruction with clamping (variant 2): reads 16-byte input blocks,
// performs a different SIMD arithmetic path than reconstruct_clamp_pixels_16w,
// clamps each sample to [0,255], and writes packed bytes to the output buffer
// (stride param_3*7).
/* FUN_1807987a0 @ 0x1807987a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void reconstruct_clamp_pixels_16w_v2(undefined1 (*param_1) [16],ulonglong *param_2,int param_3)

{
  ulonglong uVar1;
  uint uVar2;
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [14];
  undefined1 auVar8 [12];
  unkbyte10 Var9;
  undefined1 auVar10 [14];
  undefined1 auVar11 [12];
  undefined1 auVar12 [14];
  undefined1 auVar13 [12];
  undefined1 auVar14 [14];
  undefined1 auVar15 [12];
  undefined1 auVar16 [14];
  undefined1 auVar17 [12];
  undefined1 auVar18 [14];
  undefined1 auVar19 [12];
  undefined1 auVar20 [14];
  undefined1 auVar21 [12];
  undefined1 auVar22 [14];
  undefined1 auVar23 [12];
  undefined1 auVar24 [12];
  undefined1 auVar25 [12];
  undefined1 auVar26 [12];
  longlong lVar27;
  undefined4 uVar28;
  undefined4 uVar88;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar39 [16];
  undefined1 auVar46 [16];
  undefined1 auVar53 [16];
  undefined1 auVar60 [16];
  undefined1 auVar67 [16];
  undefined1 auVar74 [16];
  undefined1 auVar81 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  short sVar126;
  short sVar129;
  short sVar130;
  short sVar131;
  short sVar132;
  short sVar133;
  short sVar134;
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  short sVar135;
  undefined1 auVar136 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 unaff_XMM12_Ba;
  undefined1 uVar152;
  undefined1 unaff_XMM12_Bb;
  undefined1 uVar153;
  undefined1 unaff_XMM12_Bc;
  undefined1 uVar154;
  undefined1 unaff_XMM12_Bd;
  undefined1 uVar155;
  undefined1 unaff_XMM12_Be;
  undefined1 uVar156;
  undefined1 unaff_XMM12_Bf;
  undefined1 uVar157;
  undefined1 unaff_XMM12_Bg;
  undefined1 uVar158;
  undefined1 unaff_XMM12_Bh;
  undefined1 uVar159;
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar91 [16];
  undefined1 auVar94 [16];
  undefined1 auVar102 [16];
  undefined1 auVar95 [16];
  undefined1 auVar103 [16];
  undefined1 auVar96 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  
  auVar39 = _DAT_180b27b50;
  auVar31 = param_1[1];
  auVar89 = param_1[3];
  auVar114 = param_1[2];
  auVar116 = *param_1;
  auVar92 = param_1[6];
  auVar118 = param_1[7];
  uVar2 = CONCAT13(unaff_XMM12_Bd,CONCAT12(unaff_XMM12_Bc,CONCAT11(unaff_XMM12_Bb,unaff_XMM12_Ba)))
          ^ CONCAT13(unaff_XMM12_Bd,CONCAT12(unaff_XMM12_Bc,CONCAT11(unaff_XMM12_Bb,unaff_XMM12_Ba))
                    );
  uVar152 = (undefined1)uVar2;
  uVar153 = (undefined1)(uVar2 >> 8);
  uVar154 = (undefined1)(uVar2 >> 0x10);
  uVar155 = (undefined1)(uVar2 >> 0x18);
  uVar2 = CONCAT13(unaff_XMM12_Bh,CONCAT12(unaff_XMM12_Bg,CONCAT11(unaff_XMM12_Bf,unaff_XMM12_Be)))
          ^ CONCAT13(unaff_XMM12_Bh,CONCAT12(unaff_XMM12_Bg,CONCAT11(unaff_XMM12_Bf,unaff_XMM12_Be))
                    );
  uVar156 = (undefined1)uVar2;
  uVar157 = (undefined1)(uVar2 >> 8);
  uVar158 = (undefined1)(uVar2 >> 0x10);
  uVar159 = (undefined1)(uVar2 >> 0x18);
  lVar27 = 2;
  auVar160 = param_1[4];
  auVar165 = param_1[5];
  do {
    auVar109._0_12_ = auVar114._0_12_;
    auVar109._12_2_ = auVar114._6_2_;
    auVar109._14_2_ = auVar89._6_2_;
    auVar98._12_4_ = auVar109._12_4_;
    auVar98._0_10_ = auVar114._0_10_;
    auVar98._10_2_ = auVar89._4_2_;
    auVar29._10_6_ = auVar98._10_6_;
    auVar29._0_8_ = auVar114._0_8_;
    auVar29._8_2_ = auVar114._4_2_;
    auVar3._4_8_ = auVar29._8_8_;
    auVar3._2_2_ = auVar89._2_2_;
    auVar3._0_2_ = auVar114._2_2_;
    uVar28 = CONCAT22(auVar89._0_2_,auVar114._0_2_);
    auVar122._0_12_ = auVar116._0_12_;
    auVar122._12_2_ = auVar116._6_2_;
    auVar122._14_2_ = auVar31._6_2_;
    auVar121._12_4_ = auVar122._12_4_;
    auVar121._0_10_ = auVar116._0_10_;
    auVar121._10_2_ = auVar31._4_2_;
    auVar120._10_6_ = auVar121._10_6_;
    auVar120._0_8_ = auVar116._0_8_;
    auVar120._8_2_ = auVar116._4_2_;
    auVar4._4_8_ = auVar120._8_8_;
    auVar4._2_2_ = auVar31._2_2_;
    auVar4._0_2_ = auVar116._2_2_;
    auVar106._0_8_ = auVar4._0_8_ << 0x20;
    auVar106._8_4_ = auVar4._0_4_;
    auVar106._12_4_ = auVar3._0_4_;
    uVar88 = auVar29._8_4_;
    auVar24._4_4_ = auVar121._12_4_;
    auVar24._0_4_ = uVar88;
    auVar24._8_4_ = auVar98._12_4_;
    auVar96._0_12_ = auVar160._0_12_;
    auVar96._12_2_ = auVar160._6_2_;
    auVar96._14_2_ = auVar165._6_2_;
    auVar95._12_4_ = auVar96._12_4_;
    auVar95._0_10_ = auVar160._0_10_;
    auVar95._10_2_ = auVar165._4_2_;
    auVar94._10_6_ = auVar95._10_6_;
    auVar94._0_8_ = auVar160._0_8_;
    auVar94._8_2_ = auVar160._4_2_;
    auVar5._4_8_ = auVar94._8_8_;
    auVar5._2_2_ = auVar165._2_2_;
    auVar5._0_2_ = auVar160._2_2_;
    auVar93._0_4_ = CONCAT22(auVar165._0_2_,auVar160._0_2_);
    auVar93._4_12_ = auVar5;
    auVar91._0_12_ = auVar92._0_12_;
    auVar91._12_2_ = auVar92._6_2_;
    auVar91._14_2_ = auVar118._6_2_;
    auVar90._12_4_ = auVar91._12_4_;
    auVar90._0_10_ = auVar92._0_10_;
    auVar90._10_2_ = auVar118._4_2_;
    auVar150._10_6_ = auVar90._10_6_;
    auVar150._0_8_ = auVar92._0_8_;
    auVar150._8_2_ = auVar92._4_2_;
    auVar6._4_8_ = auVar150._8_8_;
    auVar6._2_2_ = auVar118._2_2_;
    auVar6._0_2_ = auVar92._2_2_;
    auVar100._10_2_ = auVar118._0_2_;
    auVar100._8_2_ = auVar92._0_2_;
    auVar127._0_8_ = auVar93._0_8_;
    auVar127._8_4_ = auVar5._0_4_;
    auVar127._12_4_ = auVar6._0_4_;
    auVar100._4_4_ = auVar93._0_4_;
    auVar97._0_8_ = CONCAT44(auVar150._8_4_,auVar94._8_4_);
    auVar97._8_4_ = auVar95._12_4_;
    auVar97._12_4_ = auVar90._12_4_;
    auVar123._8_8_ = auVar97._8_8_;
    auVar123._0_8_ = auVar24._4_8_;
    auVar105._4_8_ = auVar97._0_8_;
    auVar105._0_4_ = uVar88;
    auVar105._12_4_ = 0;
    auVar107._8_8_ = auVar127._8_8_;
    auVar107._0_8_ = auVar106._8_8_;
    auVar100._0_4_ = uVar28;
    auVar100._12_4_ = 0;
    auVar149._0_12_ = auVar123._0_12_;
    auVar149._12_2_ = auVar89._6_2_;
    auVar149._14_2_ = auVar89._10_2_;
    auVar148._12_4_ = auVar149._12_4_;
    auVar148._0_10_ = auVar123._0_10_;
    auVar148._10_2_ = auVar114._10_2_;
    auVar147._10_6_ = auVar148._10_6_;
    auVar147._8_2_ = auVar114._6_2_;
    auVar147._0_8_ = auVar24._4_8_;
    auVar146._8_8_ = auVar147._8_8_;
    auVar146._6_2_ = auVar31._10_2_;
    auVar146._4_2_ = auVar31._6_2_;
    auVar146._0_4_ = auVar121._12_4_;
    auVar145._4_12_ = auVar146._4_12_;
    auVar145._2_2_ = auVar116._10_2_;
    auVar145._0_2_ = auVar116._6_2_;
    auVar124._2_2_ = auVar160._10_2_;
    auVar124._0_2_ = auVar160._6_2_;
    auVar124._4_2_ = auVar165._6_2_;
    auVar124._6_2_ = auVar165._10_2_;
    auVar124._8_2_ = auVar92._6_2_;
    auVar124._10_2_ = auVar92._10_2_;
    auVar124._12_2_ = auVar118._6_2_;
    auVar124._14_2_ = auVar118._10_2_;
    auVar98 = pmaddwd(auVar145,_DAT_180a2c430);
    auVar150 = pmaddwd(auVar145,_DAT_180a2c3b0);
    auVar108._2_2_ = auVar160._14_2_;
    auVar108._0_2_ = auVar160._2_2_;
    auVar108._4_2_ = auVar165._2_2_;
    auVar108._6_2_ = auVar165._14_2_;
    auVar108._8_2_ = auVar92._2_2_;
    auVar108._10_2_ = auVar92._14_2_;
    auVar108._12_2_ = auVar118._2_2_;
    auVar108._14_2_ = auVar118._14_2_;
    auVar140._0_12_ = auVar107._0_12_;
    auVar140._12_2_ = auVar89._2_2_;
    auVar140._14_2_ = auVar89._14_2_;
    auVar139._12_4_ = auVar140._12_4_;
    auVar139._0_10_ = auVar107._0_10_;
    auVar139._10_2_ = auVar114._14_2_;
    auVar138._10_6_ = auVar139._10_6_;
    auVar138._8_2_ = auVar114._2_2_;
    auVar138._0_8_ = auVar106._8_8_;
    auVar137._8_8_ = auVar138._8_8_;
    auVar137._6_2_ = auVar31._14_2_;
    auVar137._4_2_ = auVar31._2_2_;
    auVar137._0_4_ = auVar4._0_4_;
    auVar136._4_12_ = auVar137._4_12_;
    auVar136._2_2_ = auVar116._14_2_;
    auVar136._0_2_ = auVar116._2_2_;
    auVar29 = pmaddwd(auVar108,_DAT_180a2d0d0);
    auVar109 = pmaddwd(auVar108,_DAT_180a2d0a0);
    auVar127 = pmaddwd(auVar136,_DAT_180a2d0d0);
    auVar141 = pmaddwd(auVar136,_DAT_180a2d0a0);
    auVar99._0_4_ = auVar98._0_4_ + _DAT_180a2c190 >> 0xe;
    auVar99._4_4_ = auVar98._4_4_ + _UNK_180a2c194 >> 0xe;
    auVar99._8_4_ = auVar98._8_4_ + _UNK_180a2c198 >> 0xe;
    auVar99._12_4_ = auVar98._12_4_ + _UNK_180a2c19c >> 0xe;
    auVar30._0_4_ = auVar29._0_4_ + _DAT_180a2c190 >> 0xe;
    auVar30._4_4_ = auVar29._4_4_ + _UNK_180a2c194 >> 0xe;
    auVar30._8_4_ = auVar29._8_4_ + _UNK_180a2c198 >> 0xe;
    auVar30._12_4_ = auVar29._12_4_ + _UNK_180a2c19c >> 0xe;
    auVar110._0_4_ = auVar109._0_4_ + _DAT_180a2c190 >> 0xe;
    auVar110._4_4_ = auVar109._4_4_ + _UNK_180a2c194 >> 0xe;
    auVar110._8_4_ = auVar109._8_4_ + _UNK_180a2c198 >> 0xe;
    auVar110._12_4_ = auVar109._12_4_ + _UNK_180a2c19c >> 0xe;
    auVar128._0_4_ = auVar127._0_4_ + _DAT_180a2c190 >> 0xe;
    auVar128._4_4_ = auVar127._4_4_ + _UNK_180a2c194 >> 0xe;
    auVar128._8_4_ = auVar127._8_4_ + _UNK_180a2c198 >> 0xe;
    auVar128._12_4_ = auVar127._12_4_ + _UNK_180a2c19c >> 0xe;
    auVar109 = packssdw(auVar128,auVar30);
    auVar29 = pmaddwd(auVar124,_DAT_180a2c430);
    auVar98 = pmaddwd(auVar124,_DAT_180a2c3b0);
    auVar142._0_4_ = auVar141._0_4_ + _DAT_180a2c190 >> 0xe;
    auVar142._4_4_ = auVar141._4_4_ + _UNK_180a2c194 >> 0xe;
    auVar142._8_4_ = auVar141._8_4_ + _UNK_180a2c198 >> 0xe;
    auVar142._12_4_ = auVar141._12_4_ + _UNK_180a2c19c >> 0xe;
    auVar127 = packssdw(auVar142,auVar110);
    auVar151._0_4_ = auVar150._0_4_ + _DAT_180a2c190 >> 0xe;
    auVar151._4_4_ = auVar150._4_4_ + _UNK_180a2c194 >> 0xe;
    auVar151._8_4_ = auVar150._8_4_ + _UNK_180a2c198 >> 0xe;
    auVar151._12_4_ = auVar150._12_4_ + _UNK_180a2c19c >> 0xe;
    auVar164._0_12_ = SUB1612(auVar100 << 0x20,0);
    auVar164._12_2_ = auVar89._0_2_;
    auVar164._14_2_ = auVar89._8_2_;
    auVar163._12_4_ = auVar164._12_4_;
    auVar163._0_10_ = SUB1610(auVar100 << 0x20,0);
    auVar163._10_2_ = auVar114._8_2_;
    auVar25._4_2_ = auVar114._0_2_;
    auVar25._0_4_ = uVar28;
    auVar25._6_6_ = auVar163._10_6_;
    auVar162._8_8_ = auVar25._4_8_;
    auVar162._6_2_ = auVar31._8_2_;
    auVar162._4_2_ = auVar31._0_2_;
    auVar162._2_2_ = auVar116._8_2_;
    auVar162._0_2_ = auVar116._0_2_;
    auVar141._0_4_ = auVar29._0_4_ + _DAT_180a2c190 >> 0xe;
    auVar141._4_4_ = auVar29._4_4_ + _UNK_180a2c194 >> 0xe;
    auVar141._8_4_ = auVar29._8_4_ + _UNK_180a2c198 >> 0xe;
    auVar141._12_4_ = auVar29._12_4_ + _UNK_180a2c19c >> 0xe;
    auVar125._0_4_ = auVar98._0_4_ + _DAT_180a2c190 >> 0xe;
    auVar125._4_4_ = auVar98._4_4_ + _UNK_180a2c194 >> 0xe;
    auVar125._8_4_ = auVar98._8_4_ + _UNK_180a2c198 >> 0xe;
    auVar125._12_4_ = auVar98._12_4_ + _UNK_180a2c19c >> 0xe;
    auVar100 = packssdw(auVar99,auVar141);
    auVar29 = packssdw(auVar151,auVar125);
    auVar117._2_2_ = auVar160._8_2_;
    auVar117._0_2_ = auVar160._0_2_;
    auVar117._4_2_ = auVar165._0_2_;
    auVar117._6_2_ = auVar165._8_2_;
    auVar117._8_2_ = auVar92._0_2_;
    auVar117._10_2_ = auVar92._8_2_;
    auVar117._12_2_ = auVar118._0_2_;
    auVar117._14_2_ = auVar118._8_2_;
    auVar113._0_12_ = SUB1612(auVar105 << 0x20,0);
    auVar113._12_2_ = auVar89._4_2_;
    auVar113._14_2_ = auVar89._12_2_;
    auVar112._12_4_ = auVar113._12_4_;
    auVar112._0_10_ = SUB1610(auVar105 << 0x20,0);
    auVar112._10_2_ = auVar114._12_2_;
    auVar26._4_2_ = auVar114._4_2_;
    auVar26._0_4_ = uVar88;
    auVar26._6_6_ = auVar112._10_6_;
    auVar111._8_8_ = auVar26._4_8_;
    auVar111._6_2_ = auVar31._12_2_;
    auVar111._4_2_ = auVar31._4_2_;
    auVar111._2_2_ = auVar116._12_2_;
    auVar111._0_2_ = auVar116._4_2_;
    auVar143._2_2_ = auVar160._12_2_;
    auVar143._0_2_ = auVar160._4_2_;
    auVar143._4_2_ = auVar165._4_2_;
    auVar143._6_2_ = auVar165._12_2_;
    auVar143._8_2_ = auVar92._4_2_;
    auVar143._10_2_ = auVar92._12_2_;
    auVar143._12_2_ = auVar118._4_2_;
    auVar143._14_2_ = auVar118._12_2_;
    auVar89 = pmaddwd(auVar111,_DAT_180a2d0e0);
    auVar114 = pmaddwd(auVar111,_DAT_180a2d0b0);
    auVar165 = pmaddwd(auVar162,_DAT_180a2c510);
    auVar118 = pmaddwd(auVar117,_DAT_180a2c510);
    auVar92 = psubsw(auVar127,auVar29);
    auVar31 = pmaddwd(auVar117,_DAT_180a2c3f0);
    auVar98 = paddsw(auVar29,auVar127);
    auVar160 = pmaddwd(auVar162,_DAT_180a2c3f0);
    auVar116._0_4_ = auVar89._0_4_ + _DAT_180a2c190 >> 0xe;
    auVar116._4_4_ = auVar89._4_4_ + _UNK_180a2c194 >> 0xe;
    auVar116._8_4_ = auVar89._8_4_ + _UNK_180a2c198 >> 0xe;
    auVar116._12_4_ = auVar89._12_4_ + _UNK_180a2c19c >> 0xe;
    auVar115._0_4_ = auVar114._0_4_ + _DAT_180a2c190 >> 0xe;
    auVar115._4_4_ = auVar114._4_4_ + _UNK_180a2c194 >> 0xe;
    auVar115._8_4_ = auVar114._8_4_ + _UNK_180a2c198 >> 0xe;
    auVar115._12_4_ = auVar114._12_4_ + _UNK_180a2c19c >> 0xe;
    auVar166._0_4_ = auVar165._0_4_ + _DAT_180a2c190 >> 0xe;
    auVar166._4_4_ = auVar165._4_4_ + _UNK_180a2c194 >> 0xe;
    auVar166._8_4_ = auVar165._8_4_ + _UNK_180a2c198 >> 0xe;
    auVar166._12_4_ = auVar165._12_4_ + _UNK_180a2c19c >> 0xe;
    auVar119._0_4_ = auVar118._0_4_ + _DAT_180a2c190 >> 0xe;
    auVar119._4_4_ = auVar118._4_4_ + _UNK_180a2c194 >> 0xe;
    auVar119._8_4_ = auVar118._8_4_ + _UNK_180a2c198 >> 0xe;
    auVar119._12_4_ = auVar118._12_4_ + _UNK_180a2c19c >> 0xe;
    auVar89._0_4_ = auVar31._0_4_ + _DAT_180a2c190 >> 0xe;
    auVar89._4_4_ = auVar31._4_4_ + _UNK_180a2c194 >> 0xe;
    auVar89._8_4_ = auVar31._8_4_ + _UNK_180a2c198 >> 0xe;
    auVar89._12_4_ = auVar31._12_4_ + _UNK_180a2c19c >> 0xe;
    auVar29 = packssdw(auVar166,auVar119);
    auVar161._0_4_ = auVar160._0_4_ + _DAT_180a2c190 >> 0xe;
    auVar161._4_4_ = auVar160._4_4_ + _UNK_180a2c194 >> 0xe;
    auVar161._8_4_ = auVar160._8_4_ + _UNK_180a2c198 >> 0xe;
    auVar161._12_4_ = auVar160._12_4_ + _UNK_180a2c19c >> 0xe;
    auVar160 = packssdw(auVar161,auVar89);
    auVar31 = pmaddwd(auVar143,_DAT_180a2d0e0);
    auVar89 = pmaddwd(auVar143,_DAT_180a2d0b0);
    auVar114._0_4_ = auVar31._0_4_ + _DAT_180a2c190 >> 0xe;
    auVar114._4_4_ = auVar31._4_4_ + _UNK_180a2c194 >> 0xe;
    auVar114._8_4_ = auVar31._8_4_ + _UNK_180a2c198 >> 0xe;
    auVar114._12_4_ = auVar31._12_4_ + _UNK_180a2c19c >> 0xe;
    auVar31 = packssdw(auVar116,auVar114);
    auVar144._0_4_ = auVar89._0_4_ + _DAT_180a2c190 >> 0xe;
    auVar144._4_4_ = auVar89._4_4_ + _UNK_180a2c194 >> 0xe;
    auVar144._8_4_ = auVar89._8_4_ + _UNK_180a2c198 >> 0xe;
    auVar144._12_4_ = auVar89._12_4_ + _UNK_180a2c19c >> 0xe;
    auVar116 = packssdw(auVar115,auVar144);
    auVar105 = paddsw(auVar100,auVar109);
    auVar89 = psubsw(auVar109,auVar100);
    auVar118._2_2_ = auVar89._8_2_;
    auVar118._0_2_ = auVar92._8_2_;
    auVar118._4_2_ = auVar92._10_2_;
    auVar118._6_2_ = auVar89._10_2_;
    auVar118._8_2_ = auVar92._12_2_;
    auVar118._10_2_ = auVar89._12_2_;
    auVar118._12_2_ = auVar92._14_2_;
    auVar118._14_2_ = auVar89._14_2_;
    auVar100 = paddsw(auVar31,auVar29);
    auVar165._0_12_ = auVar92._0_12_;
    auVar165._12_2_ = auVar92._6_2_;
    auVar165._14_2_ = auVar89._6_2_;
    auVar103._12_4_ = auVar165._12_4_;
    auVar103._0_10_ = auVar92._0_10_;
    auVar103._10_2_ = auVar89._4_2_;
    auVar102._10_6_ = auVar103._10_6_;
    auVar102._0_8_ = auVar92._0_8_;
    auVar102._8_2_ = auVar92._4_2_;
    auVar101._8_8_ = auVar102._8_8_;
    auVar101._6_2_ = auVar89._2_2_;
    auVar101._4_2_ = auVar92._2_2_;
    auVar101._0_2_ = auVar92._0_2_;
    auVar101._2_2_ = auVar89._0_2_;
    auVar127 = psubsw(auVar29,auVar31);
    auVar89 = pmaddwd(auVar101,_DAT_180a2c510);
    auVar31 = pmaddwd(auVar118,_DAT_180a2c510);
    auVar29 = paddsw(auVar116,auVar160);
    auVar114 = pmaddwd(auVar118,_DAT_180a2c3f0);
    auVar109 = psubsw(auVar160,auVar116);
    auVar165 = pmaddwd(auVar101,_DAT_180a2c3f0);
    auVar116 = paddsw(auVar29,auVar98);
    auVar160._0_4_ = auVar89._0_4_ + _DAT_180a2c190 >> 0xe;
    auVar160._4_4_ = auVar89._4_4_ + _UNK_180a2c194 >> 0xe;
    auVar160._8_4_ = auVar89._8_4_ + _UNK_180a2c198 >> 0xe;
    auVar160._12_4_ = auVar89._12_4_ + _UNK_180a2c19c >> 0xe;
    auVar92._0_4_ = auVar31._0_4_ + _DAT_180a2c190 >> 0xe;
    auVar92._4_4_ = auVar31._4_4_ + _UNK_180a2c194 >> 0xe;
    auVar92._8_4_ = auVar31._8_4_ + _UNK_180a2c198 >> 0xe;
    auVar92._12_4_ = auVar31._12_4_ + _UNK_180a2c19c >> 0xe;
    auVar31._0_4_ = auVar114._0_4_ + _DAT_180a2c190 >> 0xe;
    auVar31._4_4_ = auVar114._4_4_ + _UNK_180a2c194 >> 0xe;
    auVar31._8_4_ = auVar114._8_4_ + _UNK_180a2c198 >> 0xe;
    auVar31._12_4_ = auVar114._12_4_ + _UNK_180a2c19c >> 0xe;
    auVar118 = psubsw(auVar29,auVar98);
    auVar89 = packssdw(auVar160,auVar92);
    auVar104._0_4_ = auVar165._0_4_ + _DAT_180a2c190 >> 0xe;
    auVar104._4_4_ = auVar165._4_4_ + _UNK_180a2c194 >> 0xe;
    auVar104._8_4_ = auVar165._8_4_ + _UNK_180a2c198 >> 0xe;
    auVar104._12_4_ = auVar165._12_4_ + _UNK_180a2c19c >> 0xe;
    auVar92 = packssdw(auVar104,auVar31);
    auVar31 = paddsw(auVar100,auVar92);
    auVar114 = paddsw(auVar127,auVar89);
    auVar165 = psubsw(auVar127,auVar89);
    auVar89 = paddsw(auVar109,auVar105);
    auVar160 = psubsw(auVar109,auVar105);
    auVar92 = psubsw(auVar100,auVar92);
    lVar27 = lVar27 + -1;
  } while (lVar27 != 0);
  uVar1 = *param_2;
  auVar116 = paddsw(auVar116,_DAT_180b27b50);
  auVar114 = paddsw(auVar114,_DAT_180b27b50);
  auVar38._8_6_ = 0;
  auVar38._0_8_ = uVar1;
  auVar38[0xe] = (char)(uVar1 >> 0x38);
  auVar38[0xf] = uVar159;
  auVar37._14_2_ = auVar38._14_2_;
  auVar37._8_5_ = 0;
  auVar37._0_8_ = uVar1;
  auVar37[0xd] = uVar158;
  auVar36._13_3_ = auVar37._13_3_;
  auVar36._8_4_ = 0;
  auVar36._0_8_ = uVar1;
  auVar36[0xc] = (char)(uVar1 >> 0x30);
  auVar35._12_4_ = auVar36._12_4_;
  auVar35._8_3_ = 0;
  auVar35._0_8_ = uVar1;
  auVar35[0xb] = uVar157;
  auVar34._11_5_ = auVar35._11_5_;
  auVar34._8_2_ = 0;
  auVar34._0_8_ = uVar1;
  auVar34[10] = (char)(uVar1 >> 0x28);
  auVar33._10_6_ = auVar34._10_6_;
  auVar33[8] = 0;
  auVar33._0_8_ = uVar1;
  auVar33[9] = uVar156;
  auVar32._9_7_ = auVar33._9_7_;
  auVar32[8] = (char)(uVar1 >> 0x20);
  auVar32._0_8_ = uVar1;
  Var9 = CONCAT91(CONCAT81(auVar32._8_8_,uVar155),(char)(uVar1 >> 0x18));
  auVar8._2_10_ = Var9;
  auVar8[1] = uVar154;
  auVar8[0] = (char)(uVar1 >> 0x10);
  auVar7._2_12_ = auVar8;
  auVar7[1] = uVar153;
  auVar7[0] = (char)(uVar1 >> 8);
  auVar31 = paddsw(auVar31,_DAT_180b27b50);
  auVar160 = paddsw(auVar160,_DAT_180b27b50);
  auVar116 = psraw(auVar116,5);
  auVar165 = paddsw(auVar165,_DAT_180b27b50);
  sVar126 = auVar116._0_2_ + CONCAT11(uVar152,(char)uVar1);
  sVar129 = auVar116._2_2_ + auVar7._0_2_;
  sVar130 = auVar116._4_2_ + auVar8._0_2_;
  sVar131 = auVar116._6_2_ + (short)Var9;
  sVar132 = auVar116._8_2_ + auVar32._8_2_;
  sVar133 = auVar116._10_2_ + auVar34._10_2_;
  sVar134 = auVar116._12_2_ + auVar36._12_2_;
  sVar135 = auVar116._14_2_ + auVar37._14_2_;
  auVar114 = psraw(auVar114,5);
  auVar89 = paddsw(auVar89,_DAT_180b27b50);
  *param_2 = CONCAT17((0 < sVar135) * (sVar135 < 0x100) * (char)sVar135 - (0xff < sVar135),
                      CONCAT16((0 < sVar134) * (sVar134 < 0x100) * (char)sVar134 - (0xff < sVar134),
                               CONCAT15((0 < sVar133) * (sVar133 < 0x100) * (char)sVar133 -
                                        (0xff < sVar133),
                                        CONCAT14((0 < sVar132) * (sVar132 < 0x100) * (char)sVar132 -
                                                 (0xff < sVar132),
                                                 CONCAT13((0 < sVar131) * (sVar131 < 0x100) *
                                                          (char)sVar131 - (0xff < sVar131),
                                                          CONCAT12((0 < sVar130) * (sVar130 < 0x100)
                                                                   * (char)sVar130 -
                                                                   (0xff < sVar130),
                                                                   CONCAT11((0 < sVar129) *
                                                                            (sVar129 < 0x100) *
                                                                            (char)sVar129 -
                                                                            (0xff < sVar129),
                                                                            (0 < sVar126) *
                                                                            (sVar126 < 0x100) *
                                                                            (char)sVar126 -
                                                                            (0xff < sVar126))))))));
  auVar116 = paddsw(auVar92,auVar39);
  uVar1 = *(ulonglong *)((longlong)param_3 + (longlong)param_2);
  auVar92 = paddsw(auVar118,auVar39);
  auVar45._8_6_ = 0;
  auVar45._0_8_ = uVar1;
  auVar45[0xe] = (char)(uVar1 >> 0x38);
  auVar45[0xf] = uVar159;
  auVar44._14_2_ = auVar45._14_2_;
  auVar44._8_5_ = 0;
  auVar44._0_8_ = uVar1;
  auVar44[0xd] = uVar158;
  auVar43._13_3_ = auVar44._13_3_;
  auVar43._8_4_ = 0;
  auVar43._0_8_ = uVar1;
  auVar43[0xc] = (char)(uVar1 >> 0x30);
  auVar42._12_4_ = auVar43._12_4_;
  auVar42._8_3_ = 0;
  auVar42._0_8_ = uVar1;
  auVar42[0xb] = uVar157;
  auVar41._11_5_ = auVar42._11_5_;
  auVar41._8_2_ = 0;
  auVar41._0_8_ = uVar1;
  auVar41[10] = (char)(uVar1 >> 0x28);
  auVar40._10_6_ = auVar41._10_6_;
  auVar40[8] = 0;
  auVar40._0_8_ = uVar1;
  auVar40[9] = uVar156;
  auVar39._9_7_ = auVar40._9_7_;
  auVar39[8] = (char)(uVar1 >> 0x20);
  auVar39._0_8_ = uVar1;
  Var9 = CONCAT91(CONCAT81(auVar39._8_8_,uVar155),(char)(uVar1 >> 0x18));
  auVar11._2_10_ = Var9;
  auVar11[1] = uVar154;
  auVar11[0] = (char)(uVar1 >> 0x10);
  auVar10._2_12_ = auVar11;
  auVar10[1] = uVar153;
  auVar10[0] = (char)(uVar1 >> 8);
  auVar31 = psraw(auVar31,5);
  sVar126 = auVar31._0_2_ + CONCAT11(uVar152,(char)uVar1);
  sVar129 = auVar31._2_2_ + auVar10._0_2_;
  sVar130 = auVar31._4_2_ + auVar11._0_2_;
  sVar131 = auVar31._6_2_ + (short)Var9;
  sVar132 = auVar31._8_2_ + auVar39._8_2_;
  sVar133 = auVar31._10_2_ + auVar41._10_2_;
  sVar134 = auVar31._12_2_ + auVar43._12_2_;
  sVar135 = auVar31._14_2_ + auVar44._14_2_;
  auVar118 = psraw(auVar160,5);
  *(ulonglong *)((longlong)param_3 + (longlong)param_2) =
       CONCAT17((0 < sVar135) * (sVar135 < 0x100) * (char)sVar135 - (0xff < sVar135),
                CONCAT16((0 < sVar134) * (sVar134 < 0x100) * (char)sVar134 - (0xff < sVar134),
                         CONCAT15((0 < sVar133) * (sVar133 < 0x100) * (char)sVar133 -
                                  (0xff < sVar133),
                                  CONCAT14((0 < sVar132) * (sVar132 < 0x100) * (char)sVar132 -
                                           (0xff < sVar132),
                                           CONCAT13((0 < sVar131) * (sVar131 < 0x100) *
                                                    (char)sVar131 - (0xff < sVar131),
                                                    CONCAT12((0 < sVar130) * (sVar130 < 0x100) *
                                                             (char)sVar130 - (0xff < sVar130),
                                                             CONCAT11((0 < sVar129) *
                                                                      (sVar129 < 0x100) *
                                                                      (char)sVar129 -
                                                                      (0xff < sVar129),
                                                                      (0 < sVar126) *
                                                                      (sVar126 < 0x100) *
                                                                      (char)sVar126 -
                                                                      (0xff < sVar126))))))));
  auVar160 = psraw(auVar165,5);
  auVar31 = psraw(auVar89,5);
  auVar89 = psraw(auVar116,5);
  uVar1 = *(ulonglong *)((longlong)(param_3 * 2) + (longlong)param_2);
  auVar52._8_6_ = 0;
  auVar52._0_8_ = uVar1;
  auVar52[0xe] = (char)(uVar1 >> 0x38);
  auVar52[0xf] = uVar159;
  auVar51._14_2_ = auVar52._14_2_;
  auVar51._8_5_ = 0;
  auVar51._0_8_ = uVar1;
  auVar51[0xd] = uVar158;
  auVar50._13_3_ = auVar51._13_3_;
  auVar50._8_4_ = 0;
  auVar50._0_8_ = uVar1;
  auVar50[0xc] = (char)(uVar1 >> 0x30);
  auVar49._12_4_ = auVar50._12_4_;
  auVar49._8_3_ = 0;
  auVar49._0_8_ = uVar1;
  auVar49[0xb] = uVar157;
  auVar48._11_5_ = auVar49._11_5_;
  auVar48._8_2_ = 0;
  auVar48._0_8_ = uVar1;
  auVar48[10] = (char)(uVar1 >> 0x28);
  auVar47._10_6_ = auVar48._10_6_;
  auVar47[8] = 0;
  auVar47._0_8_ = uVar1;
  auVar47[9] = uVar156;
  auVar46._9_7_ = auVar47._9_7_;
  auVar46[8] = (char)(uVar1 >> 0x20);
  auVar46._0_8_ = uVar1;
  Var9 = CONCAT91(CONCAT81(auVar46._8_8_,uVar155),(char)(uVar1 >> 0x18));
  auVar13._2_10_ = Var9;
  auVar13[1] = uVar154;
  auVar13[0] = (char)(uVar1 >> 0x10);
  auVar12._2_12_ = auVar13;
  auVar12[1] = uVar153;
  auVar12[0] = (char)(uVar1 >> 8);
  sVar126 = auVar114._0_2_ + CONCAT11(uVar152,(char)uVar1);
  sVar129 = auVar114._2_2_ + auVar12._0_2_;
  sVar130 = auVar114._4_2_ + auVar13._0_2_;
  sVar131 = auVar114._6_2_ + (short)Var9;
  sVar132 = auVar114._8_2_ + auVar46._8_2_;
  sVar133 = auVar114._10_2_ + auVar48._10_2_;
  sVar134 = auVar114._12_2_ + auVar50._12_2_;
  sVar135 = auVar114._14_2_ + auVar51._14_2_;
  auVar114 = psraw(auVar92,5);
  *(ulonglong *)((longlong)(param_3 * 2) + (longlong)param_2) =
       CONCAT17((0 < sVar135) * (sVar135 < 0x100) * (char)sVar135 - (0xff < sVar135),
                CONCAT16((0 < sVar134) * (sVar134 < 0x100) * (char)sVar134 - (0xff < sVar134),
                         CONCAT15((0 < sVar133) * (sVar133 < 0x100) * (char)sVar133 -
                                  (0xff < sVar133),
                                  CONCAT14((0 < sVar132) * (sVar132 < 0x100) * (char)sVar132 -
                                           (0xff < sVar132),
                                           CONCAT13((0 < sVar131) * (sVar131 < 0x100) *
                                                    (char)sVar131 - (0xff < sVar131),
                                                    CONCAT12((0 < sVar130) * (sVar130 < 0x100) *
                                                             (char)sVar130 - (0xff < sVar130),
                                                             CONCAT11((0 < sVar129) *
                                                                      (sVar129 < 0x100) *
                                                                      (char)sVar129 -
                                                                      (0xff < sVar129),
                                                                      (0 < sVar126) *
                                                                      (sVar126 < 0x100) *
                                                                      (char)sVar126 -
                                                                      (0xff < sVar126))))))));
  uVar1 = *(ulonglong *)((longlong)(param_3 * 3) + (longlong)param_2);
  auVar59._8_6_ = 0;
  auVar59._0_8_ = uVar1;
  auVar59[0xe] = (char)(uVar1 >> 0x38);
  auVar59[0xf] = uVar159;
  auVar58._14_2_ = auVar59._14_2_;
  auVar58._8_5_ = 0;
  auVar58._0_8_ = uVar1;
  auVar58[0xd] = uVar158;
  auVar57._13_3_ = auVar58._13_3_;
  auVar57._8_4_ = 0;
  auVar57._0_8_ = uVar1;
  auVar57[0xc] = (char)(uVar1 >> 0x30);
  auVar56._12_4_ = auVar57._12_4_;
  auVar56._8_3_ = 0;
  auVar56._0_8_ = uVar1;
  auVar56[0xb] = uVar157;
  auVar55._11_5_ = auVar56._11_5_;
  auVar55._8_2_ = 0;
  auVar55._0_8_ = uVar1;
  auVar55[10] = (char)(uVar1 >> 0x28);
  auVar54._10_6_ = auVar55._10_6_;
  auVar54[8] = 0;
  auVar54._0_8_ = uVar1;
  auVar54[9] = uVar156;
  auVar53._9_7_ = auVar54._9_7_;
  auVar53[8] = (char)(uVar1 >> 0x20);
  auVar53._0_8_ = uVar1;
  Var9 = CONCAT91(CONCAT81(auVar53._8_8_,uVar155),(char)(uVar1 >> 0x18));
  auVar15._2_10_ = Var9;
  auVar15[1] = uVar154;
  auVar15[0] = (char)(uVar1 >> 0x10);
  auVar14._2_12_ = auVar15;
  auVar14[1] = uVar153;
  auVar14[0] = (char)(uVar1 >> 8);
  sVar126 = CONCAT11(uVar152,(char)uVar1) + auVar31._0_2_;
  sVar129 = auVar14._0_2_ + auVar31._2_2_;
  sVar130 = auVar15._0_2_ + auVar31._4_2_;
  sVar131 = (short)Var9 + auVar31._6_2_;
  sVar132 = auVar53._8_2_ + auVar31._8_2_;
  sVar133 = auVar55._10_2_ + auVar31._10_2_;
  sVar134 = auVar57._12_2_ + auVar31._12_2_;
  sVar135 = auVar58._14_2_ + auVar31._14_2_;
  *(ulonglong *)((longlong)(param_3 * 3) + (longlong)param_2) =
       CONCAT17((0 < sVar135) * (sVar135 < 0x100) * (char)sVar135 - (0xff < sVar135),
                CONCAT16((0 < sVar134) * (sVar134 < 0x100) * (char)sVar134 - (0xff < sVar134),
                         CONCAT15((0 < sVar133) * (sVar133 < 0x100) * (char)sVar133 -
                                  (0xff < sVar133),
                                  CONCAT14((0 < sVar132) * (sVar132 < 0x100) * (char)sVar132 -
                                           (0xff < sVar132),
                                           CONCAT13((0 < sVar131) * (sVar131 < 0x100) *
                                                    (char)sVar131 - (0xff < sVar131),
                                                    CONCAT12((0 < sVar130) * (sVar130 < 0x100) *
                                                             (char)sVar130 - (0xff < sVar130),
                                                             CONCAT11((0 < sVar129) *
                                                                      (sVar129 < 0x100) *
                                                                      (char)sVar129 -
                                                                      (0xff < sVar129),
                                                                      (0 < sVar126) *
                                                                      (sVar126 < 0x100) *
                                                                      (char)sVar126 -
                                                                      (0xff < sVar126))))))));
  uVar1 = *(ulonglong *)((longlong)(param_3 * 4) + (longlong)param_2);
  auVar66._8_6_ = 0;
  auVar66._0_8_ = uVar1;
  auVar66[0xe] = (char)(uVar1 >> 0x38);
  auVar66[0xf] = uVar159;
  auVar65._14_2_ = auVar66._14_2_;
  auVar65._8_5_ = 0;
  auVar65._0_8_ = uVar1;
  auVar65[0xd] = uVar158;
  auVar64._13_3_ = auVar65._13_3_;
  auVar64._8_4_ = 0;
  auVar64._0_8_ = uVar1;
  auVar64[0xc] = (char)(uVar1 >> 0x30);
  auVar63._12_4_ = auVar64._12_4_;
  auVar63._8_3_ = 0;
  auVar63._0_8_ = uVar1;
  auVar63[0xb] = uVar157;
  auVar62._11_5_ = auVar63._11_5_;
  auVar62._8_2_ = 0;
  auVar62._0_8_ = uVar1;
  auVar62[10] = (char)(uVar1 >> 0x28);
  auVar61._10_6_ = auVar62._10_6_;
  auVar61[8] = 0;
  auVar61._0_8_ = uVar1;
  auVar61[9] = uVar156;
  auVar60._9_7_ = auVar61._9_7_;
  auVar60[8] = (char)(uVar1 >> 0x20);
  auVar60._0_8_ = uVar1;
  Var9 = CONCAT91(CONCAT81(auVar60._8_8_,uVar155),(char)(uVar1 >> 0x18));
  auVar17._2_10_ = Var9;
  auVar17[1] = uVar154;
  auVar17[0] = (char)(uVar1 >> 0x10);
  auVar16._2_12_ = auVar17;
  auVar16[1] = uVar153;
  auVar16[0] = (char)(uVar1 >> 8);
  sVar126 = CONCAT11(uVar152,(char)uVar1) + auVar118._0_2_;
  sVar129 = auVar16._0_2_ + auVar118._2_2_;
  sVar130 = auVar17._0_2_ + auVar118._4_2_;
  sVar131 = (short)Var9 + auVar118._6_2_;
  sVar132 = auVar60._8_2_ + auVar118._8_2_;
  sVar133 = auVar62._10_2_ + auVar118._10_2_;
  sVar134 = auVar64._12_2_ + auVar118._12_2_;
  sVar135 = auVar65._14_2_ + auVar118._14_2_;
  *(ulonglong *)((longlong)(param_3 * 4) + (longlong)param_2) =
       CONCAT17((0 < sVar135) * (sVar135 < 0x100) * (char)sVar135 - (0xff < sVar135),
                CONCAT16((0 < sVar134) * (sVar134 < 0x100) * (char)sVar134 - (0xff < sVar134),
                         CONCAT15((0 < sVar133) * (sVar133 < 0x100) * (char)sVar133 -
                                  (0xff < sVar133),
                                  CONCAT14((0 < sVar132) * (sVar132 < 0x100) * (char)sVar132 -
                                           (0xff < sVar132),
                                           CONCAT13((0 < sVar131) * (sVar131 < 0x100) *
                                                    (char)sVar131 - (0xff < sVar131),
                                                    CONCAT12((0 < sVar130) * (sVar130 < 0x100) *
                                                             (char)sVar130 - (0xff < sVar130),
                                                             CONCAT11((0 < sVar129) *
                                                                      (sVar129 < 0x100) *
                                                                      (char)sVar129 -
                                                                      (0xff < sVar129),
                                                                      (0 < sVar126) *
                                                                      (sVar126 < 0x100) *
                                                                      (char)sVar126 -
                                                                      (0xff < sVar126))))))));
  uVar1 = *(ulonglong *)((longlong)(param_3 * 5) + (longlong)param_2);
  auVar73._8_6_ = 0;
  auVar73._0_8_ = uVar1;
  auVar73[0xe] = (char)(uVar1 >> 0x38);
  auVar73[0xf] = uVar159;
  auVar72._14_2_ = auVar73._14_2_;
  auVar72._8_5_ = 0;
  auVar72._0_8_ = uVar1;
  auVar72[0xd] = uVar158;
  auVar71._13_3_ = auVar72._13_3_;
  auVar71._8_4_ = 0;
  auVar71._0_8_ = uVar1;
  auVar71[0xc] = (char)(uVar1 >> 0x30);
  auVar70._12_4_ = auVar71._12_4_;
  auVar70._8_3_ = 0;
  auVar70._0_8_ = uVar1;
  auVar70[0xb] = uVar157;
  auVar69._11_5_ = auVar70._11_5_;
  auVar69._8_2_ = 0;
  auVar69._0_8_ = uVar1;
  auVar69[10] = (char)(uVar1 >> 0x28);
  auVar68._10_6_ = auVar69._10_6_;
  auVar68[8] = 0;
  auVar68._0_8_ = uVar1;
  auVar68[9] = uVar156;
  auVar67._9_7_ = auVar68._9_7_;
  auVar67[8] = (char)(uVar1 >> 0x20);
  auVar67._0_8_ = uVar1;
  Var9 = CONCAT91(CONCAT81(auVar67._8_8_,uVar155),(char)(uVar1 >> 0x18));
  auVar19._2_10_ = Var9;
  auVar19[1] = uVar154;
  auVar19[0] = (char)(uVar1 >> 0x10);
  auVar18._2_12_ = auVar19;
  auVar18[1] = uVar153;
  auVar18[0] = (char)(uVar1 >> 8);
  sVar126 = CONCAT11(uVar152,(char)uVar1) + auVar160._0_2_;
  sVar129 = auVar18._0_2_ + auVar160._2_2_;
  sVar130 = auVar19._0_2_ + auVar160._4_2_;
  sVar131 = (short)Var9 + auVar160._6_2_;
  sVar132 = auVar67._8_2_ + auVar160._8_2_;
  sVar133 = auVar69._10_2_ + auVar160._10_2_;
  sVar134 = auVar71._12_2_ + auVar160._12_2_;
  sVar135 = auVar72._14_2_ + auVar160._14_2_;
  *(ulonglong *)((longlong)(param_3 * 5) + (longlong)param_2) =
       CONCAT17((0 < sVar135) * (sVar135 < 0x100) * (char)sVar135 - (0xff < sVar135),
                CONCAT16((0 < sVar134) * (sVar134 < 0x100) * (char)sVar134 - (0xff < sVar134),
                         CONCAT15((0 < sVar133) * (sVar133 < 0x100) * (char)sVar133 -
                                  (0xff < sVar133),
                                  CONCAT14((0 < sVar132) * (sVar132 < 0x100) * (char)sVar132 -
                                           (0xff < sVar132),
                                           CONCAT13((0 < sVar131) * (sVar131 < 0x100) *
                                                    (char)sVar131 - (0xff < sVar131),
                                                    CONCAT12((0 < sVar130) * (sVar130 < 0x100) *
                                                             (char)sVar130 - (0xff < sVar130),
                                                             CONCAT11((0 < sVar129) *
                                                                      (sVar129 < 0x100) *
                                                                      (char)sVar129 -
                                                                      (0xff < sVar129),
                                                                      (0 < sVar126) *
                                                                      (sVar126 < 0x100) *
                                                                      (char)sVar126 -
                                                                      (0xff < sVar126))))))));
  uVar1 = *(ulonglong *)((longlong)(param_3 * 6) + (longlong)param_2);
  auVar80._8_6_ = 0;
  auVar80._0_8_ = uVar1;
  auVar80[0xe] = (char)(uVar1 >> 0x38);
  auVar80[0xf] = uVar159;
  auVar79._14_2_ = auVar80._14_2_;
  auVar79._8_5_ = 0;
  auVar79._0_8_ = uVar1;
  auVar79[0xd] = uVar158;
  auVar78._13_3_ = auVar79._13_3_;
  auVar78._8_4_ = 0;
  auVar78._0_8_ = uVar1;
  auVar78[0xc] = (char)(uVar1 >> 0x30);
  auVar77._12_4_ = auVar78._12_4_;
  auVar77._8_3_ = 0;
  auVar77._0_8_ = uVar1;
  auVar77[0xb] = uVar157;
  auVar76._11_5_ = auVar77._11_5_;
  auVar76._8_2_ = 0;
  auVar76._0_8_ = uVar1;
  auVar76[10] = (char)(uVar1 >> 0x28);
  auVar75._10_6_ = auVar76._10_6_;
  auVar75[8] = 0;
  auVar75._0_8_ = uVar1;
  auVar75[9] = uVar156;
  auVar74._9_7_ = auVar75._9_7_;
  auVar74[8] = (char)(uVar1 >> 0x20);
  auVar74._0_8_ = uVar1;
  Var9 = CONCAT91(CONCAT81(auVar74._8_8_,uVar155),(char)(uVar1 >> 0x18));
  auVar21._2_10_ = Var9;
  auVar21[1] = uVar154;
  auVar21[0] = (char)(uVar1 >> 0x10);
  auVar20._2_12_ = auVar21;
  auVar20[1] = uVar153;
  auVar20[0] = (char)(uVar1 >> 8);
  sVar126 = CONCAT11(uVar152,(char)uVar1) + auVar89._0_2_;
  sVar129 = auVar20._0_2_ + auVar89._2_2_;
  sVar130 = auVar21._0_2_ + auVar89._4_2_;
  sVar131 = (short)Var9 + auVar89._6_2_;
  sVar132 = auVar74._8_2_ + auVar89._8_2_;
  sVar133 = auVar76._10_2_ + auVar89._10_2_;
  sVar134 = auVar78._12_2_ + auVar89._12_2_;
  sVar135 = auVar79._14_2_ + auVar89._14_2_;
  *(ulonglong *)((longlong)(param_3 * 6) + (longlong)param_2) =
       CONCAT17((0 < sVar135) * (sVar135 < 0x100) * (char)sVar135 - (0xff < sVar135),
                CONCAT16((0 < sVar134) * (sVar134 < 0x100) * (char)sVar134 - (0xff < sVar134),
                         CONCAT15((0 < sVar133) * (sVar133 < 0x100) * (char)sVar133 -
                                  (0xff < sVar133),
                                  CONCAT14((0 < sVar132) * (sVar132 < 0x100) * (char)sVar132 -
                                           (0xff < sVar132),
                                           CONCAT13((0 < sVar131) * (sVar131 < 0x100) *
                                                    (char)sVar131 - (0xff < sVar131),
                                                    CONCAT12((0 < sVar130) * (sVar130 < 0x100) *
                                                             (char)sVar130 - (0xff < sVar130),
                                                             CONCAT11((0 < sVar129) *
                                                                      (sVar129 < 0x100) *
                                                                      (char)sVar129 -
                                                                      (0xff < sVar129),
                                                                      (0 < sVar126) *
                                                                      (sVar126 < 0x100) *
                                                                      (char)sVar126 -
                                                                      (0xff < sVar126))))))));
  uVar1 = *(ulonglong *)((longlong)(param_3 * 7) + (longlong)param_2);
  auVar87._8_6_ = 0;
  auVar87._0_8_ = uVar1;
  auVar87[0xe] = (char)(uVar1 >> 0x38);
  auVar87[0xf] = uVar159;
  auVar86._14_2_ = auVar87._14_2_;
  auVar86._8_5_ = 0;
  auVar86._0_8_ = uVar1;
  auVar86[0xd] = uVar158;
  auVar85._13_3_ = auVar86._13_3_;
  auVar85._8_4_ = 0;
  auVar85._0_8_ = uVar1;
  auVar85[0xc] = (char)(uVar1 >> 0x30);
  auVar84._12_4_ = auVar85._12_4_;
  auVar84._8_3_ = 0;
  auVar84._0_8_ = uVar1;
  auVar84[0xb] = uVar157;
  auVar83._11_5_ = auVar84._11_5_;
  auVar83._8_2_ = 0;
  auVar83._0_8_ = uVar1;
  auVar83[10] = (char)(uVar1 >> 0x28);
  auVar82._10_6_ = auVar83._10_6_;
  auVar82[8] = 0;
  auVar82._0_8_ = uVar1;
  auVar82[9] = uVar156;
  auVar81._9_7_ = auVar82._9_7_;
  auVar81[8] = (char)(uVar1 >> 0x20);
  auVar81._0_8_ = uVar1;
  Var9 = CONCAT91(CONCAT81(auVar81._8_8_,uVar155),(char)(uVar1 >> 0x18));
  auVar23._2_10_ = Var9;
  auVar23[1] = uVar154;
  auVar23[0] = (char)(uVar1 >> 0x10);
  auVar22._2_12_ = auVar23;
  auVar22[1] = uVar153;
  auVar22[0] = (char)(uVar1 >> 8);
  sVar126 = CONCAT11(uVar152,(char)uVar1) + auVar114._0_2_;
  sVar129 = auVar22._0_2_ + auVar114._2_2_;
  sVar130 = auVar23._0_2_ + auVar114._4_2_;
  sVar131 = (short)Var9 + auVar114._6_2_;
  sVar132 = auVar81._8_2_ + auVar114._8_2_;
  sVar133 = auVar83._10_2_ + auVar114._10_2_;
  sVar134 = auVar85._12_2_ + auVar114._12_2_;
  sVar135 = auVar86._14_2_ + auVar114._14_2_;
  *(ulonglong *)((longlong)(param_3 * 7) + (longlong)param_2) =
       CONCAT17((0 < sVar135) * (sVar135 < 0x100) * (char)sVar135 - (0xff < sVar135),
                CONCAT16((0 < sVar134) * (sVar134 < 0x100) * (char)sVar134 - (0xff < sVar134),
                         CONCAT15((0 < sVar133) * (sVar133 < 0x100) * (char)sVar133 -
                                  (0xff < sVar133),
                                  CONCAT14((0 < sVar132) * (sVar132 < 0x100) * (char)sVar132 -
                                           (0xff < sVar132),
                                           CONCAT13((0 < sVar131) * (sVar131 < 0x100) *
                                                    (char)sVar131 - (0xff < sVar131),
                                                    CONCAT12((0 < sVar130) * (sVar130 < 0x100) *
                                                             (char)sVar130 - (0xff < sVar130),
                                                             CONCAT11((0 < sVar129) *
                                                                      (sVar129 < 0x100) *
                                                                      (char)sVar129 -
                                                                      (0xff < sVar129),
                                                                      (0 < sVar126) *
                                                                      (sVar126 < 0x100) *
                                                                      (char)sVar126 -
                                                                      (0xff < sVar126))))))));
  return;
}




/* FUN_180798ce0 @ 0x180798ce0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180798ce0(undefined1 (*param_1) [16],int param_2,undefined1 (*param_3) [16],
                  undefined1 (*param_4) [16],undefined1 (*param_5) [16])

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
  undefined1 auVar16 [15];
  undefined1 auVar17 [15];
  undefined1 auVar18 [15];
  undefined1 auVar19 [15];
  undefined1 auVar20 [15];
  undefined1 auVar21 [15];
  undefined1 auVar22 [15];
  undefined1 auVar23 [15];
  undefined1 auVar24 [15];
  undefined1 auVar25 [15];
  undefined1 auVar26 [15];
  undefined1 auVar27 [15];
  undefined1 auVar28 [15];
  undefined1 auVar29 [15];
  undefined1 auVar30 [15];
  undefined1 auVar31 [15];
  undefined1 auVar32 [15];
  undefined1 auVar33 [15];
  undefined1 auVar34 [15];
  undefined1 auVar35 [15];
  undefined1 auVar36 [15];
  undefined1 auVar37 [15];
  undefined1 auVar38 [15];
  undefined1 auVar39 [15];
  undefined1 auVar40 [15];
  undefined1 auVar41 [15];
  undefined1 auVar42 [15];
  undefined1 auVar43 [15];
  undefined1 auVar44 [15];
  undefined1 auVar45 [15];
  undefined1 auVar46 [15];
  undefined1 auVar47 [15];
  undefined1 auVar48 [15];
  undefined1 auVar49 [15];
  undefined1 auVar50 [15];
  undefined1 auVar51 [15];
  undefined1 auVar52 [15];
  undefined1 auVar53 [15];
  undefined1 auVar54 [15];
  undefined1 auVar55 [15];
  undefined1 auVar56 [15];
  undefined1 auVar57 [15];
  undefined1 auVar58 [15];
  undefined1 auVar59 [15];
  undefined1 auVar60 [15];
  undefined1 auVar61 [15];
  undefined1 auVar62 [15];
  undefined1 auVar63 [15];
  undefined1 auVar64 [15];
  undefined1 auVar65 [15];
  undefined1 auVar66 [15];
  undefined1 auVar67 [15];
  undefined1 auVar68 [15];
  undefined1 auVar69 [15];
  undefined1 auVar70 [15];
  undefined1 auVar71 [15];
  undefined1 auVar72 [15];
  undefined1 auVar73 [15];
  undefined1 auVar74 [15];
  undefined1 auVar75 [15];
  undefined1 auVar76 [15];
  undefined1 auVar77 [15];
  undefined1 auVar78 [15];
  undefined1 auVar79 [15];
  undefined1 auVar80 [15];
  undefined1 auVar81 [15];
  undefined1 auVar82 [15];
  undefined1 auVar83 [15];
  undefined1 auVar84 [15];
  undefined1 auVar85 [15];
  undefined1 auVar86 [15];
  undefined1 auVar87 [15];
  undefined1 auVar88 [15];
  undefined1 auVar89 [15];
  undefined1 auVar90 [15];
  undefined1 auVar91 [15];
  undefined1 auVar92 [15];
  undefined1 auVar93 [15];
  undefined1 auVar94 [15];
  undefined1 auVar95 [15];
  undefined1 auVar96 [15];
  undefined1 auVar97 [15];
  undefined8 uVar98;
  undefined8 uVar99;
  undefined8 uVar100;
  undefined1 auVar101 [11];
  undefined1 auVar102 [12];
  undefined1 auVar103 [11];
  undefined1 auVar104 [12];
  undefined1 auVar105 [11];
  undefined1 auVar106 [12];
  undefined1 auVar107 [11];
  undefined1 auVar108 [12];
  undefined1 auVar109 [15];
  unkuint9 Var110;
  undefined1 auVar111 [11];
  undefined1 auVar112 [13];
  undefined1 auVar113 [15];
  unkuint9 Var114;
  undefined1 auVar115 [11];
  undefined1 auVar116 [13];
  undefined1 auVar117 [15];
  unkuint9 Var118;
  undefined1 auVar119 [11];
  undefined1 auVar120 [13];
  unkuint9 Var121;
  undefined1 auVar122 [15];
  unkuint9 Var123;
  undefined1 auVar124 [11];
  undefined1 auVar125 [13];
  undefined1 auVar126 [15];
  undefined1 auVar127 [11];
  undefined1 auVar128 [13];
  undefined1 auVar129 [15];
  unkuint9 Var130;
  undefined1 auVar131 [11];
  undefined1 auVar132 [13];
  undefined1 auVar133 [15];
  unkuint9 Var134;
  undefined1 auVar135 [11];
  undefined1 auVar136 [13];
  undefined1 auVar137 [15];
  unkuint9 Var138;
  undefined1 auVar139 [11];
  undefined1 auVar140 [13];
  unkuint9 Var141;
  undefined1 auVar142 [15];
  undefined1 auVar143 [11];
  undefined1 auVar144 [13];
  unkuint9 Var145;
  undefined1 auVar146 [15];
  undefined1 auVar147 [11];
  undefined1 auVar148 [13];
  unkuint9 Var149;
  undefined1 auVar150 [15];
  undefined1 auVar151 [11];
  undefined1 auVar152 [13];
  undefined1 auVar153 [15];
  undefined1 auVar154 [11];
  undefined1 auVar155 [13];
  undefined1 auVar156 [15];
  undefined1 auVar157 [11];
  undefined1 auVar158 [13];
  undefined1 auVar159 [15];
  undefined1 auVar160 [11];
  undefined1 auVar161 [13];
  undefined1 auVar162 [15];
  undefined1 auVar163 [11];
  undefined1 auVar164 [13];
  undefined1 auVar165 [15];
  undefined1 auVar166 [11];
  undefined1 auVar167 [13];
  undefined1 auVar168 [15];
  undefined1 auVar169 [15];
  undefined1 auVar170 [15];
  undefined1 auVar171 [15];
  undefined1 auVar172 [15];
  undefined1 auVar173 [15];
  undefined1 auVar174 [15];
  undefined1 auVar175 [15];
  undefined1 auVar176 [15];
  undefined1 auVar177 [15];
  undefined1 auVar178 [15];
  undefined1 auVar179 [15];
  undefined1 auVar180 [15];
  undefined1 auVar181 [15];
  undefined1 auVar182 [15];
  undefined1 auVar183 [15];
  undefined1 auVar184 [15];
  undefined1 auVar185 [15];
  undefined1 auVar186 [15];
  undefined1 auVar187 [15];
  undefined1 auVar188 [15];
  undefined1 auVar189 [15];
  undefined1 auVar190 [15];
  undefined1 auVar191 [15];
  undefined1 auVar192 [15];
  undefined1 auVar193 [15];
  undefined1 auVar194 [15];
  undefined1 auVar195 [15];
  undefined1 auVar196 [15];
  undefined1 auVar197 [15];
  undefined1 auVar198 [15];
  undefined1 auVar199 [15];
  undefined1 (*pauVar200) [16];
  undefined1 (*pauVar201) [16];
  undefined1 (*pauVar202) [16];
  unkuint9 *pVar203;
  undefined1 (*pauVar204) [16];
  unkuint9 *pVar205;
  unkuint9 *pVar206;
  unkuint9 *pVar207;
  undefined1 (*pauVar208) [16];
  undefined1 (*pauVar209) [16];
  undefined1 (*pauVar210) [16];
  undefined1 (*pauVar211) [16];
  undefined1 (*pauVar212) [16];
  ushort uVar213;
  ushort uVar222;
  ushort uVar223;
  ushort uVar224;
  ushort uVar225;
  ushort uVar226;
  ushort uVar227;
  short sVar228;
  ushort uVar229;
  ushort uVar230;
  short sVar231;
  short sVar233;
  undefined1 auVar214 [16];
  undefined1 auVar215 [16];
  undefined1 auVar216 [16];
  undefined1 auVar217 [16];
  undefined1 auVar218 [16];
  undefined1 auVar219 [16];
  undefined1 auVar220 [16];
  short sVar232;
  short sVar234;
  short sVar235;
  undefined1 auVar221 [16];
  byte bVar236;
  byte bVar244;
  byte bVar245;
  short sVar246;
  byte bVar247;
  byte bVar248;
  short sVar249;
  ushort uVar250;
  byte bVar251;
  byte bVar252;
  short sVar253;
  byte bVar254;
  byte bVar255;
  short sVar256;
  byte bVar257;
  byte bVar258;
  short sVar259;
  byte bVar260;
  byte bVar261;
  short sVar262;
  byte bVar263;
  byte bVar264;
  byte bVar265;
  undefined1 auVar237 [16];
  undefined1 auVar238 [16];
  undefined1 auVar239 [16];
  undefined1 auVar240 [16];
  undefined1 auVar241 [16];
  undefined1 auVar242 [16];
  undefined1 auVar243 [16];
  ushort uVar266;
  short sVar267;
  short sVar268;
  short sVar269;
  short sVar270;
  short sVar271;
  short sVar272;
  short sVar273;
  byte bVar274;
  byte bVar277;
  ushort uVar275;
  byte bVar278;
  byte bVar280;
  ushort uVar279;
  byte bVar281;
  byte bVar283;
  ushort uVar282;
  byte bVar284;
  byte bVar286;
  ushort uVar285;
  byte bVar287;
  byte bVar289;
  ushort uVar288;
  byte bVar290;
  byte bVar292;
  ushort uVar291;
  byte bVar293;
  byte bVar295;
  ushort uVar294;
  byte bVar296;
  byte bVar299;
  byte bVar300;
  short sVar297;
  ushort uVar298;
  undefined1 auVar276 [16];
  byte bVar301;
  byte bVar305;
  byte bVar306;
  short sVar307;
  byte bVar309;
  short sVar310;
  byte bVar312;
  short sVar313;
  byte bVar315;
  short sVar316;
  byte bVar318;
  short sVar319;
  byte bVar321;
  short sVar322;
  byte bVar324;
  undefined1 auVar302 [16];
  undefined1 auVar303 [16];
  byte bVar308;
  byte bVar311;
  byte bVar314;
  byte bVar317;
  byte bVar320;
  byte bVar323;
  byte bVar325;
  undefined1 auVar304 [16];
  byte bVar326;
  ushort uVar327;
  ushort uVar328;
  byte bVar333;
  ushort uVar334;
  byte bVar336;
  ushort uVar337;
  byte bVar339;
  ushort uVar340;
  byte bVar342;
  ushort uVar343;
  byte bVar345;
  ushort uVar346;
  byte bVar348;
  ushort uVar349;
  byte bVar351;
  undefined1 auVar329 [16];
  byte bVar332;
  byte bVar335;
  byte bVar338;
  byte bVar341;
  byte bVar344;
  byte bVar347;
  byte bVar350;
  byte bVar354;
  undefined1 auVar330 [16];
  undefined1 auVar331 [16];
  ushort uVar352;
  ushort uVar353;
  undefined1 auVar355 [16];
  undefined1 auVar356 [16];
  ushort uVar357;
  undefined1 auVar358 [16];
  undefined1 auVar359 [16];
  ushort uVar360;
  ushort uVar361;
  ushort uVar362;
  ushort uVar363;
  ushort uVar364;
  ushort uVar365;
  short sVar369;
  short sVar373;
  short sVar377;
  short sVar381;
  short sVar385;
  short sVar389;
  undefined1 auVar366 [16];
  undefined1 auVar367 [16];
  ushort uVar370;
  ushort uVar371;
  ushort uVar372;
  ushort uVar374;
  ushort uVar375;
  ushort uVar376;
  ushort uVar378;
  ushort uVar379;
  ushort uVar380;
  ushort uVar382;
  ushort uVar383;
  ushort uVar384;
  ushort uVar386;
  ushort uVar387;
  ushort uVar388;
  ushort uVar390;
  ushort uVar391;
  ushort uVar392;
  ushort uVar393;
  ushort uVar394;
  ushort uVar395;
  undefined1 auVar368 [16];
  ushort uVar396;
  short sVar398;
  short sVar399;
  short sVar400;
  short sVar401;
  short sVar402;
  short sVar403;
  undefined1 auVar397 [16];
  ushort uVar404;
  ushort uVar405;
  ushort uVar406;
  ushort uVar407;
  short sVar408;
  short sVar415;
  ushort uVar416;
  ushort uVar417;
  ushort uVar418;
  short sVar419;
  ushort uVar420;
  ushort uVar421;
  ushort uVar422;
  short sVar423;
  ushort uVar424;
  ushort uVar425;
  ushort uVar426;
  short sVar427;
  ushort uVar428;
  ushort uVar429;
  ushort uVar430;
  short sVar431;
  ushort uVar432;
  ushort uVar433;
  ushort uVar434;
  short sVar435;
  ushort uVar436;
  ushort uVar437;
  ushort uVar438;
  ushort uVar439;
  ushort uVar440;
  ushort uVar441;
  ushort uVar442;
  ushort uVar443;
  short sVar444;
  short sVar445;
  short sVar446;
  short sVar447;
  short sVar448;
  short sVar449;
  ushort uVar450;
  ushort uVar451;
  ushort uVar452;
  ushort uVar453;
  ushort uVar454;
  ushort uVar455;
  ushort uVar456;
  ushort uVar457;
  ushort uVar458;
  ushort uVar459;
  short sVar460;
  short sVar461;
  short sVar462;
  short sVar463;
  short sVar464;
  short sVar465;
  ushort uVar466;
  ushort uVar467;
  ushort uVar468;
  ushort uVar469;
  ushort uVar470;
  short sVar474;
  ushort uVar475;
  ushort uVar476;
  ushort uVar477;
  ushort uVar478;
  short sVar479;
  ushort uVar480;
  ushort uVar481;
  ushort uVar482;
  short sVar483;
  ushort uVar484;
  ushort uVar485;
  ushort uVar486;
  short sVar487;
  ushort uVar488;
  ushort uVar489;
  short sVar490;
  ushort uVar491;
  ushort uVar492;
  short sVar493;
  ushort uVar494;
  ushort uVar495;
  undefined1 auVar471 [16];
  undefined1 auVar472 [16];
  undefined1 auVar473 [16];
  ushort uVar496;
  ushort uVar497;
  byte local_3c8;
  byte bStack_3c7;
  byte bStack_3c6;
  byte bStack_3c5;
  byte bStack_3c4;
  byte bStack_3c3;
  byte bStack_3c2;
  byte bStack_3c1;
  byte bStack_3c0;
  byte bStack_3bf;
  byte bStack_3be;
  byte bStack_3bd;
  byte bStack_3bc;
  byte bStack_3bb;
  byte bStack_3ba;
  byte bStack_3b9;
  ushort uStack_3b6;
  ushort uStack_3b4;
  ushort uStack_3b2;
  undefined2 uStack_3b0;
  undefined2 uStack_3ae;
  undefined2 uStack_3ac;
  undefined2 uStack_3aa;
  ushort uStack_3a6;
  ushort uStack_3a4;
  ushort uStack_3a2;
  ushort uStack_3a0;
  ushort uStack_39e;
  ushort uStack_39c;
  ushort uStack_39a;
  ushort uStack_396;
  ushort uStack_394;
  ushort uStack_392;
  ushort uStack_390;
  ushort uStack_38e;
  ushort uStack_38c;
  ushort uStack_38a;
  ushort uStack_386;
  ushort uStack_384;
  ushort uStack_382;
  undefined2 uStack_380;
  undefined2 uStack_37e;
  undefined2 uStack_37c;
  undefined2 uStack_37a;
  byte local_378;
  byte bStack_377;
  byte bStack_376;
  byte bStack_375;
  byte bStack_374;
  byte bStack_373;
  byte bStack_372;
  byte bStack_371;
  byte bStack_370;
  byte bStack_36f;
  byte bStack_36e;
  byte bStack_36d;
  byte bStack_36c;
  byte bStack_36b;
  byte bStack_36a;
  byte bStack_369;
  ushort uStack_366;
  ushort uStack_364;
  ushort uStack_362;
  undefined2 uStack_360;
  undefined2 uStack_35e;
  undefined2 uStack_35c;
  undefined2 uStack_35a;
  short sStack_356;
  short sStack_354;
  short sStack_352;
  short sStack_350;
  short sStack_34e;
  short sStack_34c;
  ushort uStack_336;
  ushort uStack_334;
  ushort uStack_332;
  undefined2 uStack_330;
  undefined2 uStack_32e;
  undefined2 uStack_32c;
  undefined2 uStack_32a;
  ushort uStack_326;
  ushort uStack_324;
  ushort uStack_322;
  ushort uStack_320;
  ushort uStack_31e;
  ushort uStack_31c;
  ushort uStack_31a;
  byte local_318;
  byte bStack_317;
  byte bStack_316;
  byte bStack_315;
  byte bStack_314;
  byte bStack_313;
  byte bStack_312;
  byte bStack_311;
  byte bStack_310;
  byte bStack_30f;
  byte bStack_30e;
  byte bStack_30d;
  byte bStack_30c;
  byte bStack_30b;
  byte bStack_30a;
  byte bStack_309;
  ushort uStack_2f6;
  ushort uStack_2f4;
  ushort uStack_2f2;
  ushort uStack_2f0;
  ushort uStack_2ee;
  ushort uStack_2ec;
  ushort uStack_2ea;
  byte bStack_2d0;
  byte bStack_2cf;
  byte bStack_2ce;
  byte bStack_2cd;
  byte bStack_2cc;
  byte bStack_2cb;
  byte bStack_2ca;
  byte bStack_2c9;
  byte local_2c8;
  byte bStack_2c7;
  byte bStack_2c6;
  byte bStack_2c5;
  byte bStack_2c4;
  byte bStack_2c3;
  byte bStack_2c2;
  byte bStack_2c1;
  byte bStack_2c0;
  byte bStack_2bf;
  byte bStack_2be;
  byte bStack_2bd;
  byte bStack_2bc;
  byte bStack_2bb;
  byte bStack_2ba;
  byte bStack_2b9;
  byte local_2b8;
  byte bStack_2b7;
  byte bStack_2b6;
  byte bStack_2b5;
  byte bStack_2b4;
  byte bStack_2b3;
  byte bStack_2b2;
  byte bStack_2b1;
  byte bStack_2b0;
  byte bStack_2af;
  byte bStack_2ae;
  byte bStack_2ad;
  byte bStack_2ac;
  byte bStack_2ab;
  byte bStack_2aa;
  byte bStack_2a9;
  byte local_2a8;
  byte bStack_2a7;
  byte bStack_2a6;
  byte bStack_2a5;
  byte bStack_2a4;
  byte bStack_2a3;
  byte bStack_2a2;
  byte bStack_2a1;
  byte bStack_2a0;
  byte bStack_29f;
  byte bStack_29e;
  byte bStack_29d;
  byte bStack_29c;
  byte bStack_29b;
  byte bStack_29a;
  byte bStack_299;
  short sStack_276;
  short sStack_274;
  short sStack_272;
  short sStack_270;
  short sStack_26e;
  short sStack_26c;
  byte bStack_260;
  byte bStack_25f;
  byte bStack_25e;
  byte bStack_25d;
  byte bStack_25c;
  byte bStack_25b;
  byte bStack_25a;
  byte bStack_259;
  short sStack_246;
  short sStack_244;
  short sStack_242;
  short sStack_240;
  short sStack_23e;
  short sStack_23c;
  ushort uStack_206;
  ushort uStack_204;
  ushort uStack_202;
  ushort uStack_200;
  ushort uStack_1fe;
  ushort uStack_1fc;
  ushort uStack_1fa;
  ushort uStack_1f6;
  ushort uStack_1f4;
  ushort uStack_1f2;
  ushort uStack_1f0;
  ushort uStack_1ee;
  ushort uStack_1ec;
  ushort uStack_1ea;
  short sStack_1e6;
  short sStack_1e4;
  short sStack_1e2;
  short sStack_1e0;
  short sStack_1de;
  short sStack_1dc;
  short sStack_1d6;
  short sStack_1d4;
  short sStack_1d2;
  short sStack_1d0;
  short sStack_1ce;
  short sStack_1cc;
  ushort uStack_1c6;
  ushort uStack_1c4;
  ushort uStack_1c2;
  ushort uStack_1c0;
  ushort uStack_1be;
  ushort uStack_1bc;
  ushort uStack_1ba;
  short sStack_1b6;
  short sStack_1b4;
  short sStack_1b2;
  short sStack_1b0;
  short sStack_1ae;
  short sStack_1ac;
  ushort uStack_146;
  ushort uStack_144;
  ushort uStack_142;
  ushort uStack_140;
  ushort uStack_13e;
  ushort uStack_13c;
  ushort uStack_13a;
  undefined4 uVar409;
  undefined6 uVar410;
  undefined8 uVar411;
  undefined1 auVar412 [12];
  undefined1 auVar413 [14];
  undefined1 auVar414 [16];
  
  pauVar200 = (undefined1 (*) [16])((longlong)param_1 - (longlong)(param_2 * 8));
  uVar411 = *(undefined8 *)*pauVar200;
  uVar98 = *(undefined8 *)(*pauVar200 + 8);
  auVar356 = *pauVar200;
  pauVar204 = (undefined1 (*) [16])((longlong)param_1 - (longlong)(param_2 * 7));
  pauVar211 = (undefined1 (*) [16])((longlong)param_1 - (longlong)(param_2 * 6));
  pauVar212 = (undefined1 (*) [16])((longlong)param_1 - (longlong)(param_2 * 5));
  auVar221 = *pauVar204;
  auVar240 = *pauVar211;
  auVar241 = *pauVar212;
  pauVar210 = (undefined1 (*) [16])((longlong)param_1 - (longlong)(param_2 * 3));
  pauVar209 = (undefined1 (*) [16])((longlong)param_1 - (longlong)(param_2 * 4));
  pauVar201 = (undefined1 (*) [16])((longlong)param_1 - (longlong)(param_2 * 2));
  auVar242 = *pauVar210;
  auVar220 = *pauVar201;
  auVar243 = *pauVar209;
  pauVar208 = (undefined1 (*) [16])((longlong)param_1 - (longlong)param_2);
  auVar239 = *pauVar208;
  auVar276 = *param_1;
  auVar304 = *(undefined1 (*) [16])(*param_1 + param_2);
  pVar203 = (unkuint9 *)(*param_1 + param_2 * 3);
  pauVar202 = (undefined1 (*) [16])(*param_1 + param_2 * 2);
  pVar205 = (unkuint9 *)(*param_1 + param_2 * 4);
  uVar100 = (undefined8)*pVar203;
  uVar99 = *(undefined8 *)((longlong)pVar203 + 8);
  Var121 = *pVar203;
  auVar1 = *pauVar202;
  local_318 = (byte)uVar100;
  bStack_317 = (byte)((ulonglong)uVar100 >> 8);
  bStack_316 = (byte)((ulonglong)uVar100 >> 0x10);
  bStack_315 = (byte)((ulonglong)uVar100 >> 0x18);
  bStack_314 = (byte)((ulonglong)uVar100 >> 0x20);
  bStack_313 = (byte)((ulonglong)uVar100 >> 0x28);
  bStack_312 = (byte)((ulonglong)uVar100 >> 0x30);
  bStack_311 = (byte)((ulonglong)uVar100 >> 0x38);
  bStack_310 = (byte)uVar99;
  bStack_30f = (byte)((ulonglong)uVar99 >> 8);
  bStack_30e = (byte)((ulonglong)uVar99 >> 0x10);
  bStack_30d = (byte)((ulonglong)uVar99 >> 0x18);
  bStack_30c = (byte)((ulonglong)uVar99 >> 0x20);
  bStack_30b = (byte)((ulonglong)uVar99 >> 0x28);
  bStack_30a = (byte)((ulonglong)uVar99 >> 0x30);
  bStack_309 = (byte)((ulonglong)uVar99 >> 0x38);
  uVar100 = (undefined8)*pVar205;
  uVar99 = *(undefined8 *)((longlong)pVar205 + 8);
  Var141 = *pVar205;
  local_2c8 = (byte)uVar100;
  bStack_2c7 = (byte)((ulonglong)uVar100 >> 8);
  bStack_2c6 = (byte)((ulonglong)uVar100 >> 0x10);
  bStack_2c5 = (byte)((ulonglong)uVar100 >> 0x18);
  bStack_2c4 = (byte)((ulonglong)uVar100 >> 0x20);
  bStack_2c3 = (byte)((ulonglong)uVar100 >> 0x28);
  bStack_2c2 = (byte)((ulonglong)uVar100 >> 0x30);
  bStack_2c1 = (byte)((ulonglong)uVar100 >> 0x38);
  bStack_2c0 = (byte)uVar99;
  bStack_2bf = (byte)((ulonglong)uVar99 >> 8);
  bStack_2be = (byte)((ulonglong)uVar99 >> 0x10);
  bStack_2bd = (byte)((ulonglong)uVar99 >> 0x18);
  bStack_2bc = (byte)((ulonglong)uVar99 >> 0x20);
  bStack_2bb = (byte)((ulonglong)uVar99 >> 0x28);
  bStack_2ba = (byte)((ulonglong)uVar99 >> 0x30);
  bStack_2b9 = (byte)((ulonglong)uVar99 >> 0x38);
  pVar206 = (unkuint9 *)(*param_1 + param_2 * 5);
  auVar329 = psubusb(auVar304,auVar1);
  auVar471 = psubusb(auVar220,auVar239);
  pVar207 = (unkuint9 *)(*param_1 + param_2 * 6);
  auVar302 = psubusb(auVar239,auVar276);
  uVar100 = (undefined8)*pVar206;
  uVar99 = *(undefined8 *)((longlong)pVar206 + 8);
  Var145 = *pVar206;
  local_2b8 = (byte)uVar100;
  bStack_2b7 = (byte)((ulonglong)uVar100 >> 8);
  bStack_2b6 = (byte)((ulonglong)uVar100 >> 0x10);
  bStack_2b5 = (byte)((ulonglong)uVar100 >> 0x18);
  bStack_2b4 = (byte)((ulonglong)uVar100 >> 0x20);
  bStack_2b3 = (byte)((ulonglong)uVar100 >> 0x28);
  bStack_2b2 = (byte)((ulonglong)uVar100 >> 0x30);
  bStack_2b1 = (byte)((ulonglong)uVar100 >> 0x38);
  bStack_2b0 = (byte)uVar99;
  bStack_2af = (byte)((ulonglong)uVar99 >> 8);
  bStack_2ae = (byte)((ulonglong)uVar99 >> 0x10);
  bStack_2ad = (byte)((ulonglong)uVar99 >> 0x18);
  bStack_2ac = (byte)((ulonglong)uVar99 >> 0x20);
  bStack_2ab = (byte)((ulonglong)uVar99 >> 0x28);
  bStack_2aa = (byte)((ulonglong)uVar99 >> 0x30);
  bStack_2a9 = (byte)((ulonglong)uVar99 >> 0x38);
  uVar100 = (undefined8)*pVar207;
  uVar99 = *(undefined8 *)((longlong)pVar207 + 8);
  Var149 = *pVar207;
  local_2a8 = (byte)uVar100;
  bStack_2a7 = (byte)((ulonglong)uVar100 >> 8);
  bStack_2a6 = (byte)((ulonglong)uVar100 >> 0x10);
  bStack_2a5 = (byte)((ulonglong)uVar100 >> 0x18);
  bStack_2a4 = (byte)((ulonglong)uVar100 >> 0x20);
  bStack_2a3 = (byte)((ulonglong)uVar100 >> 0x28);
  bStack_2a2 = (byte)((ulonglong)uVar100 >> 0x30);
  bStack_2a1 = (byte)((ulonglong)uVar100 >> 0x38);
  bStack_2a0 = (byte)uVar99;
  bStack_29f = (byte)((ulonglong)uVar99 >> 8);
  bStack_29e = (byte)((ulonglong)uVar99 >> 0x10);
  bStack_29d = (byte)((ulonglong)uVar99 >> 0x18);
  bStack_29c = (byte)((ulonglong)uVar99 >> 0x20);
  bStack_29b = (byte)((ulonglong)uVar99 >> 0x28);
  bStack_29a = (byte)((ulonglong)uVar99 >> 0x30);
  bStack_299 = (byte)((ulonglong)uVar99 >> 0x38);
  pauVar200 = (undefined1 (*) [16])(*param_1 + param_2 * 7);
  uVar100 = *(undefined8 *)*pauVar200;
  uVar99 = *(undefined8 *)(*pauVar200 + 8);
  auVar355 = *pauVar200;
  auVar214 = psubusb(auVar276,auVar239);
  auVar215 = psubusb(auVar239,auVar220);
  auVar303 = paddusb(auVar302 | auVar214,auVar302 | auVar214);
  auVar471 = auVar471 | auVar215;
  auVar215 = psubusb(auVar276,auVar304);
  auVar214 = psubusb(auVar304,auVar276);
  auVar215 = auVar215 | auVar214;
  auVar214 = psubusb(auVar1,auVar304);
  bVar236 = auVar215[0];
  bVar244 = auVar471[0];
  auVar472[0] = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[1];
  bVar244 = auVar471[1];
  auVar472[1] = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[2];
  bVar244 = auVar471[2];
  auVar472[2] = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[3];
  bVar244 = auVar471[3];
  auVar472[3] = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[4];
  bVar244 = auVar471[4];
  auVar472[4] = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[5];
  bVar244 = auVar471[5];
  auVar472[5] = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[6];
  bVar244 = auVar471[6];
  auVar472[6] = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[7];
  bVar244 = auVar471[7];
  auVar472[7] = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[8];
  bVar244 = auVar471[8];
  auVar472[8] = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[9];
  bVar244 = auVar471[9];
  auVar472[9] = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[10];
  bVar244 = auVar471[10];
  auVar472[10] = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[0xb];
  bVar244 = auVar471[0xb];
  auVar472[0xb] = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[0xc];
  bVar244 = auVar471[0xc];
  auVar472[0xc] = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[0xd];
  bVar244 = auVar471[0xd];
  auVar472[0xd] = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[0xe];
  bVar244 = auVar471[0xe];
  bVar245 = auVar471[0xf];
  auVar472[0xe] = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[0xf];
  auVar472[0xf] = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  auVar329 = auVar329 | auVar214;
  auVar214[9] = bStack_30f;
  auVar214._0_9_ = *pVar203;
  auVar214[10] = bStack_30e;
  auVar214[0xb] = bStack_30d;
  auVar214[0xc] = bStack_30c;
  auVar214[0xd] = bStack_30b;
  auVar214[0xe] = bStack_30a;
  auVar214[0xf] = bStack_309;
  auVar215 = psubusb(auVar1,auVar214);
  auVar214 = psubusb(auVar214,auVar1);
  auVar215 = auVar215 | auVar214;
  auVar471 = psubusb(auVar242,auVar220);
  auVar302 = psubusb(auVar220,auVar304);
  auVar214 = psubusb(auVar220,auVar242);
  auVar471 = auVar471 | auVar214;
  bVar236 = auVar215[0];
  bVar244 = auVar329[0];
  bVar326 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[1];
  bVar244 = auVar329[1];
  bVar332 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[2];
  bVar244 = auVar329[2];
  bVar333 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[3];
  bVar244 = auVar329[3];
  bVar335 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[4];
  bVar244 = auVar329[4];
  bVar336 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[5];
  bVar244 = auVar329[5];
  bVar338 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[6];
  bVar244 = auVar329[6];
  bVar339 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[7];
  bVar244 = auVar329[7];
  bVar341 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[8];
  bVar244 = auVar329[8];
  bVar342 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[9];
  bVar244 = auVar329[9];
  bVar344 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[10];
  bVar244 = auVar329[10];
  bVar345 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[0xb];
  bVar244 = auVar329[0xb];
  bVar347 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[0xc];
  bVar244 = auVar329[0xc];
  bVar348 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[0xd];
  bVar244 = auVar329[0xd];
  bVar350 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[0xe];
  bVar244 = auVar329[0xe];
  bVar245 = auVar329[0xf];
  bVar351 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[0xf];
  bVar354 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  auVar214 = psubusb(auVar242,auVar243);
  auVar215 = psubusb(auVar243,auVar242);
  auVar215 = auVar215 | auVar214;
  auVar214 = psubusb(auVar304,auVar220);
  bVar236 = auVar215[0];
  bVar244 = auVar471[0];
  bVar274 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[1];
  bVar244 = auVar471[1];
  bVar277 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[2];
  bVar244 = auVar471[2];
  bVar278 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[3];
  bVar244 = auVar471[3];
  bVar280 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[4];
  bVar244 = auVar471[4];
  bVar281 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[5];
  bVar244 = auVar471[5];
  bVar283 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[6];
  bVar244 = auVar471[6];
  bVar284 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[7];
  bVar244 = auVar471[7];
  bVar286 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[8];
  bVar244 = auVar471[8];
  bVar287 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[9];
  bVar244 = auVar471[9];
  bVar289 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[10];
  bVar244 = auVar471[10];
  bVar290 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[0xb];
  bVar244 = auVar471[0xb];
  bVar292 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[0xc];
  bVar244 = auVar471[0xc];
  bVar293 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[0xd];
  bVar244 = auVar471[0xd];
  bVar295 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[0xe];
  bVar244 = auVar471[0xe];
  bVar245 = auVar471[0xf];
  bVar296 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[0xf];
  bVar299 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  auVar214 = (auVar302 | auVar214) & _DAT_180a2d160;
  auVar358._0_2_ = auVar214._0_2_ >> 1;
  auVar358._2_2_ = auVar214._2_2_ >> 1;
  auVar358._4_2_ = auVar214._4_2_ >> 1;
  auVar358._6_2_ = auVar214._6_2_ >> 1;
  auVar358._8_2_ = auVar214._8_2_ >> 1;
  auVar358._10_2_ = auVar214._10_2_ >> 1;
  auVar358._12_2_ = auVar214._12_2_ >> 1;
  auVar358._14_2_ = auVar214._14_2_ >> 1;
  auVar214 = paddusb(auVar358,auVar303);
  auVar214 = psubusb(auVar214,*param_3);
  auVar303 = psubusb(auVar243,auVar239);
  bVar236 = -(auVar214[0] == '\0') ^ 0xff;
  bVar244 = -(auVar214[1] == '\0') ^ 0xff;
  bVar245 = -(auVar214[2] == '\0') ^ 0xff;
  bVar247 = -(auVar214[3] == '\0') ^ 0xff;
  bVar248 = -(auVar214[4] == '\0') ^ 0xff;
  bVar251 = -(auVar214[5] == '\0') ^ 0xff;
  bVar252 = -(auVar214[6] == '\0') ^ 0xff;
  bVar254 = -(auVar214[7] == '\0') ^ 0xff;
  bVar255 = -(auVar214[8] == '\0') ^ 0xff;
  bVar257 = -(auVar214[9] == '\0') ^ 0xff;
  bVar258 = -(auVar214[10] == '\0') ^ 0xff;
  bVar260 = -(auVar214[0xb] == '\0') ^ 0xff;
  bVar261 = -(auVar214[0xc] == '\0') ^ 0xff;
  bVar263 = -(auVar214[0xd] == '\0') ^ 0xff;
  bVar264 = -(auVar214[0xe] == '\0') ^ 0xff;
  bVar265 = -(auVar214[0xf] == '\0') ^ 0xff;
  bVar236 = (auVar472[0] < bVar236) * bVar236 | (auVar472[0] >= bVar236) * auVar472[0];
  bVar244 = (auVar472[1] < bVar244) * bVar244 | (auVar472[1] >= bVar244) * auVar472[1];
  bVar245 = (auVar472[2] < bVar245) * bVar245 | (auVar472[2] >= bVar245) * auVar472[2];
  bVar247 = (auVar472[3] < bVar247) * bVar247 | (auVar472[3] >= bVar247) * auVar472[3];
  bVar248 = (auVar472[4] < bVar248) * bVar248 | (auVar472[4] >= bVar248) * auVar472[4];
  bVar251 = (auVar472[5] < bVar251) * bVar251 | (auVar472[5] >= bVar251) * auVar472[5];
  bVar252 = (auVar472[6] < bVar252) * bVar252 | (auVar472[6] >= bVar252) * auVar472[6];
  bVar254 = (auVar472[7] < bVar254) * bVar254 | (auVar472[7] >= bVar254) * auVar472[7];
  bVar255 = (auVar472[8] < bVar255) * bVar255 | (auVar472[8] >= bVar255) * auVar472[8];
  bVar257 = (auVar472[9] < bVar257) * bVar257 | (auVar472[9] >= bVar257) * auVar472[9];
  bVar258 = (auVar472[10] < bVar258) * bVar258 | (auVar472[10] >= bVar258) * auVar472[10];
  bVar260 = (auVar472[0xb] < bVar260) * bVar260 | (auVar472[0xb] >= bVar260) * auVar472[0xb];
  bVar261 = (auVar472[0xc] < bVar261) * bVar261 | (auVar472[0xc] >= bVar261) * auVar472[0xc];
  bVar263 = (auVar472[0xd] < bVar263) * bVar263 | (auVar472[0xd] >= bVar263) * auVar472[0xd];
  bVar264 = (auVar472[0xe] < bVar264) * bVar264 | (auVar472[0xe] >= bVar264) * auVar472[0xe];
  bVar265 = (auVar472[0xf] < bVar265) * bVar265 | (auVar472[0xf] >= bVar265) * auVar472[0xf];
  auVar214 = psubusb(auVar239,auVar243);
  bVar236 = (bVar274 < bVar236) * bVar236 | (bVar274 >= bVar236) * bVar274;
  bVar244 = (bVar277 < bVar244) * bVar244 | (bVar277 >= bVar244) * bVar277;
  bVar245 = (bVar278 < bVar245) * bVar245 | (bVar278 >= bVar245) * bVar278;
  bVar247 = (bVar280 < bVar247) * bVar247 | (bVar280 >= bVar247) * bVar280;
  bVar248 = (bVar281 < bVar248) * bVar248 | (bVar281 >= bVar248) * bVar281;
  bVar251 = (bVar283 < bVar251) * bVar251 | (bVar283 >= bVar251) * bVar283;
  bVar252 = (bVar284 < bVar252) * bVar252 | (bVar284 >= bVar252) * bVar284;
  bVar254 = (bVar286 < bVar254) * bVar254 | (bVar286 >= bVar254) * bVar286;
  bVar255 = (bVar287 < bVar255) * bVar255 | (bVar287 >= bVar255) * bVar287;
  bVar257 = (bVar289 < bVar257) * bVar257 | (bVar289 >= bVar257) * bVar289;
  bVar258 = (bVar290 < bVar258) * bVar258 | (bVar290 >= bVar258) * bVar290;
  bVar260 = (bVar292 < bVar260) * bVar260 | (bVar292 >= bVar260) * bVar292;
  bVar261 = (bVar293 < bVar261) * bVar261 | (bVar293 >= bVar261) * bVar293;
  bVar263 = (bVar295 < bVar263) * bVar263 | (bVar295 >= bVar263) * bVar295;
  bVar264 = (bVar296 < bVar264) * bVar264 | (bVar296 >= bVar264) * bVar296;
  bVar265 = (bVar299 < bVar265) * bVar265 | (bVar299 >= bVar265) * bVar299;
  auVar303 = auVar303 | auVar214;
  auVar215[9] = bStack_30f;
  auVar215._0_9_ = *pVar203;
  auVar215[10] = bStack_30e;
  auVar215[0xb] = bStack_30d;
  auVar215[0xc] = bStack_30c;
  auVar215[0xd] = bStack_30b;
  auVar215[0xe] = bStack_30a;
  auVar215[0xf] = bStack_309;
  auVar330[0] = (bVar326 < bVar236) * bVar236 | (bVar326 >= bVar236) * bVar326;
  auVar330[1] = (bVar332 < bVar244) * bVar244 | (bVar332 >= bVar244) * bVar332;
  auVar330[2] = (bVar333 < bVar245) * bVar245 | (bVar333 >= bVar245) * bVar333;
  auVar330[3] = (bVar335 < bVar247) * bVar247 | (bVar335 >= bVar247) * bVar335;
  auVar330[4] = (bVar336 < bVar248) * bVar248 | (bVar336 >= bVar248) * bVar336;
  auVar330[5] = (bVar338 < bVar251) * bVar251 | (bVar338 >= bVar251) * bVar338;
  auVar330[6] = (bVar339 < bVar252) * bVar252 | (bVar339 >= bVar252) * bVar339;
  auVar330[7] = (bVar341 < bVar254) * bVar254 | (bVar341 >= bVar254) * bVar341;
  auVar330[8] = (bVar342 < bVar255) * bVar255 | (bVar342 >= bVar255) * bVar342;
  auVar330[9] = (bVar344 < bVar257) * bVar257 | (bVar344 >= bVar257) * bVar344;
  auVar330[10] = (bVar345 < bVar258) * bVar258 | (bVar345 >= bVar258) * bVar345;
  auVar330[0xb] = (bVar347 < bVar260) * bVar260 | (bVar347 >= bVar260) * bVar347;
  auVar330[0xc] = (bVar348 < bVar261) * bVar261 | (bVar348 >= bVar261) * bVar348;
  auVar330[0xd] = (bVar350 < bVar263) * bVar263 | (bVar350 >= bVar263) * bVar350;
  auVar330[0xe] = (bVar351 < bVar264) * bVar264 | (bVar351 >= bVar264) * bVar351;
  auVar330[0xf] = (bVar354 < bVar265) * bVar265 | (bVar354 >= bVar265) * bVar354;
  auVar214 = psubusb(auVar330,*param_4);
  auVar302 = psubusb(auVar276,auVar215);
  auVar331[0] = -(auVar214[0] == '\0');
  auVar331[1] = -(auVar214[1] == '\0');
  auVar331[2] = -(auVar214[2] == '\0');
  auVar331[3] = -(auVar214[3] == '\0');
  auVar331[4] = -(auVar214[4] == '\0');
  auVar331[5] = -(auVar214[5] == '\0');
  auVar331[6] = -(auVar214[6] == '\0');
  auVar331[7] = -(auVar214[7] == '\0');
  auVar331[8] = -(auVar214[8] == '\0');
  auVar331[9] = -(auVar214[9] == '\0');
  auVar331[10] = -(auVar214[10] == '\0');
  auVar331[0xb] = -(auVar214[0xb] == '\0');
  auVar331[0xc] = -(auVar214[0xc] == '\0');
  auVar331[0xd] = -(auVar214[0xd] == '\0');
  auVar331[0xe] = -(auVar214[0xe] == '\0');
  auVar331[0xf] = -(auVar214[0xf] == '\0');
  auVar214 = psubusb(auVar215,auVar276);
  auVar471 = psubusb(auVar242,auVar239);
  auVar302 = auVar302 | auVar214;
  bVar236 = auVar302[0];
  bVar244 = auVar303[0];
  bVar277 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar302[1];
  bVar244 = auVar303[1];
  bVar278 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar302[2];
  bVar244 = auVar303[2];
  bVar280 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar302[3];
  bVar244 = auVar303[3];
  bVar281 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar302[4];
  bVar244 = auVar303[4];
  bVar283 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar302[5];
  bVar244 = auVar303[5];
  bVar284 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar302[6];
  bVar244 = auVar303[6];
  bVar286 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar302[7];
  bVar244 = auVar303[7];
  bVar287 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar302[8];
  bVar244 = auVar303[8];
  bVar289 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar302[9];
  bVar244 = auVar303[9];
  bVar290 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar302[10];
  bVar244 = auVar303[10];
  bVar292 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar302[0xb];
  bVar244 = auVar303[0xb];
  bVar293 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar302[0xc];
  bVar244 = auVar303[0xc];
  bVar295 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar302[0xd];
  bVar244 = auVar303[0xd];
  bVar296 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar302[0xe];
  bVar244 = auVar303[0xe];
  bVar245 = auVar303[0xf];
  bVar299 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar302[0xf];
  bVar326 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  auVar214 = psubusb(auVar239,auVar242);
  auVar471 = auVar471 | auVar214;
  auVar329 = psubusb(auVar221,auVar239);
  auVar215 = psubusb(auVar276,auVar1);
  auVar214 = psubusb(auVar1,auVar276);
  auVar215 = auVar215 | auVar214;
  auVar214 = psubusb(auVar239,auVar356);
  bVar236 = auVar215[0];
  bVar244 = auVar471[0];
  bVar244 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[1];
  bVar245 = auVar471[1];
  bVar245 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[2];
  bVar247 = auVar471[2];
  bVar247 = (bVar247 < bVar236) * bVar236 | (bVar247 >= bVar236) * bVar247;
  bVar236 = auVar215[3];
  bVar248 = auVar471[3];
  bVar248 = (bVar248 < bVar236) * bVar236 | (bVar248 >= bVar236) * bVar248;
  bVar236 = auVar215[4];
  bVar251 = auVar471[4];
  bVar251 = (bVar251 < bVar236) * bVar236 | (bVar251 >= bVar236) * bVar251;
  bVar236 = auVar215[5];
  bVar252 = auVar471[5];
  bVar252 = (bVar252 < bVar236) * bVar236 | (bVar252 >= bVar236) * bVar252;
  bVar236 = auVar215[6];
  bVar254 = auVar471[6];
  bVar254 = (bVar254 < bVar236) * bVar236 | (bVar254 >= bVar236) * bVar254;
  bVar236 = auVar215[7];
  bVar255 = auVar471[7];
  bVar255 = (bVar255 < bVar236) * bVar236 | (bVar255 >= bVar236) * bVar255;
  bVar236 = auVar215[8];
  bVar257 = auVar471[8];
  bVar257 = (bVar257 < bVar236) * bVar236 | (bVar257 >= bVar236) * bVar257;
  bVar236 = auVar215[9];
  bVar258 = auVar471[9];
  bVar258 = (bVar258 < bVar236) * bVar236 | (bVar258 >= bVar236) * bVar258;
  bVar236 = auVar215[10];
  bVar260 = auVar471[10];
  bVar260 = (bVar260 < bVar236) * bVar236 | (bVar260 >= bVar236) * bVar260;
  bVar236 = auVar215[0xb];
  bVar261 = auVar471[0xb];
  bVar261 = (bVar261 < bVar236) * bVar236 | (bVar261 >= bVar236) * bVar261;
  bVar236 = auVar215[0xc];
  bVar263 = auVar471[0xc];
  bVar263 = (bVar263 < bVar236) * bVar236 | (bVar263 >= bVar236) * bVar263;
  bVar236 = auVar215[0xd];
  bVar264 = auVar471[0xd];
  bVar264 = (bVar264 < bVar236) * bVar236 | (bVar264 >= bVar236) * bVar264;
  bVar236 = auVar215[0xe];
  bVar265 = auVar471[0xe];
  bVar274 = auVar471[0xf];
  bVar265 = (bVar265 < bVar236) * bVar236 | (bVar265 >= bVar236) * bVar265;
  bVar236 = auVar215[0xf];
  bVar274 = (bVar274 < bVar236) * bVar236 | (bVar274 >= bVar236) * bVar274;
  bVar236 = (bVar244 < auVar472[0]) * auVar472[0] | (bVar244 >= auVar472[0]) * bVar244;
  bVar244 = (bVar245 < auVar472[1]) * auVar472[1] | (bVar245 >= auVar472[1]) * bVar245;
  bVar245 = (bVar247 < auVar472[2]) * auVar472[2] | (bVar247 >= auVar472[2]) * bVar247;
  bVar247 = (bVar248 < auVar472[3]) * auVar472[3] | (bVar248 >= auVar472[3]) * bVar248;
  bVar248 = (bVar251 < auVar472[4]) * auVar472[4] | (bVar251 >= auVar472[4]) * bVar251;
  bVar251 = (bVar252 < auVar472[5]) * auVar472[5] | (bVar252 >= auVar472[5]) * bVar252;
  bVar252 = (bVar254 < auVar472[6]) * auVar472[6] | (bVar254 >= auVar472[6]) * bVar254;
  bVar254 = (bVar255 < auVar472[7]) * auVar472[7] | (bVar255 >= auVar472[7]) * bVar255;
  bVar255 = (bVar257 < auVar472[8]) * auVar472[8] | (bVar257 >= auVar472[8]) * bVar257;
  bVar257 = (bVar258 < auVar472[9]) * auVar472[9] | (bVar258 >= auVar472[9]) * bVar258;
  bVar258 = (bVar260 < auVar472[10]) * auVar472[10] | (bVar260 >= auVar472[10]) * bVar260;
  bVar260 = (bVar261 < auVar472[0xb]) * auVar472[0xb] | (bVar261 >= auVar472[0xb]) * bVar261;
  bVar261 = (bVar263 < auVar472[0xc]) * auVar472[0xc] | (bVar263 >= auVar472[0xc]) * bVar263;
  bVar263 = (bVar264 < auVar472[0xd]) * auVar472[0xd] | (bVar264 >= auVar472[0xd]) * bVar264;
  bVar264 = (bVar265 < auVar472[0xe]) * auVar472[0xe] | (bVar265 >= auVar472[0xe]) * bVar265;
  bVar265 = (bVar274 < auVar472[0xf]) * auVar472[0xf] | (bVar274 >= auVar472[0xf]) * bVar274;
  auVar366[0] = (bVar277 < bVar236) * bVar236 | (bVar277 >= bVar236) * bVar277;
  auVar366[1] = (bVar278 < bVar244) * bVar244 | (bVar278 >= bVar244) * bVar278;
  auVar366[2] = (bVar280 < bVar245) * bVar245 | (bVar280 >= bVar245) * bVar280;
  auVar366[3] = (bVar281 < bVar247) * bVar247 | (bVar281 >= bVar247) * bVar281;
  auVar366[4] = (bVar283 < bVar248) * bVar248 | (bVar283 >= bVar248) * bVar283;
  auVar366[5] = (bVar284 < bVar251) * bVar251 | (bVar284 >= bVar251) * bVar284;
  auVar366[6] = (bVar286 < bVar252) * bVar252 | (bVar286 >= bVar252) * bVar286;
  auVar366[7] = (bVar287 < bVar254) * bVar254 | (bVar287 >= bVar254) * bVar287;
  auVar366[8] = (bVar289 < bVar255) * bVar255 | (bVar289 >= bVar255) * bVar289;
  auVar366[9] = (bVar290 < bVar257) * bVar257 | (bVar290 >= bVar257) * bVar290;
  auVar366[10] = (bVar292 < bVar258) * bVar258 | (bVar292 >= bVar258) * bVar292;
  auVar366[0xb] = (bVar293 < bVar260) * bVar260 | (bVar293 >= bVar260) * bVar293;
  auVar366[0xc] = (bVar295 < bVar261) * bVar261 | (bVar295 >= bVar261) * bVar295;
  auVar366[0xd] = (bVar296 < bVar263) * bVar263 | (bVar296 >= bVar263) * bVar296;
  auVar366[0xe] = (bVar299 < bVar264) * bVar264 | (bVar299 >= bVar264) * bVar299;
  auVar366[0xf] = (bVar326 < bVar265) * bVar265 | (bVar326 >= bVar265) * bVar326;
  auVar302 = psubusb(auVar356,auVar239);
  auVar215 = psubusb(auVar366,_DAT_180a2d100);
  auVar302 = auVar302 | auVar214;
  auVar367[0] = -(auVar215[0] == '\0');
  auVar367[1] = -(auVar215[1] == '\0');
  auVar367[2] = -(auVar215[2] == '\0');
  auVar367[3] = -(auVar215[3] == '\0');
  auVar367[4] = -(auVar215[4] == '\0');
  auVar367[5] = -(auVar215[5] == '\0');
  auVar367[6] = -(auVar215[6] == '\0');
  auVar367[7] = -(auVar215[7] == '\0');
  auVar367[8] = -(auVar215[8] == '\0');
  auVar367[9] = -(auVar215[9] == '\0');
  auVar367[10] = -(auVar215[10] == '\0');
  auVar367[0xb] = -(auVar215[0xb] == '\0');
  auVar367[0xc] = -(auVar215[0xc] == '\0');
  auVar367[0xd] = -(auVar215[0xd] == '\0');
  auVar367[0xe] = -(auVar215[0xe] == '\0');
  auVar367[0xf] = -(auVar215[0xf] == '\0');
  auVar367 = auVar367 & auVar331;
  auVar215 = psubusb(auVar276,auVar355);
  auVar214 = psubusb(auVar355,auVar276);
  auVar215 = auVar215 | auVar214;
  bVar236 = auVar215[0];
  bVar244 = auVar302[0];
  bVar244 = (bVar244 < bVar236) * bVar236 | (bVar244 >= bVar236) * bVar244;
  bVar236 = auVar215[1];
  bVar245 = auVar302[1];
  bVar247 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[2];
  bVar245 = auVar302[2];
  bVar251 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[3];
  bVar245 = auVar302[3];
  bVar254 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[4];
  bVar245 = auVar302[4];
  bVar257 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[5];
  bVar245 = auVar302[5];
  bVar260 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[6];
  bVar245 = auVar302[6];
  bVar263 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[7];
  bVar245 = auVar302[7];
  bVar265 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[8];
  bVar245 = auVar302[8];
  bVar277 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[9];
  bVar245 = auVar302[9];
  bVar280 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[10];
  bVar245 = auVar302[10];
  bVar283 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[0xb];
  bVar245 = auVar302[0xb];
  bVar286 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[0xc];
  bVar245 = auVar302[0xc];
  bVar289 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[0xd];
  bVar245 = auVar302[0xd];
  bVar292 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[0xe];
  bVar245 = auVar302[0xe];
  bVar248 = auVar302[0xf];
  bVar295 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[0xf];
  bVar299 = (bVar248 < bVar236) * bVar236 | (bVar248 >= bVar236) * bVar248;
  auVar214 = psubusb(auVar239,auVar221);
  auVar329 = auVar329 | auVar214;
  auVar303[9] = bStack_29f;
  auVar303._0_9_ = *pVar207;
  auVar303[10] = bStack_29e;
  auVar303[0xb] = bStack_29d;
  auVar303[0xc] = bStack_29c;
  auVar303[0xd] = bStack_29b;
  auVar303[0xe] = bStack_29a;
  auVar303[0xf] = bStack_299;
  auVar215 = psubusb(auVar276,auVar303);
  auVar214 = psubusb(auVar303,auVar276);
  auVar303 = psubusb(auVar240,auVar239);
  auVar215 = auVar215 | auVar214;
  bVar236 = auVar215[0];
  bVar245 = auVar329[0];
  bVar301 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[1];
  bVar245 = auVar329[1];
  bVar305 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[2];
  bVar245 = auVar329[2];
  bVar306 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[3];
  bVar245 = auVar329[3];
  bVar308 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[4];
  bVar245 = auVar329[4];
  bVar309 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[5];
  bVar245 = auVar329[5];
  bVar311 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[6];
  bVar245 = auVar329[6];
  bVar312 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[7];
  bVar245 = auVar329[7];
  bVar314 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[8];
  bVar245 = auVar329[8];
  bVar315 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[9];
  bVar245 = auVar329[9];
  bVar317 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[10];
  bVar245 = auVar329[10];
  bVar318 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[0xb];
  bVar245 = auVar329[0xb];
  bVar320 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[0xc];
  bVar245 = auVar329[0xc];
  bVar321 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[0xd];
  bVar245 = auVar329[0xd];
  bVar323 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[0xe];
  bVar245 = auVar329[0xe];
  bVar248 = auVar329[0xf];
  bVar324 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[0xf];
  bVar325 = (bVar248 < bVar236) * bVar236 | (bVar248 >= bVar236) * bVar248;
  auVar471 = psubusb(auVar241,auVar239);
  auVar214 = psubusb(auVar239,auVar241);
  auVar471 = auVar471 | auVar214;
  auVar302[9] = bStack_2bf;
  auVar302._0_9_ = *pVar205;
  auVar302[10] = bStack_2be;
  auVar302[0xb] = bStack_2bd;
  auVar302[0xc] = bStack_2bc;
  auVar302[0xd] = bStack_2bb;
  auVar302[0xe] = bStack_2ba;
  auVar302[0xf] = bStack_2b9;
  auVar215 = psubusb(auVar276,auVar302);
  auVar214 = psubusb(auVar302,auVar276);
  auVar215 = auVar215 | auVar214;
  auVar214 = psubusb(auVar239,auVar240);
  bVar236 = auVar215[0];
  bVar245 = auVar471[0];
  bVar332 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[1];
  bVar245 = auVar471[1];
  bVar333 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[2];
  bVar245 = auVar471[2];
  bVar335 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[3];
  bVar245 = auVar471[3];
  bVar336 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[4];
  bVar245 = auVar471[4];
  bVar338 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[5];
  bVar245 = auVar471[5];
  bVar339 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[6];
  bVar245 = auVar471[6];
  bVar341 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[7];
  bVar245 = auVar471[7];
  bVar342 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[8];
  bVar245 = auVar471[8];
  bVar344 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[9];
  bVar245 = auVar471[9];
  bVar345 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[10];
  bVar245 = auVar471[10];
  bVar347 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[0xb];
  bVar245 = auVar471[0xb];
  bVar348 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[0xc];
  bVar245 = auVar471[0xc];
  bVar350 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[0xd];
  bVar245 = auVar471[0xd];
  bVar351 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[0xe];
  bVar245 = auVar471[0xe];
  bVar248 = auVar471[0xf];
  bVar354 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[0xf];
  bVar300 = (bVar248 < bVar236) * bVar236 | (bVar248 >= bVar236) * bVar248;
  auVar303 = auVar303 | auVar214;
  auVar471[9] = bStack_2af;
  auVar471._0_9_ = *pVar206;
  auVar471[10] = bStack_2ae;
  auVar471[0xb] = bStack_2ad;
  auVar471[0xc] = bStack_2ac;
  auVar471[0xd] = bStack_2ab;
  auVar471[0xe] = bStack_2aa;
  auVar471[0xf] = bStack_2a9;
  auVar215 = psubusb(auVar276,auVar471);
  auVar214 = psubusb(auVar471,auVar276);
  auVar215 = auVar215 | auVar214;
  bVar236 = auVar215[0];
  bVar245 = auVar303[0];
  bVar245 = (bVar245 < bVar236) * bVar236 | (bVar245 >= bVar236) * bVar245;
  bVar236 = auVar215[1];
  bVar248 = auVar303[1];
  bVar248 = (bVar248 < bVar236) * bVar236 | (bVar248 >= bVar236) * bVar248;
  bVar236 = auVar215[2];
  bVar252 = auVar303[2];
  bVar252 = (bVar252 < bVar236) * bVar236 | (bVar252 >= bVar236) * bVar252;
  bVar236 = auVar215[3];
  bVar255 = auVar303[3];
  bVar255 = (bVar255 < bVar236) * bVar236 | (bVar255 >= bVar236) * bVar255;
  bVar236 = auVar215[4];
  bVar258 = auVar303[4];
  bVar258 = (bVar258 < bVar236) * bVar236 | (bVar258 >= bVar236) * bVar258;
  bVar236 = auVar215[5];
  bVar261 = auVar303[5];
  bVar261 = (bVar261 < bVar236) * bVar236 | (bVar261 >= bVar236) * bVar261;
  bVar236 = auVar215[6];
  bVar264 = auVar303[6];
  bVar264 = (bVar264 < bVar236) * bVar236 | (bVar264 >= bVar236) * bVar264;
  bVar236 = auVar215[7];
  bVar274 = auVar303[7];
  bVar274 = (bVar274 < bVar236) * bVar236 | (bVar274 >= bVar236) * bVar274;
  bVar236 = auVar215[8];
  bVar278 = auVar303[8];
  bVar278 = (bVar278 < bVar236) * bVar236 | (bVar278 >= bVar236) * bVar278;
  bVar236 = auVar215[9];
  bVar281 = auVar303[9];
  bVar281 = (bVar281 < bVar236) * bVar236 | (bVar281 >= bVar236) * bVar281;
  bVar236 = auVar215[10];
  bVar284 = auVar303[10];
  bVar284 = (bVar284 < bVar236) * bVar236 | (bVar284 >= bVar236) * bVar284;
  bVar236 = auVar215[0xb];
  bVar287 = auVar303[0xb];
  bVar287 = (bVar287 < bVar236) * bVar236 | (bVar287 >= bVar236) * bVar287;
  bVar236 = auVar215[0xc];
  bVar290 = auVar303[0xc];
  bVar290 = (bVar290 < bVar236) * bVar236 | (bVar290 >= bVar236) * bVar290;
  bVar236 = auVar215[0xd];
  bVar293 = auVar303[0xd];
  bVar293 = (bVar293 < bVar236) * bVar236 | (bVar293 >= bVar236) * bVar293;
  bVar236 = auVar215[0xe];
  bVar296 = auVar303[0xe];
  bVar326 = auVar303[0xf];
  bVar296 = (bVar296 < bVar236) * bVar236 | (bVar296 >= bVar236) * bVar296;
  bVar236 = auVar215[0xf];
  bVar236 = (bVar326 < bVar236) * bVar236 | (bVar326 >= bVar236) * bVar326;
  bVar245 = (bVar332 < bVar245) * bVar245 | (bVar332 >= bVar245) * bVar332;
  bVar248 = (bVar333 < bVar248) * bVar248 | (bVar333 >= bVar248) * bVar333;
  bVar252 = (bVar335 < bVar252) * bVar252 | (bVar335 >= bVar252) * bVar335;
  bVar255 = (bVar336 < bVar255) * bVar255 | (bVar336 >= bVar255) * bVar336;
  bVar258 = (bVar338 < bVar258) * bVar258 | (bVar338 >= bVar258) * bVar338;
  bVar261 = (bVar339 < bVar261) * bVar261 | (bVar339 >= bVar261) * bVar339;
  bVar264 = (bVar341 < bVar264) * bVar264 | (bVar341 >= bVar264) * bVar341;
  bVar274 = (bVar342 < bVar274) * bVar274 | (bVar342 >= bVar274) * bVar342;
  bVar278 = (bVar344 < bVar278) * bVar278 | (bVar344 >= bVar278) * bVar344;
  bVar281 = (bVar345 < bVar281) * bVar281 | (bVar345 >= bVar281) * bVar345;
  bVar284 = (bVar347 < bVar284) * bVar284 | (bVar347 >= bVar284) * bVar347;
  bVar287 = (bVar348 < bVar287) * bVar287 | (bVar348 >= bVar287) * bVar348;
  bVar290 = (bVar350 < bVar290) * bVar290 | (bVar350 >= bVar290) * bVar350;
  bVar293 = (bVar351 < bVar293) * bVar293 | (bVar351 >= bVar293) * bVar351;
  bVar296 = (bVar354 < bVar296) * bVar296 | (bVar354 >= bVar296) * bVar354;
  bVar236 = (bVar300 < bVar236) * bVar236 | (bVar300 >= bVar236) * bVar300;
  bVar245 = (bVar301 < bVar245) * bVar245 | (bVar301 >= bVar245) * bVar301;
  bVar248 = (bVar305 < bVar248) * bVar248 | (bVar305 >= bVar248) * bVar305;
  bVar252 = (bVar306 < bVar252) * bVar252 | (bVar306 >= bVar252) * bVar306;
  bVar255 = (bVar308 < bVar255) * bVar255 | (bVar308 >= bVar255) * bVar308;
  bVar258 = (bVar309 < bVar258) * bVar258 | (bVar309 >= bVar258) * bVar309;
  bVar261 = (bVar311 < bVar261) * bVar261 | (bVar311 >= bVar261) * bVar311;
  bVar264 = (bVar312 < bVar264) * bVar264 | (bVar312 >= bVar264) * bVar312;
  bVar274 = (bVar314 < bVar274) * bVar274 | (bVar314 >= bVar274) * bVar314;
  bVar278 = (bVar315 < bVar278) * bVar278 | (bVar315 >= bVar278) * bVar315;
  bVar281 = (bVar317 < bVar281) * bVar281 | (bVar317 >= bVar281) * bVar317;
  bVar284 = (bVar318 < bVar284) * bVar284 | (bVar318 >= bVar284) * bVar318;
  bVar287 = (bVar320 < bVar287) * bVar287 | (bVar320 >= bVar287) * bVar320;
  bVar290 = (bVar321 < bVar290) * bVar290 | (bVar321 >= bVar290) * bVar321;
  bVar293 = (bVar323 < bVar293) * bVar293 | (bVar323 >= bVar293) * bVar323;
  bVar296 = (bVar324 < bVar296) * bVar296 | (bVar324 >= bVar296) * bVar324;
  bVar236 = (bVar325 < bVar236) * bVar236 | (bVar325 >= bVar236) * bVar325;
  auVar329[0] = (bVar244 < bVar245) * bVar245 | (bVar244 >= bVar245) * bVar244;
  auVar329[1] = (bVar247 < bVar248) * bVar248 | (bVar247 >= bVar248) * bVar247;
  auVar329[2] = (bVar251 < bVar252) * bVar252 | (bVar251 >= bVar252) * bVar251;
  auVar329[3] = (bVar254 < bVar255) * bVar255 | (bVar254 >= bVar255) * bVar254;
  auVar329[4] = (bVar257 < bVar258) * bVar258 | (bVar257 >= bVar258) * bVar257;
  auVar329[5] = (bVar260 < bVar261) * bVar261 | (bVar260 >= bVar261) * bVar260;
  auVar329[6] = (bVar263 < bVar264) * bVar264 | (bVar263 >= bVar264) * bVar263;
  auVar329[7] = (bVar265 < bVar274) * bVar274 | (bVar265 >= bVar274) * bVar265;
  auVar329[8] = (bVar277 < bVar278) * bVar278 | (bVar277 >= bVar278) * bVar277;
  auVar329[9] = (bVar280 < bVar281) * bVar281 | (bVar280 >= bVar281) * bVar280;
  auVar329[10] = (bVar283 < bVar284) * bVar284 | (bVar283 >= bVar284) * bVar283;
  auVar329[0xb] = (bVar286 < bVar287) * bVar287 | (bVar286 >= bVar287) * bVar286;
  auVar329[0xc] = (bVar289 < bVar290) * bVar290 | (bVar289 >= bVar290) * bVar289;
  auVar329[0xd] = (bVar292 < bVar293) * bVar293 | (bVar292 >= bVar293) * bVar292;
  auVar329[0xe] = (bVar295 < bVar296) * bVar296 | (bVar295 >= bVar296) * bVar295;
  auVar329[0xf] = (bVar299 < bVar236) * bVar236 | (bVar299 >= bVar236) * bVar299;
  auVar214 = psubusb(auVar329,_DAT_180a2d100);
  auVar216[0] = -(auVar214[0] == '\0');
  auVar216[1] = -(auVar214[1] == '\0');
  auVar216[2] = -(auVar214[2] == '\0');
  auVar216[3] = -(auVar214[3] == '\0');
  auVar216[4] = -(auVar214[4] == '\0');
  auVar216[5] = -(auVar214[5] == '\0');
  auVar216[6] = -(auVar214[6] == '\0');
  auVar216[7] = -(auVar214[7] == '\0');
  auVar216[8] = -(auVar214[8] == '\0');
  auVar216[9] = -(auVar214[9] == '\0');
  auVar216[10] = -(auVar214[10] == '\0');
  auVar216[0xb] = -(auVar214[0xb] == '\0');
  auVar216[0xc] = -(auVar214[0xc] == '\0');
  auVar216[0xd] = -(auVar214[0xd] == '\0');
  auVar216[0xe] = -(auVar214[0xe] == '\0');
  auVar216[0xf] = -(auVar214[0xf] == '\0');
  auVar216 = auVar216 & auVar367;
  auVar215 = _DAT_180b28990 ^ auVar220;
  auVar329 = _DAT_180b28990 ^ auVar276;
  auVar303 = _DAT_180b28990 ^ auVar239;
  auVar358 = _DAT_180b28990 ^ auVar304;
  auVar217[8] = 0xff;
  auVar217._0_8_ = 0xffffffffffffffff;
  auVar217[9] = 0xff;
  auVar217[10] = 0xff;
  auVar217[0xb] = 0xff;
  auVar217[0xc] = 0xff;
  auVar217[0xd] = 0xff;
  auVar217[0xe] = 0xff;
  auVar217[0xf] = 0xff;
  auVar302 = psubsb(auVar215,auVar358);
  auVar214 = psubusb(auVar472,*param_5);
  auVar473[0] = -(auVar214[0] == '\0');
  auVar473[1] = -(auVar214[1] == '\0');
  auVar473[2] = -(auVar214[2] == '\0');
  auVar473[3] = -(auVar214[3] == '\0');
  auVar473[4] = -(auVar214[4] == '\0');
  auVar473[5] = -(auVar214[5] == '\0');
  auVar473[6] = -(auVar214[6] == '\0');
  auVar473[7] = -(auVar214[7] == '\0');
  auVar473[8] = -(auVar214[8] == '\0');
  auVar473[9] = -(auVar214[9] == '\0');
  auVar473[10] = -(auVar214[10] == '\0');
  auVar473[0xb] = -(auVar214[0xb] == '\0');
  auVar473[0xc] = -(auVar214[0xc] == '\0');
  auVar473[0xd] = -(auVar214[0xd] == '\0');
  auVar473[0xe] = -(auVar214[0xe] == '\0');
  auVar473[0xf] = -(auVar214[0xf] == '\0');
  auVar214 = psubsb(auVar329,auVar303);
  auVar302 = paddsb(auVar302 & (auVar473 ^ auVar217),auVar214);
  auVar302 = paddsb(auVar302,auVar214);
  auVar2[0xd] = 0;
  auVar2._0_13_ = auVar304._0_13_;
  auVar2[0xe] = auVar304[7];
  uVar213 = auVar2._13_2_;
  auVar17[0xc] = auVar304[6];
  auVar17._0_12_ = auVar304._0_12_;
  auVar17._13_2_ = uVar213;
  auVar33[0xb] = 0;
  auVar33._0_11_ = auVar304._0_11_;
  auVar33._12_3_ = auVar17._12_3_;
  auVar49[10] = auVar304[5];
  auVar49._0_10_ = auVar304._0_10_;
  auVar49._11_4_ = auVar33._11_4_;
  auVar65[9] = 0;
  auVar65._0_9_ = auVar304._0_9_;
  auVar65._10_5_ = auVar49._10_5_;
  auVar81[8] = auVar304[4];
  auVar81._0_8_ = auVar304._0_8_;
  auVar81._9_6_ = auVar65._9_6_;
  auVar109._7_8_ = 0;
  auVar109._0_7_ = auVar81._8_7_;
  Var110 = CONCAT81(SUB158(auVar109 << 0x40,7),auVar304[3]);
  auVar168._9_6_ = 0;
  auVar168._0_9_ = Var110;
  auVar111._1_10_ = SUB1510(auVar168 << 0x30,5);
  auVar111[0] = auVar304[2];
  auVar169._11_4_ = 0;
  auVar169._0_11_ = auVar111;
  auVar112._1_12_ = SUB1512(auVar169 << 0x20,3);
  auVar112[0] = auVar304[1];
  uVar442 = (ushort)auVar304[0];
  auVar302 = paddsb(auVar302,auVar214);
  uVar327 = (ushort)auVar243[8];
  bVar254 = auVar243[9];
  bVar255 = auVar243[10];
  bVar257 = auVar243[0xb];
  bVar258 = auVar243[0xc];
  bVar260 = auVar243[0xd];
  bVar261 = auVar243[0xe];
  bVar263 = auVar243[0xf];
  auVar214 = paddsb(auVar302 & auVar331,_DAT_180a2d120);
  auVar471 = paddsb(_DAT_180a2d110,auVar302 & auVar331);
  auVar237[0] = -(auVar214[0] < '\0');
  auVar237[1] = -(auVar214[1] < '\0');
  auVar237[2] = -(auVar214[2] < '\0');
  auVar237[3] = -(auVar214[3] < '\0');
  auVar237[4] = -(auVar214[4] < '\0');
  auVar237[5] = -(auVar214[5] < '\0');
  auVar237[6] = -(auVar214[6] < '\0');
  auVar237[7] = -(auVar214[7] < '\0');
  auVar237[8] = -(auVar214[8] < '\0');
  auVar237[9] = -(auVar214[9] < '\0');
  auVar237[10] = -(auVar214[10] < '\0');
  auVar237[0xb] = -(auVar214[0xb] < '\0');
  auVar237[0xc] = -(auVar214[0xc] < '\0');
  auVar237[0xd] = -(auVar214[0xd] < '\0');
  auVar237[0xe] = -(auVar214[0xe] < '\0');
  auVar237[0xf] = -(auVar214[0xf] < '\0');
  auVar218._0_2_ = auVar214._0_2_ >> 3;
  auVar218._2_2_ = auVar214._2_2_ >> 3;
  auVar218._4_2_ = auVar214._4_2_ >> 3;
  auVar218._6_2_ = auVar214._6_2_ >> 3;
  auVar218._8_2_ = auVar214._8_2_ >> 3;
  auVar218._10_2_ = auVar214._10_2_ >> 3;
  auVar218._12_2_ = auVar214._12_2_ >> 3;
  auVar218._14_2_ = auVar214._14_2_ >> 3;
  auVar214 = auVar237 & _DAT_180a2d150 | auVar218 & _DAT_180a2d130;
  uVar266 = (ushort)auVar242[8];
  bVar236 = auVar242[9];
  bVar244 = auVar242[10];
  bVar245 = auVar242[0xb];
  bVar247 = auVar242[0xc];
  bVar248 = auVar242[0xd];
  bVar251 = auVar242[0xe];
  bVar252 = auVar242[0xf];
  auVar302 = paddsb(auVar214,_DAT_180a2d100);
  auVar219[0] = -(auVar302[0] < '\0');
  auVar219[1] = -(auVar302[1] < '\0');
  auVar219[2] = -(auVar302[2] < '\0');
  auVar219[3] = -(auVar302[3] < '\0');
  auVar219[4] = -(auVar302[4] < '\0');
  auVar219[5] = -(auVar302[5] < '\0');
  auVar219[6] = -(auVar302[6] < '\0');
  auVar219[7] = -(auVar302[7] < '\0');
  auVar219[8] = -(auVar302[8] < '\0');
  auVar219[9] = -(auVar302[9] < '\0');
  auVar219[10] = -(auVar302[10] < '\0');
  auVar219[0xb] = -(auVar302[0xb] < '\0');
  auVar219[0xc] = -(auVar302[0xc] < '\0');
  auVar219[0xd] = -(auVar302[0xd] < '\0');
  auVar219[0xe] = -(auVar302[0xe] < '\0');
  auVar219[0xf] = -(auVar302[0xf] < '\0');
  auVar238._0_2_ = auVar302._0_2_ >> 1;
  auVar238._2_2_ = auVar302._2_2_ >> 1;
  auVar238._4_2_ = auVar302._4_2_ >> 1;
  auVar238._6_2_ = auVar302._6_2_ >> 1;
  auVar238._8_2_ = auVar302._8_2_ >> 1;
  auVar238._10_2_ = auVar302._10_2_ >> 1;
  auVar238._12_2_ = auVar302._12_2_ >> 1;
  auVar238._14_2_ = auVar302._14_2_ >> 1;
  uVar477 = (ushort)auVar276[8];
  auVar302 = ~(auVar473 ^ auVar217) & (auVar219 & _DAT_180b28990 | auVar238 & _DAT_180a2d140);
  auVar3[0xd] = 0;
  auVar3._0_13_ = auVar242._0_13_;
  auVar3[0xe] = auVar242[7];
  uVar225 = auVar3._13_2_;
  auVar18[0xc] = auVar242[6];
  auVar18._0_12_ = auVar242._0_12_;
  auVar18._13_2_ = uVar225;
  auVar34[0xb] = 0;
  auVar34._0_11_ = auVar242._0_11_;
  auVar34._12_3_ = auVar18._12_3_;
  auVar50[10] = auVar242[5];
  auVar50._0_10_ = auVar242._0_10_;
  auVar50._11_4_ = auVar34._11_4_;
  auVar66[9] = 0;
  auVar66._0_9_ = auVar242._0_9_;
  auVar66._10_5_ = auVar50._10_5_;
  auVar82[8] = auVar242[4];
  auVar82._0_8_ = auVar242._0_8_;
  auVar82._9_6_ = auVar66._9_6_;
  auVar113._7_8_ = 0;
  auVar113._0_7_ = auVar82._8_7_;
  Var114 = CONCAT81(SUB158(auVar113 << 0x40,7),auVar242[3]);
  auVar170._9_6_ = 0;
  auVar170._0_9_ = Var114;
  auVar115._1_10_ = SUB1510(auVar170 << 0x30,5);
  auVar115[0] = auVar242[2];
  auVar171._11_4_ = 0;
  auVar171._0_11_ = auVar115;
  auVar116._1_12_ = SUB1512(auVar171 << 0x20,3);
  auVar116[0] = auVar242[1];
  uVar362 = (ushort)auVar242[0];
  auVar4[0xd] = 0;
  auVar4._0_13_ = auVar220._0_13_;
  auVar4[0xe] = auVar220[7];
  auVar19[0xc] = auVar220[6];
  auVar19._0_12_ = auVar220._0_12_;
  auVar19._13_2_ = auVar4._13_2_;
  auVar35[0xb] = 0;
  auVar35._0_11_ = auVar220._0_11_;
  auVar35._12_3_ = auVar19._12_3_;
  auVar51[10] = auVar220[5];
  auVar51._0_10_ = auVar220._0_10_;
  auVar51._11_4_ = auVar35._11_4_;
  auVar67[9] = 0;
  auVar67._0_9_ = auVar220._0_9_;
  auVar67._10_5_ = auVar51._10_5_;
  auVar83[8] = auVar220[4];
  auVar83._0_8_ = auVar220._0_8_;
  auVar83._9_6_ = auVar67._9_6_;
  auVar117._7_8_ = 0;
  auVar117._0_7_ = auVar83._8_7_;
  Var118 = CONCAT81(SUB158(auVar117 << 0x40,7),auVar220[3]);
  auVar172._9_6_ = 0;
  auVar172._0_9_ = Var118;
  auVar119._1_10_ = SUB1510(auVar172 << 0x30,5);
  auVar119[0] = auVar220[2];
  auVar173._11_4_ = 0;
  auVar173._0_11_ = auVar119;
  auVar120._1_12_ = SUB1512(auVar173 << 0x20,3);
  auVar120[0] = auVar220[1];
  uVar357 = (ushort)auVar220[0];
  auVar101[10] = bStack_30e;
  auVar101._0_10_ = CONCAT19(bStack_30f,Var121);
  auVar102[0xb] = bStack_30d;
  auVar102._0_11_ = auVar101;
  auVar5[0xc] = bStack_30c;
  auVar5._0_12_ = auVar102;
  auVar5[0xd] = 0;
  auVar5[0xe] = (char)(Var121 >> 0x38);
  auVar20[0xc] = (char)(Var121 >> 0x30);
  auVar20._0_12_ = auVar102;
  auVar20._13_2_ = auVar5._13_2_;
  auVar36[0xb] = 0;
  auVar36._0_11_ = auVar101;
  auVar36._12_3_ = auVar20._12_3_;
  auVar52[10] = (char)(Var121 >> 0x28);
  auVar52._0_10_ = CONCAT19(bStack_30f,Var121);
  auVar52._11_4_ = auVar36._11_4_;
  auVar68[9] = 0;
  auVar68._0_9_ = Var121;
  auVar68._10_5_ = auVar52._10_5_;
  auVar84[8] = (char)(Var121 >> 0x20);
  auVar84._0_8_ = (longlong)Var121;
  auVar84._9_6_ = auVar68._9_6_;
  auVar122._7_8_ = 0;
  auVar122._0_7_ = auVar84._8_7_;
  Var123 = CONCAT81(SUB158(auVar122 << 0x40,7),(char)(Var121 >> 0x18));
  auVar174._9_6_ = 0;
  auVar174._0_9_ = Var123;
  auVar124._1_10_ = SUB1510(auVar174 << 0x30,5);
  auVar124[0] = (char)(Var121 >> 0x10);
  auVar175._11_4_ = 0;
  auVar175._0_11_ = auVar124;
  auVar125._1_12_ = SUB1512(auVar175 << 0x20,3);
  auVar125[0] = (char)(Var121 >> 8);
  uVar250 = (ushort)(byte)Var121;
  uStack_3b0._0_1_ = auVar220[8];
  uStack_3b0._1_1_ = auVar220[9];
  uStack_3ae._0_1_ = auVar220[10];
  uStack_3ae._1_1_ = auVar220[0xb];
  uStack_3ac._0_1_ = auVar220[0xc];
  uStack_3ac._1_1_ = auVar220[0xd];
  uStack_3aa._0_1_ = auVar220[0xe];
  uVar486 = (ushort)(byte)uStack_3b0;
  uStack_330._0_1_ = auVar239[8];
  uStack_330._1_1_ = auVar239[9];
  uStack_32e._0_1_ = auVar239[10];
  uStack_32e._1_1_ = auVar239[0xb];
  uStack_32c._0_1_ = auVar239[0xc];
  uStack_32c._1_1_ = auVar239[0xd];
  uStack_32a._0_1_ = auVar239[0xe];
  uVar229 = (ushort)(byte)uStack_330;
  uStack_380._0_1_ = auVar304[8];
  uStack_380._1_1_ = auVar304[9];
  uStack_37e._0_1_ = auVar304[10];
  uStack_37e._1_1_ = auVar304[0xb];
  uStack_37c._0_1_ = auVar304[0xc];
  uStack_37c._1_1_ = auVar304[0xd];
  uStack_37a._0_1_ = auVar304[0xe];
  uVar230 = (ushort)(byte)uStack_380;
  auVar6[0xd] = 0;
  auVar6._0_13_ = auVar243._0_13_;
  auVar6[0xe] = auVar243[7];
  uVar224 = auVar6._13_2_;
  auVar21[0xc] = auVar243[6];
  auVar21._0_12_ = auVar243._0_12_;
  auVar21._13_2_ = uVar224;
  auVar37[0xb] = 0;
  auVar37._0_11_ = auVar243._0_11_;
  auVar37._12_3_ = auVar21._12_3_;
  auVar53[10] = auVar243[5];
  auVar53._0_10_ = auVar243._0_10_;
  auVar53._11_4_ = auVar37._11_4_;
  auVar69[9] = 0;
  auVar69._0_9_ = auVar243._0_9_;
  auVar69._10_5_ = auVar53._10_5_;
  auVar85[8] = auVar243[4];
  auVar85._0_8_ = auVar243._0_8_;
  auVar85._9_6_ = auVar69._9_6_;
  auVar126._7_8_ = 0;
  auVar126._0_7_ = auVar85._8_7_;
  Var121 = CONCAT81(SUB158(auVar126 << 0x40,7),auVar243[3]);
  auVar176._9_6_ = 0;
  auVar176._0_9_ = Var121;
  auVar127._1_10_ = SUB1510(auVar176 << 0x30,5);
  auVar127[0] = auVar243[2];
  auVar177._11_4_ = 0;
  auVar177._0_11_ = auVar127;
  auVar128._1_12_ = SUB1512(auVar177 << 0x20,3);
  auVar128[0] = auVar243[1];
  uVar478 = (ushort)auVar243[0];
  auVar7[0xd] = 0;
  auVar7._0_13_ = auVar239._0_13_;
  auVar7[0xe] = auVar239[7];
  uVar360 = auVar7._13_2_;
  auVar22[0xc] = auVar239[6];
  auVar22._0_12_ = auVar239._0_12_;
  auVar22._13_2_ = uVar360;
  auVar38[0xb] = 0;
  auVar38._0_11_ = auVar239._0_11_;
  auVar38._12_3_ = auVar22._12_3_;
  auVar54[10] = auVar239[5];
  auVar54._0_10_ = auVar239._0_10_;
  auVar54._11_4_ = auVar38._11_4_;
  auVar70[9] = 0;
  auVar70._0_9_ = auVar239._0_9_;
  auVar70._10_5_ = auVar54._10_5_;
  auVar86[8] = auVar239[4];
  auVar86._0_8_ = auVar239._0_8_;
  auVar86._9_6_ = auVar70._9_6_;
  auVar129._7_8_ = 0;
  auVar129._0_7_ = auVar86._8_7_;
  Var130 = CONCAT81(SUB158(auVar129 << 0x40,7),auVar239[3]);
  auVar178._9_6_ = 0;
  auVar178._0_9_ = Var130;
  auVar131._1_10_ = SUB1510(auVar178 << 0x30,5);
  auVar131[0] = auVar239[2];
  auVar179._11_4_ = 0;
  auVar179._0_11_ = auVar131;
  auVar132._1_12_ = SUB1512(auVar179 << 0x20,3);
  auVar132[0] = auVar239[1];
  uVar467 = (ushort)auVar239[0];
  auVar8[0xd] = 0;
  auVar8._0_13_ = auVar276._0_13_;
  auVar8[0xe] = auVar276[7];
  uVar222 = auVar8._13_2_;
  auVar23[0xc] = auVar276[6];
  auVar23._0_12_ = auVar276._0_12_;
  auVar23._13_2_ = uVar222;
  auVar39[0xb] = 0;
  auVar39._0_11_ = auVar276._0_11_;
  auVar39._12_3_ = auVar23._12_3_;
  auVar55[10] = auVar276[5];
  auVar55._0_10_ = auVar276._0_10_;
  auVar55._11_4_ = auVar39._11_4_;
  auVar71[9] = 0;
  auVar71._0_9_ = auVar276._0_9_;
  auVar71._10_5_ = auVar55._10_5_;
  auVar87[8] = auVar276[4];
  auVar87._0_8_ = auVar276._0_8_;
  auVar87._9_6_ = auVar71._9_6_;
  auVar133._7_8_ = 0;
  auVar133._0_7_ = auVar87._8_7_;
  Var134 = CONCAT81(SUB158(auVar133 << 0x40,7),auVar276[3]);
  auVar180._9_6_ = 0;
  auVar180._0_9_ = Var134;
  auVar135._1_10_ = SUB1510(auVar180 << 0x30,5);
  auVar135[0] = auVar276[2];
  auVar181._11_4_ = 0;
  auVar181._0_11_ = auVar135;
  auVar136._1_12_ = SUB1512(auVar181 << 0x20,3);
  auVar136[0] = auVar276[1];
  uVar470 = (ushort)auVar276[0];
  auVar9[0xd] = 0;
  auVar9._0_13_ = auVar1._0_13_;
  auVar9[0xe] = auVar1[7];
  uVar223 = auVar9._13_2_;
  auVar24[0xc] = auVar1[6];
  auVar24._0_12_ = auVar1._0_12_;
  auVar24._13_2_ = uVar223;
  auVar40[0xb] = 0;
  auVar40._0_11_ = auVar1._0_11_;
  auVar40._12_3_ = auVar24._12_3_;
  auVar56[10] = auVar1[5];
  auVar56._0_10_ = auVar1._0_10_;
  auVar56._11_4_ = auVar40._11_4_;
  auVar72[9] = 0;
  auVar72._0_9_ = auVar1._0_9_;
  auVar72._10_5_ = auVar56._10_5_;
  auVar88[8] = auVar1[4];
  auVar88._0_8_ = auVar1._0_8_;
  auVar88._9_6_ = auVar72._9_6_;
  auVar137._7_8_ = 0;
  auVar137._0_7_ = auVar88._8_7_;
  Var138 = CONCAT81(SUB158(auVar137 << 0x40,7),auVar1[3]);
  auVar182._9_6_ = 0;
  auVar182._0_9_ = Var138;
  auVar139._1_10_ = SUB1510(auVar182 << 0x30,5);
  auVar139[0] = auVar1[2];
  auVar183._11_4_ = 0;
  auVar183._0_11_ = auVar139;
  auVar140._1_12_ = SUB1512(auVar183 << 0x20,3);
  auVar140[0] = auVar1[1];
  uVar396 = (ushort)auVar1[0];
  bStack_2d0 = auVar1[8];
  bStack_2cf = auVar1[9];
  bStack_2ce = auVar1[10];
  bStack_2cd = auVar1[0xb];
  bStack_2cc = auVar1[0xc];
  bStack_2cb = auVar1[0xd];
  bStack_2ca = auVar1[0xe];
  bStack_2c9 = auVar1[0xf];
  sVar267 = (ushort)bVar236 + (ushort)bVar254;
  sVar268 = (ushort)bVar244 + (ushort)bVar255;
  sVar269 = (ushort)bVar245 + (ushort)bVar257;
  sVar270 = (ushort)bVar247 + (ushort)bVar258;
  sVar271 = (ushort)bVar248 + (ushort)bVar260;
  sVar272 = (ushort)bVar251 + (ushort)bVar261;
  sVar273 = (ushort)bVar252 + (ushort)bVar263;
  sStack_356 = auVar120._0_2_;
  sStack_354 = auVar119._0_2_;
  sStack_352 = (short)Var118;
  sStack_350 = auVar83._8_2_;
  sStack_34e = auVar51._10_2_;
  sStack_34c = auVar19._12_2_;
  uVar361 = auVar4._13_2_ >> 8;
  sVar415 = auVar128._0_2_;
  sVar419 = auVar127._0_2_;
  sVar423 = (short)Var121;
  sVar427 = auVar85._8_2_;
  sVar431 = auVar53._10_2_;
  sVar435 = auVar21._12_2_;
  sVar369 = auVar116._0_2_;
  sVar373 = auVar115._0_2_;
  sVar377 = (short)Var114;
  sVar381 = auVar82._8_2_;
  sVar385 = auVar50._10_2_;
  sVar389 = auVar18._12_2_;
  uVar482 = (ushort)bStack_2d0;
  uVar458 = (ushort)bStack_310;
  sVar297 = (uVar225 >> 8) + (uVar224 >> 8);
  uStack_3b6 = (ushort)uStack_3b0._1_1_;
  uStack_3b4 = (ushort)(byte)uStack_3ae;
  uStack_3b2 = (ushort)uStack_3ae._1_1_;
  uStack_3b0 = (ushort)(byte)uStack_3ac;
  uStack_3ae = (ushort)uStack_3ac._1_1_;
  uStack_3ac = (ushort)(byte)uStack_3aa;
  uStack_3aa = (ushort)auVar220[0xf];
  uStack_326 = (ushort)bVar236;
  uStack_324 = (ushort)bVar244;
  uStack_322 = (ushort)bVar245;
  uStack_320 = (ushort)bVar247;
  uStack_31e = (ushort)bVar248;
  uStack_31c = (ushort)bVar251;
  uStack_31a = (ushort)bVar252;
  sVar246 = auVar136._0_2_;
  sVar474 = auVar132._0_2_;
  sVar249 = auVar135._0_2_;
  sVar479 = auVar131._0_2_;
  sVar253 = (short)Var134;
  sVar483 = (short)Var130;
  sVar256 = auVar87._8_2_;
  sVar487 = auVar86._8_2_;
  sVar259 = auVar55._10_2_;
  sVar490 = auVar54._10_2_;
  sVar262 = auVar23._12_2_;
  uVar226 = uVar222 >> 8;
  sVar493 = auVar22._12_2_;
  uVar227 = uVar360 >> 8;
  uVar404 = uVar478 * 2 + _DAT_180a2d0f0 + uVar362 + uVar478 + uVar357 + uVar362 + uVar470 + uVar467
  ;
  uVar416 = sVar415 * 2 + _UNK_180a2d0f2 + sVar369 + sVar415 + sStack_356 + sVar369 +
            sVar246 + sVar474;
  uVar420 = sVar419 * 2 + _UNK_180a2d0f4 + sVar373 + sVar419 + sStack_354 + sVar373 +
            sVar249 + sVar479;
  uVar424 = sVar423 * 2 + _UNK_180a2d0f6 + sVar377 + sVar423 + sStack_352 + sVar377 +
            sVar253 + sVar483;
  uVar428 = sVar427 * 2 + _UNK_180a2d0f8 + sVar381 + sVar427 + sStack_350 + sVar381 +
            sVar256 + sVar487;
  uVar432 = sVar431 * 2 + _UNK_180a2d0fa + sVar385 + sVar431 + sStack_34e + sVar385 +
            sVar259 + sVar490;
  uVar436 = sVar435 * 2 + _UNK_180a2d0fc + sVar389 + sVar435 + sStack_34c + sVar389 +
            sVar262 + sVar493;
  uVar439 = (uVar224 >> 8) * 2 + _UNK_180a2d0fe + sVar297 + uVar361 + (uVar225 >> 8) +
            uVar226 + uVar227;
  uStack_396 = (ushort)auVar276[9];
  uStack_394 = (ushort)auVar276[10];
  uStack_392 = (ushort)auVar276[0xb];
  uStack_390 = (ushort)auVar276[0xc];
  uStack_38e = (ushort)auVar276[0xd];
  uStack_38c = (ushort)auVar276[0xe];
  uStack_38a = (ushort)auVar276[0xf];
  uStack_336 = (ushort)uStack_330._1_1_;
  uStack_334 = (ushort)(byte)uStack_32e;
  uStack_332 = (ushort)uStack_32e._1_1_;
  uStack_330 = (ushort)(byte)uStack_32c;
  uStack_32e = (ushort)uStack_32c._1_1_;
  uStack_32c = (ushort)(byte)uStack_32a;
  uStack_32a = (ushort)auVar239[0xf];
  uVar363 = uVar327 * 2 + _DAT_180a2d0f0 + uVar266 + uVar327 + uVar486 + uVar266 + uVar477 + uVar229
  ;
  uVar370 = (ushort)bVar254 * 2 + _UNK_180a2d0f2 + sVar267 + uStack_3b6 + uStack_326 +
            uStack_396 + uStack_336;
  uVar374 = (ushort)bVar255 + _UNK_180a2d0f4 + sVar268 + (ushort)bVar255 + uStack_3b4 + uStack_324 +
            uStack_394 + uStack_334;
  uVar378 = (ushort)bVar257 + _UNK_180a2d0f6 + sVar269 + (ushort)bVar257 + uStack_3b2 + uStack_322 +
            uStack_392 + uStack_332;
  uVar382 = (ushort)bVar258 + _UNK_180a2d0f8 + sVar270 + (ushort)bVar258 + uStack_3b0 + uStack_320 +
            uStack_390 + uStack_330;
  uVar386 = (ushort)bVar260 + _UNK_180a2d0fa + sVar271 + (ushort)bVar260 + uStack_3ae + uStack_31e +
            uStack_38e + uStack_32e;
  uVar390 = (ushort)bVar261 + _UNK_180a2d0fc + sVar272 + (ushort)bVar261 + uStack_3ac + uStack_31c +
            uStack_38c + uStack_32c;
  uVar393 = (ushort)bVar263 + _UNK_180a2d0fe + sVar273 + (ushort)bVar263 + uStack_3aa + uStack_31a +
            uStack_38a + uStack_32a;
  uVar328 = uVar404 >> 3;
  uVar334 = uVar416 >> 3;
  uVar337 = uVar420 >> 3;
  uVar340 = uVar424 >> 3;
  uVar343 = uVar428 >> 3;
  uVar346 = uVar432 >> 3;
  uVar349 = uVar436 >> 3;
  uVar352 = uVar439 >> 3;
  sVar444 = auVar112._0_2_;
  sVar445 = auVar111._0_2_;
  sVar446 = (short)Var110;
  sVar447 = auVar81._8_2_;
  sVar448 = auVar49._10_2_;
  sVar449 = auVar17._12_2_;
  uStack_386 = (ushort)uStack_380._1_1_;
  uStack_384 = (ushort)(byte)uStack_37e;
  uStack_382 = (ushort)uStack_37e._1_1_;
  uStack_380 = (ushort)(byte)uStack_37c;
  uStack_37e = (ushort)uStack_37c._1_1_;
  uStack_37c = (ushort)(byte)uStack_37a;
  uStack_37a = (ushort)auVar304[0xf];
  uVar405 = ((uVar404 + uVar442) - (uVar362 + uVar478)) + uVar357;
  uVar417 = ((uVar416 + sVar444) - (sVar369 + sVar415)) + sStack_356;
  uVar421 = ((uVar420 + sVar445) - (sVar373 + sVar419)) + sStack_354;
  uVar425 = ((uVar424 + sVar446) - (sVar377 + sVar423)) + sStack_352;
  uVar429 = ((uVar428 + sVar447) - (sVar381 + sVar427)) + sStack_350;
  uVar433 = ((uVar432 + sVar448) - (sVar385 + sVar431)) + sStack_34e;
  uVar437 = ((uVar436 + sVar449) - (sVar389 + sVar435)) + sStack_34c;
  uVar440 = ((uVar439 + (uVar213 >> 8)) - sVar297) + uVar361;
  uVar364 = ((uVar363 + uVar230) - (uVar266 + uVar327)) + uVar486;
  uVar371 = ((uVar370 + uStack_386) - sVar267) + uStack_3b6;
  uVar375 = ((uVar374 + uStack_384) - sVar268) + uStack_3b4;
  uVar379 = ((uVar378 + uStack_382) - sVar269) + uStack_3b2;
  uVar383 = ((uVar382 + uStack_380) - sVar270) + uStack_3b0;
  uVar387 = ((uVar386 + uStack_37e) - sVar271) + uStack_3ae;
  uVar391 = ((uVar390 + uStack_37c) - sVar272) + uStack_3ac;
  uVar394 = ((uVar393 + uStack_37a) - sVar273) + uStack_3aa;
  uVar363 = uVar363 >> 3;
  uVar370 = uVar370 >> 3;
  uVar374 = uVar374 >> 3;
  uVar378 = uVar378 >> 3;
  uVar382 = uVar382 >> 3;
  uVar386 = uVar386 >> 3;
  uVar390 = uVar390 >> 3;
  uVar393 = uVar393 >> 3;
  sVar398 = auVar140._0_2_;
  sVar399 = auVar139._0_2_;
  sVar400 = (short)Var138;
  sVar401 = auVar88._8_2_;
  sVar402 = auVar56._10_2_;
  sVar403 = auVar24._12_2_;
  local_378 = auVar367[0];
  bStack_377 = auVar367[1];
  bStack_376 = auVar367[2];
  bStack_375 = auVar367[3];
  bStack_374 = auVar367[4];
  bStack_373 = auVar367[5];
  bStack_372 = auVar367[6];
  bStack_371 = auVar367[7];
  bStack_370 = auVar367[8];
  bStack_36f = auVar367[9];
  bStack_36e = auVar367[10];
  bStack_36d = auVar367[0xb];
  bStack_36c = auVar367[0xc];
  bStack_36b = auVar367[0xd];
  bStack_36a = auVar367[0xe];
  bStack_369 = auVar367[0xf];
  uVar404 = uVar364 >> 3;
  uVar416 = uVar371 >> 3;
  uVar420 = uVar375 >> 3;
  uVar424 = uVar379 >> 3;
  uVar428 = uVar383 >> 3;
  uVar432 = uVar387 >> 3;
  uVar436 = uVar391 >> 3;
  uVar439 = uVar394 >> 3;
  uVar275 = uVar405 >> 3;
  uVar279 = uVar417 >> 3;
  uVar282 = uVar421 >> 3;
  uVar285 = uVar425 >> 3;
  uVar288 = uVar429 >> 3;
  uVar291 = uVar433 >> 3;
  uVar294 = uVar437 >> 3;
  uVar298 = uVar440 >> 3;
  auVar276[1] = (uVar279 != 0) * (uVar279 < 0x100) * (char)uVar279 - (0xff < uVar279);
  auVar276[0] = (uVar275 != 0) * (uVar275 < 0x100) * (char)uVar275 - (0xff < uVar275);
  auVar276[2] = (uVar282 != 0) * (uVar282 < 0x100) * (char)uVar282 - (0xff < uVar282);
  auVar276[3] = (uVar285 != 0) * (uVar285 < 0x100) * (char)uVar285 - (0xff < uVar285);
  auVar276[4] = (uVar288 != 0) * (uVar288 < 0x100) * (char)uVar288 - (0xff < uVar288);
  auVar276[5] = (uVar291 != 0) * (uVar291 < 0x100) * (char)uVar291 - (0xff < uVar291);
  auVar276[6] = (uVar294 != 0) * (uVar294 < 0x100) * (char)uVar294 - (0xff < uVar294);
  auVar276[7] = (uVar298 != 0) * (uVar298 < 0x100) * (char)uVar298 - (0xff < uVar298);
  auVar276[8] = (uVar404 != 0) * (uVar404 < 0x100) * (char)uVar404 - (0xff < uVar404);
  auVar276[9] = (uVar416 != 0) * (uVar416 < 0x100) * (char)uVar416 - (0xff < uVar416);
  auVar276[10] = (uVar420 != 0) * (uVar420 < 0x100) * (char)uVar420 - (0xff < uVar420);
  auVar276[0xb] = (uVar424 != 0) * (uVar424 < 0x100) * (char)uVar424 - (0xff < uVar424);
  auVar276[0xc] = (uVar428 != 0) * (uVar428 < 0x100) * (char)uVar428 - (0xff < uVar428);
  auVar276[0xd] = (uVar432 != 0) * (uVar432 < 0x100) * (char)uVar432 - (0xff < uVar432);
  auVar276[0xe] = (uVar436 != 0) * (uVar436 < 0x100) * (char)uVar436 - (0xff < uVar436);
  auVar276[0xf] = (uVar439 != 0) * (uVar439 < 0x100) * (char)uVar439 - (0xff < uVar439);
  uVar224 = uVar224 >> 8;
  uVar406 = ((uVar405 + uVar396) - (uVar357 + uVar478)) + uVar467;
  uVar417 = ((uVar417 + sVar398) - (sStack_356 + sVar415)) + sVar474;
  uVar421 = ((uVar421 + sVar399) - (sStack_354 + sVar419)) + sVar479;
  uVar425 = ((uVar425 + sVar400) - (sStack_352 + sVar423)) + sVar483;
  uVar429 = ((uVar429 + sVar401) - (sStack_350 + sVar427)) + sVar487;
  uVar433 = ((uVar433 + sVar402) - (sStack_34e + sVar431)) + sVar490;
  uVar437 = ((uVar437 + sVar403) - (sStack_34c + sVar435)) + sVar493;
  uVar440 = ((uVar440 + (uVar223 >> 8)) - (uVar361 + uVar224)) + uVar227;
  uStack_2f6 = (ushort)bVar254;
  uStack_2f4 = (ushort)bVar255;
  uStack_2f2 = (ushort)bVar257;
  uStack_2f0 = (ushort)bVar258;
  uStack_2ee = (ushort)bVar260;
  uStack_2ec = (ushort)bVar261;
  uStack_2ea = (ushort)bVar263;
  sStack_276 = auVar125._0_2_;
  sStack_274 = auVar124._0_2_;
  sStack_272 = (short)Var123;
  sStack_270 = auVar84._8_2_;
  sStack_26e = auVar52._10_2_;
  sStack_26c = auVar20._12_2_;
  uVar420 = auVar5._13_2_ >> 8;
  uVar405 = ((uVar364 + uVar482) - (uVar486 + uVar327)) + uVar229;
  uVar371 = ((uVar371 + bStack_2cf) - (uStack_3b6 + uStack_2f6)) + uStack_336;
  uVar375 = ((uVar375 + bStack_2ce) - (uStack_3b4 + uStack_2f4)) + uStack_334;
  uVar379 = ((uVar379 + bStack_2cd) - (uStack_3b2 + uStack_2f2)) + uStack_332;
  uVar383 = ((uVar383 + bStack_2cc) - (uStack_3b0 + uStack_2f0)) + uStack_330;
  uVar387 = ((uVar387 + bStack_2cb) - (uStack_3ae + uStack_2ee)) + uStack_32e;
  uVar391 = ((uVar391 + bStack_2ca) - (uStack_3ac + uStack_2ec)) + uStack_32c;
  uVar394 = ((uVar394 + bStack_2c9) - (uStack_3aa + uStack_2ea)) + uStack_32a;
  uVar279 = uVar406 >> 3;
  uVar282 = uVar417 >> 3;
  uVar285 = uVar421 >> 3;
  uVar288 = uVar425 >> 3;
  uVar291 = uVar429 >> 3;
  uVar294 = uVar433 >> 3;
  uVar298 = uVar437 >> 3;
  uVar364 = uVar440 >> 3;
  uVar404 = uVar405 >> 3;
  uVar416 = uVar371 >> 3;
  uVar424 = uVar375 >> 3;
  uVar428 = uVar379 >> 3;
  uVar432 = uVar383 >> 3;
  uVar436 = uVar387 >> 3;
  uVar439 = uVar391 >> 3;
  uVar275 = uVar394 >> 3;
  auVar359[1] = (uVar282 != 0) * (uVar282 < 0x100) * (char)uVar282 - (0xff < uVar282);
  auVar359[0] = (uVar279 != 0) * (uVar279 < 0x100) * (char)uVar279 - (0xff < uVar279);
  auVar359[2] = (uVar285 != 0) * (uVar285 < 0x100) * (char)uVar285 - (0xff < uVar285);
  auVar359[3] = (uVar288 != 0) * (uVar288 < 0x100) * (char)uVar288 - (0xff < uVar288);
  auVar359[4] = (uVar291 != 0) * (uVar291 < 0x100) * (char)uVar291 - (0xff < uVar291);
  auVar359[5] = (uVar294 != 0) * (uVar294 < 0x100) * (char)uVar294 - (0xff < uVar294);
  auVar359[6] = (uVar298 != 0) * (uVar298 < 0x100) * (char)uVar298 - (0xff < uVar298);
  auVar359[7] = (uVar364 != 0) * (uVar364 < 0x100) * (char)uVar364 - (0xff < uVar364);
  auVar359[8] = (uVar404 != 0) * (uVar404 < 0x100) * (char)uVar404 - (0xff < uVar404);
  auVar359[9] = (uVar416 != 0) * (uVar416 < 0x100) * (char)uVar416 - (0xff < uVar416);
  auVar359[10] = (uVar424 != 0) * (uVar424 < 0x100) * (char)uVar424 - (0xff < uVar424);
  auVar359[0xb] = (uVar428 != 0) * (uVar428 < 0x100) * (char)uVar428 - (0xff < uVar428);
  auVar359[0xc] = (uVar432 != 0) * (uVar432 < 0x100) * (char)uVar432 - (0xff < uVar432);
  auVar359[0xd] = (uVar436 != 0) * (uVar436 < 0x100) * (char)uVar436 - (0xff < uVar436);
  auVar359[0xe] = (uVar439 != 0) * (uVar439 < 0x100) * (char)uVar439 - (0xff < uVar439);
  auVar359[0xf] = (uVar275 != 0) * (uVar275 < 0x100) * (char)uVar275 - (0xff < uVar275);
  uVar406 = ((uVar406 + uVar250) - (uVar467 + uVar478)) + uVar470;
  uVar417 = ((uVar417 + sStack_276) - (sVar474 + sVar415)) + sVar246;
  uVar421 = ((uVar421 + sStack_274) - (sVar479 + sVar419)) + sVar249;
  uVar425 = ((uVar425 + sStack_272) - (sVar483 + sVar423)) + sVar253;
  uVar429 = ((uVar429 + sStack_270) - (sVar487 + sVar427)) + sVar256;
  uVar433 = ((uVar433 + sStack_26e) - (sVar490 + sVar431)) + sVar259;
  uVar437 = ((uVar437 + sStack_26c) - (sVar493 + sVar435)) + sVar262;
  uVar440 = ((uVar440 + uVar420) - (uVar227 + uVar224)) + uVar226;
  uVar279 = ((uVar405 + uVar458) - (uVar229 + uVar327)) + uVar477;
  uVar282 = ((uVar371 + bStack_30f) - (uStack_336 + uStack_2f6)) + uStack_396;
  uVar285 = ((uVar375 + bStack_30e) - (uStack_334 + uStack_2f4)) + uStack_394;
  uVar288 = ((uVar379 + bStack_30d) - (uStack_332 + uStack_2f2)) + uStack_392;
  uVar291 = ((uVar383 + bStack_30c) - (uStack_330 + uStack_2f0)) + uStack_390;
  uVar294 = ((uVar387 + bStack_30b) - (uStack_32e + uStack_2ee)) + uStack_38e;
  uVar298 = ((uVar391 + bStack_30a) - (uStack_32c + uStack_2ec)) + uStack_38c;
  uVar364 = ((uVar394 + bStack_309) - (uStack_32a + uStack_2ea)) + uStack_38a;
  uVar405 = uVar406 >> 3;
  uVar371 = uVar417 >> 3;
  uVar375 = uVar421 >> 3;
  uVar379 = uVar425 >> 3;
  uVar383 = uVar429 >> 3;
  uVar387 = uVar433 >> 3;
  uVar391 = uVar437 >> 3;
  uVar394 = uVar440 >> 3;
  uVar404 = uVar279 >> 3;
  uVar416 = uVar282 >> 3;
  uVar424 = uVar285 >> 3;
  uVar428 = uVar288 >> 3;
  uVar432 = uVar291 >> 3;
  uVar436 = uVar294 >> 3;
  uVar439 = uVar298 >> 3;
  uVar275 = uVar364 >> 3;
  auVar397[1] = (uVar371 != 0) * (uVar371 < 0x100) * (char)uVar371 - (0xff < uVar371);
  auVar397[0] = (uVar405 != 0) * (uVar405 < 0x100) * (char)uVar405 - (0xff < uVar405);
  auVar397[2] = (uVar375 != 0) * (uVar375 < 0x100) * (char)uVar375 - (0xff < uVar375);
  auVar397[3] = (uVar379 != 0) * (uVar379 < 0x100) * (char)uVar379 - (0xff < uVar379);
  auVar397[4] = (uVar383 != 0) * (uVar383 < 0x100) * (char)uVar383 - (0xff < uVar383);
  auVar397[5] = (uVar387 != 0) * (uVar387 < 0x100) * (char)uVar387 - (0xff < uVar387);
  auVar397[6] = (uVar391 != 0) * (uVar391 < 0x100) * (char)uVar391 - (0xff < uVar391);
  auVar397[7] = (uVar394 != 0) * (uVar394 < 0x100) * (char)uVar394 - (0xff < uVar394);
  auVar397[8] = (uVar404 != 0) * (uVar404 < 0x100) * (char)uVar404 - (0xff < uVar404);
  auVar397[9] = (uVar416 != 0) * (uVar416 < 0x100) * (char)uVar416 - (0xff < uVar416);
  auVar397[10] = (uVar424 != 0) * (uVar424 < 0x100) * (char)uVar424 - (0xff < uVar424);
  auVar397[0xb] = (uVar428 != 0) * (uVar428 < 0x100) * (char)uVar428 - (0xff < uVar428);
  auVar397[0xc] = (uVar432 != 0) * (uVar432 < 0x100) * (char)uVar432 - (0xff < uVar432);
  auVar397[0xd] = (uVar436 != 0) * (uVar436 < 0x100) * (char)uVar436 - (0xff < uVar436);
  auVar397[0xe] = (uVar439 != 0) * (uVar439 < 0x100) * (char)uVar439 - (0xff < uVar439);
  auVar397[0xf] = (uVar275 != 0) * (uVar275 < 0x100) * (char)uVar275 - (0xff < uVar275);
  uVar225 = uVar225 >> 8;
  uVar407 = ((uVar406 + uVar250) - (uVar470 + uVar362)) + uVar442;
  uVar418 = ((uVar417 + sStack_276) - (sVar246 + sVar369)) + sVar444;
  uVar422 = ((uVar421 + sStack_274) - (sVar249 + sVar373)) + sVar445;
  uVar426 = ((uVar425 + sStack_272) - (sVar253 + sVar377)) + sVar446;
  uVar430 = ((uVar429 + sStack_270) - (sVar256 + sVar381)) + sVar447;
  uVar434 = ((uVar433 + sStack_26e) - (sVar259 + sVar385)) + sVar448;
  uVar438 = ((uVar437 + sStack_26c) - (sVar262 + sVar389)) + sVar449;
  uVar441 = ((uVar440 + uVar420) - (uVar226 + uVar225)) + (uVar213 >> 8);
  uVar365 = ((uVar279 + uVar458) - (uVar477 + uVar266)) + uVar230;
  uVar372 = ((uVar282 + bStack_30f) - (uStack_396 + uStack_326)) + uStack_386;
  uVar376 = ((uVar285 + bStack_30e) - (uStack_394 + uStack_324)) + uStack_384;
  uVar380 = ((uVar288 + bStack_30d) - (uStack_392 + uStack_322)) + uStack_382;
  uVar384 = ((uVar291 + bStack_30c) - (uStack_390 + uStack_320)) + uStack_380;
  uVar388 = ((uVar294 + bStack_30b) - (uStack_38e + uStack_31e)) + uStack_37e;
  uVar392 = ((uVar298 + bStack_30a) - (uStack_38c + uStack_31c)) + uStack_37c;
  uVar395 = ((uVar364 + bStack_309) - (uStack_38a + uStack_31a)) + uStack_37a;
  auVar103[10] = bStack_2be;
  auVar103._0_10_ = CONCAT19(bStack_2bf,Var141);
  auVar104[0xb] = bStack_2bd;
  auVar104._0_11_ = auVar103;
  auVar25[0xc] = bStack_2bc;
  auVar25._0_12_ = auVar104;
  auVar25[0xd] = 0;
  auVar25[0xe] = (char)(Var141 >> 0x38);
  auVar41[0xc] = (char)(Var141 >> 0x30);
  auVar41._0_12_ = auVar104;
  auVar41._13_2_ = auVar25._13_2_;
  auVar57[0xb] = 0;
  auVar57._0_11_ = auVar103;
  auVar57._12_3_ = auVar41._12_3_;
  auVar73[10] = (char)(Var141 >> 0x28);
  auVar73._0_10_ = CONCAT19(bStack_2bf,Var141);
  auVar73._11_4_ = auVar57._11_4_;
  auVar89[9] = 0;
  auVar89._0_9_ = Var141;
  auVar89._10_5_ = auVar73._10_5_;
  auVar97[8] = (char)(Var141 >> 0x20);
  auVar97._0_8_ = (longlong)Var141;
  auVar97._9_6_ = auVar89._9_6_;
  auVar142._7_8_ = 0;
  auVar142._0_7_ = auVar97._8_7_;
  Var110 = CONCAT81(SUB158(auVar142 << 0x40,7),(char)(Var141 >> 0x18));
  auVar184._9_6_ = 0;
  auVar184._0_9_ = Var110;
  auVar143._1_10_ = SUB1510(auVar184 << 0x30,5);
  auVar143[0] = (char)(Var141 >> 0x10);
  auVar185._11_4_ = 0;
  auVar185._0_11_ = auVar143;
  auVar144._1_12_ = SUB1512(auVar185 << 0x20,3);
  auVar144[0] = (char)(Var141 >> 8);
  uVar436 = (ushort)(byte)Var141;
  auVar105[10] = bStack_2ae;
  auVar105._0_10_ = CONCAT19(bStack_2af,Var145);
  auVar106[0xb] = bStack_2ad;
  auVar106._0_11_ = auVar105;
  auVar10[0xc] = bStack_2ac;
  auVar10._0_12_ = auVar106;
  auVar10[0xd] = 0;
  auVar10[0xe] = (char)(Var145 >> 0x38);
  auVar26[0xc] = (char)(Var145 >> 0x30);
  auVar26._0_12_ = auVar106;
  auVar26._13_2_ = auVar10._13_2_;
  auVar42[0xb] = 0;
  auVar42._0_11_ = auVar105;
  auVar42._12_3_ = auVar26._12_3_;
  auVar58[10] = (char)(Var145 >> 0x28);
  auVar58._0_10_ = CONCAT19(bStack_2af,Var145);
  auVar58._11_4_ = auVar42._11_4_;
  auVar74[9] = 0;
  auVar74._0_9_ = Var145;
  auVar74._10_5_ = auVar58._10_5_;
  auVar90[8] = (char)(Var145 >> 0x20);
  auVar90._0_8_ = (longlong)Var145;
  auVar90._9_6_ = auVar74._9_6_;
  auVar146._7_8_ = 0;
  auVar146._0_7_ = auVar90._8_7_;
  Var114 = CONCAT81(SUB158(auVar146 << 0x40,7),(char)(Var145 >> 0x18));
  auVar186._9_6_ = 0;
  auVar186._0_9_ = Var114;
  auVar147._1_10_ = SUB1510(auVar186 << 0x30,5);
  auVar147[0] = (char)(Var145 >> 0x10);
  auVar187._11_4_ = 0;
  auVar187._0_11_ = auVar147;
  auVar148._1_12_ = SUB1512(auVar187 << 0x20,3);
  auVar148[0] = (char)(Var145 >> 8);
  uVar439 = (ushort)(byte)Var145;
  auVar107[10] = bStack_29e;
  auVar107._0_10_ = CONCAT19(bStack_29f,Var149);
  auVar108[0xb] = bStack_29d;
  auVar108._0_11_ = auVar107;
  auVar11[0xc] = bStack_29c;
  auVar11._0_12_ = auVar108;
  auVar11[0xd] = 0;
  auVar11[0xe] = (char)(Var149 >> 0x38);
  auVar27[0xc] = (char)(Var149 >> 0x30);
  auVar27._0_12_ = auVar108;
  auVar27._13_2_ = auVar11._13_2_;
  auVar43[0xb] = 0;
  auVar43._0_11_ = auVar107;
  auVar43._12_3_ = auVar27._12_3_;
  auVar59[10] = (char)(Var149 >> 0x28);
  auVar59._0_10_ = CONCAT19(bStack_29f,Var149);
  auVar59._11_4_ = auVar43._11_4_;
  auVar75[9] = 0;
  auVar75._0_9_ = Var149;
  auVar75._10_5_ = auVar59._10_5_;
  auVar91[8] = (char)(Var149 >> 0x20);
  auVar91._0_8_ = (longlong)Var149;
  auVar91._9_6_ = auVar75._9_6_;
  auVar150._7_8_ = 0;
  auVar150._0_7_ = auVar91._8_7_;
  Var118 = CONCAT81(SUB158(auVar150 << 0x40,7),(char)(Var149 >> 0x18));
  auVar188._9_6_ = 0;
  auVar188._0_9_ = Var118;
  auVar151._1_10_ = SUB1510(auVar188 << 0x30,5);
  auVar151[0] = (char)(Var149 >> 0x10);
  auVar189._11_4_ = 0;
  auVar189._0_11_ = auVar151;
  auVar152._1_12_ = SUB1512(auVar189 << 0x20,3);
  auVar152[0] = (char)(Var149 >> 8);
  auVar12[0xd] = 0;
  auVar12._0_13_ = auVar355._0_13_;
  auVar12[0xe] = (char)((ulonglong)uVar100 >> 0x38);
  auVar28[0xc] = (char)((ulonglong)uVar100 >> 0x30);
  auVar28._0_12_ = auVar355._0_12_;
  auVar28._13_2_ = auVar12._13_2_;
  auVar44[0xb] = 0;
  auVar44._0_11_ = auVar355._0_11_;
  auVar44._12_3_ = auVar28._12_3_;
  auVar60[10] = (char)((ulonglong)uVar100 >> 0x28);
  auVar60._0_10_ = auVar355._0_10_;
  auVar60._11_4_ = auVar44._11_4_;
  auVar76[9] = 0;
  auVar76._0_9_ = auVar355._0_9_;
  auVar76._10_5_ = auVar60._10_5_;
  auVar92[8] = (char)((ulonglong)uVar100 >> 0x20);
  auVar92._0_8_ = uVar100;
  auVar92._9_6_ = auVar76._9_6_;
  auVar153._7_8_ = 0;
  auVar153._0_7_ = auVar92._8_7_;
  Var121 = CONCAT81(SUB158(auVar153 << 0x40,7),(char)((ulonglong)uVar100 >> 0x18));
  auVar190._9_6_ = 0;
  auVar190._0_9_ = Var121;
  auVar154._1_10_ = SUB1510(auVar190 << 0x30,5);
  auVar154[0] = (char)((ulonglong)uVar100 >> 0x10);
  auVar191._11_4_ = 0;
  auVar191._0_11_ = auVar154;
  auVar155._1_12_ = SUB1512(auVar191 << 0x20,3);
  auVar155[0] = (char)((ulonglong)uVar100 >> 8);
  uVar275 = (ushort)(byte)uVar100;
  uVar279 = (ushort)bStack_2b0;
  uStack_360._0_1_ = (byte)uVar99;
  uStack_360._1_1_ = (byte)((ulonglong)uVar99 >> 8);
  uStack_35e._0_1_ = (byte)((ulonglong)uVar99 >> 0x10);
  uStack_35e._1_1_ = (byte)((ulonglong)uVar99 >> 0x18);
  uStack_35c._0_1_ = (byte)((ulonglong)uVar99 >> 0x20);
  uStack_35c._1_1_ = (byte)((ulonglong)uVar99 >> 0x28);
  uStack_35a._0_1_ = (byte)((ulonglong)uVar99 >> 0x30);
  uVar282 = (ushort)(byte)uStack_360;
  auVar355._0_2_ = CONCAT11(0,(byte)uVar98);
  bVar264 = (byte)((ulonglong)uVar98 >> 8);
  auVar355[2] = bVar264;
  auVar355[3] = 0;
  bVar274 = (byte)((ulonglong)uVar98 >> 0x10);
  auVar355[4] = bVar274;
  auVar355[5] = 0;
  bVar278 = (byte)((ulonglong)uVar98 >> 0x18);
  auVar355[6] = bVar278;
  auVar355[7] = 0;
  bVar281 = (byte)((ulonglong)uVar98 >> 0x20);
  auVar355[8] = bVar281;
  auVar355[9] = 0;
  bVar284 = (byte)((ulonglong)uVar98 >> 0x28);
  auVar355[10] = bVar284;
  auVar355[0xb] = 0;
  bVar287 = (byte)((ulonglong)uVar98 >> 0x30);
  auVar355[0xc] = bVar287;
  auVar355[0xd] = 0;
  bVar290 = (byte)((ulonglong)uVar98 >> 0x38);
  auVar355[0xe] = bVar290;
  auVar355[0xf] = 0;
  auVar13[0xd] = 0;
  auVar13._0_13_ = auVar356._0_13_;
  auVar13[0xe] = (char)((ulonglong)uVar411 >> 0x38);
  auVar29[0xc] = (char)((ulonglong)uVar411 >> 0x30);
  auVar29._0_12_ = auVar356._0_12_;
  auVar29._13_2_ = auVar13._13_2_;
  auVar45[0xb] = 0;
  auVar45._0_11_ = auVar356._0_11_;
  auVar45._12_3_ = auVar29._12_3_;
  auVar61[10] = (char)((ulonglong)uVar411 >> 0x28);
  auVar61._0_10_ = auVar356._0_10_;
  auVar61._11_4_ = auVar45._11_4_;
  auVar77[9] = 0;
  auVar77._0_9_ = auVar356._0_9_;
  auVar77._10_5_ = auVar61._10_5_;
  auVar93[8] = (char)((ulonglong)uVar411 >> 0x20);
  auVar93._0_8_ = uVar411;
  auVar93._9_6_ = auVar77._9_6_;
  auVar156._7_8_ = 0;
  auVar156._0_7_ = auVar93._8_7_;
  Var123 = CONCAT81(SUB158(auVar156 << 0x40,7),(char)((ulonglong)uVar411 >> 0x18));
  auVar192._9_6_ = 0;
  auVar192._0_9_ = Var123;
  auVar157._1_10_ = SUB1510(auVar192 << 0x30,5);
  auVar157[0] = (char)((ulonglong)uVar411 >> 0x10);
  auVar193._11_4_ = 0;
  auVar193._0_11_ = auVar157;
  auVar158._1_12_ = SUB1512(auVar193 << 0x20,3);
  auVar158[0] = (char)((ulonglong)uVar411 >> 8);
  auVar304._0_2_ = CONCAT11(0,(byte)uVar411);
  auVar304._2_13_ = auVar158;
  auVar304[0xf] = 0;
  auVar14[0xd] = 0;
  auVar14._0_13_ = auVar240._0_13_;
  auVar14[0xe] = auVar240[7];
  auVar30[0xc] = auVar240[6];
  auVar30._0_12_ = auVar240._0_12_;
  auVar30._13_2_ = auVar14._13_2_;
  auVar46[0xb] = 0;
  auVar46._0_11_ = auVar240._0_11_;
  auVar46._12_3_ = auVar30._12_3_;
  auVar62[10] = auVar240[5];
  auVar62._0_10_ = auVar240._0_10_;
  auVar62._11_4_ = auVar46._11_4_;
  auVar78[9] = 0;
  auVar78._0_9_ = auVar240._0_9_;
  auVar78._10_5_ = auVar62._10_5_;
  auVar94[8] = auVar240[4];
  auVar94._0_8_ = auVar240._0_8_;
  auVar94._9_6_ = auVar78._9_6_;
  auVar159._7_8_ = 0;
  auVar159._0_7_ = auVar94._8_7_;
  Var130 = CONCAT81(SUB158(auVar159 << 0x40,7),auVar240[3]);
  auVar194._9_6_ = 0;
  auVar194._0_9_ = Var130;
  auVar160._1_10_ = SUB1510(auVar194 << 0x30,5);
  auVar160[0] = auVar240[2];
  auVar195._11_4_ = 0;
  auVar195._0_11_ = auVar160;
  auVar161._1_12_ = SUB1512(auVar195 << 0x20,3);
  auVar161[0] = auVar240[1];
  uVar443 = (ushort)auVar240[0];
  auVar15[0xd] = 0;
  auVar15._0_13_ = auVar241._0_13_;
  auVar15[0xe] = auVar241[7];
  auVar31[0xc] = auVar241[6];
  auVar31._0_12_ = auVar241._0_12_;
  auVar31._13_2_ = auVar15._13_2_;
  auVar47[0xb] = 0;
  auVar47._0_11_ = auVar241._0_11_;
  auVar47._12_3_ = auVar31._12_3_;
  auVar63[10] = auVar241[5];
  auVar63._0_10_ = auVar241._0_10_;
  auVar63._11_4_ = auVar47._11_4_;
  auVar79[9] = 0;
  auVar79._0_9_ = auVar241._0_9_;
  auVar79._10_5_ = auVar63._10_5_;
  auVar95[8] = auVar241[4];
  auVar95._0_8_ = auVar241._0_8_;
  auVar95._9_6_ = auVar79._9_6_;
  auVar162._7_8_ = 0;
  auVar162._0_7_ = auVar95._8_7_;
  Var134 = CONCAT81(SUB158(auVar162 << 0x40,7),auVar241[3]);
  auVar196._9_6_ = 0;
  auVar196._0_9_ = Var134;
  auVar163._1_10_ = SUB1510(auVar196 << 0x30,5);
  auVar163[0] = auVar241[2];
  auVar197._11_4_ = 0;
  auVar197._0_11_ = auVar163;
  auVar164._1_12_ = SUB1512(auVar197 << 0x20,3);
  auVar164[0] = auVar241[1];
  uVar459 = (ushort)auVar241[0];
  auVar356._0_2_ = CONCAT11(0,auVar221[8]);
  bVar265 = auVar221[9];
  auVar356[2] = bVar265;
  auVar356[3] = 0;
  bVar277 = auVar221[10];
  auVar356[4] = bVar277;
  auVar356[5] = 0;
  bVar280 = auVar221[0xb];
  auVar356[6] = bVar280;
  auVar356[7] = 0;
  bVar283 = auVar221[0xc];
  auVar356[8] = bVar283;
  auVar356[9] = 0;
  bVar286 = auVar221[0xd];
  auVar356[10] = bVar286;
  auVar356[0xb] = 0;
  bVar289 = auVar221[0xe];
  auVar356[0xc] = bVar289;
  auVar356[0xd] = 0;
  bVar292 = auVar221[0xf];
  auVar356[0xe] = bVar292;
  auVar356[0xf] = 0;
  bStack_260 = auVar241[8];
  bStack_25f = auVar241[9];
  bStack_25e = auVar241[10];
  bStack_25d = auVar241[0xb];
  bStack_25c = auVar241[0xc];
  bStack_25b = auVar241[0xd];
  bStack_25a = auVar241[0xe];
  bStack_259 = auVar241[0xf];
  uVar450 = (ushort)bStack_260;
  auVar16[0xd] = 0;
  auVar16._0_13_ = auVar221._0_13_;
  auVar16[0xe] = auVar221[7];
  auVar32[0xc] = auVar221[6];
  auVar32._0_12_ = auVar221._0_12_;
  auVar32._13_2_ = auVar16._13_2_;
  auVar48[0xb] = 0;
  auVar48._0_11_ = auVar221._0_11_;
  auVar48._12_3_ = auVar32._12_3_;
  auVar64[10] = auVar221[5];
  auVar64._0_10_ = auVar221._0_10_;
  auVar64._11_4_ = auVar48._11_4_;
  auVar80[9] = 0;
  auVar80._0_9_ = auVar221._0_9_;
  auVar80._10_5_ = auVar64._10_5_;
  auVar96[8] = auVar221[4];
  auVar96._0_8_ = auVar221._0_8_;
  auVar96._9_6_ = auVar80._9_6_;
  auVar165._7_8_ = 0;
  auVar165._0_7_ = auVar96._8_7_;
  Var138 = CONCAT81(SUB158(auVar165 << 0x40,7),auVar221[3]);
  auVar198._9_6_ = 0;
  auVar198._0_9_ = Var138;
  auVar166._1_10_ = SUB1510(auVar198 << 0x30,5);
  auVar166[0] = auVar221[2];
  auVar199._11_4_ = 0;
  auVar199._0_11_ = auVar166;
  auVar167._1_12_ = SUB1512(auVar199 << 0x20,3);
  auVar167[0] = auVar221[1];
  auVar368._0_2_ = CONCAT11(0,auVar221[0]);
  auVar368._2_13_ = auVar167;
  auVar368[0xf] = 0;
  sVar408 = CONCAT11(UNK_180a2c0e8,auVar240[8]);
  uVar409 = CONCAT13(UNK_180a2c0e9,CONCAT12(auVar240[9],sVar408));
  uVar410 = CONCAT15(UNK_180a2c0ea,CONCAT14(auVar240[10],uVar409));
  uVar411 = CONCAT17(UNK_180a2c0eb,CONCAT16(auVar240[0xb],uVar410));
  auVar412._0_10_ = CONCAT19(UNK_180a2c0ec,CONCAT18(auVar240[0xc],uVar411));
  auVar412[10] = auVar240[0xd];
  auVar412[0xb] = UNK_180a2c0ed;
  auVar413[0xc] = auVar240[0xe];
  auVar413._0_12_ = auVar412;
  auVar413[0xd] = UNK_180a2c0ee;
  auVar414[0xe] = auVar240[0xf];
  auVar414._0_14_ = auVar413;
  auVar414[0xf] = UNK_180a2c0ef;
  uVar466 = (ushort)bStack_2c0;
  auVar220 = psllw(auVar368,1);
  auVar239 = psllw(auVar304,3);
  sVar307 = auVar158._0_2_;
  sVar310 = auVar157._0_2_;
  sVar313 = (short)Var123;
  sVar316 = auVar93._8_2_;
  sVar319 = auVar61._10_2_;
  sVar322 = auVar29._12_2_;
  uVar226 = auVar13._13_2_ >> 8;
  sVar460 = auVar164._0_2_;
  sVar461 = auVar163._0_2_;
  sVar462 = (short)Var134;
  sVar463 = auVar95._8_2_;
  sVar464 = auVar63._10_2_;
  sVar465 = auVar31._12_2_;
  uVar404 = auVar15._13_2_ >> 8;
  sVar267 = auVar161._0_2_;
  sVar269 = auVar160._0_2_;
  sVar271 = (short)Var130;
  sVar297 = auVar94._8_2_;
  sVar231 = auVar62._10_2_;
  sVar233 = auVar30._12_2_;
  uVar416 = auVar14._13_2_ >> 8;
  uVar222 = uVar222 >> 8;
  uVar394 = (auVar239._0_2_ - auVar304._0_2_) + uVar459 + auVar220._0_2_ + uVar478 +
            uVar357 + uVar362 + uVar470 + uVar467 + uVar443 + _DAT_180b27b40;
  uVar406 = (auVar239._2_2_ - sVar307) + sVar460 + auVar220._2_2_ + sVar415 + sStack_356 + sVar369 +
            sVar246 + sVar474 + sVar267 + _UNK_180b27b42;
  uVar421 = (auVar239._4_2_ - sVar310) + sVar461 + auVar220._4_2_ + sVar419 + sStack_354 + sVar373 +
            sVar249 + sVar479 + sVar269 + _UNK_180b27b44;
  uVar425 = (auVar239._6_2_ - sVar313) + sVar462 + auVar220._6_2_ + sVar423 + sStack_352 + sVar377 +
            sVar253 + sVar483 + sVar271 + _UNK_180b27b46;
  uVar429 = (auVar239._8_2_ - sVar316) + sVar463 + auVar220._8_2_ + sVar427 + sStack_350 + sVar381 +
            sVar256 + sVar487 + sVar297 + _UNK_180b27b48;
  uVar433 = (auVar239._10_2_ - sVar319) + sVar464 + auVar220._10_2_ + sVar431 + sStack_34e + sVar385
            + sVar259 + sVar490 + sVar231 + _UNK_180b27b4a;
  uVar437 = (auVar239._12_2_ - sVar322) + sVar465 + auVar220._12_2_ + sVar435 + sStack_34c + sVar389
            + sVar262 + sVar493 + sVar233 + _UNK_180b27b4c;
  uVar440 = (auVar239._14_2_ - uVar226) + uVar404 + auVar220._14_2_ + uVar224 + uVar361 + uVar225 +
            uVar222 + uVar227 + uVar416 + _UNK_180b27b4e;
  auVar239 = psllw(auVar355,3);
  uStack_3a6 = (ushort)bVar264;
  uStack_3a4 = (ushort)bVar274;
  uStack_3a2 = (ushort)bVar278;
  uStack_3a0 = (ushort)bVar281;
  uStack_39e = (ushort)bVar284;
  uStack_39c = (ushort)bVar287;
  uStack_39a = (ushort)bVar290;
  auVar220 = psllw(auVar356,1);
  uVar451 = (ushort)bStack_25f;
  uVar452 = (ushort)bStack_25e;
  uVar453 = (ushort)bStack_25d;
  uVar454 = (ushort)bStack_25c;
  uVar455 = (ushort)bStack_25b;
  uVar456 = (ushort)bStack_25a;
  uVar457 = (ushort)bStack_259;
  sVar268 = (short)((uint)uVar409 >> 0x10);
  sVar270 = (short)((uint6)uVar410 >> 0x20);
  sVar272 = (short)((ulonglong)uVar411 >> 0x30);
  sVar228 = (short)((unkuint10)auVar412._0_10_ >> 0x40);
  sVar232 = auVar412._10_2_;
  sVar234 = auVar413._12_2_;
  sVar235 = auVar414._14_2_;
  uVar213 = uVar213 >> 8;
  uVar417 = (auVar239._0_2_ - auVar355._0_2_) + uVar450 + auVar220._0_2_ + uVar327 +
            uVar486 + uVar266 + uVar477 + uVar229 + sVar408 + _DAT_180b27b40;
  uVar475 = (auVar239._2_2_ - uStack_3a6) + uVar451 + auVar220._2_2_ + uStack_2f6 +
            uStack_3b6 + uStack_326 + uStack_396 + uStack_336 + sVar268 + _UNK_180b27b42;
  uVar480 = (auVar239._4_2_ - uStack_3a4) + uVar452 + auVar220._4_2_ + uStack_2f4 +
            uStack_3b4 + uStack_324 + uStack_394 + uStack_334 + sVar270 + _UNK_180b27b44;
  uVar484 = (auVar239._6_2_ - uStack_3a2) + uVar453 + auVar220._6_2_ + uStack_2f2 +
            uStack_3b2 + uStack_322 + uStack_392 + uStack_332 + sVar272 + _UNK_180b27b46;
  uVar488 = (auVar239._8_2_ - uStack_3a0) + uVar454 + auVar220._8_2_ + uStack_2f0 +
            uStack_3b0 + uStack_320 + uStack_390 + uStack_330 + sVar228 + _UNK_180b27b48;
  uVar491 = (auVar239._10_2_ - uStack_39e) + uVar455 + auVar220._10_2_ + uStack_2ee +
            uStack_3ae + uStack_31e + uStack_38e + uStack_32e + sVar232 + _UNK_180b27b4a;
  uVar494 = (auVar239._12_2_ - uStack_39c) + uVar456 + auVar220._12_2_ + uStack_2ec +
            uStack_3ac + uStack_31c + uStack_38c + uStack_32c + sVar234 + _UNK_180b27b4c;
  uVar496 = (auVar239._14_2_ - uStack_39a) + uVar457 + auVar220._14_2_ + uStack_2ea +
            uStack_3aa + uStack_31a + uStack_38a + uStack_32a + sVar235 + _UNK_180b27b4e;
  uVar364 = uVar394 >> 4;
  uVar405 = uVar406 >> 4;
  uVar371 = uVar421 >> 4;
  uVar375 = uVar425 >> 4;
  uVar379 = uVar429 >> 4;
  uVar383 = uVar433 >> 4;
  uVar387 = uVar437 >> 4;
  uVar391 = uVar440 >> 4;
  uVar424 = uVar417 >> 4;
  uVar428 = uVar475 >> 4;
  uVar432 = uVar480 >> 4;
  uVar285 = uVar484 >> 4;
  uVar288 = uVar488 >> 4;
  uVar291 = uVar491 >> 4;
  uVar294 = uVar494 >> 4;
  uVar298 = uVar496 >> 4;
  local_3c8 = auVar216[0];
  bStack_3c7 = auVar216[1];
  bStack_3c6 = auVar216[2];
  bStack_3c5 = auVar216[3];
  bStack_3c4 = auVar216[4];
  bStack_3c3 = auVar216[5];
  bStack_3c2 = auVar216[6];
  bStack_3c1 = auVar216[7];
  bStack_3c0 = auVar216[8];
  bStack_3bf = auVar216[9];
  bStack_3be = auVar216[10];
  bStack_3bd = auVar216[0xb];
  bStack_3bc = auVar216[0xc];
  bStack_3bb = auVar216[0xd];
  bStack_3ba = auVar216[0xe];
  bStack_3b9 = auVar216[0xf];
  sVar273 = (short)Var138;
  uVar227 = auVar16._13_2_ >> 8;
  uVar394 = ((uVar394 + uVar442) - (auVar368._0_2_ + auVar304._0_2_)) + uVar443;
  uVar406 = ((uVar406 + sVar444) - (auVar167._0_2_ + sVar307)) + sVar267;
  uVar421 = ((uVar421 + sVar445) - (auVar166._0_2_ + sVar310)) + sVar269;
  uVar425 = ((uVar425 + sVar446) - (sVar273 + sVar313)) + sVar271;
  uVar429 = ((uVar429 + sVar447) - (auVar96._8_2_ + sVar316)) + sVar297;
  uVar433 = ((uVar433 + sVar448) - (auVar64._10_2_ + sVar319)) + sVar231;
  uVar437 = ((uVar437 + sVar449) - (auVar32._12_2_ + sVar322)) + sVar233;
  uVar440 = ((uVar440 + uVar213) - (uVar227 + uVar226)) + uVar416;
  (*pauVar204)[0] =
       (uVar364 != 0) * (uVar364 < 0x100) * (char)uVar364 - (0xff < uVar364) & local_3c8 |
       ~local_3c8 & auVar221[0];
  (*pauVar204)[1] =
       (uVar405 != 0) * (uVar405 < 0x100) * (char)uVar405 - (0xff < uVar405) & bStack_3c7 |
       ~bStack_3c7 & auVar221[1];
  (*pauVar204)[2] =
       (uVar371 != 0) * (uVar371 < 0x100) * (char)uVar371 - (0xff < uVar371) & bStack_3c6 |
       ~bStack_3c6 & auVar221[2];
  (*pauVar204)[3] =
       (uVar375 != 0) * (uVar375 < 0x100) * (char)uVar375 - (0xff < uVar375) & bStack_3c5 |
       ~bStack_3c5 & auVar221[3];
  (*pauVar204)[4] =
       (uVar379 != 0) * (uVar379 < 0x100) * (char)uVar379 - (0xff < uVar379) & bStack_3c4 |
       ~bStack_3c4 & auVar221[4];
  (*pauVar204)[5] =
       (uVar383 != 0) * (uVar383 < 0x100) * (char)uVar383 - (0xff < uVar383) & bStack_3c3 |
       ~bStack_3c3 & auVar221[5];
  (*pauVar204)[6] =
       (uVar387 != 0) * (uVar387 < 0x100) * (char)uVar387 - (0xff < uVar387) & bStack_3c2 |
       ~bStack_3c2 & auVar221[6];
  (*pauVar204)[7] =
       (uVar391 != 0) * (uVar391 < 0x100) * (char)uVar391 - (0xff < uVar391) & bStack_3c1 |
       ~bStack_3c1 & auVar221[7];
  (*pauVar204)[8] =
       (uVar424 != 0) * (uVar424 < 0x100) * (char)uVar424 - (0xff < uVar424) & bStack_3c0 |
       ~bStack_3c0 & auVar221[8];
  (*pauVar204)[9] =
       (uVar428 != 0) * (uVar428 < 0x100) * (char)uVar428 - (0xff < uVar428) & bStack_3bf |
       ~bStack_3bf & bVar265;
  (*pauVar204)[10] =
       (uVar432 != 0) * (uVar432 < 0x100) * (char)uVar432 - (0xff < uVar432) & bStack_3be |
       ~bStack_3be & bVar277;
  (*pauVar204)[0xb] =
       (uVar285 != 0) * (uVar285 < 0x100) * (char)uVar285 - (0xff < uVar285) & bStack_3bd |
       ~bStack_3bd & bVar280;
  (*pauVar204)[0xc] =
       (uVar288 != 0) * (uVar288 < 0x100) * (char)uVar288 - (0xff < uVar288) & bStack_3bc |
       ~bStack_3bc & bVar283;
  (*pauVar204)[0xd] =
       (uVar291 != 0) * (uVar291 < 0x100) * (char)uVar291 - (0xff < uVar291) & bStack_3bb |
       ~bStack_3bb & bVar286;
  (*pauVar204)[0xe] =
       (uVar294 != 0) * (uVar294 < 0x100) * (char)uVar294 - (0xff < uVar294) & bStack_3ba |
       ~bStack_3ba & bVar289;
  (*pauVar204)[0xf] =
       (uVar298 != 0) * (uVar298 < 0x100) * (char)uVar298 - (0xff < uVar298) & bStack_3b9 |
       ~bStack_3b9 & bVar292;
  uVar468 = ((uVar417 + uVar230) - (auVar356._0_2_ + auVar355._0_2_)) + sVar408;
  uVar475 = ((uVar475 + uStack_386) - (bVar265 + uStack_3a6)) + sVar268;
  uVar480 = ((uVar480 + uStack_384) - (bVar277 + uStack_3a4)) + sVar270;
  uVar484 = ((uVar484 + uStack_382) - (bVar280 + uStack_3a2)) + sVar272;
  uVar488 = ((uVar488 + uStack_380) - (bVar283 + uStack_3a0)) + sVar228;
  uVar491 = ((uVar491 + uStack_37e) - (bVar286 + uStack_39e)) + sVar232;
  uVar494 = ((uVar494 + uStack_37c) - (bVar289 + uStack_39c)) + sVar234;
  uVar496 = ((uVar496 + uStack_37a) - (bVar292 + uStack_39a)) + sVar235;
  uVar223 = uVar223 >> 8;
  uStack_206 = (ushort)bStack_2cf;
  uStack_204 = (ushort)bStack_2ce;
  uStack_202 = (ushort)bStack_2cd;
  uStack_200 = (ushort)bStack_2cc;
  uStack_1fe = (ushort)bStack_2cb;
  uStack_1fc = (ushort)bStack_2ca;
  uStack_1fa = (ushort)bStack_2c9;
  uVar424 = uVar468 >> 4;
  uVar428 = uVar475 >> 4;
  uVar432 = uVar480 >> 4;
  uVar285 = uVar484 >> 4;
  uVar288 = uVar488 >> 4;
  uVar291 = uVar491 >> 4;
  uVar294 = uVar494 >> 4;
  uVar298 = uVar496 >> 4;
  uVar364 = uVar394 >> 4;
  uVar405 = uVar406 >> 4;
  uVar371 = uVar421 >> 4;
  uVar375 = uVar425 >> 4;
  uVar379 = uVar429 >> 4;
  uVar383 = uVar433 >> 4;
  uVar387 = uVar437 >> 4;
  uVar391 = uVar440 >> 4;
  uVar394 = ((uVar394 + uVar396) - (uVar443 + auVar304._0_2_)) + uVar459;
  uVar417 = ((uVar406 + sVar398) - (sVar267 + sVar307)) + sVar460;
  uVar421 = ((uVar421 + sVar399) - (sVar269 + sVar310)) + sVar461;
  uVar425 = ((uVar425 + sVar400) - (sVar271 + sVar313)) + sVar462;
  uVar429 = ((uVar429 + sVar401) - (sVar297 + sVar316)) + sVar463;
  uVar433 = ((uVar433 + sVar402) - (sVar231 + sVar319)) + sVar464;
  uVar437 = ((uVar437 + sVar403) - (sVar233 + sVar322)) + sVar465;
  uVar440 = ((uVar440 + uVar223) - (uVar416 + uVar226)) + uVar404;
  (*pauVar211)[0] =
       (uVar364 != 0) * (uVar364 < 0x100) * (char)uVar364 - (0xff < uVar364) & local_3c8 |
       ~local_3c8 & auVar240[0];
  (*pauVar211)[1] =
       (uVar405 != 0) * (uVar405 < 0x100) * (char)uVar405 - (0xff < uVar405) & bStack_3c7 |
       ~bStack_3c7 & auVar240[1];
  (*pauVar211)[2] =
       (uVar371 != 0) * (uVar371 < 0x100) * (char)uVar371 - (0xff < uVar371) & bStack_3c6 |
       ~bStack_3c6 & auVar240[2];
  (*pauVar211)[3] =
       (uVar375 != 0) * (uVar375 < 0x100) * (char)uVar375 - (0xff < uVar375) & bStack_3c5 |
       ~bStack_3c5 & auVar240[3];
  (*pauVar211)[4] =
       (uVar379 != 0) * (uVar379 < 0x100) * (char)uVar379 - (0xff < uVar379) & bStack_3c4 |
       ~bStack_3c4 & auVar240[4];
  (*pauVar211)[5] =
       (uVar383 != 0) * (uVar383 < 0x100) * (char)uVar383 - (0xff < uVar383) & bStack_3c3 |
       ~bStack_3c3 & auVar240[5];
  (*pauVar211)[6] =
       (uVar387 != 0) * (uVar387 < 0x100) * (char)uVar387 - (0xff < uVar387) & bStack_3c2 |
       ~bStack_3c2 & auVar240[6];
  (*pauVar211)[7] =
       (uVar391 != 0) * (uVar391 < 0x100) * (char)uVar391 - (0xff < uVar391) & bStack_3c1 |
       ~bStack_3c1 & auVar240[7];
  (*pauVar211)[8] =
       (uVar424 != 0) * (uVar424 < 0x100) * (char)uVar424 - (0xff < uVar424) & bStack_3c0 |
       ~bStack_3c0 & auVar240[8];
  (*pauVar211)[9] =
       (uVar428 != 0) * (uVar428 < 0x100) * (char)uVar428 - (0xff < uVar428) & bStack_3bf |
       ~bStack_3bf & auVar240[9];
  (*pauVar211)[10] =
       (uVar432 != 0) * (uVar432 < 0x100) * (char)uVar432 - (0xff < uVar432) & bStack_3be |
       ~bStack_3be & auVar240[10];
  (*pauVar211)[0xb] =
       (uVar285 != 0) * (uVar285 < 0x100) * (char)uVar285 - (0xff < uVar285) & bStack_3bd |
       ~bStack_3bd & auVar240[0xb];
  (*pauVar211)[0xc] =
       (uVar288 != 0) * (uVar288 < 0x100) * (char)uVar288 - (0xff < uVar288) & bStack_3bc |
       ~bStack_3bc & auVar240[0xc];
  (*pauVar211)[0xd] =
       (uVar291 != 0) * (uVar291 < 0x100) * (char)uVar291 - (0xff < uVar291) & bStack_3bb |
       ~bStack_3bb & auVar240[0xd];
  (*pauVar211)[0xe] =
       (uVar294 != 0) * (uVar294 < 0x100) * (char)uVar294 - (0xff < uVar294) & bStack_3ba |
       ~bStack_3ba & auVar240[0xe];
  (*pauVar211)[0xf] =
       (uVar298 != 0) * (uVar298 < 0x100) * (char)uVar298 - (0xff < uVar298) & bStack_3b9 |
       ~bStack_3b9 & auVar240[0xf];
  uVar468 = ((uVar468 + uVar482) - (sVar408 + auVar355._0_2_)) + uVar450;
  uVar475 = ((uVar475 + uStack_206) - (sVar268 + uStack_3a6)) + uVar451;
  uVar480 = ((uVar480 + uStack_204) - (sVar270 + uStack_3a4)) + uVar452;
  uVar484 = ((uVar484 + uStack_202) - (sVar272 + uStack_3a2)) + uVar453;
  uVar488 = ((uVar488 + uStack_200) - (sVar228 + uStack_3a0)) + uVar454;
  uVar491 = ((uVar491 + uStack_1fe) - (sVar232 + uStack_39e)) + uVar455;
  uVar494 = ((uVar494 + uStack_1fc) - (sVar234 + uStack_39c)) + uVar456;
  uVar496 = ((uVar496 + uStack_1fa) - (sVar235 + uStack_39a)) + uVar457;
  uStack_1f6 = (ushort)bStack_30f;
  uStack_1f4 = (ushort)bStack_30e;
  uStack_1f2 = (ushort)bStack_30d;
  uStack_1f0 = (ushort)bStack_30c;
  uStack_1ee = (ushort)bStack_30b;
  uStack_1ec = (ushort)bStack_30a;
  uStack_1ea = (ushort)bStack_309;
  uVar424 = uVar468 >> 4;
  uVar428 = uVar475 >> 4;
  uVar432 = uVar480 >> 4;
  uVar285 = uVar484 >> 4;
  uVar288 = uVar488 >> 4;
  uVar291 = uVar491 >> 4;
  uVar294 = uVar494 >> 4;
  uVar298 = uVar496 >> 4;
  uVar364 = uVar394 >> 4;
  uVar405 = uVar417 >> 4;
  uVar371 = uVar421 >> 4;
  uVar375 = uVar425 >> 4;
  uVar379 = uVar429 >> 4;
  uVar383 = uVar433 >> 4;
  uVar387 = uVar437 >> 4;
  uVar391 = uVar440 >> 4;
  uVar406 = ((uVar394 + uVar250) - (uVar459 + auVar304._0_2_)) + uVar478;
  uVar417 = ((uVar417 + sStack_276) - (sVar460 + sVar307)) + sVar415;
  uVar421 = ((uVar421 + sStack_274) - (sVar461 + sVar310)) + sVar419;
  uVar425 = ((uVar425 + sStack_272) - (sVar462 + sVar313)) + sVar423;
  uVar429 = ((uVar429 + sStack_270) - (sVar463 + sVar316)) + sVar427;
  uVar433 = ((uVar433 + sStack_26e) - (sVar464 + sVar319)) + sVar431;
  uVar437 = ((uVar437 + sStack_26c) - (sVar465 + sVar322)) + sVar435;
  uVar440 = ((uVar440 + uVar420) - (uVar404 + uVar226)) + uVar224;
  uVar468 = ((uVar468 + uVar458) - (uVar450 + auVar355._0_2_)) + uVar327;
  uVar475 = ((uVar475 + uStack_1f6) - (bStack_25f + uStack_3a6)) + uStack_2f6;
  uVar480 = ((uVar480 + uStack_1f4) - (bStack_25e + uStack_3a4)) + uStack_2f4;
  uVar484 = ((uVar484 + uStack_1f2) - (bStack_25d + uStack_3a2)) + uStack_2f2;
  uVar488 = ((uVar488 + uStack_1f0) - (bStack_25c + uStack_3a0)) + uStack_2f0;
  uVar491 = ((uVar491 + uStack_1ee) - (bStack_25b + uStack_39e)) + uStack_2ee;
  uVar494 = ((uVar494 + uStack_1ec) - (bStack_25a + uStack_39c)) + uStack_2ec;
  uVar496 = ((uVar496 + uStack_1ea) - (bStack_259 + uStack_39a)) + uStack_2ea;
  (*pauVar212)[0] =
       (uVar364 != 0) * (uVar364 < 0x100) * (char)uVar364 - (0xff < uVar364) & local_3c8 |
       ~local_3c8 & auVar241[0];
  (*pauVar212)[1] =
       (uVar405 != 0) * (uVar405 < 0x100) * (char)uVar405 - (0xff < uVar405) & bStack_3c7 |
       ~bStack_3c7 & auVar241[1];
  (*pauVar212)[2] =
       (uVar371 != 0) * (uVar371 < 0x100) * (char)uVar371 - (0xff < uVar371) & bStack_3c6 |
       ~bStack_3c6 & auVar241[2];
  (*pauVar212)[3] =
       (uVar375 != 0) * (uVar375 < 0x100) * (char)uVar375 - (0xff < uVar375) & bStack_3c5 |
       ~bStack_3c5 & auVar241[3];
  (*pauVar212)[4] =
       (uVar379 != 0) * (uVar379 < 0x100) * (char)uVar379 - (0xff < uVar379) & bStack_3c4 |
       ~bStack_3c4 & auVar241[4];
  (*pauVar212)[5] =
       (uVar383 != 0) * (uVar383 < 0x100) * (char)uVar383 - (0xff < uVar383) & bStack_3c3 |
       ~bStack_3c3 & auVar241[5];
  (*pauVar212)[6] =
       (uVar387 != 0) * (uVar387 < 0x100) * (char)uVar387 - (0xff < uVar387) & bStack_3c2 |
       ~bStack_3c2 & auVar241[6];
  (*pauVar212)[7] =
       (uVar391 != 0) * (uVar391 < 0x100) * (char)uVar391 - (0xff < uVar391) & bStack_3c1 |
       ~bStack_3c1 & auVar241[7];
  (*pauVar212)[8] =
       (uVar424 != 0) * (uVar424 < 0x100) * (char)uVar424 - (0xff < uVar424) & bStack_3c0 |
       ~bStack_3c0 & bStack_260;
  (*pauVar212)[9] =
       (uVar428 != 0) * (uVar428 < 0x100) * (char)uVar428 - (0xff < uVar428) & bStack_3bf |
       ~bStack_3bf & bStack_25f;
  (*pauVar212)[10] =
       (uVar432 != 0) * (uVar432 < 0x100) * (char)uVar432 - (0xff < uVar432) & bStack_3be |
       ~bStack_3be & bStack_25e;
  (*pauVar212)[0xb] =
       (uVar285 != 0) * (uVar285 < 0x100) * (char)uVar285 - (0xff < uVar285) & bStack_3bd |
       ~bStack_3bd & bStack_25d;
  (*pauVar212)[0xc] =
       (uVar288 != 0) * (uVar288 < 0x100) * (char)uVar288 - (0xff < uVar288) & bStack_3bc |
       ~bStack_3bc & bStack_25c;
  (*pauVar212)[0xd] =
       (uVar291 != 0) * (uVar291 < 0x100) * (char)uVar291 - (0xff < uVar291) & bStack_3bb |
       ~bStack_3bb & bStack_25b;
  (*pauVar212)[0xe] =
       (uVar294 != 0) * (uVar294 < 0x100) * (char)uVar294 - (0xff < uVar294) & bStack_3ba |
       ~bStack_3ba & bStack_25a;
  (*pauVar212)[0xf] =
       (uVar298 != 0) * (uVar298 < 0x100) * (char)uVar298 - (0xff < uVar298) & bStack_3b9 |
       ~bStack_3b9 & bStack_259;
  sStack_1e6 = auVar144._0_2_;
  sStack_1e4 = auVar143._0_2_;
  sStack_1e2 = (short)Var110;
  sStack_1e0 = auVar97._8_2_;
  sStack_1de = auVar73._10_2_;
  sStack_1dc = auVar41._12_2_;
  uVar424 = auVar25._13_2_ >> 8;
  uVar428 = uVar468 >> 4;
  uVar432 = uVar475 >> 4;
  uVar285 = uVar480 >> 4;
  uVar288 = uVar484 >> 4;
  uVar291 = uVar488 >> 4;
  uVar294 = uVar491 >> 4;
  uVar298 = uVar494 >> 4;
  uVar364 = uVar496 >> 4;
  uVar405 = uVar406 >> 4;
  uVar371 = uVar417 >> 4;
  uVar375 = uVar421 >> 4;
  uVar379 = uVar425 >> 4;
  uVar383 = uVar429 >> 4;
  uVar387 = uVar433 >> 4;
  uVar391 = uVar437 >> 4;
  uVar394 = uVar440 >> 4;
  (*pauVar209)[0] =
       (uVar405 != 0) * (uVar405 < 0x100) * (char)uVar405 - (0xff < uVar405) & local_3c8 |
       ~local_3c8 & auVar243[0];
  (*pauVar209)[1] =
       (uVar371 != 0) * (uVar371 < 0x100) * (char)uVar371 - (0xff < uVar371) & bStack_3c7 |
       ~bStack_3c7 & auVar243[1];
  (*pauVar209)[2] =
       (uVar375 != 0) * (uVar375 < 0x100) * (char)uVar375 - (0xff < uVar375) & bStack_3c6 |
       ~bStack_3c6 & auVar243[2];
  (*pauVar209)[3] =
       (uVar379 != 0) * (uVar379 < 0x100) * (char)uVar379 - (0xff < uVar379) & bStack_3c5 |
       ~bStack_3c5 & auVar243[3];
  (*pauVar209)[4] =
       (uVar383 != 0) * (uVar383 < 0x100) * (char)uVar383 - (0xff < uVar383) & bStack_3c4 |
       ~bStack_3c4 & auVar243[4];
  (*pauVar209)[5] =
       (uVar387 != 0) * (uVar387 < 0x100) * (char)uVar387 - (0xff < uVar387) & bStack_3c3 |
       ~bStack_3c3 & auVar243[5];
  (*pauVar209)[6] =
       (uVar391 != 0) * (uVar391 < 0x100) * (char)uVar391 - (0xff < uVar391) & bStack_3c2 |
       ~bStack_3c2 & auVar243[6];
  (*pauVar209)[7] =
       (uVar394 != 0) * (uVar394 < 0x100) * (char)uVar394 - (0xff < uVar394) & bStack_3c1 |
       ~bStack_3c1 & auVar243[7];
  (*pauVar209)[8] =
       (uVar428 != 0) * (uVar428 < 0x100) * (char)uVar428 - (0xff < uVar428) & bStack_3c0 |
       ~bStack_3c0 & auVar243[8];
  (*pauVar209)[9] =
       (uVar432 != 0) * (uVar432 < 0x100) * (char)uVar432 - (0xff < uVar432) & bStack_3bf |
       ~bStack_3bf & bVar254;
  (*pauVar209)[10] =
       (uVar285 != 0) * (uVar285 < 0x100) * (char)uVar285 - (0xff < uVar285) & bStack_3be |
       ~bStack_3be & bVar255;
  (*pauVar209)[0xb] =
       (uVar288 != 0) * (uVar288 < 0x100) * (char)uVar288 - (0xff < uVar288) & bStack_3bd |
       ~bStack_3bd & bVar257;
  (*pauVar209)[0xc] =
       (uVar291 != 0) * (uVar291 < 0x100) * (char)uVar291 - (0xff < uVar291) & bStack_3bc |
       ~bStack_3bc & bVar258;
  (*pauVar209)[0xd] =
       (uVar294 != 0) * (uVar294 < 0x100) * (char)uVar294 - (0xff < uVar294) & bStack_3bb |
       ~bStack_3bb & bVar260;
  (*pauVar209)[0xe] =
       (uVar298 != 0) * (uVar298 < 0x100) * (char)uVar298 - (0xff < uVar298) & bStack_3ba |
       ~bStack_3ba & bVar261;
  (*pauVar209)[0xf] =
       (uVar364 != 0) * (uVar364 < 0x100) * (char)uVar364 - (0xff < uVar364) & bStack_3b9 |
       ~bStack_3b9 & bVar263;
  uVar285 = ((uVar406 + uVar436) - (uVar478 + auVar304._0_2_)) + uVar362;
  uVar291 = ((uVar417 + sStack_1e6) - (sVar415 + sVar307)) + sVar369;
  uVar298 = ((uVar421 + sStack_1e4) - (sVar419 + sVar310)) + sVar373;
  uVar405 = ((uVar425 + sStack_1e2) - (sVar423 + sVar313)) + sVar377;
  uVar375 = ((uVar429 + sStack_1e0) - (sVar427 + sVar316)) + sVar381;
  uVar383 = ((uVar433 + sStack_1de) - (sVar431 + sVar319)) + sVar385;
  uVar391 = ((uVar437 + sStack_1dc) - (sVar435 + sVar322)) + sVar389;
  uVar406 = ((uVar440 + uVar424) - (uVar224 + uVar226)) + uVar225;
  uVar469 = ((uVar468 + uVar466) - (uVar327 + auVar355._0_2_)) + uVar266;
  uVar476 = ((uVar475 + bStack_2bf) - (uStack_2f6 + uStack_3a6)) + uStack_326;
  uVar481 = ((uVar480 + bStack_2be) - (uStack_2f4 + uStack_3a4)) + uStack_324;
  uVar485 = ((uVar484 + bStack_2bd) - (uStack_2f2 + uStack_3a2)) + uStack_322;
  uVar489 = ((uVar488 + bStack_2bc) - (uStack_2f0 + uStack_3a0)) + uStack_320;
  uVar492 = ((uVar491 + bStack_2bb) - (uStack_2ee + uStack_39e)) + uStack_31e;
  uVar495 = ((uVar494 + bStack_2ba) - (uStack_2ec + uStack_39c)) + uStack_31c;
  uVar497 = ((uVar496 + bStack_2b9) - (uStack_2ea + uStack_39a)) + uStack_31a;
  uStack_1c6 = (ushort)bStack_2af;
  uStack_1c4 = (ushort)bStack_2ae;
  uStack_1c2 = (ushort)bStack_2ad;
  uStack_1c0 = (ushort)bStack_2ac;
  uStack_1be = (ushort)bStack_2ab;
  uStack_1bc = (ushort)bStack_2aa;
  uStack_1ba = (ushort)bStack_2a9;
  sStack_1d6 = auVar148._0_2_;
  sStack_1d4 = auVar147._0_2_;
  sStack_1d2 = (short)Var114;
  sStack_1d0 = auVar90._8_2_;
  sStack_1ce = auVar58._10_2_;
  sStack_1cc = auVar26._12_2_;
  uVar428 = auVar10._13_2_ >> 8;
  uVar432 = uVar469 >> 4;
  uVar288 = uVar476 >> 4;
  uVar294 = uVar481 >> 4;
  uVar364 = uVar485 >> 4;
  uVar371 = uVar489 >> 4;
  uVar379 = uVar492 >> 4;
  uVar387 = uVar495 >> 4;
  uVar394 = uVar497 >> 4;
  uVar417 = uVar285 >> 4;
  uVar421 = uVar291 >> 4;
  uVar425 = uVar298 >> 4;
  uVar429 = uVar405 >> 4;
  uVar433 = uVar375 >> 4;
  uVar437 = uVar383 >> 4;
  uVar440 = uVar391 >> 4;
  uVar468 = uVar406 >> 4;
  uVar475 = ((uVar285 + uVar439) - (uVar362 + auVar304._0_2_)) + uVar357;
  uVar480 = ((uVar291 + sStack_1d6) - (sVar369 + sVar307)) + sStack_356;
  uVar484 = ((uVar298 + sStack_1d4) - (sVar373 + sVar310)) + sStack_354;
  uVar488 = ((uVar405 + sStack_1d2) - (sVar377 + sVar313)) + sStack_352;
  uVar491 = ((uVar375 + sStack_1d0) - (sVar381 + sVar316)) + sStack_350;
  uVar494 = ((uVar383 + sStack_1ce) - (sVar385 + sVar319)) + sStack_34e;
  uVar496 = ((uVar391 + sStack_1cc) - (sVar389 + sVar322)) + sStack_34c;
  uVar353 = ((uVar406 + uVar428) - (uVar225 + uVar226)) + uVar361;
  uVar469 = ((uVar469 + uVar279) - (uVar266 + auVar355._0_2_)) + uVar486;
  uVar476 = ((uVar476 + uStack_1c6) - (uStack_326 + uStack_3a6)) + uStack_3b6;
  uVar481 = ((uVar481 + uStack_1c4) - (uStack_324 + uStack_3a4)) + uStack_3b4;
  uVar485 = ((uVar485 + uStack_1c2) - (uStack_322 + uStack_3a2)) + uStack_3b2;
  uVar489 = ((uVar489 + uStack_1c0) - (uStack_320 + uStack_3a0)) + uStack_3b0;
  uVar492 = ((uVar492 + uStack_1be) - (uStack_31e + uStack_39e)) + uStack_3ae;
  uVar495 = ((uVar495 + uStack_1bc) - (uStack_31c + uStack_39c)) + uStack_3ac;
  uVar497 = ((uVar497 + uStack_1ba) - (uStack_31a + uStack_39a)) + uStack_3aa;
  auVar221 = paddsb(auVar302,auVar215);
  auVar221 = auVar221 ^ _DAT_180b28990;
  uStack_146 = (ushort)bStack_29f;
  uStack_144 = (ushort)bStack_29e;
  uStack_142 = (ushort)bStack_29d;
  uStack_140 = (ushort)bStack_29c;
  uStack_13e = (ushort)bStack_29b;
  uStack_13c = (ushort)bStack_29a;
  uStack_13a = (ushort)bStack_299;
  uVar285 = uVar469 >> 4;
  uVar291 = uVar476 >> 4;
  uVar298 = uVar481 >> 4;
  uVar405 = uVar485 >> 4;
  uVar375 = uVar489 >> 4;
  uVar383 = uVar492 >> 4;
  uVar391 = uVar495 >> 4;
  uVar406 = uVar497 >> 4;
  (*pauVar210)[0] =
       (uVar417 != 0) * (uVar417 < 0x100) * (char)uVar417 - (0xff < uVar417) & local_3c8 |
       ~local_3c8 &
       (~local_378 & auVar242[0] |
       (uVar328 != 0) * (uVar328 < 0x100) * (char)uVar328 - (0xff < uVar328) & local_378);
  (*pauVar210)[1] =
       (uVar421 != 0) * (uVar421 < 0x100) * (char)uVar421 - (0xff < uVar421) & bStack_3c7 |
       ~bStack_3c7 &
       (~bStack_377 & auVar242[1] |
       (uVar334 != 0) * (uVar334 < 0x100) * (char)uVar334 - (0xff < uVar334) & bStack_377);
  (*pauVar210)[2] =
       (uVar425 != 0) * (uVar425 < 0x100) * (char)uVar425 - (0xff < uVar425) & bStack_3c6 |
       ~bStack_3c6 &
       (~bStack_376 & auVar242[2] |
       (uVar337 != 0) * (uVar337 < 0x100) * (char)uVar337 - (0xff < uVar337) & bStack_376);
  (*pauVar210)[3] =
       (uVar429 != 0) * (uVar429 < 0x100) * (char)uVar429 - (0xff < uVar429) & bStack_3c5 |
       ~bStack_3c5 &
       (~bStack_375 & auVar242[3] |
       (uVar340 != 0) * (uVar340 < 0x100) * (char)uVar340 - (0xff < uVar340) & bStack_375);
  (*pauVar210)[4] =
       (uVar433 != 0) * (uVar433 < 0x100) * (char)uVar433 - (0xff < uVar433) & bStack_3c4 |
       ~bStack_3c4 &
       (~bStack_374 & auVar242[4] |
       (uVar343 != 0) * (uVar343 < 0x100) * (char)uVar343 - (0xff < uVar343) & bStack_374);
  (*pauVar210)[5] =
       (uVar437 != 0) * (uVar437 < 0x100) * (char)uVar437 - (0xff < uVar437) & bStack_3c3 |
       ~bStack_3c3 &
       (~bStack_373 & auVar242[5] |
       (uVar346 != 0) * (uVar346 < 0x100) * (char)uVar346 - (0xff < uVar346) & bStack_373);
  (*pauVar210)[6] =
       (uVar440 != 0) * (uVar440 < 0x100) * (char)uVar440 - (0xff < uVar440) & bStack_3c2 |
       ~bStack_3c2 &
       (~bStack_372 & auVar242[6] |
       (uVar349 != 0) * (uVar349 < 0x100) * (char)uVar349 - (0xff < uVar349) & bStack_372);
  (*pauVar210)[7] =
       (uVar468 != 0) * (uVar468 < 0x100) * (char)uVar468 - (0xff < uVar468) & bStack_3c1 |
       ~bStack_3c1 &
       (~bStack_371 & auVar242[7] |
       (uVar352 != 0) * (uVar352 < 0x100) * (char)uVar352 - (0xff < uVar352) & bStack_371);
  (*pauVar210)[8] =
       (uVar432 != 0) * (uVar432 < 0x100) * (char)uVar432 - (0xff < uVar432) & bStack_3c0 |
       ~bStack_3c0 &
       (~bStack_370 & auVar242[8] |
       (uVar363 != 0) * (uVar363 < 0x100) * (char)uVar363 - (0xff < uVar363) & bStack_370);
  (*pauVar210)[9] =
       (uVar288 != 0) * (uVar288 < 0x100) * (char)uVar288 - (0xff < uVar288) & bStack_3bf |
       ~bStack_3bf &
       (~bStack_36f & bVar236 |
       (uVar370 != 0) * (uVar370 < 0x100) * (char)uVar370 - (0xff < uVar370) & bStack_36f);
  (*pauVar210)[10] =
       (uVar294 != 0) * (uVar294 < 0x100) * (char)uVar294 - (0xff < uVar294) & bStack_3be |
       ~bStack_3be &
       (~bStack_36e & bVar244 |
       (uVar374 != 0) * (uVar374 < 0x100) * (char)uVar374 - (0xff < uVar374) & bStack_36e);
  (*pauVar210)[0xb] =
       (uVar364 != 0) * (uVar364 < 0x100) * (char)uVar364 - (0xff < uVar364) & bStack_3bd |
       ~bStack_3bd &
       (~bStack_36d & bVar245 |
       (uVar378 != 0) * (uVar378 < 0x100) * (char)uVar378 - (0xff < uVar378) & bStack_36d);
  (*pauVar210)[0xc] =
       (uVar371 != 0) * (uVar371 < 0x100) * (char)uVar371 - (0xff < uVar371) & bStack_3bc |
       ~bStack_3bc &
       (~bStack_36c & bVar247 |
       (uVar382 != 0) * (uVar382 < 0x100) * (char)uVar382 - (0xff < uVar382) & bStack_36c);
  (*pauVar210)[0xd] =
       (uVar379 != 0) * (uVar379 < 0x100) * (char)uVar379 - (0xff < uVar379) & bStack_3bb |
       ~bStack_3bb &
       (~bStack_36b & bVar248 |
       (uVar386 != 0) * (uVar386 < 0x100) * (char)uVar386 - (0xff < uVar386) & bStack_36b);
  (*pauVar210)[0xe] =
       (uVar387 != 0) * (uVar387 < 0x100) * (char)uVar387 - (0xff < uVar387) & bStack_3ba |
       ~bStack_3ba &
       (~bStack_36a & bVar251 |
       (uVar390 != 0) * (uVar390 < 0x100) * (char)uVar390 - (0xff < uVar390) & bStack_36a);
  (*pauVar210)[0xf] =
       (uVar394 != 0) * (uVar394 < 0x100) * (char)uVar394 - (0xff < uVar394) & bStack_3b9 |
       ~bStack_3b9 &
       (~bStack_369 & bVar252 |
       (uVar393 != 0) * (uVar393 < 0x100) * (char)uVar393 - (0xff < uVar393) & bStack_369);
  sStack_1b6 = auVar152._0_2_;
  sStack_1b4 = auVar151._0_2_;
  sStack_1b2 = (short)Var118;
  sStack_1b0 = auVar91._8_2_;
  sStack_1ae = auVar59._10_2_;
  sStack_1ac = auVar27._12_2_;
  uVar363 = auVar11._13_2_ >> 8;
  uVar432 = uVar475 >> 4;
  uVar370 = uVar480 >> 4;
  uVar288 = uVar484 >> 4;
  uVar374 = uVar488 >> 4;
  uVar294 = uVar491 >> 4;
  uVar378 = uVar494 >> 4;
  uVar364 = uVar496 >> 4;
  uVar382 = uVar353 >> 4;
  auVar239[1] = (uVar370 != 0) * (uVar370 < 0x100) * (char)uVar370 - (0xff < uVar370);
  auVar239[0] = (uVar432 != 0) * (uVar432 < 0x100) * (char)uVar432 - (0xff < uVar432);
  auVar239[2] = (uVar288 != 0) * (uVar288 < 0x100) * (char)uVar288 - (0xff < uVar288);
  auVar239[3] = (uVar374 != 0) * (uVar374 < 0x100) * (char)uVar374 - (0xff < uVar374);
  auVar239[4] = (uVar294 != 0) * (uVar294 < 0x100) * (char)uVar294 - (0xff < uVar294);
  auVar239[5] = (uVar378 != 0) * (uVar378 < 0x100) * (char)uVar378 - (0xff < uVar378);
  auVar239[6] = (uVar364 != 0) * (uVar364 < 0x100) * (char)uVar364 - (0xff < uVar364);
  auVar239[7] = (uVar382 != 0) * (uVar382 < 0x100) * (char)uVar382 - (0xff < uVar382);
  auVar239[8] = (uVar285 != 0) * (uVar285 < 0x100) * (char)uVar285 - (0xff < uVar285);
  auVar239[9] = (uVar291 != 0) * (uVar291 < 0x100) * (char)uVar291 - (0xff < uVar291);
  auVar239[10] = (uVar298 != 0) * (uVar298 < 0x100) * (char)uVar298 - (0xff < uVar298);
  auVar239[0xb] = (uVar405 != 0) * (uVar405 < 0x100) * (char)uVar405 - (0xff < uVar405);
  auVar239[0xc] = (uVar375 != 0) * (uVar375 < 0x100) * (char)uVar375 - (0xff < uVar375);
  auVar239[0xd] = (uVar383 != 0) * (uVar383 < 0x100) * (char)uVar383 - (0xff < uVar383);
  auVar239[0xe] = (uVar391 != 0) * (uVar391 < 0x100) * (char)uVar391 - (0xff < uVar391);
  auVar239[0xf] = (uVar406 != 0) * (uVar406 < 0x100) * (char)uVar406 - (0xff < uVar406);
  uVar421 = ((uVar469 + bStack_2a0) - (uVar486 + auVar355._0_2_)) + uVar229;
  uVar425 = ((uVar476 + uStack_146) - (uStack_3b6 + uStack_3a6)) + uStack_336;
  uVar429 = ((uVar481 + uStack_144) - (uStack_3b4 + uStack_3a4)) + uStack_334;
  uVar433 = ((uVar485 + uStack_142) - (uStack_3b2 + uStack_3a2)) + uStack_332;
  uVar437 = ((uVar489 + uStack_140) - (uStack_3b0 + uStack_3a0)) + uStack_330;
  uVar440 = ((uVar492 + uStack_13e) - (uStack_3ae + uStack_39e)) + uStack_32e;
  uVar468 = ((uVar495 + uStack_13c) - (uStack_3ac + uStack_39c)) + uStack_32c;
  uVar328 = ((uVar497 + uStack_13a) - (uStack_3aa + uStack_39a)) + uStack_32a;
  auVar241[0] = -(auVar471[0] < '\0');
  auVar241[1] = -(auVar471[1] < '\0');
  auVar241[2] = -(auVar471[2] < '\0');
  auVar241[3] = -(auVar471[3] < '\0');
  auVar241[4] = -(auVar471[4] < '\0');
  auVar241[5] = -(auVar471[5] < '\0');
  auVar241[6] = -(auVar471[6] < '\0');
  auVar241[7] = -(auVar471[7] < '\0');
  auVar241[8] = -(auVar471[8] < '\0');
  auVar241[9] = -(auVar471[9] < '\0');
  auVar241[10] = -(auVar471[10] < '\0');
  auVar241[0xb] = -(auVar471[0xb] < '\0');
  auVar241[0xc] = -(auVar471[0xc] < '\0');
  auVar241[0xd] = -(auVar471[0xd] < '\0');
  auVar241[0xe] = -(auVar471[0xe] < '\0');
  auVar241[0xf] = -(auVar471[0xf] < '\0');
  auVar240._0_2_ = auVar471._0_2_ >> 3;
  auVar240._2_2_ = auVar471._2_2_ >> 3;
  auVar240._4_2_ = auVar471._4_2_ >> 3;
  auVar240._6_2_ = auVar471._6_2_ >> 3;
  auVar240._8_2_ = auVar471._8_2_ >> 3;
  auVar240._10_2_ = auVar471._10_2_ >> 3;
  auVar240._12_2_ = auVar471._12_2_ >> 3;
  auVar240._14_2_ = auVar471._14_2_ >> 3;
  auVar240 = paddsb(auVar241 & _DAT_180a2d150 | auVar240 & _DAT_180a2d130,auVar303);
  auVar240 = auVar240 ^ _DAT_180b28990;
  *pauVar201 = ~auVar216 & (~auVar367 & auVar221 | auVar276 & auVar367) | auVar239 & auVar216;
  uVar383 = ((uVar475 + (byte)Var149) - (uVar357 + auVar304._0_2_)) + uVar467;
  uVar390 = ((uVar480 + sStack_1b6) - (sStack_356 + sVar307)) + sVar474;
  uVar387 = ((uVar484 + sStack_1b4) - (sStack_354 + sVar310)) + sVar479;
  uVar391 = ((uVar488 + sStack_1b2) - (sStack_352 + sVar313)) + sVar483;
  uVar393 = ((uVar491 + sStack_1b0) - (sStack_350 + sVar316)) + sVar487;
  uVar394 = ((uVar494 + sStack_1ae) - (sStack_34e + sVar319)) + sVar490;
  uVar406 = ((uVar496 + sStack_1ac) - (sStack_34c + sVar322)) + sVar493;
  uVar417 = ((uVar353 + uVar363) - (uVar361 + uVar226)) + (uVar360 >> 8);
  uVar432 = uVar421 >> 4;
  uVar285 = uVar425 >> 4;
  uVar370 = uVar429 >> 4;
  uVar288 = uVar433 >> 4;
  uVar291 = uVar437 >> 4;
  uVar374 = uVar440 >> 4;
  uVar294 = uVar468 >> 4;
  uVar298 = uVar328 >> 4;
  uVar378 = uVar383 >> 4;
  uVar364 = uVar390 >> 4;
  uVar405 = uVar387 >> 4;
  uVar382 = uVar391 >> 4;
  uVar371 = uVar393 >> 4;
  uVar375 = uVar394 >> 4;
  uVar386 = uVar406 >> 4;
  uVar379 = uVar417 >> 4;
  auVar221[1] = (uVar364 != 0) * (uVar364 < 0x100) * (char)uVar364 - (0xff < uVar364);
  auVar221[0] = (uVar378 != 0) * (uVar378 < 0x100) * (char)uVar378 - (0xff < uVar378);
  auVar221[2] = (uVar405 != 0) * (uVar405 < 0x100) * (char)uVar405 - (0xff < uVar405);
  auVar221[3] = (uVar382 != 0) * (uVar382 < 0x100) * (char)uVar382 - (0xff < uVar382);
  auVar221[4] = (uVar371 != 0) * (uVar371 < 0x100) * (char)uVar371 - (0xff < uVar371);
  auVar221[5] = (uVar375 != 0) * (uVar375 < 0x100) * (char)uVar375 - (0xff < uVar375);
  auVar221[6] = (uVar386 != 0) * (uVar386 < 0x100) * (char)uVar386 - (0xff < uVar386);
  auVar221[7] = (uVar379 != 0) * (uVar379 < 0x100) * (char)uVar379 - (0xff < uVar379);
  auVar221[8] = (uVar432 != 0) * (uVar432 < 0x100) * (char)uVar432 - (0xff < uVar432);
  auVar221[9] = (uVar285 != 0) * (uVar285 < 0x100) * (char)uVar285 - (0xff < uVar285);
  auVar221[10] = (uVar370 != 0) * (uVar370 < 0x100) * (char)uVar370 - (0xff < uVar370);
  auVar221[0xb] = (uVar288 != 0) * (uVar288 < 0x100) * (char)uVar288 - (0xff < uVar288);
  auVar221[0xc] = (uVar291 != 0) * (uVar291 < 0x100) * (char)uVar291 - (0xff < uVar291);
  auVar221[0xd] = (uVar374 != 0) * (uVar374 < 0x100) * (char)uVar374 - (0xff < uVar374);
  auVar221[0xe] = (uVar294 != 0) * (uVar294 < 0x100) * (char)uVar294 - (0xff < uVar294);
  auVar221[0xf] = (uVar298 != 0) * (uVar298 < 0x100) * (char)uVar298 - (0xff < uVar298);
  uStack_366 = (ushort)uStack_360._1_1_;
  uStack_364 = (ushort)(byte)uStack_35e;
  uStack_362 = (ushort)uStack_35e._1_1_;
  uStack_360 = (ushort)(byte)uStack_35c;
  uStack_35e = (ushort)uStack_35c._1_1_;
  uStack_35c = (ushort)(byte)uStack_35a;
  uStack_35a = (ushort)(byte)((ulonglong)uVar99 >> 0x38);
  sStack_246 = auVar155._0_2_;
  sStack_244 = auVar154._0_2_;
  sStack_242 = (short)Var121;
  sStack_240 = auVar92._8_2_;
  sStack_23e = auVar60._10_2_;
  sStack_23c = auVar28._12_2_;
  uVar432 = auVar12._13_2_ >> 8;
  uVar285 = ((uVar383 + uVar275) - (uVar467 + auVar304._0_2_)) + uVar470;
  uVar370 = ((uVar390 + sStack_246) - (sVar474 + sVar307)) + sVar246;
  uVar288 = ((uVar387 + sStack_244) - (sVar479 + sVar310)) + sVar249;
  uVar379 = ((uVar391 + sStack_242) - (sVar483 + sVar313)) + sVar253;
  uVar383 = ((uVar393 + sStack_240) - (sVar487 + sVar316)) + sVar256;
  uVar390 = ((uVar394 + sStack_23e) - (sVar490 + sVar319)) + sVar259;
  uVar387 = ((uVar406 + sStack_23c) - (sVar493 + sVar322)) + sVar262;
  uVar360 = ((uVar417 + uVar432) - ((uVar360 >> 8) + uVar226)) + uVar222;
  auVar241 = psubsb(auVar329,auVar214);
  auVar241 = auVar241 ^ _DAT_180b28990;
  uVar393 = ((uVar421 + uVar282) - (uVar229 + auVar355._0_2_)) + uVar477;
  uVar394 = ((uVar425 + uStack_366) - (uStack_336 + uStack_3a6)) + uStack_396;
  uVar406 = ((uVar429 + uStack_364) - (uStack_334 + uStack_3a4)) + uStack_394;
  uVar417 = ((uVar433 + uStack_362) - (uStack_332 + uStack_3a2)) + uStack_392;
  uVar421 = ((uVar437 + uStack_360) - (uStack_330 + uStack_3a0)) + uStack_390;
  uVar425 = ((uVar440 + uStack_35e) - (uStack_32e + uStack_39e)) + uStack_38e;
  uVar429 = ((uVar468 + uStack_35c) - (uStack_32c + uStack_39c)) + uStack_38c;
  uVar433 = ((uVar328 + uStack_35a) - (uStack_32a + uStack_39a)) + uStack_38a;
  uVar291 = uVar285 >> 4;
  uVar374 = uVar370 >> 4;
  uVar294 = uVar288 >> 4;
  uVar298 = uVar379 >> 4;
  uVar378 = uVar383 >> 4;
  uVar364 = uVar390 >> 4;
  uVar405 = uVar387 >> 4;
  uVar382 = uVar360 >> 4;
  uVar371 = ((uVar285 + uVar275) - (uVar470 + auVar368._0_2_)) + uVar442;
  uVar375 = ((uVar370 + sStack_246) - (sVar246 + auVar167._0_2_)) + sVar444;
  uVar386 = ((uVar288 + sStack_244) - (sVar249 + auVar166._0_2_)) + sVar445;
  uVar379 = ((uVar379 + sStack_242) - (sVar253 + sVar273)) + sVar446;
  uVar383 = ((uVar383 + sStack_240) - (sVar256 + auVar96._8_2_)) + sVar447;
  uVar390 = ((uVar390 + sStack_23e) - (sVar259 + auVar64._10_2_)) + sVar448;
  uVar387 = ((uVar387 + sStack_23c) - (sVar262 + auVar32._12_2_)) + sVar449;
  uVar391 = ((uVar360 + uVar432) - (uVar222 + uVar227)) + uVar213;
  *pauVar208 = ~auVar216 & (~auVar367 & auVar240 | auVar359 & auVar367) | auVar221 & auVar216;
  uVar360 = uVar393 >> 4;
  uVar222 = uVar394 >> 4;
  uVar226 = uVar406 >> 4;
  uVar227 = uVar417 >> 4;
  uVar229 = uVar421 >> 4;
  uVar285 = uVar425 >> 4;
  uVar370 = uVar429 >> 4;
  uVar288 = uVar433 >> 4;
  auVar242[1] = (uVar374 != 0) * (uVar374 < 0x100) * (char)uVar374 - (0xff < uVar374);
  auVar242[0] = (uVar291 != 0) * (uVar291 < 0x100) * (char)uVar291 - (0xff < uVar291);
  auVar242[2] = (uVar294 != 0) * (uVar294 < 0x100) * (char)uVar294 - (0xff < uVar294);
  auVar242[3] = (uVar298 != 0) * (uVar298 < 0x100) * (char)uVar298 - (0xff < uVar298);
  auVar242[4] = (uVar378 != 0) * (uVar378 < 0x100) * (char)uVar378 - (0xff < uVar378);
  auVar242[5] = (uVar364 != 0) * (uVar364 < 0x100) * (char)uVar364 - (0xff < uVar364);
  auVar242[6] = (uVar405 != 0) * (uVar405 < 0x100) * (char)uVar405 - (0xff < uVar405);
  auVar242[7] = (uVar382 != 0) * (uVar382 < 0x100) * (char)uVar382 - (0xff < uVar382);
  auVar242[8] = (uVar360 != 0) * (uVar360 < 0x100) * (char)uVar360 - (0xff < uVar360);
  auVar242[9] = (uVar222 != 0) * (uVar222 < 0x100) * (char)uVar222 - (0xff < uVar222);
  auVar242[10] = (uVar226 != 0) * (uVar226 < 0x100) * (char)uVar226 - (0xff < uVar226);
  auVar242[0xb] = (uVar227 != 0) * (uVar227 < 0x100) * (char)uVar227 - (0xff < uVar227);
  auVar242[0xc] = (uVar229 != 0) * (uVar229 < 0x100) * (char)uVar229 - (0xff < uVar229);
  auVar242[0xd] = (uVar285 != 0) * (uVar285 < 0x100) * (char)uVar285 - (0xff < uVar285);
  auVar242[0xe] = (uVar370 != 0) * (uVar370 < 0x100) * (char)uVar370 - (0xff < uVar370);
  auVar242[0xf] = (uVar288 != 0) * (uVar288 < 0x100) * (char)uVar288 - (0xff < uVar288);
  uVar393 = ((uVar393 + uVar282) - (uVar477 + auVar356._0_2_)) + uVar230;
  uVar394 = ((uVar394 + uStack_366) - (uStack_396 + bVar265)) + uStack_386;
  uVar406 = ((uVar406 + uStack_364) - (uStack_394 + bVar277)) + uStack_384;
  uVar417 = ((uVar417 + uStack_362) - (uStack_392 + bVar280)) + uStack_382;
  uVar421 = ((uVar421 + uStack_360) - (uStack_390 + bVar283)) + uStack_380;
  uVar425 = ((uVar425 + uStack_35e) - (uStack_38e + bVar286)) + uStack_37e;
  uVar429 = ((uVar429 + uStack_35c) - (uStack_38c + bVar289)) + uStack_37c;
  uVar433 = ((uVar433 + uStack_35a) - (uStack_38a + bVar292)) + uStack_37a;
  *param_1 = ~auVar216 & (~auVar367 & auVar241 | auVar397 & auVar367) | auVar242 & auVar216;
  auVar221 = psubsb(auVar358,auVar302);
  uVar360 = uVar365 >> 3;
  uVar222 = uVar372 >> 3;
  uVar226 = uVar376 >> 3;
  uVar227 = uVar380 >> 3;
  uVar229 = uVar384 >> 3;
  uVar285 = uVar388 >> 3;
  uVar370 = uVar392 >> 3;
  uVar288 = uVar395 >> 3;
  uVar291 = uVar407 >> 3;
  uVar374 = uVar418 >> 3;
  uVar294 = uVar422 >> 3;
  uVar298 = uVar426 >> 3;
  uVar378 = uVar430 >> 3;
  uVar364 = uVar434 >> 3;
  uVar405 = uVar438 >> 3;
  uVar382 = uVar441 >> 3;
  auVar220[1] = (uVar374 != 0) * (uVar374 < 0x100) * (char)uVar374 - (0xff < uVar374);
  auVar220[0] = (uVar291 != 0) * (uVar291 < 0x100) * (char)uVar291 - (0xff < uVar291);
  auVar220[2] = (uVar294 != 0) * (uVar294 < 0x100) * (char)uVar294 - (0xff < uVar294);
  auVar220[3] = (uVar298 != 0) * (uVar298 < 0x100) * (char)uVar298 - (0xff < uVar298);
  auVar220[4] = (uVar378 != 0) * (uVar378 < 0x100) * (char)uVar378 - (0xff < uVar378);
  auVar220[5] = (uVar364 != 0) * (uVar364 < 0x100) * (char)uVar364 - (0xff < uVar364);
  auVar220[6] = (uVar405 != 0) * (uVar405 < 0x100) * (char)uVar405 - (0xff < uVar405);
  auVar220[7] = (uVar382 != 0) * (uVar382 < 0x100) * (char)uVar382 - (0xff < uVar382);
  auVar220[8] = (uVar360 != 0) * (uVar360 < 0x100) * (char)uVar360 - (0xff < uVar360);
  auVar220[9] = (uVar222 != 0) * (uVar222 < 0x100) * (char)uVar222 - (0xff < uVar222);
  auVar220[10] = (uVar226 != 0) * (uVar226 < 0x100) * (char)uVar226 - (0xff < uVar226);
  auVar220[0xb] = (uVar227 != 0) * (uVar227 < 0x100) * (char)uVar227 - (0xff < uVar227);
  auVar220[0xc] = (uVar229 != 0) * (uVar229 < 0x100) * (char)uVar229 - (0xff < uVar229);
  auVar220[0xd] = (uVar285 != 0) * (uVar285 < 0x100) * (char)uVar285 - (0xff < uVar285);
  auVar220[0xe] = (uVar370 != 0) * (uVar370 < 0x100) * (char)uVar370 - (0xff < uVar370);
  auVar220[0xf] = (uVar288 != 0) * (uVar288 < 0x100) * (char)uVar288 - (0xff < uVar288);
  uVar360 = uVar393 >> 4;
  uVar222 = uVar394 >> 4;
  uVar226 = uVar406 >> 4;
  uVar227 = uVar417 >> 4;
  uVar229 = uVar421 >> 4;
  uVar285 = uVar425 >> 4;
  uVar370 = uVar429 >> 4;
  uVar288 = uVar433 >> 4;
  uVar291 = uVar371 >> 4;
  uVar374 = uVar375 >> 4;
  uVar294 = uVar386 >> 4;
  uVar298 = uVar379 >> 4;
  uVar378 = uVar383 >> 4;
  uVar364 = uVar390 >> 4;
  uVar405 = uVar387 >> 4;
  uVar382 = uVar391 >> 4;
  auVar243[1] = (uVar374 != 0) * (uVar374 < 0x100) * (char)uVar374 - (0xff < uVar374);
  auVar243[0] = (uVar291 != 0) * (uVar291 < 0x100) * (char)uVar291 - (0xff < uVar291);
  auVar243[2] = (uVar294 != 0) * (uVar294 < 0x100) * (char)uVar294 - (0xff < uVar294);
  auVar243[3] = (uVar298 != 0) * (uVar298 < 0x100) * (char)uVar298 - (0xff < uVar298);
  auVar243[4] = (uVar378 != 0) * (uVar378 < 0x100) * (char)uVar378 - (0xff < uVar378);
  auVar243[5] = (uVar364 != 0) * (uVar364 < 0x100) * (char)uVar364 - (0xff < uVar364);
  auVar243[6] = (uVar405 != 0) * (uVar405 < 0x100) * (char)uVar405 - (0xff < uVar405);
  auVar243[7] = (uVar382 != 0) * (uVar382 < 0x100) * (char)uVar382 - (0xff < uVar382);
  auVar243[8] = (uVar360 != 0) * (uVar360 < 0x100) * (char)uVar360 - (0xff < uVar360);
  auVar243[9] = (uVar222 != 0) * (uVar222 < 0x100) * (char)uVar222 - (0xff < uVar222);
  auVar243[10] = (uVar226 != 0) * (uVar226 < 0x100) * (char)uVar226 - (0xff < uVar226);
  auVar243[0xb] = (uVar227 != 0) * (uVar227 < 0x100) * (char)uVar227 - (0xff < uVar227);
  auVar243[0xc] = (uVar229 != 0) * (uVar229 < 0x100) * (char)uVar229 - (0xff < uVar229);
  auVar243[0xd] = (uVar285 != 0) * (uVar285 < 0x100) * (char)uVar285 - (0xff < uVar285);
  auVar243[0xe] = (uVar370 != 0) * (uVar370 < 0x100) * (char)uVar370 - (0xff < uVar370);
  auVar243[0xf] = (uVar288 != 0) * (uVar288 < 0x100) * (char)uVar288 - (0xff < uVar288);
  uVar360 = ((uVar371 + uVar275) - (uVar442 + uVar443)) + uVar396;
  uVar222 = ((uVar375 + sStack_246) - (sVar444 + sVar267)) + sVar398;
  uVar226 = ((uVar386 + sStack_244) - (sVar445 + sVar269)) + sVar399;
  uVar227 = ((uVar379 + sStack_242) - (sVar446 + sVar271)) + sVar400;
  uVar229 = ((uVar383 + sStack_240) - (sVar447 + sVar297)) + sVar401;
  uVar285 = ((uVar390 + sStack_23e) - (sVar448 + sVar231)) + sVar402;
  uVar370 = ((uVar387 + sStack_23c) - (sVar449 + sVar233)) + sVar403;
  uVar416 = ((uVar391 + uVar432) - (uVar213 + uVar416)) + uVar223;
  uVar291 = ((uVar393 + uVar282) - (uVar230 + sVar408)) + uVar482;
  uVar294 = ((uVar394 + uStack_366) - (uStack_386 + sVar268)) + uStack_206;
  uVar378 = ((uVar406 + uStack_364) - (uStack_384 + sVar270)) + uStack_204;
  uVar405 = ((uVar417 + uStack_362) - (uStack_382 + sVar272)) + uStack_202;
  uVar371 = ((uVar421 + uStack_360) - (uStack_380 + sVar228)) + uStack_200;
  uVar386 = ((uVar425 + uStack_35e) - (uStack_37e + sVar232)) + uStack_1fe;
  uVar383 = ((uVar429 + uStack_35c) - (uStack_37c + sVar234)) + uStack_1fc;
  uVar387 = ((uVar433 + uStack_35a) - (uStack_37a + sVar235)) + uStack_1fa;
  *(undefined1 (*) [16])(*param_1 + param_2) =
       ~auVar216 & (auVar220 & auVar367 | ~auVar367 & (auVar221 ^ _DAT_180b28990)) |
       auVar243 & auVar216;
  uVar328 = (ushort)(((uVar407 + uVar250) - (uVar442 + uVar357)) + uVar396) >> 3;
  uVar475 = (ushort)(((uVar418 + sStack_276) - (sVar444 + sStack_356)) + sVar398) >> 3;
  uVar334 = (ushort)(((uVar422 + sStack_274) - (sVar445 + sStack_354)) + sVar399) >> 3;
  uVar480 = (ushort)(((uVar426 + sStack_272) - (sVar446 + sStack_352)) + sVar400) >> 3;
  uVar337 = (ushort)(((uVar430 + sStack_270) - (sVar447 + sStack_350)) + sVar401) >> 3;
  uVar484 = (ushort)(((uVar434 + sStack_26e) - (sVar448 + sStack_34e)) + sVar402) >> 3;
  uVar340 = (ushort)(((uVar438 + sStack_26c) - (sVar449 + sStack_34c)) + sVar403) >> 3;
  uVar488 = (ushort)(((uVar441 + uVar420) - (uVar213 + uVar361)) + uVar223) >> 3;
  uVar298 = uVar360 >> 4;
  uVar364 = uVar222 >> 4;
  uVar382 = uVar226 >> 4;
  uVar375 = uVar227 >> 4;
  uVar379 = uVar229 >> 4;
  uVar390 = uVar285 >> 4;
  uVar391 = uVar370 >> 4;
  uVar394 = uVar416 >> 4;
  uVar417 = (ushort)(((uVar365 + uVar458) - (uVar230 + uVar486)) + uVar482) >> 3;
  uVar421 = (ushort)(((uVar372 + uStack_1f6) - (uStack_386 + uStack_3b6)) + uStack_206) >> 3;
  uVar425 = (ushort)(((uVar376 + uStack_1f4) - (uStack_384 + uStack_3b4)) + uStack_204) >> 3;
  uVar429 = (ushort)(((uVar380 + uStack_1f2) - (uStack_382 + uStack_3b2)) + uStack_202) >> 3;
  uVar433 = (ushort)(((uVar384 + uStack_1f0) - (uStack_380 + uStack_3b0)) + uStack_200) >> 3;
  uVar437 = (ushort)(((uVar388 + uStack_1ee) - (uStack_37e + uStack_3ae)) + uStack_1fe) >> 3;
  uVar440 = (ushort)(((uVar392 + uStack_1ec) - (uStack_37c + uStack_3ac)) + uStack_1fc) >> 3;
  uVar468 = (ushort)(((uVar395 + uStack_1ea) - (uStack_37a + uStack_3aa)) + uStack_1fa) >> 3;
  uVar343 = ((uVar360 + uVar275) - (uVar396 + uVar459)) + uVar250;
  uVar491 = ((uVar222 + sStack_246) - (sVar398 + sVar460)) + sStack_276;
  uVar346 = ((uVar226 + sStack_244) - (sVar399 + sVar461)) + sStack_274;
  uVar494 = ((uVar227 + sStack_242) - (sVar400 + sVar462)) + sStack_272;
  uVar349 = ((uVar229 + sStack_240) - (sVar401 + sVar463)) + sStack_270;
  uVar496 = ((uVar285 + sStack_23e) - (sVar402 + sVar464)) + sStack_26e;
  uVar352 = ((uVar370 + sStack_23c) - (sVar403 + sVar465)) + sStack_26c;
  uVar353 = ((uVar416 + uVar432) - (uVar223 + uVar404)) + uVar420;
  uVar213 = uVar291 >> 4;
  uVar222 = uVar294 >> 4;
  uVar226 = uVar378 >> 4;
  uVar404 = uVar405 >> 4;
  uVar229 = uVar371 >> 4;
  uVar285 = uVar386 >> 4;
  uVar288 = uVar383 >> 4;
  uVar374 = uVar387 >> 4;
  uVar470 = ((uVar291 + uVar282) - (uVar482 + uVar450)) + uVar458;
  uVar477 = ((uVar294 + uStack_366) - (uStack_206 + uVar451)) + uStack_1f6;
  uVar482 = ((uVar378 + uStack_364) - (uStack_204 + uVar452)) + uStack_1f4;
  uVar365 = ((uVar405 + uStack_362) - (uStack_202 + uVar453)) + uStack_1f2;
  uVar372 = ((uVar371 + uStack_360) - (uStack_200 + uVar454)) + uStack_1f0;
  uVar376 = ((uVar386 + uStack_35e) - (uStack_1fe + uVar455)) + uStack_1ee;
  uVar380 = ((uVar383 + uStack_35c) - (uStack_1fc + uVar456)) + uStack_1ec;
  uVar384 = ((uVar387 + uStack_35a) - (uStack_1fa + uVar457)) + uStack_1ea;
  uVar378 = uVar343 >> 4;
  uVar405 = uVar491 >> 4;
  uVar371 = uVar346 >> 4;
  uVar386 = uVar494 >> 4;
  uVar383 = uVar349 >> 4;
  uVar387 = uVar496 >> 4;
  uVar393 = uVar352 >> 4;
  uVar406 = uVar353 >> 4;
  uVar360 = uVar470 >> 4;
  uVar223 = uVar477 >> 4;
  uVar227 = uVar482 >> 4;
  uVar416 = uVar365 >> 4;
  uVar230 = uVar372 >> 4;
  uVar370 = uVar376 >> 4;
  uVar291 = uVar380 >> 4;
  uVar294 = uVar384 >> 4;
  (*pauVar202)[0] =
       ~local_3c8 &
       ((uVar328 != 0) * (uVar328 < 0x100) * (char)uVar328 - (0xff < uVar328) & local_378 |
       ~local_378 & auVar1[0]) |
       (uVar298 != 0) * (uVar298 < 0x100) * (char)uVar298 - (0xff < uVar298) & local_3c8;
  (*pauVar202)[1] =
       ~bStack_3c7 &
       ((uVar475 != 0) * (uVar475 < 0x100) * (char)uVar475 - (0xff < uVar475) & bStack_377 |
       ~bStack_377 & auVar1[1]) |
       (uVar364 != 0) * (uVar364 < 0x100) * (char)uVar364 - (0xff < uVar364) & bStack_3c7;
  (*pauVar202)[2] =
       ~bStack_3c6 &
       ((uVar334 != 0) * (uVar334 < 0x100) * (char)uVar334 - (0xff < uVar334) & bStack_376 |
       ~bStack_376 & auVar1[2]) |
       (uVar382 != 0) * (uVar382 < 0x100) * (char)uVar382 - (0xff < uVar382) & bStack_3c6;
  (*pauVar202)[3] =
       ~bStack_3c5 &
       ((uVar480 != 0) * (uVar480 < 0x100) * (char)uVar480 - (0xff < uVar480) & bStack_375 |
       ~bStack_375 & auVar1[3]) |
       (uVar375 != 0) * (uVar375 < 0x100) * (char)uVar375 - (0xff < uVar375) & bStack_3c5;
  (*pauVar202)[4] =
       ~bStack_3c4 &
       ((uVar337 != 0) * (uVar337 < 0x100) * (char)uVar337 - (0xff < uVar337) & bStack_374 |
       ~bStack_374 & auVar1[4]) |
       (uVar379 != 0) * (uVar379 < 0x100) * (char)uVar379 - (0xff < uVar379) & bStack_3c4;
  (*pauVar202)[5] =
       ~bStack_3c3 &
       ((uVar484 != 0) * (uVar484 < 0x100) * (char)uVar484 - (0xff < uVar484) & bStack_373 |
       ~bStack_373 & auVar1[5]) |
       (uVar390 != 0) * (uVar390 < 0x100) * (char)uVar390 - (0xff < uVar390) & bStack_3c3;
  (*pauVar202)[6] =
       ~bStack_3c2 &
       ((uVar340 != 0) * (uVar340 < 0x100) * (char)uVar340 - (0xff < uVar340) & bStack_372 |
       ~bStack_372 & auVar1[6]) |
       (uVar391 != 0) * (uVar391 < 0x100) * (char)uVar391 - (0xff < uVar391) & bStack_3c2;
  (*pauVar202)[7] =
       ~bStack_3c1 &
       ((uVar488 != 0) * (uVar488 < 0x100) * (char)uVar488 - (0xff < uVar488) & bStack_371 |
       ~bStack_371 & auVar1[7]) |
       (uVar394 != 0) * (uVar394 < 0x100) * (char)uVar394 - (0xff < uVar394) & bStack_3c1;
  (*pauVar202)[8] =
       ~bStack_3c0 &
       ((uVar417 != 0) * (uVar417 < 0x100) * (char)uVar417 - (0xff < uVar417) & bStack_370 |
       ~bStack_370 & bStack_2d0) |
       (uVar213 != 0) * (uVar213 < 0x100) * (char)uVar213 - (0xff < uVar213) & bStack_3c0;
  (*pauVar202)[9] =
       ~bStack_3bf &
       ((uVar421 != 0) * (uVar421 < 0x100) * (char)uVar421 - (0xff < uVar421) & bStack_36f |
       ~bStack_36f & bStack_2cf) |
       (uVar222 != 0) * (uVar222 < 0x100) * (char)uVar222 - (0xff < uVar222) & bStack_3bf;
  (*pauVar202)[10] =
       ~bStack_3be &
       ((uVar425 != 0) * (uVar425 < 0x100) * (char)uVar425 - (0xff < uVar425) & bStack_36e |
       ~bStack_36e & bStack_2ce) |
       (uVar226 != 0) * (uVar226 < 0x100) * (char)uVar226 - (0xff < uVar226) & bStack_3be;
  (*pauVar202)[0xb] =
       ~bStack_3bd &
       ((uVar429 != 0) * (uVar429 < 0x100) * (char)uVar429 - (0xff < uVar429) & bStack_36d |
       ~bStack_36d & bStack_2cd) |
       (uVar404 != 0) * (uVar404 < 0x100) * (char)uVar404 - (0xff < uVar404) & bStack_3bd;
  (*pauVar202)[0xc] =
       ~bStack_3bc &
       ((uVar433 != 0) * (uVar433 < 0x100) * (char)uVar433 - (0xff < uVar433) & bStack_36c |
       ~bStack_36c & bStack_2cc) |
       (uVar229 != 0) * (uVar229 < 0x100) * (char)uVar229 - (0xff < uVar229) & bStack_3bc;
  (*pauVar202)[0xd] =
       ~bStack_3bb &
       ((uVar437 != 0) * (uVar437 < 0x100) * (char)uVar437 - (0xff < uVar437) & bStack_36b |
       ~bStack_36b & bStack_2cb) |
       (uVar285 != 0) * (uVar285 < 0x100) * (char)uVar285 - (0xff < uVar285) & bStack_3bb;
  (*pauVar202)[0xe] =
       ~bStack_3ba &
       ((uVar440 != 0) * (uVar440 < 0x100) * (char)uVar440 - (0xff < uVar440) & bStack_36a |
       ~bStack_36a & bStack_2ca) |
       (uVar288 != 0) * (uVar288 < 0x100) * (char)uVar288 - (0xff < uVar288) & bStack_3ba;
  (*pauVar202)[0xf] =
       ~bStack_3b9 &
       ((uVar468 != 0) * (uVar468 < 0x100) * (char)uVar468 - (0xff < uVar468) & bStack_369 |
       ~bStack_369 & bStack_2c9) |
       (uVar374 != 0) * (uVar374 < 0x100) * (char)uVar374 - (0xff < uVar374) & bStack_3b9;
  uVar374 = ((uVar343 + uVar275) - (uVar250 + uVar478)) + uVar436;
  uVar298 = ((uVar491 + sStack_246) - (sStack_276 + sVar415)) + sStack_1e6;
  uVar364 = ((uVar346 + sStack_244) - (sStack_274 + sVar419)) + sStack_1e4;
  uVar382 = ((uVar494 + sStack_242) - (sStack_272 + sVar423)) + sStack_1e2;
  uVar375 = ((uVar349 + sStack_240) - (sStack_270 + sVar427)) + sStack_1e0;
  uVar379 = ((uVar496 + sStack_23e) - (sStack_26e + sVar431)) + sStack_1de;
  uVar390 = ((uVar352 + sStack_23c) - (sStack_26c + sVar435)) + sStack_1dc;
  uVar391 = ((uVar353 + uVar432) - (uVar420 + uVar224)) + uVar424;
  uVar394 = ((uVar470 + uVar282) - (uVar458 + uVar327)) + uVar466;
  uVar478 = ((uVar477 + uStack_366) - (uStack_1f6 + uStack_2f6)) + (ushort)bStack_2bf;
  uVar417 = ((uVar482 + uStack_364) - (uStack_1f4 + uStack_2f4)) + (ushort)bStack_2be;
  uVar421 = ((uVar365 + uStack_362) - (uStack_1f2 + uStack_2f2)) + (ushort)bStack_2bd;
  uVar425 = ((uVar372 + uStack_360) - (uStack_1f0 + uStack_2f0)) + (ushort)bStack_2bc;
  uVar429 = ((uVar376 + uStack_35e) - (uStack_1ee + uStack_2ee)) + (ushort)bStack_2bb;
  uVar433 = ((uVar380 + uStack_35c) - (uStack_1ec + uStack_2ec)) + (ushort)bStack_2ba;
  uVar437 = ((uVar384 + uStack_35a) - (uStack_1ea + uStack_2ea)) + (ushort)bStack_2b9;
  *(byte *)pVar203 =
       (uVar378 != 0) * (uVar378 < 0x100) * (char)uVar378 - (0xff < uVar378) & local_3c8 |
       ~local_3c8 & local_318;
  *(byte *)((longlong)pVar203 + 1) =
       (uVar405 != 0) * (uVar405 < 0x100) * (char)uVar405 - (0xff < uVar405) & bStack_3c7 |
       ~bStack_3c7 & bStack_317;
  *(byte *)((longlong)pVar203 + 2) =
       (uVar371 != 0) * (uVar371 < 0x100) * (char)uVar371 - (0xff < uVar371) & bStack_3c6 |
       ~bStack_3c6 & bStack_316;
  *(byte *)((longlong)pVar203 + 3) =
       (uVar386 != 0) * (uVar386 < 0x100) * (char)uVar386 - (0xff < uVar386) & bStack_3c5 |
       ~bStack_3c5 & bStack_315;
  *(byte *)((longlong)pVar203 + 4) =
       (uVar383 != 0) * (uVar383 < 0x100) * (char)uVar383 - (0xff < uVar383) & bStack_3c4 |
       ~bStack_3c4 & bStack_314;
  *(byte *)((longlong)pVar203 + 5) =
       (uVar387 != 0) * (uVar387 < 0x100) * (char)uVar387 - (0xff < uVar387) & bStack_3c3 |
       ~bStack_3c3 & bStack_313;
  *(byte *)((longlong)pVar203 + 6) =
       (uVar393 != 0) * (uVar393 < 0x100) * (char)uVar393 - (0xff < uVar393) & bStack_3c2 |
       ~bStack_3c2 & bStack_312;
  *(byte *)((longlong)pVar203 + 7) =
       (uVar406 != 0) * (uVar406 < 0x100) * (char)uVar406 - (0xff < uVar406) & bStack_3c1 |
       ~bStack_3c1 & bStack_311;
  *(byte *)((longlong)pVar203 + 8) =
       (uVar360 != 0) * (uVar360 < 0x100) * (char)uVar360 - (0xff < uVar360) & bStack_3c0 |
       ~bStack_3c0 & bStack_310;
  *(byte *)((longlong)pVar203 + 9) =
       (uVar223 != 0) * (uVar223 < 0x100) * (char)uVar223 - (0xff < uVar223) & bStack_3bf |
       ~bStack_3bf & bStack_30f;
  *(byte *)((longlong)pVar203 + 10) =
       (uVar227 != 0) * (uVar227 < 0x100) * (char)uVar227 - (0xff < uVar227) & bStack_3be |
       ~bStack_3be & bStack_30e;
  *(byte *)((longlong)pVar203 + 0xb) =
       (uVar416 != 0) * (uVar416 < 0x100) * (char)uVar416 - (0xff < uVar416) & bStack_3bd |
       ~bStack_3bd & bStack_30d;
  *(byte *)((longlong)pVar203 + 0xc) =
       (uVar230 != 0) * (uVar230 < 0x100) * (char)uVar230 - (0xff < uVar230) & bStack_3bc |
       ~bStack_3bc & bStack_30c;
  *(byte *)((longlong)pVar203 + 0xd) =
       (uVar370 != 0) * (uVar370 < 0x100) * (char)uVar370 - (0xff < uVar370) & bStack_3bb |
       ~bStack_3bb & bStack_30b;
  *(byte *)((longlong)pVar203 + 0xe) =
       (uVar291 != 0) * (uVar291 < 0x100) * (char)uVar291 - (0xff < uVar291) & bStack_3ba |
       ~bStack_3ba & bStack_30a;
  *(byte *)((longlong)pVar203 + 0xf) =
       (uVar294 != 0) * (uVar294 < 0x100) * (char)uVar294 - (0xff < uVar294) & bStack_3b9 |
       ~bStack_3b9 & bStack_309;
  uVar416 = uVar374 >> 4;
  uVar420 = uVar298 >> 4;
  uVar250 = uVar364 >> 4;
  uVar229 = uVar382 >> 4;
  uVar230 = uVar375 >> 4;
  uVar285 = uVar379 >> 4;
  uVar370 = uVar390 >> 4;
  uVar288 = uVar391 >> 4;
  uVar213 = uVar394 >> 4;
  uVar224 = uVar478 >> 4;
  uVar360 = uVar417 >> 4;
  uVar222 = uVar421 >> 4;
  uVar223 = uVar425 >> 4;
  uVar226 = uVar429 >> 4;
  uVar227 = uVar433 >> 4;
  uVar404 = uVar437 >> 4;
  uVar291 = ((uVar374 + uVar275) - (uVar436 + uVar362)) + uVar439;
  uVar374 = ((uVar298 + sStack_246) - (sStack_1e6 + sVar369)) + sStack_1d6;
  uVar294 = ((uVar364 + sStack_244) - (sStack_1e4 + sVar373)) + sStack_1d4;
  uVar298 = ((uVar382 + sStack_242) - (sStack_1e2 + sVar377)) + sStack_1d2;
  uVar378 = ((uVar375 + sStack_240) - (sStack_1e0 + sVar381)) + sStack_1d0;
  uVar364 = ((uVar379 + sStack_23e) - (sStack_1de + sVar385)) + sStack_1ce;
  uVar405 = ((uVar390 + sStack_23c) - (sStack_1dc + sVar389)) + sStack_1cc;
  uVar382 = ((uVar391 + uVar432) - (uVar424 + uVar225)) + uVar428;
  uVar371 = ((uVar394 + uVar282) - (uVar466 + uVar266)) + uVar279;
  uVar375 = ((uVar478 + uStack_366) - (bStack_2bf + uStack_326)) + uStack_1c6;
  uVar386 = ((uVar417 + uStack_364) - (bStack_2be + uStack_324)) + uStack_1c4;
  uVar379 = ((uVar421 + uStack_362) - (bStack_2bd + uStack_322)) + uStack_1c2;
  uVar383 = ((uVar425 + uStack_360) - (bStack_2bc + uStack_320)) + uStack_1c0;
  uVar390 = ((uVar429 + uStack_35e) - (bStack_2bb + uStack_31e)) + uStack_1be;
  uVar387 = ((uVar433 + uStack_35c) - (bStack_2ba + uStack_31c)) + uStack_1bc;
  uVar391 = ((uVar437 + uStack_35a) - (bStack_2b9 + uStack_31a)) + uStack_1ba;
  *(byte *)pVar205 =
       (uVar416 != 0) * (uVar416 < 0x100) * (char)uVar416 - (0xff < uVar416) & local_3c8 |
       ~local_3c8 & local_2c8;
  *(byte *)((longlong)pVar205 + 1) =
       (uVar420 != 0) * (uVar420 < 0x100) * (char)uVar420 - (0xff < uVar420) & bStack_3c7 |
       ~bStack_3c7 & bStack_2c7;
  *(byte *)((longlong)pVar205 + 2) =
       (uVar250 != 0) * (uVar250 < 0x100) * (char)uVar250 - (0xff < uVar250) & bStack_3c6 |
       ~bStack_3c6 & bStack_2c6;
  *(byte *)((longlong)pVar205 + 3) =
       (uVar229 != 0) * (uVar229 < 0x100) * (char)uVar229 - (0xff < uVar229) & bStack_3c5 |
       ~bStack_3c5 & bStack_2c5;
  *(byte *)((longlong)pVar205 + 4) =
       (uVar230 != 0) * (uVar230 < 0x100) * (char)uVar230 - (0xff < uVar230) & bStack_3c4 |
       ~bStack_3c4 & bStack_2c4;
  *(byte *)((longlong)pVar205 + 5) =
       (uVar285 != 0) * (uVar285 < 0x100) * (char)uVar285 - (0xff < uVar285) & bStack_3c3 |
       ~bStack_3c3 & bStack_2c3;
  *(byte *)((longlong)pVar205 + 6) =
       (uVar370 != 0) * (uVar370 < 0x100) * (char)uVar370 - (0xff < uVar370) & bStack_3c2 |
       ~bStack_3c2 & bStack_2c2;
  *(byte *)((longlong)pVar205 + 7) =
       (uVar288 != 0) * (uVar288 < 0x100) * (char)uVar288 - (0xff < uVar288) & bStack_3c1 |
       ~bStack_3c1 & bStack_2c1;
  *(byte *)((longlong)pVar205 + 8) =
       (uVar213 != 0) * (uVar213 < 0x100) * (char)uVar213 - (0xff < uVar213) & bStack_3c0 |
       ~bStack_3c0 & bStack_2c0;
  *(byte *)((longlong)pVar205 + 9) =
       (uVar224 != 0) * (uVar224 < 0x100) * (char)uVar224 - (0xff < uVar224) & bStack_3bf |
       ~bStack_3bf & bStack_2bf;
  *(byte *)((longlong)pVar205 + 10) =
       (uVar360 != 0) * (uVar360 < 0x100) * (char)uVar360 - (0xff < uVar360) & bStack_3be |
       ~bStack_3be & bStack_2be;
  *(byte *)((longlong)pVar205 + 0xb) =
       (uVar222 != 0) * (uVar222 < 0x100) * (char)uVar222 - (0xff < uVar222) & bStack_3bd |
       ~bStack_3bd & bStack_2bd;
  *(byte *)((longlong)pVar205 + 0xc) =
       (uVar223 != 0) * (uVar223 < 0x100) * (char)uVar223 - (0xff < uVar223) & bStack_3bc |
       ~bStack_3bc & bStack_2bc;
  *(byte *)((longlong)pVar205 + 0xd) =
       (uVar226 != 0) * (uVar226 < 0x100) * (char)uVar226 - (0xff < uVar226) & bStack_3bb |
       ~bStack_3bb & bStack_2bb;
  *(byte *)((longlong)pVar205 + 0xe) =
       (uVar227 != 0) * (uVar227 < 0x100) * (char)uVar227 - (0xff < uVar227) & bStack_3ba |
       ~bStack_3ba & bStack_2ba;
  *(byte *)((longlong)pVar205 + 0xf) =
       (uVar404 != 0) * (uVar404 < 0x100) * (char)uVar404 - (0xff < uVar404) & bStack_3b9 |
       ~bStack_3b9 & bStack_2b9;
  uVar404 = uVar291 >> 4;
  uVar416 = uVar374 >> 4;
  uVar420 = uVar294 >> 4;
  uVar424 = uVar298 >> 4;
  uVar250 = uVar378 >> 4;
  uVar229 = uVar364 >> 4;
  uVar230 = uVar405 >> 4;
  uVar436 = uVar382 >> 4;
  uVar213 = uVar371 >> 4;
  uVar225 = uVar375 >> 4;
  uVar224 = uVar386 >> 4;
  uVar360 = uVar379 >> 4;
  uVar222 = uVar383 >> 4;
  uVar223 = uVar390 >> 4;
  uVar226 = uVar387 >> 4;
  uVar227 = uVar391 >> 4;
  uVar357 = (ushort)(((uVar291 + uVar275) - (uVar439 + uVar357)) + (ushort)(byte)Var149) >> 4;
  uVar439 = (ushort)(((uVar374 + sStack_246) - (sStack_1d6 + sStack_356)) + sStack_1b6) >> 4;
  uVar275 = (ushort)(((uVar294 + sStack_244) - (sStack_1d4 + sStack_354)) + sStack_1b4) >> 4;
  uVar285 = (ushort)(((uVar298 + sStack_242) - (sStack_1d2 + sStack_352)) + sStack_1b2) >> 4;
  uVar370 = (ushort)(((uVar378 + sStack_240) - (sStack_1d0 + sStack_350)) + sStack_1b0) >> 4;
  uVar288 = (ushort)(((uVar364 + sStack_23e) - (sStack_1ce + sStack_34e)) + sStack_1ae) >> 4;
  uVar291 = (ushort)(((uVar405 + sStack_23c) - (sStack_1cc + sStack_34c)) + sStack_1ac) >> 4;
  uVar361 = (ushort)(((uVar382 + uVar432) - (uVar428 + uVar361)) + uVar363) >> 4;
  uVar428 = (ushort)(((uVar371 + uVar282) - (uVar279 + uVar486)) + (ushort)bStack_2a0) >> 4;
  uVar363 = (ushort)(((uVar375 + uStack_366) - (uStack_1c6 + uStack_3b6)) + uStack_146) >> 4;
  uVar432 = (ushort)(((uVar386 + uStack_364) - (uStack_1c4 + uStack_3b4)) + uStack_144) >> 4;
  uVar486 = (ushort)(((uVar379 + uStack_362) - (uStack_1c2 + uStack_3b2)) + uStack_142) >> 4;
  uVar279 = (ushort)(((uVar383 + uStack_360) - (uStack_1c0 + uStack_3b0)) + uStack_140) >> 4;
  uVar282 = (ushort)(((uVar390 + uStack_35e) - (uStack_1be + uStack_3ae)) + uStack_13e) >> 4;
  uVar374 = (ushort)(((uVar387 + uStack_35c) - (uStack_1bc + uStack_3ac)) + uStack_13c) >> 4;
  uVar294 = (ushort)(((uVar391 + uStack_35a) - (uStack_1ba + uStack_3aa)) + uStack_13a) >> 4;
  *(byte *)pVar206 =
       (uVar404 != 0) * (uVar404 < 0x100) * (char)uVar404 - (0xff < uVar404) & local_3c8 |
       ~local_3c8 & local_2b8;
  *(byte *)((longlong)pVar206 + 1) =
       (uVar416 != 0) * (uVar416 < 0x100) * (char)uVar416 - (0xff < uVar416) & bStack_3c7 |
       ~bStack_3c7 & bStack_2b7;
  *(byte *)((longlong)pVar206 + 2) =
       (uVar420 != 0) * (uVar420 < 0x100) * (char)uVar420 - (0xff < uVar420) & bStack_3c6 |
       ~bStack_3c6 & bStack_2b6;
  *(byte *)((longlong)pVar206 + 3) =
       (uVar424 != 0) * (uVar424 < 0x100) * (char)uVar424 - (0xff < uVar424) & bStack_3c5 |
       ~bStack_3c5 & bStack_2b5;
  *(byte *)((longlong)pVar206 + 4) =
       (uVar250 != 0) * (uVar250 < 0x100) * (char)uVar250 - (0xff < uVar250) & bStack_3c4 |
       ~bStack_3c4 & bStack_2b4;
  *(byte *)((longlong)pVar206 + 5) =
       (uVar229 != 0) * (uVar229 < 0x100) * (char)uVar229 - (0xff < uVar229) & bStack_3c3 |
       ~bStack_3c3 & bStack_2b3;
  *(byte *)((longlong)pVar206 + 6) =
       (uVar230 != 0) * (uVar230 < 0x100) * (char)uVar230 - (0xff < uVar230) & bStack_3c2 |
       ~bStack_3c2 & bStack_2b2;
  *(byte *)((longlong)pVar206 + 7) =
       (uVar436 != 0) * (uVar436 < 0x100) * (char)uVar436 - (0xff < uVar436) & bStack_3c1 |
       ~bStack_3c1 & bStack_2b1;
  *(byte *)((longlong)pVar206 + 8) =
       (uVar213 != 0) * (uVar213 < 0x100) * (char)uVar213 - (0xff < uVar213) & bStack_3c0 |
       ~bStack_3c0 & bStack_2b0;
  *(byte *)((longlong)pVar206 + 9) =
       (uVar225 != 0) * (uVar225 < 0x100) * (char)uVar225 - (0xff < uVar225) & bStack_3bf |
       ~bStack_3bf & bStack_2af;
  *(byte *)((longlong)pVar206 + 10) =
       (uVar224 != 0) * (uVar224 < 0x100) * (char)uVar224 - (0xff < uVar224) & bStack_3be |
       ~bStack_3be & bStack_2ae;
  *(byte *)((longlong)pVar206 + 0xb) =
       (uVar360 != 0) * (uVar360 < 0x100) * (char)uVar360 - (0xff < uVar360) & bStack_3bd |
       ~bStack_3bd & bStack_2ad;
  *(byte *)((longlong)pVar206 + 0xc) =
       (uVar222 != 0) * (uVar222 < 0x100) * (char)uVar222 - (0xff < uVar222) & bStack_3bc |
       ~bStack_3bc & bStack_2ac;
  *(byte *)((longlong)pVar206 + 0xd) =
       (uVar223 != 0) * (uVar223 < 0x100) * (char)uVar223 - (0xff < uVar223) & bStack_3bb |
       ~bStack_3bb & bStack_2ab;
  *(byte *)((longlong)pVar206 + 0xe) =
       (uVar226 != 0) * (uVar226 < 0x100) * (char)uVar226 - (0xff < uVar226) & bStack_3ba |
       ~bStack_3ba & bStack_2aa;
  *(byte *)((longlong)pVar206 + 0xf) =
       (uVar227 != 0) * (uVar227 < 0x100) * (char)uVar227 - (0xff < uVar227) & bStack_3b9 |
       ~bStack_3b9 & bStack_2a9;
  *(byte *)pVar207 =
       (uVar357 != 0) * (uVar357 < 0x100) * (char)uVar357 - (0xff < uVar357) & local_3c8 |
       ~local_3c8 & local_2a8;
  *(byte *)((longlong)pVar207 + 1) =
       (uVar439 != 0) * (uVar439 < 0x100) * (char)uVar439 - (0xff < uVar439) & bStack_3c7 |
       ~bStack_3c7 & bStack_2a7;
  *(byte *)((longlong)pVar207 + 2) =
       (uVar275 != 0) * (uVar275 < 0x100) * (char)uVar275 - (0xff < uVar275) & bStack_3c6 |
       ~bStack_3c6 & bStack_2a6;
  *(byte *)((longlong)pVar207 + 3) =
       (uVar285 != 0) * (uVar285 < 0x100) * (char)uVar285 - (0xff < uVar285) & bStack_3c5 |
       ~bStack_3c5 & bStack_2a5;
  *(byte *)((longlong)pVar207 + 4) =
       (uVar370 != 0) * (uVar370 < 0x100) * (char)uVar370 - (0xff < uVar370) & bStack_3c4 |
       ~bStack_3c4 & bStack_2a4;
  *(byte *)((longlong)pVar207 + 5) =
       (uVar288 != 0) * (uVar288 < 0x100) * (char)uVar288 - (0xff < uVar288) & bStack_3c3 |
       ~bStack_3c3 & bStack_2a3;
  *(byte *)((longlong)pVar207 + 6) =
       (uVar291 != 0) * (uVar291 < 0x100) * (char)uVar291 - (0xff < uVar291) & bStack_3c2 |
       ~bStack_3c2 & bStack_2a2;
  *(byte *)((longlong)pVar207 + 7) =
       (uVar361 != 0) * (uVar361 < 0x100) * (char)uVar361 - (0xff < uVar361) & bStack_3c1 |
       ~bStack_3c1 & bStack_2a1;
  *(byte *)((longlong)pVar207 + 8) =
       (uVar428 != 0) * (uVar428 < 0x100) * (char)uVar428 - (0xff < uVar428) & bStack_3c0 |
       ~bStack_3c0 & bStack_2a0;
  *(byte *)((longlong)pVar207 + 9) =
       (uVar363 != 0) * (uVar363 < 0x100) * (char)uVar363 - (0xff < uVar363) & bStack_3bf |
       ~bStack_3bf & bStack_29f;
  *(byte *)((longlong)pVar207 + 10) =
       (uVar432 != 0) * (uVar432 < 0x100) * (char)uVar432 - (0xff < uVar432) & bStack_3be |
       ~bStack_3be & bStack_29e;
  *(byte *)((longlong)pVar207 + 0xb) =
       (uVar486 != 0) * (uVar486 < 0x100) * (char)uVar486 - (0xff < uVar486) & bStack_3bd |
       ~bStack_3bd & bStack_29d;
  *(byte *)((longlong)pVar207 + 0xc) =
       (uVar279 != 0) * (uVar279 < 0x100) * (char)uVar279 - (0xff < uVar279) & bStack_3bc |
       ~bStack_3bc & bStack_29c;
  *(byte *)((longlong)pVar207 + 0xd) =
       (uVar282 != 0) * (uVar282 < 0x100) * (char)uVar282 - (0xff < uVar282) & bStack_3bb |
       ~bStack_3bb & bStack_29b;
  *(byte *)((longlong)pVar207 + 0xe) =
       (uVar374 != 0) * (uVar374 < 0x100) * (char)uVar374 - (0xff < uVar374) & bStack_3ba |
       ~bStack_3ba & bStack_29a;
  *(byte *)((longlong)pVar207 + 0xf) =
       (uVar294 != 0) * (uVar294 < 0x100) * (char)uVar294 - (0xff < uVar294) & bStack_3b9 |
       ~bStack_3b9 & bStack_299;
  return;
}




/* FUN_180799f90 @ 0x180799f90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180799f90(undefined8 *param_1,int param_2,undefined1 (*param_3) [16],
                  undefined1 (*param_4) [16],undefined1 (*param_5) [16])

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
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
  undefined1 auVar16 [14];
  undefined1 auVar17 [12];
  undefined1 auVar18 [16];
  unkuint10 Var19;
  undefined1 auVar20 [14];
  unkbyte10 Var21;
  undefined1 auVar22 [14];
  undefined1 auVar23 [16];
  undefined1 auVar24 [12];
  undefined1 auVar25 [16];
  unkuint10 Var26;
  undefined1 auVar27 [14];
  undefined1 auVar28 [16];
  undefined1 auVar29 [12];
  undefined1 auVar30 [16];
  unkuint10 Var31;
  undefined1 auVar32 [14];
  undefined1 auVar33 [16];
  undefined1 auVar34 [12];
  undefined1 auVar35 [16];
  unkuint10 Var36;
  undefined1 auVar37 [14];
  undefined1 auVar38 [16];
  undefined1 auVar39 [12];
  undefined1 auVar40 [16];
  unkuint10 Var41;
  undefined1 auVar42 [14];
  undefined1 auVar43 [16];
  undefined1 auVar44 [12];
  undefined1 auVar45 [16];
  unkuint10 Var46;
  undefined1 auVar47 [14];
  undefined1 auVar48 [12];
  unkbyte10 Var49;
  undefined1 auVar50 [14];
  undefined1 auVar51 [14];
  undefined1 auVar52 [14];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [15];
  undefined1 auVar56 [15];
  undefined1 auVar57 [15];
  undefined1 auVar58 [15];
  undefined1 auVar59 [15];
  undefined1 auVar60 [15];
  undefined1 auVar61 [15];
  undefined1 auVar62 [15];
  undefined1 auVar63 [15];
  undefined1 auVar64 [15];
  undefined1 auVar65 [15];
  undefined1 auVar66 [15];
  undefined1 auVar67 [15];
  undefined1 auVar68 [15];
  undefined1 auVar69 [15];
  undefined1 auVar70 [15];
  undefined1 auVar71 [15];
  undefined1 auVar72 [15];
  undefined1 auVar73 [15];
  undefined1 auVar74 [15];
  undefined1 auVar75 [15];
  undefined1 auVar76 [15];
  undefined1 auVar77 [15];
  undefined1 auVar78 [15];
  undefined1 auVar79 [15];
  undefined1 auVar80 [15];
  undefined1 auVar81 [15];
  undefined1 auVar82 [15];
  undefined1 auVar83 [15];
  undefined1 auVar84 [15];
  undefined1 auVar85 [15];
  undefined1 auVar86 [15];
  undefined1 auVar87 [15];
  undefined1 auVar88 [15];
  undefined1 auVar89 [15];
  undefined1 auVar90 [15];
  undefined8 *puVar91;
  undefined8 *puVar92;
  undefined8 *puVar93;
  undefined8 *puVar94;
  longlong lVar95;
  undefined8 *puVar96;
  undefined8 *puVar97;
  byte bVar98;
  byte bVar104;
  ushort uVar99;
  ushort uVar100;
  ushort uVar101;
  ushort uVar102;
  byte bVar105;
  byte bVar111;
  short sVar106;
  ushort uVar107;
  ushort uVar108;
  ushort uVar109;
  ushort uVar110;
  byte bVar112;
  byte bVar118;
  short sVar113;
  ushort uVar114;
  ushort uVar115;
  ushort uVar116;
  ushort uVar117;
  byte bVar119;
  byte bVar125;
  short sVar120;
  ushort uVar121;
  ushort uVar122;
  ushort uVar123;
  ushort uVar124;
  byte bVar126;
  byte bVar132;
  short sVar127;
  ushort uVar128;
  ushort uVar129;
  ushort uVar130;
  ushort uVar131;
  byte bVar133;
  byte bVar139;
  short sVar134;
  ushort uVar135;
  ushort uVar136;
  ushort uVar137;
  ushort uVar138;
  byte bVar140;
  byte bVar146;
  short sVar141;
  ushort uVar142;
  ushort uVar143;
  ushort uVar144;
  ushort uVar145;
  byte bVar147;
  undefined1 auVar103 [16];
  byte bVar153;
  short sVar148;
  ushort uVar149;
  ushort uVar150;
  ushort uVar151;
  ushort uVar152;
  ushort uVar154;
  ushort uVar155;
  ushort uVar156;
  ushort uVar157;
  short sVar165;
  short sVar166;
  ushort uVar167;
  ushort uVar168;
  short sVar169;
  short sVar170;
  ushort uVar171;
  ushort uVar172;
  short sVar173;
  short sVar174;
  ushort uVar175;
  ushort uVar176;
  short sVar177;
  short sVar178;
  ushort uVar179;
  ushort uVar180;
  short sVar181;
  short sVar182;
  ushort uVar183;
  ushort uVar184;
  short sVar185;
  short sVar186;
  ushort uVar187;
  ushort uVar188;
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  ushort uVar189;
  ushort uVar190;
  ushort uVar191;
  short sVar192;
  short sVar218;
  short sVar220;
  short sVar222;
  short sVar224;
  short sVar226;
  short sVar228;
  undefined1 auVar194 [16];
  undefined1 auVar195 [16];
  undefined1 auVar196 [16];
  undefined1 auVar202 [16];
  short sVar193;
  undefined1 auVar203 [16];
  short sVar219;
  short sVar221;
  short sVar223;
  short sVar225;
  short sVar227;
  short sVar229;
  short sVar230;
  undefined1 auVar216 [16];
  undefined1 auVar217 [16];
  byte bVar231;
  short sVar232;
  byte bVar245;
  short sVar246;
  byte bVar248;
  short sVar249;
  byte bVar251;
  short sVar252;
  byte bVar254;
  short sVar255;
  byte bVar257;
  short sVar258;
  byte bVar260;
  short sVar261;
  byte bVar263;
  undefined1 auVar238 [16];
  undefined1 auVar239 [16];
  byte bVar244;
  byte bVar247;
  byte bVar250;
  byte bVar253;
  byte bVar256;
  byte bVar259;
  byte bVar262;
  byte bVar265;
  undefined1 auVar240 [16];
  undefined1 auVar241 [16];
  short sVar264;
  undefined1 auVar243 [16];
  undefined1 auVar266 [16];
  undefined1 auVar267 [16];
  undefined1 auVar268 [16];
  ushort uVar269;
  short sVar270;
  short sVar272;
  short sVar273;
  short sVar274;
  short sVar275;
  short sVar276;
  short sVar277;
  short sVar278;
  undefined1 auVar271 [16];
  short sVar279;
  short sVar280;
  short sVar281;
  undefined1 auVar287 [16];
  undefined1 auVar288 [16];
  undefined1 auVar290 [16];
  short sVar295;
  short sVar296;
  short sVar297;
  short sVar298;
  short sVar299;
  undefined1 auVar291 [16];
  undefined1 auVar292 [16];
  undefined1 auVar293 [16];
  undefined1 auVar294 [16];
  byte bVar300;
  short sVar301;
  short sVar302;
  ushort uVar303;
  byte bVar309;
  short sVar310;
  short sVar311;
  short sVar312;
  ushort uVar313;
  byte bVar315;
  short sVar316;
  short sVar317;
  short sVar318;
  short sVar319;
  ushort uVar320;
  byte bVar322;
  short sVar323;
  short sVar324;
  short sVar325;
  ushort uVar326;
  byte bVar328;
  short sVar329;
  short sVar330;
  short sVar331;
  ushort uVar332;
  byte bVar334;
  short sVar335;
  short sVar336;
  short sVar337;
  short sVar338;
  ushort uVar339;
  byte bVar341;
  short sVar342;
  short sVar343;
  short sVar344;
  short sVar345;
  ushort uVar346;
  byte bVar348;
  undefined1 auVar304 [16];
  byte bVar308;
  byte bVar314;
  byte bVar321;
  byte bVar327;
  byte bVar333;
  byte bVar340;
  byte bVar347;
  byte bVar355;
  undefined1 auVar305 [16];
  undefined1 auVar306 [16];
  undefined1 auVar307 [16];
  short sVar349;
  short sVar350;
  short sVar351;
  short sVar352;
  short sVar353;
  ushort uVar354;
  ushort uVar356;
  ushort uVar357;
  ushort uVar367;
  ushort uVar369;
  ushort uVar371;
  ushort uVar373;
  ushort uVar375;
  ushort uVar377;
  undefined1 auVar358 [16];
  ushort uVar368;
  ushort uVar370;
  ushort uVar372;
  ushort uVar374;
  ushort uVar376;
  ushort uVar378;
  ushort uVar379;
  ushort uVar380;
  undefined1 auVar366 [16];
  ushort uVar381;
  ushort uVar382;
  ushort uVar386;
  ushort uVar387;
  ushort uVar388;
  ushort uVar389;
  ushort uVar390;
  ushort uVar391;
  undefined1 auVar383 [16];
  undefined1 auVar384 [16];
  ushort uVar392;
  undefined1 auVar385 [16];
  ushort uVar393;
  undefined1 auVar394 [16];
  undefined1 auVar395 [16];
  short sVar396;
  short sVar397;
  undefined6 uVar398;
  ushort uVar404;
  short sVar405;
  short sVar406;
  short sVar407;
  short sVar408;
  short sVar409;
  short sVar410;
  short sVar411;
  short sVar412;
  short sVar413;
  short sVar414;
  short sVar415;
  short sVar416;
  short sVar417;
  short sVar418;
  short sVar419;
  short sVar420;
  short sVar421;
  undefined1 auVar402 [16];
  short sVar422;
  short sVar423;
  short sVar424;
  ushort uVar425;
  undefined1 auVar426 [16];
  undefined1 auVar427 [16];
  undefined1 auVar428 [16];
  ushort uVar429;
  ushort uVar430;
  short sVar432;
  short sVar433;
  short sVar434;
  short sVar435;
  short sVar436;
  short sVar437;
  undefined1 auVar431 [16];
  ushort uVar438;
  ushort uVar439;
  short sVar441;
  short sVar442;
  short sVar443;
  short sVar444;
  short sVar445;
  short sVar446;
  undefined1 auVar440 [16];
  ushort uVar447;
  undefined2 local_268;
  undefined2 uStack_266;
  undefined2 uStack_264;
  undefined2 uStack_262;
  undefined2 uStack_260;
  undefined2 uStack_25e;
  undefined2 uStack_25c;
  undefined2 uStack_25a;
  undefined2 uStack_226;
  undefined2 uStack_224;
  undefined2 uStack_222;
  undefined2 uStack_220;
  undefined2 uStack_21e;
  undefined2 uStack_21c;
  undefined2 uStack_21a;
  undefined2 uStack_206;
  undefined2 uStack_204;
  undefined2 uStack_202;
  undefined2 uStack_200;
  undefined2 uStack_1fe;
  undefined2 uStack_1fc;
  undefined2 uStack_1fa;
  undefined1 uStack_1e0;
  undefined1 uStack_1df;
  undefined1 uStack_1de;
  undefined1 uStack_1dd;
  undefined1 uStack_1dc;
  undefined1 uStack_1db;
  undefined1 uStack_1da;
  undefined1 uStack_1d9;
  undefined2 uStack_1b6;
  undefined2 uStack_1b4;
  undefined2 uStack_1b2;
  undefined2 uStack_1b0;
  undefined2 uStack_1ae;
  undefined2 uStack_1ac;
  undefined2 uStack_1aa;
  undefined8 local_198;
  undefined8 local_188;
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar209 [16];
  undefined1 auVar210 [16];
  undefined1 auVar197 [16];
  undefined1 auVar204 [16];
  undefined1 auVar211 [16];
  undefined1 auVar198 [16];
  undefined1 auVar205 [16];
  undefined1 auVar212 [16];
  undefined1 auVar199 [16];
  undefined1 auVar200 [16];
  undefined1 auVar201 [16];
  undefined1 auVar206 [16];
  undefined1 auVar207 [16];
  undefined1 auVar208 [16];
  undefined1 auVar213 [16];
  undefined1 auVar214 [16];
  undefined1 auVar215 [16];
  undefined4 uVar233;
  undefined6 uVar234;
  undefined8 uVar235;
  undefined1 auVar236 [12];
  undefined1 auVar237 [14];
  undefined1 auVar242 [16];
  undefined4 uVar282;
  undefined6 uVar283;
  undefined8 uVar284;
  undefined1 auVar285 [12];
  undefined1 auVar286 [14];
  undefined1 auVar289 [16];
  undefined1 auVar359 [16];
  undefined1 auVar360 [16];
  undefined1 auVar361 [16];
  undefined1 auVar362 [16];
  undefined1 auVar363 [16];
  undefined1 auVar364 [16];
  undefined1 auVar365 [16];
  undefined8 uVar399;
  undefined1 auVar400 [12];
  undefined1 auVar401 [14];
  undefined1 auVar403 [16];
  
  puVar1 = (undefined8 *)((longlong)param_2 + (longlong)param_1);
  lVar95 = (longlong)(param_2 * 5);
  puVar2 = (undefined8 *)((longlong)(param_2 * 4) + (longlong)param_1);
  puVar97 = (undefined8 *)((longlong)param_1 - (longlong)(param_2 * 4));
  uVar284 = *(undefined8 *)((longlong)param_1 - lVar95);
  puVar3 = (undefined8 *)((longlong)(param_2 * 3) + (longlong)param_1);
  uVar235 = *puVar97;
  puVar96 = (undefined8 *)((longlong)param_1 - (longlong)(param_2 * 3));
  uVar6 = *puVar3;
  auVar383._8_8_ = uVar6;
  auVar383._0_8_ = uVar235;
  uVar7 = *puVar2;
  auVar431._8_8_ = uVar7;
  auVar431._0_8_ = uVar284;
  uVar8 = *puVar96;
  puVar4 = (undefined8 *)((longlong)(param_2 * 2) + (longlong)param_1);
  uVar9 = *puVar4;
  auVar394._8_8_ = uVar9;
  auVar394._0_8_ = uVar8;
  puVar91 = (undefined8 *)((longlong)param_1 - (longlong)(param_2 * 2));
  puVar92 = (undefined8 *)((longlong)param_1 - (longlong)param_2);
  uVar10 = *puVar91;
  auVar158 = psubusb(auVar383,auVar394);
  uVar11 = *puVar1;
  auVar440._8_8_ = uVar11;
  auVar440._0_8_ = uVar10;
  uVar12 = *puVar92;
  uVar13 = *param_1;
  auVar402._8_8_ = uVar13;
  auVar402._0_8_ = uVar12;
  auVar304 = psubusb(auVar394,auVar440);
  auVar103 = psubusb(auVar402,auVar440);
  auVar271._8_4_ = (int)uVar12;
  auVar271._0_8_ = uVar13;
  auVar271._12_4_ = (int)((ulonglong)uVar12 >> 0x20);
  auVar426 = psubusb(auVar440,auVar402);
  auVar426 = auVar426 | auVar103;
  auVar287._8_4_ = (int)uVar10;
  auVar287._0_8_ = uVar11;
  auVar287._12_4_ = (int)((ulonglong)uVar10 >> 0x20);
  auVar103 = psubusb(auVar271,auVar402);
  auVar238 = psubusb(auVar402,auVar271);
  bVar231 = auVar426[0];
  bVar244 = auVar426[1];
  bVar245 = auVar426[2];
  bVar247 = auVar426[3];
  bVar248 = auVar426[4];
  bVar250 = auVar426[5];
  bVar251 = auVar426[6];
  bVar253 = auVar426[7];
  bVar254 = auVar426[8];
  auVar266[8] = 0xff;
  auVar266._0_8_ = 0xffffffffffffffff;
  bVar256 = auVar426[9];
  auVar266[9] = 0xff;
  bVar257 = auVar426[10];
  auVar266[10] = 0xff;
  bVar259 = auVar426[0xb];
  auVar266[0xb] = 0xff;
  bVar260 = auVar426[0xc];
  auVar266[0xc] = 0xff;
  bVar262 = auVar426[0xd];
  auVar266[0xd] = 0xff;
  bVar263 = auVar426[0xe];
  bVar265 = auVar426[0xf];
  auVar266[0xe] = 0xff;
  auVar266[0xf] = 0xff;
  auVar291[0] = (bVar231 < bVar254) * bVar254 | (bVar231 >= bVar254) * bVar231;
  auVar291[1] = (bVar244 < bVar256) * bVar256 | (bVar244 >= bVar256) * bVar244;
  auVar291[2] = (bVar245 < bVar257) * bVar257 | (bVar245 >= bVar257) * bVar245;
  auVar291[3] = (bVar247 < bVar259) * bVar259 | (bVar247 >= bVar259) * bVar247;
  auVar291[4] = (bVar248 < bVar260) * bVar260 | (bVar248 >= bVar260) * bVar248;
  auVar291[5] = (bVar250 < bVar262) * bVar262 | (bVar250 >= bVar262) * bVar250;
  auVar291[6] = (bVar251 < bVar263) * bVar263 | (bVar251 >= bVar263) * bVar251;
  auVar291[7] = (bVar253 < bVar265) * bVar265 | (bVar253 >= bVar265) * bVar253;
  auVar291[8] = bVar254;
  auVar291[9] = bVar256;
  auVar291[10] = bVar257;
  auVar291[0xb] = bVar259;
  auVar291[0xc] = bVar260;
  auVar291[0xd] = bVar262;
  auVar291[0xe] = bVar263;
  auVar291[0xf] = bVar265;
  auVar292 = psubusb(auVar291,*param_5);
  auVar426 = psubusb(auVar440,auVar394);
  auVar293[0] = -(auVar292[0] == DAT_180a2c0e0);
  auVar293[1] = -(auVar292[1] == UNK_180a2c0e1);
  auVar293[2] = -(auVar292[2] == UNK_180a2c0e2);
  auVar293[3] = -(auVar292[3] == UNK_180a2c0e3);
  auVar293[4] = -(auVar292[4] == UNK_180a2c0e4);
  auVar293[5] = -(auVar292[5] == UNK_180a2c0e5);
  auVar293[6] = -(auVar292[6] == UNK_180a2c0e6);
  auVar293[7] = -(auVar292[7] == UNK_180a2c0e7);
  auVar293[8] = -(auVar292[8] == UNK_180a2c0e8);
  auVar293[9] = -(auVar292[9] == UNK_180a2c0e9);
  auVar293[10] = -(auVar292[10] == UNK_180a2c0ea);
  auVar293[0xb] = -(auVar292[0xb] == UNK_180a2c0eb);
  auVar293[0xc] = -(auVar292[0xc] == UNK_180a2c0ec);
  auVar293[0xd] = -(auVar292[0xd] == UNK_180a2c0ed);
  auVar293[0xe] = -(auVar292[0xe] == UNK_180a2c0ee);
  auVar293[0xf] = -(auVar292[0xf] == UNK_180a2c0ef);
  auVar304 = auVar304 | auVar426;
  auVar293 = auVar293 ^ auVar266;
  auVar426 = psubusb(auVar394,auVar383);
  auVar158 = auVar158 | auVar426;
  auVar238 = paddusb(auVar238 | auVar103,auVar238 | auVar103);
  bVar153 = auVar158[0];
  bVar98 = auVar304[0];
  bVar300 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[1];
  bVar98 = auVar304[1];
  bVar308 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[2];
  bVar98 = auVar304[2];
  bVar309 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[3];
  bVar98 = auVar304[3];
  bVar314 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[4];
  bVar98 = auVar304[4];
  bVar315 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[5];
  bVar98 = auVar304[5];
  bVar321 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[6];
  bVar98 = auVar304[6];
  bVar322 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[7];
  bVar98 = auVar304[7];
  bVar327 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[8];
  bVar98 = auVar304[8];
  bVar328 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[9];
  bVar98 = auVar304[9];
  bVar333 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[10];
  bVar98 = auVar304[10];
  bVar334 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[0xb];
  bVar98 = auVar304[0xb];
  bVar340 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[0xc];
  bVar98 = auVar304[0xc];
  bVar341 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[0xd];
  bVar98 = auVar304[0xd];
  bVar347 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[0xe];
  bVar98 = auVar304[0xe];
  bVar104 = auVar304[0xf];
  bVar348 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[0xf];
  bVar355 = (bVar104 < bVar153) * bVar153 | (bVar104 >= bVar153) * bVar104;
  auVar103 = psubusb(auVar287,auVar440);
  auVar426 = psubusb(auVar440,auVar287);
  auVar103 = (auVar426 | auVar103) & _DAT_180a2d160;
  auVar194._0_2_ = auVar103._0_2_ >> 1;
  auVar194._2_2_ = auVar103._2_2_ >> 1;
  auVar194._4_2_ = auVar103._4_2_ >> 1;
  auVar194._6_2_ = auVar103._6_2_ >> 1;
  auVar194._8_2_ = auVar103._8_2_ >> 1;
  auVar194._10_2_ = auVar103._10_2_ >> 1;
  auVar194._12_2_ = auVar103._12_2_ >> 1;
  auVar194._14_2_ = auVar103._14_2_ >> 1;
  auVar103 = paddusb(auVar194,auVar238);
  auVar103 = psubusb(auVar103,*param_3);
  auVar195[0] = -(auVar103[0] == '\0');
  auVar195[1] = -(auVar103[1] == '\0');
  auVar195[2] = -(auVar103[2] == '\0');
  auVar195[3] = -(auVar103[3] == '\0');
  auVar195[4] = -(auVar103[4] == '\0');
  auVar195[5] = -(auVar103[5] == '\0');
  auVar195[6] = -(auVar103[6] == '\0');
  auVar195[7] = -(auVar103[7] == '\0');
  auVar195[8] = -(auVar103[8] == '\0');
  auVar195[9] = -(auVar103[9] == '\0');
  auVar195[10] = -(auVar103[10] == '\0');
  auVar195[0xb] = -(auVar103[0xb] == '\0');
  auVar195[0xc] = -(auVar103[0xc] == '\0');
  auVar195[0xd] = -(auVar103[0xd] == '\0');
  auVar195[0xe] = -(auVar103[0xe] == '\0');
  auVar195[0xf] = -(auVar103[0xf] == '\0');
  auVar195 = auVar195 ^ auVar266;
  bVar153 = auVar195[0];
  bVar98 = (bVar231 < bVar153) * bVar153 | (bVar231 >= bVar153) * bVar231;
  bVar153 = auVar195[1];
  bVar104 = (bVar244 < bVar153) * bVar153 | (bVar244 >= bVar153) * bVar244;
  bVar153 = auVar195[2];
  bVar105 = (bVar245 < bVar153) * bVar153 | (bVar245 >= bVar153) * bVar245;
  bVar153 = auVar195[3];
  bVar111 = (bVar247 < bVar153) * bVar153 | (bVar247 >= bVar153) * bVar247;
  bVar153 = auVar195[4];
  bVar112 = (bVar248 < bVar153) * bVar153 | (bVar248 >= bVar153) * bVar248;
  bVar153 = auVar195[5];
  bVar118 = (bVar250 < bVar153) * bVar153 | (bVar250 >= bVar153) * bVar250;
  bVar153 = auVar195[6];
  bVar119 = (bVar251 < bVar153) * bVar153 | (bVar251 >= bVar153) * bVar251;
  bVar153 = auVar195[7];
  bVar125 = (bVar253 < bVar153) * bVar153 | (bVar253 >= bVar153) * bVar253;
  bVar153 = auVar195[8];
  bVar126 = (bVar254 < bVar153) * bVar153 | (bVar254 >= bVar153) * bVar254;
  bVar153 = auVar195[9];
  bVar132 = (bVar256 < bVar153) * bVar153 | (bVar256 >= bVar153) * bVar256;
  bVar153 = auVar195[10];
  bVar133 = (bVar257 < bVar153) * bVar153 | (bVar257 >= bVar153) * bVar257;
  bVar153 = auVar195[0xb];
  bVar139 = (bVar259 < bVar153) * bVar153 | (bVar259 >= bVar153) * bVar259;
  bVar153 = auVar195[0xc];
  bVar140 = (bVar260 < bVar153) * bVar153 | (bVar260 >= bVar153) * bVar260;
  bVar153 = auVar195[0xd];
  bVar146 = (bVar262 < bVar153) * bVar153 | (bVar262 >= bVar153) * bVar262;
  bVar153 = auVar195[0xe];
  bVar147 = (bVar263 < bVar153) * bVar153 | (bVar263 >= bVar153) * bVar263;
  bVar153 = auVar195[0xf];
  bVar153 = (bVar265 < bVar153) * bVar153 | (bVar265 >= bVar153) * bVar265;
  bVar98 = (bVar300 < bVar98) * bVar98 | (bVar300 >= bVar98) * bVar300;
  bVar104 = (bVar308 < bVar104) * bVar104 | (bVar308 >= bVar104) * bVar308;
  bVar105 = (bVar309 < bVar105) * bVar105 | (bVar309 >= bVar105) * bVar309;
  bVar111 = (bVar314 < bVar111) * bVar111 | (bVar314 >= bVar111) * bVar314;
  bVar112 = (bVar315 < bVar112) * bVar112 | (bVar315 >= bVar112) * bVar315;
  bVar118 = (bVar321 < bVar118) * bVar118 | (bVar321 >= bVar118) * bVar321;
  bVar119 = (bVar322 < bVar119) * bVar119 | (bVar322 >= bVar119) * bVar322;
  bVar125 = (bVar327 < bVar125) * bVar125 | (bVar327 >= bVar125) * bVar327;
  auVar305[8] = (bVar328 < bVar126) * bVar126 | (bVar328 >= bVar126) * bVar328;
  auVar305[9] = (bVar333 < bVar132) * bVar132 | (bVar333 >= bVar132) * bVar333;
  auVar305[10] = (bVar334 < bVar133) * bVar133 | (bVar334 >= bVar133) * bVar334;
  auVar305[0xb] = (bVar340 < bVar139) * bVar139 | (bVar340 >= bVar139) * bVar340;
  auVar305[0xc] = (bVar341 < bVar140) * bVar140 | (bVar341 >= bVar140) * bVar341;
  auVar305[0xd] = (bVar347 < bVar146) * bVar146 | (bVar347 >= bVar146) * bVar347;
  auVar305[0xe] = (bVar348 < bVar147) * bVar147 | (bVar348 >= bVar147) * bVar348;
  auVar305[0xf] = (bVar355 < bVar153) * bVar153 | (bVar355 >= bVar153) * bVar355;
  auVar238 = _DAT_180b28990 ^ auVar440;
  auVar305[0] = (bVar98 < auVar305[8]) * auVar305[8] | (bVar98 >= auVar305[8]) * bVar98;
  auVar305[1] = (bVar104 < auVar305[9]) * auVar305[9] | (bVar104 >= auVar305[9]) * bVar104;
  auVar305[2] = (bVar105 < auVar305[10]) * auVar305[10] | (bVar105 >= auVar305[10]) * bVar105;
  auVar305[3] = (bVar111 < auVar305[0xb]) * auVar305[0xb] | (bVar111 >= auVar305[0xb]) * bVar111;
  auVar305[4] = (bVar112 < auVar305[0xc]) * auVar305[0xc] | (bVar112 >= auVar305[0xc]) * bVar112;
  auVar305[5] = (bVar118 < auVar305[0xd]) * auVar305[0xd] | (bVar118 >= auVar305[0xd]) * bVar118;
  auVar305[6] = (bVar119 < auVar305[0xe]) * auVar305[0xe] | (bVar119 >= auVar305[0xe]) * bVar119;
  auVar305[7] = (bVar125 < auVar305[0xf]) * auVar305[0xf] | (bVar125 >= auVar305[0xf]) * bVar125;
  auVar103 = psubusb(auVar305,*param_4);
  auVar306[0] = -(auVar103[0] == '\0');
  auVar306[1] = -(auVar103[1] == '\0');
  auVar306[2] = -(auVar103[2] == '\0');
  auVar306[3] = -(auVar103[3] == '\0');
  auVar306[4] = -(auVar103[4] == '\0');
  auVar306[5] = -(auVar103[5] == '\0');
  auVar306[6] = -(auVar103[6] == '\0');
  auVar306[7] = -(auVar103[7] == '\0');
  auVar306[8] = -(auVar103[8] == '\0');
  auVar306[9] = -(auVar103[9] == '\0');
  auVar306[10] = -(auVar103[10] == '\0');
  auVar306[0xb] = -(auVar103[0xb] == '\0');
  auVar306[0xc] = -(auVar103[0xc] == '\0');
  auVar306[0xd] = -(auVar103[0xd] == '\0');
  auVar306[0xe] = -(auVar103[0xe] == '\0');
  auVar306[0xf] = -(auVar103[0xf] == '\0');
  auVar426 = psubsb(auVar238,_DAT_180b28990 ^ auVar287);
  auVar288._0_12_ = ZEXT812(0);
  auVar288._12_4_ = 0;
  auVar103 = psubsb(_DAT_180b28990 ^ auVar271,_DAT_180b28990 ^ auVar402);
  auVar426 = paddsb(auVar426 & auVar293,auVar103);
  auVar426 = paddsb(auVar426,auVar103);
  auVar158 = paddsb(auVar426,auVar103);
  auVar426 = paddsb(_DAT_180a2d120,auVar158 & auVar306);
  auVar164._12_3_ = 0;
  auVar164._0_12_ = auVar288._0_12_;
  auVar164[0xf] = auVar426[7];
  auVar163._14_2_ = auVar164._14_2_;
  auVar163[0xc] = 0;
  auVar163._0_12_ = auVar288._0_12_;
  auVar163[0xd] = auVar426[6];
  auVar162._13_3_ = auVar163._13_3_;
  auVar162[0xc] = 0;
  auVar162._0_12_ = auVar288._0_12_;
  auVar161._12_4_ = auVar162._12_4_;
  auVar161._0_11_ = auVar288._0_11_;
  auVar161[0xb] = auVar426[5];
  auVar160._11_5_ = auVar161._11_5_;
  auVar160._0_10_ = auVar288._0_10_;
  auVar160[10] = 0;
  auVar159._10_6_ = auVar160._10_6_;
  auVar159._0_9_ = auVar288._0_9_;
  auVar159[9] = auVar426[4];
  auVar103._1_10_ = (unkuint10)CONCAT81((ulonglong)auVar159._9_7_ << 8,auVar426[3]) << 8;
  auVar103[0] = auVar426[2];
  auVar103._11_5_ = 0;
  auVar50._1_12_ = SUB1612(auVar103 << 0x28,4);
  auVar50[0] = auVar426[1];
  auVar50[0xd] = 0;
  auVar202._1_14_ = auVar50 << 8;
  auVar202[0] = auVar426[0];
  auVar202[0xf] = 0;
  auVar103 = paddsb(_DAT_180a2d110,auVar158 & auVar306);
  auVar158 = psraw(auVar202 << 8,0xb);
  auVar201._12_3_ = 0;
  auVar201._0_12_ = auVar288._0_12_;
  auVar201[0xf] = auVar103[7];
  auVar200._14_2_ = auVar201._14_2_;
  auVar200[0xc] = 0;
  auVar200._0_12_ = auVar288._0_12_;
  auVar200[0xd] = auVar103[6];
  auVar199._13_3_ = auVar200._13_3_;
  auVar199[0xc] = 0;
  auVar199._0_12_ = auVar288._0_12_;
  auVar198._12_4_ = auVar199._12_4_;
  auVar198[0xb] = auVar103[5];
  auVar198._0_11_ = auVar161._0_11_;
  auVar197._11_5_ = auVar198._11_5_;
  auVar197[10] = 0;
  auVar197._0_10_ = auVar160._0_10_;
  auVar196._10_6_ = auVar197._10_6_;
  auVar196[9] = auVar103[4];
  auVar196._0_9_ = auVar159._0_9_;
  auVar426._1_10_ = (unkuint10)CONCAT81((ulonglong)auVar196._9_7_ << 8,auVar103[3]) << 8;
  auVar426[0] = auVar103[2];
  auVar426._11_5_ = 0;
  auVar51._1_12_ = SUB1612(auVar426 << 0x28,4);
  auVar51[0] = auVar103[1];
  auVar51[0xd] = 0;
  auVar53._1_14_ = auVar51 << 8;
  auVar53[0] = auVar103[0];
  auVar53[0xf] = 0;
  auVar103 = psubsw(auVar288,auVar158);
  auVar426 = psraw(auVar53 << 8,0xb);
  auVar103 = packsswb(auVar426,auVar103);
  auVar202 = paddsb(auVar103,_DAT_180b28990 ^ auVar402);
  auVar103 = paddsw(_DAT_180a2c2f0,auVar158);
  auVar202 = auVar202 ^ _DAT_180b28990;
  auVar426 = psraw(auVar103,1);
  auVar208._12_3_ = 0;
  auVar208._0_12_ = auVar288._0_12_;
  auVar208[0xf] = auVar293[7];
  auVar207._14_2_ = auVar208._14_2_;
  auVar207[0xc] = 0;
  auVar207._0_12_ = auVar288._0_12_;
  auVar207[0xd] = auVar293[6];
  auVar206._13_3_ = auVar207._13_3_;
  auVar206[0xc] = 0;
  auVar206._0_12_ = auVar288._0_12_;
  auVar205._12_4_ = auVar206._12_4_;
  auVar205[0xb] = auVar293[5];
  auVar205._0_11_ = auVar161._0_11_;
  auVar204._11_5_ = auVar205._11_5_;
  auVar204[10] = 0;
  auVar204._0_10_ = auVar160._0_10_;
  auVar203._10_6_ = auVar204._10_6_;
  auVar203[9] = auVar293[4];
  auVar203._0_9_ = auVar159._0_9_;
  auVar158._1_10_ = (unkuint10)CONCAT81((ulonglong)auVar203._9_7_ << 8,auVar293[3]) << 8;
  auVar158[0] = auVar293[2];
  auVar158._11_5_ = 0;
  auVar52._1_12_ = SUB1612(auVar158 << 0x28,4);
  auVar52[0] = auVar293[1];
  auVar52[0xd] = 0;
  auVar54._1_14_ = auVar52 << 8;
  auVar54[0] = auVar293[0];
  auVar54[0xf] = 0;
  auVar158 = psubusb(auVar383,auVar402);
  auVar292 = psraw(auVar54 << 8,8);
  auVar103 = psubusb(auVar402,auVar394);
  auVar304 = psubusb(auVar394,auVar402);
  auVar304 = auVar304 | auVar103;
  auVar103 = psubusb(auVar402,auVar383);
  auVar158 = auVar158 | auVar103;
  bVar153 = auVar158[0];
  bVar98 = auVar304[0];
  bVar98 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[1];
  bVar104 = auVar304[1];
  bVar104 = (bVar104 < bVar153) * bVar153 | (bVar104 >= bVar153) * bVar104;
  bVar153 = auVar158[2];
  bVar105 = auVar304[2];
  bVar105 = (bVar105 < bVar153) * bVar153 | (bVar105 >= bVar153) * bVar105;
  bVar153 = auVar158[3];
  bVar111 = auVar304[3];
  bVar111 = (bVar111 < bVar153) * bVar153 | (bVar111 >= bVar153) * bVar111;
  bVar153 = auVar158[4];
  bVar112 = auVar304[4];
  bVar112 = (bVar112 < bVar153) * bVar153 | (bVar112 >= bVar153) * bVar112;
  bVar153 = auVar158[5];
  bVar118 = auVar304[5];
  bVar118 = (bVar118 < bVar153) * bVar153 | (bVar118 >= bVar153) * bVar118;
  bVar153 = auVar158[6];
  bVar119 = auVar304[6];
  bVar119 = (bVar119 < bVar153) * bVar153 | (bVar119 >= bVar153) * bVar119;
  bVar153 = auVar158[7];
  bVar125 = auVar304[7];
  bVar125 = (bVar125 < bVar153) * bVar153 | (bVar125 >= bVar153) * bVar125;
  bVar153 = auVar158[8];
  bVar126 = auVar304[8];
  bVar126 = (bVar126 < bVar153) * bVar153 | (bVar126 >= bVar153) * bVar126;
  bVar153 = auVar158[9];
  bVar132 = auVar304[9];
  bVar132 = (bVar132 < bVar153) * bVar153 | (bVar132 >= bVar153) * bVar132;
  bVar153 = auVar158[10];
  bVar133 = auVar304[10];
  bVar133 = (bVar133 < bVar153) * bVar153 | (bVar133 >= bVar153) * bVar133;
  bVar153 = auVar158[0xb];
  bVar139 = auVar304[0xb];
  bVar139 = (bVar139 < bVar153) * bVar153 | (bVar139 >= bVar153) * bVar139;
  bVar153 = auVar158[0xc];
  bVar140 = auVar304[0xc];
  bVar140 = (bVar140 < bVar153) * bVar153 | (bVar140 >= bVar153) * bVar140;
  bVar153 = auVar158[0xd];
  bVar146 = auVar304[0xd];
  bVar146 = (bVar146 < bVar153) * bVar153 | (bVar146 >= bVar153) * bVar146;
  bVar153 = auVar158[0xe];
  bVar147 = auVar304[0xe];
  bVar300 = auVar304[0xf];
  bVar147 = (bVar147 < bVar153) * bVar153 | (bVar147 >= bVar153) * bVar147;
  bVar153 = auVar158[0xf];
  bVar153 = (bVar300 < bVar153) * bVar153 | (bVar300 >= bVar153) * bVar300;
  bVar98 = (bVar231 < bVar98) * bVar98 | (bVar231 >= bVar98) * bVar231;
  bVar104 = (bVar244 < bVar104) * bVar104 | (bVar244 >= bVar104) * bVar244;
  bVar105 = (bVar245 < bVar105) * bVar105 | (bVar245 >= bVar105) * bVar245;
  bVar111 = (bVar247 < bVar111) * bVar111 | (bVar247 >= bVar111) * bVar247;
  bVar112 = (bVar248 < bVar112) * bVar112 | (bVar248 >= bVar112) * bVar248;
  bVar118 = (bVar250 < bVar118) * bVar118 | (bVar250 >= bVar118) * bVar250;
  bVar119 = (bVar251 < bVar119) * bVar119 | (bVar251 >= bVar119) * bVar251;
  bVar125 = (bVar253 < bVar125) * bVar125 | (bVar253 >= bVar125) * bVar253;
  auVar427[8] = (bVar254 < bVar126) * bVar126 | (bVar254 >= bVar126) * bVar254;
  auVar427[9] = (bVar256 < bVar132) * bVar132 | (bVar256 >= bVar132) * bVar256;
  auVar427[10] = (bVar257 < bVar133) * bVar133 | (bVar257 >= bVar133) * bVar257;
  auVar427[0xb] = (bVar259 < bVar139) * bVar139 | (bVar259 >= bVar139) * bVar259;
  auVar427[0xc] = (bVar260 < bVar140) * bVar140 | (bVar260 >= bVar140) * bVar260;
  auVar427[0xd] = (bVar262 < bVar146) * bVar146 | (bVar262 >= bVar146) * bVar262;
  auVar427[0xe] = (bVar263 < bVar147) * bVar147 | (bVar263 >= bVar147) * bVar263;
  auVar427[0xf] = (bVar265 < bVar153) * bVar153 | (bVar265 >= bVar153) * bVar265;
  auVar427[0] = (bVar98 < auVar427[8]) * auVar427[8] | (bVar98 >= auVar427[8]) * bVar98;
  auVar427[1] = (bVar104 < auVar427[9]) * auVar427[9] | (bVar104 >= auVar427[9]) * bVar104;
  auVar427[2] = (bVar105 < auVar427[10]) * auVar427[10] | (bVar105 >= auVar427[10]) * bVar105;
  auVar427[3] = (bVar111 < auVar427[0xb]) * auVar427[0xb] | (bVar111 >= auVar427[0xb]) * bVar111;
  auVar427[4] = (bVar112 < auVar427[0xc]) * auVar427[0xc] | (bVar112 >= auVar427[0xc]) * bVar112;
  auVar427[5] = (bVar118 < auVar427[0xd]) * auVar427[0xd] | (bVar118 >= auVar427[0xd]) * bVar118;
  auVar427[6] = (bVar119 < auVar427[0xe]) * auVar427[0xe] | (bVar119 >= auVar427[0xe]) * bVar119;
  auVar427[7] = (bVar125 < auVar427[0xf]) * auVar427[0xf] | (bVar125 >= auVar427[0xf]) * bVar125;
  auVar103 = psubusb(auVar427,_DAT_180a2d100);
  auVar428[0] = -(auVar103[0] == '\0');
  auVar428[1] = -(auVar103[1] == '\0');
  auVar428[2] = -(auVar103[2] == '\0');
  auVar428[3] = -(auVar103[3] == '\0');
  auVar428[4] = -(auVar103[4] == '\0');
  auVar428[5] = -(auVar103[5] == '\0');
  auVar428[6] = -(auVar103[6] == '\0');
  auVar428[7] = -(auVar103[7] == '\0');
  auVar428[8] = -(auVar103[8] == '\0');
  auVar428[9] = -(auVar103[9] == '\0');
  auVar428[10] = -(auVar103[10] == '\0');
  auVar428[0xb] = -(auVar103[0xb] == '\0');
  auVar428[0xc] = -(auVar103[0xc] == '\0');
  auVar428[0xd] = -(auVar103[0xd] == '\0');
  auVar428[0xe] = -(auVar103[0xe] == '\0');
  auVar428[0xf] = -(auVar103[0xf] == '\0');
  auVar428 = auVar428 & auVar306;
  puVar93 = (undefined8 *)((longlong)param_1 - (longlong)(param_2 * 6));
  bVar153 = (byte)((ulonglong)uVar284 >> 0x38);
  uVar326 = (ushort)bVar153;
  auVar55[0xd] = 0;
  auVar55._0_13_ = auVar431._0_13_;
  auVar55[0xe] = bVar153;
  auVar61[0xc] = (char)((ulonglong)uVar284 >> 0x30);
  auVar61._0_12_ = auVar431._0_12_;
  auVar61._13_2_ = auVar55._13_2_;
  auVar67[0xb] = 0;
  auVar67._0_11_ = auVar431._0_11_;
  auVar67._12_3_ = auVar61._12_3_;
  auVar73[10] = (char)((ulonglong)uVar284 >> 0x28);
  auVar73._0_10_ = auVar431._0_10_;
  auVar73._11_4_ = auVar67._11_4_;
  auVar79[9] = 0;
  auVar79._0_9_ = auVar431._0_9_;
  auVar79._10_5_ = auVar73._10_5_;
  auVar85[8] = (char)((ulonglong)uVar284 >> 0x20);
  auVar85._0_8_ = uVar284;
  auVar85._9_6_ = auVar79._9_6_;
  Var19 = CONCAT91(SUB169(ZEXT716(auVar85._8_7_) << 0x40,7),(char)((ulonglong)uVar284 >> 0x18));
  auVar18._10_6_ = 0;
  auVar18._0_10_ = Var19;
  auVar17._1_11_ = SUB1611(auVar18 << 0x30,5);
  auVar17[0] = (char)((ulonglong)uVar284 >> 0x10);
  auVar239._12_4_ = 0;
  auVar239._0_12_ = auVar17;
  auVar16._1_13_ = SUB1613(auVar239 << 0x20,3);
  auVar16[0] = (char)((ulonglong)uVar284 >> 8);
  uVar320 = (ushort)(byte)uVar284;
  auVar304 = psubusb(auVar431,auVar402);
  uVar284 = *puVar93;
  uVar14 = *(undefined8 *)(lVar95 + (longlong)param_1);
  auVar395._8_8_ = uVar14;
  auVar395._0_8_ = uVar284;
  auVar365._0_14_ = auVar402._0_14_;
  auVar365[0xe] = (char)((ulonglong)uVar12 >> 0x38);
  auVar365[0xf] = UNK_180a2c0e7;
  auVar364._14_2_ = auVar365._14_2_;
  auVar364._0_13_ = auVar402._0_13_;
  auVar364[0xd] = UNK_180a2c0e6;
  auVar363._13_3_ = auVar364._13_3_;
  auVar363._0_12_ = auVar402._0_12_;
  auVar363[0xc] = (char)((ulonglong)uVar12 >> 0x30);
  auVar362._12_4_ = auVar363._12_4_;
  auVar362._0_11_ = auVar402._0_11_;
  auVar362[0xb] = UNK_180a2c0e5;
  auVar361._11_5_ = auVar362._11_5_;
  auVar361._0_10_ = auVar402._0_10_;
  auVar361[10] = (char)((ulonglong)uVar12 >> 0x28);
  auVar360._10_6_ = auVar361._10_6_;
  auVar360._0_9_ = auVar402._0_9_;
  auVar360[9] = UNK_180a2c0e4;
  auVar359._9_7_ = auVar360._9_7_;
  auVar359[8] = (char)((ulonglong)uVar12 >> 0x20);
  auVar359._0_8_ = uVar12;
  Var21 = CONCAT91(CONCAT81(auVar359._8_8_,UNK_180a2c0e3),(char)((ulonglong)uVar12 >> 0x18));
  auVar358._6_10_ = Var21;
  auVar358[5] = UNK_180a2c0e2;
  auVar358[4] = (char)((ulonglong)uVar12 >> 0x10);
  auVar358._0_4_ = (int)uVar12;
  auVar20._2_12_ = auVar358._4_12_;
  auVar20[1] = UNK_180a2c0e1;
  auVar20[0] = (char)((ulonglong)uVar12 >> 8);
  sVar337 = CONCAT11(DAT_180a2c0e0,(char)uVar12);
  puVar5 = (undefined8 *)((longlong)(param_2 * 6) + (longlong)param_1);
  bVar153 = (byte)((ulonglong)uVar284 >> 0x38);
  uVar313 = (ushort)bVar153;
  auVar56[0xd] = 0;
  auVar56._0_13_ = auVar395._0_13_;
  auVar56[0xe] = bVar153;
  auVar62[0xc] = (char)((ulonglong)uVar284 >> 0x30);
  auVar62._0_12_ = auVar395._0_12_;
  auVar62._13_2_ = auVar56._13_2_;
  auVar68[0xb] = 0;
  auVar68._0_11_ = auVar395._0_11_;
  auVar68._12_3_ = auVar62._12_3_;
  auVar74[10] = (char)((ulonglong)uVar284 >> 0x28);
  auVar74._0_10_ = auVar395._0_10_;
  auVar74._11_4_ = auVar68._11_4_;
  auVar80[9] = 0;
  auVar80._0_9_ = auVar395._0_9_;
  auVar80._10_5_ = auVar74._10_5_;
  auVar86[8] = (char)((ulonglong)uVar284 >> 0x20);
  auVar86._0_8_ = uVar284;
  auVar86._9_6_ = auVar80._9_6_;
  Var26 = CONCAT91(SUB169(ZEXT716(auVar86._8_7_) << 0x40,7),(char)((ulonglong)uVar284 >> 0x18));
  auVar25._10_6_ = 0;
  auVar25._0_10_ = Var26;
  auVar24._1_11_ = SUB1611(auVar25 << 0x30,5);
  auVar24[0] = (char)((ulonglong)uVar284 >> 0x10);
  auVar23._12_4_ = 0;
  auVar23._0_12_ = auVar24;
  auVar22._1_13_ = SUB1613(auVar23 << 0x20,3);
  auVar22[0] = (char)((ulonglong)uVar284 >> 8);
  uVar303 = (ushort)(byte)uVar284;
  puVar94 = (undefined8 *)((longlong)param_1 - (longlong)(param_2 * 7));
  uVar284 = *puVar94;
  uVar12 = *puVar5;
  auVar307._8_8_ = uVar12;
  auVar307._0_8_ = uVar284;
  uVar399 = *(undefined8 *)((longlong)param_1 - (longlong)(param_2 * 8));
  auVar239 = psubusb(auVar402,auVar307);
  uVar15 = *(undefined8 *)((longlong)(param_2 * 7) + (longlong)param_1);
  auVar384._8_8_ = uVar15;
  auVar384._0_8_ = uVar399;
  auVar103 = psubusb(auVar307,auVar402);
  auVar239 = auVar239 | auVar103;
  auVar158 = psubusb(auVar402,auVar384);
  auVar103 = psubusb(auVar384,auVar402);
  bVar153 = (byte)((ulonglong)uVar399 >> 0x38);
  uVar447 = (ushort)bVar153;
  auVar57[0xd] = 0;
  auVar57._0_13_ = auVar384._0_13_;
  auVar57[0xe] = bVar153;
  auVar63[0xc] = (char)((ulonglong)uVar399 >> 0x30);
  auVar63._0_12_ = auVar384._0_12_;
  auVar63._13_2_ = auVar57._13_2_;
  auVar69[0xb] = 0;
  auVar69._0_11_ = auVar384._0_11_;
  auVar69._12_3_ = auVar63._12_3_;
  auVar75[10] = (char)((ulonglong)uVar399 >> 0x28);
  auVar75._0_10_ = auVar384._0_10_;
  auVar75._11_4_ = auVar69._11_4_;
  auVar81[9] = 0;
  auVar81._0_9_ = auVar384._0_9_;
  auVar81._10_5_ = auVar75._10_5_;
  auVar87[8] = (char)((ulonglong)uVar399 >> 0x20);
  auVar87._0_8_ = uVar399;
  auVar87._9_6_ = auVar81._9_6_;
  Var31 = CONCAT91(SUB169(ZEXT716(auVar87._8_7_) << 0x40,7),(char)((ulonglong)uVar399 >> 0x18));
  auVar30._10_6_ = 0;
  auVar30._0_10_ = Var31;
  auVar29._1_11_ = SUB1611(auVar30 << 0x30,5);
  auVar29[0] = (char)((ulonglong)uVar399 >> 0x10);
  auVar28._12_4_ = 0;
  auVar28._0_12_ = auVar29;
  auVar27._1_13_ = SUB1613(auVar28 << 0x20,3);
  auVar27[0] = (char)((ulonglong)uVar399 >> 8);
  uVar439 = (ushort)(byte)uVar399;
  auVar158 = auVar158 | auVar103;
  bVar153 = auVar158[0];
  bVar98 = auVar239[0];
  bVar231 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[1];
  bVar98 = auVar239[1];
  bVar244 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[2];
  bVar98 = auVar239[2];
  bVar245 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[3];
  bVar98 = auVar239[3];
  bVar247 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[4];
  bVar98 = auVar239[4];
  bVar248 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[5];
  bVar98 = auVar239[5];
  bVar250 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[6];
  bVar98 = auVar239[6];
  bVar251 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[7];
  bVar98 = auVar239[7];
  bVar253 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[8];
  bVar98 = auVar239[8];
  bVar254 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[9];
  bVar98 = auVar239[9];
  bVar256 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[10];
  bVar98 = auVar239[10];
  bVar257 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[0xb];
  bVar98 = auVar239[0xb];
  bVar259 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[0xc];
  bVar98 = auVar239[0xc];
  bVar260 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[0xd];
  bVar98 = auVar239[0xd];
  bVar262 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[0xe];
  bVar98 = auVar239[0xe];
  bVar104 = auVar239[0xf];
  bVar263 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[0xf];
  bVar265 = (bVar104 < bVar153) * bVar153 | (bVar104 >= bVar153) * bVar104;
  auVar103 = psubusb(auVar402,auVar431);
  auVar304 = auVar304 | auVar103;
  auVar158 = psubusb(auVar402,auVar395);
  auVar103 = psubusb(auVar395,auVar402);
  sVar312 = CONCAT11(UNK_180a2c0e8,(char)uVar13);
  uVar282 = CONCAT13(UNK_180a2c0e9,CONCAT12((char)((ulonglong)uVar13 >> 8),sVar312));
  uVar398 = CONCAT15(UNK_180a2c0ea,CONCAT14((char)((ulonglong)uVar13 >> 0x10),uVar282));
  uVar399 = CONCAT17(UNK_180a2c0eb,CONCAT16((char)((ulonglong)uVar13 >> 0x18),uVar398));
  auVar400._0_10_ = CONCAT19(UNK_180a2c0ec,CONCAT18((char)((ulonglong)uVar13 >> 0x20),uVar399));
  auVar400[10] = (char)((ulonglong)uVar13 >> 0x28);
  auVar400[0xb] = UNK_180a2c0ed;
  auVar401[0xc] = (char)((ulonglong)uVar13 >> 0x30);
  auVar401._0_12_ = auVar400;
  auVar401[0xd] = UNK_180a2c0ee;
  auVar403[0xe] = (char)((ulonglong)uVar13 >> 0x38);
  auVar403._0_14_ = auVar401;
  auVar403[0xf] = UNK_180a2c0ef;
  auVar158 = auVar158 | auVar103;
  bVar153 = auVar158[0];
  bVar98 = auVar304[0];
  bVar98 = (bVar98 < bVar153) * bVar153 | (bVar98 >= bVar153) * bVar98;
  bVar153 = auVar158[1];
  bVar104 = auVar304[1];
  bVar104 = (bVar104 < bVar153) * bVar153 | (bVar104 >= bVar153) * bVar104;
  bVar153 = auVar158[2];
  bVar105 = auVar304[2];
  bVar105 = (bVar105 < bVar153) * bVar153 | (bVar105 >= bVar153) * bVar105;
  bVar153 = auVar158[3];
  bVar111 = auVar304[3];
  bVar111 = (bVar111 < bVar153) * bVar153 | (bVar111 >= bVar153) * bVar111;
  bVar153 = auVar158[4];
  bVar112 = auVar304[4];
  bVar112 = (bVar112 < bVar153) * bVar153 | (bVar112 >= bVar153) * bVar112;
  bVar153 = auVar158[5];
  bVar118 = auVar304[5];
  bVar118 = (bVar118 < bVar153) * bVar153 | (bVar118 >= bVar153) * bVar118;
  bVar153 = auVar158[6];
  bVar119 = auVar304[6];
  bVar119 = (bVar119 < bVar153) * bVar153 | (bVar119 >= bVar153) * bVar119;
  bVar153 = auVar158[7];
  bVar125 = auVar304[7];
  bVar125 = (bVar125 < bVar153) * bVar153 | (bVar125 >= bVar153) * bVar125;
  bVar153 = auVar158[8];
  bVar126 = auVar304[8];
  bVar126 = (bVar126 < bVar153) * bVar153 | (bVar126 >= bVar153) * bVar126;
  bVar153 = auVar158[9];
  bVar132 = auVar304[9];
  bVar132 = (bVar132 < bVar153) * bVar153 | (bVar132 >= bVar153) * bVar132;
  bVar153 = auVar158[10];
  bVar133 = auVar304[10];
  bVar133 = (bVar133 < bVar153) * bVar153 | (bVar133 >= bVar153) * bVar133;
  bVar153 = auVar158[0xb];
  bVar139 = auVar304[0xb];
  bVar139 = (bVar139 < bVar153) * bVar153 | (bVar139 >= bVar153) * bVar139;
  bVar153 = auVar158[0xc];
  bVar140 = auVar304[0xc];
  bVar140 = (bVar140 < bVar153) * bVar153 | (bVar140 >= bVar153) * bVar140;
  bVar153 = auVar158[0xd];
  bVar146 = auVar304[0xd];
  bVar146 = (bVar146 < bVar153) * bVar153 | (bVar146 >= bVar153) * bVar146;
  bVar153 = auVar158[0xe];
  bVar147 = auVar304[0xe];
  bVar300 = auVar304[0xf];
  bVar147 = (bVar147 < bVar153) * bVar153 | (bVar147 >= bVar153) * bVar147;
  bVar153 = auVar158[0xf];
  bVar153 = (bVar300 < bVar153) * bVar153 | (bVar300 >= bVar153) * bVar300;
  bVar300 = (byte)((ulonglong)uVar284 >> 0x38);
  uVar438 = (ushort)bVar300;
  auVar58[0xd] = 0;
  auVar58._0_13_ = auVar307._0_13_;
  auVar58[0xe] = bVar300;
  auVar64[0xc] = (char)((ulonglong)uVar284 >> 0x30);
  auVar64._0_12_ = auVar307._0_12_;
  auVar64._13_2_ = auVar58._13_2_;
  auVar70[0xb] = 0;
  auVar70._0_11_ = auVar307._0_11_;
  auVar70._12_3_ = auVar64._12_3_;
  auVar76[10] = (char)((ulonglong)uVar284 >> 0x28);
  auVar76._0_10_ = auVar307._0_10_;
  auVar76._11_4_ = auVar70._11_4_;
  auVar82[9] = 0;
  auVar82._0_9_ = auVar307._0_9_;
  auVar82._10_5_ = auVar76._10_5_;
  auVar88[8] = (char)((ulonglong)uVar284 >> 0x20);
  auVar88._0_8_ = uVar284;
  auVar88._9_6_ = auVar82._9_6_;
  Var36 = CONCAT91(SUB169(ZEXT716(auVar88._8_7_) << 0x40,7),(char)((ulonglong)uVar284 >> 0x18));
  auVar35._10_6_ = 0;
  auVar35._0_10_ = Var36;
  auVar34._1_11_ = SUB1611(auVar35 << 0x30,5);
  auVar34[0] = (char)((ulonglong)uVar284 >> 0x10);
  auVar33._12_4_ = 0;
  auVar33._0_12_ = auVar34;
  auVar32._1_13_ = SUB1613(auVar33 << 0x20,3);
  auVar32[0] = (char)((ulonglong)uVar284 >> 8);
  uVar430 = (ushort)(byte)uVar284;
  bVar98 = (bVar231 < bVar98) * bVar98 | (bVar231 >= bVar98) * bVar231;
  bVar104 = (bVar244 < bVar104) * bVar104 | (bVar244 >= bVar104) * bVar244;
  bVar105 = (bVar245 < bVar105) * bVar105 | (bVar245 >= bVar105) * bVar245;
  bVar111 = (bVar247 < bVar111) * bVar111 | (bVar247 >= bVar111) * bVar247;
  bVar112 = (bVar248 < bVar112) * bVar112 | (bVar248 >= bVar112) * bVar248;
  bVar118 = (bVar250 < bVar118) * bVar118 | (bVar250 >= bVar118) * bVar250;
  bVar119 = (bVar251 < bVar119) * bVar119 | (bVar251 >= bVar119) * bVar251;
  bVar125 = (bVar253 < bVar125) * bVar125 | (bVar253 >= bVar125) * bVar253;
  auVar240[8] = (bVar254 < bVar126) * bVar126 | (bVar254 >= bVar126) * bVar254;
  auVar240[9] = (bVar256 < bVar132) * bVar132 | (bVar256 >= bVar132) * bVar256;
  auVar240[10] = (bVar257 < bVar133) * bVar133 | (bVar257 >= bVar133) * bVar257;
  auVar240[0xb] = (bVar259 < bVar139) * bVar139 | (bVar259 >= bVar139) * bVar259;
  auVar240[0xc] = (bVar260 < bVar140) * bVar140 | (bVar260 >= bVar140) * bVar260;
  auVar240[0xd] = (bVar262 < bVar146) * bVar146 | (bVar262 >= bVar146) * bVar262;
  auVar240[0xe] = (bVar263 < bVar147) * bVar147 | (bVar263 >= bVar147) * bVar263;
  auVar240[0xf] = (bVar265 < bVar153) * bVar153 | (bVar265 >= bVar153) * bVar265;
  auVar240[0] = (bVar98 < auVar240[8]) * auVar240[8] | (bVar98 >= auVar240[8]) * bVar98;
  auVar240[1] = (bVar104 < auVar240[9]) * auVar240[9] | (bVar104 >= auVar240[9]) * bVar104;
  auVar240[2] = (bVar105 < auVar240[10]) * auVar240[10] | (bVar105 >= auVar240[10]) * bVar105;
  auVar240[3] = (bVar111 < auVar240[0xb]) * auVar240[0xb] | (bVar111 >= auVar240[0xb]) * bVar111;
  auVar240[4] = (bVar112 < auVar240[0xc]) * auVar240[0xc] | (bVar112 >= auVar240[0xc]) * bVar112;
  auVar240[5] = (bVar118 < auVar240[0xd]) * auVar240[0xd] | (bVar118 >= auVar240[0xd]) * bVar118;
  auVar240[6] = (bVar119 < auVar240[0xe]) * auVar240[0xe] | (bVar119 >= auVar240[0xe]) * bVar119;
  auVar240[7] = (bVar125 < auVar240[0xf]) * auVar240[0xf] | (bVar125 >= auVar240[0xf]) * bVar125;
  auVar103 = psubusb(auVar240,_DAT_180a2d100);
  auVar241[0] = -(auVar103[0] == '\0');
  auVar241[1] = -(auVar103[1] == '\0');
  auVar241[2] = -(auVar103[2] == '\0');
  auVar241[3] = -(auVar103[3] == '\0');
  auVar241[4] = -(auVar103[4] == '\0');
  auVar241[5] = -(auVar103[5] == '\0');
  auVar241[6] = -(auVar103[6] == '\0');
  auVar241[7] = -(auVar103[7] == '\0');
  auVar241[8] = -(auVar103[8] == '\0');
  auVar241[9] = -(auVar103[9] == '\0');
  auVar241[10] = -(auVar103[10] == '\0');
  auVar241[0xb] = -(auVar103[0xb] == '\0');
  auVar241[0xc] = -(auVar103[0xc] == '\0');
  auVar241[0xd] = -(auVar103[0xd] == '\0');
  auVar241[0xe] = -(auVar103[0xe] == '\0');
  auVar241[0xf] = -(auVar103[0xf] == '\0');
  bVar153 = (byte)((ulonglong)uVar8 >> 0x38);
  uVar189 = (ushort)bVar153;
  auVar59[0xd] = 0;
  auVar59._0_13_ = auVar394._0_13_;
  auVar59[0xe] = bVar153;
  auVar65[0xc] = (char)((ulonglong)uVar8 >> 0x30);
  auVar65._0_12_ = auVar394._0_12_;
  auVar65._13_2_ = auVar59._13_2_;
  auVar71[0xb] = 0;
  auVar71._0_11_ = auVar394._0_11_;
  auVar71._12_3_ = auVar65._12_3_;
  auVar77[10] = (char)((ulonglong)uVar8 >> 0x28);
  auVar77._0_10_ = auVar394._0_10_;
  auVar77._11_4_ = auVar71._11_4_;
  auVar83[9] = 0;
  auVar83._0_9_ = auVar394._0_9_;
  auVar83._10_5_ = auVar77._10_5_;
  auVar89[8] = (char)((ulonglong)uVar8 >> 0x20);
  auVar89._0_8_ = uVar8;
  auVar89._9_6_ = auVar83._9_6_;
  Var41 = CONCAT91(SUB169(ZEXT716(auVar89._8_7_) << 0x40,7),(char)((ulonglong)uVar8 >> 0x18));
  auVar40._10_6_ = 0;
  auVar40._0_10_ = Var41;
  auVar39._1_11_ = SUB1611(auVar40 << 0x30,5);
  auVar39[0] = (char)((ulonglong)uVar8 >> 0x10);
  auVar38._12_4_ = 0;
  auVar38._0_12_ = auVar39;
  auVar37._1_13_ = SUB1613(auVar38 << 0x20,3);
  auVar37[0] = (char)((ulonglong)uVar8 >> 8);
  uVar154 = (ushort)(byte)uVar8;
  auVar241 = auVar241 & auVar428;
  bVar153 = (byte)((ulonglong)uVar235 >> 0x38);
  uVar429 = (ushort)bVar153;
  auVar60[0xd] = 0;
  auVar60._0_13_ = auVar383._0_13_;
  auVar60[0xe] = bVar153;
  auVar66[0xc] = (char)((ulonglong)uVar235 >> 0x30);
  auVar66._0_12_ = auVar383._0_12_;
  auVar66._13_2_ = auVar60._13_2_;
  auVar72[0xb] = 0;
  auVar72._0_11_ = auVar383._0_11_;
  auVar72._12_3_ = auVar66._12_3_;
  auVar78[10] = (char)((ulonglong)uVar235 >> 0x28);
  auVar78._0_10_ = auVar383._0_10_;
  auVar78._11_4_ = auVar72._11_4_;
  auVar84[9] = 0;
  auVar84._0_9_ = auVar383._0_9_;
  auVar84._10_5_ = auVar78._10_5_;
  auVar90[8] = (char)((ulonglong)uVar235 >> 0x20);
  auVar90._0_8_ = uVar235;
  auVar90._9_6_ = auVar84._9_6_;
  Var46 = CONCAT91(SUB169(ZEXT716(auVar90._8_7_) << 0x40,7),(char)((ulonglong)uVar235 >> 0x18));
  auVar45._10_6_ = 0;
  auVar45._0_10_ = Var46;
  auVar44._1_11_ = SUB1611(auVar45 << 0x30,5);
  auVar44[0] = (char)((ulonglong)uVar235 >> 0x10);
  auVar43._12_4_ = 0;
  auVar43._0_12_ = auVar44;
  auVar42._1_13_ = SUB1613(auVar43 << 0x20,3);
  auVar42[0] = (char)((ulonglong)uVar235 >> 8);
  uVar425 = (ushort)(byte)uVar235;
  auVar215._0_14_ = auVar440._0_14_;
  auVar215[0xe] = (char)((ulonglong)uVar10 >> 0x38);
  auVar215[0xf] = UNK_180a2c0e7;
  auVar214._14_2_ = auVar215._14_2_;
  auVar214._0_13_ = auVar440._0_13_;
  auVar214[0xd] = UNK_180a2c0e6;
  auVar213._13_3_ = auVar214._13_3_;
  auVar213._0_12_ = auVar440._0_12_;
  auVar213[0xc] = (char)((ulonglong)uVar10 >> 0x30);
  auVar212._12_4_ = auVar213._12_4_;
  auVar212._0_11_ = auVar440._0_11_;
  auVar212[0xb] = UNK_180a2c0e5;
  auVar211._11_5_ = auVar212._11_5_;
  auVar211._0_10_ = auVar440._0_10_;
  auVar211[10] = (char)((ulonglong)uVar10 >> 0x28);
  auVar210._10_6_ = auVar211._10_6_;
  auVar210._0_9_ = auVar440._0_9_;
  auVar210[9] = UNK_180a2c0e4;
  auVar209._9_7_ = auVar210._9_7_;
  auVar209[8] = (char)((ulonglong)uVar10 >> 0x20);
  auVar209._0_8_ = uVar10;
  Var49 = CONCAT91(CONCAT81(auVar209._8_8_,UNK_180a2c0e3),(char)((ulonglong)uVar10 >> 0x18));
  auVar48._2_10_ = Var49;
  auVar48[1] = UNK_180a2c0e2;
  auVar48[0] = (char)((ulonglong)uVar10 >> 0x10);
  auVar47._2_12_ = auVar48;
  auVar47[1] = UNK_180a2c0e1;
  auVar47[0] = (char)((ulonglong)uVar10 >> 8);
  sVar192 = CONCAT11(DAT_180a2c0e0,(char)uVar10);
  sVar165 = auVar37._0_2_;
  sVar218 = auVar47._0_2_;
  sVar169 = auVar39._0_2_;
  sVar220 = auVar48._0_2_;
  sVar173 = (short)Var41;
  sVar222 = (short)Var49;
  sVar177 = auVar89._8_2_;
  sVar224 = auVar209._8_2_;
  sVar181 = auVar77._10_2_;
  sVar226 = auVar211._10_2_;
  sVar185 = auVar65._12_2_;
  sVar228 = auVar213._12_2_;
  sVar193 = sVar192 + uVar154 + sVar337;
  sVar276 = auVar20._0_2_;
  sVar219 = sVar218 + sVar165 + sVar276;
  sVar344 = auVar358._4_2_;
  sVar221 = sVar220 + sVar169 + sVar344;
  sVar278 = (short)Var21;
  sVar223 = sVar222 + sVar173 + sVar278;
  sVar351 = auVar359._8_2_;
  sVar225 = sVar224 + sVar177 + sVar351;
  sVar279 = auVar361._10_2_;
  sVar227 = sVar226 + sVar181 + sVar279;
  sVar280 = auVar363._12_2_;
  sVar229 = sVar228 + sVar185 + sVar280;
  sVar230 = auVar214._14_2_ + uVar189 + auVar364._14_2_;
  local_268 = CONCAT11(UNK_180a2c0e8,(char)uVar11);
  _local_268 = CONCAT12((char)((ulonglong)uVar11 >> 8),local_268);
  _local_268 = CONCAT13(UNK_180a2c0e9,_local_268);
  _local_268 = CONCAT14((char)((ulonglong)uVar11 >> 0x10),_local_268);
  _local_268 = CONCAT15(UNK_180a2c0ea,_local_268);
  uVar283 = _local_268;
  _local_268 = CONCAT16((char)((ulonglong)uVar11 >> 0x18),_local_268);
  _local_268 = CONCAT17(UNK_180a2c0eb,_local_268);
  uVar284 = _local_268;
  _local_268 = CONCAT18((char)((ulonglong)uVar11 >> 0x20),_local_268);
  _local_268 = CONCAT19(UNK_180a2c0ec,_local_268);
  Var21 = _local_268;
  uStack_25e._0_1_ = (char)((ulonglong)uVar11 >> 0x28);
  uStack_25e._1_1_ = UNK_180a2c0ed;
  auVar39 = _local_268;
  uStack_25c._0_1_ = (char)((ulonglong)uVar11 >> 0x30);
  uStack_25c._1_1_ = UNK_180a2c0ee;
  auVar20 = _local_268;
  uStack_25a._0_1_ = (char)((ulonglong)uVar11 >> 0x38);
  uStack_25a._1_1_ = UNK_180a2c0ef;
  auVar103 = _local_268;
  sVar232 = CONCAT11(UNK_180a2c0e8,(char)uVar14);
  uVar233 = CONCAT13(UNK_180a2c0e9,CONCAT12((char)((ulonglong)uVar14 >> 8),sVar232));
  uVar234 = CONCAT15(UNK_180a2c0ea,CONCAT14((char)((ulonglong)uVar14 >> 0x10),uVar233));
  uVar235 = CONCAT17(UNK_180a2c0eb,CONCAT16((char)((ulonglong)uVar14 >> 0x18),uVar234));
  auVar236._0_10_ = CONCAT19(UNK_180a2c0ec,CONCAT18((char)((ulonglong)uVar14 >> 0x20),uVar235));
  auVar236[10] = (char)((ulonglong)uVar14 >> 0x28);
  auVar236[0xb] = UNK_180a2c0ed;
  auVar237[0xc] = (char)((ulonglong)uVar14 >> 0x30);
  auVar237._0_12_ = auVar236;
  auVar237[0xd] = UNK_180a2c0ee;
  auVar242[0xe] = (char)((ulonglong)uVar14 >> 0x38);
  auVar242._0_14_ = auVar237;
  auVar242[0xf] = UNK_180a2c0ef;
  uVar393 = (ushort)(byte)uVar12;
  bVar248 = (byte)((ulonglong)uVar12 >> 0x10);
  bVar250 = (byte)((ulonglong)uVar12 >> 0x18);
  bVar251 = (byte)((ulonglong)uVar12 >> 0x20);
  bVar253 = (byte)((ulonglong)uVar12 >> 0x28);
  bVar254 = (byte)((ulonglong)uVar12 >> 0x30);
  bVar256 = (byte)((ulonglong)uVar12 >> 0x38);
  uVar157 = (ushort)(byte)uVar9;
  bVar153 = (byte)((ulonglong)uVar9 >> 8);
  bVar98 = (byte)((ulonglong)uVar9 >> 0x10);
  bVar104 = (byte)((ulonglong)uVar9 >> 0x18);
  bVar105 = (byte)((ulonglong)uVar9 >> 0x20);
  bVar111 = (byte)((ulonglong)uVar9 >> 0x28);
  bVar112 = (byte)((ulonglong)uVar9 >> 0x30);
  bVar118 = (byte)((ulonglong)uVar9 >> 0x38);
  sVar166 = auVar42._0_2_;
  sVar353 = auVar16._0_2_;
  sVar170 = auVar44._0_2_;
  sVar295 = auVar17._0_2_;
  sVar174 = (short)Var46;
  sVar296 = (short)Var19;
  sVar178 = auVar90._8_2_;
  sVar297 = auVar85._8_2_;
  sVar182 = auVar78._10_2_;
  sVar298 = auVar73._10_2_;
  sVar186 = auVar66._12_2_;
  sVar299 = auVar61._12_2_;
  uVar381 = (ushort)(byte)uVar15;
  bVar146 = (byte)((ulonglong)uVar15 >> 8);
  bVar147 = (byte)((ulonglong)uVar15 >> 0x10);
  bVar300 = (byte)((ulonglong)uVar15 >> 0x18);
  bVar231 = (byte)((ulonglong)uVar15 >> 0x20);
  bVar244 = (byte)((ulonglong)uVar15 >> 0x28);
  bVar245 = (byte)((ulonglong)uVar15 >> 0x30);
  bVar247 = (byte)((ulonglong)uVar15 >> 0x38);
  uStack_264 = SUB62(uVar283,4);
  uStack_262 = SUB82(uVar284,6);
  uStack_260 = SUB102(Var21,8);
  uStack_25e = auVar39._10_2_;
  uStack_25c = auVar20._12_2_;
  uStack_25a = auVar103._14_2_;
  sVar301 = uVar157 + local_268 + sVar312;
  sVar318 = (short)((uint)uVar282 >> 0x10);
  sVar310 = (ushort)bVar153 + uStack_266 + sVar318;
  sVar319 = (short)((uint6)uVar398 >> 0x20);
  sVar316 = (ushort)bVar98 + uStack_264 + sVar319;
  sVar325 = (short)((ulonglong)uVar399 >> 0x30);
  sVar323 = (ushort)bVar104 + uStack_262 + sVar325;
  sVar331 = (short)((unkuint10)auVar400._0_10_ >> 0x40);
  sVar329 = (ushort)bVar105 + uStack_260 + sVar331;
  sVar338 = auVar400._10_2_;
  sVar335 = (ushort)bVar111 + uStack_25e + sVar338;
  sVar345 = auVar401._12_2_;
  sVar342 = (ushort)bVar112 + uStack_25c + sVar345;
  sVar352 = auVar403._14_2_;
  sVar349 = (ushort)bVar118 + uStack_25a + sVar352;
  uVar269 = (ushort)(byte)uVar6;
  bVar119 = (byte)((ulonglong)uVar6 >> 8);
  bVar125 = (byte)((ulonglong)uVar6 >> 0x10);
  bVar126 = (byte)((ulonglong)uVar6 >> 0x18);
  bVar132 = (byte)((ulonglong)uVar6 >> 0x20);
  bVar133 = (byte)((ulonglong)uVar6 >> 0x28);
  bVar139 = (byte)((ulonglong)uVar6 >> 0x30);
  bVar140 = (byte)((ulonglong)uVar6 >> 0x38);
  uStack_1e0 = (undefined1)uVar7;
  uStack_1df = (undefined1)((ulonglong)uVar7 >> 8);
  uStack_1de = (undefined1)((ulonglong)uVar7 >> 0x10);
  uStack_1dd = (undefined1)((ulonglong)uVar7 >> 0x18);
  uStack_1dc = (undefined1)((ulonglong)uVar7 >> 0x20);
  uStack_1db = (undefined1)((ulonglong)uVar7 >> 0x28);
  uStack_1da = (undefined1)((ulonglong)uVar7 >> 0x30);
  uStack_1d9 = (undefined1)((ulonglong)uVar7 >> 0x38);
  sVar281 = CONCAT11(UNK_180a2c0e8,uStack_1e0);
  uVar282 = CONCAT13(UNK_180a2c0e9,CONCAT12(uStack_1df,sVar281));
  uVar283 = CONCAT15(UNK_180a2c0ea,CONCAT14(uStack_1de,uVar282));
  uVar284 = CONCAT17(UNK_180a2c0eb,CONCAT16(uStack_1dd,uVar283));
  auVar285._0_10_ = CONCAT19(UNK_180a2c0ec,CONCAT18(uStack_1dc,uVar284));
  auVar285[10] = uStack_1db;
  auVar285[0xb] = UNK_180a2c0ed;
  auVar286[0xc] = uStack_1da;
  auVar286._0_12_ = auVar285;
  auVar286[0xd] = UNK_180a2c0ee;
  auVar289[0xe] = uStack_1d9;
  auVar289._0_14_ = auVar286;
  auVar289[0xf] = UNK_180a2c0ef;
  sVar246 = (short)((uint)uVar233 >> 0x10);
  uVar404 = (ushort)(byte)((ulonglong)uVar12 >> 8);
  sVar249 = (short)((uint6)uVar234 >> 0x20);
  sVar252 = (short)((ulonglong)uVar235 >> 0x30);
  sVar255 = (short)((unkuint10)auVar236._0_10_ >> 0x40);
  sVar258 = auVar236._10_2_;
  sVar261 = auVar237._12_2_;
  sVar264 = auVar242._14_2_;
  sVar106 = (short)((uint)uVar282 >> 0x10);
  sVar113 = (short)((uint6)uVar283 >> 0x20);
  sVar120 = (short)((ulonglong)uVar284 >> 0x30);
  sVar127 = (short)((unkuint10)auVar285._0_10_ >> 0x40);
  sVar134 = auVar285._10_2_;
  sVar141 = auVar286._12_2_;
  sVar148 = auVar289._14_2_;
  sVar270 = auVar22._0_2_;
  sVar432 = auVar32._0_2_;
  sVar272 = auVar24._0_2_;
  sVar433 = auVar34._0_2_;
  sVar273 = (short)Var26;
  sVar434 = (short)Var36;
  sVar274 = auVar86._8_2_;
  sVar435 = auVar88._8_2_;
  sVar275 = auVar74._10_2_;
  sVar436 = auVar76._10_2_;
  sVar277 = auVar62._12_2_;
  sVar437 = auVar64._12_2_;
  sVar302 = sVar301 + sVar193 + _DAT_180a2d0f0;
  sVar311 = sVar310 + sVar219 + _UNK_180a2d0f2;
  sVar317 = sVar316 + sVar221 + _UNK_180a2d0f4;
  sVar324 = sVar323 + sVar223 + _UNK_180a2d0f6;
  sVar330 = sVar329 + sVar225 + _UNK_180a2d0f8;
  sVar336 = sVar335 + sVar227 + _UNK_180a2d0fa;
  sVar343 = sVar342 + sVar229 + _UNK_180a2d0fc;
  sVar350 = sVar349 + sVar230 + _UNK_180a2d0fe;
  sVar396 = uVar393 + sVar232 + sVar281 + uVar269 + sVar301 +
            uVar425 + uVar320 + uVar303 + uVar430 + sVar193 + _DAT_180b27b40;
  sVar310 = uVar404 + sVar246 + sVar106 + (ushort)bVar119 + sVar310 +
            sVar166 + sVar353 + sVar270 + sVar432 + sVar219 + _UNK_180b27b42;
  sVar407 = (ushort)bVar248 + sVar249 + sVar113 + (ushort)bVar125 + sVar316 +
            sVar170 + sVar295 + sVar272 + sVar433 + sVar221 + _UNK_180b27b44;
  sVar410 = (ushort)bVar250 + sVar252 + sVar120 + (ushort)bVar126 + sVar323 +
            sVar174 + sVar296 + sVar273 + sVar434 + sVar223 + _UNK_180b27b46;
  sVar413 = (ushort)bVar251 + sVar255 + sVar127 + (ushort)bVar132 + sVar329 +
            sVar178 + sVar297 + sVar274 + sVar435 + sVar225 + _UNK_180b27b48;
  sVar416 = (ushort)bVar253 + sVar258 + sVar134 + (ushort)bVar133 + sVar335 +
            sVar182 + sVar298 + sVar275 + sVar436 + sVar227 + _UNK_180b27b4a;
  sVar419 = (ushort)bVar254 + sVar261 + sVar141 + (ushort)bVar139 + sVar342 +
            sVar186 + sVar299 + sVar277 + sVar437 + sVar229 + _UNK_180b27b4c;
  sVar422 = (ushort)bVar256 + sVar264 + sVar148 + (ushort)bVar140 + sVar349 +
            uVar429 + uVar326 + uVar313 + uVar438 + sVar230 + _UNK_180b27b4e;
  sVar441 = auVar27._0_2_;
  sVar442 = auVar29._0_2_;
  sVar443 = (short)Var31;
  sVar444 = auVar87._8_2_;
  sVar445 = auVar75._10_2_;
  sVar446 = auVar63._12_2_;
  uVar155 = (ushort)(sVar337 + uVar439 + sVar396) >> 4;
  uVar167 = (ushort)(sVar276 + sVar441 + sVar310) >> 4;
  uVar171 = (ushort)(sVar344 + sVar442 + sVar407) >> 4;
  uVar175 = (ushort)(sVar278 + sVar443 + sVar410) >> 4;
  uVar179 = (ushort)(sVar351 + sVar444 + sVar413) >> 4;
  uVar183 = (ushort)(sVar279 + sVar445 + sVar416) >> 4;
  uVar187 = (ushort)(sVar280 + sVar446 + sVar419) >> 4;
  uVar190 = (ushort)(auVar364._14_2_ + uVar447 + sVar422) >> 4;
  uVar356 = (ushort)(sVar337 + uVar425 + sVar302) >> 3;
  uVar367 = (ushort)(sVar276 + sVar166 + sVar311) >> 3;
  uVar369 = (ushort)(sVar344 + sVar170 + sVar317) >> 3;
  uVar371 = (ushort)(sVar278 + sVar174 + sVar324) >> 3;
  uVar373 = (ushort)(sVar351 + sVar178 + sVar330) >> 3;
  uVar375 = (ushort)(sVar279 + sVar182 + sVar336) >> 3;
  uVar377 = (ushort)(sVar280 + sVar186 + sVar343) >> 3;
  uVar379 = (ushort)(auVar364._14_2_ + uVar429 + sVar350) >> 3;
  uVar99 = (ushort)(uVar381 + sVar312 + sVar396) >> 4;
  uVar107 = (ushort)((ushort)bVar146 + sVar318 + sVar310) >> 4;
  uVar114 = (ushort)((ushort)bVar147 + sVar319 + sVar407) >> 4;
  uVar121 = (ushort)((ushort)bVar300 + sVar325 + sVar410) >> 4;
  uVar128 = (ushort)((ushort)bVar231 + sVar331 + sVar413) >> 4;
  uVar135 = (ushort)((ushort)bVar244 + sVar338 + sVar416) >> 4;
  uVar142 = (ushort)((ushort)bVar245 + sVar345 + sVar419) >> 4;
  uVar149 = (ushort)((ushort)bVar247 + sVar352 + sVar422) >> 4;
  uVar100 = (ushort)(uVar269 + sVar312 + sVar302) >> 3;
  uVar108 = (ushort)((ushort)bVar119 + sVar318 + sVar311) >> 3;
  uVar115 = (ushort)((ushort)bVar125 + sVar319 + sVar317) >> 3;
  uVar122 = (ushort)((ushort)bVar126 + sVar325 + sVar324) >> 3;
  uVar129 = (ushort)((ushort)bVar132 + sVar331 + sVar330) >> 3;
  uVar136 = (ushort)((ushort)bVar133 + sVar338 + sVar336) >> 3;
  uVar143 = (ushort)((ushort)bVar139 + sVar345 + sVar343) >> 3;
  uVar150 = (ushort)((ushort)bVar140 + sVar352 + sVar350) >> 3;
  sVar301 = (ushort)bVar146 + (ushort)bVar146;
  sVar316 = (ushort)bVar147 + (ushort)bVar147;
  sVar329 = (ushort)bVar300 + (ushort)bVar300;
  sVar342 = (ushort)bVar231 + (ushort)bVar231;
  sVar337 = (ushort)bVar244 + (ushort)bVar244;
  sVar344 = (ushort)bVar245 + (ushort)bVar245;
  sVar351 = (ushort)bVar247 + (ushort)bVar247;
  sVar193 = (ushort)bVar119 + (ushort)bVar119;
  sVar219 = (ushort)bVar125 + (ushort)bVar125;
  sVar221 = (ushort)bVar126 + (ushort)bVar126;
  sVar223 = (ushort)bVar132 + (ushort)bVar132;
  sVar225 = (ushort)bVar133 + (ushort)bVar133;
  sVar227 = (ushort)bVar139 + (ushort)bVar139;
  sVar229 = (ushort)bVar140 + (ushort)bVar140;
  sVar408 = sVar407 - (ushort)bVar248;
  sVar411 = sVar410 - (ushort)bVar250;
  sVar414 = sVar413 - (ushort)bVar251;
  sVar417 = sVar416 - (ushort)bVar253;
  sVar420 = sVar419 - (ushort)bVar254;
  sVar423 = sVar422 - (ushort)bVar256;
  uVar101 = (ushort)(uVar381 * 2 + local_268 + (sVar396 - uVar430)) >> 4;
  uVar109 = (ushort)(sVar301 + uStack_266 + (sVar310 - sVar432)) >> 4;
  uVar116 = (ushort)(sVar316 + uStack_264 + (sVar407 - sVar433)) >> 4;
  uVar123 = (ushort)(sVar329 + uStack_262 + (sVar410 - sVar434)) >> 4;
  uVar130 = (ushort)(sVar342 + uStack_260 + (sVar413 - sVar435)) >> 4;
  uVar137 = (ushort)(sVar337 + uStack_25e + (sVar416 - sVar436)) >> 4;
  uVar144 = (ushort)(sVar344 + uStack_25c + (sVar419 - sVar437)) >> 4;
  uVar151 = (ushort)(sVar351 + uStack_25a + (sVar422 - uVar438)) >> 4;
  uVar156 = (ushort)(uVar439 * 2 + sVar192 + (sVar396 - uVar393)) >> 4;
  uVar168 = (ushort)(sVar441 * 2 + sVar218 + (sVar310 - uVar404)) >> 4;
  uVar172 = (ushort)(sVar442 * 2 + sVar220 + sVar408) >> 4;
  uVar176 = (ushort)(sVar443 * 2 + sVar222 + sVar411) >> 4;
  uVar180 = (ushort)(sVar444 * 2 + sVar224 + sVar414) >> 4;
  uVar184 = (ushort)(sVar445 * 2 + sVar226 + sVar417) >> 4;
  uVar188 = (ushort)(sVar446 * 2 + sVar228 + sVar420) >> 4;
  uVar191 = (ushort)(uVar447 * 2 + auVar214._14_2_ + sVar423) >> 4;
  sVar301 = sVar301 + (ushort)bVar146;
  sVar316 = sVar316 + (ushort)bVar147;
  sVar329 = sVar329 + (ushort)bVar300;
  sVar342 = sVar342 + (ushort)bVar231;
  sVar337 = sVar337 + (ushort)bVar244;
  sVar344 = sVar344 + (ushort)bVar245;
  sVar351 = sVar351 + (ushort)bVar247;
  uStack_226 = (ushort)bVar153;
  uStack_224 = (ushort)bVar98;
  uStack_222 = (ushort)bVar104;
  uStack_220 = (ushort)bVar105;
  uStack_21e = (ushort)bVar111;
  uStack_21c = (ushort)bVar112;
  uStack_21a = (ushort)bVar118;
  sVar397 = (sVar396 - uVar393) - sVar232;
  sVar405 = (sVar310 - uVar404) - sVar246;
  sVar408 = sVar408 - sVar249;
  sVar411 = sVar411 - sVar252;
  sVar414 = sVar414 - sVar255;
  sVar417 = sVar417 - sVar258;
  sVar420 = sVar420 - sVar261;
  sVar423 = sVar423 - sVar264;
  uStack_206 = (ushort)bVar146;
  uStack_204 = (ushort)bVar147;
  uStack_202 = (ushort)bVar300;
  uStack_200 = (ushort)bVar231;
  uStack_1fe = (ushort)bVar244;
  uStack_1fc = (ushort)bVar245;
  uStack_1fa = (ushort)bVar247;
  sVar230 = (sVar396 - uVar430) - uVar303;
  sVar310 = (sVar310 - sVar432) - sVar270;
  sVar323 = (sVar407 - sVar433) - sVar272;
  sVar335 = (sVar410 - sVar434) - sVar273;
  sVar349 = (sVar413 - sVar435) - sVar274;
  sVar276 = (sVar416 - sVar436) - sVar275;
  sVar278 = (sVar419 - sVar437) - sVar277;
  sVar279 = (sVar422 - uVar438) - uVar313;
  sVar312 = sVar301 + uStack_206;
  sVar318 = sVar316 + uStack_204;
  sVar407 = sVar329 + uStack_202;
  sVar410 = sVar342 + uStack_200;
  sVar413 = sVar337 + uStack_1fe;
  sVar416 = sVar344 + uStack_1fc;
  sVar419 = sVar351 + uStack_1fa;
  uVar102 = (ushort)(uVar381 * 3 + uVar157 + sVar230) >> 4;
  uVar110 = (ushort)(sVar301 + uStack_226 + sVar310) >> 4;
  uVar117 = (ushort)(sVar316 + uStack_224 + sVar323) >> 4;
  uVar124 = (ushort)(sVar329 + uStack_222 + sVar335) >> 4;
  uVar131 = (ushort)(sVar342 + uStack_220 + sVar349) >> 4;
  uVar138 = (ushort)(sVar337 + uStack_21e + sVar276) >> 4;
  uVar145 = (ushort)(sVar344 + uStack_21c + sVar278) >> 4;
  uVar152 = (ushort)(sVar351 + uStack_21a + sVar279) >> 4;
  uVar382 = (ushort)(uVar439 * 3 + uVar154 + sVar397) >> 4;
  uVar386 = (ushort)(sVar441 * 3 + sVar165 + sVar405) >> 4;
  uVar387 = (ushort)(sVar442 * 3 + sVar169 + sVar408) >> 4;
  uVar388 = (ushort)(sVar443 * 3 + sVar173 + sVar411) >> 4;
  uVar389 = (ushort)(sVar444 * 3 + sVar177 + sVar414) >> 4;
  uVar390 = (ushort)(sVar445 * 3 + sVar181 + sVar417) >> 4;
  uVar391 = (ushort)(sVar446 * 3 + sVar185 + sVar420) >> 4;
  uVar392 = (ushort)(uVar447 * 3 + uVar189 + sVar423) >> 4;
  auVar385[1] = (uVar386 != 0) * (uVar386 < 0x100) * (char)uVar386 - (0xff < uVar386);
  auVar385[0] = (uVar382 != 0) * (uVar382 < 0x100) * (char)uVar382 - (0xff < uVar382);
  auVar385[2] = (uVar387 != 0) * (uVar387 < 0x100) * (char)uVar387 - (0xff < uVar387);
  auVar385[3] = (uVar388 != 0) * (uVar388 < 0x100) * (char)uVar388 - (0xff < uVar388);
  auVar385[4] = (uVar389 != 0) * (uVar389 < 0x100) * (char)uVar389 - (0xff < uVar389);
  auVar385[5] = (uVar390 != 0) * (uVar390 < 0x100) * (char)uVar390 - (0xff < uVar390);
  auVar385[6] = (uVar391 != 0) * (uVar391 < 0x100) * (char)uVar391 - (0xff < uVar391);
  auVar385[7] = (uVar392 != 0) * (uVar392 < 0x100) * (char)uVar392 - (0xff < uVar392);
  auVar385[8] = (uVar102 != 0) * (uVar102 < 0x100) * (char)uVar102 - (0xff < uVar102);
  auVar385[9] = (uVar110 != 0) * (uVar110 < 0x100) * (char)uVar110 - (0xff < uVar110);
  auVar385[10] = (uVar117 != 0) * (uVar117 < 0x100) * (char)uVar117 - (0xff < uVar117);
  auVar385[0xb] = (uVar124 != 0) * (uVar124 < 0x100) * (char)uVar124 - (0xff < uVar124);
  auVar385[0xc] = (uVar131 != 0) * (uVar131 < 0x100) * (char)uVar131 - (0xff < uVar131);
  auVar385[0xd] = (uVar138 != 0) * (uVar138 < 0x100) * (char)uVar138 - (0xff < uVar138);
  auVar385[0xe] = (uVar145 != 0) * (uVar145 < 0x100) * (char)uVar145 - (0xff < uVar145);
  auVar385[0xf] = (uVar152 != 0) * (uVar152 < 0x100) * (char)uVar152 - (0xff < uVar152);
  sVar397 = sVar397 - sVar281;
  sVar405 = sVar405 - sVar106;
  sVar408 = sVar408 - sVar113;
  sVar411 = sVar411 - sVar120;
  sVar414 = sVar414 - sVar127;
  sVar417 = sVar417 - sVar134;
  sVar420 = sVar420 - sVar141;
  sVar423 = sVar423 - sVar148;
  uStack_1b6 = (ushort)bVar119;
  uStack_1b4 = (ushort)bVar125;
  uStack_1b2 = (ushort)bVar126;
  uStack_1b0 = (ushort)bVar132;
  uStack_1ae = (ushort)bVar133;
  uStack_1ac = (ushort)bVar139;
  uStack_1aa = (ushort)bVar140;
  sVar396 = sVar312 + uStack_206;
  sVar319 = sVar318 + uStack_204;
  sVar325 = sVar407 + uStack_202;
  sVar331 = sVar410 + uStack_200;
  sVar338 = sVar413 + uStack_1fe;
  sVar345 = sVar416 + uStack_1fc;
  sVar352 = sVar419 + uStack_1fa;
  sVar230 = sVar230 - uVar320;
  sVar310 = sVar310 - sVar353;
  sVar323 = sVar323 - sVar295;
  sVar335 = sVar335 - sVar296;
  sVar349 = sVar349 - sVar297;
  sVar276 = sVar276 - sVar298;
  sVar278 = sVar278 - sVar299;
  sVar279 = sVar279 - uVar326;
  sVar422 = sVar397 - uVar269;
  sVar406 = sVar405 - uStack_1b6;
  sVar409 = sVar408 - uStack_1b4;
  sVar412 = sVar411 - uStack_1b2;
  sVar415 = sVar414 - uStack_1b0;
  sVar418 = sVar417 - uStack_1ae;
  sVar421 = sVar420 - uStack_1ac;
  sVar424 = sVar423 - uStack_1aa;
  sVar301 = sVar230 - uVar425;
  sVar316 = sVar310 - sVar166;
  sVar329 = sVar323 - sVar170;
  sVar342 = sVar335 - sVar174;
  sVar337 = sVar349 - sVar178;
  sVar344 = sVar276 - sVar182;
  sVar351 = sVar278 - sVar186;
  sVar280 = sVar279 - uVar429;
  local_188._0_4_ = auVar241._0_4_;
  uVar233 = (undefined4)local_188;
  local_188._4_4_ = auVar241._4_4_;
  uVar282 = local_188._4_4_;
  local_188 = auVar241._0_8_;
  auVar294._8_4_ = uVar233;
  auVar294._0_8_ = local_188;
  auVar294._12_4_ = uVar282;
  uVar102 = (ushort)(uVar381 * 4 + uVar269 + sVar230) >> 4;
  uVar110 = (ushort)(sVar312 + uStack_1b6 + sVar310) >> 4;
  uVar117 = (ushort)(sVar318 + uStack_1b4 + sVar323) >> 4;
  uVar124 = (ushort)(sVar407 + uStack_1b2 + sVar335) >> 4;
  uVar131 = (ushort)(sVar410 + uStack_1b0 + sVar349) >> 4;
  uVar138 = (ushort)(sVar413 + uStack_1ae + sVar276) >> 4;
  uVar145 = (ushort)(sVar416 + uStack_1ac + sVar278) >> 4;
  uVar152 = (ushort)(sVar419 + uStack_1aa + sVar279) >> 4;
  uVar382 = (ushort)(uVar439 * 4 + uVar425 + sVar397) >> 4;
  uVar386 = (ushort)(sVar441 * 4 + sVar166 + sVar405) >> 4;
  uVar387 = (ushort)(sVar442 * 4 + sVar170 + sVar408) >> 4;
  uVar388 = (ushort)(sVar443 * 4 + sVar174 + sVar411) >> 4;
  uVar389 = (ushort)(sVar444 * 4 + sVar178 + sVar414) >> 4;
  uVar390 = (ushort)(sVar445 * 4 + sVar182 + sVar417) >> 4;
  uVar391 = (ushort)(sVar446 * 4 + sVar186 + sVar420) >> 4;
  uVar392 = (ushort)(uVar447 * 4 + uVar429 + sVar423) >> 4;
  sVar312 = sVar422 - uVar157;
  sVar318 = sVar406 - uStack_226;
  sVar407 = sVar409 - uStack_224;
  sVar410 = sVar412 - uStack_222;
  sVar413 = sVar415 - uStack_220;
  sVar416 = sVar418 - uStack_21e;
  sVar419 = sVar421 - uStack_21c;
  sVar397 = sVar424 - uStack_21a;
  auVar267[1] = (uVar386 != 0) * (uVar386 < 0x100) * (char)uVar386 - (0xff < uVar386);
  auVar267[0] = (uVar382 != 0) * (uVar382 < 0x100) * (char)uVar382 - (0xff < uVar382);
  auVar267[2] = (uVar387 != 0) * (uVar387 < 0x100) * (char)uVar387 - (0xff < uVar387);
  auVar267[3] = (uVar388 != 0) * (uVar388 < 0x100) * (char)uVar388 - (0xff < uVar388);
  auVar267[4] = (uVar389 != 0) * (uVar389 < 0x100) * (char)uVar389 - (0xff < uVar389);
  auVar267[5] = (uVar390 != 0) * (uVar390 < 0x100) * (char)uVar390 - (0xff < uVar390);
  auVar267[6] = (uVar391 != 0) * (uVar391 < 0x100) * (char)uVar391 - (0xff < uVar391);
  auVar267[7] = (uVar392 != 0) * (uVar392 < 0x100) * (char)uVar392 - (0xff < uVar392);
  auVar267[8] = (uVar102 != 0) * (uVar102 < 0x100) * (char)uVar102 - (0xff < uVar102);
  auVar267[9] = (uVar110 != 0) * (uVar110 < 0x100) * (char)uVar110 - (0xff < uVar110);
  auVar267[10] = (uVar117 != 0) * (uVar117 < 0x100) * (char)uVar117 - (0xff < uVar117);
  auVar267[0xb] = (uVar124 != 0) * (uVar124 < 0x100) * (char)uVar124 - (0xff < uVar124);
  auVar267[0xc] = (uVar131 != 0) * (uVar131 < 0x100) * (char)uVar131 - (0xff < uVar131);
  auVar267[0xd] = (uVar138 != 0) * (uVar138 < 0x100) * (char)uVar138 - (0xff < uVar138);
  auVar267[0xe] = (uVar145 != 0) * (uVar145 < 0x100) * (char)uVar145 - (0xff < uVar145);
  auVar267[0xf] = (uVar152 != 0) * (uVar152 < 0x100) * (char)uVar152 - (0xff < uVar152);
  uVar382 = (ushort)(uVar439 * 5 + uVar320 + sVar422) >> 4;
  uVar386 = (ushort)(sVar441 * 5 + sVar353 + sVar406) >> 4;
  uVar387 = (ushort)(sVar442 * 5 + sVar295 + sVar409) >> 4;
  uVar388 = (ushort)(sVar443 * 5 + sVar296 + sVar412) >> 4;
  uVar389 = (ushort)(sVar444 * 5 + sVar297 + sVar415) >> 4;
  uVar390 = (ushort)(sVar445 * 5 + sVar298 + sVar418) >> 4;
  uVar391 = (ushort)(sVar446 * 5 + sVar299 + sVar421) >> 4;
  uVar392 = (ushort)(uVar447 * 5 + uVar326 + sVar424) >> 4;
  uVar357 = (ushort)(uVar439 * 6 + uVar303 + sVar312) >> 4;
  uVar368 = (ushort)(sVar441 * 6 + sVar270 + sVar318) >> 4;
  uVar370 = (ushort)(sVar442 * 6 + sVar272 + sVar407) >> 4;
  uVar372 = (ushort)(sVar443 * 6 + sVar273 + sVar410) >> 4;
  uVar374 = (ushort)(sVar444 * 6 + sVar274 + sVar413) >> 4;
  uVar376 = (ushort)(sVar445 * 6 + sVar275 + sVar416) >> 4;
  uVar378 = (ushort)(sVar446 * 6 + sVar277 + sVar419) >> 4;
  uVar380 = (ushort)(uVar447 * 6 + uVar313 + sVar397) >> 4;
  local_198._0_4_ = auVar428._0_4_;
  uVar233 = (undefined4)local_198;
  local_198._4_4_ = auVar428._4_4_;
  uVar282 = local_198._4_4_;
  local_198 = auVar428._0_8_;
  auVar290._8_4_ = uVar233;
  auVar290._0_8_ = local_198;
  auVar290._12_4_ = uVar282;
  sVar270 = sVar301 - uVar154;
  sVar272 = sVar316 - sVar165;
  sVar273 = sVar329 - sVar169;
  sVar274 = sVar342 - sVar173;
  sVar275 = sVar337 - sVar177;
  sVar277 = sVar344 - sVar181;
  sVar230 = sVar351 - sVar185;
  sVar310 = sVar280 - uVar189;
  sVar323 = sVar396 + uStack_206;
  sVar335 = sVar319 + uStack_204;
  sVar349 = sVar325 + uStack_202;
  sVar276 = sVar331 + uStack_200;
  sVar278 = sVar338 + uStack_1fe;
  sVar279 = sVar345 + uStack_1fc;
  sVar353 = sVar352 + uStack_1fa;
  uVar102 = (ushort)(uVar381 * 5 + sVar281 + sVar301) >> 4;
  uVar110 = (ushort)(sVar396 + sVar106 + sVar316) >> 4;
  uVar117 = (ushort)(sVar319 + sVar113 + sVar329) >> 4;
  uVar124 = (ushort)(sVar325 + sVar120 + sVar342) >> 4;
  uVar131 = (ushort)(sVar331 + sVar127 + sVar337) >> 4;
  uVar138 = (ushort)(sVar338 + sVar134 + sVar344) >> 4;
  uVar145 = (ushort)(sVar345 + sVar141 + sVar351) >> 4;
  uVar152 = (ushort)(sVar352 + sVar148 + sVar280) >> 4;
  auVar243[1] = (uVar386 != 0) * (uVar386 < 0x100) * (char)uVar386 - (0xff < uVar386);
  auVar243[0] = (uVar382 != 0) * (uVar382 < 0x100) * (char)uVar382 - (0xff < uVar382);
  auVar243[2] = (uVar387 != 0) * (uVar387 < 0x100) * (char)uVar387 - (0xff < uVar387);
  auVar243[3] = (uVar388 != 0) * (uVar388 < 0x100) * (char)uVar388 - (0xff < uVar388);
  auVar243[4] = (uVar389 != 0) * (uVar389 < 0x100) * (char)uVar389 - (0xff < uVar389);
  auVar243[5] = (uVar390 != 0) * (uVar390 < 0x100) * (char)uVar390 - (0xff < uVar390);
  auVar243[6] = (uVar391 != 0) * (uVar391 < 0x100) * (char)uVar391 - (0xff < uVar391);
  auVar243[7] = (uVar392 != 0) * (uVar392 < 0x100) * (char)uVar392 - (0xff < uVar392);
  auVar243[8] = (uVar102 != 0) * (uVar102 < 0x100) * (char)uVar102 - (0xff < uVar102);
  auVar243[9] = (uVar110 != 0) * (uVar110 < 0x100) * (char)uVar110 - (0xff < uVar110);
  auVar243[10] = (uVar117 != 0) * (uVar117 < 0x100) * (char)uVar117 - (0xff < uVar117);
  auVar243[0xb] = (uVar124 != 0) * (uVar124 < 0x100) * (char)uVar124 - (0xff < uVar124);
  auVar243[0xc] = (uVar131 != 0) * (uVar131 < 0x100) * (char)uVar131 - (0xff < uVar131);
  auVar243[0xd] = (uVar138 != 0) * (uVar138 < 0x100) * (char)uVar138 - (0xff < uVar138);
  auVar243[0xe] = (uVar145 != 0) * (uVar145 < 0x100) * (char)uVar145 - (0xff < uVar145);
  auVar243[0xf] = (uVar152 != 0) * (uVar152 < 0x100) * (char)uVar152 - (0xff < uVar152);
  uVar303 = (ushort)(uVar381 * 6 + sVar232 + sVar270) >> 4;
  uVar313 = (ushort)(sVar323 + sVar246 + sVar272) >> 4;
  uVar320 = (ushort)(sVar335 + sVar249 + sVar273) >> 4;
  uVar326 = (ushort)(sVar349 + sVar252 + sVar274) >> 4;
  uVar332 = (ushort)(sVar276 + sVar255 + sVar275) >> 4;
  uVar339 = (ushort)(sVar278 + sVar258 + sVar277) >> 4;
  uVar346 = (ushort)(sVar279 + sVar261 + sVar230) >> 4;
  uVar354 = (ushort)(sVar353 + sVar264 + sVar310) >> 4;
  uVar382 = (ushort)(uVar439 * 7 + uVar430 + (sVar312 - local_268)) >> 4;
  uVar386 = (ushort)(sVar441 * 7 + sVar432 + (sVar318 - uStack_266)) >> 4;
  uVar387 = (ushort)(sVar442 * 7 + sVar433 + (sVar407 - uStack_264)) >> 4;
  uVar388 = (ushort)(sVar443 * 7 + sVar434 + (sVar410 - uStack_262)) >> 4;
  uVar389 = (ushort)(sVar444 * 7 + sVar435 + (sVar413 - uStack_260)) >> 4;
  uVar390 = (ushort)(sVar445 * 7 + sVar436 + (sVar416 - uStack_25e)) >> 4;
  uVar391 = (ushort)(sVar446 * 7 + sVar437 + (sVar419 - uStack_25c)) >> 4;
  uVar392 = (ushort)(uVar447 * 7 + uVar438 + (sVar397 - uStack_25a)) >> 4;
  uVar102 = (ushort)(uVar381 * 7 + uVar393 + (sVar270 - sVar192)) >> 4;
  uVar110 = (ushort)(sVar323 + uStack_206 + uVar404 + (sVar272 - sVar218)) >> 4;
  uVar117 = (ushort)(sVar335 + uStack_204 + (ushort)bVar248 + (sVar273 - sVar220)) >> 4;
  uVar124 = (ushort)(sVar349 + uStack_202 + (ushort)bVar250 + (sVar274 - sVar222)) >> 4;
  uVar131 = (ushort)(sVar276 + uStack_200 + (ushort)bVar251 + (sVar275 - sVar224)) >> 4;
  uVar138 = (ushort)(sVar278 + uStack_1fe + (ushort)bVar253 + (sVar277 - sVar226)) >> 4;
  uVar145 = (ushort)(sVar279 + uStack_1fc + (ushort)bVar254 + (sVar230 - sVar228)) >> 4;
  uVar152 = (ushort)(sVar353 + uStack_1fa + (ushort)bVar256 + (sVar310 - auVar214._14_2_)) >> 4;
  auVar216[1] = (uVar386 != 0) * (uVar386 < 0x100) * (char)uVar386 - (0xff < uVar386);
  auVar216[0] = (uVar382 != 0) * (uVar382 < 0x100) * (char)uVar382 - (0xff < uVar382);
  auVar216[2] = (uVar387 != 0) * (uVar387 < 0x100) * (char)uVar387 - (0xff < uVar387);
  auVar216[3] = (uVar388 != 0) * (uVar388 < 0x100) * (char)uVar388 - (0xff < uVar388);
  auVar216[4] = (uVar389 != 0) * (uVar389 < 0x100) * (char)uVar389 - (0xff < uVar389);
  auVar216[5] = (uVar390 != 0) * (uVar390 < 0x100) * (char)uVar390 - (0xff < uVar390);
  auVar216[6] = (uVar391 != 0) * (uVar391 < 0x100) * (char)uVar391 - (0xff < uVar391);
  auVar216[7] = (uVar392 != 0) * (uVar392 < 0x100) * (char)uVar392 - (0xff < uVar392);
  auVar216[8] = (uVar102 != 0) * (uVar102 < 0x100) * (char)uVar102 - (0xff < uVar102);
  auVar216[9] = (uVar110 != 0) * (uVar110 < 0x100) * (char)uVar110 - (0xff < uVar110);
  auVar216[10] = (uVar117 != 0) * (uVar117 < 0x100) * (char)uVar117 - (0xff < uVar117);
  auVar216[0xb] = (uVar124 != 0) * (uVar124 < 0x100) * (char)uVar124 - (0xff < uVar124);
  auVar216[0xc] = (uVar131 != 0) * (uVar131 < 0x100) * (char)uVar131 - (0xff < uVar131);
  auVar216[0xd] = (uVar138 != 0) * (uVar138 < 0x100) * (char)uVar138 - (0xff < uVar138);
  auVar216[0xe] = (uVar145 != 0) * (uVar145 < 0x100) * (char)uVar145 - (0xff < uVar145);
  auVar216[0xf] = (uVar152 != 0) * (uVar152 < 0x100) * (char)uVar152 - (0xff < uVar152);
  auVar103 = auVar216 & auVar294 | ~auVar294 & auVar307;
  *puVar94 = auVar103._0_8_;
  *puVar5 = auVar103._8_8_;
  auVar366[1] = (uVar368 != 0) * (uVar368 < 0x100) * (char)uVar368 - (0xff < uVar368);
  auVar366[0] = (uVar357 != 0) * (uVar357 < 0x100) * (char)uVar357 - (0xff < uVar357);
  auVar366[2] = (uVar370 != 0) * (uVar370 < 0x100) * (char)uVar370 - (0xff < uVar370);
  auVar366[3] = (uVar372 != 0) * (uVar372 < 0x100) * (char)uVar372 - (0xff < uVar372);
  auVar366[4] = (uVar374 != 0) * (uVar374 < 0x100) * (char)uVar374 - (0xff < uVar374);
  auVar366[5] = (uVar376 != 0) * (uVar376 < 0x100) * (char)uVar376 - (0xff < uVar376);
  auVar366[6] = (uVar378 != 0) * (uVar378 < 0x100) * (char)uVar378 - (0xff < uVar378);
  auVar366[7] = (uVar380 != 0) * (uVar380 < 0x100) * (char)uVar380 - (0xff < uVar380);
  auVar366[8] = (uVar303 != 0) * (uVar303 < 0x100) * (char)uVar303 - (0xff < uVar303);
  auVar366[9] = (uVar313 != 0) * (uVar313 < 0x100) * (char)uVar313 - (0xff < uVar313);
  auVar366[10] = (uVar320 != 0) * (uVar320 < 0x100) * (char)uVar320 - (0xff < uVar320);
  auVar366[0xb] = (uVar326 != 0) * (uVar326 < 0x100) * (char)uVar326 - (0xff < uVar326);
  auVar366[0xc] = (uVar332 != 0) * (uVar332 < 0x100) * (char)uVar332 - (0xff < uVar332);
  auVar366[0xd] = (uVar339 != 0) * (uVar339 < 0x100) * (char)uVar339 - (0xff < uVar339);
  auVar366[0xe] = (uVar346 != 0) * (uVar346 < 0x100) * (char)uVar346 - (0xff < uVar346);
  auVar366[0xf] = (uVar354 != 0) * (uVar354 < 0x100) * (char)uVar354 - (0xff < uVar354);
  auVar158 = auVar366 & auVar294 | ~auVar294 & auVar395;
  auVar103 = auVar243 & auVar294 | ~auVar294 & auVar431;
  *puVar93 = auVar158._0_8_;
  *(longlong *)(lVar95 + (longlong)param_1) = auVar158._8_8_;
  auVar158 = auVar267 & auVar294 | ~auVar294 & auVar383;
  *(undefined8 *)((longlong)param_1 - lVar95) = auVar103._0_8_;
  *puVar2 = auVar103._8_8_;
  *puVar97 = auVar158._0_8_;
  *puVar3 = auVar158._8_8_;
  uVar102 = (ushort)(uVar269 * 2 + local_268 + (sVar302 - uVar154)) >> 3;
  uVar110 = (ushort)(sVar193 + uStack_266 + (sVar311 - sVar165)) >> 3;
  uVar117 = (ushort)(sVar219 + uStack_264 + (sVar317 - sVar169)) >> 3;
  uVar124 = (ushort)(sVar221 + uStack_262 + (sVar324 - sVar173)) >> 3;
  uVar131 = (ushort)(sVar223 + uStack_260 + (sVar330 - sVar177)) >> 3;
  uVar138 = (ushort)(sVar225 + uStack_25e + (sVar336 - sVar181)) >> 3;
  uVar145 = (ushort)(sVar227 + uStack_25c + (sVar343 - sVar185)) >> 3;
  uVar392 = (ushort)(sVar229 + uStack_25a + (sVar350 - uVar189)) >> 3;
  uVar152 = (ushort)(uVar425 * 3 + uVar154 + ((sVar302 - uVar157) - local_268)) >> 3;
  uVar382 = (ushort)(sVar166 * 3 + sVar165 + ((sVar311 - uStack_226) - uStack_266)) >> 3;
  uVar386 = (ushort)(sVar170 * 3 + sVar169 + ((sVar317 - uStack_224) - uStack_264)) >> 3;
  uVar387 = (ushort)(sVar174 * 3 + sVar173 + ((sVar324 - uStack_222) - uStack_262)) >> 3;
  uVar388 = (ushort)(sVar178 * 3 + sVar177 + ((sVar330 - uStack_220) - uStack_260)) >> 3;
  uVar389 = (ushort)(sVar182 * 3 + sVar181 + ((sVar336 - uStack_21e) - uStack_25e)) >> 3;
  uVar390 = (ushort)(sVar186 * 3 + sVar185 + ((sVar343 - uStack_21c) - uStack_25c)) >> 3;
  uVar391 = (ushort)(uVar429 * 3 + uVar189 + ((sVar350 - uStack_21a) - uStack_25a)) >> 3;
  uVar303 = (ushort)(uVar425 * 2 + sVar192 + (sVar302 - uVar157)) >> 3;
  uVar313 = (ushort)(sVar166 * 2 + sVar218 + (sVar311 - uStack_226)) >> 3;
  uVar320 = (ushort)(sVar170 * 2 + sVar220 + (sVar317 - uStack_224)) >> 3;
  uVar326 = (ushort)(sVar174 * 2 + sVar222 + (sVar324 - uStack_222)) >> 3;
  uVar332 = (ushort)(sVar178 * 2 + sVar224 + (sVar330 - uStack_220)) >> 3;
  uVar339 = (ushort)(sVar182 * 2 + sVar226 + (sVar336 - uStack_21e)) >> 3;
  uVar346 = (ushort)(sVar186 * 2 + sVar228 + (sVar343 - uStack_21c)) >> 3;
  uVar354 = (ushort)(uVar429 * 2 + auVar214._14_2_ + (sVar350 - uStack_21a)) >> 3;
  auVar268[1] = (uVar313 != 0) * (uVar313 < 0x100) * (char)uVar313 - (0xff < uVar313);
  auVar268[0] = (uVar303 != 0) * (uVar303 < 0x100) * (char)uVar303 - (0xff < uVar303);
  auVar268[2] = (uVar320 != 0) * (uVar320 < 0x100) * (char)uVar320 - (0xff < uVar320);
  auVar268[3] = (uVar326 != 0) * (uVar326 < 0x100) * (char)uVar326 - (0xff < uVar326);
  auVar268[4] = (uVar332 != 0) * (uVar332 < 0x100) * (char)uVar332 - (0xff < uVar332);
  auVar268[5] = (uVar339 != 0) * (uVar339 < 0x100) * (char)uVar339 - (0xff < uVar339);
  auVar268[6] = (uVar346 != 0) * (uVar346 < 0x100) * (char)uVar346 - (0xff < uVar346);
  auVar268[7] = (uVar354 != 0) * (uVar354 < 0x100) * (char)uVar354 - (0xff < uVar354);
  auVar268[8] = (uVar102 != 0) * (uVar102 < 0x100) * (char)uVar102 - (0xff < uVar102);
  auVar268[9] = (uVar110 != 0) * (uVar110 < 0x100) * (char)uVar110 - (0xff < uVar110);
  auVar268[10] = (uVar117 != 0) * (uVar117 < 0x100) * (char)uVar117 - (0xff < uVar117);
  auVar268[0xb] = (uVar124 != 0) * (uVar124 < 0x100) * (char)uVar124 - (0xff < uVar124);
  auVar268[0xc] = (uVar131 != 0) * (uVar131 < 0x100) * (char)uVar131 - (0xff < uVar131);
  auVar268[0xd] = (uVar138 != 0) * (uVar138 < 0x100) * (char)uVar138 - (0xff < uVar138);
  auVar268[0xe] = (uVar145 != 0) * (uVar145 < 0x100) * (char)uVar145 - (0xff < uVar145);
  auVar268[0xf] = (uVar392 != 0) * (uVar392 < 0x100) * (char)uVar392 - (0xff < uVar392);
  uVar157 = (ushort)(uVar269 * 3 + uVar157 + ((sVar302 - uVar154) - sVar192)) >> 3;
  uVar102 = (ushort)(sVar193 + uStack_1b6 + uStack_226 + ((sVar311 - sVar165) - sVar218)) >> 3;
  uVar110 = (ushort)(sVar219 + uStack_1b4 + uStack_224 + ((sVar317 - sVar169) - sVar220)) >> 3;
  uVar117 = (ushort)(sVar221 + uStack_1b2 + uStack_222 + ((sVar324 - sVar173) - sVar222)) >> 3;
  uVar124 = (ushort)(sVar223 + uStack_1b0 + uStack_220 + ((sVar330 - sVar177) - sVar224)) >> 3;
  uVar131 = (ushort)(sVar225 + uStack_1ae + uStack_21e + ((sVar336 - sVar181) - sVar226)) >> 3;
  uVar138 = (ushort)(sVar227 + uStack_1ac + uStack_21c + ((sVar343 - sVar185) - sVar228)) >> 3;
  uVar145 = (ushort)(sVar229 + uStack_1aa + uStack_21a + ((sVar350 - uVar189) - auVar214._14_2_)) >>
            3;
  auVar217[1] = (uVar382 != 0) * (uVar382 < 0x100) * (char)uVar382 - (0xff < uVar382);
  auVar217[0] = (uVar152 != 0) * (uVar152 < 0x100) * (char)uVar152 - (0xff < uVar152);
  auVar217[2] = (uVar386 != 0) * (uVar386 < 0x100) * (char)uVar386 - (0xff < uVar386);
  auVar217[3] = (uVar387 != 0) * (uVar387 < 0x100) * (char)uVar387 - (0xff < uVar387);
  auVar217[4] = (uVar388 != 0) * (uVar388 < 0x100) * (char)uVar388 - (0xff < uVar388);
  auVar217[5] = (uVar389 != 0) * (uVar389 < 0x100) * (char)uVar389 - (0xff < uVar389);
  auVar217[6] = (uVar390 != 0) * (uVar390 < 0x100) * (char)uVar390 - (0xff < uVar390);
  auVar217[7] = (uVar391 != 0) * (uVar391 < 0x100) * (char)uVar391 - (0xff < uVar391);
  auVar217[8] = (uVar157 != 0) * (uVar157 < 0x100) * (char)uVar157 - (0xff < uVar157);
  auVar217[9] = (uVar102 != 0) * (uVar102 < 0x100) * (char)uVar102 - (0xff < uVar102);
  auVar217[10] = (uVar110 != 0) * (uVar110 < 0x100) * (char)uVar110 - (0xff < uVar110);
  auVar217[0xb] = (uVar117 != 0) * (uVar117 < 0x100) * (char)uVar117 - (0xff < uVar117);
  auVar217[0xc] = (uVar124 != 0) * (uVar124 < 0x100) * (char)uVar124 - (0xff < uVar124);
  auVar217[0xd] = (uVar131 != 0) * (uVar131 < 0x100) * (char)uVar131 - (0xff < uVar131);
  auVar217[0xe] = (uVar138 != 0) * (uVar138 < 0x100) * (char)uVar138 - (0xff < uVar138);
  auVar217[0xf] = (uVar145 != 0) * (uVar145 < 0x100) * (char)uVar145 - (0xff < uVar145);
  auVar103 = ~auVar294 & (auVar217 & auVar290 | ~auVar290 & auVar394) | auVar385 & auVar294;
  *puVar96 = auVar103._0_8_;
  *puVar4 = auVar103._8_8_;
  auVar103 = psubsw(ZEXT816(0),~auVar292 & auVar426);
  auVar103 = packsswb(~auVar292 & auVar426,auVar103);
  auVar103 = paddsb(auVar103,auVar238);
  auVar238[1] = (uVar168 != 0) * (uVar168 < 0x100) * (char)uVar168 - (0xff < uVar168);
  auVar238[0] = (uVar156 != 0) * (uVar156 < 0x100) * (char)uVar156 - (0xff < uVar156);
  auVar238[2] = (uVar172 != 0) * (uVar172 < 0x100) * (char)uVar172 - (0xff < uVar172);
  auVar238[3] = (uVar176 != 0) * (uVar176 < 0x100) * (char)uVar176 - (0xff < uVar176);
  auVar238[4] = (uVar180 != 0) * (uVar180 < 0x100) * (char)uVar180 - (0xff < uVar180);
  auVar238[5] = (uVar184 != 0) * (uVar184 < 0x100) * (char)uVar184 - (0xff < uVar184);
  auVar238[6] = (uVar188 != 0) * (uVar188 < 0x100) * (char)uVar188 - (0xff < uVar188);
  auVar238[7] = (uVar191 != 0) * (uVar191 < 0x100) * (char)uVar191 - (0xff < uVar191);
  auVar238[8] = (uVar101 != 0) * (uVar101 < 0x100) * (char)uVar101 - (0xff < uVar101);
  auVar238[9] = (uVar109 != 0) * (uVar109 < 0x100) * (char)uVar109 - (0xff < uVar109);
  auVar238[10] = (uVar116 != 0) * (uVar116 < 0x100) * (char)uVar116 - (0xff < uVar116);
  auVar238[0xb] = (uVar123 != 0) * (uVar123 < 0x100) * (char)uVar123 - (0xff < uVar123);
  auVar238[0xc] = (uVar130 != 0) * (uVar130 < 0x100) * (char)uVar130 - (0xff < uVar130);
  auVar238[0xd] = (uVar137 != 0) * (uVar137 < 0x100) * (char)uVar137 - (0xff < uVar137);
  auVar238[0xe] = (uVar144 != 0) * (uVar144 < 0x100) * (char)uVar144 - (0xff < uVar144);
  auVar238[0xf] = (uVar151 != 0) * (uVar151 < 0x100) * (char)uVar151 - (0xff < uVar151);
  auVar103 = ~auVar294 & (~auVar290 & (auVar103 ^ _DAT_180b28990) | auVar268 & auVar290) |
             auVar238 & auVar294;
  auVar292[1] = (uVar367 != 0) * (uVar367 < 0x100) * (char)uVar367 - (0xff < uVar367);
  auVar292[0] = (uVar356 != 0) * (uVar356 < 0x100) * (char)uVar356 - (0xff < uVar356);
  auVar292[2] = (uVar369 != 0) * (uVar369 < 0x100) * (char)uVar369 - (0xff < uVar369);
  auVar292[3] = (uVar371 != 0) * (uVar371 < 0x100) * (char)uVar371 - (0xff < uVar371);
  auVar292[4] = (uVar373 != 0) * (uVar373 < 0x100) * (char)uVar373 - (0xff < uVar373);
  auVar292[5] = (uVar375 != 0) * (uVar375 < 0x100) * (char)uVar375 - (0xff < uVar375);
  auVar292[6] = (uVar377 != 0) * (uVar377 < 0x100) * (char)uVar377 - (0xff < uVar377);
  auVar292[7] = (uVar379 != 0) * (uVar379 < 0x100) * (char)uVar379 - (0xff < uVar379);
  auVar292[8] = (uVar100 != 0) * (uVar100 < 0x100) * (char)uVar100 - (0xff < uVar100);
  auVar292[9] = (uVar108 != 0) * (uVar108 < 0x100) * (char)uVar108 - (0xff < uVar108);
  auVar292[10] = (uVar115 != 0) * (uVar115 < 0x100) * (char)uVar115 - (0xff < uVar115);
  auVar292[0xb] = (uVar122 != 0) * (uVar122 < 0x100) * (char)uVar122 - (0xff < uVar122);
  auVar292[0xc] = (uVar129 != 0) * (uVar129 < 0x100) * (char)uVar129 - (0xff < uVar129);
  auVar292[0xd] = (uVar136 != 0) * (uVar136 < 0x100) * (char)uVar136 - (0xff < uVar136);
  auVar292[0xe] = (uVar143 != 0) * (uVar143 < 0x100) * (char)uVar143 - (0xff < uVar143);
  auVar292[0xf] = (uVar150 != 0) * (uVar150 < 0x100) * (char)uVar150 - (0xff < uVar150);
  *puVar91 = auVar103._0_8_;
  *puVar1 = auVar103._8_8_;
  auVar304[1] = (uVar167 != 0) * (uVar167 < 0x100) * (char)uVar167 - (0xff < uVar167);
  auVar304[0] = (uVar155 != 0) * (uVar155 < 0x100) * (char)uVar155 - (0xff < uVar155);
  auVar304[2] = (uVar171 != 0) * (uVar171 < 0x100) * (char)uVar171 - (0xff < uVar171);
  auVar304[3] = (uVar175 != 0) * (uVar175 < 0x100) * (char)uVar175 - (0xff < uVar175);
  auVar304[4] = (uVar179 != 0) * (uVar179 < 0x100) * (char)uVar179 - (0xff < uVar179);
  auVar304[5] = (uVar183 != 0) * (uVar183 < 0x100) * (char)uVar183 - (0xff < uVar183);
  auVar304[6] = (uVar187 != 0) * (uVar187 < 0x100) * (char)uVar187 - (0xff < uVar187);
  auVar304[7] = (uVar190 != 0) * (uVar190 < 0x100) * (char)uVar190 - (0xff < uVar190);
  auVar304[8] = (uVar99 != 0) * (uVar99 < 0x100) * (char)uVar99 - (0xff < uVar99);
  auVar304[9] = (uVar107 != 0) * (uVar107 < 0x100) * (char)uVar107 - (0xff < uVar107);
  auVar304[10] = (uVar114 != 0) * (uVar114 < 0x100) * (char)uVar114 - (0xff < uVar114);
  auVar304[0xb] = (uVar121 != 0) * (uVar121 < 0x100) * (char)uVar121 - (0xff < uVar121);
  auVar304[0xc] = (uVar128 != 0) * (uVar128 < 0x100) * (char)uVar128 - (0xff < uVar128);
  auVar304[0xd] = (uVar135 != 0) * (uVar135 < 0x100) * (char)uVar135 - (0xff < uVar135);
  auVar304[0xe] = (uVar142 != 0) * (uVar142 < 0x100) * (char)uVar142 - (0xff < uVar142);
  auVar304[0xf] = (uVar149 != 0) * (uVar149 < 0x100) * (char)uVar149 - (0xff < uVar149);
  auVar103 = ~auVar294 & (auVar292 & auVar290 | ~auVar290 & auVar202) | auVar304 & auVar294;
  *puVar92 = auVar103._0_8_;
  *param_1 = auVar103._8_8_;
  return;
}




/* FUN_18079aa00 @ 0x18079aa00 */

void FUN_18079aa00(void)

{
  int in_stack_00000030;
  
  if (in_stack_00000030 == 1) {
    FUN_180799f90();
    return;
  }
  FUN_180798ce0();
  return;
}




/* FUN_18079aa30 @ 0x18079aa30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18079aa30(undefined1 (*param_1) [16],int param_2,undefined1 *param_3,undefined1 *param_4,
                  undefined1 *param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 (*pauVar41) [16];
  longlong lVar42;
  undefined1 (*pauVar43) [16];
  undefined1 (*pauVar44) [16];
  longlong lVar45;
  undefined1 (*pauVar46) [16];
  undefined1 (*pauVar47) [16];
  longlong lVar48;
  undefined1 (*pauVar49) [16];
  undefined1 (*pauVar50) [16];
  undefined1 (*pauVar51) [16];
  undefined1 (*pauVar52) [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  undefined1 auVar58 [32];
  undefined1 auVar59 [32];
  undefined1 auVar60 [16];
  undefined1 auVar61 [32];
  undefined1 auVar62 [32];
  undefined1 auVar63 [32];
  undefined1 auVar64 [16];
  undefined1 auVar65 [32];
  undefined1 auVar66 [32];
  undefined1 auVar67 [32];
  undefined1 auVar68 [32];
  undefined1 auVar69 [16];
  undefined1 auVar70 [32];
  undefined1 auVar71 [32];
  undefined1 auVar72 [32];
  undefined1 auVar73 [32];
  
  auVar1 = *param_1;
  pauVar49 = (undefined1 (*) [16])((longlong)param_1 - (longlong)param_2);
  lVar48 = (longlong)(param_2 * 5);
  pauVar50 = (undefined1 (*) [16])(*param_1 + param_2);
  pauVar52 = (undefined1 (*) [16])((longlong)param_1 - lVar48);
  lVar45 = (longlong)(param_2 * 4);
  auVar2 = *pauVar49;
  auVar3 = *pauVar50;
  auVar37 = *pauVar52;
  lVar42 = (longlong)(param_2 * 3);
  pauVar43 = (undefined1 (*) [16])((longlong)param_1 - lVar45);
  pauVar44 = (undefined1 (*) [16])((longlong)param_1 - lVar42);
  pauVar51 = (undefined1 (*) [16])((longlong)param_1 - (longlong)(param_2 * 2));
  auVar38 = *pauVar43;
  auVar39 = *pauVar44;
  auVar14 = *pauVar44;
  pauVar41 = (undefined1 (*) [16])(*param_1 + param_2 * 2);
  auVar4 = *(undefined1 (*) [16])(*param_1 + lVar42);
  auVar5 = *pauVar51;
  auVar40 = *(undefined1 (*) [16])(*param_1 + lVar45);
  auVar36 = *(undefined1 (*) [16])(*param_1 + lVar45);
  auVar6 = *pauVar41;
  auVar60 = vpsubusb_avx(auVar5,auVar2);
  auVar54 = vpsubusb_avx(auVar2,auVar5);
  auVar60 = vpor_avx(auVar60,auVar54);
  auVar54 = vpsubusb_avx(auVar2,auVar1);
  auVar12 = vpsubusb_avx(auVar1,auVar2);
  auVar53 = vpor_avx(auVar54,auVar12);
  auVar54 = vpsubusb_avx(auVar1,auVar3);
  auVar12 = vpsubusb_avx(auVar3,auVar1);
  auVar54 = vpor_avx(auVar54,auVar12);
  auVar10 = vpmaxub_avx(auVar60,auVar54);
  auVar12 = vpcmpeqb_avx(auVar60,auVar60);
  uVar7 = *param_5;
  auVar60[1] = uVar7;
  auVar60[0] = uVar7;
  auVar60[2] = uVar7;
  auVar60[3] = uVar7;
  auVar60[4] = uVar7;
  auVar60[5] = uVar7;
  auVar60[6] = uVar7;
  auVar60[7] = uVar7;
  auVar60[8] = uVar7;
  auVar60[9] = uVar7;
  auVar60[10] = uVar7;
  auVar60[0xb] = uVar7;
  auVar60[0xc] = uVar7;
  auVar60[0xd] = uVar7;
  auVar60[0xe] = uVar7;
  auVar60[0xf] = uVar7;
  auVar60 = vpsubusb_avx(auVar10,auVar60);
  auVar9 = vpcmpeqb_avx(auVar60,ZEXT816(0) << 0x20);
  auVar54 = vpsubusb_avx(auVar6,auVar4);
  auVar60 = vpsubusb_avx(auVar3,auVar6);
  auVar13 = vpsubusb_avx(auVar6,auVar3);
  auVar60 = vpor_avx(auVar60,auVar13);
  auVar13 = vpsubusb_avx(auVar4,auVar6);
  auVar54 = vpor_avx(auVar54,auVar13);
  auVar54 = vpmaxub_avx(auVar60,auVar54);
  auVar60 = vpsubusb_avx(auVar14,auVar5);
  auVar13 = vpsubusb_avx(auVar5,auVar14);
  auVar64 = vpsubusb_avx(*pauVar43,auVar14);
  auVar14 = vpsubusb_avx(auVar14,*pauVar43);
  auVar60 = vpor_avx(auVar60,auVar13);
  auVar13 = vpor_avx(auVar64,auVar14);
  uVar7 = *param_3;
  auVar13 = vpmaxub_avx(auVar60,auVar13);
  auVar60 = vpsubusb_avx(auVar3,auVar5);
  auVar64 = vpsubusb_avx(auVar5,auVar3);
  auVar60 = vpor_avx(auVar64,auVar60);
  auVar60 = vpand_avx(auVar60,_DAT_180a2d160);
  auVar64 = vpsrlw_avx(auVar60,1);
  uVar8 = *param_4;
  auVar60 = vpaddusb_avx(auVar53,auVar53);
  auVar60 = vpaddusb_avx(auVar64,auVar60);
  auVar53[1] = uVar7;
  auVar53[0] = uVar7;
  auVar53[2] = uVar7;
  auVar53[3] = uVar7;
  auVar53[4] = uVar7;
  auVar53[5] = uVar7;
  auVar53[6] = uVar7;
  auVar53[7] = uVar7;
  auVar53[8] = uVar7;
  auVar53[9] = uVar7;
  auVar53[10] = uVar7;
  auVar53[0xb] = uVar7;
  auVar53[0xc] = uVar7;
  auVar53[0xd] = uVar7;
  auVar53[0xe] = uVar7;
  auVar53[0xf] = uVar7;
  auVar60 = vpsubusb_avx(auVar60,auVar53);
  auVar60 = vpcmpeqb_avx(auVar60,ZEXT816(0) << 0x20);
  auVar60 = vpmaxub_avx(auVar10,auVar60 ^ auVar12);
  auVar60 = vpmaxub_avx(auVar13,auVar60);
  auVar60 = vpmaxub_avx(auVar54,auVar60);
  auVar54[1] = uVar8;
  auVar54[0] = uVar8;
  auVar54[2] = uVar8;
  auVar54[3] = uVar8;
  auVar54[4] = uVar8;
  auVar54[5] = uVar8;
  auVar54[6] = uVar8;
  auVar54[7] = uVar8;
  auVar54[8] = uVar8;
  auVar54[9] = uVar8;
  auVar54[10] = uVar8;
  auVar54[0xb] = uVar8;
  auVar54[0xc] = uVar8;
  auVar54[0xd] = uVar8;
  auVar54[0xe] = uVar8;
  auVar54[0xf] = uVar8;
  auVar60 = vpsubusb_avx(auVar60,auVar54);
  auVar13 = vpcmpeqb_avx(auVar60,ZEXT816(0) << 0x20);
  auVar17 = _DAT_180b28990 ^ auVar2;
  auVar18 = _DAT_180b28990 ^ auVar1;
  auVar54 = vpsubsb_avx(auVar18,auVar17);
  auVar5 = _DAT_180b28990 ^ auVar5;
  auVar3 = _DAT_180b28990 ^ auVar3;
  auVar60 = vpsubsb_avx(auVar5,auVar3);
  auVar60 = vpand_avx(auVar60,auVar9 ^ auVar12);
  auVar60 = vpaddsb_avx(auVar60,auVar54);
  auVar60 = vpaddsb_avx(auVar60,auVar54);
  auVar60 = vpaddsb_avx(auVar60,auVar54);
  auVar54 = vpand_avx(auVar60,auVar13);
  auVar60 = vpaddsb_avx(auVar54,_DAT_180a2d120);
  auVar53 = vpaddsb_avx(auVar54,_DAT_180a2d110);
  auVar64 = vpsrlw_avx(auVar60,3);
  auVar69 = ZEXT816(0) << 0x20;
  auVar54 = vpcmpgtb_avx(auVar69,auVar60);
  auVar60 = vpand_avx(auVar64,_DAT_180a2d130);
  auVar54 = vpand_avx(auVar54,_DAT_180a2d150);
  auVar11 = vpor_avx(auVar54,auVar60);
  auVar60 = vpaddsb_avx(auVar11,_DAT_180a2d100);
  auVar54 = vpcmpgtb_avx(auVar69,auVar60);
  auVar54 = vpand_avx(auVar54,_DAT_180b28990);
  auVar60 = vpsrlw_avx(auVar60,1);
  auVar60 = vpand_avx(auVar60,_DAT_180a2d140);
  auVar60 = vpor_avx(auVar54,auVar60);
  auVar14 = vpandn_avx(auVar9 ^ auVar12,auVar60);
  auVar60 = vpsubusb_avx(*pauVar43,auVar2);
  auVar54 = vpsubusb_avx(auVar2,*pauVar43);
  auVar60 = vpor_avx(auVar60,auVar54);
  auVar54 = vpsubusb_avx(auVar1,auVar4);
  auVar12 = vpsubusb_avx(auVar4,auVar1);
  auVar54 = vpor_avx(auVar54,auVar12);
  auVar60 = vpmaxub_avx(auVar60,auVar54);
  auVar54 = vpsubusb_avx(*pauVar44,auVar2);
  auVar12 = vpsubusb_avx(auVar2,*pauVar44);
  auVar9 = vpsubusb_avx(auVar1,auVar6);
  auVar54 = vpor_avx(auVar54,auVar12);
  auVar12 = vpsubusb_avx(auVar6,auVar1);
  auVar12 = vpor_avx(auVar9,auVar12);
  auVar54 = vpmaxub_avx(auVar54,auVar12);
  auVar54 = vpmaxub_avx(auVar54,auVar10);
  auVar60 = vpmaxub_avx(auVar60,auVar54);
  auVar60 = vpsubusb_avx(auVar60,_DAT_180a2d100);
  auVar60 = vpcmpeqb_avx(auVar60,auVar69);
  auVar64 = vpand_avx(auVar60,auVar13);
  auVar60 = *(undefined1 (*) [16])(*param_1 + lVar48);
  auVar73._16_16_ = auVar60;
  auVar73._0_16_ = auVar60;
  pauVar47 = (undefined1 (*) [16])((longlong)param_1 - (longlong)(param_2 * 6));
  auVar54 = *pauVar47;
  auVar72._16_16_ = auVar54;
  auVar72._0_16_ = auVar54;
  auVar12 = *(undefined1 (*) [16])(*param_1 + param_2 * 6);
  auVar71._16_16_ = auVar12;
  auVar71._0_16_ = auVar12;
  pauVar46 = (undefined1 (*) [16])((longlong)param_1 - (longlong)(param_2 * 7));
  auVar9 = *pauVar46;
  auVar68._16_16_ = auVar9;
  auVar68._0_16_ = auVar9;
  auVar13 = *(undefined1 (*) [16])(*param_1 + param_2 * 7);
  auVar70._16_16_ = auVar13;
  auVar70._0_16_ = auVar13;
  auVar69 = vpsubusb_avx(auVar1,auVar13);
  auVar10 = *(undefined1 (*) [16])((longlong)param_1 - (longlong)(param_2 * 8));
  auVar67._16_16_ = auVar10;
  auVar67._0_16_ = auVar10;
  auVar15 = vpsubusb_avx(auVar2,auVar10);
  auVar10 = vpsubusb_avx(auVar10,auVar2);
  auVar10 = vpor_avx(auVar15,auVar10);
  auVar13 = vpsubusb_avx(auVar13,auVar1);
  auVar13 = vpor_avx(auVar69,auVar13);
  auVar13 = vpmaxub_avx(auVar10,auVar13);
  auVar10 = vpsubusb_avx(auVar9,auVar2);
  auVar69 = vpsubusb_avx(auVar1,auVar12);
  auVar15 = vpsubusb_avx(auVar12,auVar1);
  auVar16 = vpsubusb_avx(auVar2,auVar9);
  auVar10 = vpor_avx(auVar16,auVar10);
  auVar69 = vpor_avx(auVar69,auVar15);
  auVar15 = vpsubusb_avx(*pauVar52,auVar2);
  auVar10 = vpmaxub_avx(auVar10,auVar69);
  auVar69 = vpsubusb_avx(auVar2,*pauVar52);
  auVar69 = vpor_avx(auVar15,auVar69);
  auVar15 = vpsubusb_avx(auVar1,auVar36);
  auVar16 = vpsubusb_avx(auVar36,auVar1);
  auVar15 = vpor_avx(auVar15,auVar16);
  auVar69 = vpmaxub_avx(auVar69,auVar15);
  auVar15 = vpsubusb_avx(auVar54,auVar2);
  auVar2 = vpsubusb_avx(auVar2,auVar54);
  auVar2 = vpor_avx(auVar2,auVar15);
  auVar15 = vpsubusb_avx(auVar1,auVar60);
  auVar1 = vpsubusb_avx(auVar60,auVar1);
  auVar1 = vpor_avx(auVar15,auVar1);
  auVar1 = vpmaxub_avx(auVar2,auVar1);
  auVar1 = vpmaxub_avx(auVar69,auVar1);
  auVar1 = vpmaxub_avx(auVar10,auVar1);
  auVar1 = vpmaxub_avx(auVar13,auVar1);
  auVar1 = vpsubusb_avx(auVar1,_DAT_180a2d100);
  auVar1 = vpcmpeqb_avx(auVar1,ZEXT816(0) << 0x20);
  auVar2 = vpand_avx(auVar1,auVar64);
  auVar61._16_16_ = *pauVar52;
  auVar61._0_16_ = *pauVar52;
  auVar67 = vpshufb_avx2(auVar67,_DAT_180a2d180);
  auVar68 = vpshufb_avx2(auVar68,_DAT_180a2d180);
  auVar72 = vpshufb_avx2(auVar72,_DAT_180a2d180);
  auVar63._16_16_ = *pauVar43;
  auVar63._0_16_ = *pauVar43;
  auVar19 = vpshufb_avx2(auVar63,_DAT_180a2d180);
  auVar66._16_16_ = *pauVar44;
  auVar66._0_16_ = *pauVar44;
  auVar20 = vpshufb_avx2(auVar66,_DAT_180a2d180);
  auVar65._16_16_ = *pauVar51;
  auVar65._0_16_ = *pauVar51;
  auVar21 = vpshufb_avx2(auVar65,_DAT_180a2d180);
  auVar55._16_16_ = *pauVar49;
  auVar55._0_16_ = *pauVar49;
  auVar22 = vpshufb_avx2(auVar55,_DAT_180a2d180);
  auVar56._16_16_ = *param_1;
  auVar56._0_16_ = *param_1;
  auVar23 = vpshufb_avx2(auVar56,_DAT_180a2d180);
  auVar57._16_16_ = *pauVar50;
  auVar57._0_16_ = *pauVar50;
  auVar57 = vpshufb_avx2(auVar57,_DAT_180a2d180);
  auVar58._16_16_ = *pauVar41;
  auVar58._0_16_ = *pauVar41;
  auVar58 = vpshufb_avx2(auVar58,_DAT_180a2d180);
  auVar61 = vpshufb_avx2(auVar61,_DAT_180a2d180);
  auVar1 = *(undefined1 (*) [16])(*param_1 + lVar42);
  auVar62._16_16_ = auVar1;
  auVar62._0_16_ = auVar1;
  auVar62 = vpshufb_avx2(auVar62,_DAT_180a2d180);
  auVar70 = vpshufb_avx2(auVar70,_DAT_180a2d180);
  auVar1 = *(undefined1 (*) [16])(*param_1 + lVar45);
  auVar59._16_16_ = auVar1;
  auVar59._0_16_ = auVar1;
  auVar59 = vpshufb_avx2(auVar59,_DAT_180a2d180);
  auVar73 = vpshufb_avx2(auVar73,_DAT_180a2d180);
  auVar71 = vpshufb_avx2(auVar71,_DAT_180a2d180);
  auVar63 = vpaddw_avx2(auVar59,auVar62);
  auVar66 = vpaddw_avx2(auVar21,auVar20);
  auVar66 = vpaddw_avx2(auVar66,auVar22);
  auVar65 = vpaddw_avx2(auVar58,auVar57);
  auVar65 = vpaddw_avx2(auVar65,auVar23);
  auVar55 = vpaddw_avx2(auVar19,auVar61);
  auVar56 = vpaddw_avx2(auVar68,auVar72);
  auVar55 = vpaddw_avx2(auVar56,auVar55);
  auVar55 = vpaddw_avx2(auVar55,auVar66);
  auVar56 = vpaddw_avx2(auVar71,auVar73);
  auVar63 = vpaddw_avx2(auVar56,auVar63);
  auVar63 = vpaddw_avx2(auVar63,auVar65);
  auVar66 = vpaddw_avx2(auVar65,auVar66);
  auVar63 = vpaddw_avx2(auVar63,auVar55);
  auVar65 = vpaddw_avx2(auVar63,_DAT_180a2d080);
  auVar63 = vpaddw_avx2(auVar67,auVar22);
  auVar66 = vpaddw_avx2(auVar66,_DAT_180a2d1a0);
  auVar63 = vpaddw_avx2(auVar63,auVar65);
  auVar63 = vpsrlw_avx2(auVar63,4);
  auVar63 = vpackuswb_avx2(auVar63,auVar63);
  auVar26 = vpermq_avx2(auVar63,0xa8);
  auVar63 = vpaddw_avx2(auVar70,auVar23);
  auVar63 = vpaddw_avx2(auVar63,auVar65);
  auVar63 = vpsrlw_avx2(auVar63,4);
  auVar63 = vpackuswb_avx2(auVar63,auVar63);
  auVar27 = vpermq_avx2(auVar63,0xa8);
  auVar63 = vpaddw_avx2(auVar22,auVar19);
  auVar63 = vpaddw_avx2(auVar63,auVar66);
  auVar63 = vpsrlw_avx2(auVar63,3);
  auVar63 = vpackuswb_avx2(auVar63,auVar63);
  auVar28 = vpermq_avx2(auVar63,0xa8);
  auVar63 = vpaddw_avx2(auVar62,auVar23);
  auVar63 = vpaddw_avx2(auVar63,auVar66);
  auVar63 = vpsrlw_avx2(auVar63,3);
  auVar63 = vpackuswb_avx2(auVar63,auVar63);
  auVar29 = vpermq_avx2(auVar63,0xa8);
  auVar63 = vpaddw_avx2(auVar67,auVar67);
  auVar55 = vpaddw_avx2(auVar70,auVar70);
  auVar22 = vpsubw_avx2(auVar65,auVar68);
  auVar23 = vpsubw_avx2(auVar65,auVar71);
  auVar65 = vpaddw_avx2(auVar63,auVar21);
  auVar56 = vpaddw_avx2(auVar63,auVar67);
  auVar63 = vpaddw_avx2(auVar65,auVar23);
  auVar63 = vpsrlw_avx2(auVar63,4);
  auVar63 = vpackuswb_avx2(auVar63,auVar63);
  auVar30 = vpermq_avx2(auVar63,0xa8);
  auVar63 = vpaddw_avx2(auVar55,auVar57);
  auVar65 = vpaddw_avx2(auVar55,auVar70);
  auVar63 = vpaddw_avx2(auVar63,auVar22);
  auVar22 = vpsubw_avx2(auVar22,auVar72);
  auVar63 = vpsrlw_avx2(auVar63,4);
  auVar63 = vpackuswb_avx2(auVar63,auVar63);
  auVar31 = vpermq_avx2(auVar63,0xa8);
  auVar23 = vpsubw_avx2(auVar23,auVar73);
  auVar24 = vpsubw_avx2(auVar66,auVar20);
  auVar55 = vpaddw_avx2(auVar19,auVar19);
  auVar63 = vpaddw_avx2(auVar55,auVar21);
  auVar25 = vpsubw_avx2(auVar66,auVar58);
  auVar63 = vpaddw_avx2(auVar63,auVar25);
  auVar63 = vpsrlw_avx2(auVar63,3);
  auVar63 = vpackuswb_avx2(auVar63,auVar63);
  auVar32 = vpermq_avx2(auVar63,0xa8);
  auVar66 = vpaddw_avx2(auVar62,auVar62);
  auVar63 = vpaddw_avx2(auVar66,auVar57);
  auVar63 = vpaddw_avx2(auVar63,auVar24);
  auVar63 = vpsrlw_avx2(auVar63,3);
  auVar63 = vpackuswb_avx2(auVar63,auVar63);
  auVar33 = vpermq_avx2(auVar63,0xa8);
  auVar63 = vpaddw_avx2(auVar56,auVar20);
  auVar63 = vpaddw_avx2(auVar63,auVar23);
  auVar63 = vpsrlw_avx2(auVar63,4);
  auVar63 = vpackuswb_avx2(auVar63,auVar63);
  auVar34 = vpermq_avx2(auVar63,0xa8);
  auVar63 = vpaddw_avx2(auVar65,auVar58);
  auVar63 = vpaddw_avx2(auVar63,auVar22);
  auVar63 = vpsrlw_avx2(auVar63,4);
  auVar63 = vpackuswb_avx2(auVar63,auVar63);
  auVar25 = vpsubw_avx2(auVar25,auVar57);
  auVar65 = vpaddw_avx2(auVar65,auVar70);
  auVar22 = vpsubw_avx2(auVar22,auVar61);
  auVar35 = vpermq_avx2(auVar63,0xa8);
  auVar63 = vpaddw_avx2(auVar55,auVar19);
  auVar63 = vpaddw_avx2(auVar63,auVar20);
  auVar63 = vpaddw_avx2(auVar63,auVar25);
  auVar63 = vpsrlw_avx2(auVar63,3);
  auVar55 = vpsubw_avx2(auVar24,auVar21);
  auVar63 = vpackuswb_avx2(auVar63,auVar63);
  auVar24 = vpermq_avx2(auVar63,0xa8);
  auVar63 = vpaddw_avx2(auVar66,auVar62);
  auVar63 = vpaddw_avx2(auVar63,auVar58);
  auVar63 = vpaddw_avx2(auVar63,auVar55);
  auVar63 = vpsrlw_avx2(auVar63,3);
  auVar63 = vpackuswb_avx2(auVar63,auVar63);
  auVar66 = vpaddw_avx2(auVar56,auVar67);
  auVar55 = vpsubw_avx2(auVar23,auVar59);
  auVar23 = vpermq_avx2(auVar63,0xa8);
  auVar63 = vpaddw_avx2(auVar66,auVar19);
  auVar66 = vpaddw_avx2(auVar66,auVar67);
  auVar63 = vpaddw_avx2(auVar63,auVar55);
  auVar55 = vpsubw_avx2(auVar55,auVar62);
  auVar63 = vpsrlw_avx2(auVar63,4);
  auVar63 = vpackuswb_avx2(auVar63,auVar63);
  auVar25 = vpermq_avx2(auVar63,0xa8);
  auVar63 = vpaddw_avx2(auVar65,auVar62);
  auVar65 = vpaddw_avx2(auVar65,auVar70);
  auVar63 = vpaddw_avx2(auVar63,auVar22);
  auVar56 = vpsubw_avx2(auVar22,auVar19);
  auVar63 = vpsrlw_avx2(auVar63,4);
  auVar63 = vpackuswb_avx2(auVar63,auVar63);
  auVar22 = vpermq_avx2(auVar63,0xa8);
  auVar63 = vpaddw_avx2(auVar66,auVar61);
  auVar63 = vpaddw_avx2(auVar63,auVar55);
  auVar63 = vpsrlw_avx2(auVar63,4);
  auVar66 = vpaddw_avx2(auVar66,auVar67);
  auVar19 = vpsubw_avx2(auVar55,auVar58);
  auVar55 = vpaddw_avx2(auVar65,auVar70);
  auVar20 = vpsubw_avx2(auVar56,auVar20);
  auVar63 = vpackuswb_avx2(auVar63,auVar63);
  auVar58 = vpermq_avx2(auVar63,0xa8);
  auVar63 = vpaddw_avx2(auVar65,auVar59);
  auVar63 = vpaddw_avx2(auVar63,auVar56);
  auVar63 = vpsrlw_avx2(auVar63,4);
  auVar63 = vpackuswb_avx2(auVar63,auVar63);
  auVar61 = vpermq_avx2(auVar63,0xa8);
  auVar63 = vpaddw_avx2(auVar66,auVar72);
  auVar63 = vpaddw_avx2(auVar63,auVar19);
  auVar63 = vpsrlw_avx2(auVar63,4);
  auVar63 = vpackuswb_avx2(auVar63,auVar63);
  auVar72 = vpermq_avx2(auVar63,0xa8);
  auVar63 = vpaddw_avx2(auVar55,auVar73);
  auVar63 = vpaddw_avx2(auVar63,auVar20);
  auVar63 = vpsrlw_avx2(auVar63,4);
  auVar63 = vpackuswb_avx2(auVar63,auVar63);
  auVar65 = vpsubw_avx2(auVar19,auVar57);
  auVar56 = vpsubw_avx2(auVar20,auVar21);
  auVar19 = vpermq_avx2(auVar63,0xa8);
  auVar63 = vpaddw_avx2(auVar66,auVar67);
  auVar63 = vpaddw_avx2(auVar63,auVar68);
  auVar66 = vpaddw_avx2(auVar55,auVar70);
  auVar63 = vpaddw_avx2(auVar63,auVar65);
  auVar66 = vpaddw_avx2(auVar66,auVar71);
  auVar65 = vpsrlw_avx2(auVar63,4);
  auVar63 = vpaddw_avx2(auVar66,auVar56);
  auVar66 = vpsrlw_avx2(auVar63,4);
  auVar63 = vpackuswb_avx2(auVar65,auVar65);
  auVar63 = vpermq_avx2(auVar63,0xa8);
  auVar9 = vpandn_avx(auVar2,auVar9);
  auVar1 = vpand_avx(auVar63._0_16_,auVar2);
  auVar1 = vpor_avx(auVar1,auVar9);
  auVar54 = vpandn_avx(auVar2,auVar54);
  *pauVar46 = auVar1;
  auVar1 = vpand_avx(auVar72._0_16_,auVar2);
  auVar1 = vpor_avx(auVar1,auVar54);
  auVar54 = vpandn_avx(auVar2,auVar37);
  *pauVar47 = auVar1;
  auVar9 = _DAT_180b28990;
  auVar1 = vpand_avx(auVar58._0_16_,auVar2);
  auVar1 = vpor_avx(auVar1,auVar54);
  auVar54 = vpandn_avx(auVar2,auVar38);
  *pauVar52 = auVar1;
  auVar1 = vpand_avx(auVar25._0_16_,auVar2);
  auVar1 = vpor_avx(auVar1,auVar54);
  auVar54 = vpandn_avx(auVar64,auVar39);
  *pauVar43 = auVar1;
  auVar1 = vpand_avx(auVar24._0_16_,auVar64);
  auVar1 = vpor_avx(auVar1,auVar54);
  auVar54 = vpandn_avx(auVar2,auVar1);
  auVar1 = vpand_avx(auVar34._0_16_,auVar2);
  auVar1 = vpor_avx(auVar54,auVar1);
  *pauVar44 = auVar1;
  auVar1 = vpaddsb_avx(auVar14,auVar5);
  auVar5 = vpandn_avx(auVar64,auVar1 ^ auVar9);
  auVar1 = vpand_avx(auVar32._0_16_,auVar64);
  auVar1 = vpor_avx(auVar5,auVar1);
  auVar5 = vpandn_avx(auVar2,auVar1);
  auVar1 = vpand_avx(auVar30._0_16_,auVar2);
  auVar5 = vpor_avx(auVar5,auVar1);
  auVar1 = vpcmpgtb_avx(ZEXT816(0) << 0x20,auVar53);
  auVar1 = vpand_avx(auVar1,_DAT_180a2d150);
  auVar54 = vpsrlw_avx(auVar53,3);
  *pauVar51 = auVar5;
  auVar5 = vpand_avx(auVar54,_DAT_180a2d130);
  auVar1 = vpor_avx(auVar1,auVar5);
  auVar1 = vpaddsb_avx(auVar1,auVar17);
  auVar5 = vpandn_avx(auVar64,auVar1 ^ auVar9);
  auVar1 = vpand_avx(auVar28._0_16_,auVar64);
  auVar5 = vpor_avx(auVar5,auVar1);
  auVar1 = vpand_avx(auVar26._0_16_,auVar2);
  auVar5 = vpandn_avx(auVar2,auVar5);
  auVar1 = vpor_avx(auVar5,auVar1);
  *pauVar49 = auVar1;
  auVar1 = vpsubsb_avx(auVar18,auVar11);
  auVar5 = vpandn_avx(auVar64,auVar1 ^ auVar9);
  auVar1 = vpand_avx(auVar29._0_16_,auVar64);
  auVar1 = vpor_avx(auVar5,auVar1);
  auVar5 = vpandn_avx(auVar2,auVar1);
  auVar1 = vpand_avx(auVar27._0_16_,auVar2);
  auVar1 = vpor_avx(auVar5,auVar1);
  *param_1 = auVar1;
  auVar1 = vpsubsb_avx(auVar3,auVar14);
  auVar3 = vpandn_avx(auVar64,auVar1 ^ auVar9);
  auVar1 = vpand_avx(auVar33._0_16_,auVar64);
  auVar1 = vpor_avx(auVar3,auVar1);
  auVar3 = vpandn_avx(auVar2,auVar1);
  auVar1 = vpand_avx(auVar31._0_16_,auVar2);
  auVar1 = vpor_avx(auVar3,auVar1);
  *pauVar50 = auVar1;
  auVar1 = vpand_avx(auVar23._0_16_,auVar64);
  auVar3 = vpandn_avx(auVar64,auVar6);
  auVar1 = vpor_avx(auVar1,auVar3);
  auVar3 = vpandn_avx(auVar2,auVar1);
  auVar1 = vpand_avx(auVar35._0_16_,auVar2);
  auVar1 = vpor_avx(auVar3,auVar1);
  *pauVar41 = auVar1;
  auVar3 = vpandn_avx(auVar2,auVar4);
  auVar1 = vpand_avx(auVar22._0_16_,auVar2);
  auVar1 = vpor_avx(auVar1,auVar3);
  auVar3 = vpandn_avx(auVar2,auVar40);
  *(undefined1 (*) [16])(*param_1 + lVar42) = auVar1;
  auVar1 = vpand_avx(auVar61._0_16_,auVar2);
  auVar1 = vpor_avx(auVar1,auVar3);
  auVar3 = vpandn_avx(auVar2,auVar60);
  *(undefined1 (*) [16])(*param_1 + lVar45) = auVar1;
  auVar1 = vpand_avx(auVar19._0_16_,auVar2);
  auVar4 = vpor_avx(auVar1,auVar3);
  auVar63 = vpackuswb_avx2(auVar66,auVar66);
  auVar63 = vpermq_avx2(auVar63,0xa8);
  auVar3 = vpandn_avx(auVar2,auVar12);
  auVar1 = vpand_avx(auVar63._0_16_,auVar2);
  auVar1 = vpor_avx(auVar1,auVar3);
  *(undefined1 (*) [16])(*param_1 + lVar48) = auVar4;
  *(undefined1 (*) [16])(*param_1 + param_2 * 6) = auVar1;
  return;
}




/* FUN_18079b630 @ 0x18079b630 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18079b630(undefined8 *param_1,int param_2,undefined1 *param_3,undefined1 *param_4,
                  undefined1 *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  ulonglong *puVar21;
  longlong lVar22;
  ulonglong *puVar23;
  ulonglong *puVar24;
  ulonglong *puVar25;
  ulonglong *puVar26;
  longlong lVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  
  puVar1 = (undefined8 *)((longlong)param_2 + (longlong)param_1);
  auVar45._0_12_ = ZEXT812(0);
  auVar45._12_4_ = 0;
  lVar27 = (longlong)(param_2 * 5);
  puVar2 = (undefined8 *)((longlong)(param_2 * 4) + (longlong)param_1);
  puVar25 = (ulonglong *)((longlong)param_1 - (longlong)(param_2 * 4));
  lVar22 = (longlong)(param_2 * 3);
  auVar36._8_8_ = 0;
  auVar36._0_8_ = *(ulonglong *)((longlong)param_1 - lVar27);
  auVar36 = vmovhps_avx(auVar36,*puVar2);
  auVar43._8_8_ = 0;
  auVar43._0_8_ = *puVar25;
  auVar43 = vmovhps_avx(auVar43,*(undefined8 *)(lVar22 + (longlong)param_1));
  puVar21 = (ulonglong *)((longlong)param_1 - (longlong)(param_2 * 2));
  puVar3 = (undefined8 *)((longlong)(param_2 * 2) + (longlong)param_1);
  auVar28._8_8_ = 0;
  auVar28._0_8_ = *(ulonglong *)((longlong)param_1 - lVar22);
  auVar28 = vmovhps_avx(auVar28,*puVar3);
  auVar31._8_8_ = 0;
  auVar31._0_8_ = *puVar21;
  auVar31 = vmovhps_avx(auVar31,*puVar1);
  puVar23 = (ulonglong *)((longlong)param_1 - (longlong)param_2);
  auVar44 = vpshufd_avx(auVar31,0x4e);
  auVar32._8_8_ = 0;
  auVar32._0_8_ = *puVar23;
  auVar32 = vmovhps_avx(auVar32,*param_1);
  uVar6 = *param_5;
  auVar33 = vpsubusb_avx(auVar31,auVar32);
  auVar29 = vpsubusb_avx(auVar32,auVar31);
  auVar35 = vpor_avx(auVar33,auVar29);
  auVar42 = vpshufd_avx(auVar32,0x4e);
  auVar33 = vpsubusb_avx(auVar32,auVar42);
  auVar29 = vpsubusb_avx(auVar42,auVar32);
  auVar30 = vpor_avx(auVar33,auVar29);
  auVar33 = vpsrldq_avx(auVar35,8);
  auVar33 = vpmaxub_avx(auVar35,auVar33);
  auVar38[1] = uVar6;
  auVar38[0] = uVar6;
  auVar38[2] = uVar6;
  auVar38[3] = uVar6;
  auVar38[4] = uVar6;
  auVar38[5] = uVar6;
  auVar38[6] = uVar6;
  auVar38[7] = uVar6;
  auVar38[8] = uVar6;
  auVar38[9] = uVar6;
  auVar38[10] = uVar6;
  auVar38[0xb] = uVar6;
  auVar38[0xc] = uVar6;
  auVar38[0xd] = uVar6;
  auVar38[0xe] = uVar6;
  auVar38[0xf] = uVar6;
  auVar33 = vpsubusb_avx(auVar33,auVar38);
  auVar34 = vpcmpeqb_avx(auVar33,auVar45);
  auVar29 = vpsubusb_avx(auVar43,auVar28);
  auVar33 = vpsubusb_avx(auVar28,auVar31);
  auVar37 = vpsubusb_avx(auVar31,auVar28);
  auVar38 = vpcmpeqb_avx(auVar35,auVar35);
  auVar33 = vpor_avx(auVar33,auVar37);
  auVar37 = vpsubusb_avx(auVar28,auVar43);
  auVar29 = vpor_avx(auVar29,auVar37);
  auVar29 = vpmaxub_avx(auVar33,auVar29);
  auVar33 = vpsubusb_avx(auVar31,auVar44);
  auVar37 = vpsubusb_avx(auVar44,auVar31);
  auVar33 = vpor_avx(auVar33,auVar37);
  auVar33 = vpand_avx(auVar33,_DAT_180a2d160);
  auVar37 = vpsrlw_avx(auVar33,1);
  auVar33 = vpaddusb_avx(auVar30,auVar30);
  uVar6 = *param_3;
  auVar33 = vpaddusb_avx(auVar37,auVar33);
  uVar7 = *param_4;
  auVar37[1] = uVar6;
  auVar37[0] = uVar6;
  auVar37[2] = uVar6;
  auVar37[3] = uVar6;
  auVar37[4] = uVar6;
  auVar37[5] = uVar6;
  auVar37[6] = uVar6;
  auVar37[7] = uVar6;
  auVar37[8] = uVar6;
  auVar37[9] = uVar6;
  auVar37[10] = uVar6;
  auVar37[0xb] = uVar6;
  auVar37[0xc] = uVar6;
  auVar37[0xd] = uVar6;
  auVar37[0xe] = uVar6;
  auVar37[0xf] = uVar6;
  auVar33 = vpsubusb_avx(auVar33,auVar37);
  auVar33 = vpcmpeqb_avx(auVar33,auVar45);
  auVar33 = vpmaxub_avx(auVar35,auVar33 ^ auVar38);
  auVar33 = vpmaxub_avx(auVar29,auVar33);
  auVar29 = vpsrldq_avx(auVar33,8);
  auVar33 = vpmaxub_avx(auVar33,auVar29);
  auVar29[1] = uVar7;
  auVar29[0] = uVar7;
  auVar29[2] = uVar7;
  auVar29[3] = uVar7;
  auVar29[4] = uVar7;
  auVar29[5] = uVar7;
  auVar29[6] = uVar7;
  auVar29[7] = uVar7;
  auVar29[8] = uVar7;
  auVar29[9] = uVar7;
  auVar29[10] = uVar7;
  auVar29[0xb] = uVar7;
  auVar29[0xc] = uVar7;
  auVar29[0xd] = uVar7;
  auVar29[0xe] = uVar7;
  auVar29[0xf] = uVar7;
  auVar33 = vpsubusb_avx(auVar33,auVar29);
  auVar30 = vpcmpeqb_avx(auVar33,auVar45);
  auVar37 = ZEXT816(0) << 0x20;
  auVar20 = _DAT_180b28990 ^ auVar31;
  auVar29 = vpsubsb_avx(_DAT_180b28990 ^ auVar42,_DAT_180b28990 ^ auVar32);
  auVar33 = vpsubsb_avx(auVar20,_DAT_180b28990 ^ auVar44);
  auVar33 = vpand_avx(auVar33,auVar34 ^ auVar38);
  auVar33 = vpaddsb_avx(auVar33,auVar29);
  auVar33 = vpaddsb_avx(auVar33,auVar29);
  auVar33 = vpaddsb_avx(auVar33,auVar29);
  auVar29 = vpand_avx(auVar33,auVar30);
  auVar33 = vpaddsb_avx(auVar29,_DAT_180a2d120);
  auVar29 = vpaddsb_avx(auVar29,_DAT_180a2d110);
  auVar33 = vpunpcklbw_avx(auVar37,auVar33);
  auVar44 = vpsraw_avx(auVar33,0xb);
  auVar33 = vpunpcklbw_avx(auVar37,auVar29);
  auVar29 = vpsraw_avx(auVar33,0xb);
  auVar33 = vpsubsw_avx(auVar37,auVar44);
  auVar33 = vpacksswb_avx(auVar29,auVar33);
  auVar45 = vpaddsb_avx(auVar33,_DAT_180b28990 ^ auVar32);
  auVar45 = auVar45 ^ _DAT_180b28990;
  auVar33 = vpaddsw_avx(auVar44,_DAT_180a2c2f0);
  auVar29 = vpunpcklbw_avx(auVar37,auVar34 ^ auVar38);
  auVar29 = vpsraw_avx(auVar29,8);
  auVar33 = vpsraw_avx(auVar33,1);
  auVar9 = vpandn_avx(auVar29,auVar33);
  auVar33 = vpsubusb_avx(auVar28,auVar32);
  auVar29 = vpsubusb_avx(auVar32,auVar28);
  auVar33 = vpor_avx(auVar33,auVar29);
  auVar29 = vpsubusb_avx(auVar32,auVar43);
  auVar34 = vpsubusb_avx(auVar43,auVar32);
  auVar29 = vpor_avx(auVar34,auVar29);
  auVar33 = vpmaxub_avx(auVar33,auVar29);
  auVar33 = vpmaxub_avx(auVar35,auVar33);
  auVar29 = vpsrldq_avx(auVar33,8);
  auVar33 = vpmaxub_avx(auVar33,auVar29);
  auVar33 = vpsubusb_avx(auVar33,_DAT_180a2d100);
  puVar24 = (ulonglong *)((longlong)param_1 - (longlong)(param_2 * 6));
  auVar33 = vpcmpeqb_avx(auVar33,auVar37);
  auVar8 = vpand_avx(auVar33,auVar30);
  auVar33._8_8_ = 0;
  auVar33._0_8_ = *puVar24;
  auVar33 = vmovhps_avx(auVar33,*(undefined8 *)(lVar27 + (longlong)param_1));
  puVar4 = (undefined8 *)((longlong)(param_2 * 6) + (longlong)param_1);
  puVar26 = (ulonglong *)((longlong)param_1 - (longlong)(param_2 * 7));
  auVar34._8_8_ = 0;
  auVar34._0_8_ = *puVar26;
  auVar29 = vmovhps_avx(auVar34,*puVar4);
  auVar38 = vpsubusb_avx(auVar32,auVar29);
  auVar30._8_8_ = 0;
  auVar30._0_8_ = *(ulonglong *)((longlong)param_1 - (longlong)(param_2 * 8));
  auVar34 = vmovhps_avx(auVar30,*(undefined8 *)((longlong)(param_2 * 7) + (longlong)param_1));
  auVar30 = vpsubusb_avx(auVar29,auVar32);
  auVar38 = vpor_avx(auVar38,auVar30);
  auVar30 = vpsubusb_avx(auVar34,auVar32);
  auVar35 = vpsubusb_avx(auVar32,auVar34);
  auVar30 = vpor_avx(auVar35,auVar30);
  auVar38 = vpmaxub_avx(auVar38,auVar30);
  auVar30 = vpsubusb_avx(auVar36,auVar32);
  auVar35 = vpsubusb_avx(auVar32,auVar36);
  auVar30 = vpor_avx(auVar30,auVar35);
  auVar35 = vpsubusb_avx(auVar33,auVar32);
  auVar44 = vpsubusb_avx(auVar32,auVar33);
  auVar35 = vpor_avx(auVar44,auVar35);
  auVar30 = vpmaxub_avx(auVar30,auVar35);
  auVar38 = vpmaxub_avx(auVar38,auVar30);
  auVar30 = vpsrldq_avx(auVar38,8);
  auVar38 = vpmaxub_avx(auVar38,auVar30);
  auVar38 = vpsubusb_avx(auVar38,_DAT_180a2d100);
  auVar38 = vpcmpeqb_avx(auVar38,auVar37);
  auVar37 = vpand_avx(auVar38,auVar8);
  auVar30 = ZEXT816(0) << 0x20;
  auVar44 = vpunpcklbw_avx(auVar32,auVar30);
  auVar15 = vpunpcklbw_avx(auVar31,auVar30);
  auVar11 = vpunpckhbw_avx(auVar31,auVar30);
  auVar16 = vpunpcklbw_avx(auVar34,auVar30);
  auVar17 = vpunpcklbw_avx(auVar43,auVar30);
  auVar38 = vpunpcklbw_avx(auVar28,auVar30);
  auVar31 = vpunpckhbw_avx(auVar28,auVar30);
  auVar31 = vpaddw_avx(auVar31,auVar11);
  auVar35 = vpunpckhbw_avx(auVar32,auVar30);
  auVar32 = vpaddw_avx(auVar15,auVar38);
  auVar39 = vpunpcklbw_avx(auVar29,auVar30);
  auVar18 = vpunpcklbw_avx(auVar33,auVar30);
  auVar41 = vpunpcklbw_avx(auVar36,auVar30);
  auVar38 = vpunpckhbw_avx(auVar43,ZEXT816(0) << 0x20);
  auVar12 = vpunpckhbw_avx(auVar36,ZEXT816(0) << 0x20);
  auVar30 = ZEXT816(0) << 0x20;
  auVar13 = vpunpckhbw_avx(auVar33,auVar30);
  auVar14 = vpunpckhbw_avx(auVar34,auVar30);
  auVar32 = vpaddw_avx(auVar32,auVar44);
  auVar34 = vpaddw_avx(auVar12,auVar38);
  auVar38 = vpaddw_avx(auVar41,auVar17);
  auVar42 = vpunpckhbw_avx(auVar29,auVar30);
  auVar31 = vpaddw_avx(auVar31,auVar35);
  auVar30 = vpaddw_avx(auVar42,auVar13);
  auVar34 = vpaddw_avx(auVar30,auVar34);
  auVar30 = vpaddw_avx(auVar18,auVar39);
  auVar34 = vpaddw_avx(auVar34,auVar31);
  auVar38 = vpaddw_avx(auVar38,auVar30);
  auVar38 = vpaddw_avx(auVar38,auVar32);
  auVar31 = vpaddw_avx(auVar31,auVar32);
  auVar30 = vpaddw_avx(auVar31,_DAT_180a2d0f0);
  auVar31 = vpaddw_avx(auVar44,auVar16);
  auVar32 = vpaddw_avx(auVar34,auVar38);
  auVar34 = vpaddw_avx(auVar32,_DAT_180b27b40);
  auVar31 = vpaddw_avx(auVar31,auVar34);
  auVar38 = vpsrlw_avx(auVar31,4);
  auVar31 = vpaddw_avx(auVar14,auVar35);
  auVar31 = vpaddw_avx(auVar31,auVar34);
  auVar31 = vpsrlw_avx(auVar31,4);
  auVar32 = vpaddw_avx(auVar44,auVar17);
  auVar31 = vpackuswb_avx(auVar38,auVar31);
  auVar32 = vpaddw_avx(auVar32,auVar30);
  auVar38 = vpsrlw_avx(auVar32,3);
  auVar32 = vpunpckhbw_avx(auVar43,ZEXT816(0) << 0x20);
  auVar32 = vpaddw_avx(auVar32,auVar35);
  auVar32 = vpaddw_avx(auVar32,auVar30);
  auVar32 = vpsrlw_avx(auVar32,3);
  auVar32 = vpackuswb_avx(auVar38,auVar32);
  auVar38 = vpunpcklbw_avx(auVar29,ZEXT816(0) << 0x20);
  auVar44 = vpsubw_avx(auVar34,auVar38);
  auVar42 = vpsubw_avx(auVar34,auVar42);
  auVar40 = ZEXT816(0) << 0x20;
  auVar34 = vpaddw_avx(auVar16,auVar16);
  auVar38 = vpaddw_avx(auVar34,auVar15);
  auVar38 = vpaddw_avx(auVar38,auVar42);
  auVar39 = vpsrlw_avx(auVar38,4);
  auVar35 = vpaddw_avx(auVar34,auVar16);
  auVar42 = vpsubw_avx(auVar42,auVar13);
  auVar38 = vpaddw_avx(auVar14,auVar14);
  auVar34 = vpaddw_avx(auVar38,auVar11);
  auVar34 = vpaddw_avx(auVar34,auVar44);
  auVar34 = vpsrlw_avx(auVar34,4);
  auVar34 = vpackuswb_avx(auVar39,auVar34);
  auVar19 = vpunpcklbw_avx(auVar28,auVar40);
  auVar18 = vpsubw_avx(auVar30,auVar19);
  auVar39 = vpunpckhbw_avx(auVar28,auVar40);
  auVar10 = vpsubw_avx(auVar30,auVar39);
  auVar30 = vpunpcklbw_avx(auVar33,auVar40);
  auVar13 = vpsubw_avx(auVar44,auVar30);
  auVar30 = vpaddw_avx(auVar35,auVar19);
  auVar30 = vpaddw_avx(auVar30,auVar42);
  auVar44 = vpsrlw_avx(auVar30,4);
  auVar30 = vpaddw_avx(auVar38,auVar14);
  auVar38 = vpaddw_avx(auVar30,auVar39);
  auVar38 = vpaddw_avx(auVar38,auVar13);
  auVar38 = vpsrlw_avx(auVar38,4);
  auVar38 = vpackuswb_avx(auVar44,auVar38);
  auVar35 = vpaddw_avx(auVar35,auVar16);
  auVar44 = vpaddw_avx(auVar35,auVar17);
  auVar42 = vpsubw_avx(auVar42,auVar12);
  auVar44 = vpaddw_avx(auVar44,auVar42);
  auVar40 = vpsrlw_avx(auVar44,4);
  auVar19 = vpunpckhbw_avx(auVar43,ZEXT816(0) << 0x20);
  auVar13 = vpsubw_avx(auVar13,auVar41);
  auVar35 = vpaddw_avx(auVar35,auVar16);
  auVar39 = vpsubw_avx(auVar42,auVar19);
  auVar44 = vpaddw_avx(auVar30,auVar14);
  auVar30 = vpaddw_avx(auVar44,auVar19);
  auVar42 = vpaddw_avx(auVar35,auVar16);
  auVar30 = vpaddw_avx(auVar30,auVar13);
  auVar19 = vpsubw_avx(auVar13,auVar17);
  auVar30 = vpsrlw_avx(auVar30,4);
  auVar30 = vpackuswb_avx(auVar40,auVar30);
  auVar35 = vpaddw_avx(auVar35,auVar41);
  auVar35 = vpaddw_avx(auVar35,auVar39);
  auVar41 = vpsrlw_avx(auVar35,4);
  auVar44 = vpaddw_avx(auVar44,auVar14);
  auVar35 = vpaddw_avx(auVar44,auVar12);
  auVar13 = vpshufd_avx(auVar37,0x44);
  auVar35 = vpaddw_avx(auVar35,auVar19);
  auVar35 = vpsrlw_avx(auVar35,4);
  auVar37 = vpaddw_avx(auVar42,auVar16);
  auVar40 = ZEXT816(0) << 0x20;
  auVar35 = vpackuswb_avx(auVar41,auVar35);
  auVar16 = vpunpckhbw_avx(auVar28,auVar40);
  auVar41 = vpunpcklbw_avx(auVar28,auVar40);
  auVar44 = vpaddw_avx(auVar44,auVar14);
  auVar12 = vpsubw_avx(auVar39,auVar16);
  auVar19 = vpsubw_avx(auVar19,auVar41);
  auVar39 = vpshufd_avx(auVar8,0x44);
  auVar8 = vpunpcklbw_avx(auVar29,auVar40);
  auVar37 = vpaddw_avx(auVar37,auVar8);
  auVar8 = vpsubw_avx(auVar12,auVar11);
  auVar37 = vpaddw_avx(auVar37,auVar8);
  auVar41 = vpsrlw_avx(auVar37,4);
  auVar8 = vpunpckhbw_avx(auVar29,ZEXT816(0) << 0x20);
  auVar37 = vpaddw_avx(auVar44,auVar14);
  auVar37 = vpaddw_avx(auVar37,auVar8);
  auVar8 = vpsubw_avx(auVar19,auVar15);
  auVar37 = vpaddw_avx(auVar37,auVar8);
  auVar8 = vpandn_avx(auVar13,auVar29);
  auVar29 = vpsrlw_avx(auVar37,4);
  auVar29 = vpackuswb_avx(auVar41,auVar29);
  auVar29 = vpand_avx(auVar29,auVar13);
  auVar29 = vpor_avx(auVar29,auVar8);
  *puVar26 = auVar29._0_8_;
  uVar5 = vmovhps_avx(auVar29);
  *puVar4 = uVar5;
  auVar29 = vpunpcklbw_avx(auVar33,ZEXT816(0) << 0x20);
  auVar29 = vpaddw_avx(auVar42,auVar29);
  auVar29 = vpaddw_avx(auVar29,auVar12);
  auVar42 = vpsrlw_avx(auVar29,4);
  auVar29 = vpunpckhbw_avx(auVar33,ZEXT816(0) << 0x20);
  auVar29 = vpaddw_avx(auVar44,auVar29);
  auVar29 = vpaddw_avx(auVar29,auVar19);
  auVar44 = vpandn_avx(auVar13,auVar33);
  auVar33 = vpsrlw_avx(auVar29,4);
  auVar33 = vpackuswb_avx(auVar42,auVar33);
  auVar33 = vpand_avx(auVar33,auVar13);
  auVar29 = vpor_avx(auVar33,auVar44);
  *puVar24 = auVar29._0_8_;
  auVar33 = vpandn_avx(auVar13,auVar36);
  uVar5 = vmovhps_avx(auVar29);
  *(undefined8 *)(lVar27 + (longlong)param_1) = uVar5;
  auVar36 = vpand_avx(auVar35,auVar13);
  auVar36 = vpor_avx(auVar36,auVar33);
  *(ulonglong *)((longlong)param_1 - lVar27) = auVar36._0_8_;
  uVar5 = vmovhps_avx(auVar36);
  *puVar2 = uVar5;
  auVar33 = vpandn_avx(auVar13,auVar43);
  auVar36 = vpand_avx(auVar30,auVar13);
  auVar36 = vpor_avx(auVar36,auVar33);
  *puVar25 = auVar36._0_8_;
  uVar5 = vmovhps_avx(auVar36);
  *(undefined8 *)(lVar22 + (longlong)param_1) = uVar5;
  auVar33 = vpaddw_avx(auVar17,auVar17);
  auVar36 = vpaddw_avx(auVar33,auVar17);
  auVar29 = vpunpcklbw_avx(auVar28,ZEXT816(0) << 0x20);
  auVar36 = vpaddw_avx(auVar36,auVar29);
  auVar29 = vpsubw_avx(auVar10,auVar11);
  auVar36 = vpaddw_avx(auVar36,auVar29);
  auVar29 = vpunpckhbw_avx(auVar43,ZEXT816(0) << 0x20);
  auVar43 = vpaddw_avx(auVar29,auVar29);
  auVar29 = vpaddw_avx(auVar43,auVar29);
  auVar29 = vpaddw_avx(auVar29,auVar16);
  auVar30 = vpsrlw_avx(auVar36,3);
  auVar36 = vpsubw_avx(auVar18,auVar15);
  auVar36 = vpaddw_avx(auVar29,auVar36);
  auVar36 = vpsrlw_avx(auVar36,3);
  auVar36 = vpackuswb_avx(auVar30,auVar36);
  auVar36 = vpand_avx(auVar36,auVar39);
  auVar28 = vpandn_avx(auVar39,auVar28);
  auVar36 = vpor_avx(auVar36,auVar28);
  auVar28 = vpandn_avx(auVar13,auVar36);
  auVar36 = vpand_avx(auVar38,auVar13);
  auVar36 = vpor_avx(auVar28,auVar36);
  *(ulonglong *)((longlong)param_1 - lVar22) = auVar36._0_8_;
  uVar5 = vmovhps_avx(auVar36);
  *puVar3 = uVar5;
  auVar36 = vpsubsw_avx(ZEXT816(0) << 0x20,auVar9);
  auVar36 = vpacksswb_avx(auVar9,auVar36);
  auVar28 = vpaddsb_avx(auVar36,auVar20);
  auVar36 = vpaddw_avx(auVar43,auVar11);
  auVar28 = vpandn_avx(auVar39,auVar28 ^ _DAT_180b28990);
  auVar43 = vpaddw_avx(auVar33,auVar15);
  auVar43 = vpaddw_avx(auVar43,auVar10);
  auVar36 = vpaddw_avx(auVar36,auVar18);
  auVar43 = vpsrlw_avx(auVar43,3);
  auVar36 = vpsrlw_avx(auVar36,3);
  auVar36 = vpackuswb_avx(auVar43,auVar36);
  auVar43 = vpand_avx(auVar34,auVar13);
  auVar36 = vpand_avx(auVar36,auVar39);
  auVar36 = vpor_avx(auVar28,auVar36);
  auVar36 = vpandn_avx(auVar13,auVar36);
  auVar36 = vpor_avx(auVar36,auVar43);
  *puVar21 = auVar36._0_8_;
  auVar43 = vpandn_avx(auVar39,auVar45);
  uVar5 = vmovhps_avx(auVar36);
  *puVar1 = uVar5;
  auVar36 = vpand_avx(auVar32,auVar39);
  auVar36 = vpor_avx(auVar43,auVar36);
  auVar43 = vpandn_avx(auVar13,auVar36);
  auVar36 = vpand_avx(auVar31,auVar13);
  auVar36 = vpor_avx(auVar43,auVar36);
  *puVar23 = auVar36._0_8_;
  uVar5 = vmovhps_avx(auVar36);
  *param_1 = uVar5;
  return;
}




/* FUN_18079bf20 @ 0x18079bf20 */

void FUN_18079bf20(void)

{
  int in_stack_00000030;
  
  if (in_stack_00000030 == 1) {
    FUN_18079b630();
    return;
  }
  FUN_18079aa30();
  return;
}




/* FUN_18079bf50 @ 0x18079bf50 */

undefined4 FUN_18079bf50(void)

{
  undefined4 *in_stack_00000028;
  
  FUN_180796fb0();
  return *in_stack_00000028;
}




/* FUN_18079bf80 @ 0x18079bf80 */

longlong FUN_18079bf80(void)

{
  int iVar1;
  uint *in_stack_00000038;
  
  iVar1 = FUN_1807971f0();
  return (ulonglong)*in_stack_00000038 - ((longlong)iVar1 * (longlong)iVar1 >> 10);
}




/* FUN_18079bff0 @ 0x18079bff0 */

ulonglong FUN_18079bff0(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       longlong param_5,undefined4 param_6,uint *param_7,longlong param_8)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int local_res8;
  
  lVar1 = param_8;
  iVar2 = FUN_1807971f0();
  iVar3 = FUN_1807971f0(param_1 + 0x20,param_2,param_3,param_4,param_5 + 0x20,param_6,lVar1 + 0x20,
                        0x40,0x40,&param_8);
  *param_7 = (int)param_8 + local_res8;
  return (ulonglong)(uint)((int)param_8 + local_res8) -
         ((longlong)(iVar3 + iVar2) * (longlong)(iVar3 + iVar2) >> 0xc) & 0xffffffff;
}




/* FUN_18079c0f0 @ 0x18079c0f0 */

longlong FUN_18079c0f0(void)

{
  int iVar1;
  uint *in_stack_00000038;
  
  iVar1 = FUN_180797a70();
  return (ulonglong)*in_stack_00000038 - ((longlong)iVar1 * (longlong)iVar1 >> 10);
}




/* FUN_18079c140 @ 0x18079c140 */

ulonglong FUN_18079c140(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       longlong param_5,undefined4 param_6,uint *param_7)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_res8;
  
  uVar2 = param_6;
  lVar1 = param_5;
  iVar3 = FUN_180797a70();
  iVar4 = FUN_180797a70(param_1 + 0x20,param_2,param_3,param_4,lVar1 + 0x20,uVar2,0x40,&param_5);
  *param_7 = (int)param_5 + local_res8;
  return (ulonglong)(uint)((int)param_5 + local_res8) -
         ((longlong)(iVar4 + iVar3) * (longlong)(iVar4 + iVar3) >> 0xc) & 0xffffffff;
}




/* FUN_18079c210 @ 0x18079c210 */

int FUN_18079c210(void)

{
  int iStack0000000000000028;
  int local_18;
  
  *_iStack0000000000000028 = 0;
  FUN_180796fb0();
  *_iStack0000000000000028 = *_iStack0000000000000028 + iStack0000000000000028;
  return *_iStack0000000000000028 - ((uint)(local_18 * local_18) >> 8);
}




/* FUN_18079c260 @ 0x18079c260 */

longlong FUN_18079c260(void)

{
  int iStack0000000000000028;
  int local_18;
  
  *_iStack0000000000000028 = 0;
  FUN_1807970f0();
  *_iStack0000000000000028 = *_iStack0000000000000028 + iStack0000000000000028;
  return (ulonglong)*_iStack0000000000000028 - ((longlong)local_18 * (longlong)local_18 >> 9);
}




/* FUN_18079c2b0 @ 0x18079c2b0 */

longlong FUN_18079c2b0(longlong param_1,int param_2,longlong param_3,int param_4,uint *param_5)

{
  uint *puVar1;
  int iVar2;
  longlong lVar3;
  int local_38 [2];
  longlong local_30;
  
  puVar1 = param_5;
  iVar2 = 0;
  *param_5 = 0;
  lVar3 = 2;
  local_30 = (longlong)(param_4 << 4);
  do {
    FUN_1807970f0(param_1,param_2,param_3,param_4,&param_5,local_38);
    param_1 = param_1 + (param_2 << 4);
    *puVar1 = *puVar1 + (int)param_5;
    iVar2 = iVar2 + local_38[0];
    param_3 = param_3 + local_30;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  return (ulonglong)*puVar1 - ((longlong)iVar2 * (longlong)iVar2 >> 10);
}




/* FUN_18079c380 @ 0x18079c380 */

longlong FUN_18079c380(longlong param_1,int param_2,longlong param_3,int param_4,uint *param_5)

{
  uint *puVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  int local_78 [2];
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  
  puVar1 = param_5;
  uVar4 = 0;
  local_70 = 0;
  local_58 = (longlong)(param_4 << 4);
  local_60 = (longlong)(param_2 << 4);
  *param_5 = 0;
  local_68 = 2;
  uVar7 = uVar4;
  do {
    lVar2 = uVar7 + param_1;
    lVar5 = 2;
    lVar6 = local_70 - uVar7;
    do {
      FUN_1807970f0(lVar2,param_2,(lVar6 - param_1) + param_3 + lVar2,param_4,&param_5,local_78);
      lVar2 = lVar2 + 0x20;
      *puVar1 = *puVar1 + (int)param_5;
      uVar3 = (int)uVar4 + local_78[0];
      uVar4 = (ulonglong)uVar3;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    local_70 = local_70 + local_58;
    uVar7 = uVar7 + local_60;
    local_68 = local_68 + -1;
  } while (local_68 != 0);
  return (ulonglong)*puVar1 - ((longlong)(int)uVar3 * (longlong)(int)uVar3 >> 0xb);
}




/* FUN_18079c4b0 @ 0x18079c4b0 */

longlong FUN_18079c4b0(longlong param_1,int param_2,longlong param_3,int param_4,uint *param_5)

{
  uint *puVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  int local_78 [2];
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  
  puVar1 = param_5;
  uVar4 = 0;
  local_70 = 0;
  local_58 = (longlong)(param_4 << 4);
  local_60 = (longlong)(param_2 << 4);
  *param_5 = 0;
  local_68 = 4;
  uVar7 = uVar4;
  do {
    lVar2 = uVar7 + param_1;
    lVar5 = 2;
    lVar6 = local_70 - uVar7;
    do {
      FUN_1807970f0(lVar2,param_2,(lVar6 - param_1) + param_3 + lVar2,param_4,&param_5,local_78);
      lVar2 = lVar2 + 0x20;
      *puVar1 = *puVar1 + (int)param_5;
      uVar3 = (int)uVar4 + local_78[0];
      uVar4 = (ulonglong)uVar3;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    local_70 = local_70 + local_58;
    uVar7 = uVar7 + local_60;
    local_68 = local_68 + -1;
  } while (local_68 != 0);
  return (ulonglong)*puVar1 - ((longlong)(int)uVar3 * (longlong)(int)uVar3 >> 0xc);
}




/* FUN_18079c5e0 @ 0x18079c5e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18079c5e0(longlong param_1,longlong param_2,int param_3,short *param_4,
                  undefined1 (*param_5) [16],undefined1 (*param_6) [16],undefined1 (*param_7) [16],
                  longlong param_8,longlong param_9,short *param_10,ushort *param_11,
                  undefined8 param_12,longlong param_13)

{
  ushort *puVar1;
  short *psVar2;
  short *psVar3;
  short sVar4;
  ushort *puVar5;
  undefined1 (*pauVar6) [16];
  longlong lVar7;
  longlong lVar8;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  undefined1 auVar9 [16];
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  ushort uVar23;
  ushort uVar24;
  ushort uVar25;
  ushort uVar26;
  ushort uVar27;
  ushort uVar28;
  ushort uVar29;
  short sVar30;
  short sVar33;
  short sVar34;
  short sVar35;
  short sVar36;
  short sVar37;
  short sVar38;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  short sVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  short sVar44;
  short sVar48;
  short sVar49;
  short sVar50;
  short sVar51;
  short sVar52;
  short sVar53;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  short sVar54;
  undefined1 auVar47 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  short sVar60;
  short sVar61;
  short sVar62;
  short sVar63;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  short sVar55;
  short sVar58;
  short sVar59;
  
  lVar8 = param_2 * 2;
  param_1 = param_1 + param_2 * 2;
  param_13 = param_13 + lVar8;
  param_8 = param_8 + lVar8;
  param_9 = param_9 + lVar8;
  lVar8 = -param_2;
  if (param_3 == 0) {
    sVar60 = param_4[4] - _UNK_180a2c2f8;
    sVar61 = param_4[5] - _UNK_180a2c2fa;
    sVar62 = param_4[6] - _UNK_180a2c2fc;
    sVar63 = param_4[7] - _UNK_180a2c2fe;
    auVar41 = psraw(*(undefined1 (*) [16])(param_1 + param_2 * -2),0xf);
    auVar43 = psraw(*(undefined1 (*) [16])(param_1 + 0x10 + param_2 * -2),0xf);
    auVar31 = auVar41 ^ *(undefined1 (*) [16])(param_1 + param_2 * -2);
    auVar40 = auVar43 ^ *(undefined1 (*) [16])(param_1 + 0x10 + param_2 * -2);
    auVar32._0_2_ = auVar31._0_2_ - auVar41._0_2_;
    auVar32._2_2_ = auVar31._2_2_ - auVar41._2_2_;
    auVar32._4_2_ = auVar31._4_2_ - auVar41._4_2_;
    auVar32._6_2_ = auVar31._6_2_ - auVar41._6_2_;
    auVar32._8_2_ = auVar31._8_2_ - auVar41._8_2_;
    auVar32._10_2_ = auVar31._10_2_ - auVar41._10_2_;
    auVar32._12_2_ = auVar31._12_2_ - auVar41._12_2_;
    auVar32._14_2_ = auVar31._14_2_ - auVar41._14_2_;
    auVar31 = paddsw(auVar32,*param_5);
    auVar45 = pmulhw(auVar31,*param_6);
    auVar42._0_2_ = auVar40._0_2_ - auVar43._0_2_;
    auVar42._2_2_ = auVar40._2_2_ - auVar43._2_2_;
    auVar42._4_2_ = auVar40._4_2_ - auVar43._4_2_;
    auVar42._6_2_ = auVar40._6_2_ - auVar43._6_2_;
    auVar42._8_2_ = auVar40._8_2_ - auVar43._8_2_;
    auVar42._10_2_ = auVar40._10_2_ - auVar43._10_2_;
    auVar42._12_2_ = auVar40._12_2_ - auVar43._12_2_;
    auVar42._14_2_ = auVar40._14_2_ - auVar43._14_2_;
    sVar44 = *param_10;
    sVar48 = param_10[1];
    sVar49 = param_10[2];
    sVar50 = param_10[3];
    sVar55 = param_10[4];
    sVar58 = param_10[5];
    sVar59 = param_10[6];
    sVar4 = param_10[7];
    auVar46._0_2_ = auVar45._0_2_ + auVar31._0_2_;
    auVar46._2_2_ = auVar45._2_2_ + auVar31._2_2_;
    auVar46._4_2_ = auVar45._4_2_ + auVar31._4_2_;
    auVar46._6_2_ = auVar45._6_2_ + auVar31._6_2_;
    auVar46._8_2_ = auVar45._8_2_ + auVar31._8_2_;
    auVar46._10_2_ = auVar45._10_2_ + auVar31._10_2_;
    auVar46._12_2_ = auVar45._12_2_ + auVar31._12_2_;
    auVar46._14_2_ = auVar45._14_2_ + auVar31._14_2_;
    auVar64._8_8_ = SUB168(*param_5,8);
    auVar64._0_8_ = auVar64._8_8_;
    auVar45 = paddsw(auVar42,auVar64);
    auVar65._8_8_ = SUB168(*param_6,8);
    auVar65._0_8_ = auVar65._8_8_;
    auVar31 = pmulhw(auVar45,auVar65);
    auVar46 = pmulhw(auVar46,*param_7);
    auVar66._8_8_ = SUB168(*param_7,8);
    auVar66._0_8_ = auVar66._8_8_;
    auVar40._0_2_ = auVar31._0_2_ + auVar45._0_2_;
    auVar40._2_2_ = auVar31._2_2_ + auVar45._2_2_;
    auVar40._4_2_ = auVar31._4_2_ + auVar45._4_2_;
    auVar40._6_2_ = auVar31._6_2_ + auVar45._6_2_;
    auVar40._8_2_ = auVar31._8_2_ + auVar45._8_2_;
    auVar40._10_2_ = auVar31._10_2_ + auVar45._10_2_;
    auVar40._12_2_ = auVar31._12_2_ + auVar45._12_2_;
    auVar40._14_2_ = auVar31._14_2_ + auVar45._14_2_;
    auVar31 = pmulhw(auVar40,auVar66);
    auVar46 = auVar46 ^ auVar41;
    uVar15 = auVar46._0_2_ - auVar41._0_2_ &
             -(ushort)((short)(*param_4 - _DAT_180a2c2f0) < auVar32._0_2_);
    uVar17 = auVar46._2_2_ - auVar41._2_2_ &
             -(ushort)((short)(param_4[1] - _UNK_180a2c2f2) < auVar32._2_2_);
    uVar19 = auVar46._4_2_ - auVar41._4_2_ &
             -(ushort)((short)(param_4[2] - _UNK_180a2c2f4) < auVar32._4_2_);
    uVar21 = auVar46._6_2_ - auVar41._6_2_ &
             -(ushort)((short)(param_4[3] - _UNK_180a2c2f6) < auVar32._6_2_);
    uVar23 = auVar46._8_2_ - auVar41._8_2_ & -(ushort)(sVar60 < auVar32._8_2_);
    uVar25 = auVar46._10_2_ - auVar41._10_2_ & -(ushort)(sVar61 < auVar32._10_2_);
    uVar27 = auVar46._12_2_ - auVar41._12_2_ & -(ushort)(sVar62 < auVar32._12_2_);
    uVar29 = auVar46._14_2_ - auVar41._14_2_ & -(ushort)(sVar63 < auVar32._14_2_);
    puVar5 = (ushort *)(param_8 + param_2 * -2);
    *puVar5 = uVar15;
    puVar5[1] = uVar17;
    puVar5[2] = uVar19;
    puVar5[3] = uVar21;
    puVar5[4] = uVar23;
    puVar5[5] = uVar25;
    puVar5[6] = uVar27;
    puVar5[7] = uVar29;
    sVar44 = uVar15 * sVar44;
    sVar48 = uVar17 * sVar48;
    sVar49 = uVar19 * sVar49;
    sVar50 = uVar21 * sVar50;
    sVar51 = uVar23 * sVar55;
    sVar52 = uVar25 * sVar58;
    sVar53 = uVar27 * sVar59;
    sVar54 = uVar29 * sVar4;
    auVar31 = auVar31 ^ auVar43;
    uVar15 = auVar31._0_2_ - auVar43._0_2_ & -(ushort)(sVar60 < auVar42._0_2_);
    uVar17 = auVar31._2_2_ - auVar43._2_2_ & -(ushort)(sVar61 < auVar42._2_2_);
    uVar19 = auVar31._4_2_ - auVar43._4_2_ & -(ushort)(sVar62 < auVar42._4_2_);
    uVar21 = auVar31._6_2_ - auVar43._6_2_ & -(ushort)(sVar63 < auVar42._6_2_);
    uVar23 = auVar31._8_2_ - auVar43._8_2_ & -(ushort)(sVar60 < auVar42._8_2_);
    uVar25 = auVar31._10_2_ - auVar43._10_2_ & -(ushort)(sVar61 < auVar42._10_2_);
    uVar27 = auVar31._12_2_ - auVar43._12_2_ & -(ushort)(sVar62 < auVar42._12_2_);
    uVar29 = auVar31._14_2_ - auVar43._14_2_ & -(ushort)(sVar63 < auVar42._14_2_);
    puVar5 = (ushort *)(param_8 + 0x10 + param_2 * -2);
    *puVar5 = uVar15;
    puVar5[1] = uVar17;
    puVar5[2] = uVar19;
    puVar5[3] = uVar21;
    puVar5[4] = uVar23;
    puVar5[5] = uVar25;
    puVar5[6] = uVar27;
    puVar5[7] = uVar29;
    psVar2 = (short *)(param_9 + param_2 * -2);
    *psVar2 = sVar44;
    psVar2[1] = sVar48;
    psVar2[2] = sVar49;
    psVar2[3] = sVar50;
    psVar2[4] = sVar51;
    psVar2[5] = sVar52;
    psVar2[6] = sVar53;
    psVar2[7] = sVar54;
    sVar30 = uVar15 * sVar55;
    sVar33 = uVar17 * sVar58;
    sVar34 = uVar19 * sVar59;
    sVar35 = uVar21 * sVar4;
    sVar36 = uVar23 * sVar55;
    sVar37 = uVar25 * sVar58;
    sVar38 = uVar27 * sVar59;
    sVar39 = uVar29 * sVar4;
    uVar15 = (ushort)(sVar44 != 0);
    uVar19 = (ushort)(sVar48 != 0);
    uVar23 = (ushort)(sVar49 != 0);
    uVar27 = (ushort)(sVar50 != 0);
    uVar22 = (ushort)(sVar51 != 0);
    uVar24 = (ushort)(sVar52 != 0);
    uVar26 = (ushort)(sVar53 != 0);
    uVar28 = (ushort)(sVar54 != 0);
    psVar2 = (short *)(param_9 + 0x10 + param_2 * -2);
    *psVar2 = sVar30;
    psVar2[1] = sVar33;
    psVar2[2] = sVar34;
    psVar2[3] = sVar35;
    psVar2[4] = sVar36;
    psVar2[5] = sVar37;
    psVar2[6] = sVar38;
    psVar2[7] = sVar39;
    psVar2 = (short *)(param_13 + param_2 * -2);
    uVar17 = (ushort)(sVar30 != 0);
    uVar21 = (ushort)(sVar33 != 0);
    uVar25 = (ushort)(sVar34 != 0);
    uVar29 = (ushort)(sVar35 != 0);
    uVar10 = (ushort)(sVar36 != 0);
    uVar11 = (ushort)(sVar37 != 0);
    uVar12 = (ushort)(sVar38 != 0);
    uVar13 = (ushort)(sVar39 != 0);
    psVar3 = (short *)(param_13 + 0x10 + param_2 * -2);
    uVar17 = *psVar3 + uVar17 & -uVar17;
    uVar21 = psVar3[1] + uVar21 & -uVar21;
    uVar25 = psVar3[2] + uVar25 & -uVar25;
    uVar29 = psVar3[3] + uVar29 & -uVar29;
    uVar10 = psVar3[4] + uVar10 & -uVar10;
    uVar11 = psVar3[5] + uVar11 & -uVar11;
    uVar12 = psVar3[6] + uVar12 & -uVar12;
    uVar13 = psVar3[7] + uVar13 & -uVar13;
    uVar15 = *psVar2 + uVar15 & -uVar15;
    uVar19 = psVar2[1] + uVar19 & -uVar19;
    uVar23 = psVar2[2] + uVar23 & -uVar23;
    uVar27 = psVar2[3] + uVar27 & -uVar27;
    uVar22 = psVar2[4] + uVar22 & -uVar22;
    uVar24 = psVar2[5] + uVar24 & -uVar24;
    uVar26 = psVar2[6] + uVar26 & -uVar26;
    uVar28 = psVar2[7] + uVar28 & -uVar28;
    auVar31._0_2_ =
         ((short)uVar15 < (short)uVar17) * uVar17 | ((short)uVar15 >= (short)uVar17) * uVar15;
    auVar31._2_2_ =
         ((short)uVar19 < (short)uVar21) * uVar21 | ((short)uVar19 >= (short)uVar21) * uVar19;
    auVar31._4_2_ =
         ((short)uVar23 < (short)uVar25) * uVar25 | ((short)uVar23 >= (short)uVar25) * uVar23;
    auVar31._6_2_ =
         ((short)uVar27 < (short)uVar29) * uVar29 | ((short)uVar27 >= (short)uVar29) * uVar27;
    auVar31._8_2_ =
         ((short)uVar22 < (short)uVar10) * uVar10 | ((short)uVar22 >= (short)uVar10) * uVar22;
    auVar31._10_2_ =
         ((short)uVar24 < (short)uVar11) * uVar11 | ((short)uVar24 >= (short)uVar11) * uVar24;
    auVar31._12_2_ =
         ((short)uVar26 < (short)uVar12) * uVar12 | ((short)uVar26 >= (short)uVar12) * uVar26;
    auVar31._14_2_ =
         ((short)uVar28 < (short)uVar13) * uVar13 | ((short)uVar28 >= (short)uVar13) * uVar28;
    if (lVar8 + 0x10 < 0) {
      param_1 = param_1 - param_8;
      lVar7 = (-(lVar8 + 0x10) - 1U >> 4) + 1;
      puVar5 = (ushort *)(param_8 + (lVar8 + 0x18) * 2);
      auVar32 = auVar31;
      do {
        puVar1 = puVar5 + 0x10;
        auVar42 = psraw(*(undefined1 (*) [16])(param_1 + -0x10 + (longlong)puVar5),0xf);
        auVar46 = psraw(*(undefined1 (*) [16])(param_1 + (longlong)puVar5),0xf);
        auVar31 = auVar42 ^ *(undefined1 (*) [16])(param_1 + -0x30 + (longlong)puVar1);
        auVar40 = auVar46 ^ *(undefined1 (*) [16])(param_1 + -0x20 + (longlong)puVar1);
        auVar45._0_2_ = auVar31._0_2_ - auVar42._0_2_;
        auVar45._2_2_ = auVar31._2_2_ - auVar42._2_2_;
        auVar45._4_2_ = auVar31._4_2_ - auVar42._4_2_;
        auVar45._6_2_ = auVar31._6_2_ - auVar42._6_2_;
        auVar45._8_2_ = auVar31._8_2_ - auVar42._8_2_;
        auVar45._10_2_ = auVar31._10_2_ - auVar42._10_2_;
        auVar45._12_2_ = auVar31._12_2_ - auVar42._12_2_;
        auVar45._14_2_ = auVar31._14_2_ - auVar42._14_2_;
        auVar31 = paddsw(auVar45,auVar64);
        auVar41 = pmulhw(auVar31,auVar65);
        auVar43._0_2_ = auVar40._0_2_ - auVar46._0_2_;
        auVar43._2_2_ = auVar40._2_2_ - auVar46._2_2_;
        auVar43._4_2_ = auVar40._4_2_ - auVar46._4_2_;
        auVar43._6_2_ = auVar40._6_2_ - auVar46._6_2_;
        auVar43._8_2_ = auVar40._8_2_ - auVar46._8_2_;
        auVar43._10_2_ = auVar40._10_2_ - auVar46._10_2_;
        auVar43._12_2_ = auVar40._12_2_ - auVar46._12_2_;
        auVar43._14_2_ = auVar40._14_2_ - auVar46._14_2_;
        auVar40 = paddsw(auVar43,auVar64);
        auVar47._0_2_ = auVar41._0_2_ + auVar31._0_2_;
        auVar47._2_2_ = auVar41._2_2_ + auVar31._2_2_;
        auVar47._4_2_ = auVar41._4_2_ + auVar31._4_2_;
        auVar47._6_2_ = auVar41._6_2_ + auVar31._6_2_;
        auVar47._8_2_ = auVar41._8_2_ + auVar31._8_2_;
        auVar47._10_2_ = auVar41._10_2_ + auVar31._10_2_;
        auVar47._12_2_ = auVar41._12_2_ + auVar31._12_2_;
        auVar47._14_2_ = auVar41._14_2_ + auVar31._14_2_;
        auVar31 = pmulhw(auVar40,auVar65);
        auVar47 = pmulhw(auVar47,auVar66);
        auVar41._0_2_ = auVar31._0_2_ + auVar40._0_2_;
        auVar41._2_2_ = auVar31._2_2_ + auVar40._2_2_;
        auVar41._4_2_ = auVar31._4_2_ + auVar40._4_2_;
        auVar41._6_2_ = auVar31._6_2_ + auVar40._6_2_;
        auVar41._8_2_ = auVar31._8_2_ + auVar40._8_2_;
        auVar41._10_2_ = auVar31._10_2_ + auVar40._10_2_;
        auVar41._12_2_ = auVar31._12_2_ + auVar40._12_2_;
        auVar41._14_2_ = auVar31._14_2_ + auVar40._14_2_;
        auVar31 = pmulhw(auVar41,auVar66);
        auVar47 = auVar47 ^ auVar42;
        uVar15 = auVar47._0_2_ - auVar42._0_2_ & -(ushort)(sVar60 < auVar45._0_2_);
        uVar17 = auVar47._2_2_ - auVar42._2_2_ & -(ushort)(sVar61 < auVar45._2_2_);
        uVar19 = auVar47._4_2_ - auVar42._4_2_ & -(ushort)(sVar62 < auVar45._4_2_);
        uVar21 = auVar47._6_2_ - auVar42._6_2_ & -(ushort)(sVar63 < auVar45._6_2_);
        uVar23 = auVar47._8_2_ - auVar42._8_2_ & -(ushort)(sVar60 < auVar45._8_2_);
        uVar25 = auVar47._10_2_ - auVar42._10_2_ & -(ushort)(sVar61 < auVar45._10_2_);
        uVar27 = auVar47._12_2_ - auVar42._12_2_ & -(ushort)(sVar62 < auVar45._12_2_);
        uVar29 = auVar47._14_2_ - auVar42._14_2_ & -(ushort)(sVar63 < auVar45._14_2_);
        puVar5[-8] = uVar15;
        puVar5[-7] = uVar17;
        puVar5[-6] = uVar19;
        puVar5[-5] = uVar21;
        puVar5[-4] = uVar23;
        puVar5[-3] = uVar25;
        puVar5[-2] = uVar27;
        puVar5[-1] = uVar29;
        sVar36 = uVar15 * sVar55;
        sVar37 = uVar17 * sVar58;
        sVar38 = uVar19 * sVar59;
        sVar39 = uVar21 * sVar4;
        sVar51 = uVar23 * sVar55;
        sVar52 = uVar25 * sVar58;
        sVar53 = uVar27 * sVar59;
        sVar54 = uVar29 * sVar4;
        auVar31 = auVar31 ^ auVar46;
        uVar15 = auVar31._0_2_ - auVar46._0_2_ & -(ushort)(sVar60 < auVar43._0_2_);
        uVar17 = auVar31._2_2_ - auVar46._2_2_ & -(ushort)(sVar61 < auVar43._2_2_);
        uVar19 = auVar31._4_2_ - auVar46._4_2_ & -(ushort)(sVar62 < auVar43._4_2_);
        uVar21 = auVar31._6_2_ - auVar46._6_2_ & -(ushort)(sVar63 < auVar43._6_2_);
        uVar23 = auVar31._8_2_ - auVar46._8_2_ & -(ushort)(sVar60 < auVar43._8_2_);
        uVar25 = auVar31._10_2_ - auVar46._10_2_ & -(ushort)(sVar61 < auVar43._10_2_);
        uVar27 = auVar31._12_2_ - auVar46._12_2_ & -(ushort)(sVar62 < auVar43._12_2_);
        uVar29 = auVar31._14_2_ - auVar46._14_2_ & -(ushort)(sVar63 < auVar43._14_2_);
        *puVar5 = uVar15;
        puVar5[1] = uVar17;
        puVar5[2] = uVar19;
        puVar5[3] = uVar21;
        puVar5[4] = uVar23;
        puVar5[5] = uVar25;
        puVar5[6] = uVar27;
        puVar5[7] = uVar29;
        psVar2 = (short *)((param_9 - param_8) + -0x30 + (longlong)puVar1);
        *psVar2 = sVar36;
        psVar2[1] = sVar37;
        psVar2[2] = sVar38;
        psVar2[3] = sVar39;
        psVar2[4] = sVar51;
        psVar2[5] = sVar52;
        psVar2[6] = sVar53;
        psVar2[7] = sVar54;
        sVar44 = uVar15 * sVar55;
        sVar48 = uVar17 * sVar58;
        sVar49 = uVar19 * sVar59;
        sVar50 = uVar21 * sVar4;
        sVar30 = uVar23 * sVar55;
        sVar33 = uVar25 * sVar58;
        sVar34 = uVar27 * sVar59;
        sVar35 = uVar29 * sVar4;
        uVar15 = (ushort)(sVar36 != 0);
        uVar19 = (ushort)(sVar37 != 0);
        uVar23 = (ushort)(sVar38 != 0);
        uVar27 = (ushort)(sVar39 != 0);
        uVar22 = (ushort)(sVar51 != 0);
        uVar24 = (ushort)(sVar52 != 0);
        uVar26 = (ushort)(sVar53 != 0);
        uVar28 = (ushort)(sVar54 != 0);
        psVar2 = (short *)((param_9 - param_8) + -0x20 + (longlong)puVar1);
        *psVar2 = sVar44;
        psVar2[1] = sVar48;
        psVar2[2] = sVar49;
        psVar2[3] = sVar50;
        psVar2[4] = sVar30;
        psVar2[5] = sVar33;
        psVar2[6] = sVar34;
        psVar2[7] = sVar35;
        psVar2 = (short *)((param_13 - param_8) + -0x30 + (longlong)puVar1);
        uVar17 = (ushort)(sVar44 != 0);
        uVar21 = (ushort)(sVar48 != 0);
        uVar25 = (ushort)(sVar49 != 0);
        uVar29 = (ushort)(sVar50 != 0);
        uVar10 = (ushort)(sVar30 != 0);
        uVar11 = (ushort)(sVar33 != 0);
        uVar12 = (ushort)(sVar34 != 0);
        uVar13 = (ushort)(sVar35 != 0);
        psVar3 = (short *)((param_13 - param_8) + -0x20 + (longlong)puVar1);
        uVar14 = *psVar2 + uVar15 & -uVar15;
        uVar16 = psVar2[1] + uVar19 & -uVar19;
        uVar18 = psVar2[2] + uVar23 & -uVar23;
        uVar20 = psVar2[3] + uVar27 & -uVar27;
        uVar22 = psVar2[4] + uVar22 & -uVar22;
        uVar24 = psVar2[5] + uVar24 & -uVar24;
        uVar26 = psVar2[6] + uVar26 & -uVar26;
        uVar28 = psVar2[7] + uVar28 & -uVar28;
        uVar15 = *psVar3 + uVar17 & -uVar17;
        uVar17 = psVar3[1] + uVar21 & -uVar21;
        uVar19 = psVar3[2] + uVar25 & -uVar25;
        uVar21 = psVar3[3] + uVar29 & -uVar29;
        uVar23 = psVar3[4] + uVar10 & -uVar10;
        uVar25 = psVar3[5] + uVar11 & -uVar11;
        uVar27 = psVar3[6] + uVar12 & -uVar12;
        uVar29 = psVar3[7] + uVar13 & -uVar13;
        uVar15 = ((short)uVar14 < (short)uVar15) * uVar15 |
                 ((short)uVar14 >= (short)uVar15) * uVar14;
        uVar17 = ((short)uVar16 < (short)uVar17) * uVar17 |
                 ((short)uVar16 >= (short)uVar17) * uVar16;
        uVar19 = ((short)uVar18 < (short)uVar19) * uVar19 |
                 ((short)uVar18 >= (short)uVar19) * uVar18;
        uVar21 = ((short)uVar20 < (short)uVar21) * uVar21 |
                 ((short)uVar20 >= (short)uVar21) * uVar20;
        uVar23 = ((short)uVar22 < (short)uVar23) * uVar23 |
                 ((short)uVar22 >= (short)uVar23) * uVar22;
        uVar25 = ((short)uVar24 < (short)uVar25) * uVar25 |
                 ((short)uVar24 >= (short)uVar25) * uVar24;
        uVar27 = ((short)uVar26 < (short)uVar27) * uVar27 |
                 ((short)uVar26 >= (short)uVar27) * uVar26;
        uVar29 = ((short)uVar28 < (short)uVar29) * uVar29 |
                 ((short)uVar28 >= (short)uVar29) * uVar28;
        sVar44 = auVar32._0_2_;
        auVar31._0_2_ =
             (sVar44 < (short)uVar15) * uVar15 | (ushort)(sVar44 >= (short)uVar15) * sVar44;
        sVar44 = auVar32._2_2_;
        auVar31._2_2_ =
             (sVar44 < (short)uVar17) * uVar17 | (ushort)(sVar44 >= (short)uVar17) * sVar44;
        sVar44 = auVar32._4_2_;
        auVar31._4_2_ =
             (sVar44 < (short)uVar19) * uVar19 | (ushort)(sVar44 >= (short)uVar19) * sVar44;
        sVar44 = auVar32._6_2_;
        auVar31._6_2_ =
             (sVar44 < (short)uVar21) * uVar21 | (ushort)(sVar44 >= (short)uVar21) * sVar44;
        sVar44 = auVar32._8_2_;
        auVar31._8_2_ =
             (sVar44 < (short)uVar23) * uVar23 | (ushort)(sVar44 >= (short)uVar23) * sVar44;
        sVar44 = auVar32._10_2_;
        auVar31._10_2_ =
             (sVar44 < (short)uVar25) * uVar25 | (ushort)(sVar44 >= (short)uVar25) * sVar44;
        sVar44 = auVar32._12_2_;
        sVar48 = auVar32._14_2_;
        auVar31._12_2_ =
             (sVar44 < (short)uVar27) * uVar27 | (ushort)(sVar44 >= (short)uVar27) * sVar44;
        auVar31._14_2_ =
             (sVar48 < (short)uVar29) * uVar29 | (ushort)(sVar48 >= (short)uVar29) * sVar48;
        lVar7 = lVar7 + -1;
        puVar5 = puVar1;
        auVar32 = auVar31;
      } while (lVar7 != 0);
    }
    auVar9._0_8_ = auVar31._8_8_;
    auVar9._8_4_ = auVar31._0_4_;
    auVar9._12_4_ = auVar31._0_4_;
    sVar44 = auVar31._8_2_;
    sVar55 = auVar31._0_2_;
    auVar56._0_2_ = (ushort)(sVar55 < sVar44) * sVar44 | (ushort)(sVar55 >= sVar44) * sVar55;
    sVar48 = auVar31._10_2_;
    sVar58 = auVar31._2_2_;
    auVar56._2_2_ = (ushort)(sVar58 < sVar48) * sVar48 | (ushort)(sVar58 >= sVar48) * sVar58;
    sVar49 = auVar31._12_2_;
    sVar50 = auVar31._4_2_;
    auVar56._4_2_ = (ushort)(sVar50 < sVar49) * sVar49 | (ushort)(sVar50 >= sVar49) * sVar50;
    sVar50 = auVar31._14_2_;
    sVar59 = auVar31._6_2_;
    auVar56._6_2_ = (ushort)(sVar59 < sVar50) * sVar50 | (ushort)(sVar59 >= sVar50) * sVar59;
    auVar56._8_2_ = (ushort)(sVar44 < sVar55) * sVar55 | (ushort)(sVar44 >= sVar55) * sVar44;
    auVar56._10_2_ = (ushort)(sVar48 < sVar58) * sVar58 | (ushort)(sVar48 >= sVar58) * sVar48;
    auVar56._12_2_ = (ushort)(sVar49 < sVar55) * sVar55 | (ushort)(sVar49 >= sVar55) * sVar49;
    auVar56._14_2_ = (ushort)(sVar50 < sVar58) * sVar58 | (ushort)(sVar50 >= sVar58) * sVar50;
    auVar31 = pshuflw(auVar9,auVar56,0xe);
    sVar44 = auVar31._0_2_;
    auVar57._0_2_ =
         (ushort)((short)auVar56._0_2_ < sVar44) * sVar44 |
         ((short)auVar56._0_2_ >= sVar44) * auVar56._0_2_;
    sVar44 = auVar31._2_2_;
    auVar57._2_2_ =
         (ushort)((short)auVar56._2_2_ < sVar44) * sVar44 |
         ((short)auVar56._2_2_ >= sVar44) * auVar56._2_2_;
    sVar44 = auVar31._4_2_;
    auVar57._4_2_ =
         (ushort)((short)auVar56._4_2_ < sVar44) * sVar44 |
         ((short)auVar56._4_2_ >= sVar44) * auVar56._4_2_;
    sVar44 = auVar31._6_2_;
    auVar57._6_2_ =
         (ushort)((short)auVar56._6_2_ < sVar44) * sVar44 |
         ((short)auVar56._6_2_ >= sVar44) * auVar56._6_2_;
    sVar44 = auVar31._8_2_;
    auVar57._8_2_ =
         (ushort)((short)auVar56._8_2_ < sVar44) * sVar44 |
         ((short)auVar56._8_2_ >= sVar44) * auVar56._8_2_;
    sVar44 = auVar31._10_2_;
    auVar57._10_2_ =
         (ushort)((short)auVar56._10_2_ < sVar44) * sVar44 |
         ((short)auVar56._10_2_ >= sVar44) * auVar56._10_2_;
    sVar44 = auVar31._12_2_;
    auVar57._12_2_ =
         (ushort)((short)auVar56._12_2_ < sVar44) * sVar44 |
         ((short)auVar56._12_2_ >= sVar44) * auVar56._12_2_;
    sVar44 = auVar31._14_2_;
    auVar57._14_2_ =
         (ushort)((short)auVar56._14_2_ < sVar44) * sVar44 |
         ((short)auVar56._14_2_ >= sVar44) * auVar56._14_2_;
    auVar31 = pshuflw(auVar31,auVar57,1);
    sVar44 = auVar31._2_2_;
    uVar15 = (ushort)((short)auVar57._2_2_ < sVar44) * sVar44 |
             ((short)auVar57._2_2_ >= sVar44) * auVar57._2_2_;
  }
  else {
    pauVar6 = (undefined1 (*) [16])(param_8 + (lVar8 + 8) * 2);
    do {
      lVar8 = lVar8 + 0x10;
      *(undefined1 (*) [16])((longlong)pauVar6 + (param_9 - param_8) + -0x10) = ZEXT416(0);
      *(undefined1 (*) [16])((longlong)pauVar6 + (param_9 - param_8)) = ZEXT416(0);
      pauVar6[-1] = ZEXT416(0);
      *pauVar6 = ZEXT416(0);
      pauVar6 = pauVar6 + 2;
    } while (lVar8 < 0);
    uVar15 = 0;
  }
  *param_11 = uVar15;
  return;
}




/* FUN_18079c960 @ 0x18079c960 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18079c960(longlong param_1,longlong param_2,int param_3,short *param_4,longlong param_5,
                  longlong param_6,longlong param_7,void *param_8,void *param_9,longlong param_10,
                  short *param_11,short *param_12)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  short sVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  short *psVar11;
  int iVar12;
  undefined1 auStack_1088 [32];
  int local_1068 [4];
  void *local_1058;
  void *local_1050;
  short *local_1048;
  int local_1038 [1024];
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x18079c982;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1088;
  local_1048 = param_11;
  local_1068[0] = *param_4 + 1 >> 1;
  local_1068[1] = param_4[1] + 1 >> 1;
  iVar8 = 0;
  iVar7 = -1;
  local_1068[3] = -local_1068[1];
  local_1068[2] = -local_1068[0];
  local_1058 = param_8;
  local_1050 = param_9;
  memset(param_8,0,param_2 * 2);
  memset(param_9,0,param_2 * 2);
  sVar4 = -1;
  if (param_3 == 0) {
    iVar5 = 0;
    if (0 < param_2) {
      piVar9 = local_1038;
      psVar11 = param_12;
      do {
        uVar3 = (ulonglong)(*psVar11 != 0);
        iVar12 = (int)*(short *)(param_1 + (longlong)*psVar11 * 2);
        if ((local_1068[uVar3] <= iVar12) || (iVar12 <= local_1068[uVar3 + 2])) {
          iVar8 = iVar8 + 1;
          *piVar9 = iVar5;
          piVar9 = piVar9 + 1;
        }
        iVar5 = iVar5 + 1;
        psVar11 = psVar11 + 1;
      } while (iVar5 < param_2);
    }
    lVar6 = 0;
    sVar4 = -1;
    if (0 < (longlong)iVar8) {
      do {
        iVar5 = local_1038[lVar6];
        lVar1 = (longlong)param_12[iVar5] * 2;
        sVar4 = *(short *)(lVar1 + param_1);
        uVar10 = (int)sVar4 >> 0x1f;
        lVar2 = (ulonglong)(param_12[iVar5] != 0) * 2;
        iVar12 = ((*(short *)(lVar2 + param_5) + 1 >> 1) + (uVar10 ^ (int)sVar4)) - uVar10;
        if (iVar12 < -0x8000) {
          iVar12 = -0x8000;
        }
        else if (0x7fff < iVar12) {
          iVar12 = 0x7fff;
        }
        iVar12 = ((*(short *)(lVar2 + param_6) * iVar12 >> 0x10) + iVar12) *
                 (int)*(short *)(lVar2 + param_7) >> 0xf;
        sVar4 = (sVar4 >> 0xf ^ (ushort)iVar12) - (sVar4 >> 0xf);
        *(short *)(lVar1 + (longlong)local_1058) = sVar4;
        *(short *)(lVar1 + (longlong)local_1050) =
             (short)(((int)*(short *)(lVar2 + param_10) * (int)sVar4) / 2);
        if (iVar12 != 0) {
          iVar7 = iVar5;
        }
        sVar4 = (short)iVar7;
        lVar6 = lVar6 + 1;
      } while (lVar6 < iVar8);
    }
  }
  *local_1048 = sVar4 + 1;
  return;
}




/* FUN_18079cb90 @ 0x18079cb90 */

void FUN_18079cb90(longlong param_1,int param_2,longlong param_3,int param_4,int *param_5)

{
  int iVar1;
  uint *puVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  undefined1 auVar14 [16];
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined1 in_XMM2 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  longlong local_48;
  
  iVar1 = DAT_180cfa390;
  local_48 = 3;
  do {
    iVar7 = 0;
    iVar15 = 0;
    iVar17 = 0;
    iVar19 = 0;
    iVar21 = 0;
    lVar13 = 0x10;
    lVar8 = param_1;
    lVar9 = param_3;
    iVar16 = iVar15;
    iVar18 = iVar17;
    iVar20 = iVar19;
    iVar22 = iVar21;
    do {
      uVar10 = 0;
      if (1 < iVar1) {
        lVar6 = 2;
        uVar10 = 0x10;
        puVar2 = (uint *)(lVar9 + 4);
        do {
          auVar14 = ZEXT416(*(uint *)((lVar8 - lVar9) + -4 + (longlong)puVar2));
          auVar23 = pmovzxbd(in_XMM2,auVar14);
          auVar14 = pmovzxbd(auVar14,ZEXT416(puVar2[-1]));
          auVar24._0_4_ = auVar23._0_4_ - auVar14._0_4_;
          auVar24._4_4_ = auVar23._4_4_ - auVar14._4_4_;
          auVar24._8_4_ = auVar23._8_4_ - auVar14._8_4_;
          auVar24._12_4_ = auVar23._12_4_ - auVar14._12_4_;
          auVar14 = ZEXT416(*(uint *)((lVar8 - lVar9) + -8 + (longlong)(puVar2 + 2)));
          auVar23 = pabsd(ZEXT416(puVar2[-1]),auVar24);
          iVar15 = auVar23._0_4_ + iVar15;
          iVar17 = auVar23._4_4_ + iVar17;
          iVar19 = auVar23._8_4_ + iVar19;
          iVar21 = auVar23._12_4_ + iVar21;
          auVar23 = pmovzxbd(auVar24,auVar14);
          auVar14 = pmovzxbd(auVar14,ZEXT416(*puVar2));
          in_XMM2._0_4_ = auVar23._0_4_ - auVar14._0_4_;
          in_XMM2._4_4_ = auVar23._4_4_ - auVar14._4_4_;
          in_XMM2._8_4_ = auVar23._8_4_ - auVar14._8_4_;
          in_XMM2._12_4_ = auVar23._12_4_ - auVar14._12_4_;
          auVar14 = pabsd(ZEXT416(*puVar2),in_XMM2);
          iVar16 = auVar14._0_4_ + iVar16;
          iVar18 = auVar14._4_4_ + iVar18;
          iVar20 = auVar14._8_4_ + iVar20;
          iVar22 = auVar14._12_4_ + iVar22;
          lVar6 = lVar6 + -1;
          puVar2 = puVar2 + 2;
        } while (lVar6 != 0);
      }
      iVar11 = 0;
      iVar12 = 0;
      if (uVar10 < 0x10) {
        if (1 < (longlong)(0x10 - uVar10)) {
          pbVar3 = (byte *)(uVar10 + lVar9);
          lVar6 = (0xe - uVar10 >> 1) + 1;
          uVar10 = uVar10 + lVar6 * 2;
          do {
            uVar4 = (int)((uint)pbVar3[lVar8 - lVar9] - (uint)*pbVar3) >> 0x1f;
            iVar11 = iVar11 + (((uint)pbVar3[lVar8 - lVar9] - (uint)*pbVar3 ^ uVar4) - uVar4);
            uVar4 = (uint)(pbVar3 + 2)[(lVar8 - lVar9) + -1] - (uint)pbVar3[1];
            uVar5 = (int)uVar4 >> 0x1f;
            iVar12 = iVar12 + ((uVar4 ^ uVar5) - uVar5);
            lVar6 = lVar6 + -1;
            pbVar3 = pbVar3 + 2;
          } while (lVar6 != 0);
        }
        if ((longlong)uVar10 < 0x10) {
          uVar4 = (uint)*(byte *)(uVar10 + lVar8) - (uint)*(byte *)(uVar10 + lVar9);
          uVar5 = (int)uVar4 >> 0x1f;
          iVar7 = iVar7 + ((uVar4 ^ uVar5) - uVar5);
        }
        iVar7 = iVar7 + iVar12 + iVar11;
      }
      lVar8 = lVar8 + param_2;
      lVar9 = lVar9 + param_4;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    *param_5 = iVar16 + iVar15 + iVar20 + iVar19 + iVar18 + iVar17 + iVar22 + iVar21 + iVar7;
    param_5 = param_5 + 1;
    param_3 = param_3 + 1;
    local_48 = local_48 + -1;
  } while (local_48 != 0);
  return;
}




/* FUN_18079cd60 @ 0x18079cd60 */

void FUN_18079cd60(longlong param_1,int param_2,longlong param_3,int param_4,int *param_5)

{
  int iVar1;
  uint *puVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  undefined1 auVar14 [16];
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined1 in_XMM2 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  longlong local_48;
  
  iVar1 = DAT_180cfa390;
  local_48 = 8;
  do {
    iVar7 = 0;
    iVar15 = 0;
    iVar17 = 0;
    iVar19 = 0;
    iVar21 = 0;
    lVar13 = 0x10;
    lVar8 = param_1;
    lVar9 = param_3;
    iVar16 = iVar15;
    iVar18 = iVar17;
    iVar20 = iVar19;
    iVar22 = iVar21;
    do {
      uVar10 = 0;
      if (1 < iVar1) {
        lVar6 = 2;
        uVar10 = 0x10;
        puVar2 = (uint *)(lVar9 + 4);
        do {
          auVar14 = ZEXT416(*(uint *)((lVar8 - lVar9) + -4 + (longlong)puVar2));
          auVar23 = pmovzxbd(in_XMM2,auVar14);
          auVar14 = pmovzxbd(auVar14,ZEXT416(puVar2[-1]));
          auVar24._0_4_ = auVar23._0_4_ - auVar14._0_4_;
          auVar24._4_4_ = auVar23._4_4_ - auVar14._4_4_;
          auVar24._8_4_ = auVar23._8_4_ - auVar14._8_4_;
          auVar24._12_4_ = auVar23._12_4_ - auVar14._12_4_;
          auVar14 = ZEXT416(*(uint *)((lVar8 - lVar9) + -8 + (longlong)(puVar2 + 2)));
          auVar23 = pabsd(ZEXT416(puVar2[-1]),auVar24);
          iVar15 = auVar23._0_4_ + iVar15;
          iVar17 = auVar23._4_4_ + iVar17;
          iVar19 = auVar23._8_4_ + iVar19;
          iVar21 = auVar23._12_4_ + iVar21;
          auVar23 = pmovzxbd(auVar24,auVar14);
          auVar14 = pmovzxbd(auVar14,ZEXT416(*puVar2));
          in_XMM2._0_4_ = auVar23._0_4_ - auVar14._0_4_;
          in_XMM2._4_4_ = auVar23._4_4_ - auVar14._4_4_;
          in_XMM2._8_4_ = auVar23._8_4_ - auVar14._8_4_;
          in_XMM2._12_4_ = auVar23._12_4_ - auVar14._12_4_;
          auVar14 = pabsd(ZEXT416(*puVar2),in_XMM2);
          iVar16 = auVar14._0_4_ + iVar16;
          iVar18 = auVar14._4_4_ + iVar18;
          iVar20 = auVar14._8_4_ + iVar20;
          iVar22 = auVar14._12_4_ + iVar22;
          lVar6 = lVar6 + -1;
          puVar2 = puVar2 + 2;
        } while (lVar6 != 0);
      }
      iVar11 = 0;
      iVar12 = 0;
      if (uVar10 < 0x10) {
        if (1 < (longlong)(0x10 - uVar10)) {
          pbVar3 = (byte *)(uVar10 + lVar9);
          lVar6 = (0xe - uVar10 >> 1) + 1;
          uVar10 = uVar10 + lVar6 * 2;
          do {
            uVar4 = (int)((uint)pbVar3[lVar8 - lVar9] - (uint)*pbVar3) >> 0x1f;
            iVar11 = iVar11 + (((uint)pbVar3[lVar8 - lVar9] - (uint)*pbVar3 ^ uVar4) - uVar4);
            uVar4 = (uint)(pbVar3 + 2)[(lVar8 - lVar9) + -1] - (uint)pbVar3[1];
            uVar5 = (int)uVar4 >> 0x1f;
            iVar12 = iVar12 + ((uVar4 ^ uVar5) - uVar5);
            lVar6 = lVar6 + -1;
            pbVar3 = pbVar3 + 2;
          } while (lVar6 != 0);
        }
        if ((longlong)uVar10 < 0x10) {
          uVar4 = (uint)*(byte *)(uVar10 + lVar8) - (uint)*(byte *)(uVar10 + lVar9);
          uVar5 = (int)uVar4 >> 0x1f;
          iVar7 = iVar7 + ((uVar4 ^ uVar5) - uVar5);
        }
        iVar7 = iVar7 + iVar12 + iVar11;
      }
      lVar8 = lVar8 + param_2;
      lVar9 = lVar9 + param_4;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    *param_5 = iVar16 + iVar15 + iVar20 + iVar19 + iVar18 + iVar17 + iVar22 + iVar21 + iVar7;
    param_5 = param_5 + 1;
    param_3 = param_3 + 1;
    local_48 = local_48 + -1;
  } while (local_48 != 0);
  return;
}




/* FUN_18079cf30 @ 0x18079cf30 */

void FUN_18079cf30(longlong param_1,int param_2,longlong param_3,int param_4,int *param_5)

{
  int iVar1;
  uint *puVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  undefined1 auVar14 [16];
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined1 in_XMM2 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  longlong local_48;
  
  iVar1 = DAT_180cfa390;
  local_48 = 3;
  do {
    iVar7 = 0;
    iVar15 = 0;
    iVar17 = 0;
    iVar19 = 0;
    iVar21 = 0;
    lVar13 = 8;
    lVar8 = param_1;
    lVar9 = param_3;
    iVar16 = iVar15;
    iVar18 = iVar17;
    iVar20 = iVar19;
    iVar22 = iVar21;
    do {
      uVar10 = 0;
      if (1 < iVar1) {
        lVar6 = 2;
        uVar10 = 0x10;
        puVar2 = (uint *)(lVar9 + 4);
        do {
          auVar14 = ZEXT416(*(uint *)((lVar8 - lVar9) + -4 + (longlong)puVar2));
          auVar23 = pmovzxbd(in_XMM2,auVar14);
          auVar14 = pmovzxbd(auVar14,ZEXT416(puVar2[-1]));
          auVar24._0_4_ = auVar23._0_4_ - auVar14._0_4_;
          auVar24._4_4_ = auVar23._4_4_ - auVar14._4_4_;
          auVar24._8_4_ = auVar23._8_4_ - auVar14._8_4_;
          auVar24._12_4_ = auVar23._12_4_ - auVar14._12_4_;
          auVar14 = ZEXT416(*(uint *)((lVar8 - lVar9) + -8 + (longlong)(puVar2 + 2)));
          auVar23 = pabsd(ZEXT416(puVar2[-1]),auVar24);
          iVar15 = auVar23._0_4_ + iVar15;
          iVar17 = auVar23._4_4_ + iVar17;
          iVar19 = auVar23._8_4_ + iVar19;
          iVar21 = auVar23._12_4_ + iVar21;
          auVar23 = pmovzxbd(auVar24,auVar14);
          auVar14 = pmovzxbd(auVar14,ZEXT416(*puVar2));
          in_XMM2._0_4_ = auVar23._0_4_ - auVar14._0_4_;
          in_XMM2._4_4_ = auVar23._4_4_ - auVar14._4_4_;
          in_XMM2._8_4_ = auVar23._8_4_ - auVar14._8_4_;
          in_XMM2._12_4_ = auVar23._12_4_ - auVar14._12_4_;
          auVar14 = pabsd(ZEXT416(*puVar2),in_XMM2);
          iVar16 = auVar14._0_4_ + iVar16;
          iVar18 = auVar14._4_4_ + iVar18;
          iVar20 = auVar14._8_4_ + iVar20;
          iVar22 = auVar14._12_4_ + iVar22;
          lVar6 = lVar6 + -1;
          puVar2 = puVar2 + 2;
        } while (lVar6 != 0);
      }
      iVar11 = 0;
      iVar12 = 0;
      if (uVar10 < 0x10) {
        if (1 < (longlong)(0x10 - uVar10)) {
          pbVar3 = (byte *)(uVar10 + lVar9);
          lVar6 = (0xe - uVar10 >> 1) + 1;
          uVar10 = uVar10 + lVar6 * 2;
          do {
            uVar4 = (int)((uint)pbVar3[lVar8 - lVar9] - (uint)*pbVar3) >> 0x1f;
            iVar11 = iVar11 + (((uint)pbVar3[lVar8 - lVar9] - (uint)*pbVar3 ^ uVar4) - uVar4);
            uVar4 = (uint)(pbVar3 + 2)[(lVar8 - lVar9) + -1] - (uint)pbVar3[1];
            uVar5 = (int)uVar4 >> 0x1f;
            iVar12 = iVar12 + ((uVar4 ^ uVar5) - uVar5);
            lVar6 = lVar6 + -1;
            pbVar3 = pbVar3 + 2;
          } while (lVar6 != 0);
        }
        if ((longlong)uVar10 < 0x10) {
          uVar4 = (uint)*(byte *)(uVar10 + lVar8) - (uint)*(byte *)(uVar10 + lVar9);
          uVar5 = (int)uVar4 >> 0x1f;
          iVar7 = iVar7 + ((uVar4 ^ uVar5) - uVar5);
        }
        iVar7 = iVar7 + iVar12 + iVar11;
      }
      lVar8 = lVar8 + param_2;
      lVar9 = lVar9 + param_4;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    *param_5 = iVar16 + iVar15 + iVar20 + iVar19 + iVar18 + iVar17 + iVar22 + iVar21 + iVar7;
    param_5 = param_5 + 1;
    param_3 = param_3 + 1;
    local_48 = local_48 + -1;
  } while (local_48 != 0);
  return;
}




/* FUN_18079d100 @ 0x18079d100 */

void FUN_18079d100(longlong param_1,int param_2,longlong param_3,int param_4,int *param_5)

{
  int iVar1;
  uint *puVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  undefined1 auVar14 [16];
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined1 in_XMM2 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  longlong local_48;
  
  iVar1 = DAT_180cfa390;
  local_48 = 8;
  do {
    iVar7 = 0;
    iVar15 = 0;
    iVar17 = 0;
    iVar19 = 0;
    iVar21 = 0;
    lVar13 = 8;
    lVar8 = param_1;
    lVar9 = param_3;
    iVar16 = iVar15;
    iVar18 = iVar17;
    iVar20 = iVar19;
    iVar22 = iVar21;
    do {
      uVar10 = 0;
      if (1 < iVar1) {
        lVar6 = 2;
        uVar10 = 0x10;
        puVar2 = (uint *)(lVar9 + 4);
        do {
          auVar14 = ZEXT416(*(uint *)((lVar8 - lVar9) + -4 + (longlong)puVar2));
          auVar23 = pmovzxbd(in_XMM2,auVar14);
          auVar14 = pmovzxbd(auVar14,ZEXT416(puVar2[-1]));
          auVar24._0_4_ = auVar23._0_4_ - auVar14._0_4_;
          auVar24._4_4_ = auVar23._4_4_ - auVar14._4_4_;
          auVar24._8_4_ = auVar23._8_4_ - auVar14._8_4_;
          auVar24._12_4_ = auVar23._12_4_ - auVar14._12_4_;
          auVar14 = ZEXT416(*(uint *)((lVar8 - lVar9) + -8 + (longlong)(puVar2 + 2)));
          auVar23 = pabsd(ZEXT416(puVar2[-1]),auVar24);
          iVar15 = auVar23._0_4_ + iVar15;
          iVar17 = auVar23._4_4_ + iVar17;
          iVar19 = auVar23._8_4_ + iVar19;
          iVar21 = auVar23._12_4_ + iVar21;
          auVar23 = pmovzxbd(auVar24,auVar14);
          auVar14 = pmovzxbd(auVar14,ZEXT416(*puVar2));
          in_XMM2._0_4_ = auVar23._0_4_ - auVar14._0_4_;
          in_XMM2._4_4_ = auVar23._4_4_ - auVar14._4_4_;
          in_XMM2._8_4_ = auVar23._8_4_ - auVar14._8_4_;
          in_XMM2._12_4_ = auVar23._12_4_ - auVar14._12_4_;
          auVar14 = pabsd(ZEXT416(*puVar2),in_XMM2);
          iVar16 = auVar14._0_4_ + iVar16;
          iVar18 = auVar14._4_4_ + iVar18;
          iVar20 = auVar14._8_4_ + iVar20;
          iVar22 = auVar14._12_4_ + iVar22;
          lVar6 = lVar6 + -1;
          puVar2 = puVar2 + 2;
        } while (lVar6 != 0);
      }
      iVar11 = 0;
      iVar12 = 0;
      if (uVar10 < 0x10) {
        if (1 < (longlong)(0x10 - uVar10)) {
          pbVar3 = (byte *)(uVar10 + lVar9);
          lVar6 = (0xe - uVar10 >> 1) + 1;
          uVar10 = uVar10 + lVar6 * 2;
          do {
            uVar4 = (int)((uint)pbVar3[lVar8 - lVar9] - (uint)*pbVar3) >> 0x1f;
            iVar11 = iVar11 + (((uint)pbVar3[lVar8 - lVar9] - (uint)*pbVar3 ^ uVar4) - uVar4);
            uVar4 = (uint)(pbVar3 + 2)[(lVar8 - lVar9) + -1] - (uint)pbVar3[1];
            uVar5 = (int)uVar4 >> 0x1f;
            iVar12 = iVar12 + ((uVar4 ^ uVar5) - uVar5);
            lVar6 = lVar6 + -1;
            pbVar3 = pbVar3 + 2;
          } while (lVar6 != 0);
        }
        if ((longlong)uVar10 < 0x10) {
          uVar4 = (uint)*(byte *)(uVar10 + lVar8) - (uint)*(byte *)(uVar10 + lVar9);
          uVar5 = (int)uVar4 >> 0x1f;
          iVar7 = iVar7 + ((uVar4 ^ uVar5) - uVar5);
        }
        iVar7 = iVar7 + iVar12 + iVar11;
      }
      lVar8 = lVar8 + param_2;
      lVar9 = lVar9 + param_4;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    *param_5 = iVar16 + iVar15 + iVar20 + iVar19 + iVar18 + iVar17 + iVar22 + iVar21 + iVar7;
    param_5 = param_5 + 1;
    param_3 = param_3 + 1;
    local_48 = local_48 + -1;
  } while (local_48 != 0);
  return;
}




/* FUN_18079d2d0 @ 0x18079d2d0 */

void FUN_18079d2d0(uint *param_1,int param_2,uint *param_3,int param_4,int *param_5)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  byte *pbVar10;
  uint *puVar11;
  longlong lVar12;
  undefined1 auVar13 [16];
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 in_XMM2 [16];
  undefined1 auVar18 [16];
  longlong local_48;
  
  iVar1 = DAT_180cfa390;
  local_48 = 3;
  do {
    iVar6 = 0;
    iVar14 = 0;
    iVar15 = 0;
    iVar16 = 0;
    iVar17 = 0;
    lVar12 = 4;
    puVar5 = param_1;
    puVar11 = param_3;
    do {
      uVar2 = 0;
      if (1 < iVar1) {
        uVar2 = 4;
        auVar18 = pmovzxbd(in_XMM2,ZEXT416(*puVar5));
        auVar13 = pmovzxbd(ZEXT416(*puVar5),ZEXT416(*puVar11));
        in_XMM2._0_4_ = auVar18._0_4_ - auVar13._0_4_;
        in_XMM2._4_4_ = auVar18._4_4_ - auVar13._4_4_;
        in_XMM2._8_4_ = auVar18._8_4_ - auVar13._8_4_;
        in_XMM2._12_4_ = auVar18._12_4_ - auVar13._12_4_;
        auVar13 = pabsd(ZEXT416(*puVar11),in_XMM2);
        iVar14 = auVar13._0_4_ + iVar14;
        iVar15 = auVar13._4_4_ + iVar15;
        iVar16 = auVar13._8_4_ + iVar16;
        iVar17 = auVar13._12_4_ + iVar17;
      }
      iVar8 = 0;
      iVar7 = 0;
      if (uVar2 < 4) {
        if (1 < (longlong)(4 - uVar2)) {
          pbVar10 = (byte *)(uVar2 + (longlong)puVar11);
          lVar9 = (2 - uVar2 >> 1) + 1;
          uVar2 = uVar2 + lVar9 * 2;
          do {
            uVar3 = (int)((uint)pbVar10[(longlong)puVar5 - (longlong)puVar11] - (uint)*pbVar10) >>
                    0x1f;
            iVar8 = iVar8 + (((uint)pbVar10[(longlong)puVar5 - (longlong)puVar11] - (uint)*pbVar10 ^
                             uVar3) - uVar3);
            uVar3 = (uint)(pbVar10 + 2)[((longlong)puVar5 - (longlong)puVar11) + -1] -
                    (uint)pbVar10[1];
            uVar4 = (int)uVar3 >> 0x1f;
            iVar7 = iVar7 + ((uVar3 ^ uVar4) - uVar4);
            lVar9 = lVar9 + -1;
            pbVar10 = pbVar10 + 2;
          } while (lVar9 != 0);
        }
        if ((longlong)uVar2 < 4) {
          uVar3 = (uint)*(byte *)(uVar2 + (longlong)puVar5) -
                  (uint)*(byte *)(uVar2 + (longlong)puVar11);
          uVar4 = (int)uVar3 >> 0x1f;
          iVar6 = iVar6 + ((uVar3 ^ uVar4) - uVar4);
        }
        iVar6 = iVar6 + iVar7 + iVar8;
      }
      puVar5 = (uint *)((longlong)puVar5 + (longlong)param_2);
      puVar11 = (uint *)((longlong)puVar11 + (longlong)param_4);
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    *param_5 = iVar14 + iVar16 + iVar15 + iVar17 + iVar6;
    param_5 = param_5 + 1;
    param_3 = (uint *)((longlong)param_3 + 1);
    local_48 = local_48 + -1;
  } while (local_48 != 0);
  return;
}




/* FUN_18079d450 @ 0x18079d450 */

void FUN_18079d450(uint *param_1,int param_2,uint *param_3,int param_4,int *param_5)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  byte *pbVar10;
  uint *puVar11;
  longlong lVar12;
  undefined1 auVar13 [16];
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 in_XMM2 [16];
  undefined1 auVar18 [16];
  longlong local_48;
  
  iVar1 = DAT_180cfa390;
  local_48 = 8;
  do {
    iVar6 = 0;
    iVar14 = 0;
    iVar15 = 0;
    iVar16 = 0;
    iVar17 = 0;
    lVar12 = 4;
    puVar5 = param_1;
    puVar11 = param_3;
    do {
      uVar2 = 0;
      if (1 < iVar1) {
        uVar2 = 4;
        auVar18 = pmovzxbd(in_XMM2,ZEXT416(*puVar5));
        auVar13 = pmovzxbd(ZEXT416(*puVar5),ZEXT416(*puVar11));
        in_XMM2._0_4_ = auVar18._0_4_ - auVar13._0_4_;
        in_XMM2._4_4_ = auVar18._4_4_ - auVar13._4_4_;
        in_XMM2._8_4_ = auVar18._8_4_ - auVar13._8_4_;
        in_XMM2._12_4_ = auVar18._12_4_ - auVar13._12_4_;
        auVar13 = pabsd(ZEXT416(*puVar11),in_XMM2);
        iVar14 = auVar13._0_4_ + iVar14;
        iVar15 = auVar13._4_4_ + iVar15;
        iVar16 = auVar13._8_4_ + iVar16;
        iVar17 = auVar13._12_4_ + iVar17;
      }
      iVar8 = 0;
      iVar7 = 0;
      if (uVar2 < 4) {
        if (1 < (longlong)(4 - uVar2)) {
          pbVar10 = (byte *)(uVar2 + (longlong)puVar11);
          lVar9 = (2 - uVar2 >> 1) + 1;
          uVar2 = uVar2 + lVar9 * 2;
          do {
            uVar3 = (int)((uint)pbVar10[(longlong)puVar5 - (longlong)puVar11] - (uint)*pbVar10) >>
                    0x1f;
            iVar8 = iVar8 + (((uint)pbVar10[(longlong)puVar5 - (longlong)puVar11] - (uint)*pbVar10 ^
                             uVar3) - uVar3);
            uVar3 = (uint)(pbVar10 + 2)[((longlong)puVar5 - (longlong)puVar11) + -1] -
                    (uint)pbVar10[1];
            uVar4 = (int)uVar3 >> 0x1f;
            iVar7 = iVar7 + ((uVar3 ^ uVar4) - uVar4);
            lVar9 = lVar9 + -1;
            pbVar10 = pbVar10 + 2;
          } while (lVar9 != 0);
        }
        if ((longlong)uVar2 < 4) {
          uVar3 = (uint)*(byte *)(uVar2 + (longlong)puVar5) -
                  (uint)*(byte *)(uVar2 + (longlong)puVar11);
          uVar4 = (int)uVar3 >> 0x1f;
          iVar6 = iVar6 + ((uVar3 ^ uVar4) - uVar4);
        }
        iVar6 = iVar6 + iVar7 + iVar8;
      }
      puVar5 = (uint *)((longlong)puVar5 + (longlong)param_2);
      puVar11 = (uint *)((longlong)puVar11 + (longlong)param_4);
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    *param_5 = iVar14 + iVar16 + iVar15 + iVar17 + iVar6;
    param_5 = param_5 + 1;
    param_3 = (uint *)((longlong)param_3 + 1);
    local_48 = local_48 + -1;
  } while (local_48 != 0);
  return;
}




/* FUN_18079d5d0 @ 0x18079d5d0 */

void FUN_18079d5d0(uint *param_1,int param_2,uint *param_3,int param_4,int *param_5)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  longlong lVar12;
  undefined1 auVar13 [16];
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined1 in_XMM2 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  longlong local_48;
  
  iVar1 = DAT_180cfa390;
  local_48 = 3;
  do {
    iVar6 = 0;
    iVar14 = 0;
    iVar16 = 0;
    iVar18 = 0;
    iVar20 = 0;
    lVar12 = 0x10;
    puVar7 = param_1;
    puVar8 = param_3;
    iVar15 = iVar14;
    iVar17 = iVar16;
    iVar19 = iVar18;
    iVar21 = iVar20;
    do {
      uVar10 = 0;
      if (1 < iVar1) {
        uVar10 = 8;
        auVar22 = pmovzxbd(in_XMM2,ZEXT416(*puVar7));
        auVar13 = pmovzxbd(ZEXT416(*puVar7),ZEXT416(*puVar8));
        auVar23._0_4_ = auVar22._0_4_ - auVar13._0_4_;
        auVar23._4_4_ = auVar22._4_4_ - auVar13._4_4_;
        auVar23._8_4_ = auVar22._8_4_ - auVar13._8_4_;
        auVar23._12_4_ = auVar22._12_4_ - auVar13._12_4_;
        auVar13 = pabsd(ZEXT416(*puVar8),auVar23);
        iVar14 = auVar13._0_4_ + iVar14;
        iVar16 = auVar13._4_4_ + iVar16;
        iVar18 = auVar13._8_4_ + iVar18;
        iVar20 = auVar13._12_4_ + iVar20;
        auVar22 = pmovzxbd(auVar23,ZEXT416(puVar7[1]));
        auVar13 = pmovzxbd(ZEXT416(puVar7[1]),ZEXT416(puVar8[1]));
        in_XMM2._0_4_ = auVar22._0_4_ - auVar13._0_4_;
        in_XMM2._4_4_ = auVar22._4_4_ - auVar13._4_4_;
        in_XMM2._8_4_ = auVar22._8_4_ - auVar13._8_4_;
        in_XMM2._12_4_ = auVar22._12_4_ - auVar13._12_4_;
        auVar13 = pabsd(ZEXT416(puVar8[1]),in_XMM2);
        iVar15 = auVar13._0_4_ + iVar15;
        iVar17 = auVar13._4_4_ + iVar17;
        iVar19 = auVar13._8_4_ + iVar19;
        iVar21 = auVar13._12_4_ + iVar21;
      }
      iVar11 = 0;
      iVar5 = 0;
      if (uVar10 < 8) {
        if (1 < (longlong)(8 - uVar10)) {
          pbVar2 = (byte *)(uVar10 + (longlong)puVar8);
          lVar9 = (6 - uVar10 >> 1) + 1;
          uVar10 = uVar10 + lVar9 * 2;
          do {
            uVar3 = (int)((uint)pbVar2[(longlong)puVar7 - (longlong)puVar8] - (uint)*pbVar2) >> 0x1f
            ;
            iVar11 = iVar11 + (((uint)pbVar2[(longlong)puVar7 - (longlong)puVar8] - (uint)*pbVar2 ^
                               uVar3) - uVar3);
            uVar3 = (uint)(pbVar2 + 2)[((longlong)puVar7 - (longlong)puVar8) + -1] - (uint)pbVar2[1]
            ;
            uVar4 = (int)uVar3 >> 0x1f;
            iVar5 = iVar5 + ((uVar3 ^ uVar4) - uVar4);
            lVar9 = lVar9 + -1;
            pbVar2 = pbVar2 + 2;
          } while (lVar9 != 0);
        }
        if ((longlong)uVar10 < 8) {
          uVar3 = (uint)*(byte *)(uVar10 + (longlong)puVar7) -
                  (uint)*(byte *)(uVar10 + (longlong)puVar8);
          uVar4 = (int)uVar3 >> 0x1f;
          iVar6 = iVar6 + ((uVar3 ^ uVar4) - uVar4);
        }
        iVar6 = iVar6 + iVar5 + iVar11;
      }
      puVar7 = (uint *)((longlong)puVar7 + (longlong)param_2);
      puVar8 = (uint *)((longlong)puVar8 + (longlong)param_4);
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    *param_5 = iVar15 + iVar14 + iVar19 + iVar18 + iVar17 + iVar16 + iVar21 + iVar20 + iVar6;
    param_5 = param_5 + 1;
    param_3 = (uint *)((longlong)param_3 + 1);
    local_48 = local_48 + -1;
  } while (local_48 != 0);
  return;
}




/* FUN_18079d780 @ 0x18079d780 */

void FUN_18079d780(uint *param_1,int param_2,uint *param_3,int param_4,int *param_5)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  longlong lVar12;
  undefined1 auVar13 [16];
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined1 in_XMM2 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  longlong local_48;
  
  iVar1 = DAT_180cfa390;
  local_48 = 8;
  do {
    iVar6 = 0;
    iVar14 = 0;
    iVar16 = 0;
    iVar18 = 0;
    iVar20 = 0;
    lVar12 = 0x10;
    puVar7 = param_1;
    puVar8 = param_3;
    iVar15 = iVar14;
    iVar17 = iVar16;
    iVar19 = iVar18;
    iVar21 = iVar20;
    do {
      uVar10 = 0;
      if (1 < iVar1) {
        uVar10 = 8;
        auVar22 = pmovzxbd(in_XMM2,ZEXT416(*puVar7));
        auVar13 = pmovzxbd(ZEXT416(*puVar7),ZEXT416(*puVar8));
        auVar23._0_4_ = auVar22._0_4_ - auVar13._0_4_;
        auVar23._4_4_ = auVar22._4_4_ - auVar13._4_4_;
        auVar23._8_4_ = auVar22._8_4_ - auVar13._8_4_;
        auVar23._12_4_ = auVar22._12_4_ - auVar13._12_4_;
        auVar13 = pabsd(ZEXT416(*puVar8),auVar23);
        iVar14 = auVar13._0_4_ + iVar14;
        iVar16 = auVar13._4_4_ + iVar16;
        iVar18 = auVar13._8_4_ + iVar18;
        iVar20 = auVar13._12_4_ + iVar20;
        auVar22 = pmovzxbd(auVar23,ZEXT416(puVar7[1]));
        auVar13 = pmovzxbd(ZEXT416(puVar7[1]),ZEXT416(puVar8[1]));
        in_XMM2._0_4_ = auVar22._0_4_ - auVar13._0_4_;
        in_XMM2._4_4_ = auVar22._4_4_ - auVar13._4_4_;
        in_XMM2._8_4_ = auVar22._8_4_ - auVar13._8_4_;
        in_XMM2._12_4_ = auVar22._12_4_ - auVar13._12_4_;
        auVar13 = pabsd(ZEXT416(puVar8[1]),in_XMM2);
        iVar15 = auVar13._0_4_ + iVar15;
        iVar17 = auVar13._4_4_ + iVar17;
        iVar19 = auVar13._8_4_ + iVar19;
        iVar21 = auVar13._12_4_ + iVar21;
      }
      iVar11 = 0;
      iVar5 = 0;
      if (uVar10 < 8) {
        if (1 < (longlong)(8 - uVar10)) {
          pbVar2 = (byte *)(uVar10 + (longlong)puVar8);
          lVar9 = (6 - uVar10 >> 1) + 1;
          uVar10 = uVar10 + lVar9 * 2;
          do {
            uVar3 = (int)((uint)pbVar2[(longlong)puVar7 - (longlong)puVar8] - (uint)*pbVar2) >> 0x1f
            ;
            iVar11 = iVar11 + (((uint)pbVar2[(longlong)puVar7 - (longlong)puVar8] - (uint)*pbVar2 ^
                               uVar3) - uVar3);
            uVar3 = (uint)(pbVar2 + 2)[((longlong)puVar7 - (longlong)puVar8) + -1] - (uint)pbVar2[1]
            ;
            uVar4 = (int)uVar3 >> 0x1f;
            iVar5 = iVar5 + ((uVar3 ^ uVar4) - uVar4);
            lVar9 = lVar9 + -1;
            pbVar2 = pbVar2 + 2;
          } while (lVar9 != 0);
        }
        if ((longlong)uVar10 < 8) {
          uVar3 = (uint)*(byte *)(uVar10 + (longlong)puVar7) -
                  (uint)*(byte *)(uVar10 + (longlong)puVar8);
          uVar4 = (int)uVar3 >> 0x1f;
          iVar6 = iVar6 + ((uVar3 ^ uVar4) - uVar4);
        }
        iVar6 = iVar6 + iVar5 + iVar11;
      }
      puVar7 = (uint *)((longlong)puVar7 + (longlong)param_2);
      puVar8 = (uint *)((longlong)puVar8 + (longlong)param_4);
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    *param_5 = iVar15 + iVar14 + iVar19 + iVar18 + iVar17 + iVar16 + iVar21 + iVar20 + iVar6;
    param_5 = param_5 + 1;
    param_3 = (uint *)((longlong)param_3 + 1);
    local_48 = local_48 + -1;
  } while (local_48 != 0);
  return;
}




/* FUN_18079d930 @ 0x18079d930 */

void FUN_18079d930(uint *param_1,int param_2,uint *param_3,int param_4,int *param_5)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  longlong lVar12;
  undefined1 auVar13 [16];
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined1 in_XMM2 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  longlong local_48;
  
  iVar1 = DAT_180cfa390;
  local_48 = 3;
  do {
    iVar6 = 0;
    iVar14 = 0;
    iVar16 = 0;
    iVar18 = 0;
    iVar20 = 0;
    lVar12 = 8;
    puVar7 = param_1;
    puVar8 = param_3;
    iVar15 = iVar14;
    iVar17 = iVar16;
    iVar19 = iVar18;
    iVar21 = iVar20;
    do {
      uVar10 = 0;
      if (1 < iVar1) {
        uVar10 = 8;
        auVar22 = pmovzxbd(in_XMM2,ZEXT416(*puVar7));
        auVar13 = pmovzxbd(ZEXT416(*puVar7),ZEXT416(*puVar8));
        auVar23._0_4_ = auVar22._0_4_ - auVar13._0_4_;
        auVar23._4_4_ = auVar22._4_4_ - auVar13._4_4_;
        auVar23._8_4_ = auVar22._8_4_ - auVar13._8_4_;
        auVar23._12_4_ = auVar22._12_4_ - auVar13._12_4_;
        auVar13 = pabsd(ZEXT416(*puVar8),auVar23);
        iVar14 = auVar13._0_4_ + iVar14;
        iVar16 = auVar13._4_4_ + iVar16;
        iVar18 = auVar13._8_4_ + iVar18;
        iVar20 = auVar13._12_4_ + iVar20;
        auVar22 = pmovzxbd(auVar23,ZEXT416(puVar7[1]));
        auVar13 = pmovzxbd(ZEXT416(puVar7[1]),ZEXT416(puVar8[1]));
        in_XMM2._0_4_ = auVar22._0_4_ - auVar13._0_4_;
        in_XMM2._4_4_ = auVar22._4_4_ - auVar13._4_4_;
        in_XMM2._8_4_ = auVar22._8_4_ - auVar13._8_4_;
        in_XMM2._12_4_ = auVar22._12_4_ - auVar13._12_4_;
        auVar13 = pabsd(ZEXT416(puVar8[1]),in_XMM2);
        iVar15 = auVar13._0_4_ + iVar15;
        iVar17 = auVar13._4_4_ + iVar17;
        iVar19 = auVar13._8_4_ + iVar19;
        iVar21 = auVar13._12_4_ + iVar21;
      }
      iVar11 = 0;
      iVar5 = 0;
      if (uVar10 < 8) {
        if (1 < (longlong)(8 - uVar10)) {
          pbVar2 = (byte *)(uVar10 + (longlong)puVar8);
          lVar9 = (6 - uVar10 >> 1) + 1;
          uVar10 = uVar10 + lVar9 * 2;
          do {
            uVar3 = (int)((uint)pbVar2[(longlong)puVar7 - (longlong)puVar8] - (uint)*pbVar2) >> 0x1f
            ;
            iVar11 = iVar11 + (((uint)pbVar2[(longlong)puVar7 - (longlong)puVar8] - (uint)*pbVar2 ^
                               uVar3) - uVar3);
            uVar3 = (uint)(pbVar2 + 2)[((longlong)puVar7 - (longlong)puVar8) + -1] - (uint)pbVar2[1]
            ;
            uVar4 = (int)uVar3 >> 0x1f;
            iVar5 = iVar5 + ((uVar3 ^ uVar4) - uVar4);
            lVar9 = lVar9 + -1;
            pbVar2 = pbVar2 + 2;
          } while (lVar9 != 0);
        }
        if ((longlong)uVar10 < 8) {
          uVar3 = (uint)*(byte *)(uVar10 + (longlong)puVar7) -
                  (uint)*(byte *)(uVar10 + (longlong)puVar8);
          uVar4 = (int)uVar3 >> 0x1f;
          iVar6 = iVar6 + ((uVar3 ^ uVar4) - uVar4);
        }
        iVar6 = iVar6 + iVar5 + iVar11;
      }
      puVar7 = (uint *)((longlong)puVar7 + (longlong)param_2);
      puVar8 = (uint *)((longlong)puVar8 + (longlong)param_4);
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    *param_5 = iVar15 + iVar14 + iVar19 + iVar18 + iVar17 + iVar16 + iVar21 + iVar20 + iVar6;
    param_5 = param_5 + 1;
    param_3 = (uint *)((longlong)param_3 + 1);
    local_48 = local_48 + -1;
  } while (local_48 != 0);
  return;
}




/* FUN_18079dae0 @ 0x18079dae0 */

void FUN_18079dae0(uint *param_1,int param_2,uint *param_3,int param_4,int *param_5)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  longlong lVar12;
  undefined1 auVar13 [16];
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined1 in_XMM2 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  longlong local_48;
  
  iVar1 = DAT_180cfa390;
  local_48 = 8;
  do {
    iVar6 = 0;
    iVar14 = 0;
    iVar16 = 0;
    iVar18 = 0;
    iVar20 = 0;
    lVar12 = 8;
    puVar7 = param_1;
    puVar8 = param_3;
    iVar15 = iVar14;
    iVar17 = iVar16;
    iVar19 = iVar18;
    iVar21 = iVar20;
    do {
      uVar10 = 0;
      if (1 < iVar1) {
        uVar10 = 8;
        auVar22 = pmovzxbd(in_XMM2,ZEXT416(*puVar7));
        auVar13 = pmovzxbd(ZEXT416(*puVar7),ZEXT416(*puVar8));
        auVar23._0_4_ = auVar22._0_4_ - auVar13._0_4_;
        auVar23._4_4_ = auVar22._4_4_ - auVar13._4_4_;
        auVar23._8_4_ = auVar22._8_4_ - auVar13._8_4_;
        auVar23._12_4_ = auVar22._12_4_ - auVar13._12_4_;
        auVar13 = pabsd(ZEXT416(*puVar8),auVar23);
        iVar14 = auVar13._0_4_ + iVar14;
        iVar16 = auVar13._4_4_ + iVar16;
        iVar18 = auVar13._8_4_ + iVar18;
        iVar20 = auVar13._12_4_ + iVar20;
        auVar22 = pmovzxbd(auVar23,ZEXT416(puVar7[1]));
        auVar13 = pmovzxbd(ZEXT416(puVar7[1]),ZEXT416(puVar8[1]));
        in_XMM2._0_4_ = auVar22._0_4_ - auVar13._0_4_;
        in_XMM2._4_4_ = auVar22._4_4_ - auVar13._4_4_;
        in_XMM2._8_4_ = auVar22._8_4_ - auVar13._8_4_;
        in_XMM2._12_4_ = auVar22._12_4_ - auVar13._12_4_;
        auVar13 = pabsd(ZEXT416(puVar8[1]),in_XMM2);
        iVar15 = auVar13._0_4_ + iVar15;
        iVar17 = auVar13._4_4_ + iVar17;
        iVar19 = auVar13._8_4_ + iVar19;
        iVar21 = auVar13._12_4_ + iVar21;
      }
      iVar11 = 0;
      iVar5 = 0;
      if (uVar10 < 8) {
        if (1 < (longlong)(8 - uVar10)) {
          pbVar2 = (byte *)(uVar10 + (longlong)puVar8);
          lVar9 = (6 - uVar10 >> 1) + 1;
          uVar10 = uVar10 + lVar9 * 2;
          do {
            uVar3 = (int)((uint)pbVar2[(longlong)puVar7 - (longlong)puVar8] - (uint)*pbVar2) >> 0x1f
            ;
            iVar11 = iVar11 + (((uint)pbVar2[(longlong)puVar7 - (longlong)puVar8] - (uint)*pbVar2 ^
                               uVar3) - uVar3);
            uVar3 = (uint)(pbVar2 + 2)[((longlong)puVar7 - (longlong)puVar8) + -1] - (uint)pbVar2[1]
            ;
            uVar4 = (int)uVar3 >> 0x1f;
            iVar5 = iVar5 + ((uVar3 ^ uVar4) - uVar4);
            lVar9 = lVar9 + -1;
            pbVar2 = pbVar2 + 2;
          } while (lVar9 != 0);
        }
        if ((longlong)uVar10 < 8) {
          uVar3 = (uint)*(byte *)(uVar10 + (longlong)puVar7) -
                  (uint)*(byte *)(uVar10 + (longlong)puVar8);
          uVar4 = (int)uVar3 >> 0x1f;
          iVar6 = iVar6 + ((uVar3 ^ uVar4) - uVar4);
        }
        iVar6 = iVar6 + iVar5 + iVar11;
      }
      puVar7 = (uint *)((longlong)puVar7 + (longlong)param_2);
      puVar8 = (uint *)((longlong)puVar8 + (longlong)param_4);
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    *param_5 = iVar15 + iVar14 + iVar19 + iVar18 + iVar17 + iVar16 + iVar21 + iVar20 + iVar6;
    param_5 = param_5 + 1;
    param_3 = (uint *)((longlong)param_3 + 1);
    local_48 = local_48 + -1;
  } while (local_48 != 0);
  return;
}




/* FUN_18079dc90 @ 0x18079dc90 */

undefined8
FUN_18079dc90(undefined1 (*param_1) [32],int param_2,undefined1 (*param_3) [32],int param_4,
             undefined1 (*param_5) [32])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  longlong lVar3;
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  
  lVar3 = 8;
  auVar5 = ZEXT1232(ZEXT812(0));
  do {
    auVar4 = vpavgb_avx2(*param_5,*param_3);
    auVar2 = vpsadbw_avx2(auVar4,*param_1);
    auVar4 = vpavgb_avx2(param_5[1],*(undefined1 (*) [32])(*param_3 + param_4));
    auVar4 = vpsadbw_avx2(auVar4,*(undefined1 (*) [32])(*param_1 + param_2));
    param_1 = (undefined1 (*) [32])(*param_1 + param_2 * 2);
    param_5 = param_5 + 2;
    param_3 = (undefined1 (*) [32])(*param_3 + param_4 * 2);
    auVar4 = vpaddd_avx2(auVar4,auVar2);
    auVar5 = vpaddd_avx2(auVar4,auVar5);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  auVar4 = vpsrldq_avx2(auVar5,8);
  auVar5 = vpaddd_avx2(auVar4,auVar5);
  auVar1 = vpaddd_avx(auVar5._16_16_,auVar5._0_16_);
  return CONCAT44((int)((ulonglong)param_5 >> 0x20),auVar1._0_4_);
}




/* FUN_18079dd30 @ 0x18079dd30 */

undefined4
FUN_18079dd30(undefined1 (*param_1) [32],int param_2,undefined1 (*param_3) [32],int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  longlong lVar3;
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  
  lVar3 = 8;
  auVar5 = ZEXT1232(ZEXT812(0));
  do {
    auVar4 = vpsadbw_avx2(*param_3,*param_1);
    auVar2 = vpsadbw_avx2(*(undefined1 (*) [32])(*param_3 + param_4),
                          *(undefined1 (*) [32])(*param_1 + param_2));
    param_1 = (undefined1 (*) [32])(*param_1 + param_2 * 2);
    param_3 = (undefined1 (*) [32])(*param_3 + param_4 * 2);
    auVar4 = vpaddd_avx2(auVar2,auVar4);
    auVar5 = vpaddd_avx2(auVar4,auVar5);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  auVar4 = vpsrldq_avx2(auVar5,8);
  auVar5 = vpaddd_avx2(auVar4,auVar5);
  auVar1 = vpaddd_avx(auVar5._16_16_,auVar5._0_16_);
  return auVar1._0_4_;
}




/* FUN_18079ddb0 @ 0x18079ddb0 */

undefined8
FUN_18079ddb0(undefined1 (*param_1) [32],int param_2,undefined1 (*param_3) [32],int param_4,
             undefined1 (*param_5) [32])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  longlong lVar3;
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  
  lVar3 = 0x10;
  auVar5 = ZEXT1232(ZEXT812(0));
  do {
    auVar4 = vpavgb_avx2(*param_5,*param_3);
    auVar2 = vpsadbw_avx2(auVar4,*param_1);
    auVar4 = vpavgb_avx2(param_5[1],*(undefined1 (*) [32])(*param_3 + param_4));
    auVar4 = vpsadbw_avx2(auVar4,*(undefined1 (*) [32])(*param_1 + param_2));
    param_1 = (undefined1 (*) [32])(*param_1 + param_2 * 2);
    param_5 = param_5 + 2;
    param_3 = (undefined1 (*) [32])(*param_3 + param_4 * 2);
    auVar4 = vpaddd_avx2(auVar4,auVar2);
    auVar5 = vpaddd_avx2(auVar4,auVar5);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  auVar4 = vpsrldq_avx2(auVar5,8);
  auVar5 = vpaddd_avx2(auVar4,auVar5);
  auVar1 = vpaddd_avx(auVar5._16_16_,auVar5._0_16_);
  return CONCAT44((int)((ulonglong)param_5 >> 0x20),auVar1._0_4_);
}




/* FUN_18079de50 @ 0x18079de50 */

undefined4
FUN_18079de50(undefined1 (*param_1) [32],int param_2,undefined1 (*param_3) [32],int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  longlong lVar3;
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  
  lVar3 = 0x10;
  auVar5 = ZEXT1232(ZEXT812(0));
  do {
    auVar4 = vpsadbw_avx2(*param_3,*param_1);
    auVar2 = vpsadbw_avx2(*(undefined1 (*) [32])(*param_3 + param_4),
                          *(undefined1 (*) [32])(*param_1 + param_2));
    param_1 = (undefined1 (*) [32])(*param_1 + param_2 * 2);
    param_3 = (undefined1 (*) [32])(*param_3 + param_4 * 2);
    auVar4 = vpaddd_avx2(auVar2,auVar4);
    auVar5 = vpaddd_avx2(auVar4,auVar5);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  auVar4 = vpsrldq_avx2(auVar5,8);
  auVar5 = vpaddd_avx2(auVar4,auVar5);
  auVar1 = vpaddd_avx(auVar5._16_16_,auVar5._0_16_);
  return auVar1._0_4_;
}




/* FUN_18079ded0 @ 0x18079ded0 */

undefined8
FUN_18079ded0(undefined1 (*param_1) [32],int param_2,undefined1 (*param_3) [32],int param_4,
             undefined1 (*param_5) [32])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  longlong lVar3;
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  
  lVar3 = 0x20;
  auVar5 = ZEXT1232(ZEXT812(0));
  do {
    auVar4 = vpavgb_avx2(*param_5,*param_3);
    auVar2 = vpsadbw_avx2(auVar4,*param_1);
    auVar4 = vpavgb_avx2(param_5[1],*(undefined1 (*) [32])(*param_3 + param_4));
    auVar4 = vpsadbw_avx2(auVar4,*(undefined1 (*) [32])(*param_1 + param_2));
    param_1 = (undefined1 (*) [32])(*param_1 + param_2 * 2);
    param_5 = param_5 + 2;
    param_3 = (undefined1 (*) [32])(*param_3 + param_4 * 2);
    auVar4 = vpaddd_avx2(auVar4,auVar2);
    auVar5 = vpaddd_avx2(auVar4,auVar5);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  auVar4 = vpsrldq_avx2(auVar5,8);
  auVar5 = vpaddd_avx2(auVar4,auVar5);
  auVar1 = vpaddd_avx(auVar5._16_16_,auVar5._0_16_);
  return CONCAT44((int)((ulonglong)param_5 >> 0x20),auVar1._0_4_);
}




/* FUN_18079df70 @ 0x18079df70 */

undefined4
FUN_18079df70(undefined1 (*param_1) [32],int param_2,undefined1 (*param_3) [32],int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  longlong lVar3;
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  
  lVar3 = 0x20;
  auVar5 = ZEXT1232(ZEXT812(0));
  do {
    auVar4 = vpsadbw_avx2(*param_3,*param_1);
    auVar2 = vpsadbw_avx2(*(undefined1 (*) [32])(*param_3 + param_4),
                          *(undefined1 (*) [32])(*param_1 + param_2));
    param_1 = (undefined1 (*) [32])(*param_1 + param_2 * 2);
    param_3 = (undefined1 (*) [32])(*param_3 + param_4 * 2);
    auVar4 = vpaddd_avx2(auVar2,auVar4);
    auVar5 = vpaddd_avx2(auVar4,auVar5);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  auVar4 = vpsrldq_avx2(auVar5,8);
  auVar5 = vpaddd_avx2(auVar4,auVar5);
  auVar1 = vpaddd_avx(auVar5._16_16_,auVar5._0_16_);
  return auVar1._0_4_;
}




/* FUN_18079dff0 @ 0x18079dff0 */

undefined8
FUN_18079dff0(undefined1 (*param_1) [32],int param_2,undefined1 (*param_3) [32],int param_4,
             undefined1 (*param_5) [32])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  longlong lVar3;
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  
  lVar3 = 0x20;
  auVar5 = ZEXT1232(ZEXT812(0));
  do {
    auVar4 = vpavgb_avx2(*param_5,*param_3);
    auVar2 = vpsadbw_avx2(auVar4,*param_1);
    auVar4 = vpavgb_avx2(param_5[1],param_3[1]);
    auVar4 = vpsadbw_avx2(auVar4,param_1[1]);
    param_1 = (undefined1 (*) [32])(*param_1 + param_2);
    param_5 = param_5 + 2;
    param_3 = (undefined1 (*) [32])(*param_3 + param_4);
    auVar4 = vpaddd_avx2(auVar4,auVar2);
    auVar5 = vpaddd_avx2(auVar4,auVar5);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  auVar4 = vpsrldq_avx2(auVar5,8);
  auVar5 = vpaddd_avx2(auVar4,auVar5);
  auVar1 = vpaddd_avx(auVar5._16_16_,auVar5._0_16_);
  return CONCAT44((int)((ulonglong)param_5 >> 0x20),auVar1._0_4_);
}




/* FUN_18079e070 @ 0x18079e070 */

undefined4
FUN_18079e070(undefined1 (*param_1) [32],int param_2,undefined1 (*param_3) [32],int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  longlong lVar3;
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  
  lVar3 = 0x20;
  auVar5 = ZEXT1232(ZEXT812(0));
  do {
    auVar4 = vpsadbw_avx2(*param_3,*param_1);
    auVar2 = vpsadbw_avx2(param_3[1],param_1[1]);
    param_1 = (undefined1 (*) [32])(*param_1 + param_2);
    param_3 = (undefined1 (*) [32])(*param_3 + param_4);
    auVar4 = vpaddd_avx2(auVar2,auVar4);
    auVar5 = vpaddd_avx2(auVar4,auVar5);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  auVar4 = vpsrldq_avx2(auVar5,8);
  auVar5 = vpaddd_avx2(auVar4,auVar5);
  auVar1 = vpaddd_avx(auVar5._16_16_,auVar5._0_16_);
  return auVar1._0_4_;
}




/* FUN_18079e0e0 @ 0x18079e0e0 */

undefined8
FUN_18079e0e0(undefined1 (*param_1) [32],int param_2,undefined1 (*param_3) [32],int param_4,
             undefined1 (*param_5) [32])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  longlong lVar3;
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  
  lVar3 = 0x40;
  auVar5 = ZEXT1232(ZEXT812(0));
  do {
    auVar4 = vpavgb_avx2(*param_5,*param_3);
    auVar2 = vpsadbw_avx2(auVar4,*param_1);
    auVar4 = vpavgb_avx2(param_5[1],param_3[1]);
    auVar4 = vpsadbw_avx2(auVar4,param_1[1]);
    param_1 = (undefined1 (*) [32])(*param_1 + param_2);
    param_5 = param_5 + 2;
    param_3 = (undefined1 (*) [32])(*param_3 + param_4);
    auVar4 = vpaddd_avx2(auVar4,auVar2);
    auVar5 = vpaddd_avx2(auVar4,auVar5);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  auVar4 = vpsrldq_avx2(auVar5,8);
  auVar5 = vpaddd_avx2(auVar4,auVar5);
  auVar1 = vpaddd_avx(auVar5._16_16_,auVar5._0_16_);
  return CONCAT44((int)((ulonglong)param_5 >> 0x20),auVar1._0_4_);
}




/* FUN_18079e160 @ 0x18079e160 */

undefined4
FUN_18079e160(undefined1 (*param_1) [32],int param_2,undefined1 (*param_3) [32],int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  longlong lVar3;
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  
  lVar3 = 0x40;
  auVar5 = ZEXT1232(ZEXT812(0));
  do {
    auVar4 = vpsadbw_avx2(*param_3,*param_1);
    auVar2 = vpsadbw_avx2(param_3[1],param_1[1]);
    param_1 = (undefined1 (*) [32])(*param_1 + param_2);
    param_3 = (undefined1 (*) [32])(*param_3 + param_4);
    auVar4 = vpaddd_avx2(auVar2,auVar4);
    auVar5 = vpaddd_avx2(auVar4,auVar5);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  auVar4 = vpsrldq_avx2(auVar5,8);
  auVar5 = vpaddd_avx2(auVar4,auVar5);
  auVar1 = vpaddd_avx(auVar5._16_16_,auVar5._0_16_);
  return auVar1._0_4_;
}




/* FUN_18079e1d0 @ 0x18079e1d0 */

void FUN_18079e1d0(undefined1 (*param_1) [32],int param_2,longlong *param_3,int param_4,
                  undefined1 (*param_5) [16])

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 (*pauVar6) [32];
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  
  pauVar6 = (undefined1 (*) [32])param_3[2];
  lVar10 = param_3[1] - (longlong)pauVar6;
  lVar9 = param_3[3] - (longlong)pauVar6;
  auVar12 = ZEXT1232(ZEXT812(0));
  lVar8 = *param_3 - (longlong)pauVar6;
  lVar7 = 0x20;
  auVar11 = auVar12;
  auVar3 = auVar12;
  auVar4 = auVar12;
  do {
    auVar1 = *param_1;
    auVar5 = vpsadbw_avx2(auVar1,*(undefined1 (*) [32])(lVar8 + (longlong)pauVar6));
    auVar12 = vpaddd_avx2(auVar5,auVar12);
    auVar5 = vpsadbw_avx2(auVar1,*(undefined1 (*) [32])(lVar10 + (longlong)pauVar6));
    auVar11 = vpaddd_avx2(auVar5,auVar11);
    auVar5 = vpsadbw_avx2(auVar1,*pauVar6);
    auVar3 = vpaddd_avx2(auVar5,auVar3);
    auVar1 = vpsadbw_avx2(auVar1,*(undefined1 (*) [32])(lVar9 + (longlong)pauVar6));
    pauVar6 = (undefined1 (*) [32])(*pauVar6 + param_4);
    param_1 = (undefined1 (*) [32])(*param_1 + param_2);
    auVar4 = vpaddd_avx2(auVar1,auVar4);
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  auVar11 = vpslldq_avx2(auVar11,4);
  auVar12 = vpor_avx2(auVar11,auVar12);
  auVar11 = vpslldq_avx2(auVar4,4);
  auVar11 = vpor_avx2(auVar11,auVar3);
  auVar3 = vpunpcklqdq_avx2(auVar12,auVar11);
  auVar12 = vpunpckhqdq_avx2(auVar12,auVar11);
  auVar12 = vpaddd_avx2(auVar12,auVar3);
  auVar2 = vpaddd_avx(auVar12._16_16_,auVar12._0_16_);
  *param_5 = auVar2;
  return;
}




/* FUN_18079e2a0 @ 0x18079e2a0 */

void FUN_18079e2a0(undefined1 (*param_1) [32],int param_2,longlong *param_3,int param_4,
                  undefined1 (*param_5) [16])

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 (*pauVar8) [32];
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  
  pauVar8 = (undefined1 (*) [32])param_3[2];
  lVar12 = param_3[1] - (longlong)pauVar8;
  lVar11 = param_3[3] - (longlong)pauVar8;
  auVar14 = ZEXT1232(ZEXT812(0));
  lVar10 = *param_3 - (longlong)pauVar8;
  lVar9 = 0x40;
  auVar13 = auVar14;
  auVar4 = auVar14;
  auVar5 = auVar14;
  do {
    auVar1 = *param_1;
    auVar2 = param_1[1];
    auVar6 = vpsadbw_avx2(auVar1,*(undefined1 (*) [32])(lVar10 + (longlong)pauVar8));
    auVar7 = vpsadbw_avx2(auVar2,*(undefined1 (*) [32])(lVar10 + 0x20 + (longlong)pauVar8));
    auVar14 = vpaddd_avx2(auVar6,auVar14);
    auVar6 = vpsadbw_avx2(auVar1,*(undefined1 (*) [32])(lVar12 + (longlong)pauVar8));
    auVar14 = vpaddd_avx2(auVar14,auVar7);
    auVar7 = vpsadbw_avx2(auVar2,*(undefined1 (*) [32])(lVar12 + 0x20 + (longlong)pauVar8));
    auVar13 = vpaddd_avx2(auVar6,auVar13);
    auVar6 = vpsadbw_avx2(auVar1,*pauVar8);
    auVar13 = vpaddd_avx2(auVar13,auVar7);
    auVar7 = vpsadbw_avx2(auVar2,pauVar8[1]);
    auVar4 = vpaddd_avx2(auVar6,auVar4);
    auVar1 = vpsadbw_avx2(auVar1,*(undefined1 (*) [32])(lVar11 + (longlong)pauVar8));
    auVar4 = vpaddd_avx2(auVar4,auVar7);
    auVar2 = vpsadbw_avx2(auVar2,*(undefined1 (*) [32])(lVar11 + 0x20 + (longlong)pauVar8));
    pauVar8 = (undefined1 (*) [32])(*pauVar8 + param_4);
    param_1 = (undefined1 (*) [32])(*param_1 + param_2);
    auVar5 = vpaddd_avx2(auVar1,auVar5);
    auVar5 = vpaddd_avx2(auVar5,auVar2);
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  auVar13 = vpslldq_avx2(auVar13,4);
  auVar14 = vpor_avx2(auVar13,auVar14);
  auVar13 = vpslldq_avx2(auVar5,4);
  auVar13 = vpor_avx2(auVar13,auVar4);
  auVar4 = vpunpcklqdq_avx2(auVar14,auVar13);
  auVar14 = vpunpckhqdq_avx2(auVar14,auVar13);
  auVar14 = vpaddd_avx2(auVar14,auVar4);
  auVar3 = vpaddd_avx(auVar14._16_16_,auVar14._0_16_);
  *param_5 = auVar3;
  return;
}




/* FUN_18079e3d0 @ 0x18079e3d0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18079e3d0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8,
                  int param_9,int param_10,undefined4 param_11,int param_12)

{
  undefined1 auStack_2258 [32];
  undefined8 local_2238;
  int local_2230;
  int local_2228;
  undefined4 local_2220;
  int local_2218;
  undefined1 local_2208 [192];
  undefined1 local_2148 [8448];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x18079e3e5;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_2258;
  local_2218 = ((param_12 + -1) * param_10 + param_9 >> 4) + 8;
  local_2220 = param_11;
  local_2228 = param_7;
  local_2230 = param_6;
  local_2238 = param_5;
  FUN_18079e4d0(param_1 + param_2 * -3,param_2,local_2208,0x40);
  local_2218 = param_12;
  local_2220 = param_11;
  local_2228 = param_10;
  local_2230 = param_9;
  local_2238 = param_8;
  FUN_18079e620(local_2148,0x40,param_3,param_4);
  return;
}




/* FUN_18079e4d0 @ 0x18079e4d0 */

void FUN_18079e4d0(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5,uint param_6,int param_7,int param_8,uint param_9)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  short *psVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  param_1 = param_1 + -3;
  if (0 < (int)param_9) {
    uVar6 = (ulonglong)param_9;
    do {
      lVar5 = 0;
      uVar1 = param_6;
      if (0 < (longlong)param_8) {
        do {
          psVar4 = (short *)((ulonglong)(uVar1 & 0xf) * 0x10 + param_5);
          pbVar3 = (byte *)(((longlong)(int)uVar1 >> 4) + param_1);
          iVar2 = (int)((uint)*pbVar3 * (int)*psVar4 +
                       (int)psVar4[7] * (uint)pbVar3[7] + (int)psVar4[6] * (uint)pbVar3[6] +
                       (int)psVar4[5] * (uint)pbVar3[5] + (int)psVar4[4] * (uint)pbVar3[4] +
                       (int)psVar4[3] * (uint)pbVar3[3] + (int)psVar4[2] * (uint)pbVar3[2] +
                       (int)psVar4[1] * (uint)pbVar3[1] + 0x40) >> 7;
          if (iVar2 < 0x100) {
            if (iVar2 < 0) {
              iVar2 = 0;
            }
          }
          else {
            iVar2 = 0xff;
          }
          *(char *)(lVar5 + param_3) = (char)iVar2;
          lVar5 = lVar5 + 1;
          uVar1 = uVar1 + param_7;
        } while (lVar5 < param_8);
      }
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return;
}




/* FUN_18079e620 @ 0x18079e620 */

void FUN_18079e620(longlong param_1,longlong param_2,undefined1 *param_3,longlong param_4,
                  longlong param_5,uint param_6,int param_7,uint param_8,int param_9)

{
  undefined1 uVar1;
  int iVar2;
  longlong lVar3;
  byte *pbVar4;
  short *psVar5;
  undefined1 *puVar6;
  uint uVar7;
  ulonglong local_res8;
  
  param_1 = param_1 + param_2 * -3;
  local_res8 = (ulonglong)param_8;
  if (0 < (int)param_8) {
    do {
      lVar3 = (longlong)param_9;
      if (0 < lVar3) {
        puVar6 = param_3;
        uVar7 = param_6;
        do {
          psVar5 = (short *)((ulonglong)(uVar7 & 0xf) * 0x10 + param_5);
          pbVar4 = (byte *)(((longlong)(int)uVar7 >> 4) * param_2 + param_1);
          iVar2 = (int)((uint)*pbVar4 * (int)*psVar5 +
                       (uint)pbVar4[param_2 * 2] * (int)psVar5[2] +
                       (uint)pbVar4[param_2 * 4] * (int)psVar5[4] +
                       (uint)pbVar4[param_2 * 5] * (int)psVar5[5] +
                       (uint)pbVar4[param_2 * 6] * (int)psVar5[6] +
                       (uint)pbVar4[param_2 * 7] * (int)psVar5[7] +
                       (uint)pbVar4[param_2 * 3] * (int)psVar5[3] +
                       (uint)pbVar4[param_2] * (int)psVar5[1] + 0x40) >> 7;
          if (iVar2 < 0x100) {
            uVar1 = (undefined1)iVar2;
            if (iVar2 < 0) {
              uVar1 = 0;
            }
          }
          else {
            uVar1 = 0xff;
          }
          *puVar6 = uVar1;
          uVar7 = uVar7 + param_7;
          puVar6 = puVar6 + param_4;
          lVar3 = lVar3 + -1;
        } while (lVar3 != 0);
      }
      param_3 = param_3 + 1;
      param_1 = param_1 + 1;
      local_res8 = local_res8 - 1;
    } while (local_res8 != 0);
  }
  return;
}




/* FUN_18079e7c0 @ 0x18079e7c0 */

void FUN_18079e7c0(void)

{
  FUN_18079e3d0();
  return;
}




/* FUN_18079e850 @ 0x18079e850 */

undefined8 FUN_18079e850(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  if (param_1 == (void *)0x0) {
    uVar1 = 0xfffffffe;
  }
  else {
    if (0 < *(int *)((longlong)param_1 + 0x60)) {
      FUN_180775330(*(undefined8 *)((longlong)param_1 + 0x58));
    }
    memset(param_1,0,0x90);
    uVar1 = FUN_18079e900(param_1,param_2,param_3,param_4);
  }
  return uVar1;
}




/* FUN_18079e8c0 @ 0x18079e8c0 */

undefined8 FUN_18079e8c0(void *param_1)

{
  if (param_1 != (void *)0x0) {
    if (0 < *(int *)((longlong)param_1 + 0x60)) {
      FUN_180775330(*(undefined8 *)((longlong)param_1 + 0x58));
    }
    memset(param_1,0,0x90);
    return 0;
  }
  return 0xffffffff;
}




/* FUN_18079e900 @ 0x18079e900 */

undefined8 FUN_18079e900(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  if (param_1 != (uint *)0x0) {
    uVar8 = param_2 + 0xf & 0xfffffff0;
    uVar9 = param_3 + 0xf & 0xfffffff0;
    uVar4 = uVar8 + 0x1f + param_4 * 2 & 0xffffffe0;
    uVar6 = (int)uVar4 >> 1;
    iVar7 = (param_4 * 2 + uVar9) * uVar4;
    iVar5 = (((int)uVar9 >> 1) + param_4) * uVar6;
    uVar3 = iVar5 * 2 + iVar7;
    if (*(longlong *)(param_1 + 0x16) == 0) {
      uVar1 = FUN_180775350(0x20,(longlong)(int)uVar3);
      *(undefined8 *)(param_1 + 0x16) = uVar1;
      param_1[0x18] = uVar3;
    }
    lVar2 = *(longlong *)(param_1 + 0x16);
    if ((lVar2 == 0) || ((int)param_1[0x18] < (int)uVar3)) {
      uVar1 = 0xffffffff;
    }
    else if (((longlong)(int)param_4 & 0x1fU) == 0) {
      param_1[6] = (int)uVar9 >> 1;
      param_1[2] = param_2;
      param_1[4] = uVar4;
      param_1[7] = (int)(param_2 + 1) / 2;
      param_1[5] = (int)uVar8 >> 1;
      param_1[8] = (int)(param_3 + 1) / 2;
      param_1[3] = param_3;
      *param_1 = uVar8;
      *(longlong *)(param_1 + 0xe) = (int)(uVar4 * param_4) + lVar2 + (longlong)(int)param_4;
      param_1[1] = uVar9;
      param_1[9] = uVar6;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      lVar2 = (int)(((int)param_4 / 2) * uVar6) + lVar2 + (longlong)((int)param_4 / 2);
      param_1[0x19] = param_4;
      param_1[0x1a] = uVar3;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x22] = 0;
      *(longlong *)(param_1 + 0x10) = iVar7 + lVar2;
      *(longlong *)(param_1 + 0x12) = (longlong)iVar5 + (longlong)iVar7 + lVar2;
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffffd;
    }
    return uVar1;
  }
  return 0xfffffffe;
}




/* FUN_18079eac0 @ 0x18079eac0 */

void FUN_18079eac0(undefined8 *param_1)

{
  *param_1 = DAT_180a2d840;
  *(undefined1 *)(param_1 + 1) = DAT_180a2d848;
  return;
}




/* FUN_18079eae0 @ 0x18079eae0 */

void FUN_18079eae0(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x1dcb) = DAT_180a2d834;
  *(undefined2 *)(param_1 + 0x1dcf) = DAT_180a2d838;
  *(undefined1 *)(param_1 + 0x1dd1) = DAT_180a2d83a;
  *(undefined2 *)(param_1 + 0x1dd2) = DAT_180a2d83c;
  *(undefined1 *)(param_1 + 0x1dd4) = DAT_180a2d83e;
  return;
}




/* FUN_18079eb30 @ 0x18079eb30 */

/* WARNING: Removing unreachable block (ram,0x00018079ebe9) */
/* WARNING: Removing unreachable block (ram,0x00018079eb7a) */
/* WARNING: Removing unreachable block (ram,0x00018079eb64) */

ulonglong FUN_18079eb30(longlong param_1)

{
  uint *puVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  DWORD DVar6;
  uint uVar7;
  uint uVar8;
  ulonglong in_XCR0;
  _SYSTEM_INFO local_38;
  
  GetNativeSystemInfo(&local_38);
  DVar6 = 1;
  if (0 < (int)local_38.dwNumberOfProcessors) {
    DVar6 = local_38.dwNumberOfProcessors;
  }
  *(DWORD *)(param_1 + 0x2228) = DVar6;
  puVar1 = (uint *)cpuid_basic_info(0);
  uVar3 = *puVar1;
  uVar5 = (ulonglong)uVar3;
  uVar8 = 0;
  if (uVar3 != 0) {
    lVar2 = cpuid_Version_info(1);
    uVar8 = *(uint *)(lVar2 + 8);
    uVar4 = *(uint *)(lVar2 + 0xc);
    uVar5 = (ulonglong)(uVar8 & 0x800000);
    uVar7 = (uint)((uVar8 & 0x800000) != 0);
    if ((uVar8 >> 0x19 & 1) != 0) {
      uVar7 = uVar7 | 2;
    }
    if ((uVar8 >> 0x1a & 1) != 0) {
      uVar7 = uVar7 | 4;
    }
    if ((uVar4 & 1) != 0) {
      uVar7 = uVar7 | 8;
    }
    if ((uVar4 >> 9 & 1) != 0) {
      uVar7 = uVar7 | 0x10;
    }
    if ((uVar4 >> 0x13 & 1) != 0) {
      uVar7 = uVar7 | 0x20;
    }
    uVar8 = uVar7;
    if ((uVar4 & 0x18000000) == 0x18000000) {
      uVar5 = xinuse(0);
      uVar5 = in_XCR0 & uVar5 & 0xffffffff;
      if ((((byte)uVar5 & 6) == 6) && (uVar8 = uVar7 | 0x40, 6 < uVar3)) {
        puVar1 = (uint *)cpuid_Extended_Feature_Enumeration_info(7);
        uVar5 = (ulonglong)*puVar1;
        if ((puVar1[1] & 0x20) != 0) {
          uVar8 = uVar7 | 0xc0;
        }
      }
    }
  }
  *(uint *)(param_1 + 0x2e70) = uVar8;
  return uVar5;
}




/* FUN_18079ec10 @ 0x18079ec10 */

void FUN_18079ec10(longlong param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)(param_1 + 0xcc0);
  do {
    puVar1 = puVar2 + (-0xcc0 - param_1);
    if ((longlong)puVar1 < 0x28) {
      if ((longlong)puVar1 < 0x14) {
        if ((longlong)puVar1 < 0xf) {
          puVar2[-0x40] = 0;
          *puVar2 = 0;
        }
        else {
          puVar2[-0x40] = 1;
          *puVar2 = 1;
        }
      }
      else {
        puVar2[-0x40] = 1;
        *puVar2 = 2;
      }
    }
    else {
      puVar2[-0x40] = 2;
      *puVar2 = 3;
    }
    puVar2 = puVar2 + 1;
  } while ((longlong)(puVar2 + (-0xcc0 - param_1)) < 0x40);
  *(undefined4 *)(param_1 + 0xd00) = 0x1010101;
  *(undefined4 *)(param_1 + 0xd04) = 0x1020200;
  *(undefined2 *)(param_1 + 0xd08) = 0x302;
  return;
}




/* FUN_18079ec90 @ 0x18079ec90 */

void FUN_18079ec90(longlong param_1,longlong param_2,int param_3)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *_Dst;
  undefined1 *puVar5;
  longlong lVar6;
  longlong lVar7;
  int _Val;
  int iVar8;
  undefined1 *puVar9;
  longlong lVar10;
  
  if (*(int *)(param_1 + 0x1924) != *(int *)(param_1 + 0x1928)) {
    FUN_18079f1f0(param_1 + 0xc10);
    *(undefined4 *)(param_1 + 0x1924) = *(undefined4 *)(param_1 + 0x1928);
  }
  lVar6 = 0;
  puVar9 = (undefined1 *)(param_1 + 0x1857);
  _Dst = (undefined1 *)(param_1 + 0x1850);
  lVar10 = 4;
  iVar8 = 0x3f;
  puVar5 = _Dst;
  do {
    _Val = param_3;
    if ((*(char *)(param_2 + 0xf60) != '\0') &&
       (_Val = (int)*(char *)(lVar6 + 0xf6b + param_2), *(char *)(param_2 + 0xf63) != '\x01')) {
      _Val = _Val + param_3;
      if (_Val < 1) {
        _Val = 0;
      }
      else if (0x3f < _Val) {
        _Val = iVar8;
      }
    }
    if (*(char *)(param_2 + 0xf6f) == '\0') {
      memset(_Dst,_Val,0x10);
    }
    else {
      iVar1 = *(char *)(param_2 + 0xf75) + _Val;
      iVar3 = *(char *)(param_2 + 0xf7d) + iVar1;
      if (iVar3 < 1) {
        uVar2 = 0;
      }
      else {
        if (0x3f < iVar3) {
          iVar3 = iVar8;
        }
        uVar2 = (undefined1)iVar3;
      }
      *puVar5 = uVar2;
      if (iVar1 < 1) {
        uVar2 = 0;
      }
      else {
        if (0x3f < iVar1) {
          iVar1 = iVar8;
        }
        uVar2 = (undefined1)iVar1;
      }
      puVar5[1] = uVar2;
      lVar7 = 1;
      puVar4 = puVar9;
      do {
        iVar1 = *(char *)(param_2 + 0xf75 + lVar7) + _Val;
        iVar3 = *(char *)(param_2 + 0xf7e) + iVar1;
        if (iVar3 < 1) {
          uVar2 = 0;
        }
        else {
          if (0x3f < iVar3) {
            iVar3 = iVar8;
          }
          uVar2 = (undefined1)iVar3;
        }
        puVar4[-2] = uVar2;
        iVar3 = *(char *)(param_2 + 0xf7f) + iVar1;
        if (iVar3 < 1) {
          uVar2 = 0;
        }
        else {
          if (0x3f < iVar3) {
            iVar3 = iVar8;
          }
          uVar2 = (undefined1)iVar3;
        }
        puVar4[-1] = uVar2;
        iVar1 = *(char *)(param_2 + 0xf80) + iVar1;
        if (iVar1 < 1) {
          uVar2 = 0;
        }
        else {
          if (0x3f < iVar1) {
            iVar1 = iVar8;
          }
          uVar2 = (undefined1)iVar1;
        }
        *puVar4 = uVar2;
        lVar7 = lVar7 + 1;
        puVar4 = puVar4 + 4;
      } while (lVar7 < 4);
    }
    _Dst = _Dst + 0x10;
    lVar6 = lVar6 + 1;
    puVar5 = puVar5 + 0x10;
    puVar9 = puVar9 + 0x10;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  return;
}




/* FUN_18079ee30 @ 0x18079ee30 */

void FUN_18079ee30(longlong param_1)

{
  int _Val;
  void *_Dst;
  
  FUN_18079f1f0(param_1 + 0xc10,*(undefined4 *)(param_1 + 0x1928));
  *(undefined4 *)(param_1 + 0x1924) = *(undefined4 *)(param_1 + 0x1928);
  FUN_18079ec10(param_1 + 0xc10);
  _Val = 0;
  _Dst = (void *)(param_1 + 0x1810);
  do {
    memset(_Dst,_Val,0x10);
    _Val = _Val + 1;
    _Dst = (void *)((longlong)_Dst + 0x10);
  } while (_Val < 4);
  return;
}




/* FUN_18079eea0 @ 0x18079eea0 */

void FUN_18079eea0(longlong param_1,byte *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                  longlong param_6,longlong param_7,longlong param_8)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  ulonglong uVar5;
  int iVar6;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  longlong local_40;
  
  iVar6 = 0;
  lVar1 = param_1 + 0xc10;
  if (0 < *(int *)(param_1 + 3000)) {
    iVar3 = *(int *)(param_1 + 0xba4);
    do {
      bVar2 = *param_2;
      if (((bVar2 == 4) || (bVar2 == 9)) || (param_2[9] == 0)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      bVar2 = *(byte *)((ulonglong)*(byte *)((ulonglong)bVar2 + 0xd00 + lVar1) + lVar1 + 0xc40 +
                       ((ulonglong)param_2[2] + (ulonglong)param_2[0xb] * 4) * 4);
      uVar5 = (ulonglong)bVar2;
      if (bVar2 != 0) {
        local_58 = uVar5 * 0x10 + lVar1;
        local_50 = (uVar5 + 0x40) * 0x10 + lVar1;
        local_48 = (uVar5 + 0x80) * 0x10 + lVar1;
        local_40 = ((ulonglong)*(byte *)(((longlong)iVar3 + 0x32) * 0x40 + uVar5 + lVar1) + 0xc0) *
                   0x10 + lVar1;
        if (0 < iVar6) {
          FUN_1807a3530(param_6,param_7,param_8,param_4,param_5,&local_58);
        }
        if (!bVar4) {
          FUN_1807a33f0(param_6,param_7,param_8,param_4,param_5,&local_58);
        }
        if (0 < param_3) {
          FUN_1807a34c0(param_6,param_7,param_8,param_4,param_5,&local_58);
        }
        if (!bVar4) {
          FUN_1807a32f0(param_6,param_7,param_8,param_4,param_5,&local_58);
        }
      }
      param_6 = param_6 + 0x10;
      param_8 = param_8 + 8;
      param_7 = param_7 + 8;
      param_2 = param_2 + 0x4c;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 3000));
  }
  return;
}




/* FUN_18079f0c0 @ 0x18079f0c0 */

void FUN_18079f0c0(longlong param_1,byte *param_2,int param_3,undefined4 param_4,undefined8 param_5,
                  longlong param_6)

{
  longlong lVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = 0;
  lVar1 = param_1 + 0xc10;
  if (0 < *(int *)(param_1 + 3000)) {
    do {
      bVar2 = *param_2;
      if (((bVar2 == 4) || (bVar2 == 9)) || (param_2[9] == 0)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      bVar2 = *(byte *)((ulonglong)*(byte *)((ulonglong)bVar2 + 0xd00 + lVar1) + lVar1 + 0xc40 +
                       ((ulonglong)param_2[2] + (ulonglong)param_2[0xb] * 4) * 4);
      if (bVar2 != 0) {
        uVar5 = (uint)bVar2;
        if (0 < iVar4) {
          deblock_chroma_edge(param_6,param_4,(longlong)(int)uVar5 * 0x10 + lVar1);
        }
        if (!bVar3) {
          FUN_1807a3470(param_6,param_4,((longlong)(int)uVar5 + 0x40) * 0x10 + lVar1);
        }
        if (0 < param_3) {
          deblock_edge_p0q0(param_6,param_4,(longlong)(int)uVar5 * 0x10 + lVar1);
        }
        if (!bVar3) {
          FUN_1807a3380(param_6,param_4,((ulonglong)bVar2 + 0x40) * 0x10 + lVar1);
        }
      }
      param_6 = param_6 + 0x10;
      param_2 = param_2 + 0x4c;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 3000));
  }
  return;
}




/* FUN_18079f1f0 @ 0x18079f1f0 */

void FUN_18079f1f0(longlong param_1,int param_2)

{
  int _Val;
  void *_Dst;
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  _Dst = (void *)(param_1 + 0x400);
  iVar2 = 0;
  do {
    _Val = (iVar1 >> (0 < param_2)) >> (4 < param_2);
    if ((0 < param_2) && (9 - param_2 < _Val)) {
      _Val = 9 - param_2;
    }
    if (_Val < 1) {
      _Val = 1;
    }
    memset((void *)((longlong)_Dst + 0x400),_Val,0x10);
    memset(_Dst,iVar2 + _Val,0x10);
    memset((void *)((longlong)_Dst + -0x400),_Val + 4 + iVar2,0x10);
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 2;
    _Dst = (void *)((longlong)_Dst + 0x10);
  } while (iVar2 < 0x7f);
  return;
}




/* FUN_18079f2c0 @ 0x18079f2c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18079f2c0(int *param_1,int param_2,int param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  ulonglong uVar4;
  int *piVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  uint uVar15;
  undefined1 auStack_1d8 [32];
  char local_1b8 [304];
  ulonglong local_88;
  
  local_88 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  FUN_180001000();
  dVar3 = DAT_180b26fb8;
  iVar10 = 0;
  iVar9 = -0x20;
  dVar14 = ((double)(0x3f - param_2) * _DAT_180a2dc08) / _DAT_180a2dc18 +
           (double)param_3 + DAT_180b26fb8;
  dVar1 = dVar14 * DAT_180b27050;
  dVar12 = sqrt(DAT_180a2dc10);
  dVar2 = _DAT_180a2dc20;
  uVar15 = (uint)DAT_180b28970;
  uVar4 = (ulonglong)DAT_180b28970 >> 0x20;
  dVar12 = DAT_180b27018 / (dVar12 * dVar14);
  do {
    dVar13 = (((double)iVar9 - 0.0) * ((double)iVar9 - 0.0)) / (dVar1 * dVar14);
    dVar13 = exp((double)CONCAT44((uint)((ulonglong)dVar13 >> 0x20) ^ (uint)uVar4,
                                  SUB84(dVar13,0) ^ uVar15));
    iVar6 = (int)(dVar13 * dVar12 * dVar2 + dVar3);
    if (iVar6 != 0) {
      iVar8 = 0;
      if (0 < iVar6) {
        pcVar11 = local_1b8 + iVar10;
        for (lVar7 = (longlong)iVar6; iVar8 = iVar6, lVar7 != 0; lVar7 = lVar7 + -1) {
          *pcVar11 = (char)iVar9;
          pcVar11 = pcVar11 + 1;
        }
      }
      iVar10 = iVar10 + iVar8;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < 0x20);
  uVar4 = (ulonglong)iVar10;
  while( true ) {
    if (0xff < (longlong)uVar4) {
      lVar7 = 0xc00;
      piVar5 = param_1 + 2;
      do {
        iVar9 = rand();
        *(char *)piVar5 = local_1b8[(byte)iVar9];
        lVar7 = lVar7 + -1;
        piVar5 = (int *)((longlong)piVar5 + 1);
      } while (lVar7 != 0);
      piVar5 = param_1 + 0x308;
      lVar7 = 0x10;
      do {
        *(char *)(piVar5 + -4) = -local_1b8[0];
        *(char *)piVar5 = -local_1b8[0];
        *(char *)(piVar5 + 4) = local_1b8[0] * -2;
        piVar5 = (int *)((longlong)piVar5 + 1);
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
      *param_1 = param_2;
      param_1[1] = param_3;
      return;
    }
    if (299 < uVar4) break;
    local_1b8[uVar4] = '\0';
    uVar4 = uVar4 + 1;
  }
                    /* WARNING: Subroutine does not return */
  __report_rangecheckfailure();
}




/* FUN_18079f4f0 @ 0x18079f4f0 */

void FUN_18079f4f0(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2;
  if (param_2 < 0x14) {
    iVar1 = 0x14;
  }
  iVar1 = (iVar1 + -0x32) * 10;
  iVar1 = ((int)((iVar1 >> 0x1f & 7U) + iVar1) >> 3) + 0x32;
  iVar1 = iVar1 * iVar1;
  local_variance_noise_reduce_h(*(undefined8 *)(param_1 + 0xe),param_1[4],param_1[1],*param_1,
                iVar1 / 3 + (iVar1 >> 0x1f) +
                (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f));
  if (param_2 < 0x14) {
    param_2 = 0x14;
  }
  iVar1 = (param_2 + -0x32) * 10;
  iVar1 = ((int)((iVar1 >> 0x1f & 7U) + iVar1) >> 3) + 0x32;
  iVar1 = iVar1 * iVar1;
  local_variance_noise_reduce(*(undefined8 *)(param_1 + 0xe),param_1[4],param_1[1],*param_1,
                iVar1 / 3 + (iVar1 >> 0x1f) +
                (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f));
  return;
}




/* FUN_18079f5a0 @ 0x18079f5a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18079f5a0(longlong param_1,undefined4 *param_2,longlong param_3,int param_4)

{
  void *pvVar1;
  byte bVar2;
  void *_Dst;
  longlong lVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  int local_res20;
  
  lVar3 = *(longlong *)(param_1 + 0xbf8);
  pvVar1 = *(void **)(param_1 + 0xb98);
  dVar8 = (double)param_4;
  pbVar5 = (byte *)((longlong)(*(int *)(param_1 + 3000) << 4) + (longlong)pvVar1);
  iVar7 = (int)((dVar8 * _DAT_180a2dbe8 * dVar8 * dVar8 - dVar8 * _DAT_180a2dbf8 * dVar8) +
                dVar8 * _DAT_180a2dc00 + _DAT_180a2dbf0 + DAT_180b26fb8);
  if (iVar7 < 1) {
    FUN_1807a2f30(param_2,param_3);
  }
  else {
    local_res20 = 0;
    if (0 < *(int *)(param_1 + 0xbb4)) {
      do {
        iVar6 = 0;
        _Dst = pvVar1;
        pbVar4 = pbVar5;
        if (0 < *(int *)(param_1 + 3000)) {
          do {
            bVar2 = (byte)iVar7;
            if (*(char *)(lVar3 + 9) != '\0') {
              bVar2 = bVar2 >> 1;
            }
            memset(_Dst,(uint)bVar2,0x10);
            *pbVar4 = bVar2;
            _Dst = (void *)((longlong)_Dst + 0x10);
            pbVar4[1] = bVar2;
            lVar3 = lVar3 + 0x4c;
            pbVar4[2] = bVar2;
            iVar6 = iVar6 + 1;
            pbVar4[3] = bVar2;
            pbVar4[4] = bVar2;
            pbVar4[5] = bVar2;
            pbVar4[6] = bVar2;
            pbVar4[7] = bVar2;
            pbVar4 = pbVar4 + 8;
          } while (iVar6 < *(int *)(param_1 + 3000));
        }
        lVar3 = lVar3 + 0x4c;
        deblock_smooth_filter((longlong)(param_2[4] * local_res20 * 0x10) + *(longlong *)(param_2 + 0xe),
                      (longlong)(*(int *)(param_3 + 0x10) * local_res20 * 0x10) +
                      *(longlong *)(param_3 + 0x38),param_2[4],*(int *)(param_3 + 0x10),*param_2,
                      pvVar1,0x10);
        deblock_smooth_filter((longlong)(param_2[9] * local_res20 * 8) + *(longlong *)(param_2 + 0x10),
                      (longlong)(*(int *)(param_3 + 0x24) * local_res20 * 8) +
                      *(longlong *)(param_3 + 0x40),param_2[9],*(int *)(param_3 + 0x24),param_2[5],
                      pbVar5,8);
        deblock_smooth_filter((longlong)(param_2[9] * local_res20 * 8) + *(longlong *)(param_2 + 0x12),
                      (longlong)(*(int *)(param_3 + 0x24) * local_res20 * 8) +
                      *(longlong *)(param_3 + 0x48),param_2[9],*(int *)(param_3 + 0x24),param_2[5],
                      pbVar5,8);
        local_res20 = local_res20 + 1;
      } while (local_res20 < *(int *)(param_1 + 0xbb4));
      return;
    }
  }
  return;
}




/* vp8_mfqe_alloc_framebuffer @ 0x18079f810 */

undefined8 vp8_mfqe_alloc_framebuffer(longlong param_1,undefined8 *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 uVar8;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  puVar5 = *(undefined8 **)(param_1 + 0x778);
  iVar4 = (*(int *)(param_1 + 0x1920) * 10) / 6;
  if (puVar5 == (undefined8 *)0x0) {
    return 0xffffffff;
  }
  if (0x3f < iVar4) {
    iVar4 = 0x3f;
  }
  if (uVar1 == 0) {
    uVar6 = puVar5[1];
    *param_2 = *puVar5;
    param_2[1] = uVar6;
    uVar6 = puVar5[3];
    param_2[2] = puVar5[2];
    param_2[3] = uVar6;
    uVar6 = puVar5[5];
    param_2[4] = puVar5[4];
    param_2[5] = uVar6;
    uVar6 = puVar5[7];
    param_2[6] = puVar5[6];
    param_2[7] = uVar6;
    uVar6 = puVar5[9];
    param_2[8] = puVar5[8];
    param_2[9] = uVar6;
    uVar6 = puVar5[0xb];
    param_2[10] = puVar5[10];
    param_2[0xb] = uVar6;
    uVar6 = puVar5[0xd];
    param_2[0xc] = puVar5[0xc];
    param_2[0xd] = uVar6;
    uVar6 = puVar5[0xf];
    param_2[0xe] = puVar5[0xe];
    param_2[0xf] = uVar6;
    uVar6 = puVar5[0x11];
    param_2[0x10] = puVar5[0x10];
    param_2[0x11] = uVar6;
    *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0x760);
    iVar4 = *(int *)(param_1 + 0x764);
    *(int *)((longlong)param_2 + 4) = iVar4;
    *(int *)(param_2 + 3) = iVar4 / 2;
    *(undefined4 *)(param_1 + 0x2e38) = *(undefined4 *)(param_1 + 0xbd0);
    *(undefined4 *)(param_1 + 0x2e3c) = 1;
  }
  else {
    if ((((uVar1 & 0x400) != 0) && (*(int *)(param_1 + 0xb90) == 0)) && ((uVar1 & 3) != 0)) {
      iVar7 = FUN_18079e850(param_1 + 0xb00,*(int *)(param_1 + 0x760) + 0xfU & 0xfffffff0,
                            *(int *)(param_1 + 0x764) + 0xfU & 0xfffffff0,0x20);
      if (iVar7 != 0) {
        FUN_180773d60(param_1,2,"Failed to allocate MFQE framebuffer");
      }
      *(undefined4 *)(param_1 + 0xb90) = 1;
      memset(*(void **)(param_1 + 0xb58),0x80,(longlong)*(int *)(param_1 + 0xad8));
    }
    FUN_180001000();
    if ((((uVar1 & 0x400) == 0) || (*(int *)(param_1 + 0x2e3c) == 0)) ||
       ((*(uint *)(param_1 + 0x221c) < 2 ||
        ((0x3b < *(int *)(param_1 + 0x2e38) ||
         (*(int *)(param_1 + 0xbd0) - *(int *)(param_1 + 0x2e38) < 0x14)))))) {
      if ((uVar1 & 2) == 0) {
        if ((uVar1 & 1) == 0) {
          FUN_1807a2f30(*(undefined8 *)(param_1 + 0x778),param_1 + 0xa70);
        }
        else {
          FUN_18079f5a0(param_1,*(undefined8 *)(param_1 + 0x778),param_1 + 0xa70,iVar4,
                        CONCAT44(uVar8,1),0);
        }
      }
      else {
        iVar7 = iVar4 + (uVar2 - 5) * 10;
        FUN_18079f5a0(param_1,*(undefined8 *)(param_1 + 0x778),param_1 + 0xa70,iVar7,
                      CONCAT44(uVar8,1),0);
        FUN_18079f4f0(param_1 + 0xa70,iVar7);
      }
      *(undefined4 *)(param_1 + 0x2e38) = *(undefined4 *)(param_1 + 0xbd0);
    }
    else {
      FUN_1807a50d0(param_1);
      if (((uVar1 & 3) != 0) && (*(int *)(param_1 + 0xb90) != 0)) {
        FUN_1807a2f30(param_1 + 0xa70,param_1 + 0xb00);
        if ((uVar1 & 2) == 0) {
          if ((uVar1 & 1) != 0) {
            FUN_18079f5a0(param_1,param_1 + 0xb00,param_1 + 0xa70,iVar4,CONCAT44(uVar8,1),0);
          }
        }
        else {
          iVar7 = iVar4 + (uVar2 - 5) * 10;
          FUN_18079f5a0(param_1,param_1 + 0xb00,param_1 + 0xa70,iVar7,CONCAT44(uVar8,1),0);
          FUN_18079f4f0(param_1 + 0xa70,iVar7);
        }
      }
      *(int *)(param_1 + 0x2e38) = *(int *)(param_1 + 0x2e38) * 3 + *(int *)(param_1 + 0xbd0) >> 2;
    }
    *(undefined4 *)(param_1 + 0x2e3c) = 1;
    if ((uVar1 & 4) != 0) {
      if ((*(int *)(param_1 + 0x2230) != iVar4) || (*(uint *)(param_1 + 0x2234) != uVar3)) {
        FUN_18079f2c0((int *)(param_1 + 0x2230),0x3f - iVar4,uVar3);
      }
      film_grain_noise_add(*(undefined8 *)(param_1 + 0xaa8),param_1 + 0x2238,param_1 + 0x2e40,
                    param_1 + 0x2e50,param_1 + 0x2e60,*(undefined4 *)(param_1 + 0xa70),
                    *(undefined4 *)(param_1 + 0xa74),*(undefined4 *)(param_1 + 0xa80));
    }
    uVar6 = *(undefined8 *)(param_1 + 0xa78);
    *param_2 = *(undefined8 *)(param_1 + 0xa70);
    param_2[1] = uVar6;
    uVar6 = *(undefined8 *)(param_1 + 0xa88);
    param_2[2] = *(undefined8 *)(param_1 + 0xa80);
    param_2[3] = uVar6;
    uVar6 = *(undefined8 *)(param_1 + 0xa98);
    param_2[4] = *(undefined8 *)(param_1 + 0xa90);
    param_2[5] = uVar6;
    uVar6 = *(undefined8 *)(param_1 + 0xaa8);
    param_2[6] = *(undefined8 *)(param_1 + 0xaa0);
    param_2[7] = uVar6;
    uVar6 = *(undefined8 *)(param_1 + 0xab8);
    param_2[8] = *(undefined8 *)(param_1 + 0xab0);
    param_2[9] = uVar6;
    uVar6 = *(undefined8 *)(param_1 + 0xac8);
    param_2[10] = *(undefined8 *)(param_1 + 0xac0);
    param_2[0xb] = uVar6;
    uVar6 = *(undefined8 *)(param_1 + 0xad8);
    param_2[0xc] = *(undefined8 *)(param_1 + 0xad0);
    param_2[0xd] = uVar6;
    uVar6 = *(undefined8 *)(param_1 + 0xae8);
    param_2[0xe] = *(undefined8 *)(param_1 + 0xae0);
    param_2[0xf] = uVar6;
    uVar6 = *(undefined8 *)(param_1 + 0xaf8);
    param_2[0x10] = *(undefined8 *)(param_1 + 0xaf0);
    param_2[0x11] = uVar6;
    *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0x760);
    iVar4 = *(int *)(param_1 + 0x764);
    *(int *)((longlong)param_2 + 4) = iVar4;
    *(int *)(param_2 + 3) = iVar4 / 2;
  }
  return 0;
}




/* FUN_18079fc70 @ 0x18079fc70 */

void FUN_18079fc70(undefined8 param_1,longlong param_2)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  char *pcVar8;
  longlong lVar9;
  undefined8 in_stack_ffffffffffffffa8;
  undefined8 uVar10;
  undefined4 uVar11;
  
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  if (*(char *)(*(longlong *)(param_2 + 0xf00) + 9) == '\0') {
    if (0x3fffffbe < *(int *)(*(longlong *)(param_2 + 0xfb8) + 0x18) - 0x41U) {
      iVar2 = FUN_1807a3970(param_1);
      *(bool *)(*(longlong *)(param_2 + 0xf00) + 9) = iVar2 == 0;
    }
  }
  else {
    FUN_1807a3bb0(param_2);
  }
  cVar1 = **(char **)(param_2 + 0xf00);
  if (*(char *)(param_2 + 0xf60) != '\0') {
    FUN_1807a2430(param_1,param_2);
  }
  if (*(char *)(*(longlong *)(param_2 + 0xf00) + 2) == '\0') {
    FUN_1807a2a70(param_2,*(undefined8 *)(param_2 + 0xf20),*(undefined8 *)(param_2 + 0xf28),
                  *(undefined8 *)(param_2 + 0xf38),*(undefined8 *)(param_2 + 0xf40),
                  *(undefined4 *)(param_2 + 0xf4c),*(undefined8 *)(param_2 + 0xeb0),
                  *(undefined8 *)(param_2 + 0xeb8),*(undefined4 *)(param_2 + 0xe94));
    if (cVar1 == '\x04') {
      iVar2 = *(int *)(param_2 + 0xe80);
      if (*(char *)(*(longlong *)(param_2 + 0xf00) + 9) != '\0') {
        *(undefined8 *)(param_2 + 0x7c0) = 0;
        *(undefined8 *)(param_2 + 0x7c8) = 0;
        *(undefined8 *)(param_2 + 2000) = 0;
        *(undefined1 *)(param_2 + 0x7d8) = 0;
      }
      lVar4 = *(longlong *)(param_2 + 0xf18);
      pcVar8 = (char *)(param_2 + 0x7c0);
      lVar3 = (longlong)*(int *)(param_2 + 0xe80);
      puVar5 = (undefined8 *)(param_2 + 0x860);
      lVar9 = 0xc;
      lVar6 = *(longlong *)(param_2 + 0xea8) - lVar3;
      lVar7 = 0x10;
      *(undefined4 *)(lVar6 + 0x10 + lVar3 * 4) = *(undefined4 *)(lVar4 + 0x10);
      *(undefined4 *)(lVar6 + 0x10 + lVar3 * 8) = *(undefined4 *)(lVar4 + 0x10);
      *(undefined4 *)(lVar6 + 0x10 + lVar3 * 0xc) = *(undefined4 *)(lVar4 + 0x10);
      do {
        lVar3 = (longlong)*(int *)(puVar5 + 4) + *(longlong *)(param_2 + 0xea8);
        lVar4 = lVar3;
        FUN_1807a3c70(lVar3 - iVar2,lVar3 + -1,iVar2,
                      *(undefined4 *)(lVar9 + *(longlong *)(param_2 + 0xf00)),lVar3,iVar2,
                      *(undefined1 *)((lVar3 - iVar2) + -1));
        uVar11 = (undefined4)((ulonglong)lVar4 >> 0x20);
        if (*pcVar8 != '\0') {
          if (*pcVar8 < '\x02') {
            uVar10 = CONCAT44(uVar11,iVar2);
            dc_4x4_add((int)*(short *)*puVar5 * (int)*(short *)(param_2 + 0x7e0),lVar3,iVar2,
                          lVar3,uVar10);
            uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
            *(undefined4 *)*puVar5 = 0;
          }
          else {
            idct_4x4_add(*puVar5,param_2 + 0x7e0,lVar3,iVar2);
          }
        }
        lVar9 = lVar9 + 4;
        puVar5 = puVar5 + 7;
        pcVar8 = pcVar8 + 1;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    else {
      uVar10 = *(undefined8 *)(param_2 + 0xea8);
      FUN_1807a2bf0(param_2,*(undefined8 *)(param_2 + 0xf18),*(undefined8 *)(param_2 + 0xf30),
                    *(undefined4 *)(param_2 + 0xf48),uVar10,*(undefined4 *)(param_2 + 0xe80));
      uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
    }
  }
  else {
    FUN_1807a4880(param_2);
  }
  if (*(char *)(*(longlong *)(param_2 + 0xf00) + 9) == '\0') {
    if (cVar1 != '\x04') {
      lVar4 = param_2 + 0x7e0;
      if (cVar1 != '\t') {
        puVar5 = (undefined8 *)(param_2 + 0xda0);
        if (*(char *)(param_2 + 0x7d8) < '\x02') {
          **(short **)(param_2 + 0xda8) = *(short *)(param_2 + 0x820) * *(short *)*puVar5;
          FUN_1807a35a0(*(undefined8 *)(param_2 + 0xda8),param_2 + 0x180);
          *(undefined4 *)*puVar5 = 0;
        }
        else {
          FUN_1807a32e0(puVar5,param_2 + 0x820);
          inverse_transform_8point(*(undefined8 *)(param_2 + 0xda8),param_2 + 0x180);
          puVar5 = (undefined8 *)*puVar5;
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0;
          puVar5[3] = 0;
        }
        lVar4 = param_2 + 0x800;
      }
      lVar3 = param_2 + 0x7c0;
      FUN_1807a3210(param_2 + 0x180,lVar4,*(undefined8 *)(param_2 + 0xea8),
                    *(undefined4 *)(param_2 + 0xe80),lVar3);
      uVar11 = (undefined4)((ulonglong)lVar3 >> 0x20);
    }
    FUN_1807a3100(param_2 + 0x380,param_2 + 0x840,*(undefined8 *)(param_2 + 0xeb0),
                  *(undefined8 *)(param_2 + 0xeb8),CONCAT44(uVar11,*(undefined4 *)(param_2 + 0xe94))
                  ,param_2 + 2000);
  }
  return;
}




/* FUN_1807a0010 @ 0x1807a0010 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1807a0010(longlong param_1)

{
  longlong lVar1;
  byte bVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  longlong lVar17;
  undefined1 auStack_178 [32];
  int local_158;
  longlong local_150;
  longlong local_148;
  longlong local_140;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  longlong local_128;
  longlong local_120;
  longlong local_118;
  longlong local_110;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  longlong local_e8;
  longlong local_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  uint local_b0 [6];
  longlong alStack_98 [9];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_e8 = *(longlong *)(param_1 + 0xf00);
  lVar1 = param_1 + 0x12c0;
  local_b0[0] = 0;
  local_f0 = 1 << ((byte)*(undefined4 *)(param_1 + 0x34e4) & 0x1f);
  lVar17 = *(longlong *)(param_1 + 0x12a0);
  lVar9 = *(longlong *)(param_1 + 0x12a8);
  local_f4 = 0;
  local_138 = *(int *)(lVar17 + 0x10);
  local_134 = *(int *)(lVar17 + 0x24);
  alStack_98[3] = *(undefined8 *)(lVar9 + 0x38);
  alStack_98[4] = *(undefined8 *)(lVar9 + 0x40);
  alStack_98[5] = *(undefined8 *)(lVar9 + 0x48);
  local_b0[1] = *(undefined4 *)(lVar9 + 0x88);
  lVar9 = *(longlong *)(param_1 + 0x12b0);
  local_108 = 0;
  alStack_98[6] = *(undefined8 *)(lVar9 + 0x38);
  alStack_98[7] = *(undefined8 *)(lVar9 + 0x40);
  alStack_98[8] = *(undefined8 *)(lVar9 + 0x48);
  local_b0[2] = *(undefined4 *)(lVar9 + 0x88);
  lVar9 = *(longlong *)(param_1 + 0x12b8);
  local_50 = *(undefined8 *)(lVar9 + 0x38);
  local_48 = *(undefined8 *)(lVar9 + 0x40);
  local_40 = *(undefined8 *)(lVar9 + 0x48);
  local_b0[3] = *(undefined4 *)(lVar9 + 0x88);
  lVar9 = *(longlong *)(lVar17 + 0x38);
  lVar13 = *(longlong *)(lVar17 + 0x40);
  lVar8 = *(longlong *)(lVar17 + 0x48);
  *(undefined4 *)(param_1 + 0xf10) = 0;
  local_128 = lVar8;
  local_120 = lVar8;
  local_118 = lVar13;
  local_110 = lVar9;
  local_e0 = lVar9;
  local_d8 = lVar13;
  local_d0 = lVar9;
  local_c8 = lVar13;
  local_c0 = lVar8;
  local_b8 = lVar17;
  if (*(int *)(param_1 + 0x2be0) != 0) {
    FUN_18079ec90(lVar1,param_1);
  }
  FUN_1807a48e0(lVar17);
  local_104 = 0;
  if (0 < *(int *)(param_1 + 0x1e74)) {
    local_f8 = 0;
    local_fc = 0;
    local_12c = local_134 * 8;
    local_100 = 0;
    local_130 = local_138 << 4;
    iVar16 = 0;
    do {
      lVar17 = local_d0;
      if (1 < local_f0) {
        local_f4 = iVar16 + 1;
        *(longlong *)(param_1 + 0xfb8) = ((longlong)iVar16 + 0x15c) * 0x30 + param_1;
        if (local_f4 == local_f0) {
          local_f4 = 0;
        }
      }
      *(undefined8 *)(param_1 + 0xf50) = *(undefined8 *)(param_1 + 0x2c18);
      puVar3 = *(undefined8 **)(param_1 + 0xf58);
      *puVar3 = 0;
      *(undefined1 *)(puVar3 + 1) = 0;
      *(undefined4 *)(param_1 + 0xf14) = 0;
      *(int *)(param_1 + 0xf8c) = local_f8;
      *(int *)(param_1 + 0xf90) = ((*(int *)(param_1 + 0x1e74) - local_104) + -1) * 0x80;
      *(longlong *)(param_1 + 0xf18) = local_100 + local_d0;
      *(longlong *)(param_1 + 0xf20) = local_c8 + local_fc;
      *(longlong *)(param_1 + 0xf28) = local_c0 + local_fc;
      *(longlong *)(param_1 + 0xf30) = *(longlong *)(param_1 + 0xf18) + -1;
      *(longlong *)(param_1 + 0xf38) = *(longlong *)(param_1 + 0xf20) + -1;
      puVar4 = *(undefined1 **)(param_1 + 0xf38);
      *(longlong *)(param_1 + 0xf40) = *(longlong *)(param_1 + 0xf28) + -1;
      puVar5 = *(undefined1 **)(param_1 + 0xf40);
      *(longlong *)(param_1 + 0xf18) =
           *(longlong *)(param_1 + 0xf18) - (longlong)*(int *)(param_1 + 0xe80);
      lVar8 = 0x10;
      *(longlong *)(param_1 + 0xf20) =
           *(longlong *)(param_1 + 0xf20) - (longlong)*(int *)(param_1 + 0xe94);
      *(longlong *)(param_1 + 0xf28) =
           *(longlong *)(param_1 + 0xf28) - (longlong)*(int *)(param_1 + 0xe94);
      *(undefined4 *)(param_1 + 0xf48) = *(undefined4 *)(param_1 + 0xe80);
      *(undefined4 *)(param_1 + 0xf4c) = *(undefined4 *)(param_1 + 0xe94);
      lVar12 = (longlong)*(int *)(param_1 + 0xe94);
      puVar6 = *(undefined1 **)(param_1 + 0xf30);
      iVar16 = *(int *)(param_1 + 0xe80);
      do {
        *puVar6 = 0x81;
        puVar6 = puVar6 + iVar16;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      *puVar4 = 0x81;
      puVar4[lVar12] = 0x81;
      puVar4[lVar12 * 2] = 0x81;
      puVar4[lVar12 * 3] = 0x81;
      puVar4[lVar12 * 4] = 0x81;
      puVar4[lVar12 * 5] = 0x81;
      puVar4[lVar12 * 6] = 0x81;
      puVar4[lVar12 * 7] = 0x81;
      *puVar5 = 0x81;
      puVar5[lVar12] = 0x81;
      puVar5[lVar12 * 2] = 0x81;
      puVar5[lVar12 * 3] = 0x81;
      puVar5[lVar12 * 4] = 0x81;
      puVar5[lVar12 * 5] = 0x81;
      puVar5[lVar12 * 6] = 0x81;
      iVar10 = 0;
      puVar5[lVar12 * 7] = 0x81;
      iVar15 = local_108;
      iVar14 = local_fc;
      iVar16 = local_100;
      iVar11 = iVar10;
      if (0 < *(int *)(param_1 + 0x1e78)) {
        do {
          lVar9 = 0;
          *(int *)(param_1 + 0xf84) = iVar10;
          lVar13 = (longlong)iVar14;
          *(int *)(param_1 + 0xf88) = ((*(int *)(param_1 + 0x1e78) - iVar11) + -1) * 0x80;
          *(longlong *)(param_1 + 0xea8) = iVar16 + lVar17;
          *(longlong *)(param_1 + 0xeb0) = local_c8 + lVar13;
          *(longlong *)(param_1 + 0xeb8) = local_c0 + lVar13;
          bVar2 = *(byte *)(*(longlong *)(param_1 + 0xf00) + 2);
          if (bVar2 == 0) {
            *(undefined8 *)(param_1 + 0xe18) = 0;
            *(undefined8 *)(param_1 + 0xe20) = 0;
          }
          else {
            uVar7 = (ulonglong)bVar2;
            *(longlong *)(param_1 + 0xe18) = alStack_98[uVar7 * 3] + (longlong)iVar16;
            *(longlong *)(param_1 + 0xe20) = alStack_98[uVar7 * 3 + 1] + lVar13;
            lVar9 = alStack_98[uVar7 * 3 + 2] + lVar13;
          }
          *(longlong *)(param_1 + 0xe28) = lVar9;
          *(uint *)(param_1 + 0xfc0) =
               *(uint *)(param_1 + 0xfc0) | local_b0[*(byte *)(*(longlong *)(param_1 + 0xf00) + 2)];
          FUN_18079fc70(param_1,param_1,iVar15);
          *(undefined4 *)(param_1 + 0xf14) = 1;
          iVar15 = iVar15 + 1;
          iVar16 = iVar16 + 0x10;
          *(uint *)(param_1 + 0xfc0) =
               *(uint *)(param_1 + 0xfc0) |
               (uint)(*(int *)(*(longlong *)(param_1 + 0xfb8) + 0x18) - 0x41U < 0x3fffffbf);
          iVar14 = iVar14 + 8;
          *(longlong *)(param_1 + 0xf18) = *(longlong *)(param_1 + 0xf18) + 0x10;
          iVar11 = iVar11 + 1;
          *(longlong *)(param_1 + 0xf20) = *(longlong *)(param_1 + 0xf20) + 8;
          iVar10 = iVar10 + -0x80;
          *(longlong *)(param_1 + 0xf28) = *(longlong *)(param_1 + 0xf28) + 8;
          *(longlong *)(param_1 + 0xf30) = *(longlong *)(param_1 + 0xf30) + 0x10;
          *(longlong *)(param_1 + 0xf38) = *(longlong *)(param_1 + 0xf38) + 8;
          *(longlong *)(param_1 + 0xf40) = *(longlong *)(param_1 + 0xf40) + 8;
          *(longlong *)(param_1 + 0xf00) = *(longlong *)(param_1 + 0xf00) + 0x4c;
          *(longlong *)(param_1 + 0xf50) = *(longlong *)(param_1 + 0xf50) + 9;
          lVar13 = local_d8;
          lVar9 = local_e0;
        } while (iVar11 < *(int *)(param_1 + 0x1e78));
      }
      local_108 = iVar15;
      lVar17 = local_b8;
      iVar16 = local_104;
      FUN_1807a35c0(local_b8,*(longlong *)(param_1 + 0xea8) + 0x10,
                    *(longlong *)(param_1 + 0xeb0) + 8,*(longlong *)(param_1 + 0xeb8) + 8);
      lVar12 = local_e8;
      lVar8 = local_128;
      *(longlong *)(param_1 + 0xf00) = *(longlong *)(param_1 + 0xf00) + 0x4c;
      *(undefined4 *)(param_1 + 0xf10) = 1;
      if (*(int *)(param_1 + 0x2be0) == 0) {
        if (0 < iVar16) {
          FUN_1807a2750(lVar17,lVar9,lVar13,local_128);
          lVar13 = lVar13 + local_12c;
          lVar9 = lVar9 + local_130;
          local_128 = lVar8 + local_12c;
          local_e0 = lVar9;
          local_d8 = lVar13;
        }
      }
      else if (0 < iVar16) {
        local_140 = local_120;
        local_148 = local_118;
        local_150 = local_110;
        local_158 = local_134;
        if (*(int *)(param_1 + 0x1ec0) == 0) {
          FUN_18079eea0();
        }
        else {
          FUN_18079f0c0(lVar1,local_e8,iVar16 + -1,local_138);
        }
        lVar8 = local_128;
        if (1 < iVar16) {
          FUN_1807a2750(lVar17,lVar9,lVar13,local_128);
          lVar13 = lVar13 + local_12c;
          lVar9 = lVar9 + local_130;
          local_128 = lVar8 + local_12c;
          local_e0 = lVar9;
          local_d8 = lVar13;
        }
        local_110 = local_110 + local_130;
        local_118 = local_118 + local_12c;
        local_120 = local_120 + local_12c;
        local_e8 = lVar12 + (longlong)*(int *)(param_1 + 0x1e78) * 0x4c + 0x4c;
      }
      local_104 = iVar16 + 1;
      local_100 = local_100 + local_130;
      local_f8 = local_f8 + -0x80;
      local_fc = local_fc + local_12c;
      lVar8 = local_128;
      iVar16 = local_f4;
    } while (local_104 < *(int *)(param_1 + 0x1e74));
  }
  if (*(int *)(param_1 + 0x2be0) != 0) {
    local_140 = local_120;
    local_148 = local_118;
    local_150 = local_110;
    local_158 = local_134;
    if (*(int *)(param_1 + 0x1ec0) == 0) {
      FUN_18079eea0();
    }
    else {
      FUN_18079f0c0(lVar1,local_e8,local_104 + -1,local_138);
    }
    FUN_1807a2750(lVar17,lVar9,lVar13,lVar8);
    lVar9 = lVar9 + (local_138 << 4);
    lVar13 = lVar13 + local_134 * 8;
    lVar8 = lVar8 + local_134 * 8;
  }
  FUN_1807a2750(lVar17,lVar9,lVar13,lVar8);
  FUN_1807a28a0(lVar17);
  FUN_1807a2640(lVar17);
  return;
}




/* FUN_1807a0820 @ 0x1807a0820 */

uint FUN_1807a0820(longlong param_1,uint param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar6 = 0;
  iVar2 = FUN_1807a25c0(param_1,0x80);
  if (iVar2 != 0) {
    uVar6 = 0;
    iVar2 = 3;
    do {
      uVar5 = ((*(int *)(param_1 + 0x1c) - 1U & 0x1ffffff) >> 1) + 1;
      if (*(int *)(param_1 + 0x18) < 0) {
        FUN_1807a5670(param_1);
      }
      uVar4 = *(ulonglong *)(param_1 + 0x10);
      uVar3 = (ulonglong)uVar5 << 0x38;
      bVar7 = uVar3 <= uVar4;
      if (bVar7) {
        uVar5 = *(int *)(param_1 + 0x1c) - uVar5;
        uVar4 = uVar4 - uVar3;
      }
      bVar1 = (&DAT_180a2e5c0)[uVar5];
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - (uint)bVar1;
      uVar6 = uVar6 | (uint)bVar7 << ((byte)iVar2 & 0x1f);
      *(ulonglong *)(param_1 + 0x10) = uVar4 << (bVar1 & 0x3f);
      iVar2 = iVar2 + -1;
      *(uint *)(param_1 + 0x1c) = uVar5 << (bVar1 & 0x1f);
    } while (-1 < iVar2);
    iVar2 = FUN_1807a25c0(param_1,0x80);
    if (iVar2 != 0) {
      uVar6 = -uVar6;
    }
  }
  if (uVar6 != param_2) {
    *param_3 = 1;
  }
  return uVar6;
}




/* FUN_1807a0930 @ 0x1807a0930 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1807a0930(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar2 = _UNK_180a2efe4;
  uVar1 = _UNK_180a2efe0;
  uVar3 = _UNK_180a2efdc;
  if (*(int *)(param_1 + 0x1e64) == 0) {
    *(undefined4 *)(param_1 + 0x34b5) = _DAT_180a2efd8;
    *(undefined4 *)(param_1 + 0x34b9) = uVar3;
    *(undefined4 *)(param_1 + 0x34bd) = uVar1;
    *(undefined4 *)(param_1 + 0x34c1) = uVar2;
    uVar2 = _UNK_180a2eff4;
    uVar1 = _UNK_180a2eff0;
    uVar3 = _UNK_180a2efec;
    *(undefined4 *)(param_1 + 0x34c5) = _DAT_180a2efe8;
    *(undefined4 *)(param_1 + 0x34c9) = uVar3;
    *(undefined4 *)(param_1 + 0x34cd) = uVar1;
    *(undefined4 *)(param_1 + 0x34d1) = uVar2;
    *(undefined4 *)(param_1 + 0x34d5) = DAT_180a2eff8;
    *(undefined2 *)(param_1 + 0x34d9) = DAT_180a2effc;
    FUN_18079eae0(param_1 + 0x12c0);
    FUN_1807a4950(param_1 + 0x12c0);
    *(undefined8 *)(param_1 + 0xf67) = 0;
    *(undefined1 *)(param_1 + 0xf63) = 0;
    *(undefined4 *)(param_1 + 0xf75) = 0;
    *(undefined4 *)(param_1 + 0xf7d) = 0;
    *(undefined4 *)(param_1 + 0x2bf0) = 1;
    *(undefined8 *)(param_1 + 0x2bf4) = 1;
    *(undefined4 *)(param_1 + 0x2bfc) = 0;
    *(undefined8 *)(param_1 + 0x2c0c) = 0;
  }
  else {
    if (*(int *)(param_1 + 0x1e88) == 0) {
      *(undefined8 *)(param_1 + 0xf98) = DAT_180e598c0;
      *(undefined8 *)(param_1 + 4000) = DAT_180e598b8;
      *(undefined8 *)(param_1 + 0xfa8) = DAT_180e598b0;
      uVar4 = DAT_180e598c8;
    }
    else {
      *(undefined1 **)(param_1 + 0xf98) = &LAB_18001caa4;
      *(undefined1 **)(param_1 + 4000) = &LAB_18001c96c;
      *(undefined8 *)(param_1 + 0xfa8) = DAT_180e598e8;
      uVar4 = DAT_180e598f0;
    }
    *(undefined8 *)(param_1 + 0xfb0) = uVar4;
    if (((*(int *)(param_1 + 0x4420) != 0) && (*(int *)(param_1 + 0x4418) != 0)) &&
       (*(int *)(param_1 + 0x441c) == 0)) {
      *(undefined4 *)(param_1 + 0x441c) = 1;
    }
  }
  *(longlong *)(param_1 + 0xf58) = param_1 + 0x2c20;
  *(undefined1 **)(param_1 + 0xf00) = *(undefined1 **)(param_1 + 0x1eb0);
  *(undefined4 *)(param_1 + 0xf0c) = *(undefined4 *)(param_1 + 0x1e64);
  **(undefined1 **)(param_1 + 0x1eb0) = 0;
  *(undefined4 *)(param_1 + 0xf08) = *(undefined4 *)(param_1 + 0x1e7c);
  *(undefined4 *)(param_1 + 0xdd8) = 0xffffffff;
  uVar3 = *(undefined4 *)(param_1 + 0xdd8);
  *(undefined4 *)(param_1 + 0xfc0) = 0;
  if (*(int *)(param_1 + 0x1e8c) != 0) {
    uVar3 = 0xfffffff8;
  }
  *(undefined4 *)(param_1 + 0xdd8) = uVar3;
  return;
}




/* vp8_read_partition_sizes @ 0x1807a0af0 */

ulonglong vp8_read_partition_sizes(longlong param_1,longlong param_2,ulonglong param_3,byte *param_4,
                       ulonglong param_5,int param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  
  iVar1 = param_6;
  pbVar3 = (byte *)(param_6 * 3 + param_2);
  uVar2 = (uint)(param_5 - param_3);
  if (param_6 < param_7 + -1) {
    if ((pbVar3 < pbVar3 + 3) && (pbVar3 + 3 <= param_4)) {
      if (*(code **)(param_1 + 0x4430) != (code *)0x0) {
        (**(code **)(param_1 + 0x4430))(*(undefined8 *)(param_1 + 0x4438),pbVar3,&param_6,3);
        pbVar3 = (byte *)&param_6;
      }
      uVar2 = (uint)pbVar3[2] * 0x10000 + (uint)pbVar3[1] * 0x100 + (uint)*pbVar3;
    }
    else if (*(int *)(param_1 + 0x441c) == 0) {
      FUN_180773d60(param_1 + 0x12c0,7,"Truncated partition size data");
      uVar2 = 0;
    }
  }
  if ((uVar2 + param_3 <= param_3) || (param_5 < uVar2 + param_3)) {
    if (*(int *)(param_1 + 0x441c) != 0) {
      return param_5 - param_3 & 0xffffffff;
    }
    FUN_180773d60(param_1 + 0x12c0,7,"Truncated packet or corrupt partition %d length",iVar1 + 1);
  }
  return (ulonglong)uVar2;
}




/* vp8_init_bool_decoder @ 0x1807a0c00 */

void vp8_init_bool_decoder(longlong param_1,longlong param_2)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  longlong *plVar10;
  uint uVar11;
  uint uVar13;
  bool bVar14;
  int local_res8;
  ulonglong uVar12;
  
  uVar13 = *(uint *)(param_1 + 0x4358);
  lVar8 = *(longlong *)(param_1 + 0x4310);
  uVar7 = 0;
  local_res8 = 1;
  uVar12 = uVar7;
  do {
    uVar6 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
    if (*(int *)(param_1 + 0x42d8) < 0) {
      FUN_1807a5670(param_1 + 0x42c0);
    }
    uVar5 = *(ulonglong *)(param_1 + 0x42d0);
    uVar4 = (ulonglong)uVar6 << 0x38;
    bVar14 = uVar4 <= uVar5;
    if (bVar14) {
      uVar6 = *(int *)(param_1 + 0x42dc) - uVar6;
      uVar5 = uVar5 - uVar4;
    }
    bVar1 = (&DAT_180a2e5c0)[uVar6];
    iVar9 = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
    uVar11 = (uint)uVar12 | (uint)bVar14 << ((byte)local_res8 & 0x1f);
    uVar12 = (ulonglong)uVar11;
    *(ulonglong *)(param_1 + 0x42d0) = uVar5 << (bVar1 & 0x3f);
    local_res8 = local_res8 + -1;
    *(int *)(param_1 + 0x42d8) = iVar9;
    *(uint *)(param_1 + 0x42dc) = uVar6 << (bVar1 & 0x1f);
  } while (-1 < local_res8);
  if (0x3fffffbe < iVar9 - 0x41U) {
    *(uint *)(param_1 + 0x34e4) = uVar11;
  }
  iVar9 = 1 << ((byte)*(undefined4 *)(param_1 + 0x34e4) & 0x1f);
  if (*(int *)(param_1 + 0x430c) != 0) {
    do {
      uVar6 = *(uint *)(param_1 + 0x4358 + uVar7 * 4);
      uVar12 = (ulonglong)uVar6;
      lVar2 = *(longlong *)(param_1 + 0x4310 + uVar7 * 8);
      if ((int)uVar7 == 0) {
        uVar5 = ((ulonglong)(uint)((iVar9 + -1) * 3) - *(longlong *)(param_1 + 0x4310)) + param_2;
        iVar3 = (int)uVar5;
        uVar6 = uVar6 - iVar3;
        if (uVar6 != 0) {
          *(int *)(param_1 + 0x4358) = iVar3;
          uVar7 = 1;
          *(ulonglong *)(param_1 + 0x4318) = (uVar5 & 0xffffffff) + *(longlong *)(param_1 + 0x4310);
          goto LAB_1807a0d4d;
        }
      }
      else {
LAB_1807a0d4d:
        if (uVar6 != 0) {
          plVar10 = (longlong *)(param_1 + 0x4310 + uVar7 * 8);
          while( true ) {
            uVar11 = vp8_read_partition_sizes(param_1,param_2,*plVar10,(ulonglong)uVar13 + lVar8,uVar12 + lVar2
                                   ,(int)uVar7 + -1,iVar9);
            *(uint *)(param_1 + 0x4358 + uVar7 * 4) = uVar11;
            uVar6 = uVar6 - uVar11;
            if (uVar6 == 0) break;
            uVar5 = (ulonglong)((int)uVar7 + 1);
            plVar10 = (longlong *)(param_1 + 0x4310 + uVar5 * 8);
            *plVar10 = *(longlong *)(param_1 + 0x4310 + uVar7 * 8) + (ulonglong)uVar11;
            uVar7 = uVar5;
          }
        }
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
    } while (uVar6 < *(uint *)(param_1 + 0x430c));
  }
  uVar7 = 1;
  *(uint *)(param_1 + 0x430c) = iVar9 + 1U;
  if (1 < iVar9 + 1U) {
    lVar8 = param_1 + 0x4140;
    do {
      iVar3 = FUN_1807a5780(lVar8,*(undefined8 *)(param_1 + 0x4310 + uVar7 * 8),
                            *(undefined4 *)(param_1 + 0x4358 + uVar7 * 4),
                            *(undefined8 *)(param_1 + 0x4430),*(undefined8 *)(param_1 + 0x4438));
      if (iVar3 != 0) {
        FUN_180773d60(param_1 + 0x12c0,2,"Failed to allocate bool decoder %d",uVar7);
      }
      lVar8 = lVar8 + 0x30;
      uVar13 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar13;
    } while (uVar13 < *(uint *)(param_1 + 0x430c));
  }
  if (iVar9 - 1U < *(uint *)(param_1 + 0x438c)) {
    *(uint *)(param_1 + 0x438c) = iVar9 - 1U;
  }
  return;
}




/* vp8_decode_frame @ 0x1807a0e80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 vp8_decode_frame(longlong param_1)

{
  byte bVar1;
  byte *pbVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  char cVar12;
  undefined1 uVar13;
  int iVar14;
  undefined4 uVar15;
  longlong lVar16;
  uint *puVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined8 *puVar22;
  uint uVar23;
  ulonglong uVar24;
  undefined8 *puVar26;
  uint uVar27;
  byte *pbVar28;
  int iVar29;
  byte *pbVar30;
  int *piVar31;
  longlong lVar32;
  undefined8 *puVar33;
  byte *pbVar34;
  char *pcVar35;
  longlong lVar36;
  uint uVar37;
  undefined1 *puVar38;
  bool bVar39;
  undefined1 auStack_b8 [32];
  undefined8 local_98;
  byte *local_88;
  longlong local_80;
  int *local_78;
  undefined1 *local_68;
  undefined4 local_60;
  longlong local_58;
  undefined8 *local_50;
  longlong local_48 [2];
  ulonglong local_38;
  ulonglong uVar25;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  pbVar2 = *(byte **)(param_1 + 0x4310);
  local_58 = param_1 + 0x12c0;
  local_60 = *(undefined4 *)(param_1 + 0x4424);
  lVar18 = param_1 + 0x42c0;
  uVar25 = 0;
  puVar33 = *(undefined8 **)(param_1 + 0x12a0);
  pbVar34 = pbVar2 + *(uint *)(param_1 + 0x4358);
  *(undefined4 *)(param_1 + 0xfc0) = 0;
  *(undefined4 *)(puVar33 + 0x11) = 0;
  local_88 = pbVar2;
  local_80 = param_1;
  local_50 = puVar33;
  if ((longlong)pbVar34 - (longlong)pbVar2 < 3) {
    if (*(int *)(param_1 + 0x441c) == 0) {
      FUN_180773d60(local_58,7,"Truncated packet");
    }
    *(undefined4 *)(param_1 + 0x1e64) = 1;
    *(undefined4 *)(param_1 + 0x34e0) = 0;
    *(undefined4 *)(param_1 + 0x1e68) = 1;
    local_68 = (undefined1 *)0x0;
    pbVar30 = pbVar2;
  }
  else {
    pbVar28 = pbVar2;
    if (*(code **)(param_1 + 0x4430) != (code *)0x0) {
      if ((ulonglong)((longlong)pbVar34 - (longlong)pbVar2) < 0xb) {
        iVar14 = (int)pbVar34 - (int)pbVar2;
      }
      else {
        iVar14 = 10;
      }
      (**(code **)(param_1 + 0x4430))(*(undefined8 *)(param_1 + 0x4438),pbVar2,local_48,iVar14);
      pbVar28 = (byte *)local_48;
    }
    *(uint *)(param_1 + 0x1e64) = *pbVar28 & 1;
    *(uint *)(param_1 + 0x34e0) = *pbVar28 >> 1 & 7;
    *(uint *)(param_1 + 0x1e68) = *pbVar28 >> 4 & 1;
    local_68 = (undefined1 *)
               ((longlong)(int)((uint)*(ushort *)(pbVar28 + 1) << 8) >> 5 |
               (ulonglong)(*pbVar28 >> 5));
    if ((*(int *)(param_1 + 0x441c) == 0) &&
       ((pbVar34 < pbVar2 + (longlong)local_68 || (pbVar2 + (longlong)local_68 < pbVar2)))) {
      FUN_180773d60(param_1 + 0x12c0,7,"Truncated packet or corrupt partition 0 length");
    }
    pbVar30 = pbVar2 + 3;
    local_88 = pbVar30;
    FUN_180775250(param_1 + 0x12c0);
    if (*(int *)(param_1 + 0x1e64) == 0) {
      if (((*(int *)(param_1 + 0x441c) == 0) || (pbVar2 + 6 < pbVar34)) &&
         ((pbVar28[3] != 0x9d || ((pbVar28[4] != 1 || (pbVar28[5] != 0x2a)))))) {
        FUN_180773d60(param_1 + 0x12c0,5,"Invalid frame sync code");
      }
      if ((*(int *)(param_1 + 0x441c) == 0) || (pbVar2 + 9 < pbVar34)) {
        *(uint *)(param_1 + 0x1a20) = *(ushort *)(pbVar28 + 6) & 0x3fff;
        *(uint *)(param_1 + 0x1a28) = (uint)(pbVar28[7] >> 6);
        *(uint *)(param_1 + 0x1a24) = *(ushort *)(pbVar28 + 8) & 0x3fff;
        *(uint *)(param_1 + 0x1a2c) = (uint)(pbVar28[9] >> 6);
      }
      pbVar30 = pbVar2 + 10;
      local_88 = pbVar30;
    }
    else {
      uVar3 = puVar33[1];
      *(undefined8 *)(param_1 + 0xde0) = *puVar33;
      *(undefined8 *)(param_1 + 0xde8) = uVar3;
      uVar3 = puVar33[3];
      *(undefined8 *)(param_1 + 0xdf0) = puVar33[2];
      *(undefined8 *)(param_1 + 0xdf8) = uVar3;
      uVar3 = puVar33[5];
      *(undefined8 *)(param_1 + 0xe00) = puVar33[4];
      *(undefined8 *)(param_1 + 0xe08) = uVar3;
      uVar3 = puVar33[7];
      *(undefined8 *)(param_1 + 0xe10) = puVar33[6];
      *(undefined8 *)(param_1 + 0xe18) = uVar3;
      uVar3 = puVar33[9];
      *(undefined8 *)(param_1 + 0xe20) = puVar33[8];
      *(undefined8 *)(param_1 + 0xe28) = uVar3;
      uVar3 = puVar33[0xb];
      *(undefined8 *)(param_1 + 0xe30) = puVar33[10];
      *(undefined8 *)(param_1 + 0xe38) = uVar3;
      uVar3 = puVar33[0xd];
      *(undefined8 *)(param_1 + 0xe40) = puVar33[0xc];
      *(undefined8 *)(param_1 + 0xe48) = uVar3;
      uVar3 = puVar33[0xf];
      *(undefined8 *)(param_1 + 0xe50) = puVar33[0xe];
      *(undefined8 *)(param_1 + 0xe58) = uVar3;
      uVar3 = puVar33[0x11];
      *(undefined8 *)(param_1 + 0xe60) = puVar33[0x10];
      *(undefined8 *)(param_1 + 0xe68) = uVar3;
      uVar3 = puVar33[1];
      *(undefined8 *)(param_1 + 0xe70) = *puVar33;
      *(undefined8 *)(param_1 + 0xe78) = uVar3;
      uVar3 = puVar33[3];
      *(undefined8 *)(param_1 + 0xe80) = puVar33[2];
      *(undefined8 *)(param_1 + 0xe88) = uVar3;
      uVar3 = puVar33[5];
      *(undefined8 *)(param_1 + 0xe90) = puVar33[4];
      *(undefined8 *)(param_1 + 0xe98) = uVar3;
      uVar3 = puVar33[7];
      *(undefined8 *)(param_1 + 0xea0) = puVar33[6];
      *(undefined8 *)(param_1 + 0xea8) = uVar3;
      uVar3 = puVar33[9];
      *(undefined8 *)(param_1 + 0xeb0) = puVar33[8];
      *(undefined8 *)(param_1 + 0xeb8) = uVar3;
      uVar3 = puVar33[0xb];
      *(undefined8 *)(param_1 + 0xec0) = puVar33[10];
      *(undefined8 *)(param_1 + 0xec8) = uVar3;
      uVar3 = puVar33[0xd];
      *(undefined8 *)(param_1 + 0xed0) = puVar33[0xc];
      *(undefined8 *)(param_1 + 0xed8) = uVar3;
      uVar3 = puVar33[0xf];
      *(undefined8 *)(param_1 + 0xee0) = puVar33[0xe];
      *(undefined8 *)(param_1 + 0xee8) = uVar3;
      uVar15 = *(undefined4 *)((longlong)puVar33 + 0x84);
      uVar4 = *(undefined4 *)(puVar33 + 0x11);
      uVar5 = *(undefined4 *)((longlong)puVar33 + 0x8c);
      *(undefined4 *)(param_1 + 0xef0) = *(undefined4 *)(puVar33 + 0x10);
      *(undefined4 *)(param_1 + 0xef4) = uVar15;
      *(undefined4 *)(param_1 + 0xef8) = uVar4;
      *(undefined4 *)(param_1 + 0xefc) = uVar5;
    }
  }
  if ((*(int *)(param_1 + 0x4420) == 0) && (*(int *)(param_1 + 0x1e64) != 0)) {
    return 0xffffffffffffffff;
  }
  FUN_1807a0930(param_1);
  local_98 = *(undefined8 *)(param_1 + 0x4438);
  iVar14 = FUN_1807a5780(lVar18,pbVar30,(int)pbVar34 - (int)pbVar30,
                         *(undefined8 *)(param_1 + 0x4430));
  if (iVar14 != 0) {
    FUN_180773d60(param_1 + 0x12c0,2,"Failed to allocate bool decoder 0");
  }
  if (*(int *)(param_1 + 0x1e64) == 0) {
    FUN_1807a25c0(lVar18,0x80);
    uVar15 = FUN_1807a25c0(lVar18,0x80);
    *(undefined4 *)(param_1 + 0x1a30) = uVar15;
  }
  cVar12 = FUN_1807a25c0(lVar18,0x80);
  *(char *)(param_1 + 0xf60) = cVar12;
  uVar23 = 0;
  lVar36 = param_1;
  if (cVar12 == '\0') {
    *(undefined2 *)(param_1 + 0xf61) = 0;
  }
  else {
    uVar13 = FUN_1807a25c0(lVar18,0x80);
    *(undefined1 *)(param_1 + 0xf61) = uVar13;
    cVar12 = FUN_1807a25c0(lVar18,0x80);
    *(char *)(param_1 + 0xf62) = cVar12;
    if (cVar12 != '\0') {
      uVar13 = FUN_1807a25c0(lVar18,0x80);
      *(undefined1 *)(param_1 + 0xf63) = uVar13;
      local_78 = &DAT_180a2e5b0;
      *(undefined8 *)(param_1 + 0xf67) = 0;
      local_48[0] = param_1 + -0x180a2d649;
      do {
        pcVar35 = (char *)(local_48[0] + (longlong)local_78);
        lVar36 = 4;
        piVar31 = local_78;
        do {
          uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
          if (*(int *)(param_1 + 0x42d8) < 0) {
            FUN_1807a5670(lVar18);
          }
          uVar24 = *(ulonglong *)(param_1 + 0x42d0);
          uVar19 = (ulonglong)uVar27 << 0x38;
          bVar39 = uVar24 < uVar19;
          if (!bVar39) {
            uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
            uVar24 = uVar24 - uVar19;
          }
          bVar1 = (&DAT_180a2e5c0)[uVar27];
          *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
          *(ulonglong *)(param_1 + 0x42d0) = uVar24 << (bVar1 & 0x3f);
          *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
          if (bVar39) {
            *pcVar35 = '\0';
          }
          else {
            iVar14 = *piVar31;
            uVar24 = uVar25;
            cVar12 = '\0';
            while (iVar14 = iVar14 + -1, -1 < iVar14) {
              uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
              if (*(int *)(param_1 + 0x42d8) < 0) {
                FUN_1807a5670(lVar18);
              }
              uVar19 = *(ulonglong *)(param_1 + 0x42d0);
              uVar20 = (ulonglong)uVar27 << 0x38;
              bVar39 = uVar20 <= uVar19;
              if (bVar39) {
                uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
                uVar19 = uVar19 - uVar20;
              }
              bVar1 = (&DAT_180a2e5c0)[uVar27];
              *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
              uVar37 = (uint)uVar24 | (uint)bVar39 << ((byte)iVar14 & 0x1f);
              uVar24 = (ulonglong)uVar37;
              cVar12 = (char)uVar37;
              *(ulonglong *)(param_1 + 0x42d0) = uVar19 << (bVar1 & 0x3f);
              *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
            }
            *pcVar35 = cVar12;
            uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
            if (*(int *)(param_1 + 0x42d8) < 0) {
              FUN_1807a5670(lVar18);
            }
            uVar24 = *(ulonglong *)(param_1 + 0x42d0);
            uVar19 = (ulonglong)uVar27 << 0x38;
            bVar39 = uVar19 <= uVar24;
            if (bVar39) {
              uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
              uVar24 = uVar24 - uVar19;
            }
            bVar1 = (&DAT_180a2e5c0)[uVar27];
            *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
            *(ulonglong *)(param_1 + 0x42d0) = uVar24 << (bVar1 & 0x3f);
            *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
            piVar31 = local_78;
            if (bVar39) {
              *pcVar35 = -*pcVar35;
            }
          }
          pcVar35 = pcVar35 + 1;
          lVar36 = lVar36 + -1;
        } while (lVar36 != 0);
        local_78 = piVar31 + 1;
        lVar36 = local_80;
      } while ((longlong)local_78 < 0x180a2e5b8);
    }
    lVar32 = local_80;
    if (*(char *)(lVar36 + 0xf61) != '\0') {
      *(undefined2 *)(lVar36 + 0xf64) = 0xffff;
      *(undefined1 *)(lVar36 + 0xf66) = 0xff;
      uVar24 = uVar25;
      do {
        uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
        if (*(int *)(param_1 + 0x42d8) < 0) {
          FUN_1807a5670(lVar18);
        }
        uVar19 = *(ulonglong *)(param_1 + 0x42d0);
        uVar20 = (ulonglong)uVar27 << 0x38;
        bVar39 = uVar20 <= uVar19;
        if (bVar39) {
          uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
          uVar19 = uVar19 - uVar20;
        }
        bVar1 = (&DAT_180a2e5c0)[uVar27];
        *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
        *(ulonglong *)(param_1 + 0x42d0) = uVar19 << (bVar1 & 0x3f);
        *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
        if (bVar39) {
          iVar14 = 7;
          uVar19 = uVar25;
          do {
            uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
            if (*(int *)(param_1 + 0x42d8) < 0) {
              FUN_1807a5670(lVar18);
            }
            uVar20 = *(ulonglong *)(param_1 + 0x42d0);
            uVar21 = (ulonglong)uVar27 << 0x38;
            bVar39 = uVar21 <= uVar20;
            if (bVar39) {
              uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
              uVar20 = uVar20 - uVar21;
            }
            bVar1 = (&DAT_180a2e5c0)[uVar27];
            *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
            uVar37 = (uint)uVar19 | (uint)bVar39 << ((byte)iVar14 & 0x1f);
            uVar19 = (ulonglong)uVar37;
            *(ulonglong *)(param_1 + 0x42d0) = uVar20 << (bVar1 & 0x3f);
            iVar14 = iVar14 + -1;
            *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
          } while (-1 < iVar14);
          *(char *)(uVar24 + 0xf64 + lVar32) = (char)uVar37;
        }
        uVar24 = uVar24 + 1;
        lVar36 = local_80;
      } while ((longlong)uVar24 < 3);
    }
  }
  iVar14 = 2;
  uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
  if (*(int *)(param_1 + 0x42d8) < 0) {
    FUN_1807a5670(lVar18);
  }
  uVar24 = *(ulonglong *)(param_1 + 0x42d0);
  uVar19 = (ulonglong)uVar27 << 0x38;
  bVar39 = uVar19 <= uVar24;
  if (bVar39) {
    uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
    uVar24 = uVar24 - uVar19;
  }
  iVar29 = 5;
  bVar1 = (&DAT_180a2e5c0)[uVar27];
  *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
  *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
  *(ulonglong *)(param_1 + 0x42d0) = uVar24 << (bVar1 & 0x3f);
  *(uint *)(lVar36 + 0x1ec0) = (uint)bVar39;
  uVar24 = uVar25;
  do {
    uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
    if (*(int *)(param_1 + 0x42d8) < 0) {
      FUN_1807a5670(lVar18);
    }
    uVar19 = *(ulonglong *)(param_1 + 0x42d0);
    uVar20 = (ulonglong)uVar27 << 0x38;
    bVar39 = uVar20 <= uVar19;
    if (bVar39) {
      uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
      uVar19 = uVar19 - uVar20;
    }
    bVar1 = (&DAT_180a2e5c0)[uVar27];
    *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
    uVar37 = (uint)uVar24 | (uint)bVar39 << ((byte)iVar29 & 0x1f);
    uVar24 = (ulonglong)uVar37;
    *(ulonglong *)(param_1 + 0x42d0) = uVar19 << (bVar1 & 0x3f);
    iVar29 = iVar29 + -1;
    *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
  } while (-1 < iVar29);
  *(uint *)(lVar36 + 0x2be0) = uVar37;
  uVar24 = uVar25;
  do {
    uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
    if (*(int *)(param_1 + 0x42d8) < 0) {
      FUN_1807a5670(lVar18);
    }
    uVar19 = *(ulonglong *)(param_1 + 0x42d0);
    uVar20 = (ulonglong)uVar27 << 0x38;
    bVar39 = uVar20 <= uVar19;
    if (bVar39) {
      uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
      uVar19 = uVar19 - uVar20;
    }
    bVar1 = (&DAT_180a2e5c0)[uVar27];
    *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
    uVar37 = (uint)uVar24 | (uint)bVar39 << ((byte)iVar14 & 0x1f);
    uVar24 = (ulonglong)uVar37;
    *(ulonglong *)(param_1 + 0x42d0) = uVar19 << (bVar1 & 0x3f);
    iVar14 = iVar14 + -1;
    *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
  } while (-1 < iVar14);
  *(uint *)(lVar36 + 0x2be8) = uVar37;
  *(undefined1 *)(lVar36 + 0xf70) = 0;
  uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
  if (*(int *)(param_1 + 0x42d8) < 0) {
    FUN_1807a5670(lVar18);
  }
  uVar24 = *(ulonglong *)(param_1 + 0x42d0);
  uVar19 = (ulonglong)uVar27;
  bVar39 = uVar19 << 0x38 <= uVar24;
  if (bVar39) {
    uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
    uVar24 = uVar24 - (uVar19 << 0x38);
  }
  bVar1 = (&DAT_180a2e5c0)[uVar27];
  *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
  *(ulonglong *)(param_1 + 0x42d0) = uVar24 << (bVar1 & 0x3f);
  *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
  *(bool *)(lVar36 + 0xf6f) = bVar39;
  lVar32 = lVar36 + 0x12c0;
  if (bVar39) {
    uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
    if (*(int *)(param_1 + 0x42d8) < 0) {
      FUN_1807a5670(lVar18);
    }
    uVar24 = *(ulonglong *)(param_1 + 0x42d0);
    uVar19 = (ulonglong)uVar27;
    bVar39 = uVar19 << 0x38 <= uVar24;
    if (bVar39) {
      uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
      uVar24 = uVar24 - (uVar19 << 0x38);
    }
    bVar1 = (&DAT_180a2e5c0)[uVar27];
    *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
    *(ulonglong *)(param_1 + 0x42d0) = uVar24 << (bVar1 & 0x3f);
    *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
    *(bool *)(lVar36 + 0xf70) = bVar39;
    uVar24 = uVar25;
    if (bVar39) {
      do {
        uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
        if (*(int *)(param_1 + 0x42d8) < 0) {
          FUN_1807a5670(lVar18);
        }
        uVar19 = *(ulonglong *)(param_1 + 0x42d0);
        uVar20 = (ulonglong)uVar27 << 0x38;
        bVar39 = uVar20 <= uVar19;
        if (bVar39) {
          uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
          uVar19 = uVar19 - uVar20;
        }
        bVar1 = (&DAT_180a2e5c0)[uVar27];
        *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
        *(ulonglong *)(param_1 + 0x42d0) = uVar19 << (bVar1 & 0x3f);
        *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
        lVar16 = local_80;
        if (bVar39) {
          iVar14 = 5;
          uVar19 = uVar25;
          do {
            uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
            if (*(int *)(param_1 + 0x42d8) < 0) {
              FUN_1807a5670(lVar18);
            }
            lVar16 = local_80;
            uVar20 = *(ulonglong *)(param_1 + 0x42d0);
            uVar21 = (ulonglong)uVar27 << 0x38;
            bVar39 = uVar21 <= uVar20;
            if (bVar39) {
              uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
              uVar20 = uVar20 - uVar21;
            }
            bVar1 = (&DAT_180a2e5c0)[uVar27];
            *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
            uVar37 = (uint)uVar19 | (uint)bVar39 << ((byte)iVar14 & 0x1f);
            uVar19 = (ulonglong)uVar37;
            *(ulonglong *)(param_1 + 0x42d0) = uVar20 << (bVar1 & 0x3f);
            iVar14 = iVar14 + -1;
            *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
          } while (-1 < iVar14);
          *(char *)(uVar24 + 0xf75 + local_80) = (char)uVar37;
          uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
          if (*(int *)(param_1 + 0x42d8) < 0) {
            FUN_1807a5670(lVar18);
          }
          uVar19 = *(ulonglong *)(param_1 + 0x42d0);
          uVar20 = (ulonglong)uVar27 << 0x38;
          bVar39 = uVar20 <= uVar19;
          if (bVar39) {
            uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
            uVar19 = uVar19 - uVar20;
          }
          bVar1 = (&DAT_180a2e5c0)[uVar27];
          *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
          *(ulonglong *)(param_1 + 0x42d0) = uVar19 << (bVar1 & 0x3f);
          *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
          if (bVar39) {
            *(char *)(uVar24 + 0xf75 + lVar16) = -*(char *)(uVar24 + 0xf75 + lVar16);
          }
        }
        uVar24 = uVar24 + 1;
        uVar19 = uVar25;
      } while ((longlong)uVar24 < 4);
      do {
        uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
        if (*(int *)(param_1 + 0x42d8) < 0) {
          FUN_1807a5670(lVar18);
        }
        uVar24 = *(ulonglong *)(param_1 + 0x42d0);
        uVar20 = (ulonglong)uVar27 << 0x38;
        bVar39 = uVar20 <= uVar24;
        if (bVar39) {
          uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
          uVar24 = uVar24 - uVar20;
        }
        bVar1 = (&DAT_180a2e5c0)[uVar27];
        *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
        *(ulonglong *)(param_1 + 0x42d0) = uVar24 << (bVar1 & 0x3f);
        *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
        if (bVar39) {
          iVar14 = 5;
          uVar24 = uVar25;
          do {
            uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
            if (*(int *)(param_1 + 0x42d8) < 0) {
              FUN_1807a5670(lVar18);
            }
            uVar20 = *(ulonglong *)(param_1 + 0x42d0);
            uVar21 = (ulonglong)uVar27 << 0x38;
            bVar39 = uVar21 <= uVar20;
            if (bVar39) {
              uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
              uVar20 = uVar20 - uVar21;
            }
            bVar1 = (&DAT_180a2e5c0)[uVar27];
            *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
            uVar37 = (uint)uVar24 | (uint)bVar39 << ((byte)iVar14 & 0x1f);
            uVar24 = (ulonglong)uVar37;
            *(ulonglong *)(param_1 + 0x42d0) = uVar20 << (bVar1 & 0x3f);
            iVar14 = iVar14 + -1;
            *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
          } while (-1 < iVar14);
          *(char *)(uVar19 + 0xf7d + lVar16) = (char)uVar37;
          uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
          if (*(int *)(param_1 + 0x42d8) < 0) {
            FUN_1807a5670(lVar18);
          }
          uVar24 = *(ulonglong *)(param_1 + 0x42d0);
          uVar20 = (ulonglong)uVar27 << 0x38;
          bVar39 = uVar20 <= uVar24;
          if (bVar39) {
            uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
            uVar24 = uVar24 - uVar20;
          }
          bVar1 = (&DAT_180a2e5c0)[uVar27];
          *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
          *(ulonglong *)(param_1 + 0x42d0) = uVar24 << (bVar1 & 0x3f);
          *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
          if (bVar39) {
            *(char *)(uVar19 + 0xf7d + lVar16) = -*(char *)(uVar19 + 0xf7d + lVar16);
          }
        }
        uVar19 = uVar19 + 1;
        lVar36 = local_80;
        lVar32 = local_58;
      } while ((longlong)uVar19 < 4);
    }
  }
  vp8_init_bool_decoder(lVar36,local_88 + (longlong)local_68);
  *(longlong *)(lVar36 + 0xfb8) = lVar36 + 0x4140;
  iVar14 = 6;
  uVar24 = uVar25;
  do {
    uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
    if (*(int *)(param_1 + 0x42d8) < 0) {
      FUN_1807a5670(lVar18);
    }
    uVar19 = *(ulonglong *)(param_1 + 0x42d0);
    uVar20 = (ulonglong)uVar27 << 0x38;
    bVar39 = uVar20 <= uVar19;
    if (bVar39) {
      uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
      uVar19 = uVar19 - uVar20;
    }
    bVar1 = (&DAT_180a2e5c0)[uVar27];
    *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
    uVar37 = (uint)uVar24 | (uint)bVar39 << ((byte)iVar14 & 0x1f);
    uVar24 = (ulonglong)uVar37;
    *(ulonglong *)(param_1 + 0x42d0) = uVar19 << (bVar1 & 0x3f);
    iVar14 = iVar14 + -1;
    *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
  } while (-1 < iVar14);
  *(uint *)(lVar32 + 0xbd0) = uVar37;
  local_88 = (byte *)((ulonglong)local_88 & 0xffffffff00000000);
  uVar15 = FUN_1807a0820(lVar18,*(undefined4 *)(lVar32 + 0xbd4),&local_88);
  *(undefined4 *)(lVar32 + 0xbd4) = uVar15;
  uVar15 = FUN_1807a0820(lVar18,*(undefined4 *)(lVar32 + 0xbd8),&local_88);
  *(undefined4 *)(lVar32 + 0xbd8) = uVar15;
  uVar15 = FUN_1807a0820(lVar18,*(undefined4 *)(lVar32 + 0xbdc),&local_88);
  *(undefined4 *)(lVar32 + 0xbdc) = uVar15;
  uVar15 = FUN_1807a0820(lVar18,*(undefined4 *)(lVar32 + 0xbe0),&local_88);
  *(undefined4 *)(lVar32 + 0xbe0) = uVar15;
  uVar15 = FUN_1807a0820(lVar18,*(undefined4 *)(lVar32 + 0xbe4),&local_88);
  lVar36 = local_80;
  *(undefined4 *)(lVar32 + 0xbe4) = uVar15;
  if ((int)local_88 != 0) {
    FUN_1807a2510(local_80);
  }
  FUN_1807a2430(lVar36,lVar36);
  if (*(int *)(lVar32 + 0xba4) != 0) {
    uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
    if (*(int *)(param_1 + 0x42d8) < 0) {
      FUN_1807a5670(lVar18);
    }
    uVar24 = *(ulonglong *)(param_1 + 0x42d0);
    uVar19 = (ulonglong)uVar27 << 0x38;
    bVar39 = uVar19 <= uVar24;
    if (bVar39) {
      uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
      uVar24 = uVar24 - uVar19;
    }
    bVar1 = (&DAT_180a2e5c0)[uVar27];
    *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
    *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
    *(ulonglong *)(param_1 + 0x42d0) = uVar24 << (bVar1 & 0x3f);
    *(uint *)(lVar32 + 0x1930) = (uint)bVar39;
    uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
    if (*(int *)(param_1 + 0x42d8) < 0) {
      FUN_1807a5670(lVar18);
    }
    uVar24 = *(ulonglong *)(param_1 + 0x42d0);
    uVar19 = (ulonglong)uVar27 << 0x38;
    bVar39 = uVar19 <= uVar24;
    if (bVar39) {
      uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
      uVar24 = uVar24 - uVar19;
    }
    bVar1 = (&DAT_180a2e5c0)[uVar27];
    *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
    *(ulonglong *)(param_1 + 0x42d0) = uVar24 << (bVar1 & 0x3f);
    *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
    *(uint *)(lVar32 + 0x1934) = (uint)bVar39;
    *(undefined4 *)(lVar32 + 0x1938) = 0;
    if (*(int *)(lVar32 + 0x1930) == 0) {
      iVar14 = 1;
      uVar24 = uVar25;
      do {
        uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
        if (*(int *)(param_1 + 0x42d8) < 0) {
          FUN_1807a5670(lVar18);
        }
        uVar19 = *(ulonglong *)(param_1 + 0x42d0);
        uVar20 = (ulonglong)uVar27 << 0x38;
        bVar39 = uVar20 <= uVar19;
        if (bVar39) {
          uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
          uVar19 = uVar19 - uVar20;
        }
        bVar1 = (&DAT_180a2e5c0)[uVar27];
        *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
        uVar37 = (uint)uVar24 | (uint)bVar39 << ((byte)iVar14 & 0x1f);
        uVar24 = (ulonglong)uVar37;
        *(ulonglong *)(param_1 + 0x42d0) = uVar19 << (bVar1 & 0x3f);
        iVar14 = iVar14 + -1;
        *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
      } while (-1 < iVar14);
      *(uint *)(lVar32 + 0x1938) = uVar37;
    }
    *(undefined4 *)(lVar32 + 0x193c) = 0;
    if (*(int *)(lVar32 + 0x1934) == 0) {
      iVar14 = 1;
      uVar24 = uVar25;
      do {
        uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
        if (*(int *)(param_1 + 0x42d8) < 0) {
          FUN_1807a5670(lVar18);
        }
        uVar19 = *(ulonglong *)(param_1 + 0x42d0);
        uVar20 = (ulonglong)uVar27 << 0x38;
        bVar39 = uVar20 <= uVar19;
        if (bVar39) {
          uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
          uVar19 = uVar19 - uVar20;
        }
        bVar1 = (&DAT_180a2e5c0)[uVar27];
        *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
        uVar37 = (uint)uVar24 | (uint)bVar39 << ((byte)iVar14 & 0x1f);
        uVar24 = (ulonglong)uVar37;
        *(ulonglong *)(param_1 + 0x42d0) = uVar19 << (bVar1 & 0x3f);
        iVar14 = iVar14 + -1;
        *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
      } while (-1 < iVar14);
      *(uint *)(lVar32 + 0x193c) = uVar37;
    }
    uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
    if (*(int *)(param_1 + 0x42d8) < 0) {
      FUN_1807a5670(lVar18);
    }
    uVar24 = *(ulonglong *)(param_1 + 0x42d0);
    uVar19 = (ulonglong)uVar27 << 0x38;
    bVar39 = uVar19 <= uVar24;
    if (bVar39) {
      uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
      uVar24 = uVar24 - uVar19;
    }
    bVar1 = (&DAT_180a2e5c0)[uVar27];
    *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
    *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
    *(ulonglong *)(param_1 + 0x42d0) = uVar24 << (bVar1 & 0x3f);
    *(uint *)(lVar32 + 0x194c) = (uint)bVar39;
    uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
    if (*(int *)(param_1 + 0x42d8) < 0) {
      FUN_1807a5670(lVar18);
    }
    uVar24 = *(ulonglong *)(param_1 + 0x42d0);
    uVar19 = (ulonglong)uVar27 << 0x38;
    bVar39 = uVar19 <= uVar24;
    if (bVar39) {
      uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
      uVar24 = uVar24 - uVar19;
    }
    bVar1 = (&DAT_180a2e5c0)[uVar27];
    *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
    *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
    *(ulonglong *)(param_1 + 0x42d0) = uVar24 << (bVar1 & 0x3f);
    *(uint *)(lVar32 + 0x1950) = (uint)bVar39;
  }
  uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
  if (*(int *)(param_1 + 0x42d8) < 0) {
    FUN_1807a5670(lVar18);
  }
  uVar24 = *(ulonglong *)(param_1 + 0x42d0);
  uVar19 = (ulonglong)uVar27 << 0x38;
  bVar39 = uVar19 <= uVar24;
  if (bVar39) {
    uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
    uVar24 = uVar24 - uVar19;
  }
  uVar37 = (uint)bVar39;
  bVar1 = (&DAT_180a2e5c0)[uVar27];
  *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
  *(ulonglong *)(param_1 + 0x42d0) = uVar24 << (bVar1 & 0x3f);
  *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
  *(uint *)(lVar32 + 0x1940) = uVar37;
  if (uVar37 == 0) {
    lVar16 = 8;
    puVar33 = (undefined8 *)(lVar32 + 0x1969);
    puVar11 = (undefined8 *)(lVar32 + 0x1dc2);
    do {
      puVar26 = puVar11;
      puVar22 = puVar33;
      uVar3 = puVar26[1];
      uVar7 = puVar26[2];
      uVar8 = puVar26[3];
      *puVar22 = *puVar26;
      puVar22[1] = uVar3;
      uVar3 = puVar26[4];
      uVar9 = puVar26[5];
      puVar22[2] = uVar7;
      puVar22[3] = uVar8;
      uVar7 = puVar26[6];
      uVar8 = puVar26[7];
      puVar22[4] = uVar3;
      puVar22[5] = uVar9;
      uVar3 = puVar26[8];
      uVar9 = puVar26[9];
      puVar22[6] = uVar7;
      puVar22[7] = uVar8;
      uVar7 = puVar26[10];
      uVar8 = puVar26[0xb];
      puVar22[8] = uVar3;
      puVar22[9] = uVar9;
      uVar3 = puVar26[0xc];
      uVar9 = puVar26[0xd];
      puVar22[10] = uVar7;
      puVar22[0xb] = uVar8;
      uVar7 = puVar26[0xe];
      uVar8 = puVar26[0xf];
      puVar22[0xc] = uVar3;
      puVar22[0xd] = uVar9;
      puVar22[0xe] = uVar7;
      puVar22[0xf] = uVar8;
      lVar16 = lVar16 + -1;
      puVar33 = puVar22 + 0x10;
      puVar11 = puVar26 + 0x10;
    } while (lVar16 != 0);
    uVar7 = puVar26[0x11];
    uVar3 = puVar26[0x1a];
    uVar8 = puVar26[0x12];
    uVar9 = puVar26[0x13];
    puVar22[0x10] = puVar26[0x10];
    puVar22[0x11] = uVar7;
    uVar7 = puVar26[0x14];
    uVar10 = puVar26[0x15];
    puVar22[0x12] = uVar8;
    puVar22[0x13] = uVar9;
    uVar8 = puVar26[0x16];
    uVar9 = puVar26[0x17];
    puVar22[0x14] = uVar7;
    puVar22[0x15] = uVar10;
    uVar15 = *(undefined4 *)(puVar26 + 0x18);
    uVar4 = *(undefined4 *)((longlong)puVar26 + 0xc4);
    uVar5 = *(undefined4 *)(puVar26 + 0x19);
    uVar6 = *(undefined4 *)((longlong)puVar26 + 0xcc);
    puVar22[0x16] = uVar8;
    puVar22[0x17] = uVar9;
    *(undefined4 *)(puVar22 + 0x18) = uVar15;
    *(undefined4 *)((longlong)puVar22 + 0xc4) = uVar4;
    *(undefined4 *)(puVar22 + 0x19) = uVar5;
    *(undefined4 *)((longlong)puVar22 + 0xcc) = uVar6;
    puVar22[0x1a] = uVar3;
    *(undefined1 *)(puVar22 + 0x1b) = *(undefined1 *)(puVar26 + 0x1b);
  }
  if (*(int *)(lVar32 + 0xba4) != 0) {
    uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
    if (*(int *)(param_1 + 0x42d8) < 0) {
      FUN_1807a5670(lVar18);
    }
    uVar24 = *(ulonglong *)(param_1 + 0x42d0);
    uVar19 = (ulonglong)uVar27 << 0x38;
    bVar39 = uVar19 <= uVar24;
    if (bVar39) {
      uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
      uVar24 = uVar24 - uVar19;
    }
    bVar1 = (&DAT_180a2e5c0)[uVar27];
    *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
    *(ulonglong *)(param_1 + 0x42d0) = uVar24 << (bVar1 & 0x3f);
    *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
    uVar27 = uVar23;
    if (!bVar39) goto LAB_1807a205c;
  }
  uVar27 = 1;
LAB_1807a205c:
  *(uint *)(lVar32 + 0x192c) = uVar27;
  puVar38 = &DAT_180a2e110;
  *(undefined4 *)(lVar36 + 0x4424) = 1;
  local_78 = (int *)(lVar32 + -0x180a2c33b);
  lVar32 = lVar32 + -0x180a2c346;
  local_58 = lVar32;
  do {
    local_48[0] = 8;
    do {
      local_88 = (byte *)0x0;
      uVar24 = uVar25;
      local_68 = puVar38;
      do {
        do {
          pbVar2 = puVar38 + uVar24;
          pbVar34 = pbVar2 + (longlong)local_78;
          uVar27 = ((*(int *)(param_1 + 0x42dc) + -1) * (uint)*pbVar2 >> 8) + 1;
          if (*(int *)(param_1 + 0x42d8) < 0) {
            FUN_1807a5670(lVar18);
          }
          uVar19 = *(ulonglong *)(param_1 + 0x42d0);
          uVar20 = (ulonglong)uVar27 << 0x38;
          bVar39 = uVar20 <= uVar19;
          if (bVar39) {
            uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
            uVar19 = uVar19 - uVar20;
          }
          bVar1 = (&DAT_180a2e5c0)[uVar27];
          *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
          *(ulonglong *)(param_1 + 0x42d0) = uVar19 << (bVar1 & 0x3f);
          *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
          if (bVar39) {
            iVar14 = 7;
            uVar19 = uVar25;
            do {
              uVar27 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
              if (*(int *)(param_1 + 0x42d8) < 0) {
                FUN_1807a5670(lVar18);
              }
              uVar20 = *(ulonglong *)(param_1 + 0x42d0);
              uVar21 = (ulonglong)uVar27 << 0x38;
              bVar39 = uVar21 <= uVar20;
              if (bVar39) {
                uVar27 = *(int *)(param_1 + 0x42dc) - uVar27;
                uVar20 = uVar20 - uVar21;
              }
              bVar1 = (&DAT_180a2e5c0)[uVar27];
              *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar1;
              uVar37 = (uint)uVar19 | (uint)bVar39 << ((byte)iVar14 & 0x1f);
              uVar19 = (ulonglong)uVar37;
              *(ulonglong *)(param_1 + 0x42d0) = uVar20 << (bVar1 & 0x3f);
              iVar14 = iVar14 + -1;
              *(uint *)(param_1 + 0x42dc) = uVar27 << (bVar1 & 0x1f);
            } while (-1 < iVar14);
            *pbVar34 = (byte)uVar37;
            lVar32 = local_58;
            puVar38 = local_68;
          }
          lVar36 = local_80;
          if ((0 < (longlong)local_88) && (*pbVar34 != puVar38[uVar24 + lVar32])) {
            *(undefined4 *)(local_80 + 0x4424) = 0;
          }
          uVar24 = uVar24 + 1;
        } while ((longlong)uVar24 < 0xb);
        local_88 = local_88 + 1;
        puVar38 = puVar38 + 0xb;
        uVar24 = uVar25;
        local_68 = puVar38;
      } while ((longlong)local_88 < 3);
      local_48[0] = local_48[0] + -1;
    } while (local_48[0] != 0);
  } while ((longlong)puVar38 < 0x180a2e530);
  memset((void *)(local_80 + 0x180),0,800);
  FUN_1807a6e60(lVar36);
  memset(*(void **)(lVar36 + 0x2c18),0,(longlong)*(int *)(lVar36 + 0x1e78) * 9);
  *(undefined4 *)(lVar36 + 0x4428) = 0;
  if ((*(int *)(lVar36 + 0x4380) == 0) || (*(int *)(lVar36 + 0x34e4) == 0)) {
    FUN_1807a0010(lVar36);
    uVar23 = *(uint *)(lVar36 + 0xfc0);
    puVar33 = local_50;
  }
  else {
    FUN_180777ca0(lVar36,lVar36);
    puVar33 = local_50;
    FUN_1807a3030(local_50);
    uVar24 = (ulonglong)*(uint *)(lVar36 + 0x438c);
    if (*(uint *)(lVar36 + 0x438c) != 0) {
      puVar17 = (uint *)(*(longlong *)(lVar36 + 0x43e0) + 0xfc0);
      do {
        uVar23 = (uint)uVar25 | *puVar17;
        uVar25 = (ulonglong)uVar23;
        puVar17 = puVar17 + 0x4a8;
        uVar24 = uVar24 - 1;
      } while (uVar24 != 0);
    }
  }
  uVar23 = *(int *)(param_1 + 0x42d8) - 0x41U < 0x3fffffbf | uVar23;
  *(uint *)(puVar33 + 0x11) = uVar23;
  if (*(int *)(lVar36 + 0x4420) == 0) {
    if ((*(int *)(lVar36 + 0x1e64) == 0) && (uVar23 == 0)) {
      *(undefined4 *)(lVar36 + 0x4420) = 1;
    }
    else {
      FUN_180773d60(lVar36 + 0x12c0,7,"A stream must start with a complete key frame");
    }
  }
  if (*(int *)(lVar36 + 0x2c00) == 0) {
    lVar18 = 8;
    puVar33 = (undefined8 *)(lVar36 + 0x3082);
    puVar11 = (undefined8 *)(lVar36 + 0x2c29);
    do {
      puVar26 = puVar11;
      puVar22 = puVar33;
      uVar3 = puVar26[1];
      uVar7 = puVar26[2];
      uVar8 = puVar26[3];
      *puVar22 = *puVar26;
      puVar22[1] = uVar3;
      uVar3 = puVar26[4];
      uVar9 = puVar26[5];
      puVar22[2] = uVar7;
      puVar22[3] = uVar8;
      uVar7 = puVar26[6];
      uVar8 = puVar26[7];
      puVar22[4] = uVar3;
      puVar22[5] = uVar9;
      uVar3 = puVar26[8];
      uVar9 = puVar26[9];
      puVar22[6] = uVar7;
      puVar22[7] = uVar8;
      uVar7 = puVar26[10];
      uVar8 = puVar26[0xb];
      puVar22[8] = uVar3;
      puVar22[9] = uVar9;
      uVar3 = puVar26[0xc];
      uVar9 = puVar26[0xd];
      puVar22[10] = uVar7;
      puVar22[0xb] = uVar8;
      uVar7 = puVar26[0xe];
      uVar8 = puVar26[0xf];
      puVar22[0xc] = uVar3;
      puVar22[0xd] = uVar9;
      puVar22[0xe] = uVar7;
      puVar22[0xf] = uVar8;
      lVar18 = lVar18 + -1;
      puVar33 = puVar22 + 0x10;
      puVar11 = puVar26 + 0x10;
    } while (lVar18 != 0);
    uVar3 = puVar26[0x1a];
    uVar7 = puVar26[0x11];
    uVar8 = puVar26[0x12];
    uVar9 = puVar26[0x13];
    puVar22[0x10] = puVar26[0x10];
    puVar22[0x11] = uVar7;
    uVar7 = puVar26[0x14];
    uVar10 = puVar26[0x15];
    puVar22[0x12] = uVar8;
    puVar22[0x13] = uVar9;
    uVar8 = puVar26[0x16];
    uVar9 = puVar26[0x17];
    puVar22[0x14] = uVar7;
    puVar22[0x15] = uVar10;
    uVar7 = puVar26[0x18];
    uVar10 = puVar26[0x19];
    puVar22[0x16] = uVar8;
    puVar22[0x17] = uVar9;
    puVar22[0x18] = uVar7;
    puVar22[0x19] = uVar10;
    puVar22[0x1a] = uVar3;
    *(undefined1 *)(puVar22 + 0x1b) = *(undefined1 *)(puVar26 + 0x1b);
    *(undefined4 *)(lVar36 + 0x4424) = local_60;
  }
  return 0;
}




/* FUN_1807a2430 @ 0x1807a2430 */

void FUN_1807a2430(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined2 uVar2;
  ulonglong uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar7;
  longlong lVar6;
  
  if (*(char *)(param_2 + 0xf60) == '\0') {
    iVar5 = *(int *)(param_1 + 0x1e90);
  }
  else {
    uVar3 = (ulonglong)*(byte *)(*(longlong *)(param_2 + 0xf00) + 0xb);
    if (*(char *)(param_2 + 0xf63) == '\x01') {
      iVar5 = (int)*(char *)(uVar3 + 0xf67 + param_2);
    }
    else {
      iVar7 = (int)*(char *)(uVar3 + 0xf67 + param_2) + *(int *)(param_1 + 0x1e90);
      if (iVar7 < 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0x7f;
        if (iVar7 < 0x80) {
          iVar5 = iVar7;
        }
      }
    }
  }
  lVar6 = (longlong)iVar5;
  *(undefined2 *)(param_2 + 0x800) = 1;
  lVar1 = param_1 + 0x12c0 + lVar6 * 4;
  *(undefined2 *)(param_2 + 0x7e0) = *(undefined2 *)(param_1 + 0x1420 + lVar6 * 4);
  *(undefined2 *)(param_2 + 0x820) = *(undefined2 *)(param_1 + 0x1620 + lVar6 * 4);
  *(undefined2 *)(param_2 + 0x840) = *(undefined2 *)(param_1 + 0x1820 + lVar6 * 4);
  lVar6 = 0xf;
  puVar4 = (undefined2 *)(param_2 + 0x802);
  do {
    uVar2 = *(undefined2 *)(lVar1 + 0x162);
    puVar4[-0x10] = uVar2;
    *puVar4 = uVar2;
    puVar4[0x10] = *(undefined2 *)(lVar1 + 0x362);
    puVar4[0x20] = *(undefined2 *)(lVar1 + 0x562);
    lVar6 = lVar6 + -1;
    puVar4 = puVar4 + 1;
  } while (lVar6 != 0);
  return;
}




/* FUN_1807a2510 @ 0x1807a2510 */

void FUN_1807a2510(longlong param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)(param_1 + 0x1620);
  iVar2 = 0;
  do {
    uVar1 = FUN_1807a58c0(iVar2,*(undefined4 *)(param_1 + 0x1e94));
    puVar3[-0x100] = uVar1;
    uVar1 = FUN_1807a5880(iVar2,*(undefined4 *)(param_1 + 0x1e98));
    *puVar3 = uVar1;
    uVar1 = FUN_1807a58f0(iVar2,*(undefined4 *)(param_1 + 0x1ea0));
    puVar3[0x100] = uVar1;
    uVar1 = FUN_1807a5850(iVar2);
    puVar3[-0xff] = uVar1;
    uVar1 = FUN_1807a57e0(iVar2,*(undefined4 *)(param_1 + 0x1e9c));
    puVar3[1] = uVar1;
    uVar1 = FUN_1807a5820(iVar2,*(undefined4 *)(param_1 + 0x1ea4));
    iVar2 = iVar2 + 1;
    puVar3[0x101] = uVar1;
    puVar3 = puVar3 + 2;
  } while (iVar2 < 0x80);
  return;
}




/* FUN_1807a25c0 @ 0x1807a25c0 */

bool FUN_1807a25c0(longlong param_1,int param_2)

{
  byte bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  bool bVar5;
  
  uVar4 = ((uint)((*(int *)(param_1 + 0x1c) + -1) * param_2) >> 8) + 1;
  if (*(int *)(param_1 + 0x18) < 0) {
    FUN_1807a5670();
  }
  uVar3 = *(ulonglong *)(param_1 + 0x10);
  uVar2 = (ulonglong)uVar4 << 0x38;
  bVar5 = uVar2 <= uVar3;
  if (bVar5) {
    uVar4 = *(int *)(param_1 + 0x1c) - uVar4;
    uVar3 = uVar3 - uVar2;
  }
  bVar1 = (&DAT_180a2e5c0)[uVar4];
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - (uint)bVar1;
  *(uint *)(param_1 + 0x1c) = uVar4 << (bVar1 & 0x1f);
  *(ulonglong *)(param_1 + 0x10) = uVar3 << (bVar1 & 0x3f);
  return bVar5;
}




/* FUN_1807a2640 @ 0x1807a2640 */

void FUN_1807a2640(longlong param_1)

{
  uint uVar1;
  size_t sVar2;
  void *pvVar3;
  void *pvVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  sVar2 = (size_t)*(int *)(param_1 + 0x10);
  uVar1 = *(uint *)(param_1 + 100);
  uVar5 = (ulonglong)uVar1;
  pvVar4 = (void *)((((longlong)(*(int *)(param_1 + 4) * *(int *)(param_1 + 0x10)) +
                     *(longlong *)(param_1 + 0x38)) - uVar5) - sVar2);
  pvVar3 = pvVar4;
  if (0 < (int)uVar1) {
    do {
      pvVar3 = (void *)(sVar2 + (longlong)pvVar3);
      memcpy(pvVar3,pvVar4,sVar2);
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  sVar2 = (size_t)*(int *)(param_1 + 0x24);
  uVar6 = (ulonglong)(uVar1 >> 1);
  lVar7 = (longlong)(*(int *)(param_1 + 0x18) * *(int *)(param_1 + 0x24));
  pvVar4 = (void *)(((*(longlong *)(param_1 + 0x40) - uVar6) - sVar2) + lVar7);
  uVar5 = uVar6;
  pvVar3 = pvVar4;
  if (uVar1 >> 1 != 0) {
    do {
      memcpy((void *)(sVar2 + (longlong)pvVar3),pvVar4,sVar2);
      uVar5 = uVar5 - 1;
      pvVar3 = (void *)(sVar2 + (longlong)pvVar3);
    } while (uVar5 != 0);
  }
  pvVar4 = (void *)(((*(longlong *)(param_1 + 0x48) - uVar6) - sVar2) + lVar7);
  pvVar3 = pvVar4;
  if (uVar1 >> 1 != 0) {
    do {
      pvVar3 = (void *)(sVar2 + (longlong)pvVar3);
      memcpy(pvVar3,pvVar4,sVar2);
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return;
}




/* FUN_1807a2750 @ 0x1807a2750 */

void FUN_1807a2750(int *param_1,byte *param_2,longlong param_3,longlong param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulonglong _Size;
  byte *pbVar4;
  byte *pbVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  uVar1 = param_1[0x19];
  iVar2 = param_1[4];
  lVar7 = 0x10;
  pbVar5 = param_2 + (longlong)*param_1 + -1;
  pbVar4 = pbVar5 + 1;
  do {
    memset(param_2 + -(ulonglong)uVar1,(uint)*param_2,(ulonglong)uVar1);
    memset(pbVar4,(uint)*pbVar5,(ulonglong)uVar1);
    param_2 = param_2 + iVar2;
    pbVar5 = pbVar5 + iVar2;
    pbVar4 = pbVar4 + iVar2;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  lVar8 = 8;
  _Size = (ulonglong)(uVar1 >> 1);
  lVar6 = 8;
  iVar2 = param_1[5];
  iVar3 = param_1[9];
  pbVar5 = (byte *)(param_3 + -1 + (longlong)iVar2);
  lVar7 = (param_3 - _Size) - (longlong)pbVar5;
  param_3 = param_3 - (longlong)pbVar5;
  pbVar4 = pbVar5 + 1;
  do {
    memset(pbVar5 + lVar7,(uint)pbVar5[param_3],_Size);
    memset(pbVar4,(uint)*pbVar5,_Size);
    pbVar5 = pbVar5 + iVar3;
    pbVar4 = pbVar4 + iVar3;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  pbVar5 = (byte *)(param_4 + -1 + (longlong)iVar2);
  lVar7 = (param_4 - _Size) - (longlong)pbVar5;
  param_4 = param_4 - (longlong)pbVar5;
  pbVar4 = pbVar5 + 1;
  do {
    memset(pbVar5 + lVar7,(uint)pbVar5[param_4],_Size);
    memset(pbVar4,(uint)*pbVar5,_Size);
    pbVar5 = pbVar5 + iVar3;
    pbVar4 = pbVar4 + iVar3;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  return;
}




/* FUN_1807a28a0 @ 0x1807a28a0 */

void FUN_1807a28a0(longlong param_1)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  void *pvVar4;
  void *pvVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  size_t _Size;
  
  uVar1 = *(uint *)(param_1 + 100);
  uVar6 = (ulonglong)uVar1;
  iVar2 = *(int *)(param_1 + 0x10);
  pvVar5 = (void *)(*(longlong *)(param_1 + 0x38) - uVar6);
  pvVar4 = (void *)((longlong)pvVar5 - (ulonglong)(iVar2 * uVar1));
  if (0 < (int)uVar1) {
    do {
      memcpy(pvVar4,pvVar5,(longlong)iVar2);
      pvVar4 = (void *)((longlong)pvVar4 + (longlong)iVar2);
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  _Size = (size_t)*(int *)(param_1 + 0x24);
  uVar3 = (ulonglong)(*(int *)(param_1 + 0x24) * (uVar1 >> 1));
  uVar7 = (ulonglong)(uVar1 >> 1);
  pvVar5 = (void *)(*(longlong *)(param_1 + 0x40) - uVar7);
  pvVar4 = (void *)((longlong)pvVar5 - uVar3);
  uVar6 = uVar7;
  if (uVar1 >> 1 != 0) {
    do {
      memcpy(pvVar4,pvVar5,_Size);
      pvVar4 = (void *)((longlong)pvVar4 + _Size);
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  pvVar5 = (void *)(*(longlong *)(param_1 + 0x48) - uVar7);
  pvVar4 = (void *)((longlong)pvVar5 - uVar3);
  if (uVar1 >> 1 != 0) {
    do {
      memcpy(pvVar4,pvVar5,_Size);
      pvVar4 = (void *)((longlong)pvVar4 + _Size);
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  return;
}




/* FUN_1807a29a0 @ 0x1807a29a0 */

void FUN_1807a29a0(code *param_1)

{
  int iVar1;
  LPCRITICAL_SECTION p_Var2;
  LPCRITICAL_SECTION lpCriticalSection;
  bool bVar3;
  
  if (DAT_180d17d5c == 0) {
    LOCK();
    DAT_180d17d58 = DAT_180d17d58 + 1;
    UNLOCK();
    lpCriticalSection = malloc(0x28);
    InitializeCriticalSection(lpCriticalSection);
    LOCK();
    bVar3 = DAT_180d17d50 != (LPCRITICAL_SECTION)0x0;
    p_Var2 = lpCriticalSection;
    if (bVar3) {
      p_Var2 = DAT_180d17d50;
    }
    DAT_180d17d50 = p_Var2;
    UNLOCK();
    if (bVar3) {
      DeleteCriticalSection(lpCriticalSection);
      free(lpCriticalSection);
    }
    EnterCriticalSection(DAT_180d17d50);
    if (DAT_180d17d5c == 0) {
      (*param_1)();
      DAT_180d17d5c = 1;
    }
    LeaveCriticalSection(DAT_180d17d50);
    LOCK();
    iVar1 = DAT_180d17d58 + -1;
    UNLOCK();
    bVar3 = DAT_180d17d58 == 1;
    DAT_180d17d58 = iVar1;
    if (bVar3) {
      DeleteCriticalSection(DAT_180d17d50);
      free(DAT_180d17d50);
      DAT_180d17d50 = (LPCRITICAL_SECTION)0x0;
    }
  }
  return;
}




/* FUN_1807a2a70 @ 0x1807a2a70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1807a2a70(longlong param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4,
                  undefined1 *param_5,int param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  byte bVar1;
  longlong lVar2;
  code *pcVar3;
  undefined1 auStack_68 [32];
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  lVar2 = (longlong)param_6;
  bVar1 = *(byte *)(*(longlong *)(param_1 + 0xf00) + 1);
  local_48 = *param_4;
  local_40 = *param_5;
  local_47 = param_4[lVar2];
  local_3f = param_5[lVar2];
  local_46 = param_4[lVar2 * 2];
  local_3e = param_5[lVar2 * 2];
  local_45 = param_4[lVar2 * 3];
  local_3d = param_5[lVar2 * 3];
  local_44 = param_4[lVar2 * 4];
  local_3c = param_5[lVar2 * 4];
  local_43 = param_4[lVar2 * 5];
  local_3b = param_5[lVar2 * 5];
  local_42 = param_4[lVar2 * 6];
  local_3a = param_5[lVar2 * 6];
  local_41 = param_4[lVar2 * 7];
  local_39 = param_5[lVar2 * 7];
  if (bVar1 == 0) {
    pcVar3 = *(code **)(&DAT_180d17da8 +
                       ((longlong)*(int *)(param_1 + 0xf10) +
                       (longlong)*(int *)(param_1 + 0xf14) * 2) * 0x10);
  }
  else {
    pcVar3 = *(code **)(&DAT_180d17d68 + (ulonglong)bVar1 * 0x10);
  }
  (*pcVar3)(param_7,(longlong)param_9,param_2,&local_48);
  (*pcVar3)(param_8,(longlong)param_9,param_3,&local_40);
  return;
}




/* FUN_1807a2bf0 @ 0x1807a2bf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1807a2bf0(longlong param_1,undefined8 param_2,undefined1 *param_3,int param_4,
                  undefined8 param_5,int param_6)

{
  byte bVar1;
  undefined1 uVar2;
  longlong lVar3;
  code *pcVar4;
  undefined1 auStack_48 [32];
  undefined1 local_28 [16];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  bVar1 = **(byte **)(param_1 + 0xf00);
  lVar3 = 0;
  do {
    uVar2 = *param_3;
    param_3 = param_3 + param_4;
    local_28[lVar3] = uVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 < 0x10);
  if (bVar1 == 0) {
    pcVar4 = *(code **)(&DAT_180d17da0 +
                       ((longlong)*(int *)(param_1 + 0xf10) +
                       (longlong)*(int *)(param_1 + 0xf14) * 2) * 0x10);
  }
  else {
    pcVar4 = *(code **)(&DAT_180d17d60 + (ulonglong)bVar1 * 0x10);
  }
  (*pcVar4)(param_5,(longlong)param_6,param_2,local_28);
  return;
}




/* FUN_1807a2cc0 @ 0x1807a2cc0 */

void FUN_1807a2cc0(void)

{
  FUN_1807a29a0(&LAB_1807a2cd0);
  return;
}




/* FUN_1807a2da0 @ 0x1807a2da0 */

void FUN_1807a2da0(longlong param_1,int param_2,int param_3,uint param_4,uint param_5,int param_6,
                  uint param_7,int param_8)

{
  int iVar1;
  void *pvVar2;
  void *_Src;
  ulonglong uVar3;
  void *_Dst;
  size_t _Size;
  
  _Size = (size_t)param_6;
  uVar3 = (ulonglong)param_4;
  _Src = (void *)(param_1 - _Size);
  iVar1 = param_3 + param_6 + param_8;
  if (0 < (int)param_4) {
    pvVar2 = _Src;
    do {
      memset(pvVar2,(uint)*(byte *)((param_1 - (longlong)_Src) + (longlong)pvVar2),_Size);
      memset((void *)(((param_3 + param_1) - (longlong)_Src) + (longlong)pvVar2),
             (uint)*(byte *)(((param_3 + param_1 + -1) - (longlong)_Src) + (longlong)pvVar2),
             (longlong)param_8);
      pvVar2 = (void *)((longlong)pvVar2 + (longlong)param_2);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  _Dst = (void *)(((longlong)(int)-(param_2 * param_5) - _Size) + param_1);
  pvVar2 = (void *)(((longlong)(int)(param_2 * param_4) - _Size) + param_1);
  if (0 < (int)param_5) {
    uVar3 = (ulonglong)param_5;
    do {
      memcpy(_Dst,_Src,(longlong)iVar1);
      _Dst = (void *)((longlong)_Dst + (longlong)param_2);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  if (0 < (int)param_7) {
    uVar3 = (ulonglong)param_7;
    do {
      memcpy(pvVar2,(void *)(((longlong)(int)((param_4 - 1) * param_2) - _Size) + param_1),
             (longlong)iVar1);
      pvVar2 = (void *)((longlong)pvVar2 + (longlong)param_2);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}




/* FUN_1807a2f30 @ 0x1807a2f30 */

void FUN_1807a2f30(int *param_1,longlong param_2)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  
  pvVar2 = *(void **)(param_1 + 0xe);
  iVar3 = 0;
  pvVar1 = *(void **)(param_2 + 0x38);
  iVar4 = 0;
  if (0 < param_1[1]) {
    do {
      memcpy(pvVar1,pvVar2,(longlong)*param_1);
      iVar4 = iVar4 + 1;
      pvVar2 = (void *)((longlong)pvVar2 + (longlong)param_1[4]);
      pvVar1 = (void *)((longlong)pvVar1 + (longlong)*(int *)(param_2 + 0x10));
    } while (iVar4 < param_1[1]);
  }
  iVar4 = 0;
  pvVar2 = *(void **)(param_1 + 0x10);
  pvVar1 = *(void **)(param_2 + 0x40);
  if (0 < param_1[6]) {
    do {
      memcpy(pvVar1,pvVar2,(longlong)param_1[5]);
      iVar4 = iVar4 + 1;
      pvVar2 = (void *)((longlong)pvVar2 + (longlong)param_1[9]);
      pvVar1 = (void *)((longlong)pvVar1 + (longlong)*(int *)(param_2 + 0x24));
    } while (iVar4 < param_1[6]);
  }
  pvVar2 = *(void **)(param_1 + 0x12);
  pvVar1 = *(void **)(param_2 + 0x48);
  if (0 < param_1[6]) {
    do {
      memcpy(pvVar1,pvVar2,(longlong)param_1[5]);
      iVar3 = iVar3 + 1;
      pvVar2 = (void *)((longlong)pvVar2 + (longlong)param_1[9]);
      pvVar1 = (void *)((longlong)pvVar1 + (longlong)*(int *)(param_2 + 0x24));
    } while (iVar3 < param_1[6]);
  }
  FUN_1807a3030(param_2);
  return;
}




/* FUN_1807a3030 @ 0x1807a3030 */

void FUN_1807a3030(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x19];
  iVar2 = iVar1 / 2;
  FUN_1807a2da0(*(undefined8 *)(param_1 + 0xe),param_1[4],param_1[2],param_1[3],iVar1,iVar1,
                (param_1[1] - param_1[3]) + iVar1,(iVar1 - param_1[2]) + *param_1);
  FUN_1807a2da0(*(undefined8 *)(param_1 + 0x10),param_1[9],param_1[7],param_1[8],iVar2,iVar2,
                (param_1[6] - param_1[8]) + iVar2,(param_1[5] - param_1[7]) + iVar2);
  FUN_1807a2da0(*(undefined8 *)(param_1 + 0x12),param_1[9],param_1[7],param_1[8],iVar2,iVar2,
                (param_1[6] - param_1[8]) + iVar2,(param_1[5] - param_1[7]) + iVar2);
  return;
}




/* FUN_1807a3100 @ 0x1807a3100 */

void FUN_1807a3100(longlong param_1,undefined8 param_2,longlong param_3,longlong param_4,int param_5
                  ,ushort *param_6)

{
  if (*param_6 != 0) {
    if ((*param_6 & 0xfefe) == 0) {
      color_matrix_transform_block();
    }
    else {
      idct_add_block();
    }
  }
  if (param_6[1] != 0) {
    if ((param_6[1] & 0xfefe) == 0) {
      color_matrix_transform_block(param_1 + 0x40,param_2,param_3 + param_5 * 4,param_5);
    }
    else {
      idct_add_block();
    }
  }
  if (param_6[2] != 0) {
    if ((param_6[2] & 0xfefe) == 0) {
      color_matrix_transform_block(param_1 + 0x80,param_2,param_4,param_5);
    }
    else {
      idct_add_block();
    }
  }
  if (param_6[3] != 0) {
    if ((param_6[3] & 0xfefe) == 0) {
      color_matrix_transform_block(param_1 + 0xc0,param_2,param_4 + param_5 * 4,param_5);
    }
    else {
      idct_add_block();
    }
  }
  return;
}




/* FUN_1807a3210 @ 0x1807a3210 */

void FUN_1807a3210(longlong param_1,undefined8 param_2,longlong param_3,int param_4,ushort *param_5)

{
  longlong lVar1;
  
  lVar1 = 4;
  do {
    if (*param_5 != 0) {
      if ((*param_5 & 0xfefe) == 0) {
        color_matrix_transform_block(param_1,param_2,param_3,param_4);
      }
      else {
        idct_add_block();
      }
    }
    if (param_5[1] != 0) {
      if ((param_5[1] & 0xfefe) == 0) {
        color_matrix_transform_block(param_1 + 0x40,param_2,param_3 + 8,param_4);
      }
      else {
        idct_add_block();
      }
    }
    param_1 = param_1 + 0x80;
    param_3 = param_3 + param_4 * 4;
    param_5 = param_5 + 2;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  return;
}




/* FUN_1807a32e0 @ 0x1807a32e0 */

void FUN_1807a32e0(undefined8 *param_1,undefined8 param_2)

{
  multiply_4x4(*param_1,param_1[1],param_2);
  return;
}




/* FUN_1807a32f0 @ 0x1807a32f0 */

void FUN_1807a32f0(undefined8 param_1,longlong param_2,longlong param_3,undefined4 param_4,
                  int param_5,longlong param_6)

{
  deblock_edge_filter(param_1,param_4,*(undefined8 *)(param_6 + 8),*(undefined8 *)(param_6 + 0x10),
                *(undefined8 *)(param_6 + 0x18),2);
  if (param_2 != 0) {
    deblock_filter_8(param_5 * 4 + param_2,param_5,*(undefined8 *)(param_6 + 8),
                  *(undefined8 *)(param_6 + 0x10),*(undefined8 *)(param_6 + 0x18),
                  param_5 * 4 + param_3);
  }
  return;
}




/* FUN_1807a3380 @ 0x1807a3380 */

void FUN_1807a3380(longlong param_1,int param_2,undefined8 param_3)

{
  deblock_edge_p0q0(param_2 * 4 + param_1);
  deblock_edge_p0q0(param_2 * 8 + param_1,param_2,param_3);
  deblock_edge_p0q0(param_2 * 0xc + param_1,param_2,param_3);
  return;
}




/* FUN_1807a33f0 @ 0x1807a33f0 */

void FUN_1807a33f0(undefined8 param_1,longlong param_2,longlong param_3,undefined4 param_4,
                  undefined4 param_5,longlong param_6)

{
  FUN_18002b38a(param_1,param_4,*(undefined8 *)(param_6 + 8),*(undefined8 *)(param_6 + 0x10),
                *(undefined8 *)(param_6 + 0x18),2);
  if (param_2 != 0) {
    deblock_filter_8wide_dual(param_2 + 4,param_5,*(undefined8 *)(param_6 + 8),*(undefined8 *)(param_6 + 0x10),
                  *(undefined8 *)(param_6 + 0x18),param_3 + 4);
  }
  return;
}




/* FUN_1807a3470 @ 0x1807a3470 */

void FUN_1807a3470(longlong param_1,undefined4 param_2,undefined8 param_3)

{
  deblock_chroma_edge(param_1 + 4);
  deblock_chroma_edge(param_1 + 8,param_2,param_3);
  deblock_chroma_edge(param_1 + 0xc,param_2,param_3);
  return;
}




/* FUN_1807a34c0 @ 0x1807a34c0 */

void FUN_1807a34c0(undefined8 param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5,undefined8 *param_6)

{
  deblock_filter_16(param_1,param_4,*param_6,param_6[2],param_6[3]);
  if (param_2 != 0) {
    deblock_filter_16wide_dual(param_2,param_5,*param_6,param_6[2],param_6[3],param_3);
  }
  return;
}




/* FUN_1807a3530 @ 0x1807a3530 */

void FUN_1807a3530(undefined8 param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5,undefined8 *param_6)

{
  deblock_filter_8wide_single(param_1,param_4,*param_6,param_6[2],param_6[3]);
  if (param_2 != 0) {
    deblock_luma_edge(param_2,param_5,*param_6,param_6[2],param_6[3],param_3);
  }
  return;
}




/* FUN_1807a35a0 @ 0x1807a35a0 */

void FUN_1807a35a0(short *param_1,undefined2 *param_2)

{
  short sVar1;
  longlong lVar2;
  
  sVar1 = *param_1;
  lVar2 = 0x10;
  do {
    *param_2 = (short)(sVar1 + 3 >> 3);
    param_2 = param_2 + 0x10;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  return;
}




/* FUN_1807a35c0 @ 0x1807a35c0 */

void FUN_1807a35c0(longlong param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  puVar2 = (undefined1 *)(param_2 + *(int *)(param_1 + 0x10) * 0xe);
  lVar1 = (longlong)(*(int *)(param_1 + 0x24) * 6);
  puVar3 = (undefined1 *)(param_3 + lVar1);
  puVar4 = (undefined1 *)(param_4 + lVar1);
  *puVar2 = puVar2[-1];
  *puVar3 = puVar3[-1];
  *puVar4 = puVar4[-1];
  puVar2[1] = puVar2[-1];
  puVar3[1] = puVar3[-1];
  puVar4[1] = puVar4[-1];
  puVar2[2] = puVar2[-1];
  puVar3[2] = puVar3[-1];
  puVar4[2] = puVar4[-1];
  puVar2[3] = puVar2[-1];
  puVar3[3] = puVar3[-1];
  puVar4[3] = puVar4[-1];
  puVar2 = puVar2 + *(int *)(param_1 + 0x10);
  puVar3 = puVar3 + *(int *)(param_1 + 0x24);
  puVar4 = puVar4 + *(int *)(param_1 + 0x24);
  *puVar2 = puVar2[-1];
  *puVar3 = puVar3[-1];
  *puVar4 = puVar4[-1];
  puVar2[1] = puVar2[-1];
  puVar3[1] = puVar3[-1];
  puVar4[1] = puVar4[-1];
  puVar2[2] = puVar2[-1];
  puVar3[2] = puVar3[-1];
  puVar4[2] = puVar4[-1];
  puVar2[3] = puVar2[-1];
  puVar3[3] = puVar3[-1];
  puVar4[3] = puVar4[-1];
  return;
}




/* FUN_1807a36c0 @ 0x1807a36c0 */

ulonglong FUN_1807a36c0(longlong param_1,longlong param_2,int param_3,int param_4,longlong param_5)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  longlong lVar10;
  short sVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  bool bVar16;
  
  uVar14 = (ulonglong)param_4;
  puVar9 = (undefined1 *)((uVar14 * 3 + (longlong)param_3) * 0xb + param_2);
  uVar7 = FUN_1807a25c0(param_1,*puVar9);
  uVar15 = uVar14;
  if ((int)uVar7 == 0) {
    return uVar7;
  }
  do {
    uVar12 = (int)uVar14 + 1;
    uVar7 = uVar15 + 1;
    uVar13 = ((uint)(byte)puVar9[1] * (*(int *)(param_1 + 0x1c) + -1) >> 8) + 1;
    if (*(int *)(param_1 + 0x18) < 0) {
      FUN_1807a5670(param_1);
    }
    uVar14 = *(ulonglong *)(param_1 + 0x10);
    uVar8 = (ulonglong)uVar13 << 0x38;
    bVar16 = uVar8 <= uVar14;
    if (bVar16) {
      uVar13 = *(int *)(param_1 + 0x1c) - uVar13;
      uVar14 = uVar14 - uVar8;
    }
    bVar1 = (&DAT_180a2e5c0)[uVar13];
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - (uint)bVar1;
    *(ulonglong *)(param_1 + 0x10) = uVar14 << (bVar1 & 0x3f);
    *(uint *)(param_1 + 0x1c) = uVar13 << (bVar1 & 0x1f);
    if (bVar16) {
      iVar5 = FUN_1807a25c0(param_1,puVar9[2]);
      if (iVar5 == 0) {
        lVar10 = param_2 + 0xb;
        sVar11 = 1;
      }
      else {
        iVar5 = FUN_1807a25c0(param_1,puVar9[3]);
        if (iVar5 == 0) {
          iVar5 = FUN_1807a25c0(param_1,puVar9[4]);
          if (iVar5 == 0) {
            sVar11 = 2;
          }
          else {
            sVar11 = FUN_1807a25c0(param_1,puVar9[5]);
            sVar11 = sVar11 + 3;
          }
        }
        else {
          iVar5 = FUN_1807a25c0(param_1,puVar9[6]);
          if (iVar5 == 0) {
            iVar5 = FUN_1807a25c0(param_1,puVar9[7]);
            if (iVar5 == 0) {
              sVar11 = FUN_1807a25c0(param_1,0x9f);
              sVar11 = sVar11 + 5;
            }
            else {
              sVar4 = FUN_1807a25c0(param_1,0xa5);
              sVar11 = FUN_1807a25c0(param_1,0x91);
              sVar11 = sVar4 * 2 + 7 + sVar11;
            }
          }
          else {
            iVar5 = FUN_1807a25c0(param_1,puVar9[8]);
            iVar6 = FUN_1807a25c0(param_1,puVar9[(longlong)iVar5 + 9]);
            sVar11 = 0;
            iVar6 = iVar6 + iVar5 * 2;
            pcVar3 = (&PTR_DAT_180a2dd98)[iVar6];
            cVar2 = *pcVar3;
            while (cVar2 != '\0') {
              sVar4 = FUN_1807a25c0(param_1,cVar2);
              pcVar3 = pcVar3 + 1;
              sVar11 = sVar4 + sVar11 * 2;
              cVar2 = *pcVar3;
            }
            sVar11 = (short)(8 << ((byte)iVar6 & 0x1f)) + 3 + sVar11;
          }
        }
        lVar10 = param_2 + 0x16;
      }
      bVar1 = (&DAT_180a2ddb8)[uVar15];
      uVar13 = *(int *)(param_1 + 0x1c) + 1U >> 1;
      puVar9 = (undefined1 *)(lVar10 + (ulonglong)(byte)(&DAT_180a2dd81)[uVar15] * 0x21);
      if (*(int *)(param_1 + 0x18) < 0) {
        FUN_1807a5670(param_1);
      }
      if (*(ulonglong *)(param_1 + 0x10) < (ulonglong)uVar13 << 0x38) {
        *(uint *)(param_1 + 0x1c) = uVar13;
      }
      else {
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) - uVar13;
        *(ulonglong *)(param_1 + 0x10) =
             *(ulonglong *)(param_1 + 0x10) - ((ulonglong)uVar13 << 0x38);
        sVar11 = -sVar11;
      }
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) * 2;
      *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) * 2;
      *(short *)(param_5 + (ulonglong)bVar1 * 2) = sVar11;
      if ((uVar7 == 0x10) || (iVar5 = FUN_1807a25c0(param_1,*puVar9), iVar5 == 0)) {
        return (ulonglong)uVar12;
      }
    }
    else {
      puVar9 = (undefined1 *)((ulonglong)(byte)(&DAT_180a2dd81)[uVar15] * 0x21 + param_2);
    }
    uVar14 = (ulonglong)uVar12;
    uVar15 = uVar7;
    if (uVar7 == 0x10) {
      return 0x10;
    }
  } while( true );
}




/* FUN_1807a3970 @ 0x1807a3970 */

int FUN_1807a3970(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined1 *puVar13;
  uint uVar14;
  bool bVar15;
  longlong local_res20;
  
  uVar1 = *(undefined8 *)(param_2 + 0xfb8);
  lVar10 = param_2 + 0x180;
  lVar2 = *(longlong *)(param_2 + 0xf50);
  iVar9 = 0;
  lVar3 = *(longlong *)(param_2 + 0xf58);
  bVar15 = *(char *)(*(longlong *)(param_2 + 0xf00) + 3) != '\0';
  if (bVar15) {
    lVar7 = param_1 + 0x33ad;
  }
  else {
    iVar4 = FUN_1807a36c0(uVar1,param_1 + 0x319d,
                          (int)*(char *)(lVar3 + 8) + (int)*(char *)(lVar2 + 8),0,param_2 + 0x480);
    lVar7 = param_1 + 0x3095;
    *(bool *)(lVar3 + 8) = 0 < iVar4;
    *(bool *)(lVar2 + 8) = 0 < iVar4;
    iVar9 = iVar4 + -0x10;
    *(char *)(param_2 + 0x7d8) = (char)iVar4;
  }
  uVar5 = (uint)!bVar15;
  lVar12 = 0;
  local_res20 = 0x10;
  puVar13 = (undefined1 *)(param_2 + 0x7c0);
  do {
    uVar11 = (ulonglong)((uint)lVar12 & 3);
    uVar8 = (ulonglong)((uint)(lVar12 >> 2) & 3);
    iVar4 = FUN_1807a36c0(uVar1,lVar7,(int)*(char *)(uVar8 + lVar3) + (int)*(char *)(uVar11 + lVar2)
                          ,uVar5,lVar10);
    iVar6 = iVar4 + uVar5;
    iVar9 = iVar9 + iVar6;
    *(bool *)(uVar8 + lVar3) = 0 < iVar4;
    lVar10 = lVar10 + 0x20;
    *(bool *)(uVar11 + lVar2) = 0 < iVar4;
    *puVar13 = (char)iVar6;
    lVar12 = lVar12 + 1;
    local_res20 = local_res20 + -1;
    puVar13 = puVar13 + 1;
  } while (local_res20 != 0);
  uVar14 = 0x10;
  uVar5 = 0;
  puVar13 = (undefined1 *)(param_2 + 2000);
  do {
    lVar7 = (longlong)(int)((uint)(0x13 < (int)uVar14) * 2);
    lVar12 = (ulonglong)(uVar5 & 1) + lVar7;
    lVar7 = (ulonglong)(((byte)uVar14 & 3) != 1 && (uVar14 & 3) != 0) + lVar7;
    iVar4 = FUN_1807a36c0(uVar1,param_1 + 0x32a5,
                          (int)*(char *)(lVar7 + 4 + lVar3) + (int)*(char *)(lVar12 + 4 + lVar2),0,
                          lVar10);
    uVar5 = uVar5 + 1;
    *(bool *)(lVar7 + 4 + lVar3) = 0 < iVar4;
    iVar9 = iVar9 + iVar4;
    lVar10 = lVar10 + 0x20;
    *(bool *)(lVar12 + 4 + lVar2) = 0 < iVar4;
    uVar14 = uVar14 + 1;
    *puVar13 = (char)iVar4;
    puVar13 = puVar13 + 1;
  } while ((int)uVar14 < 0x18);
  return iVar9;
}




/* FUN_1807a3bb0 @ 0x1807a3bb0 */

void FUN_1807a3bb0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0xf50);
  puVar2 = *(undefined8 **)(param_1 + 0xf58);
  *puVar1 = 0;
  *puVar2 = 0;
  if (*(char *)(*(longlong *)(param_1 + 0xf00) + 3) == '\0') {
    *(undefined1 *)(puVar2 + 1) = 0;
    *(undefined1 *)(puVar1 + 1) = 0;
  }
  return;
}




/* FUN_1807a3c70 @ 0x1807a3c70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1807a3c70(undefined8 *param_1,undefined1 *param_2,int param_3,int param_4,
                  undefined8 param_5,int param_6,undefined1 param_7)

{
  longlong lVar1;
  undefined1 auStack_48 [32];
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_1d;
  undefined8 local_1c;
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  local_28 = *param_2;
  lVar1 = (longlong)param_3;
  local_27 = param_2[lVar1];
  local_26 = param_2[lVar1 * 2];
  local_25 = param_2[lVar1 * 3];
  local_1c = *param_1;
  local_1d = param_7;
  (**(code **)(&DAT_180d17de0 + (longlong)param_4 * 8))
            (param_5,(longlong)param_6,&local_1c,&local_28);
  return;
}




/* FUN_1807a3d00 @ 0x1807a3d00 */

void FUN_1807a3d00(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  ushort *puVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  
  lVar7 = 0;
  puVar6 = (ushort *)(param_1 + 0xc10);
  iVar9 = 0x10;
  do {
    iVar5 = 0;
    lVar3 = lVar7 + 0x1c;
    lVar8 = 2;
    lVar4 = lVar7;
    do {
      lVar1 = *(longlong *)(param_1 + 0xf00);
      iVar2 = (int)*(short *)(lVar1 + -0x10 + lVar3) + (int)*(short *)(lVar1 + -0xc + lVar3) +
              (int)*(short *)(lVar1 + 4 + lVar3) + (int)*(short *)(lVar1 + lVar3);
      iVar2 = (iVar2 >> 0x1f) * 8 + 4 + iVar2;
      *puVar6 = (ushort)((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3) & *(ushort *)(param_1 + 0xdd8);
      lVar1 = *(longlong *)(param_1 + 0xf00);
      iVar2 = (int)*(short *)(lVar1 + -10 + lVar3) + (int)*(short *)(lVar1 + 0x1e + lVar4) +
              (int)*(short *)(lVar1 + 0xe + lVar4) + (int)*(short *)(lVar1 + 6 + lVar3);
      iVar2 = (iVar2 >> 0x1f) * 8 + 4 + iVar2;
      puVar6[1] = (ushort)((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3) & *(ushort *)(param_1 + 0xdd8);
      if (*(char *)(*(longlong *)(param_1 + 0xf00) + 10) != '\0') {
        FUN_1807a4580(param_1 + 0x890 + (longlong)(iVar9 + iVar5) * 0x38,param_1);
      }
      iVar5 = iVar5 + 1;
      *(undefined4 *)(puVar6 + 0x70) = *(undefined4 *)puVar6;
      lVar3 = lVar3 + 8;
      puVar6 = puVar6 + 0x1c;
      lVar4 = lVar4 + 8;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
    iVar9 = iVar9 + 2;
    lVar7 = lVar7 + 0x20;
  } while (lVar7 < 0x40);
  return;
}




/* FUN_1807a3e50 @ 0x1807a3e50 */

void FUN_1807a3e50(longlong param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  int *piVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  
  lVar4 = *(longlong *)(param_1 + 0xea8);
  uVar5 = *(undefined8 *)(param_1 + 0xe18);
  if (*(byte *)(*(longlong *)(param_1 + 0xf00) + 8) < 3) {
    uVar2 = *(undefined4 *)(param_1 + 0xe80);
    *(undefined4 *)(param_1 + 0x890) = *(undefined4 *)(*(longlong *)(param_1 + 0xf00) + 0xc);
    *(undefined4 *)(param_1 + 0x900) = *(undefined4 *)(*(longlong *)(param_1 + 0xf00) + 0x14);
    *(undefined4 *)(param_1 + 0xa50) = *(undefined4 *)(*(longlong *)(param_1 + 0xf00) + 0x2c);
    *(undefined4 *)(param_1 + 0xac0) = *(undefined4 *)(*(longlong *)(param_1 + 0xf00) + 0x34);
    if (*(char *)(*(longlong *)(param_1 + 0xf00) + 10) != '\0') {
      FUN_1807a44f0((undefined4 *)(param_1 + 0x890),param_1);
      FUN_1807a44f0(param_1 + 0x900);
      FUN_1807a44f0(param_1 + 0xa50);
      FUN_1807a44f0(param_1 + 0xac0);
    }
    FUN_1807a4330(param_1,param_1 + 0x860,*(int *)(param_1 + 0x880) + lVar4,uVar2,uVar5,uVar2);
    FUN_1807a4330(param_1,param_1 + 0x8d0,*(int *)(param_1 + 0x8f0) + lVar4,uVar2,uVar5,uVar2);
    FUN_1807a4330(param_1,param_1 + 0xa20,*(int *)(param_1 + 0xa40) + lVar4,uVar2,uVar5,uVar2);
    FUN_1807a4330(param_1,param_1 + 0xa90,*(int *)(param_1 + 0xab0) + lVar4,uVar2,uVar5,uVar2);
  }
  else {
    lVar7 = 0x10;
    piVar8 = (int *)(param_1 + 0x880);
    lVar6 = param_1 + 0x890;
    lVar12 = 8;
    do {
      uVar2 = *(undefined4 *)(param_1 + 0xe80);
      piVar8[4] = *(int *)(*(longlong *)(param_1 + 0xf00) + -4 + lVar7);
      piVar8[0x12] = *(int *)(lVar7 + *(longlong *)(param_1 + 0xf00));
      if (*(char *)(*(longlong *)(param_1 + 0xf00) + 10) != '\0') {
        FUN_1807a44f0(lVar6,param_1);
        FUN_1807a44f0(lVar6 + 0x38);
      }
      if (piVar8[4] == piVar8[0x12]) {
        FUN_1807a4290(param_1,piVar8 + -8,*piVar8 + lVar4,uVar2,uVar5,uVar2);
      }
      else {
        FUN_1807a43d0(piVar8 + -8,*piVar8 + lVar4,uVar2,uVar5,uVar2,*(undefined8 *)(param_1 + 0xf98)
                     );
        FUN_1807a43d0(piVar8 + 6,piVar8[0xe] + lVar4,uVar2,uVar5,uVar2,
                      *(undefined8 *)(param_1 + 0xf98));
      }
      lVar6 = lVar6 + 0x70;
      lVar7 = lVar7 + 8;
      piVar8 = piVar8 + 0x1c;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
  }
  lVar4 = *(longlong *)(param_1 + 0xeb0);
  piVar8 = (int *)(param_1 + 0xc10);
  lVar6 = *(longlong *)(param_1 + 0xe20);
  lVar12 = 2;
  lVar7 = 2;
  do {
    iVar3 = *(int *)(param_1 + 0xe94);
    if (*piVar8 == piVar8[0xe]) {
      uVar9 = (uint)(short)*piVar8;
      uVar1 = *(ushort *)((longlong)piVar8 + 2);
      lVar11 = piVar8[-4] + lVar4;
      lVar10 = ((longlong)(short)uVar1 >> 3) +
               (longlong)(((int)uVar9 >> 3) * iVar3) + (longlong)piVar8[-4] + lVar6;
      if (((uVar9 & 7) == 0) && (((longlong)(short)uVar1 & 7U) == 0)) {
        copy_row32_strided(lVar10,iVar3,lVar11,iVar3);
      }
      else {
        (**(code **)(param_1 + 4000))(lVar10,iVar3,uVar1 & 7,uVar9 & 7,lVar11,iVar3);
      }
    }
    else {
      FUN_1807a43d0(piVar8 + -0xc,piVar8[-4] + lVar4,iVar3,lVar6,iVar3,
                    *(undefined8 *)(param_1 + 0xf98));
      FUN_1807a43d0(piVar8 + 2,piVar8[10] + lVar4,iVar3,lVar6,iVar3,*(undefined8 *)(param_1 + 0xf98)
                   );
    }
    piVar8 = piVar8 + 0x1c;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  lVar4 = *(longlong *)(param_1 + 0xeb8);
  piVar8 = (int *)(param_1 + 0xcf0);
  lVar6 = *(longlong *)(param_1 + 0xe28);
  do {
    iVar3 = *(int *)(param_1 + 0xe94);
    if (*piVar8 == piVar8[0xe]) {
      uVar9 = (uint)(short)*piVar8;
      uVar1 = *(ushort *)((longlong)piVar8 + 2);
      lVar7 = piVar8[-4] + lVar4;
      lVar11 = ((longlong)(short)uVar1 >> 3) +
               (longlong)(((int)uVar9 >> 3) * iVar3) + (longlong)piVar8[-4] + lVar6;
      if (((uVar9 & 7) == 0) && (((longlong)(short)uVar1 & 7U) == 0)) {
        copy_row32_strided(lVar11,iVar3,lVar7,iVar3);
      }
      else {
        (**(code **)(param_1 + 4000))(lVar11,iVar3,uVar1 & 7,uVar9 & 7,lVar7,iVar3);
      }
    }
    else {
      FUN_1807a43d0(piVar8 + -0xc,piVar8[-4] + lVar4,iVar3,lVar6,iVar3,
                    *(undefined8 *)(param_1 + 0xf98));
      FUN_1807a43d0(piVar8 + 2,piVar8[10] + lVar4,iVar3,lVar6,iVar3,*(undefined8 *)(param_1 + 0xf98)
                   );
    }
    piVar8 = piVar8 + 0x1c;
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  return;
}




/* FUN_1807a4290 @ 0x1807a4290 */

void FUN_1807a4290(longlong param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
                  longlong param_5,int param_6)

{
  ushort uVar1;
  longlong lVar2;
  uint uVar3;
  
  uVar3 = (uint)*(short *)(param_2 + 0x30);
  uVar1 = *(ushort *)(param_2 + 0x32);
  lVar2 = (longlong)*(int *)(param_2 + 0x20) +
          ((longlong)(short)uVar1 >> 3) + param_5 + (longlong)(((int)uVar3 >> 3) * param_6);
  if (((uVar3 & 7) == 0) && (((longlong)(short)uVar1 & 7U) == 0)) {
    copy_row32_strided(lVar2,param_6,param_3,param_4);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001807a4322. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 4000))(lVar2,param_6,uVar1 & 7,uVar3 & 7);
  return;
}




/* FUN_1807a4330 @ 0x1807a4330 */

void FUN_1807a4330(longlong param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
                  longlong param_5,int param_6)

{
  ushort uVar1;
  longlong lVar2;
  uint uVar3;
  
  uVar3 = (uint)*(short *)(param_2 + 0x30);
  uVar1 = *(ushort *)(param_2 + 0x32);
  lVar2 = (longlong)*(int *)(param_2 + 0x20) +
          ((longlong)(short)uVar1 >> 3) + param_5 + (longlong)(((int)uVar3 >> 3) * param_6);
  if (((uVar3 & 7) == 0) && (((longlong)(short)uVar1 & 7U) == 0)) {
    copy_small_block_strided(lVar2,param_6,param_3,param_4);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001807a43c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xfa8))(lVar2,param_6,uVar1 & 7,uVar3 & 7);
  return;
}




/* FUN_1807a43d0 @ 0x1807a43d0 */

void FUN_1807a43d0(longlong param_1,undefined1 *param_2,int param_3,longlong param_4,int param_5,
                  code *param_6)

{
  ushort uVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  
  uVar5 = (uint)*(short *)(param_1 + 0x30);
  uVar1 = *(ushort *)(param_1 + 0x32);
  puVar3 = (undefined1 *)
           ((longlong)*(int *)(param_1 + 0x20) +
           ((longlong)(short)uVar1 >> 3) + param_4 + (longlong)(((int)uVar5 >> 3) * param_5));
  if (((uVar5 & 7) == 0) && (((longlong)(short)uVar1 & 7U) == 0)) {
    lVar2 = (longlong)param_5;
    *param_2 = *puVar3;
    param_2[1] = puVar3[1];
    param_2[2] = puVar3[2];
    puVar4 = puVar3 + lVar2;
    param_2[3] = puVar3[3];
    param_2 = param_2 + param_3;
    *param_2 = *puVar4;
    param_2[1] = puVar4[1];
    param_2[2] = puVar4[2];
    puVar3 = puVar4 + lVar2;
    param_2[3] = puVar4[3];
    param_2 = param_2 + param_3;
    *param_2 = *puVar3;
    param_2[1] = puVar3[1];
    param_2[2] = puVar3[2];
    param_2[3] = puVar3[3];
    param_2 = param_2 + param_3;
    puVar3 = puVar3 + lVar2;
    *param_2 = *puVar3;
    param_2[1] = puVar3[1];
    param_2[2] = puVar3[2];
    param_2[3] = puVar3[3];
    return;
  }
  (*param_6)(puVar3,param_5,uVar1 & 7,uVar5 & 7,param_2,param_3);
  return;
}




/* FUN_1807a44f0 @ 0x1807a44f0 */

void FUN_1807a44f0(short *param_1,longlong param_2)

{
  short sVar1;
  
  if ((int)param_1[1] < *(int *)(param_2 + 0xf84) + -0x98) {
    sVar1 = *(short *)(param_2 + 0xf84) + -0x80;
  }
  else {
    if ((int)param_1[1] <= *(int *)(param_2 + 0xf88) + 0x90) goto LAB_1807a4537;
    sVar1 = *(short *)(param_2 + 0xf88) + 0x80;
  }
  param_1[1] = sVar1;
LAB_1807a4537:
  if ((int)*param_1 < *(int *)(param_2 + 0xf8c) + -0x98) {
    *param_1 = *(short *)(param_2 + 0xf8c) + -0x80;
    return;
  }
  if (*(int *)(param_2 + 0xf90) + 0x90 < (int)*param_1) {
    *param_1 = *(short *)(param_2 + 0xf90) + 0x80;
  }
  return;
}




/* FUN_1807a4580 @ 0x1807a4580 */

void FUN_1807a4580(short *param_1,longlong param_2)

{
  short sVar1;
  
  sVar1 = param_1[1];
  if (sVar1 * 2 < *(int *)(param_2 + 0xf84) + -0x98) {
    sVar1 = (short)(*(int *)(param_2 + 0xf84) + -0x80 >> 1);
  }
  param_1[1] = sVar1;
  if (*(int *)(param_2 + 0xf88) + 0x90 < sVar1 * 2) {
    sVar1 = (short)(*(int *)(param_2 + 0xf88) + 0x80 >> 1);
  }
  param_1[1] = sVar1;
  sVar1 = *param_1;
  if (sVar1 * 2 < *(int *)(param_2 + 0xf8c) + -0x98) {
    sVar1 = (short)(*(int *)(param_2 + 0xf8c) + -0x80 >> 1);
  }
  *param_1 = sVar1;
  if (*(int *)(param_2 + 0xf90) + 0x90 < sVar1 * 2) {
    *param_1 = (short)(*(int *)(param_2 + 0xf90) + 0x80 >> 1);
    return;
  }
  *param_1 = sVar1;
  return;
}




/* FUN_1807a4620 @ 0x1807a4620 */

void FUN_1807a4620(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  longlong lVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  ushort uVar6;
  longlong lVar7;
  uint uVar8;
  undefined4 local_res8;
  
  iVar3 = *(int *)(param_1 + 0xdf0);
  uVar5 = *(uint *)(*(longlong *)(param_1 + 0xf00) + 4);
  local_res8._0_2_ = (short)uVar5;
  local_res8._2_2_ = (ushort)(uVar5 >> 0x10);
  uVar2 = local_res8._2_2_;
  sVar4 = (short)local_res8;
  if (*(char *)(*(longlong *)(param_1 + 0xf00) + 10) == '\0') goto LAB_1807a470e;
  if ((int)(short)local_res8._2_2_ < *(int *)(param_1 + 0xf84) + -0x98) {
    uVar2 = *(short *)(param_1 + 0xf84) - 0x80;
LAB_1807a46b6:
    local_res8 = CONCAT22(uVar2,(short)local_res8);
    uVar5 = local_res8;
  }
  else if (*(int *)(param_1 + 0xf88) + 0x90 < (int)(short)local_res8._2_2_) {
    uVar2 = *(short *)(param_1 + 0xf88) + 0x80;
    goto LAB_1807a46b6;
  }
  local_res8 = uVar5;
  if ((int)(short)local_res8 < *(int *)(param_1 + 0xf8c) + -0x98) {
    sVar4 = *(short *)(param_1 + 0xf8c) + -0x80;
    local_res8 = CONCAT22(local_res8._2_2_,sVar4);
    uVar5 = local_res8;
  }
  else {
    sVar4 = (short)local_res8;
    uVar5 = local_res8;
    if (*(int *)(param_1 + 0xf90) + 0x90 < (int)(short)local_res8) {
      sVar4 = *(short *)(param_1 + 0xf90) + 0x80;
      local_res8 = CONCAT22(local_res8._2_2_,sVar4);
      uVar5 = local_res8;
    }
  }
LAB_1807a470e:
  local_res8 = uVar5;
  lVar1 = ((longlong)(short)uVar2 >> 3) +
          (longlong)(((int)sVar4 >> 3) * iVar3) + *(longlong *)(param_1 + 0xe18);
  if ((local_res8 & 0x70007) == 0) {
    copy_pixel_block_strided(lVar1,iVar3,param_2,param_5);
  }
  else {
    (**(code **)(param_1 + 0xfb0))(lVar1,iVar3,uVar2 & 7,(int)sVar4 & 7,param_2,param_5);
  }
  iVar3 = iVar3 >> 1;
  uVar6 = (short)(sVar4 + (sVar4 >> 0xf | 1U)) / 2 & *(ushort *)(param_1 + 0xdd8);
  uVar2 = (short)(uVar2 + ((short)uVar2 >> 0xf | 1U)) / 2 & *(ushort *)(param_1 + 0xdd8);
  local_res8 = CONCAT22(uVar2,uVar6);
  lVar1 = (longlong)(((int)(short)uVar6 >> 3) * iVar3 + ((int)(short)uVar2 >> 3));
  lVar7 = *(longlong *)(param_1 + 0xe20) + lVar1;
  lVar1 = *(longlong *)(param_1 + 0xe28) + lVar1;
  if ((local_res8 & 0x70007) == 0) {
    copy_small_block_strided(lVar7,iVar3,param_3,param_6);
    copy_small_block_strided(lVar1,iVar3,param_4,param_6);
  }
  else {
    uVar5 = (int)(short)uVar6 & 7;
    uVar8 = (int)(short)uVar2 & 7;
    (**(code **)(param_1 + 0xfa8))(lVar7,iVar3,uVar8,uVar5,param_3,param_6);
    (**(code **)(param_1 + 0xfa8))(lVar1,iVar3,uVar8,uVar5,param_4,param_6);
  }
  return;
}




/* FUN_1807a4880 @ 0x1807a4880 */

void FUN_1807a4880(longlong param_1)

{
  if (**(char **)(param_1 + 0xf00) != '\t') {
    FUN_1807a4620(param_1,*(undefined8 *)(param_1 + 0xea8),*(undefined8 *)(param_1 + 0xeb0),
                  *(undefined8 *)(param_1 + 0xeb8),*(undefined4 *)(param_1 + 0xe80),
                  *(undefined4 *)(param_1 + 0xe94));
    return;
  }
  FUN_1807a3d00();
  FUN_1807a3e50(param_1);
  return;
}




/* FUN_1807a48e0 @ 0x1807a48e0 */

void FUN_1807a48e0(int *param_1)

{
  memset((void *)((*(longlong *)(param_1 + 0xe) - (longlong)param_1[4]) + -1),0x7f,
         (longlong)(*param_1 + 5));
  memset((void *)((*(longlong *)(param_1 + 0x10) - (longlong)param_1[9]) + -1),0x7f,
         (longlong)(param_1[5] + 5));
  memset((void *)((*(longlong *)(param_1 + 0x12) - (longlong)param_1[9]) + -1),0x7f,
         (longlong)(param_1[5] + 5));
  return;
}




/* FUN_1807a4950 @ 0x1807a4950 */

void FUN_1807a4950(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  lVar6 = 8;
  puVar2 = (undefined8 *)&DAT_180a2e720;
  puVar3 = (undefined8 *)(param_1 + 0x1dd5);
  do {
    puVar5 = puVar3;
    puVar4 = puVar2;
    uVar1 = puVar4[1];
    *puVar5 = *puVar4;
    puVar5[1] = uVar1;
    uVar1 = puVar4[3];
    puVar5[2] = puVar4[2];
    puVar5[3] = uVar1;
    uVar1 = puVar4[5];
    puVar5[4] = puVar4[4];
    puVar5[5] = uVar1;
    uVar1 = puVar4[7];
    puVar5[6] = puVar4[6];
    puVar5[7] = uVar1;
    uVar1 = puVar4[9];
    puVar5[8] = puVar4[8];
    puVar5[9] = uVar1;
    uVar1 = puVar4[0xb];
    puVar5[10] = puVar4[10];
    puVar5[0xb] = uVar1;
    uVar1 = puVar4[0xd];
    puVar5[0xc] = puVar4[0xc];
    puVar5[0xd] = uVar1;
    uVar1 = puVar4[0xf];
    puVar5[0xe] = puVar4[0xe];
    puVar5[0xf] = uVar1;
    lVar6 = lVar6 + -1;
    puVar2 = puVar4 + 0x10;
    puVar3 = puVar5 + 0x10;
  } while (lVar6 != 0);
  uVar1 = puVar4[0x11];
  puVar5[0x10] = puVar4[0x10];
  puVar5[0x11] = uVar1;
  uVar1 = puVar4[0x13];
  puVar5[0x12] = puVar4[0x12];
  puVar5[0x13] = uVar1;
  return;
}




/* FUN_1807a49d0 @ 0x1807a49d0 */

void FUN_1807a49d0(int param_1,int param_2,int param_3,undefined8 param_4,void *param_5,
                  void *param_6,undefined4 param_7,int param_8,undefined8 param_9,void *param_10,
                  void *param_11,undefined4 param_12,int param_13)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int local_res10 [2];
  uint local_res18;
  undefined8 local_res20;
  undefined4 uVar12;
  int *piVar11;
  uint local_68;
  uint local_60;
  
  uVar9 = param_1 >> 1;
  local_res20 = param_4;
  if (param_1 == 0x10) {
    iVar4 = (*DAT_180e59898)();
    uVar10 = iVar4 + 0x80U >> 8;
    iVar4 = (*DAT_180e59898)(param_4,param_7,&DAT_180a2eb40,0,local_res10);
    local_res18 = iVar4 + 0x80U >> 8;
    (*DAT_180e59898)(param_4,param_7,param_9,param_12,local_res10);
    local_68 = local_res10[0] + 0x80U >> 8;
    FUN_180796f70(param_5,param_8,param_10,param_13,local_res10);
    local_60 = local_res10[0] + 0x20U >> 6;
    piVar11 = local_res10;
    FUN_180796f70(param_6,param_8,param_11,param_13,piVar11);
    uVar12 = (undefined4)((ulonglong)piVar11 >> 0x20);
    uVar7 = local_res10[0] + 0x20U >> 6;
  }
  else {
    iVar4 = FUN_180796f70(param_9,param_12,&DAT_180a2eb40,0,local_res10);
    uVar10 = iVar4 + 0x20U >> 6;
    iVar4 = FUN_180796f70(param_4,param_7,&DAT_180a2eb40,0,local_res10);
    local_res18 = iVar4 + 0x20U >> 6;
    FUN_180796f70(param_4,param_7,param_9,param_12,local_res10);
    local_68 = local_res10[0] + 0x20U >> 6;
    FUN_180796b10(param_5,param_8,param_10,param_13,local_res10);
    local_60 = local_res10[0] + 8U >> 4;
    piVar11 = local_res10;
    FUN_180796b10(param_6,param_8,param_11,param_13,piVar11);
    uVar12 = (undefined4)((ulonglong)piVar11 >> 0x20);
    uVar7 = local_res10[0] + 8U >> 4;
  }
  uVar5 = 0;
  bVar1 = uVar10 <= local_res18 * 5;
  uVar8 = param_2 - param_3 >> 4;
  while (uVar10 = uVar10 >> 1, uVar10 != 0) {
    uVar8 = uVar8 + 1;
  }
  iVar4 = param_3 >> 2;
  iVar3 = param_3;
  while (iVar4 != 0) {
    uVar8 = uVar8 + 1;
    iVar4 = iVar3 >> 4;
    iVar3 = iVar3 >> 2;
  }
  uVar10 = uVar8 * uVar8;
  if ((((local_68 < uVar10) && (local_60 * 4 < uVar10)) && (uVar7 * 4 < uVar10)) && (bVar1)) {
    iVar4 = 1;
    uVar9 = local_68;
    while (uVar9 = uVar9 >> 1, uVar9 != 0) {
      iVar4 = iVar4 + 1;
    }
    iVar4 = iVar4 >> 1;
    if (-1 < iVar4) {
      bVar2 = (byte)iVar4 & 0x1f;
      uVar9 = 1 << bVar2 | 1U >> 0x20 - bVar2;
      uVar5 = 0;
      do {
        uVar5 = uVar5 | uVar9;
        if (local_68 < uVar5 * uVar5) {
          uVar5 = uVar5 - uVar9;
        }
        uVar9 = uVar9 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f;
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
    }
    iVar4 = (int)(((uVar5 + ((uVar5 + 1) * uVar5 + 1 <= local_68)) * 0x10) / uVar8) >>
            ((byte)(param_2 - param_3 >> 5) & 0x1f);
    if (iVar4 != 0) {
      if (param_1 == 0x10) {
        resample_scanline_16();
        resample_scanline_8(param_5,param_8,param_10,param_13,iVar4);
        resample_scanline_8(param_6,param_8,param_11,param_13,iVar4);
      }
      else {
        resample_scanline_8(local_res20,param_7,param_9,param_12,CONCAT44(uVar12,iVar4));
        FUN_1807a5010(param_5,param_8,param_10,param_13,iVar4);
        FUN_1807a5010(param_6,param_8,param_11,param_13,iVar4);
      }
    }
  }
  else if (param_1 == 0x10) {
    copy_pixel_block_strided();
    copy_small_block_strided(param_5,param_8,param_10,param_13);
    copy_small_block_strided(param_6,param_8,param_11,param_13);
  }
  else {
    copy_small_block_strided(local_res20,param_7,param_9,param_12);
    if (0 < (int)uVar9) {
      uVar6 = (ulonglong)uVar9;
      do {
        memcpy(param_10,param_5,(longlong)(int)uVar9);
        param_5 = (void *)((longlong)param_5 + (longlong)param_8);
        param_10 = (void *)((longlong)param_10 + (longlong)param_13);
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    if (0 < (int)uVar9) {
      uVar6 = (ulonglong)uVar9;
      do {
        memcpy(param_11,param_6,(longlong)(int)uVar9);
        param_6 = (void *)((longlong)param_6 + (longlong)param_8);
        param_11 = (void *)((longlong)param_11 + (longlong)param_13);
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  return;
}




/* FUN_1807a4ee0 @ 0x1807a4ee0 */

int FUN_1807a4ee0(byte *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  uint *puVar6;
  uint uVar7;
  
  if (param_1[9] != 0) {
    param_2[3] = 1;
    param_2[2] = 1;
    param_2[1] = 1;
    *param_2 = 1;
    return param_2[3] + param_2[2] + param_2[1] + *param_2;
  }
  if (*param_1 != 9) {
    if (((*param_1 < 5) ||
        (uVar7 = (int)*(short *)(param_1 + 4) >> 0x1f,
        2 < (int)(((int)*(short *)(param_1 + 4) ^ uVar7) - uVar7))) ||
       (uVar7 = (int)*(short *)(param_1 + 6) >> 0x1f,
       2 < (int)(((int)*(short *)(param_1 + 6) ^ uVar7) - uVar7))) {
      uVar7 = 0;
    }
    else {
      uVar7 = 1;
    }
    param_2[3] = uVar7;
    param_2[2] = uVar7;
    param_2[1] = uVar7;
    *param_2 = uVar7;
    return uVar7 * 4;
  }
  lVar4 = (longlong)&DAT_180cea010 - (longlong)param_2;
  lVar5 = 4;
  puVar6 = param_2;
  do {
    uVar7 = 1;
    *puVar6 = 1;
    iVar3 = 0;
    puVar1 = param_2;
    do {
      if (*puVar1 == 0) break;
      if ((*(short *)(param_1 + (longlong)*(int *)(lVar4 + (longlong)puVar1) * 4 + 0xc) < 3) &&
         (*(short *)(param_1 + (longlong)*(int *)(lVar4 + (longlong)puVar1) * 4 + 0xe) < 3)) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      uVar7 = uVar7 & uVar2;
      iVar3 = iVar3 + 1;
      puVar1 = puVar1 + 1;
      *puVar6 = uVar7;
    } while (iVar3 < 4);
    puVar6 = puVar6 + 1;
    lVar4 = lVar4 + 0x10;
    lVar5 = lVar5 + -1;
    if (lVar5 == 0) {
      return param_2[3] + param_2[2] + param_2[1] + *param_2;
    }
  } while( true );
}




/* FUN_1807a5010 @ 0x1807a5010 */

void FUN_1807a5010(byte *param_1,int param_2,byte *param_3,int param_4,int param_5)

{
  byte *pbVar1;
  longlong lVar2;
  int iVar3;
  
  iVar3 = 0x10 - param_5;
  lVar2 = 4;
  do {
    *param_3 = (byte)((int)((uint)*param_3 * iVar3 + 8 + (uint)*param_1 * param_5) >> 4);
    param_3[1] = (byte)((int)((uint)param_1[1] * param_5 + (uint)param_3[1] * iVar3 + 8) >> 4);
    param_3[2] = (byte)((int)((uint)param_1[2] * param_5 + (uint)param_3[2] * iVar3 + 8) >> 4);
    pbVar1 = param_1 + 3;
    param_1 = param_1 + param_2;
    param_3[3] = (byte)((int)((uint)*pbVar1 * param_5 + 8 + (uint)param_3[3] * iVar3) >> 4);
    param_3 = param_3 + param_4;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  return;
}




/* FUN_1807a50d0 @ 0x1807a50d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1807a50d0(longlong param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  longlong lVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  ulonglong uVar14;
  undefined4 *puVar15;
  ulonglong uVar16;
  undefined1 auStack_118 [32];
  longlong local_f8;
  longlong local_f0;
  int local_e8;
  int local_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  int local_c0;
  int local_b8;
  undefined4 local_a8;
  undefined4 local_a4;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  int local_70;
  int local_6c;
  longlong local_68;
  uint local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  int local_40 [4];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  lVar6 = *(longlong *)(param_1 + 0x778);
  local_60 = *(uint *)(param_1 + 0xba4);
  uVar14 = (ulonglong)(int)local_60;
  local_58 = *(longlong *)(param_1 + 0xbf8);
  local_a0 = *(longlong *)(lVar6 + 0x38);
  local_98 = *(longlong *)(lVar6 + 0x40);
  local_90 = *(longlong *)(lVar6 + 0x48);
  local_88 = *(longlong *)(param_1 + 0xaa8);
  local_68 = *(longlong *)(param_1 + 0xab0);
  local_78 = *(longlong *)(param_1 + 0xab8);
  local_a8 = *(undefined4 *)(param_1 + 0xbd0);
  uVar7 = *(undefined4 *)(param_1 + 0x2e38);
  local_6c = 0;
  uVar16 = uVar14;
  local_a4 = uVar7;
  local_80 = lVar6;
  local_48 = param_1;
  if (0 < *(int *)(param_1 + 0xbb4)) {
    do {
      local_70 = 0;
      if (0 < *(int *)(param_1 + 3000)) {
        do {
          lVar5 = local_58;
          lVar10 = local_68;
          lVar4 = local_78;
          if (uVar14 == 1) {
            iVar3 = FUN_1807a4ee0(local_58,local_40);
            lVar6 = local_80;
          }
          else {
            iVar3 = 0;
            if ((int)uVar16 == 0) {
              iVar3 = 4;
            }
          }
          if (iVar3 == 0) {
            copy_pixel_block_strided(local_a0,*(undefined4 *)(lVar6 + 0x10),local_88,
                          *(undefined4 *)(param_1 + 0xa80));
            lVar6 = local_80;
            copy_small_block_strided(local_98,*(undefined4 *)(local_80 + 0x24),lVar10,
                          *(undefined4 *)(param_1 + 0xa94));
            copy_small_block_strided(local_90,*(undefined4 *)(lVar6 + 0x24),lVar4,
                          *(undefined4 *)(param_1 + 0xa94));
            uVar7 = local_a4;
          }
          else if (iVar3 < 4) {
            iVar3 = 0;
            piVar12 = local_40;
            do {
              iVar8 = 0;
              local_50 = 2;
              do {
                if (*piVar12 == 0) {
                  lVar5 = (longlong)((*(int *)(lVar6 + 0x24) * iVar3 + iVar8) * 4);
                  puVar9 = (undefined4 *)(lVar5 + local_90);
                  puVar15 = (undefined4 *)(lVar5 + local_98);
                  lVar5 = (longlong)((iVar3 * *(int *)(param_1 + 0xa94) + iVar8) * 4);
                  puVar11 = (undefined4 *)(lVar10 + lVar5);
                  puVar13 = (undefined4 *)(lVar4 + lVar5);
                  copy_small_block_strided((*(int *)(lVar6 + 0x10) * iVar3 + iVar8) * 8 + local_a0,
                                *(int *)(lVar6 + 0x10),
                                (*(int *)(param_1 + 0xa80) * iVar3 + iVar8) * 8 + local_88);
                  *puVar11 = *puVar15;
                  *puVar13 = *puVar9;
                  puVar11 = (undefined4 *)((longlong)puVar11 + (longlong)*(int *)(param_1 + 0xa94));
                  puVar13 = (undefined4 *)((longlong)puVar13 + (longlong)*(int *)(param_1 + 0xa94));
                  puVar15 = (undefined4 *)((longlong)puVar15 + (longlong)*(int *)(local_80 + 0x24));
                  puVar9 = (undefined4 *)((longlong)puVar9 + (longlong)*(int *)(local_80 + 0x24));
                  *puVar11 = *puVar15;
                  *puVar13 = *puVar9;
                  puVar11 = (undefined4 *)((longlong)puVar11 + (longlong)*(int *)(param_1 + 0xa94));
                  puVar13 = (undefined4 *)((longlong)puVar13 + (longlong)*(int *)(param_1 + 0xa94));
                  puVar15 = (undefined4 *)((longlong)puVar15 + (longlong)*(int *)(local_80 + 0x24));
                  puVar9 = (undefined4 *)((longlong)puVar9 + (longlong)*(int *)(local_80 + 0x24));
                  *puVar11 = *puVar15;
                  *puVar13 = *puVar9;
                  iVar1 = *(int *)(local_80 + 0x24);
                  iVar2 = *(int *)(param_1 + 0xa94);
                  *(undefined4 *)((longlong)iVar2 + (longlong)puVar11) =
                       *(undefined4 *)((longlong)iVar1 + (longlong)puVar15);
                  *(undefined4 *)((longlong)puVar13 + (longlong)iVar2) =
                       *(undefined4 *)((longlong)puVar9 + (longlong)iVar1);
                }
                else {
                  local_e0 = *(int *)(lVar6 + 0x24);
                  local_b8 = *(int *)(param_1 + 0xa94);
                  local_c0 = *(int *)(param_1 + 0xa80);
                  local_e8 = *(int *)(lVar6 + 0x10);
                  local_d0 = (longlong)((local_b8 * iVar3 + iVar8) * 4);
                  local_c8 = local_78 + local_d0;
                  local_d0 = lVar10 + local_d0;
                  local_f8 = (longlong)((local_e0 * iVar3 + iVar8) * 4);
                  local_f0 = local_90 + local_f8;
                  local_f8 = local_f8 + local_98;
                  local_d8 = (local_c0 * iVar3 + iVar8) * 8 + local_88;
                  FUN_1807a49d0(8,local_a8,local_a4,(local_e8 * iVar3 + iVar8) * 8 + local_a0);
                  param_1 = local_48;
                }
                iVar8 = iVar8 + 1;
                piVar12 = piVar12 + 1;
                local_50 = local_50 + -1;
                lVar6 = local_80;
                lVar10 = local_68;
                lVar4 = local_78;
              } while (local_50 != 0);
              iVar3 = iVar3 + 1;
            } while (iVar3 < 2);
            uVar16 = (ulonglong)local_60;
            local_50 = 0;
            lVar5 = local_58;
            uVar7 = local_a4;
          }
          else {
            local_b8 = *(int *)(param_1 + 0xa94);
            local_c0 = *(int *)(param_1 + 0xa80);
            local_e0 = *(int *)(lVar6 + 0x24);
            local_e8 = *(int *)(lVar6 + 0x10);
            local_f8 = local_98;
            local_f0 = local_90;
            local_d8 = local_88;
            local_d0 = lVar10;
            local_c8 = lVar4;
            FUN_1807a49d0(0x10,local_a8,uVar7,local_a0);
          }
          local_68 = lVar10 + 8;
          local_70 = local_70 + 1;
          local_a0 = local_a0 + 0x10;
          local_98 = local_98 + 8;
          local_90 = local_90 + 8;
          local_88 = local_88 + 0x10;
          local_78 = lVar4 + 8;
          local_58 = lVar5 + 0x4c;
          uVar14 = (ulonglong)(int)uVar16;
          lVar6 = local_80;
        } while (local_70 < *(int *)(param_1 + 3000));
      }
      iVar3 = *(int *)(param_1 + 3000);
      local_58 = local_58 + 0x4c;
      local_6c = local_6c + 1;
      local_a0 = local_a0 + (*(int *)(lVar6 + 0x10) - iVar3) * 0x10;
      lVar4 = (longlong)((*(int *)(lVar6 + 0x24) - iVar3) * 8);
      local_98 = local_98 + lVar4;
      local_90 = local_90 + lVar4;
      local_88 = local_88 + (*(int *)(param_1 + 0xa80) - iVar3) * 0x10;
      lVar4 = (longlong)((*(int *)(param_1 + 0xa94) - iVar3) * 8);
      local_68 = local_68 + lVar4;
      local_78 = local_78 + lVar4;
      uVar14 = (ulonglong)(int)uVar16;
    } while (local_6c < *(int *)(param_1 + 0xbb4));
  }
  return;
}




/* FUN_1807a5670 @ 0x1807a5670 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1807a5670(longlong *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  byte bVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_68 [32];
  byte local_48 [16];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  pbVar10 = (byte *)param_1[1];
  iVar11 = (int)param_1[3];
  uVar3 = *param_1 - (longlong)pbVar10;
  iVar6 = 0x30 - iVar11;
  uVar8 = param_1[2];
  iVar12 = (iVar6 - (int)(uVar3 * 8)) + 8;
  if ((code *)param_1[4] != (code *)0x0) {
    uVar2 = (undefined4)uVar3;
    if (9 < uVar3) {
      uVar2 = 9;
    }
    (*(code *)param_1[4])(param_1[5],pbVar10,local_48,uVar2);
    pbVar10 = local_48;
  }
  iVar7 = 0;
  if (((iVar12 < 0) || (iVar11 = iVar11 + 0x40000000, iVar7 = iVar12, uVar3 * 8 != 0)) &&
     (iVar7 <= iVar6)) {
    lVar5 = param_1[1];
    uVar9 = iVar6 - iVar7;
    do {
      bVar1 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      lVar5 = lVar5 + 1;
      bVar4 = (byte)iVar6;
      iVar6 = iVar6 + -8;
      uVar8 = uVar8 | (ulonglong)bVar1 << (bVar4 & 0x3f);
      param_1[1] = lVar5;
    } while (iVar7 <= iVar6);
    *(uint *)(param_1 + 3) = iVar11 + ((uVar9 >> 3) + 1) * 8;
  }
  else {
    *(int *)(param_1 + 3) = iVar11;
  }
  param_1[2] = uVar8;
  return;
}




/* FUN_1807a5780 @ 0x1807a5780 */

undefined4
FUN_1807a5780(longlong *param_1,longlong param_2,uint param_3,longlong param_4,longlong param_5)

{
  param_1[1] = param_2;
  *param_1 = (ulonglong)param_3 + param_2;
  param_1[5] = param_5;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0xfffffff8;
  *(undefined4 *)((longlong)param_1 + 0x1c) = 0xff;
  param_1[4] = param_4;
  if ((param_3 != 0) && (param_2 == 0)) {
    return 1;
  }
  FUN_1807a5670();
  return 0;
}




/* FUN_1807a57e0 @ 0x1807a57e0 */

int FUN_1807a57e0(int param_1,int param_2)

{
  int iVar1;
  
  param_1 = param_1 + param_2;
  if (param_1 < 0x80) {
    if (param_1 < 0) {
      param_1 = 0;
    }
  }
  else {
    param_1 = 0x7f;
  }
  iVar1 = (&DAT_180a2ed50)[param_1] * 0x18ccd >> 0x10;
  if (iVar1 < 8) {
    iVar1 = 8;
  }
  return iVar1;
}




/* FUN_1807a5820 @ 0x1807a5820 */

undefined4 FUN_1807a5820(int param_1,int param_2)

{
  param_1 = param_1 + param_2;
  if (0x7f < param_1) {
    return DAT_180a2ef4c;
  }
  if (param_1 < 0) {
    param_1 = 0;
  }
  return (&DAT_180a2ed50)[param_1];
}




/* FUN_1807a5850 @ 0x1807a5850 */

undefined4 FUN_1807a5850(int param_1)

{
  if (0x7f < param_1) {
    return DAT_180a2ef4c;
  }
  if (param_1 < 0) {
    param_1 = 0;
  }
  return (&DAT_180a2ed50)[param_1];
}




/* FUN_1807a5880 @ 0x1807a5880 */

int FUN_1807a5880(int param_1,int param_2)

{
  param_1 = param_1 + param_2;
  if (0x7f < param_1) {
    return DAT_180a2ed4c * 2;
  }
  if (param_1 < 0) {
    param_1 = 0;
  }
  return (&DAT_180a2eb50)[param_1] * 2;
}




/* FUN_1807a58c0 @ 0x1807a58c0 */

undefined4 FUN_1807a58c0(int param_1,int param_2)

{
  param_1 = param_1 + param_2;
  if (0x7f < param_1) {
    return DAT_180a2ed4c;
  }
  if (param_1 < 0) {
    param_1 = 0;
  }
  return (&DAT_180a2eb50)[param_1];
}




/* FUN_1807a58f0 @ 0x1807a58f0 */

int FUN_1807a58f0(int param_1,int param_2)

{
  int iVar1;
  
  param_1 = param_1 + param_2;
  if (param_1 < 0x80) {
    if (param_1 < 0) {
      param_1 = 0;
    }
  }
  else {
    param_1 = 0x7f;
  }
  iVar1 = (&DAT_180a2eb50)[param_1];
  if (0x84 < (int)(&DAT_180a2eb50)[param_1]) {
    iVar1 = 0x84;
  }
  return iVar1;
}




/* FUN_1807a5920 @ 0x1807a5920 */

void FUN_1807a5920(longlong param_1,longlong param_2,char *param_3,char *param_4,longlong param_5,
                  undefined8 param_6,longlong param_7,int param_8,int param_9,int param_10,
                  int param_11)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  byte *pbVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  undefined4 local_res8;
  int local_res10;
  int local_68;
  
  local_res10 = 0x10;
  local_68 = 3;
  uVar12 = 0;
  iVar6 = FUN_1807a25c0(param_1,0x6e);
  if (iVar6 != 0) {
    local_res10 = 4;
    local_68 = 2;
    iVar6 = FUN_1807a25c0(param_1,0x6f);
    if (iVar6 != 0) {
      local_68 = FUN_1807a25c0(param_1,0x96);
      local_res10 = 2;
    }
  }
  lVar8 = (longlong)local_68 * 0x10;
  do {
    bVar1 = (&DAT_180a2f060)[(int)uVar12 + lVar8];
    if ((bVar1 & 3) == 0) {
      if (*param_3 == '\t') {
        local_res8 = *(int *)(param_3 + (longlong)(int)(uint)bVar1 * 4 + 0x18);
      }
      else {
        local_res8 = *(int *)(param_3 + 4);
      }
    }
    else {
      local_res8 = *(int *)(param_2 + 8 + (longlong)(int)(uint)bVar1 * 4);
    }
    if ((bVar1 & 0xfc) == 0) {
      if (*param_4 == '\t') {
        iVar6 = *(int *)(param_4 + (longlong)(int)(uint)bVar1 * 4 + 0x3c);
      }
      else {
        iVar6 = *(int *)(param_4 + 4);
      }
    }
    else {
      iVar6 = *(int *)(param_2 + -4 + (ulonglong)bVar1 * 4);
    }
    lVar3 = ((longlong)(int)(((uint)(iVar6 == 0) * 2 | (uint)(local_res8 == 0)) * 2) |
            (ulonglong)(local_res8 == iVar6)) * 3;
    uVar13 = ((*(int *)(param_1 + 0x1c) + -1) * (uint)(byte)(&DAT_180a2ef90)[lVar3] >> 8) + 1;
    if (*(int *)(param_1 + 0x18) < 0) {
      FUN_1807a5670(param_1);
    }
    uVar10 = *(ulonglong *)(param_1 + 0x10);
    uVar9 = (ulonglong)uVar13 << 0x38;
    bVar15 = uVar10 < uVar9;
    if (!bVar15) {
      uVar13 = *(int *)(param_1 + 0x1c) - uVar13;
      uVar10 = uVar10 - uVar9;
    }
    bVar1 = (&DAT_180a2e5c0)[uVar13];
    iVar11 = *(int *)(param_1 + 0x18) - (uint)bVar1;
    iVar14 = uVar13 << (bVar1 & 0x1f);
    *(ulonglong *)(param_1 + 0x10) = uVar10 << (bVar1 & 0x3f);
    *(int *)(param_1 + 0x18) = iVar11;
    *(int *)(param_1 + 0x1c) = iVar14;
    if (bVar15) {
LAB_1807a5c0f:
      sVar4 = (short)local_res8;
    }
    else {
      uVar13 = ((uint)(byte)(&DAT_180a2ef91)[lVar3] * (iVar14 + -1) >> 8) + 1;
      if (iVar11 < 0) {
        FUN_1807a5670(param_1);
      }
      uVar10 = *(ulonglong *)(param_1 + 0x10);
      uVar9 = (ulonglong)uVar13 << 0x38;
      bVar15 = uVar10 < uVar9;
      if (!bVar15) {
        uVar13 = *(int *)(param_1 + 0x1c) - uVar13;
        uVar10 = uVar10 - uVar9;
      }
      bVar2 = (&DAT_180a2e5c0)[uVar13];
      iVar14 = *(int *)(param_1 + 0x18) - (uint)bVar2;
      iVar11 = uVar13 << (bVar2 & 0x1f);
      *(ulonglong *)(param_1 + 0x10) = uVar10 << (bVar2 & 0x3f);
      *(int *)(param_1 + 0x18) = iVar14;
      *(int *)(param_1 + 0x1c) = iVar11;
      local_res8 = iVar6;
      if (bVar15) goto LAB_1807a5c0f;
      iVar6 = 0 << (bVar1 & 0x1f);
      local_res8 = 0;
      uVar13 = ((uint)(byte)(&DAT_180a2ef92)[lVar3] * (iVar11 + -1) >> 8) + 1;
      if (iVar14 < 0) {
        FUN_1807a5670(param_1);
      }
      uVar10 = *(ulonglong *)(param_1 + 0x10);
      uVar9 = (ulonglong)uVar13;
      if (uVar9 << 0x38 <= uVar10) {
        iVar6 = 1;
        uVar13 = *(int *)(param_1 + 0x1c) - uVar13;
        uVar10 = uVar10 - (uVar9 << 0x38);
      }
      bVar1 = (&DAT_180a2e5c0)[uVar13];
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - (uint)bVar1;
      *(ulonglong *)(param_1 + 0x10) = uVar10 << (bVar1 & 0x3f);
      *(uint *)(param_1 + 0x1c) = uVar13 << (bVar1 & 0x1f);
      if (iVar6 == 0) goto LAB_1807a5c0f;
      sVar4 = FUN_1807a6920(param_1,param_7);
      sVar4 = sVar4 * 2 + (short)param_6;
      sVar5 = FUN_1807a6920(param_1,param_7 + 0x13);
      local_res8 = CONCAT22(sVar5 * 2 + param_6._2_2_,sVar4);
    }
    iVar6 = (int)(short)((uint)local_res8 >> 0x10);
    *(byte *)(param_5 + 10) =
         *(byte *)(param_5 + 10) |
         (((sVar4 < param_10 || param_11 < sVar4) || iVar6 < param_8) || param_9 < iVar6);
    uVar13 = (uint)(byte)(&DAT_180a2efa8)[local_68];
    pbVar7 = &DAT_180a2ef50 +
             (int)((uVar12 & 0xff) * (uint)(byte)(&DAT_180a2efa8)[local_68]) + lVar8;
    do {
      bVar1 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      *(int *)(param_2 + 0xc + (ulonglong)bVar1 * 4) = local_res8;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
    uVar12 = uVar12 + 1;
    if (local_res10 <= (int)uVar12) {
      *(char *)(param_5 + 8) = (char)local_68;
      return;
    }
  } while( true );
}




/* FUN_1807a5ce0 @ 0x1807a5ce0 */

void FUN_1807a5ce0(longlong param_1)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  bool bVar9;
  
  lVar1 = param_1 + 0x42c0;
  iVar3 = FUN_1807a25c0(lVar1,0x80);
  *(int *)(param_1 + 0x1e80) = iVar3;
  *(undefined1 *)(param_1 + 0x4417) = 0;
  if (iVar3 != 0) {
    uVar6 = 0;
    iVar3 = 7;
    do {
      uVar7 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
      if (*(int *)(param_1 + 0x42d8) < 0) {
        FUN_1807a5670(lVar1);
      }
      uVar5 = *(ulonglong *)(param_1 + 0x42d0);
      uVar4 = (ulonglong)uVar7 << 0x38;
      bVar9 = uVar4 <= uVar5;
      if (bVar9) {
        uVar7 = *(int *)(param_1 + 0x42dc) - uVar7;
        uVar5 = uVar5 - uVar4;
      }
      bVar2 = (&DAT_180a2e5c0)[uVar7];
      *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar2;
      uVar6 = uVar6 | (uint)bVar9 << ((byte)iVar3 & 0x1f);
      *(ulonglong *)(param_1 + 0x42d0) = uVar5 << (bVar2 & 0x3f);
      iVar3 = iVar3 + -1;
      *(uint *)(param_1 + 0x42dc) = uVar7 << (bVar2 & 0x1f);
    } while (-1 < iVar3);
    *(char *)(param_1 + 0x4417) = (char)uVar6;
  }
  if (*(int *)(param_1 + 0x1e64) != 0) {
    uVar6 = 0;
    iVar3 = 7;
    do {
      uVar7 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
      if (*(int *)(param_1 + 0x42d8) < 0) {
        FUN_1807a5670(lVar1);
      }
      uVar5 = *(ulonglong *)(param_1 + 0x42d0);
      uVar4 = (ulonglong)uVar7 << 0x38;
      bVar9 = uVar4 <= uVar5;
      if (bVar9) {
        uVar7 = *(int *)(param_1 + 0x42dc) - uVar7;
        uVar5 = uVar5 - uVar4;
      }
      bVar2 = (&DAT_180a2e5c0)[uVar7];
      *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar2;
      uVar6 = uVar6 | (uint)bVar9 << ((byte)iVar3 & 0x1f);
      *(ulonglong *)(param_1 + 0x42d0) = uVar5 << (bVar2 & 0x3f);
      iVar3 = iVar3 + -1;
      *(uint *)(param_1 + 0x42dc) = uVar7 << (bVar2 & 0x1f);
    } while (-1 < iVar3);
    *(char *)(param_1 + 0x4414) = (char)uVar6;
    uVar6 = 0;
    iVar3 = 7;
    do {
      uVar7 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
      if (*(int *)(param_1 + 0x42d8) < 0) {
        FUN_1807a5670(lVar1);
      }
      uVar5 = *(ulonglong *)(param_1 + 0x42d0);
      uVar4 = (ulonglong)uVar7 << 0x38;
      bVar9 = uVar4 <= uVar5;
      if (bVar9) {
        uVar7 = *(int *)(param_1 + 0x42dc) - uVar7;
        uVar5 = uVar5 - uVar4;
      }
      bVar2 = (&DAT_180a2e5c0)[uVar7];
      *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar2;
      uVar6 = uVar6 | (uint)bVar9 << ((byte)iVar3 & 0x1f);
      *(ulonglong *)(param_1 + 0x42d0) = uVar5 << (bVar2 & 0x3f);
      iVar3 = iVar3 + -1;
      *(uint *)(param_1 + 0x42dc) = uVar7 << (bVar2 & 0x1f);
    } while (-1 < iVar3);
    *(char *)(param_1 + 0x4415) = (char)uVar6;
    uVar6 = 0;
    iVar3 = 7;
    do {
      uVar7 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
      if (*(int *)(param_1 + 0x42d8) < 0) {
        FUN_1807a5670(lVar1);
      }
      uVar5 = *(ulonglong *)(param_1 + 0x42d0);
      uVar4 = (ulonglong)uVar7 << 0x38;
      bVar9 = uVar4 <= uVar5;
      if (bVar9) {
        uVar7 = *(int *)(param_1 + 0x42dc) - uVar7;
        uVar5 = uVar5 - uVar4;
      }
      bVar2 = (&DAT_180a2e5c0)[uVar7];
      *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar2;
      uVar6 = uVar6 | (uint)bVar9 << ((byte)iVar3 & 0x1f);
      *(ulonglong *)(param_1 + 0x42d0) = uVar5 << (bVar2 & 0x3f);
      iVar3 = iVar3 + -1;
      *(uint *)(param_1 + 0x42dc) = uVar7 << (bVar2 & 0x1f);
    } while (-1 < iVar3);
    *(char *)(param_1 + 0x4416) = (char)uVar6;
    iVar3 = FUN_1807a25c0(lVar1,0x80);
    if (iVar3 != 0) {
      lVar8 = 0;
      do {
        uVar6 = 0;
        iVar3 = 7;
        do {
          uVar7 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
          if (*(int *)(param_1 + 0x42d8) < 0) {
            FUN_1807a5670(lVar1);
          }
          uVar5 = *(ulonglong *)(param_1 + 0x42d0);
          uVar4 = (ulonglong)uVar7 << 0x38;
          bVar9 = uVar4 <= uVar5;
          if (bVar9) {
            uVar7 = *(int *)(param_1 + 0x42dc) - uVar7;
            uVar5 = uVar5 - uVar4;
          }
          bVar2 = (&DAT_180a2e5c0)[uVar7];
          *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar2;
          uVar6 = uVar6 | (uint)bVar9 << ((byte)iVar3 & 0x1f);
          *(ulonglong *)(param_1 + 0x42d0) = uVar5 << (bVar2 & 0x3f);
          iVar3 = iVar3 + -1;
          *(uint *)(param_1 + 0x42dc) = uVar7 << (bVar2 & 0x1f);
        } while (-1 < iVar3);
        *(char *)(lVar8 + 0x308b + param_1) = (char)uVar6;
        lVar8 = lVar8 + 1;
      } while (lVar8 < 4);
    }
    iVar3 = FUN_1807a25c0(lVar1,0x80);
    if (iVar3 != 0) {
      lVar8 = 0;
      do {
        uVar6 = 0;
        iVar3 = 7;
        do {
          uVar7 = ((*(int *)(param_1 + 0x42dc) - 1U & 0x1ffffff) >> 1) + 1;
          if (*(int *)(param_1 + 0x42d8) < 0) {
            FUN_1807a5670(lVar1);
          }
          uVar5 = *(ulonglong *)(param_1 + 0x42d0);
          uVar4 = (ulonglong)uVar7 << 0x38;
          bVar9 = uVar4 <= uVar5;
          if (bVar9) {
            uVar7 = *(int *)(param_1 + 0x42dc) - uVar7;
            uVar5 = uVar5 - uVar4;
          }
          bVar2 = (&DAT_180a2e5c0)[uVar7];
          *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar2;
          uVar6 = uVar6 | (uint)bVar9 << ((byte)iVar3 & 0x1f);
          *(ulonglong *)(param_1 + 0x42d0) = uVar5 << (bVar2 & 0x3f);
          iVar3 = iVar3 + -1;
          *(uint *)(param_1 + 0x42dc) = uVar7 << (bVar2 & 0x1f);
        } while (-1 < iVar3);
        *(char *)(lVar8 + 0x308f + param_1) = (char)uVar6;
        lVar8 = lVar8 + 1;
      } while (lVar8 < 3);
    }
    FUN_1807a6b40(lVar1,param_1 + 0x34b5);
  }
  return;
}




/* FUN_1807a6090 @ 0x1807a6090 */

int FUN_1807a6090(longlong param_1,longlong param_2)

{
  byte bVar1;
  char cVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  bool bVar6;
  
  cVar2 = '\0';
  do {
    uVar5 = ((uint)*(byte *)(((longlong)cVar2 >> 1) + param_2) * (*(int *)(param_1 + 0x1c) + -1) >>
            8) + 1;
    if (*(int *)(param_1 + 0x18) < 0) {
      FUN_1807a5670(param_1);
    }
    uVar4 = *(ulonglong *)(param_1 + 0x10);
    uVar3 = (ulonglong)uVar5 << 0x38;
    bVar6 = uVar3 <= uVar4;
    if (bVar6) {
      uVar5 = *(int *)(param_1 + 0x1c) - uVar5;
      uVar4 = uVar4 - uVar3;
    }
    bVar1 = (&DAT_180a2e5c0)[uVar5];
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - (uint)bVar1;
    *(ulonglong *)(param_1 + 0x10) = uVar4 << (bVar1 & 0x3f);
    *(uint *)(param_1 + 0x1c) = uVar5 << (bVar1 & 0x1f);
    cVar2 = (&UNK_180a2d2e8)[(longlong)(int)(uint)bVar6 + (longlong)cVar2];
  } while ('\0' < cVar2);
  return -(int)cVar2;
}




/* FUN_1807a6160 @ 0x1807a6160 */

void FUN_1807a6160(longlong param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  iVar1 = *(int *)(param_1 + 0x1e7c);
  param_1 = param_1 + 0x42c0;
  param_2[2] = '\0';
  cVar2 = FUN_1807a62e0(param_1,&DAT_180a2d468);
  *param_2 = cVar2;
  if (cVar2 == '\x04') {
    uVar6 = 0;
    piVar5 = (int *)(param_2 + 8);
    param_2[3] = '\x01';
    do {
      if ((uVar6 & 0xfffffffc) == 0) {
        cVar2 = param_2[(longlong)iVar1 * -0x4c];
        if (cVar2 == '\0') {
LAB_1807a6202:
          iVar3 = 0;
        }
        else if (cVar2 == '\x01') {
          iVar3 = 2;
        }
        else if (cVar2 == '\x02') {
          iVar3 = 3;
        }
        else if (cVar2 == '\x03') {
          iVar3 = 1;
        }
        else {
          if (cVar2 != '\x04') goto LAB_1807a6202;
          iVar3 = *(int *)((char *)((0x34 - (longlong)param_2) + (longlong)piVar5) +
                          (longlong)(param_2 + (longlong)iVar1 * -0x4c));
        }
      }
      else {
        iVar3 = piVar5[-3];
      }
      if ((uVar6 & 3) == 0) {
        cVar2 = param_2[-0x4c];
        if (cVar2 == '\0') {
LAB_1807a624f:
          iVar4 = 0;
        }
        else if (cVar2 == '\x01') {
          iVar4 = 2;
        }
        else if (cVar2 == '\x02') {
          iVar4 = 3;
        }
        else if (cVar2 == '\x03') {
          iVar4 = 1;
        }
        else {
          if (cVar2 != '\x04') goto LAB_1807a624f;
          iVar4 = piVar5[-0xf];
        }
      }
      else {
        iVar4 = *piVar5;
      }
      piVar5 = piVar5 + 1;
      iVar3 = FUN_1807a6090(param_1,&DAT_180a2d4b0 + ((longlong)iVar4 + (longlong)iVar3 * 10) * 9);
      uVar6 = uVar6 + 1;
      *piVar5 = iVar3;
    } while ((int)uVar6 < 0x10);
  }
  cVar2 = FUN_1807a6cc0(param_1,&DAT_180a2d2fc);
  param_2[1] = cVar2;
  return;
}




/* FUN_1807a62e0 @ 0x1807a62e0 */

int FUN_1807a62e0(longlong param_1,longlong param_2)

{
  byte bVar1;
  char cVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  bool bVar6;
  
  cVar2 = '\0';
  do {
    uVar5 = ((uint)*(byte *)(((longlong)cVar2 >> 1) + param_2) * (*(int *)(param_1 + 0x1c) + -1) >>
            8) + 1;
    if (*(int *)(param_1 + 0x18) < 0) {
      FUN_1807a5670(param_1);
    }
    uVar4 = *(ulonglong *)(param_1 + 0x10);
    uVar3 = (ulonglong)uVar5 << 0x38;
    bVar6 = uVar3 <= uVar4;
    if (bVar6) {
      uVar5 = *(int *)(param_1 + 0x1c) - uVar5;
      uVar4 = uVar4 - uVar3;
    }
    bVar1 = (&DAT_180a2e5c0)[uVar5];
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - (uint)bVar1;
    *(ulonglong *)(param_1 + 0x10) = uVar4 << (bVar1 & 0x3f);
    *(uint *)(param_1 + 0x1c) = uVar5 << (bVar1 & 0x1f);
    cVar2 = (&UNK_180a2d308)[(longlong)(int)(uint)bVar6 + (longlong)cVar2];
  } while ('\0' < cVar2);
  return -(int)cVar2;
}




/* FUN_1807a63b0 @ 0x1807a63b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1807a63b0(longlong param_1,longlong param_2,char *param_3)

{
  longlong lVar1;
  char *pcVar2;
  char *pcVar3;
  longlong lVar4;
  char cVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  longlong lVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  undefined1 auStack_f8 [32];
  char *local_d8;
  undefined4 local_d0;
  longlong local_c8;
  int local_c0;
  undefined4 local_b8;
  int local_b0;
  int local_a8;
  undefined8 local_98;
  int *local_90;
  int local_88;
  char *local_80;
  char *local_78;
  longlong local_70;
  undefined4 local_68;
  undefined4 local_64;
  int iStack_60;
  undefined8 local_58;
  int local_50;
  int local_4c;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  lVar1 = param_1 + 0x42c0;
  local_70 = param_2;
  cVar5 = FUN_1807a25c0(lVar1,*(undefined1 *)(param_1 + 0x4414));
  param_3[2] = cVar5;
  if (cVar5 == '\0') {
    param_3[4] = '\0';
    param_3[5] = '\0';
    param_3[6] = '\0';
    param_3[7] = '\0';
    cVar5 = FUN_1807a6d90(lVar1,param_1 + 0x308b);
    *param_3 = cVar5;
    if (cVar5 == '\x04') {
      param_3[3] = '\x01';
      puVar13 = (undefined4 *)(param_2 + 0xc);
      lVar11 = 0x10;
      do {
        uVar10 = FUN_1807a6090(lVar1,param_1 + 0x3082);
        *puVar13 = uVar10;
        puVar13 = puVar13 + 1;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
    cVar5 = FUN_1807a6cc0(lVar1,param_1 + 0x308f);
    param_3[1] = cVar5;
    return;
  }
  local_90 = &local_68;
  local_80 = (char *)(param_2 + -0x4c);
  iVar7 = *(int *)(param_1 + 0xf08);
  piVar16 = (int *)&local_58;
  param_3[10] = '\0';
  local_78 = (char *)(param_2 + (longlong)iVar7 * -0x4c);
  iVar7 = FUN_1807a25c0(lVar1,*(undefined1 *)(param_1 + 0x4415));
  if (iVar7 != 0) {
    cVar5 = FUN_1807a25c0(lVar1,*(undefined1 *)(param_1 + 0x4416));
    param_3[2] = cVar5 + '\x02';
  }
  local_64 = 0;
  iStack_60 = 0;
  local_68 = 0;
  local_4c = 0;
  local_50 = 0;
  local_58 = 0;
  iVar7 = 0;
  if (local_78[2] != 0) {
    iVar7 = *(int *)(local_78 + 4);
    if (iVar7 != 0) {
      local_90 = &local_64;
      local_64 = iVar7;
      if (*(int *)(param_1 + 0x2c04 + (ulonglong)(byte)local_78[2] * 4) !=
          *(int *)(param_1 + 0x2c04 + (ulonglong)(byte)param_3[2] * 4)) {
        local_64._0_2_ = (short)iVar7;
        local_64 = CONCAT22(-(short)((uint)iVar7 >> 0x10),-(short)local_64);
      }
      piVar16 = (int *)((longlong)&local_58 + 4);
    }
    *piVar16 = *piVar16 + 2;
    iVar7 = (int)local_58;
  }
  iStack_60 = 0;
  local_98._0_4_ = 0;
  if (local_80[2] != 0) {
    iVar9 = *(int *)(local_80 + 4);
    if (iVar9 == 0) {
      iVar7 = iVar7 + 2;
      local_58 = CONCAT44(local_58._4_4_,iVar7);
    }
    else {
      local_98._0_4_ = iVar9;
      if (*(int *)(param_1 + 0x2c04 + (ulonglong)(byte)local_80[2] * 4) !=
          *(int *)(param_1 + 0x2c04 + (ulonglong)(byte)param_3[2] * 4)) {
        local_98._0_2_ = (short)iVar9;
        local_98._2_2_ = (short)((uint)iVar9 >> 0x10);
        local_98._0_4_ = CONCAT22(-local_98._2_2_,-(short)local_98);
      }
      if ((int)local_98 != *local_90) {
        local_90 = local_90 + 1;
        piVar16 = piVar16 + 1;
        *local_90 = (int)local_98;
      }
      *piVar16 = *piVar16 + 2;
      local_98._0_4_ = local_50;
      iVar7 = (int)local_58;
    }
  }
  iVar15 = local_64;
  iVar9 = (int)local_98;
  local_50 = (int)local_98;
  if (local_78[-0x4a] != 0) {
    iVar8 = *(int *)(local_78 + -0x48);
    if (iVar8 == 0) {
      iVar7 = iVar7 + 1;
    }
    else {
      local_98._0_4_ = iVar8;
      if (*(int *)(param_1 + 0x2c04 + (ulonglong)(byte)local_78[-0x4a] * 4) !=
          *(int *)(param_1 + 0x2c04 + (ulonglong)(byte)param_3[2] * 4)) {
        local_98._0_2_ = (short)iVar8;
        local_98._2_2_ = (short)((uint)iVar8 >> 0x10);
        local_98._0_4_ = CONCAT22(-local_98._2_2_,-(short)local_98);
      }
      if ((int)local_98 != *local_90) {
        local_90 = local_90 + 1;
        piVar16 = piVar16 + 1;
        *local_90 = (int)local_98;
      }
      local_50 = iVar9;
      *piVar16 = *piVar16 + 1;
      iVar7 = (int)local_58;
    }
  }
  iVar9 = local_50;
  iVar8 = FUN_1807a25c0(lVar1,*(undefined4 *)(&DAT_180a2f000 + (longlong)iVar7 * 0x10));
  if (iVar8 == 0) {
    *param_3 = '\a';
    param_3[4] = '\0';
    param_3[5] = '\0';
    param_3[6] = '\0';
    param_3[7] = '\0';
    return;
  }
  iVar12 = (uint)(*local_90 == iVar15 && 0 < local_4c) + local_58._4_4_;
  iVar8 = iVar9;
  iVar14 = iVar15;
  if (iVar12 < iVar9) {
    local_64 = iStack_60;
    iVar8 = iVar12;
    iVar12 = iVar9;
    iVar14 = iStack_60;
    iStack_60 = iVar15;
  }
  local_98 = CONCAT44(local_98._4_4_,iVar12);
  iVar9 = FUN_1807a25c0(lVar1,*(undefined4 *)(&DAT_180a2f004 + (longlong)iVar12 * 0x10));
  if (iVar9 == 0) {
    *param_3 = '\x05';
    *(int *)(param_3 + 4) = iVar14;
  }
  else {
    iVar9 = FUN_1807a25c0(lVar1,*(undefined4 *)(&DAT_180a2f008 + (longlong)iVar8 * 0x10));
    pcVar3 = local_78;
    pcVar2 = local_80;
    if (iVar9 != 0) {
      iVar15 = *(int *)(param_1 + 0xf8c) + -0x80;
      iVar8 = *(int *)(param_1 + 0xf90) + 0x80;
      iVar9 = *(int *)(param_1 + 0xf88) + 0x80;
      local_58 = param_1 + 0x34b5;
      local_88 = *(int *)(param_1 + 0xf84) + -0x80;
      local_90 = (int *)CONCAT44(local_90._4_4_,iVar9);
      lVar11 = (longlong)(int)(uint)(iVar7 <= (int)local_98);
      local_98 = lVar11 * 4;
      iVar7 = (int)*(short *)((longlong)&local_68 + local_98 + 2);
      if (iVar7 < local_88) {
        sVar6 = *(short *)(param_1 + 0xf84) + -0x80;
LAB_1807a66c2:
        *(short *)((longlong)&local_68 + local_98 + 2) = sVar6;
      }
      else if (iVar9 < iVar7) {
        sVar6 = *(short *)(param_1 + 0xf88) + 0x80;
        goto LAB_1807a66c2;
      }
      if (*(short *)(&local_68 + lVar11) < iVar15) {
        sVar6 = *(short *)(param_1 + 0xf8c) + -0x80;
      }
      else {
        if (*(short *)(&local_68 + lVar11) <= iVar8) goto LAB_1807a66f4;
        sVar6 = *(short *)(param_1 + 0xf90) + 0x80;
      }
      *(short *)(&local_68 + lVar11) = sVar6;
LAB_1807a66f4:
      iVar7 = FUN_1807a25c0(lVar1,*(undefined4 *)
                                   (&DAT_180a2f00c +
                                   ((ulonglong)(local_78[-0x4c] == '\t') +
                                   ((ulonglong)(*local_80 == '\t') + (ulonglong)(*local_78 == '\t'))
                                   * 2) * 0x10));
      lVar4 = local_58;
      lVar11 = local_70;
      if (iVar7 != 0) {
        local_d0 = *(undefined4 *)((longlong)&local_68 + local_98);
        local_b8 = (int)local_90;
        local_c0 = local_88;
        local_c8 = local_58;
        local_d8 = param_3;
        local_b0 = iVar15;
        local_a8 = iVar8;
        FUN_1807a5920(lVar1,local_70,pcVar2,pcVar3);
        *(undefined4 *)(param_3 + 4) = *(undefined4 *)(lVar11 + 0x48);
        *param_3 = '\t';
        param_3[3] = '\x01';
        return;
      }
      sVar6 = FUN_1807a6920(lVar1,local_58);
      *(short *)(param_3 + 4) = sVar6 * 2;
      sVar6 = FUN_1807a6920(lVar1,lVar4 + 0x13);
      *(short *)(param_3 + 6) = sVar6 * 2;
      *(short *)(param_3 + 4) = *(short *)(param_3 + 4) + *(short *)((longlong)&local_68 + local_98)
      ;
      *(short *)(param_3 + 6) =
           *(short *)(param_3 + 6) + *(short *)((longlong)&local_68 + local_98 + 2);
      *param_3 = '\b';
      param_3[10] = ((*(short *)(param_3 + 6) < local_88 || (int)local_90 < *(short *)(param_3 + 6))
                    || iVar8 < *(short *)(param_3 + 4)) || *(short *)(param_3 + 4) < iVar15;
      return;
    }
    *(int *)(param_3 + 4) = iStack_60;
    *param_3 = '\x06';
  }
  if ((int)*(short *)(param_3 + 6) < *(int *)(param_1 + 0xf84) + -0x80) {
    sVar6 = *(short *)(param_1 + 0xf84) + -0x80;
  }
  else {
    if ((int)*(short *)(param_3 + 6) <= *(int *)(param_1 + 0xf88) + 0x80) goto LAB_1807a684d;
    sVar6 = *(short *)(param_1 + 0xf88) + 0x80;
  }
  *(short *)(param_3 + 6) = sVar6;
LAB_1807a684d:
  if ((int)*(short *)(param_3 + 4) < *(int *)(param_1 + 0xf8c) + -0x80) {
    *(short *)(param_3 + 4) = *(short *)(param_1 + 0xf8c) + -0x80;
  }
  else if (*(int *)(param_1 + 0xf90) + 0x80 < (int)*(short *)(param_3 + 4)) {
    *(short *)(param_3 + 4) = *(short *)(param_1 + 0xf90) + 0x80;
  }
  return;
}




/* FUN_1807a6920 @ 0x1807a6920 */

uint FUN_1807a6920(longlong param_1,undefined1 *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  bool bVar10;
  
  uVar7 = 0;
  iVar3 = FUN_1807a25c0(param_1,*param_2);
  if (iVar3 == 0) {
    cVar2 = '\0';
    do {
      uVar7 = ((uint)(byte)param_2[((longlong)cVar2 >> 1) + 2] * (*(int *)(param_1 + 0x1c) + -1) >>
              8) + 1;
      if (*(int *)(param_1 + 0x18) < 0) {
        FUN_1807a5670(param_1);
      }
      uVar6 = *(ulonglong *)(param_1 + 0x10);
      uVar5 = (ulonglong)uVar7 << 0x38;
      bVar10 = uVar5 <= uVar6;
      if (bVar10) {
        uVar7 = *(int *)(param_1 + 0x1c) - uVar7;
        uVar6 = uVar6 - uVar5;
      }
      bVar1 = (&DAT_180a2e5c0)[uVar7];
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - (uint)bVar1;
      *(ulonglong *)(param_1 + 0x10) = uVar6 << (bVar1 & 0x3f);
      *(uint *)(param_1 + 0x1c) = uVar7 << (bVar1 & 0x1f);
      cVar2 = (&UNK_180a2d458)[(longlong)(int)(uint)bVar10 + (longlong)cVar2];
    } while ('\0' < cVar2);
    uVar7 = -(int)cVar2;
  }
  else {
    pbVar9 = param_2 + 9;
    iVar3 = 0;
    do {
      uVar8 = ((*(int *)(param_1 + 0x1c) + -1) * (uint)*pbVar9 >> 8) + 1;
      if (*(int *)(param_1 + 0x18) < 0) {
        FUN_1807a5670(param_1);
      }
      uVar6 = *(ulonglong *)(param_1 + 0x10);
      uVar5 = (ulonglong)uVar8 << 0x38;
      bVar10 = uVar5 <= uVar6;
      if (bVar10) {
        uVar8 = *(int *)(param_1 + 0x1c) - uVar8;
        uVar6 = uVar6 - uVar5;
      }
      pbVar9 = pbVar9 + 1;
      bVar1 = (&DAT_180a2e5c0)[uVar8];
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - (uint)bVar1;
      bVar4 = (byte)iVar3;
      iVar3 = iVar3 + 1;
      uVar7 = uVar7 + ((uint)bVar10 << (bVar4 & 0x1f));
      *(ulonglong *)(param_1 + 0x10) = uVar6 << (bVar1 & 0x3f);
      *(uint *)(param_1 + 0x1c) = uVar8 << (bVar1 & 0x1f);
    } while (iVar3 < 3);
    iVar3 = 9;
    pbVar9 = param_2 + 0x12;
    do {
      uVar8 = ((*(int *)(param_1 + 0x1c) + -1) * (uint)*pbVar9 >> 8) + 1;
      if (*(int *)(param_1 + 0x18) < 0) {
        FUN_1807a5670(param_1);
      }
      uVar6 = *(ulonglong *)(param_1 + 0x10);
      uVar5 = (ulonglong)uVar8 << 0x38;
      bVar10 = uVar5 <= uVar6;
      if (bVar10) {
        uVar8 = *(int *)(param_1 + 0x1c) - uVar8;
        uVar6 = uVar6 - uVar5;
      }
      pbVar9 = pbVar9 + -1;
      bVar1 = (&DAT_180a2e5c0)[uVar8];
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - (uint)bVar1;
      bVar4 = (byte)iVar3;
      iVar3 = iVar3 + -1;
      uVar7 = uVar7 + ((uint)bVar10 << (bVar4 & 0x1f));
      *(ulonglong *)(param_1 + 0x10) = uVar6 << (bVar1 & 0x3f);
      *(uint *)(param_1 + 0x1c) = uVar8 << (bVar1 & 0x1f);
    } while (3 < iVar3);
    if ((uVar7 & 0xfff0) != 0) {
      iVar3 = FUN_1807a25c0(param_1,param_2[0xc]);
      if (iVar3 == 0) goto LAB_1807a6b0c;
    }
    uVar7 = uVar7 + 8;
  }
LAB_1807a6b0c:
  if (uVar7 != 0) {
    iVar3 = FUN_1807a25c0(param_1,param_2[1]);
    if (iVar3 != 0) {
      uVar7 = -uVar7;
    }
  }
  return uVar7;
}




/* FUN_1807a6b40 @ 0x1807a6b40 */

void FUN_1807a6b40(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  byte *local_res8;
  longlong local_res18;
  
  local_res18 = 2;
  local_res8 = &DAT_180a2efb0;
  do {
    pbVar8 = local_res8 + param_2 + -0x180a2efb0;
    pbVar6 = local_res8;
    do {
      uVar4 = ((*(int *)(param_1 + 0x1c) + -1) * (uint)*pbVar6 >> 8) + 1;
      if (*(int *)(param_1 + 0x18) < 0) {
        FUN_1807a5670(param_1);
      }
      uVar3 = *(ulonglong *)(param_1 + 0x10);
      uVar2 = (ulonglong)uVar4 << 0x38;
      bVar9 = uVar2 <= uVar3;
      if (bVar9) {
        uVar4 = *(int *)(param_1 + 0x1c) - uVar4;
        uVar3 = uVar3 - uVar2;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = (&DAT_180a2e5c0)[uVar4];
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - (uint)bVar1;
      *(ulonglong *)(param_1 + 0x10) = uVar3 << (bVar1 & 0x3f);
      *(uint *)(param_1 + 0x1c) = uVar4 << (bVar1 & 0x1f);
      if (bVar9) {
        uVar4 = 0;
        iVar7 = 6;
        do {
          uVar5 = ((*(int *)(param_1 + 0x1c) - 1U & 0x1ffffff) >> 1) + 1;
          if (*(int *)(param_1 + 0x18) < 0) {
            FUN_1807a5670(param_1);
          }
          uVar3 = *(ulonglong *)(param_1 + 0x10);
          uVar2 = (ulonglong)uVar5 << 0x38;
          bVar9 = uVar2 <= uVar3;
          if (bVar9) {
            uVar5 = *(int *)(param_1 + 0x1c) - uVar5;
            uVar3 = uVar3 - uVar2;
          }
          bVar1 = (&DAT_180a2e5c0)[uVar5];
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - (uint)bVar1;
          uVar4 = uVar4 | (uint)bVar9 << ((byte)iVar7 & 0x1f);
          *(ulonglong *)(param_1 + 0x10) = uVar3 << (bVar1 & 0x3f);
          iVar7 = iVar7 + -1;
          *(uint *)(param_1 + 0x1c) = uVar5 << (bVar1 & 0x1f);
        } while (-1 < iVar7);
        if ((char)uVar4 == '\0') {
          bVar1 = 1;
        }
        else {
          bVar1 = (char)uVar4 * '\x02';
        }
        *pbVar8 = bVar1;
      }
      pbVar8 = pbVar8 + 1;
    } while (pbVar8 < local_res8 + param_2 + -0x180a2ef9d);
    local_res8 = local_res8 + 0x13;
    local_res18 = local_res18 + -1;
  } while (local_res18 != 0);
  return;
}




/* FUN_1807a6cc0 @ 0x1807a6cc0 */

int FUN_1807a6cc0(longlong param_1,longlong param_2)

{
  byte bVar1;
  char cVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  bool bVar6;
  
  cVar2 = '\0';
  do {
    uVar5 = ((uint)*(byte *)(((longlong)cVar2 >> 1) + param_2) * (*(int *)(param_1 + 0x1c) + -1) >>
            8) + 1;
    if (*(int *)(param_1 + 0x18) < 0) {
      FUN_1807a5670(param_1);
    }
    uVar4 = *(ulonglong *)(param_1 + 0x10);
    uVar3 = (ulonglong)uVar5 << 0x38;
    bVar6 = uVar3 <= uVar4;
    if (bVar6) {
      uVar5 = *(int *)(param_1 + 0x1c) - uVar5;
      uVar4 = uVar4 - uVar3;
    }
    bVar1 = (&DAT_180a2e5c0)[uVar5];
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - (uint)bVar1;
    *(ulonglong *)(param_1 + 0x10) = uVar4 << (bVar1 & 0x3f);
    *(uint *)(param_1 + 0x1c) = uVar5 << (bVar1 & 0x1f);
    cVar2 = (&UNK_180a2d310)[(longlong)(int)(uint)bVar6 + (longlong)cVar2];
  } while ('\0' < cVar2);
  return -(int)cVar2;
}




/* FUN_1807a6d90 @ 0x1807a6d90 */

int FUN_1807a6d90(longlong param_1,longlong param_2)

{
  byte bVar1;
  char cVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  bool bVar6;
  
  cVar2 = '\0';
  do {
    uVar5 = ((uint)*(byte *)(((longlong)cVar2 >> 1) + param_2) * (*(int *)(param_1 + 0x1c) + -1) >>
            8) + 1;
    if (*(int *)(param_1 + 0x18) < 0) {
      FUN_1807a5670(param_1);
    }
    uVar4 = *(ulonglong *)(param_1 + 0x10);
    uVar3 = (ulonglong)uVar5 << 0x38;
    bVar6 = uVar3 <= uVar4;
    if (bVar6) {
      uVar5 = *(int *)(param_1 + 0x1c) - uVar5;
      uVar4 = uVar4 - uVar3;
    }
    bVar1 = (&DAT_180a2e5c0)[uVar5];
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - (uint)bVar1;
    *(ulonglong *)(param_1 + 0x10) = uVar4 << (bVar1 & 0x3f);
    *(uint *)(param_1 + 0x1c) = uVar5 << (bVar1 & 0x1f);
    cVar2 = (&UNK_180a2d300)[(longlong)(int)(uint)bVar6 + (longlong)cVar2];
  } while ('\0' < cVar2);
  return -(int)cVar2;
}




/* FUN_1807a6e60 @ 0x1807a6e60 */

void FUN_1807a6e60(longlong param_1)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  int local_res8;
  
  lVar6 = *(longlong *)(param_1 + 0x1eb0);
  FUN_1807a5ce0();
  *(undefined4 *)(param_1 + 0xf8c) = 0;
  local_res8 = 0;
  *(int *)(param_1 + 0xf90) = *(int *)(param_1 + 0x1e74) * 0x80 + -0x80;
  iVar3 = *(int *)(param_1 + 0x1e78);
  if (0 < *(int *)(param_1 + 0x1e74)) {
    do {
      iVar10 = 0;
      *(undefined4 *)(param_1 + 0xf84) = 0;
      *(int *)(param_1 + 0xf88) = iVar3 * 0x80 + -0x80;
      if (0 < *(int *)(param_1 + 0x1e78)) {
        do {
          if (*(char *)(param_1 + 0xf61) == '\0') {
            if (*(int *)(param_1 + 0x1e64) == 0) {
              *(undefined1 *)(lVar6 + 0xb) = 0;
            }
          }
          else {
            lVar1 = param_1 + 0x42c0;
            if (*(char *)(param_1 + 0xf60) != '\0') {
              uVar7 = ((uint)*(byte *)(param_1 + 0xf64) * (*(int *)(param_1 + 0x42dc) + -1) >> 8) +
                      1;
              if (*(int *)(param_1 + 0x42d8) < 0) {
                FUN_1807a5670(lVar1);
              }
              uVar5 = *(ulonglong *)(param_1 + 0x42d0);
              uVar4 = (ulonglong)uVar7 << 0x38;
              bVar11 = uVar5 < uVar4;
              if (!bVar11) {
                uVar7 = *(int *)(param_1 + 0x42dc) - uVar7;
                uVar5 = uVar5 - uVar4;
              }
              bVar2 = (&DAT_180a2e5c0)[uVar7];
              iVar8 = uVar7 << (bVar2 & 0x1f);
              iVar9 = *(int *)(param_1 + 0x42d8) - (uint)bVar2;
              *(ulonglong *)(param_1 + 0x42d0) = uVar5 << (bVar2 & 0x3f);
              *(int *)(param_1 + 0x42d8) = iVar9;
              *(int *)(param_1 + 0x42dc) = iVar8;
              iVar8 = iVar8 + -1;
              if (bVar11) {
                uVar7 = ((uint)*(byte *)(param_1 + 0xf65) * iVar8 >> 8) + 1;
                if (iVar9 < 0) {
                  FUN_1807a5670(lVar1);
                }
                uVar5 = *(ulonglong *)(param_1 + 0x42d0);
                uVar4 = (ulonglong)uVar7 << 0x38;
                bVar11 = uVar4 <= uVar5;
                if (bVar11) {
                  uVar7 = *(int *)(param_1 + 0x42dc) - uVar7;
                  uVar5 = uVar5 - uVar4;
                }
                bVar2 = (&DAT_180a2e5c0)[uVar7];
                *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar2;
                *(uint *)(param_1 + 0x42dc) = uVar7 << (bVar2 & 0x1f);
                *(ulonglong *)(param_1 + 0x42d0) = uVar5 << (bVar2 & 0x3f);
                *(bool *)(lVar6 + 0xb) = bVar11;
              }
              else {
                uVar7 = ((uint)*(byte *)(param_1 + 0xf66) * iVar8 >> 8) + 1;
                if (iVar9 < 0) {
                  FUN_1807a5670(lVar1);
                }
                uVar5 = *(ulonglong *)(param_1 + 0x42d0);
                uVar4 = (ulonglong)uVar7 << 0x38;
                bVar11 = uVar4 <= uVar5;
                if (bVar11) {
                  uVar7 = *(int *)(param_1 + 0x42dc) - uVar7;
                  uVar5 = uVar5 - uVar4;
                }
                bVar2 = (&DAT_180a2e5c0)[uVar7];
                *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar2;
                *(ulonglong *)(param_1 + 0x42d0) = uVar5 << (bVar2 & 0x3f);
                *(uint *)(param_1 + 0x42dc) = uVar7 << (bVar2 & 0x1f);
                *(char *)(lVar6 + 0xb) = bVar11 + '\x02';
              }
            }
          }
          if (*(int *)(param_1 + 0x1e80) == 0) {
            *(undefined1 *)(lVar6 + 9) = 0;
          }
          else {
            uVar7 = ((uint)*(byte *)(param_1 + 0x4417) * (*(int *)(param_1 + 0x42dc) + -1) >> 8) + 1
            ;
            if (*(int *)(param_1 + 0x42d8) < 0) {
              FUN_1807a5670(param_1 + 0x42c0);
            }
            uVar5 = *(ulonglong *)(param_1 + 0x42d0);
            uVar4 = (ulonglong)uVar7 << 0x38;
            bVar11 = uVar4 <= uVar5;
            if (bVar11) {
              uVar7 = *(int *)(param_1 + 0x42dc) - uVar7;
              uVar5 = uVar5 - uVar4;
            }
            bVar2 = (&DAT_180a2e5c0)[uVar7];
            *(int *)(param_1 + 0x42d8) = *(int *)(param_1 + 0x42d8) - (uint)bVar2;
            *(uint *)(param_1 + 0x42dc) = uVar7 << (bVar2 & 0x1f);
            *(ulonglong *)(param_1 + 0x42d0) = uVar5 << (bVar2 & 0x3f);
            *(bool *)(lVar6 + 9) = bVar11;
          }
          *(undefined1 *)(lVar6 + 3) = 0;
          if (*(int *)(param_1 + 0x1e64) == 0) {
            FUN_1807a6160();
          }
          else {
            FUN_1807a63b0(param_1,lVar6,lVar6);
          }
          *(int *)(param_1 + 0xf84) = *(int *)(param_1 + 0xf84) + -0x80;
          lVar6 = lVar6 + 0x4c;
          *(int *)(param_1 + 0xf88) = *(int *)(param_1 + 0xf88) + -0x80;
          iVar10 = iVar10 + 1;
        } while (iVar10 < *(int *)(param_1 + 0x1e78));
      }
      *(int *)(param_1 + 0xf8c) = *(int *)(param_1 + 0xf8c) + -0x80;
      local_res8 = local_res8 + 1;
      *(int *)(param_1 + 0xf90) = *(int *)(param_1 + 0xf90) + -0x80;
      lVar6 = lVar6 + 0x4c;
    } while (local_res8 < *(int *)(param_1 + 0x1e74));
  }
  return;
}




/* PxGetFoundation @ 0x1807a716b */

void PxGetFoundation(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001807a716b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PxGetFoundation();
  return;
}




/* FUN_1807a7180 @ 0x1807a7180 */

void FUN_1807a7180(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  PxAllocatorCallback *pPVar1;
  
  pPVar1 = physx::shdfnd::getAllocator();
                    /* WARNING: Could not recover jumptable at 0x0001807a71bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)pPVar1 + 8))(pPVar1,param_2,param_3,param_4);
  return;
}




/* FUN_1807a71c0 @ 0x1807a71c0 */

void FUN_1807a71c0(undefined8 param_1,undefined8 param_2)

{
  PxAllocatorCallback *pPVar1;
  
  pPVar1 = physx::shdfnd::getAllocator();
                    /* WARNING: Could not recover jumptable at 0x0001807a71dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)pPVar1 + 0x10))(pPVar1,param_2);
  return;
}




/* FUN_1807a71e0 @ 0x1807a71e0 */

void FUN_1807a71e0(longlong *param_1)

{
  PTR_PTR_180cea050 = (undefined *)(**(code **)(*param_1 + 0x20))();
  pvd_create_profile_zone_client();
  FUN_1807a8870();
  return;
}




/* FUN_1807a7200 @ 0x1807a7200 */

undefined8 * FUN_1807a7200(undefined8 *param_1,uint param_2)

{
  longlong lVar1;
  PxAllocatorCallback *pPVar2;
  
  *param_1 = &PTR_FUN_180a2f108;
  physx::shdfnd::MutexImpl::~MutexImpl((MutexImpl *)param_1[7]);
  lVar1 = param_1[7];
  if (lVar1 != 0) {
    pPVar2 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
  }
  physx::shdfnd::Socket::~Socket((Socket *)(param_1 + 1));
  *param_1 = &PTR__purecall_180a2f0b8;
  if ((param_2 & 1) != 0) {
    if ((param_2 & 4) == 0) {
      pPVar2 = physx::shdfnd::getAllocator();
      (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,param_1);
      return param_1;
    }
    _guard_check_icall(param_1,0x48);
  }
  return param_1;
}




/* FUN_1807a72b0 @ 0x1807a72b0 */

undefined8 * FUN_1807a72b0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR__purecall_180a2f0b8;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a72e0 @ 0x1807a72e0 */

undefined1 FUN_1807a72e0(longlong param_1)

{
  bool bVar1;
  
  if (*(char *)(param_1 + 0x28) != '\0') {
    return 1;
  }
  bVar1 = physx::shdfnd::Socket::connect
                    ((Socket *)(param_1 + 8),*(char **)(param_1 + 0x18),*(ushort *)(param_1 + 0x20),
                     *(uint *)(param_1 + 0x24));
  if (bVar1) {
    physx::shdfnd::Socket::setBlocking((Socket *)(param_1 + 8),true);
    *(undefined1 *)(param_1 + 0x28) = 1;
    return 1;
  }
  return *(undefined1 *)(param_1 + 0x28);
}




/* FUN_1807a7350 @ 0x1807a7350 */

void FUN_1807a7350(longlong param_1)

{
  physx::shdfnd::Socket::flush((Socket *)(param_1 + 8));
  physx::shdfnd::Socket::disconnect((Socket *)(param_1 + 8));
  *(undefined1 *)(param_1 + 0x28) = 0;
  return;
}




/* FUN_1807a73b0 @ 0x1807a73b0 */

longlong FUN_1807a73b0(longlong param_1)

{
  physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(param_1 + 0x38));
  return param_1;
}




/* FUN_1807a7400 @ 0x1807a7400 */

undefined8 FUN_1807a7400(longlong param_1,uchar *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 0x28) != '\0') {
    if (param_3 == 0) {
      return 1;
    }
    uVar2 = 0;
    do {
      uVar1 = physx::shdfnd::Socket::write((Socket *)(param_1 + 8),param_2,param_3);
      uVar2 = uVar2 + uVar1;
      param_2 = param_2 + uVar1;
      param_3 = param_3 - uVar1;
      if (param_3 == 0) {
        if (uVar1 == 0) {
          return 0;
        }
        *(longlong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + (ulonglong)uVar2;
        return 1;
      }
    } while (uVar1 != 0);
  }
  return 0;
}




/* physx_pvd_alloc_name_disabled_1 @ 0x1807a7480 */

undefined8 * physx_pvd_alloc_name_disabled_1(undefined8 param_1,undefined2 param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  PxAllocatorCallback *pPVar3;
  longlong *plVar4;
  char *pcVar5;
  undefined8 *puVar6;
  MutexImpl *this;
  char *pcVar7;
  
  pPVar3 = physx::shdfnd::getAllocator();
  plVar4 = (longlong *)PxGetFoundation();
  cVar1 = (**(code **)(*plVar4 + 0x28))(plVar4);
  pcVar7 = "<allocation names disabled>";
  if (cVar1 == '\0') {
    pcVar5 = "<allocation names disabled>";
  }
  else {
    pcVar5 = (char *)__std_type_info_name(0x180d06d28,&DAT_180d8dc60);
  }
  puVar6 = (undefined8 *)
           (**(code **)(*(longlong *)pPVar3 + 8))
                     (pPVar3,0x48,pcVar5,
                      "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdDefaultSocketTransport.cpp"
                      ,0x83);
  if (puVar6 == (undefined8 *)0x0) {
    puVar6 = (undefined8 *)0x0;
  }
  else {
    *puVar6 = &PTR_FUN_180a2f108;
    physx::shdfnd::Socket::Socket((Socket *)(puVar6 + 1),true,true);
    this = (MutexImpl *)0x0;
    puVar6[3] = param_1;
    puVar6[6] = 0;
    *(undefined2 *)(puVar6 + 4) = param_2;
    *(undefined4 *)((longlong)puVar6 + 0x24) = param_3;
    *(undefined1 *)(puVar6 + 5) = 0;
    uVar2 = physx::shdfnd::MutexImpl::getSize();
    if (uVar2 != 0) {
      pPVar3 = physx::shdfnd::getAllocator();
      plVar4 = (longlong *)PxGetFoundation();
      cVar1 = (**(code **)(*plVar4 + 0x28))(plVar4);
      if (cVar1 != '\0') {
        pcVar7 = (char *)__std_type_info_name(0x180d06cf8,&DAT_180d8dc60);
      }
      this = (MutexImpl *)
             (**(code **)(*(longlong *)pPVar3 + 8))
                       (pPVar3,uVar2,pcVar7,
                        "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsMutex.h"
                        ,0x71);
    }
    puVar6[7] = this;
    physx::shdfnd::MutexImpl::MutexImpl(this);
  }
  return puVar6;
}




/* FUN_1807a75d0 @ 0x1807a75d0 */

undefined8 * FUN_1807a75d0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR__purecall_180a2f270;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a7610 @ 0x1807a7610 */

void FUN_1807a7610(undefined8 *param_1)

{
  longlong lVar1;
  PxAllocatorCallback *pPVar2;
  
  *param_1 = &PTR_FUN_180a2f450;
  physx::shdfnd::MutexImpl::~MutexImpl((MutexImpl *)param_1[8]);
  lVar1 = param_1[8];
  if (lVar1 != 0) {
    pPVar2 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
  }
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    pPVar2 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
  }
  return;
}




/* FUN_1807a7680 @ 0x1807a7680 */

void FUN_1807a7680(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  PxAllocatorCallback *pPVar3;
  ulonglong uVar4;
  uint uVar5;
  
  *param_1 = (longlong)&PTR_FUN_180a2f4a0;
  param_1[1] = (longlong)&PTR_LAB_180a2f520;
  if ((*(byte *)(param_1 + 0x10) & 2) != 0) {
    PxSetProfilerCallback(0);
  }
  uVar4 = 0;
  if (param_1[0x14] != 0) {
    (**(code **)(*(longlong *)param_1[0x12] + 0x28))((longlong *)param_1[0x12],param_1[0x13] + 8);
    (**(code **)(*(longlong *)param_1[0x12] + 0x18))((longlong *)param_1[0x12],param_1[0x14]);
    (**(code **)(*(longlong *)param_1[0x14] + 0x28))();
    param_1[0x14] = 0;
    (**(code **)(*param_1 + 0x50))(param_1,param_1[0x13]);
  }
  if (*(char *)((longlong)param_1 + 0x81) != '\0') {
    if ((int)param_1[4] != 0) {
      do {
        (**(code **)(**(longlong **)(param_1[3] + uVar4 * 8) + 0x18))();
        uVar5 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)(param_1 + 4));
    }
    if (param_1[0xf] != 0) {
      (**(code **)(*param_1 + 0x50))(param_1);
      plVar1 = (longlong *)param_1[0xf];
      param_1[0xf] = 0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1,0);
        (**(code **)(*(longlong *)PTR_PTR_180cea050 + 0x10))(PTR_PTR_180cea050,plVar1);
      }
    }
    (**(code **)(*(longlong *)param_1[5] + 0x10))();
    (**(code **)(*(longlong *)param_1[2] + 8))();
    FUN_1807b57d0(param_1 + 6);
    *(undefined1 *)((longlong)param_1 + 0x81) = 0;
  }
  if ((longlong *)param_1[0x12] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x12] + 0x38))();
    param_1[0x12] = 0;
  }
  plVar1 = (longlong *)param_1[0x13];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1,0);
    (**(code **)(*(longlong *)PTR_PTR_180cea050 + 0x10))(PTR_PTR_180cea050,plVar1);
  }
  param_1[0x13] = 0;
  FUN_1807a7610(param_1 + 6);
  lVar2 = param_1[3];
  if ((((*(uint *)((longlong)param_1 + 0x24) & 0x7fffffff) != 0) &&
      (-1 < (int)*(uint *)((longlong)param_1 + 0x24))) && (lVar2 != 0)) {
    pPVar3 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar3 + 0x10))(pPVar3,lVar2);
  }
  param_1[1] = (longlong)&PTR__purecall_180a2f2c8;
  *param_1 = (longlong)&PTR_FUN_180a2f2a0;
  return;
}




/* FUN_1807a7850 @ 0x1807a7850 */

undefined8 * FUN_1807a7850(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a2f310;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a7880 @ 0x1807a7880 */

undefined8 * FUN_1807a7880(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR__purecall_180a2f2c8;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a78b0 @ 0x1807a78b0 */

undefined8 * FUN_1807a78b0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a2f448;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a78e0 @ 0x1807a78e0 */

undefined8 * FUN_1807a78e0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a2f368;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a7910 @ 0x1807a7910 */

undefined8 * FUN_1807a7910(undefined8 *param_1,ulonglong param_2)

{
  longlong lVar1;
  PxAllocatorCallback *pPVar2;
  
  *param_1 = &PTR_FUN_180a2f458;
  (**(code **)(*(longlong *)param_1[1] + 0xd8))();
  lVar1 = param_1[4];
  if (lVar1 != 0) {
    pPVar2 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
  }
  physx::shdfnd::MutexImpl::~MutexImpl((MutexImpl *)param_1[2]);
  lVar1 = param_1[2];
  if (lVar1 != 0) {
    pPVar2 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,lVar1);
  }
  *param_1 = &PTR_FUN_180a2f3b8;
  if ((param_2 & 1) != 0) {
    if ((param_2 & 4) == 0) {
      pPVar2 = physx::shdfnd::getAllocator();
      (**(code **)(*(longlong *)pPVar2 + 0x10))(pPVar2,param_1);
      return param_1;
    }
    _guard_check_icall(param_1,0x58);
  }
  return param_1;
}




/* FUN_1807a79e0 @ 0x1807a79e0 */

void * FUN_1807a79e0(void *param_1,ulonglong param_2)

{
  FUN_1807a7610();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a7a20 @ 0x1807a7a20 */

undefined8 * FUN_1807a7a20(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a2f310;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a7a50 @ 0x1807a7a50 */

longlong FUN_1807a7a50(longlong param_1,ulonglong param_2)

{
  PxAllocatorCallback *pPVar1;
  
  FUN_1807a7680();
  if ((param_2 & 1) != 0) {
    if ((param_2 & 4) == 0) {
      if (param_1 != 0) {
        pPVar1 = physx::shdfnd::getAllocator();
        (**(code **)(*(longlong *)pPVar1 + 0x10))(pPVar1,param_1);
        return param_1;
      }
    }
    else {
      _guard_check_icall(param_1,0xa8);
    }
  }
  return param_1;
}




/* FUN_1807a7ab0 @ 0x1807a7ab0 */

undefined8 * FUN_1807a7ab0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a2f3b8;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a7ae0 @ 0x1807a7ae0 */

undefined8 * FUN_1807a7ae0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a2f2a0;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a7b10 @ 0x1807a7b10 */

undefined8 * FUN_1807a7b10(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a2f368;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807a7b40 @ 0x1807a7b40 */

void FUN_1807a7b40(longlong param_1,longlong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong *local_res10 [3];
  
  uVar2 = 0;
  if (*(uint *)(param_1 + 0x20) != 0) {
    do {
      if (param_2 == *(longlong **)(*(longlong *)(param_1 + 0x18) + uVar2 * 8)) {
        return;
      }
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x20));
  }
  local_res10[0] = param_2;
  if (*(uint *)(param_1 + 0x20) < (*(uint *)(param_1 + 0x24) & 0x7fffffff)) {
    *(longlong **)(*(longlong *)(param_1 + 0x18) + (ulonglong)*(uint *)(param_1 + 0x20) * 8) =
         param_2;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  }
  else {
    physx_pvd_alloc_name_disabled_2(param_1 + 0x18,local_res10);
  }
  if (*(char *)(param_1 + 0x81) != '\0') {
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return;
}




/* FUN_1807a7bc0 @ 0x1807a7bc0 */

void FUN_1807a7bc0(longlong param_1)

{
  physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(param_1 + 0x10));
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(param_1 + 0x10));
  return;
}




/* FUN_1807a7bf0 @ 0x1807a7bf0 */

ulonglong FUN_1807a7bf0(longlong param_1,undefined8 *param_2,undefined1 *param_3)

{
  char cVar1;
  uint uVar2;
  Foundation *this;
  ulonglong extraout_RAX;
  undefined8 *puVar3;
  undefined8 uVar4;
  PxAllocatorCallback *pPVar5;
  longlong *plVar6;
  char *pcVar7;
  MutexImpl *this_00;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong local_res8;
  undefined8 in_stack_ffffffffffffff58;
  undefined4 uVar12;
  char **ppcVar11;
  undefined **local_88;
  char *pcStack_80;
  char *local_78;
  char *pcStack_70;
  undefined **local_68;
  char *pcStack_60;
  undefined **local_58;
  undefined4 local_50;
  undefined4 local_4c;
  longlong local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  uVar12 = (undefined4)((ulonglong)in_stack_ffffffffffffff58 >> 0x20);
  if (*(char *)(param_1 + 0x81) == '\0') {
    *(undefined1 *)(param_1 + 0x80) = *param_3;
    *(undefined8 **)(param_1 + 0x10) = param_2;
    cVar1 = (**(code **)*param_2)(param_2);
    *(char *)(param_1 + 0x81) = cVar1;
    if (cVar1 != '\0') {
      uVar4 = CONCAT44(uVar12,0x83);
      puVar3 = (undefined8 *)
               (**(code **)(*(longlong *)PTR_PTR_180cea050 + 8))
                         (PTR_PTR_180cea050,0x58,"MetaDataProvider",
                          "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdImpl.cpp"
                          ,uVar4);
      uVar12 = (undefined4)((ulonglong)uVar4 >> 0x20);
      if (puVar3 == (undefined8 *)0x0) {
        puVar3 = (undefined8 *)0x0;
      }
      else {
        *puVar3 = &PTR_FUN_180a2f458;
        uVar4 = pvd_metadata_create();
        puVar3[1] = uVar4;
        uVar2 = physx::shdfnd::MutexImpl::getSize();
        this_00 = (MutexImpl *)0x0;
        if (uVar2 != 0) {
          pPVar5 = physx::shdfnd::getAllocator();
          plVar6 = (longlong *)PxGetFoundation();
          cVar1 = (**(code **)(*plVar6 + 0x28))(plVar6);
          if (cVar1 == '\0') {
            pcVar7 = "<allocation names disabled>";
          }
          else {
            pcVar7 = (char *)__std_type_info_name(0x180d06cf8,&DAT_180d8dc60);
          }
          this_00 = (MutexImpl *)
                    (**(code **)(*(longlong *)pPVar5 + 8))
                              (pPVar5,uVar2,pcVar7,
                               "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsMutex.h"
                               ,CONCAT44(uVar12,0x71));
        }
        puVar3[2] = this_00;
        physx::shdfnd::MutexImpl::MutexImpl(this_00);
        *(undefined4 *)(puVar3 + 3) = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3[7] = 0;
        puVar3[8] = 0;
        *(undefined4 *)(puVar3 + 9) = 0x3f400000;
        *(undefined4 *)((longlong)puVar3 + 0x4c) = 0xffffffff;
        puVar3[10] = 0;
        pvd_nontracked_allocator(puVar3 + 4,0x40);
        (**(code **)(*(longlong *)puVar3[1] + 0xd0))();
      }
      uVar10 = 0;
      *(undefined8 **)(param_1 + 0x28) = puVar3;
      local_58 = &PTR_FUN_180a2f378;
      local_50 = 0x31e5e882;
      local_4c = 1;
      plVar6 = (longlong *)physx::shdfnd::Time::getCounterFrequency();
      local_48 = *plVar6 * 10;
      lVar8 = physx::shdfnd::Time::getCounterFrequency();
      local_40 = *(undefined8 *)(lVar8 + 8);
      local_38 = 1;
      pcStack_80 = (char *)(**(code **)(**(longlong **)(param_1 + 0x10) + 0x20))();
      local_88 = &PTR_FUN_180a2f638;
      FUN_1807a9100(&local_88,&local_50);
      (*(code *)local_88[8])(&local_88,&local_4c);
      (*(code *)local_88[6])(&local_88,&local_48);
      (*(code *)local_88[6])(&local_88,&local_40);
      local_res8 = CONCAT44(local_res8._4_4_,local_38);
      (*(code *)local_88[8])(&local_88,&local_res8);
      local_38 = (undefined4)local_res8;
      (**(code **)(**(longlong **)(param_1 + 0x10) + 0x28))();
      plVar6 = (longlong *)pvd_data_stream_create(param_1);
      local_88 = (undefined **)0x180a2f300;
      pcStack_80 = "PxProfileZone";
      (**(code **)(plVar6[1] + 8))(plVar6 + 1,&local_88);
      local_78 = (char *)0x0;
      pcStack_70 = (char *)0x0;
      local_68 = (undefined **)0x180a2f2e0;
      pcStack_60 = "PvdU8";
      local_88 = (undefined **)0x180a2f300;
      pcStack_80 = "PxProfileZone";
      (**(code **)(plVar6[1] + 0x20))
                (plVar6 + 1,&local_88,"events","profile event stream",&local_68,2,&local_78);
      local_88 = (undefined **)0x180a2f300;
      pcStack_80 = "PxProfileMemoryEventBuffer";
      local_68 = (undefined **)0x180a2f300;
      pcStack_60 = "PxProfileMemoryEventBuffer";
      (**(code **)(plVar6[1] + 8))(plVar6 + 1,&local_68);
      local_68 = (undefined **)0x0;
      pcStack_60 = (char *)0x0;
      local_78 = "physx3";
      pcStack_70 = "PvdU8";
      local_88 = (undefined **)0x180a2f300;
      pcStack_80 = "PxProfileMemoryEventBuffer";
      (**(code **)(plVar6[1] + 0x20))
                (plVar6 + 1,&local_88,"events","memory event stream",&local_78,2,&local_68);
      local_88 = (undefined **)0x180a2f300;
      pcStack_80 = "PvdUserRenderer";
      local_68 = (undefined **)0x180a2f300;
      pcStack_60 = "PvdUserRenderer";
      (**(code **)(plVar6[1] + 8))(plVar6 + 1,&local_68);
      local_68 = (undefined **)0x0;
      pcStack_60 = (char *)0x0;
      ppcVar11 = &local_78;
      local_78 = "physx3";
      pcStack_70 = "PvdU8";
      local_88 = (undefined **)0x180a2f300;
      pcStack_80 = "PvdUserRenderer";
      (**(code **)(plVar6[1] + 0x20))
                (plVar6 + 1,&local_88,"events","render event stream",ppcVar11,2,&local_68);
      uVar12 = (undefined4)((ulonglong)ppcVar11 >> 0x20);
      (**(code **)(*plVar6 + 0xa0))(plVar6);
      if ((*(byte *)(param_1 + 0x80) & 4) != 0) {
        lVar8 = (**(code **)(*(longlong *)PTR_PTR_180cea050 + 8))
                          (PTR_PTR_180cea050,0x38,"PvdMemClient",
                           "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdImpl.cpp"
                           ,CONCAT44(uVar12,0x8c));
        uVar9 = uVar10;
        if (lVar8 != 0) {
          uVar9 = FUN_1807b58e0(lVar8,param_1);
        }
        *(ulonglong *)(param_1 + 0x78) = uVar9;
        local_res8 = uVar9;
        if (*(uint *)(param_1 + 0x20) < (*(uint *)(param_1 + 0x24) & 0x7fffffff)) {
          *(ulonglong *)(*(longlong *)(param_1 + 0x18) + (ulonglong)*(uint *)(param_1 + 0x20) * 8) =
               uVar9;
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        }
        else {
          physx_pvd_alloc_name_disabled_2(param_1 + 0x18,&local_res8);
        }
      }
      if (((*(byte *)(param_1 + 0x80) & 2) != 0) && (*(longlong *)(param_1 + 0x90) != 0)) {
        local_res8 = *(ulonglong *)(param_1 + 0x98);
        if (*(uint *)(param_1 + 0x20) < (*(uint *)(param_1 + 0x24) & 0x7fffffff)) {
          *(ulonglong *)(*(longlong *)(param_1 + 0x18) + (ulonglong)*(uint *)(param_1 + 0x20) * 8) =
               local_res8;
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        }
        else {
          physx_pvd_alloc_name_disabled_2(param_1 + 0x18,&local_res8);
        }
        pcStack_80 = (char *)0x0;
        local_88 = (undefined **)((ulonglong)local_88 & 0xffffffff00000000);
        local_68 = local_88;
        pcStack_60 = (char *)0x0;
        pPVar5 = physx::shdfnd::getAllocator();
        uVar4 = FUN_1807b7a70(pPVar5,PTR_s_PhysXSDK_180cea060,&local_68,0x10000);
        *(undefined8 *)(param_1 + 0xa0) = uVar4;
      }
      if (*(int *)(param_1 + 0x20) != 0) {
        do {
          (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x18) + uVar10 * 8) + 0x10))();
          uVar2 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar2;
        } while (uVar2 < *(uint *)(param_1 + 0x20));
      }
      if (*(longlong *)(param_1 + 0xa0) != 0) {
        (**(code **)(**(longlong **)(param_1 + 0x90) + 0x20))
                  (*(longlong **)(param_1 + 0x90),*(longlong *)(param_1 + 0x98) + 8);
        (**(code **)(**(longlong **)(param_1 + 0x90) + 0x10))
                  (*(longlong **)(param_1 + 0x90),*(undefined8 *)(param_1 + 0xa0));
      }
      if ((*(byte *)(param_1 + 0x80) & 2) != 0) {
        PxSetProfilerCallback(param_1);
      }
    }
    return (ulonglong)*(byte *)(param_1 + 0x81);
  }
  this = physx::shdfnd::Foundation::getInstance();
  physx::shdfnd::Foundation::error
            (this,4,
             "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdImpl.cpp"
             ,0x78,"PxPvd::connect - recall connect! Should call disconnect before re-connect.");
  return extraout_RAX & 0xffffffffffffff00;
}




/* FUN_1807a8200 @ 0x1807a8200 */

longlong FUN_1807a8200(longlong param_1,longlong *param_2,undefined1 *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x24) == 0) {
    *param_3 = 0;
  }
  else {
    lVar1 = *param_2;
    uVar2 = ~(lVar1 << 0x20) + lVar1;
    uVar2 = uVar2 ^ uVar2 >> 0x16;
    uVar2 = uVar2 + ~(uVar2 << 0xd);
    uVar2 = (uVar2 >> 8 ^ uVar2) * 9;
    uVar2 = uVar2 ^ uVar2 >> 0xf;
    uVar2 = uVar2 + ~(uVar2 << 0x1b);
    uVar2 = (ulonglong)(((uint)(uVar2 >> 0x1f) ^ (uint)uVar2) & *(int *)(param_1 + 0x24) - 1U);
    uVar3 = *(uint *)(*(longlong *)(param_1 + 0x18) + uVar2 * 4);
    bVar5 = uVar3 == 0xffffffff;
    if (!bVar5) {
      do {
        if (*(longlong *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar3 * 0x10) == lVar1) break;
        uVar3 = *(uint *)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar3 * 4);
      } while (uVar3 != 0xffffffff);
      bVar5 = uVar3 == 0xffffffff;
    }
    *param_3 = !bVar5;
    if (!bVar5) {
      return (ulonglong)uVar3 * 0x10 + *(longlong *)(param_1 + 8);
    }
  }
  if (*(int *)(param_1 + 0x34) != *(int *)(param_1 + 0x20)) goto LAB_1807a835a;
  uVar3 = *(uint *)(param_1 + 0x24);
  if (uVar3 == 0) {
    uVar4 = 0x10;
LAB_1807a82f1:
    pvd_nontracked_allocator(param_1,uVar4);
    uVar3 = *(uint *)(param_1 + 0x24);
  }
  else {
    uVar4 = uVar3 * 2;
    if (uVar3 < uVar4) goto LAB_1807a82f1;
  }
  uVar2 = *param_2 + ~(*param_2 << 0x20);
  uVar2 = uVar2 ^ uVar2 >> 0x16;
  uVar2 = uVar2 + ~(uVar2 << 0xd);
  uVar2 = (uVar2 >> 8 ^ uVar2) * 9;
  uVar2 = uVar2 ^ uVar2 >> 0xf;
  uVar2 = uVar2 + ~(uVar2 << 0x1b);
  uVar2 = (ulonglong)(((uint)(uVar2 >> 0x1f) ^ (uint)uVar2) & uVar3 - 1);
LAB_1807a835a:
  uVar3 = *(uint *)(param_1 + 0x2c);
  *(uint *)(param_1 + 0x2c) = uVar3 + 1;
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar3 * 4) =
       *(undefined4 *)(*(longlong *)(param_1 + 0x18) + uVar2 * 4);
  *(uint *)(*(longlong *)(param_1 + 0x18) + uVar2 * 4) = uVar3;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  return (ulonglong)uVar3 * 0x10 + *(longlong *)(param_1 + 8);
}




/* FUN_1807a83a0 @ 0x1807a83a0 */

undefined8 FUN_1807a83a0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char local_res8 [8];
  undefined8 local_res20;
  undefined **local_88 [3];
  undefined4 local_70;
  char local_18;
  
  physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(param_1 + 0x10));
  (**(code **)(**(longlong **)(param_1 + 8) + 0x18))(*(longlong **)(param_1 + 8),local_88,param_2);
  if (local_18 == '\0') {
    uVar2 = 0;
  }
  else {
    local_res20 = param_3;
    puVar1 = (undefined8 *)FUN_1807a8200(param_1 + 0x20,&local_res20,local_res8);
    if (local_res8[0] == '\0') {
      *puVar1 = param_3;
      *(undefined4 *)(puVar1 + 1) = local_70;
    }
    uVar2 = 1;
  }
  local_88[0] = &PTR_FUN_180a2f448;
  physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(param_1 + 0x10));
  return uVar2;
}




/* FUN_1807a8450 @ 0x1807a8450 */

void FUN_1807a8450(longlong param_1,undefined8 param_2)

{
  undefined8 local_res10 [3];
  
  local_res10[0] = param_2;
  physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(param_1 + 0x10));
  FUN_1807a85a0(param_1 + 0x20,local_res10);
  physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(param_1 + 0x10));
  return;
}




/* FUN_1807a8490 @ 0x1807a8490 */

void FUN_1807a8490(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if (param_1[0x14] != 0) {
    (**(code **)(*(longlong *)param_1[0x12] + 0x28))((longlong *)param_1[0x12],param_1[0x13] + 8);
    (**(code **)(*(longlong *)param_1[0x12] + 0x18))((longlong *)param_1[0x12],param_1[0x14]);
    (**(code **)(*(longlong *)param_1[0x14] + 0x28))();
    param_1[0x14] = 0;
    (**(code **)(*param_1 + 0x50))(param_1,param_1[0x13]);
  }
  if (*(char *)((longlong)param_1 + 0x81) != '\0') {
    uVar3 = 0;
    if ((int)param_1[4] != 0) {
      do {
        (**(code **)(**(longlong **)(param_1[3] + uVar3 * 8) + 0x18))();
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
      } while (uVar2 < *(uint *)(param_1 + 4));
    }
    if (param_1[0xf] != 0) {
      (**(code **)(*param_1 + 0x50))(param_1);
      plVar1 = (longlong *)param_1[0xf];
      param_1[0xf] = 0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1,0);
        (**(code **)(*(longlong *)PTR_PTR_180cea050 + 0x10))(PTR_PTR_180cea050,plVar1);
      }
    }
    (**(code **)(*(longlong *)param_1[5] + 0x10))();
    (**(code **)(*(longlong *)param_1[2] + 8))();
    FUN_1807b57d0(param_1 + 6);
    *(undefined1 *)((longlong)param_1 + 0x81) = 0;
  }
  return;
}




/* FUN_1807a85a0 @ 0x1807a85a0 */

ulonglong FUN_1807a85a0(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong in_RAX;
  ulonglong uVar5;
  undefined8 *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    lVar3 = *param_2;
    uVar5 = ~(lVar3 << 0x20) + lVar3;
    uVar5 = uVar5 ^ uVar5 >> 0x16;
    uVar5 = uVar5 + ~(uVar5 << 0xd);
    uVar5 = (uVar5 >> 8 ^ uVar5) * 9;
    uVar5 = uVar5 ^ uVar5 >> 0xf;
    uVar5 = uVar5 + ~(uVar5 << 0x1b);
    uVar5 = (uVar5 >> 0x1f ^ uVar5) & (ulonglong)(*(int *)(param_1 + 0x24) - 1);
    puVar8 = (undefined4 *)(*(longlong *)(param_1 + 0x18) + uVar5 * 4);
    uVar4 = *(uint *)(*(longlong *)(param_1 + 0x18) + uVar5 * 4);
    in_RAX = (ulonglong)uVar4;
    if (uVar4 != 0xffffffff) {
      do {
        if (*(longlong *)(*(longlong *)(param_1 + 8) + in_RAX * 0x10) == lVar3) break;
        puVar8 = (undefined4 *)(*(longlong *)(param_1 + 0x10) + in_RAX * 4);
        uVar4 = *(uint *)(*(longlong *)(param_1 + 0x10) + in_RAX * 4);
        in_RAX = (ulonglong)uVar4;
      } while (uVar4 != 0xffffffff);
      uVar4 = (uint)in_RAX;
      if (uVar4 != 0xffffffff) {
        *puVar8 = *(undefined4 *)(in_RAX * 4 + *(longlong *)(param_1 + 0x10));
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
        if (uVar4 != *(uint *)(param_1 + 0x34)) {
          puVar6 = (undefined8 *)
                   ((ulonglong)*(uint *)(param_1 + 0x34) * 0x10 + *(longlong *)(param_1 + 8));
          puVar1 = (undefined8 *)(*(longlong *)(param_1 + 8) + in_RAX * 0x10);
          *puVar1 = *puVar6;
          *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar6 + 1);
          *(undefined4 *)(in_RAX * 4 + *(longlong *)(param_1 + 0x10)) =
               *(undefined4 *)
                (*(longlong *)(param_1 + 0x10) + (ulonglong)*(uint *)(param_1 + 0x34) * 4);
          lVar3 = *(longlong *)(*(longlong *)(param_1 + 8) + in_RAX * 0x10);
          uVar5 = lVar3 + ~(lVar3 << 0x20);
          uVar5 = uVar5 ^ uVar5 >> 0x16;
          uVar5 = uVar5 + ~(uVar5 << 0xd);
          uVar5 = (uVar5 >> 8 ^ uVar5) * 9;
          uVar5 = uVar5 ^ uVar5 >> 0xf;
          uVar5 = uVar5 + ~(uVar5 << 0x1b);
          uVar5 = (uVar5 >> 0x1f ^ uVar5) & (ulonglong)(*(int *)(param_1 + 0x24) - 1);
          puVar7 = (uint *)(*(longlong *)(param_1 + 0x18) + uVar5 * 4);
          uVar2 = *(uint *)(*(longlong *)(param_1 + 0x18) + uVar5 * 4);
          if (uVar2 != *(uint *)(param_1 + 0x34)) {
            do {
              puVar7 = (uint *)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar2 * 4);
              uVar2 = *(uint *)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar2 * 4);
            } while (uVar2 != *(uint *)(param_1 + 0x34));
          }
          *puVar7 = uVar4;
        }
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
        return CONCAT71((int7)(in_RAX >> 8),1);
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1807a8750 @ 0x1807a8750 */

longlong * FUN_1807a8750(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    lVar1 = *param_2;
    uVar3 = ~(lVar1 << 0x20) + lVar1;
    uVar3 = uVar3 ^ uVar3 >> 0x16;
    uVar3 = uVar3 + ~(uVar3 << 0xd);
    uVar3 = (uVar3 >> 8 ^ uVar3) * 9;
    uVar3 = uVar3 ^ uVar3 >> 0xf;
    uVar3 = uVar3 + ~(uVar3 << 0x1b);
    uVar2 = *(uint *)(*(longlong *)(param_1 + 0x18) +
                     ((uVar3 >> 0x1f ^ uVar3) & (ulonglong)(*(int *)(param_1 + 0x24) - 1)) * 4);
    if (uVar2 != 0xffffffff) {
      do {
        plVar4 = (longlong *)((ulonglong)uVar2 * 0x10 + *(longlong *)(param_1 + 8));
        if (*plVar4 == lVar1) {
          if (uVar2 == 0xffffffff) {
            return (longlong *)0x0;
          }
          return plVar4;
        }
        uVar2 = *(uint *)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar2 * 4);
      } while (uVar2 != 0xffffffff);
    }
  }
  return (longlong *)0x0;
}




/* FUN_1807a8800 @ 0x1807a8800 */

void FUN_1807a8800(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    do {
      (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x18) + uVar2 * 8) + 0x20))();
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x20));
  }
  if (*(longlong **)(param_1 + 0xa0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xa0) + 0x48))();
    (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0xa0) + 0x18) + 8))();
  }
  return;
}




/* FUN_1807a8870 @ 0x1807a8870 */

undefined8 FUN_1807a8870(void)

{
  return DAT_180d17e30;
}




/* FUN_1807a8880 @ 0x1807a8880 */

undefined4 FUN_1807a8880(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined8 local_res10 [3];
  
  local_res10[0] = param_2;
  physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(param_1 + 0x10));
  lVar1 = FUN_1807a8750(param_1 + 0x20,local_res10);
  if (lVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(lVar1 + 8);
  }
  physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(param_1 + 0x10));
  return uVar2;
}




/* physx_pvd_alloc_name_disabled_2 @ 0x1807a8910 */

undefined8 * physx_pvd_alloc_name_disabled_2(longlong *param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  PxAllocatorCallback *pPVar4;
  longlong *plVar5;
  char *pcVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  
  if ((*(uint *)((longlong)param_1 + 0xc) & 0x7fffffff) == 0) {
    uVar12 = 1;
LAB_1807a893d:
    if ((ulonglong)uVar12 != 0) {
      pPVar4 = physx::shdfnd::getAllocator();
      plVar5 = (longlong *)PxGetFoundation();
      cVar3 = (**(code **)(*plVar5 + 0x28))(plVar5);
      if (cVar3 == '\0') {
        pcVar6 = "<allocation names disabled>";
      }
      else {
        pcVar6 = (char *)__std_type_info_name(0x180d06d68,&DAT_180d8dc60);
      }
      puVar7 = (undefined8 *)
               (**(code **)(*(longlong *)pPVar4 + 8))
                         (pPVar4,(ulonglong)uVar12 << 3,pcVar6,
                          "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\foundation\\include\\PsArray.h"
                          ,0x229);
      goto LAB_1807a89b3;
    }
  }
  else {
    uVar12 = *(uint *)((longlong)param_1 + 0xc) * 2;
    if (uVar12 != 0) goto LAB_1807a893d;
  }
  puVar7 = (undefined8 *)0x0;
LAB_1807a89b3:
  uVar11 = 0;
  uVar8 = (ulonglong)*(uint *)(param_1 + 1);
  puVar9 = (undefined8 *)*param_1;
  if (puVar7 < puVar7 + uVar8) {
    uVar13 = (ulonglong)*(uint *)(param_1 + 1);
    if (puVar7 + uVar8 < puVar7) {
      uVar13 = 0;
    }
    puVar10 = puVar7;
    if (uVar13 != 0) {
      do {
        uVar11 = uVar11 + 1;
        *puVar10 = *puVar9;
        puVar10 = puVar10 + 1;
        puVar9 = puVar9 + 1;
      } while (uVar11 < uVar13);
      uVar8 = (ulonglong)*(uint *)(param_1 + 1);
    }
  }
  puVar7[uVar8] = *param_2;
  lVar2 = *param_1;
  if ((-1 < *(int *)((longlong)param_1 + 0xc)) && (lVar2 != 0)) {
    pPVar4 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar4 + 0x10))(pPVar4,lVar2);
  }
  uVar1 = *(uint *)(param_1 + 1);
  *param_1 = (longlong)puVar7;
  *(uint *)((longlong)param_1 + 0xc) = uVar12;
  *(uint *)(param_1 + 1) = uVar1 + 1;
  return puVar7 + uVar1;
}




/* pvd_create_profile_zone_client @ 0x1807a8a40 */

undefined4 pvd_create_profile_zone_client(void)

{
  char cVar1;
  uint uVar2;
  MutexImpl *pMVar3;
  PxAllocatorCallback *pPVar4;
  longlong *plVar5;
  char *pcVar6;
  MutexImpl *this;
  undefined8 uVar7;
  longlong lVar8;
  MutexImpl *pMVar9;
  
  pMVar9 = DAT_180d17e30;
  if (DAT_180d17e38 == 0) {
    pMVar3 = (MutexImpl *)
             (**(code **)(*(longlong *)PTR_PTR_180cea050 + 8))
                       (PTR_PTR_180cea050,0xa8,"PvdImpl",
                        "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdImpl.cpp"
                        ,300);
    pMVar9 = (MutexImpl *)0x0;
    if (pMVar3 != (MutexImpl *)0x0) {
      *(undefined8 *)(pMVar3 + 0x10) = 0;
      *(undefined ***)pMVar3 = &PTR_FUN_180a2f4a0;
      *(undefined ***)(pMVar3 + 8) = &PTR_LAB_180a2f520;
      *(undefined8 *)(pMVar3 + 0x18) = 0;
      *(undefined8 *)(pMVar3 + 0x20) = 0;
      *(undefined8 *)(pMVar3 + 0x28) = 0;
      *(undefined ***)(pMVar3 + 0x30) = &PTR_FUN_180a2f450;
      *(undefined8 *)(pMVar3 + 0x38) = 0;
      *(undefined8 *)(pMVar3 + 0x40) = 0;
      *(undefined8 *)(pMVar3 + 0x48) = 0;
      *(undefined8 *)(pMVar3 + 0x50) = 0;
      *(undefined8 *)(pMVar3 + 0x58) = 0;
      *(undefined4 *)(pMVar3 + 0x60) = 0x3f400000;
      *(undefined4 *)(pMVar3 + 100) = 0xffffffff;
      *(undefined8 *)(pMVar3 + 0x68) = 0;
      pvd_nontracked_allocator(pMVar3 + 0x38,0x40);
      uVar2 = physx::shdfnd::MutexImpl::getSize();
      this = pMVar9;
      if (uVar2 != 0) {
        pPVar4 = physx::shdfnd::getAllocator();
        plVar5 = (longlong *)PxGetFoundation();
        cVar1 = (**(code **)(*plVar5 + 0x28))(plVar5);
        if (cVar1 == '\0') {
          pcVar6 = "<allocation names disabled>";
        }
        else {
          pcVar6 = (char *)__std_type_info_name(0x180d06cf8,&DAT_180d8dc60);
        }
        this = (MutexImpl *)
               (**(code **)(*(longlong *)pPVar4 + 8))
                         (pPVar4,uVar2,pcVar6,
                          "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\foundation\\include\\PsMutex.h"
                          ,0x71);
      }
      *(MutexImpl **)(pMVar3 + 0x70) = this;
      physx::shdfnd::MutexImpl::MutexImpl(this);
      *(undefined8 *)(pMVar3 + 0x78) = 0;
      *(undefined2 *)(pMVar3 + 0x80) = 0;
      pMVar3[0x82] = (MutexImpl)0x1;
      *(undefined4 *)(pMVar3 + 0x84) = 0;
      *(undefined8 *)(pMVar3 + 0x88) = 1;
      *(undefined8 *)(pMVar3 + 0x98) = 0;
      *(undefined8 *)(pMVar3 + 0xa0) = 0;
      pPVar4 = physx::shdfnd::getAllocator();
      uVar7 = FUN_1807b7c10(pPVar4);
      *(undefined8 *)(pMVar3 + 0x90) = uVar7;
      lVar8 = (**(code **)(*(longlong *)PTR_PTR_180cea050 + 8))
                        (PTR_PTR_180cea050,0x40,"PvdProfileZoneClient",
                         "C:\\Users\\gokay.ozakturk\\Downloads\\PhysX_4.1.2.29882248\\PhysX-4.1\\physx\\source\\pvd\\src\\PxPvdImpl.cpp"
                         ,0x5e);
      if (lVar8 != 0) {
        pMVar9 = (MutexImpl *)FUN_1807ba760(lVar8,pMVar3);
      }
      *(MutexImpl **)(pMVar3 + 0x98) = pMVar9;
      pMVar9 = pMVar3;
    }
  }
  DAT_180d17e30 = pMVar9;
  DAT_180d17e38 = DAT_180d17e38 + 1;
  return CONCAT31((int3)((uint)DAT_180d17e38 >> 8),DAT_180d17e30 != (MutexImpl *)0x0);
}




/* FUN_1807a8c60 @ 0x1807a8c60 */

bool FUN_1807a8c60(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 local_res10 [3];
  
  local_res10[0] = param_2;
  physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(param_1 + 0x10));
  lVar1 = FUN_1807a8750(param_1 + 0x20,local_res10);
  physx::shdfnd::MutexImpl::unlock(*(MutexImpl **)(param_1 + 0x10));
  return lVar1 != 0;
}




/* FUN_1807a8cb0 @ 0x1807a8cb0 */

undefined8 FUN_1807a8cb0(longlong param_1)

{
  physx::shdfnd::MutexImpl::lock(*(MutexImpl **)(param_1 + 0x10));
  return *(undefined8 *)(param_1 + 8);
}




/* FUN_1807a8d00 @ 0x1807a8d00 */

void FUN_1807a8d00(undefined8 *param_1)

{
  physx::shdfnd::MutexImpl::lock((MutexImpl *)param_1[2]);
  if (*(int *)(param_1 + 3) != 0) {
    *(int *)(param_1 + 3) = *(int *)(param_1 + 3) + -1;
  }
  physx::shdfnd::MutexImpl::unlock((MutexImpl *)param_1[2]);
  if (*(int *)(param_1 + 3) == 0) {
    (**(code **)*param_1)(param_1,0);
                    /* WARNING: Could not recover jumptable at 0x0001807a8d49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)PTR_PTR_180cea050 + 0x10))(PTR_PTR_180cea050,param_1);
    return;
  }
  return;
}




/* FUN_1807a8d60 @ 0x1807a8d60 */

void FUN_1807a8d60(void)

{
  undefined8 *puVar1;
  
  puVar1 = DAT_180d17e30;
  if ((DAT_180d17e38 != 0) && (DAT_180d17e38 = DAT_180d17e38 + -1, DAT_180d17e38 == 0)) {
    if (DAT_180d17e30 != (undefined8 *)0x0) {
      (**(code **)*DAT_180d17e30)(DAT_180d17e30,0);
      (**(code **)(*(longlong *)PTR_PTR_180cea050 + 0x10))(PTR_PTR_180cea050,puVar1);
    }
    DAT_180d17e30 = (undefined8 *)0x0;
  }
  return;
}




/* FUN_1807a8dc0 @ 0x1807a8dc0 */

void FUN_1807a8dc0(longlong param_1,longlong *param_2)

{
  uint uVar1;
  uint uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  ulonglong uVar2;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    do {
      if (param_2 == *(longlong **)(uVar4 * 8 + *(longlong *)(param_1 + 0x18))) {
        (**(code **)(*param_2 + 0x18))(param_2);
        uVar1 = (int)uVar4 + 1;
        uVar3 = *(uint *)(param_1 + 0x20);
        puVar5 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar4 * 8);
        if (uVar1 < uVar3) {
          do {
            uVar2 = (ulonglong)uVar1;
            uVar1 = uVar1 + 1;
            *puVar5 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar2 * 8);
            uVar3 = *(uint *)(param_1 + 0x20);
            puVar5 = puVar5 + 1;
          } while (uVar1 < uVar3);
        }
        *(uint *)(param_1 + 0x20) = uVar3 - 1;
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)(param_1 + 0x20));
  }
  return;
}




/* pvd_nontracked_allocator @ 0x1807a8e60 */

void pvd_nontracked_allocator(longlong *param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  void *_Dst;
  PxAllocatorCallback *pPVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  int iVar9;
  void *pvVar10;
  
  if ((param_2 == 0) || ((param_2 & param_2 - 1) != 0)) {
    param_2 = param_2 >> 1 | param_2;
    param_2 = param_2 | param_2 >> 2;
    param_2 = param_2 | param_2 >> 4;
    param_2 = param_2 | param_2 >> 8;
    param_2 = (param_2 >> 0x10 | param_2) + 1;
  }
  lVar2 = param_1[4];
  uVar8 = param_2 * 4;
  iVar9 = (int)(longlong)((float)param_2 * *(float *)(param_1 + 5));
  iVar5 = uVar8 + iVar9 * 4;
  uVar6 = iVar5 + (-iVar5 & 0xfU);
  iVar5 = iVar9 * 0x10 + uVar6;
  _Dst = (void *)0x0;
  if (iVar5 != 0) {
    pPVar3 = physx::shdfnd::getAllocator();
    _Dst = (void *)(**(code **)(*(longlong *)pPVar3 + 8))
                             (pPVar3,iVar5,"NonTrackedAlloc",
                              "c:\\users\\gokay.ozakturk\\downloads\\physx_4.1.2.29882248\\physx-4.1\\physx\\source\\foundation\\include\\PsHashInternals.h"
                              ,0x174);
  }
  lVar7 = (ulonglong)uVar6 + (longlong)_Dst;
  memset(_Dst,-1,(ulonglong)uVar8);
  if (*(int *)((longlong)param_1 + 0x34) != 0) {
    pvVar10 = (void *)0x0;
    do {
      lVar1 = *(longlong *)(param_1[1] + (longlong)pvVar10 * 0x10);
      uVar4 = lVar1 + ~(lVar1 << 0x20);
      uVar4 = uVar4 ^ uVar4 >> 0x16;
      uVar4 = uVar4 + ~(uVar4 << 0xd);
      uVar4 = (uVar4 >> 8 ^ uVar4) * 9;
      uVar4 = uVar4 ^ uVar4 >> 0xf;
      uVar4 = uVar4 + ~(uVar4 << 0x1b);
      uVar4 = (uVar4 >> 0x1f & 0xffffffff ^ uVar4 & 0xffffffff) & (ulonglong)(param_2 - 1);
      *(undefined4 *)((ulonglong)uVar8 + (longlong)_Dst + (longlong)pvVar10 * 4) =
           *(undefined4 *)((longlong)_Dst + uVar4 * 4);
      *(int *)((longlong)_Dst + uVar4 * 4) = (int)pvVar10;
      uVar6 = (int)pvVar10 + 1;
      lVar1 = param_1[1];
      *(undefined8 *)(lVar7 + (longlong)pvVar10 * 0x10) =
           *(undefined8 *)(lVar1 + (longlong)pvVar10 * 0x10);
      *(undefined4 *)(lVar7 + 8 + (longlong)pvVar10 * 0x10) =
           *(undefined4 *)(lVar1 + 8 + (longlong)pvVar10 * 0x10);
      pvVar10 = (void *)(ulonglong)uVar6;
    } while (uVar6 < *(uint *)((longlong)param_1 + 0x34));
  }
  lVar1 = *param_1;
  if (lVar1 != 0) {
    pPVar3 = physx::shdfnd::getAllocator();
    (**(code **)(*(longlong *)pPVar3 + 0x10))(pPVar3,lVar1);
  }
  *param_1 = (longlong)_Dst;
  param_1[3] = (longlong)_Dst;
  *(uint *)((longlong)param_1 + 0x24) = param_2;
  param_1[2] = (ulonglong)uVar8 + (longlong)_Dst;
  param_1[1] = lVar7;
  *(int *)(param_1 + 4) = iVar9;
  if (*(int *)((longlong)param_1 + 0x2c) == -1) {
    *(int *)((longlong)param_1 + 0x2c) = (int)lVar2;
  }
  return;
}




/* FUN_1807a9050 @ 0x1807a9050 */

void FUN_1807a9050(longlong param_1,longlong *param_2)

{
  undefined4 local_res8 [2];
  
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 8);
  (**(code **)(*param_2 + 0x40))(param_2,param_1 + 0xc);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x10);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x18);
  local_res8[0] = *(undefined4 *)(param_1 + 0x20);
  (**(code **)(*param_2 + 0x40))(param_2,local_res8);
  *(undefined4 *)(param_1 + 0x20) = local_res8[0];
  return;
}




/* FUN_1807a90c0 @ 0x1807a90c0 */

void FUN_1807a90c0(longlong param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001807a90cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 8) + 0x18))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/* FUN_1807a9100 @ 0x1807a9100 */

void FUN_1807a9100(longlong param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001807a910d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 8) + 0x18))(*(longlong **)(param_1 + 8),param_2,4);
  return;
}




/* FUN_1807a9120 @ 0x1807a9120 */

void FUN_1807a9120(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  char *pcVar2;
  int local_res8 [2];
  
  local_res8[0] = 0;
  pcVar2 = "";
  if ((char *)*param_2 != (char *)0x0) {
    pcVar2 = (char *)*param_2;
  }
  if (*pcVar2 != '\0') {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (pcVar2[lVar1] != '\0');
    local_res8[0] = (int)lVar1 + 1;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x18))(*(longlong **)(param_1 + 8),local_res8,4);
  (**(code **)(**(longlong **)(param_1 + 8) + 0x18))
            (*(longlong **)(param_1 + 8),*param_2,local_res8[0]);
  return;
}




/* FUN_1807a91a0 @ 0x1807a91a0 */

void FUN_1807a91a0(longlong *param_1,longlong param_2)

{
  (**(code **)(*(longlong *)param_1[1] + 0x18))((longlong *)param_1[1],param_2 + 0x10,4);
  (**(code **)(*(longlong *)param_1[1] + 0x18))((longlong *)param_1[1],param_2,0xc);
  (**(code **)(*(longlong *)param_1[1] + 0x18))((longlong *)param_1[1],param_2 + 0xc,4);
                    /* WARNING: Could not recover jumptable at 0x0001807a91ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x28))(param_1,param_2 + 0x18);
  return;
}




/* FUN_1807a9210 @ 0x1807a9210 */

void FUN_1807a9210(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  int local_res8 [2];
  
  uVar1 = *param_2;
  local_res8[0] = *(int *)(param_2 + 1) - (int)uVar1;
  (**(code **)(**(longlong **)(param_1 + 8) + 0x18))(*(longlong **)(param_1 + 8),local_res8,4);
  (**(code **)(**(longlong **)(param_1 + 8) + 0x18))
            (*(longlong **)(param_1 + 8),uVar1,local_res8[0]);
  return;
}




/* FUN_1807a9260 @ 0x1807a9260 */

void FUN_1807a9260(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  uint uVar3;
  uint local_res8 [2];
  
  lVar1 = *param_2;
  local_res8[0] = (uint)(param_2[1] - lVar1 >> 4);
  (**(code **)(**(longlong **)(param_1 + 8) + 0x18))(*(longlong **)(param_1 + 8),local_res8,4);
  uVar3 = 0;
  if (local_res8[0] != 0) {
    do {
      plVar2 = (longlong *)((ulonglong)uVar3 * 0x10 + lVar1);
      (**(code **)(*plVar2 + 8))(plVar2,param_1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_res8[0]);
  }
  return;
}




/* FUN_1807a92d0 @ 0x1807a92d0 */

void FUN_1807a92d0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  uint uVar3;
  uint local_res8 [2];
  
  lVar1 = *param_2;
  local_res8[0] = (uint)(param_2[1] - lVar1 >> 5);
  (**(code **)(**(longlong **)(param_1 + 8) + 0x18))(*(longlong **)(param_1 + 8),local_res8,4);
  uVar3 = 0;
  if (local_res8[0] != 0) {
    do {
      plVar2 = (longlong *)((ulonglong)uVar3 * 0x20 + lVar1);
      (**(code **)(*plVar2 + 8))(plVar2,param_1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_res8[0]);
  }
  return;
}



