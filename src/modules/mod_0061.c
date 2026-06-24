/* Module 61: address range 0x1805c3020 .. 0x1805c5f90 */
/* 11 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1805c3020 @ 0x1805c3020 */

void FUN_1805c3020(longlong *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  uint *puVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  bool bVar13;
  int local_res10 [2];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  
  fVar4 = DAT_180b26804;
  if (param_2 < param_3) {
    lVar12 = (longlong)param_2 << 3;
    uVar11 = (ulonglong)(uint)(param_3 - param_2);
    do {
      lVar3 = *param_1;
      lVar8 = lVar3 + 0x1037938;
      if (*(char *)(lVar3 + 0x103b91c) == '\0') {
        lVar8 = *(longlong *)(lVar3 + 0x103b8f8);
      }
      lVar8 = *(longlong *)(lVar12 + lVar8);
      local_res10[0] = 0;
      if ((*(longlong *)(lVar8 + 0x588) != 0) && (*(int *)(lVar8 + 0x560) == 1)) {
        uVar5 = *(uint *)(lVar8 + 0x564);
        if ((uVar5 & 0x80018) != 0) {
          FUN_18067c810(lVar8 + 0x28,*(undefined4 *)param_1[1],local_res10,lVar3 + 0x10438f8);
          uVar5 = *(uint *)(lVar8 + 0x564);
        }
        iVar10 = local_res10[0];
        if ((((uVar5 >> 0xb & 1) != 0) &&
            (lVar3 = *(longlong *)(lVar8 + 0x8f8), *(char *)(lVar3 + 0x5b8) != '\0')) &&
           (0.0 < (float)((&DAT_180d9d9c0)[*(int *)(lVar3 + 0x5c8)] - *(longlong *)(lVar3 + 0x5c0))
                  * fVar4)) {
          *(undefined1 *)(lVar3 + 0x5b8) = 0;
          FUN_180664c00(*(longlong *)(lVar8 + 0xac8) + 8);
          FUN_180664c00(*(longlong *)(lVar8 + 0xac8) + 8);
          *(uint *)(lVar8 + 0x4a0) = *(uint *)(lVar8 + 0x4a0) | 0x7c00;
        }
        if (iVar10 != 0) {
          lVar3 = *param_1;
          puVar9 = (uint *)(lVar3 + 0x10439a0);
          LOCK();
          uVar5 = *puVar9;
          *puVar9 = *puVar9 + 1;
          UNLOCK();
          uVar6 = uVar5 >> 4;
          if (*(longlong *)(lVar3 + 0x10439a8 + (ulonglong)uVar6 * 8) == 0) {
            lVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,0x100,8);
            plVar2 = (longlong *)(lVar3 + 0x10439a8 + (ulonglong)uVar6 * 8);
            LOCK();
            bVar13 = *plVar2 == 0;
            if (bVar13) {
              *plVar2 = lVar7;
            }
            UNLOCK();
            if ((!bVar13) && (lVar7 != 0)) {
              FUN_18074b280();
            }
          }
          local_58 = (undefined4)lVar8;
          uStack_54 = (undefined4)((ulonglong)lVar8 >> 0x20);
          puVar1 = (undefined4 *)
                   (*(longlong *)(lVar3 + 0x10439a8 + (ulonglong)uVar6 * 8) +
                   (ulonglong)(uVar5 + uVar6 * -0x10) * 0x10);
          *puVar1 = local_58;
          puVar1[1] = uStack_54;
          puVar1[2] = iVar10;
          puVar1[3] = uStack_4c;
        }
      }
      if (*(char *)param_1[2] != '\0') {
        FUN_18060fce0(lVar8);
      }
      lVar12 = lVar12 + 8;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  return;
}




/* FUN_1805c3240 @ 0x1805c3240 */

void FUN_1805c3240(longlong *param_1,uint param_2,int param_3,undefined8 param_4)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  uint *puVar7;
  bool bVar8;
  undefined8 uVar9;
  longlong local_78;
  longlong lStack_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_4c;
  undefined8 local_44;
  undefined4 local_3c;
  undefined2 local_38;
  undefined4 local_34;
  undefined1 local_30;
  
  if ((int)param_2 < param_3) {
    uVar9 = 0xfffffffffffffffe;
    do {
      puVar6 = (undefined8 *)
               (*(longlong *)(*param_1 + 0x10439a8 + (ulonglong)(param_2 >> 4) * 8) +
               (ulonglong)(param_2 + (param_2 >> 4) * -0x10) * 0x10);
      local_78 = 0;
      lStack_70 = 0;
      local_68 = 0;
      local_60 = 3;
      local_58 = 0;
      local_50 = 0xffffffff;
      local_4c = 0;
      local_44 = 0xffffffffffffffff;
      local_3c = 0xffffffff;
      local_38 = 0;
      local_34 = 0xffffffff;
      local_30 = 0;
      FUN_1805e9770(*puVar6,*(undefined4 *)(puVar6 + 1),&local_78,param_4,uVar9);
      lVar3 = lStack_70 - local_78 >> 0x3f;
      if ((lStack_70 - local_78) / 0xcd0 + lVar3 != lVar3) {
        lVar3 = *param_1;
        puVar7 = (uint *)(lVar3 + 0x1043e20);
        LOCK();
        uVar2 = *puVar7;
        *puVar7 = *puVar7 + 1;
        UNLOCK();
        uVar4 = uVar2 >> 4;
        if (*(longlong *)(lVar3 + 0x1043e28 + (ulonglong)uVar4 * 8) == 0) {
          lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x500,8);
          plVar1 = (longlong *)(lVar3 + 0x1043e28 + (ulonglong)uVar4 * 8);
          LOCK();
          bVar8 = *plVar1 == 0;
          if (bVar8) {
            *plVar1 = lVar5;
          }
          UNLOCK();
          if ((!bVar8) && (lVar5 != 0)) {
            FUN_18074b280();
          }
        }
        FUN_1805d94d0((ulonglong)(uVar2 + uVar4 * -0x10) * 0x50 +
                      *(longlong *)(lVar3 + 0x1043e28 + (ulonglong)uVar4 * 8),&local_78);
      }
      if (local_78 != 0) {
        FUN_18074b280();
      }
      param_2 = param_2 + 1;
    } while ((int)param_2 < param_3);
  }
  return;
}




/* FUN_1805c33f0 @ 0x1805c33f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805c33f0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  undefined1 auVar3 [16];
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  local_78 = *param_3;
  local_88 = *param_4;
  fStack_84 = param_4[1];
  fStack_80 = param_4[2];
  fVar1 = local_88 * local_88 + fStack_84 * fStack_84 + fStack_80 * fStack_80;
  auVar3 = rsqrtss(ZEXT416((uint)fVar1),ZEXT416((uint)fVar1));
  fVar2 = auVar3._0_4_;
  fVar1 = _DAT_180b27fa0 * fVar2 * (_DAT_180b28510 - fVar1 * fVar2 * fVar2);
  local_88 = local_88 * fVar1;
  fStack_84 = fVar1 * fStack_84;
  fStack_80 = fStack_80 * fVar1;
  if ((DAT_180b26de4 < fStack_84) || (fStack_84 < _DAT_180b2768c)) {
    local_a8 = 0.0;
    local_a4 = (float)((uint)fStack_80 ^ DAT_180b28980);
    local_a0 = fStack_84;
  }
  else {
    local_a4 = 0.0;
    local_a0 = (float)((uint)local_88 ^ DAT_180b28980);
    local_a8 = fStack_80;
  }
  local_9c = 0;
  uStack_7c = 0;
  fVar1 = local_a4 * local_a4 + local_a8 * local_a8 + local_a0 * local_a0;
  auVar3 = rsqrtss(ZEXT416((uint)fVar1),ZEXT416((uint)fVar1));
  fVar2 = auVar3._0_4_;
  fVar1 = _DAT_180b27fa0 * fVar2 * (_DAT_180b28510 - fVar1 * fVar2 * fVar2);
  local_a0 = local_a0 * fVar1;
  local_a4 = local_a4 * fVar1;
  local_a8 = local_a8 * fVar1;
  local_98 = local_a0 * fStack_84 - fStack_80 * local_a4;
  fStack_94 = local_a8 * fStack_80 - local_a0 * local_88;
  fStack_90 = local_88 * local_a4 - local_a8 * fStack_84;
  uStack_8c = 0;
  fVar1 = local_98 * local_98 + fStack_94 * fStack_94 + fStack_90 * fStack_90;
  auVar3 = rsqrtss(ZEXT416((uint)fVar1),ZEXT416((uint)fVar1));
  fVar2 = auVar3._0_4_;
  fVar1 = _DAT_180b27fa0 * fVar2 * (_DAT_180b28510 - fVar1 * fVar2 * fVar2);
  fStack_94 = fStack_94 * fVar1;
  local_98 = local_98 * fVar1;
  fStack_90 = fStack_90 * fVar1;
  _uStack_70 = CONCAT44(DAT_180b26e1c,(int)param_3[1]);
  get_particle_effect_by_id(DAT_180b26e1c,fStack_90,&local_a8,1);
  return;
}




/* get_particle_effect_by_id @ 0x1805c36a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 get_particle_effect_by_id(longlong param_1,undefined4 param_2,longlong param_3,char param_4)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  longlong *local_c8;
  undefined1 local_c0 [8];
  undefined1 *local_b8 [2];
  int local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float local_98;
  float fStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined8 local_60;
  
  local_60 = 0xfffffffffffffffe;
  lVar10 = 0;
  particle_effect_get_by_index(param_1,&local_c8,param_2);
  if (local_c8 == (longlong *)0x0) {
    FUN_1807223c0("Cannot find particle effect with id %d",param_2);
    uVar9 = 0;
  }
  else {
    if (((param_4 != '\0') && ((DAT_180da11d4 - 2U & 0xfffffffc) == 0)) && (DAT_180da11d4 != 4)) {
      FUN_1807377b0(local_b8,param_3);
      local_a8 = (int)local_b8[0];
      uStack_a4 = (undefined4)((ulonglong)local_b8[0] >> 0x20);
      uStack_a0 = SUB84(local_b8[1],0);
      uStack_9c = (undefined4)((ulonglong)local_b8[1] >> 0x20);
      local_98 = *(float *)(param_3 + 0x30);
      fStack_94 = *(float *)(param_3 + 0x34);
      uStack_90 = *(undefined8 *)(param_3 + 0x38);
      iVar7 = _Mtx_lock(&DAT_180da41e8);
      if (iVar7 != 0) {
        std::_Throw_C_error(iVar7);
      }
      cVar6 = compression_encode_int_safe(&DAT_180da4238,0,&DAT_180adc110);
      fVar4 = fStack_94;
      fVar3 = local_98;
      fVar5 = (float)uStack_90;
      if ((((cVar6 != '\0') &&
           (cVar6 = compression_encode_int_safe(&DAT_180da4238,0x10,&DAT_180adc100), cVar6 != '\0')) &&
          ((cVar6 = compression_encode_int_safe(&DAT_180da4238,param_2,&DAT_180d067e0), cVar6 != '\0' &&
           ((cVar6 = FUN_180742920(&DAT_180da4238,fVar3,&DAT_180adc060), cVar6 != '\0' &&
            (cVar6 = FUN_180742920(&DAT_180da4238,fVar4,&DAT_180adc060), cVar6 != '\0')))))) &&
         (cVar6 = FUN_180742920(&DAT_180da4238,fVar5,&DAT_180adc070), cVar6 != '\0')) {
        FUN_180691530(&DAT_180da4238,&local_a8);
      }
      fVar2 = DAT_180b274e8;
      _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
      iVar7 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
      lVar8 = DAT_180da1998;
      if (0 < iVar7) {
        do {
          lVar1 = *(longlong *)(lVar8 + lVar10 * 8);
          if ((((lVar1 != 0) && (*(char *)(*(longlong *)(lVar1 + 0x58f8) + 0x1c) != '\0')) &&
              (*(char *)(*(longlong *)(lVar1 + 0x58f8) + 0x26) != '\0')) &&
             (fVar12 = fVar4 - *(float *)(lVar1 + 0x5904),
             fVar13 = fVar3 - *(float *)(lVar1 + 0x5900),
             fVar11 = fVar5 - *(float *)(lVar1 + 0x5908),
             fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11 < fVar2)) {
            FUN_1806981b0(lVar1,&DAT_180da4238);
            lVar8 = DAT_180da1998;
          }
          lVar10 = lVar10 + 1;
        } while (lVar10 < iVar7);
      }
      if (DAT_180da4d60 != 0) {
        FUN_18063ee20(DAT_180da1240);
      }
      _DAT_180da47fc = 0;
      memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
      iVar7 = _Mtx_unlock(&DAT_180da41e8);
      if (iVar7 != 0) {
        std::_Throw_C_error(iVar7);
      }
    }
    uVar9 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x4c8);
    local_b8[0] = local_c0;
    if (local_c8 != (longlong *)0x0) {
      (**(code **)(*local_c8 + 0x28))();
    }
    FUN_18032bcd0(uVar9,local_c0,param_3);
    iVar7 = (int)local_c8[7];
    if (iVar7 != -1) {
      uStack_a4 = (undefined4)*(undefined8 *)(param_3 + 0x30);
      uStack_a0 = (undefined4)((ulonglong)*(undefined8 *)(param_3 + 0x30) >> 0x20);
      uStack_9c = (undefined4)*(undefined8 *)(param_3 + 0x38);
      local_98 = (float)((ulonglong)*(undefined8 *)(param_3 + 0x38) >> 0x20);
      fStack_94 = 1.4013e-45;
      uStack_90 = 0;
      uStack_88 = 0;
      local_80 = 0;
      local_7c = DAT_180b26e1c;
      local_78 = 0;
      local_a8 = iVar7;
      if (-1 < iVar7) {
        FUN_180620440(&DAT_180da4e00,&local_a8,0,0);
      }
    }
    uVar9 = 1;
  }
  if (local_c8 != (longlong *)0x0) {
    (**(code **)(*local_c8 + 0x38))();
  }
  return uVar9;
}




/* find_particle_effect_2 @ 0x1805c3a10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
find_particle_effect_2(longlong param_1,undefined4 param_2,longlong *param_3,int param_4,char param_5,
             char param_6)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  longlong *plVar7;
  longlong *plVar8;
  char cVar9;
  int iVar10;
  undefined8 uVar11;
  longlong *plVar12;
  uint *puVar13;
  longlong lVar14;
  longlong lVar15;
  longlong *plVar16;
  longlong lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auStack_1c8 [32];
  longlong *local_1a8;
  longlong *local_1a0;
  longlong local_198;
  longlong local_190;
  int local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 local_150;
  longlong *local_148;
  longlong *plStack_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined8 local_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  longlong *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  uint uStack_94;
  ulonglong local_90;
  
  local_f8 = 0xfffffffffffffffe;
  local_90 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  local_198 = param_1;
  particle_effect_get_by_index(param_1,&local_1a8,param_2);
  if (local_1a8 == (longlong *)0x0) {
    FUN_1807223c0("Cannot find particle effect with id %d",param_2);
    uVar11 = 0;
  }
  else {
    lVar17 = (longlong)param_4 * 0xc60;
    lVar1 = lVar17 + param_1;
    lVar14 = *(longlong *)(*(longlong *)(lVar1 + 0x35d0) + 0x8b8);
    puVar13 = (uint *)((longlong)param_5 * 0x100 +
                      *(longlong *)(*(longlong *)(lVar1 + 0x3560) + 0x18));
    do {
      LOCK();
      uVar2 = *puVar13;
      *puVar13 = *puVar13 | 1;
      UNLOCK();
    } while ((uVar2 & 1) != 0);
    local_a0 = (float)puVar13[5];
    fStack_9c = (float)puVar13[6];
    fStack_98 = (float)puVar13[7];
    uStack_94 = puVar13[8];
    *puVar13 = 0;
    fVar22 = fStack_98 * *(float *)(lVar14 + 0x98) + *(float *)(lVar14 + 0xa8);
    fVar23 = local_a0 * *(float *)(lVar14 + 0x74) + fStack_9c * *(float *)(lVar14 + 0x84) +
             *(float *)(lVar14 + 0xa4);
    fVar21 = fStack_9c * *(float *)(lVar14 + 0x80) + local_a0 * *(float *)(lVar14 + 0x70) +
             *(float *)(lVar14 + 0xa0);
    local_b0 = CONCAT44(fVar23,fVar21);
    uStack_a8 = CONCAT44(DAT_180b27598,fVar22);
    local_190 = lVar17;
    if (((param_6 != '\0') && ((DAT_180da11d4 - 2U & 0xfffffffc) == 0)) && (DAT_180da11d4 != 4)) {
      FUN_1807377b0(&local_128,param_3);
      local_118 = (undefined4)local_128;
      uStack_114 = local_128._4_4_;
      uStack_110 = uStack_120;
      uStack_10c = uStack_11c;
      local_108 = (undefined4)param_3[6];
      uStack_104 = *(undefined4 *)((longlong)param_3 + 0x34);
      uStack_100 = (undefined4)param_3[7];
      uStack_fc = *(undefined4 *)((longlong)param_3 + 0x3c);
      iVar10 = _Mtx_lock(&DAT_180da41e8);
      if (iVar10 != 0) {
        std::_Throw_C_error(iVar10);
      }
      cVar9 = compression_encode_int_safe(&DAT_180da4238,0,&DAT_180adc110);
      if ((((cVar9 != '\0') &&
           (cVar9 = compression_encode_int_safe(&DAT_180da4238,0x11,&DAT_180adc100), cVar9 != '\0')) &&
          ((cVar9 = compression_encode_int_safe(&DAT_180da4238,param_2,&DAT_180d067e0), cVar9 != '\0' &&
           ((cVar9 = FUN_180742920(&DAT_180da4238,local_108,&DAT_180adc090), cVar9 != '\0' &&
            (cVar9 = FUN_180742920(&DAT_180da4238,uStack_104,&DAT_180adc090), cVar9 != '\0')))))) &&
         ((cVar9 = FUN_180742920(&DAT_180da4238,uStack_100,&DAT_180adc0a0), cVar9 != '\0' &&
          ((cVar9 = FUN_180691530(&DAT_180da4238,&local_118), cVar9 != '\0' &&
           (cVar9 = compression_encode_int_safe(&DAT_180da4238,param_4,&DAT_180adc130), cVar9 != '\0')))))) {
        compression_encode_int_safe(&DAT_180da4238,(int)param_5,&DAT_180adc0b0);
      }
      fVar6 = DAT_180b274e8;
      _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
      iVar10 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
      if (0 < iVar10) {
        lVar15 = 0;
        lVar14 = DAT_180da1998;
        do {
          lVar3 = *(longlong *)(lVar14 + lVar15 * 8);
          if ((((lVar3 != 0) && (*(char *)(*(longlong *)(lVar3 + 0x58f8) + 0x1c) != '\0')) &&
              (*(char *)(*(longlong *)(lVar3 + 0x58f8) + 0x25) != '\0')) &&
             (fVar19 = fVar23 - *(float *)(lVar3 + 0x5904),
             fVar20 = fVar21 - *(float *)(lVar3 + 0x5900),
             fVar18 = fVar22 - *(float *)(lVar3 + 0x5908),
             fVar20 * fVar20 + fVar19 * fVar19 + fVar18 * fVar18 < fVar6)) {
            FUN_1806981b0(lVar3,&DAT_180da4238);
            lVar14 = DAT_180da1998;
          }
          lVar15 = lVar15 + 1;
        } while (lVar15 < iVar10);
      }
      if (DAT_180da4d60 != 0) {
        FUN_18063ee20(DAT_180da1240);
      }
      _DAT_180da47fc = 0;
      memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
      iVar10 = _Mtx_unlock(&DAT_180da41e8);
      if (iVar10 != 0) {
        std::_Throw_C_error(iVar10);
      }
    }
    uVar11 = crash_write_dump(DAT_180d9d9a8,0x168,8,3);
    plVar12 = (longlong *)FUN_1802f17e0(uVar11);
    local_f0 = plVar12;
    if (plVar12 != (longlong *)0x0) {
      (**(code **)(*plVar12 + 0x28))(plVar12);
    }
    local_128 = &local_1a0;
    local_1a0 = local_1a8;
    if (local_1a8 != (longlong *)0x0) {
      (**(code **)(*local_1a8 + 0x28))();
    }
    FUN_1802f3330(plVar12,&local_1a0);
    lVar14 = param_3[1];
    plVar12[10] = *param_3;
    plVar12[0xb] = lVar14;
    lVar14 = param_3[3];
    plVar12[0xc] = param_3[2];
    plVar12[0xd] = lVar14;
    uVar4 = *(undefined4 *)((longlong)param_3 + 0x24);
    lVar14 = param_3[5];
    uVar5 = *(undefined4 *)((longlong)param_3 + 0x2c);
    *(int *)(plVar12 + 0xe) = (int)param_3[4];
    *(undefined4 *)((longlong)plVar12 + 0x74) = uVar4;
    *(int *)(plVar12 + 0xf) = (int)lVar14;
    *(undefined4 *)((longlong)plVar12 + 0x7c) = uVar5;
    uVar4 = *(undefined4 *)((longlong)param_3 + 0x34);
    lVar14 = param_3[7];
    uVar5 = *(undefined4 *)((longlong)param_3 + 0x3c);
    *(int *)(plVar12 + 0x10) = (int)param_3[6];
    *(undefined4 *)((longlong)plVar12 + 0x84) = uVar4;
    *(int *)(plVar12 + 0x11) = (int)lVar14;
    *(undefined4 *)((longlong)plVar12 + 0x8c) = uVar5;
    cVar9 = FUN_1802fc550(local_1a8);
    if (cVar9 != '\0') {
      local_148 = (longlong *)0x0;
      plStack_140 = (longlong *)0x0;
      local_138 = 0;
      local_130 = 3;
      FUN_18068da10(&local_148,lVar1 + 0x2d50);
      FUN_1802f41c0(plVar12,&local_148);
      plVar8 = plStack_140;
      plVar7 = local_148;
      param_1 = local_198;
      for (plVar16 = local_148; local_198 = param_1, plVar16 != plVar8; plVar16 = plVar16 + 1) {
        if ((longlong *)*plVar16 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar16 + 0x38))();
        }
        param_1 = local_198;
      }
      lVar17 = local_190;
      if (plVar7 != (longlong *)0x0) {
        FUN_18074b280(plVar7);
        param_1 = local_198;
        lVar17 = local_190;
      }
    }
    lVar1 = *(longlong *)(lVar1 + 0x35d0);
    FUN_18035af00(*(undefined8 *)(*(longlong *)(lVar1 + 0x8b8) + 0x298),param_5,plVar12,param_3);
    FUN_1805ab790(*(undefined8 *)(lVar1 + 0x940),lVar1);
    iVar10 = (int)local_1a8[7];
    if (iVar10 != -1) {
      uStack_17c = (undefined4)local_b0;
      uStack_178 = (undefined4)((ulonglong)local_b0 >> 0x20);
      uStack_174 = (undefined4)uStack_a8;
      uStack_170 = (undefined4)((ulonglong)uStack_a8 >> 0x20);
      uStack_16c = 1;
      uStack_168 = 0;
      uStack_160 = 0;
      local_e8 = CONCAT44(uStack_17c,iVar10);
      uStack_e0 = CONCAT44(uStack_174,uStack_178);
      local_d8 = uStack_170;
      uStack_d4 = 1;
      uStack_d0 = 0;
      uStack_cc = 0;
      local_c8 = 0;
      uStack_c4 = 0;
      uStack_c0 = 0;
      uStack_bc = DAT_180b26e1c;
      local_b8 = CONCAT44(local_150._4_4_,*(undefined4 *)(lVar17 + 0x3390 + param_1));
      local_180 = iVar10;
      if (-1 < iVar10) {
        FUN_180620440(&DAT_180da4e00,&local_e8,0,0);
      }
    }
    uVar11 = 1;
    (**(code **)(*plVar12 + 0x38))(plVar12);
  }
  if (local_1a8 != (longlong *)0x0) {
    (**(code **)(*local_1a8 + 0x38))();
  }
  return uVar11;
}




/* spawn_item_entity @ 0x1805c4000 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001805c4861) */
/* WARNING: Removing unreachable block (ram,0x0001805c487e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void spawn_item_entity(longlong param_1,longlong param_2,undefined4 param_3,PSRWLOCK param_4,
                  char param_5)

{
  longlong *plVar1;
  float fVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  PSRWLOCK pRVar14;
  PSRWLOCK pRVar15;
  PVOID *ppvVar16;
  PSRWLOCK pRVar17;
  PSRWLOCK pRVar18;
  char cVar19;
  int iVar20;
  PVOID pvVar21;
  undefined8 *puVar22;
  PSRWLOCK pRVar23;
  undefined8 uVar24;
  longlong lVar25;
  uint *puVar26;
  longlong lVar27;
  byte bVar28;
  PSRWLOCK pRVar29;
  ulonglong uVar30;
  longlong *plVar31;
  uint uVar32;
  PSRWLOCK pRVar33;
  PSRWLOCK *ppRVar34;
  PSRWLOCK pRVar35;
  uint uVar36;
  PSRWLOCK pRVar37;
  longlong *plVar38;
  uint uVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined1 auStack_498 [32];
  uint local_478;
  PSRWLOCK *local_470;
  PSRWLOCK *local_468;
  char local_458;
  uint local_454;
  bool local_450;
  char local_44f;
  longlong *local_448;
  PSRWLOCK local_440;
  longlong local_438;
  PSRWLOCK local_430;
  longlong local_428;
  PSRWLOCK local_420;
  PSRWLOCK local_418;
  undefined8 local_410;
  ulonglong local_408;
  longlong *local_400;
  longlong *local_3f8;
  PSRWLOCK local_3f0;
  PSRWLOCK local_3e8;
  PSRWLOCK pRStack_3e0;
  PSRWLOCK local_3d8;
  undefined4 local_3d0;
  int local_3c8;
  float local_3c4;
  PSRWLOCK local_3c0;
  PSRWLOCK pRStack_3b8;
  PSRWLOCK local_3b0;
  undefined4 local_3a8;
  PSRWLOCK local_3a0;
  PSRWLOCK pRStack_398;
  PSRWLOCK local_390;
  undefined4 local_388;
  longlong *local_380;
  longlong *local_378;
  PSRWLOCK local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined4 local_358;
  undefined4 local_350;
  undefined4 local_34c;
  undefined8 local_348;
  float local_340;
  undefined4 local_33c;
  longlong local_338;
  PSRWLOCK local_330;
  float local_328;
  float local_324;
  float local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  longlong *local_2d8;
  PSRWLOCK *local_2d0;
  undefined8 local_2c8;
  longlong lStack_2c0;
  undefined8 local_2b8;
  longlong lStack_2b0;
  longlong local_2a8;
  longlong lStack_2a0;
  undefined8 local_298;
  longlong lStack_290;
  PSRWLOCK local_288;
  undefined1 local_280;
  PSRWLOCK local_278;
  undefined1 local_270;
  RTL_SRWLOCK local_268 [2];
  undefined8 local_258;
  undefined8 uStack_250;
  longlong local_248;
  undefined8 uStack_240;
  float local_238;
  undefined1 local_234;
  longlong local_228;
  ulonglong uStack_220;
  longlong local_218;
  ulonglong uStack_210;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  PSRWLOCK local_1e8;
  undefined1 local_1e0;
  PSRWLOCK local_1d8;
  undefined1 local_1d0;
  undefined8 local_1c8;
  longlong *local_1c0;
  PSRWLOCK local_1b8;
  undefined1 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined1 local_168 [64];
  undefined1 local_128 [64];
  undefined8 local_e8;
  undefined8 uStack_e0;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  uint uStack_cc;
  ulonglong local_c8;
  
  local_1c8 = 0xfffffffffffffffe;
  local_c8 = DAT_180cfa388 ^ (ulonglong)auStack_498;
  local_408 = CONCAT44(local_408._4_4_,param_3);
  pRVar37 = (PSRWLOCK)0x0;
  local_454 = 0;
  plVar38 = *(longlong **)(*(longlong *)(param_2 + 0x880) + 0x8b8);
  local_448 = plVar38;
  local_438 = param_2;
  local_430 = param_4;
  local_428 = param_1;
  if (plVar38 == (longlong *)0x0) {
    local_270 = 0;
    local_278 = param_4;
    AcquireSRWLockExclusive(param_4);
    local_270 = 1;
    pRVar37 = param_4 + 1;
    local_418 = pRVar37;
    iVar20 = _Mtx_lock(pRVar37);
    if (iVar20 != 0) {
      std::_Throw_C_error(iVar20);
    }
    FUN_1805faea0(param_2,0,0);
    iVar20 = _Mtx_unlock(pRVar37);
    if (iVar20 != 0) {
      std::_Throw_C_error(iVar20);
    }
    ReleaseSRWLockExclusive(param_4);
  }
  else {
    *(undefined1 *)(param_2 + 0xc50) = 1;
    if (((DAT_180da11d4 - 2U & 0xfffffffc) != 0) || (DAT_180da11d4 == 4)) {
      FUN_1805fb660(param_2,0,param_4);
    }
    local_234 = 0;
    local_258 = _DAT_180b28730;
    uStack_250 = _UNK_180b28738;
    fVar43 = 0.0;
    local_238 = 0.0;
    local_248 = 0;
    uStack_240 = 0;
    fVar2 = *(float *)(plVar38 + 0xd);
    local_340 = DAT_180b27760;
    if ((DAT_180b27760 <= fVar2) && (local_340 = fVar2, DAT_180b274b8 <= fVar2)) {
      local_340 = DAT_180b274b8;
    }
    fVar2 = *(float *)((longlong)plVar38 + 100);
    fVar41 = DAT_180b27760;
    if ((DAT_180b27760 <= fVar2) && (fVar41 = fVar2, DAT_180b274f4 <= fVar2)) {
      fVar41 = DAT_180b274f4;
    }
    fVar2 = *(float *)(plVar38 + 0xc);
    fVar40 = DAT_180b27760;
    if ((DAT_180b27760 <= fVar2) && (fVar40 = fVar2, DAT_180b274f4 <= fVar2)) {
      fVar40 = DAT_180b274f4;
    }
    local_348 = (PSRWLOCK)CONCAT44(fVar41,fVar40);
    local_33c = 0x7f7fffff;
    local_1b0 = 1;
    local_1b8 = param_4;
    AcquireSRWLockShared(param_4);
    local_470 = (PSRWLOCK *)((ulonglong)local_470 & 0xffffffffffffff00);
    local_478 = 0x2071b1c9;
    scene_get_height_at_position(*(undefined8 *)(param_1 + 0x18),&local_348,0,local_268);
    ReleaseSRWLockShared(param_4);
    plVar1 = local_448;
    uVar36 = DAT_180b28950;
    fVar41 = DAT_180b26e80;
    fVar2 = DAT_180b26d1c;
    local_44f = '\0';
    pRVar23 = pRVar37;
    if (local_248 != 0) {
      pRVar23 = *(PSRWLOCK *)(local_248 + 0x10);
    }
    local_2d8 = plVar38 + 0xe;
    local_2c8 = *local_2d8;
    lStack_2c0 = plVar38[0xf];
    local_2b8 = plVar38[0x10];
    lStack_2b0 = plVar38[0x11];
    local_2a8 = plVar38[0x12];
    lStack_2a0 = plVar38[0x13];
    local_298 = plVar38[0x14];
    lStack_290 = plVar38[0x15];
    local_458 = param_5;
    pRVar29 = pRVar23;
    pRVar33 = pRVar37;
    if ((DAT_180da11d4 != 1) && (pRVar33 = (PSRWLOCK)0x0, DAT_180da11d4 != 4)) {
      local_458 = DAT_180b26d1c < (float)((uint)((float)lStack_290 - local_238) & DAT_180b28950);
      pRVar29 = pRVar37;
      if (!(bool)local_458) {
        lVar27 = *(longlong *)(local_438 + 0x588);
        lVar25 = (longlong)*(char *)(lVar27 + 0xf0);
        pRVar29 = pRVar23;
        pRVar33 = pRVar37;
        plVar38 = local_448;
        param_4 = local_430;
        if (0 < lVar25) {
          do {
            puVar26 = (uint *)((longlong)*(char *)((longlong)&pRVar33[0x1c].Ptr + lVar27 + 5) *
                               0x100 + *(longlong *)(plVar1[0x53] + 0x18));
            do {
              LOCK();
              uVar39 = *puVar26;
              *puVar26 = *puVar26 | 1;
              UNLOCK();
            } while ((uVar39 & 1) != 0);
            local_e8 = *(undefined8 *)(puVar26 + 1);
            uStack_e0 = *(undefined8 *)(puVar26 + 3);
            fVar40 = (float)puVar26[5];
            fVar6 = (float)puVar26[6];
            fStack_d0 = (float)puVar26[7];
            uStack_cc = puVar26[8];
            *puVar26 = 0;
            fVar42 = fStack_d0 * (float)lStack_2a0 + (float)lStack_290;
            local_1e8 = local_430;
            local_1e0 = 1;
            local_d8 = fVar40;
            fStack_d4 = fVar6;
            AcquireSRWLockShared(local_430);
            local_320 = fVar42 - fVar41;
            local_324 = fVar40 * local_2c8._4_4_ + fVar6 * local_2b8._4_4_ + local_298._4_4_;
            local_328 = fVar40 * (float)local_2c8 + fVar6 * (float)local_2b8 + (float)local_298;
            local_31c = 0x7f7fffff;
            local_470 = (PSRWLOCK *)((ulonglong)local_470 & 0xffffffffffffff00);
            local_478 = 0x2071b1c9;
            scene_get_height_at_position(*(undefined8 *)(local_428 + 0x18),&local_328,0,local_268);
            ReleaseSRWLockShared(local_430);
            pRVar35 = pRVar37;
            if (local_248 != 0) {
              pRVar35 = *(PSRWLOCK *)(local_248 + 0x10);
            }
            if (fVar2 < (float)((uint)(fVar42 - local_238) & uVar36)) {
LAB_1805c4451:
              local_458 = '\x01';
              break;
            }
            if (pRVar35 != (PSRWLOCK)0x0) {
              if (pRVar29 == (PSRWLOCK)0x0) {
                pvVar21 = pRVar35[0x4f].Ptr;
LAB_1805c4436:
                if ((pvVar21 != (PVOID)0x0) && ((*(byte *)((longlong)pvVar21 + 0x18) & 0x18) != 0))
                goto LAB_1805c4451;
              }
              else if (pRVar35 != pRVar29) {
                pRVar17 = pRVar35[0x2e].Ptr;
                pRVar14 = pRVar35;
                while (pRVar18 = pRVar17, pRVar18 != (PSRWLOCK)0x0) {
                  pRVar14 = pRVar18;
                  pRVar17 = pRVar18[0x2e].Ptr;
                }
                pRVar18 = pRVar29[0x2e].Ptr;
                pRVar17 = pRVar29;
                while (pRVar15 = pRVar18, pRVar15 != (PSRWLOCK)0x0) {
                  pRVar17 = pRVar15;
                  pRVar18 = pRVar15[0x2e].Ptr;
                }
                if (pRVar14 != pRVar17) {
                  if ((pRVar35[0x4f].Ptr != (PVOID)0x0) &&
                     ((*(byte *)((longlong)pRVar35[0x4f].Ptr + 0x18) & 0x18) != 0))
                  goto LAB_1805c4451;
                  pvVar21 = pRVar29[0x4f].Ptr;
                  goto LAB_1805c4436;
                }
              }
            }
            pRVar33 = (PSRWLOCK)((longlong)&pRVar33->Ptr + 1);
            pRVar29 = pRVar35;
          } while ((longlong)pRVar33 < lVar25);
          pRVar29 = pRVar23;
          plVar38 = local_448;
          pRVar33 = (PSRWLOCK)(ulonglong)local_454;
          param_4 = local_430;
        }
      }
    }
    uVar36 = (uint)pRVar33;
    local_450 = (byte)((*(byte *)(*(longlong *)(local_438 + 0x20) + 0x40) & 3) - 2) < 2;
    if ((pRVar29 != (PSRWLOCK)0x0) && (local_450)) {
      local_458 = '\x01';
      local_450 = false;
    }
    cVar19 = local_458;
    if (local_450) {
      pRVar29 = pRVar37;
    }
    local_348 = pRVar29;
    if ((pRVar29 != (PSRWLOCK)0x0) && (pRVar29[0x4f].Ptr != (PVOID)0x0)) {
      uVar39 = *(uint *)((longlong)pRVar29[0x4f].Ptr + 0x18);
      if ((uVar39 & 8) == 0) {
        if ((uVar39 & 0x10) != 0) {
          local_1d0 = 1;
          local_1d8 = param_4;
          AcquireSRWLockShared(param_4);
          FUN_18035a920(plVar38[0x53],plVar38 + 0xe,1);
          ReleaseSRWLockShared(param_4);
        }
      }
      else {
        cVar19 = '\x01';
        local_458 = '\x01';
      }
    }
    local_3a0 = (PSRWLOCK)0x0;
    pRStack_398 = (PSRWLOCK)0x0;
    local_390 = (PSRWLOCK)0x0;
    local_388 = 3;
    local_3c0 = (PSRWLOCK)0x0;
    pRStack_3b8 = (PSRWLOCK)0x0;
    local_3b0 = (PSRWLOCK)0x0;
    local_3a8 = 3;
    local_3f8 = (longlong *)0x0;
    local_3f0 = (PSRWLOCK)0x0;
    local_418 = (PSRWLOCK)&local_3e8;
    local_3e8 = (PSRWLOCK)0x0;
    pRStack_3e0 = (PSRWLOCK)0x0;
    local_3d8 = (PSRWLOCK)0x0;
    local_3d0 = 3;
    local_400 = plVar38;
    (**(code **)(*plVar38 + 0x28))(plVar38);
    local_400 = local_3f8;
    plVar1 = plVar38;
    if (local_3f8 != (longlong *)0x0) {
      lVar27 = *local_3f8;
      local_3f8 = plVar38;
      (**(code **)(lVar27 + 0x38))();
      plVar1 = local_3f8;
    }
    local_3f8 = plVar1;
    if (pRVar29 != (PSRWLOCK)0x0) {
      local_440 = pRVar29;
      (**(code **)((longlong)pRVar29->Ptr + 0x28))(pRVar29);
    }
    local_440 = local_3f0;
    pRVar23 = pRVar29;
    if (local_3f0 != (PSRWLOCK)0x0) {
      ppvVar16 = &local_3f0->Ptr;
      local_3f0 = pRVar29;
      (**(code **)((longlong)*ppvVar16 + 0x38))();
      pRVar23 = local_3f0;
    }
    local_3f0 = pRVar23;
    local_3c8 = -1;
    local_3c4 = (float)((&DAT_180d9d9c0)[*(int *)(local_428 + 0x10448c0)] -
                       *(longlong *)(local_428 + 0x10448b8)) * DAT_180b26804;
    *(undefined1 *)((longlong)plVar38 + 0x30c) = 0;
    pRVar23 = pRVar37;
    pRVar35 = pRVar37;
    if (plVar38[0x3c] - plVar38[0x3b] >> 3 != 0) {
      do {
        iVar20 = (int)pRVar35;
        FUN_180342790(*(undefined8 *)((longlong)&pRVar23->Ptr + plVar38[0x3b]),0,1);
        pRVar23 = pRVar23 + 1;
        pRVar35 = (PSRWLOCK)(ulonglong)(iVar20 + 1U);
      } while ((ulonglong)(longlong)(int)(iVar20 + 1U) <
               (ulonglong)(plVar38[0x3c] - plVar38[0x3b] >> 3));
    }
    uVar39 = *(uint *)((longlong)plVar38 + 0x2d4);
    *(uint *)((longlong)plVar38 + 0x2d4) = uVar39 | 0x20400000;
    FUN_18034a790(plVar38,uVar39);
    FUN_18034a920(plVar38,uVar39);
    local_280 = 0;
    local_288 = param_4;
    AcquireSRWLockExclusive(param_4);
    local_280 = 1;
    param_4 = param_4 + 1;
    local_330 = param_4;
    iVar20 = _Mtx_lock(param_4);
    if (iVar20 != 0) {
      std::_Throw_C_error(iVar20);
    }
    lVar27 = local_438;
    if (*(longlong *)(local_438 + 0xb80) != 0) {
      lVar25 = *(longlong *)(local_438 + 0x880);
      uVar30 = 0;
      pRVar23 = pRVar37;
      do {
        ppRVar34 = *(PSRWLOCK **)(lVar27 + 0xb80);
        if (((ulonglong)ppRVar34[0x80] >> (uVar30 & 0x3f) & 1) != 0) {
          FUN_1803602f0(*(undefined8 *)(*(longlong *)(lVar25 + 0x8b8) + 0x298),uVar30,
                        *(undefined8 *)((longlong)ppRVar34 + (longlong)pRVar23));
          FUN_1805ab790(*(undefined8 *)(lVar25 + 0x940),lVar25);
          ppRVar34 = *(PSRWLOCK **)(lVar27 + 0xb80);
        }
        param_4 = local_330;
        bVar28 = (char)uVar30 + 1;
        uVar30 = (ulonglong)bVar28;
        pRVar23 = pRVar23 + 2;
      } while ((char)bVar28 < '@');
      local_418 = (PSRWLOCK)ppRVar34;
      if (ppRVar34 != (PSRWLOCK *)0x0) {
        _eh_vector_destructor_iterator_(ppRVar34,0x10,0x40,FUN_180616d40);
        FUN_18074b280(ppRVar34);
      }
      *(undefined8 *)(local_438 + 0xb80) = 0;
      pRVar29 = local_348;
      plVar38 = local_448;
      cVar19 = local_458;
    }
    lVar27 = local_438;
    if (*(char *)(local_428 + 0x1044d0e) == '\0') {
      FUN_18061c520(*(undefined8 *)(local_438 + 0x880),local_428);
    }
    if (((cVar19 == '\0') || (local_450 != false)) && (param_5 == '\0')) {
      if (((pRVar29 != (PSRWLOCK)0x0) && (pRVar29[0x4f].Ptr != (PVOID)0x0)) &&
         ((*(byte *)((longlong)pRVar29[0x4f].Ptr + 0x18) & 0x18) != 0)) {
        FUN_180342dc0(pRVar29,plVar38,1);
        local_44f = '\x01';
      }
      lVar27 = local_428;
      FUN_1805d0b50(local_428,1);
      iVar20 = (int)local_408;
      if (iVar20 < 0) {
        local_408 = (*(longlong *)(lVar27 + 0x1044e58) - *(longlong *)(lVar27 + 0x1044e50)) / 0x38;
      }
      else {
        plVar1 = (longlong *)(lVar27 + 0x1044e50);
        lVar25 = *(longlong *)(lVar27 + 0x1044e58) - *plVar1;
        while ((ulonglong)(lVar25 / 0x38) < (ulonglong)(longlong)iVar20) {
          local_418 = (PSRWLOCK)&local_370;
          local_454 = (uint)pRVar33 | 1;
          local_338 = 0;
          local_358 = 3;
          local_360 = 0;
          uStack_368 = 0;
          local_370 = (PSRWLOCK)0x0;
          local_378 = (longlong *)0x0;
          local_380 = (longlong *)0x0;
          local_420 = (PSRWLOCK)0x0;
          local_34c = 0x7f7fffff;
          puVar22 = *(undefined8 **)(lVar27 + 0x1044e58);
          if (puVar22 < *(undefined8 **)(lVar27 + 0x1044e60)) {
            *(undefined8 **)(lVar27 + 0x1044e58) = puVar22 + 7;
            *puVar22 = 0;
            local_380 = (longlong *)0x0;
            puVar22[1] = 0;
            local_378 = (longlong *)0x0;
            local_348 = (PSRWLOCK)(puVar22 + 2);
            local_348->Ptr = (PVOID)0x0;
            puVar22[3] = 0;
            puVar22[4] = 0;
            *(undefined4 *)(puVar22 + 5) = 3;
            local_370 = local_348->Ptr;
            local_348->Ptr = (PVOID)0x0;
            uStack_368 = puVar22[3];
            puVar22[3] = 0;
            local_360 = puVar22[4];
            puVar22[4] = 0;
            local_358 = *(undefined4 *)(puVar22 + 5);
            *(undefined4 *)(puVar22 + 5) = 3;
            *(undefined4 *)(puVar22 + 6) = local_350;
            *(undefined4 *)((longlong)puVar22 + 0x34) = 0x7f7fffff;
          }
          else {
            FUN_1805da0d0(plVar1,&local_380);
          }
          uVar36 = (uint)pRVar33 & 0xfffffffe;
          pRVar33 = (PSRWLOCK)(ulonglong)uVar36;
          local_418 = (PSRWLOCK)&local_370;
          local_454 = uVar36;
          vector_release_pointers(&local_370);
          if (local_378 != (longlong *)0x0) {
            (**(code **)(*local_378 + 0x38))();
          }
          if (local_380 != (longlong *)0x0) {
            (**(code **)(*local_380 + 0x38))();
          }
          lVar25 = *(longlong *)(lVar27 + 0x1044e58) - *plVar1;
        }
      }
      lVar25 = local_438;
      FUN_18061c740(*(undefined8 *)(local_438 + 0x880));
      lVar27 = DAT_180d9d970;
      iVar20 = *(int *)(lVar25 + 0x18);
      local_410 = CONCAT44(local_410._4_4_,iVar20);
      if ((iVar20 != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x30))(iVar20);
      }
      uVar30 = local_408;
      local_454 = uVar36 | 2;
      (**(code **)(lVar27 + 0x230))
                (*(undefined4 *)(local_428 + 0x1184a30),iVar20,local_408 & 0xffffffff);
      uVar36 = uVar36 & 0xfffffffd;
      local_454 = uVar36;
      if ((iVar20 != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x18))(iVar20);
      }
      if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
        iVar20 = _Mtx_lock(&DAT_180da41e8);
        if (iVar20 != 0) {
          std::_Throw_C_error(iVar20);
        }
        FUN_180691040(&DAT_180da4238,*(undefined4 *)(lVar25 + 0x10),uVar30 & 0xffffffff,0);
        _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
        iVar20 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
        lVar27 = DAT_180da1998;
        pRVar23 = pRVar37;
        if (0 < iVar20) {
          do {
            lVar3 = *(longlong *)(lVar27 + (longlong)pRVar23 * 8);
            if ((lVar3 != 0) && (*(char *)(*(longlong *)(lVar3 + 0x58f8) + 0x1c) != '\0')) {
              FUN_180698340(lVar3,&DAT_180da4238);
              lVar27 = DAT_180da1998;
            }
            pRVar23 = (PSRWLOCK)((longlong)&pRVar23->Ptr + 1);
          } while ((longlong)pRVar23 < (longlong)iVar20);
        }
        if (DAT_180da4d60 != 0) {
          FUN_18063ee20(DAT_180da1240);
        }
        _DAT_180da47fc = 0;
        memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
        iVar20 = _Mtx_unlock(&DAT_180da41e8);
        if (iVar20 != 0) {
          std::_Throw_C_error(iVar20);
        }
      }
      iVar20 = (int)(*(longlong *)(*(longlong *)(lVar25 + 0x880) + 0x818) -
                     *(longlong *)(*(longlong *)(lVar25 + 0x880) + 0x810) >> 3);
      local_338 = (longlong)iVar20;
      if (0 < iVar20) {
        local_410 = 0;
        lVar27 = local_438;
        do {
          plVar1 = (longlong *)
                   **(longlong **)
                     (*(longlong *)(*(longlong *)(lVar27 + 0x880) + 0x810) + local_410 * 8);
          local_1c0 = plVar1;
          if (plVar1 != (longlong *)0x0) {
            (**(code **)(*plVar1 + 0x28))(plVar1);
          }
          uVar39 = uVar36 & 0xfffffff7 | 4;
          lVar25 = plVar1[0x43];
          pRVar23 = pRVar37;
          pRVar33 = pRVar37;
          local_454 = uVar39;
          if (plVar1[0x44] - lVar25 >> 3 == 0) {
LAB_1805c4c22:
            plVar4 = *(longlong **)
                      (*(longlong *)
                        (*(longlong *)(*(longlong *)(lVar27 + 0x880) + 0x810) + local_410 * 8) +
                      0x58);
            local_2d0 = (PSRWLOCK *)plVar4;
            if (plVar4 != (longlong *)0x0) {
              (**(code **)(*plVar4 + 0x28))(plVar4);
            }
            uVar39 = uVar36 & 0xfffffff7 | 0x24;
            local_454 = uVar39 & 0xffffffdf | 0x10;
            local_2e0 = (undefined4)local_2d8[7];
            local_2e4 = *(undefined4 *)((longlong)local_2d8 + 0x34);
            local_2e8 = (undefined4)local_2d8[6];
            local_2f0 = (undefined4)local_2d8[5];
            local_2f4 = *(undefined4 *)((longlong)local_2d8 + 0x24);
            local_2f8 = (undefined4)local_2d8[4];
            local_300 = (undefined4)local_2d8[3];
            local_304 = *(undefined4 *)((longlong)local_2d8 + 0x14);
            local_308 = (undefined4)local_2d8[2];
            local_310 = (undefined4)local_2d8[1];
            local_314 = *(undefined4 *)((longlong)local_2d8 + 4);
            local_318 = (undefined4)*local_2d8;
            local_30c = 0;
            local_2fc = 0;
            local_2ec = 0;
            local_2dc = 0x3f800000;
            matrix4_inverse(&local_318,local_168);
            local_228 = plVar1[0xe];
            local_218 = plVar1[0x10];
            local_208 = (undefined4)plVar1[0x12];
            uStack_204 = *(undefined4 *)((longlong)plVar1 + 0x94);
            uStack_200 = (undefined4)plVar1[0x13];
            local_1f8 = (undefined4)plVar1[0x14];
            uStack_1f4 = *(undefined4 *)((longlong)plVar1 + 0xa4);
            uStack_1f0 = (undefined4)plVar1[0x15];
            uStack_220 = plVar1[0xf] & 0xffffffff;
            uStack_210 = plVar1[0x11] & 0xffffffff;
            uStack_1fc = 0;
            uStack_1ec = 0x3f800000;
            puVar22 = (undefined8 *)matrix4_multiply(&local_228,local_128,local_168);
            uVar24 = *puVar22;
            uVar7 = puVar22[1];
            uVar8 = puVar22[2];
            uVar9 = puVar22[3];
            uVar10 = puVar22[4];
            uVar11 = puVar22[5];
            uVar12 = puVar22[6];
            uVar13 = puVar22[7];
            local_1a8 = uVar24;
            uStack_1a0 = uVar7;
            local_198 = uVar8;
            uStack_190 = uVar9;
            local_188 = uVar10;
            uStack_180 = uVar11;
            local_178 = uVar12;
            uStack_170 = uVar13;
            iVar20 = (**(code **)(*plVar4 + 0xa0))(plVar4);
            if (iVar20 == 0) {
              plVar38 = (longlong *)plVar4[8];
              for (plVar31 = (longlong *)plVar4[7]; plVar31 != plVar38; plVar31 = plVar31 + 2) {
                lVar27 = *plVar31;
                uVar36 = *(uint *)(lVar27 + 0x100) & 0xfbffffff;
                *(uint *)(lVar27 + 0x100) = uVar36;
                cVar19 = matrix_is_identity(&local_1a8);
                if (cVar19 == '\0') {
                  *(uint *)(lVar27 + 0x100) = uVar36 | 0x4000000;
                }
                *(undefined8 *)(lVar27 + 0x120) = uVar24;
                *(undefined8 *)(lVar27 + 0x128) = uVar7;
                *(undefined8 *)(lVar27 + 0x130) = uVar8;
                *(undefined8 *)(lVar27 + 0x138) = uVar9;
                *(undefined8 *)(lVar27 + 0x140) = uVar10;
                *(undefined8 *)(lVar27 + 0x148) = uVar11;
                *(undefined8 *)(lVar27 + 0x150) = uVar12;
                *(undefined8 *)(lVar27 + 0x158) = uVar13;
                plVar5 = *(longlong **)(lVar27 + 0x1c8);
                if (plVar5 != (longlong *)0x0) {
                  if (*(code **)(*plVar5 + 0x170) == FUN_1802b87a0) {
                    FUN_1802b8050(plVar5,(longlong)plVar5 + 0x214,0);
                  }
                  else {
                    (**(code **)(*plVar5 + 0x170))();
                  }
                }
                lVar27 = local_438;
              }
            }
            local_478 = local_478 & 0xffffff00;
            FUN_180345110(plVar1,1,1);
            if (pRStack_3b8 < local_3b0) {
              pRVar23 = pRStack_3b8 + 1;
              pRStack_3b8->Ptr = plVar4;
              pRStack_3b8 = pRVar23;
              if (plVar4 != (longlong *)0x0) {
                (**(code **)(*plVar4 + 0x28))(plVar4);
              }
            }
            else {
              lVar25 = (longlong)pRStack_3b8 - (longlong)local_3c0 >> 3;
              if (lVar25 == 0) {
                local_400 = (longlong *)0x1;
LAB_1805c51b2:
                pRVar23 = (PSRWLOCK)
                          crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)local_400 * 8,(undefined1)local_3a8)
                ;
                pRVar33 = local_3c0;
                local_440 = pRVar23;
              }
              else {
                local_400 = (longlong *)(lVar25 * 2);
                if (local_400 != (longlong *)0x0) goto LAB_1805c51b2;
                local_440 = (PSRWLOCK)0x0;
                pRVar23 = local_440;
                pRVar33 = local_3c0;
              }
              for (; pRVar33 != pRStack_3b8; pRVar33 = pRVar33 + 1) {
                pRVar23->Ptr = pRVar33->Ptr;
                pRVar33->Ptr = (PVOID)0x0;
                pRVar23 = pRVar23 + 1;
              }
              pRVar23->Ptr = plVar4;
              if (plVar4 != (longlong *)0x0) {
                (**(code **)(*plVar4 + 0x28))(plVar4);
              }
              pRVar33 = pRStack_3b8;
              local_420 = pRVar23 + 1;
              for (pRVar23 = local_3c0; pRVar23 != pRVar33; pRVar23 = pRVar23 + 1) {
                if (pRVar23->Ptr != (longlong *)0x0) {
                  (**(code **)(*(longlong *)pRVar23->Ptr + 0x38))();
                }
              }
              if (local_3c0 != (PSRWLOCK)0x0) {
                FUN_18074b280(local_3c0);
              }
              local_3c0 = local_440;
              pRStack_3b8 = local_420;
              local_3b0 = local_440 + (longlong)local_400;
            }
            uVar39 = uVar39 & 0xffffffcf;
            plVar38 = local_448;
            if (plVar4 != (longlong *)0x0) {
              local_454 = uVar39;
              (**(code **)(*plVar4 + 0x38))(plVar4);
              plVar38 = local_448;
            }
          }
          else {
            while ((lVar3 = *(longlong *)(*(longlong *)((longlong)&pRVar23->Ptr + lVar25) + 0x10),
                   *(int *)(lVar3 + 0x18) != 0x11 ||
                   (iVar20 = strcmp(*(char **)(lVar3 + 0x10),"SpawnedItemEntity"), iVar20 != 0))) {
              uVar32 = (int)pRVar33 + 1;
              pRVar23 = pRVar23 + 1;
              pRVar33 = (PSRWLOCK)(ulonglong)uVar32;
              if ((ulonglong)(plVar1[0x44] - lVar25 >> 3) <= (ulonglong)(longlong)(int)uVar32)
              goto LAB_1805c4c22;
            }
            local_470 = (PSRWLOCK *)CONCAT44(local_470._4_4_,0x13);
            local_478 = local_478 & 0xffffff00;
            FUN_180346f50(plVar1[0x2e],plVar1,1);
            uVar36 = *(uint *)((longlong)plVar1 + 0x2d4);
            *(uint *)((longlong)plVar1 + 0x2d4) = uVar36 & 0xefffffff;
            FUN_18034a790(plVar1,uVar36);
            FUN_18034a920(plVar1,uVar36);
            FUN_18034a630(plVar1,1);
            if (pRStack_3e0 < local_3d8) {
              pRStack_3e0->Ptr = plVar1;
              pRStack_3e0 = pRStack_3e0 + 1;
              (**(code **)(*plVar1 + 0x28))(plVar1);
              goto LAB_1805c505a;
            }
            lVar25 = (longlong)pRStack_3e0 - (longlong)local_3e8 >> 3;
            if (lVar25 == 0) {
              local_440 = (PSRWLOCK)0x1;
            }
            else {
              local_440 = (PSRWLOCK)(lVar25 * 2);
              pRVar23 = pRVar37;
              pRVar33 = local_3e8;
              pRVar29 = pRVar37;
              if (local_440 == (PSRWLOCK)0x0) goto joined_r0x0001805c4fd6;
            }
            pRVar23 = (PSRWLOCK)
                      crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)local_440 * 8,(undefined1)local_3d0);
            pRVar33 = local_3e8;
            pRVar29 = pRVar23;
joined_r0x0001805c4fd6:
            for (; pRVar33 != pRStack_3e0; pRVar33 = pRVar33 + 1) {
              pRVar23->Ptr = pRVar33->Ptr;
              pRVar33->Ptr = (PVOID)0x0;
              pRVar23 = pRVar23 + 1;
            }
            pRVar23->Ptr = plVar1;
            (**(code **)(*plVar1 + 0x28))(plVar1);
            pRVar33 = pRStack_3e0;
            local_420 = pRVar23 + 1;
            for (pRVar23 = local_3e8; pRVar23 != pRVar33; pRVar23 = pRVar23 + 1) {
              if (pRVar23->Ptr != (longlong *)0x0) {
                (**(code **)(*(longlong *)pRVar23->Ptr + 0x38))();
              }
            }
            if (local_3e8 != (PSRWLOCK)0x0) {
              FUN_18074b280(local_3e8);
            }
            pRStack_3e0 = local_420;
            local_3d8 = pRVar29 + (longlong)local_440;
            local_3e8 = pRVar29;
LAB_1805c505a:
            if (pRStack_398 < local_390) {
              pRStack_398->Ptr = plVar1;
              pRStack_398 = pRStack_398 + 1;
              (**(code **)(*plVar1 + 0x28))(plVar1);
            }
            else {
              lVar25 = (longlong)pRStack_398 - (longlong)local_3a0 >> 3;
              if (lVar25 == 0) {
                local_440 = (PSRWLOCK)0x1;
LAB_1805c50a9:
                pRVar23 = (PSRWLOCK)
                          crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)local_440 * 8,(undefined1)local_388)
                ;
                pRVar33 = local_3a0;
                pRVar29 = pRVar23;
              }
              else {
                local_440 = (PSRWLOCK)(lVar25 * 2);
                pRVar23 = pRVar37;
                pRVar33 = local_3a0;
                pRVar29 = pRVar37;
                if (local_440 != (PSRWLOCK)0x0) goto LAB_1805c50a9;
              }
              for (; pRVar33 != pRStack_398; pRVar33 = pRVar33 + 1) {
                pRVar23->Ptr = pRVar33->Ptr;
                pRVar33->Ptr = (PVOID)0x0;
                pRVar23 = pRVar23 + 1;
              }
              pRVar23->Ptr = plVar1;
              (**(code **)(*plVar1 + 0x28))(plVar1);
              pRVar33 = pRStack_398;
              local_420 = pRVar23 + 1;
              for (pRVar23 = local_3a0; pRVar23 != pRVar33; pRVar23 = pRVar23 + 1) {
                if (pRVar23->Ptr != (longlong *)0x0) {
                  (**(code **)(*(longlong *)pRVar23->Ptr + 0x38))();
                }
              }
              if (local_3a0 != (PSRWLOCK)0x0) {
                FUN_18074b280(local_3a0);
              }
              pRStack_398 = local_420;
              local_390 = pRVar29 + (longlong)local_440;
              local_3a0 = pRVar29;
            }
            plVar38 = local_448;
            if (local_448[0x2e] != 0) {
              FUN_180342dc0(local_448[0x2e],plVar1,1,0);
            }
          }
          uVar36 = uVar39 & 0xfffffffb;
          local_454 = uVar36;
          if (plVar1 != (longlong *)0x0) {
            (**(code **)(*plVar1 + 0x38))(plVar1);
          }
          local_410 = local_410 + 1;
          param_4 = local_330;
        } while (local_410 < local_338);
      }
      cVar19 = local_44f;
      if (local_44f != '\0') {
        *(undefined1 *)((longlong)plVar38 + 0x30c) = 1;
        pRVar23 = pRVar37;
        if (plVar38[0x3c] - plVar38[0x3b] >> 3 != 0) {
          do {
            FUN_180342790(*(undefined8 *)((longlong)&pRVar37->Ptr + plVar38[0x3b]),1);
            uVar36 = (int)pRVar23 + 1;
            pRVar37 = pRVar37 + 1;
            pRVar23 = (PSRWLOCK)(ulonglong)uVar36;
          } while ((ulonglong)(longlong)(int)uVar36 <
                   (ulonglong)(plVar38[0x3c] - plVar38[0x3b] >> 3));
        }
        uVar36 = *(uint *)((longlong)plVar38 + 0x2d4);
        *(uint *)((longlong)plVar38 + 0x2d4) = uVar36 & 0xdfffffff;
        FUN_18034a790(plVar38,uVar36);
        FUN_18034a920(plVar38,uVar36);
      }
      lVar27 = local_438;
      FUN_18061a7a0(*(undefined8 *)(local_438 + 0x880),0);
      lVar3 = local_428;
      lVar25 = *(longlong *)(*(longlong *)(*(longlong *)(local_428 + 0x18) + 0x688) + 0x2d30);
      if (lVar25 != 0) {
        if (local_450 != false) {
          *(ushort *)(plVar38[0x53] + 0xa8) = *(ushort *)(plVar38[0x53] + 0xa8) & 0xfff7;
          fVar43 = *(float *)(*(longlong *)(lVar27 + 0x880) + 0x8d0) * DAT_180b26ed8;
        }
        if (((*(uint *)(lVar27 + 0x564) & 0x800000) == 0) &&
           (*(int *)(local_428 + 0x1184a38) != *(int *)(lVar27 + 0x10))) {
          uVar24 = 0;
        }
        else {
          uVar24 = 1;
        }
        if (*(int *)(lVar25 + 0x7e8) == 0) {
          local_3c8 = -1;
        }
        else {
          local_468 = &local_3c0;
          local_470 = &local_3a0;
          local_478 = CONCAT31(local_478._1_3_,cVar19);
          local_3c8 = setup_agent_shadow_meshes_2(lVar25,plVar38,uVar24,fVar43);
        }
      }
      if (*(char *)(lVar3 + 0x1044d0e) == '\0') {
        FUN_1805faea0(lVar27,1,-1 < local_3c8);
        uVar30 = *(ulonglong *)(lVar3 + 0x1044e58);
        if ((ulonglong)(longlong)(int)local_408 <
            (ulonglong)((longlong)(uVar30 - *(longlong *)(lVar3 + 0x1044e50)) / 0x38)) {
          FUN_1805c5680((longlong)(int)local_408 * 0x38 + *(longlong *)(lVar3 + 0x1044e50));
          FUN_1805d0b50(lVar3,0);
        }
        else if (uVar30 < *(ulonglong *)(lVar3 + 0x1044e60)) {
          *(ulonglong *)(lVar3 + 0x1044e58) = uVar30 + 0x38;
          FUN_1805d93d0(uVar30);
          FUN_1805d0b50(lVar3,0);
        }
        else {
          FUN_1805da310(lVar3 + 0x1044e50,&local_3f8);
          FUN_1805d0b50(lVar3,0);
        }
      }
      else {
        FUN_1805ab790(lVar3 + 0x20,*(undefined8 *)(lVar27 + 0x880));
      }
    }
    else if (*(char *)(local_428 + 0x1044d0e) == '\0') {
      if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
        uVar24 = FUN_180638b00(&DAT_180da1260);
        FUN_180691040(uVar24,*(undefined4 *)(lVar27 + 0x10),0xffffffff,1);
        FUN_180638b30(&DAT_180da1260,0x10,0,1);
      }
      FUN_1805fb240(lVar27,0);
    }
    *(undefined1 *)(*(longlong *)(lVar27 + 0x908) + 0x1c9) = 0;
    iVar20 = _Mtx_unlock(param_4);
    if (iVar20 != 0) {
      std::_Throw_C_error(iVar20);
    }
    ReleaseSRWLockExclusive(local_430);
    local_2d0 = &local_3e8;
    vector_release_pointers(&local_3e8);
    if (local_3f0 != (PSRWLOCK)0x0) {
      (**(code **)((longlong)local_3f0->Ptr + 0x38))();
    }
    if (local_3f8 != (longlong *)0x0) {
      (**(code **)(*local_3f8 + 0x38))();
    }
    vector_release_pointers(&local_3c0);
    vector_release_pointers(&local_3a0);
  }
  return;
}




/* FUN_1805c5680 @ 0x1805c5680 */

longlong * FUN_1805c5680(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = *param_2;
  *param_2 = 0;
  plVar3 = (longlong *)*param_1;
  *param_1 = lVar2;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar2 = param_2[1];
  param_2[1] = 0;
  plVar3 = (longlong *)param_1[1];
  param_1[1] = lVar2;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = param_2 + 2;
  plVar1 = param_1 + 2;
  if (plVar1 != plVar3) {
    FUN_18028b7a0(plVar1);
    lVar2 = *plVar1;
    *plVar1 = *plVar3;
    *plVar3 = lVar2;
    lVar2 = param_1[3];
    param_1[3] = param_2[3];
    param_2[3] = lVar2;
    lVar2 = param_1[4];
    param_1[4] = param_2[4];
    param_2[4] = lVar2;
    lVar2 = param_1[5];
    *(int *)(param_1 + 5) = (int)param_2[5];
    *(int *)(param_2 + 5) = (int)lVar2;
  }
  *(int *)(param_1 + 6) = (int)param_2[6];
  *(undefined4 *)((longlong)param_1 + 0x34) = *(undefined4 *)((longlong)param_2 + 0x34);
  return param_1;
}




/* FUN_1805c5760 @ 0x1805c5760 */

void FUN_1805c5760(longlong param_1,int param_2)

{
  longlong lVar1;
  uint *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined1 uVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  longlong lVar16;
  uint uVar17;
  longlong lVar18;
  uint uVar19;
  longlong lVar20;
  undefined8 *puVar21;
  undefined4 uVar22;
  undefined8 local_328;
  longlong lStack_320;
  uint local_318;
  undefined4 uStack_314;
  longlong lStack_310;
  undefined8 local_308 [90];
  
  lVar16 = DAT_180da1250;
  if (((-1 < param_2) && (lVar12 = (longlong)param_2, param_2 < *(int *)(param_1 + 0x62da44))) &&
     (-1 < *(short *)(param_1 + 0x62ca50 + lVar12 * 2))) {
    lVar13 = lVar12 * 0xc60;
    lVar18 = *(longlong *)(lVar13 + 0x35d0 + param_1);
    if (((lVar18 != 0) && (*(char *)(lVar18 + 0x8ce) != '\0')) &&
       (*(longlong *)(lVar13 + 0x32d8 + param_1) != 0)) {
      lVar13 = param_1 + 0x2d50 + lVar13;
      lVar18 = *(longlong *)(DAT_180da1250 + 0x4c4d0);
      *(undefined4 *)(lVar13 + 0x220) = *(undefined4 *)(DAT_180da1250 + 0x4c4dc);
      *(undefined4 *)(lVar13 + 0x224) = *(undefined4 *)(lVar16 + 0x4c4e0);
      if (*(int *)(lVar13 + 0x5f0) == 0) {
        iVar11 = FUN_18059bc10();
        if (iVar11 < *(int *)(param_1 + 0x62da44)) {
          do {
            puVar2 = (uint *)((longlong)iVar11 * 0x2c8 + 0xed3f88 + param_1);
            *puVar2 = *puVar2 & 0xfffffffe;
            iVar11 = (int)*(short *)(param_1 + 0x62ca50 + (longlong)iVar11 * 2);
          } while (iVar11 < *(int *)(param_1 + 0x62da44));
        }
        if (*(int *)(param_1 + 0x10d236c) != 0) {
          lVar1 = param_1 + 0x1046368;
          uVar19 = *(int *)(param_1 + 0x10d236c) + *(uint *)(param_1 + 0x10d2368) & 0x800003ff;
          if ((int)uVar19 < 0) {
            uVar19 = (uVar19 - 1 | 0xfffffc00) + 1;
          }
          local_318 = uVar19 + 0x3ff & 0x800003ff;
          if ((int)local_318 < 0) {
            local_318 = (local_318 - 1 | 0xfffffc00) + 1;
          }
          uVar17 = *(int *)(param_1 + 0x1184374) + *(int *)(param_1 + 0x1184370) & 0x800003ff;
          if ((int)uVar17 < 0) {
            uVar17 = (uVar17 - 1 | 0xfffffc00) + 1;
          }
          uVar17 = uVar17 + 0x3ff & 0x800003ff;
          if ((int)uVar17 < 0) {
            uVar17 = (uVar17 - 1 | 0xfffffc00) + 1;
          }
          while ((local_318 != *(uint *)(param_1 + 0x10d2368) &&
                 (lVar18 < *(longlong *)((longlong)(int)local_318 * 0x230 + 0x10 + lVar1)))) {
            local_318 = local_318 + 0x3ff & 0x800003ff;
            if ((int)local_318 < 0) {
              local_318 = (local_318 - 1 | 0xfffffc00) + 1;
            }
            uVar17 = uVar17 + 0x3ff & 0x800003ff;
            if ((int)uVar17 < 0) {
              uVar17 = (uVar17 - 1 | 0xfffffc00) + 1;
            }
          }
          if ((*(int *)(lVar13 + 0x10) == *(int *)((longlong)(int)local_318 * 0x230 + 0x1c + lVar1))
             && (*(longlong *)((longlong)(int)local_318 * 0x230 + 0x10 + lVar1) == lVar18)) {
            while ((local_318 != uVar19 &&
                   (*(int *)((longlong)(int)local_318 * 0x230 + 0x28 + lVar1) != 0))) {
              local_318 = local_318 + 1 & 0x800003ff;
              if ((int)local_318 < 0) {
                local_318 = (local_318 - 1 | 0xfffffc00) + 1;
              }
              uVar17 = uVar17 + 1 & 0x800003ff;
              if ((int)uVar17 < 0) {
                uVar17 = (uVar17 - 1 | 0xfffffc00) + 1;
              }
            }
            if (local_318 != uVar19) {
              lVar18 = 5;
              lVar20 = 5;
              puVar8 = (undefined8 *)(param_1 + 0x10d2370 + (longlong)(int)uVar17 * 0x2c8);
              puVar9 = local_308;
              do {
                puVar14 = puVar9;
                puVar21 = puVar8;
                uVar3 = puVar21[1];
                uVar4 = puVar21[2];
                uVar5 = puVar21[3];
                *puVar14 = *puVar21;
                puVar14[1] = uVar3;
                uVar3 = puVar21[4];
                uVar6 = puVar21[5];
                puVar14[2] = uVar4;
                puVar14[3] = uVar5;
                uVar4 = puVar21[6];
                uVar5 = puVar21[7];
                puVar14[4] = uVar3;
                puVar14[5] = uVar6;
                uVar3 = puVar21[8];
                uVar6 = puVar21[9];
                puVar14[6] = uVar4;
                puVar14[7] = uVar5;
                uVar4 = puVar21[10];
                uVar5 = puVar21[0xb];
                puVar14[8] = uVar3;
                puVar14[9] = uVar6;
                uVar3 = puVar21[0xc];
                uVar6 = puVar21[0xd];
                puVar14[10] = uVar4;
                puVar14[0xb] = uVar5;
                uVar4 = puVar21[0xe];
                uVar5 = puVar21[0xf];
                puVar14[0xc] = uVar3;
                puVar14[0xd] = uVar6;
                puVar14[0xe] = uVar4;
                puVar14[0xf] = uVar5;
                lVar20 = lVar20 + -1;
                puVar8 = puVar21 + 0x10;
                puVar9 = puVar14 + 0x10;
              } while (lVar20 != 0);
              uVar3 = puVar21[0x11];
              uVar4 = puVar21[0x12];
              uVar5 = puVar21[0x13];
              puVar14[0x10] = puVar21[0x10];
              puVar14[0x11] = uVar3;
              uVar6 = puVar21[0x14];
              uVar7 = puVar21[0x15];
              puVar14[0x12] = uVar4;
              puVar14[0x13] = uVar5;
              uVar4 = puVar21[0x16];
              uVar5 = puVar21[0x17];
              uVar3 = puVar21[0x18];
              puVar14[0x14] = uVar6;
              puVar14[0x15] = uVar7;
              puVar14[0x16] = uVar4;
              puVar14[0x17] = uVar5;
              puVar14[0x18] = uVar3;
              puVar21 = (undefined8 *)(param_1 + 0xed3f80 + lVar12 * 0x2c8);
              puVar8 = local_308;
              puVar9 = puVar21;
              do {
                puVar15 = puVar9;
                puVar14 = puVar8;
                uVar3 = puVar14[1];
                uVar4 = puVar14[2];
                uVar5 = puVar14[3];
                *puVar15 = *puVar14;
                puVar15[1] = uVar3;
                uVar3 = puVar14[4];
                uVar6 = puVar14[5];
                puVar15[2] = uVar4;
                puVar15[3] = uVar5;
                uVar4 = puVar14[6];
                uVar5 = puVar14[7];
                puVar15[4] = uVar3;
                puVar15[5] = uVar6;
                uVar3 = puVar14[8];
                uVar6 = puVar14[9];
                puVar15[6] = uVar4;
                puVar15[7] = uVar5;
                uVar4 = puVar14[10];
                uVar5 = puVar14[0xb];
                puVar15[8] = uVar3;
                puVar15[9] = uVar6;
                uVar3 = puVar14[0xc];
                uVar6 = puVar14[0xd];
                puVar15[10] = uVar4;
                puVar15[0xb] = uVar5;
                uVar4 = puVar14[0xe];
                uVar5 = puVar14[0xf];
                puVar15[0xc] = uVar3;
                puVar15[0xd] = uVar6;
                puVar15[0xe] = uVar4;
                puVar15[0xf] = uVar5;
                lVar18 = lVar18 + -1;
                puVar8 = puVar14 + 0x10;
                puVar9 = puVar15 + 0x10;
              } while (lVar18 != 0);
              uVar3 = puVar14[0x11];
              uVar4 = puVar14[0x12];
              uVar5 = puVar14[0x13];
              puVar15[0x10] = puVar14[0x10];
              puVar15[0x11] = uVar3;
              uVar6 = puVar14[0x14];
              uVar7 = puVar14[0x15];
              puVar15[0x12] = uVar4;
              puVar15[0x13] = uVar5;
              uVar4 = puVar14[0x16];
              uVar5 = puVar14[0x17];
              uVar3 = puVar14[0x18];
              puVar15[0x14] = uVar6;
              puVar15[0x15] = uVar7;
              puVar15[0x16] = uVar4;
              puVar15[0x17] = uVar5;
              puVar15[0x18] = uVar3;
              uVar3 = *(undefined8 *)(lVar16 + 0x4c4b0);
              uVar19 = *(uint *)((longlong)(int)local_318 * 0x230 + 0x24 + lVar1);
              *(undefined8 *)((longlong)puVar21 + 0xc) = *(undefined8 *)(lVar16 + 0x4c4a8);
              *(undefined8 *)((longlong)puVar21 + 0x14) = uVar3;
              *(undefined8 *)((longlong)puVar21 + 0x1c) = *(undefined8 *)(lVar16 + 0x4c4c8);
              if ((uVar19 >> 0xb & 1) == 0) {
                *(undefined4 *)((longlong)puVar21 + 0x34) = *(undefined4 *)(lVar16 + 0x4c4d8);
              }
              local_328 = CONCAT44(uStack_314,local_318);
              uVar19 = local_318;
              lStack_320 = lVar1;
              lStack_310 = lVar1;
              while( true ) {
                uVar17 = *(int *)(param_1 + 0x10d2368) + *(int *)(param_1 + 0x10d236c) & 0x800003ff;
                if ((int)uVar17 < 0) {
                  uVar17 = (uVar17 - 1 | 0xfffffc00) + 1;
                }
                if (uVar19 == uVar17) break;
                lVar16 = (longlong)(int)uVar19 * 0x230 + lVar1;
                uVar22 = FUN_180679d10(puVar21,*(undefined4 *)(lVar16 + 0x18));
                if ((*(uint *)(lVar16 + 0x24) & 0x800) != 0) {
                  FUN_180679320(uVar22,*(undefined4 *)(lVar16 + 0x18),lVar16);
                }
                FUN_180679fc0(puVar21,param_1,*(undefined4 *)(lVar16 + 0x18),lVar16,1);
                FUN_18066f9a0(puVar21,param_1,*(undefined4 *)(lVar16 + 0x18),lVar16);
                lVar12 = param_1 + 0xed3f80;
                FUN_180673440(puVar21,*(undefined4 *)(lVar16 + 0x18),param_1,lVar16,
                              param_1 + 0xc58750,param_1 + 0xd705c8,lVar12);
                uVar22 = *(undefined4 *)(lVar16 + 0x18);
                if ((DAT_180da11d4 == 0) || (DAT_180da11d4 == 5)) {
                  uVar10 = 1;
                }
                else {
                  uVar10 = 0;
                }
                *(undefined1 *)(param_1 + 0x1046350) = uVar10;
                if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
                  uVar10 = 1;
                }
                else {
                  uVar10 = 0;
                }
                *(undefined1 *)(param_1 + 0x1046351) = uVar10;
                FUN_180689fb0(param_1 + 0x1044ec8,uVar22,param_1,param_1 + 0xc58750,
                              param_1 + 0xd705c8,lVar12,*(undefined4 *)(param_1 + 0x62da44));
                FUN_18068bf20(param_1 + 0x1044ec8,param_1,param_1 + 0xc58750,param_1 + 0xd705c8,
                              lVar12,param_2);
                FUN_180670c90(puVar21,*(undefined4 *)(lVar16 + 0x18),param_1,lVar16);
                uVar19 = uVar19 + 1 & 0x800003ff;
                if ((int)uVar19 < 0) {
                  uVar19 = (uVar19 - 1 | 0xfffffc00) + 1;
                }
              }
              local_328 = *(undefined8 *)((longlong)puVar21 + 0xc);
              lStack_320 = *(undefined8 *)((longlong)puVar21 + 0x14);
              FUN_1805ffaa0(lVar13,&local_328);
              uVar19 = uVar19 + 0x3ff & 0x800003ff;
              if ((int)uVar19 < 0) {
                uVar19 = (uVar19 - 1 | 0xfffffc00) + 1;
              }
              if (*(int *)((longlong)(int)uVar19 * 0x230 + 0x28 + lVar1) == 0) {
                *(undefined8 *)(*(longlong *)(lVar13 + 0x20) + 0x1c) =
                     *(undefined8 *)((longlong)puVar21 + 0x1c);
              }
              if ((*(uint *)((longlong)(int)uVar19 * 0x230 + 0x24 + lVar1) & 0x800) == 0) {
                FUN_180679c90(*(undefined8 *)(lVar13 + 0x20),
                              *(undefined4 *)((longlong)puVar21 + 0x34));
              }
              if (-1 < *(int *)(lVar13 + 0x558)) {
                FUN_1805facb0((longlong)*(int *)(lVar13 + 0x558) * 0xc60 + 0x2d50 + param_1);
              }
            }
          }
        }
      }
    }
  }
  return;
}




/* FUN_1805c5df0 @ 0x1805c5df0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_1805c5df0(longlong param_1,undefined4 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5,undefined8 *param_6)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auStack_20c8 [32];
  undefined **local_20a8;
  undefined4 local_20a0;
  undefined4 local_209c;
  undefined8 local_2098;
  undefined1 local_2090;
  undefined8 local_2088;
  undefined4 local_2080;
  undefined4 uStack_207c;
  undefined4 uStack_2078;
  undefined4 uStack_2074;
  undefined4 local_2070;
  undefined4 uStack_206c;
  undefined4 uStack_2068;
  undefined4 uStack_2064;
  undefined4 local_2060;
  undefined ***local_2058;
  undefined8 local_2048;
  undefined8 local_2040;
  undefined8 local_202c;
  undefined8 uStack_2024;
  undefined8 local_201c;
  undefined8 uStack_2014;
  int local_48;
  ulonglong local_38;
  undefined8 uStack_30;
  
  uVar3 = _UNK_180b28ac8;
  uVar2 = _DAT_180b28ac0;
  uStack_30 = 0x1805c5e01;
  local_2088 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_20c8;
  *param_3 = _DAT_180b28ac0;
  param_3[1] = uVar3;
  *param_4 = uVar2;
  param_4[1] = uVar3;
  *param_5 = 0;
  *param_6 = 0;
  local_48 = 0;
  local_20a8 = rglPhysics_filter_callback::vftable;
  local_2098 = 0x2031b789;
  local_20a0 = 1;
  local_2090 = 0;
  local_209c = 1;
  local_2080 = *param_2;
  uStack_207c = param_2[1];
  uStack_2078 = param_2[2];
  uStack_2074 = param_2[3];
  local_2070 = param_2[4];
  uStack_206c = param_2[5];
  uStack_2068 = param_2[6];
  uStack_2064 = param_2[7];
  local_2060 = param_2[8];
  local_2058 = &local_20a8;
  plVar1 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x2be0) + 0x598);
  (**(code **)(*plVar1 + 400))(plVar1,&local_2080,&local_2048);
  if (0 < local_48) {
    *param_3 = local_202c;
    param_3[1] = uStack_2024;
    *param_4 = local_201c;
    param_4[1] = uStack_2014;
    *param_5 = local_2048;
    *param_6 = local_2040;
  }
  return 0 < local_48;
}




/* FUN_1805c5f30 @ 0x1805c5f30 */

float FUN_1805c5f30(float *param_1,float *param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (param_4[1] - param_1[1]) * param_2[1] + (*param_4 - *param_1) * *param_2 +
          (param_4[2] - param_1[2]) * param_2[2];
  if (fVar2 <= DAT_180b27614) {
    fVar2 = DAT_180b27614;
  }
  if (((fVar2 < DAT_180b275fc) || (fVar1 = 0.0, 0.0 <= fVar2)) && (fVar1 = fVar2, param_3 <= fVar2))
  {
    fVar1 = param_3;
  }
  return fVar1;
}




/* FUN_1805c5f90 @ 0x1805c5f90 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805c5f90(longlong param_1,longlong param_2,longlong *param_3)

{
  char *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  bool bVar8;
  undefined8 uVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  int iVar13;
  undefined8 *puVar14;
  ulonglong *puVar15;
  float *pfVar16;
  float *pfVar17;
  longlong **pplVar18;
  undefined8 uVar19;
  undefined1 uVar20;
  longlong lVar21;
  longlong lVar22;
  longlong *plVar23;
  longlong lVar24;
  char cVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar30 [16];
  undefined4 uVar31;
  float fVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  float fVar38;
  float fVar39;
  uint uVar40;
  undefined4 uVar41;
  float fVar42;
  float fVar43;
  uint uVar44;
  float fVar45;
  float fVar46;
  undefined1 auStack_d8f8 [32];
  longlong **local_d8d8;
  longlong **local_d8d0;
  undefined8 *local_d8c8;
  float local_d8c0;
  float *local_d8b8;
  char *local_d8b0;
  undefined4 local_d8a8;
  undefined1 local_d8a0;
  undefined4 local_d898;
  undefined1 local_d890;
  undefined1 local_d888;
  undefined1 local_d880;
  char local_d878;
  char local_d877;
  char local_d876;
  char local_d875;
  char local_d874;
  char local_d873;
  char local_d872;
  char local_d871;
  char local_d870;
  float local_d86c;
  float local_d868;
  float local_d864;
  float *local_d860;
  undefined8 local_d858;
  undefined8 uStack_d850;
  int local_d848;
  longlong *local_d840;
  undefined8 local_d838;
  float local_d830;
  float fStack_d82c;
  float fStack_d828;
  undefined4 uStack_d824;
  float local_d820;
  float fStack_d81c;
  float fStack_d818;
  undefined4 uStack_d814;
  float local_d810;
  undefined8 local_d808;
  undefined8 local_d800;
  undefined8 local_d7f8;
  float fStack_d7f0;
  undefined4 uStack_d7ec;
  float local_d7e8;
  longlong local_d7e0;
  longlong *local_d7d8 [2];
  undefined8 local_d7c8;
  undefined8 uStack_d7c0;
  float local_d7b8;
  float local_d7b4;
  int local_d7b0;
  float local_d7ac;
  undefined8 local_d7a8;
  undefined8 uStack_d7a0;
  undefined8 local_d798;
  float fStack_d790;
  undefined4 uStack_d78c;
  float fStack_d788;
  float fStack_d784;
  float fStack_d780;
  float fStack_d77c;
  float fStack_d778;
  undefined8 uStack_d774;
  float fStack_d76c;
  float local_d768;
  float fStack_d764;
  float fStack_d760;
  undefined4 uStack_d75c;
  longlong local_d758;
  longlong local_d750;
  float local_d748;
  float fStack_d744;
  float fStack_d740;
  undefined1 *local_d738;
  undefined8 local_d730;
  ulonglong uStack_d728;
  longlong local_d720;
  float local_d718;
  float fStack_d714;
  undefined8 uStack_d710;
  undefined8 local_d708;
  undefined8 uStack_d700;
  undefined8 local_d6f8;
  ulonglong uStack_d6f0;
  undefined8 local_d6e8;
  ulonglong uStack_d6e0;
  undefined8 local_d6d8;
  ulonglong uStack_d6d0;
  undefined8 local_d6c8;
  ulonglong uStack_d6c0;
  undefined8 local_d6b8;
  ulonglong uStack_d6b0;
  undefined8 local_d6a8;
  undefined8 uStack_d6a0;
  undefined8 local_d698;
  ulonglong uStack_d690;
  undefined8 local_d688;
  undefined8 uStack_d680;
  undefined8 local_d678;
  ulonglong uStack_d670;
  undefined8 local_d668;
  ulonglong uStack_d660;
  undefined8 local_d658;
  ulonglong uStack_d650;
  undefined8 local_d648;
  ulonglong uStack_d640;
  undefined8 local_d638;
  undefined8 uStack_d630;
  longlong *local_d628;
  ulonglong uStack_d620;
  undefined8 local_d618;
  int local_d610;
  float local_d608;
  float fStack_d604;
  float fStack_d600;
  undefined4 uStack_d5fc;
  float local_d5f8;
  float fStack_d5f4;
  float fStack_d5f0;
  undefined4 uStack_d5ec;
  float local_d5e8;
  float fStack_d5e4;
  float fStack_d5e0;
  undefined4 uStack_d5dc;
  float local_d5d8;
  float fStack_d5d4;
  float fStack_d5d0;
  undefined4 uStack_d5cc;
  float local_d5c8;
  float fStack_d5c4;
  float fStack_d5c0;
  undefined4 uStack_d5bc;
  float local_d5b8;
  float fStack_d5b4;
  float fStack_d5b0;
  undefined4 uStack_d5ac;
  float local_d5a8;
  float fStack_d5a4;
  float fStack_d5a0;
  undefined4 uStack_d59c;
  uint local_d598;
  uint uStack_d594;
  uint uStack_d590;
  undefined4 uStack_d58c;
  uint local_d588;
  uint uStack_d584;
  uint uStack_d580;
  undefined4 uStack_d57c;
  float local_d578;
  float fStack_d574;
  float fStack_d570;
  undefined4 uStack_d56c;
  float local_d568;
  float fStack_d564;
  float fStack_d560;
  undefined4 uStack_d55c;
  float local_d558;
  float local_d554;
  float local_d550;
  undefined4 local_d54c;
  float local_d548;
  float local_d544;
  float local_d540;
  undefined4 local_d53c;
  float local_d538;
  float fStack_d534;
  float fStack_d530;
  undefined4 uStack_d52c;
  undefined8 local_d528;
  undefined8 uStack_d520;
  undefined8 local_d518;
  undefined8 uStack_d510;
  undefined8 local_d508;
  undefined8 uStack_d500;
  undefined8 local_d4f8;
  undefined8 uStack_d4f0;
  undefined8 local_d4e8;
  undefined8 uStack_d4e0;
  undefined8 local_d4d8;
  undefined8 uStack_d4d0;
  float local_d4c8;
  float fStack_d4c4;
  float fStack_d4c0;
  undefined4 uStack_d4bc;
  undefined8 local_d4b8 [2];
  float local_d4a8;
  float local_d4a4;
  float local_d4a0;
  float local_d498;
  float fStack_d494;
  float fStack_d490;
  undefined4 uStack_d48c;
  float local_d488;
  float fStack_d484;
  float fStack_d480;
  undefined4 uStack_d47c;
  float local_d478;
  float local_d474;
  float fStack_d470;
  float fStack_d46c;
  undefined4 uStack_d468;
  float local_d464;
  float fStack_d460;
  float fStack_d45c;
  undefined4 uStack_d458;
  float local_d454;
  longlong *local_d448;
  ulonglong uStack_d440;
  float local_d438;
  float fStack_d434;
  undefined4 uStack_d430;
  undefined4 uStack_d42c;
  float local_d428;
  longlong *local_d420;
  undefined8 uStack_d418;
  float local_d410;
  float fStack_d40c;
  float fStack_d408;
  undefined4 uStack_d404;
  float local_d400;
  undefined8 local_d3f8;
  undefined8 uStack_d3f0;
  undefined8 local_d3e8;
  undefined8 uStack_d3e0;
  undefined8 local_d3d8;
  undefined8 uStack_d3d0;
  undefined8 local_d3c8;
  undefined8 uStack_d3c0;
  float local_d3b8 [4];
  longlong *local_d3a8;
  undefined8 uStack_d3a0;
  float local_d398;
  float fStack_d394;
  float fStack_d390;
  undefined4 uStack_d38c;
  float local_d388;
  undefined8 local_d368;
  undefined8 uStack_d360;
  undefined1 local_d358 [16];
  undefined8 local_d348;
  undefined8 local_d340;
  undefined8 uStack_d338;
  undefined8 local_d328 [2];
  undefined1 local_d318 [16];
  undefined1 local_d308 [32];
  undefined1 local_d2e8 [16];
  undefined1 local_d2d8 [3104];
  int local_c6b8;
  byte local_c6b4;
  longlong *local_c6b0;
  ulonglong uStack_c6a8;
  undefined8 local_c6a0;
  undefined8 uStack_c698;
  undefined8 local_c680;
  undefined8 uStack_c678;
  undefined8 local_c670;
  undefined8 uStack_c668;
  longlong *local_c660;
  undefined8 uStack_c658;
  undefined4 local_c650;
  undefined4 uStack_c64c;
  undefined4 uStack_c648;
  undefined4 uStack_c644;
  longlong *local_c640;
  ulonglong uStack_c638;
  longlong *local_c630;
  float local_c628;
  undefined1 local_c624 [4];
  undefined1 local_c620 [4];
  undefined4 local_c61c;
  undefined1 local_c618;
  char local_c617;
  char local_c616;
  float local_c614;
  char local_c610;
  char local_c60f;
  undefined1 local_c60e [6];
  float local_c608;
  float local_c604;
  float local_c600;
  float local_c5f8;
  undefined8 uStack_c5f4;
  undefined8 uStack_c5ec;
  undefined8 uStack_c5e4;
  undefined8 uStack_c5dc;
  undefined8 uStack_c5d4;
  float fStack_c5cc;
  undefined8 local_c5c8;
  undefined8 uStack_c5c0;
  float local_c5b8;
  undefined4 uStack_c5b4;
  float fStack_c5b0;
  undefined4 uStack_c5ac;
  float local_c5a8;
  float fStack_c5a4;
  float fStack_c5a0;
  float fStack_c59c;
  float local_c598;
  uint uStack_c594;
  undefined4 uStack_c590;
  float fStack_c58c;
  undefined4 local_c588;
  undefined1 local_c578 [8];
  float fStack_c570;
  undefined4 uStack_c56c;
  float local_c568;
  float fStack_c564;
  float fStack_c560;
  undefined4 uStack_c55c;
  float local_c558;
  undefined1 local_c554 [8];
  float fStack_c54c;
  undefined4 uStack_c548;
  float local_c544;
  float fStack_c540;
  float fStack_c53c;
  undefined4 uStack_c538;
  float local_c534;
  undefined4 local_c528;
  undefined4 uStack_c524;
  undefined4 uStack_c520;
  undefined4 uStack_c51c;
  float local_c518;
  undefined4 uStack_c514;
  float fStack_c510;
  undefined4 uStack_c50c;
  float local_c508;
  float fStack_c504;
  float fStack_c500;
  float fStack_c4fc;
  float local_c4f8;
  uint uStack_c4f4;
  undefined4 uStack_c4f0;
  float fStack_c4ec;
  undefined4 local_c4e8;
  undefined1 local_c4d8 [72];
  undefined8 local_c490;
  undefined8 uStack_c488;
  undefined8 local_c480;
  undefined8 uStack_c478;
  undefined8 local_c470;
  undefined8 uStack_c468;
  float local_c460;
  float fStack_c45c;
  float fStack_c458;
  undefined4 uStack_c454;
  undefined8 local_c450 [5];
  undefined1 local_c428 [32];
  undefined1 local_c408 [72];
  undefined8 local_c3c0;
  undefined8 uStack_c3b8;
  undefined8 local_c3b0;
  undefined8 uStack_c3a8;
  undefined8 local_c3a0;
  undefined8 uStack_c398;
  undefined4 local_c390;
  undefined4 uStack_c38c;
  undefined4 uStack_c388;
  undefined4 uStack_c384;
  undefined1 local_c380 [104];
  undefined8 local_c318;
  ulonglong uStack_c310;
  undefined8 local_c308;
  undefined8 uStack_c300;
  undefined8 local_c2f8;
  longlong *local_c2f0;
  longlong local_c2e8 [385];
  longlong local_b6e0 [2];
  char local_b6d0 [46568];
  ulonglong local_e8;
  
  local_d348 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_d8f8;
  if (*(float *)(param_2 + 0x88) <= DAT_180b277d4) {
    return;
  }
  pfVar17 = (float *)param_3[4];
  if ((int)param_3[5] < 0) {
    lVar21 = 0;
  }
  else {
    lVar21 = *(longlong *)(pfVar17 + 0x2b6) + 8 + (longlong)(int)param_3[5] * 0x2f8;
  }
  local_d860 = pfVar17;
  local_d750 = param_1;
  local_d720 = lVar21;
  local_d874 = FUN_180685b70(pfVar17 + 10);
  if (local_d874 != '\0') {
    if ((byte)(*(char *)((longlong)param_3 + 0x41) - 1U) < 2) {
      return;
    }
    if (*(float *)(param_2 + 0x44) <= DAT_180b26734 && DAT_180b26734 != *(float *)(param_2 + 0x44))
    {
      return;
    }
  }
  local_d340 = _DAT_180ae2660;
  uStack_d338 = _DAT_180ae2668;
  local_d878 = '\0';
  if ((lVar21 == 0) ||
     (cVar10 = FUN_1805e2b70(lVar21,*(undefined4 *)(lVar21 + 0xf0)), cVar10 == '\0')) {
    cVar10 = '\0';
  }
  else {
    cVar10 = '\x01';
  }
  fVar28 = DAT_180b26a2c;
  cVar11 = *(char *)(param_2 + 0x56);
  lVar21 = param_3[7];
  if (pfVar17 == (float *)0x0) {
    local_d864 = DAT_180b26a2c;
    fVar27 = DAT_180b26a90;
  }
  else {
    fVar26 = (float)FUN_1806092f0(pfVar17,cVar11,cVar10);
    local_d864 = fVar26;
    if ((cVar11 == '\0') && (cVar10 != '\0')) {
      fVar27 = (float)FUN_180686510(pfVar17 + 10);
      if ((*(longlong *)(*(longlong *)(pfVar17 + 0x2b6) + 0xee8) == 0) ||
         (lVar24 = *(longlong *)(*(longlong *)(*(longlong *)(pfVar17 + 0x2b6) + 0xee8) + 0xf8),
         *(char *)(lVar24 + 0x51) == '\0')) {
        local_d878 = '\0';
      }
      else {
        local_d878 = FUN_1806d60e0(lVar24,&local_d340);
      }
      if (local_d874 == '\0') {
        fVar29 = DAT_180b27614;
        if ((int)lVar21 == 1) {
          fVar29 = fVar28;
        }
      }
      else {
        fVar29 = fVar27 - DAT_180b26a90;
        if (fVar27 - DAT_180b26a90 <= 0.0) {
          fVar29 = 0.0;
        }
      }
      goto LAB_1805c61f7;
    }
    if ((cVar11 != '\0') && (((uint)pfVar17[0x159] & 1) != 0)) {
      fVar29 = *(float *)(*(longlong *)(pfVar17 + 0x220) + 0x8d0) * _DAT_180b27630;
      fVar27 = fVar28;
      goto LAB_1805c61f7;
    }
    fVar27 = *(float *)(*(longlong *)(pfVar17 + 0x220) + 0x8d0) * DAT_180b26a90;
  }
  fVar26 = local_d864;
  fVar29 = 0.0;
LAB_1805c61f7:
  cVar10 = local_d874;
  if (0.0 < fVar26) {
    cVar11 = FUN_180609490(pfVar17,*(undefined4 *)((longlong)param_3 + 0x3c));
    local_d872 = cVar11;
    if (cVar11 != -1) {
      lVar21 = *(longlong *)(*(longlong *)(pfVar17 + 0x220) + 0x8b8);
      FUN_1801f1030((longlong)cVar11 * 0x100 + *(longlong *)(*(longlong *)(pfVar17 + 0x204) + 0x18),
                    local_c428,0);
      FUN_1801f1080(local_c428,local_d318);
      puVar14 = (undefined8 *)FUN_180353ff0(lVar21 + 0x70,&local_d4d8,local_d308);
      local_d708 = (longlong *)*puVar14;
      uStack_d700 = puVar14[1];
    }
    local_d8b0 = (char *)&local_d708;
    local_d8b8 = (float *)CONCAT71(local_d8b8._1_7_,cVar11);
    local_d8c8 = (undefined8 *)CONCAT71(local_d8c8._1_7_,cVar10);
    local_d8d0 = (longlong **)CONCAT44(local_d8d0._4_4_,fVar27);
    local_d8d8 = (longlong **)CONCAT44(local_d8d8._4_4_,fVar29);
    local_d8c0 = fVar26;
    puVar15 = (ulonglong *)FUN_180612e80(local_c408,param_2);
    local_d6f8 = *puVar15;
    uStack_d6f0 = puVar15[1];
    local_d6e8 = (longlong *)puVar15[2];
    uStack_d6e0 = puVar15[3];
    local_d6d8 = puVar15[4];
    uStack_d6d0 = puVar15[5];
    local_d6c8 = puVar15[6];
    uStack_d6c0 = puVar15[7];
    local_d6b8 = puVar15[8];
    uStack_d6b0 = puVar15[9];
    uVar6 = puVar15[10];
    uVar7 = puVar15[0xb];
    local_d698 = (longlong *)puVar15[0xc];
    uStack_d690 = puVar15[0xd];
    local_d688 = puVar15[0xe];
    uStack_d680 = puVar15[0xf];
    local_d678 = puVar15[0x10];
    uStack_d670 = puVar15[0x11];
    local_d668 = puVar15[0x12];
    uStack_d660 = puVar15[0x13];
    local_d658 = puVar15[0x14];
    uStack_d650 = puVar15[0x15];
    local_d648 = puVar15[0x16];
    uStack_d640 = puVar15[0x17];
    local_d638 = (longlong *)puVar15[0x18];
    uStack_d630 = puVar15[0x19];
    local_d628 = (longlong *)puVar15[0x1a];
    uStack_d620 = puVar15[0x1b];
    local_d618 = puVar15[0x1c];
    local_d610 = (int)puVar15[0x1d];
    local_d6a8._0_4_ = (float)uVar6;
    local_d6a8._4_4_ = (float)(uVar6 >> 0x20);
    uStack_d6a0._0_4_ = (float)uVar7;
    uStack_d6a0._4_4_ = (undefined4)(uVar7 >> 0x20);
    local_d438 = (float)local_d6a8;
    fStack_d434 = local_d6a8._4_4_;
    uStack_d430 = (float)uStack_d6a0;
    uStack_d42c = uStack_d6a0._4_4_;
    local_d6a8 = uVar6;
    uStack_d6a0 = uVar7;
    local_d448 = local_d6e8;
    uStack_d440 = uStack_d6e0;
    local_d428 = fVar26;
    scene_member_zero_init(local_c4d8);
    local_d800 = local_c450;
    vector_init_32byte(local_c450);
    if ((*(int *)((longlong)param_3 + 0x34) == 2) && (*(longlong *)(local_d720 + 0x40) != 0)) {
      bVar8 = true;
      local_d873 = '\x01';
      lVar21 = *(longlong *)(*(longlong *)(pfVar17 + 0x2b6) + 0xef0);
      pfVar16 = (float *)FUN_1805e78d0(pfVar17,&local_d528,1);
      fVar26 = *pfVar16;
      fVar43 = pfVar16[1];
      local_d3f8 = *(undefined8 *)pfVar16;
      fVar45 = pfVar16[2];
      uStack_d3f0 = *(undefined8 *)(pfVar16 + 2);
      fVar46 = pfVar16[4];
      fVar38 = pfVar16[5];
      local_d3e8 = *(undefined8 *)(pfVar16 + 4);
      fVar39 = pfVar16[6];
      uStack_d3e0 = *(undefined8 *)(pfVar16 + 6);
      fVar42 = pfVar16[8];
      fVar2 = pfVar16[9];
      local_d3d8 = *(undefined8 *)(pfVar16 + 8);
      fVar3 = pfVar16[10];
      uStack_d3d0 = *(undefined8 *)(pfVar16 + 10);
      fVar4 = pfVar16[0xc];
      fVar5 = pfVar16[0xd];
      local_d3c8 = *(undefined8 *)(pfVar16 + 0xc);
      fVar32 = pfVar16[0xe];
      uStack_d3c0 = *(undefined8 *)(pfVar16 + 0xe);
      lVar21 = *(longlong *)(lVar21 + 0x40);
      FUN_1803dd480(local_c4d8,lVar21);
      local_c490 = *(undefined8 *)(lVar21 + 0x48);
      uStack_c488 = *(undefined8 *)(lVar21 + 0x50);
      local_c480 = *(undefined8 *)(lVar21 + 0x58);
      uStack_c478 = *(undefined8 *)(lVar21 + 0x60);
      local_c470 = *(undefined8 *)(lVar21 + 0x68);
      uStack_c468 = *(undefined8 *)(lVar21 + 0x70);
      local_c460 = *(float *)(lVar21 + 0x78);
      fStack_c45c = *(float *)(lVar21 + 0x7c);
      fStack_c458 = *(float *)(lVar21 + 0x80);
      uStack_c454 = *(undefined4 *)(lVar21 + 0x84);
      FUN_1803dec60(local_c450,lVar21 + 0x88);
      FUN_180759600(local_c4d8,DAT_180da5184);
      fStack_d4c0 = local_c460 * fVar45 + fStack_c45c * fVar39 + fStack_c458 * fVar3 + fVar32;
      fStack_d4c4 = local_c460 * fVar43 + fStack_c45c * fVar38 + fStack_c458 * fVar2 + fVar5;
      local_d4c8 = local_c460 * fVar26 + fStack_c45c * fVar46 + fStack_c458 * fVar42 + fVar4;
      local_d858 = (longlong *)CONCAT44(fStack_d4c4,local_d4c8);
      uStack_d850 = CONCAT44(0x7f7fffff,fStack_d4c0);
      uStack_d4bc = 0x7f7fffff;
      fVar26 = local_d864;
      local_d7b8 = fVar4;
    }
    else {
      bVar8 = false;
      local_d873 = '\0';
      local_d7b8 = (float)local_d4f8;
      local_d3c8 = local_d4f8;
      uStack_d3c0 = uStack_d4f0;
      local_d3d8 = local_d508;
      uStack_d3d0 = uStack_d500;
      local_d3e8 = local_d518;
      uStack_d3e0 = uStack_d510;
      local_d3f8 = local_d528;
      uStack_d3f0 = uStack_d520;
      fVar32 = (float)uStack_d4f0;
    }
    fVar43 = DAT_180b27698;
    fVar27 = fVar27 - fVar29;
    local_d848 = 0;
    local_c4e8 = 0;
    local_d7ac = fVar27;
    if (bVar8) {
      local_d838 = (longlong *)CONCAT44(fStack_d4c4 + DAT_180b268a0,local_d4c8 + DAT_180b268a0);
      local_d840 = local_d838;
      local_d838 = (longlong *)CONCAT44(fStack_d4c4 - DAT_180b268a0,local_d4c8 - DAT_180b268a0);
      local_d808 = (undefined1 *)local_d838;
      fVar28 = (float)FUN_1805e2890(local_c4d8);
      fVar28 = SQRT(fVar28);
    }
    else {
      local_d840 = local_d448;
      local_d808 = (undefined1 *)CONCAT44(fStack_d434,local_d438);
      if ((int)param_3[7] == 1) {
        local_d808 = (undefined1 *)
                     CONCAT44(fStack_d434 + local_d6b8._4_4_,local_d438 + (float)local_d6b8);
      }
      fVar28 = SQRT(*(float *)(*(longlong *)(pfVar17 + 0x220) + 0x8d0)) * (fVar26 + fVar28);
      if ((local_d878 != '\0') && (local_d618._4_4_ != DAT_180b27698)) {
        local_d858 = (longlong *)
                     CONCAT44(local_d688._4_4_ - local_d6a8._4_4_,
                              (float)local_d688 - (float)local_d6a8);
        uStack_d850 = CONCAT44(0x7f7fffff,(float)uStack_d680 - (float)uStack_d6a0);
        fVar29 = (float)vec3_length(&local_d858);
        fVar28 = fVar28 + fVar29;
      }
    }
    lVar21 = local_d750;
    fVar45 = DAT_180b26c6c;
    fVar29 = *(float *)(local_d750 + 0x104484c);
    if (*(float *)(local_d750 + 0x104484c) <= *(float *)(local_d750 + 0x1044850)) {
      fVar29 = *(float *)(local_d750 + 0x1044850);
    }
    fVar29 = fVar29 + DAT_180b26c6c;
    scene_member_zero_init(local_c578);
    if (bVar8) {
      FUN_180759790(local_c4d8,&local_d868,&local_d86c);
      local_d868 = local_d868 + fVar32;
      local_d86c = local_d86c + fVar32;
    }
    else {
      puVar14 = &local_c318;
      lVar24 = 6;
      lVar22 = 6;
      do {
        pointer_init_null(puVar14);
        puVar14 = puVar14 + 1;
        lVar22 = lVar22 + -1;
      } while (lVar22 != 0);
      fVar32 = (local_d698._4_4_ + local_d6e8._4_4_) * fVar45;
      fVar26 = ((float)local_d698 + (float)local_d6e8) * fVar45;
      local_d858 = (longlong *)
                   CONCAT44((local_d6f8._4_4_ + local_d6a8._4_4_) * fVar45 - fVar32,
                            ((float)local_d6f8 + (float)local_d6a8) * fVar45 - fVar26);
      uStack_d850 = CONCAT44(0x7f7fffff,
                             ((float)uStack_d6a0 + (float)uStack_d6f0) * fVar45 -
                             ((float)uStack_d690 + (float)uStack_d6e0) * fVar45);
      pfVar17 = (float *)vec3_normalize(&local_d858,&local_d4d8);
      cVar10 = local_d878;
      fStack_d714 = fVar32 + fVar27 * pfVar17[1];
      local_d718 = fVar27 * *pfVar17 + fVar26;
      local_c318 = local_d6e8;
      uStack_c310 = local_d6f8;
      if (local_d878 != '\0') {
        uStack_c310 = local_d6d8;
      }
      local_c308 = local_d698;
      uStack_c300 = local_d6a8;
      if (local_d878 != '\0') {
        uStack_c300 = local_d688;
      }
      local_c2f8 = CONCAT44(fStack_d714,local_d718);
      if (cVar11 == -1) {
        lVar24 = 5;
      }
      else {
        local_c2f0 = local_d708;
      }
      local_d800 = &local_c318;
      FUN_18073ccb0(&local_c318,&local_c318 + lVar24,FUN_18073b070);
      FUN_18073c2e0(local_c578,&local_d800,lVar24,0);
      fVar32 = (float)uStack_d6e0;
      fVar26 = (float)uStack_d690;
      if ((float)uStack_d690 < (float)uStack_d6e0) {
        fVar32 = (float)uStack_d690;
        fVar26 = (float)uStack_d6e0;
      }
      if (cVar10 == '\0') {
        local_d86c = (float)uStack_d6a0;
        fVar45 = (float)uStack_d6f0;
      }
      else {
        local_d86c = (float)uStack_d680;
        fVar45 = (float)uStack_d6d0;
      }
      local_d868 = local_d86c;
      if (local_d86c <= fVar45) {
        local_d868 = fVar45;
      }
      if (local_d868 <= fVar26) {
        local_d868 = fVar26;
      }
      local_d868 = local_d868 + local_d864;
      if (fVar45 <= local_d86c) {
        local_d86c = fVar45;
      }
      if (fVar32 <= local_d86c) {
        local_d86c = fVar32;
      }
      local_d86c = local_d86c - local_d864;
      fVar26 = local_d864;
    }
    fVar32 = DAT_180da5234 * DAT_180da5234;
    FUN_1805d4750(&local_d3a8);
    local_d8d8 = &local_d3a8;
    FUN_1805d4770(lVar21 + 0x1184378,&local_d840,&local_d808,fVar28 + fVar29);
    if (local_d3a8 != (longlong *)0x0) {
      lVar24 = 0;
      plVar23 = local_b6e0 + 1;
      do {
        pfVar17 = (float *)*local_d3a8;
        fVar28 = pfVar17[4];
        if ((((((pfVar17 == local_d860) || (fVar28 == local_d860[0x157])) || (pfVar17[0x23c] != 0.0)
              ) || ((((*(byte *)(param_3 + 8) & 1) != 0 &&
                     (cVar10 = FUN_1805e6ad0(local_d860,pfVar17), cVar10 == '\0')) &&
                    (fVar29 = (float)FUN_18031e8f0(*(longlong *)(local_d860 + 8) + 0x24,
                                                   *(longlong *)(pfVar17 + 8) + 0x24),
                    fVar29 <= fVar32)))) || (cVar10 = FUN_1805e2860(param_2,fVar28), cVar10 != '\0')
            ) || ((*(char *)((longlong)param_3 + 0x41) == '\x01' &&
                  ((cVar10 = FUN_180610400(pfVar17), cVar10 == '\0' ||
                   (cVar10 = FUN_1805e6ad0(local_d860,pfVar17), cVar10 == '\0'))))))
        goto LAB_1805c6b5a;
        if (local_d873 == '\0') {
          cVar10 = FUN_1805d7270(pfVar17,&local_d448,local_c578);
          if (cVar10 != '\0') goto LAB_1805c6b16;
          if (local_d878 != '\0') {
            local_d7a8 = local_d6f8;
            uStack_d7a0 = uStack_d6f0;
            local_d798 = local_d688;
            fStack_d790 = (float)uStack_d680;
            uStack_d78c = uStack_d680._4_4_;
            fStack_d788 = fVar26;
            cVar10 = FUN_1805d7270(pfVar17,&local_d7a8,local_c578);
            if (cVar10 != '\0') goto LAB_1805c6b16;
          }
        }
        else {
          FUN_18035ec20(*(undefined8 *)(pfVar17 + 0x204));
LAB_1805c6b16:
          plVar23[-1] = (longlong)pfVar17;
          *(undefined1 *)(plVar23 + -0x182) = 0;
          *plVar23 = 0;
          *(undefined1 *)(plVar23 + 1) = 1;
          FUN_180692740(plVar23 + -0x182,local_d86c);
          if ('\0' < *(char *)((longlong)plVar23 + -0xc0f)) {
            local_d848 = local_d848 + 1;
            lVar24 = lVar24 + 1;
            plVar23 = plVar23 + 0x184;
            cVar11 = local_d872;
            if (0xe < lVar24) break;
          }
        }
LAB_1805c6b5a:
        FUN_1805d7160(lVar21 + 0x1184378,&local_d3a8);
        cVar11 = local_d872;
      } while (local_d3a8 != (longlong *)0x0);
    }
    local_d800 = (undefined8 *)local_c578;
    FUN_18004acd0(local_c578);
    local_d808 = (undefined1 *)CONCAT44(local_d808._4_4_,DAT_180b26e1c / (float)local_d610);
    local_d7b0 = 1;
    fVar28 = DAT_180b26e1c / (float)local_d610;
    uVar44 = DAT_180b28980;
LAB_1805c6bd0:
    if ((((byte)(*(char *)((longlong)param_3 + 0x41) - 1U) < 2) ||
        (0.0 < *(float *)(param_2 + 0x44))) && (local_d7b0 <= local_d610)) {
      fVar28 = (float)local_d7b0 * fVar28;
      fStack_d760 = (float)uStack_d650 * fVar28 + (float)uStack_d6e0;
      fStack_d764 = local_d6e8._4_4_ + local_d658._4_4_ * fVar28;
      local_d768 = (float)local_d658 * fVar28 + (float)local_d6e8;
      uStack_d75c = 0x7f7fffff;
      local_d550 = ((float)uStack_d660 * fVar28 + (float)uStack_d6f0) - fStack_d760;
      local_d554 = (local_d6f8._4_4_ + local_d668._4_4_ * fVar28) - fStack_d764;
      local_d558 = ((float)local_d668 * fVar28 + (float)local_d6f8) - local_d768;
      local_d54c = 0x7f7fffff;
      local_d7b4 = fVar28;
      vec3_normalize(&local_d558);
      if ((int)param_3[7] == 0) {
        local_d540 = (float)uStack_d6c0 + ((float)uStack_d670 - (float)uStack_d6c0) * fVar28;
        local_d544 = local_d6c8._4_4_ + (local_d678._4_4_ - local_d6c8._4_4_) * fVar28;
        local_d548 = ((float)local_d678 - (float)local_d6c8) * fVar28 + (float)local_d6c8;
        local_d53c = 0x7f7fffff;
        puVar14 = (undefined8 *)vec3_normalize(&local_d548);
      }
      else {
        puVar14 = local_d328;
      }
      cVar10 = local_d873;
      local_d4d8 = *puVar14;
      uStack_d4d0 = puVar14[1];
      local_d7c8 = _DAT_180ae2660;
      uStack_d7c0 = _DAT_180ae2668;
      fVar26 = 0.0;
      local_d368 = 0;
      uStack_d360 = 0;
      local_d876 = '\0';
      fStack_d818 = fStack_d760 + fStack_d740 * fVar27;
      fStack_d81c = fStack_d764 + fStack_d744 * fVar27;
      local_d820 = local_d748 * fVar27 + local_d768;
      local_d830 = local_d768;
      fStack_d82c = fStack_d764;
      fStack_d828 = fStack_d760;
      uStack_d824 = uStack_d75c;
      uStack_d52c = 0x7f7fffff;
      uStack_d814 = 0x7f7fffff;
      local_d810 = local_d864;
      fVar27 = local_d864 + local_d864 + fVar27;
      local_d7e8 = fVar27;
      local_d538 = local_d820;
      fStack_d534 = fStack_d81c;
      fStack_d530 = fStack_d818;
      if (local_d873 == '\0') {
        cVar12 = FUN_180609380(local_d860,&local_c608,*(undefined1 *)(param_2 + 0x56));
        if (cVar12 != '\0') {
          pfVar17 = (float *)FUN_1801b64e0(local_d2e8,param_2 + 0x88,param_2 + 200,fVar28);
          puVar15 = (ulonglong *)FUN_18031e910(&local_c318,param_2 + 0x58,param_2 + 0x98,fVar28);
          local_d7a8 = *puVar15;
          uStack_d7a0 = puVar15[1];
          local_d798 = puVar15[2];
          fStack_d790 = (float)puVar15[3];
          uStack_d78c = (undefined4)(puVar15[3] >> 0x20);
          fStack_d788 = (float)puVar15[4];
          fStack_d784 = (float)(puVar15[4] >> 0x20);
          fStack_d780 = (float)puVar15[5];
          fStack_d77c = (float)(puVar15[5] >> 0x20);
          fStack_d778 = *pfVar17;
          uStack_d774 = *(undefined8 *)(pfVar17 + 1);
          fStack_d76c = pfVar17[3];
          FUN_180360c10(param_2 + 0x98,local_d3b8);
          matrix3_orthonormalize(&local_d7a8);
          cVar10 = FUN_180266b30(local_d3b8);
          local_d86c = fStack_d790;
          fVar28 = local_d798._4_4_;
          fVar27 = fStack_d784;
          fVar26 = fStack_d780;
          fVar29 = fStack_d788;
          fVar32 = (float)local_d7a8;
          fVar43 = local_d7a8._4_4_;
          fVar45 = (float)uStack_d7a0;
          fVar46 = (float)local_d798;
          if (cVar10 == '\0') {
            fVar26 = SQRT(local_d3b8[0]);
            fVar32 = (float)local_d7a8 * fVar26;
            fVar43 = local_d7a8._4_4_ * fVar26;
            fVar45 = (float)uStack_d7a0 * fVar26;
            fVar46 = (float)local_d798 * fVar26;
            fVar28 = local_d798._4_4_ * fVar26;
            local_d86c = fStack_d790 * fVar26;
            fVar29 = fStack_d788 * fVar26;
            fVar27 = fStack_d784 * fVar26;
            fVar26 = fStack_d780 * fVar26;
          }
          local_d758 = CONCAT44(local_d758._4_4_,fVar28);
          local_d7f8 = (longlong *)CONCAT44(local_d7f8._4_4_,fVar29);
          local_d7e0 = CONCAT44(local_d7e0._4_4_,fVar27);
          local_d738 = (undefined1 *)CONCAT44(local_d738._4_4_,fVar26);
          fStack_d828 = local_c604 * local_d86c + local_c608 * fVar45 + local_c600 * fVar26 +
                        uStack_d774._4_4_;
          fStack_d82c = local_c604 * fVar28 + local_c608 * fVar43 + local_c600 * fVar27 +
                        (float)uStack_d774;
          local_d830 = local_c604 * fVar46 + local_c608 * fVar32 + local_c600 * fVar29 + fStack_d778
          ;
          fStack_d818 = (float)uStack_c5f4 * local_d86c + local_c5f8 * fVar45 +
                        uStack_c5f4._4_4_ * fVar26 + uStack_d774._4_4_;
          fStack_d81c = (float)uStack_c5f4 * fVar28 + local_c5f8 * fVar43 +
                        uStack_c5f4._4_4_ * fVar27 + (float)uStack_d774;
          local_d820 = (float)uStack_c5f4 * fVar46 + local_c5f8 * fVar32 +
                       uStack_c5f4._4_4_ * fVar29 + fStack_d778;
          uStack_d5fc = 0x7f7fffff;
          uStack_d824 = 0x7f7fffff;
          uStack_d5ec = 0x7f7fffff;
          uStack_d814 = 0x7f7fffff;
          local_d810 = uStack_c5ec._4_4_;
          fVar27 = local_d7e8;
          uVar44 = DAT_180b28980;
          fVar26 = (float)local_d368;
          fVar43 = DAT_180b27698;
          cVar10 = local_d873;
          fVar28 = local_d7b4;
          local_d608 = local_d830;
          fStack_d604 = fStack_d82c;
          fStack_d600 = fStack_d828;
          local_d5f8 = local_d820;
          fStack_d5f4 = fStack_d81c;
          fStack_d5f0 = fStack_d818;
        }
      }
      else {
        local_d528 = local_d3f8;
        uStack_d520 = uStack_d3f0;
        local_d518 = local_d3e8;
        uStack_d510 = uStack_d3e0;
        local_d508 = local_d3d8;
        uStack_d500 = uStack_d3d0;
        local_d4f8._4_4_ = (float)((ulonglong)local_d3c8 >> 0x20);
        local_d4f8 = CONCAT44(local_d4f8._4_4_ + (fStack_d764 - local_d6e8._4_4_),
                              (local_d768 - (float)local_d6e8) + local_d7b8);
        uStack_d4f0._0_4_ = (float)uStack_d3c0;
        uStack_d4f0 = CONCAT44((int)((ulonglong)uStack_d3c0 >> 0x20),
                               (float)uStack_d4f0 + (fStack_d760 - (float)uStack_d6e0));
      }
      if (cVar11 != -1) {
        fVar29 = local_d830;
        fVar32 = fStack_d82c;
        fVar45 = fStack_d828;
        uVar31 = uStack_d824;
        if ((local_d720 != 0) &&
           (cVar12 = FUN_1805e2b70(local_d720), fVar29 = local_d830, fVar32 = fStack_d82c,
           fVar45 = fStack_d828, uVar31 = uStack_d824, cVar12 != '\0')) {
          fStack_d5e0 = ((float)uStack_d700 + fStack_d828) * DAT_180b26c6c;
          fStack_d5e4 = (local_d708._4_4_ + fStack_d82c) * DAT_180b26c6c;
          local_d5e8 = ((float)local_d708 + local_d830) * DAT_180b26c6c;
          uStack_d5dc = 0x7f7fffff;
          fVar29 = local_d5e8;
          fVar32 = fStack_d5e4;
          fVar45 = fStack_d5e0;
          uVar31 = 0x7f7fffff;
        }
        local_d400 = local_d810 * DAT_180b26c6c;
        local_d3a8 = local_d708;
        uStack_d3a0 = uStack_d700;
        local_d420 = local_d708;
        uStack_d418 = uStack_d700;
        local_d410 = local_d830;
        fStack_d40c = fStack_d82c;
        fStack_d408 = fStack_d828;
        uStack_d404 = uStack_d824;
        local_d398 = fVar29;
        fStack_d394 = fVar32;
        fStack_d390 = fVar45;
        uStack_d38c = uVar31;
        local_d388 = local_d400;
      }
      lVar21 = local_d750;
      fVar29 = local_d864;
      cVar12 = local_d878;
      local_d730 = _DAT_180b28ac0;
      uStack_d728 = _UNK_180b28ac8;
      local_d858 = _DAT_180b28ac0;
      uStack_d850 = _UNK_180b28ac8;
      local_d7d8[0] = (longlong *)0x0;
      local_d840 = (longlong *)0x0;
      local_d875 = '\0';
      local_c578._4_4_ = fStack_d82c;
      local_c578._0_4_ = local_d830;
      fStack_c570 = fStack_d828;
      uStack_c56c = uStack_d824;
      local_c568 = local_d820;
      fStack_c564 = fStack_d81c;
      fStack_c560 = fStack_d818;
      uStack_c55c = uStack_d814;
      local_c558 = local_d810;
      local_c554._4_4_ = fStack_d82c;
      local_c554._0_4_ = local_d830;
      fStack_c54c = fStack_d828;
      uStack_c548 = uStack_d824;
      local_c544 = local_d820;
      fStack_c540 = fStack_d81c;
      fStack_c53c = fStack_d818;
      uStack_c538 = uStack_d814;
      local_c534 = local_d810;
      if ((local_d878 == '\0') || (local_d618._4_4_ == fVar43)) {
        fVar45 = (float)local_d7c8;
        fVar28 = local_d7c8._4_4_;
        fVar32 = (float)uStack_d7c0;
      }
      else {
        fStack_d5d0 = ((float)uStack_d640 * fVar28 + (float)uStack_d6d0) - fStack_d818;
        fStack_d5d4 = (local_d6d8._4_4_ + local_d648._4_4_ * fVar28) - fStack_d81c;
        local_d5d8 = ((float)local_d648 * fVar28 + (float)local_d6d8) - local_d820;
        uStack_d5cc = 0x7f7fffff;
        fVar26 = fStack_d5d4 * fStack_d5d4 + local_d5d8 * local_d5d8 + fStack_d5d0 * fStack_d5d0;
        auVar30 = rsqrtss(ZEXT416((uint)fVar26),ZEXT416((uint)fVar26));
        fVar28 = auVar30._0_4_;
        fVar32 = _DAT_180b27fa0 * fVar28 * (_DAT_180b28510 - fVar26 * fVar28 * fVar28);
        local_d7c8 = CONCAT44(fStack_d5d4 * fVar32,fVar32 * local_d5d8);
        uStack_d7c0 = CONCAT44(0x7f7fffff,fStack_d5d0 * fVar32);
        fVar26 = fVar32 * fVar26;
        fVar45 = fVar32 * local_d5d8;
        fVar28 = fStack_d5d4 * fVar32;
        fVar32 = fStack_d5d0 * fVar32;
      }
      fStack_d5c0 = fStack_d818 + fVar32 * fVar26;
      fStack_d5c4 = fStack_d81c + fVar28 * fVar26;
      local_d5c8 = fVar45 * fVar26 + local_d820;
      local_d498 = local_d820;
      fStack_d494 = fStack_d81c;
      fStack_d490 = fStack_d818;
      uStack_d48c = uStack_d814;
      uStack_d5bc = 0x7f7fffff;
      local_d488 = local_d5c8;
      fStack_d484 = fStack_d5c4;
      fStack_d480 = fStack_d5c0;
      uStack_d47c = 0x7f7fffff;
      local_d478 = local_d864;
      local_d474 = local_d820;
      fStack_d470 = fStack_d81c;
      fStack_d46c = fStack_d818;
      uStack_d468 = uStack_d814;
      local_d464 = local_d5c8;
      fStack_d460 = fStack_d5c4;
      fStack_d45c = fStack_d5c0;
      uStack_d458 = 0x7f7fffff;
      local_d454 = local_d864;
      cVar25 = '\0';
      if (*(char *)((longlong)param_3 + 0x41) == '\x01') goto LAB_1805c7720;
      local_d8d0 = &local_d840;
      local_d8d8 = local_d7d8;
      local_d875 = FUN_1805c5df0(local_d750,local_c578,&local_d730);
      if (local_d875 == '\0') {
        if ((cVar12 != '\0') && (local_d618._4_4_ != fVar43)) {
          local_d8d0 = &local_d840;
          local_d8d8 = local_d7d8;
          local_d876 = FUN_1805c5df0(lVar21,&local_d498,&local_d730);
          local_d875 = local_d876;
          if (local_d876 != '\0') goto LAB_1805c76bf;
        }
        if (cVar11 != -1) {
          unique0x1000437c = uStack_d418;
          local_c578 = (undefined1  [8])local_d420;
          local_c568 = local_d410;
          fStack_c564 = fStack_d40c;
          fStack_c560 = fStack_d408;
          uStack_c55c = uStack_d404;
          local_c558 = local_d400;
          local_c544 = local_d410;
          fStack_c540 = fStack_d40c;
          fStack_c53c = fStack_d408;
          uStack_c538 = uStack_d404;
          local_c534 = local_d400;
          local_d8d0 = &local_d840;
          local_d8d8 = local_d7d8;
          _local_c554 = _local_c578;
          local_d875 = FUN_1805c5df0(lVar21,local_c578,&local_d730);
          if (local_d875 != '\0') goto LAB_1805c76bf;
        }
        cVar25 = local_d875;
        if (*(longlong *)(*(longlong *)(lVar21 + 0x18) + 0x2bf0) != 0) {
          FUN_1805e2840(&local_c318);
          cVar11 = FUN_1805d0c90(lVar21,&local_d830,&local_c318);
          if ((cVar11 != '\0') ||
             (((cVar12 != '\0' && (local_d618._4_4_ != fVar43)) &&
              (local_d876 = FUN_1805d0c90(lVar21,&local_d498,&local_c318), local_d876 != '\0')))) {
            local_d730 = local_c308;
            uStack_d728 = uStack_c300;
            local_d858 = local_c318;
            uStack_d850 = uStack_c310;
            local_d840 = local_c2f0;
            local_d7d8[0] = (longlong *)0x0;
            local_d875 = '\x01';
            cVar25 = '\x01';
          }
        }
      }
      else {
LAB_1805c76bf:
        iVar13 = 0;
        plVar23 = (longlong *)*param_3;
        lVar21 = param_3[1] - (longlong)plVar23 >> 0x3f;
        lVar24 = (param_3[1] - (longlong)plVar23) / 0xcd0 + lVar21;
        cVar25 = local_d875;
        if (lVar24 != lVar21) {
          do {
            if (((char)plVar23[0x183] == '\0') && ((longlong *)*plVar23 == local_d7d8[0])) {
              local_d875 = '\0';
              cVar25 = '\0';
              break;
            }
            iVar13 = iVar13 + 1;
            plVar23 = plVar23 + 0x19a;
          } while ((ulonglong)(longlong)iVar13 < (ulonglong)(lVar24 - lVar21));
        }
      }
LAB_1805c7720:
      lVar21 = (longlong)local_d848;
      fVar28 = DAT_180b27550;
      iVar13 = local_d848;
      if (cVar25 != '\0') {
        pplVar18 = (longlong **)&local_d4c8;
        if (cVar10 == '\0') {
          pplVar18 = &local_d448;
        }
        fVar28 = *(float *)((longlong)pplVar18 + 4) - local_d730._4_4_;
        fVar28 = (*(float *)pplVar18 - (float)local_d730) * (*(float *)pplVar18 - (float)local_d730)
                 + fVar28 * fVar28 +
                 (*(float *)(pplVar18 + 1) - (float)uStack_d728) *
                 (*(float *)(pplVar18 + 1) - (float)uStack_d728);
        local_c2e8[lVar21 * 0x184] = (longlong)local_d7d8[0];
        local_b6e0[lVar21 * 0x184 + 1] = (longlong)local_d840;
        local_b6d0[lVar21 * 0xc20] = '\0';
        iVar13 = local_d848 + 1;
      }
      lVar21 = 0;
      local_d758 = (longlong)iVar13;
      do {
        local_d7e0 = lVar21;
        if (((1 < (byte)(*(char *)((longlong)param_3 + 0x41) - 1U)) &&
            (*(float *)(param_2 + 0x44) <= 0.0)) || (local_d758 <= lVar21)) goto LAB_1805c8b1d;
        FUN_1805e27c0(local_d2d8);
        local_c617 = *(char *)(param_2 + 0xf8);
        plVar23 = local_c2e8 + lVar21 * 0x184;
        cVar10 = local_b6d0[lVar21 * 0xc20];
        local_d870 = cVar10;
        local_d7f8 = plVar23;
        FUN_1805e27a0(&local_c318);
        local_c318 = _DAT_180b00a80;
        uStack_c310 = _UNK_180b00a88;
        local_d871 = '\0';
        if (cVar10 == '\0') {
          if (cVar25 != '\0') {
            if (local_c6b8 == 0) {
              local_c6b8 = 2;
            }
            local_c630 = local_d840;
            cVar11 = '\x01';
            goto LAB_1805c8715;
          }
LAB_1805c8763:
          cVar11 = local_d871;
          if (local_c60f != '\0') goto LAB_1805c8688;
        }
        else {
          pcVar1 = (char *)local_b6e0[lVar21 * 0x184];
          cVar10 = FUN_1805e2860(param_2);
          if (cVar10 == '\0') {
            if (7 < *(byte *)(param_2 + 0x40)) goto LAB_1805c8b1d;
            local_c4e8 = 0;
            fVar26 = (float)(*(uint *)(pcVar1 + 0x564) & 0x10);
            local_d877 = '\0';
            local_d7e8 = fVar26;
            if ((int)*(short *)(param_2 + 0x54) == *(int *)(pcVar1 + 0x10)) {
              cVar10 = '\0';
            }
            else if ((fVar26 == 0.0) || (cVar10 = FUN_180610400(pcVar1), cVar10 == '\0')) {
              cVar10 = '\x01';
            }
            else {
              cVar10 = local_d877;
              if ((*(uint *)(pcVar1 + 0x564) & 0x4000) != 0) {
                lVar21 = *(longlong *)(pcVar1 + 0xad8);
                cVar10 = FUN_180610350(pcVar1);
                if (((cVar10 != '\0') || (lVar24 = *(longlong *)(lVar21 + 0xef0), lVar24 == 0)) ||
                   (lVar22 = 0xef0,
                   (*(ulonglong *)
                     ((longlong)*(int *)(lVar24 + 0xf0) * 0xa0 + *(longlong *)(lVar24 + 0xd0) + 0x50
                     ) >> 0x1c & 1) == 0)) {
                  lVar22 = 0xee8;
                }
                lVar21 = *(longlong *)(lVar21 + lVar22);
                plVar23 = local_d7f8;
                cVar10 = local_d877;
                if (((lVar21 != 0) &&
                    (cVar11 = FUN_1805e2b70(lVar21), plVar23 = local_d7f8, cVar10 = local_d877,
                    cVar11 != '\0')) &&
                   ((*(char *)(param_2 + 0x56) == '\0' ||
                    ((*(ulonglong *)
                       ((longlong)*(int *)(lVar21 + 0xf0) * 0xa0 + *(longlong *)(lVar21 + 0xd0) +
                       0x50) >> 0x1c & 1) != 0)))) {
                  cVar10 = '\0';
                  bVar8 = false;
                  local_c588 = 0;
                  if ((*(ulonglong *)
                        ((longlong)*(int *)(lVar21 + 0xf0) * 0xa0 + *(longlong *)(lVar21 + 0xd0) +
                        0x50) >> 0x1c & 1) == 0) {
                    fVar26 = (float)FUN_180686510(pcVar1 + 0x28);
                    FUN_18035ec20(*(undefined8 *)(pcVar1 + 0x810));
                    FUN_1801f1030((longlong)*(char *)(*(longlong *)(pcVar1 + 0x588) + 0x262f) *
                                  0x100 + *(longlong *)(*(longlong *)(pcVar1 + 0x810) + 0x18),
                                  &local_c608,0);
                    FUN_1801f1080(&local_c608,&local_d368);
                    FUN_180353ff0(*(longlong *)(*(longlong *)(pcVar1 + 0x880) + 0x8b8) + 0x70,
                                  &local_d5b8,local_d358);
                    uVar19 = FUN_180408ff0(&local_d368,local_c428);
                    FUN_1805e26b0(pcVar1 + 0x518,&local_d4a8,uVar19);
                    fVar32 = DAT_180b26e1c / *(float *)(*(longlong *)(pcVar1 + 0x880) + 0x8d0);
                    fStack_d790 = fStack_d5b0 + fVar26 * local_d4a0 * fVar32;
                    fStack_d5a4 = fStack_d5b4 + local_d4a4 * fVar32 * fVar26;
                    local_d5a8 = local_d5b8 + local_d4a8 * fVar32 * fVar26;
                    local_d7a8 = CONCAT44(fStack_d5b4,local_d5b8);
                    uStack_d7a0 = CONCAT44(uStack_d5ac,fStack_d5b0);
                    uStack_d59c = 0x7f7fffff;
                    local_d798 = CONCAT44(fStack_d5a4,local_d5a8);
                    uStack_d78c = 0x7f7fffff;
                    local_d8d8 = (longlong **)&local_d868;
                    fStack_d788 = fVar29;
                    fStack_d5a0 = fStack_d790;
                    cVar11 = FUN_180352700(&local_d830,&local_d7a8,&local_d4e8,&local_d718);
                    if (cVar11 != '\0') {
LAB_1805c7e5d:
                      uStack_c5dc = CONCAT44(fStack_d714,local_d718);
                      uVar34 = 0;
                      uVar35 = 0;
                      uVar36 = 0;
                      uVar37 = 0;
                      uStack_c5e4 = uStack_d4e0;
                      uVar19 = uStack_c5e4;
                      local_c5c8 = 0;
                      uStack_c5c0 = 0;
                      uStack_c5f4._0_4_ = 0.0;
                      uStack_c5f4._4_4_ = 0.0;
                      uStack_c5ec._0_4_ = (undefined4)local_d4e8;
                      uVar31 = (undefined4)uStack_c5ec;
                      uStack_c5d4 = uStack_d710;
                      uVar9 = uStack_c5d4;
                      local_c5b8 = local_d868;
                      uStack_c5b4 = 0;
                      fStack_c5b0 = 0.0;
                      uStack_c5ac = (undefined4)uStack_c5ec;
                      uStack_c5ec._4_4_ = (float)((ulonglong)local_d4e8 >> 0x20);
                      fVar26 = uStack_c5ec._4_4_;
                      uStack_c5e4._0_4_ = (float)uStack_d4e0;
                      uStack_c5e4._4_4_ = (float)((ulonglong)uStack_d4e0 >> 0x20);
                      local_c5a8 = uStack_c5ec._4_4_;
                      fStack_c5a4 = (float)uStack_c5e4;
                      fStack_c5a0 = uStack_c5e4._4_4_;
                      fStack_c59c = local_d718;
                      uStack_c5d4._0_4_ = (uint)uStack_d710;
                      uStack_c5d4._4_4_ = (undefined4)((ulonglong)uStack_d710 >> 0x20);
                      local_c598 = fStack_d714;
                      uStack_c594 = (uint)uStack_c5d4;
                      uStack_c590 = uStack_c5d4._4_4_;
                      fStack_c58c = fStack_c5cc;
                      local_c588 = 1;
                      local_c5f8 = local_d868;
                      uStack_c5f4 = 0;
                      uStack_c5ec = local_d4e8;
                      fVar29 = local_d868;
                      uVar33 = (float)uStack_c5f4;
                      fVar32 = uStack_c5f4._4_4_;
                      fVar45 = (float)uStack_c5e4;
                      fVar46 = uStack_c5e4._4_4_;
                      fVar38 = local_d718;
                      fVar39 = fStack_d714;
                      uVar40 = (uint)uStack_c5d4;
                      uVar41 = uStack_c5d4._4_4_;
                      fVar42 = fStack_c5cc;
                      uStack_c5e4 = uVar19;
                      uStack_c5d4 = uVar9;
                      goto LAB_1805c7ed4;
                    }
                    if ((local_d878 != '\0') && (local_d618._4_4_ != fVar43)) {
                      local_d8d8 = (longlong **)&local_d868;
                      cVar11 = FUN_180352700(&local_d498,&local_d7a8,&local_d4e8,&local_d718);
                      if (cVar11 != '\0') {
                        local_d876 = '\x01';
                        goto LAB_1805c7e5d;
                      }
                    }
                  }
                  else {
                    fVar26 = cosf(DAT_180b27104 - DAT_180da53c0 * _DAT_180b26920);
                    local_d800 = (undefined8 *)
                                 CONCAT44(*(float *)(*(longlong *)(local_d860 + 8) + 0x10) -
                                          *(float *)(*(longlong *)(pcVar1 + 0x20) + 0x10),
                                          *(float *)(*(longlong *)(local_d860 + 8) + 0xc) -
                                          *(float *)(*(longlong *)(pcVar1 + 0x20) + 0xc));
                    local_d838 = local_d800;
                    FUN_1801b6550(&local_d838);
                    fVar29 = local_d838._4_4_ * *(float *)(pcVar1 + 0x52c) +
                             (float)local_d838 * *(float *)(pcVar1 + 0x528);
                    if (fVar29 < fVar26) goto LAB_1805c80b5;
                    lVar24 = *(longlong *)(lVar21 + 0x40);
                    FUN_18073adc0(local_c408,lVar24);
                    local_c3c0 = *(undefined8 *)(lVar24 + 0x48);
                    uStack_c3b8 = *(undefined8 *)(lVar24 + 0x50);
                    local_c3b0 = *(undefined8 *)(lVar24 + 0x58);
                    uStack_c3a8 = *(undefined8 *)(lVar24 + 0x60);
                    local_c3a0 = *(undefined8 *)(lVar24 + 0x68);
                    uStack_c398 = *(undefined8 *)(lVar24 + 0x70);
                    local_c390 = *(undefined4 *)(lVar24 + 0x78);
                    uStack_c38c = *(undefined4 *)(lVar24 + 0x7c);
                    uStack_c388 = *(undefined4 *)(lVar24 + 0x80);
                    uStack_c384 = *(undefined4 *)(lVar24 + 0x84);
                    FUN_1803bbca0(local_c380,lVar24 + 0x88);
                    if (fVar29 <= 0.0) {
                      fVar29 = 0.0;
                    }
                    FUN_180759670(local_c408,fVar29 * DAT_180b26b48);
                    FUN_18035ec20(*(undefined8 *)(pcVar1 + 0x810));
                    FUN_1805e78d0(pcVar1,&local_c608,1);
                    local_d8d8 = (longlong **)CONCAT71(local_d8d8._1_7_,(int)param_3[7] == 0);
                    cVar11 = FUN_180758b20(local_c408,&local_c608,&local_d830,local_d4b8);
                    if (cVar11 == '\0') {
                      if ((local_d878 != '\0') && (local_d618._4_4_ != fVar43)) {
                        local_d8d8 = (longlong **)CONCAT71(local_d8d8._1_7_,(int)param_3[7] == 0);
                        local_d876 = FUN_180758b20(local_c408,&local_c608,&local_d498,local_d4b8);
                        if (local_d876 != '\0') goto LAB_1805c7b67;
                      }
                      if (local_d872 != -1) {
                        local_d8d8 = (longlong **)CONCAT71(local_d8d8._1_7_,(int)param_3[7] == 0);
                        cVar10 = FUN_180758b20(local_c408,&local_c608,&local_d420,local_d4b8);
                        if (cVar10 != '\0') {
                          local_c6b4 = local_c6b4 | 2;
                        }
                      }
                    }
                    else {
LAB_1805c7b67:
                      cVar10 = '\x01';
                    }
                    if (cVar10 == '\0') {
                      uVar34 = (undefined4)local_c5c8;
                      uVar35 = local_c5c8._4_4_;
                      uVar36 = (undefined4)uStack_c5c0;
                      uVar37 = uStack_c5c0._4_4_;
                    }
                    else {
                      default_struct_init(&local_d7a8);
                      iVar13 = *(int *)(lVar21 + 0x34);
                      if ((iVar13 < 0) || (*(int *)(DAT_180d95e88 + 0x40) <= iVar13)) {
                        uStack_d7a0 = *(ulonglong *)(DAT_180d95e88 + 0x28);
                      }
                      else {
                        uStack_d7a0 = (longlong)iVar13 * 0x68 + *(longlong *)(DAT_180d95e88 + 0x38);
                      }
                      puVar14 = (undefined8 *)FUN_1805e2700(local_c408);
                      uVar19 = puVar14[1];
                      fStack_d77c = (float)*puVar14;
                      fStack_d778 = (float)((ulonglong)*puVar14 >> 0x20);
                      uStack_d78c = (undefined4)local_d4b8[0];
                      fStack_d788 = (float)((ulonglong)local_d4b8[0] >> 0x20);
                      fStack_d784 = (float)local_d4b8[1];
                      fStack_d780 = (float)((ulonglong)local_d4b8[1] >> 0x20);
                      local_d7a8 = 0;
                      uStack_c5b4 = (undefined4)(local_d798 >> 0x20);
                      local_d798 = local_d798 & 0xffffffff00000000;
                      local_d7a8._0_4_ = 0.0;
                      local_d7a8._4_4_ = 0.0;
                      local_c5c8 = 0;
                      uStack_c5c0 = uStack_d7a0;
                      local_c5b8 = 0.0;
                      fStack_c5b0 = fStack_d790;
                      uStack_c5ac = uStack_d78c;
                      local_c5a8 = fStack_d788;
                      fStack_c5a4 = fStack_d784;
                      fStack_c5a0 = fStack_d780;
                      fStack_c59c = fStack_d77c;
                      uStack_d774._0_4_ = (float)uVar19;
                      uStack_d774._4_4_ = (float)((ulonglong)uVar19 >> 0x20);
                      local_c598 = fStack_d778;
                      uStack_c594 = (uint)(float)uStack_d774;
                      uStack_c590 = uStack_d774._4_4_;
                      fStack_c58c = fStack_d76c;
                      local_c588 = 1;
                      uVar34 = (float)local_d7a8;
                      uVar35 = local_d7a8._4_4_;
                      uVar36 = (float)uStack_d7a0;
                      uVar37 = uStack_d7a0._4_4_;
                      uStack_d774 = uVar19;
                      bVar8 = true;
                    }
                    fVar42 = fStack_c58c;
                    uVar41 = uStack_c590;
                    uVar40 = uStack_c594;
                    fVar39 = local_c598;
                    fVar38 = fStack_c59c;
                    fVar46 = fStack_c5a0;
                    fVar45 = fStack_c5a4;
                    fVar26 = local_c5a8;
                    uVar31 = uStack_c5ac;
                    fVar32 = fStack_c5b0;
                    uVar33 = uStack_c5b4;
                    fVar29 = local_c5b8;
                    local_d738 = local_c380;
                    FUN_18004acd0(local_c380);
                    local_d738 = local_c408;
                    FUN_18004acd0(local_c408);
                    if (!bVar8) goto LAB_1805c80b5;
LAB_1805c7ed4:
                    cVar11 = local_d876;
                    local_c4e8 = 1;
                    local_d877 = '\x01';
                    local_c528 = uVar34;
                    uStack_c524 = uVar35;
                    uStack_c520 = uVar36;
                    uStack_c51c = uVar37;
                    local_c518 = fVar29;
                    uStack_c514 = uVar33;
                    fStack_c510 = fVar32;
                    uStack_c50c = uVar31;
                    local_c508 = fVar26;
                    fStack_c504 = fVar45;
                    fStack_c500 = fVar46;
                    fStack_c4fc = fVar38;
                    local_c4f8 = fVar39;
                    uStack_c4f4 = uVar40;
                    uStack_c4f0 = uVar41;
                    fStack_c4ec = fVar42;
                    if (local_d876 == '\0') {
                      fVar26 = (float)FUN_1805c5f30(&local_d768,&local_d748);
                    }
                    else {
                      fVar26 = (float)FUN_1805c5f30(&local_d820,&local_d7c8);
                      fVar26 = fVar26 + fVar27;
                    }
                    local_d880 = 0;
                    local_d888 = 0;
                    local_d890 = 1;
                    local_d898 = (undefined4)param_3[7];
                    local_d8a0 = *(undefined1 *)(param_2 + 0x56);
                    local_d8a8 = *(undefined4 *)(param_2 + 0x48);
                    local_d8b8 = local_d860;
                    local_d8c0 = *(float *)(param_3 + 6);
                    local_d8c8 = (undefined8 *)CONCAT44(local_d8c8._4_4_,fVar26);
                    local_d8d0 = (longlong **)CONCAT44(local_d8d0._4_4_,(int)param_3[5]);
                    local_d8d8 = (longlong **)local_c60e;
                    local_d8b0 = pcVar1;
                    local_c6b8 = FUN_1805c8e90(local_d750,local_c620,local_c624,&local_c60f);
                    if (local_c60f == '\0') {
                      if (cVar10 == '\0') goto LAB_1805c7ffc;
                      if (local_c6b8 == 0) {
                        if (*(char *)(param_2 + 0x56) != '\0') goto LAB_1805c80b5;
                        local_c6b8 = 3;
                      }
                    }
                    else {
                      *(undefined2 *)(param_2 + 0x54) = *(undefined2 *)(pcVar1 + 0x10);
LAB_1805c7ffc:
                      if (local_c6b8 == 0) goto LAB_1805c80b5;
                    }
                    local_d871 = '\x01';
                    local_c61c = *(undefined4 *)(param_2 + 0x44);
                    *(undefined4 *)(param_2 + 0x44) = 0;
                    local_c318 = (longlong *)CONCAT44(local_c508,uStack_c50c);
                    uStack_c310 = CONCAT44(fStack_c500,fStack_c504);
                    local_c6b0 = local_c318;
                    uStack_c6a8 = uStack_c310;
                    uStack_d590 = uStack_c4f4 ^ uVar44;
                    uStack_d594 = (uint)local_c4f8 ^ uVar44;
                    local_d598 = (uint)fStack_c4fc ^ uVar44;
                    uStack_d58c = 0x7f7fffff;
                    local_c6a0 = (longlong *)CONCAT44(uStack_d594,local_d598);
                    uStack_c698 = CONCAT44(0x7f7fffff,uStack_d590);
                    local_c618 = *(undefined1 *)(*(longlong *)(lVar21 + 0xf8) + 0x88);
                    local_c60e[2] = cVar11;
                    local_c2f8 = CONCAT71(local_c2f8._1_7_,local_c618);
                    local_c308 = (longlong *)CONCAT44(uStack_d594,local_d598);
                    uStack_c300 = CONCAT44(0x7f7fffff,uStack_d590);
                  }
LAB_1805c80b5:
                  local_c588 = 0;
                  plVar23 = local_d7f8;
                  fVar26 = local_d7e8;
                  cVar10 = local_d877;
                }
              }
            }
            if (((byte)(*(char *)((longlong)param_3 + 0x41) - 1U) < 2) ||
               (0.0 < *(float *)(param_2 + 0x44))) {
              if ((*(char *)(param_2 + 0x56) == '\0') && ((int)param_3[7] == 0)) {
                cVar11 = '\x01';
              }
              else {
                cVar11 = '\0';
              }
              FUN_18035ec20();
              if (local_d873 == '\0') {
                if (cVar11 == '\0') {
                  if (*(char *)(param_2 + 0x56) != '\0') {
                    if (((byte)(*(char *)((longlong)param_3 + 0x41) - 1U) < 2) ||
                       (0.0 < *(float *)(param_2 + 0x44))) {
                      cVar11 = FUN_1805d79c0(pcVar1,plVar23,&local_d830,&local_c318);
                      goto LAB_1805c8160;
                    }
                    goto LAB_1805c8496;
                  }
                  if (((int)local_d860[0x157] < 0) && (*(int *)(pcVar1 + 0x55c) < 0)) {
                    uVar20 = 0;
                  }
                  else {
                    uVar20 = 1;
                  }
                  local_d877 = '\0';
                  local_d86c = fVar43;
                  if (((byte)(*(char *)((longlong)param_3 + 0x41) - 1U) < 2) ||
                     (0.0 < *(float *)(param_2 + 0x44))) {
                    local_d8b0 = &local_d877;
                    local_d8b8 = &local_d86c;
                    local_d8c0 = (float)CONCAT31(local_d8c0._1_3_,uVar20);
                    local_d8c8 = (undefined8 *)CONCAT44(local_d8c8._4_4_,DAT_180b26e1c);
                    local_d8d0 = (longlong **)&local_d748;
                    local_d8d8 = (longlong **)CONCAT44(local_d8d8._4_4_,local_d7ac);
                    cVar11 = FUN_1805e8190(pcVar1,plVar23,&local_d830,&local_c318);
                    if (cVar11 == '\0') goto LAB_1805c845a;
                    if (fVar28 <= (fStack_d82c - local_c318._4_4_) *
                                  (fStack_d82c - local_c318._4_4_) +
                                  (local_d830 - (float)local_c318) *
                                  (local_d830 - (float)local_c318) +
                                  (fStack_d828 - (float)uStack_c310) *
                                  (fStack_d828 - (float)uStack_c310)) goto LAB_1805c845a;
                    bVar8 = true;
                    local_c610 = local_d877;
                    if (*(int *)(pcVar1 + 0x10) == *(int *)(param_2 + 0x50)) {
                      *(undefined8 *)(param_2 + 0x4c) = 0xffffffffbf800000;
                      local_c610 = '\x01';
                    }
                  }
                  else {
LAB_1805c845a:
                    bVar8 = false;
                    local_c610 = local_d877;
                  }
                  if (0.0 <= local_d86c) {
                    if (*(int *)(pcVar1 + 0x10) == *(int *)(param_2 + 0x50)) {
                      *(float *)(param_2 + 0x4c) = local_d86c;
                    }
                    else if ((*(int *)(param_2 + 0x50) == -1) ||
                            (local_d86c < *(float *)(param_2 + 0x4c))) {
                      *(float *)(param_2 + 0x4c) = local_d86c;
                      *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(pcVar1 + 0x10);
                    }
                  }
                }
                else {
                  if (((byte)(*(char *)((longlong)param_3 + 0x41) - 1U) < 2) ||
                     (0.0 < *(float *)(param_2 + 0x44))) {
                    local_d8c8 = &local_d658;
                    local_d8d0 = (longlong **)CONCAT44(local_d8d0._4_4_,(undefined4)local_d618);
                    local_d8d8 = (longlong **)&local_d638;
                    cVar11 = FUN_1805e84b0(pcVar1,plVar23,&local_d830,&local_c318);
                    if (cVar11 != '\0') {
                      if ((fStack_d82c - local_c318._4_4_) * (fStack_d82c - local_c318._4_4_) +
                          (local_d830 - (float)local_c318) * (local_d830 - (float)local_c318) +
                          (fStack_d828 - (float)uStack_c310) * (fStack_d828 - (float)uStack_c310) <
                          fVar28) goto LAB_1805c84e5;
                    }
                  }
                  if ((local_d878 == '\0') || (local_d618._4_4_ == fVar43)) goto LAB_1805c8496;
                  if (((byte)(*(char *)((longlong)param_3 + 0x41) - 1U) < 2) ||
                     (0.0 < *(float *)(param_2 + 0x44))) {
                    local_d8c8 = &local_d648;
                    local_d8d0 = (longlong **)CONCAT44(local_d8d0._4_4_,local_d618._4_4_);
                    local_d8d8 = &local_d628;
                    cVar11 = FUN_1805e84b0(pcVar1,plVar23,&local_d498,&local_c318);
                    if (cVar11 != '\0') {
                      if (fVar28 <= (fStack_d494 - local_c318._4_4_) *
                                    (fStack_d494 - local_c318._4_4_) +
                                    (local_d498 - (float)local_c318) *
                                    (local_d498 - (float)local_c318) +
                                    (fStack_d490 - (float)uStack_c310) *
                                    (fStack_d490 - (float)uStack_c310)) goto LAB_1805c8316;
                      bVar8 = true;
                      local_d876 = '\x01';
                      goto LAB_1805c8492;
                    }
                  }
LAB_1805c8316:
                  bVar8 = false;
                  local_d876 = '\0';
                }
LAB_1805c8492:
                if (!bVar8) goto LAB_1805c8496;
              }
              else {
                if (((byte)(*(char *)((longlong)param_3 + 0x41) - 1U) < 2) ||
                   (0.0 < *(float *)(param_2 + 0x44))) {
                  local_d8d0 = (longlong **)CONCAT71(local_d8d0._1_7_,cVar11);
                  local_d8d8 = (longlong **)&local_c318;
                  cVar11 = FUN_1805e7e90(pcVar1,plVar23,local_c4d8,&local_d528);
LAB_1805c8160:
                  if (cVar11 != '\0') {
                    if ((fStack_d82c - local_c318._4_4_) * (fStack_d82c - local_c318._4_4_) +
                        (local_d830 - (float)local_c318) * (local_d830 - (float)local_c318) +
                        (fStack_d828 - (float)uStack_c310) * (fStack_d828 - (float)uStack_c310) <
                        fVar28) goto LAB_1805c84e5;
                  }
                }
LAB_1805c8496:
                cVar11 = local_d872;
                if (((local_d872 == -1) || (((uint)local_d860[0x159] & 0x800) == 0)) ||
                   (cVar12 = FUN_1805d79c0(pcVar1,plVar23,&local_d3a8,&local_c318), cVar12 == '\0'))
                goto LAB_1805c874d;
                local_c617 = cVar11;
                local_c6b4 = local_c6b4 | 2;
              }
LAB_1805c84e5:
              cVar11 = local_d876;
              local_c6b0 = local_c318;
              uStack_c6a8 = uStack_c310;
              local_c618 = (undefined1)local_c2f8;
              if (local_d876 != '\0') {
                local_c60e[2] = '\x01';
              }
              if (((cVar10 == '\0') && (fVar26 != 0.0)) &&
                 (((int)*(short *)(param_2 + 0x54) != *(int *)(pcVar1 + 0x10) &&
                  (cVar10 = FUN_180610150(pcVar1,1), cVar10 != '\0')))) {
                if (cVar11 == '\0') {
                  fVar26 = (float)FUN_1805c5f30(&local_d768,&local_d748);
                }
                else {
                  fVar26 = (float)FUN_1805c5f30(&local_d820,&local_d7c8);
                  fVar26 = fVar26 + fVar27;
                }
                local_d880 = 0;
                local_d888 = 0;
                local_d890 = 0;
                local_d898 = (undefined4)param_3[7];
                local_d8a0 = *(undefined1 *)(param_2 + 0x56);
                local_d8a8 = *(undefined4 *)(param_2 + 0x48);
                local_d8b8 = local_d860;
                local_d8c0 = *(float *)(param_3 + 6);
                local_d8c8 = (undefined8 *)CONCAT44(local_d8c8._4_4_,fVar26);
                local_d8d0 = (longlong **)CONCAT44(local_d8d0._4_4_,(int)param_3[5]);
                local_d8d8 = (longlong **)local_c60e;
                local_d8b0 = pcVar1;
                local_c6b8 = FUN_1805c8e90(local_d750,local_c620,local_c624,&local_c60f);
                if (local_c60f != '\0') {
                  *(undefined2 *)(param_2 + 0x54) = *(undefined2 *)(pcVar1 + 0x10);
                }
                if (local_c6b8 != 0) {
                  local_d871 = '\x01';
                  local_c61c = *(undefined4 *)(param_2 + 0x44);
                  *(undefined4 *)(param_2 + 0x44) = 0;
                }
              }
              if ((*(char *)((longlong)param_3 + 0x41) == '\x01') ||
                 ((*(char *)((longlong)param_3 + 0x41) != '\x02' &&
                  (*(float *)(param_2 + 0x44) <= 0.0)))) goto LAB_1805c874d;
              local_c6b8 = 1;
              FUN_1805e2690(param_2,*(undefined4 *)(pcVar1 + 0x10));
              cVar10 = local_d870;
              cVar11 = '\x01';
            }
            else {
LAB_1805c874d:
              lVar21 = local_d7e0;
              cVar10 = local_d870;
              cVar11 = local_d871;
              if (local_d871 == '\0') goto LAB_1805c8763;
            }
LAB_1805c8688:
            if (cVar10 == '\0') {
LAB_1805c8715:
              if (local_c6b8 == 1) goto LAB_1805c8722;
LAB_1805c87a3:
            }
            else {
              lVar21 = plVar23[0x181];
              if (local_c6b8 != 1) goto LAB_1805c87a3;
              if (((cVar11 != '\0') && (*(char *)(param_2 + 0x56) == '\0')) &&
                 ((*(uint *)(lVar21 + 0x564) & 0x4000) != 0)) {
                local_c616 = FUN_1805e7190(lVar21,&local_d830,&local_d638,(int)param_3[7] == 0);
                if ((local_c616 == -1) && (local_d878 != '\0')) {
                  local_c616 = FUN_1805e7190(lVar21,&local_d498,&local_d628,(int)param_3[7] == 0);
                  local_c60e[2] = '\x01';
                }
                goto LAB_1805c8715;
              }
LAB_1805c8722:
              local_c6b0 = local_c318;
              uStack_c6a8 = uStack_c310;
              local_c6a0 = local_c308;
              uStack_c698 = uStack_c300;
              local_c618 = (undefined1)local_c2f8;
            }
            if (cVar10 == '\0') {
              local_c6b0 = local_d730;
              uStack_c6a8 = uStack_d728;
              local_c6a0 = local_d858;
              uStack_c698 = uStack_d850;
              local_c618 = 0xff;
              local_d568 = (float)local_d730 - *(float *)(param_2 + 0x88);
              fStack_d564 = local_d730._4_4_ - *(float *)(param_2 + 0x8c);
              fStack_d7f0 = (float)uStack_d728 - *(float *)(param_2 + 0x90);
              uStack_d55c = 0x7f7fffff;
              fStack_d560 = fStack_d7f0;
              local_d7f8._0_4_ = local_d568;
              local_d7f8._4_4_ = fStack_d564;
            }
            else {
              if (cVar11 == '\0') {
                lVar21 = *(longlong *)(plVar23[0x181] + 0x20);
                local_c6b0 = *(longlong **)(lVar21 + 0xc);
                uStack_c6a8 = *(ulonglong *)(lVar21 + 0x14);
                local_d588 = (uint)local_d638 ^ uVar44;
                uStack_d584 = local_d638._4_4_ ^ uVar44;
                uStack_d580 = (uint)uStack_d630 ^ uVar44;
                uStack_d57c = 0x7f7fffff;
                local_c6a0 = (longlong *)CONCAT44(uStack_d584,local_d588);
                uStack_c698 = CONCAT44(0x7f7fffff,uStack_d580);
                local_c618 = 0xff;
              }
              else {
                local_c6b0 = local_c318;
                uStack_c6a8 = uStack_c310;
                local_c6a0 = (longlong *)CONCAT44(local_c308._4_4_,(undefined4)local_c308);
                uStack_c698 = CONCAT44(uStack_c300._4_4_,(undefined4)uStack_c300);
                local_c618 = (undefined1)local_c2f8;
              }
              lVar21 = *(longlong *)(plVar23[0x181] + 0x20);
              lVar24 = *(longlong *)(local_d860 + 8);
              local_d578 = *(float *)(lVar21 + 0xc) - *(float *)(lVar24 + 0xc);
              fStack_d574 = *(float *)(lVar21 + 0x10) - *(float *)(lVar24 + 0x10);
              fStack_d7f0 = *(float *)(lVar21 + 0x14) - *(float *)(lVar24 + 0x14);
              uStack_d56c = 0x7f7fffff;
              fStack_d570 = fStack_d7f0;
              local_d7f8._0_4_ = local_d578;
              local_d7f8._4_4_ = fStack_d574;
            }
            uStack_d7ec = 0x7f7fffff;
            fVar26 = local_d7f8._4_4_ * local_d7f8._4_4_ + (float)local_d7f8 * (float)local_d7f8 +
                     fStack_d7f0 * fStack_d7f0;
            auVar30 = rsqrtss(ZEXT416((uint)fVar26),ZEXT416((uint)fVar26));
            fVar29 = auVar30._0_4_;
            fVar26 = _DAT_180b27fa0 * fVar29 * (_DAT_180b28510 - fVar26 * fVar29 * fVar29);
            local_d7f8 = (longlong *)CONCAT44(local_d7f8._4_4_ * fVar26,(float)local_d7f8 * fVar26);
            fStack_d7f0 = fStack_d7f0 * fVar26;
            if ((cVar11 == '\0') && (local_c60f != '\0')) {
              local_c60e[1] = 1;
            }
            if (local_d876 == '\0') {
              local_c628 = (float)FUN_1805c5f30(&local_d768,&local_d748);
            }
            else {
              local_c628 = (float)FUN_1805c5f30(&local_d820,&local_d7c8);
              local_c628 = local_c628 + fVar27;
            }
            if (local_c628 < 0.0) {
              local_c6b4 = local_c6b4 | 4;
            }
            if (*(char *)((longlong)param_3 + 0x41) != '\x03') {
              local_c6b4 = local_c6b4 | 1;
            }
            memcpy(local_d2d8,plVar23,0xc20);
            local_c680 = local_d7c8;
            uStack_c678 = uStack_d7c0;
            local_c670 = local_d4d8;
            uStack_c668 = uStack_d4d0;
            uStack_c658 = CONCAT44(uStack_d7ec,fStack_d7f0);
            local_c660 = local_d7f8;
            local_c650 = (uint)local_d638;
            uStack_c64c = local_d638._4_4_;
            uStack_c648 = (uint)uStack_d630;
            uStack_c644 = uStack_d630._4_4_;
            local_c640 = local_d628;
            uStack_c638 = uStack_d620;
            if (((*(byte *)(param_3 + 8) & 1) == 0) && (local_c60f == '\0')) {
              if (0.0 <= local_c628) {
                if ((int)param_3[7] == 0) {
                  local_c614 = local_d7b4;
                }
                else {
                  local_c614 = local_c628 / fVar27;
                }
              }
              else {
                local_c614 = 1.0;
              }
            }
            else {
              local_c614 = 0.0;
            }
            FUN_1805d6930(param_3,local_d2d8);
            lVar21 = local_d7e0;
          }
        }
        lVar21 = lVar21 + 1;
        fVar29 = local_d864;
        cVar25 = local_d875;
      } while( true );
    }
    FUN_1805d5910(param_3,0);
    local_c4e8 = 0;
    local_d800 = local_c450;
    FUN_18004acd0(local_c450);
    local_d800 = (undefined8 *)local_c4d8;
    FUN_18004acd0(local_c4d8);
  }
  return;
LAB_1805c8b1d:
  local_d7b0 = local_d7b0 + 1;
  fVar28 = (float)local_d808;
  fVar27 = local_d7ac;
  cVar11 = local_d872;
  goto LAB_1805c6bd0;
}



