/*
 * Module: mod_0001
 * Purpose: Image filtering and AVX2-accelerated image processing functions.
 *
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          Contains horizontal/vertical strided image filters and an empty
 *          entry-point stub at the module's base address.
 *
 * Notes: Heavy use of AVX2 SIMD intrinsics (vpmaddwd, vpackssdw, vpunpcklwd, etc.)
 *        for parallel pixel processing. The empty stub at 0x180001000 is likely
 *        an alignment padding or unused export.
 */
#include "../TaleWorlds.Native.h"

// Function: noop_entry_point
// Purpose: Empty entry-point stub at the module's base address.
// Description: No-op function — likely a padding/alignment stub or unused export.
/* noop_entry_point @ 0x180001000 */

void noop_entry_point(void)

{
  return;
}




// Function: image_filter_horizontal_8_strided
// Purpose: Apply an 8-tap horizontal FIR image filter with strided source/dest.
// Description: AVX2-accelerated convolution. Reads 8 bytes from `param_1 - 2`,
//              multiplies each by a 16-wide kernel (`param_7[0..0x2f]`), accumulates
//              with `paddsw`, biases via `_DAT_180eb0000`, shifts right by 7, and
//              clamps each lane to [0, 0xff] before storing to `*param_2`. The outer
//              loop runs `param_5` iterations, advancing `param_1` by `param_3` and
//              `*param_2` by `param_6` per row.
/* image_filter_horizontal_8_strided @ 0x180001030 */

/* WARNING: Removing unreachable block (ram,0x000180001080) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void image_filter_horizontal_8_strided(longlong param_1,undefined1 (*param_2) [16],int param_3,undefined8 param_4,
                  int param_5,int param_6,short *param_7)

{
  ulonglong uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  byte bVar10;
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
  unkuint9 Var59;
  undefined1 auVar60 [11];
  undefined1 auVar61 [15];
  undefined1 auVar62 [11];
  undefined1 auVar63 [15];
  undefined1 auVar64 [11];
  undefined1 auVar65 [15];
  undefined1 auVar66 [11];
  undefined1 auVar67 [15];
  undefined1 auVar68 [11];
  undefined1 auVar69 [15];
  undefined1 auVar70 [11];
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
  longlong lVar86;
  undefined1 uVar91;
  undefined1 uVar92;
  undefined1 uVar93;
  undefined1 uVar94;
  undefined1 uVar95;
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 uVar97;
  undefined1 auVar96 [16];
  undefined1 auVar98 [13];
  undefined1 auVar99 [16];
  undefined1 auVar101 [16];
  undefined1 uVar100;
  
  lVar86 = (longlong)param_5;
  do {
    uVar1 = *(ulonglong *)*(undefined1 (*) [16])(param_1 + -2);
    auVar89 = *(undefined1 (*) [16])(param_1 + -2);
    auVar11._8_6_ = 0;
    auVar11._0_8_ = uVar1;
    auVar11[0xe] = (char)(uVar1 >> 0x38);
    auVar18._8_4_ = 0;
    auVar18._0_8_ = uVar1;
    auVar18[0xc] = (char)(uVar1 >> 0x30);
    auVar18._13_2_ = auVar11._13_2_;
    auVar25._8_4_ = 0;
    auVar25._0_8_ = uVar1;
    auVar25._12_3_ = auVar18._12_3_;
    auVar32._8_2_ = 0;
    auVar32._0_8_ = uVar1;
    auVar32[10] = (char)(uVar1 >> 0x28);
    auVar32._11_4_ = auVar25._11_4_;
    auVar39._8_2_ = 0;
    auVar39._0_8_ = uVar1;
    auVar39._10_5_ = auVar32._10_5_;
    auVar46[8] = (char)(uVar1 >> 0x20);
    auVar46._0_8_ = uVar1;
    auVar46._9_6_ = auVar39._9_6_;
    auVar58._7_8_ = 0;
    auVar58._0_7_ = auVar46._8_7_;
    Var59 = CONCAT81(SUB158(auVar58 << 0x40,7),(char)(uVar1 >> 0x18));
    auVar72._9_6_ = 0;
    auVar72._0_9_ = Var59;
    auVar60._1_10_ = SUB1510(auVar72 << 0x30,5);
    auVar60[0] = (char)(uVar1 >> 0x10);
    auVar73._11_4_ = 0;
    auVar73._0_11_ = auVar60;
    auVar52[2] = (char)(uVar1 >> 8);
    auVar52._0_2_ = (ushort)uVar1;
    auVar52._3_12_ = SUB1512(auVar73 << 0x20,3);
    auVar88._0_2_ = ((ushort)uVar1 & 0xff) * *param_7;
    auVar88._2_2_ = auVar52._2_2_ * param_7[1];
    auVar88._4_2_ = auVar60._0_2_ * param_7[2];
    auVar88._6_2_ = (short)Var59 * param_7[3];
    auVar88._8_2_ = auVar46._8_2_ * param_7[4];
    auVar88._10_2_ = auVar32._10_2_ * param_7[5];
    auVar88._12_2_ = auVar18._12_2_ * param_7[6];
    auVar88._14_2_ = (auVar11._13_2_ >> 8) * param_7[7];
    uVar95 = auVar89[8];
    auVar12[0xd] = 0;
    auVar12._0_13_ = auVar89._1_13_;
    auVar12[0xe] = uVar95;
    uVar94 = auVar89[7];
    auVar19[0xc] = uVar94;
    auVar19._0_12_ = auVar89._1_12_;
    auVar19._13_2_ = auVar12._13_2_;
    auVar26[0xb] = 0;
    auVar26._0_11_ = auVar89._1_11_;
    auVar26._12_3_ = auVar19._12_3_;
    uVar93 = auVar89[6];
    auVar33[10] = uVar93;
    auVar33._0_10_ = auVar89._1_10_;
    auVar33._11_4_ = auVar26._11_4_;
    auVar40[9] = 0;
    auVar40._0_9_ = auVar89._1_9_;
    auVar40._10_5_ = auVar33._10_5_;
    uVar92 = auVar89[5];
    auVar47[8] = uVar92;
    auVar47._0_8_ = auVar89._1_8_;
    auVar47._9_6_ = auVar40._9_6_;
    auVar61._7_8_ = 0;
    auVar61._0_7_ = auVar47._8_7_;
    uVar91 = auVar89[4];
    Var59 = CONCAT81(SUB158(auVar61 << 0x40,7),uVar91);
    auVar74._9_6_ = 0;
    auVar74._0_9_ = Var59;
    auVar62._1_10_ = SUB1510(auVar74 << 0x30,5);
    auVar62[0] = auVar89[3];
    auVar75._11_4_ = 0;
    auVar75._0_11_ = auVar62;
    auVar53[2] = auVar89[2];
    auVar53._0_2_ = auVar89._1_2_;
    auVar53._3_12_ = SUB1512(auVar75 << 0x20,3);
    auVar87._0_2_ = (auVar89._1_2_ & 0xff) * param_7[8];
    auVar87._2_2_ = auVar53._2_2_ * param_7[9];
    auVar87._4_2_ = auVar62._0_2_ * param_7[10];
    auVar87._6_2_ = (short)Var59 * param_7[0xb];
    auVar87._8_2_ = auVar47._8_2_ * param_7[0xc];
    auVar87._10_2_ = auVar33._10_2_ * param_7[0xd];
    auVar87._12_2_ = auVar19._12_2_ * param_7[0xe];
    auVar87._14_2_ = (auVar12._13_2_ >> 8) * param_7[0xf];
    uVar97 = auVar89[9];
    auVar13[0xd] = 0;
    auVar13._0_13_ = auVar89._2_13_;
    auVar13[0xe] = uVar97;
    auVar20[0xc] = uVar95;
    auVar20._0_12_ = auVar89._2_12_;
    auVar20._13_2_ = auVar13._13_2_;
    auVar27[0xb] = 0;
    auVar27._0_11_ = auVar89._2_11_;
    auVar27._12_3_ = auVar20._12_3_;
    auVar34[10] = uVar94;
    auVar34._0_10_ = auVar89._2_10_;
    auVar34._11_4_ = auVar27._11_4_;
    auVar41[9] = 0;
    auVar41._0_9_ = auVar89._2_9_;
    auVar41._10_5_ = auVar34._10_5_;
    auVar48[8] = uVar93;
    auVar48._0_8_ = auVar89._2_8_;
    auVar48._9_6_ = auVar41._9_6_;
    auVar63._7_8_ = 0;
    auVar63._0_7_ = auVar48._8_7_;
    Var59 = CONCAT81(SUB158(auVar63 << 0x40,7),uVar92);
    auVar76._9_6_ = 0;
    auVar76._0_9_ = Var59;
    auVar64._1_10_ = SUB1510(auVar76 << 0x30,5);
    auVar64[0] = uVar91;
    auVar77._11_4_ = 0;
    auVar77._0_11_ = auVar64;
    auVar54[2] = auVar89[3];
    auVar54._0_2_ = auVar89._2_2_;
    auVar54._3_12_ = SUB1512(auVar77 << 0x20,3);
    auVar96._0_2_ = (auVar89._2_2_ & 0xff) * param_7[0x10];
    auVar96._2_2_ = auVar54._2_2_ * param_7[0x11];
    auVar96._4_2_ = auVar64._0_2_ * param_7[0x12];
    auVar96._6_2_ = (short)Var59 * param_7[0x13];
    auVar96._8_2_ = auVar48._8_2_ * param_7[0x14];
    auVar96._10_2_ = auVar34._10_2_ * param_7[0x15];
    auVar96._12_2_ = auVar20._12_2_ * param_7[0x16];
    auVar96._14_2_ = (auVar13._13_2_ >> 8) * param_7[0x17];
    uVar100 = auVar89[10];
    auVar98 = auVar89._3_13_;
    auVar14[0xd] = 0;
    auVar14._0_13_ = auVar98;
    auVar14[0xe] = uVar100;
    auVar21[0xc] = uVar97;
    auVar21._0_12_ = auVar89._3_12_;
    auVar21._13_2_ = auVar14._13_2_;
    auVar28[0xb] = 0;
    auVar28._0_11_ = auVar89._3_11_;
    auVar28._12_3_ = auVar21._12_3_;
    auVar35[10] = uVar95;
    auVar35._0_10_ = auVar89._3_10_;
    auVar35._11_4_ = auVar28._11_4_;
    auVar42[9] = 0;
    auVar42._0_9_ = auVar89._3_9_;
    auVar42._10_5_ = auVar35._10_5_;
    auVar49[8] = uVar94;
    auVar49._0_8_ = auVar89._3_8_;
    auVar49._9_6_ = auVar42._9_6_;
    auVar65._7_8_ = 0;
    auVar65._0_7_ = auVar49._8_7_;
    Var59 = CONCAT81(SUB158(auVar65 << 0x40,7),uVar93);
    auVar78._9_6_ = 0;
    auVar78._0_9_ = Var59;
    auVar66._1_10_ = SUB1510(auVar78 << 0x30,5);
    auVar66[0] = uVar92;
    auVar79._11_4_ = 0;
    auVar79._0_11_ = auVar66;
    auVar55[2] = uVar91;
    auVar55._0_2_ = auVar89._3_2_;
    auVar55._3_12_ = SUB1512(auVar79 << 0x20,3);
    auVar99._0_2_ = (auVar89._3_2_ & 0xff) * param_7[0x18];
    auVar99._2_2_ = auVar55._2_2_ * param_7[0x19];
    auVar99._4_2_ = auVar66._0_2_ * param_7[0x1a];
    auVar99._6_2_ = (short)Var59 * param_7[0x1b];
    auVar99._8_2_ = auVar49._8_2_ * param_7[0x1c];
    auVar99._10_2_ = auVar35._10_2_ * param_7[0x1d];
    auVar99._12_2_ = auVar21._12_2_ * param_7[0x1e];
    auVar99._14_2_ = (auVar14._13_2_ >> 8) * param_7[0x1f];
    auVar15[0xd] = 0;
    auVar15._0_13_ = auVar98 >> 8;
    auVar15[0xe] = auVar89[0xb];
    auVar22[0xc] = uVar100;
    auVar22._0_12_ = auVar89._4_12_;
    auVar22._13_2_ = auVar15._13_2_;
    auVar29[0xb] = 0;
    auVar29._0_11_ = auVar89._4_11_;
    auVar29._12_3_ = auVar22._12_3_;
    auVar36[10] = uVar97;
    auVar36._0_10_ = auVar89._4_10_;
    auVar36._11_4_ = auVar29._11_4_;
    auVar43[9] = 0;
    auVar43._0_9_ = auVar89._4_9_;
    auVar43._10_5_ = auVar36._10_5_;
    auVar50[8] = uVar95;
    auVar50._0_8_ = auVar89._4_8_;
    auVar50._9_6_ = auVar43._9_6_;
    auVar67._7_8_ = 0;
    auVar67._0_7_ = auVar50._8_7_;
    Var59 = CONCAT81(SUB158(auVar67 << 0x40,7),uVar94);
    auVar80._9_6_ = 0;
    auVar80._0_9_ = Var59;
    auVar68._1_10_ = SUB1510(auVar80 << 0x30,5);
    auVar68[0] = uVar93;
    auVar81._11_4_ = 0;
    auVar81._0_11_ = auVar68;
    auVar56[2] = uVar92;
    auVar56._0_2_ = auVar89._4_2_;
    auVar56._3_12_ = SUB1512(auVar81 << 0x20,3);
    auVar101._0_2_ = (auVar89._4_2_ & 0xff) * param_7[0x20];
    auVar101._2_2_ = auVar56._2_2_ * param_7[0x21];
    auVar101._4_2_ = auVar68._0_2_ * param_7[0x22];
    auVar101._6_2_ = (short)Var59 * param_7[0x23];
    auVar101._8_2_ = auVar50._8_2_ * param_7[0x24];
    auVar101._10_2_ = auVar36._10_2_ * param_7[0x25];
    auVar101._12_2_ = auVar22._12_2_ * param_7[0x26];
    auVar101._14_2_ = (auVar15._13_2_ >> 8) * param_7[0x27];
    auVar16[0xd] = 0;
    auVar16._0_13_ = auVar98 >> 0x10;
    auVar16[0xe] = auVar89[0xc];
    auVar23[0xc] = auVar89[0xb];
    auVar23._0_12_ = auVar89._4_12_ >> 8;
    auVar23._13_2_ = auVar16._13_2_;
    auVar30[0xb] = 0;
    auVar30._0_11_ = auVar89._5_11_;
    auVar30._12_3_ = auVar23._12_3_;
    auVar37[10] = uVar100;
    auVar37._0_10_ = auVar89._5_10_;
    auVar37._11_4_ = auVar30._11_4_;
    auVar44[9] = 0;
    auVar44._0_9_ = auVar89._5_9_;
    auVar44._10_5_ = auVar37._10_5_;
    auVar51[8] = uVar97;
    auVar51._0_8_ = auVar89._5_8_;
    auVar51._9_6_ = auVar44._9_6_;
    auVar69._7_8_ = 0;
    auVar69._0_7_ = auVar51._8_7_;
    Var59 = CONCAT81(SUB158(auVar69 << 0x40,7),uVar95);
    auVar82._9_6_ = 0;
    auVar82._0_9_ = Var59;
    auVar70._1_10_ = SUB1510(auVar82 << 0x30,5);
    auVar70[0] = uVar94;
    auVar83._11_4_ = 0;
    auVar83._0_11_ = auVar70;
    auVar57[2] = uVar93;
    auVar57._0_2_ = auVar89._5_2_;
    auVar57._3_12_ = SUB1512(auVar83 << 0x20,3);
    auVar89._0_2_ = (auVar89._5_2_ & 0xff) * param_7[0x28];
    auVar89._2_2_ = auVar57._2_2_ * param_7[0x29];
    auVar89._4_2_ = auVar70._0_2_ * param_7[0x2a];
    auVar89._6_2_ = (short)Var59 * param_7[0x2b];
    auVar89._8_2_ = auVar51._8_2_ * param_7[0x2c];
    auVar89._10_2_ = auVar37._10_2_ * param_7[0x2d];
    auVar89._12_2_ = auVar23._12_2_ * param_7[0x2e];
    auVar89._14_2_ = (auVar16._13_2_ >> 8) * param_7[0x2f];
    auVar87 = paddsw(auVar87,auVar101);
    auVar87 = paddsw(auVar87,auVar96);
    auVar88 = paddsw(auVar87,auVar88);
    auVar88 = paddsw(auVar88,auVar99);
    auVar89 = paddsw(auVar88,auVar89);
    auVar89 = paddsw(auVar89,_DAT_180eb0000);
    auVar89 = psraw(auVar89,7);
    sVar2 = auVar89._0_2_;
    sVar3 = auVar89._2_2_;
    sVar4 = auVar89._4_2_;
    sVar5 = auVar89._6_2_;
    sVar6 = auVar89._8_2_;
    sVar7 = auVar89._10_2_;
    sVar8 = auVar89._12_2_;
    sVar9 = auVar89._14_2_;
    bVar10 = (0 < sVar9) * (sVar9 < 0x100) * auVar89[0xe] - (0xff < sVar9);
    auVar17[0xe] = bVar10;
    auVar17._0_14_ = ZEXT114(bVar10) << 0x38;
    auVar24[0xc] = (0 < sVar8) * (sVar8 < 0x100) * auVar89[0xc] - (0xff < sVar8);
    auVar24._0_12_ = ZEXT112(bVar10) << 0x38;
    auVar24._13_2_ = auVar17._13_2_;
    auVar31._12_3_ = auVar24._12_3_;
    auVar31._0_12_ = ZEXT112(bVar10) << 0x38;
    auVar38[10] = (0 < sVar7) * (sVar7 < 0x100) * auVar89[10] - (0xff < sVar7);
    auVar38._0_10_ = (unkuint10)bVar10 << 0x38;
    auVar38._11_4_ = auVar31._11_4_;
    auVar45._10_5_ = auVar38._10_5_;
    auVar45._0_10_ = (unkuint10)bVar10 << 0x38;
    auVar71._7_8_ = 0;
    auVar71._0_7_ =
         (uint7)(CONCAT62(auVar45._9_6_,
                          CONCAT11((0 < sVar6) * (sVar6 < 0x100) * auVar89[8] - (0xff < sVar6),
                                   bVar10)) >> 8);
    auVar84._1_8_ = SUB158(auVar71 << 0x40,7);
    auVar84[0] = (0 < sVar5) * (sVar5 < 0x100) * auVar89[6] - (0xff < sVar5);
    auVar84._9_6_ = 0;
    auVar85._1_10_ = SUB1510(auVar84 << 0x30,5);
    auVar85[0] = (0 < sVar4) * (sVar4 < 0x100) * auVar89[4] - (0xff < sVar4);
    auVar85._11_4_ = 0;
    auVar90._3_12_ = SUB1512(auVar85 << 0x20,3);
    auVar90[2] = (0 < sVar3) * (sVar3 < 0x100) * auVar89[2] - (0xff < sVar3);
    auVar90[1] = 0;
    auVar90[0] = (0 < sVar2) * (sVar2 < 0x100) * auVar89[0] - (0xff < sVar2);
    auVar90[0xf] = 0;
    *param_2 = auVar90;
    param_1 = param_1 + param_3;
    param_2 = (undefined1 (*) [16])(*param_2 + param_6);
    lVar86 = lVar86 + -1;
  } while (lVar86 != 0);
  return;
}




// Function: image_filter_horizontal_16_strided
// Purpose: Apply a 16-tap horizontal FIR image filter with strided source/dest.
// Description: AVX2-accelerated convolution, 16-wide variant of
//              `image_filter_horizontal_8_strided`. Processes two 8-byte blocks per
//              iteration (writes 16 bytes to `param_2[0]` and `param_2[1]`), using
//              the same 48-coefficient kernel layout. Outer loop runs `param_5`
//              iterations.
/* image_filter_horizontal_16_strided @ 0x18000113a */

/* WARNING: Removing unreachable block (ram,0x000180001198) */
/* WARNING: Removing unreachable block (ram,0x00018000118a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void image_filter_horizontal_16_strided(longlong param_1,undefined1 (*param_2) [16],int param_3,undefined8 param_4,
                  int param_5,int param_6,short *param_7)

{
  ulonglong uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  byte bVar10;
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
  undefined1 auVar98 [15];
  undefined1 auVar99 [15];
  undefined1 auVar100 [15];
  undefined1 auVar101 [15];
  undefined1 auVar102 [15];
  undefined1 auVar103 [15];
  undefined1 auVar104 [15];
  undefined1 auVar105 [15];
  unkuint9 Var106;
  undefined1 auVar107 [11];
  undefined1 auVar108 [15];
  undefined1 auVar109 [11];
  undefined1 auVar110 [15];
  undefined1 auVar111 [11];
  undefined1 auVar112 [15];
  undefined1 auVar113 [11];
  undefined1 auVar114 [15];
  undefined1 auVar115 [11];
  undefined1 auVar116 [15];
  undefined1 auVar117 [11];
  undefined1 auVar118 [15];
  undefined1 auVar119 [15];
  undefined1 auVar120 [11];
  undefined1 auVar121 [15];
  undefined1 auVar122 [11];
  undefined1 auVar123 [15];
  undefined1 auVar124 [11];
  undefined1 auVar125 [15];
  undefined1 auVar126 [11];
  undefined1 auVar127 [15];
  undefined1 auVar128 [11];
  undefined1 auVar129 [15];
  undefined1 auVar130 [11];
  undefined1 auVar131 [15];
  undefined1 auVar132 [15];
  undefined1 auVar133 [15];
  undefined1 auVar134 [15];
  undefined1 auVar135 [15];
  undefined1 auVar136 [15];
  undefined1 auVar137 [15];
  undefined1 auVar138 [15];
  undefined1 auVar139 [15];
  undefined1 auVar140 [15];
  undefined1 auVar141 [15];
  undefined1 auVar142 [15];
  undefined1 auVar143 [15];
  undefined1 auVar144 [15];
  undefined1 auVar145 [15];
  undefined1 auVar146 [15];
  undefined1 auVar147 [15];
  undefined1 auVar148 [15];
  undefined1 auVar149 [15];
  undefined1 auVar150 [15];
  undefined1 auVar151 [15];
  undefined1 auVar152 [15];
  undefined1 auVar153 [15];
  undefined1 auVar154 [15];
  undefined1 auVar155 [15];
  undefined1 auVar156 [15];
  undefined1 auVar157 [15];
  undefined1 auVar158 [15];
  undefined1 auVar159 [15];
  longlong lVar160;
  undefined1 uVar161;
  undefined1 uVar162;
  undefined1 uVar163;
  undefined1 uVar164;
  undefined1 uVar165;
  undefined1 uVar174;
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  undefined1 auVar170 [16];
  undefined1 auVar171 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 uVar177;
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined1 auVar178 [13];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  
  lVar160 = (longlong)param_5;
  do {
    uVar1 = *(ulonglong *)*(undefined1 (*) [16])(param_1 + -2);
    auVar169 = *(undefined1 (*) [16])(param_1 + -2);
    auVar172 = *(undefined1 (*) [16])(param_1 + 6);
    auVar11._8_6_ = 0;
    auVar11._0_8_ = uVar1;
    auVar11[0xe] = (char)(uVar1 >> 0x38);
    auVar25._8_4_ = 0;
    auVar25._0_8_ = uVar1;
    auVar25[0xc] = (char)(uVar1 >> 0x30);
    auVar25._13_2_ = auVar11._13_2_;
    auVar39._8_4_ = 0;
    auVar39._0_8_ = uVar1;
    auVar39._12_3_ = auVar25._12_3_;
    auVar53._8_2_ = 0;
    auVar53._0_8_ = uVar1;
    auVar53[10] = (char)(uVar1 >> 0x28);
    auVar53._11_4_ = auVar39._11_4_;
    auVar67._8_2_ = 0;
    auVar67._0_8_ = uVar1;
    auVar67._10_5_ = auVar53._10_5_;
    auVar81[8] = (char)(uVar1 >> 0x20);
    auVar81._0_8_ = uVar1;
    auVar81._9_6_ = auVar67._9_6_;
    auVar105._7_8_ = 0;
    auVar105._0_7_ = auVar81._8_7_;
    Var106 = CONCAT81(SUB158(auVar105 << 0x40,7),(char)(uVar1 >> 0x18));
    auVar132._9_6_ = 0;
    auVar132._0_9_ = Var106;
    auVar107._1_10_ = SUB1510(auVar132 << 0x30,5);
    auVar107[0] = (char)(uVar1 >> 0x10);
    auVar133._11_4_ = 0;
    auVar133._0_11_ = auVar107;
    auVar93[2] = (char)(uVar1 >> 8);
    auVar93._0_2_ = (ushort)uVar1;
    auVar93._3_12_ = SUB1512(auVar133 << 0x20,3);
    auVar168._0_2_ = ((ushort)uVar1 & 0xff) * *param_7;
    auVar168._2_2_ = auVar93._2_2_ * param_7[1];
    auVar168._4_2_ = auVar107._0_2_ * param_7[2];
    auVar168._6_2_ = (short)Var106 * param_7[3];
    auVar168._8_2_ = auVar81._8_2_ * param_7[4];
    auVar168._10_2_ = auVar53._10_2_ * param_7[5];
    auVar168._12_2_ = auVar25._12_2_ * param_7[6];
    auVar168._14_2_ = (auVar11._13_2_ >> 8) * param_7[7];
    uVar165 = auVar169[8];
    auVar12[0xd] = 0;
    auVar12._0_13_ = auVar169._1_13_;
    auVar12[0xe] = uVar165;
    uVar164 = auVar169[7];
    auVar26[0xc] = uVar164;
    auVar26._0_12_ = auVar169._1_12_;
    auVar26._13_2_ = auVar12._13_2_;
    auVar40[0xb] = 0;
    auVar40._0_11_ = auVar169._1_11_;
    auVar40._12_3_ = auVar26._12_3_;
    uVar163 = auVar169[6];
    auVar54[10] = uVar163;
    auVar54._0_10_ = auVar169._1_10_;
    auVar54._11_4_ = auVar40._11_4_;
    auVar68[9] = 0;
    auVar68._0_9_ = auVar169._1_9_;
    auVar68._10_5_ = auVar54._10_5_;
    uVar162 = auVar169[5];
    auVar82[8] = uVar162;
    auVar82._0_8_ = auVar169._1_8_;
    auVar82._9_6_ = auVar68._9_6_;
    auVar108._7_8_ = 0;
    auVar108._0_7_ = auVar82._8_7_;
    uVar161 = auVar169[4];
    Var106 = CONCAT81(SUB158(auVar108 << 0x40,7),uVar161);
    auVar134._9_6_ = 0;
    auVar134._0_9_ = Var106;
    auVar109._1_10_ = SUB1510(auVar134 << 0x30,5);
    auVar109[0] = auVar169[3];
    auVar135._11_4_ = 0;
    auVar135._0_11_ = auVar109;
    auVar94[2] = auVar169[2];
    auVar94._0_2_ = auVar169._1_2_;
    auVar94._3_12_ = SUB1512(auVar135 << 0x20,3);
    auVar166._0_2_ = (auVar169._1_2_ & 0xff) * param_7[8];
    auVar166._2_2_ = auVar94._2_2_ * param_7[9];
    auVar166._4_2_ = auVar109._0_2_ * param_7[10];
    auVar166._6_2_ = (short)Var106 * param_7[0xb];
    auVar166._8_2_ = auVar82._8_2_ * param_7[0xc];
    auVar166._10_2_ = auVar54._10_2_ * param_7[0xd];
    auVar166._12_2_ = auVar26._12_2_ * param_7[0xe];
    auVar166._14_2_ = (auVar12._13_2_ >> 8) * param_7[0xf];
    uVar174 = auVar169[9];
    auVar13[0xd] = 0;
    auVar13._0_13_ = auVar169._2_13_;
    auVar13[0xe] = uVar174;
    auVar27[0xc] = uVar165;
    auVar27._0_12_ = auVar169._2_12_;
    auVar27._13_2_ = auVar13._13_2_;
    auVar41[0xb] = 0;
    auVar41._0_11_ = auVar169._2_11_;
    auVar41._12_3_ = auVar27._12_3_;
    auVar55[10] = uVar164;
    auVar55._0_10_ = auVar169._2_10_;
    auVar55._11_4_ = auVar41._11_4_;
    auVar69[9] = 0;
    auVar69._0_9_ = auVar169._2_9_;
    auVar69._10_5_ = auVar55._10_5_;
    auVar83[8] = uVar163;
    auVar83._0_8_ = auVar169._2_8_;
    auVar83._9_6_ = auVar69._9_6_;
    auVar110._7_8_ = 0;
    auVar110._0_7_ = auVar83._8_7_;
    Var106 = CONCAT81(SUB158(auVar110 << 0x40,7),uVar162);
    auVar136._9_6_ = 0;
    auVar136._0_9_ = Var106;
    auVar111._1_10_ = SUB1510(auVar136 << 0x30,5);
    auVar111[0] = uVar161;
    auVar137._11_4_ = 0;
    auVar137._0_11_ = auVar111;
    auVar95[2] = auVar169[3];
    auVar95._0_2_ = auVar169._2_2_;
    auVar95._3_12_ = SUB1512(auVar137 << 0x20,3);
    auVar175._0_2_ = (auVar169._2_2_ & 0xff) * param_7[0x10];
    auVar175._2_2_ = auVar95._2_2_ * param_7[0x11];
    auVar175._4_2_ = auVar111._0_2_ * param_7[0x12];
    auVar175._6_2_ = (short)Var106 * param_7[0x13];
    auVar175._8_2_ = auVar83._8_2_ * param_7[0x14];
    auVar175._10_2_ = auVar55._10_2_ * param_7[0x15];
    auVar175._12_2_ = auVar27._12_2_ * param_7[0x16];
    auVar175._14_2_ = (auVar13._13_2_ >> 8) * param_7[0x17];
    uVar177 = auVar169[10];
    auVar178 = auVar169._3_13_;
    auVar14[0xd] = 0;
    auVar14._0_13_ = auVar178;
    auVar14[0xe] = uVar177;
    auVar28[0xc] = uVar174;
    auVar28._0_12_ = auVar169._3_12_;
    auVar28._13_2_ = auVar14._13_2_;
    auVar42[0xb] = 0;
    auVar42._0_11_ = auVar169._3_11_;
    auVar42._12_3_ = auVar28._12_3_;
    auVar56[10] = uVar165;
    auVar56._0_10_ = auVar169._3_10_;
    auVar56._11_4_ = auVar42._11_4_;
    auVar70[9] = 0;
    auVar70._0_9_ = auVar169._3_9_;
    auVar70._10_5_ = auVar56._10_5_;
    auVar84[8] = uVar164;
    auVar84._0_8_ = auVar169._3_8_;
    auVar84._9_6_ = auVar70._9_6_;
    auVar112._7_8_ = 0;
    auVar112._0_7_ = auVar84._8_7_;
    Var106 = CONCAT81(SUB158(auVar112 << 0x40,7),uVar163);
    auVar138._9_6_ = 0;
    auVar138._0_9_ = Var106;
    auVar113._1_10_ = SUB1510(auVar138 << 0x30,5);
    auVar113[0] = uVar162;
    auVar139._11_4_ = 0;
    auVar139._0_11_ = auVar113;
    auVar96[2] = uVar161;
    auVar96._0_2_ = auVar169._3_2_;
    auVar96._3_12_ = SUB1512(auVar139 << 0x20,3);
    auVar179._0_2_ = (auVar169._3_2_ & 0xff) * param_7[0x18];
    auVar179._2_2_ = auVar96._2_2_ * param_7[0x19];
    auVar179._4_2_ = auVar113._0_2_ * param_7[0x1a];
    auVar179._6_2_ = (short)Var106 * param_7[0x1b];
    auVar179._8_2_ = auVar84._8_2_ * param_7[0x1c];
    auVar179._10_2_ = auVar56._10_2_ * param_7[0x1d];
    auVar179._12_2_ = auVar28._12_2_ * param_7[0x1e];
    auVar179._14_2_ = (auVar14._13_2_ >> 8) * param_7[0x1f];
    auVar15[0xd] = 0;
    auVar15._0_13_ = auVar178 >> 8;
    auVar15[0xe] = auVar169[0xb];
    auVar29[0xc] = uVar177;
    auVar29._0_12_ = auVar169._4_12_;
    auVar29._13_2_ = auVar15._13_2_;
    auVar43[0xb] = 0;
    auVar43._0_11_ = auVar169._4_11_;
    auVar43._12_3_ = auVar29._12_3_;
    auVar57[10] = uVar174;
    auVar57._0_10_ = auVar169._4_10_;
    auVar57._11_4_ = auVar43._11_4_;
    auVar71[9] = 0;
    auVar71._0_9_ = auVar169._4_9_;
    auVar71._10_5_ = auVar57._10_5_;
    auVar85[8] = uVar165;
    auVar85._0_8_ = auVar169._4_8_;
    auVar85._9_6_ = auVar71._9_6_;
    auVar114._7_8_ = 0;
    auVar114._0_7_ = auVar85._8_7_;
    Var106 = CONCAT81(SUB158(auVar114 << 0x40,7),uVar164);
    auVar140._9_6_ = 0;
    auVar140._0_9_ = Var106;
    auVar115._1_10_ = SUB1510(auVar140 << 0x30,5);
    auVar115[0] = uVar163;
    auVar141._11_4_ = 0;
    auVar141._0_11_ = auVar115;
    auVar97[2] = uVar162;
    auVar97._0_2_ = auVar169._4_2_;
    auVar97._3_12_ = SUB1512(auVar141 << 0x20,3);
    auVar181._0_2_ = (auVar169._4_2_ & 0xff) * param_7[0x20];
    auVar181._2_2_ = auVar97._2_2_ * param_7[0x21];
    auVar181._4_2_ = auVar115._0_2_ * param_7[0x22];
    auVar181._6_2_ = (short)Var106 * param_7[0x23];
    auVar181._8_2_ = auVar85._8_2_ * param_7[0x24];
    auVar181._10_2_ = auVar57._10_2_ * param_7[0x25];
    auVar181._12_2_ = auVar29._12_2_ * param_7[0x26];
    auVar181._14_2_ = (auVar15._13_2_ >> 8) * param_7[0x27];
    auVar16[0xd] = 0;
    auVar16._0_13_ = auVar178 >> 0x10;
    auVar16[0xe] = auVar169[0xc];
    auVar30[0xc] = auVar169[0xb];
    auVar30._0_12_ = auVar169._4_12_ >> 8;
    auVar30._13_2_ = auVar16._13_2_;
    auVar44[0xb] = 0;
    auVar44._0_11_ = auVar169._5_11_;
    auVar44._12_3_ = auVar30._12_3_;
    auVar58[10] = uVar177;
    auVar58._0_10_ = auVar169._5_10_;
    auVar58._11_4_ = auVar44._11_4_;
    auVar72[9] = 0;
    auVar72._0_9_ = auVar169._5_9_;
    auVar72._10_5_ = auVar58._10_5_;
    auVar86[8] = uVar174;
    auVar86._0_8_ = auVar169._5_8_;
    auVar86._9_6_ = auVar72._9_6_;
    auVar116._7_8_ = 0;
    auVar116._0_7_ = auVar86._8_7_;
    Var106 = CONCAT81(SUB158(auVar116 << 0x40,7),uVar165);
    auVar142._9_6_ = 0;
    auVar142._0_9_ = Var106;
    auVar117._1_10_ = SUB1510(auVar142 << 0x30,5);
    auVar117[0] = uVar164;
    auVar143._11_4_ = 0;
    auVar143._0_11_ = auVar117;
    auVar98[2] = uVar163;
    auVar98._0_2_ = auVar169._5_2_;
    auVar98._3_12_ = SUB1512(auVar143 << 0x20,3);
    auVar169._0_2_ = (auVar169._5_2_ & 0xff) * param_7[0x28];
    auVar169._2_2_ = auVar98._2_2_ * param_7[0x29];
    auVar169._4_2_ = auVar117._0_2_ * param_7[0x2a];
    auVar169._6_2_ = (short)Var106 * param_7[0x2b];
    auVar169._8_2_ = auVar86._8_2_ * param_7[0x2c];
    auVar169._10_2_ = auVar58._10_2_ * param_7[0x2d];
    auVar169._12_2_ = auVar30._12_2_ * param_7[0x2e];
    auVar169._14_2_ = (auVar16._13_2_ >> 8) * param_7[0x2f];
    auVar167 = paddsw(auVar166,auVar181);
    auVar167 = paddsw(auVar167,auVar175);
    auVar168 = paddsw(auVar167,auVar168);
    auVar168 = paddsw(auVar168,auVar179);
    auVar169 = paddsw(auVar168,auVar169);
    auVar169 = paddsw(auVar169,_DAT_180eb0000);
    auVar169 = psraw(auVar169,7);
    sVar2 = auVar169._0_2_;
    sVar3 = auVar169._2_2_;
    sVar4 = auVar169._4_2_;
    sVar5 = auVar169._6_2_;
    sVar6 = auVar169._8_2_;
    sVar7 = auVar169._10_2_;
    sVar8 = auVar169._12_2_;
    sVar9 = auVar169._14_2_;
    bVar10 = (0 < sVar9) * (sVar9 < 0x100) * auVar169[0xe] - (0xff < sVar9);
    auVar17[0xe] = bVar10;
    auVar17._0_14_ = ZEXT114(bVar10) << 0x38;
    auVar31[0xc] = (0 < sVar8) * (sVar8 < 0x100) * auVar169[0xc] - (0xff < sVar8);
    auVar31._0_12_ = ZEXT112(bVar10) << 0x38;
    auVar31._13_2_ = auVar17._13_2_;
    auVar45._12_3_ = auVar31._12_3_;
    auVar45._0_12_ = ZEXT112(bVar10) << 0x38;
    auVar59[10] = (0 < sVar7) * (sVar7 < 0x100) * auVar169[10] - (0xff < sVar7);
    auVar59._0_10_ = (unkuint10)bVar10 << 0x38;
    auVar59._11_4_ = auVar45._11_4_;
    auVar73._10_5_ = auVar59._10_5_;
    auVar73._0_10_ = (unkuint10)bVar10 << 0x38;
    auVar118._7_8_ = 0;
    auVar118._0_7_ =
         (uint7)(CONCAT62(auVar73._9_6_,
                          CONCAT11((0 < sVar6) * (sVar6 < 0x100) * auVar169[8] - (0xff < sVar6),
                                   bVar10)) >> 8);
    auVar144._1_8_ = SUB158(auVar118 << 0x40,7);
    auVar144[0] = (0 < sVar5) * (sVar5 < 0x100) * auVar169[6] - (0xff < sVar5);
    auVar144._9_6_ = 0;
    auVar145._1_10_ = SUB1510(auVar144 << 0x30,5);
    auVar145[0] = (0 < sVar4) * (sVar4 < 0x100) * auVar169[4] - (0xff < sVar4);
    auVar145._11_4_ = 0;
    auVar170._3_12_ = SUB1512(auVar145 << 0x20,3);
    auVar170[2] = (0 < sVar3) * (sVar3 < 0x100) * auVar169[2] - (0xff < sVar3);
    auVar170[1] = 0;
    auVar170[0] = (0 < sVar2) * (sVar2 < 0x100) * auVar169[0] - (0xff < sVar2);
    auVar170[0xf] = 0;
    *param_2 = auVar170;
    uVar165 = auVar172[7];
    auVar18[0xd] = 0;
    auVar18._0_13_ = auVar172._0_13_;
    auVar18[0xe] = uVar165;
    uVar164 = auVar172[6];
    auVar32[0xc] = uVar164;
    auVar32._0_12_ = auVar172._0_12_;
    auVar32._13_2_ = auVar18._13_2_;
    auVar46[0xb] = 0;
    auVar46._0_11_ = auVar172._0_11_;
    auVar46._12_3_ = auVar32._12_3_;
    uVar163 = auVar172[5];
    auVar60[10] = uVar163;
    auVar60._0_10_ = auVar172._0_10_;
    auVar60._11_4_ = auVar46._11_4_;
    auVar74[9] = 0;
    auVar74._0_9_ = auVar172._0_9_;
    auVar74._10_5_ = auVar60._10_5_;
    uVar162 = auVar172[4];
    auVar87[8] = uVar162;
    auVar87._0_8_ = auVar172._0_8_;
    auVar87._9_6_ = auVar74._9_6_;
    auVar119._7_8_ = 0;
    auVar119._0_7_ = auVar87._8_7_;
    uVar161 = auVar172[3];
    Var106 = CONCAT81(SUB158(auVar119 << 0x40,7),uVar161);
    auVar146._9_6_ = 0;
    auVar146._0_9_ = Var106;
    auVar120._1_10_ = SUB1510(auVar146 << 0x30,5);
    auVar120[0] = auVar172[2];
    auVar147._11_4_ = 0;
    auVar147._0_11_ = auVar120;
    auVar99[2] = auVar172[1];
    auVar99._0_2_ = auVar172._0_2_;
    auVar99._3_12_ = SUB1512(auVar147 << 0x20,3);
    auVar167._0_2_ = (auVar172._0_2_ & 0xff) * *param_7;
    auVar167._2_2_ = auVar99._2_2_ * param_7[1];
    auVar167._4_2_ = auVar120._0_2_ * param_7[2];
    auVar167._6_2_ = (short)Var106 * param_7[3];
    auVar167._8_2_ = auVar87._8_2_ * param_7[4];
    auVar167._10_2_ = auVar60._10_2_ * param_7[5];
    auVar167._12_2_ = auVar32._12_2_ * param_7[6];
    auVar167._14_2_ = (auVar18._13_2_ >> 8) * param_7[7];
    uVar174 = auVar172[8];
    auVar19[0xd] = 0;
    auVar19._0_13_ = auVar172._1_13_;
    auVar19[0xe] = uVar174;
    auVar33[0xc] = uVar165;
    auVar33._0_12_ = auVar172._1_12_;
    auVar33._13_2_ = auVar19._13_2_;
    auVar47[0xb] = 0;
    auVar47._0_11_ = auVar172._1_11_;
    auVar47._12_3_ = auVar33._12_3_;
    auVar61[10] = uVar164;
    auVar61._0_10_ = auVar172._1_10_;
    auVar61._11_4_ = auVar47._11_4_;
    auVar75[9] = 0;
    auVar75._0_9_ = auVar172._1_9_;
    auVar75._10_5_ = auVar61._10_5_;
    auVar88[8] = uVar163;
    auVar88._0_8_ = auVar172._1_8_;
    auVar88._9_6_ = auVar75._9_6_;
    auVar121._7_8_ = 0;
    auVar121._0_7_ = auVar88._8_7_;
    Var106 = CONCAT81(SUB158(auVar121 << 0x40,7),uVar162);
    auVar148._9_6_ = 0;
    auVar148._0_9_ = Var106;
    auVar122._1_10_ = SUB1510(auVar148 << 0x30,5);
    auVar122[0] = uVar161;
    auVar149._11_4_ = 0;
    auVar149._0_11_ = auVar122;
    auVar100[2] = auVar172[2];
    auVar100._0_2_ = auVar172._1_2_;
    auVar100._3_12_ = SUB1512(auVar149 << 0x20,3);
    auVar171._0_2_ = (auVar172._1_2_ & 0xff) * param_7[8];
    auVar171._2_2_ = auVar100._2_2_ * param_7[9];
    auVar171._4_2_ = auVar122._0_2_ * param_7[10];
    auVar171._6_2_ = (short)Var106 * param_7[0xb];
    auVar171._8_2_ = auVar88._8_2_ * param_7[0xc];
    auVar171._10_2_ = auVar61._10_2_ * param_7[0xd];
    auVar171._12_2_ = auVar33._12_2_ * param_7[0xe];
    auVar171._14_2_ = (auVar19._13_2_ >> 8) * param_7[0xf];
    uVar177 = auVar172[9];
    auVar20[0xd] = 0;
    auVar20._0_13_ = auVar172._2_13_;
    auVar20[0xe] = uVar177;
    auVar34[0xc] = uVar174;
    auVar34._0_12_ = auVar172._2_12_;
    auVar34._13_2_ = auVar20._13_2_;
    auVar48[0xb] = 0;
    auVar48._0_11_ = auVar172._2_11_;
    auVar48._12_3_ = auVar34._12_3_;
    auVar62[10] = uVar165;
    auVar62._0_10_ = auVar172._2_10_;
    auVar62._11_4_ = auVar48._11_4_;
    auVar76[9] = 0;
    auVar76._0_9_ = auVar172._2_9_;
    auVar76._10_5_ = auVar62._10_5_;
    auVar89[8] = uVar164;
    auVar89._0_8_ = auVar172._2_8_;
    auVar89._9_6_ = auVar76._9_6_;
    auVar123._7_8_ = 0;
    auVar123._0_7_ = auVar89._8_7_;
    Var106 = CONCAT81(SUB158(auVar123 << 0x40,7),uVar163);
    auVar150._9_6_ = 0;
    auVar150._0_9_ = Var106;
    auVar124._1_10_ = SUB1510(auVar150 << 0x30,5);
    auVar124[0] = uVar162;
    auVar151._11_4_ = 0;
    auVar151._0_11_ = auVar124;
    auVar101[2] = uVar161;
    auVar101._0_2_ = auVar172._2_2_;
    auVar101._3_12_ = SUB1512(auVar151 << 0x20,3);
    auVar176._0_2_ = (auVar172._2_2_ & 0xff) * param_7[0x10];
    auVar176._2_2_ = auVar101._2_2_ * param_7[0x11];
    auVar176._4_2_ = auVar124._0_2_ * param_7[0x12];
    auVar176._6_2_ = (short)Var106 * param_7[0x13];
    auVar176._8_2_ = auVar89._8_2_ * param_7[0x14];
    auVar176._10_2_ = auVar62._10_2_ * param_7[0x15];
    auVar176._12_2_ = auVar34._12_2_ * param_7[0x16];
    auVar176._14_2_ = (auVar20._13_2_ >> 8) * param_7[0x17];
    uVar161 = auVar172[10];
    auVar178 = auVar172._3_13_;
    auVar21[0xd] = 0;
    auVar21._0_13_ = auVar178;
    auVar21[0xe] = uVar161;
    auVar35[0xc] = uVar177;
    auVar35._0_12_ = auVar172._3_12_;
    auVar35._13_2_ = auVar21._13_2_;
    auVar49[0xb] = 0;
    auVar49._0_11_ = auVar172._3_11_;
    auVar49._12_3_ = auVar35._12_3_;
    auVar63[10] = uVar174;
    auVar63._0_10_ = auVar172._3_10_;
    auVar63._11_4_ = auVar49._11_4_;
    auVar77[9] = 0;
    auVar77._0_9_ = auVar172._3_9_;
    auVar77._10_5_ = auVar63._10_5_;
    auVar90[8] = uVar165;
    auVar90._0_8_ = auVar172._3_8_;
    auVar90._9_6_ = auVar77._9_6_;
    auVar125._7_8_ = 0;
    auVar125._0_7_ = auVar90._8_7_;
    Var106 = CONCAT81(SUB158(auVar125 << 0x40,7),uVar164);
    auVar152._9_6_ = 0;
    auVar152._0_9_ = Var106;
    auVar126._1_10_ = SUB1510(auVar152 << 0x30,5);
    auVar126[0] = uVar163;
    auVar153._11_4_ = 0;
    auVar153._0_11_ = auVar126;
    auVar102[2] = uVar162;
    auVar102._0_2_ = auVar172._3_2_;
    auVar102._3_12_ = SUB1512(auVar153 << 0x20,3);
    auVar180._0_2_ = (auVar172._3_2_ & 0xff) * param_7[0x18];
    auVar180._2_2_ = auVar102._2_2_ * param_7[0x19];
    auVar180._4_2_ = auVar126._0_2_ * param_7[0x1a];
    auVar180._6_2_ = (short)Var106 * param_7[0x1b];
    auVar180._8_2_ = auVar90._8_2_ * param_7[0x1c];
    auVar180._10_2_ = auVar63._10_2_ * param_7[0x1d];
    auVar180._12_2_ = auVar35._12_2_ * param_7[0x1e];
    auVar180._14_2_ = (auVar21._13_2_ >> 8) * param_7[0x1f];
    auVar22[0xd] = 0;
    auVar22._0_13_ = auVar178 >> 8;
    auVar22[0xe] = auVar172[0xb];
    auVar36[0xc] = uVar161;
    auVar36._0_12_ = auVar172._4_12_;
    auVar36._13_2_ = auVar22._13_2_;
    auVar50[0xb] = 0;
    auVar50._0_11_ = auVar172._4_11_;
    auVar50._12_3_ = auVar36._12_3_;
    auVar64[10] = uVar177;
    auVar64._0_10_ = auVar172._4_10_;
    auVar64._11_4_ = auVar50._11_4_;
    auVar78[9] = 0;
    auVar78._0_9_ = auVar172._4_9_;
    auVar78._10_5_ = auVar64._10_5_;
    auVar91[8] = uVar174;
    auVar91._0_8_ = auVar172._4_8_;
    auVar91._9_6_ = auVar78._9_6_;
    auVar127._7_8_ = 0;
    auVar127._0_7_ = auVar91._8_7_;
    Var106 = CONCAT81(SUB158(auVar127 << 0x40,7),uVar165);
    auVar154._9_6_ = 0;
    auVar154._0_9_ = Var106;
    auVar128._1_10_ = SUB1510(auVar154 << 0x30,5);
    auVar128[0] = uVar164;
    auVar155._11_4_ = 0;
    auVar155._0_11_ = auVar128;
    auVar103[2] = uVar163;
    auVar103._0_2_ = auVar172._4_2_;
    auVar103._3_12_ = SUB1512(auVar155 << 0x20,3);
    auVar182._0_2_ = (auVar172._4_2_ & 0xff) * param_7[0x20];
    auVar182._2_2_ = auVar103._2_2_ * param_7[0x21];
    auVar182._4_2_ = auVar128._0_2_ * param_7[0x22];
    auVar182._6_2_ = (short)Var106 * param_7[0x23];
    auVar182._8_2_ = auVar91._8_2_ * param_7[0x24];
    auVar182._10_2_ = auVar64._10_2_ * param_7[0x25];
    auVar182._12_2_ = auVar36._12_2_ * param_7[0x26];
    auVar182._14_2_ = (auVar22._13_2_ >> 8) * param_7[0x27];
    auVar23[0xd] = 0;
    auVar23._0_13_ = auVar178 >> 0x10;
    auVar23[0xe] = auVar172[0xc];
    auVar37[0xc] = auVar172[0xb];
    auVar37._0_12_ = auVar172._4_12_ >> 8;
    auVar37._13_2_ = auVar23._13_2_;
    auVar51[0xb] = 0;
    auVar51._0_11_ = auVar172._5_11_;
    auVar51._12_3_ = auVar37._12_3_;
    auVar65[10] = uVar161;
    auVar65._0_10_ = auVar172._5_10_;
    auVar65._11_4_ = auVar51._11_4_;
    auVar79[9] = 0;
    auVar79._0_9_ = auVar172._5_9_;
    auVar79._10_5_ = auVar65._10_5_;
    auVar92[8] = uVar177;
    auVar92._0_8_ = auVar172._5_8_;
    auVar92._9_6_ = auVar79._9_6_;
    auVar129._7_8_ = 0;
    auVar129._0_7_ = auVar92._8_7_;
    Var106 = CONCAT81(SUB158(auVar129 << 0x40,7),uVar174);
    auVar156._9_6_ = 0;
    auVar156._0_9_ = Var106;
    auVar130._1_10_ = SUB1510(auVar156 << 0x30,5);
    auVar130[0] = uVar165;
    auVar157._11_4_ = 0;
    auVar157._0_11_ = auVar130;
    auVar104[2] = uVar164;
    auVar104._0_2_ = auVar172._5_2_;
    auVar104._3_12_ = SUB1512(auVar157 << 0x20,3);
    auVar172._0_2_ = (auVar172._5_2_ & 0xff) * param_7[0x28];
    auVar172._2_2_ = auVar104._2_2_ * param_7[0x29];
    auVar172._4_2_ = auVar130._0_2_ * param_7[0x2a];
    auVar172._6_2_ = (short)Var106 * param_7[0x2b];
    auVar172._8_2_ = auVar92._8_2_ * param_7[0x2c];
    auVar172._10_2_ = auVar65._10_2_ * param_7[0x2d];
    auVar172._12_2_ = auVar37._12_2_ * param_7[0x2e];
    auVar172._14_2_ = (auVar23._13_2_ >> 8) * param_7[0x2f];
    auVar169 = paddsw(auVar171,auVar182);
    auVar169 = paddsw(auVar169,auVar176);
    auVar169 = paddsw(auVar169,auVar167);
    auVar169 = paddsw(auVar169,auVar180);
    auVar172 = paddsw(auVar169,auVar172);
    auVar172 = paddsw(auVar172,_DAT_180eb0000);
    auVar172 = psraw(auVar172,7);
    sVar2 = auVar172._0_2_;
    sVar3 = auVar172._2_2_;
    sVar4 = auVar172._4_2_;
    sVar5 = auVar172._6_2_;
    sVar6 = auVar172._8_2_;
    sVar7 = auVar172._10_2_;
    sVar8 = auVar172._12_2_;
    sVar9 = auVar172._14_2_;
    bVar10 = (0 < sVar9) * (sVar9 < 0x100) * auVar172[0xe] - (0xff < sVar9);
    auVar24[0xe] = bVar10;
    auVar24._0_14_ = ZEXT114(bVar10) << 0x38;
    auVar38[0xc] = (0 < sVar8) * (sVar8 < 0x100) * auVar172[0xc] - (0xff < sVar8);
    auVar38._0_12_ = ZEXT112(bVar10) << 0x38;
    auVar38._13_2_ = auVar24._13_2_;
    auVar52._12_3_ = auVar38._12_3_;
    auVar52._0_12_ = ZEXT112(bVar10) << 0x38;
    auVar66[10] = (0 < sVar7) * (sVar7 < 0x100) * auVar172[10] - (0xff < sVar7);
    auVar66._0_10_ = (unkuint10)bVar10 << 0x38;
    auVar66._11_4_ = auVar52._11_4_;
    auVar80._10_5_ = auVar66._10_5_;
    auVar80._0_10_ = (unkuint10)bVar10 << 0x38;
    auVar131._7_8_ = 0;
    auVar131._0_7_ =
         (uint7)(CONCAT62(auVar80._9_6_,
                          CONCAT11((0 < sVar6) * (sVar6 < 0x100) * auVar172[8] - (0xff < sVar6),
                                   bVar10)) >> 8);
    auVar158._1_8_ = SUB158(auVar131 << 0x40,7);
    auVar158[0] = (0 < sVar5) * (sVar5 < 0x100) * auVar172[6] - (0xff < sVar5);
    auVar158._9_6_ = 0;
    auVar159._1_10_ = SUB1510(auVar158 << 0x30,5);
    auVar159[0] = (0 < sVar4) * (sVar4 < 0x100) * auVar172[4] - (0xff < sVar4);
    auVar159._11_4_ = 0;
    auVar173._3_12_ = SUB1512(auVar159 << 0x20,3);
    auVar173[2] = (0 < sVar3) * (sVar3 < 0x100) * auVar172[2] - (0xff < sVar3);
    auVar173[1] = 0;
    auVar173[0] = (0 < sVar2) * (sVar2 < 0x100) * auVar172[0] - (0xff < sVar2);
    auVar173[0xf] = 0;
    param_2[1] = auVar173;
    param_1 = param_1 + param_3;
    param_2 = (undefined1 (*) [16])(*param_2 + param_6);
    lVar160 = lVar160 + -1;
  } while (lVar160 != 0);
  return;
}




// Function: image_filter_vertical_8
// Purpose: Apply an 8-tap vertical FIR image filter (6-row kernel, 8 pixels/row).
// Description: Reads 6 consecutive rows starting at `param_1 + param_4 * -2`,
//              multiplying each row's 8 shorts by kernel slices `param_8[0..0x2f]`
//              (groups of 8). Accumulates with `paddsw`, biases via
//              `_DAT_180eb0000`, shifts right by 7, clamps to [0, 0xff], and packs
//              into a single `undefined8` written to `*param_2`. Outer loop runs
//              `param_6` iterations, advancing `param_2` by `param_3`.
/* image_filter_vertical_8 @ 0x1800012e2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void image_filter_vertical_8(longlong param_1,undefined8 *param_2,int param_3,int param_4,undefined8 param_5,
                  int param_6,undefined8 param_7,short *param_8)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  undefined1 auVar10 [16];
  longlong lVar11;
  longlong lVar12;
  short *psVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  auVar10 = _DAT_180eb0000;
  lVar12 = (longlong)param_4;
  psVar13 = (short *)(param_1 + lVar12 * -2);
  lVar11 = (longlong)param_6;
  do {
    auVar15._0_2_ = *psVar13 * *param_8;
    auVar15._2_2_ = psVar13[1] * param_8[1];
    auVar15._4_2_ = psVar13[2] * param_8[2];
    auVar15._6_2_ = psVar13[3] * param_8[3];
    auVar15._8_2_ = psVar13[4] * param_8[4];
    auVar15._10_2_ = psVar13[5] * param_8[5];
    auVar15._12_2_ = psVar13[6] * param_8[6];
    auVar15._14_2_ = psVar13[7] * param_8[7];
    psVar1 = (short *)((longlong)psVar13 + lVar12);
    auVar14._0_2_ = *psVar1 * param_8[8];
    auVar14._2_2_ = psVar1[1] * param_8[9];
    auVar14._4_2_ = psVar1[2] * param_8[10];
    auVar14._6_2_ = psVar1[3] * param_8[0xb];
    auVar14._8_2_ = psVar1[4] * param_8[0xc];
    auVar14._10_2_ = psVar1[5] * param_8[0xd];
    auVar14._12_2_ = psVar1[6] * param_8[0xe];
    auVar14._14_2_ = psVar1[7] * param_8[0xf];
    psVar1 = psVar13 + lVar12;
    auVar16._0_2_ = *psVar1 * param_8[0x10];
    auVar16._2_2_ = psVar1[1] * param_8[0x11];
    auVar16._4_2_ = psVar1[2] * param_8[0x12];
    auVar16._6_2_ = psVar1[3] * param_8[0x13];
    auVar16._8_2_ = psVar1[4] * param_8[0x14];
    auVar16._10_2_ = psVar1[5] * param_8[0x15];
    auVar16._12_2_ = psVar1[6] * param_8[0x16];
    auVar16._14_2_ = psVar1[7] * param_8[0x17];
    psVar1 = psVar13 + lVar12 * 2;
    auVar18._0_2_ = *psVar1 * param_8[0x20];
    auVar18._2_2_ = psVar1[1] * param_8[0x21];
    auVar18._4_2_ = psVar1[2] * param_8[0x22];
    auVar18._6_2_ = psVar1[3] * param_8[0x23];
    auVar18._8_2_ = psVar1[4] * param_8[0x24];
    auVar18._10_2_ = psVar1[5] * param_8[0x25];
    auVar18._12_2_ = psVar1[6] * param_8[0x26];
    auVar18._14_2_ = psVar1[7] * param_8[0x27];
    psVar13 = (short *)((longlong)psVar13 + lVar12);
    psVar1 = psVar13 + lVar12;
    auVar17._0_2_ = *psVar1 * param_8[0x18];
    auVar17._2_2_ = psVar1[1] * param_8[0x19];
    auVar17._4_2_ = psVar1[2] * param_8[0x1a];
    auVar17._6_2_ = psVar1[3] * param_8[0x1b];
    auVar17._8_2_ = psVar1[4] * param_8[0x1c];
    auVar17._10_2_ = psVar1[5] * param_8[0x1d];
    auVar17._12_2_ = psVar1[6] * param_8[0x1e];
    auVar17._14_2_ = psVar1[7] * param_8[0x1f];
    psVar1 = psVar13 + lVar12 * 2;
    auVar19._0_2_ = *psVar1 * param_8[0x28];
    auVar19._2_2_ = psVar1[1] * param_8[0x29];
    auVar19._4_2_ = psVar1[2] * param_8[0x2a];
    auVar19._6_2_ = psVar1[3] * param_8[0x2b];
    auVar19._8_2_ = psVar1[4] * param_8[0x2c];
    auVar19._10_2_ = psVar1[5] * param_8[0x2d];
    auVar19._12_2_ = psVar1[6] * param_8[0x2e];
    auVar19._14_2_ = psVar1[7] * param_8[0x2f];
    auVar14 = paddsw(auVar14,auVar18);
    auVar14 = paddsw(auVar14,auVar16);
    auVar15 = paddsw(auVar14,auVar15);
    auVar15 = paddsw(auVar15,auVar17);
    auVar15 = paddsw(auVar15,auVar19);
    auVar15 = paddsw(auVar15,auVar10);
    auVar15 = psraw(auVar15,7);
    sVar2 = auVar15._0_2_;
    sVar3 = auVar15._2_2_;
    sVar4 = auVar15._4_2_;
    sVar5 = auVar15._6_2_;
    sVar6 = auVar15._8_2_;
    sVar7 = auVar15._10_2_;
    sVar8 = auVar15._12_2_;
    sVar9 = auVar15._14_2_;
    *param_2 = CONCAT17((0 < sVar9) * (sVar9 < 0x100) * auVar15[0xe] - (0xff < sVar9),
                        CONCAT16((0 < sVar8) * (sVar8 < 0x100) * auVar15[0xc] - (0xff < sVar8),
                                 CONCAT15((0 < sVar7) * (sVar7 < 0x100) * auVar15[10] -
                                          (0xff < sVar7),
                                          CONCAT14((0 < sVar6) * (sVar6 < 0x100) * auVar15[8] -
                                                   (0xff < sVar6),
                                                   CONCAT13((0 < sVar5) * (sVar5 < 0x100) *
                                                            auVar15[6] - (0xff < sVar5),
                                                            CONCAT12((0 < sVar4) * (sVar4 < 0x100) *
                                                                     auVar15[4] - (0xff < sVar4),
                                                                     CONCAT11((0 < sVar3) *
                                                                              (sVar3 < 0x100) *
                                                                              auVar15[2] -
                                                                              (0xff < sVar3),
                                                                              (0 < sVar2) *
                                                                              (sVar2 < 0x100) *
                                                                              auVar15[0] -
                                                                              (0xff < sVar2))))))));
    param_2 = (undefined8 *)((longlong)param_2 + (longlong)param_3);
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  return;
}




// Function: image_filter_vertical_16
// Purpose: Apply a 16-tap vertical FIR image filter (6-row kernel, 16 pixels/row).
// Description: 16-wide variant of `image_filter_vertical_8`. Reads 6 consecutive
//              rows at `param_1 + param_4 * -2`, processing two 8-pixel halves per
//              row using the same kernel layout. Accumulates with `paddsw`, biases,
//              shifts right by 7, clamps to [0, 0xff], packs into a 16-byte result
//              returned in `undefined8` (likely a 128-bit XMM register pair). Outer
//              loop runs `param_6` iterations.
/* image_filter_vertical_16 @ 0x1800013b1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
image_filter_vertical_16(longlong param_1,char *param_2,int param_3,int param_4,undefined8 param_5,int param_6,
             undefined8 param_7,short *param_8)

{
  short *psVar1;
  short *psVar2;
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
  short sVar18;
  longlong lVar19;
  longlong lVar20;
  short *psVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  
  lVar20 = (longlong)param_4;
  psVar21 = (short *)(param_1 + lVar20 * -2);
  lVar19 = (longlong)param_6;
  do {
    psVar1 = (short *)((longlong)psVar21 + lVar20);
    psVar2 = (short *)((longlong)psVar21 + lVar20 + 0x10);
    auVar22._0_2_ = *psVar1 * param_8[8];
    auVar22._2_2_ = psVar1[1] * param_8[9];
    auVar22._4_2_ = psVar1[2] * param_8[10];
    auVar22._6_2_ = psVar1[3] * param_8[0xb];
    auVar22._8_2_ = psVar1[4] * param_8[0xc];
    auVar22._10_2_ = psVar1[5] * param_8[0xd];
    auVar22._12_2_ = psVar1[6] * param_8[0xe];
    auVar22._14_2_ = psVar1[7] * param_8[0xf];
    auVar24._0_2_ = *psVar2 * param_8[8];
    auVar24._2_2_ = psVar2[1] * param_8[9];
    auVar24._4_2_ = psVar2[2] * param_8[10];
    auVar24._6_2_ = psVar2[3] * param_8[0xb];
    auVar24._8_2_ = psVar2[4] * param_8[0xc];
    auVar24._10_2_ = psVar2[5] * param_8[0xd];
    auVar24._12_2_ = psVar2[6] * param_8[0xe];
    auVar24._14_2_ = psVar2[7] * param_8[0xf];
    psVar1 = psVar21 + lVar20 * 2;
    psVar2 = psVar21 + lVar20 * 2 + 8;
    auVar25._0_2_ = *psVar1 * param_8[0x20];
    auVar25._2_2_ = psVar1[1] * param_8[0x21];
    auVar25._4_2_ = psVar1[2] * param_8[0x22];
    auVar25._6_2_ = psVar1[3] * param_8[0x23];
    auVar25._8_2_ = psVar1[4] * param_8[0x24];
    auVar25._10_2_ = psVar1[5] * param_8[0x25];
    auVar25._12_2_ = psVar1[6] * param_8[0x26];
    auVar25._14_2_ = psVar1[7] * param_8[0x27];
    auVar27._0_2_ = *psVar2 * param_8[0x20];
    auVar27._2_2_ = psVar2[1] * param_8[0x21];
    auVar27._4_2_ = psVar2[2] * param_8[0x22];
    auVar27._6_2_ = psVar2[3] * param_8[0x23];
    auVar27._8_2_ = psVar2[4] * param_8[0x24];
    auVar27._10_2_ = psVar2[5] * param_8[0x25];
    auVar27._12_2_ = psVar2[6] * param_8[0x26];
    auVar27._14_2_ = psVar2[7] * param_8[0x27];
    psVar1 = psVar21 + lVar20;
    psVar2 = psVar21 + lVar20 + 8;
    auVar29._0_2_ = *psVar1 * param_8[0x10];
    auVar29._2_2_ = psVar1[1] * param_8[0x11];
    auVar29._4_2_ = psVar1[2] * param_8[0x12];
    auVar29._6_2_ = psVar1[3] * param_8[0x13];
    auVar29._8_2_ = psVar1[4] * param_8[0x14];
    auVar29._10_2_ = psVar1[5] * param_8[0x15];
    auVar29._12_2_ = psVar1[6] * param_8[0x16];
    auVar29._14_2_ = psVar1[7] * param_8[0x17];
    auVar31._0_2_ = *psVar2 * param_8[0x10];
    auVar31._2_2_ = psVar2[1] * param_8[0x11];
    auVar31._4_2_ = psVar2[2] * param_8[0x12];
    auVar31._6_2_ = psVar2[3] * param_8[0x13];
    auVar31._8_2_ = psVar2[4] * param_8[0x14];
    auVar31._10_2_ = psVar2[5] * param_8[0x15];
    auVar31._12_2_ = psVar2[6] * param_8[0x16];
    auVar31._14_2_ = psVar2[7] * param_8[0x17];
    auVar33._0_2_ = *psVar21 * *param_8;
    auVar33._2_2_ = psVar21[1] * param_8[1];
    auVar33._4_2_ = psVar21[2] * param_8[2];
    auVar33._6_2_ = psVar21[3] * param_8[3];
    auVar33._8_2_ = psVar21[4] * param_8[4];
    auVar33._10_2_ = psVar21[5] * param_8[5];
    auVar33._12_2_ = psVar21[6] * param_8[6];
    auVar33._14_2_ = psVar21[7] * param_8[7];
    auVar23._0_2_ = psVar21[8] * *param_8;
    auVar23._2_2_ = psVar21[9] * param_8[1];
    auVar23._4_2_ = psVar21[10] * param_8[2];
    auVar23._6_2_ = psVar21[0xb] * param_8[3];
    auVar23._8_2_ = psVar21[0xc] * param_8[4];
    auVar23._10_2_ = psVar21[0xd] * param_8[5];
    auVar23._12_2_ = psVar21[0xe] * param_8[6];
    auVar23._14_2_ = psVar21[0xf] * param_8[7];
    auVar22 = paddsw(auVar22,auVar25);
    auVar24 = paddsw(auVar24,auVar27);
    auVar22 = paddsw(auVar22,auVar29);
    auVar24 = paddsw(auVar24,auVar31);
    auVar22 = paddsw(auVar22,auVar33);
    auVar24 = paddsw(auVar24,auVar23);
    psVar21 = (short *)((longlong)psVar21 + lVar20);
    psVar1 = psVar21 + lVar20;
    psVar2 = psVar21 + lVar20 + 8;
    auVar26._0_2_ = *psVar1 * param_8[0x18];
    auVar26._2_2_ = psVar1[1] * param_8[0x19];
    auVar26._4_2_ = psVar1[2] * param_8[0x1a];
    auVar26._6_2_ = psVar1[3] * param_8[0x1b];
    auVar26._8_2_ = psVar1[4] * param_8[0x1c];
    auVar26._10_2_ = psVar1[5] * param_8[0x1d];
    auVar26._12_2_ = psVar1[6] * param_8[0x1e];
    auVar26._14_2_ = psVar1[7] * param_8[0x1f];
    auVar28._0_2_ = *psVar2 * param_8[0x18];
    auVar28._2_2_ = psVar2[1] * param_8[0x19];
    auVar28._4_2_ = psVar2[2] * param_8[0x1a];
    auVar28._6_2_ = psVar2[3] * param_8[0x1b];
    auVar28._8_2_ = psVar2[4] * param_8[0x1c];
    auVar28._10_2_ = psVar2[5] * param_8[0x1d];
    auVar28._12_2_ = psVar2[6] * param_8[0x1e];
    auVar28._14_2_ = psVar2[7] * param_8[0x1f];
    psVar1 = psVar21 + lVar20 * 2;
    psVar2 = psVar21 + lVar20 * 2 + 8;
    auVar30._0_2_ = *psVar1 * param_8[0x28];
    auVar30._2_2_ = psVar1[1] * param_8[0x29];
    auVar30._4_2_ = psVar1[2] * param_8[0x2a];
    auVar30._6_2_ = psVar1[3] * param_8[0x2b];
    auVar30._8_2_ = psVar1[4] * param_8[0x2c];
    auVar30._10_2_ = psVar1[5] * param_8[0x2d];
    auVar30._12_2_ = psVar1[6] * param_8[0x2e];
    auVar30._14_2_ = psVar1[7] * param_8[0x2f];
    auVar32._0_2_ = *psVar2 * param_8[0x28];
    auVar32._2_2_ = psVar2[1] * param_8[0x29];
    auVar32._4_2_ = psVar2[2] * param_8[0x2a];
    auVar32._6_2_ = psVar2[3] * param_8[0x2b];
    auVar32._8_2_ = psVar2[4] * param_8[0x2c];
    auVar32._10_2_ = psVar2[5] * param_8[0x2d];
    auVar32._12_2_ = psVar2[6] * param_8[0x2e];
    auVar32._14_2_ = psVar2[7] * param_8[0x2f];
    auVar23 = paddsw(auVar22,auVar26);
    auVar22 = paddsw(auVar24,auVar28);
    auVar23 = paddsw(auVar23,auVar30);
    auVar22 = paddsw(auVar22,auVar32);
    auVar23 = paddsw(auVar23,_DAT_180eb0000);
    auVar22 = paddsw(auVar22,_DAT_180eb0000);
    auVar23 = psraw(auVar23,7);
    auVar22 = psraw(auVar22,7);
    sVar3 = auVar23._0_2_;
    sVar4 = auVar23._2_2_;
    sVar5 = auVar23._4_2_;
    sVar6 = auVar23._6_2_;
    sVar7 = auVar23._8_2_;
    sVar8 = auVar23._10_2_;
    sVar9 = auVar23._12_2_;
    sVar10 = auVar23._14_2_;
    sVar11 = auVar22._0_2_;
    sVar12 = auVar22._2_2_;
    sVar13 = auVar22._4_2_;
    sVar14 = auVar22._6_2_;
    sVar15 = auVar22._8_2_;
    sVar16 = auVar22._10_2_;
    sVar17 = auVar22._12_2_;
    sVar18 = auVar22._14_2_;
    *param_2 = (0 < sVar3) * (sVar3 < 0x100) * auVar23[0] - (0xff < sVar3);
    param_2[1] = (0 < sVar4) * (sVar4 < 0x100) * auVar23[2] - (0xff < sVar4);
    param_2[2] = (0 < sVar5) * (sVar5 < 0x100) * auVar23[4] - (0xff < sVar5);
    param_2[3] = (0 < sVar6) * (sVar6 < 0x100) * auVar23[6] - (0xff < sVar6);
    param_2[4] = (0 < sVar7) * (sVar7 < 0x100) * auVar23[8] - (0xff < sVar7);
    param_2[5] = (0 < sVar8) * (sVar8 < 0x100) * auVar23[10] - (0xff < sVar8);
    param_2[6] = (0 < sVar9) * (sVar9 < 0x100) * auVar23[0xc] - (0xff < sVar9);
    param_2[7] = (0 < sVar10) * (sVar10 < 0x100) * auVar23[0xe] - (0xff < sVar10);
    param_2[8] = (0 < sVar11) * (sVar11 < 0x100) * auVar22[0] - (0xff < sVar11);
    param_2[9] = (0 < sVar12) * (sVar12 < 0x100) * auVar22[2] - (0xff < sVar12);
    param_2[10] = (0 < sVar13) * (sVar13 < 0x100) * auVar22[4] - (0xff < sVar13);
    param_2[0xb] = (0 < sVar14) * (sVar14 < 0x100) * auVar22[6] - (0xff < sVar14);
    param_2[0xc] = (0 < sVar15) * (sVar15 < 0x100) * auVar22[8] - (0xff < sVar15);
    param_2[0xd] = (0 < sVar16) * (sVar16 < 0x100) * auVar22[10] - (0xff < sVar16);
    param_2[0xe] = (0 < sVar17) * (sVar17 < 0x100) * auVar22[0xc] - (0xff < sVar17);
    param_2[0xf] = (0 < sVar18) * (sVar18 < 0x100) * auVar22[0xe] - (0xff < sVar18);
    param_2 = param_2 + param_3;
    lVar19 = lVar19 + -1;
  } while (lVar19 != 0);
  return 0;
}




// Function: image_filter_horizontal_8_packed
// Purpose: Apply an 8-tap horizontal FIR image filter, packed-byte destination.
// Description: AVX2-accelerated convolution, packed-output variant of
//              `image_filter_horizontal_8_strided`. Reads 8 bytes from `param_1 - 2`,
//              multiplies by a 48-coefficient kernel (`param_6[0..0x2f]`), accumulates
//              with `paddsw`, biases via `_DAT_180eb0000`, shifts right by 7, clamps
//              each lane to [0, 0xff], and packs the result via `CONCAT11..17` into a
//              single 8-byte `undefined8` written to `*param_3`. Outer loop runs
//              `param_5` iterations, advancing `param_1` by `param_2` and `param_3`
//              by `param_4`.
/* image_filter_horizontal_8_packed @ 0x1800014e1 */

/* WARNING: Removing unreachable block (ram,0x000180001531) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void image_filter_horizontal_8_packed(longlong param_1,int param_2,undefined8 *param_3,int param_4,int param_5,
                  short *param_6)

{
  ulonglong uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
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
  unkuint9 Var53;
  undefined1 auVar54 [11];
  undefined1 auVar55 [15];
  undefined1 auVar56 [11];
  undefined1 auVar57 [15];
  undefined1 auVar58 [11];
  undefined1 auVar59 [15];
  undefined1 auVar60 [11];
  undefined1 auVar61 [15];
  undefined1 auVar62 [11];
  undefined1 auVar63 [15];
  undefined1 auVar64 [11];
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
  longlong lVar77;
  undefined1 uVar81;
  undefined1 uVar82;
  undefined1 uVar83;
  undefined1 uVar84;
  undefined1 uVar85;
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 uVar87;
  undefined1 auVar86 [16];
  undefined1 auVar88 [13];
  undefined1 auVar89 [16];
  undefined1 auVar91 [16];
  undefined1 uVar90;
  
  lVar77 = (longlong)param_5;
  do {
    uVar1 = *(ulonglong *)*(undefined1 (*) [16])(param_1 + -2);
    auVar80 = *(undefined1 (*) [16])(param_1 + -2);
    auVar10._8_6_ = 0;
    auVar10._0_8_ = uVar1;
    auVar10[0xe] = (char)(uVar1 >> 0x38);
    auVar16._8_4_ = 0;
    auVar16._0_8_ = uVar1;
    auVar16[0xc] = (char)(uVar1 >> 0x30);
    auVar16._13_2_ = auVar10._13_2_;
    auVar22._8_4_ = 0;
    auVar22._0_8_ = uVar1;
    auVar22._12_3_ = auVar16._12_3_;
    auVar28._8_2_ = 0;
    auVar28._0_8_ = uVar1;
    auVar28[10] = (char)(uVar1 >> 0x28);
    auVar28._11_4_ = auVar22._11_4_;
    auVar34._8_2_ = 0;
    auVar34._0_8_ = uVar1;
    auVar34._10_5_ = auVar28._10_5_;
    auVar40[8] = (char)(uVar1 >> 0x20);
    auVar40._0_8_ = uVar1;
    auVar40._9_6_ = auVar34._9_6_;
    auVar52._7_8_ = 0;
    auVar52._0_7_ = auVar40._8_7_;
    Var53 = CONCAT81(SUB158(auVar52 << 0x40,7),(char)(uVar1 >> 0x18));
    auVar65._9_6_ = 0;
    auVar65._0_9_ = Var53;
    auVar54._1_10_ = SUB1510(auVar65 << 0x30,5);
    auVar54[0] = (char)(uVar1 >> 0x10);
    auVar66._11_4_ = 0;
    auVar66._0_11_ = auVar54;
    auVar46[2] = (char)(uVar1 >> 8);
    auVar46._0_2_ = (ushort)uVar1;
    auVar46._3_12_ = SUB1512(auVar66 << 0x20,3);
    auVar79._0_2_ = ((ushort)uVar1 & 0xff) * *param_6;
    auVar79._2_2_ = auVar46._2_2_ * param_6[1];
    auVar79._4_2_ = auVar54._0_2_ * param_6[2];
    auVar79._6_2_ = (short)Var53 * param_6[3];
    auVar79._8_2_ = auVar40._8_2_ * param_6[4];
    auVar79._10_2_ = auVar28._10_2_ * param_6[5];
    auVar79._12_2_ = auVar16._12_2_ * param_6[6];
    auVar79._14_2_ = (auVar10._13_2_ >> 8) * param_6[7];
    uVar85 = auVar80[8];
    auVar11[0xd] = 0;
    auVar11._0_13_ = auVar80._1_13_;
    auVar11[0xe] = uVar85;
    uVar84 = auVar80[7];
    auVar17[0xc] = uVar84;
    auVar17._0_12_ = auVar80._1_12_;
    auVar17._13_2_ = auVar11._13_2_;
    auVar23[0xb] = 0;
    auVar23._0_11_ = auVar80._1_11_;
    auVar23._12_3_ = auVar17._12_3_;
    uVar83 = auVar80[6];
    auVar29[10] = uVar83;
    auVar29._0_10_ = auVar80._1_10_;
    auVar29._11_4_ = auVar23._11_4_;
    auVar35[9] = 0;
    auVar35._0_9_ = auVar80._1_9_;
    auVar35._10_5_ = auVar29._10_5_;
    uVar82 = auVar80[5];
    auVar41[8] = uVar82;
    auVar41._0_8_ = auVar80._1_8_;
    auVar41._9_6_ = auVar35._9_6_;
    auVar55._7_8_ = 0;
    auVar55._0_7_ = auVar41._8_7_;
    uVar81 = auVar80[4];
    Var53 = CONCAT81(SUB158(auVar55 << 0x40,7),uVar81);
    auVar67._9_6_ = 0;
    auVar67._0_9_ = Var53;
    auVar56._1_10_ = SUB1510(auVar67 << 0x30,5);
    auVar56[0] = auVar80[3];
    auVar68._11_4_ = 0;
    auVar68._0_11_ = auVar56;
    auVar47[2] = auVar80[2];
    auVar47._0_2_ = auVar80._1_2_;
    auVar47._3_12_ = SUB1512(auVar68 << 0x20,3);
    auVar78._0_2_ = (auVar80._1_2_ & 0xff) * param_6[8];
    auVar78._2_2_ = auVar47._2_2_ * param_6[9];
    auVar78._4_2_ = auVar56._0_2_ * param_6[10];
    auVar78._6_2_ = (short)Var53 * param_6[0xb];
    auVar78._8_2_ = auVar41._8_2_ * param_6[0xc];
    auVar78._10_2_ = auVar29._10_2_ * param_6[0xd];
    auVar78._12_2_ = auVar17._12_2_ * param_6[0xe];
    auVar78._14_2_ = (auVar11._13_2_ >> 8) * param_6[0xf];
    uVar87 = auVar80[9];
    auVar12[0xd] = 0;
    auVar12._0_13_ = auVar80._2_13_;
    auVar12[0xe] = uVar87;
    auVar18[0xc] = uVar85;
    auVar18._0_12_ = auVar80._2_12_;
    auVar18._13_2_ = auVar12._13_2_;
    auVar24[0xb] = 0;
    auVar24._0_11_ = auVar80._2_11_;
    auVar24._12_3_ = auVar18._12_3_;
    auVar30[10] = uVar84;
    auVar30._0_10_ = auVar80._2_10_;
    auVar30._11_4_ = auVar24._11_4_;
    auVar36[9] = 0;
    auVar36._0_9_ = auVar80._2_9_;
    auVar36._10_5_ = auVar30._10_5_;
    auVar42[8] = uVar83;
    auVar42._0_8_ = auVar80._2_8_;
    auVar42._9_6_ = auVar36._9_6_;
    auVar57._7_8_ = 0;
    auVar57._0_7_ = auVar42._8_7_;
    Var53 = CONCAT81(SUB158(auVar57 << 0x40,7),uVar82);
    auVar69._9_6_ = 0;
    auVar69._0_9_ = Var53;
    auVar58._1_10_ = SUB1510(auVar69 << 0x30,5);
    auVar58[0] = uVar81;
    auVar70._11_4_ = 0;
    auVar70._0_11_ = auVar58;
    auVar48[2] = auVar80[3];
    auVar48._0_2_ = auVar80._2_2_;
    auVar48._3_12_ = SUB1512(auVar70 << 0x20,3);
    auVar86._0_2_ = (auVar80._2_2_ & 0xff) * param_6[0x10];
    auVar86._2_2_ = auVar48._2_2_ * param_6[0x11];
    auVar86._4_2_ = auVar58._0_2_ * param_6[0x12];
    auVar86._6_2_ = (short)Var53 * param_6[0x13];
    auVar86._8_2_ = auVar42._8_2_ * param_6[0x14];
    auVar86._10_2_ = auVar30._10_2_ * param_6[0x15];
    auVar86._12_2_ = auVar18._12_2_ * param_6[0x16];
    auVar86._14_2_ = (auVar12._13_2_ >> 8) * param_6[0x17];
    uVar90 = auVar80[10];
    auVar88 = auVar80._3_13_;
    auVar13[0xd] = 0;
    auVar13._0_13_ = auVar88;
    auVar13[0xe] = uVar90;
    auVar19[0xc] = uVar87;
    auVar19._0_12_ = auVar80._3_12_;
    auVar19._13_2_ = auVar13._13_2_;
    auVar25[0xb] = 0;
    auVar25._0_11_ = auVar80._3_11_;
    auVar25._12_3_ = auVar19._12_3_;
    auVar31[10] = uVar85;
    auVar31._0_10_ = auVar80._3_10_;
    auVar31._11_4_ = auVar25._11_4_;
    auVar37[9] = 0;
    auVar37._0_9_ = auVar80._3_9_;
    auVar37._10_5_ = auVar31._10_5_;
    auVar43[8] = uVar84;
    auVar43._0_8_ = auVar80._3_8_;
    auVar43._9_6_ = auVar37._9_6_;
    auVar59._7_8_ = 0;
    auVar59._0_7_ = auVar43._8_7_;
    Var53 = CONCAT81(SUB158(auVar59 << 0x40,7),uVar83);
    auVar71._9_6_ = 0;
    auVar71._0_9_ = Var53;
    auVar60._1_10_ = SUB1510(auVar71 << 0x30,5);
    auVar60[0] = uVar82;
    auVar72._11_4_ = 0;
    auVar72._0_11_ = auVar60;
    auVar49[2] = uVar81;
    auVar49._0_2_ = auVar80._3_2_;
    auVar49._3_12_ = SUB1512(auVar72 << 0x20,3);
    auVar89._0_2_ = (auVar80._3_2_ & 0xff) * param_6[0x18];
    auVar89._2_2_ = auVar49._2_2_ * param_6[0x19];
    auVar89._4_2_ = auVar60._0_2_ * param_6[0x1a];
    auVar89._6_2_ = (short)Var53 * param_6[0x1b];
    auVar89._8_2_ = auVar43._8_2_ * param_6[0x1c];
    auVar89._10_2_ = auVar31._10_2_ * param_6[0x1d];
    auVar89._12_2_ = auVar19._12_2_ * param_6[0x1e];
    auVar89._14_2_ = (auVar13._13_2_ >> 8) * param_6[0x1f];
    auVar14[0xd] = 0;
    auVar14._0_13_ = auVar88 >> 8;
    auVar14[0xe] = auVar80[0xb];
    auVar20[0xc] = uVar90;
    auVar20._0_12_ = auVar80._4_12_;
    auVar20._13_2_ = auVar14._13_2_;
    auVar26[0xb] = 0;
    auVar26._0_11_ = auVar80._4_11_;
    auVar26._12_3_ = auVar20._12_3_;
    auVar32[10] = uVar87;
    auVar32._0_10_ = auVar80._4_10_;
    auVar32._11_4_ = auVar26._11_4_;
    auVar38[9] = 0;
    auVar38._0_9_ = auVar80._4_9_;
    auVar38._10_5_ = auVar32._10_5_;
    auVar44[8] = uVar85;
    auVar44._0_8_ = auVar80._4_8_;
    auVar44._9_6_ = auVar38._9_6_;
    auVar61._7_8_ = 0;
    auVar61._0_7_ = auVar44._8_7_;
    Var53 = CONCAT81(SUB158(auVar61 << 0x40,7),uVar84);
    auVar73._9_6_ = 0;
    auVar73._0_9_ = Var53;
    auVar62._1_10_ = SUB1510(auVar73 << 0x30,5);
    auVar62[0] = uVar83;
    auVar74._11_4_ = 0;
    auVar74._0_11_ = auVar62;
    auVar50[2] = uVar82;
    auVar50._0_2_ = auVar80._4_2_;
    auVar50._3_12_ = SUB1512(auVar74 << 0x20,3);
    auVar91._0_2_ = (auVar80._4_2_ & 0xff) * param_6[0x20];
    auVar91._2_2_ = auVar50._2_2_ * param_6[0x21];
    auVar91._4_2_ = auVar62._0_2_ * param_6[0x22];
    auVar91._6_2_ = (short)Var53 * param_6[0x23];
    auVar91._8_2_ = auVar44._8_2_ * param_6[0x24];
    auVar91._10_2_ = auVar32._10_2_ * param_6[0x25];
    auVar91._12_2_ = auVar20._12_2_ * param_6[0x26];
    auVar91._14_2_ = (auVar14._13_2_ >> 8) * param_6[0x27];
    auVar15[0xd] = 0;
    auVar15._0_13_ = auVar88 >> 0x10;
    auVar15[0xe] = auVar80[0xc];
    auVar21[0xc] = auVar80[0xb];
    auVar21._0_12_ = auVar80._4_12_ >> 8;
    auVar21._13_2_ = auVar15._13_2_;
    auVar27[0xb] = 0;
    auVar27._0_11_ = auVar80._5_11_;
    auVar27._12_3_ = auVar21._12_3_;
    auVar33[10] = uVar90;
    auVar33._0_10_ = auVar80._5_10_;
    auVar33._11_4_ = auVar27._11_4_;
    auVar39[9] = 0;
    auVar39._0_9_ = auVar80._5_9_;
    auVar39._10_5_ = auVar33._10_5_;
    auVar45[8] = uVar87;
    auVar45._0_8_ = auVar80._5_8_;
    auVar45._9_6_ = auVar39._9_6_;
    auVar63._7_8_ = 0;
    auVar63._0_7_ = auVar45._8_7_;
    Var53 = CONCAT81(SUB158(auVar63 << 0x40,7),uVar85);
    auVar75._9_6_ = 0;
    auVar75._0_9_ = Var53;
    auVar64._1_10_ = SUB1510(auVar75 << 0x30,5);
    auVar64[0] = uVar84;
    auVar76._11_4_ = 0;
    auVar76._0_11_ = auVar64;
    auVar51[2] = uVar83;
    auVar51._0_2_ = auVar80._5_2_;
    auVar51._3_12_ = SUB1512(auVar76 << 0x20,3);
    auVar80._0_2_ = (auVar80._5_2_ & 0xff) * param_6[0x28];
    auVar80._2_2_ = auVar51._2_2_ * param_6[0x29];
    auVar80._4_2_ = auVar64._0_2_ * param_6[0x2a];
    auVar80._6_2_ = (short)Var53 * param_6[0x2b];
    auVar80._8_2_ = auVar45._8_2_ * param_6[0x2c];
    auVar80._10_2_ = auVar33._10_2_ * param_6[0x2d];
    auVar80._12_2_ = auVar21._12_2_ * param_6[0x2e];
    auVar80._14_2_ = (auVar15._13_2_ >> 8) * param_6[0x2f];
    auVar78 = paddsw(auVar78,auVar91);
    auVar78 = paddsw(auVar78,auVar86);
    auVar79 = paddsw(auVar78,auVar79);
    auVar79 = paddsw(auVar79,auVar89);
    auVar80 = paddsw(auVar79,auVar80);
    auVar80 = paddsw(auVar80,_DAT_180eb0000);
    auVar80 = psraw(auVar80,7);
    sVar2 = auVar80._0_2_;
    sVar3 = auVar80._2_2_;
    sVar4 = auVar80._4_2_;
    sVar5 = auVar80._6_2_;
    sVar6 = auVar80._8_2_;
    sVar7 = auVar80._10_2_;
    sVar8 = auVar80._12_2_;
    sVar9 = auVar80._14_2_;
    *param_3 = CONCAT17((0 < sVar9) * (sVar9 < 0x100) * auVar80[0xe] - (0xff < sVar9),
                        CONCAT16((0 < sVar8) * (sVar8 < 0x100) * auVar80[0xc] - (0xff < sVar8),
                                 CONCAT15((0 < sVar7) * (sVar7 < 0x100) * auVar80[10] -
                                          (0xff < sVar7),
                                          CONCAT14((0 < sVar6) * (sVar6 < 0x100) * auVar80[8] -
                                                   (0xff < sVar6),
                                                   CONCAT13((0 < sVar5) * (sVar5 < 0x100) *
                                                            auVar80[6] - (0xff < sVar5),
                                                            CONCAT12((0 < sVar4) * (sVar4 < 0x100) *
                                                                     auVar80[4] - (0xff < sVar4),
                                                                     CONCAT11((0 < sVar3) *
                                                                              (sVar3 < 0x100) *
                                                                              auVar80[2] -
                                                                              (0xff < sVar3),
                                                                              (0 < sVar2) *
                                                                              (sVar2 < 0x100) *
                                                                              auVar80[0] -
                                                                              (0xff < sVar2))))))));
    param_1 = param_1 + param_2;
    param_3 = (undefined8 *)((longlong)param_3 + (longlong)param_4);
    lVar77 = lVar77 + -1;
  } while (lVar77 != 0);
  return;
}




// Function: image_filter_horizontal_16_packed
// Purpose: Apply a 16-tap horizontal FIR image filter, packed-byte destination.
// Description: AVX2-accelerated convolution, 16-wide packed variant of
//              `image_filter_horizontal_8_packed`. Reads two 8-byte blocks per
//              iteration (writes 16 bytes via `*param_3` and `param_3[1]`), using
//              the same 48-coefficient kernel layout. Outer loop runs `param_5`
//              iterations.
/* image_filter_horizontal_16_packed @ 0x1800015e7 */

/* WARNING: Removing unreachable block (ram,0x000180001645) */
/* WARNING: Removing unreachable block (ram,0x000180001637) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void image_filter_horizontal_16_packed(longlong param_1,int param_2,undefined8 *param_3,int param_4,int param_5,
                  short *param_6)

{
  ulonglong uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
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
  unkuint9 Var95;
  undefined1 auVar96 [11];
  undefined1 auVar97 [15];
  undefined1 auVar98 [11];
  undefined1 auVar99 [15];
  undefined1 auVar100 [11];
  undefined1 auVar101 [15];
  undefined1 auVar102 [11];
  undefined1 auVar103 [15];
  undefined1 auVar104 [11];
  undefined1 auVar105 [15];
  undefined1 auVar106 [11];
  undefined1 auVar107 [15];
  undefined1 auVar108 [11];
  undefined1 auVar109 [15];
  undefined1 auVar110 [11];
  undefined1 auVar111 [15];
  undefined1 auVar112 [11];
  undefined1 auVar113 [15];
  undefined1 auVar114 [11];
  undefined1 auVar115 [15];
  undefined1 auVar116 [11];
  undefined1 auVar117 [15];
  undefined1 auVar118 [11];
  undefined1 auVar119 [15];
  undefined1 auVar120 [15];
  undefined1 auVar121 [15];
  undefined1 auVar122 [15];
  undefined1 auVar123 [15];
  undefined1 auVar124 [15];
  undefined1 auVar125 [15];
  undefined1 auVar126 [15];
  undefined1 auVar127 [15];
  undefined1 auVar128 [15];
  undefined1 auVar129 [15];
  undefined1 auVar130 [15];
  undefined1 auVar131 [15];
  undefined1 auVar132 [15];
  undefined1 auVar133 [15];
  undefined1 auVar134 [15];
  undefined1 auVar135 [15];
  undefined1 auVar136 [15];
  undefined1 auVar137 [15];
  undefined1 auVar138 [15];
  undefined1 auVar139 [15];
  undefined1 auVar140 [15];
  undefined1 auVar141 [15];
  undefined1 auVar142 [15];
  longlong lVar143;
  undefined1 uVar144;
  undefined1 uVar145;
  undefined1 uVar146;
  undefined1 uVar147;
  undefined1 uVar148;
  undefined1 uVar155;
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 uVar158;
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar159 [13];
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  
  lVar143 = (longlong)param_5;
  do {
    uVar1 = *(ulonglong *)*(undefined1 (*) [16])(param_1 + -2);
    auVar152 = *(undefined1 (*) [16])(param_1 + -2);
    auVar154 = *(undefined1 (*) [16])(param_1 + 6);
    auVar10._8_6_ = 0;
    auVar10._0_8_ = uVar1;
    auVar10[0xe] = (char)(uVar1 >> 0x38);
    auVar22._8_4_ = 0;
    auVar22._0_8_ = uVar1;
    auVar22[0xc] = (char)(uVar1 >> 0x30);
    auVar22._13_2_ = auVar10._13_2_;
    auVar34._8_4_ = 0;
    auVar34._0_8_ = uVar1;
    auVar34._12_3_ = auVar22._12_3_;
    auVar46._8_2_ = 0;
    auVar46._0_8_ = uVar1;
    auVar46[10] = (char)(uVar1 >> 0x28);
    auVar46._11_4_ = auVar34._11_4_;
    auVar58._8_2_ = 0;
    auVar58._0_8_ = uVar1;
    auVar58._10_5_ = auVar46._10_5_;
    auVar70[8] = (char)(uVar1 >> 0x20);
    auVar70._0_8_ = uVar1;
    auVar70._9_6_ = auVar58._9_6_;
    auVar94._7_8_ = 0;
    auVar94._0_7_ = auVar70._8_7_;
    Var95 = CONCAT81(SUB158(auVar94 << 0x40,7),(char)(uVar1 >> 0x18));
    auVar119._9_6_ = 0;
    auVar119._0_9_ = Var95;
    auVar96._1_10_ = SUB1510(auVar119 << 0x30,5);
    auVar96[0] = (char)(uVar1 >> 0x10);
    auVar120._11_4_ = 0;
    auVar120._0_11_ = auVar96;
    auVar82[2] = (char)(uVar1 >> 8);
    auVar82._0_2_ = (ushort)uVar1;
    auVar82._3_12_ = SUB1512(auVar120 << 0x20,3);
    auVar151._0_2_ = ((ushort)uVar1 & 0xff) * *param_6;
    auVar151._2_2_ = auVar82._2_2_ * param_6[1];
    auVar151._4_2_ = auVar96._0_2_ * param_6[2];
    auVar151._6_2_ = (short)Var95 * param_6[3];
    auVar151._8_2_ = auVar70._8_2_ * param_6[4];
    auVar151._10_2_ = auVar46._10_2_ * param_6[5];
    auVar151._12_2_ = auVar22._12_2_ * param_6[6];
    auVar151._14_2_ = (auVar10._13_2_ >> 8) * param_6[7];
    uVar148 = auVar152[8];
    auVar11[0xd] = 0;
    auVar11._0_13_ = auVar152._1_13_;
    auVar11[0xe] = uVar148;
    uVar147 = auVar152[7];
    auVar23[0xc] = uVar147;
    auVar23._0_12_ = auVar152._1_12_;
    auVar23._13_2_ = auVar11._13_2_;
    auVar35[0xb] = 0;
    auVar35._0_11_ = auVar152._1_11_;
    auVar35._12_3_ = auVar23._12_3_;
    uVar146 = auVar152[6];
    auVar47[10] = uVar146;
    auVar47._0_10_ = auVar152._1_10_;
    auVar47._11_4_ = auVar35._11_4_;
    auVar59[9] = 0;
    auVar59._0_9_ = auVar152._1_9_;
    auVar59._10_5_ = auVar47._10_5_;
    uVar145 = auVar152[5];
    auVar71[8] = uVar145;
    auVar71._0_8_ = auVar152._1_8_;
    auVar71._9_6_ = auVar59._9_6_;
    auVar97._7_8_ = 0;
    auVar97._0_7_ = auVar71._8_7_;
    uVar144 = auVar152[4];
    Var95 = CONCAT81(SUB158(auVar97 << 0x40,7),uVar144);
    auVar121._9_6_ = 0;
    auVar121._0_9_ = Var95;
    auVar98._1_10_ = SUB1510(auVar121 << 0x30,5);
    auVar98[0] = auVar152[3];
    auVar122._11_4_ = 0;
    auVar122._0_11_ = auVar98;
    auVar83[2] = auVar152[2];
    auVar83._0_2_ = auVar152._1_2_;
    auVar83._3_12_ = SUB1512(auVar122 << 0x20,3);
    auVar149._0_2_ = (auVar152._1_2_ & 0xff) * param_6[8];
    auVar149._2_2_ = auVar83._2_2_ * param_6[9];
    auVar149._4_2_ = auVar98._0_2_ * param_6[10];
    auVar149._6_2_ = (short)Var95 * param_6[0xb];
    auVar149._8_2_ = auVar71._8_2_ * param_6[0xc];
    auVar149._10_2_ = auVar47._10_2_ * param_6[0xd];
    auVar149._12_2_ = auVar23._12_2_ * param_6[0xe];
    auVar149._14_2_ = (auVar11._13_2_ >> 8) * param_6[0xf];
    uVar155 = auVar152[9];
    auVar12[0xd] = 0;
    auVar12._0_13_ = auVar152._2_13_;
    auVar12[0xe] = uVar155;
    auVar24[0xc] = uVar148;
    auVar24._0_12_ = auVar152._2_12_;
    auVar24._13_2_ = auVar12._13_2_;
    auVar36[0xb] = 0;
    auVar36._0_11_ = auVar152._2_11_;
    auVar36._12_3_ = auVar24._12_3_;
    auVar48[10] = uVar147;
    auVar48._0_10_ = auVar152._2_10_;
    auVar48._11_4_ = auVar36._11_4_;
    auVar60[9] = 0;
    auVar60._0_9_ = auVar152._2_9_;
    auVar60._10_5_ = auVar48._10_5_;
    auVar72[8] = uVar146;
    auVar72._0_8_ = auVar152._2_8_;
    auVar72._9_6_ = auVar60._9_6_;
    auVar99._7_8_ = 0;
    auVar99._0_7_ = auVar72._8_7_;
    Var95 = CONCAT81(SUB158(auVar99 << 0x40,7),uVar145);
    auVar123._9_6_ = 0;
    auVar123._0_9_ = Var95;
    auVar100._1_10_ = SUB1510(auVar123 << 0x30,5);
    auVar100[0] = uVar144;
    auVar124._11_4_ = 0;
    auVar124._0_11_ = auVar100;
    auVar84[2] = auVar152[3];
    auVar84._0_2_ = auVar152._2_2_;
    auVar84._3_12_ = SUB1512(auVar124 << 0x20,3);
    auVar156._0_2_ = (auVar152._2_2_ & 0xff) * param_6[0x10];
    auVar156._2_2_ = auVar84._2_2_ * param_6[0x11];
    auVar156._4_2_ = auVar100._0_2_ * param_6[0x12];
    auVar156._6_2_ = (short)Var95 * param_6[0x13];
    auVar156._8_2_ = auVar72._8_2_ * param_6[0x14];
    auVar156._10_2_ = auVar48._10_2_ * param_6[0x15];
    auVar156._12_2_ = auVar24._12_2_ * param_6[0x16];
    auVar156._14_2_ = (auVar12._13_2_ >> 8) * param_6[0x17];
    uVar158 = auVar152[10];
    auVar159 = auVar152._3_13_;
    auVar13[0xd] = 0;
    auVar13._0_13_ = auVar159;
    auVar13[0xe] = uVar158;
    auVar25[0xc] = uVar155;
    auVar25._0_12_ = auVar152._3_12_;
    auVar25._13_2_ = auVar13._13_2_;
    auVar37[0xb] = 0;
    auVar37._0_11_ = auVar152._3_11_;
    auVar37._12_3_ = auVar25._12_3_;
    auVar49[10] = uVar148;
    auVar49._0_10_ = auVar152._3_10_;
    auVar49._11_4_ = auVar37._11_4_;
    auVar61[9] = 0;
    auVar61._0_9_ = auVar152._3_9_;
    auVar61._10_5_ = auVar49._10_5_;
    auVar73[8] = uVar147;
    auVar73._0_8_ = auVar152._3_8_;
    auVar73._9_6_ = auVar61._9_6_;
    auVar101._7_8_ = 0;
    auVar101._0_7_ = auVar73._8_7_;
    Var95 = CONCAT81(SUB158(auVar101 << 0x40,7),uVar146);
    auVar125._9_6_ = 0;
    auVar125._0_9_ = Var95;
    auVar102._1_10_ = SUB1510(auVar125 << 0x30,5);
    auVar102[0] = uVar145;
    auVar126._11_4_ = 0;
    auVar126._0_11_ = auVar102;
    auVar85[2] = uVar144;
    auVar85._0_2_ = auVar152._3_2_;
    auVar85._3_12_ = SUB1512(auVar126 << 0x20,3);
    auVar160._0_2_ = (auVar152._3_2_ & 0xff) * param_6[0x18];
    auVar160._2_2_ = auVar85._2_2_ * param_6[0x19];
    auVar160._4_2_ = auVar102._0_2_ * param_6[0x1a];
    auVar160._6_2_ = (short)Var95 * param_6[0x1b];
    auVar160._8_2_ = auVar73._8_2_ * param_6[0x1c];
    auVar160._10_2_ = auVar49._10_2_ * param_6[0x1d];
    auVar160._12_2_ = auVar25._12_2_ * param_6[0x1e];
    auVar160._14_2_ = (auVar13._13_2_ >> 8) * param_6[0x1f];
    auVar14[0xd] = 0;
    auVar14._0_13_ = auVar159 >> 8;
    auVar14[0xe] = auVar152[0xb];
    auVar26[0xc] = uVar158;
    auVar26._0_12_ = auVar152._4_12_;
    auVar26._13_2_ = auVar14._13_2_;
    auVar38[0xb] = 0;
    auVar38._0_11_ = auVar152._4_11_;
    auVar38._12_3_ = auVar26._12_3_;
    auVar50[10] = uVar155;
    auVar50._0_10_ = auVar152._4_10_;
    auVar50._11_4_ = auVar38._11_4_;
    auVar62[9] = 0;
    auVar62._0_9_ = auVar152._4_9_;
    auVar62._10_5_ = auVar50._10_5_;
    auVar74[8] = uVar148;
    auVar74._0_8_ = auVar152._4_8_;
    auVar74._9_6_ = auVar62._9_6_;
    auVar103._7_8_ = 0;
    auVar103._0_7_ = auVar74._8_7_;
    Var95 = CONCAT81(SUB158(auVar103 << 0x40,7),uVar147);
    auVar127._9_6_ = 0;
    auVar127._0_9_ = Var95;
    auVar104._1_10_ = SUB1510(auVar127 << 0x30,5);
    auVar104[0] = uVar146;
    auVar128._11_4_ = 0;
    auVar128._0_11_ = auVar104;
    auVar86[2] = uVar145;
    auVar86._0_2_ = auVar152._4_2_;
    auVar86._3_12_ = SUB1512(auVar128 << 0x20,3);
    auVar162._0_2_ = (auVar152._4_2_ & 0xff) * param_6[0x20];
    auVar162._2_2_ = auVar86._2_2_ * param_6[0x21];
    auVar162._4_2_ = auVar104._0_2_ * param_6[0x22];
    auVar162._6_2_ = (short)Var95 * param_6[0x23];
    auVar162._8_2_ = auVar74._8_2_ * param_6[0x24];
    auVar162._10_2_ = auVar50._10_2_ * param_6[0x25];
    auVar162._12_2_ = auVar26._12_2_ * param_6[0x26];
    auVar162._14_2_ = (auVar14._13_2_ >> 8) * param_6[0x27];
    auVar15[0xd] = 0;
    auVar15._0_13_ = auVar159 >> 0x10;
    auVar15[0xe] = auVar152[0xc];
    auVar27[0xc] = auVar152[0xb];
    auVar27._0_12_ = auVar152._4_12_ >> 8;
    auVar27._13_2_ = auVar15._13_2_;
    auVar39[0xb] = 0;
    auVar39._0_11_ = auVar152._5_11_;
    auVar39._12_3_ = auVar27._12_3_;
    auVar51[10] = uVar158;
    auVar51._0_10_ = auVar152._5_10_;
    auVar51._11_4_ = auVar39._11_4_;
    auVar63[9] = 0;
    auVar63._0_9_ = auVar152._5_9_;
    auVar63._10_5_ = auVar51._10_5_;
    auVar75[8] = uVar155;
    auVar75._0_8_ = auVar152._5_8_;
    auVar75._9_6_ = auVar63._9_6_;
    auVar105._7_8_ = 0;
    auVar105._0_7_ = auVar75._8_7_;
    Var95 = CONCAT81(SUB158(auVar105 << 0x40,7),uVar148);
    auVar129._9_6_ = 0;
    auVar129._0_9_ = Var95;
    auVar106._1_10_ = SUB1510(auVar129 << 0x30,5);
    auVar106[0] = uVar147;
    auVar130._11_4_ = 0;
    auVar130._0_11_ = auVar106;
    auVar87[2] = uVar146;
    auVar87._0_2_ = auVar152._5_2_;
    auVar87._3_12_ = SUB1512(auVar130 << 0x20,3);
    auVar152._0_2_ = (auVar152._5_2_ & 0xff) * param_6[0x28];
    auVar152._2_2_ = auVar87._2_2_ * param_6[0x29];
    auVar152._4_2_ = auVar106._0_2_ * param_6[0x2a];
    auVar152._6_2_ = (short)Var95 * param_6[0x2b];
    auVar152._8_2_ = auVar75._8_2_ * param_6[0x2c];
    auVar152._10_2_ = auVar51._10_2_ * param_6[0x2d];
    auVar152._12_2_ = auVar27._12_2_ * param_6[0x2e];
    auVar152._14_2_ = (auVar15._13_2_ >> 8) * param_6[0x2f];
    auVar150 = paddsw(auVar149,auVar162);
    auVar150 = paddsw(auVar150,auVar156);
    auVar151 = paddsw(auVar150,auVar151);
    auVar151 = paddsw(auVar151,auVar160);
    auVar152 = paddsw(auVar151,auVar152);
    auVar152 = paddsw(auVar152,_DAT_180eb0000);
    auVar152 = psraw(auVar152,7);
    sVar2 = auVar152._0_2_;
    sVar3 = auVar152._2_2_;
    sVar4 = auVar152._4_2_;
    sVar5 = auVar152._6_2_;
    sVar6 = auVar152._8_2_;
    sVar7 = auVar152._10_2_;
    sVar8 = auVar152._12_2_;
    sVar9 = auVar152._14_2_;
    *param_3 = CONCAT17((0 < sVar9) * (sVar9 < 0x100) * auVar152[0xe] - (0xff < sVar9),
                        CONCAT16((0 < sVar8) * (sVar8 < 0x100) * auVar152[0xc] - (0xff < sVar8),
                                 CONCAT15((0 < sVar7) * (sVar7 < 0x100) * auVar152[10] -
                                          (0xff < sVar7),
                                          CONCAT14((0 < sVar6) * (sVar6 < 0x100) * auVar152[8] -
                                                   (0xff < sVar6),
                                                   CONCAT13((0 < sVar5) * (sVar5 < 0x100) *
                                                            auVar152[6] - (0xff < sVar5),
                                                            CONCAT12((0 < sVar4) * (sVar4 < 0x100) *
                                                                     auVar152[4] - (0xff < sVar4),
                                                                     CONCAT11((0 < sVar3) *
                                                                              (sVar3 < 0x100) *
                                                                              auVar152[2] -
                                                                              (0xff < sVar3),
                                                                              (0 < sVar2) *
                                                                              (sVar2 < 0x100) *
                                                                              auVar152[0] -
                                                                              (0xff < sVar2))))))));
    uVar148 = auVar154[7];
    auVar16[0xd] = 0;
    auVar16._0_13_ = auVar154._0_13_;
    auVar16[0xe] = uVar148;
    uVar147 = auVar154[6];
    auVar28[0xc] = uVar147;
    auVar28._0_12_ = auVar154._0_12_;
    auVar28._13_2_ = auVar16._13_2_;
    auVar40[0xb] = 0;
    auVar40._0_11_ = auVar154._0_11_;
    auVar40._12_3_ = auVar28._12_3_;
    uVar146 = auVar154[5];
    auVar52[10] = uVar146;
    auVar52._0_10_ = auVar154._0_10_;
    auVar52._11_4_ = auVar40._11_4_;
    auVar64[9] = 0;
    auVar64._0_9_ = auVar154._0_9_;
    auVar64._10_5_ = auVar52._10_5_;
    uVar145 = auVar154[4];
    auVar76[8] = uVar145;
    auVar76._0_8_ = auVar154._0_8_;
    auVar76._9_6_ = auVar64._9_6_;
    auVar107._7_8_ = 0;
    auVar107._0_7_ = auVar76._8_7_;
    uVar144 = auVar154[3];
    Var95 = CONCAT81(SUB158(auVar107 << 0x40,7),uVar144);
    auVar131._9_6_ = 0;
    auVar131._0_9_ = Var95;
    auVar108._1_10_ = SUB1510(auVar131 << 0x30,5);
    auVar108[0] = auVar154[2];
    auVar132._11_4_ = 0;
    auVar132._0_11_ = auVar108;
    auVar88[2] = auVar154[1];
    auVar88._0_2_ = auVar154._0_2_;
    auVar88._3_12_ = SUB1512(auVar132 << 0x20,3);
    auVar150._0_2_ = (auVar154._0_2_ & 0xff) * *param_6;
    auVar150._2_2_ = auVar88._2_2_ * param_6[1];
    auVar150._4_2_ = auVar108._0_2_ * param_6[2];
    auVar150._6_2_ = (short)Var95 * param_6[3];
    auVar150._8_2_ = auVar76._8_2_ * param_6[4];
    auVar150._10_2_ = auVar52._10_2_ * param_6[5];
    auVar150._12_2_ = auVar28._12_2_ * param_6[6];
    auVar150._14_2_ = (auVar16._13_2_ >> 8) * param_6[7];
    uVar155 = auVar154[8];
    auVar17[0xd] = 0;
    auVar17._0_13_ = auVar154._1_13_;
    auVar17[0xe] = uVar155;
    auVar29[0xc] = uVar148;
    auVar29._0_12_ = auVar154._1_12_;
    auVar29._13_2_ = auVar17._13_2_;
    auVar41[0xb] = 0;
    auVar41._0_11_ = auVar154._1_11_;
    auVar41._12_3_ = auVar29._12_3_;
    auVar53[10] = uVar147;
    auVar53._0_10_ = auVar154._1_10_;
    auVar53._11_4_ = auVar41._11_4_;
    auVar65[9] = 0;
    auVar65._0_9_ = auVar154._1_9_;
    auVar65._10_5_ = auVar53._10_5_;
    auVar77[8] = uVar146;
    auVar77._0_8_ = auVar154._1_8_;
    auVar77._9_6_ = auVar65._9_6_;
    auVar109._7_8_ = 0;
    auVar109._0_7_ = auVar77._8_7_;
    Var95 = CONCAT81(SUB158(auVar109 << 0x40,7),uVar145);
    auVar133._9_6_ = 0;
    auVar133._0_9_ = Var95;
    auVar110._1_10_ = SUB1510(auVar133 << 0x30,5);
    auVar110[0] = uVar144;
    auVar134._11_4_ = 0;
    auVar134._0_11_ = auVar110;
    auVar89[2] = auVar154[2];
    auVar89._0_2_ = auVar154._1_2_;
    auVar89._3_12_ = SUB1512(auVar134 << 0x20,3);
    auVar153._0_2_ = (auVar154._1_2_ & 0xff) * param_6[8];
    auVar153._2_2_ = auVar89._2_2_ * param_6[9];
    auVar153._4_2_ = auVar110._0_2_ * param_6[10];
    auVar153._6_2_ = (short)Var95 * param_6[0xb];
    auVar153._8_2_ = auVar77._8_2_ * param_6[0xc];
    auVar153._10_2_ = auVar53._10_2_ * param_6[0xd];
    auVar153._12_2_ = auVar29._12_2_ * param_6[0xe];
    auVar153._14_2_ = (auVar17._13_2_ >> 8) * param_6[0xf];
    uVar158 = auVar154[9];
    auVar18[0xd] = 0;
    auVar18._0_13_ = auVar154._2_13_;
    auVar18[0xe] = uVar158;
    auVar30[0xc] = uVar155;
    auVar30._0_12_ = auVar154._2_12_;
    auVar30._13_2_ = auVar18._13_2_;
    auVar42[0xb] = 0;
    auVar42._0_11_ = auVar154._2_11_;
    auVar42._12_3_ = auVar30._12_3_;
    auVar54[10] = uVar148;
    auVar54._0_10_ = auVar154._2_10_;
    auVar54._11_4_ = auVar42._11_4_;
    auVar66[9] = 0;
    auVar66._0_9_ = auVar154._2_9_;
    auVar66._10_5_ = auVar54._10_5_;
    auVar78[8] = uVar147;
    auVar78._0_8_ = auVar154._2_8_;
    auVar78._9_6_ = auVar66._9_6_;
    auVar111._7_8_ = 0;
    auVar111._0_7_ = auVar78._8_7_;
    Var95 = CONCAT81(SUB158(auVar111 << 0x40,7),uVar146);
    auVar135._9_6_ = 0;
    auVar135._0_9_ = Var95;
    auVar112._1_10_ = SUB1510(auVar135 << 0x30,5);
    auVar112[0] = uVar145;
    auVar136._11_4_ = 0;
    auVar136._0_11_ = auVar112;
    auVar90[2] = uVar144;
    auVar90._0_2_ = auVar154._2_2_;
    auVar90._3_12_ = SUB1512(auVar136 << 0x20,3);
    auVar157._0_2_ = (auVar154._2_2_ & 0xff) * param_6[0x10];
    auVar157._2_2_ = auVar90._2_2_ * param_6[0x11];
    auVar157._4_2_ = auVar112._0_2_ * param_6[0x12];
    auVar157._6_2_ = (short)Var95 * param_6[0x13];
    auVar157._8_2_ = auVar78._8_2_ * param_6[0x14];
    auVar157._10_2_ = auVar54._10_2_ * param_6[0x15];
    auVar157._12_2_ = auVar30._12_2_ * param_6[0x16];
    auVar157._14_2_ = (auVar18._13_2_ >> 8) * param_6[0x17];
    uVar144 = auVar154[10];
    auVar159 = auVar154._3_13_;
    auVar19[0xd] = 0;
    auVar19._0_13_ = auVar159;
    auVar19[0xe] = uVar144;
    auVar31[0xc] = uVar158;
    auVar31._0_12_ = auVar154._3_12_;
    auVar31._13_2_ = auVar19._13_2_;
    auVar43[0xb] = 0;
    auVar43._0_11_ = auVar154._3_11_;
    auVar43._12_3_ = auVar31._12_3_;
    auVar55[10] = uVar155;
    auVar55._0_10_ = auVar154._3_10_;
    auVar55._11_4_ = auVar43._11_4_;
    auVar67[9] = 0;
    auVar67._0_9_ = auVar154._3_9_;
    auVar67._10_5_ = auVar55._10_5_;
    auVar79[8] = uVar148;
    auVar79._0_8_ = auVar154._3_8_;
    auVar79._9_6_ = auVar67._9_6_;
    auVar113._7_8_ = 0;
    auVar113._0_7_ = auVar79._8_7_;
    Var95 = CONCAT81(SUB158(auVar113 << 0x40,7),uVar147);
    auVar137._9_6_ = 0;
    auVar137._0_9_ = Var95;
    auVar114._1_10_ = SUB1510(auVar137 << 0x30,5);
    auVar114[0] = uVar146;
    auVar138._11_4_ = 0;
    auVar138._0_11_ = auVar114;
    auVar91[2] = uVar145;
    auVar91._0_2_ = auVar154._3_2_;
    auVar91._3_12_ = SUB1512(auVar138 << 0x20,3);
    auVar161._0_2_ = (auVar154._3_2_ & 0xff) * param_6[0x18];
    auVar161._2_2_ = auVar91._2_2_ * param_6[0x19];
    auVar161._4_2_ = auVar114._0_2_ * param_6[0x1a];
    auVar161._6_2_ = (short)Var95 * param_6[0x1b];
    auVar161._8_2_ = auVar79._8_2_ * param_6[0x1c];
    auVar161._10_2_ = auVar55._10_2_ * param_6[0x1d];
    auVar161._12_2_ = auVar31._12_2_ * param_6[0x1e];
    auVar161._14_2_ = (auVar19._13_2_ >> 8) * param_6[0x1f];
    auVar20[0xd] = 0;
    auVar20._0_13_ = auVar159 >> 8;
    auVar20[0xe] = auVar154[0xb];
    auVar32[0xc] = uVar144;
    auVar32._0_12_ = auVar154._4_12_;
    auVar32._13_2_ = auVar20._13_2_;
    auVar44[0xb] = 0;
    auVar44._0_11_ = auVar154._4_11_;
    auVar44._12_3_ = auVar32._12_3_;
    auVar56[10] = uVar158;
    auVar56._0_10_ = auVar154._4_10_;
    auVar56._11_4_ = auVar44._11_4_;
    auVar68[9] = 0;
    auVar68._0_9_ = auVar154._4_9_;
    auVar68._10_5_ = auVar56._10_5_;
    auVar80[8] = uVar155;
    auVar80._0_8_ = auVar154._4_8_;
    auVar80._9_6_ = auVar68._9_6_;
    auVar115._7_8_ = 0;
    auVar115._0_7_ = auVar80._8_7_;
    Var95 = CONCAT81(SUB158(auVar115 << 0x40,7),uVar148);
    auVar139._9_6_ = 0;
    auVar139._0_9_ = Var95;
    auVar116._1_10_ = SUB1510(auVar139 << 0x30,5);
    auVar116[0] = uVar147;
    auVar140._11_4_ = 0;
    auVar140._0_11_ = auVar116;
    auVar92[2] = uVar146;
    auVar92._0_2_ = auVar154._4_2_;
    auVar92._3_12_ = SUB1512(auVar140 << 0x20,3);
    auVar163._0_2_ = (auVar154._4_2_ & 0xff) * param_6[0x20];
    auVar163._2_2_ = auVar92._2_2_ * param_6[0x21];
    auVar163._4_2_ = auVar116._0_2_ * param_6[0x22];
    auVar163._6_2_ = (short)Var95 * param_6[0x23];
    auVar163._8_2_ = auVar80._8_2_ * param_6[0x24];
    auVar163._10_2_ = auVar56._10_2_ * param_6[0x25];
    auVar163._12_2_ = auVar32._12_2_ * param_6[0x26];
    auVar163._14_2_ = (auVar20._13_2_ >> 8) * param_6[0x27];
    auVar21[0xd] = 0;
    auVar21._0_13_ = auVar159 >> 0x10;
    auVar21[0xe] = auVar154[0xc];
    auVar33[0xc] = auVar154[0xb];
    auVar33._0_12_ = auVar154._4_12_ >> 8;
    auVar33._13_2_ = auVar21._13_2_;
    auVar45[0xb] = 0;
    auVar45._0_11_ = auVar154._5_11_;
    auVar45._12_3_ = auVar33._12_3_;
    auVar57[10] = uVar144;
    auVar57._0_10_ = auVar154._5_10_;
    auVar57._11_4_ = auVar45._11_4_;
    auVar69[9] = 0;
    auVar69._0_9_ = auVar154._5_9_;
    auVar69._10_5_ = auVar57._10_5_;
    auVar81[8] = uVar158;
    auVar81._0_8_ = auVar154._5_8_;
    auVar81._9_6_ = auVar69._9_6_;
    auVar117._7_8_ = 0;
    auVar117._0_7_ = auVar81._8_7_;
    Var95 = CONCAT81(SUB158(auVar117 << 0x40,7),uVar155);
    auVar141._9_6_ = 0;
    auVar141._0_9_ = Var95;
    auVar118._1_10_ = SUB1510(auVar141 << 0x30,5);
    auVar118[0] = uVar148;
    auVar142._11_4_ = 0;
    auVar142._0_11_ = auVar118;
    auVar93[2] = uVar147;
    auVar93._0_2_ = auVar154._5_2_;
    auVar93._3_12_ = SUB1512(auVar142 << 0x20,3);
    auVar154._0_2_ = (auVar154._5_2_ & 0xff) * param_6[0x28];
    auVar154._2_2_ = auVar93._2_2_ * param_6[0x29];
    auVar154._4_2_ = auVar118._0_2_ * param_6[0x2a];
    auVar154._6_2_ = (short)Var95 * param_6[0x2b];
    auVar154._8_2_ = auVar81._8_2_ * param_6[0x2c];
    auVar154._10_2_ = auVar57._10_2_ * param_6[0x2d];
    auVar154._12_2_ = auVar33._12_2_ * param_6[0x2e];
    auVar154._14_2_ = (auVar21._13_2_ >> 8) * param_6[0x2f];
    auVar152 = paddsw(auVar153,auVar163);
    auVar152 = paddsw(auVar152,auVar157);
    auVar152 = paddsw(auVar152,auVar150);
    auVar152 = paddsw(auVar152,auVar161);
    auVar154 = paddsw(auVar152,auVar154);
    auVar154 = paddsw(auVar154,_DAT_180eb0000);
    auVar154 = psraw(auVar154,7);
    sVar2 = auVar154._0_2_;
    sVar3 = auVar154._2_2_;
    sVar4 = auVar154._4_2_;
    sVar5 = auVar154._6_2_;
    sVar6 = auVar154._8_2_;
    sVar7 = auVar154._10_2_;
    sVar8 = auVar154._12_2_;
    sVar9 = auVar154._14_2_;
    param_3[1] = CONCAT17((0 < sVar9) * (sVar9 < 0x100) * auVar154[0xe] - (0xff < sVar9),
                          CONCAT16((0 < sVar8) * (sVar8 < 0x100) * auVar154[0xc] - (0xff < sVar8),
                                   CONCAT15((0 < sVar7) * (sVar7 < 0x100) * auVar154[10] -
                                            (0xff < sVar7),
                                            CONCAT14((0 < sVar6) * (sVar6 < 0x100) * auVar154[8] -
                                                     (0xff < sVar6),
                                                     CONCAT13((0 < sVar5) * (sVar5 < 0x100) *
                                                              auVar154[6] - (0xff < sVar5),
                                                              CONCAT12((0 < sVar4) * (sVar4 < 0x100)
                                                                       * auVar154[4] -
                                                                       (0xff < sVar4),
                                                                       CONCAT11((0 < sVar3) *
                                                                                (sVar3 < 0x100) *
                                                                                auVar154[2] -
                                                                                (0xff < sVar3),
                                                                                (0 < sVar2) *
                                                                                (sVar2 < 0x100) *
                                                                                auVar154[0] -
                                                                                (0xff < sVar2)))))))
                         );
    param_1 = param_1 + param_2;
    param_3 = (undefined8 *)((longlong)param_3 + (longlong)param_4);
    lVar143 = lVar143 + -1;
  } while (lVar143 != 0);
  return;
}




// Function: simd_pixel_blend_6tap
// Purpose: 6-tap vertical pixel blend across 6 source rows, 8 pixels wide per pass.
// Description: AVX2-accelerated convolution. Reads 6 `ulonglong` values from
//              `param_1` at strides of 0, `lVar84`, `2*lVar84`, `4*lVar84` (then
//              `param_1 += lVar84`), and `2*lVar84` and `4*lVar84` from the updated
//              pointer. Each 8-byte row is multiplied by an 8-coefficient kernel slice
//              (`param_6[0..0x2f]` in 6 groups of 8), accumulated with `paddsw`,
//              biased via `_DAT_180eb0000`, shifted right by 7, clamped to [0, 0xff],
//              and packed into a single 8-byte `undefined8` written to `*param_3`.
//              Outer loop runs `param_5` iterations.
/* simd_pixel_blend_6tap @ 0x180001787 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void simd_pixel_blend_6tap(ulonglong *param_1,int param_2,undefined8 *param_3,int param_4,int param_5,
                  short *param_6)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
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
  unkuint9 Var58;
  undefined1 auVar59 [11];
  undefined1 auVar60 [15];
  undefined1 auVar61 [11];
  undefined1 auVar62 [15];
  undefined1 auVar63 [11];
  undefined1 auVar64 [15];
  undefined1 auVar65 [11];
  undefined1 auVar66 [15];
  undefined1 auVar67 [11];
  undefined1 auVar68 [15];
  undefined1 auVar69 [11];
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
  undefined1 auVar82 [16];
  longlong lVar83;
  longlong lVar84;
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  
  auVar82 = _DAT_180eb0000;
  lVar83 = (longlong)param_5;
  lVar84 = (longlong)param_2;
  do {
    uVar1 = *param_1;
    uVar2 = *(ulonglong *)((longlong)param_1 + lVar84);
    uVar3 = *(ulonglong *)((longlong)param_1 + lVar84 * 2);
    uVar4 = *(ulonglong *)((longlong)param_1 + lVar84 * 4);
    param_1 = (ulonglong *)((longlong)param_1 + lVar84);
    uVar5 = *(ulonglong *)((longlong)param_1 + lVar84 * 2);
    uVar6 = *(ulonglong *)((longlong)param_1 + lVar84 * 4);
    auVar15._8_6_ = 0;
    auVar15._0_8_ = uVar1;
    auVar15[0xe] = (char)(uVar1 >> 0x38);
    auVar21._8_4_ = 0;
    auVar21._0_8_ = uVar1;
    auVar21[0xc] = (char)(uVar1 >> 0x30);
    auVar21._13_2_ = auVar15._13_2_;
    auVar27._8_4_ = 0;
    auVar27._0_8_ = uVar1;
    auVar27._12_3_ = auVar21._12_3_;
    auVar33._8_2_ = 0;
    auVar33._0_8_ = uVar1;
    auVar33[10] = (char)(uVar1 >> 0x28);
    auVar33._11_4_ = auVar27._11_4_;
    auVar39._8_2_ = 0;
    auVar39._0_8_ = uVar1;
    auVar39._10_5_ = auVar33._10_5_;
    auVar45[8] = (char)(uVar1 >> 0x20);
    auVar45._0_8_ = uVar1;
    auVar45._9_6_ = auVar39._9_6_;
    auVar57._7_8_ = 0;
    auVar57._0_7_ = auVar45._8_7_;
    Var58 = CONCAT81(SUB158(auVar57 << 0x40,7),(char)(uVar1 >> 0x18));
    auVar70._9_6_ = 0;
    auVar70._0_9_ = Var58;
    auVar59._1_10_ = SUB1510(auVar70 << 0x30,5);
    auVar59[0] = (char)(uVar1 >> 0x10);
    auVar71._11_4_ = 0;
    auVar71._0_11_ = auVar59;
    auVar51[2] = (char)(uVar1 >> 8);
    auVar51._0_2_ = (ushort)uVar1;
    auVar51._3_12_ = SUB1512(auVar71 << 0x20,3);
    auVar86._0_2_ = ((ushort)uVar1 & 0xff) * *param_6;
    auVar86._2_2_ = auVar51._2_2_ * param_6[1];
    auVar86._4_2_ = auVar59._0_2_ * param_6[2];
    auVar86._6_2_ = (short)Var58 * param_6[3];
    auVar86._8_2_ = auVar45._8_2_ * param_6[4];
    auVar86._10_2_ = auVar33._10_2_ * param_6[5];
    auVar86._12_2_ = auVar21._12_2_ * param_6[6];
    auVar86._14_2_ = (auVar15._13_2_ >> 8) * param_6[7];
    auVar16._8_6_ = 0;
    auVar16._0_8_ = uVar2;
    auVar16[0xe] = (char)(uVar2 >> 0x38);
    auVar22._8_4_ = 0;
    auVar22._0_8_ = uVar2;
    auVar22[0xc] = (char)(uVar2 >> 0x30);
    auVar22._13_2_ = auVar16._13_2_;
    auVar28._8_4_ = 0;
    auVar28._0_8_ = uVar2;
    auVar28._12_3_ = auVar22._12_3_;
    auVar34._8_2_ = 0;
    auVar34._0_8_ = uVar2;
    auVar34[10] = (char)(uVar2 >> 0x28);
    auVar34._11_4_ = auVar28._11_4_;
    auVar40._8_2_ = 0;
    auVar40._0_8_ = uVar2;
    auVar40._10_5_ = auVar34._10_5_;
    auVar46[8] = (char)(uVar2 >> 0x20);
    auVar46._0_8_ = uVar2;
    auVar46._9_6_ = auVar40._9_6_;
    auVar60._7_8_ = 0;
    auVar60._0_7_ = auVar46._8_7_;
    Var58 = CONCAT81(SUB158(auVar60 << 0x40,7),(char)(uVar2 >> 0x18));
    auVar72._9_6_ = 0;
    auVar72._0_9_ = Var58;
    auVar61._1_10_ = SUB1510(auVar72 << 0x30,5);
    auVar61[0] = (char)(uVar2 >> 0x10);
    auVar73._11_4_ = 0;
    auVar73._0_11_ = auVar61;
    auVar52[2] = (char)(uVar2 >> 8);
    auVar52._0_2_ = (ushort)uVar2;
    auVar52._3_12_ = SUB1512(auVar73 << 0x20,3);
    auVar85._0_2_ = ((ushort)uVar2 & 0xff) * param_6[8];
    auVar85._2_2_ = auVar52._2_2_ * param_6[9];
    auVar85._4_2_ = auVar61._0_2_ * param_6[10];
    auVar85._6_2_ = (short)Var58 * param_6[0xb];
    auVar85._8_2_ = auVar46._8_2_ * param_6[0xc];
    auVar85._10_2_ = auVar34._10_2_ * param_6[0xd];
    auVar85._12_2_ = auVar22._12_2_ * param_6[0xe];
    auVar85._14_2_ = (auVar16._13_2_ >> 8) * param_6[0xf];
    auVar17._8_6_ = 0;
    auVar17._0_8_ = uVar3;
    auVar17[0xe] = (char)(uVar3 >> 0x38);
    auVar23._8_4_ = 0;
    auVar23._0_8_ = uVar3;
    auVar23[0xc] = (char)(uVar3 >> 0x30);
    auVar23._13_2_ = auVar17._13_2_;
    auVar29._8_4_ = 0;
    auVar29._0_8_ = uVar3;
    auVar29._12_3_ = auVar23._12_3_;
    auVar35._8_2_ = 0;
    auVar35._0_8_ = uVar3;
    auVar35[10] = (char)(uVar3 >> 0x28);
    auVar35._11_4_ = auVar29._11_4_;
    auVar41._8_2_ = 0;
    auVar41._0_8_ = uVar3;
    auVar41._10_5_ = auVar35._10_5_;
    auVar47[8] = (char)(uVar3 >> 0x20);
    auVar47._0_8_ = uVar3;
    auVar47._9_6_ = auVar41._9_6_;
    auVar62._7_8_ = 0;
    auVar62._0_7_ = auVar47._8_7_;
    Var58 = CONCAT81(SUB158(auVar62 << 0x40,7),(char)(uVar3 >> 0x18));
    auVar74._9_6_ = 0;
    auVar74._0_9_ = Var58;
    auVar63._1_10_ = SUB1510(auVar74 << 0x30,5);
    auVar63[0] = (char)(uVar3 >> 0x10);
    auVar75._11_4_ = 0;
    auVar75._0_11_ = auVar63;
    auVar53[2] = (char)(uVar3 >> 8);
    auVar53._0_2_ = (ushort)uVar3;
    auVar53._3_12_ = SUB1512(auVar75 << 0x20,3);
    auVar87._0_2_ = ((ushort)uVar3 & 0xff) * param_6[0x10];
    auVar87._2_2_ = auVar53._2_2_ * param_6[0x11];
    auVar87._4_2_ = auVar63._0_2_ * param_6[0x12];
    auVar87._6_2_ = (short)Var58 * param_6[0x13];
    auVar87._8_2_ = auVar47._8_2_ * param_6[0x14];
    auVar87._10_2_ = auVar35._10_2_ * param_6[0x15];
    auVar87._12_2_ = auVar23._12_2_ * param_6[0x16];
    auVar87._14_2_ = (auVar17._13_2_ >> 8) * param_6[0x17];
    auVar18._8_6_ = 0;
    auVar18._0_8_ = uVar4;
    auVar18[0xe] = (char)(uVar4 >> 0x38);
    auVar24._8_4_ = 0;
    auVar24._0_8_ = uVar4;
    auVar24[0xc] = (char)(uVar4 >> 0x30);
    auVar24._13_2_ = auVar18._13_2_;
    auVar30._8_4_ = 0;
    auVar30._0_8_ = uVar4;
    auVar30._12_3_ = auVar24._12_3_;
    auVar36._8_2_ = 0;
    auVar36._0_8_ = uVar4;
    auVar36[10] = (char)(uVar4 >> 0x28);
    auVar36._11_4_ = auVar30._11_4_;
    auVar42._8_2_ = 0;
    auVar42._0_8_ = uVar4;
    auVar42._10_5_ = auVar36._10_5_;
    auVar48[8] = (char)(uVar4 >> 0x20);
    auVar48._0_8_ = uVar4;
    auVar48._9_6_ = auVar42._9_6_;
    auVar64._7_8_ = 0;
    auVar64._0_7_ = auVar48._8_7_;
    Var58 = CONCAT81(SUB158(auVar64 << 0x40,7),(char)(uVar4 >> 0x18));
    auVar76._9_6_ = 0;
    auVar76._0_9_ = Var58;
    auVar65._1_10_ = SUB1510(auVar76 << 0x30,5);
    auVar65[0] = (char)(uVar4 >> 0x10);
    auVar77._11_4_ = 0;
    auVar77._0_11_ = auVar65;
    auVar54[2] = (char)(uVar4 >> 8);
    auVar54._0_2_ = (ushort)uVar4;
    auVar54._3_12_ = SUB1512(auVar77 << 0x20,3);
    auVar89._0_2_ = ((ushort)uVar4 & 0xff) * param_6[0x20];
    auVar89._2_2_ = auVar54._2_2_ * param_6[0x21];
    auVar89._4_2_ = auVar65._0_2_ * param_6[0x22];
    auVar89._6_2_ = (short)Var58 * param_6[0x23];
    auVar89._8_2_ = auVar48._8_2_ * param_6[0x24];
    auVar89._10_2_ = auVar36._10_2_ * param_6[0x25];
    auVar89._12_2_ = auVar24._12_2_ * param_6[0x26];
    auVar89._14_2_ = (auVar18._13_2_ >> 8) * param_6[0x27];
    auVar19._8_6_ = 0;
    auVar19._0_8_ = uVar5;
    auVar19[0xe] = (char)(uVar5 >> 0x38);
    auVar25._8_4_ = 0;
    auVar25._0_8_ = uVar5;
    auVar25[0xc] = (char)(uVar5 >> 0x30);
    auVar25._13_2_ = auVar19._13_2_;
    auVar31._8_4_ = 0;
    auVar31._0_8_ = uVar5;
    auVar31._12_3_ = auVar25._12_3_;
    auVar37._8_2_ = 0;
    auVar37._0_8_ = uVar5;
    auVar37[10] = (char)(uVar5 >> 0x28);
    auVar37._11_4_ = auVar31._11_4_;
    auVar43._8_2_ = 0;
    auVar43._0_8_ = uVar5;
    auVar43._10_5_ = auVar37._10_5_;
    auVar49[8] = (char)(uVar5 >> 0x20);
    auVar49._0_8_ = uVar5;
    auVar49._9_6_ = auVar43._9_6_;
    auVar66._7_8_ = 0;
    auVar66._0_7_ = auVar49._8_7_;
    Var58 = CONCAT81(SUB158(auVar66 << 0x40,7),(char)(uVar5 >> 0x18));
    auVar78._9_6_ = 0;
    auVar78._0_9_ = Var58;
    auVar67._1_10_ = SUB1510(auVar78 << 0x30,5);
    auVar67[0] = (char)(uVar5 >> 0x10);
    auVar79._11_4_ = 0;
    auVar79._0_11_ = auVar67;
    auVar55[2] = (char)(uVar5 >> 8);
    auVar55._0_2_ = (ushort)uVar5;
    auVar55._3_12_ = SUB1512(auVar79 << 0x20,3);
    auVar88._0_2_ = ((ushort)uVar5 & 0xff) * param_6[0x18];
    auVar88._2_2_ = auVar55._2_2_ * param_6[0x19];
    auVar88._4_2_ = auVar67._0_2_ * param_6[0x1a];
    auVar88._6_2_ = (short)Var58 * param_6[0x1b];
    auVar88._8_2_ = auVar49._8_2_ * param_6[0x1c];
    auVar88._10_2_ = auVar37._10_2_ * param_6[0x1d];
    auVar88._12_2_ = auVar25._12_2_ * param_6[0x1e];
    auVar88._14_2_ = (auVar19._13_2_ >> 8) * param_6[0x1f];
    auVar20._8_6_ = 0;
    auVar20._0_8_ = uVar6;
    auVar20[0xe] = (char)(uVar6 >> 0x38);
    auVar26._8_4_ = 0;
    auVar26._0_8_ = uVar6;
    auVar26[0xc] = (char)(uVar6 >> 0x30);
    auVar26._13_2_ = auVar20._13_2_;
    auVar32._8_4_ = 0;
    auVar32._0_8_ = uVar6;
    auVar32._12_3_ = auVar26._12_3_;
    auVar38._8_2_ = 0;
    auVar38._0_8_ = uVar6;
    auVar38[10] = (char)(uVar6 >> 0x28);
    auVar38._11_4_ = auVar32._11_4_;
    auVar44._8_2_ = 0;
    auVar44._0_8_ = uVar6;
    auVar44._10_5_ = auVar38._10_5_;
    auVar50[8] = (char)(uVar6 >> 0x20);
    auVar50._0_8_ = uVar6;
    auVar50._9_6_ = auVar44._9_6_;
    auVar68._7_8_ = 0;
    auVar68._0_7_ = auVar50._8_7_;
    Var58 = CONCAT81(SUB158(auVar68 << 0x40,7),(char)(uVar6 >> 0x18));
    auVar80._9_6_ = 0;
    auVar80._0_9_ = Var58;
    auVar69._1_10_ = SUB1510(auVar80 << 0x30,5);
    auVar69[0] = (char)(uVar6 >> 0x10);
    auVar81._11_4_ = 0;
    auVar81._0_11_ = auVar69;
    auVar56[2] = (char)(uVar6 >> 8);
    auVar56._0_2_ = (ushort)uVar6;
    auVar56._3_12_ = SUB1512(auVar81 << 0x20,3);
    auVar90._0_2_ = ((ushort)uVar6 & 0xff) * param_6[0x28];
    auVar90._2_2_ = auVar56._2_2_ * param_6[0x29];
    auVar90._4_2_ = auVar69._0_2_ * param_6[0x2a];
    auVar90._6_2_ = (short)Var58 * param_6[0x2b];
    auVar90._8_2_ = auVar50._8_2_ * param_6[0x2c];
    auVar90._10_2_ = auVar38._10_2_ * param_6[0x2d];
    auVar90._12_2_ = auVar26._12_2_ * param_6[0x2e];
    auVar90._14_2_ = (auVar20._13_2_ >> 8) * param_6[0x2f];
    auVar85 = paddsw(auVar85,auVar89);
    auVar85 = paddsw(auVar85,auVar87);
    auVar86 = paddsw(auVar85,auVar86);
    auVar86 = paddsw(auVar86,auVar88);
    auVar86 = paddsw(auVar86,auVar90);
    auVar86 = paddsw(auVar86,auVar82);
    auVar86 = psraw(auVar86,7);
    sVar7 = auVar86._0_2_;
    sVar8 = auVar86._2_2_;
    sVar9 = auVar86._4_2_;
    sVar10 = auVar86._6_2_;
    sVar11 = auVar86._8_2_;
    sVar12 = auVar86._10_2_;
    sVar13 = auVar86._12_2_;
    sVar14 = auVar86._14_2_;
    *param_3 = CONCAT17((0 < sVar14) * (sVar14 < 0x100) * auVar86[0xe] - (0xff < sVar14),
                        CONCAT16((0 < sVar13) * (sVar13 < 0x100) * auVar86[0xc] - (0xff < sVar13),
                                 CONCAT15((0 < sVar12) * (sVar12 < 0x100) * auVar86[10] -
                                          (0xff < sVar12),
                                          CONCAT14((0 < sVar11) * (sVar11 < 0x100) * auVar86[8] -
                                                   (0xff < sVar11),
                                                   CONCAT13((0 < sVar10) * (sVar10 < 0x100) *
                                                            auVar86[6] - (0xff < sVar10),
                                                            CONCAT12((0 < sVar9) * (sVar9 < 0x100) *
                                                                     auVar86[4] - (0xff < sVar9),
                                                                     CONCAT11((0 < sVar8) *
                                                                              (sVar8 < 0x100) *
                                                                              auVar86[2] -
                                                                              (0xff < sVar8),
                                                                              (0 < sVar7) *
                                                                              (sVar7 < 0x100) *
                                                                              auVar86[0] -
                                                                              (0xff < sVar7))))))));
    param_3 = (undefined8 *)((longlong)param_3 + (longlong)param_4);
    lVar83 = lVar83 + -1;
  } while (lVar83 != 0);
  return;
}




// Function: simd_zero_extend_bytes_to_words
// Purpose: Zero-extend 16 bytes to 16 16-bit words (2 XMM registers).
// Description: AVX2/SSE unpack. Reads two `ulonglong` values (16 bytes total)
//              from `*param_1` and `param_1[1]`, zero-extends each byte lane to a
//              16-bit word, and writes the low 8 words to `*param_2` and the high
//              8 words to `param_2[1]`. Outer loop runs `param_4` iterations,
//              advancing `param_1` by `param_3` and `param_2` by `param_5`.
/* simd_zero_extend_bytes_to_words @ 0x18000186c */

void simd_zero_extend_bytes_to_words(ulonglong *param_1,undefined1 (*param_2) [16],int param_3,int param_4,int param_5
                  )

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
  undefined1 auVar17 [15];
  undefined1 auVar18 [15];
  undefined1 auVar19 [15];
  undefined1 auVar20 [15];
  undefined1 auVar21 [15];
  undefined1 auVar22 [15];
  longlong lVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  
  lVar23 = (longlong)param_4;
  do {
    uVar1 = *param_1;
    uVar2 = param_1[1];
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
    auVar17._7_8_ = 0;
    auVar17._0_7_ = auVar13._8_7_;
    auVar19._1_8_ = SUB158(auVar17 << 0x40,7);
    auVar19[0] = (char)(uVar2 >> 0x18);
    auVar19._9_6_ = 0;
    auVar20._1_10_ = SUB1510(auVar19 << 0x30,5);
    auVar20[0] = (char)(uVar2 >> 0x10);
    auVar20._11_4_ = 0;
    auVar15[2] = (char)(uVar2 >> 8);
    auVar15._0_2_ = (ushort)uVar2;
    auVar15._3_12_ = SUB1512(auVar20 << 0x20,3);
    auVar25._0_2_ = (ushort)uVar2 & 0xff;
    auVar25._2_13_ = auVar15._2_13_;
    auVar25[0xf] = 0;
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
    auVar18._7_8_ = 0;
    auVar18._0_7_ = auVar14._8_7_;
    auVar21._1_8_ = SUB158(auVar18 << 0x40,7);
    auVar21[0] = (char)(uVar1 >> 0x18);
    auVar21._9_6_ = 0;
    auVar22._1_10_ = SUB1510(auVar21 << 0x30,5);
    auVar22[0] = (char)(uVar1 >> 0x10);
    auVar22._11_4_ = 0;
    auVar16[2] = (char)(uVar1 >> 8);
    auVar16._0_2_ = (ushort)uVar1;
    auVar16._3_12_ = SUB1512(auVar22 << 0x20,3);
    auVar24._0_2_ = (ushort)uVar1 & 0xff;
    auVar24._2_13_ = auVar16._2_13_;
    auVar24[0xf] = 0;
    *param_2 = auVar24;
    param_2[1] = auVar25;
    param_1 = (ulonglong *)((longlong)param_1 + (longlong)param_3);
    param_2 = (undefined1 (*) [16])(*param_2 + param_5);
    lVar23 = lVar23 + -1;
  } while (lVar23 != 0);
  return;
}




// Function: simd_color_transform_3tap_8out
// Purpose: 3-tap SIMD color transform, 8-byte output per iteration.
// Description: AVX2 color-space conversion. Reads 16 bytes from `param_1 - 2`
//              (overlapping source window), unpacks via byte shuffles
//              (`pshufb` with `_DAT_180eb0040`, `_DAT_180eb0050`), applies three
//              coefficient tables selected by `param_6` (index into
//              `L"@@@@@@@@"`, `DAT_180eb0170`, `DAT_180eb00f0`), multiplies with
//              `pmaddubsw`, accumulates with `paddsw`, biases via
//              `u__________180eb0060`, shifts right by 7, clamps each lane to
//              [0, 0xff], and packs via `CONCAT11..17` into a single 8-byte
//              `undefined8` written to `*puVar16`. Two code paths: indexed
//              (when selector != 0) and direct. Outer loop runs `param_5`
//              iterations.
/* simd_color_transform_3tap_8out @ 0x180001d30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void simd_color_transform_3tap_8out(longlong param_1,int param_2,longlong param_3,int param_4,int param_5,int param_6
                  )

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  undefined1 auVar14 [16];
  longlong lVar15;
  undefined8 *puVar16;
  undefined1 auVar17 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  
  auVar14 = u__________180eb0060._0_16_;
  auVar4 = _DAT_180eb0050;
  auVar3 = _DAT_180eb0040;
  lVar15 = (longlong)param_6 * 0x10;
  if (*(int *)*(undefined1 (*) [16])(L"@@@@@@@@" + (longlong)param_6 * 8 + 8) != 0) {
    auVar3 = *(undefined1 (*) [16])(L"@@@@@@@@" + (longlong)param_6 * 8 + 8);
    auVar4 = *(undefined1 (*) [16])(&DAT_180eb0170 + lVar15);
    auVar5 = *(undefined1 (*) [16])(&DAT_180eb00f0 + lVar15);
    lVar15 = (longlong)param_5;
    puVar16 = (undefined8 *)(param_3 - param_4);
    do {
      uVar1 = *(ulonglong *)(param_1 + -2);
      uVar2 = *(undefined8 *)(param_1 + 3);
      auVar24._8_6_ = 0;
      auVar24._0_8_ = uVar1;
      auVar24[0xe] = (char)(uVar1 >> 0x38);
      auVar24[0xf] = (char)((ulonglong)uVar2 >> 0x38);
      auVar23._14_2_ = auVar24._14_2_;
      auVar23._8_5_ = 0;
      auVar23._0_8_ = uVar1;
      auVar23[0xd] = (char)((ulonglong)uVar2 >> 0x30);
      auVar22._13_3_ = auVar23._13_3_;
      auVar22._8_4_ = 0;
      auVar22._0_8_ = uVar1;
      auVar22[0xc] = (char)(uVar1 >> 0x30);
      auVar21._12_4_ = auVar22._12_4_;
      auVar21._8_3_ = 0;
      auVar21._0_8_ = uVar1;
      auVar21[0xb] = (char)((ulonglong)uVar2 >> 0x28);
      auVar20._11_5_ = auVar21._11_5_;
      auVar20._8_2_ = 0;
      auVar20._0_8_ = uVar1;
      auVar20[10] = (char)(uVar1 >> 0x28);
      auVar19._10_6_ = auVar20._10_6_;
      auVar19[8] = 0;
      auVar19._0_8_ = uVar1;
      auVar19[9] = (char)((ulonglong)uVar2 >> 0x20);
      auVar18._9_7_ = auVar19._9_7_;
      auVar18[8] = (char)(uVar1 >> 0x20);
      auVar18._0_8_ = uVar1;
      auVar17._8_8_ = auVar18._8_8_;
      auVar17[7] = (char)((ulonglong)uVar2 >> 0x18);
      auVar17[6] = (char)(uVar1 >> 0x18);
      auVar17[5] = (char)((ulonglong)uVar2 >> 0x10);
      auVar17[4] = (char)(uVar1 >> 0x10);
      auVar17[3] = (char)((ulonglong)uVar2 >> 8);
      auVar17[2] = (char)(uVar1 >> 8);
      auVar17[0] = (undefined1)uVar1;
      auVar17[1] = (char)uVar2;
      auVar24 = pmaddubsw(auVar17,auVar3);
      auVar31 = pshufb(auVar17,_DAT_180eb0040);
      auVar32 = pshufb(auVar17,_DAT_180eb0050);
      auVar31 = pmaddubsw(auVar31,auVar4);
      puVar16 = (undefined8 *)((longlong)puVar16 + (longlong)param_4);
      auVar32 = pmaddubsw(auVar32,auVar5);
      param_1 = param_1 + param_2;
      lVar15 = lVar15 + -1;
      auVar24 = paddsw(auVar24,auVar31);
      auVar31 = paddsw(auVar32,auVar14);
      auVar24 = paddsw(auVar24,auVar31);
      auVar24 = psraw(auVar24,7);
      sVar6 = auVar24._0_2_;
      sVar7 = auVar24._2_2_;
      sVar8 = auVar24._4_2_;
      sVar9 = auVar24._6_2_;
      sVar10 = auVar24._8_2_;
      sVar11 = auVar24._10_2_;
      sVar12 = auVar24._12_2_;
      sVar13 = auVar24._14_2_;
      *puVar16 = CONCAT17((0 < sVar13) * (sVar13 < 0x100) * auVar24[0xe] - (0xff < sVar13),
                          CONCAT16((0 < sVar12) * (sVar12 < 0x100) * auVar24[0xc] - (0xff < sVar12),
                                   CONCAT15((0 < sVar11) * (sVar11 < 0x100) * auVar24[10] -
                                            (0xff < sVar11),
                                            CONCAT14((0 < sVar10) * (sVar10 < 0x100) * auVar24[8] -
                                                     (0xff < sVar10),
                                                     CONCAT13((0 < sVar9) * (sVar9 < 0x100) *
                                                              auVar24[6] - (0xff < sVar9),
                                                              CONCAT12((0 < sVar8) * (sVar8 < 0x100)
                                                                       * auVar24[4] - (0xff < sVar8)
                                                                       ,CONCAT11((0 < sVar7) *
                                                                                 (sVar7 < 0x100) *
                                                                                 auVar24[2] -
                                                                                 (0xff < sVar7),
                                                                                 (0 < sVar6) *
                                                                                 (sVar6 < 0x100) *
                                                                                 auVar24[0] -
                                                                                 (0xff < sVar6))))))
                                  ));
    } while (lVar15 != 0);
    return;
  }
  auVar5 = *(undefined1 (*) [16])(&DAT_180eb0170 + lVar15);
  auVar24 = *(undefined1 (*) [16])(&DAT_180eb00f0 + lVar15);
  lVar15 = (longlong)param_5;
  puVar16 = (undefined8 *)(param_3 - param_4);
  do {
    uVar1 = *(ulonglong *)(param_1 + -2);
    uVar2 = *(undefined8 *)(param_1 + 3);
    auVar31._8_6_ = 0;
    auVar31._0_8_ = uVar1;
    auVar31[0xe] = (char)(uVar1 >> 0x38);
    auVar31[0xf] = (char)((ulonglong)uVar2 >> 0x38);
    auVar32._14_2_ = auVar31._14_2_;
    auVar32._8_5_ = 0;
    auVar32._0_8_ = uVar1;
    auVar32[0xd] = (char)((ulonglong)uVar2 >> 0x30);
    auVar30._13_3_ = auVar32._13_3_;
    auVar30._8_4_ = 0;
    auVar30._0_8_ = uVar1;
    auVar30[0xc] = (char)(uVar1 >> 0x30);
    auVar29._12_4_ = auVar30._12_4_;
    auVar29._8_3_ = 0;
    auVar29._0_8_ = uVar1;
    auVar29[0xb] = (char)((ulonglong)uVar2 >> 0x28);
    auVar28._11_5_ = auVar29._11_5_;
    auVar28._8_2_ = 0;
    auVar28._0_8_ = uVar1;
    auVar28[10] = (char)(uVar1 >> 0x28);
    auVar27._10_6_ = auVar28._10_6_;
    auVar27[8] = 0;
    auVar27._0_8_ = uVar1;
    auVar27[9] = (char)((ulonglong)uVar2 >> 0x20);
    auVar26._9_7_ = auVar27._9_7_;
    auVar26[8] = (char)(uVar1 >> 0x20);
    auVar26._0_8_ = uVar1;
    auVar25._8_8_ = auVar26._8_8_;
    auVar25[7] = (char)((ulonglong)uVar2 >> 0x18);
    auVar25[6] = (char)(uVar1 >> 0x18);
    auVar25[5] = (char)((ulonglong)uVar2 >> 0x10);
    auVar25[4] = (char)(uVar1 >> 0x10);
    auVar25[3] = (char)((ulonglong)uVar2 >> 8);
    auVar25[2] = (char)(uVar1 >> 8);
    auVar25[0] = (undefined1)uVar1;
    auVar25[1] = (char)uVar2;
    auVar31 = pshufb(auVar25,auVar3);
    auVar32 = pshufb(auVar25,auVar4);
    auVar31 = pmaddubsw(auVar31,auVar5);
    puVar16 = (undefined8 *)((longlong)puVar16 + (longlong)param_4);
    auVar32 = pmaddubsw(auVar32,auVar24);
    param_1 = param_1 + param_2;
    lVar15 = lVar15 + -1;
    auVar31 = paddsw(auVar31,auVar14);
    auVar31 = paddsw(auVar31,auVar32);
    auVar31 = psraw(auVar31,7);
    sVar6 = auVar31._0_2_;
    sVar7 = auVar31._2_2_;
    sVar8 = auVar31._4_2_;
    sVar9 = auVar31._6_2_;
    sVar10 = auVar31._8_2_;
    sVar11 = auVar31._10_2_;
    sVar12 = auVar31._12_2_;
    sVar13 = auVar31._14_2_;
    *puVar16 = CONCAT17((0 < sVar13) * (sVar13 < 0x100) * auVar31[0xe] - (0xff < sVar13),
                        CONCAT16((0 < sVar12) * (sVar12 < 0x100) * auVar31[0xc] - (0xff < sVar12),
                                 CONCAT15((0 < sVar11) * (sVar11 < 0x100) * auVar31[10] -
                                          (0xff < sVar11),
                                          CONCAT14((0 < sVar10) * (sVar10 < 0x100) * auVar31[8] -
                                                   (0xff < sVar10),
                                                   CONCAT13((0 < sVar9) * (sVar9 < 0x100) *
                                                            auVar31[6] - (0xff < sVar9),
                                                            CONCAT12((0 < sVar8) * (sVar8 < 0x100) *
                                                                     auVar31[4] - (0xff < sVar8),
                                                                     CONCAT11((0 < sVar7) *
                                                                              (sVar7 < 0x100) *
                                                                              auVar31[2] -
                                                                              (0xff < sVar7),
                                                                              (0 < sVar6) *
                                                                              (sVar6 < 0x100) *
                                                                              auVar31[0] -
                                                                              (0xff < sVar6))))))));
  } while (lVar15 != 0);
  return;
}




// Function: simd_color_transform_3tap_2x
// Purpose: 3-tap SIMD color transform, 16-byte output (2x 8-byte pixels) per iteration.
// Description: AVX2 color-space conversion, double-width variant of
//              `simd_color_transform_3tap_8out`. Processes two 8-byte source
//              windows per iteration (reads from `param_1 - 2` and `param_1 + 6`),
//              applying the same 3-tap coefficient scheme. Writes 16 bytes
//              (two `undefined8`) to `*param_3` and `param_3[1]`. Outer loop
//              runs `param_5` iterations.
/* simd_color_transform_3tap_2x @ 0x180001ea9 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void simd_color_transform_3tap_2x(longlong param_1,int param_2,undefined8 *param_3,int param_4,int param_5,
                  int param_6)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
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
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  longlong lVar22;
  undefined1 auVar23 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  
  lVar22 = (longlong)param_6 * 0x10;
  auVar3 = *(undefined1 (*) [16])(L"@@@@@@@@" + (longlong)param_6 * 8 + 8);
  auVar4 = *(undefined1 (*) [16])(&DAT_180eb0170 + lVar22);
  auVar5 = *(undefined1 (*) [16])(&DAT_180eb00f0 + lVar22);
  lVar22 = (longlong)param_5;
  do {
    uVar1 = *(ulonglong *)(param_1 + -2);
    uVar2 = *(undefined8 *)(param_1 + 3);
    auVar26._8_6_ = 0;
    auVar26._0_8_ = uVar1;
    auVar26[0xe] = (char)(uVar1 >> 0x38);
    auVar26[0xf] = (char)((ulonglong)uVar2 >> 0x38);
    auVar25._14_2_ = auVar26._14_2_;
    auVar25._8_5_ = 0;
    auVar25._0_8_ = uVar1;
    auVar25[0xd] = (char)((ulonglong)uVar2 >> 0x30);
    auVar24._13_3_ = auVar25._13_3_;
    auVar24._8_4_ = 0;
    auVar24._0_8_ = uVar1;
    auVar24[0xc] = (char)(uVar1 >> 0x30);
    auVar23._12_4_ = auVar24._12_4_;
    auVar23._8_3_ = 0;
    auVar23._0_8_ = uVar1;
    auVar23[0xb] = (char)((ulonglong)uVar2 >> 0x28);
    auVar30._11_5_ = auVar23._11_5_;
    auVar30._8_2_ = 0;
    auVar30._0_8_ = uVar1;
    auVar30[10] = (char)(uVar1 >> 0x28);
    auVar28._10_6_ = auVar30._10_6_;
    auVar28[8] = 0;
    auVar28._0_8_ = uVar1;
    auVar28[9] = (char)((ulonglong)uVar2 >> 0x20);
    auVar27._9_7_ = auVar28._9_7_;
    auVar27[8] = (char)(uVar1 >> 0x20);
    auVar27._0_8_ = uVar1;
    auVar29._8_8_ = auVar27._8_8_;
    auVar29[7] = (char)((ulonglong)uVar2 >> 0x18);
    auVar29[6] = (char)(uVar1 >> 0x18);
    auVar29[5] = (char)((ulonglong)uVar2 >> 0x10);
    auVar29[4] = (char)(uVar1 >> 0x10);
    auVar29[3] = (char)((ulonglong)uVar2 >> 8);
    auVar29[2] = (char)(uVar1 >> 8);
    auVar29[0] = (undefined1)uVar1;
    auVar29[1] = (char)uVar2;
    auVar27 = pmaddubsw(auVar29,auVar3);
    auVar28 = pshufb(auVar29,_DAT_180eb0040);
    auVar30 = pshufb(auVar29,_DAT_180eb0050);
    uVar1 = *(ulonglong *)(param_1 + 6);
    auVar29 = pmaddubsw(auVar28,auVar4);
    uVar2 = *(undefined8 *)(param_1 + 0xb);
    auVar28 = pmaddubsw(auVar30,auVar5);
    auVar38._8_6_ = 0;
    auVar38._0_8_ = uVar1;
    auVar38[0xe] = (char)(uVar1 >> 0x38);
    auVar38[0xf] = (char)((ulonglong)uVar2 >> 0x38);
    auVar37._14_2_ = auVar38._14_2_;
    auVar37._8_5_ = 0;
    auVar37._0_8_ = uVar1;
    auVar37[0xd] = (char)((ulonglong)uVar2 >> 0x30);
    auVar36._13_3_ = auVar37._13_3_;
    auVar36._8_4_ = 0;
    auVar36._0_8_ = uVar1;
    auVar36[0xc] = (char)(uVar1 >> 0x30);
    auVar35._12_4_ = auVar36._12_4_;
    auVar35._8_3_ = 0;
    auVar35._0_8_ = uVar1;
    auVar35[0xb] = (char)((ulonglong)uVar2 >> 0x28);
    auVar34._11_5_ = auVar35._11_5_;
    auVar34._8_2_ = 0;
    auVar34._0_8_ = uVar1;
    auVar34[10] = (char)(uVar1 >> 0x28);
    auVar33._10_6_ = auVar34._10_6_;
    auVar33[8] = 0;
    auVar33._0_8_ = uVar1;
    auVar33[9] = (char)((ulonglong)uVar2 >> 0x20);
    auVar32._9_7_ = auVar33._9_7_;
    auVar32[8] = (char)(uVar1 >> 0x20);
    auVar32._0_8_ = uVar1;
    auVar31._8_8_ = auVar32._8_8_;
    auVar31[7] = (char)((ulonglong)uVar2 >> 0x18);
    auVar31[6] = (char)(uVar1 >> 0x18);
    auVar31[5] = (char)((ulonglong)uVar2 >> 0x10);
    auVar31[4] = (char)(uVar1 >> 0x10);
    auVar31[3] = (char)((ulonglong)uVar2 >> 8);
    auVar31[2] = (char)(uVar1 >> 8);
    auVar31[0] = (undefined1)uVar1;
    auVar31[1] = (char)uVar2;
    auVar29 = paddsw(auVar27,auVar29);
    auVar30 = pmaddubsw(auVar31,auVar3);
    auVar29 = paddsw(auVar29,auVar28);
    auVar29 = paddsw(auVar29,u__________180eb0060._0_16_);
    auVar27 = pshufb(auVar31,_DAT_180eb0040);
    auVar28 = pshufb(auVar31,_DAT_180eb0050);
    auVar29 = psraw(auVar29,7);
    auVar27 = pmaddubsw(auVar27,auVar4);
    auVar28 = pmaddubsw(auVar28,auVar5);
    sVar6 = auVar29._0_2_;
    sVar8 = auVar29._2_2_;
    sVar10 = auVar29._4_2_;
    sVar12 = auVar29._6_2_;
    sVar14 = auVar29._8_2_;
    sVar16 = auVar29._10_2_;
    sVar18 = auVar29._12_2_;
    sVar20 = auVar29._14_2_;
    param_1 = param_1 + param_2;
    auVar27 = paddsw(auVar30,auVar27);
    auVar27 = paddsw(auVar27,auVar28);
    auVar27 = paddsw(auVar27,u__________180eb0060._0_16_);
    auVar27 = psraw(auVar27,7);
    sVar7 = auVar27._0_2_;
    sVar9 = auVar27._2_2_;
    sVar11 = auVar27._4_2_;
    sVar13 = auVar27._6_2_;
    sVar15 = auVar27._8_2_;
    sVar17 = auVar27._10_2_;
    sVar19 = auVar27._12_2_;
    sVar21 = auVar27._14_2_;
    *param_3 = CONCAT17((0 < sVar20) * (sVar20 < 0x100) * auVar29[0xe] - (0xff < sVar20),
                        CONCAT16((0 < sVar18) * (sVar18 < 0x100) * auVar29[0xc] - (0xff < sVar18),
                                 CONCAT15((0 < sVar16) * (sVar16 < 0x100) * auVar29[10] -
                                          (0xff < sVar16),
                                          CONCAT14((0 < sVar14) * (sVar14 < 0x100) * auVar29[8] -
                                                   (0xff < sVar14),
                                                   CONCAT13((0 < sVar12) * (sVar12 < 0x100) *
                                                            auVar29[6] - (0xff < sVar12),
                                                            CONCAT12((0 < sVar10) * (sVar10 < 0x100)
                                                                     * auVar29[4] - (0xff < sVar10),
                                                                     CONCAT11((0 < sVar8) *
                                                                              (sVar8 < 0x100) *
                                                                              auVar29[2] -
                                                                              (0xff < sVar8),
                                                                              (0 < sVar6) *
                                                                              (sVar6 < 0x100) *
                                                                              auVar29[0] -
                                                                              (0xff < sVar6))))))));
    param_3[1] = CONCAT17((0 < sVar21) * (sVar21 < 0x100) * auVar27[0xe] - (0xff < sVar21),
                          CONCAT16((0 < sVar19) * (sVar19 < 0x100) * auVar27[0xc] - (0xff < sVar19),
                                   CONCAT15((0 < sVar17) * (sVar17 < 0x100) * auVar27[10] -
                                            (0xff < sVar17),
                                            CONCAT14((0 < sVar15) * (sVar15 < 0x100) * auVar27[8] -
                                                     (0xff < sVar15),
                                                     CONCAT13((0 < sVar13) * (sVar13 < 0x100) *
                                                              auVar27[6] - (0xff < sVar13),
                                                              CONCAT12((0 < sVar11) *
                                                                       (sVar11 < 0x100) * auVar27[4]
                                                                       - (0xff < sVar11),
                                                                       CONCAT11((0 < sVar9) *
                                                                                (sVar9 < 0x100) *
                                                                                auVar27[2] -
                                                                                (0xff < sVar9),
                                                                                (0 < sVar7) *
                                                                                (sVar7 < 0x100) *
                                                                                auVar27[0] -
                                                                                (0xff < sVar7)))))))
                         );
    param_3 = (undefined8 *)((longlong)param_3 + (longlong)param_4);
    lVar22 = lVar22 + -1;
  } while (lVar22 != 0);
  return;
}




// Function: simd_color_transform_3tap_4out
// Purpose: 3-tap SIMD color transform, 4-byte output per iteration.
// Description: AVX2 color-space conversion, narrow variant of
//              `simd_color_transform_3tap_8out`. Reads 16 bytes from
//              `param_1 - 2`, shuffles into three lanes via `pshufb` with
//              `_DAT_180eb0010`, `_DAT_180eb0020`, `_DAT_180eb0030`, applies
//              `pmaddubsw` with three coefficient tables, accumulates, biases,
//              shifts right by 7, clamps, and packs 4 lanes via `CONCAT11..13`
//              into a single `undefined4` written to `*param_3`. Two code paths:
//              indexed (when selector != 0) and direct. Outer loop runs
//              `param_5` iterations.
/* simd_color_transform_3tap_4out @ 0x180001fda */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void simd_color_transform_3tap_4out(longlong param_1,int param_2,undefined4 *param_3,int param_4,int param_5,
                  int param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined1 auVar8 [16];
  longlong lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  auVar8 = u__________180eb0060._0_16_;
  auVar2 = _DAT_180eb0030;
  auVar1 = _DAT_180eb0020;
  lVar9 = (longlong)param_6 * 0x10;
  if (*(int *)*(undefined1 (*) [16])(L"@@@@@@@@" + (longlong)param_6 * 8 + 8) != 0) {
    auVar1 = *(undefined1 (*) [16])(L"@@@@@@@@" + (longlong)param_6 * 8 + 8);
    auVar2 = *(undefined1 (*) [16])(&DAT_180eb0170 + lVar9);
    auVar3 = *(undefined1 (*) [16])(&DAT_180eb00f0 + lVar9);
    lVar9 = (longlong)param_5;
    do {
      auVar12 = *(undefined1 (*) [16])(param_1 + -2);
      auVar10 = pshufb(auVar12,_DAT_180eb0010);
      auVar11 = pshufb(auVar12,_DAT_180eb0020);
      auVar10 = pmaddubsw(auVar10,auVar1);
      auVar13 = pshufb(auVar12,_DAT_180eb0030);
      auVar12 = pmaddubsw(auVar11,auVar2);
      auVar11 = pmaddubsw(auVar13,auVar3);
      param_1 = param_1 + param_2;
      auVar12 = paddsw(auVar10,auVar12);
      auVar12 = paddsw(auVar12,auVar8);
      auVar12 = paddsw(auVar12,auVar11);
      auVar12 = psraw(auVar12,7);
      sVar4 = auVar12._0_2_;
      sVar5 = auVar12._2_2_;
      sVar6 = auVar12._4_2_;
      sVar7 = auVar12._6_2_;
      *param_3 = CONCAT13((0 < sVar7) * (sVar7 < 0x100) * auVar12[6] - (0xff < sVar7),
                          CONCAT12((0 < sVar6) * (sVar6 < 0x100) * auVar12[4] - (0xff < sVar6),
                                   CONCAT11((0 < sVar5) * (sVar5 < 0x100) * auVar12[2] -
                                            (0xff < sVar5),
                                            (0 < sVar4) * (sVar4 < 0x100) * auVar12[0] -
                                            (0xff < sVar4))));
      param_3 = (undefined4 *)((longlong)param_3 + (longlong)param_4);
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    return;
  }
  auVar3 = *(undefined1 (*) [16])(&DAT_180eb0170 + lVar9);
  auVar12 = *(undefined1 (*) [16])(&DAT_180eb00f0 + lVar9);
  lVar9 = (longlong)param_5;
  do {
    auVar10 = pshufb(*(undefined1 (*) [16])(param_1 + -2),auVar1);
    auVar11 = pshufb(*(undefined1 (*) [16])(param_1 + -2),auVar2);
    auVar10 = pmaddubsw(auVar10,auVar3);
    auVar11 = pmaddubsw(auVar11,auVar12);
    param_1 = param_1 + param_2;
    auVar10 = paddsw(auVar10,auVar8);
    auVar10 = paddsw(auVar10,auVar11);
    auVar10 = psraw(auVar10,7);
    sVar4 = auVar10._0_2_;
    sVar5 = auVar10._2_2_;
    sVar6 = auVar10._4_2_;
    sVar7 = auVar10._6_2_;
    *param_3 = CONCAT13((0 < sVar7) * (sVar7 < 0x100) * auVar10[6] - (0xff < sVar7),
                        CONCAT12((0 < sVar6) * (sVar6 < 0x100) * auVar10[4] - (0xff < sVar6),
                                 CONCAT11((0 < sVar5) * (sVar5 < 0x100) * auVar10[2] -
                                          (0xff < sVar5),
                                          (0 < sVar4) * (sVar4 < 0x100) * auVar10[0] -
                                          (0xff < sVar4))));
    param_3 = (undefined4 *)((longlong)param_3 + (longlong)param_4);
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  return;
}




// Function: simd_color_transform_5tap_2x
// Purpose: 5-tap SIMD color transform, 16-byte output (2x 8-byte pixels) per iteration.
// Description: AVX2 color-space conversion, 5-tap variant. Reads 5 source rows
//              from `param_1`, `param_1 + lVar26`, `param_1 + 2*lVar26`,
//              `puVar24 + 2*lVar26`, `param_1 + 4*lVar26` (where `puVar24 =
//              param_1 + lVar26`), applying a 5-tap coefficient scheme selected
//              by `param_6`. Processes two 8-byte windows per iteration, writing
//              16 bytes to `*param_3` and `param_3[1]`. Outer loop runs
//              `param_5` iterations.
/* simd_color_transform_5tap_2x @ 0x18000214a */

void simd_color_transform_5tap_2x(ulonglong *param_1,int param_2,undefined8 *param_3,int param_4,int param_5,
                  int param_6)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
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
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  ulonglong *puVar24;
  longlong lVar25;
  longlong lVar26;
  undefined1 auVar27 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar44 [16];
  undefined1 auVar48 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar65 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar91 [16];
  undefined1 auVar99 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  
  lVar25 = (longlong)param_6 * 0x10;
  if (*(int *)*(undefined1 (*) [16])(L"@@@@@@@@" + (longlong)param_6 * 8 + 8) != 0) {
    auVar6 = *(undefined1 (*) [16])(L"@@@@@@@@" + (longlong)param_6 * 8 + 8);
    auVar7 = *(undefined1 (*) [16])(&DAT_180eb0170 + lVar25);
    auVar72 = *(undefined1 (*) [16])(&DAT_180eb00f0 + lVar25);
    lVar26 = (longlong)param_2;
    lVar25 = (longlong)param_5;
    puVar24 = param_1;
    do {
      puVar24 = (ulonglong *)((longlong)puVar24 + lVar26);
      uVar1 = *param_1;
      uVar2 = *(ulonglong *)((longlong)param_1 + lVar26);
      uVar3 = *(ulonglong *)((longlong)param_1 + lVar26 * 2);
      uVar4 = *(undefined8 *)((longlong)puVar24 + lVar26 * 2);
      uVar5 = *(undefined8 *)((longlong)param_1 + lVar26 * 4);
      auVar55._8_6_ = 0;
      auVar55._0_8_ = uVar2;
      auVar55[0xe] = (char)(uVar2 >> 0x38);
      auVar55[0xf] = (char)((ulonglong)uVar4 >> 0x38);
      auVar54._14_2_ = auVar55._14_2_;
      auVar54._8_5_ = 0;
      auVar54._0_8_ = uVar2;
      auVar54[0xd] = (char)((ulonglong)uVar4 >> 0x30);
      auVar53._13_3_ = auVar54._13_3_;
      auVar53._8_4_ = 0;
      auVar53._0_8_ = uVar2;
      auVar53[0xc] = (char)(uVar2 >> 0x30);
      auVar52._12_4_ = auVar53._12_4_;
      auVar52._8_3_ = 0;
      auVar52._0_8_ = uVar2;
      auVar52[0xb] = (char)((ulonglong)uVar4 >> 0x28);
      auVar51._11_5_ = auVar52._11_5_;
      auVar51._8_2_ = 0;
      auVar51._0_8_ = uVar2;
      auVar51[10] = (char)(uVar2 >> 0x28);
      auVar50._10_6_ = auVar51._10_6_;
      auVar50[8] = 0;
      auVar50._0_8_ = uVar2;
      auVar50[9] = (char)((ulonglong)uVar4 >> 0x20);
      auVar49._9_7_ = auVar50._9_7_;
      auVar49[8] = (char)(uVar2 >> 0x20);
      auVar49._0_8_ = uVar2;
      auVar48._8_8_ = auVar49._8_8_;
      auVar48[7] = (char)((ulonglong)uVar4 >> 0x18);
      auVar48[6] = (char)(uVar2 >> 0x18);
      auVar48[5] = (char)((ulonglong)uVar4 >> 0x10);
      auVar48[4] = (char)(uVar2 >> 0x10);
      auVar48[3] = (char)((ulonglong)uVar4 >> 8);
      auVar48[2] = (char)(uVar2 >> 8);
      auVar48[0] = (undefined1)uVar2;
      auVar48[1] = (char)uVar4;
      auVar81._8_6_ = 0;
      auVar81._0_8_ = uVar3;
      auVar81[0xe] = (char)(uVar3 >> 0x38);
      auVar81[0xf] = (char)((ulonglong)uVar5 >> 0x38);
      auVar80._14_2_ = auVar81._14_2_;
      auVar80._8_5_ = 0;
      auVar80._0_8_ = uVar3;
      auVar80[0xd] = (char)((ulonglong)uVar5 >> 0x30);
      auVar79._13_3_ = auVar80._13_3_;
      auVar79._8_4_ = 0;
      auVar79._0_8_ = uVar3;
      auVar79[0xc] = (char)(uVar3 >> 0x30);
      auVar78._12_4_ = auVar79._12_4_;
      auVar78._8_3_ = 0;
      auVar78._0_8_ = uVar3;
      auVar78[0xb] = (char)((ulonglong)uVar5 >> 0x28);
      auVar77._11_5_ = auVar78._11_5_;
      auVar77._8_2_ = 0;
      auVar77._0_8_ = uVar3;
      auVar77[10] = (char)(uVar3 >> 0x28);
      auVar76._10_6_ = auVar77._10_6_;
      auVar76[8] = 0;
      auVar76._0_8_ = uVar3;
      auVar76[9] = (char)((ulonglong)uVar5 >> 0x20);
      auVar75._9_7_ = auVar76._9_7_;
      auVar75[8] = (char)(uVar3 >> 0x20);
      auVar75._0_8_ = uVar3;
      auVar74._8_8_ = auVar75._8_8_;
      auVar74[7] = (char)((ulonglong)uVar5 >> 0x18);
      auVar74[6] = (char)(uVar3 >> 0x18);
      auVar74[5] = (char)((ulonglong)uVar5 >> 0x10);
      auVar74[4] = (char)(uVar3 >> 0x10);
      auVar74[3] = (char)((ulonglong)uVar5 >> 8);
      auVar74[2] = (char)(uVar3 >> 8);
      auVar74[0] = (undefined1)uVar3;
      auVar74[1] = (char)uVar5;
      uVar4 = *(undefined8 *)((longlong)puVar24 + lVar26 * 4);
      auVar82 = pmaddubsw(auVar74,auVar7);
      auVar34._8_6_ = 0;
      auVar34._0_8_ = uVar1;
      auVar34[0xe] = (char)(uVar1 >> 0x38);
      auVar34[0xf] = (char)((ulonglong)uVar4 >> 0x38);
      auVar33._14_2_ = auVar34._14_2_;
      auVar33._8_5_ = 0;
      auVar33._0_8_ = uVar1;
      auVar33[0xd] = (char)((ulonglong)uVar4 >> 0x30);
      auVar32._13_3_ = auVar33._13_3_;
      auVar32._8_4_ = 0;
      auVar32._0_8_ = uVar1;
      auVar32[0xc] = (char)(uVar1 >> 0x30);
      auVar31._12_4_ = auVar32._12_4_;
      auVar31._8_3_ = 0;
      auVar31._0_8_ = uVar1;
      auVar31[0xb] = (char)((ulonglong)uVar4 >> 0x28);
      auVar30._11_5_ = auVar31._11_5_;
      auVar30._8_2_ = 0;
      auVar30._0_8_ = uVar1;
      auVar30[10] = (char)(uVar1 >> 0x28);
      auVar29._10_6_ = auVar30._10_6_;
      auVar29[8] = 0;
      auVar29._0_8_ = uVar1;
      auVar29[9] = (char)((ulonglong)uVar4 >> 0x20);
      auVar28._9_7_ = auVar29._9_7_;
      auVar28[8] = (char)(uVar1 >> 0x20);
      auVar28._0_8_ = uVar1;
      auVar27._8_8_ = auVar28._8_8_;
      auVar27[7] = (char)((ulonglong)uVar4 >> 0x18);
      auVar27[6] = (char)(uVar1 >> 0x18);
      auVar27[5] = (char)((ulonglong)uVar4 >> 0x10);
      auVar27[4] = (char)(uVar1 >> 0x10);
      auVar27[3] = (char)((ulonglong)uVar4 >> 8);
      auVar27[2] = (char)(uVar1 >> 8);
      auVar27[0] = (undefined1)uVar1;
      auVar27[1] = (char)uVar4;
      auVar56 = pmaddubsw(auVar48,auVar72);
      auVar35 = pmaddubsw(auVar27,auVar6);
      auVar56 = paddsw(auVar56,auVar82);
      auVar35 = paddsw(auVar56,auVar35);
      auVar35 = paddsw(auVar35,u__________180eb0060._0_16_);
      auVar35 = psraw(auVar35,7);
      sVar8 = auVar35._0_2_;
      sVar9 = auVar35._2_2_;
      sVar10 = auVar35._4_2_;
      sVar11 = auVar35._6_2_;
      sVar12 = auVar35._8_2_;
      sVar13 = auVar35._10_2_;
      sVar14 = auVar35._12_2_;
      sVar15 = auVar35._14_2_;
      *param_3 = CONCAT17((0 < sVar15) * (sVar15 < 0x100) * auVar35[0xe] - (0xff < sVar15),
                          CONCAT16((0 < sVar14) * (sVar14 < 0x100) * auVar35[0xc] - (0xff < sVar14),
                                   CONCAT15((0 < sVar13) * (sVar13 < 0x100) * auVar35[10] -
                                            (0xff < sVar13),
                                            CONCAT14((0 < sVar12) * (sVar12 < 0x100) * auVar35[8] -
                                                     (0xff < sVar12),
                                                     CONCAT13((0 < sVar11) * (sVar11 < 0x100) *
                                                              auVar35[6] - (0xff < sVar11),
                                                              CONCAT12((0 < sVar10) *
                                                                       (sVar10 < 0x100) * auVar35[4]
                                                                       - (0xff < sVar10),
                                                                       CONCAT11((0 < sVar9) *
                                                                                (sVar9 < 0x100) *
                                                                                auVar35[2] -
                                                                                (0xff < sVar9),
                                                                                (0 < sVar8) *
                                                                                (sVar8 < 0x100) *
                                                                                auVar35[0] -
                                                                                (0xff < sVar8)))))))
                         );
      uVar1 = param_1[1];
      uVar2 = *(ulonglong *)((longlong)param_1 + lVar26 + 8);
      uVar3 = *(ulonglong *)((longlong)param_1 + lVar26 * 2 + 8);
      uVar4 = *(undefined8 *)((longlong)puVar24 + lVar26 * 2 + 8);
      uVar5 = *(undefined8 *)((longlong)param_1 + lVar26 * 4 + 8);
      auVar64._8_6_ = 0;
      auVar64._0_8_ = uVar2;
      auVar64[0xe] = (char)(uVar2 >> 0x38);
      auVar64[0xf] = (char)((ulonglong)uVar4 >> 0x38);
      auVar63._14_2_ = auVar64._14_2_;
      auVar63._8_5_ = 0;
      auVar63._0_8_ = uVar2;
      auVar63[0xd] = (char)((ulonglong)uVar4 >> 0x30);
      auVar62._13_3_ = auVar63._13_3_;
      auVar62._8_4_ = 0;
      auVar62._0_8_ = uVar2;
      auVar62[0xc] = (char)(uVar2 >> 0x30);
      auVar61._12_4_ = auVar62._12_4_;
      auVar61._8_3_ = 0;
      auVar61._0_8_ = uVar2;
      auVar61[0xb] = (char)((ulonglong)uVar4 >> 0x28);
      auVar60._11_5_ = auVar61._11_5_;
      auVar60._8_2_ = 0;
      auVar60._0_8_ = uVar2;
      auVar60[10] = (char)(uVar2 >> 0x28);
      auVar59._10_6_ = auVar60._10_6_;
      auVar59[8] = 0;
      auVar59._0_8_ = uVar2;
      auVar59[9] = (char)((ulonglong)uVar4 >> 0x20);
      auVar58._9_7_ = auVar59._9_7_;
      auVar58[8] = (char)(uVar2 >> 0x20);
      auVar58._0_8_ = uVar2;
      auVar57._8_8_ = auVar58._8_8_;
      auVar57[7] = (char)((ulonglong)uVar4 >> 0x18);
      auVar57[6] = (char)(uVar2 >> 0x18);
      auVar57[5] = (char)((ulonglong)uVar4 >> 0x10);
      auVar57[4] = (char)(uVar2 >> 0x10);
      auVar57[3] = (char)((ulonglong)uVar4 >> 8);
      auVar57[2] = (char)(uVar2 >> 8);
      auVar57[0] = (undefined1)uVar2;
      auVar57[1] = (char)uVar4;
      auVar90._8_6_ = 0;
      auVar90._0_8_ = uVar3;
      auVar90[0xe] = (char)(uVar3 >> 0x38);
      auVar90[0xf] = (char)((ulonglong)uVar5 >> 0x38);
      auVar89._14_2_ = auVar90._14_2_;
      auVar89._8_5_ = 0;
      auVar89._0_8_ = uVar3;
      auVar89[0xd] = (char)((ulonglong)uVar5 >> 0x30);
      auVar88._13_3_ = auVar89._13_3_;
      auVar88._8_4_ = 0;
      auVar88._0_8_ = uVar3;
      auVar88[0xc] = (char)(uVar3 >> 0x30);
      auVar87._12_4_ = auVar88._12_4_;
      auVar87._8_3_ = 0;
      auVar87._0_8_ = uVar3;
      auVar87[0xb] = (char)((ulonglong)uVar5 >> 0x28);
      auVar86._11_5_ = auVar87._11_5_;
      auVar86._8_2_ = 0;
      auVar86._0_8_ = uVar3;
      auVar86[10] = (char)(uVar3 >> 0x28);
      auVar85._10_6_ = auVar86._10_6_;
      auVar85[8] = 0;
      auVar85._0_8_ = uVar3;
      auVar85[9] = (char)((ulonglong)uVar5 >> 0x20);
      auVar84._9_7_ = auVar85._9_7_;
      auVar84[8] = (char)(uVar3 >> 0x20);
      auVar84._0_8_ = uVar3;
      auVar83._8_8_ = auVar84._8_8_;
      auVar83[7] = (char)((ulonglong)uVar5 >> 0x18);
      auVar83[6] = (char)(uVar3 >> 0x18);
      auVar83[5] = (char)((ulonglong)uVar5 >> 0x10);
      auVar83[4] = (char)(uVar3 >> 0x10);
      auVar83[3] = (char)((ulonglong)uVar5 >> 8);
      auVar83[2] = (char)(uVar3 >> 8);
      auVar83[0] = (undefined1)uVar3;
      auVar83[1] = (char)uVar5;
      uVar4 = *(undefined8 *)((longlong)puVar24 + lVar26 * 4 + 8);
      auVar82 = pmaddubsw(auVar83,auVar7);
      auVar43._8_6_ = 0;
      auVar43._0_8_ = uVar1;
      auVar43[0xe] = (char)(uVar1 >> 0x38);
      auVar43[0xf] = (char)((ulonglong)uVar4 >> 0x38);
      auVar42._14_2_ = auVar43._14_2_;
      auVar42._8_5_ = 0;
      auVar42._0_8_ = uVar1;
      auVar42[0xd] = (char)((ulonglong)uVar4 >> 0x30);
      auVar41._13_3_ = auVar42._13_3_;
      auVar41._8_4_ = 0;
      auVar41._0_8_ = uVar1;
      auVar41[0xc] = (char)(uVar1 >> 0x30);
      auVar40._12_4_ = auVar41._12_4_;
      auVar40._8_3_ = 0;
      auVar40._0_8_ = uVar1;
      auVar40[0xb] = (char)((ulonglong)uVar4 >> 0x28);
      auVar39._11_5_ = auVar40._11_5_;
      auVar39._8_2_ = 0;
      auVar39._0_8_ = uVar1;
      auVar39[10] = (char)(uVar1 >> 0x28);
      auVar38._10_6_ = auVar39._10_6_;
      auVar38[8] = 0;
      auVar38._0_8_ = uVar1;
      auVar38[9] = (char)((ulonglong)uVar4 >> 0x20);
      auVar37._9_7_ = auVar38._9_7_;
      auVar37[8] = (char)(uVar1 >> 0x20);
      auVar37._0_8_ = uVar1;
      auVar36._8_8_ = auVar37._8_8_;
      auVar36[7] = (char)((ulonglong)uVar4 >> 0x18);
      auVar36[6] = (char)(uVar1 >> 0x18);
      auVar36[5] = (char)((ulonglong)uVar4 >> 0x10);
      auVar36[4] = (char)(uVar1 >> 0x10);
      auVar36[3] = (char)((ulonglong)uVar4 >> 8);
      auVar36[2] = (char)(uVar1 >> 8);
      auVar36[0] = (undefined1)uVar1;
      auVar36[1] = (char)uVar4;
      auVar56 = pmaddubsw(auVar57,auVar72);
      auVar35 = pmaddubsw(auVar36,auVar6);
      param_1 = (ulonglong *)((longlong)param_1 + lVar26);
      auVar56 = paddsw(auVar56,auVar82);
      auVar35 = paddsw(auVar56,auVar35);
      auVar35 = paddsw(auVar35,u__________180eb0060._0_16_);
      auVar35 = psraw(auVar35,7);
      sVar8 = auVar35._0_2_;
      sVar9 = auVar35._2_2_;
      sVar10 = auVar35._4_2_;
      sVar11 = auVar35._6_2_;
      sVar12 = auVar35._8_2_;
      sVar13 = auVar35._10_2_;
      sVar14 = auVar35._12_2_;
      sVar15 = auVar35._14_2_;
      param_3[1] = CONCAT17((0 < sVar15) * (sVar15 < 0x100) * auVar35[0xe] - (0xff < sVar15),
                            CONCAT16((0 < sVar14) * (sVar14 < 0x100) * auVar35[0xc] -
                                     (0xff < sVar14),
                                     CONCAT15((0 < sVar13) * (sVar13 < 0x100) * auVar35[10] -
                                              (0xff < sVar13),
                                              CONCAT14((0 < sVar12) * (sVar12 < 0x100) * auVar35[8]
                                                       - (0xff < sVar12),
                                                       CONCAT13((0 < sVar11) * (sVar11 < 0x100) *
                                                                auVar35[6] - (0xff < sVar11),
                                                                CONCAT12((0 < sVar10) *
                                                                         (sVar10 < 0x100) *
                                                                         auVar35[4] -
                                                                         (0xff < sVar10),
                                                                         CONCAT11((0 < sVar9) *
                                                                                  (sVar9 < 0x100) *
                                                                                  auVar35[2] -
                                                                                  (0xff < sVar9),
                                                                                  (0 < sVar8) *
                                                                                  (sVar8 < 0x100) *
                                                                                  auVar35[0] -
                                                                                  (0xff < sVar8)))))
                                             )));
      param_3 = (undefined8 *)((longlong)param_3 + (longlong)param_4);
      lVar25 = lVar25 + -1;
    } while (lVar25 != 0);
    return;
  }
  auVar6 = *(undefined1 (*) [16])(&DAT_180eb0170 + lVar25);
  auVar7 = *(undefined1 (*) [16])(&DAT_180eb00f0 + lVar25);
  lVar26 = (longlong)param_2;
  lVar25 = (longlong)param_5;
  puVar24 = param_1;
  do {
    puVar24 = (ulonglong *)((longlong)puVar24 + lVar26);
    uVar1 = *(ulonglong *)((longlong)param_1 + lVar26);
    uVar2 = *(ulonglong *)((longlong)param_1 + lVar26 * 2);
    uVar4 = *(undefined8 *)((longlong)puVar24 + lVar26 * 2);
    uVar5 = *(undefined8 *)((longlong)param_1 + lVar26 * 4);
    auVar73._8_6_ = 0;
    auVar73._0_8_ = uVar1;
    auVar73[0xe] = (char)(uVar1 >> 0x38);
    auVar73[0xf] = (char)((ulonglong)uVar4 >> 0x38);
    auVar71._14_2_ = auVar73._14_2_;
    auVar71._8_5_ = 0;
    auVar71._0_8_ = uVar1;
    auVar71[0xd] = (char)((ulonglong)uVar4 >> 0x30);
    auVar70._13_3_ = auVar71._13_3_;
    auVar70._8_4_ = 0;
    auVar70._0_8_ = uVar1;
    auVar70[0xc] = (char)(uVar1 >> 0x30);
    auVar69._12_4_ = auVar70._12_4_;
    auVar69._8_3_ = 0;
    auVar69._0_8_ = uVar1;
    auVar69[0xb] = (char)((ulonglong)uVar4 >> 0x28);
    auVar68._11_5_ = auVar69._11_5_;
    auVar68._8_2_ = 0;
    auVar68._0_8_ = uVar1;
    auVar68[10] = (char)(uVar1 >> 0x28);
    auVar67._10_6_ = auVar68._10_6_;
    auVar67[8] = 0;
    auVar67._0_8_ = uVar1;
    auVar67[9] = (char)((ulonglong)uVar4 >> 0x20);
    auVar66._9_7_ = auVar67._9_7_;
    auVar66[8] = (char)(uVar1 >> 0x20);
    auVar66._0_8_ = uVar1;
    auVar65._8_8_ = auVar66._8_8_;
    auVar65[7] = (char)((ulonglong)uVar4 >> 0x18);
    auVar65[6] = (char)(uVar1 >> 0x18);
    auVar65[5] = (char)((ulonglong)uVar4 >> 0x10);
    auVar65[4] = (char)(uVar1 >> 0x10);
    auVar65[3] = (char)((ulonglong)uVar4 >> 8);
    auVar65[2] = (char)(uVar1 >> 8);
    auVar65[0] = (undefined1)uVar1;
    auVar65[1] = (char)uVar4;
    auVar98._8_6_ = 0;
    auVar98._0_8_ = uVar2;
    auVar98[0xe] = (char)(uVar2 >> 0x38);
    auVar98[0xf] = (char)((ulonglong)uVar5 >> 0x38);
    auVar97._14_2_ = auVar98._14_2_;
    auVar97._8_5_ = 0;
    auVar97._0_8_ = uVar2;
    auVar97[0xd] = (char)((ulonglong)uVar5 >> 0x30);
    auVar96._13_3_ = auVar97._13_3_;
    auVar96._8_4_ = 0;
    auVar96._0_8_ = uVar2;
    auVar96[0xc] = (char)(uVar2 >> 0x30);
    auVar95._12_4_ = auVar96._12_4_;
    auVar95._8_3_ = 0;
    auVar95._0_8_ = uVar2;
    auVar95[0xb] = (char)((ulonglong)uVar5 >> 0x28);
    auVar94._11_5_ = auVar95._11_5_;
    auVar94._8_2_ = 0;
    auVar94._0_8_ = uVar2;
    auVar94[10] = (char)(uVar2 >> 0x28);
    auVar93._10_6_ = auVar94._10_6_;
    auVar93[8] = 0;
    auVar93._0_8_ = uVar2;
    auVar93[9] = (char)((ulonglong)uVar5 >> 0x20);
    auVar92._9_7_ = auVar93._9_7_;
    auVar92[8] = (char)(uVar2 >> 0x20);
    auVar92._0_8_ = uVar2;
    auVar91._8_8_ = auVar92._8_8_;
    auVar91[7] = (char)((ulonglong)uVar5 >> 0x18);
    auVar91[6] = (char)(uVar2 >> 0x18);
    auVar91[5] = (char)((ulonglong)uVar5 >> 0x10);
    auVar91[4] = (char)(uVar2 >> 0x10);
    auVar91[3] = (char)((ulonglong)uVar5 >> 8);
    auVar91[2] = (char)(uVar2 >> 8);
    auVar91[0] = (undefined1)uVar2;
    auVar91[1] = (char)uVar5;
    auVar35 = pmaddubsw(auVar91,auVar6);
    auVar72 = pmaddubsw(auVar65,auVar7);
    uVar1 = *(ulonglong *)((longlong)param_1 + lVar26 + 8);
    uVar2 = *(ulonglong *)((longlong)param_1 + lVar26 * 2 + 8);
    uVar4 = *(undefined8 *)((longlong)puVar24 + lVar26 * 2 + 8);
    uVar5 = *(undefined8 *)((longlong)param_1 + lVar26 * 4 + 8);
    auVar72 = paddsw(auVar72,u__________180eb0060._0_16_);
    auVar72 = paddsw(auVar72,auVar35);
    auVar73 = psraw(auVar72,7);
    sVar8 = auVar73._0_2_;
    sVar10 = auVar73._2_2_;
    sVar12 = auVar73._4_2_;
    sVar14 = auVar73._6_2_;
    sVar16 = auVar73._8_2_;
    sVar18 = auVar73._10_2_;
    sVar20 = auVar73._12_2_;
    sVar22 = auVar73._14_2_;
    auVar106._8_6_ = 0;
    auVar106._0_8_ = uVar1;
    auVar106[0xe] = (char)(uVar1 >> 0x38);
    auVar106[0xf] = (char)((ulonglong)uVar4 >> 0x38);
    auVar105._14_2_ = auVar106._14_2_;
    auVar105._8_5_ = 0;
    auVar105._0_8_ = uVar1;
    auVar105[0xd] = (char)((ulonglong)uVar4 >> 0x30);
    auVar104._13_3_ = auVar105._13_3_;
    auVar104._8_4_ = 0;
    auVar104._0_8_ = uVar1;
    auVar104[0xc] = (char)(uVar1 >> 0x30);
    auVar103._12_4_ = auVar104._12_4_;
    auVar103._8_3_ = 0;
    auVar103._0_8_ = uVar1;
    auVar103[0xb] = (char)((ulonglong)uVar4 >> 0x28);
    auVar102._11_5_ = auVar103._11_5_;
    auVar102._8_2_ = 0;
    auVar102._0_8_ = uVar1;
    auVar102[10] = (char)(uVar1 >> 0x28);
    auVar101._10_6_ = auVar102._10_6_;
    auVar101[8] = 0;
    auVar101._0_8_ = uVar1;
    auVar101[9] = (char)((ulonglong)uVar4 >> 0x20);
    auVar100._9_7_ = auVar101._9_7_;
    auVar100[8] = (char)(uVar1 >> 0x20);
    auVar100._0_8_ = uVar1;
    auVar99._8_8_ = auVar100._8_8_;
    auVar99[7] = (char)((ulonglong)uVar4 >> 0x18);
    auVar99[6] = (char)(uVar1 >> 0x18);
    auVar99[5] = (char)((ulonglong)uVar4 >> 0x10);
    auVar99[4] = (char)(uVar1 >> 0x10);
    auVar99[3] = (char)((ulonglong)uVar4 >> 8);
    auVar99[2] = (char)(uVar1 >> 8);
    auVar99[0] = (undefined1)uVar1;
    auVar99[1] = (char)uVar4;
    auVar35._8_6_ = 0;
    auVar35._0_8_ = uVar2;
    auVar35[0xe] = (char)(uVar2 >> 0x38);
    auVar35[0xf] = (char)((ulonglong)uVar5 >> 0x38);
    auVar56._14_2_ = auVar35._14_2_;
    auVar56._8_5_ = 0;
    auVar56._0_8_ = uVar2;
    auVar56[0xd] = (char)((ulonglong)uVar5 >> 0x30);
    auVar47._13_3_ = auVar56._13_3_;
    auVar47._8_4_ = 0;
    auVar47._0_8_ = uVar2;
    auVar47[0xc] = (char)(uVar2 >> 0x30);
    auVar46._12_4_ = auVar47._12_4_;
    auVar46._8_3_ = 0;
    auVar46._0_8_ = uVar2;
    auVar46[0xb] = (char)((ulonglong)uVar5 >> 0x28);
    auVar82._11_5_ = auVar46._11_5_;
    auVar82._8_2_ = 0;
    auVar82._0_8_ = uVar2;
    auVar82[10] = (char)(uVar2 >> 0x28);
    auVar72._10_6_ = auVar82._10_6_;
    auVar72[8] = 0;
    auVar72._0_8_ = uVar2;
    auVar72[9] = (char)((ulonglong)uVar5 >> 0x20);
    auVar45._9_7_ = auVar72._9_7_;
    auVar45[8] = (char)(uVar2 >> 0x20);
    auVar45._0_8_ = uVar2;
    auVar44._8_8_ = auVar45._8_8_;
    auVar44[7] = (char)((ulonglong)uVar5 >> 0x18);
    auVar44[6] = (char)(uVar2 >> 0x18);
    auVar44[5] = (char)((ulonglong)uVar5 >> 0x10);
    auVar44[4] = (char)(uVar2 >> 0x10);
    auVar44[3] = (char)((ulonglong)uVar5 >> 8);
    auVar44[2] = (char)(uVar2 >> 8);
    auVar44[0] = (undefined1)uVar2;
    auVar44[1] = (char)uVar5;
    auVar72 = pmaddubsw(auVar44,auVar6);
    auVar35 = pmaddubsw(auVar99,auVar7);
    param_1 = (ulonglong *)((longlong)param_1 + lVar26);
    auVar72 = paddsw(auVar35,auVar72);
    auVar72 = paddsw(auVar72,u__________180eb0060._0_16_);
    auVar72 = psraw(auVar72,7);
    sVar9 = auVar72._0_2_;
    sVar11 = auVar72._2_2_;
    sVar13 = auVar72._4_2_;
    sVar15 = auVar72._6_2_;
    sVar17 = auVar72._8_2_;
    sVar19 = auVar72._10_2_;
    sVar21 = auVar72._12_2_;
    sVar23 = auVar72._14_2_;
    *param_3 = CONCAT17((0 < sVar22) * (sVar22 < 0x100) * auVar73[0xe] - (0xff < sVar22),
                        CONCAT16((0 < sVar20) * (sVar20 < 0x100) * auVar73[0xc] - (0xff < sVar20),
                                 CONCAT15((0 < sVar18) * (sVar18 < 0x100) * auVar73[10] -
                                          (0xff < sVar18),
                                          CONCAT14((0 < sVar16) * (sVar16 < 0x100) * auVar73[8] -
                                                   (0xff < sVar16),
                                                   CONCAT13((0 < sVar14) * (sVar14 < 0x100) *
                                                            auVar73[6] - (0xff < sVar14),
                                                            CONCAT12((0 < sVar12) * (sVar12 < 0x100)
                                                                     * auVar73[4] - (0xff < sVar12),
                                                                     CONCAT11((0 < sVar10) *
                                                                              (sVar10 < 0x100) *
                                                                              auVar73[2] -
                                                                              (0xff < sVar10),
                                                                              (0 < sVar8) *
                                                                              (sVar8 < 0x100) *
                                                                              auVar73[0] -
                                                                              (0xff < sVar8))))))));
    param_3[1] = CONCAT17((0 < sVar23) * (sVar23 < 0x100) * auVar72[0xe] - (0xff < sVar23),
                          CONCAT16((0 < sVar21) * (sVar21 < 0x100) * auVar72[0xc] - (0xff < sVar21),
                                   CONCAT15((0 < sVar19) * (sVar19 < 0x100) * auVar72[10] -
                                            (0xff < sVar19),
                                            CONCAT14((0 < sVar17) * (sVar17 < 0x100) * auVar72[8] -
                                                     (0xff < sVar17),
                                                     CONCAT13((0 < sVar15) * (sVar15 < 0x100) *
                                                              auVar72[6] - (0xff < sVar15),
                                                              CONCAT12((0 < sVar13) *
                                                                       (sVar13 < 0x100) * auVar72[4]
                                                                       - (0xff < sVar13),
                                                                       CONCAT11((0 < sVar11) *
                                                                                (sVar11 < 0x100) *
                                                                                auVar72[2] -
                                                                                (0xff < sVar11),
                                                                                (0 < sVar9) *
                                                                                (sVar9 < 0x100) *
                                                                                auVar72[0] -
                                                                                (0xff < sVar9)))))))
                         );
    param_3 = (undefined8 *)((longlong)param_3 + (longlong)param_4);
    lVar25 = lVar25 + -1;
  } while (lVar25 != 0);
  return;
}




// Function: simd_color_transform_5tap
// Purpose: 5-tap SIMD color transform, 8-byte output per iteration.
// Description: AVX2 color-space conversion, 5-tap single-output variant of
//              `simd_color_transform_5tap_2x`. Reads 5 source rows from `param_1`,
//              `param_1 + lVar20`, `param_1 + 2*lVar20`, `puVar17 + 2*lVar20`,
//              `param_1 + 4*lVar20` (where `puVar17 = param_1 + lVar20`), applying
//              a 5-tap coefficient scheme selected by `param_6`. Writes 8 bytes to
//              `*param_3`. Two code paths: indexed (when selector != 0) and direct.
//              Outer loop runs `param_5` iterations.
/* simd_color_transform_5tap @ 0x18000236b */

void simd_color_transform_5tap(ulonglong *param_1,int param_2,undefined8 *param_3,int param_4,int param_5,
                  int param_6)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  ulonglong *puVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  undefined1 auVar21 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar44 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  
  auVar6 = u__________180eb0060._0_16_;
  lVar19 = (longlong)param_6 * 0x10;
  lVar20 = (longlong)param_2;
  lVar18 = (longlong)param_5;
  if (*(int *)*(undefined1 (*) [16])(L"@@@@@@@@" + (longlong)param_6 * 8 + 8) != 0) {
    auVar6 = *(undefined1 (*) [16])(L"@@@@@@@@" + (longlong)param_6 * 8 + 8);
    auVar7 = *(undefined1 (*) [16])(&DAT_180eb0170 + lVar19);
    auVar8 = *(undefined1 (*) [16])(&DAT_180eb00f0 + lVar19);
    puVar17 = param_1;
    do {
      puVar17 = (ulonglong *)((longlong)puVar17 + lVar20);
      uVar1 = *param_1;
      uVar2 = *(ulonglong *)((longlong)param_1 + lVar20);
      uVar3 = *(ulonglong *)((longlong)param_1 + lVar20 * 2);
      uVar4 = *(undefined8 *)((longlong)puVar17 + lVar20 * 2);
      uVar5 = *(undefined8 *)((longlong)param_1 + lVar20 * 4);
      auVar37._8_6_ = 0;
      auVar37._0_8_ = uVar2;
      auVar37[0xe] = (char)(uVar2 >> 0x38);
      auVar37[0xf] = (char)((ulonglong)uVar4 >> 0x38);
      auVar36._14_2_ = auVar37._14_2_;
      auVar36._8_5_ = 0;
      auVar36._0_8_ = uVar2;
      auVar36[0xd] = (char)((ulonglong)uVar4 >> 0x30);
      auVar35._13_3_ = auVar36._13_3_;
      auVar35._8_4_ = 0;
      auVar35._0_8_ = uVar2;
      auVar35[0xc] = (char)(uVar2 >> 0x30);
      auVar34._12_4_ = auVar35._12_4_;
      auVar34._8_3_ = 0;
      auVar34._0_8_ = uVar2;
      auVar34[0xb] = (char)((ulonglong)uVar4 >> 0x28);
      auVar33._11_5_ = auVar34._11_5_;
      auVar33._8_2_ = 0;
      auVar33._0_8_ = uVar2;
      auVar33[10] = (char)(uVar2 >> 0x28);
      auVar32._10_6_ = auVar33._10_6_;
      auVar32[8] = 0;
      auVar32._0_8_ = uVar2;
      auVar32[9] = (char)((ulonglong)uVar4 >> 0x20);
      auVar31._9_7_ = auVar32._9_7_;
      auVar31[8] = (char)(uVar2 >> 0x20);
      auVar31._0_8_ = uVar2;
      auVar30._8_8_ = auVar31._8_8_;
      auVar30[7] = (char)((ulonglong)uVar4 >> 0x18);
      auVar30[6] = (char)(uVar2 >> 0x18);
      auVar30[5] = (char)((ulonglong)uVar4 >> 0x10);
      auVar30[4] = (char)(uVar2 >> 0x10);
      auVar30[3] = (char)((ulonglong)uVar4 >> 8);
      auVar30[2] = (char)(uVar2 >> 8);
      auVar30[0] = (undefined1)uVar2;
      auVar30[1] = (char)uVar4;
      auVar51._8_6_ = 0;
      auVar51._0_8_ = uVar3;
      auVar51[0xe] = (char)(uVar3 >> 0x38);
      auVar51[0xf] = (char)((ulonglong)uVar5 >> 0x38);
      auVar50._14_2_ = auVar51._14_2_;
      auVar50._8_5_ = 0;
      auVar50._0_8_ = uVar3;
      auVar50[0xd] = (char)((ulonglong)uVar5 >> 0x30);
      auVar49._13_3_ = auVar50._13_3_;
      auVar49._8_4_ = 0;
      auVar49._0_8_ = uVar3;
      auVar49[0xc] = (char)(uVar3 >> 0x30);
      auVar48._12_4_ = auVar49._12_4_;
      auVar48._8_3_ = 0;
      auVar48._0_8_ = uVar3;
      auVar48[0xb] = (char)((ulonglong)uVar5 >> 0x28);
      auVar47._11_5_ = auVar48._11_5_;
      auVar47._8_2_ = 0;
      auVar47._0_8_ = uVar3;
      auVar47[10] = (char)(uVar3 >> 0x28);
      auVar46._10_6_ = auVar47._10_6_;
      auVar46[8] = 0;
      auVar46._0_8_ = uVar3;
      auVar46[9] = (char)((ulonglong)uVar5 >> 0x20);
      auVar45._9_7_ = auVar46._9_7_;
      auVar45[8] = (char)(uVar3 >> 0x20);
      auVar45._0_8_ = uVar3;
      auVar44._8_8_ = auVar45._8_8_;
      auVar44[7] = (char)((ulonglong)uVar5 >> 0x18);
      auVar44[6] = (char)(uVar3 >> 0x18);
      auVar44[5] = (char)((ulonglong)uVar5 >> 0x10);
      auVar44[4] = (char)(uVar3 >> 0x10);
      auVar44[3] = (char)((ulonglong)uVar5 >> 8);
      auVar44[2] = (char)(uVar3 >> 8);
      auVar44[0] = (undefined1)uVar3;
      auVar44[1] = (char)uVar5;
      uVar4 = *(undefined8 *)((longlong)puVar17 + lVar20 * 4);
      auVar52 = pmaddubsw(auVar44,auVar7);
      auVar28._8_6_ = 0;
      auVar28._0_8_ = uVar1;
      auVar28[0xe] = (char)(uVar1 >> 0x38);
      auVar28[0xf] = (char)((ulonglong)uVar4 >> 0x38);
      auVar27._14_2_ = auVar28._14_2_;
      auVar27._8_5_ = 0;
      auVar27._0_8_ = uVar1;
      auVar27[0xd] = (char)((ulonglong)uVar4 >> 0x30);
      auVar26._13_3_ = auVar27._13_3_;
      auVar26._8_4_ = 0;
      auVar26._0_8_ = uVar1;
      auVar26[0xc] = (char)(uVar1 >> 0x30);
      auVar25._12_4_ = auVar26._12_4_;
      auVar25._8_3_ = 0;
      auVar25._0_8_ = uVar1;
      auVar25[0xb] = (char)((ulonglong)uVar4 >> 0x28);
      auVar24._11_5_ = auVar25._11_5_;
      auVar24._8_2_ = 0;
      auVar24._0_8_ = uVar1;
      auVar24[10] = (char)(uVar1 >> 0x28);
      auVar23._10_6_ = auVar24._10_6_;
      auVar23[8] = 0;
      auVar23._0_8_ = uVar1;
      auVar23[9] = (char)((ulonglong)uVar4 >> 0x20);
      auVar22._9_7_ = auVar23._9_7_;
      auVar22[8] = (char)(uVar1 >> 0x20);
      auVar22._0_8_ = uVar1;
      auVar21._8_8_ = auVar22._8_8_;
      auVar21[7] = (char)((ulonglong)uVar4 >> 0x18);
      auVar21[6] = (char)(uVar1 >> 0x18);
      auVar21[5] = (char)((ulonglong)uVar4 >> 0x10);
      auVar21[4] = (char)(uVar1 >> 0x10);
      auVar21[3] = (char)((ulonglong)uVar4 >> 8);
      auVar21[2] = (char)(uVar1 >> 8);
      auVar21[0] = (undefined1)uVar1;
      auVar21[1] = (char)uVar4;
      auVar38 = pmaddubsw(auVar30,auVar8);
      auVar29 = pmaddubsw(auVar21,auVar6);
      param_1 = (ulonglong *)((longlong)param_1 + lVar20);
      auVar38 = paddsw(auVar38,auVar52);
      auVar29 = paddsw(auVar38,auVar29);
      auVar29 = paddsw(auVar29,u__________180eb0060._0_16_);
      auVar29 = psraw(auVar29,7);
      sVar9 = auVar29._0_2_;
      sVar10 = auVar29._2_2_;
      sVar11 = auVar29._4_2_;
      sVar12 = auVar29._6_2_;
      sVar13 = auVar29._8_2_;
      sVar14 = auVar29._10_2_;
      sVar15 = auVar29._12_2_;
      sVar16 = auVar29._14_2_;
      *param_3 = CONCAT17((0 < sVar16) * (sVar16 < 0x100) * auVar29[0xe] - (0xff < sVar16),
                          CONCAT16((0 < sVar15) * (sVar15 < 0x100) * auVar29[0xc] - (0xff < sVar15),
                                   CONCAT15((0 < sVar14) * (sVar14 < 0x100) * auVar29[10] -
                                            (0xff < sVar14),
                                            CONCAT14((0 < sVar13) * (sVar13 < 0x100) * auVar29[8] -
                                                     (0xff < sVar13),
                                                     CONCAT13((0 < sVar12) * (sVar12 < 0x100) *
                                                              auVar29[6] - (0xff < sVar12),
                                                              CONCAT12((0 < sVar11) *
                                                                       (sVar11 < 0x100) * auVar29[4]
                                                                       - (0xff < sVar11),
                                                                       CONCAT11((0 < sVar10) *
                                                                                (sVar10 < 0x100) *
                                                                                auVar29[2] -
                                                                                (0xff < sVar10),
                                                                                (0 < sVar9) *
                                                                                (sVar9 < 0x100) *
                                                                                auVar29[0] -
                                                                                (0xff < sVar9)))))))
                         );
      param_3 = (undefined8 *)((longlong)param_3 + (longlong)param_4);
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
    return;
  }
  auVar7 = *(undefined1 (*) [16])(&DAT_180eb0170 + lVar19);
  auVar8 = *(undefined1 (*) [16])(&DAT_180eb00f0 + lVar19);
  puVar17 = param_1;
  do {
    puVar17 = (ulonglong *)((longlong)puVar17 + lVar20);
    uVar1 = *(ulonglong *)((longlong)param_1 + lVar20);
    uVar2 = *(ulonglong *)((longlong)param_1 + lVar20 * 2);
    uVar4 = *(undefined8 *)((longlong)puVar17 + lVar20 * 2);
    uVar5 = *(undefined8 *)((longlong)param_1 + lVar20 * 4);
    auVar43._8_6_ = 0;
    auVar43._0_8_ = uVar1;
    auVar43[0xe] = (char)(uVar1 >> 0x38);
    auVar43[0xf] = (char)((ulonglong)uVar4 >> 0x38);
    auVar42._14_2_ = auVar43._14_2_;
    auVar42._8_5_ = 0;
    auVar42._0_8_ = uVar1;
    auVar42[0xd] = (char)((ulonglong)uVar4 >> 0x30);
    auVar29._13_3_ = auVar42._13_3_;
    auVar29._8_4_ = 0;
    auVar29._0_8_ = uVar1;
    auVar29[0xc] = (char)(uVar1 >> 0x30);
    auVar38._12_4_ = auVar29._12_4_;
    auVar38._8_3_ = 0;
    auVar38._0_8_ = uVar1;
    auVar38[0xb] = (char)((ulonglong)uVar4 >> 0x28);
    auVar52._11_5_ = auVar38._11_5_;
    auVar52._8_2_ = 0;
    auVar52._0_8_ = uVar1;
    auVar52[10] = (char)(uVar1 >> 0x28);
    auVar41._10_6_ = auVar52._10_6_;
    auVar41[8] = 0;
    auVar41._0_8_ = uVar1;
    auVar41[9] = (char)((ulonglong)uVar4 >> 0x20);
    auVar40._9_7_ = auVar41._9_7_;
    auVar40[8] = (char)(uVar1 >> 0x20);
    auVar40._0_8_ = uVar1;
    auVar39._8_8_ = auVar40._8_8_;
    auVar39[7] = (char)((ulonglong)uVar4 >> 0x18);
    auVar39[6] = (char)(uVar1 >> 0x18);
    auVar39[5] = (char)((ulonglong)uVar4 >> 0x10);
    auVar39[4] = (char)(uVar1 >> 0x10);
    auVar39[3] = (char)((ulonglong)uVar4 >> 8);
    auVar39[2] = (char)(uVar1 >> 8);
    auVar39[0] = (undefined1)uVar1;
    auVar39[1] = (char)uVar4;
    auVar60._8_6_ = 0;
    auVar60._0_8_ = uVar2;
    auVar60[0xe] = (char)(uVar2 >> 0x38);
    auVar60[0xf] = (char)((ulonglong)uVar5 >> 0x38);
    auVar59._14_2_ = auVar60._14_2_;
    auVar59._8_5_ = 0;
    auVar59._0_8_ = uVar2;
    auVar59[0xd] = (char)((ulonglong)uVar5 >> 0x30);
    auVar58._13_3_ = auVar59._13_3_;
    auVar58._8_4_ = 0;
    auVar58._0_8_ = uVar2;
    auVar58[0xc] = (char)(uVar2 >> 0x30);
    auVar57._12_4_ = auVar58._12_4_;
    auVar57._8_3_ = 0;
    auVar57._0_8_ = uVar2;
    auVar57[0xb] = (char)((ulonglong)uVar5 >> 0x28);
    auVar56._11_5_ = auVar57._11_5_;
    auVar56._8_2_ = 0;
    auVar56._0_8_ = uVar2;
    auVar56[10] = (char)(uVar2 >> 0x28);
    auVar55._10_6_ = auVar56._10_6_;
    auVar55[8] = 0;
    auVar55._0_8_ = uVar2;
    auVar55[9] = (char)((ulonglong)uVar5 >> 0x20);
    auVar54._9_7_ = auVar55._9_7_;
    auVar54[8] = (char)(uVar2 >> 0x20);
    auVar54._0_8_ = uVar2;
    auVar53._8_8_ = auVar54._8_8_;
    auVar53[7] = (char)((ulonglong)uVar5 >> 0x18);
    auVar53[6] = (char)(uVar2 >> 0x18);
    auVar53[5] = (char)((ulonglong)uVar5 >> 0x10);
    auVar53[4] = (char)(uVar2 >> 0x10);
    auVar53[3] = (char)((ulonglong)uVar5 >> 8);
    auVar53[2] = (char)(uVar2 >> 8);
    auVar53[0] = (undefined1)uVar2;
    auVar53[1] = (char)uVar5;
    auVar38 = pmaddubsw(auVar53,auVar7);
    auVar29 = pmaddubsw(auVar39,auVar8);
    param_1 = (ulonglong *)((longlong)param_1 + lVar20);
    auVar29 = paddsw(auVar29,auVar38);
    auVar29 = paddsw(auVar29,auVar6);
    auVar29 = psraw(auVar29,7);
    sVar9 = auVar29._0_2_;
    sVar10 = auVar29._2_2_;
    sVar11 = auVar29._4_2_;
    sVar12 = auVar29._6_2_;
    sVar13 = auVar29._8_2_;
    sVar14 = auVar29._10_2_;
    sVar15 = auVar29._12_2_;
    sVar16 = auVar29._14_2_;
    *param_3 = CONCAT17((0 < sVar16) * (sVar16 < 0x100) * auVar29[0xe] - (0xff < sVar16),
                        CONCAT16((0 < sVar15) * (sVar15 < 0x100) * auVar29[0xc] - (0xff < sVar15),
                                 CONCAT15((0 < sVar14) * (sVar14 < 0x100) * auVar29[10] -
                                          (0xff < sVar14),
                                          CONCAT14((0 < sVar13) * (sVar13 < 0x100) * auVar29[8] -
                                                   (0xff < sVar13),
                                                   CONCAT13((0 < sVar12) * (sVar12 < 0x100) *
                                                            auVar29[6] - (0xff < sVar12),
                                                            CONCAT12((0 < sVar11) * (sVar11 < 0x100)
                                                                     * auVar29[4] - (0xff < sVar11),
                                                                     CONCAT11((0 < sVar10) *
                                                                              (sVar10 < 0x100) *
                                                                              auVar29[2] -
                                                                              (0xff < sVar10),
                                                                              (0 < sVar9) *
                                                                              (sVar9 < 0x100) *
                                                                              auVar29[0] -
                                                                              (0xff < sVar9))))))));
    param_3 = (undefined8 *)((longlong)param_3 + (longlong)param_4);
    lVar18 = lVar18 + -1;
  } while (lVar18 != 0);
  return;
}




// Function: simd_color_transform_3tap_4byte
// Purpose: 3-tap SIMD color transform, 4-byte (32-bit) pixel input/output.
// Description: AVX2 color-space conversion for 4-byte pixels (e.g., BGRA).
//              Reads 6 `undefined4` values from 3 source rows (`param_1`,
//              `param_1 + lVar17`, `puVar14 + lVar17`, `param_1 + 2*lVar17`,
//              `puVar14 + 2*lVar17`, etc.), unpacks each byte lane via
//              `CONCAT11..51`, applies `pmaddubsw` with three coefficient tables
//              selected by `param_6`, accumulates with `paddsw`, biases via
//              `u__________180eb0060`, shifts right by 7, clamps to [0, 0xff],
//              and packs 4 lanes into a single `undefined4` written to `*param_3`.
//              Two code paths: indexed and direct. Outer loop runs `param_5`
//              iterations.
/* simd_color_transform_3tap_4byte @ 0x1800024d9 */

void simd_color_transform_3tap_4byte(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,int param_5,
                  int param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  undefined4 *puVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  uVar1 = u__________180eb0060._0_8_;
  lVar16 = (longlong)param_6 * 0x10;
  lVar17 = (longlong)param_2;
  lVar15 = (longlong)param_5;
  if (*(int *)(L"@@@@@@@@" + (longlong)param_6 * 8 + 8) != 0) {
    uVar1 = *(undefined8 *)(L"@@@@@@@@" + (longlong)param_6 * 8 + 8);
    uVar2 = *(undefined8 *)(&DAT_180eb0170 + lVar16);
    uVar3 = *(undefined8 *)(&DAT_180eb00f0 + lVar16);
    puVar14 = param_1;
    do {
      puVar14 = (undefined4 *)((longlong)puVar14 + lVar17);
      uVar4 = *param_1;
      uVar5 = *(undefined4 *)((longlong)param_1 + lVar17);
      uVar6 = *(undefined4 *)((longlong)param_1 + lVar17 * 2);
      uVar7 = *(undefined4 *)((longlong)puVar14 + lVar17 * 2);
      uVar8 = param_1[lVar17];
      uVar9 = puVar14[lVar17];
      uVar20 = pmaddubsw(CONCAT62(CONCAT51(CONCAT41((int)(CONCAT35(CONCAT21(CONCAT11((char)((uint)
                                                  uVar8 >> 0x18),(char)((uint)uVar6 >> 0x18)),
                                                  (char)((uint)uVar8 >> 0x10)),
                                                  CONCAT14((char)((uint)uVar6 >> 0x10),uVar6)) >>
                                                  0x20),(char)((uint)uVar8 >> 8)),
                                           (char)((uint)uVar6 >> 8)),
                                  CONCAT11((char)uVar8,(char)uVar6)),uVar2);
      uVar19 = pmaddubsw(CONCAT62(CONCAT51(CONCAT41((int)(CONCAT35(CONCAT21(CONCAT11((char)((uint)
                                                  uVar7 >> 0x18),(char)((uint)uVar5 >> 0x18)),
                                                  (char)((uint)uVar7 >> 0x10)),
                                                  CONCAT14((char)((uint)uVar5 >> 0x10),uVar5)) >>
                                                  0x20),(char)((uint)uVar7 >> 8)),
                                           (char)((uint)uVar5 >> 8)),
                                  CONCAT11((char)uVar7,(char)uVar5)),uVar3);
      uVar18 = pmaddubsw(CONCAT62(CONCAT51(CONCAT41((int)(CONCAT35(CONCAT21(CONCAT11((char)((uint)
                                                  uVar9 >> 0x18),(char)((uint)uVar4 >> 0x18)),
                                                  (char)((uint)uVar9 >> 0x10)),
                                                  CONCAT14((char)((uint)uVar4 >> 0x10),uVar4)) >>
                                                  0x20),(char)((uint)uVar9 >> 8)),
                                           (char)((uint)uVar4 >> 8)),
                                  CONCAT11((char)uVar9,(char)uVar4)),uVar1);
      param_1 = (undefined4 *)((longlong)param_1 + lVar17);
      uVar19 = paddsw(uVar19,uVar20);
      uVar18 = paddsw(uVar19,uVar18);
      uVar18 = paddsw(uVar18,u__________180eb0060._0_8_);
      uVar18 = psraw(uVar18,7);
      sVar10 = (short)uVar18;
      sVar11 = (short)((ulonglong)uVar18 >> 0x10);
      sVar12 = (short)((ulonglong)uVar18 >> 0x20);
      sVar13 = (short)((ulonglong)uVar18 >> 0x30);
      *param_3 = CONCAT13((0 < sVar13) * (sVar13 < 0x100) * (char)((ulonglong)uVar18 >> 0x30) -
                          (0xff < sVar13),
                          CONCAT12((0 < sVar12) * (sVar12 < 0x100) *
                                   (char)((ulonglong)uVar18 >> 0x20) - (0xff < sVar12),
                                   CONCAT11((0 < sVar11) * (sVar11 < 0x100) *
                                            (char)((ulonglong)uVar18 >> 0x10) - (0xff < sVar11),
                                            (0 < sVar10) * (sVar10 < 0x100) * (char)uVar18 -
                                            (0xff < sVar10))));
      param_3 = (undefined4 *)((longlong)param_3 + (longlong)param_4);
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
    return;
  }
  uVar2 = *(undefined8 *)(&DAT_180eb0170 + lVar16);
  uVar3 = *(undefined8 *)(&DAT_180eb00f0 + lVar16);
  puVar14 = param_1;
  do {
    puVar14 = (undefined4 *)((longlong)puVar14 + lVar17);
    uVar4 = *(undefined4 *)((longlong)param_1 + lVar17);
    uVar5 = *(undefined4 *)((longlong)param_1 + lVar17 * 2);
    uVar6 = *(undefined4 *)((longlong)puVar14 + lVar17 * 2);
    uVar7 = param_1[lVar17];
    uVar19 = pmaddubsw(CONCAT62(CONCAT51(CONCAT41((int)(CONCAT35(CONCAT21(CONCAT11((char)((uint)
                                                  uVar7 >> 0x18),(char)((uint)uVar5 >> 0x18)),
                                                  (char)((uint)uVar7 >> 0x10)),
                                                  CONCAT14((char)((uint)uVar5 >> 0x10),uVar5)) >>
                                                  0x20),(char)((uint)uVar7 >> 8)),
                                         (char)((uint)uVar5 >> 8)),CONCAT11((char)uVar7,(char)uVar5)
                               ),uVar2);
    uVar18 = pmaddubsw(CONCAT62(CONCAT51(CONCAT41((int)(CONCAT35(CONCAT21(CONCAT11((char)((uint)
                                                  uVar6 >> 0x18),(char)((uint)uVar4 >> 0x18)),
                                                  (char)((uint)uVar6 >> 0x10)),
                                                  CONCAT14((char)((uint)uVar4 >> 0x10),uVar4)) >>
                                                  0x20),(char)((uint)uVar6 >> 8)),
                                         (char)((uint)uVar4 >> 8)),CONCAT11((char)uVar6,(char)uVar4)
                               ),uVar3);
    param_1 = (undefined4 *)((longlong)param_1 + lVar17);
    uVar18 = paddsw(uVar18,uVar19);
    uVar18 = paddsw(uVar18,uVar1);
    uVar18 = psraw(uVar18,7);
    sVar10 = (short)uVar18;
    sVar11 = (short)((ulonglong)uVar18 >> 0x10);
    sVar12 = (short)((ulonglong)uVar18 >> 0x20);
    sVar13 = (short)((ulonglong)uVar18 >> 0x30);
    *param_3 = CONCAT13((0 < sVar13) * (sVar13 < 0x100) * (char)((ulonglong)uVar18 >> 0x30) -
                        (0xff < sVar13),
                        CONCAT12((0 < sVar12) * (sVar12 < 0x100) * (char)((ulonglong)uVar18 >> 0x20)
                                 - (0xff < sVar12),
                                 CONCAT11((0 < sVar11) * (sVar11 < 0x100) *
                                          (char)((ulonglong)uVar18 >> 0x10) - (0xff < sVar11),
                                          (0 < sVar10) * (sVar10 < 0x100) * (char)uVar18 -
                                          (0xff < sVar10))));
    param_3 = (undefined4 *)((longlong)param_3 + (longlong)param_4);
    lVar15 = lVar15 + -1;
  } while (lVar15 != 0);
  return;
}




// Function: idct8x8_simd
// Purpose: 8x8 inverse discrete cosine transform (IDCT), SIMD-accelerated.
// Description: AVX2/SSE2 8x8 IDCT implementation. Reads 8 rows of 8 16-bit
//              coefficients from `*param_1` (and indirection through `param_1`,
//              `pauVar1`, `pauVar2`), shifts left by 2 (`psllw`), performs
//              butterfly stages with `pmaddwd`, `packssdw`, `pmulhrsw` against
//              constant tables `_DAT_180eb0390`..`_DAT_180eb0420`, accumulates
//              with bias `_DAT_180eb03a0`..`_UNK_180eb03ac`, and writes 8 rows
//              of 8 16-bit samples to `*param_2`. The `param_3` argument
//              specifies the row stride (in bytes).
/* idct8x8_simd @ 0x180004300 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void idct8x8_simd(undefined1 (*param_1) [16],undefined1 (*param_2) [16],longlong param_3)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  longlong lVar3;
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  short sVar8;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  undefined1 auVar9 [16];
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar32;
  short sVar34;
  short sVar36;
  short sVar38;
  short sVar40;
  short sVar42;
  undefined1 auVar23 [16];
  short sVar33;
  short sVar35;
  short sVar37;
  short sVar39;
  short sVar41;
  short sVar43;
  short sVar44;
  short sVar45;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  short sVar46;
  undefined1 auVar47 [12];
  short sVar58;
  short sVar59;
  short sVar60;
  short sVar61;
  short sVar63;
  undefined1 auVar48 [16];
  short sVar62;
  short sVar64;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  short sVar65;
  undefined4 uVar66;
  short sVar80;
  short sVar81;
  short sVar82;
  short sVar83;
  short sVar84;
  undefined1 auVar68 [16];
  short sVar79;
  short sVar85;
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  short sVar95;
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  short sVar96;
  undefined4 uVar97;
  short sVar108;
  short sVar109;
  short sVar110;
  short sVar111;
  short sVar112;
  undefined1 auVar99 [16];
  short sVar107;
  short sVar113;
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  short sVar114;
  short sVar125;
  short sVar126;
  short sVar127;
  short sVar128;
  short sVar129;
  short sVar130;
  undefined1 auVar115 [16];
  short sVar131;
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  short sVar132;
  short sVar146;
  short sVar147;
  short sVar148;
  short sVar149;
  short sVar150;
  short sVar151;
  undefined1 auVar133 [16];
  short sVar152;
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar145 [16];
  short sVar153;
  undefined4 uVar154;
  short sVar167;
  short sVar168;
  short sVar169;
  short sVar170;
  short sVar171;
  short sVar172;
  short sVar173;
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar54 [16];
  undefined1 auVar67 [12];
  undefined1 auVar76 [16];
  undefined1 auVar98 [12];
  undefined1 auVar103 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar155 [12];
  undefined1 auVar163 [16];
  
  lVar3 = param_3 * 2;
  param_3 = param_3 * 4;
  pauVar1 = (undefined1 (*) [16])(*param_1 + param_3);
  pauVar2 = (undefined1 (*) [16])(*pauVar1 + param_3);
  auVar9 = psllw(*param_1,2);
  auVar23 = psllw(*(undefined1 (*) [16])(*param_1 + lVar3),2);
  auVar48 = psllw(*pauVar1,2);
  auVar68 = psllw(*(undefined1 (*) [16])(*pauVar1 + lVar3),2);
  auVar86 = psllw(*pauVar2,2);
  auVar99 = psllw(*(undefined1 (*) [16])(*pauVar2 + lVar3),2);
  auVar115 = psllw(*(undefined1 (*) [16])(*pauVar2 + param_3),2);
  auVar133 = psllw(*(undefined1 (*) [16])(*(undefined1 (*) [16])(*pauVar2 + param_3) + lVar3),2);
  sVar153 = auVar9._0_2_ - auVar133._0_2_;
  sVar167 = auVar9._2_2_ - auVar133._2_2_;
  sVar168 = auVar9._4_2_ - auVar133._4_2_;
  sVar169 = auVar9._6_2_ - auVar133._6_2_;
  sVar170 = auVar9._8_2_ - auVar133._8_2_;
  sVar171 = auVar9._10_2_ - auVar133._10_2_;
  sVar172 = auVar9._12_2_ - auVar133._12_2_;
  sVar173 = auVar9._14_2_ - auVar133._14_2_;
  sVar8 = auVar9._0_2_ + auVar133._0_2_;
  sVar10 = auVar9._2_2_ + auVar133._2_2_;
  sVar11 = auVar9._4_2_ + auVar133._4_2_;
  sVar13 = auVar9._6_2_ + auVar133._6_2_;
  sVar14 = auVar9._8_2_ + auVar133._8_2_;
  sVar15 = auVar9._10_2_ + auVar133._10_2_;
  sVar17 = auVar9._12_2_ + auVar133._12_2_;
  sVar19 = auVar9._14_2_ + auVar133._14_2_;
  sVar132 = auVar23._0_2_ - auVar115._0_2_;
  sVar146 = auVar23._2_2_ - auVar115._2_2_;
  sVar147 = auVar23._4_2_ - auVar115._4_2_;
  sVar148 = auVar23._6_2_ - auVar115._6_2_;
  sVar149 = auVar23._8_2_ - auVar115._8_2_;
  sVar150 = auVar23._10_2_ - auVar115._10_2_;
  sVar151 = auVar23._12_2_ - auVar115._12_2_;
  sVar152 = auVar23._14_2_ - auVar115._14_2_;
  sVar21 = auVar23._0_2_ + auVar115._0_2_;
  sVar32 = auVar23._2_2_ + auVar115._2_2_;
  sVar34 = auVar23._4_2_ + auVar115._4_2_;
  sVar36 = auVar23._6_2_ + auVar115._6_2_;
  sVar38 = auVar23._8_2_ + auVar115._8_2_;
  sVar40 = auVar23._10_2_ + auVar115._10_2_;
  sVar42 = auVar23._12_2_ + auVar115._12_2_;
  sVar44 = auVar23._14_2_ + auVar115._14_2_;
  sVar114 = auVar48._0_2_ - auVar99._0_2_;
  sVar125 = auVar48._2_2_ - auVar99._2_2_;
  sVar126 = auVar48._4_2_ - auVar99._4_2_;
  sVar127 = auVar48._6_2_ - auVar99._6_2_;
  sVar128 = auVar48._8_2_ - auVar99._8_2_;
  sVar129 = auVar48._10_2_ - auVar99._10_2_;
  sVar130 = auVar48._12_2_ - auVar99._12_2_;
  sVar131 = auVar48._14_2_ - auVar99._14_2_;
  sVar46 = auVar48._0_2_ + auVar99._0_2_;
  sVar58 = auVar48._2_2_ + auVar99._2_2_;
  sVar59 = auVar48._4_2_ + auVar99._4_2_;
  sVar60 = auVar48._6_2_ + auVar99._6_2_;
  sVar61 = auVar48._8_2_ + auVar99._8_2_;
  sVar62 = auVar48._10_2_ + auVar99._10_2_;
  sVar63 = auVar48._12_2_ + auVar99._12_2_;
  sVar64 = auVar48._14_2_ + auVar99._14_2_;
  sVar96 = auVar68._0_2_ - auVar86._0_2_;
  sVar107 = auVar68._2_2_ - auVar86._2_2_;
  sVar108 = auVar68._4_2_ - auVar86._4_2_;
  sVar109 = auVar68._6_2_ - auVar86._6_2_;
  sVar110 = auVar68._8_2_ - auVar86._8_2_;
  sVar111 = auVar68._10_2_ - auVar86._10_2_;
  sVar112 = auVar68._12_2_ - auVar86._12_2_;
  sVar113 = auVar68._14_2_ - auVar86._14_2_;
  sVar65 = auVar68._0_2_ + auVar86._0_2_;
  sVar79 = auVar68._2_2_ + auVar86._2_2_;
  sVar80 = auVar68._4_2_ + auVar86._4_2_;
  sVar81 = auVar68._6_2_ + auVar86._6_2_;
  sVar82 = auVar68._8_2_ + auVar86._8_2_;
  sVar83 = auVar68._10_2_ + auVar86._10_2_;
  sVar84 = auVar68._12_2_ + auVar86._12_2_;
  sVar85 = auVar68._14_2_ + auVar86._14_2_;
  auVar87._0_2_ = sVar8 - sVar65;
  sVar95 = sVar13 - sVar81;
  sVar8 = sVar8 + sVar65;
  sVar65 = sVar10 + sVar79;
  sVar12 = sVar11 + sVar80;
  sVar13 = sVar13 + sVar81;
  sVar81 = sVar14 + sVar82;
  sVar16 = sVar15 + sVar83;
  sVar18 = sVar17 + sVar84;
  sVar20 = sVar19 + sVar85;
  sVar22 = sVar21 + sVar46;
  sVar33 = sVar32 + sVar58;
  sVar35 = sVar34 + sVar59;
  sVar37 = sVar36 + sVar60;
  sVar39 = sVar38 + sVar61;
  sVar41 = sVar40 + sVar62;
  sVar43 = sVar42 + sVar63;
  sVar45 = sVar44 + sVar64;
  auVar118._0_2_ = sVar132 - sVar114;
  auVar118._2_2_ = sVar146 - sVar125;
  auVar118._4_2_ = sVar147 - sVar126;
  auVar118._6_2_ = sVar148 - sVar127;
  auVar118._8_2_ = sVar149 - sVar128;
  auVar118._10_2_ = sVar150 - sVar129;
  auVar118._12_2_ = sVar151 - sVar130;
  auVar118._14_2_ = sVar152 - sVar131;
  auVar134._0_2_ = sVar132 + sVar114;
  auVar134._2_2_ = sVar146 + sVar125;
  auVar134._4_2_ = sVar147 + sVar126;
  auVar134._6_2_ = sVar148 + sVar127;
  auVar134._8_2_ = sVar149 + sVar128;
  auVar134._10_2_ = sVar150 + sVar129;
  auVar134._12_2_ = sVar151 + sVar130;
  auVar134._14_2_ = sVar152 + sVar131;
  auVar116._0_2_ = sVar8 - sVar22;
  auVar116._2_2_ = sVar65 - sVar33;
  auVar116._4_2_ = sVar12 - sVar35;
  auVar116._6_2_ = sVar13 - sVar37;
  auVar116._8_2_ = sVar81 - sVar39;
  auVar116._10_2_ = sVar16 - sVar41;
  auVar116._12_2_ = sVar18 - sVar43;
  auVar116._14_2_ = sVar20 - sVar45;
  auVar9._0_2_ = sVar8 + sVar22;
  auVar9._2_2_ = sVar65 + sVar33;
  auVar9._4_2_ = sVar12 + sVar35;
  auVar9._6_2_ = sVar13 + sVar37;
  auVar9._8_2_ = sVar81 + sVar39;
  auVar9._10_2_ = sVar16 + sVar41;
  auVar9._12_2_ = sVar18 + sVar43;
  auVar9._14_2_ = sVar20 + sVar45;
  auVar24._2_2_ = sVar38 - sVar61;
  auVar24._0_2_ = sVar14 - sVar82;
  auVar24._4_2_ = sVar15 - sVar83;
  auVar24._6_2_ = sVar40 - sVar62;
  auVar24._8_2_ = sVar17 - sVar84;
  auVar24._10_2_ = sVar42 - sVar63;
  auVar24._12_2_ = sVar19 - sVar85;
  auVar24._14_2_ = sVar44 - sVar64;
  auVar48 = pmaddwd(_DAT_180eb03d0,auVar24);
  auVar23 = pmaddwd(auVar24,_DAT_180eb03e0);
  auVar174._0_4_ = auVar48._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar174._4_4_ = auVar48._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar174._8_4_ = auVar48._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar174._12_4_ = auVar48._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar75._0_4_ = auVar23._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar75._4_4_ = auVar23._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar75._8_4_ = auVar23._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar75._12_4_ = auVar23._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar87._8_8_ =
       (undefined8)
       (CONCAT64(CONCAT42(CONCAT22(sVar36 - sVar60,sVar95),sVar34 - sVar59),
                 CONCAT22(sVar11 - sVar80,sVar95)) >> 0x10);
  auVar87._6_2_ = sVar32 - sVar58;
  auVar87._4_2_ = sVar10 - sVar79;
  auVar87._2_2_ = sVar21 - sVar46;
  auVar23 = pmaddwd(_DAT_180eb03d0,auVar87);
  auVar48 = pmaddwd(auVar87,_DAT_180eb03e0);
  auVar69._0_4_ = auVar23._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar69._4_4_ = auVar23._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar69._8_4_ = auVar23._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar69._12_4_ = auVar23._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar88._0_4_ = auVar48._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar88._4_4_ = auVar48._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar88._8_4_ = auVar48._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar88._12_4_ = auVar48._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar68 = packssdw(auVar69,auVar174);
  auVar86 = packssdw(auVar88,auVar75);
  auVar133 = pmulhrsw(auVar134,_DAT_180eb0390);
  auVar23 = pmulhrsw(auVar118,_DAT_180eb0390);
  auVar9 = pmulhrsw(auVar9,_DAT_180eb0390);
  auVar115 = pmulhrsw(auVar116,_DAT_180eb0390);
  auVar141._0_2_ = sVar153 - auVar133._0_2_;
  sVar8 = sVar169 - auVar133._6_2_;
  auVar156._0_2_ = sVar153 + auVar133._0_2_;
  sVar169 = sVar169 + auVar133._6_2_;
  auVar135._2_2_ = sVar110 + auVar23._8_2_;
  auVar135._0_2_ = sVar170 + auVar133._8_2_;
  auVar135._4_2_ = sVar171 + auVar133._10_2_;
  auVar135._6_2_ = sVar111 + auVar23._10_2_;
  auVar135._8_2_ = sVar172 + auVar133._12_2_;
  auVar135._10_2_ = sVar112 + auVar23._12_2_;
  auVar135._12_2_ = sVar173 + auVar133._14_2_;
  auVar135._14_2_ = sVar113 + auVar23._14_2_;
  auVar99 = pmaddwd(_DAT_180eb03f0,auVar135);
  auVar48 = pmaddwd(auVar135,_DAT_180eb0400);
  auVar175._0_4_ = auVar99._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar175._4_4_ = auVar99._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar175._8_4_ = auVar99._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar175._12_4_ = auVar99._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar136._0_4_ = auVar48._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar136._4_4_ = auVar48._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar136._8_4_ = auVar48._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar136._12_4_ = auVar48._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar156._8_8_ =
       (undefined8)
       (CONCAT64(CONCAT42(CONCAT22(sVar109 + auVar23._6_2_,sVar169),sVar108 + auVar23._4_2_),
                 CONCAT22(sVar168 + auVar133._4_2_,sVar169)) >> 0x10);
  auVar156._6_2_ = sVar107 + auVar23._2_2_;
  auVar156._4_2_ = sVar167 + auVar133._2_2_;
  auVar156._2_2_ = sVar96 + auVar23._0_2_;
  auVar48 = pmaddwd(_DAT_180eb03f0,auVar156);
  auVar99 = pmaddwd(auVar156,_DAT_180eb0400);
  auVar100._0_4_ = auVar48._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar100._4_4_ = auVar48._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar100._8_4_ = auVar48._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar100._12_4_ = auVar48._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar157._0_4_ = auVar99._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar157._4_4_ = auVar99._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar157._8_4_ = auVar99._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar157._12_4_ = auVar99._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar99 = packssdw(auVar100,auVar175);
  auVar158 = packssdw(auVar157,auVar136);
  auVar137._2_2_ = sVar110 - auVar23._8_2_;
  auVar137._0_2_ = sVar170 - auVar133._8_2_;
  auVar137._4_2_ = sVar171 - auVar133._10_2_;
  auVar137._6_2_ = sVar111 - auVar23._10_2_;
  auVar137._8_2_ = sVar172 - auVar133._12_2_;
  auVar137._10_2_ = sVar112 - auVar23._12_2_;
  auVar137._12_2_ = sVar173 - auVar133._14_2_;
  auVar137._14_2_ = sVar113 - auVar23._14_2_;
  auVar176 = pmaddwd(_DAT_180eb0410,auVar137);
  auVar48 = pmaddwd(auVar137,_DAT_180eb0420);
  auVar177._0_4_ = auVar176._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar177._4_4_ = auVar176._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar177._8_4_ = auVar176._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar177._12_4_ = auVar176._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar138._0_4_ = auVar48._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar138._4_4_ = auVar48._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar138._8_4_ = auVar48._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar138._12_4_ = auVar48._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar141._8_8_ =
       (undefined8)
       (CONCAT64(CONCAT42(CONCAT22(sVar109 - auVar23._6_2_,sVar8),sVar108 - auVar23._4_2_),
                 CONCAT22(sVar168 - auVar133._4_2_,sVar8)) >> 0x10);
  auVar141._6_2_ = sVar107 - auVar23._2_2_;
  auVar141._4_2_ = sVar167 - auVar133._2_2_;
  auVar141._2_2_ = sVar96 - auVar23._0_2_;
  auVar23 = pmaddwd(_DAT_180eb0410,auVar141);
  auVar48 = pmaddwd(auVar141,_DAT_180eb0420);
  auVar91._0_4_ = auVar23._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar91._4_4_ = auVar23._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar91._8_4_ = auVar23._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar91._12_4_ = auVar23._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar162._0_4_ = auVar48._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar162._4_4_ = auVar48._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar162._8_4_ = auVar48._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar162._12_4_ = auVar48._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar23 = packssdw(auVar91,auVar177);
  auVar48 = packssdw(auVar162,auVar138);
  sVar59 = auVar9._0_2_ - auVar9._14_2_;
  sVar60 = auVar99._0_2_ - auVar99._14_2_;
  sVar61 = auVar68._0_2_ - auVar68._14_2_;
  sVar62 = auVar48._0_2_ - auVar48._14_2_;
  sVar63 = auVar115._0_2_ - auVar115._14_2_;
  sVar64 = auVar23._0_2_ - auVar23._14_2_;
  sVar79 = auVar86._0_2_ - auVar86._14_2_;
  sVar80 = auVar158._0_2_ - auVar158._14_2_;
  sVar8 = auVar9._0_2_ + auVar9._14_2_;
  sVar10 = auVar99._0_2_ + auVar99._14_2_;
  sVar65 = auVar68._0_2_ + auVar68._14_2_;
  sVar11 = auVar48._0_2_ + auVar48._14_2_;
  sVar12 = auVar115._0_2_ + auVar115._14_2_;
  sVar13 = auVar23._0_2_ + auVar23._14_2_;
  sVar14 = auVar86._0_2_ + auVar86._14_2_;
  sVar81 = auVar158._0_2_ + auVar158._14_2_;
  sVar32 = auVar9._2_2_ - auVar9._12_2_;
  sVar33 = auVar99._2_2_ - auVar99._12_2_;
  sVar34 = auVar68._2_2_ - auVar68._12_2_;
  sVar35 = auVar48._2_2_ - auVar48._12_2_;
  sVar36 = auVar115._2_2_ - auVar115._12_2_;
  sVar37 = auVar23._2_2_ - auVar23._12_2_;
  sVar38 = auVar86._2_2_ - auVar86._12_2_;
  sVar39 = auVar158._2_2_ - auVar158._12_2_;
  sVar15 = auVar9._2_2_ + auVar9._12_2_;
  sVar16 = auVar99._2_2_ + auVar99._12_2_;
  sVar17 = auVar68._2_2_ + auVar68._12_2_;
  sVar18 = auVar48._2_2_ + auVar48._12_2_;
  sVar19 = auVar115._2_2_ + auVar115._12_2_;
  sVar20 = auVar23._2_2_ + auVar23._12_2_;
  sVar21 = auVar86._2_2_ + auVar86._12_2_;
  sVar22 = auVar158._2_2_ + auVar158._12_2_;
  sVar40 = auVar9._4_2_ - auVar9._10_2_;
  sVar41 = auVar99._4_2_ - auVar99._10_2_;
  sVar42 = auVar68._4_2_ - auVar68._10_2_;
  sVar43 = auVar48._4_2_ - auVar48._10_2_;
  sVar44 = auVar115._4_2_ - auVar115._10_2_;
  sVar45 = auVar23._4_2_ - auVar23._10_2_;
  sVar46 = auVar86._4_2_ - auVar86._10_2_;
  sVar58 = auVar158._4_2_ - auVar158._10_2_;
  sVar128 = auVar9._4_2_ + auVar9._10_2_;
  sVar129 = auVar99._4_2_ + auVar99._10_2_;
  sVar130 = auVar68._4_2_ + auVar68._10_2_;
  sVar131 = auVar48._4_2_ + auVar48._10_2_;
  sVar132 = auVar115._4_2_ + auVar115._10_2_;
  sVar146 = auVar23._4_2_ + auVar23._10_2_;
  sVar147 = auVar86._4_2_ + auVar86._10_2_;
  sVar148 = auVar158._4_2_ + auVar158._10_2_;
  sVar82 = auVar9._6_2_ - auVar9._8_2_;
  sVar83 = auVar99._6_2_ - auVar99._8_2_;
  sVar84 = auVar68._6_2_ - auVar68._8_2_;
  sVar85 = auVar48._6_2_ - auVar48._8_2_;
  sVar95 = auVar115._6_2_ - auVar115._8_2_;
  sVar96 = auVar23._6_2_ - auVar23._8_2_;
  sVar107 = auVar86._6_2_ - auVar86._8_2_;
  sVar108 = auVar158._6_2_ - auVar158._8_2_;
  sVar109 = auVar9._6_2_ + auVar9._8_2_;
  sVar110 = auVar99._6_2_ + auVar99._8_2_;
  sVar111 = auVar68._6_2_ + auVar68._8_2_;
  sVar112 = auVar48._6_2_ + auVar48._8_2_;
  sVar113 = auVar115._6_2_ + auVar115._8_2_;
  sVar114 = auVar23._6_2_ + auVar23._8_2_;
  sVar125 = auVar86._6_2_ + auVar86._8_2_;
  sVar126 = auVar158._6_2_ + auVar158._8_2_;
  auVar139._0_2_ = sVar8 - sVar109;
  sVar127 = sVar11 - sVar112;
  auVar23._0_2_ = sVar8 + sVar109;
  sVar11 = sVar11 + sVar112;
  auVar159._0_2_ = sVar32 - sVar40;
  auVar159._2_2_ = sVar33 - sVar41;
  auVar159._4_2_ = sVar34 - sVar42;
  auVar159._6_2_ = sVar35 - sVar43;
  auVar159._8_2_ = sVar36 - sVar44;
  auVar159._10_2_ = sVar37 - sVar45;
  auVar159._12_2_ = sVar38 - sVar46;
  auVar159._14_2_ = sVar39 - sVar58;
  auVar49._0_2_ = sVar32 + sVar40;
  auVar49._2_2_ = sVar33 + sVar41;
  auVar49._4_2_ = sVar34 + sVar42;
  auVar49._6_2_ = sVar35 + sVar43;
  auVar49._8_2_ = sVar36 + sVar44;
  auVar49._10_2_ = sVar37 + sVar45;
  auVar49._12_2_ = sVar38 + sVar46;
  auVar49._14_2_ = sVar39 + sVar58;
  auVar70._2_2_ = sVar19 - sVar132;
  auVar70._0_2_ = sVar12 - sVar113;
  auVar70._4_2_ = sVar13 - sVar114;
  auVar70._6_2_ = sVar20 - sVar146;
  auVar70._8_2_ = sVar14 - sVar125;
  auVar70._10_2_ = sVar21 - sVar147;
  auVar70._12_2_ = sVar81 - sVar126;
  auVar70._14_2_ = sVar22 - sVar148;
  auVar48 = pmaddwd(_DAT_180eb03d0,auVar70);
  auVar9 = pmaddwd(auVar70,_DAT_180eb03e0);
  auVar178._0_4_ = auVar48._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar178._4_4_ = auVar48._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar178._8_4_ = auVar48._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar178._12_4_ = auVar48._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar71._0_4_ = auVar9._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar71._4_4_ = auVar9._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar71._8_4_ = auVar9._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar71._12_4_ = auVar9._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar139._8_8_ =
       (undefined8)
       (CONCAT64(CONCAT42(CONCAT22(sVar18 - sVar131,sVar127),sVar17 - sVar130),
                 CONCAT22(sVar65 - sVar111,sVar127)) >> 0x10);
  auVar139._6_2_ = sVar16 - sVar129;
  auVar139._4_2_ = sVar10 - sVar110;
  auVar139._2_2_ = sVar15 - sVar128;
  auVar9 = pmaddwd(_DAT_180eb03d0,auVar139);
  auVar48 = pmaddwd(auVar139,_DAT_180eb03e0);
  auVar117._0_4_ = auVar9._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar117._4_4_ = auVar9._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar117._8_4_ = auVar9._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar117._12_4_ = auVar9._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar140._0_4_ = auVar48._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar140._4_4_ = auVar48._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar140._8_4_ = auVar48._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar140._12_4_ = auVar48._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar118 = packssdw(auVar117,auVar178);
  auVar141 = packssdw(auVar140,auVar71);
  auVar68 = pmulhrsw(auVar49,_DAT_180eb0390);
  auVar86 = pmulhrsw(auVar159,_DAT_180eb0390);
  auVar72._2_2_ = sVar19 + sVar132;
  auVar72._0_2_ = sVar12 + sVar113;
  auVar72._4_2_ = sVar13 + sVar114;
  auVar72._6_2_ = sVar20 + sVar146;
  auVar72._8_2_ = sVar14 + sVar125;
  auVar72._10_2_ = sVar21 + sVar147;
  auVar72._12_2_ = sVar81 + sVar126;
  auVar72._14_2_ = sVar22 + sVar148;
  auVar48 = pmaddwd(_DAT_180eb03b0,auVar72);
  auVar9 = pmaddwd(auVar72,_DAT_180eb03c0);
  auVar179._0_4_ = auVar48._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar179._4_4_ = auVar48._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar179._8_4_ = auVar48._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar179._12_4_ = auVar48._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar73._0_4_ = auVar9._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar73._4_4_ = auVar9._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar73._8_4_ = auVar9._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar73._12_4_ = auVar9._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar23._8_8_ =
       (undefined8)
       (CONCAT64(CONCAT42(CONCAT22(sVar18 + sVar131,sVar11),sVar17 + sVar130),
                 CONCAT22(sVar65 + sVar111,sVar11)) >> 0x10);
  auVar23._6_2_ = sVar16 + sVar129;
  auVar23._4_2_ = sVar10 + sVar110;
  auVar23._2_2_ = sVar15 + sVar128;
  auVar48 = pmaddwd(_DAT_180eb03b0,auVar23);
  auVar9 = pmaddwd(auVar23,_DAT_180eb03c0);
  auVar102._0_4_ = auVar48._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar102._4_4_ = auVar48._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar102._8_4_ = auVar48._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar102._12_4_ = auVar48._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar48._0_4_ = auVar9._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar48._4_4_ = auVar9._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar48._8_4_ = auVar9._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar48._12_4_ = auVar9._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar24 = packssdw(auVar102,auVar179);
  auVar9 = packssdw(auVar48,auVar73);
  auVar160._0_2_ = sVar59 - auVar68._0_2_;
  sVar8 = sVar62 - auVar68._6_2_;
  auVar89._0_2_ = sVar59 + auVar68._0_2_;
  sVar62 = sVar62 + auVar68._6_2_;
  auVar50._2_2_ = sVar95 + auVar86._8_2_;
  auVar50._0_2_ = sVar63 + auVar68._8_2_;
  auVar50._4_2_ = sVar64 + auVar68._10_2_;
  auVar50._6_2_ = sVar96 + auVar86._10_2_;
  auVar50._8_2_ = sVar79 + auVar68._12_2_;
  auVar50._10_2_ = sVar107 + auVar86._12_2_;
  auVar50._12_2_ = sVar80 + auVar68._14_2_;
  auVar50._14_2_ = sVar108 + auVar86._14_2_;
  auVar48 = pmaddwd(_DAT_180eb03f0,auVar50);
  auVar23 = pmaddwd(auVar50,_DAT_180eb0400);
  auVar180._0_4_ = auVar48._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar180._4_4_ = auVar48._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar180._8_4_ = auVar48._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar180._12_4_ = auVar48._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar51._0_4_ = auVar23._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar51._4_4_ = auVar23._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar51._8_4_ = auVar23._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar51._12_4_ = auVar23._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar89._8_8_ =
       (undefined8)
       (CONCAT64(CONCAT42(CONCAT22(sVar85 + auVar86._6_2_,sVar62),sVar84 + auVar86._4_2_),
                 CONCAT22(sVar61 + auVar68._4_2_,sVar62)) >> 0x10);
  auVar89._6_2_ = sVar83 + auVar86._2_2_;
  auVar89._4_2_ = sVar60 + auVar68._2_2_;
  auVar89._2_2_ = sVar82 + auVar86._0_2_;
  auVar48 = pmaddwd(_DAT_180eb03f0,auVar89);
  auVar23 = pmaddwd(auVar89,_DAT_180eb0400);
  auVar101._0_4_ = auVar48._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar101._4_4_ = auVar48._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar101._8_4_ = auVar48._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar101._12_4_ = auVar48._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar90._0_4_ = auVar23._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar90._4_4_ = auVar23._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar90._8_4_ = auVar23._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar90._12_4_ = auVar23._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar102 = packssdw(auVar101,auVar180);
  auVar91 = packssdw(auVar90,auVar51);
  auVar52._2_2_ = sVar95 - auVar86._8_2_;
  auVar52._0_2_ = sVar63 - auVar68._8_2_;
  auVar52._4_2_ = sVar64 - auVar68._10_2_;
  auVar52._6_2_ = sVar96 - auVar86._10_2_;
  auVar52._8_2_ = sVar79 - auVar68._12_2_;
  auVar52._10_2_ = sVar107 - auVar86._12_2_;
  auVar52._12_2_ = sVar80 - auVar68._14_2_;
  auVar52._14_2_ = sVar108 - auVar86._14_2_;
  auVar48 = pmaddwd(_DAT_180eb0410,auVar52);
  auVar23 = pmaddwd(auVar52,_DAT_180eb0420);
  auVar181._0_4_ = auVar48._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar181._4_4_ = auVar48._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar181._8_4_ = auVar48._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar181._12_4_ = auVar48._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar53._0_4_ = auVar23._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar53._4_4_ = auVar23._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar53._8_4_ = auVar23._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar53._12_4_ = auVar23._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar160._8_8_ =
       (undefined8)
       (CONCAT64(CONCAT42(CONCAT22(sVar85 - auVar86._6_2_,sVar8),sVar84 - auVar86._4_2_),
                 CONCAT22(sVar61 - auVar68._4_2_,sVar8)) >> 0x10);
  auVar160._6_2_ = sVar83 - auVar86._2_2_;
  auVar160._4_2_ = sVar60 - auVar68._2_2_;
  auVar160._2_2_ = sVar82 - auVar86._0_2_;
  auVar23 = pmaddwd(_DAT_180eb0410,auVar160);
  auVar48 = pmaddwd(auVar160,_DAT_180eb0420);
  auVar74._0_4_ = auVar23._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar74._4_4_ = auVar23._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar74._8_4_ = auVar23._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar74._12_4_ = auVar23._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar161._0_4_ = auVar48._0_4_ + _DAT_180eb03a0 >> 0xe;
  auVar161._4_4_ = auVar48._4_4_ + _UNK_180eb03a4 >> 0xe;
  auVar161._8_4_ = auVar48._8_4_ + _UNK_180eb03a8 >> 0xe;
  auVar161._12_4_ = auVar48._12_4_ + _UNK_180eb03ac >> 0xe;
  auVar75 = packssdw(auVar74,auVar181);
  auVar162 = packssdw(auVar161,auVar53);
  auVar56._0_4_ = CONCAT22(auVar102._8_2_,auVar24._8_2_);
  auVar47._0_8_ = CONCAT26(auVar102._10_2_,CONCAT24(auVar24._10_2_,auVar56._0_4_));
  auVar47._8_2_ = auVar24._12_2_;
  auVar47._10_2_ = auVar102._12_2_;
  auVar54._12_2_ = auVar24._14_2_;
  auVar54._0_12_ = auVar47;
  auVar54._14_2_ = auVar102._14_2_;
  auVar28._0_12_ = auVar24._0_12_;
  auVar28._12_2_ = auVar24._6_2_;
  auVar28._14_2_ = auVar102._6_2_;
  auVar27._12_4_ = auVar28._12_4_;
  auVar27._0_10_ = auVar24._0_10_;
  auVar27._10_2_ = auVar102._4_2_;
  auVar26._10_6_ = auVar27._10_6_;
  auVar26._0_8_ = auVar24._0_8_;
  auVar26._8_2_ = auVar24._4_2_;
  auVar4._4_8_ = auVar26._8_8_;
  auVar4._2_2_ = auVar102._2_2_;
  auVar4._0_2_ = auVar24._2_2_;
  auVar25._0_4_ = CONCAT22(auVar102._0_2_,auVar24._0_2_);
  auVar25._4_12_ = auVar4;
  uVar97 = CONCAT22(auVar162._8_2_,auVar118._8_2_);
  auVar98._0_8_ = CONCAT26(auVar162._10_2_,CONCAT24(auVar118._10_2_,uVar97));
  auVar98._8_2_ = auVar118._12_2_;
  auVar98._10_2_ = auVar162._12_2_;
  auVar103._12_2_ = auVar118._14_2_;
  auVar103._0_12_ = auVar98;
  auVar103._14_2_ = auVar162._14_2_;
  auVar121._0_12_ = auVar118._0_12_;
  auVar121._12_2_ = auVar118._6_2_;
  auVar121._14_2_ = auVar162._6_2_;
  auVar120._12_4_ = auVar121._12_4_;
  auVar120._0_10_ = auVar118._0_10_;
  auVar120._10_2_ = auVar162._4_2_;
  auVar119._10_6_ = auVar120._10_6_;
  auVar119._0_8_ = auVar118._0_8_;
  auVar119._8_2_ = auVar118._4_2_;
  auVar5._4_8_ = auVar119._8_8_;
  auVar5._2_2_ = auVar162._2_2_;
  auVar5._0_2_ = auVar118._2_2_;
  auVar30._6_2_ = auVar162._0_2_;
  auVar30._4_2_ = auVar118._0_2_;
  uVar154 = CONCAT22(auVar75._8_2_,auVar9._8_2_);
  auVar155._0_8_ = CONCAT26(auVar75._10_2_,CONCAT24(auVar9._10_2_,uVar154));
  auVar155._8_2_ = auVar9._12_2_;
  auVar155._10_2_ = auVar75._12_2_;
  auVar163._12_2_ = auVar9._14_2_;
  auVar163._0_12_ = auVar155;
  auVar163._14_2_ = auVar75._14_2_;
  auVar115._0_12_ = auVar9._0_12_;
  auVar115._12_2_ = auVar9._6_2_;
  auVar115._14_2_ = auVar75._6_2_;
  auVar99._12_4_ = auVar115._12_4_;
  auVar99._0_10_ = auVar9._0_10_;
  auVar99._10_2_ = auVar75._4_2_;
  auVar86._10_6_ = auVar99._10_6_;
  auVar86._0_8_ = auVar9._0_8_;
  auVar86._8_2_ = auVar9._4_2_;
  auVar6._4_8_ = auVar86._8_8_;
  auVar6._2_2_ = auVar75._2_2_;
  auVar6._0_2_ = auVar9._2_2_;
  auVar68._0_4_ = CONCAT22(auVar75._0_2_,auVar9._0_2_);
  auVar68._4_12_ = auVar6;
  uVar66 = CONCAT22(auVar91._8_2_,auVar141._8_2_);
  auVar67._0_8_ = CONCAT26(auVar91._10_2_,CONCAT24(auVar141._10_2_,uVar66));
  auVar67._8_2_ = auVar141._12_2_;
  auVar67._10_2_ = auVar91._12_2_;
  auVar76._12_2_ = auVar141._14_2_;
  auVar76._0_12_ = auVar67;
  auVar76._14_2_ = auVar91._14_2_;
  auVar144._0_12_ = auVar141._0_12_;
  auVar144._12_2_ = auVar141._6_2_;
  auVar144._14_2_ = auVar91._6_2_;
  auVar143._12_4_ = auVar144._12_4_;
  auVar143._0_10_ = auVar141._0_10_;
  auVar143._10_2_ = auVar91._4_2_;
  auVar142._10_6_ = auVar143._10_6_;
  auVar142._0_8_ = auVar141._0_8_;
  auVar142._8_2_ = auVar141._4_2_;
  auVar7._4_8_ = auVar142._8_8_;
  auVar7._2_2_ = auVar91._2_2_;
  auVar7._0_2_ = auVar141._2_2_;
  auVar30._14_2_ = auVar91._0_2_;
  auVar30._12_2_ = auVar141._0_2_;
  auVar92._0_8_ = CONCAT44(auVar119._8_4_,auVar26._8_4_);
  auVar92._8_4_ = auVar27._12_4_;
  auVar92._12_4_ = auVar120._12_4_;
  auVar29._0_8_ = auVar25._0_8_;
  auVar29._8_4_ = auVar4._0_4_;
  auVar29._12_4_ = auVar5._0_4_;
  auVar30._0_4_ = auVar25._0_4_;
  auVar122._0_8_ = CONCAT44(auVar98._8_4_,auVar47._8_4_);
  auVar122._8_4_ = auVar54._12_4_;
  auVar122._12_4_ = auVar103._12_4_;
  auVar55._8_4_ = (int)((ulonglong)auVar47._0_8_ >> 0x20);
  auVar55._0_8_ = auVar47._0_8_;
  auVar55._12_4_ = (int)((ulonglong)auVar98._0_8_ >> 0x20);
  auVar56._4_4_ = uVar97;
  auVar104._0_8_ = CONCAT44(auVar142._8_4_,auVar86._8_4_);
  auVar104._8_4_ = auVar99._12_4_;
  auVar104._12_4_ = auVar143._12_4_;
  auVar133._0_8_ = auVar68._0_8_;
  auVar133._8_4_ = auVar6._0_4_;
  auVar133._12_4_ = auVar7._0_4_;
  auVar30._8_4_ = auVar68._0_4_;
  auVar145._0_8_ = CONCAT44(auVar67._8_4_,auVar155._8_4_);
  auVar145._8_4_ = auVar163._12_4_;
  auVar145._12_4_ = auVar76._12_4_;
  auVar164._8_4_ = (int)((ulonglong)auVar155._0_8_ >> 0x20);
  auVar164._0_8_ = auVar155._0_8_;
  auVar164._12_4_ = (int)((ulonglong)auVar67._0_8_ >> 0x20);
  auVar56._12_4_ = uVar66;
  auVar56._8_4_ = uVar154;
  auVar77._8_8_ = auVar133._8_8_;
  auVar77._0_8_ = auVar29._8_8_;
  auVar158._8_8_ = auVar104._8_8_;
  auVar158._0_8_ = auVar92._8_8_;
  auVar93._8_8_ = auVar104._0_8_;
  auVar93._0_8_ = auVar92._0_8_;
  auVar105._8_8_ = auVar164._8_8_;
  auVar105._0_8_ = auVar55._8_8_;
  auVar165._8_8_ = auVar145._8_8_;
  auVar165._0_8_ = auVar122._8_8_;
  auVar123._8_8_ = auVar145._0_8_;
  auVar123._0_8_ = auVar122._0_8_;
  auVar23 = psraw(auVar30,0xf);
  auVar48 = psraw(auVar77,0xf);
  auVar31._0_2_ = auVar24._0_2_ - auVar23._0_2_;
  auVar31._2_2_ = auVar102._0_2_ - auVar23._2_2_;
  auVar31._4_2_ = auVar118._0_2_ - auVar23._4_2_;
  auVar31._6_2_ = auVar162._0_2_ - auVar23._6_2_;
  auVar31._8_2_ = auVar9._0_2_ - auVar23._8_2_;
  auVar31._10_2_ = auVar75._0_2_ - auVar23._10_2_;
  auVar31._12_2_ = auVar141._0_2_ - auVar23._12_2_;
  auVar31._14_2_ = auVar91._0_2_ - auVar23._14_2_;
  auVar78._0_2_ = auVar24._2_2_ - auVar48._0_2_;
  auVar78._2_2_ = auVar102._2_2_ - auVar48._2_2_;
  auVar78._4_2_ = auVar118._2_2_ - auVar48._4_2_;
  auVar78._6_2_ = auVar162._2_2_ - auVar48._6_2_;
  auVar78._8_2_ = auVar9._2_2_ - auVar48._8_2_;
  auVar78._10_2_ = auVar75._2_2_ - auVar48._10_2_;
  auVar78._12_2_ = auVar141._2_2_ - auVar48._12_2_;
  auVar78._14_2_ = auVar91._2_2_ - auVar48._14_2_;
  auVar48 = psraw(auVar31,1);
  auVar86 = psraw(auVar78,1);
  auVar23 = psraw(auVar93,0xf);
  auVar68 = psraw(auVar158,0xf);
  auVar94._0_2_ = auVar24._4_2_ - auVar23._0_2_;
  auVar94._2_2_ = auVar102._4_2_ - auVar23._2_2_;
  auVar94._4_2_ = auVar118._4_2_ - auVar23._4_2_;
  auVar94._6_2_ = auVar162._4_2_ - auVar23._6_2_;
  auVar94._8_2_ = auVar9._4_2_ - auVar23._8_2_;
  auVar94._10_2_ = auVar75._4_2_ - auVar23._10_2_;
  auVar94._12_2_ = auVar141._4_2_ - auVar23._12_2_;
  auVar94._14_2_ = auVar91._4_2_ - auVar23._14_2_;
  auVar176._0_2_ = auVar24._6_2_ - auVar68._0_2_;
  auVar176._2_2_ = auVar102._6_2_ - auVar68._2_2_;
  auVar176._4_2_ = auVar118._6_2_ - auVar68._4_2_;
  auVar176._6_2_ = auVar162._6_2_ - auVar68._6_2_;
  auVar176._8_2_ = auVar9._6_2_ - auVar68._8_2_;
  auVar176._10_2_ = auVar75._6_2_ - auVar68._10_2_;
  auVar176._12_2_ = auVar141._6_2_ - auVar68._12_2_;
  auVar176._14_2_ = auVar91._6_2_ - auVar68._14_2_;
  auVar99 = psraw(auVar94,1);
  auVar23 = psraw(auVar176,1);
  auVar68 = psraw(auVar56,0xf);
  auVar115 = psraw(auVar105,0xf);
  auVar57._0_2_ = auVar24._8_2_ - auVar68._0_2_;
  auVar57._2_2_ = auVar102._8_2_ - auVar68._2_2_;
  auVar57._4_2_ = auVar118._8_2_ - auVar68._4_2_;
  auVar57._6_2_ = auVar162._8_2_ - auVar68._6_2_;
  auVar57._8_2_ = auVar9._8_2_ - auVar68._8_2_;
  auVar57._10_2_ = auVar75._8_2_ - auVar68._10_2_;
  auVar57._12_2_ = auVar141._8_2_ - auVar68._12_2_;
  auVar57._14_2_ = auVar91._8_2_ - auVar68._14_2_;
  auVar106._0_2_ = auVar24._10_2_ - auVar115._0_2_;
  auVar106._2_2_ = auVar102._10_2_ - auVar115._2_2_;
  auVar106._4_2_ = auVar118._10_2_ - auVar115._4_2_;
  auVar106._6_2_ = auVar162._10_2_ - auVar115._6_2_;
  auVar106._8_2_ = auVar9._10_2_ - auVar115._8_2_;
  auVar106._10_2_ = auVar75._10_2_ - auVar115._10_2_;
  auVar106._12_2_ = auVar141._10_2_ - auVar115._12_2_;
  auVar106._14_2_ = auVar91._10_2_ - auVar115._14_2_;
  auVar68 = psraw(auVar57,1);
  auVar115 = psraw(auVar106,1);
  auVar133 = psraw(auVar123,0xf);
  auVar158 = psraw(auVar165,0xf);
  auVar124._0_2_ = auVar24._12_2_ - auVar133._0_2_;
  auVar124._2_2_ = auVar102._12_2_ - auVar133._2_2_;
  auVar124._4_2_ = auVar118._12_2_ - auVar133._4_2_;
  auVar124._6_2_ = auVar162._12_2_ - auVar133._6_2_;
  auVar124._8_2_ = auVar9._12_2_ - auVar133._8_2_;
  auVar124._10_2_ = auVar75._12_2_ - auVar133._10_2_;
  auVar124._12_2_ = auVar141._12_2_ - auVar133._12_2_;
  auVar124._14_2_ = auVar91._12_2_ - auVar133._14_2_;
  auVar166._0_2_ = auVar24._14_2_ - auVar158._0_2_;
  auVar166._2_2_ = auVar102._14_2_ - auVar158._2_2_;
  auVar166._4_2_ = auVar118._14_2_ - auVar158._4_2_;
  auVar166._6_2_ = auVar162._14_2_ - auVar158._6_2_;
  auVar166._8_2_ = auVar9._14_2_ - auVar158._8_2_;
  auVar166._10_2_ = auVar75._14_2_ - auVar158._10_2_;
  auVar166._12_2_ = auVar141._14_2_ - auVar158._12_2_;
  auVar166._14_2_ = auVar91._14_2_ - auVar158._14_2_;
  auVar9 = psraw(auVar124,1);
  auVar133 = psraw(auVar166,1);
  *param_2 = auVar48;
  param_2[1] = auVar86;
  param_2[2] = auVar99;
  param_2[3] = auVar23;
  param_2[4] = auVar68;
  param_2[5] = auVar115;
  param_2[6] = auVar9;
  param_2[7] = auVar133;
  return;
}




// Function: idct_8x8_add
// Purpose: 8x8 inverse DCT with addition (IDCT + add residue to prediction).
// Description: AVX2/SSE2 8x8 IDCT-add. Reads 8x8 16-bit DCT coefficients from
//              `*param_1` (via indirection), performs the inverse DCT (butterfly
//              stages with `pmaddwd`, `packssdw`, `pmulhrsw`), then adds the
//              result to the existing 8-byte-wide pixel rows in `param_2` (with
//              stride `param_3`), clamping each lane to [0, 0xff]. This is the
//              standard "add residual to prediction" step used in video codecs
//              (e.g., H.264/VP8/AV1 reconstruction).
/* idct_8x8_add @ 0x1800049d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void idct_8x8_add(undefined1 (*param_1) [16],ulonglong *param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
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
  unkuint9 Var59;
  undefined1 auVar60 [11];
  undefined1 auVar61 [13];
  undefined1 auVar62 [15];
  unkuint9 Var63;
  undefined1 auVar64 [11];
  undefined1 auVar65 [15];
  undefined1 auVar66 [11];
  undefined1 auVar67 [13];
  undefined1 auVar68 [15];
  undefined1 auVar69 [11];
  undefined1 auVar70 [15];
  undefined1 auVar71 [11];
  undefined1 auVar72 [15];
  undefined1 auVar73 [11];
  undefined1 auVar74 [15];
  undefined1 auVar75 [11];
  undefined1 auVar76 [15];
  undefined1 auVar77 [11];
  undefined6 uVar78;
  undefined6 uVar79;
  undefined1 auVar80 [12];
  undefined1 auVar81 [12];
  undefined1 auVar82 [12];
  undefined1 auVar83 [12];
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
  undefined1 auVar98 [15];
  undefined1 auVar99 [15];
  undefined4 uVar100;
  undefined1 auVar101 [12];
  undefined1 auVar102 [12];
  short sVar103;
  short sVar104;
  short sVar105;
  short sVar106;
  short sVar107;
  short sVar108;
  short sVar109;
  short sVar110;
  short sVar111;
  short sVar112;
  short sVar114;
  short sVar115;
  short sVar116;
  short sVar117;
  short sVar118;
  short sVar119;
  short sVar120;
  short sVar121;
  undefined4 uVar122;
  short sVar123;
  short sVar124;
  short sVar125;
  short sVar126;
  undefined1 auVar113 [16];
  short sVar127;
  short sVar128;
  short sVar129;
  short sVar138;
  short sVar139;
  short sVar140;
  short sVar141;
  short sVar142;
  short sVar143;
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  short sVar144;
  undefined1 auVar133 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  short sVar145;
  short sVar156;
  short sVar157;
  short sVar158;
  short sVar159;
  short sVar160;
  short sVar161;
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar152 [16];
  short sVar162;
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  short sVar163;
  short sVar178;
  short sVar179;
  short sVar180;
  short sVar181;
  short sVar182;
  short sVar183;
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  ushort uVar184;
  short sVar185;
  undefined1 auVar170 [16];
  undefined1 auVar171 [16];
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  short sVar186;
  short sVar196;
  short sVar197;
  short sVar198;
  short sVar199;
  short sVar200;
  short sVar201;
  undefined1 auVar187 [16];
  undefined1 auVar188 [16];
  short sVar202;
  undefined1 auVar189 [16];
  undefined1 auVar190 [16];
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  undefined1 auVar193 [16];
  undefined1 auVar194 [16];
  undefined1 auVar195 [16];
  short sVar203;
  short sVar211;
  short sVar212;
  short sVar213;
  short sVar214;
  short sVar216;
  undefined4 uVar215;
  short sVar217;
  undefined1 auVar204 [16];
  undefined1 auVar205 [16];
  undefined1 auVar206 [16];
  undefined1 auVar207 [16];
  short sVar218;
  undefined1 auVar208 [16];
  undefined1 auVar209 [16];
  undefined1 auVar210 [16];
  undefined1 auVar219 [16];
  undefined1 auVar220 [16];
  undefined1 auVar221 [16];
  undefined1 auVar222 [16];
  undefined1 auVar225 [16];
  undefined1 auVar226 [16];
  short sVar227;
  short sVar241;
  short sVar242;
  short sVar243;
  short sVar244;
  short sVar245;
  short sVar247;
  undefined1 auVar228 [16];
  undefined1 auVar229 [16];
  undefined1 auVar230 [16];
  undefined1 auVar231 [16];
  undefined1 auVar232 [16];
  undefined1 auVar233 [16];
  undefined1 auVar234 [16];
  undefined1 auVar235 [16];
  undefined1 auVar236 [16];
  short sVar246;
  short sVar248;
  short sVar249;
  short sVar250;
  undefined1 auVar237 [16];
  undefined1 auVar238 [16];
  undefined1 auVar239 [16];
  undefined1 auVar240 [16];
  undefined1 auVar251 [16];
  undefined1 auVar252 [16];
  undefined1 auVar253 [16];
  undefined1 auVar254 [16];
  undefined1 auVar255 [16];
  undefined1 auVar256 [16];
  undefined1 auVar257 [16];
  undefined1 auVar258 [16];
  undefined1 auVar259 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar166 [16];
  undefined1 auVar174 [16];
  undefined1 auVar167 [16];
  undefined1 auVar175 [16];
  undefined1 auVar223 [16];
  undefined1 auVar224 [16];
  
  sVar128 = _UNK_180eb045e;
  sVar126 = _UNK_180eb045c;
  sVar124 = _UNK_180eb045a;
  sVar121 = _UNK_180eb0458;
  sVar119 = _UNK_180eb0456;
  sVar117 = _UNK_180eb0454;
  sVar115 = _UNK_180eb0452;
  sVar112 = _DAT_180eb0450;
  lVar3 = param_3 * 2;
  auVar113 = *param_1;
  auVar168 = param_1[2];
  uVar184 = *(ushort *)(param_1[3] + 0xc);
  auVar235 = param_1[4];
  auVar254 = param_1[6];
  uVar100 = CONCAT22(*(undefined2 *)(param_1[1] + 0xe),auVar113._14_2_);
  auVar238._0_12_ = auVar168._0_12_;
  auVar238._12_2_ = auVar168._6_2_;
  auVar238._14_2_ = *(undefined2 *)(param_1[3] + 6);
  uVar78 = CONCAT24(*(undefined2 *)(param_1[5] + 0xc),
                    CONCAT22(auVar235._12_2_,*(undefined2 *)(param_1[5] + 10)));
  auVar164._0_12_ = auVar235._0_12_;
  auVar164._12_2_ = auVar235._6_2_;
  auVar164._14_2_ = *(undefined2 *)(param_1[5] + 6);
  uVar79 = CONCAT24(*(undefined2 *)(param_1[7] + 0xc),
                    CONCAT22(auVar254._12_2_,*(undefined2 *)(param_1[7] + 10)));
  auVar204._0_12_ = auVar254._0_12_;
  auVar204._12_2_ = auVar254._6_2_;
  auVar204._14_2_ = *(undefined2 *)(param_1[7] + 6);
  uVar122 = (undefined4)(((uint6)uVar184 << 0x20) >> 0x10);
  auVar80._4_4_ = uVar100;
  auVar80._0_4_ = uVar122;
  auVar80._8_4_ =
       (int)(CONCAT24(*(undefined2 *)(param_1[3] + 0xe),CONCAT22(auVar168._14_2_,uVar184)) >> 0x10);
  auVar256._8_4_ = auVar204._12_4_;
  auVar256._4_4_ = auVar164._12_4_;
  auVar205._0_8_ = CONCAT44((int)((uint6)uVar79 >> 0x10),(int)((uint6)uVar78 >> 0x10));
  auVar205._8_4_ =
       (int)(CONCAT28(*(undefined2 *)(param_1[5] + 0xe),CONCAT26(auVar235._14_2_,uVar78)) >> 0x30);
  auVar205._12_4_ =
       (int)(CONCAT28(*(undefined2 *)(param_1[7] + 0xe),CONCAT26(auVar254._14_2_,uVar79)) >> 0x30);
  auVar256._0_4_ = auVar238._12_4_;
  auVar256._12_4_ = 0;
  auVar146._8_8_ = auVar205._8_8_;
  auVar146._0_8_ = auVar80._4_8_;
  auVar131._4_8_ = auVar205._0_8_;
  auVar131._0_4_ = uVar122;
  auVar131._12_4_ = 0;
  auVar206._0_2_ = auVar113._0_2_ - auVar113._8_2_;
  auVar206._2_2_ = *(short *)param_1[1] - *(short *)(param_1[1] + 8);
  auVar206._4_2_ = auVar168._0_2_ - auVar168._8_2_;
  auVar206._6_2_ = *(short *)param_1[3] - *(short *)(param_1[3] + 8);
  auVar206._8_2_ = auVar235._0_2_ - auVar235._8_2_;
  auVar206._10_2_ = *(short *)param_1[5] - *(short *)(param_1[5] + 8);
  auVar206._12_2_ = auVar254._0_2_ - auVar254._8_2_;
  auVar206._14_2_ = *(short *)param_1[7] - *(short *)(param_1[7] + 8);
  auVar232._0_2_ = auVar113._0_2_ + auVar113._8_2_;
  auVar232._2_2_ = *(short *)param_1[1] + *(short *)(param_1[1] + 8);
  auVar232._4_2_ = auVar168._0_2_ + auVar168._8_2_;
  auVar232._6_2_ = *(short *)param_1[3] + *(short *)(param_1[3] + 8);
  auVar232._8_2_ = auVar235._0_2_ + auVar235._8_2_;
  auVar232._10_2_ = *(short *)param_1[5] + *(short *)(param_1[5] + 8);
  auVar232._12_2_ = auVar254._0_2_ + auVar254._8_2_;
  auVar232._14_2_ = *(short *)param_1[7] + *(short *)(param_1[7] + 8);
  auVar228._2_2_ = auVar235._4_2_;
  auVar228._0_2_ = auVar235._12_2_;
  auVar228._4_2_ = *(undefined2 *)(param_1[5] + 0xc);
  auVar228._6_2_ = *(undefined2 *)(param_1[5] + 4);
  auVar228._8_2_ = auVar254._12_2_;
  auVar228._10_2_ = auVar254._4_2_;
  auVar228._12_2_ = *(undefined2 *)(param_1[7] + 0xc);
  auVar228._14_2_ = *(undefined2 *)(param_1[7] + 4);
  auVar251 = pmaddwd(_DAT_180eb0470,auVar228);
  auVar229 = pmaddwd(auVar228,_DAT_180eb0460);
  auVar252._0_4_ = auVar251._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar252._4_4_ = auVar251._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar252._8_4_ = auVar251._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar252._12_4_ = auVar251._12_4_ + _UNK_180eb044c >> 0xe;
  auVar230._0_4_ = auVar229._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar230._4_4_ = auVar229._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar230._8_4_ = auVar229._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar230._12_4_ = auVar229._12_4_ + _UNK_180eb044c >> 0xe;
  auVar130._0_12_ = SUB1612(auVar131 << 0x20,0);
  auVar130._12_2_ = uVar184;
  auVar130._14_2_ = *(undefined2 *)(param_1[3] + 4);
  auVar220._12_4_ = auVar130._12_4_;
  auVar220._0_10_ = SUB1610(auVar131 << 0x20,0);
  auVar220._10_2_ = auVar168._4_2_;
  auVar81._4_2_ = auVar168._12_2_;
  auVar81._0_4_ = uVar122;
  auVar81._6_6_ = auVar220._10_6_;
  auVar207._8_8_ = auVar81._4_8_;
  auVar207._6_2_ = *(undefined2 *)(param_1[1] + 4);
  auVar207._4_2_ = *(undefined2 *)(param_1[1] + 0xc);
  auVar207._2_2_ = auVar113._4_2_;
  auVar207._0_2_ = auVar113._12_2_;
  auVar229 = pmaddwd(_DAT_180eb0470,auVar207);
  auVar131 = pmaddwd(auVar207,_DAT_180eb0460);
  auVar219._0_4_ = auVar229._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar219._4_4_ = auVar229._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar219._8_4_ = auVar229._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar219._12_4_ = auVar229._12_4_ + _UNK_180eb044c >> 0xe;
  auVar132._0_4_ = auVar131._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar132._4_4_ = auVar131._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar132._8_4_ = auVar131._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar132._12_4_ = auVar131._12_4_ + _UNK_180eb044c >> 0xe;
  auVar220 = packssdw(auVar219,auVar252);
  auVar251 = packssdw(auVar132,auVar230);
  auVar131 = pmulhrsw(auVar232,_DAT_180eb0430);
  auVar207 = pmulhrsw(auVar206,_DAT_180eb0430);
  auVar231._2_2_ = auVar235._2_2_;
  auVar231._0_2_ = auVar235._14_2_;
  auVar231._4_2_ = *(undefined2 *)(param_1[5] + 0xe);
  auVar231._6_2_ = *(undefined2 *)(param_1[5] + 2);
  auVar231._8_2_ = auVar254._14_2_;
  auVar231._10_2_ = auVar254._2_2_;
  auVar231._12_2_ = *(undefined2 *)(param_1[7] + 0xe);
  auVar231._14_2_ = *(undefined2 *)(param_1[7] + 2);
  auVar229 = pmaddwd(_DAT_180eb0490,auVar231);
  auVar232 = pmaddwd(auVar231,_DAT_180eb0480);
  auVar253._0_4_ = auVar229._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar253._4_4_ = auVar229._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar253._8_4_ = auVar229._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar253._12_4_ = auVar229._12_4_ + _UNK_180eb044c >> 0xe;
  auVar233._0_4_ = auVar232._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar233._4_4_ = auVar232._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar233._8_4_ = auVar232._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar233._12_4_ = auVar232._12_4_ + _UNK_180eb044c >> 0xe;
  auVar151._0_12_ = auVar146._0_12_;
  auVar151._12_2_ = *(undefined2 *)(param_1[3] + 0xe);
  auVar151._14_2_ = *(undefined2 *)(param_1[3] + 2);
  auVar150._12_4_ = auVar151._12_4_;
  auVar150._0_10_ = auVar146._0_10_;
  auVar150._10_2_ = auVar168._2_2_;
  auVar149._10_6_ = auVar150._10_6_;
  auVar149._8_2_ = auVar168._14_2_;
  auVar149._0_8_ = auVar80._4_8_;
  auVar148._8_8_ = auVar149._8_8_;
  auVar148._6_2_ = *(undefined2 *)(param_1[1] + 2);
  auVar148._4_2_ = *(undefined2 *)(param_1[1] + 0xe);
  auVar148._0_4_ = uVar100;
  auVar147._4_12_ = auVar148._4_12_;
  auVar147._2_2_ = auVar113._2_2_;
  auVar147._0_2_ = auVar113._14_2_;
  auVar229 = pmaddwd(_DAT_180eb0490,auVar147);
  auVar232 = pmaddwd(auVar147,_DAT_180eb0480);
  auVar187._0_4_ = auVar229._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar187._4_4_ = auVar229._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar187._8_4_ = auVar229._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar187._12_4_ = auVar229._12_4_ + _UNK_180eb044c >> 0xe;
  auVar152._0_4_ = auVar232._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar152._4_4_ = auVar232._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar152._8_4_ = auVar232._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar152._12_4_ = auVar232._12_4_ + _UNK_180eb044c >> 0xe;
  auVar188 = packssdw(auVar187,auVar253);
  auVar232 = packssdw(auVar152,auVar233);
  auVar234._2_2_ = auVar235._10_2_;
  auVar234._0_2_ = auVar235._6_2_;
  auVar234._4_2_ = *(undefined2 *)(param_1[5] + 6);
  auVar234._6_2_ = *(undefined2 *)(param_1[5] + 10);
  auVar234._8_2_ = auVar254._6_2_;
  auVar234._10_2_ = auVar254._10_2_;
  auVar234._12_2_ = *(undefined2 *)(param_1[7] + 6);
  auVar234._14_2_ = *(undefined2 *)(param_1[7] + 10);
  auVar254 = pmaddwd(_DAT_180eb04b0,auVar234);
  auVar235 = pmaddwd(auVar234,_DAT_180eb04a0);
  auVar255._0_4_ = auVar254._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar255._4_4_ = auVar254._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar255._8_4_ = auVar254._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar255._12_4_ = auVar254._12_4_ + _UNK_180eb044c >> 0xe;
  auVar236._0_4_ = auVar235._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar236._4_4_ = auVar235._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar236._8_4_ = auVar235._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar236._12_4_ = auVar235._12_4_ + _UNK_180eb044c >> 0xe;
  auVar167._0_12_ = SUB1612(auVar256 << 0x20,0);
  auVar167._12_2_ = *(undefined2 *)(param_1[3] + 6);
  auVar167._14_2_ = *(undefined2 *)(param_1[3] + 10);
  auVar166._12_4_ = auVar167._12_4_;
  auVar166._0_10_ = SUB1610(auVar256 << 0x20,0);
  auVar166._10_2_ = auVar168._10_2_;
  auVar101._4_2_ = auVar168._6_2_;
  auVar101._0_4_ = auVar238._12_4_;
  auVar101._6_6_ = auVar166._10_6_;
  auVar165._8_8_ = auVar101._4_8_;
  auVar165._6_2_ = *(undefined2 *)(param_1[1] + 10);
  auVar165._4_2_ = *(undefined2 *)(param_1[1] + 6);
  auVar165._2_2_ = auVar113._10_2_;
  auVar165._0_2_ = auVar113._6_2_;
  auVar113 = pmaddwd(_DAT_180eb04b0,auVar165);
  auVar168 = pmaddwd(auVar165,_DAT_180eb04a0);
  auVar229._0_4_ = auVar113._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar229._4_4_ = auVar113._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar229._8_4_ = auVar113._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar229._12_4_ = auVar113._12_4_ + _UNK_180eb044c >> 0xe;
  auVar169._0_4_ = auVar168._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar169._4_4_ = auVar168._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar169._8_4_ = auVar168._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar169._12_4_ = auVar168._12_4_ + _UNK_180eb044c >> 0xe;
  auVar113 = packssdw(auVar229,auVar255);
  auVar168 = packssdw(auVar169,auVar236);
  sVar227 = auVar188._0_2_ - auVar113._0_2_;
  sVar241 = auVar188._2_2_ - auVar113._2_2_;
  sVar242 = auVar188._4_2_ - auVar113._4_2_;
  sVar243 = auVar188._6_2_ - auVar113._6_2_;
  sVar244 = auVar188._8_2_ - auVar113._8_2_;
  sVar245 = auVar188._10_2_ - auVar113._10_2_;
  sVar247 = auVar188._12_2_ - auVar113._12_2_;
  sVar249 = auVar188._14_2_ - auVar113._14_2_;
  sVar186 = auVar188._0_2_ + auVar113._0_2_;
  sVar196 = auVar188._2_2_ + auVar113._2_2_;
  sVar197 = auVar188._4_2_ + auVar113._4_2_;
  sVar198 = auVar188._6_2_ + auVar113._6_2_;
  sVar199 = auVar188._8_2_ + auVar113._8_2_;
  sVar200 = auVar188._10_2_ + auVar113._10_2_;
  sVar201 = auVar188._12_2_ + auVar113._12_2_;
  sVar202 = auVar188._14_2_ + auVar113._14_2_;
  sVar111 = auVar232._0_2_ - auVar168._0_2_;
  sVar114 = auVar232._2_2_ - auVar168._2_2_;
  sVar116 = auVar232._4_2_ - auVar168._4_2_;
  sVar118 = auVar232._6_2_ - auVar168._6_2_;
  sVar120 = auVar232._8_2_ - auVar168._8_2_;
  sVar123 = auVar232._10_2_ - auVar168._10_2_;
  sVar125 = auVar232._12_2_ - auVar168._12_2_;
  sVar127 = auVar232._14_2_ - auVar168._14_2_;
  sVar145 = auVar232._0_2_ + auVar168._0_2_;
  sVar156 = auVar232._2_2_ + auVar168._2_2_;
  sVar157 = auVar232._4_2_ + auVar168._4_2_;
  sVar158 = auVar232._6_2_ + auVar168._6_2_;
  sVar159 = auVar232._8_2_ + auVar168._8_2_;
  sVar160 = auVar232._10_2_ + auVar168._10_2_;
  sVar161 = auVar232._12_2_ + auVar168._12_2_;
  sVar162 = auVar232._14_2_ + auVar168._14_2_;
  sVar163 = auVar131._0_2_ - auVar251._0_2_;
  sVar178 = auVar131._2_2_ - auVar251._2_2_;
  sVar179 = auVar131._4_2_ - auVar251._4_2_;
  sVar180 = auVar131._6_2_ - auVar251._6_2_;
  sVar181 = auVar131._8_2_ - auVar251._8_2_;
  sVar182 = auVar131._10_2_ - auVar251._10_2_;
  sVar183 = auVar131._12_2_ - auVar251._12_2_;
  sVar185 = auVar131._14_2_ - auVar251._14_2_;
  sVar103 = auVar131._0_2_ + auVar251._0_2_;
  sVar104 = auVar131._2_2_ + auVar251._2_2_;
  sVar105 = auVar131._4_2_ + auVar251._4_2_;
  sVar106 = auVar131._6_2_ + auVar251._6_2_;
  sVar107 = auVar131._8_2_ + auVar251._8_2_;
  sVar108 = auVar131._10_2_ + auVar251._10_2_;
  sVar109 = auVar131._12_2_ + auVar251._12_2_;
  sVar110 = auVar131._14_2_ + auVar251._14_2_;
  sVar129 = auVar207._0_2_ - auVar220._0_2_;
  sVar138 = auVar207._2_2_ - auVar220._2_2_;
  sVar139 = auVar207._4_2_ - auVar220._4_2_;
  sVar140 = auVar207._6_2_ - auVar220._6_2_;
  sVar141 = auVar207._8_2_ - auVar220._8_2_;
  sVar142 = auVar207._10_2_ - auVar220._10_2_;
  sVar143 = auVar207._12_2_ - auVar220._12_2_;
  sVar144 = auVar207._14_2_ - auVar220._14_2_;
  sVar203 = auVar207._0_2_ + auVar220._0_2_;
  sVar211 = auVar207._2_2_ + auVar220._2_2_;
  sVar212 = auVar207._4_2_ + auVar220._4_2_;
  sVar213 = auVar207._6_2_ + auVar220._6_2_;
  sVar214 = auVar207._8_2_ + auVar220._8_2_;
  sVar216 = auVar207._10_2_ + auVar220._10_2_;
  sVar217 = auVar207._12_2_ + auVar220._12_2_;
  sVar218 = auVar207._14_2_ + auVar220._14_2_;
  auVar221._0_2_ = sVar111 - sVar227;
  auVar221._2_2_ = sVar114 - sVar241;
  auVar221._4_2_ = sVar116 - sVar242;
  auVar221._6_2_ = sVar118 - sVar243;
  auVar221._8_2_ = sVar120 - sVar244;
  auVar221._10_2_ = sVar123 - sVar245;
  auVar221._12_2_ = sVar125 - sVar247;
  auVar221._14_2_ = sVar127 - sVar249;
  auVar251._0_2_ = sVar111 + sVar227;
  auVar251._2_2_ = sVar114 + sVar241;
  auVar251._4_2_ = sVar116 + sVar242;
  auVar251._6_2_ = sVar118 + sVar243;
  auVar251._8_2_ = sVar120 + sVar244;
  auVar251._10_2_ = sVar123 + sVar245;
  auVar251._12_2_ = sVar125 + sVar247;
  auVar251._14_2_ = sVar127 + sVar249;
  auVar254 = pmulhrsw(auVar251,_DAT_180eb0430);
  auVar251 = pmulhrsw(auVar221,_DAT_180eb0430);
  sVar245 = sVar103 - sVar145;
  sVar247 = sVar106 - sVar158;
  sVar249 = sVar107 - sVar159;
  sVar246 = sVar108 - sVar160;
  sVar248 = sVar109 - sVar161;
  sVar250 = sVar110 - sVar162;
  sVar103 = sVar103 + sVar145;
  sVar107 = sVar107 + sVar159;
  sVar110 = sVar110 + sVar162;
  sVar125 = sVar203 - auVar254._0_2_;
  sVar127 = sVar213 - auVar254._6_2_;
  sVar145 = sVar214 - auVar254._8_2_;
  sVar159 = sVar217 - auVar254._12_2_;
  sVar162 = sVar218 - auVar254._14_2_;
  sVar203 = sVar203 + auVar254._0_2_;
  sVar214 = sVar214 + auVar254._8_2_;
  sVar218 = sVar218 + auVar254._14_2_;
  sVar111 = sVar129 - auVar251._0_2_;
  sVar114 = sVar140 - auVar251._6_2_;
  sVar116 = sVar141 - auVar251._8_2_;
  sVar118 = sVar142 - auVar251._10_2_;
  sVar120 = sVar143 - auVar251._12_2_;
  sVar123 = sVar144 - auVar251._14_2_;
  sVar129 = sVar129 + auVar251._0_2_;
  sVar140 = sVar140 + auVar251._6_2_;
  sVar141 = sVar141 + auVar251._8_2_;
  sVar144 = sVar144 + auVar251._14_2_;
  sVar227 = sVar163 - sVar186;
  sVar241 = sVar180 - sVar198;
  sVar242 = sVar181 - sVar199;
  sVar243 = sVar183 - sVar201;
  sVar244 = sVar185 - sVar202;
  sVar163 = sVar163 + sVar186;
  sVar180 = sVar180 + sVar198;
  sVar181 = sVar181 + sVar199;
  uVar184 = sVar183 + sVar201;
  sVar185 = sVar185 + sVar202;
  uVar100 = CONCAT22(sVar218,sVar110);
  uVar122 = CONCAT22(sVar180,sVar140);
  uVar78 = CONCAT24(sVar120,CONCAT22(sVar243,sVar118));
  auVar168._6_2_ = sVar114;
  auVar168._4_2_ = sVar241;
  uVar79 = CONCAT24(sVar248,CONCAT22(sVar159,sVar246));
  auVar168._10_2_ = sVar247;
  auVar168._8_2_ = sVar127;
  uVar215 = (undefined4)(((uint6)uVar184 << 0x20) >> 0x10);
  auVar82._4_4_ = uVar100;
  auVar82._0_4_ = uVar215;
  auVar82._8_4_ = (int)(CONCAT24(sVar185,CONCAT22(sVar144,uVar184)) >> 0x10);
  auVar153._0_8_ = CONCAT44((int)((uint6)uVar79 >> 0x10),(int)((uint6)uVar78 >> 0x10));
  auVar153._8_4_ = (int)(CONCAT28(sVar123,CONCAT26(sVar244,uVar78)) >> 0x30);
  auVar153._12_4_ = (int)(CONCAT28(sVar250,CONCAT26(sVar162,uVar79)) >> 0x30);
  auVar168._0_4_ = uVar122;
  auVar168._12_4_ = 0;
  auVar170._8_8_ = auVar153._8_8_;
  auVar170._0_8_ = auVar82._4_8_;
  auVar113._4_8_ = auVar153._0_8_;
  auVar113._0_4_ = uVar215;
  auVar113._12_4_ = 0;
  auVar154._0_2_ = sVar103 - sVar107;
  auVar154._2_2_ = sVar203 - sVar214;
  auVar154._4_2_ = sVar129 - sVar141;
  auVar154._6_2_ = sVar163 - sVar181;
  auVar154._8_2_ = sVar227 - sVar242;
  auVar154._10_2_ = sVar111 - sVar116;
  auVar154._12_2_ = sVar125 - sVar145;
  auVar154._14_2_ = sVar245 - sVar249;
  auVar235._0_2_ = sVar103 + sVar107;
  auVar235._2_2_ = sVar203 + sVar214;
  auVar235._4_2_ = sVar129 + sVar141;
  auVar235._6_2_ = sVar163 + sVar181;
  auVar235._8_2_ = sVar227 + sVar242;
  auVar235._10_2_ = sVar111 + sVar116;
  auVar235._12_2_ = sVar125 + sVar145;
  auVar235._14_2_ = sVar245 + sVar249;
  auVar189._2_2_ = sVar179 - sVar197;
  auVar189._0_2_ = sVar243;
  auVar189._4_2_ = sVar120;
  auVar189._6_2_ = sVar139 - auVar251._4_2_;
  auVar189._8_2_ = sVar159;
  auVar189._10_2_ = sVar212 - auVar254._4_2_;
  auVar189._12_2_ = sVar248;
  auVar189._14_2_ = sVar105 - sVar157;
  auVar256 = pmaddwd(_DAT_180eb0470,auVar189);
  auVar131 = pmaddwd(auVar189,_DAT_180eb0460);
  auVar257._0_4_ = auVar256._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar257._4_4_ = auVar256._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar257._8_4_ = auVar256._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar257._12_4_ = auVar256._12_4_ + _UNK_180eb044c >> 0xe;
  auVar190._0_4_ = auVar131._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar190._4_4_ = auVar131._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar190._8_4_ = auVar131._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar190._12_4_ = auVar131._12_4_ + _UNK_180eb044c >> 0xe;
  auVar135._0_12_ = SUB1612(auVar113 << 0x20,0);
  auVar135._12_2_ = uVar184;
  auVar135._14_2_ = sVar179 + sVar197;
  auVar134._12_4_ = auVar135._12_4_;
  auVar134._0_10_ = SUB1610(auVar113 << 0x20,0);
  auVar134._10_2_ = sVar139 + auVar251._4_2_;
  auVar83._4_2_ = sVar143 + auVar251._12_2_;
  auVar83._0_4_ = uVar215;
  auVar83._6_6_ = auVar134._10_6_;
  auVar133._8_8_ = auVar83._4_8_;
  auVar133._6_2_ = sVar212 + auVar254._4_2_;
  auVar133._4_2_ = sVar217 + auVar254._12_2_;
  auVar133._2_2_ = sVar105 + sVar157;
  auVar133._0_2_ = sVar109 + sVar161;
  auVar131 = pmaddwd(_DAT_180eb0470,auVar133);
  auVar113 = pmaddwd(auVar133,_DAT_180eb0460);
  auVar237._0_4_ = auVar131._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar237._4_4_ = auVar131._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar237._8_4_ = auVar131._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar237._12_4_ = auVar131._12_4_ + _UNK_180eb044c >> 0xe;
  auVar136._0_4_ = auVar113._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar136._4_4_ = auVar113._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar136._8_4_ = auVar113._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar136._12_4_ = auVar113._12_4_ + _UNK_180eb044c >> 0xe;
  auVar238 = packssdw(auVar237,auVar257);
  auVar131 = packssdw(auVar136,auVar190);
  auVar113 = pmulhrsw(auVar235,_DAT_180eb0430);
  auVar256 = pmulhrsw(auVar154,_DAT_180eb0430);
  auVar191._2_2_ = sVar178 - sVar196;
  auVar191._0_2_ = sVar244;
  auVar191._4_2_ = sVar123;
  auVar191._6_2_ = sVar138 - auVar251._2_2_;
  auVar191._8_2_ = sVar162;
  auVar191._10_2_ = sVar211 - auVar254._2_2_;
  auVar191._12_2_ = sVar250;
  auVar191._14_2_ = sVar104 - sVar156;
  auVar232 = pmaddwd(_DAT_180eb0490,auVar191);
  auVar235 = pmaddwd(auVar191,_DAT_180eb0480);
  auVar258._0_4_ = auVar232._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar258._4_4_ = auVar232._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar258._8_4_ = auVar232._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar258._12_4_ = auVar232._12_4_ + _UNK_180eb044c >> 0xe;
  auVar192._0_4_ = auVar235._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar192._4_4_ = auVar235._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar192._8_4_ = auVar235._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar192._12_4_ = auVar235._12_4_ + _UNK_180eb044c >> 0xe;
  auVar175._0_12_ = auVar170._0_12_;
  auVar175._12_2_ = sVar185;
  auVar175._14_2_ = sVar178 + sVar196;
  auVar174._12_4_ = auVar175._12_4_;
  auVar174._0_10_ = auVar170._0_10_;
  auVar174._10_2_ = sVar138 + auVar251._2_2_;
  auVar173._10_6_ = auVar174._10_6_;
  auVar173._8_2_ = sVar144;
  auVar173._0_8_ = auVar82._4_8_;
  auVar172._8_8_ = auVar173._8_8_;
  auVar172._6_2_ = sVar211 + auVar254._2_2_;
  auVar172._4_2_ = sVar218;
  auVar172._0_4_ = uVar100;
  auVar171._4_12_ = auVar172._4_12_;
  auVar171._2_2_ = sVar104 + sVar156;
  auVar171._0_2_ = sVar110;
  auVar235 = pmaddwd(_DAT_180eb0490,auVar171);
  auVar232 = pmaddwd(auVar171,_DAT_180eb0480);
  auVar188._0_4_ = auVar235._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar188._4_4_ = auVar235._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar188._8_4_ = auVar235._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar188._12_4_ = auVar235._12_4_ + _UNK_180eb044c >> 0xe;
  auVar176._0_4_ = auVar232._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar176._4_4_ = auVar232._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar176._8_4_ = auVar232._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar176._12_4_ = auVar232._12_4_ + _UNK_180eb044c >> 0xe;
  auVar235 = packssdw(auVar188,auVar258);
  auVar232 = packssdw(auVar176,auVar192);
  auVar193._2_2_ = sVar182 - sVar200;
  auVar193._0_2_ = sVar241;
  auVar193._4_2_ = sVar114;
  auVar193._6_2_ = sVar118;
  auVar193._8_2_ = sVar127;
  auVar193._10_2_ = sVar216 - auVar254._10_2_;
  auVar193._12_2_ = sVar247;
  auVar193._14_2_ = sVar246;
  auVar188 = pmaddwd(_DAT_180eb04b0,auVar193);
  auVar229 = pmaddwd(auVar193,_DAT_180eb04a0);
  auVar259._0_4_ = auVar188._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar259._4_4_ = auVar188._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar259._8_4_ = auVar188._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar259._12_4_ = auVar188._12_4_ + _UNK_180eb044c >> 0xe;
  auVar194._0_4_ = auVar229._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar194._4_4_ = auVar229._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar194._8_4_ = auVar229._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar194._12_4_ = auVar229._12_4_ + _UNK_180eb044c >> 0xe;
  auVar224._0_12_ = SUB1612(auVar168 << 0x20,0);
  auVar224._12_2_ = sVar180;
  auVar224._14_2_ = sVar182 + sVar200;
  auVar223._12_4_ = auVar224._12_4_;
  auVar223._0_10_ = SUB1610(auVar168 << 0x20,0);
  auVar223._10_2_ = sVar142 + auVar251._10_2_;
  auVar102._4_2_ = sVar140;
  auVar102._0_4_ = uVar122;
  auVar102._6_6_ = auVar223._10_6_;
  auVar222._8_8_ = auVar102._4_8_;
  auVar222._6_2_ = sVar216 + auVar254._10_2_;
  auVar222._4_2_ = sVar213 + auVar254._6_2_;
  auVar222._2_2_ = sVar108 + sVar160;
  auVar222._0_2_ = sVar106 + sVar158;
  auVar168 = pmaddwd(_DAT_180eb04b0,auVar222);
  auVar254 = pmaddwd(auVar222,_DAT_180eb04a0);
  auVar208._0_4_ = auVar168._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar208._4_4_ = auVar168._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar208._8_4_ = auVar168._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar208._12_4_ = auVar168._12_4_ + _UNK_180eb044c >> 0xe;
  auVar225._0_4_ = auVar254._0_4_ + _DAT_180eb0440 >> 0xe;
  auVar225._4_4_ = auVar254._4_4_ + _UNK_180eb0444 >> 0xe;
  auVar225._8_4_ = auVar254._8_4_ + _UNK_180eb0448 >> 0xe;
  auVar225._12_4_ = auVar254._12_4_ + _UNK_180eb044c >> 0xe;
  auVar168 = packssdw(auVar208,auVar259);
  auVar254 = packssdw(auVar225,auVar194);
  sVar114 = auVar235._0_2_ - auVar168._0_2_;
  sVar118 = auVar235._2_2_ - auVar168._2_2_;
  sVar123 = auVar235._4_2_ - auVar168._4_2_;
  sVar127 = auVar235._6_2_ - auVar168._6_2_;
  sVar138 = auVar235._8_2_ - auVar168._8_2_;
  sVar140 = auVar235._10_2_ - auVar168._10_2_;
  sVar142 = auVar235._12_2_ - auVar168._12_2_;
  sVar144 = auVar235._14_2_ - auVar168._14_2_;
  sVar111 = auVar235._0_2_ + auVar168._0_2_;
  sVar116 = auVar235._2_2_ + auVar168._2_2_;
  sVar120 = auVar235._4_2_ + auVar168._4_2_;
  sVar125 = auVar235._6_2_ + auVar168._6_2_;
  sVar129 = auVar235._8_2_ + auVar168._8_2_;
  sVar139 = auVar235._10_2_ + auVar168._10_2_;
  sVar141 = auVar235._12_2_ + auVar168._12_2_;
  sVar143 = auVar235._14_2_ + auVar168._14_2_;
  sVar203 = auVar232._0_2_ - auVar254._0_2_;
  sVar211 = auVar232._2_2_ - auVar254._2_2_;
  sVar212 = auVar232._4_2_ - auVar254._4_2_;
  sVar213 = auVar232._6_2_ - auVar254._6_2_;
  sVar214 = auVar232._8_2_ - auVar254._8_2_;
  sVar216 = auVar232._10_2_ - auVar254._10_2_;
  sVar217 = auVar232._12_2_ - auVar254._12_2_;
  sVar218 = auVar232._14_2_ - auVar254._14_2_;
  sVar186 = auVar232._0_2_ + auVar254._0_2_;
  sVar196 = auVar232._2_2_ + auVar254._2_2_;
  sVar197 = auVar232._4_2_ + auVar254._4_2_;
  sVar198 = auVar232._6_2_ + auVar254._6_2_;
  sVar199 = auVar232._8_2_ + auVar254._8_2_;
  sVar200 = auVar232._10_2_ + auVar254._10_2_;
  sVar201 = auVar232._12_2_ + auVar254._12_2_;
  sVar202 = auVar232._14_2_ + auVar254._14_2_;
  sVar227 = auVar113._0_2_ - auVar131._0_2_;
  sVar241 = auVar113._2_2_ - auVar131._2_2_;
  sVar242 = auVar113._4_2_ - auVar131._4_2_;
  sVar243 = auVar113._6_2_ - auVar131._6_2_;
  sVar244 = auVar113._8_2_ - auVar131._8_2_;
  sVar245 = auVar113._10_2_ - auVar131._10_2_;
  sVar247 = auVar113._12_2_ - auVar131._12_2_;
  sVar249 = auVar113._14_2_ - auVar131._14_2_;
  sVar103 = auVar113._0_2_ + auVar131._0_2_;
  sVar104 = auVar113._2_2_ + auVar131._2_2_;
  sVar105 = auVar113._4_2_ + auVar131._4_2_;
  sVar106 = auVar113._6_2_ + auVar131._6_2_;
  sVar107 = auVar113._8_2_ + auVar131._8_2_;
  sVar108 = auVar113._10_2_ + auVar131._10_2_;
  sVar109 = auVar113._12_2_ + auVar131._12_2_;
  sVar110 = auVar113._14_2_ + auVar131._14_2_;
  sVar145 = auVar256._0_2_ - auVar238._0_2_;
  sVar156 = auVar256._2_2_ - auVar238._2_2_;
  sVar157 = auVar256._4_2_ - auVar238._4_2_;
  sVar158 = auVar256._6_2_ - auVar238._6_2_;
  sVar159 = auVar256._8_2_ - auVar238._8_2_;
  sVar160 = auVar256._10_2_ - auVar238._10_2_;
  sVar161 = auVar256._12_2_ - auVar238._12_2_;
  sVar162 = auVar256._14_2_ - auVar238._14_2_;
  sVar163 = auVar256._0_2_ + auVar238._0_2_;
  sVar178 = auVar256._2_2_ + auVar238._2_2_;
  sVar179 = auVar256._4_2_ + auVar238._4_2_;
  sVar180 = auVar256._6_2_ + auVar238._6_2_;
  sVar181 = auVar256._8_2_ + auVar238._8_2_;
  sVar182 = auVar256._10_2_ + auVar238._10_2_;
  sVar183 = auVar256._12_2_ + auVar238._12_2_;
  sVar185 = auVar256._14_2_ + auVar238._14_2_;
  auVar239._0_2_ = sVar203 - sVar114;
  auVar239._2_2_ = sVar211 - sVar118;
  auVar239._4_2_ = sVar212 - sVar123;
  auVar239._6_2_ = sVar213 - sVar127;
  auVar239._8_2_ = sVar214 - sVar138;
  auVar239._10_2_ = sVar216 - sVar140;
  auVar239._12_2_ = sVar217 - sVar142;
  auVar239._14_2_ = sVar218 - sVar144;
  auVar209._0_2_ = sVar203 + sVar114;
  auVar209._2_2_ = sVar211 + sVar118;
  auVar209._4_2_ = sVar212 + sVar123;
  auVar209._6_2_ = sVar213 + sVar127;
  auVar209._8_2_ = sVar214 + sVar138;
  auVar209._10_2_ = sVar216 + sVar140;
  auVar209._12_2_ = sVar217 + sVar142;
  auVar209._14_2_ = sVar218 + sVar144;
  auVar235 = pmulhrsw(auVar209,_DAT_180eb0430);
  auVar131 = pmulhrsw(auVar239,_DAT_180eb0430);
  auVar254._0_2_ = sVar103 + sVar186 + _DAT_180eb0450;
  auVar254._2_2_ = sVar104 + sVar196 + _UNK_180eb0452;
  auVar254._4_2_ = sVar105 + sVar197 + _UNK_180eb0454;
  auVar254._6_2_ = sVar106 + sVar198 + _UNK_180eb0456;
  auVar254._8_2_ = sVar107 + sVar199 + _UNK_180eb0458;
  auVar254._10_2_ = sVar108 + sVar200 + _UNK_180eb045a;
  auVar254._12_2_ = sVar109 + sVar201 + _UNK_180eb045c;
  auVar254._14_2_ = sVar110 + sVar202 + _UNK_180eb045e;
  auVar155._0_2_ = sVar163 + auVar235._0_2_ + _DAT_180eb0450;
  auVar155._2_2_ = sVar178 + auVar235._2_2_ + _UNK_180eb0452;
  auVar155._4_2_ = sVar179 + auVar235._4_2_ + _UNK_180eb0454;
  auVar155._6_2_ = sVar180 + auVar235._6_2_ + _UNK_180eb0456;
  auVar155._8_2_ = sVar181 + auVar235._8_2_ + _UNK_180eb0458;
  auVar155._10_2_ = sVar182 + auVar235._10_2_ + _UNK_180eb045a;
  auVar155._12_2_ = sVar183 + auVar235._12_2_ + _UNK_180eb045c;
  auVar155._14_2_ = sVar185 + auVar235._14_2_ + _UNK_180eb045e;
  auVar113 = psraw(auVar254,5);
  auVar168 = psraw(auVar155,5);
  uVar1 = *param_2;
  uVar2 = *(ulonglong *)((longlong)param_2 + param_3);
  auVar11._8_6_ = 0;
  auVar11._0_8_ = uVar1;
  auVar11[0xe] = (char)(uVar1 >> 0x38);
  auVar19._8_4_ = 0;
  auVar19._0_8_ = uVar1;
  auVar19[0xc] = (char)(uVar1 >> 0x30);
  auVar19._13_2_ = auVar11._13_2_;
  auVar27._8_4_ = 0;
  auVar27._0_8_ = uVar1;
  auVar27._12_3_ = auVar19._12_3_;
  auVar35._8_2_ = 0;
  auVar35._0_8_ = uVar1;
  auVar35[10] = (char)(uVar1 >> 0x28);
  auVar35._11_4_ = auVar27._11_4_;
  auVar43._8_2_ = 0;
  auVar43._0_8_ = uVar1;
  auVar43._10_5_ = auVar35._10_5_;
  auVar51[8] = (char)(uVar1 >> 0x20);
  auVar51._0_8_ = uVar1;
  auVar51._9_6_ = auVar43._9_6_;
  auVar58._7_8_ = 0;
  auVar58._0_7_ = auVar51._8_7_;
  Var59 = CONCAT81(SUB158(auVar58 << 0x40,7),(char)(uVar1 >> 0x18));
  auVar84._9_6_ = 0;
  auVar84._0_9_ = Var59;
  auVar60._1_10_ = SUB1510(auVar84 << 0x30,5);
  auVar60[0] = (char)(uVar1 >> 0x10);
  auVar85._11_4_ = 0;
  auVar85._0_11_ = auVar60;
  auVar61._1_12_ = SUB1512(auVar85 << 0x20,3);
  auVar61[0] = (char)(uVar1 >> 8);
  auVar4._8_6_ = 0;
  auVar4._0_8_ = uVar2;
  auVar4[0xe] = (char)(uVar2 >> 0x38);
  auVar12._8_4_ = 0;
  auVar12._0_8_ = uVar2;
  auVar12[0xc] = (char)(uVar2 >> 0x30);
  auVar12._13_2_ = auVar4._13_2_;
  auVar20._8_4_ = 0;
  auVar20._0_8_ = uVar2;
  auVar20._12_3_ = auVar12._12_3_;
  auVar28._8_2_ = 0;
  auVar28._0_8_ = uVar2;
  auVar28[10] = (char)(uVar2 >> 0x28);
  auVar28._11_4_ = auVar20._11_4_;
  auVar36._8_2_ = 0;
  auVar36._0_8_ = uVar2;
  auVar36._10_5_ = auVar28._10_5_;
  auVar44[8] = (char)(uVar2 >> 0x20);
  auVar44._0_8_ = uVar2;
  auVar44._9_6_ = auVar36._9_6_;
  auVar62._7_8_ = 0;
  auVar62._0_7_ = auVar44._8_7_;
  Var63 = CONCAT81(SUB158(auVar62 << 0x40,7),(char)(uVar2 >> 0x18));
  auVar86._9_6_ = 0;
  auVar86._0_9_ = Var63;
  auVar64._1_10_ = SUB1510(auVar86 << 0x30,5);
  auVar64[0] = (char)(uVar2 >> 0x10);
  auVar87._11_4_ = 0;
  auVar87._0_11_ = auVar64;
  auVar52[2] = (char)(uVar2 >> 8);
  auVar52._0_2_ = (ushort)uVar2;
  auVar52._3_12_ = SUB1512(auVar87 << 0x20,3);
  sVar114 = (ushort)(byte)uVar1 + auVar113._0_2_;
  sVar118 = auVar61._0_2_ + auVar113._2_2_;
  sVar123 = auVar60._0_2_ + auVar113._4_2_;
  sVar127 = (short)Var59 + auVar113._6_2_;
  sVar138 = auVar51._8_2_ + auVar113._8_2_;
  sVar140 = auVar35._10_2_ + auVar113._10_2_;
  sVar142 = auVar19._12_2_ + auVar113._12_2_;
  sVar144 = (auVar11._13_2_ >> 8) + auVar113._14_2_;
  sVar203 = ((ushort)uVar2 & 0xff) + auVar168._0_2_;
  sVar211 = auVar52._2_2_ + auVar168._2_2_;
  sVar212 = auVar64._0_2_ + auVar168._4_2_;
  sVar213 = (short)Var63 + auVar168._6_2_;
  sVar214 = auVar44._8_2_ + auVar168._8_2_;
  sVar216 = auVar28._10_2_ + auVar168._10_2_;
  sVar217 = auVar12._12_2_ + auVar168._12_2_;
  sVar218 = (auVar4._13_2_ >> 8) + auVar168._14_2_;
  *param_2 = CONCAT17((0 < sVar144) * (sVar144 < 0x100) * (char)sVar144 - (0xff < sVar144),
                      CONCAT16((0 < sVar142) * (sVar142 < 0x100) * (char)sVar142 - (0xff < sVar142),
                               CONCAT15((0 < sVar140) * (sVar140 < 0x100) * (char)sVar140 -
                                        (0xff < sVar140),
                                        CONCAT14((0 < sVar138) * (sVar138 < 0x100) * (char)sVar138 -
                                                 (0xff < sVar138),
                                                 CONCAT13((0 < sVar127) * (sVar127 < 0x100) *
                                                          (char)sVar127 - (0xff < sVar127),
                                                          CONCAT12((0 < sVar123) * (sVar123 < 0x100)
                                                                   * (char)sVar123 -
                                                                   (0xff < sVar123),
                                                                   CONCAT11((0 < sVar118) *
                                                                            (sVar118 < 0x100) *
                                                                            (char)sVar118 -
                                                                            (0xff < sVar118),
                                                                            (0 < sVar114) *
                                                                            (sVar114 < 0x100) *
                                                                            (char)sVar114 -
                                                                            (0xff < sVar114))))))));
  *(ulonglong *)((longlong)param_2 + param_3) =
       CONCAT17((0 < sVar218) * (sVar218 < 0x100) * (char)sVar218 - (0xff < sVar218),
                CONCAT16((0 < sVar217) * (sVar217 < 0x100) * (char)sVar217 - (0xff < sVar217),
                         CONCAT15((0 < sVar216) * (sVar216 < 0x100) * (char)sVar216 -
                                  (0xff < sVar216),
                                  CONCAT14((0 < sVar214) * (sVar214 < 0x100) * (char)sVar214 -
                                           (0xff < sVar214),
                                           CONCAT13((0 < sVar213) * (sVar213 < 0x100) *
                                                    (char)sVar213 - (0xff < sVar213),
                                                    CONCAT12((0 < sVar212) * (sVar212 < 0x100) *
                                                             (char)sVar212 - (0xff < sVar212),
                                                             CONCAT11((0 < sVar211) *
                                                                      (sVar211 < 0x100) *
                                                                      (char)sVar211 -
                                                                      (0xff < sVar211),
                                                                      (0 < sVar203) *
                                                                      (sVar203 < 0x100) *
                                                                      (char)sVar203 -
                                                                      (0xff < sVar203))))))));
  param_2 = (ulonglong *)((longlong)param_2 + lVar3);
  auVar137._0_2_ = sVar145 + auVar131._0_2_ + sVar112;
  auVar137._2_2_ = sVar156 + auVar131._2_2_ + sVar115;
  auVar137._4_2_ = sVar157 + auVar131._4_2_ + sVar117;
  auVar137._6_2_ = sVar158 + auVar131._6_2_ + sVar119;
  auVar137._8_2_ = sVar159 + auVar131._8_2_ + sVar121;
  auVar137._10_2_ = sVar160 + auVar131._10_2_ + sVar124;
  auVar137._12_2_ = sVar161 + auVar131._12_2_ + sVar126;
  auVar137._14_2_ = sVar162 + auVar131._14_2_ + sVar128;
  auVar226._0_2_ = sVar227 + sVar111 + sVar112;
  auVar226._2_2_ = sVar241 + sVar116 + sVar115;
  auVar226._4_2_ = sVar242 + sVar120 + sVar117;
  auVar226._6_2_ = sVar243 + sVar125 + sVar119;
  auVar226._8_2_ = sVar244 + sVar129 + sVar121;
  auVar226._10_2_ = sVar245 + sVar139 + sVar124;
  auVar226._12_2_ = sVar247 + sVar141 + sVar126;
  auVar226._14_2_ = sVar249 + sVar143 + sVar128;
  auVar113 = psraw(auVar137,5);
  auVar168 = psraw(auVar226,5);
  uVar1 = *param_2;
  uVar2 = *(ulonglong *)((longlong)param_2 + param_3);
  auVar5._8_6_ = 0;
  auVar5._0_8_ = uVar1;
  auVar5[0xe] = (char)(uVar1 >> 0x38);
  auVar13._8_4_ = 0;
  auVar13._0_8_ = uVar1;
  auVar13[0xc] = (char)(uVar1 >> 0x30);
  auVar13._13_2_ = auVar5._13_2_;
  auVar21._8_4_ = 0;
  auVar21._0_8_ = uVar1;
  auVar21._12_3_ = auVar13._12_3_;
  auVar29._8_2_ = 0;
  auVar29._0_8_ = uVar1;
  auVar29[10] = (char)(uVar1 >> 0x28);
  auVar29._11_4_ = auVar21._11_4_;
  auVar37._8_2_ = 0;
  auVar37._0_8_ = uVar1;
  auVar37._10_5_ = auVar29._10_5_;
  auVar45[8] = (char)(uVar1 >> 0x20);
  auVar45._0_8_ = uVar1;
  auVar45._9_6_ = auVar37._9_6_;
  auVar65._7_8_ = 0;
  auVar65._0_7_ = auVar45._8_7_;
  Var59 = CONCAT81(SUB158(auVar65 << 0x40,7),(char)(uVar1 >> 0x18));
  auVar88._9_6_ = 0;
  auVar88._0_9_ = Var59;
  auVar66._1_10_ = SUB1510(auVar88 << 0x30,5);
  auVar66[0] = (char)(uVar1 >> 0x10);
  auVar89._11_4_ = 0;
  auVar89._0_11_ = auVar66;
  auVar67._1_12_ = SUB1512(auVar89 << 0x20,3);
  auVar67[0] = (char)(uVar1 >> 8);
  auVar6._8_6_ = 0;
  auVar6._0_8_ = uVar2;
  auVar6[0xe] = (char)(uVar2 >> 0x38);
  auVar14._8_4_ = 0;
  auVar14._0_8_ = uVar2;
  auVar14[0xc] = (char)(uVar2 >> 0x30);
  auVar14._13_2_ = auVar6._13_2_;
  auVar22._8_4_ = 0;
  auVar22._0_8_ = uVar2;
  auVar22._12_3_ = auVar14._12_3_;
  auVar30._8_2_ = 0;
  auVar30._0_8_ = uVar2;
  auVar30[10] = (char)(uVar2 >> 0x28);
  auVar30._11_4_ = auVar22._11_4_;
  auVar38._8_2_ = 0;
  auVar38._0_8_ = uVar2;
  auVar38._10_5_ = auVar30._10_5_;
  auVar46[8] = (char)(uVar2 >> 0x20);
  auVar46._0_8_ = uVar2;
  auVar46._9_6_ = auVar38._9_6_;
  auVar68._7_8_ = 0;
  auVar68._0_7_ = auVar46._8_7_;
  Var63 = CONCAT81(SUB158(auVar68 << 0x40,7),(char)(uVar2 >> 0x18));
  auVar90._9_6_ = 0;
  auVar90._0_9_ = Var63;
  auVar69._1_10_ = SUB1510(auVar90 << 0x30,5);
  auVar69[0] = (char)(uVar2 >> 0x10);
  auVar91._11_4_ = 0;
  auVar91._0_11_ = auVar69;
  auVar53[2] = (char)(uVar2 >> 8);
  auVar53._0_2_ = (ushort)uVar2;
  auVar53._3_12_ = SUB1512(auVar91 << 0x20,3);
  sVar114 = (ushort)(byte)uVar1 + auVar113._0_2_;
  sVar118 = auVar67._0_2_ + auVar113._2_2_;
  sVar123 = auVar66._0_2_ + auVar113._4_2_;
  sVar127 = (short)Var59 + auVar113._6_2_;
  sVar138 = auVar45._8_2_ + auVar113._8_2_;
  sVar140 = auVar29._10_2_ + auVar113._10_2_;
  sVar142 = auVar13._12_2_ + auVar113._12_2_;
  sVar144 = (auVar5._13_2_ >> 8) + auVar113._14_2_;
  sVar203 = ((ushort)uVar2 & 0xff) + auVar168._0_2_;
  sVar211 = auVar53._2_2_ + auVar168._2_2_;
  sVar212 = auVar69._0_2_ + auVar168._4_2_;
  sVar213 = (short)Var63 + auVar168._6_2_;
  sVar214 = auVar46._8_2_ + auVar168._8_2_;
  sVar216 = auVar30._10_2_ + auVar168._10_2_;
  sVar217 = auVar14._12_2_ + auVar168._12_2_;
  sVar218 = (auVar6._13_2_ >> 8) + auVar168._14_2_;
  *param_2 = CONCAT17((0 < sVar144) * (sVar144 < 0x100) * (char)sVar144 - (0xff < sVar144),
                      CONCAT16((0 < sVar142) * (sVar142 < 0x100) * (char)sVar142 - (0xff < sVar142),
                               CONCAT15((0 < sVar140) * (sVar140 < 0x100) * (char)sVar140 -
                                        (0xff < sVar140),
                                        CONCAT14((0 < sVar138) * (sVar138 < 0x100) * (char)sVar138 -
                                                 (0xff < sVar138),
                                                 CONCAT13((0 < sVar127) * (sVar127 < 0x100) *
                                                          (char)sVar127 - (0xff < sVar127),
                                                          CONCAT12((0 < sVar123) * (sVar123 < 0x100)
                                                                   * (char)sVar123 -
                                                                   (0xff < sVar123),
                                                                   CONCAT11((0 < sVar118) *
                                                                            (sVar118 < 0x100) *
                                                                            (char)sVar118 -
                                                                            (0xff < sVar118),
                                                                            (0 < sVar114) *
                                                                            (sVar114 < 0x100) *
                                                                            (char)sVar114 -
                                                                            (0xff < sVar114))))))));
  *(ulonglong *)((longlong)param_2 + param_3) =
       CONCAT17((0 < sVar218) * (sVar218 < 0x100) * (char)sVar218 - (0xff < sVar218),
                CONCAT16((0 < sVar217) * (sVar217 < 0x100) * (char)sVar217 - (0xff < sVar217),
                         CONCAT15((0 < sVar216) * (sVar216 < 0x100) * (char)sVar216 -
                                  (0xff < sVar216),
                                  CONCAT14((0 < sVar214) * (sVar214 < 0x100) * (char)sVar214 -
                                           (0xff < sVar214),
                                           CONCAT13((0 < sVar213) * (sVar213 < 0x100) *
                                                    (char)sVar213 - (0xff < sVar213),
                                                    CONCAT12((0 < sVar212) * (sVar212 < 0x100) *
                                                             (char)sVar212 - (0xff < sVar212),
                                                             CONCAT11((0 < sVar211) *
                                                                      (sVar211 < 0x100) *
                                                                      (char)sVar211 -
                                                                      (0xff < sVar211),
                                                                      (0 < sVar203) *
                                                                      (sVar203 < 0x100) *
                                                                      (char)sVar203 -
                                                                      (0xff < sVar203))))))));
  param_2 = (ulonglong *)((longlong)param_2 + lVar3);
  auVar240._0_2_ = (sVar227 - sVar111) + sVar112;
  auVar240._2_2_ = (sVar241 - sVar116) + sVar115;
  auVar240._4_2_ = (sVar242 - sVar120) + sVar117;
  auVar240._6_2_ = (sVar243 - sVar125) + sVar119;
  auVar240._8_2_ = (sVar244 - sVar129) + sVar121;
  auVar240._10_2_ = (sVar245 - sVar139) + sVar124;
  auVar240._12_2_ = (sVar247 - sVar141) + sVar126;
  auVar240._14_2_ = (sVar249 - sVar143) + sVar128;
  auVar210._0_2_ = (sVar145 - auVar131._0_2_) + sVar112;
  auVar210._2_2_ = (sVar156 - auVar131._2_2_) + sVar115;
  auVar210._4_2_ = (sVar157 - auVar131._4_2_) + sVar117;
  auVar210._6_2_ = (sVar158 - auVar131._6_2_) + sVar119;
  auVar210._8_2_ = (sVar159 - auVar131._8_2_) + sVar121;
  auVar210._10_2_ = (sVar160 - auVar131._10_2_) + sVar124;
  auVar210._12_2_ = (sVar161 - auVar131._12_2_) + sVar126;
  auVar210._14_2_ = (sVar162 - auVar131._14_2_) + sVar128;
  auVar168 = psraw(auVar240,5);
  auVar113 = psraw(auVar210,5);
  uVar1 = *param_2;
  uVar2 = *(ulonglong *)((longlong)param_2 + param_3);
  auVar7._8_6_ = 0;
  auVar7._0_8_ = uVar1;
  auVar7[0xe] = (char)(uVar1 >> 0x38);
  auVar15._8_4_ = 0;
  auVar15._0_8_ = uVar1;
  auVar15[0xc] = (char)(uVar1 >> 0x30);
  auVar15._13_2_ = auVar7._13_2_;
  auVar23._8_4_ = 0;
  auVar23._0_8_ = uVar1;
  auVar23._12_3_ = auVar15._12_3_;
  auVar31._8_2_ = 0;
  auVar31._0_8_ = uVar1;
  auVar31[10] = (char)(uVar1 >> 0x28);
  auVar31._11_4_ = auVar23._11_4_;
  auVar39._8_2_ = 0;
  auVar39._0_8_ = uVar1;
  auVar39._10_5_ = auVar31._10_5_;
  auVar47[8] = (char)(uVar1 >> 0x20);
  auVar47._0_8_ = uVar1;
  auVar47._9_6_ = auVar39._9_6_;
  auVar70._7_8_ = 0;
  auVar70._0_7_ = auVar47._8_7_;
  Var59 = CONCAT81(SUB158(auVar70 << 0x40,7),(char)(uVar1 >> 0x18));
  auVar92._9_6_ = 0;
  auVar92._0_9_ = Var59;
  auVar71._1_10_ = SUB1510(auVar92 << 0x30,5);
  auVar71[0] = (char)(uVar1 >> 0x10);
  auVar93._11_4_ = 0;
  auVar93._0_11_ = auVar71;
  auVar54[2] = (char)(uVar1 >> 8);
  auVar54._0_2_ = (ushort)uVar1;
  auVar54._3_12_ = SUB1512(auVar93 << 0x20,3);
  auVar8._8_6_ = 0;
  auVar8._0_8_ = uVar2;
  auVar8[0xe] = (char)(uVar2 >> 0x38);
  auVar16._8_4_ = 0;
  auVar16._0_8_ = uVar2;
  auVar16[0xc] = (char)(uVar2 >> 0x30);
  auVar16._13_2_ = auVar8._13_2_;
  auVar24._8_4_ = 0;
  auVar24._0_8_ = uVar2;
  auVar24._12_3_ = auVar16._12_3_;
  auVar32._8_2_ = 0;
  auVar32._0_8_ = uVar2;
  auVar32[10] = (char)(uVar2 >> 0x28);
  auVar32._11_4_ = auVar24._11_4_;
  auVar40._8_2_ = 0;
  auVar40._0_8_ = uVar2;
  auVar40._10_5_ = auVar32._10_5_;
  auVar48[8] = (char)(uVar2 >> 0x20);
  auVar48._0_8_ = uVar2;
  auVar48._9_6_ = auVar40._9_6_;
  auVar72._7_8_ = 0;
  auVar72._0_7_ = auVar48._8_7_;
  Var63 = CONCAT81(SUB158(auVar72 << 0x40,7),(char)(uVar2 >> 0x18));
  auVar94._9_6_ = 0;
  auVar94._0_9_ = Var63;
  auVar73._1_10_ = SUB1510(auVar94 << 0x30,5);
  auVar73[0] = (char)(uVar2 >> 0x10);
  auVar95._11_4_ = 0;
  auVar95._0_11_ = auVar73;
  auVar55[2] = (char)(uVar2 >> 8);
  auVar55._0_2_ = (ushort)uVar2;
  auVar55._3_12_ = SUB1512(auVar95 << 0x20,3);
  sVar111 = ((ushort)uVar1 & 0xff) + auVar168._0_2_;
  sVar114 = auVar54._2_2_ + auVar168._2_2_;
  sVar116 = auVar71._0_2_ + auVar168._4_2_;
  sVar118 = (short)Var59 + auVar168._6_2_;
  sVar120 = auVar47._8_2_ + auVar168._8_2_;
  sVar123 = auVar31._10_2_ + auVar168._10_2_;
  sVar125 = auVar15._12_2_ + auVar168._12_2_;
  sVar127 = (auVar7._13_2_ >> 8) + auVar168._14_2_;
  sVar129 = ((ushort)uVar2 & 0xff) + auVar113._0_2_;
  sVar138 = auVar55._2_2_ + auVar113._2_2_;
  sVar139 = auVar73._0_2_ + auVar113._4_2_;
  sVar140 = (short)Var63 + auVar113._6_2_;
  sVar141 = auVar48._8_2_ + auVar113._8_2_;
  sVar142 = auVar32._10_2_ + auVar113._10_2_;
  sVar143 = auVar16._12_2_ + auVar113._12_2_;
  sVar144 = (auVar8._13_2_ >> 8) + auVar113._14_2_;
  *param_2 = CONCAT17((0 < sVar127) * (sVar127 < 0x100) * (char)sVar127 - (0xff < sVar127),
                      CONCAT16((0 < sVar125) * (sVar125 < 0x100) * (char)sVar125 - (0xff < sVar125),
                               CONCAT15((0 < sVar123) * (sVar123 < 0x100) * (char)sVar123 -
                                        (0xff < sVar123),
                                        CONCAT14((0 < sVar120) * (sVar120 < 0x100) * (char)sVar120 -
                                                 (0xff < sVar120),
                                                 CONCAT13((0 < sVar118) * (sVar118 < 0x100) *
                                                          (char)sVar118 - (0xff < sVar118),
                                                          CONCAT12((0 < sVar116) * (sVar116 < 0x100)
                                                                   * (char)sVar116 -
                                                                   (0xff < sVar116),
                                                                   CONCAT11((0 < sVar114) *
                                                                            (sVar114 < 0x100) *
                                                                            (char)sVar114 -
                                                                            (0xff < sVar114),
                                                                            (0 < sVar111) *
                                                                            (sVar111 < 0x100) *
                                                                            (char)sVar111 -
                                                                            (0xff < sVar111))))))));
  *(ulonglong *)((longlong)param_2 + param_3) =
       CONCAT17((0 < sVar144) * (sVar144 < 0x100) * (char)sVar144 - (0xff < sVar144),
                CONCAT16((0 < sVar143) * (sVar143 < 0x100) * (char)sVar143 - (0xff < sVar143),
                         CONCAT15((0 < sVar142) * (sVar142 < 0x100) * (char)sVar142 -
                                  (0xff < sVar142),
                                  CONCAT14((0 < sVar141) * (sVar141 < 0x100) * (char)sVar141 -
                                           (0xff < sVar141),
                                           CONCAT13((0 < sVar140) * (sVar140 < 0x100) *
                                                    (char)sVar140 - (0xff < sVar140),
                                                    CONCAT12((0 < sVar139) * (sVar139 < 0x100) *
                                                             (char)sVar139 - (0xff < sVar139),
                                                             CONCAT11((0 < sVar138) *
                                                                      (sVar138 < 0x100) *
                                                                      (char)sVar138 -
                                                                      (0xff < sVar138),
                                                                      (0 < sVar129) *
                                                                      (sVar129 < 0x100) *
                                                                      (char)sVar129 -
                                                                      (0xff < sVar129))))))));
  param_2 = (ulonglong *)((longlong)param_2 + lVar3);
  auVar177._0_2_ = (sVar163 - auVar235._0_2_) + sVar112;
  auVar177._2_2_ = (sVar178 - auVar235._2_2_) + sVar115;
  auVar177._4_2_ = (sVar179 - auVar235._4_2_) + sVar117;
  auVar177._6_2_ = (sVar180 - auVar235._6_2_) + sVar119;
  auVar177._8_2_ = (sVar181 - auVar235._8_2_) + sVar121;
  auVar177._10_2_ = (sVar182 - auVar235._10_2_) + sVar124;
  auVar177._12_2_ = (sVar183 - auVar235._12_2_) + sVar126;
  auVar177._14_2_ = (sVar185 - auVar235._14_2_) + sVar128;
  auVar195._0_2_ = (sVar103 - sVar186) + sVar112;
  auVar195._2_2_ = (sVar104 - sVar196) + sVar115;
  auVar195._4_2_ = (sVar105 - sVar197) + sVar117;
  auVar195._6_2_ = (sVar106 - sVar198) + sVar119;
  auVar195._8_2_ = (sVar107 - sVar199) + sVar121;
  auVar195._10_2_ = (sVar108 - sVar200) + sVar124;
  auVar195._12_2_ = (sVar109 - sVar201) + sVar126;
  auVar195._14_2_ = (sVar110 - sVar202) + sVar128;
  auVar113 = psraw(auVar177,5);
  auVar168 = psraw(auVar195,5);
  uVar1 = *param_2;
  uVar2 = *(ulonglong *)((longlong)param_2 + param_3);
  auVar9._8_6_ = 0;
  auVar9._0_8_ = uVar1;
  auVar9[0xe] = (char)(uVar1 >> 0x38);
  auVar17._8_4_ = 0;
  auVar17._0_8_ = uVar1;
  auVar17[0xc] = (char)(uVar1 >> 0x30);
  auVar17._13_2_ = auVar9._13_2_;
  auVar25._8_4_ = 0;
  auVar25._0_8_ = uVar1;
  auVar25._12_3_ = auVar17._12_3_;
  auVar33._8_2_ = 0;
  auVar33._0_8_ = uVar1;
  auVar33[10] = (char)(uVar1 >> 0x28);
  auVar33._11_4_ = auVar25._11_4_;
  auVar41._8_2_ = 0;
  auVar41._0_8_ = uVar1;
  auVar41._10_5_ = auVar33._10_5_;
  auVar49[8] = (char)(uVar1 >> 0x20);
  auVar49._0_8_ = uVar1;
  auVar49._9_6_ = auVar41._9_6_;
  auVar74._7_8_ = 0;
  auVar74._0_7_ = auVar49._8_7_;
  Var59 = CONCAT81(SUB158(auVar74 << 0x40,7),(char)(uVar1 >> 0x18));
  auVar96._9_6_ = 0;
  auVar96._0_9_ = Var59;
  auVar75._1_10_ = SUB1510(auVar96 << 0x30,5);
  auVar75[0] = (char)(uVar1 >> 0x10);
  auVar97._11_4_ = 0;
  auVar97._0_11_ = auVar75;
  auVar56[2] = (char)(uVar1 >> 8);
  auVar56._0_2_ = (ushort)uVar1;
  auVar56._3_12_ = SUB1512(auVar97 << 0x20,3);
  auVar10._8_6_ = 0;
  auVar10._0_8_ = uVar2;
  auVar10[0xe] = (char)(uVar2 >> 0x38);
  auVar18._8_4_ = 0;
  auVar18._0_8_ = uVar2;
  auVar18[0xc] = (char)(uVar2 >> 0x30);
  auVar18._13_2_ = auVar10._13_2_;
  auVar26._8_4_ = 0;
  auVar26._0_8_ = uVar2;
  auVar26._12_3_ = auVar18._12_3_;
  auVar34._8_2_ = 0;
  auVar34._0_8_ = uVar2;
  auVar34[10] = (char)(uVar2 >> 0x28);
  auVar34._11_4_ = auVar26._11_4_;
  auVar42._8_2_ = 0;
  auVar42._0_8_ = uVar2;
  auVar42._10_5_ = auVar34._10_5_;
  auVar50[8] = (char)(uVar2 >> 0x20);
  auVar50._0_8_ = uVar2;
  auVar50._9_6_ = auVar42._9_6_;
  auVar76._7_8_ = 0;
  auVar76._0_7_ = auVar50._8_7_;
  Var63 = CONCAT81(SUB158(auVar76 << 0x40,7),(char)(uVar2 >> 0x18));
  auVar98._9_6_ = 0;
  auVar98._0_9_ = Var63;
  auVar77._1_10_ = SUB1510(auVar98 << 0x30,5);
  auVar77[0] = (char)(uVar2 >> 0x10);
  auVar99._11_4_ = 0;
  auVar99._0_11_ = auVar77;
  auVar57[2] = (char)(uVar2 >> 8);
  auVar57._0_2_ = (ushort)uVar2;
  auVar57._3_12_ = SUB1512(auVar99 << 0x20,3);
  sVar112 = ((ushort)uVar1 & 0xff) + auVar113._0_2_;
  sVar115 = auVar56._2_2_ + auVar113._2_2_;
  sVar117 = auVar75._0_2_ + auVar113._4_2_;
  sVar119 = (short)Var59 + auVar113._6_2_;
  sVar121 = auVar49._8_2_ + auVar113._8_2_;
  sVar124 = auVar33._10_2_ + auVar113._10_2_;
  sVar126 = auVar17._12_2_ + auVar113._12_2_;
  sVar128 = (auVar9._13_2_ >> 8) + auVar113._14_2_;
  sVar103 = ((ushort)uVar2 & 0xff) + auVar168._0_2_;
  sVar104 = auVar57._2_2_ + auVar168._2_2_;
  sVar105 = auVar77._0_2_ + auVar168._4_2_;
  sVar106 = (short)Var63 + auVar168._6_2_;
  sVar107 = auVar50._8_2_ + auVar168._8_2_;
  sVar108 = auVar34._10_2_ + auVar168._10_2_;
  sVar109 = auVar18._12_2_ + auVar168._12_2_;
  sVar110 = (auVar10._13_2_ >> 8) + auVar168._14_2_;
  *param_2 = CONCAT17((0 < sVar128) * (sVar128 < 0x100) * (char)sVar128 - (0xff < sVar128),
                      CONCAT16((0 < sVar126) * (sVar126 < 0x100) * (char)sVar126 - (0xff < sVar126),
                               CONCAT15((0 < sVar124) * (sVar124 < 0x100) * (char)sVar124 -
                                        (0xff < sVar124),
                                        CONCAT14((0 < sVar121) * (sVar121 < 0x100) * (char)sVar121 -
                                                 (0xff < sVar121),
                                                 CONCAT13((0 < sVar119) * (sVar119 < 0x100) *
                                                          (char)sVar119 - (0xff < sVar119),
                                                          CONCAT12((0 < sVar117) * (sVar117 < 0x100)
                                                                   * (char)sVar117 -
                                                                   (0xff < sVar117),
                                                                   CONCAT11((0 < sVar115) *
                                                                            (sVar115 < 0x100) *
                                                                            (char)sVar115 -
                                                                            (0xff < sVar115),
                                                                            (0 < sVar112) *
                                                                            (sVar112 < 0x100) *
                                                                            (char)sVar112 -
                                                                            (0xff < sVar112))))))));
  *(ulonglong *)((longlong)param_2 + param_3) =
       CONCAT17((0 < sVar110) * (sVar110 < 0x100) * (char)sVar110 - (0xff < sVar110),
                CONCAT16((0 < sVar109) * (sVar109 < 0x100) * (char)sVar109 - (0xff < sVar109),
                         CONCAT15((0 < sVar108) * (sVar108 < 0x100) * (char)sVar108 -
                                  (0xff < sVar108),
                                  CONCAT14((0 < sVar107) * (sVar107 < 0x100) * (char)sVar107 -
                                           (0xff < sVar107),
                                           CONCAT13((0 < sVar106) * (sVar106 < 0x100) *
                                                    (char)sVar106 - (0xff < sVar106),
                                                    CONCAT12((0 < sVar105) * (sVar105 < 0x100) *
                                                             (char)sVar105 - (0xff < sVar105),
                                                             CONCAT11((0 < sVar104) *
                                                                      (sVar104 < 0x100) *
                                                                      (char)sVar104 -
                                                                      (0xff < sVar104),
                                                                      (0 < sVar103) *
                                                                      (sVar103 < 0x100) *
                                                                      (char)sVar103 -
                                                                      (0xff < sVar103))))))));
  return;
}



