/*
 * Module: mod_0082
 * Purpose: Skeletal inverse kinematics (IK) solver with dual-source bone
 *          blending. Evaluates bone chains from two source poses (param_2
 *          and param_4), computing joint angles via acosf and accumulating
 *          bone-modified bitmasks at param_1+0x800/0x808. Convergence is
 *          checked against DAT_180b26804 with an iteration cap of 10.
 *
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          Single-function module; the dual-source blend variant of the
 *          single-source IK solver in mod_0081.c. Uses 12-byte SIMD arrays
 *          for SSE quaternion operations (rsqrtps, shuffles).
 */
#include "../TaleWorlds.Native.h"

/*
 * skeleton_solve_ik_blend
 * Purpose: Iterative inverse kinematics (IK) solver with dual-source bone
 *          blending. Reads bone data from both param_2 and param_4, computes
 *          joint rotations via quaternion math and acosf, tracks modified
 *          bones via bitmasks at param_1+0x800/0x808. Convergence flag at
 *          param_1+0x1c4.
 * Parameters:
 *   param_1  -> skeleton/pose context (output bone transforms written here)
 *   param_2  -> primary bone data array (16-byte stride, indexed by bone id + 0x82)
 *   param_3  -> (undefined8) auxiliary parameter_180880e10
 *   param_4  -> secondary bone data array (for blending; same layout as param_2)
 *   param_5  -> float array: source position/weights (length computed via SQRT)
 *   param_6  -> skeleton hierarchy handle (bone chain at +0x140, counts at +0xa4/+0xa5)
 *   param_7  -> (uint) bone count / mask
 *   param_8  -> (float) blend/scaling factor
 *   param_9  -> (float) damping coefficient (used with DAT_180b26a2c)
 *   param_10 -> (char) mode flag: 0 = use bind pose offsets, 1 = skip
 * Returns: void
 * Notes: Iteration capped at 10. Dual-source variant of skeleton_solve_ik
 *        (mod_0081.c). Uses FUN_180266c00 for bone lookup on both param_2
 *        and param_4, FUN_1801f0cb0 for quaternion ops.
 */
/* skeleton_solve_ik_blend @ 0x18076b9b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void skeleton_solve_ik_blend(longlong param_1,longlong param_2,undefined8 param_3,longlong param_4,
                   float *param_5,longlong param_6,uint param_7,float param_8,float param_9,
                   char param_10)

{
  undefined4 *puVar1;
  undefined1 auVar2 [16];
  char cVar3;
  bool bVar4;
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [12];
  undefined4 uVar15;
  byte bVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined8 *puVar19;
  float *pfVar20;
  float *pfVar21;
  undefined8 uVar22;
  undefined1 (*pauVar23) [16];
  float *pfVar24;
  float *pfVar25;
  uint uVar26;
  uint uVar27;
  ulonglong uVar28;
  longlong lVar29;
  float fVar30;
  byte bVar31;
  longlong lVar32;
  longlong lVar33;
  int iVar34;
  char cVar35;
  ulonglong uVar36;
  undefined1 *puVar37;
  longlong lVar38;
  char cVar39;
  ulonglong uVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar56;
  float fVar57;
  float fVar59;
  undefined1 auVar44 [16];
  float fVar58;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float fVar60;
  float fVar62;
  float fVar63;
  float fVar64;
  undefined1 auVar61 [16];
  float fVar72;
  float fVar73;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  undefined1 auStack_aa8 [32];
  float *local_a88;
  float local_a80;
  byte local_a78;
  char local_a77;
  uint local_a74;
  undefined1 local_a68 [8];
  undefined8 uStack_a60;
  float local_a58 [2];
  float local_a50;
  float local_a48;
  float local_a44;
  undefined1 local_a38 [8];
  undefined8 uStack_a30;
  float local_a28;
  float local_a18;
  float fStack_a14;
  float fStack_a10;
  undefined4 uStack_a0c;
  float *local_a08;
  float local_9f8;
  float local_9e8;
  float local_9e4;
  float local_9d8;
  float fStack_9d4;
  float fStack_9d0;
  float fStack_9cc;
  float local_9c8;
  float fStack_9c4;
  float fStack_9c0;
  float fStack_9bc;
  undefined8 local_9b8;
  undefined8 uStack_9b0;
  ulonglong local_9a8;
  float local_998;
  float fStack_994;
  float fStack_990;
  float fStack_98c;
  undefined8 local_988;
  undefined8 uStack_980;
  undefined8 local_978;
  float fStack_970;
  undefined4 uStack_96c;
  undefined8 local_968;
  float local_960;
  undefined4 local_95c;
  longlong local_958;
  longlong local_950;
  undefined1 local_948 [8];
  float fStack_940;
  float fStack_93c;
  float local_938;
  float fStack_934;
  float fStack_930;
  float fStack_92c;
  float local_928;
  float fStack_924;
  float fStack_920;
  float fStack_91c;
  float local_918;
  float fStack_914;
  float fStack_910;
  float fStack_90c;
  float local_908;
  float fStack_904;
  float fStack_900;
  undefined4 uStack_8fc;
  undefined8 local_8f8;
  float local_8f0;
  undefined4 local_8ec;
  float local_8e8;
  float fStack_8e4;
  float fStack_8e0;
  undefined4 uStack_8dc;
  float local_8d8;
  float fStack_8d4;
  float fStack_8d0;
  undefined4 uStack_8cc;
  float local_8c8;
  float fStack_8c4;
  float fStack_8c0;
  float fStack_8bc;
  float local_8b8;
  float fStack_8b4;
  float fStack_8b0;
  float fStack_8ac;
  float local_8a8;
  float fStack_8a4;
  float fStack_8a0;
  float fStack_89c;
  undefined1 local_898 [4];
  undefined1 auStack_894 [4];
  undefined8 uStack_890;
  float local_888;
  float fStack_884;
  float fStack_880;
  float fStack_87c;
  float local_878;
  float fStack_874;
  float fStack_870;
  float fStack_86c;
  float local_868;
  float fStack_864;
  float fStack_860;
  undefined4 uStack_85c;
  float local_858;
  float fStack_854;
  float fStack_850;
  float fStack_84c;
  undefined1 local_848 [16];
  undefined1 local_838 [16];
  undefined1 local_828 [16];
  undefined1 local_818 [16];
  undefined1 local_808 [16];
  undefined1 local_7f8 [16];
  undefined1 local_7e8 [16];
  undefined1 local_7d8 [16];
  undefined1 local_7c8 [16];
  undefined1 local_7b8 [8];
  undefined8 uStack_7b0;
  undefined8 local_7a8;
  undefined8 uStack_7a0;
  undefined8 local_798;
  undefined8 uStack_790;
  undefined8 local_788;
  undefined8 uStack_780;
  undefined8 local_768;
  undefined8 uStack_760;
  undefined8 local_758;
  undefined8 uStack_750;
  undefined8 local_748;
  undefined8 uStack_740;
  float local_738;
  float fStack_734;
  float fStack_730;
  float fStack_72c;
  float local_6e8 [2];
  undefined8 uStack_6e0;
  float local_6d8 [2];
  undefined8 local_6d0;
  undefined1 local_5e8 [16];
  undefined4 auStack_5d8 [60];
  float local_4e8 [2];
  undefined8 uStack_4e0;
  ulonglong local_e8;
  
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_aa8;
  iVar34 = 0;
  *(undefined1 *)(param_1 + 0x1e0) = 0;
  local_968 = 0;
  local_a74 = 0;
  local_a44 = *param_5 * *param_5 + param_5[1] * param_5[1] + param_5[2] * param_5[2];
  local_9a8 = CONCAT44(local_9a8._4_4_,SQRT(local_a44));
  local_958 = param_1;
  local_950 = param_2;
  puVar19 = (undefined8 *)FUN_180617a40(param_5,&local_798);
  local_768 = *puVar19;
  uStack_760 = puVar19[1];
  local_758 = puVar19[2];
  uStack_750 = puVar19[3];
  local_748 = puVar19[4];
  uStack_740 = puVar19[5];
  local_738 = param_5[0xc];
  fStack_734 = param_5[0xd];
  fStack_730 = param_5[0xe];
  fStack_72c = param_5[0xf];
  FUN_1807377b0(local_a38,&local_768);
  auVar67 = _local_a38;
  fVar57 = _UNK_180b28a3c;
  fVar95 = _UNK_180b28a38;
  fVar94 = _UNK_180b28a34;
  fVar93 = _DAT_180b28a30;
  local_7a8 = CONCAT44(fStack_734,local_738);
  uStack_7a0 = CONCAT44(fStack_72c,fStack_730);
  fVar30 = local_a38._0_4_;
  fVar87 = local_a38._4_4_;
  fVar92 = local_a38._8_4_;
  fVar91 = local_a38._12_4_;
  _local_7b8 = _local_a38;
  if (param_10 == '\0') {
    bVar31 = *(byte *)(param_1 + 0xa5);
    uVar40 = (ulonglong)*(byte *)(param_1 + 0xa4);
    local_9b8._0_4_ = _DAT_180afe800;
    local_9b8._4_4_ = _UNK_180afe804;
    uStack_9b0 = CONCAT44(_UNK_180afe80c,_UNK_180afe808);
    local_9c8 = _DAT_180afe7f0;
    fStack_9c4 = _UNK_180afe7f4;
    fStack_9c0 = _UNK_180afe7f8;
    fStack_9bc = _UNK_180afe7fc;
    if (bVar31 != *(byte *)(param_1 + 0xa4)) {
      lVar32 = *(longlong *)(param_6 + 0x140);
      fStack_93c = 3.4028235e+38;
      fVar59 = _DAT_180afe7f0;
      fVar97 = _UNK_180afe7f4;
      fVar43 = _UNK_180afe7f8;
      fVar56 = _UNK_180afe7fc;
      bVar16 = bVar31;
      do {
        lVar33 = (longlong)(char)bVar16;
        pfVar21 = (float *)(param_2 + (lVar33 + 0x82) * 0x10);
        fVar58 = *pfVar21;
        fVar79 = pfVar21[1];
        fVar81 = pfVar21[2];
        fVar83 = pfVar21[3];
        puVar19 = (undefined8 *)(lVar33 * 0x1b0 + 0x80 + lVar32);
        local_988 = *puVar19;
        uStack_980 = puVar19[1];
        local_9c8 = fVar59;
        fStack_9c4 = fVar97;
        fStack_9c0 = fVar43;
        fStack_9bc = fVar56;
        local_998 = fVar58;
        fStack_994 = fVar79;
        fStack_990 = fVar81;
        fStack_98c = fVar83;
        pfVar21 = (float *)FUN_1801f0cb0(&local_9c8,&local_858,&local_988);
        local_9b8._0_4_ = (float)local_9b8 + *pfVar21;
        local_9b8._4_4_ = local_9b8._4_4_ + pfVar21[1];
        uStack_9b0._0_4_ = (float)uStack_9b0 + pfVar21[2];
        bVar16 = *(byte *)(lVar33 + 0x100 + param_6);
        fVar99 = fVar97 * fVar81;
        fVar101 = fVar56 * fVar83;
        fVar41 = fVar43 * fVar81;
        fVar42 = fVar97 * fVar83;
        fVar73 = fVar43 * fVar79;
        fVar76 = fVar97 * fVar79;
        fVar97 = fVar43 * fVar83 * fVar93 + fVar59 * fVar79 * fVar93 +
                 (fVar58 * fVar97 - fVar56 * fVar81);
        fVar43 = fVar56 * fVar79 * fVar94 + fVar59 * fVar81 * fVar94 + (fVar58 * fVar43 - fVar42);
        fVar56 = fVar99 * fVar95 + fVar59 * fVar83 * fVar95 + (fVar58 * fVar56 - fVar73);
        fVar59 = fVar101 * fVar57 + fVar41 * fVar57 + (fVar58 * fVar59 - fVar76);
        uStack_9b0 = CONCAT44(fStack_93c,(float)uStack_9b0);
        local_948._4_4_ = local_9b8._4_4_;
        local_948._0_4_ = (float)local_9b8;
        fStack_940 = (float)uStack_9b0;
        local_9c8 = fVar59;
        fStack_9c4 = fVar97;
        fStack_9c0 = fVar43;
        fStack_9bc = fVar56;
      } while (bVar16 != (byte)uVar40);
    }
    fVar57 = _UNK_180b28a3c;
    fVar95 = _UNK_180b28a38;
    fVar94 = _UNK_180b28a34;
    fVar93 = _DAT_180b28a30;
    if ((*(ulonglong *)(param_4 + 0x810) >> ((ulonglong)bVar31 & 0x3f) & 1) == 0) {
      pfVar21 = (float *)FUN_180266c00(param_2,uVar40 & 0xff,param_6);
      cVar35 = *(char *)(param_1 + 0xa5);
      fStack_93c = fVar30;
      _local_948 = auVar67._4_12_;
      fVar59 = *pfVar21;
      fVar97 = pfVar21[1];
      fVar43 = pfVar21[2];
      fVar56 = pfVar21[3];
      fStack_914 = fVar92 * fVar56 * fVar93 + fVar30 * fVar97 * fVar93 +
                   (fVar59 * fVar87 - fVar91 * fVar43);
      fStack_910 = fVar91 * fVar97 * fVar94 + fVar30 * fVar43 * fVar94 +
                   (fVar59 * fVar92 - fVar87 * fVar56);
      fStack_90c = fVar87 * fVar43 * fVar95 + fVar30 * fVar56 * fVar95 +
                   (fVar59 * fVar91 - fVar92 * fVar97);
      local_918 = fVar91 * fVar56 * fVar57 + fVar92 * fVar43 * fVar57 +
                  (fVar59 * fVar30 - fVar87 * fVar97);
      local_858 = local_918;
      fStack_854 = fStack_914;
      fStack_850 = fStack_910;
      fStack_84c = fStack_90c;
      FUN_180266c00(param_2,cVar35,param_6);
      puVar19 = (undefined8 *)(param_2 + ((longlong)cVar35 + 0x40) * 0x10);
      uVar22 = *puVar19;
      fVar30 = (float)puVar19[1];
    }
    else {
      pfVar21 = (float *)FUN_180266c00(param_4,uVar40 & 0xff,param_6);
      cVar35 = *(char *)(param_1 + 0xa5);
      fStack_93c = fVar30;
      _local_948 = auVar67._4_12_;
      fVar59 = *pfVar21;
      fVar97 = pfVar21[1];
      fVar43 = pfVar21[2];
      fVar56 = pfVar21[3];
      fStack_914 = fVar92 * fVar56 * fVar93 + fVar30 * fVar97 * fVar93 +
                   (fVar59 * fVar87 - fVar91 * fVar43);
      fStack_910 = fVar91 * fVar97 * fVar94 + fVar30 * fVar43 * fVar94 +
                   (fVar59 * fVar92 - fVar87 * fVar56);
      fStack_90c = fVar87 * fVar43 * fVar95 + fVar30 * fVar56 * fVar95 +
                   (fVar59 * fVar91 - fVar92 * fVar97);
      local_918 = fVar91 * fVar56 * fVar57 + fVar92 * fVar43 * fVar57 +
                  (fVar59 * fVar30 - fVar87 * fVar97);
      local_858 = local_918;
      fStack_854 = fStack_914;
      fStack_850 = fStack_910;
      fStack_84c = fStack_90c;
      FUN_180266c00(param_4,cVar35,param_6);
      puVar19 = (undefined8 *)(param_4 + ((longlong)cVar35 + 0x40) * 0x10);
      uVar22 = *puVar19;
      fVar30 = (float)puVar19[1];
    }
    local_a68._0_4_ = (undefined4)uVar22;
    local_a68._0_4_ = (float)local_a68._0_4_ - *(float *)(param_1 + 0x40);
    local_a68._4_4_ = (undefined4)((ulonglong)uVar22 >> 0x20);
    local_a68._4_4_ = (float)local_a68._4_4_ - *(float *)(param_1 + 0x44);
    fVar30 = (fVar30 + *(float *)(param_1 + 0x90)) - *(float *)(param_1 + 0x48);
    fVar87 = (float)local_a68._4_4_ * *(float *)(param_1 + 0x14) +
             (float)local_a68._0_4_ * *(float *)(param_1 + 0x10) +
             fVar30 * *(float *)(param_1 + 0x18);
    fVar92 = (float)local_a68._4_4_ * *(float *)(param_1 + 0x34) +
             (float)local_a68._0_4_ * *(float *)(param_1 + 0x30) +
             fVar30 * *(float *)(param_1 + 0x38);
    fVar30 = (float)local_a68._4_4_ * *(float *)(param_1 + 0x24) +
             (float)local_a68._0_4_ * *(float *)(param_1 + 0x20) +
             fVar30 * *(float *)(param_1 + 0x28);
    local_a68._0_4_ =
         fVar30 * *(float *)(param_1 + 0x60) + fVar87 * *(float *)(param_1 + 0x50) +
         fVar92 * *(float *)(param_1 + 0x70) + *(float *)(param_1 + 0x80);
    local_a68._4_4_ =
         fVar30 * *(float *)(param_1 + 100) + fVar87 * *(float *)(param_1 + 0x54) +
         fVar92 * *(float *)(param_1 + 0x74) + *(float *)(param_1 + 0x84);
    uStack_a60._0_4_ =
         fVar30 * *(float *)(param_1 + 0x68) + fVar87 * *(float *)(param_1 + 0x58) +
         fVar92 * *(float *)(param_1 + 0x78) + *(float *)(param_1 + 0x88);
    uStack_a60._4_4_ = 0x7f7fffff;
    uVar22 = FUN_1801f0e40(param_5,&local_8d8,local_a68._4_4_,local_a68._0_4_);
    pfVar21 = (float *)FUN_1801f0cb0(local_7b8,&local_9d8,uVar22);
    fVar30 = local_738 + *pfVar21;
    local_a48 = fStack_734 + pfVar21[1];
    local_a50 = fStack_730 + pfVar21[2];
    local_a68._4_4_ = local_a48;
    local_a68._0_4_ = fVar30;
    uStack_a60._0_4_ = local_a50;
    uStack_a60._4_4_ = 0x7f7fffff;
    if ((((float)local_9b8 == 0.0) && (local_9b8._4_4_ == 0.0)) && ((float)uStack_9b0 == 0.0)) {
      local_a08 = (float *)CONCAT44(local_a08._4_4_,fVar30);
    }
    else {
      pfVar21 = (float *)FUN_1801f0cb0(&local_918,&local_8d8,&local_9b8);
      local_a48 = (float)local_a68._4_4_ - pfVar21[1];
      local_a50 = (float)uStack_a60 - pfVar21[2];
      local_a08 = (float *)CONCAT44(local_a08._4_4_,fVar30 - *pfVar21);
    }
    lVar32 = 8;
    pfVar21 = local_6e8;
    lVar33 = 8;
    do {
      asset_metadata_get_self(pfVar21);
      pfVar21 = pfVar21 + 8;
      lVar33 = lVar33 + -1;
    } while (lVar33 != 0);
    puVar37 = local_5e8;
    do {
      asset_metadata_get_self(puVar37);
      puVar37 = puVar37 + 0x20;
      lVar32 = lVar32 + -1;
    } while (lVar32 != 0);
    lVar32 = 0x40;
    do {
      asset_metadata_get_self();
      lVar32 = lVar32 + -1;
    } while (lVar32 != 0);
    uVar27 = 0;
    uVar17 = (uint)(char)*(byte *)(param_1 + 0xa4);
    local_9e4 = DAT_180b26e74 / (param_9 + DAT_180b26a2c);
    uStack_a60 = _DAT_180ae2668;
    local_a68 = (undefined1  [8])_DAT_180ae2660;
    auVar67 = _local_a68;
    if (uVar17 != param_7) {
      uStack_a60._0_4_ = (float)_DAT_180ae2668;
      lVar32 = 0;
      fVar87 = uStack_a30._4_4_;
      fVar30 = (float)uStack_a30;
      uVar15 = local_a38._4_4_;
      uVar18 = local_a38._0_4_;
      local_a28 = (float)uStack_a60;
      local_a68._4_4_ = (undefined4)((ulonglong)_DAT_180ae2660 >> 0x20);
      local_9e8 = (float)local_a68._4_4_;
      local_a68._0_4_ = (undefined4)_DAT_180ae2660;
      local_9f8 = (float)local_a68._0_4_;
      fVar92 = local_a48;
      local_a78 = *(byte *)(param_1 + 0xa4);
      _local_a68 = auVar67;
      do {
        if (*(char *)(param_1 + 0xa6) <= iVar34) break;
        pauVar23 = (undefined1 (*) [16])FUN_180266c00(param_2,uVar17 & 0xff,param_6);
        lVar33 = (longlong)(char)uVar17;
        auVar67 = *pauVar23;
        fVar91 = auVar67._12_4_;
        *(undefined1 (*) [16])(local_5e8 + lVar32) = auVar67;
        puVar1 = (undefined4 *)(param_2 + (lVar33 + 0x40) * 0x10);
        uVar9 = *puVar1;
        uVar10 = puVar1[1];
        uVar11 = puVar1[2];
        uVar12 = puVar1[3];
        *(undefined4 *)((longlong)auStack_5d8 + lVar32) = uVar9;
        *(undefined4 *)((longlong)auStack_5d8 + lVar32 + 4) = uVar10;
        *(undefined4 *)((longlong)auStack_5d8 + lVar32 + 8) = uVar11;
        *(undefined4 *)((longlong)auStack_5d8 + lVar32 + 0xc) = uVar12;
        puVar19 = (undefined8 *)FUN_180266c00(param_2,local_a78,param_6);
        bVar31 = *(byte *)(lVar33 + 0x100 + param_6);
        uVar22 = *puVar19;
        uVar13 = puVar19[1];
        *(undefined1 (*) [16])((longlong)local_6e8 + lVar32) = auVar67;
        *(undefined8 *)(local_4e8 + lVar33 * 4) = uVar22;
        (&uStack_4e0)[lVar33 * 2] = uVar13;
        *(undefined4 *)((longlong)local_6d8 + lVar32) = uVar9;
        *(undefined4 *)((longlong)local_6d8 + lVar32 + 4) = uVar10;
        *(undefined4 *)((longlong)&local_6d0 + lVar32) = uVar11;
        *(undefined4 *)((longlong)&local_6d0 + lVar32 + 4) = uVar12;
        if (-1 < (char)bVar31) {
          pfVar21 = (float *)FUN_180266c00(param_2,bVar31,param_6);
          fVar93 = *pfVar21;
          fVar94 = pfVar21[1];
          fVar95 = pfVar21[2];
          fVar57 = pfVar21[3];
          local_8ec = 0x7f7fffff;
          pfVar21 = (float *)(param_2 + ((longlong)(char)bVar31 + 0x40) * 0x10);
          local_988 = *(undefined8 *)pfVar21;
          uStack_980 = *(undefined8 *)(pfVar21 + 2);
          local_8f0 = *(float *)((longlong)&local_6d0 + lVar32) - pfVar21[2];
          local_8f8 = CONCAT44(*(float *)((longlong)local_6d8 + lVar32 + 4) - pfVar21[1],
                               *(float *)((longlong)local_6d8 + lVar32) - *pfVar21);
          local_998 = fVar93;
          fStack_994 = fVar94;
          fStack_990 = fVar95;
          fStack_98c = fVar57;
          FUN_1802c7840(&local_998,&local_918,&local_8f8);
          fVar59 = auVar67._0_4_;
          fVar97 = auVar67._4_4_;
          fVar43 = auVar67._8_4_;
          *(float *)((longlong)local_6e8 + lVar32) =
               fVar57 * fVar91 * _UNK_180b2843c + fVar59 * fVar93 * _UNK_180b2843c +
               fVar95 * fVar43 + fVar94 * fVar97;
          *(float *)((longlong)local_6e8 + lVar32 + 4) =
               fVar95 * fVar91 * _DAT_180b28430 + fVar59 * fVar94 * _DAT_180b28430 +
               fVar93 * fVar97 + fVar57 * fVar43;
          *(float *)((longlong)&uStack_6e0 + lVar32) =
               fVar57 * fVar97 * _UNK_180b28434 + fVar59 * fVar95 * _UNK_180b28434 +
               fVar93 * fVar43 + fVar94 * fVar91;
          *(float *)((longlong)&uStack_6e0 + lVar32 + 4) =
               fVar94 * fVar43 * _UNK_180b28438 + fVar59 * fVar57 * _UNK_180b28438 +
               fVar93 * fVar91 + fVar95 * fVar97;
          *(ulonglong *)((longlong)local_6d8 + lVar32) = CONCAT44(fStack_914,local_918);
          *(ulonglong *)((longlong)&local_6d0 + lVar32) = CONCAT44(fStack_90c,fStack_910);
        }
        if (local_a78 == 0) {
          fVar91 = local_a08._0_4_;
          local_95c = 0x7f7fffff;
          fVar93 = (float)(*(char *)(param_1 + 0xa6) - iVar34) /
                   (float)(int)*(char *)(param_1 + 0xa6);
          fVar93 = fVar93 * fVar93 + DAT_180b26a2c;
          local_968 = CONCAT44(fVar92 - fStack_734,local_a08._0_4_ - local_738);
          local_960 = local_a50 - fStack_730;
          if (DAT_180b26e1c <= fVar93) {
            fVar93 = DAT_180b26e1c;
          }
          FUN_1802c7840(local_7b8,&local_9d8,&local_968);
          cVar35 = *(char *)(param_1 + 0xa4);
          FUN_180266c00(param_2,cVar35,param_6);
          pfVar21 = (float *)(param_2 + ((longlong)cVar35 + 0x40) * 0x10);
          local_a68._0_4_ = local_9d8 - *pfVar21;
          local_a68._4_4_ = fStack_9d4 - pfVar21[1];
          fStack_970 = fStack_9d0 - pfVar21[2];
          local_9f8 = fVar93 * (float)local_a68._0_4_;
          uStack_a60._0_4_ = fStack_970;
          uStack_a60._4_4_ = 0x7f7fffff;
          local_9e8 = (float)local_a68._4_4_ * fVar93;
          local_978 = CONCAT44(local_a68._4_4_,local_a68._0_4_);
          uStack_96c = 0x7f7fffff;
          local_a28 = fStack_970;
          if (0.0 < fStack_970) {
            local_a28 = 0.0;
          }
          fVar94 = local_a28 * fVar30 - local_9e8 * fVar87;
          fVar95 = local_9f8 * fVar87 - local_a28 * (float)uVar15;
          fVar94 = fVar94 + fVar94;
          fVar93 = local_9e8 * (float)uVar15 - local_9f8 * fVar30;
          fVar95 = fVar95 + fVar95;
          fVar93 = fVar93 + fVar93;
          local_a08 = (float *)CONCAT44(local_a08._4_4_,
                                        fVar91 - ((fVar93 * fVar30 - fVar95 * fVar87) +
                                                 fVar94 * (float)uVar18 + local_9f8));
          local_a50 = local_a50 -
                      ((fVar95 * (float)uVar15 - fVar94 * fVar30) +
                      fVar93 * (float)uVar18 + local_a28);
          fVar92 = fVar92 - ((fVar94 * fVar87 - fVar93 * (float)uVar15) +
                            fVar95 * (float)uVar18 + local_9e8);
        }
        iVar34 = iVar34 + 1;
        uVar27 = local_a74 + 1;
        lVar32 = lVar32 + 0x20;
        uVar17 = (uint)bVar31;
        local_a78 = bVar31;
        local_a74 = uVar27;
      } while ((int)(char)bVar31 != param_7);
      fVar93 = _UNK_180b28a3c;
      fVar91 = _UNK_180b28a38;
      fVar87 = _UNK_180b28a34;
      fVar30 = _DAT_180b28a30;
      if (uVar27 != 0) {
        local_a48 = fVar92;
        if ((char)uVar17 < '\0') {
          local_9b8 = CONCAT44(_UNK_180afe804,_DAT_180afe800);
          uStack_9b0 = CONCAT44(_UNK_180afe80c,_UNK_180afe808);
          local_9d8 = _DAT_180afe7f0;
          fStack_9d4 = _UNK_180afe7f4;
          fStack_9d0 = _UNK_180afe7f8;
          fStack_9cc = _UNK_180afe7fc;
        }
        else {
          pfVar21 = (float *)FUN_180266c00(param_2,uVar17 & 0xff,param_6);
          puVar19 = (undefined8 *)(param_2 + ((longlong)(char)uVar17 + 0x40) * 0x10);
          local_9b8 = *puVar19;
          uStack_9b0 = puVar19[1];
          local_9d8 = *pfVar21;
          fStack_9d4 = pfVar21[1];
          fStack_9d0 = pfVar21[2];
          fStack_9cc = pfVar21[3];
          uVar27 = local_a74;
        }
        lVar32 = (longlong)(int)uVar27;
        local_a58[0] = 0.0;
        uStack_a0c = 0x7f7fffff;
        fVar92 = (float)uStack_9b0;
        fVar94 = _DAT_180afe800;
        fVar95 = _UNK_180afe804;
        fVar57 = _UNK_180afe808;
        uVar18 = _UNK_180afe80c;
        fVar59 = local_9b8._4_4_;
        fVar97 = _DAT_180afe7f0;
        fVar43 = _UNK_180afe7f4;
        fVar56 = _UNK_180afe7f8;
        fVar58 = _UNK_180afe7fc;
        local_9c8 = local_9d8;
        fStack_9c4 = fStack_9d4;
        fStack_9c0 = fStack_9d0;
        fStack_9bc = fStack_9cc;
        local_8f8 = lVar32;
        do {
          bVar31 = local_a78;
          uVar40 = 0;
          cVar35 = *(char *)(param_1 + 0xa4);
          if (0 < lVar32) {
            pfVar21 = local_6e8;
            uVar28 = uVar40;
            do {
              fVar41 = fStack_9cc;
              fVar83 = fStack_9d0;
              fVar81 = fStack_9d4;
              fVar79 = local_9d8;
              uVar36 = uVar28 + 1;
              uVar27 = (int)uVar40 + 1;
              local_978 = CONCAT44(local_978._4_4_,uVar27);
              iVar34 = *(int *)((longlong)cVar35 * 0x1b0 + 0x110 + *(longlong *)(param_6 + 0x140));
              local_968 = CONCAT44(local_968._4_4_,iVar34);
              if (iVar34 != -1) {
                fVar42 = fVar97;
                fVar73 = fVar43;
                fVar76 = fVar56;
                fVar99 = fVar58;
                local_928 = fVar94;
                fStack_924 = fVar95;
                fStack_920 = fVar57;
                fStack_91c = (float)uVar18;
                if ((longlong)uVar36 < lVar32) {
                  uStack_85c = 0x7f7fffff;
                  pfVar20 = (float *)(&local_6d0 + uVar36 * 4);
                  lVar33 = lVar32 - uVar36;
                  do {
                    pfVar25 = pfVar20 + -6;
                    local_938 = fVar42;
                    fStack_934 = fVar73;
                    fStack_930 = fVar76;
                    fStack_92c = fVar99;
                    pfVar24 = (float *)FUN_1801f0cb0(pfVar25,local_818,&local_928);
                    fVar101 = *pfVar25;
                    fVar85 = pfVar25[1];
                    fVar64 = pfVar25[2];
                    fVar72 = pfVar25[3];
                    local_928 = pfVar20[-2] + *pfVar24;
                    fStack_924 = pfVar24[1] + pfVar20[-1];
                    fStack_920 = pfVar24[2] + *pfVar20;
                    pfVar20 = pfVar20 + 8;
                    fVar98 = fVar72 * fVar73;
                    fVar100 = fVar85 * fVar76;
                    fVar102 = fVar72 * fVar99;
                    fVar63 = fVar64 * fVar76;
                    fVar74 = fVar64 * fVar73;
                    fVar77 = fVar85 * fVar73;
                    fVar73 = fVar64 * fVar99 * fVar30 + fVar101 * fVar73 * fVar30 +
                             (fVar42 * fVar85 - fVar72 * fVar76);
                    fVar76 = fVar98 * fVar87 + fVar101 * fVar76 * fVar87 +
                             (fVar42 * fVar64 - fVar85 * fVar99);
                    fVar99 = fVar100 * fVar91 + fVar101 * fVar99 * fVar91 +
                             (fVar42 * fVar72 - fVar74);
                    fVar42 = fVar102 * fVar93 + fVar63 * fVar93 + (fVar42 * fVar101 - fVar77);
                    fStack_91c = (float)uStack_85c;
                    lVar33 = lVar33 + -1;
                    local_868 = local_928;
                    fStack_864 = fStack_924;
                    fStack_860 = fStack_920;
                  } while (lVar33 != 0);
                }
                local_938 = fVar42;
                fStack_934 = fVar73;
                fStack_930 = fVar76;
                fStack_92c = fVar99;
                if (bVar31 != 0xff) {
                  pfVar20 = (float *)FUN_1801f0cb0(&local_9c8,local_808,&local_928);
                  local_928 = (float)local_9b8 + *pfVar20;
                  fStack_924 = fVar59 + pfVar20[1];
                  fStack_920 = fVar92 + pfVar20[2];
                  fStack_86c = 3.4028235e+38;
                  fStack_91c = 3.4028235e+38;
                  fStack_934 = fVar83 * fVar99 * fVar30 + fVar79 * fVar73 * fVar30 +
                               (fVar42 * fVar81 - fVar41 * fVar76);
                  fStack_930 = fVar41 * fVar73 * fVar87 + fVar79 * fVar76 * fVar87 +
                               (fVar42 * fVar83 - fVar81 * fVar99);
                  fStack_92c = fVar81 * fVar76 * fVar91 + fVar79 * fVar99 * fVar91 +
                               (fVar42 * fVar41 - fVar83 * fVar73);
                  local_938 = fVar41 * fVar99 * fVar93 + fVar83 * fVar76 * fVar93 +
                              (fVar42 * fVar79 - fVar81 * fVar73);
                  local_878 = local_928;
                  fStack_874 = fStack_924;
                  fStack_870 = fStack_920;
                }
                fVar81 = fStack_92c;
                fVar79 = fStack_930;
                fVar59 = fStack_934;
                fVar92 = local_938;
                lVar33 = uVar28 - 1;
                local_988 = CONCAT44(fVar95,fVar94);
                uStack_980 = CONCAT44(uVar18,fVar57);
                local_998 = fVar97;
                fStack_994 = fVar43;
                fStack_990 = fVar56;
                fStack_98c = fVar58;
                if (-1 < lVar33) {
                  fStack_87c = 3.4028235e+38;
                  pfVar20 = local_6e8 + lVar33 * 8;
                  fVar83 = fVar97;
                  fVar41 = fVar43;
                  fVar42 = fVar56;
                  fVar73 = fVar58;
                  do {
                    local_998 = fVar83;
                    fStack_994 = fVar41;
                    fStack_990 = fVar42;
                    fStack_98c = fVar73;
                    pfVar25 = (float *)FUN_1801f0cb0(&local_998,local_7f8,pfVar20 + 4);
                    fVar76 = *pfVar20;
                    fVar99 = pfVar20[1];
                    fVar101 = pfVar20[2];
                    fVar85 = pfVar20[3];
                    pfVar20 = pfVar20 + -8;
                    lVar33 = lVar33 + -1;
                    local_888 = (float)local_988 + *pfVar25;
                    fStack_884 = local_988._4_4_ + pfVar25[1];
                    fStack_880 = (float)uStack_980 + pfVar25[2];
                    fVar77 = fVar41 * fVar101;
                    fVar98 = fVar73 * fVar85;
                    fVar64 = fVar42 * fVar101;
                    fVar72 = fVar41 * fVar85;
                    fVar63 = fVar42 * fVar99;
                    fVar74 = fVar41 * fVar99;
                    local_988 = CONCAT44(fStack_884,local_888);
                    uStack_980 = CONCAT44(fStack_87c,fStack_880);
                    fVar41 = fVar42 * fVar85 * fVar30 + fVar83 * fVar99 * fVar30 +
                             (fVar76 * fVar41 - fVar73 * fVar101);
                    fVar42 = fVar73 * fVar99 * fVar87 + fVar83 * fVar101 * fVar87 +
                             (fVar76 * fVar42 - fVar72);
                    fVar73 = fVar77 * fVar91 + fVar83 * fVar85 * fVar91 + (fVar76 * fVar73 - fVar63)
                    ;
                    fVar83 = fVar98 * fVar93 + fVar64 * fVar93 + (fVar76 * fVar83 - fVar74);
                    local_998 = fVar83;
                    fStack_994 = fVar41;
                    fStack_990 = fVar42;
                    fStack_98c = fVar73;
                  } while (-1 < lVar33);
                }
                pfVar20 = (float *)FUN_1801f0cb0(&local_938,local_7e8,pfVar21 + 4);
                fVar83 = *pfVar21;
                fVar41 = pfVar21[1];
                fVar42 = pfVar21[2];
                fVar73 = pfVar21[3];
                local_908 = local_928 + *pfVar20;
                fStack_904 = fStack_924 + pfVar20[1];
                fStack_900 = fStack_920 + pfVar20[2];
                fStack_89c = 3.4028235e+38;
                uStack_8fc = 0x7f7fffff;
                fVar76 = fVar79 * fVar73 * fVar30 + fVar92 * fVar41 * fVar30 +
                         (fVar83 * fVar59 - fVar81 * fVar42);
                fVar99 = fVar81 * fVar41 * fVar87 + fVar92 * fVar42 * fVar87 +
                         (fVar83 * fVar79 - fVar59 * fVar73);
                fVar101 = fVar59 * fVar42 * fVar91 + fVar92 * fVar73 * fVar91 +
                          (fVar83 * fVar81 - fVar79 * fVar41);
                fVar92 = fVar81 * fVar73 * fVar93 + fVar79 * fVar42 * fVar93 +
                         (fVar83 * fVar92 - fVar59 * fVar41);
                local_918 = fVar92;
                fStack_914 = fVar76;
                fStack_910 = fVar99;
                fStack_90c = fVar101;
                local_8a8 = local_908;
                fStack_8a4 = fStack_904;
                fStack_8a0 = fStack_900;
                pfVar20 = (float *)FUN_1801f0cb0(local_7b8,local_7d8,&local_908,local_908);
                local_8b8 = local_738 + *pfVar20;
                fStack_8b4 = fStack_734 + pfVar20[1];
                fStack_8b0 = fStack_730 + pfVar20[2];
                uStack_890._4_4_ = 3.4028235e+38;
                auStack_894 = (undefined1  [4])(local_a48 - fStack_8b4);
                fStack_8ac = 3.4028235e+38;
                local_788 = CONCAT44(fStack_8b4,local_8b8);
                uStack_780 = CONCAT44(0x7f7fffff,fStack_8b0);
                local_898 = (undefined1  [4])(local_a08._0_4_ - local_8b8);
                local_798 = CONCAT44((float)local_948._4_4_ * fVar101 * fVar30 +
                                     fStack_93c * fVar76 * fVar30 +
                                     (fVar92 * (float)local_948._0_4_ - fStack_940 * fVar99),
                                     fStack_940 * fVar101 * fVar93 +
                                     (float)local_948._4_4_ * fVar99 * fVar93 +
                                     (fVar92 * fStack_93c - (float)local_948._0_4_ * fVar76));
                uStack_790 = CONCAT44((float)local_948._0_4_ * fVar99 * fVar91 +
                                      fStack_93c * fVar101 * fVar91 +
                                      (fVar92 * fStack_940 - (float)local_948._4_4_ * fVar76),
                                      fStack_940 * fVar76 * fVar87 + fStack_93c * fVar99 * fVar87 +
                                      (fVar92 * (float)local_948._4_4_ -
                                      (float)local_948._0_4_ * fVar101));
                uStack_890._0_4_ = local_a50 - fStack_8b0;
                uStack_890._4_4_ = 3.4028235e+38;
                FUN_1802c7840(&local_798,&local_8d8,local_898);
                fVar92 = fStack_8d0 * local_988._4_4_ - (float)uStack_980 * fStack_8d4;
                fVar59 = (float)uStack_980 * local_8d8 - fStack_8d0 * (float)local_988;
                fVar79 = (float)local_988 * fStack_8d4 - local_988._4_4_ * local_8d8;
                if ((((fVar92 != 0.0) || (fVar59 != 0.0)) || (fVar79 != 0.0)) &&
                   (fVar81 = SQRT(((float)local_988 * (float)local_988 +
                                   local_988._4_4_ * local_988._4_4_ +
                                  (float)uStack_980 * (float)uStack_980) *
                                  (fStack_8d4 * fStack_8d4 + local_8d8 * local_8d8 +
                                  fStack_8d0 * fStack_8d0)), 0.0 < fVar81)) {
                  fVar95 = fVar59 * fVar59 + fVar92 * fVar92 + fVar79 * fVar79;
                  auVar67 = rsqrtss(ZEXT416((uint)fVar95),ZEXT416((uint)fVar95));
                  fVar94 = auVar67._0_4_;
                  fVar94 = _DAT_180b27fa0 * fVar94 * (_DAT_180b28510 - fVar95 * fVar94 * fVar94);
                  fVar81 = (fVar95 * fVar94) / fVar81;
                  if (0.0 <= fVar81) {
                    if (DAT_180b26e1c <= fVar81) {
                      fVar81 = DAT_180b26e1c;
                    }
                  }
                  else {
                    fVar81 = 0.0;
                  }
                  asinf(fVar81);
                  uVar22 = FUN_1809dd4e0();
                  local_a88 = &local_918;
                  fVar95 = (float)uVar22;
                  fVar57 = (float)((ulonglong)uVar22 >> 0x20);
                  fVar97 = fVar92 * fVar94 * fVar95;
                  fVar92 = fVar95 * fVar59 * fVar94;
                  fVar95 = fVar95 * fVar79 * fVar94;
                  local_a80 = local_9e4;
                  fStack_914 = fVar42 * fVar95 * fVar30 + fVar83 * fVar97 * fVar30 +
                               (fVar57 * fVar41 - fVar73 * fVar92);
                  fStack_910 = fVar73 * fVar97 * fVar87 + fVar83 * fVar92 * fVar87 +
                               (fVar57 * fVar42 - fVar41 * fVar95);
                  fStack_90c = fVar41 * fVar92 * fVar91 + fVar83 * fVar95 * fVar91 +
                               (fVar57 * fVar73 - fVar42 * fVar97);
                  local_918 = fVar73 * fVar95 * fVar93 + fVar42 * fVar92 * fVar93 +
                              (fVar57 * fVar83 - fVar41 * fVar97);
                  *pfVar21 = local_918;
                  pfVar21[1] = fStack_914;
                  pfVar21[2] = fStack_910;
                  pfVar21[3] = fStack_90c;
                  puVar19 = (undefined8 *)
                            FUN_18048e6e0(param_6,local_7c8,cVar35,local_968 & 0xffffffff);
                  uVar22 = puVar19[1];
                  *(undefined8 *)pfVar21 = *puVar19;
                  *(undefined8 *)(pfVar21 + 2) = uVar22;
                  fVar94 = _DAT_180afe800;
                  fVar95 = _UNK_180afe804;
                  fVar57 = _UNK_180afe808;
                  uVar18 = _UNK_180afe80c;
                  fVar97 = _DAT_180afe7f0;
                  fVar43 = _UNK_180afe7f4;
                  fVar56 = _UNK_180afe7f8;
                  fVar58 = _UNK_180afe7fc;
                }
                fVar92 = (float)uStack_9b0;
                fVar59 = local_9b8._4_4_;
                uVar27 = (uint)local_978;
              }
              uVar40 = (ulonglong)uVar27;
              cVar35 = *(char *)((longlong)cVar35 + 0x100 + param_6);
              pfVar21 = pfVar21 + 8;
              uVar28 = uVar36;
            } while ((longlong)uVar36 < lVar32);
            uVar17 = (uint)local_a78;
          }
          fVar79 = local_a58[0];
          _local_a68 = ZEXT816(0);
          if (0 < lVar32) {
            fStack_8bc = 3.4028235e+38;
            pfVar21 = (float *)&local_6d0;
            lVar33 = lVar32;
            do {
              pfVar20 = (float *)FUN_1801f0cb0(pfVar21 + -6,local_838,local_a68);
              local_8c8 = pfVar21[-2] + *pfVar20;
              fStack_8c4 = pfVar21[-1] + pfVar20[1];
              fStack_8c0 = pfVar20[2] + *pfVar21;
              pfVar21 = pfVar21 + 8;
              local_a68._4_4_ = fStack_8c4;
              local_a68._0_4_ = local_8c8;
              uStack_a60._0_4_ = fStack_8c0;
              uStack_a60._4_4_ = fStack_8bc;
              lVar33 = lVar33 + -1;
            } while (lVar33 != 0);
          }
          if ((byte)uVar17 != 0xff) {
            pfVar21 = (float *)FUN_1801f0cb0(&local_9c8,local_828,local_a68);
            local_8e8 = (float)local_9b8 + *pfVar21;
            fStack_8e4 = fVar59 + pfVar21[1];
            fStack_8e0 = fVar92 + pfVar21[2];
            uStack_8dc = 0x7f7fffff;
            local_a68._4_4_ = fStack_8e4;
            local_a68._0_4_ = local_8e8;
            uStack_a60._0_4_ = fStack_8e0;
            uStack_a60._4_4_ = 0x7f7fffff;
          }
          pfVar21 = (float *)FUN_1801f0cb0(local_7b8,local_848,local_a68);
          fVar73 = fStack_72c;
          fVar42 = fStack_730;
          fVar41 = fStack_734;
          fVar83 = local_738;
          lVar33 = local_950;
          fVar81 = DAT_180b26804;
          local_a58[0] = (float)((int)fVar79 + 1);
          local_a18 = local_738 + *pfVar21;
          fStack_a14 = fStack_734 + pfVar21[1];
          fStack_a10 = fStack_730 + pfVar21[2];
          local_a68._4_4_ = fStack_a14;
          local_a68._0_4_ = local_a18;
          uStack_a60._0_4_ = fStack_a10;
          uStack_a60._4_4_ = uStack_a0c;
          fVar79 = local_a44 * (fStack_a14 - local_a48) * (fStack_a14 - local_a48) +
                   (local_a18 - local_a08._0_4_) * local_a44 * (local_a18 - local_a08._0_4_) +
                   (fStack_a10 - local_a50) * local_a44 * (fStack_a10 - local_a50);
        } while ((DAT_180b26804 < fVar79) && (param_1 = local_958, (int)local_a58[0] < 10));
        *(bool *)(local_958 + 0x1c4) = fVar79 <= DAT_180b26804;
        if (fVar81 < fVar79) {
          fVar59 = (local_a48 - fStack_a14) * (float)local_9a8;
          fVar57 = (local_a50 - fStack_a10) * (float)local_9a8;
          fVar95 = (local_a08._0_4_ - local_a18) * (float)local_9a8;
          fVar94 = fVar59 * fVar59 + fVar95 * fVar95 + fVar57 * fVar57;
          auVar67 = rsqrtss(ZEXT416((uint)fVar94),ZEXT416((uint)fVar94));
          fVar92 = auVar67._0_4_;
          fVar92 = _DAT_180b27fa0 * fVar92 * (_DAT_180b28510 - fVar94 * fVar92 * fVar92);
          fStack_a10 = fVar94 * fVar92 - _DAT_180b268c4;
          local_a18 = fVar95 * fVar92 * fStack_a10;
          fStack_a14 = fVar59 * fVar92 * fStack_a10;
          fStack_a10 = fVar57 * fVar92 * fStack_a10;
          uStack_a0c = 0x7f7fffff;
          *(float *)(local_958 + 0x1b0) = local_a18;
          *(float *)(local_958 + 0x1b4) = fStack_a14;
          *(float *)(local_958 + 0x1b8) = fStack_a10;
          *(undefined4 *)(local_958 + 0x1bc) = 0x7f7fffff;
        }
        else {
          *(undefined8 *)(local_958 + 0x1b0) = 0;
          *(undefined8 *)(local_958 + 0x1b8) = 0;
        }
        cVar39 = -1;
        cVar35 = *(char *)(local_958 + 0xa4);
        fVar92 = (float)local_a38._0_4_;
        fVar94 = (float)local_a38._4_4_;
        fVar95 = (float)uStack_a30;
        fVar57 = uStack_a30._4_4_;
        uVar40 = (ulonglong)local_a74;
        local_a77 = cVar35;
        bVar31 = (byte)uVar17;
        if (0 < (int)local_a74) {
          do {
            local_9a8 = uVar40;
            lVar38 = 0;
            local_950 = (longlong)cVar35;
            lVar32 = local_950 * 0x1b0;
            bVar31 = *(byte *)(*(longlong *)(param_6 + 0x140) + 0xf1 + lVar32);
            local_a77 = cVar35;
            if ('\0' < (char)bVar31) {
              uVar40 = (ulonglong)bVar31;
              do {
                cVar35 = *(char *)(lVar38 + *(longlong *)
                                             (*(longlong *)(param_6 + 0x140) + 0xf8 + lVar32));
                if (cVar35 != cVar39) {
                  pfVar21 = (float *)FUN_180266c00(lVar33,cVar35,param_6);
                  lVar29 = (longlong)cVar35;
                  fVar59 = pfVar21[1];
                  fVar97 = pfVar21[2];
                  fVar43 = pfVar21[3];
                  local_4e8[lVar29 * 4] = *pfVar21;
                  local_4e8[lVar29 * 4 + 1] = fVar59;
                  *(float *)(&uStack_4e0 + lVar29 * 2) = fVar97;
                  *(float *)((longlong)&uStack_4e0 + lVar29 * 0x10 + 4) = fVar43;
                }
                lVar38 = lVar38 + 1;
                uVar40 = uVar40 - 1;
              } while (uVar40 != 0);
            }
            cVar35 = *(char *)(local_950 + 0x100 + param_6);
            uVar40 = local_9a8 - 1;
            cVar39 = local_a77;
          } while (local_9a8 - 1 != 0);
          local_9a8 = 0;
          lVar32 = local_8f8;
          local_a77 = cVar35;
          bVar31 = local_a78;
        }
        local_938 = fVar92;
        fStack_934 = fVar94;
        fStack_930 = fVar95;
        fStack_92c = fVar57;
        local_928 = fVar83;
        fStack_924 = fVar41;
        fStack_920 = fVar42;
        fStack_91c = fVar73;
        lVar38 = local_958;
        uVar27 = local_a74;
        if (bVar31 == 0xff) {
        }
        else {
          pfVar21 = (float *)FUN_1801f0cb0(&local_938,local_848,&local_9b8);
          fVar83 = local_738 + *pfVar21;
          fVar41 = fStack_734 + pfVar21[1];
          fVar42 = fStack_730 + pfVar21[2];
          fStack_91c = 3.4028235e+38;
          uStack_a0c = 0x7f7fffff;
          fVar94 = (float)local_948._4_4_ * fStack_9cc * fVar30 + fStack_93c * fStack_9d4 * fVar30 +
                   (local_9d8 * (float)local_948._0_4_ - fStack_940 * fStack_9d0);
          fVar95 = fStack_940 * fStack_9d4 * fVar87 + fStack_93c * fStack_9d0 * fVar87 +
                   (local_9d8 * (float)local_948._4_4_ - (float)local_948._0_4_ * fStack_9cc);
          fVar57 = (float)local_948._0_4_ * fStack_9d0 * fVar91 + fStack_93c * fStack_9cc * fVar91 +
                   (local_9d8 * fStack_940 - (float)local_948._4_4_ * fStack_9d4);
          fVar92 = fStack_940 * fStack_9cc * fVar93 + (float)local_948._4_4_ * fStack_9d0 * fVar93 +
                   (local_9d8 * fStack_93c - (float)local_948._0_4_ * fStack_9d4);
          local_a18 = fVar83;
          fStack_a14 = fVar41;
          fStack_a10 = fVar42;
        }
        local_a44 = (float)(uVar27 - 1);
        local_978 = (longlong)(int)local_a44;
        if (-1 < (int)local_a44) {
          pfVar21 = local_6e8 + local_978 * 8;
          pfVar20 = (float *)((local_978 + 0xb) * 0x10 + lVar38);
          fStack_9cc = 3.4028235e+38;
          fVar79 = _DAT_180b28430;
          fVar81 = _UNK_180b28434;
          fVar73 = _UNK_180b28438;
          fVar76 = _UNK_180b2843c;
          fVar59 = fStack_91c;
          fVar97 = ram0x000180b27bc0;
          fVar43 = _UNK_180b27bc4;
          fVar56 = _UNK_180b27bc8;
          fVar58 = _UNK_180b27bcc;
          local_928 = fVar83;
          fStack_924 = fVar41;
          fStack_920 = fVar42;
          local_8a8 = (float)local_948._4_4_;
          fStack_8a4 = fStack_940;
          fStack_8a0 = (float)local_948._0_4_;
          fStack_89c = fStack_940;
          local_888 = fStack_940;
          fStack_884 = (float)local_948._0_4_;
          fStack_880 = (float)local_948._4_4_;
          fStack_87c = (float)local_948._0_4_;
          local_878 = fStack_93c;
          fStack_874 = fStack_93c;
          fStack_870 = fStack_93c;
          fStack_86c = (float)local_948._4_4_;
          do {
            fVar77 = _UNK_180b2851c;
            fVar74 = _UNK_180b28518;
            fVar63 = _UNK_180b28514;
            fVar72 = _DAT_180b28510;
            fVar64 = _UNK_180b27fac;
            fVar85 = _UNK_180b27fa8;
            fVar101 = _UNK_180b27fa4;
            fVar99 = _DAT_180b27fa0;
            uVar40 = (ulonglong)(uint)local_a44;
            cVar35 = *(char *)(lVar38 + 0xa4);
            cVar3 = cVar35;
            if (0 < (int)local_a44) {
              do {
                cVar39 = cVar3;
                cVar3 = *(char *)((longlong)cVar39 + 0x100 + param_6);
                uVar40 = uVar40 - 1;
              } while (uVar40 != 0);
            }
            uStack_980 = CONCAT44(fVar59,fVar42);
            local_a08 = pfVar21;
            local_998 = fVar92;
            fStack_994 = fVar94;
            fStack_990 = fVar95;
            fStack_98c = fVar57;
            local_988._0_4_ = fVar83;
            local_988._4_4_ = fVar41;
            pfVar25 = (float *)FUN_1801f0cb0(&local_998,local_848,pfVar21 + 4);
            fVar62 = fStack_84c;
            fVar60 = fStack_850;
            fVar90 = fStack_854;
            fVar89 = local_858;
            fVar59 = fStack_9cc;
            fVar98 = *pfVar21;
            fVar100 = pfVar21[1];
            fVar102 = pfVar21[2];
            fVar88 = pfVar21[3];
            auVar67._4_4_ = fVar95;
            auVar67._0_4_ = fVar94;
            auVar67._8_4_ = fVar57;
            auVar67._12_4_ = fVar92;
            local_968 = CONCAT44(local_968._4_4_,(float)local_988);
            local_9e4 = local_988._4_4_;
            fVar42 = fStack_920 + pfVar25[2];
            fVar83 = local_928 + *pfVar25;
            fVar41 = fStack_924 + pfVar25[1];
            fVar96 = (float)uStack_980;
            local_9a8 = CONCAT44(local_9a8._4_4_,(float)uStack_980);
            fStack_91c = fStack_9cc;
            fVar105 = fVar57 * fVar88 * fVar93 + fVar95 * fVar102 * fVar93 +
                      (fVar98 * fVar92 - fVar94 * fVar100);
            fVar103 = fVar95 * fVar88 * fVar30 + fVar92 * fVar100 * fVar30 +
                      (fVar98 * fVar94 - fVar57 * fVar102);
            fVar104 = fVar57 * fVar100 * fVar87 + fVar92 * fVar102 * fVar87 +
                      (fVar98 * fVar95 - fVar94 * fVar88);
            fVar98 = fVar94 * fVar102 * fVar91 + fVar92 * fVar88 * fVar91 +
                     (fVar98 * fVar57 - fVar95 * fVar100);
            local_9d8 = fVar83;
            fStack_9d4 = fVar41;
            fStack_9d0 = fVar42;
            local_928 = fVar83;
            fStack_924 = fVar41;
            fStack_920 = fVar42;
            if (cVar3 == cVar35) {
              auVar2._4_4_ = fStack_854;
              auVar2._0_4_ = local_858;
              auVar2._8_4_ = fStack_850;
              auVar2._12_4_ = fStack_84c;
              local_a18 = fVar83 - (float)local_988;
              fStack_a14 = fVar41 - local_988._4_4_;
              uStack_a0c = 0x7f7fffff;
              fStack_a10 = fVar42 - (float)uStack_980;
              FUN_1802c7840(&local_998,&local_8d8,&local_a18);
              auVar67._0_8_ = auVar2._8_8_;
              auVar67._8_4_ = fVar90;
              auVar67._12_4_ = fVar90;
              *pfVar21 = fVar57 * fVar62 * fVar76 + fVar89 * fVar92 * fVar76 +
                         fVar95 * fVar60 + fVar94 * fVar90;
              pfVar21[1] = fVar95 * fVar62 * fVar79 + fVar89 * fVar94 * fVar79 +
                           fVar92 * fVar90 + fVar57 * fVar60;
              pfVar21[2] = fVar57 * fVar90 * fVar81 + fVar89 * fVar95 * fVar81 +
                           fVar92 * fVar60 + fVar94 * fVar62;
              pfVar21[3] = fVar94 * fVar60 * fVar73 + fVar89 * fVar57 * fVar73 +
                           fVar92 * fVar62 + fVar95 * fVar90;
              *(ulonglong *)(pfVar21 + 4) = CONCAT44(fStack_8d4,local_8d8);
              *(ulonglong *)(pfVar21 + 6) = CONCAT44(uStack_8cc,fStack_8d0);
              fVar105 = fVar89;
              fVar103 = fVar90;
              fVar104 = fVar60;
              fVar98 = fVar62;
            }
            fVar102 = *pfVar21;
            fVar88 = pfVar21[1];
            fVar89 = pfVar21[2];
            fVar90 = pfVar21[3];
            local_950 = (longlong)cVar3;
            fVar60 = fVar90 * fVar90 + fVar102 * fVar102;
            fVar62 = fVar89 * fVar89 + fVar88 * fVar88;
            fVar75 = fVar60 + fVar88 * fVar88 + fVar89 * fVar89;
            fVar78 = fVar62 + fVar102 * fVar102 + fVar90 * fVar90;
            auVar45._0_4_ = fVar62 + fVar60 + fVar97;
            auVar45._4_4_ = fVar60 + fVar62 + fVar43;
            auVar45._8_4_ = fVar75 + fVar56;
            auVar45._12_4_ = fVar78 + fVar58;
            auVar2 = *(undefined1 (*) [16])(lVar33 + (local_950 + 0x82) * 0x10);
            fVar43 = auVar2._0_4_;
            fVar56 = auVar2._4_4_;
            fVar58 = auVar2._8_4_;
            fVar100 = auVar2._12_4_;
            auVar67 = rsqrtps(auVar67,auVar45);
            fVar97 = *(float *)(lVar38 + 0x1dc);
            fVar80 = auVar67._0_4_;
            fVar82 = auVar67._4_4_;
            fVar84 = auVar67._8_4_;
            fVar86 = auVar67._12_4_;
            _local_898 = auVar2._8_8_;
            uStack_890._0_4_ = fVar56;
            uStack_890._4_4_ = fVar100;
            fVar102 = fVar102 * (fVar72 - fVar80 * fVar80 * (fVar62 + fVar60)) * fVar99 * fVar80;
            fVar88 = fVar88 * (fVar63 - fVar82 * fVar82 * (fVar60 + fVar62)) * fVar101 * fVar82;
            fVar89 = fVar89 * (fVar74 - fVar84 * fVar84 * fVar75) * fVar85 * fVar84;
            fVar90 = fVar90 * (fVar77 - fVar86 * fVar86 * fVar78) * fVar64 * fVar86;
            fVar72 = fVar102 * fVar56 * fVar79 + fVar90 * fVar58 * fVar79 +
                     fVar89 * fVar100 + fVar88 * fVar43;
            fVar63 = fVar102 * fVar58 * fVar81 + fVar88 * fVar100 * fVar81 +
                     fVar90 * fVar56 + fVar89 * fVar43;
            fVar74 = fVar102 * fVar100 * fVar73 + fVar89 * fVar56 * fVar73 +
                     fVar88 * fVar58 + fVar90 * fVar43;
            fVar77 = fVar102 * fVar43 * fVar76 + fVar90 * fVar100 * fVar76 +
                     fVar88 * fVar56 + fVar89 * fVar58;
            fVar99 = fVar77;
            fVar101 = fVar72;
            fVar85 = fVar63;
            fVar64 = fVar74;
            local_8c8 = fVar43;
            fStack_8c4 = fVar43;
            fStack_8c0 = fVar43;
            fStack_8bc = fVar58;
            local_8b8 = fVar100;
            fStack_8b4 = fVar56;
            fStack_8b0 = fVar58;
            fStack_8ac = fVar56;
            if ((fVar97 < DAT_180b27310) && (cVar3 != cVar35)) {
              fVar102 = *pfVar20;
              fVar88 = pfVar20[1];
              fVar89 = pfVar20[2];
              fVar90 = pfVar20[3];
              fStack_914 = fVar89 * fVar74 * fVar79 + fVar77 * fVar88 * fVar79 +
                           fVar102 * fVar72 + fVar90 * fVar63;
              fStack_910 = fVar90 * fVar72 * fVar81 + fVar77 * fVar89 * fVar81 +
                           fVar102 * fVar63 + fVar88 * fVar74;
              fStack_90c = fVar88 * fVar63 * fVar73 + fVar77 * fVar90 * fVar73 +
                           fVar102 * fVar74 + fVar89 * fVar72;
              local_918 = fVar90 * fVar74 * fVar76 + fVar77 * fVar102 * fVar76 +
                          fVar89 * fVar63 + fVar88 * fVar72;
              uVar18 = FUN_180737a60(local_828,local_a58,&local_918);
              if (DAT_180b27104 < local_a58[0]) {
                local_a58[0] = DAT_180b271fc - local_a58[0];
              }
              fVar97 = fVar97 * param_8;
              if (fVar97 < local_a58[0]) {
                fVar97 = fVar97 / local_a58[0];
                fVar99 = fVar102;
                fVar101 = fVar88;
                fVar85 = fVar89;
                fVar64 = fVar90;
                if ((DAT_180b268a0 <= fVar97) &&
                   (fVar99 = fVar77, fVar101 = fVar72, fVar85 = fVar63, fVar64 = fVar74,
                   fVar97 <= DAT_180b26df4)) {
                  fVar59 = fVar89 * fVar63;
                  fVar83 = fVar90 * fVar74;
                  local_788 = _DAT_180b28a50;
                  uStack_780 = _UNK_180b28a58;
                  auVar68._0_4_ = fVar59 + fVar102 * fVar77;
                  auVar68._4_4_ = fVar83 + fVar88 * fVar72;
                  auVar68._8_4_ = fVar59 + fVar59;
                  auVar68._12_4_ = fVar83 + fVar83;
                  auVar69._4_12_ = auVar68._4_12_;
                  auVar69._0_4_ = auVar68._0_4_ + auVar68._4_4_;
                  local_798 = _DAT_180b283f0;
                  uStack_790 = _DAT_180b283f8;
                  uVar27 = movmskps(uVar18,auVar69);
                  uVar40 = (ulonglong)(uVar27 & 1);
                  fVar59 = *(float *)(&local_798 + uVar40 * 2);
                  fVar83 = *(float *)(&uStack_790 + uVar40 * 2);
                  fVar72 = *(float *)((longlong)&local_798 + uVar40 * 0x10 + 4) * fVar72;
                  fVar74 = *(float *)((longlong)&uStack_790 + uVar40 * 0x10 + 4) * fVar74;
                  if (DAT_180b26dfc < (float)((uint)auVar69._0_4_ & DAT_180b28950)) {
                    fVar41 = DAT_180b26e1c - fVar97;
                    fVar99 = fVar41 * fVar102 + fVar97 * fVar59 * fVar77;
                    fVar101 = fVar41 * fVar88 + fVar97 * fVar72;
                    fVar63 = fVar41 * fVar89 + fVar97 * fVar83 * fVar63;
                    fVar74 = fVar41 * fVar90 + fVar97 * fVar74;
                    fVar59 = fVar74 * fVar74 + fVar99 * fVar99;
                    fVar97 = fVar63 * fVar63 + fVar101 * fVar101;
                    fVar85 = fVar59 + fVar101 * fVar101 + fVar63 * fVar63;
                    fVar72 = fVar97 + fVar99 * fVar99 + fVar74 * fVar74;
                    auVar46._0_4_ = fVar97 + fVar59 + ram0x000180b27bc0;
                    auVar46._4_4_ = fVar59 + fVar97 + _UNK_180b27bc4;
                    auVar46._8_4_ = fVar85 + _UNK_180b27bc8;
                    auVar46._12_4_ = fVar72 + _UNK_180b27bcc;
                    auVar67 = rsqrtps(auVar69,auVar46);
                    fVar83 = auVar67._0_4_;
                    fVar41 = auVar67._4_4_;
                    fVar42 = auVar67._8_4_;
                    fVar64 = auVar67._12_4_;
                    fVar99 = fVar99 * (_DAT_180b28510 - fVar83 * fVar83 * (fVar97 + fVar59)) *
                                      _DAT_180b27fa0 * fVar83;
                    fVar101 = fVar101 * (_UNK_180b28514 - fVar41 * fVar41 * (fVar59 + fVar97)) *
                                        _UNK_180b27fa4 * fVar41;
                    fVar85 = fVar63 * (_UNK_180b28518 - fVar42 * fVar42 * fVar85) *
                                      _UNK_180b27fa8 * fVar42;
                    fVar64 = fVar74 * (_UNK_180b2851c - fVar64 * fVar64 * fVar72) *
                                      _UNK_180b27fac * fVar64;
                  }
                  else {
                    fVar79 = acosf((float)((uint)auVar69._0_4_ & DAT_180b28950));
                    fVar81 = sinf(fVar79);
                    fVar81 = DAT_180b26e1c / fVar81;
                    fVar98 = sinf(fVar79 - fVar79 * fVar97);
                    fVar98 = fVar98 * fVar81;
                    fVar41 = *pfVar20;
                    fVar42 = pfVar20[1];
                    fVar85 = pfVar20[2];
                    fVar64 = pfVar20[3];
                    fVar97 = sinf(fVar79 * fVar97);
                    fVar97 = fVar97 * fVar81;
                    fVar96 = (float)local_9a8;
                    fVar79 = _DAT_180b28430;
                    fVar81 = _UNK_180b28434;
                    fVar73 = _UNK_180b28438;
                    fVar76 = _UNK_180b2843c;
                    fVar99 = fVar98 * fVar41 + fVar97 * fVar59 * fVar77;
                    fVar101 = fVar98 * fVar42 + fVar97 * fVar72;
                    fVar85 = fVar98 * fVar85 + fVar97 * fVar83 * fVar63;
                    fVar64 = fVar98 * fVar64 + fVar97 * fVar74;
                  }
                }
                fVar97 = fVar101 * local_8c8 * fVar30 + fVar64 * (float)local_898 * fVar30 +
                         (fVar99 * fVar56 - fVar85 * local_8b8);
                fVar56 = fVar85 * fStack_8c4 * fVar87 + fVar101 * (float)auStack_894 * fVar87 +
                         (fVar99 * fVar58 - fVar64 * fStack_8b4);
                fVar58 = fVar64 * fStack_8c0 * fVar91 + fVar85 * (float)uStack_890 * fVar91 +
                         (fVar99 * fVar100 - fVar101 * fStack_8b0);
                fVar43 = fVar85 * fStack_8bc * fVar93 + fVar64 * uStack_890._4_4_ * fVar93 +
                         (fVar99 * fVar43 - fVar101 * fStack_8ac);
                *pfVar21 = fVar43;
                pfVar21[1] = fVar97;
                pfVar21[2] = fVar56;
                pfVar21[3] = fVar58;
                pfVar25 = (float *)FUN_1801f0cb0(&local_998,local_838,pfVar21 + 4);
                fVar83 = (float)local_968 + *pfVar25;
                fVar41 = local_9e4 + pfVar25[1];
                fVar42 = fVar96 + pfVar25[2];
                fVar59 = 3.4028235e+38;
                fStack_91c = 3.4028235e+38;
                uStack_8dc = 0x7f7fffff;
                fVar103 = fVar95 * fVar58 * fVar30 + fVar92 * fVar97 * fVar30 +
                          (fVar43 * fVar94 - fVar57 * fVar56);
                fVar104 = fVar57 * fVar97 * fVar87 + fVar92 * fVar56 * fVar87 +
                          (fVar43 * fVar95 - fVar94 * fVar58);
                fVar98 = fVar94 * fVar56 * fVar91 + fVar92 * fVar58 * fVar91 +
                         (fVar43 * fVar57 - fVar95 * fVar97);
                fVar105 = fVar57 * fVar58 * fVar93 + fVar95 * fVar56 * fVar93 +
                          (fVar43 * fVar92 - fVar94 * fVar97);
                local_928 = fVar83;
                fStack_924 = fVar41;
                fStack_920 = fVar42;
                local_8e8 = fVar83;
                fStack_8e4 = fVar41;
                fStack_8e0 = fVar42;
              }
            }
            fVar58 = _UNK_180b27bcc;
            fVar56 = _UNK_180b27bc8;
            fVar43 = _UNK_180b27bc4;
            fVar97 = ram0x000180b27bc0;
            lVar38 = (longlong)cVar3;
            *pfVar20 = fVar99;
            pfVar20[1] = fVar101;
            pfVar20[2] = fVar85;
            pfVar20[3] = fVar64;
            fVar92 = DAT_180b26e1c;
            auVar71._0_4_ = fVar103 * local_878;
            auVar71._4_4_ = fVar104 * fStack_874;
            auVar71._8_4_ = fVar98 * fStack_870;
            auVar71._12_4_ = fVar104 * fStack_86c;
            fStack_914 = fVar105 * (float)local_948._0_4_ * fVar79 + fVar98 * local_8a8 * fVar79 +
                         fVar104 * local_888 + auVar71._0_4_;
            fStack_910 = fVar105 * (float)local_948._4_4_ * fVar81 + fVar103 * fStack_8a4 * fVar81 +
                         fVar98 * fStack_884 + auVar71._4_4_;
            fStack_90c = fVar105 * fStack_940 * fVar73 + fVar104 * fStack_8a0 * fVar73 +
                         fVar103 * fStack_880 + auVar71._8_4_;
            local_918 = fVar105 * fStack_93c * fVar76 + fVar98 * fStack_89c * fVar76 +
                        fVar103 * fStack_87c + auVar71._12_4_;
            if (6 < lVar32) {
              auVar61._0_4_ = fStack_90c * fStack_90c + local_918 * local_918;
              auVar61._4_4_ = fStack_910 * fStack_910 + fStack_914 * fStack_914;
              auVar61._8_4_ = fStack_914 * fStack_914 + fStack_910 * fStack_910;
              auVar61._12_4_ = local_918 * local_918 + fStack_90c * fStack_90c;
              auVar71._0_4_ = auVar61._4_4_ + auVar61._0_4_;
              auVar71._4_4_ = auVar61._0_4_ + auVar61._4_4_;
              auVar71._8_4_ = auVar61._0_4_ + auVar61._8_4_;
              auVar71._12_4_ = auVar61._4_4_ + auVar61._12_4_;
              auVar47._0_4_ = auVar71._0_4_ + fVar97;
              auVar47._4_4_ = auVar71._4_4_ + fVar43;
              auVar47._8_4_ = auVar71._8_4_ + fVar56;
              auVar47._12_4_ = auVar71._12_4_ + fVar58;
              auVar67 = rsqrtps(auVar61,auVar47);
              fVar94 = auVar67._0_4_;
              fVar95 = auVar67._4_4_;
              fVar57 = auVar67._8_4_;
              fVar99 = auVar67._12_4_;
              local_918 = local_918 *
                          (_DAT_180b28510 - fVar94 * fVar94 * auVar71._0_4_) *
                          fVar94 * _DAT_180b27fa0;
              fStack_914 = fStack_914 *
                           (_UNK_180b28514 - fVar95 * fVar95 * auVar71._4_4_) *
                           fVar95 * _UNK_180b27fa4;
              fStack_910 = fStack_910 *
                           (_UNK_180b28518 - fVar57 * fVar57 * auVar71._8_4_) *
                           fVar57 * _UNK_180b27fa8;
              fStack_90c = fStack_90c *
                           (_UNK_180b2851c - fVar99 * fVar99 * auVar71._12_4_) *
                           fVar99 * _UNK_180b27fac;
            }
            bVar4 = DAT_180b26e1c <= param_9;
            pfVar20[0x20] = local_918;
            pfVar20[0x21] = fStack_914;
            pfVar20[0x22] = fStack_910;
            pfVar20[0x23] = fStack_90c;
            if (bVar4) {
              FUN_1802675b0(lVar33,cVar3,&local_918,param_6);
              if (cVar3 == '\0') {
                auVar67 = *(undefined1 (*) [16])(lVar33 + 0x1020);
                fVar92 = auVar67._0_4_ + local_9f8;
                local_a38._4_4_ = auVar67._4_4_;
                uStack_a30._0_4_ = auVar67._8_4_;
                uStack_a30._4_4_ = auVar67._12_4_;
                auVar53._0_8_ = auVar67._4_8_ << 0x20;
                auVar53._8_4_ = (float)uStack_a30;
                auVar53._12_4_ = uStack_a30._4_4_;
                auVar7._4_8_ = auVar53._8_8_;
                auVar7._0_4_ = fVar92;
                auVar54._0_8_ = auVar7._0_8_ << 0x20;
                auVar54._8_4_ = (float)uStack_a30;
                auVar54._12_4_ = uStack_a30._4_4_;
                auVar8._4_8_ = auVar54._8_8_;
                auVar8._0_4_ = fVar92;
                auVar55._0_8_ = auVar8._0_8_ << 0x20;
                auVar55._8_4_ = (float)local_a38._4_4_ + local_9e8;
                auVar55._12_4_ = uStack_a30._4_4_;
                auVar52._4_12_ = auVar55._4_12_;
                auVar52._0_4_ = (float)uStack_a30 + local_a28;
                goto LAB_18076dfbd;
              }
            }
            else {
              if (DAT_180b268a0 <= param_9) {
                if (param_9 <= DAT_180b26df4) {
                  fVar94 = local_4e8[lVar38 * 4];
                  fVar95 = local_4e8[lVar38 * 4 + 1];
                  fVar57 = *(float *)(&uStack_4e0 + lVar38 * 2);
                  fVar99 = *(float *)((longlong)&uStack_4e0 + lVar38 * 0x10 + 4);
                  fVar101 = fVar57 * fStack_910;
                  fVar85 = fVar99 * fStack_90c;
                  local_788 = _DAT_180b28a50;
                  uStack_780 = _UNK_180b28a58;
                  auVar70._0_4_ = fVar101 + fVar94 * local_918;
                  auVar70._4_4_ = fVar85 + fVar95 * fStack_914;
                  auVar70._8_4_ = fVar101 + fVar101;
                  auVar70._12_4_ = fVar85 + fVar85;
                  auVar71._4_12_ = auVar70._4_12_;
                  auVar71._0_4_ = auVar70._0_4_ + auVar70._4_4_;
                  local_798 = _DAT_180b283f0;
                  uStack_790 = _DAT_180b283f8;
                  uVar27 = movmskps(cVar3 * 2,auVar71);
                  uVar40 = (ulonglong)(uVar27 & 1);
                  fVar101 = *(float *)(&local_798 + uVar40 * 2) * local_918;
                  fVar85 = *(float *)((longlong)&local_798 + uVar40 * 0x10 + 4) * fStack_914;
                  fVar64 = *(float *)(&uStack_790 + uVar40 * 2) * fStack_910;
                  fVar72 = *(float *)((longlong)&uStack_790 + uVar40 * 0x10 + 4) * fStack_90c;
                  if (DAT_180b26dfc < (float)((uint)auVar71._0_4_ & DAT_180b28950)) {
                    fVar92 = fVar92 - param_9;
                    local_918 = fVar92 * fVar94 + param_9 * fVar101;
                    fStack_914 = fVar92 * fVar95 + param_9 * fVar85;
                    fStack_910 = fVar92 * fVar57 + param_9 * fVar64;
                    fStack_90c = fVar92 * fVar99 + param_9 * fVar72;
                    fVar92 = fStack_90c * fStack_90c + local_918 * local_918;
                    fVar94 = fStack_910 * fStack_910 + fStack_914 * fStack_914;
                    fVar85 = fVar92 + fStack_914 * fStack_914 + fStack_910 * fStack_910;
                    fVar64 = fVar94 + local_918 * local_918 + fStack_90c * fStack_90c;
                    auVar48._0_4_ = fVar97 + fVar94 + fVar92;
                    auVar48._4_4_ = fVar43 + fVar92 + fVar94;
                    auVar48._8_4_ = fVar56 + fVar85;
                    auVar48._12_4_ = fVar58 + fVar64;
                    auVar71 = rsqrtps(auVar71,auVar48);
                    fVar95 = auVar71._0_4_;
                    fVar57 = auVar71._4_4_;
                    fVar99 = auVar71._8_4_;
                    fVar101 = auVar71._12_4_;
                    local_918 = local_918 *
                                (_DAT_180b28510 - fVar95 * fVar95 * (fVar94 + fVar92)) *
                                _DAT_180b27fa0 * fVar95;
                    fStack_914 = fStack_914 *
                                 (_UNK_180b28514 - fVar57 * fVar57 * (fVar92 + fVar94)) *
                                 _UNK_180b27fa4 * fVar57;
                    fStack_910 = fStack_910 *
                                 (_UNK_180b28518 - fVar99 * fVar99 * fVar85) *
                                 _UNK_180b27fa8 * fVar99;
                    fStack_90c = fStack_90c *
                                 (_UNK_180b2851c - fVar101 * fVar101 * fVar64) *
                                 _UNK_180b27fac * fVar101;
                  }
                  else {
                    fVar79 = acosf((float)((uint)auVar71._0_4_ & DAT_180b28950));
                    fVar81 = sinf(fVar79);
                    fVar92 = fVar92 / fVar81;
                    fVar81 = sinf(fVar79 - fVar79 * param_9);
                    fVar81 = fVar81 * fVar92;
                    fVar79 = sinf(fVar79 * param_9);
                    fVar79 = fVar79 * fVar92;
                    local_918 = fVar81 * fVar94 + fVar79 * fVar101;
                    fStack_914 = fVar81 * fVar95 + fVar79 * fVar85;
                    fStack_910 = fVar81 * fVar57 + fVar79 * fVar64;
                    fStack_90c = fVar81 * fVar99 + fVar79 * fVar72;
                    fVar79 = _DAT_180b28430;
                    fVar81 = _UNK_180b28434;
                    fVar73 = _UNK_180b28438;
                    fVar76 = _UNK_180b2843c;
                  }
                }
              }
              else {
                local_918 = local_4e8[lVar38 * 4];
                fStack_914 = local_4e8[lVar38 * 4 + 1];
                fStack_910 = *(float *)(&uStack_4e0 + lVar38 * 2);
                fStack_90c = *(float *)((longlong)&uStack_4e0 + lVar38 * 0x10 + 4);
              }
              fVar92 = fStack_90c * fStack_90c + local_918 * local_918;
              fVar94 = fStack_910 * fStack_910 + fStack_914 * fStack_914;
              fVar85 = fVar92 + fStack_914 * fStack_914 + fStack_910 * fStack_910;
              fVar64 = fVar94 + local_918 * local_918 + fStack_90c * fStack_90c;
              auVar49._0_4_ = fVar97 + fVar94 + fVar92;
              auVar49._4_4_ = fVar43 + fVar92 + fVar94;
              auVar49._8_4_ = fVar56 + fVar85;
              auVar49._12_4_ = fVar58 + fVar64;
              auVar67 = rsqrtps(auVar71,auVar49);
              fVar95 = auVar67._0_4_;
              fVar57 = auVar67._4_4_;
              fVar99 = auVar67._8_4_;
              fVar101 = auVar67._12_4_;
              local_918 = local_918 *
                          (_DAT_180b28510 - fVar95 * fVar95 * (fVar94 + fVar92)) *
                          _DAT_180b27fa0 * fVar95;
              fStack_914 = fStack_914 *
                           (_UNK_180b28514 - fVar57 * fVar57 * (fVar92 + fVar94)) *
                           _UNK_180b27fa4 * fVar57;
              fStack_910 = fStack_910 *
                           (_UNK_180b28518 - fVar99 * fVar99 * fVar85) * _UNK_180b27fa8 * fVar99;
              fStack_90c = fStack_90c *
                           (_UNK_180b2851c - fVar101 * fVar101 * fVar64) * _UNK_180b27fac * fVar101;
              FUN_1802675b0(lVar33,cVar3,&local_918,param_6);
              if (cVar3 == '\0') {
                fVar92 = *(float *)(lVar33 + 0x1028);
                uVar18 = *(undefined4 *)(lVar33 + 0x102c);
                auVar14._4_8_ = uStack_a30;
                auVar14._0_4_ = *(float *)(lVar33 + 0x1024);
                local_a38 = (undefined1  [8])(auVar14._0_8_ << 0x20);
                uStack_a30._0_4_ = fVar92;
                uStack_a30._4_4_ = (float)uVar18;
                fVar94 = local_9f8 * param_9 + *(float *)(lVar33 + 0x1020);
                auVar5._4_8_ = local_a38._8_8_;
                auVar5._0_4_ = fVar94;
                auVar50._0_8_ = auVar5._0_8_ << 0x20;
                auVar50._8_4_ = fVar92;
                auVar50._12_4_ = uVar18;
                auVar6._4_8_ = auVar50._8_8_;
                auVar6._0_4_ = fVar94;
                auVar51._0_8_ = auVar6._0_8_ << 0x20;
                auVar51._8_4_ = *(float *)(lVar33 + 0x1024) + local_9e8 * param_9;
                auVar51._12_4_ = uVar18;
                auVar52._4_12_ = auVar51._4_12_;
                auVar52._0_4_ = fVar92 + local_a28 * param_9;
LAB_18076dfbd:
                *(ulonglong *)(lVar33 + 0x800) =
                     *(ulonglong *)(lVar33 + 0x800) | *(ulonglong *)(lVar33 + 0x810);
                uStack_a30._4_4_ = auVar52._12_4_;
                local_a38 = auVar52._4_8_;
                uStack_a30._0_4_ = (float)auVar52._0_4_;
                *(undefined1 (*) [16])(lVar33 + 0x1020) = _local_a38;
              }
            }
            lVar32 = local_950 * 0x1b0;
            bVar31 = *(byte *)(lVar32 + 0xf1 + *(longlong *)(param_6 + 0x140));
            if ('\x01' < (char)bVar31) {
              lVar38 = 0;
              uVar40 = (ulonglong)bVar31;
              do {
                cVar35 = *(char *)(lVar38 + *(longlong *)
                                             (lVar32 + 0xf8 + *(longlong *)(param_6 + 0x140)));
                if (cVar35 != cVar39) {
                  FUN_1802675b0(lVar33,cVar35,local_4e8 + (longlong)cVar35 * 4,param_6);
                }
                lVar38 = lVar38 + 1;
                uVar40 = uVar40 - 1;
                pfVar21 = local_a08;
              } while (uVar40 != 0);
            }
            pfVar21 = pfVar21 + -8;
            local_a44 = (float)((int)local_a44 - 1);
            local_978 = local_978 + -1;
            pfVar20 = pfVar20 + -4;
            lVar38 = local_958;
            lVar32 = local_8f8;
            fVar92 = fVar105;
            fVar94 = fVar103;
            fVar95 = fVar104;
            fVar57 = fVar98;
          } while (-1 < local_978);
        }
      }
    }
  }
  else {
    puVar19 = &local_768;
    lVar32 = 8;
    do {
      asset_metadata_get_self(puVar19);
      uVar27 = DAT_180b28950;
      fVar92 = DAT_180b26e1c;
      fVar87 = DAT_180b26df4;
      fVar30 = DAT_180b268a0;
      puVar19 = puVar19 + 2;
      lVar32 = lVar32 + -1;
    } while (lVar32 != 0);
    cVar35 = *(char *)(param_1 + 0xa4);
    uVar17 = 0;
    if ('\0' < *(char *)(param_1 + 0xa6)) {
      pfVar21 = (float *)(param_1 + 0x130);
      do {
        uVar17 = local_a74;
        if ((int)cVar35 == param_7) break;
        pfVar20 = (float *)FUN_180266c00(param_2,cVar35,param_6);
        fVar91 = *pfVar20;
        fVar93 = pfVar20[1];
        fVar94 = pfVar20[2];
        fVar95 = pfVar20[3];
        if (fVar30 <= param_9) {
          if (param_9 <= fVar87) {
            fVar57 = fVar94 * pfVar21[2];
            fVar59 = fVar95 * pfVar21[3];
            local_7a8 = _DAT_180b28a50;
            uStack_7a0 = _UNK_180b28a58;
            auVar65._0_4_ = fVar57 + fVar91 * *pfVar21;
            auVar65._4_4_ = fVar59 + fVar93 * pfVar21[1];
            auVar65._8_4_ = fVar57 + fVar57;
            auVar65._12_4_ = fVar59 + fVar59;
            auVar66._4_12_ = auVar65._4_12_;
            auVar66._0_4_ = auVar65._0_4_ + auVar65._4_4_;
            uStack_7b0 = _DAT_180b283f8;
            local_7b8 = (undefined1  [8])_DAT_180b283f0;
            uVar17 = movmskps((int)pfVar20,auVar66);
            lVar32 = (ulonglong)(uVar17 & 1) * 0x10;
            fVar57 = *(float *)(local_7b8 + lVar32);
            fVar59 = *(float *)(local_7b8 + lVar32 + 4);
            fVar97 = *(float *)(local_7b8 + lVar32 + 8);
            fVar43 = *(float *)(local_7b8 + lVar32 + 0xc);
            fVar56 = *pfVar21;
            fVar58 = pfVar21[1];
            fVar79 = pfVar21[2];
            fVar81 = pfVar21[3];
            if (DAT_180b26dfc < (float)((uint)auVar66._0_4_ & uVar27)) {
              fVar83 = fVar92 - param_9;
              fVar91 = fVar83 * fVar91 + param_9 * fVar57 * fVar56;
              fVar93 = fVar83 * fVar93 + param_9 * fVar59 * fVar58;
              fVar94 = fVar83 * fVar94 + param_9 * fVar97 * fVar79;
              fVar95 = fVar83 * fVar95 + param_9 * fVar43 * fVar81;
              fVar57 = fVar95 * fVar95 + fVar91 * fVar91;
              fVar59 = fVar94 * fVar94 + fVar93 * fVar93;
              fVar79 = fVar57 + fVar93 * fVar93 + fVar94 * fVar94;
              fVar81 = fVar59 + fVar91 * fVar91 + fVar95 * fVar95;
              auVar44._0_4_ = ram0x000180b27bc0 + fVar59 + fVar57;
              auVar44._4_4_ = _UNK_180b27bc4 + fVar57 + fVar59;
              auVar44._8_4_ = _UNK_180b27bc8 + fVar79;
              auVar44._12_4_ = _UNK_180b27bcc + fVar81;
              auVar67 = rsqrtps(auVar66,auVar44);
              fVar97 = auVar67._0_4_;
              fVar43 = auVar67._4_4_;
              fVar56 = auVar67._8_4_;
              fVar58 = auVar67._12_4_;
              fVar91 = fVar91 * (_DAT_180b28510 - fVar97 * fVar97 * (fVar59 + fVar57)) *
                                _DAT_180b27fa0 * fVar97;
              fVar93 = fVar93 * (_UNK_180b28514 - fVar43 * fVar43 * (fVar57 + fVar59)) *
                                _UNK_180b27fa4 * fVar43;
              fVar94 = fVar94 * (_UNK_180b28518 - fVar56 * fVar56 * fVar79) *
                                _UNK_180b27fa8 * fVar56;
              fVar95 = fVar95 * (_UNK_180b2851c - fVar58 * fVar58 * fVar81) *
                                _UNK_180b27fac * fVar58;
            }
            else {
              fVar83 = acosf((float)((uint)auVar66._0_4_ & uVar27));
              fVar41 = sinf(fVar83);
              fVar41 = fVar92 / fVar41;
              fVar42 = sinf(fVar83 - fVar83 * param_9);
              fVar42 = fVar42 * fVar41;
              fVar83 = sinf(fVar83 * param_9);
              fVar83 = fVar83 * fVar41;
              fVar91 = fVar42 * fVar91 + fVar83 * fVar57 * fVar56;
              fVar93 = fVar42 * fVar93 + fVar83 * fVar59 * fVar58;
              fVar94 = fVar42 * fVar94 + fVar83 * fVar97 * fVar79;
              fVar95 = fVar42 * fVar95 + fVar83 * fVar43 * fVar81;
            }
          }
          else {
            fVar91 = *pfVar21;
            fVar93 = pfVar21[1];
            fVar94 = pfVar21[2];
            fVar95 = pfVar21[3];
          }
        }
        uVar17 = local_a74 + 1;
        uVar26 = (int)local_968 + 1;
        local_968 = (ulonglong)uVar26;
        pfVar20 = (float *)(local_898 + -param_1 + (longlong)pfVar21);
        *pfVar20 = fVar91;
        pfVar20[1] = fVar93;
        pfVar20[2] = fVar94;
        pfVar20[3] = fVar95;
        pfVar21 = pfVar21 + 4;
        cVar35 = *(char *)((longlong)cVar35 + 0x100 + param_6);
        local_a74 = uVar17;
      } while ((int)uVar26 < (int)*(char *)(param_1 + 0xa6));
    }
    fVar30 = (float)(uVar17 - 1);
    uVar40 = (ulonglong)(int)fVar30;
    if (-1 < (int)fVar30) {
      pfVar21 = (float *)(&local_768 + uVar40 * 2);
      uVar28 = uVar40;
      local_a58[0] = fVar30;
      do {
        cVar35 = *(char *)(local_958 + 0xa4);
        fVar87 = (float)uVar28;
        if (0 < (int)fVar87) {
          uVar28 = uVar28 & 0xffffffff;
          do {
            cVar35 = *(char *)((longlong)cVar35 + 0x100 + param_6);
            uVar28 = uVar28 - 1;
          } while (uVar28 != 0);
        }
        uVar36 = (ulonglong)cVar35;
        local_8f8 = uVar36 * 0x1b0;
        if (fVar87 == fVar30) {
          if (cVar35 != '\0') {
            pfVar20 = (float *)FUN_180266c00(param_2,*(undefined1 *)(uVar36 + 0x100 + param_6),
                                             param_6);
            fVar92 = *pfVar20;
            fVar91 = pfVar20[1];
            fVar93 = pfVar20[2];
            fVar94 = pfVar20[3];
            fVar30 = local_a58[0];
            goto LAB_18076bde0;
          }
          uVar22 = *(undefined8 *)(pfVar21 + 2);
          *(undefined8 *)(param_2 + 0x820) = *(undefined8 *)pfVar21;
          *(undefined8 *)(param_2 + 0x828) = uVar22;
        }
        else {
          fVar92 = pfVar21[4];
          fVar91 = pfVar21[5];
          fVar93 = pfVar21[6];
          fVar94 = pfVar21[7];
LAB_18076bde0:
          fVar95 = *pfVar21;
          fVar57 = pfVar21[1];
          fVar59 = pfVar21[2];
          fVar97 = pfVar21[3];
          fVar79 = fVar97 * fVar93 * _DAT_180b28430;
          fVar81 = fVar57 * fVar94 * _UNK_180b28434;
          fVar83 = fVar59 * fVar91 * _UNK_180b28438;
          fVar43 = fVar95 * fVar91 * _DAT_180b28430;
          fVar56 = fVar95 * fVar93 * _UNK_180b28434;
          fVar58 = fVar95 * fVar94 * _UNK_180b28438;
          pfVar20 = (float *)(param_2 + (uVar36 + 0x82) * 0x10);
          *pfVar20 = fVar97 * fVar94 * _UNK_180b2843c + fVar95 * fVar92 * _UNK_180b2843c +
                     fVar59 * fVar93 + fVar57 * fVar91;
          pfVar20[1] = fVar79 + fVar43 + fVar57 * fVar92 + fVar59 * fVar94;
          pfVar20[2] = fVar81 + fVar56 + fVar59 * fVar92 + fVar97 * fVar91;
          pfVar20[3] = fVar83 + fVar58 + fVar97 * fVar92 + fVar57 * fVar93;
        }
        uVar28 = (ulonglong)((int)fVar87 - 1);
        pfVar21 = pfVar21 + -4;
        *(ulonglong *)(param_2 + 0x800) =
             *(ulonglong *)(param_2 + 0x800) |
             *(ulonglong *)(*(longlong *)(param_6 + 0x140) + 0xe8 + local_8f8);
        uVar40 = uVar40 - 1;
        *(ulonglong *)(param_2 + 0x808) = *(ulonglong *)(param_2 + 0x808) | 1L << (uVar36 & 0x3f);
      } while (-1 < (longlong)uVar40);
    }
  }
  return;
}



