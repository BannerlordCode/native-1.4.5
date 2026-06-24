/*
 * Module: mod_0081
 * Purpose: Skeletal inverse kinematics (IK) solver using iterative quaternion
 *          refinement. Evaluates bone chains from a single source pose,
 *          computing joint angles via acosf and accumulating bone-modified
 *          bitmasks at param_1+0x800/0x808. Convergence is checked against
 *          DAT_180b26804 with an iteration cap of 10.
 *
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          Single-function module; the single-source variant of the dual-source
 *          blend solver in mod_0082.c. Uses 12-byte SIMD arrays for SSE
 *          quaternion operations (rsqrtps, shuffles).
 */
#include "../TaleWorlds.Native.h"

/*
 * skeleton_solve_ik
 * Purpose: Iterative inverse kinematics solver for skeletal bone chains.
 *          Computes joint rotations using quaternion math (cross products,
 *          rsqrtps for normalization) and acosf for angle extraction. Tracks
 *          modified bones via bitmasks at param_1+0x800/0x808. Convergence
 *          flag stored at param_1+0x1c4.
 * Parameters:
 *   param_1  -> skeleton/pose context (output bone transforms written here)
 *   param_2  -> bone data array (16-byte stride, indexed by bone id + 0x82)
 *   param_3  -> (undefined8) auxiliary parameter_180880e10
 *   param_4  -> (undefined8) auxiliary parameter_180880e10
 *   param_5  -> float array: source position/weights (length computed via SQRT)
 *   param_6  -> skeleton hierarchy handle (bone chain at +0x140, counts at +0xa4/+0xa5)
 *   param_7  -> (uint) bone count / mask
 *   param_8  -> (float) blend/scaling factor
 *   param_9  -> (float) damping coefficient (used with DAT_180b26a2c)
 *   param_10 -> (char) mode flag: 0 = use bind pose offsets, 1 = skip
 * Returns: void
 * Notes: Iteration capped at 10. Uses FUN_180266c00 for bone lookup,
 *        FUN_1801f0cb0 for quaternion ops, FUN_1802c7840 for vector ops.
 */
/* skeleton_solve_ik @ 0x1807694f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void skeleton_solve_ik(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  float *param_5,longlong param_6,uint param_7,float param_8,float param_9,
                  char param_10)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  undefined1 auVar10 [12];
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [12];
  undefined4 uVar17;
  byte bVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined8 *puVar21;
  float *pfVar22;
  float *pfVar23;
  undefined8 uVar24;
  undefined1 (*pauVar25) [16];
  float *pfVar26;
  float *pfVar27;
  uint uVar28;
  ulonglong uVar29;
  longlong lVar30;
  float fVar31;
  longlong lVar32;
  longlong lVar33;
  uint uVar34;
  char cVar35;
  char cVar36;
  ulonglong uVar37;
  undefined1 *puVar38;
  longlong lVar39;
  ulonglong uVar40;
  float fVar41;
  float fVar54;
  float fVar55;
  float fVar57;
  undefined1 auVar42 [16];
  float fVar56;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  float fVar58;
  float fVar60;
  float fVar61;
  float fVar62;
  undefined1 auVar59 [16];
  float fVar70;
  float fVar71;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  float fVar76;
  float fVar77;
  float fVar78;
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
  undefined1 auStack_a98 [32];
  float *local_a78;
  undefined4 local_a70;
  char local_a68;
  char local_a67;
  uint local_a64;
  float local_a60 [2];
  undefined1 local_a58 [8];
  undefined8 uStack_a50;
  float local_a48;
  uint local_a44;
  float local_a38;
  float local_a28;
  undefined1 local_a18 [8];
  undefined8 uStack_a10;
  float local_a08;
  longlong local_a00;
  float local_9f8;
  float fStack_9f4;
  float fStack_9f0;
  undefined4 uStack_9ec;
  float local_9e8;
  float local_9d8;
  float local_9c8;
  float fStack_9c4;
  float fStack_9c0;
  float fStack_9bc;
  undefined8 local_9b8;
  undefined8 uStack_9b0;
  float local_9a8;
  float fStack_9a4;
  float fStack_9a0;
  float fStack_99c;
  ulonglong local_998;
  undefined8 local_988;
  float fStack_980;
  undefined4 uStack_97c;
  float local_978;
  float fStack_974;
  float fStack_970;
  float fStack_96c;
  undefined8 local_968;
  undefined8 uStack_960;
  undefined8 local_958;
  float local_950;
  undefined4 local_94c;
  longlong local_948;
  undefined1 local_938 [8];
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
  longlong local_8f8;
  undefined8 local_8f0;
  float local_8e8;
  undefined4 local_8e4;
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
  undefined1 local_8a8 [8];
  float fStack_8a0;
  float fStack_89c;
  float local_898 [4];
  undefined1 local_888 [4];
  undefined1 auStack_884 [4];
  undefined8 uStack_880;
  undefined1 local_878 [8];
  float fStack_870;
  float fStack_86c;
  float local_868;
  float fStack_864;
  float fStack_860;
  float fStack_85c;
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
  undefined8 local_7b8;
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
  
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_a98;
  uVar34 = 0;
  *(undefined1 *)(param_1 + 0x1e0) = 0;
  local_958 = 0;
  local_a64 = 0;
  local_9d8 = *param_5 * *param_5 + param_5[1] * param_5[1] + param_5[2] * param_5[2];
  local_998 = CONCAT44(local_998._4_4_,SQRT(local_9d8));
  local_a00 = param_1;
  local_948 = param_2;
  puVar21 = (undefined8 *)FUN_180617a40(param_5,&local_798);
  local_768 = *puVar21;
  uStack_760 = puVar21[1];
  local_758 = puVar21[2];
  uStack_750 = puVar21[3];
  local_748 = puVar21[4];
  uStack_740 = puVar21[5];
  local_738 = param_5[0xc];
  fStack_734 = param_5[0xd];
  fStack_730 = param_5[0xe];
  fStack_72c = param_5[0xf];
  FUN_1807377b0(local_a18,&local_768);
  fVar89 = _UNK_180b28a3c;
  fVar88 = _UNK_180b28a38;
  fVar83 = _UNK_180b28a34;
  fVar31 = _DAT_180b28a30;
  local_7a8 = CONCAT44(fStack_734,local_738);
  uStack_7a0 = CONCAT44(fStack_72c,fStack_730);
  local_7b8 = local_a18;
  uStack_7b0 = uStack_a10;
  if (param_10 == '\0') {
    bVar18 = *(byte *)(param_1 + 0xa5);
    uVar40 = (ulonglong)*(byte *)(param_1 + 0xa4);
    local_9b8._0_4_ = _DAT_180afe800;
    local_9b8._4_4_ = _UNK_180afe804;
    uStack_9b0 = CONCAT44(_UNK_180afe80c,_UNK_180afe808);
    local_9c8 = _DAT_180afe7f0;
    fStack_9c4 = _UNK_180afe7f4;
    fStack_9c0 = _UNK_180afe7f8;
    fStack_9bc = _UNK_180afe7fc;
    if (bVar18 != *(byte *)(param_1 + 0xa4)) {
      lVar32 = *(longlong *)(param_6 + 0x140);
      uStack_a50._4_4_ = 0x7f7fffff;
      fVar90 = _DAT_180afe7f0;
      fVar91 = _UNK_180afe7f4;
      fVar92 = _UNK_180afe7f8;
      fVar55 = _UNK_180afe7fc;
      do {
        lVar33 = (longlong)(char)bVar18;
        pfVar23 = (float *)(param_2 + (lVar33 + 0x82) * 0x10);
        fVar57 = *pfVar23;
        fVar74 = pfVar23[1];
        fVar41 = pfVar23[2];
        fVar54 = pfVar23[3];
        puVar21 = (undefined8 *)(lVar33 * 0x1b0 + 0x80 + lVar32);
        local_968 = *puVar21;
        uStack_960 = puVar21[1];
        local_9c8 = fVar90;
        fStack_9c4 = fVar91;
        fStack_9c0 = fVar92;
        fStack_9bc = fVar55;
        local_978 = fVar57;
        fStack_974 = fVar74;
        fStack_970 = fVar41;
        fStack_96c = fVar54;
        pfVar23 = (float *)FUN_1801f0cb0(&local_9c8,&local_918,&local_968);
        local_9b8._0_4_ = (float)local_9b8 + *pfVar23;
        local_9b8._4_4_ = local_9b8._4_4_ + pfVar23[1];
        uStack_9b0._0_4_ = (float)uStack_9b0 + pfVar23[2];
        bVar18 = *(byte *)(lVar33 + 0x100 + param_6);
        fVar96 = fVar91 * fVar41;
        fVar99 = fVar55 * fVar54;
        fVar56 = fVar92 * fVar41;
        fVar76 = fVar91 * fVar54;
        fVar78 = fVar92 * fVar74;
        fVar80 = fVar91 * fVar74;
        fVar91 = fVar92 * fVar54 * fVar31 + fVar90 * fVar74 * fVar31 +
                 (fVar57 * fVar91 - fVar55 * fVar41);
        fVar92 = fVar55 * fVar74 * fVar83 + fVar90 * fVar41 * fVar83 + (fVar57 * fVar92 - fVar76);
        fVar55 = fVar96 * fVar88 + fVar90 * fVar54 * fVar88 + (fVar57 * fVar55 - fVar78);
        fVar90 = fVar99 * fVar89 + fVar56 * fVar89 + (fVar57 * fVar90 - fVar80);
        uStack_9b0 = CONCAT44(uStack_a50._4_4_,(float)uStack_9b0);
        local_a58._4_4_ = local_9b8._4_4_;
        local_a58._0_4_ = (float)local_9b8;
        uStack_a50._0_4_ = (float)uStack_9b0;
        local_9c8 = fVar90;
        fStack_9c4 = fVar91;
        fStack_9c0 = fVar92;
        fStack_9bc = fVar55;
      } while (bVar18 != (byte)uVar40);
    }
    uVar24 = FUN_1801f0e40(param_5,&local_918,param_1 + 0x10);
    pfVar23 = (float *)FUN_1801f0cb0(&local_7b8,local_898,uVar24);
    local_a48 = fStack_734 + pfVar23[1];
    local_a38 = local_738 + *pfVar23;
    fVar31 = fStack_730 + pfVar23[2];
    local_a58._4_4_ = local_a48;
    local_a58._0_4_ = local_a38;
    uStack_a50._0_4_ = fVar31;
    uStack_a50._4_4_ = 0x7f7fffff;
    if ((((float)local_9b8 != 0.0) || (local_9b8._4_4_ != 0.0)) || ((float)uStack_9b0 != 0.0)) {
      pfVar23 = (float *)FUN_1801f0cb0(param_1 + 0x20,&local_918,&local_9b8);
      local_a38 = local_a38 - *pfVar23;
      local_a48 = (float)local_a58._4_4_ - pfVar23[1];
      fVar31 = (float)uStack_a50 - pfVar23[2];
    }
    lVar32 = 8;
    local_988 = (float *)CONCAT44(local_988._4_4_,fVar31);
    lVar33 = 8;
    pfVar23 = local_6e8;
    do {
      asset_metadata_get_self(pfVar23);
      pfVar23 = pfVar23 + 8;
      lVar33 = lVar33 + -1;
    } while (lVar33 != 0);
    puVar38 = local_5e8;
    do {
      asset_metadata_get_self(puVar38);
      puVar38 = puVar38 + 0x20;
      lVar32 = lVar32 + -1;
    } while (lVar32 != 0);
    pfVar23 = local_4e8;
    lVar32 = 0x40;
    do {
      asset_metadata_get_self(pfVar23);
      fVar83 = DAT_180b26a2c;
      pfVar23 = pfVar23 + 4;
      lVar32 = lVar32 + -1;
    } while (lVar32 != 0);
    uVar19 = (uint)*(char *)(param_1 + 0xa4);
    local_8f8 = CONCAT44(local_8f8._4_4_,DAT_180b26e74 / (param_9 + DAT_180b26a2c));
    uStack_a50 = _DAT_180ae2668;
    local_a58 = (undefined1  [8])_DAT_180ae2660;
    auVar65 = _local_a58;
    if (uVar19 != param_7) {
      uStack_a50._0_4_ = (float)_DAT_180ae2668;
      fVar89 = uStack_a10._4_4_;
      fVar88 = (float)uStack_a10;
      uVar17 = local_a18._4_4_;
      uVar20 = local_a18._0_4_;
      local_a28 = (float)uStack_a50;
      local_a58._4_4_ = (undefined4)((ulonglong)_DAT_180ae2660 >> 0x20);
      local_a08 = (float)local_a58._4_4_;
      local_a58._0_4_ = (undefined4)_DAT_180ae2660;
      local_9e8 = (float)local_a58._0_4_;
      lVar32 = 0;
      uVar28 = uVar34;
      _local_a58 = auVar65;
      do {
        if ((int)*(char *)(param_1 + 0xa6) <= (int)uVar34) break;
        pauVar25 = (undefined1 (*) [16])FUN_180266c00(param_2,uVar19 & 0xff,param_6);
        lVar33 = (longlong)(char)uVar19;
        auVar65 = *pauVar25;
        fVar90 = auVar65._12_4_;
        *(undefined1 (*) [16])(local_5e8 + lVar32) = auVar65;
        puVar1 = (undefined4 *)(param_2 + (lVar33 + 0x40) * 0x10);
        uVar11 = *puVar1;
        uVar12 = puVar1[1];
        uVar13 = puVar1[2];
        uVar14 = puVar1[3];
        *(undefined4 *)((longlong)auStack_5d8 + lVar32) = uVar11;
        *(undefined4 *)((longlong)auStack_5d8 + lVar32 + 4) = uVar12;
        *(undefined4 *)((longlong)auStack_5d8 + lVar32 + 8) = uVar13;
        *(undefined4 *)((longlong)auStack_5d8 + lVar32 + 0xc) = uVar14;
        puVar21 = (undefined8 *)FUN_180266c00(param_2,uVar19 & 0xff,param_6);
        bVar18 = *(byte *)(lVar33 + 0x100 + param_6);
        uVar24 = *puVar21;
        uVar15 = puVar21[1];
        *(undefined1 (*) [16])((longlong)local_6e8 + lVar32) = auVar65;
        *(undefined8 *)(local_4e8 + lVar33 * 4) = uVar24;
        (&uStack_4e0)[lVar33 * 2] = uVar15;
        *(undefined4 *)((longlong)local_6d8 + lVar32) = uVar11;
        *(undefined4 *)((longlong)local_6d8 + lVar32 + 4) = uVar12;
        *(undefined4 *)((longlong)&local_6d0 + lVar32) = uVar13;
        *(undefined4 *)((longlong)&local_6d0 + lVar32 + 4) = uVar14;
        if (-1 < (char)bVar18) {
          pfVar23 = (float *)FUN_180266c00(param_2,bVar18,param_6);
          fVar91 = *pfVar23;
          fVar92 = pfVar23[1];
          fVar55 = pfVar23[2];
          fVar57 = pfVar23[3];
          local_8e4 = 0x7f7fffff;
          pfVar23 = (float *)(param_2 + ((longlong)(char)bVar18 + 0x40) * 0x10);
          local_968 = *(undefined8 *)pfVar23;
          uStack_960 = *(undefined8 *)(pfVar23 + 2);
          local_8e8 = *(float *)((longlong)&local_6d0 + lVar32) - pfVar23[2];
          local_8f0 = CONCAT44(*(float *)((longlong)local_6d8 + lVar32 + 4) - pfVar23[1],
                               *(float *)((longlong)local_6d8 + lVar32) - *pfVar23);
          local_978 = fVar91;
          fStack_974 = fVar92;
          fStack_970 = fVar55;
          fStack_96c = fVar57;
          FUN_1802c7840(&local_978,&local_918,&local_8f0);
          fVar74 = auVar65._0_4_;
          fVar41 = auVar65._4_4_;
          fVar54 = auVar65._8_4_;
          *(float *)((longlong)local_6e8 + lVar32) =
               fVar57 * fVar90 * _UNK_180b2843c + fVar74 * fVar91 * _UNK_180b2843c +
               fVar55 * fVar54 + fVar92 * fVar41;
          *(float *)((longlong)local_6e8 + lVar32 + 4) =
               fVar55 * fVar90 * _DAT_180b28430 + fVar74 * fVar92 * _DAT_180b28430 +
               fVar91 * fVar41 + fVar57 * fVar54;
          *(float *)((longlong)local_6d8 + lVar32 + -8) =
               fVar57 * fVar41 * _UNK_180b28434 + fVar74 * fVar55 * _UNK_180b28434 +
               fVar91 * fVar54 + fVar92 * fVar90;
          *(float *)((longlong)local_6d8 + lVar32 + -4) =
               fVar92 * fVar54 * _UNK_180b28438 + fVar74 * fVar57 * _UNK_180b28438 +
               fVar91 * fVar90 + fVar55 * fVar41;
          *(ulonglong *)((longlong)local_6d8 + lVar32) = CONCAT44(fStack_914,local_918);
          *(ulonglong *)((longlong)&local_6d0 + lVar32) = CONCAT44(fStack_90c,fStack_910);
        }
        fVar90 = local_a38;
        if ((char)uVar19 == '\0') {
          local_94c = 0x7f7fffff;
          fVar91 = (float)(int)((int)*(char *)(local_a00 + 0xa6) - uVar34) /
                   (float)(int)*(char *)(local_a00 + 0xa6);
          local_958 = CONCAT44(local_a48 - fStack_734,local_a38 - local_738);
          fVar91 = fVar91 * fVar91 + fVar83;
          local_950 = fVar31 - fStack_730;
          if (DAT_180b26e1c <= fVar91) {
            fVar91 = DAT_180b26e1c;
          }
          lVar33 = local_a00;
          FUN_1802c7840(&local_7b8,&local_9a8,&local_958);
          cVar35 = *(char *)(lVar33 + 0xa4);
          FUN_180266c00(param_2,cVar35,param_6);
          pfVar23 = (float *)(param_2 + ((longlong)cVar35 + 0x40) * 0x10);
          local_a58._0_4_ = local_9a8 - *pfVar23;
          local_a58._4_4_ = fStack_9a4 - pfVar23[1];
          fStack_980 = fStack_9a0 - pfVar23[2];
          local_9e8 = (float)local_a58._0_4_ * fVar91;
          uStack_a50._0_4_ = fStack_980;
          uStack_a50._4_4_ = 0x7f7fffff;
          local_a08 = (float)local_a58._4_4_ * fVar91;
          local_988 = (float *)CONCAT44(local_a58._4_4_,local_a58._0_4_);
          uStack_97c = 0x7f7fffff;
          local_a28 = fStack_980;
          if (0.0 < fStack_980) {
            local_a28 = 0.0;
          }
          fVar92 = local_a28 * fVar88 - local_a08 * fVar89;
          fVar55 = local_9e8 * fVar89 - local_a28 * (float)uVar17;
          fVar92 = fVar92 + fVar92;
          fVar91 = local_a08 * (float)uVar17 - local_9e8 * fVar88;
          fVar55 = fVar55 + fVar55;
          fVar91 = fVar91 + fVar91;
          local_a38 = fVar90 - ((fVar91 * fVar88 - fVar55 * fVar89) +
                               fVar92 * (float)uVar20 + local_9e8);
          fVar31 = fVar31 - ((fVar55 * (float)uVar17 - fVar92 * fVar88) +
                            fVar91 * (float)uVar20 + local_a28);
          local_a48 = local_a48 -
                      ((fVar92 * fVar89 - fVar91 * (float)uVar17) +
                      fVar55 * (float)uVar20 + local_a08);
        }
        uVar34 = uVar34 + 1;
        uVar28 = local_a64 + 1;
        lVar32 = lVar32 + 0x20;
        uVar19 = (uint)bVar18;
        param_1 = local_a00;
        local_a64 = uVar28;
      } while ((int)(char)bVar18 != param_7);
      local_988 = (float *)CONCAT44(local_988._4_4_,fVar31);
      cVar35 = (char)uVar19;
      if (uVar28 != 0) {
        local_a68 = cVar35;
        if (cVar35 < '\0') {
          local_9b8 = CONCAT44(_UNK_180afe804,_DAT_180afe800);
          uStack_9b0 = CONCAT44(_UNK_180afe80c,_UNK_180afe808);
          local_9c8 = _DAT_180afe7f0;
          fStack_9c4 = _UNK_180afe7f4;
          fStack_9c0 = _UNK_180afe7f8;
          fStack_9bc = _UNK_180afe7fc;
        }
        else {
          pfVar23 = (float *)FUN_180266c00(param_2,uVar19 & 0xff,param_6);
          puVar21 = (undefined8 *)(param_2 + ((longlong)cVar35 + 0x40) * 0x10);
          local_9b8 = *puVar21;
          uStack_9b0 = puVar21[1];
          local_9c8 = *pfVar23;
          fStack_9c4 = pfVar23[1];
          fStack_9c0 = pfVar23[2];
          fStack_9bc = pfVar23[3];
          uVar28 = local_a64;
        }
        lVar32 = (longlong)(int)uVar28;
        local_a60[0] = 0.0;
        uStack_9ec = 0x7f7fffff;
        fVar31 = (float)uStack_9b0;
        fVar83 = _DAT_180afe7f0;
        fVar88 = _UNK_180afe7f4;
        fVar89 = _UNK_180afe7f8;
        fVar90 = _UNK_180afe7fc;
        fVar91 = local_9b8._4_4_;
        fVar92 = _DAT_180afe800;
        fVar55 = _UNK_180afe804;
        fVar57 = _UNK_180afe808;
        uVar20 = _UNK_180afe80c;
        local_9a8 = local_9c8;
        fStack_9a4 = fStack_9c4;
        fStack_9a0 = fStack_9c0;
        fStack_99c = fStack_9bc;
        local_8f0 = lVar32;
        do {
          uVar40 = 0;
          cVar36 = *(char *)(param_1 + 0xa4);
          if (0 < lVar32) {
            pfVar23 = local_6e8;
            uVar29 = uVar40;
            do {
              fVar96 = fStack_99c;
              fVar80 = fStack_9a0;
              fVar78 = fStack_9a4;
              fVar76 = local_9a8;
              fVar56 = _UNK_180b28a3c;
              fVar54 = _UNK_180b28a38;
              fVar41 = _UNK_180b28a34;
              fVar74 = _DAT_180b28a30;
              uVar37 = uVar29 + 1;
              local_a44 = (int)uVar40 + 1;
              iVar3 = *(int *)((longlong)cVar36 * 0x1b0 + 0x110 + *(longlong *)(param_6 + 0x140));
              local_958 = CONCAT44(local_958._4_4_,iVar3);
              if (iVar3 != -1) {
                local_938._4_4_ = fVar88;
                local_938._0_4_ = fVar83;
                fStack_930 = fVar89;
                fStack_92c = fVar90;
                fVar99 = fVar83;
                fVar93 = fVar88;
                fVar95 = fVar89;
                fVar98 = fVar90;
                local_928 = fVar92;
                fStack_924 = fVar55;
                fStack_920 = fVar57;
                fStack_91c = (float)uVar20;
                if ((longlong)uVar37 < lVar32) {
                  fStack_84c = 3.4028235e+38;
                  pfVar22 = (float *)(&local_6d0 + uVar37 * 4);
                  lVar33 = lVar32 - uVar37;
                  do {
                    pfVar27 = pfVar22 + -6;
                    pfVar26 = (float *)FUN_1801f0cb0(pfVar27,local_818,&local_928);
                    fVar101 = *pfVar27;
                    fVar102 = pfVar27[1];
                    fVar62 = pfVar27[2];
                    fVar70 = pfVar27[3];
                    local_928 = pfVar22[-2] + *pfVar26;
                    fStack_924 = pfVar26[1] + pfVar22[-1];
                    fStack_920 = pfVar26[2] + *pfVar22;
                    pfVar22 = pfVar22 + 8;
                    fVar94 = fVar70 * fVar93;
                    fVar97 = fVar102 * fVar95;
                    fVar100 = fVar70 * fVar98;
                    fVar61 = fVar62 * fVar95;
                    fVar71 = fVar62 * fVar93;
                    fVar73 = fVar102 * fVar93;
                    fVar93 = fVar62 * fVar98 * fVar74 + fVar101 * fVar93 * fVar74 +
                             (fVar99 * fVar102 - fVar70 * fVar95);
                    fVar95 = fVar94 * fVar41 + fVar101 * fVar95 * fVar41 +
                             (fVar99 * fVar62 - fVar102 * fVar98);
                    fVar98 = fVar97 * fVar54 + fVar101 * fVar98 * fVar54 +
                             (fVar99 * fVar70 - fVar71);
                    fVar99 = fVar100 * fVar56 + fVar61 * fVar56 + (fVar99 * fVar101 - fVar73);
                    fStack_91c = fStack_84c;
                    local_938._4_4_ = fVar93;
                    local_938._0_4_ = fVar99;
                    fStack_930 = fVar95;
                    fStack_92c = fVar98;
                    lVar33 = lVar33 + -1;
                    local_858 = local_928;
                    fStack_854 = fStack_924;
                    fStack_850 = fStack_920;
                  } while (lVar33 != 0);
                }
                if (cVar35 != -1) {
                  pfVar22 = (float *)FUN_1801f0cb0(&local_9c8,local_808,&local_928);
                  local_928 = (float)local_9b8 + *pfVar22;
                  fStack_924 = fVar91 + pfVar22[1];
                  fVar41 = fVar96 * fVar93;
                  fVar54 = fVar78 * fVar95;
                  fVar56 = fVar96 * fVar98;
                  fStack_920 = fVar31 + pfVar22[2];
                  fVar31 = fVar80 * fVar95;
                  fVar91 = fVar80 * fVar93;
                  fVar74 = fVar78 * fVar93;
                  fStack_85c = 3.4028235e+38;
                  fVar93 = fVar80 * fVar98 * _DAT_180b28a30 + fVar76 * fVar93 * _DAT_180b28a30 +
                           (fVar99 * fVar78 - fVar96 * fVar95);
                  fVar95 = fVar41 * _UNK_180b28a34 + fVar76 * fVar95 * _UNK_180b28a34 +
                           (fVar99 * fVar80 - fVar78 * fVar98);
                  fVar98 = fVar54 * _UNK_180b28a38 + fVar76 * fVar98 * _UNK_180b28a38 +
                           (fVar99 * fVar96 - fVar91);
                  fVar99 = fVar56 * _UNK_180b28a3c + fVar31 * _UNK_180b28a3c +
                           (fVar99 * fVar76 - fVar74);
                  fStack_91c = 3.4028235e+38;
                  local_938._4_4_ = fVar93;
                  local_938._0_4_ = fVar99;
                  fStack_930 = fVar95;
                  fStack_92c = fVar98;
                  local_868 = local_928;
                  fStack_864 = fStack_924;
                  fStack_860 = fStack_920;
                }
                fVar41 = _UNK_180b28a3c;
                fVar74 = _UNK_180b28a38;
                fVar91 = _UNK_180b28a34;
                fVar31 = _DAT_180b28a30;
                lVar33 = uVar29 - 1;
                local_968 = CONCAT44(fVar55,fVar92);
                uStack_960 = CONCAT44(uVar20,fVar57);
                local_978 = fVar83;
                fStack_974 = fVar88;
                fStack_970 = fVar89;
                fStack_96c = fVar90;
                if (-1 < lVar33) {
                  fStack_86c = 3.4028235e+38;
                  pfVar22 = local_6e8 + lVar33 * 8;
                  fVar54 = fVar83;
                  fVar56 = fVar88;
                  fVar76 = fVar89;
                  fVar78 = fVar90;
                  do {
                    local_978 = fVar54;
                    fStack_974 = fVar56;
                    fStack_970 = fVar76;
                    fStack_96c = fVar78;
                    pfVar27 = (float *)FUN_1801f0cb0(&local_978,local_7f8,pfVar22 + 4);
                    fVar80 = *pfVar22;
                    fVar96 = pfVar22[1];
                    fVar101 = pfVar22[2];
                    fVar102 = pfVar22[3];
                    pfVar22 = pfVar22 + -8;
                    lVar33 = lVar33 + -1;
                    fVar73 = fVar56 * fVar101;
                    fVar94 = fVar78 * fVar102;
                    fVar62 = fVar76 * fVar101;
                    fVar70 = fVar56 * fVar102;
                    fVar61 = fVar76 * fVar96;
                    fVar71 = fVar56 * fVar96;
                    local_878._4_4_ = local_968._4_4_ + pfVar27[1];
                    local_878._0_4_ = (float)local_968 + *pfVar27;
                    fStack_870 = (float)uStack_960 + pfVar27[2];
                    local_968 = CONCAT44(local_968._4_4_ + pfVar27[1],(float)local_968 + *pfVar27);
                    uStack_960 = CONCAT44(fStack_86c,(float)uStack_960 + pfVar27[2]);
                    fVar56 = fVar76 * fVar102 * fVar31 + fVar54 * fVar96 * fVar31 +
                             (fVar80 * fVar56 - fVar78 * fVar101);
                    fVar76 = fVar78 * fVar96 * fVar91 + fVar54 * fVar101 * fVar91 +
                             (fVar80 * fVar76 - fVar70);
                    fVar78 = fVar73 * fVar74 + fVar54 * fVar102 * fVar74 +
                             (fVar80 * fVar78 - fVar61);
                    fVar54 = fVar94 * fVar41 + fVar62 * fVar41 + (fVar80 * fVar54 - fVar71);
                    local_978 = fVar54;
                    fStack_974 = fVar56;
                    fStack_970 = fVar76;
                    fStack_96c = fVar78;
                  } while (-1 < lVar33);
                }
                pfVar22 = (float *)FUN_1801f0cb0(local_938,local_7e8,pfVar23 + 4);
                fVar31 = *pfVar23;
                fVar91 = pfVar23[1];
                fVar74 = pfVar23[2];
                fVar41 = pfVar23[3];
                local_908 = local_928 + *pfVar22;
                fStack_904 = fStack_924 + pfVar22[1];
                fStack_900 = fStack_920 + pfVar22[2];
                uStack_8fc = 0x7f7fffff;
                local_8a8._4_4_ = fStack_904;
                local_8a8._0_4_ = local_908;
                fStack_8a0 = fStack_900;
                fStack_89c = 3.4028235e+38;
                fVar54 = fVar95 * fVar41 * _DAT_180b28a30 + fVar99 * fVar91 * _DAT_180b28a30 +
                         (fVar31 * fVar93 - fVar98 * fVar74);
                fVar56 = fVar98 * fVar91 * _UNK_180b28a34 + fVar99 * fVar74 * _UNK_180b28a34 +
                         (fVar31 * fVar95 - fVar93 * fVar41);
                fVar76 = fVar93 * fVar74 * _UNK_180b28a38 + fVar99 * fVar41 * _UNK_180b28a38 +
                         (fVar31 * fVar98 - fVar95 * fVar91);
                fVar78 = fVar98 * fVar41 * _UNK_180b28a3c + fVar95 * fVar74 * _UNK_180b28a3c +
                         (fVar31 * fVar99 - fVar93 * fVar91);
                local_918 = fVar78;
                fStack_914 = fVar54;
                fStack_910 = fVar56;
                fStack_90c = fVar76;
                pfVar22 = (float *)FUN_1801f0cb0(&local_7b8,local_7d8,&local_908,local_908);
                local_8b8 = local_738 + *pfVar22;
                fStack_8b4 = fStack_734 + pfVar22[1];
                fStack_8b0 = fStack_730 + pfVar22[2];
                uStack_880._4_4_ = 3.4028235e+38;
                auStack_884 = (undefined1  [4])(local_a48 - fStack_8b4);
                fStack_8ac = 3.4028235e+38;
                local_788 = CONCAT44(fStack_8b4,local_8b8);
                uStack_780 = CONCAT44(0x7f7fffff,fStack_8b0);
                local_888 = (undefined1  [4])(local_a38 - local_8b8);
                local_798 = CONCAT44((float)uStack_a10 * fVar76 * _DAT_180b28a30 +
                                     (float)local_a18._0_4_ * fVar54 * _DAT_180b28a30 +
                                     (fVar78 * (float)local_a18._4_4_ - uStack_a10._4_4_ * fVar56),
                                     uStack_a10._4_4_ * fVar76 * _UNK_180b28a3c +
                                     (float)uStack_a10 * fVar56 * _UNK_180b28a3c +
                                     (fVar78 * (float)local_a18._0_4_ -
                                     (float)local_a18._4_4_ * fVar54));
                uStack_790 = CONCAT44((float)local_a18._4_4_ * fVar56 * _UNK_180b28a38 +
                                      (float)local_a18._0_4_ * fVar76 * _UNK_180b28a38 +
                                      (fVar78 * uStack_a10._4_4_ - (float)uStack_a10 * fVar54),
                                      uStack_a10._4_4_ * fVar54 * _UNK_180b28a34 +
                                      (float)local_a18._0_4_ * fVar56 * _UNK_180b28a34 +
                                      (fVar78 * (float)uStack_a10 - (float)local_a18._4_4_ * fVar76)
                                     );
                uStack_880._0_4_ = (float)local_988 - fStack_8b0;
                uStack_880._4_4_ = 3.4028235e+38;
                FUN_1802c7840(&local_798,local_898,local_888);
                fVar76 = local_898[2] * local_968._4_4_ - (float)uStack_960 * local_898[1];
                fVar54 = (float)uStack_960 * local_898[0] - local_898[2] * (float)local_968;
                fVar56 = (float)local_968 * local_898[1] - local_968._4_4_ * local_898[0];
                if ((((fVar76 != 0.0) || (fVar54 != 0.0)) || (fVar56 != 0.0)) &&
                   (fVar78 = SQRT(((float)local_968 * (float)local_968 +
                                   local_968._4_4_ * local_968._4_4_ +
                                  (float)uStack_960 * (float)uStack_960) *
                                  (local_898[1] * local_898[1] + local_898[0] * local_898[0] +
                                  local_898[2] * local_898[2])), 0.0 < fVar78)) {
                  fVar88 = fVar76 * fVar76 + fVar54 * fVar54 + fVar56 * fVar56;
                  auVar65 = rsqrtss(ZEXT416((uint)fVar88),ZEXT416((uint)fVar88));
                  fVar83 = auVar65._0_4_;
                  fVar83 = _DAT_180b27fa0 * fVar83 * (_DAT_180b28510 - fVar88 * fVar83 * fVar83);
                  fVar78 = (fVar88 * fVar83) / fVar78;
                  if (0.0 <= fVar78) {
                    if (DAT_180b26e1c <= fVar78) {
                      fVar78 = DAT_180b26e1c;
                    }
                  }
                  else {
                    fVar78 = 0.0;
                  }
                  asinf(fVar78);
                  uVar24 = FUN_1809dd4e0();
                  local_a78 = &local_918;
                  fVar88 = (float)uVar24;
                  fVar89 = (float)((ulonglong)uVar24 >> 0x20);
                  fVar90 = fVar88 * fVar76 * fVar83;
                  fVar92 = fVar88 * fVar54 * fVar83;
                  fVar88 = fVar88 * fVar56 * fVar83;
                  local_a70 = (undefined4)local_8f8;
                  fStack_914 = fVar74 * fVar88 * _DAT_180b28a30 + fVar31 * fVar90 * _DAT_180b28a30 +
                               (fVar89 * fVar91 - fVar41 * fVar92);
                  fStack_910 = fVar41 * fVar90 * _UNK_180b28a34 + fVar31 * fVar92 * _UNK_180b28a34 +
                               (fVar89 * fVar74 - fVar91 * fVar88);
                  fStack_90c = fVar91 * fVar92 * _UNK_180b28a38 + fVar31 * fVar88 * _UNK_180b28a38 +
                               (fVar89 * fVar41 - fVar74 * fVar90);
                  local_918 = fVar41 * fVar88 * _UNK_180b28a3c + fVar74 * fVar92 * _UNK_180b28a3c +
                              (fVar89 * fVar31 - fVar91 * fVar90);
                  *pfVar23 = local_918;
                  pfVar23[1] = fStack_914;
                  pfVar23[2] = fStack_910;
                  pfVar23[3] = fStack_90c;
                  puVar21 = (undefined8 *)
                            FUN_18048e6e0(param_6,local_7c8,cVar36,local_958 & 0xffffffff);
                  uVar24 = puVar21[1];
                  *(undefined8 *)pfVar23 = *puVar21;
                  *(undefined8 *)(pfVar23 + 2) = uVar24;
                  fVar83 = _DAT_180afe7f0;
                  fVar88 = _UNK_180afe7f4;
                  fVar89 = _UNK_180afe7f8;
                  fVar90 = _UNK_180afe7fc;
                  fVar92 = _DAT_180afe800;
                  fVar55 = _UNK_180afe804;
                  fVar57 = _UNK_180afe808;
                  uVar20 = _UNK_180afe80c;
                }
                fVar31 = (float)uStack_9b0;
                fVar91 = local_9b8._4_4_;
              }
              uVar40 = (ulonglong)local_a44;
              cVar36 = *(char *)((longlong)cVar36 + 0x100 + param_6);
              pfVar23 = pfVar23 + 8;
              param_1 = local_a00;
              uVar29 = uVar37;
            } while ((longlong)uVar37 < lVar32);
          }
          fVar74 = local_a60[0];
          _local_a58 = ZEXT816(0);
          if (0 < lVar32) {
            fStack_8bc = 3.4028235e+38;
            pfVar23 = (float *)&local_6d0;
            lVar33 = lVar32;
            do {
              pfVar22 = (float *)FUN_1801f0cb0(pfVar23 + -6,local_838,local_a58);
              local_8c8 = pfVar23[-2] + *pfVar22;
              fStack_8c4 = pfVar23[-1] + pfVar22[1];
              fStack_8c0 = pfVar22[2] + *pfVar23;
              pfVar23 = pfVar23 + 8;
              local_a58._4_4_ = fStack_8c4;
              local_a58._0_4_ = local_8c8;
              uStack_a50._0_4_ = fStack_8c0;
              uStack_a50._4_4_ = fStack_8bc;
              lVar33 = lVar33 + -1;
            } while (lVar33 != 0);
          }
          if (cVar35 != -1) {
            pfVar23 = (float *)FUN_1801f0cb0(&local_9c8,local_828,local_a58);
            local_8d8 = (float)local_9b8 + *pfVar23;
            fStack_8d4 = fVar91 + pfVar23[1];
            fStack_8d0 = fVar31 + pfVar23[2];
            uStack_8cc = 0x7f7fffff;
            local_a58._4_4_ = fStack_8d4;
            local_a58._0_4_ = local_8d8;
            uStack_a50._0_4_ = fStack_8d0;
            uStack_a50._4_4_ = 0x7f7fffff;
          }
          pfVar23 = (float *)FUN_1801f0cb0(&local_7b8,local_848,local_a58);
          fVar78 = fStack_72c;
          fVar76 = fStack_730;
          fVar56 = fStack_734;
          fVar54 = local_738;
          lVar33 = local_948;
          fVar41 = DAT_180b26804;
          local_a60[0] = (float)((int)fVar74 + 1);
          local_9f8 = local_738 + *pfVar23;
          fStack_9f4 = fStack_734 + pfVar23[1];
          fStack_9f0 = fStack_730 + pfVar23[2];
          local_a58._4_4_ = fStack_9f4;
          local_a58._0_4_ = local_9f8;
          uStack_a50._0_4_ = fStack_9f0;
          uStack_a50._4_4_ = uStack_9ec;
          fVar74 = local_9d8 * (local_9f8 - local_a38) * (local_9f8 - local_a38) +
                   local_9d8 * (fStack_9f4 - local_a48) * (fStack_9f4 - local_a48) +
                   local_9d8 * (fStack_9f0 - (float)local_988) * (fStack_9f0 - (float)local_988);
        } while ((DAT_180b26804 < fVar74) && ((int)local_a60[0] < 10));
        *(bool *)(param_1 + 0x1c4) = fVar74 <= DAT_180b26804;
        if (fVar41 < fVar74) {
          fVar90 = (local_a48 - fStack_9f4) * (float)local_998;
          fVar89 = ((float)local_988 - fStack_9f0) * (float)local_998;
          fVar88 = (local_a38 - local_9f8) * (float)local_998;
          fVar83 = fVar90 * fVar90 + fVar88 * fVar88 + fVar89 * fVar89;
          auVar65 = rsqrtss(ZEXT416((uint)fVar83),ZEXT416((uint)fVar83));
          fVar31 = auVar65._0_4_;
          fVar31 = _DAT_180b27fa0 * fVar31 * (_DAT_180b28510 - fVar83 * fVar31 * fVar31);
          fStack_9f0 = fVar83 * fVar31 - _DAT_180b268c4;
          local_9f8 = fVar88 * fVar31 * fStack_9f0;
          fStack_9f4 = fVar90 * fVar31 * fStack_9f0;
          fStack_9f0 = fVar89 * fVar31 * fStack_9f0;
          uStack_9ec = 0x7f7fffff;
          *(float *)(param_1 + 0x1b0) = local_9f8;
          *(float *)(param_1 + 0x1b4) = fStack_9f4;
          *(float *)(param_1 + 0x1b8) = fStack_9f0;
          *(undefined4 *)(param_1 + 0x1bc) = 0x7f7fffff;
        }
        else {
          *(undefined8 *)(param_1 + 0x1b0) = 0;
          *(undefined8 *)(param_1 + 0x1b8) = 0;
        }
        cVar36 = -1;
        cVar35 = *(char *)(param_1 + 0xa4);
        uVar40 = (ulonglong)local_a64;
        local_a67 = cVar35;
        if (0 < (int)local_a64) {
          do {
            local_998 = uVar40;
            lVar39 = 0;
            local_948 = (longlong)cVar35;
            lVar32 = local_948 * 0x1b0;
            bVar18 = *(byte *)(*(longlong *)(param_6 + 0x140) + 0xf1 + lVar32);
            local_a67 = cVar35;
            if ('\0' < (char)bVar18) {
              uVar40 = (ulonglong)bVar18;
              do {
                cVar35 = *(char *)(lVar39 + *(longlong *)
                                             (*(longlong *)(param_6 + 0x140) + 0xf8 + lVar32));
                if (cVar35 != cVar36) {
                  pfVar23 = (float *)FUN_180266c00(lVar33,cVar35,param_6);
                  lVar30 = (longlong)cVar35;
                  fVar31 = pfVar23[1];
                  fVar83 = pfVar23[2];
                  fVar88 = pfVar23[3];
                  local_4e8[lVar30 * 4] = *pfVar23;
                  local_4e8[lVar30 * 4 + 1] = fVar31;
                  *(float *)(&uStack_4e0 + lVar30 * 2) = fVar83;
                  *(float *)((longlong)&uStack_4e0 + lVar30 * 0x10 + 4) = fVar88;
                }
                lVar39 = lVar39 + 1;
                uVar40 = uVar40 - 1;
              } while (uVar40 != 0);
            }
            cVar35 = *(char *)(local_948 + 0x100 + param_6);
            uVar40 = local_998 - 1;
            cVar36 = local_a67;
          } while (local_998 - 1 != 0);
          local_998 = 0;
          param_1 = local_a00;
          lVar32 = local_8f0;
          local_a67 = cVar35;
        }
        auVar65 = _local_a18;
        fVar31 = local_a18._0_4_;
        fVar83 = local_a18._4_4_;
        fVar88 = local_a18._8_4_;
        fVar89 = local_a18._12_4_;
        _local_938 = _local_a18;
        local_928 = fVar54;
        fStack_924 = fVar56;
        fStack_920 = fVar76;
        fStack_91c = fVar78;
        fVar90 = fVar31;
        fVar91 = fVar83;
        fVar92 = fVar88;
        fVar55 = fVar89;
        uVar34 = local_a64;
        if (local_a68 != -1) {
          pfVar23 = (float *)FUN_1801f0cb0(local_938,local_848,&local_9b8);
          fVar54 = local_738 + *pfVar23;
          fVar56 = fStack_734 + pfVar23[1];
          fVar76 = fStack_730 + pfVar23[2];
          uStack_9ec = 0x7f7fffff;
          fStack_91c = 3.4028235e+38;
          fVar91 = fVar88 * fStack_99c * _DAT_180b28a30 + fVar31 * fStack_9a4 * _DAT_180b28a30 +
                   (local_9a8 * fVar83 - fVar89 * fStack_9a0);
          fVar92 = fVar89 * fStack_9a4 * _UNK_180b28a34 + fVar31 * fStack_9a0 * _UNK_180b28a34 +
                   (local_9a8 * fVar88 - fVar83 * fStack_99c);
          fVar55 = fVar83 * fStack_9a0 * _UNK_180b28a38 + fVar31 * fStack_99c * _UNK_180b28a38 +
                   (local_9a8 * fVar89 - fVar88 * fStack_9a4);
          fVar90 = fVar89 * fStack_99c * _UNK_180b28a3c + fVar88 * fStack_9a0 * _UNK_180b28a3c +
                   (local_9a8 * fVar31 - fVar83 * fStack_9a4);
          local_9f8 = fVar54;
          fStack_9f4 = fVar56;
          fStack_9f0 = fVar76;
        }
        local_a44 = uVar34 - 1;
        local_8f8 = (longlong)(int)local_a44;
        if (-1 < (int)local_a44) {
          local_878 = auVar65._8_8_;
          fStack_870 = fVar83;
          fStack_86c = fVar89;
          pfVar23 = local_6e8 + local_8f8 * 8;
          pfVar22 = (float *)((local_8f8 + 0xb) * 0x10 + param_1);
          fStack_99c = 3.4028235e+38;
          fStack_89c = fVar31;
          _local_8a8 = auVar65._4_12_;
          fVar96 = _DAT_180b28430;
          fVar99 = _UNK_180b28434;
          fVar93 = _UNK_180b28438;
          fVar95 = _UNK_180b2843c;
          fVar57 = fStack_91c;
          fVar74 = _DAT_180b28a30;
          fVar41 = _UNK_180b28a34;
          fVar78 = _UNK_180b28a38;
          fVar80 = _UNK_180b28a3c;
          fVar98 = ram0x000180b27bc0;
          fVar101 = _UNK_180b27bc4;
          fVar102 = _UNK_180b27bc8;
          fVar62 = _UNK_180b27bcc;
          local_928 = fVar54;
          fStack_924 = fVar56;
          fStack_920 = fVar76;
          local_868 = fVar89;
          fStack_864 = fVar83;
          fStack_860 = fVar88;
          fStack_85c = fVar83;
          local_858 = fVar31;
          fStack_854 = fVar31;
          fStack_850 = fVar31;
          fStack_84c = fVar88;
          do {
            fVar73 = _UNK_180b2851c;
            fVar71 = _UNK_180b28518;
            fVar61 = _UNK_180b28514;
            fVar70 = _DAT_180b28510;
            fVar89 = _UNK_180b27fac;
            fVar88 = _UNK_180b27fa8;
            fVar83 = _UNK_180b27fa4;
            fVar31 = _DAT_180b27fa0;
            uVar40 = (ulonglong)local_a44;
            cVar35 = *(char *)(param_1 + 0xa4);
            cVar2 = cVar35;
            if (0 < (int)local_a44) {
              do {
                cVar36 = cVar2;
                cVar2 = *(char *)((longlong)cVar36 + 0x100 + param_6);
                uVar40 = uVar40 - 1;
              } while (uVar40 != 0);
            }
            uStack_960 = CONCAT44(fVar57,fVar76);
            local_988 = pfVar23;
            local_978 = fVar90;
            fStack_974 = fVar91;
            fStack_970 = fVar92;
            fStack_96c = fVar55;
            local_968._0_4_ = fVar54;
            local_968._4_4_ = fVar56;
            pfVar27 = (float *)FUN_1801f0cb0(&local_978,local_848,pfVar23 + 4);
            fVar57 = fStack_99c;
            fVar94 = *pfVar23;
            fVar5 = pfVar23[1];
            fVar6 = pfVar23[2];
            fVar84 = pfVar23[3];
            auVar65._4_4_ = fVar92;
            auVar65._0_4_ = fVar91;
            auVar65._8_4_ = fVar55;
            auVar65._12_4_ = fVar90;
            local_9d8 = (float)local_968;
            local_958 = CONCAT44(local_958._4_4_,local_968._4_4_);
            fVar76 = fStack_920 + pfVar27[2];
            fVar54 = local_928 + *pfVar27;
            fVar56 = fStack_924 + pfVar27[1];
            fVar97 = fVar92 * fVar84 * fVar74 + fVar90 * fVar5 * fVar74 +
                     (fVar94 * fVar91 - fVar55 * fVar6);
            fVar100 = fVar55 * fVar5 * fVar41 + fVar90 * fVar6 * fVar41 +
                      (fVar94 * fVar92 - fVar91 * fVar84);
            fVar103 = fVar91 * fVar6 * fVar78 + fVar90 * fVar84 * fVar78 +
                      (fVar94 * fVar55 - fVar92 * fVar5);
            fVar94 = fVar55 * fVar84 * fVar80 + fVar92 * fVar6 * fVar80 +
                     (fVar94 * fVar90 - fVar91 * fVar5);
            fVar74 = (float)uStack_960;
            local_998 = CONCAT44(local_998._4_4_,(float)uStack_960);
            fStack_91c = fStack_99c;
            local_9a8 = fVar54;
            fStack_9a4 = fVar56;
            fStack_9a0 = fVar76;
            local_928 = fVar54;
            fStack_924 = fVar56;
            fStack_920 = fVar76;
            if (cVar2 == cVar35) {
              local_9f8 = fVar54 - (float)local_968;
              fStack_9f4 = fVar56 - local_968._4_4_;
              uStack_9ec = 0x7f7fffff;
              auVar65 = *(undefined1 (*) [16])(local_a00 + 0x20);
              fVar94 = auVar65._0_4_;
              fVar97 = auVar65._4_4_;
              fVar100 = auVar65._8_4_;
              fVar103 = auVar65._12_4_;
              fStack_9f0 = fVar76 - (float)uStack_960;
              FUN_1802c7840(&local_978,local_898,&local_9f8);
              auVar65._0_8_ = auVar65._8_8_;
              auVar65._8_4_ = fVar97;
              auVar65._12_4_ = fVar97;
              *pfVar23 = fVar55 * fVar103 * fVar95 + fVar94 * fVar90 * fVar95 +
                         fVar92 * fVar100 + fVar91 * fVar97;
              pfVar23[1] = fVar92 * fVar103 * fVar96 + fVar94 * fVar91 * fVar96 +
                           fVar90 * fVar97 + fVar55 * fVar100;
              pfVar23[2] = fVar55 * fVar97 * fVar99 + fVar94 * fVar92 * fVar99 +
                           fVar90 * fVar100 + fVar91 * fVar103;
              pfVar23[3] = fVar91 * fVar100 * fVar93 + fVar94 * fVar55 * fVar93 +
                           fVar90 * fVar103 + fVar92 * fVar97;
              *(ulonglong *)(pfVar23 + 4) = CONCAT44(local_898[1],local_898[0]);
              *(ulonglong *)(pfVar23 + 6) = CONCAT44(local_898[3],local_898[2]);
            }
            fVar84 = *pfVar23;
            fVar85 = pfVar23[1];
            fVar86 = pfVar23[2];
            fVar87 = pfVar23[3];
            local_948 = (longlong)cVar2;
            fVar58 = fVar87 * fVar87 + fVar84 * fVar84;
            fVar60 = fVar86 * fVar86 + fVar85 * fVar85;
            auVar66 = *(undefined1 (*) [16])(lVar33 + (local_948 + 0x82) * 0x10);
            fVar78 = auVar66._0_4_;
            fVar80 = auVar66._4_4_;
            fVar5 = auVar66._8_4_;
            fVar6 = auVar66._12_4_;
            fVar72 = fVar58 + fVar85 * fVar85 + fVar86 * fVar86;
            fVar75 = fVar60 + fVar84 * fVar84 + fVar87 * fVar87;
            auVar43._0_4_ = fVar60 + fVar58 + fVar98;
            auVar43._4_4_ = fVar58 + fVar60 + fVar101;
            auVar43._8_4_ = fVar72 + fVar102;
            auVar43._12_4_ = fVar75 + fVar62;
            auVar65 = rsqrtps(auVar65,auVar43);
            fVar41 = *(float *)(local_a00 + 0x1dc);
            fVar77 = auVar65._0_4_;
            fVar79 = auVar65._4_4_;
            fVar81 = auVar65._8_4_;
            fVar82 = auVar65._12_4_;
            _local_888 = auVar66._8_8_;
            uStack_880._0_4_ = fVar80;
            uStack_880._4_4_ = fVar6;
            fVar84 = fVar84 * (fVar70 - fVar77 * fVar77 * (fVar60 + fVar58)) * fVar31 * fVar77;
            fVar85 = fVar85 * (fVar61 - fVar79 * fVar79 * (fVar58 + fVar60)) * fVar83 * fVar79;
            fVar86 = fVar86 * (fVar71 - fVar81 * fVar81 * fVar72) * fVar88 * fVar81;
            fVar87 = fVar87 * (fVar73 - fVar82 * fVar82 * fVar75) * fVar89 * fVar82;
            fVar83 = fVar84 * fVar80 * fVar96 + fVar87 * fVar5 * fVar96 +
                     fVar86 * fVar6 + fVar85 * fVar78;
            fVar88 = fVar84 * fVar5 * fVar99 + fVar85 * fVar6 * fVar99 +
                     fVar87 * fVar80 + fVar86 * fVar78;
            fVar89 = fVar84 * fVar6 * fVar93 + fVar86 * fVar80 * fVar93 +
                     fVar85 * fVar5 + fVar87 * fVar78;
            fVar31 = fVar84 * fVar78 * fVar95 + fVar87 * fVar6 * fVar95 +
                     fVar85 * fVar80 + fVar86 * fVar5;
            local_8c8 = fVar78;
            fStack_8c4 = fVar78;
            fStack_8c0 = fVar78;
            fStack_8bc = fVar5;
            local_8b8 = fVar6;
            fStack_8b4 = fVar80;
            fStack_8b0 = fVar5;
            fStack_8ac = fVar80;
            if ((fVar41 < DAT_180b27310) && (cVar2 != cVar35)) {
              fVar70 = *pfVar22;
              fVar61 = pfVar22[1];
              fVar71 = pfVar22[2];
              fVar73 = pfVar22[3];
              fStack_914 = fVar71 * fVar89 * fVar96 + fVar31 * fVar61 * fVar96 +
                           fVar70 * fVar83 + fVar73 * fVar88;
              fStack_910 = fVar73 * fVar83 * fVar99 + fVar31 * fVar71 * fVar99 +
                           fVar70 * fVar88 + fVar61 * fVar89;
              fStack_90c = fVar61 * fVar88 * fVar93 + fVar31 * fVar73 * fVar93 +
                           fVar70 * fVar89 + fVar71 * fVar83;
              local_918 = fVar73 * fVar89 * fVar95 + fVar31 * fVar70 * fVar95 +
                          fVar71 * fVar88 + fVar61 * fVar83;
              uVar20 = FUN_180737a60(local_828,local_a60,&local_918);
              if (DAT_180b27104 < local_a60[0]) {
                local_a60[0] = DAT_180b271fc - local_a60[0];
              }
              fVar41 = fVar41 * param_8;
              fVar98 = ram0x000180b27bc0;
              fVar101 = _UNK_180b27bc4;
              fVar102 = _UNK_180b27bc8;
              fVar62 = _UNK_180b27bcc;
              if (fVar41 < local_a60[0]) {
                fVar41 = fVar41 / local_a60[0];
                fVar98 = fVar70;
                fVar101 = fVar61;
                fVar102 = fVar71;
                fVar62 = fVar73;
                if ((DAT_180b268a0 <= fVar41) &&
                   (fVar98 = fVar31, fVar101 = fVar83, fVar102 = fVar88, fVar62 = fVar89,
                   fVar41 <= DAT_180b26df4)) {
                  fVar57 = fVar71 * fVar88;
                  fVar54 = fVar73 * fVar89;
                  local_788 = _DAT_180b28a50;
                  uStack_780 = _UNK_180b28a58;
                  auVar66._0_4_ = fVar57 + fVar70 * fVar31;
                  auVar66._4_4_ = fVar54 + fVar61 * fVar83;
                  auVar66._8_4_ = fVar57 + fVar57;
                  auVar66._12_4_ = fVar54 + fVar54;
                  auVar67._4_12_ = auVar66._4_12_;
                  auVar67._0_4_ = auVar66._0_4_ + auVar66._4_4_;
                  local_798 = _DAT_180b283f0;
                  uStack_790 = _DAT_180b283f8;
                  uVar34 = movmskps(uVar20,auVar67);
                  uVar40 = (ulonglong)(uVar34 & 1);
                  fVar57 = *(float *)(&local_798 + uVar40 * 2);
                  fVar54 = *(float *)(&uStack_790 + uVar40 * 2);
                  fVar83 = *(float *)((longlong)&local_798 + uVar40 * 0x10 + 4) * fVar83;
                  fVar89 = *(float *)((longlong)&uStack_790 + uVar40 * 0x10 + 4) * fVar89;
                  if (DAT_180b26dfc < (float)((uint)auVar67._0_4_ & DAT_180b28950)) {
                    fVar56 = DAT_180b26e1c - fVar41;
                    fVar76 = fVar56 * fVar70 + fVar41 * fVar57 * fVar31;
                    fVar101 = fVar56 * fVar61 + fVar41 * fVar83;
                    fVar102 = fVar56 * fVar71 + fVar41 * fVar54 * fVar88;
                    fVar62 = fVar56 * fVar73 + fVar41 * fVar89;
                    fVar31 = fVar62 * fVar62 + fVar76 * fVar76;
                    fVar83 = fVar102 * fVar102 + fVar101 * fVar101;
                    fVar54 = fVar31 + fVar101 * fVar101 + fVar102 * fVar102;
                    fVar56 = fVar83 + fVar76 * fVar76 + fVar62 * fVar62;
                    auVar44._0_4_ = fVar83 + fVar31 + ram0x000180b27bc0;
                    auVar44._4_4_ = fVar31 + fVar83 + _UNK_180b27bc4;
                    auVar44._8_4_ = fVar54 + _UNK_180b27bc8;
                    auVar44._12_4_ = fVar56 + _UNK_180b27bcc;
                    auVar65 = rsqrtps(auVar67,auVar44);
                    fVar88 = auVar65._0_4_;
                    fVar89 = auVar65._4_4_;
                    fVar57 = auVar65._8_4_;
                    fVar41 = auVar65._12_4_;
                    fVar98 = fVar76 * (_DAT_180b28510 - fVar88 * fVar88 * (fVar83 + fVar31)) *
                                      _DAT_180b27fa0 * fVar88;
                    fVar101 = fVar101 * (_UNK_180b28514 - fVar89 * fVar89 * (fVar31 + fVar83)) *
                                        _UNK_180b27fa4 * fVar89;
                    fVar102 = fVar102 * (_UNK_180b28518 - fVar57 * fVar57 * fVar54) *
                                        _UNK_180b27fa8 * fVar57;
                    fVar62 = fVar62 * (_UNK_180b2851c - fVar41 * fVar41 * fVar56) *
                                      _UNK_180b27fac * fVar41;
                  }
                  else {
                    fVar74 = acosf((float)((uint)auVar67._0_4_ & DAT_180b28950));
                    fVar56 = sinf(fVar74);
                    fVar56 = DAT_180b26e1c / fVar56;
                    fVar76 = sinf(fVar74 - fVar74 * fVar41);
                    fVar76 = fVar76 * fVar56;
                    fVar41 = sinf(fVar74 * fVar41);
                    fVar41 = fVar41 * fVar56;
                    fVar74 = (float)local_998;
                    fVar96 = _DAT_180b28430;
                    fVar99 = _UNK_180b28434;
                    fVar93 = _UNK_180b28438;
                    fVar95 = _UNK_180b2843c;
                    fVar98 = fVar76 * fVar70 + fVar41 * fVar57 * fVar31;
                    fVar101 = fVar76 * fVar61 + fVar41 * fVar83;
                    fVar102 = fVar76 * fVar71 + fVar41 * fVar54 * fVar88;
                    fVar62 = fVar76 * fVar73 + fVar41 * fVar89;
                  }
                }
                fVar31 = fVar101 * local_8c8 * _DAT_180b28a30 +
                         fVar62 * (float)local_888 * _DAT_180b28a30 +
                         (fVar98 * fVar80 - fVar102 * local_8b8);
                fVar83 = fVar102 * fStack_8c4 * _UNK_180b28a34 +
                         fVar101 * (float)auStack_884 * _UNK_180b28a34 +
                         (fVar98 * fVar5 - fVar62 * fStack_8b4);
                fVar88 = fVar62 * fStack_8c0 * _UNK_180b28a38 +
                         fVar102 * (float)uStack_880 * _UNK_180b28a38 +
                         (fVar98 * fVar6 - fVar101 * fStack_8b0);
                fVar89 = fVar102 * fStack_8bc * _UNK_180b28a3c +
                         fVar62 * uStack_880._4_4_ * _UNK_180b28a3c +
                         (fVar98 * fVar78 - fVar101 * fStack_8ac);
                *pfVar23 = fVar89;
                pfVar23[1] = fVar31;
                pfVar23[2] = fVar83;
                pfVar23[3] = fVar88;
                pfVar27 = (float *)FUN_1801f0cb0(&local_978,local_838,pfVar23 + 4);
                fVar54 = local_9d8 + *pfVar27;
                fVar56 = (float)local_958 + pfVar27[1];
                fVar76 = fVar74 + pfVar27[2];
                fVar57 = 3.4028235e+38;
                fStack_91c = 3.4028235e+38;
                uStack_8cc = 0x7f7fffff;
                fVar97 = fVar92 * fVar88 * _DAT_180b28a30 + fVar90 * fVar31 * _DAT_180b28a30 +
                         (fVar89 * fVar91 - fVar55 * fVar83);
                fVar100 = fVar55 * fVar31 * _UNK_180b28a34 + fVar90 * fVar83 * _UNK_180b28a34 +
                          (fVar89 * fVar92 - fVar91 * fVar88);
                fVar103 = fVar91 * fVar83 * _UNK_180b28a38 + fVar90 * fVar88 * _UNK_180b28a38 +
                          (fVar89 * fVar55 - fVar92 * fVar31);
                fVar94 = fVar55 * fVar88 * _UNK_180b28a3c + fVar92 * fVar83 * _UNK_180b28a3c +
                         (fVar89 * fVar90 - fVar91 * fVar31);
                fVar31 = fVar98;
                fVar83 = fVar101;
                fVar88 = fVar102;
                fVar89 = fVar62;
                fVar98 = ram0x000180b27bc0;
                fVar101 = _UNK_180b27bc4;
                fVar102 = _UNK_180b27bc8;
                fVar62 = _UNK_180b27bcc;
                local_928 = fVar54;
                fStack_924 = fVar56;
                fStack_920 = fVar76;
                local_8d8 = fVar54;
                fStack_8d4 = fVar56;
                fStack_8d0 = fVar76;
              }
            }
            fVar80 = _UNK_180b28a3c;
            fVar78 = _UNK_180b28a38;
            fVar41 = _UNK_180b28a34;
            fVar74 = _DAT_180b28a30;
            lVar39 = (longlong)cVar2;
            *pfVar22 = fVar31;
            pfVar22[1] = fVar83;
            pfVar22[2] = fVar88;
            pfVar22[3] = fVar89;
            fVar31 = DAT_180b26e1c;
            auVar69._0_4_ = fVar97 * local_858;
            auVar69._4_4_ = fVar100 * fStack_854;
            auVar69._8_4_ = fVar103 * fStack_850;
            auVar69._12_4_ = fVar100 * fStack_84c;
            fStack_914 = fVar94 * (float)local_8a8._0_4_ * fVar96 +
                         fVar103 * (float)local_878._0_4_ * fVar96 +
                         fVar100 * local_868 + auVar69._0_4_;
            fStack_910 = fVar94 * (float)local_8a8._4_4_ * fVar99 +
                         fVar97 * (float)local_878._4_4_ * fVar99 +
                         fVar103 * fStack_864 + auVar69._4_4_;
            fStack_90c = fVar94 * fStack_8a0 * fVar93 + fVar100 * fStack_870 * fVar93 +
                         fVar97 * fStack_860 + auVar69._8_4_;
            local_918 = fVar94 * fStack_89c * fVar95 + fVar103 * fStack_86c * fVar95 +
                        fVar97 * fStack_85c + auVar69._12_4_;
            if (6 < lVar32) {
              auVar59._0_4_ = fStack_90c * fStack_90c + local_918 * local_918;
              auVar59._4_4_ = fStack_910 * fStack_910 + fStack_914 * fStack_914;
              auVar59._8_4_ = fStack_914 * fStack_914 + fStack_910 * fStack_910;
              auVar59._12_4_ = local_918 * local_918 + fStack_90c * fStack_90c;
              auVar69._0_4_ = auVar59._4_4_ + auVar59._0_4_;
              auVar69._4_4_ = auVar59._0_4_ + auVar59._4_4_;
              auVar69._8_4_ = auVar59._0_4_ + auVar59._8_4_;
              auVar69._12_4_ = auVar59._4_4_ + auVar59._12_4_;
              auVar45._0_4_ = auVar69._0_4_ + fVar98;
              auVar45._4_4_ = auVar69._4_4_ + fVar101;
              auVar45._8_4_ = auVar69._8_4_ + fVar102;
              auVar45._12_4_ = auVar69._12_4_ + fVar62;
              auVar65 = rsqrtps(auVar59,auVar45);
              fVar83 = auVar65._0_4_;
              fVar88 = auVar65._4_4_;
              fVar89 = auVar65._8_4_;
              fVar90 = auVar65._12_4_;
              local_918 = local_918 *
                          (_DAT_180b28510 - fVar83 * fVar83 * auVar69._0_4_) *
                          fVar83 * _DAT_180b27fa0;
              fStack_914 = fStack_914 *
                           (_UNK_180b28514 - fVar88 * fVar88 * auVar69._4_4_) *
                           fVar88 * _UNK_180b27fa4;
              fStack_910 = fStack_910 *
                           (_UNK_180b28518 - fVar89 * fVar89 * auVar69._8_4_) *
                           fVar89 * _UNK_180b27fa8;
              fStack_90c = fStack_90c *
                           (_UNK_180b2851c - fVar90 * fVar90 * auVar69._12_4_) *
                           fVar90 * _UNK_180b27fac;
            }
            bVar4 = DAT_180b26e1c <= param_9;
            pfVar22[0x20] = local_918;
            pfVar22[0x21] = fStack_914;
            pfVar22[0x22] = fStack_910;
            pfVar22[0x23] = fStack_90c;
            if (bVar4) {
              FUN_1802675b0(lVar33,cVar2,&local_918,param_6);
              if (cVar2 == '\0') {
                auVar65 = *(undefined1 (*) [16])(lVar33 + 0x1020);
                fVar31 = auVar65._0_4_ + local_9e8;
                local_a18._4_4_ = auVar65._4_4_;
                uStack_a10._0_4_ = auVar65._8_4_;
                uStack_a10._4_4_ = auVar65._12_4_;
                auVar51._0_8_ = auVar65._4_8_ << 0x20;
                auVar51._8_4_ = (float)uStack_a10;
                auVar51._12_4_ = uStack_a10._4_4_;
                auVar9._4_8_ = auVar51._8_8_;
                auVar9._0_4_ = fVar31;
                auVar52._0_8_ = auVar9._0_8_ << 0x20;
                auVar52._8_4_ = (float)uStack_a10;
                auVar52._12_4_ = uStack_a10._4_4_;
                auVar10._4_8_ = auVar52._8_8_;
                auVar10._0_4_ = fVar31;
                auVar53._0_8_ = auVar10._0_8_ << 0x20;
                auVar53._8_4_ = (float)local_a18._4_4_ + local_a08;
                auVar53._12_4_ = uStack_a10._4_4_;
                auVar50._4_12_ = auVar53._4_12_;
                auVar50._0_4_ = (float)uStack_a10 + local_a28;
                goto LAB_18076b87c;
              }
            }
            else {
              if (DAT_180b268a0 <= param_9) {
                if (param_9 <= DAT_180b26df4) {
                  fVar83 = local_4e8[lVar39 * 4];
                  fVar88 = local_4e8[lVar39 * 4 + 1];
                  fVar89 = *(float *)(&uStack_4e0 + lVar39 * 2);
                  fVar90 = *(float *)((longlong)&uStack_4e0 + lVar39 * 0x10 + 4);
                  fVar91 = fVar89 * fStack_910;
                  fVar92 = fVar90 * fStack_90c;
                  local_788 = _DAT_180b28a50;
                  uStack_780 = _UNK_180b28a58;
                  auVar68._0_4_ = fVar91 + fVar83 * local_918;
                  auVar68._4_4_ = fVar92 + fVar88 * fStack_914;
                  auVar68._8_4_ = fVar91 + fVar91;
                  auVar68._12_4_ = fVar92 + fVar92;
                  auVar69._4_12_ = auVar68._4_12_;
                  auVar69._0_4_ = auVar68._0_4_ + auVar68._4_4_;
                  local_798 = _DAT_180b283f0;
                  uStack_790 = _DAT_180b283f8;
                  uVar34 = movmskps(cVar2 * 2,auVar69);
                  uVar40 = (ulonglong)(uVar34 & 1);
                  fVar91 = *(float *)(&local_798 + uVar40 * 2) * local_918;
                  fVar92 = *(float *)((longlong)&local_798 + uVar40 * 0x10 + 4) * fStack_914;
                  fVar55 = *(float *)(&uStack_790 + uVar40 * 2) * fStack_910;
                  fVar70 = *(float *)((longlong)&uStack_790 + uVar40 * 0x10 + 4) * fStack_90c;
                  if (DAT_180b26dfc < (float)((uint)auVar69._0_4_ & DAT_180b28950)) {
                    fVar31 = fVar31 - param_9;
                    local_918 = fVar31 * fVar83 + param_9 * fVar91;
                    fStack_914 = fVar31 * fVar88 + param_9 * fVar92;
                    fStack_910 = fVar31 * fVar89 + param_9 * fVar55;
                    fStack_90c = fVar31 * fVar90 + param_9 * fVar70;
                    fVar31 = fStack_90c * fStack_90c + local_918 * local_918;
                    fVar83 = fStack_910 * fStack_910 + fStack_914 * fStack_914;
                    fVar92 = fVar31 + fStack_914 * fStack_914 + fStack_910 * fStack_910;
                    fVar55 = fVar83 + local_918 * local_918 + fStack_90c * fStack_90c;
                    auVar46._0_4_ = fVar98 + fVar83 + fVar31;
                    auVar46._4_4_ = fVar101 + fVar31 + fVar83;
                    auVar46._8_4_ = fVar102 + fVar92;
                    auVar46._12_4_ = fVar62 + fVar55;
                    auVar69 = rsqrtps(auVar69,auVar46);
                    fVar88 = auVar69._0_4_;
                    fVar89 = auVar69._4_4_;
                    fVar90 = auVar69._8_4_;
                    fVar91 = auVar69._12_4_;
                    local_918 = local_918 *
                                (_DAT_180b28510 - fVar88 * fVar88 * (fVar83 + fVar31)) *
                                _DAT_180b27fa0 * fVar88;
                    fStack_914 = fStack_914 *
                                 (_UNK_180b28514 - fVar89 * fVar89 * (fVar31 + fVar83)) *
                                 _UNK_180b27fa4 * fVar89;
                    fStack_910 = fStack_910 *
                                 (_UNK_180b28518 - fVar90 * fVar90 * fVar92) *
                                 _UNK_180b27fa8 * fVar90;
                    fStack_90c = fStack_90c *
                                 (_UNK_180b2851c - fVar91 * fVar91 * fVar55) *
                                 _UNK_180b27fac * fVar91;
                  }
                  else {
                    fVar96 = acosf((float)((uint)auVar69._0_4_ & DAT_180b28950));
                    fVar99 = sinf(fVar96);
                    fVar31 = fVar31 / fVar99;
                    fVar99 = sinf(fVar96 - fVar96 * param_9);
                    fVar99 = fVar99 * fVar31;
                    fVar96 = sinf(fVar96 * param_9);
                    fVar96 = fVar96 * fVar31;
                    local_918 = fVar99 * fVar83 + fVar96 * fVar91;
                    fStack_914 = fVar99 * fVar88 + fVar96 * fVar92;
                    fStack_910 = fVar99 * fVar89 + fVar96 * fVar55;
                    fStack_90c = fVar99 * fVar90 + fVar96 * fVar70;
                    fVar96 = _DAT_180b28430;
                    fVar99 = _UNK_180b28434;
                    fVar93 = _UNK_180b28438;
                    fVar95 = _UNK_180b2843c;
                  }
                }
              }
              else {
                local_918 = local_4e8[lVar39 * 4];
                fStack_914 = local_4e8[lVar39 * 4 + 1];
                fStack_910 = *(float *)(&uStack_4e0 + lVar39 * 2);
                fStack_90c = *(float *)((longlong)&uStack_4e0 + lVar39 * 0x10 + 4);
              }
              fVar31 = fStack_90c * fStack_90c + local_918 * local_918;
              fVar83 = fStack_910 * fStack_910 + fStack_914 * fStack_914;
              fVar92 = fVar31 + fStack_914 * fStack_914 + fStack_910 * fStack_910;
              fVar55 = fVar83 + local_918 * local_918 + fStack_90c * fStack_90c;
              auVar47._0_4_ = fVar98 + fVar83 + fVar31;
              auVar47._4_4_ = fVar101 + fVar31 + fVar83;
              auVar47._8_4_ = fVar102 + fVar92;
              auVar47._12_4_ = fVar62 + fVar55;
              auVar65 = rsqrtps(auVar69,auVar47);
              fVar88 = auVar65._0_4_;
              fVar89 = auVar65._4_4_;
              fVar90 = auVar65._8_4_;
              fVar91 = auVar65._12_4_;
              local_918 = local_918 *
                          (_DAT_180b28510 - fVar88 * fVar88 * (fVar83 + fVar31)) *
                          _DAT_180b27fa0 * fVar88;
              fStack_914 = fStack_914 *
                           (_UNK_180b28514 - fVar89 * fVar89 * (fVar31 + fVar83)) *
                           _UNK_180b27fa4 * fVar89;
              fStack_910 = fStack_910 *
                           (_UNK_180b28518 - fVar90 * fVar90 * fVar92) * _UNK_180b27fa8 * fVar90;
              fStack_90c = fStack_90c *
                           (_UNK_180b2851c - fVar91 * fVar91 * fVar55) * _UNK_180b27fac * fVar91;
              FUN_1802675b0(lVar33,cVar2,&local_918,param_6);
              if (cVar2 == '\0') {
                fVar31 = *(float *)(lVar33 + 0x1028);
                uVar20 = *(undefined4 *)(lVar33 + 0x102c);
                auVar16._4_8_ = uStack_a10;
                auVar16._0_4_ = *(float *)(lVar33 + 0x1024);
                local_a18 = (undefined1  [8])(auVar16._0_8_ << 0x20);
                uStack_a10._0_4_ = fVar31;
                uStack_a10._4_4_ = (float)uVar20;
                fVar83 = local_9e8 * param_9 + *(float *)(lVar33 + 0x1020);
                auVar7._4_8_ = local_a18._8_8_;
                auVar7._0_4_ = fVar83;
                auVar48._0_8_ = auVar7._0_8_ << 0x20;
                auVar48._8_4_ = fVar31;
                auVar48._12_4_ = uVar20;
                auVar8._4_8_ = auVar48._8_8_;
                auVar8._0_4_ = fVar83;
                auVar49._0_8_ = auVar8._0_8_ << 0x20;
                auVar49._8_4_ = *(float *)(lVar33 + 0x1024) + local_a08 * param_9;
                auVar49._12_4_ = uVar20;
                auVar50._4_12_ = auVar49._4_12_;
                auVar50._0_4_ = fVar31 + local_a28 * param_9;
LAB_18076b87c:
                *(ulonglong *)(lVar33 + 0x800) =
                     *(ulonglong *)(lVar33 + 0x800) | *(ulonglong *)(lVar33 + 0x810);
                uStack_a10._4_4_ = auVar50._12_4_;
                local_a18 = auVar50._4_8_;
                uStack_a10._0_4_ = (float)auVar50._0_4_;
                *(undefined1 (*) [16])(lVar33 + 0x1020) = _local_a18;
              }
            }
            lVar32 = local_948 * 0x1b0;
            bVar18 = *(byte *)(lVar32 + 0xf1 + *(longlong *)(param_6 + 0x140));
            if ('\x01' < (char)bVar18) {
              lVar39 = 0;
              uVar40 = (ulonglong)bVar18;
              do {
                cVar35 = *(char *)(lVar39 + *(longlong *)
                                             (lVar32 + 0xf8 + *(longlong *)(param_6 + 0x140)));
                if (cVar35 != cVar36) {
                  FUN_1802675b0(lVar33,cVar35,local_4e8 + (longlong)cVar35 * 4,param_6);
                }
                lVar39 = lVar39 + 1;
                uVar40 = uVar40 - 1;
                pfVar23 = local_988;
              } while (uVar40 != 0);
            }
            pfVar23 = pfVar23 + -8;
            local_a44 = local_a44 - 1;
            local_8f8 = local_8f8 + -1;
            pfVar22 = pfVar22 + -4;
            param_1 = local_a00;
            lVar32 = local_8f0;
            fVar90 = fVar94;
            fVar91 = fVar97;
            fVar92 = fVar100;
            fVar55 = fVar103;
          } while (-1 < local_8f8);
        }
      }
    }
  }
  else {
    puVar21 = &local_768;
    lVar32 = 8;
    do {
      asset_metadata_get_self(puVar21);
      uVar34 = DAT_180b28950;
      fVar88 = DAT_180b26e1c;
      fVar83 = DAT_180b26df4;
      fVar31 = DAT_180b268a0;
      puVar21 = puVar21 + 2;
      lVar32 = lVar32 + -1;
    } while (lVar32 != 0);
    cVar35 = *(char *)(param_1 + 0xa4);
    uVar19 = 0;
    if ('\0' < *(char *)(param_1 + 0xa6)) {
      pfVar23 = (float *)(param_1 + 0x130);
      do {
        uVar19 = local_a64;
        if ((int)cVar35 == param_7) break;
        pfVar22 = (float *)FUN_180266c00(param_2,cVar35,param_6);
        fVar89 = *pfVar22;
        fVar90 = pfVar22[1];
        fVar91 = pfVar22[2];
        fVar92 = pfVar22[3];
        if (fVar31 <= param_9) {
          if (param_9 <= fVar83) {
            fVar55 = pfVar23[2] * fVar91;
            fVar57 = pfVar23[3] * fVar92;
            local_7a8 = _DAT_180b28a50;
            uStack_7a0 = _UNK_180b28a58;
            auVar63._0_4_ = fVar55 + *pfVar23 * fVar89;
            auVar63._4_4_ = fVar57 + pfVar23[1] * fVar90;
            auVar63._8_4_ = fVar55 + fVar55;
            auVar63._12_4_ = fVar57 + fVar57;
            auVar64._4_12_ = auVar63._4_12_;
            auVar64._0_4_ = auVar63._0_4_ + auVar63._4_4_;
            local_7b8 = _DAT_180b283f0;
            uStack_7b0 = _DAT_180b283f8;
            uVar19 = movmskps((int)pfVar22,auVar64);
            uVar40 = (ulonglong)(uVar19 & 1);
            fVar55 = *(float *)(&local_7b8 + uVar40 * 2);
            fVar57 = *(float *)(&uStack_7b0 + uVar40 * 2);
            fVar74 = *pfVar23;
            fVar41 = pfVar23[2];
            fVar54 = *(float *)((longlong)&local_7b8 + uVar40 * 0x10 + 4) * pfVar23[1];
            fVar56 = *(float *)((longlong)&uStack_7b0 + uVar40 * 0x10 + 4) * pfVar23[3];
            if (DAT_180b26dfc < (float)((uint)auVar64._0_4_ & uVar34)) {
              fVar76 = fVar88 - param_9;
              fVar89 = fVar76 * fVar89 + param_9 * fVar55 * fVar74;
              fVar90 = fVar76 * fVar90 + param_9 * fVar54;
              fVar91 = fVar76 * fVar91 + param_9 * fVar57 * fVar41;
              fVar92 = fVar76 * fVar92 + param_9 * fVar56;
              fVar55 = fVar92 * fVar92 + fVar89 * fVar89;
              fVar57 = fVar91 * fVar91 + fVar90 * fVar90;
              fVar76 = fVar55 + fVar90 * fVar90 + fVar91 * fVar91;
              fVar78 = fVar57 + fVar89 * fVar89 + fVar92 * fVar92;
              auVar42._0_4_ = ram0x000180b27bc0 + fVar57 + fVar55;
              auVar42._4_4_ = _UNK_180b27bc4 + fVar55 + fVar57;
              auVar42._8_4_ = _UNK_180b27bc8 + fVar76;
              auVar42._12_4_ = _UNK_180b27bcc + fVar78;
              auVar65 = rsqrtps(auVar64,auVar42);
              fVar74 = auVar65._0_4_;
              fVar41 = auVar65._4_4_;
              fVar54 = auVar65._8_4_;
              fVar56 = auVar65._12_4_;
              fVar89 = fVar89 * (_DAT_180b28510 - fVar74 * fVar74 * (fVar57 + fVar55)) *
                                _DAT_180b27fa0 * fVar74;
              fVar90 = fVar90 * (_UNK_180b28514 - fVar41 * fVar41 * (fVar55 + fVar57)) *
                                _UNK_180b27fa4 * fVar41;
              fVar91 = fVar91 * (_UNK_180b28518 - fVar54 * fVar54 * fVar76) *
                                _UNK_180b27fa8 * fVar54;
              fVar92 = fVar92 * (_UNK_180b2851c - fVar56 * fVar56 * fVar78) *
                                _UNK_180b27fac * fVar56;
            }
            else {
              fVar76 = acosf((float)((uint)auVar64._0_4_ & uVar34));
              fVar78 = sinf(fVar76);
              fVar78 = fVar88 / fVar78;
              fVar80 = sinf(fVar76 - fVar76 * param_9);
              fVar80 = fVar80 * fVar78;
              fVar76 = sinf(fVar76 * param_9);
              fVar76 = fVar76 * fVar78;
              fVar89 = fVar80 * fVar89 + fVar76 * fVar55 * fVar74;
              fVar90 = fVar80 * fVar90 + fVar76 * fVar54;
              fVar91 = fVar80 * fVar91 + fVar76 * fVar57 * fVar41;
              fVar92 = fVar80 * fVar92 + fVar76 * fVar56;
            }
          }
          else {
            fVar89 = *pfVar23;
            fVar90 = pfVar23[1];
            fVar91 = pfVar23[2];
            fVar92 = pfVar23[3];
          }
        }
        uVar19 = local_a64 + 1;
        uVar28 = (int)local_958 + 1;
        local_958 = (ulonglong)uVar28;
        pfVar22 = (float *)(((longlong)local_898 - param_1) + (longlong)pfVar23);
        *pfVar22 = fVar89;
        pfVar22[1] = fVar90;
        pfVar22[2] = fVar91;
        pfVar22[3] = fVar92;
        pfVar23 = pfVar23 + 4;
        cVar35 = *(char *)((longlong)cVar35 + 0x100 + param_6);
        local_a64 = uVar19;
      } while ((int)uVar28 < (int)*(char *)(param_1 + 0xa6));
    }
    fVar31 = (float)(uVar19 - 1);
    uVar40 = (ulonglong)(int)fVar31;
    if (-1 < (int)fVar31) {
      pfVar23 = (float *)(&local_768 + uVar40 * 2);
      uVar29 = uVar40;
      local_a60[0] = fVar31;
      do {
        cVar35 = *(char *)(local_a00 + 0xa4);
        fVar83 = (float)uVar29;
        if (0 < (int)fVar83) {
          uVar29 = uVar29 & 0xffffffff;
          do {
            cVar35 = *(char *)((longlong)cVar35 + 0x100 + param_6);
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
        uVar37 = (ulonglong)cVar35;
        local_8f0 = uVar37 * 0x1b0;
        if (fVar83 == fVar31) {
          if (cVar35 != '\0') {
            pfVar22 = (float *)FUN_180266c00(param_2,*(undefined1 *)(uVar37 + 0x100 + param_6),
                                             param_6);
            fVar88 = *pfVar22;
            fVar89 = pfVar22[1];
            fVar90 = pfVar22[2];
            fVar91 = pfVar22[3];
            fVar31 = local_a60[0];
            goto LAB_180769910;
          }
          uVar24 = *(undefined8 *)(pfVar23 + 2);
          *(undefined8 *)(param_2 + 0x820) = *(undefined8 *)pfVar23;
          *(undefined8 *)(param_2 + 0x828) = uVar24;
        }
        else {
          fVar88 = pfVar23[4];
          fVar89 = pfVar23[5];
          fVar90 = pfVar23[6];
          fVar91 = pfVar23[7];
LAB_180769910:
          fVar92 = *pfVar23;
          fVar55 = pfVar23[1];
          fVar57 = pfVar23[2];
          fVar74 = pfVar23[3];
          fVar76 = fVar74 * fVar90 * _DAT_180b28430;
          fVar78 = fVar55 * fVar91 * _UNK_180b28434;
          fVar80 = fVar57 * fVar89 * _UNK_180b28438;
          fVar41 = fVar92 * fVar89 * _DAT_180b28430;
          fVar54 = fVar92 * fVar90 * _UNK_180b28434;
          fVar56 = fVar92 * fVar91 * _UNK_180b28438;
          pfVar22 = (float *)(param_2 + (uVar37 + 0x82) * 0x10);
          *pfVar22 = fVar74 * fVar91 * _UNK_180b2843c + fVar92 * fVar88 * _UNK_180b2843c +
                     fVar57 * fVar90 + fVar55 * fVar89;
          pfVar22[1] = fVar76 + fVar41 + fVar55 * fVar88 + fVar57 * fVar91;
          pfVar22[2] = fVar78 + fVar54 + fVar57 * fVar88 + fVar74 * fVar89;
          pfVar22[3] = fVar80 + fVar56 + fVar74 * fVar88 + fVar55 * fVar90;
        }
        uVar29 = (ulonglong)((int)fVar83 - 1);
        pfVar23 = pfVar23 + -4;
        *(ulonglong *)(param_2 + 0x800) =
             *(ulonglong *)(param_2 + 0x800) |
             *(ulonglong *)(*(longlong *)(param_6 + 0x140) + 0xe8 + local_8f0);
        uVar40 = uVar40 - 1;
        *(ulonglong *)(param_2 + 0x808) = *(ulonglong *)(param_2 + 0x808) | 1L << (uVar37 & 0x3f);
      } while (-1 < (longlong)uVar40);
    }
  }
  return;
}



