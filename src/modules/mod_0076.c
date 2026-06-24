/*
 * Module: mod_0076
 * Purpose: Skeletal animation bone-chain solving, script/network error reporting,
 *          crash-dump invocation (memory-crash and OOM paths), file-system utilities
 *          (extension filtering, modification-time checks), path manipulation
 *          ($BASE/, module/crafts sub-paths), XML project loading, and reference-
 *          counted object type registration for the RGL engine.
 *
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          Address range 0x180714230 .. 0x18072e9f0. Functions span skeletal
 *          animation (bone transforms, IK), engine diagnostics (crash handler
 *          invocation, system error formatting), file I/O helpers, and RGL type
 *          registration (rglReference_counted_object). PhysX interaction appears
 *          via PxRigidActor queries.
 */
#include "../TaleWorlds.Native.h"

/*
 * skeleton_evaluate_bone_chain
 * Purpose: Evaluate a chain of skeletal bones, computing per-bone transforms
 *          (position, rotation) via vector math, cross products, and arc-sine
 *          angle clamping. Iterates bone entries at 0x100-byte stride in the
 *          skeleton data, blending consecutive bone orientations.
 * Parameters:
 *   param_1 -> entity/object with bone-index fields at +0xa4..+0xa6
 *   param_2 -> skeleton bone-array base
 *   param_3, param_4 -> direction/position data
 *   param_5 -> direction vector (vec3_length computed on it)
 *   param_6 -> bone-chain data (entries at 0x100 stride, transforms at +0x140)
 *   param_7 -> target bone index (uint)
 *   param_8, param_9 -> blend weights (float)
 *   param_10 -> flag: if '\0', compute initial bone transforms
 * Returns: void
 * Notes: Calls vec3_length, vec3_normalize, vec3_cross_set_max, asinf for
 *        quaternion/angle computations. Uses asset_metadata_get_self for
 *        transform initialization.
 */
/* skeleton_evaluate_bone_chain @ 0x180714230 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180714c35) */
/* WARNING: Removing unreachable block (ram,0x000180714c42) */
/* WARNING: Removing unreachable block (ram,0x000180714c76) */
/* WARNING: Removing unreachable block (ram,0x000180714d91) */
/* WARNING: Removing unreachable block (ram,0x000180714da0) */
/* WARNING: Removing unreachable block (ram,0x000180714dd4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void skeleton_evaluate_bone_chain(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  longlong param_5,longlong param_6,uint param_7,float param_8,float param_9,
                  char param_10)

{
  byte bVar1;
  char cVar2;
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auVar10 [12];
  undefined4 uVar11;
  undefined8 *puVar12;
  float *pfVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  float *pfVar16;
  longlong lVar17;
  longlong *plVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  uint uVar21;
  longlong lVar22;
  undefined1 *puVar23;
  longlong lVar24;
  ulonglong uVar25;
  char cVar26;
  uint uVar27;
  int iVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  int iVar31;
  uint uVar32;
  ulonglong uVar33;
  longlong lVar34;
  char cVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 uVar41;
  float fVar48;
  float fVar49;
  float fVar51;
  undefined8 uVar50;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float fVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  undefined1 auStack_aa8 [32];
  byte local_a88;
  char local_a87;
  int local_a84;
  uint local_a80;
  longlong local_a78;
  uint local_a70;
  undefined1 local_a68 [8];
  undefined8 uStack_a60;
  float local_a58 [2];
  longlong local_a50;
  int local_a48;
  undefined8 *local_a40;
  undefined8 *local_a38;
  float local_a28;
  float fStack_a24;
  float fStack_a20;
  float fStack_a1c;
  ulonglong local_a18;
  undefined8 local_a10;
  undefined8 uStack_a08;
  longlong local_a00;
  undefined8 local_9f8;
  undefined8 uStack_9f0;
  undefined8 local_9e8;
  undefined8 uStack_9e0;
  undefined8 local_9c8;
  float fStack_9c0;
  float fStack_9bc;
  undefined8 local_9b8;
  undefined8 uStack_9b0;
  undefined1 local_9a8 [16];
  undefined8 *local_998;
  longlong lStack_990;
  undefined8 local_988;
  undefined8 uStack_980;
  undefined8 *local_978;
  longlong lStack_970;
  undefined4 local_968;
  undefined4 uStack_964;
  undefined4 uStack_960;
  undefined4 uStack_95c;
  undefined8 *local_958;
  longlong lStack_950;
  undefined8 local_948;
  undefined8 uStack_940;
  undefined1 local_938 [16];
  undefined8 *local_928;
  longlong lStack_920;
  undefined4 local_918;
  undefined4 uStack_914;
  undefined4 uStack_910;
  undefined4 uStack_90c;
  undefined8 local_908;
  undefined8 uStack_900;
  undefined8 local_8f8;
  undefined8 uStack_8f0;
  undefined8 local_8e8;
  undefined8 uStack_8e0;
  undefined8 local_8d8;
  undefined8 uStack_8d0;
  undefined8 local_8c8;
  undefined8 uStack_8c0;
  undefined1 local_8b8 [16];
  undefined1 local_8a8 [16];
  float local_898 [4];
  undefined1 local_888 [32];
  undefined1 local_868 [16];
  undefined1 local_858 [16];
  undefined1 local_848 [16];
  undefined1 local_838 [16];
  undefined1 local_828 [16];
  undefined1 local_818 [16];
  undefined1 local_808 [16];
  undefined1 local_7f8 [16];
  undefined1 local_7e8 [16];
  undefined1 local_7d8 [16];
  undefined1 local_7c8 [32];
  undefined1 local_7a8 [16];
  undefined8 local_798;
  undefined8 uStack_790;
  undefined8 local_788;
  undefined8 uStack_780;
  undefined8 local_768 [4];
  undefined4 local_748;
  undefined4 uStack_744;
  undefined4 uStack_740;
  undefined4 uStack_73c;
  undefined1 local_738 [16];
  undefined8 local_6e8;
  float afStack_6e0 [2];
  undefined8 local_6d8;
  undefined8 uStack_6d0;
  undefined8 local_6c8 [2];
  float afStack_6b8 [2];
  undefined8 uStack_6b0;
  undefined8 local_5e8 [32];
  float local_4e8 [2];
  undefined8 uStack_4e0;
  ulonglong local_e8;
  
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_aa8;
  uVar27 = 0;
  *(undefined1 *)(param_1 + 0x1e0) = 0;
  local_a18 = 0;
  local_a80 = 0;
  local_a78 = param_2;
  local_a50 = param_1;
  fVar36 = (float)vec3_length(param_5);
  puVar12 = (undefined8 *)FUN_180617a40(param_5,&local_798);
  local_768[0] = *puVar12;
  local_768[1] = puVar12[1];
  local_768[2] = puVar12[2];
  local_768[3] = puVar12[3];
  local_748 = *(undefined4 *)(puVar12 + 4);
  uStack_744 = *(undefined4 *)((longlong)puVar12 + 0x24);
  uStack_740 = *(undefined4 *)(puVar12 + 5);
  uStack_73c = *(undefined4 *)((longlong)puVar12 + 0x2c);
  local_738 = *(undefined1 (*) [16])(param_5 + 0x30);
  FUN_1807377b0(&local_9e8,local_768);
  local_948 = local_738._0_8_;
  uStack_940 = local_738._8_8_;
  local_958 = local_9e8;
  lStack_950 = uStack_9e0;
  if (param_10 == '\0') {
    cVar26 = *(char *)(param_1 + 0xa5);
    local_8d8 = CONCAT44(_UNK_180afe7f4,_DAT_180afe7f0);
    uStack_8d0 = CONCAT44(_UNK_180afe7fc,_UNK_180afe7f8);
    local_8c8 = CONCAT44(_UNK_180afe804,_DAT_180afe800);
    uStack_8c0 = CONCAT44(_UNK_180afe80c,_UNK_180afe808);
    if (cVar26 != *(char *)(param_1 + 0xa4)) {
      do {
        lVar24 = (longlong)cVar26;
        puVar12 = (undefined8 *)(param_2 + (lVar24 + 0x82) * 0x10);
        local_768[0] = *puVar12;
        local_768[1] = puVar12[1];
        puVar12 = (undefined8 *)(lVar24 * 0x1b0 + 0x80 + *(longlong *)(param_6 + 0x140));
        local_768[2] = *puVar12;
        local_768[3] = puVar12[1];
        puVar12 = (undefined8 *)FUN_1801f0df0(&local_8d8,local_9a8,local_768 + 2);
        puVar29 = (undefined8 *)FUN_1802677a0(&local_8d8,local_938,local_768);
        local_8c8 = *puVar12;
        uStack_8c0 = puVar12[1];
        local_8d8 = *puVar29;
        uStack_8d0 = puVar29[1];
        cVar26 = *(char *)(lVar24 + 0x100 + param_6);
      } while (cVar26 != *(char *)(param_1 + 0xa4));
    }
    puVar29 = (undefined8 *)FUN_1801f0df0(&local_958,local_9a8);
    lVar24 = 8;
    puVar12 = local_5e8;
    lVar34 = 8;
    local_9f8 = *puVar29;
    uStack_9f0 = puVar29[1];
    do {
      asset_metadata_get_self(puVar12);
      puVar12 = puVar12 + 4;
      lVar34 = lVar34 + -1;
    } while (lVar34 != 0);
    puVar12 = &local_6e8;
    do {
      asset_metadata_get_self(puVar12);
      puVar12 = puVar12 + 4;
      lVar24 = lVar24 + -1;
    } while (lVar24 != 0);
    pfVar16 = local_4e8;
    lVar24 = 0x40;
    do {
      asset_metadata_get_self(pfVar16);
      fVar49 = DAT_180b26e1c;
      fVar60 = DAT_180b26a2c;
      pfVar16 = pfVar16 + 4;
      lVar24 = lVar24 + -1;
    } while (lVar24 != 0);
    uVar21 = (uint)(char)*(byte *)(param_1 + 0xa4);
    local_a10 = 0;
    uStack_a08 = 0;
    if (uVar21 != param_7) {
      puVar12 = &local_6e8;
      uVar32 = uVar27;
      local_a88 = *(byte *)(param_1 + 0xa4);
      do {
        lVar24 = local_a78;
        if ((int)*(char *)(param_1 + 0xa6) <= (int)uVar32) break;
        puVar15 = (undefined4 *)FUN_180266c00(local_a78,uVar21 & 0xff,param_6);
        lVar34 = (longlong)(char)uVar21;
        uVar11 = puVar15[1];
        uVar8 = puVar15[2];
        uVar9 = puVar15[3];
        *(undefined4 *)puVar12 = *puVar15;
        *(undefined4 *)((longlong)puVar12 + 4) = uVar11;
        *(undefined4 *)(puVar12 + 1) = uVar8;
        *(undefined4 *)((longlong)puVar12 + 0xc) = uVar9;
        puVar29 = (undefined8 *)(lVar24 + (lVar34 + 0x40) * 0x10);
        uVar41 = puVar29[1];
        puVar12[2] = *puVar29;
        puVar12[3] = uVar41;
        puVar29 = (undefined8 *)FUN_180266c00(lVar24,local_a88);
        lVar24 = local_a50;
        bVar1 = *(byte *)(lVar34 + 0x100 + param_6);
        uVar41 = puVar29[1];
        *(undefined8 *)(local_4e8 + lVar34 * 4) = *puVar29;
        (&uStack_4e0)[lVar34 * 2] = uVar41;
        if (local_a88 == 0) {
          fVar61 = (float)(int)((int)*(char *)(local_a50 + 0xa6) - uVar32) /
                   (float)(int)*(char *)(local_a50 + 0xa6);
          fVar61 = fVar61 * fVar61 + fVar60;
          if (fVar49 <= fVar61) {
            fVar61 = fVar49;
          }
          pfVar13 = (float *)FUN_1802c7990(&local_958,local_9a8,&local_9f8);
          cVar26 = *(char *)(lVar24 + 0xa4);
          FUN_180266c00(local_a78,cVar26,param_6);
          pfVar16 = (float *)(local_a78 + ((longlong)cVar26 + 0x40) * 0x10);
          uStack_a08._0_4_ = pfVar13[2] - pfVar16[2];
          local_a10 = CONCAT44((pfVar13[1] - pfVar16[1]) * fVar61,(*pfVar13 - *pfVar16) * fVar61);
          if (0.0 < (float)uStack_a08) {
            uStack_a08._0_4_ = 0.0;
          }
          uStack_a08 = CONCAT44(0x7f7fffff,(float)uStack_a08);
          pfVar16 = (float *)FUN_1801f0cb0(&local_958,local_938);
          local_9f8 = CONCAT44(local_9f8._4_4_ - pfVar16[1],(float)local_9f8 - *pfVar16);
          uStack_9f0 = CONCAT44(uStack_9f0._4_4_,(float)uStack_9f0 - pfVar16[2]);
        }
        uVar21 = (uint)bVar1;
        uVar27 = local_a80 + 1;
        uVar32 = uVar32 + 1;
        puVar12 = puVar12 + 4;
        param_1 = local_a50;
        local_a88 = bVar1;
        local_a80 = uVar27;
      } while ((int)(char)bVar1 != param_7);
      lVar24 = local_a78;
      if (uVar27 != 0) {
        if ((char)uVar21 < '\0') {
          local_8f8 = CONCAT44(_UNK_180afe804,_DAT_180afe800);
          uStack_8f0 = CONCAT44(_UNK_180afe80c,_UNK_180afe808);
          local_908 = CONCAT44(_UNK_180afe7f4,_DAT_180afe7f0);
          uStack_900 = CONCAT44(_UNK_180afe7fc,_UNK_180afe7f8);
        }
        else {
          puVar12 = (undefined8 *)FUN_180266c00(local_a78,uVar21 & 0xff);
          local_908 = *puVar12;
          uStack_900 = puVar12[1];
          puVar12 = (undefined8 *)(lVar24 + ((longlong)(char)local_a88 + 0x40) * 0x10);
          local_8f8 = *puVar12;
          uStack_8f0 = puVar12[1];
        }
        fVar60 = DAT_180b26804;
        local_a70 = uVar27 - 1;
        lVar24 = (longlong)(int)local_a70;
        local_a38 = (undefined8 *)(lVar24 * 0x20);
        local_a18 = (ulonglong)(int)uVar27;
        local_a58[0] = 0.0;
        uVar41 = (&local_6d8)[lVar24 * 4];
        uVar50 = local_6c8[lVar24 * 4 + -1];
        do {
          cVar26 = *(char *)(param_1 + 0xa4);
          local_a87 = -1;
          puVar12 = (undefined8 *)0xffffffffffffffff;
          local_a48 = -1;
          if (0 < (longlong)local_a18) {
            local_a00 = -0x20;
            lVar24 = -0x20;
            local_a40 = (undefined8 *)0xffffffffffffffff;
            do {
              puVar29 = local_a40;
              iVar31 = local_a48;
              cVar2 = cVar26;
              cVar35 = local_a87;
              puVar12 = _DAT_180ae2660;
              lVar34 = _DAT_180ae2668;
              local_a84 = local_a48;
              if (local_a87 == -1) {
                local_a87 = cVar26;
                puVar15 = (undefined4 *)FUN_1802c7990(&local_958,local_818);
                uVar11 = puVar15[1];
                uVar8 = puVar15[2];
                uVar9 = puVar15[3];
                *(undefined4 *)((longlong)afStack_6b8 + lVar24) = *puVar15;
                *(undefined4 *)((longlong)afStack_6b8 + lVar24 + 4) = uVar11;
                *(undefined4 *)((longlong)&uStack_6b0 + lVar24) = uVar8;
                *(undefined4 *)((longlong)&uStack_6b0 + lVar24 + 4) = uVar9;
                local_a87 = cVar26;
              }
              else {
                for (; lStack_970 = lVar34, local_978 = puVar12, local_a87 = cVar2, cVar35 != cVar26
                    ; cVar35 = *(char *)((longlong)cVar35 + 0x100 + param_6)) {
                  lVar34 = (longlong)cVar35 * 0x1b0 + *(longlong *)(param_6 + 0x140);
                  local_798 = *(undefined8 *)(lVar34 + 0x90);
                  uStack_790 = *(undefined8 *)(lVar34 + 0x98);
                  local_788 = *(undefined8 *)(lVar34 + 0x80);
                  uStack_780 = *(undefined8 *)(lVar34 + 0x88);
                  plVar18 = (longlong *)FUN_1801f0df0(&local_798,local_7f8,&local_978);
                  cVar2 = local_a87;
                  puVar12 = (undefined8 *)*plVar18;
                  lVar34 = plVar18[1];
                }
                puVar12 = local_6c8 + (longlong)local_a84 * 4;
                if (local_a84 + 2 < (int)local_a80) {
                  local_9c8 = &local_6e8 + (longlong)(local_a84 + 2) * 4;
                }
                else {
                  local_9c8 = &local_908;
                }
                FUN_1806163f0(local_9c8,&local_9e8,puVar12);
                FUN_1802c7990(puVar12,local_8b8,&local_6d8 + (longlong)local_a48 * 4);
                uVar19 = vec3_normalize(local_8b8,local_7e8);
                uVar20 = vec3_normalize(&local_978,local_7d8);
                vec3_cross_set_max(uVar20,local_a68,uVar19);
                auVar56 = _local_a68;
                iVar31 = local_a84;
                if ((((float)local_a68._0_4_ != 0.0) || ((float)local_a68._4_4_ != 0.0)) ||
                   ((float)uStack_a60 != 0.0)) {
                  fVar61 = (float)local_a68._4_4_ * (float)local_a68._4_4_ +
                           (float)local_a68._0_4_ * (float)local_a68._0_4_ +
                           (float)uStack_a60 * (float)uStack_a60;
                  auVar55 = rsqrtss(ZEXT416((uint)fVar61),ZEXT416((uint)fVar61));
                  fVar59 = auVar55._0_4_;
                  fVar59 = _DAT_180b27fa0 * fVar59 * (_DAT_180b28510 - fVar61 * fVar59 * fVar59);
                  fVar61 = fVar61 * fVar59;
                  local_a68._4_4_ = (float)local_a68._4_4_ * fVar59;
                  local_a68._0_4_ = (float)local_a68._0_4_ * fVar59;
                  uStack_a60._4_4_ = auVar56._12_4_;
                  uStack_a60._0_4_ = (float)uStack_a60 * fVar59;
                  if (0.0 <= fVar61) {
                    if (fVar49 <= fVar61) {
                      fVar61 = fVar49;
                    }
                  }
                  else {
                    fVar61 = 0.0;
                  }
                  asinf(fVar61);
                  FUN_180737ba0(local_8a8,local_a68);
                  plVar18 = (longlong *)FUN_1802677a0(&local_9e8,local_7a8,local_8a8);
                  local_9e8 = (undefined8 *)*plVar18;
                  uStack_9e0 = plVar18[1];
                }
                puVar14 = (undefined8 *)FUN_1802677a0(local_9c8,local_888,&local_9e8);
                uVar19 = puVar14[1];
                *(undefined8 *)((longlong)local_6c8 + lVar24) = *puVar14;
                *(undefined8 *)((longlong)local_6c8 + lVar24 + 8) = uVar19;
                pfVar16 = (float *)FUN_1801f0cb0(puVar12,local_868);
                fVar61 = *(float *)((longlong)&local_6d8 + local_a00) - *pfVar16;
                fVar59 = *(float *)((longlong)&local_6d8 + local_a00 + 4) - pfVar16[1];
                fVar52 = *(float *)((longlong)local_6c8 + local_a00 + -8) - pfVar16[2];
                local_9b8 = CONCAT44(fVar59,fVar61);
                uStack_9b0 = CONCAT44(0x7f7fffff,fVar52);
                *(float *)((longlong)afStack_6b8 + lVar24) = fVar61;
                *(float *)((longlong)afStack_6b8 + lVar24 + 4) = fVar59;
                *(float *)((longlong)&uStack_6b0 + lVar24) = fVar52;
                *(undefined4 *)((longlong)&uStack_6b0 + lVar24 + 4) = 0x7f7fffff;
              }
              local_a00 = lVar24 + 0x20;
              puVar12 = (undefined8 *)((longlong)puVar29 + 1);
              local_a84 = iVar31 + 1;
              lVar24 = lVar24 + 0x20;
              cVar26 = *(char *)((longlong)local_a87 + 0x100 + param_6);
              local_a48 = local_a84;
              local_a40 = puVar12;
            } while ((longlong)puVar29 + 2 < (longlong)local_a18);
          }
          local_a87 = cVar26;
          local_a00 = CONCAT44(local_a00._4_4_,local_a70);
          if (-1 < (int)local_a70) {
            lVar34 = (longlong)&local_6e8 + (longlong)local_a38;
            iVar31 = local_a70 - 1;
            local_a40 = &local_6e8 + (longlong)(int)(local_a70 + 1) * 4;
            puVar29 = (undefined8 *)((local_a18 + -2) * 0x20);
            lVar24 = local_a18 + -2;
            uVar21 = local_a70;
            uVar27 = local_a70;
            do {
              cVar35 = -1;
              cVar26 = *(char *)(local_a50 + 0xa4);
              puVar14 = (undefined8 *)0x0;
              iVar28 = 0;
              if (0 < lVar24 + 1) {
                do {
                  local_a48 = iVar28;
                  cVar35 = cVar26;
                  puVar12 = puVar14;
                  cVar26 = *(char *)((longlong)cVar35 + 0x100 + param_6);
                  puVar14 = (undefined8 *)((longlong)puVar12 + 1);
                  iVar28 = local_a48 + 1;
                } while ((longlong)puVar12 + 1 < lVar24 + 1);
              }
              if (uVar27 == uVar21) {
                *(undefined8 *)((longlong)afStack_6b8 + (longlong)puVar29) = uVar41;
                *(undefined8 *)((longlong)&uStack_6b0 + (longlong)puVar29) = uVar50;
              }
              local_9c8 = puVar29;
              local_a84 = iVar31;
              puVar14 = _DAT_180ae2660;
              lVar17 = _DAT_180ae2668;
              if (0 < (int)uVar27) {
                for (; uStack_9e0 = lVar17, local_9e8 = puVar14, cVar35 != cVar26;
                    cVar35 = *(char *)((longlong)cVar35 + 0x100 + param_6)) {
                  lVar17 = (longlong)cVar35 * 0x1b0 + *(longlong *)(param_6 + 0x140);
                  local_978 = *(undefined8 **)(lVar17 + 0x90);
                  lStack_970 = *(longlong *)(lVar17 + 0x98);
                  local_968 = *(undefined4 *)(lVar17 + 0x80);
                  uStack_964 = *(undefined4 *)(lVar17 + 0x84);
                  uStack_960 = *(undefined4 *)(lVar17 + 0x88);
                  uStack_95c = *(undefined4 *)(lVar17 + 0x8c);
                  plVar18 = (longlong *)FUN_1801f0df0(&local_978,local_858,&local_9e8);
                  puVar14 = (undefined8 *)*plVar18;
                  lVar17 = plVar18[1];
                }
                local_978 = &local_908;
                if (local_a84 + 2 < (int)local_a80) {
                  local_978 = local_a40;
                }
                FUN_1806163f0(local_978,&local_798,lVar34);
                FUN_1802c7990(lVar34,local_938,&local_6d8 + (longlong)local_a48 * 4);
                uVar19 = vec3_normalize(local_938,local_848);
                uVar20 = vec3_normalize(&local_9e8,local_838);
                vec3_cross_set_max(uVar20,&local_a28,uVar19);
                if ((longlong)puVar12 < lVar24) {
                  lVar17 = lVar24 - (longlong)puVar12;
                  puVar14 = (undefined8 *)((longlong)local_5e8 + (longlong)puVar29);
                  iVar31 = local_a84;
                  do {
                    puVar29 = (undefined8 *)
                              FUN_180267730(lVar34,local_828,&local_6e8 + (longlong)iVar31 * 4);
                    iVar31 = iVar31 + -1;
                    uVar19 = puVar29[1];
                    *puVar14 = *puVar29;
                    puVar14[1] = uVar19;
                    lVar17 = lVar17 + -1;
                    puVar14 = puVar14 + -4;
                    puVar29 = local_9c8;
                  } while (lVar17 != 0);
                }
                iVar28 = local_a84;
                if (((local_a28 != 0.0) || (fStack_a24 != 0.0)) || (fStack_a20 != 0.0)) {
                  fVar61 = fStack_a24 * fStack_a24 + local_a28 * local_a28 + fStack_a20 * fStack_a20
                  ;
                  auVar56 = rsqrtss(ZEXT416((uint)fVar61),ZEXT416((uint)fVar61));
                  fVar59 = auVar56._0_4_;
                  fVar59 = _DAT_180b27fa0 * fVar59 * (_DAT_180b28510 - fVar61 * fVar59 * fVar59);
                  fVar61 = fVar61 * fVar59;
                  local_a28 = local_a28 * fVar59;
                  fStack_a24 = fStack_a24 * fVar59;
                  fStack_a20 = fStack_a20 * fVar59;
                  if (0.0 <= fVar61) {
                    if (fVar49 <= fVar61) {
                      fVar61 = fVar49;
                    }
                  }
                  else {
                    fVar61 = 0.0;
                  }
                  asinf(fVar61);
                  FUN_180737ba0(local_9a8,&local_a28);
                  puVar14 = (undefined8 *)FUN_1802677a0(&local_798,local_7c8,local_9a8);
                  local_798 = *puVar14;
                  uStack_790 = puVar14[1];
                }
                puVar14 = (undefined8 *)FUN_1802677a0(local_978,local_808,&local_798);
                uVar19 = puVar14[1];
                *(undefined8 *)((longlong)local_6c8 + (longlong)puVar29) = *puVar14;
                *(undefined8 *)((longlong)(local_6c8 + 1) + (longlong)puVar29) = uVar19;
                quat_normalize_simd(lVar34);
                iVar31 = iVar28;
                if ((longlong)puVar12 < lVar24) {
                  lVar17 = lVar24 - (longlong)puVar12;
                  puVar14 = (undefined8 *)((longlong)&local_6e8 + (longlong)puVar29);
                  do {
                    puVar29 = (undefined8 *)
                              FUN_1802677a0(lVar34,&local_928,local_5e8 + (longlong)iVar28 * 4);
                    iVar28 = iVar28 + -1;
                    uVar19 = puVar29[1];
                    *puVar14 = *puVar29;
                    puVar14[1] = uVar19;
                    lVar17 = lVar17 + -1;
                    puVar14 = puVar14 + -4;
                    puVar29 = local_9c8;
                    iVar31 = local_a84;
                  } while (lVar17 != 0);
                }
                puVar15 = (undefined4 *)FUN_1801f0df0(lVar34,local_898);
                uVar11 = puVar15[1];
                uVar8 = puVar15[2];
                uVar9 = puVar15[3];
                *(undefined4 *)(&local_6d8 + (longlong)puVar12 * 4) = *puVar15;
                *(undefined4 *)((longlong)&local_6d8 + (longlong)puVar12 * 0x20 + 4) = uVar11;
                *(undefined4 *)(local_6c8 + (longlong)puVar12 * 4 + -1) = uVar8;
                *(undefined4 *)((longlong)local_6c8 + (longlong)puVar12 * 0x20 + -4) = uVar9;
                uVar21 = local_a70;
                uVar27 = (uint)local_a00;
              }
              uVar27 = uVar27 - 1;
              local_a40 = local_a40 + -4;
              iVar31 = iVar31 + -1;
              local_a00 = CONCAT44(local_a00._4_4_,uVar27);
              puVar29 = puVar29 + -4;
              lVar34 = lVar34 + -0x20;
              lVar24 = lVar24 + -1;
              local_a84 = iVar31;
              local_9c8 = puVar29;
            } while (-1 < (int)uVar27);
          }
          local_8e8 = local_6d8;
          uStack_8e0 = uStack_6d0;
          pfVar16 = (float *)FUN_1801f0df0(&local_958,local_768);
          fVar61 = *pfVar16;
          fVar59 = pfVar16[1];
          local_8e8 = *(undefined8 *)pfVar16;
          fVar52 = pfVar16[2];
          uStack_8e0 = *(undefined8 *)(pfVar16 + 2);
          local_a58[0] = (float)((int)local_a58[0] + 1);
          fVar48 = (fVar61 - (float)local_9f8) * fVar36;
          fVar51 = (fVar59 - local_9f8._4_4_) * fVar36;
          fVar40 = (fVar52 - (float)uStack_9f0) * fVar36;
          fVar40 = fVar51 * fVar51 + fVar48 * fVar48 + fVar40 * fVar40;
        } while ((fVar60 < fVar40) && (param_1 = local_a50, (int)local_a58[0] < 5));
        *(bool *)(local_a50 + 0x1c4) = fVar40 <= fVar60;
        if (fVar60 < fVar40) {
          fVar40 = ((float)uStack_9f0 - fVar52) * fVar36;
          fVar52 = ((float)local_9f8 - fVar61) * fVar36;
          fVar36 = (local_9f8._4_4_ - fVar59) * fVar36;
          fVar61 = fVar36 * fVar36 + fVar52 * fVar52 + fVar40 * fVar40;
          auVar56 = rsqrtss(ZEXT416((uint)fVar61),ZEXT416((uint)fVar61));
          fVar60 = auVar56._0_4_;
          fVar60 = _DAT_180b27fa0 * fVar60 * (_DAT_180b28510 - fVar61 * fVar60 * fVar60);
          fVar61 = fVar61 * fVar60 - _DAT_180b268c4;
          fVar59 = fVar52 * fVar60 * fVar61;
          fVar36 = fVar36 * fVar60 * fVar61;
          fVar61 = fVar40 * fVar60 * fVar61;
          local_9e8 = (undefined8 *)CONCAT44(fVar36,fVar59);
          uStack_9e0 = CONCAT44(0x7f7fffff,fVar61);
          *(float *)(local_a50 + 0x1b0) = fVar59;
          *(float *)(local_a50 + 0x1b4) = fVar36;
          *(float *)(local_a50 + 0x1b8) = fVar61;
          *(undefined4 *)(local_a50 + 0x1bc) = 0x7f7fffff;
        }
        else {
          *(undefined8 *)(local_a50 + 0x1b0) = 0;
          *(undefined8 *)(local_a50 + 0x1b8) = 0;
        }
        cVar35 = -1;
        cVar26 = *(char *)(local_a50 + 0xa4);
        local_a87 = cVar26;
        puVar12 = (undefined8 *)(ulonglong)local_a80;
        if (0 < (int)local_a80) {
          do {
            local_a38 = puVar12;
            lVar24 = local_a78;
            local_978 = (undefined8 *)(longlong)cVar26;
            lVar34 = (longlong)local_978 * 0x1b0;
            bVar1 = *(byte *)(*(longlong *)(param_6 + 0x140) + 0xf1 + lVar34);
            local_a87 = cVar26;
            if ('\0' < (char)bVar1) {
              lVar17 = 0;
              uVar25 = (ulonglong)bVar1;
              do {
                cVar26 = *(char *)(lVar17 + *(longlong *)
                                             (*(longlong *)(param_6 + 0x140) + 0xf8 + lVar34));
                if (cVar26 != cVar35) {
                  pfVar16 = (float *)FUN_180266c00(lVar24,cVar26,param_6);
                  lVar22 = (longlong)cVar26;
                  fVar36 = pfVar16[1];
                  fVar60 = pfVar16[2];
                  fVar61 = pfVar16[3];
                  local_4e8[lVar22 * 4] = *pfVar16;
                  local_4e8[lVar22 * 4 + 1] = fVar36;
                  *(float *)(&uStack_4e0 + lVar22 * 2) = fVar60;
                  *(float *)((longlong)&uStack_4e0 + lVar22 * 0x10 + 4) = fVar61;
                }
                lVar17 = lVar17 + 1;
                uVar25 = uVar25 - 1;
              } while (uVar25 != 0);
            }
            cVar26 = *(char *)((longlong)local_978 + param_6 + 0x100);
            cVar35 = local_a87;
            puVar12 = (undefined8 *)((longlong)local_a38 - 1U);
          } while ((longlong)local_a38 - 1U != 0);
          local_a38 = (undefined8 *)0x0;
          local_a87 = cVar26;
        }
        lVar24 = local_a50;
        local_998 = local_958;
        lStack_990 = lStack_950;
        local_988 = local_948;
        uStack_980 = uStack_940;
        local_918 = (undefined4)local_948;
        uStack_914 = local_948._4_4_;
        uStack_910 = (undefined4)uStack_940;
        uStack_90c = uStack_940._4_4_;
        if (local_a88 != 0xff) {
          plVar18 = (longlong *)FUN_180360a80(&local_998,&local_798,&local_908);
          local_998 = (undefined8 *)*plVar18;
          lStack_990 = plVar18[1];
          local_918 = (undefined4)plVar18[2];
          uStack_914 = *(undefined4 *)((longlong)plVar18 + 0x14);
          local_988 = plVar18[2];
          uStack_910 = (undefined4)plVar18[3];
          uStack_90c = *(undefined4 *)((longlong)plVar18 + 0x1c);
          uStack_980 = plVar18[3];
        }
        uVar27 = DAT_180b28950;
        fVar61 = DAT_180b26dfc;
        fVar60 = DAT_180b26df4;
        fVar36 = DAT_180b268a0;
        uVar25 = (ulonglong)(int)local_a70;
        if (-1 < (int)local_a70) {
          puVar12 = local_5e8 + uVar25 * 4;
          pfVar16 = (float *)((uVar25 + 0xb) * 0x10 + lVar24);
          do {
            cVar26 = *(char *)(lVar24 + 0xa4);
            if (0 < (int)uVar25) {
              uVar33 = uVar25 & 0xffffffff;
              do {
                cVar35 = cVar26;
                cVar26 = *(char *)((longlong)cVar35 + 0x100 + param_6);
                uVar33 = uVar33 - 1;
              } while (uVar33 != 0);
            }
            lVar34 = (longlong)(int)uVar25;
            local_978 = (undefined8 *)(lVar34 * 0x20);
            local_a38 = puVar12;
            local_928 = local_998;
            lStack_920 = lStack_990;
            plVar18 = (longlong *)FUN_180360a80(&local_958,&local_798,&local_6e8 + lVar34 * 4);
            local_998 = (undefined8 *)*plVar18;
            lStack_990 = plVar18[1];
            local_988 = plVar18[2];
            uStack_980 = plVar18[3];
            puVar29 = (undefined8 *)FUN_1806163f0(&local_928,&local_798,&local_998);
            uVar41 = puVar29[1];
            *puVar12 = *puVar29;
            puVar12[1] = uVar41;
            uVar11 = *(undefined4 *)((longlong)puVar29 + 0x14);
            uVar8 = *(undefined4 *)(puVar29 + 3);
            uVar9 = *(undefined4 *)((longlong)puVar29 + 0x1c);
            *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(puVar29 + 2);
            *(undefined4 *)((longlong)puVar12 + 0x14) = uVar11;
            *(undefined4 *)(puVar12 + 3) = uVar8;
            *(undefined4 *)((longlong)puVar12 + 0x1c) = uVar9;
            if (cVar26 == *(char *)(lVar24 + 0xa4)) {
              local_998 = local_928;
              lStack_990 = lStack_920;
              puVar29 = (undefined8 *)FUN_1806163f0(&local_928,&local_798,&local_998);
              uVar41 = puVar29[1];
              *puVar12 = *puVar29;
              puVar12[1] = uVar41;
              uVar11 = *(undefined4 *)((longlong)puVar29 + 0x14);
              uVar8 = *(undefined4 *)(puVar29 + 3);
              uVar9 = *(undefined4 *)((longlong)puVar29 + 0x1c);
              *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(puVar29 + 2);
              *(undefined4 *)((longlong)puVar12 + 0x14) = uVar11;
              *(undefined4 *)(puVar12 + 3) = uVar8;
              *(undefined4 *)((longlong)puVar12 + 0x1c) = uVar9;
            }
            local_9b8 = *puVar12;
            uStack_9b0 = puVar12[1];
            quat_normalize_simd(&local_9b8);
            lVar24 = (longlong)cVar26;
            FUN_180267730(local_a78 + 0x820 + lVar24 * 0x10,&local_a28,&local_9b8);
            if ((*(float *)(local_a50 + 0x1dc) <= DAT_180b27310 &&
                 DAT_180b27310 != *(float *)(local_a50 + 0x1dc)) &&
               (cVar26 != *(char *)(local_a50 + 0xa4))) {
              FUN_180267730((lVar34 + 0xb) * 0x10 + local_a50,local_9a8,&local_a28);
              FUN_180737a60(local_768,local_a58,local_9a8);
              if (DAT_180b27104 < local_a58[0]) {
                local_a58[0] = DAT_180b271fc - local_a58[0];
              }
              fVar59 = param_8 * *(float *)(local_a50 + 0x1dc);
              if (fVar59 < local_a58[0]) {
                fVar59 = fVar59 / local_a58[0];
                if (fVar36 <= fVar59) {
                  if (fVar59 <= fVar60) {
                    fVar52 = *pfVar16;
                    fVar40 = pfVar16[1];
                    fVar48 = pfVar16[2];
                    fVar51 = pfVar16[3];
                    fVar49 = fStack_a20 * fVar48;
                    fVar62 = fStack_a1c * fVar51;
                    local_788 = _DAT_180b28a50;
                    uStack_780 = _UNK_180b28a58;
                    auVar56._0_4_ = fVar49 + local_a28 * fVar52;
                    auVar56._4_4_ = fVar62 + fStack_a24 * fVar40;
                    auVar56._8_4_ = fVar49 + fVar49;
                    auVar56._12_4_ = fVar62 + fVar62;
                    auVar55._4_12_ = auVar56._4_12_;
                    auVar55._0_4_ = auVar56._0_4_ + auVar56._4_4_;
                    local_798 = _DAT_180b283f0;
                    uStack_790 = _DAT_180b283f8;
                    uVar21 = movmskps((int)local_a50,auVar55);
                    fVar49 = (float)((uint)auVar55._0_4_ & uVar27);
                    uVar25 = (ulonglong)(uVar21 & 1);
                    fVar62 = *(float *)(&local_798 + uVar25 * 2) * local_a28;
                    fVar63 = *(float *)((longlong)&local_798 + uVar25 * 0x10 + 4) * fStack_a24;
                    fVar64 = *(float *)(&uStack_790 + uVar25 * 2) * fStack_a20;
                    fVar65 = *(float *)((longlong)&uStack_790 + uVar25 * 0x10 + 4) * fStack_a1c;
                    if (fVar61 < fVar49) {
                      fVar49 = DAT_180b26e1c - fVar59;
                      local_a68._4_4_ = fVar49 * fVar40 + fVar59 * fVar63;
                      local_a68._0_4_ = fVar49 * fVar52 + fVar59 * fVar62;
                      uStack_a60._0_4_ = fVar49 * fVar48 + fVar59 * fVar64;
                      uStack_a60._4_4_ = fVar49 * fVar51 + fVar59 * fVar65;
                      quat_normalize_simd(local_a68);
                      fVar49 = DAT_180b26e1c;
                      local_a28 = (float)local_a68._0_4_;
                      fStack_a24 = (float)local_a68._4_4_;
                      fStack_a20 = (float)uStack_a60;
                      fStack_a1c = uStack_a60._4_4_;
                    }
                    else {
                      fVar49 = acosf(fVar49);
                      fVar37 = sinf(fVar49);
                      fVar37 = DAT_180b26e1c / fVar37;
                      fVar38 = sinf(fVar49 - fVar59 * fVar49);
                      fVar38 = fVar38 * fVar37;
                      fVar59 = sinf(fVar59 * fVar49);
                      fVar59 = fVar59 * fVar37;
                      fVar49 = DAT_180b26e1c;
                      local_a28 = fVar38 * fVar52 + fVar59 * fVar62;
                      fStack_a24 = fVar38 * fVar40 + fVar59 * fVar63;
                      fStack_a20 = fVar38 * fVar48 + fVar59 * fVar64;
                      fStack_a1c = fVar38 * fVar51 + fVar59 * fVar65;
                    }
                  }
                }
                else {
                  local_a28 = *pfVar16;
                  fStack_a24 = pfVar16[1];
                  fStack_a20 = pfVar16[2];
                  fStack_a1c = pfVar16[3];
                }
                puVar29 = (undefined8 *)
                          FUN_1802677a0(((longlong)cVar26 + 0x82) * 0x10 + local_a78,local_898,
                                        &local_a28);
                local_9b8 = *puVar29;
                uStack_9b0 = puVar29[1];
                *puVar12 = local_9b8;
                puVar12[1] = uStack_9b0;
                plVar18 = (longlong *)
                          FUN_180360a80(&local_928,&local_798,
                                        (longlong)local_5e8 + (longlong)local_978);
                local_998 = (undefined8 *)*plVar18;
                lStack_990 = plVar18[1];
                local_988 = plVar18[2];
                uStack_980 = plVar18[3];
              }
            }
            *(ulonglong *)pfVar16 = CONCAT44(fStack_a24,local_a28);
            *(ulonglong *)(pfVar16 + 2) = CONCAT44(fStack_a1c,fStack_a20);
            uVar11 = FUN_180267730(&local_958,&local_9c8,&local_998);
            if (6 < (longlong)local_a18) {
              uVar11 = quat_normalize_simd(&local_9c8);
            }
            lVar34 = local_a78;
            pfVar16[0x20] = (float)local_9c8;
            pfVar16[0x21] = local_9c8._4_4_;
            pfVar16[0x22] = fStack_9c0;
            pfVar16[0x23] = fStack_9bc;
            if (fVar49 <= param_9) {
              FUN_1802675b0(local_a78,cVar26,&local_9c8,param_6);
              if (cVar26 == '\0') {
                uVar41 = *(undefined8 *)(lVar34 + 0x1028);
                fVar59 = (float)*(undefined8 *)(lVar34 + 0x1020) + (float)local_a10;
                local_a68._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(lVar34 + 0x1020) >> 0x20);
                uStack_a60._0_4_ = (float)uVar41;
                uStack_a60._4_4_ = (float)((ulonglong)uVar41 >> 0x20);
                auVar5._4_8_ = uVar41;
                auVar5._0_4_ = local_a68._4_4_;
                auVar45._0_8_ = auVar5._0_8_ << 0x20;
                auVar45._8_4_ = (float)uStack_a60;
                auVar45._12_4_ = uStack_a60._4_4_;
                auVar6._4_8_ = auVar45._8_8_;
                auVar6._0_4_ = fVar59;
                auVar46._0_8_ = auVar6._0_8_ << 0x20;
                auVar46._8_4_ = (float)uStack_a60;
                auVar46._12_4_ = uStack_a60._4_4_;
                auVar7._4_8_ = auVar46._8_8_;
                auVar7._0_4_ = fVar59;
                auVar47._0_8_ = auVar7._0_8_ << 0x20;
                auVar47._8_4_ = (float)local_a68._4_4_ + local_a10._4_4_;
                auVar47._12_4_ = uStack_a60._4_4_;
                auVar44._4_12_ = auVar47._4_12_;
                auVar44._0_4_ = (float)uStack_a60 + (float)uStack_a08;
                goto LAB_180715add;
              }
            }
            else {
              if (fVar36 <= param_9) {
                if (param_9 <= fVar60) {
                  fVar49 = local_4e8[lVar24 * 4];
                  fVar59 = local_4e8[lVar24 * 4 + 1];
                  fVar52 = *(float *)(&uStack_4e0 + lVar24 * 2);
                  fVar40 = *(float *)((longlong)&uStack_4e0 + lVar24 * 0x10 + 4);
                  fVar48 = fStack_9c0 * fVar52;
                  fVar51 = fStack_9bc * fVar40;
                  local_788 = _DAT_180b28a50;
                  uStack_780 = _UNK_180b28a58;
                  auVar57._0_4_ = fVar48 + (float)local_9c8 * fVar49;
                  auVar57._4_4_ = fVar51 + local_9c8._4_4_ * fVar59;
                  auVar57._8_4_ = fVar48 + fVar48;
                  auVar57._12_4_ = fVar51 + fVar51;
                  auVar58._4_12_ = auVar57._4_12_;
                  auVar58._0_4_ = auVar57._0_4_ + auVar57._4_4_;
                  local_798 = _DAT_180b283f0;
                  uStack_790 = _DAT_180b283f8;
                  uVar21 = movmskps(uVar11,auVar58);
                  fVar48 = (float)((uint)auVar58._0_4_ & uVar27);
                  uVar25 = (ulonglong)(uVar21 & 1);
                  fVar51 = *(float *)(&local_798 + uVar25 * 2) * (float)local_9c8;
                  fVar62 = *(float *)((longlong)&local_798 + uVar25 * 0x10 + 4) * local_9c8._4_4_;
                  fVar63 = *(float *)(&uStack_790 + uVar25 * 2) * fStack_9c0;
                  fVar64 = *(float *)((longlong)&uStack_790 + uVar25 * 0x10 + 4) * fStack_9bc;
                  if (fVar61 < fVar48) {
                    fVar48 = DAT_180b26e1c - param_9;
                    local_a68._4_4_ = fVar48 * fVar59 + param_9 * fVar62;
                    local_a68._0_4_ = fVar48 * fVar49 + param_9 * fVar51;
                    uStack_a60._0_4_ = fVar48 * fVar52 + param_9 * fVar63;
                    uStack_a60._4_4_ = fVar48 * fVar40 + param_9 * fVar64;
                    quat_normalize_simd(local_a68);
                    fVar49 = (float)local_a68._0_4_;
                    fVar59 = (float)local_a68._4_4_;
                    fVar52 = (float)uStack_a60;
                    fVar40 = uStack_a60._4_4_;
                  }
                  else {
                    fVar48 = acosf(fVar48);
                    fVar65 = sinf(fVar48);
                    fVar65 = DAT_180b26e1c / fVar65;
                    fVar37 = sinf(fVar48 - fVar48 * param_9);
                    fVar37 = fVar37 * fVar65;
                    fVar48 = sinf(fVar48 * param_9);
                    fVar48 = fVar48 * fVar65;
                    fVar49 = fVar37 * fVar49 + fVar48 * fVar51;
                    fVar59 = fVar37 * fVar59 + fVar48 * fVar62;
                    fVar52 = fVar37 * fVar52 + fVar48 * fVar63;
                    fVar40 = fVar37 * fVar40 + fVar48 * fVar64;
                  }
                  local_9e8 = (undefined8 *)CONCAT44(fVar59,fVar49);
                  uStack_9e0 = CONCAT44(fVar40,fVar52);
                  fVar49 = DAT_180b26e1c;
                }
                else {
                  local_9e8 = local_9c8;
                  uStack_9e0 = CONCAT44(fStack_9bc,fStack_9c0);
                }
              }
              else {
                local_9e8 = *(undefined8 **)(local_4e8 + lVar24 * 4);
                uStack_9e0 = (&uStack_4e0)[lVar24 * 2];
              }
              quat_normalize_simd(&local_9e8);
              lVar34 = local_a78;
              FUN_1802675b0(local_a78,cVar26,&local_9e8,param_6);
              if (cVar26 == '\0') {
                fVar59 = *(float *)(lVar34 + 0x1028);
                uVar11 = *(undefined4 *)(lVar34 + 0x102c);
                auVar10._4_8_ = uStack_a60;
                auVar10._0_4_ = *(float *)(lVar34 + 0x1024);
                local_a68 = (undefined1  [8])(auVar10._0_8_ << 0x20);
                uStack_a60._0_4_ = fVar59;
                uStack_a60._4_4_ = (float)uVar11;
                fVar52 = (float)local_a10 * param_9 + *(float *)(lVar34 + 0x1020);
                auVar3._4_8_ = local_a68._8_8_;
                auVar3._0_4_ = fVar52;
                auVar42._0_8_ = auVar3._0_8_ << 0x20;
                auVar42._8_4_ = fVar59;
                auVar42._12_4_ = uVar11;
                auVar4._4_8_ = auVar42._8_8_;
                auVar4._0_4_ = fVar52;
                auVar43._0_8_ = auVar4._0_8_ << 0x20;
                auVar43._8_4_ = *(float *)(lVar34 + 0x1024) + local_a10._4_4_ * param_9;
                auVar43._12_4_ = uVar11;
                auVar44._4_12_ = auVar43._4_12_;
                auVar44._0_4_ = fVar59 + (float)uStack_a08 * param_9;
LAB_180715add:
                *(ulonglong *)(lVar34 + 0x800) =
                     *(ulonglong *)(lVar34 + 0x800) | *(ulonglong *)(lVar34 + 0x810);
                uStack_a60._4_4_ = auVar44._12_4_;
                local_a68 = auVar44._4_8_;
                uStack_a60._0_4_ = (float)auVar44._0_4_;
                *(undefined1 (*) [16])(lVar34 + 0x1020) = _local_a68;
              }
            }
            lVar24 = local_a78;
            bVar1 = *(byte *)(*(longlong *)(param_6 + 0x140) + 0xf1 + (longlong)cVar26 * 0x1b0);
            if ('\x01' < (char)bVar1) {
              lVar34 = 0;
              uVar25 = (ulonglong)bVar1;
              do {
                cVar2 = *(char *)(lVar34 + *(longlong *)
                                            (*(longlong *)(param_6 + 0x140) + 0xf8 +
                                            (longlong)cVar26 * 0x1b0));
                if (cVar2 != cVar35) {
                  FUN_1802675b0(lVar24,cVar2,local_4e8 + (longlong)cVar2 * 4,param_6);
                }
                lVar34 = lVar34 + 1;
                uVar25 = uVar25 - 1;
                puVar12 = local_a38;
              } while (uVar25 != 0);
            }
            puVar12 = puVar12 + -4;
            local_a70 = local_a70 - 1;
            uVar25 = (ulonglong)local_a70;
            pfVar16 = pfVar16 + -4;
            if ((int)local_a70 < 0) {
              return;
            }
            lVar24 = local_a50;
            local_918 = (undefined4)local_988;
            uStack_914 = local_988._4_4_;
            uStack_910 = (undefined4)uStack_980;
            uStack_90c = uStack_980._4_4_;
          } while( true );
        }
      }
    }
  }
  else {
    puVar12 = local_768;
    lVar24 = 8;
    do {
      asset_metadata_get_self(puVar12);
      lVar34 = local_a78;
      uVar27 = DAT_180b28950;
      fVar49 = DAT_180b26e1c;
      fVar60 = DAT_180b26df4;
      fVar36 = DAT_180b268a0;
      puVar12 = puVar12 + 2;
      lVar24 = lVar24 + -1;
    } while (lVar24 != 0);
    cVar26 = *(char *)(param_1 + 0xa4);
    if ('\0' < *(char *)(param_1 + 0xa6)) {
      pfVar16 = (float *)(param_1 + 0x130);
      do {
        param_2 = lVar34;
        if ((int)cVar26 == param_7) break;
        pfVar13 = (float *)FUN_180266c00(lVar34,cVar26,param_6);
        fVar61 = *pfVar13;
        fVar59 = pfVar13[1];
        fVar52 = pfVar13[2];
        fVar40 = pfVar13[3];
        if (fVar36 <= param_9) {
          if (param_9 <= fVar60) {
            fVar48 = pfVar16[2] * fVar52;
            fVar51 = pfVar16[3] * fVar40;
            local_788 = _DAT_180b28a50;
            uStack_780 = _UNK_180b28a58;
            auVar53._0_4_ = fVar48 + *pfVar16 * fVar61;
            auVar53._4_4_ = fVar51 + pfVar16[1] * fVar59;
            auVar53._8_4_ = fVar48 + fVar48;
            auVar53._12_4_ = fVar51 + fVar51;
            auVar54._4_12_ = auVar53._4_12_;
            auVar54._0_4_ = auVar53._0_4_ + auVar53._4_4_;
            local_798 = _DAT_180b283f0;
            uStack_790 = _DAT_180b283f8;
            uVar21 = movmskps((int)pfVar13,auVar54);
            uVar25 = (ulonglong)(uVar21 & 1);
            fVar48 = *(float *)(&local_798 + uVar25 * 2);
            fVar51 = *(float *)(&uStack_790 + uVar25 * 2);
            fVar62 = *pfVar16;
            fVar63 = pfVar16[2];
            fVar64 = *(float *)((longlong)&local_798 + uVar25 * 0x10 + 4) * pfVar16[1];
            fVar65 = *(float *)((longlong)&uStack_790 + uVar25 * 0x10 + 4) * pfVar16[3];
            if (DAT_180b26dfc < (float)((uint)auVar54._0_4_ & uVar27)) {
              fVar37 = fVar49 - param_9;
              local_9e8 = (undefined8 *)
                          CONCAT44(fVar37 * fVar59 + param_9 * fVar64,
                                   fVar37 * fVar61 + param_9 * fVar48 * fVar62);
              uStack_9e0 = CONCAT44(fVar37 * fVar40 + param_9 * fVar65,
                                    fVar37 * fVar52 + param_9 * fVar51 * fVar63);
              quat_normalize_simd(&local_9e8);
              fVar61 = (float)local_9e8;
              fVar59 = local_9e8._4_4_;
              fVar52 = (float)uStack_9e0;
              fVar40 = uStack_9e0._4_4_;
            }
            else {
              fVar37 = acosf((float)((uint)auVar54._0_4_ & uVar27));
              fVar38 = sinf(fVar37);
              fVar38 = fVar49 / fVar38;
              fVar39 = sinf(fVar37 - fVar37 * param_9);
              fVar39 = fVar39 * fVar38;
              fVar37 = sinf(fVar37 * param_9);
              fVar37 = fVar37 * fVar38;
              fVar61 = fVar39 * fVar61 + fVar37 * fVar48 * fVar62;
              fVar59 = fVar39 * fVar59 + fVar37 * fVar64;
              fVar52 = fVar39 * fVar52 + fVar37 * fVar51 * fVar63;
              fVar40 = fVar39 * fVar40 + fVar37 * fVar65;
            }
          }
          else {
            fVar61 = *pfVar16;
            fVar59 = pfVar16[1];
            fVar52 = pfVar16[2];
            fVar40 = pfVar16[3];
          }
        }
        local_a80 = local_a80 + 1;
        uVar21 = (int)local_a18 + 1;
        local_a18 = (ulonglong)uVar21;
        pfVar13 = (float *)(((longlong)local_898 - param_1) + (longlong)pfVar16);
        *pfVar13 = fVar61;
        pfVar13[1] = fVar59;
        pfVar13[2] = fVar52;
        pfVar13[3] = fVar40;
        pfVar16 = pfVar16 + 4;
        cVar26 = *(char *)((longlong)cVar26 + 0x100 + param_6);
      } while ((int)uVar21 < (int)*(char *)(param_1 + 0xa6));
    }
    iVar31 = local_a80 - 1;
    uVar25 = (ulonglong)iVar31;
    if (-1 < iVar31) {
      puVar12 = local_768 + uVar25 * 2;
      do {
        cVar26 = *(char *)(local_a50 + 0xa4);
        iVar28 = (int)uVar25;
        if (0 < iVar28) {
          uVar25 = uVar25 & 0xffffffff;
          do {
            cVar26 = *(char *)((longlong)cVar26 + 0x100 + param_6);
            uVar25 = uVar25 - 1;
          } while (uVar25 != 0);
        }
        uVar33 = (ulonglong)cVar26;
        puVar29 = (undefined8 *)((uVar33 + 0x82) * 0x10 + param_2);
        if (iVar28 == iVar31) {
          if (cVar26 != '\0') {
            puVar14 = (undefined8 *)
                      FUN_180266c00(local_a78,*(undefined1 *)(uVar33 + 0x100 + param_6),param_6);
            puVar30 = local_768 + (longlong)iVar28 * 2;
            puVar23 = local_9a8;
            goto LAB_180714621;
          }
          uVar41 = *puVar12;
          uVar50 = puVar12[1];
        }
        else {
          puVar23 = local_938;
          puVar30 = local_768 + (longlong)iVar28 * 2;
          puVar14 = local_768 + (longlong)iVar28 * 2 + 2;
LAB_180714621:
          puVar14 = (undefined8 *)FUN_180267730(puVar14,puVar23,puVar30);
          uVar41 = *puVar14;
          uVar50 = puVar14[1];
        }
        *puVar29 = uVar41;
        puVar29[1] = uVar50;
        puVar12 = puVar12 + -2;
        *(ulonglong *)(local_a78 + 0x800) =
             *(ulonglong *)(local_a78 + 0x800) |
             *(ulonglong *)(uVar33 * 0x1b0 + 0xe8 + *(longlong *)(param_6 + 0x140));
        uVar25 = (ulonglong)(iVar28 - 1U);
        *(ulonglong *)(local_a78 + 0x808) =
             *(ulonglong *)(local_a78 + 0x808) | 1L << (uVar33 & 0x3f);
        param_2 = local_a78;
      } while (-1 < (int)(iVar28 - 1U));
    }
  }
  return;
}




/* FUN_180715ba0 @ 0x180715ba0 */

undefined8 * FUN_180715ba0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglAnim_tree::vftable;
  *param_1 = rglAnim_node::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/*
 * skeleton_apply_bone_matrix
 * Purpose: Apply a 4x3 transform matrix (param_2) to multiple bone transforms
 *          stored at offsets 0x70, 0xa0, 0xb0, 0xc0, 0xd0, 0xe0, 0xf0 in the
 *          skeleton object (param_1). Each 3-float row is followed by a
 *          0x7f7fffff padding sentinel.
 * Parameters:
 *   param_1 -> skeleton object with bone transform arrays
 *   param_2 -> float[16] source matrix (4 rows of 3 elements + padding)
 * Returns: void
 * Notes: Skipped if the first element equals the DAT_180b277d4 sentinel.
 *        Performs 3x3 matrix multiply plus translation for each bone row.
 */
/* skeleton_apply_bone_matrix @ 0x180715bf0 */

void skeleton_apply_bone_matrix(longlong param_1,float *param_2)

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
  
  fVar1 = *(float *)(param_1 + 0x70);
  if (fVar1 != DAT_180b277d4) {
    fVar2 = *(float *)(param_1 + 0x78);
    fVar3 = param_2[2];
    fVar4 = param_2[1];
    fVar5 = *(float *)(param_1 + 0x74);
    fVar6 = param_2[5];
    fVar7 = param_2[6];
    fVar8 = param_2[9];
    fVar9 = param_2[10];
    fVar10 = param_2[0xd];
    fVar11 = param_2[0xe];
    *(float *)(param_1 + 0x70) =
         fVar5 * param_2[4] + fVar1 * *param_2 + fVar2 * param_2[8] + param_2[0xc];
    *(float *)(param_1 + 0x74) = fVar1 * fVar4 + fVar5 * fVar6 + fVar2 * fVar8 + fVar10;
    *(float *)(param_1 + 0x78) = fVar5 * fVar7 + fVar1 * fVar3 + fVar2 * fVar9 + fVar11;
    *(undefined4 *)(param_1 + 0x7c) = 0x7f7fffff;
    fVar1 = *(float *)(param_1 + 0xc4);
    fVar2 = *(float *)(param_1 + 0xc0);
    fVar3 = param_2[4];
    fVar4 = *(float *)(param_1 + 200);
    fVar5 = *param_2;
    fVar6 = param_2[5];
    fVar7 = param_2[1];
    fVar8 = param_2[6];
    fVar9 = param_2[2];
    fVar10 = param_2[9];
    fVar11 = param_2[10];
    fVar12 = param_2[8];
    fVar13 = *(float *)(param_1 + 0xb4);
    fVar14 = *(float *)(param_1 + 0xb0);
    fVar15 = param_2[4];
    fVar16 = *(float *)(param_1 + 0xb8);
    fVar17 = *(float *)(param_1 + 0xa8);
    fVar18 = param_2[8];
    fVar19 = *(float *)(param_1 + 0xa4);
    fVar20 = *(float *)(param_1 + 0xa0);
    *(float *)(param_1 + 0xa0) = fVar20 * fVar5 + fVar19 * param_2[4] + fVar17 * param_2[8];
    *(float *)(param_1 + 0xa4) = fVar20 * fVar7 + fVar19 * fVar6 + fVar17 * fVar10;
    *(float *)(param_1 + 0xa8) = fVar20 * fVar9 + fVar19 * fVar8 + fVar17 * fVar11;
    *(undefined4 *)(param_1 + 0xac) = 0x7f7fffff;
    *(float *)(param_1 + 0xb0) = fVar14 * fVar5 + fVar13 * fVar15 + fVar16 * fVar18;
    *(float *)(param_1 + 0xb4) = fVar14 * fVar7 + fVar13 * fVar6 + fVar16 * fVar10;
    *(float *)(param_1 + 0xb8) = fVar14 * fVar9 + fVar13 * fVar8 + fVar16 * fVar11;
    *(undefined4 *)(param_1 + 0xbc) = 0x7f7fffff;
    *(float *)(param_1 + 0xc0) = fVar2 * fVar5 + fVar1 * fVar3 + fVar4 * fVar12;
    *(float *)(param_1 + 0xc4) = fVar2 * fVar7 + fVar1 * fVar6 + fVar4 * fVar10;
    *(float *)(param_1 + 200) = fVar2 * fVar9 + fVar1 * fVar8 + fVar4 * fVar11;
    *(undefined4 *)(param_1 + 0xcc) = 0x7f7fffff;
    fVar1 = *(float *)(param_1 + 0xf4);
    fVar2 = *(float *)(param_1 + 0xf0);
    fVar3 = param_2[4];
    fVar4 = *(float *)(param_1 + 0xf8);
    fVar5 = *param_2;
    fVar6 = param_2[8];
    fVar7 = param_2[5];
    fVar8 = param_2[1];
    fVar9 = param_2[9];
    fVar10 = param_2[2];
    fVar11 = param_2[6];
    fVar12 = param_2[10];
    fVar13 = *(float *)(param_1 + 0xd8);
    fVar14 = *(float *)(param_1 + 0xe4);
    fVar15 = param_2[4];
    fVar16 = *(float *)(param_1 + 0xe8);
    fVar17 = param_2[8];
    fVar18 = *(float *)(param_1 + 0xe0);
    fVar19 = *(float *)(param_1 + 0xd4);
    fVar20 = *(float *)(param_1 + 0xd0);
    *(float *)(param_1 + 0xd0) = fVar20 * fVar5 + fVar19 * param_2[4] + fVar13 * param_2[8];
    *(float *)(param_1 + 0xd4) = fVar20 * fVar8 + fVar19 * fVar7 + fVar13 * fVar9;
    *(float *)(param_1 + 0xd8) = fVar20 * fVar10 + fVar19 * fVar11 + fVar13 * fVar12;
    *(undefined4 *)(param_1 + 0xdc) = 0x7f7fffff;
    *(float *)(param_1 + 0xe0) = fVar18 * fVar5 + fVar14 * fVar15 + fVar16 * fVar17;
    *(float *)(param_1 + 0xe4) = fVar18 * fVar8 + fVar14 * fVar7 + fVar16 * fVar9;
    *(float *)(param_1 + 0xe8) = fVar18 * fVar10 + fVar14 * fVar11 + fVar16 * fVar12;
    *(undefined4 *)(param_1 + 0xec) = 0x7f7fffff;
    *(float *)(param_1 + 0xf0) = fVar2 * fVar5 + fVar1 * fVar3 + fVar4 * fVar6;
    *(float *)(param_1 + 0xf4) = fVar2 * fVar8 + fVar1 * fVar7 + fVar4 * fVar9;
    *(float *)(param_1 + 0xf8) = fVar2 * fVar10 + fVar1 * fVar11 + fVar4 * fVar12;
    *(undefined4 *)(param_1 + 0xfc) = 0x7f7fffff;
  }
  return;
}




/*
 * skeleton_conditional_update
 * Purpose: Conditionally invoke an update routine (FUN_1804b1ae0) on a skeleton
 *          object. The call is skipped when the weight at +0x108 is <= 0 and
 *          the flag at +0x110 is set, or when the child pointer at param_2+0x10
 *          offset +0x170 is null.
 * Parameters:
 *   param_1 -> skeleton/node object with weight and flag fields
 *   param_2 -> parent context with child-node pointer
 * Returns: void
 * Notes: Thin dispatcher; the real work is in the called function.
 */
/* skeleton_conditional_update @ 0x180716180 */

void skeleton_conditional_update(longlong param_1,longlong param_2)

{
  if (((*(float *)(param_1 + 0x108) <= 0.0) ||
      (*(longlong *)(*(longlong *)(param_2 + 0x10) + 0x170) == 0)) &&
     (*(char *)(param_1 + 0x110) != '\0')) {
    return;
  }
  FUN_1804b1ae0();
  return;
}




/* FUN_1807161b0 @ 0x1807161b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1807161b0(longlong param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  undefined8 *puVar2;
  float fVar3;
  byte bVar4;
  int iVar5;
  longlong lVar6;
  bool bVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char cVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  float *pfVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auStack_2c8 [32];
  undefined8 *local_2a8;
  float local_2a0;
  undefined8 local_298;
  float fStack_290;
  undefined4 uStack_28c;
  undefined8 local_288;
  undefined8 uStack_280;
  float local_278;
  float fStack_274;
  float fStack_270;
  undefined4 uStack_26c;
  undefined8 local_268;
  undefined8 uStack_260;
  float local_258;
  float local_248;
  float local_238;
  float local_228;
  float fStack_224;
  float fStack_220;
  undefined4 uStack_21c;
  float local_218;
  float fStack_214;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  undefined4 uStack_1dc;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
  longlong local_1c8;
  float local_1c0;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  undefined1 local_1a8 [8];
  float fStack_1a0;
  undefined4 uStack_19c;
  undefined1 local_198 [16];
  float local_188;
  float local_184;
  float local_180;
  float local_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_15c;
  float local_158;
  float local_154;
  float local_150;
  undefined1 local_148 [16];
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_2c8;
  FUN_180357cb0(param_3);
  uVar10 = _UNK_180b28938;
  uVar9 = _DAT_180b28930;
  local_1c0 = *(float *)(param_1 + 0x108);
  if ((0.0 < local_1c0) && (*(longlong *)(*(longlong *)(param_2 + 0x10) + 0x170) == 0)) {
    local_1c0 = 0.0;
  }
  bVar4 = *(byte *)(param_2 + 0x20);
  bVar1 = bVar4 - 1;
  if (local_1c0 <= 0.0) {
    *(undefined1 *)(param_1 + 0x110) = 1;
    *(undefined8 *)(param_1 + 0x70) = uVar9;
    *(undefined8 *)(param_1 + 0x78) = uVar10;
    lVar6 = *(longlong *)(param_2 + 0x248);
    if ((char)bVar1 < '\0') {
      return;
    }
    uVar18 = 0;
    uVar19 = (ulonglong)bVar4;
    uVar15 = uVar18;
    puVar14 = (undefined8 *)(param_3 + 0x820);
    do {
      puVar2 = (undefined8 *)(uVar15 + 0x90 + *(longlong *)(lVar6 + 0x140));
      uVar9 = puVar2[1];
      *puVar14 = *puVar2;
      puVar14[1] = uVar9;
      *(ulonglong *)(param_3 + 0x800) =
           *(ulonglong *)(param_3 + 0x800) |
           *(ulonglong *)(uVar15 + 0xe8 + *(longlong *)(lVar6 + 0x140));
      uVar8 = uVar18 & 0x3f;
      uVar18 = uVar18 + 1;
      *(ulonglong *)(param_3 + 0x808) = *(ulonglong *)(param_3 + 0x808) | 1L << uVar8;
      uVar19 = uVar19 - 1;
      uVar15 = uVar15 + 0x1b0;
      puVar14 = puVar14 + 2;
    } while (uVar19 != 0);
    return;
  }
  *(undefined1 *)(param_1 + 0x110) = 0;
  lVar6 = *(longlong *)(param_2 + 0x10);
  vec3_length(lVar6 + 0x70);
  puVar14 = (undefined8 *)FUN_180617a40(lVar6 + 0x70,&local_288);
  local_208 = *puVar14;
  uStack_200 = puVar14[1];
  local_1f8 = puVar14[2];
  uStack_1f0 = puVar14[3];
  local_1e8 = *(float *)(puVar14 + 4);
  fStack_1e4 = *(float *)((longlong)puVar14 + 0x24);
  fStack_1e0 = *(float *)(puVar14 + 5);
  uStack_1dc = *(undefined4 *)((longlong)puVar14 + 0x2c);
  local_1d8 = *(float *)(lVar6 + 0xa0);
  fStack_1d4 = *(float *)(lVar6 + 0xa4);
  fStack_1d0 = *(float *)(lVar6 + 0xa8);
  uStack_1cc = *(undefined4 *)(lVar6 + 0xac);
  cVar11 = FUN_180353a80(&local_1f8);
  if ((cVar11 == '\0') || (cVar11 = FUN_180353a80(&local_1e8), cVar11 == '\0')) {
    fVar29 = local_1f8._4_4_ * local_1f8._4_4_ + (float)local_1f8 * (float)local_1f8 +
             (float)uStack_1f0 * (float)uStack_1f0;
    auVar26 = rsqrtss(ZEXT416((uint)fVar29),ZEXT416((uint)fVar29));
    fVar28 = auVar26._0_4_;
    fVar29 = _DAT_180b27fa0 * fVar28 * (_DAT_180b28510 - fVar29 * fVar28 * fVar28);
    local_258 = local_1f8._4_4_ * fVar29;
    local_1c8 = CONCAT44(local_1c8._4_4_,(float)local_1f8 * fVar29);
    local_248 = (float)uStack_1f0 * fVar29;
    local_1f8 = CONCAT44(local_258,(float)local_1f8 * fVar29);
    uStack_1f0 = CONCAT44(uStack_1f0._4_4_,local_248);
    fVar29 = fStack_1e4 * fStack_1e4 + local_1e8 * local_1e8 + fStack_1e0 * fStack_1e0;
    auVar26 = rsqrtss(ZEXT416((uint)fVar29),ZEXT416((uint)fVar29));
    fVar28 = auVar26._0_4_;
    fVar29 = _DAT_180b27fa0 * fVar28 * (_DAT_180b28510 - fVar29 * fVar28 * fVar28);
    local_1e8 = local_1e8 * fVar29;
    fStack_1e4 = fStack_1e4 * fVar29;
    fStack_1e0 = fStack_1e0 * fVar29;
  }
  else {
    local_258 = local_1f8._4_4_;
    local_1c8 = CONCAT44(local_1c8._4_4_,(float)local_1f8);
    local_248 = (float)uStack_1f0;
  }
  fVar29 = DAT_180b26e1c;
  local_218 = fStack_1e0;
  if (DAT_180b277d4 == *(float *)(param_1 + 0x70)) {
    *(undefined8 *)(param_1 + 0xa0) = local_208;
    *(undefined8 *)(param_1 + 0xa8) = uStack_200;
    *(undefined8 *)(param_1 + 0xd0) = local_208;
    *(undefined8 *)(param_1 + 0xd8) = uStack_200;
    *(ulonglong *)(param_1 + 0x70) = CONCAT44(fStack_1d4,local_1d8);
    *(ulonglong *)(param_1 + 0x78) = CONCAT44(uStack_1cc,fStack_1d0);
    *(undefined8 *)(param_1 + 0xb0) = local_1f8;
    *(undefined8 *)(param_1 + 0xb8) = uStack_1f0;
    *(undefined8 *)(param_1 + 0xe0) = local_1f8;
    *(undefined8 *)(param_1 + 0xe8) = uStack_1f0;
    *(ulonglong *)(param_1 + 0xc0) = CONCAT44(fStack_1e4,local_1e8);
    *(ulonglong *)(param_1 + 200) = CONCAT44(uStack_1dc,fStack_1e0);
    *(ulonglong *)(param_1 + 0xf0) = CONCAT44(fStack_1e4,local_1e8);
    *(ulonglong *)(param_1 + 0xf8) = CONCAT44(uStack_1dc,fStack_1e0);
    goto LAB_180716d30;
  }
  fVar28 = fVar29;
  local_238 = fStack_1e4;
  local_228 = local_1e8;
  if (*(int *)(param_1 + 0x10c) == 0) {
    pfVar16 = (float *)(param_1 + 0xd0);
    cVar11 = FUN_180353a80(pfVar16);
    if (cVar11 == '\0') {
      fVar20 = *(float *)(param_1 + 0xd4);
      fVar3 = *pfVar16;
      fVar30 = *(float *)(param_1 + 0xd8);
      fVar23 = fVar3 * fVar3 + fVar20 * fVar20 + fVar30 * fVar30;
      auVar26 = rsqrtss(ZEXT416((uint)fVar23),ZEXT416((uint)fVar23));
      fVar24 = auVar26._0_4_;
      fVar23 = _DAT_180b27fa0 * fVar24 * (_DAT_180b28510 - fVar23 * fVar24 * fVar24);
      *pfVar16 = fVar23 * fVar3;
      *(float *)(param_1 + 0xd4) = fVar23 * fVar20;
      *(float *)(param_1 + 0xd8) = fVar23 * fVar30;
    }
    if (*(float *)(param_1 + 0x80) <= 0.0 && *(float *)(param_1 + 0x80) != 0.0) goto LAB_180716697;
  }
  else if (*(int *)(param_1 + 0x10c) == 1) {
    pfVar16 = (float *)(param_1 + 0xe0);
    cVar11 = FUN_180353a80(pfVar16);
    if (cVar11 == '\0') {
      fVar20 = *(float *)(param_1 + 0xe4);
      fVar3 = *pfVar16;
      fVar30 = *(float *)(param_1 + 0xe8);
      fVar23 = fVar3 * fVar3 + fVar20 * fVar20 + fVar30 * fVar30;
      auVar26 = rsqrtss(ZEXT416((uint)fVar23),ZEXT416((uint)fVar23));
      fVar24 = auVar26._0_4_;
      fVar23 = _DAT_180b27fa0 * fVar24 * (_DAT_180b28510 - fVar23 * fVar24 * fVar24);
      *pfVar16 = fVar23 * fVar3;
      *(float *)(param_1 + 0xe4) = fVar23 * fVar20;
      *(float *)(param_1 + 0xe8) = fVar23 * fVar30;
    }
    if (*(float *)(param_1 + 0x84) <= 0.0 && *(float *)(param_1 + 0x84) != 0.0) {
LAB_180716697:
      fVar28 = DAT_180b27698;
    }
  }
  else {
    pfVar16 = (float *)(param_1 + 0xf0);
    cVar11 = FUN_180353a80(pfVar16);
    if (cVar11 == '\0') {
      fVar20 = *(float *)(param_1 + 0xf4);
      fVar3 = *pfVar16;
      fVar30 = *(float *)(param_1 + 0xf8);
      fVar23 = fVar3 * fVar3 + fVar20 * fVar20 + fVar30 * fVar30;
      auVar26 = rsqrtss(ZEXT416((uint)fVar23),ZEXT416((uint)fVar23));
      fVar24 = auVar26._0_4_;
      fVar23 = _DAT_180b27fa0 * fVar24 * (_DAT_180b28510 - fVar23 * fVar24 * fVar24);
      *pfVar16 = fVar23 * fVar3;
      *(float *)(param_1 + 0xf4) = fVar23 * fVar20;
      *(float *)(param_1 + 0xf8) = fVar23 * fVar30;
    }
    if (*(float *)(param_1 + 0x88) <= 0.0 && *(float *)(param_1 + 0x88) != 0.0) goto LAB_180716697;
  }
  local_298._0_4_ = fVar28 * *pfVar16;
  fStack_290 = fVar28 * pfVar16[2];
  local_298._4_4_ = fVar28 * pfVar16[1];
  uStack_28c = 0x7f7fffff;
  FUN_1801f11d0((float)local_298,local_1a8);
  FUN_1801f11d0(&local_208,&local_108);
  fStack_1a0 = (float)uStack_100 - fStack_1a0;
  if (fStack_1a0 <= DAT_180b27104) {
    if (fStack_1a0 < DAT_180b2770c) {
      fStack_1a0 = fStack_1a0 + DAT_180b271fc;
    }
  }
  else {
    fStack_1a0 = fStack_1a0 + DAT_180b27724;
  }
  lVar6 = *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x170);
  local_228 = local_1d8 - *(float *)(lVar6 + 0xa0);
  fStack_224 = fStack_1d4 - *(float *)(lVar6 + 0xa4);
  local_218 = local_228;
  fStack_214 = fStack_224;
  vec2_normalize(&local_218);
  fVar28 = *(float *)(param_1 + 0x100);
  fStack_290 = (fVar28 * fStack_290 + *(float *)(param_1 + 0x78)) - fStack_1d0;
  fVar20 = (fVar28 * (float)local_298 + *(float *)(param_1 + 0x70) +
           local_218 * (float)((uint)fStack_1a0 & DAT_180b28950) * DAT_180b26ad8 *
           *(float *)(param_1 + 0x104) * (fVar29 / fVar28)) - local_1d8;
  local_278 = *(float *)(param_1 + 0xe0);
  fStack_274 = *(float *)(param_1 + 0xe4);
  fStack_270 = *(float *)(param_1 + 0xe8);
  uStack_26c = *(undefined4 *)(param_1 + 0xec);
  local_288 = *(undefined8 *)(param_1 + 0xd0);
  uStack_280 = *(undefined8 *)(param_1 + 0xd8);
  local_268 = *(undefined8 *)(param_1 + 0xf0);
  uStack_260 = *(undefined8 *)(param_1 + 0xf8);
  fVar29 = (fVar28 * local_298._4_4_ + *(float *)(param_1 + 0x74) +
           fStack_214 * (float)((uint)fStack_1a0 & DAT_180b28950) * DAT_180b26ad8 *
           *(float *)(param_1 + 0x104) * (fVar29 / fVar28)) - fStack_1d4;
  if (*(int *)(param_1 + 0x10c) == 0) {
    if (*(float *)(param_1 + 0x80) <= 0.0 && *(float *)(param_1 + 0x80) != 0.0) {
      fVar20 = (float)((uint)fVar20 ^ DAT_180b28980);
      fVar29 = (float)((uint)fVar29 ^ DAT_180b28980);
      fStack_290 = (float)((uint)fStack_290 ^ DAT_180b28980);
    }
    local_298 = CONCAT44(fVar29,fVar20);
    uStack_28c = 0x7f7fffff;
    local_288 = CONCAT44(fVar29,fVar20);
    uStack_280 = CONCAT44(0x7f7fffff,fStack_290);
    FUN_180277060(&local_288);
    vec3_cross_set_max(&local_268,&local_108,&local_288);
    local_278 = (float)local_108;
    fStack_274 = local_108._4_4_;
    fStack_270 = (float)uStack_100;
    uStack_26c = uStack_100._4_4_;
    if (DAT_180b267d8 <=
        local_108._4_4_ * local_108._4_4_ + (float)local_108 * (float)local_108 +
        (float)uStack_100 * (float)uStack_100) {
      pfVar16 = &local_278;
LAB_18071690c:
      FUN_180277060(pfVar16);
      vec3_cross_set_max(&local_288,&local_108,&local_278);
      fVar29 = (float)local_108 * (float)local_108 + local_108._4_4_ * local_108._4_4_ +
               (float)uStack_100 * (float)uStack_100;
      auVar26 = rsqrtss(ZEXT416((uint)fVar29),ZEXT416((uint)fVar29));
      fVar28 = auVar26._0_4_;
      fVar29 = _DAT_180b27fa0 * fVar28 * (_DAT_180b28510 - fVar29 * fVar28 * fVar28);
      local_268 = CONCAT44(local_108._4_4_ * fVar29,fVar29 * (float)local_108);
      uStack_260 = CONCAT44(uStack_100._4_4_,(float)uStack_100 * fVar29);
    }
    else {
      vec3_cross_set_max(&local_288,&local_108,param_1 + 0xe0);
      puVar14 = &local_268;
      local_268 = local_108;
      uStack_260 = uStack_100;
LAB_180716b6d:
      FUN_180277060(puVar14);
      vec3_cross_set_max(&local_268,&local_108,&local_288);
      uStack_26c = uStack_100._4_4_;
      fVar29 = local_108._4_4_ * local_108._4_4_ + (float)local_108 * (float)local_108 +
               (float)uStack_100 * (float)uStack_100;
      auVar26 = rsqrtss(ZEXT416((uint)fVar29),ZEXT416((uint)fVar29));
      fVar28 = auVar26._0_4_;
      fStack_270 = _DAT_180b27fa0 * fVar28 * (_DAT_180b28510 - fVar29 * fVar28 * fVar28);
      fStack_274 = local_108._4_4_ * fStack_270;
      local_278 = fStack_270 * (float)local_108;
      fStack_270 = (float)uStack_100 * fStack_270;
    }
  }
  else {
    if (*(int *)(param_1 + 0x10c) == 1) {
      if (*(float *)(param_1 + 0x84) <= 0.0 && *(float *)(param_1 + 0x84) != 0.0) {
        fVar20 = (float)((uint)fVar20 ^ DAT_180b28980);
        fVar29 = (float)((uint)fVar29 ^ DAT_180b28980);
        fStack_290 = (float)((uint)fStack_290 ^ DAT_180b28980);
      }
      local_298 = CONCAT44(fVar29,fVar20);
      uStack_28c = 0x7f7fffff;
      uStack_26c = 0x7f7fffff;
      local_278 = fVar20;
      fStack_274 = fVar29;
      fStack_270 = fStack_290;
      FUN_180277060(&local_278);
      vec3_cross_set_max(&local_288,&local_108,&local_278);
      local_268 = local_108;
      uStack_260 = uStack_100;
      if ((float)local_108 * (float)local_108 + local_108._4_4_ * local_108._4_4_ +
          (float)uStack_100 * (float)uStack_100 < DAT_180b267d8) {
        vec3_cross_set_max(&local_278,&local_108,param_1 + 0xf0);
        pfVar16 = (float *)&local_288;
        local_288 = local_108;
        uStack_280 = uStack_100;
        goto LAB_18071690c;
      }
      pfVar16 = (float *)&local_268;
    }
    else {
      if (*(float *)(param_1 + 0x88) <= 0.0 && *(float *)(param_1 + 0x88) != 0.0) {
        fVar20 = (float)((uint)fVar20 ^ DAT_180b28980);
        fVar29 = (float)((uint)fVar29 ^ DAT_180b28980);
        fStack_290 = (float)((uint)fStack_290 ^ DAT_180b28980);
      }
      local_298 = CONCAT44(fVar29,fVar20);
      uStack_28c = 0x7f7fffff;
      local_268 = CONCAT44(fVar29,fVar20);
      uStack_260 = CONCAT44(0x7f7fffff,fStack_290);
      FUN_180277060(&local_268);
      vec3_cross_set_max(&local_268,&local_108,&local_288);
      local_278 = (float)local_108;
      fStack_274 = local_108._4_4_;
      fStack_270 = (float)uStack_100;
      uStack_26c = uStack_100._4_4_;
      if (local_108._4_4_ * local_108._4_4_ + (float)local_108 * (float)local_108 +
          (float)uStack_100 * (float)uStack_100 < DAT_180b267d8) {
        vec3_cross_set_max(param_1 + 0xe0,&local_108,&local_268);
        puVar14 = &local_288;
        local_288 = local_108;
        uStack_280 = uStack_100;
        goto LAB_180716b6d;
      }
      pfVar16 = &local_278;
    }
    FUN_180277060(pfVar16);
    vec3_cross_set_max(&local_278,&local_108,&local_268);
    fVar29 = (float)local_108 * (float)local_108 + local_108._4_4_ * local_108._4_4_ +
             (float)uStack_100 * (float)uStack_100;
    auVar26 = rsqrtss(ZEXT416((uint)fVar29),ZEXT416((uint)fVar29));
    fVar28 = auVar26._0_4_;
    fVar29 = _DAT_180b27fa0 * fVar28 * (_DAT_180b28510 - fVar29 * fVar28 * fVar28);
    local_288 = CONCAT44(local_108._4_4_ * fVar29,fVar29 * (float)local_108);
    uStack_280 = CONCAT44(uStack_100._4_4_,(float)uStack_100 * fVar29);
  }
  *(undefined8 *)(param_1 + 0xd0) = local_288;
  *(undefined8 *)(param_1 + 0xd8) = uStack_280;
  *(ulonglong *)(param_1 + 0xe0) = CONCAT44(fStack_274,local_278);
  *(ulonglong *)(param_1 + 0xe8) = CONCAT44(uStack_26c,fStack_270);
  *(undefined8 *)(param_1 + 0xf0) = local_268;
  *(undefined8 *)(param_1 + 0xf8) = uStack_260;
  local_218 = fStack_1e0;
  local_258 = local_1f8._4_4_;
  local_248 = (float)uStack_1f0;
  local_1c8 = CONCAT44(local_1c8._4_4_,(float)local_1f8);
LAB_180716d30:
  fVar29 = *(float *)(param_1 + 0xd4);
  fVar28 = *(float *)(param_1 + 0xd0);
  fVar20 = *(float *)(param_1 + 0xd8);
  fVar3 = *(float *)(param_1 + 0xe4);
  fVar30 = *(float *)(param_1 + 0xe0);
  fVar23 = *(float *)(param_1 + 0xf4);
  fVar24 = *(float *)(param_1 + 0xf0);
  fVar25 = *(float *)(param_1 + 0xe8);
  fVar21 = *(float *)(param_1 + 0xf8);
  local_138 = fVar28 * (float)local_208 + fVar29 * local_208._4_4_ + fVar20 * (float)uStack_200;
  fStack_134 = fVar30 * (float)local_208 + fVar3 * local_208._4_4_ + (float)uStack_200 * fVar25;
  fStack_130 = (float)local_208 * fVar24 + local_208._4_4_ * fVar23 + (float)uStack_200 * fVar21;
  uStack_12c = 0x7f7fffff;
  local_128 = fVar28 * (float)local_1c8 + fVar29 * local_258 + fVar20 * local_248;
  fStack_124 = fVar30 * (float)local_1c8 + fVar3 * local_258 + local_248 * fVar25;
  fStack_120 = (float)local_1c8 * fVar24 + local_258 * fVar23 + local_248 * fVar21;
  uStack_11c = 0x7f7fffff;
  local_118 = fVar29 * fStack_1e4 + fVar28 * local_1e8 + fVar20 * local_218;
  fStack_114 = fVar3 * fStack_1e4 + fVar30 * local_1e8 + local_218 * fVar25;
  fStack_290 = local_1e8 * fVar24 + fStack_1e4 * fVar23 + local_218 * fVar21;
  local_298 = CONCAT44(fStack_114,local_118);
  uStack_28c = 0x7f7fffff;
  uStack_10c = 0x7f7fffff;
  local_238 = fStack_1e4;
  local_228 = local_1e8;
  fStack_1e0 = local_218;
  fStack_110 = fStack_290;
  FUN_1801f11d0(&local_138,&local_158);
  fVar20 = DAT_180b273b0;
  fVar29 = *(float *)(param_2 + 0x38);
  local_1c8 = (longlong)(char)bVar4 + -1;
  local_150 = local_150 * DAT_180b273b0;
  local_298 = local_1c8 * 0x1b0;
  _local_218 = CONCAT44(fStack_214,fVar29);
  *(float *)(param_1 + 0x60) = local_158 * DAT_180b273b0 * fVar29 + *(float *)(param_1 + 0x60);
  *(float *)(param_1 + 0x68) = local_150 * fVar29 + *(float *)(param_1 + 0x68);
  fVar28 = DAT_180b26e1c;
  *(float *)(param_1 + 100) = local_154 * fVar20 * fVar29 + *(float *)(param_1 + 100);
  lVar6 = *(longlong *)(param_2 + 0x248);
  iVar5 = *(int *)(*(longlong *)(lVar6 + 0x140) + 0x110 + local_298);
  if (-1 < iVar5) {
    lVar17 = (longlong)iVar5 * 0x60 + *(longlong *)(lVar6 + 0x158);
    fVar28 = fVar28 - (*(float *)(lVar17 + 0x40) + *(float *)(lVar17 + 0x3c));
  }
  fVar20 = (float)vec3_length(param_1 + 0x60);
  local_178 = *(float *)(param_1 + 0x60);
  fStack_174 = *(float *)(param_1 + 100);
  fStack_170 = *(float *)(param_1 + 0x68);
  uStack_16c = *(undefined4 *)(param_1 + 0x6c);
  fVar20 = fVar20 * _DAT_180b272a0 * fVar28 * fVar29;
  fVar29 = fVar28 * DAT_180b26ec0 * fVar29;
  if (fVar20 <= fVar29) {
    fVar20 = fVar29;
  }
  fVar29 = (float)FUN_1801f1df0(&local_178);
  if (fVar20 <= fVar29) {
    *(float *)(param_1 + 0x60) = *(float *)(param_1 + 0x60) - local_178 * fVar20;
    *(float *)(param_1 + 100) = *(float *)(param_1 + 100) - fStack_174 * fVar20;
    *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x68) - fStack_170 * fVar20;
  }
  else {
    *(undefined8 *)(param_1 + 0x60) = 0;
    *(undefined8 *)(param_1 + 0x68) = 0;
  }
  fVar29 = *(float *)(param_1 + 0xd4);
  fVar28 = *(float *)(param_1 + 0xd0);
  fVar20 = *(float *)(param_1 + 0xd8);
  fVar3 = *(float *)(param_1 + 0xe0);
  fVar30 = *(float *)(param_1 + 0xe4);
  fVar23 = *(float *)(param_1 + 0xe8);
  local_288 = CONCAT44((float)local_1f8 * fVar28 + local_1f8._4_4_ * fVar29 +
                       (float)uStack_1f0 * fVar20,
                       (float)local_208 * fVar28 + local_208._4_4_ * fVar29 +
                       (float)uStack_200 * fVar20);
  uStack_280 = CONCAT44(0x7f7fffff,local_1e8 * fVar28 + fStack_1e4 * fVar29 + fStack_1e0 * fVar20);
  local_278 = fVar3 * (float)local_208 + fVar30 * local_208._4_4_ + fVar23 * (float)uStack_200;
  fVar29 = *(float *)(param_1 + 0xf0);
  fStack_274 = fVar3 * (float)local_1f8 + fVar30 * local_1f8._4_4_ + fVar23 * (float)uStack_1f0;
  fStack_270 = fVar30 * fStack_1e4 + fVar3 * local_1e8 + fVar23 * fStack_1e0;
  fVar28 = *(float *)(param_1 + 0xf4);
  uStack_26c = 0x7f7fffff;
  fVar20 = *(float *)(param_1 + 0xf8);
  local_228 = fVar29 * (float)local_208 + fVar28 * local_208._4_4_ + fVar20 * (float)uStack_200;
  fStack_224 = fVar29 * (float)local_1f8 + fVar28 * local_1f8._4_4_ + fVar20 * (float)uStack_1f0;
  fStack_220 = fVar28 * fStack_1e4 + fVar29 * local_1e8 + fVar20 * fStack_1e0;
  uStack_21c = 0x7f7fffff;
  local_268 = CONCAT44(fStack_224,local_228);
  uStack_260 = CONCAT44(0x7f7fffff,fStack_220);
  FUN_1807377b0(local_198,&local_288);
  fVar29 = local_218;
  FUN_180492720(local_198,local_218 * *(float *)(param_1 + 0x60));
  FUN_180492660(local_198,fVar29 * *(float *)(param_1 + 100));
  FUN_1804925b0(local_198,fVar29 * *(float *)(param_1 + 0x68));
  local_2a8 = &local_108;
  local_2a0 = DAT_180b26e1c;
  FUN_18048e6e0(lVar6,&local_1b8,bVar1,iVar5);
  FUN_180267730(local_198,local_148,&local_1b8);
  FUN_180737c00(&local_188,local_148);
  cVar11 = FUN_180737740(&local_188);
  if (cVar11 != '\0') {
    fVar28 = (float)FUN_1801f1df0(&local_188);
    fVar20 = DAT_180b27474 / *(float *)(param_1 + 0x100);
    if (DAT_180b26a2c <= fVar28) {
      fVar28 = DAT_180b26a2c;
    }
    *(float *)(param_1 + 0x60) = fVar28 * local_188 * fVar20 * fVar29 + *(float *)(param_1 + 0x60);
    *(float *)(param_1 + 100) = fVar28 * local_184 * fVar20 * fVar29 + *(float *)(param_1 + 100);
    *(float *)(param_1 + 0x68) = fVar28 * local_180 * fVar20 * fVar29 + *(float *)(param_1 + 0x68);
  }
  uVar12 = FUN_180737930(&local_288);
  fVar23 = local_1c0;
  fVar30 = DAT_180b26e1c;
  uStack_19c = 0x7f7fffff;
  local_238 = local_268._4_4_ * (float)local_1f8 + (float)local_268 * (float)local_208 +
              (float)uStack_260 * local_1e8;
  local_248 = local_268._4_4_ * local_1f8._4_4_ + (float)local_268 * local_208._4_4_ +
              (float)uStack_260 * fStack_1e4;
  local_258 = local_268._4_4_ * (float)uStack_1f0 + (float)local_268 * (float)uStack_200 +
              (float)uStack_260 * fStack_1e0;
  fVar29 = fStack_274 * (float)local_1f8 + local_278 * (float)local_208 + fStack_270 * local_1e8;
  _local_218 = CONCAT44(fStack_214,fVar29);
  local_228 = fStack_274 * (float)uStack_1f0 + local_278 * (float)uStack_200 +
              fStack_270 * fStack_1e0;
  uStack_15c = 0x7f7fffff;
  bVar7 = local_1c0 < DAT_180b26e1c;
  *(float *)(param_1 + 0xd0) =
       local_288._4_4_ * (float)local_1f8 + (float)local_288 * (float)local_208 +
       (float)uStack_280 * local_1e8;
  *(float *)(param_1 + 0xd4) =
       local_288._4_4_ * local_1f8._4_4_ + (float)local_288 * local_208._4_4_ +
       (float)uStack_280 * fStack_1e4;
  *(float *)(param_1 + 0xd8) =
       local_288._4_4_ * (float)uStack_1f0 + (float)local_288 * (float)uStack_200 +
       (float)uStack_280 * fStack_1e0;
  *(undefined4 *)(param_1 + 0xdc) = 0x7f7fffff;
  *(float *)(param_1 + 0xe0) = fVar29;
  *(float *)(param_1 + 0xe4) =
       fStack_274 * local_1f8._4_4_ + local_278 * local_208._4_4_ + fStack_270 * fStack_1e4;
  *(float *)(param_1 + 0xe8) = local_228;
  *(undefined4 *)(param_1 + 0xec) = 0x7f7fffff;
  *(undefined8 *)(param_1 + 0xa0) = local_208;
  *(undefined8 *)(param_1 + 0xa8) = uStack_200;
  *(float *)(param_1 + 0xf0) = local_238;
  *(float *)(param_1 + 0xf4) = local_248;
  *(float *)(param_1 + 0xf8) = local_258;
  *(undefined4 *)(param_1 + 0xfc) = 0x7f7fffff;
  *(ulonglong *)(param_1 + 0x70) = CONCAT44(fStack_1d4,local_1d8);
  *(ulonglong *)(param_1 + 0x78) = CONCAT44(uStack_1cc,fStack_1d0);
  *(undefined8 *)(param_1 + 0xb0) = local_1f8;
  *(undefined8 *)(param_1 + 0xb8) = uStack_1f0;
  *(ulonglong *)(param_1 + 0xc0) = CONCAT44(fStack_1e4,local_1e8);
  *(ulonglong *)(param_1 + 200) = CONCAT44(uStack_1dc,fStack_1e0);
  fVar3 = _UNK_180af7ebc;
  fVar20 = _UNK_180af7eb8;
  fVar28 = _UNK_180af7eb4;
  fVar29 = _DAT_180af7eb0;
  local_108._0_4_ = local_1b8;
  local_108._4_4_ = fStack_1b4;
  uStack_100._0_4_ = fStack_1b0;
  uStack_100._4_4_ = fStack_1ac;
  if (((bVar7) &&
      (local_108._0_4_ = _DAT_180af7eb0, local_108._4_4_ = _UNK_180af7eb4,
      uStack_100._0_4_ = _UNK_180af7eb8, uStack_100._4_4_ = _UNK_180af7ebc,
      DAT_180b268a0 <= local_1c0)) &&
     (local_108._0_4_ = local_1b8, local_108._4_4_ = fStack_1b4, uStack_100._0_4_ = fStack_1b0,
     uStack_100._4_4_ = fStack_1ac, local_1c0 <= DAT_180b26df4)) {
    fVar24 = fStack_1b0 * _UNK_180af7eb8;
    fVar25 = fStack_1ac * _UNK_180af7ebc;
    local_f8 = _DAT_180b28a50;
    uStack_f0 = _UNK_180b28a58;
    auVar26._0_4_ = fVar24 + local_1b8 * _DAT_180af7eb0;
    auVar26._4_4_ = fVar25 + fStack_1b4 * _UNK_180af7eb4;
    auVar26._8_4_ = fVar24 + fVar24;
    auVar26._12_4_ = fVar25 + fVar25;
    auVar27._4_12_ = auVar26._4_12_;
    auVar27._0_4_ = auVar26._0_4_ + auVar26._4_4_;
    local_108 = _DAT_180b283f0;
    uStack_100 = _DAT_180b283f8;
    uVar13 = movmskps(uVar12,auVar27);
    uVar15 = (ulonglong)(uVar13 & 1);
    fVar24 = *(float *)(&local_108 + uVar15 * 2);
    fVar25 = *(float *)(&uStack_100 + uVar15 * 2);
    fStack_1b4 = *(float *)((longlong)&local_108 + uVar15 * 0x10 + 4) * fStack_1b4;
    fStack_1ac = *(float *)((longlong)&uStack_100 + uVar15 * 0x10 + 4) * fStack_1ac;
    if (DAT_180b26dfc < (float)((uint)auVar27._0_4_ & DAT_180b28950)) {
      fVar30 = fVar30 - local_1c0;
      local_108._0_4_ = fVar30 * _DAT_180af7eb0 + local_1c0 * fVar24 * local_1b8;
      local_108._4_4_ = fVar30 * _UNK_180af7eb4 + local_1c0 * fStack_1b4;
      uStack_100._0_4_ = fVar30 * _UNK_180af7eb8 + local_1c0 * fVar25 * fStack_1b0;
      uStack_100._4_4_ = fVar30 * _UNK_180af7ebc + local_1c0 * fStack_1ac;
      quat_normalize_simd(&local_108);
    }
    else {
      fVar21 = acosf((float)((uint)auVar27._0_4_ & DAT_180b28950));
      fVar22 = sinf(fVar21);
      fVar30 = fVar30 / fVar22;
      fVar22 = sinf(fVar21 - fVar21 * fVar23);
      fVar22 = fVar22 * fVar30;
      fVar23 = sinf(fVar21 * fVar23);
      fVar23 = fVar23 * fVar30;
      local_108._0_4_ = fVar22 * fVar29 + fVar23 * fVar24 * local_1b8;
      local_108._4_4_ = fVar22 * fVar28 + fVar23 * fStack_1b4;
      uStack_100._0_4_ = fVar22 * fVar20 + fVar23 * fVar25 * fStack_1b0;
      uStack_100._4_4_ = fVar22 * fVar3 + fVar23 * fStack_1ac;
    }
  }
  if ('\0' < (char)bVar1) {
    uVar18 = 0;
    uVar19 = (ulonglong)bVar1;
    pfVar16 = (float *)(param_3 + 0x820);
    uVar15 = uVar18;
    do {
      *pfVar16 = (float)local_108;
      pfVar16[1] = local_108._4_4_;
      pfVar16[2] = (float)uStack_100;
      pfVar16[3] = uStack_100._4_4_;
      pfVar16 = pfVar16 + 4;
      *(ulonglong *)(param_3 + 0x800) =
           *(ulonglong *)(param_3 + 0x800) |
           *(ulonglong *)(uVar15 + 0xe8 + *(longlong *)(lVar6 + 0x140));
      uVar8 = uVar18 & 0x3f;
      uVar18 = uVar18 + 1;
      *(ulonglong *)(param_3 + 0x808) = *(ulonglong *)(param_3 + 0x808) | 1L << uVar8;
      uVar19 = uVar19 - 1;
      uVar15 = uVar15 + 0x1b0;
    } while (uVar19 != 0);
  }
  pfVar16 = (float *)(param_3 + (local_1c8 + 0x82) * 0x10);
  *pfVar16 = (float)local_108;
  pfVar16[1] = local_108._4_4_;
  pfVar16[2] = (float)uStack_100;
  pfVar16[3] = uStack_100._4_4_;
  *(ulonglong *)(param_3 + 0x800) =
       *(ulonglong *)(param_3 + 0x800) |
       *(ulonglong *)(*(longlong *)(lVar6 + 0x140) + 0xe8 + local_298);
  *(ulonglong *)(param_3 + 0x808) =
       *(ulonglong *)(param_3 + 0x808) | 1L << ((longlong)(char)bVar1 & 0x3fU);
  return;
}




/* FUN_180717920 @ 0x180717920 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180717920(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **ppuVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  ulonglong *puVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  char cVar9;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_2a8 [32];
  undefined8 local_288;
  undefined8 *local_280;
  undefined **local_278;
  undefined1 *local_270;
  int local_268;
  ulonglong local_260;
  undefined8 local_258;
  char local_248 [512];
  ulonglong local_48;
  
  local_258 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_2a8;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar5 = (ulonglong *)get_stdio_options_ptr();
  local_288 = 0;
  local_280 = &local_res10;
  __stdio_common_vsprintf(*puVar5 | 1,local_248,0x200,param_1);
  local_278 = rglVarString::vftable;
  local_260 = 0;
  local_270 = (undefined1 *)0x0;
  local_268 = 0;
  lVar2 = -1;
  do {
    lVar8 = lVar2;
    lVar2 = lVar8 + 1;
  } while (local_248[lVar8 + 1] != '\0');
  iVar7 = (int)(lVar8 + 1);
  if (iVar7 == 0) {
    local_268 = 0;
  }
  else {
    uVar6 = (int)lVar8 + 2;
    uVar3 = uVar6;
    if ((int)uVar6 < 0x10) {
      uVar3 = 0x10;
    }
    local_270 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
    *local_270 = 0;
    uVar4 = FUN_18074b310(local_270);
    local_260 = CONCAT44(local_260._4_4_,uVar4);
    memcpy(local_270,local_248,(ulonglong)uVar6);
    local_268 = iVar7;
  }
  ppuVar1 = *(undefined ***)*DAT_180d9d998;
  if (ppuVar1 == rglLibrary_interface::vftable) {
    cVar9 = *(int *)(DAT_180d95e50 + 0xc40) != 0;
  }
  else {
    cVar9 = (*(code *)ppuVar1[10])((longlong *)*DAT_180d9d998);
  }
  if (cVar9 == '\0') {
    (**(code **)(*(longlong *)DAT_180d9d998[1] + 0x18))
              ((longlong *)DAT_180d9d998[1],&local_278,&DAT_180ada68c);
  }
  local_278 = rglVarString::vftable;
  if (local_270 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_270 = (undefined1 *)0x0;
  local_260 = local_260 & 0xffffffff00000000;
  local_278 = rglString_base::vftable;
  log_message_level(DAT_180d91db0,3,local_248);
  FUN_180722320(local_248);
  (**(code **)(DAT_180d9d970 + 0x328))();
  return;
}




/* script_assert_agent_id @ 0x180717b10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong script_assert_agent_id(longlong param_1,int param_2,undefined8 param_3)

{
  ulonglong uVar1;
  undefined1 auStack_248 [32];
  undefined8 local_228;
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  if ((param_1 != 0) && (-1 < param_2)) {
    return CONCAT71((int7)(local_18 >> 8),1);
  }
  local_228 = param_3;
  FUN_180722250(local_218,0x200,"SCRIPT ERROR: Invalid Agent ID: %d, %s",param_2);
  uVar1 = FUN_180717920(local_218);
  return uVar1 & 0xffffffffffffff00;
}




/* script_assert_agent_id_simple @ 0x180717b90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong script_assert_agent_id_simple(longlong param_1,int param_2)

{
  ulonglong uVar1;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  if ((param_1 != 0) && (-2 < param_2)) {
    return CONCAT71((int7)(local_18 >> 8),1);
  }
  FUN_180722250(local_218,0x200,"SCRIPT ERROR: Invalid Agent ID: %d",param_2);
  uVar1 = FUN_180717920(local_218);
  return uVar1 & 0xffffffffffffff00;
}




/* script_assert_peer_index @ 0x180717c10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 script_assert_peer_index(uint param_1)

{
  longlong lVar1;
  undefined1 auStack_248 [32];
  int local_228;
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  local_228 = (int)_DAT_180da11d4;
  if (local_228 - 2U < 2) {
    if (local_228 == 1) {
      if (DAT_180da1250 == 0) goto LAB_180717ca0;
    }
    else if (((local_228 - 2U & 0xfffffffc) != 0) || (local_228 == 4)) goto LAB_180717ca0;
    if (param_1 < 0x3ff) {
      lVar1 = (**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_1);
      if ((lVar1 != 0) &&
         (lVar1 = (**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_1),
         *(int *)(lVar1 + 0x10) == 1)) {
        return 1;
      }
      local_228 = (int)_DAT_180da11d4;
    }
  }
LAB_180717ca0:
  FUN_180722250(local_218,0x200,
                "SCRIPT ERROR: Invalid Peer Index: %d On UDP Session with game type %d",param_1);
  FUN_180717920(local_218);
  return 0;
}




/* FUN_180717cf0 @ 0x180717cf0 */

undefined8 * FUN_180717cf0(undefined8 *param_1)

{
  *param_1 = BlockBasedAllocator::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 3;
  *(undefined4 *)(param_1 + 6) = 0;
  return param_1;
}




/* FUN_180717d40 @ 0x180717d40 */

longlong FUN_180717d40(longlong param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *_Dst;
  void *pvVar4;
  undefined8 *_Src;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  
  lVar3 = *(longlong *)(param_1 + 8);
  if (lVar3 != 0) {
    uVar1 = *(uint *)(lVar3 + 0x8000);
    uVar7 = (param_2 + 0xfU & 0xfffffff0) + uVar1;
    if (uVar7 < 0x8000) {
      *(uint *)(lVar3 + 0x8000) = uVar7;
      lVar3 = (ulonglong)uVar1 + lVar3;
      if (lVar3 != 0) {
        return lVar3;
      }
    }
  }
  uVar1 = *(uint *)(param_1 + 0x30);
  if ((ulonglong)uVar1 <
      (ulonglong)(*(longlong *)(param_1 + 0x18) - *(longlong *)(param_1 + 0x10) >> 3)) {
    *(uint *)(param_1 + 0x30) = uVar1 + 1;
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar1 * 8);
    *(longlong *)(param_1 + 8) = lVar3;
    *(undefined4 *)(lVar3 + 0x8000) = 0;
    goto LAB_180717ebf;
  }
  lVar3 = crash_write_dump(DAT_180d9d9a8,0x8004,4,6);
  _Dst = (undefined8 *)0x0;
  *(undefined4 *)(lVar3 + 0x8000) = 0;
  *(longlong *)(param_1 + 8) = lVar3;
  puVar5 = *(undefined8 **)(param_1 + 0x18);
  if (puVar5 < *(undefined8 **)(param_1 + 0x20)) {
    *(undefined8 **)(param_1 + 0x18) = puVar5 + 1;
    *puVar5 = *(undefined8 *)(param_1 + 8);
    puVar6 = *(undefined8 **)(param_1 + 0x18);
  }
  else {
    _Src = *(undefined8 **)(param_1 + 0x10);
    lVar3 = (longlong)puVar5 - (longlong)_Src >> 3;
    if (lVar3 == 0) {
      lVar3 = 1;
LAB_180717e38:
      _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 * 8,*(undefined1 *)(param_1 + 0x28));
      _Src = *(undefined8 **)(param_1 + 0x10);
      puVar5 = *(undefined8 **)(param_1 + 0x18);
    }
    else {
      lVar3 = lVar3 * 2;
      if (lVar3 != 0) goto LAB_180717e38;
    }
    puVar6 = _Dst;
    if (_Src != puVar5) {
      pvVar4 = memmove(_Dst,_Src,(longlong)puVar5 - (longlong)_Src);
      puVar6 = (undefined8 *)((longlong)pvVar4 + ((longlong)puVar5 - (longlong)_Src >> 3) * 8);
    }
    *puVar6 = *(undefined8 *)(param_1 + 8);
    puVar6 = puVar6 + 1;
    if (*(longlong *)(param_1 + 0x10) != 0) {
      FUN_18074b280();
    }
    *(undefined8 **)(param_1 + 0x10) = _Dst;
    *(undefined8 **)(param_1 + 0x20) = _Dst + lVar3;
    *(undefined8 **)(param_1 + 0x18) = puVar6;
  }
  *(int *)(param_1 + 0x30) = (int)((longlong)puVar6 - *(longlong *)(param_1 + 0x10) >> 3);
LAB_180717ebf:
  lVar3 = 0;
  lVar2 = *(longlong *)(param_1 + 8);
  uVar1 = *(uint *)(lVar2 + 0x8000);
  uVar7 = (param_2 + 0xfU & 0xfffffff0) + uVar1;
  if (uVar7 < 0x8000) {
    *(uint *)(lVar2 + 0x8000) = uVar7;
    lVar3 = lVar2 + (ulonglong)uVar1;
  }
  return lVar3;
}




/* FUN_180717f00 @ 0x180717f00 */

void FUN_180717f00(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  *param_1 = BlockBasedAllocator::vftable;
  uVar3 = 0;
  plVar1 = param_1 + 2;
  lVar2 = *plVar1;
  if (param_1[3] - lVar2 >> 3 != 0) {
    do {
      if (*(longlong *)(lVar2 + uVar3 * 8) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(*plVar1 + uVar3 * 8) = 0;
      lVar2 = *plVar1;
      uVar3 = (ulonglong)((int)uVar3 + 1);
    } while (uVar3 < (ulonglong)(param_1[3] - lVar2 >> 3));
  }
  param_1[3] = lVar2;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180717fb0 @ 0x180717fb0 */

void * FUN_180717fb0(void *param_1,ulonglong param_2)

{
  FUN_180717f00();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180717ff0 @ 0x180717ff0 */

void FUN_180717ff0(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180718001. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)(param_1 + 8 + (ulonglong)*(uint *)(param_1 + 0x78) * 0x38))();
  return;
}




/* FUN_180718010 @ 0x180718010 */

undefined8 * FUN_180718010(undefined8 *param_1,uint param_2)

{
  *param_1 = TestCacheAllocator::vftable;
  _eh_vector_destructor_iterator_(param_1 + 1,0x38,2,FUN_180717f00);
  *param_1 = physx::PxCacheAllocator::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180718080 @ 0x180718080 */

void FUN_180718080(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180718088. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)(param_1 + 8))(param_1 + 8);
  return;
}




/* FUN_180718090 @ 0x180718090 */

void FUN_180718090(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001807180a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)(param_1 + 0x40 + (ulonglong)*(uint *)(param_1 + 0xb0) * 0x38))();
  return;
}




/* FUN_1807180b0 @ 0x1807180b0 */

undefined8 * FUN_1807180b0(undefined8 *param_1,uint param_2)

{
  *param_1 = TestConstraintAllocator::vftable;
  _eh_vector_destructor_iterator_(param_1 + 8,0x38,2,FUN_180717f00);
  FUN_180717f00(param_1 + 1);
  *param_1 = physx::PxConstraintAllocator::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180718130 @ 0x180718130 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_180718130(longlong param_1,longlong param_2,uint param_3)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 local_38;
  undefined2 local_36;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_88 = *(undefined8 *)(param_1 + 0x18);
  local_80 = *(undefined8 *)(param_1 + 0x20);
  local_78 = *(undefined4 *)(param_1 + 0x28);
  local_70 = (undefined4)
             ((*(longlong **)(param_1 + 0x10))[1] - **(longlong **)(param_1 + 0x10) >> 6);
  local_74 = *(undefined4 *)(param_1 + 0x2c);
  local_6c = param_3;
  if (param_3 != 0) {
    puVar3 = (undefined4 *)(param_2 + 0x18);
    uVar4 = (ulonglong)param_3;
    do {
      lVar1 = *(longlong *)(param_1 + 0x10);
      local_68 = puVar3[-6];
      local_64 = puVar3[-5];
      local_60 = puVar3[-4];
      puVar2 = *(undefined4 **)(lVar1 + 8);
      local_5c = puVar3[-3];
      local_58 = puVar3[-2];
      local_54 = puVar3[-1];
      local_50 = *puVar3;
      local_36 = *(undefined2 *)((longlong)puVar3 + 0x1a);
      local_34 = puVar3[7];
      local_4c = 0x7f7fffff;
      local_48 = _DAT_180b27f70;
      uStack_44 = _UNK_180b27f74;
      uStack_40 = _UNK_180b27f78;
      uStack_3c = _UNK_180b27f7c;
      local_30 = 0x3f000000;
      local_2c = 0x3f19999a;
      local_38 = 0;
      if (puVar2 < *(undefined4 **)(lVar1 + 0x10)) {
        *(undefined4 **)(lVar1 + 8) = puVar2 + 0x10;
        *puVar2 = local_68;
        puVar2[1] = local_64;
        puVar2[2] = local_60;
        puVar2[3] = local_5c;
        puVar2[4] = local_58;
        puVar2[5] = local_54;
        puVar2[6] = local_50;
        *(undefined8 *)(puVar2 + 7) = 0x7f7fffff;
        *(undefined8 *)(puVar2 + 9) = 0;
        puVar2[0xb] = 0x3f000000;
        *(undefined1 *)(puVar2 + 0xc) = 0;
        *(undefined2 *)((longlong)puVar2 + 0x32) = local_36;
        puVar2[0xd] = local_34;
        puVar2[0xe] = 0x3f000000;
        puVar2[0xf] = 0x3f19999a;
      }
      else {
        FUN_18038c380(lVar1,&local_68);
      }
      puVar3 = puVar3 + 0x10;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  FUN_18038c550(*(undefined8 *)(param_1 + 8),&local_88);
  *(undefined1 *)(param_1 + 0x30) = 1;
  return 1;
}




/* FUN_1807182f0 @ 0x1807182f0 */

undefined8 * FUN_1807182f0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::immediate::PxContactRecorder::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180718330 @ 0x180718330 */

void FUN_180718330(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  
  plVar1 = (longlong *)(param_1 + 0x270);
  *(longlong *)(param_1 + 0x278) = *plVar1;
  iVar3 = *(int *)(param_1 + 0x1cc) + *(int *)(param_1 + 0x1c8);
  uVar4 = ((uint)((iVar3 + -1) * iVar3) >> 1) + *(int *)(param_1 + 0x1d0) * iVar3;
  uVar5 = (ulonglong)uVar4;
  if (uVar4 == 0) {
    *(longlong *)(param_1 + 0x278) = *plVar1;
  }
  else {
    FUN_18071dc70(plVar1);
    lVar2 = 0;
    do {
      *(undefined8 *)(lVar2 + 0x10 + *plVar1) = 0;
      *(undefined4 *)(lVar2 + 0x18 + *plVar1) = 0;
      *(undefined8 *)(lVar2 + *plVar1) = 0;
      *(undefined2 *)(lVar2 + 8 + *plVar1) = 0;
      *(undefined1 *)(lVar2 + 0xb + *plVar1) = 0;
      *(undefined1 *)(lVar2 + 10 + *plVar1) = 0;
      uVar5 = uVar5 - 1;
      lVar2 = lVar2 + 0x20;
    } while (uVar5 != 0);
  }
  return;
}




/* physx_rigid_actor_init @ 0x1807183f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void physx_rigid_actor_init(longlong param_1)

{
  undefined4 *puVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char cVar8;
  undefined4 *puVar9;
  longlong lVar10;
  void *pvVar11;
  void *pvVar12;
  void *pvVar13;
  void *pvVar14;
  undefined8 *puVar15;
  longlong lVar16;
  longlong *plVar17;
  int iVar18;
  undefined4 *puVar19;
  ulonglong uVar20;
  undefined4 *puVar21;
  int iVar22;
  ulonglong uVar23;
  longlong lVar24;
  size_t sVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  uint uVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  undefined1 auStack_b8 [32];
  longlong *local_98 [2];
  undefined1 local_88 [12];
  undefined1 local_7c [12];
  undefined1 local_70 [48];
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  uVar26 = (ulonglong)(int)(*(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48) >> 3);
  uVar20 = (*(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x28)) / 0x60;
  if (uVar20 < uVar26) {
    FUN_18071d320(param_1 + 0x28,uVar26 - uVar20);
  }
  else {
    *(ulonglong *)(param_1 + 0x30) = uVar26 * 0x60 + *(longlong *)(param_1 + 0x28);
  }
  iVar22 = *(int *)(param_1 + 0x1c8);
  uVar20 = 0;
  uVar26 = uVar20;
  uVar23 = uVar20;
  if (0 < iVar22) {
    do {
      plVar2 = *(longlong **)(uVar26 + *(longlong *)(param_1 + 0x48));
      puVar9 = (undefined4 *)(**(code **)(*plVar2 + 0x130))(plVar2,local_98);
      lVar16 = *(longlong *)(param_1 + 0x28);
      *(undefined4 *)(uVar20 + lVar16) = *puVar9;
      *(undefined4 *)(uVar20 + 4 + lVar16) = puVar9[1];
      *(undefined4 *)(uVar20 + 8 + lVar16) = puVar9[2];
      puVar9 = (undefined4 *)(**(code **)(*plVar2 + 0x140))(plVar2,local_88);
      lVar16 = *(longlong *)(param_1 + 0x28);
      *(undefined4 *)(lVar16 + 0x10 + uVar20) = *puVar9;
      *(undefined4 *)(lVar16 + 0x14 + uVar20) = puVar9[1];
      *(undefined4 *)(lVar16 + 0x18 + uVar20) = puVar9[2];
      uVar29 = (**(code **)(*plVar2 + 0xf0))(plVar2);
      *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0xc + uVar20) = uVar29;
      puVar9 = (undefined4 *)(**(code **)(*plVar2 + 0x108))(plVar2,local_7c);
      lVar16 = *(longlong *)(param_1 + 0x28);
      *(undefined4 *)(lVar16 + 0x20 + uVar20) = *puVar9;
      *(undefined4 *)(lVar16 + 0x24 + uVar20) = puVar9[1];
      *(undefined4 *)(lVar16 + 0x28 + uVar20) = puVar9[2];
      puVar9 = (undefined4 *)(**(code **)(*plVar2 + 0x90))(plVar2,local_70);
      lVar16 = *(longlong *)(param_1 + 0x28);
      *(undefined4 *)(lVar16 + 0x30 + uVar20) = *puVar9;
      *(undefined4 *)(lVar16 + 0x34 + uVar20) = puVar9[1];
      *(undefined4 *)(lVar16 + 0x38 + uVar20) = puVar9[2];
      *(undefined4 *)(lVar16 + 0x3c + uVar20) = puVar9[3];
      *(undefined4 *)(lVar16 + 0x40 + uVar20) = puVar9[4];
      *(undefined4 *)(lVar16 + 0x44 + uVar20) = puVar9[5];
      *(undefined4 *)(lVar16 + 0x48 + uVar20) = puVar9[6];
      uVar29 = (**(code **)(*plVar2 + 0x1c8))(plVar2);
      *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0x1c + uVar20) = uVar29;
      uVar29 = (**(code **)(*plVar2 + 0x1d8))(plVar2);
      *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0x2c + uVar20) = uVar29;
      uVar29 = (**(code **)(*plVar2 + 0x118))(plVar2);
      *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0x4c + uVar20) = uVar29;
      uVar29 = (**(code **)(*plVar2 + 0x128))(plVar2);
      *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0x50 + uVar20) = uVar29;
      fVar30 = (float)(**(code **)(*plVar2 + 0x168))(plVar2);
      fVar31 = (float)(**(code **)(*plVar2 + 0x168))(plVar2);
      *(float *)(*(longlong *)(param_1 + 0x28) + 0x54 + uVar20) = fVar30 * fVar31;
      fVar30 = (float)(**(code **)(*plVar2 + 0x158))(plVar2);
      fVar31 = (float)(**(code **)(*plVar2 + 0x158))(plVar2);
      uVar20 = uVar20 + 0x60;
      *(float *)(*(longlong *)(param_1 + 0x28) + -8 + uVar20) = fVar30 * fVar31;
      uVar28 = (int)uVar23 + 1;
      plVar2[2] = (longlong)(int)uVar23;
      iVar22 = *(int *)(param_1 + 0x1c8);
      uVar26 = uVar26 + 8;
      uVar23 = (ulonglong)uVar28;
    } while ((int)uVar28 < iVar22);
  }
  pvVar11 = (void *)0x0;
  iVar18 = *(int *)(param_1 + 0x1cc);
  if (iVar22 < *(int *)(param_1 + 0x1d0) + iVar18 + iVar22) {
    lVar24 = (longlong)iVar22 * 0x60;
    lVar16 = (longlong)iVar22 * 8;
    do {
      plVar2 = *(longlong **)(lVar16 + *(longlong *)(param_1 + 0x48));
      *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0xc + lVar24) = 0;
      lVar10 = *(longlong *)(param_1 + 0x28);
      *(undefined8 *)(lVar10 + 0x10 + lVar24) = 0;
      *(undefined4 *)(lVar10 + 0x18 + lVar24) = 0;
      *(undefined8 *)(lVar10 + lVar24) = 0;
      *(undefined4 *)(lVar10 + 8 + lVar24) = 0;
      *(undefined4 *)(lVar10 + 0x1c + lVar24) = 0x7f7fffff;
      lVar10 = *(longlong *)(param_1 + 0x28);
      *(undefined8 *)(lVar10 + 0x20 + lVar24) = 0;
      *(undefined4 *)(lVar10 + 0x28 + lVar24) = 0;
      *(undefined4 *)(lVar10 + 0x2c + lVar24) = 0x7f7fffff;
      puVar9 = (undefined4 *)(**(code **)(*plVar2 + 0x90))(plVar2,local_70);
      lVar10 = *(longlong *)(param_1 + 0x28);
      lVar16 = lVar16 + 8;
      lVar24 = lVar24 + 0x60;
      *(undefined4 *)(lVar10 + -0x30 + lVar24) = *puVar9;
      *(undefined4 *)(lVar10 + -0x2c + lVar24) = puVar9[1];
      *(undefined4 *)(lVar10 + -0x28 + lVar24) = puVar9[2];
      *(undefined4 *)(lVar10 + -0x24 + lVar24) = puVar9[3];
      *(undefined4 *)(lVar10 + -0x20 + lVar24) = puVar9[4];
      *(undefined4 *)(lVar10 + -0x1c + lVar24) = puVar9[5];
      *(undefined4 *)(lVar10 + -0x18 + lVar24) = puVar9[6];
      *(undefined4 *)(lVar10 + -0x14 + lVar24) = 0;
      *(undefined4 *)(*(longlong *)(param_1 + 0x28) + -0x10 + lVar24) = 0;
      *(undefined4 *)(*(longlong *)(param_1 + 0x28) + -0xc + lVar24) = 0x7f7fffff;
      *(undefined4 *)(*(longlong *)(param_1 + 0x28) + -8 + lVar24) = 0x7f7fffff;
      lVar10 = (longlong)iVar22;
      iVar22 = iVar22 + 1;
      plVar2[2] = lVar10;
      iVar18 = *(int *)(param_1 + 0x1cc);
    } while (iVar22 < *(int *)(param_1 + 0x1d0) + iVar18 + *(int *)(param_1 + 0x1c8));
  }
  FUN_18071cf50(param_1 + 8,(longlong)iVar18);
  lVar24 = *(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8);
  lVar16 = lVar24 >> 0x3f;
  pvVar13 = pvVar11;
  pvVar14 = pvVar11;
  if (lVar24 / 0x1c + lVar16 != lVar16) {
    do {
      plVar2 = *(longlong **)
                (*(longlong *)(param_1 + 0x48) +
                (longlong)(*(int *)(param_1 + 0x1c8) + (int)pvVar14) * 8);
      puVar9 = (undefined4 *)(**(code **)(*plVar2 + 0x90))(plVar2,local_70);
      lVar16 = *(longlong *)(param_1 + 8);
      pvVar13 = (void *)((longlong)pvVar13 + 0x1c);
      uVar28 = (int)pvVar14 + 1;
      *(undefined4 *)(lVar16 + -0x1c + (longlong)pvVar13) = *puVar9;
      *(undefined4 *)(lVar16 + -0x18 + (longlong)pvVar13) = puVar9[1];
      *(undefined4 *)(lVar16 + -0x14 + (longlong)pvVar13) = puVar9[2];
      *(undefined4 *)(lVar16 + -0x10 + (longlong)pvVar13) = puVar9[3];
      *(undefined4 *)(lVar16 + -0xc + (longlong)pvVar13) = puVar9[4];
      *(undefined4 *)(lVar16 + -8 + (longlong)pvVar13) = puVar9[5];
      *(undefined4 *)(lVar16 + -4 + (longlong)pvVar13) = puVar9[6];
      pvVar14 = (void *)(ulonglong)uVar28;
    } while ((ulonglong)(longlong)(int)uVar28 <
             (ulonglong)((*(longlong *)(param_1 + 0x10) - lVar16) / 0x1c));
  }
  FUN_1803bae60(param_1 + 0x220,*(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48) >> 3);
  lVar16 = *(longlong *)(param_1 + 0xd0) - *(longlong *)(param_1 + 200);
  uVar28 = *(int *)(param_1 + 0x1d0) + *(int *)(param_1 + 0x1cc) + *(int *)(param_1 + 0x1c8);
  lVar16 = lVar16 / 6 + (lVar16 >> 0x3f);
  uVar20 = (ulonglong)(int)uVar28;
  uVar26 = (lVar16 >> 2) - (lVar16 >> 0x3f);
  if (uVar26 < uVar20) {
    FUN_18071d590(param_1 + 200,uVar20 - uVar26);
  }
  else {
    *(ulonglong *)(param_1 + 0xd0) = *(longlong *)(param_1 + 200) + uVar20 * 0x18;
  }
  lVar16 = *(longlong *)(param_1 + 0xe8);
  uVar26 = *(longlong *)(param_1 + 0xf0) - lVar16 >> 5;
  if (uVar26 < uVar20) {
    FUN_18071d6f0((longlong *)(param_1 + 0xe8),uVar20 - uVar26);
  }
  else {
    *(ulonglong *)(param_1 + 0xf0) = uVar20 * 0x20 + lVar16;
  }
  uVar26 = (*(longlong *)(param_1 + 0x110) - *(longlong *)(param_1 + 0x108)) / 0x70;
  if (uVar26 < uVar20) {
    FUN_18071d8c0(param_1 + 0x108,uVar20 - uVar26);
  }
  else {
    *(ulonglong *)(param_1 + 0x110) = uVar20 * 0x70 + *(longlong *)(param_1 + 0x108);
  }
  pvVar13 = *(void **)(param_1 + 0x148);
  puVar15 = (undefined8 *)(param_1 + 0x150);
  pvVar14 = (void *)*puVar15;
  uVar26 = (longlong)pvVar14 - (longlong)pvVar13 >> 3;
  if (uVar26 < uVar20) {
    uVar23 = uVar20 - uVar26;
    if ((ulonglong)(*(longlong *)(param_1 + 0x158) - (longlong)pvVar14 >> 3) < uVar23) {
      uVar27 = uVar26 * 2;
      if (uVar26 == 0) {
        uVar27 = 1;
      }
      if (uVar27 < uVar20) {
        uVar27 = uVar20;
      }
      if (uVar27 != 0) {
        pvVar11 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar27 * 8,*(undefined1 *)(param_1 + 0x160));
        pvVar13 = *(void **)(param_1 + 0x148);
        pvVar14 = (void *)*puVar15;
      }
      pvVar12 = pvVar11;
      if (pvVar13 != pvVar14) {
        pvVar12 = memmove(pvVar11,pvVar13,(longlong)pvVar14 - (longlong)pvVar13);
        pvVar12 = (void *)((longlong)pvVar12 + ((longlong)pvVar14 - (longlong)pvVar13 >> 3) * 8);
      }
      if (uVar23 != 0) {
        memset(pvVar12,0,uVar23 * 8);
      }
      pvVar12 = (void *)((longlong)pvVar12 + uVar23 * 8);
      if (*(longlong *)(param_1 + 0x148) != 0) {
        FUN_18074b280();
      }
      *(void **)(param_1 + 0x148) = pvVar11;
      *(void **)(param_1 + 0x158) = (void *)((longlong)pvVar11 + uVar27 * 8);
    }
    else {
      if (uVar23 != 0) {
        memset(pvVar14,0,uVar23 * 8);
        pvVar14 = (void *)*puVar15;
      }
      pvVar12 = (void *)((longlong)pvVar14 + uVar23 * 8);
    }
  }
  else {
    pvVar12 = (void *)((longlong)pvVar13 + uVar20 * 8);
  }
  *(void **)(param_1 + 0x150) = pvVar12;
  uVar26 = (*(longlong *)(param_1 + 0x130) - *(longlong *)(param_1 + 0x128)) / 0x30;
  if (uVar26 < uVar20) {
    FUN_18071db10(param_1 + 0x128,uVar20 - uVar26);
  }
  else {
    *(ulonglong *)(param_1 + 0x130) = uVar20 * 0x30 + *(longlong *)(param_1 + 0x128);
  }
  pvVar11 = *(void **)(param_1 + 0x68);
  uVar20 = (ulonglong)(int)(uVar28 * 4);
  if ((ulonglong)(*(longlong *)(param_1 + 0x78) - (longlong)pvVar11 >> 5) < uVar20) {
    if (uVar20 == 0) {
      pvVar13 = (void *)0x0;
    }
    else {
      pvVar13 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar20 << 5,*(undefined1 *)(param_1 + 0x80));
      pvVar11 = *(void **)(param_1 + 0x68);
    }
    pvVar14 = pvVar13;
    if (pvVar11 != *(void **)(param_1 + 0x70)) {
      uVar26 = (longlong)*(void **)(param_1 + 0x70) - (longlong)pvVar11;
      pvVar14 = memmove(pvVar13,pvVar11,uVar26);
      pvVar11 = *(void **)(param_1 + 0x68);
      pvVar14 = (void *)((uVar26 & 0xffffffffffffffe0) + (longlong)pvVar14);
    }
    if (pvVar11 != (void *)0x0) {
      FUN_18074b280();
    }
    *(void **)(param_1 + 0x68) = pvVar13;
    *(void **)(param_1 + 0x70) = pvVar14;
    *(void **)(param_1 + 0x78) = (void *)(uVar20 * 0x20 + (longlong)pvVar13);
  }
  lVar16 = *(longlong *)(param_1 + 0xa8);
  if ((ulonglong)(*(longlong *)(param_1 + 0xb8) - lVar16 >> 6) < uVar20) {
    if (uVar20 == 0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      puVar9 = (undefined4 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar20 << 6,*(undefined1 *)(param_1 + 0xc0));
      lVar16 = *(longlong *)(param_1 + 0xa8);
    }
    lVar24 = *(longlong *)(param_1 + 0xb0);
    puVar21 = puVar9;
    if (lVar16 != lVar24) {
      lVar16 = lVar16 - (longlong)puVar9;
      puVar19 = puVar9 + 5;
      do {
        puVar1 = puVar19 + 0x10;
        *puVar21 = *(undefined4 *)(lVar16 + -0x14 + (longlong)puVar19);
        puVar21 = puVar21 + 0x10;
        puVar19[-4] = *(undefined4 *)(lVar16 + -0x50 + (longlong)puVar1);
        puVar19[-3] = *(undefined4 *)(lVar16 + -0x4c + (longlong)puVar1);
        puVar19[-2] = *(undefined4 *)(lVar16 + -0x48 + (longlong)puVar1);
        puVar19[-1] = *(undefined4 *)(lVar16 + -0x44 + (longlong)puVar1);
        *puVar19 = *(undefined4 *)(lVar16 + -0x40 + (longlong)puVar1);
        puVar19[1] = *(undefined4 *)(lVar16 + -0x3c + (longlong)puVar1);
        puVar19[2] = *(undefined4 *)(lVar16 + -0x38 + (longlong)puVar1);
        puVar19[3] = *(undefined4 *)(lVar16 + -0x34 + (longlong)puVar1);
        puVar19[4] = *(undefined4 *)(lVar16 + -0x30 + (longlong)puVar1);
        puVar19[5] = *(undefined4 *)(lVar16 + -0x2c + (longlong)puVar1);
        puVar19[6] = *(undefined4 *)(lVar16 + -0x28 + (longlong)puVar1);
        *(undefined1 *)(puVar19 + 7) = *(undefined1 *)(lVar16 + -0x24 + (longlong)puVar1);
        *(undefined2 *)((longlong)puVar19 + 0x1e) =
             *(undefined2 *)(lVar16 + -0x22 + (longlong)puVar1);
        puVar19[8] = *(undefined4 *)(lVar16 + -0x20 + (longlong)puVar1);
        puVar19[9] = *(undefined4 *)(lVar16 + -0x1c + (longlong)puVar1);
        puVar19[10] = *(undefined4 *)(lVar16 + -0x18 + (longlong)puVar1);
        lVar10 = (longlong)puVar19 + lVar16 + 0x2c;
        puVar19 = puVar1;
      } while (lVar10 != lVar24);
      lVar16 = *(longlong *)(param_1 + 0xa8);
    }
    if (lVar16 != 0) {
      FUN_18074b280(lVar16);
    }
    *(undefined4 **)(param_1 + 0xa8) = puVar9;
    *(undefined4 **)(param_1 + 0xb0) = puVar21;
    *(undefined4 **)(param_1 + 0xb8) = puVar9 + uVar20 * 0x10;
  }
  pvVar11 = *(void **)(param_1 + 0x1a8);
  uVar26 = (*(longlong *)(param_1 + 0x1e8) - *(longlong *)(param_1 + 0x1e0) >> 3) + uVar20;
  if ((ulonglong)((*(longlong *)(param_1 + 0x1b8) - (longlong)pvVar11) / 0x30) < uVar26) {
    if (uVar26 == 0) {
      pvVar13 = (void *)0x0;
    }
    else {
      pvVar13 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar26 * 0x30,*(undefined1 *)(param_1 + 0x1c0));
      pvVar11 = *(void **)(param_1 + 0x1a8);
    }
    pvVar14 = pvVar13;
    if (pvVar11 != *(void **)(param_1 + 0x1b0)) {
      sVar25 = (longlong)*(void **)(param_1 + 0x1b0) - (longlong)pvVar11;
      pvVar14 = memmove(pvVar13,pvVar11,sVar25);
      pvVar11 = *(void **)(param_1 + 0x1a8);
      pvVar14 = (void *)(((longlong)sVar25 / 0x30) * 0x30 + (longlong)pvVar14);
    }
    if (pvVar11 != (void *)0x0) {
      FUN_18074b280(pvVar11);
    }
    *(void **)(param_1 + 0x1a8) = pvVar13;
    *(void **)(param_1 + 0x1b0) = pvVar14;
    *(void **)(param_1 + 0x1b8) = (void *)(uVar26 * 0x30 + (longlong)pvVar13);
  }
  pvVar11 = *(void **)(param_1 + 0x168);
  uVar20 = (*(longlong *)(param_1 + 0x1e8) - *(longlong *)(param_1 + 0x1e0) >> 3) + uVar20;
  if ((ulonglong)(*(longlong *)(param_1 + 0x178) - (longlong)pvVar11 >> 3) < uVar20) {
    if (uVar20 == 0) {
      pvVar13 = (void *)0x0;
    }
    else {
      pvVar13 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar20 * 8,*(undefined1 *)(param_1 + 0x180));
      pvVar11 = *(void **)(param_1 + 0x168);
    }
    pvVar14 = pvVar13;
    if (pvVar11 != *(void **)(param_1 + 0x170)) {
      sVar25 = (longlong)*(void **)(param_1 + 0x170) - (longlong)pvVar11;
      pvVar14 = memmove(pvVar13,pvVar11,sVar25);
      pvVar11 = *(void **)(param_1 + 0x168);
      pvVar14 = (void *)((longlong)pvVar14 + ((longlong)sVar25 >> 3) * 8);
    }
    if (pvVar11 != (void *)0x0) {
      FUN_18074b280();
    }
    *(void **)(param_1 + 0x168) = pvVar13;
    *(void **)(param_1 + 0x178) = (void *)((longlong)pvVar13 + uVar20 * 8);
    *(void **)(param_1 + 0x170) = pvVar14;
  }
  if (uVar28 != 0) {
    uVar20 = (ulonglong)uVar28;
    lVar16 = 0;
    lVar24 = 0;
    do {
      plVar2 = *(longlong **)(lVar16 + *(longlong *)(param_1 + 0x48));
      cVar8 = (**(code **)(*plVar2 + 0x20))(plVar2,"PxRigidActor");
      plVar17 = (longlong *)0x0;
      if (cVar8 != '\0') {
        plVar17 = plVar2;
      }
      (**(code **)(*plVar17 + 0xb8))(plVar17,local_98,1);
      *(longlong **)(lVar16 + *(longlong *)(param_1 + 0x148)) = local_98[0];
      puVar15 = (undefined8 *)(**(code **)(*local_98[0] + 0x48))(local_98[0],local_70);
      lVar16 = lVar16 + 8;
      uVar3 = puVar15[1];
      uVar4 = puVar15[2];
      uVar5 = puVar15[3];
      uVar6 = puVar15[4];
      uVar7 = puVar15[5];
      lVar10 = *(longlong *)(param_1 + 0x128);
      *(undefined8 *)(lVar24 + lVar10) = *puVar15;
      ((undefined8 *)(lVar24 + lVar10))[1] = uVar3;
      puVar15 = (undefined8 *)(lVar24 + 0x10 + lVar10);
      *puVar15 = uVar4;
      puVar15[1] = uVar5;
      puVar15 = (undefined8 *)(lVar24 + 0x20 + lVar10);
      *puVar15 = uVar6;
      puVar15[1] = uVar7;
      uVar20 = uVar20 - 1;
      lVar24 = lVar24 + 0x30;
    } while (uVar20 != 0);
  }
  return;
}




/* FUN_180718f10 @ 0x180718f10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180718f10(longlong param_1,longlong *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  float *pfVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_278 [32];
  uint local_258;
  uint local_250;
  undefined4 local_248;
  float local_238;
  float local_234;
  float local_230;
  undefined4 local_22c;
  float local_228;
  float local_224;
  float local_220;
  undefined4 local_21c;
  float local_218;
  float local_214;
  float local_210;
  undefined4 local_20c;
  undefined1 local_208 [28];
  int local_1ec;
  undefined4 local_1e8;
  float local_1e4;
  undefined8 local_1b8 [32];
  ulonglong local_b8;
  
  local_b8 = DAT_180cfa388 ^ (ulonglong)auStack_278;
  uVar6 = (**(code **)(*param_2 + 0xb0))(param_2);
  uVar9 = (ulonglong)uVar6;
  (**(code **)(*param_2 + 0xb8))(param_2,local_1b8,uVar6,0);
  uVar5 = DAT_180b28980;
  fVar4 = DAT_180b26e1c;
  if (uVar6 != 0) {
    puVar8 = local_1b8;
    do {
      pfVar7 = (float *)physx_actor_local_to_world(local_208,*puVar8,param_2);
      fVar13 = pfVar7[1];
      fVar10 = pfVar7[2];
      fVar1 = pfVar7[5];
      fVar11 = *pfVar7 + *pfVar7;
      fVar2 = pfVar7[6];
      fVar12 = fVar11 * fVar10 - (fVar13 + fVar13) * pfVar7[3];
      fVar3 = pfVar7[4];
      fVar14 = (fVar4 - (fVar13 + fVar13) * fVar13) - (fVar10 + fVar10) * fVar10;
      fVar13 = (fVar10 + fVar10) * pfVar7[3] + fVar11 * fVar13;
      (**(code **)(*(longlong *)*puVar8 + 0x48))((longlong *)*puVar8,&local_1ec);
      if (local_1ec == 0) {
        local_250 = 0;
        local_258 = local_258 & 0xffffff00;
        local_20c = 0x7f7fffff;
        local_218 = fVar3;
        local_214 = fVar1;
        local_210 = fVar2;
        FUN_1807304e0(param_1 + 0x16a68,&local_218,local_1e8,0xffff00ff);
      }
      else if (local_1ec == 2) {
        local_248 = 0;
        fVar10 = (float)((uint)local_1e4 ^ uVar5);
        local_250 = local_250 & 0xffffff00;
        local_22c = 0x7f7fffff;
        local_21c = 0x7f7fffff;
        local_258 = 0xffff00ff;
        local_238 = fVar10 * fVar14 + fVar3;
        local_234 = fVar10 * fVar13 + fVar1;
        local_230 = fVar10 * fVar12 + fVar2;
        local_228 = local_1e4 * fVar14 + fVar3;
        local_220 = local_1e4 * fVar12 + fVar2;
        local_224 = local_1e4 * fVar13 + fVar1;
        FUN_18072f420(param_1 + 0x16a68,&local_228,&local_238,local_1e8);
      }
      puVar8 = puVar8 + 1;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  return;
}




/* FUN_180719210 @ 0x180719210 */

void FUN_180719210(longlong param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)
   (*(longlong *)(param_1 + 0x220) +
   (longlong)*(int *)(*(longlong *)(param_1 + 0x200) + (longlong)param_2 * 4) * 8) = param_3;
  return;
}




/* FUN_180719230 @ 0x180719230 */

void FUN_180719230(longlong param_1,int param_2,byte param_3,char param_4)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  
  uVar4 = 1 << (param_3 & 0x1f);
  lVar3 = (longlong)*(int *)(*(longlong *)(param_1 + 0x200) + (longlong)param_2 * 4);
  lVar1 = *(longlong *)(param_1 + 0x220) + lVar3 * 8;
  uVar2 = *(uint *)(*(longlong *)(param_1 + 0x220) + 4 + lVar3 * 8);
  if (param_4 != '\0') {
    *(uint *)(lVar1 + 4) = uVar2 | uVar4;
    return;
  }
  *(uint *)(lVar1 + 4) = ~uVar4 & uVar2;
  return;
}




/* FUN_180719280 @ 0x180719280 */

void FUN_180719280(longlong param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong *plVar5;
  float *pfVar6;
  longlong lVar7;
  float *pfVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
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
  longlong *local_1d8;
  longlong *local_1d0;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  undefined4 uStack_1bc;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  undefined4 uStack_19c;
  float local_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  float local_188;
  float fStack_184;
  float fStack_180;
  undefined4 uStack_17c;
  float local_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  float local_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  undefined1 local_128 [28];
  undefined1 local_10c [16];
  undefined1 local_fc [16];
  undefined1 local_ec [196];
  
  if ((*(int *)(DAT_180d91d18 + 0x1358) - 7U & 0xfffffffd) == 0) {
    uVar12 = 0;
    uVar9 = uVar12;
    uVar11 = uVar12;
    if (*(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48) >> 3 != 0) {
      do {
        FUN_180718f10(param_2,*(undefined8 *)(*(longlong *)(param_1 + 0x48) + uVar9));
        uVar10 = (int)uVar11 + 1;
        uVar9 = uVar9 + 8;
        uVar11 = (ulonglong)uVar10;
      } while ((ulonglong)(longlong)(int)uVar10 <
               (ulonglong)(*(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48) >> 3));
    }
    if ((*(int *)(DAT_180d91d18 + 0x1358) == 9) &&
       (lVar7 = *(longlong *)(param_1 + 0x1e0), uVar9 = uVar12,
       *(longlong *)(param_1 + 0x1e8) - lVar7 >> 3 != 0)) {
      do {
        (**(code **)(**(longlong **)(lVar7 + uVar9) + 0x30))
                  (*(longlong **)(lVar7 + uVar9),&local_1d8,&local_1d0);
        pfVar6 = (float *)(**(code **)(*local_1d8 + 0x90))(local_1d8,&local_148);
        plVar5 = *(longlong **)(uVar9 + *(longlong *)(param_1 + 0x1e0));
        lVar7 = (**(code **)(*plVar5 + 0x40))(plVar5,local_128,0);
        pfVar8 = (float *)quat_multiply(pfVar6,local_10c,lVar7);
        fVar1 = pfVar6[3];
        fVar13 = pfVar6[1];
        fVar14 = *pfVar6;
        fVar18 = pfVar6[2];
        fVar21 = *(float *)(lVar7 + 0x10) + *(float *)(lVar7 + 0x10);
        fVar17 = *(float *)(lVar7 + 0x14) + *(float *)(lVar7 + 0x14);
        fVar2 = *pfVar8;
        fVar20 = *(float *)(lVar7 + 0x18) + *(float *)(lVar7 + 0x18);
        fVar3 = pfVar8[2];
        fVar4 = pfVar8[3];
        fVar19 = fVar1 * fVar1 - DAT_180b26c6c;
        fVar16 = fVar14 * fVar21 + fVar13 * fVar17 + fVar18 * fVar20;
        fVar15 = (fVar13 * fVar20 - fVar18 * fVar17) * fVar1 + fVar19 * fVar21 + fVar14 * fVar16 +
                 pfVar6[4];
        fVar22 = (fVar14 * fVar17 - fVar13 * fVar21) * fVar1 + fVar19 * fVar20 + fVar18 * fVar16 +
                 pfVar6[6];
        fStack_194 = (fVar18 * fVar21 - fVar14 * fVar20) * fVar1 + fVar19 * fVar17 + fVar13 * fVar16
                     + pfVar6[5];
        fVar1 = pfVar8[1];
        fVar14 = fVar3 + fVar3;
        fVar18 = fVar2 * (fVar2 + fVar2);
        uStack_18c = 0x7f7fffff;
        fStack_1a4 = fVar4 * (fVar2 + fVar2);
        fVar13 = fVar1 + fVar1;
        local_1c8 = DAT_180b26e1c - (fVar3 * fVar14 + fVar1 * fVar13);
        fStack_1c4 = fVar4 * fVar14 + fVar13 * fVar2;
        local_1b8 = fVar13 * fVar2 - fVar4 * fVar14;
        fStack_1c0 = fVar14 * fVar2 - fVar4 * fVar13;
        fStack_1b0 = fStack_1a4 + fVar1 * fVar14;
        local_1a8 = fVar4 * fVar13 + fVar14 * fVar2;
        fStack_1a4 = fVar1 * fVar14 - fStack_1a4;
        fStack_1b4 = DAT_180b26e1c - (fVar3 * fVar14 + fVar18);
        fStack_1a0 = DAT_180b26e1c - (fVar1 * fVar13 + fVar18);
        local_198 = fVar15;
        fStack_190 = fVar22;
        if (*(char *)(param_2 + 0x16ab8) != '\0') {
          FUN_180731b30(param_2 + 0x16a68,&local_1c8,DAT_180b26984,local_1a8,fVar15,fVar22);
        }
        pfVar6 = (float *)(**(code **)(*local_1d0 + 0x90))(local_1d0,local_128);
        plVar5 = *(longlong **)(uVar9 + *(longlong *)(param_1 + 0x1e0));
        lVar7 = (**(code **)(*plVar5 + 0x40))(plVar5,local_ec,1);
        pfVar8 = (float *)quat_multiply(pfVar6,local_fc,lVar7);
        fVar1 = pfVar6[3];
        fVar13 = pfVar6[1];
        fVar14 = *pfVar6;
        fVar18 = pfVar6[2];
        fVar21 = *(float *)(lVar7 + 0x10) + *(float *)(lVar7 + 0x10);
        fVar17 = *(float *)(lVar7 + 0x14) + *(float *)(lVar7 + 0x14);
        fVar2 = *pfVar8;
        fVar20 = *(float *)(lVar7 + 0x18) + *(float *)(lVar7 + 0x18);
        fVar3 = pfVar8[1];
        fVar4 = pfVar8[2];
        fVar19 = fVar1 * fVar1 - DAT_180b26c6c;
        fVar16 = fVar14 * fVar21 + fVar13 * fVar17 + fVar18 * fVar20;
        local_198 = (fVar13 * fVar20 - fVar18 * fVar17) * fVar1 + fVar19 * fVar21 + fVar14 * fVar16
                    + pfVar6[4];
        fStack_194 = (fVar18 * fVar21 - fVar14 * fVar20) * fVar1 + fVar19 * fVar17 + fVar13 * fVar16
                     + pfVar6[5];
        fStack_190 = (fVar14 * fVar17 - fVar13 * fVar21) * fVar1 + fVar19 * fVar20 + fVar18 * fVar16
                     + pfVar6[6];
        uStack_13c = 0x7f7fffff;
        fVar1 = pfVar8[3];
        fVar13 = fVar4 + fVar4;
        fVar18 = fVar3 + fVar3;
        fStack_1a4 = (fVar2 + fVar2) * fVar1;
        fStack_1c0 = fVar13 * fVar2 - fVar18 * fVar1;
        fVar14 = (fVar2 + fVar2) * fVar2;
        local_1a8 = fVar18 * fVar1 + fVar13 * fVar2;
        fStack_1c4 = fVar13 * fVar1 + fVar18 * fVar2;
        local_1c8 = DAT_180b26e1c - (fVar13 * fVar4 + fVar18 * fVar3);
        local_1b8 = fVar18 * fVar2 - fVar13 * fVar1;
        fStack_1b4 = DAT_180b26e1c - (fVar13 * fVar4 + fVar14);
        fStack_1b0 = fStack_1a4 + fVar13 * fVar3;
        fStack_1a4 = fVar13 * fVar3 - fStack_1a4;
        uStack_1bc = uStack_17c;
        fStack_1a0 = DAT_180b26e1c - (fVar18 * fVar3 + fVar14);
        uStack_1ac = uStack_16c;
        uStack_19c = uStack_15c;
        uStack_18c = 0x7f7fffff;
        local_188 = local_1c8;
        fStack_184 = fStack_1c4;
        fStack_180 = fStack_1c0;
        local_178 = local_1b8;
        fStack_174 = fStack_1b4;
        fStack_170 = fStack_1b0;
        local_168 = local_1a8;
        fStack_164 = fStack_1a4;
        fStack_160 = fStack_1a0;
        local_148 = local_198;
        fStack_144 = fStack_194;
        fStack_140 = fStack_190;
        if (*(char *)(param_2 + 0x16ab8) != '\0') {
          FUN_180731b30(param_2 + 0x16a68,&local_1c8,DAT_180b26964,fStack_1c4,fVar15,fVar22,
                        local_198,fStack_190);
        }
        lVar7 = *(longlong *)(param_1 + 0x1e0);
        uVar10 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar10;
        uVar9 = uVar9 + 8;
      } while ((ulonglong)(longlong)(int)uVar10 <
               (ulonglong)(*(longlong *)(param_1 + 0x1e8) - lVar7 >> 3));
    }
  }
  return;
}




/* FUN_1807199e0 @ 0x1807199e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_1807199e0(longlong param_1,undefined4 *param_2,undefined4 param_3,float param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined8 local_res8;
  longlong *local_res10;
  undefined4 local_res18 [4];
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined8 local_6c;
  undefined4 local_64;
  
  plVar1 = *(longlong **)(DAT_180d95e18 + 0x28);
  uVar2 = *(undefined8 *)(DAT_180d95e18 + 0x60);
  uVar5 = (undefined4)(*(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48) >> 3);
  local_res18[0] = uVar5;
  vector_push_uint(param_1 + 0x200,local_res18);
  local_7c = _DAT_180b281f0;
  uStack_78 = _UNK_180b281f4;
  uStack_74 = _UNK_180b281f8;
  uStack_70 = _UNK_180b281fc;
  local_6c = 0;
  local_64 = 0;
  plVar3 = (longlong *)(**(code **)(*plVar1 + 0xa8))(plVar1,&local_7c);
  local_80 = param_4 * DAT_180b26c6c;
  local_88 = 2;
  local_res18[0] = CONCAT31(local_res18[0]._1_3_,0xb);
  local_res8 = uVar2;
  local_res10 = plVar3;
  local_84 = param_3;
  puVar4 = (undefined8 *)(**(code **)(*plVar1 + 0xb8))(plVar1,&local_88,&local_res8,1,1,local_res18)
  ;
  puVar4[2] = 0;
  (**(code **)(*plVar3 + 0xa0))(plVar3,puVar4);
  (**(code **)*puVar4)(puVar4);
  vector_push_back(param_1 + 0x48,&local_res10);
  *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) + 1;
  physx_rigid_actor_init(param_1);
  FUN_180718330(param_1);
  *param_2 = uVar5;
  return param_2;
}




/* FUN_180719b50 @ 0x180719b50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_180719b50(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 ****ppppuVar12;
  undefined8 *****pppppuVar13;
  float *pfVar14;
  longlong *plVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  void *pvVar18;
  char *pcVar19;
  uint uVar20;
  uint uVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  ulonglong uVar24;
  longlong lVar25;
  undefined8 *****pppppuVar26;
  int iVar27;
  char *pcVar28;
  uint uVar29;
  char *pcVar30;
  char *pcVar31;
  char *pcVar32;
  byte bVar33;
  ulonglong _Size;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  longlong local_res10;
  undefined8 *local_res18;
  undefined8 *local_res20;
  undefined1 local_358;
  undefined1 local_357;
  char local_356;
  char local_354;
  char local_353;
  char *local_350;
  longlong *local_348;
  longlong *local_340;
  undefined8 local_338;
  undefined8 uStack_330;
  float local_328;
  float local_324;
  float local_320;
  float local_318;
  undefined8 local_310;
  ulonglong local_308;
  undefined8 ****local_300;
  undefined8 ****local_2f8;
  undefined8 ****local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined4 local_2d8;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  char *local_298;
  ulonglong local_290;
  undefined4 local_288;
  undefined4 local_284;
  float local_280;
  float local_278;
  float fStack_274;
  float fStack_270;
  undefined4 uStack_26c;
  float local_268;
  float fStack_264;
  float fStack_260;
  undefined4 uStack_25c;
  float local_258;
  float fStack_254;
  float fStack_250;
  undefined4 uStack_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined8 local_238;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined8 *local_220;
  char *local_218;
  char *pcStack_210;
  char *local_208;
  undefined4 local_200;
  longlong local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  undefined4 local_1bc;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  undefined4 uStack_19c;
  float local_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined1 local_120 [28];
  undefined1 local_104 [196];
  
  local_168 = 0xfffffffffffffffe;
  *param_1 = rglRope::vftable;
  *param_1 = rglRope_physx::vftable;
  puVar23 = (undefined8 *)0x0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 3;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 3;
  plVar1 = param_1 + 9;
  *plVar1 = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 3;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x10) = 3;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined4 *)(param_1 + 0x14) = 3;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined4 *)(param_1 + 0x18) = 3;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 3;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined4 *)(param_1 + 0x20) = 3;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  *(undefined4 *)(param_1 + 0x24) = 3;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  *(undefined4 *)(param_1 + 0x28) = 3;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  *(undefined4 *)(param_1 + 0x2c) = 3;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  *(undefined4 *)(param_1 + 0x30) = 3;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  *(undefined4 *)(param_1 + 0x34) = 3;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(undefined4 *)(param_1 + 0x38) = 3;
  plVar2 = param_1 + 0x3c;
  *plVar2 = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 3;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  *(undefined4 *)(param_1 + 0x43) = 3;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  *(undefined4 *)(param_1 + 0x47) = 3;
  local_348 = param_1 + 0x48;
  *local_348 = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  *(undefined4 *)(param_1 + 0x4b) = 3;
  local_res18 = param_1 + 0x4e;
  *local_res18 = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  *(undefined4 *)(param_1 + 0x51) = 3;
  param_1[0x39] = 0;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1d4) = 0x40800000;
  *(undefined4 *)(param_1 + 0x3b) = 0x40c00000;
  local_340 = *(longlong **)(DAT_180d95e18 + 0x28);
  local_res10 = param_2;
  local_310 = (**(code **)(*local_340 + 0xe8))(local_340,0,0,DAT_180b26a2c);
  bVar33 = *(byte *)(local_res10 + 0x148);
  _Size = (ulonglong)(char)bVar33;
  local_res20 = (undefined8 *)CONCAT71(local_res20._1_7_,bVar33);
  local_218 = (char *)0x0;
  pcStack_210 = (char *)0x0;
  local_208 = (char *)0x0;
  local_200 = 3;
  if (bVar33 == 0) {
    local_350 = (char *)0x0;
    pcVar32 = (char *)0x0;
  }
  else {
    uVar24 = 1;
    if (1 < _Size) {
      uVar24 = _Size;
    }
    if (uVar24 == 0) {
      local_350 = (char *)0x0;
    }
    else {
      local_350 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar24,3);
    }
    pcVar19 = local_350;
    memset(local_350,0,_Size);
    pcVar32 = pcVar19 + _Size;
    local_208 = pcVar19 + uVar24;
    local_218 = pcVar19;
  }
  pcVar19 = local_218;
  cVar8 = '\0';
  pcVar28 = local_218;
  if ('\0' < (char)bVar33) {
    do {
      *pcVar28 = cVar8;
      cVar8 = cVar8 + '\x01';
      pcVar28 = pcVar28 + 1;
    } while (cVar8 < (char)bVar33);
  }
  pcStack_210 = pcVar32;
  if (local_218 != pcVar32) {
    uVar20 = 0;
    lVar25 = (longlong)pcVar32 - (longlong)local_218;
    puVar11 = puVar23;
    uVar21 = uVar20;
    for (lVar10 = lVar25; lVar10 != 0; lVar10 = lVar10 >> 1) {
      uVar21 = (int)puVar11 + 1;
      puVar11 = (undefined8 *)(ulonglong)uVar21;
    }
    FUN_18071e180(local_218,pcVar32,(longlong)(int)(uVar21 - 1) * 2,&local_res10);
    if (lVar25 < 0x1d) {
      FUN_18071e060(pcVar19,pcVar32,&local_res10);
    }
    else {
      pcVar28 = pcVar19 + 0x1c;
      FUN_18071e060(local_350,pcVar28,&local_res10);
      pcVar19 = local_350;
      if (pcVar28 != pcVar32) {
LAB_180719fa0:
        cVar8 = *pcVar28;
        local_res18 = (undefined8 *)CONCAT71(local_res18._1_7_,cVar8);
        pcVar30 = pcVar28;
        pcVar31 = pcVar28;
        do {
          pcVar31 = pcVar31 + -1;
          puVar11 = puVar23;
          uVar21 = uVar20;
          cVar4 = cVar8;
          while (lVar10 = *(longlong *)(local_res10 + 0x140) + (longlong)cVar4 * 0x1b0, lVar10 != 0)
          {
            uVar21 = (uint)puVar11;
            cVar4 = *(char *)(lVar10 + 0xf0);
            if (cVar4 == -1) break;
            uVar21 = uVar21 + 1;
            puVar11 = (undefined8 *)(ulonglong)uVar21;
          }
          puVar11 = puVar23;
          uVar29 = uVar20;
          cVar4 = *pcVar31;
          while (lVar10 = (longlong)cVar4 * 0x1b0 + *(longlong *)(local_res10 + 0x140), lVar10 != 0)
          {
            uVar29 = (uint)puVar11;
            cVar4 = *(char *)(lVar10 + 0xf0);
            if (cVar4 == -1) break;
            uVar29 = uVar29 + 1;
            puVar11 = (undefined8 *)(ulonglong)uVar29;
          }
          if ((int)uVar29 <= (int)uVar21) goto LAB_18071a046;
          *pcVar30 = *pcVar31;
          pcVar30 = pcVar30 + -1;
        } while( true );
      }
    }
  }
LAB_18071a069:
  local_160 = 0;
  uStack_158 = 0;
  local_150 = 0;
  local_148 = 3;
  local_140 = 0;
  uStack_138 = 0;
  local_130 = 0;
  local_128 = 3;
  FUN_1806e1730(local_348,(longlong)*(char *)(local_res10 + 0x148));
  local_2d8 = 3;
  local_300 = &local_300;
  local_2f8 = &local_300;
  local_2f0 = (undefined8 *****)0x0;
  local_2e8 = 0;
  local_2e0 = 0;
  if ('\0' < (char)bVar33) {
    local_298 = pcVar19;
    local_308 = (ulonglong)bVar33;
    local_290 = local_308;
    fVar41 = DAT_180b26c6c;
    do {
      plVar15 = local_340;
      local_356 = *pcVar19;
      lVar10 = (longlong)local_356 * 0x1b0 + *(longlong *)(local_res10 + 0x140);
      cVar8 = *(char *)(lVar10 + 0xf0);
      local_298 = pcVar19;
      if (cVar8 != -1) {
        local_1f8 = (longlong)cVar8;
        lVar25 = (longlong)cVar8 * 0x1b0 + *(longlong *)(local_res10 + 0x140);
        fVar40 = *(float *)(lVar25 + 0x38) - *(float *)(lVar10 + 0x38);
        local_318 = *(float *)(lVar10 + 0x34);
        fVar42 = *(float *)(lVar25 + 0x34) - local_318;
        fVar44 = *(float *)(lVar25 + 0x30) - *(float *)(lVar10 + 0x30);
        fVar36 = SQRT(fVar42 * fVar42 + fVar44 * fVar44 + fVar40 * fVar40);
        local_res18 = (undefined8 *)((ulonglong)local_res18 & 0xffffffffffffff00);
        if (fVar36 <= 0.0) {
          local_338 = _DAT_180b281f0;
          uStack_330 = _UNK_180b281f8;
          local_320 = *(float *)(lVar25 + 0x38);
          local_324 = *(float *)(lVar25 + 0x34);
          local_328 = *(float *)(lVar25 + 0x30);
          local_357 = 9;
          local_2a0 = 0;
          local_29c = 0x3ccccccd;
          puVar11 = (undefined8 *)
                    (**(code **)(*local_340 + 0xb8))(local_340,&local_2a0,&local_310,1,1,&local_357)
          ;
LAB_18071a672:
          local_res18 = (undefined8 *)CONCAT71(local_res18._1_7_,1);
        }
        else {
          fVar46 = fVar36 - DAT_180b269d0;
          fVar36 = DAT_180b26e1c / fVar36;
          local_1c0 = fVar40 * fVar36;
          local_1c4 = fVar42 * fVar36;
          local_1c8 = fVar44 * fVar36;
          if (local_1c0 <= DAT_180b26df4) {
            local_178 = _DAT_180b28730;
            uStack_170 = _UNK_180b28738;
            pfVar14 = (float *)&local_178;
          }
          else {
            local_188 = _DAT_180b28690;
            uStack_180 = _UNK_180b28698;
            pfVar14 = (float *)&local_188;
          }
          fVar41 = pfVar14[1];
          fStack_270 = *pfVar14 * local_1c4 - fVar41 * local_1c8;
          fStack_274 = pfVar14[2] * local_1c8 - *pfVar14 * local_1c0;
          local_278 = fVar41 * local_1c0 - pfVar14[2] * local_1c4;
          uStack_26c = 0x7f7fffff;
          auVar35._4_4_ = fVar41;
          auVar35._0_4_ = local_278;
          auVar35._8_4_ = fVar41;
          auVar35._12_4_ = fVar41;
          auVar34._4_12_ = auVar35._4_12_;
          auVar34._0_4_ = local_278 * local_278 + fStack_274 * fStack_274 + fStack_270 * fStack_270;
          auVar35 = rsqrtss(auVar34,ZEXT416((uint)auVar34._0_4_));
          fVar41 = auVar35._0_4_;
          fStack_1b0 = _DAT_180b27fa0 * fVar41 * (_DAT_180b28510 - auVar34._0_4_ * fVar41 * fVar41);
          local_1b8 = fStack_1b0 * local_278;
          fStack_1b4 = fStack_1b0 * fStack_274;
          fStack_1b0 = fStack_1b0 * fStack_270;
          fStack_260 = fStack_1b4 * local_1c8 - local_1c4 * local_1b8;
          fStack_264 = local_1c0 * local_1b8 - local_1c8 * fStack_1b0;
          local_268 = local_1c4 * fStack_1b0 - local_1c0 * fStack_1b4;
          uStack_25c = 0x7f7fffff;
          fVar36 = fStack_264 * fStack_264 + local_268 * local_268 + fStack_260 * fStack_260;
          auVar35 = rsqrtss(ZEXT416((uint)fVar36),ZEXT416((uint)fVar36));
          fVar41 = auVar35._0_4_;
          fStack_1a0 = _DAT_180b27fa0 * fVar41 * (_DAT_180b28510 - fVar36 * fVar41 * fVar41);
          local_1a8 = local_268 * fStack_1a0;
          fStack_1a4 = fStack_264 * fStack_1a0;
          fStack_1a0 = fStack_260 * fStack_1a0;
          fStack_250 = (*(float *)(lVar10 + 0x38) + *(float *)(lVar25 + 0x38)) * DAT_180b26c6c;
          fStack_254 = (local_318 + *(float *)(lVar25 + 0x34)) * DAT_180b26c6c;
          local_258 = (*(float *)(lVar10 + 0x30) + *(float *)(lVar25 + 0x30)) * DAT_180b26c6c;
          local_1bc = 0x7f7fffff;
          local_2c8 = CONCAT44(fStack_1b4,local_1b8);
          uStack_2c0 = CONCAT44(0x7f7fffff,fStack_1b0);
          uStack_1ac = 0x7f7fffff;
          uStack_19c = 0x7f7fffff;
          uStack_24c = 0x7f7fffff;
          uStack_18c = 0x7f7fffff;
          local_198 = local_258;
          fStack_194 = fStack_254;
          fStack_190 = fStack_250;
          if (fVar46 <= 0.0) {
            local_338 = _DAT_180b281f0;
            uStack_330 = _UNK_180b281f8;
            local_320 = *(float *)(lVar25 + 0x38);
            local_324 = *(float *)(lVar25 + 0x34);
            local_328 = *(float *)(lVar25 + 0x30);
            local_358 = 9;
            local_2a8 = 0;
            local_2a4 = 0x3ccccccd;
            puVar11 = (undefined8 *)
                      (**(code **)(*local_340 + 0xb8))
                                (local_340,&local_2a8,&local_310,1,1,&local_358);
            fVar41 = DAT_180b26c6c;
            goto LAB_18071a672;
          }
          FUN_1807377b0(&local_248,&local_1c8);
          plVar15 = local_340;
          fVar41 = DAT_180b26c6c;
          local_338 = CONCAT44(local_240,local_244);
          uStack_330 = CONCAT44(local_248,local_23c);
          local_328 = local_198;
          local_324 = fStack_194;
          local_320 = fStack_190;
          local_res20 = (undefined8 *)CONCAT71(local_res20._1_7_,9);
          local_288 = 2;
          local_284 = 0x3ccccccd;
          local_280 = fVar46 * DAT_180b26c6c;
          puVar11 = (undefined8 *)
                    (**(code **)(*local_340 + 0xb8))
                              (local_340,&local_288,&local_310,1,1,&local_res20);
        }
        ppppuVar12 = (undefined8 ****)(**(code **)(*plVar15 + 0xa8))(plVar15,&local_338);
        (*(code *)(*ppppuVar12)[0x14])(ppppuVar12,puVar11);
        (**(code **)*puVar11)(puVar11);
        FUN_1807be1a0(ppppuVar12,DAT_180b2704c,0,0);
        (*(code *)(*ppppuVar12)[0x1c])(ppppuVar12,DAT_180b26ad8);
        (*(code *)(*ppppuVar12)[0x24])(ppppuVar12,*(undefined4 *)((longlong)param_1 + 0x1d4));
        (*(code *)(*ppppuVar12)[0x22])(ppppuVar12,*(undefined4 *)(param_1 + 0x3b));
        (*(code *)(*ppppuVar12)[0x2c])(ppppuVar12,DAT_180b27474);
        iVar27 = (int)cVar8;
        iVar9 = (int)local_356;
        local_353 = cVar8;
        if (iVar27 < iVar9) {
          local_353 = local_356;
        }
        iVar5 = iVar27;
        if (iVar9 < iVar27) {
          iVar5 = iVar9;
        }
        local_354 = (char)iVar5;
        pppppuVar13 = &local_300;
        pppppuVar26 = (undefined8 *****)local_2f0;
        while (pppppuVar26 != (undefined8 *****)0x0) {
          if ((*(char *)(pppppuVar26 + 4) < local_354) ||
             ((*(char *)(pppppuVar26 + 4) <= local_354 &&
              (*(char *)((longlong)pppppuVar26 + 0x21) < local_353)))) {
            bVar7 = true;
          }
          else {
            bVar7 = false;
          }
          if (bVar7) {
            pppppuVar26 = (undefined8 *****)*pppppuVar26;
          }
          else {
            pppppuVar13 = pppppuVar26;
            pppppuVar26 = (undefined8 *****)pppppuVar26[1];
          }
        }
        if (pppppuVar13 == &local_300) {
LAB_18071a7b2:
          puVar11 = (undefined8 *)FUN_18071dde0(&local_300,&local_220,iVar5,pppppuVar13,&local_354);
          pppppuVar13 = (undefined8 *****)*puVar11;
        }
        else {
          if ((local_354 < *(char *)(pppppuVar13 + 4)) ||
             ((local_354 <= *(char *)(pppppuVar13 + 4) &&
              (local_353 < *(char *)((longlong)pppppuVar13 + 0x21))))) {
            bVar7 = true;
          }
          else {
            bVar7 = false;
          }
          if (bVar7) goto LAB_18071a7b2;
        }
        pppppuVar13[5] = ppppuVar12;
        cVar4 = *(char *)(lVar25 + 0xf0);
        if (cVar4 != -1) {
          cVar6 = cVar8;
          if (iVar27 < cVar4) {
            cVar6 = cVar4;
          }
          if (cVar4 < iVar27) {
            cVar8 = cVar4;
          }
          pppppuVar26 = &local_300;
          pppppuVar13 = (undefined8 *****)local_2f0;
          if ((undefined8 *****)local_2f0 == (undefined8 *****)0x0) {
LAB_18071a862:
            pppppuVar26 = &local_300;
          }
          else {
            do {
              if ((*(char *)(pppppuVar13 + 4) < cVar8) ||
                 ((*(char *)(pppppuVar13 + 4) <= cVar8 &&
                  (*(char *)((longlong)pppppuVar13 + 0x21) < cVar6)))) {
                bVar7 = true;
              }
              else {
                bVar7 = false;
              }
              if (bVar7) {
                pppppuVar13 = (undefined8 *****)*pppppuVar13;
              }
              else {
                pppppuVar26 = pppppuVar13;
                pppppuVar13 = (undefined8 *****)pppppuVar13[1];
              }
            } while (pppppuVar13 != (undefined8 *****)0x0);
            if (pppppuVar26 == &local_300) goto LAB_18071a862;
            if ((cVar8 < *(char *)(pppppuVar26 + 4)) ||
               ((cVar8 <= *(char *)(pppppuVar26 + 4) &&
                (cVar6 < *(char *)((longlong)pppppuVar26 + 0x21))))) {
              bVar7 = true;
            }
            else {
              bVar7 = false;
            }
            if (bVar7) goto LAB_18071a862;
          }
          fVar36 = *(float *)(lVar25 + 0x38);
          fVar40 = *(float *)(lVar25 + 0x34);
          fVar42 = *(float *)(lVar25 + 0x30);
          pfVar14 = (float *)(*(code *)(*ppppuVar12)[0x12])(ppppuVar12,local_120);
          fVar45 = fVar36 - pfVar14[6];
          fVar43 = fVar40 - pfVar14[5];
          fVar39 = fVar42 - pfVar14[4];
          fVar39 = fVar39 + fVar39;
          fVar43 = fVar43 + fVar43;
          fVar45 = fVar45 + fVar45;
          fVar44 = pfVar14[3];
          fVar41 = fVar44 * fVar44 - fVar41;
          fVar46 = pfVar14[1];
          fVar3 = *pfVar14;
          fVar38 = pfVar14[2];
          fVar37 = fVar3 * fVar39 + fVar46 * fVar43 + fVar38 * fVar45;
          local_2c8 = _DAT_180b281f0;
          uStack_2c0 = _UNK_180b281f8;
          local_2b8 = (fVar41 * fVar39 - (fVar46 * fVar45 - fVar38 * fVar43) * fVar44) +
                      fVar3 * fVar37;
          local_2b4 = (fVar41 * fVar43 - (fVar38 * fVar39 - fVar3 * fVar45) * fVar44) +
                      fVar46 * fVar37;
          local_2b0 = (fVar41 * fVar45 - (fVar3 * fVar43 - fVar46 * fVar39) * fVar44) +
                      fVar38 * fVar37;
          pfVar14 = (float *)(*(code *)(*pppppuVar26[5])[0x12])(pppppuVar26[5],local_104);
          fVar36 = fVar36 - pfVar14[6];
          fVar40 = fVar40 - pfVar14[5];
          fVar42 = fVar42 - pfVar14[4];
          fVar42 = fVar42 + fVar42;
          fVar40 = fVar40 + fVar40;
          fVar36 = fVar36 + fVar36;
          fVar41 = pfVar14[3];
          fVar37 = fVar41 * fVar41 - DAT_180b26c6c;
          fVar44 = pfVar14[1];
          fVar46 = *pfVar14;
          fVar3 = pfVar14[2];
          fVar38 = fVar46 * fVar42 + fVar44 * fVar40 + fVar3 * fVar36;
          local_1f0 = _DAT_180b281f0;
          uStack_1e8 = _UNK_180b281f8;
          local_1e0 = (fVar37 * fVar42 - (fVar44 * fVar36 - fVar3 * fVar40) * fVar41) +
                      fVar46 * fVar38;
          local_1dc = (fVar37 * fVar40 - (fVar3 * fVar42 - fVar46 * fVar36) * fVar41) +
                      fVar44 * fVar38;
          local_1d8 = (fVar37 * fVar36 - (fVar46 * fVar40 - fVar44 * fVar42) * fVar41) +
                      fVar3 * fVar38;
          plVar15 = (longlong *)
                    FUN_1807c3c20(local_340,pppppuVar26[5],&local_1f0,ppppuVar12,&local_2c8);
          if ((char)local_res18 == '\0') {
            (**(code **)(*plVar15 + 0xe8))(plVar15,3,0);
          }
          else {
            (**(code **)(*plVar15 + 0xe8))(plVar15,3,2);
          }
          (**(code **)(*plVar15 + 0xe8))(plVar15,4,2);
          (**(code **)(*plVar15 + 0xe8))(plVar15,5,2);
          (**(code **)(*plVar15 + 0xe8))(plVar15,0,1);
          (**(code **)(*plVar15 + 0xe8))(plVar15,1);
          (**(code **)(*plVar15 + 0xe8))(plVar15,2);
          local_238 = 0;
          local_228 = 0;
          local_224 = 0x358637bd;
          local_230 = 0x447a0000;
          local_22c = 0x42480000;
          (**(code **)(*plVar15 + 0x110))(plVar15,&local_238);
          puVar11 = (undefined8 *)param_1[0x3d];
          if (puVar11 < (undefined8 *)param_1[0x3e]) {
            param_1[0x3d] = puVar11 + 1;
            *puVar11 = plVar15;
          }
          else {
            puVar22 = (undefined8 *)*plVar2;
            lVar10 = (longlong)puVar11 - (longlong)puVar22 >> 3;
            if (lVar10 == 0) {
              local_res18 = (undefined8 *)0x1;
LAB_18071abff:
              puVar17 = (undefined8 *)
                        crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)local_res18 * 8,
                                      *(undefined1 *)(param_1 + 0x3f));
              puVar11 = (undefined8 *)param_1[0x3d];
              puVar22 = (undefined8 *)*plVar2;
            }
            else {
              local_res18 = (undefined8 *)(lVar10 * 2);
              puVar17 = puVar23;
              if (local_res18 != (undefined8 *)0x0) goto LAB_18071abff;
            }
            puVar16 = puVar17;
            if (puVar22 != puVar11) {
              pvVar18 = memmove(puVar17,puVar22,(longlong)puVar11 - (longlong)puVar22);
              puVar16 = (undefined8 *)
                        ((longlong)pvVar18 + ((longlong)puVar11 - (longlong)puVar22 >> 3) * 8);
            }
            *puVar16 = plVar15;
            if (*plVar2 != 0) {
              FUN_18074b280();
            }
            *plVar2 = (longlong)puVar17;
            param_1[0x3d] = puVar16 + 1;
            param_1[0x3e] = puVar17 + (longlong)local_res18;
          }
        }
        *(int *)(*local_348 + local_1f8 * 4) = (int)(param_1[10] - *plVar1 >> 3);
        puVar11 = (undefined8 *)param_1[10];
        if (puVar11 < (undefined8 *)param_1[0xb]) {
          param_1[10] = puVar11 + 1;
          *puVar11 = ppppuVar12;
          fVar41 = DAT_180b26c6c;
        }
        else {
          puVar22 = (undefined8 *)*plVar1;
          lVar10 = (longlong)puVar11 - (longlong)puVar22 >> 3;
          if (lVar10 == 0) {
            lVar10 = 1;
LAB_18071acd7:
            puVar17 = (undefined8 *)
                      crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 8,*(undefined1 *)(param_1 + 0xc));
            puVar11 = (undefined8 *)param_1[10];
            puVar22 = (undefined8 *)*plVar1;
          }
          else {
            lVar10 = lVar10 * 2;
            puVar17 = puVar23;
            if (lVar10 != 0) goto LAB_18071acd7;
          }
          puVar16 = puVar17;
          if (puVar22 != puVar11) {
            pvVar18 = memmove(puVar17,puVar22,(longlong)puVar11 - (longlong)puVar22);
            puVar16 = (undefined8 *)
                      ((longlong)pvVar18 + ((longlong)puVar11 - (longlong)puVar22 >> 3) * 8);
          }
          *puVar16 = ppppuVar12;
          if (*plVar1 != 0) {
            FUN_18074b280();
          }
          *plVar1 = (longlong)puVar17;
          param_1[10] = puVar16 + 1;
          param_1[0xb] = puVar17 + lVar10;
          fVar41 = DAT_180b26c6c;
        }
      }
      pcVar19 = local_298 + 1;
      local_298 = pcVar19;
      local_290 = local_290 - 1;
      puVar11 = puVar23;
      puVar22 = puVar23;
    } while (local_290 != 0);
    do {
      lVar10 = *local_348;
      if (*(int *)((longlong)puVar11 + lVar10) == -1) {
        *(undefined4 *)((longlong)puVar11 + lVar10) =
             *(undefined4 *)
              (lVar10 + (longlong)
                        *(char *)(*(longlong *)(local_res10 + 0x140) + 0xf0 + (longlong)puVar22) * 4
              );
      }
      local_308 = local_308 - 1;
      puVar11 = (undefined8 *)((longlong)puVar11 + 4);
      puVar22 = puVar22 + 0x36;
    } while (local_308 != 0);
  }
  *(int *)(param_1 + 0x39) = (int)(param_1[10] - *plVar1 >> 3);
  puVar11 = (undefined8 *)FUN_1809dc4f8(0x80);
  *puVar11 = physx::PxCacheAllocator::vftable;
  *puVar11 = TestCacheAllocator::vftable;
  local_res18 = puVar11;
  _eh_vector_constructor_iterator_(puVar11 + 1,0x38,2,FUN_180717cf0,FUN_180717f00);
  *(undefined4 *)(puVar11 + 0xf) = 0;
  param_1[0x4c] = puVar11;
  puVar11 = (undefined8 *)FUN_1809dc4f8(0xb8);
  *puVar11 = physx::PxConstraintAllocator::vftable;
  *puVar11 = TestConstraintAllocator::vftable;
  local_res20 = puVar11 + 1;
  *local_res20 = BlockBasedAllocator::vftable;
  puVar11[2] = 0;
  local_220 = puVar11 + 3;
  *local_220 = 0;
  puVar11[4] = 0;
  puVar11[5] = 0;
  *(undefined4 *)(puVar11 + 6) = 3;
  *(undefined4 *)(puVar11 + 7) = 0;
  local_res18 = puVar11;
  _eh_vector_constructor_iterator_(puVar11 + 8,0x38,2,FUN_180717cf0,FUN_180717f00);
  *(undefined4 *)(puVar11 + 0x16) = 0;
  param_1[0x4d] = puVar11;
  vector_resize_4byte(param_1 + 0x40,param_1[10] - *plVar1 >> 3);
  puVar11 = puVar23;
  if (param_1[10] - *plVar1 >> 3 != 0) {
    do {
      *(int *)((longlong)puVar23 + param_1[0x40]) = (int)puVar11;
      uVar21 = (int)puVar11 + 1;
      puVar23 = (undefined8 *)((longlong)puVar23 + 4);
      puVar11 = (undefined8 *)(ulonglong)uVar21;
    } while ((ulonglong)(longlong)(int)uVar21 < (ulonglong)(param_1[10] - *plVar1 >> 3));
  }
  physx_rigid_actor_init(param_1);
  FUN_180718330(param_1);
  pppppuVar26 = (undefined8 *****)local_2f0;
  while (pppppuVar26 != (undefined8 *****)0x0) {
    physx_callback_node_destroy_recursive(&local_300,*pppppuVar26);
    pppppuVar13 = (undefined8 *****)pppppuVar26[1];
    FUN_18074b280(pppppuVar26);
    pppppuVar26 = pppppuVar13;
  }
  if (local_350 != (char *)0x0) {
    FUN_18074b280();
  }
  return param_1;
LAB_18071a046:
  *pcVar30 = cVar8;
  pcVar28 = pcVar28 + 1;
  if (pcVar28 == pcVar32) goto code_r0x00018071a05c;
  goto LAB_180719fa0;
code_r0x00018071a05c:
  bVar33 = (byte)local_res20;
  goto LAB_18071a069;
}




/* FUN_18071afb0 @ 0x18071afb0 */

undefined8 FUN_18071afb0(undefined8 *param_1,char param_2,char param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  while ((lVar1 = (longlong)param_2 * 0x1b0 + *(longlong *)(*(longlong *)*param_1 + 0x140),
         lVar1 != 0 && (param_2 = *(char *)(lVar1 + 0xf0), param_2 != -1))) {
    iVar3 = iVar3 + 1;
  }
  while ((lVar1 = (longlong)param_3 * 0x1b0 + *(longlong *)(*(longlong *)*param_1 + 0x140),
         lVar1 != 0 && (param_3 = *(char *)(lVar1 + 0xf0), param_3 != -1))) {
    iVar2 = iVar2 + 1;
  }
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),iVar3 < iVar2);
}




/* FUN_18071b030 @ 0x18071b030 */

void * FUN_18071b030(void *param_1,ulonglong param_2)

{
  FUN_18071b070();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18071b070 @ 0x18071b070 */

void FUN_18071b070(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  *param_1 = rglRope_physx::vftable;
  uVar5 = 0;
  plVar2 = param_1 + 0x3c;
  uVar4 = uVar5;
  uVar6 = uVar5;
  if (param_1[0x3d] - *plVar2 >> 3 != 0) {
    do {
      (**(code **)**(undefined8 **)(uVar6 + *plVar2))();
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
      uVar6 = uVar6 + 8;
    } while ((ulonglong)(longlong)(int)uVar3 < (ulonglong)(param_1[0x3d] - *plVar2 >> 3));
  }
  plVar1 = param_1 + 9;
  uVar4 = uVar5;
  if (param_1[10] - *plVar1 >> 3 != 0) {
    do {
      *(undefined8 *)(*(longlong *)(uVar4 + *plVar1) + 0x10) = 0;
      (**(code **)**(undefined8 **)(uVar4 + *plVar1))();
      uVar3 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar3;
      uVar4 = uVar4 + 8;
    } while ((ulonglong)(longlong)(int)uVar3 < (ulonglong)(param_1[10] - *plVar1 >> 3));
  }
  if (param_1[0x4e] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x48] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x44] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x40] != 0) {
    FUN_18074b280();
  }
  if (*plVar2 != 0) {
    FUN_18074b280();
  }
  if (param_1[0x35] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x31] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x2d] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x29] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x25] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x21] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x1d] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x19] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x15] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x11] != 0) {
    FUN_18074b280();
  }
  if (param_1[0xd] != 0) {
    FUN_18074b280();
  }
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  *param_1 = rglRope::vftable;
  return;
}




/* FUN_18071b330 @ 0x18071b330 */

undefined4 * FUN_18071b330(longlong param_1,undefined4 *param_2,int param_3)

{
  *param_2 = *(undefined4 *)(*(longlong *)(param_1 + 0x240) + (longlong)param_3 * 4);
  return param_2;
}




/* FUN_18071b350 @ 0x18071b350 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18071b350(longlong param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  bool bVar7;
  undefined4 uVar8;
  uint uVar9;
  longlong lVar10;
  PxTransform *pPVar11;
  undefined4 *_Dst;
  undefined4 *puVar12;
  ulonglong uVar13;
  void *pvVar14;
  ushort *puVar15;
  void *pvVar16;
  int iVar17;
  undefined4 *puVar18;
  longlong lVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  void *pvVar23;
  undefined4 *puVar24;
  void *pvVar25;
  float *pfVar26;
  longlong *plVar27;
  undefined8 *puVar28;
  longlong lVar29;
  undefined4 *puVar30;
  int *piVar31;
  ulonglong uVar32;
  longlong *plVar33;
  undefined4 *puVar34;
  longlong *plVar35;
  void *pvVar36;
  float fVar37;
  undefined4 uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float _X;
  undefined1 auStack_1548 [32];
  void *local_1528;
  void *local_1520;
  undefined ***local_1518;
  undefined4 local_1510;
  undefined4 local_1508;
  float local_1500;
  ulonglong local_14f8;
  undefined4 local_14f0;
  undefined8 local_14e8;
  float local_14d8;
  longlong *local_14d0;
  ulonglong local_14c8;
  void *local_14c0;
  longlong *local_14b8;
  ulonglong local_14b0;
  ulonglong local_14a8;
  uint local_14a0;
  ulonglong local_1498;
  undefined4 uStack_1490;
  undefined4 uStack_148c;
  ulonglong local_1488;
  undefined8 local_1480;
  longlong *local_1478;
  undefined8 local_1470;
  undefined8 local_1468;
  undefined8 local_1460;
  undefined4 local_1458;
  undefined8 local_1450;
  undefined8 uStack_1448;
  undefined8 local_1440;
  undefined4 uStack_1438;
  undefined4 uStack_1434;
  undefined8 local_1430;
  undefined4 local_1428;
  ulonglong local_1420;
  undefined8 local_1418;
  undefined **local_1410;
  longlong local_1408;
  longlong local_1400;
  longlong *local_13f8;
  longlong *local_13f0;
  uint local_13e8;
  undefined4 local_13e4;
  char local_13e0;
  undefined8 local_13d8;
  undefined4 auStack_13d0 [2];
  longlong alStack_13c8 [5];
  undefined4 auStack_13a0 [18];
  longlong alStack_1358 [2];
  undefined4 uStack_1348;
  undefined2 uStack_1344;
  undefined1 auStack_1342 [2];
  undefined4 auStack_1340 [2];
  undefined8 uStack_1338;
  byte abStack_1330 [8];
  longlong alStack_1328 [492];
  void *local_3c8 [3];
  undefined4 local_3b0;
  undefined4 local_3a8 [4];
  longlong alStack_398 [5];
  undefined4 auStack_370 [21];
  undefined1 auStack_31c [4];
  undefined1 auStack_318 [4];
  undefined4 uStack_314;
  undefined8 uStack_310;
  undefined1 auStack_308 [544];
  ulonglong local_e8;
  
  local_1418 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_1548;
  lVar29 = *(longlong *)(param_1 + 0x260);
  uVar20 = 1 - *(int *)(lVar29 + 0x78);
  *(uint *)(lVar29 + 0x78) = uVar20;
  lVar10 = (ulonglong)uVar20 * 0x38;
  puVar30 = (undefined4 *)0x0;
  *(undefined8 *)(lVar10 + 0x10 + lVar29) = 0;
  *(undefined4 *)(lVar10 + 0x38 + lVar29) = 0;
  lVar29 = *(longlong *)(param_1 + 0x268);
  *(int *)(lVar29 + 0xb0) = 1 - *(int *)(lVar29 + 0xb0);
  *(undefined8 *)(lVar29 + 0x10) = 0;
  *(undefined4 *)(lVar29 + 0x38) = 0;
  lVar10 = (ulonglong)*(uint *)(lVar29 + 0xb0) * 0x38;
  *(undefined8 *)(lVar10 + 0x48 + lVar29) = 0;
  *(undefined4 *)(lVar10 + 0x70 + lVar29) = 0;
  local_14a0 = *(uint *)(param_1 + 0x1c8);
  uVar20 = *(int *)(param_1 + 0x1cc) + local_14a0 + *(int *)(param_1 + 0x1d0);
  plVar35 = (longlong *)(ulonglong)uVar20;
  local_14a8 = CONCAT44(local_14a8._4_4_,uVar20);
  *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_1 + 0xa8);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0x68);
  fVar42 = DAT_180b26e1c;
  fVar1 = DAT_180b26978;
  puVar24 = puVar30;
  puVar34 = puVar30;
  local_14d8 = param_2;
  plVar33 = plVar35;
  if (uVar20 != 0) {
    do {
      local_14b8 = plVar33;
      plVar33 = *(longlong **)((longlong)puVar34 + *(longlong *)(param_1 + 0x48));
      (**(code **)(*plVar33 + 0xb8))(plVar33,&local_14b8,1,0);
      plVar27 = local_14b8;
      physx_actor_local_to_world(local_3c8,local_14b8,plVar33);
      pPVar11 = (PxTransform *)(**(code **)(*plVar27 + 0x48))(plVar27,&local_1410);
      physx::PxGeometryQuery::getWorldBounds((PxGeometry *)&local_1470,pPVar11,param_3);
      lVar29 = *(longlong *)(param_1 + 200);
      *(undefined4 *)((longlong)puVar24 + lVar29) = (undefined4)local_1470;
      *(undefined4 *)((longlong)puVar24 + lVar29 + 4) = local_1470._4_4_;
      *(undefined4 *)((longlong)puVar24 + lVar29 + 8) = (undefined4)local_1468;
      *(undefined4 *)((longlong)puVar24 + lVar29 + 0xc) = local_1468._4_4_;
      *(undefined4 *)((longlong)puVar24 + lVar29 + 0x10) = (undefined4)local_1460;
      *(undefined4 *)((longlong)puVar24 + lVar29 + 0x14) = local_1460._4_4_;
      *(float *)((longlong)puVar24 + lVar29) = *(float *)((longlong)puVar24 + lVar29) - fVar1;
      *(float *)((longlong)puVar24 + lVar29 + 4) =
           *(float *)((longlong)puVar24 + lVar29 + 4) - fVar1;
      *(float *)((longlong)puVar24 + lVar29 + 8) =
           *(float *)((longlong)puVar24 + lVar29 + 8) - fVar1;
      *(float *)((longlong)puVar24 + lVar29 + 0xc) =
           *(float *)((longlong)puVar24 + lVar29 + 0xc) + fVar1;
      *(float *)((longlong)puVar24 + lVar29 + 0x10) =
           *(float *)((longlong)puVar24 + lVar29 + 0x10) + fVar1;
      *(float *)((longlong)puVar24 + lVar29 + 0x14) =
           *(float *)((longlong)puVar24 + lVar29 + 0x14) + fVar1;
      plVar35 = (longlong *)((longlong)plVar35 + -1);
      puVar24 = puVar24 + 6;
      puVar34 = puVar34 + 2;
      plVar33 = local_14b8;
    } while (plVar35 != (longlong *)0x0);
    plVar35 = (longlong *)(local_14a8 & 0xffffffff);
  }
  iVar21 = (int)plVar35;
  local_1480 = (ulonglong)local_1480._4_4_ << 0x20;
  if (local_14a0 != 0) {
    local_14d0 = (longlong *)0x0;
    puVar24 = puVar30;
    puVar34 = puVar30;
    do {
      local_1478 = *(longlong **)((longlong)local_14d0 + *(longlong *)(param_1 + 0x48));
      uVar20 = (int)puVar24 + 1;
      puVar18 = (undefined4 *)(ulonglong)uVar20;
      local_14c8 = CONCAT44(local_14c8._4_4_,uVar20);
      local_14b0 = CONCAT44(local_14b0._4_4_,uVar20);
      plVar33 = local_14d0;
      if (uVar20 < (uint)plVar35) {
        lVar29 = (longlong)puVar18 * 0x18;
        local_14c0 = (void *)((longlong)puVar18 * 8);
        do {
          uVar5 = *(undefined8 *)((longlong)local_14c0 + *(longlong *)(param_1 + 0x48));
          lVar10 = *(longlong *)(param_1 + 0x220);
          iVar21 = (int)puVar24;
          if (((*(uint *)((longlong)plVar33 + lVar10 + 4) &
               1 << ((byte)*(undefined4 *)((longlong)local_14c0 + lVar10) & 0x1f)) == 0) &&
             ((*(uint *)((longlong)local_14c0 + 4U + lVar10) &
              1 << ((byte)*(undefined4 *)((longlong)plVar33 + lVar10) & 0x1f)) == 0)) {
LAB_18071b7ba:
            iVar17 = 0;
            if (iVar21 != 0) {
              iVar17 = iVar21 * (int)plVar35 - ((uint)((int)(float)local_14c8 * iVar21) >> 1);
            }
            puVar18 = (undefined4 *)
                      ((ulonglong)((iVar17 - iVar21) + -1 + uVar20) * 0x20 +
                      *(longlong *)(param_1 + 0x270));
            *(undefined8 *)(puVar18 + 4) = 0;
            puVar18[6] = 0;
            local_1498 = 0;
            uStack_1490 = 0;
            *puVar18 = 0;
            puVar18[1] = 0;
            puVar18[2] = 0;
            puVar18[3] = uStack_148c;
          }
          else {
            lVar10 = *(longlong *)(param_1 + 200);
            if (((*(float *)((longlong)puVar34 + lVar10 + 0xc) < *(float *)(lVar29 + lVar10)) ||
                (((*(float *)(lVar29 + 0xc + lVar10) < *(float *)((longlong)puVar34 + lVar10) ||
                  (*(float *)((longlong)puVar34 + lVar10 + 0x10) < *(float *)(lVar29 + 4 + lVar10)))
                 || (*(float *)(lVar29 + 0x10 + lVar10) < *(float *)((longlong)puVar34 + lVar10 + 4)
                    )))) ||
               ((*(float *)((longlong)puVar34 + lVar10 + 0x14) < *(float *)(lVar29 + 8 + lVar10) ||
                (*(float *)(lVar29 + 0x14 + lVar10) < *(float *)((longlong)puVar34 + lVar10 + 8)))))
            {
              bVar7 = false;
            }
            else {
              bVar7 = true;
            }
            if (!bVar7) goto LAB_18071b7ba;
            local_1450 = local_1478;
            plVar27 = local_1450;
            local_1440 = (void *)CONCAT44(uVar20,iVar21);
            puVar18 = *(undefined4 **)(param_1 + 0x70);
            uStack_1448 = (void *)uVar5;
            if (puVar18 < *(undefined4 **)(param_1 + 0x78)) {
              *(undefined4 **)(param_1 + 0x70) = puVar18 + 8;
              local_1450._0_4_ = SUB84(local_1478,0);
              local_1450._4_4_ = (undefined4)((ulonglong)local_1478 >> 0x20);
              uStack_1448._0_4_ = (undefined4)uVar5;
              uStack_1448._4_4_ = (undefined4)((ulonglong)uVar5 >> 0x20);
              *puVar18 = (undefined4)local_1450;
              puVar18[1] = local_1450._4_4_;
              puVar18[2] = (undefined4)uStack_1448;
              puVar18[3] = uStack_1448._4_4_;
              *(void **)(puVar18 + 4) = local_1440;
              *(ulonglong *)(puVar18 + 6) = CONCAT44(uStack_1434,uStack_1438);
              local_1450 = plVar27;
            }
            else {
              puVar24 = *(undefined4 **)(param_1 + 0x68);
              lVar10 = (longlong)puVar18 - (longlong)puVar24 >> 5;
              if (lVar10 == 0) {
                lVar10 = 1;
LAB_18071b72b:
                _Dst = (undefined4 *)
                       crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 << 5,*(undefined1 *)(param_1 + 0x80));
                puVar18 = *(undefined4 **)(param_1 + 0x70);
                puVar24 = *(undefined4 **)(param_1 + 0x68);
              }
              else {
                lVar10 = lVar10 * 2;
                _Dst = puVar30;
                if (lVar10 != 0) goto LAB_18071b72b;
              }
              puVar12 = _Dst;
              if (puVar24 != puVar18) {
                pvVar14 = memmove(_Dst,puVar24,(longlong)puVar18 - (longlong)puVar24);
                puVar12 = (undefined4 *)
                          ((longlong)pvVar14 +
                          ((longlong)puVar18 - (longlong)puVar24 & 0xffffffffffffffe0U));
              }
              *puVar12 = (undefined4)local_1450;
              puVar12[1] = local_1450._4_4_;
              puVar12[2] = (undefined4)uStack_1448;
              puVar12[3] = uStack_1448._4_4_;
              puVar12[4] = (undefined4)local_1440;
              puVar12[5] = local_1440._4_4_;
              puVar12[6] = uStack_1438;
              puVar12[7] = uStack_1434;
              if (*(longlong *)(param_1 + 0x68) != 0) {
                FUN_18074b280();
              }
              *(undefined4 **)(param_1 + 0x68) = _Dst;
              *(undefined4 **)(param_1 + 0x70) = puVar12 + 8;
              *(undefined4 **)(param_1 + 0x78) = _Dst + lVar10 * 8;
              puVar24 = (undefined4 *)(local_1480 & 0xffffffff);
              plVar35 = (longlong *)(local_14a8 & 0xffffffff);
              plVar33 = local_14d0;
              uVar20 = (uint)(float)local_14b0;
            }
          }
          uVar20 = uVar20 + 1;
          local_14b0 = CONCAT44(local_14b0._4_4_,uVar20);
          local_14c0 = (void *)((longlong)local_14c0 + 8);
          lVar29 = lVar29 + 0x18;
        } while (uVar20 < (uint)plVar35);
        puVar18 = (undefined4 *)(local_14c8 & 0xffffffff);
      }
      iVar21 = (int)plVar35;
      local_1480 = CONCAT44(local_1480._4_4_,(uint)puVar18);
      local_14d0 = plVar33 + 1;
      puVar34 = puVar34 + 6;
      puVar24 = puVar18;
    } while ((uint)puVar18 < local_14a0);
  }
  uVar8 = DAT_180b269b0;
  uVar38 = DAT_180b26924;
  uVar13 = *(longlong *)(param_1 + 0x70) - *(longlong *)(param_1 + 0x68) >> 5;
  if ((int)uVar13 != 0) {
    local_14d0 = (longlong *)(*(longlong *)(param_1 + 0x68) + 8);
    local_14c0 = (void *)(uVar13 & 0xffffffff);
    do {
      local_1478 = (longlong *)local_14d0[-1];
      uVar20 = *(uint *)(local_14d0 + 1);
      local_14c8 = (ulonglong)uVar20 * 0x30 + *(longlong *)(param_1 + 0x128);
      local_14b8 = (longlong *)*local_14d0;
      local_14b0 = (ulonglong)*(uint *)((longlong)local_14d0 + 0xc);
      local_1480 = local_14b0 * 0x30 + *(longlong *)(param_1 + 0x128);
      iVar17 = 0;
      if (uVar20 != 0) {
        iVar17 = uVar20 * iVar21 - ((uVar20 + 1) * uVar20 >> 1);
      }
      lVar10 = (ulonglong)((*(uint *)((longlong)local_14d0 + 0xc) - 1) + (iVar17 - uVar20)) * 0x20 +
               *(longlong *)(param_1 + 0x270);
      local_1420 = *(ulonglong *)(param_1 + 0x260);
      puVar28 = &local_13d8;
      lVar29 = 0x40;
      do {
        asset_metadata_get_self(puVar28);
        plVar33 = local_1478;
        puVar28 = puVar28 + 8;
        lVar29 = lVar29 + -1;
      } while (lVar29 != 0);
      (**(code **)(*local_1478 + 0x90))(local_1478,local_3c8);
      plVar35 = local_14b8;
      (**(code **)(*local_14b8 + 0x90))(local_14b8,&local_1470);
      local_1410 = TestContactRecorder2::vftable;
      local_1408 = param_1 + 0x88;
      local_1400 = param_1 + 0xa8;
      local_13f8 = plVar33;
      local_13f0 = plVar35;
      local_13e4 = (undefined4)local_14b0;
      local_13e0 = '\0';
      local_1498 = local_14c8;
      local_1488 = local_1480;
      local_14f8 = local_1420;
      local_1500 = fVar42;
      local_1508 = uVar38;
      local_1510 = uVar8;
      local_1518 = &local_1410;
      local_1520 = (void *)CONCAT44(local_1520._4_4_,1);
      local_1528 = (void *)lVar10;
      local_13e8 = uVar20;
      PxGenerateContacts(&local_1498,&local_1488,local_3c8,&local_1470);
      local_1410 = physx::immediate::PxContactRecorder::vftable;
      if (local_13e0 == '\0') {
        *(undefined8 *)(lVar10 + 0x10) = 0;
        *(undefined4 *)(lVar10 + 0x18) = 0;
      }
      local_14d0 = local_14d0 + 4;
      local_14c0 = (void *)((longlong)local_14c0 - 1);
    } while (local_14c0 != (void *)0x0);
  }
  uVar5 = *(undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x68) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x70) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x78) = uVar5;
  uVar38 = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x80) = uVar38;
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x88);
  fVar42 = fVar42 / param_2;
  local_14b0 = CONCAT44(local_14b0._4_4_,fVar42);
  local_1430 = 0;
  local_1428 = DAT_180b27734;
  local_1528 = (void *)CONCAT44(local_1528._4_4_,param_2);
  PxConstructSolverBodies
            (*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x108),
             *(undefined4 *)(param_1 + 0x1c8),&local_1430);
  uVar9 = DAT_180b28980;
  uVar20 = *(uint *)(param_1 + 0x1c8);
  iVar17 = *(int *)(param_1 + 0x1cc);
  uVar22 = uVar20;
  if (uVar20 < iVar17 + uVar20) {
    lVar29 = *(longlong *)(param_1 + 0x28);
    lVar10 = *(longlong *)(param_1 + 8);
    do {
      pfVar26 = (float *)((ulonglong)uVar20 * 0x60 + lVar29);
      lVar19 = (longlong)(int)(uVar20 - uVar22) * 0x1c;
      fVar1 = *(float *)(lVar19 + 0x18 + lVar10);
      fVar42 = pfVar26[0x12];
      fVar2 = *(float *)(lVar19 + 0x14 + lVar10);
      fVar3 = pfVar26[0x11];
      local_14c8 = CONCAT44(local_14c8._4_4_,*(float *)(lVar19 + 0x10 + lVar10) - pfVar26[0x10]);
      fVar46 = pfVar26[0xf];
      fVar41 = (float)((uint)pfVar26[0xe] ^ uVar9);
      fVar43 = (float)((uint)pfVar26[0xd] ^ uVar9);
      fVar45 = (float)((uint)pfVar26[0xc] ^ uVar9);
      fVar39 = *(float *)(lVar19 + 0xc + lVar10);
      fVar37 = *(float *)(lVar19 + lVar10);
      fVar40 = *(float *)(lVar19 + 4 + lVar10);
      fVar4 = *(float *)(lVar19 + 8 + lVar10);
      _X = ((fVar46 * fVar39 - fVar45 * fVar37) - fVar43 * fVar40) - fVar41 * fVar4;
      fVar44 = (fVar46 * fVar4 + fVar41 * fVar39 + fVar43 * fVar37) - fVar45 * fVar40;
      fVar47 = (fVar46 * fVar40 + fVar43 * fVar39 + fVar45 * fVar4) - fVar41 * fVar37;
      fVar46 = (fVar45 * fVar39 + fVar46 * fVar37 + fVar41 * fVar40) - fVar43 * fVar4;
      if (_X < 0.0) {
        _X = (float)((uint)_X ^ uVar9);
        fVar44 = (float)((uint)fVar44 ^ uVar9);
        fVar47 = (float)((uint)fVar47 ^ uVar9);
        fVar46 = (float)((uint)fVar46 ^ uVar9);
      }
      fVar39 = fVar46 * fVar46 + fVar47 * fVar47 + fVar44 * fVar44;
      if (_DAT_180b26744 <= fVar39) {
        fVar40 = DAT_180b26e1c / SQRT(fVar39);
        fVar44 = fVar44 * fVar40;
        fVar47 = fVar40 * fVar47;
        fVar46 = fVar40 * fVar46;
        fVar37 = DAT_180b27104;
        if (DAT_180b267c8 <= (float)((uint)_X & DAT_180b28950)) {
          fVar39 = atan2f(fVar40 * fVar39,_X);
          fVar37 = fVar39 + fVar39;
        }
      }
      else {
        fVar47 = 0.0;
        fVar44 = 0.0;
        fVar37 = 0.0;
        fVar46 = DAT_180b26e1c;
      }
      *pfVar26 = (float)local_14c8 * (float)local_14b0;
      pfVar26[1] = (fVar2 - fVar3) * (float)local_14b0;
      pfVar26[2] = (fVar1 - fVar42) * (float)local_14b0;
      pfVar26[4] = fVar46 * fVar37 * (float)local_14b0;
      pfVar26[5] = fVar47 * fVar37 * (float)local_14b0;
      pfVar26[6] = fVar44 * fVar37 * (float)local_14b0;
      uVar20 = uVar20 + 1;
      iVar17 = *(int *)(param_1 + 0x1cc);
      uVar22 = *(uint *)(param_1 + 0x1c8);
      fVar42 = (float)local_14b0;
      param_2 = local_14d8;
    } while (uVar20 < iVar17 + uVar22);
  }
  local_1498 = 0;
  uStack_1490 = 0;
  local_1528 = (void *)CONCAT44(local_1528._4_4_,param_2);
  PxConstructSolverBodies
            ((longlong)(int)uVar22 * 0x60 + *(longlong *)(param_1 + 0x28),
             (longlong)(int)uVar22 * 0x70 + *(longlong *)(param_1 + 0x108),iVar17,&local_1498);
  plVar33 = (longlong *)(param_1 + 0x1a8);
  uVar32 = (*(longlong *)(param_1 + 0x70) - *(longlong *)(param_1 + 0x68) >> 5) +
           (*(longlong *)(param_1 + 0x1e8) - *(longlong *)(param_1 + 0x1e0) >> 3);
  uVar13 = (*(longlong *)(param_1 + 0x1b0) - *plVar33) / 0x30;
  if (uVar13 < uVar32) {
    vector_resize_elems(plVar33,uVar32 - uVar13);
  }
  else {
    *(ulonglong *)(param_1 + 0x1b0) = uVar32 * 0x30 + *plVar33;
  }
  puVar24 = puVar30;
  if (*(longlong *)(param_1 + 0x70) - *(longlong *)(param_1 + 0x68) >> 5 != 0) {
    do {
      plVar35 = (longlong *)((longlong)puVar24 * 0x30 + *plVar33);
      lVar29 = (longlong)puVar24 * 0x20 + *(longlong *)(param_1 + 0x68);
      *plVar35 = (ulonglong)*(uint *)(lVar29 + 0x10) * 0x20 + *(longlong *)(param_1 + 0xe8);
      plVar35[1] = (ulonglong)*(uint *)(lVar29 + 0x14) * 0x20 + *(longlong *)(param_1 + 0xe8);
      *(uint *)((longlong)plVar35 + 0x14) = (uint)*(ushort *)(lVar29 + 0x10);
      *(uint *)(plVar35 + 3) = (uint)*(ushort *)(lVar29 + 0x14);
      *(undefined4 *)(plVar35 + 2) = 0xffffffff;
      plVar35[4] = lVar29;
      *(undefined2 *)((longlong)plVar35 + 0x1e) = 0;
      puVar24 = (undefined4 *)(ulonglong)((int)puVar24 + 1);
    } while (puVar24 < (undefined4 *)
                       (*(longlong *)(param_1 + 0x70) - *(longlong *)(param_1 + 0x68) >> 5));
  }
  if (*(longlong *)(param_1 + 0x1e8) - *(longlong *)(param_1 + 0x1e0) >> 3 != 0) {
    do {
      plVar35 = (longlong *)
                (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x1e0) + (longlong)puVar30 * 8)
                            + 200))();
      plVar27 = (longlong *)
                (((*(longlong *)(param_1 + 0x70) - *(longlong *)(param_1 + 0x68) >> 5) +
                 (longlong)puVar30) * 0x30 + *plVar33);
      (**(code **)(*plVar35 + 0x30))(plVar35,&local_1498,&local_1488);
      uVar20 = *(uint *)(local_1498 + 0x10);
      uVar22 = *(uint *)(local_1488 + 0x10);
      *plVar27 = (ulonglong)uVar20 * 0x20 + *(longlong *)(param_1 + 0xe8);
      plVar27[1] = (ulonglong)uVar22 * 0x20 + *(longlong *)(param_1 + 0xe8);
      *(uint *)((longlong)plVar27 + 0x14) = uVar20 & 0xffff;
      *(uint *)(plVar27 + 3) = uVar22 & 0xffff;
      *(undefined4 *)(plVar27 + 2) = 0xffffffff;
      plVar27[4] = (longlong)plVar35;
      *(undefined2 *)((longlong)plVar27 + 0x1e) = 1;
      puVar30 = (undefined4 *)(ulonglong)((int)puVar30 + 1);
    } while (puVar30 < (undefined4 *)
                       (*(longlong *)(param_1 + 0x1e8) - *(longlong *)(param_1 + 0x1e0) >> 3));
    iVar21 = (int)local_14a8;
  }
  pvVar25 = (void *)0x0;
  plVar33 = (longlong *)(param_1 + 0x168);
  FUN_1802f09a0(plVar33);
  lVar29 = *(longlong *)(param_1 + 0xb0) - *(longlong *)(param_1 + 0xa8) >> 6;
  uStack_1438 = 3;
  pvVar14 = pvVar25;
  pvVar16 = pvVar25;
  if (lVar29 != 0) {
    pvVar14 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(void *)(lVar29 * 4),3);
    pvVar16 = (void *)(lVar29 * 4);
  }
  pvVar23 = (void *)((longlong)pvVar14 + lVar29 * 4);
  local_14c0 = pvVar14;
  local_1450 = pvVar14;
  local_1440 = pvVar23;
  if (lVar29 != 0) {
    uStack_1448 = pvVar14;
    memset(pvVar14,0,(size_t)pvVar16);
  }
  uVar13 = *(longlong *)(param_1 + 0x70) - *(longlong *)(param_1 + 0x68) >> 5;
  uVar32 = *(longlong *)(param_1 + 0x1e8) - *(longlong *)(param_1 + 0x1e0) >> 3;
  uVar20 = (uint)uVar13;
  pvVar14 = pvVar25;
  pvVar16 = pvVar25;
  if (uVar20 != 0) {
    do {
      lVar29 = *plVar33;
      *(int *)((longlong)pvVar14 + lVar29) = (int)pvVar16;
      *(undefined4 *)((longlong)pvVar14 + lVar29 + 4) = 1;
      uVar22 = (int)pvVar16 + 1;
      pvVar14 = (void *)((longlong)pvVar14 + 8);
      pvVar16 = (void *)(ulonglong)uVar22;
    } while (uVar22 < uVar20);
  }
  uVar22 = (uint)uVar32;
  pvVar14 = pvVar25;
  if (uVar22 != 0) {
    do {
      iVar17 = (int)pvVar14;
      lVar29 = *plVar33;
      *(int *)(lVar29 + (ulonglong)(iVar17 + uVar20) * 8) = iVar17;
      *(undefined4 *)(lVar29 + 4 + (ulonglong)(iVar17 + uVar20) * 8) = 0x10001;
      pvVar14 = (void *)(ulonglong)(iVar17 + 1U);
    } while (iVar17 + 1U < uVar22);
  }
  local_14d8 = (float)(uVar22 + uVar20);
  local_1498 = uVar13;
  local_1488 = uVar32;
  uStack_1448 = pvVar23;
  FUN_1802f09a0(plVar33);
  uVar8 = DAT_180b276e0;
  uVar38 = DAT_180b26984;
  if (uVar20 != 0) {
    local_14d0 = (longlong *)0x0;
    local_14a8 = uVar13 & 0xffffffff;
    do {
      piVar31 = (int *)(*(longlong *)(param_1 + 0x168) + (longlong)local_14d0);
      puVar28 = &local_13d8;
      lVar29 = 4;
      do {
        asset_metadata_get_self(puVar28);
        puVar28 = puVar28 + 0x1a;
        lVar29 = lVar29 + -1;
      } while (lVar29 != 0);
      if ((short)piVar31[1] != 0) {
        lVar29 = *(longlong *)(param_1 + 0x108);
        lVar10 = *(longlong *)(param_1 + 0x270);
        pvVar14 = pvVar25;
        do {
          plVar33 = (longlong *)
                    ((ulonglong)(uint)(*piVar31 + (int)pvVar14) * 0x30 +
                    *(longlong *)(param_1 + 0x1a8));
          pvVar16 = (void *)plVar33[4];
          local_3c8[(longlong)pvVar14] = pvVar16;
          alStack_13c8[(longlong)pvVar14 * 0x1a + 1] = *plVar33;
          alStack_13c8[(longlong)pvVar14 * 0x1a + 2] = plVar33[1];
          lVar19 = (ulonglong)*(uint *)((longlong)plVar33 + 0x14) * 0x70 + lVar29;
          alStack_13c8[(longlong)pvVar14 * 0x1a + 3] = lVar19;
          alStack_13c8[(longlong)pvVar14 * 0x1a + 4] =
               (ulonglong)*(uint *)(plVar33 + 3) * 0x70 + lVar29;
          auStack_13a0[(longlong)pvVar14 * 0x34] = *(undefined4 *)(lVar19 + 0x50);
          auStack_13a0[(longlong)pvVar14 * 0x34 + 1] = *(undefined4 *)(lVar19 + 0x54);
          auStack_13a0[(longlong)pvVar14 * 0x34 + 2] = *(undefined4 *)(lVar19 + 0x58);
          auStack_13a0[(longlong)pvVar14 * 0x34 + 3] = *(undefined4 *)(lVar19 + 0x5c);
          auStack_13a0[(longlong)pvVar14 * 0x34 + 4] = *(undefined4 *)(lVar19 + 0x60);
          auStack_13a0[(longlong)pvVar14 * 0x34 + 5] = *(undefined4 *)(lVar19 + 100);
          auStack_13a0[(longlong)pvVar14 * 0x34 + 6] = *(undefined4 *)(lVar19 + 0x68);
          lVar19 = alStack_13c8[(longlong)pvVar14 * 0x1a + 4];
          auStack_13a0[(longlong)pvVar14 * 0x34 + 7] = *(undefined4 *)(lVar19 + 0x50);
          auStack_13a0[(longlong)pvVar14 * 0x34 + 8] = *(undefined4 *)(lVar19 + 0x54);
          auStack_13a0[(longlong)pvVar14 * 0x34 + 9] = *(undefined4 *)(lVar19 + 0x58);
          auStack_13a0[(longlong)pvVar14 * 0x34 + 10] = *(undefined4 *)(lVar19 + 0x5c);
          auStack_13a0[(longlong)pvVar14 * 0x34 + 0xb] = *(undefined4 *)(lVar19 + 0x60);
          auStack_13a0[(longlong)pvVar14 * 0x34 + 0xc] = *(undefined4 *)(lVar19 + 100);
          auStack_13a0[(longlong)pvVar14 * 0x34 + 0xd] = *(undefined4 *)(lVar19 + 0x68);
          alStack_1328[(longlong)pvVar14 * 0x1a] =
               (longlong)((longlong)local_14c0 + (ulonglong)*(uint *)((longlong)pvVar16 + 0x18) * 4)
          ;
          alStack_1358[(longlong)pvVar14 * 0x1a + 1] =
               (ulonglong)*(uint *)((longlong)pvVar16 + 0x18) * 0x40 + *(longlong *)(param_1 + 0xa8)
          ;
          (&uStack_1348)[(longlong)pvVar14 * 0x34] = *(undefined4 *)((longlong)pvVar16 + 0x1c);
          iVar17 = *(int *)((longlong)pvVar16 + 0x10);
          pvVar23 = pvVar25;
          if (iVar17 != 0) {
            pvVar23 = (void *)(ulonglong)(iVar17 * iVar21 - ((uint)((iVar17 + 1) * iVar17) >> 1));
          }
          (&uStack_1338)[(longlong)pvVar14 * 0x1a] =
               *(undefined8 *)
                ((ulonglong)
                 (uint)(*(int *)((longlong)pvVar16 + 0x14) + -1 + ((int)pvVar23 - iVar17)) * 0x20 +
                 0x10 + lVar10);
          abStack_1330[(longlong)pvVar14 * 0xd0] =
               *(byte *)((ulonglong)
                         (uint)(*(int *)((longlong)pvVar16 + 0x14) + -1 +
                               ((int)pvVar23 - *(int *)((longlong)pvVar16 + 0x10))) * 0x20 + 0x18 +
                        lVar10);
          (&uStack_1344)[(longlong)pvVar14 * 0x68] = 1;
          auStack_1342[(longlong)pvVar14 * 0xd0] = 0;
          alStack_1358[(longlong)pvVar14 * 0x1a] = 0;
          auStack_1340[(longlong)pvVar14 * 0x34] = 0;
          auStack_1340[(longlong)pvVar14 * 0x34 + 1] = 0x7f7fffff;
          auStack_13a0[(longlong)pvVar14 * 0x34 + 0xe] = 1;
          auStack_13a0[(longlong)pvVar14 * 0x34 + 0xf] = 1;
          alStack_13c8[(longlong)pvVar14 * 0x1a] = (longlong)plVar33;
          auStack_13d0[(longlong)pvVar14 * 0x34] = 0x3f800000;
          *(undefined4 *)(&local_13d8 + (longlong)pvVar14 * 0x1a) = 0x3f800000;
          auStack_13d0[(longlong)pvVar14 * 0x34 + 1] = 0x3f800000;
          auStack_13d0[(longlong)pvVar14 * 0x34 + -1] = 0x3f800000;
          uVar20 = (int)pvVar14 + 1;
          pvVar14 = (void *)(ulonglong)uVar20;
        } while (uVar20 < *(ushort *)(piVar31 + 1));
      }
      local_1510 = uVar38;
      local_1518 = (undefined ***)CONCAT44(local_1518._4_4_,DAT_180b269b0);
      local_1520 = (void *)CONCAT44(local_1520._4_4_,uVar8);
      local_1528 = (void *)CONCAT44(local_1528._4_4_,fVar42);
      PxCreateContactConstraints(piVar31,1,&local_13d8,*(undefined8 *)(param_1 + 0x268));
      pvVar14 = pvVar25;
      if ((short)piVar31[1] != 0) {
        do {
          pvVar16 = local_3c8[(longlong)pvVar14];
          iVar17 = *(int *)((longlong)pvVar16 + 0x10);
          pvVar23 = pvVar25;
          if (iVar17 != 0) {
            pvVar23 = (void *)(ulonglong)(iVar17 * iVar21 - ((uint)((iVar17 + 1) * iVar17) >> 1));
          }
          *(undefined8 *)
           ((ulonglong)(uint)(*(int *)((longlong)pvVar16 + 0x14) + -1 + ((int)pvVar23 - iVar17)) *
            0x20 + 0x10 + *(longlong *)(param_1 + 0x270)) = (&uStack_1338)[(longlong)pvVar14 * 0x1a]
          ;
          *(uint *)((ulonglong)
                    (uint)(*(int *)((longlong)pvVar16 + 0x14) + -1 +
                          ((int)pvVar23 - *(int *)((longlong)pvVar16 + 0x10))) * 0x20 + 0x18 +
                   *(longlong *)(param_1 + 0x270)) = (uint)abStack_1330[(longlong)pvVar14 * 0xd0];
          uVar20 = (int)pvVar14 + 1;
          pvVar14 = (void *)(ulonglong)uVar20;
        } while (uVar20 < *(ushort *)(piVar31 + 1));
      }
      local_14d0 = local_14d0 + 1;
      local_14a8 = local_14a8 - 1;
    } while (local_14a8 != 0);
    local_14a8 = 0;
    uVar13 = local_1498;
    uVar32 = local_1488;
  }
  if ((uint)uVar13 < (uint)local_14d8) {
    plVar33 = (longlong *)((uVar13 & 0xffffffff) * 8);
    local_14b8 = (longlong *)(uVar32 & 0xffffffff);
    do {
      piVar31 = (int *)(*(longlong *)(param_1 + 0x168) + (longlong)plVar33);
      puVar24 = local_3a8;
      lVar29 = 4;
      local_14d0 = plVar33;
      do {
        asset_metadata_get_self(puVar24);
        puVar24 = puVar24 + 0x2c;
        lVar29 = lVar29 + -1;
      } while (lVar29 != 0);
      *piVar31 = *piVar31 +
                 (int)(*(longlong *)(param_1 + 0x70) - *(longlong *)(param_1 + 0x68) >> 5);
      local_14d8 = 0.0;
      pvVar14 = pvVar25;
      if ((short)piVar31[1] != 0) {
        do {
          plVar33 = (longlong *)
                    ((ulonglong)(uint)(*piVar31 + (int)pvVar14) * 0x30 +
                    *(longlong *)(param_1 + 0x1a8));
          ppuVar6 = (undefined **)plVar33[4];
          (&local_1410)[(longlong)pvVar14] = ppuVar6;
          lVar10 = (longlong)pvVar14 * 0xb0;
          alStack_398[(longlong)pvVar14 * 0x16 + 1] = *plVar33;
          alStack_398[(longlong)pvVar14 * 0x16 + 2] = plVar33[1];
          lVar29 = *(longlong *)(param_1 + 0x108);
          lVar19 = (ulonglong)*(uint *)((longlong)plVar33 + 0x14) * 0x70 + lVar29;
          alStack_398[(longlong)pvVar14 * 0x16 + 3] = lVar19;
          alStack_398[(longlong)pvVar14 * 0x16 + 4] =
               (ulonglong)*(uint *)(plVar33 + 3) * 0x70 + lVar29;
          auStack_370[(longlong)pvVar14 * 0x2c] = *(undefined4 *)(lVar19 + 0x50);
          auStack_370[(longlong)pvVar14 * 0x2c + 1] = *(undefined4 *)(lVar19 + 0x54);
          auStack_370[(longlong)pvVar14 * 0x2c + 2] = *(undefined4 *)(lVar19 + 0x58);
          auStack_370[(longlong)pvVar14 * 0x2c + 3] = *(undefined4 *)(lVar19 + 0x5c);
          auStack_370[(longlong)pvVar14 * 0x2c + 4] = *(undefined4 *)(lVar19 + 0x60);
          auStack_370[(longlong)pvVar14 * 0x2c + 5] = *(undefined4 *)(lVar19 + 100);
          auStack_370[(longlong)pvVar14 * 0x2c + 6] = *(undefined4 *)(lVar19 + 0x68);
          lVar29 = alStack_398[(longlong)pvVar14 * 0x16 + 4];
          auStack_370[(longlong)pvVar14 * 0x2c + 7] = *(undefined4 *)(lVar29 + 0x50);
          auStack_370[(longlong)pvVar14 * 0x2c + 8] = *(undefined4 *)(lVar29 + 0x54);
          auStack_370[(longlong)pvVar14 * 0x2c + 9] = *(undefined4 *)(lVar29 + 0x58);
          auStack_370[(longlong)pvVar14 * 0x2c + 10] = *(undefined4 *)(lVar29 + 0x5c);
          auStack_370[(longlong)pvVar14 * 0x2c + 0xb] = *(undefined4 *)(lVar29 + 0x60);
          auStack_370[(longlong)pvVar14 * 0x2c + 0xc] = *(undefined4 *)(lVar29 + 100);
          auStack_370[(longlong)pvVar14 * 0x2c + 0xd] = *(undefined4 *)(lVar29 + 0x68);
          (**(code **)(*ppuVar6 + 0x30))(ppuVar6,&local_1488,&local_1498);
          auStack_370[(longlong)pvVar14 * 0x2c + 0xe] = 1;
          auStack_370[(longlong)pvVar14 * 0x2c + 0xf] = 1;
          alStack_398[(longlong)pvVar14 * 0x16] = (longlong)plVar33;
          local_3a8[(longlong)pvVar14 * 0x2c + 2] = 0x3f800000;
          local_3a8[(longlong)pvVar14 * 0x2c] = 0x3f800000;
          local_3a8[(longlong)pvVar14 * 0x2c + 3] = 0x3f800000;
          local_3a8[(longlong)pvVar14 * 0x2c + 1] = 0x3f800000;
          (&uStack_310)[(longlong)pvVar14 * 0x16] = 0;
          (**(code **)(*ppuVar6 + 0x78))(ppuVar6,auStack_31c + lVar10,auStack_318 + lVar10);
          uVar38 = (**(code **)(*ppuVar6 + 0x88))(ppuVar6);
          (&uStack_314)[(longlong)pvVar14 * 0x2c] = uVar38;
          puVar15 = (ushort *)(**(code **)(*ppuVar6 + 0x50))(ppuVar6,&local_1480);
          auStack_308[lVar10] = (*puVar15 & 0x100) != 0;
          puVar15 = (ushort *)(**(code **)(*ppuVar6 + 0x50))(ppuVar6,&local_14b0);
          auStack_308[lVar10 + 1] = (*puVar15 & 0x80) != 0;
          puVar15 = (ushort *)(**(code **)(*ppuVar6 + 0x50))(ppuVar6,&local_14a8);
          auStack_308[lVar10 + 2] = (*puVar15 & 0x20) != 0;
          uVar20 = (int)pvVar14 + 1;
          plVar33 = local_14d0;
          pvVar14 = (void *)(ulonglong)uVar20;
        } while (uVar20 < *(ushort *)(piVar31 + 1));
      }
      local_1518 = (undefined ***)CONCAT44(local_1518._4_4_,fVar42);
      local_1520 = (void *)CONCAT44(local_1520._4_4_,param_2);
      local_1528 = *(void **)(param_1 + 0x268);
      PxCreateJointConstraintsWithShaders(piVar31,1,&local_1410,local_3a8);
      plVar33 = plVar33 + 1;
      local_14b8 = (longlong *)((longlong)local_14b8 + -1);
      local_14d0 = plVar33;
    } while (local_14b8 != (longlong *)0x0);
  }
  uVar20 = local_14a0;
  lVar29 = (longlong)(int)local_14a0;
  local_3b0 = 3;
  pvVar14 = pvVar25;
  if (local_14a0 != 0) {
    pvVar14 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar29 * 0xc,3);
  }
  local_3c8[1] = (void *)((longlong)pvVar14 + lVar29 * 0xc);
  local_1458 = 3;
  pvVar16 = pvVar25;
  local_3c8[0] = pvVar14;
  local_3c8[2] = local_3c8[1];
  if (uVar20 != 0) {
    pvVar16 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar29 * 0xc,3);
  }
  local_1468 = (void *)((longlong)pvVar16 + lVar29 * 0xc);
  local_1470 = pvVar16;
  local_1460 = local_1468;
  memset(*(void **)(param_1 + 0xe8),0,
         (ulonglong)
         ((int)*(undefined8 *)(param_1 + 0xf0) - (int)*(void **)(param_1 + 0xe8) & 0xffffffe0));
  local_14e8 = 0;
  local_14f0 = 0;
  local_14f8 = local_14f8 & 0xffffffff00000000;
  local_1500 = 0.0;
  local_1508 = 1;
  local_1510 = 4;
  local_1518 = (undefined ***)CONCAT44(local_1518._4_4_,uVar20);
  local_1528 = pvVar14;
  local_1520 = pvVar16;
  PxSolveConstraints(*(longlong *)(param_1 + 0x168),
                     *(longlong *)(param_1 + 0x170) - *(longlong *)(param_1 + 0x168) >> 3,
                     *(undefined8 *)(param_1 + 0x1a8),*(undefined8 *)(param_1 + 0xe8));
  local_1520 = (void *)CONCAT44(local_1520._4_4_,param_2);
  local_1528 = (void *)CONCAT44(local_1528._4_4_,uVar20);
  PxIntegrateSolverBodies
            (*(undefined8 *)(param_1 + 0x108),*(undefined8 *)(param_1 + 0xe8),pvVar14,pvVar16);
  uVar20 = 0;
  if (*(int *)(param_1 + 0x1c8) != 0) {
    lVar29 = *(longlong *)(param_1 + 0x108);
    lVar10 = *(longlong *)(param_1 + 0x28);
    pvVar23 = pvVar25;
    do {
      puVar24 = (undefined4 *)((longlong)pvVar23 * 0x70 + lVar29);
      lVar19 = (longlong)pvVar23 * 0x60;
      *(undefined4 *)(lVar10 + (longlong)pvVar23 * 0x60) = *puVar24;
      *(undefined4 *)(lVar19 + 4 + lVar10) = puVar24[1];
      *(undefined4 *)(lVar10 + ((longlong)pvVar23 * 0xc + 1) * 8) = puVar24[2];
      *(undefined4 *)(lVar10 + ((longlong)pvVar23 * 0xc + 2) * 8) = puVar24[4];
      *(undefined4 *)(lVar19 + 0x14 + lVar10) = puVar24[5];
      *(undefined4 *)(lVar10 + ((longlong)pvVar23 * 0xc + 3) * 8) = puVar24[6];
      *(undefined4 *)(lVar10 + ((longlong)pvVar23 * 0xc + 6) * 8) = puVar24[0x14];
      *(undefined4 *)(lVar19 + 0x34 + lVar10) = puVar24[0x15];
      *(undefined4 *)(lVar10 + ((longlong)pvVar23 * 0xc + 7) * 8) = puVar24[0x16];
      *(undefined4 *)(lVar19 + 0x3c + lVar10) = puVar24[0x17];
      *(undefined4 *)(lVar10 + ((longlong)pvVar23 * 0xc + 8) * 8) = puVar24[0x18];
      *(undefined4 *)(lVar19 + 0x44 + lVar10) = puVar24[0x19];
      *(undefined4 *)(lVar10 + ((longlong)pvVar23 * 0xc + 9) * 8) = puVar24[0x1a];
      uVar22 = (int)pvVar23 + 1;
      pvVar23 = (void *)(ulonglong)uVar22;
      uVar20 = *(uint *)(param_1 + 0x1c8);
    } while (uVar22 < uVar20);
  }
  if (uVar20 < *(int *)(param_1 + 0x1cc) + uVar20) {
    lVar29 = *(longlong *)(param_1 + 0x28);
    lVar10 = *(longlong *)(param_1 + 8);
    do {
      uVar13 = (ulonglong)uVar20;
      lVar19 = uVar13 * 0x60;
      *(undefined8 *)(lVar29 + uVar13 * 0x60) = 0;
      *(undefined4 *)(lVar29 + (uVar13 * 0xc + 1) * 8) = 0;
      *(undefined8 *)(lVar29 + (uVar13 * 0xc + 2) * 8) = 0;
      *(undefined4 *)(lVar29 + (uVar13 * 0xc + 3) * 8) = 0;
      puVar24 = (undefined4 *)((ulonglong)(uVar20 - *(int *)(param_1 + 0x1c8)) * 0x1c + lVar10);
      *(undefined4 *)(lVar29 + (uVar13 * 0xc + 6) * 8) = *puVar24;
      *(undefined4 *)(lVar19 + 0x34 + lVar29) = puVar24[1];
      *(undefined4 *)(lVar29 + (uVar13 * 0xc + 7) * 8) = puVar24[2];
      *(undefined4 *)(lVar19 + 0x3c + lVar29) = puVar24[3];
      *(undefined4 *)(lVar29 + (uVar13 * 0xc + 8) * 8) = puVar24[4];
      *(undefined4 *)(lVar19 + 0x44 + lVar29) = puVar24[5];
      *(undefined4 *)(lVar29 + (uVar13 * 0xc + 9) * 8) = puVar24[6];
      uVar20 = uVar20 + 1;
    } while (uVar20 < (uint)(*(int *)(param_1 + 0x1c8) + *(int *)(param_1 + 0x1cc)));
  }
  pvVar23 = pvVar25;
  pvVar36 = pvVar25;
  if (*(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48) >> 3 != 0) {
    do {
      plVar33 = *(longlong **)((longlong)pvVar23 + *(longlong *)(param_1 + 0x48));
      lVar29 = (longlong)pvVar25 * 0x60;
      (**(code **)(*plVar33 + 0x138))(plVar33,*(longlong *)(param_1 + 0x28) + lVar29,1);
      plVar33 = *(longlong **)((longlong)pvVar23 + *(longlong *)(param_1 + 0x48));
      (**(code **)(*plVar33 + 0x148))(plVar33,*(longlong *)(param_1 + 0x28) + 0x10 + lVar29,1);
      plVar33 = *(longlong **)((longlong)pvVar23 + *(longlong *)(param_1 + 0x48));
      (**(code **)(*plVar33 + 0x98))(plVar33,*(longlong *)(param_1 + 0x28) + 0x30 + lVar29,1);
      uVar20 = (int)pvVar36 + 1;
      pvVar25 = (void *)(longlong)(int)uVar20;
      pvVar23 = (void *)((longlong)pvVar23 + 8);
      pvVar36 = (void *)(ulonglong)uVar20;
    } while (pvVar25 < (void *)(*(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48) >> 3))
    ;
  }
  if (pvVar16 != (void *)0x0) {
    FUN_18074b280(pvVar16);
  }
  if (pvVar14 != (void *)0x0) {
    FUN_18074b280(pvVar14);
  }
  if (local_14c0 != (void *)0x0) {
    FUN_18074b280(local_14c0);
  }
  return;
}




/* FUN_18071cab0 @ 0x18071cab0 */

void FUN_18071cab0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_1c;
  undefined4 local_14;
  
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48) >> 3 != 0) {
    do {
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x48) + uVar4 * 8);
      local_28 = 0;
      local_20 = 0;
      (**(code **)(*plVar1 + 0x148))(plVar1,&local_28,1);
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x48) + uVar4 * 8);
      local_1c = 0;
      local_14 = 0;
      (**(code **)(*plVar1 + 0x138))(plVar1,&local_1c,1);
      lVar2 = *(longlong *)(param_1 + 0x28);
      lVar3 = uVar4 * 0x60;
      uVar4 = (ulonglong)((int)uVar4 + 1);
      *(undefined8 *)(lVar3 + lVar2) = 0;
      *(undefined4 *)(lVar3 + 8 + lVar2) = 0;
      *(undefined8 *)(lVar3 + 0x10 + lVar2) = 0;
      *(undefined4 *)(lVar3 + 0x18 + lVar2) = 0;
    } while (uVar4 < (ulonglong)(*(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48) >> 3)
            );
  }
  return;
}




/* FUN_18071cb80 @ 0x18071cb80 */

longlong FUN_18071cb80(longlong param_1)

{
  return *(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48) >> 3;
}




/* FUN_18071cb90 @ 0x18071cb90 */

void FUN_18071cb90(longlong param_1,int param_2,char param_3)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  
  iVar4 = *(int *)(param_1 + 0x1c8);
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x200) + (longlong)param_2 * 4);
  if (((iVar1 < *(int *)(param_1 + 0x1cc) + iVar4) && (iVar1 < iVar4)) && (param_3 != '\0')) {
    iVar5 = iVar4 + -1;
    *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) + 1;
    *(int *)(param_1 + 0x1c8) = iVar5;
    if (iVar1 != iVar5) {
      lVar2 = *(longlong *)(param_1 + 0x48);
      lVar7 = (longlong)iVar4 + -1;
      lVar6 = (longlong)iVar1 * 8;
      uVar3 = *(undefined8 *)(lVar6 + lVar2);
      *(undefined8 *)(lVar6 + lVar2) = *(undefined8 *)(lVar2 + lVar7 * 8);
      *(undefined8 *)(lVar2 + lVar7 * 8) = uVar3;
      FUN_18071d0e0((longlong)iVar1 * 0x60 + *(longlong *)(param_1 + 0x28),
                    lVar7 * 0x60 + *(longlong *)(param_1 + 0x28));
      lVar2 = *(longlong *)(param_1 + 0x220);
      uVar3 = *(undefined8 *)(lVar6 + lVar2);
      *(undefined8 *)(lVar6 + lVar2) = *(undefined8 *)(lVar2 + lVar7 * 8);
      *(undefined8 *)(lVar2 + lVar7 * 8) = uVar3;
      iVar4 = 0;
      lVar7 = *(longlong *)(param_1 + 0x200);
      iVar8 = 0;
      if (*(longlong *)(param_1 + 0x208) - lVar7 >> 2 != 0) {
        lVar6 = 0;
        do {
          if (*(int *)(lVar6 + lVar7) == iVar1) {
            *(int *)(lVar6 + lVar7) = iVar5;
LAB_18071cc86:
            iVar4 = iVar4 + 1;
          }
          else if (*(int *)(lVar6 + lVar7) == iVar5) {
            *(int *)(lVar6 + lVar7) = iVar1;
            goto LAB_18071cc86;
          }
          if (iVar4 == 2) break;
          lVar7 = *(longlong *)(param_1 + 0x200);
          iVar8 = iVar8 + 1;
          lVar6 = lVar6 + 4;
        } while ((ulonglong)(longlong)iVar8 <
                 (ulonglong)(*(longlong *)(param_1 + 0x208) - lVar7 >> 2));
      }
    }
    physx_rigid_actor_init(param_1);
    FUN_180718330(param_1);
  }
  return;
}




/* FUN_18071cce0 @ 0x18071cce0 */

void FUN_18071cce0(longlong param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  uVar1 = param_3[3];
  uVar2 = *param_3;
  uVar3 = param_3[4];
  uVar4 = param_3[5];
  uVar5 = param_3[6];
  uVar6 = param_3[1];
  puVar7 = (undefined4 *)
           ((longlong)
            (*(int *)(*(longlong *)(param_1 + 0x200) + (longlong)param_2 * 4) -
            *(int *)(param_1 + 0x1c8)) * 0x1c + *(longlong *)(param_1 + 8));
  puVar7[1] = param_3[2];
  puVar7[2] = uVar1;
  puVar7[3] = uVar2;
  *puVar7 = uVar6;
  puVar7[4] = uVar3;
  puVar7[5] = uVar4;
  puVar7[6] = uVar5;
  return;
}




/* FUN_18071cd50 @ 0x18071cd50 */

void FUN_18071cd50(longlong param_1,int param_2,undefined8 param_3)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 uVar3;
  undefined7 uVar4;
  longlong lVar5;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uVar4 = (undefined7)((ulonglong)param_3 >> 8);
  uVar3 = (undefined1)param_3;
  lVar5 = (longlong)*(int *)(*(longlong *)(param_1 + 0x200) + (longlong)param_2 * 4);
  FUN_180737930(&local_38,param_3);
  local_78 = local_38;
  uStack_70 = uStack_30;
  local_68 = local_28;
  uStack_60 = uStack_20;
  lVar2 = CONCAT71(uVar4,uVar3);
  local_48 = *(undefined4 *)(lVar2 + 0x10);
  uStack_44 = *(undefined4 *)(lVar2 + 0x14);
  uStack_40 = *(undefined4 *)(lVar2 + 0x18);
  uStack_3c = *(undefined4 *)(lVar2 + 0x1c);
  local_58 = local_18;
  uStack_54 = uStack_14;
  uStack_50 = uStack_10;
  uStack_4c = uStack_c;
  FUN_1807377b0(&local_88,&local_78);
  local_a8 = local_84;
  local_a0 = local_7c;
  local_a4 = local_80;
  local_98 = local_48;
  local_9c = local_88;
  local_90 = uStack_40;
  local_94 = uStack_44;
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x48) + lVar5 * 8);
  (**(code **)(*plVar1 + 0x98))(plVar1,&local_a8,1);
  lVar2 = *(longlong *)(param_1 + 0x28);
  lVar5 = lVar5 * 0x60;
  *(undefined4 *)(lVar5 + 0x30 + lVar2) = local_a8;
  *(undefined4 *)(lVar5 + 0x34 + lVar2) = local_a4;
  *(undefined4 *)(lVar5 + 0x38 + lVar2) = local_a0;
  *(undefined4 *)(lVar5 + 0x3c + lVar2) = local_9c;
  *(undefined4 *)(lVar5 + 0x40 + lVar2) = local_98;
  *(undefined4 *)(lVar5 + 0x44 + lVar2) = local_94;
  *(undefined4 *)(lVar5 + 0x48 + lVar2) = local_90;
  *(undefined8 *)(lVar5 + lVar2) = 0;
  *(undefined4 *)(lVar5 + 8 + lVar2) = 0;
  *(undefined8 *)(lVar5 + 0x10 + lVar2) = 0;
  *(undefined4 *)(lVar5 + 0x18 + lVar2) = 0;
  return;
}




/* FUN_18071cea0 @ 0x18071cea0 */

void FUN_18071cea0(longlong param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined1 local_48 [64];
  
  plVar4 = *(longlong **)
            (*(longlong *)(param_1 + 0x48) +
            (longlong)*(int *)(*(longlong *)(param_1 + 0x200) + (longlong)param_2 * 4) * 8);
  puVar9 = (undefined4 *)(**(code **)(*plVar4 + 0x90))(plVar4,local_48);
  uVar8 = DAT_180b26e1c;
  uVar1 = *puVar9;
  uVar2 = puVar9[1];
  uVar5 = puVar9[4];
  uVar6 = puVar9[5];
  uVar7 = puVar9[6];
  uVar3 = puVar9[2];
  *param_3 = puVar9[3];
  param_3[1] = uVar1;
  param_3[2] = uVar2;
  param_3[3] = uVar3;
  param_3[4] = uVar5;
  param_3[5] = uVar6;
  param_3[6] = uVar7;
  param_3[7] = uVar8;
  return;
}




/* FUN_18071cf50 @ 0x18071cf50 */

void FUN_18071cf50(longlong *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  
  lVar9 = param_1[1];
  lVar8 = *param_1;
  uVar2 = (lVar9 - lVar8) / 0x1c;
  if (param_2 <= uVar2) {
    param_1[1] = param_2 * 0x1c + lVar8;
    return;
  }
  param_2 = param_2 - uVar2;
  if ((ulonglong)((param_1[2] - lVar9) / 0x1c) < param_2) {
    uVar7 = uVar2 * 2;
    if (uVar2 == 0) {
      uVar7 = 1;
    }
    if (uVar7 < uVar2 + param_2) {
      uVar7 = uVar2 + param_2;
    }
    if (uVar7 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar7 * 0x1c,(char)param_1[3]);
      lVar9 = param_1[1];
      lVar8 = *param_1;
    }
    puVar4 = puVar3;
    if (lVar8 != lVar9) {
      lVar8 = lVar8 - (longlong)puVar3;
      puVar6 = puVar3 + 5;
      do {
        puVar1 = puVar6 + 7;
        *puVar4 = *(undefined4 *)(lVar8 + -0x14 + (longlong)puVar6);
        puVar4 = puVar4 + 7;
        puVar6[-4] = *(undefined4 *)(lVar8 + -0x2c + (longlong)puVar1);
        puVar6[-3] = *(undefined4 *)(lVar8 + -0x28 + (longlong)puVar1);
        puVar6[-2] = *(undefined4 *)(lVar8 + -0x24 + (longlong)puVar1);
        puVar6[-1] = *(undefined4 *)(lVar8 + -0x20 + (longlong)puVar1);
        *puVar6 = *(undefined4 *)(lVar8 + -0x1c + (longlong)puVar1);
        puVar6[1] = *(undefined4 *)(lVar8 + -0x18 + (longlong)puVar1);
        lVar5 = (longlong)puVar6 + lVar8 + 8;
        puVar6 = puVar1;
      } while (lVar5 != lVar9);
      lVar8 = *param_1;
    }
    if (lVar8 != 0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)puVar3;
    param_1[2] = (longlong)(puVar3 + uVar7 * 7);
    param_1[1] = (longlong)(puVar4 + param_2 * 7);
    return;
  }
  param_1[1] = param_2 * 0x1c + lVar9;
  return;
}




/* FUN_18071d0e0 @ 0x18071d0e0 */

void FUN_18071d0e0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar5 = param_1[4];
  uVar13 = *(undefined8 *)(param_1 + 8);
  uVar14 = *(undefined8 *)(param_1 + 10);
  uVar15 = *(undefined8 *)(param_1 + 0xc);
  uVar16 = *(undefined8 *)(param_1 + 0xe);
  uVar17 = *(undefined8 *)(param_1 + 0x10);
  uVar18 = *(undefined8 *)(param_1 + 0x12);
  uVar6 = param_1[7];
  uVar7 = param_1[0x14];
  uVar8 = param_1[0x15];
  uVar9 = param_1[5];
  uVar10 = param_1[6];
  uVar11 = param_1[0x16];
  uVar12 = param_1[0x17];
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  *param_2 = uVar1;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  param_2[4] = uVar5;
  param_2[5] = uVar9;
  param_2[6] = uVar10;
  param_2[7] = uVar6;
  *(undefined8 *)(param_2 + 8) = uVar13;
  *(undefined8 *)(param_2 + 10) = uVar14;
  *(undefined8 *)(param_2 + 0xc) = uVar15;
  *(undefined8 *)(param_2 + 0xe) = uVar16;
  *(undefined8 *)(param_2 + 0x10) = uVar17;
  *(undefined8 *)(param_2 + 0x12) = uVar18;
  param_2[0x17] = uVar12;
  param_2[0x14] = uVar7;
  param_2[0x15] = uVar8;
  param_2[0x16] = uVar11;
  return;
}




/* FUN_18071d320 @ 0x18071d320 */

void FUN_18071d320(longlong *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 *_Dst;
  void *pvVar6;
  void *_Dst_00;
  ulonglong uVar7;
  
  _Dst_00 = (void *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)_Dst_00) / 0x60) < param_2) {
    pvVar6 = (void *)*param_1;
    lVar2 = ((longlong)_Dst_00 - (longlong)pvVar6) / 0x60;
    uVar7 = lVar2 * 2;
    if (lVar2 == 0) {
      uVar7 = 1;
    }
    if (uVar7 < lVar2 + param_2) {
      uVar7 = lVar2 + param_2;
    }
    if (uVar7 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar7 * 0x60,(char)param_1[3]);
      _Dst_00 = (void *)param_1[1];
      pvVar6 = (void *)*param_1;
    }
    _Dst = puVar3;
    if (pvVar6 != _Dst_00) {
      puVar5 = puVar3 + 0x11;
      do {
        puVar1 = puVar5 + 0x18;
        *_Dst = *(undefined4 *)((longlong)pvVar6 + (-0x44 - (longlong)puVar3) + (longlong)puVar5);
        _Dst = _Dst + 0x18;
        puVar5[-0x10] =
             *(undefined4 *)((longlong)pvVar6 + (-0xa0 - (longlong)puVar3) + (longlong)puVar1);
        puVar5[-0xf] = *(undefined4 *)
                        ((longlong)pvVar6 + (-0x9c - (longlong)puVar3) + (longlong)puVar1);
        puVar5[-0xe] = *(undefined4 *)
                        ((longlong)pvVar6 + (-0x98 - (longlong)puVar3) + (longlong)puVar1);
        puVar5[-0xd] = *(undefined4 *)
                        ((longlong)pvVar6 + (-0x94 - (longlong)puVar3) + (longlong)puVar1);
        puVar5[-0xc] = *(undefined4 *)
                        ((longlong)pvVar6 + (-0x90 - (longlong)puVar3) + (longlong)puVar1);
        puVar5[-0xb] = *(undefined4 *)
                        ((longlong)pvVar6 + (-0x8c - (longlong)puVar3) + (longlong)puVar1);
        puVar5[-10] = *(undefined4 *)
                       ((longlong)pvVar6 + (-0x88 - (longlong)puVar3) + (longlong)puVar1);
        puVar5[-9] = *(undefined4 *)
                      ((longlong)pvVar6 + (-0x84 - (longlong)puVar3) + (longlong)puVar1);
        puVar5[-8] = *(undefined4 *)
                      ((longlong)pvVar6 + (-0x80 - (longlong)puVar3) + (longlong)puVar1);
        puVar5[-7] = *(undefined4 *)
                      ((longlong)pvVar6 + (-0x7c - (longlong)puVar3) + (longlong)puVar1);
        puVar5[-6] = *(undefined4 *)
                      ((longlong)pvVar6 + (-0x78 - (longlong)puVar3) + (longlong)puVar1);
        puVar5[-5] = *(undefined4 *)
                      ((longlong)pvVar6 + (-0x74 - (longlong)puVar3) + (longlong)puVar1);
        puVar5[-4] = *(undefined4 *)
                      ((longlong)pvVar6 + (-0x70 - (longlong)puVar3) + (longlong)puVar1);
        puVar5[-3] = *(undefined4 *)
                      ((longlong)pvVar6 + (-0x6c - (longlong)puVar3) + (longlong)puVar1);
        puVar5[-2] = *(undefined4 *)
                      ((longlong)pvVar6 + (-0x68 - (longlong)puVar3) + (longlong)puVar1);
        puVar5[-1] = *(undefined4 *)
                      ((longlong)pvVar6 + (-100 - (longlong)puVar3) + (longlong)puVar1);
        *puVar5 = *(undefined4 *)((longlong)pvVar6 + (-0x60 - (longlong)puVar3) + (longlong)puVar1);
        puVar5[1] = *(undefined4 *)
                     ((longlong)pvVar6 + (-0x5c - (longlong)puVar3) + (longlong)puVar1);
        puVar5[2] = *(undefined4 *)
                     ((longlong)pvVar6 + (-0x58 - (longlong)puVar3) + (longlong)puVar1);
        puVar5[3] = *(undefined4 *)
                     ((longlong)pvVar6 + (-0x54 - (longlong)puVar3) + (longlong)puVar1);
        puVar5[4] = *(undefined4 *)
                     ((longlong)pvVar6 + (-0x50 - (longlong)puVar3) + (longlong)puVar1);
        puVar5[5] = *(undefined4 *)
                     ((longlong)pvVar6 + (-0x4c - (longlong)puVar3) + (longlong)puVar1);
        puVar5[6] = *(undefined4 *)
                     ((longlong)pvVar6 + (-0x48 - (longlong)puVar3) + (longlong)puVar1);
        pvVar4 = (void *)((longlong)puVar5 + (longlong)pvVar6 + (0x1c - (longlong)puVar3));
        puVar5 = puVar1;
      } while (pvVar4 != _Dst_00);
    }
    if (param_2 != 0) {
      memset(_Dst,0,param_2 * 0x60);
    }
    if (*param_1 != 0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)puVar3;
    param_1[2] = (longlong)(puVar3 + uVar7 * 0x18);
    param_1[1] = (longlong)(_Dst + param_2 * 0x18);
    return;
  }
  if (param_2 != 0) {
    memset(_Dst_00,0,param_2 * 0x60);
    _Dst_00 = (void *)param_1[1];
  }
  param_1[1] = (longlong)(param_2 * 0x60 + (longlong)_Dst_00);
  return;
}




/* FUN_18071d590 @ 0x18071d590 */

void FUN_18071d590(longlong *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar8 = param_1[1];
  if ((ulonglong)((param_1[2] - lVar8) / 0x18) < param_2) {
    lVar7 = *param_1;
    lVar4 = (lVar8 - lVar7) / 0x18;
    uVar6 = lVar4 * 2;
    if (lVar4 == 0) {
      uVar6 = 1;
    }
    if (uVar6 < lVar4 + param_2) {
      uVar6 = lVar4 + param_2;
    }
    if (uVar6 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 0x18,(char)param_1[3]);
      lVar8 = param_1[1];
      lVar7 = *param_1;
    }
    puVar3 = puVar2;
    if (lVar7 != lVar8) {
      lVar7 = lVar7 - (longlong)puVar2;
      puVar5 = puVar2 + 4;
      do {
        puVar1 = puVar5 + 6;
        *puVar3 = *(undefined4 *)(lVar7 + -0x10 + (longlong)puVar5);
        puVar3 = puVar3 + 6;
        puVar5[-3] = *(undefined4 *)(lVar7 + -0x24 + (longlong)puVar1);
        puVar5[-2] = *(undefined4 *)(lVar7 + -0x20 + (longlong)puVar1);
        puVar5[-1] = *(undefined4 *)(lVar7 + -0x1c + (longlong)puVar1);
        *puVar5 = *(undefined4 *)(lVar7 + -0x18 + (longlong)puVar1);
        puVar5[1] = *(undefined4 *)(lVar7 + -0x14 + (longlong)puVar1);
        lVar4 = (longlong)puVar5 + lVar7 + 8;
        puVar5 = puVar1;
      } while (lVar4 != lVar8);
      lVar7 = *param_1;
    }
    if (lVar7 != 0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)puVar2;
    param_1[2] = (longlong)(puVar2 + uVar6 * 6);
    param_1[1] = (longlong)(puVar3 + param_2 * 6);
    return;
  }
  param_1[1] = lVar8 + param_2 * 0x18;
  return;
}




/* FUN_18071d6f0 @ 0x18071d6f0 */

void FUN_18071d6f0(longlong *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  
  puVar7 = (undefined4 *)param_1[1];
  if (param_2 <= (ulonglong)(param_1[2] - (longlong)puVar7 >> 5)) {
    if (param_2 != 0) {
      puVar5 = puVar7 + 6;
      uVar9 = param_2;
      do {
        *puVar7 = 0;
        puVar7 = puVar7 + 8;
        *(undefined8 *)(puVar5 + -5) = 0;
        *(undefined8 *)(puVar5 + -3) = 0;
        *(undefined8 *)(puVar5 + -1) = 0;
        puVar5[1] = 0;
        puVar5 = puVar5 + 8;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      puVar7 = (undefined4 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar7 + param_2 * 8);
    return;
  }
  puVar5 = (undefined4 *)*param_1;
  lVar2 = (longlong)puVar7 - (longlong)puVar5 >> 5;
  uVar9 = lVar2 * 2;
  if (lVar2 == 0) {
    uVar9 = 1;
  }
  if (uVar9 < lVar2 + param_2) {
    uVar9 = lVar2 + param_2;
  }
  puVar3 = (undefined4 *)0x0;
  if (uVar9 != 0) {
    puVar3 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 << 5,(char)param_1[3]);
    puVar7 = (undefined4 *)param_1[1];
    puVar5 = (undefined4 *)*param_1;
  }
  puVar4 = puVar3;
  if (puVar5 != puVar7) {
    puVar10 = puVar3 + 5;
    do {
      puVar1 = puVar10 + 8;
      *puVar4 = *(undefined4 *)((longlong)puVar5 + (-0x14 - (longlong)puVar3) + (longlong)puVar10);
      puVar4 = puVar4 + 8;
      puVar10[-4] = *(undefined4 *)
                     ((longlong)puVar5 + (-0x30 - (longlong)puVar3) + (longlong)puVar1);
      puVar10[-3] = *(undefined4 *)
                     ((longlong)puVar5 + (-0x2c - (longlong)puVar3) + (longlong)puVar1);
      *(undefined2 *)(puVar10 + -2) =
           *(undefined2 *)((longlong)puVar5 + (-0x28 - (longlong)puVar3) + (longlong)puVar1);
      *(undefined2 *)((longlong)puVar10 + -6) =
           *(undefined2 *)((longlong)puVar5 + (-0x26 - (longlong)puVar3) + (longlong)puVar1);
      puVar10[-1] = *(undefined4 *)
                     ((longlong)puVar5 + (-0x24 - (longlong)puVar3) + (longlong)puVar1);
      *puVar10 = *(undefined4 *)((longlong)puVar5 + (-0x20 - (longlong)puVar3) + (longlong)puVar1);
      puVar10[1] = *(undefined4 *)((longlong)puVar5 + (-0x1c - (longlong)puVar3) + (longlong)puVar1)
      ;
      puVar10[2] = *(undefined4 *)((longlong)puVar5 + (-0x18 - (longlong)puVar3) + (longlong)puVar1)
      ;
      puVar6 = (undefined4 *)((longlong)puVar10 + (longlong)puVar5 + (0xc - (longlong)puVar3));
      puVar10 = puVar1;
    } while (puVar6 != puVar7);
  }
  if (param_2 != 0) {
    puVar7 = puVar4 + 6;
    uVar8 = param_2;
    do {
      *(undefined8 *)(puVar7 + -6) = 0;
      puVar7[-4] = 0;
      *(undefined8 *)(puVar7 + -3) = 0;
      *(undefined8 *)(puVar7 + -1) = 0;
      puVar7[1] = 0;
      puVar7 = puVar7 + 8;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)puVar3;
  param_1[2] = (longlong)(puVar3 + uVar9 * 8);
  param_1[1] = (longlong)(puVar4 + param_2 * 8);
  return;
}




/* FUN_18071d8c0 @ 0x18071d8c0 */

void FUN_18071d8c0(longlong *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *_Dst;
  ulonglong uVar3;
  void *pvVar4;
  longlong lVar5;
  void *_Dst_00;
  
  _Dst_00 = (void *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)_Dst_00) / 0x70) < param_2) {
    pvVar4 = (void *)*param_1;
    lVar5 = ((longlong)_Dst_00 - (longlong)pvVar4) / 0x70;
    uVar3 = lVar5 * 2;
    if (lVar5 == 0) {
      uVar3 = 1;
    }
    if (uVar3 < lVar5 + param_2) {
      uVar3 = lVar5 + param_2;
    }
    if (uVar3 == 0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 * 0x70,(char)param_1[3]);
      _Dst_00 = (void *)param_1[1];
      pvVar4 = (void *)*param_1;
    }
    _Dst = puVar1;
    if (pvVar4 != _Dst_00) {
      puVar2 = puVar1 + 0xc;
      lVar5 = (longlong)pvVar4 - (longlong)puVar1;
      do {
        *_Dst = *(undefined4 *)((longlong)puVar2 + lVar5 + -0x30);
        _Dst = _Dst + 0x1c;
        puVar2[-0xb] = *(undefined4 *)(lVar5 + -0x2c + (longlong)puVar2);
        puVar2[-10] = *(undefined4 *)((longlong)puVar2 + lVar5 + -0x28);
        puVar2[-9] = *(undefined4 *)((longlong)puVar2 + lVar5 + -0x24);
        puVar2[-8] = *(undefined4 *)((longlong)puVar2 + lVar5 + -0x20);
        puVar2[-7] = *(undefined4 *)(lVar5 + -0x1c + (longlong)puVar2);
        puVar2[-6] = *(undefined4 *)(lVar5 + -0x18 + (longlong)puVar2);
        puVar2[-5] = *(undefined4 *)((longlong)puVar2 + lVar5 + -0x14);
        puVar2[-4] = *(undefined4 *)((longlong)puVar2 + lVar5 + -0x10);
        puVar2[-3] = *(undefined4 *)(lVar5 + -0xc + (longlong)puVar2);
        puVar2[-2] = *(undefined4 *)(lVar5 + -8 + (longlong)puVar2);
        puVar2[-1] = *(undefined4 *)(lVar5 + -4 + (longlong)puVar2);
        *puVar2 = *(undefined4 *)(lVar5 + (longlong)puVar2);
        puVar2[1] = *(undefined4 *)(lVar5 + 4 + (longlong)puVar2);
        puVar2[2] = *(undefined4 *)(lVar5 + 8 + (longlong)puVar2);
        puVar2[3] = *(undefined4 *)(lVar5 + 0xc + (longlong)puVar2);
        puVar2[4] = *(undefined4 *)(lVar5 + 0x10 + (longlong)puVar2);
        puVar2[5] = *(undefined4 *)(lVar5 + 0x14 + (longlong)puVar2);
        puVar2[6] = *(undefined4 *)(lVar5 + 0x18 + (longlong)puVar2);
        puVar2[7] = *(undefined4 *)(lVar5 + 0x1c + (longlong)puVar2);
        puVar2[8] = *(undefined4 *)(lVar5 + 0x20 + (longlong)puVar2);
        puVar2[9] = *(undefined4 *)(lVar5 + 0x24 + (longlong)puVar2);
        puVar2[10] = *(undefined4 *)(lVar5 + 0x28 + (longlong)puVar2);
        puVar2[0xb] = *(undefined4 *)(lVar5 + 0x2c + (longlong)puVar2);
        puVar2[0xc] = *(undefined4 *)(lVar5 + 0x30 + (longlong)puVar2);
        puVar2[0xd] = *(undefined4 *)(lVar5 + 0x34 + (longlong)puVar2);
        puVar2[0xe] = *(undefined4 *)(lVar5 + 0x38 + (longlong)puVar2);
        *(undefined2 *)(puVar2 + 0xf) = *(undefined2 *)(lVar5 + 0x3c + (longlong)puVar2);
        *(undefined2 *)((longlong)puVar2 + 0x3e) = *(undefined2 *)(lVar5 + 0x3e + (longlong)puVar2);
        puVar2 = puVar2 + 0x1c;
      } while ((void *)(lVar5 + -0x30 + (longlong)puVar2) != _Dst_00);
    }
    if (param_2 != 0) {
      memset(_Dst,0,param_2 * 0x70);
    }
    if (*param_1 != 0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)puVar1;
    param_1[2] = (longlong)(puVar1 + uVar3 * 0x1c);
    param_1[1] = (longlong)(_Dst + param_2 * 0x1c);
    return;
  }
  if (param_2 != 0) {
    memset(_Dst_00,0,param_2 * 0x70);
    _Dst_00 = (void *)param_1[1];
  }
  param_1[1] = (longlong)(param_2 * 0x70 + (longlong)_Dst_00);
  return;
}




/* FUN_18071db10 @ 0x18071db10 */

void FUN_18071db10(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  void *_Dst;
  void *pvVar2;
  void *pvVar3;
  void *_Src;
  size_t _Size;
  ulonglong uVar4;
  
  pvVar2 = (void *)param_1[1];
  if (param_2 <= (ulonglong)((param_1[2] - (longlong)pvVar2) / 0x30)) {
    param_1[1] = (longlong)(param_2 * 0x30 + (longlong)pvVar2);
    return;
  }
  _Src = (void *)*param_1;
  lVar1 = ((longlong)pvVar2 - (longlong)_Src) / 0x30;
  uVar4 = lVar1 * 2;
  if (lVar1 == 0) {
    uVar4 = 1;
  }
  if (uVar4 < lVar1 + param_2) {
    uVar4 = lVar1 + param_2;
  }
  if (uVar4 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar4 * 0x30,(char)param_1[3]);
    _Src = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
  }
  pvVar3 = _Dst;
  if (_Src != pvVar2) {
    _Size = (longlong)pvVar2 - (longlong)_Src;
    pvVar2 = memmove(_Dst,_Src,_Size);
    _Src = (void *)*param_1;
    pvVar3 = (void *)(((longlong)_Size / 0x30) * 0x30 + (longlong)pvVar2);
  }
  if (_Src != (void *)0x0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(uVar4 * 0x30 + (longlong)_Dst);
  param_1[1] = (longlong)(param_2 * 0x30 + (longlong)pvVar3);
  return;
}




/* FUN_18071dc70 @ 0x18071dc70 */

void FUN_18071dc70(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  void *_Dst;
  void *pvVar2;
  ulonglong uVar3;
  undefined8 *_Src;
  undefined8 *puVar4;
  ulonglong uVar5;
  
  puVar4 = (undefined8 *)param_1[1];
  if (param_2 <= (ulonglong)(param_1[2] - (longlong)puVar4 >> 5)) {
    uVar5 = param_2;
    if (param_2 != 0) {
      do {
        *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
        *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
        *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
        *puVar4 = 0;
        *(undefined4 *)(puVar4 + 1) = 0;
        puVar4 = puVar4 + 4;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      puVar4 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar4 + param_2 * 4);
    return;
  }
  _Src = (undefined8 *)*param_1;
  lVar1 = (longlong)puVar4 - (longlong)_Src >> 5;
  uVar5 = lVar1 * 2;
  if (lVar1 == 0) {
    uVar5 = 1;
  }
  if (uVar5 < lVar1 + param_2) {
    uVar5 = lVar1 + param_2;
  }
  _Dst = (void *)0x0;
  if (uVar5 != 0) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 << 5,(char)param_1[3]);
    _Src = (undefined8 *)*param_1;
    puVar4 = (undefined8 *)param_1[1];
  }
  pvVar2 = _Dst;
  if (_Src != puVar4) {
    pvVar2 = memmove(_Dst,_Src,(longlong)puVar4 - (longlong)_Src);
    pvVar2 = (void *)((longlong)pvVar2 + ((longlong)puVar4 - (longlong)_Src & 0xffffffffffffffe0U));
  }
  if (param_2 != 0) {
    lVar1 = (longlong)pvVar2 + 10;
    uVar3 = param_2;
    do {
      *(undefined8 *)(lVar1 + 2) = 0;
      *(undefined8 *)(lVar1 + 10) = 0;
      *(undefined4 *)(lVar1 + 0x12) = 0;
      *(undefined8 *)(lVar1 + -10) = 0;
      *(undefined4 *)(lVar1 + -2) = 0;
      lVar1 = lVar1 + 0x20;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(uVar5 * 0x20 + (longlong)_Dst);
  param_1[1] = (longlong)(param_2 * 0x20 + (longlong)pvVar2);
  return;
}




/* FUN_18071dde0 @ 0x18071dde0 */

undefined8 *
FUN_18071dde0(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             char *param_5)

{
  bool bVar1;
  longlong *plVar2;
  longlong *plVar3;
  char cVar4;
  undefined8 uVar5;
  
  plVar2 = (longlong *)*param_1;
  if ((param_4 == plVar2) || (param_4 == param_1)) {
    if (param_1[4] != 0) {
      param_4 = plVar2;
      if ((*(char *)(plVar2 + 4) < *param_5) ||
         ((*(char *)(plVar2 + 4) <= *param_5 && (*(char *)((longlong)plVar2 + 0x21) < param_5[1]))))
      goto LAB_18071de73;
    }
  }
  else {
    plVar2 = (longlong *)FUN_180772760(param_4);
    cVar4 = *param_5;
    if ((((char)param_4[4] < cVar4) ||
        (((char)param_4[4] <= cVar4 && (*(char *)((longlong)param_4 + 0x21) < param_5[1])))) &&
       ((cVar4 < (char)plVar2[4] ||
        ((cVar4 <= (char)plVar2[4] && (param_5[1] < *(char *)((longlong)plVar2 + 0x21))))))) {
      if (*param_4 == 0) {
LAB_18071de73:
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
        param_4 = plVar2;
      }
      if (param_4 != (longlong *)0x0) {
        FUN_18071dfa0(param_1,param_2,param_4,uVar5,param_5);
        return param_2;
      }
    }
  }
  bVar1 = true;
  plVar2 = param_1;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    plVar3 = (longlong *)param_1[2];
    do {
      plVar2 = plVar3;
      if ((*param_5 < (char)plVar2[4]) ||
         ((*param_5 <= (char)plVar2[4] && (param_5[1] < *(char *)((longlong)plVar2 + 0x21))))) {
        plVar3 = (longlong *)plVar2[1];
        bVar1 = true;
      }
      else {
        plVar3 = (longlong *)*plVar2;
        bVar1 = false;
      }
    } while (plVar3 != (longlong *)0x0);
  }
  plVar3 = plVar2;
  if (bVar1) {
    if (plVar2 != (longlong *)param_1[1]) {
      plVar3 = (longlong *)FUN_180772390(plVar2);
      goto LAB_18071def4;
    }
    cVar4 = *param_5;
  }
  else {
LAB_18071def4:
    cVar4 = *param_5;
    if ((cVar4 <= (char)plVar3[4]) &&
       ((cVar4 < (char)plVar3[4] || (param_5[1] <= *(char *)((longlong)plVar3 + 0x21)))))
    goto LAB_18071df7d;
  }
  if (((plVar2 == param_1) || (cVar4 < (char)plVar2[4])) ||
     ((cVar4 <= (char)plVar2[4] && (param_5[1] < *(char *)((longlong)plVar2 + 0x21))))) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  plVar3 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30,(char)param_1[5]);
  *(undefined2 *)(plVar3 + 4) = *(undefined2 *)param_5;
  plVar3[5] = 0;
  FUN_1807727b0(plVar3,plVar2,param_1,uVar5);
  param_1[4] = param_1[4] + 1;
LAB_18071df7d:
  *param_2 = plVar3;
  return param_2;
}




/* FUN_18071dfa0 @ 0x18071dfa0 */

longlong *
FUN_18071dfa0(longlong param_1,longlong *param_2,longlong param_3,char param_4,char *param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if ((param_4 == '\0') && (param_3 != param_1)) {
    if ((*(char *)(param_3 + 0x20) <= *param_5) &&
       ((*(char *)(param_3 + 0x20) < *param_5 || (*(char *)(param_3 + 0x21) <= param_5[1])))) {
      uVar2 = 1;
      goto LAB_18071dff6;
    }
  }
  uVar2 = 0;
LAB_18071dff6:
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x30,*(undefined1 *)(param_1 + 0x28));
  *(undefined2 *)(lVar1 + 0x20) = *(undefined2 *)param_5;
  *(undefined8 *)(lVar1 + 0x28) = 0;
  FUN_1807727b0(lVar1,param_3,param_1,uVar2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar1;
  return param_2;
}




/* FUN_18071e060 @ 0x18071e060 */

void FUN_18071e060(char *param_1,char *param_2,longlong *param_3)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  
  pcVar4 = param_1;
  if (param_1 != param_2) {
    while (pcVar4 = pcVar4 + 1, pcVar4 != param_2) {
      cVar1 = *pcVar4;
      pcVar5 = pcVar4;
      pcVar6 = pcVar4;
      while (pcVar6 != param_1) {
        pcVar6 = pcVar6 + -1;
        iVar8 = 0;
        cVar2 = cVar1;
        while ((lVar3 = (longlong)cVar2 * 0x1b0 + *(longlong *)(*param_3 + 0x140), lVar3 != 0 &&
               (cVar2 = *(char *)(lVar3 + 0xf0), cVar2 != -1))) {
          iVar8 = iVar8 + 1;
        }
        iVar7 = 0;
        cVar2 = *pcVar6;
        while ((lVar3 = (longlong)cVar2 * 0x1b0 + *(longlong *)(*param_3 + 0x140), lVar3 != 0 &&
               (cVar2 = *(char *)(lVar3 + 0xf0), cVar2 != -1))) {
          iVar7 = iVar7 + 1;
        }
        if (iVar7 <= iVar8) break;
        *pcVar5 = *pcVar6;
        pcVar5 = pcVar5 + -1;
      }
      *pcVar5 = cVar1;
    }
  }
  return;
}




/* FUN_18071e180 @ 0x18071e180 */

void FUN_18071e180(char *param_1,char *param_2,longlong param_3,longlong *param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  char *pcVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  
  lVar5 = (longlong)param_2 - (longlong)param_1;
  while ((0x1c < lVar5 && (0 < param_3))) {
    pcVar6 = (char *)FUN_18071e510(param_1,param_1 + ((longlong)param_2 - (longlong)param_1) / 2,
                                   param_2 + -1);
    cVar1 = *pcVar6;
    pcVar6 = param_1;
    pcVar10 = param_2;
    while( true ) {
      while( true ) {
        cVar2 = *pcVar6;
        iVar9 = 0;
        lVar5 = *(longlong *)(*param_4 + 0x140);
        cVar3 = cVar2;
        while ((lVar4 = (longlong)cVar3 * 0x1b0 + lVar5, lVar4 != 0 &&
               (cVar3 = *(char *)(lVar4 + 0xf0), cVar3 != -1))) {
          iVar9 = iVar9 + 1;
        }
        iVar8 = 0;
        lVar4 = (longlong)cVar1 * 0x1b0 + lVar5;
        for (lVar7 = lVar4; (lVar7 != 0 && (*(char *)(lVar7 + 0xf0) != -1));
            lVar7 = (longlong)*(char *)(lVar7 + 0xf0) * 0x1b0 + lVar5) {
          iVar8 = iVar8 + 1;
        }
        if (iVar8 <= iVar9) break;
        pcVar6 = pcVar6 + 1;
      }
      do {
        pcVar10 = pcVar10 + -1;
        iVar9 = 0;
        for (lVar7 = lVar4; (lVar7 != 0 && (*(char *)(lVar7 + 0xf0) != -1));
            lVar7 = (longlong)*(char *)(lVar7 + 0xf0) * 0x1b0 + lVar5) {
          iVar9 = iVar9 + 1;
        }
        iVar8 = 0;
        cVar3 = *pcVar10;
        while ((lVar7 = (longlong)cVar3 * 0x1b0 + lVar5, lVar7 != 0 &&
               (cVar3 = *(char *)(lVar7 + 0xf0), cVar3 != -1))) {
          iVar8 = iVar8 + 1;
        }
      } while (iVar9 < iVar8);
      if (pcVar10 <= pcVar6) break;
      *pcVar6 = *pcVar10;
      pcVar6 = pcVar6 + 1;
      *pcVar10 = cVar2;
    }
    param_3 = param_3 + -1;
    FUN_18071e180(pcVar6,param_2,param_3,param_4);
    lVar5 = (longlong)pcVar6 - (longlong)param_1;
    param_2 = pcVar6;
  }
  if (param_3 == 0) {
    FUN_18071e360(param_1,param_2,param_2,param_4);
  }
  return;
}




/* FUN_18071e360 @ 0x18071e360 */

void FUN_18071e360(char *param_1,char *param_2,char *param_3,longlong *param_4)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  char local_res8 [8];
  ulonglong uVar6;
  
  lVar2 = (longlong)param_2 - (longlong)param_1;
  if (1 < lVar2) {
    lVar3 = (lVar2 + -2 >> 1) + 1;
    do {
      local_res8[0] = param_1[lVar3 + -1];
      lVar3 = lVar3 + -1;
      FUN_18071e680(param_1,lVar3,lVar2,lVar3,local_res8,param_4);
    } while (lVar3 != 0);
  }
  uVar8 = 0;
  uVar9 = (longlong)param_3 - (longlong)param_2;
  if (param_3 < param_2) {
    uVar9 = uVar8;
  }
  pcVar4 = param_2;
  if (uVar9 != 0) {
    do {
      local_res8[0] = *pcVar4;
      uVar6 = uVar8;
      uVar7 = 0;
      cVar1 = local_res8[0];
      while (lVar3 = (longlong)cVar1 * 0x1b0 + *(longlong *)(*param_4 + 0x140), lVar3 != 0) {
        uVar7 = (uint)uVar6;
        cVar1 = *(char *)(lVar3 + 0xf0);
        if (cVar1 == -1) break;
        uVar7 = uVar7 + 1;
        uVar6 = (ulonglong)uVar7;
      }
      uVar5 = 0;
      uVar6 = uVar8;
      cVar1 = *param_1;
      while (lVar3 = (longlong)cVar1 * 0x1b0 + *(longlong *)(*param_4 + 0x140), lVar3 != 0) {
        uVar5 = (uint)uVar6;
        cVar1 = *(char *)(lVar3 + 0xf0);
        if (cVar1 == -1) break;
        uVar5 = uVar5 + 1;
        uVar6 = (ulonglong)uVar5;
      }
      if ((int)uVar7 < (int)uVar5) {
        *pcVar4 = *param_1;
        FUN_18071e680(param_1,0,lVar2,0,local_res8,param_4);
      }
      pcVar4 = pcVar4 + 1;
    } while ((ulonglong)((longlong)pcVar4 - (longlong)param_2) < uVar9);
  }
  if (1 < lVar2) {
    param_2 = param_2 + -1;
    do {
      local_res8[0] = *param_2;
      *param_2 = *param_1;
      FUN_18071e680(param_1,0,(longlong)param_2 - (longlong)param_1,0,local_res8,param_4);
      param_2 = param_2 + -1;
    } while (1 < (longlong)(param_2 + (1 - (longlong)param_1)));
  }
  return;
}




/* FUN_18071e510 @ 0x18071e510 */

char * FUN_18071e510(char *param_1,char *param_2,char *param_3,longlong *param_4)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong *local_res20;
  
  iVar5 = 0;
  iVar7 = 0;
  lVar1 = *(longlong *)(*param_4 + 0x140);
  cVar2 = *param_1;
  while ((lVar4 = (longlong)cVar2 * 0x1b0 + lVar1, lVar4 != 0 &&
         (cVar2 = *(char *)(lVar4 + 0xf0), cVar2 != -1))) {
    iVar7 = iVar7 + 1;
  }
  iVar6 = 0;
  lVar4 = (longlong)*param_2 * 0x1b0 + lVar1;
  for (lVar3 = lVar4; (lVar3 != 0 && (*(char *)(lVar3 + 0xf0) != -1));
      lVar3 = (longlong)*(char *)(lVar3 + 0xf0) * 0x1b0 + lVar1) {
    iVar6 = iVar6 + 1;
  }
  local_res20 = param_4;
  if (iVar7 < iVar6) {
    iVar7 = 0;
    for (; (lVar4 != 0 && (*(char *)(lVar4 + 0xf0) != -1));
        lVar4 = (longlong)*(char *)(lVar4 + 0xf0) * 0x1b0 + lVar1) {
      iVar7 = iVar7 + 1;
    }
    cVar2 = *param_3;
    while ((lVar4 = (longlong)cVar2 * 0x1b0 + lVar1, lVar4 != 0 &&
           (cVar2 = *(char *)(lVar4 + 0xf0), cVar2 != -1))) {
      iVar5 = iVar5 + 1;
    }
    if (iVar7 < iVar5) {
      return param_2;
    }
    cVar2 = FUN_18071afb0(&local_res20,*param_1);
    if (cVar2 != '\0') {
      return param_3;
    }
  }
  else {
    cVar2 = FUN_18071afb0(&local_res20,*param_1,*param_3);
    if (cVar2 == '\0') {
      cVar2 = FUN_18071afb0(&local_res20,*param_2);
      if (cVar2 == '\0') {
        return param_2;
      }
      return param_3;
    }
  }
  return param_1;
}




/* FUN_18071e680 @ 0x18071e680 */

void FUN_18071e680(longlong param_1,longlong param_2,longlong param_3,longlong param_4,char *param_5
                  ,longlong *param_6)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  while( true ) {
    lVar6 = param_4 * 2;
    lVar2 = lVar6 + 2;
    if (param_3 <= lVar2) break;
    cVar1 = *(char *)(lVar2 + param_1);
    iVar5 = 0;
    while ((lVar3 = (longlong)cVar1 * 0x1b0 + *(longlong *)(*param_6 + 0x140), lVar3 != 0 &&
           (cVar1 = *(char *)(lVar3 + 0xf0), cVar1 != -1))) {
      iVar5 = iVar5 + 1;
    }
    cVar1 = *(char *)(param_1 + -1 + lVar2);
    iVar4 = 0;
    while ((lVar3 = (longlong)cVar1 * 0x1b0 + *(longlong *)(*param_6 + 0x140), lVar3 != 0 &&
           (cVar1 = *(char *)(lVar3 + 0xf0), cVar1 != -1))) {
      iVar4 = iVar4 + 1;
    }
    lVar6 = lVar6 + 1;
    if (iVar4 <= iVar5) {
      lVar6 = lVar2;
    }
    *(undefined1 *)(param_1 + param_4) = *(undefined1 *)(lVar6 + param_1);
    param_4 = lVar6;
  }
  if (lVar2 == param_3) {
    *(undefined1 *)(param_1 + param_4) = *(undefined1 *)(lVar6 + 1 + param_1);
    param_4 = lVar6 + 1;
  }
  if (param_2 < param_4) {
    do {
      lVar6 = param_4 + -1 >> 1;
      iVar5 = 0;
      cVar1 = *(char *)(lVar6 + param_1);
      while ((lVar2 = (longlong)cVar1 * 0x1b0 + *(longlong *)(*param_6 + 0x140), lVar2 != 0 &&
             (cVar1 = *(char *)(lVar2 + 0xf0), cVar1 != -1))) {
        iVar5 = iVar5 + 1;
      }
      cVar1 = *param_5;
      iVar4 = 0;
      while ((lVar2 = (longlong)cVar1 * 0x1b0 + *(longlong *)(*param_6 + 0x140), lVar2 != 0 &&
             (cVar1 = *(char *)(lVar2 + 0xf0), cVar1 != -1))) {
        iVar4 = iVar4 + 1;
      }
    } while ((iVar5 < iVar4) &&
            (*(char *)(param_4 + param_1) = *(char *)(lVar6 + param_1), param_4 = lVar6,
            param_2 < lVar6));
    *(char *)(param_4 + param_1) = *param_5;
    return;
  }
  *(char *)(param_4 + param_1) = *param_5;
  return;
}




/* FUN_18071e850 @ 0x18071e850 */

undefined8 * FUN_18071e850(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglRope::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18071e880 @ 0x18071e880 */

void FUN_18071e880(undefined8 *param_1)

{
  *param_1 = rglRope::vftable;
  return;
}




/* FUN_18071e890 @ 0x18071e890 */

undefined8 * FUN_18071e890(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxConstraintAllocator::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18071e8c0 @ 0x18071e8c0 */

void FUN_18071e8c0(undefined8 *param_1)

{
  *param_1 = physx::PxConstraintAllocator::vftable;
  return;
}




/* FUN_18071e8d0 @ 0x18071e8d0 */

undefined4 FUN_18071e8d0(void)

{
  return DAT_180da4cdc;
}




/* rgl_reference_counted_object_class_name @ 0x18071e8e0 */

undefined8 * rgl_reference_counted_object_class_name(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0x1b;
  strcpy_s((char *)param_2[1],0x80,"rglReference_counted_object");
  return param_2;
}




/* FUN_18071e960 @ 0x18071e960 */

void FUN_18071e960(undefined8 *param_1)

{
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* FUN_18071e990 @ 0x18071e990 */

int FUN_18071e990(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  
  LOCK();
  plVar1 = param_1 + 1;
  lVar2 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + -1;
  UNLOCK();
  iVar4 = (int)lVar2 + -1;
  if (iVar4 == 0) {
    cVar3 = (**(code **)(*param_1 + 0x60))();
    if (cVar3 != '\0') {
      object_destructor_delete(param_1);
      return 0;
    }
    (**(code **)(*(longlong *)*DAT_180d9d998 + 0x60))((longlong *)*DAT_180d9d998,param_1);
  }
  return iVar4;
}




/* FUN_18071e9f0 @ 0x18071e9f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_18071e9f0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  undefined8 *local_b0;
  int local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  ulonglong local_18;
  
  local_b8 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  puVar6 = DAT_180d9d978;
  local_b0 = param_1;
  if (DAT_180d9d978 == (undefined8 *)0x0) {
    puVar6 = _aligned_malloc(0x18,0x40);
    DAT_180d9d978 = puVar6;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
  }
  iVar5 = DAT_180d9d980;
  local_a8 = DAT_180d9d980;
  puVar7 = (undefined8 *)&DAT_180a6d643;
  if ((undefined8 *)param_1[1] != (undefined8 *)0x0) {
    puVar7 = (undefined8 *)param_1[1];
  }
  uStack_a4 = (undefined4)*puVar7;
  uStack_a0 = (undefined4)((ulonglong)*puVar7 >> 0x20);
  uStack_9c = (undefined4)puVar7[1];
  uStack_98 = (undefined4)((ulonglong)puVar7[1] >> 0x20);
  uStack_94 = (undefined4)puVar7[2];
  uStack_90 = (undefined4)((ulonglong)puVar7[2] >> 0x20);
  uStack_8c = (undefined4)puVar7[3];
  uStack_88 = (undefined4)((ulonglong)puVar7[3] >> 0x20);
  local_84 = (undefined4)puVar7[4];
  uStack_80 = (undefined4)((ulonglong)puVar7[4] >> 0x20);
  uStack_7c = (undefined4)puVar7[5];
  uStack_78 = (undefined4)((ulonglong)puVar7[5] >> 0x20);
  local_74 = (undefined4)puVar7[6];
  uStack_70 = (undefined4)((ulonglong)puVar7[6] >> 0x20);
  uStack_6c = (undefined4)puVar7[7];
  uStack_68 = (undefined4)((ulonglong)puVar7[7] >> 0x20);
  local_64 = (undefined4)puVar7[8];
  uStack_60 = (undefined4)((ulonglong)puVar7[8] >> 0x20);
  uStack_5c = (undefined4)puVar7[9];
  uStack_58 = (undefined4)((ulonglong)puVar7[9] >> 0x20);
  local_54 = (undefined4)puVar7[10];
  uStack_50 = (undefined4)((ulonglong)puVar7[10] >> 0x20);
  uStack_4c = (undefined4)puVar7[0xb];
  uStack_48 = (undefined4)((ulonglong)puVar7[0xb] >> 0x20);
  local_44 = *(undefined4 *)(puVar7 + 0xc);
  uStack_40 = *(undefined4 *)((longlong)puVar7 + 100);
  uStack_3c = *(undefined4 *)(puVar7 + 0xd);
  uVar2 = *(undefined8 *)((longlong)puVar7 + 100);
  uStack_38 = *(undefined4 *)((longlong)puVar7 + 0x6c);
  local_34 = *(undefined4 *)(puVar7 + 0xe);
  uVar3 = *(undefined8 *)((longlong)puVar7 + 0x6c);
  uStack_30 = *(undefined4 *)((longlong)puVar7 + 0x74);
  uStack_2c = *(undefined4 *)(puVar7 + 0xf);
  uVar4 = *(undefined8 *)((longlong)puVar7 + 0x74);
  uStack_28 = *(undefined4 *)((longlong)puVar7 + 0x7c);
  puVar7 = (undefined8 *)puVar6[1];
  if ((undefined8 *)puVar6[2] == puVar7) {
    DAT_180d9d980 = DAT_180d9d980 + 1;
    FUN_18071ec40(puVar6,puVar7,&local_a8);
  }
  else {
    uVar1 = CONCAT44(uStack_a4,DAT_180d9d980);
    DAT_180d9d980 = DAT_180d9d980 + 1;
    *puVar7 = uVar1;
    puVar7[1] = CONCAT44(uStack_9c,uStack_a0);
    puVar7[2] = CONCAT44(uStack_94,uStack_98);
    puVar7[3] = CONCAT44(uStack_8c,uStack_90);
    puVar7[4] = CONCAT44(local_84,uStack_88);
    puVar7[5] = CONCAT44(uStack_7c,uStack_80);
    puVar7[6] = CONCAT44(local_74,uStack_78);
    puVar7[7] = CONCAT44(uStack_6c,uStack_70);
    puVar7[8] = CONCAT44(local_64,uStack_68);
    puVar7[9] = CONCAT44(uStack_5c,uStack_60);
    puVar7[10] = CONCAT44(local_54,uStack_58);
    puVar7[0xb] = CONCAT44(uStack_4c,uStack_50);
    puVar7[0xc] = CONCAT44(local_44,uStack_48);
    puVar7[0xd] = uVar2;
    puVar7[0xe] = uVar3;
    puVar7[0xf] = uVar4;
    *(undefined4 *)(puVar7 + 0x10) = uStack_28;
    puVar6[1] = puVar6[1] + 0x84;
  }
  *param_1 = rglString_base::vftable;
  return iVar5;
}




/* FUN_18071eb80 @ 0x18071eb80 */

void FUN_18071eb80(undefined8 *param_1)

{
  *param_1 = ftlObject::vftable;
  return;
}




/* FUN_18071eb90 @ 0x18071eb90 */

undefined8 *
FUN_18071eb90(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,9,param_3,param_4,0,0xfffffffffffffffe);
  pcVar1 = (char *)param_2[1];
  *(undefined8 *)pcVar1 = s_ftlObject_180b24088._0_8_;
  *(undefined2 *)(pcVar1 + 8) = s_ftlObject_180b24088._8_2_;
  *(undefined4 *)(param_2 + 2) = 9;
  return param_2;
}




/* vector_subscript_out_of_range @ 0x18071ec20 */

void vector_subscript_out_of_range(void)

{
  code *pcVar1;
  
  std::_Xout_of_range("invalid vector<T> subscript");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* FUN_18071ec40 @ 0x18071ec40 */

undefined8 * FUN_18071ec40(longlong *param_1,void *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  void *_Dst;
  longlong lVar7;
  void *pvVar8;
  void *pvVar9;
  undefined8 *puVar10;
  size_t _Size;
  longlong lVar11;
  longlong lVar12;
  undefined1 local_res8 [8];
  ulonglong local_res10;
  void *local_res20;
  
  lVar11 = *param_1;
  lVar7 = (param_1[1] - lVar11) / 0x84;
  if (lVar7 == 0x1f07c1f07c1f07c) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar1 = lVar7 + 1;
  uVar2 = (param_1[2] - lVar11) / 0x84;
  local_res10 = uVar1;
  if ((uVar2 <= 0x1f07c1f07c1f07c - (uVar2 >> 1)) &&
     (local_res10 = (uVar2 >> 1) + uVar2, local_res10 < uVar1)) {
    local_res10 = uVar1;
  }
  lVar12 = local_res10 * 0x84;
  lVar7 = lVar12;
  if (0x1f07c1f07c1f07c < local_res10) {
    lVar7 = -1;
  }
  _Dst = (void *)allocate_aligned_32(lVar7);
  puVar10 = (undefined8 *)((((longlong)param_2 - lVar11) / 0x84) * 0x84 + (longlong)_Dst);
  uVar6 = param_3[1];
  *puVar10 = *param_3;
  puVar10[1] = uVar6;
  uVar6 = param_3[3];
  puVar10[2] = param_3[2];
  puVar10[3] = uVar6;
  uVar6 = param_3[5];
  puVar10[4] = param_3[4];
  puVar10[5] = uVar6;
  uVar6 = param_3[7];
  puVar10[6] = param_3[6];
  puVar10[7] = uVar6;
  uVar6 = param_3[9];
  puVar10[8] = param_3[8];
  puVar10[9] = uVar6;
  uVar6 = param_3[0xb];
  puVar10[10] = param_3[10];
  puVar10[0xb] = uVar6;
  uVar3 = *(undefined4 *)((longlong)param_3 + 100);
  uVar4 = *(undefined4 *)(param_3 + 0xd);
  uVar5 = *(undefined4 *)((longlong)param_3 + 0x6c);
  *(undefined4 *)(puVar10 + 0xc) = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)((longlong)puVar10 + 100) = uVar3;
  *(undefined4 *)(puVar10 + 0xd) = uVar4;
  *(undefined4 *)((longlong)puVar10 + 0x6c) = uVar5;
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x74);
  uVar4 = *(undefined4 *)(param_3 + 0xf);
  uVar5 = *(undefined4 *)((longlong)param_3 + 0x7c);
  *(undefined4 *)(puVar10 + 0xe) = *(undefined4 *)(param_3 + 0xe);
  *(undefined4 *)((longlong)puVar10 + 0x74) = uVar3;
  *(undefined4 *)(puVar10 + 0xf) = uVar4;
  *(undefined4 *)((longlong)puVar10 + 0x7c) = uVar5;
  *(undefined4 *)(puVar10 + 0x10) = *(undefined4 *)(param_3 + 0x10);
  pvVar8 = (void *)param_1[1];
  pvVar9 = (void *)*param_1;
  local_res20 = _Dst;
  FUN_1801ae220(local_res8);
  if (param_2 == pvVar8) {
    _Size = (longlong)pvVar8 - (longlong)pvVar9;
    pvVar8 = _Dst;
    param_2 = pvVar9;
  }
  else {
    memmove(_Dst,pvVar9,(longlong)param_2 - (longlong)pvVar9);
    lVar11 = param_1[1];
    FUN_1801ae220(local_res8);
    _Size = lVar11 - (longlong)param_2;
    pvVar8 = (void *)((longlong)puVar10 + 0x84);
  }
  memmove(pvVar8,param_2,_Size);
  pvVar8 = (void *)*param_1;
  if (pvVar8 != (void *)0x0) {
    pvVar9 = pvVar8;
    if ((0xfff < (ulonglong)(((param_1[2] - (longlong)pvVar8) / 0x84) * 0x84)) &&
       (pvVar9 = *(void **)((longlong)pvVar8 + -8),
       0x1f < (ulonglong)((longlong)pvVar8 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar9);
  }
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)(uVar1 * 0x84 + (longlong)_Dst);
  param_1[2] = (longlong)(lVar12 + (longlong)_Dst);
  return puVar10;
}




/* FUN_18071ee70 @ 0x18071ee70 */

void FUN_18071ee70(undefined8 param_1,void *param_2,longlong param_3)

{
  void *_Memory;
  
  _Memory = param_2;
  if ((0xfff < (ulonglong)(param_3 * 0x84)) &&
     (_Memory = *(void **)((longlong)param_2 + -8),
     0x1f < (ulonglong)((longlong)param_2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  free(_Memory);
  return;
}




/* FUN_18071eec0 @ 0x18071eec0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18071eec0(void)

{
  int iVar1;
  HANDLE pvVar2;
  undefined8 uVar3;
  undefined1 auStack_88 [32];
  undefined4 local_68 [4];
  undefined8 local_58;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  local_68[0] = 0x48;
  pvVar2 = GetCurrentProcess();
  iVar1 = K32GetProcessMemoryInfo(pvVar2,local_68,0x48);
  uVar3 = 0;
  if (iVar1 != 0) {
    uVar3 = local_58;
  }
  return uVar3;
}




/* FUN_18071ef20 @ 0x18071ef20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float FUN_18071ef20(void)

{
  BOOL BVar1;
  double dVar2;
  double dVar3;
  undefined1 auStack_78 [32];
  _MEMORYSTATUSEX local_58;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  local_58.dwLength = 0x40;
  BVar1 = GlobalMemoryStatusEx(&local_58);
  if (BVar1 != 0) {
    dVar2 = (double)(longlong)local_58.ullAvailPhys;
    if ((longlong)local_58.ullAvailPhys < 0) {
      dVar2 = dVar2 + DAT_180b27448;
    }
    dVar3 = (double)(longlong)local_58.ullTotalPhys;
    if ((longlong)local_58.ullTotalPhys < 0) {
      dVar3 = dVar3 + DAT_180b27448;
    }
    return (float)(dVar2 / dVar3) * DAT_180b273b0;
  }
  return DAT_180b27698;
}




/* FUN_18071efc0 @ 0x18071efc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018071f14c) */
/* WARNING: Removing unreachable block (ram,0x00018071f126) */
/* WARNING: Removing unreachable block (ram,0x00018071f100) */
/* WARNING: Removing unreachable block (ram,0x00018071f0d9) */
/* WARNING: Removing unreachable block (ram,0x00018071f080) */
/* WARNING: Removing unreachable block (ram,0x00018071f066) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_18071efc0(longlong *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  uint uStack_b4;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  longlong *local_98;
  _SYSTEM_INFO local_88;
  undefined4 local_58;
  uint uStack_54;
  undefined8 uStack_50;
  undefined4 local_48;
  uint uStack_44;
  undefined8 uStack_40;
  undefined4 local_38;
  uint uStack_34;
  undefined8 uStack_30;
  ulonglong local_18;
  
  local_a0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  *param_1 = (longlong)rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = (longlong)rglConstString<128>::vftable;
  param_1[1] = (longlong)(param_1 + 3);
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0x13] = 4;
  *(undefined2 *)(param_1 + 0x14) = 0;
  local_a8 = 1;
  local_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_34 = 0;
  puVar1 = (uint *)cpuid(0x80000000);
  uVar3 = *puVar1;
  uStack_b4 = puVar1[1];
  local_b8 = (undefined4)_DAT_180b27820;
  uStack_b0 = CONCAT44(puVar1[2],puVar1[3]);
  if (1 < uVar3) {
    puVar2 = (undefined4 *)cpuid_Version_info(1);
    local_b8 = *puVar2;
    uStack_b4 = puVar2[1];
    uVar4 = puVar2[3];
    uStack_b0 = CONCAT44(puVar2[2],uVar4);
    *(byte *)((longlong)param_1 + 0x9c) = (byte)uVar4 & 1;
    *(byte *)((longlong)param_1 + 0x9d) = (byte)(uVar4 >> 9) & 1;
    *(byte *)((longlong)param_1 + 0x9e) = (byte)(uVar4 >> 0x13) & 1;
    *(byte *)((longlong)param_1 + 0x9f) = (byte)(uVar4 >> 0x14) & 1;
    *(byte *)(param_1 + 0x14) = (byte)(uVar4 >> 0x1c) & 1;
  }
  if (7 < uVar3) {
    puVar2 = (undefined4 *)cpuid_Extended_Feature_Enumeration_info(7);
    local_b8 = *puVar2;
    uStack_b0 = CONCAT44(puVar2[2],puVar2[3]);
    *(byte *)((longlong)param_1 + 0xa1) = (byte)((uint)puVar2[1] >> 5) & 1;
  }
  if (0x80000002 < uVar3) {
    puVar2 = (undefined4 *)cpuid_brand_part1_info(0x80000002);
    local_b8 = *puVar2;
    uStack_b4 = puVar2[1];
    uStack_b0 = CONCAT44(puVar2[2],puVar2[3]);
    uStack_50 = uStack_b0;
    local_58 = local_b8;
    uStack_54 = uStack_b4;
  }
  if (0x80000003 < uVar3) {
    puVar2 = (undefined4 *)cpuid_brand_part2_info(0x80000003);
    local_b8 = *puVar2;
    uStack_b4 = puVar2[1];
    uStack_b0 = CONCAT44(puVar2[2],puVar2[3]);
    uStack_40 = uStack_b0;
    local_48 = local_b8;
    uStack_44 = uStack_b4;
  }
  if (0x80000004 < uVar3) {
    puVar2 = (undefined4 *)cpuid_brand_part3_info(0x80000004);
    local_b8 = *puVar2;
    uStack_b4 = puVar2[1];
    uStack_b0 = CONCAT44(puVar2[2],puVar2[3]);
    uStack_30 = uStack_b0;
    local_38 = local_b8;
    uStack_34 = uStack_b4;
  }
  local_98 = param_1;
  (**(code **)(*param_1 + 0x10))(param_1,&local_58);
  GetSystemInfo(&local_88);
  *(DWORD *)(param_1 + 0x13) = local_88.dwNumberOfProcessors;
  return param_1;
}




/* FUN_18071f1b0 @ 0x18071f1b0 */

void FUN_18071f1b0(HANDLE param_1,longlong param_2)

{
  undefined4 local_28 [2];
  undefined1 *local_20;
  DWORD local_18;
  undefined4 local_14;
  
  local_28[0] = 0x1000;
  local_20 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    local_20 = *(undefined1 **)(param_2 + 8);
  }
  local_18 = GetThreadId(param_1);
  local_14 = 0;
  RaiseException(0x406d1388,0,3,(ULONG_PTR *)local_28);
  return;
}




/* path_resolve_base @ 0x18071f210 */

undefined8 * path_resolve_base(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<16>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 2) = 6;
  strcpy_s((char *)param_1[1],0x10,"$BASE/");
  return param_1;
}




/* FUN_18071f280 @ 0x18071f280 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_18071f280(undefined8 *param_1)

{
  DWORD DVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  wchar_t *pwVar6;
  char *_Dst;
  char *_Src;
  undefined1 auStackY_408 [32];
  CHAR local_388 [288];
  WCHAR local_268 [280];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_408;
  _Dst = (char *)0x0;
  DVar1 = GetModuleFileNameW((HMODULE)0x0,local_268,0x118);
  if (DVar1 == 0) {
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglConstString<256>::vftable;
    param_1[1] = param_1 + 3;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    strcpy_s((char *)param_1[1],0x100,"");
    return param_1;
  }
  pwVar6 = wcsrchr(local_268,L'\\');
  if ((pwVar6 != (wchar_t *)0x0) || (pwVar6 = wcsrchr(local_268,L'\\'), pwVar6 != (wchar_t *)0x0)) {
    *pwVar6 = L'\0';
  }
  uVar4 = 0;
  iVar2 = WideCharToMultiByte(0xfde9,0,local_268,-1,local_388,0x118,(LPCSTR)0x0,(LPBOOL)0x0);
  if (iVar2 != 0) {
    iVar3 = iVar2 + 1;
    if (iVar3 < 0x10) {
      iVar3 = 0x10;
    }
    _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
    *_Dst = '\0';
    uVar4 = FUN_18074b310(_Dst);
  }
  memcpy(_Dst,local_388,(longlong)iVar2);
  _Dst[(int)(iVar2 - 1U)] = '\0';
  if (iVar2 != 0) {
    uVar5 = iVar2 + 1;
    if (_Dst == (char *)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *_Dst = '\0';
    }
    else {
      if (uVar5 <= uVar4) goto LAB_18071f453;
      _Dst = (char *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar5,0x10);
    }
    FUN_18074b310(_Dst);
  }
LAB_18071f453:
  *(undefined2 *)(_Dst + (iVar2 - 1U)) = DAT_180ae0560;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<256>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined1 *)(param_1 + 3) = 0;
  *(int *)(param_1 + 2) = iVar2;
  _Src = "";
  if (_Dst != (char *)0x0) {
    _Src = _Dst;
  }
  strcpy_s((char *)param_1[1],0x100,_Src);
  if (_Dst != (char *)0x0) {
    FUN_18074b280(_Dst);
  }
  return param_1;
}




/* FUN_18071f560 @ 0x18071f560 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_18071f560(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 auStack_298 [32];
  undefined1 *local_278;
  undefined4 local_268;
  undefined8 local_260;
  undefined8 *local_258;
  undefined1 local_248 [560];
  ulonglong local_18;
  
  local_260 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_298;
  local_268 = 0;
  local_278 = local_248;
  local_258 = param_1;
  SHGetFolderPathW(0,0x23,0,0);
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  local_268 = 1;
  FUN_180724460(param_1,local_248);
  iVar1 = *(int *)(param_1 + 2);
  FUN_180722b50(param_1,iVar1 + 1);
  *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180ae0560;
  *(int *)(param_1 + 2) = iVar1 + 1;
  FUN_180722b50(param_1,iVar1 + 0x1e);
  uVar6 = s_Mount_and_Blade_II_Bannerlord_180adee08._12_4_;
  uVar5 = s_Mount_and_Blade_II_Bannerlord_180adee08._8_4_;
  uVar4 = s_Mount_and_Blade_II_Bannerlord_180adee08._4_4_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
  *(undefined4 *)pcVar7 = s_Mount_and_Blade_II_Bannerlord_180adee08._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar4;
  *(undefined4 *)(pcVar7 + 8) = uVar5;
  *(undefined4 *)(pcVar7 + 0xc) = uVar6;
  *(undefined8 *)(pcVar7 + 0x10) = s_Mount_and_Blade_II_Bannerlord_180adee08._16_8_;
  *(undefined4 *)(pcVar7 + 0x18) = s_Mount_and_Blade_II_Bannerlord_180adee08._24_4_;
  *(undefined2 *)(pcVar7 + 0x1c) = s_Mount_and_Blade_II_Bannerlord_180adee08._28_2_;
  *(int *)(param_1 + 2) = iVar1 + 0x1e;
  FUN_180722b50(param_1,iVar1 + 0x1f);
  uVar2 = *(uint *)(param_1 + 2);
  lVar3 = param_1[1];
  *(undefined2 *)((ulonglong)uVar2 + lVar3) = DAT_180ae0560;
  *(int *)(param_1 + 2) = iVar1 + 0x1f;
  FUN_1807279a0(param_1,CONCAT71((int7)((ulonglong)uVar2 + lVar3 >> 8),1));
  return param_1;
}




/* path_expand_base @ 0x18071f6b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * path_expand_base(undefined8 *param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  char *pcVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 auStack_2f8 [32];
  undefined4 local_2d8;
  undefined8 local_2d0;
  undefined8 *local_2c8;
  undefined **local_2b8;
  char *local_2b0;
  undefined4 local_2a8;
  char local_2a0 [24];
  char local_288 [288];
  char local_168 [288];
  ulonglong local_48;
  longlong lVar8;
  
  local_2d0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_2f8;
  lVar4 = 0;
  local_2d8 = 0;
  local_2b8 = rglConstString<16>::vftable;
  local_2b0 = local_2a0;
  local_2a0[0] = '\0';
  local_2a8 = 6;
  local_2c8 = param_1;
  strcpy_s(local_2a0,0x10,"$BASE/");
  local_2d8 = 0;
  local_2b8 = rglString_base::vftable;
  memset(local_168,0,0x118);
  memset(local_288,0,0x118);
  pcVar3 = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    pcVar3 = *(char **)(param_2 + 8);
  }
  lVar5 = -(longlong)pcVar3;
  do {
    cVar1 = *pcVar3;
    pcVar3[(longlong)(local_288 + lVar5)] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_2b8 = rglConstString<16>::vftable;
  local_2b0 = local_2a0;
  local_2a0[0] = '\0';
  local_2a8 = 6;
  strcpy_s(local_2a0,0x10,"$BASE/");
  local_2d8 = 4;
  pcVar3 = "";
  if (local_2b0 != (char *)0x0) {
    pcVar3 = local_2b0;
  }
  pcVar3 = strstr(local_288,pcVar3);
  local_2d8 = 0;
  local_2b8 = rglString_base::vftable;
  if (pcVar3 == (char *)0x0) {
    const_string_512_init_from_string(param_1,param_2);
  }
  else {
    local_2b8 = rglConstString<16>::vftable;
    local_2b0 = local_2a0;
    local_2a0[0] = '\0';
    local_2a8 = 6;
    strcpy_s(local_2a0,0x10,"$BASE/");
    pcVar3 = "";
    if (local_2b0 != (char *)0x0) {
      pcVar3 = local_2b0;
    }
    lVar5 = -1;
    do {
      lVar6 = lVar5;
      lVar5 = lVar6 + 1;
    } while (pcVar3[lVar5] != '\0');
    local_2d8 = 0;
    local_2b8 = rglString_base::vftable;
    lVar8 = -1;
    do {
      lVar7 = lVar8 + 1;
      lVar2 = lVar8 + 1;
      lVar8 = lVar7;
    } while (local_288[lVar2] != '\0');
    do {
      cVar1 = *(char *)((longlong)&DAT_180b240d4 + lVar4);
      local_168[lVar4] = cVar1;
      lVar4 = lVar4 + 1;
    } while (cVar1 != '\0');
    strncat(local_168,local_288 + lVar6 + 1,lVar7 - lVar5);
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglConstString<512>::vftable;
    param_1[1] = param_1 + 3;
    *(undefined1 *)(param_1 + 3) = 0;
    lVar4 = -1;
    do {
      lVar6 = lVar4 + 1;
      lVar5 = lVar4 + 1;
      lVar4 = lVar6;
    } while (local_168[lVar5] != '\0');
    *(int *)(param_1 + 2) = (int)lVar6;
    strcpy_s((char *)param_1[1],0x200,local_168);
  }
  return param_1;
}




/* FUN_18071f9a0 @ 0x18071f9a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_18071f9a0(longlong param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  char *_Dst;
  uint uVar4;
  char *pcVar6;
  longlong lVar7;
  undefined1 auStackY_d18 [32];
  undefined **local_c98 [68];
  WCHAR local_a78 [280];
  WCHAR local_848 [1024];
  ulonglong local_48;
  char *pcVar5;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_d18;
  pcVar5 = (char *)0x0;
  uVar3 = path_expand_base(local_c98);
  const_string_256_init(param_1,uVar3);
  local_c98[0] = rglString_base::vftable;
  lVar7 = -1;
  MultiByteToWideChar(0xfde9,0,*(LPCSTR *)(param_1 + 8),-1,local_a78,0x118);
  GetFullPathNameW(local_a78,0x400,local_848,(LPWSTR *)0x0);
  iVar1 = WideCharToMultiByte(0xfde9,0,local_848,-1,(LPSTR)local_c98,0x118,(LPCSTR)0x0,(LPBOOL)0x0);
  _Dst = pcVar5;
  if (iVar1 != 0) {
    iVar2 = iVar1 + 1;
    if (iVar2 < 0x10) {
      iVar2 = 0x10;
    }
    _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
    *_Dst = '\0';
    FUN_18074b310(_Dst);
  }
  memcpy(_Dst,local_c98,(longlong)iVar1);
  _Dst[iVar1 + -1] = '\0';
  pcVar6 = "";
  if (_Dst != (char *)0x0) {
    pcVar6 = _Dst;
  }
  do {
    lVar7 = lVar7 + 1;
  } while (pcVar6[lVar7] != '\0');
  if ((int)lVar7 < 0x100) {
    *(int *)(param_1 + 0x10) = (int)lVar7;
    strcpy_s(*(char **)(param_1 + 8),0x100,pcVar6);
  }
  else {
    FUN_180722320("Could not set fixed-size(%d) string to: %s",0x100);
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
  }
  pcVar6 = pcVar5;
  if (*(int *)(param_1 + 0x10) != 0) {
    do {
      if (pcVar6[*(longlong *)(param_1 + 8)] == '\\') {
        pcVar6[*(longlong *)(param_1 + 8)] = '/';
      }
      uVar4 = (int)pcVar5 + 1;
      pcVar5 = (char *)(ulonglong)uVar4;
      pcVar6 = pcVar6 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x10));
  }
  if (_Dst != (char *)0x0) {
    FUN_18074b280(_Dst);
  }
  return param_1;
}




/* FUN_18071fbf0 @ 0x18071fbf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_18071fbf0(undefined8 param_1)

{
  BOOL BVar1;
  undefined8 uVar2;
  undefined1 auStackY_4c8 [32];
  undefined **local_498;
  LPCSTR local_490;
  undefined8 local_478;
  undefined **local_468 [68];
  WCHAR local_248 [280];
  ulonglong local_18;
  
  local_478 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStackY_4c8;
  uVar2 = path_expand_base(local_468,param_1);
  FUN_180722d50(&local_498,uVar2);
  local_468[0] = rglString_base::vftable;
  MultiByteToWideChar(0xfde9,0,local_490,-1,local_248,0x118);
  BVar1 = CreateDirectoryW(local_248,(LPSECURITY_ATTRIBUTES)0x0);
  local_498 = rglVarString::vftable;
  if (local_490 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  return BVar1 != 0;
}




/* FUN_18071fce0 @ 0x18071fce0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18071fce0(undefined8 param_1)

{
  DWORD DVar1;
  undefined8 uVar2;
  undefined1 auStackY_4c8 [32];
  undefined **local_498;
  LPCSTR local_490;
  undefined8 local_478;
  undefined **local_468 [68];
  WCHAR local_248 [280];
  ulonglong local_18;
  
  local_478 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStackY_4c8;
  uVar2 = path_expand_base(local_468,param_1);
  FUN_180722d50(&local_498,uVar2);
  local_468[0] = rglString_base::vftable;
  MultiByteToWideChar(0xfde9,0,local_490,-1,local_248,0x118);
  DVar1 = GetFileAttributesW(local_248);
  if ((DVar1 == 0xffffffff) || ((DVar1 & 0x10) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  local_498 = rglVarString::vftable;
  if (local_490 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  return uVar2;
}




/* FUN_18071fdd0 @ 0x18071fdd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18071fdd0(undefined8 param_1)

{
  DWORD DVar1;
  undefined8 uVar2;
  undefined1 auStackY_4c8 [32];
  undefined **local_498;
  LPCSTR local_490;
  undefined8 local_478;
  undefined **local_468 [68];
  WCHAR local_248 [280];
  ulonglong local_18;
  
  local_478 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStackY_4c8;
  uVar2 = path_expand_base(local_468,param_1);
  FUN_180722d50(&local_498,uVar2);
  local_468[0] = rglString_base::vftable;
  MultiByteToWideChar(0xfde9,0,local_490,-1,local_248,0x118);
  DVar1 = GetFileAttributesW(local_248);
  if ((DVar1 == 0xffffffff) || ((DVar1 & 0x10) != 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  local_498 = rglVarString::vftable;
  if (local_490 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  return uVar2;
}




/* get_computer_name @ 0x18071fec0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 get_computer_name(longlong *param_1)

{
  BOOL BVar1;
  undefined1 auStack_48 [32];
  DWORD local_28 [2];
  CHAR local_20 [16];
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  local_28[0] = 0x10;
  BVar1 = GetComputerNameA(local_20,local_28);
  if (BVar1 == 0) {
    format_system_error_message("Cannot Get Computer Name: #E");
    return 0;
  }
  if ((ulonglong)local_28[0] < 0x10) {
    local_20[local_28[0]] = '\0';
    (**(code **)(*param_1 + 0x10))(param_1,local_20);
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __report_rangecheckfailure();
}




/* get_game_directory_paths @ 0x18071ff50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 get_game_directory_paths(undefined8 param_1,longlong param_2)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  char *pcVar6;
  uint *_Src;
  uint uVar7;
  undefined1 auStack_258 [32];
  undefined4 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined **local_218;
  char *local_210;
  uint local_208;
  char local_200 [72];
  undefined **local_1b8;
  uint *local_1b0;
  uint local_1a8;
  uint local_1a0 [6];
  undefined **local_188;
  char *local_180;
  uint local_178;
  char local_170 [136];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_230 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_258;
  uVar7 = 0;
  local_238 = 0;
  local_228 = param_1;
  if (*(int *)(param_2 + 0x10) == 0) {
    FUN_180722e70();
  }
  else {
    local_1b8 = rglConstString<16>::vftable;
    local_1b0 = local_1a0;
    local_1a0[0] = local_1a0[0] & 0xffffff00;
    local_1a8 = 6;
    strcpy_s((char *)local_1a0,0x10,"$BASE/");
    if (*(uint *)(param_2 + 0x10) < local_1a8) {
LAB_180720018:
      bVar1 = false;
    }
    else {
      if (local_1a8 != 0) {
        pcVar6 = *(char **)(param_2 + 8);
        lVar3 = (longlong)local_1b0 - (longlong)pcVar6;
        do {
          if (*pcVar6 != pcVar6[lVar3]) goto LAB_180720018;
          uVar7 = uVar7 + 1;
          pcVar6 = pcVar6 + 1;
        } while (uVar7 < local_1a8);
      }
      bVar1 = true;
    }
    local_238 = 0;
    local_1b8 = rglString_base::vftable;
    if (bVar1) {
      FUN_180722e70(param_1,param_2);
    }
    else {
      local_218 = rglConstString<64>::vftable;
      local_210 = local_200;
      local_200[0] = '\0';
      local_208 = 6;
      strcpy_s(local_200,0x40,"/WOTS/");
      iVar2 = FUN_180724340(param_2,&local_218);
      if (iVar2 < 0) {
        (*(code *)local_218[2])(&local_218,"/Mount & Blade II Bannerlord/");
        iVar2 = FUN_180724340(param_2,&local_218);
        if (iVar2 < 0) {
          local_188 = rglConstString<64>::vftable;
          local_180 = local_170;
          local_170[0] = '\0';
          local_178 = 8;
          strcpy_s(local_170,0x40,"/Crafts/");
          local_208 = local_178;
          pcVar6 = "";
          if (local_180 != (char *)0x0) {
            pcVar6 = local_180;
          }
          strcpy_s(local_210,0x40,pcVar6);
          local_188 = rglString_base::vftable;
          iVar2 = FUN_180724340(param_2,&local_218);
          if (iVar2 < 0) {
            FUN_180722e70(param_1,param_2);
          }
          else {
            lVar3 = FUN_1807250f0(param_2,&local_1b8,local_208 + iVar2,
                                  *(undefined4 *)(param_2 + 0x10));
            local_e8 = rglConstString<128>::vftable;
            local_e0 = local_d0;
            local_d0[0] = '\0';
            local_d8 = *(undefined4 *)(lVar3 + 0x10);
            pcVar6 = "";
            if (*(char **)(lVar3 + 8) != (char *)0x0) {
              pcVar6 = *(char **)(lVar3 + 8);
            }
            strcpy_s(local_d0,0x80,pcVar6);
            local_1b8 = rglVarString::vftable;
            if (local_1b0 != (uint *)0x0) {
              FUN_18074b280();
            }
            local_1b0 = (uint *)0x0;
            local_1a0[0] = 0;
            local_1b8 = rglString_base::vftable;
            uVar4 = path_resolve_base(&local_1b8);
            const_string128_init_from_string(&local_188,uVar4);
            local_1b8 = rglString_base::vftable;
            pcVar6 = "";
            if (local_e0 != (char *)0x0) {
              pcVar6 = local_e0;
            }
            lVar3 = -1;
            do {
              lVar5 = lVar3;
              lVar3 = lVar5 + 1;
            } while (pcVar6[lVar3] != '\0');
            if (0 < (int)lVar3) {
              uVar7 = local_178 + (int)lVar3;
              if (uVar7 < 0x7f) {
                memcpy(local_180 + local_178,pcVar6,(longlong)((int)lVar5 + 2));
                local_178 = uVar7;
              }
            }
            FUN_180722d50(param_1,&local_188);
          }
        }
        else {
          lVar3 = FUN_1807250f0(param_2,&local_1b8,local_208 + iVar2,*(undefined4 *)(param_2 + 0x10)
                               );
          local_e8 = rglConstString<128>::vftable;
          local_e0 = local_d0;
          local_d0[0] = '\0';
          local_d8 = *(undefined4 *)(lVar3 + 0x10);
          pcVar6 = "";
          if (*(char **)(lVar3 + 8) != (char *)0x0) {
            pcVar6 = *(char **)(lVar3 + 8);
          }
          strcpy_s(local_d0,0x80,pcVar6);
          local_1b8 = rglVarString::vftable;
          if (local_1b0 != (uint *)0x0) {
            FUN_18074b280();
          }
          local_1b0 = (uint *)0x0;
          local_1a0[0] = 0;
          local_1b8 = rglString_base::vftable;
          uVar4 = path_resolve_base(&local_1b8);
          const_string128_init_from_string(&local_188,uVar4);
          local_1b8 = rglString_base::vftable;
          pcVar6 = "";
          if (local_e0 != (char *)0x0) {
            pcVar6 = local_e0;
          }
          lVar3 = -1;
          do {
            lVar5 = lVar3;
            lVar3 = lVar5 + 1;
          } while (pcVar6[lVar3] != '\0');
          if (0 < (int)lVar3) {
            uVar7 = local_178 + (int)lVar3;
            if (uVar7 < 0x7f) {
              memcpy((void *)((ulonglong)local_178 + (longlong)local_180),pcVar6,
                     (longlong)((int)lVar5 + 2));
              local_178 = uVar7;
            }
          }
          FUN_180722d50(param_1,&local_188);
        }
      }
      else {
        lVar3 = FUN_1807250f0(param_2,&local_1b8,local_208 + iVar2,*(undefined4 *)(param_2 + 0x10));
        local_e8 = rglConstString<128>::vftable;
        local_e0 = local_d0;
        local_d0[0] = '\0';
        local_d8 = *(undefined4 *)(lVar3 + 0x10);
        pcVar6 = "";
        if (*(char **)(lVar3 + 8) != (char *)0x0) {
          pcVar6 = *(char **)(lVar3 + 8);
        }
        strcpy_s(local_d0,0x80,pcVar6);
        local_1b8 = rglVarString::vftable;
        if (local_1b0 != (uint *)0x0) {
          FUN_18074b280();
        }
        local_1b8 = rglConstString<16>::vftable;
        local_1b0 = local_1a0;
        local_1a0[0] = 0;
        local_1a8 = 6;
        strcpy_s((char *)local_1a0,0x10,"$BASE/");
        local_238 = 4;
        local_188 = rglConstString<128>::vftable;
        local_180 = local_170;
        local_170[0] = '\0';
        local_178 = local_1a8;
        _Src = (uint *)&DAT_180a6d643;
        if (local_1b0 != (uint *)0x0) {
          _Src = local_1b0;
        }
        strcpy_s(local_170,0x80,(char *)_Src);
        local_238 = 0;
        local_1b8 = rglString_base::vftable;
        pcVar6 = "";
        if (local_e0 != (char *)0x0) {
          pcVar6 = local_e0;
        }
        lVar3 = -1;
        do {
          lVar5 = lVar3;
          lVar3 = lVar5 + 1;
        } while (pcVar6[lVar3] != '\0');
        if (0 < (int)lVar3) {
          uVar7 = local_178 + (int)lVar3;
          if (uVar7 < 0x7f) {
            memcpy(local_180 + local_178,pcVar6,(longlong)((int)lVar5 + 2));
            local_178 = uVar7;
          }
        }
        FUN_180722d50(param_1,&local_188);
      }
    }
  }
  return param_1;
}




/* FUN_1807205a0 @ 0x1807205a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

BOOL FUN_1807205a0(DWORD *param_1,undefined8 param_2,longlong *param_3,undefined8 param_4,
                  undefined8 param_5,char param_6)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  BOOL BVar4;
  int iVar5;
  undefined1 auStackY_cf8 [32];
  _PROCESS_INFORMATION local_ca8;
  _STARTUPINFOA local_c88;
  CHAR local_c18 [1024];
  CHAR local_818 [1024];
  undefined1 local_418 [1024];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStackY_cf8;
  *param_1 = 0xffffffff;
  memset(local_c18,0,0x400);
  GetCurrentDirectoryA(0x400,local_c18);
  memset(local_818,0,0x400);
  if (param_3 != (longlong *)0x0) {
    iVar5 = 0;
    lVar2 = *param_3;
    while (lVar2 != 0) {
      iVar3 = vsnprintf_format_buffer(local_818 + iVar5,&DAT_180b2414c,lVar2);
      plVar1 = param_3 + 1;
      param_3 = param_3 + 1;
      iVar5 = iVar5 + iVar3;
      lVar2 = *plVar1;
    }
  }
  memset(local_418,0,0x400);
  memset(&local_c88,0,0x68);
  local_c88.cb = 0x68;
  local_c88.wShowWindow = 1;
  local_ca8.hProcess = (HANDLE)0x0;
  local_ca8.hThread = (HANDLE)0x0;
  local_ca8.dwProcessId = 0;
  local_ca8.dwThreadId = 0;
  BVar4 = CreateProcessA((LPCSTR)0x0,local_818,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0
                         ,0,0x20,(LPVOID)0x0,local_c18,&local_c88,&local_ca8);
  if ((BVar4 == 0) || (local_ca8.dwProcessId == 0)) {
    BVar4 = -1;
  }
  else {
    *param_1 = local_ca8.dwProcessId;
    if (param_6 != '\0') {
      WaitForSingleObject(local_ca8.hProcess,0xffffffff);
    }
  }
  return BVar4;
}




/* FUN_180720750 @ 0x180720750 */

bool FUN_180720750(longlong param_1,longlong param_2)

{
  uint uVar1;
  DWORD DVar2;
  DWORD dwProcessId;
  int iVar3;
  HANDLE hObject;
  HANDLE hObject_00;
  LPCSTR lpFileName;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  bool bVar7;
  DWORD local_60;
  longlong local_5c;
  undefined4 local_54;
  undefined **local_50;
  LPCSTR local_48;
  uint local_40;
  undefined8 local_38;
  
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (LPCSTR)0x0;
  local_40 = 0;
  uVar1 = *(uint *)(param_1 + 0x10);
  if (0 < (int)uVar1) {
    FUN_180722b50(&local_50,uVar1);
    memcpy(local_48 + local_40,*(void **)(param_1 + 8),(longlong)(*(int *)(param_1 + 0x10) + 1));
    local_40 = uVar1;
  }
  iVar4 = local_40 + 9;
  FUN_180722b50(&local_50,iVar4);
  *(undefined8 *)(local_48 + local_40) = s__dump_dmp_180b24130._0_8_;
  *(undefined2 *)(local_48 + local_40 + 8) = s__dump_dmp_180b24130._8_2_;
  local_40 = iVar4;
  if (param_2 != 0) {
    DVar2 = GetCurrentThreadId();
    dwProcessId = GetCurrentProcessId();
    hObject = OpenProcess(0x450,0,dwProcessId);
    lpFileName = "";
    if (local_48 != (LPCSTR)0x0) {
      lpFileName = local_48;
    }
    hObject_00 = CreateFileA(lpFileName,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
    if ((longlong)hObject_00 - 1U < 0xfffffffffffffffe) {
      local_54 = 0;
      uVar5 = 0xe9975;
      if (DAT_180d9a12b != '\0') {
        uVar5 = 0xe9977;
      }
      lVar6 = DAT_180d9d9a0 + 8;
      local_60 = DVar2;
      local_5c = param_2;
      iVar4 = _Mtx_lock(lVar6);
      if (iVar4 != 0) {
        std::_Throw_C_error(iVar4);
      }
      iVar4 = MiniDumpWriteDump(hObject,dwProcessId,hObject_00,uVar5,&local_60,0,0);
      iVar3 = _Mtx_unlock(lVar6);
      if (iVar3 != 0) {
        std::_Throw_C_error(iVar3);
      }
      CloseHandle(hObject);
      CloseHandle(hObject_00);
      bVar7 = iVar4 == 1;
      goto LAB_180720920;
    }
  }
  bVar7 = false;
LAB_180720920:
  local_50 = rglVarString::vftable;
  if (local_48 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  return bVar7;
}




/* FUN_180720970 @ 0x180720970 */

void FUN_180720970(void)

{
  RaiseException(0xdeadface,0,0,(ULONG_PTR *)0x0);
  Sleep(1000);
  return;
}




/* FUN_1807209a0 @ 0x1807209a0 */

void FUN_1807209a0(void *param_1,longlong param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  LPCSTR pCVar4;
  LPCSTR lpOutputString;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  
  pCVar4 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pCVar4 = '\0';
  uVar2 = FUN_18074b310(pCVar4);
  *(undefined4 *)pCVar4 = DAT_180b24178;
  pCVar4[4] = DAT_180b2417c;
  if (uVar2 < 6) {
    pCVar4 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,pCVar4,6,0x10,0x13);
    uVar2 = FUN_18074b310(pCVar4);
  }
  *(undefined2 *)(pCVar4 + 4) = DAT_180ae914c;
  uVar5 = 5;
  if (param_1 != (void *)0x0) {
    lVar6 = -1;
    do {
      lVar7 = lVar6;
      lVar6 = lVar7 + 1;
    } while (*(char *)((longlong)param_1 + lVar6) != '\0');
    if (0 < (int)lVar6) {
      iVar1 = (int)lVar7;
      uVar5 = iVar1 + 6;
      if (uVar5 != 0) {
        uVar3 = iVar1 + 7;
        if (pCVar4 == (LPCSTR)0x0) {
          if ((int)uVar3 < 0x10) {
            uVar3 = 0x10;
          }
          pCVar4 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
          *pCVar4 = '\0';
        }
        else {
          if (uVar3 <= uVar2) goto LAB_180720b1e;
          pCVar4 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,pCVar4,uVar3,0x10,0x13);
        }
        uVar2 = FUN_18074b310(pCVar4);
      }
LAB_180720b1e:
      memcpy(pCVar4 + 5,param_1,(longlong)(iVar1 + 2));
    }
  }
  if (*(int *)(param_2 + 0x10) < 1) goto LAB_180720bc2;
  iVar1 = *(int *)(param_2 + 0x10) + uVar5;
  if (iVar1 != 0) {
    uVar3 = iVar1 + 1;
    if (pCVar4 == (LPCSTR)0x0) {
      if ((int)uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      pCVar4 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *pCVar4 = '\0';
    }
    else {
      if (uVar3 <= uVar2) goto LAB_180720ba8;
      pCVar4 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,pCVar4,uVar3,0x10,0x13);
    }
    FUN_18074b310(pCVar4);
  }
LAB_180720ba8:
  memcpy(pCVar4 + uVar5,*(void **)(param_2 + 8),(longlong)(*(int *)(param_2 + 0x10) + 1));
LAB_180720bc2:
  lpOutputString = "";
  if (pCVar4 != (LPCSTR)0x0) {
    lpOutputString = pCVar4;
  }
  OutputDebugStringA(lpOutputString);
  if (pCVar4 != (LPCSTR)0x0) {
    FUN_18074b280(pCVar4);
  }
  return;
}




/* FUN_180720c20 @ 0x180720c20 */

undefined8 * FUN_180720c20(undefined8 *param_1,longlong param_2,int param_3)

{
  uint uVar1;
  longlong lVar2;
  int *piVar3;
  longlong lVar4;
  int iVar5;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  lVar4 = (longlong)param_3;
  if (0 < param_3) {
    piVar3 = (int *)(param_2 + 0x10);
    do {
      iVar5 = *(int *)(param_1 + 2) + 4;
      FUN_180722b50(param_1,iVar5);
      uVar1 = *(uint *)(param_1 + 2);
      lVar2 = param_1[1];
      *(undefined4 *)((ulonglong)uVar1 + lVar2) = DAT_180b24178;
      *(undefined1 *)((undefined4 *)((ulonglong)uVar1 + lVar2) + 1) = DAT_180b2417c;
      *(int *)(param_1 + 2) = iVar5;
      if (0 < *piVar3) {
        iVar5 = iVar5 + *piVar3;
        FUN_180722b50(param_1,iVar5);
        memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),*(void **)(piVar3 + -2),
               (longlong)(*piVar3 + 1));
        *(int *)(param_1 + 2) = iVar5;
      }
      piVar3 = piVar3 + 8;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  return param_1;
}




/* create_global_named_mutex @ 0x180720d10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * create_global_named_mutex(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  DWORD DVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  HANDLE hHandle;
  char *pcVar9;
  undefined1 auStack_4f8 [32];
  undefined1 *local_4d8;
  char *local_4d0;
  char *local_4c8;
  undefined **local_4b8;
  char *local_4b0;
  undefined4 local_4a8;
  undefined8 local_4a0;
  undefined1 local_498 [8];
  undefined **local_490;
  undefined1 *local_488;
  undefined4 local_478;
  undefined8 local_470;
  char *local_468;
  undefined1 *local_460;
  undefined8 local_458;
  char local_450 [4];
  char acStack_44c [4];
  char acStack_448 [4];
  char acStack_444 [4];
  char local_440 [4];
  char local_43c [4];
  undefined1 local_438 [1024];
  ulonglong local_38;
  
  cVar4 = DAT_180d8dcc0;
  local_470 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_4f8;
  *param_1 = WindowsWatchdog::vftable;
  *(undefined1 *)(param_1 + 1) = 0;
  DVar5 = GetCurrentProcessId();
  local_4b8 = rglVarString::vftable;
  local_4a0 = 0;
  local_4b0 = (char *)0x0;
  local_4a8 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1b,0x13);
  *pcVar8 = '\0';
  local_4b0 = pcVar8;
  uVar6 = FUN_18074b310(pcVar8);
  uVar3 = s__________WOTS_Modules_Test_180b24298._12_4_;
  uVar2 = s__________WOTS_Modules_Test_180b24298._8_4_;
  uVar1 = s__________WOTS_Modules_Test_180b24298._4_4_;
  local_4a0 = CONCAT44(local_4a0._4_4_,uVar6);
  *(undefined4 *)pcVar8 = s__________WOTS_Modules_Test_180b24298._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar1;
  *(undefined4 *)(pcVar8 + 8) = uVar2;
  *(undefined4 *)(pcVar8 + 0xc) = uVar3;
  *(undefined8 *)(pcVar8 + 0x10) = s__________WOTS_Modules_Test_180b24298._16_8_;
  *(undefined2 *)(pcVar8 + 0x18) = s__________WOTS_Modules_Test_180b24298._24_2_;
  pcVar8[0x1a] = s__________WOTS_Modules_Test_180b24298[0x1a];
  local_4a8 = 0x1a;
  FUN_18071f560(&local_490);
  local_4c8 = "Global\\8DBAEBA5-40DB-4E8A-A997-E440DE7D7717";
  pcVar9 = 
  "-p %d -dd \"%scrashes\" -dl \"%slogs\" --dir-cdb-sos \"%s\" --sync-event-name \"%s\" --pub --net6-plus"
  ;
  if (cVar4 == '\0') {
    pcVar9 = 
    "-p %d -dd \"%scrashes\" -dl \"%slogs\" --dir-cdb-sos \"%s\" --sync-event-name \"%s\" --pub";
  }
  local_4d8 = &DAT_180a6d643;
  if (local_488 != (undefined1 *)0x0) {
    local_4d8 = local_488;
  }
  local_4d0 = pcVar8;
  FUN_180721b00(local_438,pcVar9,DVar5);
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,
                         "Global\\8DBAEBA5-40DB-4E8A-A997-E440DE7D7717");
  local_450[0] = s_Watchdog_Watchdog_exe_180b24188[0];
  local_450[1] = s_Watchdog_Watchdog_exe_180b24188[1];
  local_450[2] = s_Watchdog_Watchdog_exe_180b24188[2];
  local_450[3] = s_Watchdog_Watchdog_exe_180b24188[3];
  acStack_44c[0] = s_Watchdog_Watchdog_exe_180b24188[4];
  acStack_44c[1] = s_Watchdog_Watchdog_exe_180b24188[5];
  acStack_44c[2] = s_Watchdog_Watchdog_exe_180b24188[6];
  acStack_44c[3] = s_Watchdog_Watchdog_exe_180b24188[7];
  acStack_448[0] = s_Watchdog_Watchdog_exe_180b24188[8];
  acStack_448[1] = s_Watchdog_Watchdog_exe_180b24188[9];
  acStack_448[2] = s_Watchdog_Watchdog_exe_180b24188[10];
  acStack_448[3] = s_Watchdog_Watchdog_exe_180b24188[0xb];
  acStack_444[0] = s_Watchdog_Watchdog_exe_180b24188[0xc];
  acStack_444[1] = s_Watchdog_Watchdog_exe_180b24188[0xd];
  acStack_444[2] = s_Watchdog_Watchdog_exe_180b24188[0xe];
  acStack_444[3] = s_Watchdog_Watchdog_exe_180b24188[0xf];
  local_440[0] = s_Watchdog_Watchdog_exe_180b24188[0x10];
  local_440[1] = s_Watchdog_Watchdog_exe_180b24188[0x11];
  local_440[2] = s_Watchdog_Watchdog_exe_180b24188[0x12];
  local_440[3] = s_Watchdog_Watchdog_exe_180b24188[0x13];
  local_43c[0] = s_Watchdog_Watchdog_exe_180b24188[0x14];
  local_43c[1] = s_Watchdog_Watchdog_exe_180b24188[0x15];
  local_468 = local_450;
  local_460 = local_438;
  local_458 = 0;
  local_4d0 = (char *)((ulonglong)local_4d0 & 0xffffffffffffff00);
  iVar7 = FUN_1807205a0(local_498);
  if (0 < iVar7) {
    *(undefined1 *)(param_1 + 1) = 1;
  }
  WaitForSingleObject(hHandle,15000);
  CloseHandle(hHandle);
  local_490 = rglVarString::vftable;
  if (local_488 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_488 = (undefined1 *)0x0;
  local_478 = 0;
  local_490 = rglString_base::vftable;
  local_4b8 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  return param_1;
}




/* FUN_180720f40 @ 0x180720f40 */

undefined1 FUN_180720f40(longlong param_1)

{
  return *(undefined1 *)(param_1 + 8);
}




/* FUN_180720f50 @ 0x180720f50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180720f50(longlong param_1,undefined4 param_2)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  LPCSTR pCVar6;
  LPCSTR lpOutputString;
  longlong lVar7;
  uint uVar8;
  undefined1 auStack_b8 [32];
  undefined1 local_98;
  undefined **local_88;
  LPCSTR local_80;
  uint local_78;
  undefined8 local_70;
  undefined8 local_68;
  char local_60 [32];
  ulonglong local_40;
  
  local_68 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (LPCSTR)0x0;
  local_78 = 0;
  pCVar6 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pCVar6 = '\0';
  local_80 = pCVar6;
  uVar3 = FUN_18074b310(pCVar6);
  *(undefined4 *)pCVar6 = DAT_180b24178;
  pCVar6[4] = DAT_180b2417c;
  local_78 = 4;
  if (uVar3 < 8) {
    local_98 = 0x13;
    local_70._0_4_ = uVar3;
    pCVar6 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,pCVar6,8,0x10);
    local_80 = pCVar6;
    uVar3 = FUN_18074b310(pCVar6);
  }
  *(undefined4 *)(pCVar6 + 4) = DAT_180b241a0;
  local_78 = 7;
  local_70._0_4_ = uVar3;
  FUN_180722250(local_60,0x20,&DAT_180b2447c,param_2);
  lVar2 = -1;
  do {
    lVar7 = lVar2;
    lVar2 = lVar7 + 1;
  } while (local_60[lVar7 + 1] != '\0');
  uVar8 = 7;
  if (0 < (int)(lVar7 + 1)) {
    iVar1 = (int)lVar7;
    uVar8 = iVar1 + 8;
    if (uVar8 != 0) {
      uVar4 = iVar1 + 9;
      if (pCVar6 == (LPCSTR)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        pCVar6 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *pCVar6 = '\0';
        local_80 = pCVar6;
        uVar3 = FUN_18074b310(pCVar6);
        local_70._0_4_ = uVar3;
      }
      else if (uVar3 < uVar4) {
        local_98 = 0x13;
        pCVar6 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,pCVar6,uVar4,0x10);
        local_80 = pCVar6;
        uVar3 = FUN_18074b310(pCVar6);
        local_70._0_4_ = uVar3;
      }
    }
    memcpy(pCVar6 + 7,local_60,(longlong)(iVar1 + 2));
    local_78 = uVar8;
  }
  uVar4 = uVar8 + 2;
  if (uVar4 != 0) {
    uVar5 = uVar8 + 3;
    if (pCVar6 == (LPCSTR)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      pCVar6 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *pCVar6 = '\0';
    }
    else {
      if (uVar5 <= uVar3) goto LAB_180721195;
      local_98 = 0x13;
      pCVar6 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,pCVar6,uVar5,0x10);
    }
    local_80 = pCVar6;
    uVar3 = FUN_18074b310(pCVar6);
    local_70._0_4_ = uVar3;
  }
LAB_180721195:
  *(undefined2 *)(pCVar6 + uVar8) = DAT_180b24180;
  pCVar6[(ulonglong)uVar8 + 2] = DAT_180b24182;
  local_78 = uVar4;
  if (*(int *)(param_1 + 0x10) < 1) goto LAB_180721238;
  uVar8 = *(int *)(param_1 + 0x10) + uVar4;
  if (uVar8 != 0) {
    uVar5 = uVar8 + 1;
    if (pCVar6 == (LPCSTR)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      pCVar6 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *pCVar6 = '\0';
    }
    else {
      if (uVar5 <= uVar3) goto LAB_18072121d;
      local_98 = 0x13;
      pCVar6 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,pCVar6,uVar5,0x10);
    }
    local_80 = pCVar6;
    local_70._0_4_ = FUN_18074b310(pCVar6);
  }
LAB_18072121d:
  memcpy(pCVar6 + uVar4,*(void **)(param_1 + 8),(longlong)(*(int *)(param_1 + 0x10) + 1));
  local_78 = uVar8;
LAB_180721238:
  lpOutputString = "";
  if (pCVar6 != (LPCSTR)0x0) {
    lpOutputString = pCVar6;
  }
  OutputDebugStringA(lpOutputString);
  local_88 = rglVarString::vftable;
  if (pCVar6 != (LPCSTR)0x0) {
    FUN_18074b280(pCVar6);
  }
  return;
}




/* FUN_1807212a0 @ 0x1807212a0 */

void FUN_1807212a0(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  undefined **local_30;
  longlong local_28;
  
  FUN_180722d50(&local_30);
  FUN_180720f50(&local_30,param_3);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180721310 @ 0x180721310 */

void FUN_180721310(undefined8 param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  LPCSTR pCVar6;
  LPCSTR lpOutputString;
  
  pCVar6 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pCVar6 = '\0';
  uVar2 = FUN_18074b310(pCVar6);
  *(undefined4 *)pCVar6 = DAT_180b24178;
  pCVar6[4] = DAT_180b2417c;
  if (uVar2 < 8) {
    pCVar6 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,pCVar6,8,0x10,0x13);
    uVar2 = FUN_18074b310(pCVar6);
  }
  *(undefined4 *)(pCVar6 + 4) = DAT_180b24184;
  uVar5 = 7;
  iVar1 = *(int *)(param_2 + 0x10);
  if (0 < iVar1) {
    uVar5 = iVar1 + 7;
    if (uVar5 != 0) {
      uVar3 = iVar1 + 8;
      if (pCVar6 == (LPCSTR)0x0) {
        if ((int)uVar3 < 0x10) {
          uVar3 = 0x10;
        }
        pCVar6 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
        *pCVar6 = '\0';
      }
      else {
        if (uVar3 <= uVar2) goto LAB_180721468;
        pCVar6 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,pCVar6,uVar3,0x10,0x13);
      }
      uVar2 = FUN_18074b310(pCVar6);
    }
LAB_180721468:
    memcpy(pCVar6 + 7,*(void **)(param_2 + 8),(longlong)(*(int *)(param_2 + 0x10) + 1));
  }
  uVar3 = uVar5 + 4;
  if (uVar3 != 0) {
    uVar4 = uVar5 + 5;
    if (pCVar6 == (LPCSTR)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      pCVar6 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *pCVar6 = '\0';
    }
    else {
      if (uVar4 <= uVar2) goto LAB_1807214e7;
      pCVar6 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,pCVar6,uVar4,0x10,0x13);
    }
    uVar2 = FUN_18074b310(pCVar6);
  }
LAB_1807214e7:
  *(undefined4 *)(pCVar6 + uVar5) = DAT_180b24178;
  pCVar6[(ulonglong)uVar5 + 4] = DAT_180b2417c;
  if (*(int *)(param_3 + 0x10) < 1) goto LAB_180721586;
  iVar1 = *(int *)(param_3 + 0x10) + uVar3;
  if (iVar1 != 0) {
    uVar5 = iVar1 + 1;
    if (pCVar6 == (LPCSTR)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      pCVar6 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *pCVar6 = '\0';
    }
    else {
      if (uVar5 <= uVar2) goto LAB_18072156b;
      pCVar6 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,pCVar6,uVar5,0x10,0x13);
    }
    FUN_18074b310(pCVar6);
  }
LAB_18072156b:
  memcpy(pCVar6 + uVar3,*(void **)(param_3 + 8),(longlong)(*(int *)(param_3 + 0x10) + 1));
LAB_180721586:
  lpOutputString = "";
  if (pCVar6 != (LPCSTR)0x0) {
    lpOutputString = pCVar6;
  }
  OutputDebugStringA(lpOutputString);
  if (pCVar6 != (LPCSTR)0x0) {
    FUN_18074b280(pCVar6);
  }
  return;
}




/* FUN_1807215f0 @ 0x1807215f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1807215f0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  LPCSTR lpOutputString;
  undefined1 auStack_d8 [32];
  undefined **local_b8;
  longlong local_b0;
  undefined4 local_a0;
  undefined8 local_98;
  undefined1 local_88 [32];
  undefined **local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined1 local_48 [32];
  ulonglong local_28;
  
  local_98 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  FUN_180722d50(local_88);
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = 0;
  local_58 = 0;
  FUN_180722d50(local_48,param_3);
  lVar1 = FUN_180720c20(&local_b8,local_88,3);
  lpOutputString = "";
  if (*(LPCSTR *)(lVar1 + 8) != (LPCSTR)0x0) {
    lpOutputString = *(LPCSTR *)(lVar1 + 8);
  }
  OutputDebugStringA(lpOutputString);
  local_b8 = rglVarString::vftable;
  if (local_b0 != 0) {
    FUN_18074b280();
  }
  local_b0 = 0;
  local_a0 = 0;
  local_b8 = rglString_base::vftable;
  _eh_vector_destructor_iterator_(local_88,0x20,3,FUN_180722f20);
  return;
}




/* FUN_180721710 @ 0x180721710 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180721710(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  LPCSTR lpOutputString;
  undefined1 auStack_f8 [32];
  undefined **local_d8;
  LPCSTR local_d0;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  ulonglong local_28;
  
  local_b8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  FUN_180722d50(local_a8);
  FUN_180722d50(local_88,param_3);
  FUN_180722d50(local_68,param_4);
  FUN_180722d50(local_48,param_5);
  FUN_180720c20(&local_d8,local_a8,4);
  lpOutputString = "";
  if (local_d0 != (LPCSTR)0x0) {
    lpOutputString = local_d0;
  }
  OutputDebugStringA(lpOutputString);
  local_d8 = rglVarString::vftable;
  if (local_d0 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  local_d0 = (LPCSTR)0x0;
  local_c0 = 0;
  local_d8 = rglString_base::vftable;
  _eh_vector_destructor_iterator_(local_a8,0x20,4,FUN_180722f20);
  return;
}




/* FUN_180721820 @ 0x180721820 */

void FUN_180721820(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = 0;
  local_20 = 0;
  FUN_1807209a0(&DAT_180b242c4,&local_30,param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_1807218a0 @ 0x1807218a0 */

void FUN_1807218a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined **local_30;
  longlong local_28;
  
  uVar1 = 0xfffffffffffffffe;
  FUN_180722d50(&local_30);
  FUN_1807209a0(&DAT_180b242c8,&local_30,param_3,param_4,uVar1);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180721910 @ 0x180721910 */

void FUN_180721910(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = 0;
  local_20 = 0;
  FUN_1807209a0(&DAT_180b242bc,&local_30,param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_180721990 @ 0x180721990 */

void FUN_180721990(undefined8 param_1,char param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined **local_30;
  longlong local_28;
  
  puVar1 = &DAT_180aeaf24;
  if (param_2 != '\0') {
    puVar1 = &DAT_180aeaf10;
  }
  FUN_180722ca0(&local_30,puVar1,param_3,param_4,0xfffffffffffffffe);
  FUN_1807209a0(&DAT_180b242c0,&local_30);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180721a10 @ 0x180721a10 */

void FUN_180721a10(undefined8 param_1,char param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined **local_30;
  longlong local_28;
  
  puVar1 = &DAT_180aeaf24;
  if (param_2 != '\0') {
    puVar1 = &DAT_180aeaf10;
  }
  FUN_180722ca0(&local_30,puVar1,param_3,param_4,0xfffffffffffffffe);
  FUN_1807209a0(&DAT_180b242b4,&local_30);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180721a90 @ 0x180721a90 */

void FUN_180721a90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined **local_30;
  longlong local_28;
  
  uVar1 = 0xfffffffffffffffe;
  FUN_180722d50(&local_30);
  FUN_1807209a0(&DAT_180b242b8,&local_30,param_3,param_4,uVar1);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180721b00 @ 0x180721b00 */

int FUN_180721b00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar2 = (undefined8 *)get_stdio_options_ptr();
  iVar1 = __stdio_common_vsprintf_s(*puVar2,param_1,0x400,param_2,0,&local_res18,uVar3);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}




/* path_resolve_base_a @ 0x180721b70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool path_resolve_base_a(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined1 auStack_b8 [32];
  undefined1 local_98;
  undefined **local_88;
  undefined1 *local_80;
  uint local_78;
  uint local_70;
  undefined4 local_68;
  undefined8 local_60;
  FILE *local_58;
  undefined8 local_48;
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  char local_28 [16];
  ulonglong local_18;
  
  local_48 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  local_68 = 0;
  local_40 = rglConstString<16>::vftable;
  local_38 = local_28;
  local_28[0] = '\0';
  local_30 = 6;
  strcpy_s(local_28,0x10,"$BASE/");
  local_68 = 1;
  FUN_180722d50(&local_88,&local_40);
  uVar5 = local_78;
  local_68 = 0;
  local_40 = rglString_base::vftable;
  uVar8 = local_78 + 0xf;
  if (uVar8 != 0) {
    uVar4 = local_78 + 0x10;
    if (local_80 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_80 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_80 = 0;
    }
    else {
      if (uVar4 <= local_70) goto LAB_180721c7a;
      local_98 = 0x13;
      local_80 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_80,uVar4,0x10);
    }
    local_70 = FUN_18074b310(local_80);
  }
LAB_180721c7a:
  uVar3 = s_Modules_Native__180b24388._12_4_;
  uVar2 = s_Modules_Native__180b24388._8_4_;
  uVar1 = s_Modules_Native__180b24388._4_4_;
  pcVar6 = local_80 + local_78;
  *(undefined4 *)pcVar6 = s_Modules_Native__180b24388._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar1;
  *(undefined4 *)(pcVar6 + 8) = uVar2;
  *(undefined4 *)(pcVar6 + 0xc) = uVar3;
  iVar9 = uVar5 + 0x1b;
  local_78 = uVar8;
  if (iVar9 != 0) {
    uVar5 = uVar5 + 0x1c;
    if (local_80 == (undefined1 *)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_80 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_80 = 0;
    }
    else {
      if (uVar5 <= local_70) goto LAB_180721cef;
      local_98 = 0x13;
      local_80 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_80,uVar5,0x10);
    }
    local_70 = FUN_18074b310(local_80);
  }
LAB_180721cef:
  pcVar6 = local_80 + local_78;
  *(undefined8 *)pcVar6 = s_steam_target_180b24398._0_8_;
  *(undefined4 *)(pcVar6 + 8) = s_steam_target_180b24398._8_4_;
  pcVar6[0xc] = s_steam_target_180b24398[0xc];
  local_60 = 0;
  local_58 = (FILE *)0x0;
  puVar7 = &DAT_180a6d643;
  if (local_80 != (undefined1 *)0x0) {
    puVar7 = local_80;
  }
  local_78 = iVar9;
  FUN_180729d70(&local_60,puVar7,&DAT_180adeae4);
  bVar10 = local_58 != (FILE *)0x0;
  if (local_58 != (FILE *)0x0) {
    fclose(local_58);
    local_58 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_88 = rglVarString::vftable;
  if (local_80 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return bVar10;
}




/* path_resolve_base_b @ 0x180721dc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool path_resolve_base_b(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined1 auStack_b8 [32];
  undefined1 local_98;
  undefined **local_88;
  undefined1 *local_80;
  uint local_78;
  uint local_70;
  undefined4 local_68;
  undefined8 local_60;
  FILE *local_58;
  undefined8 local_48;
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  char local_28 [16];
  ulonglong local_18;
  
  local_48 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  local_68 = 0;
  local_40 = rglConstString<16>::vftable;
  local_38 = local_28;
  local_28[0] = '\0';
  local_30 = 6;
  strcpy_s(local_28,0x10,"$BASE/");
  local_68 = 1;
  FUN_180722d50(&local_88,&local_40);
  uVar5 = local_78;
  local_68 = 0;
  local_40 = rglString_base::vftable;
  uVar8 = local_78 + 0xf;
  if (uVar8 != 0) {
    uVar4 = local_78 + 0x10;
    if (local_80 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_80 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_80 = 0;
    }
    else {
      if (uVar4 <= local_70) goto LAB_180721eca;
      local_98 = 0x13;
      local_80 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_80,uVar4,0x10);
    }
    local_70 = FUN_18074b310(local_80);
  }
LAB_180721eca:
  uVar3 = s_Modules_Native__180b24388._12_4_;
  uVar2 = s_Modules_Native__180b24388._8_4_;
  uVar1 = s_Modules_Native__180b24388._4_4_;
  pcVar6 = local_80 + local_78;
  *(undefined4 *)pcVar6 = s_Modules_Native__180b24388._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar1;
  *(undefined4 *)(pcVar6 + 8) = uVar2;
  *(undefined4 *)(pcVar6 + 0xc) = uVar3;
  iVar9 = uVar5 + 0x19;
  local_78 = uVar8;
  if (iVar9 != 0) {
    uVar5 = uVar5 + 0x1a;
    if (local_80 == (undefined1 *)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_80 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_80 = 0;
    }
    else {
      if (uVar5 <= local_70) goto LAB_180721f3f;
      local_98 = 0x13;
      local_80 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_80,uVar5,0x10);
    }
    local_70 = FUN_18074b310(local_80);
  }
LAB_180721f3f:
  pcVar6 = local_80 + local_78;
  *(undefined8 *)pcVar6 = s_gog_target_180b24428._0_8_;
  *(undefined2 *)(pcVar6 + 8) = s_gog_target_180b24428._8_2_;
  pcVar6[10] = s_gog_target_180b24428[10];
  local_60 = 0;
  local_58 = (FILE *)0x0;
  puVar7 = &DAT_180a6d643;
  if (local_80 != (undefined1 *)0x0) {
    puVar7 = local_80;
  }
  local_78 = iVar9;
  FUN_180729d70(&local_60,puVar7,&DAT_180adeae4);
  bVar10 = local_58 != (FILE *)0x0;
  if (local_58 != (FILE *)0x0) {
    fclose(local_58);
    local_58 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_88 = rglVarString::vftable;
  if (local_80 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return bVar10;
}




/* path_resolve_base_c @ 0x180722010 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool path_resolve_base_c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined1 auStack_b8 [32];
  undefined1 local_98;
  undefined **local_88;
  undefined1 *local_80;
  uint local_78;
  uint local_70;
  undefined4 local_68;
  undefined8 local_60;
  FILE *local_58;
  undefined8 local_48;
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  char local_28 [16];
  ulonglong local_18;
  
  local_48 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  local_68 = 0;
  local_40 = rglConstString<16>::vftable;
  local_38 = local_28;
  local_28[0] = '\0';
  local_30 = 6;
  strcpy_s(local_28,0x10,"$BASE/");
  local_68 = 1;
  FUN_180722d50(&local_88,&local_40);
  uVar5 = local_78;
  local_68 = 0;
  local_40 = rglString_base::vftable;
  uVar8 = local_78 + 0xf;
  if (uVar8 != 0) {
    uVar4 = local_78 + 0x10;
    if (local_80 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_80 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_80 = 0;
    }
    else {
      if (uVar4 <= local_70) goto LAB_18072211a;
      local_98 = 0x13;
      local_80 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_80,uVar4,0x10);
    }
    local_70 = FUN_18074b310(local_80);
  }
LAB_18072211a:
  uVar3 = s_Modules_Native__180b24388._12_4_;
  uVar2 = s_Modules_Native__180b24388._8_4_;
  uVar1 = s_Modules_Native__180b24388._4_4_;
  pcVar6 = local_80 + local_78;
  *(undefined4 *)pcVar6 = s_Modules_Native__180b24388._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar1;
  *(undefined4 *)(pcVar6 + 8) = uVar2;
  *(undefined4 *)(pcVar6 + 0xc) = uVar3;
  iVar9 = uVar5 + 0x1a;
  local_78 = uVar8;
  if (iVar9 != 0) {
    uVar5 = uVar5 + 0x1b;
    if (local_80 == (undefined1 *)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_80 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_80 = 0;
    }
    else {
      if (uVar5 <= local_70) goto LAB_18072218f;
      local_98 = 0x13;
      local_80 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_80,uVar5,0x10);
    }
    local_70 = FUN_18074b310(local_80);
  }
LAB_18072218f:
  *(undefined8 *)(local_80 + local_78) = s_epic_target_180b24438._0_8_;
  *(undefined4 *)(local_80 + local_78 + 8) = s_epic_target_180b24438._8_4_;
  local_60 = 0;
  local_58 = (FILE *)0x0;
  puVar7 = &DAT_180a6d643;
  if (local_80 != (undefined1 *)0x0) {
    puVar7 = local_80;
  }
  local_78 = iVar9;
  FUN_180729d70(&local_60,puVar7,&DAT_180adeae4);
  bVar10 = local_58 != (FILE *)0x0;
  if (local_58 != (FILE *)0x0) {
    fclose(local_58);
    local_58 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_88 = rglVarString::vftable;
  if (local_80 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return bVar10;
}




/* FUN_180722250 @ 0x180722250 */

void FUN_180722250(char *param_1,size_t param_2,char *param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 local_res20;
  
  local_res20 = param_4;
  iVar1 = vsnprintf(param_1,param_2,param_3,(va_list)&local_res20);
  if (iVar1 < 0) {
    param_1[param_2 - 1] = '\0';
  }
  return;
}




/* FUN_180722280 @ 0x180722280 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180722280(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_258 [32];
  undefined8 local_238;
  undefined8 *local_230;
  undefined1 local_228 [512];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_258;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (ulonglong *)get_stdio_options_ptr();
  local_238 = 0;
  local_230 = &local_res10;
  __stdio_common_vsprintf(*puVar1 | 1,local_228,0x200,param_1);
  (*(code *)**(undefined8 **)*DAT_180d9d998)((undefined8 *)*DAT_180d9d998,local_228,0);
  return;
}




/* FUN_180722320 @ 0x180722320 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180722320(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_1058 [32];
  undefined8 local_1038;
  undefined8 *local_1030;
  undefined1 local_1028 [4096];
  ulonglong local_28;
  undefined8 uStack_18;
  
  uStack_18 = 0x180722340;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1058;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (ulonglong *)get_stdio_options_ptr();
  local_1038 = 0;
  local_1030 = &local_res10;
  __stdio_common_vsprintf(*puVar1 | 1,local_1028,0x1000,param_1);
  (**(code **)(*(longlong *)*DAT_180d9d998 + 8))((longlong *)*DAT_180d9d998,local_1028,0);
  return;
}




/* FUN_1807223c0 @ 0x1807223c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1807223c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_258 [32];
  undefined8 local_238;
  undefined8 *local_230;
  undefined1 local_228 [512];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_258;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (ulonglong *)get_stdio_options_ptr();
  local_238 = 0;
  local_230 = &local_res10;
  __stdio_common_vsprintf(*puVar1 | 1,local_228,0x200,param_1);
  (**(code **)(*(longlong *)*DAT_180d9d998 + 0x10))((longlong *)*DAT_180d9d998,local_228,0);
  return;
}




/* FUN_180722460 @ 0x180722460 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180722460(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_258 [32];
  undefined8 local_238;
  undefined8 *local_230;
  undefined1 local_228 [512];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_258;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (ulonglong *)get_stdio_options_ptr();
  local_238 = 0;
  local_230 = &local_res10;
  __stdio_common_vsprintf(*puVar1 | 1,local_228,0x200,param_1);
  (**(code **)(*(longlong *)*DAT_180d9d998 + 0x18))((longlong *)*DAT_180d9d998,local_228);
  return;
}




/* format_system_error_message @ 0x180722500 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void format_system_error_message(undefined8 param_1)

{
  char *pcVar1;
  DWORD DVar2;
  ulonglong *puVar3;
  char *_Dst;
  int iVar4;
  longlong lVar5;
  size_t _Size;
  CHAR CStack_14028;
  char acStack_14027 [16383];
  char acStack_10028 [65560];
  longlong lVar6;
  
  DVar2 = GetLastError();
  DVar2 = FormatMessageA(0x1000,(LPCVOID)0x0,DVar2,0x400,&CStack_14028,0x2000,(va_list *)0x0);
  if (DVar2 == 0) {
    DVar2 = GetLastError();
    FUN_180722320("Formatting system error message failed with %d!",DVar2);
  }
  puVar3 = (ulonglong *)get_stdio_options_ptr();
  __stdio_common_vsprintf(*puVar3 | 1,acStack_10028,0x10000,param_1);
  _Dst = strstr(acStack_10028,"#E");
  if (_Dst != (char *)0x0) {
    lVar6 = -1;
    do {
      lVar5 = lVar6 + 1;
      pcVar1 = acStack_14027 + lVar6;
      lVar6 = lVar5;
    } while (*pcVar1 != '\0');
    iVar4 = (int)lVar5;
    _Size = (size_t)(iVar4 + 1);
    memmove(_Dst + (iVar4 + 3),_Dst + 2,_Size);
    memcpy(_Dst,&CStack_14028,_Size);
  }
  FUN_180722320(acStack_10028);
  return;
}




/* FUN_180722640 @ 0x180722640 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180722640(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_258 [32];
  undefined8 local_238;
  undefined8 *local_230;
  undefined1 local_228 [512];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_258;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (ulonglong *)get_stdio_options_ptr();
  local_238 = 0;
  local_230 = &local_res10;
  __stdio_common_vsprintf(*puVar1 | 1,local_228,0x200,param_1);
  (**(code **)**(undefined8 **)(DAT_180d9d998 + 8))(*(undefined8 **)(DAT_180d9d998 + 8),local_228);
  return;
}




/* FUN_1807226e0 @ 0x1807226e0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1807226e0(undefined8 param_1)

{
  ulonglong *puVar1;
  undefined1 auStack_10028 [65560];
  
  puVar1 = (ulonglong *)get_stdio_options_ptr();
  __stdio_common_vsprintf(*puVar1 | 1,auStack_10028,0x10000,param_1);
  (**(code **)(*(longlong *)*DAT_180d9d998 + 0x38))((longlong *)*DAT_180d9d998,auStack_10028);
  return;
}




/* FUN_180722780 @ 0x180722780 */

undefined8 * FUN_180722780(undefined8 *param_1,longlong param_2)

{
  char *pcVar1;
  
  pcVar1 = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    pcVar1 = *(char **)(param_2 + 8);
  }
  pcVar1 = strrchr(pcVar1,0x2e);
  if (pcVar1 == (char *)0x0) {
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglConstString<16>::vftable;
    param_1[1] = param_1 + 3;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    strcpy_s((char *)param_1[1],0x10,"");
  }
  else {
    rgl_const_string16_init(param_1,pcVar1 + 1);
  }
  return param_1;
}




/* FUN_180722830 @ 0x180722830 */

undefined8 * FUN_180722830(undefined8 *param_1,longlong param_2)

{
  char *pcVar1;
  ulonglong uVar2;
  
  pcVar1 = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    pcVar1 = *(char **)(param_2 + 8);
  }
  pcVar1 = strrchr(pcVar1,0x2e);
  if (pcVar1 != (char *)0x0) {
    uVar2 = 0xffffffffffffffff;
    do {
      uVar2 = uVar2 + 1;
    } while (pcVar1[uVar2] != '\0');
    if (uVar2 < 0x10) {
      rgl_const_string16_init(param_1,pcVar1);
      return param_1;
    }
  }
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<16>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  strcpy_s((char *)param_1[1],0x10,"");
  return param_1;
}




/* FUN_180722900 @ 0x180722900 */

longlong FUN_180722900(longlong param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  
  const_string_256_init();
  uVar2 = *(int *)(param_2 + 0x10) - 1;
  if (-1 < (int)uVar2) {
    lVar1 = (longlong)(int)uVar2;
    while (*(char *)(*(longlong *)(param_2 + 8) + lVar1) != '.') {
      uVar2 = uVar2 - 1;
      lVar1 = lVar1 + -1;
      if (lVar1 < 0) {
        return param_1;
      }
    }
    if (uVar2 != 0xffffffff) {
      *(undefined1 *)((ulonglong)uVar2 + *(longlong *)(param_1 + 8)) = 0;
      lVar1 = -1;
      do {
        lVar1 = lVar1 + 1;
      } while (*(char *)(*(longlong *)(param_1 + 8) + lVar1) != '\0');
      *(int *)(param_1 + 0x10) = (int)lVar1;
    }
  }
  return param_1;
}




/* FUN_1807229a0 @ 0x1807229a0 */

longlong * FUN_1807229a0(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  pcVar1 = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    pcVar1 = *(char **)(param_2 + 8);
  }
  pcVar1 = strrchr(pcVar1,0x2f);
  *param_1 = (longlong)rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = (longlong)rglConstString<256>::vftable;
  param_1[1] = (longlong)(param_1 + 3);
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if (pcVar1 != (char *)0x0) {
    (**(code **)(*param_1 + 0x10))(param_1,pcVar1 + 1);
    return param_1;
  }
  fixed_string_assign_warn_2(param_1,param_2,param_3,param_4,1,uVar2);
  return param_1;
}




/* FUN_180722a60 @ 0x180722a60 */

longlong FUN_180722a60(longlong param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  
  const_string_256_init();
  uVar3 = *(int *)(param_2 + 0x10) - 1;
  if (-1 < (int)uVar3) {
    lVar1 = (longlong)(int)uVar3;
    uVar2 = uVar3;
    do {
      if (*(char *)(*(longlong *)(param_2 + 8) + lVar1) == '/') {
        if (uVar2 != 0xffffffff) {
          *(undefined1 *)((ulonglong)uVar2 + *(longlong *)(param_1 + 8)) = 0;
          lVar1 = -1;
          do {
            lVar1 = lVar1 + 1;
          } while (*(char *)(*(longlong *)(param_1 + 8) + lVar1) != '\0');
          *(int *)(param_1 + 0x10) = (int)lVar1;
          return param_1;
        }
        break;
      }
      uVar2 = uVar2 - 1;
      lVar1 = lVar1 + -1;
    } while (-1 < lVar1);
  }
  if (-1 < (int)uVar3) {
    lVar1 = (longlong)(int)uVar3;
    while (*(char *)(*(longlong *)(param_2 + 8) + lVar1) != '\\') {
      uVar3 = uVar3 - 1;
      lVar1 = lVar1 + -1;
      if (lVar1 < 0) {
        return param_1;
      }
    }
    if (uVar3 != 0xffffffff) {
      *(undefined1 *)((ulonglong)uVar3 + *(longlong *)(param_1 + 8)) = 0;
      lVar1 = -1;
      do {
        lVar1 = lVar1 + 1;
      } while (*(char *)(*(longlong *)(param_1 + 8) + lVar1) != '\0');
      *(int *)(param_1 + 0x10) = (int)lVar1;
    }
  }
  return param_1;
}




/* FUN_180722b50 @ 0x180722b50 */

void FUN_180722b50(longlong param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  
  if (param_2 != 0) {
    uVar2 = param_2 + 1;
    if (*(longlong *)(param_1 + 8) == 0) {
      if ((int)uVar2 < 0x10) {
        uVar2 = 0x10;
      }
      puVar4 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar2,0x13);
      *(undefined1 **)(param_1 + 8) = puVar4;
      *puVar4 = 0;
      uVar1 = FUN_18074b310(*(undefined8 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 0x18) = uVar1;
    }
    else if (*(uint *)(param_1 + 0x18) < uVar2) {
      uVar3 = crash_handle_exception(DAT_180d9d9a8,*(longlong *)(param_1 + 8),uVar2,0x10,0x13);
      *(undefined8 *)(param_1 + 8) = uVar3;
      uVar1 = FUN_18074b310(uVar3);
      *(undefined4 *)(param_1 + 0x18) = uVar1;
      return;
    }
  }
  return;
}




/* FUN_180722be0 @ 0x180722be0 */

undefined8 * FUN_180722be0(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return param_1;
}




/* FUN_180722c30 @ 0x180722c30 */

undefined8 * FUN_180722c30(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180722ca0 @ 0x180722ca0 */

undefined8 * FUN_180722ca0(undefined8 *param_1,void *param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  if (param_2 != (void *)0x0) {
    uVar1 = 0xffffffffffffffff;
    do {
      uVar2 = uVar1;
      uVar1 = uVar2 + 1;
    } while (*(char *)((longlong)param_2 + uVar1) != '\0');
    FUN_180722b50(param_1,uVar1 & 0xffffffff,param_3,param_4,0xfffffffffffffffe);
    if ((int)uVar1 == 0) {
      *(undefined4 *)(param_1 + 2) = 0;
      if ((undefined1 *)param_1[1] != (undefined1 *)0x0) {
        *(undefined1 *)param_1[1] = 0;
      }
    }
    else {
      memcpy((void *)param_1[1],param_2,(ulonglong)((int)uVar2 + 2));
      *(int *)(param_1 + 2) = (int)uVar1;
    }
  }
  return param_1;
}




/* FUN_180722d50 @ 0x180722d50 */

undefined8 *
FUN_180722d50(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *_Src;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,*(undefined4 *)(param_2 + 0x10),param_3,param_4,0xfffffffffffffffe);
  if (*(int *)(param_2 + 0x10) < 1) {
    if (*(longlong *)(param_2 + 8) != 0) {
      *(undefined4 *)(param_1 + 2) = 0;
      if ((undefined1 *)param_1[1] != (undefined1 *)0x0) {
        *(undefined1 *)param_1[1] = 0;
      }
    }
  }
  else {
    _Src = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      _Src = *(undefined1 **)(param_2 + 8);
    }
    memcpy((void *)param_1[1],_Src,(longlong)(*(int *)(param_2 + 0x10) + 1));
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x10);
  }
  return param_1;
}




/* FUN_180722e00 @ 0x180722e00 */

undefined8 * FUN_180722e00(undefined8 *param_1,longlong param_2)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x10);
  param_1[1] = *(undefined8 *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return param_1;
}




/* FUN_180722e70 @ 0x180722e70 */

undefined8 *
FUN_180722e70(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,*(undefined4 *)(param_2 + 0x10),param_3,param_4,0xfffffffffffffffe);
  if (*(int *)(param_2 + 0x10) == 0) {
    if (*(longlong *)(param_2 + 8) != 0) {
      *(undefined4 *)(param_1 + 2) = 0;
      if ((undefined1 *)param_1[1] != (undefined1 *)0x0) {
        *(undefined1 *)param_1[1] = 0;
      }
      *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
    }
  }
  else {
    memcpy((void *)param_1[1],*(void **)(param_2 + 8),(ulonglong)(*(int *)(param_2 + 0x10) + 1));
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)((longlong)param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  }
  return param_1;
}




/* FUN_180722f20 @ 0x180722f20 */

void FUN_180722f20(undefined8 *param_1)

{
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




/* FUN_180722f70 @ 0x180722f70 */

longlong FUN_180722f70(longlong param_1,longlong param_2)

{
  uint uVar1;
  ulonglong _Size;
  
  uVar1 = *(uint *)(param_2 + 0x10);
  _Size = (ulonglong)uVar1;
  if (*(longlong *)(param_2 + 8) != 0) {
    FUN_180722b50(param_1,_Size);
  }
  if (uVar1 != 0) {
    memcpy(*(void **)(param_1 + 8),*(void **)(param_2 + 8),_Size);
  }
  *(uint *)(param_1 + 0x10) = uVar1;
  if (*(longlong *)(param_1 + 8) != 0) {
    *(undefined1 *)(_Size + *(longlong *)(param_1 + 8)) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  return param_1;
}




/* FUN_180722fe0 @ 0x180722fe0 */

void FUN_180722fe0(longlong param_1,void *param_2)

{
  ulonglong uVar1;
  
  if (param_2 == (void *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
      **(undefined1 **)(param_1 + 8) = 0;
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return;
  }
  uVar1 = 0xffffffffffffffff;
  do {
    uVar1 = uVar1 + 1;
  } while (*(char *)((longlong)param_2 + uVar1) != '\0');
  FUN_180722b50(param_1,uVar1 & 0xffffffff);
  if ((int)uVar1 != 0) {
    memcpy(*(void **)(param_1 + 8),param_2,uVar1 & 0xffffffff);
  }
  *(int *)(param_1 + 0x10) = (int)uVar1;
  if (*(longlong *)(param_1 + 8) != 0) {
    *(undefined1 *)((uVar1 & 0xffffffff) + *(longlong *)(param_1 + 8)) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}




/* FUN_180723070 @ 0x180723070 */

undefined8 *
FUN_180723070(undefined8 param_1,undefined8 *param_2,longlong param_3,undefined8 param_4)

{
  int iVar1;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722f70(param_2,param_1,param_3,param_4,1,0xfffffffffffffffe);
  if (0 < *(int *)(param_3 + 0x10)) {
    iVar1 = *(int *)(param_2 + 2) + *(int *)(param_3 + 0x10);
    FUN_180722b50(param_2,iVar1);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]),*(void **)(param_3 + 8),
           (longlong)(*(int *)(param_3 + 0x10) + 1));
    *(int *)(param_2 + 2) = iVar1;
  }
  return param_2;
}




/* FUN_180723120 @ 0x180723120 */

undefined8 *
FUN_180723120(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722f70(param_2,param_1,param_3,param_4,1,0xfffffffffffffffe);
  FUN_1807237b0(param_2,param_3);
  return param_2;
}




/* FUN_1807231a0 @ 0x1807231a0 */

undefined8 *
FUN_1807231a0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722f70(param_2,param_1,param_3,param_4,1,0xfffffffffffffffe);
  FUN_1807235d0(param_2,param_3);
  return param_2;
}




/* FUN_180723220 @ 0x180723220 */

void FUN_180723220(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined **local_30;
  longlong local_28;
  
  uVar1 = FUN_180723070(param_1,&local_30,param_2,param_4,0xfffffffffffffffe);
  varstring_move_assign(param_1,uVar1);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180723290 @ 0x180723290 */

void FUN_180723290(longlong param_1,void *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *_Dst;
  longlong lVar5;
  ulonglong _Size;
  uint local_res8;
  undefined **local_48;
  undefined1 *local_40;
  uint local_38;
  uint local_30;
  undefined4 local_2c;
  longlong lVar6;
  
  _Dst = (undefined1 *)0x0;
  local_48 = rglVarString::vftable;
  local_res8 = 0;
  uVar3 = local_res8;
  local_res8 = 0;
  local_30 = 0;
  local_40 = (undefined1 *)0x0;
  local_38 = 0;
  local_2c = 0;
  uVar1 = *(uint *)(param_1 + 0x10);
  _Size = (ulonglong)uVar1;
  if (*(longlong *)(param_1 + 8) == 0) {
LAB_180723340:
    local_res8 = uVar3;
    local_30 = local_res8;
    if (uVar1 != 0) {
      memcpy(_Dst,*(void **)(param_1 + 8),_Size);
    }
  }
  else if (uVar1 != 0) {
    iVar2 = uVar1 + 1;
    if ((int)(uVar1 + 1) < 0x10) {
      iVar2 = 0x10;
    }
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
    *_Dst = 0;
    local_40 = _Dst;
    uVar3 = FUN_18074b310(_Dst);
    goto LAB_180723340;
  }
  if (_Dst != (undefined1 *)0x0) {
    _Dst[_Size] = 0;
  }
  local_2c = *(undefined4 *)(param_1 + 0x1c);
  local_38 = uVar1;
  if (param_2 == (void *)0x0) goto LAB_180723413;
  lVar5 = -1;
  do {
    lVar6 = lVar5;
    lVar5 = lVar6 + 1;
  } while (*(char *)((longlong)param_2 + lVar5) != '\0');
  if ((int)lVar5 < 1) goto LAB_180723413;
  uVar3 = uVar1 + (int)lVar5;
  if (uVar3 != 0) {
    uVar4 = uVar3 + 1;
    if (_Dst == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *_Dst = 0;
    }
    else {
      if (uVar4 <= local_res8) goto LAB_1807233f4;
      _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar4,0x10,0x13);
    }
    local_40 = _Dst;
    local_30 = FUN_18074b310(_Dst);
  }
LAB_1807233f4:
  memcpy(_Dst + _Size,param_2,(longlong)((int)lVar6 + 2));
  local_38 = uVar3;
LAB_180723413:
  varstring_move_assign(param_1,&local_48);
  local_48 = rglVarString::vftable;
  if (local_40 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180723470 @ 0x180723470 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180723470(longlong param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  ulonglong *puVar3;
  char *_DstBuf;
  longlong lVar4;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_478 [32];
  undefined8 local_458;
  va_list local_450;
  char local_438 [1024];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_478;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar3 = (ulonglong *)get_stdio_options_ptr();
  _DstBuf = (char *)0x0;
  local_458 = 0;
  local_450 = (va_list)&local_res18;
  iVar2 = __stdio_common_vsprintf(*puVar3 | 1,0,0,param_2);
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  if (iVar2 < 0x400) {
    local_458 = 0;
    local_450 = (va_list)&local_res18;
    __stdio_common_vsprintf(*puVar3 | 1,local_438,0x400,param_2);
    lVar1 = -1;
    do {
      lVar4 = lVar1;
      lVar1 = lVar4 + 1;
    } while (local_438[lVar4 + 1] != '\0');
    iVar2 = (int)(lVar4 + 1);
    if (0 < iVar2) {
      iVar2 = *(int *)(param_1 + 0x10) + iVar2;
      FUN_180722b50(param_1,iVar2);
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),local_438,
             (longlong)((int)lVar4 + 2));
      *(int *)(param_1 + 0x10) = iVar2;
    }
  }
  else {
    iVar2 = iVar2 + 1;
    if (iVar2 != 0) {
      _DstBuf = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,3);
    }
    vsnprintf(_DstBuf,(longlong)iVar2,param_2,(va_list)&local_res18);
    FUN_1807235d0(param_1,_DstBuf);
    if (_DstBuf != (char *)0x0) {
      FUN_18074b280(_DstBuf);
    }
  }
  return;
}




/* FUN_1807235d0 @ 0x1807235d0 */

void FUN_1807235d0(longlong param_1,void *param_2)

{
  longlong lVar1;
  int iVar3;
  longlong lVar2;
  
  if (param_2 != (void *)0x0) {
    lVar1 = -1;
    do {
      lVar2 = lVar1;
      lVar1 = lVar2 + 1;
    } while (*(char *)((longlong)param_2 + lVar1) != '\0');
    if (0 < (int)lVar1) {
      iVar3 = *(int *)(param_1 + 0x10) + (int)lVar1;
      FUN_180722b50(param_1,iVar3);
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),param_2,
             (longlong)((int)lVar2 + 2));
      *(int *)(param_1 + 0x10) = iVar3;
    }
  }
  return;
}




/* FUN_180723640 @ 0x180723640 */

void FUN_180723640(longlong param_1,longlong param_2,int param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  undefined **local_30;
  void *local_28;
  uint local_20;
  
  FUN_180722ca0(&local_30);
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(char *)(param_2 + lVar1) != '\0');
  iVar3 = (uint)lVar1 - param_3;
  if (local_20 < (uint)lVar1) {
    iVar3 = local_20 - param_3;
  }
  uVar2 = iVar3 + param_3;
  if (uVar2 < local_20) {
    lVar1 = (longlong)(int)uVar2;
    do {
      *(undefined1 *)((lVar1 - iVar3) + (longlong)local_28) =
           *(undefined1 *)(lVar1 + (longlong)local_28);
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 1;
    } while (uVar2 < local_20);
  }
  local_20 = local_20 - iVar3;
  *(undefined1 *)((ulonglong)local_20 + (longlong)local_28) = 0;
  if (0 < (int)local_20) {
    iVar3 = *(int *)(param_1 + 0x10) + local_20;
    FUN_180722b50(param_1,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),local_28,
           (longlong)(int)(local_20 + 1));
    *(int *)(param_1 + 0x10) = iVar3;
  }
  local_30 = rglVarString::vftable;
  if (local_28 != (void *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180723750 @ 0x180723750 */

void FUN_180723750(longlong param_1,longlong param_2)

{
  int iVar1;
  
  if (0 < *(int *)(param_2 + 0x10)) {
    iVar1 = *(int *)(param_1 + 0x10) + *(int *)(param_2 + 0x10);
    FUN_180722b50(param_1,iVar1);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),
           *(void **)(param_2 + 8),(longlong)(*(int *)(param_2 + 0x10) + 1));
    *(int *)(param_1 + 0x10) = iVar1;
  }
  return;
}




/* FUN_1807237b0 @ 0x1807237b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1807237b0(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined1 auStack_48 [32];
  char local_28 [16];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  vsnprintf_format_buffer(local_28,&DAT_180adebe8,param_2);
  lVar1 = -1;
  do {
    lVar2 = lVar1;
    lVar1 = lVar2 + 1;
  } while (local_28[lVar2 + 1] != '\0');
  iVar3 = (int)(lVar2 + 1);
  if (0 < iVar3) {
    iVar3 = *(int *)(param_1 + 0x10) + iVar3;
    FUN_180722b50(param_1,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),local_28,
           (longlong)((int)lVar2 + 2));
    *(int *)(param_1 + 0x10) = iVar3;
  }
  return;
}




/* FUN_180723850 @ 0x180723850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180723850(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined1 auStack_58 [32];
  char local_38 [32];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  FUN_180722250(local_38,0x20,&DAT_180b2447c,param_2);
  lVar1 = -1;
  do {
    lVar2 = lVar1;
    lVar1 = lVar2 + 1;
  } while (local_38[lVar2 + 1] != '\0');
  iVar3 = (int)(lVar2 + 1);
  if (0 < iVar3) {
    iVar3 = *(int *)(param_1 + 0x10) + iVar3;
    FUN_180722b50(param_1,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),local_38,
           (longlong)((int)lVar2 + 2));
    *(int *)(param_1 + 0x10) = iVar3;
  }
  return;
}




/* FUN_1807238f0 @ 0x1807238f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1807238f0(longlong param_1,float param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auStack_58 [32];
  char local_38 [32];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  FUN_180722250(local_38,0x20,&DAT_180ae91d0,(double)param_2);
  lVar1 = -1;
  do {
    lVar3 = lVar1;
    lVar1 = lVar3 + 1;
  } while (local_38[lVar3 + 1] != '\0');
  iVar2 = (int)(lVar3 + 1);
  if (0 < iVar2) {
    iVar2 = *(int *)(param_1 + 0x10) + iVar2;
    FUN_180722b50(param_1,iVar2);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),local_38,
           (longlong)((int)lVar3 + 2));
    *(int *)(param_1 + 0x10) = iVar2;
  }
  return;
}




/* FUN_1807239a0 @ 0x1807239a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1807239a0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined1 auStack_58 [32];
  char local_38 [32];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  FUN_180722250(local_38,0x20,&DAT_180ae4e14,param_2);
  lVar1 = -1;
  do {
    lVar2 = lVar1;
    lVar1 = lVar2 + 1;
  } while (local_38[lVar2 + 1] != '\0');
  iVar3 = (int)(lVar2 + 1);
  if (0 < iVar3) {
    iVar3 = *(int *)(param_1 + 0x10) + iVar3;
    FUN_180722b50(param_1,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),local_38,
           (longlong)((int)lVar2 + 2));
    *(int *)(param_1 + 0x10) = iVar3;
  }
  return;
}




/* FUN_180723a40 @ 0x180723a40 */

void FUN_180723a40(longlong param_1,int param_2,int param_3)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x10);
  if (uVar3 < (uint)(param_2 + param_3)) {
    param_3 = uVar3 - param_2;
  }
  uVar1 = param_2 + param_3;
  if (uVar1 < uVar3) {
    lVar2 = (longlong)(int)uVar1;
    do {
      lVar2 = lVar2 + 1;
      uVar1 = uVar1 + 1;
      *(undefined1 *)((*(longlong *)(param_1 + 8) - (longlong)param_3) + -1 + lVar2) =
           *(undefined1 *)(*(longlong *)(param_1 + 8) + -1 + lVar2);
      uVar3 = *(uint *)(param_1 + 0x10);
    } while (uVar1 < uVar3);
  }
  *(uint *)(param_1 + 0x10) = uVar3 - param_3;
  *(undefined1 *)((ulonglong)(uVar3 - param_3) + *(longlong *)(param_1 + 8)) = 0;
  return;
}




/* FUN_180723ab0 @ 0x180723ab0 */

void FUN_180723ab0(longlong param_1,undefined1 *param_2,int *param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  *param_3 = 0;
  uVar5 = *(uint *)(param_1 + 0x1c);
  uVar3 = *(uint *)(param_1 + 0x10);
  if (uVar5 < uVar3) {
    do {
      if (0x20 < *(byte *)((ulonglong)uVar5 + *(longlong *)(param_1 + 8))) break;
      uVar5 = uVar5 + 1;
      *(uint *)(param_1 + 0x1c) = uVar5;
    } while (uVar5 < uVar3);
    if (uVar5 < uVar3) {
      if (*(char *)((ulonglong)uVar5 + *(longlong *)(param_1 + 8)) == '\"') {
        uVar5 = uVar5 + 1;
        *(uint *)(param_1 + 0x1c) = uVar5;
        if (uVar5 < uVar3) {
          do {
            cVar1 = *(char *)((ulonglong)uVar5 + *(longlong *)(param_1 + 8));
            if ((cVar1 == '\"') || (0x1fff < *param_3)) break;
            param_2[*param_3] = cVar1;
            *param_3 = *param_3 + 1;
            uVar5 = *(int *)(param_1 + 0x1c) + 1;
            *(uint *)(param_1 + 0x1c) = uVar5;
          } while (uVar5 < *(uint *)(param_1 + 0x10));
        }
        *(uint *)(param_1 + 0x1c) = uVar5 + 1;
      }
      else {
        do {
          bVar2 = *(byte *)((ulonglong)uVar5 + *(longlong *)(param_1 + 8));
          if ((bVar2 < 0x21) || (0x1fff < *param_3)) break;
          param_2[*param_3] = bVar2;
          *param_3 = *param_3 + 1;
          uVar5 = *(int *)(param_1 + 0x1c) + 1;
          *(uint *)(param_1 + 0x1c) = uVar5;
        } while (uVar5 < *(uint *)(param_1 + 0x10));
      }
      iVar4 = 0x1fff;
      if (*param_3 < 0x1fff) {
        iVar4 = *param_3;
      }
      param_2[iVar4] = 0;
      return;
    }
  }
  *param_2 = 0;
  return;
}




/* FUN_180723bb0 @ 0x180723bb0 */

void FUN_180723bb0(longlong param_1,longlong param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  *(undefined4 *)(param_2 + 0x10) = 0;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    **(undefined1 **)(param_2 + 8) = 0;
  }
  uVar4 = *(uint *)(param_1 + 0x1c);
  uVar3 = *(uint *)(param_1 + 0x10);
  if (uVar4 < uVar3) {
    do {
      if (0x20 < *(byte *)((ulonglong)uVar4 + *(longlong *)(param_1 + 8))) break;
      uVar4 = uVar4 + 1;
      *(uint *)(param_1 + 0x1c) = uVar4;
    } while (uVar4 < uVar3);
    if (uVar4 < uVar3) {
      if (*(char *)((ulonglong)uVar4 + *(longlong *)(param_1 + 8)) == '\"') {
        uVar4 = uVar4 + 1;
        *(uint *)(param_1 + 0x1c) = uVar4;
        if (uVar4 < uVar3) {
          do {
            cVar1 = *(char *)((ulonglong)uVar4 + *(longlong *)(param_1 + 8));
            if (cVar1 == '\"') break;
            FUN_180722b50(param_2,*(int *)(param_2 + 0x10) + 1);
            *(char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) = cVar1;
            *(undefined1 *)((ulonglong)(*(int *)(param_2 + 0x10) + 1) + *(longlong *)(param_2 + 8))
                 = 0;
            *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
            uVar4 = *(int *)(param_1 + 0x1c) + 1;
            *(uint *)(param_1 + 0x1c) = uVar4;
          } while (uVar4 < *(uint *)(param_1 + 0x10));
        }
        *(uint *)(param_1 + 0x1c) = uVar4 + 1;
        return;
      }
      do {
        bVar2 = *(byte *)((ulonglong)uVar4 + *(longlong *)(param_1 + 8));
        if (bVar2 < 0x21) {
          return;
        }
        FUN_180722b50(param_2,*(int *)(param_2 + 0x10) + 1);
        *(byte *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) = bVar2;
        *(undefined1 *)((ulonglong)(*(int *)(param_2 + 0x10) + 1) + *(longlong *)(param_2 + 8)) = 0;
        *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
        uVar4 = *(int *)(param_1 + 0x1c) + 1;
        *(uint *)(param_1 + 0x1c) = uVar4;
      } while (uVar4 < *(uint *)(param_1 + 0x10));
    }
  }
  return;
}




/* FUN_180723cf0 @ 0x180723cf0 */

void FUN_180723cf0(longlong param_1,int param_2,longlong param_3)

{
  undefined **local_30;
  void *local_28;
  int local_20;
  
  FUN_1807250f0(param_1,&local_30,param_2,*(undefined4 *)(param_1 + 0x10),0xfffffffffffffffe);
  *(int *)(param_1 + 0x10) = param_2;
  if (0 < *(int *)(param_3 + 0x10)) {
    param_2 = param_2 + *(int *)(param_3 + 0x10);
    FUN_180722b50(param_1,param_2);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),
           *(void **)(param_3 + 8),(longlong)(*(int *)(param_3 + 0x10) + 1));
    *(int *)(param_1 + 0x10) = param_2;
  }
  if (0 < local_20) {
    param_2 = param_2 + local_20;
    FUN_180722b50(param_1,param_2);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),local_28,
           (longlong)(local_20 + 1));
    *(int *)(param_1 + 0x10) = param_2;
  }
  local_30 = rglVarString::vftable;
  if (local_28 != (void *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180723dd0 @ 0x180723dd0 */

void FUN_180723dd0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined **local_30;
  void *local_28;
  int local_20;
  
  FUN_1807250f0(param_1,&local_30,param_3,*(undefined4 *)(param_1 + 0x10),0xfffffffffffffffe);
  iVar1 = local_20;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (0 < local_20) {
    FUN_180722b50(param_1,local_20);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),local_28,
           (longlong)(local_20 + 1));
    *(int *)(param_1 + 0x10) = iVar1;
  }
  local_30 = rglVarString::vftable;
  if (local_28 != (void *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180723e70 @ 0x180723e70 */

void FUN_180723e70(longlong param_1)

{
  byte bVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  byte *pbVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  ulonglong uVar11;
  int iVar12;
  int *piVar13;
  undefined **local_30;
  void *local_28;
  int local_20;
  
  iVar12 = 0;
  uVar10 = *(uint *)(param_1 + 0x10);
  uVar8 = 0;
  if (uVar10 != 0) {
    pbVar7 = *(byte **)(param_1 + 8);
    do {
      if ((0x20 < *pbVar7) || ((0x100002600U >> ((longlong)(char)*pbVar7 & 0x3fU) & 1) == 0)) break;
      iVar12 = iVar12 + 1;
      uVar8 = uVar8 + 1;
      pbVar7 = pbVar7 + 1;
    } while (uVar8 < uVar10);
  }
  if (-1 < (int)(uVar10 - 1)) {
    lVar5 = (longlong)(int)(uVar10 - 1);
    do {
      bVar1 = *(byte *)(*(longlong *)(param_1 + 8) + lVar5);
      if ((0x20 < bVar1) || ((0x100002600U >> ((longlong)(char)bVar1 & 0x3fU) & 1) == 0)) break;
      uVar10 = uVar10 - 1;
      lVar5 = lVar5 + -1;
    } while (-1 < lVar5);
  }
  FUN_1807250f0(param_1,&local_30,iVar12,uVar10);
  iVar12 = local_20;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (0 < local_20) {
    if (*(longlong *)(param_1 + 8) == 0) {
      iVar2 = local_20 + 1;
      if (iVar2 < 0x10) {
        iVar2 = 0x10;
      }
      puVar4 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
      *(undefined1 **)(param_1 + 8) = puVar4;
      *puVar4 = 0;
      uVar3 = *(ulonglong *)(param_1 + 8);
      uVar6 = uVar3 & 0xffffffffffc00000;
      if (uVar6 == 0) {
        uVar10 = 0;
      }
      else {
        lVar5 = uVar6 + 0x80 + (uVar3 - uVar6 >> 0x10) * 0x50;
        puVar9 = (uint *)(lVar5 - (ulonglong)*(uint *)(lVar5 + 4));
        if ((*(byte *)((longlong)puVar9 + 0xe) & 2) == 0) {
          uVar10 = puVar9[7];
          if (0x3ffffff < uVar10) {
            uVar10 = *puVar9 << 0x10;
          }
        }
        else {
          uVar10 = puVar9[7];
          if (uVar10 < 0x4000000) {
            uVar11 = (ulonglong)uVar10;
          }
          else {
            uVar11 = (ulonglong)*puVar9 << 0x10;
          }
          if (0x3ffffff < uVar10) {
            uVar10 = *puVar9 << 0x10;
          }
          uVar10 = uVar10 - (int)((uVar3 - (((longlong)((longlong)puVar9 + (-0x80 - uVar6)) / 0x50)
                                            * 0x10000 + uVar6)) % uVar11);
        }
      }
      *(uint *)(param_1 + 0x18) = uVar10;
    }
    else if (*(uint *)(param_1 + 0x18) < local_20 + 1U) {
      uVar3 = crash_handle_exception(DAT_180d9d9a8,*(longlong *)(param_1 + 8),local_20 + 1U,0x10,0x13);
      *(ulonglong *)(param_1 + 8) = uVar3;
      uVar6 = uVar3 & 0xffffffffffc00000;
      if (uVar6 == 0) {
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
      else {
        lVar5 = (uVar3 - uVar6 >> 0x10) * 0x50 + 0x80 + uVar6;
        piVar13 = (int *)(lVar5 - (ulonglong)*(uint *)(lVar5 + 4));
        if ((*(byte *)((longlong)piVar13 + 0xe) & 2) == 0) {
          uVar10 = piVar13[7];
          if (0x3ffffff < uVar10) {
            uVar10 = *piVar13 << 0x10;
          }
          *(uint *)(param_1 + 0x18) = uVar10;
        }
        else {
          iVar2 = FUN_18074b190(uVar6,piVar13,uVar3);
          uVar10 = piVar13[7];
          if (0x3ffffff < uVar10) {
            uVar10 = *piVar13 << 0x10;
          }
          *(uint *)(param_1 + 0x18) = uVar10 - ((int)uVar3 - iVar2);
        }
      }
    }
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),local_28,
           (longlong)(local_20 + 1));
    *(int *)(param_1 + 0x10) = iVar12;
  }
  local_30 = rglVarString::vftable;
  if (local_28 != (void *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180724130 @ 0x180724130 */

undefined8
FUN_180724130(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180722e70(param_2,param_1,param_3,param_4,0,0xfffffffffffffffe);
  FUN_180723e70(param_2);
  return param_2;
}




/* FUN_180724180 @ 0x180724180 */

undefined8 FUN_180724180(longlong param_1,char *param_2,longlong param_3,undefined8 param_4)

{
  char *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined **local_30;
  longlong local_28;
  
  uVar4 = 0xfffffffffffffffe;
  lVar3 = -1;
  uVar2 = 0xffffffffffffffff;
  do {
    uVar2 = uVar2 + 1;
  } while (param_2[uVar2] != '\0');
  do {
    lVar3 = lVar3 + 1;
  } while (*(char *)(param_3 + lVar3) != '\0');
  if (((0 < *(int *)(param_1 + 0x10)) && (uVar2 != 0)) &&
     (pcVar1 = strstr(*(char **)(param_1 + 8),param_2), pcVar1 != (char *)0x0)) {
    FUN_180723a40(param_1,(int)pcVar1 - *(int *)(param_1 + 8),uVar2 & 0xffffffff,param_4,uVar4);
    if (lVar3 != 0) {
      uVar4 = FUN_180722ca0(&local_30,param_3);
      FUN_180723cf0(param_1,(int)pcVar1 - *(int *)(param_1 + 8),uVar4);
      local_30 = rglVarString::vftable;
      if (local_28 != 0) {
        FUN_18074b280();
      }
    }
    return 1;
  }
  return 0;
}




/* FUN_180724280 @ 0x180724280 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_180724280(void)

{
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48
              ) < DAT_180e58fa0) {
    _Init_thread_header(&DAT_180e58fa0);
    if (DAT_180e58fa0 == -1) {
      _DAT_180e58fa8 = rglVarString::vftable;
      _DAT_180e58fc0 = 0;
      DAT_180e58fb0 = 0;
      _DAT_180e58fb8 = 0;
      atexit(FUN_180a28b60);
      _Init_thread_footer(&DAT_180e58fa0);
      return &DAT_180e58fa8;
    }
  }
  return &DAT_180e58fa8;
}




/* FUN_180724340 @ 0x180724340 */

int FUN_180724340(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  bool bVar12;
  
  iVar4 = *(int *)(param_1 + 0x10);
  iVar8 = *(int *)(param_2 + 0x10);
  if (iVar8 <= iVar4) {
    if (iVar4 == iVar8) {
      if (iVar4 != 0) {
        pbVar6 = *(byte **)(param_1 + 8);
        lVar11 = *(longlong *)(param_2 + 8) - (longlong)pbVar6;
        do {
          pbVar1 = pbVar6 + lVar11;
          iVar8 = (uint)*pbVar6 - (uint)*pbVar1;
          if (iVar8 != 0) break;
          pbVar6 = pbVar6 + 1;
        } while (*pbVar1 != 0);
      }
      if (iVar8 == 0) {
        return 0;
      }
    }
    else {
      iVar9 = 0;
      if (-1 < iVar4 - iVar8) {
        lVar11 = 0;
        lVar10 = 0;
        do {
          bVar12 = true;
          iVar5 = iVar4;
          if (iVar9 + iVar8 < iVar4) {
            iVar5 = iVar9 + iVar8;
          }
          if ((iVar4 == 0) || (iVar5 - iVar9 < 1)) {
            bVar12 = iVar8 == 0;
LAB_180724421:
            if (bVar12) {
              return iVar9;
            }
          }
          else if ((iVar5 - iVar9 == iVar8) && (iVar8 != 0)) {
            lVar7 = lVar11;
            do {
              if (iVar5 <= lVar7) break;
              cVar2 = *(char *)(*(longlong *)(param_2 + 8) + lVar10 + lVar7);
              cVar3 = *(char *)(lVar7 + *(longlong *)(param_1 + 8));
              bVar12 = cVar3 == cVar2;
              lVar7 = lVar7 + 1;
            } while (cVar3 == cVar2);
            goto LAB_180724421;
          }
          iVar9 = iVar9 + 1;
          lVar11 = lVar11 + 1;
          lVar10 = lVar10 + -1;
        } while (lVar11 <= iVar4 - iVar8);
      }
    }
  }
  return -1;
}




/* FUN_180724460 @ 0x180724460 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180724460(longlong param_1,LPCWSTR param_2)

{
  int iVar1;
  undefined1 auStackY_178 [32];
  CHAR local_138 [288];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStackY_178;
  iVar1 = WideCharToMultiByte(0xfde9,0,param_2,-1,local_138,0x118,(LPCSTR)0x0,(LPBOOL)0x0);
  FUN_180722b50(param_1,iVar1);
  memcpy(*(void **)(param_1 + 8),local_138,(longlong)iVar1);
  *(undefined1 *)((longlong)(iVar1 + -1) + *(longlong *)(param_1 + 8)) = 0;
  *(int *)(param_1 + 0x10) = iVar1 + -1;
  return;
}




/* FUN_180724510 @ 0x180724510 */

void FUN_180724510(longlong param_1,void *param_2,int param_3)

{
  FUN_180722b50(param_1,param_3);
  memcpy(*(void **)(param_1 + 8),param_2,(longlong)param_3);
  *(undefined1 *)((longlong)param_3 + *(longlong *)(param_1 + 8)) = 0;
  *(int *)(param_1 + 0x10) = param_3;
  return;
}




/* FUN_180724570 @ 0x180724570 */

void FUN_180724570(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  lVar2 = DAT_180d9d9f8;
  if (DAT_180d9d9f8 != 0) {
    FUN_18028c910(DAT_180d9d9f8);
    FUN_18074b280(lVar2);
  }
  puVar1 = DAT_180d9d990;
  DAT_180d9d9f8 = 0;
  if (DAT_180d9d990 != (undefined8 *)0x0) {
    lVar2 = __RTCastToVoid(DAT_180d9d990);
    (**(code **)*puVar1)(puVar1,0);
    if (lVar2 != 0) {
      FUN_18074b280(lVar2);
    }
    DAT_180d9d990 = (undefined8 *)0x0;
    return;
  }
  DAT_180d9d990 = (undefined8 *)0x0;
  return;
}




/* FUN_180724600 @ 0x180724600 */

void FUN_180724600(char *param_1)

{
  int iVar1;
  
  if (*param_1 != '\0') {
    iVar1 = _Mtx_lock(param_1 + 8);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
    SymCleanup(DAT_180da4f18);
    *param_1 = '\0';
    iVar1 = _Mtx_unlock(param_1 + 8);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
  }
  return;
}




/* get_symbol_path_environment_vars @ 0x180724670 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * get_symbol_path_environment_vars(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  DWORD DVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  undefined1 auStack_258 [32];
  undefined4 local_238;
  undefined8 local_230;
  undefined8 *local_228;
  CHAR local_218;
  char acStack_217 [511];
  ulonglong local_18;
  
  local_230 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_258;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  local_238 = 1;
  local_228 = param_1;
  memset(&local_218,0,0x200);
  iVar9 = *(int *)(param_1 + 2);
  iVar8 = iVar9 + 1;
  FUN_180722b50(param_1,iVar8);
  *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180adec70;
  *(int *)(param_1 + 2) = iVar8;
  iVar9 = iVar9 + 2;
  FUN_180722b50(param_1,iVar9);
  *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180af3720;
  *(int *)(param_1 + 2) = iVar9;
  DVar6 = GetCurrentDirectoryA(0x200,&local_218);
  if (DVar6 != 0) {
    lVar5 = -1;
    do {
      lVar10 = lVar5;
      lVar5 = lVar10 + 1;
    } while (acStack_217[lVar10] != '\0');
    iVar9 = *(int *)(param_1 + 2);
    iVar8 = (int)(lVar10 + 1);
    if (0 < iVar8) {
      iVar9 = iVar9 + iVar8;
      FUN_180722b50(param_1,iVar9);
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),&local_218,
             (longlong)((int)lVar10 + 2));
      *(int *)(param_1 + 2) = iVar9;
    }
    FUN_180722b50(param_1,iVar9 + 1);
    *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180af3720;
    *(int *)(param_1 + 2) = iVar9 + 1;
  }
  DVar6 = GetEnvironmentVariableA("_NT_SYMBOL_PATH",&local_218,0x200);
  if (DVar6 != 0) {
    lVar5 = -1;
    do {
      lVar10 = lVar5;
      lVar5 = lVar10 + 1;
    } while (acStack_217[lVar10] != '\0');
    iVar9 = *(int *)(param_1 + 2);
    iVar8 = (int)(lVar10 + 1);
    if (0 < iVar8) {
      iVar9 = iVar9 + iVar8;
      FUN_180722b50(param_1,iVar9);
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),&local_218,
             (longlong)((int)lVar10 + 2));
      *(int *)(param_1 + 2) = iVar9;
    }
    FUN_180722b50(param_1,iVar9 + 1);
    *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180af3720;
    *(int *)(param_1 + 2) = iVar9 + 1;
  }
  DVar6 = GetEnvironmentVariableA("_NT_ALTERNATE_SYMBOL_PATH",&local_218,0x200);
  if (DVar6 != 0) {
    lVar5 = -1;
    do {
      lVar10 = lVar5;
      lVar5 = lVar10 + 1;
    } while (acStack_217[lVar10] != '\0');
    iVar9 = *(int *)(param_1 + 2);
    iVar8 = (int)(lVar10 + 1);
    if (0 < iVar8) {
      iVar9 = iVar9 + iVar8;
      FUN_180722b50(param_1,iVar9);
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),&local_218,
             (longlong)((int)lVar10 + 2));
      *(int *)(param_1 + 2) = iVar9;
    }
    FUN_180722b50(param_1,iVar9 + 1);
    *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180af3720;
    *(int *)(param_1 + 2) = iVar9 + 1;
  }
  DVar6 = GetEnvironmentVariableA("SYSTEMROOT",&local_218,0x200);
  if (DVar6 != 0) {
    lVar5 = -1;
    do {
      lVar10 = lVar5;
      lVar5 = lVar10 + 1;
    } while (acStack_217[lVar10] != '\0');
    iVar9 = *(int *)(param_1 + 2);
    iVar8 = (int)(lVar10 + 1);
    if (0 < iVar8) {
      iVar9 = iVar9 + iVar8;
      FUN_180722b50(param_1,iVar9);
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),&local_218,
             (longlong)((int)lVar10 + 2));
      *(int *)(param_1 + 2) = iVar9;
    }
    FUN_180722b50(param_1,iVar9 + 1);
    *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180af3720;
    *(int *)(param_1 + 2) = iVar9 + 1;
  }
  DVar6 = GetEnvironmentVariableA("DurangoXDK",&local_218,0x200);
  if (DVar6 == 0) {
    iVar9 = *(int *)(param_1 + 2);
  }
  else {
    lVar5 = -1;
    do {
      lVar10 = lVar5;
      lVar5 = lVar10 + 1;
    } while (acStack_217[lVar10] != '\0');
    iVar9 = *(int *)(param_1 + 2);
    iVar8 = (int)(lVar10 + 1);
    if (0 < iVar8) {
      iVar9 = iVar9 + iVar8;
      FUN_180722b50(param_1,iVar9);
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),&local_218,
             (longlong)((int)lVar10 + 2));
      *(int *)(param_1 + 2) = iVar9;
    }
    FUN_180722b50(param_1,iVar9 + 0xc);
    pcVar7 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
    *(undefined8 *)pcVar7 = s_xdk_symbols__180b245e8._0_8_;
    *(undefined4 *)(pcVar7 + 8) = s_xdk_symbols__180b245e8._8_4_;
    pcVar7[0xc] = s_xdk_symbols__180b245e8[0xc];
    *(int *)(param_1 + 2) = iVar9 + 0xc;
    iVar9 = iVar9 + 0xd;
    FUN_180722b50(param_1,iVar9);
    *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180af3720;
    *(int *)(param_1 + 2) = iVar9;
  }
  FUN_180722b50(param_1,iVar9 + 3);
  *(undefined4 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180b245c0;
  *(int *)(param_1 + 2) = iVar9 + 3;
  DVar6 = GetEnvironmentVariableA("SYSTEMDRIVE",&local_218,0x200);
  if (DVar6 != 0) {
    iVar9 = *(int *)(param_1 + 2) + 1;
    FUN_180722b50(param_1,iVar9);
    *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180ae0188;
    *(int *)(param_1 + 2) = iVar9;
    lVar5 = -1;
    do {
      lVar10 = lVar5;
      lVar5 = lVar10 + 1;
    } while (acStack_217[lVar10] != '\0');
    iVar8 = (int)(lVar10 + 1);
    if (0 < iVar8) {
      iVar9 = iVar9 + iVar8;
      FUN_180722b50(param_1,iVar9);
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),&local_218,
             (longlong)((int)lVar10 + 2));
      *(int *)(param_1 + 2) = iVar9;
    }
    FUN_180722b50(param_1,iVar9 + 0xc);
    pcVar7 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
    *(undefined8 *)pcVar7 = s__SymbolCache_180b24588._0_8_;
    *(undefined4 *)(pcVar7 + 8) = s__SymbolCache_180b24588._8_4_;
    pcVar7[0xc] = s__SymbolCache_180b24588[0xc];
    *(int *)(param_1 + 2) = iVar9 + 0xc;
  }
  iVar9 = *(int *)(param_1 + 2);
  if (*(char *)(DAT_180d9d9a0 + 1) == '\0') {
    FUN_180722b50(param_1,iVar9 + 1);
    *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180ae0188;
    *(int *)(param_1 + 2) = iVar9 + 1;
    FUN_180722b50(param_1,iVar9 + 0x27);
    uVar4 = s___rglfileserver_taleworlds_com_S_180b24598._12_4_;
    uVar3 = s___rglfileserver_taleworlds_com_S_180b24598._8_4_;
    uVar2 = s___rglfileserver_taleworlds_com_S_180b24598._4_4_;
    pcVar7 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
    *(undefined4 *)pcVar7 = s___rglfileserver_taleworlds_com_S_180b24598._0_4_;
    *(undefined4 *)(pcVar7 + 4) = uVar2;
    *(undefined4 *)(pcVar7 + 8) = uVar3;
    *(undefined4 *)(pcVar7 + 0xc) = uVar4;
    uVar4 = s___rglfileserver_taleworlds_com_S_180b24598._28_4_;
    uVar3 = s___rglfileserver_taleworlds_com_S_180b24598._24_4_;
    uVar2 = s___rglfileserver_taleworlds_com_S_180b24598._20_4_;
    *(undefined4 *)(pcVar7 + 0x10) = s___rglfileserver_taleworlds_com_S_180b24598._16_4_;
    *(undefined4 *)(pcVar7 + 0x14) = uVar2;
    *(undefined4 *)(pcVar7 + 0x18) = uVar3;
    *(undefined4 *)(pcVar7 + 0x1c) = uVar4;
    *(undefined4 *)(pcVar7 + 0x20) = s___rglfileserver_taleworlds_com_S_180b24598._32_4_;
    *(undefined2 *)(pcVar7 + 0x24) = s___rglfileserver_taleworlds_com_S_180b24598._36_2_;
    pcVar7[0x26] = s___rglfileserver_taleworlds_com_S_180b24598[0x26];
    *(int *)(param_1 + 2) = iVar9 + 0x27;
    FUN_180722b50(param_1,iVar9 + 0x28);
    *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180ae0188;
    *(int *)(param_1 + 2) = iVar9 + 0x28;
    FUN_180722b50(param_1,iVar9 + 0x54);
    uVar1 = s___rglfileserver_taleworlds_com_S_180b24528._8_8_;
    pcVar7 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
    *(undefined8 *)pcVar7 = s___rglfileserver_taleworlds_com_S_180b24528._0_8_;
    *(undefined8 *)(pcVar7 + 8) = uVar1;
    uVar4 = s___rglfileserver_taleworlds_com_S_180b24528._28_4_;
    uVar3 = s___rglfileserver_taleworlds_com_S_180b24528._24_4_;
    uVar2 = s___rglfileserver_taleworlds_com_S_180b24528._20_4_;
    *(undefined4 *)(pcVar7 + 0x10) = s___rglfileserver_taleworlds_com_S_180b24528._16_4_;
    *(undefined4 *)(pcVar7 + 0x14) = uVar2;
    *(undefined4 *)(pcVar7 + 0x18) = uVar3;
    *(undefined4 *)(pcVar7 + 0x1c) = uVar4;
    *(undefined8 *)(pcVar7 + 0x20) = s___rglfileserver_taleworlds_com_S_180b24528._32_8_;
    *(undefined4 *)(pcVar7 + 0x28) = s___rglfileserver_taleworlds_com_S_180b24528._40_4_;
    pcVar7[0x2c] = s___rglfileserver_taleworlds_com_S_180b24528[0x2c];
    *(int *)(param_1 + 2) = iVar9 + 0x54;
    FUN_180722b50(param_1,iVar9 + 0x55);
    *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180ae0188;
    *(int *)(param_1 + 2) = iVar9 + 0x55;
    FUN_180722b50(param_1,iVar9 + 0x7f);
    uVar1 = s___rglfileserver_taleworlds_com_S_180b24558._8_8_;
    pcVar7 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
    *(undefined8 *)pcVar7 = s___rglfileserver_taleworlds_com_S_180b24558._0_8_;
    *(undefined8 *)(pcVar7 + 8) = uVar1;
    uVar4 = s___rglfileserver_taleworlds_com_S_180b24558._28_4_;
    uVar3 = s___rglfileserver_taleworlds_com_S_180b24558._24_4_;
    uVar2 = s___rglfileserver_taleworlds_com_S_180b24558._20_4_;
    *(undefined4 *)(pcVar7 + 0x10) = s___rglfileserver_taleworlds_com_S_180b24558._16_4_;
    *(undefined4 *)(pcVar7 + 0x14) = uVar2;
    *(undefined4 *)(pcVar7 + 0x18) = uVar3;
    *(undefined4 *)(pcVar7 + 0x1c) = uVar4;
    *(undefined8 *)(pcVar7 + 0x20) = s___rglfileserver_taleworlds_com_S_180b24558._32_8_;
    *(undefined2 *)(pcVar7 + 0x28) = s___rglfileserver_taleworlds_com_S_180b24558._40_2_;
    pcVar7[0x2a] = s___rglfileserver_taleworlds_com_S_180b24558[0x2a];
    *(int *)(param_1 + 2) = iVar9 + 0x7f;
    FUN_180722b50(param_1,iVar9 + 0x80);
    *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180ae0188;
    *(int *)(param_1 + 2) = iVar9 + 0x80;
    FUN_180722b50(param_1,iVar9 + 0xae);
    uVar1 = s___rglfileserver_taleworlds_com_S_180b245f8._8_8_;
    pcVar7 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
    *(undefined8 *)pcVar7 = s___rglfileserver_taleworlds_com_S_180b245f8._0_8_;
    *(undefined8 *)(pcVar7 + 8) = uVar1;
    uVar4 = s___rglfileserver_taleworlds_com_S_180b245f8._28_4_;
    uVar3 = s___rglfileserver_taleworlds_com_S_180b245f8._24_4_;
    uVar2 = s___rglfileserver_taleworlds_com_S_180b245f8._20_4_;
    *(undefined4 *)(pcVar7 + 0x10) = s___rglfileserver_taleworlds_com_S_180b245f8._16_4_;
    *(undefined4 *)(pcVar7 + 0x14) = uVar2;
    *(undefined4 *)(pcVar7 + 0x18) = uVar3;
    *(undefined4 *)(pcVar7 + 0x1c) = uVar4;
    *(undefined8 *)(pcVar7 + 0x20) = s___rglfileserver_taleworlds_com_S_180b245f8._32_8_;
    *(undefined4 *)(pcVar7 + 0x28) = s___rglfileserver_taleworlds_com_S_180b245f8._40_4_;
    *(undefined2 *)(pcVar7 + 0x2c) = s___rglfileserver_taleworlds_com_S_180b245f8._44_2_;
    pcVar7[0x2e] = s___rglfileserver_taleworlds_com_S_180b245f8[0x2e];
    *(int *)(param_1 + 2) = iVar9 + 0xae;
    FUN_180722b50(param_1,iVar9 + 0xaf);
    *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180ae0188;
    *(int *)(param_1 + 2) = iVar9 + 0xaf;
    iVar9 = iVar9 + 0xdb;
    FUN_180722b50(param_1,iVar9);
    uVar1 = s___rglfileserver_taleworlds_com_S_180b24628._8_8_;
    pcVar7 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
    *(undefined8 *)pcVar7 = s___rglfileserver_taleworlds_com_S_180b24628._0_8_;
    *(undefined8 *)(pcVar7 + 8) = uVar1;
    uVar1 = s___rglfileserver_taleworlds_com_S_180b24628._24_8_;
    *(undefined8 *)(pcVar7 + 0x10) = s___rglfileserver_taleworlds_com_S_180b24628._16_8_;
    *(undefined8 *)(pcVar7 + 0x18) = uVar1;
    *(undefined8 *)(pcVar7 + 0x20) = s___rglfileserver_taleworlds_com_S_180b24628._32_8_;
    *(undefined4 *)(pcVar7 + 0x28) = s___rglfileserver_taleworlds_com_S_180b24628._40_4_;
    pcVar7[0x2c] = s___rglfileserver_taleworlds_com_S_180b24628[0x2c];
    *(int *)(param_1 + 2) = iVar9;
  }
  FUN_180722b50(param_1,iVar9 + 1);
  *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180af3720;
  *(int *)(param_1 + 2) = iVar9 + 1;
  return param_1;
}




/* FUN_180724d50 @ 0x180724d50 */

void FUN_180724d50(void)

{
  undefined8 *puVar1;
  undefined8 in_R9;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)FUN_1809dc4f8(0x30);
  *puVar1 = rglMemory_allocator_base::vftable;
  puVar1[4] = 0;
  puVar1[5] = _guard_check_icall;
  *puVar1 = rglHeap_allocator::vftable;
  *(undefined4 *)(puVar1 + 1) = 0x4000;
  if ((code *)puVar1[4] != (code *)0x0) {
    (*(code *)puVar1[4])(puVar1 + 2,0,0,in_R9,uVar2);
  }
  puVar1[4] = 0;
  puVar1[5] = _guard_check_icall;
  DAT_180d9d9a8 = puVar1;
  mi_print_options();
  return;
}




/* FUN_180724df0 @ 0x180724df0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double FUN_180724df0(void)

{
  LARGE_INTEGER LVar1;
  LARGE_INTEGER local_res8 [4];
  
  LVar1 = DAT_180d9d9e0;
  if (DAT_180d9d9e0.QuadPart == 0) {
    QueryPerformanceCounter(local_res8);
    LVar1 = local_res8[0];
  }
  return (double)(LVar1.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
}




/* FUN_180724e30 @ 0x180724e30 */

ulonglong FUN_180724e30(longlong param_1,char *param_2,char param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  uint7 uVar5;
  undefined4 extraout_var;
  char *_Str1;
  
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (param_2[lVar4] != '\0');
  iVar3 = *(int *)(param_1 + 0x10);
  uVar5 = (uint7)((ulonglong)lVar4 >> 8);
  if (iVar3 == (int)lVar4) {
    if (iVar3 != 0) {
      _Str1 = *(char **)(param_1 + 8);
      if (param_3 == '\0') {
        iVar3 = _stricmp(_Str1,param_2);
        return CONCAT71((int7)(CONCAT44(extraout_var,iVar3) >> 8),iVar3 == 0);
      }
      lVar4 = (longlong)param_2 - (longlong)_Str1;
      do {
        cVar1 = *_Str1;
        cVar2 = _Str1[lVar4];
        if (cVar1 != cVar2) break;
        _Str1 = _Str1 + 1;
      } while (cVar2 != '\0');
      return (ulonglong)(cVar1 == cVar2);
    }
  }
  else if (iVar3 != 0) goto LAB_180724ea1;
  if ((int)lVar4 == 0) {
    return CONCAT71(uVar5,1);
  }
LAB_180724ea1:
  return (ulonglong)uVar5 << 8;
}




/* FUN_180724eb0 @ 0x180724eb0 */

ulonglong FUN_180724eb0(longlong param_1,longlong param_2,char param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint7 uVar4;
  undefined4 extraout_var;
  char *_Str1;
  longlong lVar5;
  
  iVar3 = *(int *)(param_1 + 0x10);
  uVar4 = (uint7)(uint3)((uint)iVar3 >> 8);
  if (iVar3 == *(int *)(param_2 + 0x10)) {
    if (iVar3 != 0) {
      _Str1 = *(char **)(param_1 + 8);
      if (param_3 == '\0') {
        iVar3 = _stricmp(_Str1,*(char **)(param_2 + 8));
        return CONCAT71((int7)(CONCAT44(extraout_var,iVar3) >> 8),iVar3 == 0);
      }
      lVar5 = (longlong)*(char **)(param_2 + 8) - (longlong)_Str1;
      do {
        cVar1 = *_Str1;
        cVar2 = _Str1[lVar5];
        if (cVar1 != cVar2) break;
        _Str1 = _Str1 + 1;
      } while (cVar2 != '\0');
      return (ulonglong)(cVar1 == cVar2);
    }
  }
  else if (iVar3 != 0) goto LAB_180724f14;
  if (*(int *)(param_2 + 0x10) == 0) {
    return CONCAT71(uVar4,1);
  }
LAB_180724f14:
  return (ulonglong)uVar4 << 8;
}




/* FUN_180724f20 @ 0x180724f20 */

int FUN_180724f20(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined **local_30;
  longlong local_28;
  int local_20;
  
  FUN_180722ca0(&local_30);
  iVar1 = (*(int *)(param_1 + 0x10) - local_20) + 1;
  iVar3 = 0;
  if (0 < iVar1) {
    lVar5 = 0;
    do {
      uVar4 = 0;
      lVar2 = 0;
      if (0 < local_20) {
        do {
          if (*(char *)(*(longlong *)(param_1 + 8) + lVar5 + lVar2) != *(char *)(uVar4 + local_28))
          break;
          uVar4 = (ulonglong)((int)uVar4 + 1);
          lVar2 = lVar2 + 1;
        } while (lVar2 < local_20);
      }
      if ((int)uVar4 == local_20) goto LAB_180724faa;
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 1;
    } while (lVar5 < iVar1);
  }
  iVar3 = -1;
LAB_180724faa:
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return iVar3;
}




/* FUN_180725000 @ 0x180725000 */

int FUN_180725000(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  iVar1 = *(int *)(param_2 + 0x10);
  iVar3 = *(int *)(param_1 + 0x10) - iVar1;
  if (-1 < iVar3) {
    lVar4 = (longlong)iVar3;
    do {
      uVar5 = 0;
      lVar2 = 0;
      if (0 < iVar1) {
        do {
          if (*(char *)(*(longlong *)(param_1 + 8) + lVar4 + lVar2) !=
              *(char *)(uVar5 + *(longlong *)(param_2 + 8))) break;
          uVar5 = (ulonglong)((int)uVar5 + 1);
          lVar2 = lVar2 + 1;
        } while (lVar2 < iVar1);
      }
      if ((int)uVar5 == iVar1) {
        return iVar3;
      }
      iVar3 = iVar3 + -1;
      lVar4 = lVar4 + -1;
    } while (-1 < lVar4);
  }
  return -1;
}




/* generate_unique_name @ 0x180725090 */

ulonglong generate_unique_name(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar4;
  ulonglong uVar3;
  
  uVar3 = 0xffffffffffffffff;
  do {
    uVar2 = uVar3 + 1;
    lVar4 = uVar3 + 1;
    uVar3 = uVar2;
  } while ("generated_"[lVar4] != '\0');
  iVar1 = (int)uVar2;
  if (((0 < iVar1) && (0 < *(int *)(param_1 + 0x10))) && (iVar1 <= *(int *)(param_1 + 0x10))) {
    if (0 < iVar1) {
      lVar4 = 0;
      do {
        uVar2 = 0;
        if (*(char *)(*(longlong *)(param_1 + 8) + lVar4) != "generated_"[lVar4])
        goto LAB_1807250ea;
        lVar4 = lVar4 + 1;
      } while (lVar4 < iVar1);
    }
    return CONCAT71((int7)(uVar2 >> 8),1);
  }
LAB_1807250ea:
  return uVar2 & 0xffffffffffffff00;
}




/* FUN_1807250f0 @ 0x1807250f0 */

undefined8 * FUN_1807250f0(longlong param_1,undefined8 *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar4 = (ulonglong)param_3;
  iVar3 = param_4;
  if (param_4 < 0) {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  iVar2 = *(int *)(param_1 + 0x10) - param_3;
  if (iVar3 - param_3 < iVar2) {
    iVar2 = iVar3 - param_3;
  }
  FUN_180722b50(param_2,iVar2 + 1,param_3,param_4,1,0xfffffffffffffffe);
  for (uVar5 = uVar4;
      ((longlong)uVar4 < (longlong)iVar3 && ((uint)uVar5 < *(uint *)(param_1 + 0x10)));
      uVar5 = (ulonglong)((uint)uVar5 + 1)) {
    uVar1 = *(undefined1 *)(uVar4 + *(longlong *)(param_1 + 8));
    FUN_180722b50(param_2,*(int *)(param_2 + 2) + 1);
    *(undefined1 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]) = uVar1;
    *(undefined1 *)((ulonglong)(*(int *)(param_2 + 2) + 1) + param_2[1]) = 0;
    *(int *)(param_2 + 2) = *(int *)(param_2 + 2) + 1;
    uVar4 = uVar4 + 1;
  }
  return param_2;
}




/* FUN_1807251e0 @ 0x1807251e0 */

void FUN_1807251e0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  
  uVar3 = *(uint *)(param_1 + 0x10);
  iVar4 = 0;
  uVar5 = 0;
  uVar6 = 0;
  if (uVar3 != 1) {
    lVar9 = 0;
    lVar7 = 0;
    do {
      lVar2 = *(longlong *)(param_1 + 8);
      if ((*(char *)(lVar2 + lVar7) == ' ') && (*(char *)(lVar2 + 1 + lVar7) == ' ')) {
        uVar8 = uVar6;
        lVar2 = lVar7;
        if (iVar4 != 0) {
          uVar8 = uVar5;
          lVar2 = lVar9;
        }
        lVar9 = lVar2;
        iVar4 = iVar4 + 1;
        uVar5 = uVar8;
      }
      else if (0 < iVar4) {
        uVar8 = uVar5 + 1;
        lVar1 = lVar9 + 1;
        if (uVar8 < uVar3) {
          do {
            lVar1 = lVar1 + 1;
            uVar8 = uVar8 + 1;
            *(undefined1 *)(*(longlong *)(param_1 + 8) + -1 + lVar1) =
                 *(undefined1 *)((longlong)iVar4 + *(longlong *)(param_1 + 8) + -1 + lVar1);
            uVar3 = *(uint *)(param_1 + 0x10);
          } while (uVar8 < uVar3);
          lVar2 = *(longlong *)(param_1 + 8);
        }
        uVar3 = uVar3 - iVar4;
        iVar4 = 0;
        *(uint *)(param_1 + 0x10) = uVar3;
        *(undefined1 *)((ulonglong)uVar3 + lVar2) = 0;
        uVar3 = *(uint *)(param_1 + 0x10);
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 1;
    } while (uVar6 < uVar3 - 1);
  }
  return;
}




/* FUN_1807252b0 @ 0x1807252b0 */

void FUN_1807252b0(longlong param_1,char param_2)

{
  char *pcVar1;
  uint uVar2;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar3;
  ulonglong uVar7;
  
  iVar5 = *(int *)(param_1 + 0x10);
  if (iVar5 != 0) {
    uVar4 = 0;
    uVar6 = 0;
    if (iVar5 != 1) {
      pcVar1 = *(char **)(param_1 + 8);
      uVar3 = uVar4;
      uVar7 = uVar4;
      do {
        uVar6 = (uint)uVar7;
        if (*pcVar1 != param_2) break;
        uVar6 = uVar6 + 1;
        uVar7 = (ulonglong)uVar6;
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
        pcVar1 = pcVar1 + 1;
      } while (uVar2 < iVar5 - 1U);
      if (iVar5 != 1) {
        uVar3 = uVar4;
        do {
          uVar4 = uVar4 + 1;
          uVar2 = (int)uVar3 + 1;
          uVar3 = (ulonglong)uVar2;
          *(undefined1 *)(*(longlong *)(param_1 + 8) + -1 + uVar4) =
               *(undefined1 *)((longlong)(int)uVar6 + *(longlong *)(param_1 + 8) + -1 + uVar4);
          iVar5 = *(int *)(param_1 + 0x10);
        } while (uVar2 < iVar5 - 1U);
      }
    }
    *(uint *)(param_1 + 0x10) = iVar5 - uVar6;
    *(undefined1 *)((ulonglong)(iVar5 - uVar6) + *(longlong *)(param_1 + 8)) = 0;
  }
  return;
}




/* FUN_180725340 @ 0x180725340 */

void FUN_180725340(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    lVar2 = 0;
    do {
      if (*(char *)(lVar2 + *(longlong *)(param_1 + 8)) == '\\') {
        *(undefined1 *)(lVar2 + *(longlong *)(param_1 + 8)) = 0x2f;
      }
      uVar1 = uVar1 + 1;
      lVar2 = lVar2 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x10));
  }
  return;
}




/* FUN_180725370 @ 0x180725370 */

BADSPACEBASE *
FUN_180725370(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong *param_4,
             uint param_5)

{
  char cVar1;
  void *_Memory;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  void *local_88;
  undefined8 uStack_80;
  longlong local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  longlong local_58;
  undefined4 local_50;
  uint local_4c;
  ushort local_48;
  undefined4 local_44;
  undefined1 local_40;
  longlong *local_38;
  undefined1 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  local_58 = *param_4;
  if (local_58 != 0) {
    local_50 = *(undefined4 *)(local_58 + 0x20);
    local_44 = *(undefined4 *)(local_58 + 0x28);
    local_38 = param_4 + 1;
    local_100 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_c0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = (void *)0x0;
    uStack_80 = 0;
    local_78 = 0;
    local_4c = param_5;
    local_48 = local_48 & 0xff00;
    if (((*(byte *)(local_58 + 0xc) & 8) == 0) || ((param_5 & 0x10) != 0)) {
      local_40 = 0;
    }
    else {
      local_40 = 1;
    }
    local_68 = param_2;
    local_60 = param_1;
    FUN_180548aa0(&local_88,*(undefined4 *)(local_58 + 0x24));
    local_70 = local_60;
    local_108 = local_60;
    FUN_180548c50(&local_100,local_44);
    FUN_180548aa0(&local_e0,local_44);
    local_48 = 0;
    local_30 = 1;
    local_2c = 10000000;
    local_28 = 600;
    cVar1 = FUN_180725560(&local_108,local_58);
    if (local_88 != (void *)0x0) {
      _Memory = local_88;
      if ((0xfff < (local_78 - (longlong)local_88 & 0xfffffffffffffff0U)) &&
         (_Memory = *(void **)((longlong)local_88 + -8),
         0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
      local_88 = (void *)0x0;
      uStack_80 = 0;
      local_78 = 0;
    }
    FUN_180547dc0(&local_a0);
    FUN_180296ec0(&local_c0);
    FUN_180547dc0(&local_e0);
    FUN_180296ec0(&local_100);
    register0x00000020 = (BADSPACEBASE *)(ulonglong)(cVar1 != '\0');
  }
  return register0x00000020;
}




/* FUN_180725560 @ 0x180725560 */

undefined1 FUN_180725560(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  uint *puVar2;
  uint uVar3;
  char *pcVar4;
  longlong lVar5;
  longlong lVar6;
  code *pcVar7;
  undefined1 uVar8;
  byte bVar9;
  char cVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;
  ulonglong uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  longlong local_48;
  undefined8 local_40;
  longlong local_30;
  
  uVar18 = 0xfffffffffffffffe;
  iVar13 = (int)param_1[0x1c];
  if (0 < iVar13) {
    iVar13 = iVar13 + -1;
    *(int *)(param_1 + 0x1c) = iVar13;
    if (iVar13 < 1) {
      std::_Xregex_error(0xc);
      pcVar7 = (code *)swi(3);
      uVar8 = (*pcVar7)();
      return uVar8;
    }
  }
  if ((0 < *(int *)((longlong)param_1 + 0xdc)) &&
     (iVar11 = *(int *)((longlong)param_1 + 0xdc) + -1, *(int *)((longlong)param_1 + 0xdc) = iVar11,
     iVar11 < 1)) {
    std::_Xregex_error(0xb);
    pcVar7 = (code *)swi(3);
    uVar8 = (*pcVar7)();
    return uVar8;
  }
  bVar15 = false;
  bVar14 = false;
  if (param_2 == 0) {
LAB_1807259b5:
    if (0 < iVar13) {
      *(int *)(param_1 + 0x1c) = iVar13 + 1;
    }
    return bVar14 == false;
  }
LAB_1807255f0:
  iVar13 = *(int *)(param_2 + 8);
  switch(iVar13) {
  case 1:
  case 8:
  case 9:
  case 0x11:
  case 0x14:
    break;
  case 2:
    if (((*(uint *)((longlong)param_1 + 0xbc) >> 8 & 1) == 0) && (*param_1 == param_1[0x13])) {
      bVar14 = (bool)((byte)*(uint *)((longlong)param_1 + 0xbc) & 1);
      bVar15 = bVar14;
    }
    else {
      bVar14 = *(char *)(*param_1 + -1) != '\n';
      bVar15 = bVar14;
    }
    break;
  case 3:
    if ((char *)*param_1 == (char *)param_1[0x14]) {
      bVar14 = (bool)((byte)(*(uint *)((longlong)param_1 + 0xbc) >> 1) & 1);
      bVar15 = bVar14;
    }
    else {
      bVar14 = *(char *)*param_1 != '\n';
      bVar15 = bVar14;
    }
    break;
  case 4:
    bVar9 = FUN_18054b420(param_1);
    bVar14 = bVar9 == ((byte)*(undefined4 *)(param_2 + 0xc) & 1);
    bVar15 = bVar14;
    break;
  case 5:
    pcVar4 = (char *)*param_1;
    if (((pcVar4 == (char *)param_1[0x14]) || (*pcVar4 == '\n')) || (*pcVar4 == '\r')) {
LAB_1807259ac:
      bVar14 = true;
LAB_1807259af:
      iVar13 = (int)param_1[0x1c];
      goto LAB_1807259b5;
    }
    *param_1 = (longlong)(pcVar4 + 1);
    break;
  case 6:
    lVar12 = FUN_180726270(*param_1,param_1[0x14],*(longlong *)(param_2 + 0x28),
                           (ulonglong)*(uint *)(param_2 + 0x24) + *(longlong *)(param_2 + 0x28),
                           param_1[0x1a],(int)param_1[0x17],uVar18);
    if (lVar12 == *param_1) goto LAB_1807259ac;
    *param_1 = lVar12;
    break;
  case 7:
    if ((*param_1 == param_1[0x14]) || (cVar10 = FUN_180725fe0(param_1,param_2), cVar10 == '\0'))
    goto LAB_1807259ac;
    bVar14 = false;
    bVar15 = bVar14;
    goto LAB_180725999;
  case 10:
  case 0xb:
    lVar12 = *param_1;
    plVar1 = param_1 + 1;
    FUN_18054a780(&local_48,plVar1);
    local_30 = param_1[4];
    cVar10 = FUN_180725560(param_1,*(undefined8 *)(param_2 + 0x20));
    if ((bool)cVar10 == (iVar13 == 0xb)) {
      *param_1 = lVar12;
      if (plVar1 != &local_48) {
        FUN_18054cb70(plVar1,local_48,local_40);
        param_1[4] = local_30;
      }
      bVar15 = true;
      bVar14 = true;
    }
    else {
      *param_1 = lVar12;
    }
    FUN_180296ec0(&local_48);
    break;
  case 0xc:
    goto switchD_18072560c_caseD_c;
  case 0xd:
    *(longlong *)(param_1[5] + (ulonglong)*(uint *)(param_2 + 0x20) * 0x10) = *param_1;
    uVar16 = param_1[4];
    if (*(uint *)(param_2 + 0x20) < uVar16) {
      do {
        uVar16 = uVar16 - 1;
        puVar2 = (uint *)(param_1[1] + (uVar16 >> 5) * 4);
        *puVar2 = *puVar2 & ~(1 << ((uint)uVar16 & 0x1f));
      } while (*(uint *)(param_2 + 0x20) < uVar16);
    }
    break;
  case 0xe:
    lVar12 = *(longlong *)(param_2 + 0x20);
    if ((*(char *)((longlong)param_1 + 0xc1) != '\0') || (*(int *)(lVar12 + 0x20) != 0)) {
      puVar2 = (uint *)(param_1[1] + (ulonglong)(*(uint *)(lVar12 + 0x20) >> 5) * 4);
      *puVar2 = *puVar2 | 1 << (*(uint *)(lVar12 + 0x20) & 0x1f);
      *(longlong *)(param_1[5] + 8 + (ulonglong)*(uint *)(lVar12 + 0x20) * 0x10) = *param_1;
    }
    break;
  case 0xf:
    uVar3 = *(uint *)(param_2 + 0x20);
    if ((*(uint *)(param_1[1] + (ulonglong)(uVar3 >> 5) * 4) >> ((byte)uVar3 & 0x1f) & 1) != 0) {
      lVar12 = *param_1;
      lVar5 = *(longlong *)(param_1[5] + (ulonglong)uVar3 * 0x10);
      lVar6 = *(longlong *)(param_1[5] + (ulonglong)uVar3 * 0x10 + 8);
      if ((lVar5 != lVar6) &&
         (lVar12 = FUN_180726270(lVar12,param_1[0x14],lVar5,lVar6,param_1[0x1a],(int)param_1[0x17],
                                 uVar18), lVar12 == *param_1)) goto LAB_1807259ac;
      *param_1 = lVar12;
    }
    break;
  case 0x10:
    cVar10 = FUN_180725ad0(param_1,param_2);
    bVar14 = bVar15;
    if (cVar10 == '\0') {
      bVar14 = true;
      bVar15 = bVar14;
    }
    goto switchD_18072560c_caseD_c;
  case 0x12:
    uVar3 = CONCAT31((uint3)(*(uint *)(param_2 + 0xc) >> 9),(char)(*(uint *)(param_2 + 0xc) >> 1));
    uVar17 = 0;
LAB_1807258f9:
    cVar10 = FUN_180725d50(param_1,param_2,uVar3 & 0xffffff01,uVar17);
    bVar14 = bVar15;
    if (cVar10 == '\0') {
      bVar14 = true;
      bVar15 = true;
    }
    goto switchD_18072560c_caseD_c;
  case 0x13:
    param_2 = *(longlong *)(param_2 + 0x20);
    if (*(int *)(param_2 + 0x34) == 0) {
      uVar3 = CONCAT31((uint3)(*(uint *)(param_2 + 0xc) >> 9),(char)(*(uint *)(param_2 + 0xc) >> 1))
      ;
      uVar17 = *(undefined4 *)((ulonglong)*(uint *)(param_2 + 0x30) * 0x10 + param_1[0x10]);
      goto LAB_1807258f9;
    }
    goto switchD_18072560c_caseD_c;
  case 0x15:
    if ((((*(uint *)((longlong)param_1 + 0xbc) & 0x2020) == 0) || (param_1[0x13] != *param_1)) &&
       (((char)param_1[0x1b] == '\0' || (*param_1 == param_1[0x14])))) {
      if (((char)param_1[0x18] == '\0') || (cVar10 = FUN_1807261a0(param_1), cVar10 != '\0')) {
        FUN_180725a50(param_1 + 8,param_1);
        *(undefined1 *)(param_1 + 0x18) = 1;
      }
    }
    else {
      bVar14 = true;
      bVar15 = true;
    }
switchD_18072560c_caseD_c:
    param_2 = 0;
    break;
  default:
    std::_Xregex_error(0xd);
    pcVar7 = (code *)swi(3);
    uVar8 = (*pcVar7)();
    return uVar8;
  }
  if (bVar14 != false) goto LAB_1807259af;
LAB_180725999:
  if ((param_2 == 0) || (param_2 = *(longlong *)(param_2 + 0x10), param_2 == 0)) goto LAB_1807259af;
  goto LAB_1807255f0;
}




/* FUN_180725a50 @ 0x180725a50 */

undefined8 * FUN_180725a50(undefined8 *param_1,undefined8 *param_2)

{
  *param_1 = *param_2;
  if (param_1 + 1 != param_2 + 1) {
    FUN_18054cb70(param_1 + 1,param_2[1],param_2[2]);
    param_1[4] = param_2[4];
  }
  if (param_1 + 5 != param_2 + 5) {
    FUN_1807266f0(param_1 + 5,param_2[5],param_2[6]);
  }
  return param_1;
}




/* FUN_180725ad0 @ 0x180725ad0 */

undefined8 FUN_180725ad0(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong local_b0;
  undefined8 local_a8;
  longlong local_98;
  longlong local_90;
  undefined8 local_88;
  longlong local_78;
  longlong local_70;
  undefined8 local_68;
  longlong local_58;
  longlong local_50;
  undefined8 local_48;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  lVar3 = *param_1;
  plVar1 = param_1 + 1;
  FUN_18054a780(&local_b0,plVar1);
  local_98 = param_1[4];
  plVar2 = param_1 + 5;
  FUN_1807263a0(&local_90,plVar2);
  do {
    if (param_2 == 0) {
      uVar7 = 0;
LAB_180725b9c:
      FUN_180547dc0(&local_90);
      FUN_180296ec0(&local_b0);
      return uVar7;
    }
    *param_1 = lVar3;
    if (plVar1 != &local_b0) {
      FUN_18054cb70(plVar1,local_b0,local_a8);
      param_1[4] = local_98;
    }
    if (plVar2 != &local_90) {
      FUN_1807266f0(plVar2,local_90,local_88);
    }
    cVar6 = FUN_180725560(param_1,*(undefined8 *)(param_2 + 0x10));
    if (cVar6 != '\0') {
      if ((char)param_1[0x19] == '\0') {
        uVar7 = 1;
      }
      else {
        local_78 = *param_1;
        FUN_18054a780(&local_70,plVar1);
        local_58 = param_1[4];
        FUN_1807263a0(&local_50,plVar2);
        lVar9 = *param_1 - lVar3;
        for (lVar4 = *(longlong *)(param_2 + 0x28); lVar4 != 0; lVar4 = *(longlong *)(lVar4 + 0x28))
        {
          *param_1 = lVar3;
          if (plVar1 != &local_b0) {
            FUN_18054cb70(plVar1,local_b0,local_a8);
            param_1[4] = local_98;
          }
          if (plVar2 != &local_90) {
            FUN_1807266f0(plVar2,local_90,local_88);
          }
          cVar6 = FUN_180725560(param_1,*(undefined8 *)(lVar4 + 0x10));
          if (cVar6 != '\0') {
            lVar5 = *param_1;
            lVar8 = lVar5 - lVar3;
            if (lVar9 < lVar8) {
              local_78 = lVar5;
              if (&local_70 != plVar1) {
                FUN_18054cb70(&local_70,*plVar1,param_1[2]);
                local_58 = param_1[4];
              }
              lVar9 = lVar8;
              if (&local_50 != plVar2) {
                FUN_1807266f0(&local_50,*plVar2,param_1[6]);
              }
            }
          }
        }
        *param_1 = local_78;
        if (plVar1 != &local_70) {
          FUN_18054cb70(plVar1,local_70,local_68);
          param_1[4] = local_58;
        }
        if (plVar2 != &local_50) {
          FUN_1807266f0(plVar2,local_50,local_48);
        }
        uVar7 = 1;
        FUN_180547dc0(&local_50);
        FUN_180296ec0(&local_70);
      }
      goto LAB_180725b9c;
    }
    param_2 = *(longlong *)(param_2 + 0x28);
  } while( true );
}




/* FUN_180725d50 @ 0x180725d50 */

ulonglong FUN_180725d50(longlong *param_1,longlong param_2,char param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  longlong *plVar3;
  byte bVar4;
  ulonglong uVar5;
  int *piVar6;
  longlong local_98;
  longlong *local_90;
  longlong local_88;
  longlong local_80;
  undefined8 local_78;
  longlong local_68;
  longlong local_60;
  undefined8 local_58;
  longlong *local_48;
  longlong *local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  if (*(int *)(param_2 + 0x34) == 1) {
    uVar5 = FUN_180726420();
    return uVar5;
  }
  bVar4 = 0;
  local_88 = *param_1;
  local_48 = param_1 + 1;
  FUN_18054a780(&local_80,local_48);
  local_68 = param_1[4];
  local_40 = param_1 + 5;
  FUN_1807263a0(&local_60,local_40);
  piVar6 = (int *)((ulonglong)*(uint *)(param_2 + 0x30) * 0x10 + param_1[0x10]);
  iVar1 = *piVar6;
  local_90 = *(longlong **)(piVar6 + 2);
  local_98 = *param_1;
  if ((param_4 == 0) || (*local_90 != local_98)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((*(int *)(param_2 + 0x24) < 0) || (param_4 < *(int *)(param_2 + 0x24))) {
    if (param_4 < *(int *)(param_2 + 0x20)) {
      if (bVar2) {
        *piVar6 = param_4 + 1;
        *(longlong **)(piVar6 + 2) = &local_98;
        bVar4 = FUN_180725560(param_1,*(undefined8 *)(param_2 + 0x10));
      }
      else {
        bVar4 = FUN_180725560(param_1,*(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x10));
      }
      goto LAB_180725f30;
    }
    if (param_3 != '\0') {
      if (bVar2) {
        *piVar6 = param_4 + 1;
        *(longlong **)(piVar6 + 2) = &local_98;
        bVar4 = FUN_180725560(param_1,*(undefined8 *)(param_2 + 0x10));
        if (bVar4 != 0) goto LAB_180725f89;
      }
      else if (1 < param_4) goto LAB_180725f3d;
      *piVar6 = iVar1;
      *(longlong **)(piVar6 + 2) = local_90;
      FUN_180725a50(param_1,&local_88);
      bVar4 = FUN_180725560(param_1,*(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x10));
      goto LAB_180725f30;
    }
    bVar4 = FUN_180725560(param_1,*(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x10));
    if (bVar4 != 0) goto LAB_180725f89;
    if (bVar2) {
      FUN_180725a50(param_1,&local_88);
      *piVar6 = param_4 + 1;
      *(longlong **)(piVar6 + 2) = &local_98;
      bVar4 = FUN_180725560(param_1,*(undefined8 *)(param_2 + 0x10));
      goto LAB_180725f30;
    }
  }
  else {
    bVar4 = FUN_180725560(param_1,*(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x10));
LAB_180725f30:
    if (bVar4 != 0) goto LAB_180725f89;
  }
LAB_180725f3d:
  plVar3 = local_48;
  *param_1 = local_88;
  if (local_48 != &local_80) {
    FUN_18054cb70(local_48,local_80,local_78);
    plVar3[3] = local_68;
  }
  if (local_40 != &local_60) {
    FUN_1807266f0(local_40,local_60,local_58);
  }
LAB_180725f89:
  *piVar6 = iVar1;
  *(longlong **)(piVar6 + 2) = local_90;
  FUN_180547dc0(&local_60);
  FUN_180296ec0(&local_80);
  return (ulonglong)bVar4;
}




/* FUN_180725fe0 @ 0x180725fe0 */

undefined8 FUN_180725fe0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  byte bVar2;
  byte bVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  
  pbVar12 = (byte *)*param_1;
  bVar2 = *pbVar12;
  if ((*(uint *)(param_1 + 0x17) & 0x100) != 0) {
    bVar2 = std::ctype<char>::tolower(*(ctype<char> **)(param_1[0x1a] + 8),bVar2);
    pbVar12 = (byte *)*param_1;
  }
  puVar7 = *(uint **)(param_2 + 0x20);
  pbVar9 = pbVar12 + 1;
  if (puVar7 != (uint *)0x0) {
    do {
      uVar6 = 0;
      if (puVar7[3] != 0) {
        uVar5 = *puVar7;
        do {
          uVar4 = 0;
          pbVar10 = pbVar12;
          if (uVar5 != 0) {
            do {
              bVar3 = *pbVar10;
              pbVar10 = pbVar10 + 1;
              if (bVar3 != *(byte *)(uVar6 + *(longlong *)(puVar7 + 4) + uVar4)) break;
              uVar4 = uVar4 + 1;
            } while (uVar4 < uVar5);
          }
          pbVar8 = (byte *)param_1[0x14];
          if (pbVar10 == (byte *)param_1[0x14]) goto LAB_1807260ae;
          uVar11 = (int)uVar6 + uVar5;
          uVar6 = (ulonglong)uVar11;
        } while (uVar11 < puVar7[3]);
      }
      puVar7 = *(uint **)(puVar7 + 6);
      pbVar8 = pbVar12;
    } while (puVar7 != (uint *)0x0);
LAB_1807260ae:
    if (pbVar8 != pbVar12) {
LAB_1807260bb:
      uVar5 = 1;
      pbVar9 = pbVar8;
      goto LAB_180726156;
    }
  }
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    bVar3 = bVar2;
    if ((*(uint *)(param_1 + 0x17) & 0x800) != 0) {
      bVar3 = FUN_180548e60(param_1[0x1a]);
    }
    uVar6 = 0;
    if (*(uint *)(lVar1 + 4) != 0) {
      do {
        if ((*(byte *)(uVar6 + *(longlong *)(lVar1 + 8)) <= bVar3) &&
           (pbVar8 = pbVar9,
           bVar3 <= *(byte *)((ulonglong)((int)uVar6 + 1) + *(longlong *)(lVar1 + 8))))
        goto LAB_1807260bb;
        uVar5 = (int)uVar6 + 2;
        uVar6 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)(lVar1 + 4));
    }
  }
  if ((*(longlong *)(param_2 + 0x28) == 0) ||
     (uVar5 = 1,
     (*(byte *)((ulonglong)(bVar2 >> 3) + *(longlong *)(param_2 + 0x28)) & (byte)(1 << (bVar2 & 7)))
     == 0)) {
    uVar5 = 0;
  }
LAB_180726156:
  if (uVar5 != (*(uint *)(param_2 + 0xc) & 1)) {
    *param_1 = (longlong)pbVar9;
    return 1;
  }
  return 0;
}




/* FUN_1807261a0 @ 0x1807261a0 */

ulonglong FUN_1807261a0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  
  uVar4 = 0;
  if (*(uint *)(param_1 + 0xc4) != 0) {
    do {
      lVar1 = (uVar4 >> 5) * 4;
      uVar5 = 1 << ((byte)uVar4 & 0x1f);
      if (((*(uint *)(*(longlong *)(param_1 + 0x48) + lVar1) & uVar5) != 0) &&
         ((*(uint *)(lVar1 + *(longlong *)(param_1 + 8)) & uVar5) != 0)) {
        lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x28) + uVar4 * 0x10);
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x68) + uVar4 * 0x10);
        if (lVar2 != lVar1) {
          lVar3 = *(longlong *)(param_1 + 0x98);
          return CONCAT71((int7)((ulonglong)lVar3 >> 8),lVar2 - lVar3 < lVar1 - lVar3);
        }
        lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x68) + 8 + uVar4 * 0x10);
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 8 + uVar4 * 0x10);
        if (lVar1 != lVar2) {
          lVar3 = *(longlong *)(param_1 + 0x98);
          return CONCAT71((int7)((ulonglong)lVar3 >> 8),lVar1 - lVar3 < lVar2 - lVar3);
        }
      }
      uVar5 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar5;
    } while (uVar5 < *(uint *)(param_1 + 0xc4));
  }
  return uVar4 & 0xffffffffffffff00;
}




/* FUN_180726270 @ 0x180726270 */

char * FUN_180726270(char *param_1,char *param_2,char *param_3,char *param_4,longlong param_5,
                    uint param_6)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  pcVar3 = param_1;
  if ((param_6 >> 8 & 1) == 0) {
    if ((param_6 >> 0xb & 1) == 0) {
      do {
        if (pcVar3 == param_2) {
          bVar5 = param_3 == param_4;
LAB_180726372:
          if (!bVar5) {
            return param_1;
          }
          return pcVar3;
        }
        bVar5 = true;
        if (param_3 == param_4) goto LAB_180726372;
        cVar1 = *param_3;
        param_3 = param_3 + 1;
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 == cVar1);
    }
    else if (param_1 == param_2) {
LAB_1807262ec:
      bVar5 = param_3 == param_4;
LAB_1807262ef:
      if (bVar5) {
        param_1 = pcVar3;
      }
    }
    else {
      do {
        bVar5 = true;
        if (param_3 == param_4) goto LAB_1807262ef;
        cVar1 = *param_3;
        param_3 = param_3 + 1;
        pcVar4 = pcVar3 + 1;
        cVar2 = FUN_180548e60(param_5,*pcVar3);
        cVar1 = FUN_180548e60(param_5,cVar1);
        if (cVar2 != cVar1) {
          return param_1;
        }
        pcVar3 = pcVar4;
      } while (pcVar4 != param_2);
      if (param_3 == param_4) {
        param_1 = pcVar4;
      }
    }
  }
  else {
    do {
      if (pcVar3 == param_2) goto LAB_1807262ec;
      bVar5 = true;
      if (param_3 == param_4) goto LAB_1807262ef;
      cVar1 = *param_3;
      param_3 = param_3 + 1;
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      cVar1 = std::ctype<char>::tolower(*(ctype<char> **)(param_5 + 8),cVar1);
      cVar2 = std::ctype<char>::tolower(*(ctype<char> **)(param_5 + 8),cVar2);
    } while (cVar2 == cVar1);
  }
  return param_1;
}




/* FUN_1807263a0 @ 0x1807263a0 */

undefined8 *
FUN_1807263a0(undefined8 *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  void *_Dst;
  longlong lVar1;
  char cVar2;
  void *_Src;
  undefined1 local_res10 [8];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  cVar2 = FUN_18054b730(param_1,param_2[1] - *param_2 >> 4,param_3,param_4,0xfffffffffffffffe);
  if (cVar2 != '\0') {
    _Dst = (void *)*param_1;
    lVar1 = param_2[1];
    _Src = (void *)*param_2;
    FUN_1801ae220(local_res10);
    memmove(_Dst,_Src,lVar1 - (longlong)_Src);
    param_1[1] = (lVar1 - (longlong)_Src) + (longlong)_Dst;
  }
  return param_1;
}




/* FUN_180726420 @ 0x180726420 */

char FUN_180726420(longlong *param_1,longlong param_2,char param_3)

{
  longlong *plVar1;
  char cVar2;
  char cVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  bool bVar7;
  longlong local_res8;
  longlong local_c8;
  longlong local_c0 [3];
  longlong local_a8;
  longlong local_a0 [3];
  longlong local_88;
  longlong local_80;
  undefined8 local_78;
  longlong local_68;
  longlong local_60;
  undefined8 local_58;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  iVar5 = 0;
  local_88 = *param_1;
  plVar4 = param_1 + 1;
  FUN_18054a780(&local_80,plVar4);
  local_68 = param_1[4];
  plVar1 = param_1 + 5;
  FUN_1807263a0(&local_60,plVar1);
  if (0 < *(int *)(param_2 + 0x20)) {
    lVar6 = *param_1;
    do {
      cVar2 = FUN_180725560(param_1,*(undefined8 *)(param_2 + 0x10));
      if (cVar2 == '\0') {
        *param_1 = local_88;
        if (plVar4 != &local_80) {
          FUN_18054cb70(plVar4,local_80,local_78);
          param_1[4] = local_68;
        }
        if (plVar1 != &local_60) {
          FUN_1807266f0(plVar1,local_60,local_58);
        }
        cVar2 = '\0';
        goto LAB_1807266b2;
      }
      if (lVar6 == *param_1) {
        iVar5 = *(int *)(param_2 + 0x20) + -1;
      }
      iVar5 = iVar5 + 1;
      lVar6 = *param_1;
    } while (iVar5 < *(int *)(param_2 + 0x20));
  }
  local_c8 = *param_1;
  FUN_18054a780(local_c0,plVar4);
  local_a8 = param_1[4];
  FUN_1807263a0(local_a0,plVar1);
  cVar2 = '\0';
  local_res8 = *param_1;
  cVar3 = FUN_180725560(param_1,*(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x10));
  if (cVar3 != '\0') {
    if (param_3 == '\0') {
LAB_180726679:
      cVar2 = '\x01';
      goto LAB_180726696;
    }
    local_c8 = *param_1;
    if (local_c0 != plVar4) {
      FUN_18054cb70(local_c0,*plVar4,param_1[2]);
      local_a8 = param_1[4];
    }
    if (local_a0 != plVar1) {
      FUN_1807266f0(local_a0,*plVar1,param_1[6]);
    }
    cVar2 = '\x01';
  }
  do {
    if ((*(int *)(param_2 + 0x24) != -1) &&
       (bVar7 = *(int *)(param_2 + 0x24) <= iVar5, iVar5 = iVar5 + 1, bVar7)) break;
    *param_1 = local_res8;
    if (plVar4 != &local_80) {
      FUN_18054cb70(plVar4,local_80,local_78);
      param_1[4] = local_68;
    }
    cVar3 = FUN_180725560(param_1,*(undefined8 *)(param_2 + 0x10));
    if (cVar3 == '\0') break;
    lVar6 = *param_1;
    cVar3 = FUN_180725560(param_1,*(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x10));
    if (cVar3 != '\0') {
      if (param_3 == '\0') goto LAB_180726679;
      local_c8 = *param_1;
      if (local_c0 != plVar4) {
        FUN_18054cb70(local_c0,*plVar4,param_1[2]);
        local_a8 = param_1[4];
      }
      if (local_a0 != plVar1) {
        FUN_1807266f0(local_a0,*plVar1,param_1[6]);
      }
      cVar2 = '\x01';
    }
    bVar7 = local_res8 != lVar6;
    local_res8 = lVar6;
  } while (bVar7);
  plVar4 = &local_c8;
  if (cVar2 == '\0') {
    plVar4 = &local_88;
  }
  FUN_180725a50(param_1,plVar4);
LAB_180726696:
  FUN_180547dc0(local_a0);
  FUN_180296ec0(local_c0);
LAB_1807266b2:
  FUN_180547dc0(&local_60);
  FUN_180296ec0(&local_80);
  return cVar2;
}




/* FUN_1807266f0 @ 0x1807266f0 */

void FUN_1807266f0(undefined8 *param_1,void *param_2,longlong param_3,undefined1 param_4)

{
  void *pvVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  void *_Memory;
  ulonglong uVar4;
  size_t sVar5;
  undefined1 local_res20 [8];
  
  pvVar1 = (void *)*param_1;
  sVar5 = param_3 - (longlong)param_2;
  uVar3 = (longlong)sVar5 >> 4;
  uVar2 = param_1[2] - (longlong)pvVar1 >> 4;
  uVar4 = param_1[1] - (longlong)pvVar1 >> 4;
  local_res20[0] = param_4;
  if (uVar2 < uVar3) {
    if (0xfffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    uVar4 = uVar3;
    if ((uVar2 <= 0xfffffffffffffff - (uVar2 >> 1)) && (uVar4 = (uVar2 >> 1) + uVar2, uVar4 < uVar3)
       ) {
      uVar4 = uVar3;
    }
    if (pvVar1 != (void *)0x0) {
      _Memory = pvVar1;
      if ((0xfff < uVar2 << 4) &&
         (_Memory = *(void **)((longlong)pvVar1 + -8),
         0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
    }
    FUN_18054b730(param_1,uVar4);
    pvVar1 = (void *)*param_1;
    FUN_1801ae220(local_res20);
    memmove(pvVar1,param_2,sVar5);
    param_1[1] = sVar5 + (longlong)pvVar1;
  }
  else if (uVar4 < uVar3) {
    sVar5 = uVar4 * 0x10;
    memmove(pvVar1,param_2,sVar5);
    pvVar1 = (void *)param_1[1];
    param_2 = (void *)(sVar5 + (longlong)param_2);
    FUN_1801ae220(local_res20);
    memmove(pvVar1,param_2,param_3 - (longlong)param_2);
    param_1[1] = (param_3 - (longlong)param_2) + (longlong)pvVar1;
  }
  else {
    memmove(pvVar1,param_2,sVar5);
    param_1[1] = (void *)(uVar3 * 0x10 + (longlong)pvVar1);
  }
  return;
}




/* FUN_180726850 @ 0x180726850 */

undefined8 * FUN_180726850(undefined8 *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = rglHeap_allocator::vftable;
  if ((code *)param_1[4] != (code *)0x0) {
    (*(code *)param_1[4])(param_1 + 2,0,0,param_4,0xfffffffffffffffe);
  }
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1807268c0 @ 0x1807268c0 */

void FUN_1807268c0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)(param_1 + 0x20) != (code *)0x0) {
    (**(code **)(param_1 + 0x20))(param_1 + 0x10,0,0,param_4,0xfffffffffffffffe);
  }
  return;
}




/* FUN_180726900 @ 0x180726900 */

void * FUN_180726900(void *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)((longlong)param_1 + 0x20) != (code *)0x0) {
    (**(code **)((longlong)param_1 + 0x20))((longlong)param_1 + 0x10,0,0,param_4,0xfffffffffffffffe)
    ;
  }
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* crash_write_dump @ 0x180726960 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong crash_write_dump(longlong param_1,ulonglong param_2,ulonglong param_3,undefined1 param_4)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  undefined1 auStack_168 [32];
  undefined ***local_148;
  undefined8 local_138;
  undefined **local_128;
  char *local_120;
  undefined4 local_118;
  char local_110 [32];
  undefined **local_f0;
  char *local_e8;
  undefined4 local_e0;
  char local_d8 [32];
  undefined **local_b8;
  char *local_b0;
  undefined4 local_a8;
  char local_a0 [32];
  undefined **local_80;
  char *local_78;
  undefined4 local_70;
  char local_68 [32];
  ulonglong local_48;
  
  local_138 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  lVar3 = 0;
  if (param_3 < 0x10) {
    param_3 = 0x10;
  }
  if (param_3 == 0x10) {
    lVar3 = crash_write_memory_dump_core(param_1,param_2,param_4);
  }
  else if (param_2 != 0) {
    if (*(longlong *)(param_1 + 0x20) != 0) {
      (**(code **)(param_1 + 0x28))(param_2 & 0xffffffff);
    }
    lVar3 = FUN_18074b490(*(undefined8 *)
                           (*(longlong *)
                             ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                           0x10),param_2,param_3,0);
    if (lVar3 == 0) {
      plVar1 = *(longlong **)(DAT_180d9d998 + 0x18);
      if (plVar1 != (longlong *)0x0) {
        pcVar2 = *(code **)(*plVar1 + 0x20);
        local_80 = rglConstString<32>::vftable;
        local_68[0] = '\0';
        local_70 = 1;
        local_78 = local_68;
        strcpy_s(local_68,0x20,"1");
        local_b8 = rglConstString<32>::vftable;
        local_b0 = local_a0;
        local_a0[0] = '\0';
        local_a8 = 0xc;
        strcpy_s(local_a0,0x20,"Memory Crash");
        local_f0 = rglConstString<32>::vftable;
        local_e8 = local_d8;
        local_d8[0] = '\0';
        local_e0 = 7;
        strcpy_s(local_d8,0x20,"Runtime");
        local_128 = rglConstString<32>::vftable;
        local_120 = local_110;
        local_110[0] = '\0';
        local_118 = 0xe;
        strcpy_s(local_110,0x20,"crash_tags.txt");
        local_148 = &local_80;
        (*pcVar2)(plVar1,&local_128,&local_f0,&local_b8);
        local_128 = rglString_base::vftable;
        local_f0 = rglString_base::vftable;
        local_b8 = rglString_base::vftable;
        local_80 = rglString_base::vftable;
      }
      FUN_1807226e0("Application crashed because it could not get new memory from the operating system.\n\nRequested memory size is %zu bytes\n\nCommon causes are : \n-Physical memory of your system might be insufficient for current configurations.\n-Your OS page file might be too small.\n-Other running applications might increase memory pressure on your system."
                    ,param_2);
      DAT_00000000 = 5;
    }
    FUN_18074b310(lVar3);
  }
  return lVar3;
}




/* crash_write_memory_dump_core @ 0x180726bc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * crash_write_memory_dump_core(undefined8 param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  undefined1 auStack_148 [32];
  undefined ***local_128;
  undefined8 local_118;
  undefined **local_110;
  char *local_108;
  undefined4 local_100;
  char local_f8 [32];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [32];
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [32];
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  char local_50 [32];
  ulonglong local_30;
  
  local_118 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  if (param_2 == 0) {
    return (undefined8 *)0x0;
  }
  uVar5 = param_2;
  if (param_2 < 0x10) {
    uVar5 = 0x10;
  }
  if (uVar5 < 0x401) {
    lVar1 = *(longlong *)
             (*(longlong *)
               (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x10) + 8 + (uVar5 + 7 & 0xfffffffffffffff8));
    puVar4 = *(undefined8 **)(lVar1 + 0x10);
    if (puVar4 != (undefined8 *)0x0) {
      *(int *)(lVar1 + 0x18) = *(int *)(lVar1 + 0x18) + 1;
      *(undefined8 *)(lVar1 + 0x10) = *puVar4;
      goto LAB_180726c66;
    }
  }
  puVar4 = (undefined8 *)mi_out_of_memory();
LAB_180726c66:
  if (puVar4 == (undefined8 *)0x0) {
    plVar2 = *(longlong **)(DAT_180d9d998 + 0x18);
    if (plVar2 != (longlong *)0x0) {
      pcVar3 = *(code **)(*plVar2 + 0x20);
      local_68 = rglConstString<32>::vftable;
      local_60 = local_50;
      local_50[0] = '\0';
      local_58 = 1;
      strcpy_s(local_50,0x20,"1");
      local_a0 = rglConstString<32>::vftable;
      local_98 = local_88;
      local_88[0] = '\0';
      local_90 = 0xc;
      strcpy_s(local_88,0x20,"Memory Crash");
      local_d8 = rglConstString<32>::vftable;
      local_d0 = local_c0;
      local_c0[0] = '\0';
      local_c8 = 7;
      strcpy_s(local_c0,0x20,"Runtime");
      local_110 = rglConstString<32>::vftable;
      local_108 = local_f8;
      local_f8[0] = '\0';
      local_100 = 0xe;
      strcpy_s(local_f8,0x20,"crash_tags.txt");
      local_128 = &local_68;
      (*pcVar3)(plVar2,&local_110,&local_d8,&local_a0);
      local_110 = rglString_base::vftable;
      local_d8 = rglString_base::vftable;
      local_a0 = rglString_base::vftable;
      local_68 = rglString_base::vftable;
    }
    FUN_1807226e0("Application crashed because it could not get new memory from the operating system.\n\nRequested memory size is %zu bytes\n\nCommon causes are : \n-Physical memory of your system might be insufficient for current configurations.\n-Your OS page file might be too small.\n-Other running applications might increase memory pressure on your system."
                  ,param_2);
    DAT_00000000 = 5;
  }
  FUN_18074b310(puVar4);
  return puVar4;
}




/* crash_write_dump_with_tag @ 0x180726e20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong crash_write_dump_with_tag(undefined8 param_1,longlong param_2,ulonglong param_3)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 auStack_158 [32];
  undefined ***local_138;
  undefined8 local_128;
  undefined **local_120;
  char *local_118;
  undefined4 local_110;
  char local_108 [32];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [32];
  undefined **local_b0;
  char *local_a8;
  undefined4 local_a0;
  char local_98 [32];
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  char local_60 [32];
  ulonglong local_40;
  
  local_128 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  if (param_2 == 0) {
    lVar3 = crash_write_memory_dump_core(param_1,param_3,3);
  }
  else {
    lVar3 = 0;
    if (param_3 != 0) {
      uVar4 = param_3;
      if (param_3 < 0x10) {
        uVar4 = 0x10;
      }
      lVar3 = FUN_18074b3a0(*(undefined8 *)
                             (*(longlong *)
                               ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                             0x10),param_2,uVar4);
      if (lVar3 == 0) {
        plVar1 = *(longlong **)(DAT_180d9d998 + 0x18);
        if (plVar1 != (longlong *)0x0) {
          pcVar2 = *(code **)(*plVar1 + 0x20);
          local_78 = rglConstString<32>::vftable;
          local_70 = local_60;
          local_60[0] = '\0';
          local_68 = 1;
          strcpy_s(local_60,0x20,"1");
          local_b0 = rglConstString<32>::vftable;
          local_a8 = local_98;
          local_98[0] = '\0';
          local_a0 = 0xc;
          strcpy_s(local_98,0x20,"Memory Crash");
          local_e8 = rglConstString<32>::vftable;
          local_e0 = local_d0;
          local_d0[0] = '\0';
          local_d8 = 7;
          strcpy_s(local_d0,0x20,"Runtime");
          local_120 = rglConstString<32>::vftable;
          local_118 = local_108;
          local_108[0] = '\0';
          local_110 = 0xe;
          strcpy_s(local_108,0x20,"crash_tags.txt");
          local_138 = &local_78;
          (*pcVar2)(plVar1,&local_120,&local_e8,&local_b0);
          local_120 = rglString_base::vftable;
          local_e8 = rglString_base::vftable;
          local_b0 = rglString_base::vftable;
          local_78 = rglString_base::vftable;
        }
        FUN_1807226e0("Application crashed because it could not get new memory from the operating system.\n\nRequested memory size is %zu bytes\n\nCommon causes are : \n-Physical memory of your system might be insufficient for current configurations.\n-Your OS page file might be too small.\n-Other running applications might increase memory pressure on your system."
                      ,param_3);
        DAT_00000000 = 5;
      }
      FUN_18074b310(lVar3);
    }
  }
  return lVar3;
}




/* crash_handle_exception @ 0x180727060 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong crash_handle_exception(undefined8 param_1,ulonglong param_2,longlong param_3,ulonglong param_4,
                      undefined1 param_5)

{
  undefined8 uVar1;
  longlong *plVar2;
  code *pcVar3;
  longlong lVar4;
  undefined1 auStack_168 [32];
  undefined ***local_148;
  undefined8 local_138;
  undefined **local_130;
  char *local_128;
  undefined4 local_120;
  char local_118 [32];
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  char local_e0 [32];
  undefined **local_c0;
  char *local_b8;
  undefined4 local_b0;
  char local_a8 [32];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [32];
  ulonglong local_50;
  
  local_138 = 0xfffffffffffffffe;
  local_50 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  if (param_4 < 0x10) {
    param_4 = 0x10;
  }
  if (param_2 == 0) {
    lVar4 = crash_write_dump(param_1,param_3,param_4);
  }
  else if (param_4 == 0x10) {
    lVar4 = crash_write_dump_with_tag();
  }
  else {
    lVar4 = 0;
    if (param_3 != 0) {
      uVar1 = *(undefined8 *)
               (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x10);
      if (param_4 < 9) {
        lVar4 = FUN_18074b3a0(uVar1,param_2,param_3,param_5);
      }
      else {
        local_148 = (undefined ***)(param_2 % param_4);
        lVar4 = FUN_18074b5e0(uVar1,param_2,param_3,param_4);
      }
      if (lVar4 == 0) {
        plVar2 = *(longlong **)(DAT_180d9d998 + 0x18);
        if (plVar2 != (longlong *)0x0) {
          pcVar3 = *(code **)(*plVar2 + 0x20);
          local_88 = rglConstString<32>::vftable;
          local_80 = local_70;
          local_70[0] = '\0';
          local_78 = 1;
          strcpy_s(local_70,0x20,"1");
          local_c0 = rglConstString<32>::vftable;
          local_b8 = local_a8;
          local_a8[0] = '\0';
          local_b0 = 0xc;
          strcpy_s(local_a8,0x20,"Memory Crash");
          local_f8 = rglConstString<32>::vftable;
          local_f0 = local_e0;
          local_e0[0] = '\0';
          local_e8 = 7;
          strcpy_s(local_e0,0x20,"Runtime");
          local_130 = rglConstString<32>::vftable;
          local_128 = local_118;
          local_118[0] = '\0';
          local_120 = 0xe;
          strcpy_s(local_118,0x20,"crash_tags.txt");
          local_148 = &local_88;
          (*pcVar3)(plVar2,&local_130,&local_f8,&local_c0);
          local_130 = rglString_base::vftable;
          local_f8 = rglString_base::vftable;
          local_c0 = rglString_base::vftable;
          local_88 = rglString_base::vftable;
        }
        FUN_1807226e0("Application crashed because it could not get new memory from the operating system.\n\nRequested memory size is %zu bytes\n\nCommon causes are : \n-Physical memory of your system might be insufficient for current configurations.\n-Your OS page file might be too small.\n-Other running applications might increase memory pressure on your system."
                      ,param_3);
        DAT_00000000 = 5;
      }
      FUN_18074b310(lVar4);
    }
  }
  return lVar4;
}




/* FUN_1807272d0 @ 0x1807272d0 */

undefined1 FUN_1807272d0(undefined8 param_1,longlong param_2)

{
  if (param_2 != 0) {
    FUN_18074b280(param_2);
  }
  return 1;
}




/* FUN_180727300 @ 0x180727300 */

void FUN_180727300(void)

{
  crash_handle_exception();
  return;
}




/* FUN_180727320 @ 0x180727320 */

void FUN_180727320(longlong param_1,undefined8 param_2,undefined1 param_3)

{
  crash_write_dump(param_1,param_2,(longlong)*(int *)(param_1 + 8),param_3);
  return;
}




/* FUN_180727330 @ 0x180727330 */

void FUN_180727330(longlong param_1,longlong param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = "";
  if (*(char **)(param_1 + 8) != (char *)0x0) {
    pcVar2 = *(char **)(param_1 + 8);
  }
  pcVar2 = strrchr(pcVar2,0x2f);
  pcVar3 = "";
  if (*(char **)(param_1 + 8) != (char *)0x0) {
    pcVar3 = *(char **)(param_1 + 8);
  }
  pcVar3 = strrchr(pcVar3,0x2f);
  if (pcVar2 == (char *)0x0) {
    if (pcVar3 == (char *)0x0) {
      pcVar2 = "";
      if (*(char **)(param_1 + 8) != (char *)0x0) {
        pcVar2 = *(char **)(param_1 + 8);
      }
      param_2 = param_2 - (longlong)pcVar2;
      do {
        cVar1 = *pcVar2;
        pcVar2[param_2] = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
    }
    else {
      pcVar3 = pcVar3 + 1;
      param_2 = param_2 - (longlong)pcVar3;
      do {
        cVar1 = *pcVar3;
        pcVar3[param_2] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
  }
  else if (pcVar3 == (char *)0x0) {
    pcVar2 = pcVar2 + 1;
    param_2 = param_2 - (longlong)pcVar2;
    do {
      cVar1 = *pcVar2;
      pcVar2[param_2] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
  }
  else if (pcVar3 < pcVar2) {
    pcVar2 = pcVar2 + 1;
    param_2 = param_2 - (longlong)pcVar2;
    do {
      cVar1 = *pcVar2;
      pcVar2[param_2] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
  }
  else {
    pcVar3 = pcVar3 + 1;
    param_2 = param_2 - (longlong)pcVar3;
    do {
      cVar1 = *pcVar3;
      pcVar3[param_2] = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  return;
}




/* FUN_180727450 @ 0x180727450 */

void FUN_180727450(longlong param_1,void *param_2)

{
  char *pcVar1;
  char *pcVar2;
  size_t _Size;
  undefined1 *puVar3;
  
  pcVar1 = "";
  if (*(char **)(param_1 + 8) != (char *)0x0) {
    pcVar1 = *(char **)(param_1 + 8);
  }
  pcVar1 = strrchr(pcVar1,0x2f);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
    if (*(char **)(param_1 + 8) != (char *)0x0) {
      pcVar1 = *(char **)(param_1 + 8);
    }
  }
  else {
    pcVar1 = pcVar1 + 1;
  }
  pcVar2 = strchr(pcVar1,0x2e);
  if (pcVar2 == (char *)0x0) {
    puVar3 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(param_1 + 8);
    }
    pcVar2 = puVar3 + *(int *)(param_1 + 0x10);
  }
  _Size = (longlong)pcVar2 - (longlong)pcVar1;
  if (_Size != 0) {
    memcpy(param_2,pcVar1,_Size);
  }
  *(undefined1 *)(_Size + (longlong)param_2) = 0;
  return;
}




/* remove_all_files_with_extension @ 0x180727510 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void remove_all_files_with_extension(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char cVar6;
  byte *pbVar7;
  int iVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined1 auStack_a8 [32];
  undefined8 *local_88;
  undefined8 *puStack_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined **local_60;
  byte *local_58;
  int local_50;
  ulonglong local_38;
  
  local_68 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  cVar6 = FUN_18071fce0();
  if (cVar6 != '\0') {
    local_88 = (undefined8 *)0x0;
    puStack_80 = (undefined8 *)0x0;
    uVar10 = 0;
    local_78 = 0;
    local_70 = 3;
    FUN_180728b70(param_1,&local_88);
    puVar5 = puStack_80;
    puVar4 = local_88;
    uVar11 = (longlong)puStack_80 - (longlong)local_88 >> 5;
    puVar3 = puVar4;
    if (uVar11 != 0) {
      do {
        puVar1 = puVar4 + uVar10 * 4;
        cVar6 = FUN_18071fdd0(puVar1);
        if (cVar6 != '\0') {
          FUN_180722830(&local_60,puVar1);
          iVar8 = *(int *)(param_2 + 0x10);
          if (local_50 == iVar8) {
            if (local_50 != 0) {
              pbVar7 = local_58;
              do {
                pbVar2 = pbVar7 + (*(longlong *)(param_2 + 8) - (longlong)local_58);
                iVar8 = (uint)*pbVar7 - (uint)*pbVar2;
                if (iVar8 != 0) break;
                pbVar7 = pbVar7 + 1;
              } while (*pbVar2 != 0);
            }
LAB_1807275fd:
            if ((iVar8 == 0) && (cVar6 = FUN_180729900(puVar1), cVar6 == '\0')) {
              puVar9 = &DAT_180a6d643;
              if ((undefined1 *)puVar1[1] != (undefined1 *)0x0) {
                puVar9 = (undefined1 *)puVar1[1];
              }
              FUN_1807226e0("\nWARNING: failure on remove_all_files_with_extension : %s\n",puVar9);
            }
          }
          else if (local_50 == 0) goto LAB_1807275fd;
          local_60 = rglString_base::vftable;
        }
        uVar10 = (ulonglong)((int)uVar10 + 1);
      } while (uVar10 < uVar11);
    }
    for (; puVar3 != puVar5; puVar3 = puVar3 + 4) {
      (**(code **)*puVar3)(puVar3,0);
    }
    if (puVar4 != (undefined8 *)0x0) {
      FUN_18074b280(puVar4);
    }
  }
  return;
}




/* get_file_size @ 0x180727690 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong get_file_size(undefined8 param_1)

{
  longlong lVar1;
  longlong *plVar2;
  LPCSTR pCVar3;
  undefined1 auStackY_608 [32];
  undefined **local_5d0;
  LPCSTR local_5c8;
  undefined8 local_5b0;
  basic_ios<char,std::char_traits<char>_> *local_5a8;
  int iStack_59c;
  undefined *local_598 [2];
  basic_streambuf<char,std::char_traits<char>_> local_588 [8];
  basic_istream<char,std::char_traits<char>_> local_580 [152];
  basic_ios<char,std::char_traits<char>_> local_4e8 [128];
  undefined **local_468 [68];
  WCHAR local_248 [280];
  ulonglong local_18;
  
  local_5b0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStackY_608;
  path_expand_base(local_468,param_1);
  FUN_180722d50(&local_5d0);
  local_468[0] = rglString_base::vftable;
  MultiByteToWideChar(0xfde9,0,local_5c8,-1,local_248,0x118);
  local_598[0] = &DAT_180ae7e40;
  std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>(local_4e8);
  std::basic_istream<char,std::char_traits<char>_>::basic_istream<char,std::char_traits<char>_>
            ((basic_istream<char,std::char_traits<char>_> *)local_598,local_588,false);
  *(undefined ***)((longlong)local_598 + (longlong)*(int *)(local_598[0] + 4)) =
       std::basic_ifstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&iStack_59c + (longlong)*(int *)(local_598[0] + 4)) =
       *(int *)(local_598[0] + 4) + -0xb0;
  basic_filebuf_ctor(local_588);
  lVar1 = basic_filebuf_open_wide(local_588,local_248);
  if (lVar1 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)local_598 + (longlong)*(int *)(local_598[0] + 4)),2,false);
  }
  if (((byte)local_588[*(int *)(local_598[0] + 4)] & 6) == 0) {
    plVar2 = (longlong *)
             std::basic_istream<char,std::char_traits<char>_>::tellg
                       ((basic_istream<char,std::char_traits<char>_> *)local_598);
    lVar1 = plVar2[1] + *plVar2;
  }
  else {
    pCVar3 = "";
    if (local_5c8 != (LPCSTR)0x0) {
      pCVar3 = local_5c8;
    }
    FUN_180722320("Could not get size of file \'%s\'",pCVar3);
    lVar1 = 0;
  }
  local_5a8 = local_4e8;
  *(undefined ***)((longlong)local_598 + (longlong)*(int *)(local_598[0] + 4)) =
       std::basic_ifstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&iStack_59c + (longlong)*(int *)(local_598[0] + 4)) =
       *(int *)(local_598[0] + 4) + -0xb0;
  basic_filebuf_destructor(local_588);
  std::basic_istream<char,std::char_traits<char>_>::~basic_istream<char,std::char_traits<char>_>
            (local_580);
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(local_4e8);
  local_5d0 = rglVarString::vftable;
  if (local_5c8 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  return lVar1;
}




/* FUN_1807278c0 @ 0x1807278c0 */

undefined8 FUN_1807278c0(undefined8 param_1)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined **local_28;
  longlong local_20;
  uint local_18;
  
  uVar5 = 0xfffffffffffffffe;
  uVar4 = 0;
  FUN_180722d50(&local_28);
  uVar2 = 0;
  if (local_18 != 0) {
    lVar1 = 0;
    do {
      if (*(char *)(lVar1 + local_20) == '\\') {
        *(char *)(lVar1 + local_20) = '/';
      }
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 1;
    } while (uVar2 < local_18);
  }
  iVar3 = local_18 - 1;
  lVar1 = (longlong)iVar3;
  if (-1 < iVar3) {
    do {
      if (*(char *)(lVar1 + local_20) == '/') goto LAB_180727945;
      iVar3 = iVar3 + -1;
      lVar1 = lVar1 + -1;
    } while (-1 < lVar1);
  }
  iVar3 = -1;
LAB_180727945:
  FUN_1807250f0(&local_28,param_1,0,iVar3,uVar4,uVar5);
  local_28 = rglVarString::vftable;
  if (local_20 != 0) {
    FUN_18074b280();
  }
  return param_1;
}




/* FUN_1807279a0 @ 0x1807279a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1807279a0(undefined8 param_1,char param_2)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  char *pcVar6;
  longlong lVar7;
  char *pcVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined1 auStack_4d8 [32];
  undefined **local_4b8;
  char *local_4b0;
  uint local_4a8;
  undefined8 local_498;
  undefined **local_488;
  char *local_480;
  undefined4 local_478;
  char local_470 [519];
  char cStack_269;
  char local_268 [288];
  char local_148 [288];
  ulonglong local_28;
  longlong lVar8;
  
  local_498 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_4d8;
  bVar3 = 0;
  cVar2 = FUN_18071fce0();
  if (cVar2 == '\0') {
    if (param_2 == '\0') {
      uVar10 = FUN_18071fbf0(param_1);
      return uVar10;
    }
    uVar4 = path_expand_base(&local_488,param_1);
    FUN_180722d50(&local_4b8,uVar4);
    local_488 = rglString_base::vftable;
    uVar5 = 0;
    uVar10 = uVar5;
    if (local_4a8 != 0) {
      do {
        if (local_4b0[uVar5] == '\\') {
          local_4b0[uVar5] = '/';
        }
        uVar11 = (int)uVar10 + 1;
        uVar5 = uVar5 + 1;
        uVar10 = (ulonglong)uVar11;
      } while (uVar11 < local_4a8);
    }
    pcVar9 = "";
    if (local_4b0 != (char *)0x0) {
      pcVar9 = local_4b0;
    }
    lVar8 = -(longlong)pcVar9;
    do {
      cVar2 = *pcVar9;
      pcVar9[(longlong)(local_148 + lVar8)] = cVar2;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    memset(local_268,0,0x118);
    pcVar6 = strtok(local_148,"/");
    pcVar9 = &cStack_269;
    do {
      pcVar9 = pcVar9 + 1;
    } while (*pcVar9 != '\0');
    lVar8 = 0;
    do {
      cVar2 = local_148[lVar8];
      pcVar9[lVar8] = cVar2;
      lVar8 = lVar8 + 1;
    } while (cVar2 != '\0');
    while (pcVar6 != (char *)0x0) {
      local_488 = rglConstString<256>::vftable;
      local_480 = local_470;
      local_470[0] = '\0';
      lVar8 = -1;
      do {
        lVar7 = lVar8 + 1;
        lVar1 = lVar8 + 1;
        lVar8 = lVar7;
      } while (local_268[lVar1] != '\0');
      local_478 = (undefined4)lVar7;
      strcpy_s(local_470,0x100,local_268);
      bVar3 = FUN_18071fbf0(&local_488);
      local_488 = rglString_base::vftable;
      pcVar6 = strtok((char *)0x0,"/");
      if (pcVar6 != (char *)0x0) {
        pcVar9 = &cStack_269;
        do {
          pcVar9 = pcVar9 + 1;
        } while (*pcVar9 != '\0');
        *(undefined2 *)pcVar9 = DAT_180ae0560;
        pcVar9 = &cStack_269;
        do {
          pcVar9 = pcVar9 + 1;
        } while (*pcVar9 != '\0');
        lVar8 = 0;
        do {
          cVar2 = pcVar6[lVar8];
          pcVar9[lVar8] = cVar2;
          lVar8 = lVar8 + 1;
        } while (cVar2 != '\0');
      }
    }
    local_4b8 = rglVarString::vftable;
    if (local_4b0 != (char *)0x0) {
      FUN_18074b280();
    }
  }
  return (ulonglong)bVar3;
}




/* FUN_180727c30 @ 0x180727c30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_180727c30(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  LPCSTR lpMultiByteStr;
  undefined1 auStackY_4f8 [32];
  undefined **local_4c8;
  LPCSTR local_4c0;
  _SHFILEOPSTRUCTW local_4a8;
  undefined8 local_470;
  undefined **local_468 [68];
  WCHAR local_248 [280];
  ulonglong local_18;
  
  local_470 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStackY_4f8;
  uVar2 = path_expand_base(local_468,param_1);
  FUN_180722d50(&local_4c8,uVar2);
  local_468[0] = rglString_base::vftable;
  lpMultiByteStr = "";
  if (local_4c0 != (LPCSTR)0x0) {
    lpMultiByteStr = local_4c0;
  }
  iVar1 = MultiByteToWideChar(0xfde9,0,lpMultiByteStr,-1,local_248,0x118);
  if ((ulonglong)((longlong)iVar1 * 2) < 0x230) {
    local_248[iVar1] = L'\0';
    if ((ulonglong)((longlong)(iVar1 + 1) * 2) < 0x230) {
      local_248[iVar1 + 1] = L'\0';
      local_4a8.hwnd = (HWND)0x0;
      local_4a8.wFunc = 3;
      local_4a8.pFrom = local_248;
      local_4a8.pTo = (LPCWSTR)0x0;
      local_4a8.fFlags = 0x14;
      local_4a8.fAnyOperationsAborted = 0;
      local_4a8.lpszProgressTitle = (LPCWSTR)0x0;
      local_4a8.hNameMappings = (LPVOID)0x0;
      iVar1 = SHFileOperationW(&local_4a8);
      local_4c8 = rglVarString::vftable;
      if (local_4c0 != (LPCSTR)0x0) {
        FUN_18074b280();
      }
      return iVar1 == 0;
    }
                    /* WARNING: Subroutine does not return */
    __report_rangecheckfailure();
  }
                    /* WARNING: Subroutine does not return */
  __report_rangecheckfailure();
}




/* FUN_180727db0 @ 0x180727db0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180727db0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  BOOL BVar6;
  undefined8 uVar7;
  HANDLE hFindFile;
  longlong lVar8;
  uint uVar9;
  undefined1 auStackY_778 [32];
  undefined **local_738;
  undefined1 *local_730;
  uint local_728;
  uint local_720;
  undefined **local_718;
  LPCSTR local_710;
  uint local_708;
  uint local_700;
  undefined8 local_6f8;
  _WIN32_FIND_DATAW local_6e8;
  undefined8 local_498;
  WCHAR local_278 [280];
  ulonglong local_48;
  
  local_6f8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_778;
  cVar2 = FUN_18071fce0();
  if (cVar2 == '\0') {
    return;
  }
  uVar7 = path_expand_base(&local_498,param_1);
  FUN_180722d50(&local_718,uVar7);
  local_498 = rglString_base::vftable;
  if (local_710[local_708 - 1] != '/') {
    iVar4 = local_708 + 2;
    if (iVar4 != 0) {
      if (local_710 == (LPCSTR)0x0) {
        iVar3 = local_708 + 3;
        if (iVar3 < 0x10) {
          iVar3 = 0x10;
        }
        local_710 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
        *local_710 = '\0';
      }
      else {
        if (local_708 + 3 <= local_700) goto LAB_180727f43;
        local_710 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_710,local_708 + 3,0x10);
      }
      local_700 = FUN_18074b310(local_710);
    }
LAB_180727f43:
    *(undefined2 *)(local_710 + local_708) = DAT_180b0b86c;
    (local_710 + local_708)[2] = DAT_180b0b86e;
    goto LAB_180727f5c;
  }
  iVar4 = local_708 + 1;
  if (iVar4 != 0) {
    if (local_710 == (LPCSTR)0x0) {
      iVar3 = local_708 + 2;
      if (iVar3 < 0x10) {
        iVar3 = 0x10;
      }
      local_710 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
      *local_710 = '\0';
    }
    else {
      if (local_708 + 2 <= local_700) goto LAB_180727ebb;
      local_710 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_710,local_708 + 2,0x10);
    }
    local_700 = FUN_18074b310(local_710);
  }
LAB_180727ebb:
  *(undefined2 *)(local_710 + local_708) = DAT_180ae0188;
LAB_180727f5c:
  local_708 = iVar4;
  MultiByteToWideChar(0xfde9,0,local_710,-1,local_278,0x118);
  hFindFile = FindFirstFileW(local_278,&local_6e8);
  if (hFindFile != (HANDLE)0xffffffffffffffff) {
    do {
      if ((((local_6e8.cFileName[0] != DAT_180b248f4) || (local_6e8.cFileName[1] != DAT_180b248f6))
          && ((local_6e8.cFileName[0] != DAT_180b248f8 ||
              ((local_6e8.cFileName[1] != DAT_180b248fa || (local_6e8.cFileName[2] != DAT_180b248fc)
               ))))) && (((byte)local_6e8.dwFileAttributes & 0x10) != 0)) {
        FUN_180722d50(&local_738,param_1);
        if (local_730[local_728 - 1] != '/') {
          uVar9 = local_728 + 1;
          if (uVar9 != 0) {
            if (local_730 == (undefined1 *)0x0) {
              iVar4 = local_728 + 2;
              if (iVar4 < 0x10) {
                iVar4 = 0x10;
              }
              local_730 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
              *local_730 = 0;
            }
            else {
              if (local_728 + 2 <= local_720) goto LAB_1807280a3;
              local_730 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_730,local_728 + 2,0x10);
            }
            local_720 = FUN_18074b310(local_730);
          }
LAB_1807280a3:
          *(undefined2 *)(local_730 + local_728) = DAT_180ae0560;
          local_728 = uVar9;
        }
        WideCharToMultiByte(0xfde9,0,local_6e8.cFileName,-1,(LPSTR)&local_498,0x118,(LPCSTR)0x0,
                            (LPBOOL)0x0);
        lVar1 = -1;
        do {
          lVar8 = lVar1;
          lVar1 = lVar8 + 1;
        } while (*(char *)((longlong)&local_498 + lVar8 + 1) != '\0');
        iVar4 = (int)(lVar8 + 1);
        if (0 < iVar4) {
          uVar9 = local_728 + iVar4;
          if (uVar9 != 0) {
            uVar5 = uVar9 + 1;
            if (local_730 == (undefined1 *)0x0) {
              if ((int)uVar5 < 0x10) {
                uVar5 = 0x10;
              }
              local_730 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
              *local_730 = 0;
            }
            else {
              if (uVar5 <= local_720) goto LAB_18072817c;
              local_730 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_730,uVar5,0x10);
            }
            local_720 = FUN_18074b310(local_730);
          }
LAB_18072817c:
          memcpy(local_730 + local_728,&local_498,(longlong)((int)lVar8 + 2));
          local_728 = uVar9;
        }
        if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
          *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) + 0x20;
          FUN_180722e70();
        }
        else {
          var_string_vector_push_back_b(param_2,&local_738);
        }
        local_738 = rglVarString::vftable;
        if (local_730 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_730 = (undefined1 *)0x0;
        local_720 = 0;
        local_738 = rglString_base::vftable;
      }
      BVar6 = FindNextFileW(hFindFile,&local_6e8);
    } while (BVar6 != 0);
  }
  FindClose(hFindFile);
  local_718 = rglVarString::vftable;
  if (local_710 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180728260 @ 0x180728260 */

/* WARNING: Removing unreachable block (ram,0x000180728480) */
/* WARNING: Removing unreachable block (ram,0x0001807282c8) */
/* WARNING: Removing unreachable block (ram,0x0001807282e0) */
/* WARNING: Removing unreachable block (ram,0x000180728314) */
/* WARNING: Removing unreachable block (ram,0x00018072831a) */
/* WARNING: Removing unreachable block (ram,0x00018072831e) */
/* WARNING: Removing unreachable block (ram,0x000180728373) */
/* WARNING: Removing unreachable block (ram,0x00018072837d) */
/* WARNING: Removing unreachable block (ram,0x000180728387) */
/* WARNING: Removing unreachable block (ram,0x00018072838a) */
/* WARNING: Removing unreachable block (ram,0x00018072834e) */
/* WARNING: Removing unreachable block (ram,0x000180728390) */
/* WARNING: Removing unreachable block (ram,0x000180728412) */
/* WARNING: Removing unreachable block (ram,0x00018072839a) */
/* WARNING: Removing unreachable block (ram,0x0001807283f8) */
/* WARNING: Removing unreachable block (ram,0x0001807283fd) */
/* WARNING: Removing unreachable block (ram,0x00018072840b) */
/* WARNING: Removing unreachable block (ram,0x00018072840d) */
/* WARNING: Removing unreachable block (ram,0x0001807283df) */
/* WARNING: Removing unreachable block (ram,0x000180728410) */
/* WARNING: Removing unreachable block (ram,0x000180728422) */
/* WARNING: Removing unreachable block (ram,0x000180728432) */
/* WARNING: Removing unreachable block (ram,0x000180728441) */
/* WARNING: Removing unreachable block (ram,0x00018072846d) */
/* WARNING: Removing unreachable block (ram,0x000180728498) */

void FUN_180728260(void)

{
  FUN_180727db0();
  return;
}




/* FUN_1807284c0 @ 0x1807284c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1807284c0(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  char *_Dst;
  longlong lVar9;
  char *_Str1;
  char *_Str2;
  undefined1 *_Src;
  uint uVar10;
  ulonglong uVar11;
  char *pcVar12;
  undefined1 auStack_108 [32];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  char *local_c0;
  uint local_b8;
  ulonglong local_b0;
  undefined8 *local_a8;
  undefined8 *puStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  ulonglong local_80;
  undefined8 local_78;
  undefined **local_70 [5];
  ulonglong local_48;
  
  local_78 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_a8 = (undefined8 *)0x0;
  puStack_a0 = (undefined8 *)0x0;
  uVar11 = 0;
  local_98 = 0;
  local_90 = 3;
  local_88 = param_3;
  FUN_180728b70(0,&local_a8);
  local_80 = (longlong)puStack_a0 - (longlong)local_a8 >> 5;
  puVar1 = local_a8;
  puVar2 = local_a8;
  puVar3 = puStack_a0;
  if (local_80 != 0) {
    do {
      pcVar12 = (char *)0x0;
      puVar1 = local_a8 + uVar11 * 4;
      local_e8 = rglVarString::vftable;
      local_d0 = 0;
      local_e0 = (char *)0x0;
      local_d8 = 0;
      _Dst = pcVar12;
      if (*(int *)(puVar1 + 2) == 0) {
LAB_1807285df:
        if (puVar1[1] != 0) {
          local_d8 = 0;
          if (_Dst != (char *)0x0) {
            *_Dst = '\0';
          }
          local_d0 = local_d0 & 0xffffffff;
        }
      }
      else {
        iVar6 = *(int *)(puVar1 + 2) + 1;
        if (iVar6 < 0x10) {
          iVar6 = 0x10;
        }
        _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6);
        *_Dst = '\0';
        local_e0 = _Dst;
        uVar7 = FUN_18074b310(_Dst);
        local_d0 = CONCAT44(local_d0._4_4_,uVar7);
        if (*(int *)(puVar1 + 2) == 0) goto LAB_1807285df;
        memcpy(_Dst,(void *)puVar1[1],(ulonglong)(*(int *)(puVar1 + 2) + 1));
        local_d8 = *(undefined4 *)(puVar1 + 2);
        local_d0 = CONCAT44(*(undefined4 *)((longlong)puVar1 + 0x1c),(undefined4)local_d0);
      }
      lVar9 = FUN_180722830(local_70);
      local_c8 = rglVarString::vftable;
      local_b0 = 0;
      local_c0 = (char *)0x0;
      local_b8 = 0;
      _Str1 = pcVar12;
      if (*(int *)(lVar9 + 0x10) == 0) {
LAB_1807286a4:
        uVar10 = 0;
        if (*(longlong *)(lVar9 + 8) != 0) {
          pcVar12 = (char *)0x0;
          local_b8 = 0;
          if (_Str1 != (char *)0x0) {
            *_Str1 = '\0';
            uVar10 = 0;
          }
        }
      }
      else {
        _Str1 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8);
        *_Str1 = '\0';
        local_c0 = _Str1;
        uVar7 = FUN_18074b310(_Str1);
        local_b0 = CONCAT44(local_b0._4_4_,uVar7);
        if (*(int *)(lVar9 + 0x10) < 1) goto LAB_1807286a4;
        _Src = &DAT_180a6d643;
        if (*(undefined1 **)(lVar9 + 8) != (undefined1 *)0x0) {
          _Src = *(undefined1 **)(lVar9 + 8);
        }
        memcpy(_Str1,_Src,(longlong)(*(int *)(lVar9 + 0x10) + 1));
        local_b8 = *(uint *)(lVar9 + 0x10);
        pcVar12 = (char *)(ulonglong)local_b8;
        uVar10 = local_b8;
      }
      local_70[0] = rglString_base::vftable;
      iVar6 = (int)pcVar12;
      _Str2 = (char *)rgl_string_base_c_str(local_88);
      lVar9 = -1;
      do {
        lVar9 = lVar9 + 1;
      } while (_Str2[lVar9] != '\0');
      uVar8 = (uint)lVar9;
      if ((uVar10 == uVar8) && (iVar6 != 0)) {
        uVar8 = _stricmp(_Str1,_Str2);
LAB_180728709:
        if (uVar8 == 0) {
          if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
            *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) + 0x20;
            FUN_180722e70();
          }
          else {
            var_string_vector_push_back_b(param_2,puVar1);
          }
        }
      }
      else if ((int)pcVar12 == 0) goto LAB_180728709;
      local_c8 = rglVarString::vftable;
      if (_Str1 != (char *)0x0) {
        FUN_18074b280(_Str1);
      }
      local_c0 = (char *)0x0;
      local_b0 = local_b0 & 0xffffffff00000000;
      local_c8 = rglString_base::vftable;
      local_e8 = rglVarString::vftable;
      if (_Dst != (char *)0x0) {
        FUN_18074b280(_Dst);
      }
      local_e0 = (char *)0x0;
      local_d0 = local_d0 & 0xffffffff00000000;
      local_e8 = rglString_base::vftable;
      uVar11 = (ulonglong)((int)uVar11 + 1);
      puVar1 = local_a8;
      puVar2 = local_a8;
      puVar3 = puStack_a0;
    } while (uVar11 < local_80);
  }
  for (; puVar5 = puStack_a0, puVar4 = local_a8, puVar1 != puStack_a0; puVar1 = puVar1 + 4) {
    local_a8 = puVar2;
    puStack_a0 = puVar3;
    (**(code **)*puVar1)(puVar1,0);
    puVar2 = local_a8;
    puVar3 = puStack_a0;
    puStack_a0 = puVar5;
    local_a8 = puVar4;
  }
  if (local_a8 != (undefined8 *)0x0) {
    local_a8 = puVar2;
    puStack_a0 = puVar3;
    FUN_18074b280(puVar4);
  }
  return;
}




/* FUN_1807287f0 @ 0x1807287f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1807287f0(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *_Dst;
  longlong lVar7;
  char *_Str1;
  char *_Str2;
  undefined1 *_Src;
  ulonglong uVar8;
  char *pcVar9;
  uint uVar10;
  undefined1 auStack_118 [32];
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined **local_d8;
  char *local_d0;
  uint local_c8;
  ulonglong local_c0;
  undefined8 *local_b8;
  undefined8 *puStack_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined **local_68 [5];
  ulonglong local_40;
  
  local_70 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_b8 = (undefined8 *)0x0;
  puStack_b0 = (undefined8 *)0x0;
  uVar8 = 0;
  local_a8 = 0;
  local_a0 = 3;
  local_90 = (undefined8 *)0x0;
  puStack_88 = (undefined8 *)0x0;
  local_80 = 0;
  local_78 = 3;
  local_98 = param_3;
  FUN_180728f80(0,&local_b8);
  puVar1 = local_90;
  puVar2 = puStack_88;
  if ((longlong)puStack_b0 - (longlong)local_b8 >> 5 != 0) {
    do {
      puVar1 = local_b8;
      pcVar9 = (char *)0x0;
      local_f8 = rglVarString::vftable;
      local_e0 = 0;
      local_f0 = (char *)0x0;
      local_e8 = 0;
      _Dst = pcVar9;
      if (*(int *)(local_b8 + uVar8 * 4 + 2) == 0) {
LAB_180728924:
        if (puVar1[uVar8 * 4 + 1] != 0) {
          local_e8 = 0;
          if (_Dst != (char *)0x0) {
            *_Dst = '\0';
          }
          local_e0 = local_e0 & 0xffffffff;
        }
      }
      else {
        iVar4 = *(int *)(local_b8 + uVar8 * 4 + 2) + 1;
        if (iVar4 < 0x10) {
          iVar4 = 0x10;
        }
        _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4);
        *_Dst = '\0';
        local_f0 = _Dst;
        uVar5 = FUN_18074b310(_Dst);
        local_e0 = CONCAT44(local_e0._4_4_,uVar5);
        if (*(int *)(puVar1 + uVar8 * 4 + 2) == 0) goto LAB_180728924;
        memcpy(_Dst,(void *)puVar1[uVar8 * 4 + 1],(ulonglong)(*(int *)(puVar1 + uVar8 * 4 + 2) + 1))
        ;
        local_e8 = *(undefined4 *)(puVar1 + uVar8 * 4 + 2);
        local_e0 = CONCAT44(*(undefined4 *)(uVar8 * 0x20 + 0x1c + (longlong)puVar1),
                            (undefined4)local_e0);
      }
      lVar7 = FUN_180722830(local_68);
      local_d8 = rglVarString::vftable;
      local_c0 = 0;
      local_d0 = (char *)0x0;
      local_c8 = 0;
      _Str1 = pcVar9;
      if (*(int *)(lVar7 + 0x10) == 0) {
LAB_1807289f0:
        uVar10 = 0;
        if (*(longlong *)(lVar7 + 8) != 0) {
          pcVar9 = (char *)0x0;
          local_c8 = 0;
          if (_Str1 != (char *)0x0) {
            *_Str1 = '\0';
            uVar10 = 0;
          }
        }
      }
      else {
        _Str1 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8);
        *_Str1 = '\0';
        local_d0 = _Str1;
        uVar5 = FUN_18074b310(_Str1);
        local_c0 = CONCAT44(local_c0._4_4_,uVar5);
        if (*(int *)(lVar7 + 0x10) < 1) goto LAB_1807289f0;
        _Src = &DAT_180a6d643;
        if (*(undefined1 **)(lVar7 + 8) != (undefined1 *)0x0) {
          _Src = *(undefined1 **)(lVar7 + 8);
        }
        memcpy(_Str1,_Src,(longlong)(*(int *)(lVar7 + 0x10) + 1));
        local_c8 = *(uint *)(lVar7 + 0x10);
        pcVar9 = (char *)(ulonglong)local_c8;
        uVar10 = local_c8;
      }
      local_68[0] = rglString_base::vftable;
      iVar4 = (int)pcVar9;
      _Str2 = (char *)rgl_string_base_c_str(local_98);
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (_Str2[lVar7] != '\0');
      uVar6 = (uint)lVar7;
      if ((uVar10 == uVar6) && (iVar4 != 0)) {
        uVar6 = _stricmp(_Str1,_Str2);
LAB_180728a4a:
        if (uVar6 == 0) {
          if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
            *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) + 0x20;
            FUN_180722e70();
          }
          else {
            var_string_vector_push_back_b(param_2,local_b8 + uVar8 * 4);
          }
        }
      }
      else if ((int)pcVar9 == 0) goto LAB_180728a4a;
      local_d8 = rglVarString::vftable;
      if (_Str1 != (char *)0x0) {
        FUN_18074b280(_Str1);
      }
      local_d0 = (char *)0x0;
      local_c0 = local_c0 & 0xffffffff00000000;
      local_d8 = rglString_base::vftable;
      local_f8 = rglVarString::vftable;
      if (_Dst != (char *)0x0) {
        FUN_18074b280(_Dst);
      }
      local_f0 = (char *)0x0;
      local_e0 = local_e0 & 0xffffffff00000000;
      local_f8 = rglString_base::vftable;
      uVar8 = (ulonglong)((int)uVar8 + 1);
      puVar1 = local_90;
      puVar2 = puStack_88;
    } while (uVar8 < (ulonglong)((longlong)puStack_b0 - (longlong)local_b8 >> 5));
  }
  for (; puVar3 = puStack_88, puVar1 != puStack_88; puVar1 = puVar1 + 4) {
    puStack_88 = puVar2;
    (**(code **)*puVar1)(puVar1,0);
    puVar2 = puStack_88;
    puStack_88 = puVar3;
  }
  puVar1 = local_b8;
  puVar3 = puStack_b0;
  puStack_88 = puVar2;
  if (local_90 != (undefined8 *)0x0) {
    FUN_18074b280();
    puVar1 = local_b8;
    puVar3 = puStack_b0;
  }
  for (; puVar2 = puStack_b0, puVar1 != puStack_b0; puVar1 = puVar1 + 4) {
    puStack_b0 = puVar3;
    (**(code **)*puVar1)(puVar1,0);
    puVar3 = puStack_b0;
    puStack_b0 = puVar2;
  }
  if (local_b8 != (undefined8 *)0x0) {
    puStack_b0 = puVar3;
    FUN_18074b280();
  }
  return;
}




/* FUN_180728b70 @ 0x180728b70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180728b70(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  BOOL BVar4;
  undefined8 uVar5;
  HANDLE hFindFile;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  undefined1 auStackY_778 [32];
  undefined **local_738;
  undefined1 *local_730;
  uint local_728;
  uint local_720;
  undefined **local_718;
  LPCSTR local_710;
  uint local_708;
  uint local_700;
  undefined8 local_6f8;
  _WIN32_FIND_DATAW local_6e8;
  undefined8 local_498;
  WCHAR local_278 [280];
  ulonglong local_48;
  
  local_6f8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_778;
  cVar2 = FUN_18071fce0();
  if (cVar2 == '\0') {
    return;
  }
  uVar5 = path_expand_base(&local_498,param_1);
  FUN_180722d50(&local_718,uVar5);
  local_498 = rglString_base::vftable;
  iVar6 = local_708 + 2;
  if (iVar6 != 0) {
    uVar8 = local_708 + 3;
    if (local_710 == (LPCSTR)0x0) {
      if ((int)uVar8 < 0x10) {
        uVar8 = 0x10;
      }
      local_710 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
      *local_710 = '\0';
    }
    else {
      if (uVar8 <= local_700) goto LAB_180728c5d;
      local_710 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_710,uVar8,0x10);
    }
    local_700 = FUN_18074b310(local_710);
  }
LAB_180728c5d:
  *(undefined2 *)(local_710 + local_708) = DAT_180b0b86c;
  (local_710 + local_708)[2] = DAT_180b0b86e;
  local_708 = iVar6;
  MultiByteToWideChar(0xfde9,0,local_710,-1,local_278,0x118);
  hFindFile = FindFirstFileW(local_278,&local_6e8);
  if (hFindFile != (HANDLE)0xffffffffffffffff) {
    do {
      if ((((local_6e8.cFileName[0] != DAT_180b248f4) || (local_6e8.cFileName[1] != DAT_180b248f6))
          && ((local_6e8.cFileName[0] != DAT_180b248f8 ||
              ((local_6e8.cFileName[1] != DAT_180b248fa || (local_6e8.cFileName[2] != DAT_180b248fc)
               ))))) && (((byte)local_6e8.dwFileAttributes & 0x10) == 0)) {
        FUN_180722d50(&local_738,param_1);
        if (local_730[local_728 - 1] != '/') {
          uVar8 = local_728 + 1;
          if (uVar8 != 0) {
            if (local_730 == (undefined1 *)0x0) {
              iVar6 = local_728 + 2;
              if (iVar6 < 0x10) {
                iVar6 = 0x10;
              }
              local_730 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
              *local_730 = 0;
            }
            else {
              if (local_728 + 2 <= local_720) goto LAB_180728dc3;
              local_730 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_730,local_728 + 2,0x10);
            }
            local_720 = FUN_18074b310(local_730);
          }
LAB_180728dc3:
          *(undefined2 *)(local_730 + local_728) = DAT_180ae0560;
          local_728 = uVar8;
        }
        WideCharToMultiByte(0xfde9,0,local_6e8.cFileName,-1,(LPSTR)&local_498,0x118,(LPCSTR)0x0,
                            (LPBOOL)0x0);
        lVar1 = -1;
        do {
          lVar7 = lVar1;
          lVar1 = lVar7 + 1;
        } while (*(char *)((longlong)&local_498 + lVar7 + 1) != '\0');
        iVar6 = (int)(lVar7 + 1);
        if (0 < iVar6) {
          uVar8 = local_728 + iVar6;
          if (uVar8 != 0) {
            uVar3 = uVar8 + 1;
            if (local_730 == (undefined1 *)0x0) {
              if ((int)uVar3 < 0x10) {
                uVar3 = 0x10;
              }
              local_730 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
              *local_730 = 0;
            }
            else {
              if (uVar3 <= local_720) goto LAB_180728e9c;
              local_730 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_730,uVar3,0x10);
            }
            local_720 = FUN_18074b310(local_730);
          }
LAB_180728e9c:
          memcpy(local_730 + local_728,&local_498,(longlong)((int)lVar7 + 2));
          local_728 = uVar8;
        }
        if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
          *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) + 0x20;
          FUN_180722e70();
        }
        else {
          var_string_vector_push_back_b(param_2,&local_738);
        }
        local_738 = rglVarString::vftable;
        if (local_730 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_730 = (undefined1 *)0x0;
        local_720 = 0;
        local_738 = rglString_base::vftable;
      }
      BVar4 = FindNextFileW(hFindFile,&local_6e8);
    } while (BVar4 != 0);
  }
  FindClose(hFindFile);
  local_718 = rglVarString::vftable;
  if (local_710 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180728f80 @ 0x180728f80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180728f80(longlong param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  BOOL BVar5;
  undefined8 uVar6;
  HANDLE hFindFile;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  LPCSTR lpMultiByteStr;
  ulonglong uVar12;
  undefined1 auStackY_8c8 [32];
  undefined **local_888;
  undefined1 *local_880;
  uint local_878;
  ulonglong local_870;
  undefined **local_868;
  undefined1 *local_860;
  uint local_858;
  uint local_850;
  undefined **local_848;
  LPCSTR local_840;
  uint local_838;
  uint local_830;
  undefined **local_828;
  undefined1 *local_820;
  int local_818;
  ulonglong local_810;
  undefined **local_808;
  longlong local_800;
  undefined4 local_7f0;
  undefined8 local_7e8;
  _WIN32_FIND_DATAW local_7d8;
  undefined **local_588 [68];
  CHAR local_368;
  char acStack_367 [271];
  WCHAR local_258 [264];
  ulonglong local_48;
  
  local_7e8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_8c8;
  cVar2 = FUN_18071fce0();
  if (cVar2 == '\0') {
    return;
  }
  uVar6 = path_expand_base(local_588,param_1);
  FUN_180722d50(&local_848,uVar6);
  local_588[0] = rglString_base::vftable;
  iVar8 = local_838 + 2;
  if (iVar8 != 0) {
    uVar9 = local_838 + 3;
    if (local_840 == (LPCSTR)0x0) {
      if ((int)uVar9 < 0x10) {
        uVar9 = 0x10;
      }
      local_840 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
      *local_840 = '\0';
    }
    else {
      if (uVar9 <= local_830) goto LAB_180729065;
      local_840 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_840,uVar9,0x10);
    }
    local_830 = FUN_18074b310(local_840);
  }
LAB_180729065:
  *(undefined2 *)(local_840 + local_838) = DAT_180b0b86c;
  (local_840 + local_838)[2] = DAT_180b0b86e;
  lpMultiByteStr = "";
  if (local_840 != (LPCSTR)0x0) {
    lpMultiByteStr = local_840;
  }
  local_838 = iVar8;
  MultiByteToWideChar(0xfde9,0,lpMultiByteStr,-1,local_258,0x104);
  hFindFile = FindFirstFileW(local_258,&local_7d8);
  if (hFindFile != (HANDLE)0xffffffffffffffff) {
    do {
      if (((local_7d8.cFileName[0] != DAT_180b248f4) || (local_7d8.cFileName[1] != DAT_180b248f6))
         && ((local_7d8.cFileName[0] != DAT_180b248f8 ||
             ((local_7d8.cFileName[1] != DAT_180b248fa || (local_7d8.cFileName[2] != DAT_180b248fc))
             )))) {
        if (((byte)local_7d8.dwFileAttributes & 0x10) == 0) {
          WideCharToMultiByte(0xfde9,0,local_7d8.cFileName,-1,&local_368,0x104,(LPCSTR)0x0,
                              (LPBOOL)0x0);
          FUN_180722d50(&local_868,param_1);
          uVar12 = (ulonglong)local_858;
          if (local_860[local_858 - 1] != '/') {
            uVar9 = local_858 + 1;
            if (uVar9 != 0) {
              uVar10 = local_858 + 2;
              if (local_860 == (undefined1 *)0x0) {
                if ((int)uVar10 < 0x10) {
                  uVar10 = 0x10;
                }
                local_860 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10,0x13);
                *local_860 = 0;
              }
              else {
                if (uVar10 <= local_850) goto LAB_180729458;
                local_860 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_860,uVar10,0x10);
              }
              local_850 = FUN_18074b310(local_860);
              uVar12 = (ulonglong)local_858;
            }
LAB_180729458:
            *(undefined2 *)(local_860 + uVar12) = DAT_180ae0560;
            uVar12 = (ulonglong)uVar9;
            local_858 = uVar9;
          }
          lVar1 = -1;
          do {
            lVar11 = lVar1;
            lVar1 = lVar11 + 1;
          } while (acStack_367[lVar11] != '\0');
          iVar8 = (int)(lVar11 + 1);
          if (0 < iVar8) {
            uVar9 = (int)uVar12 + iVar8;
            if (uVar9 != 0) {
              uVar10 = uVar9 + 1;
              if (local_860 == (undefined1 *)0x0) {
                if ((int)uVar10 < 0x10) {
                  uVar10 = 0x10;
                }
                local_860 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10,0x13);
                *local_860 = 0;
              }
              else {
                if (uVar10 <= local_850) goto LAB_180729508;
                local_860 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_860,uVar10,0x10);
              }
              local_850 = FUN_18074b310(local_860);
              uVar12 = (ulonglong)local_858;
            }
LAB_180729508:
            memcpy(local_860 + uVar12,&local_368,(longlong)((int)lVar11 + 2));
            local_858 = uVar9;
          }
          puVar7 = (undefined1 *)0x0;
          if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
            *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) + 0x20;
            FUN_180722e70();
          }
          else {
            var_string_vector_push_back_b(param_2,&local_868);
          }
          local_828 = rglVarString::vftable;
          local_810 = 0;
          local_820 = (undefined1 *)0x0;
          local_818 = 0;
          lVar1 = -1;
          do {
            lVar11 = lVar1;
            lVar1 = lVar11 + 1;
          } while (acStack_367[lVar11] != '\0');
          iVar8 = (int)(lVar11 + 1);
          if (iVar8 == 0) {
            local_818 = 0;
          }
          else {
            uVar10 = (int)lVar11 + 2;
            uVar9 = uVar10;
            if ((int)uVar10 < 0x10) {
              uVar9 = 0x10;
            }
            puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
            *puVar7 = 0;
            local_820 = puVar7;
            uVar4 = FUN_18074b310(puVar7);
            local_810 = CONCAT44(local_810._4_4_,uVar4);
            memcpy(puVar7,&local_368,(ulonglong)uVar10);
            local_818 = iVar8;
          }
          uVar6 = FUN_180722900(local_588,&local_828);
          FUN_180722d50(&local_808,uVar6);
          vector_varstring_push_move(param_3,&local_808);
          local_808 = rglVarString::vftable;
          if (local_800 != 0) {
            FUN_18074b280();
          }
          local_800 = 0;
          local_7f0 = 0;
          local_808 = rglString_base::vftable;
          local_588[0] = rglString_base::vftable;
          local_828 = rglVarString::vftable;
          if (puVar7 != (undefined1 *)0x0) {
            FUN_18074b280(puVar7);
          }
          local_820 = (undefined1 *)0x0;
          local_810 = local_810 & 0xffffffff00000000;
          local_828 = rglString_base::vftable;
          local_868 = rglVarString::vftable;
          if (local_860 != (undefined1 *)0x0) {
            FUN_18074b280();
          }
          local_860 = (undefined1 *)0x0;
          local_850 = 0;
          local_868 = rglString_base::vftable;
        }
        else {
          WideCharToMultiByte(0xfde9,0,local_7d8.cFileName,-1,&local_368,0x104,(LPCSTR)0x0,
                              (LPBOOL)0x0);
          local_888 = rglVarString::vftable;
          local_870 = 0;
          local_880 = (undefined1 *)0x0;
          local_878 = 0;
          iVar8 = *(int *)(param_1 + 0x10);
          if (iVar8 == 0) {
LAB_1807291ff:
            if ((*(longlong *)(param_1 + 8) != 0) && (local_878 = 0, local_880 != (undefined1 *)0x0)
               ) {
              *local_880 = 0;
            }
          }
          else {
            iVar3 = iVar8 + 1;
            if (iVar3 < 0x10) {
              iVar3 = 0x10;
            }
            local_880 = (undefined1 *)
                        crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,
                                      CONCAT71((uint7)(uint3)((uint)iVar8 >> 8),0x13));
            *local_880 = 0;
            uVar4 = FUN_18074b310(local_880);
            local_870 = CONCAT44(local_870._4_4_,uVar4);
            if (*(int *)(param_1 + 0x10) < 1) goto LAB_1807291ff;
            puVar7 = &DAT_180a6d643;
            if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
              puVar7 = *(undefined1 **)(param_1 + 8);
            }
            memcpy(local_880,puVar7,(longlong)(*(int *)(param_1 + 0x10) + 1));
            local_878 = *(uint *)(param_1 + 0x10);
          }
          uVar12 = (ulonglong)local_878;
          if (local_880[local_878 - 1] != '/') {
            uVar9 = local_878 + 1;
            if (uVar9 != 0) {
              uVar10 = local_878 + 2;
              if (local_880 == (undefined1 *)0x0) {
                if ((int)uVar10 < 0x10) {
                  uVar10 = 0x10;
                }
                local_880 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10,0x13);
                *local_880 = 0;
              }
              else {
                if (uVar10 <= (uint)local_870) goto LAB_1807292a1;
                local_880 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_880,uVar10,0x10);
              }
              uVar4 = FUN_18074b310(local_880);
              uVar12 = (ulonglong)local_878;
              local_870 = CONCAT44(local_870._4_4_,uVar4);
            }
LAB_1807292a1:
            *(undefined2 *)(local_880 + uVar12) = DAT_180ae0560;
            uVar12 = (ulonglong)uVar9;
            local_878 = uVar9;
          }
          lVar1 = -1;
          do {
            lVar11 = lVar1;
            lVar1 = lVar11 + 1;
          } while (acStack_367[lVar11] != '\0');
          iVar8 = (int)(lVar11 + 1);
          if (0 < iVar8) {
            uVar9 = (int)uVar12 + iVar8;
            if (uVar9 != 0) {
              uVar10 = uVar9 + 1;
              if (local_880 == (undefined1 *)0x0) {
                if ((int)uVar10 < 0x10) {
                  uVar10 = 0x10;
                }
                local_880 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10,0x13);
                *local_880 = 0;
              }
              else {
                if (uVar10 <= (uint)local_870) goto LAB_180729358;
                local_880 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_880,uVar10,0x10);
              }
              uVar4 = FUN_18074b310(local_880);
              uVar12 = (ulonglong)local_878;
              local_870 = CONCAT44(local_870._4_4_,uVar4);
            }
LAB_180729358:
            memcpy(local_880 + uVar12,&local_368,(longlong)((int)lVar11 + 2));
            local_878 = uVar9;
          }
          FUN_180728f80(&local_888,param_2,param_3);
          local_888 = rglVarString::vftable;
          if (local_880 != (undefined1 *)0x0) {
            FUN_18074b280();
          }
          local_880 = (undefined1 *)0x0;
          local_870 = local_870 & 0xffffffff00000000;
          local_888 = rglString_base::vftable;
        }
      }
      BVar5 = FindNextFileW(hFindFile,&local_7d8);
    } while (BVar5 != 0);
  }
  FindClose(hFindFile);
  local_848 = rglVarString::vftable;
  if (local_840 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  return;
}




/* get_file_modification_time @ 0x1807296f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

__time64_t get_file_modification_time(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  char *pcVar4;
  LPCSTR pCVar5;
  undefined1 auStackY_4f8 [32];
  undefined **local_4c8;
  LPCSTR local_4c0;
  undefined8 local_4a8;
  _stat64 local_4a0;
  undefined **local_468 [68];
  WCHAR local_248 [280];
  ulonglong local_18;
  
  local_4a8 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStackY_4f8;
  uVar2 = path_expand_base(local_468,param_1);
  FUN_180722d50(&local_4c8,uVar2);
  local_468[0] = rglString_base::vftable;
  MultiByteToWideChar(0xfde9,0,local_4c0,-1,local_248,0x118);
  iVar1 = _wstat64(local_248,&local_4a0);
  if (iVar1 == -1) {
    piVar3 = _errno();
    pcVar4 = strerror(*piVar3);
    piVar3 = _errno();
    pCVar5 = "";
    if (local_4c0 != (LPCSTR)0x0) {
      pCVar5 = local_4c0;
    }
    FUN_180722320("Can\'t check modification time of the file: %s. Errno %d, %s",pCVar5,*piVar3,
                  pcVar4);
    local_4a0.st_mtime = -1;
  }
  local_4c8 = rglVarString::vftable;
  if (local_4c0 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  return local_4a0.st_mtime;
}




/* FUN_180729830 @ 0x180729830 */

longlong FUN_180729830(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong _Offset;
  longlong lVar1;
  undefined1 *puVar2;
  undefined8 local_20;
  FILE *local_18;
  undefined1 local_10;
  
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(param_1 + 8);
  }
  local_20 = 0;
  local_10 = 0;
  FUN_180729d70(&local_20,puVar2,&DAT_180ae4190,param_4,0xfffffffffffffffe);
  if (local_18 == (FILE *)0x0) {
    lVar1 = 0;
  }
  else {
    _Offset = _ftelli64(local_18);
    _fseeki64(local_18,0,2);
    lVar1 = _ftelli64(local_18);
    _fseeki64(local_18,_Offset,0);
    fclose(local_18);
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  return lVar1;
}




/* FUN_180729900 @ 0x180729900 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_180729900(undefined8 param_1)

{
  BOOL BVar1;
  undefined8 uVar2;
  undefined1 auStackY_4c8 [32];
  undefined **local_498;
  LPCSTR local_490;
  undefined8 local_478;
  undefined **local_468 [68];
  WCHAR local_248 [280];
  ulonglong local_18;
  
  local_478 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStackY_4c8;
  uVar2 = path_expand_base(local_468,param_1);
  FUN_180722d50(&local_498,uVar2);
  local_468[0] = rglString_base::vftable;
  MultiByteToWideChar(0xfde9,0,local_490,-1,local_248,0x118);
  BVar1 = DeleteFileW(local_248);
  local_498 = rglVarString::vftable;
  if (local_490 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  return BVar1 != 0;
}




/* FUN_1807299f0 @ 0x1807299f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_1807299f0(undefined8 param_1,undefined8 param_2)

{
  BOOL BVar1;
  undefined8 uVar2;
  undefined1 auStackY_728 [32];
  undefined **local_6f8;
  LPCSTR local_6f0;
  undefined4 local_6e0;
  undefined **local_6d8;
  LPCSTR local_6d0;
  undefined8 local_6b8;
  undefined **local_6a8 [68];
  WCHAR local_488 [280];
  WCHAR local_258 [280];
  ulonglong local_28;
  
  local_6b8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStackY_728;
  uVar2 = path_expand_base(local_6a8,param_1);
  FUN_180722d50(&local_6d8,uVar2);
  local_6a8[0] = rglString_base::vftable;
  uVar2 = path_expand_base(local_6a8,param_2);
  FUN_180722d50(&local_6f8,uVar2);
  local_6a8[0] = rglString_base::vftable;
  MultiByteToWideChar(0xfde9,0,local_6d0,-1,local_488,0x118);
  MultiByteToWideChar(0xfde9,0,local_6f0,-1,local_258,0x118);
  BVar1 = CopyFileW(local_258,local_488,0);
  if (BVar1 == 0) {
    GetLastError();
  }
  local_6f8 = rglVarString::vftable;
  if (local_6f0 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  local_6f0 = (LPCSTR)0x0;
  local_6e0 = 0;
  local_6f8 = rglString_base::vftable;
  local_6d8 = rglVarString::vftable;
  if (local_6d0 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  return BVar1 != 0;
}




/* FUN_180729b70 @ 0x180729b70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_180729b70(undefined8 param_1)

{
  BOOL BVar1;
  undefined8 uVar2;
  undefined1 auStackY_728 [32];
  undefined **local_6f8;
  LPCSTR local_6f0;
  undefined4 local_6e0;
  undefined **local_6d8;
  LPCSTR local_6d0;
  undefined8 local_6b8;
  undefined **local_6a8 [68];
  WCHAR local_488 [280];
  WCHAR local_258 [280];
  ulonglong local_28;
  
  local_6b8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStackY_728;
  uVar2 = path_expand_base(local_6a8);
  FUN_180722d50(&local_6d8,uVar2);
  local_6a8[0] = rglString_base::vftable;
  uVar2 = path_expand_base(local_6a8,param_1);
  FUN_180722d50(&local_6f8,uVar2);
  local_6a8[0] = rglString_base::vftable;
  MultiByteToWideChar(0xfde9,0,local_6d0,-1,local_488,0x118);
  MultiByteToWideChar(0xfde9,0,local_6f0,-1,local_258,0x118);
  BVar1 = MoveFileW(local_258,local_488);
  local_6f8 = rglVarString::vftable;
  if (local_6f0 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  local_6f0 = (LPCSTR)0x0;
  local_6e0 = 0;
  local_6f8 = rglString_base::vftable;
  local_6d8 = rglVarString::vftable;
  if (local_6d0 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  return BVar1 != 0;
}




/* FUN_180729ce0 @ 0x180729ce0 */

void FUN_180729ce0(longlong param_1)

{
  if (*(FILE **)(param_1 + 8) != (FILE *)0x0) {
    fclose(*(FILE **)(param_1 + 8));
    *(undefined8 *)(param_1 + 8) = 0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  return;
}




/* FUN_180729d20 @ 0x180729d20 */

undefined8 FUN_180729d20(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 extraout_var;
  
  uVar2 = 0xffffffff;
  if (*(FILE **)(param_1 + 8) != (FILE *)0x0) {
    iVar1 = fclose(*(FILE **)(param_1 + 8));
    uVar2 = CONCAT44(extraout_var,iVar1);
    *(undefined8 *)(param_1 + 8) = 0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),(int)uVar2 == 0);
}




/* FUN_180729d70 @ 0x180729d70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180729d70(longlong param_1,char *param_2,LPCSTR param_3)

{
  longlong lVar1;
  FILE *pFVar2;
  LPCSTR lpMultiByteStr;
  char *_Src;
  undefined1 auStackY_748 [32];
  undefined **local_708;
  char *local_700;
  undefined4 local_6f8;
  char local_6f0 [264];
  undefined **local_5e8;
  LPCSTR local_5e0;
  undefined4 local_5d8;
  CHAR local_5d0 [264];
  undefined **local_4c8 [68];
  WCHAR local_2a8 [32];
  WCHAR local_268 [280];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_748;
  local_708 = rglConstString<256>::vftable;
  local_700 = local_6f0;
  local_6f8 = 0;
  local_6f0[0] = '\0';
  if (param_2 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_2[lVar1] != '\0');
    local_6f8 = (undefined4)lVar1;
    strcpy_s(local_6f0,0x100,param_2);
  }
  lVar1 = path_expand_base(local_4c8,&local_708);
  local_5e8 = rglConstString<256>::vftable;
  local_5e0 = local_5d0;
  local_5d0[0] = '\0';
  local_5d8 = *(undefined4 *)(lVar1 + 0x10);
  _Src = "";
  if (*(char **)(lVar1 + 8) != (char *)0x0) {
    _Src = *(char **)(lVar1 + 8);
  }
  strcpy_s(local_5d0,0x100,_Src);
  local_4c8[0] = rglString_base::vftable;
  local_708 = rglString_base::vftable;
  lpMultiByteStr = "";
  if (local_5e0 != (LPCSTR)0x0) {
    lpMultiByteStr = local_5e0;
  }
  MultiByteToWideChar(0xfde9,0,lpMultiByteStr,-1,local_268,0x118);
  MultiByteToWideChar(0xfde9,0,param_3,-1,local_2a8,0x20);
  pFVar2 = _wfopen(local_268,local_2a8);
  *(FILE **)(param_1 + 8) = pFVar2;
  return 0;
}




/* FUN_180729f20 @ 0x180729f20 */

longlong FUN_180729f20(longlong param_1)

{
  longlong _Offset;
  longlong lVar1;
  
  _Offset = _ftelli64(*(FILE **)(param_1 + 8));
  _fseeki64(*(FILE **)(param_1 + 8),0,2);
  lVar1 = _ftelli64(*(FILE **)(param_1 + 8));
  _fseeki64(*(FILE **)(param_1 + 8),_Offset,0);
  return lVar1;
}




/* FUN_180729f80 @ 0x180729f80 */

void FUN_180729f80(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  local_res18 = param_3;
  local_res20 = param_4;
  puVar2 = (undefined8 *)get_stdio_options_ptr();
  __stdio_common_vfprintf(*puVar2,uVar1,param_2,0,&local_res18);
  return;
}




/* FUN_180729fd0 @ 0x180729fd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180729fd0(void *param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined1 auStack_98 [32];
  undefined1 local_78;
  undefined **local_68;
  char *local_60;
  uint local_58;
  undefined8 local_50;
  undefined8 local_48;
  char local_40 [16];
  ulonglong local_30;
  
  local_48 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  pcVar5 = (char *)param_2[1];
  iVar7 = 1;
  uVar11 = (longlong)*param_2 - (longlong)pcVar5;
  if ((char *)*param_2 < pcVar5) {
    uVar11 = 0;
  }
  pcVar6 = pcVar5;
  if (uVar11 != 0) {
    do {
      iVar1 = iVar7 + 1;
      if (*pcVar6 != '\n') {
        iVar1 = iVar7;
      }
      iVar7 = iVar1;
      pcVar6 = pcVar6 + 1;
    } while ((ulonglong)((longlong)pcVar6 - (longlong)pcVar5) < uVar11);
  }
  DAT_180da4cdb = 1;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char *)0x0;
  local_58 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,CONCAT71((int7)((ulonglong)pcVar5 >> 8),0x13));
  *pcVar5 = '\0';
  local_60 = pcVar5;
  uVar2 = FUN_18074b310(pcVar5);
  *(undefined8 *)pcVar5 = s_Parse_error____180b24918._0_8_;
  *(undefined4 *)(pcVar5 + 8) = s_Parse_error____180b24918._8_4_;
  *(undefined2 *)(pcVar5 + 0xc) = s_Parse_error____180b24918._12_2_;
  pcVar5[0xe] = s_Parse_error____180b24918[0xe];
  uVar11 = 0xe;
  local_58 = 0xe;
  lVar9 = -1;
  local_50._0_4_ = uVar2;
  if (param_1 != (void *)0x0) {
    do {
      lVar8 = lVar9;
      lVar9 = lVar8 + 1;
    } while (*(char *)(lVar9 + (longlong)param_1) != '\0');
    if (0 < (int)lVar9) {
      iVar1 = (int)lVar8;
      uVar10 = iVar1 + 0xf;
      uVar11 = (ulonglong)uVar10;
      if ((uVar10 != 0) && (uVar2 < iVar1 + 0x10U)) {
        local_78 = 0x13;
        pcVar5 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar5,iVar1 + 0x10U,0x10);
        local_60 = pcVar5;
        local_50._0_4_ = FUN_18074b310(pcVar5);
      }
      uVar2 = (uint)local_50;
      memcpy(pcVar5 + 0xe,param_1,(longlong)(iVar1 + 2));
      local_58 = uVar10;
    }
  }
  uVar10 = (int)uVar11 + 10;
  if (uVar10 != 0) {
    uVar3 = (int)uVar11 + 0xb;
    if (pcVar5 == (char *)0x0) {
      if ((int)uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *pcVar5 = '\0';
    }
    else {
      if (uVar3 <= uVar2) goto LAB_18072a1c8;
      local_78 = 0x13;
      pcVar5 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar5,uVar3,0x10);
    }
    local_60 = pcVar5;
    uVar2 = FUN_18074b310(pcVar5);
    local_50._0_4_ = uVar2;
  }
LAB_18072a1c8:
  *(undefined8 *)(pcVar5 + uVar11) = s___at_line_180b249d0._0_8_;
  *(undefined2 *)(pcVar5 + uVar11 + 8) = s___at_line_180b249d0._8_2_;
  pcVar5[uVar11 + 10] = s___at_line_180b249d0[10];
  local_58 = uVar10;
  vsnprintf_format_buffer(local_40,&DAT_180adebe8,iVar7);
  lVar9 = -1;
  do {
    lVar8 = lVar9;
    lVar9 = lVar8 + 1;
  } while (local_40[lVar8 + 1] != '\0');
  iVar7 = (int)(lVar8 + 1);
  if (iVar7 < 1) goto LAB_18072a298;
  uVar3 = iVar7 + uVar10;
  if (uVar3 != 0) {
    uVar4 = uVar3 + 1;
    if (pcVar5 == (char *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *pcVar5 = '\0';
    }
    else {
      if (uVar4 <= uVar2) goto LAB_18072a280;
      local_78 = 0x13;
      pcVar5 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar5,uVar4,0x10);
    }
    local_60 = pcVar5;
    local_50._0_4_ = FUN_18074b310(pcVar5);
  }
LAB_18072a280:
  memcpy(pcVar5 + uVar10,local_40,(longlong)((int)lVar8 + 2));
  local_58 = uVar3;
LAB_18072a298:
  if (DAT_180d9d98d != '\0') {
    _Exit(5);
  }
  local_68 = rglVarString::vftable;
  if (pcVar5 != (char *)0x0) {
    FUN_18074b280(pcVar5);
  }
  return;
}




/* load_xml_files_for_project @ 0x18072a310 */

int load_xml_files_for_project(undefined4 param_1,undefined8 param_2,char *param_3,undefined8 param_4,
                 longlong *param_5,longlong param_6,longlong param_7,undefined8 *param_8,
                 int *param_9,undefined8 *param_10)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  char *pcVar15;
  undefined4 *_Src;
  char *pcVar16;
  int iVar17;
  char *pcVar18;
  ulonglong uVar19;
  undefined1 *puVar20;
  int iVar21;
  longlong lVar22;
  char *pcVar24;
  char *pcVar25;
  char *pcVar26;
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  ulonglong local_e8;
  longlong local_e0;
  undefined **local_d8;
  undefined4 *local_d0;
  uint local_c8;
  ulonglong local_c0;
  undefined8 *local_b8;
  undefined **local_b0;
  char *local_a8;
  undefined4 local_a0;
  ulonglong local_98;
  int *local_90;
  char *local_88;
  undefined8 *local_80;
  longlong local_78;
  longlong local_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined8 local_58;
  undefined8 *local_50;
  longlong lVar23;
  
  local_58 = 0xfffffffffffffffe;
  local_e0 = param_6;
  local_70 = param_7;
  local_b8 = param_8;
  local_90 = param_9;
  local_80 = param_10;
  local_50 = param_10;
  local_88 = param_3;
  local_68 = param_2;
  lVar12 = parse_xml_file_entry(&local_108,param_4,param_1,param_5);
  puVar13 = *(undefined1 **)(lVar12 + 8);
  *(undefined4 *)(lVar12 + 0x10) = 0;
  *(undefined8 *)(lVar12 + 8) = 0;
  *(undefined8 *)(lVar12 + 0x18) = 0;
  local_108 = rglVarString::vftable;
  local_60 = puVar13;
  if (local_100 != (char *)0x0) {
    FUN_18074b280();
  }
  local_100 = (char *)0x0;
  local_f0 = (char *)((ulonglong)local_f0._4_4_ << 0x20);
  local_108 = rglString_base::vftable;
  puVar20 = &DAT_180a6d643;
  if (puVar13 != (undefined1 *)0x0) {
    puVar20 = puVar13;
  }
  FUN_1807226e0("reading %s xml files\n",puVar20);
  iVar6 = 0;
  *param_9 = 0;
  lVar12 = *param_5;
  if (lVar12 != param_5[1]) {
    do {
      puVar13 = (undefined1 *)0x0;
      if (0xf < iVar6) {
        FUN_180722280("You cannot add more than %d files for the same xml type on project.mbproj!",
                      0x10);
      }
      puVar20 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar12 + 8) != (undefined1 *)0x0) {
        puVar20 = *(undefined1 **)(lVar12 + 8);
      }
      FUN_1807226e0("file: %s\n",puVar20);
      local_e8 = (longlong)*param_9 * 0x20 + param_7;
      local_78 = (longlong)*param_9 * 0x3088 + local_e0;
      puVar20 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar12 + 8) != (undefined1 *)0x0) {
        puVar20 = *(undefined1 **)(lVar12 + 8);
      }
      uVar10 = 0;
      uVar8 = *(uint *)(param_10 + 2);
      uVar19 = (ulonglong)uVar8;
      puVar14 = puVar13;
      if (param_10[1] == 0) {
LAB_18072a576:
        uVar10 = (uint)puVar14;
        if (uVar8 != 0) {
          memcpy(puVar13,(void *)param_10[1],uVar19);
        }
      }
      else if (uVar8 != 0) {
        iVar6 = uVar8 + 1;
        if (iVar6 < 0x10) {
          iVar6 = 0x10;
        }
        puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
        *puVar13 = 0;
        puVar14 = (undefined1 *)FUN_18074b310(puVar13);
        goto LAB_18072a576;
      }
      if (puVar13 != (undefined1 *)0x0) {
        puVar13[uVar19] = 0;
      }
      if (puVar20 != (undefined1 *)0x0) {
        lVar22 = -1;
        do {
          lVar23 = lVar22;
          lVar22 = lVar23 + 1;
        } while (puVar20[lVar22] != '\0');
        if (0 < (int)lVar22) {
          iVar6 = uVar8 + (int)lVar22;
          if (iVar6 != 0) {
            uVar8 = iVar6 + 1;
            if (puVar13 == (undefined1 *)0x0) {
              if ((int)uVar8 < 0x10) {
                uVar8 = 0x10;
              }
              puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
              *puVar13 = 0;
            }
            else {
              if (uVar8 <= uVar10) goto LAB_18072a631;
              puVar13 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar13,uVar8,0x10,0x13);
            }
            FUN_18074b310(puVar13);
          }
LAB_18072a631:
          memcpy(puVar13 + uVar19,puVar20,(longlong)((int)lVar23 + 2));
          param_10 = local_80;
        }
      }
      puVar20 = &DAT_180a6d643;
      if (puVar13 != (undefined1 *)0x0) {
        puVar20 = puVar13;
      }
      load_and_parse_xml_file(puVar20,local_78,local_e8);
      if (puVar13 != (undefined1 *)0x0) {
        FUN_18074b280(puVar13);
      }
      lVar12 = lVar12 + 0x20;
      iVar6 = *local_90 + 1;
      *local_90 = iVar6;
      param_7 = local_70;
      param_3 = local_88;
      param_9 = local_90;
    } while (lVar12 != param_5[1]);
  }
  iVar21 = 0;
  local_e8 = local_e8 & 0xffffffff00000000;
  iVar17 = 0;
  if (0 < iVar6) {
    do {
      pcVar16 = (char *)0x0;
      pcVar25 = "base";
      do {
        pcVar26 = pcVar25;
        pcVar25 = pcVar26 + 1;
      } while (*pcVar25 != '\0');
      for (pcVar25 = *(char **)(local_e0 + 0x30); pcVar24 = pcVar16, pcVar25 != (char *)0x0;
          pcVar25 = *(char **)(pcVar25 + 0x58)) {
        pcVar18 = *(char **)pcVar25;
        if (pcVar18 == (char *)0x0) {
          pcVar18 = &DAT_180e57a6c;
          pcVar15 = pcVar16;
        }
        else {
          pcVar15 = *(char **)(pcVar25 + 0x10);
        }
        if (pcVar15 == pcVar26 + -0x180ae7477) {
          pcVar15 = pcVar15 + (longlong)pcVar18;
          pcVar24 = pcVar25;
          if (pcVar15 <= pcVar18) break;
          lVar12 = (longlong)&DAT_180ae7478 - (longlong)pcVar18;
          while (*pcVar18 == pcVar18[lVar12]) {
            pcVar18 = pcVar18 + 1;
            if (pcVar15 <= pcVar18) goto LAB_18072a75a;
          }
        }
      }
LAB_18072a75a:
      *local_b8 = pcVar24;
      if (pcVar24 != (char *)0x0) {
        if (param_3 == (char *)0x0) {
          pcVar25 = *(char **)(pcVar24 + 0x30);
        }
        else {
          cVar2 = *param_3;
          pcVar26 = param_3;
          while (cVar2 != '\0') {
            pcVar26 = pcVar26 + 1;
            cVar2 = *pcVar26;
          }
          for (pcVar24 = *(char **)(pcVar24 + 0x30); pcVar25 = pcVar16, pcVar24 != (char *)0x0;
              pcVar24 = *(char **)(pcVar24 + 0x58)) {
            pcVar18 = *(char **)pcVar24;
            if (pcVar18 == (char *)0x0) {
              pcVar18 = &DAT_180e57a6c;
              pcVar15 = pcVar16;
            }
            else {
              pcVar15 = *(char **)(pcVar24 + 0x10);
            }
            if (pcVar15 == pcVar26 + -(longlong)param_3) {
              pcVar15 = pcVar18 + (longlong)pcVar15;
              pcVar25 = pcVar24;
              if (pcVar15 <= pcVar18) break;
              lVar12 = (longlong)param_3 - (longlong)pcVar18;
              while (*pcVar18 == pcVar18[lVar12]) {
                pcVar18 = pcVar18 + 1;
                if (pcVar15 <= pcVar18) goto LAB_18072a7e4;
              }
            }
          }
        }
LAB_18072a7e4:
        *local_b8 = pcVar25;
        if (pcVar25 == (char *)0x0) {
          local_108 = rglVarString::vftable;
          local_100 = (char *)0x0;
          local_f8 = 0;
          local_f0 = pcVar25;
          pcVar25 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
          *pcVar25 = '\0';
          local_100 = pcVar25;
          uVar7 = FUN_18074b310(pcVar25);
          uVar4 = s_XML_node_with_name___180b24940._12_4_;
          uVar3 = s_XML_node_with_name___180b24940._8_4_;
          uVar9 = s_XML_node_with_name___180b24940._4_4_;
          local_f0 = (char *)CONCAT44(local_f0._4_4_,uVar7);
          *(undefined4 *)pcVar25 = s_XML_node_with_name___180b24940._0_4_;
          *(undefined4 *)(pcVar25 + 4) = uVar9;
          *(undefined4 *)(pcVar25 + 8) = uVar3;
          *(undefined4 *)(pcVar25 + 0xc) = uVar4;
          *(undefined4 *)(pcVar25 + 0x10) = s_XML_node_with_name___180b24940._16_4_;
          pcVar25[0x14] = s_XML_node_with_name___180b24940[0x14];
          local_f8 = 0x14;
          local_d8 = rglVarString::vftable;
          local_c0 = 0;
          local_d0 = (undefined4 *)0x0;
          local_c8 = 0;
          _Src = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
          *(undefined1 *)_Src = 0;
          local_d0 = _Src;
          uVar8 = FUN_18074b310(_Src);
          uVar9 = *(undefined4 *)(pcVar25 + 4);
          uVar3 = *(undefined4 *)(pcVar25 + 8);
          uVar4 = *(undefined4 *)(pcVar25 + 0xc);
          *_Src = *(undefined4 *)pcVar25;
          _Src[1] = uVar9;
          _Src[2] = uVar3;
          _Src[3] = uVar4;
          _Src[4] = *(undefined4 *)(pcVar25 + 0x10);
          local_c8 = 0x14;
          *(undefined1 *)(_Src + 5) = 0;
          uVar10 = 0;
          local_c0 = (ulonglong)uVar8;
          if (param_3 != (char *)0x0) {
            lVar12 = -1;
            do {
              lVar22 = lVar12;
              lVar12 = lVar22 + 1;
            } while (param_3[lVar12] != '\0');
            if (0 < (int)lVar12) {
              iVar6 = (int)lVar22;
              if ((iVar6 + 0x15U != 0) && (uVar8 < iVar6 + 0x16U)) {
                _Src = (undefined4 *)crash_handle_exception(DAT_180d9d9a8,_Src,iVar6 + 0x16U,0x10,0x13);
                local_d0 = _Src;
                uVar9 = FUN_18074b310(_Src);
                local_c0 = CONCAT44(local_c0._4_4_,uVar9);
              }
              memcpy(_Src + 5,param_3,(longlong)(iVar6 + 2));
              local_c8 = iVar6 + 0x15U;
            }
          }
          uVar8 = local_c8;
          local_b0 = rglVarString::vftable;
          local_98 = 0;
          local_a8 = (char *)0x0;
          local_a0 = 0;
          pcVar16 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
          *pcVar16 = '\0';
          local_a8 = pcVar16;
          uVar7 = FUN_18074b310(pcVar16);
          uVar4 = s___could_not_be_found__180b24958._12_4_;
          uVar3 = s___could_not_be_found__180b24958._8_4_;
          uVar9 = s___could_not_be_found__180b24958._4_4_;
          local_98 = CONCAT44(local_98._4_4_,uVar7);
          *(undefined4 *)pcVar16 = s___could_not_be_found__180b24958._0_4_;
          *(undefined4 *)(pcVar16 + 4) = uVar9;
          *(undefined4 *)(pcVar16 + 8) = uVar3;
          *(undefined4 *)(pcVar16 + 0xc) = uVar4;
          *(undefined4 *)(pcVar16 + 0x10) = s___could_not_be_found__180b24958._16_4_;
          *(undefined2 *)(pcVar16 + 0x14) = s___could_not_be_found__180b24958._20_2_;
          local_a0 = 0x15;
          puVar13 = (undefined1 *)0x0;
          if ((_Src != (undefined4 *)0x0) && (puVar13 = (undefined1 *)0x0, uVar8 != 0)) {
            iVar6 = uVar8 + 1;
            if (iVar6 < 0x10) {
              iVar6 = 0x10;
            }
            puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
            *puVar13 = 0;
            uVar10 = FUN_18074b310(puVar13);
          }
          if (uVar8 != 0) {
            memcpy(puVar13,_Src,(ulonglong)uVar8);
          }
          if (puVar13 != (undefined1 *)0x0) {
            puVar13[uVar8] = 0;
          }
          if (uVar8 != 0xffffffeb) {
            uVar11 = uVar8 + 0x16;
            if (puVar13 == (undefined1 *)0x0) {
              if ((int)uVar11 < 0x10) {
                uVar11 = 0x10;
              }
              puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
              *puVar13 = 0;
            }
            else {
              if (uVar11 <= uVar10) goto LAB_18072aae8;
              puVar13 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar13,uVar11,0x10,0x13);
            }
            FUN_18074b310(puVar13);
          }
LAB_18072aae8:
          uVar19 = (ulonglong)uVar8;
          uVar9 = *(undefined4 *)(pcVar16 + 4);
          uVar3 = *(undefined4 *)(pcVar16 + 8);
          uVar4 = *(undefined4 *)(pcVar16 + 0xc);
          puVar1 = (undefined4 *)(puVar13 + uVar19);
          *puVar1 = *(undefined4 *)pcVar16;
          puVar1[1] = uVar9;
          puVar1[2] = uVar3;
          puVar1[3] = uVar4;
          *(undefined4 *)(puVar13 + uVar19 + 0x10) = *(undefined4 *)(pcVar16 + 0x10);
          *(undefined2 *)(puVar13 + uVar19 + 0x14) = *(undefined2 *)(pcVar16 + 0x14);
          puVar20 = &DAT_180a6d643;
          if (puVar13 != (undefined1 *)0x0) {
            puVar20 = puVar13;
          }
          FUN_180722320(puVar20);
          if (puVar13 != (undefined1 *)0x0) {
            FUN_18074b280(puVar13);
          }
          local_b0 = rglVarString::vftable;
          FUN_18074b280(pcVar16);
          local_a8 = (char *)0x0;
          local_98 = local_98 & 0xffffffff00000000;
          local_b0 = rglString_base::vftable;
          local_d8 = rglVarString::vftable;
          if (_Src != (undefined4 *)0x0) {
            FUN_18074b280(_Src);
          }
          local_d0 = (undefined4 *)0x0;
          local_c0 = local_c0 & 0xffffffff00000000;
          local_d8 = rglString_base::vftable;
          local_108 = rglVarString::vftable;
          FUN_18074b280(pcVar25);
          local_100 = (char *)0x0;
          local_f0 = (char *)((ulonglong)local_f0 & 0xffffffff00000000);
          local_108 = rglString_base::vftable;
          param_9 = local_90;
          iVar21 = (int)local_e8;
        }
        else {
          iVar6 = FUN_18072d690(pcVar25,local_68);
          iVar21 = iVar21 + iVar6;
          local_e8 = CONCAT44(local_e8._4_4_,iVar21);
        }
      }
      iVar17 = iVar17 + 1;
      local_e0 = local_e0 + 0x3088;
      param_3 = local_88;
    } while (iVar17 < *param_9);
  }
  if (local_60 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  puVar5 = local_80;
  *local_80 = rglVarString::vftable;
  if (local_80[1] != 0) {
    FUN_18074b280();
  }
  puVar5[1] = 0;
  *(undefined4 *)(puVar5 + 3) = 0;
  *puVar5 = rglString_base::vftable;
  return iVar21;
}




/* load_decal_textures_xml @ 0x18072ac60 */

char * load_decal_textures_xml(undefined8 param_1,undefined8 param_2,undefined8 *param_3,longlong param_4,
                    undefined8 param_5,undefined8 *param_6,undefined8 *param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 *puVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  undefined **local_d0;
  char *local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined **local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  ulonglong local_98;
  undefined **local_90;
  char *local_88;
  undefined4 local_80;
  ulonglong local_78;
  undefined **local_70;
  longlong local_68;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  
  local_50 = 0xfffffffffffffffe;
  local_40 = param_7;
  pcVar14 = (char *)0x0;
  local_48 = param_3;
  lVar6 = FUN_180723070(param_7,&local_d0);
  puVar11 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar6 + 8) != (undefined1 *)0x0) {
    puVar11 = *(undefined1 **)(lVar6 + 8);
  }
  load_and_parse_xml_file(puVar11,param_4,param_5);
  local_d0 = rglVarString::vftable;
  if (local_c8 != (char *)0x0) {
    FUN_18074b280();
  }
  local_c8 = (char *)0x0;
  local_b8 = (ulonglong)local_b8._4_4_ << 0x20;
  local_d0 = rglString_base::vftable;
  pcVar13 = "base";
  do {
    pcVar9 = pcVar13;
    pcVar13 = pcVar9 + 1;
  } while (*pcVar13 != '\0');
  for (pcVar13 = *(char **)(param_4 + 0x30); pcVar12 = pcVar14, pcVar13 != (char *)0x0;
      pcVar13 = *(char **)(pcVar13 + 0x58)) {
    pcVar10 = *(char **)pcVar13;
    if (pcVar10 == (char *)0x0) {
      pcVar10 = &DAT_180e57a6c;
      pcVar7 = pcVar14;
    }
    else {
      pcVar7 = *(char **)(pcVar13 + 0x10);
    }
    if (pcVar7 == pcVar9 + -0x180ae7477) {
      pcVar7 = pcVar7 + (longlong)pcVar10;
      pcVar12 = pcVar13;
      if (pcVar7 <= pcVar10) break;
      lVar6 = (longlong)&DAT_180ae7478 - (longlong)pcVar10;
      while (*pcVar10 == pcVar10[lVar6]) {
        pcVar10 = pcVar10 + 1;
        if (pcVar7 <= pcVar10) goto LAB_18072ad76;
      }
    }
  }
LAB_18072ad76:
  *param_6 = pcVar12;
  if (pcVar12 != (char *)0x0) {
    pcVar13 = "decal_textures";
    do {
      pcVar9 = pcVar13;
      pcVar13 = pcVar9 + 1;
    } while (*pcVar13 != '\0');
    for (pcVar13 = *(char **)(pcVar12 + 0x30); pcVar12 = pcVar14, pcVar13 != (char *)0x0;
        pcVar13 = *(char **)(pcVar13 + 0x58)) {
      pcVar10 = *(char **)pcVar13;
      if (pcVar10 == (char *)0x0) {
        pcVar10 = &DAT_180e57a6c;
        pcVar7 = pcVar14;
      }
      else {
        pcVar7 = *(char **)(pcVar13 + 0x10);
      }
      if (pcVar7 == pcVar9 + -0x180af728f) {
        pcVar7 = pcVar7 + (longlong)pcVar10;
        pcVar12 = pcVar13;
        if (pcVar7 <= pcVar10) break;
        lVar6 = (longlong)"decal_textures" - (longlong)pcVar10;
        while (*pcVar10 == pcVar10[lVar6]) {
          pcVar10 = pcVar10 + 1;
          if (pcVar7 <= pcVar10) goto LAB_18072adee;
        }
      }
    }
LAB_18072adee:
    *param_6 = pcVar12;
    if (pcVar12 == (char *)0x0) {
      local_90 = rglVarString::vftable;
      local_78 = 0;
      local_88 = (char *)0x0;
      local_80 = 0;
      pcVar13 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
      *pcVar13 = '\0';
      local_88 = pcVar13;
      uVar3 = FUN_18074b310(pcVar13);
      uVar2 = s_XML_node_with_name___180b24940._12_4_;
      uVar1 = s_XML_node_with_name___180b24940._8_4_;
      uVar5 = s_XML_node_with_name___180b24940._4_4_;
      local_78 = CONCAT44(local_78._4_4_,uVar3);
      *(undefined4 *)pcVar13 = s_XML_node_with_name___180b24940._0_4_;
      *(undefined4 *)(pcVar13 + 4) = uVar5;
      *(undefined4 *)(pcVar13 + 8) = uVar1;
      *(undefined4 *)(pcVar13 + 0xc) = uVar2;
      *(undefined4 *)(pcVar13 + 0x10) = s_XML_node_with_name___180b24940._16_4_;
      pcVar13[0x14] = s_XML_node_with_name___180b24940[0x14];
      local_80 = 0x14;
      local_b0 = rglVarString::vftable;
      local_98 = 0;
      local_a8 = (undefined4 *)0x0;
      local_a0 = 0;
      puVar8 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
      *(undefined1 *)puVar8 = 0;
      local_a8 = puVar8;
      uVar4 = FUN_18074b310(puVar8);
      uVar5 = *(undefined4 *)(pcVar13 + 4);
      uVar1 = *(undefined4 *)(pcVar13 + 8);
      uVar2 = *(undefined4 *)(pcVar13 + 0xc);
      *puVar8 = *(undefined4 *)pcVar13;
      puVar8[1] = uVar5;
      puVar8[2] = uVar1;
      puVar8[3] = uVar2;
      puVar8[4] = *(undefined4 *)(pcVar13 + 0x10);
      local_a0 = 0x14;
      *(undefined1 *)(puVar8 + 5) = 0;
      local_98 = (ulonglong)uVar4;
      if (uVar4 < 0x23) {
        puVar8 = (undefined4 *)crash_handle_exception(DAT_180d9d9a8,puVar8,0x23,0x10,0x13);
        local_a8 = puVar8;
        uVar5 = FUN_18074b310(puVar8);
        local_98 = CONCAT44(local_98._4_4_,uVar5);
      }
      *(undefined8 *)(puVar8 + 5) = s_decal_textures_180af7290._0_8_;
      puVar8[7] = s_decal_textures_180af7290._8_4_;
      *(undefined2 *)(puVar8 + 8) = s_decal_textures_180af7290._12_2_;
      *(char *)((longlong)puVar8 + 0x22) = s_decal_textures_180af7290[0xe];
      local_a0 = 0x22;
      local_d0 = rglVarString::vftable;
      local_b8 = 0;
      local_c8 = (char *)0x0;
      local_c0 = 0;
      pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
      *pcVar9 = '\0';
      local_c8 = pcVar9;
      uVar3 = FUN_18074b310(pcVar9);
      uVar2 = s___could_not_be_found__180b24958._12_4_;
      uVar1 = s___could_not_be_found__180b24958._8_4_;
      uVar5 = s___could_not_be_found__180b24958._4_4_;
      local_b8 = CONCAT44(local_b8._4_4_,uVar3);
      *(undefined4 *)pcVar9 = s___could_not_be_found__180b24958._0_4_;
      *(undefined4 *)(pcVar9 + 4) = uVar5;
      *(undefined4 *)(pcVar9 + 8) = uVar1;
      *(undefined4 *)(pcVar9 + 0xc) = uVar2;
      *(undefined4 *)(pcVar9 + 0x10) = s___could_not_be_found__180b24958._16_4_;
      *(undefined2 *)(pcVar9 + 0x14) = s___could_not_be_found__180b24958._20_2_;
      local_c0 = 0x15;
      lVar6 = FUN_180723070(&local_b0,&local_70,&local_d0);
      puVar11 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar6 + 8) != (undefined1 *)0x0) {
        puVar11 = *(undefined1 **)(lVar6 + 8);
      }
      FUN_180722320(puVar11);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      local_68 = 0;
      local_58 = 0;
      local_70 = rglString_base::vftable;
      local_d0 = rglVarString::vftable;
      FUN_18074b280(pcVar9);
      local_c8 = (char *)0x0;
      local_b8 = local_b8 & 0xffffffff00000000;
      local_d0 = rglString_base::vftable;
      local_b0 = rglVarString::vftable;
      if (puVar8 != (undefined4 *)0x0) {
        FUN_18074b280(puVar8);
      }
      local_a8 = (undefined4 *)0x0;
      local_98 = local_98 & 0xffffffff00000000;
      local_b0 = rglString_base::vftable;
      local_90 = rglVarString::vftable;
      FUN_18074b280(pcVar13);
      local_88 = (char *)0x0;
      local_78 = local_78 & 0xffffffff00000000;
      local_90 = rglString_base::vftable;
    }
    else {
      uVar4 = FUN_18072d690(pcVar12,"decal_texture");
      pcVar14 = (char *)(ulonglong)uVar4;
    }
  }
  *param_3 = rglVarString::vftable;
  if (param_3[1] != 0) {
    FUN_18074b280();
  }
  param_3[1] = 0;
  *(undefined4 *)(param_3 + 3) = 0;
  *param_3 = rglString_base::vftable;
  *param_7 = rglVarString::vftable;
  if (param_7[1] != 0) {
    FUN_18074b280();
  }
  param_7[1] = 0;
  *(undefined4 *)(param_7 + 3) = 0;
  *param_7 = rglString_base::vftable;
  return pcVar14;
}




/* parse_xml_file_entry @ 0x18072b110 */

longlong parse_xml_file_entry(longlong param_1,longlong param_2,undefined4 param_3,longlong param_4)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined8 *puVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined **local_70;
  void *local_68;
  int local_60;
  undefined8 local_58;
  undefined **local_50;
  char *local_48;
  int local_40;
  undefined8 local_38;
  
  uVar15 = 0xfffffffffffffffe;
  pcVar12 = (char *)0x0;
  vector_destruct_elements_0x20(param_4);
  get_module_xml_type_names(param_1,param_3);
  uVar14 = 1;
  pcVar11 = "base";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (pcVar11 = *(char **)(param_2 + 0x30); pcVar4 = pcVar12, pcVar11 != (char *)0x0;
      pcVar11 = *(char **)(pcVar11 + 0x58)) {
    pcVar5 = *(char **)pcVar11;
    if (pcVar5 == (char *)0x0) {
      pcVar5 = &DAT_180e57a6c;
      pcVar3 = pcVar12;
    }
    else {
      pcVar3 = *(char **)(pcVar11 + 0x10);
    }
    if (pcVar3 == pcVar9 + -0x180ae7477) {
      pcVar3 = pcVar3 + (longlong)pcVar5;
      pcVar4 = pcVar11;
      if (pcVar3 <= pcVar5) break;
      lVar6 = (longlong)&DAT_180ae7478 - (longlong)pcVar5;
      while (*pcVar5 == pcVar5[lVar6]) {
        pcVar5 = pcVar5 + 1;
        if (pcVar3 <= pcVar5) goto LAB_18072b1d6;
      }
    }
  }
LAB_18072b1d6:
  pcVar11 = "file";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  puVar8 = *(undefined8 **)(pcVar4 + 0x30);
  do {
    if (puVar8 == (undefined8 *)0x0) {
      return param_1;
    }
    pcVar11 = (char *)*puVar8;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar4 = pcVar12;
    }
    else {
      pcVar4 = (char *)puVar8[2];
    }
    if (pcVar4 == pcVar9 + -0x180aea6fb) {
      pcVar4 = pcVar11 + (longlong)pcVar4;
      if (pcVar4 <= pcVar11) break;
      lVar6 = (longlong)&DAT_180aea6fc - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar4 <= pcVar11) goto LAB_18072b260;
      }
    }
    puVar8 = (undefined8 *)puVar8[0xb];
  } while( true );
LAB_18072b260:
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar11 = "type";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (puVar10 = (undefined8 *)puVar8[8]; puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar4 = pcVar12;
    }
    else {
      pcVar4 = (char *)puVar10[2];
    }
    if (pcVar4 == pcVar9 + -0x180af2173) {
      pcVar4 = pcVar4 + (longlong)pcVar11;
      if (pcVar4 <= pcVar11) {
LAB_18072b2d3:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_50,puVar7,pcVar4,puVar10,uVar14,uVar15);
        break;
      }
      lVar6 = (longlong)&DAT_180af2174 - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar4 <= pcVar11) goto LAB_18072b2d3;
      }
    }
  }
  if (local_40 == *(int *)(param_1 + 0x10)) {
    if (local_40 == 0) {
LAB_18072b33e:
      if (*(int *)(param_1 + 0x10) != 0) goto LAB_18072b346;
      bVar13 = true;
    }
    else {
      pcVar11 = local_48;
      do {
        cVar1 = *pcVar11;
        cVar2 = pcVar11[*(longlong *)(param_1 + 8) - (longlong)local_48];
        if (cVar1 != cVar2) break;
        pcVar11 = pcVar11 + 1;
      } while (cVar2 != '\0');
      bVar13 = cVar1 == cVar2;
    }
  }
  else {
    if (local_40 == 0) goto LAB_18072b33e;
LAB_18072b346:
    bVar13 = false;
  }
  if (bVar13) {
    local_70 = rglVarString::vftable;
    local_58 = 0;
    local_68 = (void *)0x0;
    local_60 = 0;
    pcVar11 = "name";
    do {
      pcVar9 = pcVar11;
      pcVar11 = pcVar9 + 1;
    } while (*pcVar11 != '\0');
    for (puVar10 = (undefined8 *)puVar8[8]; puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[6]) {
      pcVar11 = (char *)*puVar10;
      if (pcVar11 == (char *)0x0) {
        pcVar11 = &DAT_180e57a6c;
        pcVar4 = pcVar12;
      }
      else {
        pcVar4 = (char *)puVar10[2];
      }
      if (pcVar4 == pcVar9 + -0x180ae5f8f) {
        pcVar4 = pcVar4 + (longlong)pcVar11;
        if (pcVar4 <= pcVar11) {
LAB_18072b3c5:
          puVar7 = &DAT_180e57a6c;
          if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
            puVar7 = (undefined1 *)puVar10[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_70,puVar7);
          break;
        }
        lVar6 = (longlong)&DAT_180ae5f90 - (longlong)pcVar11;
        while (*pcVar11 == pcVar11[lVar6]) {
          pcVar11 = pcVar11 + 1;
          if (pcVar4 <= pcVar11) goto LAB_18072b3c5;
        }
      }
    }
    puVar10 = *(undefined8 **)(param_4 + 8);
    if (puVar10 < *(undefined8 **)(param_4 + 0x10)) {
      *(undefined8 **)(param_4 + 8) = puVar10 + 4;
      *puVar10 = rglString_base::vftable;
      puVar10[1] = 0;
      *(undefined4 *)(puVar10 + 2) = 0;
      *puVar10 = rglVarString::vftable;
      puVar10[3] = 0;
      puVar10[1] = 0;
      *(undefined4 *)(puVar10 + 2) = 0;
      FUN_180722b50(puVar10,local_60);
      if (local_60 == 0) {
        if (local_68 != (void *)0x0) {
          *(undefined4 *)(puVar10 + 2) = 0;
          if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
            *(undefined1 *)puVar10[1] = 0;
          }
          *(undefined4 *)((longlong)puVar10 + 0x1c) = 0;
        }
      }
      else {
        memcpy((void *)puVar10[1],local_68,(ulonglong)(local_60 + 1));
        *(int *)(puVar10 + 2) = local_60;
        *(undefined4 *)((longlong)puVar10 + 0x1c) = local_58._4_4_;
      }
    }
    else {
      var_string_vector_push_back_b(param_4,&local_70);
    }
    local_70 = rglVarString::vftable;
    if (local_68 != (void *)0x0) {
      FUN_18074b280();
    }
    local_68 = (void *)0x0;
    local_58 = local_58 & 0xffffffff00000000;
    local_70 = rglString_base::vftable;
  }
  puVar8 = (undefined8 *)puVar8[0xb];
  local_50 = rglVarString::vftable;
  if (local_48 != (char *)0x0) {
    FUN_18074b280();
  }
  if (puVar8 == (undefined8 *)0x0) {
    return param_1;
  }
  goto LAB_18072b260;
}




/* FUN_18072b500 @ 0x18072b500 */

void FUN_18072b500(longlong param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined8 *puVar2;
  char *pcVar3;
  
  puVar2 = (undefined8 *)xml_out_of_memory(param_1 + 0x60,0x60);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  *(undefined4 *)(puVar2 + 5) = param_2;
  puVar2[6] = 0;
  puVar2[8] = 0;
  if (param_3 != (char *)0x0) {
    cVar1 = *param_3;
    pcVar3 = param_3;
    while (cVar1 != '\0') {
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
    }
    *puVar2 = param_3;
    puVar2[2] = (longlong)pcVar3 - (longlong)param_3;
  }
  return;
}




/* FUN_18072b560 @ 0x18072b560 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18072b560(longlong param_1,longlong param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 auStack_a8 [48];
  undefined2 local_78;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  FID_conflict_sprintf_s(&local_78,0x40,L"甥");
  param_1 = param_1 + 0x60;
  pcVar6 = (char *)&local_78;
  while ((char)local_78 != '\0') {
    pcVar6 = pcVar6 + 1;
    local_78._0_1_ = *pcVar6;
  }
  pcVar6 = pcVar6 + (1 - (longlong)&local_78);
  pcVar2 = (char *)xml_out_of_memory(param_1,pcVar6);
  if (pcVar6 != (char *)0x0) {
    pcVar5 = pcVar2;
    do {
      *pcVar5 = pcVar5[(longlong)&local_78 - (longlong)pcVar2];
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + -1;
    } while (pcVar6 != (char *)0x0);
  }
  lVar3 = xml_find_attribute(param_2,param_3);
  if (lVar3 == 0) {
    cVar1 = *param_3;
    pcVar6 = param_3;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (longlong)param_3);
    puVar4 = (undefined1 *)xml_out_of_memory(param_1,pcVar6);
    if (pcVar6 != (char *)0x0) {
      puVar7 = puVar4;
      do {
        *puVar7 = puVar7[(longlong)param_3 - (longlong)puVar4];
        puVar7 = puVar7 + 1;
        pcVar6 = pcVar6 + -1;
      } while (pcVar6 != (char *)0x0);
    }
    lVar3 = FUN_180592490(param_1,puVar4,pcVar2);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
  }
  else {
    lVar3 = xml_find_attribute(param_2,param_3);
    cVar1 = *pcVar2;
    pcVar6 = pcVar2;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    *(char **)(lVar3 + 8) = pcVar2;
    *(longlong *)(lVar3 + 0x18) = (longlong)pcVar6 - (longlong)pcVar2;
  }
  return;
}




/* xml_parse_bool_value @ 0x18072b6e0 */

void xml_parse_bool_value(longlong param_1,longlong param_2,undefined8 param_3,char param_4)

{
  char cVar1;
  longlong lVar2;
  char *pcVar3;
  undefined8 *puVar4;
  char *pcVar5;
  
  if (param_4 == '\0') {
    lVar2 = xml_find_attribute(param_2,param_3);
    if (lVar2 != 0) {
      lVar2 = xml_find_attribute(param_2,param_3);
      pcVar5 = "false";
      pcVar3 = "false";
      do {
        pcVar3 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      goto LAB_18072b888;
    }
    pcVar3 = (char *)FUN_18072e990(param_1 + 0x60);
    puVar4 = (undefined8 *)xml_out_of_memory(param_1 + 0x60,0x38);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[4] = 0;
    if (pcVar3 != (char *)0x0) {
      cVar1 = *pcVar3;
      pcVar5 = pcVar3;
      while (cVar1 != '\0') {
        pcVar5 = pcVar5 + 1;
        cVar1 = *pcVar5;
      }
      *puVar4 = pcVar3;
      puVar4[2] = (longlong)pcVar5 - (longlong)pcVar3;
    }
    pcVar5 = "false";
    pcVar3 = "false";
    do {
      pcVar3 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
  }
  else {
    lVar2 = xml_find_attribute(param_2,param_3);
    if (lVar2 != 0) {
      lVar2 = xml_find_attribute(param_2,param_3);
      pcVar5 = "true";
      pcVar3 = "true";
      do {
        pcVar3 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
LAB_18072b888:
      *(longlong *)(lVar2 + 0x18) = (longlong)pcVar3 - (longlong)pcVar5;
      *(char **)(lVar2 + 8) = pcVar5;
      return;
    }
    pcVar3 = (char *)FUN_18072e990(param_1 + 0x60);
    puVar4 = (undefined8 *)xml_out_of_memory(param_1 + 0x60,0x38);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[4] = 0;
    if (pcVar3 != (char *)0x0) {
      cVar1 = *pcVar3;
      pcVar5 = pcVar3;
      while (cVar1 != '\0') {
        pcVar5 = pcVar5 + 1;
        cVar1 = *pcVar5;
      }
      *puVar4 = pcVar3;
      puVar4[2] = (longlong)pcVar5 - (longlong)pcVar3;
    }
    pcVar5 = "true";
    pcVar3 = "true";
    do {
      pcVar3 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
  }
  puVar4[1] = pcVar5;
  puVar4[3] = (longlong)pcVar3 - (longlong)pcVar5;
  if (*(longlong *)(param_2 + 0x40) != 0) {
    puVar4[5] = *(undefined8 *)(param_2 + 0x48);
    *(undefined8 **)(*(longlong *)(param_2 + 0x48) + 0x30) = puVar4;
    *(undefined8 **)(param_2 + 0x48) = puVar4;
    puVar4[4] = param_2;
    puVar4[6] = 0;
    return;
  }
  puVar4[5] = 0;
  *(undefined8 **)(param_2 + 0x40) = puVar4;
  *(undefined8 **)(param_2 + 0x48) = puVar4;
  puVar4[4] = param_2;
  puVar4[6] = 0;
  return;
}




/* FUN_18072b8b0 @ 0x18072b8b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18072b8b0(longlong param_1,longlong param_2,char *param_3,float param_4)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 auStack_168 [48];
  undefined2 local_138;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  if ((float)((uint)param_4 & DAT_180b28950) < DAT_180b268a0) {
    param_4 = 0.0;
  }
  FID_conflict_sprintf_s(&local_138,0x100,L"⸥昳",(double)param_4);
  param_1 = param_1 + 0x60;
  pcVar6 = (char *)&local_138;
  while ((char)local_138 != '\0') {
    pcVar6 = pcVar6 + 1;
    local_138._0_1_ = *pcVar6;
  }
  pcVar6 = pcVar6 + (1 - (longlong)&local_138);
  pcVar2 = (char *)xml_out_of_memory(param_1,pcVar6);
  if (pcVar6 != (char *)0x0) {
    pcVar5 = pcVar2;
    do {
      *pcVar5 = pcVar5[(longlong)&local_138 - (longlong)pcVar2];
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + -1;
    } while (pcVar6 != (char *)0x0);
  }
  lVar3 = xml_find_attribute(param_2,param_3);
  if (lVar3 == 0) {
    cVar1 = *param_3;
    pcVar6 = param_3;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (longlong)param_3);
    puVar4 = (undefined1 *)xml_out_of_memory(param_1,pcVar6);
    if (pcVar6 != (char *)0x0) {
      puVar7 = puVar4;
      do {
        *puVar7 = puVar7[(longlong)param_3 - (longlong)puVar4];
        puVar7 = puVar7 + 1;
        pcVar6 = pcVar6 + -1;
      } while (pcVar6 != (char *)0x0);
    }
    lVar3 = FUN_180592490(param_1,puVar4,pcVar2);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
  }
  else {
    lVar3 = xml_find_attribute(param_2,param_3);
    cVar1 = *pcVar2;
    pcVar6 = pcVar2;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    *(char **)(lVar3 + 8) = pcVar2;
    *(longlong *)(lVar3 + 0x18) = (longlong)pcVar6 - (longlong)pcVar2;
  }
  return;
}




/* xml_parse_vec3 @ 0x18072ba60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void xml_parse_vec3(longlong param_1,longlong param_2,char *param_3,float *param_4)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_178 [32];
  double local_158;
  double local_150;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  undefined2 local_138;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = *param_4;
  fStack_144 = param_4[1];
  fStack_140 = param_4[2];
  fStack_13c = param_4[3];
  fVar10 = local_148;
  if ((float)((uint)local_148 & DAT_180b28950) < DAT_180b268a0) {
    fVar10 = 0.0;
  }
  fVar9 = fStack_144;
  if ((float)((uint)fStack_144 & DAT_180b28950) < DAT_180b268a0) {
    fVar9 = 0.0;
  }
  fVar8 = fStack_140;
  if ((float)((uint)fStack_140 & DAT_180b28950) < DAT_180b268a0) {
    fVar8 = 0.0;
  }
  local_150 = (double)fVar8;
  local_158 = (double)fVar9;
  FID_conflict_sprintf_s(&local_138,0x100,(wchar_t *)"%.3f, %.3f, %.3f",(double)fVar10);
  param_1 = param_1 + 0x60;
  pcVar6 = (char *)&local_138;
  while ((char)local_138 != '\0') {
    pcVar6 = pcVar6 + 1;
    local_138._0_1_ = *pcVar6;
  }
  pcVar6 = pcVar6 + (1 - (longlong)&local_138);
  pcVar2 = (char *)xml_out_of_memory(param_1,pcVar6);
  if (pcVar6 != (char *)0x0) {
    pcVar5 = pcVar2;
    do {
      *pcVar5 = pcVar5[(longlong)&local_138 - (longlong)pcVar2];
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + -1;
    } while (pcVar6 != (char *)0x0);
  }
  lVar3 = xml_find_attribute(param_2,param_3);
  if (lVar3 == 0) {
    cVar1 = *param_3;
    pcVar6 = param_3;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (longlong)param_3);
    puVar4 = (undefined1 *)xml_out_of_memory(param_1,pcVar6);
    if (pcVar6 != (char *)0x0) {
      puVar7 = puVar4;
      do {
        *puVar7 = puVar7[(longlong)param_3 - (longlong)puVar4];
        puVar7 = puVar7 + 1;
        pcVar6 = pcVar6 + -1;
      } while (pcVar6 != (char *)0x0);
    }
    lVar3 = FUN_180592490(param_1,puVar4,pcVar2);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
  }
  else {
    lVar3 = xml_find_attribute(param_2,param_3);
    cVar1 = *pcVar2;
    pcVar6 = pcVar2;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    *(char **)(lVar3 + 8) = pcVar2;
    *(longlong *)(lVar3 + 0x18) = (longlong)pcVar6 - (longlong)pcVar2;
  }
  return;
}




/* xml_parse_guid @ 0x18072bc60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void xml_parse_guid(longlong param_1,longlong param_2,undefined8 param_3,undefined1 (*param_4) [16])

{
  undefined1 auVar1 [16];
  char cVar2;
  char *pcVar3;
  longlong lVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined1 auStack_148 [32];
  uint local_128;
  uint local_120;
  uint local_118;
  uint local_110;
  uint local_108;
  uint local_100;
  uint local_f8;
  uint local_f0;
  uint local_e8;
  uint local_e0;
  undefined8 local_d8;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [72];
  undefined1 local_68 [40];
  ulonglong local_40;
  
  local_d8 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  local_c8 = rglConstString<64>::vftable;
  local_c0 = local_b0;
  local_b8 = 0;
  local_b0[0] = '\0';
  auVar1 = *param_4;
  local_e8 = auVar1._14_2_ & 0xff;
  local_f0 = auVar1._12_4_ >> 8 & 0xff;
  local_f8 = auVar1._12_4_ & 0xff;
  local_100 = auVar1._11_4_ & 0xff;
  local_108 = auVar1._10_4_ & 0xff;
  local_110 = auVar1._9_4_ & 0xff;
  local_128 = auVar1._4_4_ & 0xffff;
  local_e0 = (uint)auVar1[0xf];
  local_118 = (uint)auVar1[8];
  local_120 = (uint)auVar1._6_2_;
  FUN_180722250(local_68,0x28,"{%08X-%04hX-%04hX-%02hhX%02hhX-%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX}"
               );
  (*(code *)local_c8[3])(&local_c8,local_68,0x26);
  param_1 = param_1 + 0x60;
  pcVar8 = "";
  if (local_c0 != (char *)0x0) {
    pcVar8 = local_c0;
  }
  cVar2 = *pcVar8;
  pcVar7 = pcVar8;
  while (cVar2 != '\0') {
    pcVar7 = pcVar7 + 1;
    cVar2 = *pcVar7;
  }
  pcVar7 = pcVar7 + (1 - (longlong)pcVar8);
  pcVar3 = (char *)xml_out_of_memory(param_1,pcVar7);
  if (pcVar7 != (char *)0x0) {
    pcVar6 = pcVar3;
    do {
      *pcVar6 = pcVar6[(longlong)pcVar8 - (longlong)pcVar3];
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + -1;
    } while (pcVar7 != (char *)0x0);
  }
  lVar4 = xml_find_attribute(param_2,"value");
  if (lVar4 == 0) {
    pcVar8 = "value";
    do {
      pcVar7 = pcVar8;
      pcVar8 = pcVar7 + 1;
    } while (*pcVar8 != '\0');
    pcVar7 = pcVar7 + -0x180ae972a;
    puVar5 = (undefined1 *)xml_out_of_memory(param_1,pcVar7);
    if (pcVar7 != (char *)0x0) {
      puVar9 = puVar5;
      do {
        *puVar9 = puVar9[(longlong)"value" - (longlong)puVar5];
        puVar9 = puVar9 + 1;
        pcVar7 = pcVar7 + -1;
      } while (pcVar7 != (char *)0x0);
    }
    lVar4 = FUN_180592490(param_1,puVar5,pcVar3);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar4 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar4;
      *(longlong *)(param_2 + 0x48) = lVar4;
      *(longlong *)(lVar4 + 0x20) = param_2;
      *(undefined8 *)(lVar4 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar4 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar4;
      *(longlong *)(param_2 + 0x48) = lVar4;
      *(longlong *)(lVar4 + 0x20) = param_2;
      *(undefined8 *)(lVar4 + 0x30) = 0;
    }
  }
  else {
    lVar4 = xml_find_attribute(param_2,"value");
    cVar2 = *pcVar3;
    pcVar8 = pcVar3;
    while (cVar2 != '\0') {
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar8;
    }
    *(char **)(lVar4 + 8) = pcVar3;
    *(longlong *)(lVar4 + 0x18) = (longlong)pcVar8 - (longlong)pcVar3;
  }
  return;
}




/* xml_parse_vec4 @ 0x18072bf30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void xml_parse_vec4(longlong param_1,longlong param_2,char *param_3,float *param_4)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_198 [32];
  double local_178;
  double local_170;
  double local_168;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  undefined2 local_148;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  local_158 = *param_4;
  fStack_154 = param_4[1];
  fStack_150 = param_4[2];
  fStack_14c = param_4[3];
  fVar11 = local_158;
  if ((float)((uint)local_158 & DAT_180b28950) < DAT_180b268a0) {
    fVar11 = 0.0;
  }
  fVar9 = fStack_154;
  if ((float)((uint)fStack_154 & DAT_180b28950) < DAT_180b268a0) {
    fVar9 = 0.0;
  }
  fVar10 = fStack_150;
  if ((float)((uint)fStack_150 & DAT_180b28950) < DAT_180b268a0) {
    fVar10 = 0.0;
  }
  fVar8 = fStack_14c;
  if ((float)((uint)fStack_14c & DAT_180b28950) < DAT_180b268a0) {
    fVar8 = 0.0;
  }
  local_168 = (double)fVar8;
  local_170 = (double)fVar10;
  local_178 = (double)fVar9;
  FID_conflict_sprintf_s(&local_148,0x100,(wchar_t *)"%.3f, %.3f, %.3f, %.3f",(double)fVar11);
  param_1 = param_1 + 0x60;
  pcVar6 = (char *)&local_148;
  while ((char)local_148 != '\0') {
    pcVar6 = pcVar6 + 1;
    local_148._0_1_ = *pcVar6;
  }
  pcVar6 = pcVar6 + (1 - (longlong)&local_148);
  pcVar2 = (char *)xml_out_of_memory(param_1,pcVar6);
  if (pcVar6 != (char *)0x0) {
    pcVar5 = pcVar2;
    do {
      *pcVar5 = pcVar5[(longlong)&local_148 - (longlong)pcVar2];
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + -1;
    } while (pcVar6 != (char *)0x0);
  }
  lVar3 = xml_find_attribute(param_2,param_3);
  if (lVar3 == 0) {
    cVar1 = *param_3;
    pcVar6 = param_3;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (longlong)param_3);
    puVar4 = (undefined1 *)xml_out_of_memory(param_1,pcVar6);
    if (pcVar6 != (char *)0x0) {
      puVar7 = puVar4;
      do {
        *puVar7 = puVar7[(longlong)param_3 - (longlong)puVar4];
        puVar7 = puVar7 + 1;
        pcVar6 = pcVar6 + -1;
      } while (pcVar6 != (char *)0x0);
    }
    lVar3 = FUN_180592490(param_1,puVar4,pcVar2);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
  }
  else {
    lVar3 = xml_find_attribute(param_2,param_3);
    cVar1 = *pcVar2;
    pcVar6 = pcVar2;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    *(char **)(lVar3 + 8) = pcVar2;
    *(longlong *)(lVar3 + 0x18) = (longlong)pcVar6 - (longlong)pcVar2;
  }
  return;
}




/* xml_parse_matrix4x4 @ 0x18072c160 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void xml_parse_matrix4x4(longlong param_1,longlong param_2,char *param_3,float *param_4)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 auStack_278 [32];
  double local_258;
  double local_250;
  double local_248;
  double local_240;
  double local_238;
  double local_230;
  double local_228;
  double local_220;
  double local_218;
  double local_210;
  double local_208;
  double local_200;
  double local_1f8;
  double local_1f0;
  double local_1e8;
  undefined2 local_1d8;
  ulonglong local_d8;
  
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_278;
  local_1e8 = (double)param_4[0xf];
  local_1f0 = (double)param_4[0xe];
  local_1f8 = (double)param_4[0xd];
  local_200 = (double)param_4[0xc];
  local_208 = (double)param_4[0xb];
  local_210 = (double)param_4[10];
  local_218 = (double)param_4[9];
  local_220 = (double)param_4[8];
  local_228 = (double)param_4[7];
  local_230 = (double)param_4[6];
  local_238 = (double)param_4[5];
  local_240 = (double)param_4[4];
  local_248 = (double)param_4[3];
  local_250 = (double)param_4[2];
  local_258 = (double)param_4[1];
  FID_conflict_sprintf_s
            (&local_1d8,0x100,
             (wchar_t *)"%f, %f, %f, %f, %f, %f, %f, %f, %f, %f, %f, %f, %f, %f, %f, %f",
             (double)*param_4);
  param_1 = param_1 + 0x60;
  pcVar6 = (char *)&local_1d8;
  while ((char)local_1d8 != '\0') {
    pcVar6 = pcVar6 + 1;
    local_1d8._0_1_ = *pcVar6;
  }
  pcVar6 = pcVar6 + (1 - (longlong)&local_1d8);
  pcVar2 = (char *)xml_out_of_memory(param_1,pcVar6);
  if (pcVar6 != (char *)0x0) {
    pcVar5 = pcVar2;
    do {
      *pcVar5 = pcVar5[(longlong)&local_1d8 - (longlong)pcVar2];
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + -1;
    } while (pcVar6 != (char *)0x0);
  }
  lVar3 = xml_find_attribute(param_2,param_3);
  if (lVar3 == 0) {
    cVar1 = *param_3;
    pcVar6 = param_3;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (longlong)param_3);
    puVar4 = (undefined1 *)xml_out_of_memory(param_1,pcVar6);
    if (pcVar6 != (char *)0x0) {
      puVar7 = puVar4;
      do {
        *puVar7 = puVar7[(longlong)param_3 - (longlong)puVar4];
        puVar7 = puVar7 + 1;
        pcVar6 = pcVar6 + -1;
      } while (pcVar6 != (char *)0x0);
    }
    lVar3 = FUN_180592490(param_1,puVar4,pcVar2);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
  }
  else {
    lVar3 = xml_find_attribute(param_2,param_3);
    cVar1 = *pcVar2;
    pcVar6 = pcVar2;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    *(char **)(lVar3 + 8) = pcVar2;
    *(longlong *)(lVar3 + 0x18) = (longlong)pcVar6 - (longlong)pcVar2;
  }
  return;
}




/* xml_parse_matrix3x3 @ 0x18072c480 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void xml_parse_matrix3x3(longlong param_1,longlong param_2,char *param_3,float *param_4)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 auStack_1c8 [32];
  double local_1a8;
  double local_1a0;
  double local_198;
  double local_190;
  double local_188;
  double local_180;
  double local_178;
  double local_170;
  undefined2 local_168;
  ulonglong local_68;
  
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  local_170 = (double)param_4[10];
  local_178 = (double)param_4[9];
  local_180 = (double)param_4[8];
  local_188 = (double)param_4[6];
  local_190 = (double)param_4[5];
  local_198 = (double)param_4[4];
  local_1a0 = (double)param_4[2];
  local_1a8 = (double)param_4[1];
  FID_conflict_sprintf_s
            (&local_168,0x100,(wchar_t *)"%f, %f, %f, %f, %f, %f, %f, %f, %f",(double)*param_4);
  param_1 = param_1 + 0x60;
  pcVar6 = (char *)&local_168;
  while ((char)local_168 != '\0') {
    pcVar6 = pcVar6 + 1;
    local_168._0_1_ = *pcVar6;
  }
  pcVar6 = pcVar6 + (1 - (longlong)&local_168);
  pcVar2 = (char *)xml_out_of_memory(param_1,pcVar6);
  if (pcVar6 != (char *)0x0) {
    pcVar5 = pcVar2;
    do {
      *pcVar5 = pcVar5[(longlong)&local_168 - (longlong)pcVar2];
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + -1;
    } while (pcVar6 != (char *)0x0);
  }
  lVar3 = xml_find_attribute(param_2,param_3);
  if (lVar3 == 0) {
    cVar1 = *param_3;
    pcVar6 = param_3;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (longlong)param_3);
    puVar4 = (undefined1 *)xml_out_of_memory(param_1,pcVar6);
    if (pcVar6 != (char *)0x0) {
      puVar7 = puVar4;
      do {
        *puVar7 = puVar7[(longlong)param_3 - (longlong)puVar4];
        puVar7 = puVar7 + 1;
        pcVar6 = pcVar6 + -1;
      } while (pcVar6 != (char *)0x0);
    }
    lVar3 = FUN_180592490(param_1,puVar4,pcVar2);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
  }
  else {
    lVar3 = xml_find_attribute(param_2,param_3);
    cVar1 = *pcVar2;
    pcVar6 = pcVar2;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    *(char **)(lVar3 + 8) = pcVar2;
    *(longlong *)(lVar3 + 0x18) = (longlong)pcVar6 - (longlong)pcVar2;
  }
  return;
}




/* xml_parse_vec2 @ 0x18072c6c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void xml_parse_vec2(longlong param_1,longlong param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  undefined8 uVar2;
  double dVar3;
  char *pcVar4;
  longlong lVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined1 auStack_178 [32];
  double local_158;
  undefined8 local_148;
  undefined2 local_138;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  uVar2 = *param_4;
  local_148._0_4_ = (float)uVar2;
  if ((float)((uint)(float)local_148 & DAT_180b28950) < DAT_180b268a0) {
    local_148._0_4_ = 0.0;
  }
  local_148._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
  if ((float)((uint)local_148._4_4_ & DAT_180b28950) < DAT_180b268a0) {
    local_148._4_4_ = 0.0;
  }
  dVar3 = (double)(float)local_148;
  local_158 = (double)local_148._4_4_;
  local_148 = uVar2;
  FID_conflict_sprintf_s(&local_138,0x100,(wchar_t *)"%.3f, %.3f",dVar3);
  param_1 = param_1 + 0x60;
  pcVar8 = (char *)&local_138;
  while ((char)local_138 != '\0') {
    pcVar8 = pcVar8 + 1;
    local_138._0_1_ = *pcVar8;
  }
  pcVar8 = pcVar8 + (1 - (longlong)&local_138);
  pcVar4 = (char *)xml_out_of_memory(param_1,pcVar8);
  if (pcVar8 != (char *)0x0) {
    pcVar7 = pcVar4;
    do {
      *pcVar7 = pcVar7[(longlong)&local_138 - (longlong)pcVar4];
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + -1;
    } while (pcVar8 != (char *)0x0);
  }
  lVar5 = xml_find_attribute(param_2,param_3);
  if (lVar5 == 0) {
    cVar1 = *param_3;
    pcVar8 = param_3;
    while (cVar1 != '\0') {
      pcVar8 = pcVar8 + 1;
      cVar1 = *pcVar8;
    }
    pcVar8 = pcVar8 + (1 - (longlong)param_3);
    puVar6 = (undefined1 *)xml_out_of_memory(param_1,pcVar8);
    if (pcVar8 != (char *)0x0) {
      puVar9 = puVar6;
      do {
        *puVar9 = puVar9[(longlong)param_3 - (longlong)puVar6];
        puVar9 = puVar9 + 1;
        pcVar8 = pcVar8 + -1;
      } while (pcVar8 != (char *)0x0);
    }
    lVar5 = FUN_180592490(param_1,puVar6,pcVar4);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar5 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar5;
      *(longlong *)(param_2 + 0x48) = lVar5;
      *(longlong *)(lVar5 + 0x20) = param_2;
      *(undefined8 *)(lVar5 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar5 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar5;
      *(longlong *)(param_2 + 0x48) = lVar5;
      *(longlong *)(lVar5 + 0x20) = param_2;
      *(undefined8 *)(lVar5 + 0x30) = 0;
    }
  }
  else {
    lVar5 = xml_find_attribute(param_2,param_3);
    cVar1 = *pcVar4;
    pcVar8 = pcVar4;
    while (cVar1 != '\0') {
      pcVar8 = pcVar8 + 1;
      cVar1 = *pcVar8;
    }
    *(char **)(lVar5 + 8) = pcVar4;
    *(longlong *)(lVar5 + 0x18) = (longlong)pcVar8 - (longlong)pcVar4;
  }
  return;
}




/* xml_parse_int2 @ 0x18072c8a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void xml_parse_int2(longlong param_1,longlong param_2,undefined8 param_3,uint *param_4)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 auStack_168 [32];
  uint local_148;
  undefined2 local_138;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_148 = param_4[1];
  FID_conflict_sprintf_s(&local_138,0x100,(wchar_t *)"%d, %d",(ulonglong)*param_4);
  param_1 = param_1 + 0x60;
  pcVar5 = (char *)&local_138;
  while ((char)local_138 != '\0') {
    pcVar5 = pcVar5 + 1;
    local_138._0_1_ = *pcVar5;
  }
  pcVar5 = pcVar5 + (1 - (longlong)&local_138);
  pcVar2 = (char *)xml_out_of_memory(param_1,pcVar5);
  if (pcVar5 != (char *)0x0) {
    pcVar6 = pcVar2;
    do {
      *pcVar6 = pcVar6[(longlong)&local_138 - (longlong)pcVar2];
      pcVar6 = pcVar6 + 1;
      pcVar5 = pcVar5 + -1;
    } while (pcVar5 != (char *)0x0);
  }
  lVar3 = xml_find_attribute(param_2,"value");
  if (lVar3 == 0) {
    pcVar5 = "value";
    do {
      pcVar6 = pcVar5;
      pcVar5 = pcVar6 + 1;
    } while (*pcVar5 != '\0');
    pcVar6 = pcVar6 + -0x180ae972a;
    puVar4 = (undefined1 *)xml_out_of_memory(param_1,pcVar6);
    if (pcVar6 != (char *)0x0) {
      puVar7 = puVar4;
      do {
        *puVar7 = puVar7[(longlong)"value" - (longlong)puVar4];
        puVar7 = puVar7 + 1;
        pcVar6 = pcVar6 + -1;
      } while (pcVar6 != (char *)0x0);
    }
    lVar3 = FUN_180592490(param_1,puVar4,pcVar2);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
  }
  else {
    lVar3 = xml_find_attribute(param_2,"value");
    cVar1 = *pcVar2;
    pcVar5 = pcVar2;
    while (cVar1 != '\0') {
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
    }
    *(char **)(lVar3 + 8) = pcVar2;
    *(longlong *)(lVar3 + 0x18) = (longlong)pcVar5 - (longlong)pcVar2;
  }
  return;
}




/* FUN_18072ca40 @ 0x18072ca40 */

void FUN_18072ca40(longlong param_1,longlong param_2,char *param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  
  param_1 = param_1 + 0x60;
  cVar1 = *param_4;
  pcVar6 = param_4;
  while (cVar1 != '\0') {
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar6;
  }
  pcVar6 = pcVar6 + (1 - (longlong)param_4);
  pcVar2 = (char *)xml_out_of_memory(param_1,pcVar6);
  if (pcVar6 != (char *)0x0) {
    pcVar5 = pcVar2;
    do {
      *pcVar5 = pcVar5[(longlong)param_4 - (longlong)pcVar2];
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + -1;
    } while (pcVar6 != (char *)0x0);
  }
  lVar3 = xml_find_attribute(param_2,param_3);
  if (lVar3 == 0) {
    cVar1 = *param_3;
    pcVar6 = param_3;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (longlong)param_3);
    puVar4 = (undefined1 *)xml_out_of_memory(param_1,pcVar6);
    if (pcVar6 != (char *)0x0) {
      puVar7 = puVar4;
      do {
        *puVar7 = puVar7[(longlong)param_3 - (longlong)puVar4];
        puVar7 = puVar7 + 1;
        pcVar6 = pcVar6 + -1;
      } while (pcVar6 != (char *)0x0);
    }
    lVar3 = FUN_180592490(param_1,puVar4,pcVar2);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
  }
  else {
    lVar3 = xml_find_attribute(param_2,param_3);
    cVar1 = *pcVar2;
    pcVar6 = pcVar2;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    *(char **)(lVar3 + 8) = pcVar2;
    *(longlong *)(lVar3 + 0x18) = (longlong)pcVar6 - (longlong)pcVar2;
  }
  return;
}




/* FUN_18072cba0 @ 0x18072cba0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18072cba0(longlong param_1,longlong param_2,char *param_3)

{
  char cVar1;
  undefined1 *puVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 auStack_a8 [48];
  undefined2 local_78;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  FID_conflict_sprintf_s(&local_78,0x40,L"搥");
  param_1 = param_1 + 0x60;
  pcVar5 = (char *)&local_78;
  cVar1 = (char)local_78;
  while (cVar1 != '\0') {
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
  }
  pcVar5 = pcVar5 + (1 - (longlong)&local_78);
  puVar2 = (undefined1 *)xml_out_of_memory(param_1,pcVar5);
  if (pcVar5 != (char *)0x0) {
    puVar4 = puVar2;
    do {
      *puVar4 = puVar4[(longlong)&local_78 - (longlong)puVar2];
      puVar4 = puVar4 + 1;
      pcVar5 = pcVar5 + -1;
    } while (pcVar5 != (char *)0x0);
  }
  lVar3 = xml_find_attribute(param_2,param_3);
  if (lVar3 == 0) {
    cVar1 = *param_3;
    pcVar5 = param_3;
    while (cVar1 != '\0') {
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
    }
    pcVar5 = pcVar5 + (1 - (longlong)param_3);
    puVar4 = (undefined1 *)xml_out_of_memory(param_1,pcVar5);
    if (pcVar5 != (char *)0x0) {
      puVar6 = puVar4;
      do {
        *puVar6 = puVar6[(longlong)param_3 - (longlong)puVar4];
        puVar6 = puVar6 + 1;
        pcVar5 = pcVar5 + -1;
      } while (pcVar5 != (char *)0x0);
    }
    lVar3 = FUN_180592490(param_1,puVar4,puVar2);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
  }
  else {
    lVar3 = xml_find_attribute(param_2,param_3);
    pcVar5 = (char *)&local_78;
    while ((char)local_78 != '\0') {
      pcVar5 = pcVar5 + 1;
      local_78._0_1_ = *pcVar5;
    }
    *(undefined2 **)(lVar3 + 8) = &local_78;
    *(longlong *)(lVar3 + 0x18) = (longlong)pcVar5 - (longlong)&local_78;
  }
  return;
}




/* xml_parse_time_ms @ 0x18072cd30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void xml_parse_time_ms(longlong param_1,longlong param_2)

{
  char cVar1;
  undefined1 *puVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 auStack_a8 [48];
  undefined2 local_78;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  FID_conflict_sprintf_s(&local_78,0x40,L"氥f䤥㐶u");
  param_1 = param_1 + 0x60;
  pcVar5 = (char *)&local_78;
  cVar1 = (char)local_78;
  while (cVar1 != '\0') {
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
  }
  pcVar5 = pcVar5 + (1 - (longlong)&local_78);
  puVar2 = (undefined1 *)xml_out_of_memory(param_1,pcVar5);
  if (pcVar5 != (char *)0x0) {
    puVar4 = puVar2;
    do {
      *puVar4 = puVar4[(longlong)&local_78 - (longlong)puVar2];
      puVar4 = puVar4 + 1;
      pcVar5 = pcVar5 + -1;
    } while (pcVar5 != (char *)0x0);
  }
  lVar3 = xml_find_attribute(param_2,&DAT_180ae3a68);
  if (lVar3 == 0) {
    pcVar5 = "Time(ms)";
    do {
      pcVar6 = pcVar5;
      pcVar5 = pcVar6 + 1;
    } while (*pcVar5 != '\0');
    pcVar6 = pcVar6 + -0x180ae3a66;
    puVar4 = (undefined1 *)xml_out_of_memory(param_1,pcVar6);
    if (pcVar6 != (char *)0x0) {
      puVar7 = puVar4;
      do {
        *puVar7 = puVar7[(longlong)&DAT_180ae3a68 - (longlong)puVar4];
        puVar7 = puVar7 + 1;
        pcVar6 = pcVar6 + -1;
      } while (pcVar6 != (char *)0x0);
    }
    lVar3 = FUN_180592490(param_1,puVar4,puVar2);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
  }
  else {
    lVar3 = xml_find_attribute(param_2,&DAT_180ae3a68);
    pcVar5 = (char *)&local_78;
    while ((char)local_78 != '\0') {
      pcVar5 = pcVar5 + 1;
      local_78._0_1_ = *pcVar5;
    }
    *(undefined2 **)(lVar3 + 8) = &local_78;
    *(longlong *)(lVar3 + 0x18) = (longlong)pcVar5 - (longlong)&local_78;
  }
  return;
}




/* FUN_18072cec0 @ 0x18072cec0 */

undefined1 * FUN_18072cec0(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  longlong lVar1;
  undefined1 *puVar2;
  
  lVar1 = xml_find_attribute();
  if (lVar1 != 0) {
    puVar2 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(lVar1 + 8);
    }
    (**(code **)(*param_3 + 0x10))(param_3,puVar2);
    return puVar2;
  }
  return (undefined1 *)0x0;
}




/* tixml_helper_get_bool_attribute @ 0x18072cf10 */

undefined1 * tixml_helper_get_bool_attribute(undefined8 param_1,undefined8 param_2,undefined1 *param_3)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined **local_30;
  char *local_28;
  uint local_20;
  
  uVar9 = 0xfffffffffffffffe;
  lVar2 = xml_find_attribute();
  uVar5 = 0;
  if (lVar2 == 0) {
    return (undefined1 *)0x0;
  }
  puVar6 = &DAT_180e57a6c;
  if (*(undefined1 **)(lVar2 + 8) != (undefined1 *)0x0) {
    puVar6 = *(undefined1 **)(lVar2 + 8);
  }
  FUN_180722ca0(&local_30,puVar6);
  uVar3 = uVar5;
  uVar4 = uVar5;
  if (local_20 != 0) {
    do {
      cVar1 = local_28[uVar4];
      if ((byte)(cVar1 + 0xbfU) < 0x1a) {
        local_28[uVar4] = cVar1 + ' ';
      }
      uVar8 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar8;
      uVar4 = uVar4 + 1;
    } while (uVar8 < local_20);
  }
  if (local_28 != (char *)0x0) {
    cVar1 = *local_28;
    uVar3 = uVar5;
    uVar4 = uVar5;
    uVar7 = uVar5;
    while (local_20 = (uint)uVar4, cVar1 != '\0') {
      if (' ' < local_28[uVar3]) {
        if (uVar7 != uVar3) {
          local_28[uVar7] = local_28[uVar3];
        }
        uVar4 = (ulonglong)(local_20 + 1);
        uVar7 = uVar7 + 1;
      }
      uVar3 = uVar3 + 1;
      cVar1 = local_28[uVar3];
    }
    local_28[(int)local_20] = '\0';
  }
  if (local_20 == 4) {
    do {
      uVar3 = uVar5 + 1;
      if (local_28[uVar5] != (&DAT_180ae91b8)[uVar5]) goto LAB_18072d0e1;
      uVar5 = uVar3;
    } while (uVar3 != 5);
    *param_3 = 1;
    goto LAB_18072d14e;
  }
  if (local_20 == 3) {
    do {
      uVar3 = uVar5 + 1;
      if (local_28[uVar5] != (&DAT_180aee348)[uVar5]) goto LAB_18072d0e1;
      uVar5 = uVar3;
    } while (uVar3 != 4);
    *param_3 = 1;
    goto LAB_18072d14e;
  }
  if (local_20 == 1) {
    if ((*local_28 == DAT_180aeaf10) && (local_28[1] == DAT_180aeaf11)) {
      *param_3 = 1;
      goto LAB_18072d14e;
    }
LAB_18072d134:
    if ((*local_28 != DAT_180aeaf24) || (local_28[1] != DAT_180aeaf25)) {
LAB_18072d0e1:
      FUN_1807226e0("bool value is not recognized. xml tag:\'%s\', value:\'%s\' @%s\n",param_2,
                    puVar6,"TiXmlHelper::GetAttribute",uVar9);
      local_30 = rglVarString::vftable;
      if (local_28 != (char *)0x0) {
        FUN_18074b280();
      }
      return (undefined1 *)0x0;
    }
  }
  else if (local_20 == 5) {
    do {
      uVar3 = uVar5 + 1;
      if (local_28[uVar5] != "false"[uVar5]) goto LAB_18072d0e1;
      uVar5 = uVar3;
    } while (uVar3 != 6);
  }
  else {
    if (local_20 != 2) {
      if (local_20 != 1) goto LAB_18072d0e1;
      goto LAB_18072d134;
    }
    if (((*local_28 != DAT_180aee344) || (local_28[1] != DAT_180aee345)) ||
       (local_28[2] != DAT_180aee346)) goto LAB_18072d0e1;
  }
  *param_3 = 0;
LAB_18072d14e:
  local_30 = rglVarString::vftable;
  if (local_28 != (char *)0x0) {
    FUN_18074b280();
  }
  return puVar6;
}




/* FUN_18072d1a0 @ 0x18072d1a0 */

undefined1 * FUN_18072d1a0(void)

{
  longlong lVar1;
  undefined1 *puVar2;
  
  lVar1 = xml_find_attribute();
  if (lVar1 != 0) {
    puVar2 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(lVar1 + 8);
    }
    return puVar2;
  }
  return (undefined1 *)0x0;
}




/* format_hex_uint @ 0x18072d1d0 */

void format_hex_uint(char *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  char *_Format;
  
  uVar1 = 0xffffffffffffffff;
  do {
    uVar1 = uVar1 + 1;
  } while (param_1[uVar1] != '\0');
  if (((uVar1 < 3) || (*param_1 != '0')) || (_Format = "%X", (param_1[1] + 0xa8U & 0xdf) != 0)) {
    _Format = "%u";
  }
  sscanf(param_1,_Format,param_2);
  return;
}




/* format_float @ 0x18072d220 */

void format_float(char *param_1,undefined8 param_2)

{
  if (param_1 != (char *)0x0) {
    sscanf(param_1,"%f",param_2);
    return;
  }
  return;
}




/* xml_format_hex_uint @ 0x18072d240 */

char * xml_format_hex_uint(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  char *_Format;
  char *_Src;
  
  lVar1 = xml_find_attribute();
  _Src = (char *)0x0;
  if (lVar1 != 0) {
    _Src = &DAT_180e57a6c;
    if (*(char **)(lVar1 + 8) != (char *)0x0) {
      _Src = *(char **)(lVar1 + 8);
    }
  }
  if ((param_3 != 0) && (_Src != (char *)0x0)) {
    uVar2 = 0xffffffffffffffff;
    do {
      uVar2 = uVar2 + 1;
    } while (_Src[uVar2] != '\0');
    if (((uVar2 < 3) || (*_Src != '0')) || (_Format = "%X", (_Src[1] + 0xa8U & 0xdf) != 0)) {
      _Format = "%u";
    }
    sscanf(_Src,_Format,param_3);
  }
  return _Src;
}




/* xml_format_float @ 0x18072d2d0 */

char * xml_format_float(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  char *_Src;
  
  lVar1 = xml_find_attribute();
  _Src = (char *)0x0;
  if (lVar1 != 0) {
    _Src = &DAT_180e57a6c;
    if (*(char **)(lVar1 + 8) != (char *)0x0) {
      _Src = *(char **)(lVar1 + 8);
    }
  }
  if ((param_3 != 0) && (_Src != (char *)0x0)) {
    sscanf(_Src,"%f",param_3);
  }
  return _Src;
}




/* load_and_parse_xml_file @ 0x18072d330 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool load_and_parse_xml_file(char *param_1,undefined8 param_2,longlong *param_3)

{
  char cVar1;
  BOOL BVar2;
  longlong lVar3;
  undefined8 uVar4;
  void *_Dst;
  void *pvVar5;
  void *_Src;
  undefined1 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  LARGE_INTEGER LVar9;
  DWORD nNumberOfBytesToRead;
  HANDLE hFile;
  ulonglong uVar10;
  void *_Dst_00;
  LARGE_INTEGER LVar11;
  undefined1 auStackY_408 [32];
  char *local_3d8;
  HANDLE local_3d0 [2];
  LARGE_INTEGER local_3c0;
  undefined8 local_3b8;
  undefined **local_3b0;
  undefined1 *local_3a8;
  undefined8 local_390;
  undefined **local_388;
  char *local_380;
  undefined4 local_378;
  char local_370 [264];
  undefined **local_268 [68];
  ulonglong local_48;
  
  local_390 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_408;
  local_3d8 = param_1;
  local_3b8 = param_2;
  FUN_1807226e0("Loading xml file: %s.\n",param_1);
  _Dst = (void *)0x0;
  local_388 = rglConstString<256>::vftable;
  local_380 = local_370;
  local_370[0] = '\0';
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (param_1[lVar3] != '\0');
  local_378 = (undefined4)lVar3;
  strcpy_s(local_370,0x100,param_1);
  uVar4 = path_expand_base(local_268,&local_388);
  FUN_180722d50(&local_3b0,uVar4);
  local_268[0] = rglString_base::vftable;
  local_388 = rglString_base::vftable;
  local_3d0[0] = (HANDLE)0xffffffffffffffff;
  puVar6 = &DAT_180a6d643;
  if (local_3a8 != (undefined1 *)0x0) {
    puVar6 = local_3a8;
  }
  FUN_180737e80(local_3d0,puVar6,5,0x104);
  hFile = local_3d0[0];
  BVar2 = GetFileSizeEx(local_3d0[0],&local_3c0);
  LVar11 = local_3c0;
  if (BVar2 == 0) {
    LVar11.QuadPart = 0xffffffffffffffff;
  }
  uVar8 = LVar11.QuadPart + 1;
  _Dst_00 = (void *)param_3[1];
  _Src = (void *)*param_3;
  uVar7 = (longlong)_Dst_00 - (longlong)_Src;
  if (uVar7 < uVar8) {
    uVar8 = (longlong)_Src + (uVar8 - (longlong)_Dst_00);
    if ((ulonglong)(param_3[2] - (longlong)_Dst_00) < uVar8) {
      uVar10 = uVar7 * 2;
      if (uVar7 == 0) {
        uVar10 = 1;
      }
      if (uVar10 < uVar7 + uVar8) {
        uVar10 = uVar7 + uVar8;
      }
      if (uVar10 != 0) {
        _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar10,(char)param_3[3]);
        _Dst_00 = (void *)param_3[1];
        _Src = (void *)*param_3;
      }
      pvVar5 = _Dst;
      if (_Src != _Dst_00) {
        pvVar5 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
        pvVar5 = (void *)(((longlong)_Dst_00 - (longlong)_Src) + (longlong)pvVar5);
      }
      if (uVar8 != 0) {
        memset(pvVar5,0,uVar8);
      }
      if (*param_3 != 0) {
        FUN_18074b280();
      }
      *param_3 = (longlong)_Dst;
      param_3[1] = uVar8 + (longlong)pvVar5;
      param_3[2] = (longlong)_Dst + uVar10;
      param_1 = local_3d8;
      goto LAB_18072d54c;
    }
    if (uVar8 != 0) {
      memset(_Dst_00,0,uVar8);
      _Dst_00 = (void *)param_3[1];
      _Src = (void *)*param_3;
    }
    lVar3 = (longlong)_Dst_00 + uVar8;
    _Dst = _Src;
  }
  else {
    lVar3 = uVar8 + (longlong)_Src;
    _Dst = _Src;
  }
  param_3[1] = lVar3;
LAB_18072d54c:
  LVar9.QuadPart = 0;
  if (LVar11.QuadPart != 0) {
    while( true ) {
      nNumberOfBytesToRead = 0x1000000;
      if ((ulonglong)(LVar11.QuadPart - (longlong)LVar9) < 0x1000000) {
        nNumberOfBytesToRead = (DWORD)(LVar11.QuadPart - (longlong)LVar9);
      }
      local_3d8 = (char *)((ulonglong)local_3d8 & 0xffffffff00000000);
      BVar2 = ReadFile(hFile,(LPVOID)(LVar9.QuadPart + (longlong)_Dst),nNumberOfBytesToRead,
                       (LPDWORD)&local_3d8,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) break;
      if (((int)local_3d8 == 0) ||
         (LVar9.QuadPart = LVar9.QuadPart + ((ulonglong)local_3d8 & 0xffffffff),
         (ulonglong)LVar11 <= (ulonglong)LVar9)) break;
    }
  }
  if (hFile != (HANDLE)0xffffffffffffffff) {
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
    UNLOCK();
    CloseHandle(local_3d0[0]);
    hFile = (HANDLE)0xffffffffffffffff;
    local_3d0[0] = (HANDLE)0xffffffffffffffff;
  }
  *(undefined1 *)(LVar11.QuadPart + *param_3) = 0;
  xml_expect_lt(local_3b8,*param_3);
  cVar1 = DAT_180da4cdb;
  DAT_180da4cdb = 0;
  if (cVar1 != '\0') {
    FUN_180722320("Could not parse xml file: %s",param_1);
  }
  if (hFile != (HANDLE)0xffffffffffffffff) {
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
    UNLOCK();
    CloseHandle(local_3d0[0]);
    local_3d0[0] = (HANDLE)0xffffffffffffffff;
  }
  local_3b0 = rglVarString::vftable;
  if (local_3a8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return cVar1 == '\0';
}




/* FUN_18072d690 @ 0x18072d690 */

int FUN_18072d690(undefined8 param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  undefined8 *puVar3;
  char *pcVar4;
  longlong lVar5;
  char *pcVar6;
  int iVar7;
  
  puVar3 = (undefined8 *)string_linked_list_find_len(param_1,param_2,0);
  iVar7 = 0;
  if (puVar3 == (undefined8 *)0x0) {
    return 0;
  }
  while (iVar7 = iVar7 + 1, param_2 == (char *)0x0) {
    puVar3 = (undefined8 *)puVar3[0xb];
LAB_18072d73e:
    if (puVar3 == (undefined8 *)0x0) {
      return iVar7;
    }
  }
  cVar2 = *param_2;
  pcVar6 = param_2;
  while (cVar2 != '\0') {
    pcVar6 = pcVar6 + 1;
    cVar2 = *pcVar6;
  }
  puVar3 = (undefined8 *)puVar3[0xb];
  if (puVar3 == (undefined8 *)0x0) {
    return iVar7;
  }
  do {
    pcVar4 = (char *)*puVar3;
    if (pcVar4 == (char *)0x0) {
      lVar5 = 0;
      pcVar4 = &DAT_180e57a6c;
    }
    else {
      lVar5 = puVar3[2];
    }
    if (lVar5 == (longlong)pcVar6 - (longlong)param_2) {
      pcVar1 = pcVar4 + lVar5;
      if (pcVar1 <= pcVar4) goto LAB_18072d73e;
      lVar5 = (longlong)param_2 - (longlong)pcVar4;
      while (*pcVar4 == pcVar4[lVar5]) {
        pcVar4 = pcVar4 + 1;
        if (pcVar1 <= pcVar4) goto LAB_18072d73e;
      }
    }
    puVar3 = (undefined8 *)puVar3[0xb];
    if (puVar3 == (undefined8 *)0x0) {
      return iVar7;
    }
  } while( true );
}




/* xml_parse_vec2_string @ 0x18072d760 */

undefined1 * xml_parse_vec2_string(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined **local_30;
  char *local_28;
  
  uVar4 = 0xfffffffffffffffe;
  lVar1 = xml_find_attribute();
  if (lVar1 != 0) {
    puVar3 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(lVar1 + 8);
    }
    FUN_180722ca0(&local_30,puVar3);
    if (*local_28 != '\0') {
      lVar1 = 0;
      do {
        pcVar2 = strchr(",;:/xX*",(int)local_28[lVar1]);
        if (pcVar2 != (char *)0x0) {
          local_28[lVar1] = ' ';
        }
        lVar1 = lVar1 + 1;
      } while (local_28[lVar1] != '\0');
    }
    pcVar2 = "";
    if (local_28 != (char *)0x0) {
      pcVar2 = local_28;
    }
    sscanf(pcVar2,"%f%f",param_3,param_3 + 4,uVar4);
    local_30 = rglVarString::vftable;
    if (local_28 != (char *)0x0) {
      FUN_18074b280();
    }
    return puVar3;
  }
  return (undefined1 *)0x0;
}




/* xml_parse_vec3_string @ 0x18072d870 */

undefined1 * xml_parse_vec3_string(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined **local_30;
  char *local_28;
  
  lVar1 = xml_find_attribute();
  if (lVar1 != 0) {
    puVar3 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(lVar1 + 8);
    }
    FUN_180722ca0(&local_30,puVar3);
    if (*local_28 != '\0') {
      lVar1 = 0;
      do {
        pcVar2 = strchr(",;:/ ",(int)local_28[lVar1]);
        if (pcVar2 != (char *)0x0) {
          local_28[lVar1] = ' ';
        }
        lVar1 = lVar1 + 1;
      } while (local_28[lVar1] != '\0');
    }
    pcVar2 = "";
    if (local_28 != (char *)0x0) {
      pcVar2 = local_28;
    }
    sscanf(pcVar2,"%f%f%f",param_3,param_3 + 4,param_3 + 8);
    local_30 = rglVarString::vftable;
    if (local_28 != (char *)0x0) {
      FUN_18074b280();
    }
    return puVar3;
  }
  return (undefined1 *)0x0;
}




/* xml_parse_int2_string @ 0x18072d990 */

undefined1 *
xml_parse_int2_string(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  longlong lVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined **local_30;
  char *local_28;
  
  lVar1 = xml_find_attribute(param_1,"value",param_3,param_4,0xfffffffffffffffe);
  if (lVar1 != 0) {
    puVar3 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(lVar1 + 8);
    }
    FUN_180722ca0(&local_30,puVar3);
    if (*local_28 != '\0') {
      lVar1 = 0;
      do {
        pcVar2 = strchr(",;:/",(int)local_28[lVar1]);
        if (pcVar2 != (char *)0x0) {
          local_28[lVar1] = ' ';
        }
        lVar1 = lVar1 + 1;
      } while (local_28[lVar1] != '\0');
    }
    pcVar2 = "";
    if (local_28 != (char *)0x0) {
      pcVar2 = local_28;
    }
    sscanf(pcVar2,"%d%d",param_3,param_3 + 4);
    local_30 = rglVarString::vftable;
    if (local_28 != (char *)0x0) {
      FUN_18074b280();
    }
    return puVar3;
  }
  return (undefined1 *)0x0;
}




/* xml_parse_vec4_string @ 0x18072daa0 */

undefined1 * xml_parse_vec4_string(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  int iVar1;
  longlong lVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined **local_30;
  char *local_28;
  
  uVar5 = 0xfffffffffffffffe;
  lVar2 = xml_find_attribute();
  if (lVar2 != 0) {
    puVar4 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar2 + 8) != (undefined1 *)0x0) {
      puVar4 = *(undefined1 **)(lVar2 + 8);
    }
    FUN_180722ca0(&local_30,puVar4);
    if (*local_28 != '\0') {
      lVar2 = 0;
      do {
        pcVar3 = strchr(",;:/ ",(int)local_28[lVar2]);
        if (pcVar3 != (char *)0x0) {
          local_28[lVar2] = ' ';
        }
        lVar2 = lVar2 + 1;
      } while (local_28[lVar2] != '\0');
    }
    pcVar3 = "";
    if (local_28 != (char *)0x0) {
      pcVar3 = local_28;
    }
    iVar1 = sscanf(pcVar3,"%f%f%f%f",param_3,param_3 + 4,param_3 + 8,(undefined4 *)(param_3 + 0xc),
                   uVar5);
    if (iVar1 == 3) {
      *(undefined4 *)(param_3 + 0xc) = 0x3f800000;
    }
    local_30 = rglVarString::vftable;
    if (local_28 != (char *)0x0) {
      FUN_18074b280();
    }
    return puVar4;
  }
  return (undefined1 *)0x0;
}




/* xml_parse_rotation_string @ 0x18072dbd0 */

undefined1 * xml_parse_rotation_string(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined **local_30;
  char *local_28;
  
  uVar4 = 0xfffffffffffffffe;
  lVar1 = xml_find_attribute(param_1,"rotation");
  if (lVar1 != 0) {
    puVar3 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(lVar1 + 8);
    }
    FUN_180722ca0(&local_30,puVar3);
    if (*local_28 != '\0') {
      lVar1 = 0;
      do {
        pcVar2 = strchr(",;:/",(int)local_28[lVar1]);
        if (pcVar2 != (char *)0x0) {
          local_28[lVar1] = ' ';
        }
        lVar1 = lVar1 + 1;
      } while (local_28[lVar1] != '\0');
    }
    pcVar2 = "";
    if (local_28 != (char *)0x0) {
      pcVar2 = local_28;
    }
    sscanf(pcVar2,"%f%f%f%f",param_3 + 4,param_3 + 8,param_3 + 0xc,param_3,uVar4);
    local_30 = rglVarString::vftable;
    if (local_28 != (char *)0x0) {
      FUN_18074b280();
    }
    return puVar3;
  }
  return (undefined1 *)0x0;
}




/* xml_parse_matrix3_string @ 0x18072dcf0 */

undefined1 * xml_parse_matrix3_string(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined **local_30;
  char *local_28;
  
  lVar1 = xml_find_attribute();
  puVar3 = (undefined1 *)0x0;
  if (lVar1 != 0) {
    puVar3 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(lVar1 + 8);
    }
    FUN_180722ca0(&local_30,puVar3);
    if (*local_28 != '\0') {
      lVar1 = 0;
      do {
        pcVar2 = strchr(",;:/",(int)local_28[lVar1]);
        if (pcVar2 != (char *)0x0) {
          local_28[lVar1] = ' ';
        }
        lVar1 = lVar1 + 1;
      } while (local_28[lVar1] != '\0');
    }
    pcVar2 = "";
    if (local_28 != (char *)0x0) {
      pcVar2 = local_28;
    }
    sscanf(pcVar2,"%f%f%f%f%f%f%f%f%f",param_3,param_3 + 4,param_3 + 8,param_3 + 0x10,param_3 + 0x14
           ,param_3 + 0x18,param_3 + 0x20,param_3 + 0x24,param_3 + 0x28);
    local_30 = rglVarString::vftable;
    if (local_28 != (char *)0x0) {
      FUN_18074b280();
    }
  }
  return puVar3;
}




/* xml_parse_matrix4_string @ 0x18072de40 */

undefined1 * xml_parse_matrix4_string(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined **local_58;
  char *local_50;
  
  uVar4 = 0xfffffffffffffffe;
  lVar1 = xml_find_attribute();
  puVar3 = (undefined1 *)0x0;
  if (lVar1 != 0) {
    puVar3 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(lVar1 + 8);
    }
    FUN_180722ca0(&local_58,puVar3);
    if (*local_50 != '\0') {
      lVar1 = 0;
      do {
        pcVar2 = strchr(",;:/",(int)local_50[lVar1]);
        if (pcVar2 != (char *)0x0) {
          local_50[lVar1] = ' ';
        }
        lVar1 = lVar1 + 1;
      } while (local_50[lVar1] != '\0');
    }
    pcVar2 = "";
    if (local_50 != (char *)0x0) {
      pcVar2 = local_50;
    }
    sscanf(pcVar2,"%f%f%f%f%f%f%f%f%f%f%f%f%f%f%f%f",param_3,param_3 + 4,param_3 + 8,param_3 + 0xc,
           param_3 + 0x10,param_3 + 0x14,param_3 + 0x18,param_3 + 0x1c,param_3 + 0x20,param_3 + 0x24
           ,param_3 + 0x28,param_3 + 0x2c,param_3 + 0x30,param_3 + 0x34,param_3 + 0x38,
           param_3 + 0x3c,puVar3,uVar4);
    local_58 = rglVarString::vftable;
    if (local_50 != (char *)0x0) {
      FUN_18074b280();
    }
  }
  return puVar3;
}




/* FUN_18072e010 @ 0x18072e010 */

undefined1 * FUN_18072e010(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined1 local_18 [16];
  
  lVar2 = xml_find_attribute();
  if (lVar2 != 0) {
    puVar4 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar2 + 8) != (undefined1 *)0x0) {
      puVar4 = *(undefined1 **)(lVar2 + 8);
    }
    puVar3 = (undefined8 *)FUN_180307c40(local_18,puVar4);
    uVar1 = puVar3[1];
    *param_3 = *puVar3;
    param_3[1] = uVar1;
    return puVar4;
  }
  return (undefined1 *)0x0;
}




/* get_module_xml_type_names @ 0x18072e070 */

longlong * get_module_xml_type_names(longlong *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = (longlong)rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = (longlong)rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  switch(param_2) {
  case 0:
    (**(code **)(*param_1 + 0x10))(param_1,"string");
    return param_1;
  case 1:
    (**(code **)(*param_1 + 0x10))(param_1,"music");
    return param_1;
  case 2:
    (**(code **)(*param_1 + 0x10))(param_1,"particle_system");
    return param_1;
  case 3:
    (**(code **)(*param_1 + 0x10))(param_1,"gpu_particle_system");
    return param_1;
  case 4:
    (**(code **)(*param_1 + 0x10))(param_1,"skeleton");
    return param_1;
  case 5:
    (**(code **)(*param_1 + 0x10))(param_1,"sound_sample");
    return param_1;
  case 6:
    (**(code **)(*param_1 + 0x10))(param_1,"hard_coded_sound");
    return param_1;
  case 7:
    (**(code **)(*param_1 + 0x10))(param_1,"module_sound");
    return param_1;
  case 8:
    (**(code **)(*param_1 + 0x10))(param_1,"party_template");
    return param_1;
  case 9:
    (**(code **)(*param_1 + 0x10))(param_1,"monster");
    return param_1;
  case 10:
    (**(code **)(*param_1 + 0x10))(param_1,"map_icon");
    return param_1;
  case 0xb:
    (**(code **)(*param_1 + 0x10))(param_1,"conversation");
    return param_1;
  case 0xc:
    (**(code **)(*param_1 + 0x10))(param_1,"animation_combat_parameters");
    return param_1;
  case 0xd:
    (**(code **)(*param_1 + 0x10))(param_1,"native_parameters");
    return param_1;
  case 0xe:
    (**(code **)(*param_1 + 0x10))(param_1,"animation");
    return param_1;
  case 0xf:
    (**(code **)(*param_1 + 0x10))(param_1,"action_set");
    return param_1;
  case 0x10:
    (**(code **)(*param_1 + 0x10))(param_1,"action_type");
    return param_1;
  case 0x11:
    (**(code **)(*param_1 + 0x10))(param_1,&DAT_180af71a8);
    return param_1;
  case 0x12:
    (**(code **)(*param_1 + 0x10))(param_1,&DAT_180b24c9c);
    return param_1;
  case 0x13:
    (**(code **)(*param_1 + 0x10))(param_1,"game_menu");
    return param_1;
  case 0x14:
    (**(code **)(*param_1 + 0x10))(param_1,"atmosphere");
    return param_1;
  case 0x15:
    (**(code **)(*param_1 + 0x10))(param_1,"item_usage_set");
    return param_1;
  case 0x16:
    (**(code **)(*param_1 + 0x10))(param_1,"item_holster");
    return param_1;
  case 0x17:
    (**(code **)(*param_1 + 0x10))(param_1,"flora_kind");
    return param_1;
  case 0x18:
    (**(code **)(*param_1 + 0x10))(param_1,"decal_set");
    return param_1;
  case 0x19:
    (**(code **)(*param_1 + 0x10))(param_1,"decal_texture");
    return param_1;
  case 0x1a:
    (**(code **)(*param_1 + 0x10))(param_1,"face_animation_record");
    return param_1;
  case 0x1b:
    (**(code **)(*param_1 + 0x10))(param_1,&DAT_180ae9fd0);
    return param_1;
  case 0x1c:
    (**(code **)(*param_1 + 0x10))(param_1,"prebaked_animation");
    return param_1;
  case 0x1d:
    (**(code **)(*param_1 + 0x10))(param_1,"physics_material");
    return param_1;
  case 0x1e:
    (**(code **)(*param_1 + 0x10))(param_1,"tree_type");
    return param_1;
  case 0x1f:
    (**(code **)(*param_1 + 0x10))(param_1,&DAT_180af4084);
    return param_1;
  case 0x20:
    (**(code **)(*param_1 + 0x10))(param_1,"sound_files");
    return param_1;
  case 0x21:
    (**(code **)(*param_1 + 0x10))(param_1,"clothing_material");
    return param_1;
  case 0x22:
    (**(code **)(*param_1 + 0x10))(param_1,"skinned_decals");
    return param_1;
  case 0x23:
    (**(code **)(*param_1 + 0x10))(param_1,"collision_infos");
    return param_1;
  case 0x24:
    (**(code **)(*param_1 + 0x10))(param_1,"movement_set");
    return param_1;
  case 0x25:
    (**(code **)(*param_1 + 0x10))(param_1,"bone_body_types");
    return param_1;
  case 0x26:
    (**(code **)(*param_1 + 0x10))(param_1,"monster_usage_set");
    return param_1;
  case 0x27:
    (**(code **)(*param_1 + 0x10))(param_1,"sound_event_data");
    return param_1;
  case 0x28:
    (**(code **)(*param_1 + 0x10))
              (param_1,"sound_parameter_data",0x180000000,param_4,1,0xfffffffffffffffe);
    return param_1;
  default:
    FUN_180722280("no such xml_type %d");
    return param_1;
  }
}




/* xml_parse_name_value @ 0x18072e5a0 */

undefined8 * xml_parse_name_value(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  char *pcVar2;
  byte *pbVar3;
  int iVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  char *pcVar8;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined **local_40;
  byte *local_38;
  int local_30;
  undefined8 local_28;
  char *pcVar9;
  
  uVar11 = 0xfffffffffffffffe;
  pcVar8 = "value";
  do {
    pcVar9 = pcVar8;
    pcVar8 = pcVar9 + 1;
  } while (*pcVar8 != '\0');
  puVar7 = *(undefined8 **)(param_1 + 0x30);
  if (puVar7 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  do {
    pcVar8 = (char *)*puVar7;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar2 = (char *)0x0;
    }
    else {
      pcVar2 = (char *)puVar7[2];
    }
    if (pcVar2 == pcVar9 + -0x180ae972b) {
      pcVar2 = pcVar2 + (longlong)pcVar8;
      if (pcVar2 <= pcVar8) break;
      lVar5 = (longlong)"value" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar5]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar2 <= pcVar8) goto LAB_18072e650;
      }
    }
    puVar7 = (undefined8 *)puVar7[0xb];
    if (puVar7 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
  } while( true );
LAB_18072e650:
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (byte *)0x0;
  local_30 = 0;
  pcVar8 = "name";
  do {
    pcVar9 = pcVar8;
    pcVar8 = pcVar9 + 1;
  } while (*pcVar8 != '\0');
  for (puVar10 = (undefined8 *)puVar7[8]; puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar8 = (char *)*puVar10;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar2 = (char *)0x0;
    }
    else {
      pcVar2 = (char *)puVar10[2];
    }
    if (pcVar2 == pcVar9 + -0x180ae5f8f) {
      pcVar2 = pcVar2 + (longlong)pcVar8;
      if (pcVar2 <= pcVar8) {
LAB_18072e6f3:
        puVar6 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar6 = (undefined1 *)puVar10[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_40,puVar6,pcVar2,puVar10,uVar11);
        break;
      }
      lVar5 = (longlong)&DAT_180ae5f90 - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar5]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar2 <= pcVar8) goto LAB_18072e6f3;
      }
    }
  }
  iVar4 = *(int *)(param_2 + 0x10);
  if (local_30 == iVar4) {
    if (local_30 != 0) {
      pbVar3 = local_38;
      do {
        pbVar1 = pbVar3 + (*(longlong *)(param_2 + 8) - (longlong)local_38);
        iVar4 = (uint)*pbVar3 - (uint)*pbVar1;
        if (iVar4 != 0) break;
        pbVar3 = pbVar3 + 1;
      } while (*pbVar1 != 0);
    }
LAB_18072e756:
    if (iVar4 == 0) {
      local_40 = rglVarString::vftable;
      if (local_38 != (byte *)0x0) {
        FUN_18074b280();
        return puVar7;
      }
      return puVar7;
    }
  }
  else if (local_30 == 0) goto LAB_18072e756;
  puVar7 = (undefined8 *)puVar7[0xb];
  local_40 = rglVarString::vftable;
  if (local_38 != (byte *)0x0) {
    FUN_18074b280();
  }
  if (puVar7 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  goto LAB_18072e650;
}




/* FUN_18072e7c0 @ 0x18072e7c0 */

undefined8 *
FUN_18072e7c0(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  undefined8 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  char *pcVar10;
  
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(param_2 + 8);
  }
  puVar4 = (undefined8 *)string_linked_list_find_len(param_1,puVar7,0);
joined_r0x00018072e803:
  do {
    if (puVar4 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    pcVar5 = (char *)rgl_string_base_c_str(param_3);
    if (pcVar5 == (char *)0x0) {
      puVar8 = (undefined8 *)puVar4[8];
LAB_18072e899:
      if (puVar8 != (undefined8 *)0x0) {
        pcVar5 = &DAT_180e57a6c;
        if ((char *)puVar8[1] != (char *)0x0) {
          pcVar5 = (char *)puVar8[1];
        }
        lVar9 = rgl_string_base_c_str(param_4);
        lVar9 = lVar9 - (longlong)pcVar5;
        do {
          cVar2 = *pcVar5;
          cVar3 = pcVar5[lVar9];
          if (cVar2 != cVar3) break;
          pcVar5 = pcVar5 + 1;
        } while (cVar3 != '\0');
        if (cVar2 == cVar3) {
          return puVar4;
        }
      }
    }
    else {
      cVar2 = *pcVar5;
      pcVar10 = pcVar5;
      while (cVar2 != '\0') {
        pcVar10 = pcVar10 + 1;
        cVar2 = *pcVar10;
      }
      for (puVar8 = (undefined8 *)puVar4[8]; puVar8 != (undefined8 *)0x0;
          puVar8 = (undefined8 *)puVar8[6]) {
        pcVar6 = (char *)*puVar8;
        if (pcVar6 == (char *)0x0) {
          lVar9 = 0;
          pcVar6 = &DAT_180e57a6c;
        }
        else {
          lVar9 = puVar8[2];
        }
        if (lVar9 == (longlong)pcVar10 - (longlong)pcVar5) {
          pcVar1 = pcVar6 + lVar9;
          if (pcVar1 <= pcVar6) goto LAB_18072e899;
          lVar9 = (longlong)pcVar5 - (longlong)pcVar6;
          while (*pcVar6 == pcVar6[lVar9]) {
            pcVar6 = pcVar6 + 1;
            if (pcVar1 <= pcVar6) goto LAB_18072e899;
          }
        }
      }
    }
    pcVar5 = (char *)rgl_string_base_c_str();
    if (pcVar5 != (char *)0x0) {
      cVar2 = *pcVar5;
      pcVar10 = pcVar5;
      while (cVar2 != '\0') {
        pcVar10 = pcVar10 + 1;
        cVar2 = *pcVar10;
      }
      puVar4 = (undefined8 *)puVar4[0xb];
      do {
        if (puVar4 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        pcVar6 = (char *)*puVar4;
        if (pcVar6 == (char *)0x0) {
          lVar9 = 0;
          pcVar6 = &DAT_180e57a6c;
        }
        else {
          lVar9 = puVar4[2];
        }
        if (lVar9 == (longlong)pcVar10 - (longlong)pcVar5) {
          pcVar1 = pcVar6 + lVar9;
          if (pcVar1 <= pcVar6) goto joined_r0x00018072e803;
          lVar9 = (longlong)pcVar5 - (longlong)pcVar6;
          while (*pcVar6 == pcVar6[lVar9]) {
            pcVar6 = pcVar6 + 1;
            if (pcVar1 <= pcVar6) goto joined_r0x00018072e803;
          }
        }
        puVar4 = (undefined8 *)puVar4[0xb];
      } while( true );
    }
    puVar4 = (undefined8 *)puVar4[0xb];
  } while( true );
}




/* FUN_18072e990 @ 0x18072e990 */

void FUN_18072e990(undefined8 param_1,char *param_2)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  longlong lVar4;
  
  cVar1 = *param_2;
  pcVar3 = param_2;
  while (cVar1 != '\0') {
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
  }
  pcVar3 = pcVar3 + (1 - (longlong)param_2);
  puVar2 = (undefined1 *)xml_out_of_memory(param_1,pcVar3);
  if (pcVar3 != (char *)0x0) {
    lVar4 = (longlong)param_2 - (longlong)puVar2;
    do {
      *puVar2 = puVar2[lVar4];
      puVar2 = puVar2 + 1;
      pcVar3 = pcVar3 + -1;
    } while (pcVar3 != (char *)0x0);
  }
  return;
}




/* network_initialize @ 0x18072e9f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char network_initialize(char *param_1)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_1d8 [32];
  WSADATA local_1b8;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  if (*param_1 == '\0') {
    iVar2 = WSAStartup(0x202,&local_1b8);
    if (iVar2 == 0) {
      if (((char)local_1b8.wVersion == '\x02') && ((char)(local_1b8.wVersion >> 8) == '\x02')) {
        *param_1 = '\x01';
      }
      else {
        WSACleanup();
      }
    }
  }
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    FUN_180722280("Network could not be initialized, aborting.");
    cVar1 = *param_1;
  }
  return cVar1;
}



