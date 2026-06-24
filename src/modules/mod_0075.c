/* Module 75: address range 0x180711990 .. 0x180712100 */
/* 4 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_180711990 @ 0x180711990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_180711990(undefined8 param_1,undefined4 param_2,float *param_3,undefined4 param_4,float param_5)

{
  float fVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float _X;
  float fVar10;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined4 local_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined1 local_98 [40];
  undefined4 local_70;
  
  fVar10 = *param_3;
  fVar8 = param_3[1];
  fVar9 = param_3[2];
  fStack_9c = param_3[3];
  fVar5 = fVar8 * fVar8 + fVar10 * fVar10 + fVar9 * fVar9;
  auVar7 = rsqrtss(ZEXT416((uint)fVar5),ZEXT416((uint)fVar5));
  fVar6 = auVar7._0_4_;
  fVar5 = _DAT_180b27fa0 * fVar6 * (_DAT_180b28510 - fVar5 * fVar6 * fVar6);
  fVar8 = fVar8 * fVar5;
  fVar10 = fVar5 * fVar10;
  fVar9 = fVar9 * fVar5;
  local_a8 = fVar10;
  fStack_a4 = fVar8;
  fStack_a0 = fVar9;
  lVar3 = FUN_180689020(local_98,param_2,auVar7._0_8_,param_4,DAT_180b26978);
  fVar5 = *param_3;
  fVar6 = param_3[1];
  fVar1 = param_3[2];
  local_70 = *(undefined4 *)(lVar3 + 0x10);
  _X = fVar6 * fVar8 + fVar5 * fVar10 + fVar1 * fVar9;
  if (_X < _DAT_180b26e00) {
    local_b4 = fVar5 * fVar9 - fVar1 * fVar10;
    local_b8 = fVar1 * fVar8 - fVar6 * fVar9;
    local_b0 = fVar6 * fVar10 - fVar5 * fVar8;
    local_ac = DAT_180b27598;
    fVar5 = local_b4 * local_b4 + local_b8 * local_b8 + local_b0 * local_b0;
    auVar7 = rsqrtss(ZEXT416((uint)fVar5),ZEXT416((uint)fVar5));
    fVar6 = auVar7._0_4_;
    fVar5 = _DAT_180b27fa0 * fVar6 * (_DAT_180b28510 - fVar5 * fVar6 * fVar6);
    local_b8 = local_b8 * fVar5;
    local_b4 = local_b4 * fVar5;
    local_b0 = local_b0 * fVar5;
    fVar5 = acosf(_X);
    puVar4 = (undefined8 *)
             FUN_180617340(&local_a8,local_98,&local_b8,fVar5 * (param_5 + DAT_180b26e1c));
    uVar2 = puVar4[1];
    *(undefined8 *)param_3 = *puVar4;
    *(undefined8 *)(param_3 + 2) = uVar2;
  }
  return local_70;
}




/* FUN_180711bd0 @ 0x180711bd0 */

undefined8 * FUN_180711bd0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = Weapon_with_rope_anim_system::vftable;
  if (param_1[0xc] != 0) {
    FUN_18074b280();
  }
  param_1[0xc] = 0;
  if (param_1[0xd] != 0) {
    FUN_18074b280();
  }
  param_1[0xd] = 0;
  if (param_1[0xe] != 0) {
    FUN_18074b280();
  }
  param_1[0xe] = 0;
  if (param_1[0xf] != 0) {
    FUN_18074b280();
  }
  param_1[0xf] = 0;
  param_1[0x14] = rglAnim_node::vftable;
  *param_1 = rglAnim_tree::vftable;
  *param_1 = rglAnim_node::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180711ca0 @ 0x180711ca0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180711ca0(longlong param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  char cVar6;
  float *pfVar7;
  longlong lVar8;
  undefined1 *puVar9;
  float *pfVar10;
  char *_Src;
  longlong lVar11;
  float *pfVar12;
  float fVar13;
  undefined1 auStack_2c8 [32];
  undefined4 local_2a8;
  longlong local_2a0;
  undefined8 local_298;
  undefined8 *local_290;
  undefined **local_288;
  char *local_280;
  int local_278;
  char local_270 [88];
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 local_188 [128];
  undefined1 local_108 [128];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_74;
  ulonglong local_68;
  
  local_298 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_2c8;
  pfVar7 = (float *)0x0;
  local_2a8 = 0;
  cVar2 = *(char *)(*(longlong *)(param_2 + 0x248) + 0x148);
  lVar8 = (longlong)cVar2;
  pfVar12 = pfVar7;
  local_2a0 = param_2;
  local_290 = param_3;
  if (cVar2 != '\0') {
    pfVar12 = (float *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 << 4,3);
  }
  *(float **)(param_1 + 0x60) = pfVar12;
  pfVar12 = pfVar7;
  if (cVar2 != '\0') {
    pfVar12 = (float *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 << 4,3);
  }
  *(float **)(param_1 + 0x68) = pfVar12;
  pfVar12 = pfVar7;
  if (cVar2 != '\0') {
    pfVar12 = (float *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 << 4,3);
  }
  *(float **)(param_1 + 0x70) = pfVar12;
  iVar5 = (int)cVar2;
  pfVar12 = pfVar7;
  if (iVar5 != 0) {
    pfVar12 = (float *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 4,3);
  }
  *(float **)(param_1 + 0x78) = pfVar12;
  uVar4 = _UNK_180b28938;
  uVar3 = _DAT_180b28930;
  fVar13 = 0.0;
  cVar6 = '\0';
  if (0 < iVar5) {
    pfVar10 = pfVar7;
    do {
      lVar11 = (longlong)cVar6;
      lVar8 = *(longlong *)(param_1 + 0x60);
      *(undefined8 *)(lVar8 + lVar11 * 0x10) = 0;
      *(undefined8 *)(lVar8 + 8 + lVar11 * 0x10) = 0;
      puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x68) + lVar11 * 0x10);
      *puVar1 = uVar3;
      puVar1[1] = uVar4;
      puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x70) + lVar11 * 0x10);
      *puVar1 = uVar3;
      puVar1[1] = uVar4;
      lVar8 = lVar11 * 0x1b0 + *(longlong *)(*(longlong *)(param_2 + 0x248) + 0x140);
      *(float *)(*(longlong *)(param_1 + 0x78) + lVar11 * 4) =
           SQRT(*(float *)(lVar8 + 0x80) * *(float *)(lVar8 + 0x80) +
                *(float *)(lVar8 + 0x84) * *(float *)(lVar8 + 0x84) +
                *(float *)(lVar8 + 0x88) * *(float *)(lVar8 + 0x88));
      pfVar12 = *(float **)(param_1 + 0x78);
      if ('\x01' < cVar6) {
        fVar13 = fVar13 + pfVar12[lVar11];
      }
      if ((int)pfVar10 == cVar2 + -1) {
        fVar13 = fVar13 + pfVar12[lVar11];
      }
      cVar6 = cVar6 + '\x01';
      pfVar10 = (float *)(ulonglong)(uint)(int)cVar6;
    } while (cVar6 < iVar5);
  }
  *pfVar12 = fVar13;
  *(undefined4 *)(param_1 + 0x88) = 0x7149f2ca;
  *(undefined4 *)(param_1 + 0x8c) = 0x3f800000;
  pfVar12 = pfVar7;
  if (0 < *(int *)(param_3 + 2)) {
    local_288 = rglConstString<64>::vftable;
    local_280 = local_270;
    local_270[0] = '\0';
    local_278 = *(int *)(param_3 + 2);
    _Src = "";
    if ((char *)param_3[1] != (char *)0x0) {
      _Src = (char *)param_3[1];
    }
    strcpy_s(local_270,0x40,_Src);
    pfVar12 = (float *)0x1;
    local_2a8 = 1;
    if ((0 < local_278) && (iVar5 = FUN_1805a0fd0(&DAT_180da4c20,&local_288), iVar5 != -1)) {
      iVar5 = *(int *)(DAT_180da4c58 + (longlong)iVar5 * 4);
      if (iVar5 != -1) {
        pfVar7 = *(float **)(DAT_180da4c78 + (longlong)iVar5 * 8);
      }
      goto LAB_180711f4e;
    }
  }
  pfVar7 = (float *)0x0;
LAB_180711f4e:
  *(float **)(param_1 + 0x80) = pfVar7;
  uVar4 = _DAT_180ae2668;
  uVar3 = _DAT_180ae2660;
  if (pfVar12 != (float *)0x0) {
    local_2a8 = 0;
    local_288 = rglString_base::vftable;
  }
  cVar2 = *(char *)(*(longlong *)(param_2 + 0x248) + 0x148);
  cVar6 = cVar2 + -1;
  puVar9 = local_188;
  lVar8 = 8;
  lVar11 = 8;
  do {
    asset_metadata_get_self(puVar9);
    puVar9 = puVar9 + 0x10;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  puVar9 = local_108;
  do {
    asset_metadata_get_self(puVar9);
    puVar9 = puVar9 + 0x10;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  *(undefined4 *)(param_1 + 0x140) = 9;
  *(char *)(param_1 + 0x144) = cVar6;
  *(char *)(param_1 + 0x145) = cVar6;
  *(char *)(param_1 + 0x146) = cVar2 + -2;
  *(undefined1 *)(param_1 + 0x264) = local_74;
  *(undefined8 *)(param_1 + 0x250) = local_88;
  *(undefined8 *)(param_1 + 600) = uStack_80;
  *(undefined4 *)(param_1 + 0x260) = 2;
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined8 *)(param_1 + 0xb0) = uVar3;
  *(undefined8 *)(param_1 + 0xb8) = uVar4;
  *(undefined8 *)(param_1 + 0xc0) = local_218;
  *(undefined8 *)(param_1 + 200) = uStack_210;
  *(undefined8 *)(param_1 + 0xd0) = local_208;
  *(undefined8 *)(param_1 + 0xd8) = uStack_200;
  *(undefined8 *)(param_1 + 0xe0) = local_1f8;
  *(undefined8 *)(param_1 + 0xe8) = uStack_1f0;
  *(undefined8 *)(param_1 + 0xf0) = local_1e8;
  *(undefined8 *)(param_1 + 0xf8) = uStack_1e0;
  *(undefined8 *)(param_1 + 0x100) = local_1d8;
  *(undefined8 *)(param_1 + 0x108) = uStack_1d0;
  *(undefined8 *)(param_1 + 0x110) = local_1c8;
  *(undefined8 *)(param_1 + 0x118) = uStack_1c0;
  *(undefined4 *)(param_1 + 0x120) = local_1b8;
  *(undefined4 *)(param_1 + 0x124) = uStack_1b4;
  *(undefined4 *)(param_1 + 0x128) = uStack_1b0;
  *(undefined4 *)(param_1 + 300) = uStack_1ac;
  *(undefined4 *)(param_1 + 0x130) = local_1a8;
  *(undefined4 *)(param_1 + 0x134) = uStack_1a4;
  *(undefined4 *)(param_1 + 0x138) = uStack_1a0;
  *(undefined4 *)(param_1 + 0x13c) = uStack_19c;
  *(undefined1 *)(param_1 + 0x280) = 1;
  *(undefined4 *)(param_1 + 0x274) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x278) = 0x7149f2ca;
  if (*(float *)(param_1 + 0x270) == 0.0) {
    FUN_180761a70(param_1 + 0xa0,local_2a0);
  }
  *(undefined4 *)(param_1 + 0x270) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x27c) = 0x42200000;
  *param_3 = rglString_base::vftable;
  return;
}




/* FUN_180712100 @ 0x180712100 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180712100(longlong param_1,longlong param_2,longlong param_3)

{
  undefined8 *puVar1;
  float *pfVar2;
  longlong *plVar3;
  ulonglong *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  float fVar8;
  byte bVar9;
  char cVar10;
  int iVar11;
  int *piVar12;
  undefined8 *puVar13;
  float *pfVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined ***pppuVar18;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint uVar22;
  int iVar23;
  longlong lVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  longlong lVar27;
  int iVar28;
  longlong lVar29;
  int iVar30;
  undefined4 uVar31;
  float fVar32;
  undefined1 auVar33 [16];
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined1 auStack_1428 [32];
  undefined8 *local_1408;
  undefined8 local_1400;
  undefined4 local_13f8;
  undefined4 local_13f0;
  float local_13e8;
  undefined1 local_13e0;
  byte local_13d8;
  undefined8 local_13d0;
  undefined8 uStack_13c8;
  undefined8 local_13b8;
  undefined8 uStack_13b0;
  undefined8 local_13a8;
  undefined8 uStack_13a0;
  undefined8 local_1398;
  undefined8 uStack_1390;
  float local_1388;
  int local_1384;
  float local_1380;
  float local_137c;
  float local_1378;
  longlong local_1370;
  float local_1368;
  float local_1364;
  float local_1360;
  float local_135c;
  float local_1358;
  float local_1354;
  float local_1350;
  float local_134c;
  float local_1348;
  float local_1344;
  ulonglong local_1338;
  ulonglong uStack_1330;
  undefined8 local_1328;
  undefined8 uStack_1320;
  undefined8 local_1318;
  undefined8 uStack_1310;
  undefined8 local_1308;
  undefined8 uStack_1300;
  float local_12f8;
  float fStack_12f4;
  float fStack_12f0;
  undefined4 uStack_12ec;
  float local_12e8;
  float local_12e4;
  float local_12e0;
  float local_12dc;
  float local_12d8;
  longlong local_12d0;
  float local_12c8;
  float local_12c4;
  undefined8 local_12c0;
  ulonglong uStack_12b8;
  undefined8 local_12b0;
  ulonglong uStack_12a8;
  undefined8 local_12a0;
  undefined8 uStack_1298;
  ulonglong local_1290;
  float local_1288;
  float fStack_1284;
  float fStack_1280;
  undefined4 uStack_127c;
  longlong local_1278;
  undefined8 uStack_1270;
  undefined8 local_1268;
  undefined8 uStack_1260;
  undefined8 local_1258;
  undefined8 uStack_1250;
  undefined8 local_1248;
  undefined8 uStack_1240;
  longlong local_1228 [2];
  longlong local_1218 [2];
  undefined8 local_1208;
  undefined **local_11f8;
  longlong local_11f0;
  uint local_11e8;
  undefined **local_1198 [2];
  int local_1188;
  undefined8 local_1138;
  undefined8 uStack_1130;
  undefined4 local_10a8;
  float afStack_d38 [256];
  ulonglong local_938;
  ulonglong local_928;
  byte local_f8;
  undefined1 local_f6;
  ulonglong local_e8;
  
  local_1208 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_1428;
  lVar27 = *(longlong *)(param_2 + 0x248);
  local_13d8 = *(byte *)(lVar27 + 0x148);
  local_1370 = param_2;
  local_12d0 = lVar27;
  local_1278 = param_3;
  local_1228[0] = param_1;
  FUN_180357cb0(param_3);
  local_12c4 = *(float *)(param_1 + 0x8c);
  if ((0.0 < local_12c4) &&
     ((lVar19 = *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x170), lVar19 == 0 ||
      (*(longlong *)(lVar19 + 0x170) == 0)))) {
    local_12c4 = 0.0;
  }
  fVar34 = local_12c4;
  lVar19 = *(longlong *)(*(longlong *)(*(longlong *)(param_2 + 0x10) + 0x170) + 0x170);
  uVar15 = 0;
  iVar11 = 0;
  uVar20 = 0;
  uVar21 = uVar15;
  if ((((lVar19 != 0) && (lVar19 = *(longlong *)(lVar19 + 0x298), uVar21 = uVar20, lVar19 != 0)) &&
      (plVar3 = *(longlong **)(lVar19 + 0x250), plVar3 != (longlong *)0x0)) &&
     (cVar10 = (**(code **)(*plVar3 + 0x30))(), cVar10 != '\0')) {
    lVar19 = *(longlong *)
              (*(longlong *)
                (*(longlong *)(*(longlong *)(*(longlong *)(param_2 + 0x10) + 0x170) + 0x170) + 0x298
                ) + 0x250);
    uVar21 = lVar19 + 0x12c0;
    iVar11 = *(int *)(lVar19 + 0x12d0);
  }
  piVar12 = (int *)(**(code **)(*(longlong *)**(undefined8 **)(param_2 + 0x1e8) + 0x140))
                             ((longlong *)**(undefined8 **)(param_2 + 0x1e8),&local_1338);
  lVar19 = local_1370;
  lVar29 = (longlong)iVar11;
  local_1218[0] = lVar29;
  if ((*piVar12 == 0) || (fVar34 <= 0.0)) {
    fVar34 = DAT_180b27584;
    if (*(char *)(param_1 + 0x94) != '\0') {
      fVar34 = 0.0;
    }
    *(float *)(param_1 + 0x88) = fVar34;
    fVar34 = 0.0;
    if (iVar11 < 1) {
LAB_1807140dc:
      uVar21 = 0;
      if (*(longlong *)(param_1 + 0x80) == 0) {
        if ('\0' < (char)local_13d8) {
          fVar34 = DAT_180b26e1c - fVar34;
          pfVar14 = (float *)(param_3 + 0x820);
          uVar20 = (ulonglong)local_13d8;
          uVar15 = uVar21;
          do {
            cVar10 = FUN_180488800(pfVar14,*(longlong *)(lVar27 + 0x140) + 0x90 + uVar21);
            if (cVar10 == '\0') {
              pfVar2 = (float *)(uVar21 + 0x90 + *(longlong *)(lVar27 + 0x140));
              fVar39 = *pfVar2;
              fVar37 = pfVar2[1];
              fVar38 = pfVar2[2];
              fVar42 = pfVar2[3];
            }
            else {
              puVar13 = (undefined8 *)(uVar21 + 0x90 + *(longlong *)(lVar27 + 0x140));
              local_1268 = *puVar13;
              uStack_1260 = puVar13[1];
              xor_decode_value4(&local_1268);
              fVar38 = (float)uStack_1260;
              fVar42 = uStack_1260._4_4_;
              fVar39 = (float)local_1268;
              fVar37 = local_1268._4_4_;
            }
            *pfVar14 = fVar34 * fVar39 + *pfVar14;
            pfVar14[1] = fVar34 * fVar37 + pfVar14[1];
            pfVar14[2] = fVar34 * fVar38 + pfVar14[2];
            pfVar14[3] = fVar34 * fVar42 + pfVar14[3];
            *(ulonglong *)(param_3 + 0x800) =
                 *(ulonglong *)(param_3 + 0x800) |
                 *(ulonglong *)(uVar21 + 0xe8 + *(longlong *)(lVar27 + 0x140));
            *(ulonglong *)(param_3 + 0x808) =
                 *(ulonglong *)(param_3 + 0x808) | 1L << (uVar15 & 0x3f);
            uVar15 = uVar15 + 1;
            pfVar14 = pfVar14 + 4;
            uVar21 = uVar21 + 0x1b0;
            uVar20 = uVar20 - 1;
          } while (uVar20 != 0);
        }
      }
      else {
        local_1408 = *(undefined8 **)(local_1370 + 0x248);
        FUN_1804855a0(*(longlong *)(param_1 + 0x80),param_3,0,DAT_180b26e1c - fVar34);
      }
    }
    else {
      pfVar14 = (float *)(uVar21 + 0x24);
      do {
        conststring64_construct_from_string(&local_11f8,*(longlong *)(pfVar14 + -3) + 0x10);
        if (local_11e8 + 7 < 0x3f) {
          *(char (*) [8])((ulonglong)local_11e8 + local_11f0) = s__weapon_180b23b20;
          local_11e8 = local_11e8 + 7;
        }
        lVar24 = FUN_1805a1460(&DAT_180da4c20,&local_11f8);
        if (lVar24 != 0) {
          local_1408 = *(undefined8 **)(lVar19 + 0x248);
          FUN_1804855a0(lVar24,param_3,pfVar14[-1],*pfVar14);
          fVar34 = fVar34 + *pfVar14;
        }
        local_11f8 = rglString_base::vftable;
        pfVar14 = pfVar14 + 0x12;
        lVar29 = lVar29 + -1;
      } while (lVar29 != 0);
      if (fVar34 < DAT_180b26e0c) goto LAB_1807140dc;
    }
    FUN_1804b2e20(param_3);
    uVar7 = _UNK_180b28938;
    uVar16 = _DAT_180b28930;
    uVar22 = (uint)local_13d8;
    if ((char)local_13d8 < '\x01') {
      return;
    }
    lVar27 = 0;
    uVar21 = (ulonglong)uVar22;
    do {
      puVar13 = (undefined8 *)(*(longlong *)(param_1 + 0x70) + lVar27);
      *puVar13 = uVar16;
      puVar13[1] = uVar7;
      lVar27 = lVar27 + 0x10;
      uVar21 = uVar21 - 1;
    } while (uVar21 != 0);
    goto LAB_180713f78;
  }
  lVar19 = *(longlong *)(local_1370 + 0x10);
  uVar31 = vec3_length(lVar19 + 0x70);
  puVar13 = (undefined8 *)FUN_180617a40(lVar19 + 0x70,&local_12c0,uVar31);
  local_1328 = *puVar13;
  uStack_1320 = puVar13[1];
  local_1318 = puVar13[2];
  uStack_1310 = puVar13[3];
  local_1308 = puVar13[4];
  uStack_1300 = puVar13[5];
  local_12f8 = *(float *)(lVar19 + 0xa0);
  fStack_12f4 = *(float *)(lVar19 + 0xa4);
  fStack_12f0 = *(float *)(lVar19 + 0xa8);
  uStack_12ec = *(undefined4 *)(lVar19 + 0xac);
  cVar10 = FUN_180353a80(&local_1318);
  if ((cVar10 == '\0') || (cVar10 = FUN_180353a80(&local_1308), cVar10 == '\0')) {
    fVar34 = (float)uStack_1310 * (float)uStack_1310 +
             local_1318._4_4_ * local_1318._4_4_ + (float)local_1318 * (float)local_1318;
    auVar33 = rsqrtss(ZEXT416((uint)fVar34),ZEXT416((uint)fVar34));
    fVar39 = auVar33._0_4_;
    fVar38 = _DAT_180b27fa0 * fVar39 * (_DAT_180b28510 - fVar34 * fVar39 * fVar39);
    fVar41 = (float)local_1318 * fVar38;
    fVar42 = local_1318._4_4_ * fVar38;
    local_1318 = CONCAT44(fVar42,fVar41);
    fVar38 = (float)uStack_1310 * fVar38;
    uStack_1310 = CONCAT44(uStack_1310._4_4_,fVar38);
    fVar34 = (float)uStack_1300 * (float)uStack_1300 +
             local_1308._4_4_ * local_1308._4_4_ + (float)local_1308 * (float)local_1308;
    auVar33 = rsqrtss(ZEXT416((uint)fVar34),ZEXT416((uint)fVar34));
    fVar39 = auVar33._0_4_;
    fVar34 = _DAT_180b27fa0 * fVar39 * (_DAT_180b28510 - fVar34 * fVar39 * fVar39);
    fVar37 = (float)local_1308 * fVar34;
    fVar39 = local_1308._4_4_ * fVar34;
    local_1308 = CONCAT44(fVar39,fVar37);
    fVar34 = (float)uStack_1300 * fVar34;
    uStack_1300 = CONCAT44(uStack_1300._4_4_,fVar34);
  }
  else {
    fVar34 = (float)uStack_1300;
    fVar39 = local_1308._4_4_;
    fVar37 = (float)local_1308;
    fVar38 = (float)uStack_1310;
    fVar42 = local_1318._4_4_;
    fVar41 = (float)local_1318;
  }
  fVar8 = DAT_180b26e1c;
  lVar19 = *(longlong *)(lVar27 + 0x140);
  fVar36 = *(float *)(lVar19 + 0x1e4);
  fVar43 = *(float *)(lVar19 + 0x1e0);
  fVar32 = *(float *)(lVar19 + 0x1e8);
  fStack_1280 = (float)uStack_1320 * fVar43 + fVar38 * fVar36 + fVar34 * fVar32 + fStack_12f0;
  fStack_1284 = local_1328._4_4_ * fVar43 + fVar42 * fVar36 + fVar39 * fVar32 + fStack_12f4;
  local_1288 = (float)local_1328 * fVar43 + fVar41 * fVar36 + fVar37 * fVar32 + local_12f8;
  uStack_127c = 0x7f7fffff;
  uVar20 = (ulonglong)(char)local_13d8;
  iVar11 = (int)(char)local_13d8;
  local_1384 = iVar11;
  local_1290 = uVar20;
  if (DAT_180b277d4 == *(float *)(*(longlong *)(param_1 + 0x70) + -0x10 + uVar20 * 0x10)) {
    if (*(longlong *)(param_1 + 0x80) == 0) {
      if ('\0' < (char)local_13d8) {
        puVar13 = (undefined8 *)(param_3 + 0x820);
        uVar26 = (ulonglong)local_13d8;
        uVar17 = uVar15;
        uVar25 = uVar15;
        do {
          puVar1 = (undefined8 *)(uVar17 + 0x90 + *(longlong *)(lVar27 + 0x140));
          uVar16 = puVar1[1];
          *puVar13 = *puVar1;
          puVar13[1] = uVar16;
          *(ulonglong *)(param_3 + 0x800) =
               *(ulonglong *)(param_3 + 0x800) |
               *(ulonglong *)(uVar17 + 0xe8 + *(longlong *)(lVar27 + 0x140));
          *(ulonglong *)(param_3 + 0x808) = *(ulonglong *)(param_3 + 0x808) | 1L << (uVar25 & 0x3f);
          uVar25 = uVar25 + 1;
          puVar13 = puVar13 + 2;
          uVar17 = uVar17 + 0x1b0;
          uVar26 = uVar26 - 1;
        } while (uVar26 != 0);
      }
    }
    else {
      local_1408 = *(undefined8 **)(local_1370 + 0x248);
      FUN_1804855a0(*(longlong *)(param_1 + 0x80),param_3,0,DAT_180b26e1c);
      uVar20 = (ulonglong)local_13d8;
    }
    FUN_180266c00(param_3,(int)uVar20 + -1);
    iVar28 = local_1384;
    if (0 < iVar11) {
      uStack_13a0._4_4_ = 3.4028235e+38;
      lVar19 = 0;
      do {
        puVar13 = (undefined8 *)FUN_180266c00(param_3,uVar15 & 0xff,lVar27);
        local_1258 = *puVar13;
        uStack_1250 = puVar13[1];
        puVar13 = (undefined8 *)(param_3 + ((longlong)(char)uVar15 + 0x40) * 0x10);
        local_1248 = *puVar13;
        uStack_1240 = puVar13[1];
        pfVar14 = (float *)FUN_1801f0df0(&local_1258,&local_1398);
        fVar34 = pfVar14[1];
        fVar39 = *pfVar14;
        fVar37 = pfVar14[2];
        uStack_13a0._0_4_ =
             (float)uStack_1320 * fVar39 + (float)uStack_1310 * fVar34 + (float)uStack_1300 * fVar37
             + fStack_12f0;
        fVar38 = local_1328._4_4_ * fVar39 + local_1318._4_4_ * fVar34 + local_1308._4_4_ * fVar37 +
                 fStack_12f4;
        fVar34 = (float)local_1328 * fVar39 + (float)local_1318 * fVar34 +
                 (float)local_1308 * fVar37 + local_12f8;
        local_13a8 = CONCAT44(fVar38,fVar34);
        pfVar14 = (float *)(lVar19 + *(longlong *)(param_1 + 0x70));
        *pfVar14 = fVar34;
        pfVar14[1] = fVar38;
        pfVar14[2] = (float)uStack_13a0;
        pfVar14[3] = uStack_13a0._4_4_;
        puVar13 = (undefined8 *)(lVar19 + *(longlong *)(param_1 + 0x70));
        uVar16 = puVar13[1];
        puVar1 = (undefined8 *)(lVar19 + *(longlong *)(param_1 + 0x68));
        *puVar1 = *puVar13;
        puVar1[1] = uVar16;
        uVar22 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar22;
        lVar19 = lVar19 + 0x10;
        lVar29 = local_1218[0];
      } while ((int)uVar22 < iVar28);
    }
  }
  lVar27 = local_12d0;
  local_134c = *(float *)(local_1370 + 0x38);
  local_1350 = 0.0;
  local_1348 = 0.0;
  fVar34 = 0.0;
  local_1380 = 0.0;
  local_1344 = 0.0;
  fVar39 = 0.0;
  local_13a8 = _DAT_180ae2660;
  uVar20 = local_13a8;
  uStack_13a0 = _DAT_180ae2668;
  uVar17 = uStack_13a0;
  local_13b8 = _DAT_180ae2660;
  uStack_13b0 = _DAT_180ae2668;
  local_13d0 = _DAT_180ae2660;
  uStack_13c8 = _DAT_180ae2668;
  local_1338 = _DAT_180ae2660;
  uStack_1330 = _DAT_180ae2668;
  uStack_13a0._0_4_ = (float)_DAT_180ae2668;
  local_13a8._0_4_ = (float)_DAT_180ae2660;
  local_13a8._4_4_ = (float)(_DAT_180ae2660 >> 0x20);
  local_13a8 = uVar20;
  uStack_13a0 = uVar17;
  if (lVar29 < 1) {
    local_137c = (float)uStack_13a0;
    local_12e8 = local_13a8._4_4_;
    local_12d8 = (float)local_13a8;
    local_1388 = (float)uStack_13a0;
    local_12e0 = local_13a8._4_4_;
    local_12e4 = (float)local_13a8;
    local_1360 = (float)uStack_13a0;
    local_1364 = local_13a8._4_4_;
    local_1368 = (float)local_13a8;
    local_1354 = (float)uStack_13a0;
    local_1358 = local_13a8._4_4_;
    local_135c = (float)local_13a8;
LAB_180712d90:
    fVar37 = *(float *)(param_1 + 0x88) - local_134c;
  }
  else {
    pfVar14 = (float *)(uVar21 + 0x24);
    local_137c = (float)uStack_13a0;
    local_12e8 = local_13a8._4_4_;
    local_12d8 = (float)local_13a8;
    local_1388 = (float)uStack_13a0;
    local_1360 = (float)uStack_13a0;
    local_1364 = local_13a8._4_4_;
    local_1368 = (float)local_13a8;
    local_1354 = (float)uStack_13a0;
    local_1358 = local_13a8._4_4_;
    local_135c = (float)local_13a8;
    fVar43 = 0.0;
    uVar21 = 0;
    fVar37 = (float)uStack_13a0;
    fVar38 = local_13a8._4_4_;
    fVar42 = (float)local_13a8;
    fVar41 = (float)local_13a8;
    fVar36 = local_13a8._4_4_;
    do {
      uVar15 = uVar21;
      if ((0 < *(int *)(*(longlong *)(pfVar14 + -3) + 0x20)) &&
         (iVar11 = FUN_1805a0fd0(&DAT_180da4c20), iVar11 != -1)) {
        uVar15 = FUN_1805a1100(&DAT_180da4c20,iVar11);
      }
      conststring64_construct_from_string(local_1198,*(longlong *)(*(longlong *)(uVar15 + 0x200) + 0x20) + 0x170);
      if (local_1188 < 1) {
        pppuVar18 = (undefined ***)(*(longlong *)(pfVar14 + -3) + 0x10);
      }
      else {
        pppuVar18 = local_1198;
      }
      conststring64_construct_from_string(&local_11f8,pppuVar18);
      if (local_11e8 + 7 < 0x3f) {
        *(char (*) [8])((ulonglong)local_11e8 + local_11f0) = s__weapon_180b23b20;
        local_11e8 = local_11e8 + 7;
      }
      uVar15 = FUN_1805a1460(&DAT_180da4c20);
      local_1338 = uVar15;
      if (((uint)pfVar14[6] & 0xc000) != 0) {
        FUN_180360b90(&local_1138);
        memset(&local_1138,0,0x1050);
        bVar9 = local_13d8;
        local_f8 = local_13d8;
        local_f6 = 0;
        uVar20 = uVar21;
        if (0 < local_1384) {
          do {
            local_928 = local_928 | 1L << ((longlong)(char)uVar20 & 0x3fU);
            local_938 = local_938 | local_928;
            uVar22 = (int)uVar20 + 1;
            uVar20 = (ulonglong)uVar22;
          } while ((int)uVar22 < local_1384);
        }
        local_1408 = *(undefined8 **)(local_1370 + 0x248);
        FUN_1804855a0(uVar15,&local_1138,pfVar14[-1],fVar8);
        cVar10 = bVar9 - 1;
        if (((uint)pfVar14[6] & 0x4000) == 0) {
          local_1344 = local_1344 + *pfVar14;
          local_1380 = fVar34 + pfVar14[1];
          uVar16 = FUN_180266c00(&local_1138,cVar10,*(undefined8 *)(local_1370 + 0x248));
          FUN_180737930(&local_12c0,uVar16);
          lVar24 = (longlong)(char)bVar9 + -1;
          fVar34 = *pfVar14;
          fVar42 = fVar42 + fVar34 * afStack_d38[lVar24 * 4];
          fVar38 = fVar38 + fVar34 * afStack_d38[lVar24 * 4 + 1];
          local_137c = fVar37 + fVar34 * afStack_d38[lVar24 * 4 + 2];
          uVar16 = FUN_180266c00(&local_1138,cVar10);
          FUN_180737930(&local_12c0,uVar16);
          lVar19 = lVar24 * 0x1b0 + *(longlong *)(lVar27 + 0x140);
          fVar34 = *(float *)(lVar19 + 0x84);
          fVar37 = *(float *)(lVar19 + 0x80);
          fVar32 = *(float *)(lVar19 + 0x88);
          fVar40 = *pfVar14;
          fVar41 = fVar41 + (fVar37 * (float)local_12c0 + fVar34 * (float)local_12b0 +
                             fVar32 * (float)local_12a0 + afStack_d38[lVar24 * 4]) * fVar40;
          fVar36 = fVar36 + (fVar37 * local_12c0._4_4_ + fVar34 * local_12b0._4_4_ +
                             fVar32 * local_12a0._4_4_ + afStack_d38[lVar24 * 4 + 1]) * fVar40;
          local_1388 = local_1388 +
                       (fVar37 * (float)uStack_12b8 + fVar34 * (float)uStack_12a8 +
                        fVar32 * (float)uStack_1298 + afStack_d38[lVar24 * 4 + 2]) * fVar40;
          fVar34 = local_1380;
          fVar37 = local_137c;
        }
        else {
          fVar43 = fVar43 + *pfVar14;
          local_1350 = local_1350 + pfVar14[1];
          uVar16 = FUN_180266c00(&local_1138,cVar10,*(undefined8 *)(local_1370 + 0x248));
          FUN_180737930(&local_12c0,uVar16);
          lVar24 = (longlong)(char)bVar9 + -1;
          fVar34 = *pfVar14;
          local_1368 = local_1368 + afStack_d38[lVar24 * 4] * fVar34;
          local_1364 = local_1364 + afStack_d38[lVar24 * 4 + 1] * fVar34;
          local_1360 = local_1360 + afStack_d38[lVar24 * 4 + 2] * fVar34;
          uVar16 = FUN_180266c00(&local_1138,cVar10);
          FUN_180737930(&local_12c0,uVar16);
          lVar19 = lVar24 * 0x1b0 + *(longlong *)(lVar27 + 0x140);
          fVar34 = *(float *)(lVar19 + 0x84);
          fVar37 = *(float *)(lVar19 + 0x80);
          fVar32 = *(float *)(lVar19 + 0x88);
          fVar40 = *pfVar14;
          local_135c = local_135c +
                       (fVar34 * (float)local_12b0 + fVar37 * (float)local_12c0 +
                        fVar32 * (float)local_12a0 + afStack_d38[lVar24 * 4]) * fVar40;
          local_1358 = local_1358 +
                       fVar40 * (fVar37 * local_12c0._4_4_ + fVar34 * local_12b0._4_4_ +
                                 fVar32 * local_12a0._4_4_ + afStack_d38[lVar24 * 4 + 1]);
          local_1354 = local_1354 +
                       (fVar37 * (float)uStack_12b8 + fVar34 * (float)uStack_12a8 +
                        fVar32 * (float)uStack_1298 + afStack_d38[lVar24 * 4 + 2]) * fVar40;
          fVar34 = local_1380;
          fVar37 = local_137c;
        }
      }
      if (local_1338 != 0) {
        fVar39 = fVar39 + *pfVar14;
      }
      local_11f8 = rglString_base::vftable;
      local_1198[0] = rglString_base::vftable;
      pfVar14 = pfVar14 + 0x12;
      lVar29 = lVar29 + -1;
    } while (lVar29 != 0);
    uVar15 = local_1338;
    param_1 = local_1228[0];
    local_1348 = fVar43;
    local_12e8 = fVar38;
    local_12e4 = fVar41;
    local_12e0 = fVar36;
    local_12d8 = fVar42;
    if (fVar43 <= 0.0) goto LAB_180712d90;
    fVar37 = DAT_180b27584;
    if (*(char *)(local_1228[0] + 0x94) != '\0') {
      fVar37 = fVar8;
    }
  }
  uVar21 = local_1290;
  *(float *)(param_1 + 0x88) = fVar37;
  fVar38 = DAT_180b26c6c;
  if (fVar37 < 0.0) {
    local_1378 = fVar37 * DAT_180b276e0;
    if (fVar8 - fVar39 <= fVar37 * DAT_180b276e0) {
      local_1378 = fVar8 - fVar39;
    }
  }
  else {
    local_1378 = 0.0;
  }
  local_1338 = CONCAT44(local_1338._4_4_,local_1344 + local_1348);
  fVar39 = local_1344 + local_1348 + local_1378;
  local_1218[0] = CONCAT44(local_1218[0]._4_4_,fVar39);
  local_1380 = fVar8;
  if (local_1378 <= 0.0) {
    local_1380 = 0.0;
  }
  local_1380 = fVar34 + local_1350 + local_1380;
  if (fVar8 <= local_1380) {
    local_1380 = fVar8;
  }
  fVar34 = local_134c * _DAT_180b26b10;
  if (DAT_180b268d0 <= local_134c * _DAT_180b26b10) {
    fVar34 = DAT_180b268d0;
  }
  local_1228[0] = CONCAT44(local_1228[0]._4_4_,fVar34);
  local_12c8 = 0.0;
  fVar37 = local_1380;
  if (fVar39 <= local_1380) {
    fVar37 = fVar39;
  }
  fVar39 = DAT_180b26ed8;
  fVar42 = DAT_180b270b0;
  fVar41 = local_134c;
  local_12dc = fVar37;
  fVar36 = local_1348;
  if (local_1350 <= local_1348) {
    fVar36 = local_1350;
  }
  do {
    fVar32 = fVar41 - local_12c8;
    fVar43 = fVar41;
    if (fVar34 <= fVar32) {
      fVar43 = local_12c8 + fVar34;
    }
    local_12c8 = fVar43;
    if (fVar32 <= fVar34) {
      fVar34 = fVar32;
    }
    puVar13 = *(undefined8 **)(param_1 + 0x70);
    *puVar13 = CONCAT44(fStack_1284,local_1288);
    puVar13[1] = CONCAT44(uStack_127c,fStack_1280);
    uVar20 = _DAT_180ae2668;
    puVar4 = *(ulonglong **)(param_1 + 0x60);
    *puVar4 = _DAT_180ae2660;
    puVar4[1] = uVar20;
    if ((fVar37 < fVar8) || (fVar36 < fVar8)) {
      uVar15 = 1;
      if (1 < (longlong)uVar21) {
        iVar28 = (int)uVar21 + -1;
        local_1290 = CONCAT44(local_1290._4_4_,fVar34 * _DAT_180b2723c);
        fVar43 = fVar34 * _DAT_180b2723c;
        iVar11 = 1;
        do {
          iVar30 = iVar11 + 1;
          iVar23 = iVar28;
          if (iVar30 < iVar28) {
            iVar23 = iVar30;
          }
          fVar42 = *(float *)(*(longlong *)(param_1 + 0x78) + (longlong)iVar23 * 4);
          fVar41 = fVar36;
          if (iVar11 == iVar28) {
            fVar41 = fVar37;
          }
          fVar41 = fVar8 - fVar41;
          *(float *)(*(longlong *)(param_1 + 0x60) + 8 + uVar15 * 0x10) =
               *(float *)(*(longlong *)(param_1 + 0x60) + 8 + uVar15 * 0x10) - fVar41 * fVar43;
          lVar27 = *(longlong *)(param_1 + 0x70);
          lVar19 = *(longlong *)(param_1 + 0x60);
          local_13d0 = CONCAT44((*(float *)(lVar19 + 4 + uVar15 * 0x10) * fVar34 +
                                *(float *)(lVar27 + 4 + uVar15 * 0x10)) -
                                (*(float *)(lVar19 + -0xc + uVar15 * 0x10) * fVar34 +
                                *(float *)(lVar27 + -0xc + uVar15 * 0x10)),
                                (fVar34 * *(float *)(lVar19 + uVar15 * 0x10) +
                                *(float *)(lVar27 + uVar15 * 0x10)) -
                                (fVar34 * *(float *)(lVar19 + -0x10 + uVar15 * 0x10) +
                                *(float *)(lVar27 + -0x10 + uVar15 * 0x10)));
          uStack_13c8 = CONCAT44(0x7f7fffff,
                                 (*(float *)(lVar19 + 8 + uVar15 * 0x10) * fVar34 +
                                 *(float *)(lVar27 + 8 + uVar15 * 0x10)) -
                                 (*(float *)(lVar19 + -8 + uVar15 * 0x10) * fVar34 +
                                 *(float *)(lVar27 + -8 + uVar15 * 0x10)));
          fVar32 = (float)FUN_1801f1df0(&local_13d0);
          fVar39 = DAT_180b26ed8;
          fVar37 = *(float *)(param_1 + 0x90);
          fVar43 = DAT_180b2750c;
          if (fVar37 < DAT_180b26ad8) {
            fVar43 = DAT_180b2752c;
          }
          if (fVar32 <= fVar42 * DAT_180b26e34) {
            if (fVar32 < fVar42 * DAT_180b26de4) {
              fVar39 = fVar42 * _DAT_180b26d24;
              if (fVar42 * _DAT_180b26d24 <= fVar32) {
                fVar39 = fVar32;
              }
              fVar43 = fVar43 * fVar34;
              fVar39 = fVar39 - fVar42 * DAT_180b26de4;
              lVar27 = *(longlong *)(param_1 + 0x60);
              if (uVar15 == 1) {
                fVar39 = fVar43 * fVar41 * fVar39;
                *(float *)(lVar27 + 0x10) = *(float *)(lVar27 + 0x10) - (float)local_13d0 * fVar39;
                *(float *)(lVar27 + 0x14) = *(float *)(lVar27 + 0x14) - local_13d0._4_4_ * fVar39;
                *(float *)(lVar27 + 0x18) = *(float *)(lVar27 + 0x18) - (float)uStack_13c8 * fVar39;
                fVar39 = DAT_180b26ed8;
              }
              else {
                fVar42 = fVar43;
                if (iVar11 == iVar28) {
                  fVar42 = fVar37 * fVar43;
                }
                fVar37 = fVar42 * fVar41 * fVar38 * fVar39;
                *(float *)(lVar27 + uVar15 * 0x10) =
                     *(float *)(lVar27 + uVar15 * 0x10) - (float)local_13d0 * fVar37;
                *(float *)(lVar27 + 4 + uVar15 * 0x10) =
                     *(float *)(lVar27 + 4 + uVar15 * 0x10) - local_13d0._4_4_ * fVar37;
                *(float *)(lVar27 + 8 + uVar15 * 0x10) =
                     *(float *)(lVar27 + 8 + uVar15 * 0x10) - (float)uStack_13c8 * fVar37;
                fVar39 = (fVar8 - fVar36) * fVar43 * fVar38 * fVar39;
                lVar27 = *(longlong *)(param_1 + 0x60);
                *(float *)(lVar27 + -8 + uVar15 * 0x10) =
                     (float)uStack_13c8 * fVar39 + *(float *)(lVar27 + -8 + uVar15 * 0x10);
                *(float *)(lVar27 + -0xc + uVar15 * 0x10) =
                     local_13d0._4_4_ * fVar39 + *(float *)(lVar27 + -0xc + uVar15 * 0x10);
                *(float *)(lVar27 + -0x10 + uVar15 * 0x10) =
                     (float)local_13d0 * fVar39 + *(float *)(lVar27 + -0x10 + uVar15 * 0x10);
                fVar39 = DAT_180b26ed8;
              }
            }
          }
          else {
            fVar40 = fVar42 * DAT_180b26ed8;
            if (fVar32 <= fVar42 * DAT_180b26ed8) {
              fVar40 = fVar32;
            }
            fVar43 = fVar43 * fVar34;
            fVar40 = fVar40 - fVar42 * DAT_180b26e34;
            lVar27 = *(longlong *)(param_1 + 0x60);
            if (uVar15 == 1) {
              fVar40 = fVar43 * fVar41 * fVar40;
              *(float *)(lVar27 + 0x10) = *(float *)(lVar27 + 0x10) - (float)local_13d0 * fVar40;
              *(float *)(lVar27 + 0x14) = *(float *)(lVar27 + 0x14) - local_13d0._4_4_ * fVar40;
              *(float *)(lVar27 + 0x18) = *(float *)(lVar27 + 0x18) - (float)uStack_13c8 * fVar40;
            }
            else {
              fVar42 = fVar43;
              if (iVar11 == iVar28) {
                fVar42 = fVar37 * fVar43;
              }
              fVar37 = fVar42 * fVar41 * fVar38 * fVar40;
              *(float *)(lVar27 + uVar15 * 0x10) =
                   *(float *)(lVar27 + uVar15 * 0x10) - (float)local_13d0 * fVar37;
              *(float *)(lVar27 + 4 + uVar15 * 0x10) =
                   *(float *)(lVar27 + 4 + uVar15 * 0x10) - local_13d0._4_4_ * fVar37;
              *(float *)(lVar27 + 8 + uVar15 * 0x10) =
                   *(float *)(lVar27 + 8 + uVar15 * 0x10) - (float)uStack_13c8 * fVar37;
              fVar40 = (fVar8 - fVar36) * fVar43 * fVar38 * fVar40;
              lVar27 = *(longlong *)(param_1 + 0x60);
              *(float *)(lVar27 + -0x10 + uVar15 * 0x10) =
                   (float)local_13d0 * fVar40 + *(float *)(lVar27 + -0x10 + uVar15 * 0x10);
              *(float *)(lVar27 + -0xc + uVar15 * 0x10) =
                   local_13d0._4_4_ * fVar40 + *(float *)(lVar27 + -0xc + uVar15 * 0x10);
              *(float *)(lVar27 + -8 + uVar15 * 0x10) =
                   (float)uStack_13c8 * fVar40 + *(float *)(lVar27 + -8 + uVar15 * 0x10);
            }
          }
          uVar15 = uVar15 + 1;
          fVar43 = (float)local_1290;
          fVar37 = local_12dc;
          fVar42 = DAT_180b270b0;
          fVar41 = local_134c;
          iVar11 = iVar30;
        } while ((longlong)uVar15 < (longlong)uVar21);
      }
    }
    lVar19 = 0x10;
    lVar27 = 1;
    if (1 < (longlong)uVar21) {
      if (4 < (longlong)uVar21) {
        fVar43 = fVar8 - fVar34 * fVar42;
        uStack_13b0 = 0x7f7fffff00000000;
        lVar29 = 0x10;
        lVar24 = (uVar21 - 5 >> 2) + 1;
        lVar27 = lVar24 * 4 + 1;
        do {
          lVar5 = *(longlong *)(param_1 + 0x60);
          *(float *)(lVar29 + lVar5) = fVar43 * *(float *)(lVar29 + lVar5);
          *(float *)(lVar29 + 4 + lVar5) = fVar43 * *(float *)(lVar29 + 4 + lVar5);
          *(float *)(lVar29 + 8 + lVar5) = fVar43 * *(float *)(lVar29 + 8 + lVar5);
          lVar5 = *(longlong *)(param_1 + 0x70);
          lVar6 = *(longlong *)(param_1 + 0x60);
          fVar32 = *(float *)(lVar29 + 4 + lVar6);
          fVar40 = *(float *)(lVar29 + 8 + lVar6);
          fVar35 = *(float *)(lVar29 + 8 + lVar5);
          pfVar14 = (float *)(lVar29 + lVar5);
          *pfVar14 = fVar34 * *(float *)(lVar29 + lVar6) + *(float *)(lVar29 + lVar5);
          pfVar14[1] = fVar34 * fVar32 + *(float *)(lVar29 + 4 + lVar5);
          pfVar14[2] = fVar34 * fVar40 + fVar35;
          pfVar14[3] = uStack_13b0._4_4_;
          lVar5 = *(longlong *)(param_1 + 0x60);
          *(float *)(lVar5 + 0x10 + lVar29) = fVar43 * *(float *)(lVar5 + 0x10 + lVar29);
          *(float *)(lVar5 + 0x14 + lVar29) = fVar43 * *(float *)(lVar5 + 0x14 + lVar29);
          *(float *)(lVar5 + 0x18 + lVar29) = fVar43 * *(float *)(lVar5 + 0x18 + lVar29);
          lVar5 = *(longlong *)(param_1 + 0x70);
          lVar6 = *(longlong *)(param_1 + 0x60);
          fVar32 = *(float *)(lVar6 + 0x14 + lVar29);
          fVar40 = *(float *)(lVar6 + 0x18 + lVar29);
          fVar35 = *(float *)(lVar29 + 0x18 + lVar5);
          pfVar14 = (float *)(lVar29 + 0x10 + lVar5);
          *pfVar14 = fVar34 * *(float *)(lVar6 + 0x10 + lVar29) + *(float *)(lVar29 + 0x10 + lVar5);
          pfVar14[1] = fVar34 * fVar32 + *(float *)(lVar29 + 0x14 + lVar5);
          pfVar14[2] = fVar34 * fVar40 + fVar35;
          pfVar14[3] = uStack_13b0._4_4_;
          lVar5 = *(longlong *)(param_1 + 0x60);
          *(float *)(lVar29 + 0x20 + lVar5) = fVar43 * *(float *)(lVar29 + 0x20 + lVar5);
          *(float *)(lVar29 + 0x24 + lVar5) = fVar43 * *(float *)(lVar29 + 0x24 + lVar5);
          *(float *)(lVar29 + 0x28 + lVar5) = fVar43 * *(float *)(lVar29 + 0x28 + lVar5);
          lVar5 = *(longlong *)(param_1 + 0x70);
          lVar6 = *(longlong *)(param_1 + 0x60);
          fVar32 = *(float *)(lVar29 + 0x24 + lVar6);
          fVar40 = *(float *)(lVar29 + 0x28 + lVar6);
          fVar35 = *(float *)(lVar29 + 0x28 + lVar5);
          pfVar14 = (float *)(lVar29 + 0x20 + lVar5);
          *pfVar14 = fVar34 * *(float *)(lVar29 + 0x20 + lVar6) + *(float *)(lVar29 + 0x20 + lVar5);
          pfVar14[1] = fVar34 * fVar32 + *(float *)(lVar29 + 0x24 + lVar5);
          pfVar14[2] = fVar34 * fVar40 + fVar35;
          pfVar14[3] = uStack_13b0._4_4_;
          lVar5 = *(longlong *)(param_1 + 0x60);
          *(float *)(lVar29 + 0x30 + lVar5) = fVar43 * *(float *)(lVar29 + 0x30 + lVar5);
          *(float *)(lVar29 + 0x34 + lVar5) = fVar43 * *(float *)(lVar29 + 0x34 + lVar5);
          *(float *)(lVar29 + 0x38 + lVar5) = fVar43 * *(float *)(lVar29 + 0x38 + lVar5);
          lVar5 = *(longlong *)(param_1 + 0x70);
          lVar6 = *(longlong *)(param_1 + 0x60);
          fVar32 = fVar34 * *(float *)(lVar29 + 0x30 + lVar6) + *(float *)(lVar29 + 0x30 + lVar5);
          fVar40 = fVar34 * *(float *)(lVar29 + 0x34 + lVar6) + *(float *)(lVar29 + 0x34 + lVar5);
          fVar35 = fVar34 * *(float *)(lVar29 + 0x38 + lVar6) + *(float *)(lVar29 + 0x38 + lVar5);
          local_13b8 = CONCAT44(fVar40,fVar32);
          uStack_13b0 = CONCAT44(uStack_13b0._4_4_,fVar35);
          pfVar14 = (float *)(lVar29 + 0x30 + lVar5);
          *pfVar14 = fVar32;
          pfVar14[1] = fVar40;
          pfVar14[2] = fVar35;
          pfVar14[3] = uStack_13b0._4_4_;
          lVar29 = lVar29 + 0x40;
          lVar24 = lVar24 + -1;
        } while (lVar24 != 0);
      }
      if (lVar27 < (longlong)uVar21) {
        fVar43 = fVar8 - fVar34 * fVar42;
        uStack_13b0 = 0x7f7fffff00000000;
        lVar29 = lVar27 << 4;
        lVar27 = uVar21 - lVar27;
        do {
          lVar24 = *(longlong *)(param_1 + 0x60);
          *(float *)(lVar29 + lVar24) = fVar43 * *(float *)(lVar29 + lVar24);
          *(float *)(lVar29 + 4 + lVar24) = fVar43 * *(float *)(lVar29 + 4 + lVar24);
          *(float *)(lVar29 + 8 + lVar24) = fVar43 * *(float *)(lVar29 + 8 + lVar24);
          lVar24 = *(longlong *)(param_1 + 0x70);
          lVar5 = *(longlong *)(param_1 + 0x60);
          fVar32 = fVar34 * *(float *)(lVar29 + lVar5) + *(float *)(lVar29 + lVar24);
          fVar40 = fVar34 * *(float *)(lVar29 + 4 + lVar5) + *(float *)(lVar29 + 4 + lVar24);
          fVar35 = fVar34 * *(float *)(lVar29 + 8 + lVar5) + *(float *)(lVar29 + 8 + lVar24);
          local_13b8 = CONCAT44(fVar40,fVar32);
          uStack_13b0 = CONCAT44(uStack_13b0._4_4_,fVar35);
          pfVar14 = (float *)(lVar29 + lVar24);
          *pfVar14 = fVar32;
          pfVar14[1] = fVar40;
          pfVar14[2] = fVar35;
          pfVar14[3] = uStack_13b0._4_4_;
          lVar29 = lVar29 + 0x10;
          lVar27 = lVar27 + -1;
        } while (lVar27 != 0);
      }
    }
    if (((fVar37 < fVar8) || (fVar36 < fVar8)) && (1 < (longlong)uVar21)) {
      iVar11 = (int)uVar21 + -1;
      lVar29 = 0x10;
      uVar15 = 2;
      lVar27 = uVar21 - 1;
      do {
        lVar24 = *(longlong *)(param_1 + 0x70);
        local_13a8 = CONCAT44(*(float *)(lVar29 + 4 + lVar24) - *(float *)(lVar29 + -0xc + lVar24),
                              *(float *)(lVar29 + lVar24) - *(float *)(lVar29 + -0x10 + lVar24));
        uStack_13a0 = CONCAT44(0x7f7fffff,
                               *(float *)(lVar29 + 8 + lVar24) - *(float *)(lVar29 + -8 + lVar24));
        fVar34 = (float)FUN_1801f1df0(&local_13a8);
        iVar23 = (int)uVar15;
        iVar28 = iVar11;
        if (iVar23 < iVar11) {
          iVar28 = iVar23;
        }
        fVar37 = *(float *)(*(longlong *)(param_1 + 0x78) + (longlong)iVar28 * 4) * fVar39;
        if (fVar37 < fVar34) {
          lVar24 = *(longlong *)(param_1 + 0x70);
          fVar34 = (float)local_13a8 * fVar37 + *(float *)(lVar29 + -0x10 + lVar24);
          fVar43 = local_13a8._4_4_ * fVar37 + *(float *)(lVar29 + -0xc + lVar24);
          fVar37 = (float)uStack_13a0 * fVar37 + *(float *)(lVar29 + -8 + lVar24);
          local_1398 = CONCAT44(fVar43,fVar34);
          uStack_1390 = CONCAT44(0x7f7fffff,fVar37);
          pfVar14 = (float *)(lVar29 + lVar24);
          *pfVar14 = fVar34;
          pfVar14[1] = fVar43;
          pfVar14[2] = fVar37;
          pfVar14[3] = 3.4028235e+38;
        }
        uVar15 = (ulonglong)(iVar23 + 1);
        lVar29 = lVar29 + 0x10;
        lVar27 = lVar27 + -1;
        fVar37 = local_12dc;
      } while (lVar27 != 0);
    }
    lVar27 = local_1278;
    fVar35 = local_1378;
    fVar40 = DAT_180b26cec;
    fVar32 = DAT_180b268a0;
    fVar43 = DAT_180b26854;
    fVar34 = (float)local_1228[0];
  } while (local_12c8 < fVar41);
  fVar39 = local_12c8;
  if ((0.0 < local_1380) && (fVar37 = (float)local_1218[0], 0.0 < (float)local_1218[0])) {
    if ((float)local_1338 <= 0.0) {
      local_1258 = CONCAT44(fStack_12f4,local_12f8);
      uStack_1250 = CONCAT44(uStack_12ec,fStack_12f0);
      local_1248 = CONCAT44(fStack_1284,local_1288);
      uStack_1240 = CONCAT44(uStack_127c,fStack_1280);
    }
    else {
      fVar38 = fVar8 / (float)local_1338;
      fVar42 = (local_12d8 + local_1368) * fVar38;
      fVar39 = (local_12e8 + local_1364) * fVar38;
      fVar34 = (local_137c + local_1360) * fVar38;
      local_1398 = CONCAT44(local_1328._4_4_ * fVar42 + local_1318._4_4_ * fVar39 +
                            local_1308._4_4_ * fVar34 + fStack_12f4,
                            (float)local_1328 * fVar42 + (float)local_1318 * fVar39 +
                            (float)local_1308 * fVar34 + local_12f8);
      uStack_1390 = CONCAT44(0x7f7fffff,
                             (float)uStack_1320 * fVar42 + (float)uStack_1310 * fVar39 +
                             (float)uStack_1300 * fVar34 + fStack_12f0);
      puVar13 = (undefined8 *)vec3_lerp(&local_13a8,&local_1398,&local_12f8,local_1378);
      local_1258 = *puVar13;
      uStack_1250 = puVar13[1];
      fVar34 = (local_12e4 + local_135c) * fVar38;
      fVar39 = (local_12e0 + local_1358) * fVar38;
      local_1388 = (local_1388 + local_1354) * fVar38;
      local_1398 = CONCAT44(local_1328._4_4_ * fVar34 + local_1318._4_4_ * fVar39 +
                            local_1308._4_4_ * local_1388 + fStack_12f4,
                            (float)local_1328 * fVar34 + (float)local_1318 * fVar39 +
                            (float)local_1308 * local_1388 + local_12f8);
      uStack_1390 = CONCAT44(0x7f7fffff,
                             (float)uStack_1320 * fVar34 + (float)uStack_1310 * fVar39 +
                             (float)uStack_1300 * local_1388 + fStack_12f0);
      puVar13 = (undefined8 *)vec3_lerp(&local_13a8,&local_1398,&local_1288,fVar35);
      local_1248 = *puVar13;
      uStack_1240 = puVar13[1];
    }
    fVar38 = fVar8 / fVar41;
    uStack_13a0 = CONCAT44(0x7f7fffff,(float)uStack_13a0);
    uVar15 = (longlong)(local_1384 + -2) << 4;
    pfVar14 = (float *)&local_1258;
    uVar21 = (ulonglong)(uint)(local_1384 - (local_1384 + -2));
    uVar20 = uVar15;
    do {
      lVar29 = *(longlong *)(param_1 + 0x70);
      local_1398 = CONCAT44(*(float *)(uVar15 + 4 + lVar29) - pfVar14[1],
                            *(float *)(uVar15 + lVar29) - *pfVar14);
      uStack_1390 = CONCAT44(0x7f7fffff,*(float *)(uVar15 + 8 + lVar29) - pfVar14[2]);
      local_1338 = uVar21;
      fVar34 = (float)vec3_length(&local_1398);
      if ((fVar34 <= fVar43) || (fVar8 <= fVar37)) {
        uVar17 = *(ulonglong *)pfVar14;
        uVar25 = *(ulonglong *)(pfVar14 + 2);
      }
      else {
        lVar29 = *(longlong *)(param_1 + 0x70);
        powf((fVar41 * fVar32) / fVar34,fVar40 - fVar37 * fVar40);
        uVar31 = exp2f();
        vec3_lerp(&local_13b8,pfVar14,lVar29 + uVar20,uVar31);
        uVar21 = local_1338;
        uVar17 = local_13b8;
        uVar25 = uStack_13b0;
      }
      puVar4 = (ulonglong *)(uVar15 + *(longlong *)(param_1 + 0x70));
      *puVar4 = uVar17;
      puVar4[1] = uVar25;
      lVar29 = *(longlong *)(param_1 + 0x70);
      lVar24 = *(longlong *)(param_1 + 0x68);
      fVar34 = (*(float *)(uVar15 + lVar29) - *(float *)(uVar15 + lVar24)) * fVar38;
      fVar39 = (*(float *)(uVar15 + 4 + lVar29) - *(float *)(uVar15 + 4 + lVar24)) * fVar38;
      fVar42 = (*(float *)(uVar15 + 8 + lVar29) - *(float *)(uVar15 + 8 + lVar24)) * fVar38;
      local_13a8 = CONCAT44(fVar39,fVar34);
      uStack_13a0 = CONCAT44(uStack_13a0._4_4_,fVar42);
      pfVar2 = (float *)(*(longlong *)(param_1 + 0x60) + uVar15);
      *pfVar2 = fVar34;
      pfVar2[1] = fVar39;
      pfVar2[2] = fVar42;
      pfVar2[3] = uStack_13a0._4_4_;
      pfVar14 = pfVar14 + 4;
      uVar20 = uVar20 + 0x10;
      uVar15 = uVar15 + 0x10;
      uVar21 = uVar21 - 1;
    } while (uVar21 != 0);
    local_1338 = 0;
  }
  fVar38 = local_1348;
  fVar37 = local_134c;
  if (((0.0 < local_1350) && (0.0 < local_1348)) && (fVar42 = 0.0, 1 < local_1384 + -2)) {
    fVar41 = fVar8 / local_134c;
    uStack_13b0 = CONCAT44(0x7f7fffff,(undefined4)uStack_13b0);
    uVar15 = 4;
    lVar29 = 0x10;
    uVar21 = (ulonglong)(local_1384 - 3);
    do {
      fVar42 = fVar42 + *(float *)((longlong)*(float **)(param_1 + 0x78) + uVar15 + 4);
      FUN_1801b64e0(&local_13a8,fVar34,fVar39,fVar42 / **(float **)(param_1 + 0x78));
      lVar27 = *(longlong *)(param_1 + 0x70);
      local_1398 = CONCAT44(*(float *)(lVar27 + 4 + lVar19) - local_13a8._4_4_,
                            *(float *)(lVar27 + lVar19) - (float)local_13a8);
      uStack_1390 = CONCAT44(0x7f7fffff,*(float *)(lVar27 + 8 + lVar19) - (float)uStack_13a0);
      fVar34 = (float)vec3_length(&local_1398);
      uVar20 = local_13a8;
      uVar17 = uStack_13a0;
      if ((fVar43 < fVar34) && (fVar38 < fVar8)) {
        lVar27 = *(longlong *)(param_1 + 0x70);
        powf((fVar37 * fVar32) / fVar34,fVar40 - fVar38 * fVar40);
        uVar31 = exp2f();
        vec3_lerp(&local_13d0,&local_13a8,lVar27 + lVar29,uVar31);
        uVar20 = local_13d0;
        uVar17 = uStack_13c8;
      }
      puVar4 = (ulonglong *)(*(longlong *)(param_1 + 0x70) + lVar19);
      *puVar4 = uVar20;
      puVar4[1] = uVar17;
      lVar27 = *(longlong *)(param_1 + 0x70);
      lVar24 = *(longlong *)(param_1 + 0x68);
      fVar34 = (*(float *)(lVar27 + lVar19) - *(float *)(lVar24 + lVar19)) * fVar41;
      fVar39 = (*(float *)(lVar27 + 4 + lVar19) - *(float *)(lVar24 + 4 + lVar19)) * fVar41;
      fVar36 = (*(float *)(lVar27 + 8 + lVar19) - *(float *)(lVar24 + 8 + lVar19)) * fVar41;
      local_13b8 = CONCAT44(fVar39,fVar34);
      uStack_13b0 = CONCAT44(uStack_13b0._4_4_,fVar36);
      pfVar14 = (float *)(*(longlong *)(param_1 + 0x60) + lVar19);
      *pfVar14 = fVar34;
      pfVar14[1] = fVar39;
      pfVar14[2] = fVar36;
      pfVar14[3] = uStack_13b0._4_4_;
      lVar29 = lVar29 + 0x10;
      uVar15 = uVar15 + 4;
      lVar19 = lVar19 + 0x10;
      uVar21 = uVar21 - 1;
      lVar27 = local_1278;
    } while (uVar21 != 0);
  }
  FUN_1807377b0(&local_1268,&local_1328);
  uVar15 = uVar15 & 0xffffffffffffff00;
  if ('\0' < (char)local_13d8) {
    uVar21 = 0;
    lVar24 = 0;
    lVar29 = 0;
    lVar19 = local_12d0;
    do {
      if ((char)uVar15 < '\x01') {
        local_1258 = local_1268;
        uStack_1250 = uStack_1260;
        local_1248 = CONCAT44(fStack_12f4,local_12f8);
        uStack_1240 = CONCAT44(uStack_12ec,fStack_12f0);
      }
      else {
        lVar19 = *(longlong *)(param_1 + 0x70);
        uVar16 = FUN_180266c00(lVar27,(int)uVar15 + -1,local_12d0);
        puVar13 = (undefined8 *)FUN_1802677a0(&local_1268,local_1218,uVar16);
        local_1258 = *puVar13;
        uStack_1250 = puVar13[1];
        puVar13 = (undefined8 *)(lVar29 + -0x10 + lVar19);
        local_1248 = *puVar13;
        uStack_1240 = puVar13[1];
        lVar19 = local_12d0;
      }
      FUN_1802c7990(&local_1258,&local_13a8,*(longlong *)(param_1 + 0x70) + lVar29);
      puVar4 = (ulonglong *)(lVar24 + 0x90 + *(longlong *)(lVar19 + 0x140));
      local_13b8 = *puVar4;
      uStack_13b0 = puVar4[1];
      local_12c0 = _DAT_180ae3850;
      uStack_12b8 = _UNK_180ae3858;
      local_12b0 = _DAT_180ae3860;
      uStack_12a8 = _UNK_180ae3868;
      local_12a0 = CONCAT44(_UNK_180ae3874,_DAT_180ae3870);
      uStack_1298 = CONCAT44(_UNK_180ae387c,_UNK_180ae3878);
      local_1398 = local_13a8;
      uStack_1390 = uStack_13a0;
      FUN_180277060(&local_1398);
      local_12c0 = local_1398;
      uStack_12b8 = uStack_1390;
      uVar16 = FUN_180408ff0(&local_13b8,local_1228);
      vec3_cross_set_max(uVar16,&local_13d0,&local_12c0);
      local_12b0 = local_13d0;
      uStack_12a8 = uStack_13c8;
      FUN_180277060(&local_12b0);
      vec3_cross_set_max(&local_12c0,&local_1278);
      local_12a0 = local_1278;
      uStack_1298 = uStack_1270;
      FUN_1807377b0(&local_1338,&local_12c0);
      puVar4 = (ulonglong *)(lVar27 + 0x820 + lVar29);
      *puVar4 = local_1338;
      puVar4[1] = uStack_1330;
      *(ulonglong *)(lVar27 + 0x800) =
           *(ulonglong *)(lVar27 + 0x800) |
           *(ulonglong *)(lVar24 + 0xe8 + *(longlong *)(lVar19 + 0x140));
      *(ulonglong *)(lVar27 + 0x808) = *(ulonglong *)(lVar27 + 0x808) | 1L << (uVar21 & 0x3f);
      cVar10 = (char)uVar15 + '\x01';
      uVar15 = CONCAT71((int7)(uVar15 >> 8),cVar10);
      uVar21 = uVar21 + 1;
      lVar29 = lVar29 + 0x10;
      lVar24 = lVar24 + 0x1b0;
    } while (cVar10 < (char)local_13d8);
  }
  uVar22 = (uint)local_13d8;
  fVar35 = fVar35 + local_1344;
  if (0.0 < fVar35) {
    puVar13 = (undefined8 *)
              FUN_1801b93b0(&local_1328,&local_1398,
                            ((longlong)(char)local_13d8 + -2) * 0x10 + *(longlong *)(param_1 + 0x70)
                           );
    uVar16 = *puVar13;
    uVar7 = puVar13[1];
    local_1400 = (ulonglong)local_1400._4_4_ << 0x20;
    local_1408 = (undefined8 *)CONCAT44(local_1408._4_4_,2);
    FUN_1807604b0(&local_1138,uVar22 - 1,(char)(uVar22 - 1),uVar22 - 2);
    local_10a8 = 9;
    local_1138 = uVar16;
    uStack_1130 = uVar7;
    FUN_180760640(param_1 + 0xa0,&local_1138);
    local_13e8 = fVar35 * local_12c4;
    local_13e0 = 0;
    local_13f0 = *(undefined4 *)(local_1370 + 0x38);
    local_13f8 = 0xffffffff;
    local_1400 = local_12d0;
    local_1408 = &local_1328;
    FUN_180714230(param_1 + 0xa0,lVar27,lVar27,lVar27);
  }
LAB_180713f78:
  lVar27 = 0;
  if ('\0' < (char)uVar22) {
    uVar21 = (ulonglong)uVar22;
    do {
      puVar13 = (undefined8 *)(*(longlong *)(param_1 + 0x70) + lVar27);
      uVar16 = puVar13[1];
      puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x68) + lVar27);
      *puVar1 = *puVar13;
      puVar1[1] = uVar16;
      lVar27 = lVar27 + 0x10;
      uVar21 = uVar21 - 1;
    } while (uVar21 != 0);
  }
  return;
}



