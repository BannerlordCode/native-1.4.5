/* Module 80: address range 0x1807656e0 .. 0x180766fa0 */
/* 2 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
/* Skeleton inverse kinematics: iterative chain solver with quaternion slerp and bone blending. */
#include "../TaleWorlds.Native.h"

/* skeleton_ik_solve_chain @ 0x1807656e0 */

// Solves a skeleton IK chain using quaternion slerp and iterative bone adjustment toward a target.

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void skeleton_ik_solve_chain(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  longlong param_5,longlong param_6,uint param_7,float param_8,float param_9)

{
  byte bVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  char cVar11;
  char cVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  longlong *plVar16;
  undefined4 *puVar17;
  float *pfVar18;
  float *pfVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 *puVar22;
  longlong *plVar23;
  longlong lVar24;
  ulonglong uVar25;
  uint uVar26;
  longlong lVar27;
  uint uVar28;
  longlong lVar29;
  ulonglong uVar30;
  int iVar31;
  longlong lVar32;
  uint uVar33;
  char cVar34;
  int iVar35;
  char cVar36;
  undefined1 *puVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar49;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  float fVar50;
  float fVar51;
  undefined4 uVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  float fVar55;
  float fVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  undefined1 auStack_ab8 [32];
  undefined8 **local_a98;
  float local_a90;
  byte local_a88;
  char local_a87;
  uint local_a84;
  uint local_a80;
  int local_a7c;
  undefined1 local_a78 [8];
  float fStack_a70;
  float fStack_a6c;
  longlong local_a68;
  int local_a60;
  uint local_a5c;
  float local_a58 [2];
  undefined8 *local_a50;
  longlong local_a48;
  float local_a38;
  float fStack_a34;
  float fStack_a30;
  float fStack_a2c;
  undefined8 *local_a28;
  undefined8 *local_a20;
  float local_a18;
  undefined8 *local_a10;
  undefined8 *local_a08;
  undefined1 local_a00 [8];
  float fStack_9f8;
  undefined4 uStack_9f4;
  uint local_9f0;
  undefined8 local_9e8;
  undefined8 uStack_9e0;
  undefined8 local_9d8;
  float fStack_9d0;
  float fStack_9cc;
  undefined8 local_9c8;
  undefined8 uStack_9c0;
  undefined4 local_9b8;
  undefined4 uStack_9b4;
  undefined4 uStack_9b0;
  undefined4 uStack_9ac;
  undefined8 local_9a8;
  undefined8 uStack_9a0;
  undefined8 *local_998;
  longlong lStack_990;
  undefined4 local_988;
  undefined4 uStack_984;
  undefined4 uStack_980;
  undefined4 uStack_97c;
  int local_978;
  longlong local_970;
  undefined8 *local_968;
  longlong lStack_960;
  undefined8 local_958;
  undefined8 uStack_950;
  undefined1 local_948 [16];
  undefined8 *local_938;
  longlong lStack_930;
  undefined8 local_928;
  undefined8 uStack_920;
  undefined8 *local_908;
  longlong lStack_900;
  undefined8 local_8f8;
  undefined8 uStack_8f0;
  undefined8 local_8e8;
  undefined8 uStack_8e0;
  undefined8 local_8d8;
  undefined8 uStack_8d0;
  undefined4 local_8c8;
  undefined4 uStack_8c4;
  undefined4 uStack_8c0;
  undefined4 uStack_8bc;
  undefined1 local_8b8 [16];
  undefined8 local_8a8;
  undefined8 uStack_8a0;
  undefined8 local_898;
  undefined8 uStack_890;
  undefined1 local_888 [16];
  undefined1 local_878 [16];
  undefined8 local_868;
  undefined8 uStack_860;
  undefined8 local_858;
  undefined8 uStack_850;
  undefined8 local_848;
  undefined8 uStack_840;
  undefined1 local_838 [16];
  undefined1 local_828 [16];
  undefined1 local_818 [16];
  undefined1 local_808 [16];
  undefined8 *local_7f8;
  longlong lStack_7f0;
  undefined1 local_7e8 [16];
  undefined1 local_7d8 [16];
  undefined1 local_7c8 [16];
  undefined1 local_7b8 [16];
  undefined1 local_7a8 [16];
  undefined1 local_798 [16];
  undefined1 local_788 [16];
  undefined1 local_778 [16];
  undefined1 local_768 [16];
  undefined1 local_758 [16];
  undefined1 local_748 [16];
  undefined1 local_738 [16];
  undefined1 local_728 [16];
  undefined1 local_718 [16];
  undefined8 local_708;
  undefined8 uStack_700;
  undefined8 local_6f8 [2];
  undefined8 local_6e8;
  undefined8 uStack_6e0;
  undefined8 local_6d8;
  undefined8 uStack_6d0;
  undefined1 local_6c8 [192];
  undefined8 local_608 [4];
  undefined8 local_5e8 [32];
  float local_4e8 [2];
  undefined8 uStack_4e0;
  ulonglong local_e8;
  
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_ab8;
  *(undefined1 *)(param_1 + 0x1e0) = 0;
  local_a18 = param_9;
  local_a84 = 0;
  local_a68 = param_1;
  local_a48 = param_2;
  fVar38 = (float)vec3_length(param_5);
  puVar14 = (undefined8 *)FUN_180617a40(param_5,&local_938);
  local_8e8 = *puVar14;
  uStack_8e0 = puVar14[1];
  local_8d8 = puVar14[2];
  uStack_8d0 = puVar14[3];
  local_8c8 = *(undefined4 *)(puVar14 + 4);
  uStack_8c4 = *(undefined4 *)((longlong)puVar14 + 0x24);
  uStack_8c0 = *(undefined4 *)(puVar14 + 5);
  uStack_8bc = *(undefined4 *)((longlong)puVar14 + 0x2c);
  local_8b8 = *(undefined1 (*) [16])(param_5 + 0x30);
  FUN_1807377b0(&local_9c8,&local_8e8);
  cVar11 = *(char *)(param_1 + 0xa5);
  cVar12 = *(char *)(param_1 + 0xa4);
  local_8f8 = local_8b8._0_8_;
  uStack_8f0 = local_8b8._8_8_;
  local_908 = local_9c8;
  lStack_900 = uStack_9c0;
  local_858 = CONCAT44(_UNK_180afe7f4,_DAT_180afe7f0);
  uStack_850 = CONCAT44(_UNK_180afe7fc,_UNK_180afe7f8);
  local_848 = CONCAT44(_UNK_180afe804,_DAT_180afe800);
  uStack_840 = CONCAT44(_UNK_180afe80c,_UNK_180afe808);
  if (cVar11 != cVar12) {
    do {
      lVar32 = (longlong)cVar11;
      plVar16 = (longlong *)(param_2 + (lVar32 + 0x82) * 0x10);
      local_938 = (undefined8 *)*plVar16;
      lStack_930 = plVar16[1];
      puVar14 = (undefined8 *)(lVar32 * 0x1b0 + 0x80 + *(longlong *)(param_6 + 0x140));
      local_928 = *puVar14;
      uStack_920 = puVar14[1];
      puVar14 = (undefined8 *)FUN_1801f0df0(&local_858,local_948,&local_928);
      puVar15 = (undefined8 *)FUN_1802677a0(&local_858,local_888,&local_938);
      local_848 = *puVar14;
      uStack_840 = puVar14[1];
      cVar12 = *(char *)(param_1 + 0xa4);
      local_858 = *puVar15;
      uStack_850 = puVar15[1];
      cVar11 = *(char *)(lVar32 + 0x100 + param_6);
    } while (cVar11 != cVar12);
  }
  puVar14 = (undefined8 *)FUN_180266c00(param_2,cVar12,param_6);
  local_8e8 = *puVar14;
  uStack_8e0 = puVar14[1];
  puVar14 = (undefined8 *)(param_2 + ((longlong)cVar12 + 0x40) * 0x10);
  local_8d8 = *puVar14;
  uStack_8d0 = puVar14[1];
  cVar12 = FUN_1804927e0(param_1 + 0x20);
  if (cVar12 == '\0') {
    local_8e8 = *(undefined8 *)(param_1 + 0x20);
    uStack_8e0 = *(undefined8 *)(param_1 + 0x28);
  }
  plVar16 = (longlong *)FUN_1802677a0(&local_908,local_948,&local_8e8);
  local_a38 = (float)local_8d8 + *(float *)(param_1 + 0x10);
  fStack_a2c = 3.4028235e+38;
  local_7f8 = (undefined8 *)*plVar16;
  lStack_7f0 = plVar16[1];
  fStack_a34 = local_8d8._4_4_ + *(float *)(param_1 + 0x14);
  fStack_a30 = (float)uStack_8d0 + *(float *)(param_1 + 0x18);
  puVar15 = (undefined8 *)FUN_1801f0df0(&local_908,local_948,&local_a38);
  lVar32 = 8;
  puVar14 = local_5e8;
  lVar29 = 8;
  local_9e8 = *puVar15;
  uStack_9e0 = puVar15[1];
  do {
    asset_metadata_get_self(puVar14);
    puVar14 = puVar14 + 4;
    lVar29 = lVar29 + -1;
  } while (lVar29 != 0);
  puVar14 = &local_6e8;
  do {
    asset_metadata_get_self(puVar14);
    puVar14 = puVar14 + 4;
    lVar32 = lVar32 + -1;
  } while (lVar32 != 0);
  pfVar19 = local_4e8;
  lVar32 = 0x40;
  do {
    asset_metadata_get_self(pfVar19);
    fVar49 = DAT_180b26e1c;
    fVar51 = DAT_180b26a2c;
    pfVar19 = pfVar19 + 4;
    lVar32 = lVar32 + -1;
  } while (lVar32 != 0);
  uVar26 = (uint)(char)*(byte *)(param_1 + 0xa4);
  uVar33 = 0;
  fVar66 = DAT_180b26e74 / (param_9 + DAT_180b26a2c);
  _local_a00 = ZEXT416(0);
  if (uVar26 != param_7) {
    puVar14 = &local_6e8;
    lVar32 = local_a68;
    uVar28 = uVar33;
    local_a88 = *(byte *)(param_1 + 0xa4);
    do {
      if ((int)*(char *)(lVar32 + 0xa6) <= (int)uVar28) break;
      puVar17 = (undefined4 *)FUN_180266c00(param_2,uVar26 & 0xff,param_6);
      lVar27 = (longlong)(char)uVar26;
      uVar13 = puVar17[1];
      uVar52 = puVar17[2];
      uVar53 = puVar17[3];
      *(undefined4 *)puVar14 = *puVar17;
      *(undefined4 *)((longlong)puVar14 + 4) = uVar13;
      *(undefined4 *)(puVar14 + 1) = uVar52;
      *(undefined4 *)((longlong)puVar14 + 0xc) = uVar53;
      puVar15 = (undefined8 *)(param_2 + (lVar27 + 0x40) * 0x10);
      uVar8 = puVar15[1];
      puVar14[2] = *puVar15;
      puVar14[3] = uVar8;
      puVar15 = (undefined8 *)FUN_180266c00(param_2,local_a88,param_6);
      lVar29 = local_a68;
      bVar1 = *(byte *)(lVar27 + 0x100 + param_6);
      uVar8 = puVar15[1];
      *(undefined8 *)(local_4e8 + lVar27 * 4) = *puVar15;
      (&uStack_4e0)[lVar27 * 2] = uVar8;
      if (local_a88 == 0) {
        fVar61 = (float)(int)((int)*(char *)(local_a68 + 0xa6) - uVar28) /
                 (float)(int)*(char *)(local_a68 + 0xa6);
        fVar61 = fVar61 * fVar61 + fVar51;
        if (fVar49 <= fVar61) {
          fVar61 = fVar49;
        }
        pfVar18 = (float *)FUN_1802c7990(&local_908,local_948,&local_9e8);
        cVar12 = *(char *)(lVar29 + 0xa4);
        FUN_180266c00(local_a48,cVar12,param_6);
        pfVar19 = (float *)(local_a48 + ((longlong)cVar12 + 0x40) * 0x10);
        fStack_9f8 = pfVar18[2] - pfVar19[2];
        uStack_9f4 = 0x7f7fffff;
        local_a00._4_4_ = (pfVar18[1] - pfVar19[1]) * fVar61;
        local_a00._0_4_ = (*pfVar18 - *pfVar19) * fVar61;
        if (0.0 < pfVar18[2] - pfVar19[2]) {
          fStack_9f8 = 0.0;
          uStack_9f4 = 0x7f7fffff;
        }
        pfVar19 = (float *)FUN_1801f0cb0(&local_908,local_888,local_a00);
        local_9e8 = CONCAT44(local_9e8._4_4_ - pfVar19[1],(float)local_9e8 - *pfVar19);
        uStack_9e0 = CONCAT44(uStack_9e0._4_4_,(float)uStack_9e0 - pfVar19[2]);
        lVar32 = local_a68;
      }
      uVar26 = (uint)bVar1;
      uVar33 = local_a84 + 1;
      uVar28 = uVar28 + 1;
      puVar14 = puVar14 + 4;
      param_2 = local_a48;
      local_a88 = bVar1;
      local_a84 = uVar33;
    } while ((int)(char)bVar1 != param_7);
    if (uVar33 != 0) {
      if ((char)uVar26 < '\0') {
        local_898 = CONCAT44(_UNK_180afe804,_DAT_180afe800);
        uStack_890 = CONCAT44(_UNK_180afe80c,_UNK_180afe808);
        local_8a8 = CONCAT44(_UNK_180afe7f4,_DAT_180afe7f0);
        uStack_8a0 = CONCAT44(_UNK_180afe7fc,_UNK_180afe7f8);
      }
      else {
        puVar14 = (undefined8 *)FUN_180266c00(param_2,uVar26 & 0xff,param_6);
        local_8a8 = *puVar14;
        uStack_8a0 = puVar14[1];
        puVar14 = (undefined8 *)(param_2 + ((longlong)(char)uVar26 + 0x40) * 0x10);
        local_898 = *puVar14;
        uStack_890 = puVar14[1];
        uVar33 = local_a84;
      }
      fVar51 = DAT_180b26804;
      local_a5c = uVar33 - 1;
      lVar32 = (longlong)(int)uVar33;
      local_a58[0] = 0.0;
      uVar8 = local_6f8[(longlong)(int)uVar33 * 4];
      uVar9 = local_6f8[(longlong)(int)uVar33 * 4 + 1];
      local_970 = lVar32;
      do {
        local_a10 = (undefined8 *)0x0;
        local_a7c = -1;
        cVar11 = -1;
        local_a28 = (undefined8 *)0xffffffffffffffff;
        cVar12 = *(char *)(local_a68 + 0xa4);
        if (0 < lVar32) {
          local_a08 = (undefined8 *)0xffffffffffffffe0;
          local_a20 = (undefined8 *)0x0;
          local_a80 = 0xffffffff;
          do {
            puVar15 = local_a10;
            puVar14 = local_a20;
            uVar26 = local_a80;
            lVar29 = (longlong)cVar12;
            local_a50 = (undefined8 *)lVar29;
            if (*(int *)(lVar29 * 0x1b0 + 0x110 + *(longlong *)(param_6 + 0x140)) != -1) {
              puVar22 = _DAT_180ae2660;
              lVar27 = _DAT_180ae2668;
              if (cVar11 == -1) {
                puVar17 = (undefined4 *)FUN_1802c7990(&local_908,local_718,&local_9e8);
                uVar13 = puVar17[1];
                uVar52 = puVar17[2];
                uVar53 = puVar17[3];
                *(undefined4 *)((longlong)&local_6d8 + (longlong)puVar14) = *puVar17;
                *(undefined4 *)((longlong)&local_6d8 + 4 + (longlong)puVar14) = uVar13;
                *(undefined4 *)((longlong)&uStack_6d0 + (longlong)puVar14) = uVar52;
                *(undefined4 *)((longlong)&uStack_6d0 + 4 + (longlong)puVar14) = uVar53;
                local_a50 = (undefined8 *)lVar29;
                local_a10 = puVar15;
                local_a80 = uVar26;
              }
              else {
                for (; lStack_990 = lVar27, local_998 = puVar22, cVar11 != cVar12;
                    cVar11 = *(char *)((longlong)cVar11 + 0x100 + param_6)) {
                  lVar32 = (longlong)cVar11 * 0x1b0 + *(longlong *)(param_6 + 0x140);
                  local_9c8 = *(undefined8 **)(lVar32 + 0x90);
                  uStack_9c0 = *(longlong *)(lVar32 + 0x98);
                  local_9b8 = *(undefined4 *)(lVar32 + 0x80);
                  uStack_9b4 = *(undefined4 *)(lVar32 + 0x84);
                  uStack_9b0 = *(undefined4 *)(lVar32 + 0x88);
                  uStack_9ac = *(undefined4 *)(lVar32 + 0x8c);
                  plVar16 = (longlong *)FUN_1801f0df0(&local_9c8,local_7e8,&local_998);
                  uVar33 = local_a84;
                  puVar22 = (undefined8 *)*plVar16;
                  lVar27 = plVar16[1];
                }
                puVar37 = local_6c8 + (longlong)(int)uVar26 * 0x20;
                if ((int)(uVar26 + 2) < (int)uVar33) {
                  puVar14 = &local_6e8 + (longlong)(int)(uVar26 + 2) * 4;
                }
                else {
                  puVar14 = &local_8a8;
                }
                local_9d8 = puVar14;
                FUN_1806163f0(puVar14,&local_938,puVar37);
                FUN_1802c7990(puVar37,local_838,&local_6d8 + (longlong)local_a7c * 4);
                uVar20 = vec3_normalize(local_838,local_7d8);
                uVar21 = vec3_normalize(&local_998,local_7c8);
                vec3_cross_set_max(uVar21,local_a78,uVar20);
                lVar32 = (longlong)puVar15 + -1;
                uVar33 = uVar26;
                if ((longlong)local_a28 < lVar32) {
                  lVar29 = lVar32 - (longlong)local_a28;
                  puVar15 = local_5e8 + lVar32 * 4;
                  do {
                    puVar14 = (undefined8 *)
                              FUN_180267730(puVar37,local_7b8,&local_6e8 + (longlong)(int)uVar26 * 4
                                           );
                    uVar26 = uVar26 - 1;
                    uVar20 = puVar14[1];
                    *puVar15 = *puVar14;
                    puVar15[1] = uVar20;
                    lVar29 = lVar29 + -1;
                    puVar15 = puVar15 + -4;
                    puVar14 = local_9d8;
                    uVar33 = local_a80;
                  } while (lVar29 != 0);
                }
                auVar58 = _local_a78;
                if ((((float)local_a78._0_4_ != 0.0) || ((float)local_a78._4_4_ != 0.0)) ||
                   (fStack_a70 != 0.0)) {
                  fVar61 = (float)local_a78._4_4_ * (float)local_a78._4_4_ +
                           (float)local_a78._0_4_ * (float)local_a78._0_4_ + fStack_a70 * fStack_a70
                  ;
                  auVar57 = rsqrtss(ZEXT416((uint)fVar61),ZEXT416((uint)fVar61));
                  fVar56 = auVar57._0_4_;
                  fVar56 = _DAT_180b27fa0 * fVar56 * (_DAT_180b28510 - fVar61 * fVar56 * fVar56);
                  fVar61 = fVar61 * fVar56;
                  local_a78._4_4_ = (float)local_a78._4_4_ * fVar56;
                  local_a78._0_4_ = (float)local_a78._0_4_ * fVar56;
                  fStack_a6c = auVar58._12_4_;
                  fStack_a70 = fStack_a70 * fVar56;
                  if (0.0 <= fVar61) {
                    if (fVar49 <= fVar61) {
                      fVar61 = fVar49;
                    }
                  }
                  else {
                    fVar61 = 0.0;
                  }
                  asinf(fVar61);
                  FUN_180737ba0(local_808,local_a78);
                  plVar16 = (longlong *)FUN_1802677a0(&local_938,local_7a8,local_808);
                  local_938 = (undefined8 *)*plVar16;
                  lStack_930 = plVar16[1];
                }
                puVar15 = (undefined8 *)FUN_1802677a0(puVar14,local_798,&local_938);
                puVar14 = local_a20;
                uVar20 = puVar15[1];
                *(undefined8 *)((longlong)&local_6e8 + (longlong)local_a20) = *puVar15;
                *(undefined8 *)((longlong)&uStack_6e0 + (longlong)local_a20) = uVar20;
                uVar26 = uVar33;
                if ((longlong)local_a28 < lVar32) {
                  lVar29 = lVar32 - (longlong)local_a28;
                  puVar15 = &local_6e8 + lVar32 * 4;
                  do {
                    puVar22 = (undefined8 *)
                              FUN_1802677a0(puVar37,local_788,local_5e8 + (longlong)(int)uVar33 * 4)
                    ;
                    uVar33 = uVar33 - 1;
                    uVar20 = puVar22[1];
                    *puVar15 = *puVar22;
                    puVar15[1] = uVar20;
                    lVar29 = lVar29 + -1;
                    puVar15 = puVar15 + -4;
                    uVar26 = local_a80;
                  } while (lVar29 != 0);
                }
                pfVar19 = (float *)FUN_1801f0cb0(puVar37,local_778,&local_998);
                fVar61 = *(float *)((longlong)&local_6d8 + (longlong)local_a08) - *pfVar19;
                fVar56 = *(float *)((longlong)&local_6d8 + 4 + (longlong)local_a08) - pfVar19[1];
                fVar62 = *(float *)((longlong)&uStack_6d0 + (longlong)local_a08) - pfVar19[2];
                local_9a8 = CONCAT44(fVar56,fVar61);
                uStack_9a0 = CONCAT44(0x7f7fffff,fVar62);
                *(float *)((longlong)&local_6d8 + (longlong)puVar14) = fVar61;
                *(float *)((longlong)&local_6d8 + 4 + (longlong)puVar14) = fVar56;
                *(float *)((longlong)&uStack_6d0 + (longlong)puVar14) = fVar62;
                *(undefined4 *)((longlong)&uStack_6d0 + 4 + (longlong)puVar14) = 0x7f7fffff;
                lVar32 = local_970;
                local_a80 = uVar26;
              }
              local_a7c = local_a80 + 1;
              cVar11 = cVar12;
              uVar33 = local_a84;
              local_a28 = local_a10;
              local_a08 = puVar14;
            }
            cVar12 = *(char *)((longlong)local_a50 + 0x100 + param_6);
            local_a10 = (undefined8 *)((longlong)local_a10 + 1);
            local_a80 = local_a80 + 1;
            local_a20 = puVar14 + 4;
          } while ((longlong)local_a10 < lVar32);
        }
        uVar26 = uVar33 - 1;
        local_a50 = (undefined8 *)(lVar32 + -1);
        local_9f0 = uVar26;
        if (0 < (int)uVar33) {
          local_a28 = (undefined8 *)(lVar32 + -2);
          lVar29 = (longlong)local_a7c;
          local_a60 = uVar33 - 2;
          local_9d8 = &local_6e8 + (longlong)local_a50 * 4;
          local_a08 = &local_6d8 + (longlong)local_a50 * 4;
          local_a10 = local_608 + (longlong)local_a50 * 4;
          local_a20 = &local_708 + (longlong)local_a50 * 4;
          iVar31 = local_a7c;
          local_a80 = uVar33;
          do {
            cVar12 = *(char *)(local_a68 + 0xa4);
            iVar35 = 0;
            lVar32 = 0;
            cVar11 = -1;
            if (0 < (longlong)local_a50) {
              cVar36 = cVar12;
              cVar34 = cVar11;
              do {
                cVar12 = *(char *)((longlong)cVar36 + 0x100 + param_6);
                cVar11 = cVar36;
                iVar10 = iVar35;
                lVar27 = lVar32;
                if (*(int *)((longlong)cVar36 * 0x1b0 + 0x110 + *(longlong *)(param_6 + 0x140)) < 0)
                {
                  cVar11 = cVar34;
                  iVar10 = iVar31;
                  lVar27 = lVar29;
                }
                lVar29 = lVar27;
                iVar31 = iVar10;
                iVar35 = iVar35 + 1;
                lVar32 = lVar32 + 1;
                cVar36 = cVar12;
                local_a7c = iVar31;
                cVar34 = cVar11;
              } while (lVar32 < (longlong)local_a50);
            }
            local_978 = *(int *)((longlong)cVar12 * 0x1b0 + 0x110 + *(longlong *)(param_6 + 0x140));
            local_9f0 = uVar26;
            if (local_978 != -1) {
              if (uVar26 == local_a5c) {
                *local_a08 = uVar8;
                local_a08[1] = uVar9;
              }
              puVar14 = _DAT_180ae2660;
              lVar32 = _DAT_180ae2668;
              if (0 < (int)uVar26) {
                for (; uStack_9c0 = lVar32, local_9c8 = puVar14, cVar11 != cVar12;
                    cVar11 = *(char *)((longlong)cVar11 + 0x100 + param_6)) {
                  lVar32 = (longlong)cVar11 * 0x1b0 + *(longlong *)(param_6 + 0x140);
                  local_998 = *(undefined8 **)(lVar32 + 0x90);
                  lStack_990 = *(longlong *)(lVar32 + 0x98);
                  local_988 = *(undefined4 *)(lVar32 + 0x80);
                  uStack_984 = *(undefined4 *)(lVar32 + 0x84);
                  uStack_980 = *(undefined4 *)(lVar32 + 0x88);
                  uStack_97c = *(undefined4 *)(lVar32 + 0x8c);
                  plVar16 = (longlong *)FUN_1801f0df0(&local_998,local_768,&local_9c8);
                  puVar14 = (undefined8 *)*plVar16;
                  lVar32 = plVar16[1];
                }
                puVar14 = &local_6e8 + (longlong)(int)uVar26 * 4;
                if ((int)local_a80 < (int)local_a84) {
                  puVar15 = &local_6e8 + (longlong)(int)local_a80 * 4;
                }
                else {
                  puVar15 = &local_8a8;
                }
                local_998 = puVar15;
                FUN_1806163f0(puVar15,&local_938,puVar14);
                FUN_1802c7990(puVar14,local_888,&local_6d8 + (longlong)local_a7c * 4);
                uVar20 = vec3_normalize(local_888,local_758);
                uVar21 = vec3_normalize(&local_9c8,local_748);
                vec3_cross_set_max(uVar21,&local_a38,uVar20);
                if (lVar29 < (longlong)local_a28) {
                  lVar32 = (longlong)local_a28 - lVar29;
                  puVar22 = local_a10;
                  iVar31 = local_a60;
                  do {
                    puVar15 = (undefined8 *)
                              FUN_180267730(puVar14,local_728,&local_6e8 + (longlong)iVar31 * 4);
                    iVar31 = iVar31 + -1;
                    uVar20 = puVar15[1];
                    *puVar22 = *puVar15;
                    puVar22[1] = uVar20;
                    lVar32 = lVar32 + -1;
                    puVar22 = puVar22 + -4;
                    puVar15 = local_998;
                  } while (lVar32 != 0);
                }
                iVar31 = local_a60;
                if (((local_a38 != 0.0) || (fStack_a34 != 0.0)) || (fStack_a30 != 0.0)) {
                  fVar61 = fStack_a34 * fStack_a34 + local_a38 * local_a38 + fStack_a30 * fStack_a30
                  ;
                  auVar58 = rsqrtss(ZEXT416((uint)fVar61),ZEXT416((uint)fVar61));
                  fVar56 = auVar58._0_4_;
                  fVar56 = _DAT_180b27fa0 * fVar56 * (_DAT_180b28510 - fVar61 * fVar56 * fVar56);
                  fVar61 = fVar61 * fVar56;
                  local_a38 = local_a38 * fVar56;
                  fStack_a34 = fStack_a34 * fVar56;
                  fStack_a30 = fStack_a30 * fVar56;
                  if (0.0 <= fVar61) {
                    if (fVar49 <= fVar61) {
                      fVar61 = fVar49;
                    }
                  }
                  else {
                    fVar61 = 0.0;
                  }
                  asinf(fVar61);
                  FUN_180737ba0(local_948,&local_a38);
                  plVar16 = (longlong *)FUN_1802677a0(&local_938,local_738,local_948);
                  local_938 = (undefined8 *)*plVar16;
                  lStack_930 = plVar16[1];
                }
                local_a98 = &local_998;
                local_a90 = fVar66;
                local_998 = local_938;
                lStack_990 = lStack_930;
                plVar16 = (longlong *)FUN_18048e6e0(param_6,&local_708,cVar12,local_978);
                local_938 = (undefined8 *)*plVar16;
                lStack_930 = plVar16[1];
                puVar15 = (undefined8 *)FUN_1802677a0(puVar15,local_828,&local_938);
                uVar20 = puVar15[1];
                *local_9d8 = *puVar15;
                local_9d8[1] = uVar20;
                quat_normalize_simd(puVar14);
                if (lVar29 < (longlong)local_a28) {
                  lVar32 = (longlong)local_a28 - lVar29;
                  puVar15 = local_a20;
                  do {
                    puVar22 = (undefined8 *)
                              FUN_1802677a0(puVar14,local_818,local_5e8 + (longlong)iVar31 * 4);
                    iVar31 = iVar31 + -1;
                    uVar20 = puVar22[1];
                    *puVar15 = *puVar22;
                    puVar15[1] = uVar20;
                    lVar32 = lVar32 + -1;
                    puVar15 = puVar15 + -4;
                  } while (lVar32 != 0);
                }
                puVar17 = (undefined4 *)FUN_1801f0df0(puVar14,local_878,&local_9c8);
                uVar13 = puVar17[1];
                uVar52 = puVar17[2];
                uVar53 = puVar17[3];
                lVar32 = lVar29 * 0x20;
                *(undefined4 *)(&local_6d8 + lVar29 * 4) = *puVar17;
                *(undefined4 *)((longlong)&local_6d8 + lVar32 + 4) = uVar13;
                *(undefined4 *)(local_6c8 + lVar32 + -8) = uVar52;
                *(undefined4 *)(local_6c8 + lVar32 + -4) = uVar53;
                iVar31 = local_a7c;
              }
            }
            local_a10 = local_a10 + -4;
            uVar26 = local_9f0 - 1;
            local_a08 = local_a08 + -4;
            local_a20 = local_a20 + -4;
            local_9d8 = local_9d8 + -4;
            local_a80 = local_a80 - 1;
            local_a60 = local_a60 + -1;
            local_a28 = (undefined8 *)((longlong)local_a28 + -1);
            local_a50 = (undefined8 *)((longlong)local_a50 + -1);
            lVar32 = local_970;
            local_9f0 = uVar26;
          } while (-1 < (int)uVar26);
        }
        local_868 = local_6d8;
        uStack_860 = uStack_6d0;
        pfVar19 = (float *)FUN_1801f0df0(&local_908,&local_8e8,&local_868);
        local_a58[0] = (float)((int)local_a58[0] + 1);
        fVar61 = *pfVar19;
        fVar56 = pfVar19[1];
        local_868 = *(undefined8 *)pfVar19;
        fVar62 = pfVar19[2];
        uStack_860 = *(undefined8 *)(pfVar19 + 2);
        fVar50 = (fVar61 - (float)local_9e8) * fVar38;
        fVar55 = (fVar56 - local_9e8._4_4_) * fVar38;
        fVar39 = (fVar62 - (float)uStack_9e0) * fVar38;
        fVar39 = fVar55 * fVar55 + fVar50 * fVar50 + fVar39 * fVar39;
      } while ((fVar51 < fVar39) && (uVar33 = local_a84, (int)local_a58[0] < 5));
      *(bool *)(local_a68 + 0x1c4) = fVar39 <= fVar51;
      if (fVar51 < fVar39) {
        fVar39 = ((float)uStack_9e0 - fVar62) * fVar38;
        fVar62 = ((float)local_9e8 - fVar61) * fVar38;
        fVar38 = (local_9e8._4_4_ - fVar56) * fVar38;
        fVar61 = fVar38 * fVar38 + fVar62 * fVar62 + fVar39 * fVar39;
        auVar58 = rsqrtss(ZEXT416((uint)fVar61),ZEXT416((uint)fVar61));
        fVar51 = auVar58._0_4_;
        fVar66 = _DAT_180b27fa0 * fVar51 * (_DAT_180b28510 - fVar61 * fVar51 * fVar51);
        fVar61 = fVar61 * fVar66 - _DAT_180b268c4;
        fVar51 = fVar66 * fVar62 * fVar61;
        fVar38 = fVar66 * fVar38 * fVar61;
        fVar61 = fVar66 * fVar39 * fVar61;
        local_9c8 = (undefined8 *)CONCAT44(fVar38,fVar51);
        uStack_9c0 = CONCAT44(0x7f7fffff,fVar61);
        *(float *)(local_a68 + 0x1b0) = fVar51;
        *(float *)(local_a68 + 0x1b4) = fVar38;
        *(float *)(local_a68 + 0x1b8) = fVar61;
        *(undefined4 *)(local_a68 + 0x1bc) = 0x7f7fffff;
      }
      else {
        *(undefined8 *)(local_a68 + 0x1b0) = 0;
        *(undefined8 *)(local_a68 + 0x1b8) = 0;
      }
      cVar11 = -1;
      cVar12 = *(char *)(local_a68 + 0xa4);
      local_a87 = cVar12;
      puVar14 = (undefined8 *)(ulonglong)local_a84;
      if (0 < (int)local_a84) {
        do {
          local_a50 = puVar14;
          lVar32 = local_a48;
          local_998 = (undefined8 *)(longlong)cVar12;
          lVar29 = (longlong)local_998 * 0x1b0;
          bVar1 = *(byte *)(*(longlong *)(param_6 + 0x140) + 0xf1 + lVar29);
          local_a87 = cVar12;
          if ('\0' < (char)bVar1) {
            lVar27 = 0;
            uVar30 = (ulonglong)bVar1;
            do {
              cVar12 = *(char *)(lVar27 + *(longlong *)
                                           (*(longlong *)(param_6 + 0x140) + 0xf8 + lVar29));
              if (cVar12 != cVar11) {
                pfVar19 = (float *)FUN_180266c00(lVar32,cVar12,param_6);
                lVar24 = (longlong)cVar12;
                fVar38 = pfVar19[1];
                fVar51 = pfVar19[2];
                fVar66 = pfVar19[3];
                local_4e8[lVar24 * 4] = *pfVar19;
                local_4e8[lVar24 * 4 + 1] = fVar38;
                *(float *)(&uStack_4e0 + lVar24 * 2) = fVar51;
                *(float *)((longlong)&uStack_4e0 + lVar24 * 0x10 + 4) = fVar66;
              }
              lVar27 = lVar27 + 1;
              uVar30 = uVar30 - 1;
            } while (uVar30 != 0);
          }
          cVar12 = *(char *)((longlong)local_998 + param_6 + 0x100);
          cVar11 = local_a87;
          puVar14 = (undefined8 *)((longlong)local_a50 - 1U);
        } while ((longlong)local_a50 - 1U != 0);
        local_a50 = (undefined8 *)0x0;
        local_a87 = cVar12;
      }
      lVar32 = local_a68;
      local_968 = local_908;
      lStack_960 = lStack_900;
      local_958 = local_8f8;
      uStack_950 = uStack_8f0;
      uVar13 = (undefined4)local_8f8;
      uVar52 = local_8f8._4_4_;
      uVar53 = (undefined4)uStack_8f0;
      uVar54 = uStack_8f0._4_4_;
      if (local_a88 != 0xff) {
        plVar16 = (longlong *)FUN_1801f0df0(&local_968,&local_8e8,&local_898);
        plVar23 = (longlong *)FUN_1802677a0(&local_968,local_878,&local_8a8);
        uVar13 = (undefined4)*plVar16;
        uVar52 = *(undefined4 *)((longlong)plVar16 + 4);
        local_958 = *plVar16;
        uVar53 = (undefined4)plVar16[1];
        uVar54 = *(undefined4 *)((longlong)plVar16 + 0xc);
        uStack_950 = plVar16[1];
        local_968 = (undefined8 *)*plVar23;
        lStack_960 = plVar23[1];
      }
      uVar33 = DAT_180b28950;
      fVar66 = DAT_180b26dfc;
      fVar51 = DAT_180b26df4;
      fVar38 = DAT_180b268a0;
      uVar30 = (ulonglong)(int)local_a5c;
      if (-1 < (int)local_a5c) {
        puVar14 = local_5e8 + uVar30 * 4;
        pfVar19 = (float *)((uVar30 + 0xb) * 0x10 + lVar32);
        do {
          cVar12 = *(char *)(lVar32 + 0xa4);
          if (0 < (int)uVar30) {
            uVar25 = uVar30 & 0xffffffff;
            do {
              cVar11 = cVar12;
              cVar12 = *(char *)((longlong)cVar11 + 0x100 + param_6);
              uVar25 = uVar25 - 1;
            } while (uVar25 != 0);
          }
          lVar32 = (longlong)(int)uVar30;
          local_998 = (undefined8 *)(lVar32 * 0x20);
          local_928 = CONCAT44(uVar52,uVar13);
          uStack_920 = CONCAT44(uVar54,uVar53);
          local_a50 = puVar14;
          local_938 = local_968;
          lStack_930 = lStack_960;
          plVar16 = (longlong *)FUN_1801f0df0(&local_908,&local_8e8,&local_6d8 + lVar32 * 4);
          plVar23 = (longlong *)FUN_1802677a0(&local_908,local_878,&local_6e8 + lVar32 * 4);
          local_958 = *plVar16;
          uStack_950 = plVar16[1];
          local_968 = (undefined8 *)*plVar23;
          lStack_960 = plVar23[1];
          puVar15 = (undefined8 *)FUN_1806163f0(&local_938,&local_708,&local_968);
          uVar8 = puVar15[1];
          *puVar14 = *puVar15;
          puVar14[1] = uVar8;
          uVar13 = *(undefined4 *)((longlong)puVar15 + 0x14);
          uVar52 = *(undefined4 *)(puVar15 + 3);
          uVar53 = *(undefined4 *)((longlong)puVar15 + 0x1c);
          *(undefined4 *)(puVar14 + 2) = *(undefined4 *)(puVar15 + 2);
          *(undefined4 *)((longlong)puVar14 + 0x14) = uVar13;
          *(undefined4 *)(puVar14 + 3) = uVar52;
          *(undefined4 *)((longlong)puVar14 + 0x1c) = uVar53;
          if (cVar12 == *(char *)(local_a68 + 0xa4)) {
            local_968 = local_7f8;
            lStack_960 = lStack_7f0;
            puVar15 = (undefined8 *)FUN_1806163f0(&local_938,&local_708,&local_968);
            uVar8 = puVar15[1];
            *puVar14 = *puVar15;
            puVar14[1] = uVar8;
            uVar13 = *(undefined4 *)((longlong)puVar15 + 0x14);
            uVar52 = *(undefined4 *)(puVar15 + 3);
            uVar53 = *(undefined4 *)((longlong)puVar15 + 0x1c);
            *(undefined4 *)(puVar14 + 2) = *(undefined4 *)(puVar15 + 2);
            *(undefined4 *)((longlong)puVar14 + 0x14) = uVar13;
            *(undefined4 *)(puVar14 + 3) = uVar52;
            *(undefined4 *)((longlong)puVar14 + 0x1c) = uVar53;
          }
          local_9a8 = *puVar14;
          uStack_9a0 = puVar14[1];
          quat_normalize_simd(&local_9a8);
          lVar32 = (longlong)cVar12;
          FUN_180267730(local_a48 + 0x820 + lVar32 * 0x10,&local_a38,&local_9a8);
          if ((*(float *)(local_a68 + 0x1dc) <= DAT_180b27310 &&
               DAT_180b27310 != *(float *)(local_a68 + 0x1dc)) &&
             (cVar12 != *(char *)(local_a68 + 0xa4))) {
            FUN_180267730(((longlong)(int)local_a5c + 0xb) * 0x10 + local_a68,local_948,&local_a38);
            FUN_180737a60(local_818,local_a58,local_948);
            if (DAT_180b27104 < local_a58[0]) {
              local_a58[0] = DAT_180b271fc - local_a58[0];
            }
            fVar61 = param_8 * *(float *)(local_a68 + 0x1dc);
            if (fVar61 < local_a58[0]) {
              fVar61 = fVar61 / local_a58[0];
              if (fVar38 <= fVar61) {
                if (fVar61 <= fVar51) {
                  fVar56 = *pfVar19;
                  fVar62 = pfVar19[1];
                  fVar39 = pfVar19[2];
                  fVar50 = pfVar19[3];
                  fVar49 = fVar39 * fStack_a30;
                  fVar55 = fVar50 * fStack_a2c;
                  local_6f8[0] = _DAT_180b28a50;
                  local_6f8[1] = _UNK_180b28a58;
                  auVar58._0_4_ = fVar49 + fVar56 * local_a38;
                  auVar58._4_4_ = fVar55 + fVar62 * fStack_a34;
                  auVar58._8_4_ = fVar49 + fVar49;
                  auVar58._12_4_ = fVar55 + fVar55;
                  auVar57._4_12_ = auVar58._4_12_;
                  auVar57._0_4_ = auVar58._0_4_ + auVar58._4_4_;
                  local_708 = _DAT_180b283f0;
                  uStack_700 = _DAT_180b283f8;
                  uVar26 = movmskps((int)local_a68,auVar57);
                  fVar49 = (float)((uint)auVar57._0_4_ & uVar33);
                  uVar30 = (ulonglong)(uVar26 & 1);
                  fVar55 = *(float *)(&local_708 + uVar30 * 2) * local_a38;
                  fVar64 = *(float *)((longlong)&local_708 + uVar30 * 0x10 + 4) * fStack_a34;
                  fVar65 = *(float *)(&uStack_700 + uVar30 * 2) * fStack_a30;
                  fVar41 = *(float *)((longlong)&uStack_700 + uVar30 * 0x10 + 4) * fStack_a2c;
                  if (fVar66 < fVar49) {
                    fVar49 = DAT_180b26e1c - fVar61;
                    local_a78._4_4_ = fVar49 * fVar62 + fVar61 * fVar64;
                    local_a78._0_4_ = fVar49 * fVar56 + fVar61 * fVar55;
                    fStack_a70 = fVar49 * fVar39 + fVar61 * fVar65;
                    fStack_a6c = fVar49 * fVar50 + fVar61 * fVar41;
                    quat_normalize_simd(local_a78);
                    fVar49 = DAT_180b26e1c;
                    local_a38 = (float)local_a78._0_4_;
                    fStack_a34 = (float)local_a78._4_4_;
                    fStack_a30 = fStack_a70;
                    fStack_a2c = fStack_a6c;
                  }
                  else {
                    fVar49 = acosf(fVar49);
                    fVar63 = sinf(fVar49);
                    fVar63 = DAT_180b26e1c / fVar63;
                    fVar40 = sinf(fVar49 - fVar61 * fVar49);
                    fVar40 = fVar40 * fVar63;
                    fVar61 = sinf(fVar61 * fVar49);
                    fVar61 = fVar61 * fVar63;
                    fVar49 = DAT_180b26e1c;
                    local_a38 = fVar40 * fVar56 + fVar61 * fVar55;
                    fStack_a34 = fVar40 * fVar62 + fVar61 * fVar64;
                    fStack_a30 = fVar40 * fVar39 + fVar61 * fVar65;
                    fStack_a2c = fVar40 * fVar50 + fVar61 * fVar41;
                  }
                }
              }
              else {
                local_a38 = *pfVar19;
                fStack_a34 = pfVar19[1];
                fStack_a30 = pfVar19[2];
                fStack_a2c = pfVar19[3];
              }
              puVar15 = (undefined8 *)
                        FUN_1802677a0((lVar32 + 0x82) * 0x10 + local_a48,local_828,&local_a38);
              local_9a8 = *puVar15;
              uStack_9a0 = puVar15[1];
              *puVar14 = local_9a8;
              puVar14[1] = uStack_9a0;
              plVar16 = (longlong *)
                        FUN_180360a80(&local_938,&local_708,
                                      (longlong)local_5e8 + (longlong)local_998);
              local_968 = (undefined8 *)*plVar16;
              lStack_960 = plVar16[1];
              local_958 = plVar16[2];
              uStack_950 = plVar16[3];
            }
          }
          *(ulonglong *)pfVar19 = CONCAT44(fStack_a34,local_a38);
          *(ulonglong *)(pfVar19 + 2) = CONCAT44(fStack_a2c,fStack_a30);
          uVar13 = FUN_180267730(&local_908,&local_9d8,&local_968);
          if (6 < local_970) {
            uVar13 = quat_normalize_simd(&local_9d8);
          }
          lVar29 = local_a48;
          auVar58 = ZEXT416((uint)local_a18);
          pfVar19[0x20] = (float)local_9d8;
          pfVar19[0x21] = local_9d8._4_4_;
          pfVar19[0x22] = fStack_9d0;
          pfVar19[0x23] = fStack_9cc;
          if (fVar49 <= local_a18) {
            FUN_1802675b0(local_a48,cVar12,&local_9d8,param_6);
            if (cVar12 == '\0') {
              uVar8 = *(undefined8 *)(lVar29 + 0x1028);
              fVar61 = (float)*(undefined8 *)(lVar29 + 0x1020) + (float)local_a00._0_4_;
              local_a78._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(lVar29 + 0x1020) >> 0x20);
              fStack_a70 = (float)uVar8;
              fStack_a6c = (float)((ulonglong)uVar8 >> 0x20);
              auVar5._4_8_ = uVar8;
              auVar5._0_4_ = local_a78._4_4_;
              auVar46._0_8_ = auVar5._0_8_ << 0x20;
              auVar46._8_4_ = fStack_a70;
              auVar46._12_4_ = fStack_a6c;
              auVar6._4_8_ = auVar46._8_8_;
              auVar6._0_4_ = fVar61;
              auVar47._0_8_ = auVar6._0_8_ << 0x20;
              auVar47._8_4_ = fStack_a70;
              auVar47._12_4_ = fStack_a6c;
              auVar7._4_8_ = auVar47._8_8_;
              auVar7._0_4_ = fVar61;
              auVar48._0_8_ = auVar7._0_8_ << 0x20;
              auVar48._8_4_ = (float)local_a78._4_4_ + (float)local_a00._4_4_;
              auVar48._12_4_ = fStack_a6c;
              auVar45._4_12_ = auVar48._4_12_;
              auVar45._0_4_ = fStack_a70 + fStack_9f8;
              goto LAB_180766e65;
            }
          }
          else {
            if (fVar38 <= local_a18) {
              if (local_a18 <= fVar51) {
                fVar49 = local_4e8[lVar32 * 4];
                fVar61 = local_4e8[lVar32 * 4 + 1];
                fVar56 = *(float *)(&uStack_4e0 + lVar32 * 2);
                fVar62 = *(float *)((longlong)&uStack_4e0 + lVar32 * 0x10 + 4);
                fVar39 = fStack_9d0 * fVar56;
                fVar50 = fStack_9cc * fVar62;
                local_6f8[0] = _DAT_180b28a50;
                local_6f8[1] = _UNK_180b28a58;
                auVar59._0_4_ = fVar39 + (float)local_9d8 * fVar49;
                auVar59._4_4_ = fVar50 + local_9d8._4_4_ * fVar61;
                auVar59._8_4_ = fVar39 + fVar39;
                auVar59._12_4_ = fVar50 + fVar50;
                auVar60._4_12_ = auVar59._4_12_;
                auVar60._0_4_ = auVar59._0_4_ + auVar59._4_4_;
                local_708 = _DAT_180b283f0;
                uStack_700 = _DAT_180b283f8;
                uVar26 = movmskps(uVar13,auVar60);
                fVar39 = (float)((uint)auVar60._0_4_ & uVar33);
                uVar30 = (ulonglong)(uVar26 & 1);
                fVar50 = *(float *)(&local_708 + uVar30 * 2) * (float)local_9d8;
                fVar55 = *(float *)((longlong)&local_708 + uVar30 * 0x10 + 4) * local_9d8._4_4_;
                fVar64 = *(float *)(&uStack_700 + uVar30 * 2) * fStack_9d0;
                fVar65 = *(float *)((longlong)&uStack_700 + uVar30 * 0x10 + 4) * fStack_9cc;
                if (fVar66 < fVar39) {
                  fVar39 = DAT_180b26e1c - local_a18;
                  local_a78._4_4_ = fVar39 * fVar61 + local_a18 * fVar55;
                  local_a78._0_4_ = fVar39 * fVar49 + local_a18 * fVar50;
                  fStack_a70 = fVar39 * fVar56 + local_a18 * fVar64;
                  fStack_a6c = fVar39 * fVar62 + local_a18 * fVar65;
                  quat_normalize_simd(local_a78);
                  fVar49 = (float)local_a78._0_4_;
                  fVar61 = (float)local_a78._4_4_;
                  fVar56 = fStack_a70;
                  fVar62 = fStack_a6c;
                }
                else {
                  fVar39 = acosf(fVar39);
                  fVar41 = sinf(fVar39);
                  fVar63 = fVar39 * local_a18;
                  fVar41 = DAT_180b26e1c / fVar41;
                  fVar39 = sinf(fVar39 - fVar63);
                  fVar39 = fVar39 * fVar41;
                  fVar63 = sinf(fVar63);
                  fVar63 = fVar63 * fVar41;
                  fVar49 = fVar39 * fVar49 + fVar63 * fVar50;
                  fVar61 = fVar39 * fVar61 + fVar63 * fVar55;
                  fVar56 = fVar39 * fVar56 + fVar63 * fVar64;
                  fVar62 = fVar39 * fVar62 + fVar63 * fVar65;
                }
                local_9c8 = (undefined8 *)CONCAT44(fVar61,fVar49);
                uStack_9c0 = CONCAT44(fVar62,fVar56);
                auVar58 = ZEXT416((uint)local_a18);
                fVar49 = DAT_180b26e1c;
              }
              else {
                local_9c8 = local_9d8;
                uStack_9c0 = CONCAT44(fStack_9cc,fStack_9d0);
              }
            }
            else {
              local_9c8 = *(undefined8 **)(local_4e8 + lVar32 * 4);
              uStack_9c0 = (&uStack_4e0)[lVar32 * 2];
            }
            quat_normalize_simd(&local_9c8);
            lVar29 = local_a48;
            FUN_1802675b0(local_a48,cVar12,&local_9c8,param_6);
            if (cVar12 == '\0') {
              fVar61 = *(float *)(lVar29 + 0x1028);
              uVar13 = *(undefined4 *)(lVar29 + 0x102c);
              fVar62 = auVar58._0_4_;
              fVar56 = (float)local_a00._0_4_ * fVar62 + *(float *)(lVar29 + 0x1020);
              auVar2._4_8_ = auVar58._8_8_;
              auVar2._0_4_ = *(float *)(lVar29 + 0x1024);
              auVar42._0_8_ = auVar2._0_8_ << 0x20;
              auVar42._8_4_ = fVar61;
              auVar42._12_4_ = uVar13;
              auVar3._4_8_ = auVar42._8_8_;
              auVar3._0_4_ = fVar56;
              auVar43._0_8_ = auVar3._0_8_ << 0x20;
              auVar43._8_4_ = fVar61;
              auVar43._12_4_ = uVar13;
              auVar4._4_8_ = auVar43._8_8_;
              auVar4._0_4_ = fVar56;
              auVar44._0_8_ = auVar4._0_8_ << 0x20;
              auVar44._8_4_ = *(float *)(lVar29 + 0x1024) + (float)local_a00._4_4_ * fVar62;
              auVar44._12_4_ = uVar13;
              auVar45._4_12_ = auVar44._4_12_;
              auVar45._0_4_ = fVar61 + fVar62 * fStack_9f8;
LAB_180766e65:
              *(ulonglong *)(lVar29 + 0x800) =
                   *(ulonglong *)(lVar29 + 0x800) | *(ulonglong *)(lVar29 + 0x810);
              fStack_a6c = auVar45._12_4_;
              local_a78 = auVar45._4_8_;
              fStack_a70 = (float)auVar45._0_4_;
              *(undefined1 (*) [16])(lVar29 + 0x1020) = _local_a78;
            }
          }
          lVar29 = local_a48;
          bVar1 = *(byte *)(*(longlong *)(param_6 + 0x140) + 0xf1 + lVar32 * 0x1b0);
          if ('\x01' < (char)bVar1) {
            lVar27 = 0;
            uVar30 = (ulonglong)bVar1;
            do {
              cVar12 = *(char *)(lVar27 + *(longlong *)
                                           (*(longlong *)(param_6 + 0x140) + 0xf8 + lVar32 * 0x1b0))
              ;
              if (cVar12 != cVar11) {
                FUN_1802675b0(lVar29,cVar12,local_4e8 + (longlong)cVar12 * 4,param_6);
              }
              lVar27 = lVar27 + 1;
              uVar30 = uVar30 - 1;
              puVar14 = local_a50;
            } while (uVar30 != 0);
          }
          puVar14 = puVar14 + -4;
          local_a5c = local_a5c - 1;
          uVar30 = (ulonglong)local_a5c;
          pfVar19 = pfVar19 + -4;
          if ((int)local_a5c < 0) {
            return;
          }
          lVar32 = local_a68;
          uVar13 = (undefined4)local_958;
          uVar52 = local_958._4_4_;
          uVar53 = (undefined4)uStack_950;
          uVar54 = uStack_950._4_4_;
        } while( true );
      }
    }
  }
  return;
}




/* skeleton_ik_solve_chain_blended @ 0x180766fa0 */

// Solves a skeleton IK chain with an additional blend weight parameter_180880e10 for smooth transitions.

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void skeleton_ik_solve_chain_blended(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  float *param_5,longlong param_6,uint param_7,float param_8,float param_9,
                  char param_10)

{
  undefined4 *puVar1;
  undefined1 auVar2 [16];
  char cVar3;
  int iVar4;
  bool bVar5;
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [12];
  undefined4 uVar16;
  byte bVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined8 *puVar20;
  float *pfVar21;
  float *pfVar22;
  undefined1 (*pauVar23) [16];
  float *pfVar24;
  float *pfVar25;
  uint uVar26;
  ulonglong uVar27;
  longlong lVar28;
  float fVar29;
  longlong lVar30;
  longlong lVar31;
  uint uVar32;
  char cVar33;
  char cVar34;
  ulonglong uVar35;
  undefined1 *puVar36;
  longlong lVar37;
  float fVar38;
  ulonglong uVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar56;
  undefined8 uVar43;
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
  undefined1 auStack_aa8 [32];
  float *local_a88;
  undefined4 local_a80;
  char local_a78;
  char local_a77;
  uint local_a74;
  float local_a70 [2];
  float local_a68;
  float local_a60;
  uint local_a5c;
  undefined1 local_a58 [8];
  undefined8 uStack_a50;
  undefined8 local_a48;
  undefined8 uStack_a40;
  float local_a38;
  float local_a28;
  float fStack_a24;
  float fStack_a20;
  undefined4 uStack_a1c;
  float *local_a18;
  longlong local_a08;
  float local_9f8;
  float fStack_9f4;
  float fStack_9f0;
  float fStack_9ec;
  undefined8 local_9e8;
  undefined8 uStack_9e0;
  undefined8 local_9d8;
  undefined8 uStack_9d0;
  float local_9c8;
  float local_9b8;
  float local_9a8;
  undefined1 local_998 [8];
  float fStack_990;
  float fStack_98c;
  float local_988;
  float fStack_984;
  float fStack_980;
  float fStack_97c;
  undefined8 local_978;
  undefined8 uStack_970;
  ulonglong local_968;
  undefined8 local_960;
  float local_958;
  undefined4 local_954;
  longlong local_950;
  float local_948;
  float fStack_944;
  float fStack_940;
  float fStack_93c;
  float local_938;
  float fStack_934;
  float fStack_930;
  float fStack_92c;
  undefined8 local_928;
  float local_920;
  undefined4 local_91c;
  float local_918;
  float fStack_914;
  float fStack_910;
  undefined4 uStack_90c;
  float local_908;
  float fStack_904;
  float fStack_900;
  float fStack_8fc;
  float local_8f8;
  float fStack_8f4;
  float fStack_8f0;
  undefined4 uStack_8ec;
  float local_8e8;
  float fStack_8e4;
  float fStack_8e0;
  undefined4 uStack_8dc;
  longlong local_8d8;
  float local_8c8;
  float fStack_8c4;
  float fStack_8c0;
  float fStack_8bc;
  float local_8b8;
  float fStack_8b4;
  float fStack_8b0;
  float fStack_8ac;
  undefined1 local_8a8 [4];
  undefined1 auStack_8a4 [4];
  undefined8 uStack_8a0;
  float local_898 [7];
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
  uVar32 = 0;
  *(undefined1 *)(param_1 + 0x1e0) = 0;
  local_960 = 0;
  local_a74 = 0;
  local_9a8 = *param_5 * *param_5 + param_5[1] * param_5[1] + param_5[2] * param_5[2];
  local_968 = CONCAT44(local_968._4_4_,SQRT(local_9a8));
  local_a08 = param_1;
  local_950 = param_2;
  puVar20 = (undefined8 *)FUN_180617a40(param_5,&local_798);
  local_768 = *puVar20;
  uStack_760 = puVar20[1];
  local_758 = puVar20[2];
  uStack_750 = puVar20[3];
  local_748 = puVar20[4];
  uStack_740 = puVar20[5];
  local_738 = param_5[0xc];
  fStack_734 = param_5[0xd];
  fStack_730 = param_5[0xe];
  fStack_72c = param_5[0xf];
  FUN_1807377b0(local_a58,&local_768);
  auVar67 = _local_a58;
  fVar57 = _UNK_180b28a3c;
  fVar93 = _UNK_180b28a38;
  fVar92 = _UNK_180b28a34;
  fVar91 = _DAT_180b28a30;
  local_7a8 = CONCAT44(fStack_734,local_738);
  uStack_7a0 = CONCAT44(fStack_72c,fStack_730);
  fVar29 = local_a58._0_4_;
  fVar38 = local_a58._4_4_;
  fVar101 = local_a58._8_4_;
  fVar90 = local_a58._12_4_;
  _local_7b8 = _local_a58;
  if (param_10 == '\0') {
    bVar17 = *(byte *)(param_1 + 0xa5);
    uVar39 = (ulonglong)*(byte *)(param_1 + 0xa4);
    local_978._0_4_ = _DAT_180afe800;
    local_978._4_4_ = _UNK_180afe804;
    uStack_970 = CONCAT44(_UNK_180afe80c,_UNK_180afe808);
    local_988 = _DAT_180afe7f0;
    fStack_984 = _UNK_180afe7f4;
    fStack_980 = _UNK_180afe7f8;
    fStack_97c = _UNK_180afe7fc;
    if (bVar17 != *(byte *)(param_1 + 0xa4)) {
      lVar30 = *(longlong *)(param_6 + 0x140);
      fStack_98c = 3.4028235e+38;
      fVar59 = _DAT_180afe7f0;
      fVar95 = _UNK_180afe7f4;
      fVar42 = _UNK_180afe7f8;
      fVar56 = _UNK_180afe7fc;
      do {
        lVar31 = (longlong)(char)bVar17;
        pfVar22 = (float *)(param_2 + (lVar31 + 0x82) * 0x10);
        fVar58 = *pfVar22;
        fVar79 = pfVar22[1];
        local_9e8 = *(undefined8 *)pfVar22;
        fVar81 = pfVar22[2];
        fVar83 = pfVar22[3];
        uStack_9e0 = *(undefined8 *)(pfVar22 + 2);
        puVar20 = (undefined8 *)(lVar31 * 0x1b0 + 0x80 + lVar30);
        local_9d8 = *puVar20;
        uStack_9d0 = puVar20[1];
        local_988 = fVar59;
        fStack_984 = fVar95;
        fStack_980 = fVar42;
        fStack_97c = fVar56;
        pfVar22 = (float *)FUN_1801f0cb0(&local_988,&local_858,&local_9d8);
        local_978._0_4_ = (float)local_978 + *pfVar22;
        local_978._4_4_ = local_978._4_4_ + pfVar22[1];
        uStack_970._0_4_ = (float)uStack_970 + pfVar22[2];
        bVar17 = *(byte *)(lVar31 + 0x100 + param_6);
        fVar97 = fVar95 * fVar81;
        fVar99 = fVar56 * fVar83;
        fVar40 = fVar42 * fVar81;
        fVar41 = fVar95 * fVar83;
        fVar73 = fVar42 * fVar79;
        fVar76 = fVar95 * fVar79;
        fVar95 = fVar42 * fVar83 * fVar91 + fVar59 * fVar79 * fVar91 +
                 (fVar58 * fVar95 - fVar56 * fVar81);
        fVar42 = fVar56 * fVar79 * fVar92 + fVar59 * fVar81 * fVar92 + (fVar58 * fVar42 - fVar41);
        fVar56 = fVar97 * fVar93 + fVar59 * fVar83 * fVar93 + (fVar58 * fVar56 - fVar73);
        fVar59 = fVar99 * fVar57 + fVar40 * fVar57 + (fVar58 * fVar59 - fVar76);
        uStack_970 = CONCAT44(fStack_98c,(float)uStack_970);
        local_998._4_4_ = local_978._4_4_;
        local_998._0_4_ = (float)local_978;
        fStack_990 = (float)uStack_970;
        local_988 = fVar59;
        fStack_984 = fVar95;
        fStack_980 = fVar42;
        fStack_97c = fVar56;
      } while (bVar17 != (byte)uVar39);
    }
    cVar33 = *(char *)(param_1 + 0x20);
    puVar20 = (undefined8 *)FUN_180266c00(param_2,cVar33,param_6);
    local_9e8 = *puVar20;
    uStack_9e0 = puVar20[1];
    pfVar22 = (float *)(param_2 + ((longlong)cVar33 + 0x40) * 0x10);
    fVar91 = *pfVar22;
    local_9d8._4_4_ = pfVar22[1];
    uStack_9d0._0_4_ = pfVar22[2];
    uStack_9d0._4_4_ = pfVar22[3];
    local_9d8._0_4_ = fVar91;
    pfVar22 = (float *)FUN_1801f0cb0(&local_9e8,&local_858,param_1 + 0x10);
    local_9d8._0_4_ = fVar91 + *pfVar22;
    local_9d8._4_4_ = local_9d8._4_4_ + pfVar22[1];
    uStack_9d0 = CONCAT44(uStack_9d0._4_4_,(float)uStack_9d0 + pfVar22[2]);
    pfVar22 = (float *)FUN_1801f0cb0(local_7b8,&local_858,&local_9d8);
    fVar59 = local_738 + *pfVar22;
    local_a48._4_4_ = fStack_734 + pfVar22[1];
    local_998._4_4_ = local_a48._4_4_;
    local_998._0_4_ = fVar59;
    fStack_990 = fStack_730 + pfVar22[2];
    fStack_98c = 3.4028235e+38;
    uStack_a40 = CONCAT44(0x7f7fffff,fStack_730 + pfVar22[2]);
    local_a48._0_4_ = fVar59;
    pfVar22 = (float *)FUN_180266c00(local_a48._4_4_,*(undefined1 *)(param_1 + 0xa4),param_6);
    fStack_98c = fVar29;
    _local_998 = auVar67._4_12_;
    fVar91 = *pfVar22;
    fVar92 = pfVar22[1];
    fVar93 = pfVar22[2];
    fVar57 = pfVar22[3];
    fStack_904 = fVar101 * fVar57 * _DAT_180b28a30 + fVar29 * fVar92 * _DAT_180b28a30 +
                 (fVar91 * fVar38 - fVar90 * fVar93);
    fStack_900 = fVar90 * fVar92 * _UNK_180b28a34 + fVar29 * fVar93 * _UNK_180b28a34 +
                 (fVar91 * fVar101 - fVar38 * fVar57);
    fStack_8fc = fVar38 * fVar93 * _UNK_180b28a38 + fVar29 * fVar57 * _UNK_180b28a38 +
                 (fVar91 * fVar90 - fVar101 * fVar92);
    local_908 = fVar90 * fVar57 * _UNK_180b28a3c + fVar101 * fVar93 * _UNK_180b28a3c +
                (fVar91 * fVar29 - fVar38 * fVar92);
    local_858 = local_908;
    fStack_854 = fStack_904;
    fStack_850 = fStack_900;
    fStack_84c = fStack_8fc;
    if ((((float)local_978 == 0.0) && (local_978._4_4_ == 0.0)) && ((float)uStack_970 == 0.0)) {
      local_a68 = (float)uStack_a40;
      local_a60 = local_a48._4_4_;
      local_a18 = (float *)CONCAT44(local_a18._4_4_,(float)local_a48);
    }
    else {
      FUN_1801f0cb0(&local_908,&local_9f8,&local_978);
      local_a60 = local_a48._4_4_ - fStack_9f4;
      local_a68 = (float)uStack_a40 - fStack_9f0;
      local_a18 = (float *)CONCAT44(local_a18._4_4_,fVar59 - local_9f8);
    }
    lVar30 = 8;
    pfVar22 = local_6e8;
    lVar31 = 8;
    do {
      asset_metadata_get_self(pfVar22);
      pfVar22 = pfVar22 + 8;
      lVar31 = lVar31 + -1;
    } while (lVar31 != 0);
    puVar36 = local_5e8;
    do {
      asset_metadata_get_self(puVar36);
      puVar36 = puVar36 + 0x20;
      lVar30 = lVar30 + -1;
    } while (lVar30 != 0);
    pfVar22 = local_4e8;
    lVar30 = 0x40;
    do {
      asset_metadata_get_self(pfVar22);
      pfVar22 = pfVar22 + 4;
      lVar30 = lVar30 + -1;
    } while (lVar30 != 0);
    uVar18 = (uint)*(char *)(param_1 + 0xa4);
    local_8d8 = CONCAT44(local_8d8._4_4_,DAT_180b26e74 / (param_9 + DAT_180b26a2c));
    local_a48 = _DAT_180ae2660;
    uVar43 = local_a48;
    uStack_a40 = _DAT_180ae2668;
    uVar14 = uStack_a40;
    if (uVar18 != param_7) {
      uStack_a40._0_4_ = (float)_DAT_180ae2668;
      fVar38 = uStack_a50._4_4_;
      fVar29 = (float)uStack_a50;
      uVar16 = local_a58._4_4_;
      uVar19 = local_a58._0_4_;
      local_a38 = (float)uStack_a40;
      local_a48._4_4_ = (float)((ulonglong)_DAT_180ae2660 >> 0x20);
      local_9b8 = local_a48._4_4_;
      local_a48._0_4_ = (float)_DAT_180ae2660;
      local_9c8 = (float)local_a48;
      lVar30 = 0;
      fVar101 = local_a60;
      uVar26 = uVar32;
      local_a48 = uVar43;
      uStack_a40 = uVar14;
      do {
        if ((int)*(char *)(param_1 + 0xa6) <= (int)uVar32) break;
        pauVar23 = (undefined1 (*) [16])FUN_180266c00(param_2,uVar18 & 0xff,param_6);
        lVar31 = (longlong)(char)uVar18;
        auVar67 = *pauVar23;
        fVar90 = auVar67._12_4_;
        *(undefined1 (*) [16])(local_5e8 + lVar30) = auVar67;
        puVar1 = (undefined4 *)(param_2 + (lVar31 + 0x40) * 0x10);
        uVar10 = *puVar1;
        uVar11 = puVar1[1];
        uVar12 = puVar1[2];
        uVar13 = puVar1[3];
        *(undefined4 *)((longlong)auStack_5d8 + lVar30) = uVar10;
        *(undefined4 *)((longlong)auStack_5d8 + lVar30 + 4) = uVar11;
        *(undefined4 *)((longlong)auStack_5d8 + lVar30 + 8) = uVar12;
        *(undefined4 *)((longlong)auStack_5d8 + lVar30 + 0xc) = uVar13;
        puVar20 = (undefined8 *)FUN_180266c00(param_2,uVar18 & 0xff,param_6);
        bVar17 = *(byte *)(lVar31 + 0x100 + param_6);
        uVar43 = *puVar20;
        uVar14 = puVar20[1];
        *(undefined1 (*) [16])((longlong)local_6e8 + lVar30) = auVar67;
        *(undefined8 *)(local_4e8 + lVar31 * 4) = uVar43;
        (&uStack_4e0)[lVar31 * 2] = uVar14;
        *(undefined4 *)((longlong)local_6d8 + lVar30) = uVar10;
        *(undefined4 *)((longlong)local_6d8 + lVar30 + 4) = uVar11;
        *(undefined4 *)((longlong)&local_6d0 + lVar30) = uVar12;
        *(undefined4 *)((longlong)&local_6d0 + lVar30 + 4) = uVar13;
        if (-1 < (char)bVar17) {
          pfVar22 = (float *)FUN_180266c00(param_2,bVar17,param_6);
          fVar91 = *pfVar22;
          fVar92 = pfVar22[1];
          local_9e8 = *(undefined8 *)pfVar22;
          fVar93 = pfVar22[2];
          fVar57 = pfVar22[3];
          uStack_9e0 = *(undefined8 *)(pfVar22 + 2);
          local_91c = 0x7f7fffff;
          pfVar22 = (float *)(param_2 + ((longlong)(char)bVar17 + 0x40) * 0x10);
          local_9d8._0_4_ = *pfVar22;
          local_9d8._4_4_ = pfVar22[1];
          uStack_9d0 = *(undefined8 *)(pfVar22 + 2);
          local_920 = *(float *)((longlong)&local_6d0 + lVar30) - pfVar22[2];
          local_928 = CONCAT44(*(float *)((longlong)local_6d8 + lVar30 + 4) - local_9d8._4_4_,
                               *(float *)((longlong)local_6d8 + lVar30) - (float)local_9d8);
          FUN_1802c7840(&local_9e8,&local_908,&local_928);
          fVar59 = auVar67._0_4_;
          fVar95 = auVar67._4_4_;
          fVar42 = auVar67._8_4_;
          *(float *)((longlong)local_6e8 + lVar30) =
               fVar57 * fVar90 * _UNK_180b2843c + fVar59 * fVar91 * _UNK_180b2843c +
               fVar93 * fVar42 + fVar92 * fVar95;
          *(float *)((longlong)local_6e8 + lVar30 + 4) =
               fVar93 * fVar90 * _DAT_180b28430 + fVar59 * fVar92 * _DAT_180b28430 +
               fVar91 * fVar95 + fVar57 * fVar42;
          *(float *)((longlong)local_6d8 + lVar30 + -8) =
               fVar57 * fVar95 * _UNK_180b28434 + fVar59 * fVar93 * _UNK_180b28434 +
               fVar91 * fVar42 + fVar92 * fVar90;
          *(float *)((longlong)local_6d8 + lVar30 + -4) =
               fVar92 * fVar42 * _UNK_180b28438 + fVar59 * fVar57 * _UNK_180b28438 +
               fVar91 * fVar90 + fVar93 * fVar95;
          *(ulonglong *)((longlong)local_6d8 + lVar30) = CONCAT44(fStack_904,local_908);
          *(ulonglong *)((longlong)&local_6d0 + lVar30) = CONCAT44(fStack_8fc,fStack_900);
        }
        if ((char)uVar18 == '\0') {
          fVar90 = local_a18._0_4_;
          local_954 = 0x7f7fffff;
          fVar91 = (float)(int)((int)*(char *)(local_a08 + 0xa6) - uVar32) /
                   (float)(int)*(char *)(local_a08 + 0xa6);
          fVar91 = fVar91 * fVar91 + DAT_180b26a2c;
          local_960 = CONCAT44(fVar101 - fStack_734,local_a18._0_4_ - local_738);
          local_958 = local_a68 - fStack_730;
          if (DAT_180b26e1c <= fVar91) {
            fVar91 = DAT_180b26e1c;
          }
          lVar31 = local_a08;
          FUN_1802c7840(local_7b8,&local_9f8,&local_960);
          cVar33 = *(char *)(lVar31 + 0xa4);
          FUN_180266c00(param_2,cVar33,param_6);
          pfVar22 = (float *)(param_2 + ((longlong)cVar33 + 0x40) * 0x10);
          local_918 = local_9f8 - *pfVar22;
          fStack_914 = fStack_9f4 - pfVar22[1];
          fStack_910 = fStack_9f0 - pfVar22[2];
          local_9c8 = fVar91 * local_918;
          local_a48 = CONCAT44(fStack_914,local_918);
          uStack_a40 = CONCAT44(0x7f7fffff,fStack_910);
          local_9b8 = fStack_914 * fVar91;
          uStack_90c = 0x7f7fffff;
          local_a38 = fStack_910;
          if (0.0 < fStack_910) {
            local_a38 = 0.0;
          }
          fVar92 = local_a38 * fVar29 - local_9b8 * fVar38;
          fVar93 = local_9c8 * fVar38 - local_a38 * (float)uVar16;
          fVar92 = fVar92 + fVar92;
          fVar91 = local_9b8 * (float)uVar16 - local_9c8 * fVar29;
          fVar93 = fVar93 + fVar93;
          fVar91 = fVar91 + fVar91;
          local_a18 = (float *)CONCAT44(local_a18._4_4_,
                                        fVar90 - ((fVar91 * fVar29 - fVar93 * fVar38) +
                                                 fVar92 * (float)uVar19 + local_9c8));
          local_a68 = local_a68 -
                      ((fVar93 * (float)uVar16 - fVar92 * fVar29) +
                      fVar91 * (float)uVar19 + local_a38);
          fVar101 = fVar101 - ((fVar92 * fVar38 - fVar91 * (float)uVar16) +
                              fVar93 * (float)uVar19 + local_9b8);
        }
        uVar32 = uVar32 + 1;
        uVar26 = local_a74 + 1;
        lVar30 = lVar30 + 0x20;
        uVar18 = (uint)bVar17;
        param_1 = local_a08;
        local_a74 = uVar26;
      } while ((int)(char)bVar17 != param_7);
      fVar91 = _UNK_180b28a3c;
      fVar90 = _UNK_180b28a38;
      fVar38 = _UNK_180b28a34;
      fVar29 = _DAT_180b28a30;
      cVar33 = (char)uVar18;
      if (uVar26 != 0) {
        local_a78 = cVar33;
        local_a60 = fVar101;
        if (cVar33 < '\0') {
          local_978 = CONCAT44(_UNK_180afe804,_DAT_180afe800);
          uStack_970 = CONCAT44(_UNK_180afe80c,_UNK_180afe808);
          local_9f8 = _DAT_180afe7f0;
          fStack_9f4 = _UNK_180afe7f4;
          fStack_9f0 = _UNK_180afe7f8;
          fStack_9ec = _UNK_180afe7fc;
        }
        else {
          pfVar22 = (float *)FUN_180266c00(param_2,uVar18 & 0xff,param_6);
          puVar20 = (undefined8 *)(param_2 + ((longlong)cVar33 + 0x40) * 0x10);
          local_978 = *puVar20;
          uStack_970 = puVar20[1];
          local_9f8 = *pfVar22;
          fStack_9f4 = pfVar22[1];
          fStack_9f0 = pfVar22[2];
          fStack_9ec = pfVar22[3];
          uVar26 = local_a74;
        }
        lVar30 = (longlong)(int)uVar26;
        local_a70[0] = 0.0;
        uStack_a1c = 0x7f7fffff;
        fVar101 = _DAT_180afe800;
        fVar92 = _UNK_180afe804;
        fVar93 = _UNK_180afe808;
        uVar19 = _UNK_180afe80c;
        fVar57 = local_978._4_4_;
        fVar59 = _DAT_180afe7f0;
        fVar95 = _UNK_180afe7f4;
        fVar42 = _UNK_180afe7f8;
        fVar56 = _UNK_180afe7fc;
        local_988 = local_9f8;
        fStack_984 = fStack_9f4;
        fStack_980 = fStack_9f0;
        fStack_97c = fStack_9ec;
        local_928 = lVar30;
        do {
          uVar39 = 0;
          cVar34 = *(char *)(param_1 + 0xa4);
          fVar58 = (float)uStack_970;
          if (0 < lVar30) {
            pfVar22 = local_6e8;
            uVar27 = uVar39;
            do {
              fVar40 = fStack_9ec;
              fVar83 = fStack_9f0;
              fVar81 = fStack_9f4;
              fVar79 = local_9f8;
              uVar35 = uVar27 + 1;
              local_a5c = (int)uVar39 + 1;
              iVar4 = *(int *)((longlong)cVar34 * 0x1b0 + 0x110 + *(longlong *)(param_6 + 0x140));
              local_960 = CONCAT44(local_960._4_4_,iVar4);
              if (iVar4 != -1) {
                fVar41 = fVar59;
                fVar73 = fVar95;
                fVar76 = fVar42;
                fVar97 = fVar56;
                local_938 = fVar101;
                fStack_934 = fVar92;
                fStack_930 = fVar93;
                fStack_92c = (float)uVar19;
                if ((longlong)uVar35 < lVar30) {
                  uStack_90c = 0x7f7fffff;
                  pfVar21 = (float *)(&local_6d0 + uVar35 * 4);
                  lVar31 = lVar30 - uVar35;
                  do {
                    pfVar25 = pfVar21 + -6;
                    local_948 = fVar41;
                    fStack_944 = fVar73;
                    fStack_940 = fVar76;
                    fStack_93c = fVar97;
                    pfVar24 = (float *)FUN_1801f0cb0(pfVar25,local_818,&local_938);
                    fVar99 = *pfVar25;
                    fVar85 = pfVar25[1];
                    fVar64 = pfVar25[2];
                    fVar72 = pfVar25[3];
                    local_938 = pfVar21[-2] + *pfVar24;
                    fStack_934 = pfVar24[1] + pfVar21[-1];
                    fStack_930 = pfVar24[2] + *pfVar21;
                    pfVar21 = pfVar21 + 8;
                    fVar96 = fVar72 * fVar73;
                    fVar98 = fVar85 * fVar76;
                    fVar100 = fVar72 * fVar97;
                    fVar63 = fVar64 * fVar76;
                    fVar74 = fVar64 * fVar73;
                    fVar77 = fVar85 * fVar73;
                    fVar73 = fVar64 * fVar97 * fVar29 + fVar99 * fVar73 * fVar29 +
                             (fVar41 * fVar85 - fVar72 * fVar76);
                    fVar76 = fVar96 * fVar38 + fVar99 * fVar76 * fVar38 +
                             (fVar41 * fVar64 - fVar85 * fVar97);
                    fVar97 = fVar98 * fVar90 + fVar99 * fVar97 * fVar90 + (fVar41 * fVar72 - fVar74)
                    ;
                    fVar41 = fVar100 * fVar91 + fVar63 * fVar91 + (fVar41 * fVar99 - fVar77);
                    fStack_92c = (float)uStack_90c;
                    lVar31 = lVar31 + -1;
                    local_918 = local_938;
                    fStack_914 = fStack_934;
                    fStack_910 = fStack_930;
                  } while (lVar31 != 0);
                }
                local_948 = fVar41;
                fStack_944 = fVar73;
                fStack_940 = fVar76;
                fStack_93c = fVar97;
                if (cVar33 != -1) {
                  pfVar21 = (float *)FUN_1801f0cb0(&local_988,local_808,&local_938);
                  local_938 = (float)local_978 + *pfVar21;
                  fStack_934 = fVar57 + pfVar21[1];
                  fStack_930 = fVar58 + pfVar21[2];
                  fStack_87c = 3.4028235e+38;
                  fStack_92c = 3.4028235e+38;
                  fStack_944 = fVar83 * fVar97 * fVar29 + fVar79 * fVar73 * fVar29 +
                               (fVar41 * fVar81 - fVar40 * fVar76);
                  fStack_940 = fVar40 * fVar73 * fVar38 + fVar79 * fVar76 * fVar38 +
                               (fVar41 * fVar83 - fVar81 * fVar97);
                  fStack_93c = fVar81 * fVar76 * fVar90 + fVar79 * fVar97 * fVar90 +
                               (fVar41 * fVar40 - fVar83 * fVar73);
                  local_948 = fVar40 * fVar97 * fVar91 + fVar83 * fVar76 * fVar91 +
                              (fVar41 * fVar79 - fVar81 * fVar73);
                  local_898[4] = local_938;
                  local_898[5] = fStack_934;
                  local_898[6] = fStack_930;
                }
                fVar81 = fStack_93c;
                fVar79 = fStack_940;
                fVar58 = fStack_944;
                fVar57 = local_948;
                lVar31 = uVar27 - 1;
                local_9e8 = CONCAT44(fVar95,fVar59);
                uStack_9e0 = CONCAT44(fVar56,fVar42);
                uStack_9d0 = CONCAT44(uVar19,fVar93);
                local_9d8._0_4_ = fVar101;
                local_9d8._4_4_ = fVar92;
                if (-1 < lVar31) {
                  local_898[3] = 3.4028235e+38;
                  pfVar21 = local_6e8 + lVar31 * 8;
                  fVar83 = fVar59;
                  fVar40 = fVar95;
                  fVar41 = fVar42;
                  fVar73 = fVar56;
                  do {
                    pfVar25 = (float *)FUN_1801f0cb0(&local_9e8,local_7f8,pfVar21 + 4);
                    fVar76 = *pfVar21;
                    fVar97 = pfVar21[1];
                    fVar99 = pfVar21[2];
                    fVar85 = pfVar21[3];
                    pfVar21 = pfVar21 + -8;
                    lVar31 = lVar31 + -1;
                    local_898[0] = (float)local_9d8 + *pfVar25;
                    local_898[1] = local_9d8._4_4_ + pfVar25[1];
                    local_898[2] = (float)uStack_9d0 + pfVar25[2];
                    fVar77 = fVar40 * fVar99;
                    fVar96 = fVar73 * fVar85;
                    fVar64 = fVar41 * fVar99;
                    fVar72 = fVar40 * fVar85;
                    fVar63 = fVar41 * fVar97;
                    fVar74 = fVar40 * fVar97;
                    uStack_9d0 = CONCAT44(local_898[3],local_898[2]);
                    fVar40 = fVar41 * fVar85 * fVar29 + fVar83 * fVar97 * fVar29 +
                             (fVar76 * fVar40 - fVar73 * fVar99);
                    fVar41 = fVar73 * fVar97 * fVar38 + fVar83 * fVar99 * fVar38 +
                             (fVar76 * fVar41 - fVar72);
                    fVar73 = fVar77 * fVar90 + fVar83 * fVar85 * fVar90 + (fVar76 * fVar73 - fVar63)
                    ;
                    fVar83 = fVar96 * fVar91 + fVar64 * fVar91 + (fVar76 * fVar83 - fVar74);
                    local_9e8 = CONCAT44(fVar40,fVar83);
                    uStack_9e0 = CONCAT44(fVar73,fVar41);
                    local_9d8._0_4_ = local_898[0];
                    local_9d8._4_4_ = local_898[1];
                  } while (-1 < lVar31);
                }
                pfVar21 = (float *)FUN_1801f0cb0(&local_948,local_7e8,pfVar22 + 4);
                fVar83 = *pfVar22;
                fVar40 = pfVar22[1];
                fVar41 = pfVar22[2];
                fVar73 = pfVar22[3];
                local_8f8 = local_938 + *pfVar21;
                fStack_8f4 = fStack_934 + pfVar21[1];
                fStack_8f0 = fStack_930 + pfVar21[2];
                fStack_8ac = 3.4028235e+38;
                uStack_8ec = 0x7f7fffff;
                fVar76 = fVar79 * fVar73 * fVar29 + fVar57 * fVar40 * fVar29 +
                         (fVar83 * fVar58 - fVar81 * fVar41);
                fVar97 = fVar81 * fVar40 * fVar38 + fVar57 * fVar41 * fVar38 +
                         (fVar83 * fVar79 - fVar58 * fVar73);
                fVar99 = fVar58 * fVar41 * fVar90 + fVar57 * fVar73 * fVar90 +
                         (fVar83 * fVar81 - fVar79 * fVar40);
                fVar57 = fVar81 * fVar73 * fVar91 + fVar79 * fVar41 * fVar91 +
                         (fVar83 * fVar57 - fVar58 * fVar40);
                local_908 = fVar57;
                fStack_904 = fVar76;
                fStack_900 = fVar97;
                fStack_8fc = fVar99;
                local_8b8 = local_8f8;
                fStack_8b4 = fStack_8f4;
                fStack_8b0 = fStack_8f0;
                pfVar21 = (float *)FUN_1801f0cb0(local_7b8,local_7d8,&local_8f8,local_8f8);
                local_8c8 = local_738 + *pfVar21;
                fStack_8c4 = fStack_734 + pfVar21[1];
                fStack_8c0 = fStack_730 + pfVar21[2];
                uStack_8a0._4_4_ = 3.4028235e+38;
                auStack_8a4 = (undefined1  [4])(local_a60 - fStack_8c4);
                fStack_8bc = 3.4028235e+38;
                local_788 = CONCAT44(fStack_8c4,local_8c8);
                uStack_780 = CONCAT44(0x7f7fffff,fStack_8c0);
                local_8a8 = (undefined1  [4])(local_a18._0_4_ - local_8c8);
                local_798 = CONCAT44((float)local_998._4_4_ * fVar99 * fVar29 +
                                     fStack_98c * fVar76 * fVar29 +
                                     (fVar57 * (float)local_998._0_4_ - fStack_990 * fVar97),
                                     fStack_990 * fVar99 * fVar91 +
                                     (float)local_998._4_4_ * fVar97 * fVar91 +
                                     (fVar57 * fStack_98c - (float)local_998._0_4_ * fVar76));
                uStack_790 = CONCAT44((float)local_998._0_4_ * fVar97 * fVar90 +
                                      fStack_98c * fVar99 * fVar90 +
                                      (fVar57 * fStack_990 - (float)local_998._4_4_ * fVar76),
                                      fStack_990 * fVar76 * fVar38 + fStack_98c * fVar97 * fVar38 +
                                      (fVar57 * (float)local_998._4_4_ -
                                      (float)local_998._0_4_ * fVar99));
                uStack_8a0._0_4_ = local_a68 - fStack_8c0;
                uStack_8a0._4_4_ = 3.4028235e+38;
                FUN_1802c7840(&local_798,&local_868,local_8a8);
                fVar79 = fStack_860 * local_9d8._4_4_ - (float)uStack_9d0 * fStack_864;
                fVar57 = (float)uStack_9d0 * local_868 - fStack_860 * (float)local_9d8;
                fVar58 = (float)local_9d8 * fStack_864 - local_9d8._4_4_ * local_868;
                if ((((fVar79 != 0.0) || (fVar57 != 0.0)) || (fVar58 != 0.0)) &&
                   (fVar81 = SQRT(((float)local_9d8 * (float)local_9d8 +
                                   local_9d8._4_4_ * local_9d8._4_4_ +
                                  (float)uStack_9d0 * (float)uStack_9d0) *
                                  (fStack_864 * fStack_864 + local_868 * local_868 +
                                  fStack_860 * fStack_860)), 0.0 < fVar81)) {
                  fVar92 = fVar79 * fVar79 + fVar57 * fVar57 + fVar58 * fVar58;
                  auVar67 = rsqrtss(ZEXT416((uint)fVar92),ZEXT416((uint)fVar92));
                  fVar101 = auVar67._0_4_;
                  fVar101 = _DAT_180b27fa0 * fVar101 * (_DAT_180b28510 - fVar92 * fVar101 * fVar101)
                  ;
                  fVar81 = (fVar92 * fVar101) / fVar81;
                  if (0.0 <= fVar81) {
                    if (DAT_180b26e1c <= fVar81) {
                      fVar81 = DAT_180b26e1c;
                    }
                  }
                  else {
                    fVar81 = 0.0;
                  }
                  asinf(fVar81);
                  uVar43 = FUN_1809dd4e0();
                  local_a88 = &local_908;
                  fVar92 = (float)uVar43;
                  fVar93 = (float)((ulonglong)uVar43 >> 0x20);
                  fVar59 = fVar92 * fVar79 * fVar101;
                  fVar57 = fVar92 * fVar57 * fVar101;
                  fVar92 = fVar92 * fVar58 * fVar101;
                  local_a80 = (undefined4)local_8d8;
                  fStack_904 = fVar41 * fVar92 * fVar29 + fVar83 * fVar59 * fVar29 +
                               (fVar93 * fVar40 - fVar73 * fVar57);
                  fStack_900 = fVar73 * fVar59 * fVar38 + fVar83 * fVar57 * fVar38 +
                               (fVar93 * fVar41 - fVar40 * fVar92);
                  fStack_8fc = fVar40 * fVar57 * fVar90 + fVar83 * fVar92 * fVar90 +
                               (fVar93 * fVar73 - fVar41 * fVar59);
                  local_908 = fVar73 * fVar92 * fVar91 + fVar41 * fVar57 * fVar91 +
                              (fVar93 * fVar83 - fVar40 * fVar59);
                  *pfVar22 = local_908;
                  pfVar22[1] = fStack_904;
                  pfVar22[2] = fStack_900;
                  pfVar22[3] = fStack_8fc;
                  puVar20 = (undefined8 *)
                            FUN_18048e6e0(param_6,local_7c8,cVar34,local_960 & 0xffffffff);
                  uVar43 = puVar20[1];
                  *(undefined8 *)pfVar22 = *puVar20;
                  *(undefined8 *)(pfVar22 + 2) = uVar43;
                  fVar101 = _DAT_180afe800;
                  fVar92 = _UNK_180afe804;
                  fVar93 = _UNK_180afe808;
                  uVar19 = _UNK_180afe80c;
                  fVar59 = _DAT_180afe7f0;
                  fVar95 = _UNK_180afe7f4;
                  fVar42 = _UNK_180afe7f8;
                  fVar56 = _UNK_180afe7fc;
                }
                fVar58 = (float)uStack_970;
                fVar57 = local_978._4_4_;
              }
              uVar39 = (ulonglong)local_a5c;
              cVar34 = *(char *)((longlong)cVar34 + 0x100 + param_6);
              pfVar22 = pfVar22 + 8;
              param_1 = local_a08;
              uVar27 = uVar35;
            } while ((longlong)uVar35 < lVar30);
          }
          fVar79 = local_a70[0];
          local_a48 = 0;
          uStack_a40 = 0;
          if (0 < lVar30) {
            fStack_86c = 3.4028235e+38;
            pfVar22 = (float *)&local_6d0;
            lVar31 = lVar30;
            do {
              pfVar21 = (float *)FUN_1801f0cb0(pfVar22 + -6,local_838,&local_a48);
              local_878 = pfVar22[-2] + *pfVar21;
              fStack_874 = pfVar22[-1] + pfVar21[1];
              fStack_870 = pfVar21[2] + *pfVar22;
              pfVar22 = pfVar22 + 8;
              local_a48 = CONCAT44(fStack_874,local_878);
              uStack_a40 = CONCAT44(fStack_86c,fStack_870);
              lVar31 = lVar31 + -1;
            } while (lVar31 != 0);
          }
          if (cVar33 != -1) {
            pfVar22 = (float *)FUN_1801f0cb0(&local_988,local_828,&local_a48);
            local_8e8 = (float)local_978 + *pfVar22;
            fStack_8e4 = fVar57 + pfVar22[1];
            fStack_8e0 = fVar58 + pfVar22[2];
            uStack_8dc = 0x7f7fffff;
            local_a48 = CONCAT44(fStack_8e4,local_8e8);
            uStack_a40 = CONCAT44(0x7f7fffff,fStack_8e0);
          }
          pfVar22 = (float *)FUN_1801f0cb0(local_7b8,local_848,&local_a48);
          fVar41 = fStack_72c;
          fVar40 = fStack_730;
          fVar83 = fStack_734;
          fVar81 = local_738;
          lVar31 = local_950;
          fVar58 = DAT_180b26804;
          local_a70[0] = (float)((int)fVar79 + 1);
          local_a28 = local_738 + *pfVar22;
          fStack_a24 = fStack_734 + pfVar22[1];
          fStack_a20 = fStack_730 + pfVar22[2];
          local_a48 = CONCAT44(fStack_a24,local_a28);
          uStack_a40 = CONCAT44(uStack_a1c,fStack_a20);
          fVar79 = local_9a8 * (local_a28 - local_a18._0_4_) * (local_a28 - local_a18._0_4_) +
                   local_9a8 * (fStack_a24 - local_a60) * (fStack_a24 - local_a60) +
                   local_9a8 * (fStack_a20 - local_a68) * (fStack_a20 - local_a68);
        } while ((DAT_180b26804 < fVar79) && ((int)local_a70[0] < 10));
        *(bool *)(param_1 + 0x1c4) = fVar79 <= DAT_180b26804;
        if (fVar58 < fVar79) {
          fVar59 = (local_a60 - fStack_a24) * (float)local_968;
          fVar93 = (local_a18._0_4_ - local_a28) * (float)local_968;
          fVar57 = (local_a68 - fStack_a20) * (float)local_968;
          fVar92 = fVar93 * fVar93 + fVar59 * fVar59 + fVar57 * fVar57;
          auVar67 = rsqrtss(ZEXT416((uint)fVar92),ZEXT416((uint)fVar92));
          fVar101 = auVar67._0_4_;
          fVar101 = _DAT_180b27fa0 * fVar101 * (_DAT_180b28510 - fVar92 * fVar101 * fVar101);
          fStack_a20 = fVar92 * fVar101 - _DAT_180b268c4;
          local_a28 = fVar93 * fVar101 * fStack_a20;
          fStack_a24 = fVar59 * fVar101 * fStack_a20;
          fStack_a20 = fVar57 * fVar101 * fStack_a20;
          uStack_a1c = 0x7f7fffff;
          *(float *)(param_1 + 0x1b0) = local_a28;
          *(float *)(param_1 + 0x1b4) = fStack_a24;
          *(float *)(param_1 + 0x1b8) = fStack_a20;
          *(undefined4 *)(param_1 + 0x1bc) = 0x7f7fffff;
        }
        else {
          *(undefined8 *)(param_1 + 0x1b0) = 0;
          *(undefined8 *)(param_1 + 0x1b8) = 0;
        }
        cVar34 = -1;
        cVar33 = *(char *)(param_1 + 0xa4);
        fVar101 = (float)local_a58._0_4_;
        fVar92 = (float)local_a58._4_4_;
        fVar93 = (float)uStack_a50;
        fVar57 = uStack_a50._4_4_;
        uVar39 = (ulonglong)local_a74;
        local_a77 = cVar33;
        if (0 < (int)local_a74) {
          do {
            local_968 = uVar39;
            lVar37 = 0;
            local_950 = (longlong)cVar33;
            lVar30 = local_950 * 0x1b0;
            bVar17 = *(byte *)(*(longlong *)(param_6 + 0x140) + 0xf1 + lVar30);
            local_a77 = cVar33;
            if ('\0' < (char)bVar17) {
              uVar39 = (ulonglong)bVar17;
              do {
                cVar33 = *(char *)(lVar37 + *(longlong *)
                                             (*(longlong *)(param_6 + 0x140) + 0xf8 + lVar30));
                if (cVar33 != cVar34) {
                  pfVar22 = (float *)FUN_180266c00(lVar31,cVar33,param_6);
                  lVar28 = (longlong)cVar33;
                  fVar59 = pfVar22[1];
                  fVar95 = pfVar22[2];
                  fVar42 = pfVar22[3];
                  local_4e8[lVar28 * 4] = *pfVar22;
                  local_4e8[lVar28 * 4 + 1] = fVar59;
                  *(float *)(&uStack_4e0 + lVar28 * 2) = fVar95;
                  *(float *)((longlong)&uStack_4e0 + lVar28 * 0x10 + 4) = fVar42;
                }
                lVar37 = lVar37 + 1;
                uVar39 = uVar39 - 1;
              } while (uVar39 != 0);
            }
            cVar33 = *(char *)(local_950 + 0x100 + param_6);
            uVar39 = local_968 - 1;
            cVar34 = local_a77;
          } while (local_968 - 1 != 0);
          local_968 = 0;
          param_1 = local_a08;
          lVar30 = local_928;
          local_a77 = cVar33;
        }
        local_948 = fVar101;
        fStack_944 = fVar92;
        fStack_940 = fVar93;
        fStack_93c = fVar57;
        local_938 = fVar81;
        fStack_934 = fVar83;
        fStack_930 = fVar40;
        fStack_92c = fVar41;
        uVar32 = local_a74;
        if (local_a78 == -1) {
        }
        else {
          pfVar22 = (float *)FUN_1801f0cb0(&local_948,local_848,&local_978);
          fVar81 = local_738 + *pfVar22;
          fVar83 = fStack_734 + pfVar22[1];
          fVar40 = fStack_730 + pfVar22[2];
          fStack_92c = 3.4028235e+38;
          uStack_a1c = 0x7f7fffff;
          fVar92 = (float)local_998._4_4_ * fStack_9ec * fVar29 + fStack_98c * fStack_9f4 * fVar29 +
                   (local_9f8 * (float)local_998._0_4_ - fStack_990 * fStack_9f0);
          fVar93 = fStack_990 * fStack_9f4 * fVar38 + fStack_98c * fStack_9f0 * fVar38 +
                   (local_9f8 * (float)local_998._4_4_ - (float)local_998._0_4_ * fStack_9ec);
          fVar57 = (float)local_998._0_4_ * fStack_9f0 * fVar90 + fStack_98c * fStack_9ec * fVar90 +
                   (local_9f8 * fStack_990 - (float)local_998._4_4_ * fStack_9f4);
          fVar101 = fStack_990 * fStack_9ec * fVar91 + (float)local_998._4_4_ * fStack_9f0 * fVar91
                    + (local_9f8 * fStack_98c - (float)local_998._0_4_ * fStack_9f4);
          local_a28 = fVar81;
          fStack_a24 = fVar83;
          fStack_a20 = fVar40;
        }
        local_a5c = uVar32 - 1;
        local_8d8 = (longlong)(int)local_a5c;
        if (-1 < (int)local_a5c) {
          pfVar22 = local_6e8 + local_8d8 * 8;
          pfVar21 = (float *)((local_8d8 + 0xb) * 0x10 + param_1);
          fStack_9ec = 3.4028235e+38;
          fVar79 = _DAT_180b28430;
          fVar41 = _UNK_180b28434;
          fVar73 = _UNK_180b28438;
          fVar76 = _UNK_180b2843c;
          fVar59 = fStack_92c;
          fVar95 = ram0x000180b27bc0;
          fVar42 = _UNK_180b27bc4;
          fVar56 = _UNK_180b27bc8;
          fVar58 = _UNK_180b27bcc;
          local_938 = fVar81;
          fStack_934 = fVar83;
          fStack_930 = fVar40;
          local_8b8 = (float)local_998._4_4_;
          fStack_8b4 = fStack_990;
          fStack_8b0 = (float)local_998._0_4_;
          fStack_8ac = fStack_990;
          local_898[0] = fStack_990;
          local_898[1] = (float)local_998._0_4_;
          local_898[2] = (float)local_998._4_4_;
          local_898[3] = (float)local_998._0_4_;
          local_898[4] = fStack_98c;
          local_898[5] = fStack_98c;
          local_898[6] = fStack_98c;
          fStack_87c = (float)local_998._4_4_;
          do {
            fVar77 = _UNK_180b2851c;
            fVar74 = _UNK_180b28518;
            fVar63 = _UNK_180b28514;
            fVar72 = _DAT_180b28510;
            fVar64 = _UNK_180b27fac;
            fVar85 = _UNK_180b27fa8;
            fVar99 = _UNK_180b27fa4;
            fVar97 = _DAT_180b27fa0;
            uVar39 = (ulonglong)local_a5c;
            cVar33 = *(char *)(param_1 + 0xa4);
            cVar3 = cVar33;
            if (0 < (int)local_a5c) {
              do {
                cVar34 = cVar3;
                cVar3 = *(char *)((longlong)cVar34 + 0x100 + param_6);
                uVar39 = uVar39 - 1;
              } while (uVar39 != 0);
            }
            local_9e8 = CONCAT44(fVar92,fVar101);
            uStack_9e0 = CONCAT44(fVar57,fVar93);
            uStack_9d0 = CONCAT44(fVar59,fVar40);
            local_a18 = pfVar22;
            local_9d8._0_4_ = fVar81;
            local_9d8._4_4_ = fVar83;
            pfVar25 = (float *)FUN_1801f0cb0(&local_9e8,local_848,pfVar22 + 4);
            fVar62 = fStack_84c;
            fVar60 = fStack_850;
            fVar89 = fStack_854;
            fVar88 = local_858;
            fVar59 = fStack_9ec;
            fVar96 = *pfVar22;
            fVar98 = pfVar22[1];
            fVar100 = pfVar22[2];
            fVar87 = pfVar22[3];
            auVar67._4_4_ = fVar93;
            auVar67._0_4_ = fVar92;
            auVar67._8_4_ = fVar57;
            auVar67._12_4_ = fVar101;
            local_9a8 = (float)local_9d8;
            local_960 = CONCAT44(local_960._4_4_,local_9d8._4_4_);
            fVar40 = fStack_930 + pfVar25[2];
            fVar81 = local_938 + *pfVar25;
            fVar83 = fStack_934 + pfVar25[1];
            fVar94 = (float)uStack_9d0;
            local_968 = CONCAT44(local_968._4_4_,(float)uStack_9d0);
            fStack_92c = fStack_9ec;
            fVar104 = fVar57 * fVar87 * fVar91 + fVar93 * fVar100 * fVar91 +
                      (fVar96 * fVar101 - fVar92 * fVar98);
            fVar102 = fVar93 * fVar87 * fVar29 + fVar101 * fVar98 * fVar29 +
                      (fVar96 * fVar92 - fVar57 * fVar100);
            fVar103 = fVar57 * fVar98 * fVar38 + fVar101 * fVar100 * fVar38 +
                      (fVar96 * fVar93 - fVar92 * fVar87);
            fVar96 = fVar92 * fVar100 * fVar90 + fVar101 * fVar87 * fVar90 +
                     (fVar96 * fVar57 - fVar93 * fVar98);
            local_9f8 = fVar81;
            fStack_9f4 = fVar83;
            fStack_9f0 = fVar40;
            local_938 = fVar81;
            fStack_934 = fVar83;
            fStack_930 = fVar40;
            if (cVar3 == cVar33) {
              auVar2._4_4_ = fStack_854;
              auVar2._0_4_ = local_858;
              auVar2._8_4_ = fStack_850;
              auVar2._12_4_ = fStack_84c;
              local_a28 = fVar81 - (float)local_9d8;
              fStack_a24 = fVar83 - local_9d8._4_4_;
              uStack_a1c = 0x7f7fffff;
              fStack_a20 = fVar40 - (float)uStack_9d0;
              FUN_1802c7840(&local_9e8,&local_868,&local_a28);
              auVar67._0_8_ = auVar2._8_8_;
              auVar67._8_4_ = fVar89;
              auVar67._12_4_ = fVar89;
              *pfVar22 = fVar57 * fVar62 * fVar76 + fVar88 * fVar101 * fVar76 +
                         fVar93 * fVar60 + fVar92 * fVar89;
              pfVar22[1] = fVar93 * fVar62 * fVar79 + fVar88 * fVar92 * fVar79 +
                           fVar101 * fVar89 + fVar57 * fVar60;
              pfVar22[2] = fVar57 * fVar89 * fVar41 + fVar88 * fVar93 * fVar41 +
                           fVar101 * fVar60 + fVar92 * fVar62;
              pfVar22[3] = fVar92 * fVar60 * fVar73 + fVar88 * fVar57 * fVar73 +
                           fVar101 * fVar62 + fVar93 * fVar89;
              *(ulonglong *)(pfVar22 + 4) = CONCAT44(fStack_864,local_868);
              *(ulonglong *)(pfVar22 + 6) = CONCAT44(uStack_85c,fStack_860);
              fVar104 = fVar88;
              fVar102 = fVar89;
              fVar103 = fVar60;
              fVar96 = fVar62;
            }
            fVar100 = *pfVar22;
            fVar87 = pfVar22[1];
            fVar88 = pfVar22[2];
            fVar89 = pfVar22[3];
            local_950 = (longlong)cVar3;
            fVar60 = fVar89 * fVar89 + fVar100 * fVar100;
            fVar62 = fVar88 * fVar88 + fVar87 * fVar87;
            fVar75 = fVar60 + fVar87 * fVar87 + fVar88 * fVar88;
            fVar78 = fVar62 + fVar100 * fVar100 + fVar89 * fVar89;
            auVar45._0_4_ = fVar62 + fVar60 + fVar95;
            auVar45._4_4_ = fVar60 + fVar62 + fVar42;
            auVar45._8_4_ = fVar75 + fVar56;
            auVar45._12_4_ = fVar78 + fVar58;
            auVar2 = *(undefined1 (*) [16])(lVar31 + (local_950 + 0x82) * 0x10);
            fVar42 = auVar2._0_4_;
            fVar56 = auVar2._4_4_;
            fVar58 = auVar2._8_4_;
            fVar98 = auVar2._12_4_;
            auVar67 = rsqrtps(auVar67,auVar45);
            fVar95 = *(float *)(local_a08 + 0x1dc);
            fVar80 = auVar67._0_4_;
            fVar82 = auVar67._4_4_;
            fVar84 = auVar67._8_4_;
            fVar86 = auVar67._12_4_;
            _local_8a8 = auVar2._8_8_;
            uStack_8a0._0_4_ = fVar56;
            uStack_8a0._4_4_ = fVar98;
            fVar100 = fVar100 * (fVar72 - fVar80 * fVar80 * (fVar62 + fVar60)) * fVar97 * fVar80;
            fVar87 = fVar87 * (fVar63 - fVar82 * fVar82 * (fVar60 + fVar62)) * fVar99 * fVar82;
            fVar88 = fVar88 * (fVar74 - fVar84 * fVar84 * fVar75) * fVar85 * fVar84;
            fVar89 = fVar89 * (fVar77 - fVar86 * fVar86 * fVar78) * fVar64 * fVar86;
            fVar72 = fVar100 * fVar56 * fVar79 + fVar89 * fVar58 * fVar79 +
                     fVar88 * fVar98 + fVar87 * fVar42;
            fVar63 = fVar100 * fVar58 * fVar41 + fVar87 * fVar98 * fVar41 +
                     fVar89 * fVar56 + fVar88 * fVar42;
            fVar74 = fVar100 * fVar98 * fVar73 + fVar88 * fVar56 * fVar73 +
                     fVar87 * fVar58 + fVar89 * fVar42;
            fVar77 = fVar100 * fVar42 * fVar76 + fVar89 * fVar98 * fVar76 +
                     fVar87 * fVar56 + fVar88 * fVar58;
            fVar97 = fVar77;
            fVar99 = fVar72;
            fVar85 = fVar63;
            fVar64 = fVar74;
            local_8c8 = fVar98;
            fStack_8c4 = fVar56;
            fStack_8c0 = fVar58;
            fStack_8bc = fVar56;
            local_878 = fVar42;
            fStack_874 = fVar42;
            fStack_870 = fVar42;
            fStack_86c = fVar58;
            if ((fVar95 < DAT_180b27310) && (cVar3 != cVar33)) {
              fVar100 = *pfVar21;
              fVar87 = pfVar21[1];
              fVar88 = pfVar21[2];
              fVar89 = pfVar21[3];
              fStack_904 = fVar88 * fVar74 * fVar79 + fVar77 * fVar87 * fVar79 +
                           fVar100 * fVar72 + fVar89 * fVar63;
              fStack_900 = fVar89 * fVar72 * fVar41 + fVar77 * fVar88 * fVar41 +
                           fVar100 * fVar63 + fVar87 * fVar74;
              fStack_8fc = fVar87 * fVar63 * fVar73 + fVar77 * fVar89 * fVar73 +
                           fVar100 * fVar74 + fVar88 * fVar72;
              local_908 = fVar89 * fVar74 * fVar76 + fVar77 * fVar100 * fVar76 +
                          fVar88 * fVar63 + fVar87 * fVar72;
              uVar19 = FUN_180737a60(local_828,local_a70,&local_908);
              if (DAT_180b27104 < local_a70[0]) {
                local_a70[0] = DAT_180b271fc - local_a70[0];
              }
              fVar95 = fVar95 * param_8;
              if (fVar95 < local_a70[0]) {
                fVar95 = fVar95 / local_a70[0];
                fVar97 = fVar100;
                fVar99 = fVar87;
                fVar85 = fVar88;
                fVar64 = fVar89;
                if ((DAT_180b268a0 <= fVar95) &&
                   (fVar97 = fVar77, fVar99 = fVar72, fVar85 = fVar63, fVar64 = fVar74,
                   fVar95 <= DAT_180b26df4)) {
                  fVar59 = fVar88 * fVar63;
                  fVar81 = fVar89 * fVar74;
                  local_788 = _DAT_180b28a50;
                  uStack_780 = _UNK_180b28a58;
                  auVar68._0_4_ = fVar59 + fVar100 * fVar77;
                  auVar68._4_4_ = fVar81 + fVar87 * fVar72;
                  auVar68._8_4_ = fVar59 + fVar59;
                  auVar68._12_4_ = fVar81 + fVar81;
                  auVar69._4_12_ = auVar68._4_12_;
                  auVar69._0_4_ = auVar68._0_4_ + auVar68._4_4_;
                  local_798 = _DAT_180b283f0;
                  uStack_790 = _DAT_180b283f8;
                  uVar32 = movmskps(uVar19,auVar69);
                  uVar39 = (ulonglong)(uVar32 & 1);
                  fVar59 = *(float *)(&local_798 + uVar39 * 2);
                  fVar81 = *(float *)(&uStack_790 + uVar39 * 2);
                  fVar72 = *(float *)((longlong)&local_798 + uVar39 * 0x10 + 4) * fVar72;
                  fVar74 = *(float *)((longlong)&uStack_790 + uVar39 * 0x10 + 4) * fVar74;
                  if (DAT_180b26dfc < (float)((uint)auVar69._0_4_ & DAT_180b28950)) {
                    fVar83 = DAT_180b26e1c - fVar95;
                    fVar97 = fVar83 * fVar100 + fVar95 * fVar59 * fVar77;
                    fVar99 = fVar83 * fVar87 + fVar95 * fVar72;
                    fVar63 = fVar83 * fVar88 + fVar95 * fVar81 * fVar63;
                    fVar74 = fVar83 * fVar89 + fVar95 * fVar74;
                    fVar59 = fVar74 * fVar74 + fVar97 * fVar97;
                    fVar95 = fVar63 * fVar63 + fVar99 * fVar99;
                    fVar85 = fVar59 + fVar99 * fVar99 + fVar63 * fVar63;
                    fVar72 = fVar95 + fVar97 * fVar97 + fVar74 * fVar74;
                    auVar46._0_4_ = fVar95 + fVar59 + ram0x000180b27bc0;
                    auVar46._4_4_ = fVar59 + fVar95 + _UNK_180b27bc4;
                    auVar46._8_4_ = fVar85 + _UNK_180b27bc8;
                    auVar46._12_4_ = fVar72 + _UNK_180b27bcc;
                    auVar67 = rsqrtps(auVar69,auVar46);
                    fVar81 = auVar67._0_4_;
                    fVar83 = auVar67._4_4_;
                    fVar40 = auVar67._8_4_;
                    fVar64 = auVar67._12_4_;
                    fVar97 = fVar97 * (_DAT_180b28510 - fVar81 * fVar81 * (fVar95 + fVar59)) *
                                      _DAT_180b27fa0 * fVar81;
                    fVar99 = fVar99 * (_UNK_180b28514 - fVar83 * fVar83 * (fVar59 + fVar95)) *
                                      _UNK_180b27fa4 * fVar83;
                    fVar85 = fVar63 * (_UNK_180b28518 - fVar40 * fVar40 * fVar85) *
                                      _UNK_180b27fa8 * fVar40;
                    fVar64 = fVar74 * (_UNK_180b2851c - fVar64 * fVar64 * fVar72) *
                                      _UNK_180b27fac * fVar64;
                  }
                  else {
                    fVar79 = acosf((float)((uint)auVar69._0_4_ & DAT_180b28950));
                    fVar41 = sinf(fVar79);
                    fVar41 = DAT_180b26e1c / fVar41;
                    fVar96 = sinf(fVar79 - fVar79 * fVar95);
                    fVar96 = fVar96 * fVar41;
                    fVar83 = *pfVar21;
                    fVar40 = pfVar21[1];
                    fVar85 = pfVar21[2];
                    fVar64 = pfVar21[3];
                    fVar95 = sinf(fVar79 * fVar95);
                    fVar95 = fVar95 * fVar41;
                    fVar94 = (float)local_968;
                    fVar79 = _DAT_180b28430;
                    fVar41 = _UNK_180b28434;
                    fVar73 = _UNK_180b28438;
                    fVar76 = _UNK_180b2843c;
                    fVar97 = fVar96 * fVar83 + fVar95 * fVar59 * fVar77;
                    fVar99 = fVar96 * fVar40 + fVar95 * fVar72;
                    fVar85 = fVar96 * fVar85 + fVar95 * fVar81 * fVar63;
                    fVar64 = fVar96 * fVar64 + fVar95 * fVar74;
                  }
                }
                fVar95 = fVar99 * local_878 * fVar29 + fVar64 * (float)local_8a8 * fVar29 +
                         (fVar97 * fVar56 - fVar85 * local_8c8);
                fVar56 = fVar85 * fStack_874 * fVar38 + fVar99 * (float)auStack_8a4 * fVar38 +
                         (fVar97 * fVar58 - fVar64 * fStack_8c4);
                fVar58 = fVar64 * fStack_870 * fVar90 + fVar85 * (float)uStack_8a0 * fVar90 +
                         (fVar97 * fVar98 - fVar99 * fStack_8c0);
                fVar42 = fVar85 * fStack_86c * fVar91 + fVar64 * uStack_8a0._4_4_ * fVar91 +
                         (fVar97 * fVar42 - fVar99 * fStack_8bc);
                *pfVar22 = fVar42;
                pfVar22[1] = fVar95;
                pfVar22[2] = fVar56;
                pfVar22[3] = fVar58;
                pfVar25 = (float *)FUN_1801f0cb0(&local_9e8,local_838,pfVar22 + 4);
                fVar81 = local_9a8 + *pfVar25;
                fVar83 = (float)local_960 + pfVar25[1];
                fVar40 = fVar94 + pfVar25[2];
                fVar59 = 3.4028235e+38;
                fStack_92c = 3.4028235e+38;
                uStack_8dc = 0x7f7fffff;
                fVar102 = fVar93 * fVar58 * fVar29 + fVar101 * fVar95 * fVar29 +
                          (fVar42 * fVar92 - fVar57 * fVar56);
                fVar103 = fVar57 * fVar95 * fVar38 + fVar101 * fVar56 * fVar38 +
                          (fVar42 * fVar93 - fVar92 * fVar58);
                fVar96 = fVar92 * fVar56 * fVar90 + fVar101 * fVar58 * fVar90 +
                         (fVar42 * fVar57 - fVar93 * fVar95);
                fVar104 = fVar57 * fVar58 * fVar91 + fVar93 * fVar56 * fVar91 +
                          (fVar42 * fVar101 - fVar92 * fVar95);
                local_938 = fVar81;
                fStack_934 = fVar83;
                fStack_930 = fVar40;
                local_8e8 = fVar81;
                fStack_8e4 = fVar83;
                fStack_8e0 = fVar40;
              }
            }
            fVar58 = _UNK_180b27bcc;
            fVar56 = _UNK_180b27bc8;
            fVar42 = _UNK_180b27bc4;
            fVar95 = ram0x000180b27bc0;
            lVar37 = (longlong)cVar3;
            *pfVar21 = fVar97;
            pfVar21[1] = fVar99;
            pfVar21[2] = fVar85;
            pfVar21[3] = fVar64;
            fVar101 = DAT_180b26e1c;
            auVar71._0_4_ = fVar102 * local_898[4];
            auVar71._4_4_ = fVar103 * local_898[5];
            auVar71._8_4_ = fVar96 * local_898[6];
            auVar71._12_4_ = fVar103 * fStack_87c;
            fStack_904 = fVar104 * (float)local_998._0_4_ * fVar79 + fVar96 * local_8b8 * fVar79 +
                         fVar103 * local_898[0] + auVar71._0_4_;
            fStack_900 = fVar104 * (float)local_998._4_4_ * fVar41 + fVar102 * fStack_8b4 * fVar41 +
                         fVar96 * local_898[1] + auVar71._4_4_;
            fStack_8fc = fVar104 * fStack_990 * fVar73 + fVar103 * fStack_8b0 * fVar73 +
                         fVar102 * local_898[2] + auVar71._8_4_;
            local_908 = fVar104 * fStack_98c * fVar76 + fVar96 * fStack_8ac * fVar76 +
                        fVar102 * local_898[3] + auVar71._12_4_;
            if (6 < lVar30) {
              auVar61._0_4_ = fStack_8fc * fStack_8fc + local_908 * local_908;
              auVar61._4_4_ = fStack_900 * fStack_900 + fStack_904 * fStack_904;
              auVar61._8_4_ = fStack_904 * fStack_904 + fStack_900 * fStack_900;
              auVar61._12_4_ = local_908 * local_908 + fStack_8fc * fStack_8fc;
              auVar71._0_4_ = auVar61._4_4_ + auVar61._0_4_;
              auVar71._4_4_ = auVar61._0_4_ + auVar61._4_4_;
              auVar71._8_4_ = auVar61._0_4_ + auVar61._8_4_;
              auVar71._12_4_ = auVar61._4_4_ + auVar61._12_4_;
              auVar47._0_4_ = auVar71._0_4_ + fVar95;
              auVar47._4_4_ = auVar71._4_4_ + fVar42;
              auVar47._8_4_ = auVar71._8_4_ + fVar56;
              auVar47._12_4_ = auVar71._12_4_ + fVar58;
              auVar67 = rsqrtps(auVar61,auVar47);
              fVar92 = auVar67._0_4_;
              fVar93 = auVar67._4_4_;
              fVar57 = auVar67._8_4_;
              fVar97 = auVar67._12_4_;
              local_908 = local_908 *
                          (_DAT_180b28510 - fVar92 * fVar92 * auVar71._0_4_) *
                          fVar92 * _DAT_180b27fa0;
              fStack_904 = fStack_904 *
                           (_UNK_180b28514 - fVar93 * fVar93 * auVar71._4_4_) *
                           fVar93 * _UNK_180b27fa4;
              fStack_900 = fStack_900 *
                           (_UNK_180b28518 - fVar57 * fVar57 * auVar71._8_4_) *
                           fVar57 * _UNK_180b27fa8;
              fStack_8fc = fStack_8fc *
                           (_UNK_180b2851c - fVar97 * fVar97 * auVar71._12_4_) *
                           fVar97 * _UNK_180b27fac;
            }
            bVar5 = DAT_180b26e1c <= param_9;
            pfVar21[0x20] = local_908;
            pfVar21[0x21] = fStack_904;
            pfVar21[0x22] = fStack_900;
            pfVar21[0x23] = fStack_8fc;
            if (bVar5) {
              FUN_1802675b0(lVar31,cVar3,&local_908,param_6);
              if (cVar3 == '\0') {
                auVar67 = *(undefined1 (*) [16])(lVar31 + 0x1020);
                fVar101 = auVar67._0_4_ + local_9c8;
                local_a58._4_4_ = auVar67._4_4_;
                uStack_a50._0_4_ = auVar67._8_4_;
                uStack_a50._4_4_ = auVar67._12_4_;
                auVar53._0_8_ = auVar67._4_8_ << 0x20;
                auVar53._8_4_ = (float)uStack_a50;
                auVar53._12_4_ = uStack_a50._4_4_;
                auVar8._4_8_ = auVar53._8_8_;
                auVar8._0_4_ = fVar101;
                auVar54._0_8_ = auVar8._0_8_ << 0x20;
                auVar54._8_4_ = (float)uStack_a50;
                auVar54._12_4_ = uStack_a50._4_4_;
                auVar9._4_8_ = auVar54._8_8_;
                auVar9._0_4_ = fVar101;
                auVar55._0_8_ = auVar9._0_8_ << 0x20;
                auVar55._8_4_ = (float)local_a58._4_4_ + local_9b8;
                auVar55._12_4_ = uStack_a50._4_4_;
                auVar52._4_12_ = auVar55._4_12_;
                auVar52._0_4_ = (float)uStack_a50 + local_a38;
                goto LAB_1807693bb;
              }
            }
            else {
              if (DAT_180b268a0 <= param_9) {
                if (param_9 <= DAT_180b26df4) {
                  fVar92 = local_4e8[lVar37 * 4];
                  fVar93 = local_4e8[lVar37 * 4 + 1];
                  fVar57 = *(float *)(&uStack_4e0 + lVar37 * 2);
                  fVar97 = *(float *)((longlong)&uStack_4e0 + lVar37 * 0x10 + 4);
                  fVar99 = fVar57 * fStack_900;
                  fVar85 = fVar97 * fStack_8fc;
                  local_788 = _DAT_180b28a50;
                  uStack_780 = _UNK_180b28a58;
                  auVar70._0_4_ = fVar99 + fVar92 * local_908;
                  auVar70._4_4_ = fVar85 + fVar93 * fStack_904;
                  auVar70._8_4_ = fVar99 + fVar99;
                  auVar70._12_4_ = fVar85 + fVar85;
                  auVar71._4_12_ = auVar70._4_12_;
                  auVar71._0_4_ = auVar70._0_4_ + auVar70._4_4_;
                  local_798 = _DAT_180b283f0;
                  uStack_790 = _DAT_180b283f8;
                  uVar32 = movmskps(cVar3 * 2,auVar71);
                  uVar39 = (ulonglong)(uVar32 & 1);
                  fVar99 = *(float *)(&local_798 + uVar39 * 2) * local_908;
                  fVar85 = *(float *)((longlong)&local_798 + uVar39 * 0x10 + 4) * fStack_904;
                  fVar64 = *(float *)(&uStack_790 + uVar39 * 2) * fStack_900;
                  fVar72 = *(float *)((longlong)&uStack_790 + uVar39 * 0x10 + 4) * fStack_8fc;
                  if (DAT_180b26dfc < (float)((uint)auVar71._0_4_ & DAT_180b28950)) {
                    fVar101 = fVar101 - param_9;
                    local_908 = fVar101 * fVar92 + param_9 * fVar99;
                    fStack_904 = fVar101 * fVar93 + param_9 * fVar85;
                    fStack_900 = fVar101 * fVar57 + param_9 * fVar64;
                    fStack_8fc = fVar101 * fVar97 + param_9 * fVar72;
                    fVar101 = fStack_8fc * fStack_8fc + local_908 * local_908;
                    fVar92 = fStack_900 * fStack_900 + fStack_904 * fStack_904;
                    fVar85 = fVar101 + fStack_904 * fStack_904 + fStack_900 * fStack_900;
                    fVar64 = fVar92 + local_908 * local_908 + fStack_8fc * fStack_8fc;
                    auVar48._0_4_ = fVar95 + fVar92 + fVar101;
                    auVar48._4_4_ = fVar42 + fVar101 + fVar92;
                    auVar48._8_4_ = fVar56 + fVar85;
                    auVar48._12_4_ = fVar58 + fVar64;
                    auVar71 = rsqrtps(auVar71,auVar48);
                    fVar93 = auVar71._0_4_;
                    fVar57 = auVar71._4_4_;
                    fVar97 = auVar71._8_4_;
                    fVar99 = auVar71._12_4_;
                    local_908 = local_908 *
                                (_DAT_180b28510 - fVar93 * fVar93 * (fVar92 + fVar101)) *
                                _DAT_180b27fa0 * fVar93;
                    fStack_904 = fStack_904 *
                                 (_UNK_180b28514 - fVar57 * fVar57 * (fVar101 + fVar92)) *
                                 _UNK_180b27fa4 * fVar57;
                    fStack_900 = fStack_900 *
                                 (_UNK_180b28518 - fVar97 * fVar97 * fVar85) *
                                 _UNK_180b27fa8 * fVar97;
                    fStack_8fc = fStack_8fc *
                                 (_UNK_180b2851c - fVar99 * fVar99 * fVar64) *
                                 _UNK_180b27fac * fVar99;
                  }
                  else {
                    fVar79 = acosf((float)((uint)auVar71._0_4_ & DAT_180b28950));
                    fVar41 = sinf(fVar79);
                    fVar101 = fVar101 / fVar41;
                    fVar41 = sinf(fVar79 - fVar79 * param_9);
                    fVar41 = fVar41 * fVar101;
                    fVar79 = sinf(fVar79 * param_9);
                    fVar79 = fVar79 * fVar101;
                    local_908 = fVar41 * fVar92 + fVar79 * fVar99;
                    fStack_904 = fVar41 * fVar93 + fVar79 * fVar85;
                    fStack_900 = fVar41 * fVar57 + fVar79 * fVar64;
                    fStack_8fc = fVar41 * fVar97 + fVar79 * fVar72;
                    fVar79 = _DAT_180b28430;
                    fVar41 = _UNK_180b28434;
                    fVar73 = _UNK_180b28438;
                    fVar76 = _UNK_180b2843c;
                  }
                }
              }
              else {
                local_908 = local_4e8[lVar37 * 4];
                fStack_904 = local_4e8[lVar37 * 4 + 1];
                fStack_900 = *(float *)(&uStack_4e0 + lVar37 * 2);
                fStack_8fc = *(float *)((longlong)&uStack_4e0 + lVar37 * 0x10 + 4);
              }
              fVar101 = fStack_8fc * fStack_8fc + local_908 * local_908;
              fVar92 = fStack_900 * fStack_900 + fStack_904 * fStack_904;
              fVar85 = fVar101 + fStack_904 * fStack_904 + fStack_900 * fStack_900;
              fVar64 = fVar92 + local_908 * local_908 + fStack_8fc * fStack_8fc;
              auVar49._0_4_ = fVar95 + fVar92 + fVar101;
              auVar49._4_4_ = fVar42 + fVar101 + fVar92;
              auVar49._8_4_ = fVar56 + fVar85;
              auVar49._12_4_ = fVar58 + fVar64;
              auVar67 = rsqrtps(auVar71,auVar49);
              fVar93 = auVar67._0_4_;
              fVar57 = auVar67._4_4_;
              fVar97 = auVar67._8_4_;
              fVar99 = auVar67._12_4_;
              local_908 = local_908 *
                          (_DAT_180b28510 - fVar93 * fVar93 * (fVar92 + fVar101)) *
                          _DAT_180b27fa0 * fVar93;
              fStack_904 = fStack_904 *
                           (_UNK_180b28514 - fVar57 * fVar57 * (fVar101 + fVar92)) *
                           _UNK_180b27fa4 * fVar57;
              fStack_900 = fStack_900 *
                           (_UNK_180b28518 - fVar97 * fVar97 * fVar85) * _UNK_180b27fa8 * fVar97;
              fStack_8fc = fStack_8fc *
                           (_UNK_180b2851c - fVar99 * fVar99 * fVar64) * _UNK_180b27fac * fVar99;
              FUN_1802675b0(lVar31,cVar3,&local_908,param_6);
              if (cVar3 == '\0') {
                fVar101 = *(float *)(lVar31 + 0x1028);
                uVar19 = *(undefined4 *)(lVar31 + 0x102c);
                auVar15._4_8_ = uStack_a50;
                auVar15._0_4_ = *(float *)(lVar31 + 0x1024);
                local_a58 = (undefined1  [8])(auVar15._0_8_ << 0x20);
                uStack_a50._0_4_ = fVar101;
                uStack_a50._4_4_ = (float)uVar19;
                fVar92 = local_9c8 * param_9 + *(float *)(lVar31 + 0x1020);
                auVar6._4_8_ = local_a58._8_8_;
                auVar6._0_4_ = fVar92;
                auVar50._0_8_ = auVar6._0_8_ << 0x20;
                auVar50._8_4_ = fVar101;
                auVar50._12_4_ = uVar19;
                auVar7._4_8_ = auVar50._8_8_;
                auVar7._0_4_ = fVar92;
                auVar51._0_8_ = auVar7._0_8_ << 0x20;
                auVar51._8_4_ = *(float *)(lVar31 + 0x1024) + local_9b8 * param_9;
                auVar51._12_4_ = uVar19;
                auVar52._4_12_ = auVar51._4_12_;
                auVar52._0_4_ = fVar101 + local_a38 * param_9;
LAB_1807693bb:
                *(ulonglong *)(lVar31 + 0x800) =
                     *(ulonglong *)(lVar31 + 0x800) | *(ulonglong *)(lVar31 + 0x810);
                uStack_a50._4_4_ = auVar52._12_4_;
                local_a58 = auVar52._4_8_;
                uStack_a50._0_4_ = (float)auVar52._0_4_;
                *(undefined1 (*) [16])(lVar31 + 0x1020) = _local_a58;
              }
            }
            lVar30 = local_950 * 0x1b0;
            bVar17 = *(byte *)(lVar30 + 0xf1 + *(longlong *)(param_6 + 0x140));
            if ('\x01' < (char)bVar17) {
              lVar37 = 0;
              uVar39 = (ulonglong)bVar17;
              do {
                cVar33 = *(char *)(lVar37 + *(longlong *)
                                             (lVar30 + 0xf8 + *(longlong *)(param_6 + 0x140)));
                if (cVar33 != cVar34) {
                  FUN_1802675b0(lVar31,cVar33,local_4e8 + (longlong)cVar33 * 4,param_6);
                }
                lVar37 = lVar37 + 1;
                uVar39 = uVar39 - 1;
                pfVar22 = local_a18;
              } while (uVar39 != 0);
            }
            pfVar22 = pfVar22 + -8;
            local_a5c = local_a5c - 1;
            local_8d8 = local_8d8 + -1;
            pfVar21 = pfVar21 + -4;
            param_1 = local_a08;
            lVar30 = local_928;
            fVar101 = fVar104;
            fVar92 = fVar102;
            fVar93 = fVar103;
            fVar57 = fVar96;
          } while (-1 < local_8d8);
        }
      }
    }
  }
  else {
    puVar20 = &local_768;
    lVar30 = 8;
    do {
      asset_metadata_get_self(puVar20);
      uVar32 = DAT_180b28950;
      fVar101 = DAT_180b26e1c;
      fVar38 = DAT_180b26df4;
      fVar29 = DAT_180b268a0;
      puVar20 = puVar20 + 2;
      lVar30 = lVar30 + -1;
    } while (lVar30 != 0);
    cVar33 = *(char *)(param_1 + 0xa4);
    uVar18 = 0;
    if ('\0' < *(char *)(param_1 + 0xa6)) {
      pfVar22 = (float *)(param_1 + 0x130);
      do {
        uVar18 = local_a74;
        if ((int)cVar33 == param_7) break;
        pfVar21 = (float *)FUN_180266c00(param_2,cVar33,param_6);
        fVar90 = *pfVar21;
        fVar91 = pfVar21[1];
        fVar92 = pfVar21[2];
        fVar93 = pfVar21[3];
        if (fVar29 <= param_9) {
          if (param_9 <= fVar38) {
            fVar57 = fVar92 * pfVar22[2];
            fVar59 = fVar93 * pfVar22[3];
            local_7a8 = _DAT_180b28a50;
            uStack_7a0 = _UNK_180b28a58;
            auVar65._0_4_ = fVar57 + fVar90 * *pfVar22;
            auVar65._4_4_ = fVar59 + fVar91 * pfVar22[1];
            auVar65._8_4_ = fVar57 + fVar57;
            auVar65._12_4_ = fVar59 + fVar59;
            auVar66._4_12_ = auVar65._4_12_;
            auVar66._0_4_ = auVar65._0_4_ + auVar65._4_4_;
            uStack_7b0 = _DAT_180b283f8;
            local_7b8 = (undefined1  [8])_DAT_180b283f0;
            uVar18 = movmskps((int)pfVar21,auVar66);
            lVar30 = (ulonglong)(uVar18 & 1) * 0x10;
            fVar57 = *(float *)(local_7b8 + lVar30);
            fVar59 = *(float *)(local_7b8 + lVar30 + 4);
            fVar95 = *(float *)(local_7b8 + lVar30 + 8);
            fVar42 = *(float *)(local_7b8 + lVar30 + 0xc);
            fVar56 = *pfVar22;
            fVar58 = pfVar22[1];
            fVar79 = pfVar22[2];
            fVar81 = pfVar22[3];
            if (DAT_180b26dfc < (float)((uint)auVar66._0_4_ & uVar32)) {
              fVar83 = fVar101 - param_9;
              fVar90 = fVar83 * fVar90 + param_9 * fVar57 * fVar56;
              fVar91 = fVar83 * fVar91 + param_9 * fVar59 * fVar58;
              fVar92 = fVar83 * fVar92 + param_9 * fVar95 * fVar79;
              fVar93 = fVar83 * fVar93 + param_9 * fVar42 * fVar81;
              fVar57 = fVar93 * fVar93 + fVar90 * fVar90;
              fVar59 = fVar92 * fVar92 + fVar91 * fVar91;
              fVar79 = fVar57 + fVar91 * fVar91 + fVar92 * fVar92;
              fVar81 = fVar59 + fVar90 * fVar90 + fVar93 * fVar93;
              auVar44._0_4_ = ram0x000180b27bc0 + fVar59 + fVar57;
              auVar44._4_4_ = _UNK_180b27bc4 + fVar57 + fVar59;
              auVar44._8_4_ = _UNK_180b27bc8 + fVar79;
              auVar44._12_4_ = _UNK_180b27bcc + fVar81;
              auVar67 = rsqrtps(auVar66,auVar44);
              fVar95 = auVar67._0_4_;
              fVar42 = auVar67._4_4_;
              fVar56 = auVar67._8_4_;
              fVar58 = auVar67._12_4_;
              fVar90 = fVar90 * (_DAT_180b28510 - fVar95 * fVar95 * (fVar59 + fVar57)) *
                                _DAT_180b27fa0 * fVar95;
              fVar91 = fVar91 * (_UNK_180b28514 - fVar42 * fVar42 * (fVar57 + fVar59)) *
                                _UNK_180b27fa4 * fVar42;
              fVar92 = fVar92 * (_UNK_180b28518 - fVar56 * fVar56 * fVar79) *
                                _UNK_180b27fa8 * fVar56;
              fVar93 = fVar93 * (_UNK_180b2851c - fVar58 * fVar58 * fVar81) *
                                _UNK_180b27fac * fVar58;
            }
            else {
              fVar83 = acosf((float)((uint)auVar66._0_4_ & uVar32));
              fVar40 = sinf(fVar83);
              fVar40 = fVar101 / fVar40;
              fVar41 = sinf(fVar83 - fVar83 * param_9);
              fVar41 = fVar41 * fVar40;
              fVar83 = sinf(fVar83 * param_9);
              fVar83 = fVar83 * fVar40;
              fVar90 = fVar41 * fVar90 + fVar83 * fVar57 * fVar56;
              fVar91 = fVar41 * fVar91 + fVar83 * fVar59 * fVar58;
              fVar92 = fVar41 * fVar92 + fVar83 * fVar95 * fVar79;
              fVar93 = fVar41 * fVar93 + fVar83 * fVar42 * fVar81;
            }
          }
          else {
            fVar90 = *pfVar22;
            fVar91 = pfVar22[1];
            fVar92 = pfVar22[2];
            fVar93 = pfVar22[3];
          }
        }
        uVar18 = local_a74 + 1;
        uVar26 = (int)local_960 + 1;
        local_960 = (ulonglong)uVar26;
        pfVar21 = (float *)(((longlong)local_898 - param_1) + (longlong)pfVar22);
        *pfVar21 = fVar90;
        pfVar21[1] = fVar91;
        pfVar21[2] = fVar92;
        pfVar21[3] = fVar93;
        pfVar22 = pfVar22 + 4;
        cVar33 = *(char *)((longlong)cVar33 + 0x100 + param_6);
        local_a74 = uVar18;
      } while ((int)uVar26 < (int)*(char *)(param_1 + 0xa6));
    }
    fVar29 = (float)(uVar18 - 1);
    uVar39 = (ulonglong)(int)fVar29;
    if (-1 < (int)fVar29) {
      pfVar22 = (float *)(&local_768 + uVar39 * 2);
      uVar27 = uVar39;
      local_a70[0] = fVar29;
      do {
        cVar33 = *(char *)(local_a08 + 0xa4);
        fVar38 = (float)uVar27;
        if (0 < (int)fVar38) {
          uVar27 = uVar27 & 0xffffffff;
          do {
            cVar33 = *(char *)((longlong)cVar33 + 0x100 + param_6);
            uVar27 = uVar27 - 1;
          } while (uVar27 != 0);
        }
        uVar35 = (ulonglong)cVar33;
        local_928 = uVar35 * 0x1b0;
        if (fVar38 == fVar29) {
          if (cVar33 != '\0') {
            pfVar21 = (float *)FUN_180266c00(param_2,*(undefined1 *)(uVar35 + 0x100 + param_6),
                                             param_6);
            fVar101 = *pfVar21;
            fVar90 = pfVar21[1];
            fVar91 = pfVar21[2];
            fVar92 = pfVar21[3];
            fVar29 = local_a70[0];
            goto LAB_1807673c0;
          }
          uVar43 = *(undefined8 *)(pfVar22 + 2);
          *(undefined8 *)(param_2 + 0x820) = *(undefined8 *)pfVar22;
          *(undefined8 *)(param_2 + 0x828) = uVar43;
        }
        else {
          fVar101 = pfVar22[4];
          fVar90 = pfVar22[5];
          fVar91 = pfVar22[6];
          fVar92 = pfVar22[7];
LAB_1807673c0:
          fVar93 = *pfVar22;
          fVar57 = pfVar22[1];
          fVar59 = pfVar22[2];
          fVar95 = pfVar22[3];
          fVar79 = fVar95 * fVar91 * _DAT_180b28430;
          fVar81 = fVar57 * fVar92 * _UNK_180b28434;
          fVar83 = fVar59 * fVar90 * _UNK_180b28438;
          fVar42 = fVar93 * fVar90 * _DAT_180b28430;
          fVar56 = fVar93 * fVar91 * _UNK_180b28434;
          fVar58 = fVar93 * fVar92 * _UNK_180b28438;
          pfVar21 = (float *)(param_2 + (uVar35 + 0x82) * 0x10);
          *pfVar21 = fVar95 * fVar92 * _UNK_180b2843c + fVar93 * fVar101 * _UNK_180b2843c +
                     fVar59 * fVar91 + fVar57 * fVar90;
          pfVar21[1] = fVar79 + fVar42 + fVar57 * fVar101 + fVar59 * fVar92;
          pfVar21[2] = fVar81 + fVar56 + fVar59 * fVar101 + fVar95 * fVar90;
          pfVar21[3] = fVar83 + fVar58 + fVar95 * fVar101 + fVar57 * fVar91;
        }
        uVar27 = (ulonglong)((int)fVar38 - 1);
        pfVar22 = pfVar22 + -4;
        *(ulonglong *)(param_2 + 0x800) =
             *(ulonglong *)(param_2 + 0x800) |
             *(ulonglong *)(*(longlong *)(param_6 + 0x140) + 0xe8 + local_928);
        uVar39 = uVar39 - 1;
        *(ulonglong *)(param_2 + 0x808) = *(ulonglong *)(param_2 + 0x808) | 1L << (uVar35 & 0x3f);
      } while (-1 < (longlong)uVar39);
    }
  }
  return;
}



