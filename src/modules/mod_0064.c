/* Module 64: address range 0x18060e7b0 .. 0x180628260 */
/* 228 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_18060e7b0 @ 0x18060e7b0 */

void FUN_18060e7b0(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x880) != 0) &&
     (*(char *)(*(longlong *)(param_1 + 0x880) + 0x8ce) != '\0')) {
    lVar1 = ((longlong)*(int *)(param_1 + 0x910) * 0xe + (longlong)param_2) * 0x40 +
            *(longlong *)(DAT_180da0c98 + (longlong)param_3 * 8);
    FUN_18060f510(param_1,lVar1);
    FUN_18060f220(param_1,0xffffffff,lVar1);
    FUN_18060edb0(param_1,lVar1);
    read_armor_type_size(param_1,lVar1);
  }
  return;
}




/* FUN_18060e840 @ 0x18060e840 */

void FUN_18060e840(longlong param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  
  if ((*(longlong *)(param_1 + 0x880) != 0) &&
     (*(char *)(*(longlong *)(param_1 + 0x880) + 0x8ce) != '\0')) {
    iVar1 = FUN_180612db0();
    if ((*(longlong *)(param_1 + 0x880) != 0) &&
       (*(char *)(*(longlong *)(param_1 + 0x880) + 0x8ce) != '\0')) {
      lVar2 = ((longlong)*(int *)(param_1 + 0x910) * 0xe + (longlong)param_2) * 0x40 +
              *(longlong *)(DAT_180da0c98 + (longlong)iVar1 * 8);
      FUN_18060f510(param_1,lVar2);
      FUN_18060f220(param_1,0xffffffff,lVar2);
      FUN_18060edb0(param_1,lVar2);
      read_armor_type_size(param_1,lVar2);
    }
  }
  return;
}




/* FUN_18060e8f0 @ 0x18060e8f0 */

void FUN_18060e8f0(longlong param_1,longlong param_2,float param_3,float *param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  float fVar3;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  
  if (((*(int *)(param_2 + 4) != -1) &&
      (lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8), lVar1 != 0)) &&
     (*(longlong *)(lVar1 + 0x20) != 0)) {
    local_18 = *(float *)(param_1 + 0x548);
    fStack_14 = *(float *)(param_1 + 0x54c);
    fStack_10 = *(float *)(param_1 + 0x550);
    uStack_c = *(undefined4 *)(param_1 + 0x554);
    local_28 = local_18 - param_3 * *param_4;
    local_24 = fStack_14 - param_3 * param_4[1];
    local_20 = fStack_10 - param_3 * param_4[2];
    local_1c = DAT_180b27598;
    if ((DAT_180da11d4 == 0) || (DAT_180da11d4 == 5)) {
      uVar2 = CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
    }
    else {
      uVar2 = 0;
    }
    fVar3 = (float)scene_get_height_with_water(*(longlong *)(lVar1 + 0x20),&local_18,uVar2,
                                 *(undefined1 *)(*(longlong *)(param_1 + 0xab8) + 0x10447e0));
    if (fStack_10 < fVar3) {
      fStack_10 = fVar3;
    }
    if (local_20 < fVar3) {
      local_20 = fVar3;
    }
    FUN_180434c70(*(undefined8 *)(*(longlong *)(param_1 + 0xab8) + 0x1184a20),&local_18,&local_28,
                  *(undefined4 *)(param_2 + 4));
  }
  return;
}




/* read_armor_type_size @ 0x18060ea10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018060ed23) */
/* WARNING: Removing unreachable block (ram,0x00018060ed6b) */

void read_armor_type_size(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  char *pcVar4;
  float fVar5;
  float fVar6;
  undefined1 auStackY_1d8 [32];
  char local_158 [16];
  longlong local_148 [4];
  float afStack_128 [2];
  undefined1 auStack_120 [152];
  int local_88;
  ulonglong local_78;
  
  local_78 = DAT_180cfa388 ^ (ulonglong)auStackY_1d8;
  if ((*(int *)(param_2 + 0x10) != -1) && (*(char *)(DAT_180d91d00 + 0x208) == '\0')) {
    lVar1 = *(longlong *)(param_1 + 0x20);
    _eh_vector_constructor_iterator_(local_148,0x30,4,FUN_1801f28e0,varstring_destroy);
    fVar6 = DAT_180b26a2c;
    local_88 = 0;
    if (*(char *)(param_2 + 0x15) == '\0') {
      fVar5 = (float)(int)*(char *)(param_1 + 0x914) * DAT_180b26a2c;
      local_158[0] = '\0';
      strcpy_s(local_158,0xc,"Armor Type");
      lVar3 = (longlong)local_88;
      pcVar4 = "";
      if (local_158 != (char *)0x0) {
        pcVar4 = local_158;
      }
      (**(code **)(local_148[lVar3 * 6] + 0x10))(local_148 + lVar3 * 6,pcVar4);
      afStack_128[lVar3 * 0xc] = -NAN;
      afStack_128[lVar3 * 0xc + 1] = fVar5;
      auStack_120[lVar3 * 0x30] = 1;
      local_88 = local_88 + 1;
    }
    if (0.0 < *(float *)(param_2 + 0x18)) {
      fVar5 = (float)(*(uint *)(*(longlong *)(param_1 + 0x20) + 0x2c) ^ DAT_180b28980);
      if ((fVar6 <= fVar5) && (fVar6 = fVar5, DAT_180b26e1c <= fVar5)) {
        fVar6 = DAT_180b26e1c;
      }
      fVar6 = *(float *)(*(longlong *)(param_1 + 0x908) + 0x188) * DAT_180b268ec * fVar6;
      if (0.0 <= fVar6) {
        if (DAT_180b26e1c <= fVar6) {
          fVar6 = DAT_180b26e1c;
        }
      }
      else {
        fVar6 = 0.0;
      }
      local_158[0] = '\0';
      strcpy_s(local_158,8,"Size");
      lVar3 = (longlong)local_88;
      pcVar4 = "";
      if (local_158 != (char *)0x0) {
        pcVar4 = local_158;
      }
      (**(code **)(local_148[lVar3 * 6] + 0x10))(local_148 + lVar3 * 6,pcVar4);
      afStack_128[lVar3 * 0xc] = -NAN;
      afStack_128[lVar3 * 0xc + 1] = fVar6;
      auStack_120[lVar3 * 0x30] = 1;
      local_88 = local_88 + 1;
    }
    FUN_1805d1160(*(undefined8 *)(param_1 + 0xab8),*(undefined4 *)(param_2 + 0x10),lVar1 + 0xc,1);
    plVar2 = *(longlong **)(param_1 + 0x898);
    *(undefined8 *)(param_1 + 0x898) = 0;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    _eh_vector_destructor_iterator_(local_148,0x30,4,varstring_destroy);
  }
  return;
}




/* FUN_18060edb0 @ 0x18060edb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18060edb0(longlong param_1,int *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 local_128;
  undefined8 uStack_120;
  float local_118;
  float fStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  
  if (*param_2 == -1) {
    return;
  }
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
  lVar5 = *(longlong *)(param_1 + 0x818);
  fVar12 = *(float *)(lVar4 + 0xa0) - *(float *)(lVar5 + 0x700);
  fVar11 = *(float *)(lVar4 + 0xa4) - *(float *)(lVar5 + 0x704);
  fVar8 = *(float *)(lVar4 + 0xa8) - *(float *)(lVar5 + 0x708);
  if (DAT_180b27430 <= fVar12 * fVar12 + fVar11 * fVar11 + fVar8 * fVar8) {
    return;
  }
  lVar5 = *(longlong *)(param_1 + 0x20);
  pfVar1 = (float *)(lVar5 + 0x24);
  if (*(float *)(lVar5 + 0x24) * *(float *)(lVar5 + 0x24) +
      *(float *)(lVar5 + 0x28) * *(float *)(lVar5 + 0x28) +
      *(float *)(lVar5 + 0x2c) * *(float *)(lVar5 + 0x2c) <= 0.0) {
    return;
  }
  if ((DAT_180da11d4 == 0) || (DAT_180da11d4 == 5)) {
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
  }
  fStack_b0 = (float)scene_get_height_with_water(*(undefined8 *)(*(longlong *)(param_1 + 0xab8) + 0x18),
                                   lVar5 + 0xc,uVar7,
                                   *(undefined1 *)(*(longlong *)(param_1 + 0xab8) + 0x10447e0));
  if (*(float *)(param_1 + 0x550) <= fStack_b0 && fStack_b0 != *(float *)(param_1 + 0x550)) {
    if (*(char *)(*(longlong *)(param_1 + 0x20) + 0xd4) == '\x02') {
      uVar6 = *(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0xc0) + 0x18);
    }
    else {
      uVar6 = 0;
    }
    if ((uVar6 & 0x10) == 0) {
      local_128 = _DAT_180ae2670;
      uStack_120 = _UNK_180ae2678;
      local_108 = _DAT_180ae2690;
      uStack_100 = _UNK_180ae2698;
      local_118 = *pfVar1;
      fStack_114 = *(float *)(lVar5 + 0x28);
      uStack_10c = *(undefined4 *)(lVar5 + 0x30);
      fStack_110 = 0.0;
      local_f8 = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
      uStack_f0 = _UNK_180ae26a8;
      uStack_ec = _UNK_180ae26ac;
      matrix3_orthonormalize(&local_128);
      fVar8 = *(float *)(lVar4 + 0x80);
      fVar11 = *(float *)(lVar4 + 0x70);
      fVar12 = *(float *)(lVar4 + 0x84);
      fVar2 = *(float *)(lVar4 + 0x74);
      fVar9 = *pfVar1 * DAT_180b26ad8;
      fVar3 = *(float *)(lVar4 + 0x98);
      fStack_c0 = fVar3 * (float)uStack_100;
      fVar10 = *(float *)(lVar5 + 0x28) * DAT_180b26ad8;
      local_f8 = CONCAT44(fVar10,fVar9);
      local_b8 = fVar11 * fVar9 + fVar8 * fVar10 + *(float *)(lVar4 + 0xa0);
      fStack_b4 = fVar2 * fVar9 + fVar12 * fVar10 + *(float *)(lVar4 + 0xa4);
      local_c8 = fVar11 * (float)local_108 + fVar8 * local_108._4_4_;
      fStack_c4 = fVar2 * (float)local_108 + fVar12 * local_108._4_4_;
      uStack_bc = 0x7f7fffff;
      uStack_ac = 0x7f7fffff;
      local_e8 = CONCAT44(fVar2 * (float)local_128 + fVar12 * local_128._4_4_,
                          fVar11 * (float)local_128 + fVar8 * local_128._4_4_);
      uStack_e0 = CONCAT44(0x7f7fffff,fVar3 * (float)uStack_120);
      local_d8 = CONCAT44(fVar2 * local_118 + fVar12 * fStack_114,
                          fVar11 * local_118 + fVar8 * fStack_114);
      uStack_d0 = CONCAT44(0x7f7fffff,fVar3 * fStack_110);
      goto LAB_18060f1d5;
    }
  }
  local_d8 = *(undefined8 *)(lVar4 + 0x80);
  uStack_d0 = *(undefined8 *)(lVar4 + 0x88);
  local_e8 = *(undefined8 *)(lVar4 + 0x70);
  uStack_e0 = *(undefined8 *)(lVar4 + 0x78);
  local_b8 = *(float *)(lVar4 + 0xa0);
  fStack_b4 = *(float *)(lVar4 + 0xa4);
  fStack_b0 = *(float *)(lVar4 + 0xa8);
  uStack_ac = *(undefined4 *)(lVar4 + 0xac);
  local_c8 = *(float *)(lVar4 + 0x90);
  fStack_c4 = *(float *)(lVar4 + 0x94);
  fStack_c0 = *(float *)(lVar4 + 0x98);
  uStack_bc = *(undefined4 *)(lVar4 + 0x9c);
LAB_18060f1d5:
  FUN_180434dc0(*(undefined8 *)(*(longlong *)(param_1 + 0xab8) + 0x1184a20),&local_e8,pfVar1,
                *param_2);
  return;
}




/* FUN_18060f220 @ 0x18060f220 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18060f220(longlong param_1,int param_2,longlong param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  char cVar6;
  longlong lVar7;
  uint *puVar8;
  undefined1 auStack_158 [32];
  longlong *local_138;
  float local_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 local_114;
  longlong *local_110 [2];
  undefined4 uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  uint local_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  uint uStack_bc;
  undefined1 local_b8 [16];
  float local_a8;
  float local_a4;
  float local_a0;
  uint local_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  uint uStack_6c;
  ulonglong local_68;
  
  local_e8 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  if (*(int *)(param_3 + 0x30) < 1) {
    return;
  }
  local_f8 = *(float *)(param_1 + 0x548);
  fStack_f4 = *(float *)(param_1 + 0x54c);
  fStack_f0 = *(float *)(param_1 + 0x550);
  uStack_ec = *(undefined4 *)(param_1 + 0x554);
  local_128 = *(float *)(param_1 + 0x528);
  fStack_124 = *(float *)(param_1 + 0x52c);
  fStack_120 = *(float *)(param_1 + 0x530);
  uStack_11c = *(undefined4 *)(param_1 + 0x534);
  if (param_2 < 0) goto LAB_18060f482;
  if ((*(uint *)(param_1 + 0x564) >> 0xb & 1) == 0) {
    if ((*(uint *)(param_1 + 0x564) & 1) == 0) goto LAB_18060f482;
    if (param_2 != 0) {
      if (param_2 != 3) {
        return;
      }
      lVar7 = *(longlong *)(param_1 + 0x880);
      lVar5 = *(longlong *)(*(longlong *)(*(longlong *)(lVar7 + 0x8b8) + 0x298) + 0x250);
      goto LAB_18060f31b;
    }
    lVar7 = *(longlong *)(param_1 + 0x880);
    cVar6 = *(char *)(*(longlong *)(*(longlong *)(*(longlong *)(lVar7 + 0x8b8) + 0x298) + 0x250) +
                     0xff);
  }
  else {
    lVar7 = *(longlong *)(param_1 + 0x880);
    lVar5 = *(longlong *)(*(longlong *)(*(longlong *)(lVar7 + 0x8b8) + 0x298) + 0x250);
    if (param_2 == 0) {
      cVar6 = *(char *)(lVar5 + 0xff);
    }
    else {
LAB_18060f31b:
      cVar6 = *(char *)(lVar5 + 0x100);
    }
  }
  if (-1 < cVar6) {
    lVar7 = *(longlong *)(lVar7 + 0x8b8);
    puVar8 = (uint *)((longlong)cVar6 * 0x100 + *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18)
                     );
    do {
      LOCK();
      uVar1 = *puVar8;
      *puVar8 = *puVar8 | 1;
      UNLOCK();
    } while ((uVar1 & 1) != 0);
    local_d8 = puVar8[1];
    uStack_d4 = puVar8[2];
    uStack_d0 = puVar8[3];
    uStack_cc = puVar8[4];
    fVar2 = (float)puVar8[5];
    fVar3 = (float)puVar8[6];
    fVar4 = (float)puVar8[7];
    uStack_bc = puVar8[8];
    *puVar8 = 0;
    local_c8 = fVar2;
    fStack_c4 = fVar3;
    fStack_c0 = fVar4;
    local_88 = local_d8;
    uStack_84 = uStack_d4;
    uStack_80 = uStack_d0;
    uStack_7c = uStack_cc;
    local_78 = fVar2;
    fStack_74 = fVar3;
    fStack_70 = fVar4;
    uStack_6c = uStack_bc;
    FUN_180737930(local_b8,&local_d8);
    fStack_f0 = fVar4 * *(float *)(lVar7 + 0x98) + *(float *)(lVar7 + 0xa8);
    fStack_f4 = fVar2 * *(float *)(lVar7 + 0x74) + fVar3 * *(float *)(lVar7 + 0x84) +
                *(float *)(lVar7 + 0xa4);
    local_f8 = fVar2 * *(float *)(lVar7 + 0x70) + fVar3 * *(float *)(lVar7 + 0x80) +
               *(float *)(lVar7 + 0xa0);
    fStack_120 = local_a0 * *(float *)(lVar7 + 0x98);
    fStack_124 = local_a8 * *(float *)(lVar7 + 0x74) + local_a4 * *(float *)(lVar7 + 0x84);
    local_128 = local_a8 * *(float *)(lVar7 + 0x70) + local_a4 * *(float *)(lVar7 + 0x80);
    uStack_fc = 0x7f7fffff;
    uStack_ec = 0x7f7fffff;
    uStack_11c = 0x7f7fffff;
  }
LAB_18060f482:
  resource_cache_find_or_insert(local_f8,local_110);
  local_118 = 0x3e4ccccd;
  local_114 = 0x3e4ccccd;
  local_138 = local_110[0];
  path_spawn_effect_alt(*(undefined8 *)(param_1 + 0x818),&local_f8,&local_128,&local_118);
  if (local_110[0] != (longlong *)0x0) {
    (**(code **)(*local_110[0] + 0x38))();
  }
  return;
}




/* FUN_18060f510 @ 0x18060f510 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18060f510(longlong param_1,longlong param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  longlong *plVar4;
  longlong *plVar5;
  byte bVar6;
  float *pfVar7;
  uint uVar8;
  longlong lVar9;
  longlong *plVar10;
  uint *puVar11;
  longlong lVar12;
  longlong lVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auStack_138 [32];
  longlong **local_118;
  undefined4 local_110;
  float local_108;
  float local_104;
  float local_100;
  undefined4 local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  longlong *local_d8;
  longlong *local_d0;
  longlong *local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  float local_98;
  float fStack_94;
  float fStack_90;
  uint uStack_8c;
  undefined1 local_88 [16];
  undefined8 local_78;
  undefined8 uStack_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  uint uStack_5c;
  ulonglong local_58;
  
  local_b8 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  if ((*(int *)(param_2 + 8) != -1) && (*(int *)(param_2 + 0xc) != -1)) {
    uVar8 = *(uint *)(param_1 + 0x918) << 0xd ^ *(uint *)(param_1 + 0x918);
    uVar8 = uVar8 ^ uVar8 >> 0x11;
    uVar8 = uVar8 ^ uVar8 << 5;
    *(uint *)(param_1 + 0x918) = uVar8;
    local_e4 = DAT_180b2679c;
    if ((DAT_180b26c6c < (float)(uVar8 - 1) * DAT_180b2679c) && (*(int *)(param_1 + 0x598) < 9)) {
      cVar1 = *(char *)(*(longlong *)(param_1 + 0x588) + 0x2623);
      uVar8 = uVar8 << 0xd ^ uVar8;
      uVar8 = uVar8 ^ uVar8 >> 0x11;
      uVar8 = uVar8 ^ uVar8 << 5;
      *(uint *)(param_1 + 0x918) = uVar8;
      lVar9 = (longlong)
              *(char *)((longlong)(int)((uVar8 - 1) % (uint)(int)cVar1) + 0x261d +
                       *(longlong *)(param_1 + 0x588));
      lVar13 = lVar9 * 0x1b0;
      lVar12 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x810) + 0x248) + 0x140);
      if (0.0 < *(float *)(lVar13 + 0x158 + lVar12)) {
        uVar8 = uVar8 << 0xd ^ uVar8;
        uVar8 = uVar8 ^ uVar8 >> 0x11;
        uVar8 = uVar8 ^ uVar8 << 5;
        fVar20 = (float)(uVar8 - 1) * local_e4;
        uVar8 = uVar8 << 0xd ^ uVar8;
        uVar8 = uVar8 ^ uVar8 >> 0x11;
        uVar8 = uVar8 ^ uVar8 << 5;
        fVar19 = (float)(uVar8 - 1);
        uVar8 = uVar8 << 0xd ^ uVar8;
        uVar8 = uVar8 ^ uVar8 >> 0x11;
        uVar8 = uVar8 ^ uVar8 << 5;
        fVar18 = (float)(uVar8 - 1);
        uVar8 = uVar8 << 0xd ^ uVar8;
        uVar8 = uVar8 ^ uVar8 >> 0x11;
        uVar8 = uVar8 ^ uVar8 << 5;
        *(uint *)(param_1 + 0x918) = uVar8;
        fVar17 = (float)(uVar8 - 1);
        fVar15 = (fVar18 * fVar18 + fVar19 * fVar19) * _DAT_180b26740 +
                 fVar17 * fVar17 * _DAT_180b2673c;
        auVar14 = rsqrtss(ZEXT416((uint)fVar15),ZEXT416((uint)fVar15));
        fVar16 = auVar14._0_4_;
        fVar16 = _DAT_180b27fa0 * fVar16 * (_DAT_180b28510 - fVar15 * fVar16 * fVar16);
        local_e8 = fVar19 * fVar16 * local_e4;
        local_e4 = fVar18 * fVar16 * local_e4;
        local_e0 = fVar17 * fVar16 * _DAT_180b26774;
        local_f8 = *(float *)(lVar13 + 0x148 + lVar12);
        local_f8 = (*(float *)(lVar13 + 0x138 + lVar12) - local_f8) * fVar20 + local_f8;
        local_f4 = *(float *)(lVar13 + 0x14c + lVar12);
        local_f4 = (*(float *)(lVar13 + 0x13c + lVar12) - local_f4) * fVar20 + local_f4;
        local_f0 = *(float *)(lVar13 + 0x150 + lVar12);
        local_f0 = (*(float *)(lVar13 + 0x140 + lVar12) - local_f0) * fVar20 + local_f0;
        lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
        puVar11 = (uint *)(lVar9 * 0x100 + *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18));
        do {
          LOCK();
          uVar8 = *puVar11;
          *puVar11 = *puVar11 | 1;
          UNLOCK();
        } while ((uVar8 & 1) != 0);
        local_a8 = *(undefined8 *)(puVar11 + 1);
        uStack_a0 = *(undefined8 *)(puVar11 + 3);
        fVar16 = (float)puVar11[5];
        fVar15 = (float)puVar11[6];
        fVar17 = (float)puVar11[7];
        uStack_8c = puVar11[8];
        *puVar11 = 0;
        local_98 = fVar16;
        fStack_94 = fVar15;
        fStack_90 = fVar17;
        local_78 = local_a8;
        uStack_70 = uStack_a0;
        local_68 = fVar16;
        fStack_64 = fVar15;
        fStack_60 = fVar17;
        uStack_5c = uStack_8c;
        pfVar7 = (float *)FUN_1801f0cb0(&local_a8,local_88,&local_f8);
        local_100 = (fVar17 + pfVar7[2]) * *(float *)(lVar12 + 0x98) + *(float *)(lVar12 + 0xa8);
        local_104 = (fVar15 + pfVar7[1]) * *(float *)(lVar12 + 0x84) +
                    (fVar16 + *pfVar7) * *(float *)(lVar12 + 0x74) + *(float *)(lVar12 + 0xa4);
        local_108 = (fVar15 + pfVar7[1]) * *(float *)(lVar12 + 0x80) +
                    (fVar16 + *pfVar7) * *(float *)(lVar12 + 0x70) + *(float *)(lVar12 + 0xa0);
        local_fc = DAT_180b27598;
        local_c0 = 3;
        local_d8 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,8,3);
        local_d0 = local_d8 + 1;
        *local_d8 = 0;
        local_c8 = local_d0;
        smart_ptr_assign_addref(local_d8,*(undefined8 *)(*(longlong *)(param_1 + 0x880) + 0x8b8));
        iVar2 = *(int *)(param_2 + 0xc);
        iVar3 = *(int *)(param_2 + 8);
        uVar8 = *(uint *)(param_1 + 0x918) << 0xd ^ *(uint *)(param_1 + 0x918);
        uVar8 = uVar8 ^ uVar8 >> 0x11;
        uVar8 = uVar8 ^ uVar8 << 5;
        *(uint *)(param_1 + 0x918) = uVar8;
        local_110 = DAT_180b26bcc;
        local_118 = &local_d8;
        bVar6 = scene_project_water_decals(*(undefined8 *)(param_1 + 0x818),&local_108,&local_e8,
                              iVar3 + (uVar8 - 1) % ((iVar2 - iVar3) + 1U));
        plVar5 = local_d0;
        plVar4 = local_d8;
        *(int *)(param_1 + 0x598) = *(int *)(param_1 + 0x598) + (uint)bVar6;
        for (plVar10 = local_d8; plVar10 != plVar5; plVar10 = plVar10 + 1) {
          if ((longlong *)*plVar10 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar10 + 0x38))();
          }
        }
        if (plVar4 != (longlong *)0x0) {
          FUN_18074b280(plVar4);
        }
      }
    }
  }
  return;
}




/* FUN_18060f9e0 @ 0x18060f9e0 */

void FUN_18060f9e0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  longlong *param_5,int param_6,undefined8 param_7)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong ***local_res8;
  longlong **local_68;
  longlong **local_60;
  longlong local_58 [2];
  longlong ***local_48;
  longlong ***local_40;
  longlong ***local_38;
  
  local_58[1] = 0xfffffffffffffffe;
  lVar3 = *(longlong *)(param_1 + 0xad8);
  local_res8 = &local_68;
  local_68 = (longlong **)*param_5;
  if ((longlong ***)local_68 != (longlong ***)0x0) {
    (*(code *)(*local_68)[5])();
  }
  local_48 = &local_68;
  lVar3 = (longlong)param_6 * 0x2f8 + lVar3;
  local_res8 = (longlong ***)local_68;
  if ((longlong ***)local_68 != (longlong ***)0x0) {
    (*(code *)(*local_68)[5])();
  }
  local_40 = (longlong ***)&local_res8;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x2f8,8,3);
  lVar2 = FUN_18066db80(uVar1);
  local_38 = &local_60;
  local_60 = (longlong **)local_res8;
  local_58[0] = lVar2;
  if (local_res8 != (longlong ***)0x0) {
    (*(code *)(*local_res8)[5])();
  }
  FUN_18066bf20(lVar2,param_2,param_3,param_4,&PTR_180b18570,0,0,&local_60,0,0xffffffff,0);
  vector_push_back(lVar3 + 0x18,local_58);
  uVar1 = *(undefined8 *)(lVar3 + 0x100);
  local_38 = &local_60;
  local_60 = (longlong **)local_res8;
  if (local_res8 != (longlong ***)0x0) {
    (*(code *)(*local_res8)[5])();
  }
  FUN_1806d3d40(uVar1,lVar2 + 0x100,
                (longlong)*(int *)(lVar2 + 0xf0) * 0xa0 + *(longlong *)(lVar2 + 0xd0),&local_60,
                param_7);
  if (local_res8 != (longlong ***)0x0) {
    (*(code *)(*local_res8)[7])();
  }
  if ((longlong ***)local_68 != (longlong ***)0x0) {
    (*(code *)(*local_68)[7])();
  }
  FUN_1805ab790(*(undefined8 *)(*(longlong *)(param_1 + 0x880) + 0x940));
  if ((longlong *)*param_5 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_5 + 0x38))();
  }
  return;
}




/* FUN_18060fbc0 @ 0x18060fbc0 */

void FUN_18060fbc0(longlong param_1,uint param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  
  if (((*(uint *)(param_1 + 0x564) & 0x800) != 0) &&
     (lVar1 = *(longlong *)(param_1 + 0x588), lVar1 != 0)) {
    bVar4 = *(byte *)(lVar1 + 0x346c) | 8;
    if ((param_2 & 1) == 0) {
      bVar4 = *(byte *)(lVar1 + 0x346c) & 0xf7;
    }
    bVar5 = bVar4 | 0x20;
    if ((param_2 >> 2 & 1) == 0) {
      bVar5 = bVar4 & 0xdf;
    }
    bVar4 = bVar5 | 0x10;
    if ((param_2 >> 1 & 1) == 0) {
      bVar4 = bVar5 & 0xef;
    }
    bVar5 = bVar4 | 0x40;
    if ((param_2 >> 3 & 1) == 0) {
      bVar5 = bVar4 & 0xbf;
    }
    bVar4 = bVar5 | 0x80;
    if ((param_2 >> 4 & 1) == 0) {
      bVar4 = bVar5 & 0x7f;
    }
    *(byte *)(lVar1 + 0x346c) = bVar4;
    FUN_180689740(param_1 + 0x28);
    lVar1 = *(longlong *)(param_1 + 0x20);
    uVar2 = *(uint *)(lVar1 + 8) | 4;
    if ((param_2 & 1) == 0) {
      uVar2 = *(uint *)(lVar1 + 8) & 0xfffffffb;
    }
    uVar3 = uVar2 | 8;
    if ((param_2 >> 2 & 1) == 0) {
      uVar3 = uVar2 & 0xfffffff7;
    }
    if ((param_2 >> 1 & 1) != 0) {
      *(uint *)(lVar1 + 8) = uVar3 | 0x10;
      return;
    }
    *(uint *)(lVar1 + 8) = uVar3 & 0xffffffef;
  }
  return;
}




/* FUN_18060fce0 @ 0x18060fce0 */

void FUN_18060fce0(longlong param_1)

{
  float fVar1;
  byte bVar2;
  undefined4 uVar3;
  longlong lVar4;
  byte bVar5;
  undefined1 uVar6;
  uint uVar7;
  byte bVar8;
  float fVar9;
  float fVar10;
  
  if (DAT_180da11d4 - 2U < 2) {
    *(undefined4 *)(param_1 + 0x49c) = 0;
  }
  if (((*(longlong *)(param_1 + 0x588) != 0) && (*(longlong *)(param_1 + 0x880) != 0)) &&
     (*(char *)(*(longlong *)(param_1 + 0x880) + 0x8ce) != '\0')) {
    lVar4 = *(longlong *)(param_1 + 0x20);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    FUN_180639c90(&DAT_180da1260,uVar3,6,*(undefined4 *)(lVar4 + 0x130),&DAT_180ada8e8);
    uVar7 = *(uint *)(param_1 + 0x564);
    if ((uVar7 >> 0xb & 1) != 0) {
      bVar2 = *(byte *)(*(longlong *)(param_1 + 0x588) + 0x346c);
      bVar5 = bVar2 >> 3 & 8;
      bVar8 = bVar5 | 0x10;
      if (-1 < (char)bVar2) {
        bVar8 = bVar5;
      }
      bVar5 = bVar8 | 1;
      if ((bVar2 & 8) == 0) {
        bVar5 = bVar8;
      }
      bVar8 = bVar5 | 4;
      if ((bVar2 & 0x20) == 0) {
        bVar8 = bVar5;
      }
      bVar5 = bVar8 | 2;
      if ((bVar2 & 0x10) == 0) {
        bVar5 = bVar8;
      }
      FUN_180639c90(&DAT_180da1260,uVar3,7,bVar5,&DAT_180ada8d8);
      uVar7 = *(uint *)(param_1 + 0x564);
    }
    if (((uVar7 >> 0xe & 1) != 0) && (*(int *)(param_1 + 0x560) == 1)) {
      FUN_180639c90(&DAT_180da1260,uVar3,0xf,*(undefined4 *)(param_1 + 0x228),&DAT_180ada898);
      uVar6 = FUN_1806062f0(param_1);
      FUN_180639c90(&DAT_180da1260,uVar3,8,uVar6,&DAT_180ada868);
    }
    FUN_180639b80(&DAT_180da1260,uVar3,0xc,*(undefined4 *)(lVar4 + 0x38),&DAT_180ada878,0);
    FUN_180639b80(&DAT_180da1260,uVar3,0xd,*(undefined4 *)(lVar4 + 0x3c),&DAT_180ada888,0);
    FUN_180639b80(&DAT_180da1260,uVar3,0xe,*(undefined4 *)(lVar4 + 0x134),&DAT_180ada8a8,0);
    if (*(int *)(param_1 + 0x55c) < 0) {
      FUN_1806399d0(&DAT_180da1260,uVar3);
    }
    if ((*(uint *)(param_1 + 0x564) & 0x800) != 0) {
      FUN_180639b80(&DAT_180da1260,uVar3,10,*(undefined4 *)(param_1 + 0x484),&DAT_180ada938,0);
      FUN_180639b80(&DAT_180da1260,uVar3,0xb,*(undefined4 *)(param_1 + 0x47c),&DAT_180ada8f8,0);
      FUN_180639b80(&DAT_180da1260,uVar3,4,0,&DAT_180ada8b8,0);
      FUN_180639b80(&DAT_180da1260,uVar3,5,0,&DAT_180ada8c8,0);
      return;
    }
    FUN_180639b80(&DAT_180da1260,uVar3,3,*(undefined4 *)(lVar4 + 0x34),&DAT_180ada908,0);
    fVar1 = *(float *)(lVar4 + 0x20);
    fVar9 = DAT_180b2774c;
    if ((DAT_180b2774c <= fVar1) && (fVar9 = fVar1, DAT_180b27384 <= fVar1)) {
      fVar9 = DAT_180b27384;
    }
    fVar1 = *(float *)(lVar4 + 0x1c);
    fVar10 = DAT_180b27740;
    if ((DAT_180b27740 <= fVar1) && (fVar10 = fVar1, DAT_180b27260 <= fVar1)) {
      fVar10 = DAT_180b27260;
    }
    FUN_180639b80(&DAT_180da1260,uVar3,4,fVar9,&DAT_180ada8b8,0);
    FUN_180639b80(&DAT_180da1260,uVar3,5,fVar10,&DAT_180ada8c8,0);
  }
  return;
}




/* FUN_180610080 @ 0x180610080 */

void FUN_180610080(longlong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  if ((*(uint *)(param_1 + 0x564) & 0x800) == 0) {
    FUN_180652b80(*(undefined8 *)(param_1 + 0x588),param_2,*(undefined8 *)(param_1 + 0x590));
  }
  else {
    FUN_180649e80(*(undefined8 *)(param_1 + 0x588),param_2,*(undefined8 *)(param_1 + 0x590),
                  *(longlong *)(param_1 + 0x20) + 0x1b0);
  }
  FUN_180614100(param_1,0);
  if (*(char *)(param_1 + 0xb64) != '\0') {
    lVar3 = *(longlong *)(param_1 + 0x908);
    uVar1 = param_2[4];
    uVar2 = param_2[3];
    *(undefined4 *)(lVar3 + 0xbc) = *param_2;
    *(undefined8 *)(lVar3 + 0x88) = 0;
    *(undefined8 *)(lVar3 + 0x90) = 0;
    *(undefined8 *)(lVar3 + 0xa0) = 0;
    *(undefined8 *)(lVar3 + 0xb0) = 0;
    *(undefined4 *)(lVar3 + 0xb8) = 0;
    *(undefined4 *)(lVar3 + 0x4c) = uVar2;
    *(undefined4 *)(lVar3 + 0x48) = uVar1;
    *(undefined8 *)(lVar3 + 0x98) = 0xffffffffffffffff;
    *(undefined4 *)(lVar3 + 0xa8) = 0xffffffff;
    *(undefined1 *)(lVar3 + 0xac) = 0xff;
  }
  return;
}




/* FUN_180610150 @ 0x180610150 */

undefined8 FUN_180610150(longlong param_1,char param_2)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar4 = DAT_180da50ec;
  fVar5 = DAT_180b26e1c;
  plVar1 = *(longlong **)(param_1 + 0x588);
  if ((((int)plVar1[0x497] != -1) &&
      ((byte)(*(char *)((longlong)(int)plVar1[0x497] * 0x68 + 0x60 + DAT_180da4e50) - 5U) < 2)) &&
     (*(int *)(param_1 + 0x21c) == 7)) {
    if (param_2 == '\0') {
      return 1;
    }
    if (*(float *)(param_1 + 0x3d4) <= DAT_180b26e1c && DAT_180b26e1c != *(float *)(param_1 + 0x3d4)
       ) {
      fVar7 = (float)(**(code **)(*plVar1 + 0xb8))(plVar1,1);
      if (fVar4 <= fVar7) {
        return 1;
      }
      if (DAT_180da11d4 - 2U < 2) {
        fVar6 = (float)(**(code **)(**(longlong **)(param_1 + 0x588) + 0x108))
                                 (*(longlong **)(param_1 + 0x588),1);
        fVar8 = *(float *)(param_1 + 0x230);
        if (DAT_180b26a74 <= *(float *)(param_1 + 0x230)) {
          fVar8 = DAT_180b26a74;
        }
        fVar8 = fVar6 - fVar8;
        if (fVar8 <= 0.0) {
          fVar8 = 0.0;
        }
        if (fVar4 <= (fVar5 - fVar8 / fVar6) * (fVar5 - fVar7) + fVar7) {
          return 1;
        }
      }
    }
    else {
      if (*(float *)(param_1 + 0x208) <= 0.0) {
        return 1;
      }
      fVar7 = *(float *)(param_1 + 0x184) - *(float *)(param_1 + 0x158);
      fVar4 = *(float *)(param_1 + 0x18c) - *(float *)(param_1 + 0x160);
      fVar8 = *(float *)(param_1 + 0x188) - *(float *)(param_1 + 0x15c);
      lVar2 = *(longlong *)(param_1 + 0xad8);
      fVar5 = *(float *)(param_1 + 0x230);
      if (DAT_180b26a74 <= *(float *)(param_1 + 0x230)) {
        fVar5 = DAT_180b26a74;
      }
      fVar7 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar4 * fVar4);
      fVar4 = DAT_180da50e8;
      if (((0 < *(int *)(lVar2 + 0x330)) &&
          ((uVar3 = *(ulonglong *)
                     ((longlong)*(int *)(lVar2 + 0x3f0) * 0xa0 + 0x50 + *(longlong *)(lVar2 + 0x3d0)
                     ), (uVar3 >> 9 & 1) == 0 || (0 < *(short *)(lVar2 + 0x308))))) &&
         ((uVar3 >> 0x1c & 1) != 0)) {
        fVar4 = DAT_180da50f0;
      }
      if (fVar7 - (fVar5 / *(float *)(param_1 + 0x208)) * fVar7 <= fVar4) {
        return 1;
      }
    }
  }
  return 0;
}




/* FUN_180610350 @ 0x180610350 */

undefined8 FUN_180610350(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  
  fVar3 = DAT_180da5168;
  plVar2 = *(longlong **)(param_1 + 0x588);
  iVar1 = (int)plVar2[0x497];
  if ((iVar1 != -1) && (*(int *)((longlong)iVar1 * 0x68 + 0x58 + DAT_180da4e50) == 0x13)) {
    if (*(longlong *)(param_1 + 0x2a0) == 0) {
      iVar5 = -1;
    }
    else {
      iVar5 = *(int *)(*(longlong *)(param_1 + 0x2a0) + 0x1c);
    }
    if (iVar1 == iVar5) {
      (**(code **)(*plVar2 + 0xb8))(plVar2,1);
      fVar4 = DAT_180da516c;
      if (fVar3 <= extraout_XMM0_Da) {
        (**(code **)(**(longlong **)(param_1 + 0x588) + 0xb8))(*(longlong **)(param_1 + 0x588),1);
        if (extraout_XMM0_Da_00 < fVar4) {
          return 1;
        }
      }
    }
  }
  return 0;
}




/* FUN_180610400 @ 0x180610400 */

undefined8 FUN_180610400(longlong param_1)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_180610350();
  if (cVar2 == '\0') {
    iVar1 = *(int *)(*(longlong *)(param_1 + 0x588) + 0x24b8);
    if (((iVar1 == -1) ||
        (1 < (byte)(*(char *)((longlong)iVar1 * 0x68 + 0x60 + DAT_180da4e50) - 5U))) ||
       (*(int *)(param_1 + 0x21c) != 7)) {
      return 0;
    }
  }
  return 1;
}




/* FUN_180610460 @ 0x180610460 */

ulonglong FUN_180610460(longlong param_1)

{
  float fVar1;
  ulonglong in_RAX;
  
  if ((*(uint *)(param_1 + 0x564) & 0x800) == 0) {
    return in_RAX & 0xffffffffffffff00;
  }
  fVar1 = *(float *)(*(longlong *)(param_1 + 0x880) + 0x91c);
  if (fVar1 < DAT_180b271b8) {
    return 1;
  }
  if (fVar1 < DAT_180b27244) {
    return 1;
  }
  if (fVar1 < DAT_180b27294) {
    return 1;
  }
  return (ulonglong)((byte)((DAT_180b272ac <= fVar1) + 3U) < 3);
}




/* FUN_1806104d0 @ 0x1806104d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806104d0(longlong param_1,char param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 local_38;
  int local_34;
  undefined8 local_30;
  longlong local_28;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  
  iVar2 = *(int *)(*(longlong *)(param_1 + 0x588) + 0x2470);
  iVar3 = 0;
  if (iVar2 != -1) {
    iVar3 = *(int *)((longlong)iVar2 * 0x68 + 0x58 + DAT_180da4e50);
  }
  if ((iVar3 == 0x28) != (bool)param_2) {
    if (param_2 != '\0') {
      fVar4 = *(float *)(*(longlong *)(param_1 + 0x20) + 0x84) * DAT_180b26d34;
      pfVar1 = (float *)(*(longlong *)(param_1 + 0x20) + 0x20);
      if (fVar4 < *pfVar1 || fVar4 == *pfVar1) {
        local_34 = *(int *)(*(longlong *)(param_1 + 0x590) + 400);
      }
      else {
        local_34 = *(int *)(*(longlong *)(param_1 + 0x590) + 0x18c);
      }
      if (-1 < *(int *)(*(longlong *)
                         ((longlong)*(int *)(*(longlong *)(param_1 + 0x588) + 0xc0) * 0xe0 + 0x78 +
                         DAT_180da4ca0) + (longlong)local_34 * 8)) {
        local_14 = DAT_180b26c00;
        local_30 = 0;
        local_28 = 0;
        local_10 = 0x1000000;
        uStack_1c = 0xbe4ccccd;
        uStack_18 = 0xbe4ccccd;
        local_c = 0;
        local_38 = 0;
        fStack_20 = DAT_180b26e1c - (DAT_180b26e1c - *(float *)(param_1 + 0x460)) * DAT_180b26ba0;
        FUN_1805ff4f0(param_1,&local_38);
        FUN_18060e840(param_1,9);
        return;
      }
    }
    if ((iVar2 == *(int *)(*(longlong *)(param_1 + 0x590) + 0x18c)) ||
       (iVar2 == *(int *)(*(longlong *)(param_1 + 0x590) + 400))) {
      local_10 = 0x1000000;
      local_14 = DAT_180b26c00;
      local_28 = (ulonglong)_DAT_180b289d0 << 0x20;
      fStack_20 = (float)_UNK_180b289d4;
      uStack_1c = _UNK_180b289d8;
      uStack_18 = _UNK_180b289dc;
      local_c = 0;
      local_38 = 0;
      local_34 = 0xffffffff;
      local_30 = 0x4a;
      FUN_1805ff4f0(param_1,&local_38);
    }
  }
  return;
}




/* FUN_180610670 @ 0x180610670 */

undefined4 FUN_180610670(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x888);
  if (((*(char *)(lVar1 + 0x15a0) != '\0') || ((*(uint *)(lVar1 + 0x14d4) >> 8 & 1) != 0)) &&
     (*(int *)(lVar1 + 0x14f8) != 0)) {
    return DAT_180b27698;
  }
  return *(undefined4 *)(param_1 + 0x5f8);
}




/* FUN_1806106b0 @ 0x1806106b0 */

void FUN_1806106b0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  
  plVar2 = *(longlong **)(param_1 + 0x648);
  *(undefined8 *)(param_1 + 0x648) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar2 = *(longlong **)(param_1 + 0x668);
  *(undefined8 *)(param_1 + 0x668) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar2 = *(longlong **)(param_1 + 0x650);
  *(undefined8 *)(param_1 + 0x650) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar2 = *(longlong **)(param_1 + 0x658);
  *(undefined8 *)(param_1 + 0x658) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar2 = *(longlong **)(param_1 + 0x660);
  *(undefined8 *)(param_1 + 0x660) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar2 = (longlong *)(param_1 + 0x670);
  lVar3 = 6;
  do {
    plVar1 = (longlong *)*plVar2;
    *plVar2 = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    plVar2 = plVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  return;
}




/* FUN_1806107d0 @ 0x1806107d0 */

ulonglong FUN_1806107d0(longlong param_1)

{
  if (*(int *)(param_1 + 0x55c) == -1) {
    return 0xffffffffffffffff;
  }
  return (ulonglong)
         *(uint *)(*(longlong *)
                    ((longlong)*(int *)(param_1 + 0x55c) * 0xc60 + 0x32e0 +
                    *(longlong *)(param_1 + 0xab8)) + 0x20);
}




/* FUN_180610800 @ 0x180610800 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180610800(longlong param_1,char param_2,undefined4 param_3)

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
  longlong *plVar10;
  longlong *plVar11;
  float *pfVar12;
  uint uVar13;
  longlong *plVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  longlong *local_res8;
  float local_148;
  float local_144;
  float local_140;
  undefined4 local_13c;
  float local_138;
  float local_134;
  float local_130;
  undefined4 local_12c;
  float local_128;
  float local_124;
  float local_120;
  undefined4 local_11c;
  longlong *local_118;
  longlong *plStack_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined1 local_f8 [16];
  float local_e8;
  float local_e4;
  float local_e0;
  undefined8 local_d8;
  undefined1 local_d0 [184];
  
  if (-1 < param_2) {
    local_d8 = 0xfffffffffffffffe;
    lVar17 = *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x248);
    lVar15 = (longlong)param_2 * 0x1b0;
    if (0.0 < *(float *)(lVar15 + 0x158 + *(longlong *)(lVar17 + 0x140))) {
      FUN_180616fb0(*(longlong *)(param_1 + 0x810),local_f8,param_2);
      lVar16 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
      fVar18 = *(float *)(lVar16 + 0x78);
      fVar19 = *(float *)(lVar16 + 0x88);
      fVar23 = *(float *)(lVar16 + 0x98);
      fVar1 = *(float *)(lVar16 + 0xa8);
      fVar2 = *(float *)(lVar16 + 0x74);
      fVar3 = *(float *)(lVar16 + 0x84);
      fVar4 = *(float *)(lVar16 + 0x94);
      fVar5 = *(float *)(lVar16 + 0xa4);
      fVar6 = *(float *)(lVar16 + 0x80);
      fVar7 = *(float *)(lVar16 + 0x70);
      fVar8 = *(float *)(lVar16 + 0x90);
      fVar9 = *(float *)(lVar16 + 0xa0);
      lVar17 = *(longlong *)(lVar17 + 0x140);
      uVar13 = *(uint *)(param_1 + 0x918) << 0xd ^ *(uint *)(param_1 + 0x918);
      uVar13 = uVar13 >> 0x11 ^ uVar13;
      uVar13 = uVar13 << 5 ^ uVar13;
      *(uint *)(param_1 + 0x918) = uVar13;
      fVar22 = (float)(uVar13 - 1) * DAT_180b2679c;
      fVar21 = DAT_180b26e1c - fVar22;
      local_130 = fVar21 * *(float *)(lVar15 + 0x150 + lVar17) +
                  fVar22 * *(float *)(lVar15 + 0x140 + lVar17);
      local_134 = fVar21 * *(float *)(lVar15 + 0x14c + lVar17) +
                  fVar22 * *(float *)(lVar15 + 0x13c + lVar17);
      local_138 = fVar21 * *(float *)(lVar15 + 0x148 + lVar17) +
                  fVar22 * *(float *)(lVar15 + 0x138 + lVar17);
      local_12c = 0x7f7fffff;
      pfVar12 = (float *)FUN_1801f0cb0(local_f8,local_d0,&local_138);
      local_140 = (local_e0 + pfVar12[2]) * *(float *)(lVar16 + 0x98) + *(float *)(lVar16 + 0xa8);
      local_144 = (local_e8 + *pfVar12) * *(float *)(lVar16 + 0x74) +
                  (local_e4 + pfVar12[1]) * *(float *)(lVar16 + 0x84) + *(float *)(lVar16 + 0xa4);
      local_148 = (local_e4 + pfVar12[1]) * *(float *)(lVar16 + 0x80) +
                  (local_e8 + *pfVar12) * *(float *)(lVar16 + 0x70) + *(float *)(lVar16 + 0xa0);
      local_13c = 0x7f7fffff;
      fVar23 = (local_e8 * fVar18 + local_e4 * fVar19 + local_e0 * fVar23 + fVar1) - local_140;
      local_124 = (local_e8 * fVar2 + local_e4 * fVar3 + local_e0 * fVar4 + fVar5) - local_144;
      local_128 = (local_e4 * fVar6 + fVar7 * local_e8 + fVar8 * local_e0 + fVar9) - local_148;
      local_11c = 0x7f7fffff;
      fVar18 = fVar23 * fVar23 + local_124 * local_124 + local_128 * local_128;
      auVar20 = rsqrtss(ZEXT416((uint)fVar18),ZEXT416((uint)fVar18));
      fVar19 = auVar20._0_4_;
      local_120 = _DAT_180b27fa0 * fVar19 * (_DAT_180b28510 - fVar18 * fVar19 * fVar19);
      local_128 = local_128 * local_120;
      local_124 = local_120 * local_124;
      local_120 = local_120 * fVar23;
      fVar18 = *(float *)(lVar15 + 0x158 + lVar17);
      fVar19 = *(float *)(*(longlong *)(param_1 + 0x880) + 0x8d0);
      local_148 = fVar19 * fVar18 * local_128 + local_148;
      local_144 = fVar18 * local_124 * fVar19 + local_144;
      local_140 = fVar18 * local_120 * fVar19 + local_140;
      local_118 = (longlong *)0x0;
      plStack_110 = (longlong *)0x0;
      local_108 = 0;
      local_100 = 3;
      local_res8 = *(longlong **)(*(longlong *)(param_1 + 0x880) + 0x8b8);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))();
      }
      vector_push_back_pointer_move(&local_118,&local_res8);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      uVar13 = *(uint *)(param_1 + 0x918) << 0xd ^ *(uint *)(param_1 + 0x918);
      uVar13 = uVar13 >> 0x11 ^ uVar13;
      uVar13 = uVar13 << 5 ^ uVar13;
      *(uint *)(param_1 + 0x918) = uVar13;
      scene_project_water_decals(*(undefined8 *)(param_1 + 0x818),&local_148,&local_128,(uVar13 - 1) % 0xc,
                    &local_118,param_3);
      plVar11 = plStack_110;
      plVar10 = local_118;
      for (plVar14 = local_118; plVar14 != plVar11; plVar14 = plVar14 + 1) {
        if ((longlong *)*plVar14 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar14 + 0x38))();
        }
      }
      if (plVar10 != (longlong *)0x0) {
        FUN_18074b280(plVar10);
      }
    }
  }
  return;
}




/* FUN_180610ce0 @ 0x180610ce0 */

void FUN_180610ce0(longlong param_1,ulonglong param_2,char param_3,undefined8 param_4)

{
  ushort *puVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = 0;
  iVar4 = (int)param_2;
  if (*(int *)(param_1 + 0x558) != iVar4) {
    *(int *)(param_1 + 0x558) = iVar4;
    if (*(char *)(param_1 + 0xb64) != '\0') {
      if (((byte)(param_2 >> 0x1f) & 1) != 1) {
        lVar5 = *(longlong *)(param_1 + 0xab8) + 0x2d50 + (longlong)iVar4 * 0xc60;
      }
      FUN_180692680(*(undefined8 *)(param_1 + 0x908),param_1,lVar5,param_4,0,0xfffffffffffffffe);
    }
    if ((*(longlong *)(param_1 + 0x888) != 0) && ((*(byte *)(param_1 + 0x564) & 1) != 0)) {
      puVar1 = (ushort *)(*(longlong *)(param_1 + 0x888) + 0x138);
      *puVar1 = *puVar1 | 0x200;
    }
    if (*(int *)(param_1 + 0x558) != -1) {
      FUN_180600460(param_1,DAT_180b27698,0);
    }
    lVar5 = *(longlong *)(param_1 + 0x880);
    if ((lVar5 != 0) && (*(char *)(lVar5 + 0x8ce) != '\0')) {
      FUN_18061a150(lVar5,*(int *)(param_1 + 0x55c) != -1,*(uint *)(param_1 + 0x564) & 0xffffff01);
      lVar5 = *(longlong *)(param_1 + 0x880);
    }
    if ((*(int *)(param_1 + 0x558) == -1) ||
       (*(int *)((longlong)*(int *)(param_1 + 0x558) * 0xc60 + 0x32b8 +
                *(longlong *)(param_1 + 0xab8)) != 2)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (((lVar5 != 0) && (*(char *)(lVar5 + 0x8ce) != '\0')) &&
       (*(longlong *)(param_1 + 0x810) != 0)) {
      lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0x8b8) + 0x298);
      if (bVar3) {
        puVar1 = (ushort *)(lVar5 + 0xa8);
        *puVar1 = *puVar1 | 2;
      }
      else {
        puVar1 = (ushort *)(lVar5 + 0xa8);
        *puVar1 = *puVar1 & 0xfffd;
      }
    }
    lVar5 = DAT_180d9d970;
    if ((param_3 != '\0') && (*(int *)(param_1 + 0x18) != 0)) {
      if (*(int *)(param_1 + 0x558) < 0) {
        iVar4 = *(int *)(param_1 + 0x18);
        if ((iVar4 != 0) && (DAT_180d9da28 != 0)) {
          (**(code **)(DAT_180d9da28 + 0x30))(iVar4);
        }
        (**(code **)(lVar5 + 0xe8))(iVar4,0);
        if ((iVar4 != 0) && (DAT_180d9da28 != 0)) {
          (**(code **)(DAT_180d9da28 + 0x18))(iVar4);
        }
      }
      else {
        iVar4 = *(int *)((longlong)*(int *)(param_1 + 0x558) * 0xc60 + 0x2d68 +
                        *(longlong *)(param_1 + 0xab8));
        if ((iVar4 != 0) && (DAT_180d9da28 != 0)) {
          (**(code **)(DAT_180d9da28 + 0x30))(iVar4);
        }
        iVar2 = *(int *)(param_1 + 0x18);
        if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
          (**(code **)(DAT_180d9da28 + 0x30))(iVar2);
        }
        (**(code **)(lVar5 + 0xe8))(iVar2,iVar4);
        if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
          (**(code **)(DAT_180d9da28 + 0x18))(iVar2);
        }
        if ((iVar4 != 0) && (DAT_180d9da28 != 0)) {
          (**(code **)(DAT_180d9da28 + 0x18))(iVar4);
        }
      }
      lVar5 = DAT_180d9d970;
      if (*(int *)(param_1 + 0x560) == 1) {
        iVar4 = *(int *)(param_1 + 0x18);
        if ((iVar4 != 0) && (DAT_180d9da28 != 0)) {
          (**(code **)(DAT_180d9da28 + 0x30))(iVar4);
        }
        (**(code **)(lVar5 + 0xd8))(iVar4);
        if ((iVar4 != 0) && (DAT_180d9da28 != 0)) {
          (**(code **)(DAT_180d9da28 + 0x18))(iVar4);
        }
      }
    }
  }
  return;
}




/* FUN_180611000 @ 0x180611000 */

void FUN_180611000(longlong param_1,ulonglong param_2,char param_3,undefined4 param_4)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  uint uVar8;
  uint *puVar9;
  byte bVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 in_R9;
  uint uVar14;
  bool bVar15;
  float fVar16;
  int local_res8 [2];
  uint local_res10 [2];
  char local_res18;
  
  iVar11 = (int)param_2;
  lVar13 = (longlong)iVar11;
  uVar14 = 0;
  iVar5 = *(int *)(param_1 + 0x55c);
  if (iVar5 == iVar11) {
    return;
  }
  local_res18 = param_3;
  if (*(char *)(param_1 + 0xb64) != '\0') {
    if (iVar5 < 0) {
      if (((byte)(param_2 >> 0x1f) & 1) != 1) {
        lVar12 = *(longlong *)(param_1 + 0x20);
        lVar6 = *(longlong *)(lVar13 * 0xc60 + 0x2d70 + *(longlong *)(param_1 + 0xab8));
        fVar16 = *(float *)(lVar12 + 0x14);
        fVar2 = *(float *)(lVar6 + 0x14);
        fVar3 = *(float *)(lVar12 + 0x10);
        fVar4 = *(float *)(lVar6 + 0x10);
        *(float *)(param_1 + 0xb68) =
             (*(float *)(lVar12 + 0xc) - *(float *)(lVar6 + 0xc)) + *(float *)(param_1 + 0xb68);
        *(float *)(param_1 + 0xb6c) = (fVar3 - fVar4) + *(float *)(param_1 + 0xb6c);
        *(float *)(param_1 + 0xb70) = (fVar16 - fVar2) + *(float *)(param_1 + 0xb70);
        FUN_180679c90(*(undefined8 *)(param_1 + 0x20),*(undefined4 *)(lVar6 + 0x34),lVar6,in_R9,0,
                      0xfffffffffffffffe);
      }
    }
    else if ((iVar5 < *(int *)(*(longlong *)(param_1 + 0xab8) + 0x62da44)) &&
            (-1 < *(short *)(*(longlong *)(param_1 + 0xab8) + 0x62ca50 + (longlong)iVar5 * 2))) {
      FUN_1805facb0(param_1);
      if ((*(longlong *)(param_1 + 0x588) != 0) &&
         ((iVar5 = *(int *)(*(longlong *)(param_1 + 0x588) + 0x2470), iVar5 != -1 &&
          (*(int *)((longlong)iVar5 * 0x68 + 0x58 + DAT_180da4e50) == 0x26)))) {
        lVar12 = *(longlong *)(param_1 + 0x20);
        lVar6 = *(longlong *)
                 ((longlong)*(int *)(param_1 + 0x55c) * 0xc60 + 0x2d70 +
                 *(longlong *)(param_1 + 0xab8));
        fVar16 = *(float *)(lVar6 + 0x34);
        if (fVar16 <= DAT_180b27104) {
          if (fVar16 < DAT_180b2770c) {
            fVar16 = fVar16 + DAT_180b271fc;
          }
        }
        else {
          fVar16 = fVar16 + DAT_180b27724;
        }
        *(float *)(lVar12 + 0x34) = fVar16;
        *(undefined4 *)(lVar12 + 0x120) = *(undefined4 *)(lVar6 + 0x120);
        *(undefined4 *)(lVar12 + 0x124) = *(undefined4 *)(lVar6 + 0x124);
      }
    }
  }
  if (*(longlong *)(param_1 + 0x888) != 0) {
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x888) + 0x138);
    *puVar1 = *puVar1 | 9;
    *(undefined4 *)(*(longlong *)(param_1 + 0x888) + 0x2240) = 0xbf800000;
    plVar7 = *(longlong **)(param_1 + 0x888);
    if (-1 < (int)plVar7[0x2f4]) {
      bVar10 = (byte)(int)plVar7[0x2f4];
      if (*(int *)(*plVar7 + 0x55c) < 0) {
        uVar8 = 1 << (bVar10 & 0x1f);
      }
      else {
        bVar10 = bVar10 & 0x1f;
        uVar8 = -0x7ffffffd << bVar10 | 0x80000003U >> 0x20 - bVar10;
      }
      puVar9 = (uint *)((longlong)*(int *)((longlong)plVar7 + 0x1504) * 0xc60 + 0x3580 +
                       *(longlong *)(param_1 + 0xab8));
      *puVar9 = *puVar9 & ~uVar8;
      *(undefined4 *)(*(longlong *)(param_1 + 0x888) + 0x17a0) = 0xffffffff;
    }
  }
  iVar5 = *(int *)(param_1 + 0x55c);
  *(int *)(param_1 + 0x55c) = iVar11;
  if (*(char *)(param_1 + 0xb64) != '\0') {
    if (((byte)(param_2 >> 0x1f) & 1) == 1) {
      lVar12 = *(longlong *)(param_1 + 0x908);
      *(undefined8 *)(lVar12 + 400) = 0;
      *(undefined4 *)(lVar12 + 0x204) = 0xffffffff;
      *(undefined1 *)(lVar12 + 0xc0) = 0;
      *(undefined4 *)(lVar12 + 0x198) = 0;
      *(undefined8 *)(lVar12 + 0x1e8) = 0;
    }
    else {
      lVar12 = lVar13 * 0xc60 + *(longlong *)(param_1 + 0xab8) + 0x2d50;
      FUN_180692600(*(undefined8 *)(param_1 + 0x908),lVar12,
                    *(undefined4 *)(*(longlong *)(lVar12 + 0x880) + 0x8d0));
    }
  }
  FUN_180614100(param_1,param_4);
  if (((*(longlong *)(param_1 + 0x880) != 0) &&
      (*(char *)(*(longlong *)(param_1 + 0x880) + 0x8ce) != '\0')) &&
     ((*(uint *)(param_1 + 0x564) & 0x800) != 0)) {
    FUN_18067ce70(param_1 + 0x28);
  }
  uVar8 = *(uint *)(param_1 + 0x18);
  local_res10[0] = uVar8;
  if ((uVar8 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(uVar8);
  }
  if (uVar8 != 0) {
    if (DAT_180d9da28 != 0) {
      (**(code **)(DAT_180d9da28 + 0x18))(uVar8);
    }
    bVar15 = ((byte)(param_2 >> 0x1f) & 1) == 1;
    if (bVar15) {
      local_res10[0] = 0;
      puVar9 = local_res10;
    }
    else {
      puVar9 = (uint *)FUN_1805e29d0(lVar13 * 0xc60 + *(longlong *)(param_1 + 0xab8) + 0x2d50,
                                     local_res8);
      uVar14 = *puVar9;
    }
    *puVar9 = 0;
    if (((bVar15) && (local_res10[0] != 0)) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))();
    }
    if (((!bVar15) && (local_res8[0] != 0)) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))();
    }
    lVar12 = DAT_180d9d970;
    uVar8 = *(uint *)(param_1 + 0x18);
    local_res10[0] = uVar8;
    if ((uVar8 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(uVar8);
    }
    (**(code **)(lVar12 + 0xe0))(uVar8,uVar14);
    if ((uVar8 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(uVar8);
    }
    param_3 = local_res18;
    if ((uVar14 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(uVar14);
      param_3 = local_res18;
    }
  }
  lVar12 = *(longlong *)(param_1 + 0x880);
  if (lVar12 != 0) {
    if (*(char *)(lVar12 + 0x8ce) != '\0') {
      FUN_18061a150(lVar12,*(int *)(param_1 + 0x55c) != -1,*(uint *)(param_1 + 0x564) & 0xffffff01);
      lVar12 = *(longlong *)(param_1 + 0x880);
    }
    if ((lVar12 != 0) && (*(char *)(lVar12 + 0x8ce) != '\0')) {
      FUN_1805e9190(param_1);
    }
  }
  lVar12 = DAT_180d9da28;
  if (-1 < *(int *)(param_1 + 0x55c)) {
    FUN_1805facb0(param_1);
    if ((((*(longlong *)(param_1 + 0x880) != 0) &&
         (*(char *)(*(longlong *)(param_1 + 0x880) + 0x8ce) != '\0')) &&
        ((*(uint *)(param_1 + 0x564) & 0x800) != 0)) && (*(longlong *)(param_1 + 0x588) != 0)) {
      FUN_180689740(param_1 + 0x28);
      lVar12 = DAT_180d9da28;
    }
  }
  lVar6 = DAT_180d9d970;
  if (param_3 == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    return;
  }
  if (iVar11 == -1) {
    lVar13 = (longlong)iVar5 * 0xc60;
    uVar14 = *(uint *)(lVar13 + 0x2d68 + *(longlong *)(param_1 + 0xab8));
    local_res10[0] = uVar14;
    if ((uVar14 != 0) && (lVar12 != 0)) {
      (**(code **)(lVar12 + 0x30))(uVar14);
      lVar12 = DAT_180d9da28;
    }
    iVar5 = *(int *)(param_1 + 0x18);
    local_res8[0] = iVar5;
    if ((iVar5 != 0) && (lVar12 != 0)) {
      (**(code **)(lVar12 + 0x30))(iVar5);
    }
    (**(code **)(lVar6 + 0x68))(iVar5,uVar14);
    if ((iVar5 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar5);
    }
    if ((uVar14 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(uVar14);
    }
    lVar12 = DAT_180d9d970;
    if (*(int *)(lVar13 + 0x32b0 + *(longlong *)(param_1 + 0xab8)) != 1) goto LAB_18061173d;
    uVar14 = *(uint *)(lVar13 + 0x2d68 + *(longlong *)(param_1 + 0xab8));
    local_res10[0] = uVar14;
    if ((uVar14 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(uVar14);
    }
    (**(code **)(lVar12 + 0xd8))(uVar14);
  }
  else {
    lVar13 = lVar13 * 0xc60;
    uVar14 = *(uint *)(lVar13 + 0x2d68 + *(longlong *)(param_1 + 0xab8));
    local_res10[0] = uVar14;
    if ((uVar14 != 0) && (lVar12 != 0)) {
      (**(code **)(lVar12 + 0x30))(uVar14);
      lVar12 = DAT_180d9da28;
    }
    iVar5 = *(int *)(param_1 + 0x18);
    local_res8[0] = iVar5;
    if ((iVar5 != 0) && (lVar12 != 0)) {
      (**(code **)(lVar12 + 0x30))(iVar5);
    }
    (**(code **)(lVar6 + 0x70))(iVar5,uVar14);
    if ((iVar5 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar5);
    }
    if ((uVar14 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(uVar14);
    }
    lVar12 = DAT_180d9d970;
    if (*(int *)(lVar13 + 0x32b0 + *(longlong *)(param_1 + 0xab8)) != 1) goto LAB_18061173d;
    uVar14 = *(uint *)(lVar13 + 0x2d68 + *(longlong *)(param_1 + 0xab8));
    local_res10[0] = uVar14;
    if ((uVar14 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(uVar14);
    }
    (**(code **)(lVar12 + 0xd8))(uVar14);
  }
  if ((uVar14 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))(uVar14);
  }
LAB_18061173d:
  lVar13 = DAT_180d9d970;
  if (*(int *)(param_1 + 0x560) == 1) {
    uVar14 = *(uint *)(param_1 + 0x18);
    local_res10[0] = uVar14;
    if ((uVar14 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(uVar14);
    }
    (**(code **)(lVar13 + 0xd8))(uVar14);
    if ((uVar14 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(uVar14);
    }
  }
  return;
}




/* FUN_1806117b0 @ 0x1806117b0 */

void FUN_1806117b0(longlong param_1,undefined4 *param_2,undefined4 *param_3,char param_4,int param_5
                  ,int param_6)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 0xad8);
  if (param_4 == '\0') {
    lVar4 = (longlong)*(int *)(lVar5 + 0xee0 + (longlong)param_6 * 4) * 0x2f8;
    lVar2 = *(longlong *)(lVar4 + 0x100 + lVar5);
    lVar4 = (longlong)*(int *)(*(longlong *)(lVar4 + 0xd8 + lVar5) + 100) * 0x170 + DAT_180da4ce0;
    iVar1 = *(int *)(lVar2 + 0x16c);
    lVar5 = (longlong)iVar1;
    if (*(char *)(*(longlong *)(param_1 + 0x588) + 0x3514) == '\0') {
      if ((iVar1 < 0) && (lVar5 = (longlong)*(int *)(lVar2 + 0x15c), *(int *)(lVar2 + 0x15c) < 0)) {
        uVar3 = *(undefined4 *)(DAT_180da4eb0 + 0x3c);
      }
      else {
        uVar3 = *(undefined4 *)(lVar5 * 200 + 0x3c + DAT_180da4eb0);
      }
    }
    else if ((iVar1 < 0) && (lVar5 = (longlong)*(int *)(lVar2 + 0x15c), *(int *)(lVar2 + 0x15c) < 0)
            ) {
      uVar3 = *(undefined4 *)(DAT_180da4eb0 + 0x40);
    }
    else {
      uVar3 = *(undefined4 *)(lVar5 * 200 + 0x40 + DAT_180da4eb0);
    }
    *param_2 = uVar3;
    *param_3 = *(undefined4 *)(lVar4 + 0x168);
    return;
  }
  lVar5 = lVar5 + (longlong)param_5 * 0x2f8;
  lVar2 = *(longlong *)(lVar5 + 0x100);
  lVar4 = (longlong)*(int *)(*(longlong *)(lVar5 + 0xd8) + 100) * 0x170 + DAT_180da4ce0;
  iVar1 = *(int *)(lVar2 + 0x16c);
  lVar5 = (longlong)iVar1;
  if (*(char *)(*(longlong *)(param_1 + 0x588) + 0x3514) != '\0') {
    if ((iVar1 < 0) && (lVar5 = (longlong)*(int *)(lVar2 + 0x15c), *(int *)(lVar2 + 0x15c) < 0)) {
      *param_2 = *(undefined4 *)(DAT_180da4eb0 + 0x38);
      *param_3 = *(undefined4 *)(lVar4 + 0x164);
      return;
    }
    *param_2 = *(undefined4 *)(lVar5 * 200 + 0x38 + DAT_180da4eb0);
    *param_3 = *(undefined4 *)(lVar4 + 0x164);
    return;
  }
  if ((iVar1 < 0) && (lVar5 = (longlong)*(int *)(lVar2 + 0x15c), *(int *)(lVar2 + 0x15c) < 0)) {
    *param_2 = *(undefined4 *)(DAT_180da4eb0 + 0x34);
    *param_3 = *(undefined4 *)(lVar4 + 0x164);
    return;
  }
  *param_2 = *(undefined4 *)(lVar5 * 200 + 0x34 + DAT_180da4eb0);
  *param_3 = *(undefined4 *)(lVar4 + 0x164);
  return;
}




/* FUN_180611990 @ 0x180611990 */

void FUN_180611990(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x818);
  FUN_180554760(param_2,2);
  if (*(int *)(param_2 + 0x40) < 2) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)(param_2 + 8);
  }
  FUN_1804eeee0(lVar1 + 0x2da0,*(undefined8 *)(param_1 + 3000),uVar2,
                *(longlong *)(param_1 + 0x20) + 0xc,param_2 + 0x18,
                *(undefined4 *)(*(longlong *)(param_1 + 0x20) + 0x1d0));
  return;
}




/* FUN_180611a10 @ 0x180611a10 */

void FUN_180611a10(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  lVar2 = *(longlong *)(param_1 + 0x880);
  if (*(longlong **)(param_1 + 0x890) != (longlong *)0x0) {
    cVar7 = (**(code **)(**(longlong **)(param_1 + 0x890) + 0xe0))();
    if ((cVar7 == '\0') ||
       (cVar7 = (**(code **)(**(longlong **)(param_1 + 0x890) + 0x88))(), cVar7 == '\0')) {
      plVar3 = *(longlong **)(param_1 + 0x890);
      *(undefined8 *)(param_1 + 0x890) = 0;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))();
      }
    }
    else {
      (**(code **)(**(longlong **)(param_1 + 0x890) + 0xb0))
                (*(longlong **)(param_1 + 0x890),lVar2 + 0x8f4);
    }
  }
  if (*(longlong **)(param_1 + 0x898) != (longlong *)0x0) {
    cVar7 = (**(code **)(**(longlong **)(param_1 + 0x898) + 0xe0))();
    if ((cVar7 == '\0') ||
       (cVar7 = (**(code **)(**(longlong **)(param_1 + 0x898) + 0x88))(), cVar7 == '\0')) {
      plVar3 = *(longlong **)(param_1 + 0x898);
      *(undefined8 *)(param_1 + 0x898) = 0;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))();
      }
    }
    else {
      (**(code **)(**(longlong **)(param_1 + 0x898) + 0xb0))
                (*(longlong **)(param_1 + 0x898),lVar1 + 0xc);
    }
  }
  uVar4 = *(undefined4 *)(lVar1 + 0x10);
  uVar5 = *(undefined4 *)(lVar1 + 0x14);
  uVar6 = *(undefined4 *)(lVar1 + 0x18);
  *(undefined4 *)(param_1 + 0x8a0) = *(undefined4 *)(lVar1 + 0xc);
  *(undefined4 *)(param_1 + 0x8a4) = uVar4;
  *(undefined4 *)(param_1 + 0x8a8) = uVar5;
  *(undefined4 *)(param_1 + 0x8ac) = uVar6;
  if (*(longlong **)(param_1 + 0x898) != (longlong *)0x0) {
    cVar7 = (**(code **)(**(longlong **)(param_1 + 0x898) + 0xe0))();
    if ((cVar7 == '\0') ||
       (cVar7 = (**(code **)(**(longlong **)(param_1 + 0x898) + 0x88))(), cVar7 == '\0')) {
      plVar3 = *(longlong **)(param_1 + 0x898);
      *(undefined8 *)(param_1 + 0x898) = 0;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))();
      }
    }
    else {
      (**(code **)(**(longlong **)(param_1 + 0x898) + 0xb8))
                (*(longlong **)(param_1 + 0x898),param_1 + 0x528);
    }
  }
  if (*(longlong **)(param_1 + 0x890) != (longlong *)0x0) {
    cVar7 = (**(code **)(**(longlong **)(param_1 + 0x890) + 0xe0))();
    if ((cVar7 != '\0') &&
       (cVar7 = (**(code **)(**(longlong **)(param_1 + 0x890) + 0x88))(), cVar7 != '\0')) {
      (**(code **)(**(longlong **)(param_1 + 0x890) + 0xb8))
                (*(longlong **)(param_1 + 0x890),param_1 + 0x528);
      return;
    }
    plVar3 = *(longlong **)(param_1 + 0x890);
    *(undefined8 *)(param_1 + 0x890) = 0;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
  }
  return;
}




/* FUN_180611c00 @ 0x180611c00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_180611c00(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  float fVar12;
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
  undefined1 auStack_1d8 [32];
  float local_1b8;
  float fStack_1b4;
  float local_1b0;
  float fStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  float local_188;
  float fStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined **local_170;
  undefined4 local_168;
  undefined4 local_164;
  undefined8 local_160;
  undefined1 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  float local_138;
  float fStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined1 local_124;
  undefined ***local_120;
  longlong local_118 [8];
  int local_d8;
  ulonglong local_c8;
  
  local_150 = 0xfffffffffffffffe;
  local_c8 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xab8) + 0x10447c8) -
          *(longlong *)(*(longlong *)(param_1 + 0xab8) + 0x10447c0) >> 3;
  if ((lVar9 != 0) && (lVar1 = *(longlong *)(param_1 + 0x20), (*(byte *)(lVar1 + 0x40) & 1) != 0)) {
    if ((DAT_180b26854 <= (float)(*(uint *)(lVar1 + 0x1c) & DAT_180b28950)) ||
       (DAT_180b26854 <= (float)(*(uint *)(lVar1 + 0x20) & DAT_180b28950))) {
      fVar20 = *(float *)(lVar1 + 0x38);
      fVar19 = *(float *)(lVar1 + 0x3c);
      fVar12 = fVar19 * fVar19 + fVar20 * fVar20;
      if (fVar12 <= DAT_180b267d8) {
        fVar19 = 0.0;
        fVar20 = DAT_180b26e1c;
      }
      else {
        fVar12 = DAT_180b26e1c / SQRT(fVar12);
        fVar19 = fVar19 * fVar12;
        fVar20 = fVar12 * fVar20;
      }
      uVar10 = FUN_1809dd4e0();
      fVar12 = (float)((ulonglong)uVar10 >> 0x20);
      fVar22 = fVar19 * fVar12 - fVar20 * (float)uVar10;
      fVar20 = fVar19 * (float)uVar10 + fVar20 * fVar12;
      local_1a0 = *(float *)(lVar1 + 0x14);
      fVar19 = *(float *)(lVar1 + 0x10) - fVar20 * DAT_180b26a90;
      fVar12 = *(float *)(lVar1 + 0xc) - fVar22 * DAT_180b26a90;
      local_19c = local_1a0 + DAT_180b26b48;
      iVar8 = (int)lVar9;
      if (0 < iVar8) {
        lVar9 = 0;
        do {
          fVar6 = local_19c;
          lVar1 = *(longlong *)
                   (*(longlong *)(*(longlong *)(param_1 + 0xab8) + 0x10447c0) + lVar9 * 8);
          plVar2 = *(longlong **)(lVar1 + 0x278);
          if ((*(uint *)(plVar2 + 3) & 0x2071b189) == 0) {
            local_1b8 = (float)*(undefined8 *)(lVar1 + 0x80);
            fStack_1b4 = (float)((ulonglong)*(undefined8 *)(lVar1 + 0x80) >> 0x20);
            fVar13 = local_1b8 * local_1b8 + fStack_1b4 * fStack_1b4;
            if ((fVar13 <= DAT_180b26dcc) ||
               (fVar18 = local_1b8, fVar15 = fStack_1b4, DAT_180b26e40 <= fVar13)) {
              auVar11 = rsqrtss(ZEXT416((uint)fVar13),ZEXT416((uint)fVar13));
              fVar18 = auVar11._0_4_;
              fVar15 = _DAT_180b27fa0 * fVar18 * (_DAT_180b28510 - fVar13 * fVar18 * fVar18);
              fVar18 = local_1b8 * fVar15;
              fVar15 = fStack_1b4 * fVar15;
            }
            fVar21 = *(float *)(lVar1 + 0xa4) - fVar19;
            fVar13 = *(float *)(lVar1 + 0xa0) - fVar12;
            if (DAT_180b26cec < fVar18 * fVar22 + fVar20 * fVar15) {
              fStack_1b4 = (float)((ulonglong)*(undefined8 *)(param_1 + 0x474) >> 0x20);
              local_1b8 = (float)*(undefined8 *)(param_1 + 0x474);
              fVar14 = fStack_1b4 * fStack_1b4 + local_1b8 * local_1b8;
              auVar11 = rsqrtss(ZEXT416((uint)(local_1b8 * local_1b8)),ZEXT416((uint)fVar14));
              fVar17 = auVar11._0_4_;
              fVar17 = _DAT_180b27fa0 * fVar17 * (_DAT_180b28510 - fVar14 * fVar17 * fVar17);
              if ((DAT_180b26c6c < local_1b8 * fVar17 * fVar18 + fStack_1b4 * fVar17 * fVar15) &&
                 (fVar14 = fVar12 - *(float *)(lVar1 + 0xa0),
                 fVar16 = fVar19 - *(float *)(lVar1 + 0xa4),
                 fVar17 = local_1a0 - *(float *)(lVar1 + 0xa8),
                 fVar16 * fVar16 + fVar14 * fVar14 + fVar17 * fVar17 < DAT_180b26e1c)) {
                fVar14 = fVar21 * fVar21 + fVar13 * fVar13;
                auVar11 = rsqrtss(ZEXT416((uint)(fVar13 * fVar13)),ZEXT416((uint)fVar14));
                fVar17 = auVar11._0_4_;
                fVar17 = _DAT_180b27fa0 * fVar17 * (_DAT_180b28510 - fVar14 * fVar17 * fVar17);
                if (DAT_180b26a2c < fVar17 * fVar21 * fVar15 + fVar13 * fVar17 * fVar18) {
                  fStack_190 = local_19c;
                  uStack_18c = 0x7f7fffff;
                  uStack_1a8 = 0;
                  uStack_1a4 = 0x7f7fffff;
                  uStack_180 = 0;
                  uStack_17c = 0x7f7fffff;
                  local_178 = 0x3f11eb85;
                  _local_1b8 = CONCAT44(fStack_1b4,0x49742400);
                  local_1b0 = fVar22;
                  fStack_1ac = fVar20;
                  local_198 = fVar12;
                  fStack_194 = fVar19;
                  local_188 = fVar22;
                  fStack_184 = fVar20;
                  cVar7 = (**(code **)(*plVar2 + 0x248))(plVar2,&local_198,&local_1b8);
                  if (cVar7 != '\0') {
                    local_d8 = 0;
                    local_170 = rglPhysics_filter_callback::vftable;
                    local_160 = 0x2071b189;
                    local_168 = 2;
                    local_158 = 0;
                    local_164 = 1;
                    fStack_184 = fVar20 * _DAT_180b26c94;
                    local_188 = fVar22 * _DAT_180b26c94;
                    uStack_1a8 = 0;
                    uStack_1a4 = 0x7f7fffff;
                    fStack_190 = fVar6;
                    uStack_18c = 0x7f7fffff;
                    uStack_180 = 0;
                    uStack_17c = 0x7f7fffff;
                    local_198 = fVar12;
                    fStack_194 = fVar19;
                    local_178 = FUN_180277060(&local_188);
                    local_148 = CONCAT44(fStack_194,local_198);
                    uStack_140 = CONCAT44(uStack_18c,fStack_190);
                    local_138 = local_188;
                    fStack_134 = fStack_184;
                    uStack_130 = uStack_180;
                    uStack_12c = uStack_17c;
                    local_124 = 0;
                    local_120 = &local_170;
                    plVar3 = *(longlong **)
                              (*(longlong *)(*(longlong *)(param_1 + 0x818) + 0x2be0) + 0x598);
                    local_128 = local_178;
                    (**(code **)(*plVar3 + 0x178))(plVar3,&local_148,local_118);
                    if ((0 < local_d8) && (local_118[0] != 0)) {
                      lVar9 = *(longlong *)(local_118[0] + 0x10);
                      lVar1 = plVar2[2];
                      lVar4 = lVar1;
                      if (lVar9 == lVar1) {
                        return lVar1;
                      }
                      for (; lVar5 = lVar9, lVar4 != 0; lVar4 = *(longlong *)(lVar4 + 0x170)) {
                        if (lVar4 == lVar9) {
                          return lVar9;
                        }
                      }
                      for (; lVar5 != 0; lVar5 = *(longlong *)(lVar5 + 0x170)) {
                        if (lVar5 == lVar1) {
                          return lVar9;
                        }
                      }
                    }
                    return 0;
                  }
                }
              }
            }
          }
          lVar9 = lVar9 + 1;
        } while (lVar9 < iVar8);
      }
    }
    else if (DAT_180b26ad8 < *(float *)(lVar1 + 0xb8)) {
      return *(longlong *)(param_1 + 0x5e8);
    }
  }
  return 0;
}




/* FUN_1806121f0 @ 0x1806121f0 */

void FUN_1806121f0(longlong param_1,float param_2,longlong param_3,longlong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  float fVar4;
  
  uVar3 = *(uint *)(param_1 + 0x564) >> 0xb;
  if (*(int *)(param_3 + 0x1c4) == 1) {
    if ((0.0 < param_2) && ((uVar3 & 1) != 0)) {
      FUN_180679320(*(undefined8 *)(param_1 + 0x20));
    }
    FUN_180679fc0(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0xab8),param_2,param_3,0
                 );
    FUN_180602db0(param_1,param_2,param_3);
    if ((*(int *)(param_1 + 0x560) == 1) &&
       ((*(uint *)(*(longlong *)(param_1 + 0x20) + 8) >> 0xe & 1) != 0)) {
      if (param_4 == (longlong *)0x0) {
        if (*(int *)(param_1 + 0x55c) < 0) {
          FUN_180604fe0(param_1);
        }
      }
      else {
        LOCK();
        plVar1 = param_4 + 1;
        lVar2 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + 1;
        UNLOCK();
        *(longlong *)(*param_4 + (longlong)(int)lVar2 * 8) = param_1;
      }
    }
  }
  else {
    lVar2 = *(longlong *)(param_1 + 0x20);
    if ((*(float *)(lVar2 + 0x58) != 0.0) || (*(float *)(lVar2 + 0x5c) != 0.0)) {
      fVar4 = DAT_180b26e1c - param_2 * DAT_180b270fc;
      *(float *)(lVar2 + 0x58) = *(float *)(lVar2 + 0x58) * fVar4;
      *(float *)(lVar2 + 0x5c) = fVar4 * *(float *)(lVar2 + 0x5c);
    }
  }
  if ((((0.0 < param_2) && ((uVar3 & 1) != 0)) && (*(longlong *)(param_1 + 0x588) != 0)) &&
     (((*(char *)(param_1 + 0xc50) == '\0' && (*(longlong *)(param_1 + 0x880) != 0)) &&
      (*(char *)(*(longlong *)(param_1 + 0x880) + 0x8ce) != '\0')))) {
    FUN_1805ee040(param_1);
  }
  return;
}




/* FUN_180612350 @ 0x180612350 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180612350(undefined4 param_1,longlong param_2,undefined4 *param_3,int *param_4,
                  undefined1 *param_5,undefined1 *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uVar6;
  byte bVar7;
  uint uVar8;
  longlong in_RCX;
  undefined1 uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined4 extraout_XMM0_Da;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  *param_5 = 0;
  *param_6 = 0;
  param_7[0] = 0.0;
  param_7[1] = 0.0;
  param_7[2] = 0.0;
  param_7[3] = 0.0;
  *param_3 = 0xffffffff;
  *param_4 = -1;
  if (*(int *)(in_RCX + 0xc48) == -1) {
    uVar11 = (ulonglong)*(uint *)(param_2 + 0xac);
    if ((*(uint *)(param_2 + 0xac) >> 0xb & 1) == 0) {
      if (*(int *)(in_RCX + 0x55c) == -1) {
        cVar3 = FUN_180603a60();
        if ((cVar3 == '\0') && (((byte)uVar11 & 0x30) == 0x10)) {
          uVar4 = FUN_1805fbe90(in_RCX,4,param_2);
          *param_3 = uVar4;
          return;
        }
        cVar3 = FUN_180603a60(in_RCX);
        param_1 = extraout_XMM0_Da;
        if (cVar3 == '\0') {
          if (((uVar11 & 0x20) != 0) && (-1 < (char)uVar11)) {
            iVar5 = *(int *)(*(longlong *)(in_RCX + 0x588) + 0x2470);
            if ((iVar5 == -1) || (*(int *)((longlong)iVar5 * 0x68 + 0x58 + DAT_180da4e50) != 0x17))
            {
              fVar15 = *(float *)(param_2 + 0x7c) * *(float *)(in_RCX + 0x52c) +
                       *(float *)(param_2 + 0x78) * *(float *)(in_RCX + 0x528) +
                       *(float *)(param_2 + 0x80) * *(float *)(in_RCX + 0x530);
              if ((*(int *)(param_2 + 0xb8) == 1) ||
                 ((float)*(int *)(param_2 + 0x88) <=
                  ((float)*(int *)(param_2 + 0x88) / *(float *)(param_2 + 0xc0)) * DAT_180b26a2c)) {
                uVar9 = 0;
              }
              else {
                uVar9 = 1;
              }
              if (fVar15 <= 0.0) {
                if (DAT_180b2765c <= fVar15) {
                  uVar6 = *(float *)(param_2 + 0x7c) * *(float *)(in_RCX + 0x51c) +
                          *(float *)(param_2 + 0x78) * *(float *)(in_RCX + 0x518) +
                          *(float *)(param_2 + 0x80) * *(float *)(in_RCX + 0x520) <= 0.0;
                }
                else {
                  uVar6 = 5;
                }
              }
              else {
                uVar6 = 2;
              }
              fVar15 = *(float *)(*(longlong *)(in_RCX + 0x20) + 0x20);
              fVar1 = *(float *)(*(longlong *)(in_RCX + 0x20) + 0x1c);
              uVar4 = FUN_180633ab0(*(undefined8 *)(in_RCX + 0x590),0xffffffff,uVar6,0xff,
                                    *(undefined1 *)(*(longlong *)(in_RCX + 0x588) + 0x3514),uVar9,0,
                                    DAT_180b26e1c < fVar1 * fVar1 + fVar15 * fVar15);
              *param_3 = uVar4;
              *param_5 = 1;
              uVar13 = FUN_1809dd4e0(*(undefined4 *)(*(longlong *)(in_RCX + 0x20) + 0x34));
              *(ulonglong *)param_7 =
                   CONCAT44((float)((ulonglong)uVar13 >> 0x20) * DAT_180b2764c,
                            (float)uVar13 * DAT_180b26cac);
              if ((*(byte *)(param_2 + 0xac) & 0x10) == 0) {
                return;
              }
              uVar8 = *(uint *)(in_RCX + 0x918) << 0xd ^ *(uint *)(in_RCX + 0x918);
              uVar8 = uVar8 ^ uVar8 >> 0x11;
              uVar8 = uVar8 ^ uVar8 << 5;
              *(uint *)(in_RCX + 0x918) = uVar8;
              fVar15 = *(float *)(param_2 + 0x70);
              fVar16 = (float)(uVar8 - 1) * _DAT_180b26784 + DAT_180b26f2c;
              fVar1 = *(float *)(param_2 + 0x68);
              param_7[1] = *(float *)(param_2 + 0x6c) * fVar16 + param_7[1];
              *param_7 = fVar16 * fVar1 + *param_7;
              param_7[2] = fVar15 * fVar16 + param_7[2];
              return;
            }
          }
          bVar7 = (*(byte *)(*(longlong *)(in_RCX + 0x20) + 0x40) & 3) - 2;
          if (bVar7 < 2) {
            uVar4 = FUN_1805fd490(bVar7,param_2);
            uVar4 = FUN_1805fbe90(in_RCX,uVar4,param_2);
            *param_3 = uVar4;
          }
          else {
            uVar4 = FUN_1805fd490(bVar7,param_2);
            iVar5 = FUN_1805fbe90(in_RCX,uVar4,param_2);
            *param_4 = iVar5;
          }
          if ((*(byte *)(param_2 + 0xac) & 0x10) == 0) {
            return;
          }
          *param_5 = 1;
          fVar15 = *(float *)(param_2 + 0x90);
          if (DAT_180b273b0 <= *(float *)(param_2 + 0x90)) {
            fVar15 = DAT_180b273b0;
          }
          uVar10 = *(uint *)(in_RCX + 0x918) << 0xd ^ *(uint *)(in_RCX + 0x918);
          uVar10 = uVar10 ^ uVar10 >> 0x11;
          uVar10 = uVar10 ^ uVar10 << 5;
          *(uint *)(in_RCX + 0x918) = uVar10;
          fVar1 = *(float *)(param_2 + 0x6c);
          fVar16 = *(float *)(param_2 + 0x70);
          uVar8 = uVar10 << 0xd ^ uVar10;
          uVar8 = uVar8 ^ uVar8 >> 0x11;
          fVar12 = (float)(uVar10 - 1) * _DAT_180b26794;
          uVar8 = uVar8 ^ uVar8 << 5;
          fVar14 = fVar15 * DAT_180b26938;
          fVar17 = (float)(uVar10 - 1) * fVar15 * _DAT_180b26754;
          fVar15 = *(float *)(param_2 + 0x68);
          *(uint *)(in_RCX + 0x918) = uVar8;
          fVar2 = DAT_180b27598;
          fVar18 = fVar17 + fVar12 + fVar14 + _DAT_180b26bdc;
          fVar17 = (float)(uVar8 - 1) * DAT_180b26790 - DAT_180b26b00;
          fVar12 = *(float *)(in_RCX + 0x51c);
          fVar14 = *(float *)(in_RCX + 0x520);
          *param_7 = fVar17 * *(float *)(in_RCX + 0x518) + fVar15 * fVar18;
          param_7[1] = fVar17 * fVar12 + fVar1 * fVar18;
          param_7[2] = fVar17 * fVar14 + fVar16 * fVar18;
          param_7[3] = fVar2;
          return;
        }
      }
      uVar4 = FUN_1805fd490(param_1,param_2);
      iVar5 = FUN_1805fbe90(in_RCX,uVar4,param_2);
      *param_4 = iVar5;
    }
    else {
      uVar4 = FUN_1805fbe90(in_RCX,5,param_2);
      *param_3 = uVar4;
      *param_6 = 1;
    }
  }
  else {
    *param_4 = *(int *)(in_RCX + 0xc48);
  }
  return;
}




/* FUN_1806127f0 @ 0x1806127f0 */

void FUN_1806127f0(longlong param_1,uint param_2)

{
  ushort *puVar1;
  longlong lVar2;
  
  if (*(uint *)(param_1 + 0x564) != param_2) {
    if (((*(uint *)(param_1 + 0x564) ^ param_2) & 0x4018) != 0) {
      lVar2 = *(longlong *)(param_1 + 0x888);
      *(undefined4 *)(lVar2 + 0x2248) = 0xfffffffe;
      *(undefined8 *)(lVar2 + 0x224c) = 0xfffffffffffffffe;
      lVar2 = *(longlong *)(param_1 + 0x888);
      *(undefined4 *)(lVar2 + 0x10) = 0;
      *(undefined8 *)(lVar2 + 0x18) = 0;
      *(undefined8 *)(lVar2 + 0x20) = 0;
      *(undefined4 *)(lVar2 + 0x28) = 0;
      *(undefined4 *)(lVar2 + 0x2c) = 0xbf800000;
      *(undefined8 *)(lVar2 + 0x30) = 0;
      *(undefined4 *)(lVar2 + 0x38) = 0xffffffff;
      puVar1 = (ushort *)(*(longlong *)(param_1 + 0x888) + 0x138);
      *puVar1 = *puVar1 | 0x19;
      *(undefined4 *)(*(longlong *)(param_1 + 0x888) + 0x13e8) = 0;
    }
    lVar2 = *(longlong *)(param_1 + 0x908);
    *(uint *)(param_1 + 0x564) = param_2;
    if (lVar2 != 0) {
      *(uint *)(lVar2 + 0x24) = param_2;
      FUN_180692300(lVar2,*(undefined8 *)(param_1 + 0xad8));
      return;
    }
  }
  return;
}




/* FUN_1806128a0 @ 0x1806128a0 */

undefined1 FUN_1806128a0(longlong param_1,undefined8 param_2,undefined8 *param_3,char param_4)

{
  longlong lVar1;
  char cVar2;
  float *pfVar3;
  undefined8 local_res10;
  float local_18;
  float local_14;
  
  local_res10 = param_2;
  if ((param_4 != '\0') &&
     (cVar2 = FUN_1805cea80(*(undefined8 *)(param_1 + 0xab8),&local_res10), cVar2 == '\0')) {
    if (param_3 == (undefined8 *)0x0) {
      return 0;
    }
    *param_3 = 0;
    return 0;
  }
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xab8) + 0x18);
  if (*(longlong *)(lVar1 + 0x3220) - *(longlong *)(lVar1 + 0x3218) >> 3 != 0) {
    pfVar3 = (float *)(*(longlong *)(param_1 + 0x20) + 0xc);
    local_14 = local_res10._4_4_ - *(float *)(*(longlong *)(param_1 + 0x20) + 0x10);
    local_18 = (float)local_res10 - *pfVar3;
    cVar2 = FUN_1804ef800(lVar1 + 0x2da0,*(undefined8 *)(param_1 + 3000),0,pfVar3,&local_18);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return 1;
}




/* FUN_1806129e0 @ 0x1806129e0 */

undefined8 FUN_1806129e0(longlong param_1,float *param_2,undefined1 param_3,char param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_78;
  longlong local_70;
  longlong *local_68;
  int local_60;
  int iStack_5c;
  int local_58;
  int local_50;
  int local_4c;
  undefined8 local_48;
  float local_40;
  
  cVar7 = FUN_1806128a0(param_1,*(undefined8 *)param_2,&local_70,param_3);
  if (cVar7 == '\0') {
    if ((((local_70 == 0) || (cVar7 = FUN_180411000(local_70), cVar7 != '\0')) ||
        (*(float *)(local_70 + 0xd8) <= 0.0 && *(float *)(local_70 + 0xd8) != 0.0)) ||
       ((3 < *(byte *)(local_70 + 0xa8) &&
        (*(float *)(local_70 + 0xe4) <= 0.0 && *(float *)(local_70 + 0xe4) != 0.0)))) {
      param_4 = '\0';
      uVar9 = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0xc);
    }
    else {
      puVar8 = (undefined8 *)FUN_180411b50(local_70,&local_78,param_2);
      uVar9 = *puVar8;
    }
    *(undefined8 *)param_2 = uVar9;
  }
  if (param_4 != '\0') {
    lVar4 = *(longlong *)(param_1 + 0xab8);
    local_48 = 0;
    local_68 = (longlong *)0x0;
    fVar1 = *(float *)(*(longlong *)(param_1 + 0x20) + 0x1d0);
    FUN_1805d4890(lVar4 + 0x1184378,param_2,fVar1 * DAT_180b271b8,&local_68);
    if (local_68 != (longlong *)0x0) {
      iVar2 = *(int *)(param_1 + 0x10);
      fVar17 = DAT_180b27090;
      do {
        lVar5 = *local_68;
        lVar6 = *(longlong *)(lVar5 + 0x20);
        if (((*(int *)(lVar5 + 0x10) != iVar2) &&
            (fVar16 = param_2[1] - *(float *)(lVar6 + 0x10),
            fVar15 = fVar1 + *(float *)(lVar6 + 0x1d0), fVar14 = *param_2 - *(float *)(lVar6 + 0xc),
            fVar16 * fVar16 + fVar14 * fVar14 < fVar15 * fVar15 * fVar17)) &&
           (cVar7 = FUN_1805e6bf0(lVar5,param_1), cVar7 != '\0')) {
          return 0;
        }
        cVar7 = FUN_1805da4e0(lVar4 + 0x1184378,&local_68);
        if (cVar7 != '\0') {
          iVar13 = iStack_5c;
          iVar12 = local_60;
          do {
            fVar14 = local_48._4_4_ - *(float *)((longlong)local_68 + 0xc);
            if (((float)local_48 - *(float *)(local_68 + 1)) *
                ((float)local_48 - *(float *)(local_68 + 1)) + fVar14 * fVar14 <= local_40) break;
            local_68 = (longlong *)local_68[3];
            while (local_68 == (longlong *)0x0) {
              if (iVar12 == local_50) {
                if (iVar13 == local_4c) break;
                iVar13 = iVar13 + 1;
                iVar12 = local_58;
                iStack_5c = iVar13;
              }
              else {
                iVar12 = iVar12 + 1;
              }
              iVar3 = *(int *)(lVar4 + 0x1184378);
              iVar10 = iVar12 % iVar3;
              if (iVar10 < 0) {
                iVar10 = iVar10 + iVar3;
              }
              iVar11 = iStack_5c % *(int *)(lVar4 + 0x118437c);
              if (iVar11 < 0) {
                iVar11 = iVar11 + *(int *)(lVar4 + 0x118437c);
              }
              local_78 = CONCAT44(iVar11,iVar10);
              local_60 = iVar12;
              local_68 = *(longlong **)
                          ((longlong)(iVar11 * iVar3 + iVar10) * 9 +
                          *(longlong *)(lVar4 + 0x1184380));
            }
          } while (local_68 != (longlong *)0x0);
        }
        if (local_68 == (longlong *)0x0) {
          return 1;
        }
      } while( true );
    }
  }
  return 1;
}




/* FUN_180612cb0 @ 0x180612cb0 */

ulonglong FUN_180612cb0(undefined8 *param_1,float param_2,char param_3,float *param_4)

{
  char cVar1;
  ulonglong uVar2;
  float local_28;
  float local_24;
  float local_20;
  
  cVar1 = (**(code **)(*(longlong *)*param_1 + 0x80))();
  if (cVar1 == '\0') {
    if ((param_3 == '\0') ||
       (uVar2 = (**(code **)(*(longlong *)*param_1 + 0xf0))((longlong *)*param_1,&local_28),
       local_24 * local_24 + local_28 * local_28 + local_20 * local_20 <= DAT_180b26924)) {
      (**(code **)(*(longlong *)*param_1 + 0xe0))((longlong *)*param_1,&local_28);
      uVar2 = (ulonglong)
              ((param_4[1] - local_24) * (param_4[1] - local_24) +
               (*param_4 - local_28) * (*param_4 - local_28) +
               (param_4[2] - local_20) * (param_4[2] - local_20) <= param_2);
    }
    else {
      uVar2 = uVar2 & 0xffffffffffffff00;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}




/* FUN_180612db0 @ 0x180612db0 */

undefined4 FUN_180612db0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 uVar5;
  float fVar6;
  
  if ((DAT_180da11d4 == 0) || (DAT_180da11d4 == 5)) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  fVar6 = (float)scene_get_height_with_water(*(undefined8 *)(*(longlong *)(param_1 + 0xab8) + 0x18),
                               *(longlong *)(param_1 + 0x20) + 0xc,uVar5,
                               *(undefined1 *)(*(longlong *)(param_1 + 0xab8) + 0x10447e0));
  lVar2 = DAT_180d95e88;
  if (fVar6 < *(float *)(param_1 + 0x550) || fVar6 == *(float *)(param_1 + 0x550)) {
LAB_180612e2a:
    lVar3 = *(longlong *)(param_1 + 0x20);
    if (*(char *)(lVar3 + 0xd4) != '\0') {
      lVar3 = *(longlong *)(lVar3 + 200);
      goto LAB_180612e5c;
    }
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x818) + 0x2bf0);
    if (lVar1 != 0) {
      lVar3 = FUN_180431840(lVar1,lVar3 + 0xc);
      goto LAB_180612e5c;
    }
  }
  else {
    if (*(char *)(*(longlong *)(param_1 + 0x20) + 0xd4) == '\x02') {
      uVar4 = *(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0xc0) + 0x18);
    }
    else {
      uVar4 = 0;
    }
    if ((uVar4 & 0x10) != 0) goto LAB_180612e2a;
    lVar3 = *(longlong *)(DAT_180d95e88 + 0x20);
LAB_180612e5c:
    if (lVar3 != 0) goto LAB_180612e65;
  }
  lVar3 = *(longlong *)(lVar2 + 0x28);
LAB_180612e65:
  return *(undefined4 *)(lVar3 + 0x60);
}




/* FUN_180612e80 @ 0x180612e80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_180612e80(float *param_1,longlong param_2,float param_3,int param_4,float param_5,
                     float param_6,char param_7,float param_8,char param_9,float *param_10)

{
  uint uVar1;
  bool bVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined1 extraout_var [12];
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar12;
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
  float fVar23;
  undefined4 uVar24;
  
  uVar4 = DAT_180b28980;
  uVar5 = SUB84(&stack0x00000000,0);
  fVar9 = *(float *)(param_2 + 0x80);
  fVar13 = *(float *)(param_2 + 0x90);
  fVar12 = *(float *)(param_2 + 0x7c);
  fVar14 = *(float *)(param_2 + 0x8c);
  *param_1 = param_6 * *(float *)(param_2 + 0x78) + *(float *)(param_2 + 0x88);
  param_1[1] = param_6 * fVar12 + fVar14;
  param_1[2] = param_6 * fVar9 + fVar13;
  param_1[3] = 3.4028235e+38;
  fVar9 = *(float *)(param_2 + 0x80);
  fVar13 = *(float *)(param_2 + 0x90);
  fVar12 = *(float *)(param_2 + 0x7c);
  fVar14 = *(float *)(param_2 + 0x8c);
  param_1[4] = param_5 * *(float *)(param_2 + 0x78) + *(float *)(param_2 + 0x88);
  param_1[5] = param_5 * fVar12 + fVar14;
  param_1[6] = param_5 * fVar9 + fVar13;
  param_1[7] = 3.4028235e+38;
  uVar3 = *(undefined8 *)(param_2 + 0xe0);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 0xd8);
  *(undefined8 *)(param_1 + 10) = uVar3;
  uVar6 = *(uint *)(param_2 + 0x5c);
  uVar1 = *(uint *)(param_2 + 0x60);
  param_1[0xc] = (float)(*(uint *)(param_2 + 0x58) ^ uVar4);
  param_1[0xd] = (float)(uVar6 ^ uVar4);
  param_1[0xe] = (float)(uVar1 ^ uVar4);
  param_1[0xf] = 3.4028235e+38;
  fVar15 = *(float *)(param_2 + 0xb8);
  fVar9 = *(float *)(param_2 + 0xbc);
  fVar13 = *(float *)(param_2 + 0xc0);
  fVar12 = *(float *)(param_2 + 0xc4);
  param_1[0x10] = fVar15;
  param_1[0x11] = fVar9;
  param_1[0x12] = fVar13;
  param_1[0x13] = fVar12;
  fVar9 = *(float *)(param_2 + 0xcc);
  fVar13 = *(float *)(param_2 + 0xd0);
  fVar12 = *param_1;
  fVar14 = param_1[1];
  fVar8 = param_1[2];
  param_1[0x14] = param_6 * fVar15 + *(float *)(param_2 + 200);
  param_1[0x15] = param_6 * param_1[0x11] + fVar9;
  param_1[0x16] = param_6 * param_1[0x12] + fVar13;
  param_1[0x17] = 3.4028235e+38;
  fVar9 = *(float *)(param_2 + 0xd0);
  fVar13 = *(float *)(param_2 + 0xcc);
  param_1[0x18] = param_5 * param_1[0x10] + *(float *)(param_2 + 200);
  param_1[0x19] = param_5 * param_1[0x11] + fVar13;
  param_1[0x1a] = param_5 * param_1[0x12] + fVar9;
  param_1[0x1b] = 3.4028235e+38;
  uVar3 = *(undefined8 *)(param_2 + 0xf0);
  *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0xe8);
  *(undefined8 *)(param_1 + 0x1e) = uVar3;
  uVar6 = *(uint *)(param_2 + 0xa0);
  uVar1 = *(uint *)(param_2 + 0x9c);
  param_1[0x20] = (float)(*(uint *)(param_2 + 0x98) ^ uVar4);
  param_1[0x21] = (float)(uVar1 ^ uVar4);
  param_1[0x22] = (float)(uVar6 ^ uVar4);
  param_1[0x23] = 3.4028235e+38;
  param_1[0x14] = (param_1[0x14] - fVar12) * param_3 + fVar12;
  param_1[0x15] = (param_1[0x15] - fVar14) * param_3 + fVar14;
  param_1[0x16] = (param_1[0x16] - fVar8) * param_3 + fVar8;
  param_1[0x17] = (param_1[0x17] - param_1[3]) * param_3 + param_1[3];
  uVar6 = DAT_180b28950;
  param_1[0x18] = (param_1[0x18] - param_1[4]) * param_3 + param_1[4];
  param_1[0x19] = (param_1[0x19] - param_1[5]) * param_3 + param_1[5];
  param_1[0x1a] = (param_1[0x1a] - param_1[6]) * param_3 + param_1[6];
  param_1[0x1b] = (param_1[0x1b] - param_1[7]) * param_3 + param_1[7];
  param_1[0x1c] = (param_1[0x1c] - param_1[8]) * param_3 + param_1[8];
  param_1[0x1d] = (param_1[0x1d] - param_1[9]) * param_3 + param_1[9];
  param_1[0x1e] = (param_1[0x1e] - param_1[10]) * param_3 + param_1[10];
  param_1[0x1f] = (param_1[0x1f] - param_1[0xb]) * param_3 + param_1[0xb];
  fVar9 = DAT_180b26924;
  param_1[0x20] = (param_1[0x20] - param_1[0xc]) * param_3 + param_1[0xc];
  param_1[0x21] = (param_1[0x21] - param_1[0xd]) * param_3 + param_1[0xd];
  param_1[0x22] = (param_1[0x22] - param_1[0xe]) * param_3 + param_1[0xe];
  param_1[0x23] = (param_1[0x23] - param_1[0xf]) * param_3 + param_1[0xf];
  fVar13 = _DAT_180b27fa0;
  fVar12 = param_1[0x14] - fVar12;
  if (((fVar9 <= (float)((uint)fVar12 & uVar6)) ||
      (fVar9 <= (float)((uint)(param_1[0x15] - fVar14) & uVar6))) ||
     (fVar9 <= (float)((uint)(param_1[0x16] - fVar8) & uVar6))) {
    param_1[0x24] = fVar12;
    param_1[0x25] = param_1[0x15] - fVar14;
    param_1[0x26] = param_1[0x16] - fVar8;
    param_1[0x27] = 3.4028235e+38;
    param_1[0x28] = param_1[0x18] - param_1[4];
    param_1[0x29] = param_1[0x19] - param_1[5];
    param_1[0x2a] = param_1[0x1a] - param_1[6];
    param_1[0x2b] = 3.4028235e+38;
    param_1[0x30] = fVar12;
    param_1[0x31] = param_1[0x15] - fVar14;
    param_1[0x32] = param_1[0x16] - fVar8;
    param_1[0x33] = 3.4028235e+38;
    fVar14 = _DAT_180b27fa0;
    param_1[0x2c] = param_1[0x1c] - param_1[8];
    param_1[0x2d] = param_1[0x1d] - param_1[9];
    param_1[0x2e] = param_1[0x1e] - param_1[10];
    param_1[0x2f] = 3.4028235e+38;
    fVar9 = param_1[0x31];
    fVar13 = param_1[0x30];
    fVar12 = param_1[0x32];
    fVar15 = fVar13 * fVar13 + fVar9 * fVar9 + fVar12 * fVar12;
    auVar11 = rsqrtss(ZEXT416((uint)fVar15),ZEXT416((uint)fVar15));
    fVar8 = auVar11._0_4_;
    fVar14 = fVar14 * fVar8 * (_DAT_180b28510 - fVar15 * fVar8 * fVar8);
    param_1[0x30] = fVar14 * fVar13;
    param_1[0x31] = fVar14 * fVar9;
    param_1[0x32] = fVar14 * fVar12;
    fVar13 = DAT_180b277d4;
    fVar9 = DAT_180b27698;
    bVar2 = DAT_180b277d4 == param_1[8];
    param_1[0x38] = fVar14 * fVar15;
    uVar24 = _UNK_180b27fa4;
    fVar12 = _DAT_180b27fa0;
    if (((bVar2) || (fVar13 == param_1[0x1c])) ||
       (param_1[0x2c] * param_1[0x2c] + param_1[0x2d] * param_1[0x2d] +
        param_1[0x2e] * param_1[0x2e] <= 0.0)) {
      param_1[0x39] = -1.0;
      uVar24 = 0;
      fVar13 = fVar9;
    }
    else {
      *(undefined8 *)(param_1 + 0x34) = *(undefined8 *)(param_1 + 0x2c);
      *(undefined8 *)(param_1 + 0x36) = *(undefined8 *)(param_1 + 0x2e);
      fVar13 = param_1[0x35];
      fVar14 = param_1[0x34];
      fVar8 = param_1[0x36];
      fVar16 = fVar14 * fVar14 + fVar13 * fVar13 + fVar8 * fVar8;
      auVar11 = rsqrtss(ZEXT416((uint)fVar16),ZEXT416((uint)fVar16));
      fVar15 = auVar11._0_4_;
      fVar12 = fVar12 * fVar15 * (_DAT_180b28510 - fVar16 * fVar15 * fVar15);
      param_1[0x34] = fVar12 * fVar14;
      param_1[0x36] = fVar12 * fVar8;
      param_1[0x35] = fVar12 * fVar13;
      param_1[0x39] = fVar12 * fVar16;
      fVar13 = fVar12 * fVar16;
    }
    if (param_7 == '\0') {
      param_8 = param_8 * _DAT_180b27044;
      fVar12 = param_1[0x38];
      if (((param_8 < fVar12) && (param_4 == 0)) && (param_9 != -1)) {
        fVar20 = *param_1 - *param_10;
        fVar19 = param_1[1] - param_10[1];
        fVar22 = param_1[2] - param_10[2];
        fVar17 = param_1[0x14] - *param_10;
        fVar12 = param_1[0x15] - param_10[1];
        fVar18 = param_1[0x16] - param_10[2];
        fVar14 = fVar19 * fVar19 + fVar20 * fVar20 + fVar22 * fVar22;
        auVar11 = rsqrtss(ZEXT416((uint)fVar14),ZEXT416((uint)fVar14));
        fVar13 = auVar11._0_4_;
        fVar16 = _DAT_180b27fa0 * fVar13 * (_DAT_180b28510 - fVar14 * fVar13 * fVar13);
        fVar15 = fVar12 * fVar12 + fVar17 * fVar17 + fVar18 * fVar18;
        auVar11 = rsqrtss(ZEXT416((uint)fVar15),ZEXT416((uint)fVar15));
        fVar13 = auVar11._0_4_;
        fVar8 = _DAT_180b27fa0 * fVar13 * (_DAT_180b28510 - fVar15 * fVar13 * fVar13);
        fVar12 = fVar8 * fVar12 * fVar16 * fVar19 + fVar8 * fVar17 * fVar16 * fVar20 +
                 fVar8 * fVar18 * fVar16 * fVar22;
        fVar13 = fVar9;
        if ((fVar9 <= fVar12) && (fVar13 = fVar12, DAT_180b26e1c <= fVar12)) {
          fVar13 = DAT_180b26e1c;
        }
        fVar18 = acosf(fVar13);
        fVar17 = fVar8 * fVar15;
        if (fVar8 * fVar15 <= fVar16 * fVar14) {
          fVar17 = fVar16 * fVar14;
        }
        fVar13 = param_1[0x39];
        uVar24 = 0;
        fVar12 = fVar18 * fVar17;
        uVar5 = extraout_EAX;
        if (fVar18 * fVar17 <= param_1[0x38]) {
          fVar12 = param_1[0x38];
        }
      }
      fVar14 = fVar13;
      if (((param_8 < fVar13) && (param_4 == 0)) && (param_9 != -1)) {
        fVar21 = param_1[8] - *param_1;
        fVar22 = param_1[9] - param_1[1];
        fVar23 = param_1[10] - param_1[2];
        fVar19 = param_1[0x1c] - param_1[0x14];
        fVar18 = param_1[0x1d] - param_1[0x15];
        fVar20 = param_1[0x1e] - param_1[0x16];
        fVar8 = fVar22 * fVar22 + fVar21 * fVar21 + fVar23 * fVar23;
        auVar11 = rsqrtss(ZEXT416((uint)fVar8),ZEXT416((uint)fVar8));
        fVar14 = auVar11._0_4_;
        fVar17 = _DAT_180b27fa0 * fVar14 * (_DAT_180b28510 - fVar8 * fVar14 * fVar14);
        fVar16 = fVar18 * fVar18 + fVar19 * fVar19 + fVar20 * fVar20;
        auVar11 = rsqrtss(ZEXT416((uint)fVar16),ZEXT416((uint)fVar16));
        fVar14 = auVar11._0_4_;
        fVar15 = _DAT_180b27fa0 * fVar14 * (_DAT_180b28510 - fVar16 * fVar14 * fVar14);
        fVar14 = fVar15 * fVar18 * fVar17 * fVar22 + fVar15 * fVar19 * fVar17 * fVar21 +
                 fVar15 * fVar20 * fVar17 * fVar23;
        if ((fVar9 <= fVar14) && (fVar9 = fVar14, DAT_180b26e1c <= fVar14)) {
          fVar9 = DAT_180b26e1c;
        }
        fVar18 = acosf(fVar9);
        uVar24 = extraout_var._0_4_;
        fVar9 = fVar15 * fVar16;
        if (fVar15 * fVar16 <= fVar17 * fVar8) {
          fVar9 = fVar17 * fVar8;
        }
        uVar5 = extraout_EAX_00;
        fVar14 = fVar18 * fVar9;
        if (fVar18 * fVar9 <= fVar13) {
          fVar14 = fVar13;
        }
      }
      if (fVar14 <= fVar12) {
        fVar14 = fVar12;
      }
      fVar14 = fVar14 / param_8;
      auVar11._4_4_ = uVar24;
      auVar11._0_4_ = fVar14;
      iVar7 = (int)fVar14;
      fVar9 = fVar14;
      if ((iVar7 != -0x80000000) && ((float)iVar7 != fVar14)) {
        auVar11._8_4_ = uVar24;
        auVar11._12_4_ = uVar24;
        auVar10._8_8_ = auVar11._8_8_;
        auVar10._4_4_ = fVar14;
        auVar10._0_4_ = fVar14;
        uVar6 = movmskps(uVar5,auVar10);
        fVar9 = (float)(int)(iVar7 + (uVar6 & 1 ^ 1));
      }
      if (fVar14 <= 0.0) {
        fVar9 = fVar9 - DAT_180b267c8;
      }
      else {
        fVar9 = fVar9 + DAT_180b267c8;
      }
      param_1[0x3a] = (float)(int)fVar9;
      if (0xff < (int)fVar9) {
        param_1[0x3a] = 3.57331e-43;
      }
    }
    else {
      param_1[0x3a] = 1.4013e-45;
    }
  }
  else {
    fVar9 = *(float *)(param_2 + 0x98);
    fVar12 = *(float *)(param_2 + 0x9c);
    fVar14 = *(float *)(param_2 + 0xa0);
    param_1[0x38] = 0.15;
    param_1[0x39] = -1.0;
    fVar8 = fVar12 * fVar12 + fVar9 * fVar9 + fVar14 * fVar14;
    auVar11 = rsqrtss(ZEXT416((uint)fVar8),ZEXT416((uint)fVar8));
    fVar15 = auVar11._0_4_;
    fVar13 = fVar13 * fVar15 * (_DAT_180b28510 - fVar8 * fVar15 * fVar15);
    fVar15 = fVar9 * fVar13 * DAT_180b27608;
    fVar16 = fVar12 * fVar13 * DAT_180b27608;
    fVar8 = fVar14 * fVar13 * DAT_180b27608;
    param_1[0x24] = fVar15;
    param_1[0x25] = fVar16;
    param_1[0x26] = fVar8;
    param_1[0x27] = 3.4028235e+38;
    param_1[0x30] = (float)((uint)(fVar9 * fVar13) ^ uVar4);
    param_1[0x31] = (float)((uint)(fVar12 * fVar13) ^ uVar4);
    param_1[0x32] = (float)((uint)(fVar14 * fVar13) ^ uVar4);
    param_1[0x33] = 3.4028235e+38;
    param_1[0x28] = fVar15;
    param_1[0x29] = fVar16;
    param_1[0x2a] = fVar8;
    param_1[0x2b] = 3.4028235e+38;
    param_1[0x2c] = fVar15;
    param_1[0x2d] = fVar16;
    param_1[0x2e] = fVar8;
    param_1[0x2f] = 3.4028235e+38;
    *param_1 = param_1[0x14] - param_1[0x24];
    param_1[1] = param_1[0x15] - param_1[0x25];
    param_1[2] = param_1[0x16] - param_1[0x26];
    param_1[3] = 3.4028235e+38;
    param_1[4] = param_1[0x18] - param_1[0x28];
    param_1[5] = param_1[0x19] - param_1[0x29];
    param_1[6] = param_1[0x1a] - param_1[0x2a];
    param_1[7] = 3.4028235e+38;
    param_1[0x3a] = 1.4013e-45;
    param_1[8] = param_1[0x1c] - param_1[0x2c];
    param_1[9] = param_1[0x1d] - param_1[0x2d];
    param_1[10] = param_1[0x1e] - param_1[0x2e];
    param_1[0xb] = 3.4028235e+38;
  }
  return param_1;
}




/* FUN_180613ca0 @ 0x180613ca0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_180613ca0(longlong param_1,undefined8 param_2,PSRWLOCK param_3,undefined8 param_4)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  longlong *plVar4;
  longlong *plVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  undefined1 *puVar9;
  longlong lVar10;
  undefined8 *puVar11;
  longlong *plVar12;
  bool bVar13;
  longlong *plVar14;
  longlong *plVar15;
  longlong *plVar16;
  float fVar17;
  float in_XMM1_Da;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  PSRWLOCK local_b0;
  undefined1 local_a8;
  undefined1 local_a0 [104];
  
  puVar9 = (undefined1 *)register0x00000020;
  if ((in_XMM1_Da <= DAT_180b26e1c) ||
     (puVar9 = (undefined1 *)
               ((&DAT_180d9d9c0)[*(int *)(param_1 + 0xc08)] - *(longlong *)(param_1 + 0xc00)),
     (float)(longlong)puVar9 * DAT_180b26804 <= 0.0)) {
    return (ulonglong)puVar9 & 0xffffffffffffff00;
  }
  fVar17 = in_XMM1_Da * in_XMM1_Da;
  fVar17 = fVar17 * fVar17 * fVar17 * DAT_180b267e8;
  bVar13 = in_XMM1_Da < DAT_180b270fc;
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x20) + 0xc0);
  plVar16 = (longlong *)0x0;
  plVar14 = plVar16;
  if (lVar1 != 0) {
    plVar14 = *(longlong **)(lVar1 + 0x10);
  }
  local_c0 = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  uStack_b8 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  plVar12 = plVar16;
  if (plVar14 != (longlong *)0x0) {
    plVar5 = (longlong *)plVar14[0x2e];
    plVar15 = plVar14;
    while (plVar4 = plVar5, plVar4 != (longlong *)0x0) {
      plVar15 = plVar4;
      plVar5 = (longlong *)plVar4[0x2e];
    }
    plVar15 = (longlong *)plVar15[0x4f];
    if ((plVar15 != (longlong *)0x0) &&
       (cVar6 = (**(code **)(*plVar15 + 0x1e0))(plVar15,param_2,param_3,param_4,0xfffffffffffffffe),
       plVar12 = (longlong *)0x0, cVar6 != '\0')) {
      plVar12 = (longlong *)plVar14[0x2e];
      while (plVar15 = plVar12, plVar15 != (longlong *)0x0) {
        plVar14 = plVar15;
        plVar12 = (longlong *)plVar15[0x2e];
      }
      plVar12 = (longlong *)plVar14[0x4f];
    }
  }
  bVar3 = true;
  bVar2 = true;
  local_a8 = 1;
  local_b0 = param_3;
  AcquireSRWLockShared(param_3);
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x810) + 0xd0);
  plVar14 = plVar16;
  if (lVar1 != 0) {
    plVar14 = *(longlong **)(lVar1 + 0x1000);
  }
  if ((*(uint *)(param_1 + 0x564) & 0x800) == 0) {
    lVar1 = plVar14[0x41];
    if (-1 < *(char *)((longlong)plVar14 + 0x209)) {
      plVar16 = (longlong *)plVar14[(longlong)*(char *)((longlong)plVar14 + 0x209) + 1];
    }
    cVar6 = (**(code **)(*(longlong *)*plVar16 + 0x80))();
    if (cVar6 == '\0') {
      lVar10 = (**(code **)(*(longlong *)*plVar16 + 0x140))((longlong *)*plVar16,local_a0);
      local_d0 = *(float *)(lVar10 + 0x30);
      fStack_cc = *(float *)(lVar10 + 0x34);
      fStack_c8 = *(float *)(lVar10 + 0x38);
      uStack_c4 = *(undefined4 *)(lVar10 + 0x3c);
      if (plVar12 != (longlong *)0x0) {
        puVar11 = (undefined8 *)(**(code **)(*plVar12 + 0x150))(plVar12,&local_c0,&local_d0);
        local_c0 = *puVar11;
        uStack_b8 = puVar11[1];
      }
      if ((((local_d0 < DAT_180b2775c) || (DAT_180b274dc <= local_d0)) ||
          (fStack_cc < DAT_180b2775c)) ||
         (((DAT_180b274dc <= fStack_cc || (fStack_c8 < DAT_180b2775c)) ||
          (_DAT_180b274b4 <= fStack_c8)))) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
    }
    cVar6 = '\0';
    if ('\0' < (char)lVar1) {
      do {
        cVar7 = FUN_180612cb0(plVar14[(longlong)cVar6 + 1],fVar17,bVar13,&local_c0);
        if (cVar7 == '\0') goto LAB_180613f94;
        cVar6 = cVar6 + '\x01';
      } while (cVar6 < (char)lVar1);
    }
  }
  else {
    lVar1 = *(longlong *)(param_1 + 0x588);
    cVar6 = *(char *)(lVar1 + 0x2614);
    if ('\0' < *(char *)(lVar1 + 0x260c)) {
      cVar7 = *(char *)((longlong)*(char *)(lVar1 + 0x260c) + 0x209 + (longlong)plVar14);
      plVar15 = plVar16;
      if (-1 < cVar7) {
        plVar15 = (longlong *)plVar14[(longlong)cVar7 + 1];
      }
      cVar7 = (**(code **)(*(longlong *)*plVar15 + 0x80))();
      bVar2 = true;
      if (cVar7 == '\0') {
        lVar10 = (**(code **)(*(longlong *)*plVar15 + 0x140))((longlong *)*plVar15,local_a0);
        local_d0 = *(float *)(lVar10 + 0x30);
        fStack_cc = *(float *)(lVar10 + 0x34);
        fStack_c8 = *(float *)(lVar10 + 0x38);
        uStack_c4 = *(undefined4 *)(lVar10 + 0x3c);
        if (plVar12 != (longlong *)0x0) {
          puVar11 = (undefined8 *)(**(code **)(*plVar12 + 0x150))(plVar12,&local_c0,&local_d0);
          local_c0 = *puVar11;
          uStack_b8 = puVar11[1];
        }
        if (((local_d0 < DAT_180b2775c) || (DAT_180b274dc <= local_d0)) ||
           ((fStack_cc < DAT_180b2775c ||
            (((DAT_180b274dc <= fStack_cc || (fStack_c8 < DAT_180b2775c)) ||
             (_DAT_180b274b4 <= fStack_c8)))))) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
      }
    }
    cVar7 = '\0';
    if ('\0' < cVar6) {
      do {
        cVar8 = *(char *)((longlong)*(char *)((longlong)cVar7 + 0x260c + lVar1) + 0x209 +
                         (longlong)plVar14);
        plVar12 = plVar16;
        if (-1 < cVar8) {
          plVar12 = (longlong *)plVar14[(longlong)cVar8 + 1];
        }
        cVar8 = FUN_180612cb0(plVar12,fVar17,bVar13,&local_c0);
        if (cVar8 == '\0') goto LAB_180613f94;
        cVar7 = cVar7 + '\x01';
      } while (cVar7 < cVar6);
    }
    bVar3 = true;
  }
LAB_180613f56:
  if (bVar2) {
    if (bVar3) {
      bVar13 = 0.0 < (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0xc08)] -
                            *(longlong *)(param_1 + 0xc00)) * DAT_180b26804;
    }
    else {
      *(longlong *)(param_1 + 0xc00) =
           (&DAT_180d9d9c0)[*(int *)(param_1 + 0xc08)] - (longlong)DAT_180b2777c;
      bVar13 = false;
    }
  }
  else {
    bVar13 = true;
  }
  ReleaseSRWLockShared(param_3);
  return (ulonglong)bVar13;
LAB_180613f94:
  bVar3 = false;
  goto LAB_180613f56;
}




/* FUN_180614100 @ 0x180614100 */

void FUN_180614100(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  if ((((*(uint *)(param_1 + 0x564) & 0x2000) != 0) &&
      (lVar1 = *(longlong *)(param_1 + 0x880), lVar1 != 0)) && (*(char *)(lVar1 + 0x8ce) != '\0')) {
    if (-1 < *(int *)(param_1 + 0x55c)) {
      lVar2 = *(longlong *)(param_1 + 0xab8);
      lVar5 = (longlong)*(int *)(param_1 + 0x55c) * 0xc60;
      lVar3 = *(longlong *)(lVar5 + 0x35d0 + lVar2);
      if ((lVar3 == 0) || (*(char *)(lVar3 + 0x8ce) == '\0')) {
        FUN_18061f360(lVar1,0);
        uVar4 = 0;
        uVar6 = uVar4;
        uVar7 = uVar4;
        uVar8 = DAT_180b26e1c;
      }
      else {
        FUN_18061f360();
        uVar4 = *(undefined8 *)(lVar5 + 0x32d8 + lVar2);
        uVar6 = *(undefined8 *)(*(longlong *)(param_1 + 0x810) + 0x248);
        uVar7 = *(undefined8 *)(lVar5 + 0x3560 + lVar2);
        uVar8 = *(undefined4 *)(*(longlong *)(lVar5 + 0x35d0 + lVar2) + 0x8d0);
      }
      FUN_18064e4d0(*(undefined8 *)(param_1 + 0x588),uVar4,uVar6,uVar7,uVar8,param_2);
      return;
    }
    FUN_18061f360(lVar1,0);
    FUN_18064e4d0(*(undefined8 *)(param_1 + 0x588),0,0,0,DAT_180b26e1c,param_2);
  }
  return;
}




/* FUN_180614230 @ 0x180614230 */

void FUN_180614230(longlong param_1)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  byte bVar13;
  longlong lVar14;
  undefined1 local_res8 [8];
  longlong local_res10;
  
  iVar2 = *(int *)(*(longlong *)(param_1 + 0xad8) + 0xee4);
  if (-1 < iVar2) {
    bVar13 = (byte)((uint)*(undefined4 *)(param_1 + 0x55c) >> 0x1f) ^ 1;
    if ((*(byte *)(param_1 + 0x564) & 1) == 0) {
      iVar3 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x558);
    }
    lVar9 = (longlong)iVar3 * 0xc60 + *(longlong *)(param_1 + 0xab8);
    local_res10 = *(longlong *)(lVar9 + 0x3828);
    lVar14 = (longlong)iVar2 * 0x2f8 + local_res10;
    lVar5 = *(longlong *)(lVar14 + 0xd8);
    lVar11 = (longlong)*(int *)(lVar14 + 0xf8) * 0xa0;
    bVar7 = *(byte *)((longlong)*(int *)(lVar11 + 100 + lVar5) * 0x170 + 0x140 + DAT_180da4ce0);
    if ((*(int *)(lVar11 + 0x5c + lVar5) == 0x10) && ((*(uint *)(param_1 + 0x564) & 0x1000000) != 0)
       ) {
      bVar7 = bVar7 & 0xfd;
    }
    if (bVar13 == 0) {
      bVar6 = bVar7 & 1;
    }
    else {
      bVar6 = bVar7 & 2;
    }
    if ((bVar6 != 0) || ((bVar7 & 8) != 0)) {
      iVar12 = 0;
      iVar3 = (int)((*(longlong *)(lVar14 + 0xe0) - lVar5) / 0xa0);
      if (0 < iVar3) {
        do {
          iVar10 = (int)((longlong)iVar12 % (longlong)iVar3);
          bVar7 = *(byte *)((longlong)*(int *)((longlong)iVar10 * 0xa0 + 100 + lVar5) * 0x170 +
                            0x140 + DAT_180da4ce0);
          if ((bVar7 & 0x10) == 0) {
            if (bVar13 == 0) {
              if ((bVar7 & 1) == 0) goto LAB_1806143a8;
            }
            else if (((bVar7 & 2) == 0) ||
                    ((*(int *)((longlong)iVar10 * 0xa0 + 0x5c + lVar5) == 0x10 &&
                     ((*(uint *)(param_1 + 0x564) >> 0x18 & 1) != 0)))) {
LAB_1806143a8:
              if ((bVar7 & 8) == 0) {
                if (-1 < iVar10) {
                  if ((iVar10 != *(int *)(lVar14 + 0xf8)) &&
                     (FUN_1805e5170(local_res10,iVar2,
                                    (longlong)iVar12 % (longlong)iVar3 & 0xffffffff,local_res8),
                     *(int *)(param_1 + 0x568) == 1)) {
                    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x888) + 0x138);
                    *puVar1 = *puVar1 | 0x20;
                  }
                  goto LAB_180614445;
                }
                break;
              }
            }
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar3);
      }
      cVar8 = FUN_1806148e0(param_1,iVar2);
      if (cVar8 == '\0') {
        FUN_1805ea360(lVar9 + 0x2d50,1,0xffffffff,1,0);
      }
      else {
        FUN_1805eb110(param_1,iVar2,8);
      }
    }
  }
LAB_180614445:
  iVar2 = *(int *)(*(longlong *)(param_1 + 0xad8) + 0xee0);
  if (-1 < iVar2) {
    uVar4 = *(uint *)(*(longlong *)(param_1 + 0xad8) + 0xee4);
    FUN_180614760(param_1,iVar2,*(uint *)(param_1 + 0x55c) >> 0x1f ^ 1,uVar4 >> 0x1f ^ 1,
                  (byte)(uVar4 >> 0x1f),0,0);
  }
  return;
}




/* FUN_1806144b0 @ 0x1806144b0 */

void FUN_1806144b0(longlong param_1,int param_2,int param_3)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  longlong lVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  byte bVar15;
  undefined1 local_res10 [16];
  longlong local_res20;
  
  iVar12 = param_3;
  if (param_2 != 1) {
    iVar12 = *(int *)(*(longlong *)(param_1 + 0xad8) + 0xee4);
  }
  if (-1 < iVar12) {
    bVar15 = (byte)((uint)*(undefined4 *)(param_1 + 0x55c) >> 0x1f) ^ 1;
    if ((*(byte *)(param_1 + 0x564) & 1) == 0) {
      iVar2 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x558);
    }
    lVar9 = (longlong)iVar2 * 0xc60 + *(longlong *)(param_1 + 0xab8);
    local_res20 = *(longlong *)(lVar9 + 0x3828);
    lVar14 = (longlong)iVar12 * 0x2f8 + local_res20;
    lVar5 = *(longlong *)(lVar14 + 0xd8);
    lVar11 = (longlong)*(int *)(lVar14 + 0xf8) * 0xa0;
    bVar7 = *(byte *)((longlong)*(int *)(lVar11 + 100 + lVar5) * 0x170 + 0x140 + DAT_180da4ce0);
    if ((*(int *)(lVar11 + 0x5c + lVar5) == 0x10) && ((*(uint *)(param_1 + 0x564) & 0x1000000) != 0)
       ) {
      bVar7 = bVar7 & 0xfd;
    }
    if (bVar15 == 0) {
      bVar6 = bVar7 & 1;
    }
    else {
      bVar6 = bVar7 & 2;
    }
    if ((bVar6 != 0) || ((bVar7 & 8) != 0)) {
      iVar13 = 0;
      iVar2 = (int)((*(longlong *)(lVar14 + 0xe0) - lVar5) / 0xa0);
      if (0 < iVar2) {
        do {
          iVar10 = (int)((longlong)iVar13 % (longlong)iVar2);
          bVar7 = *(byte *)((longlong)*(int *)((longlong)iVar10 * 0xa0 + 100 + lVar5) * 0x170 +
                            0x140 + DAT_180da4ce0);
          if ((bVar7 & 0x10) == 0) {
            if (bVar15 == 0) {
              if ((bVar7 & 1) == 0) goto LAB_180614648;
            }
            else if (((bVar7 & 2) == 0) ||
                    ((*(int *)((longlong)iVar10 * 0xa0 + 0x5c + lVar5) == 0x10 &&
                     ((*(uint *)(param_1 + 0x564) >> 0x18 & 1) != 0)))) {
LAB_180614648:
              if ((bVar7 & 8) == 0) {
                if (-1 < iVar10) {
                  if ((iVar10 != *(int *)(lVar14 + 0xf8)) &&
                     (FUN_1805e5170(local_res20,iVar12,
                                    (longlong)iVar13 % (longlong)iVar2 & 0xffffffff,local_res10),
                     *(int *)(param_1 + 0x568) == 1)) {
                    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x888) + 0x138);
                    *puVar1 = *puVar1 | 0x20;
                  }
                  goto LAB_1806146f1;
                }
                break;
              }
            }
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < iVar2);
      }
      uVar3 = *(undefined4 *)(*(longlong *)(param_1 + 0xad8) + 0xee4);
      cVar8 = FUN_1806148e0(param_1,uVar3);
      if (cVar8 == '\0') {
        FUN_1805ea360(lVar9 + 0x2d50,1,0xffffffff,1,0);
      }
      else {
        FUN_1805eb110(param_1,uVar3,8);
      }
    }
  }
LAB_1806146f1:
  if (param_2 != 0) {
    param_3 = *(int *)(*(longlong *)(param_1 + 0xad8) + 0xee0);
  }
  if (-1 < param_3) {
    uVar4 = *(uint *)(*(longlong *)(param_1 + 0xad8) + 0xee4);
    FUN_180614760(param_1,param_3,*(uint *)(param_1 + 0x55c) >> 0x1f ^ 1,uVar4 >> 0x1f ^ 1,
                  (byte)(uVar4 >> 0x1f),0,0);
  }
  return;
}




/* FUN_180614760 @ 0x180614760 */

void FUN_180614760(longlong param_1,int param_2,ulonglong param_3,undefined8 param_4,char param_5,
                  int param_6,char param_7)

{
  ushort *puVar1;
  int iVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  undefined4 uVar7;
  longlong lVar8;
  char local_res10 [8];
  undefined4 uVar9;
  undefined3 uVar10;
  
  if ((*(byte *)(param_1 + 0x564) & 1) == 0) {
    iVar2 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x558);
  }
  uVar7 = *(undefined4 *)(param_1 + 0x564);
  lVar8 = (longlong)param_2 * 0x2f8;
  lVar6 = (longlong)iVar2 * 0xc60 + *(longlong *)(param_1 + 0xab8);
  lVar3 = *(longlong *)(lVar6 + 0x3828);
  iVar2 = *(int *)(lVar8 + 0xf8 + lVar3);
  uVar9 = uVar7;
  iVar5 = FUN_18066ee90(lVar8 + 8 + lVar3,iVar2,param_3,param_4,uVar7);
  if (iVar5 != 0) {
    return;
  }
  uVar9 = CONCAT31((int3)((uint)uVar9 >> 8),(char)param_4);
  iVar5 = FUN_18066ed90(lVar8 + 8 + lVar3,0,uVar7,param_3 & 0xff,uVar9,0);
  if (iVar5 < 0) {
    if ((param_7 == '\0') && (param_6 == 1)) {
      uVar7 = *(undefined4 *)(*(longlong *)(param_1 + 0xad8) + 0xee4);
      cVar4 = FUN_1806148e0(param_1,uVar7);
      if (cVar4 != '\0') {
        FUN_1805eb110(param_1,uVar7,8,0);
        return;
      }
    }
    uVar10 = (undefined3)((uint)uVar9 >> 8);
    uVar7 = 0xffffffff;
  }
  else {
    if (iVar5 == iVar2) {
      return;
    }
    FUN_1805e5170(lVar3,param_2,iVar5,local_res10);
    if (*(int *)(param_1 + 0x568) == 1) {
      puVar1 = (ushort *)(*(longlong *)(param_1 + 0x888) + 0x138);
      *puVar1 = *puVar1 | 0x20;
    }
    if (param_5 == '\0') {
      return;
    }
    if (local_res10[0] == '\0') {
      return;
    }
    uVar10 = (undefined3)((uint)uVar9 >> 8);
    uVar7 = *(undefined4 *)(*(longlong *)(param_1 + 0xad8) + 0xf20);
    param_6 = 1;
  }
  FUN_1805ea360(lVar6 + 0x2d50,param_6,uVar7,1,CONCAT31(uVar10,param_7));
  return;
}




/* FUN_1806148e0 @ 0x1806148e0 */

ulonglong FUN_1806148e0(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint *in_RAX;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  short *psVar7;
  
  lVar5 = 0;
  psVar7 = (short *)(*(longlong *)(param_1 + 0xad8) + 0x10);
  do {
    if ((lVar5 != param_2) && (0 < *(int *)(psVar7 + 0x14))) {
      in_RAX = (uint *)(longlong)*(int *)(psVar7 + 0x74);
      lVar1 = *(longlong *)(psVar7 + 100);
      uVar4 = *(ulonglong *)((longlong)in_RAX * 0xa0 + 0x50 + lVar1);
      if ((((uVar4 >> 9 & 1) == 0) || (0 < *psVar7)) &&
         ((((in_RAX = (uint *)FUN_180617850(psVar7 + -4), (char)in_RAX == '\0' || (0 < *psVar7)) &&
           ((uVar4 & 3) == 0)) && ((uVar4 >> 0x1c & 1) != 0)))) {
        iVar6 = 0;
        lVar2 = *(longlong *)(psVar7 + 0x68) - lVar1 >> 0x3f;
        lVar3 = (*(longlong *)(psVar7 + 0x68) - lVar1) / 0xa0 + lVar2;
        in_RAX = (uint *)-lVar2;
        uVar4 = lVar3 + (longlong)in_RAX;
        if (lVar3 != lVar2) {
          in_RAX = (uint *)(lVar1 + 0x50);
          do {
            if ((*in_RAX >> 9 & 1) != 0) {
              return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
            }
            iVar6 = iVar6 + 1;
            in_RAX = in_RAX + 0x28;
          } while ((ulonglong)(longlong)iVar6 < uVar4);
        }
      }
    }
    lVar5 = lVar5 + 1;
    psVar7 = psVar7 + 0x17c;
  } while (lVar5 < 4);
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}




/* FUN_1806149f0 @ 0x1806149f0 */

undefined1 FUN_1806149f0(int *param_1,longlong param_2,float *param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  undefined8 local_res8;
  
  uVar4 = 1;
  fVar8 = *param_3 * DAT_180b26cd4;
  if (fVar8 <= 0.0) {
    fVar8 = fVar8 - DAT_180b26e14;
  }
  fVar9 = param_3[1] * DAT_180b26cd4;
  if (fVar9 <= 0.0) {
    fVar9 = fVar9 - DAT_180b26e14;
  }
  iVar3 = *param_1;
  iVar5 = (int)fVar8 % iVar3;
  if (iVar5 < 0) {
    iVar5 = iVar5 + iVar3;
  }
  iVar6 = (int)fVar9 % param_1[1];
  if (iVar6 < 0) {
    iVar6 = iVar6 + param_1[1];
  }
  local_res8 = CONCAT44(iVar6,iVar5);
  if ((*(int *)(param_2 + 0x10) != iVar5) || (*(int *)(param_2 + 0x14) != iVar6)) {
    plVar2 = (longlong *)(*(longlong *)(param_1 + 2) + (longlong)(iVar6 * iVar3 + iVar5) * 9);
    uVar4 = FUN_1805d5e00(*(longlong *)(param_1 + 2) +
                          (longlong)
                          ((int)((ulonglong)*(undefined8 *)(param_2 + 0x10) >> 0x20) * iVar3 +
                          (int)*(undefined8 *)(param_2 + 0x10)) * 9,param_2,DAT_180b26e14,iVar3,
                          0xfffffffffffffffe);
    plVar1 = plVar2 + 1;
    do {
      do {
      } while ((char)*plVar1 != '\0');
      LOCK();
      bVar7 = (char)*plVar1 == '\0';
      if (bVar7) {
        *(char *)plVar1 = '\x01';
      }
      UNLOCK();
    } while (!bVar7);
    *(longlong *)(param_2 + 0x18) = *plVar2;
    *plVar2 = param_2;
    *(char *)plVar1 = '\0';
  }
  *(undefined8 *)(param_2 + 8) = *(undefined8 *)param_3;
  *(undefined8 *)(param_2 + 0x10) = local_res8;
  return uVar4;
}




/* FUN_180614b50 @ 0x180614b50 */

longlong FUN_180614b50(longlong param_1,int param_2)

{
  if (*(char *)(param_1 + 0x1024) != '\0') {
    return (longlong)param_2 * 0x20 + param_1;
  }
  return *(longlong *)(param_1 + 0x1000) + (longlong)param_2 * 0x20;
}




/* FUN_180614b70 @ 0x180614b70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_180614b70(undefined8 param_1,float *param_2,longlong param_3,float *param_4,
                       float *param_5)

{
  float *pfVar1;
  float *pfVar2;
  ulonglong uVar3;
  longlong lVar4;
  float *pfVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  
  pfVar1 = param_2 + 4;
  fVar14 = param_2[8];
  pfVar2 = param_2 + 6;
  fVar10 = fVar14 + *(float *)(param_3 + 0x20);
  lVar4 = 2;
  do {
    fVar7 = *(float *)(((longlong)param_2 - (longlong)pfVar1) + (longlong)pfVar2);
    fVar11 = *pfVar2;
    fVar12 = *(float *)((param_3 - (longlong)pfVar1) + (longlong)pfVar2);
    fVar8 = fVar7;
    if (fVar7 <= fVar11) {
      fVar8 = fVar11;
    }
    fVar9 = *(float *)((param_3 - (longlong)pfVar1) + 0x10 + (longlong)pfVar2);
    fVar13 = fVar12;
    if (fVar9 <= fVar12) {
      fVar13 = fVar9;
    }
    if (fVar8 + fVar10 < fVar13) goto LAB_18061507b;
    if (fVar11 <= fVar7) {
      fVar7 = fVar11;
    }
    if (fVar12 <= fVar9) {
      fVar12 = fVar9;
    }
    if (fVar12 < fVar7 - fVar10) goto LAB_18061507b;
    pfVar2 = pfVar2 + -1;
    lVar4 = lVar4 + -1;
  } while (-1 < lVar4);
  pfVar5 = param_2;
  pfVar2 = (float *)FUN_180742170(param_2,pfVar1,fVar7 - fVar10,param_3 + 0x10,&local_c8,&local_b8);
  fVar11 = DAT_180b26e1c;
  fVar7 = DAT_180b267e8;
  local_b0 = fStack_c0 - local_b0;
  local_b8 = local_c8 - local_b8;
  local_b4 = fStack_c4 - local_b4;
  fVar12 = local_b4 * local_b4 + local_b8 * local_b8 + local_b0 * local_b0;
  if (fVar10 * fVar10 < fVar12) {
LAB_18061507b:
    uVar3 = (ulonglong)pfVar2 & 0xffffffffffffff00;
  }
  else {
    param_4[9] = fVar12;
    fVar10 = DAT_180b27698;
    if (fVar12 <= fVar7) {
      local_b8 = 0.0;
      local_b0 = 0.0;
      fVar7 = fVar11;
    }
    else {
      auVar6 = rsqrtss(ZEXT416((uint)fVar12),ZEXT416((uint)fVar12));
      fVar7 = auVar6._0_4_;
      fVar7 = _DAT_180b27fa0 * fVar7 * (_DAT_180b28510 - fVar12 * fVar7 * fVar7);
      local_b0 = local_b0 * fVar7;
      local_b8 = fVar7 * local_b8;
      fVar7 = fVar7 * local_b4;
    }
    fVar14 = (float)((uint)fVar14 ^ DAT_180b28980);
    local_c8 = local_b8 * fVar14 + local_c8;
    fStack_c4 = fVar7 * fVar14 + fStack_c4;
    fStack_c0 = local_b0 * fVar14 + fStack_c0;
    *param_4 = local_c8;
    param_4[1] = fStack_c4;
    param_4[2] = fStack_c0;
    param_4[3] = 3.4028235e+38;
    fVar14 = *pfVar5;
    fVar7 = pfVar5[1];
    fVar9 = *pfVar1 - fVar14;
    fVar13 = param_2[5] - fVar7;
    fVar15 = param_2[6] - pfVar5[2];
    fVar8 = (fVar10 / (fVar13 * fVar13 + fVar9 * fVar9 + fVar15 * fVar15)) *
            ((fVar7 - param_4[1]) * fVar13 + (fVar14 - *param_4) * fVar9 +
            (pfVar5[2] - param_4[2]) * fVar15);
    fVar10 = 0.0;
    if ((0.0 <= fVar8) && (fVar10 = fVar8, fVar11 <= fVar8)) {
      fVar10 = fVar11;
    }
    local_c8 = local_c8 - (fVar9 * fVar10 + fVar14);
    fStack_c4 = fStack_c4 - (fVar13 * fVar10 + fVar7);
    fVar11 = (fStack_c0 - (fVar15 * fVar10 + pfVar5[2])) * param_5[10];
    fVar7 = local_c8 * *param_5 + fStack_c4 * param_5[4];
    fVar8 = local_c8 * param_5[1] + fStack_c4 * param_5[5];
    fVar14 = fVar7 * fVar7 + fVar8 * fVar8 + fVar11 * fVar11;
    auVar6 = rsqrtss(ZEXT416((uint)fVar14),ZEXT416((uint)fVar14));
    fVar10 = auVar6._0_4_;
    fVar14 = _DAT_180b27fa0 * fVar10 * (_DAT_180b28510 - fVar14 * fVar10 * fVar10);
    param_4[4] = fVar14 * fVar7;
    param_4[5] = fVar8 * fVar14;
    param_4[6] = fVar11 * fVar14;
    param_4[7] = 3.4028235e+38;
    fVar14 = *param_4;
    fVar10 = param_5[1];
    fVar7 = param_5[5];
    fVar11 = param_5[10];
    fVar8 = param_5[0xd];
    fVar9 = param_5[0xe];
    *param_4 = param_4[1] * param_5[4] + fVar14 * *param_5 + param_5[0xc];
    param_4[1] = param_4[1] * fVar7 + fVar14 * fVar10 + fVar8;
    param_4[2] = fVar11 * param_4[2] + fVar9;
    param_4[3] = 3.4028235e+38;
    *(undefined1 *)(param_4 + 8) = *(undefined1 *)(pfVar5 + 0xb);
    if (pfVar5[10] * pfVar5[10] * _DAT_180b26cc4 < fVar12) {
      fVar14 = pfVar5[9];
      fVar11 = *param_4 - fVar14 * param_4[4];
      *param_4 = fVar11;
      fVar7 = param_4[1] - param_4[5] * fVar14;
      fVar10 = param_4[2] - param_4[6] * fVar14;
      param_4[1] = fVar7;
      param_4[2] = fVar10;
      fVar14 = pfVar5[10] * DAT_180b26d34;
      param_4[1] = param_4[5] * fVar14 + fVar7;
      *param_4 = fVar14 * param_4[4] + fVar11;
      param_4[2] = fVar14 * param_4[6] + fVar10;
    }
    uVar3 = 1;
  }
  return uVar3;
}




/* FUN_1806150d0 @ 0x1806150d0 */

undefined8 FUN_1806150d0(longlong param_1)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)(param_1 + 0x198);
  iVar2 = 0;
  do {
    if ((longlong *)*plVar3 != (longlong *)0x0) {
      iVar1 = (**(code **)(*(longlong *)*plVar3 + 0x10))();
      if (iVar1 == 4) {
        return *(undefined8 *)(param_1 + 0x198 + (longlong)iVar2 * 8);
      }
    }
    iVar2 = iVar2 + 1;
    plVar3 = plVar3 + 1;
  } while (iVar2 < 2);
  return 0;
}




/* FUN_180615140 @ 0x180615140 */

void FUN_180615140(longlong param_1)

{
  if (param_1 != 0) {
    if (*(longlong *)(param_1 + 0x21b8) != 0) {
      FUN_18074b280();
    }
    if (*(longlong **)(param_1 + 0x2188) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x2188) + 0x38))();
    }
    FUN_1806bdd20();
    FUN_1804dd7b0(param_1 + 0x2c8);
    FUN_18074b280(param_1);
  }
  return;
}




/* FUN_1806151d0 @ 0x1806151d0 */

void FUN_1806151d0(longlong param_1)

{
  if (param_1 != 0) {
    FUN_18066dc10();
    FUN_18074b280(param_1);
  }
  return;
}




/* FUN_1806151f0 @ 0x1806151f0 */

void FUN_1806151f0(undefined8 *param_1)

{
  *param_1 = moodycamel::
             ConcurrentQueue<Lazy_sound_manager::Frame_update_record,rglMoodycamel_trait>::
             ProducerBase::vftable;
  return;
}




/* FUN_180615200 @ 0x180615200 */

void FUN_180615200(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  bool bVar11;
  
  *param_1 = moodycamel::
             ConcurrentQueue<Lazy_sound_manager::Frame_update_record,rglMoodycamel_trait>::
             ImplicitProducer::vftable;
  uVar3 = param_1[4];
  lVar9 = 0;
  uVar4 = param_1[5];
  for (uVar10 = uVar4; uVar10 != uVar3; uVar10 = uVar10 + 1) {
    if ((uVar10 & 0x1f) == 0) {
      if (lVar9 != 0) {
        lVar6 = param_1[10];
        LOCK();
        piVar1 = (int *)(lVar9 + 0x130);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -0x80000000;
        UNLOCK();
        if (iVar2 == 0) {
          lVar8 = *(longlong *)(lVar6 + 0x28);
          do {
            *(longlong *)(lVar9 + 0x138) = lVar8;
            *(undefined4 *)(lVar9 + 0x130) = 1;
            plVar5 = (longlong *)(lVar6 + 0x28);
            LOCK();
            lVar7 = *plVar5;
            bVar11 = lVar8 == lVar7;
            if (bVar11) {
              *plVar5 = lVar9;
              lVar7 = lVar8;
            }
            UNLOCK();
            if (bVar11) break;
            LOCK();
            piVar1 = (int *)(lVar9 + 0x130);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + 0x7fffffff;
            UNLOCK();
            lVar8 = lVar7;
          } while (iVar2 == 1);
        }
      }
LAB_1806152a2:
      plVar5 = (longlong *)param_1[0xc];
      lVar9 = *(longlong *)
               (*(longlong *)
                 (plVar5[3] +
                 (plVar5[1] +
                  ((uVar10 & 0xffffffffffffffe0) - **(longlong **)(plVar5[3] + plVar5[1] * 8) >> 5)
                 & *plVar5 - 1U) * 8) + 8);
    }
    else if (lVar9 == 0) goto LAB_1806152a2;
  }
  lVar9 = param_1[8];
  if ((lVar9 != 0) && ((uVar4 != uVar3 || ((uVar3 & 0x1f) != 0)))) {
    lVar6 = param_1[10];
    LOCK();
    piVar1 = (int *)(lVar9 + 0x130);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -0x80000000;
    UNLOCK();
    if (iVar2 == 0) {
      lVar8 = *(longlong *)(lVar6 + 0x28);
      do {
        *(longlong *)(lVar9 + 0x138) = lVar8;
        *(undefined4 *)(lVar9 + 0x130) = 1;
        plVar5 = (longlong *)(lVar6 + 0x28);
        LOCK();
        lVar7 = *plVar5;
        bVar11 = lVar8 == lVar7;
        if (bVar11) {
          *plVar5 = lVar9;
          lVar7 = lVar8;
        }
        UNLOCK();
        if (bVar11) break;
        LOCK();
        piVar1 = (int *)(lVar9 + 0x130);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + 0x7fffffff;
        UNLOCK();
        lVar8 = lVar7;
      } while (iVar2 == 1);
    }
  }
  lVar9 = param_1[0xc];
  while (lVar9 != 0) {
    lVar9 = *(longlong *)(lVar9 + 0x20);
    FUN_18074b280();
  }
  *param_1 = moodycamel::
             ConcurrentQueue<Lazy_sound_manager::Frame_update_record,rglMoodycamel_trait>::
             ProducerBase::vftable;
  return;
}




/* FUN_180615380 @ 0x180615380 */

undefined8 * FUN_180615380(longlong *param_1)

{
  longlong *plVar1;
  uint *puVar2;
  DWORD *pDVar3;
  DWORD DVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  DWORD DVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  undefined8 *puVar17;
  bool bVar18;
  bool bVar19;
  
  DVar7 = GetCurrentThreadId();
  uVar16 = (DVar7 >> 0x10 ^ DVar7) * -0x7a143595;
  uVar16 = (uVar16 >> 0xd ^ uVar16) * -0x3d4d51cb;
  uVar15 = (ulonglong)(uVar16 >> 0x10 ^ uVar16);
  puVar9 = (ulonglong *)param_1[6];
  for (puVar5 = puVar9; uVar8 = uVar15, puVar5 != (ulonglong *)0x0; puVar5 = (ulonglong *)puVar5[2])
  {
    while( true ) {
      uVar8 = uVar8 & *puVar5 - 1;
      DVar4 = *(DWORD *)(uVar8 * 0x10 + puVar5[1]);
      if (DVar4 == DVar7) {
        puVar17 = *(undefined8 **)(puVar5[1] + 8 + uVar8 * 0x10);
        if (puVar5 == puVar9) {
          return puVar17;
        }
        do {
          uVar15 = uVar15 & *puVar9 - 1;
          if (*(int *)(puVar9[1] + uVar15 * 0x10) == 0) {
            pDVar3 = (DWORD *)(puVar9[1] + uVar15 * 0x10);
            LOCK();
            bVar19 = *pDVar3 == 0;
            if (bVar19) {
              *pDVar3 = DVar7;
            }
            UNLOCK();
            if (bVar19) {
              *(undefined8 **)(puVar9[1] + 8 + uVar15 * 0x10) = puVar17;
              return puVar17;
            }
          }
          uVar15 = uVar15 + 1;
        } while( true );
      }
      if (DVar4 == 0) break;
      uVar8 = uVar8 + 1;
    }
  }
  LOCK();
  plVar1 = param_1 + 7;
  lVar11 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  uVar8 = lVar11 + 1;
  puVar17 = (undefined8 *)0x0;
  while( true ) {
    if (*puVar9 >> 1 <= uVar8) {
      LOCK();
      puVar2 = (uint *)(param_1 + 0x4b);
      uVar16 = *puVar2;
      *puVar2 = *puVar2 | 1;
      UNLOCK();
      if ((uVar16 & 1) == 0) {
        puVar5 = (ulonglong *)param_1[6];
        puVar9 = puVar5;
        uVar14 = *puVar5;
        if (*puVar5 >> 1 <= uVar8) {
          do {
            uVar6 = uVar14;
            uVar14 = uVar6 * 2;
          } while ((uVar6 & 0x7fffffffffffffff) <= uVar8);
          puVar9 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 0x20 + 0x1f,10);
          if (puVar9 == (ulonglong *)0x0) {
            LOCK();
            param_1[7] = param_1[7] + -1;
            UNLOCK();
            *(undefined4 *)(param_1 + 0x4b) = 0;
            return (undefined8 *)0x0;
          }
          *puVar9 = uVar14;
          puVar9[1] = (ulonglong)(-(int)(puVar9 + 3) & 7) + (longlong)(puVar9 + 3);
          puVar13 = puVar17;
          for (; uVar14 != 0; uVar14 = uVar14 - 1) {
            *(undefined8 *)((longlong)puVar13 + puVar9[1] + 8) = 0;
            *(undefined4 *)((longlong)puVar13 + puVar9[1]) = 0;
            puVar13 = puVar13 + 2;
          }
          puVar9[2] = (ulonglong)puVar5;
          param_1[6] = (longlong)puVar9;
        }
        *(undefined4 *)(param_1 + 0x4b) = 0;
      }
    }
    if (uVar8 < (*puVar9 >> 2) + (*puVar9 >> 1)) break;
    puVar9 = (ulonglong *)param_1[6];
  }
  puVar13 = (undefined8 *)*param_1;
  while (puVar13 != (undefined8 *)0x0) {
    if ((*(char *)(puVar13 + 2) != '\0') && (*(char *)(puVar13 + 9) == '\0')) {
      bVar19 = true;
      LOCK();
      bVar18 = *(char *)(puVar13 + 2) == '\x01';
      if (bVar18) {
        *(char *)(puVar13 + 2) = '\0';
      }
      UNLOCK();
      if (bVar18) goto LAB_18061568b;
    }
    plVar1 = puVar13 + 1;
    puVar13 = (undefined8 *)(*plVar1 + -8);
    if (*plVar1 == 0) {
      puVar13 = puVar17;
    }
  }
  bVar19 = false;
  puVar10 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x68,10);
  puVar13 = puVar17;
  if (puVar10 != (undefined8 *)0x0) {
    puVar10[1] = 0;
    *(undefined1 *)(puVar10 + 2) = 0;
    puVar10[3] = 0;
    *puVar10 = moodycamel::
               ConcurrentQueue<Lazy_sound_manager::Frame_update_record,rglMoodycamel_trait>::
               ProducerBase::vftable;
    puVar10[4] = 0;
    puVar10[5] = 0;
    puVar10[6] = 0;
    puVar10[7] = 0;
    puVar10[8] = 0;
    *(undefined1 *)(puVar10 + 9) = 0;
    puVar10[10] = param_1;
    *puVar10 = moodycamel::
               ConcurrentQueue<Lazy_sound_manager::Frame_update_record,rglMoodycamel_trait>::
               ImplicitProducer::vftable;
    puVar10[0xb] = 0x20;
    puVar10[0xc] = 0;
    producer_grow_block_order(puVar10);
    LOCK();
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    UNLOCK();
    lVar11 = *param_1;
    do {
      puVar13 = (undefined8 *)(lVar11 + 8);
      if (lVar11 == 0) {
        puVar13 = puVar17;
      }
      puVar10[1] = puVar13;
      LOCK();
      lVar12 = *param_1;
      bVar18 = lVar11 == lVar12;
      if (bVar18) {
        *param_1 = (longlong)puVar10;
        lVar12 = lVar11;
      }
      UNLOCK();
      lVar11 = lVar12;
      puVar13 = puVar10;
    } while (!bVar18);
  }
LAB_18061568b:
  if (puVar13 == (undefined8 *)0x0) {
    LOCK();
    param_1[7] = param_1[7] + -1;
    UNLOCK();
    return (undefined8 *)0x0;
  }
  if (bVar19) {
    LOCK();
    param_1[7] = param_1[7] + -1;
    UNLOCK();
  }
  do {
    uVar15 = uVar15 & *puVar9 - 1;
    if (*(int *)(puVar9[1] + uVar15 * 0x10) == 0) {
      pDVar3 = (DWORD *)(puVar9[1] + uVar15 * 0x10);
      LOCK();
      bVar19 = *pDVar3 == 0;
      if (bVar19) {
        *pDVar3 = DVar7;
      }
      UNLOCK();
      if (bVar19) {
        *(undefined8 **)(puVar9[1] + 8 + uVar15 * 0x10) = puVar13;
        return puVar13;
      }
    }
    uVar15 = uVar15 + 1;
  } while( true );
}




/* FUN_180615720 @ 0x180615720 */

undefined8 * FUN_180615720(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = moodycamel::
             ConcurrentQueue<Lazy_sound_manager::Frame_update_record,rglMoodycamel_trait>::
             ProducerBase::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180615750 @ 0x180615750 */

void * FUN_180615750(void *param_1,ulonglong param_2)

{
  FUN_180615200();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180615790 @ 0x180615790 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_180615790(longlong *param_1,float *param_2,char param_3,float param_4,longlong param_5,
                     char *param_6)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  undefined4 extraout_EAX;
  uint uVar6;
  int iVar7;
  undefined4 extraout_EAX_00;
  float *pfVar8;
  longlong lVar9;
  PSRWLOCK pRVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar24;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 auStack_1e8 [32];
  float *local_1c8;
  char local_1b8;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  undefined4 uStack_19c;
  float local_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  undefined8 local_178;
  float fStack_170;
  float fStack_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  undefined8 local_158;
  float fStack_150;
  float fStack_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  undefined8 local_138;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  
  local_138 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  uVar15 = (ulonglong)param_3;
  lVar9 = uVar15 * 0x4a + *param_1;
  fVar16 = (float)FUN_180492530(lVar9);
  fVar17 = (float)FUN_1804917d0(lVar9);
  if (*param_6 == '\0') {
    iVar11 = (int)param_4;
    iVar11 = (iVar11 / 3 + (iVar11 >> 0x1f) +
             (int)(((longlong)iVar11 / 3 + ((longlong)iVar11 >> 0x3f) & 0xffffffffU) >> 0x1f)) * 3;
    if (fVar17 <= (float)iVar11) {
      iVar11 = iVar11 + -3;
    }
    if (fVar16 <= (float)iVar11) {
      iVar12 = iVar11 + 3;
    }
    else {
      iVar11 = (int)fVar16;
      iVar12 = iVar11 + 1;
      if (iVar12 != (iVar12 / 3 + (iVar12 >> 0x1f) +
                    (int)(((longlong)iVar12 / 3 + ((longlong)iVar12 >> 0x3f) & 0xffffffffU) >> 0x1f)
                    ) * 3) {
        iVar12 = iVar11 + 4;
        iVar12 = (iVar12 / 3 + (iVar12 >> 0x1f) +
                 (int)(((longlong)iVar12 / 3 + ((longlong)iVar12 >> 0x3f) & 0xffffffffU) >> 0x1f)) *
                 3;
      }
    }
    if ((float)iVar12 <= fVar17) goto LAB_1806158d9;
  }
  else {
    iVar11 = (int)param_4;
    iVar12 = iVar11 + 1;
    if ((float)iVar12 <= fVar17) goto LAB_1806158d9;
    iVar11 = iVar11 + -1;
  }
  iVar12 = (int)fVar17;
LAB_1806158d9:
  fVar17 = (float)iVar11;
  pRVar10 = (PSRWLOCK)(param_1 + 8);
  fStack_150._0_1_ = 1;
  local_158 = pRVar10;
  AcquireSRWLockShared(pRVar10);
  iVar11 = (int)param_3;
  local_1c8 = (float *)&local_178;
  cVar5 = FUN_180616290(param_1,iVar11);
  local_1c8 = &local_198;
  local_1b8 = FUN_180616290(param_1,iVar11);
  ReleaseSRWLockShared(pRVar10);
  fVar16 = DAT_180b26e1c;
  if ((cVar5 == '\0') || (local_1b8 == '\0')) {
    fStack_150._0_1_ = 0;
    local_158 = pRVar10;
    AcquireSRWLockExclusive(pRVar10);
    fStack_150 = (float)CONCAT31(fStack_150._1_3_,1);
    if ((cVar5 == '\0') &&
       (iVar7 = FUN_180491860(lVar9 + 0x26), fVar18 = _UNK_180b28a3c, fVar24 = _UNK_180b28a38,
       fVar34 = _UNK_180b28a34, fVar16 = _DAT_180b28a30, iVar7 == -1)) {
      local_128 = CONCAT44(_UNK_180afe7f4,_DAT_180afe7f0);
      uStack_120 = CONCAT44(_UNK_180afe7fc,_UNK_180afe7f8);
      local_118 = _DAT_180afe800;
      uStack_110 = _UNK_180afe808;
      if (-1 < param_3) {
        uStack_19c = 0x7f7fffff;
        fVar35 = _DAT_180afe7f0;
        fVar19 = _UNK_180afe7f4;
        fVar36 = _UNK_180afe7f8;
        fVar20 = _UNK_180afe7fc;
        cVar5 = param_3;
        do {
          FUN_180491f50((longlong)cVar5 * 0x4a + *param_1,&local_178);
          fVar4 = fStack_16c;
          fVar3 = fStack_170;
          fVar33 = (float)local_178;
          fVar2 = local_178._4_4_;
          lVar14 = (longlong)cVar5 * 0x1b0;
          lVar13 = *(longlong *)(param_5 + 0x140);
          pfVar8 = (float *)(lVar14 + 0x80 + lVar13);
          fVar21 = *pfVar8;
          fVar31 = pfVar8[1];
          local_f8 = *(undefined8 *)pfVar8;
          fVar32 = pfVar8[2];
          uStack_f0 = *(undefined8 *)(pfVar8 + 2);
          pfVar8 = (float *)FUN_1801f0cb0(&local_108,&local_198,&local_118);
          fStack_1a0 = fVar32 + pfVar8[2];
          fStack_1a4 = fVar31 + pfVar8[1];
          local_1a8 = fVar21 + *pfVar8;
          fVar32 = fVar19 * fVar4;
          fVar29 = fVar36 * fVar2;
          fVar30 = fVar20 * fVar4;
          fVar37 = fVar36 * fVar3;
          fVar21 = fVar19 * fVar3;
          fVar31 = fVar19 * fVar2;
          fVar19 = fVar19 * fVar33 * fVar16 + fVar20 * fVar3 * fVar16 +
                   (fVar35 * fVar2 - fVar36 * fVar4);
          fVar36 = fVar36 * fVar33 * fVar34 + fVar32 * fVar34 + (fVar35 * fVar3 - fVar20 * fVar2);
          fVar20 = fVar20 * fVar33 * fVar24 + fVar29 * fVar24 + (fVar35 * fVar4 - fVar21);
          fVar35 = fVar37 * fVar18 + fVar30 * fVar18 + (fVar35 * fVar33 - fVar31);
          local_128 = CONCAT44(fVar19,fVar35);
          uStack_120 = CONCAT44(fVar20,fVar36);
          local_118 = CONCAT44(fStack_1a4,local_1a8);
          uStack_110 = CONCAT44(uStack_19c,fStack_1a0);
          cVar5 = *(char *)(lVar14 + 0xf0 + lVar13);
        } while (-1 < cVar5);
      }
      vec4_normalize(&local_128);
      FUN_180491ac0(lVar9 + 0x26);
      FUN_180491920(lVar9 + 0x38);
    }
    if ((local_1b8 == '\0') &&
       (iVar7 = FUN_180491860(lVar9 + 0x26), fVar18 = _UNK_180b28a3c, fVar24 = _UNK_180b28a38,
       fVar34 = _UNK_180b28a34, fVar16 = _DAT_180b28a30, iVar7 == -1)) {
      local_128 = CONCAT44(_UNK_180afe7f4,_DAT_180afe7f0);
      uStack_120 = CONCAT44(_UNK_180afe7fc,_UNK_180afe7f8);
      local_118 = _DAT_180afe800;
      uStack_110 = _UNK_180afe808;
      if (-1 < param_3) {
        uStack_19c = 0x7f7fffff;
        fVar35 = _DAT_180afe7f0;
        fVar19 = _UNK_180afe7f4;
        fVar36 = _UNK_180afe7f8;
        fVar20 = _UNK_180afe7fc;
        do {
          FUN_180491f50((longlong)(char)uVar15 * 0x4a + *param_1,&local_178);
          fVar4 = fStack_16c;
          fVar3 = fStack_170;
          fVar33 = (float)local_178;
          fVar2 = local_178._4_4_;
          lVar14 = (longlong)(char)uVar15 * 0x1b0;
          lVar13 = *(longlong *)(param_5 + 0x140);
          pfVar8 = (float *)(lVar14 + 0x80 + lVar13);
          fVar21 = *pfVar8;
          fVar31 = pfVar8[1];
          local_f8 = *(undefined8 *)pfVar8;
          fVar32 = pfVar8[2];
          uStack_f0 = *(undefined8 *)(pfVar8 + 2);
          pfVar8 = (float *)FUN_1801f0cb0(&local_108,&local_198,&local_118);
          fStack_1a0 = fVar32 + pfVar8[2];
          fStack_1a4 = fVar31 + pfVar8[1];
          local_1a8 = fVar21 + *pfVar8;
          fVar32 = fVar19 * fVar4;
          fVar29 = fVar36 * fVar2;
          fVar30 = fVar20 * fVar4;
          fVar37 = fVar36 * fVar3;
          fVar21 = fVar19 * fVar3;
          fVar31 = fVar19 * fVar2;
          fVar19 = fVar19 * fVar33 * fVar16 + fVar20 * fVar3 * fVar16 +
                   (fVar35 * fVar2 - fVar36 * fVar4);
          fVar36 = fVar36 * fVar33 * fVar34 + fVar32 * fVar34 + (fVar35 * fVar3 - fVar20 * fVar2);
          fVar20 = fVar20 * fVar33 * fVar24 + fVar29 * fVar24 + (fVar35 * fVar4 - fVar21);
          fVar35 = fVar37 * fVar18 + fVar30 * fVar18 + (fVar35 * fVar33 - fVar31);
          local_128 = CONCAT44(fVar19,fVar35);
          uStack_120 = CONCAT44(fVar20,fVar36);
          local_118 = CONCAT44(fStack_1a4,local_1a8);
          uStack_110 = CONCAT44(uStack_19c,fStack_1a0);
          bVar1 = *(byte *)(lVar14 + 0xf0 + lVar13);
          uVar15 = (ulonglong)bVar1;
        } while (-1 < (char)bVar1);
      }
      vec4_normalize(&local_128);
      FUN_180491ac0(lVar9 + 0x26);
      FUN_180491920(lVar9 + 0x38);
    }
    pRVar10 = (PSRWLOCK)(param_1 + 8);
    ReleaseSRWLockExclusive(pRVar10);
    fStack_170 = (float)CONCAT31(fStack_170._1_3_,1);
    local_178 = pRVar10;
    AcquireSRWLockShared(pRVar10);
    local_1c8 = (float *)&local_158;
    FUN_180616290(param_1,iVar11);
    local_1c8 = &local_198;
    FUN_180616290(param_1,iVar11);
    ReleaseSRWLockShared(pRVar10);
    fVar24 = fStack_150;
    fVar16 = DAT_180b26e1c;
    fVar21 = (param_4 - fVar17) / ((float)iVar12 - fVar17);
    fVar20 = 0.0;
    fVar17 = (float)local_158;
    fVar34 = local_158._4_4_;
    fVar18 = (float)local_158;
    fVar35 = local_158._4_4_;
    fVar19 = fStack_150;
    fVar36 = fStack_14c;
    if (0.0 <= fVar21) {
      fVar20 = fVar21;
      if (DAT_180b26e1c <= fVar21) {
        fVar20 = DAT_180b26e1c;
      }
      if ((DAT_180b268a0 <= fVar20) &&
         (fVar18 = local_198, fVar35 = fStack_194, fVar19 = fStack_190, fVar36 = fStack_18c,
         fVar20 <= DAT_180b26df4)) {
        fVar18 = fStack_150 * fStack_190;
        fVar35 = fStack_14c * fStack_18c;
        auVar27._0_4_ = fVar18 + (float)local_158 * local_198;
        auVar27._4_4_ = fVar35 + local_158._4_4_ * fStack_194;
        auVar27._8_4_ = fVar18 + fVar18;
        auVar27._12_4_ = fVar35 + fVar35;
        auVar28._4_12_ = auVar27._4_12_;
        auVar28._0_4_ = auVar27._0_4_ + auVar27._4_4_;
        local_108 = _DAT_180b283f0;
        uStack_100 = _DAT_180b283f8;
        local_f8 = _DAT_180b28a50;
        uStack_f0 = _UNK_180b28a58;
        uVar6 = movmskps(extraout_EAX_00,auVar28);
        uVar15 = (ulonglong)(uVar6 & 1);
        fVar18 = *(float *)(&local_108 + uVar15 * 2);
        fVar19 = *(float *)(&uStack_100 + uVar15 * 2);
        fVar35 = *(float *)((longlong)&local_108 + uVar15 * 0x10 + 4) * fStack_194;
        fVar36 = *(float *)((longlong)&uStack_100 + uVar15 * 0x10 + 4) * fStack_18c;
        if (DAT_180b26dfc < (float)((uint)auVar28._0_4_ & DAT_180b28950)) {
          fVar16 = DAT_180b26e1c - fVar20;
          fVar18 = fVar16 * (float)local_158 + fVar20 * fVar18 * local_198;
          fVar35 = fVar16 * local_158._4_4_ + fVar20 * fVar35;
          fVar32 = fVar16 * fStack_150 + fVar20 * fVar19 * fStack_190;
          fVar33 = fVar16 * fStack_14c + fVar20 * fVar36;
          fVar16 = fVar33 * fVar33 + fVar18 * fVar18;
          fVar17 = fVar32 * fVar32 + fVar35 * fVar35;
          fVar21 = fVar16 + fVar35 * fVar35 + fVar32 * fVar32;
          fVar31 = fVar17 + fVar18 * fVar18 + fVar33 * fVar33;
          auVar23._0_4_ = ram0x000180b27bc0 + fVar17 + fVar16;
          auVar23._4_4_ = _UNK_180b27bc4 + fVar16 + fVar17;
          auVar23._8_4_ = _UNK_180b27bc8 + fVar21;
          auVar23._12_4_ = _UNK_180b27bcc + fVar31;
          auVar27 = rsqrtps(auVar28,auVar23);
          fVar34 = auVar27._0_4_;
          fVar24 = auVar27._4_4_;
          fVar19 = auVar27._8_4_;
          fVar36 = auVar27._12_4_;
          fVar18 = fVar18 * (_DAT_180b28510 - fVar34 * fVar34 * (fVar17 + fVar16)) *
                            _DAT_180b27fa0 * fVar34;
          fVar35 = fVar35 * (_UNK_180b28514 - fVar24 * fVar24 * (fVar16 + fVar17)) *
                            _UNK_180b27fa4 * fVar24;
          fVar19 = fVar32 * (_UNK_180b28518 - fVar19 * fVar19 * fVar21) * _UNK_180b27fa8 * fVar19;
          fVar36 = fVar33 * (_UNK_180b2851c - fVar36 * fVar36 * fVar31) * _UNK_180b27fac * fVar36;
        }
        else {
          fVar21 = acosf((float)((uint)auVar28._0_4_ & DAT_180b28950));
          fVar31 = sinf(fVar21);
          fVar32 = sinf(fVar21 - fVar21 * fVar20);
          fVar32 = fVar32 * (fVar16 / fVar31);
          fVar21 = sinf(fVar21 * fVar20);
          fVar21 = fVar21 * (fVar16 / fVar31);
          fVar18 = fVar32 * fVar17 + fVar21 * fVar18 * local_198;
          fVar35 = fVar32 * fVar34 + fVar21 * fVar35;
          fVar19 = fVar32 * fVar24 + fVar21 * fVar19 * fStack_190;
          fVar36 = fVar32 * fStack_14c + fVar21 * fVar36;
        }
      }
    }
    local_168 = (local_188 - local_148) * fVar20 + local_148;
    local_164 = (local_184 - local_144) * fVar20 + local_144;
    local_160 = (local_180 - local_140) * fVar20 + local_140;
    local_15c = (local_17c - local_13c) * fVar20 + local_13c;
  }
  else {
    fVar34 = (param_4 - fVar17) / ((float)iVar12 - fVar17);
    fVar17 = 0.0;
    fVar18 = (float)local_178;
    fVar35 = local_178._4_4_;
    fVar19 = fStack_170;
    fVar36 = fStack_16c;
    if (0.0 <= fVar34) {
      fVar17 = fVar34;
      if (DAT_180b26e1c <= fVar34) {
        fVar17 = DAT_180b26e1c;
      }
      if ((DAT_180b268a0 <= fVar17) &&
         (fVar18 = local_198, fVar35 = fStack_194, fVar19 = fStack_190, fVar36 = fStack_18c,
         fVar17 <= DAT_180b26df4)) {
        fVar34 = fStack_170 * fStack_190;
        fVar24 = fStack_16c * fStack_18c;
        auVar25._0_4_ = fVar34 + (float)local_178 * local_198;
        auVar25._4_4_ = fVar24 + local_178._4_4_ * fStack_194;
        auVar25._8_4_ = fVar34 + fVar34;
        auVar25._12_4_ = fVar24 + fVar24;
        auVar26._4_12_ = auVar25._4_12_;
        auVar26._0_4_ = auVar25._0_4_ + auVar25._4_4_;
        local_128 = _DAT_180b283f0;
        uStack_120 = _DAT_180b283f8;
        local_118 = _DAT_180b28a50;
        uStack_110 = _UNK_180b28a58;
        uVar6 = movmskps(extraout_EAX,auVar26);
        uVar15 = (ulonglong)(uVar6 & 1);
        fVar34 = *(float *)(&local_128 + uVar15 * 2);
        fVar24 = *(float *)(&uStack_120 + uVar15 * 2);
        fVar35 = *(float *)((longlong)&local_128 + uVar15 * 0x10 + 4) * fStack_194;
        fVar36 = *(float *)((longlong)&uStack_120 + uVar15 * 0x10 + 4) * fStack_18c;
        if (DAT_180b26dfc < (float)((uint)auVar26._0_4_ & DAT_180b28950)) {
          fVar16 = DAT_180b26e1c - fVar17;
          fVar18 = fVar16 * (float)local_178 + fVar17 * fVar34 * local_198;
          fVar31 = fVar16 * local_178._4_4_ + fVar17 * fVar35;
          fVar32 = fVar16 * fStack_170 + fVar17 * fVar24 * fStack_190;
          fVar33 = fVar16 * fStack_16c + fVar17 * fVar36;
          fVar16 = fVar33 * fVar33 + fVar18 * fVar18;
          fVar34 = fVar32 * fVar32 + fVar31 * fVar31;
          fVar20 = fVar16 + fVar31 * fVar31 + fVar32 * fVar32;
          fVar21 = fVar34 + fVar18 * fVar18 + fVar33 * fVar33;
          auVar22._0_4_ = ram0x000180b27bc0 + fVar34 + fVar16;
          auVar22._4_4_ = _UNK_180b27bc4 + fVar16 + fVar34;
          auVar22._8_4_ = _UNK_180b27bc8 + fVar20;
          auVar22._12_4_ = _UNK_180b27bcc + fVar21;
          auVar27 = rsqrtps(auVar26,auVar22);
          fVar24 = auVar27._0_4_;
          fVar35 = auVar27._4_4_;
          fVar19 = auVar27._8_4_;
          fVar36 = auVar27._12_4_;
          fVar18 = fVar18 * (_DAT_180b28510 - fVar24 * fVar24 * (fVar34 + fVar16)) *
                            _DAT_180b27fa0 * fVar24;
          fVar35 = fVar31 * (_UNK_180b28514 - fVar35 * fVar35 * (fVar16 + fVar34)) *
                            _UNK_180b27fa4 * fVar35;
          fVar19 = fVar32 * (_UNK_180b28518 - fVar19 * fVar19 * fVar20) * _UNK_180b27fa8 * fVar19;
          fVar36 = fVar33 * (_UNK_180b2851c - fVar36 * fVar36 * fVar21) * _UNK_180b27fac * fVar36;
        }
        else {
          fVar18 = acosf((float)((uint)auVar26._0_4_ & DAT_180b28950));
          fVar19 = sinf(fVar18);
          fVar20 = sinf(fVar18 - fVar18 * fVar17);
          fVar20 = fVar20 * (fVar16 / fVar19);
          fVar21 = sinf(fVar18 * fVar17);
          fVar21 = fVar21 * (fVar16 / fVar19);
          fVar18 = fVar20 * (float)local_178 + fVar21 * fVar34 * local_198;
          fVar35 = fVar20 * local_178._4_4_ + fVar21 * fVar35;
          fVar19 = fVar20 * fStack_170 + fVar21 * fVar24 * fStack_190;
          fVar36 = fVar20 * fStack_16c + fVar21 * fVar36;
        }
      }
    }
    local_168 = (local_188 - local_168) * fVar17 + local_168;
    local_164 = (local_184 - local_164) * fVar17 + local_164;
    local_160 = (local_180 - local_160) * fVar17 + local_160;
    local_15c = (local_17c - local_15c) * fVar17 + local_15c;
  }
  *param_2 = fVar18;
  param_2[1] = fVar35;
  param_2[2] = fVar19;
  param_2[3] = fVar36;
  param_2[4] = local_168;
  param_2[5] = local_164;
  param_2[6] = local_160;
  param_2[7] = local_15c;
  return param_2;
}




/* FUN_180616140 @ 0x180616140 */

ulonglong FUN_180616140(longlong param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulonglong *puVar6;
  
  uVar1 = *(ulonglong *)(param_1 + 0x20);
  if ((uVar1 & 0x1f) != 0) {
    uVar5 = *param_2;
    *(undefined8 *)(*(longlong *)(param_1 + 0x40) + (ulonglong)((uint)uVar1 & 0x1f) * 8) = uVar5;
LAB_180616275:
    *(ulonglong *)(param_1 + 0x20) = uVar1 + 1;
    return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
  }
  uVar3 = (*(longlong *)(param_1 + 0x28) - uVar1) - 0x20;
  if ((0x8000000000000000 < uVar3) &&
     (plVar2 = *(longlong **)(param_1 + 0x60), plVar2 != (longlong *)0x0)) {
    uVar3 = *plVar2 - 1U & plVar2[1] + 1U;
    puVar6 = *(ulonglong **)(plVar2[3] + uVar3 * 8);
    if ((*puVar6 == 1) || (puVar6[1] == 0)) {
      *puVar6 = uVar1;
      plVar2[1] = uVar3;
    }
    else {
      uVar3 = producer_grow_block_order(param_1);
      if ((char)uVar3 == '\0') goto LAB_180616241;
      plVar2 = *(longlong **)(param_1 + 0x60);
      uVar3 = *plVar2 - 1U & plVar2[1] + 1U;
      puVar6 = *(ulonglong **)(plVar2[3] + uVar3 * 8);
      *puVar6 = uVar1;
      plVar2[1] = uVar3;
    }
    puVar4 = (undefined8 *)block_pool_acquire(*(undefined8 *)(param_1 + 0x50));
    if (puVar4 != (undefined8 *)0x0) {
      puVar4[0x21] = 0;
      uVar5 = *param_2;
      *puVar4 = uVar5;
      puVar6[1] = (ulonglong)puVar4;
      *(undefined8 **)(param_1 + 0x40) = puVar4;
      goto LAB_180616275;
    }
    plVar2 = *(longlong **)(param_1 + 0x60);
    uVar3 = plVar2[1] - 1;
    plVar2[1] = *plVar2 - 1U & uVar3;
    puVar6[1] = 0;
  }
LAB_180616241:
  return uVar3 & 0xffffffffffffff00;
}




/* FUN_180616290 @ 0x180616290 */

undefined8
FUN_180616290(longlong *param_1,int param_2,undefined4 param_3,undefined8 param_4,
             undefined8 *param_5)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  float local_18;
  float local_14;
  float local_10;
  
  lVar9 = (longlong)param_2 * 0x4a + *param_1;
  iVar8 = FUN_180491860(lVar9 + 0x26,param_3);
  lVar10 = (longlong)iVar8;
  if (iVar8 != -1) {
    FUN_180487670(param_1 + 4,&local_18,param_3);
    uVar7 = DAT_180b27598;
    lVar5 = *(longlong *)(lVar9 + 0x38);
    fVar2 = *(float *)(lVar5 + lVar10 * 0x10);
    fVar3 = *(float *)(lVar5 + 4 + lVar10 * 0x10);
    fVar4 = *(float *)(lVar5 + 8 + lVar10 * 0x10);
    puVar1 = (undefined8 *)(*(longlong *)(lVar9 + 0x26) + lVar10 * 0x10);
    uVar6 = puVar1[1];
    *param_5 = *puVar1;
    param_5[1] = uVar6;
    *(float *)(param_5 + 2) = local_18 + fVar2;
    *(float *)((longlong)param_5 + 0x14) = local_14 + fVar3;
    *(float *)(param_5 + 3) = local_10 + fVar4;
    *(undefined4 *)((longlong)param_5 + 0x1c) = uVar7;
    return 1;
  }
  return 0;
}




/* FUN_180616370 @ 0x180616370 */

ulonglong FUN_180616370(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  
  lVar3 = *(longlong *)(param_1 + 0xd8) - *(longlong *)(param_1 + 0xd0);
  iVar5 = 0;
  lVar1 = lVar3 >> 0x3f;
  lVar3 = lVar3 / 0xa0 + lVar1;
  puVar2 = (ulonglong *)-lVar1;
  uVar4 = lVar3 + (longlong)puVar2;
  if (lVar3 != lVar1) {
    puVar2 = (ulonglong *)(*(longlong *)(param_1 + 0xd0) + 0x50);
    do {
      if ((*puVar2 & param_2) != 0) {
        return CONCAT71((int7)((ulonglong)puVar2 >> 8),1);
      }
      iVar5 = iVar5 + 1;
      puVar2 = puVar2 + 0x14;
    } while ((ulonglong)(longlong)iVar5 < uVar4);
  }
  return (ulonglong)puVar2 & 0xffffffffffffff00;
}




/* FUN_1806163d0 @ 0x1806163d0 */

undefined1 FUN_1806163d0(longlong param_1)

{
  return *(undefined1 *)
          (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298) + 0x250) + 0xfa);
}




/* FUN_1806163f0 @ 0x1806163f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_1806163f0(float *param_1,float *param_2,float *param_3)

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
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_28 = param_3[4] - param_1[4];
  local_24 = param_3[5] - param_1[5];
  local_20 = param_3[6] - param_1[6];
  local_1c = DAT_180b27598;
  FUN_1802c7840(DAT_180b27598,&local_18,&local_28);
  fVar11 = *param_3;
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = param_3[3];
  fVar4 = *param_1;
  fVar5 = param_1[1];
  fVar6 = param_1[2];
  fVar7 = param_1[3];
  fVar12 = fVar6 * fVar3 * _DAT_180b28430;
  fVar13 = fVar7 * fVar1 * _UNK_180b28434;
  fVar14 = fVar5 * fVar2 * _UNK_180b28438;
  fVar15 = fVar7 * fVar3 * _UNK_180b2843c;
  fVar8 = fVar11 * fVar5 * _DAT_180b28430;
  fVar9 = fVar11 * fVar6 * _UNK_180b28434;
  fVar10 = fVar11 * fVar7 * _UNK_180b28438;
  fVar11 = fVar11 * fVar4 * _UNK_180b2843c;
  *(undefined8 *)(param_2 + 4) = local_18;
  *(undefined8 *)(param_2 + 6) = uStack_10;
  *param_2 = fVar15 + fVar11 + fVar6 * fVar2 + fVar5 * fVar1;
  param_2[1] = fVar12 + fVar8 + fVar4 * fVar1 + fVar7 * fVar2;
  param_2[2] = fVar13 + fVar9 + fVar4 * fVar2 + fVar5 * fVar3;
  param_2[3] = fVar14 + fVar10 + fVar4 * fVar3 + fVar6 * fVar1;
  return param_2;
}




/* FUN_1806164d0 @ 0x1806164d0 */

void FUN_1806164d0(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  dVar1 = param_1[6];
  dVar2 = param_1[0xd];
  dVar3 = param_1[9];
  dVar17 = param_1[1];
  dVar4 = param_1[0xe];
  dVar12 = param_1[2];
  dVar5 = param_1[10];
  dVar15 = param_1[5];
  dVar8 = dVar4 * dVar3 - dVar2 * dVar5;
  dVar7 = dVar4 * dVar17 - dVar2 * dVar12;
  dVar6 = dVar4 * dVar15 - dVar2 * dVar1;
  dVar9 = dVar15 * dVar5 - dVar3 * dVar1;
  *param_2 = dVar9;
  dVar16 = dVar17 * dVar5 - dVar3 * dVar12;
  dVar18 = dVar17 * dVar1 - dVar15 * dVar12;
  dVar10 = dVar12 * param_1[9] - dVar5 * param_1[1];
  param_2[1] = dVar10;
  dVar2 = param_1[5];
  dVar4 = param_1[1];
  param_2[3] = 0.0;
  dVar11 = dVar1 * dVar4 - dVar12 * dVar2;
  param_2[2] = dVar11;
  dVar13 = dVar1 * param_1[8] - dVar5 * param_1[4];
  param_2[4] = dVar13;
  dVar5 = dVar5 * *param_1 - dVar12 * param_1[8];
  param_2[5] = dVar5;
  dVar2 = param_1[4];
  dVar4 = *param_1;
  param_2[7] = 0.0;
  dVar4 = dVar12 * dVar2 - dVar1 * dVar4;
  param_2[6] = dVar4;
  dVar14 = dVar3 * param_1[4] - dVar15 * param_1[8];
  param_2[8] = dVar14;
  dVar12 = dVar17 * param_1[8] - dVar3 * *param_1;
  param_2[9] = dVar12;
  dVar1 = param_1[4];
  dVar2 = *param_1;
  param_2[0xb] = 0.0;
  dVar3 = dVar15 * dVar2 - dVar17 * dVar1;
  param_2[10] = dVar3;
  dVar15 = (dVar6 * param_1[8] - dVar8 * param_1[4]) - dVar9 * param_1[0xc];
  param_2[0xc] = dVar15;
  dVar2 = (dVar8 * *param_1 - dVar7 * param_1[8]) + dVar16 * param_1[0xc];
  param_2[0xd] = dVar2;
  dVar1 = (dVar7 * param_1[4] - dVar6 * *param_1) - dVar18 * param_1[0xc];
  param_2[0xe] = dVar1;
  dVar16 = (dVar9 * *param_1 - dVar16 * param_1[4]) + dVar18 * param_1[8];
  param_2[0xf] = dVar16;
  dVar17 = dVar10 * param_1[4] + dVar9 * *param_1 + dVar11 * param_1[8];
  if (dVar17 != DAT_180b27018) {
    dVar17 = DAT_180b27018 / dVar17;
    param_2[4] = dVar13 * dVar17;
    param_2[8] = dVar14 * dVar17;
    *param_2 = dVar9 * dVar17;
    param_2[1] = dVar10 * dVar17;
    param_2[2] = dVar11 * dVar17;
    param_2[5] = dVar5 * dVar17;
    param_2[6] = dVar4 * dVar17;
    param_2[9] = dVar12 * dVar17;
    param_2[10] = dVar3 * dVar17;
    param_2[0xc] = dVar15 * dVar17;
    param_2[0xd] = dVar2 * dVar17;
    param_2[0xe] = dVar1 * dVar17;
    param_2[0xf] = dVar16 * dVar17;
  }
  return;
}




/* FUN_180616850 @ 0x180616850 */

float * FUN_180616850(longlong param_1,float *param_2,float *param_3,longlong param_4,
                     undefined8 param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  double *pdVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  float fVar16;
  undefined1 local_358 [24];
  undefined8 local_340;
  undefined8 local_320;
  undefined8 local_300;
  double local_2f8;
  double local_2f0;
  double local_2e8;
  double local_2e0;
  undefined1 local_2d8 [24];
  undefined8 local_2c0;
  undefined8 local_2a0;
  undefined8 local_280;
  double local_278;
  double local_270;
  double local_268;
  double local_260;
  undefined1 local_258 [128];
  undefined1 local_1d8 [128];
  undefined1 local_158 [296];
  
  uVar9 = FUN_180276d70(local_258,param_5);
  uVar10 = FUN_180276d70(local_158,param_4);
  FUN_1806164d0(uVar10,local_358);
  uVar9 = FUN_180276aa0(uVar9,local_1d8,local_358);
  puVar11 = (undefined8 *)FUN_180741ef0(local_2d8,uVar9);
  uVar9 = puVar11[1];
  *(undefined8 *)param_3 = *puVar11;
  *(undefined8 *)(param_3 + 2) = uVar9;
  uVar9 = puVar11[3];
  *(undefined8 *)(param_3 + 4) = puVar11[2];
  *(undefined8 *)(param_3 + 6) = uVar9;
  fVar1 = *(float *)((longlong)puVar11 + 0x24);
  fVar2 = *(float *)(puVar11 + 5);
  fVar3 = *(float *)((longlong)puVar11 + 0x2c);
  param_3[8] = *(float *)(puVar11 + 4);
  param_3[9] = fVar1;
  param_3[10] = fVar2;
  param_3[0xb] = fVar3;
  fVar1 = *(float *)((longlong)puVar11 + 0x34);
  fVar2 = *(float *)(puVar11 + 7);
  fVar3 = *(float *)((longlong)puVar11 + 0x3c);
  param_3[0xc] = *(float *)(puVar11 + 6);
  param_3[0xd] = fVar1;
  param_3[0xe] = fVar2;
  param_3[0xf] = fVar3;
  dVar4 = (double)*(float *)(param_4 + 0x38);
  dVar7 = (double)*(float *)(param_4 + 0x30);
  dVar14 = (double)*(float *)(param_4 + 0x34);
  dVar15 = dVar4;
  FUN_180276d70(local_358,param_5);
  FUN_180276d70(local_2d8,param_4);
  local_270 = local_270 - dVar14;
  local_268 = local_268 - dVar15;
  local_278 = local_278 - dVar7;
  local_2f8 = local_2f8 - dVar7;
  local_2f0 = local_2f0 - dVar14;
  local_2e8 = local_2e8 - dVar15;
  local_340 = 0;
  local_320 = 0;
  local_300 = 0;
  local_2e0 = DAT_180b27018;
  local_260 = DAT_180b27018;
  local_2c0 = 0;
  local_2a0 = 0;
  local_280 = 0;
  FUN_1806164d0(local_2d8,local_258);
  pdVar12 = (double *)FUN_18028c2b0(local_258,local_1d8,local_358);
  uVar8 = DAT_180b26e1c;
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0xc);
  fVar3 = *(float *)(param_1 + 0x14);
  dVar6 = (double)fVar3 - dVar4;
  dVar5 = (double)fVar1 - dVar14;
  dVar15 = (double)fVar2 - dVar7;
  dVar7 = dVar15 * *pdVar12 + dVar5 * pdVar12[4] + dVar6 * pdVar12[8] + pdVar12[0xc] + dVar7;
  dVar14 = dVar15 * pdVar12[1] + dVar5 * pdVar12[5] + dVar6 * pdVar12[9] + pdVar12[0xd] + dVar14;
  dVar4 = dVar15 * pdVar12[2] + dVar5 * pdVar12[6] + dVar6 * pdVar12[10] + pdVar12[0xe] + dVar4;
  *(float *)(param_1 + 0xc) = (float)dVar7;
  *(float *)(param_1 + 0x10) = (float)dVar14;
  *(float *)(param_1 + 0x14) = (float)dVar4;
  *(undefined4 *)(param_1 + 0x18) = uVar8;
  uVar9 = FUN_1809dd4e0(*(undefined4 *)(param_1 + 0x34));
  fVar13 = (float)((ulonglong)uVar9 >> 0x20);
  fVar16 = (float)((uint)uVar9 ^ DAT_180b28980);
  fVar13 = atan2f((float)((uint)(fVar13 * param_3[4] + fVar16 * *param_3) ^ DAT_180b28980),
                  fVar16 * param_3[1] + fVar13 * param_3[5]);
  dVar7 = dVar7 - (double)fVar2;
  dVar4 = dVar4 - (double)fVar3;
  *(float *)(param_1 + 0x34) = fVar13;
  dVar14 = dVar14 - (double)fVar1;
  if (0.0 < param_6) {
    dVar15 = DAT_180b27018 / (double)param_6;
    *(float *)(param_1 + 0x20c) = (float)(dVar15 * dVar7) + *(float *)(param_1 + 0x20c);
    *(float *)(param_1 + 0x210) = (float)(dVar15 * dVar14) + *(float *)(param_1 + 0x210);
    *(float *)(param_1 + 0x214) = (float)(dVar15 * dVar4) + *(float *)(param_1 + 0x214);
  }
  *param_2 = (float)dVar7;
  param_2[1] = (float)dVar14;
  param_2[2] = (float)dVar4;
  param_2[3] = 1.0;
  return param_2;
}




/* FUN_180616cf0 @ 0x180616cf0 */

longlong * FUN_180616cf0(longlong *param_1)

{
  longlong *plVar1;
  
  *param_1 = 0;
  plVar1 = (longlong *)*param_1;
  *param_1 = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined4 *)(param_1 + 1) = 0;
  return param_1;
}




/* FUN_180616d40 @ 0x180616d40 */

void FUN_180616d40(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  *param_1 = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* FUN_180616d90 @ 0x180616d90 */

void FUN_180616d90(longlong param_1,undefined8 param_2,undefined1 param_3)

{
  FUN_18041aee0(param_1 + 0x2da0,param_2,param_1 + 0x2bb0,param_3,0,0,DAT_180b26f2c,0);
  return;
}




/* FUN_180616dd0 @ 0x180616dd0 */

void FUN_180616dd0(undefined8 *param_1)

{
  longlong *plVar1;
  
  *param_1 = PTR_180ae1378;
  param_1[1] = PTR_180ae1378;
  param_1[2] = PTR_180ae1378;
  param_1[3] = PTR_180ae1378;
  param_1[4] = PTR_180ae1378;
  param_1[5] = PTR_180ae1378;
  plVar1 = (longlong *)param_1[6];
  param_1[6] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined4 *)(param_1 + 8) = 0xbf800000;
  param_1[0xb] = 7;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 9) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x4c) = 0xfffffffffffffffb;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x44) = 0;
  *(undefined1 *)((longlong)param_1 + 100) = 0;
  return;
}




/* FUN_180616e90 @ 0x180616e90 */

undefined8 * FUN_180616e90(undefined8 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((longlong)param_1 + 0xc) = 0;
  param_1[2] = 0xffffffffffffffff;
  param_1[3] = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 4) = 0xffff;
  *(undefined1 *)((longlong)param_1 + 0x22) = 0xff;
  *(undefined8 *)((longlong)param_1 + 0x24) = 0xffffffffffffffff;
  *(undefined1 *)((longlong)param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 6) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0xbf800000;
  *(undefined4 *)(param_1 + 7) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0xbf800000;
  *(undefined4 *)(param_1 + 8) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x44) = 0xbf800000;
  *(undefined4 *)(param_1 + 9) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0xbf800000;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined2 *)((longlong)param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0xe4) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x1d) = 0x80000000;
  *(undefined4 *)((longlong)param_1 + 0xec) = 0x80000000;
  *(undefined4 *)(param_1 + 0x1e) = 0x80000000;
  return param_1;
}




/* FUN_180616fb0 @ 0x180616fb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_180616fb0(longlong param_1,undefined8 *param_2,char param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint *puVar5;
  undefined1 auStack_68 [64];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  if ((*(byte *)(param_1 + 0xa8) & 1) == 0) {
    FUN_180359d70(param_1,*(longlong *)(param_1 + 0x10) + 0x70,DAT_180b27698);
  }
  puVar5 = (uint *)((longlong)param_3 * 0x100 + *(longlong *)(param_1 + 0x18));
  do {
    LOCK();
    uVar1 = *puVar5;
    *puVar5 = *puVar5 | 1;
    UNLOCK();
  } while ((uVar1 & 1) != 0);
  uVar2 = *(undefined8 *)(puVar5 + 3);
  uVar3 = *(undefined8 *)(puVar5 + 5);
  uVar4 = *(undefined8 *)(puVar5 + 7);
  *puVar5 = 0;
  *param_2 = *(undefined8 *)(puVar5 + 1);
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  return param_2;
}




/* FUN_180617040 @ 0x180617040 */

float * FUN_180617040(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = param_3[1];
  fVar2 = param_1[4];
  fVar3 = param_1[5];
  fVar4 = *param_3;
  fVar5 = param_3[2];
  fVar6 = param_3[4];
  fVar7 = param_3[5];
  fVar8 = param_1[5];
  fVar9 = param_1[1];
  *param_2 = fVar4 * *param_1 + fVar1 * param_1[1];
  param_2[1] = fVar4 * fVar2 + fVar1 * fVar3;
  param_2[2] = fVar5;
  param_2[3] = 3.4028235e+38;
  fVar1 = param_3[6];
  fVar3 = param_3[8];
  fVar4 = *param_1;
  param_2[4] = fVar6 * *param_1 + fVar7 * fVar9;
  param_2[5] = fVar6 * fVar2 + fVar7 * fVar8;
  param_2[6] = fVar1;
  param_2[7] = 3.4028235e+38;
  fVar1 = param_3[9];
  fVar5 = param_1[5];
  fVar6 = param_3[10];
  param_2[8] = fVar3 * fVar4 + fVar1 * param_1[1];
  param_2[9] = fVar3 * fVar2 + fVar1 * fVar5;
  param_2[10] = fVar6;
  param_2[0xb] = 3.4028235e+38;
  return param_2;
}




/* FUN_180617170 @ 0x180617170 */

float * FUN_180617170(undefined4 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  local_98 = *param_1;
  local_94 = param_1[1];
  local_90 = param_1[2];
  local_84 = param_1[5];
  local_88 = param_1[4];
  local_78 = param_1[8];
  local_80 = param_1[6];
  local_70 = param_1[10];
  local_74 = param_1[9];
  local_64 = param_1[0xd];
  local_68 = param_1[0xc];
  local_60 = param_1[0xe];
  local_5c = DAT_180b26e1c;
  local_8c = 0;
  local_7c = 0;
  local_6c = 0;
  FUN_1805e1540(&local_98,&local_58);
  fVar1 = param_3[2];
  fVar2 = *param_3;
  fVar3 = param_3[1];
  *param_2 = fVar3 * local_48 + fVar2 * local_58 + fVar1 * local_38 + local_28;
  param_2[1] = local_54 * fVar2 + local_44 * fVar3 + local_34 * fVar1 + local_24;
  param_2[2] = local_50 * fVar2 + local_40 * fVar3 + local_30 * fVar1 + local_20;
  param_2[3] = local_4c * fVar2 + local_3c * fVar3 + local_2c * fVar1 + local_1c;
  return param_2;
}




/* FUN_180617310 @ 0x180617310 */

void FUN_180617310(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
  if ((*(byte *)(lVar1 + 0xa8) & 1) == 0) {
    FUN_180359d70(lVar1,*(longlong *)(lVar1 + 0x10) + 0x70,DAT_180b27698);
    return;
  }
  return;
}




/* FUN_180617340 @ 0x180617340 */

float * FUN_180617340(float *param_1,float *param_2,float *param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar9;
  
  fVar1 = param_1[1];
  fVar2 = param_3[1];
  fVar3 = *param_1;
  fVar4 = param_1[2];
  fVar5 = param_3[2];
  fVar6 = *param_3;
  fVar12 = fVar4 * fVar5;
  uVar9 = FUN_1809dd4e0(param_4);
  fVar10 = (float)((ulonglong)uVar9 >> 0x20);
  fVar8 = (float)uVar9;
  fVar13 = fVar1 * fVar2 + fVar3 * fVar6;
  fVar11 = param_3[1] * param_3[1];
  fVar7 = param_3[1];
  fVar14 = fVar13 + fVar12;
  *param_2 = ((fVar11 + fVar5 * fVar5) * *param_1 - (fVar12 + fVar1 * fVar2) * fVar6) * fVar10 +
             fVar14 * fVar6 + (fVar4 * fVar7 - param_1[1] * fVar5) * fVar8;
  fVar1 = *param_1;
  param_2[1] = ((fVar6 * fVar6 + fVar5 * fVar5) * param_1[1] - (fVar12 + fVar3 * fVar6) * fVar7) *
               fVar10 + fVar14 * fVar7 + (fVar1 * fVar5 - fVar4 * fVar6) * fVar8;
  param_2[2] = ((fVar6 * fVar6 + fVar11) * fVar4 - fVar13 * fVar5) * fVar10 + fVar14 * fVar5 +
               (param_1[1] * fVar6 - fVar1 * fVar7) * fVar8;
  return param_2;
}




/* FUN_180617540 @ 0x180617540 */

float FUN_180617540(longlong param_1,longlong param_2)

{
  return (float)*(int *)((longlong)*(int *)(param_2 + 0xf0) * 0xa0 + 0x70 +
                        *(longlong *)(param_2 + 0xd0)) * *(float *)(param_1 + 0x400);
}




/* FUN_180617570 @ 0x180617570 */

undefined8 FUN_180617570(longlong param_1,undefined8 param_2,undefined1 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  if ((*(byte *)(param_1 + 0xa8) & 1) == 0) {
    iVar1 = _Mtx_lock(param_1 + 0x120);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
    if ((*(byte *)(param_1 + 0xa8) & 1) == 0) {
      FUN_180359d70(param_1,*(longlong *)(param_1 + 0x10) + 0x70,DAT_180b27698);
    }
    iVar1 = _Mtx_unlock(param_1 + 0x120);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
  }
  FUN_1801f10a0(param_1,param_2,param_3,param_4,uVar2);
  return param_2;
}




/* FUN_180617630 @ 0x180617630 */

ulonglong FUN_180617630(longlong param_1)

{
  longlong lVar1;
  byte *pbVar2;
  longlong lVar3;
  byte *pbVar4;
  int iVar5;
  
  iVar5 = 0;
  lVar3 = *(longlong *)(param_1 + 0xd8) - *(longlong *)(param_1 + 0xd0);
  lVar1 = lVar3 >> 0x3f;
  lVar3 = lVar3 / 0xa0 + lVar1;
  pbVar2 = (byte *)-lVar1;
  pbVar4 = pbVar2 + lVar3;
  if (lVar3 != lVar1) {
    pbVar2 = (byte *)(*(longlong *)(param_1 + 0xd0) + 0x50);
    do {
      if ((*pbVar2 >> 1 & 1) != 0) {
        return CONCAT71((int7)((ulonglong)pbVar2 >> 8),1);
      }
      iVar5 = iVar5 + 1;
      pbVar2 = pbVar2 + 0xa0;
    } while ((byte *)(longlong)iVar5 < pbVar4);
  }
  return (ulonglong)pbVar2 & 0xffffffffffffff00;
}




/* FUN_180617690 @ 0x180617690 */

ulonglong FUN_180617690(longlong param_1,int param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  param_1 = param_1 + (longlong)param_2 * 0x48;
  lVar1 = *(longlong *)(param_1 + 0x2480);
  uVar3 = 0;
  if (lVar1 != 0) {
    uVar3 = *(ulonglong *)(lVar1 + 0x1d0);
  }
  uVar2 = *(ulonglong *)(param_1 + 0x2490);
  uVar4 = uVar3 & 0xffffffffffffff00;
  if ((char)uVar2 == '\0') {
    uVar4 = uVar3;
  }
  uVar3 = uVar4 & 0xfffffffffffffff;
  if ((uVar2 & 0xf000000000000000) == 0) {
    uVar3 = uVar4;
  }
  return uVar3 | uVar2;
}




/* FUN_180617700 @ 0x180617700 */

float FUN_180617700(longlong param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  float *pfVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  
  fVar7 = 0.0;
  lVar6 = param_1 + 0x110 + (longlong)param_2 * 0x11b0;
  lVar3 = (longlong)*(int *)(lVar6 + 0x10);
  iVar1 = *(int *)(lVar6 + 0x10) + -2;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  lVar5 = (longlong)iVar1;
  if (lVar5 < lVar3) {
    if (3 < lVar3 - lVar5) {
      pfVar4 = (float *)(lVar6 + (lVar5 * 9 + 0xe) * 8);
      lVar2 = ((lVar3 - lVar5) - 4U >> 2) + 1;
      lVar5 = lVar5 + lVar2 * 4;
      do {
        fVar7 = fVar7 + pfVar4[-0x12] + *pfVar4 + pfVar4[0x12] + pfVar4[0x24];
        pfVar4 = pfVar4 + 0x48;
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
    }
    if (lVar5 < lVar3) {
      lVar3 = lVar3 - lVar5;
      pfVar4 = (float *)(lVar6 + (lVar5 * 9 + 5) * 8);
      do {
        fVar7 = fVar7 + *pfVar4;
        pfVar4 = pfVar4 + 0x12;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
  }
  return fVar7;
}




/* FUN_1806177b0 @ 0x1806177b0 */

ulonglong FUN_1806177b0(longlong param_1,int param_2)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = *(longlong *)(param_1 + 0xd8) - *(longlong *)(param_1 + 0xd0);
  piVar1 = (int *)-(lVar2 >> 0x3f);
  iVar3 = (int)(lVar2 / 0xa0) + (int)(lVar2 >> 0x3f) + (int)piVar1;
  if (0 < iVar3) {
    piVar1 = (int *)(*(longlong *)(param_1 + 0xd0) + 0x5c);
    lVar2 = 0;
    do {
      if (*piVar1 == param_2) {
        return CONCAT71((int7)((ulonglong)piVar1 >> 8),1);
      }
      lVar2 = lVar2 + 1;
      piVar1 = piVar1 + 0x28;
    } while (lVar2 < iVar3);
  }
  return (ulonglong)piVar1 & 0xffffffffffffff00;
}




/* FUN_180617810 @ 0x180617810 */

uint FUN_180617810(longlong param_1,int param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x2480 + (longlong)param_2 * 0x48);
  uVar4 = 0;
  if (lVar1 != 0) {
    uVar4 = (uint)*(undefined8 *)(lVar1 + 0x1d0);
  }
  uVar2 = *(undefined8 *)(param_1 + 0x2490 + (longlong)param_2 * 0x48);
  uVar3 = 0;
  if ((char)uVar2 == '\0') {
    uVar3 = uVar4;
  }
  return (uVar3 | (uint)uVar2) & 0xff;
}




/* FUN_180617850 @ 0x180617850 */

ulonglong FUN_180617850(longlong param_1)

{
  longlong lVar1;
  uint *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  
  iVar5 = 0;
  lVar3 = *(longlong *)(param_1 + 0xd8) - *(longlong *)(param_1 + 0xd0);
  lVar1 = lVar3 >> 0x3f;
  lVar3 = lVar3 / 0xa0 + lVar1;
  puVar2 = (uint *)-lVar1;
  uVar4 = lVar3 + (longlong)puVar2;
  if (lVar3 != lVar1) {
    puVar2 = (uint *)(*(longlong *)(param_1 + 0xd0) + 0x50);
    do {
      if ((*puVar2 >> 8 & 1) != 0) {
        return CONCAT71((int7)((ulonglong)puVar2 >> 8),1);
      }
      iVar5 = iVar5 + 1;
      puVar2 = puVar2 + 0x28;
    } while ((ulonglong)(longlong)iVar5 < uVar4);
  }
  return (ulonglong)puVar2 & 0xffffffffffffff00;
}




/* FUN_1806178b0 @ 0x1806178b0 */

uint * FUN_1806178b0(uint *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1809dd4e0(param_2);
  *param_1 = (uint)uVar1 ^ DAT_180b28980;
  param_1[1] = (uint)((ulonglong)uVar1 >> 0x20);
  return param_1;
}




/* FUN_1806178f0 @ 0x1806178f0 */

short FUN_1806178f0(longlong param_1)

{
  longlong lVar1;
  short sVar2;
  longlong lVar3;
  short *psVar4;
  short sVar5;
  int iVar6;
  
  sVar5 = 0;
  lVar3 = *(longlong *)(param_1 + 0xd8) - *(longlong *)(param_1 + 0xd0);
  iVar6 = 0;
  lVar1 = lVar3 >> 0x3f;
  lVar3 = lVar3 / 0xa0 + lVar1;
  if (lVar3 != lVar1) {
    psVar4 = (short *)(*(longlong *)(param_1 + 0xd0) + 0x94);
    do {
      sVar2 = sVar5;
      if (((*(uint *)(psVar4 + -0x22) >> 8 & 1) != 0) && (sVar2 = *psVar4, *psVar4 < sVar5)) {
        sVar2 = sVar5;
      }
      sVar5 = sVar2;
      iVar6 = iVar6 + 1;
      psVar4 = psVar4 + 0x50;
    } while ((ulonglong)(longlong)iVar6 < (ulonglong)(lVar3 - lVar1));
  }
  return sVar5;
}




/* FUN_180617970 @ 0x180617970 */

void FUN_180617970(longlong param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  lVar3 = *(longlong *)(param_1 + 0x8b8);
  *(ulonglong *)(lVar3 + 0x40) = CONCAT44(param_3 * param_2[5],param_3 * param_2[4]);
  fVar1 = *param_2;
  fVar2 = param_2[1];
  *(float *)(lVar3 + 0x58) = param_3;
  *(ulonglong *)(lVar3 + 0x30) = CONCAT44(param_3 * fVar2,param_3 * fVar1);
  uVar8 = *(undefined8 *)(param_2 + 0xe);
  lVar4 = *(longlong *)(lVar3 + 0x28);
  *(undefined8 *)(lVar3 + 0x60) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(lVar3 + 0x68) = uVar8;
  uVar8 = *(undefined8 *)(lVar3 + 0x78);
  *(undefined8 *)(lVar4 + 0xb8) = *(undefined8 *)(lVar3 + 0x70);
  *(undefined8 *)(lVar4 + 0xc0) = uVar8;
  uVar8 = *(undefined8 *)(lVar3 + 0x88);
  *(undefined8 *)(lVar4 + 200) = *(undefined8 *)(lVar3 + 0x80);
  *(undefined8 *)(lVar4 + 0xd0) = uVar8;
  uVar8 = *(undefined8 *)(lVar3 + 0x98);
  *(undefined8 *)(lVar4 + 0xd8) = *(undefined8 *)(lVar3 + 0x90);
  *(undefined8 *)(lVar4 + 0xe0) = uVar8;
  uVar5 = *(undefined4 *)(lVar3 + 0xa4);
  uVar6 = *(undefined4 *)(lVar3 + 0xa8);
  uVar7 = *(undefined4 *)(lVar3 + 0xac);
  *(undefined4 *)(lVar4 + 0xe8) = *(undefined4 *)(lVar3 + 0xa0);
  *(undefined4 *)(lVar4 + 0xec) = uVar5;
  *(undefined4 *)(lVar4 + 0xf0) = uVar6;
  *(undefined4 *)(lVar4 + 0xf4) = uVar7;
  *(undefined8 *)(lVar3 + 0x80) = *(undefined8 *)(lVar3 + 0x40);
  *(undefined8 *)(lVar3 + 0x70) = *(undefined8 *)(lVar3 + 0x30);
  *(undefined4 *)(lVar3 + 0x98) = *(undefined4 *)(lVar3 + 0x58);
  *(undefined4 *)(lVar3 + 0xa0) = *(undefined4 *)(lVar3 + 0x60);
  *(undefined4 *)(lVar3 + 0xa4) = *(undefined4 *)(lVar3 + 100);
  *(undefined4 *)(lVar3 + 0xa8) = *(undefined4 *)(lVar3 + 0x68);
  *(undefined4 *)(lVar3 + 0xac) = *(undefined4 *)(lVar3 + 0x6c);
  FUN_180345a20();
  return;
}




/* FUN_180617a40 @ 0x180617a40 */

float * FUN_180617a40(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  param_3 = DAT_180b26e1c / param_3;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[4];
  fVar4 = param_1[5];
  fVar5 = param_1[9];
  fVar6 = param_1[10];
  fVar7 = param_1[2];
  fVar8 = param_1[6];
  param_2[8] = param_3 * param_1[8];
  param_2[9] = param_3 * fVar5;
  param_2[10] = param_3 * fVar6;
  param_2[0xb] = 3.4028235e+38;
  *param_2 = param_3 * fVar1;
  param_2[1] = param_3 * fVar2;
  param_2[2] = param_3 * fVar7;
  param_2[3] = 3.4028235e+38;
  param_2[4] = param_3 * fVar3;
  param_2[5] = param_3 * fVar4;
  param_2[6] = param_3 * fVar8;
  param_2[7] = 3.4028235e+38;
  return param_2;
}




/* FUN_180617b50 @ 0x180617b50 */

undefined8 FUN_180617b50(longlong param_1)

{
  return CONCAT71((int7)((ulonglong)*(longlong *)(param_1 + 0x20) >> 8),
                  (byte)((*(byte *)(*(longlong *)(param_1 + 0x20) + 0x40) & 3) - 2) < 2);
}




/* FUN_180617b70 @ 0x180617b70 */

void FUN_180617b70(longlong param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = DAT_180b26e1c;
  fVar1 = *(float *)(param_1 + 0x14);
  if (fVar1 != 0.0) {
    fVar4 = (float)((uint)fVar1 & DAT_180b28950);
    fVar3 = param_2 * param_3;
    fVar6 = fVar3 * DAT_180b26b00;
    if (fVar4 <= fVar6) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    else {
      if (DAT_180b26e1c <= fVar3) {
        fVar3 = DAT_180b26e1c;
      }
      fVar5 = fVar3 + *(float *)(param_1 + 0x1c);
      if (fVar5 <= fVar6) {
        fVar5 = fVar6;
      }
      fVar6 = fVar5 / fVar4;
      if (fVar3 <= fVar5 / fVar4) {
        fVar6 = fVar3;
      }
      fVar3 = DAT_180b26e1c - fVar6;
      *(float *)(param_1 + 0x1c) = fVar6 * fVar4;
      *(float *)(param_1 + 0x14) = fVar3 * fVar1;
    }
  }
  fVar1 = *(float *)(param_1 + 0x18);
  if (fVar1 != 0.0) {
    param_2 = param_2 * param_3;
    fVar4 = (float)((uint)fVar1 & DAT_180b28950);
    fVar3 = param_2 * DAT_180b26b00;
    if (fVar3 < fVar4) {
      if (fVar2 <= param_2) {
        param_2 = fVar2;
      }
      fVar6 = param_2 + *(float *)(param_1 + 0x20);
      if (fVar6 <= fVar3) {
        fVar6 = fVar3;
      }
      fVar3 = fVar6 / fVar4;
      if (param_2 <= fVar6 / fVar4) {
        fVar3 = param_2;
      }
      *(float *)(param_1 + 0x20) = fVar3 * fVar4;
      *(float *)(param_1 + 0x18) = (fVar2 - fVar3) * fVar1;
      return;
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}




/* FUN_180617c90 @ 0x180617c90 */

void FUN_180617c90(uint *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  
  fVar1 = DAT_180b27104;
  fVar2 = ((float)param_1[4] - param_2) + (float)param_1[5];
  param_1[5] = (uint)fVar2;
  if (fVar2 <= fVar1) {
    if (DAT_180b2770c <= fVar2) goto LAB_180617cd5;
    fVar2 = fVar2 + DAT_180b271fc;
  }
  else {
    fVar2 = fVar2 - DAT_180b271fc;
  }
  param_1[5] = (uint)fVar2;
LAB_180617cd5:
  param_1[4] = (uint)param_2;
  uVar3 = FUN_1809dd4e0(param_2);
  *param_1 = (uint)uVar3 ^ DAT_180b28980;
  param_1[1] = (uint)((ulonglong)uVar3 >> 0x20);
  FUN_1801f1eb0(param_1);
  return;
}




/* FUN_180617d10 @ 0x180617d10 */

void FUN_180617d10(uint *param_1,uint *param_2)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  
  fVar2 = atan2f((float)(*param_2 ^ DAT_180b28980),(float)param_2[1]);
  fVar1 = DAT_180b27104;
  fVar4 = ((float)param_1[4] - fVar2) + (float)param_1[5];
  param_1[5] = (uint)fVar4;
  if (fVar4 <= fVar1) {
    if (DAT_180b2770c <= fVar4) goto LAB_180617d71;
    fVar4 = fVar4 + DAT_180b271fc;
  }
  else {
    fVar4 = fVar4 - DAT_180b271fc;
  }
  param_1[5] = (uint)fVar4;
LAB_180617d71:
  param_1[4] = (uint)fVar2;
  uVar3 = FUN_1809dd4e0(fVar2);
  *param_1 = (uint)uVar3 ^ DAT_180b28980;
  param_1[1] = (uint)((ulonglong)uVar3 >> 0x20);
  param_1[6] = (uint)(((float)param_1[2] - (float)param_2[2]) + (float)param_1[6]);
  param_1[2] = param_2[2];
  FUN_1801f1eb0(param_1);
  return;
}




/* read_native_parameters_file @ 0x180617dd0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void read_native_parameters_file(void)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char cVar6;
  int iVar7;
  ulonglong *puVar8;
  char *pcVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  longlong lVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  ulonglong *puVar15;
  uint uVar16;
  undefined8 *puVar18;
  char *pcVar19;
  char *pcVar20;
  longlong lVar21;
  int iVar22;
  bool bVar23;
  undefined1 auStackY_33f8 [32];
  int local_33a8;
  undefined **local_33a0;
  longlong local_3398;
  undefined4 local_3390;
  ulonglong local_3388;
  undefined **local_3380;
  undefined1 *local_3378;
  undefined4 local_3368;
  undefined4 local_3360 [2];
  longlong local_3358;
  undefined1 *local_3350;
  undefined8 *local_3340;
  longlong local_3338;
  undefined8 *local_3330;
  undefined8 *puStack_3328;
  undefined8 local_3320;
  undefined4 local_3318;
  longlong local_3310;
  undefined8 uStack_3308;
  undefined8 local_3300;
  undefined4 local_32f8;
  undefined8 local_32f0;
  undefined1 local_32e8 [32];
  undefined8 local_32c8;
  undefined8 uStack_32c0;
  undefined8 local_32a8;
  undefined4 local_32a0;
  undefined8 local_3298;
  undefined8 local_3288;
  undefined1 *local_3268;
  undefined1 *local_3260;
  undefined1 **local_3258;
  undefined1 local_3250 [12288];
  undefined1 *local_250;
  code *local_248;
  undefined1 local_238 [512];
  ulonglong local_38;
  undefined8 local_30;
  ulonglong uVar17;
  
  local_30 = 0x180617dec;
  local_32f0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_33f8;
  iVar22 = 0;
  local_3338 = *DAT_180d91cf0;
  lVar21 = *(longlong *)(local_3338 + 0x890) - *(longlong *)(local_3338 + 0x888) >> 5;
  local_3358 = lVar21;
  if (0 < (int)lVar21) {
    do {
      uVar14 = 0;
      lVar12 = (longlong)iVar22 * 0x20 + *(longlong *)(local_3338 + 0x888);
      FUN_1807231a0(lVar12,&local_3380,"ModuleData/project.mbproj");
      cVar6 = FUN_18071fdd0(&local_3380);
      if (cVar6 == '\0') {
        local_3380 = rglVarString::vftable;
        if (local_3378 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      else {
        local_32c8 = 0;
        uStack_32c0 = 0;
        local_32a8 = 0;
        local_32a0 = 0;
        local_3298 = 0;
        local_3288 = 0;
        local_3268 = local_3250;
        local_3260 = local_3250;
        local_3258 = &local_250;
        local_250 = &LAB_18005e2c0;
        local_248 = pool_allocator_free;
        local_3310 = 0;
        uStack_3308 = 0;
        local_3300 = 0;
        local_32f8 = 10;
        _eh_vector_constructor_iterator_(local_238,0x20,0x10,container_head_init_10,free_if_nonnull);
        puVar11 = &DAT_180a6d643;
        if (local_3378 != (undefined1 *)0x0) {
          puVar11 = local_3378;
        }
        load_and_parse_xml_file(puVar11,&local_32c8,&local_3310);
        local_3330 = (undefined8 *)0x0;
        puStack_3328 = (undefined8 *)0x0;
        local_3320 = 0;
        local_3318 = 3;
        puVar8 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30890,3);
        *puVar8 = 0x1000003088;
        puVar1 = puVar8 + 2;
        puVar15 = puVar8 + 0x11;
        uVar17 = uVar14;
        do {
          puVar15[-0xf] = 0;
          puVar15[-0xe] = 0;
          puVar15[-0xb] = 0;
          *(undefined4 *)(puVar15 + -10) = 0;
          puVar15[-9] = 0;
          puVar15[-7] = 0;
          puVar2 = puVar15 + 0x600;
          *puVar2 = 0;
          puVar15[0x601] = 0;
          puVar15[-3] = (ulonglong)puVar15;
          puVar15[-2] = (ulonglong)(-(int)puVar15 & 7) + (longlong)puVar15;
          puVar15[-1] = (ulonglong)puVar2;
          *puVar2 = (ulonglong)&LAB_18005e2c0;
          puVar15[0x601] = (ulonglong)pool_allocator_free;
          uVar16 = (int)uVar17 + 1;
          uVar17 = (ulonglong)uVar16;
          puVar15 = puVar15 + 0x611;
        } while (uVar16 < 0x10);
        local_3350 = local_32e8;
        FUN_180722e70(local_32e8,lVar12);
        iVar7 = load_xml_files_for_project(0xd,"native_parameter","native_parameters",&local_32c8);
        if ((iVar7 != 0) && (lVar21 = local_3358, uVar17 = uVar14, 0 < local_33a8)) {
LAB_1806180b1:
          pcVar20 = "base";
          do {
            pcVar19 = pcVar20;
            pcVar20 = pcVar19 + 1;
          } while (*pcVar20 != '\0');
          for (local_3340 = (undefined8 *)puVar1[uVar14 * 0x611 + 6];
              local_3340 != (undefined8 *)0x0; local_3340 = (undefined8 *)local_3340[0xb]) {
            pcVar20 = (char *)*local_3340;
            if (pcVar20 == (char *)0x0) {
              pcVar9 = (char *)0x0;
              pcVar20 = &DAT_180e57a6c;
            }
            else {
              pcVar9 = (char *)local_3340[2];
            }
            if (pcVar9 == pcVar19 + -0x180ae7477) {
              pcVar9 = pcVar20 + (longlong)pcVar9;
              if (pcVar9 <= pcVar20) goto LAB_180618125;
              lVar21 = (longlong)&DAT_180ae7478 - (longlong)pcVar20;
              while (*pcVar20 == pcVar20[lVar21]) {
                pcVar20 = pcVar20 + 1;
                if (pcVar9 <= pcVar20) goto LAB_180618125;
              }
            }
          }
          local_3340 = (undefined8 *)0x0;
LAB_180618125:
          pcVar20 = "native_parameters";
          do {
            pcVar19 = pcVar20;
            pcVar20 = pcVar19 + 1;
          } while (*pcVar20 != '\0');
          for (puVar13 = (undefined8 *)local_3340[6]; puVar13 != (undefined8 *)0x0;
              puVar13 = (undefined8 *)puVar13[0xb]) {
            pcVar20 = (char *)*puVar13;
            if (pcVar20 == (char *)0x0) {
              pcVar9 = (char *)0x0;
              pcVar20 = &DAT_180e57a6c;
            }
            else {
              pcVar9 = (char *)puVar13[2];
            }
            if (pcVar9 == pcVar19 + -0x180af7157) {
              pcVar9 = pcVar9 + (longlong)pcVar20;
              if (pcVar9 <= pcVar20) goto LAB_18061818e;
              lVar21 = (longlong)"native_parameters" - (longlong)pcVar20;
              while (*pcVar20 == pcVar20[lVar21]) {
                pcVar20 = pcVar20 + 1;
                if (pcVar9 <= pcVar20) goto LAB_18061818e;
              }
            }
          }
          puVar13 = (undefined8 *)0x0;
LAB_18061818e:
          pcVar20 = "native_parameter";
          do {
            pcVar19 = pcVar20;
            pcVar20 = pcVar19 + 1;
          } while (*pcVar20 != '\0');
          for (puVar13 = (undefined8 *)puVar13[6]; puVar13 != (undefined8 *)0x0;
              puVar13 = (undefined8 *)puVar13[0xb]) {
            pcVar20 = (char *)*puVar13;
            if (pcVar20 == (char *)0x0) {
              pcVar9 = (char *)0x0;
              pcVar20 = &DAT_180e57a6c;
            }
            else {
              pcVar9 = (char *)puVar13[2];
            }
            if (pcVar9 == pcVar19 + -0x180b194c7) {
              pcVar9 = pcVar20 + (longlong)pcVar9;
              if (pcVar9 <= pcVar20) goto joined_r0x000180618200;
              lVar21 = (longlong)"native_parameter" - (longlong)pcVar20;
              while (*pcVar20 == pcVar20[lVar21]) {
                pcVar20 = pcVar20 + 1;
                if (pcVar9 <= pcVar20) goto joined_r0x000180618200;
              }
            }
          }
          puVar13 = (undefined8 *)0x0;
joined_r0x000180618200:
          do {
            if (puVar13 == (undefined8 *)0x0) goto LAB_18061842c;
            local_33a0 = rglVarString::vftable;
            local_3388 = 0;
            local_3398 = 0;
            local_3390 = 0;
            pcVar20 = "id";
            do {
              pcVar19 = pcVar20;
              pcVar20 = pcVar19 + 1;
            } while (*pcVar20 != '\0');
            for (puVar18 = (undefined8 *)puVar13[8]; puVar18 != (undefined8 *)0x0;
                puVar18 = (undefined8 *)puVar18[6]) {
              pcVar20 = (char *)*puVar18;
              if (pcVar20 == (char *)0x0) {
                pcVar9 = (char *)0x0;
                pcVar20 = &DAT_180e57a6c;
              }
              else {
                pcVar9 = (char *)puVar18[2];
              }
              if (pcVar9 == pcVar19 + -0x180aedd9f) {
                pcVar9 = pcVar9 + (longlong)pcVar20;
                if (pcVar9 <= pcVar20) {
LAB_1806182b0:
                  puVar11 = &DAT_180e57a6c;
                  if ((undefined1 *)puVar18[1] != (undefined1 *)0x0) {
                    puVar11 = (undefined1 *)puVar18[1];
                  }
                  (*(code *)rglVarString::vftable[2])(&local_33a0,puVar11);
                  break;
                }
                lVar21 = (longlong)&DAT_180aedda0 - (longlong)pcVar20;
                while (*pcVar20 == pcVar20[lVar21]) {
                  pcVar20 = pcVar20 + 1;
                  if (pcVar9 <= pcVar20) goto LAB_1806182b0;
                }
              }
            }
            local_3360[0] = 0;
            pcVar20 = "value";
            do {
              pcVar19 = pcVar20;
              pcVar20 = pcVar19 + 1;
            } while (*pcVar20 != '\0');
            for (puVar18 = (undefined8 *)puVar13[8]; puVar18 != (undefined8 *)0x0;
                puVar18 = (undefined8 *)puVar18[6]) {
              pcVar20 = (char *)*puVar18;
              if (pcVar20 == (char *)0x0) {
                pcVar9 = (char *)0x0;
                pcVar20 = &DAT_180e57a6c;
              }
              else {
                pcVar9 = (char *)puVar18[2];
              }
              if (pcVar9 == pcVar19 + -0x180ae972b) {
                pcVar9 = pcVar9 + (longlong)pcVar20;
                if (pcVar9 <= pcVar20) {
LAB_180618342:
                  pcVar20 = &DAT_180e57a6c;
                  if ((char *)puVar18[1] != (char *)0x0) {
                    pcVar20 = (char *)puVar18[1];
                  }
                  sscanf(pcVar20,"%f",local_3360);
                  break;
                }
                lVar21 = (longlong)"value" - (longlong)pcVar20;
                while (*pcVar20 == pcVar20[lVar21]) {
                  pcVar20 = pcVar20 + 1;
                  if (pcVar9 <= pcVar20) goto LAB_180618342;
                }
              }
            }
            read_native_parameter_values();
            pcVar20 = "native_parameter";
            do {
              pcVar19 = pcVar20;
              pcVar20 = pcVar19 + 1;
            } while (*pcVar20 != '\0');
            for (puVar13 = (undefined8 *)puVar13[0xb]; puVar13 != (undefined8 *)0x0;
                puVar13 = (undefined8 *)puVar13[0xb]) {
              pcVar20 = (char *)*puVar13;
              if (pcVar20 == (char *)0x0) {
                pcVar9 = (char *)0x0;
                pcVar20 = &DAT_180e57a6c;
              }
              else {
                pcVar9 = (char *)puVar13[2];
              }
              if (pcVar9 == pcVar19 + -0x180b194c7) {
                pcVar9 = pcVar9 + (longlong)pcVar20;
                if (pcVar9 <= pcVar20) goto LAB_1806183ed;
                lVar21 = (longlong)"native_parameter" - (longlong)pcVar20;
                while (*pcVar20 == pcVar20[lVar21]) {
                  pcVar20 = pcVar20 + 1;
                  if (pcVar9 <= pcVar20) goto LAB_1806183ed;
                }
              }
            }
            puVar13 = (undefined8 *)0x0;
LAB_1806183ed:
            local_33a0 = rglVarString::vftable;
            if (local_3398 != 0) {
              FUN_18074b280();
            }
            local_3398 = 0;
            local_3388 = local_3388 & 0xffffffff00000000;
            local_33a0 = rglString_base::vftable;
          } while( true );
        }
LAB_1806184b2:
        uVar14 = 0;
        puVar13 = local_3330;
        puVar18 = local_3330;
        puVar3 = puStack_3328;
        if (puVar1 != (ulonglong *)0x0) {
          uVar17 = *puVar8;
          uVar10 = uVar17 >> 0x20;
          if ((int)(uVar17 >> 0x20) != 0) {
            do {
              local_3350 = (undefined1 *)(uVar14 + (longlong)puVar1);
              memory_pool_clear(local_3350 + 0x60);
              uVar14 = (ulonglong)(uint)((int)uVar14 + (int)uVar17);
              uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
          }
          FUN_18074b280(puVar8);
          puVar13 = local_3330;
          puVar18 = local_3330;
          puVar3 = puStack_3328;
        }
        for (; puVar5 = puStack_3328, puVar4 = local_3330, puVar13 != puStack_3328;
            puVar13 = puVar13 + 4) {
          local_3330 = puVar18;
          puStack_3328 = puVar3;
          (**(code **)*puVar13)(puVar13,0);
          puVar18 = local_3330;
          puVar3 = puStack_3328;
          puStack_3328 = puVar5;
          local_3330 = puVar4;
        }
        bVar23 = local_3330 != (undefined8 *)0x0;
        local_3330 = puVar18;
        puStack_3328 = puVar3;
        if (bVar23) {
          FUN_18074b280(puVar4);
        }
        _eh_vector_destructor_iterator_(local_238,0x20,0x10,free_if_nonnull);
        if (local_3310 != 0) {
          FUN_18074b280();
        }
        memory_pool_clear(&local_3268);
        local_3380 = rglVarString::vftable;
        if (local_3378 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      local_3368 = 0;
      local_3378 = (undefined1 *)0x0;
      local_3380 = rglString_base::vftable;
      iVar22 = iVar22 + 1;
    } while (iVar22 < (int)lVar21);
  }
  return;
LAB_18061842c:
  for (uVar10 = puVar1[uVar14 * 0x611 + 6]; uVar10 != 0; uVar10 = *(ulonglong *)(uVar10 + 0x58)) {
    *(undefined8 *)(uVar10 + 0x20) = 0;
  }
  puVar1[uVar14 * 0x611 + 6] = 0;
  for (uVar10 = puVar1[uVar14 * 0x611 + 8]; uVar10 != 0; uVar10 = *(ulonglong *)(uVar10 + 0x30)) {
    *(undefined8 *)(uVar10 + 0x20) = 0;
  }
  puVar1[uVar14 * 0x611 + 8] = 0;
  memory_pool_clear(puVar8 + uVar14 * 0x611 + 0xe);
  uVar16 = (int)uVar17 + 1;
  uVar17 = (ulonglong)uVar16;
  uVar14 = uVar14 + 1;
  lVar21 = local_3358;
  if (local_33a8 <= (int)uVar16) goto LAB_1806184b2;
  goto LAB_1806180b1;
}




/* read_native_parameter_values @ 0x1806185d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void read_native_parameter_values(undefined8 param_1,longlong param_2,undefined4 param_3)

{
  byte *pbVar1;
  int iVar2;
  longlong lVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 auStack_6a8 [32];
  char *local_688 [206];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_6a8;
  local_688[0] = "maximum_passable_slope";
  local_688[1] = "maximum_passable_height_ignoring_slope";
  local_688[2] = "jump_cooldown";
  local_688[3] = "hard_fall_average_speed_limit";
  local_688[4] = "bipedal_sprint_speed_ratio";
  local_688[5] = "bipedal_sprint_time_ratio";
  local_688[6] = "bipedal_speed_multiplier";
  local_688[7] = "bipedal_crouch_speed_multiplier";
  local_688[8] = "bipedal_delta_rotation_threshold_for_keeping_local_velocity";
  local_688[9] = "quadrupedal_delta_rotation_threshold_for_keeping_local_velocity";
  local_688[10] = "running_backward_speed_multiplier";
  local_688[0xb] = "running_sides_speed_multiplier";
  local_688[0xc] = "walking_backward_speed_multiplier";
  local_688[0xd] = "walking_sides_speed_multiplier";
  local_688[0xe] = "ladder_climb_up_speed_multiplier";
  local_688[0xf] = "bipedal_jump_end_speed_multiplier";
  local_688[0x10] = "bipedal_jump_end_hard_speed_multiplier";
  local_688[0x11] = "quadrupedal_jump_end_speed_multiplier";
  local_688[0x12] = "quadrupedal_jump_end_hard_speed_multiplier";
  local_688[0x13] = "quadrupedal_acceleration_multiplier";
  local_688[0x14] = "bipedal_combat_speed_deceleration_blend_multiplier";
  local_688[0x15] = "max_anim_weight_to_cancel_attack";
  local_688[0x16] = "max_logical_distance_allowed_for_defend";
  local_688[0x17] = "min_anim_weight_for_defend";
  local_688[0x18] = "max_logical_distance_allowed_for_shield_defend";
  local_688[0x19] = "min_ready_anim_weight_for_quick_attack";
  local_688[0x1a] = "min_ready_anim_weight_for_launching_heavy_attack";
  local_688[0x1b] = "on_weapon_hit_speed_regain_acceleration";
  local_688[0x1c] = "on_weapon_hit_slow_down_factor_swing";
  local_688[0x1d] = "on_weapon_hit_slow_down_factor_thrust";
  local_688[0x1e] = "mounted_thrust_attack_rotation_base_speed_multiplier";
  local_688[0x1f] = "mounted_passive_action_minimum_speed";
  local_688[0x20] = "minimum_weapon_inertia_for_reduced_rotation_speed";
  local_688[0x21] = "horizontal_attack_rotation_base_speed_multiplier";
  local_688[0x22] = "vertical_attack_rotation_base_speed_multiplier";
  local_688[0x23] = "passive_attack_rotation_base_speed_multiplier";
  local_688[0x24] = "ranged_attack_rotation_base_speed_multiplier";
  local_688[0x25] = "missile_launch_perpendicular_speed_effect_ratio";
  local_688[0x26] = "thrown_missile_accuracy_penalty_reduction_rate_wrt_forward_movement";
  local_688[0x27] = "ready_speed_multiplier";
  local_688[0x28] = "release_speed_multiplier";
  local_688[0x29] = "release_left_stance_speed_multiplier";
  local_688[0x2a] = "heavy_attack_momentum_multiplier";
  local_688[0x2b] = "defend_speed_multiplier";
  local_688[0x2c] = "defend_right_stance_speed_multiplier";
  local_688[0x2d] = "shield_hit_ik_rotation_multiplier";
  local_688[0x2e] = "shield_hit_ik_position_multiplier";
  local_688[0x2f] = "minimum_defend_duration";
  local_688[0x30] = "percentage_to_quick_ready_chance";
  local_688[0x31] = "percentage_to_quick_ready_chance_for_thrust";
  local_688[0x32] = "percentage_to_quick_ready_chance_for_continued_action";
  local_688[0x33] = "quick_release_skipped_progress";
  local_688[0x34] = "release_skipped_progress_for_quick_ready";
  local_688[0x35] = "release_blend_in_period_for_quick_ready";
  local_688[0x36] = "minimum_anim_strength_for_chamber_block";
  local_688[0x37] = "maximum_anim_strength_for_chamber_block";
  local_688[0x38] = "added_animation_duration_for_block_stuns";
  local_688[0x39] = "added_animation_duration_for_blocked_attacks";
  local_688[0x3a] = "stun_period_bounce";
  local_688[0x3b] = "additional_stun_period_for_being_struck";
  local_688[0x3c] = "shield_right_stance_defense_arc_multiplier";
  local_688[0x3d] = "shield_bash_collision_check_scale_multiplier";
  local_688[0x3e] = "smaller_humanoid_physics_capsule_radius_multiplier_for_static_bodies";
  local_688[0x3f] = "humanoid_physics_capsule_radius_multiplier_for_friend";
  local_688[0x40] = "humanoid_physics_capsule_radius_multiplier_for_enemy";
  local_688[0x41] = "humanoid_physics_capsule_radius_multiplier_for_neutral";
  local_688[0x42] = "ranged_target_radius_multiplier";
  local_688[0x43] = "additional_time_for_perfect_ranged_ready";
  local_688[0x44] = "guard_reset_time";
  local_688[0x45] = "ragdoll_impulse_multiplier";
  local_688[0x46] = "humanoid_collision_resistance_minimum_limit_sp";
  local_688[0x47] = "humanoid_collision_resistance_multiplier_sp";
  local_688[0x48] = "non_humanoid_collision_resistance_minimum_limit_sp";
  local_688[0x49] = "non_humanoid_collision_resistance_multiplier_sp";
  local_688[0x4a] = "humanoid_collision_resistance_minimum_limit_mp";
  local_688[0x4b] = "humanoid_collision_resistance_multiplier_mp";
  local_688[0x4c] = "non_humanoid_collision_resistance_minimum_limit_mp";
  local_688[0x4d] = "non_humanoid_collision_resistance_multiplier_mp";
  local_688[0x4e] = "torch_direction_from_reference_bone_x";
  local_688[0x4f] = "torch_direction_from_reference_bone_y";
  local_688[0x50] = "torch_direction_from_reference_bone_z";
  local_688[0x51] = "torch_rotation_euler_angle_x";
  local_688[0x52] = "torch_rotation_euler_angle_y";
  local_688[0x53] = "torch_rotation_euler_angle_z";
  local_688[0x54] = "banner_direction_from_reference_bone_x";
  local_688[0x55] = "banner_direction_from_reference_bone_y";
  local_688[0x56] = "banner_direction_from_reference_bone_z";
  local_688[0x57] = "banner_rotation_euler_angle_x";
  local_688[0x58] = "banner_rotation_euler_angle_y";
  local_688[0x59] = "banner_rotation_euler_angle_z";
  local_688[0x5a] = "banner_distance_from_avoidance_bone";
  local_688[0x5b] = "bow_string_distance";
  local_688[0x5c] = "bow_string_deformation_multiplier";
  local_688[0x5d] = "impact_ik_max_distance_shrug_off";
  local_688[0x5e] = "impact_ik_max_distance_light";
  local_688[0x5f] = "impact_ik_max_distance_medium";
  local_688[0x60] = "impact_ik_max_distance_heavy";
  local_688[0x61] = "impact_ik_duration_light";
  local_688[0x62] = "impact_ik_duration_medium";
  local_688[99] = "impact_ik_duration_heavy";
  local_688[100] = "impact_ik_duration_shrug_off";
  local_688[0x65] = "thrust_tip_collision_distance";
  local_688[0x66] = "thrust_tip_collision_distance_mounted";
  local_688[0x67] = "thrust_tip_collision_capsule_radius_multiplier";
  local_688[0x68] = "passive_usage_start_damage_animation_strength";
  local_688[0x69] = "passive_usage_minimum_relative_speed_for_friendly_collision";
  local_688[0x6a] = "no_damage_override_velocity";
  local_688[0x6b] = "hit_particle_level_2_minimum_damage_ratio_against_max_hit_points";
  local_688[0x6c] = "hit_particle_level_3_minimum_damage_ratio_against_max_hit_points";
  local_688[0x6d] = "vertical_arc_for_side_block";
  local_688[0x6e] = "side_block_outer_limit";
  local_688[0x6f] = "side_block_inner_limit";
  local_688[0x70] = "side_block_outer_limit_for_opposite_direction";
  local_688[0x71] = "side_block_inner_limit_for_opposite_direction";
  local_688[0x72] = "horizontal_arc_for_up_down_block";
  local_688[0x73] = "right_arc_when_defending_with_fist_against_melee_from_left";
  local_688[0x74] = "right_arc_when_defending_with_fist_against_melee_from_left_horseback";
  local_688[0x75] = "left_arc_when_defending_with_fist_against_melee_from_left";
  local_688[0x76] = "left_arc_when_defending_with_fist_against_melee_from_left_horseback";
  local_688[0x77] = "up_arc_when_defending_with_fist_against_melee_from_left";
  local_688[0x78] = "up_arc_when_defending_with_fist_against_melee_from_left_horseback";
  local_688[0x79] = "down_arc_when_defending_with_fist_against_melee_from_left";
  local_688[0x7a] = "down_arc_when_defending_with_fist_against_melee_from_left_horseback";
  local_688[0x7b] = "right_arc_when_defending_with_fist_against_melee_from_right";
  local_688[0x7c] = "right_arc_when_defending_with_fist_against_melee_from_right_horseback";
  local_688[0x7d] = "left_arc_when_defending_with_fist_against_melee_from_right";
  local_688[0x7e] = "left_arc_when_defending_with_fist_against_melee_from_right_horseback";
  local_688[0x7f] = "up_arc_when_defending_with_fist_against_melee_from_right";
  local_688[0x80] = "up_arc_when_defending_with_fist_against_melee_from_right_horseback";
  local_688[0x81] = "down_arc_when_defending_with_fist_against_melee_from_right";
  local_688[0x82] = "down_arc_when_defending_with_fist_against_melee_from_right_horseback";
  local_688[0x83] = "right_arc_when_defending_with_fist_against_melee_from_up";
  local_688[0x84] = "right_arc_when_defending_with_fist_against_melee_from_up_horseback";
  local_688[0x85] = "left_arc_when_defending_with_fist_against_melee_from_up";
  local_688[0x86] = "left_arc_when_defending_with_fist_against_melee_from_up_horseback";
  local_688[0x87] = "up_arc_when_defending_with_fist_against_melee_from_up";
  local_688[0x88] = "up_arc_when_defending_with_fist_against_melee_from_up_horseback";
  local_688[0x89] = "down_arc_when_defending_with_fist_against_melee_from_up";
  local_688[0x8a] = "down_arc_when_defending_with_fist_against_melee_from_up_horseback";
  local_688[0x8b] = "right_arc_when_defending_with_fist_against_melee_from_down";
  local_688[0x8c] = "right_arc_when_defending_with_fist_against_melee_from_down_horseback";
  local_688[0x8d] = "left_arc_when_defending_with_fist_against_melee_from_down";
  local_688[0x8e] = "left_arc_when_defending_with_fist_against_melee_from_down_horseback";
  local_688[0x8f] = "up_arc_when_defending_with_fist_against_melee_from_down";
  local_688[0x90] = "up_arc_when_defending_with_fist_against_melee_from_down_horseback";
  local_688[0x91] = "down_arc_when_defending_with_fist_against_melee_from_down";
  local_688[0x92] = "down_arc_when_defending_with_fist_against_melee_from_down_horseback";
  local_688[0x93] = "upper_arc_when_defending_up_melee_with_up_block";
  local_688[0x94] = "upper_arc_when_defending_up_melee_with_up_block_horseback";
  local_688[0x95] = "lower_arc_when_defending_down_melee_with_up_block";
  local_688[0x96] = "lower_arc_when_defending_down_melee_with_up_block_horseback";
  local_688[0x97] = "upper_arc_when_defending_up_melee_with_down_block";
  local_688[0x98] = "upper_arc_when_defending_up_melee_with_down_block_horseback";
  local_688[0x99] = "lower_arc_when_defending_up_melee_with_down_block";
  local_688[0x9a] = "lower_arc_when_defending_up_melee_with_down_block_horseback";
  local_688[0x9b] = "upper_arc_when_defending_not_up_melee_with_down_block";
  local_688[0x9c] = "upper_arc_when_defending_not_up_melee_with_down_block_horseback";
  local_688[0x9d] = "lower_arc_when_defending_not_up_melee_with_down_block";
  local_688[0x9e] = "lower_arc_when_defending_not_up_melee_with_down_block_horseback";
  local_688[0x9f] = "upper_arc_when_defending_not_up_melee_with_up_block";
  local_688[0xa0] = "upper_arc_when_defending_not_up_melee_with_up_block_horseback";
  local_688[0xa1] = "lower_arc_when_defending_not_up_melee_with_up_block";
  local_688[0xa2] = "lower_arc_when_defending_not_up_melee_with_up_block_horseback";
  local_688[0xa3] = "right_arc_when_defending_melee_up_down_with_side_block";
  local_688[0xa4] = "right_arc_when_defending_melee_up_down_with_side_block_horseback";
  local_688[0xa5] = "left_arc_when_defending_melee_up_down_with_side_block";
  local_688[0xa6] = "left_arc_when_defending_melee_up_down_with_side_block_horseback";
  local_688[0xa7] = "upper_arc_when_defending_melee_up_down_with_side_block";
  local_688[0xa8] = "upper_arc_when_defending_melee_up_down_with_side_block_horseback";
  local_688[0xa9] = "lower_arc_when_defending_melee_up_down_with_side_block";
  local_688[0xaa] = "lower_arc_when_defending_melee_up_down_with_side_block_horseback";
  local_688[0xab] = "upper_arc_when_defending_with_shield";
  local_688[0xac] = "upper_arc_when_defending_with_shield_horseback";
  local_688[0xad] = "lower_arc_when_defending_with_shield";
  local_688[0xae] = "lower_arc_when_defending_with_shield_horseback";
  local_688[0xaf] = "right_horizontal_arc_limit_when_defending_right_side_with_shield";
  local_688[0xb0] = "right_horizontal_arc_limit_when_defending_right_side_with_shield_horseback";
  local_688[0xb1] = "left_horizontal_arc_limit_when_defending_right_side_with_shield";
  local_688[0xb2] = "left_horizontal_arc_limit_when_defending_right_side_with_shield_horseback";
  local_688[0xb3] = "right_horizontal_arc_limit_when_defending_left_side_with_shield";
  local_688[0xb4] = "right_horizontal_arc_limit_when_defending_left_side_with_shield_horseback";
  local_688[0xb5] = "left_horizontal_arc_limit_when_defending_left_side_with_shield";
  local_688[0xb6] = "left_horizontal_arc_limit_when_defending_left_side_with_shield_horseback";
  local_688[0xb7] = "right_horizontal_arc_limit_when_defending_up_down_with_shield";
  local_688[0xb8] = "right_horizontal_arc_limit_when_defending_up_down_with_shield_horseback";
  local_688[0xb9] = "left_horizontal_arc_limit_when_defending_up_down_with_shield";
  local_688[0xba] = "left_horizontal_arc_limit_when_defending_up_down_with_shield_horseback";
  local_688[0xbb] = "upper_arc_when_defending_with_hand_shield";
  local_688[0xbc] = "upper_arc_when_defending_with_hand_shield_horseback";
  local_688[0xbd] = "lower_arc_when_defending_with_hand_shield";
  local_688[0xbe] = "lower_arc_when_defending_with_hand_shield_horseback";
  local_688[0xbf] = "right_horizontal_arc_limit_when_defending_right_side_with_hand_shield";
  local_688[0xc0] =
       "right_horizontal_arc_limit_when_defending_right_side_with_hand_shield_horseback";
  local_688[0xc1] = "left_horizontal_arc_limit_when_defending_right_side_with_hand_shield";
  local_688[0xc2] = "left_horizontal_arc_limit_when_defending_right_side_with_hand_shield_horseback"
  ;
  local_688[0xc3] = "right_horizontal_arc_limit_when_defending_left_side_with_hand_shield";
  local_688[0xc4] = "right_horizontal_arc_limit_when_defending_left_side_with_hand_shield_horseback"
  ;
  local_688[0xc5] = "left_horizontal_arc_limit_when_defending_left_side_with_hand_shield";
  local_688[0xc6] = "left_horizontal_arc_limit_when_defending_left_side_with_hand_shield_horseback";
  local_688[199] = "right_horizontal_arc_limit_when_defending_up_down_with_hand_shield";
  local_688[200] = "right_horizontal_arc_limit_when_defending_up_down_with_hand_shield_horseback";
  local_688[0xc9] = "left_horizontal_arc_limit_when_defending_up_down_with_hand_shield";
  iVar2 = *(int *)(param_2 + 0x10);
  local_688[0xca] = "left_horizontal_arc_limit_when_defending_up_down_with_hand_shield_horseback";
  uVar7 = 0;
  local_688[0xcb] = "move_inside_distance_for_missile_sticking_point_on_shield";
  local_688[0xcc] = "back_angle_to_disable_collision_shield_blocking";
  local_688[0xcd] = "swim_speed_multiplier";
  uVar8 = uVar7;
  do {
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (local_688[uVar7][lVar3] != '\0');
    iVar5 = (int)lVar3;
    if (iVar2 == iVar5) {
      if (iVar2 != 0) {
        pbVar4 = *(byte **)(param_2 + 8);
        lVar3 = (longlong)local_688[uVar7] - (longlong)pbVar4;
        do {
          pbVar1 = pbVar4 + lVar3;
          iVar5 = (uint)*pbVar4 - (uint)*pbVar1;
          if (iVar5 != 0) break;
          pbVar4 = pbVar4 + 1;
        } while (*pbVar1 != 0);
      }
LAB_18061911e:
      if (iVar5 == 0) {
        (&DAT_180da5090)[(int)uVar8] = param_3;
        return;
      }
    }
    else if (iVar2 == 0) goto LAB_18061911e;
    uVar8 = (ulonglong)((int)uVar8 + 1);
    uVar7 = uVar7 + 1;
    if (0xcd < (longlong)uVar7) {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_2 + 8);
      }
      FUN_180722320("General combat parameter_180880e10 with name %s not found!",puVar6);
      return;
    }
  } while( true );
}




/* FUN_180619180 @ 0x180619180 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180619180(void)

{
  _DAT_180da5090 = _DAT_180b28560;
  _DAT_180da5098 = _UNK_180b28568;
  _DAT_180da50a0 = _DAT_180b28520;
  _DAT_180da50a8 = _UNK_180b28528;
  _DAT_180da50b0 = _DAT_180b28090;
  _DAT_180da50b8 = _UNK_180b28098;
  _DAT_180da50c0 = _DAT_180b28110;
  _DAT_180da50c8 = _UNK_180b28118;
  _DAT_180da50d0 = _DAT_180b28570;
  _DAT_180da50d8 = _UNK_180b28578;
  _DAT_180da50e0 = _DAT_180b27f80;
  _DAT_180da50e8 = _UNK_180b27f88;
  _DAT_180da50f0 = _DAT_180b28540;
  _DAT_180da50f8 = _UNK_180b28548;
  _DAT_180da5100 = _DAT_180b28580;
  _DAT_180da5108 = _UNK_180b28588;
  _DAT_180da5110 = _DAT_180b27f10;
  _DAT_180da5118 = _UNK_180b27f18;
  _DAT_180da5120 = _DAT_180b28350;
  _DAT_180da5128 = _UNK_180b28358;
  _DAT_180da5130 = _DAT_180b28400;
  _DAT_180da5138 = _UNK_180b28408;
  _DAT_180da5140 = _DAT_180b27fc0;
  _DAT_180da5148 = _UNK_180b27fc8;
  _DAT_180da5150 = _DAT_180b27d10;
  _DAT_180da5158 = _UNK_180b27d18;
  _DAT_180da5160 = _DAT_180b28140;
  _DAT_180da5168 = _UNK_180b28148;
  _DAT_180da5170 = _DAT_180b27dc0;
  _DAT_180da5178 = _UNK_180b27dc8;
  _DAT_180da5180 = _DAT_180b281d0;
  _DAT_180da5188 = _UNK_180b281d8;
  _DAT_180da5190 = _DAT_180b27e90;
  _DAT_180da5198 = _UNK_180b27e98;
  _DAT_180da51a0 = _DAT_180b28500;
  _DAT_180da51a8 = _UNK_180b28508;
  _DAT_180da51b0 = _DAT_180b284f0;
  _DAT_180da51b8 = _UNK_180b284f8;
  _DAT_180da51c0 = _DAT_180b28260;
  _DAT_180da51c8 = _UNK_180b28268;
  _DAT_180da51d0 = _DAT_180af7eb0;
  _DAT_180da51d8 = _UNK_180af7eb8;
  _DAT_180da51e0 = _DAT_180b278d0;
  _DAT_180da51e8 = _UNK_180b278d8;
  _DAT_180da51f0 = _DAT_180b27de0;
  _DAT_180da51f8 = _UNK_180b27de8;
  _DAT_180da5200 = _DAT_180b27db0;
  _DAT_180da5208 = _UNK_180b27db8;
  _DAT_180da5210 = _DAT_180b27e40;
  _DAT_180da5218 = _UNK_180b27e48;
  _DAT_180da5220 = _DAT_180b284c0;
  uRam0000000180da5228 = _UNK_180b284c8;
  _DAT_180da5230 = _DAT_180b27fd0;
  _DAT_180da5238 = _UNK_180b27fd8;
  _DAT_180da5240 = _DAT_180b28460;
  _DAT_180da5248 = _UNK_180b28468;
  _DAT_180da5250 = _DAT_180b289a0;
  _DAT_180da5258 = _UNK_180b289a8;
  _DAT_180da5260 = _DAT_180b280e0;
  uRam0000000180da5268 = _UNK_180b280e8;
  _DAT_180da5270 = _DAT_180b28a70;
  uRam0000000180da5278 = _UNK_180b28a78;
  _DAT_180da5280 = _DAT_180b28080;
  uRam0000000180da5288 = _UNK_180b28088;
  _DAT_180da5290 = _DAT_180b28a00;
  uRam0000000180da5298 = _UNK_180b28a08;
  _DAT_180da52b0 = _DAT_180b28a00;
  uRam0000000180da52b8 = _UNK_180b28a08;
  _DAT_180da52a0 = _DAT_180b280b0;
  uRam0000000180da52a8 = _UNK_180b280b8;
  _DAT_180da52c0 = _DAT_180b280b0;
  uRam0000000180da52c8 = _UNK_180b280b8;
  _DAT_180da52d0 = _DAT_180b28420;
  uRam0000000180da52d8 = _UNK_180b28428;
  _DAT_180da52e0 = _DAT_180b28a20;
  uRam0000000180da52e8 = _UNK_180b28a28;
  _DAT_180da52f0 = _DAT_180b284b0;
  uRam0000000180da52f8 = _UNK_180b284b8;
  _DAT_180da5300 = _DAT_180b284a0;
  uRam0000000180da5308 = _UNK_180b284a8;
  _DAT_180da5310 = _DAT_180b28a10;
  uRam0000000180da5318 = _UNK_180b28a18;
  _DAT_180da5330 = _DAT_180b28480;
  uRam0000000180da5338 = _UNK_180b28488;
  _DAT_180da5320 = _DAT_180b280c0;
  uRam0000000180da5328 = _UNK_180b280c8;
  _DAT_180da5350 = _DAT_180b289f0;
  _DAT_180da5358 = _UNK_180b289f8;
  _DAT_180da5340 = _DAT_180b28a80;
  _DAT_180da5348 = _UNK_180b28a88;
  _DAT_180da5370 = _DAT_180b28470;
  uRam0000000180da5378 = _UNK_180b28478;
  _DAT_180da5360 = _DAT_180b28a40;
  uRam0000000180da5368 = _UNK_180b28a48;
  _DAT_180da5390 = _DAT_180b289f0;
  uRam0000000180da5398 = _UNK_180b289f8;
  _DAT_180da5380 = _DAT_180b28a80;
  uRam0000000180da5388 = _UNK_180b28a88;
  _DAT_180da53b0 = _DAT_180b27d50;
  uRam0000000180da53b8 = _UNK_180b27d58;
  _DAT_180da53a0 = _DAT_180b28a40;
  uRam0000000180da53a8 = _UNK_180b28a48;
  DAT_180da53c4 = DAT_180b26c00;
  DAT_180da53c0 = DAT_180b27310;
  return;
}




/* FUN_180619460 @ 0x180619460 */

undefined4 FUN_180619460(void)

{
  return DAT_180da4bbc;
}




/* agent_visuals_get @ 0x180619470 */

undefined8 * agent_visuals_get(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0xd;
  strcpy_s((char *)param_2[1],0x80,"Agent_visuals");
  return param_2;
}




/* FUN_1806194f0 @ 0x1806194f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1806194f0(longlong param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)(param_1 + 8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 == 0) {
    _DAT_180d9d96c = _DAT_180d9d96c + -1;
    (**(code **)(*(longlong *)*DAT_180d9d998 + 0x60))((longlong *)*DAT_180d9d998,param_1);
  }
  return iVar2 + -1;
}




/* FUN_180619530 @ 0x180619530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_180619530(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = Agent_visuals::vftable;
  param_1[2] = 0;
  _eh_vector_constructor_iterator_(param_1 + 3,8,0xe,ptr_holder_init_null,refcounted_release);
  puVar4 = param_1 + 0x12;
  lVar3 = 5;
  _eh_vector_constructor_iterator_(puVar4,0x180,5,FUN_18061fba0,FUN_1805e13c0);
  param_1[0x102] = 0;
  param_1[0x103] = 0;
  param_1[0x104] = 0;
  *(undefined4 *)(param_1 + 0x105) = 3;
  param_1[0x106] = 0;
  param_1[0x107] = 0;
  param_1[0x108] = 0;
  param_1[0x10a] = 0;
  param_1[0x10c] = 0;
  *(undefined1 *)(param_1 + 0x10d) = 0;
  param_1[0x10e] = 0;
  param_1[0x10f] = 0;
  *(undefined4 *)(param_1 + 0x116) = 0;
  param_1[0x110] = 0;
  param_1[0x111] = 0;
  param_1[0x112] = 0;
  param_1[0x113] = 0;
  param_1[0x114] = 0;
  param_1[0x115] = 0;
  param_1[0x117] = 0;
  _Mtx_init_in_situ(param_1 + 0x12d,0x102);
  param_1[0x128] = param_2;
  LOCK();
  UNLOCK();
  iVar2 = DAT_180da4be4 + 1;
  *(int *)(param_1 + 0x129) = DAT_180da4be4;
  DAT_180da4be4 = iVar2;
  _DAT_180d9d96c = _DAT_180d9d96c + 1;
  *(undefined1 *)((longlong)param_1 + 0x8cc) = 1;
  param_1[0x12a] = 0;
  param_1[299] = 0;
  *(undefined4 *)((longlong)param_1 + 0x8c4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x119) = 0x3f800000;
  do {
    FUN_1806d39c0(puVar4,0);
    puVar4 = puVar4 + 0x30;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  *(undefined1 *)((longlong)param_1 + 0x8ce) = 1;
  FUN_180619b40(param_1,0,0);
  *(undefined1 *)((longlong)param_1 + 0x8ce) = 1;
  *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x11a) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x8d4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x8dc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x8f4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x8fc) = 0;
  uVar1 = _UNK_180b00a88;
  *(undefined8 *)((longlong)param_1 + 0x904) = _DAT_180b00a80;
  *(undefined8 *)((longlong)param_1 + 0x90c) = uVar1;
  *(undefined8 *)((longlong)param_1 + 0x914) = 0;
  uVar1 = _DAT_180ae2668;
  param_1[0x126] = _DAT_180ae2660;
  param_1[0x127] = uVar1;
  *(undefined4 *)((longlong)param_1 + 0x8c4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x119) = 0x3f800000;
  return param_1;
}




/* FUN_180619770 @ 0x180619770 */

void * FUN_180619770(void *param_1,ulonglong param_2)

{
  FUN_1806197b0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1806197b0 @ 0x1806197b0 */

void FUN_1806197b0(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar5;
  ulonglong uVar4;
  
  *param_1 = Agent_visuals::vftable;
  uVar4 = 0;
  if (((param_1[0x117] != 0) && (lVar2 = *(longlong *)(param_1[0x117] + 0x298), lVar2 != 0)) &&
     (lVar2 = *(longlong *)(lVar2 + 0x250), lVar2 != 0)) {
    *(undefined8 *)(lVar2 + 0x48) = 0;
    *(undefined8 *)(lVar2 + 0x50) = 0;
  }
  plVar1 = param_1 + 0x102;
  lVar2 = *plVar1;
  uVar5 = uVar4;
  if (param_1[0x103] - lVar2 >> 3 != 0) {
    do {
      lVar2 = *(longlong *)(uVar5 + lVar2);
      if (lVar2 != 0) {
        FUN_1805e13c0(lVar2);
        FUN_18074b280(lVar2);
      }
      *(undefined8 *)(uVar5 + *plVar1) = 0;
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
      lVar2 = *plVar1;
      uVar5 = uVar5 + 8;
    } while ((ulonglong)(longlong)(int)uVar3 < (ulonglong)(param_1[0x103] - lVar2 >> 3));
  }
  param_1[0x103] = lVar2;
  _Mtx_destroy_in_situ();
  if ((longlong *)param_1[0x117] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x117] + 0x38))();
  }
  if ((longlong *)param_1[0x10a] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x10a] + 0x38))();
  }
  if ((longlong *)param_1[0x108] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x108] + 0x38))();
  }
  if ((longlong *)param_1[0x107] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x107] + 0x38))();
  }
  if ((longlong *)param_1[0x106] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x106] + 0x38))();
  }
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  _eh_vector_destructor_iterator_(param_1 + 0x12,0x180,5,FUN_1805e13c0);
  _eh_vector_destructor_iterator_(param_1 + 3,8,0xe,refcounted_release);
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))();
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* FUN_180619970 @ 0x180619970 */

void FUN_180619970(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong local_res20;
  undefined4 uVar8;
  
  plVar7 = (longlong *)(param_1 + 0x90);
  local_res20 = 5;
  do {
    plVar2 = (longlong *)0x0;
    if (*plVar7 != 0) {
      plVar1 = (longlong *)*plVar7;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
      }
      uVar8 = 1;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
      }
      plVar5 = (longlong *)param_2[1];
      if (plVar5 < (longlong *)param_2[2]) {
        param_2[1] = (longlong)(plVar5 + 1);
        *plVar5 = (longlong)plVar1;
      }
      else {
        plVar4 = (longlong *)*param_2;
        lVar3 = (longlong)plVar5 - (longlong)plVar4 >> 3;
        if (lVar3 == 0) {
          lVar3 = 1;
LAB_180619a39:
          plVar2 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 * 8,(char)param_2[3],param_4,uVar8)
          ;
          plVar5 = (longlong *)param_2[1];
          plVar4 = (longlong *)*param_2;
          plVar6 = plVar2;
        }
        else {
          lVar3 = lVar3 * 2;
          plVar6 = plVar2;
          if (lVar3 != 0) goto LAB_180619a39;
        }
        for (; plVar4 != plVar5; plVar4 = plVar4 + 1) {
          *plVar2 = *plVar4;
          *plVar4 = 0;
          plVar2 = plVar2 + 1;
        }
        *plVar2 = (longlong)plVar1;
        plVar5 = (longlong *)param_2[1];
        plVar4 = (longlong *)*param_2;
        if (plVar4 != plVar5) {
          do {
            if ((longlong *)*plVar4 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar4 + 0x38))();
            }
            plVar4 = plVar4 + 1;
          } while (plVar4 != plVar5);
          plVar4 = (longlong *)*param_2;
        }
        if (plVar4 != (longlong *)0x0) {
          FUN_18074b280(plVar4);
        }
        *param_2 = (longlong)plVar6;
        param_2[1] = (longlong)(plVar2 + 1);
        param_2[2] = (longlong)(plVar6 + lVar3);
      }
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))(plVar1);
      }
    }
    plVar7 = plVar7 + 0x30;
    local_res20 = local_res20 + -1;
    if (local_res20 == 0) {
      return;
    }
  } while( true );
}




/* FUN_180619b40 @ 0x180619b40 */

void FUN_180619b40(longlong param_1,char param_2,char param_3)

{
  uint *puVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong *plVar12;
  longlong lVar13;
  bool bVar14;
  
  iVar3 = _Mtx_lock(&DAT_180da53d0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  lVar5 = *(longlong *)(param_1 + 0x8b8);
  lVar13 = 0;
  lVar6 = lVar13;
  if (lVar5 != 0) {
    lVar6 = *(longlong *)(lVar5 + 0x298);
  }
  lVar4 = *(longlong *)(param_1 + 0x958);
  lVar11 = lVar13;
  if (lVar4 != 0) {
    lVar11 = *(longlong *)(lVar6 + 0x28);
  }
  if ((lVar5 != 0) && (lVar5 = *(longlong *)(lVar5 + 0x298), lVar5 != 0)) {
    lVar9 = lVar13;
    if (lVar4 != 0) {
      lVar9 = *(longlong *)(lVar5 + 0x28);
    }
    if (lVar9 != 0) {
      FUN_180360450(lVar5,0);
      *(undefined1 *)(lVar9 + 0xaa) = 0;
      lVar4 = *(longlong *)(param_1 + 0x958);
    }
    if (lVar4 != 0) {
      *(undefined8 *)(lVar4 + 0x950) = 0;
    }
  }
  *(undefined8 *)(param_1 + 0x958) = 0;
  if (lVar11 != 0) {
    (**(code **)(**(longlong **)(lVar6 + 0x250) + 0x18))();
  }
  if (*(longlong *)(param_1 + 0x950) != 0) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x950) + 0x958) = 0;
    lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x950) + 0x8b8);
    if ((lVar5 != 0) && (lVar5 = *(longlong *)(lVar5 + 0x298), lVar5 != 0)) {
      (**(code **)(**(longlong **)(lVar5 + 0x250) + 0x18))();
      FUN_180360450(lVar5,0);
      if (*(longlong **)(lVar5 + 0x250) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar5 + 0x250) + 0x160))();
      }
    }
  }
  if ((*(longlong *)(param_1 + 0x8b8) != 0) &&
     (lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298), lVar5 != 0)) {
    *(undefined1 *)(lVar5 + 0xaa) = 0;
  }
  *(undefined8 *)(param_1 + 0x950) = 0;
  *(undefined1 *)(param_1 + 0x858) = 0;
  *(undefined1 *)(param_1 + 0x8cc) = 1;
  *(undefined8 *)(param_1 + 0x860) = 0;
  *(undefined1 *)(param_1 + 0x868) = 0;
  *(undefined8 *)(param_1 + 0x870) = 0;
  *(undefined8 *)(param_1 + 0x878) = 0;
  *(undefined4 *)(param_1 + 0x8b0) = 0;
  *(undefined8 *)(param_1 + 0x880) = 0;
  *(undefined8 *)(param_1 + 0x888) = 0;
  *(undefined8 *)(param_1 + 0x890) = 0;
  *(undefined8 *)(param_1 + 0x898) = 0;
  *(undefined8 *)(param_1 + 0x8a0) = 0;
  *(undefined8 *)(param_1 + 0x8a8) = 0;
  if ((*(longlong *)(param_1 + 0x8b8) == 0) || (param_3 != '\0')) goto LAB_180619e31;
  puVar1 = (uint *)(*(longlong *)(param_1 + 0x8b8) + 0x2d4);
  *puVar1 = *puVar1 & 0xefffffff;
  lVar5 = *(longlong *)(param_1 + 0x8b8);
  if (*(longlong *)(lVar5 + 0x20) != 0) {
    render_task_ring_enqueue(*(longlong *)(lVar5 + 0x20),lVar5,1,0);
    lVar5 = *(longlong *)(param_1 + 0x8b8);
  }
  if (((param_2 != '\0') || (*(int *)(lVar5 + 0x2e0) != -1)) || (*(longlong *)(lVar5 + 0x20) == 0))
  goto LAB_180619e31;
  lVar5 = *(longlong *)(param_1 + 0x940);
  puVar10 = (undefined8 *)(lVar5 + 0x2bb8);
  lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(lVar5 + 0x2be0));
  plVar12 = *(longlong **)(param_1 + 0x8b8);
  *(longlong **)(lVar6 + 0x20) = plVar12;
  if (plVar12 != (longlong *)0x0) {
    (**(code **)(*plVar12 + 0x28))();
  }
  bVar14 = true;
  puVar8 = puVar10;
  if (*(undefined8 **)(lVar5 + 0x2bc8) != (undefined8 *)0x0) {
    puVar7 = *(undefined8 **)(lVar5 + 0x2bc8);
    do {
      puVar8 = puVar7;
      bVar14 = *(ulonglong *)(lVar6 + 0x20) < (ulonglong)puVar8[4];
      if (bVar14) {
        puVar7 = (undefined8 *)puVar8[1];
      }
      else {
        puVar7 = (undefined8 *)*puVar8;
      }
    } while (puVar7 != (undefined8 *)0x0);
  }
  puVar7 = puVar8;
  if (bVar14) {
    if (puVar8 != *(undefined8 **)(lVar5 + 0x2bc0)) {
      puVar7 = (undefined8 *)FUN_180772390(puVar8);
      goto LAB_180619de4;
    }
  }
  else {
LAB_180619de4:
    if (*(ulonglong *)(lVar6 + 0x20) <= (ulonglong)puVar7[4]) {
      if (*(longlong **)(lVar6 + 0x20) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar6 + 0x20) + 0x38))();
      }
      FUN_18074b280(lVar6);
      goto LAB_180619e31;
    }
  }
  if ((puVar8 == puVar10) || (lVar4 = 1, *(ulonglong *)(lVar6 + 0x20) < (ulonglong)puVar8[4])) {
    lVar4 = lVar13;
  }
  FUN_1807727b0(lVar6,puVar8,puVar10,lVar4);
  *(longlong *)(lVar5 + 0x2bd8) = *(longlong *)(lVar5 + 0x2bd8) + 1;
LAB_180619e31:
  lVar5 = param_1 + 0x968;
  iVar3 = _Mtx_lock(lVar5);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  FUN_18061a7a0(param_1,param_2);
  FUN_18061a150(param_1,1,0);
  plVar12 = *(longlong **)(param_1 + 0x838);
  *(undefined8 *)(param_1 + 0x838) = 0;
  if (plVar12 != (longlong *)0x0) {
    (**(code **)(*plVar12 + 0x38))();
  }
  if (((*(longlong *)(param_1 + 0x8b8) != 0) && (param_2 != '\0')) &&
     (*(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x20) != 0)) {
    rglscene_remove_entity();
  }
  if (*(longlong *)(param_1 + 0x830) != 0) {
    FUN_180625940();
    *(undefined8 *)(*(longlong *)(param_1 + 0x830) + 0xd8) = 0;
    plVar12 = *(longlong **)(param_1 + 0x830);
    *(undefined8 *)(param_1 + 0x830) = 0;
    if (plVar12 != (longlong *)0x0) {
      (**(code **)(*plVar12 + 0x38))();
    }
  }
  iVar3 = _Mtx_lock(lVar5);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  plVar12 = (longlong *)(param_1 + 0x18);
  lVar6 = 0xe;
  do {
    plVar2 = (longlong *)*plVar12;
    *plVar12 = 0;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    plVar12 = plVar12 + 1;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  plVar12 = *(longlong **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (plVar12 != (longlong *)0x0) {
    (**(code **)(*plVar12 + 0x38))();
  }
  iVar3 = _Mtx_unlock(lVar5);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  *(undefined8 *)(param_1 + 0x950) = 0;
  *(undefined8 *)(param_1 + 0x958) = 0;
  FUN_18061f740(param_1,0);
  *(undefined1 *)(param_1 + 0x920) = 0;
  *(undefined4 *)(param_1 + 0x960) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x8ce) = 0;
  iVar3 = _Mtx_unlock(lVar5);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  *(undefined4 *)(param_1 + 0x8c4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x8c8) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x924) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x8cd) = 0;
  *(undefined4 *)(param_1 + 0x92c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x8d0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x91c) = 0;
  plVar12 = *(longlong **)(param_1 + 0x840);
  *(undefined8 *)(param_1 + 0x840) = 0;
  if (plVar12 != (longlong *)0x0) {
    (**(code **)(*plVar12 + 0x38))();
  }
  *(undefined1 *)(param_1 + 0x848) = 0xff;
  iVar3 = _Mtx_unlock(&DAT_180da53d0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return;
}




/* FUN_18061a080 @ 0x18061a080 */

void FUN_18061a080(longlong param_1,char param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = _Mtx_lock(param_1 + 0x968);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  lVar3 = 0;
  do {
    if ((lVar3 != 0xd) || (param_2 != '\0')) {
      plVar1 = *(longlong **)(param_1 + 0x18 + lVar3 * 8);
      *(undefined8 *)(param_1 + 0x18 + lVar3 * 8) = 0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 < 0xe);
  plVar1 = *(longlong **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  iVar2 = _Mtx_unlock(param_1 + 0x968);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




/* FUN_18061a150 @ 0x18061a150 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18061a150(longlong param_1,char param_2,undefined8 param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong *local_res8;
  float local_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(longlong *)(param_1 + 0x8b8) != 0) {
    if ((*(int *)(DAT_180d91da8 + 0xcb0) < 1) && ((param_2 == '\0' || ((char)param_3 != '\0')))) {
      if (*(longlong *)(param_1 + 0x838) == 0) {
        fStack_50 = DAT_180b26c6c;
        fStack_40 = DAT_180b26c6c;
        if ((char)param_3 != '\0') {
          fStack_50 = DAT_180b26cac;
          fStack_40 = DAT_180b26f68;
        }
        uStack_4c = _UNK_180ae267c;
        uStack_3c = _UNK_180ae268c;
        uStack_2c = _UNK_180ae269c;
        local_58 = _DAT_180ae2670 * fStack_50;
        fStack_54 = _UNK_180ae2674 * fStack_50;
        fStack_50 = _UNK_180ae2678 * fStack_50;
        local_48 = _DAT_180ae2680 * fStack_40;
        fStack_44 = _UNK_180ae2684 * fStack_40;
        fStack_40 = _UNK_180ae2688 * fStack_40;
        local_38 = DAT_180ae2690 * DAT_180b26c6c;
        fStack_34 = _UNK_180ae2694 * DAT_180b26c6c;
        fStack_30 = _UNK_180ae2698 * DAT_180b26c6c;
        local_28 = _DAT_180b288a0;
        uStack_24 = _UNK_180b288a4;
        uStack_20 = _UNK_180b288a8;
        uStack_1c = _UNK_180b288ac;
        plVar3 = (longlong *)resource_get_blob_shadow_mesh();
        uVar4 = (**(code **)(*plVar3 + 0xb8))(plVar3,&local_res8);
        smart_ptr_swap_release(param_1 + 0x838,uVar4);
        if (local_res8 != (longlong *)0x0) {
          (**(code **)(*local_res8 + 0x38))();
        }
        (**(code **)(**(longlong **)(param_1 + 0x838) + 0x158))
                  (*(longlong **)(param_1 + 0x838),&local_58);
        if (*(longlong *)(param_1 + 0x8b8) == 0) {
          FUN_18035b0c0(0,*(undefined8 *)(param_1 + 0x838));
        }
        else {
          FUN_18035b0c0(*(undefined8 *)(*(longlong *)(param_1 + 0x8b8) + 0x298),
                        *(undefined8 *)(param_1 + 0x838));
        }
      }
    }
    else {
      plVar3 = *(longlong **)(param_1 + 0x838);
      if (plVar3 != (longlong *)0x0) {
        lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
        puVar2 = *(undefined8 **)(lVar1 + 0x1f0);
        puVar5 = *(undefined8 **)(lVar1 + 0x1e8);
        if (puVar5 != puVar2) {
          do {
            if ((longlong *)*puVar5 == plVar3) break;
            puVar5 = puVar5 + 1;
          } while (puVar5 != puVar2);
          if (puVar5 != puVar2) {
            local_res8 = plVar3;
            (**(code **)(*plVar3 + 0x28))
                      (plVar3,puVar2,param_3,param_4,0xfffffffffffffffe,&local_res8);
            FUN_18035b5d0(lVar1,&local_res8);
            plVar3 = *(longlong **)(param_1 + 0x838);
            *(undefined8 *)(param_1 + 0x838) = 0;
            if (plVar3 != (longlong *)0x0) {
              (**(code **)(*plVar3 + 0x38))();
            }
          }
        }
      }
    }
  }
  FUN_1805ab790(*(undefined8 *)(param_1 + 0x940),param_1);
  return;
}




/* FUN_18061a3a0 @ 0x18061a3a0 */

void FUN_18061a3a0(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  char cVar6;
  short sVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  uint *puVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  longlong lVar15;
  float *pfVar16;
  bool bVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  int local_res10 [2];
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  undefined1 local_50 [24];
  
  pfVar16 = (float *)(param_1 + 0x128);
  iVar14 = 0;
  lVar15 = 0;
  lVar12 = 0;
  iVar1 = *(int *)(*(longlong *)(param_2 + 0xad8) + 0xee0);
  plVar2 = *(longlong **)(*(longlong *)(param_2 + 0xad8) + 0xee8);
  do {
    lVar9 = *(longlong *)(param_2 + 0xad8);
    if (((*(longlong *)(pfVar16 + -0x26) != 0) && (0 < *(int *)(lVar9 + 0x38 + lVar12))) &&
       ((lVar3 = *(longlong *)(lVar9 + 0xd8 + lVar12),
        (*(uint *)((longlong)*(int *)(lVar9 + 0xf8 + lVar12) * 0xa0 + 0x50 + lVar3) >> 9 & 1) == 0
        || (0 < *(short *)(lVar9 + 0x10 + lVar12))))) {
      lVar10 = *(longlong *)(lVar9 + 0xe0 + lVar12) - lVar3;
      iVar13 = 0;
      lVar5 = lVar10 >> 0x3f;
      lVar10 = lVar10 / 0xa0 + lVar5;
      if (lVar10 != lVar5) {
        puVar11 = (uint *)(lVar3 + 0x50);
        do {
          if ((*puVar11 >> 8 & 1) != 0) {
            sVar7 = *(short *)(lVar9 + 0x10 + lVar12);
            iVar13 = (int)sVar7;
            if ((lVar15 == iVar1) && (0 < sVar7)) {
              plVar4 = *(longlong **)(param_2 + 0x588);
              iVar8 = (int)plVar4[0x497];
              if (iVar8 != -1) {
                if ((*(int *)((longlong)iVar8 * 0x68 + 0x58 + DAT_180da4e50) == 0x10) ||
                   (iVar8 = *(int *)((longlong)iVar8 * 0x68 + 0x58 + DAT_180da4e50), iVar8 == 0x11))
                {
                  lVar9 = (**(code **)(*plVar4 + 0x148))(plVar4,1);
                  fVar19 = *(float *)(lVar9 + 0x1d8);
                  fVar20 = (float)(**(code **)(**(longlong **)(param_2 + 0x588) + 0x98))
                                            (*(longlong **)(param_2 + 0x588),1);
                  bVar18 = fVar19 == fVar20;
                  bVar17 = fVar19 < fVar20;
                }
                else {
                  if (iVar8 != 0x12) goto LAB_18061a6ff;
                  lVar9 = (**(code **)(*plVar4 + 0x148))(plVar4,1);
                  plVar4 = *(longlong **)(param_2 + 0x588);
                  if (((int)plVar4[0x497] == -1) ||
                     (*(char *)((longlong)(int)plVar4[0x497] * 0x68 + 0x60 + DAT_180da4e50) !=
                      '\x04')) goto LAB_18061a736;
                  fVar19 = (float)(**(code **)(*plVar4 + 0x98))(plVar4,1);
                  bVar18 = fVar19 == *(float *)(lVar9 + 0x1d8);
                  bVar17 = fVar19 < *(float *)(lVar9 + 0x1d8);
                }
                if (bVar17 || bVar18) goto LAB_18061a736;
              }
LAB_18061a6ff:
              if (0 < sVar7) {
                iVar13 = iVar13 + -1;
              }
            }
            else if ((plVar2 != (longlong *)0x0) &&
                    ((*(uint *)((longlong)(int)plVar2[0x1e] * 0xa0 + 0x50 + plVar2[0x1a]) & 0x102)
                     == 2)) {
              if ((*(longlong **)(param_2 + 0x620) == plVar2) && (*(int *)(param_2 + 0x63c) == -1))
              {
                iVar8 = *(int *)(param_2 + 0x638);
              }
              else {
                local_res10[0] = -1;
                local_res20[0] = 0xffffffff;
                local_res18[0] = 0xffffffff;
                FUN_1805ecfd0(param_2,plVar2,local_res20,local_res18,local_res10,local_50,0xffffffff
                             );
                iVar8 = local_res10[0];
              }
              if (iVar8 == iVar14) {
                plVar4 = *(longlong **)(param_2 + 0x588);
                if (((int)plVar4[0x497] == -1) ||
                   (*(int *)((longlong)(int)plVar4[0x497] * 0x68 + 0x58 + DAT_180da4e50) != 0x12)) {
                  if ((*plVar2 != 0) &&
                     ((*(int *)(*plVar2 + 0x30) == *(int *)(lVar9 + 0x38 + lVar12) &&
                      (cVar6 = FUN_180616370(plVar2,0x80000), cVar6 != '\0')))) {
                    sVar7 = FUN_1805e55f0(plVar2);
                    iVar13 = iVar13 - sVar7;
                  }
                }
                else {
                  lVar9 = (**(code **)(*plVar4 + 0x148))(plVar4,1);
                  plVar4 = *(longlong **)(param_2 + 0x588);
                  if (((((int)plVar4[0x497] != -1) &&
                       (*(char *)((longlong)(int)plVar4[0x497] * 0x68 + 0x60 + DAT_180da4e50) ==
                        '\x04')) &&
                      (fVar19 = (float)(**(code **)(*plVar4 + 0x98))(plVar4,1),
                      *(float *)(lVar9 + 0x1d8) <= fVar19 && fVar19 != *(float *)(lVar9 + 0x1d8)))
                     && ((cVar6 = FUN_180616370(plVar2,0x80000), cVar6 != '\0' ||
                         (fVar19 = (float)(**(code **)(**(longlong **)(param_2 + 0x588) + 0x98))
                                                    (*(longlong **)(param_2 + 0x588),1),
                         fVar19 < *(float *)(lVar9 + 0x1dc))))) goto LAB_18061a6ff;
                }
              }
            }
LAB_18061a736:
            *pfVar16 = (float)(8 - iVar13);
            break;
          }
          iVar13 = iVar13 + 1;
          puVar11 = puVar11 + 0x28;
        } while ((ulonglong)(longlong)iVar13 < (ulonglong)(lVar10 - lVar5));
      }
    }
    iVar14 = iVar14 + 1;
    lVar15 = lVar15 + 1;
    lVar12 = lVar12 + 0x2f8;
    pfVar16 = pfVar16 + 0x60;
    if (0xed7 < lVar12) {
      return;
    }
  } while( true );
}




/* FUN_18061a7a0 @ 0x18061a7a0 */

void FUN_18061a7a0(longlong param_1,char param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (*(longlong *)(param_1 + 0x8b8) != 0) {
    lVar1 = 5;
    lVar3 = param_1 + 0x90;
    do {
      FUN_1806d39c0(lVar3,param_2);
      lVar3 = lVar3 + 0x180;
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
    lVar3 = *(longlong *)(param_1 + 0x810);
    uVar2 = 0;
    uVar5 = uVar2;
    if (*(longlong *)(param_1 + 0x818) - lVar3 >> 3 != 0) {
      do {
        FUN_1806d39c0(*(undefined8 *)(uVar2 + lVar3),param_2);
        lVar3 = *(longlong *)(param_1 + 0x810);
        lVar1 = *(longlong *)(uVar2 + lVar3);
        if (lVar1 != 0) {
          FUN_1805e13c0(lVar1);
          FUN_18074b280(lVar1);
          lVar3 = *(longlong *)(param_1 + 0x810);
        }
        *(undefined8 *)(uVar2 + lVar3) = 0;
        uVar4 = (int)uVar5 + 1;
        lVar3 = *(longlong *)(param_1 + 0x810);
        uVar2 = uVar2 + 8;
        uVar5 = (ulonglong)uVar4;
      } while ((ulonglong)(longlong)(int)uVar4 <
               (ulonglong)(*(longlong *)(param_1 + 0x818) - lVar3 >> 3));
    }
    *(longlong *)(param_1 + 0x818) = lVar3;
  }
  if (param_2 != '\0') {
    return;
  }
  FUN_1805ab790(*(undefined8 *)(param_1 + 0x940),param_1);
  return;
}




/* FUN_18061a8c0 @ 0x18061a8c0 */

longlong *
FUN_18061a8c0(longlong param_1,int param_2,longlong param_3,longlong param_4,longlong param_5,
             longlong param_6,longlong *param_7,byte param_8,longlong *param_9)

{
  short *psVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined4 uVar4;
  longlong **pplVar5;
  longlong lVar6;
  undefined1 uVar7;
  longlong *plVar8;
  uint uVar9;
  undefined1 uVar10;
  longlong *plVar11;
  longlong *local_res8;
  undefined8 uVar12;
  longlong *plVar13;
  
  plVar3 = param_9;
  uVar12 = 0xfffffffffffffffe;
  plVar8 = (longlong *)0x0;
  if (param_9 != (longlong *)0x0) {
    *param_9 = 0;
  }
  uVar9 = 1;
  if ((param_3 == 0) || (plVar11 = (longlong *)0x1, *(char *)(param_3 + 0xc0) == '\0')) {
    plVar11 = plVar8;
  }
  lVar6 = *param_7;
  if ((lVar6 == 0) ||
     ((longlong *)(*(longlong *)(lVar6 + 0x1e0) - *(longlong *)(lVar6 + 0x1d8) >> 3) <= plVar11)) {
    param_9 = (longlong *)0x0;
    pplVar5 = &param_9;
    uVar9 = 2;
  }
  else {
    plVar8 = *(longlong **)(*(longlong *)(lVar6 + 0x1d8) + (longlong)plVar11 * 8);
    local_res8 = plVar8;
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x28))();
    }
    pplVar5 = &local_res8;
  }
  *pplVar5 = (longlong *)0x0;
  if ((uVar9 & 2) != 0) {
    uVar9 = uVar9 & 0xfffffffd;
    if (param_9 != (longlong *)0x0) {
      (**(code **)(*param_9 + 0x38))();
    }
  }
  if ((uVar9 & 1) != 0) {
    uVar9 = uVar9 & 0xfffffffe;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
  }
  local_res8 = (longlong *)((longlong)param_2 * 0x180);
  plVar11 = (longlong *)(param_1 + 0x90 + (longlong)local_res8);
  if (*plVar11 != 0) {
    param_9 = *(longlong **)(param_1 + 0x8b8);
    plVar2 = (longlong *)*plVar11;
    plVar13 = plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    FUN_180346f50(param_9,plVar2,0,param_8 ^ 1,0,0x20,uVar9 | 4,uVar12,plVar13);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))(plVar2);
    }
    lVar6 = *(longlong *)(param_1 + 0x8b8);
    psVar1 = (short *)(lVar6 + 0x2d8);
    *psVar1 = *psVar1 + 1;
    if (*(longlong *)(lVar6 + 0x170) != 0) {
      FUN_18034ba20();
    }
    FUN_1806d39c0(plVar11,0);
  }
  if (param_3 != 0) {
    param_9 = (longlong *)*param_7;
    if (param_9 != (longlong *)0x0) {
      (**(code **)(*param_9 + 0x28))();
    }
    setup_flag_weapon_visual(plVar11,param_3,param_5,&param_9);
    if ((*(uint *)(*(longlong *)(param_1 + 0x8b8) + 0x2d4) >> 0x1c & 1) != 0) {
      plVar2 = (longlong *)*plVar11;
      param_9 = plVar2;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))(plVar2);
      }
      FUN_1805a6440(plVar2);
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))(plVar2);
      }
    }
    if (param_4 != 0) {
      param_9 = plVar8;
      if (plVar8 != (longlong *)0x0) {
        (**(code **)(*plVar8 + 0x28))(plVar8);
      }
      lVar6 = FUN_1806d3f00(plVar11,param_4,param_6,&param_9);
      if (plVar3 != (longlong *)0x0) {
        *plVar3 = lVar6;
      }
    }
    uVar12 = *(undefined8 *)(param_1 + 0x8b8);
    plVar3 = (longlong *)*plVar11;
    param_9 = plVar3;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    FUN_180342dc0(uVar12,plVar3,0,1);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))(plVar3);
    }
    lVar6 = *(longlong *)(param_1 + 0x8b8);
    psVar1 = (short *)(lVar6 + 0x2d8);
    *psVar1 = *psVar1 + 1;
    if (*(longlong *)(lVar6 + 0x170) != 0) {
      FUN_18034ba20();
    }
    lVar6 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298) + 0x250);
    uVar9 = *(uint *)(param_5 + 0x58) & 0x300;
    if (uVar9 == 0x100) {
      uVar10 = *(undefined1 *)(lVar6 + 0x2630);
    }
    else if (uVar9 == 0x200) {
      uVar10 = *(undefined1 *)(lVar6 + 0x2632);
    }
    else {
      uVar10 = *(undefined1 *)(lVar6 + 0x262f);
    }
    uVar9 = *(uint *)(param_6 + 0x58) & 0x300;
    if (uVar9 == 0x100) {
      uVar7 = *(undefined1 *)(lVar6 + 0x2630);
    }
    else if (uVar9 == 0x200) {
      uVar7 = *(undefined1 *)(lVar6 + 0x2632);
    }
    else {
      uVar7 = *(undefined1 *)(lVar6 + 0x262f);
    }
    *(undefined1 *)((longlong)local_res8 + param_1 + 0x118) = uVar10;
    lVar6 = *(longlong *)((longlong)local_res8 + param_1 + 0x98);
    if (lVar6 != 0) {
      FUN_1806dab10(lVar6,uVar7,0xff);
    }
  }
  if (((*(longlong *)(param_1 + 0x8b8) != 0) &&
      (lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298), lVar6 != 0)) &&
     (lVar6 = *(longlong *)(lVar6 + 0x250), lVar6 != 0)) {
    *(undefined8 *)(lVar6 + 0x48) = 0;
    *(undefined8 *)(lVar6 + 0x50) = 0;
    lVar6 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298) + 0x250);
    *(code **)(lVar6 + 0x50) = FUN_18061b070;
    *(longlong *)(lVar6 + 0x48) = param_1;
  }
  FUN_1805ab790(*(undefined8 *)(param_1 + 0x940),param_1);
  if (*(float *)(DAT_180d91da8 + 0x17a0) <= DAT_180b26924) {
    *(undefined4 *)(param_1 + 0x960) = 0xffffffff;
  }
  else if (*(int *)(param_1 + 0x960) == -1) {
    uVar4 = FUN_180334760(*(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x20) + 0x40af0,0);
    *(undefined4 *)(param_1 + 0x960) = uVar4;
  }
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x38))(plVar8);
  }
  if ((longlong *)*param_7 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_7 + 0x38))();
  }
  return plVar11;
}




/* FUN_18061ad50 @ 0x18061ad50 */

longlong *
FUN_18061ad50(longlong param_1,undefined8 param_2,undefined8 param_3,longlong *param_4,
             undefined1 param_5,undefined8 *param_6)

{
  short *psVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong *local_res8;
  longlong *local_40;
  undefined8 local_38;
  longlong **local_30;
  
  local_38 = 0xfffffffffffffffe;
  uVar7 = crash_write_dump(DAT_180d9d9a8,0x180,0x10,3,0);
  plVar8 = (longlong *)FUN_18061fba0(uVar7);
  local_30 = &local_res8;
  local_res8 = (longlong *)*param_4;
  local_40 = plVar8;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  setup_flag_weapon_visual(plVar8,param_2,param_3,&local_res8);
  *(undefined1 *)((longlong)plVar8 + 0x126) = 0;
  *(undefined1 *)((longlong)plVar8 + 0x124) = 1;
  *(undefined1 *)(plVar8 + 0x11) = param_5;
  uVar7 = param_6[1];
  *(undefined8 *)((longlong)plVar8 + 0xdc) = *param_6;
  *(undefined8 *)((longlong)plVar8 + 0xe4) = uVar7;
  uVar7 = param_6[3];
  *(undefined8 *)((longlong)plVar8 + 0xec) = param_6[2];
  *(undefined8 *)((longlong)plVar8 + 0xf4) = uVar7;
  uVar4 = *(undefined4 *)((longlong)param_6 + 0x24);
  uVar5 = *(undefined4 *)(param_6 + 5);
  uVar6 = *(undefined4 *)((longlong)param_6 + 0x2c);
  *(undefined4 *)((longlong)plVar8 + 0xfc) = *(undefined4 *)(param_6 + 4);
  *(undefined4 *)(plVar8 + 0x20) = uVar4;
  *(undefined4 *)((longlong)plVar8 + 0x104) = uVar5;
  *(undefined4 *)(plVar8 + 0x21) = uVar6;
  uVar4 = *(undefined4 *)((longlong)param_6 + 0x34);
  uVar5 = *(undefined4 *)(param_6 + 7);
  uVar6 = *(undefined4 *)((longlong)param_6 + 0x3c);
  *(undefined4 *)((longlong)plVar8 + 0x10c) = *(undefined4 *)(param_6 + 6);
  *(undefined4 *)(plVar8 + 0x22) = uVar4;
  *(undefined4 *)((longlong)plVar8 + 0x114) = uVar5;
  *(undefined4 *)(plVar8 + 0x23) = uVar6;
  vector_push_back(param_1 + 0x810,&local_40);
  plVar2 = (longlong *)*plVar8;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  FUN_1805a6440(plVar2);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  uVar7 = *(undefined8 *)(param_1 + 0x8b8);
  plVar2 = (longlong *)*plVar8;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  FUN_180342dc0(uVar7,plVar2,0,1,2);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  lVar3 = *(longlong *)(param_1 + 0x8b8);
  psVar1 = (short *)(lVar3 + 0x2d8);
  *psVar1 = *psVar1 + 1;
  if (*(longlong *)(lVar3 + 0x170) != 0) {
    FUN_18034ba20();
  }
  FUN_1805ab790(*(undefined8 *)(param_1 + 0x940),param_1);
  if ((longlong *)*param_4 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_4 + 0x38))();
  }
  return plVar8;
}




/* FUN_18061af20 @ 0x18061af20 */

undefined1 FUN_18061af20(longlong param_1,uint param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298) + 0x250);
  if ((param_2 & 0x300) == 0x100) {
    return *(undefined1 *)(lVar1 + 0x2630);
  }
  if ((param_2 & 0x300) == 0x200) {
    return *(undefined1 *)(lVar1 + 0x2632);
  }
  return *(undefined1 *)(lVar1 + 0x262f);
}




/* FUN_18061af70 @ 0x18061af70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18061af70(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  int *piVar5;
  undefined1 auStack_68 [32];
  undefined8 local_48;
  longlong local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 local_24;
  ulonglong local_20;
  
  local_48 = 0xfffffffffffffffe;
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  lVar1 = param_1 + 0x968;
  local_40 = lVar1;
  iVar3 = _Mtx_lock(lVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  local_38 = _DAT_180b27a00;
  uStack_30 = _UNK_180b27a08;
  local_28 = 8;
  local_24 = 10;
  piVar5 = (int *)&local_38;
  lVar4 = 6;
  do {
    plVar2 = *(longlong **)(param_1 + 0x18 + (longlong)*piVar5 * 8);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x138))(plVar2,param_2);
    }
    piVar5 = piVar5 + 1;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  plVar2 = *(longlong **)(param_1 + 0x830);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x138))(plVar2,param_2);
  }
  iVar3 = _Mtx_unlock(lVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return;
}




/* FUN_18061b070 @ 0x18061b070 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18061b070(longlong param_1,undefined8 param_2,longlong param_3)

{
  float *pfVar1;
  char cVar2;
  code *pcVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  longlong lVar16;
  longlong *plVar17;
  int iVar18;
  int iVar19;
  float *pfVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  longlong local_res8;
  float local_208;
  float fStack_204;
  float fStack_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  float local_1f0;
  float fStack_1ec;
  float fStack_1e8;
  undefined4 uStack_1e4;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  undefined4 uStack_1bc;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  ulonglong local_1a8;
  undefined8 uStack_1a0;
  float local_198;
  float local_194;
  float local_190;
  float local_188;
  float fStack_184;
  float fStack_180;
  undefined4 uStack_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_168;
  float local_164;
  float local_160;
  float local_158;
  float local_154;
  float local_150;
  undefined8 local_148;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  
  local_148 = 0xfffffffffffffffe;
  local_1f8 = 0;
  if (*(longlong *)(param_1 + 0x8b8) != 0) {
    if (*(longlong *)(param_1 + 0x80) != 0) {
      local_1c8 = _DAT_180ae2680;
      fStack_1c4 = _UNK_180ae2684;
      fStack_1c0 = _UNK_180ae2688;
      uStack_1bc = _UNK_180ae268c;
      local_1b8 = DAT_180ae2690;
      fStack_1b4 = _UNK_180ae2694;
      fStack_1b0 = _UNK_180ae2698;
      uStack_1ac = _UNK_180ae269c;
      local_1a8 = _DAT_180ae26a0;
      uStack_1a0 = _UNK_180ae26a8;
      fVar21 = _DAT_180ae2670 * DAT_180b26b48;
      local_138 = _UNK_180ae2674 * DAT_180b26b48;
      fStack_134 = _UNK_180ae2674;
      fStack_130 = _UNK_180ae2674;
      fStack_12c = _UNK_180ae2674;
      local_128 = _UNK_180ae2678 * DAT_180b26b48;
      fStack_124 = _UNK_180ae2678;
      fStack_120 = _UNK_180ae2678;
      fStack_11c = _UNK_180ae2678;
      local_1f0 = _DAT_180ae2680 * DAT_180b26b48;
      fStack_1ec = _UNK_180ae2684;
      fStack_1e8 = _UNK_180ae2688;
      uStack_1e4 = _UNK_180ae268c;
      local_198 = _UNK_180ae2684 * DAT_180b26b48;
      fVar22 = _UNK_180ae2688 * DAT_180b26b48;
      local_188 = DAT_180ae2690 * DAT_180b26b48;
      fStack_184 = _UNK_180ae2694;
      fStack_180 = _UNK_180ae2698;
      uStack_17c = _UNK_180ae269c;
      local_194 = _UNK_180ae2694 * DAT_180b26b48;
      local_190 = _UNK_180ae2698 * DAT_180b26b48;
      lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
      cVar2 = *(char *)(*(longlong *)(lVar13 + 0x250) + 0xf6);
      FUN_180266c00(param_3,cVar2,*(undefined8 *)(lVar13 + 0x248));
      pfVar1 = (float *)(param_3 + ((longlong)cVar2 + 0x40) * 0x10);
      fVar25 = *pfVar1;
      fVar23 = pfVar1[1];
      fVar24 = pfVar1[2];
      plVar15 = *(longlong **)(param_1 + 0x80);
      pcVar3 = *(code **)(*plVar15 + 0x160);
      uVar12 = FUN_180266c00(param_3,0,
                             *(undefined8 *)
                              (*(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298) + 0x248));
      FUN_180737930(&local_178,uVar12);
      fVar24 = (fVar24 + DAT_180b26cec) - *(float *)(param_3 + 0x408);
      fVar23 = fVar23 - *(float *)(param_3 + 0x404);
      fVar25 = fVar25 - *(float *)(param_3 + 0x400);
      fStack_e0 = local_158 * fVar25 + local_154 * fVar23 + local_150 * fVar24;
      fStack_e4 = local_168 * fVar25 + local_164 * fVar23 + local_160 * fVar24;
      local_e8 = local_178 * fVar25 + local_174 * fVar23 + local_170 * fVar24;
      uStack_dc = 0x7f7fffff;
      fStack_110 = local_154 * local_138 + local_158 * fVar21 + local_150 * local_128;
      fStack_114 = local_164 * local_138 + local_168 * fVar21 + local_160 * local_128;
      local_118 = local_174 * local_138 + local_178 * fVar21 + local_170 * local_128;
      fStack_100 = local_154 * local_198 + local_158 * local_1f0 + local_150 * fVar22;
      fStack_104 = local_164 * local_198 + local_168 * local_1f0 + local_160 * fVar22;
      local_108 = local_174 * local_198 + local_178 * local_1f0 + local_170 * fVar22;
      fStack_200 = local_154 * local_194 + local_158 * local_188 + local_150 * local_190;
      fStack_204 = local_164 * local_194 + local_168 * local_188 + local_160 * local_190;
      local_208 = local_174 * local_194 + local_178 * local_188 + local_170 * local_190;
      uStack_1fc = 0x7f7fffff;
      _local_1d8 = CONCAT44(fStack_114,local_118);
      _fStack_1d0 = CONCAT44(0x7f7fffff,fStack_110);
      uStack_10c = 0x7f7fffff;
      uStack_fc = 0x7f7fffff;
      uStack_ec = 0x7f7fffff;
      local_f8 = local_208;
      fStack_f4 = fStack_204;
      fStack_f0 = fStack_200;
      (*pcVar3)(plVar15,&local_118);
    }
    plVar15 = (longlong *)(param_1 + 0x90);
    local_res8 = 5;
    plVar17 = plVar15;
    do {
      if (*plVar15 != 0) {
        lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
        lVar16 = *(longlong *)(lVar13 + 0x250);
        integrate_weapon_visual_component(plVar17,param_3,lVar13,0,*(undefined1 *)(param_1 + 0x858),
                      *(undefined1 *)(param_1 + 0x8cd),*(undefined1 *)(lVar16 + 0xf6),
                      *(undefined1 *)(lVar16 + 0xf9),*(undefined1 *)(lVar16 + 0xf7),
                      *(undefined1 *)(lVar16 + 0xf8));
        plVar4 = (longlong *)*plVar15;
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x28))(plVar4);
        }
        local_1f8 = 0;
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x38))(plVar4);
        }
        FUN_1805ad620(*(undefined8 *)(param_1 + 0x940),plVar4);
        iVar18 = 0;
        if (plVar4[0x3c] - plVar4[0x3b] >> 3 != 0) {
          lVar13 = 0;
          do {
            FUN_1805ad620(*(undefined8 *)(param_1 + 0x940),*(undefined8 *)(lVar13 + plVar4[0x3b]));
            iVar18 = iVar18 + 1;
            lVar13 = lVar13 + 8;
          } while ((ulonglong)(longlong)iVar18 < (ulonglong)(plVar4[0x3c] - plVar4[0x3b] >> 3));
        }
      }
      plVar17 = plVar17 + 0x30;
      plVar15 = plVar15 + 0x30;
      local_res8 = local_res8 + -1;
    } while (local_res8 != 0);
    iVar18 = 0;
    lVar13 = *(longlong *)(param_1 + 0x810);
    if (*(longlong *)(param_1 + 0x818) - lVar13 >> 3 != 0) {
      lVar16 = 0;
      do {
        lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
        lVar6 = *(longlong *)(lVar5 + 0x250);
        integrate_weapon_visual_component(*(undefined8 *)(lVar16 + lVar13),param_3,lVar5,0,
                      *(undefined1 *)(param_1 + 0x858),*(undefined1 *)(param_1 + 0x8cd),
                      *(undefined1 *)(lVar6 + 0xf6),*(undefined1 *)(lVar6 + 0xf9),
                      *(undefined1 *)(lVar6 + 0xf7),*(undefined1 *)(lVar6 + 0xf8));
        plVar15 = (longlong *)**(longlong **)(lVar16 + *(longlong *)(param_1 + 0x810));
        if (plVar15 != (longlong *)0x0) {
          (**(code **)(*plVar15 + 0x28))(plVar15);
        }
        local_1f8 = 0;
        if (plVar15 != (longlong *)0x0) {
          (**(code **)(*plVar15 + 0x38))(plVar15);
        }
        FUN_1805ad620(*(undefined8 *)(param_1 + 0x940),plVar15);
        iVar19 = 0;
        if (plVar15[0x3c] - plVar15[0x3b] >> 3 != 0) {
          lVar13 = 0;
          do {
            FUN_1805ad620(*(undefined8 *)(param_1 + 0x940),*(undefined8 *)(lVar13 + plVar15[0x3b]));
            iVar19 = iVar19 + 1;
            lVar13 = lVar13 + 8;
          } while ((ulonglong)(longlong)iVar19 < (ulonglong)(plVar15[0x3c] - plVar15[0x3b] >> 3));
        }
        iVar18 = iVar18 + 1;
        lVar16 = lVar16 + 8;
        lVar13 = *(longlong *)(param_1 + 0x810);
      } while ((ulonglong)(longlong)iVar18 <
               (ulonglong)(*(longlong *)(param_1 + 0x818) - lVar13 >> 3));
    }
    FUN_18061bbe0(param_1,param_3);
    lVar13 = *(longlong *)(param_1 + 0x840);
    if (lVar13 != 0) {
      if (*(longlong *)(lVar13 + 0xf8) - (longlong)*(undefined8 **)(lVar13 + 0xf0) >> 3 == 0) {
        lVar13 = 0;
      }
      else {
        lVar13 = (**(code **)(*(longlong *)**(undefined8 **)(lVar13 + 0xf0) + 0x188))();
      }
      plVar15 = *(longlong **)(lVar13 + 600);
      if (plVar15 != (longlong *)0x0) {
        puVar14 = (undefined8 *)((longlong)(int)plVar15[3] * 0x40 + *plVar15);
        lVar16 = *(longlong *)(param_1 + 0x840);
        pfVar20 = (float *)(lVar16 + 0xa0);
        lVar5 = *(longlong *)(param_1 + 0x8b8);
        cVar2 = *(char *)(param_1 + 0x848);
        FUN_180266c00(param_3,cVar2,*(undefined8 *)(*(longlong *)(lVar5 + 0x298) + 0x248));
        pfVar1 = (float *)(param_3 + ((longlong)cVar2 + 0x40) * 0x10);
        fVar25 = *pfVar1;
        fVar23 = pfVar1[1];
        fVar24 = pfVar1[2];
        fVar26 = fVar25 * *(float *)(lVar5 + 0x78) + fVar23 * *(float *)(lVar5 + 0x88) +
                 fVar24 * *(float *)(lVar5 + 0x98) + *(float *)(lVar5 + 0xa8);
        fVar21 = fVar25 * *(float *)(lVar5 + 0x74) + fVar23 * *(float *)(lVar5 + 0x84) +
                 fVar24 * *(float *)(lVar5 + 0x94) + *(float *)(lVar5 + 0xa4);
        fVar22 = fVar23 * *(float *)(lVar5 + 0x80) + fVar25 * *(float *)(lVar5 + 0x70) +
                 fVar24 * *(float *)(lVar5 + 0x90) + *(float *)(lVar5 + 0xa0);
        uStack_1fc = 0x7f7fffff;
        local_208 = fVar22;
        fStack_204 = fVar21;
        fStack_200 = fVar26;
        FUN_1801f0e40(*(longlong *)(param_1 + 0x840) + 0x70,&local_1f0,pfVar20);
        FUN_1801f0e40(*(longlong *)(param_1 + 0x840) + 0x70,&local_188,&local_208);
        fVar23 = fStack_1e8;
        uVar11 = _UNK_180b28648;
        uVar12 = _DAT_180b28640;
        *puVar14 = CONCAT44(fStack_1ec,local_1f0);
        puVar14[1] = CONCAT44(uStack_1e4,fStack_1e8);
        puVar14[2] = uVar12;
        puVar14[3] = uVar11;
        *(float *)(puVar14 + 4) = local_188;
        *(float *)((longlong)puVar14 + 0x24) = fStack_184;
        *(float *)(puVar14 + 5) = fStack_180;
        *(undefined4 *)((longlong)puVar14 + 0x2c) = uStack_17c;
        *(float *)(puVar14 + 6) = local_188;
        *(float *)((longlong)puVar14 + 0x34) = fStack_184;
        *(float *)(puVar14 + 7) = fStack_180;
        *(undefined4 *)((longlong)puVar14 + 0x3c) = uStack_17c;
        uVar10 = _UNK_180b281fc;
        uVar9 = _UNK_180b281f8;
        uVar8 = _UNK_180b281f4;
        uVar7 = _DAT_180b281f0;
        fVar25 = DAT_180b26e1c;
        fStack_1e8 = 0.0;
        uStack_1e4 = 0x3f800000;
        *(float *)(puVar14 + 8) = fVar23;
        *(float *)((longlong)puVar14 + 0x44) = fStack_180;
        *(undefined4 *)(puVar14 + 9) = 0;
        *(undefined4 *)((longlong)puVar14 + 0x4c) = 0x3f800000;
        *(undefined4 *)(puVar14 + 10) = uVar7;
        *(undefined4 *)((longlong)puVar14 + 0x54) = uVar8;
        *(undefined4 *)(puVar14 + 0xb) = uVar9;
        *(undefined4 *)((longlong)puVar14 + 0x5c) = uVar10;
        *(undefined4 *)(puVar14 + 0xc) = uVar7;
        *(undefined4 *)((longlong)puVar14 + 100) = uVar8;
        *(undefined4 *)(puVar14 + 0xd) = uVar9;
        *(undefined4 *)((longlong)puVar14 + 0x6c) = uVar10;
        *(undefined4 *)(puVar14 + 0xe) = uVar7;
        *(undefined4 *)((longlong)puVar14 + 0x74) = uVar8;
        *(undefined4 *)(puVar14 + 0xf) = uVar9;
        *(undefined4 *)((longlong)puVar14 + 0x7c) = uVar10;
        fVar24 = fVar21 - *(float *)(lVar16 + 0xa4);
        fVar23 = fVar26 - *(float *)(lVar16 + 0xa8);
        fVar23 = SQRT(fVar24 * fVar24 + (fVar22 - *pfVar20) * (fVar22 - *pfVar20) + fVar23 * fVar23)
                 / *(float *)(lVar13 + 0x2a8);
        if (fVar25 <= fVar23) {
          fVar23 = fVar25;
        }
        *(float *)(lVar13 + 0x2b0) = fVar23;
        _fStack_1d0 = CONCAT44(0x7f7fffff,fVar26);
        local_1c8 = local_208;
        fStack_1c4 = fStack_204;
        fStack_1c0 = fStack_200;
        uStack_1bc = uStack_1fc;
        local_1b8 = local_208;
        fStack_1b4 = fStack_204;
        fStack_1b0 = fStack_200;
        uStack_1ac = uStack_1fc;
        local_1a8 = local_1a8 & 0xffffffff00000000;
        local_1d8 = fVar22;
        fStack_1d4 = fVar21;
        aabb_compute_bounding_sphere(&local_1d8);
        fVar21 = *(float *)(lVar16 + 0xa8) - fVar25;
        fVar23 = *(float *)(lVar16 + 0xa4) - fVar25;
        fVar24 = *pfVar20 - fVar25;
        if (fVar24 <= local_1d8) {
          local_1d8 = fVar24;
        }
        if (fVar23 <= fStack_1d4) {
          fStack_1d4 = fVar23;
        }
        if (fVar21 <= fStack_1d0) {
          fStack_1d0 = fVar21;
        }
        _fStack_1d0 = CONCAT44(uStack_17c,fStack_1d0);
        local_208 = *pfVar20 + fVar25;
        if (local_208 < local_1c8) {
          local_208 = local_1c8;
        }
        fStack_204 = *(float *)(lVar16 + 0xa4) + fVar25;
        fStack_200 = *(float *)(lVar16 + 0xa8) + fVar25;
        if (fStack_204 < fStack_1c4) {
          fStack_204 = fStack_1c4;
        }
        if (fStack_200 < fStack_1c0) {
          fStack_200 = fStack_1c0;
        }
        local_1c8 = local_208;
        fStack_1c4 = fStack_204;
        fStack_1c0 = fStack_200;
        uStack_1bc = uStack_1fc;
        FUN_18034c030(*(undefined8 *)(param_1 + 0x840),&local_1d8,&local_1c8);
      }
      plVar15 = *(longlong **)(param_1 + 0x840);
      *(undefined8 *)(param_1 + 0x840) = 0;
      if (plVar15 != (longlong *)0x0) {
        (**(code **)(*plVar15 + 0x38))();
      }
      *(undefined1 *)(param_1 + 0x848) = 0xff;
    }
  }
  return;
}




/* FUN_18061bbe0 @ 0x18061bbe0 */

/* WARNING: Removing unreachable block (ram,0x00018061c31d) */
/* WARNING: Removing unreachable block (ram,0x00018061c14f) */
/* WARNING: Removing unreachable block (ram,0x00018061c230) */
/* WARNING: Removing unreachable block (ram,0x00018061c3fd) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18061bbe0(longlong param_1,longlong param_2)

{
  char cVar1;
  undefined8 uVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined4 *puVar9;
  float *pfVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float local_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  float fStack_180;
  undefined4 uStack_17c;
  float local_178;
  float local_174;
  float local_170;
  undefined4 local_16c;
  float local_168;
  float local_164;
  float local_160;
  undefined4 local_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_128;
  float local_124;
  float local_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined1 local_c8 [16];
  undefined1 local_b8 [120];
  
  local_f8 = 0xfffffffffffffffe;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x48) < DAT_180e58eb0) && (_Init_thread_header(&DAT_180e58eb0), DAT_180e58eb0 == -1))
  {
    DAT_180e58eb4 = '\0';
    _Init_thread_footer(&DAT_180e58eb0);
  }
  uVar2 = *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298) + 0x248);
  puVar9 = (undefined4 *)FUN_180266c00(param_2,0,uVar2);
  local_118 = *puVar9;
  uStack_114 = puVar9[1];
  uStack_110 = puVar9[2];
  uStack_10c = puVar9[3];
  fVar4 = *(float *)(param_2 + 0x400);
  fVar5 = *(float *)(param_2 + 0x404);
  fVar6 = *(float *)(param_2 + 0x408);
  uStack_fc = *(undefined4 *)(param_2 + 0x40c);
  local_158 = _DAT_180b278e0;
  fStack_154 = _UNK_180b278e4;
  fStack_150 = _UNK_180b278e8;
  uStack_14c = _UNK_180b278ec;
  local_148 = _DAT_180b27900;
  fStack_144 = _UNK_180b27904;
  fStack_140 = _UNK_180b27908;
  uStack_13c = _UNK_180b2790c;
  iVar8 = *(char *)(param_1 + 0x868) + -1;
  lVar12 = (longlong)iVar8;
  fVar15 = _DAT_180b27900;
  fVar16 = _UNK_180b27904;
  fVar14 = _UNK_180b27908;
  uVar17 = _UNK_180b2790c;
  fStack_180 = _UNK_180b278e8;
  uVar18 = _UNK_180b278ec;
  if (-1 < iVar8) {
    local_16c = 0x7f7fffff;
    local_15c = 0x7f7fffff;
    lVar13 = lVar12 * 0x30;
    local_108 = fVar4;
    fStack_104 = fVar5;
    fStack_100 = fVar6;
    do {
      lVar11 = *(longlong *)(param_1 + 0x860) + lVar13;
      cVar1 = *(char *)(lVar11 + 0x2c);
      puVar9 = (undefined4 *)FUN_180266c00(param_2,cVar1,uVar2);
      local_e8 = *puVar9;
      uStack_e4 = puVar9[1];
      uStack_e0 = puVar9[2];
      uStack_dc = puVar9[3];
      pfVar10 = (float *)(param_2 + ((longlong)cVar1 + 0x40) * 0x10);
      fVar15 = *pfVar10;
      fVar16 = pfVar10[1];
      fVar14 = pfVar10[2];
      fStack_cc = pfVar10[3];
      local_d8 = fVar15;
      fStack_d4 = fVar16;
      fStack_d0 = fVar14;
      pfVar10 = (float *)FUN_1801f0cb0(&local_e8,local_c8,lVar11);
      local_170 = (fVar14 + pfVar10[2]) - fVar6;
      local_174 = (fVar16 + pfVar10[1]) - fVar5;
      local_178 = (fVar15 + *pfVar10) - fVar4;
      FUN_1802c7840(&local_118,&local_138,&local_178);
      pfVar10 = (float *)FUN_1801f0cb0(&local_e8,local_b8,lVar11 + 0x10);
      local_160 = (fVar14 + pfVar10[2]) - fVar6;
      local_164 = (fVar16 + pfVar10[1]) - fVar5;
      local_168 = (fVar15 + *pfVar10) - fVar4;
      FUN_1802c7840(&local_118,&local_128,&local_168);
      fVar15 = *(float *)(lVar11 + 0x24);
      fVar16 = local_128;
      local_198 = local_138;
      if (local_138 < local_128) {
        fVar16 = local_138;
        local_198 = local_128;
      }
      fVar14 = local_134;
      fStack_194 = local_124;
      if (local_134 < local_124) {
        fVar14 = local_124;
        fStack_194 = local_134;
      }
      fStack_190 = local_130;
      fStack_180 = local_120;
      if (local_130 < local_120) {
        fStack_190 = local_120;
        fStack_180 = local_130;
      }
      fStack_190 = fStack_190 + fVar15;
      fStack_194 = fStack_194 + fVar15;
      local_198 = local_198 + fVar15;
      fStack_180 = fStack_180 - fVar15;
      fVar7 = fVar16 - fVar15;
      if (local_158 < fVar16 - fVar15) {
        fVar7 = local_158;
      }
      local_158 = fVar7;
      fVar16 = fVar14 - fVar15;
      if (fStack_154 < fVar14 - fVar15) {
        fVar16 = fStack_154;
      }
      fStack_154 = fVar16;
      if (fStack_150 < fStack_180) {
        fStack_180 = fStack_150;
      }
      fStack_150 = fStack_180;
      uStack_14c = uStack_17c;
      if (local_198 < local_148) {
        local_198 = local_148;
      }
      if (fStack_194 < fStack_144) {
        fStack_194 = fStack_144;
      }
      if (fStack_190 < fStack_140) {
        fStack_190 = fStack_140;
      }
      local_148 = local_198;
      fStack_144 = fStack_194;
      fStack_140 = fStack_190;
      uStack_13c = uStack_18c;
      lVar13 = lVar13 + -0x30;
      lVar12 = lVar12 + -1;
      fVar15 = local_198;
      fVar16 = fStack_194;
      fVar14 = fStack_190;
      uVar17 = uStack_18c;
      uVar18 = uStack_17c;
    } while (-1 < lVar12);
  }
  uVar2 = _UNK_180b28868;
  *(undefined8 *)(param_1 + 0x880) = _DAT_180b28860;
  *(undefined8 *)(param_1 + 0x888) = uVar2;
  uVar2 = _UNK_180b28928;
  *(undefined8 *)(param_1 + 0x890) = _DAT_180b28920;
  *(undefined8 *)(param_1 + 0x898) = uVar2;
  lVar12 = 0;
  *(undefined4 *)(param_1 + 0x8b0) = 0;
  uVar2 = _UNK_180b28628;
  *(undefined8 *)(param_1 + 0x8a0) = _DAT_180b28620;
  *(undefined8 *)(param_1 + 0x8a8) = uVar2;
  local_198 = local_158;
  if (*(float *)(param_1 + 0x880) < local_158) {
    local_198 = *(float *)(param_1 + 0x880);
  }
  fStack_194 = fStack_154;
  if (*(float *)(param_1 + 0x884) < fStack_154) {
    fStack_194 = *(float *)(param_1 + 0x884);
  }
  fStack_190 = fStack_180;
  if (*(float *)(param_1 + 0x888) < fStack_180) {
    fStack_190 = *(float *)(param_1 + 0x888);
  }
  *(ulonglong *)(param_1 + 0x880) = CONCAT44(fStack_194,local_198);
  *(ulonglong *)(param_1 + 0x888) = CONCAT44(uStack_18c,fStack_190);
  local_198 = local_158;
  if (local_158 < *(float *)(param_1 + 0x890)) {
    local_198 = *(float *)(param_1 + 0x890);
  }
  fStack_194 = fStack_154;
  if (fStack_154 < *(float *)(param_1 + 0x894)) {
    fStack_194 = *(float *)(param_1 + 0x894);
  }
  fStack_190 = fStack_180;
  if (fStack_180 < *(float *)(param_1 + 0x898)) {
    fStack_190 = *(float *)(param_1 + 0x898);
  }
  *(ulonglong *)(param_1 + 0x890) = CONCAT44(fStack_194,local_198);
  *(ulonglong *)(param_1 + 0x898) = CONCAT44(uStack_18c,fStack_190);
  local_198 = fVar15;
  if (*(float *)(param_1 + 0x880) < fVar15) {
    local_198 = *(float *)(param_1 + 0x880);
  }
  fStack_194 = fVar16;
  if (*(float *)(param_1 + 0x884) < fVar16) {
    fStack_194 = *(float *)(param_1 + 0x884);
  }
  fStack_190 = fVar14;
  if (*(float *)(param_1 + 0x888) < fVar14) {
    fStack_190 = *(float *)(param_1 + 0x888);
  }
  *(ulonglong *)(param_1 + 0x880) = CONCAT44(fStack_194,local_198);
  *(ulonglong *)(param_1 + 0x888) = CONCAT44(uStack_18c,fStack_190);
  local_198 = fVar15;
  if (fVar15 < *(float *)(param_1 + 0x890)) {
    local_198 = *(float *)(param_1 + 0x890);
  }
  fStack_194 = fVar16;
  if (fVar16 < *(float *)(param_1 + 0x894)) {
    fStack_194 = *(float *)(param_1 + 0x894);
  }
  fStack_190 = fVar14;
  if (fVar14 < *(float *)(param_1 + 0x898)) {
    fStack_190 = *(float *)(param_1 + 0x898);
  }
  *(ulonglong *)(param_1 + 0x890) = CONCAT44(fStack_194,local_198);
  *(ulonglong *)(param_1 + 0x898) = CONCAT44(uStack_18c,fStack_190);
  if (*(longlong *)(param_1 + 0x8b8) != 0) {
    lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
  }
  *(float *)(lVar12 + 600) = local_158;
  *(float *)(lVar12 + 0x25c) = fStack_154;
  *(float *)(lVar12 + 0x260) = fStack_180;
  *(undefined4 *)(lVar12 + 0x264) = uVar18;
  *(float *)(lVar12 + 0x268) = fVar15;
  *(float *)(lVar12 + 0x26c) = fVar16;
  *(float *)(lVar12 + 0x270) = fVar14;
  *(undefined4 *)(lVar12 + 0x274) = uVar17;
  pfVar10 = *(float **)(param_1 + 0x870);
  if ((pfVar10 != (float *)0x0) && (*(longlong *)(param_1 + 0x878) != 0)) {
    if ((pfVar10[4] <= fVar15 && fVar15 != pfVar10[4]) ||
       ((pfVar10[5] <= fVar16 && fVar16 != pfVar10[5] ||
        (pfVar10[6] <= fVar14 && fVar14 != pfVar10[6])))) {
      do {
      } while (DAT_180e58eb4 != '\0');
      LOCK();
      UNLOCK();
      pfVar3 = *(float **)(param_1 + 0x870);
      local_198 = fVar15;
      if (*pfVar3 < fVar15) {
        local_198 = *pfVar3;
      }
      fStack_194 = fVar16;
      if (pfVar3[1] < fVar16) {
        fStack_194 = pfVar3[1];
      }
      fStack_190 = fVar14;
      if (pfVar3[2] < fVar14) {
        fStack_190 = pfVar3[2];
      }
      *(ulonglong *)pfVar3 = CONCAT44(fStack_194,local_198);
      *(ulonglong *)(pfVar3 + 2) = CONCAT44(uStack_18c,fStack_190);
      local_198 = fVar15;
      if (fVar15 < pfVar3[4]) {
        local_198 = pfVar3[4];
      }
      fStack_194 = fVar16;
      if (fVar16 < pfVar3[5]) {
        fStack_194 = pfVar3[5];
      }
      fStack_190 = fVar14;
      if (fVar14 < pfVar3[6]) {
        fStack_190 = pfVar3[6];
      }
      *(ulonglong *)(pfVar3 + 4) = CONCAT44(fStack_194,local_198);
      *(ulonglong *)(pfVar3 + 6) = CONCAT44(uStack_18c,fStack_190);
      DAT_180e58eb4 = '\0';
    }
    if (((local_158 < *pfVar10) || (fStack_154 < pfVar10[1])) || (fStack_180 < pfVar10[2])) {
      do {
      } while (DAT_180e58eb4 != '\0');
      LOCK();
      UNLOCK();
      pfVar10 = *(float **)(param_1 + 0x870);
      local_198 = local_158;
      if (*pfVar10 < local_158) {
        local_198 = *pfVar10;
      }
      fStack_194 = fStack_154;
      if (pfVar10[1] < fStack_154) {
        fStack_194 = pfVar10[1];
      }
      fStack_190 = fStack_180;
      if (pfVar10[2] < fStack_180) {
        fStack_190 = pfVar10[2];
      }
      *(ulonglong *)pfVar10 = CONCAT44(fStack_194,local_198);
      *(ulonglong *)(pfVar10 + 2) = CONCAT44(uStack_18c,fStack_190);
      local_198 = local_158;
      if (local_158 < pfVar10[4]) {
        local_198 = pfVar10[4];
      }
      fStack_194 = fStack_154;
      if (fStack_154 < pfVar10[5]) {
        fStack_194 = pfVar10[5];
      }
      fStack_190 = fStack_180;
      if (fStack_180 < pfVar10[6]) {
        fStack_190 = pfVar10[6];
      }
      *(ulonglong *)(pfVar10 + 4) = CONCAT44(fStack_194,local_198);
      *(ulonglong *)(pfVar10 + 6) = CONCAT44(uStack_18c,fStack_190);
      DAT_180e58eb4 = '\0';
    }
    pfVar10 = *(float **)(param_1 + 0x878);
    if (((pfVar10[4] <= fVar15 && fVar15 != pfVar10[4]) ||
        (pfVar10[5] <= fVar16 && fVar16 != pfVar10[5])) ||
       (pfVar10[6] <= fVar14 && fVar14 != pfVar10[6])) {
      do {
      } while (DAT_180e58eb4 != '\0');
      LOCK();
      UNLOCK();
      pfVar3 = *(float **)(param_1 + 0x878);
      local_198 = fVar15;
      if (*pfVar3 < fVar15) {
        local_198 = *pfVar3;
      }
      fStack_194 = fVar16;
      if (pfVar3[1] < fVar16) {
        fStack_194 = pfVar3[1];
      }
      fStack_190 = fVar14;
      if (pfVar3[2] < fVar14) {
        fStack_190 = pfVar3[2];
      }
      *(ulonglong *)pfVar3 = CONCAT44(fStack_194,local_198);
      *(ulonglong *)(pfVar3 + 2) = CONCAT44(uStack_18c,fStack_190);
      local_198 = fVar15;
      if (fVar15 < pfVar3[4]) {
        local_198 = pfVar3[4];
      }
      fStack_194 = fVar16;
      if (fVar16 < pfVar3[5]) {
        fStack_194 = pfVar3[5];
      }
      fStack_190 = fVar14;
      if (fVar14 < pfVar3[6]) {
        fStack_190 = pfVar3[6];
      }
      *(ulonglong *)(pfVar3 + 4) = CONCAT44(fStack_194,local_198);
      *(ulonglong *)(pfVar3 + 6) = CONCAT44(uStack_18c,fStack_190);
      DAT_180e58eb4 = '\0';
    }
    if (((local_158 < *pfVar10) || (fStack_154 < pfVar10[1])) || (fStack_180 < pfVar10[2])) {
      do {
      } while (DAT_180e58eb4 != '\0');
      LOCK();
      UNLOCK();
      pfVar10 = *(float **)(param_1 + 0x878);
      local_198 = local_158;
      if (*pfVar10 < local_158) {
        local_198 = *pfVar10;
      }
      fStack_194 = fStack_154;
      if (pfVar10[1] < fStack_154) {
        fStack_194 = pfVar10[1];
      }
      fStack_190 = fStack_180;
      if (pfVar10[2] < fStack_180) {
        fStack_190 = pfVar10[2];
      }
      *(ulonglong *)pfVar10 = CONCAT44(fStack_194,local_198);
      *(ulonglong *)(pfVar10 + 2) = CONCAT44(uStack_18c,fStack_190);
      local_198 = local_158;
      if (local_158 < pfVar10[4]) {
        local_198 = pfVar10[4];
      }
      fStack_194 = fStack_154;
      if (fStack_154 < pfVar10[5]) {
        fStack_194 = pfVar10[5];
      }
      fStack_190 = fStack_180;
      if (fStack_180 < pfVar10[6]) {
        fStack_190 = pfVar10[6];
      }
      *(ulonglong *)(pfVar10 + 4) = CONCAT44(fStack_194,local_198);
      *(ulonglong *)(pfVar10 + 6) = CONCAT44(uStack_18c,fStack_190);
      DAT_180e58eb4 = '\0';
    }
  }
  return;
}




/* FUN_18061c520 @ 0x18061c520 */

void FUN_18061c520(longlong param_1,longlong param_2)

{
  int *piVar1;
  short *psVar2;
  uint uVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined8 uVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  ulonglong uVar14;
  undefined1 local_70 [8];
  undefined8 local_68;
  undefined1 *local_60;
  longlong *local_58;
  
  uVar6 = DAT_180b26c6c;
  local_68 = 0xfffffffffffffffe;
  plVar10 = (longlong *)(param_1 + 0x90);
  lVar12 = 5;
  plVar13 = plVar10;
  do {
    if (*plVar13 != 0) {
      piVar1 = (int *)(param_2 + 0x1044e70);
      if (*(longlong *)(param_2 + 0x1044e80) - *(longlong *)(param_2 + 0x1044e78) >> 2 == 0) {
        FUN_1805d66e0(piVar1);
      }
      puVar7 = (uint *)(*(longlong *)(param_2 + 0x1044e80) + -4);
      uVar3 = *puVar7;
      *(uint **)(param_2 + 0x1044e80) = puVar7;
      uVar14 = (ulonglong)(uVar3 >> 4);
      lVar11 = (ulonglong)(uVar3 & 0xf) * 0x40;
      *(undefined4 *)(lVar11 + 8 + *(longlong *)(*(longlong *)(param_2 + 0x1044e98) + uVar14 * 8)) =
           1;
      *(int *)(param_2 + 0x1044eb8) = *(int *)(param_2 + 0x1044eb8) + 1;
      if (*piVar1 <= (int)uVar3) {
        *piVar1 = uVar3 + 1;
      }
      plVar9 = (longlong *)(*(longlong *)(*(longlong *)(param_2 + 0x1044e98) + uVar14 * 8) + lVar11)
      ;
      if ((undefined **)*plVar9 == Fading_out_entity::vftable) {
        plVar9[2] = 0;
        plVar4 = (longlong *)plVar9[3];
        plVar9[3] = 0;
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x38))();
        }
      }
      else {
        (*(code *)((undefined **)*plVar9)[1])(plVar9);
      }
      lVar5 = *(longlong *)(*(longlong *)(param_2 + 0x1044e98) + uVar14 * 8);
      local_60 = local_70;
      uVar8 = FUN_1805b9270(plVar10,local_70);
      FUN_1806906a0(lVar5 + lVar11,param_2,uVar8,uVar6,1);
      uVar8 = *(undefined8 *)(param_1 + 0x8b8);
      plVar9 = (longlong *)*plVar13;
      local_58 = plVar9;
      if (plVar9 != (longlong *)0x0) {
        (**(code **)(*plVar9 + 0x28))(plVar9);
      }
      FUN_180346f50(uVar8,plVar9,0,1,0,0x1f5,2);
      if (plVar9 != (longlong *)0x0) {
        (**(code **)(*plVar9 + 0x38))(plVar9);
      }
      lVar11 = *(longlong *)(param_1 + 0x8b8);
      psVar2 = (short *)(lVar11 + 0x2d8);
      *psVar2 = *psVar2 + 1;
      if (*(longlong *)(lVar11 + 0x170) != 0) {
        FUN_18034ba20();
      }
      FUN_1806d39c0(plVar10,0);
    }
    plVar10 = plVar10 + 0x30;
    plVar13 = plVar13 + 0x30;
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  return;
}




/* FUN_18061c740 @ 0x18061c740 */

void FUN_18061c740(longlong param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar2 = 0;
  uVar4 = uVar2;
  if (*(longlong *)(param_1 + 0x818) - *(longlong *)(param_1 + 0x810) >> 3 != 0) {
    do {
      uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
      FUN_1806dab40(*(undefined8 *)(uVar2 + *(longlong *)(param_1 + 0x810)),0,0,uVar1,uVar1,0);
      uVar2 = uVar2 + 8;
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while ((ulonglong)(longlong)(int)uVar3 <
             (ulonglong)(*(longlong *)(param_1 + 0x818) - *(longlong *)(param_1 + 0x810) >> 3));
  }
  return;
}




/* FUN_18061c7d0 @ 0x18061c7d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18061c7d0(longlong param_1,uint *param_2,float *param_3,undefined8 param_4)

{
  uint uVar1;
  longlong ****pppplVar2;
  longlong ***ppplVar3;
  longlong *plVar4;
  float *pfVar5;
  longlong lVar6;
  uint uVar7;
  longlong ****pppplVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong *****ppppplVar11;
  longlong lVar12;
  longlong *****ppppplVar13;
  longlong *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  void *pvVar17;
  longlong ****pppplVar18;
  undefined8 *puVar19;
  longlong lVar20;
  undefined8 *_Src;
  bool bVar21;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  float fVar22;
  float fVar23;
  undefined1 auStack_1f8 [32];
  longlong ****local_1d8;
  longlong ****local_1d0;
  longlong ****local_1c8;
  undefined8 local_1c0;
  undefined8 **local_1b8;
  longlong ****local_1a8;
  undefined4 local_1a0;
  longlong *local_198;
  longlong ****local_190;
  undefined8 local_188;
  float fStack_180;
  float fStack_17c;
  undefined8 local_178;
  longlong ****local_170;
  float *local_168;
  longlong ****local_160;
  longlong ****local_158;
  longlong ***local_150;
  undefined8 *local_148;
  undefined8 *puStack_140;
  undefined8 *local_138;
  undefined4 local_130;
  longlong ****local_128;
  longlong ****local_120;
  longlong *local_118;
  longlong ***local_110;
  float *local_108;
  longlong ****local_100;
  longlong ***local_f8;
  longlong local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  longlong ****local_d8;
  float **local_d0;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  
  local_e0 = 0xfffffffffffffffe;
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_1f8;
  ppppplVar13 = (longlong *****)0x0;
  local_1a0 = 0;
  fStack_c4 = param_3[1];
  fStack_c0 = param_3[2];
  fStack_bc = param_3[3];
  local_b8 = *(undefined8 *)(param_3 + 4);
  uStack_b0 = *(undefined8 *)(param_3 + 6);
  local_a8 = *(undefined8 *)(param_3 + 8);
  uStack_a0 = *(undefined8 *)(param_3 + 10);
  local_98 = *(undefined8 *)(param_3 + 0xc);
  uStack_90 = *(undefined8 *)(param_3 + 0xe);
  local_88 = *(undefined8 *)(param_3 + 0x10);
  uStack_80 = *(undefined8 *)(param_3 + 0x12);
  local_c8 = (float)(int)*param_3;
  local_f0 = param_1;
  local_e8 = param_4;
  pppplVar8 = (longlong ****)crash_write_dump(DAT_180d9d9a8,0x574,4,3);
  *(undefined4 *)((longlong)pppplVar8 + 0x56c) = 0x41c64e6d;
  *(undefined1 *)(pppplVar8 + 0xae) = 0;
  local_1d8._0_4_ = param_2[7];
  local_f8 = (longlong ***)pppplVar8;
  FUN_180647480(pppplVar8,param_2[9],param_2[8],&local_c8);
  local_1d8 = (longlong ****)CONCAT44(local_1d8._4_4_,*(undefined4 *)((longlong)pppplVar8 + 0x55c));
  FUN_18058b730(&DAT_180da4aa0,*(undefined4 *)(pppplVar8 + 2),
                *(undefined4 *)((longlong)pppplVar8 + 0x14),
                *(undefined4 *)((longlong)pppplVar8 + 0x53c));
  fVar22 = DAT_180b268dc;
  pppplVar2 = *(longlong *****)(param_1 + 0x298);
  local_150 = (longlong ***)pppplVar2;
  if ((*param_2 & 0x20) != 0) {
    local_1d8 = (longlong ****)CONCAT44(local_1d8._4_4_,param_2[2]);
    uVar9 = get_body_meta_mesh(&DAT_180da4aa0,param_2[9],param_2[8],
                          *(undefined4 *)((longlong)pppplVar8 + 0x53c));
    uVar10 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
    ppppplVar11 = (longlong *****)FUN_1802b58b0(uVar10);
    local_170 = (longlong ****)ppppplVar11;
    if (ppppplVar11 != (longlong *****)0x0) {
      (*(code *)(*ppppplVar11)[5])(ppppplVar11);
    }
    local_1a0 = 1;
    FUN_1802b62a0(uVar9,ppppplVar11,1);
    fVar23 = *(float *)(pppplVar8 + 0xa8);
    if (DAT_180b26de4 <= *(float *)(pppplVar8 + 0xa8)) {
      fVar23 = DAT_180b26de4;
    }
    ppplVar3 = (*ppppplVar11)[0x23];
    uVar7 = FUN_18058b940(&DAT_180da4aa0,pppplVar8);
    fStack_17c = (float)(uVar7 >> 0x18) * fVar22;
    local_188 = (longlong *****)
                CONCAT44((float)(uVar7 >> 8 & 0xff) * fVar22,(float)(uVar7 >> 0x10 & 0xff) * fVar22)
    ;
    fStack_180 = (float)(uVar7 & 0xff) * fVar22;
    (*(code *)ppplVar3)(ppppplVar11,&local_188);
    fStack_17c = (float)(-(int)(fVar23 * fVar23 * DAT_180b27410) - 1U & 0xff) * fVar22;
    local_188 = (longlong *****)CONCAT44(fVar22 * 0.0,fVar22 * 0.0);
    fStack_180 = fVar22 * 0.0;
    pppplVar18 = ppppplVar11[7];
    if (pppplVar18 < ppppplVar11[8]) {
      do {
        ppplVar3 = *pppplVar18;
        ppplVar3[0x49] = (longlong **)local_188;
        ppplVar3[0x4a] = (longlong **)CONCAT44(fStack_17c,fStack_180);
        pppplVar18 = pppplVar18 + 2;
      } while (pppplVar18 < ppppplVar11[8]);
    }
    FUN_18035b0c0(pppplVar2,ppppplVar11);
    if (param_2[1] != 0) {
      local_1d8 = (longlong ****)
                  CONCAT44(local_1d8._4_4_,*(undefined4 *)((longlong)pppplVar8 + 0x53c));
      lVar12 = get_underwear_mesh(&DAT_180da4aa0,param_2[9],param_2[8]);
      if (lVar12 != 0) {
        FUN_1802b6220(lVar12,&local_178);
        local_1a8 = (longlong ****)local_178;
        if (local_178 != (longlong *****)0x0) {
          (*(code *)(*local_178)[5])();
        }
        local_158 = (longlong ****)&local_1a8;
        FUN_18035b0c0(pppplVar2,local_1a8);
        if ((longlong *****)local_1a8 != (longlong *****)0x0) {
          (*(code *)(*local_1a8)[7])();
        }
        if (local_178 != (longlong *****)0x0) {
          (*(code *)(*local_178)[7])();
        }
      }
    }
    local_1a0 = 0;
    (*(code *)(*ppppplVar11)[7])(ppppplVar11);
  }
  local_128 = (longlong ****)0x0;
  local_120 = (longlong ****)0x0;
  if ((*param_2 & 0x80) != 0) {
    uVar9 = get_hands_mesh(&DAT_180da4aa0,param_2[9],param_2[8],
                          *(undefined4 *)((longlong)pppplVar8 + 0x53c));
    uVar10 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
    ppppplVar13 = (longlong *****)FUN_1802b58b0(uVar10);
    local_190 = (longlong ****)ppppplVar13;
    local_128 = (longlong ****)ppppplVar13;
    if (ppppplVar13 != (longlong *****)0x0) {
      (*(code *)(*ppppplVar13)[5])(ppppplVar13);
    }
    local_1a0 = 2;
    FUN_1802b62a0(uVar9,ppppplVar13,1);
    local_190 = (longlong ****)0x0;
    local_198 = (longlong *)0x0;
    local_1a0 = 0;
    ppplVar3 = (*ppppplVar13)[0x23];
    local_120 = (longlong ****)ppppplVar13;
    uVar7 = FUN_18058b940(&DAT_180da4aa0,pppplVar8);
    fStack_17c = (float)(uVar7 >> 0x18) * fVar22;
    local_188 = (longlong *****)
                CONCAT44((float)(uVar7 >> 8 & 0xff) * fVar22,(float)(uVar7 >> 0x10 & 0xff) * fVar22)
    ;
    fStack_180 = (float)(uVar7 & 0xff) * fVar22;
    (*(code *)ppplVar3)(ppppplVar13,&local_188);
    local_1a8 = (longlong ****)ppppplVar13;
    (*(code *)(*ppppplVar13)[5])(ppppplVar13);
    local_170 = (longlong ****)&local_1a8;
    FUN_18035b0c0(pppplVar2,local_1a8);
    if ((longlong *****)local_1a8 != (longlong *****)0x0) {
      (*(code *)(*local_1a8)[7])();
    }
  }
  if ((*param_2 & 0x100) != 0) {
    uVar9 = FUN_18058c1e0(&DAT_180da4aa0,param_2[9],param_2[8],
                          *(undefined4 *)((longlong)pppplVar8 + 0x53c));
    uVar10 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
    ppppplVar11 = (longlong *****)FUN_1802b58b0(uVar10);
    local_170 = (longlong ****)ppppplVar11;
    if (ppppplVar11 != (longlong *****)0x0) {
      (*(code *)(*ppppplVar11)[5])(ppppplVar11);
    }
    local_1a0 = 4;
    FUN_1802b62a0(uVar9,ppppplVar11,1);
    ppplVar3 = (*ppppplVar11)[0x23];
    uVar7 = FUN_18058b940(&DAT_180da4aa0,pppplVar8);
    fStack_17c = (float)(uVar7 >> 0x18) * fVar22;
    local_188 = (longlong *****)
                CONCAT44((float)(uVar7 >> 8 & 0xff) * fVar22,(float)(uVar7 >> 0x10 & 0xff) * fVar22)
    ;
    fStack_180 = (float)(uVar7 & 0xff) * fVar22;
    (*(code *)ppplVar3)(ppppplVar11,&local_188);
    local_1a8 = (longlong ****)ppppplVar11;
    (*(code *)(*ppppplVar11)[5])(ppppplVar11);
    local_158 = (longlong ****)&local_1a8;
    FUN_18035b0c0(pppplVar2,local_1a8);
    if ((longlong *****)local_1a8 != (longlong *****)0x0) {
      (*(code *)(*local_1a8)[7])();
    }
    local_1a0 = 0;
    (*(code *)(*ppppplVar11)[7])(ppppplVar11);
  }
  ppppplVar11 = (longlong *****)0x0;
  local_158 = (longlong ****)0x0;
  if ((*param_2 & 1) != 0) {
    if (((param_2[3] & 0xfffffffa) == 0) && (param_2[3] != 5)) {
      uVar9 = 0;
    }
    else {
      uVar9 = 1;
    }
    uVar9 = FUN_180647a90(pppplVar8,uVar9);
    local_118 = (longlong *)0x0;
    local_110 = (longlong ***)0x0;
    local_108 = (float *)0x0;
    local_100 = (longlong ****)0x0;
    plVar14 = (longlong *)get_eyelashes_mat(uVar9,&local_198,pppplVar8);
    plVar4 = (longlong *)*plVar14;
    *plVar14 = 0;
    local_190 = (longlong ****)0x0;
    uVar9 = extraout_XMM0_Qa;
    local_118 = plVar4;
    if (local_198 != (longlong *)0x0) {
      uVar9 = (**(code **)(*local_198 + 0x38))();
    }
    plVar14 = (longlong *)FUN_18058cd20(uVar9,&local_198,pppplVar8,param_2[3]);
    pppplVar2 = (longlong ****)*plVar14;
    *plVar14 = 0;
    local_190 = (longlong ****)0x0;
    uVar9 = extraout_XMM0_Qa_00;
    local_110 = (longlong ***)pppplVar2;
    if (local_198 != (longlong *)0x0) {
      uVar9 = (**(code **)(*local_198 + 0x38))();
    }
    puVar15 = (undefined8 *)FUN_18058cfa0(uVar9,&local_198,pppplVar8,param_2[4]);
    pfVar5 = (float *)*puVar15;
    *puVar15 = 0;
    local_190 = (longlong ****)0x0;
    uVar9 = extraout_XMM0_Qa_01;
    local_108 = pfVar5;
    if (local_198 != (longlong *)0x0) {
      uVar9 = (**(code **)(*local_198 + 0x38))();
    }
    puVar15 = (undefined8 *)FUN_18058cb60(uVar9,&local_160,pppplVar8);
    ppppplVar11 = (longlong *****)*puVar15;
    *puVar15 = 0;
    local_190 = (longlong ****)0x0;
    local_170 = (longlong ****)ppppplVar11;
    local_100 = (longlong ****)ppppplVar11;
    if (local_160 != (longlong ****)0x0) {
      (*(code *)(*local_160)[7])();
    }
    local_160 = (longlong ****)crash_write_dump(DAT_180d9d9a8,0x1a8,8,0x12);
    local_190 = (longlong ****)&local_178;
    local_178 = ppppplVar11;
    if (ppppplVar11 != (longlong *****)0x0) {
      (*(code *)(*ppppplVar11)[5])(ppppplVar11);
    }
    local_d8 = (longlong ****)&local_1a8;
    local_1a8 = pppplVar2;
    if (pppplVar2 != (longlong ****)0x0) {
      (*(code *)(*pppplVar2)[5])(pppplVar2);
    }
    local_d0 = &local_168;
    local_168 = pfVar5;
    if (pfVar5 != (float *)0x0) {
      (**(code **)(*(longlong *)pfVar5 + 0x28))(pfVar5);
    }
    local_188 = (longlong *****)&local_198;
    local_198 = plVar4;
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x28))(plVar4);
    }
    local_1c0 = CONCAT71(local_1c0._1_7_,1);
    local_1c8 = (longlong ****)CONCAT71(local_1c8._1_7_,1);
    local_1d0 = (longlong ****)0x0;
    local_1d8 = (longlong ****)&local_178;
    ppppplVar11 = (longlong *****)FUN_180622140(local_160,&local_198,&local_168,&local_1a8);
    if (ppppplVar11 != (longlong *****)0x0) {
      local_160 = (longlong ****)ppppplVar11;
      (*(code *)(*ppppplVar11)[5])(ppppplVar11);
    }
    local_160 = (longlong ****)0x0;
    local_1a8 = (longlong ****)ppppplVar11;
    local_158 = (longlong ****)ppppplVar11;
    if (ppppplVar11 != (longlong *****)0x0) {
      (*(code *)(*ppppplVar11)[5])(ppppplVar11);
    }
    local_188 = &local_1a8;
    FUN_18035b0c0(local_150,local_1a8);
    if ((longlong *****)local_1a8 != (longlong *****)0x0) {
      (*(code *)(*local_1a8)[7])();
    }
    *(undefined1 *)(ppppplVar11 + 0x32) = 0;
    (*(code *)(*ppppplVar11)[0x3a])(ppppplVar11,0x40000000,0xffffffff);
    *(bool *)((longlong)ppppplVar11 + 0x194) = *(byte *)((longlong)param_2 + 0x1a) != 0;
    *(bool *)((longlong)ppppplVar11 + 0x193) = *(byte *)((longlong)param_2 + 0x19) != 0;
    uVar7 = param_2[4];
    uVar1 = param_2[3];
    ppppplVar11[0x30] = (longlong ****)local_150;
    *(uint *)((longlong)ppppplVar11 + 0x174) = uVar1;
    *(uint *)(ppppplVar11 + 0x2f) = uVar7;
    ppppplVar11[0x31] = pppplVar8;
    *(undefined1 *)((longlong)pppplVar8 + 0x565) = 0;
    *(undefined4 *)(ppppplVar11[0x31] + 0xad) = 0;
    FUN_1806258a0(ppppplVar11,local_150,param_2[5]);
    FUN_180623bf0(ppppplVar11,1,0);
    if ((longlong *****)local_170 != (longlong *****)0x0) {
      (*(code *)(*local_170)[7])();
    }
    if (pfVar5 != (float *)0x0) {
      (**(code **)(*(longlong *)pfVar5 + 0x38))(pfVar5);
    }
    if (pppplVar2 != (longlong ****)0x0) {
      (*(code *)(*pppplVar2)[7])(pppplVar2);
    }
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x38))(plVar4);
    }
  }
  local_148 = (undefined8 *)0x0;
  puStack_140 = (undefined8 *)0x0;
  local_138 = (undefined8 *)0x0;
  local_130 = 3;
  uVar7 = FUN_18058b6c0(*(undefined4 *)(pppplVar8 + 2),*(undefined4 *)((longlong)pppplVar8 + 0x14),
                        *(undefined4 *)((longlong)pppplVar8 + 0x53c));
  puVar16 = (undefined8 *)&DAT_180da4b88;
  puVar15 = DAT_180da4b98;
  while (puVar15 != (undefined8 *)0x0) {
    if (*(uint *)(puVar15 + 4) < uVar7) {
      puVar15 = (undefined8 *)*puVar15;
    }
    else {
      puVar16 = puVar15;
      puVar15 = (undefined8 *)puVar15[1];
    }
  }
  local_1a8._0_4_ = uVar7;
  if ((puVar16 == (undefined8 *)&DAT_180da4b88) || (uVar7 < *(uint *)(puVar16 + 4))) {
    local_1d8 = (longlong ****)&local_1a8;
    puVar16 = (undefined8 *)FUN_180591120(&DAT_180da4b88,&local_188,&DAT_180da4b88,puVar16);
    puVar16 = (undefined8 *)*puVar16;
  }
  local_170 = (longlong ****)puVar16[5];
  lVar12 = (longlong)*(int *)((longlong)local_170 + 0x298);
  local_190 = (longlong ****)lVar12;
  FUN_1800f7e50(&local_148,lVar12);
  pppplVar2 = local_170;
  uVar7 = param_2[4];
  local_1a8 = (longlong ****)CONCAT44(local_1a8._4_4_,uVar7);
  puVar15 = local_148;
  if (0 < lVar12) {
    lVar20 = 0;
    local_168 = (float *)((longlong)pppplVar8 + 0x3c);
    puVar16 = local_138;
    puVar19 = puStack_140;
    _Src = local_148;
    do {
      fVar22 = *local_168;
      if ((uVar7 == 5) &&
         (*(char *)(*(longlong *)((longlong)pppplVar2 + 0x290) + 0x51 + lVar20) != '\0')) {
        fVar22 = 0.0;
      }
      lVar6 = *(longlong *)((longlong)pppplVar2 + 0x290);
      fVar22 = (*(float *)(lVar6 + 0x4c + lVar20) - *(float *)(lVar6 + 0x48 + lVar20)) * fVar22 +
               *(float *)(lVar6 + 0x48 + lVar20);
      puVar15 = _Src;
      if (fVar22 != 0.0) {
        local_178 = (longlong *****)CONCAT44(fVar22,*(undefined4 *)(lVar6 + 0x44 + lVar20));
        if (puVar19 < puVar16) {
          *puVar19 = local_178;
          local_190 = (longlong ****)lVar12;
        }
        else {
          local_170 = (longlong ****)((longlong)puVar19 - (longlong)_Src);
          lVar12 = (longlong)local_170 >> 3;
          if (lVar12 == 0) {
            local_198 = (longlong *)0x1;
LAB_18061d26d:
            puVar15 = (undefined8 *)
                      crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)local_198 * 8,(undefined1)local_130);
          }
          else {
            local_198 = (longlong *)(lVar12 * 2);
            if (local_198 != (longlong *)0x0) goto LAB_18061d26d;
            puVar15 = (undefined8 *)0x0;
          }
          bVar21 = _Src != puVar19;
          puVar19 = puVar15;
          if (bVar21) {
            pvVar17 = memmove(puVar15,_Src,(size_t)local_170);
            puVar19 = (undefined8 *)((longlong)pvVar17 + lVar12 * 8);
          }
          *puVar19 = local_178;
          if (_Src != (undefined8 *)0x0) {
            FUN_18074b280(_Src);
          }
          puVar16 = puVar15 + (longlong)local_198;
          local_148 = puVar15;
          local_138 = puVar16;
        }
        puVar19 = puVar19 + 1;
        lVar12 = (longlong)local_190;
        uVar7 = (uint)local_1a8;
        puStack_140 = puVar19;
      }
      local_168 = local_168 + 1;
      lVar20 = lVar20 + 0xa8;
      lVar12 = lVar12 + -1;
      _Src = puVar15;
      local_190 = (longlong ****)lVar12;
    } while (lVar12 != 0);
    local_190 = (longlong ****)0x0;
    ppppplVar13 = (longlong *****)local_128;
    pppplVar8 = (longlong ****)local_f8;
  }
  local_1b8 = &local_148;
  local_1c0 = local_e8;
  local_1d8 = (longlong ****)CONCAT44(local_1d8._4_4_,*(undefined4 *)((longlong)pppplVar8 + 0x53c));
  local_1d0 = (longlong ****)ppppplVar11;
  local_1c8 = (longlong ****)ppppplVar13;
  FUN_18064a250(*(undefined8 *)(*(longlong *)(local_f0 + 0x298) + 0x250),local_150[0x49],
                *(undefined4 *)(pppplVar8 + 2),*(undefined4 *)((longlong)pppplVar8 + 0x14));
  if (puVar15 != (undefined8 *)0x0) {
    FUN_18074b280(puVar15);
  }
  if (ppppplVar11 != (longlong *****)0x0) {
    (*(code *)(*ppppplVar11)[7])(ppppplVar11);
  }
  if (ppppplVar13 != (longlong *****)0x0) {
    (*(code *)(*ppppplVar13)[7])(ppppplVar13);
  }
  return;
}




/* FUN_18061d3c0 @ 0x18061d3c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18061d3c0(longlong param_1,uint *param_2,float *param_3,undefined1 param_4,
                  undefined1 param_5)

{
  undefined8 *puVar1;
  code *pcVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong *plVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  undefined1 auStack_108 [32];
  undefined8 **local_e8;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 *local_b8;
  longlong *local_b0;
  undefined8 local_a8;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  ulonglong local_48;
  
  local_a8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_d8 = (longlong *)((ulonglong)local_d8 & 0xffffffff00000000);
  fStack_94 = param_3[1];
  fStack_90 = param_3[2];
  fStack_8c = param_3[3];
  local_88 = *(undefined8 *)(param_3 + 4);
  uStack_80 = *(undefined8 *)(param_3 + 6);
  local_78 = *(undefined8 *)(param_3 + 8);
  uStack_70 = *(undefined8 *)(param_3 + 10);
  local_68 = *(undefined8 *)(param_3 + 0xc);
  uStack_60 = *(undefined8 *)(param_3 + 0xe);
  local_58 = param_3[0x10];
  fStack_54 = param_3[0x11];
  fStack_50 = param_3[0x12];
  fStack_4c = param_3[0x13];
  local_98 = (float)(int)*param_3;
  lVar4 = crash_write_dump(DAT_180d9d9a8,0x574,4,3);
  *(undefined4 *)(lVar4 + 0x56c) = 0x41c64e6d;
  *(undefined1 *)(lVar4 + 0x570) = 0;
  local_e8._0_4_ = param_2[7];
  FUN_180647480(lVar4,param_2[9],param_2[8],&local_98);
  local_e8 = (undefined8 **)CONCAT44(local_e8._4_4_,*(undefined4 *)(lVar4 + 0x55c));
  fVar8 = (float)FUN_18058b730(&DAT_180da4aa0,*(undefined4 *)(lVar4 + 0x10),
                               *(undefined4 *)(lVar4 + 0x14),*(undefined4 *)(lVar4 + 0x53c));
  fVar10 = *(float *)(param_1 + 0x8d0) - fVar8;
  if (((fVar10 <= DAT_180b275cc) || (DAT_180b268a0 <= fVar10)) &&
     (*(float *)(param_1 + 0x8d0) = fVar8, DAT_180da4d60 != 0)) {
    *(undefined1 *)(DAT_180da4d60 + 0x1044854) = 1;
  }
  *(undefined4 *)(param_1 + 0x91c) = *(undefined4 *)(lVar4 + 0x53c);
  uVar3 = FUN_18058b640(lVar4);
  local_b8 = (undefined8 *)CONCAT44(local_b8._4_4_,uVar3);
  puVar5 = (undefined8 *)&DAT_180da4b88;
  puVar1 = DAT_180da4b98;
  while (puVar1 != (undefined8 *)0x0) {
    if (*(uint *)(puVar1 + 4) < uVar3) {
      puVar1 = (undefined8 *)*puVar1;
    }
    else {
      puVar5 = puVar1;
      puVar1 = (undefined8 *)puVar1[1];
    }
  }
  if ((puVar5 == (undefined8 *)&DAT_180da4b88) || (uVar3 < *(uint *)(puVar5 + 4))) {
    local_e8 = &local_b8;
    puVar5 = (undefined8 *)FUN_180591120(&DAT_180da4b88,&local_b0,&DAT_180da4b88,puVar5);
    puVar5 = (undefined8 *)*puVar5;
  }
  uVar9 = FUN_18061f8d0(param_1,(*(longlong *)
                                  (*(longlong *)(puVar5[5] + 0x3b8) +
                                  (longlong)*(int *)(lVar4 + 0x24) * 8) - DAT_180da4dd0) / 0x60,
                        *(undefined4 *)(lVar4 + 0x560));
  FUN_18061d7d0(uVar9,param_2,lVar4);
  FUN_18061db00(param_1,param_2,lVar4);
  if ((*param_2 & 0x100) != 0) {
    uVar9 = FUN_18058c1e0(&DAT_180da4aa0,param_2[9],param_2[8],*(undefined4 *)(lVar4 + 0x53c));
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
    plVar7 = (longlong *)FUN_1802b58b0(uVar6);
    local_b0 = plVar7;
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x28))(plVar7);
    }
    FUN_1802b62a0(uVar9,plVar7,1);
    pcVar2 = *(code **)(*plVar7 + 0x118);
    uVar3 = FUN_18058b940(&DAT_180da4aa0,lVar4);
    local_d8 = (longlong *)
               CONCAT44((float)(uVar3 >> 8 & 0xff) * DAT_180b268dc,
                        (float)(uVar3 >> 0x10 & 0xff) * DAT_180b268dc);
    uStack_d0 = CONCAT44((float)(uVar3 >> 0x18) * DAT_180b268dc,
                         (float)(uVar3 & 0xff) * DAT_180b268dc);
    (*pcVar2)(plVar7,&local_d8);
    local_b8 = &local_d8;
    local_d8 = plVar7;
    (**(code **)(*plVar7 + 0x28))(plVar7);
    FUN_18061f670(param_1,6,&local_d8);
    uVar9 = 0;
    if (*(longlong *)(param_1 + 0x8b8) != 0) {
      uVar9 = *(undefined8 *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
    }
    FUN_18035b0c0(uVar9,*(undefined8 *)(param_1 + 0x48));
    local_d8 = (longlong *)((ulonglong)local_d8 & 0xffffffff00000000);
    (**(code **)(*plVar7 + 0x38))(plVar7);
  }
  FUN_1805ab790(*(undefined8 *)(param_1 + 0x940),param_1);
  if ((*param_2 & 1) == 0) {
    if (*(char *)(param_1 + 0x8cc) != '\0') {
      local_d8 = (undefined8 *)0x0;
      uStack_d0 = 0;
      local_c8 = 0;
      local_c0 = 3;
      local_e8 = (undefined8 **)&local_d8;
      FUN_18061e7a0(param_1,*(undefined4 *)(lVar4 + 0x10),*(undefined4 *)(lVar4 + 0x14),
                    *(undefined4 *)(lVar4 + 0x53c));
    }
  }
  else {
    local_e8 = (undefined8 **)CONCAT71(local_e8._1_7_,param_5);
    FUN_18061dd60(param_1,param_2,lVar4,param_4);
  }
  FUN_1805ab790(*(undefined8 *)(param_1 + 0x940),param_1);
  FUN_180351520(*(undefined8 *)(param_1 + 0x8b8));
  FUN_1805ab790(*(undefined8 *)(param_1 + 0x940),param_1);
  return;
}




/* FUN_18061d7d0 @ 0x18061d7d0 */

void FUN_18061d7d0(longlong param_1,byte *param_2,longlong param_3)

{
  longlong ***ppplVar1;
  float fVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong *****ppppplVar6;
  longlong lVar7;
  longlong ****pppplVar8;
  undefined8 uVar9;
  float fVar10;
  longlong ****local_res8;
  longlong ****local_res10;
  undefined8 local_68;
  float fStack_60;
  float fStack_5c;
  
  uVar9 = 0;
  if ((*param_2 & 0x20) != 0) {
    uVar4 = get_body_meta_mesh(&DAT_180da4aa0,*(undefined4 *)(param_2 + 0x24),
                          *(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_3 + 0x53c),
                          *(undefined4 *)(param_2 + 8));
    uVar5 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
    ppppplVar6 = (longlong *****)FUN_1802b58b0(uVar5);
    if (ppppplVar6 != (longlong *****)0x0) {
      (*(code *)(*ppppplVar6)[5])(ppppplVar6);
    }
    FUN_1802b62a0(uVar4,ppppplVar6,1);
    fVar10 = *(float *)(param_3 + 0x540);
    if (DAT_180b26de4 <= *(float *)(param_3 + 0x540)) {
      fVar10 = DAT_180b26de4;
    }
    ppplVar1 = (*ppppplVar6)[0x23];
    uVar3 = FUN_18058b940(&DAT_180da4aa0,param_3);
    fVar2 = DAT_180b268dc;
    fStack_5c = (float)(uVar3 >> 0x18) * DAT_180b268dc;
    local_68 = (longlong *****)
               CONCAT44((float)(uVar3 >> 8 & 0xff) * DAT_180b268dc,
                        (float)(uVar3 >> 0x10 & 0xff) * DAT_180b268dc);
    fStack_60 = (float)(uVar3 & 0xff) * DAT_180b268dc;
    (*(code *)ppplVar1)(ppppplVar6,&local_68);
    fStack_5c = (float)(-(int)(fVar10 * fVar10 * DAT_180b27410) - 1U & 0xff) * fVar2;
    local_68 = (longlong *****)CONCAT44(fVar2 * 0.0,fVar2 * 0.0);
    fStack_60 = fVar2 * 0.0;
    pppplVar8 = ppppplVar6[7];
    if (pppplVar8 < ppppplVar6[8]) {
      do {
        ppplVar1 = *pppplVar8;
        ppplVar1[0x49] = (longlong **)local_68;
        ppplVar1[0x4a] = (longlong **)CONCAT44(fStack_5c,fStack_60);
        pppplVar8 = pppplVar8 + 2;
      } while (pppplVar8 < ppppplVar6[8]);
    }
    uVar4 = uVar9;
    if (*(longlong *)(param_1 + 0x8b8) != 0) {
      uVar4 = *(undefined8 *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
    }
    FUN_18035b0c0(uVar4,ppppplVar6);
    local_res10 = (longlong ****)&local_res8;
    local_res8 = (longlong ****)ppppplVar6;
    (*(code *)(*ppppplVar6)[5])(ppppplVar6);
    FUN_18061f670(param_1,5,&local_res8);
    if (((*(int *)(param_2 + 4) != 0) && (*(longlong *)(param_1 + 0x70) == 0)) &&
       (lVar7 = get_underwear_mesh(&DAT_180da4aa0,*(undefined4 *)(param_2 + 0x24),
                              *(undefined4 *)(param_2 + 0x20),*(int *)(param_2 + 4),
                              *(undefined4 *)(param_3 + 0x53c)), lVar7 != 0)) {
      FUN_1802b6220(lVar7,&local_res10);
      local_68 = &local_res8;
      local_res8 = local_res10;
      if ((longlong *****)local_res10 != (longlong *****)0x0) {
        (*(code *)(*local_res10)[5])();
      }
      FUN_18061f670(param_1,0xb,&local_res8);
      if (*(longlong *)(param_1 + 0x8b8) != 0) {
        uVar9 = *(undefined8 *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
      }
      FUN_18035b0c0(uVar9,*(undefined8 *)(param_1 + 0x70));
      if ((longlong *****)local_res10 != (longlong *****)0x0) {
        (*(code *)(*local_res10)[7])();
      }
    }
    (*(code *)(*ppppplVar6)[7])(ppppplVar6);
  }
  FUN_1805ab790(*(undefined8 *)(param_1 + 0x940),param_1);
  return;
}




/* FUN_18061db00 @ 0x18061db00 */

void FUN_18061db00(longlong param_1,byte *param_2,longlong param_3)

{
  code *pcVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong *local_res8;
  longlong *local_res10;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  
  uVar9 = 0;
  if ((*param_2 & 0x80) != 0) {
    uVar4 = get_hands_mesh(&DAT_180da4aa0,*(undefined4 *)(param_2 + 0x24),
                          *(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_3 + 0x53c),0,
                          0xfffffffffffffffe);
    uVar5 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
    plVar6 = (longlong *)FUN_1802b58b0(uVar5);
    local_res10 = plVar6;
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x28))(plVar6);
    }
    FUN_1802b62a0(uVar4,plVar6,1);
    pcVar1 = *(code **)(*plVar6 + 0x118);
    uVar3 = FUN_18058b940(&DAT_180da4aa0,param_3);
    local_58 = CONCAT44((float)(uVar3 >> 8 & 0xff) * DAT_180b268dc,
                        (float)(uVar3 >> 0x10 & 0xff) * DAT_180b268dc);
    uStack_50 = CONCAT44((float)(uVar3 >> 0x18) * DAT_180b268dc,
                         (float)(uVar3 & 0xff) * DAT_180b268dc);
    (*pcVar1)(plVar6,&local_58);
    if ((param_2[0x19] != 0) || (param_2[0x1a] != 0)) {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      local_40 = 3;
      (**(code **)(*plVar6 + 200))(plVar6,0,&local_58);
      uVar7 = uVar9;
      uVar8 = uVar9;
      if (uStack_50 - local_58 >> 3 != 0) {
        do {
          lVar2 = *(longlong *)(uVar7 + local_58);
          uVar4 = material_copy(*(undefined8 *)(lVar2 + 0x1b8),&local_res8);
          mesh_set_material(lVar2,uVar4);
          if (local_res8 != (longlong *)0x0) {
            (**(code **)(*local_res8 + 0x38))();
          }
          uVar3 = (int)uVar8 + 1;
          uVar7 = uVar7 + 8;
          uVar8 = (ulonglong)uVar3;
        } while ((ulonglong)(longlong)(int)uVar3 < (ulonglong)(uStack_50 - local_58 >> 3));
      }
      if (local_58 != 0) {
        FUN_18074b280();
      }
    }
    local_res8 = plVar6;
    (**(code **)(*plVar6 + 0x28))(plVar6);
    FUN_18061f670(param_1,4,&local_res8);
    if (*(longlong *)(param_1 + 0x8b8) != 0) {
      uVar9 = *(ulonglong *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
    }
    FUN_18035b0c0(uVar9,*(undefined8 *)(param_1 + 0x38));
    (**(code **)(*plVar6 + 0x38))(plVar6);
  }
  FUN_1805ab790(*(undefined8 *)(param_1 + 0x940),param_1);
  return;
}




/* FUN_18061dd60 @ 0x18061dd60 */

void FUN_18061dd60(longlong param_1,longlong param_2,longlong param_3,undefined1 param_4,
                  undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  longlong *local_res8;
  longlong local_res10;
  longlong local_res18;
  undefined1 local_res20;
  longlong *local_b8;
  longlong *local_b0;
  longlong *local_a8;
  longlong *local_a0;
  longlong **local_98;
  longlong *local_90;
  longlong *local_88;
  longlong *local_80;
  longlong *local_78;
  longlong **local_70;
  longlong **local_68;
  undefined8 local_60;
  longlong **local_58;
  
  local_60 = 0xfffffffffffffffe;
  if (((*(uint *)(param_2 + 0xc) & 0xfffffffa) == 0) && (*(uint *)(param_2 + 0xc) != 5)) {
    uVar12 = 0;
  }
  else {
    uVar12 = 1;
  }
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_180647a90(param_3,uVar12);
  uVar12 = 0;
  local_90 = (longlong *)0x0;
  local_88 = (longlong *)0x0;
  local_80 = (longlong *)0x0;
  local_78 = (longlong *)0x0;
  plVar7 = (longlong *)get_eyelashes_mat();
  plVar4 = (longlong *)*plVar7;
  *plVar7 = 0;
  local_res8 = (longlong *)0x0;
  local_90 = plVar4;
  if (local_b8 != (longlong *)0x0) {
    (**(code **)(*local_b8 + 0x38))();
  }
  plVar8 = (longlong *)FUN_18058cd20();
  plVar7 = (longlong *)*plVar8;
  *plVar8 = 0;
  local_res8 = (longlong *)0x0;
  local_88 = plVar7;
  if (local_b8 != (longlong *)0x0) {
    (**(code **)(*local_b8 + 0x38))();
  }
  plVar9 = (longlong *)FUN_18058cfa0();
  plVar8 = (longlong *)*plVar9;
  *plVar9 = 0;
  local_res8 = (longlong *)0x0;
  local_80 = plVar8;
  if (local_b8 != (longlong *)0x0) {
    (**(code **)(*local_b8 + 0x38))();
  }
  plVar10 = (longlong *)FUN_18058cb60();
  plVar9 = (longlong *)*plVar10;
  *plVar10 = 0;
  local_res8 = (longlong *)0x0;
  local_78 = plVar9;
  if (local_98 != (longlong **)0x0) {
    (**(code **)((longlong)*local_98 + 0x38))();
  }
  if (*(longlong *)(param_1 + 0x830) != 0) {
    FUN_180625940();
    local_res8 = *(longlong **)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = 0;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_res8 = *(longlong **)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = 0;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_res8 = *(longlong **)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = 0;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_res8 = *(longlong **)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x30) = 0;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
  }
  uVar11 = crash_write_dump(DAT_180d9d9a8,0x1a8,8,0x12);
  local_res8 = (longlong *)CONCAT71(local_res8._1_7_,*(undefined1 *)(param_1 + 0x8cc));
  local_98 = &local_b0;
  local_b0 = plVar9;
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x28))(plVar9);
  }
  local_58 = &local_a8;
  local_a8 = plVar7;
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x28))(plVar7);
  }
  local_70 = &local_a0;
  local_a0 = plVar8;
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x28))(plVar8);
  }
  local_68 = &local_b8;
  local_b8 = plVar4;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  plVar10 = (longlong *)
            FUN_180622140(uVar11,&local_b8,&local_a0,&local_a8,&local_b0,param_1,local_res20,
                          local_res8._0_1_);
  if (plVar10 != (longlong *)0x0) {
    local_res8 = plVar10;
    (**(code **)(*plVar10 + 0x28))(plVar10);
  }
  local_res8 = *(longlong **)(param_1 + 0x830);
  *(longlong **)(param_1 + 0x830) = plVar10;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  uVar11 = uVar12;
  if (*(longlong *)(param_1 + 0x8b8) != 0) {
    uVar11 = *(undefined8 *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
  }
  local_68 = &local_res8;
  local_res8 = *(longlong **)(param_1 + 0x830);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_70 = &local_res8;
  FUN_18035b0c0(uVar11,local_res8);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  lVar6 = local_res10;
  *(bool *)(*(longlong *)(param_1 + 0x830) + 400) = *(char *)(local_res10 + 0x18) != '\0';
  (**(code **)(**(longlong **)(param_1 + 0x830) + 0x1d0))
            (*(longlong **)(param_1 + 0x830),0x40000000,0xffffffff);
  *(bool *)(*(longlong *)(param_1 + 0x830) + 0x194) = *(char *)(lVar6 + 0x1a) != '\0';
  *(bool *)(*(longlong *)(param_1 + 0x830) + 0x193) = *(char *)(lVar6 + 0x19) != '\0';
  lVar5 = *(longlong *)(param_1 + 0x830);
  uVar1 = *(undefined4 *)(lVar6 + 0x28);
  uVar2 = *(undefined4 *)(lVar6 + 0x10);
  uVar3 = *(undefined4 *)(lVar6 + 0xc);
  uVar11 = uVar12;
  if (*(longlong *)(param_1 + 0x8b8) != 0) {
    uVar11 = *(undefined8 *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
  }
  *(undefined8 *)(lVar5 + 0x180) = uVar11;
  *(undefined4 *)(lVar5 + 0x174) = uVar3;
  *(undefined4 *)(lVar5 + 0x178) = uVar2;
  *(longlong *)(lVar5 + 0x188) = local_res18;
  *(undefined1 *)(local_res18 + 0x565) = param_5;
  *(undefined4 *)(*(longlong *)(lVar5 + 0x188) + 0x568) = uVar1;
  if (*(longlong *)(param_1 + 0x8b8) != 0) {
    uVar12 = *(undefined8 *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
  }
  FUN_1806258a0(*(undefined8 *)(param_1 + 0x830),uVar12,*(undefined4 *)(lVar6 + 0x14));
  if ((*(char *)(lVar6 + 0x18) != '\0') ||
     ((*(longlong *)(DAT_180d91cf0 + 0x440) != 0 &&
      (*(int *)(*(longlong *)(DAT_180d91cf0 + 0x440) + 0x110) == 1)))) {
    FUN_180623bf0(*(undefined8 *)(param_1 + 0x830),*(undefined1 *)(param_1 + 0x8cc),0);
  }
  FUN_1805ab790(*(undefined8 *)(param_1 + 0x940),param_1);
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x38))(plVar9);
  }
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x38))(plVar8);
  }
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x38))(plVar7);
  }
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))(plVar4);
  }
  return;
}




/* FUN_18061e1e0 @ 0x18061e1e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18061e1e0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  bool bVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  int *piVar14;
  longlong lVar15;
  int *piVar16;
  undefined1 auStack_78 [32];
  longlong *local_58 [4];
  int local_38 [4];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  if (*(longlong *)(param_1 + 0x8b8) != 0) {
    plVar1 = (longlong *)(param_1 + 0x90);
    uVar10 = 0;
    lVar13 = 0;
    lVar15 = *plVar1;
    local_58[0] = (longlong *)0x0;
    local_58[1] = (longlong *)0x0;
    local_58[2] = (longlong *)0x0;
    local_58[3] = (longlong *)0x0;
    if ((lVar15 != 0) && (*(char *)(param_1 + 0x200) == '\0')) {
      uVar10 = 1;
      local_58[0] = plVar1;
      lVar13 = 1;
    }
    plVar2 = (longlong *)(param_1 + 0x210);
    lVar12 = *plVar2;
    if ((lVar12 != 0) && (*(char *)(param_1 + 0x380) == '\0')) {
      uVar10 = uVar10 + 1;
      local_58[lVar13] = plVar2;
      lVar13 = lVar13 + 1;
    }
    plVar3 = (longlong *)(param_1 + 0x390);
    lVar7 = *plVar3;
    if ((lVar7 != 0) && (*(char *)(param_1 + 0x500) == '\0')) {
      uVar10 = uVar10 + 1;
      local_58[lVar13] = plVar3;
      lVar13 = lVar13 + 1;
    }
    plVar4 = (longlong *)(param_1 + 0x510);
    lVar8 = *plVar4;
    if ((lVar8 != 0) && (*(char *)(param_1 + 0x680) == '\0')) {
      local_58[lVar13] = plVar4;
      uVar10 = uVar10 + 1;
    }
    uVar11 = (ulonglong)uVar10;
    if ((lVar15 == 0) || (*(char *)(param_1 + 0x200) != '\0')) {
      local_58[uVar11] = plVar1;
      uVar11 = uVar11 + 1;
    }
    if ((lVar12 == 0) || (*(char *)(param_1 + 0x380) != '\0')) {
      local_58[uVar11] = plVar2;
      uVar11 = uVar11 + 1;
    }
    if ((lVar7 == 0) || (*(char *)(param_1 + 0x500) != '\0')) {
      local_58[uVar11] = plVar3;
      uVar11 = uVar11 + 1;
    }
    if ((lVar8 == 0) || (*(char *)(param_1 + 0x680) != '\0')) {
      local_58[uVar11] = plVar4;
    }
    lVar15 = 0;
    piVar16 = local_38;
    do {
      plVar1 = local_58[lVar15];
      if (*plVar1 != 0) {
        bVar9 = false;
        piVar14 = (int *)((longlong)plVar1 + 0x15c);
        lVar13 = 0;
        do {
          if (bVar9) goto LAB_18061e3c7;
          iVar5 = *piVar14;
          if (-1 < iVar5) {
            bVar9 = true;
            iVar6 = *(int *)((longlong)iVar5 * 200 + 0x2c + DAT_180da4eb0);
            lVar12 = 0;
            *piVar16 = iVar6;
            if (0 < lVar15) {
              do {
                if (!bVar9) goto LAB_18061e3a4;
                if ((*local_58[lVar12] != 0) &&
                   ((iVar5 == *(int *)((longlong)local_58[lVar12] + 0x16c) ||
                    (iVar6 == local_38[lVar12])))) {
                  bVar9 = false;
                }
                lVar12 = lVar12 + 1;
              } while (lVar12 < lVar15);
              if (!bVar9) goto LAB_18061e3a4;
            }
            FUN_1806dbb00(plVar1);
          }
LAB_18061e3a4:
          lVar13 = lVar13 + 1;
          piVar14 = piVar14 + 1;
        } while (lVar13 < 4);
        if (!bVar9) {
          *piVar16 = -1;
          *(undefined4 *)((longlong)plVar1 + 0x16c) = 0xffffffff;
        }
      }
LAB_18061e3c7:
      lVar15 = lVar15 + 1;
      piVar16 = piVar16 + 1;
    } while (lVar15 < 4);
  }
  return;
}




/* FUN_18061e420 @ 0x18061e420 */

void FUN_18061e420(longlong param_1,longlong *param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong *local_res8;
  longlong **local_res10;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  lVar2 = 0;
  if (*(longlong *)(param_1 + 0x8b8) != 0) {
    lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
  }
  if ((param_2 == (longlong *)0x0) || (lVar2 == 0)) goto LAB_18061e595;
  if (param_3 == 0xd) {
    FUN_18035aeb0(lVar2,0,param_2);
LAB_18061e4d6:
    local_res10 = &local_res8;
    local_res8 = param_2;
    (**(code **)(*param_2 + 0x28))(param_2);
    FUN_18061f670(param_1,param_3,&local_res8);
  }
  else {
    if (param_3 == 0) {
      lVar1 = FUN_1802b6060(param_2);
      if (lVar1 != 0) {
        lVar1 = FUN_1802b6060(param_2);
        if ('\0' < *(char *)(lVar1 + 0xf6)) goto LAB_18061e4c6;
      }
      FUN_18035aeb0(lVar2,*(undefined1 *)
                           (*(longlong *)
                             (*(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298) + 0x250) + 0xf6)
                    ,param_2);
      goto LAB_18061e4d6;
    }
LAB_18061e4c6:
    FUN_18035b0c0(lVar2,param_2);
    if (param_3 != -1) goto LAB_18061e4d6;
  }
  if (*(longlong *)(param_1 + 0x830) != 0) {
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    local_28 = 3;
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x830) + 0x188);
    FUN_18061e7a0(param_1,*(undefined4 *)(lVar1 + 0x10),*(undefined4 *)(lVar1 + 0x14),
                  *(undefined4 *)(lVar1 + 0x53c),&local_40);
  }
  if ((param_3 == 0xd) && (lVar1 = *(longlong *)(lVar2 + 0x250), lVar1 != 0)) {
    *(undefined8 *)(lVar1 + 0x48) = 0;
    *(undefined8 *)(lVar1 + 0x50) = 0;
    lVar2 = *(longlong *)(lVar2 + 0x250);
    *(code **)(lVar2 + 0x50) = FUN_18061b070;
    *(longlong *)(lVar2 + 0x48) = param_1;
  }
LAB_18061e595:
  FUN_1805ab790(*(undefined8 *)(param_1 + 0x940),param_1);
  return;
}




/* FUN_18061e5c0 @ 0x18061e5c0 */

ulonglong FUN_18061e5c0(longlong param_1,int param_2,undefined8 param_3,undefined8 *param_4,
                       undefined8 param_5,undefined4 param_6,undefined1 param_7)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_78;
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
  
  if (((-1 < *(int *)(param_1 + 0x8c4)) &&
      (iVar3 = *(int *)(*(longlong *)
                         ((longlong)*(int *)(param_1 + 0x8c4) * 0x60 + 0x50 + DAT_180da4dd0) +
                       (longlong)param_2 * 4), iVar3 != -1)) &&
     (lVar1 = *(longlong *)
               (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298) + 0x250) +
               0x45f0), lVar1 != 0)) {
    iVar2 = _Mtx_lock(param_1 + 0x968);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    *(int *)(lVar1 + 0x1108) = iVar3;
    *(undefined1 *)(lVar1 + 0x1114) = 0;
    *(undefined4 *)(lVar1 + 0x1118) = 0xffffffff;
    iVar3 = _Mtx_unlock(param_1 + 0x968);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
  }
  uVar4 = DAT_180d91d00;
  if (((*(char *)(DAT_180d91d00 + 0x208) == '\0') &&
      (uVar4 = (ulonglong)*(int *)(param_1 + 0x8c4), -1 < *(int *)(param_1 + 0x8c4))) &&
     (iVar3 = *(int *)(*(longlong *)(uVar4 * 0x60 + 0x48 + DAT_180da4dd0) + (longlong)param_2 * 4),
     uVar4 = DAT_180da4dd0, iVar3 != -1)) {
    uStack_a4 = (undefined4)*param_4;
    uStack_a0 = (undefined4)((ulonglong)*param_4 >> 0x20);
    uStack_9c = (undefined4)param_4[1];
    uStack_98 = (undefined4)((ulonglong)param_4[1] >> 0x20);
    uStack_3c = *(undefined4 *)(param_1 + 0x8c8);
    uVar4 = 0;
    uStack_94 = CONCAT13(param_7,1);
    local_68 = CONCAT44(uStack_a4,iVar3);
    uStack_60 = CONCAT44(uStack_9c,uStack_a0);
    local_58 = uStack_98;
    uStack_54 = uStack_94;
    uStack_50 = 0;
    uStack_4c = 0;
    local_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    local_38 = CONCAT44((int)((ulonglong)local_78 >> 0x20),param_6);
    if (-1 < iVar3) {
      uVar4 = FUN_180620440(&DAT_180da4e00,&local_68,param_3,param_5);
      return uVar4;
    }
  }
  return uVar4 & 0xffffffffffffff00;
}




/* FUN_18061e7a0 @ 0x18061e7a0 */

void FUN_18061e7a0(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined8 param_5)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = _Mtx_lock(param_1 + 0x968);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  if ((((*(longlong *)(param_1 + 0x8b8) != 0) &&
       (lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298), lVar1 != 0)) &&
      (*(longlong *)(lVar1 + 0x250) != 0)) && (*(char *)(param_1 + 0x8cc) != '\0')) {
    FUN_18064a250(*(longlong *)(lVar1 + 0x250),*(undefined8 *)(lVar1 + 0x248),param_2,param_3,
                  param_4,*(undefined8 *)(param_1 + 0x830),*(undefined8 *)(param_1 + 0x38),
                  *(undefined8 *)(param_1 + 0x50),param_5);
  }
  iVar2 = _Mtx_unlock(param_1 + 0x968);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




/* FUN_18061e890 @ 0x18061e890 */

void FUN_18061e890(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  if ((*(longlong *)(param_1 + 0x8b8) != 0) &&
     (lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298), lVar1 != 0)) {
    puVar2 = (undefined8 *)
             FUN_1805b48c0(*(undefined8 *)(param_1 + 0x940),*(undefined8 *)(lVar1 + 0x248));
    *(undefined8 *)(param_1 + 0x860) = *puVar2;
    *(undefined1 *)(param_1 + 0x868) = *(undefined1 *)(puVar2 + 1);
    *(undefined8 *)(param_1 + 0x870) = puVar2[2];
    *(undefined8 *)(param_1 + 0x878) = puVar2[3];
    return;
  }
  *(undefined8 *)(param_1 + 0x860) = 0;
  *(undefined1 *)(param_1 + 0x868) = 0;
  *(undefined8 *)(param_1 + 0x870) = 0;
  *(undefined8 *)(param_1 + 0x878) = 0;
  return;
}




/* FUN_18061e920 @ 0x18061e920 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18061e920(longlong param_1,undefined8 *param_2,float *param_3,float *param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  float fVar18;
  uint *puVar19;
  longlong lVar20;
  longlong lVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  
  uVar14 = *(undefined8 *)(param_1 + 0x8fc);
  *param_2 = *(undefined8 *)(param_1 + 0x8f4);
  param_2[1] = uVar14;
  lVar20 = *(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
  lVar7 = *(longlong *)(lVar20 + 0x248);
  lVar21 = (longlong)*(char *)(*(longlong *)(lVar20 + 0x250) + 0xfd);
  cVar6 = *(char *)(*(longlong *)(lVar20 + 0x250) + 0xfc);
  puVar19 = (uint *)(lVar21 * 0x100 + *(longlong *)(lVar20 + 0x18));
  do {
    LOCK();
    uVar1 = *puVar19;
    *puVar19 = *puVar19 | 1;
    UNLOCK();
  } while ((uVar1 & 1) != 0);
  uVar14 = *(undefined8 *)(puVar19 + 1);
  uVar15 = *(undefined8 *)(puVar19 + 3);
  uVar16 = *(undefined8 *)(puVar19 + 5);
  uVar17 = *(undefined8 *)(puVar19 + 7);
  *puVar19 = 0;
  lVar20 = (longlong)cVar6;
  puVar19 = (uint *)(lVar20 * 0x100 +
                    *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298) + 0x18));
  do {
    LOCK();
    uVar1 = *puVar19;
    *puVar19 = *puVar19 | 1;
    UNLOCK();
  } while ((uVar1 & 1) != 0);
  fVar9 = (float)puVar19[1];
  fVar10 = (float)puVar19[2];
  fVar11 = (float)puVar19[3];
  fVar12 = (float)puVar19[4];
  fVar27 = (float)puVar19[5];
  fVar23 = (float)puVar19[6];
  fVar13 = (float)puVar19[7];
  fStack_c4 = (float)((ulonglong)uVar14 >> 0x20);
  fStack_c0 = (float)uVar15;
  fStack_bc = (float)((ulonglong)uVar15 >> 0x20);
  *puVar19 = 0;
  fVar18 = DAT_180b26e1c;
  lVar8 = *(longlong *)(param_1 + 0x8b8);
  local_c8 = (float)uVar14;
  lVar7 = *(longlong *)(lVar7 + 0x140);
  fVar25 = fStack_c0 * fStack_bc - local_c8 * fStack_c4;
  fVar2 = *(float *)(lVar21 * 0x1b0 + 0x158 + lVar7);
  fVar22 = DAT_180b26e1c -
           (fStack_c4 * fStack_c4 + fStack_c4 * fStack_c4 +
           fStack_c0 * fStack_c0 + fStack_c0 * fStack_c0);
  local_b8 = (float)uVar16;
  local_b8 = (local_c8 * fStack_c0 + local_c8 * fStack_c0 +
             fStack_c4 * fStack_bc + fStack_c4 * fStack_bc) * fVar2 + local_b8;
  fStack_b4 = (float)((ulonglong)uVar16 >> 0x20);
  fStack_b4 = (fVar25 + fVar25) * fVar2 + fStack_b4;
  fVar25 = *(float *)(lVar8 + 0x74);
  fVar26 = *(float *)(lVar8 + 0x84);
  fStack_b0 = (float)uVar17;
  fVar3 = *(float *)(lVar8 + 0x98);
  fVar4 = *(float *)(lVar8 + 0xa4);
  fVar5 = *(float *)(lVar8 + 0xa8);
  fVar24 = fVar9 * fVar11;
  *param_3 = fStack_b4 * *(float *)(lVar8 + 0x80) + local_b8 * *(float *)(lVar8 + 0x70) +
             *(float *)(lVar8 + 0xa0);
  param_3[1] = local_b8 * fVar25 + fStack_b4 * fVar26 + fVar4;
  param_3[2] = (fVar22 * fVar2 + fStack_b0) * fVar3 + fVar5;
  param_3[3] = 3.4028235e+38;
  lVar21 = *(longlong *)(param_1 + 0x8b8);
  fVar2 = *(float *)(lVar20 * 0x1b0 + 0x158 + lVar7);
  fVar26 = fVar10 * fVar12;
  fVar25 = fVar11 * fVar12 - fVar9 * fVar10;
  fVar23 = fVar23 - (fVar25 + fVar25) * fVar2;
  fVar25 = *(float *)(lVar21 + 0x84);
  fVar27 = fVar27 - (fVar24 + fVar24 + fVar26 + fVar26) * fVar2;
  fVar26 = *(float *)(lVar21 + 0x74);
  fVar3 = *(float *)(lVar21 + 0x98);
  fVar4 = *(float *)(lVar21 + 0xa4);
  fVar5 = *(float *)(lVar21 + 0xa8);
  *param_4 = fVar23 * *(float *)(lVar21 + 0x80) + fVar27 * *(float *)(lVar21 + 0x70) +
             *(float *)(lVar21 + 0xa0);
  param_4[1] = fVar27 * fVar26 + fVar23 * fVar25 + fVar4;
  param_4[2] = (fVar13 - (fVar18 - (fVar10 * fVar10 + fVar10 * fVar10 +
                                   fVar11 * fVar11 + fVar11 * fVar11)) * fVar2) * fVar3 + fVar5;
  param_4[3] = 3.4028235e+38;
  return;
}




/* FUN_18061ec70 @ 0x18061ec70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float FUN_18061ec70(longlong param_1,longlong param_2,undefined8 param_3,undefined4 param_4)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  undefined1 auStack_128 [32];
  undefined1 *local_108;
  undefined1 *local_100;
  undefined1 *local_f8;
  undefined1 *local_f0;
  undefined1 local_e8 [4];
  undefined1 local_e4 [4];
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined8 local_a0;
  undefined1 local_98 [64];
  undefined4 local_58;
  ulonglong local_48;
  
  local_a0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  FUN_18061e920(param_1,local_e0,local_d0,local_c0);
  local_58 = 0;
  local_f0 = local_b0;
  local_f8 = local_e8;
  local_100 = local_e4;
  local_108 = (undefined1 *)CONCAT44(local_108._4_4_,param_4);
  lVar2 = (**(code **)(**(longlong **)(param_2 + 0x1184388) + 0x28))
                    (*(longlong **)(param_2 + 0x1184388),param_3,local_e0,DAT_180b26924);
  if ((lVar2 == 0) || (iVar3 = 0, *(longlong *)(lVar2 + 0x880) == param_1)) {
    local_108 = local_98;
    cVar1 = physics_raycast(*(undefined8 *)(param_2 + 0x18),param_3,local_e0,DAT_180b2752c);
    iVar3 = 0;
    if (cVar1 != '\0') {
      iVar3 = 2;
    }
  }
  local_58 = 0;
  local_f0 = local_b0;
  local_f8 = local_e8;
  local_100 = local_e4;
  local_108 = (undefined1 *)CONCAT44(local_108._4_4_,param_4);
  lVar2 = (**(code **)(**(longlong **)(param_2 + 0x1184388) + 0x28))
                    (*(longlong **)(param_2 + 0x1184388),param_3,local_d0,DAT_180b26924);
  if ((lVar2 == 0) || (*(longlong *)(lVar2 + 0x880) == param_1)) {
    local_108 = local_98;
    cVar1 = physics_raycast(*(undefined8 *)(param_2 + 0x18),param_3,local_d0,DAT_180b2752c);
    if (cVar1 != '\0') {
      iVar3 = iVar3 + 1;
    }
  }
  local_58 = 0;
  local_f0 = local_b0;
  local_f8 = local_e8;
  local_100 = local_e4;
  local_108 = (undefined1 *)CONCAT44(local_108._4_4_,param_4);
  lVar2 = (**(code **)(**(longlong **)(param_2 + 0x1184388) + 0x28))
                    (*(longlong **)(param_2 + 0x1184388),param_3,local_c0,DAT_180b26924);
  if ((lVar2 == 0) || (*(longlong *)(lVar2 + 0x880) == param_1)) {
    local_108 = local_98;
    cVar1 = physics_raycast(*(undefined8 *)(param_2 + 0x18),param_3,local_c0,DAT_180b2752c);
    if (cVar1 != '\0') {
      iVar3 = iVar3 + 1;
    }
  }
  return (float)iVar3 * DAT_180b26b00;
}




/* FUN_18061ee60 @ 0x18061ee60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_18061ee60(longlong param_1,undefined8 param_2,longlong param_3,float param_4,float param_5
                   ,undefined4 param_6)

{
  bool bVar1;
  float fVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  int *piVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  float fVar13;
  float fVar14;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar15;
  longlong *local_res8;
  undefined8 local_a0;
  float local_98;
  undefined4 uStack_94;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  uVar12 = 0;
  local_80 = *(undefined4 *)(param_1 + 0x8f4);
  uStack_7c = *(undefined4 *)(param_1 + 0x8f8);
  uStack_78 = *(undefined4 *)(param_1 + 0x8fc);
  uStack_74 = *(undefined4 *)(param_1 + 0x900);
  fVar13 = (float)FUN_18061ec70(param_2,param_3,&local_80,param_6);
  if (0.0 < fVar13) {
    lVar4 = *(longlong *)(param_3 + 0x18);
    local_98 = *(float *)(param_1 + 0x8fc) + *(float *)(lVar4 + 0x4264) * _DAT_180b27764;
    local_a0 = (longlong *)
               CONCAT44(*(float *)(param_1 + 0x8f8) + *(float *)(lVar4 + 0x4260) * _DAT_180b27764,
                        *(float *)(param_1 + 0x8f4) - *(float *)(lVar4 + 0x425c) * DAT_180b27450);
    uStack_94 = DAT_180b27598;
    fVar14 = (float)FUN_18061ec70(param_2,param_3,&local_a0,param_6);
    fVar2 = DAT_180b26e1c;
    if ((0.0 < fVar14) && (param_4 = fVar14 * param_5 + param_4, DAT_180b26e1c <= param_4)) {
      param_4 = DAT_180b26e1c;
    }
    hashtable_begin(*(longlong *)(param_3 + 0x18) + 0x990a8,&local_a0);
    plVar6 = local_a0;
    uVar10 = CONCAT44(uStack_94,local_98);
    uVar11 = local_88;
LAB_18061efc0:
    if (uVar10 != *(ulonglong *)(*(longlong *)(param_3 + 0x18) + 0x99100)) {
      lVar4 = FUN_180343590(uVar11);
      if (lVar4 != 0) {
        fVar14 = (float)FUN_18061f210(extraout_XMM0_Da,param_2,lVar4,param_3,param_6);
        param_4 = fVar14 + param_4;
        if (fVar2 <= param_4) {
          param_4 = fVar2;
        }
      }
      lVar4 = *plVar6;
      do {
        uVar10 = uVar10 + 1;
        lVar5 = (uVar10 & 0xffffffff) * 0x10;
        uVar9 = lVar5 + 8 + lVar4;
        if ((*(ulonglong *)(lVar5 + lVar4) & 0xffffffff00000000) == 0) {
          uVar9 = uVar12;
        }
        if (uVar9 != 0) {
          uVar11 = *(undefined8 *)(lVar4 + 8 + (uVar10 & 0xffffffff) * 0x10);
          break;
        }
      } while (uVar10 != plVar6[1]);
      goto LAB_18061efc0;
    }
    uVar3 = *(uint *)(param_3 + 0x62da44);
    if (0 < (int)uVar3) {
      piVar8 = (int *)(param_3 + 0x2d60);
      uVar10 = uVar12;
      uVar9 = uVar12;
      do {
        if (-1 < *piVar8) goto LAB_18061f068;
        uVar10 = (ulonglong)((int)uVar10 + 1);
        uVar9 = uVar9 + 1;
        piVar8 = piVar8 + 0x318;
      } while ((longlong)uVar9 < (longlong)(int)uVar3);
    }
    uVar10 = (ulonglong)uVar3;
LAB_18061f068:
    if ((int)uVar10 < *(int *)(param_3 + 0x62da44)) {
      do {
        lVar4 = (longlong)(int)uVar10 * 0xc60 + param_3 + 0x2d50;
        if ((((*(uint *)(lVar4 + 0x564) & 0x4000) != 0) && (*(longlong *)(lVar4 + 0x880) != 0)) &&
           (*(char *)(*(longlong *)(lVar4 + 0x880) + 0x8ce) != '\0')) {
          lVar5 = 0xee8;
          do {
            lVar7 = *(longlong *)(*(longlong *)(lVar4 + 0xad8) + lVar5);
            if (lVar7 == 0) {
LAB_18061f107:
              bVar1 = false;
            }
            else {
              plVar6 = (longlong *)FUN_1805b9270(*(undefined8 *)(lVar7 + 0xf8),&local_res8);
              uVar12 = 1;
              if (*plVar6 == 0) goto LAB_18061f107;
              bVar1 = true;
            }
            if ((uVar12 != 0) && (uVar12 = 0, local_res8 != (longlong *)0x0)) {
              (**(code **)(*local_res8 + 0x38))();
            }
            if (bVar1) {
              plVar6 = (longlong *)**(undefined8 **)(lVar7 + 0xf8);
              local_a0 = plVar6;
              if (plVar6 != (longlong *)0x0) {
                (**(code **)(*plVar6 + 0x28))(plVar6);
              }
              lVar7 = FUN_180343590(plVar6);
              uVar15 = extraout_XMM0_Da_00;
              if (plVar6 != (longlong *)0x0) {
                uVar15 = (**(code **)(*plVar6 + 0x38))(plVar6);
              }
              if (lVar7 != 0) {
                fVar14 = (float)FUN_18061f210(uVar15,param_2,lVar7,param_3,param_6);
                param_4 = fVar14 + param_4;
                if (fVar2 <= param_4) {
                  param_4 = fVar2;
                }
              }
            }
            lVar5 = lVar5 + 8;
          } while (lVar5 < 0xef8);
        }
        uVar3 = (uint)*(short *)(param_3 + 0x62ca50 + (longlong)(int)uVar10 * 2);
        uVar10 = (ulonglong)uVar3;
      } while ((int)uVar3 < *(int *)(param_3 + 0x62da44));
    }
    fVar13 = fVar13 * param_4;
  }
  return fVar13;
}




/* FUN_18061f210 @ 0x18061f210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_18061f210(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4,
             undefined4 param_5)

{
  float *pfVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (((*(float *)(param_3 + 0xd4) != 0.0) || (*(float *)(param_3 + 0xd8) != 0.0)) ||
     (*(float *)(param_3 + 0xdc) != 0.0)) {
    lVar2 = *(longlong *)(param_2 + 0x8b8);
    pfVar1 = (float *)(param_3 + 0xb0);
    fVar7 = *(float *)(lVar2 + 0xa0) - *pfVar1;
    fVar6 = *(float *)(lVar2 + 0xa4) - *(float *)(param_3 + 0xb4);
    fVar5 = *(float *)(lVar2 + 0xa8) - *(float *)(param_3 + 0xb8);
    if (fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5 <
        *(float *)(param_3 + 0x34) * *(float *)(param_3 + 0x34)) {
      uVar3 = FUN_18061ec70(param_2,param_4,pfVar1,param_5);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      if (0.0 < (float)uVar3) {
        lVar2 = *(longlong *)(param_2 + 0x8b8);
        fVar6 = *(float *)(lVar2 + 0xa4) - *(float *)(param_3 + 0xb4);
        fVar5 = *(float *)(lVar2 + 0xa8) - *(float *)(param_3 + 0xb8);
        fVar7 = *(float *)(lVar2 + 0xa0) - *pfVar1;
        fVar5 = ((SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5) - *(float *)(param_3 + 0x34))
                * _DAT_180b27100) / *(float *)(param_3 + 0x34) + _DAT_180b26a00;
        if (fVar5 <= DAT_180b26e1c) {
          fVar5 = DAT_180b26e1c;
        }
        fVar5 = ((float)uVar3 * DAT_180b26bcc) / (fVar5 * fVar5);
        goto LAB_18061f34a;
      }
    }
  }
  fVar5 = 0.0;
  uVar4 = 0;
LAB_18061f34a:
  return CONCAT44(uVar4,fVar5);
}




/* FUN_18061f360 @ 0x18061f360 */

void FUN_18061f360(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar2 = 0;
  lVar3 = lVar2;
  if (*(longlong *)(param_1 + 0x8b8) != 0) {
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
  }
  if (lVar3 == 0) {
    *(undefined8 *)(param_1 + 0x958) = 0;
  }
  else {
    lVar1 = *(longlong *)(param_1 + 0x958);
    lVar4 = lVar2;
    if (lVar1 != 0) {
      lVar4 = *(longlong *)(lVar3 + 0x28);
    }
    if (lVar4 != 0) {
      FUN_180360450(lVar3,0);
      *(undefined1 *)(lVar4 + 0xaa) = 0;
      lVar1 = *(longlong *)(param_1 + 0x958);
    }
    if (lVar1 != 0) {
      *(undefined8 *)(lVar1 + 0x950) = 0;
    }
    *(longlong *)(param_1 + 0x958) = param_2;
    if (param_2 != 0) {
      *(longlong *)(param_2 + 0x950) = param_1;
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x958) + 0x8b8);
      if (lVar1 != 0) {
        lVar2 = *(longlong *)(lVar1 + 0x298);
      }
      FUN_180360450(lVar3,lVar2);
      if (lVar2 != 0) {
        *(undefined1 *)(lVar2 + 0xaa) = 1;
      }
    }
  }
  return;
}




/* FUN_18061f450 @ 0x18061f450 */

void FUN_18061f450(longlong param_1,undefined1 param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong *puVar3;
  longlong lVar4;
  
  FUN_18034a630(*(undefined8 *)(param_1 + 0x8b8));
  lVar1 = *(longlong *)(param_1 + 0x940);
  lVar2 = *(longlong *)(lVar1 + 0x2b28);
  puVar3 = *(ulonglong **)
            (lVar2 + (*(ulonglong *)(param_1 + 0x8b8) % (ulonglong)*(uint *)(lVar1 + 0x2b30)) * 8);
  do {
    if (puVar3 == (ulonglong *)0x0) {
      lVar4 = *(longlong *)(lVar1 + 0x2b30);
      puVar3 = *(ulonglong **)(lVar2 + lVar4 * 8);
LAB_18061f4b9:
      if (puVar3 != *(ulonglong **)(lVar2 + lVar4 * 8)) {
        *(undefined1 *)
         (*(longlong *)(*(longlong *)(lVar1 + 11000) + (longlong)((int)(uint)puVar3[1] >> 10) * 8) +
          0x10 + (longlong)(int)(*(uint *)(lVar1 + 0x2b18) & (uint)puVar3[1]) * 0xd8) = param_2;
      }
      return;
    }
    if (*(ulonglong *)(param_1 + 0x8b8) == *puVar3) {
      lVar4 = *(longlong *)(lVar1 + 0x2b30);
      goto LAB_18061f4b9;
    }
    puVar3 = (ulonglong *)puVar3[2];
  } while( true );
}




/* FUN_18061f510 @ 0x18061f510 */

void FUN_18061f510(longlong param_1,float param_2,longlong param_3)

{
  float fVar1;
  longlong lVar2;
  float fVar3;
  undefined4 uVar4;
  undefined1 auVar5 [16];
  
  fVar3 = *(float *)(param_1 + 0x8d0) - param_2;
  if ((fVar3 <= DAT_180b275cc) || (DAT_180b268a0 <= fVar3)) {
    *(float *)(param_1 + 0x8d0) = param_2;
    if (param_3 != 0) {
      lVar2 = *(longlong *)(param_3 + 0x908);
      *(undefined4 *)(lVar2 + 0x18c) = *(undefined4 *)(*(longlong *)(param_3 + 0x880) + 0x8d0);
      fVar3 = (float)*(int *)(param_3 + 0x584);
      if (*(longlong *)(param_3 + 0x880) != 0) {
        fVar1 = *(float *)(*(longlong *)(param_3 + 0x880) + 0x8d0);
        fVar3 = fVar1 * fVar3 * fVar1 * fVar1;
      }
      fVar3 = fVar3 + *(float *)(param_3 + 1000) + *(float *)(param_3 + 0x3c0);
      auVar5 = ZEXT416((uint)fVar3);
      if (-1 < *(int *)(param_3 + 0x558)) {
        fVar3 = (float)FUN_180605a80((longlong)*(int *)(param_3 + 0x558) * 0xc60 +
                                     *(longlong *)(param_3 + 0xab8) + 0x2d50);
        fVar3 = auVar5._0_4_ + fVar3;
      }
      *(float *)(lVar2 + 0x188) = fVar3;
      if (-1 < *(int *)(param_3 + 0x558)) {
        *(undefined4 *)
         (*(longlong *)
           ((longlong)*(int *)(param_3 + 0x558) * 0xc60 + 0x3658 + *(longlong *)(param_3 + 0xab8)) +
         400) = *(undefined4 *)(*(longlong *)(param_3 + 0x880) + 0x8d0);
      }
      if (-1 < *(int *)(param_3 + 0x55c)) {
        lVar2 = (longlong)*(int *)(param_3 + 0x55c) * 0xc60 + *(longlong *)(param_3 + 0xab8);
        uVar4 = FUN_180605a80(lVar2 + 0x2d50);
        *(undefined4 *)(*(longlong *)(lVar2 + 0x3658) + 0x188) = uVar4;
      }
    }
    if (DAT_180da4d60 != 0) {
      *(undefined1 *)(DAT_180da4d60 + 0x1044854) = 1;
    }
  }
  return;
}




/* FUN_18061f670 @ 0x18061f670 */

void FUN_18061f670(longlong param_1,int param_2,longlong *param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  iVar4 = _Mtx_lock(param_1 + 0x968);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  lVar1 = param_1 + (longlong)param_2 * 8;
  plVar2 = (longlong *)*param_3;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  plVar3 = *(longlong **)(lVar1 + 0x18);
  *(longlong **)(lVar1 + 0x18) = plVar2;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar2 = (longlong *)*param_3;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x1d0))(plVar2,0x40000000,0xffffffff,param_4,uVar5);
  }
  iVar4 = _Mtx_unlock(param_1 + 0x968);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  if ((longlong *)*param_3 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_3 + 0x38))();
  }
  return;
}




/* FUN_18061f740 @ 0x18061f740 */

void FUN_18061f740(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  iVar3 = _Mtx_lock(param_1 + 0x968);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  uVar6 = 0;
  if (((*(longlong *)(param_1 + 0x8b8) != 0) &&
      (lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298), lVar4 != 0)) &&
     (lVar4 = *(longlong *)(lVar4 + 0x250), lVar4 != 0)) {
    *(undefined8 *)(lVar4 + 0x48) = 0;
    *(undefined8 *)(lVar4 + 0x50) = 0;
  }
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar1 = *(longlong **)(param_1 + 0x8b8);
  *(longlong **)(param_1 + 0x8b8) = param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  lVar4 = *(longlong *)(param_1 + 0x8b8);
  if (lVar4 != 0) {
    *(undefined1 *)(lVar4 + 0x30c) = 1;
    uVar7 = uVar6;
    if (*(longlong *)(lVar4 + 0x1e0) - *(longlong *)(lVar4 + 0x1d8) >> 3 != 0) {
      do {
        FUN_180342790(*(undefined8 *)(uVar7 + *(longlong *)(lVar4 + 0x1d8)),1);
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
        uVar7 = uVar7 + 8;
      } while ((ulonglong)(longlong)(int)uVar5 <
               (ulonglong)(*(longlong *)(lVar4 + 0x1e0) - *(longlong *)(lVar4 + 0x1d8) >> 3));
    }
    lVar4 = *(longlong *)(param_1 + 0x8b8);
    if ((*(longlong *)(lVar4 + 0x298) != 0) &&
       (lVar2 = *(longlong *)(*(longlong *)(lVar4 + 0x298) + 0x250), lVar2 != 0)) {
      *(code **)(lVar2 + 0x50) = FUN_18061b070;
      *(longlong *)(lVar2 + 0x48) = param_1;
      lVar4 = *(longlong *)(param_1 + 0x8b8);
    }
    if ((*(longlong *)(lVar4 + 0x20) != 0) &&
       (*(char *)(*(longlong *)(lVar4 + 0x20) + 0x99658) != '\0')) {
      FUN_1805a6440();
    }
  }
  FUN_18061e890(param_1);
  FUN_1805ab790(*(undefined8 *)(param_1 + 0x940),param_1);
  iVar3 = _Mtx_unlock(param_1 + 0x968);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return;
}




/* FUN_18061f8d0 @ 0x18061f8d0 */

void FUN_18061f8d0(longlong param_1,int param_2,float param_3)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  
  fVar2 = DAT_180b26e1c;
  fVar1 = DAT_180b26c6c;
  if ((-1 < param_2) &&
     ((ulonglong)(longlong)param_2 < (ulonglong)((DAT_180da4dd8 - DAT_180da4dd0) / 0x60))) {
    *(int *)(param_1 + 0x8c4) = param_2;
    lVar3 = (longlong)param_2 * 0x60 + DAT_180da4dd0;
    if (fVar1 <= param_3) {
      *(float *)(param_1 + 0x8c8) =
           (((param_3 - fVar1) + param_3) - fVar1) * (*(float *)(lVar3 + 0x5c) - DAT_180b26e1c) +
           DAT_180b26e1c;
      return;
    }
    *(float *)(param_1 + 0x8c8) =
         (param_3 + param_3) * (DAT_180b26e1c - *(float *)(lVar3 + 0x58)) + *(float *)(lVar3 + 0x58)
    ;
    return;
  }
  *(undefined4 *)(param_1 + 0x8c4) = 0xffffffff;
  *(float *)(param_1 + 0x8c8) = fVar2;
  return;
}




/* FUN_18061f9a0 @ 0x18061f9a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_18061f9a0(longlong param_1,float *param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  float *pfVar11;
  uint *puVar12;
  longlong lVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auStack_98 [32];
  uint local_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  uint uStack_5c;
  undefined1 local_58 [16];
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  uint uStack_2c;
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
  cVar10 = *(char *)(*(longlong *)(lVar14 + 0x250) + 0xf6);
  puVar12 = (uint *)((longlong)*(char *)(*(longlong *)(lVar14 + 0x250) + 0xfa) * 0x100 +
                    *(longlong *)(lVar14 + 0x18));
  do {
    LOCK();
    uVar1 = *puVar12;
    *puVar12 = *puVar12 | 1;
    UNLOCK();
  } while ((uVar1 & 1) != 0);
  local_78 = puVar12[1];
  uStack_74 = puVar12[2];
  uStack_70 = puVar12[3];
  uStack_6c = puVar12[4];
  fVar15 = (float)puVar12[5];
  fVar16 = (float)puVar12[6];
  fVar6 = (float)puVar12[7];
  uStack_5c = puVar12[8];
  *puVar12 = 0;
  lVar13 = *(longlong *)(param_1 + 0x8b8);
  local_68 = fVar15;
  fStack_64 = fVar16;
  fStack_60 = fVar6;
  local_48 = local_78;
  uStack_44 = uStack_74;
  uStack_40 = uStack_70;
  uStack_3c = uStack_6c;
  local_38 = fVar15;
  fStack_34 = fVar16;
  fStack_30 = fVar6;
  uStack_2c = uStack_5c;
  pfVar11 = (float *)FUN_1801f0cb0(&local_78,local_58,param_1 + 0x930);
  fVar16 = fVar16 + pfVar11[1];
  fVar15 = fVar15 + *pfVar11;
  fVar2 = *(float *)(lVar13 + 0x84);
  fVar3 = *(float *)(lVar13 + 0x80);
  fVar4 = *(float *)(lVar13 + 0x70);
  fVar5 = *(float *)(lVar13 + 0x74);
  fVar17 = fVar6 + pfVar11[2] +
           *(float *)(*(longlong *)(*(longlong *)(lVar14 + 0x248) + 0x140) + 0x100 +
                     (longlong)cVar10 * 0x1b0);
  fVar6 = *(float *)(lVar13 + 0x94);
  fVar7 = *(float *)(lVar13 + 0x90);
  fVar8 = *(float *)(lVar13 + 0xa4);
  fVar9 = *(float *)(lVar13 + 0xa0);
  param_2[2] = fVar16 * *(float *)(lVar13 + 0x88) + fVar15 * *(float *)(lVar13 + 0x78) +
               fVar17 * *(float *)(lVar13 + 0x98) + *(float *)(lVar13 + 0xa8);
  param_2[3] = 3.4028235e+38;
  param_2[1] = fVar16 * fVar2 + fVar15 * fVar5 + fVar17 * fVar6 + fVar8;
  *param_2 = fVar16 * fVar3 + fVar15 * fVar4 + fVar17 * fVar7 + fVar9;
  return param_2;
}




/* FUN_18061fb50 @ 0x18061fb50 */

longlong * FUN_18061fb50(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x2580);
  *param_2 = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  return param_2;
}




/* FUN_18061fba0 @ 0x18061fba0 */

undefined8 *
FUN_18061fba0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 3;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[1] = 0;
  *(undefined1 *)((longlong)param_1 + 0x51) = 0;
  FUN_1806d39c0(param_1,0,param_3,param_4,0xfffffffffffffffe);
  return param_1;
}




/* FUN_18061fd70 @ 0x18061fd70 */

void FUN_18061fd70(undefined1 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong *plVar2;
  uint uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong *plVar8;
  uint uVar9;
  uint uVar10;
  
  *param_1 = 0;
  uVar9 = *(int *)(DAT_180d95e88 + 0x40) * *(int *)(DAT_180d95e88 + 0x40);
  plVar8 = (longlong *)0x0;
  plVar4 = plVar8;
  if (uVar9 != 0) {
    plVar4 = (longlong *)
             crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9 * 2,3,param_4,0xfffffffffffffffe);
  }
  plVar2 = (longlong *)(param_1 + 0x20);
  *plVar2 = (longlong)plVar4;
  uVar10 = 0;
  if (((0 < (int)uVar9) && (7 < uVar9)) &&
     ((plVar2 < plVar4 || ((longlong *)((longlong)plVar4 + (longlong)(int)(uVar9 - 1) * 2) < plVar2)
      ))) {
    uVar3 = uVar9 & 0x80000007;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
    }
    do {
      uVar10 = (int)plVar8 + 8;
      plVar8 = (longlong *)(ulonglong)uVar10;
    } while ((int)uVar10 < (int)(uVar9 - uVar3));
    iVar1 = (uVar9 - uVar3) + 7;
    for (lVar7 = ((longlong)((int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3) & 0xfffffffffffffffU) << 3;
        lVar7 != 0; lVar7 = lVar7 + -1) {
      *(undefined2 *)plVar4 = 0xfffe;
      plVar4 = (longlong *)((longlong)plVar4 + 2);
    }
  }
  for (lVar7 = (longlong)(int)uVar10; lVar7 < (int)uVar9; lVar7 = lVar7 + 1) {
    *(undefined2 *)(*plVar2 + lVar7 * 2) = 0xfffe;
  }
  puVar5 = (undefined8 *)
           crash_write_dump(DAT_180d9d9a8,0x20,8,CONCAT71((int7)((ulonglong)plVar2 >> 8),3));
  puVar5[3] = 0;
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *(undefined4 *)(puVar5 + 3) = 3;
  *(undefined8 **)(param_1 + 8) = puVar5;
  puVar5 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x50,8,3);
  memset(puVar5,0,0x50);
  *(undefined8 **)(param_1 + 0x18) = puVar5;
  *puVar5 = *(undefined8 *)(param_1 + 8);
  FUN_1806e1970(puVar5);
  lVar7 = DAT_180d91d00;
  *(undefined1 **)(DAT_180d91d00 + 0x308) = &LAB_18061fc10;
  *(undefined1 **)(lVar7 + 0x300) = param_1;
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x69a0,8,3);
  uVar6 = FUN_1806e19f0(uVar6);
  *(undefined8 *)(param_1 + 0x38) = uVar6;
  return;
}




/* read_sound_parameter @ 0x18061ff20 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void read_sound_parameter(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  char *pcVar8;
  char *pcVar9;
  ulonglong _Size;
  char *pcVar10;
  undefined8 *puVar11;
  char *pcVar12;
  undefined1 auStack_31c8 [32];
  undefined **local_31a8;
  void *local_31a0;
  uint local_3198;
  undefined8 local_3190;
  undefined **local_3188;
  undefined1 *local_3180;
  uint local_3178;
  undefined8 local_3170;
  undefined8 local_3168;
  undefined **local_3160;
  undefined8 local_3158;
  undefined4 local_3150;
  ulonglong local_3148;
  undefined **local_3140;
  undefined8 local_3138;
  undefined4 local_3130;
  ulonglong local_3128;
  undefined ***local_3120;
  undefined **local_3118;
  undefined1 *local_3110;
  undefined4 local_3100;
  undefined8 local_30f8;
  undefined8 local_30f0;
  undefined8 uStack_30e8;
  undefined8 local_30e0;
  undefined4 local_30d8;
  undefined8 local_30c8;
  undefined8 uStack_30c0;
  undefined8 local_30a8;
  undefined4 local_30a0;
  char *local_3098;
  undefined8 local_3088;
  undefined1 *local_3068;
  undefined1 *local_3060;
  undefined1 **local_3058;
  undefined1 local_3050 [12288];
  undefined1 *local_50;
  code *local_48;
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x18061ff3c;
  local_30f8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_31c8;
  local_30f0 = 0;
  uStack_30e8 = 0;
  pcVar9 = (char *)0x0;
  local_30e0 = 0;
  local_30d8 = 3;
  local_30c8 = 0;
  uStack_30c0 = 0;
  local_30a8 = 0;
  local_30a0 = 0;
  local_3098 = (char *)0x0;
  local_3088 = 0;
  local_3068 = local_3050;
  local_3060 = local_3050;
  local_3058 = &local_50;
  local_50 = &LAB_18005e2c0;
  local_48 = pool_allocator_free;
  lVar4 = (**(code **)(DAT_180d9d970 + 0x2d8))();
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar4 + 8) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(lVar4 + 8);
  }
  FUN_180722ca0(&local_3118,puVar7);
  puVar7 = &DAT_180a6d643;
  if (local_3110 != (undefined1 *)0x0) {
    puVar7 = local_3110;
  }
  xml_expect_lt(&local_30c8,puVar7);
  pcVar10 = "base";
  do {
    pcVar12 = pcVar10;
    pcVar10 = pcVar12 + 1;
  } while (*pcVar10 != '\0');
  for (pcVar10 = local_3098; pcVar8 = pcVar9, pcVar10 != (char *)0x0;
      pcVar10 = *(char **)(pcVar10 + 0x58)) {
    pcVar6 = *(char **)pcVar10;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_180e57a6c;
      pcVar5 = pcVar9;
    }
    else {
      pcVar5 = *(char **)(pcVar10 + 0x10);
    }
    if (pcVar5 == pcVar12 + -0x180ae7477) {
      pcVar5 = pcVar6 + (longlong)pcVar5;
      pcVar8 = pcVar10;
      if (pcVar5 <= pcVar6) break;
      lVar4 = (longlong)&DAT_180ae7478 - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar4]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar5 <= pcVar6) goto LAB_1806200a6;
      }
    }
  }
LAB_1806200a6:
  pcVar10 = "parameter_180880e10";
  do {
    pcVar12 = pcVar10;
    pcVar10 = pcVar12 + 1;
  } while (*pcVar10 != '\0');
  for (pcVar10 = *(char **)(pcVar8 + 0x30); pcVar8 = pcVar9, pcVar10 != (char *)0x0;
      pcVar10 = *(char **)(pcVar10 + 0x58)) {
    pcVar6 = *(char **)pcVar10;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_180e57a6c;
      pcVar5 = pcVar9;
    }
    else {
      pcVar5 = *(char **)(pcVar10 + 0x10);
    }
    if (pcVar5 == pcVar12 + -0x180afa06f) {
      pcVar5 = pcVar5 + (longlong)pcVar6;
      pcVar8 = pcVar10;
      if (pcVar5 <= pcVar6) break;
      lVar4 = (longlong)"parameter_180880e10" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar4]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar5 <= pcVar6) goto LAB_18062010e;
      }
    }
  }
LAB_18062010e:
  local_3140 = rglVarString::vftable;
  local_3128 = 0;
  local_3138 = 0;
  local_3130 = 0;
  local_3160 = rglVarString::vftable;
  local_3148 = 0;
  local_3158 = 0;
  local_3150 = 0;
  do {
    if (pcVar8 == (char *)0x0) {
      local_3158 = 0;
      local_3148 = local_3148 & 0xffffffff00000000;
      local_3160 = rglString_base::vftable;
      local_3138 = 0;
      local_3128 = local_3128 & 0xffffffff00000000;
      local_3140 = rglString_base::vftable;
      local_3118 = rglVarString::vftable;
      if (local_3110 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_3110 = (undefined1 *)0x0;
      local_3100 = 0;
      local_3118 = rglString_base::vftable;
      memory_pool_clear(&local_3068);
      return;
    }
    local_31a8 = rglVarString::vftable;
    local_3190 = 0;
    local_31a0 = (void *)0x0;
    local_3198 = 0;
    pcVar10 = "name";
    do {
      pcVar12 = pcVar10;
      pcVar10 = pcVar12 + 1;
    } while (*pcVar10 != '\0');
    for (puVar11 = *(undefined8 **)(pcVar8 + 0x40); puVar11 != (undefined8 *)0x0;
        puVar11 = (undefined8 *)puVar11[6]) {
      pcVar10 = (char *)*puVar11;
      if (pcVar10 == (char *)0x0) {
        pcVar10 = &DAT_180e57a6c;
        pcVar6 = pcVar9;
      }
      else {
        pcVar6 = (char *)puVar11[2];
      }
      if (pcVar6 == pcVar12 + -0x180ae5f8f) {
        pcVar6 = pcVar6 + (longlong)pcVar10;
        if (pcVar6 <= pcVar10) {
LAB_1806201f4:
          puVar7 = &DAT_180e57a6c;
          if ((undefined1 *)puVar11[1] != (undefined1 *)0x0) {
            puVar7 = (undefined1 *)puVar11[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_31a8,puVar7);
          iVar2 = (**(code **)(*DAT_180d91d00 + 0xf0))(DAT_180d91d00,&local_31a8);
          uVar1 = local_3198;
          if (iVar2 == -1) {
            local_3120 = &local_3188;
            local_3188 = rglVarString::vftable;
            local_3170 = 0;
            local_3180 = (undefined1 *)0x0;
            local_3178 = 0;
            local_3168 = 0;
            _Size = (ulonglong)local_3198;
            if (local_31a0 == (void *)0x0) {
LAB_1806202a9:
              if (uVar1 != 0) {
                memcpy(local_3180,local_31a0,_Size);
              }
            }
            else if (local_3198 != 0) {
              iVar2 = local_3198 + 1;
              if (iVar2 < 0x10) {
                iVar2 = 0x10;
              }
              local_3180 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
              *local_3180 = 0;
              uVar3 = FUN_18074b310(local_3180);
              local_3170 = CONCAT44(local_3170._4_4_,uVar3);
              goto LAB_1806202a9;
            }
            local_3178 = uVar1;
            if (local_3180 != (undefined1 *)0x0) {
              local_3180[_Size] = 0;
            }
            local_3170 = CONCAT44(local_3190._4_4_,(undefined4)local_3170);
            (**(code **)(*DAT_180d91d00 + 0x260))(DAT_180d91d00,&local_3188);
            local_3120 = &local_3188;
            local_3188 = rglVarString::vftable;
            if (local_3180 != (undefined1 *)0x0) {
              FUN_18074b280();
            }
            local_3180 = (undefined1 *)0x0;
            local_3170 = local_3170 & 0xffffffff00000000;
            local_3188 = rglString_base::vftable;
          }
          goto LAB_180620333;
        }
        lVar4 = (longlong)&DAT_180ae5f90 - (longlong)pcVar10;
        while (*pcVar10 == pcVar10[lVar4]) {
          pcVar10 = pcVar10 + 1;
          if (pcVar6 <= pcVar10) goto LAB_1806201f4;
        }
      }
    }
    FUN_180722320("Sound parameters must have a \'name\' attribute!");
LAB_180620333:
    pcVar10 = "parameter_180880e10";
    do {
      pcVar12 = pcVar10;
      pcVar10 = pcVar12 + 1;
    } while (*pcVar10 != '\0');
    for (pcVar10 = *(char **)(pcVar8 + 0x58); pcVar8 = pcVar9, pcVar10 != (char *)0x0;
        pcVar10 = *(char **)(pcVar10 + 0x58)) {
      pcVar6 = *(char **)pcVar10;
      if (pcVar6 == (char *)0x0) {
        pcVar6 = &DAT_180e57a6c;
        pcVar5 = pcVar9;
      }
      else {
        pcVar5 = *(char **)(pcVar10 + 0x10);
      }
      if (pcVar5 == pcVar12 + -0x180afa06f) {
        pcVar5 = pcVar5 + (longlong)pcVar6;
        pcVar8 = pcVar10;
        if (pcVar5 <= pcVar6) break;
        lVar4 = (longlong)"parameter_180880e10" - (longlong)pcVar6;
        while (*pcVar6 == pcVar6[lVar4]) {
          pcVar6 = pcVar6 + 1;
          if (pcVar5 <= pcVar6) goto LAB_180620396;
        }
      }
    }
LAB_180620396:
    local_31a8 = rglVarString::vftable;
    if (local_31a0 != (void *)0x0) {
      FUN_18074b280();
    }
    local_31a0 = (void *)0x0;
    local_3190 = local_3190 & 0xffffffff00000000;
    local_31a8 = rglString_base::vftable;
  } while( true );
}




/* FUN_180620440 @ 0x180620440 */

ulonglong FUN_180620440(undefined8 param_1,uint *param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  uint uVar2;
  undefined8 in_stack_ffffffffffffffc8;
  undefined8 uVar3;
  undefined8 in_stack_ffffffffffffffd0;
  undefined8 uVar5;
  undefined4 uVar4;
  undefined4 uVar6;
  
  uVar4 = (undefined4)((ulonglong)in_stack_ffffffffffffffc8 >> 0x20);
  uVar6 = (undefined4)((ulonglong)in_stack_ffffffffffffffd0 >> 0x20);
  uVar2 = *param_2;
  uVar1 = (**(code **)(*DAT_180d91d00 + 0x100))();
  if (uVar2 < (uint)uVar1) {
    if ((((char)param_2[5] == '\0') && ((DAT_180da11d4 - 2U & 0xfffffffc) == 0)) &&
       (DAT_180da11d4 != 4)) {
      uVar5 = *(undefined8 *)(param_2 + 8);
      uVar3 = *(undefined8 *)(param_2 + 6);
      get_param_or_log(param_1,uVar2,param_3,param_2 + 1,uVar3,uVar5,
                    *(undefined1 *)((longlong)param_2 + 0x15));
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      uVar2 = *param_2;
    }
    uVar1 = update_player_occlusion(param_1,uVar2,param_2 + 1,*(undefined1 *)((longlong)param_2 + 0x17),
                          CONCAT44(uVar4,param_2[10]),CONCAT44(uVar6,param_2[0xb]),param_2[0xc],
                          param_3,param_4,*(undefined1 *)((longlong)param_2 + 0x16));
  }
  else {
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  return uVar1;
}




/* update_player_occlusion @ 0x180620530 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
update_player_occlusion(longlong param_1,uint param_2,float *param_3,char param_4,float param_5,
             undefined4 param_6,float param_7,longlong param_8,longlong *param_9,char param_10)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined1 uVar6;
  int iVar7;
  longlong lVar8;
  char *pcVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  double dVar19;
  undefined1 auStackY_218 [32];
  longlong *local_1e0;
  uint local_1d8;
  undefined4 local_1d0;
  float local_1cc;
  longlong *local_1c8;
  longlong *local_1c0;
  int local_1b8;
  float local_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float local_1a4;
  float local_1a0;
  undefined8 local_198;
  undefined **local_190;
  char *local_188;
  undefined4 local_180;
  char local_178 [16];
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  char local_150 [24];
  longlong local_138 [4];
  float local_118 [2];
  undefined1 auStack_110 [152];
  int local_78;
  ulonglong local_68;
  
  local_198 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStackY_218;
  uVar11 = (ulonglong)(int)param_2;
  local_1c8 = param_9;
  if (*(char *)(param_1 + 0x11) != '\0') {
    LOCK();
    pbVar1 = (byte *)(param_1 + 0x10);
    bVar2 = *pbVar1;
    *pbVar1 = *pbVar1 + 1;
    UNLOCK();
    if ((bVar2 & 1) == 0) {
      return 1;
    }
  }
  local_1d8 = param_2;
  _eh_vector_constructor_iterator_(local_138,0x30,4,FUN_1801f28e0,varstring_destroy);
  uVar13 = 0;
  local_78 = 0;
  if (param_8 != 0) {
    FUN_1803be190(local_138,param_8);
  }
  if ((param_4 != '\0') &&
     ((*(byte *)(**(longlong **)(param_1 + 8) + 0x13 + uVar11 * 0x14) & 1) != 0)) {
    local_190 = rglConstString<10>::vftable;
    local_188 = local_178;
    local_178[0] = '\0';
    local_180 = 8;
    strcpy_s(local_178,10,"isPlayer");
    lVar8 = (longlong)local_78;
    pcVar9 = "";
    if (local_188 != (char *)0x0) {
      pcVar9 = local_188;
    }
    (**(code **)(local_138[lVar8 * 6] + 0x10))(local_138 + lVar8 * 6,pcVar9);
    local_118[lVar8 * 0xc] = -NAN;
    local_118[lVar8 * 0xc + 1] = 1.0;
    auStack_110[lVar8 * 0x30] = 0;
    local_78 = local_78 + 1;
    local_190 = rglString_base::vftable;
  }
  if ((0.0 < param_7) && ((*(byte *)(**(longlong **)(param_1 + 8) + 0x13 + uVar11 * 0x14) & 2) != 0)
     ) {
    local_168 = rglConstString<10>::vftable;
    local_160 = local_150;
    local_150[0] = '\0';
    local_158 = 9;
    strcpy_s(local_150,10,"Occlusion");
    lVar8 = (longlong)local_78;
    pcVar9 = "";
    if (local_160 != (char *)0x0) {
      pcVar9 = local_160;
    }
    (**(code **)(local_138[lVar8 * 6] + 0x10))(local_138 + lVar8 * 6,pcVar9);
    local_118[lVar8 * 0xc] = -NAN;
    local_118[lVar8 * 0xc + 1] = param_7;
    auStack_110[lVar8 * 0x30] = 1;
    local_78 = local_78 + 1;
    local_168 = rglString_base::vftable;
  }
  lVar8 = **(longlong **)(param_1 + 8);
  fVar14 = *(float *)(lVar8 + uVar11 * 0x14);
  if (((0.0 < param_5) && (DAT_180b268a0 < fVar14)) && (fVar14 <= param_5)) {
    uVar6 = 0;
    goto LAB_180620bbb;
  }
  fVar18 = *(float *)(lVar8 + 4 + uVar11 * 0x14);
  fVar18 = fVar18 * fVar18;
  if ((0.0 < fVar18) &&
     (fVar15 = param_3[1] - *(float *)((longlong)DAT_180d91d00 + 0x1bc),
     fVar18 <= (*param_3 - *(float *)(DAT_180d91d00 + 0x37)) *
               (*param_3 - *(float *)(DAT_180d91d00 + 0x37)) + fVar15 * fVar15 +
               (param_3[2] - *(float *)(DAT_180d91d00 + 0x38)) *
               (param_3[2] - *(float *)(DAT_180d91d00 + 0x38)))) goto LAB_180620821;
  cVar3 = *(char *)(lVar8 + 0xc + uVar11 * 0x14);
  fVar18 = *(float *)((longlong)DAT_180d91d00 + 0x1bc) - param_3[1];
  fVar18 = (*(float *)(DAT_180d91d00 + 0x37) - *param_3) *
           (*(float *)(DAT_180d91d00 + 0x37) - *param_3) + fVar18 * fVar18 +
           (*(float *)(DAT_180d91d00 + 0x38) - param_3[2]) *
           (*(float *)(DAT_180d91d00 + 0x38) - param_3[2]);
  uVar12 = uVar11;
  if ((cVar3 != -1) && (DAT_180b273b0 < fVar18)) {
    lVar8 = *(longlong *)(param_1 + 0x38);
    local_1b8 = (int)cVar3;
    local_1a0 = (float)DAT_180d9d9c0 * DAT_180b26804;
    local_1b4 = *param_3;
    fStack_1b0 = param_3[1];
    fStack_1ac = param_3[2];
    fStack_1a8 = param_3[3];
    local_1a4 = fVar14;
    FUN_1806e3c80(lVar8 + 0x60,&local_1b8);
    iVar7 = _Cnd_signal(lVar8 + 0x2c8);
    if (iVar7 != 0) {
      std::_Throw_C_error(iVar7);
    }
    lVar8 = (longlong)cVar3 * 0xcc8 + lVar8;
    fVar14 = atan2f((*(float **)(lVar8 + 0x360))[1] - param_3[1],
                    **(float **)(lVar8 + 0x360) - *param_3);
    fVar15 = fVar14 - DAT_180b26a6c;
    if (fVar14 < DAT_180b26a6c) {
      fVar15 = fVar14 + DAT_180b271f0;
    }
    lVar10 = (longlong)(int)(fVar15 * DAT_180b27168 - DAT_180b26854) * 0x20;
    if ((10 < (int)((*(longlong *)(lVar10 + 0x430 + lVar8) - *(longlong *)(lVar10 + 0x428 + lVar8))
                   / 0x1c)) && (_DAT_180b27498 < fVar18)) goto LAB_180620821;
    uVar12 = (ulonglong)local_1d8;
  }
  plVar5 = local_1c8;
  if (param_10 == '\0') {
    lVar8 = *(longlong *)(param_1 + 0x18);
    iVar7 = *(int *)(lVar8 + 8);
    if ((param_4 == '\0') && (*(int *)(lVar8 + 0x40) / 2 < iVar7)) {
      if (iVar7 < *(int *)(lVar8 + 0x40)) {
        fVar14 = param_3[1] - *(float *)((longlong)DAT_180d91d00 + 0x1bc);
        fVar14 = (*param_3 - *(float *)(DAT_180d91d00 + 0x37)) *
                 (*param_3 - *(float *)(DAT_180d91d00 + 0x37)) + fVar14 * fVar14 +
                 (param_3[2] - *(float *)(DAT_180d91d00 + 0x38)) *
                 (param_3[2] - *(float *)(DAT_180d91d00 + 0x38));
        if (fVar14 <= DAT_180b26a20) {
          fVar14 = DAT_180b26a20;
        }
        dVar16 = (double)*(float *)(*DAT_180da4e08 + 8 + uVar11 * 0x14) / (double)fVar14;
        if (*(double *)(lVar8 + 0x30) <= dVar16) {
          dVar19 = DAT_180b26f30;
          if ((((*(double *)(lVar8 + 0x20) <= dVar16) &&
               (dVar19 = DAT_180b26f90, *(double *)(lVar8 + 0x10) <= dVar16)) &&
              (dVar19 = DAT_180b26fc8, *(double *)(lVar8 + 0x18) <= dVar16)) &&
             (dVar19 = DAT_180b27018, dVar16 < *(double *)(lVar8 + 0x28))) {
            dVar19 = DAT_180b26ff0;
          }
        }
        else {
          dVar19 = 0.0;
        }
        dVar17 = (double)iVar7 * *(double *)(lVar8 + 0x48);
        dVar16 = dVar17 * dVar17;
        if (dVar16 * dVar16 * dVar16 * dVar16 * dVar16 * dVar17 <= dVar19) goto LAB_180620ac2;
      }
LAB_180620821:
      uVar6 = 1;
      goto LAB_180620bbb;
    }
LAB_180620ac2:
    LOCK();
    *(int *)(lVar8 + 8) = *(int *)(lVar8 + 8) + 1;
    UNLOCK();
  }
  if (local_1c8 == (longlong *)0x0) {
    local_1d0 = param_6;
    local_1cc = param_7;
    uVar6 = (**(code **)(*DAT_180d91d00 + 0x60))(param_6,uVar12 & 0xffffffff,param_3,&local_1d0);
  }
  else {
    if (DAT_180da4d60 != 0) {
      uVar13 = *(undefined8 *)(DAT_180da4d60 + 0x18);
    }
    create_event_by_id(DAT_180d91d00,&local_1e0,uVar12 & 0xffffffff,uVar13);
    (**(code **)(*local_1e0 + 0xb0))(local_1e0,param_3);
    (**(code **)(*local_1e0 + 0x158))(local_1e0,local_138);
    (**(code **)(*local_1e0 + 0x108))(local_1e0,param_6);
    (**(code **)(*local_1e0 + 0x68))();
    plVar4 = local_1e0;
    local_1c0 = local_1e0;
    if (local_1e0 != (longlong *)0x0) {
      (**(code **)(*local_1e0 + 0x28))(local_1e0);
    }
    local_1c0 = (longlong *)*plVar5;
    *plVar5 = (longlong)plVar4;
    if (local_1c0 != (longlong *)0x0) {
      (**(code **)(*local_1c0 + 0x38))();
    }
    uVar6 = 1;
    if (local_1e0 != (longlong *)0x0) {
      (**(code **)(*local_1e0 + 0x38))();
    }
  }
LAB_180620bbb:
  _eh_vector_destructor_iterator_(local_138,0x30,4,varstring_destroy);
  return uVar6;
}




/* get_param_or_log @ 0x180620c10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_param_or_log(longlong param_1,int param_2,longlong param_3,float *param_4,longlong param_5,
                  longlong param_6,char param_7)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  longlong lVar7;
  int iVar8;
  undefined1 *puVar9;
  longlong *plVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auStackY_178 [32];
  longlong local_148 [4];
  undefined1 local_128 [32];
  undefined4 local_108 [2];
  undefined1 local_100 [152];
  int local_68;
  ulonglong local_58;
  
  local_148[2] = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStackY_178;
  fVar1 = *(float *)(**(longlong **)(param_1 + 8) + 4 + (longlong)param_2 * 0x14);
  _eh_vector_constructor_iterator_(local_128,0x30,4,FUN_1801f28e0,varstring_destroy);
  local_68 = 0;
  if (param_3 != 0) {
    FUN_1803be190(local_128,param_3);
  }
  if (0 < local_68) {
    iVar8 = 0;
    puVar9 = local_128;
    do {
      if (*(int *)(puVar9 + 0x20) < 0) {
        iVar4 = (**(code **)(*DAT_180d91d00 + 0xf0))(DAT_180d91d00,puVar9);
        if (iVar4 == -1) {
          puVar6 = &DAT_180a6d643;
          if (*(undefined1 **)(puVar9 + 8) != (undefined1 *)0x0) {
            puVar6 = *(undefined1 **)(puVar9 + 8);
          }
          FUN_180722640("Param: %s does not exist!",puVar6);
          *(undefined4 *)(puVar9 + 0x20) = 0xffffffff;
          *(undefined4 *)(puVar9 + 0x10) = 0;
          if (*(undefined1 **)(puVar9 + 8) != (undefined1 *)0x0) {
            **(undefined1 **)(puVar9 + 8) = 0;
          }
          lVar7 = (longlong)(local_68 + -1);
          FUN_180722f70(puVar9,local_128 + lVar7 * 0x30);
          *(undefined4 *)(puVar9 + 0x20) = local_108[lVar7 * 0xc];
          *(undefined4 *)(puVar9 + 0x24) = local_108[lVar7 * 0xc + 1];
          puVar9[0x28] = local_100[lVar7 * 0x30];
          local_68 = local_68 + -1;
          iVar8 = iVar8 + -1;
          puVar9 = puVar9 + -0x30;
        }
        else {
          *(int *)(puVar9 + 0x20) = iVar4;
          *(undefined4 *)(puVar9 + 0x10) = 0;
          if (*(undefined1 **)(puVar9 + 8) != (undefined1 *)0x0) {
            **(undefined1 **)(puVar9 + 8) = 0;
          }
        }
      }
      iVar8 = iVar8 + 1;
      puVar9 = puVar9 + 0x30;
    } while (iVar8 < local_68);
  }
  iVar8 = _Mtx_lock(&DAT_180da41e8);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  FUN_1806910f0(&DAT_180da4238,param_2,param_4,0);
  _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
  iVar8 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
  if (0 < iVar8) {
    lVar7 = 0;
    do {
      lVar2 = *(longlong *)(DAT_180da1998 + lVar7 * 8);
      if ((((lVar2 != 0) && (lVar3 = *(longlong *)(lVar2 + 0x58f8), *(char *)(lVar3 + 0x1c) != '\0')
           ) && (lVar3 != param_5)) && ((lVar3 != param_6 && (*(char *)(lVar3 + 0x27) != '\0')))) {
        fVar12 = param_4[1] - *(float *)(lVar2 + 0x5904);
        fVar13 = *param_4 - *(float *)(lVar2 + 0x5900);
        fVar11 = param_4[2] - *(float *)(lVar2 + 0x5908);
        if (fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11 < fVar1 * fVar1) {
          if (param_7 == '\0') {
            FUN_1806981b0();
          }
          else {
            FUN_180698340();
          }
        }
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 < iVar8);
  }
  if (DAT_180da4d60 != 0) {
    FUN_18063ee20(DAT_180da1240);
  }
  _DAT_180da47fc = 0;
  memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
  iVar8 = _Mtx_unlock(&DAT_180da41e8);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  local_148[0] = param_5;
  local_148[1] = param_6;
  plVar10 = local_148;
  lVar7 = 2;
  do {
    if ((((longlong *)*plVar10 != (longlong *)0x0) && (lVar2 = *(longlong *)*plVar10, lVar2 != 0))
       && ((*(longlong *)(lVar2 + 0x58f8) == 0 ||
           (*(char *)(*(longlong *)(lVar2 + 0x58f8) + 0x27) != '\0')))) {
      if (param_7 == '\0') {
        if (*(char *)(lVar2 + 0x31) == '\0') {
          iVar8 = _Mtx_lock(lVar2 + 0x5998);
          if (iVar8 != 0) {
            std::_Throw_C_error(iVar8);
          }
          uVar5 = FUN_180646630(lVar2 + 0x4bf8);
        }
        else {
          uVar5 = 0;
        }
      }
      else if (*(char *)(lVar2 + 0x31) == '\0') {
        iVar8 = _Mtx_lock(lVar2 + 0x5998);
        if (iVar8 != 0) {
          std::_Throw_C_error(iVar8);
        }
        uVar5 = FUN_1806eab30(lVar2 + 0x50,0x28);
      }
      else {
        uVar5 = 0;
      }
      FUN_1806910f0(uVar5,param_2,param_4,1);
      if (param_7 == '\0') {
        FUN_1806982c0(lVar2);
      }
      else if (*(char *)(lVar2 + 0x31) == '\0') {
        FUN_1806eabb0(lVar2 + 0x50);
        iVar8 = _Mtx_unlock(lVar2 + 0x5998);
        if (iVar8 != 0) {
          std::_Throw_C_error(iVar8);
        }
      }
    }
    plVar10 = plVar10 + 1;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  _eh_vector_destructor_iterator_(local_128,0x30,4,varstring_destroy);
  return;
}




/* FUN_180621050 @ 0x180621050 */

int FUN_180621050(longlong param_1,int param_2,int param_3)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  longlong lVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  undefined **local_50;
  char *local_48;
  uint local_40;
  undefined8 local_38;
  
  iVar2 = *(int *)(DAT_180d95e88 + 0x40);
  psVar1 = (short *)(*(longlong *)(param_1 + 0x20) + (longlong)(iVar2 * param_2 + param_3) * 2);
  sVar5 = *psVar1;
  if (sVar5 != -2) goto LAB_180621348;
  if ((param_2 < 0) || (iVar2 <= param_2)) {
    lVar11 = *(longlong *)(DAT_180d95e88 + 0x28);
  }
  else {
    lVar11 = (longlong)param_2 * 0x68 + *(longlong *)(DAT_180d95e88 + 0x38);
  }
  if ((param_3 < 0) || (iVar2 <= param_3)) {
    lVar9 = *(longlong *)(DAT_180d95e88 + 0x28);
  }
  else {
    lVar9 = (longlong)param_3 * 0x68 + *(longlong *)(DAT_180d95e88 + 0x38);
  }
  if ((*(int *)(lVar11 + 0x38) < 1) || (*(int *)(lVar9 + 0x38) < 1)) goto LAB_180621348;
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  local_48 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1e,0x13);
  *local_48 = '\0';
  uVar6 = FUN_18074b310(local_48);
  uVar4 = s_event__mission_combat_impact__180b1c070._12_4_;
  uVar3 = s_event__mission_combat_impact__180b1c070._8_4_;
  uVar7 = s_event__mission_combat_impact__180b1c070._4_4_;
  local_38 = CONCAT44(local_38._4_4_,uVar6);
  *(undefined4 *)local_48 = s_event__mission_combat_impact__180b1c070._0_4_;
  *(undefined4 *)(local_48 + 4) = uVar7;
  *(undefined4 *)(local_48 + 8) = uVar3;
  *(undefined4 *)(local_48 + 0xc) = uVar4;
  *(undefined8 *)(local_48 + 0x10) = s_event__mission_combat_impact__180b1c070._16_8_;
  *(undefined4 *)(local_48 + 0x18) = s_event__mission_combat_impact__180b1c070._24_4_;
  *(undefined2 *)(local_48 + 0x1c) = s_event__mission_combat_impact__180b1c070._28_2_;
  local_40 = 0x1d;
  iVar2 = *(int *)(lVar11 + 0x38);
  uVar12 = 0x10;
  if (0 < iVar2) {
    if (iVar2 + 0x1dU != 0) {
      uVar10 = iVar2 + 0x1e;
      if (local_48 == (char *)0x0) {
        if ((int)uVar10 < 0x10) {
          uVar10 = uVar12;
        }
        local_48 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10,0x13);
        *local_48 = '\0';
      }
      else {
        if (uVar10 <= uVar6) goto LAB_1806211eb;
        local_48 = (char *)crash_handle_exception(DAT_180d9d9a8,local_48,uVar10,0x10,0x13);
      }
      uVar7 = FUN_18074b310(local_48);
      local_38 = CONCAT44(local_38._4_4_,uVar7);
    }
LAB_1806211eb:
    memcpy(local_48 + local_40,*(void **)(lVar11 + 0x30),(longlong)(*(int *)(lVar11 + 0x38) + 1));
    local_40 = iVar2 + 0x1dU;
  }
  uVar6 = local_40 + 1;
  if (uVar6 != 0) {
    uVar10 = local_40 + 2;
    if (local_48 == (char *)0x0) {
      if ((int)uVar10 < 0x10) {
        uVar10 = uVar12;
      }
      local_48 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10,0x13);
      *local_48 = '\0';
    }
    else {
      if (uVar10 <= (uint)local_38) goto LAB_180621272;
      local_48 = (char *)crash_handle_exception(DAT_180d9d9a8,local_48,uVar10,0x10,0x13);
    }
    uVar7 = FUN_18074b310(local_48);
    local_38 = CONCAT44(local_38._4_4_,uVar7);
  }
LAB_180621272:
  *(undefined2 *)(local_48 + local_40) = DAT_180ae0560;
  local_40 = uVar6;
  if (0 < *(int *)(lVar9 + 0x38)) {
    uVar10 = uVar6 + *(int *)(lVar9 + 0x38);
    if (uVar10 != 0) {
      uVar8 = uVar10 + 1;
      if (local_48 == (char *)0x0) {
        if ((int)uVar8 < 0x10) {
          uVar8 = uVar12;
        }
        local_48 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
        *local_48 = '\0';
      }
      else {
        if (uVar8 <= (uint)local_38) goto LAB_1806212ee;
        local_48 = (char *)crash_handle_exception(DAT_180d9d9a8,local_48,uVar8,0x10,0x13);
      }
      uVar7 = FUN_18074b310(local_48);
      local_38 = CONCAT44(local_38._4_4_,uVar7);
    }
LAB_1806212ee:
    memcpy(local_48 + local_40,*(void **)(lVar9 + 0x30),(longlong)(*(int *)(lVar9 + 0x38) + 1));
    local_40 = uVar10;
  }
  sVar5 = (**(code **)(*DAT_180d91d00 + 0xe8))(DAT_180d91d00,&local_50);
  *psVar1 = sVar5;
  local_50 = rglVarString::vftable;
  if (local_48 != (char *)0x0) {
    FUN_18074b280();
  }
  sVar5 = *psVar1;
LAB_180621348:
  return (int)sVar5;
}




/* read_hard_coded_sounds @ 0x180621370 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void read_hard_coded_sounds(undefined8 *param_1)

{
  byte *pbVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  char *pcVar13;
  byte *pbVar14;
  ulonglong uVar15;
  char *pcVar16;
  undefined1 *puVar17;
  char *pcVar18;
  int iVar19;
  longlong lVar20;
  ulonglong uVar21;
  longlong lVar22;
  char *pcVar24;
  char *pcVar25;
  undefined8 *puVar26;
  uint uVar27;
  bool bVar28;
  undefined1 auStackY_3428 [32];
  undefined **local_33d8;
  byte *local_33d0;
  uint local_33c8;
  ulonglong local_33c0;
  int local_33b8;
  int local_33b4;
  int local_33b0;
  undefined **local_33a8;
  byte *local_33a0;
  undefined4 local_3398;
  ulonglong local_3390;
  char **local_3388;
  undefined **local_3380;
  undefined1 *local_3378;
  undefined4 local_3368;
  longlong local_3360;
  undefined8 *local_3358;
  char *local_3348;
  longlong local_3340;
  longlong local_3338;
  undefined8 *local_3330;
  undefined8 *puStack_3328;
  undefined8 local_3320;
  undefined4 local_3318;
  longlong local_3310;
  undefined8 uStack_3308;
  undefined8 local_3300;
  undefined4 local_32f8;
  undefined8 local_32f0;
  undefined8 local_32e8;
  undefined8 uStack_32e0;
  undefined8 local_32c8;
  undefined4 local_32c0;
  undefined8 local_32b8;
  undefined8 local_32a8;
  undefined1 *local_3288;
  undefined1 *local_3280;
  undefined1 **local_3278;
  undefined1 local_3270 [12288];
  undefined1 *local_270;
  code *local_268;
  char *local_258 [4];
  undefined1 local_238 [512];
  ulonglong local_38;
  undefined8 local_30;
  longlong lVar23;
  
  local_30 = 0x18062138c;
  local_32f0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_3428;
  *param_1 = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  local_3338 = *DAT_180d91cf0;
  local_3340 = *(longlong *)(local_3338 + 0x890) - *(longlong *)(local_3338 + 0x888) >> 5;
  local_33b8 = 0;
  if (0 < (int)local_3340) {
    do {
      iVar19 = local_33b8;
      uVar27 = 0;
      lVar20 = (longlong)local_33b8 * 0x20 + *(longlong *)(local_3338 + 0x888);
      FUN_1807231a0(lVar20,&local_3380,"ModuleData/project.mbproj");
      cVar9 = FUN_18071fdd0(&local_3380);
      if (cVar9 == '\0') {
        local_3380 = rglVarString::vftable;
        if (local_3378 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      else {
        local_32e8 = 0;
        uStack_32e0 = 0;
        local_32c8 = 0;
        local_32c0 = 0;
        local_32b8 = 0;
        local_32a8 = 0;
        local_3288 = local_3270;
        local_3280 = local_3270;
        local_3278 = &local_270;
        local_270 = &LAB_18005e2c0;
        local_268 = pool_allocator_free;
        local_3310 = 0;
        uStack_3308 = 0;
        local_3300 = 0;
        local_32f8 = 10;
        _eh_vector_constructor_iterator_(local_238,0x20,0x10,container_head_init_10,free_if_nonnull);
        puVar17 = &DAT_180a6d643;
        if (local_3378 != (undefined1 *)0x0) {
          puVar17 = local_3378;
        }
        load_and_parse_xml_file(puVar17,&local_32e8,&local_3310);
        local_3330 = (undefined8 *)0x0;
        puStack_3328 = (undefined8 *)0x0;
        local_3320 = 0;
        local_3318 = 3;
        puVar12 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30890,3);
        *puVar12 = 0x1000003088;
        puVar26 = puVar12 + 2;
        puVar12 = puVar12 + 0x11;
        do {
          puVar12[-0xf] = 0;
          puVar12[-0xe] = 0;
          puVar12[-0xb] = 0;
          *(undefined4 *)(puVar12 + -10) = 0;
          puVar12[-9] = 0;
          puVar12[-7] = 0;
          puVar3 = puVar12 + 0x600;
          *puVar3 = 0;
          puVar12[0x601] = 0;
          puVar12[-3] = puVar12;
          puVar12[-2] = (ulonglong)(-(int)puVar12 & 7) + (longlong)puVar12;
          puVar12[-1] = puVar3;
          *puVar3 = &LAB_18005e2c0;
          puVar12[0x601] = pool_allocator_free;
          uVar27 = uVar27 + 1;
          puVar12 = puVar12 + 0x611;
        } while (uVar27 < 0x10);
        local_3388 = local_258;
        local_3358 = puVar26;
        FUN_180722e70(local_258,lVar20);
        iVar10 = load_xml_files_for_project(6,"hard_coded_sound","hard_coded_sounds",&local_32e8);
        if (0 < iVar10) {
          local_33b0 = 0;
          local_3360 = 0;
          iVar10 = local_33b4;
          iVar19 = local_33b8;
          if (0 < local_33b4) {
LAB_180621690:
            pcVar24 = (char *)0x0;
            local_3388 = (char **)(puVar26 + local_3360 * 0x611);
            pcVar16 = "base";
            do {
              pcVar25 = pcVar16;
              pcVar16 = pcVar25 + 1;
            } while (*pcVar16 != '\0');
            for (pcVar16 = local_3388[6]; local_3348 = pcVar24, pcVar16 != (char *)0x0;
                pcVar16 = *(char **)(pcVar16 + 0x58)) {
              pcVar18 = *(char **)pcVar16;
              if (pcVar18 == (char *)0x0) {
                pcVar18 = &DAT_180e57a6c;
                pcVar13 = pcVar24;
              }
              else {
                pcVar13 = *(char **)(pcVar16 + 0x10);
              }
              if (pcVar13 == pcVar25 + -0x180ae7477) {
                pcVar13 = pcVar13 + (longlong)pcVar18;
                local_3348 = pcVar16;
                if (pcVar13 <= pcVar18) break;
                lVar20 = (longlong)&DAT_180ae7478 - (longlong)pcVar18;
                while (*pcVar18 == pcVar18[lVar20]) {
                  pcVar18 = pcVar18 + 1;
                  if (pcVar13 <= pcVar18) goto LAB_180621715;
                }
              }
            }
LAB_180621715:
            pcVar16 = "hard_coded_sounds";
            do {
              pcVar25 = pcVar16;
              pcVar16 = pcVar25 + 1;
            } while (*pcVar16 != '\0');
            for (puVar12 = *(undefined8 **)(local_3348 + 0x30); puVar12 != (undefined8 *)0x0;
                puVar12 = (undefined8 *)puVar12[0xb]) {
              pcVar16 = (char *)*puVar12;
              if (pcVar16 == (char *)0x0) {
                pcVar16 = &DAT_180e57a6c;
                pcVar18 = pcVar24;
              }
              else {
                pcVar18 = (char *)puVar12[2];
              }
              if (pcVar18 == pcVar25 + -0x180b1c057) {
                pcVar18 = pcVar18 + (longlong)pcVar16;
                if (pcVar18 <= pcVar16) goto LAB_180621789;
                lVar20 = (longlong)"hard_coded_sounds" - (longlong)pcVar16;
                while (*pcVar16 == pcVar16[lVar20]) {
                  pcVar16 = pcVar16 + 1;
                  if (pcVar18 <= pcVar16) goto LAB_180621789;
                }
              }
            }
            puVar12 = (undefined8 *)0x0;
LAB_180621789:
            pcVar16 = "hard_coded_sound";
            do {
              pcVar24 = pcVar16;
              pcVar16 = pcVar24 + 1;
            } while (*pcVar16 != '\0');
            for (pcVar16 = (char *)puVar12[6]; pcVar25 = (char *)0x0, iVar19 = local_33b0,
                lVar20 = local_3360, pcVar16 != (char *)0x0; pcVar16 = *(char **)(pcVar16 + 0x58)) {
              pcVar18 = *(char **)pcVar16;
              if (pcVar18 == (char *)0x0) {
                pcVar18 = &DAT_180e57a6c;
                pcVar13 = (char *)0x0;
              }
              else {
                pcVar13 = *(char **)(pcVar16 + 0x10);
              }
              if (pcVar13 == pcVar24 + -0x180b1c0b7) {
                pcVar13 = pcVar13 + (longlong)pcVar18;
                pcVar25 = pcVar16;
                if (pcVar13 <= pcVar18) break;
                lVar22 = (longlong)"hard_coded_sound" - (longlong)pcVar18;
                while (*pcVar18 == pcVar18[lVar22]) {
                  pcVar18 = pcVar18 + 1;
                  if (pcVar13 <= pcVar18) goto joined_r0x0001806217f9;
                }
              }
            }
joined_r0x0001806217f9:
            do {
              local_33b0 = iVar19;
              local_3360 = lVar20;
              if (pcVar25 == (char *)0x0) goto LAB_180621b66;
              local_33d8 = rglVarString::vftable;
              local_33c0 = 0;
              local_33d0 = (byte *)0x0;
              local_33c8 = 0;
              pcVar16 = "id";
              do {
                pcVar24 = pcVar16;
                pcVar16 = pcVar24 + 1;
              } while (*pcVar16 != '\0');
              for (puVar26 = *(undefined8 **)(pcVar25 + 0x40); puVar26 != (undefined8 *)0x0;
                  puVar26 = (undefined8 *)puVar26[6]) {
                pcVar16 = (char *)*puVar26;
                if (pcVar16 == (char *)0x0) {
                  pcVar16 = &DAT_180e57a6c;
                  pcVar18 = (char *)0x0;
                }
                else {
                  pcVar18 = (char *)puVar26[2];
                }
                if (pcVar18 == pcVar24 + -0x180aedd9f) {
                  pcVar18 = pcVar18 + (longlong)pcVar16;
                  if (pcVar18 <= pcVar16) {
LAB_1806218b3:
                    puVar17 = &DAT_180e57a6c;
                    if ((undefined1 *)puVar26[1] != (undefined1 *)0x0) {
                      puVar17 = (undefined1 *)puVar26[1];
                    }
                    (*(code *)rglVarString::vftable[2])(&local_33d8,puVar17);
                    break;
                  }
                  lVar20 = (longlong)&DAT_180aedda0 - (longlong)pcVar16;
                  while (*pcVar16 == pcVar16[lVar20]) {
                    pcVar16 = pcVar16 + 1;
                    if (pcVar18 <= pcVar16) goto LAB_1806218b3;
                  }
                }
              }
              local_33a8 = rglVarString::vftable;
              local_3390 = 0;
              local_33a0 = (byte *)0x0;
              local_3398 = 0;
              pcVar16 = "path";
              do {
                pcVar24 = pcVar16;
                pcVar16 = pcVar24 + 1;
              } while (*pcVar16 != '\0');
              for (puVar26 = *(undefined8 **)(pcVar25 + 0x40); puVar26 != (undefined8 *)0x0;
                  puVar26 = (undefined8 *)puVar26[6]) {
                pcVar16 = (char *)*puVar26;
                if (pcVar16 == (char *)0x0) {
                  pcVar16 = &DAT_180e57a6c;
                  pcVar18 = (char *)0x0;
                }
                else {
                  pcVar18 = (char *)puVar26[2];
                }
                if (pcVar18 == pcVar24 + -0x180af44cb) {
                  pcVar18 = pcVar18 + (longlong)pcVar16;
                  if (pcVar18 <= pcVar16) {
LAB_180621966:
                    puVar17 = &DAT_180e57a6c;
                    if ((undefined1 *)puVar26[1] != (undefined1 *)0x0) {
                      puVar17 = (undefined1 *)puVar26[1];
                    }
                    (*(code *)rglVarString::vftable[2])(&local_33a8,puVar17);
                    break;
                  }
                  lVar20 = (longlong)&DAT_180af44cc - (longlong)pcVar16;
                  while (*pcVar16 == pcVar16[lVar20]) {
                    pcVar16 = pcVar16 + 1;
                    if (pcVar18 <= pcVar16) goto LAB_180621966;
                  }
                }
              }
              lVar20 = 0;
              local_258[0] = "mission_combat_wood_shield_broken";
              local_258[1] = "mission_combat_metal_shield_broken";
              local_258[2] = "mission_combat_impact_corpse";
              do {
                lVar22 = -1;
                do {
                  lVar22 = lVar22 + 1;
                } while (local_258[lVar20][lVar22] != '\0');
                iVar19 = (int)lVar22;
                if (local_33c8 == iVar19) {
                  if (local_33c8 != 0) {
                    pbVar14 = local_33d0;
                    do {
                      pbVar1 = pbVar14 + ((longlong)local_258[lVar20] - (longlong)local_33d0);
                      iVar19 = (uint)*pbVar14 - (uint)*pbVar1;
                      if (iVar19 != 0) break;
                      pbVar14 = pbVar14 + 1;
                    } while (*pbVar1 != 0);
                  }
LAB_180621a0e:
                  if (iVar19 == 0) {
                    iVar19 = (**(code **)(*DAT_180d91d00 + 0xe8))(DAT_180d91d00,&local_33a8);
                    *(int *)((longlong)param_1 + lVar20 * 4) = iVar19;
                    if (lVar20 != -1) {
                      if (iVar19 != -1) goto LAB_180621a78;
                      pbVar14 = &DAT_180a6d643;
                      if (local_33a0 != (byte *)0x0) {
                        pbVar14 = local_33a0;
                      }
                      pcVar16 = "Sound with path %s not found for hard coded sounds!";
                      goto LAB_180621a73;
                    }
                    break;
                  }
                }
                else if (local_33c8 == 0) goto LAB_180621a0e;
                lVar20 = lVar20 + 1;
              } while (lVar20 < 3);
              pbVar14 = &DAT_180a6d643;
              if (local_33d0 != (byte *)0x0) {
                pbVar14 = local_33d0;
              }
              pcVar16 = "Hard coded sound with id %s not found!";
LAB_180621a73:
              FUN_180722320(pcVar16,pbVar14);
LAB_180621a78:
              pcVar16 = "hard_coded_sound";
              do {
                pcVar24 = pcVar16;
                pcVar16 = pcVar24 + 1;
              } while (*pcVar16 != '\0');
              for (pcVar25 = *(char **)(pcVar25 + 0x58); pcVar25 != (char *)0x0;
                  pcVar25 = *(char **)(pcVar25 + 0x58)) {
                pcVar18 = *(char **)pcVar25;
                pcVar16 = (char *)0x0;
                if (pcVar18 == (char *)0x0) {
                  pcVar18 = &DAT_180e57a6c;
                }
                else {
                  pcVar16 = *(char **)(pcVar25 + 0x10);
                }
                if (pcVar16 == pcVar24 + -0x180b1c0b7) {
                  pcVar16 = pcVar16 + (longlong)pcVar18;
                  if (pcVar16 <= pcVar18) goto LAB_180621afa;
                  lVar20 = (longlong)"hard_coded_sound" - (longlong)pcVar18;
                  while (*pcVar18 == pcVar18[lVar20]) {
                    pcVar18 = pcVar18 + 1;
                    if (pcVar16 <= pcVar18) goto LAB_180621afa;
                  }
                }
              }
              pcVar25 = (char *)0x0;
LAB_180621afa:
              local_33a8 = rglVarString::vftable;
              if (local_33a0 != (byte *)0x0) {
                FUN_18074b280();
              }
              local_33a0 = (byte *)0x0;
              local_3390 = local_3390 & 0xffffffff00000000;
              local_33a8 = rglString_base::vftable;
              local_33d8 = rglVarString::vftable;
              if (local_33d0 != (byte *)0x0) {
                FUN_18074b280();
              }
              local_33d0 = (byte *)0x0;
              local_33c0 = local_33c0 & 0xffffffff00000000;
              local_33d8 = rglString_base::vftable;
              puVar26 = local_3358;
              iVar10 = local_33b4;
              iVar19 = local_33b0;
              lVar20 = local_3360;
            } while( true );
          }
        }
LAB_180621bcc:
        uVar21 = 0;
        puVar12 = local_3330;
        puVar3 = local_3330;
        puVar4 = puStack_3328;
        if (puVar26 != (undefined8 *)0x0) {
          uVar2 = puVar26[-2];
          uVar15 = uVar2 >> 0x20;
          if ((int)(uVar2 >> 0x20) != 0) {
            do {
              local_3358 = (undefined8 *)(uVar21 + (longlong)puVar26);
              memory_pool_clear(local_3358 + 0xc);
              uVar21 = (ulonglong)(uint)((int)uVar21 + (int)uVar2);
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
          FUN_18074b280(puVar26 + -2);
          puVar12 = local_3330;
          puVar3 = local_3330;
          puVar4 = puStack_3328;
        }
        for (; puVar8 = puStack_3328, puVar26 = local_3330, puVar12 != puStack_3328;
            puVar12 = puVar12 + 4) {
          local_3330 = puVar3;
          puStack_3328 = puVar4;
          (**(code **)*puVar12)(puVar12,0);
          puVar3 = local_3330;
          puVar4 = puStack_3328;
          puStack_3328 = puVar8;
          local_3330 = puVar26;
        }
        bVar28 = local_3330 != (undefined8 *)0x0;
        local_3330 = puVar3;
        puStack_3328 = puVar4;
        if (bVar28) {
          FUN_18074b280(puVar26);
        }
        _eh_vector_destructor_iterator_(local_238,0x20,0x10,free_if_nonnull);
        if (local_3310 != 0) {
          FUN_18074b280();
        }
        memory_pool_clear(&local_3288);
        local_3380 = rglVarString::vftable;
        if (local_3378 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      local_3368 = 0;
      local_3378 = (undefined1 *)0x0;
      local_3380 = rglString_base::vftable;
      local_33b8 = iVar19 + 1;
    } while (local_33b8 < (int)local_3340);
  }
  lVar20 = 0;
  do {
    if (*(int *)((longlong)param_1 + lVar20 * 4) == -1) {
      local_258[0] = "mission_combat_wood_shield_broken";
      local_258[1] = "mission_combat_metal_shield_broken";
      local_258[2] = "mission_combat_impact_corpse";
      local_33d8 = rglVarString::vftable;
      local_33c0 = 0;
      local_33d0 = (byte *)0x0;
      local_33c8 = 0;
      pcVar16 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x32,0x180b1bf13);
      *pcVar16 = '\0';
      local_33d0 = (byte *)pcVar16;
      uVar11 = FUN_18074b310(pcVar16);
      uVar5 = s_Valid_path_not_assigned_for_hard_180b1c020._8_8_;
      local_33c0 = CONCAT44(local_33c0._4_4_,uVar11);
      *(undefined8 *)pcVar16 = s_Valid_path_not_assigned_for_hard_180b1c020._0_8_;
      *(undefined8 *)(pcVar16 + 8) = uVar5;
      uVar7 = s_Valid_path_not_assigned_for_hard_180b1c020._28_4_;
      uVar6 = s_Valid_path_not_assigned_for_hard_180b1c020._24_4_;
      uVar11 = s_Valid_path_not_assigned_for_hard_180b1c020._20_4_;
      *(undefined4 *)(pcVar16 + 0x10) = s_Valid_path_not_assigned_for_hard_180b1c020._16_4_;
      *(undefined4 *)(pcVar16 + 0x14) = uVar11;
      *(undefined4 *)(pcVar16 + 0x18) = uVar6;
      *(undefined4 *)(pcVar16 + 0x1c) = uVar7;
      uVar7 = s_Valid_path_not_assigned_for_hard_180b1c020._44_4_;
      uVar6 = s_Valid_path_not_assigned_for_hard_180b1c020._40_4_;
      uVar11 = s_Valid_path_not_assigned_for_hard_180b1c020._36_4_;
      *(undefined4 *)(pcVar16 + 0x20) = s_Valid_path_not_assigned_for_hard_180b1c020._32_4_;
      *(undefined4 *)(pcVar16 + 0x24) = uVar11;
      *(undefined4 *)(pcVar16 + 0x28) = uVar6;
      *(undefined4 *)(pcVar16 + 0x2c) = uVar7;
      *(undefined2 *)(pcVar16 + 0x30) = s_Valid_path_not_assigned_for_hard_180b1c020._48_2_;
      local_33c8 = 0x31;
      pcVar16 = local_258[lVar20];
      if (pcVar16 != (char *)0x0) {
        lVar22 = -1;
        do {
          lVar23 = lVar22;
          lVar22 = lVar23 + 1;
        } while (pcVar16[lVar22] != '\0');
        if (0 < (int)lVar22) {
          iVar19 = (int)lVar23;
          uVar27 = iVar19 + 0x32;
          FUN_180722b50(&local_33d8,uVar27);
          memcpy(local_33d0 + local_33c8,pcVar16,(longlong)(iVar19 + 2));
          local_33c8 = uVar27;
        }
      }
      iVar19 = local_33c8 + 1;
      FUN_180722b50(&local_33d8,iVar19);
      pbVar14 = local_33d0;
      *(undefined2 *)(local_33d0 + local_33c8) = DAT_180af485c;
      local_33c8 = iVar19;
      log_message_masked(DAT_180d91db0,0,0x1000000000000,3);
      local_33d8 = rglVarString::vftable;
      if (pbVar14 != (byte *)0x0) {
        FUN_18074b280(pbVar14);
      }
    }
    lVar20 = lVar20 + 1;
  } while (lVar20 < 3);
  return;
LAB_180621b66:
  for (pcVar16 = local_3388[6]; pcVar16 != (char *)0x0; pcVar16 = *(char **)(pcVar16 + 0x58)) {
    pcVar16[0x20] = '\0';
    pcVar16[0x21] = '\0';
    pcVar16[0x22] = '\0';
    pcVar16[0x23] = '\0';
    pcVar16[0x24] = '\0';
    pcVar16[0x25] = '\0';
    pcVar16[0x26] = '\0';
    pcVar16[0x27] = '\0';
  }
  local_3388[6] = (char *)0x0;
  for (pcVar16 = local_3388[8]; pcVar16 != (char *)0x0; pcVar16 = *(char **)(pcVar16 + 0x30)) {
    pcVar16[0x20] = '\0';
    pcVar16[0x21] = '\0';
    pcVar16[0x22] = '\0';
    pcVar16[0x23] = '\0';
    pcVar16[0x24] = '\0';
    pcVar16[0x25] = '\0';
    pcVar16[0x26] = '\0';
    pcVar16[0x27] = '\0';
  }
  local_3388[8] = (char *)0x0;
  memory_pool_clear(local_3388 + 0xc);
  local_33b0 = iVar19 + 1;
  local_3360 = lVar20 + 1;
  iVar19 = local_33b8;
  if (iVar10 <= local_33b0) goto LAB_180621bcc;
  goto LAB_180621690;
}




/* FUN_180621ec0 @ 0x180621ec0 */

undefined8 FUN_180621ec0(longlong *param_1)

{
  undefined8 uVar1;
  longlong *plVar2;
  undefined1 uVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  longlong *local_88;
  undefined8 local_80;
  longlong *local_78;
  longlong *local_70;
  longlong *local_68;
  longlong *local_60;
  longlong **local_58;
  longlong **local_50;
  longlong **local_48;
  longlong **local_40;
  
  local_80 = 0xfffffffffffffffe;
  if (param_1[1] - *param_1 >> 3 == 0) {
    plVar2 = (longlong *)0x0;
  }
  else {
    plVar2 = *(longlong **)*param_1;
  }
  local_78 = plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  if ((ulonglong)(param_1[1] - *param_1 >> 3) < 2) {
    plVar5 = (longlong *)0x0;
  }
  else {
    plVar5 = *(longlong **)(*param_1 + 8);
  }
  local_70 = plVar5;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  if ((ulonglong)(param_1[1] - *param_1 >> 3) < 3) {
    plVar4 = (longlong *)0x0;
  }
  else {
    plVar4 = *(longlong **)(*param_1 + 0x10);
  }
  local_68 = plVar4;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  if ((ulonglong)(param_1[1] - *param_1 >> 3) < 4) {
    plVar6 = (longlong *)0x0;
  }
  else {
    plVar6 = *(longlong **)(*param_1 + 0x18);
  }
  local_60 = plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  if (((ulonglong)(param_1[1] - *param_1 >> 3) < 5) || (*(longlong *)(*param_1 + 0x20) == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x1a8,8,3);
  local_58 = &local_res10;
  local_res10 = plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  local_50 = &local_res18;
  local_res18 = plVar4;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  local_48 = &local_res20;
  local_res20 = plVar5;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  local_40 = &local_88;
  local_88 = plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  uVar1 = FUN_180622140(uVar1,&local_88,&local_res20,&local_res18,&local_res10,0,1,uVar3);
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))(plVar6);
  }
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))(plVar4);
  }
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))(plVar5);
  }
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* FUN_180622110 @ 0x180622110 */

void FUN_180622110(void)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x6d8,8,3);
  FUN_180626f70(uVar1,0);
  return;
}




/* FUN_180622140 @ 0x180622140 */

undefined8 *
FUN_180622140(undefined8 *param_1,longlong *param_2,longlong *param_3,longlong *param_4,
             longlong *param_5,undefined8 param_6,undefined1 param_7,undefined1 param_8)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined8 *local_80 [2];
  undefined1 *local_70;
  code *local_68;
  undefined8 local_60;
  undefined8 *local_58;
  
  local_60 = 0xfffffffffffffffe;
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglEntity_component::vftable;
  *(undefined4 *)(param_1 + 2) = 4;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[5] = 0;
  *param_1 = Face_mesh::vftable;
  local_58 = param_1 + 6;
  _Cnd_init_in_situ(local_58);
  _Mtx_init_in_situ(param_1 + 0xf,2);
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 3;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  puVar1 = param_1 + 0x24;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  *puVar1 = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  plVar6 = (longlong *)*param_2;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  plVar2 = (longlong *)param_1[0x20];
  param_1[0x20] = plVar6;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar6 = (longlong *)*param_3;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  plVar2 = (longlong *)param_1[0x21];
  param_1[0x21] = plVar6;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar6 = (longlong *)*param_4;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  plVar2 = (longlong *)param_1[0x22];
  param_1[0x22] = plVar6;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar6 = (longlong *)*param_5;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  plVar2 = (longlong *)param_1[0x23];
  param_1[0x23] = plVar6;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  if (*param_4 != 0) {
    cVar4 = FUN_1802c45a0();
    if (cVar4 != '\0') {
      uVar5 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3);
      plVar6 = (longlong *)FUN_18036bd00(uVar5,param_1[0x22],1);
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x28))(plVar6);
      }
      plVar2 = (longlong *)param_1[0x34];
      param_1[0x34] = plVar6;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      lVar3 = param_1[0x34];
      *(undefined8 *)(lVar3 + 0x28) = param_1[5];
      plVar6 = *(longlong **)(lVar3 + 0x48);
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x1f0))();
      }
    }
  }
  *(undefined4 *)((longlong)param_1 + 0x154) = 0;
  FUN_180625670(param_1);
  param_1[0x1b] = param_6;
  *(undefined1 *)((longlong)param_1 + 0x191) = param_8;
  *(undefined1 *)((longlong)param_1 + 0x192) = param_7;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  *puVar1 = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  local_70 = &LAB_180626160;
  local_68 = FUN_180626090;
  local_80[0] = param_1;
  FUN_1806259a0(param_1 + 0x1c,local_80);
  aabb_compute_bounding_sphere(puVar1);
  *(undefined1 *)(param_1 + 0x1a) = 0;
  plVar6 = (longlong *)param_1[0x33];
  param_1[0x33] = 0;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))();
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  if ((longlong *)*param_3 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_3 + 0x38))();
  }
  if ((longlong *)*param_4 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_4 + 0x38))();
  }
  if ((longlong *)*param_5 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_5 + 0x38))();
  }
  return param_1;
}




/* FUN_1806224e0 @ 0x1806224e0 */

void * FUN_1806224e0(void *param_1,ulonglong param_2)

{
  FUN_180622520();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180622520 @ 0x180622520 */

void FUN_180622520(undefined8 *param_1)

{
  longlong *plVar1;
  
  *param_1 = Face_mesh::vftable;
  plVar1 = (longlong *)param_1[0x20];
  param_1[0x20] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x21];
  param_1[0x21] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x22];
  param_1[0x22] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x23];
  param_1[0x23] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  vector_clear_pointers(param_1 + 0x1c);
  if (param_1[0x31] != 0) {
    FUN_18074b280();
  }
  param_1[0x31] = 0;
  if ((longlong *)param_1[0x34] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x34] + 0x38))();
  }
  if ((longlong *)param_1[0x33] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x33] + 0x38))();
  }
  if ((longlong *)param_1[0x23] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x23] + 0x38))();
  }
  if ((longlong *)param_1[0x22] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x22] + 0x38))();
  }
  if ((longlong *)param_1[0x21] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x21] + 0x38))();
  }
  if ((longlong *)param_1[0x20] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x20] + 0x38))();
  }
  vector_release_pointers(param_1 + 0x1c);
  _Mtx_destroy_in_situ();
  _Cnd_destroy_in_situ(param_1 + 6);
  *param_1 = rglEntity_component::vftable;
  param_1[5] = 0;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* FUN_1806226d0 @ 0x1806226d0 */

undefined8 FUN_1806226d0(longlong param_1)

{
  return *(undefined8 *)(param_1 + 0x100);
}




/* FUN_1806226e0 @ 0x1806226e0 */

undefined4 FUN_1806226e0(longlong param_1,undefined4 param_2,longlong param_3)

{
  undefined4 local_res8 [2];
  undefined4 local_res10 [2];
  longlong **local_res18;
  longlong *local_28 [2];
  code *local_18;
  code *local_10;
  
  local_res8[0] = 0;
  local_res18 = local_28;
  local_18 = FUN_180626b10;
  local_10 = FUN_180626a90;
  local_res10[0] = param_2;
  local_28[0] = (longlong *)crash_write_dump(DAT_180d9d9a8,0x18,8,DAT_180d0090c,0xfffffffffffffffe);
  *local_28[0] = (longlong)local_res8;
  local_28[0][1] = (longlong)local_res10;
  local_28[0][2] = param_3;
  FUN_1806259a0(param_1 + 0xe0,local_28);
  return local_res8[0];
}




/* FUN_180622790 @ 0x180622790 */

undefined1 FUN_180622790(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 local_res8 [8];
  undefined1 **local_res10;
  undefined1 *local_30 [2];
  undefined1 *local_20;
  code *local_18;
  
  local_res8[0] = 1;
  local_res10 = local_30;
  local_20 = &LAB_180626a50;
  local_18 = FUN_1806269c0;
  local_30[0] = local_res8;
  FUN_1806259a0(param_1 + 0xe0,local_30,param_3,param_4,0xfffffffffffffffe);
  return local_res8[0];
}




/* FUN_1806227f0 @ 0x1806227f0 */

void FUN_1806227f0(longlong param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 local_res10 [24];
  undefined1 *local_30 [2];
  undefined1 *local_20;
  code *local_18;
  
  local_20 = &LAB_180626980;
  local_18 = FUN_180626910;
  local_30[0] = local_res10;
  local_res10[0] = param_2;
  FUN_1806259a0(param_1 + 0xe0,local_30,param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_180622840 @ 0x180622840 */

void FUN_180622840(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 local_30 [16];
  undefined1 *local_20;
  code *local_18;
  
  local_20 = &LAB_1806268f0;
  local_18 = FUN_180626890;
  FUN_1806259a0(param_1 + 0xe0,local_30,param_3,param_4,0xfffffffffffffffe);
  local_20 = &LAB_180626870;
  local_18 = FUN_180626810;
  FUN_1806259a0(param_1 + 0xe0,local_30);
  return;
}




/* FUN_1806228c0 @ 0x1806228c0 */

void FUN_1806228c0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_30 [2];
  undefined1 *local_20;
  code *local_18;
  
  local_20 = &LAB_1806267d0;
  local_18 = FUN_180626760;
  local_30[0] = param_2;
  FUN_1806259a0(param_1 + 0xe0,local_30,param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_180622910 @ 0x180622910 */

void FUN_180622910(longlong param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 local_res10 [24];
  undefined1 *local_30 [2];
  undefined1 *local_20;
  code *local_18;
  
  local_20 = &LAB_180626720;
  local_18 = FUN_1806266b0;
  local_30[0] = local_res10;
  local_res10[0] = param_2;
  FUN_1806259a0(param_1 + 0xe0,local_30,param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_180622960 @ 0x180622960 */

void FUN_180622960(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_30 [2];
  undefined1 *local_20;
  code *local_18;
  
  local_20 = &LAB_180626580;
  local_18 = FUN_180626510;
  local_30[0] = param_2;
  FUN_1806259a0(param_1 + 0xe0,local_30,param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_1806229b0 @ 0x1806229b0 */

void FUN_1806229b0(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 local_res10 [6];
  undefined4 *local_30 [2];
  undefined1 *local_20;
  code *local_18;
  
  local_20 = &LAB_1806264d0;
  local_18 = FUN_180626460;
  local_30[0] = local_res10;
  local_res10[0] = param_2;
  FUN_1806259a0(param_1 + 0xe0,local_30,param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_180622a00 @ 0x180622a00 */

void FUN_180622a00(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_30 [2];
  undefined1 *local_20;
  code *local_18;
  
  local_20 = &LAB_180626420;
  local_18 = FUN_1806263b0;
  local_30[0] = param_2;
  FUN_1806259a0(param_1 + 0xe0,local_30,param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_180622a50 @ 0x180622a50 */

void FUN_180622a50(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 local_res10 [6];
  undefined4 *local_30 [2];
  undefined1 *local_20;
  code *local_18;
  
  local_20 = &LAB_180626370;
  local_18 = FUN_180626300;
  local_30[0] = local_res10;
  local_res10[0] = param_2;
  FUN_1806259a0(param_1 + 0xe0,local_30,param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_180622aa0 @ 0x180622aa0 */

void FUN_180622aa0(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 local_res10 [6];
  undefined4 *local_30 [2];
  undefined1 *local_20;
  code *local_18;
  
  local_20 = &LAB_1806262c0;
  local_18 = FUN_180626250;
  local_30[0] = local_res10;
  local_res10[0] = param_2;
  FUN_1806259a0(param_1 + 0xe0,local_30,param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_180622af0 @ 0x180622af0 */

undefined8 FUN_180622af0(longlong param_1,undefined8 param_2)

{
  (**(code **)(**(longlong **)(param_1 + 0x100) + 0x140))();
  return param_2;
}




/* FUN_180622b20 @ 0x180622b20 */

void FUN_180622b20(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_30 [2];
  undefined1 *local_20;
  code *local_18;
  
  local_20 = &LAB_180626210;
  local_18 = FUN_1806261a0;
  local_30[0] = param_2;
  FUN_1806259a0(param_1 + 0xe0,local_30,param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_180622b70 @ 0x180622b70 */

longlong * FUN_180622b70(longlong param_1)

{
  undefined **ppuVar1;
  longlong *plVar2;
  
  ppuVar1 = (undefined **)**(longlong **)(param_1 + 0x100);
  if (ppuVar1 == rglMeta_mesh::vftable) {
    return *(longlong **)(param_1 + 0x100) + 0x66;
  }
  plVar2 = (longlong *)(*(code *)ppuVar1[0x2d])();
  return plVar2;
}




/* FUN_180622bb0 @ 0x180622bb0 */

void FUN_180622bb0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong local_30 [2];
  undefined1 *local_20;
  code *local_18;
  
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  local_20 = &LAB_180626160;
  local_18 = FUN_180626090;
  local_30[0] = param_1;
  FUN_1806259a0(param_1 + 0xe0,local_30,param_3,param_4,0xfffffffffffffffe);
  aabb_compute_bounding_sphere((undefined8 *)(param_1 + 0x120));
  return;
}




/* FUN_180622c30 @ 0x180622c30 */

void FUN_180622c30(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *local_28 [2];
  code *local_18;
  code *local_10;
  
  local_18 = FUN_180625fb0;
  local_10 = FUN_180625f40;
  local_28[0] = (undefined4 *)crash_write_dump(DAT_180d9d9a8,0x18,8,DAT_180d0090c,0xfffffffffffffffe);
  local_40 = (undefined4)param_2;
  uStack_3c = (undefined4)((ulonglong)param_2 >> 0x20);
  uStack_38 = (undefined4)param_3;
  uStack_34 = (undefined4)((ulonglong)param_3 >> 0x20);
  *local_28[0] = local_40;
  local_28[0][1] = uStack_3c;
  local_28[0][2] = uStack_38;
  local_28[0][3] = uStack_34;
  *(undefined8 *)(local_28[0] + 4) = param_4;
  FUN_1806259a0(param_1 + 0xe0,local_28);
  return;
}




/* FUN_180622cc0 @ 0x180622cc0 */

void FUN_180622cc0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined4 local_res18 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined1 *local_20;
  code *local_18;
  
  puStack_28 = local_res18;
  local_20 = &LAB_180625f00;
  local_18 = FUN_180625e90;
  local_40 = (undefined4)param_2;
  uStack_3c = (undefined4)((ulonglong)param_2 >> 0x20);
  local_30 = local_40;
  uStack_2c = uStack_3c;
  local_res18[0] = param_3;
  FUN_1806259a0(param_1 + 0xe0,&local_30,param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_180622d20 @ 0x180622d20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180622d20(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined1 auStack_68 [32];
  longlong *local_48 [2];
  undefined1 *local_38;
  code *local_30;
  undefined8 local_28;
  longlong **local_20;
  longlong *local_18;
  ulonglong local_10;
  
  local_28 = 0xfffffffffffffffe;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  local_20 = local_48;
  local_38 = &LAB_180625e50;
  local_30 = FUN_180625da0;
  local_48[0] = param_2;
  local_18 = param_2;
  FUN_1806259a0(param_1 + 0xe0,local_48);
  plVar1 = (longlong *)param_2[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_2);
    param_2[7] = 0;
  }
  return;
}




/* FUN_180622db0 @ 0x180622db0 */

undefined8 FUN_180622db0(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x100);
  if (*(code **)(*plVar1 + 0xd0) == FUN_1802b9260) {
    cVar2 = (plVar1[8] - plVar1[7] & 0xfffffffffffffff0U) == 0;
  }
  else {
    cVar2 = (**(code **)(*plVar1 + 0xd0))(plVar1);
  }
  if (cVar2 == '\0') {
    return *(undefined8 *)plVar1[7];
  }
  return 0;
}




/* FUN_180622e10 @ 0x180622e10 */

undefined4 FUN_180622e10(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 local_res8 [2];
  undefined4 **local_res10;
  undefined4 *local_30 [2];
  undefined1 *local_20;
  code *local_18;
  
  local_res8[0] = 0;
  local_res10 = local_30;
  local_20 = &LAB_180625d60;
  local_18 = FUN_180625cf0;
  local_30[0] = local_res8;
  FUN_1806259a0(param_1 + 0xe0,local_30,param_3,param_4,0xfffffffffffffffe);
  return local_res8[0];
}




/* FUN_180622e70 @ 0x180622e70 */

void FUN_180622e70(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = (int)(*(longlong *)(param_1 + 0xe8) - *(longlong *)(param_1 + 0xe0) >> 3);
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xe0) + lVar3 * 8);
      (**(code **)(*plVar1 + 0x1d0))(plVar1,param_2,param_3);
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar2);
  }
  return;
}




/* FUN_180622ef0 @ 0x180622ef0 */

void FUN_180622ef0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_30 [2];
  undefined1 *local_20;
  code *local_18;
  
  local_20 = &LAB_180625cb0;
  local_18 = FUN_180625c40;
  local_30[0] = param_2;
  FUN_1806259a0(param_1 + 0xe0,local_30,param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_180622f40 @ 0x180622f40 */

longlong FUN_180622f40(longlong param_1)

{
  return param_1 + 0x120;
}




/* FUN_180622f50 @ 0x180622f50 */

void FUN_180622f50(longlong param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 local_res10 [24];
  undefined1 *local_30 [2];
  undefined1 *local_20;
  code *local_18;
  
  local_20 = &LAB_180625c00;
  local_18 = FUN_180625b90;
  local_30[0] = local_res10;
  local_res10[0] = param_2;
  FUN_1806259a0(param_1 + 0xe0,local_30,param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_180622fa0 @ 0x180622fa0 */

int FUN_180622fa0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  int local_res8 [2];
  int **local_res10;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *local_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 *local_20;
  code *local_18;
  
  local_res8[0] = 0;
  local_res10 = &local_30;
  local_30 = local_res8;
  local_20 = &LAB_180625b50;
  local_18 = FUN_180625ae0;
  uStack_38 = (undefined4)param_2;
  uStack_34 = (undefined4)((ulonglong)param_2 >> 0x20);
  uStack_28 = uStack_38;
  uStack_24 = uStack_34;
  FUN_1806259a0(param_1 + 0xe0,&local_30,param_3,param_4,0xfffffffffffffffe);
  if ((*(byte *)(param_2 + 8) & 2) == 0) {
    return local_res8[0];
  }
  if ((*(int *)(param_1 + 0x154) != 0) ||
     ((*(longlong *)(DAT_180d91cf0 + 0x440) != 0 &&
      (*(int *)(*(longlong *)(DAT_180d91cf0 + 0x440) + 0x110) == 2)))) goto LAB_180623098;
  if (*(char *)(*(longlong *)(param_1 + 0x188) + 0x565) == '\0') {
LAB_180623086:
    uVar2 = 0;
  }
  else {
    cVar1 = FUN_18058fd80(&DAT_180da4aa8,*(undefined4 *)(*(longlong *)(param_1 + 0x188) + 0x568));
    if (cVar1 != '\0') goto LAB_180623086;
    if (*(char *)(*(longlong *)(param_1 + 0x188) + 0x565) == '\0') goto LAB_180623098;
    cVar1 = FUN_180626c70(&DAT_180da4aa8,*(undefined4 *)(*(longlong *)(param_1 + 0x188) + 0x568));
    if (cVar1 != '\0') goto LAB_180623098;
    uVar2 = 1;
  }
  FUN_180623bf0(param_1,*(undefined1 *)(param_1 + 0x191),uVar2);
LAB_180623098:
  if (*(int *)(param_1 + 0x154) == 2) {
    return local_res8[0];
  }
  return local_res8[0] + 1;
}




/* FUN_1806230d0 @ 0x1806230d0 */

void FUN_1806230d0(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined4 local_res10 [6];
  undefined8 uVar2;
  undefined4 *local_30 [2];
  undefined1 *local_20;
  code *local_18;
  
  uVar2 = 0xfffffffffffffffe;
  local_res10[0] = param_2;
  FUN_180625670();
  local_20 = &LAB_180625aa0;
  local_18 = FUN_180625a30;
  local_30[0] = local_res10;
  FUN_1806259a0(param_1 + 0xe0,local_30,param_3,param_4,uVar2);
  if (*(longlong *)(param_1 + 0x1a0) != 0) {
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x1a0) + 0x48);
    (**(code **)(*plVar1 + 0x1c0))(plVar1,local_res10[0]);
  }
  return;
}




/* FUN_180623150 @ 0x180623150 */

bool FUN_180623150(longlong param_1)

{
  return *(longlong *)(param_1 + 0x1a0) != 0;
}




/* FUN_180623160 @ 0x180623160 */

void FUN_180623160(longlong param_1)

{
  FUN_18036a820(*(undefined8 *)(param_1 + 0x1a0));
  return;
}




/* FUN_180623170 @ 0x180623170 */

void FUN_180623170(longlong param_1,char param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_2 != '\0') {
    return;
  }
  uVar6 = 0xfffffffffffffffe;
  if (*(int *)(param_1 + 0x154) != 0) {
    return;
  }
  if ((*(longlong *)(DAT_180d91cf0 + 0x440) != 0) &&
     (*(int *)(*(longlong *)(DAT_180d91cf0 + 0x440) + 0x110) == 2)) {
    return;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x188) + 0x565) != '\0') {
    iVar1 = *(int *)(*(longlong *)(param_1 + 0x188) + 0x568);
    AcquireSRWLockShared((PSRWLOCK)&DAT_180da4aa8);
    for (piVar4 = *(int **)(DAT_180da4ab8 +
                           ((ulonglong)(longlong)iVar1 % (DAT_180da4ac0 & 0xffffffff)) * 8);
        piVar4 != (int *)0x0; piVar4 = *(int **)(piVar4 + 4)) {
      if (iVar1 == *piVar4) goto LAB_180623231;
    }
    piVar4 = *(int **)(DAT_180da4ab8 + DAT_180da4ac0 * 8);
LAB_180623231:
    piVar2 = *(int **)(DAT_180da4ab8 + DAT_180da4ac0 * 8);
    ReleaseSRWLockShared((PSRWLOCK)&DAT_180da4aa8);
    if (piVar4 == piVar2) {
      if (*(char *)(*(longlong *)(param_1 + 0x188) + 0x565) == '\0') {
        return;
      }
      cVar3 = FUN_180626c70(&DAT_180da4aa8,*(undefined4 *)(*(longlong *)(param_1 + 0x188) + 0x568));
      if (cVar3 != '\0') {
        return;
      }
      uVar5 = 1;
      goto LAB_18062326c;
    }
  }
  uVar5 = 0;
LAB_18062326c:
  FUN_180623bf0(param_1,*(undefined1 *)(param_1 + 0x191),uVar5,param_4,uVar6);
  return;
}




/* FUN_180623290 @ 0x180623290 */

undefined8
FUN_180623290(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 *param_5)

{
  longlong lVar1;
  char cVar2;
  ulonglong uVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  undefined4 uVar9;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  ulonglong local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (*(longlong *)(param_1 + 0x28) != 0) {
    lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x298);
    if ((lVar6 == 0) || ((*(byte *)(lVar6 + 0xa8) >> 3 & 1) == 0)) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    if (*(int *)(param_5 + 1) == 0) {
      FUN_180623170(param_1,uVar5);
    }
  }
  lVar6 = *(longlong *)(param_1 + 0xe0);
  iVar7 = 0;
  uVar3 = 0;
  if (*(longlong *)(param_1 + 0xe8) - lVar6 >> 3 != 0) {
    lVar8 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x1a0);
      if ((lVar1 == 0) ||
         (plVar4 = *(longlong **)(lVar1 + 0x48), plVar4 != *(longlong **)(lVar8 + lVar6))) {
        (**(code **)(**(longlong **)(lVar8 + lVar6) + 0x1d8))
                  (*(longlong **)(lVar8 + lVar6),param_2,param_3,param_4,param_5);
      }
      else {
        local_b8 = *param_5;
        uStack_b0 = param_5[1];
        local_a8 = param_5[2];
        uStack_a0 = param_5[3];
        local_98 = param_5[4];
        uStack_90 = param_5[5];
        local_88 = param_5[6];
        uStack_80 = param_5[7];
        local_78 = param_5[8];
        uStack_70 = param_5[9];
        local_68 = param_5[10];
        uStack_60 = param_5[0xb];
        uStack_50 = param_5[0xd];
        local_48 = param_5[0xe];
        uStack_40 = param_5[0xf];
        local_38 = param_5[0x10];
        uVar9 = 0;
        if ((*(longlong *)(lVar1 + 0x28) != 0) &&
           (lVar6 = *(longlong *)(*(longlong *)(lVar1 + 0x28) + 0x298), lVar6 != 0)) {
          uVar9 = *(undefined4 *)(lVar6 + 0x1c0);
        }
        _local_58 = CONCAT44((int)((ulonglong)param_5[0xc] >> 0x20),uVar9);
        lVar6 = plVar4[0x65];
        if (*(char *)(param_5 + 0xf) == '\0') {
          (**(code **)(*plVar4 + 0x1d8))(plVar4,param_2,param_3,param_4,&local_b8);
          plVar4 = *(longlong **)(lVar1 + 0x48);
          uVar9 = local_58;
        }
        cVar2 = FUN_1802c45a0(plVar4);
        if (cVar2 != '\0') {
          FUN_18036b0d0(lVar1,param_2,param_3,param_4,local_98 >> 0x20 & 0xff,(undefined4)local_98,
                        uStack_a0._4_4_,(int)lVar6,uVar9);
        }
      }
      lVar6 = *(longlong *)(param_1 + 0xe0);
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + 8;
      uVar3 = (ulonglong)iVar7;
    } while (uVar3 < (ulonglong)(*(longlong *)(param_1 + 0xe8) - lVar6 >> 3));
  }
  return CONCAT71((int7)(uVar3 >> 8),1);
}




/* FUN_1806234d0 @ 0x1806234d0 */

undefined8 * FUN_1806234d0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong **pplVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  bool bVar8;
  longlong *local_res8;
  undefined8 *local_res10;
  undefined1 local_res18;
  undefined7 uStackX_19;
  longlong *local_res20;
  longlong *local_b0;
  longlong *local_a8;
  longlong *local_a0;
  longlong *local_98;
  longlong **local_90;
  longlong **local_88;
  undefined8 local_80;
  longlong *local_78;
  longlong *local_70;
  longlong *local_68;
  longlong **local_60;
  longlong **local_58;
  
  local_80 = 0xfffffffffffffffe;
  plVar6 = (longlong *)0x0;
  local_res10 = param_2;
  FUN_1802b6220(*(undefined8 *)(param_1 + 0x110),&local_98);
  bVar8 = *(longlong *)(param_1 + 0x108) == 0;
  if (bVar8) {
    local_res8 = (longlong *)0x0;
    pplVar2 = &local_res8;
    plVar7 = plVar6;
  }
  else {
    pplVar2 = (longlong **)FUN_1802b6220(*(longlong *)(param_1 + 0x108),&local_res18);
    plVar7 = *pplVar2;
  }
  *pplVar2 = (longlong *)0x0;
  local_78 = plVar7;
  if ((bVar8) && (local_res8 != (longlong *)0x0)) {
    (**(code **)(*local_res8 + 0x38))();
  }
  if ((!bVar8) && ((longlong *)CONCAT71(uStackX_19,local_res18) != (longlong *)0x0)) {
    (**(code **)(*(longlong *)CONCAT71(uStackX_19,local_res18) + 0x38))();
  }
  bVar8 = *(longlong *)(param_1 + 0x100) == 0;
  if (bVar8) {
    local_res8 = (longlong *)0x0;
    pplVar2 = &local_res8;
    plVar5 = plVar6;
  }
  else {
    pplVar2 = (longlong **)FUN_1802b6220(*(longlong *)(param_1 + 0x100),&local_90);
    plVar5 = *pplVar2;
  }
  *pplVar2 = (longlong *)0x0;
  local_70 = plVar5;
  if ((bVar8) && (local_res8 != (longlong *)0x0)) {
    (**(code **)(*local_res8 + 0x38))();
  }
  if ((!bVar8) && (local_90 != (longlong **)0x0)) {
    (*(code *)(*local_90)[7])();
  }
  bVar8 = *(longlong *)(param_1 + 0x118) == 0;
  if (bVar8) {
    local_res8 = (longlong *)0x0;
    pplVar2 = &local_res8;
  }
  else {
    pplVar2 = (longlong **)FUN_1802b6220(*(longlong *)(param_1 + 0x118),&local_88);
    plVar6 = *pplVar2;
  }
  *pplVar2 = (longlong *)0x0;
  local_68 = plVar6;
  if ((bVar8) && (local_res8 != (longlong *)0x0)) {
    (**(code **)(*local_res8 + 0x38))();
  }
  if ((!bVar8) && (local_88 != (longlong **)0x0)) {
    (*(code *)(*local_88)[7])();
  }
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x1a8,8,0x12);
  local_res8 = (longlong *)CONCAT71(local_res8._1_7_,*(undefined1 *)(param_1 + 0x191));
  local_res18 = *(undefined1 *)(param_1 + 0x192);
  uVar1 = *(undefined8 *)(param_1 + 0xd8);
  local_88 = &local_res20;
  local_res20 = plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  local_90 = &local_b0;
  local_b0 = local_98;
  if (local_98 != (longlong *)0x0) {
    (**(code **)(*local_98 + 0x28))();
  }
  local_60 = &local_a8;
  local_a8 = plVar7;
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x28))(plVar7);
  }
  local_58 = &local_a0;
  local_a0 = plVar5;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  plVar4 = (longlong *)
           FUN_180622140(uVar3,&local_a0,&local_a8,&local_b0,&local_res20,uVar1,local_res18,
                         local_res8._0_1_);
  local_res8 = plVar4;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  *param_2 = plVar4;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
    (**(code **)(*plVar4 + 0x38))(plVar4);
  }
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))(plVar6);
  }
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))(plVar5);
  }
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x38))(plVar7);
  }
  if (local_98 != (longlong *)0x0) {
    (**(code **)(*local_98 + 0x38))();
  }
  return param_2;
}




/* FUN_1806237d0 @ 0x1806237d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1806237d0(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  undefined1 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  longlong *local_50;
  longlong *local_48;
  longlong *local_40;
  longlong *local_38;
  ulonglong local_30;
  
  local_58 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  local_50 = *(longlong **)(param_1 + 0x100);
  if (local_50 != (longlong *)0x0) {
    (**(code **)(*local_50 + 0x28))();
  }
  local_48 = *(longlong **)(param_1 + 0x108);
  if (local_48 != (longlong *)0x0) {
    (**(code **)(*local_48 + 0x28))();
  }
  local_40 = *(longlong **)(param_1 + 0x110);
  if (local_40 != (longlong *)0x0) {
    (**(code **)(*local_40 + 0x28))();
  }
  local_38 = *(longlong **)(param_1 + 0x118);
  if (local_38 != (longlong *)0x0) {
    (**(code **)(*local_38 + 0x28))();
  }
  uVar5 = 0;
  if (((local_50 != (longlong *)0x0) && (param_2 != 0)) && (0 < (int)local_50[0xb])) {
    plVar4 = (longlong *)local_50[7];
    uVar1 = *(undefined1 *)(*plVar4 + 0xf8);
    lVar6 = *(longlong *)(param_2 + 0x40);
    lVar10 = *(longlong *)(param_2 + 0x38);
    uVar7 = uVar5;
    uVar8 = uVar5;
    if (lVar6 - lVar10 >> 4 != 0) {
      do {
        *(undefined1 *)(*(longlong *)(uVar7 + *(longlong *)(param_2 + 0x38)) + 0xf8) = uVar1;
        uVar9 = (int)uVar8 + 1;
        lVar6 = *(longlong *)(param_2 + 0x40);
        lVar10 = *(longlong *)(param_2 + 0x38);
        uVar7 = uVar7 + 0x10;
        uVar8 = (ulonglong)uVar9;
      } while ((ulonglong)(longlong)(int)uVar9 < (ulonglong)(lVar6 - lVar10 >> 4));
      plVar4 = (longlong *)local_50[7];
    }
    lVar2 = *plVar4;
    uVar7 = uVar5;
    uVar8 = uVar5;
    if (lVar6 - lVar10 >> 4 != 0) {
      do {
        lVar6 = *(longlong *)(uVar7 + *(longlong *)(param_2 + 0x38));
        uVar3 = *(undefined8 *)(lVar2 + 0x1a8);
        *(undefined8 *)(lVar6 + 0x1a0) = *(undefined8 *)(lVar2 + 0x1a0);
        *(undefined8 *)(lVar6 + 0x1a8) = uVar3;
        uVar9 = (int)uVar8 + 1;
        uVar7 = uVar7 + 0x10;
        uVar8 = (ulonglong)uVar9;
      } while ((ulonglong)(longlong)(int)uVar9 <
               (ulonglong)(*(longlong *)(param_2 + 0x40) - *(longlong *)(param_2 + 0x38) >> 4));
    }
  }
  if (((local_48 != (longlong *)0x0) && (param_3 != 0)) && (0 < (int)local_48[0xb])) {
    plVar4 = (longlong *)local_48[7];
    uVar1 = *(undefined1 *)(*plVar4 + 0xf8);
    lVar6 = *(longlong *)(param_3 + 0x40);
    lVar10 = *(longlong *)(param_3 + 0x38);
    uVar7 = uVar5;
    uVar8 = uVar5;
    if (lVar6 - lVar10 >> 4 != 0) {
      do {
        *(undefined1 *)(*(longlong *)(uVar7 + *(longlong *)(param_3 + 0x38)) + 0xf8) = uVar1;
        uVar9 = (int)uVar8 + 1;
        lVar6 = *(longlong *)(param_3 + 0x40);
        lVar10 = *(longlong *)(param_3 + 0x38);
        uVar7 = uVar7 + 0x10;
        uVar8 = (ulonglong)uVar9;
      } while ((ulonglong)(longlong)(int)uVar9 < (ulonglong)(lVar6 - lVar10 >> 4));
      plVar4 = (longlong *)local_48[7];
    }
    lVar2 = *plVar4;
    uVar7 = uVar5;
    uVar8 = uVar5;
    if (lVar6 - lVar10 >> 4 != 0) {
      do {
        lVar6 = *(longlong *)(uVar7 + *(longlong *)(param_3 + 0x38));
        uVar3 = *(undefined8 *)(lVar2 + 0x1a8);
        *(undefined8 *)(lVar6 + 0x1a0) = *(undefined8 *)(lVar2 + 0x1a0);
        *(undefined8 *)(lVar6 + 0x1a8) = uVar3;
        uVar9 = (int)uVar8 + 1;
        uVar7 = uVar7 + 0x10;
        uVar8 = (ulonglong)uVar9;
      } while ((ulonglong)(longlong)(int)uVar9 <
               (ulonglong)(*(longlong *)(param_3 + 0x40) - *(longlong *)(param_3 + 0x38) >> 4));
    }
  }
  if (((local_40 != (longlong *)0x0) && (param_4 != 0)) && (0 < (int)local_40[0xb])) {
    plVar4 = (longlong *)local_40[7];
    uVar1 = *(undefined1 *)(*plVar4 + 0xf8);
    lVar6 = *(longlong *)(param_4 + 0x40);
    lVar10 = *(longlong *)(param_4 + 0x38);
    uVar7 = uVar5;
    uVar8 = uVar5;
    if (lVar6 - lVar10 >> 4 != 0) {
      do {
        *(undefined1 *)(*(longlong *)(uVar7 + *(longlong *)(param_4 + 0x38)) + 0xf8) = uVar1;
        uVar9 = (int)uVar8 + 1;
        lVar6 = *(longlong *)(param_4 + 0x40);
        lVar10 = *(longlong *)(param_4 + 0x38);
        uVar7 = uVar7 + 0x10;
        uVar8 = (ulonglong)uVar9;
      } while ((ulonglong)(longlong)(int)uVar9 < (ulonglong)(lVar6 - lVar10 >> 4));
      plVar4 = (longlong *)local_40[7];
    }
    lVar2 = *plVar4;
    uVar7 = uVar5;
    uVar8 = uVar5;
    if (lVar6 - lVar10 >> 4 != 0) {
      do {
        lVar6 = *(longlong *)(uVar7 + *(longlong *)(param_4 + 0x38));
        uVar3 = *(undefined8 *)(lVar2 + 0x1a8);
        *(undefined8 *)(lVar6 + 0x1a0) = *(undefined8 *)(lVar2 + 0x1a0);
        *(undefined8 *)(lVar6 + 0x1a8) = uVar3;
        uVar9 = (int)uVar8 + 1;
        uVar7 = uVar7 + 0x10;
        uVar8 = (ulonglong)uVar9;
      } while ((ulonglong)(longlong)(int)uVar9 <
               (ulonglong)(*(longlong *)(param_4 + 0x40) - *(longlong *)(param_4 + 0x38) >> 4));
    }
  }
  if (((local_38 != (longlong *)0x0) && (param_5 != 0)) && (0 < (int)local_38[0xb])) {
    plVar4 = (longlong *)local_38[7];
    uVar1 = *(undefined1 *)(*plVar4 + 0xf8);
    lVar6 = *(longlong *)(param_5 + 0x40);
    lVar10 = *(longlong *)(param_5 + 0x38);
    uVar7 = uVar5;
    uVar8 = uVar5;
    if (lVar6 - lVar10 >> 4 != 0) {
      do {
        *(undefined1 *)(*(longlong *)(uVar7 + *(longlong *)(param_5 + 0x38)) + 0xf8) = uVar1;
        uVar9 = (int)uVar8 + 1;
        lVar6 = *(longlong *)(param_5 + 0x40);
        lVar10 = *(longlong *)(param_5 + 0x38);
        uVar7 = uVar7 + 0x10;
        uVar8 = (ulonglong)uVar9;
      } while ((ulonglong)(longlong)(int)uVar9 < (ulonglong)(lVar6 - lVar10 >> 4));
      plVar4 = (longlong *)local_38[7];
    }
    lVar2 = *plVar4;
    uVar7 = uVar5;
    if (lVar6 - lVar10 >> 4 != 0) {
      do {
        lVar6 = *(longlong *)(uVar7 + *(longlong *)(param_5 + 0x38));
        uVar3 = *(undefined8 *)(lVar2 + 0x1a8);
        *(undefined8 *)(lVar6 + 0x1a0) = *(undefined8 *)(lVar2 + 0x1a0);
        *(undefined8 *)(lVar6 + 0x1a8) = uVar3;
        uVar9 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar9;
        uVar7 = uVar7 + 0x10;
      } while ((ulonglong)(longlong)(int)uVar9 <
               (ulonglong)(*(longlong *)(param_5 + 0x40) - *(longlong *)(param_5 + 0x38) >> 4));
    }
  }
  _eh_vector_destructor_iterator_(&local_50,8,4,refcounted_release);
  return;
}




/* FUN_180623bf0 @ 0x180623bf0 */

void FUN_180623bf0(longlong ******param_1,undefined1 param_2,char param_3)

{
  longlong ***ppplVar1;
  undefined8 uVar2;
  char cVar3;
  longlong *******ppppppplVar4;
  ulonglong uVar5;
  longlong *******ppppppplVar6;
  uint uVar7;
  longlong *******ppppppplVar8;
  longlong *******ppppppplVar9;
  longlong *******ppppppplVar10;
  undefined1 uVar11;
  longlong *******ppppppplVar12;
  longlong ******local_res8;
  longlong ******local_res20;
  longlong ******local_98;
  longlong ******local_90;
  longlong ******local_88;
  longlong ******local_80;
  longlong ******local_78;
  longlong ******local_70;
  longlong ******local_68;
  longlong ******local_60;
  longlong ******local_58;
  longlong ******local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  *(undefined4 *)((longlong)param_1 + 0x154) = 1;
  cVar3 = *(char *)((longlong)param_1[0x31] + 0x565);
  ppppppplVar6 = (longlong *******)0x0;
  ppppppplVar4 = ppppppplVar6;
  if (cVar3 != '\0') {
    ppppppplVar4 = (longlong *******)(ulonglong)*(uint *)(param_1[0x31] + 0xad);
  }
  local_88 = (longlong ******)0x0;
  local_70 = (longlong ******)0x0;
  local_78 = (longlong ******)0x0;
  local_80 = (longlong ******)0x0;
  if ((cVar3 == '\0') || (param_3 != '\0')) {
    if ((*(char *)((longlong)param_1 + 0x192) == '\0') && (*(char *)(param_1 + 0x32) == '\0')) {
      *(undefined1 *)(param_1 + 0x1a) = 1;
      concurrent_task_set_state(param_1 + 6,0);
      ppppppplVar4 = (longlong *******)crash_write_dump(DAT_180d9d9a8,0x120,8,3);
      local_res8 = (longlong ******)CONCAT71(local_res8._1_7_,param_1[0x1b] != (longlong *****)0x0);
      local_res20 = (longlong ******)
                    CONCAT71(local_res20._1_7_,*(undefined1 *)((longlong)param_1 + 0x192));
      local_58 = (longlong ******)param_1[0x31];
      local_90 = (longlong ******)CONCAT44(local_90._4_4_,*(undefined4 *)(param_1 + 0x2f));
      local_98 = (longlong ******)
                 CONCAT44(local_98._4_4_,*(undefined4 *)((longlong)param_1 + 0x174));
      local_60 = (longlong ******)param_1[0x30];
      local_50 = (longlong ******)ppppppplVar4;
      concurrent_task_base_init(ppppppplVar4);
      *ppppppplVar4 = (longlong ******)Face_generation_task::vftable;
      ppppppplVar4[0x1d] = (longlong ******)0x0;
      ppppppplVar4[0x1e] = (longlong ******)0x0;
      ppppppplVar4[0x1f] = (longlong ******)0x0;
      ppppppplVar4[0x20] = (longlong ******)0x0;
      ppppppplVar4[0x21] = (longlong ******)0x0;
      local_68 = param_1;
      (*(code *)(*param_1)[5])(param_1);
      local_68 = ppppppplVar4[0x21];
      ppppppplVar4[0x21] = param_1;
      if ((longlong *******)local_68 != (longlong *******)0x0) {
        (*(code *)(*local_68)[7])();
      }
      ppppppplVar4[0x1a] = local_60;
      *(undefined4 *)(ppppppplVar4 + 0x1b) = local_98._0_4_;
      *(undefined4 *)((longlong)ppppppplVar4 + 0xdc) = local_90._0_4_;
      ppppppplVar4[0x1c] = local_58;
      *(undefined1 *)(ppppppplVar4 + 0x23) = param_2;
      ppppppplVar4[0x22] = param_1 + 6;
      *(undefined2 *)(ppppppplVar4 + 0x19) = 1;
      ppppppplVar4[4] = (longlong ******)0xfffffffffffffffc;
      *(undefined1 *)((longlong)ppppppplVar4 + 0x11a) = local_res8._0_1_;
      *(undefined1 *)((longlong)ppppppplVar4 + 0x119) = local_res20._0_1_;
      smart_ptr_assign_addref(param_1 + 0x33,ppppppplVar4);
      uVar2 = DAT_180d8dce8;
      local_res20 = (longlong ******)&local_res8;
      local_res8 = (longlong ******)param_1[0x33];
      if ((longlong *******)local_res8 != (longlong *******)0x0) {
        (*(code *)(*local_res8)[5])();
      }
      thread_pool_submit_persistent_task(uVar2,&local_res8);
      ppppppplVar9 = ppppppplVar6;
      ppppppplVar10 = ppppppplVar6;
      ppppppplVar12 = ppppppplVar6;
      goto LAB_180624097;
    }
    FUN_18058afc0(&DAT_180da4aa0,&local_88,&local_70,&local_78,&local_80);
    ppppppplVar4 = (longlong *******)local_70;
    ppppppplVar9 = (longlong *******)local_78;
    ppppppplVar12 = (longlong *******)local_80;
    ppppppplVar10 = (longlong *******)local_88;
    uVar11 = 0;
    if ((param_1[0x20] != (longlong *****)0x0) &&
       (ppplVar1 = *param_1[0x20][7], ppplVar1 != (longlong ***)0x0)) {
      uVar11 = *(undefined1 *)(ppplVar1 + 0x1f);
    }
    ppppppplVar8 = ppppppplVar6;
    if ((longlong)local_88[8] - (longlong)local_88[7] >> 4 != 0) {
      do {
        *(undefined1 *)(*(longlong *)((longlong)ppppppplVar6 + (longlong)local_88[7]) + 0xf8) =
             uVar11;
        uVar7 = (int)ppppppplVar8 + 1;
        ppppppplVar6 = ppppppplVar6 + 2;
        ppppppplVar8 = (longlong *******)(ulonglong)uVar7;
      } while ((ulonglong)(longlong)(int)uVar7 <
               (ulonglong)((longlong)local_88[8] - (longlong)local_88[7] >> 4));
    }
    FUN_1806237d0(param_1,local_88,local_70,local_78,local_80);
    uVar11 = *(undefined1 *)((longlong)param_1 + 0x192);
    local_50 = (longlong ******)&local_res8;
    local_res8 = (longlong ******)ppppppplVar12;
    if (ppppppplVar12 != (longlong *******)0x0) {
      (*(code *)(*ppppppplVar12)[5])(ppppppplVar12);
    }
    local_58 = (longlong ******)&local_res20;
    local_res20 = (longlong ******)ppppppplVar9;
    if (ppppppplVar9 != (longlong *******)0x0) {
      (*(code *)(*ppppppplVar9)[5])(ppppppplVar9);
    }
    local_60 = (longlong ******)&local_90;
    local_90 = (longlong ******)ppppppplVar4;
    if (ppppppplVar4 != (longlong *******)0x0) {
      (*(code *)(*ppppppplVar4)[5])(ppppppplVar4);
    }
    local_68 = (longlong ******)&local_98;
    local_98 = (longlong ******)ppppppplVar10;
    if (ppppppplVar10 != (longlong *******)0x0) {
      (*(code *)(*ppppppplVar10)[5])(ppppppplVar10);
    }
  }
  else {
    cVar3 = FUN_18058faa0(&DAT_180da4aa8,ppppppplVar4,&local_88,&local_70,&local_78,&local_80);
    ppppppplVar10 = (longlong *******)local_88;
    ppppppplVar6 = (longlong *******)local_70;
    ppppppplVar9 = (longlong *******)local_78;
    ppppppplVar12 = (longlong *******)local_80;
    if (cVar3 == '\0') goto LAB_180624097;
    uVar5 = (ulonglong)ppppppplVar4 & 0xffffffffffffff00;
    if ((param_1[0x20] != (longlong *****)0x0) &&
       (ppplVar1 = *param_1[0x20][7], ppplVar1 != (longlong ***)0x0)) {
      uVar5 = (ulonglong)*(byte *)(ppplVar1 + 0x1f);
    }
    FUN_1802c4440(local_88,uVar5);
    ppppppplVar4 = (longlong *******)local_70;
    ppppppplVar9 = (longlong *******)local_78;
    ppppppplVar12 = (longlong *******)local_80;
    FUN_1806237d0(param_1,ppppppplVar10,local_70,local_78,local_80);
    uVar11 = *(undefined1 *)((longlong)param_1 + 0x192);
    local_58 = (longlong ******)&local_res8;
    local_res8 = (longlong ******)ppppppplVar12;
    if (ppppppplVar12 != (longlong *******)0x0) {
      (*(code *)(*ppppppplVar12)[5])(ppppppplVar12);
    }
    local_60 = (longlong ******)&local_res20;
    local_res20 = (longlong ******)ppppppplVar9;
    if (ppppppplVar9 != (longlong *******)0x0) {
      (*(code *)(*ppppppplVar9)[5])(ppppppplVar9);
    }
    local_68 = (longlong ******)&local_90;
    local_90 = (longlong ******)ppppppplVar4;
    if (ppppppplVar4 != (longlong *******)0x0) {
      (*(code *)(*ppppppplVar4)[5])(ppppppplVar4);
    }
    local_50 = (longlong ******)&local_98;
    local_98 = (longlong ******)ppppppplVar10;
    if (ppppppplVar10 != (longlong *******)0x0) {
      (*(code *)(*ppppppplVar10)[5])(ppppppplVar10);
    }
  }
  FUN_1806241c0(param_1,&local_98,&local_90,&local_res20,&local_res8,param_2,uVar11);
  ppppppplVar6 = ppppppplVar4;
LAB_180624097:
  if (ppppppplVar12 != (longlong *******)0x0) {
    (*(code *)(*ppppppplVar12)[7])(ppppppplVar12);
  }
  if (ppppppplVar9 != (longlong *******)0x0) {
    (*(code *)(*ppppppplVar9)[7])(ppppppplVar9);
  }
  if (ppppppplVar6 != (longlong *******)0x0) {
    (*(code *)(*ppppppplVar6)[7])(ppppppplVar6);
  }
  if (ppppppplVar10 != (longlong *******)0x0) {
    (*(code *)(*ppppppplVar10)[7])(ppppppplVar10);
  }
  return;
}




/* FUN_1806240f0 @ 0x1806240f0 */

void FUN_1806240f0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  
  if ((param_1 != (longlong *)0x0) && (param_2 != (longlong *)0x0)) {
    iVar9 = (int)(param_2[8] - param_2[7] >> 4);
    iVar7 = (int)(param_1[8] - param_1[7] >> 4);
    if (iVar7 < iVar9) {
      iVar9 = iVar7;
    }
    lVar10 = (longlong)iVar9;
    if (0 < iVar9) {
      lVar8 = 0;
      do {
        lVar1 = *(longlong *)(lVar8 + param_2[7]);
        if (lVar1 != 0) {
          uVar6 = *(undefined8 *)(*(longlong *)(param_1[7] + lVar8) + 0x240);
          *(undefined8 *)(lVar1 + 0x238) =
               *(undefined8 *)(*(longlong *)(param_1[7] + lVar8) + 0x238);
          *(undefined8 *)(lVar1 + 0x240) = uVar6;
          lVar1 = *(longlong *)(param_1[7] + lVar8);
          uVar3 = *(undefined4 *)(lVar1 + 0x24c);
          uVar4 = *(undefined4 *)(lVar1 + 0x250);
          uVar5 = *(undefined4 *)(lVar1 + 0x254);
          lVar2 = *(longlong *)(param_2[7] + lVar8);
          *(undefined4 *)(lVar2 + 0x248) = *(undefined4 *)(lVar1 + 0x248);
          *(undefined4 *)(lVar2 + 0x24c) = uVar3;
          *(undefined4 *)(lVar2 + 0x250) = uVar4;
          *(undefined4 *)(lVar2 + 0x254) = uVar5;
        }
        lVar8 = lVar8 + 0x10;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    (**(code **)(*param_1 + 0x1f0))(param_1,0);
    (**(code **)(*param_2 + 0x138))(param_2,(int)param_1[0x42]);
  }
  return;
}




/* FUN_1806241c0 @ 0x1806241c0 */

void FUN_1806241c0(longlong *param_1,longlong *param_2,longlong *param_3,longlong *param_4,
                  longlong *param_5,char param_6,char param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  float fVar14;
  undefined8 local_res8;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  longlong local_e8 [3];
  undefined4 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined2 local_b8;
  undefined1 local_b6;
  undefined4 local_b4;
  undefined1 local_b0;
  undefined8 local_a8;
  longlong local_a0 [3];
  undefined4 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 local_70 [48];
  
  local_78 = 0xfffffffffffffffe;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if ((param_1[0x1b] == 0) || (*(longlong **)(param_1[0x1b] + 0x830) == param_1)) {
    FUN_1806240f0(param_1[0x20],*param_2);
    FUN_1806240f0(param_1[0x21],*param_3);
    FUN_1806240f0(param_1[0x22],*param_4);
    FUN_1806240f0(param_1[0x23],*param_5);
    plVar4 = (longlong *)*param_2;
    if (plVar4 != (longlong *)0x0) {
      local_res8 = plVar4;
      (**(code **)(*plVar4 + 0x28))(plVar4);
    }
    local_res8 = (longlong *)param_1[0x20];
    param_1[0x20] = (longlong)plVar4;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    plVar4 = (longlong *)*param_3;
    if (plVar4 != (longlong *)0x0) {
      local_res8 = plVar4;
      (**(code **)(*plVar4 + 0x28))(plVar4);
    }
    local_res8 = (longlong *)param_1[0x21];
    param_1[0x21] = (longlong)plVar4;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    plVar4 = (longlong *)*param_4;
    if (plVar4 != (longlong *)0x0) {
      local_res8 = plVar4;
      (**(code **)(*plVar4 + 0x28))(plVar4);
    }
    local_res8 = (longlong *)param_1[0x22];
    param_1[0x22] = (longlong)plVar4;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    plVar4 = (longlong *)*param_5;
    if (plVar4 != (longlong *)0x0) {
      local_res8 = plVar4;
      (**(code **)(*plVar4 + 0x28))(plVar4);
    }
    local_res8 = (longlong *)param_1[0x23];
    param_1[0x23] = (longlong)plVar4;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    FUN_180625670(param_1);
    lVar5 = param_1[0x1b];
    if ((lVar5 != 0) && (*(char *)(lVar5 + 0x8ce) != '\0')) {
      local_res8 = (longlong *)param_1[0x20];
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))();
      }
      FUN_18061f670(lVar5,0,&local_res8);
      lVar5 = param_1[0x1b];
      local_res8 = (longlong *)param_1[0x21];
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))();
      }
      FUN_18061f670(lVar5,1,&local_res8);
      lVar5 = param_1[0x1b];
      local_res8 = (longlong *)param_1[0x22];
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))();
      }
      FUN_18061f670(lVar5,3,&local_res8);
      lVar5 = param_1[0x1b];
      local_res8 = (longlong *)param_1[0x23];
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))();
      }
      FUN_18061f670(lVar5,2,&local_res8);
      lVar5 = param_1[0x31];
      uVar2 = *(undefined4 *)(lVar5 + 0x10);
      uVar3 = *(undefined4 *)(lVar5 + 0x14);
      uVar1 = *(undefined4 *)(lVar5 + 0x53c);
      if ((param_6 != '\0') || (param_7 != '\0')) {
        local_e8[0] = 0;
        local_e8[1] = 0;
        local_e8[2] = 0;
        local_d0 = 3;
        if (param_7 != '\0') {
          uVar9 = FUN_18058b6c0(uVar2,uVar3,uVar1);
          local_res8 = (longlong *)CONCAT44(local_res8._4_4_,uVar9);
          puVar10 = (undefined8 *)&DAT_180da4b88;
          puVar6 = DAT_180da4b98;
          while (puVar6 != (undefined8 *)0x0) {
            if (*(uint *)(puVar6 + 4) < uVar9) {
              puVar6 = (undefined8 *)*puVar6;
            }
            else {
              puVar10 = puVar6;
              puVar6 = (undefined8 *)puVar6[1];
            }
          }
          if ((puVar10 == (undefined8 *)&DAT_180da4b88) || (uVar9 < *(uint *)(puVar10 + 4))) {
            puVar10 = (undefined8 *)FUN_180591120(&DAT_180da4b88,local_70);
            puVar10 = (undefined8 *)*puVar10;
          }
          lVar5 = puVar10[5];
          lVar13 = (longlong)*(int *)(lVar5 + 0x298);
          FUN_1800f7e50(local_e8,lVar13);
          lVar8 = param_1[0x2f];
          param_2 = local_res10;
          if (0 < lVar13) {
            lVar12 = 0;
            lVar11 = 0x3c;
            do {
              fVar14 = *(float *)(lVar11 + param_1[0x31]);
              if (((int)lVar8 == 5) &&
                 (*(char *)(lVar12 + 0x51 + *(longlong *)(lVar5 + 0x290)) != '\0')) {
                fVar14 = 0.0;
              }
              lVar7 = *(longlong *)(lVar5 + 0x290);
              fVar14 = (*(float *)(lVar12 + 0x4c + lVar7) - *(float *)(lVar12 + 0x48 + lVar7)) *
                       fVar14 + *(float *)(lVar12 + 0x48 + lVar7);
              if (fVar14 != 0.0) {
                local_res8 = (longlong *)CONCAT44(fVar14,*(undefined4 *)(lVar12 + 0x44 + lVar7));
                vector_push_back(local_e8,&local_res8);
              }
              lVar11 = lVar11 + 4;
              lVar12 = lVar12 + 0xa8;
              lVar13 = lVar13 + -1;
              param_4 = local_res20;
              param_2 = local_res10;
            } while (lVar13 != 0);
          }
        }
        FUN_18061e7a0(param_1[0x1b],uVar2,uVar3,uVar1,local_e8);
        if (local_e8[0] != 0) {
          FUN_18074b280();
        }
      }
      FUN_1805ab790(*(undefined8 *)(param_1[0x1b] + 0x940));
    }
    local_res8 = (longlong *)param_1[0x33];
    param_1[0x33] = 0;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    *(undefined4 *)((longlong)param_1 + 0x154) = 2;
    local_c8 = 0;
    local_c0 = 0;
    local_bc = 0xffffffff;
    local_b8 = 1;
    local_b6 = 0;
    local_b4 = 0xffffffff;
    local_b0 = 1;
    local_a8 = 0;
    local_res8 = local_a0;
    local_a0[0] = 0;
    local_a0[1] = 0;
    local_a0[2] = 0;
    local_88 = 3;
    local_80 = 0;
    (**(code **)(*param_1 + 0x1b8))(param_1,&local_c8);
    local_res8 = local_a0;
    if (local_a0[0] != 0) {
      FUN_18074b280();
    }
    if ((longlong *)*param_2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*param_2 + 0x38))();
    }
    if ((longlong *)*param_3 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*param_3 + 0x38))();
    }
    if ((longlong *)*param_4 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*param_4 + 0x38))();
    }
    param_5 = (longlong *)*param_5;
  }
  else {
    if ((longlong *)*param_2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*param_2 + 0x38))();
    }
    if ((longlong *)*param_3 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*param_3 + 0x38))();
    }
    if ((longlong *)*param_4 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*param_4 + 0x38))();
    }
    param_5 = (longlong *)*param_5;
  }
  if (param_5 != (longlong *)0x0) {
    (**(code **)(*param_5 + 0x38))();
  }
  return;
}




/* FUN_180624720 @ 0x180624720 */

undefined8 FUN_180624720(longlong *param_1,undefined8 param_2,longlong param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
  plVar3 = (longlong *)FUN_1802b58b0(uVar2);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  plVar1 = (longlong *)param_1[0x20];
  param_1[0x20] = (longlong)plVar3;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  (**(code **)(*(longlong *)param_1[0x20] + 0x1f8))
            ((longlong *)param_1[0x20],param_2,*(undefined8 *)(param_3 + 0x6b0));
  if (*(longlong *)(param_3 + 0x6b8) != 0) {
    uVar2 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
    plVar3 = (longlong *)FUN_1802b58b0(uVar2);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    plVar1 = (longlong *)param_1[0x22];
    param_1[0x22] = (longlong)plVar3;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    (**(code **)(*(longlong *)param_1[0x22] + 0x1f8))
              ((longlong *)param_1[0x22],param_2,*(undefined8 *)(param_3 + 0x6b8));
  }
  if (*(longlong *)(param_3 + 0x6c0) != 0) {
    uVar2 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
    plVar3 = (longlong *)FUN_1802b58b0(uVar2);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    plVar1 = (longlong *)param_1[0x21];
    param_1[0x21] = (longlong)plVar3;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    (**(code **)(*(longlong *)param_1[0x21] + 0x1f8))
              ((longlong *)param_1[0x21],param_2,*(undefined8 *)(param_3 + 0x6c0));
  }
  if (*(longlong *)(param_3 + 0x6c8) != 0) {
    uVar2 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
    plVar3 = (longlong *)FUN_1802b58b0(uVar2);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    plVar1 = (longlong *)param_1[0x23];
    param_1[0x23] = (longlong)plVar3;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    (**(code **)(*(longlong *)param_1[0x23] + 0x1f8))
              ((longlong *)param_1[0x23],param_2,*(undefined8 *)(param_3 + 0x6c8));
  }
  if ((undefined **)*param_1 == Face_mesh::vftable) {
    LOCK();
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    UNLOCK();
  }
  else {
    (*(code *)((undefined **)*param_1)[5])(param_1);
  }
  (**(code **)(*param_1 + 0x200))(param_1,param_2,param_3,0,2);
  return 1;
}




/* FUN_180624970 @ 0x180624970 */

void FUN_180624970(longlong *param_1,undefined8 param_2,longlong param_3,longlong param_4,
                  uint param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  uint uVar9;
  longlong *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar12 = 0;
  uVar9 = param_5 >> 1;
  if (((uVar9 & 1) == 0) && ((*(byte *)(param_3 + 0xb0) & 1) == 0)) {
LAB_180624a04:
    if ((*(byte *)(param_3 + 0xb0) & 2) != 0) goto LAB_180624a0d;
LAB_180624a46:
    if ((*(byte *)(param_3 + 0xb0) & 0x10) != 0) goto LAB_180624a4f;
LAB_180624a88:
    if ((*(byte *)(param_3 + 0xb0) & 4) != 0) goto LAB_180624a91;
LAB_180624aca:
    if ((*(byte *)(param_3 + 0xb0) & 8) == 0) goto LAB_180624b07;
  }
  else {
    (**(code **)(*param_1 + 0x158))(param_1,param_3 + 0xb4);
    lVar6 = *(longlong *)(param_3 + 0xfc);
    param_1[0x24] = *(longlong *)(param_3 + 0xf4);
    param_1[0x25] = lVar6;
    uVar3 = *(undefined4 *)(param_3 + 0x108);
    uVar4 = *(undefined4 *)(param_3 + 0x10c);
    uVar5 = *(undefined4 *)(param_3 + 0x110);
    *(undefined4 *)(param_1 + 0x26) = *(undefined4 *)(param_3 + 0x104);
    *(undefined4 *)((longlong)param_1 + 0x134) = uVar3;
    *(undefined4 *)(param_1 + 0x27) = uVar4;
    *(undefined4 *)((longlong)param_1 + 0x13c) = uVar5;
    uVar3 = *(undefined4 *)(param_3 + 0x118);
    uVar4 = *(undefined4 *)(param_3 + 0x11c);
    uVar5 = *(undefined4 *)(param_3 + 0x120);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_3 + 0x114);
    *(undefined4 *)((longlong)param_1 + 0x144) = uVar3;
    *(undefined4 *)(param_1 + 0x29) = uVar4;
    *(undefined4 *)((longlong)param_1 + 0x14c) = uVar5;
    *(undefined4 *)(param_1 + 0x2a) = *(undefined4 *)(param_3 + 0x124);
    if ((uVar9 & 1) == 0) goto LAB_180624a04;
LAB_180624a0d:
    plVar1 = (longlong *)param_1[0x20];
    if (plVar1 != (longlong *)0x0) {
      uVar11 = uVar12;
      if (param_4 != 0) {
        uVar11 = *(undefined8 *)(param_4 + 0x6b0);
      }
      (**(code **)(*plVar1 + 0x200))(plVar1,param_2,*(undefined8 *)(param_3 + 0x6b0),uVar11,param_5)
      ;
    }
    if ((uVar9 & 1) == 0) goto LAB_180624a46;
LAB_180624a4f:
    plVar1 = (longlong *)param_1[0x23];
    if (plVar1 != (longlong *)0x0) {
      uVar11 = uVar12;
      if (param_4 != 0) {
        uVar11 = *(undefined8 *)(param_4 + 0x6c8);
      }
      (**(code **)(*plVar1 + 0x200))(plVar1,param_2,*(undefined8 *)(param_3 + 0x6c8),uVar11,param_5)
      ;
    }
    if ((uVar9 & 1) == 0) goto LAB_180624a88;
LAB_180624a91:
    plVar1 = (longlong *)param_1[0x22];
    if (plVar1 != (longlong *)0x0) {
      uVar11 = uVar12;
      if (param_4 != 0) {
        uVar11 = *(undefined8 *)(param_4 + 0x6b8);
      }
      (**(code **)(*plVar1 + 0x200))(plVar1,param_2,*(undefined8 *)(param_3 + 0x6b8),uVar11,param_5)
      ;
    }
    if ((uVar9 & 1) == 0) goto LAB_180624aca;
  }
  plVar1 = (longlong *)param_1[0x21];
  if (plVar1 != (longlong *)0x0) {
    if (param_4 != 0) {
      uVar12 = *(undefined8 *)(param_4 + 0x6c0);
    }
    (**(code **)(*plVar1 + 0x200))(plVar1,param_2,*(undefined8 *)(param_3 + 0x6c0),uVar12,param_5);
  }
LAB_180624b07:
  plVar1 = param_1 + 0x1c;
  vector_clear_pointers(plVar1);
  if ((ulonglong)(param_1[0x1e] - *plVar1 >> 3) < 4) {
    plVar7 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,(char)param_1[0x1f]);
    plVar2 = (longlong *)param_1[0x1d];
    plVar10 = (longlong *)*plVar1;
    plVar8 = plVar7;
    if (plVar10 != plVar2) {
      do {
        *plVar8 = *plVar10;
        plVar8 = plVar8 + 1;
        *plVar10 = 0;
        plVar10 = plVar10 + 1;
      } while (plVar10 != plVar2);
      plVar2 = (longlong *)param_1[0x1d];
      plVar10 = (longlong *)*plVar1;
      if (plVar10 != plVar2) {
        do {
          if ((longlong *)*plVar10 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar10 + 0x38))();
          }
          plVar10 = plVar10 + 1;
        } while (plVar10 != plVar2);
        plVar10 = (longlong *)*plVar1;
      }
    }
    if (plVar10 != (longlong *)0x0) {
      FUN_18074b280(plVar10);
    }
    *plVar1 = (longlong)plVar7;
    param_1[0x1e] = (longlong)(plVar7 + 4);
    param_1[0x1d] = (longlong)plVar8;
  }
  if (param_1[0x20] != 0) {
    vector_push_back_pointer_addref(plVar1);
  }
  if (param_1[0x23] != 0) {
    vector_push_back_pointer_addref(plVar1);
  }
  if (param_1[0x22] != 0) {
    vector_push_back_pointer_addref(plVar1);
  }
  if (param_1[0x21] != 0) {
    vector_push_back_pointer_addref(plVar1);
  }
  return;
}




/* FUN_180624c20 @ 0x180624c20 */

longlong FUN_180624c20(longlong param_1,undefined8 param_2)

{
  undefined **ppuVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong *plVar8;
  
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x6d8,8,3);
  lVar7 = FUN_180626f70(uVar6,1);
  *(undefined4 *)(lVar7 + 0xb0) = 0;
  uVar6 = *(undefined8 *)(param_1 + 0x128);
  *(undefined8 *)(lVar7 + 0xf4) = *(undefined8 *)(param_1 + 0x120);
  *(undefined8 *)(lVar7 + 0xfc) = uVar6;
  uVar5 = *(undefined4 *)(param_1 + 0x134);
  uVar2 = *(undefined4 *)(param_1 + 0x138);
  uVar3 = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(lVar7 + 0x104) = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)(lVar7 + 0x108) = uVar5;
  *(undefined4 *)(lVar7 + 0x10c) = uVar2;
  *(undefined4 *)(lVar7 + 0x110) = uVar3;
  uVar5 = *(undefined4 *)(param_1 + 0x144);
  uVar2 = *(undefined4 *)(param_1 + 0x148);
  uVar3 = *(undefined4 *)(param_1 + 0x14c);
  *(undefined4 *)(lVar7 + 0x114) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)(lVar7 + 0x118) = uVar5;
  *(undefined4 *)(lVar7 + 0x11c) = uVar2;
  *(undefined4 *)(lVar7 + 0x120) = uVar3;
  *(undefined4 *)(lVar7 + 0x124) = *(undefined4 *)(param_1 + 0x150);
  ppuVar1 = (undefined **)**(longlong **)(param_1 + 0x100);
  if (ppuVar1 == rglMeta_mesh::vftable) {
    plVar8 = *(longlong **)(param_1 + 0x100) + 0x66;
  }
  else {
    plVar8 = (longlong *)(*(code *)ppuVar1[0x2d])();
  }
  lVar4 = plVar8[1];
  *(longlong *)(lVar7 + 0xb4) = *plVar8;
  *(longlong *)(lVar7 + 0xbc) = lVar4;
  lVar4 = plVar8[3];
  *(longlong *)(lVar7 + 0xc4) = plVar8[2];
  *(longlong *)(lVar7 + 0xcc) = lVar4;
  uVar5 = *(undefined4 *)((longlong)plVar8 + 0x24);
  lVar4 = plVar8[5];
  uVar2 = *(undefined4 *)((longlong)plVar8 + 0x2c);
  *(int *)(lVar7 + 0xd4) = (int)plVar8[4];
  *(undefined4 *)(lVar7 + 0xd8) = uVar5;
  *(int *)(lVar7 + 0xdc) = (int)lVar4;
  *(undefined4 *)(lVar7 + 0xe0) = uVar2;
  uVar5 = *(undefined4 *)((longlong)plVar8 + 0x34);
  lVar4 = plVar8[7];
  uVar2 = *(undefined4 *)((longlong)plVar8 + 0x3c);
  *(int *)(lVar7 + 0xe4) = (int)plVar8[6];
  *(undefined4 *)(lVar7 + 0xe8) = uVar5;
  *(int *)(lVar7 + 0xec) = (int)lVar4;
  *(undefined4 *)(lVar7 + 0xf0) = uVar2;
  *(undefined4 *)(lVar7 + 0x6a8) = *(undefined4 *)(param_1 + 0x178);
  *(undefined4 *)(lVar7 + 0x6a4) = *(undefined4 *)(param_1 + 0x174);
  uVar5 = FUN_1803aaaf0(param_2,*(undefined8 *)(param_1 + 0x180));
  *(undefined4 *)(lVar7 + 0x128) = uVar5;
  memcpy((void *)(lVar7 + 300),*(void **)(param_1 + 0x188),0x574);
  uVar6 = (**(code **)(**(longlong **)(param_1 + 0x100) + 0x208))
                    (*(longlong **)(param_1 + 0x100),param_2);
  *(undefined8 *)(lVar7 + 0x6b0) = uVar6;
  plVar8 = *(longlong **)(param_1 + 0x118);
  if (plVar8 != (longlong *)0x0) {
    uVar6 = (**(code **)(*plVar8 + 0x208))(plVar8,param_2);
    *(undefined8 *)(lVar7 + 0x6c8) = uVar6;
  }
  plVar8 = *(longlong **)(param_1 + 0x110);
  if (plVar8 != (longlong *)0x0) {
    uVar6 = (**(code **)(*plVar8 + 0x208))(plVar8,param_2);
    *(undefined8 *)(lVar7 + 0x6b8) = uVar6;
  }
  plVar8 = *(longlong **)(param_1 + 0x108);
  if (plVar8 != (longlong *)0x0) {
    uVar6 = (**(code **)(*plVar8 + 0x208))(plVar8,param_2);
    *(undefined8 *)(lVar7 + 0x6c0) = uVar6;
  }
  return lVar7;
}




/* FUN_180624dd0 @ 0x180624dd0 */

void FUN_180624dd0(longlong param_1,longlong param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  char *pcVar5;
  
  FUN_1803b7c50();
  *(undefined4 *)(param_1 + 0xb0) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0xb4) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0xb8) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0xbc) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0xc0) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0xc4) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 200) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0xcc) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0xd0) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0xd4) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0xd8) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0xdc) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0xe0) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0xe4) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0xe8) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0xec) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0xf0) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0xf4) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0xf8) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0xfc) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0x100) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0x104) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0x108) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0x10c) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0x110) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0x114) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0x118) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0x11c) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0x120) = **(undefined4 **)(param_2 + 8);
  puVar3 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar3;
  *(undefined4 *)(param_1 + 0x124) = *puVar3;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0x128) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  memcpy((void *)(param_1 + 300),*(void **)(param_2 + 8),0x56c);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x56c;
  *(undefined1 *)(param_1 + 0x69c) = 0;
  uVar2 = **(undefined4 **)(param_2 + 8);
  *(undefined4 **)(param_2 + 8) = *(undefined4 **)(param_2 + 8) + 1;
  *(undefined4 *)(param_1 + 0x6a4) = uVar2;
  uVar2 = **(undefined4 **)(param_2 + 8);
  *(undefined4 **)(param_2 + 8) = *(undefined4 **)(param_2 + 8) + 1;
  *(undefined4 *)(param_1 + 0x6a8) = uVar2;
  uVar4 = FUN_1803b7e00(param_2);
  *(undefined8 *)(param_1 + 0x6b0) = uVar4;
  cVar1 = **(char **)(param_2 + 8);
  pcVar5 = *(char **)(param_2 + 8) + 1;
  *(char **)(param_2 + 8) = pcVar5;
  if (cVar1 != '\0') {
    uVar4 = FUN_1803b7e00(param_2);
    *(undefined8 *)(param_1 + 0x6c8) = uVar4;
    pcVar5 = *(char **)(param_2 + 8);
  }
  cVar1 = *pcVar5;
  pcVar5 = pcVar5 + 1;
  *(char **)(param_2 + 8) = pcVar5;
  if (cVar1 != '\0') {
    uVar4 = FUN_1803b7e00(param_2);
    *(undefined8 *)(param_1 + 0x6b8) = uVar4;
    pcVar5 = *(char **)(param_2 + 8);
  }
  cVar1 = *pcVar5;
  *(char **)(param_2 + 8) = pcVar5 + 1;
  if (cVar1 != '\0') {
    uVar4 = FUN_1803b7e00(param_2);
    *(undefined8 *)(param_1 + 0x6c0) = uVar4;
  }
  return;
}




/* FUN_1806250d0 @ 0x1806250d0 */

void FUN_1806250d0(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  void *_Dst;
  undefined4 *puVar3;
  longlong lVar4;
  
  FUN_1803b7a70();
  puVar3 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)(param_1 + 0xb0);
  if ((ulonglong)((param_2[2] - (longlong)puVar3) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar3 + (4 - *param_2));
    puVar3 = (undefined4 *)param_2[1];
  }
  *puVar3 = uVar1;
  param_2[1] = param_2[1] + 4;
  FUN_1807361f0(param_2,param_1 + 0xb4);
  FUN_180736fe0(param_1 + 0xf4,param_2);
  puVar3 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)(param_1 + 0x128);
  if ((ulonglong)((param_2[2] - (longlong)puVar3) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar3 + (4 - *param_2));
    puVar3 = (undefined4 *)param_2[1];
  }
  *puVar3 = uVar1;
  param_2[1] = param_2[1] + 4;
  _Dst = (void *)param_2[1];
  if ((ulonglong)((param_2[2] - (longlong)_Dst) + *param_2) < 0x56d) {
    rgl_buffer_allocate(param_2,(longlong)_Dst + (0x56c - *param_2));
    _Dst = (void *)param_2[1];
  }
  memcpy(_Dst,(void *)(param_1 + 300),0x56c);
  param_2[1] = param_2[1] + 0x56c;
  puVar3 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)(param_1 + 0x6a4);
  if ((ulonglong)((param_2[2] - (longlong)puVar3) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar3 + (4 - *param_2));
    puVar3 = (undefined4 *)param_2[1];
  }
  *puVar3 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar3 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)(param_1 + 0x6a8);
  if ((ulonglong)((param_2[2] - (longlong)puVar3) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar3 + (4 - *param_2));
    puVar3 = (undefined4 *)param_2[1];
  }
  *puVar3 = uVar1;
  param_2[1] = param_2[1] + 4;
  (**(code **)(**(longlong **)(param_1 + 0x6b0) + 0x18))(*(longlong **)(param_1 + 0x6b0),param_2);
  lVar2 = *(longlong *)(param_1 + 0x6c8);
  lVar4 = param_2[1];
  if ((ulonglong)((param_2[2] - lVar4) + *param_2) < 2) {
    rgl_buffer_allocate(param_2,(lVar4 - *param_2) + 1);
    lVar4 = param_2[1];
  }
  *(bool *)lVar4 = lVar2 != 0;
  param_2[1] = param_2[1] + 1;
  lVar4 = param_2[1];
  if (lVar2 != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x6c8) + 0x18))(*(longlong **)(param_1 + 0x6c8),param_2);
    lVar4 = param_2[1];
  }
  lVar2 = *(longlong *)(param_1 + 0x6b8);
  if ((ulonglong)((param_2[2] - lVar4) + *param_2) < 2) {
    rgl_buffer_allocate(param_2,(lVar4 - *param_2) + 1);
    lVar4 = param_2[1];
  }
  *(bool *)lVar4 = lVar2 != 0;
  param_2[1] = param_2[1] + 1;
  lVar4 = param_2[1];
  if (lVar2 != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x6b8) + 0x18))(*(longlong **)(param_1 + 0x6b8),param_2);
    lVar4 = param_2[1];
  }
  lVar2 = *(longlong *)(param_1 + 0x6c0);
  if ((ulonglong)((param_2[2] - lVar4) + *param_2) < 2) {
    rgl_buffer_allocate(param_2,(lVar4 - *param_2) + 1);
    lVar4 = param_2[1];
  }
  *(bool *)lVar4 = lVar2 != 0;
  param_2[1] = param_2[1] + 1;
  if (lVar2 != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x6c0) + 0x18))(*(longlong **)(param_1 + 0x6c0),param_2);
  }
  return;
}




/* FUN_180625360 @ 0x180625360 */

void FUN_180625360(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6,undefined8 param_7,undefined1 param_8,
                  undefined8 param_9)

{
  longlong *plVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar2 = 0;
  uVar4 = uVar2;
  if (*(longlong *)(param_1 + 0xe8) - *(longlong *)(param_1 + 0xe0) >> 3 != 0) {
    do {
      plVar1 = *(longlong **)(uVar2 + *(longlong *)(param_1 + 0xe0));
      (**(code **)(*plVar1 + 0x218))
                (plVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
      uVar2 = uVar2 + 8;
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while ((ulonglong)(longlong)(int)uVar3 <
             (ulonglong)(*(longlong *)(param_1 + 0xe8) - *(longlong *)(param_1 + 0xe0) >> 3));
  }
  return;
}




/* FUN_180625470 @ 0x180625470 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_180625470(longlong param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  longlong lVar4;
  uint *puVar5;
  longlong lVar6;
  undefined1 auStack_98 [32];
  uint local_78 [4];
  longlong local_68 [4];
  longlong local_48 [4];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  cVar1 = FUN_1802c7b20(param_1 + 0xb4,param_2 + 0xb4,DAT_180b26854);
  if (cVar1 == '\0') {
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 1;
  }
  cVar2 = FUN_1802b5550(param_1 + 0xf4,param_2 + 0xf4);
  if (cVar2 == '\0') {
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 1;
  }
  bVar3 = cVar2 == '\0' || cVar1 == '\0';
  puVar5 = local_78;
  local_68[0] = *(longlong *)(param_1 + 0x6b0);
  lVar6 = 4;
  lVar4 = 0;
  local_68[1] = *(undefined8 *)(param_1 + 0x6b8);
  local_68[2] = *(undefined8 *)(param_1 + 0x6c0);
  local_68[3] = *(undefined8 *)(param_1 + 0x6c8);
  local_48[0] = *(longlong *)(param_2 + 0x6b0);
  local_48[1] = *(undefined8 *)(param_2 + 0x6b8);
  local_48[2] = *(undefined8 *)(param_2 + 0x6c0);
  local_48[3] = *(undefined8 *)(param_2 + 0x6c8);
  local_78[0] = 2;
  local_78[1] = 4;
  local_78[2] = 8;
  local_78[3] = 0x10;
  do {
    if (*(longlong **)((longlong)local_68 + lVar4) == (longlong *)0x0) {
      if (*(longlong *)((longlong)local_48 + lVar4) != 0) {
LAB_180625596:
        bVar3 = true;
        *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | *puVar5;
      }
    }
    else if ((*(longlong *)((longlong)local_48 + lVar4) == 0) ||
            (cVar1 = (**(code **)(**(longlong **)((longlong)local_68 + lVar4) + 0x28))(),
            cVar1 != '\0')) goto LAB_180625596;
    lVar4 = lVar4 + 8;
    puVar5 = puVar5 + 1;
    lVar6 = lVar6 + -1;
    if (lVar6 == 0) {
      return bVar3;
    }
  } while( true );
}




/* FUN_1806255e0 @ 0x1806255e0 */

void FUN_1806255e0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  
  if (*(longlong **)(param_1 + 0x6b0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x6b0) + 0x30))();
  }
  plVar1 = *(longlong **)(param_1 + 0x6c0);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x30))(plVar1,param_2,param_3);
  }
  plVar1 = *(longlong **)(param_1 + 0x6b8);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x30))(plVar1,param_2,param_3);
  }
  plVar1 = *(longlong **)(param_1 + 0x6c8);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x30))(plVar1,param_2,param_3);
  }
  return;
}




/* FUN_180625670 @ 0x180625670 */

void FUN_180625670(longlong param_1)

{
  vector_clear_pointers(param_1 + 0xe0);
  if (*(longlong *)(param_1 + 0x100) != 0) {
    vector_push_back_pointer_addref(param_1 + 0xe0,param_1 + 0x100);
    (**(code **)(**(longlong **)(param_1 + 0x100) + 0x1f0))
              (*(longlong **)(param_1 + 0x100),*(undefined8 *)(param_1 + 0x28));
  }
  if (*(longlong *)(param_1 + 0x108) != 0) {
    vector_push_back_pointer_addref(param_1 + 0xe0,param_1 + 0x108);
    (**(code **)(**(longlong **)(param_1 + 0x108) + 0x1f0))
              (*(longlong **)(param_1 + 0x108),*(undefined8 *)(param_1 + 0x28));
  }
  if (*(longlong *)(param_1 + 0x110) != 0) {
    vector_push_back_pointer_addref(param_1 + 0xe0,param_1 + 0x110);
    (**(code **)(**(longlong **)(param_1 + 0x110) + 0x1f0))
              (*(longlong **)(param_1 + 0x110),*(undefined8 *)(param_1 + 0x28));
  }
  if (*(longlong *)(param_1 + 0x118) != 0) {
    vector_push_back_pointer_addref(param_1 + 0xe0,param_1 + 0x118);
    (**(code **)(**(longlong **)(param_1 + 0x118) + 0x1f0))
              (*(longlong **)(param_1 + 0x118),*(undefined8 *)(param_1 + 0x28));
  }
  return;
}




/* FUN_180625770 @ 0x180625770 */

undefined8 *
FUN_180625770(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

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
  *(undefined8 *)pcVar1 = s_Face_mesh_180b1c108._0_8_;
  *(undefined2 *)(pcVar1 + 8) = s_Face_mesh_180b1c108._8_2_;
  *(undefined4 *)(param_2 + 2) = 9;
  return param_2;
}




/* FUN_180625800 @ 0x180625800 */

void FUN_180625800(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  
  *(undefined8 *)(param_1 + 0x28) = param_2;
  iVar2 = (int)(*(longlong *)(param_1 + 0xe8) - *(longlong *)(param_1 + 0xe0) >> 3);
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xe0) + lVar3 * 8);
      (**(code **)(*plVar1 + 0x1f0))(plVar1,param_2);
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar2);
  }
  lVar3 = *(longlong *)(param_1 + 0x1a0);
  if (lVar3 != 0) {
    plVar1 = *(longlong **)(lVar3 + 0x48);
    *(undefined8 *)(lVar3 + 0x28) = param_2;
    if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180625892. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x1f0))(plVar1,param_2);
      return;
    }
  }
  return;
}




/* FUN_1806258a0 @ 0x1806258a0 */

void FUN_1806258a0(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint local_res8 [2];
  undefined4 local_res18 [2];
  undefined1 local_res20 [8];
  
  lVar1 = *(longlong *)(param_1 + 0x188);
  local_res18[0] = param_3;
  local_res8[0] = FUN_18058b640(lVar1);
  puVar3 = (undefined8 *)&DAT_180da4b88;
  puVar2 = DAT_180da4b98;
  while (puVar2 != (undefined8 *)0x0) {
    if (*(uint *)(puVar2 + 4) < local_res8[0]) {
      puVar2 = (undefined8 *)*puVar2;
    }
    else {
      puVar3 = puVar2;
      puVar2 = (undefined8 *)puVar2[1];
    }
  }
  if ((puVar3 == (undefined8 *)&DAT_180da4b88) || (local_res8[0] < *(uint *)(puVar3 + 4))) {
    puVar3 = (undefined8 *)FUN_180591120(&DAT_180da4b88,local_res20,0,puVar3,local_res8);
    puVar3 = (undefined8 *)*puVar3;
  }
  FUN_180581bf0(puVar3[5],param_2,lVar1 + 0x3c,local_res18);
  return;
}




/* FUN_180625940 @ 0x180625940 */

void FUN_180625940(longlong param_1)

{
  if (*(char *)(param_1 + 0xd0) == '\x01') {
    if (*(longlong *)(param_1 + 0x198) == 0) {
      *(undefined1 *)(param_1 + 0xd0) = 0;
      return;
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x198) + 200) = 0;
    if (*(char *)(*(longlong *)(param_1 + 0x198) + 0xc9) == '\x01') {
      event_wait_reset(param_1 + 0x30);
      *(undefined1 *)(param_1 + 0xd0) = 0;
    }
  }
  return;
}




/* FUN_1806259a0 @ 0x1806259a0 */

void FUN_1806259a0(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  uVar1 = param_1[1] - *param_1 >> 3;
  if (0 < (int)uVar1) {
    lVar2 = 0;
    uVar1 = uVar1 & 0xffffffff;
    do {
      (**(code **)(param_2 + 0x18))(*param_1 + lVar2,param_2);
      lVar2 = lVar2 + 8;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  if (*(code **)(param_2 + 0x10) != (code *)0x0) {
    (**(code **)(param_2 + 0x10))(param_2,0,0,param_4,uVar3);
  }
  return;
}




/* FUN_180625a30 @ 0x180625a30 */

void FUN_180625a30(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res18 = &local_res8;
  (**(code **)(*local_res8 + 0x1c0))
            (local_res8,*(undefined4 *)*param_2,*(code **)(*local_res8 + 0x1c0),param_4,uVar1);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_180625ae0 @ 0x180625ae0 */

void FUN_180625ae0(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res18 = &local_res8;
  piVar1 = (int *)*param_2;
  iVar2 = (**(code **)(*local_res8 + 0x1b8))(local_res8,param_2[1],param_3,param_4,uVar3);
  *piVar1 = *piVar1 + iVar2;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_180625b90 @ 0x180625b90 */

void FUN_180625b90(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res18 = &local_res8;
  (**(code **)(*local_res8 + 0x1b0))
            (local_res8,*(undefined1 *)*param_2,*(code **)(*local_res8 + 0x1b0),param_4,uVar1);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_180625c40 @ 0x180625c40 */

void FUN_180625c40(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res18 = &local_res8;
  (**(code **)(*local_res8 + 0x1a0))(local_res8,*param_2,param_3,param_4,uVar1);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_180625cf0 @ 0x180625cf0 */

void FUN_180625cf0(longlong *param_1,undefined8 *param_2)

{
  int iVar1;
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res18 = &local_res8;
  iVar1 = (**(code **)(*local_res8 + 400))();
  *(int *)*param_2 = *(int *)*param_2 + iVar1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_180625da0 @ 0x180625da0 */

void FUN_180625da0(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  undefined8 uVar4;
  undefined1 local_60 [56];
  undefined8 local_28;
  
  uVar4 = 0xfffffffffffffffe;
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  plVar3 = local_res8;
  local_res18 = &local_res8;
  pcVar1 = *(code **)(*local_res8 + 0xb0);
  local_res10 = (longlong **)local_60;
  local_28 = 0;
  puVar2 = *(undefined8 **)(*param_2 + 0x38);
  if (puVar2 != (undefined8 *)0x0) {
    local_28 = (**(code **)*puVar2)(puVar2,local_60,param_3,param_4,uVar4);
  }
  (*pcVar1)(plVar3,local_60);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_180625e90 @ 0x180625e90 */

void FUN_180625e90(longlong *param_1,undefined8 *param_2)

{
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res18 = &local_res8;
  (**(code **)(*local_res8 + 0x180))
            (local_res8,*param_2,*(undefined4 *)param_2[1],*(code **)(*local_res8 + 0x180),uVar1);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_180625f40 @ 0x180625f40 */

void FUN_180625f40(longlong *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)*param_2;
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res18 = &local_res8;
  (**(code **)(*local_res8 + 0x178))(local_res8,*puVar1,puVar1[1],puVar1[2],uVar2);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_180625fb0 @ 0x180625fb0 */

TypeDescriptor * FUN_180625fb0(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_44e956ebec5bb98d13339ddd2aaaaa66>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    if (*param_1 != 0) {
      FUN_18074b280();
    }
  }
  else {
    if (param_3 == 1) {
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      puVar3[2] = puVar1[2];
      *param_1 = (longlong)puVar3;
      return (TypeDescriptor *)0x0;
    }
    if (param_3 == 2) {
      *param_1 = *param_2;
      *param_2 = 0;
      return (TypeDescriptor *)0x0;
    }
  }
  return (TypeDescriptor *)0x0;
}




/* FUN_180626090 @ 0x180626090 */

void FUN_180626090(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  float *pfVar2;
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res18 = &local_res8;
  if (*(code **)(*local_res8 + 0x170) == FUN_1802b87a0) {
    FUN_1802b8050(local_res8,(longlong)local_res8 + 0x214,0,param_4,uVar3);
  }
  else {
    (**(code **)(*local_res8 + 0x170))();
  }
  lVar1 = *param_2;
  if (*(code **)(*local_res8 + 0x1a8) == FUN_1802bf220) {
    pfVar2 = (float *)((longlong)local_res8 + 0x214);
  }
  else {
    pfVar2 = (float *)(**(code **)(*local_res8 + 0x1a8))();
  }
  if (*pfVar2 <= pfVar2[4]) {
    FUN_1807362f0(lVar1 + 0x120,pfVar2);
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_1806261a0 @ 0x1806261a0 */

void FUN_1806261a0(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res18 = &local_res8;
  (**(code **)(*local_res8 + 0x158))(local_res8,*param_2,param_3,param_4,uVar1);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_180626250 @ 0x180626250 */

void FUN_180626250(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res18 = &local_res8;
  (**(code **)(*local_res8 + 0x138))
            (local_res8,*(undefined4 *)*param_2,*(code **)(*local_res8 + 0x138),param_4,uVar1);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_180626300 @ 0x180626300 */

void FUN_180626300(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res18 = &local_res8;
  (**(code **)(*local_res8 + 0x130))
            (local_res8,*(undefined4 *)*param_2,*(code **)(*local_res8 + 0x130),param_4,uVar1);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_1806263b0 @ 0x1806263b0 */

void FUN_1806263b0(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res18 = &local_res8;
  (**(code **)(*local_res8 + 0x128))(local_res8,*param_2,param_3,param_4,uVar1);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_180626460 @ 0x180626460 */

void FUN_180626460(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res18 = &local_res8;
  (**(code **)(*local_res8 + 0x120))(local_res8,*(undefined4 *)*param_2,param_3,param_4,uVar1);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_180626510 @ 0x180626510 */

void FUN_180626510(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res18 = &local_res8;
  (**(code **)(*local_res8 + 0x118))(local_res8,*param_2,param_3,param_4,uVar1);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_1806265c0 @ 0x1806265c0 */

void FUN_1806265c0(longlong *param_1,undefined8 *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res18 = &local_res8;
  uVar2 = 0;
  uVar3 = uVar2;
  if (local_res8[8] - local_res8[7] >> 4 != 0) {
    do {
      *(undefined1 *)(*(longlong *)(uVar3 + local_res8[7]) + 0xf5) = *(undefined1 *)*param_2;
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
      uVar3 = uVar3 + 0x10;
    } while ((ulonglong)(longlong)(int)uVar1 < (ulonglong)(local_res8[8] - local_res8[7] >> 4));
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_1806266b0 @ 0x1806266b0 */

void FUN_1806266b0(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res18 = &local_res8;
  (**(code **)(*local_res8 + 0x110))
            (local_res8,*(undefined1 *)*param_2,*(code **)(*local_res8 + 0x110),param_4,uVar1);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_180626760 @ 0x180626760 */

void FUN_180626760(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res18 = &local_res8;
  (**(code **)(*local_res8 + 0x108))(local_res8,*param_2,param_3,param_4,uVar1);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_180626810 @ 0x180626810 */

void FUN_180626810(longlong *param_1)

{
  longlong *local_res10;
  longlong **local_res18;
  
  local_res10 = (longlong *)*param_1;
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x28))();
  }
  local_res18 = &local_res10;
  (**(code **)(*local_res10 + 0xe8))();
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  return;
}




/* FUN_180626890 @ 0x180626890 */

void FUN_180626890(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res10;
  longlong **local_res18;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  local_res10 = (longlong *)*param_1;
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x28))();
  }
  local_res18 = &local_res10;
  (**(code **)(*local_res10 + 0x1f0))(local_res10,0,param_3,param_4,uVar1);
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  return;
}




/* FUN_180626910 @ 0x180626910 */

void FUN_180626910(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res18 = &local_res8;
  (**(code **)(*local_res8 + 0xe0))
            (local_res8,*(undefined1 *)*param_2,*(code **)(*local_res8 + 0xe0),param_4,uVar1);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_1806269c0 @ 0x1806269c0 */

void FUN_1806269c0(longlong *param_1,undefined8 *param_2)

{
  char cVar1;
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res18 = &local_res8;
  if (*(code **)(*local_res8 + 0xd0) == FUN_1802b9260) {
    cVar1 = (local_res8[8] - local_res8[7] & 0xfffffffffffffff0U) == 0;
  }
  else {
    cVar1 = (**(code **)(*local_res8 + 0xd0))();
  }
  if (cVar1 == '\0') {
    *(undefined1 *)*param_2 = 0;
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_180626a90 @ 0x180626a90 */

void FUN_180626a90(longlong *param_1,undefined8 *param_2)

{
  int *piVar1;
  int iVar2;
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  param_2 = (undefined8 *)*param_2;
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res18 = &local_res8;
  piVar1 = (int *)*param_2;
  iVar2 = (**(code **)(*local_res8 + 200))
                    (local_res8,*(undefined4 *)param_2[1],param_2[2],*(code **)(*local_res8 + 200),
                     uVar3);
  *piVar1 = *piVar1 + iVar2;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_180626b10 @ 0x180626b10 */

TypeDescriptor * FUN_180626b10(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_2324c46320bca1dfdae21595034c77a5>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    if (*param_1 != 0) {
      FUN_18074b280();
    }
  }
  else {
    if (param_3 == 1) {
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      puVar3[2] = puVar1[2];
      *param_1 = (longlong)puVar3;
      return (TypeDescriptor *)0x0;
    }
    if (param_3 == 2) {
      *param_1 = *param_2;
      *param_2 = 0;
      return (TypeDescriptor *)0x0;
    }
  }
  return (TypeDescriptor *)0x0;
}




/* get_face_mesh @ 0x180626bf0 */

undefined8 * get_face_mesh(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 9;
  strcpy_s((char *)param_2[1],0x80,"Face_mesh");
  return param_2;
}




/* FUN_180626c70 @ 0x180626c70 */

undefined8 FUN_180626c70(PSRWLOCK param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  char local_res8 [4];
  uint local_resc;
  int *local_30;
  
  AcquireSRWLockExclusive(param_1);
  piVar3 = *(int **)((longlong)param_1[0xe].Ptr + (longlong)param_1[0xf].Ptr * 8);
  uVar5 = (ulonglong)(longlong)param_2 % ((ulonglong)param_1[0xf].Ptr & 0xffffffff);
  piVar1 = *(int **)((longlong)param_1[0xe].Ptr + uVar5 * 8);
  for (piVar2 = piVar1;
      (local_30 = piVar3, piVar2 != (int *)0x0 && (local_30 = piVar2, param_2 != *piVar2));
      piVar2 = *(int **)(piVar2 + 2)) {
  }
  if (local_30 == piVar3) {
    for (; piVar1 != (int *)0x0; piVar1 = *(int **)(piVar1 + 2)) {
      if (param_2 == *piVar1) goto LAB_180626da4;
    }
    piVar3 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,
                                  *(undefined1 *)((longlong)&param_1[0x12].Ptr + 4));
    *piVar3 = param_2;
    piVar3[2] = 0;
    piVar3[3] = 0;
    FUN_180772c10(param_1 + 0x11,local_res8,*(undefined4 *)&param_1[0xf].Ptr,
                  *(undefined4 *)&param_1[0x10].Ptr,1);
    if (local_res8[0] != '\0') {
      uVar5 = (ulonglong)(longlong)param_2 % (ulonglong)local_resc;
      FUN_1805a5240(param_1 + 0xd,(ulonglong)local_resc);
    }
    *(undefined8 *)(piVar3 + 2) = *(undefined8 *)((longlong)param_1[0xe].Ptr + uVar5 * 8);
    *(int **)((longlong)param_1[0xe].Ptr + uVar5 * 8) = piVar3;
    param_1[0x10].Ptr = (PVOID)((longlong)param_1[0x10].Ptr + 1);
LAB_180626da4:
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  ReleaseSRWLockExclusive(param_1);
  return uVar4;
}




/* FUN_180626de0 @ 0x180626de0 */

undefined8 * FUN_180626de0(undefined8 *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  *param_1 = Face_mesh::Face_mesh_replay_data::vftable;
  puVar1 = (undefined8 *)param_1[0xd6];
  if (puVar1 != (undefined8 *)0x0) {
    lVar2 = __RTCastToVoid(puVar1);
    (**(code **)*puVar1)(puVar1,0);
    if (lVar2 != 0) {
      FUN_18074b280(lVar2);
    }
  }
  param_1[0xd6] = 0;
  puVar1 = (undefined8 *)param_1[0xd7];
  if (puVar1 != (undefined8 *)0x0) {
    lVar2 = __RTCastToVoid(puVar1);
    (**(code **)*puVar1)(puVar1,0);
    if (lVar2 != 0) {
      FUN_18074b280(lVar2);
    }
  }
  param_1[0xd7] = 0;
  puVar1 = (undefined8 *)param_1[0xd8];
  if (puVar1 != (undefined8 *)0x0) {
    lVar2 = __RTCastToVoid(puVar1);
    (**(code **)*puVar1)(puVar1,0);
    if (lVar2 != 0) {
      FUN_18074b280(lVar2);
    }
  }
  param_1[0xd8] = 0;
  puVar1 = (undefined8 *)param_1[0xd9];
  if (puVar1 != (undefined8 *)0x0) {
    lVar2 = __RTCastToVoid(puVar1);
    (**(code **)*puVar1)(puVar1,0);
    if (lVar2 != 0) {
      FUN_18074b280(lVar2);
    }
  }
  param_1[0xd9] = 0;
  *param_1 = rglReplay_component_data::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)((longlong)param_1 + 0x8c) = 9;
  FUN_1802c6450(param_1 + 0x12);
  FUN_1803bafb0(param_1 + 0x12);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180626f70 @ 0x180626f70 */

undefined8 * FUN_180626f70(undefined8 *param_1,undefined1 param_2)

{
  FUN_18039fad0();
  *param_1 = Face_mesh::Face_mesh_replay_data::vftable;
  *(undefined4 *)((longlong)param_1 + 0x124) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xfc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x104) = 0;
  *(undefined8 *)((longlong)param_1 + 0x10c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x114) = 0;
  *(undefined8 *)((longlong)param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0xd3) = 0x41c64e6d;
  *(undefined1 *)((longlong)param_1 + 0x69c) = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  *(undefined4 *)((longlong)param_1 + 0x8c) = 6;
  *(undefined1 *)(param_1 + 0xda) = param_2;
  return param_1;
}




/* read_bone_body_type @ 0x180627010 */

void read_bone_body_type(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char *pcVar6;
  char *pcVar7;
  byte *pbVar8;
  char *pcVar9;
  uint uVar10;
  longlong lVar11;
  undefined1 *puVar12;
  int iVar13;
  char *pcVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  char *pcVar18;
  char *pcVar19;
  longlong local_res8;
  longlong local_res10;
  undefined **local_60;
  byte *local_58;
  int local_50;
  undefined8 local_48;
  
  local_res8 = crash_write_dump(DAT_180d9d9a8,0x30,8,3);
  pcVar19 = (char *)0x0;
  *(undefined8 *)(local_res8 + 0x28) = 3;
  *(undefined4 *)(local_res8 + 0x19) = 0;
  *(undefined2 *)(local_res8 + 0x1d) = 0;
  *(undefined1 *)(local_res8 + 0x1f) = 0;
  *(longlong *)local_res8 = local_res8;
  *(longlong *)(local_res8 + 8) = local_res8;
  *(undefined8 *)(local_res8 + 0x10) = 0;
  *(undefined1 *)(local_res8 + 0x18) = 0;
  *(undefined8 *)(local_res8 + 0x20) = 0;
  *(longlong *)(param_1 + 0x10) = local_res8;
  if (param_2 == 0) {
    return;
  }
  pcVar14 = "bone_body_type";
  do {
    pcVar18 = pcVar14;
    pcVar14 = pcVar18 + 1;
  } while (*pcVar14 != '\0');
  pcVar14 = *(char **)(param_2 + 0x30);
  do {
    if (pcVar14 == (char *)0x0) {
      return;
    }
    pcVar7 = *(char **)pcVar14;
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_180e57a6c;
      pcVar6 = pcVar19;
    }
    else {
      pcVar6 = *(char **)(pcVar14 + 0x10);
    }
    if (pcVar6 == pcVar18 + -0x180b1c37f) {
      pcVar6 = pcVar6 + (longlong)pcVar7;
      local_res10 = local_res8;
      if (pcVar6 <= pcVar7) break;
      lVar11 = (longlong)"bone_body_type" - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar11]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar6 <= pcVar7) goto LAB_180627120;
      }
    }
    pcVar14 = *(char **)(pcVar14 + 0x58);
  } while( true );
LAB_180627120:
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (byte *)0x0;
  local_50 = 0;
  pcVar18 = "type";
  do {
    pcVar7 = pcVar18;
    pcVar18 = pcVar7 + 1;
  } while (*pcVar18 != '\0');
  for (puVar15 = *(undefined8 **)(pcVar14 + 0x40); puVar15 != (undefined8 *)0x0;
      puVar15 = (undefined8 *)puVar15[6]) {
    pcVar18 = (char *)*puVar15;
    if (pcVar18 == (char *)0x0) {
      pcVar18 = &DAT_180e57a6c;
      pcVar6 = pcVar19;
    }
    else {
      pcVar6 = (char *)puVar15[2];
    }
    if (pcVar6 == pcVar7 + -0x180af2173) {
      pcVar6 = pcVar6 + (longlong)pcVar18;
      if (pcVar6 <= pcVar18) {
LAB_1806271b0:
        puVar12 = &DAT_180e57a6c;
        if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)puVar15[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_60,puVar12);
        break;
      }
      lVar11 = (longlong)&DAT_180af2174 - (longlong)pcVar18;
      while (*pcVar18 == pcVar18[lVar11]) {
        pcVar18 = pcVar18 + 1;
        if (pcVar6 <= pcVar18) goto LAB_1806271b0;
      }
    }
  }
  puVar15 = *(undefined8 **)(param_1 + 0x10);
  puVar4 = puVar15;
  puVar16 = (undefined8 *)puVar15[2];
  if ((undefined8 *)puVar15[2] == (undefined8 *)0x0) {
LAB_18062728c:
    puVar4 = puVar15;
  }
  else {
    do {
      if (local_50 == 0) {
        bVar3 = false;
        puVar5 = (undefined8 *)puVar16[1];
      }
      else {
        if (*(int *)(puVar16 + 6) == 0) {
          bVar3 = true;
        }
        else {
          pbVar8 = local_58;
          do {
            uVar10 = (uint)pbVar8[puVar16[5] - (longlong)local_58];
            iVar13 = *pbVar8 - uVar10;
            if (*pbVar8 != uVar10) break;
            pbVar8 = pbVar8 + 1;
          } while (uVar10 != 0);
          bVar3 = 0 < iVar13;
          if (iVar13 < 1) {
            puVar5 = (undefined8 *)puVar16[1];
            goto LAB_18062724b;
          }
        }
        puVar5 = (undefined8 *)*puVar16;
      }
LAB_18062724b:
      if (bVar3) {
        puVar16 = puVar4;
      }
      puVar4 = puVar16;
      puVar16 = puVar5;
    } while (puVar5 != (undefined8 *)0x0);
    if (puVar4 == puVar15) goto LAB_18062728c;
    if (*(int *)(puVar4 + 6) != 0) {
      if (local_50 != 0) {
        pbVar8 = (byte *)puVar4[5];
        lVar11 = (longlong)local_58 - (longlong)pbVar8;
        do {
          bVar1 = *pbVar8;
          uVar10 = (uint)pbVar8[lVar11];
          if (bVar1 != uVar10) break;
          pbVar8 = pbVar8 + 1;
        } while (uVar10 != 0);
        if ((int)(bVar1 - uVar10) < 1) goto LAB_18062728f;
      }
      goto LAB_18062728c;
    }
  }
LAB_18062728f:
  if (puVar4 == puVar15) {
    uVar2 = puVar15[4];
    puVar16 = puVar15;
    puVar4 = (undefined8 *)puVar15[2];
    while (puVar5 = puVar16, puVar4 != (undefined8 *)0x0) {
      if (local_50 == 0) {
        bVar3 = false;
        puVar17 = (undefined8 *)puVar4[1];
      }
      else {
        if (*(int *)(puVar4 + 6) == 0) {
          bVar3 = true;
        }
        else {
          pbVar8 = local_58;
          do {
            uVar10 = (uint)pbVar8[puVar4[5] - (longlong)local_58];
            iVar13 = *pbVar8 - uVar10;
            if (*pbVar8 != uVar10) break;
            pbVar8 = pbVar8 + 1;
          } while (uVar10 != 0);
          bVar3 = 0 < iVar13;
          if (iVar13 < 1) {
            puVar17 = (undefined8 *)puVar4[1];
            goto LAB_1806272fb;
          }
        }
        puVar17 = (undefined8 *)*puVar4;
      }
LAB_1806272fb:
      puVar16 = puVar4;
      puVar4 = puVar17;
      if (bVar3) {
        puVar16 = puVar5;
      }
    }
    if (puVar5 == puVar15) {
LAB_18062733b:
      puVar5 = (undefined8 *)tree_map_insert_by_string(puVar15,&local_res8);
      puVar5 = (undefined8 *)*puVar5;
    }
    else if (*(int *)(puVar5 + 6) != 0) {
      if (local_50 != 0) {
        pbVar8 = (byte *)puVar5[5];
        lVar11 = (longlong)local_58 - (longlong)pbVar8;
        do {
          bVar1 = *pbVar8;
          uVar10 = (uint)pbVar8[lVar11];
          if (bVar1 != uVar10) break;
          pbVar8 = pbVar8 + 1;
        } while (uVar10 != 0);
        if ((int)(bVar1 - uVar10) < 1) goto LAB_18062735b;
      }
      goto LAB_18062733b;
    }
LAB_18062735b:
    *(int *)(puVar5 + 8) = (int)uVar2;
  }
  local_60 = rglVarString::vftable;
  if (local_58 != (byte *)0x0) {
    FUN_18074b280();
  }
  pcVar18 = "bone_body_type";
  do {
    pcVar7 = pcVar18;
    pcVar18 = pcVar7 + 1;
  } while (*pcVar18 != '\0');
  for (pcVar18 = *(char **)(pcVar14 + 0x58); pcVar14 = pcVar19, pcVar18 != (char *)0x0;
      pcVar18 = *(char **)(pcVar18 + 0x58)) {
    pcVar6 = *(char **)pcVar18;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_180e57a6c;
      pcVar9 = pcVar19;
    }
    else {
      pcVar9 = *(char **)(pcVar18 + 0x10);
    }
    if (pcVar9 == pcVar7 + -0x180b1c37f) {
      pcVar9 = pcVar9 + (longlong)pcVar6;
      pcVar14 = pcVar18;
      if (pcVar9 <= pcVar6) break;
      lVar11 = (longlong)"bone_body_type" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar11]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar9 <= pcVar6) goto LAB_180627405;
      }
    }
  }
LAB_180627405:
  if (pcVar14 == (char *)0x0) {
    return;
  }
  goto LAB_180627120;
}




/* read_bone_body_type_data @ 0x180627440 */

void read_bone_body_type_data(longlong *param_1,longlong param_2)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  longlong lVar12;
  byte *pbVar13;
  longlong lVar14;
  undefined1 *puVar15;
  int iVar16;
  char *pcVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  char *pcVar20;
  char *pcVar21;
  char local_res10 [8];
  undefined1 local_res18 [8];
  undefined1 local_res20 [8];
  undefined **local_60;
  byte *local_58;
  int local_50;
  undefined8 local_48;
  
  if (param_2 != 0) {
    pcVar17 = "bone_body_type";
    do {
      pcVar20 = pcVar17;
      pcVar17 = pcVar20 + 1;
    } while (*pcVar17 != '\0');
    pcVar17 = *(char **)(param_2 + 0x30);
    if (pcVar17 != (char *)0x0) {
      pcVar21 = (char *)0x0;
      do {
        pcVar9 = *(char **)pcVar17;
        if (pcVar9 == (char *)0x0) {
          pcVar9 = &DAT_180e57a6c;
          pcVar8 = pcVar21;
        }
        else {
          pcVar8 = *(char **)(pcVar17 + 0x10);
        }
        if (pcVar8 == pcVar20 + -0x180b1c37f) {
          pcVar8 = pcVar8 + (longlong)pcVar9;
          if (pcVar8 <= pcVar9) goto LAB_180627500;
          lVar12 = (longlong)"bone_body_type" - (longlong)pcVar9;
          while (*pcVar9 == pcVar9[lVar12]) {
            pcVar9 = pcVar9 + 1;
            if (pcVar8 <= pcVar9) goto LAB_180627500;
          }
        }
        pcVar17 = *(char **)(pcVar17 + 0x58);
      } while (pcVar17 != (char *)0x0);
    }
  }
  return;
LAB_180627500:
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (byte *)0x0;
  local_50 = 0;
  pcVar20 = "type";
  do {
    pcVar9 = pcVar20;
    pcVar20 = pcVar9 + 1;
  } while (*pcVar20 != '\0');
  for (puVar19 = *(undefined8 **)(pcVar17 + 0x40); puVar19 != (undefined8 *)0x0;
      puVar19 = (undefined8 *)puVar19[6]) {
    pcVar20 = (char *)*puVar19;
    if (pcVar20 == (char *)0x0) {
      pcVar20 = &DAT_180e57a6c;
      pcVar8 = pcVar21;
    }
    else {
      pcVar8 = (char *)puVar19[2];
    }
    if (pcVar8 == pcVar9 + -0x180af2173) {
      pcVar8 = pcVar8 + (longlong)pcVar20;
      if (pcVar8 <= pcVar20) {
LAB_180627580:
        puVar15 = &DAT_180e57a6c;
        if ((undefined1 *)puVar19[1] != (undefined1 *)0x0) {
          puVar15 = (undefined1 *)puVar19[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_60,puVar15);
        break;
      }
      lVar12 = (longlong)&DAT_180af2174 - (longlong)pcVar20;
      while (*pcVar20 == pcVar20[lVar12]) {
        pcVar20 = pcVar20 + 1;
        if (pcVar8 <= pcVar20) goto LAB_180627580;
      }
    }
  }
  lVar12 = *param_1;
  puVar19 = (undefined8 *)param_1[2];
  puVar4 = puVar19;
  puVar3 = (undefined8 *)puVar19[2];
  while (puVar6 = puVar4, puVar3 != (undefined8 *)0x0) {
    if (local_50 == 0) {
      bVar2 = false;
      puVar18 = (undefined8 *)puVar3[1];
    }
    else {
      if (*(int *)(puVar3 + 6) == 0) {
        bVar2 = true;
      }
      else {
        pbVar13 = local_58;
        do {
          uVar11 = (uint)pbVar13[puVar3[5] - (longlong)local_58];
          iVar16 = *pbVar13 - uVar11;
          if (*pbVar13 != uVar11) break;
          pbVar13 = pbVar13 + 1;
        } while (uVar11 != 0);
        bVar2 = 0 < iVar16;
        if (iVar16 < 1) {
          puVar18 = (undefined8 *)puVar3[1];
          goto LAB_18062761b;
        }
      }
      puVar18 = (undefined8 *)*puVar3;
    }
LAB_18062761b:
    puVar4 = puVar3;
    puVar3 = puVar18;
    if (bVar2) {
      puVar4 = puVar6;
    }
  }
  if (puVar6 == puVar19) {
LAB_18062765b:
    puVar6 = (undefined8 *)tree_map_insert_by_string(puVar19,local_res20);
    puVar6 = (undefined8 *)*puVar6;
  }
  else if (*(int *)(puVar6 + 6) != 0) {
    if (local_50 != 0) {
      pbVar13 = (byte *)puVar6[5];
      lVar14 = (longlong)local_58 - (longlong)pbVar13;
      do {
        bVar1 = *pbVar13;
        uVar11 = (uint)pbVar13[lVar14];
        if (bVar1 != uVar11) break;
        pbVar13 = pbVar13 + 1;
      } while (uVar11 != 0);
      if ((int)(bVar1 - uVar11) < 1) goto LAB_180627676;
    }
    goto LAB_18062765b;
  }
LAB_180627676:
  puVar15 = (undefined1 *)((longlong)*(int *)(puVar6 + 8) * 3 + lVar12);
  uVar5 = parse_body_part_type(&local_60);
  *puVar15 = uVar5;
  puVar15[2] = 0;
  pcVar20 = "priority";
  do {
    pcVar9 = pcVar20;
    pcVar20 = pcVar9 + 1;
  } while (*pcVar20 != '\0');
  puVar19 = *(undefined8 **)(pcVar17 + 0x40);
LAB_1806276b7:
  if (puVar19 == (undefined8 *)0x0) goto LAB_180627755;
  pcVar20 = (char *)*puVar19;
  if (pcVar20 == (char *)0x0) {
    pcVar20 = &DAT_180e57a6c;
    pcVar8 = pcVar21;
  }
  else {
    pcVar8 = (char *)puVar19[2];
  }
  if (pcVar8 != pcVar9 + -0x180b1c39f) {
LAB_18062781e:
    puVar19 = (undefined8 *)puVar19[6];
    goto LAB_1806276b7;
  }
  pcVar8 = pcVar8 + (longlong)pcVar20;
  if (pcVar20 < pcVar8) {
    lVar12 = (longlong)"priority" - (longlong)pcVar20;
    while (*pcVar20 == pcVar20[lVar12]) {
      pcVar20 = pcVar20 + 1;
      if (pcVar8 <= pcVar20) goto LAB_180627704;
    }
    goto LAB_18062781e;
  }
LAB_180627704:
  pcVar20 = &DAT_180e57a6c;
  if ((char *)puVar19[1] != (char *)0x0) {
    pcVar20 = (char *)puVar19[1];
  }
  uVar7 = 0xffffffffffffffff;
  do {
    uVar7 = uVar7 + 1;
  } while (pcVar20[uVar7] != '\0');
  if (((uVar7 < 3) || (*pcVar20 != '0')) || (pcVar9 = "%X", (pcVar20[1] + 0xa8U & 0xdf) != 0)) {
    pcVar9 = "%u";
  }
  sscanf(pcVar20,pcVar9,local_res18);
LAB_180627755:
  puVar15[1] = local_res18[0];
  local_res10[0] = '\0';
  tixml_helper_get_bool_attribute(pcVar17,"activate_sweep",local_res10);
  if (local_res10[0] != '\0') {
    puVar15[2] = puVar15[2] | 2;
  }
  local_res10[0] = '\0';
  tixml_helper_get_bool_attribute(pcVar17,"use_smaller_radius_mult_while_holding_shield",local_res10);
  if (local_res10[0] != '\0') {
    puVar15[2] = puVar15[2] | 1;
  }
  local_res10[0] = '\0';
  tixml_helper_get_bool_attribute(pcVar17,"do_not_scale_according_to_agent_scale",local_res10);
  if (local_res10[0] != '\0') {
    puVar15[2] = puVar15[2] | 4;
  }
  local_60 = rglVarString::vftable;
  if (local_58 != (byte *)0x0) {
    FUN_18074b280();
  }
  pcVar20 = "bone_body_type";
  do {
    pcVar9 = pcVar20;
    pcVar20 = pcVar9 + 1;
  } while (*pcVar20 != '\0');
  for (pcVar20 = *(char **)(pcVar17 + 0x58); pcVar17 = pcVar21, pcVar20 != (char *)0x0;
      pcVar20 = *(char **)(pcVar20 + 0x58)) {
    pcVar8 = *(char **)pcVar20;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar10 = pcVar21;
    }
    else {
      pcVar10 = *(char **)(pcVar20 + 0x10);
    }
    if (pcVar10 == pcVar9 + -0x180b1c37f) {
      pcVar10 = pcVar8 + (longlong)pcVar10;
      pcVar17 = pcVar20;
      if (pcVar10 <= pcVar8) break;
      lVar12 = (longlong)"bone_body_type" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar12]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar10 <= pcVar8) goto LAB_18062785f;
      }
    }
  }
LAB_18062785f:
  if (pcVar17 == (char *)0x0) {
    return;
  }
  goto LAB_180627500;
}




/* parse_body_part_type @ 0x1806278a0 */

undefined8 parse_body_part_type(longlong param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 *puVar5;
  longlong lVar6;
  undefined1 *puVar7;
  
  iVar1 = *(int *)(param_1 + 0x10);
  lVar6 = 0;
  if (iVar1 == 7) {
    lVar3 = lVar6;
    while (lVar4 = lVar3 + 1, *(char *)(*(longlong *)(param_1 + 8) + lVar3) == "abdomen"[lVar3]) {
      lVar3 = lVar4;
      if (lVar4 == 8) {
        return 3;
      }
    }
  }
  if (iVar1 == 5) {
    lVar3 = lVar6;
    while (lVar4 = lVar3 + 1, *(char *)(*(longlong *)(param_1 + 8) + lVar3) == "chest"[lVar3]) {
      lVar3 = lVar4;
      if (lVar4 == 6) {
        return 2;
      }
    }
  }
  if ((iVar1 == 0xd) && (iVar2 = strcmp(*(char **)(param_1 + 8),"shoulder_left"), iVar2 == 0)) {
    return 4;
  }
  if ((iVar1 == 0xe) && (iVar2 = strcmp(*(char **)(param_1 + 8),"shoulder_right"), iVar2 == 0)) {
    return 5;
  }
  if ((iVar1 == 8) && (iVar2 = strcmp(*(char **)(param_1 + 8),"arm_left"), iVar2 == 0)) {
    return 6;
  }
  if ((iVar1 == 9) && (iVar2 = strcmp(*(char **)(param_1 + 8),"arm_right"), iVar2 == 0)) {
    return 7;
  }
  if (iVar1 == 4) {
    lVar3 = lVar6;
    while (lVar4 = lVar3 + 1,
          *(char *)(*(longlong *)(param_1 + 8) + lVar3) == (&DAT_180af7d98)[lVar3]) {
      lVar3 = lVar4;
      if (lVar4 == 5) {
        return 8;
      }
    }
  }
  if ((iVar1 == 0x10) && (iVar2 = strcmp(*(char **)(param_1 + 8),"bipedal_arm_left"), iVar2 == 0)) {
    return 6;
  }
  if ((iVar1 == 0x11) && (iVar2 = strcmp(*(char **)(param_1 + 8),"bipedal_arm_right"), iVar2 == 0))
  {
    return 7;
  }
  if ((iVar1 == 0xc) && (iVar2 = strcmp(*(char **)(param_1 + 8),"bipedal_legs"), iVar2 == 0)) {
    return 8;
  }
  if ((iVar1 == 0x14) &&
     (iVar2 = strcmp(*(char **)(param_1 + 8),"quadrupedal_arm_left"), iVar2 == 0)) {
    return 6;
  }
  if ((iVar1 == 0x15) &&
     (iVar2 = strcmp(*(char **)(param_1 + 8),"quadrupedal_arm_right"), iVar2 == 0)) {
    return 7;
  }
  if ((iVar1 == 0x10) && (iVar2 = strcmp(*(char **)(param_1 + 8),"quadrupedal_legs"), iVar2 == 0)) {
    return 8;
  }
  if (iVar1 == 4) {
    lVar3 = lVar6;
    while (lVar4 = lVar3 + 1,
          *(char *)(*(longlong *)(param_1 + 8) + lVar3) == (&DAT_180af7d34)[lVar3]) {
      lVar3 = lVar4;
      if (lVar4 == 5) {
        return 0;
      }
    }
    puVar7 = *(undefined1 **)(param_1 + 8);
    do {
      lVar3 = lVar6;
      if (puVar7[lVar3] != (&DAT_180af7d2c)[lVar3]) goto LAB_180627b50;
      lVar6 = lVar3 + 1;
    } while (lVar3 + 1 != 5);
    if (puVar7[lVar3] == (&DAT_180af7d2c)[lVar3]) {
      return 1;
    }
  }
  else {
    puVar7 = *(undefined1 **)(param_1 + 8);
  }
LAB_180627b50:
  puVar5 = &DAT_180a6d643;
  if (puVar7 != (undefined1 *)0x0) {
    puVar5 = puVar7;
  }
  FUN_180722320("Invalid body part type name! \"%s\"",puVar5);
  return 0xff;
}




/* FUN_180627b80 @ 0x180627b80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180627b80(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar5;
  ulonglong uVar4;
  
  iVar5 = 0;
  uVar4 = (DAT_180da4e58 - DAT_180da4e50) / 0x68;
  uVar3 = (uint)uVar4;
  iVar1 = uVar3 - 1;
  _DAT_180d067d8 = 0;
  while (uVar3 != 0) {
    _DAT_180d067d8 = _DAT_180d067d8 + 1;
    uVar3 = (uint)uVar4 >> 1;
    uVar4 = (ulonglong)uVar3;
  }
  _DAT_180d067d0 = CONCAT44(iVar1,0xffffffff);
  _DAT_180d067f8 = 0;
  uVar2 = *(int *)(DAT_180d95e88 + 0x40) - 1;
  for (uVar3 = uVar2; uVar3 != 0; uVar3 = uVar3 >> 1) {
    _DAT_180d067f8 = _DAT_180d067f8 + 1;
  }
  _DAT_180d067f0 = (ulonglong)uVar2 << 0x20;
  uVar3 = (**(code **)(*DAT_180d91d00 + 0x100))();
  iVar1 = uVar3 - 1;
  _DAT_180d06808 = 0;
  for (; uVar3 != 0; uVar3 = uVar3 >> 1) {
    _DAT_180d06808 = _DAT_180d06808 + 1;
  }
  _DAT_180d06800 = CONCAT44(iVar1,0xffffffff);
  uVar3 = *(uint *)(DAT_180d91df0 + 0x40);
  iVar1 = uVar3 - 1;
  _DAT_180d067e8 = 0;
  for (; uVar3 != 0; uVar3 = uVar3 >> 1) {
    _DAT_180d067e8 = _DAT_180d067e8 + 1;
  }
  _DAT_180d067e0 = CONCAT44(iVar1,0xffffffff);
  uVar4 = (DAT_180da4db8 - _DAT_180da4db0) / 0x38;
  uVar3 = (uint)uVar4;
  iVar1 = uVar3 - 1;
  _DAT_180d06818 = 0;
  while (uVar3 != 0) {
    _DAT_180d06818 = _DAT_180d06818 + 1;
    uVar3 = (uint)uVar4 >> 1;
    uVar4 = (ulonglong)uVar3;
  }
  _DAT_180d06810 = CONCAT44(iVar1,0xffffffff);
  iVar1 = (**(code **)(*DAT_180d91d00 + 0x108))();
  for (uVar3 = iVar1 - 1U; uVar3 != 0; uVar3 = uVar3 >> 1) {
    iVar5 = iVar5 + 1;
  }
  _DAT_180d06820 = (ulonglong)(iVar1 - 1U) << 0x20;
  _DAT_180d06828 = iVar5;
  return;
}




/* parse_item_usage_flag @ 0x180627d30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void parse_item_usage_flag(longlong param_1,longlong param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  longlong lVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 *puVar9;
  char *pcVar10;
  undefined1 auStack_4b8 [32];
  undefined **local_498;
  longlong local_490;
  int local_488;
  ulonglong local_480;
  undefined **local_478;
  char *local_470;
  int local_468;
  undefined8 local_460;
  undefined8 local_458;
  undefined1 local_448 [1024];
  ulonglong local_48;
  
  local_458 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_4b8;
  pcVar8 = "flag";
  do {
    pcVar4 = pcVar8;
    pcVar8 = pcVar4 + 1;
  } while (*pcVar8 != '\0');
  pcVar10 = (char *)0x0;
  for (pcVar8 = *(char **)(param_2 + 0x30); pcVar7 = pcVar10, pcVar8 != (char *)0x0;
      pcVar8 = *(char **)(pcVar8 + 0x58)) {
    pcVar3 = *(char **)pcVar8;
    if (pcVar3 == (char *)0x0) {
      pcVar3 = &DAT_180e57a6c;
      pcVar2 = pcVar10;
    }
    else {
      pcVar2 = *(char **)(pcVar8 + 0x10);
    }
    if (pcVar2 == pcVar4 + -0x180ae995b) {
      pcVar2 = pcVar2 + (longlong)pcVar3;
      pcVar7 = pcVar8;
      if (pcVar2 <= pcVar3) break;
      lVar5 = (longlong)&DAT_180ae995c - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar5]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar2 <= pcVar3) goto LAB_180627de6;
      }
    }
  }
LAB_180627de6:
  *(undefined1 *)(param_1 + 0x140) = 0;
  do {
    if (pcVar7 == (char *)0x0) {
      return;
    }
    local_478 = rglVarString::vftable;
    local_460 = 0;
    local_470 = (char *)0x0;
    local_468 = 0;
    local_498 = rglVarString::vftable;
    local_480 = 0;
    local_490 = 0;
    local_488 = 0;
    pcVar8 = "name";
    do {
      pcVar4 = pcVar8;
      pcVar8 = pcVar4 + 1;
    } while (*pcVar8 != '\0');
    for (puVar9 = *(undefined8 **)(pcVar7 + 0x40); puVar9 != (undefined8 *)0x0;
        puVar9 = (undefined8 *)puVar9[6]) {
      pcVar8 = (char *)*puVar9;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar3 = pcVar10;
      }
      else {
        pcVar3 = (char *)puVar9[2];
      }
      if (pcVar3 == pcVar4 + -0x180ae5f8f) {
        pcVar3 = pcVar3 + (longlong)pcVar8;
        if (pcVar3 <= pcVar8) {
LAB_180627ec0:
          puVar6 = &DAT_180e57a6c;
          if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
            puVar6 = (undefined1 *)puVar9[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_478,puVar6);
          break;
        }
        lVar5 = (longlong)&DAT_180ae5f90 - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar5]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar3 <= pcVar8) goto LAB_180627ec0;
        }
      }
    }
    pcVar8 = "value";
    do {
      pcVar4 = pcVar8;
      pcVar8 = pcVar4 + 1;
    } while (*pcVar8 != '\0');
    for (puVar9 = *(undefined8 **)(pcVar7 + 0x40); puVar9 != (undefined8 *)0x0;
        puVar9 = (undefined8 *)puVar9[6]) {
      pcVar8 = (char *)*puVar9;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar3 = pcVar10;
      }
      else {
        pcVar3 = (char *)puVar9[2];
      }
      if (pcVar3 == pcVar4 + -0x180ae972b) {
        pcVar3 = pcVar3 + (longlong)pcVar8;
        if (pcVar3 <= pcVar8) {
LAB_180627f45:
          puVar6 = &DAT_180e57a6c;
          if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
            puVar6 = (undefined1 *)puVar9[1];
          }
          (*(code *)local_498[2])(&local_498,puVar6);
          break;
        }
        lVar5 = (longlong)"value" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar5]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar3 <= pcVar8) goto LAB_180627f45;
        }
      }
    }
    pcVar8 = local_470;
    if (local_468 == 0xe) {
      iVar1 = strcmp(local_470,"requires_mount");
      if (iVar1 == 0) {
        pcVar4 = pcVar10;
        if (local_488 != 5) {
LAB_18062801e:
          *(byte *)(param_1 + 0x140) = *(byte *)(param_1 + 0x140) | 1;
          goto LAB_180627fd8;
        }
        do {
          pcVar3 = pcVar4 + 1;
          if (pcVar4[local_490] != pcVar4[0x180ae91c0]) goto LAB_18062801e;
          pcVar4 = pcVar3;
        } while (pcVar3 != (char *)0x6);
      }
LAB_180627fb4:
      pcVar4 = "";
      if (pcVar8 != (char *)0x0) {
        pcVar4 = pcVar8;
      }
      FUN_180722250(local_448,0x400,"Unknown item usage flag: %s!",pcVar4);
    }
    else {
      if (local_468 == 0x11) {
        iVar1 = strcmp(local_470,"requires_no_mount");
        if (iVar1 == 0) {
          pcVar4 = pcVar10;
          if (local_488 != 5) {
LAB_18062806b:
            *(byte *)(param_1 + 0x140) = *(byte *)(param_1 + 0x140) | 2;
            goto LAB_180627fd8;
          }
          do {
            pcVar3 = pcVar4 + 1;
            if (pcVar4[local_490] != pcVar4[0x180ae91c0]) goto LAB_18062806b;
            pcVar4 = pcVar3;
          } while (pcVar3 != (char *)0x6);
        }
        goto LAB_180627fb4;
      }
      if (local_468 == 0xf) {
        iVar1 = strcmp(local_470,"requires_shield");
        if (iVar1 == 0) {
          pcVar4 = pcVar10;
          if (local_488 != 5) {
LAB_1806280bb:
            *(byte *)(param_1 + 0x140) = *(byte *)(param_1 + 0x140) | 4;
            goto LAB_180627fd8;
          }
          do {
            pcVar3 = pcVar4 + 1;
            if (pcVar4[local_490] != pcVar4[0x180ae91c0]) goto LAB_1806280bb;
            pcVar4 = pcVar3;
          } while (pcVar3 != (char *)0x6);
        }
        goto LAB_180627fb4;
      }
      if (local_468 != 0x12) {
        if ((local_468 == 0xd) && (iVar1 = strcmp(local_470,"passive_usage"), iVar1 == 0)) {
          pcVar4 = pcVar10;
          if (local_488 != 5) {
LAB_180628169:
            *(byte *)(param_1 + 0x140) = *(byte *)(param_1 + 0x140) | 0x10;
            goto LAB_180627fd8;
          }
          do {
            pcVar3 = pcVar4 + 1;
            if (pcVar4[local_490] != pcVar4[0x180ae91c0]) goto LAB_180628169;
            pcVar4 = pcVar3;
          } while (pcVar3 != (char *)0x6);
        }
        goto LAB_180627fb4;
      }
      iVar1 = strcmp(local_470,"requires_no_shield");
      if (iVar1 != 0) goto LAB_180627fb4;
      pcVar4 = pcVar10;
      if (local_488 == 5) {
        do {
          pcVar3 = pcVar4 + 1;
          if (pcVar4[local_490] != pcVar4[0x180ae91c0]) goto LAB_18062810b;
          pcVar4 = pcVar3;
        } while (pcVar3 != (char *)0x6);
        goto LAB_180627fb4;
      }
LAB_18062810b:
      *(byte *)(param_1 + 0x140) = *(byte *)(param_1 + 0x140) | 8;
    }
LAB_180627fd8:
    pcVar8 = "flag";
    do {
      pcVar4 = pcVar8;
      pcVar8 = pcVar4 + 1;
    } while (*pcVar8 != '\0');
    for (pcVar8 = *(char **)(pcVar7 + 0x58); pcVar7 = pcVar10, pcVar8 != (char *)0x0;
        pcVar8 = *(char **)(pcVar8 + 0x58)) {
      pcVar3 = *(char **)pcVar8;
      if (pcVar3 == (char *)0x0) {
        pcVar3 = &DAT_180e57a6c;
        pcVar2 = pcVar10;
      }
      else {
        pcVar2 = *(char **)(pcVar8 + 0x10);
      }
      if (pcVar2 == pcVar4 + -0x180ae995b) {
        pcVar2 = pcVar2 + (longlong)pcVar3;
        pcVar7 = pcVar8;
        if (pcVar2 <= pcVar3) break;
        lVar5 = (longlong)&DAT_180ae995c - (longlong)pcVar3;
        while (*pcVar3 == pcVar3[lVar5]) {
          pcVar3 = pcVar3 + 1;
          if (pcVar2 <= pcVar3) goto LAB_1806281b2;
        }
      }
    }
LAB_1806281b2:
    local_498 = rglVarString::vftable;
    if (local_490 != 0) {
      FUN_18074b280();
    }
    local_490 = 0;
    local_480 = local_480 & 0xffffffff00000000;
    local_498 = rglString_base::vftable;
    local_478 = rglVarString::vftable;
    if (local_470 != (char *)0x0) {
      FUN_18074b280();
    }
  } while( true );
}




/* read_movement_set @ 0x180628260 */

void read_movement_set(longlong param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  char *pcVar14;
  undefined8 *puVar15;
  uint *puVar16;
  char *pcVar17;
  char *pcVar18;
  char *pcVar19;
  longlong lVar20;
  longlong lVar21;
  undefined8 *puVar22;
  ulonglong uVar23;
  undefined1 *puVar24;
  ulonglong uVar25;
  int *piVar26;
  int *piVar27;
  undefined4 *puVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  int *piVar31;
  ulonglong uVar32;
  undefined1 *puVar33;
  int iVar34;
  longlong lVar35;
  ulonglong uVar36;
  char *pcVar37;
  char *pcVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  int iVar43;
  ulonglong uVar44;
  undefined8 local_res10;
  uint local_res18;
  int local_res1c;
  uint local_res20;
  int local_res24;
  undefined **local_d8;
  char *local_d0;
  int local_c8;
  ulonglong local_c0;
  undefined8 local_b8;
  int local_b0;
  int local_ac;
  uint local_a8;
  int local_a4;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined **local_88;
  longlong local_80;
  int local_78;
  undefined8 local_70;
  longlong local_68 [3];
  undefined8 local_50;
  
  if (param_2 == 0) {
    return;
  }
  local_50 = 0xfffffffffffffffe;
  local_res10 = param_2;
  if (*(longlong *)(param_1 + 0x28) != 0) {
    FUN_18074b280();
  }
  pcVar19 = (char *)0x0;
  uVar39 = 0;
  uVar40 = 0;
  uVar41 = 0;
  uVar42 = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  if (*(longlong *)(param_1 + 0x68) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x68) = 0;
  if (*(longlong *)(param_1 + 0x78) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x78) = 0;
  if (*(longlong *)(param_1 + 0xb8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0xb8) = 0;
  if (*(longlong *)(param_1 + 0xf8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined1 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  local_res18 = 0;
  local_res20 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = 0;
  local_78 = 0;
  pcVar37 = "base_set";
  do {
    pcVar38 = pcVar37;
    pcVar37 = pcVar38 + 1;
  } while (*pcVar37 != '\0');
  for (puVar15 = *(undefined8 **)(param_2 + 0x40); puVar15 != (undefined8 *)0x0;
      puVar15 = (undefined8 *)puVar15[6]) {
    pcVar37 = (char *)*puVar15;
    if (pcVar37 == (char *)0x0) {
      pcVar37 = &DAT_180e57a6c;
      pcVar17 = pcVar19;
    }
    else {
      pcVar17 = (char *)puVar15[2];
    }
    if (pcVar17 == pcVar38 + -0x180b16aaf) {
      pcVar17 = pcVar17 + (longlong)pcVar37;
      if (pcVar17 <= pcVar37) {
LAB_1806283d0:
        puVar24 = &DAT_180e57a6c;
        if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
          puVar24 = (undefined1 *)puVar15[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_88,puVar24);
        break;
      }
      lVar21 = (longlong)"base_set" - (longlong)pcVar37;
      while (*pcVar37 == pcVar37[lVar21]) {
        pcVar37 = pcVar37 + 1;
        if (pcVar17 <= pcVar37) goto LAB_1806283d0;
      }
    }
  }
  pcVar37 = "movement_sets";
  do {
    pcVar38 = pcVar37;
    pcVar37 = pcVar38 + 1;
  } while (*pcVar37 != '\0');
  local_a0 = *(undefined8 **)(param_2 + 0x30);
LAB_18062840b:
  if (local_a0 == (undefined8 *)0x0) {
    local_a0 = (undefined8 *)0x0;
  }
  else {
    pcVar37 = (char *)*local_a0;
    if (pcVar37 == (char *)0x0) {
      pcVar37 = &DAT_180e57a6c;
      pcVar17 = pcVar19;
    }
    else {
      pcVar17 = (char *)local_a0[2];
    }
    if (pcVar17 != pcVar38 + -0x180b17107) goto LAB_18062848a;
    pcVar17 = pcVar37 + (longlong)pcVar17;
    if (pcVar37 < pcVar17) {
      lVar21 = (longlong)"movement_sets" - (longlong)pcVar37;
      while (*pcVar37 == pcVar37[lVar21]) {
        pcVar37 = pcVar37 + 1;
        if (pcVar17 <= pcVar37) goto LAB_180628460;
      }
      goto LAB_18062848a;
    }
LAB_180628460:
    pcVar37 = "movement_set";
    do {
      pcVar38 = pcVar37;
      pcVar37 = pcVar38 + 1;
    } while (*pcVar37 != '\0');
    for (puVar15 = (undefined8 *)local_a0[6]; puVar15 != (undefined8 *)0x0;
        puVar15 = (undefined8 *)puVar15[0xb]) {
      pcVar37 = (char *)*puVar15;
      if (pcVar37 == (char *)0x0) {
        pcVar37 = &DAT_180e57a6c;
        pcVar17 = pcVar19;
      }
      else {
        pcVar17 = (char *)puVar15[2];
      }
      if (pcVar17 == pcVar38 + -0x180b1c467) {
        pcVar17 = pcVar17 + (longlong)pcVar37;
        pcVar18 = pcVar19;
        if (pcVar17 <= pcVar37) {
LAB_1806284d0:
          do {
            uVar39 = (int)pcVar18 + 1;
            pcVar37 = "movement_set";
            do {
              pcVar38 = pcVar37;
              pcVar37 = pcVar38 + 1;
            } while (*pcVar37 != '\0');
            while( true ) {
              do {
                puVar15 = (undefined8 *)puVar15[0xb];
                if (puVar15 == (undefined8 *)0x0) goto LAB_180628535;
                pcVar37 = (char *)*puVar15;
                if (pcVar37 == (char *)0x0) {
                  pcVar37 = &DAT_180e57a6c;
                  pcVar17 = pcVar19;
                }
                else {
                  pcVar17 = (char *)puVar15[2];
                }
              } while (pcVar17 != pcVar38 + -0x180b1c467);
              pcVar17 = pcVar17 + (longlong)pcVar37;
              pcVar18 = (char *)(ulonglong)uVar39;
              if (pcVar17 <= pcVar37) break;
              lVar21 = (longlong)"movement_set" - (longlong)pcVar37;
              while (*pcVar37 == pcVar37[lVar21]) {
                pcVar37 = pcVar37 + 1;
                if (pcVar17 <= pcVar37) goto LAB_1806284d0;
              }
            }
          } while( true );
        }
        lVar21 = (longlong)"movement_set" - (longlong)pcVar37;
        while (*pcVar37 == pcVar37[lVar21]) {
          pcVar37 = pcVar37 + 1;
          if (pcVar17 <= pcVar37) goto LAB_1806284d0;
        }
      }
    }
LAB_180628535:
    *(uint *)(param_1 + 0x158) = uVar39;
  }
  pcVar37 = "flags";
  do {
    pcVar38 = pcVar37;
    pcVar37 = pcVar38 + 1;
  } while (*pcVar37 != '\0');
  local_90 = *(undefined8 **)(param_2 + 0x30);
LAB_180628561:
  if (local_90 == (undefined8 *)0x0) {
    local_90 = (undefined8 *)0x0;
  }
  else {
    pcVar37 = (char *)*local_90;
    if (pcVar37 == (char *)0x0) {
      pcVar37 = &DAT_180e57a6c;
      pcVar17 = pcVar19;
    }
    else {
      pcVar17 = (char *)local_90[2];
    }
    if (pcVar17 != pcVar38 + -0x180ae992f) goto LAB_1806285d7;
    pcVar17 = pcVar17 + (longlong)pcVar37;
    if (pcVar37 < pcVar17) {
      lVar21 = (longlong)"flags" - (longlong)pcVar37;
      while (*pcVar37 == pcVar37[lVar21]) {
        pcVar37 = pcVar37 + 1;
        if (pcVar17 <= pcVar37) goto LAB_1806285a6;
      }
      goto LAB_1806285d7;
    }
LAB_1806285a6:
    pcVar37 = "flag";
    do {
      pcVar38 = pcVar37;
      pcVar37 = pcVar38 + 1;
    } while (*pcVar37 != '\0');
    for (puVar15 = (undefined8 *)local_90[6]; puVar15 != (undefined8 *)0x0;
        puVar15 = (undefined8 *)puVar15[0xb]) {
      pcVar37 = (char *)*puVar15;
      if (pcVar37 == (char *)0x0) {
        pcVar37 = &DAT_180e57a6c;
        pcVar17 = pcVar19;
      }
      else {
        pcVar17 = (char *)puVar15[2];
      }
      if (pcVar17 == pcVar38 + -0x180ae995b) {
        pcVar17 = pcVar37 + (longlong)pcVar17;
        pcVar18 = pcVar19;
        if (pcVar17 <= pcVar37) {
LAB_180628610:
          do {
            uVar40 = (int)pcVar18 + 1;
            pcVar37 = "flag";
            do {
              pcVar38 = pcVar37;
              pcVar37 = pcVar38 + 1;
            } while (*pcVar37 != '\0');
            while( true ) {
              do {
                puVar15 = (undefined8 *)puVar15[0xb];
                if (puVar15 == (undefined8 *)0x0) goto LAB_180628675;
                pcVar37 = (char *)*puVar15;
                if (pcVar37 == (char *)0x0) {
                  pcVar37 = &DAT_180e57a6c;
                  pcVar17 = pcVar19;
                }
                else {
                  pcVar17 = (char *)puVar15[2];
                }
              } while (pcVar17 != pcVar38 + -0x180ae995b);
              pcVar17 = pcVar17 + (longlong)pcVar37;
              pcVar18 = (char *)(ulonglong)uVar40;
              if (pcVar17 <= pcVar37) break;
              lVar21 = (longlong)&DAT_180ae995c - (longlong)pcVar37;
              while (*pcVar37 == pcVar37[lVar21]) {
                pcVar37 = pcVar37 + 1;
                if (pcVar17 <= pcVar37) goto LAB_180628610;
              }
            }
          } while( true );
        }
        lVar21 = (longlong)&DAT_180ae995c - (longlong)pcVar37;
        while (*pcVar37 == pcVar37[lVar21]) {
          pcVar37 = pcVar37 + 1;
          if (pcVar17 <= pcVar37) goto LAB_180628610;
        }
      }
    }
LAB_180628675:
    *(uint *)(param_1 + 0x60) = uVar40;
  }
  pcVar37 = "usages";
  do {
    pcVar38 = pcVar37;
    pcVar37 = pcVar38 + 1;
  } while (*pcVar37 != '\0');
  local_b8 = *(undefined8 **)(param_2 + 0x30);
LAB_1806286a8:
  if (local_b8 == (undefined8 *)0x0) {
    local_b8 = (undefined8 *)0x0;
  }
  else {
    pcVar37 = (char *)*local_b8;
    if (pcVar37 == (char *)0x0) {
      pcVar37 = &DAT_180e57a6c;
      pcVar17 = pcVar19;
    }
    else {
      pcVar17 = (char *)local_b8[2];
    }
    if (pcVar17 != pcVar38 + -0x180b1c45f) goto LAB_18062871a;
    pcVar17 = pcVar17 + (longlong)pcVar37;
    if (pcVar37 < pcVar17) {
      lVar21 = (longlong)"usages" - (longlong)pcVar37;
      while (*pcVar37 == pcVar37[lVar21]) {
        pcVar37 = pcVar37 + 1;
        if (pcVar17 <= pcVar37) goto LAB_1806286f0;
      }
      goto LAB_18062871a;
    }
LAB_1806286f0:
    pcVar37 = "usage";
    do {
      pcVar38 = pcVar37;
      pcVar37 = pcVar38 + 1;
    } while (*pcVar37 != '\0');
    for (puVar15 = (undefined8 *)local_b8[6]; puVar15 != (undefined8 *)0x0;
        puVar15 = (undefined8 *)puVar15[0xb]) {
      pcVar37 = (char *)*puVar15;
      if (pcVar37 == (char *)0x0) {
        pcVar37 = &DAT_180e57a6c;
        pcVar17 = pcVar19;
      }
      else {
        pcVar17 = (char *)puVar15[2];
      }
      if (pcVar17 == pcVar38 + -0x180b1c503) {
        pcVar17 = pcVar17 + (longlong)pcVar37;
        pcVar18 = pcVar19;
        if (pcVar17 <= pcVar37) {
LAB_180628760:
          do {
            uVar41 = (int)pcVar18 + 1;
            pcVar37 = "usage";
            do {
              pcVar38 = pcVar37;
              pcVar37 = pcVar38 + 1;
            } while (*pcVar37 != '\0');
            while( true ) {
              do {
                puVar15 = (undefined8 *)puVar15[0xb];
                if (puVar15 == (undefined8 *)0x0) goto LAB_1806287c5;
                pcVar37 = (char *)*puVar15;
                if (pcVar37 == (char *)0x0) {
                  pcVar37 = &DAT_180e57a6c;
                  pcVar17 = pcVar19;
                }
                else {
                  pcVar17 = (char *)puVar15[2];
                }
              } while (pcVar17 != pcVar38 + -0x180b1c503);
              pcVar17 = pcVar37 + (longlong)pcVar17;
              pcVar18 = (char *)(ulonglong)uVar41;
              if (pcVar17 <= pcVar37) break;
              lVar21 = (longlong)"usage" - (longlong)pcVar37;
              while (*pcVar37 == pcVar37[lVar21]) {
                pcVar37 = pcVar37 + 1;
                if (pcVar17 <= pcVar37) goto LAB_180628760;
              }
            }
          } while( true );
        }
        lVar21 = (longlong)"usage" - (longlong)pcVar37;
        while (*pcVar37 == pcVar37[lVar21]) {
          pcVar37 = pcVar37 + 1;
          if (pcVar17 <= pcVar37) goto LAB_180628760;
        }
      }
    }
LAB_1806287c5:
    *(uint *)(param_1 + 100) = uVar41;
  }
  puVar15 = local_b8;
  pcVar37 = "kick_usages";
  do {
    pcVar38 = pcVar37;
    pcVar37 = pcVar38 + 1;
  } while (*pcVar37 != '\0');
  pcVar37 = *(char **)(param_2 + 0x30);
LAB_1806287f8:
  if (pcVar37 == (char *)0x0) goto LAB_18062891e;
  pcVar17 = *(char **)pcVar37;
  if (pcVar17 == (char *)0x0) {
    pcVar17 = &DAT_180e57a6c;
    pcVar18 = pcVar19;
  }
  else {
    pcVar18 = *(char **)(pcVar37 + 0x10);
  }
  if (pcVar18 == pcVar38 + -0x180b1c4f7) {
    pcVar18 = pcVar18 + (longlong)pcVar17;
    if (pcVar18 <= pcVar17) {
LAB_180628840:
      pcVar38 = "kick_usage";
      do {
        pcVar17 = pcVar38;
        pcVar38 = pcVar17 + 1;
      } while (*pcVar38 != '\0');
      for (puVar9 = *(undefined8 **)(pcVar37 + 0x30); puVar9 != (undefined8 *)0x0;
          puVar9 = (undefined8 *)puVar9[0xb]) {
        pcVar38 = (char *)*puVar9;
        if (pcVar38 == (char *)0x0) {
          pcVar38 = &DAT_180e57a6c;
          pcVar18 = pcVar19;
        }
        else {
          pcVar18 = (char *)puVar9[2];
        }
        if (pcVar18 == pcVar17 + -0x180b1c517) {
          pcVar18 = pcVar38 + (longlong)pcVar18;
          pcVar14 = pcVar19;
          if (pcVar18 <= pcVar38) {
LAB_1806288b0:
            do {
              uVar42 = (int)pcVar14 + 1;
              pcVar38 = "kick_usage";
              do {
                pcVar17 = pcVar38;
                pcVar38 = pcVar17 + 1;
              } while (*pcVar38 != '\0');
              while( true ) {
                do {
                  puVar9 = (undefined8 *)puVar9[0xb];
                  if (puVar9 == (undefined8 *)0x0) goto LAB_180628915;
                  pcVar38 = (char *)*puVar9;
                  if (pcVar38 == (char *)0x0) {
                    pcVar38 = &DAT_180e57a6c;
                    pcVar18 = pcVar19;
                  }
                  else {
                    pcVar18 = (char *)puVar9[2];
                  }
                } while (pcVar18 != pcVar17 + -0x180b1c517);
                pcVar18 = pcVar18 + (longlong)pcVar38;
                pcVar14 = (char *)(ulonglong)uVar42;
                if (pcVar18 <= pcVar38) break;
                lVar21 = (longlong)"kick_usage" - (longlong)pcVar38;
                while (*pcVar38 == pcVar38[lVar21]) {
                  pcVar38 = pcVar38 + 1;
                  if (pcVar18 <= pcVar38) goto LAB_1806288b0;
                }
              }
            } while( true );
          }
          lVar21 = (longlong)"kick_usage" - (longlong)pcVar38;
          while (*pcVar38 == pcVar38[lVar21]) {
            pcVar38 = pcVar38 + 1;
            if (pcVar18 <= pcVar38) goto LAB_1806288b0;
          }
        }
      }
LAB_180628915:
      *(uint *)(param_1 + 0x70) = uVar42;
      pcVar19 = pcVar37;
LAB_18062891e:
      pcVar37 = "guards";
      do {
        pcVar38 = pcVar37;
        pcVar37 = pcVar38 + 1;
      } while (*pcVar37 != '\0');
      for (puVar9 = *(undefined8 **)(param_2 + 0x30); puVar9 != (undefined8 *)0x0;
          puVar9 = (undefined8 *)puVar9[0xb]) {
        pcVar37 = (char *)*puVar9;
        if (pcVar37 == (char *)0x0) {
          pcVar37 = &DAT_180e57a6c;
          pcVar17 = (char *)0x0;
        }
        else {
          pcVar17 = (char *)puVar9[2];
        }
        if (pcVar17 == pcVar38 + -0x180b1c50b) {
          pcVar17 = pcVar17 + (longlong)pcVar37;
          if (pcVar17 <= pcVar37) {
LAB_180628993:
            pcVar37 = "guard";
            do {
              pcVar38 = pcVar37;
              pcVar37 = pcVar38 + 1;
            } while (*pcVar37 != '\0');
            for (puVar29 = (undefined8 *)puVar9[6]; puVar29 != (undefined8 *)0x0;
                puVar29 = (undefined8 *)puVar29[0xb]) {
              pcVar37 = (char *)*puVar29;
              if (pcVar37 == (char *)0x0) {
                pcVar37 = &DAT_180e57a6c;
                pcVar17 = (char *)0x0;
              }
              else {
                pcVar17 = (char *)puVar29[2];
              }
              if (pcVar17 == pcVar38 + -0x180b1c4cf) {
                pcVar17 = pcVar17 + (longlong)pcVar37;
                if (pcVar17 <= pcVar37) {
LAB_1806289f0:
                  iVar43 = 0;
LAB_180628a00:
                  do {
                    iVar43 = iVar43 + 1;
                    pcVar37 = "guard";
                    do {
                      pcVar38 = pcVar37;
                      pcVar37 = pcVar38 + 1;
                    } while (*pcVar37 != '\0');
                    while( true ) {
                      do {
                        pcVar37 = (char *)0x0;
                        puVar29 = (undefined8 *)puVar29[0xb];
                        if (puVar29 == (undefined8 *)0x0) goto LAB_180628a6d;
                        pcVar17 = (char *)*puVar29;
                        if (pcVar17 == (char *)0x0) {
                          pcVar17 = &DAT_180e57a6c;
                        }
                        else {
                          pcVar37 = (char *)puVar29[2];
                        }
                      } while (pcVar37 != pcVar38 + -0x180b1c4cf);
                      pcVar37 = pcVar37 + (longlong)pcVar17;
                      if (pcVar37 <= pcVar17) break;
                      lVar21 = (longlong)"guard" - (longlong)pcVar17;
                      while (*pcVar17 == pcVar17[lVar21]) {
                        pcVar17 = pcVar17 + 1;
                        if (pcVar37 <= pcVar17) goto LAB_180628a00;
                      }
                    }
                  } while( true );
                }
                lVar21 = (longlong)"guard" - (longlong)pcVar37;
                while (*pcVar37 == pcVar37[lVar21]) {
                  pcVar37 = pcVar37 + 1;
                  if (pcVar17 <= pcVar37) goto LAB_1806289f0;
                }
              }
            }
            iVar43 = 0;
LAB_180628a6d:
            *(int *)(param_1 + 0xb0) = iVar43;
            goto LAB_180628a7b;
          }
          lVar21 = (longlong)"guards" - (longlong)pcVar37;
          while (*pcVar37 == pcVar37[lVar21]) {
            pcVar37 = pcVar37 + 1;
            if (pcVar17 <= pcVar37) goto LAB_180628993;
          }
        }
      }
      puVar9 = (undefined8 *)0x0;
LAB_180628a7b:
      pcVar37 = "idles";
      do {
        pcVar38 = pcVar37;
        pcVar37 = pcVar38 + 1;
      } while (*pcVar37 != '\0');
      for (pcVar37 = *(char **)(param_2 + 0x30); pcVar17 = (char *)0x0, pcVar37 != (char *)0x0;
          pcVar37 = *(char **)(pcVar37 + 0x58)) {
        pcVar18 = *(char **)pcVar37;
        if (pcVar18 == (char *)0x0) {
          pcVar18 = &DAT_180e57a6c;
        }
        else {
          pcVar17 = *(char **)(pcVar37 + 0x10);
        }
        if (pcVar17 == pcVar38 + -0x180b1c4c7) {
          pcVar17 = pcVar18 + (longlong)pcVar17;
          if (pcVar17 <= pcVar18) {
LAB_180628ad7:
            uVar7 = FUN_18072d690(pcVar37,&DAT_180b1cc40);
            *(undefined4 *)(param_1 + 0xf0) = uVar7;
            pcVar17 = pcVar37;
            break;
          }
          lVar21 = (longlong)"idles" - (longlong)pcVar18;
          while (*pcVar18 == pcVar18[lVar21]) {
            pcVar18 = pcVar18 + 1;
            if (pcVar17 <= pcVar18) goto LAB_180628ad7;
          }
        }
      }
      pcVar37 = "rider_idles";
      do {
        pcVar38 = pcVar37;
        pcVar37 = pcVar38 + 1;
      } while (*pcVar37 != '\0');
      puVar29 = *(undefined8 **)(param_2 + 0x30);
      if (puVar29 == (undefined8 *)0x0) {
LAB_180628b82:
        puVar29 = (undefined8 *)0x0;
        local_98 = (undefined8 *)0x0;
      }
      else {
        while( true ) {
          pcVar37 = (char *)0x0;
          pcVar18 = (char *)*puVar29;
          if (pcVar18 == (char *)0x0) {
            pcVar18 = &DAT_180e57a6c;
          }
          else {
            pcVar37 = (char *)puVar29[2];
          }
          if (pcVar37 == pcVar38 + -0x180b1c4e7) break;
LAB_180628b70:
          puVar29 = (undefined8 *)puVar29[0xb];
          if (puVar29 == (undefined8 *)0x0) goto LAB_180628b82;
        }
        pcVar37 = pcVar37 + (longlong)pcVar18;
        if (pcVar18 < pcVar37) {
          lVar21 = (longlong)"rider_idles" - (longlong)pcVar18;
          while (*pcVar18 == pcVar18[lVar21]) {
            pcVar18 = pcVar18 + 1;
            if (pcVar37 <= pcVar18) goto LAB_180628b57;
          }
          goto LAB_180628b70;
        }
LAB_180628b57:
        local_98 = puVar29;
        uVar7 = FUN_18072d690(puVar29,"rider_idle");
        *(undefined4 *)(param_1 + 0x130) = uVar7;
      }
      uVar11 = 0;
      if (local_78 < 1) {
        uVar7 = get_item_usage_index_with_id(&DAT_180da4ce0,param_1);
        *(undefined4 *)(param_1 + 0x20) = uVar7;
        uVar10 = FUN_18062e980((longlong)*(int *)(param_1 + 100));
        *(undefined8 *)(param_1 + 0x28) = uVar10;
        uVar10 = FUN_18062ea00((longlong)*(int *)(param_1 + 0x70));
        *(undefined8 *)(param_1 + 0x68) = uVar10;
        uVar10 = FUN_18062ea70((longlong)*(int *)(param_1 + 0xb0));
        *(undefined8 *)(param_1 + 0x78) = uVar10;
        uVar10 = uVar11;
        if ((longlong)*(int *)(param_1 + 0xf0) != 0) {
          uVar10 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)*(int *)(param_1 + 0xf0) * 0xc,3);
        }
        *(undefined8 *)(param_1 + 0xb8) = uVar10;
        uVar10 = uVar11;
        if ((longlong)*(int *)(param_1 + 0x130) != 0) {
          uVar10 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)*(int *)(param_1 + 0x130) * 0x18,3);
        }
        *(undefined8 *)(param_1 + 0xf8) = uVar10;
        if (*(int *)(param_1 + 0x158) == 0) {
          iVar43 = 0;
          uVar10 = uVar11;
        }
        else {
          uVar10 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)*(int *)(param_1 + 0x158) * 4,3);
          iVar43 = *(int *)(param_1 + 0x158);
        }
        *(undefined8 *)(param_1 + 0x148) = uVar10;
        if (iVar43 != 0) {
          uVar11 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar43 * 4,3);
        }
        *(undefined8 *)(param_1 + 0x150) = uVar11;
      }
      else {
        iVar43 = get_item_usage_index_with_id(&DAT_180da4ce0,&local_88);
        *(int *)(param_1 + 0x20) = iVar43;
        if (-1 < iVar43) {
          lVar21 = (longlong)iVar43 * 0x170 + DAT_180da4ce0;
          *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(lVar21 + 0x20);
          *(undefined1 *)(param_1 + 0x134) = *(undefined1 *)(lVar21 + 0x134);
          *(undefined1 *)(param_1 + 0x140) = *(undefined1 *)(lVar21 + 0x140);
          iVar43 = *(int *)(param_1 + 0x158);
          iVar8 = *(int *)(lVar21 + 0x158) + iVar43;
          if (iVar8 == 0) {
            uVar11 = 0;
          }
          else {
            uVar11 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8 * 4);
            iVar43 = *(int *)(param_1 + 0x158);
          }
          uVar10 = 0;
          *(undefined8 *)(param_1 + 0x148) = uVar11;
          iVar8 = *(int *)(lVar21 + 0x158) + iVar43;
          if (iVar8 != 0) {
            uVar10 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8 * 4);
            iVar43 = *(int *)(param_1 + 0x158);
          }
          lVar35 = 0;
          *(undefined8 *)(param_1 + 0x150) = uVar10;
          iVar34 = 0;
          iVar8 = *(int *)(lVar21 + 0x158);
          if (0 < iVar8) {
            do {
              *(undefined4 *)
               (*(longlong *)(param_1 + 0x148) + (longlong)(*(int *)(param_1 + 0x158) + iVar34) * 4)
                   = *(undefined4 *)(lVar35 + *(longlong *)(lVar21 + 0x148));
              *(undefined4 *)
               (*(longlong *)(param_1 + 0x150) + (longlong)(*(int *)(param_1 + 0x158) + iVar34) * 4)
                   = *(undefined4 *)(lVar35 + *(longlong *)(lVar21 + 0x150));
              iVar34 = iVar34 + 1;
              lVar35 = lVar35 + 4;
              iVar8 = *(int *)(lVar21 + 0x158);
            } while (iVar34 < iVar8);
            iVar43 = *(int *)(param_1 + 0x158);
          }
          *(int *)(param_1 + 0x158) = iVar8 + iVar43;
          *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(lVar21 + 0x138);
          *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(lVar21 + 0x13c);
          *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(lVar21 + 0x15c);
          *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(lVar21 + 0x160);
          *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(lVar21 + 0x164);
          *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(lVar21 + 0x168);
          uVar11 = FUN_18062e980();
          *(undefined8 *)(param_1 + 0x28) = uVar11;
          iVar43 = 0;
          local_res18 = *(uint *)(lVar21 + 100);
          if (0 < (int)local_res18) {
            lVar35 = 0;
            do {
              lVar12 = 2;
              puVar15 = (undefined8 *)(*(longlong *)(param_1 + 0x28) + lVar35);
              puVar13 = (undefined8 *)(*(longlong *)(lVar21 + 0x28) + lVar35);
              do {
                puVar30 = puVar13;
                puVar22 = puVar15;
                uVar11 = puVar30[1];
                *puVar22 = *puVar30;
                puVar22[1] = uVar11;
                uVar11 = puVar30[3];
                puVar22[2] = puVar30[2];
                puVar22[3] = uVar11;
                uVar11 = puVar30[5];
                puVar22[4] = puVar30[4];
                puVar22[5] = uVar11;
                uVar11 = puVar30[7];
                puVar22[6] = puVar30[6];
                puVar22[7] = uVar11;
                uVar11 = puVar30[9];
                puVar22[8] = puVar30[8];
                puVar22[9] = uVar11;
                uVar11 = puVar30[0xb];
                puVar22[10] = puVar30[10];
                puVar22[0xb] = uVar11;
                uVar7 = *(undefined4 *)((longlong)puVar30 + 100);
                uVar4 = *(undefined4 *)(puVar30 + 0xd);
                uVar5 = *(undefined4 *)((longlong)puVar30 + 0x6c);
                *(undefined4 *)(puVar22 + 0xc) = *(undefined4 *)(puVar30 + 0xc);
                *(undefined4 *)((longlong)puVar22 + 100) = uVar7;
                *(undefined4 *)(puVar22 + 0xd) = uVar4;
                *(undefined4 *)((longlong)puVar22 + 0x6c) = uVar5;
                uVar11 = puVar30[0xf];
                puVar22[0xe] = puVar30[0xe];
                puVar22[0xf] = uVar11;
                lVar12 = lVar12 + -1;
                puVar15 = puVar22 + 0x10;
                puVar13 = puVar30 + 0x10;
              } while (lVar12 != 0);
              puVar22[0x10] = puVar30[0x10];
              *(undefined4 *)(puVar22 + 0x11) = *(undefined4 *)(puVar30 + 0x11);
              iVar43 = iVar43 + 1;
              lVar35 = lVar35 + 0x10c;
              local_res18 = *(uint *)(lVar21 + 100);
              puVar15 = local_b8;
            } while (iVar43 < (int)local_res18);
          }
          *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + local_res18;
          uVar11 = FUN_18062ea00((longlong)(*(int *)(lVar21 + 0x70) + *(int *)(param_1 + 0x70)));
          *(undefined8 *)(param_1 + 0x68) = uVar11;
          iVar43 = 0;
          local_res20 = *(uint *)(lVar21 + 0x70);
          if (0 < (int)local_res20) {
            lVar35 = 0;
            do {
              lVar12 = *(longlong *)(lVar21 + 0x68);
              lVar20 = *(longlong *)(param_1 + 0x68);
              puVar1 = (undefined4 *)(lVar12 + lVar35);
              uVar7 = puVar1[1];
              uVar4 = puVar1[2];
              uVar5 = puVar1[3];
              puVar28 = (undefined4 *)(lVar20 + lVar35);
              *puVar28 = *puVar1;
              puVar28[1] = uVar7;
              puVar28[2] = uVar4;
              puVar28[3] = uVar5;
              *(undefined4 *)(lVar20 + 0x10 + lVar35) = *(undefined4 *)(lVar12 + 0x10 + lVar35);
              iVar43 = iVar43 + 1;
              lVar35 = lVar35 + 0x14;
              local_res20 = *(uint *)(lVar21 + 0x70);
              puVar15 = local_b8;
            } while (iVar43 < (int)local_res20);
          }
          *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + local_res20;
          uVar11 = FUN_18062ea70((longlong)(*(int *)(lVar21 + 0xb0) + *(int *)(param_1 + 0xb0)));
          *(undefined8 *)(param_1 + 0x78) = uVar11;
          uVar23 = 0;
          local_b0 = *(int *)(lVar21 + 0xb0);
          uVar44 = uVar23;
          if (0 < local_b0) {
            do {
              lVar35 = *(longlong *)(lVar21 + 0x78);
              lVar12 = *(longlong *)(param_1 + 0x78);
              uVar11 = ((undefined8 *)(lVar35 + uVar23))[1];
              *(undefined8 *)(lVar12 + uVar23) = *(undefined8 *)(lVar35 + uVar23);
              ((undefined8 *)(lVar12 + uVar23))[1] = uVar11;
              puVar15 = (undefined8 *)(lVar35 + 0x10 + uVar23);
              uVar11 = puVar15[1];
              puVar13 = (undefined8 *)(lVar12 + 0x10 + uVar23);
              *puVar13 = *puVar15;
              puVar13[1] = uVar11;
              puVar15 = (undefined8 *)(lVar35 + 0x20 + uVar23);
              uVar11 = puVar15[1];
              puVar13 = (undefined8 *)(lVar12 + 0x20 + uVar23);
              *puVar13 = *puVar15;
              puVar13[1] = uVar11;
              puVar15 = (undefined8 *)(lVar35 + 0x30 + uVar23);
              uVar11 = puVar15[1];
              puVar13 = (undefined8 *)(lVar12 + 0x30 + uVar23);
              *puVar13 = *puVar15;
              puVar13[1] = uVar11;
              puVar15 = (undefined8 *)(lVar35 + 0x40 + uVar23);
              uVar11 = puVar15[1];
              puVar13 = (undefined8 *)(lVar12 + 0x40 + uVar23);
              *puVar13 = *puVar15;
              puVar13[1] = uVar11;
              puVar15 = (undefined8 *)(lVar35 + 0x50 + uVar23);
              uVar11 = puVar15[1];
              puVar13 = (undefined8 *)(lVar12 + 0x50 + uVar23);
              *puVar13 = *puVar15;
              puVar13[1] = uVar11;
              *(undefined8 *)(lVar12 + 0x60 + uVar23) = *(undefined8 *)(lVar35 + 0x60 + uVar23);
              uVar39 = (int)uVar44 + 1;
              uVar44 = (ulonglong)uVar39;
              uVar23 = uVar23 + 0x68;
              local_b0 = *(int *)(lVar21 + 0xb0);
              puVar15 = local_b8;
            } while ((int)uVar39 < local_b0);
          }
          uVar11 = 0;
          *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + local_b0;
          iVar43 = *(int *)(lVar21 + 0xf0) + *(int *)(param_1 + 0xf0);
          if (iVar43 != 0) {
            uVar11 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar43 * 0xc,
                                   CONCAT71((int7)(uVar44 >> 8),3));
          }
          lVar35 = 0;
          *(undefined8 *)(param_1 + 0xb8) = uVar11;
          iVar43 = 0;
          local_ac = *(int *)(lVar21 + 0xf0);
          if (0 < local_ac) {
            do {
              lVar12 = *(longlong *)(lVar21 + 0xb8);
              lVar20 = *(longlong *)(param_1 + 0xb8);
              *(undefined8 *)(lVar20 + lVar35) = *(undefined8 *)(lVar12 + lVar35);
              *(undefined4 *)(lVar20 + 8 + lVar35) = *(undefined4 *)(lVar12 + 8 + lVar35);
              iVar43 = iVar43 + 1;
              lVar35 = lVar35 + 0xc;
              local_ac = *(int *)(lVar21 + 0xf0);
              puVar15 = local_b8;
            } while (iVar43 < local_ac);
          }
          uVar11 = 0;
          *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + local_ac;
          iVar43 = *(int *)(lVar21 + 0x130) + *(int *)(param_1 + 0x130);
          if (iVar43 != 0) {
            uVar11 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar43 * 0x18,3);
          }
          uVar23 = 0;
          *(undefined8 *)(param_1 + 0xf8) = uVar11;
          local_a8 = *(uint *)(lVar21 + 0x130);
          uVar44 = uVar23;
          if (0 < (int)local_a8) {
            do {
              lVar35 = *(longlong *)(lVar21 + 0xf8);
              lVar12 = *(longlong *)(param_1 + 0xf8);
              puVar1 = (undefined4 *)(uVar23 + lVar35);
              uVar7 = puVar1[1];
              uVar4 = puVar1[2];
              uVar5 = puVar1[3];
              puVar28 = (undefined4 *)(lVar12 + uVar23);
              *puVar28 = *puVar1;
              puVar28[1] = uVar7;
              puVar28[2] = uVar4;
              puVar28[3] = uVar5;
              *(undefined8 *)(lVar12 + 0x10 + uVar23) = *(undefined8 *)(uVar23 + 0x10 + lVar35);
              uVar39 = (int)uVar44 + 1;
              uVar44 = (ulonglong)uVar39;
              uVar23 = uVar23 + 0x18;
              local_a8 = *(uint *)(lVar21 + 0x130);
              puVar15 = local_b8;
            } while ((int)uVar39 < (int)local_a8);
          }
          *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + local_a8;
        }
      }
      tixml_helper_get_bool_attribute(local_res10,"has_single_stance",param_1 + 0x134);
      local_d8 = rglVarString::vftable;
      local_c0 = 0;
      local_d0 = (char *)0x0;
      local_c8 = 0;
      lVar21 = xml_find_attribute(local_res10,"switch_to_alternate_action");
      if (lVar21 != 0) {
        puVar24 = &DAT_180e57a6c;
        if (*(undefined1 **)(lVar21 + 8) != (undefined1 *)0x0) {
          puVar24 = *(undefined1 **)(lVar21 + 8);
        }
        (*(code *)local_d8[2])(&local_d8,puVar24);
      }
      if (0 < local_c8) {
        if (((local_c8 == 8) && (iVar43 = strcmp(local_d0,"act_none"), iVar43 == 0)) ||
           (FUN_180489130(&DAT_180da4e70,local_68,&local_d8),
           local_68[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
          uVar7 = 0xffffffff;
        }
        else {
          uVar7 = *(undefined4 *)(local_68[0] + 0x20);
        }
        *(undefined4 *)(param_1 + 0x138) = uVar7;
      }
      local_c8 = 0;
      if (local_d0 != (char *)0x0) {
        *local_d0 = '\0';
      }
      lVar21 = xml_find_attribute(local_res10,"switch_to_alternate_action_left_stance");
      iVar43 = 0;
      if (lVar21 != 0) {
        puVar24 = &DAT_180e57a6c;
        if (*(undefined1 **)(lVar21 + 8) != (undefined1 *)0x0) {
          puVar24 = *(undefined1 **)(lVar21 + 8);
        }
        (*(code *)local_d8[2])(&local_d8,puVar24);
        iVar43 = local_c8;
      }
      if (0 < iVar43) {
        if (((iVar43 == 8) && (iVar43 = strcmp(local_d0,"act_none"), iVar43 == 0)) ||
           (FUN_180489130(&DAT_180da4e70,local_68,&local_d8),
           local_68[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
          uVar7 = 0xffffffff;
        }
        else {
          uVar7 = *(undefined4 *)(local_68[0] + 0x20);
        }
        *(undefined4 *)(param_1 + 0x13c) = uVar7;
      }
      uVar23 = local_res10;
      local_c8 = 0;
      if (local_d0 != (char *)0x0) {
        *local_d0 = '\0';
      }
      lVar21 = xml_find_attribute(local_res10,"release_sound");
      if (lVar21 != 0) {
        puVar24 = &DAT_180e57a6c;
        if (*(undefined1 **)(lVar21 + 8) != (undefined1 *)0x0) {
          puVar24 = *(undefined1 **)(lVar21 + 8);
        }
        (*(code *)local_d8[2])(&local_d8,puVar24);
      }
      if (0 < local_c8) {
        uVar7 = (**(code **)(*DAT_180d91d00 + 0xe8))(DAT_180d91d00,&local_d8);
        *(undefined4 *)(param_1 + 0x15c) = uVar7;
      }
      local_c8 = 0;
      if (local_d0 != (char *)0x0) {
        *local_d0 = '\0';
      }
      lVar21 = xml_find_attribute(uVar23,"last_arrow_sound");
      if (lVar21 != 0) {
        puVar24 = &DAT_180e57a6c;
        if (*(undefined1 **)(lVar21 + 8) != (undefined1 *)0x0) {
          puVar24 = *(undefined1 **)(lVar21 + 8);
        }
        (*(code *)local_d8[2])(&local_d8,puVar24);
      }
      if (0 < local_c8) {
        uVar7 = (**(code **)(*DAT_180d91d00 + 0xe8))(DAT_180d91d00,&local_d8);
        *(undefined4 *)(param_1 + 0x160) = uVar7;
      }
      local_c8 = 0;
      if (local_d0 != (char *)0x0) {
        *local_d0 = '\0';
      }
      lVar21 = xml_find_attribute(uVar23,"equip_sound");
      if (lVar21 != 0) {
        puVar24 = &DAT_180e57a6c;
        if (*(undefined1 **)(lVar21 + 8) != (undefined1 *)0x0) {
          puVar24 = *(undefined1 **)(lVar21 + 8);
        }
        (*(code *)local_d8[2])(&local_d8,puVar24);
      }
      if (0 < local_c8) {
        uVar7 = (**(code **)(*DAT_180d91d00 + 0xe8))(DAT_180d91d00,&local_d8);
        *(undefined4 *)(param_1 + 0x164) = uVar7;
      }
      local_c8 = 0;
      if (local_d0 != (char *)0x0) {
        *local_d0 = '\0';
      }
      lVar21 = xml_find_attribute(uVar23);
      if (lVar21 != 0) {
        (*(code *)local_d8[2])(&local_d8);
      }
      if (0 < local_c8) {
        uVar7 = (**(code **)(*DAT_180d91d00 + 0xe8))();
        *(undefined4 *)(param_1 + 0x168) = uVar7;
      }
      if ((local_a0 != (undefined8 *)0x0) &&
         (puVar13 = (undefined8 *)string_linked_list_find_len(local_a0,"movement_set",0),
         puVar13 != (undefined8 *)0x0)) {
        pcVar37 = (char *)0x0;
LAB_180629442:
        local_c8 = 0;
        if (local_d0 != (char *)0x0) {
          *local_d0 = '\0';
        }
        lVar21 = xml_find_attribute(puVar13,&DAT_180aedda0);
        if (lVar21 != 0) {
          puVar24 = &DAT_180e57a6c;
          if (*(undefined1 **)(lVar21 + 8) != (undefined1 *)0x0) {
            puVar24 = *(undefined1 **)(lVar21 + 8);
          }
          (*(code *)local_d8[2])(&local_d8,puVar24);
        }
        pcVar38 = pcVar37 + *(longlong *)(param_1 + 0x148);
        pcVar38[0] = -1;
        pcVar38[1] = -1;
        pcVar38[2] = -1;
        pcVar38[3] = -1;
        if (0 < local_c8) {
          uVar7 = get_movement_set_raw_data_index_with_id_2(&DAT_180da4d40,&local_d8);
          *(undefined4 *)(pcVar37 + *(longlong *)(param_1 + 0x148)) = uVar7;
        }
        local_c8 = 0;
        if (local_d0 != (char *)0x0) {
          *local_d0 = '\0';
        }
        lVar21 = xml_find_attribute(puVar13,"require_left_hand_usage_root_set");
        if (lVar21 != 0) {
          puVar24 = &DAT_180e57a6c;
          if (*(undefined1 **)(lVar21 + 8) != (undefined1 *)0x0) {
            puVar24 = *(undefined1 **)(lVar21 + 8);
          }
          (*(code *)local_d8[2])(&local_d8,puVar24);
        }
        pcVar38 = pcVar37 + *(longlong *)(param_1 + 0x150);
        pcVar38[0] = -1;
        pcVar38[1] = -1;
        pcVar38[2] = -1;
        pcVar38[3] = -1;
        if (0 < local_c8) {
          uVar7 = get_item_usage_index_with_id(&DAT_180da4ce0,&local_d8);
          *(undefined4 *)(pcVar37 + *(longlong *)(param_1 + 0x150)) = uVar7;
        }
        pcVar37 = pcVar37 + 4;
        pcVar38 = "movement_set";
        do {
          pcVar18 = pcVar38;
          pcVar38 = pcVar18 + 1;
        } while (*pcVar38 != '\0');
        puVar13 = (undefined8 *)puVar13[0xb];
        puVar29 = local_98;
        puVar15 = local_b8;
        if (puVar13 != (undefined8 *)0x0) {
          do {
            pcVar38 = (char *)*puVar13;
            if (pcVar38 == (char *)0x0) {
              pcVar38 = &DAT_180e57a6c;
              pcVar14 = (char *)0x0;
            }
            else {
              pcVar14 = (char *)puVar13[2];
            }
            if (pcVar14 == pcVar18 + -0x180b1c467) {
              pcVar14 = pcVar14 + (longlong)pcVar38;
              if (pcVar14 <= pcVar38) goto LAB_180629442;
              lVar21 = (longlong)"movement_set" - (longlong)pcVar38;
              while (*pcVar38 == pcVar38[lVar21]) {
                pcVar38 = pcVar38 + 1;
                if (pcVar14 <= pcVar38) goto LAB_180629442;
              }
            }
            puVar13 = (undefined8 *)puVar13[0xb];
            if (puVar13 == (undefined8 *)0x0) break;
          } while( true );
        }
      }
      if (local_90 != (undefined8 *)0x0) {
        parse_item_usage_flag(param_1);
      }
      if ((puVar15 != (undefined8 *)0x0) &&
         (puVar15 = (undefined8 *)string_linked_list_find_len(puVar15,"usage",0), uVar39 = local_res18,
         puVar15 != (undefined8 *)0x0)) {
LAB_1806295f0:
        do {
          read_item_usage_action((longlong)(int)uVar39 * 0x10c + *(longlong *)(param_1 + 0x28),puVar15);
          uVar39 = uVar39 + 1;
          pcVar37 = "usage";
          do {
            pcVar38 = pcVar37;
            pcVar37 = pcVar38 + 1;
          } while (*pcVar37 != '\0');
          while( true ) {
            do {
              puVar15 = (undefined8 *)puVar15[0xb];
              if (puVar15 == (undefined8 *)0x0) goto LAB_18062966f;
              pcVar37 = (char *)*puVar15;
              if (pcVar37 == (char *)0x0) {
                pcVar18 = (char *)0x0;
                pcVar37 = &DAT_180e57a6c;
              }
              else {
                pcVar18 = (char *)puVar15[2];
              }
            } while (pcVar18 != pcVar38 + -0x180b1c503);
            pcVar18 = pcVar18 + (longlong)pcVar37;
            if (pcVar18 <= pcVar37) break;
            lVar21 = (longlong)"usage" - (longlong)pcVar37;
            while (*pcVar37 == pcVar37[lVar21]) {
              pcVar37 = pcVar37 + 1;
              if (pcVar18 <= pcVar37) goto LAB_1806295f0;
            }
          }
        } while( true );
      }
LAB_18062966f:
      if (pcVar19 != (char *)0x0) {
        pcVar37 = "kick_usage";
        do {
          pcVar38 = pcVar37;
          pcVar37 = pcVar38 + 1;
        } while (*pcVar37 != '\0');
        for (puVar15 = *(undefined8 **)(pcVar19 + 0x30); puVar15 != (undefined8 *)0x0;
            puVar15 = (undefined8 *)puVar15[0xb]) {
          pcVar19 = (char *)*puVar15;
          if (pcVar19 == (char *)0x0) {
            pcVar37 = (char *)0x0;
            pcVar19 = &DAT_180e57a6c;
          }
          else {
            pcVar37 = (char *)puVar15[2];
          }
          if (pcVar37 == pcVar38 + -0x180b1c517) {
            pcVar37 = pcVar37 + (longlong)pcVar19;
            uVar39 = local_res20;
            if (pcVar37 <= pcVar19) {
LAB_1806296f0:
              read_item_usage_release_hit_actions(*(longlong *)(param_1 + 0x68) + (longlong)(int)uVar39 * 0x14);
              uVar39 = uVar39 + 1;
              pcVar19 = "kick_usage";
              do {
                pcVar37 = pcVar19;
                pcVar19 = pcVar37 + 1;
              } while (*pcVar19 != '\0');
              puVar15 = (undefined8 *)puVar15[0xb];
              if (puVar15 != (undefined8 *)0x0) {
                do {
                  pcVar19 = (char *)*puVar15;
                  if (pcVar19 == (char *)0x0) {
                    pcVar38 = (char *)0x0;
                    pcVar19 = &DAT_180e57a6c;
                  }
                  else {
                    pcVar38 = (char *)puVar15[2];
                  }
                  if (pcVar38 == pcVar37 + -0x180b1c517) {
                    pcVar38 = pcVar19 + (longlong)pcVar38;
                    if (pcVar38 <= pcVar19) goto LAB_1806296f0;
                    lVar21 = (longlong)"kick_usage" - (longlong)pcVar19;
                    while (*pcVar19 == pcVar19[lVar21]) {
                      pcVar19 = pcVar19 + 1;
                      if (pcVar38 <= pcVar19) goto LAB_1806296f0;
                    }
                  }
                  puVar15 = (undefined8 *)puVar15[0xb];
                  if (puVar15 == (undefined8 *)0x0) break;
                } while( true );
              }
              break;
            }
            lVar21 = (longlong)"kick_usage" - (longlong)pcVar19;
            while (*pcVar19 == pcVar19[lVar21]) {
              pcVar19 = pcVar19 + 1;
              if (pcVar37 <= pcVar19) goto LAB_1806296f0;
            }
          }
        }
      }
      if (puVar9 != (undefined8 *)0x0) {
        pcVar19 = "guard";
        do {
          pcVar37 = pcVar19;
          pcVar19 = pcVar37 + 1;
        } while (*pcVar19 != '\0');
        for (puVar15 = (undefined8 *)puVar9[6]; puVar15 != (undefined8 *)0x0;
            puVar15 = (undefined8 *)puVar15[0xb]) {
          pcVar19 = (char *)*puVar15;
          if (pcVar19 == (char *)0x0) {
            pcVar19 = &DAT_180e57a6c;
            pcVar38 = (char *)0x0;
          }
          else {
            pcVar38 = (char *)puVar15[2];
          }
          if (pcVar38 == pcVar37 + -0x180b1c4cf) {
            pcVar38 = pcVar38 + (longlong)pcVar19;
            iVar43 = local_b0;
            if (pcVar38 <= pcVar19) {
LAB_1806297f0:
              read_item_usage_guard((longlong)iVar43 * 0x68 + *(longlong *)(param_1 + 0x78));
              iVar43 = iVar43 + 1;
              pcVar19 = "guard";
              do {
                pcVar37 = pcVar19;
                pcVar19 = pcVar37 + 1;
              } while (*pcVar19 != '\0');
              puVar15 = (undefined8 *)puVar15[0xb];
              if (puVar15 != (undefined8 *)0x0) {
                do {
                  pcVar19 = (char *)*puVar15;
                  if (pcVar19 == (char *)0x0) {
                    pcVar19 = &DAT_180e57a6c;
                    pcVar38 = (char *)0x0;
                  }
                  else {
                    pcVar38 = (char *)puVar15[2];
                  }
                  if (pcVar38 == pcVar37 + -0x180b1c4cf) {
                    pcVar38 = pcVar38 + (longlong)pcVar19;
                    if (pcVar38 <= pcVar19) goto LAB_1806297f0;
                    lVar21 = (longlong)"guard" - (longlong)pcVar19;
                    while (*pcVar19 == pcVar19[lVar21]) {
                      pcVar19 = pcVar19 + 1;
                      if (pcVar38 <= pcVar19) goto LAB_1806297f0;
                    }
                  }
                  puVar15 = (undefined8 *)puVar15[0xb];
                  if (puVar15 == (undefined8 *)0x0) break;
                } while( true );
              }
              break;
            }
            lVar21 = (longlong)"guard" - (longlong)pcVar19;
            while (*pcVar19 == pcVar19[lVar21]) {
              pcVar19 = pcVar19 + 1;
              if (pcVar38 <= pcVar19) goto LAB_1806297f0;
            }
          }
        }
      }
      if (pcVar17 != (char *)0x0) {
        pcVar19 = "idle";
        do {
          pcVar37 = pcVar19;
          pcVar19 = pcVar37 + 1;
        } while (*pcVar19 != '\0');
        for (puVar15 = *(undefined8 **)(pcVar17 + 0x30); puVar15 != (undefined8 *)0x0;
            puVar15 = (undefined8 *)puVar15[0xb]) {
          pcVar19 = (char *)*puVar15;
          if (pcVar19 == (char *)0x0) {
            pcVar19 = &DAT_180e57a6c;
            pcVar38 = (char *)0x0;
          }
          else {
            pcVar38 = (char *)puVar15[2];
          }
          if (pcVar38 == pcVar37 + -0x180b1cc3f) {
            pcVar38 = pcVar19 + (longlong)pcVar38;
            iVar43 = local_ac;
            if (pcVar38 <= pcVar19) {
LAB_180629900:
              read_item_usage_kick_usage(*(longlong *)(param_1 + 0xb8) + (longlong)iVar43 * 0xc);
              iVar43 = iVar43 + 1;
              pcVar19 = "idle";
              do {
                pcVar37 = pcVar19;
                pcVar19 = pcVar37 + 1;
              } while (*pcVar19 != '\0');
              puVar15 = (undefined8 *)puVar15[0xb];
              if (puVar15 != (undefined8 *)0x0) {
                do {
                  pcVar19 = (char *)*puVar15;
                  if (pcVar19 == (char *)0x0) {
                    pcVar19 = &DAT_180e57a6c;
                    pcVar38 = (char *)0x0;
                  }
                  else {
                    pcVar38 = (char *)puVar15[2];
                  }
                  if (pcVar38 == pcVar37 + -0x180b1cc3f) {
                    pcVar38 = pcVar38 + (longlong)pcVar19;
                    if (pcVar38 <= pcVar19) goto LAB_180629900;
                    lVar21 = (longlong)&DAT_180b1cc40 - (longlong)pcVar19;
                    while (*pcVar19 == pcVar19[lVar21]) {
                      pcVar19 = pcVar19 + 1;
                      if (pcVar38 <= pcVar19) goto LAB_180629900;
                    }
                  }
                  puVar15 = (undefined8 *)puVar15[0xb];
                  if (puVar15 == (undefined8 *)0x0) break;
                } while( true );
              }
              break;
            }
            lVar21 = (longlong)&DAT_180b1cc40 - (longlong)pcVar19;
            while (*pcVar19 == pcVar19[lVar21]) {
              pcVar19 = pcVar19 + 1;
              if (pcVar38 <= pcVar19) goto LAB_180629900;
            }
          }
        }
      }
      if (puVar29 != (undefined8 *)0x0) {
        pcVar19 = "rider_idle";
        do {
          pcVar37 = pcVar19;
          pcVar19 = pcVar37 + 1;
        } while (*pcVar19 != '\0');
        for (puVar15 = (undefined8 *)puVar29[6]; puVar15 != (undefined8 *)0x0;
            puVar15 = (undefined8 *)puVar15[0xb]) {
          pcVar19 = (char *)*puVar15;
          if (pcVar19 == (char *)0x0) {
            pcVar19 = &DAT_180e57a6c;
            pcVar38 = (char *)0x0;
          }
          else {
            pcVar38 = (char *)puVar15[2];
          }
          if (pcVar38 == pcVar37 + -0x180b1c4d7) {
            pcVar38 = pcVar19 + (longlong)pcVar38;
            uVar39 = local_a8;
            if (pcVar38 <= pcVar19) {
LAB_180629a00:
              read_item_usage_mount_action(*(longlong *)(param_1 + 0xf8) + (longlong)(int)uVar39 * 0x18);
              uVar39 = uVar39 + 1;
              pcVar19 = "rider_idle";
              do {
                pcVar37 = pcVar19;
                pcVar19 = pcVar37 + 1;
              } while (*pcVar19 != '\0');
              puVar15 = (undefined8 *)puVar15[0xb];
              if (puVar15 != (undefined8 *)0x0) {
                do {
                  pcVar19 = (char *)*puVar15;
                  if (pcVar19 == (char *)0x0) {
                    pcVar19 = &DAT_180e57a6c;
                    pcVar38 = (char *)0x0;
                  }
                  else {
                    pcVar38 = (char *)puVar15[2];
                  }
                  if (pcVar38 == pcVar37 + -0x180b1c4d7) {
                    pcVar38 = pcVar38 + (longlong)pcVar19;
                    if (pcVar38 <= pcVar19) goto LAB_180629a00;
                    lVar21 = (longlong)"rider_idle" - (longlong)pcVar19;
                    while (*pcVar19 == pcVar19[lVar21]) {
                      pcVar19 = pcVar19 + 1;
                      if (pcVar38 <= pcVar19) goto LAB_180629a00;
                    }
                  }
                  puVar15 = (undefined8 *)puVar15[0xb];
                  if (puVar15 == (undefined8 *)0x0) break;
                } while( true );
              }
              break;
            }
            lVar21 = (longlong)"rider_idle" - (longlong)pcVar19;
            while (*pcVar19 == pcVar19[lVar21]) {
              pcVar19 = pcVar19 + 1;
              if (pcVar38 <= pcVar19) goto LAB_180629a00;
            }
          }
        }
      }
      uVar23 = 0;
      iVar8 = 0;
      iVar43 = *(int *)(param_1 + 100);
      if (0 < iVar43) {
        iVar34 = 1;
        uVar44 = uVar23;
        uVar36 = uVar23;
        do {
          uVar25 = uVar36;
          iVar8 = iVar34;
          if (iVar34 < iVar43) {
            do {
              uVar25 = uVar25 + 0x10c;
              lVar21 = *(longlong *)(param_1 + 0x28);
              if ((((((*(int *)(lVar21 + uVar36) != -1) &&
                     (*(int *)(lVar21 + uVar36) == *(int *)(lVar21 + uVar25))) &&
                    (*(char *)(lVar21 + 4 + uVar36) == *(char *)(lVar21 + 4 + uVar25))) &&
                   ((*(char *)(lVar21 + 5 + uVar36) == *(char *)(lVar21 + 5 + uVar25) &&
                    (*(char *)(lVar21 + 6 + uVar36) == *(char *)(lVar21 + 6 + uVar25))))) &&
                  (*(char *)(lVar21 + 7 + uVar36) == *(char *)(lVar21 + 7 + uVar25))) &&
                 (*(int *)(lVar21 + 8 + uVar36) == *(int *)(lVar21 + 8 + uVar25))) {
                *(undefined4 *)(lVar21 + uVar36) = 0xffffffff;
                uVar44 = (ulonglong)((int)uVar44 + 1);
              }
              iVar8 = iVar8 + 1;
              iVar43 = *(int *)(param_1 + 100);
            } while (iVar8 < iVar43);
          }
          iVar8 = (int)uVar44;
          iVar34 = iVar34 + 1;
          uVar36 = uVar36 + 0x10c;
        } while (iVar34 <= iVar43);
      }
      if (0 < iVar8) {
        piVar31 = *(int **)(param_1 + 0x28);
        uVar11 = FUN_18062e980((longlong)(iVar43 - iVar8));
        *(undefined8 *)(param_1 + 0x28) = uVar11;
        iVar43 = *(int *)(param_1 + 100);
        piVar27 = piVar31;
        uVar44 = uVar23;
        uVar36 = uVar23;
        if (0 < iVar43) {
          do {
            if (*piVar27 != -1) {
              lVar21 = 2;
              puVar15 = (undefined8 *)(*(longlong *)(param_1 + 0x28) + uVar36);
              piVar2 = piVar27;
              do {
                piVar26 = piVar2;
                puVar9 = puVar15;
                uVar11 = *(undefined8 *)(piVar26 + 2);
                *puVar9 = *(undefined8 *)piVar26;
                puVar9[1] = uVar11;
                uVar11 = *(undefined8 *)(piVar26 + 6);
                puVar9[2] = *(undefined8 *)(piVar26 + 4);
                puVar9[3] = uVar11;
                uVar11 = *(undefined8 *)(piVar26 + 10);
                puVar9[4] = *(undefined8 *)(piVar26 + 8);
                puVar9[5] = uVar11;
                uVar11 = *(undefined8 *)(piVar26 + 0xe);
                puVar9[6] = *(undefined8 *)(piVar26 + 0xc);
                puVar9[7] = uVar11;
                uVar11 = *(undefined8 *)(piVar26 + 0x12);
                puVar9[8] = *(undefined8 *)(piVar26 + 0x10);
                puVar9[9] = uVar11;
                uVar11 = *(undefined8 *)(piVar26 + 0x16);
                puVar9[10] = *(undefined8 *)(piVar26 + 0x14);
                puVar9[0xb] = uVar11;
                iVar43 = piVar26[0x19];
                iVar34 = piVar26[0x1a];
                iVar6 = piVar26[0x1b];
                *(int *)(puVar9 + 0xc) = piVar26[0x18];
                *(int *)((longlong)puVar9 + 100) = iVar43;
                *(int *)(puVar9 + 0xd) = iVar34;
                *(int *)((longlong)puVar9 + 0x6c) = iVar6;
                uVar11 = *(undefined8 *)(piVar26 + 0x1e);
                puVar9[0xe] = *(undefined8 *)(piVar26 + 0x1c);
                puVar9[0xf] = uVar11;
                lVar21 = lVar21 + -1;
                puVar15 = puVar9 + 0x10;
                piVar2 = piVar26 + 0x20;
              } while (lVar21 != 0);
              puVar9[0x10] = *(undefined8 *)(piVar26 + 0x20);
              *(int *)(puVar9 + 0x11) = piVar26[0x22];
              uVar36 = uVar36 + 0x10c;
            }
            uVar39 = (int)uVar44 + 1;
            iVar43 = *(int *)(param_1 + 100);
            piVar27 = piVar27 + 0x43;
            uVar44 = (ulonglong)uVar39;
          } while ((int)uVar39 < iVar43);
        }
        iVar43 = iVar43 - iVar8;
        *(int *)(param_1 + 100) = iVar43;
        if (piVar31 != (int *)0x0) {
          FUN_18074b280(piVar31);
          iVar43 = *(int *)(param_1 + 100);
        }
      }
      local_res10 = local_res10 & 0xffffffff00000000;
      if (0 < iVar43) {
        lVar21 = param_1 + 0x30;
        do {
          iVar43 = (int)uVar23;
          lVar35 = (longlong)iVar43;
          piVar31 = (int *)(lVar35 * 0x10c + *(longlong *)(param_1 + 0x28));
          uVar39 = piVar31[2] + 1;
          if (piVar31[2] < -1) {
            uVar39 = 0;
          }
          local_res18 = ((((uint)*(byte *)((longlong)piVar31 + 7) * 2 |
                          (uint)*(byte *)((longlong)piVar31 + 6)) * 2 |
                         (uint)*(byte *)((longlong)piVar31 + 5)) << 6 | uVar39) << 5 |
                        (uint)*(byte *)(piVar31 + 1) | *piVar31 * 2 + 2U;
          local_res1c = iVar43;
          FUN_18062e870(lVar21,local_68,&local_res18);
          lVar12 = *(longlong *)(param_1 + 0x28);
          piVar31 = (int *)(lVar12 + lVar35 * 0x10c);
          if (*(char *)((longlong)piVar31 + 7) == '\0') {
            uVar39 = piVar31[2] + 1;
            if (piVar31[2] < -1) {
              uVar39 = 0;
            }
            local_res20 = (uVar39 | ((*(byte *)((longlong)piVar31 + 6) | 2) * 2 |
                                    (uint)*(byte *)((longlong)piVar31 + 5)) << 6) << 5 |
                          *piVar31 * 2 + 2U | (uint)*(byte *)(piVar31 + 1);
            local_res24 = iVar43;
            FUN_18062e870(lVar21,local_68,&local_res20);
            lVar12 = *(longlong *)(param_1 + 0x28);
          }
          if (*(int *)(lVar12 + lVar35 * 0x10c) == 9) {
            lVar35 = (longlong)iVar43;
            lVar20 = lVar35 * 0x10c;
            local_a0 = (undefined8 *)(lVar20 + 7);
            uVar39 = 2;
            do {
              iVar8 = *(int *)(lVar12 + (lVar35 * 0x43 + 2) * 4);
              uVar40 = iVar8 + 1;
              if (iVar8 < -1) {
                uVar40 = 0;
              }
              local_90 = (undefined8 *)
                         CONCAT44(iVar43,(uVar40 | (((uint)*(byte *)(lVar12 + (longlong)local_a0) *
                                                     2 | (uint)*(byte *)(lVar12 + lVar20 + 6)) * 2 |
                                                   (uint)*(byte *)(lVar12 + lVar20 + 5)) << 6) << 5
                                         | (uint)*(byte *)(lVar12 + (lVar35 * 0x43 + 1) * 4) |
                                         uVar39);
              FUN_18062e870(lVar21,local_68,&local_90);
              lVar12 = *(longlong *)(param_1 + 0x28);
              if (*(char *)(lVar12 + (longlong)local_a0) == '\0') {
                iVar8 = *(int *)(lVar12 + (lVar35 * 0x43 + 2) * 4);
                uVar40 = iVar8 + 1;
                if (iVar8 < -1) {
                  uVar40 = 0;
                }
                local_98 = (undefined8 *)
                           CONCAT44(iVar43,(uVar40 | ((*(byte *)(lVar12 + lVar20 + 6) | 2) * 2 |
                                                     (uint)*(byte *)(lVar12 + lVar20 + 5)) << 6) <<
                                           5 | (uint)*(byte *)(lVar12 + (lVar35 * 0x43 + 1) * 4) |
                                           uVar39);
                FUN_18062e870(lVar21,local_68,&local_98);
                lVar12 = *(longlong *)(param_1 + 0x28);
              }
              uVar39 = uVar39 + 2;
            } while ((int)uVar39 < 10);
            iVar43 = (int)local_res10;
          }
          lVar35 = (longlong)iVar43;
          lVar20 = lVar35 * 0x10c;
          if (*(int *)(lVar12 + lVar35 * 0x10c) == 8) {
            local_res10 = lVar20 + 7;
            uVar39 = 10;
            do {
              lVar12 = *(longlong *)(param_1 + 0x28);
              iVar8 = *(int *)(lVar12 + lVar20 + 8);
              uVar40 = iVar8 + 1;
              if (iVar8 < -1) {
                uVar40 = 0;
              }
              local_b8 = (undefined8 *)
                         CONCAT44(iVar43,(uVar40 | (((uint)*(byte *)(lVar12 + local_res10) * 2 |
                                                    (uint)*(byte *)(lVar12 + lVar20 + 6)) * 2 |
                                                   (uint)*(byte *)(lVar12 + lVar20 + 5)) << 6) << 5
                                         | (uint)*(byte *)(lVar12 + lVar20 + 4) | uVar39);
              FUN_18062e870(lVar21,local_68,&local_b8);
              lVar12 = *(longlong *)(param_1 + 0x28);
              if (*(char *)(lVar12 + local_res10) == '\0') {
                iVar8 = *(int *)(lVar12 + (lVar35 * 0x43 + 2) * 4);
                uVar40 = iVar8 + 1;
                if (iVar8 < -1) {
                  uVar40 = 0;
                }
                local_a8 = (uVar40 | ((*(byte *)(lVar12 + lVar20 + 6) | 2) * 2 |
                                     (uint)*(byte *)(lVar12 + lVar20 + 5)) << 6) << 5 |
                           (uint)*(byte *)(lVar12 + (lVar35 * 0x43 + 1) * 4) | uVar39;
                local_a4 = iVar43;
                FUN_18062e870(lVar21,local_68,&local_a8);
              }
              uVar39 = uVar39 + 2;
            } while ((int)uVar39 < 0x14);
          }
          uVar39 = iVar43 + 1;
          uVar23 = (ulonglong)uVar39;
          local_res10 = CONCAT44(local_res10._4_4_,uVar39);
        } while ((int)uVar39 < *(int *)(param_1 + 100));
      }
      uVar23 = 0;
      iVar43 = *(int *)(param_1 + 0x70);
      if (0 < iVar43) {
        iVar8 = 1;
        uVar44 = uVar23;
        uVar36 = uVar23;
        do {
          uVar25 = uVar36;
          iVar34 = iVar8;
          if (iVar8 < iVar43) {
            do {
              lVar21 = *(longlong *)(param_1 + 0x68);
              if ((*(int *)(lVar21 + uVar36) != -1) &&
                 (*(char *)(lVar21 + 0x10 + uVar36) == *(char *)(lVar21 + 0x10 + uVar25 + 0x14))) {
                *(undefined4 *)(lVar21 + uVar36) = 0xffffffff;
                uVar44 = (ulonglong)((int)uVar44 + 1);
              }
              iVar34 = iVar34 + 1;
              iVar43 = *(int *)(param_1 + 0x70);
              uVar25 = uVar25 + 0x14;
            } while (iVar34 < iVar43);
          }
          iVar8 = iVar8 + 1;
          uVar36 = uVar36 + 0x14;
        } while (iVar8 <= iVar43);
        iVar8 = (int)uVar44;
        if (0 < iVar8) {
          piVar31 = *(int **)(param_1 + 0x68);
          uVar11 = FUN_18062ea00((longlong)(iVar43 - iVar8));
          *(undefined8 *)(param_1 + 0x68) = uVar11;
          iVar43 = *(int *)(param_1 + 0x70);
          piVar27 = piVar31;
          uVar44 = uVar23;
          uVar36 = uVar23;
          if (0 < iVar43) {
            do {
              if (*piVar27 != -1) {
                lVar21 = *(longlong *)(param_1 + 0x68);
                iVar43 = piVar27[1];
                iVar34 = piVar27[2];
                iVar6 = piVar27[3];
                piVar2 = (int *)(lVar21 + uVar36);
                *piVar2 = *piVar27;
                piVar2[1] = iVar43;
                piVar2[2] = iVar34;
                piVar2[3] = iVar6;
                *(int *)(lVar21 + 0x10 + uVar36) = piVar27[4];
                uVar36 = uVar36 + 0x14;
              }
              uVar39 = (int)uVar44 + 1;
              iVar43 = *(int *)(param_1 + 0x70);
              piVar27 = piVar27 + 5;
              uVar44 = (ulonglong)uVar39;
            } while ((int)uVar39 < iVar43);
          }
          *(int *)(param_1 + 0x70) = iVar43 - iVar8;
          if (piVar31 != (int *)0x0) {
            FUN_18074b280(piVar31);
          }
        }
      }
      iVar8 = 0;
      iVar43 = *(int *)(param_1 + 0xb0);
      if (0 < iVar43) {
        iVar34 = 1;
        uVar44 = uVar23;
        uVar36 = uVar23;
        do {
          iVar8 = iVar34;
          uVar25 = uVar36;
          if (iVar34 < iVar43) {
            do {
              uVar25 = uVar25 + 0x68;
              lVar21 = *(longlong *)(param_1 + 0x78);
              if ((((*(int *)(uVar36 + lVar21) != -2) &&
                   (*(int *)(uVar36 + lVar21) == *(int *)(uVar25 + lVar21))) &&
                  (*(char *)(uVar36 + lVar21 + 4) == *(char *)(uVar25 + lVar21 + 4))) &&
                 ((*(char *)(uVar36 + lVar21 + 5) == *(char *)(uVar25 + lVar21 + 5) &&
                  (*(int *)(uVar36 + lVar21 + 8) == *(int *)(uVar25 + lVar21 + 8))))) {
                *(undefined4 *)(uVar36 + lVar21) = 0xfffffffe;
                uVar44 = (ulonglong)((int)uVar44 + 1);
              }
              iVar8 = iVar8 + 1;
              iVar43 = *(int *)(param_1 + 0xb0);
            } while (iVar8 < iVar43);
          }
          iVar8 = (int)uVar44;
          iVar34 = iVar34 + 1;
          uVar36 = uVar36 + 0x68;
        } while (iVar34 <= iVar43);
      }
      if (0 < iVar8) {
        piVar31 = *(int **)(param_1 + 0x78);
        uVar11 = FUN_18062ea70((longlong)(iVar43 - iVar8));
        *(undefined8 *)(param_1 + 0x78) = uVar11;
        iVar43 = *(int *)(param_1 + 0xb0);
        piVar27 = piVar31;
        uVar44 = uVar23;
        uVar36 = uVar23;
        if (0 < iVar43) {
          do {
            if (*piVar27 != -2) {
              lVar21 = *(longlong *)(param_1 + 0x78);
              uVar11 = *(undefined8 *)(piVar27 + 2);
              *(undefined8 *)(lVar21 + uVar36) = *(undefined8 *)piVar27;
              ((undefined8 *)(lVar21 + uVar36))[1] = uVar11;
              uVar11 = *(undefined8 *)(piVar27 + 6);
              puVar15 = (undefined8 *)(lVar21 + 0x10 + uVar36);
              *puVar15 = *(undefined8 *)(piVar27 + 4);
              puVar15[1] = uVar11;
              uVar11 = *(undefined8 *)(piVar27 + 10);
              puVar15 = (undefined8 *)(lVar21 + 0x20 + uVar36);
              *puVar15 = *(undefined8 *)(piVar27 + 8);
              puVar15[1] = uVar11;
              uVar11 = *(undefined8 *)(piVar27 + 0xe);
              puVar15 = (undefined8 *)(lVar21 + 0x30 + uVar36);
              *puVar15 = *(undefined8 *)(piVar27 + 0xc);
              puVar15[1] = uVar11;
              uVar11 = *(undefined8 *)(piVar27 + 0x12);
              puVar15 = (undefined8 *)(lVar21 + 0x40 + uVar36);
              *puVar15 = *(undefined8 *)(piVar27 + 0x10);
              puVar15[1] = uVar11;
              uVar11 = *(undefined8 *)(piVar27 + 0x16);
              puVar15 = (undefined8 *)(lVar21 + 0x50 + uVar36);
              *puVar15 = *(undefined8 *)(piVar27 + 0x14);
              puVar15[1] = uVar11;
              *(undefined8 *)(lVar21 + 0x60 + uVar36) = *(undefined8 *)(piVar27 + 0x18);
              uVar36 = uVar36 + 0x68;
            }
            uVar39 = (int)uVar44 + 1;
            iVar43 = *(int *)(param_1 + 0xb0);
            piVar27 = piVar27 + 0x1a;
            uVar44 = (ulonglong)uVar39;
          } while ((int)uVar39 < iVar43);
        }
        iVar43 = iVar43 - iVar8;
        *(int *)(param_1 + 0xb0) = iVar43;
        if (piVar31 != (int *)0x0) {
          FUN_18074b280(piVar31);
          iVar43 = *(int *)(param_1 + 0xb0);
        }
      }
      if (0 < iVar43) {
        uVar44 = uVar23;
        do {
          piVar31 = (int *)(*(longlong *)(param_1 + 0x78) + uVar44);
          iVar43 = piVar31[2] + 1;
          if (piVar31[2] < -1) {
            iVar43 = 0;
          }
          uVar39 = (iVar43 * 2 | (uint)*(byte *)((longlong)piVar31 + 5)) << 4 |
                   (uint)*(byte *)(piVar31 + 1) | *piVar31 * 2 + 2U;
          uVar36 = (ulonglong)(longlong)(int)uVar39 % (ulonglong)*(uint *)(param_1 + 0x90);
          for (puVar16 = *(uint **)(*(longlong *)(param_1 + 0x88) + uVar36 * 8);
              puVar16 != (uint *)0x0; puVar16 = *(uint **)(puVar16 + 2)) {
            if (uVar39 == *puVar16) {
              if (puVar16 != (uint *)0x0) goto LAB_18062a246;
              break;
            }
          }
          FUN_180772c10(param_1 + 0xa0,&local_res10,(ulonglong)*(uint *)(param_1 + 0x90),
                        *(undefined4 *)(param_1 + 0x98),1);
          puVar16 = (uint *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,*(undefined1 *)(param_1 + 0xac));
          *puVar16 = uVar39;
          puVar16[1] = 0;
          puVar16[2] = 0;
          puVar16[3] = 0;
          if ((char)local_res10 != '\0') {
            uVar36 = (ulonglong)(longlong)(int)uVar39 % (local_res10 >> 0x20);
            FUN_1805a5240(param_1 + 0x80);
          }
          *(undefined8 *)(puVar16 + 2) = *(undefined8 *)(*(longlong *)(param_1 + 0x88) + uVar36 * 8)
          ;
          *(uint **)(*(longlong *)(param_1 + 0x88) + uVar36 * 8) = puVar16;
          *(longlong *)(param_1 + 0x98) = *(longlong *)(param_1 + 0x98) + 1;
LAB_18062a246:
          puVar16[1] = (uint)uVar23;
          uVar39 = (uint)uVar23 + 1;
          uVar23 = (ulonglong)uVar39;
          uVar44 = uVar44 + 0x68;
        } while ((int)uVar39 < *(int *)(param_1 + 0xb0));
      }
      uVar23 = 0;
      *(undefined1 *)(param_1 + 0x135) = 0;
      if (0 < *(int *)(param_1 + 0xb0)) {
        pcVar19 = (char *)(*(longlong *)(param_1 + 0x78) + 5);
        uVar44 = uVar23;
        do {
          if (*pcVar19 != '\0') {
            *(undefined1 *)(param_1 + 0x135) = 1;
            break;
          }
          uVar39 = (int)uVar44 + 1;
          uVar44 = (ulonglong)uVar39;
          pcVar19 = pcVar19 + 0x68;
        } while ((int)uVar39 < *(int *)(param_1 + 0xb0));
      }
      iVar43 = *(int *)(param_1 + 0x158);
      if (0 < iVar43) {
        uVar44 = uVar23;
        uVar36 = uVar23;
        uVar25 = 1;
        do {
          uVar32 = uVar25;
          iVar8 = (int)uVar32;
          uVar25 = uVar36;
          if (iVar8 < iVar43) {
            do {
              uVar25 = uVar25 + 4;
              if ((*(int *)(*(longlong *)(param_1 + 0x150) + uVar36) ==
                   *(int *)(*(longlong *)(param_1 + 0x150) + uVar25)) &&
                 (*(int *)(*(longlong *)(param_1 + 0x148) + uVar25) != -1)) {
                *(undefined4 *)(*(longlong *)(param_1 + 0x148) + uVar25) = 0xffffffff;
                uVar44 = (ulonglong)((int)uVar44 + 1);
              }
              uVar39 = (int)uVar32 + 1;
              uVar32 = (ulonglong)uVar39;
              iVar43 = *(int *)(param_1 + 0x158);
            } while ((int)uVar39 < iVar43);
          }
          uVar39 = iVar8 + 1;
          uVar36 = uVar36 + 4;
          uVar25 = (ulonglong)uVar39;
        } while ((int)uVar39 <= iVar43);
        iVar8 = (int)uVar44;
        if (0 < iVar8) {
          lVar21 = *(longlong *)(param_1 + 0x148);
          puVar1 = *(undefined4 **)(param_1 + 0x150);
          uVar44 = uVar23;
          if (iVar43 - iVar8 != 0) {
            uVar44 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(iVar43 - iVar8) * 4,
                                   CONCAT71((int7)(uVar32 >> 8),3));
            iVar43 = *(int *)(param_1 + 0x158);
          }
          *(ulonglong *)(param_1 + 0x148) = uVar44;
          uVar44 = uVar23;
          if (iVar43 - iVar8 != 0) {
            uVar44 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(iVar43 - iVar8) * 4,3);
            iVar43 = *(int *)(param_1 + 0x158);
          }
          *(ulonglong *)(param_1 + 0x150) = uVar44;
          if (iVar43 < 1) {
            iVar43 = *(int *)(param_1 + 0x158);
          }
          else {
            puVar28 = puVar1;
            uVar44 = uVar23;
            uVar36 = uVar23;
            do {
              iVar43 = *(int *)((lVar21 - (longlong)puVar1) + (longlong)puVar28);
              if (iVar43 != -1) {
                *(int *)(uVar44 + *(longlong *)(param_1 + 0x148)) = iVar43;
                *(undefined4 *)(uVar44 + *(longlong *)(param_1 + 0x150)) = *puVar28;
                uVar44 = uVar44 + 4;
              }
              uVar39 = (int)uVar36 + 1;
              uVar36 = (ulonglong)uVar39;
              puVar28 = puVar28 + 1;
              iVar43 = *(int *)(param_1 + 0x158);
            } while ((int)uVar39 < iVar43);
          }
          *(int *)(param_1 + 0x158) = iVar43 - iVar8;
          if (lVar21 != 0) {
            FUN_18074b280(lVar21);
          }
          if (puVar1 != (undefined4 *)0x0) {
            FUN_18074b280(puVar1);
          }
        }
      }
      iVar8 = 0;
      iVar43 = *(int *)(param_1 + 0xf0);
      if (0 < iVar43) {
        iVar34 = 1;
        lVar21 = 0xc;
        uVar44 = uVar23;
        do {
          lVar35 = lVar21;
          iVar8 = iVar34;
          if (iVar34 < iVar43) {
            do {
              lVar12 = *(longlong *)(param_1 + 0xb8);
              if (*(int *)(lVar12 + lVar21 + -4) != -1) {
                lVar20 = lVar12 + lVar21;
                pcVar19 = (char *)(lVar12 + lVar35);
                if (((*(char *)(lVar20 + -0xc) == *pcVar19) &&
                    (*(char *)(lVar20 + -0xb) == pcVar19[1])) &&
                   (*(int *)(lVar20 + -8) == *(int *)(pcVar19 + 4))) {
                  *(undefined4 *)(lVar12 + lVar21 + -4) = 0xffffffff;
                  uVar44 = (ulonglong)((int)uVar44 + 1);
                }
              }
              iVar8 = iVar8 + 1;
              iVar43 = *(int *)(param_1 + 0xf0);
              lVar35 = lVar35 + 0xc;
            } while (iVar8 < iVar43);
          }
          iVar8 = (int)uVar44;
          iVar34 = iVar34 + 1;
          lVar21 = lVar21 + 0xc;
        } while (iVar34 <= iVar43);
      }
      if (0 < iVar8) {
        puVar15 = *(undefined8 **)(param_1 + 0xb8);
        uVar44 = uVar23;
        if (iVar43 - iVar8 != 0) {
          uVar44 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(iVar43 - iVar8) * 0xc,3);
          iVar43 = *(int *)(param_1 + 0xf0);
        }
        *(ulonglong *)(param_1 + 0xb8) = uVar44;
        puVar9 = puVar15;
        uVar44 = uVar23;
        uVar36 = uVar23;
        if (0 < iVar43) {
          do {
            if (*(int *)(puVar9 + 1) != -1) {
              lVar21 = *(longlong *)(param_1 + 0xb8);
              *(undefined8 *)(lVar21 + uVar36) = *puVar9;
              *(undefined4 *)(lVar21 + 8 + uVar36) = *(undefined4 *)(puVar9 + 1);
              uVar36 = uVar36 + 0xc;
            }
            uVar39 = (int)uVar44 + 1;
            puVar9 = (undefined8 *)((longlong)puVar9 + 0xc);
            uVar44 = (ulonglong)uVar39;
          } while ((int)uVar39 < *(int *)(param_1 + 0xf0));
        }
        *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) - iVar8;
        iVar43 = *(int *)(param_1 + 0xf0);
        if (puVar15 != (undefined8 *)0x0) {
          FUN_18074b280(puVar15);
          iVar43 = *(int *)(param_1 + 0xf0);
        }
      }
      if (0 < iVar43) {
        uVar44 = uVar23;
        do {
          lVar21 = *(longlong *)(param_1 + 0xb8);
          iVar43 = *(int *)(lVar21 + 4 + uVar23);
          uVar39 = iVar43 + 1;
          if (iVar43 < -1) {
            uVar39 = 0;
          }
          uVar39 = uVar39 | ((uint)*(byte *)(lVar21 + 1 + uVar23) * 2 |
                            (uint)*(byte *)(lVar21 + uVar23)) << 6;
          uVar36 = (ulonglong)(longlong)(int)uVar39 % (ulonglong)*(uint *)(param_1 + 0xd0);
          for (puVar16 = *(uint **)(*(longlong *)(param_1 + 200) + uVar36 * 8);
              puVar16 != (uint *)0x0; puVar16 = *(uint **)(puVar16 + 2)) {
            if (uVar39 == *puVar16) {
              if (puVar16 != (uint *)0x0) goto LAB_18062a626;
              break;
            }
          }
          FUN_180772c10(param_1 + 0xe0,&local_res10,(ulonglong)*(uint *)(param_1 + 0xd0),
                        *(undefined4 *)(param_1 + 0xd8),1);
          puVar16 = (uint *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,*(undefined1 *)(param_1 + 0xec));
          *puVar16 = uVar39;
          puVar16[1] = 0;
          puVar16[2] = 0;
          puVar16[3] = 0;
          if ((char)local_res10 != '\0') {
            uVar36 = (ulonglong)(longlong)(int)uVar39 % (ulonglong)local_res10._4_4_;
            FUN_1805a5240(param_1 + 0xc0,local_res10._4_4_);
          }
          *(undefined8 *)(puVar16 + 2) = *(undefined8 *)(*(longlong *)(param_1 + 200) + uVar36 * 8);
          *(uint **)(*(longlong *)(param_1 + 200) + uVar36 * 8) = puVar16;
          *(longlong *)(param_1 + 0xd8) = *(longlong *)(param_1 + 0xd8) + 1;
LAB_18062a626:
          puVar16[1] = (uint)uVar44;
          uVar39 = (uint)uVar44 + 1;
          uVar44 = (ulonglong)uVar39;
          uVar23 = uVar23 + 0xc;
        } while ((int)uVar39 < *(int *)(param_1 + 0xf0));
      }
      uVar23 = 0;
      iVar8 = 0;
      iVar43 = *(int *)(param_1 + 0x130);
      if (0 < iVar43) {
        iVar34 = 1;
        puVar24 = &DAT_00000018;
        uVar44 = uVar23;
        do {
          puVar33 = puVar24;
          iVar8 = iVar34;
          if (iVar34 < iVar43) {
            do {
              lVar21 = *(longlong *)(param_1 + 0xf8);
              if ((((*(int *)(puVar24 + lVar21 + -4) != -1) &&
                   (*(int *)(puVar24 + lVar21 + -0x14) == *(int *)(puVar33 + lVar21 + 4))) &&
                  ((puVar24[lVar21 + -0x10] == puVar33[lVar21 + 8] &&
                   ((*(int *)(puVar24 + lVar21 + -0xc) == *(int *)(puVar33 + lVar21 + 0xc) &&
                    (*(int *)(puVar24 + lVar21 + -0x18) == *(int *)(puVar33 + lVar21))))))) &&
                 (*(int *)(puVar24 + lVar21 + -8) == *(int *)(puVar33 + lVar21 + 0x10))) {
                *(undefined4 *)(puVar24 + lVar21 + -4) = 0xffffffff;
                uVar44 = (ulonglong)((int)uVar44 + 1);
              }
              iVar8 = iVar8 + 1;
              iVar43 = *(int *)(param_1 + 0x130);
              puVar33 = puVar33 + 0x18;
            } while (iVar8 < iVar43);
          }
          iVar8 = (int)uVar44;
          iVar34 = iVar34 + 1;
          puVar24 = puVar24 + 0x18;
        } while (iVar34 <= iVar43);
      }
      if (0 < iVar8) {
        puVar1 = *(undefined4 **)(param_1 + 0xf8);
        uVar44 = uVar23;
        if (iVar43 - iVar8 != 0) {
          uVar44 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(iVar43 - iVar8) * 0x18,3);
          iVar43 = *(int *)(param_1 + 0x130);
        }
        *(ulonglong *)(param_1 + 0xf8) = uVar44;
        puVar28 = puVar1;
        uVar44 = uVar23;
        uVar36 = uVar23;
        if (0 < iVar43) {
          do {
            if (puVar28[5] != -1) {
              lVar21 = *(longlong *)(param_1 + 0xf8);
              uVar7 = puVar28[1];
              uVar4 = puVar28[2];
              uVar5 = puVar28[3];
              puVar3 = (undefined4 *)(lVar21 + uVar36);
              *puVar3 = *puVar28;
              puVar3[1] = uVar7;
              puVar3[2] = uVar4;
              puVar3[3] = uVar5;
              *(undefined8 *)(lVar21 + 0x10 + uVar36) = *(undefined8 *)(puVar28 + 4);
              uVar36 = uVar36 + 0x18;
            }
            uVar39 = (int)uVar44 + 1;
            puVar28 = puVar28 + 6;
            uVar44 = (ulonglong)uVar39;
          } while ((int)uVar39 < *(int *)(param_1 + 0x130));
        }
        *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) - iVar8;
        iVar43 = *(int *)(param_1 + 0x130);
        if (puVar1 != (undefined4 *)0x0) {
          FUN_18074b280(puVar1);
          iVar43 = *(int *)(param_1 + 0x130);
        }
      }
      if (0 < iVar43) {
        uVar44 = uVar23;
        do {
          piVar31 = (int *)(*(longlong *)(param_1 + 0xf8) + uVar44);
          uVar39 = piVar31[3] + 1;
          if (piVar31[3] < -1) {
            uVar39 = 0;
          }
          uVar39 = ((piVar31[4] * 2 | (uint)*(byte *)(piVar31 + 2)) << 6 | uVar39) << 10 |
                   (*piVar31 + 1) * 0x10 | piVar31[1];
          uVar36 = (ulonglong)(longlong)(int)uVar39 % (ulonglong)*(uint *)(param_1 + 0x110);
          for (puVar16 = *(uint **)(*(longlong *)(param_1 + 0x108) + uVar36 * 8);
              puVar16 != (uint *)0x0; puVar16 = *(uint **)(puVar16 + 2)) {
            if (uVar39 == *puVar16) {
              if (puVar16 != (uint *)0x0) goto LAB_18062a88b;
              break;
            }
          }
          FUN_180772c10(param_1 + 0x120,&local_res10,(ulonglong)*(uint *)(param_1 + 0x110),
                        *(undefined4 *)(param_1 + 0x118),1);
          puVar16 = (uint *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,*(undefined1 *)(param_1 + 300));
          *puVar16 = uVar39;
          puVar16[1] = 0;
          puVar16[2] = 0;
          puVar16[3] = 0;
          if ((char)local_res10 != '\0') {
            uVar36 = (ulonglong)(longlong)(int)uVar39 % (ulonglong)local_res10._4_4_;
            FUN_1805a5240(param_1 + 0x100,local_res10._4_4_);
          }
          *(undefined8 *)(puVar16 + 2) =
               *(undefined8 *)(*(longlong *)(param_1 + 0x108) + uVar36 * 8);
          *(uint **)(*(longlong *)(param_1 + 0x108) + uVar36 * 8) = puVar16;
          *(longlong *)(param_1 + 0x118) = *(longlong *)(param_1 + 0x118) + 1;
LAB_18062a88b:
          puVar16[1] = (uint)uVar23;
          uVar39 = (uint)uVar23 + 1;
          uVar23 = (ulonglong)uVar39;
          uVar44 = uVar44 + 0x18;
        } while ((int)uVar39 < *(int *)(param_1 + 0x130));
      }
      local_d8 = rglVarString::vftable;
      if (local_d0 != (char *)0x0) {
        FUN_18074b280();
      }
      local_d0 = (char *)0x0;
      local_c0 = local_c0 & 0xffffffff00000000;
      local_d8 = rglString_base::vftable;
      local_88 = rglVarString::vftable;
      if (local_80 == 0) {
        return;
      }
      FUN_18074b280();
      return;
    }
    lVar21 = (longlong)"kick_usages" - (longlong)pcVar17;
    while (*pcVar17 == pcVar17[lVar21]) {
      pcVar17 = pcVar17 + 1;
      if (pcVar18 <= pcVar17) goto LAB_180628840;
    }
  }
  pcVar37 = *(char **)(pcVar37 + 0x58);
  goto LAB_1806287f8;
LAB_18062848a:
  local_a0 = (undefined8 *)local_a0[0xb];
  goto LAB_18062840b;
LAB_1806285d7:
  local_90 = (undefined8 *)local_90[0xb];
  goto LAB_180628561;
LAB_18062871a:
  local_b8 = (undefined8 *)local_b8[0xb];
  goto LAB_1806286a8;
}



