/* Module 74: address range 0x1806ff510 .. 0x18070f5e0 */
/* 199 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1806ff510 @ 0x1806ff510 */

void FUN_1806ff510(void)

{
  undefined **local_30;
  longlong local_28;
  
  FUN_180722ca0(&local_30);
  FUN_18057c180();
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1806ff5b0 @ 0x1806ff5b0 */

int FUN_1806ff5b0(void)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  iVar1 = _Mtx_lock(&DAT_180da4fc0);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  lVar3 = DAT_180da5038 - DAT_180da5030;
  lVar2 = DAT_180da5018 - DAT_180da5010;
  iVar1 = _Mtx_unlock(&DAT_180da4fc0);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return (int)(lVar3 >> 6) + (int)(lVar2 / 0x38);
}




/* FUN_1806ff650 @ 0x1806ff650 */

void FUN_1806ff650(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_180771910(DAT_180d9d9f8,param_1,param_2,param_4,param_3,0,DAT_180b271f8,param_4);
  return;
}




/* FUN_1806ff6b0 @ 0x1806ff6b0 */

void FUN_1806ff6b0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_180771910(DAT_180d9d9f8,param_1,param_2,param_4,param_3,param_4,param_5,param_6);
  return;
}




/* FUN_1806ff710 @ 0x1806ff710 */

void FUN_1806ff710(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined4 param_4,
                  undefined1 param_5,undefined4 param_6,undefined1 param_7)

{
  undefined4 local_res20 [2];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_28 = *param_3;
  uStack_20 = param_3[1];
  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = param_2[3];
  if (*(char *)(DAT_180d9d9f8 + 0x50) != '\0') {
    local_res20[0] = param_4;
    FUN_180771630(DAT_180d9d9f8,param_1,&local_18,&local_28,param_7,local_res20,param_5,param_6);
  }
  return;
}




/* FUN_1806ff780 @ 0x1806ff780 */

undefined8 * FUN_1806ff780(undefined8 *param_1)

{
  undefined4 uStack_c;
  
  *param_1 = 0;
  param_1[1] = CONCAT44(uStack_c,0xffffffff);
  return param_1;
}




/* validate_voice_rec_age @ 0x1806ff7b0 */

int validate_voice_rec_age(undefined8 param_1,undefined1 param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  uVar1 = FUN_18058b6c0(param_1,param_2);
  puVar2 = (undefined8 *)&DAT_180da4b88;
  puVar3 = DAT_180da4b98;
  if (DAT_180da4b98 != (undefined8 *)0x0) {
    do {
      if (*(uint *)(puVar3 + 4) < uVar1) {
        puVar3 = (undefined8 *)*puVar3;
      }
      else {
        puVar2 = puVar3;
        puVar3 = (undefined8 *)puVar3[1];
      }
    } while (puVar3 != (undefined8 *)0x0);
    if ((puVar2 != (undefined8 *)&DAT_180da4b88) && (*(uint *)(puVar2 + 4) <= uVar1))
    goto LAB_1806ff7fd;
  }
  puVar2 = (undefined8 *)&DAT_180da4b88;
LAB_1806ff7fd:
  if (puVar2[5] == 0) {
    FUN_180722320("invalid age for num_voice_recs");
    return 0;
  }
  return *(int *)(puVar2[5] + 0x298) + -1;
}




/* FUN_1806ff830 @ 0x1806ff830 */

void FUN_1806ff830(undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  FUN_18058bbb0(&DAT_180da4aa0,param_1,param_2);
  FUN_18058bee0(&DAT_180da4aa0,param_1,param_3);
  return;
}




/* FUN_1806ff870 @ 0x1806ff870 */

void FUN_1806ff870(int param_1,uint param_2,float param_3,undefined4 *param_4,undefined4 *param_5,
                  undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,undefined4 *param_9,
                  undefined4 *param_10,undefined4 *param_11)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 in_R8;
  undefined4 uVar4;
  uint local_res8 [2];
  undefined1 local_res20 [8];
  
  if (DAT_180b271b8 <= param_3) {
    if (DAT_180b27244 <= param_3) {
      if (DAT_180b27294 <= param_3) {
        local_res8[0] = (DAT_180b272ac <= param_3) + 3;
      }
      else {
        local_res8[0] = 2;
      }
    }
    else {
      local_res8[0] = 1;
    }
  }
  else {
    local_res8[0] = 0;
  }
  local_res8[0] = (param_1 << 8 | param_2) << 8 | local_res8[0];
  puVar3 = (undefined8 *)&DAT_180da4b88;
  puVar1 = DAT_180da4b98;
  while (puVar1 != (undefined8 *)0x0) {
    if (*(uint *)(puVar1 + 4) < local_res8[0]) {
      puVar1 = (undefined8 *)*puVar1;
    }
    else {
      puVar3 = puVar1;
      puVar1 = (undefined8 *)puVar1[1];
    }
  }
  if ((puVar3 == (undefined8 *)&DAT_180da4b88) || (local_res8[0] < *(uint *)(puVar3 + 4))) {
    puVar3 = (undefined8 *)FUN_180591120(&DAT_180da4b88,local_res20,in_R8,puVar3,local_res8);
    puVar3 = (undefined8 *)*puVar3;
  }
  uVar4 = DAT_180b26e1c;
  lVar2 = puVar3[5];
  *param_4 = *(undefined4 *)(lVar2 + 0x380);
  *param_5 = *(undefined4 *)(lVar2 + 0x390);
  *param_6 = (int)((*(longlong *)(lVar2 + 0xa28) - *(longlong *)(lVar2 + 0xa20)) / 0x50);
  *param_7 = (int)((*(longlong *)(lVar2 + 0xa48) - *(longlong *)(lVar2 + 0xa40)) / 0x50);
  *param_8 = *(undefined4 *)(lVar2 + 0x3b0);
  *param_9 = *(undefined4 *)(lVar2 + 0x3c0);
  *param_10 = *(undefined4 *)(lVar2 + 0x3a0);
  uVar4 = FUN_18058b730(&DAT_180da4aa0,param_1,param_2,param_3,uVar4);
  *param_11 = uVar4;
  return;
}




/* FUN_1806ffa30 @ 0x1806ffa30 */

void FUN_1806ffa30(void)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 *in_R9;
  
  uVar1 = FUN_18058b6c0();
  puVar2 = (undefined8 *)&DAT_180da4b88;
  puVar3 = DAT_180da4b98;
  if (DAT_180da4b98 != (undefined8 *)0x0) {
    do {
      if (*(uint *)(puVar3 + 4) < uVar1) {
        puVar3 = (undefined8 *)*puVar3;
      }
      else {
        puVar2 = puVar3;
        puVar3 = (undefined8 *)puVar3[1];
      }
    } while (puVar3 != (undefined8 *)0x0);
    if ((puVar2 != (undefined8 *)&DAT_180da4b88) && (*(uint *)(puVar2 + 4) <= uVar1))
    goto LAB_1806ffa7b;
  }
  puVar2 = (undefined8 *)&DAT_180da4b88;
LAB_1806ffa7b:
  *in_R9 = *(undefined4 *)(puVar2[5] + 0x3a4);
  return;
}




/* FUN_1806ffa90 @ 0x1806ffa90 */

void FUN_1806ffa90(undefined8 param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18058d250(&DAT_180da4aa0,param_1,param_4);
  FUN_18058bee0(&DAT_180da4aa0,param_1,param_2);
  return;
}




/* FUN_1806ffad0 @ 0x1806ffad0 */

void FUN_1806ffad0(undefined4 *param_1,undefined1 param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  longlong lVar1;
  
  FUN_18058b9b0(&DAT_180da4aa0,param_1,param_4,param_5);
  lVar1 = crash_write_dump(DAT_180d9d9a8,0x574,4,3);
  *(undefined4 *)(lVar1 + 0x56c) = 0x41c64e6d;
  *(undefined1 *)(lVar1 + 0x570) = 0;
  *param_1 = param_6;
  FUN_180647480(lVar1,param_4,param_5,param_1,0);
  FUN_18058bee0(&DAT_180da4aa0,lVar1,param_2);
  FUN_18058d250(&DAT_180da4aa0,lVar1,param_1);
  return;
}




/* FUN_1806ffba0 @ 0x1806ffba0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1806ffba0(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined4 in_stack_00000050;
  undefined8 in_stack_00000058;
  undefined1 auStack_5d8 [32];
  undefined4 local_5b8;
  undefined8 local_5b0;
  undefined8 local_5a8;
  undefined8 local_5a0;
  undefined4 local_598;
  undefined1 local_588 [16];
  undefined4 local_578;
  undefined4 local_574;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_5d8;
  local_598 = in_stack_00000050;
  local_5a0 = in_stack_00000048;
  local_5a8 = in_stack_00000040;
  local_5b0 = in_stack_00000038;
  local_5b8 = in_stack_00000030;
  local_578 = param_1;
  local_574 = param_2;
  get_num_hairs_beards_tattoos(&DAT_180da4aa0,local_588);
  FUN_18058d250(&DAT_180da4aa0,local_588,in_stack_00000058);
  return;
}




/* FUN_1806ffc50 @ 0x1806ffc50 */

void FUN_1806ffc50(longlong param_1)

{
  float fVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  float *pfVar8;
  float *pfVar9;
  longlong lVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  uint local_res8 [2];
  undefined1 local_res10 [24];
  
  local_res8[0] =
       FUN_18058b6c0(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                     *(undefined4 *)(param_1 + 0x53c));
  puVar7 = (undefined8 *)&DAT_180da4b88;
  puVar2 = DAT_180da4b98;
  while (puVar2 != (undefined8 *)0x0) {
    if (*(uint *)(puVar2 + 4) < local_res8[0]) {
      puVar2 = (undefined8 *)*puVar2;
    }
    else {
      puVar7 = puVar2;
      puVar2 = (undefined8 *)puVar2[1];
    }
  }
  if ((puVar7 == (undefined8 *)&DAT_180da4b88) || (local_res8[0] < *(uint *)(puVar7 + 4))) {
    puVar7 = (undefined8 *)FUN_180591120(&DAT_180da4b88,local_res10,0,puVar7,local_res8);
    puVar7 = (undefined8 *)*puVar7;
  }
  uVar6 = DAT_180b28980;
  uVar5 = DAT_180b28950;
  fVar4 = DAT_180b27698;
  fVar3 = DAT_180b267e8;
  pfVar11 = (float *)(param_1 + 0x40);
  lVar10 = 0x40;
  pfVar8 = (float *)(*(longlong *)(puVar7[5] + 0x290) + 0x48);
  pfVar9 = (float *)(*(longlong *)(puVar7[5] + 0x290) + 0x198);
  do {
    fVar1 = pfVar8[1];
    fVar12 = *pfVar8;
    fVar13 = (float)((uint)(fVar1 - fVar12) & uVar5);
    if ((((0.0 <= fVar1) || (0.0 <= fVar12)) && ((fVar1 <= 0.0 || (fVar12 <= 0.0)))) &&
       (fVar3 <= fVar13)) {
      fVar12 = (fVar4 / fVar13) * fVar12;
      if (fVar12 < 0.0) {
        fVar12 = (float)((uint)fVar12 ^ uVar6);
      }
      pfVar11[-1] = fVar12;
    }
    fVar1 = pfVar8[0x2b];
    fVar12 = pfVar8[0x2a];
    fVar13 = (float)((uint)(fVar1 - fVar12) & uVar5);
    if ((((0.0 <= fVar1) || (0.0 <= fVar12)) && ((fVar1 <= 0.0 || (fVar12 <= 0.0)))) &&
       (fVar3 <= fVar13)) {
      fVar12 = (fVar4 / fVar13) * fVar12;
      if (fVar12 < 0.0) {
        fVar12 = (float)((uint)fVar12 ^ uVar6);
      }
      *pfVar11 = fVar12;
    }
    fVar1 = pfVar9[1];
    fVar12 = *pfVar9;
    fVar13 = (float)((uint)(fVar1 - fVar12) & uVar5);
    if ((((0.0 <= fVar1) || (0.0 <= fVar12)) && ((fVar1 <= 0.0 || (fVar12 <= 0.0)))) &&
       (fVar3 <= fVar13)) {
      fVar12 = (fVar4 / fVar13) * fVar12;
      if (fVar12 < 0.0) {
        fVar12 = (float)((uint)fVar12 ^ uVar6);
      }
      pfVar11[1] = fVar12;
    }
    fVar1 = pfVar9[0x2b];
    fVar12 = pfVar9[0x2a];
    fVar13 = (float)((uint)(fVar1 - fVar12) & uVar5);
    if (((0.0 <= fVar1) || (0.0 <= fVar12)) &&
       (((fVar1 <= 0.0 || (fVar12 <= 0.0)) && (fVar3 <= fVar13)))) {
      fVar12 = (fVar4 / fVar13) * fVar12;
      if (fVar12 < 0.0) {
        fVar12 = (float)((uint)fVar12 ^ uVar6);
      }
      pfVar11[2] = fVar12;
    }
    fVar1 = pfVar9[0x55];
    fVar12 = pfVar9[0x54];
    fVar13 = (float)((uint)(fVar1 - fVar12) & uVar5);
    if ((((0.0 <= fVar1) || (0.0 <= fVar12)) && ((fVar1 <= 0.0 || (fVar12 <= 0.0)))) &&
       (fVar3 <= fVar13)) {
      fVar12 = (fVar4 / fVar13) * fVar12;
      if (fVar12 < 0.0) {
        fVar12 = (float)((uint)fVar12 ^ uVar6);
      }
      pfVar11[3] = fVar12;
    }
    pfVar11 = pfVar11 + 5;
    pfVar8 = pfVar8 + 0xd2;
    pfVar9 = pfVar9 + 0xd2;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  return;
}




/* FUN_1806ffec0 @ 0x1806ffec0 */

void FUN_1806ffec0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined1 *_Src;
  longlong lVar5;
  uint local_res8 [2];
  undefined1 local_res10 [8];
  
  local_res8[0] = FUN_18058b6c0(param_3,param_4,param_5);
  puVar4 = (undefined8 *)&DAT_180da4b88;
  puVar1 = DAT_180da4b98;
  while (puVar1 != (undefined8 *)0x0) {
    if (*(uint *)(puVar1 + 4) < local_res8[0]) {
      puVar1 = (undefined8 *)*puVar1;
    }
    else {
      puVar4 = puVar1;
      puVar1 = (undefined8 *)puVar1[1];
    }
  }
  if ((puVar4 == (undefined8 *)&DAT_180da4b88) || (local_res8[0] < *(uint *)(puVar4 + 4))) {
    puVar4 = (undefined8 *)FUN_180591120(&DAT_180da4b88,local_res10,puVar4,puVar4,local_res8);
    puVar4 = (undefined8 *)*puVar4;
  }
  lVar2 = puVar4[5];
  lVar5 = (longlong)param_1 * 0xa8;
  puVar3 = *(undefined1 **)(*(longlong *)(lVar2 + 0x290) + 0x28 + lVar5);
  _Src = &DAT_180a6d643;
  if (puVar3 != (undefined1 *)0x0) {
    _Src = puVar3;
  }
  memcpy(param_2 + 5,_Src,(longlong)*(int *)(*(longlong *)(lVar2 + 0x290) + 0x30 + lVar5));
  *param_2 = *(undefined4 *)(*(longlong *)(lVar2 + 0x290) + 0x40 + lVar5);
  param_2[3] = *(undefined4 *)(*(longlong *)(lVar2 + 0x290) + 0x4c + lVar5);
  param_2[2] = *(undefined4 *)(*(longlong *)(lVar2 + 0x290) + 0x48 + lVar5);
  param_2[1] = *(undefined4 *)(*(longlong *)(lVar2 + 0x290) + 0x44 + lVar5);
  return;
}




/* FUN_1806fffd0 @ 0x1806fffd0 */

undefined4 FUN_1806fffd0(int param_1,uint param_2,float param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined8 in_R8;
  uint local_res8 [2];
  undefined1 local_res20 [8];
  undefined **local_80;
  char *local_78;
  uint local_70;
  undefined8 local_68;
  undefined **local_60;
  longlong local_58;
  undefined4 local_48;
  
  uVar11 = 0;
  if (DAT_180b271b8 <= param_3) {
    if (DAT_180b27244 <= param_3) {
      if (DAT_180b27294 <= param_3) {
        uVar11 = (DAT_180b272ac <= param_3) + 3;
      }
      else {
        uVar11 = 2;
      }
    }
    else {
      uVar11 = 1;
    }
  }
  local_res8[0] = (param_1 << 8 | param_2) << 8 | uVar11;
  puVar8 = (undefined8 *)&DAT_180da4b88;
  puVar1 = DAT_180da4b98;
  while (puVar1 != (undefined8 *)0x0) {
    if (*(uint *)(puVar1 + 4) < local_res8[0]) {
      puVar1 = (undefined8 *)*puVar1;
    }
    else {
      puVar8 = puVar1;
      puVar1 = (undefined8 *)puVar1[1];
    }
  }
  if ((puVar8 == (undefined8 *)&DAT_180da4b88) || (local_res8[0] < *(uint *)(puVar8 + 4))) {
    puVar8 = (undefined8 *)FUN_180591120(&DAT_180da4b88,local_res20,in_R8,puVar8,local_res8);
    puVar8 = (undefined8 *)*puVar8;
  }
  if (puVar8[5] != 0) {
    return *(undefined4 *)(puVar8[5] + 0x298);
  }
  local_80 = rglVarString::vftable;
  local_68 = 0;
  local_78 = (char *)0x0;
  local_70 = 0;
  local_78 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
  *local_78 = '\0';
  uVar5 = FUN_18074b310(local_78);
  uVar3 = s_Face_instance_for_race_180b22b10._12_4_;
  uVar2 = s_Face_instance_for_race_180b22b10._8_4_;
  uVar7 = s_Face_instance_for_race_180b22b10._4_4_;
  local_68 = CONCAT44(local_68._4_4_,uVar5);
  *(undefined4 *)local_78 = s_Face_instance_for_race_180b22b10._0_4_;
  *(undefined4 *)(local_78 + 4) = uVar7;
  *(undefined4 *)(local_78 + 8) = uVar2;
  *(undefined4 *)(local_78 + 0xc) = uVar3;
  *(undefined4 *)(local_78 + 0x10) = s_Face_instance_for_race_180b22b10._16_4_;
  *(undefined2 *)(local_78 + 0x14) = s_Face_instance_for_race_180b22b10._20_2_;
  local_78[0x16] = s_Face_instance_for_race_180b22b10[0x16];
  local_70 = 0x16;
  FUN_1807237b0(&local_80,param_1);
  uVar13 = local_70 + 0xc;
  if (uVar13 != 0) {
    uVar6 = local_70 + 0xd;
    if (local_78 == (char *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      local_78 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *local_78 = '\0';
    }
    else {
      if (uVar6 <= (uint)local_68) goto LAB_1807001b3;
      local_78 = (char *)crash_handle_exception(DAT_180d9d9a8,local_78,uVar6,0x10,0x13);
    }
    uVar7 = FUN_18074b310(local_78);
    local_68 = CONCAT44(local_68._4_4_,uVar7);
  }
LAB_1807001b3:
  pcVar10 = local_78 + local_70;
  *(undefined8 *)pcVar10 = s_for_gender_180b22b40._0_8_;
  *(undefined4 *)(pcVar10 + 8) = s_for_gender_180b22b40._8_4_;
  pcVar10[0xc] = s_for_gender_180b22b40[0xc];
  local_70 = uVar13;
  FUN_1807237b0(&local_80,param_2);
  uVar13 = local_70 + 0x13;
  if (uVar13 != 0) {
    uVar6 = local_70 + 0x14;
    if (local_78 == (char *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      local_78 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *local_78 = '\0';
    }
    else {
      if (uVar6 <= (uint)local_68) goto LAB_18070024c;
      local_78 = (char *)crash_handle_exception(DAT_180d9d9a8,local_78,uVar6,0x10,0x13);
    }
    uVar7 = FUN_18074b310(local_78);
    local_68 = CONCAT44(local_68._4_4_,uVar7);
  }
LAB_18070024c:
  uVar3 = s_for_maturity_type_180b22b28._12_4_;
  uVar2 = s_for_maturity_type_180b22b28._8_4_;
  uVar7 = s_for_maturity_type_180b22b28._4_4_;
  pcVar10 = local_78 + local_70;
  *(undefined4 *)pcVar10 = s_for_maturity_type_180b22b28._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar7;
  *(undefined4 *)(pcVar10 + 8) = uVar2;
  *(undefined4 *)(pcVar10 + 0xc) = uVar3;
  *(undefined4 *)(pcVar10 + 0x10) = s_for_maturity_type_180b22b28._16_4_;
  local_70 = uVar13;
  lVar9 = FUN_1806478a0(&local_60,uVar11);
  if (0 < *(int *)(lVar9 + 0x10)) {
    uVar11 = local_70 + *(int *)(lVar9 + 0x10);
    if (uVar11 != 0) {
      uVar13 = uVar11 + 1;
      if (local_78 == (char *)0x0) {
        if ((int)uVar13 < 0x10) {
          uVar13 = 0x10;
        }
        local_78 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
        *local_78 = '\0';
      }
      else {
        if (uVar13 <= (uint)local_68) goto LAB_1807002e2;
        local_78 = (char *)crash_handle_exception(DAT_180d9d9a8,local_78,uVar13,0x10,0x13);
      }
      uVar7 = FUN_18074b310(local_78);
      local_68 = CONCAT44(local_68._4_4_,uVar7);
    }
LAB_1807002e2:
    memcpy(local_78 + local_70,*(void **)(lVar9 + 8),(longlong)(*(int *)(lVar9 + 0x10) + 1));
    local_70 = uVar11;
  }
  local_60 = rglVarString::vftable;
  if (local_58 != 0) {
    FUN_18074b280();
  }
  local_58 = 0;
  local_48 = 0;
  local_60 = rglString_base::vftable;
  iVar12 = local_70 + 0x2f;
  if (iVar12 != 0) {
    uVar11 = local_70 + 0x30;
    if (local_78 == (char *)0x0) {
      if ((int)uVar11 < 0x10) {
        uVar11 = 0x10;
      }
      local_78 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
      *local_78 = '\0';
    }
    else {
      if (uVar11 <= (uint)local_68) goto LAB_180700380;
      local_78 = (char *)crash_handle_exception(DAT_180d9d9a8,local_78,uVar11,0x10,0x13);
    }
    uVar7 = FUN_18074b310(local_78);
    local_68 = CONCAT44(local_68._4_4_,uVar7);
  }
LAB_180700380:
  uVar4 = s_is_not_found_in_get_face_gen_ins_180b22bd0._8_8_;
  pcVar10 = local_78 + local_70;
  *(undefined8 *)pcVar10 = s_is_not_found_in_get_face_gen_ins_180b22bd0._0_8_;
  *(undefined8 *)(pcVar10 + 8) = uVar4;
  uVar3 = s_is_not_found_in_get_face_gen_ins_180b22bd0._28_4_;
  uVar2 = s_is_not_found_in_get_face_gen_ins_180b22bd0._24_4_;
  uVar7 = s_is_not_found_in_get_face_gen_ins_180b22bd0._20_4_;
  *(undefined4 *)(pcVar10 + 0x10) = s_is_not_found_in_get_face_gen_ins_180b22bd0._16_4_;
  *(undefined4 *)(pcVar10 + 0x14) = uVar7;
  *(undefined4 *)(pcVar10 + 0x18) = uVar2;
  *(undefined4 *)(pcVar10 + 0x1c) = uVar3;
  uVar3 = s_is_not_found_in_get_face_gen_ins_180b22bd0._44_4_;
  uVar2 = s_is_not_found_in_get_face_gen_ins_180b22bd0._40_4_;
  uVar7 = s_is_not_found_in_get_face_gen_ins_180b22bd0._36_4_;
  *(undefined4 *)(pcVar10 + 0x20) = s_is_not_found_in_get_face_gen_ins_180b22bd0._32_4_;
  *(undefined4 *)(pcVar10 + 0x24) = uVar7;
  *(undefined4 *)(pcVar10 + 0x28) = uVar2;
  *(undefined4 *)(pcVar10 + 0x2c) = uVar3;
  pcVar10 = "";
  if (local_78 != (char *)0x0) {
    pcVar10 = local_78;
  }
  local_70 = iVar12;
  FUN_180722320(pcVar10);
  local_80 = rglVarString::vftable;
  if (local_78 != (char *)0x0) {
    FUN_18074b280();
  }
  return 0;
}




/* FUN_180700400 @ 0x180700400 */

void FUN_180700400(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  FUN_18058b730(&DAT_180da4aa0,param_1,param_2,*param_3,
                (float)((uint)(*(ulonglong *)(param_3 + 0x12) >> 0x13) & 0x3f) * DAT_180b26950);
  return;
}




/* FUN_180700440 @ 0x180700440 */

undefined4 FUN_180700440(int param_1,uint param_2,float param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined8 in_R8;
  uint local_res8 [2];
  undefined1 local_res20 [8];
  undefined **local_80;
  char *local_78;
  uint local_70;
  undefined8 local_68;
  undefined **local_60;
  longlong local_58;
  undefined4 local_48;
  
  uVar10 = 0;
  if (DAT_180b271b8 <= param_3) {
    if (DAT_180b27244 <= param_3) {
      if (DAT_180b27294 <= param_3) {
        uVar10 = (DAT_180b272ac <= param_3) + 3;
      }
      else {
        uVar10 = 2;
      }
    }
    else {
      uVar10 = 1;
    }
  }
  local_res8[0] = (param_1 << 8 | param_2) << 8 | uVar10;
  puVar7 = (undefined8 *)&DAT_180da4b88;
  puVar1 = DAT_180da4b98;
  while (puVar1 != (undefined8 *)0x0) {
    if (*(uint *)(puVar1 + 4) < local_res8[0]) {
      puVar1 = (undefined8 *)*puVar1;
    }
    else {
      puVar7 = puVar1;
      puVar1 = (undefined8 *)puVar1[1];
    }
  }
  if ((puVar7 == (undefined8 *)&DAT_180da4b88) || (local_res8[0] < *(uint *)(puVar7 + 4))) {
    puVar7 = (undefined8 *)FUN_180591120(&DAT_180da4b88,local_res20,in_R8,puVar7,local_res8);
    puVar7 = (undefined8 *)*puVar7;
  }
  if (puVar7[5] != 0) {
    return *(undefined4 *)(puVar7[5] + 0x9d8);
  }
  local_80 = rglVarString::vftable;
  local_68 = 0;
  local_78 = (char *)0x0;
  local_70 = 0;
  local_78 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
  *local_78 = '\0';
  uVar4 = FUN_18074b310(local_78);
  uVar3 = s_Face_instance_for_race_180b22b10._12_4_;
  uVar2 = s_Face_instance_for_race_180b22b10._8_4_;
  uVar6 = s_Face_instance_for_race_180b22b10._4_4_;
  local_68 = CONCAT44(local_68._4_4_,uVar4);
  *(undefined4 *)local_78 = s_Face_instance_for_race_180b22b10._0_4_;
  *(undefined4 *)(local_78 + 4) = uVar6;
  *(undefined4 *)(local_78 + 8) = uVar2;
  *(undefined4 *)(local_78 + 0xc) = uVar3;
  *(undefined4 *)(local_78 + 0x10) = s_Face_instance_for_race_180b22b10._16_4_;
  *(undefined2 *)(local_78 + 0x14) = s_Face_instance_for_race_180b22b10._20_2_;
  local_78[0x16] = s_Face_instance_for_race_180b22b10[0x16];
  local_70 = 0x16;
  FUN_1807237b0(&local_80,param_1);
  uVar12 = local_70 + 0xc;
  if (uVar12 != 0) {
    uVar5 = local_70 + 0xd;
    if (local_78 == (char *)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_78 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_78 = '\0';
    }
    else {
      if (uVar5 <= (uint)local_68) goto LAB_180700623;
      local_78 = (char *)crash_handle_exception(DAT_180d9d9a8,local_78,uVar5,0x10,0x13);
    }
    uVar6 = FUN_18074b310(local_78);
    local_68 = CONCAT44(local_68._4_4_,uVar6);
  }
LAB_180700623:
  pcVar9 = local_78 + local_70;
  *(undefined8 *)pcVar9 = s_for_gender_180b22b40._0_8_;
  *(undefined4 *)(pcVar9 + 8) = s_for_gender_180b22b40._8_4_;
  pcVar9[0xc] = s_for_gender_180b22b40[0xc];
  local_70 = uVar12;
  FUN_1807237b0(&local_80,param_2);
  uVar12 = local_70 + 0x13;
  if (uVar12 != 0) {
    uVar5 = local_70 + 0x14;
    if (local_78 == (char *)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_78 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_78 = '\0';
    }
    else {
      if (uVar5 <= (uint)local_68) goto LAB_1807006bc;
      local_78 = (char *)crash_handle_exception(DAT_180d9d9a8,local_78,uVar5,0x10,0x13);
    }
    uVar6 = FUN_18074b310(local_78);
    local_68 = CONCAT44(local_68._4_4_,uVar6);
  }
LAB_1807006bc:
  uVar3 = s_for_maturity_type_180b22b28._12_4_;
  uVar2 = s_for_maturity_type_180b22b28._8_4_;
  uVar6 = s_for_maturity_type_180b22b28._4_4_;
  pcVar9 = local_78 + local_70;
  *(undefined4 *)pcVar9 = s_for_maturity_type_180b22b28._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar2;
  *(undefined4 *)(pcVar9 + 0xc) = uVar3;
  *(undefined4 *)(pcVar9 + 0x10) = s_for_maturity_type_180b22b28._16_4_;
  local_70 = uVar12;
  lVar8 = FUN_1806478a0(&local_60,uVar10);
  if (0 < *(int *)(lVar8 + 0x10)) {
    uVar10 = local_70 + *(int *)(lVar8 + 0x10);
    if (uVar10 != 0) {
      uVar12 = uVar10 + 1;
      if (local_78 == (char *)0x0) {
        if ((int)uVar12 < 0x10) {
          uVar12 = 0x10;
        }
        local_78 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar12,0x13);
        *local_78 = '\0';
      }
      else {
        if (uVar12 <= (uint)local_68) goto LAB_180700752;
        local_78 = (char *)crash_handle_exception(DAT_180d9d9a8,local_78,uVar12,0x10,0x13);
      }
      uVar6 = FUN_18074b310(local_78);
      local_68 = CONCAT44(local_68._4_4_,uVar6);
    }
LAB_180700752:
    memcpy(local_78 + local_70,*(void **)(lVar8 + 8),(longlong)(*(int *)(lVar8 + 0x10) + 1));
    local_70 = uVar10;
  }
  local_60 = rglVarString::vftable;
  if (local_58 != 0) {
    FUN_18074b280();
  }
  local_58 = 0;
  local_48 = 0;
  local_60 = rglString_base::vftable;
  iVar11 = local_70 + 0x25;
  if (iVar11 != 0) {
    uVar10 = local_70 + 0x26;
    if (local_78 == (char *)0x0) {
      if ((int)uVar10 < 0x10) {
        uVar10 = 0x10;
      }
      local_78 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10,0x13);
      *local_78 = '\0';
    }
    else {
      if (uVar10 <= (uint)local_68) goto LAB_1807007f0;
      local_78 = (char *)crash_handle_exception(DAT_180d9d9a8,local_78,uVar10,0x10,0x13);
    }
    uVar6 = FUN_18074b310(local_78);
    local_68 = CONCAT44(local_68._4_4_,uVar6);
  }
LAB_1807007f0:
  uVar3 = s_is_not_found_in_get_hair_color_c_180b22ba8._12_4_;
  uVar2 = s_is_not_found_in_get_hair_color_c_180b22ba8._8_4_;
  uVar6 = s_is_not_found_in_get_hair_color_c_180b22ba8._4_4_;
  pcVar9 = local_78 + local_70;
  *(undefined4 *)pcVar9 = s_is_not_found_in_get_hair_color_c_180b22ba8._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar2;
  *(undefined4 *)(pcVar9 + 0xc) = uVar3;
  uVar3 = s_is_not_found_in_get_hair_color_c_180b22ba8._28_4_;
  uVar2 = s_is_not_found_in_get_hair_color_c_180b22ba8._24_4_;
  uVar6 = s_is_not_found_in_get_hair_color_c_180b22ba8._20_4_;
  *(undefined4 *)(pcVar9 + 0x10) = s_is_not_found_in_get_hair_color_c_180b22ba8._16_4_;
  *(undefined4 *)(pcVar9 + 0x14) = uVar6;
  *(undefined4 *)(pcVar9 + 0x18) = uVar2;
  *(undefined4 *)(pcVar9 + 0x1c) = uVar3;
  *(undefined4 *)(pcVar9 + 0x20) = s_is_not_found_in_get_hair_color_c_180b22ba8._32_4_;
  *(undefined2 *)(pcVar9 + 0x24) = s_is_not_found_in_get_hair_color_c_180b22ba8._36_2_;
  pcVar9 = "";
  if (local_78 != (char *)0x0) {
    pcVar9 = local_78;
  }
  local_70 = iVar11;
  FUN_180722320(pcVar9);
  local_80 = rglVarString::vftable;
  if (local_78 != (char *)0x0) {
    FUN_18074b280();
  }
  return 0;
}




/* validate_voice_rec_age_2 @ 0x180700880 */

undefined4 validate_voice_rec_age_2(void)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  uVar1 = FUN_18058b6c0();
  puVar2 = (undefined8 *)&DAT_180da4b88;
  puVar3 = DAT_180da4b98;
  if (DAT_180da4b98 != (undefined8 *)0x0) {
    do {
      if (*(uint *)(puVar3 + 4) < uVar1) {
        puVar3 = (undefined8 *)*puVar3;
      }
      else {
        puVar2 = puVar3;
        puVar3 = (undefined8 *)puVar3[1];
      }
    } while (puVar3 != (undefined8 *)0x0);
    if ((puVar2 != (undefined8 *)&DAT_180da4b88) && (*(uint *)(puVar2 + 4) <= uVar1))
    goto LAB_1807008cb;
  }
  puVar2 = (undefined8 *)&DAT_180da4b88;
LAB_1807008cb:
  if (puVar2[5] == 0) {
    FUN_180722320("invalid age for num_voice_recs");
    return 0;
  }
  return *(undefined4 *)(puVar2[5] + 0x3c0);
}




/* FUN_180700900 @ 0x180700900 */

void FUN_180700900(void)

{
  longlong lVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined1 *in_R9;
  
  uVar2 = FUN_18058b6c0();
  puVar3 = (undefined8 *)&DAT_180da4b88;
  puVar5 = DAT_180da4b98;
  if (DAT_180da4b98 != (undefined8 *)0x0) {
    do {
      if (*(uint *)(puVar5 + 4) < uVar2) {
        puVar5 = (undefined8 *)*puVar5;
      }
      else {
        puVar3 = puVar5;
        puVar5 = (undefined8 *)puVar5[1];
      }
    } while (puVar5 != (undefined8 *)0x0);
    if ((puVar3 != (undefined8 *)&DAT_180da4b88) && (*(uint *)(puVar3 + 4) <= uVar2))
    goto LAB_18070094b;
  }
  puVar3 = (undefined8 *)&DAT_180da4b88;
LAB_18070094b:
  lVar1 = puVar3[5];
  iVar4 = 0;
  if (0 < *(int *)(lVar1 + 0x3c0)) {
    lVar6 = 0;
    do {
      lVar6 = lVar6 + 8;
      iVar4 = iVar4 + 1;
      *in_R9 = *(undefined1 *)(*(longlong *)(*(longlong *)(lVar1 + 0x3b8) + -8 + lVar6) + 0x40);
      in_R9 = in_R9 + 1;
    } while (iVar4 < *(int *)(lVar1 + 0x3c0));
  }
  return;
}




/* FUN_180700990 @ 0x180700990 */

void FUN_180700990(int param_1,uint param_2,float param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined8 in_R8;
  uint local_res8 [2];
  undefined1 local_70 [8];
  undefined **local_68;
  char *local_60;
  uint local_58;
  undefined8 local_50;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  iVar12 = 0;
  uVar14 = 0;
  if (DAT_180b271b8 <= param_3) {
    if (DAT_180b27244 <= param_3) {
      if (DAT_180b27294 <= param_3) {
        uVar14 = (DAT_180b272ac <= param_3) + 3;
      }
      else {
        uVar14 = 2;
      }
    }
    else {
      uVar14 = 1;
    }
  }
  local_res8[0] = (param_1 << 8 | param_2) << 8 | uVar14;
  puVar8 = (undefined8 *)&DAT_180da4b88;
  puVar1 = DAT_180da4b98;
  while (puVar1 != (undefined8 *)0x0) {
    if (*(uint *)(puVar1 + 4) < local_res8[0]) {
      puVar1 = (undefined8 *)*puVar1;
    }
    else {
      puVar8 = puVar1;
      puVar1 = (undefined8 *)puVar1[1];
    }
  }
  if ((puVar8 == (undefined8 *)&DAT_180da4b88) || (local_res8[0] < *(uint *)(puVar8 + 4))) {
    puVar8 = (undefined8 *)FUN_180591120(&DAT_180da4b88,local_70,in_R8,puVar8,local_res8);
    puVar8 = (undefined8 *)*puVar8;
  }
  lVar9 = puVar8[5];
  if (lVar9 != 0) {
    if (*(int *)(lVar9 + 0x9d8) < 1) {
      return;
    }
    lVar10 = lVar9 - (longlong)param_4;
    do {
      puVar1 = (undefined8 *)(lVar10 + 0x7d8 + (longlong)param_4);
      uVar2 = puVar1[1];
      *param_4 = *puVar1;
      param_4[1] = uVar2;
      iVar12 = iVar12 + 1;
      param_4 = param_4 + 2;
    } while (iVar12 < *(int *)(lVar9 + 0x9d8));
    return;
  }
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char *)0x0;
  local_58 = 0;
  local_60 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
  *local_60 = '\0';
  uVar5 = FUN_18074b310(local_60);
  uVar4 = s_Face_instance_for_race_180b22b10._12_4_;
  uVar3 = s_Face_instance_for_race_180b22b10._8_4_;
  uVar7 = s_Face_instance_for_race_180b22b10._4_4_;
  local_50 = CONCAT44(local_50._4_4_,uVar5);
  *(undefined4 *)local_60 = s_Face_instance_for_race_180b22b10._0_4_;
  *(undefined4 *)(local_60 + 4) = uVar7;
  *(undefined4 *)(local_60 + 8) = uVar3;
  *(undefined4 *)(local_60 + 0xc) = uVar4;
  *(undefined4 *)(local_60 + 0x10) = s_Face_instance_for_race_180b22b10._16_4_;
  *(undefined2 *)(local_60 + 0x14) = s_Face_instance_for_race_180b22b10._20_2_;
  local_60[0x16] = s_Face_instance_for_race_180b22b10[0x16];
  local_58 = 0x16;
  FUN_1807237b0(&local_68,param_1);
  uVar13 = local_58 + 0xc;
  if (uVar13 != 0) {
    uVar6 = local_58 + 0xd;
    if (local_60 == (char *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      local_60 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *local_60 = '\0';
    }
    else {
      if (uVar6 <= (uint)local_50) goto LAB_180700ba3;
      local_60 = (char *)crash_handle_exception(DAT_180d9d9a8,local_60,uVar6,0x10,0x13);
    }
    uVar7 = FUN_18074b310(local_60);
    local_50 = CONCAT44(local_50._4_4_,uVar7);
  }
LAB_180700ba3:
  pcVar11 = local_60 + local_58;
  *(undefined8 *)pcVar11 = s_for_gender_180b22b40._0_8_;
  *(undefined4 *)(pcVar11 + 8) = s_for_gender_180b22b40._8_4_;
  pcVar11[0xc] = s_for_gender_180b22b40[0xc];
  local_58 = uVar13;
  FUN_1807237b0(&local_68,param_2);
  uVar13 = local_58 + 0x13;
  if (uVar13 != 0) {
    uVar6 = local_58 + 0x14;
    if (local_60 == (char *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      local_60 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *local_60 = '\0';
    }
    else {
      if (uVar6 <= (uint)local_50) goto LAB_180700c3d;
      local_60 = (char *)crash_handle_exception(DAT_180d9d9a8,local_60,uVar6,0x10,0x13);
    }
    uVar7 = FUN_18074b310(local_60);
    local_50 = CONCAT44(local_50._4_4_,uVar7);
  }
LAB_180700c3d:
  uVar4 = s_for_maturity_type_180b22b28._12_4_;
  uVar3 = s_for_maturity_type_180b22b28._8_4_;
  uVar7 = s_for_maturity_type_180b22b28._4_4_;
  pcVar11 = local_60 + local_58;
  *(undefined4 *)pcVar11 = s_for_maturity_type_180b22b28._0_4_;
  *(undefined4 *)(pcVar11 + 4) = uVar7;
  *(undefined4 *)(pcVar11 + 8) = uVar3;
  *(undefined4 *)(pcVar11 + 0xc) = uVar4;
  *(undefined4 *)(pcVar11 + 0x10) = s_for_maturity_type_180b22b28._16_4_;
  local_58 = uVar13;
  lVar9 = FUN_1806478a0(&local_48,uVar14);
  if (0 < *(int *)(lVar9 + 0x10)) {
    uVar14 = local_58 + *(int *)(lVar9 + 0x10);
    if (uVar14 != 0) {
      uVar13 = uVar14 + 1;
      if (local_60 == (char *)0x0) {
        if ((int)uVar13 < 0x10) {
          uVar13 = 0x10;
        }
        local_60 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
        *local_60 = '\0';
      }
      else {
        if (uVar13 <= (uint)local_50) goto LAB_180700cd7;
        local_60 = (char *)crash_handle_exception(DAT_180d9d9a8,local_60,uVar13,0x10,0x13);
      }
      uVar7 = FUN_18074b310(local_60);
      local_50 = CONCAT44(local_50._4_4_,uVar7);
    }
LAB_180700cd7:
    memcpy(local_60 + local_58,*(void **)(lVar9 + 8),(longlong)(*(int *)(lVar9 + 0x10) + 1));
    local_58 = uVar14;
  }
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  local_40 = 0;
  local_30 = 0;
  local_48 = rglString_base::vftable;
  iVar12 = local_58 + 0x2f;
  if (iVar12 != 0) {
    uVar14 = local_58 + 0x30;
    if (local_60 == (char *)0x0) {
      if ((int)uVar14 < 0x10) {
        uVar14 = 0x10;
      }
      local_60 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar14,0x13);
      *local_60 = '\0';
    }
    else {
      if (uVar14 <= (uint)local_50) goto LAB_180700d74;
      local_60 = (char *)crash_handle_exception(DAT_180d9d9a8,local_60,uVar14,0x10,0x13);
    }
    uVar7 = FUN_18074b310(local_60);
    local_50 = CONCAT44(local_50._4_4_,uVar7);
  }
LAB_180700d74:
  uVar2 = s_is_not_found_in_get_hair_color_g_180b22c28._8_8_;
  pcVar11 = local_60 + local_58;
  *(undefined8 *)pcVar11 = s_is_not_found_in_get_hair_color_g_180b22c28._0_8_;
  *(undefined8 *)(pcVar11 + 8) = uVar2;
  uVar4 = s_is_not_found_in_get_hair_color_g_180b22c28._28_4_;
  uVar3 = s_is_not_found_in_get_hair_color_g_180b22c28._24_4_;
  uVar7 = s_is_not_found_in_get_hair_color_g_180b22c28._20_4_;
  *(undefined4 *)(pcVar11 + 0x10) = s_is_not_found_in_get_hair_color_g_180b22c28._16_4_;
  *(undefined4 *)(pcVar11 + 0x14) = uVar7;
  *(undefined4 *)(pcVar11 + 0x18) = uVar3;
  *(undefined4 *)(pcVar11 + 0x1c) = uVar4;
  uVar4 = s_is_not_found_in_get_hair_color_g_180b22c28._44_4_;
  uVar3 = s_is_not_found_in_get_hair_color_g_180b22c28._40_4_;
  uVar7 = s_is_not_found_in_get_hair_color_g_180b22c28._36_4_;
  *(undefined4 *)(pcVar11 + 0x20) = s_is_not_found_in_get_hair_color_g_180b22c28._32_4_;
  *(undefined4 *)(pcVar11 + 0x24) = uVar7;
  *(undefined4 *)(pcVar11 + 0x28) = uVar3;
  *(undefined4 *)(pcVar11 + 0x2c) = uVar4;
  pcVar11 = "";
  if (local_60 != (char *)0x0) {
    pcVar11 = local_60;
  }
  local_58 = iVar12;
  FUN_180722320(pcVar11);
  local_68 = rglVarString::vftable;
  if (local_60 != (char *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180700e00 @ 0x180700e00 */

undefined4 FUN_180700e00(int param_1,uint param_2,float param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined8 in_R8;
  uint local_res8 [2];
  undefined1 local_res20 [8];
  undefined **local_80;
  char *local_78;
  uint local_70;
  undefined8 local_68;
  undefined **local_60;
  longlong local_58;
  undefined4 local_48;
  
  uVar10 = 0;
  if (DAT_180b271b8 <= param_3) {
    if (DAT_180b27244 <= param_3) {
      if (DAT_180b27294 <= param_3) {
        uVar10 = (DAT_180b272ac <= param_3) + 3;
      }
      else {
        uVar10 = 2;
      }
    }
    else {
      uVar10 = 1;
    }
  }
  local_res8[0] = (param_1 << 8 | param_2) << 8 | uVar10;
  puVar7 = (undefined8 *)&DAT_180da4b88;
  puVar1 = DAT_180da4b98;
  while (puVar1 != (undefined8 *)0x0) {
    if (*(uint *)(puVar1 + 4) < local_res8[0]) {
      puVar1 = (undefined8 *)*puVar1;
    }
    else {
      puVar7 = puVar1;
      puVar1 = (undefined8 *)puVar1[1];
    }
  }
  if ((puVar7 == (undefined8 *)&DAT_180da4b88) || (local_res8[0] < *(uint *)(puVar7 + 4))) {
    puVar7 = (undefined8 *)FUN_180591120(&DAT_180da4b88,local_res20,in_R8,puVar7,local_res8);
    puVar7 = (undefined8 *)*puVar7;
  }
  if (puVar7[5] != 0) {
    return *(undefined4 *)(puVar7[5] + 0x5c4);
  }
  local_80 = rglVarString::vftable;
  local_68 = 0;
  local_78 = (char *)0x0;
  local_70 = 0;
  local_78 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
  *local_78 = '\0';
  uVar4 = FUN_18074b310(local_78);
  uVar3 = s_Face_instance_for_race_180b22b10._12_4_;
  uVar2 = s_Face_instance_for_race_180b22b10._8_4_;
  uVar6 = s_Face_instance_for_race_180b22b10._4_4_;
  local_68 = CONCAT44(local_68._4_4_,uVar4);
  *(undefined4 *)local_78 = s_Face_instance_for_race_180b22b10._0_4_;
  *(undefined4 *)(local_78 + 4) = uVar6;
  *(undefined4 *)(local_78 + 8) = uVar2;
  *(undefined4 *)(local_78 + 0xc) = uVar3;
  *(undefined4 *)(local_78 + 0x10) = s_Face_instance_for_race_180b22b10._16_4_;
  *(undefined2 *)(local_78 + 0x14) = s_Face_instance_for_race_180b22b10._20_2_;
  local_78[0x16] = s_Face_instance_for_race_180b22b10[0x16];
  local_70 = 0x16;
  FUN_1807237b0(&local_80,param_1);
  uVar12 = local_70 + 0xc;
  if (uVar12 != 0) {
    uVar5 = local_70 + 0xd;
    if (local_78 == (char *)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_78 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_78 = '\0';
    }
    else {
      if (uVar5 <= (uint)local_68) goto LAB_180700fe3;
      local_78 = (char *)crash_handle_exception(DAT_180d9d9a8,local_78,uVar5,0x10,0x13);
    }
    uVar6 = FUN_18074b310(local_78);
    local_68 = CONCAT44(local_68._4_4_,uVar6);
  }
LAB_180700fe3:
  pcVar9 = local_78 + local_70;
  *(undefined8 *)pcVar9 = s_for_gender_180b22b40._0_8_;
  *(undefined4 *)(pcVar9 + 8) = s_for_gender_180b22b40._8_4_;
  pcVar9[0xc] = s_for_gender_180b22b40[0xc];
  local_70 = uVar12;
  FUN_1807237b0(&local_80,param_2);
  uVar12 = local_70 + 0x13;
  if (uVar12 != 0) {
    uVar5 = local_70 + 0x14;
    if (local_78 == (char *)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_78 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_78 = '\0';
    }
    else {
      if (uVar5 <= (uint)local_68) goto LAB_18070107c;
      local_78 = (char *)crash_handle_exception(DAT_180d9d9a8,local_78,uVar5,0x10,0x13);
    }
    uVar6 = FUN_18074b310(local_78);
    local_68 = CONCAT44(local_68._4_4_,uVar6);
  }
LAB_18070107c:
  uVar3 = s_for_maturity_type_180b22b28._12_4_;
  uVar2 = s_for_maturity_type_180b22b28._8_4_;
  uVar6 = s_for_maturity_type_180b22b28._4_4_;
  pcVar9 = local_78 + local_70;
  *(undefined4 *)pcVar9 = s_for_maturity_type_180b22b28._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar2;
  *(undefined4 *)(pcVar9 + 0xc) = uVar3;
  *(undefined4 *)(pcVar9 + 0x10) = s_for_maturity_type_180b22b28._16_4_;
  local_70 = uVar12;
  lVar8 = FUN_1806478a0(&local_60,uVar10);
  if (0 < *(int *)(lVar8 + 0x10)) {
    uVar10 = local_70 + *(int *)(lVar8 + 0x10);
    if (uVar10 != 0) {
      uVar12 = uVar10 + 1;
      if (local_78 == (char *)0x0) {
        if ((int)uVar12 < 0x10) {
          uVar12 = 0x10;
        }
        local_78 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar12,0x13);
        *local_78 = '\0';
      }
      else {
        if (uVar12 <= (uint)local_68) goto LAB_180701112;
        local_78 = (char *)crash_handle_exception(DAT_180d9d9a8,local_78,uVar12,0x10,0x13);
      }
      uVar6 = FUN_18074b310(local_78);
      local_68 = CONCAT44(local_68._4_4_,uVar6);
    }
LAB_180701112:
    memcpy(local_78 + local_70,*(void **)(lVar8 + 8),(longlong)(*(int *)(lVar8 + 0x10) + 1));
    local_70 = uVar10;
  }
  local_60 = rglVarString::vftable;
  if (local_58 != 0) {
    FUN_18074b280();
  }
  local_58 = 0;
  local_48 = 0;
  local_60 = rglString_base::vftable;
  iVar11 = local_70 + 0x26;
  if (iVar11 != 0) {
    uVar10 = local_70 + 0x27;
    if (local_78 == (char *)0x0) {
      if ((int)uVar10 < 0x10) {
        uVar10 = 0x10;
      }
      local_78 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10,0x13);
      *local_78 = '\0';
    }
    else {
      if (uVar10 <= (uint)local_68) goto LAB_1807011b0;
      local_78 = (char *)crash_handle_exception(DAT_180d9d9a8,local_78,uVar10,0x10,0x13);
    }
    uVar6 = FUN_18074b310(local_78);
    local_68 = CONCAT44(local_68._4_4_,uVar6);
  }
LAB_1807011b0:
  uVar3 = s_is_not_found_in_get_tatoo_color__180b22c00._12_4_;
  uVar2 = s_is_not_found_in_get_tatoo_color__180b22c00._8_4_;
  uVar6 = s_is_not_found_in_get_tatoo_color__180b22c00._4_4_;
  pcVar9 = local_78 + local_70;
  *(undefined4 *)pcVar9 = s_is_not_found_in_get_tatoo_color__180b22c00._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar2;
  *(undefined4 *)(pcVar9 + 0xc) = uVar3;
  uVar3 = s_is_not_found_in_get_tatoo_color__180b22c00._28_4_;
  uVar2 = s_is_not_found_in_get_tatoo_color__180b22c00._24_4_;
  uVar6 = s_is_not_found_in_get_tatoo_color__180b22c00._20_4_;
  *(undefined4 *)(pcVar9 + 0x10) = s_is_not_found_in_get_tatoo_color__180b22c00._16_4_;
  *(undefined4 *)(pcVar9 + 0x14) = uVar6;
  *(undefined4 *)(pcVar9 + 0x18) = uVar2;
  *(undefined4 *)(pcVar9 + 0x1c) = uVar3;
  *(undefined4 *)(pcVar9 + 0x20) = s_is_not_found_in_get_tatoo_color__180b22c00._32_4_;
  *(undefined2 *)(pcVar9 + 0x24) = s_is_not_found_in_get_tatoo_color__180b22c00._36_2_;
  pcVar9[0x26] = s_is_not_found_in_get_tatoo_color__180b22c00[0x26];
  pcVar9 = "";
  if (local_78 != (char *)0x0) {
    pcVar9 = local_78;
  }
  local_70 = iVar11;
  FUN_180722320(pcVar9);
  local_80 = rglVarString::vftable;
  if (local_78 != (char *)0x0) {
    FUN_18074b280();
  }
  return 0;
}




/* FUN_180701240 @ 0x180701240 */

void FUN_180701240(int param_1,uint param_2,float param_3,undefined8 *param_4)

{
  int *piVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  uint local_res8 [2];
  undefined1 local_18 [16];
  
  iVar6 = 0;
  local_res8[0] = 0;
  if (DAT_180b271b8 <= param_3) {
    if (DAT_180b27244 <= param_3) {
      if (DAT_180b27294 <= param_3) {
        local_res8[0] = (DAT_180b272ac <= param_3) + 3;
      }
      else {
        local_res8[0] = 2;
      }
    }
    else {
      local_res8[0] = 1;
    }
  }
  local_res8[0] = (param_1 << 8 | param_2) << 8 | local_res8[0];
  puVar4 = (undefined8 *)&DAT_180da4b88;
  puVar5 = DAT_180da4b98;
  while (puVar5 != (undefined8 *)0x0) {
    if (*(uint *)(puVar5 + 4) < local_res8[0]) {
      puVar5 = (undefined8 *)*puVar5;
    }
    else {
      puVar4 = puVar5;
      puVar5 = (undefined8 *)puVar5[1];
    }
  }
  if ((puVar4 == (undefined8 *)&DAT_180da4b88) || (local_res8[0] < *(uint *)(puVar4 + 4))) {
    puVar4 = (undefined8 *)FUN_180591120(&DAT_180da4b88,local_18,local_res8[0],puVar4,local_res8);
    puVar4 = (undefined8 *)*puVar4;
  }
  lVar2 = puVar4[5];
  piVar1 = (int *)(lVar2 + 0x5c4);
  if (0 < *piVar1) {
    puVar5 = param_4;
    do {
      puVar4 = (undefined8 *)((lVar2 - (longlong)param_4) + 0x3c4 + (longlong)puVar5);
      uVar3 = puVar4[1];
      iVar6 = iVar6 + 1;
      *puVar5 = *puVar4;
      puVar5[1] = uVar3;
      puVar5 = puVar5 + 2;
    } while (iVar6 < *piVar1);
  }
  return;
}




/* FUN_180701350 @ 0x180701350 */

undefined4 FUN_180701350(int param_1,uint param_2,float param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined8 in_R8;
  uint local_res8 [2];
  undefined1 local_res20 [8];
  undefined **local_80;
  char *local_78;
  uint local_70;
  undefined8 local_68;
  undefined **local_60;
  longlong local_58;
  undefined4 local_48;
  
  uVar10 = 0;
  if (DAT_180b271b8 <= param_3) {
    if (DAT_180b27244 <= param_3) {
      if (DAT_180b27294 <= param_3) {
        uVar10 = (DAT_180b272ac <= param_3) + 3;
      }
      else {
        uVar10 = 2;
      }
    }
    else {
      uVar10 = 1;
    }
  }
  local_res8[0] = (param_1 << 8 | param_2) << 8 | uVar10;
  puVar7 = (undefined8 *)&DAT_180da4b88;
  puVar1 = DAT_180da4b98;
  while (puVar1 != (undefined8 *)0x0) {
    if (*(uint *)(puVar1 + 4) < local_res8[0]) {
      puVar1 = (undefined8 *)*puVar1;
    }
    else {
      puVar7 = puVar1;
      puVar1 = (undefined8 *)puVar1[1];
    }
  }
  if ((puVar7 == (undefined8 *)&DAT_180da4b88) || (local_res8[0] < *(uint *)(puVar7 + 4))) {
    puVar7 = (undefined8 *)FUN_180591120(&DAT_180da4b88,local_res20,in_R8,puVar7,local_res8);
    puVar7 = (undefined8 *)*puVar7;
  }
  if (puVar7[5] != 0) {
    return *(undefined4 *)(puVar7[5] + 0x5d0);
  }
  local_80 = rglVarString::vftable;
  local_68 = 0;
  local_78 = (char *)0x0;
  local_70 = 0;
  local_78 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
  *local_78 = '\0';
  uVar4 = FUN_18074b310(local_78);
  uVar3 = s_Face_instance_for_race_180b22b10._12_4_;
  uVar2 = s_Face_instance_for_race_180b22b10._8_4_;
  uVar6 = s_Face_instance_for_race_180b22b10._4_4_;
  local_68 = CONCAT44(local_68._4_4_,uVar4);
  *(undefined4 *)local_78 = s_Face_instance_for_race_180b22b10._0_4_;
  *(undefined4 *)(local_78 + 4) = uVar6;
  *(undefined4 *)(local_78 + 8) = uVar2;
  *(undefined4 *)(local_78 + 0xc) = uVar3;
  *(undefined4 *)(local_78 + 0x10) = s_Face_instance_for_race_180b22b10._16_4_;
  *(undefined2 *)(local_78 + 0x14) = s_Face_instance_for_race_180b22b10._20_2_;
  local_78[0x16] = s_Face_instance_for_race_180b22b10[0x16];
  local_70 = 0x16;
  FUN_1807237b0(&local_80,param_1);
  uVar12 = local_70 + 0xc;
  if (uVar12 != 0) {
    uVar5 = local_70 + 0xd;
    if (local_78 == (char *)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_78 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_78 = '\0';
    }
    else {
      if (uVar5 <= (uint)local_68) goto LAB_180701533;
      local_78 = (char *)crash_handle_exception(DAT_180d9d9a8,local_78,uVar5,0x10,0x13);
    }
    uVar6 = FUN_18074b310(local_78);
    local_68 = CONCAT44(local_68._4_4_,uVar6);
  }
LAB_180701533:
  pcVar9 = local_78 + local_70;
  *(undefined8 *)pcVar9 = s_for_gender_180b22b40._0_8_;
  *(undefined4 *)(pcVar9 + 8) = s_for_gender_180b22b40._8_4_;
  pcVar9[0xc] = s_for_gender_180b22b40[0xc];
  local_70 = uVar12;
  FUN_1807237b0(&local_80,param_2);
  uVar12 = local_70 + 0x13;
  if (uVar12 != 0) {
    uVar5 = local_70 + 0x14;
    if (local_78 == (char *)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_78 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_78 = '\0';
    }
    else {
      if (uVar5 <= (uint)local_68) goto LAB_1807015cc;
      local_78 = (char *)crash_handle_exception(DAT_180d9d9a8,local_78,uVar5,0x10,0x13);
    }
    uVar6 = FUN_18074b310(local_78);
    local_68 = CONCAT44(local_68._4_4_,uVar6);
  }
LAB_1807015cc:
  uVar3 = s_for_maturity_type_180b22b28._12_4_;
  uVar2 = s_for_maturity_type_180b22b28._8_4_;
  uVar6 = s_for_maturity_type_180b22b28._4_4_;
  pcVar9 = local_78 + local_70;
  *(undefined4 *)pcVar9 = s_for_maturity_type_180b22b28._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar2;
  *(undefined4 *)(pcVar9 + 0xc) = uVar3;
  *(undefined4 *)(pcVar9 + 0x10) = s_for_maturity_type_180b22b28._16_4_;
  local_70 = uVar12;
  lVar8 = FUN_1806478a0(&local_60,uVar10);
  if (0 < *(int *)(lVar8 + 0x10)) {
    uVar10 = local_70 + *(int *)(lVar8 + 0x10);
    if (uVar10 != 0) {
      uVar12 = uVar10 + 1;
      if (local_78 == (char *)0x0) {
        if ((int)uVar12 < 0x10) {
          uVar12 = 0x10;
        }
        local_78 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar12,0x13);
        *local_78 = '\0';
      }
      else {
        if (uVar12 <= (uint)local_68) goto LAB_180701662;
        local_78 = (char *)crash_handle_exception(DAT_180d9d9a8,local_78,uVar12,0x10,0x13);
      }
      uVar6 = FUN_18074b310(local_78);
      local_68 = CONCAT44(local_68._4_4_,uVar6);
    }
LAB_180701662:
    memcpy(local_78 + local_70,*(void **)(lVar8 + 8),(longlong)(*(int *)(lVar8 + 0x10) + 1));
    local_70 = uVar10;
  }
  local_60 = rglVarString::vftable;
  if (local_58 != 0) {
    FUN_18074b280();
  }
  local_58 = 0;
  local_48 = 0;
  local_60 = rglString_base::vftable;
  iVar11 = local_70 + 0x25;
  if (iVar11 != 0) {
    uVar10 = local_70 + 0x26;
    if (local_78 == (char *)0x0) {
      if ((int)uVar10 < 0x10) {
        uVar10 = 0x10;
      }
      local_78 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10,0x13);
      *local_78 = '\0';
    }
    else {
      if (uVar10 <= (uint)local_68) goto LAB_180701700;
      local_78 = (char *)crash_handle_exception(DAT_180d9d9a8,local_78,uVar10,0x10,0x13);
    }
    uVar6 = FUN_18074b310(local_78);
    local_68 = CONCAT44(local_68._4_4_,uVar6);
  }
LAB_180701700:
  uVar3 = s_is_not_found_in_get_skin_color_c_180b22b80._12_4_;
  uVar2 = s_is_not_found_in_get_skin_color_c_180b22b80._8_4_;
  uVar6 = s_is_not_found_in_get_skin_color_c_180b22b80._4_4_;
  pcVar9 = local_78 + local_70;
  *(undefined4 *)pcVar9 = s_is_not_found_in_get_skin_color_c_180b22b80._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar2;
  *(undefined4 *)(pcVar9 + 0xc) = uVar3;
  uVar3 = s_is_not_found_in_get_skin_color_c_180b22b80._28_4_;
  uVar2 = s_is_not_found_in_get_skin_color_c_180b22b80._24_4_;
  uVar6 = s_is_not_found_in_get_skin_color_c_180b22b80._20_4_;
  *(undefined4 *)(pcVar9 + 0x10) = s_is_not_found_in_get_skin_color_c_180b22b80._16_4_;
  *(undefined4 *)(pcVar9 + 0x14) = uVar6;
  *(undefined4 *)(pcVar9 + 0x18) = uVar2;
  *(undefined4 *)(pcVar9 + 0x1c) = uVar3;
  *(undefined4 *)(pcVar9 + 0x20) = s_is_not_found_in_get_skin_color_c_180b22b80._32_4_;
  *(undefined2 *)(pcVar9 + 0x24) = s_is_not_found_in_get_skin_color_c_180b22b80._36_2_;
  pcVar9 = "";
  if (local_78 != (char *)0x0) {
    pcVar9 = local_78;
  }
  local_70 = iVar11;
  FUN_180722320(pcVar9);
  local_80 = rglVarString::vftable;
  if (local_78 != (char *)0x0) {
    FUN_18074b280();
  }
  return 0;
}




/* FUN_180701790 @ 0x180701790 */

undefined4 FUN_180701790(void)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined *puVar10;
  int iVar11;
  longlong lVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  uint uVar15;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined **local_70;
  undefined1 *local_68;
  uint local_60;
  ulonglong local_58;
  undefined8 *local_50;
  undefined8 *puStack_48;
  undefined8 *local_40;
  undefined4 local_38;
  undefined8 *puVar16;
  
  local_50 = (undefined8 *)0x0;
  puStack_48 = (undefined8 *)0x0;
  puVar17 = (undefined8 *)0x0;
  local_40 = (undefined8 *)0x0;
  local_38 = 3;
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = (undefined1 *)0x0;
  local_60 = 0;
  puVar19 = (undefined8 *)0x0;
  puVar18 = (undefined8 *)0x0;
  puVar10 = DAT_180da4b90;
  puVar20 = puVar19;
  if (DAT_180da4b90 != &DAT_180da4b88) {
    do {
      puVar8 = (undefined8 *)0x0;
      lVar4 = *(longlong *)(puVar10 + 0x28);
      uVar14 = (longlong)puVar20 - (longlong)puVar18 >> 5;
      if (uVar14 != 0) {
        iVar2 = *(int *)(lVar4 + 0x18);
        puVar13 = puVar18 + 1;
        puVar16 = puVar8;
        do {
          iVar3 = *(int *)(puVar13 + 1);
          iVar11 = iVar2;
          if (iVar3 == iVar2) {
            if (iVar3 != 0) {
              pbVar7 = (byte *)*puVar13;
              lVar12 = *(longlong *)(lVar4 + 0x10) - (longlong)pbVar7;
              do {
                pbVar1 = pbVar7 + lVar12;
                iVar11 = (uint)*pbVar7 - (uint)*pbVar1;
                if (iVar11 != 0) break;
                pbVar7 = pbVar7 + 1;
              } while (*pbVar1 != 0);
            }
LAB_18070187d:
            puVar19 = puVar20;
            if (iVar11 == 0) goto LAB_180701a72;
          }
          else if (iVar3 == 0) goto LAB_18070187d;
          uVar15 = (int)puVar16 + 1;
          puVar16 = (undefined8 *)(ulonglong)uVar15;
          puVar13 = puVar13 + 4;
        } while ((ulonglong)(longlong)(int)uVar15 < uVar14);
      }
      if (puVar20 < puVar17) {
        puVar19 = puVar20 + 4;
        puStack_48 = puVar19;
        FUN_180722e70(puVar20,lVar4 + 8);
        puVar8 = puVar18;
      }
      else {
        if (uVar14 == 0) {
          lVar12 = 1;
LAB_1807018cc:
          puVar8 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 << 5,3);
        }
        else {
          lVar12 = uVar14 * 2;
          if (lVar12 != 0) goto LAB_1807018cc;
        }
        lVar9 = var_string_move_range(puVar18,puVar20,puVar8);
        FUN_180722e70(lVar9,lVar4 + 8);
        puVar19 = (undefined8 *)(lVar9 + 0x20);
        for (puVar17 = puVar18; puVar17 != puVar20; puVar17 = puVar17 + 4) {
          (**(code **)*puVar17)(puVar17,0);
        }
        if (puVar18 != (undefined8 *)0x0) {
          FUN_18074b280(puVar18);
        }
        puVar17 = puVar8 + lVar12 * 4;
        local_50 = puVar8;
        puStack_48 = puVar19;
        local_40 = puVar17;
      }
      if (puVar10 != DAT_180da4b90) {
        uVar15 = local_60 + 1;
        if (uVar15 != 0) {
          uVar5 = local_60 + 2;
          if (local_68 == (undefined1 *)0x0) {
            if ((int)uVar5 < 0x10) {
              uVar5 = 0x10;
            }
            local_68 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
            *local_68 = 0;
          }
          else {
            if (uVar5 <= (uint)local_58) goto LAB_1807019c9;
            local_68 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_68,uVar5,0x10,0x13);
          }
          uVar6 = FUN_18074b310(local_68);
          local_58 = CONCAT44(local_58._4_4_,uVar6);
        }
LAB_1807019c9:
        *(undefined2 *)(local_68 + local_60) = DAT_180af3720;
        local_60 = uVar15;
      }
      lVar4 = *(longlong *)(puVar10 + 0x28);
      puVar18 = puVar8;
      if (0 < *(int *)(lVar4 + 0x18)) {
        uVar15 = local_60 + *(int *)(lVar4 + 0x18);
        if (uVar15 != 0) {
          uVar5 = uVar15 + 1;
          if (local_68 == (undefined1 *)0x0) {
            if ((int)uVar5 < 0x10) {
              uVar5 = 0x10;
            }
            local_68 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
            *local_68 = 0;
          }
          else {
            if (uVar5 <= (uint)local_58) goto LAB_180701a57;
            local_68 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_68,uVar5,0x10,0x13);
          }
          uVar6 = FUN_18074b310(local_68);
          local_58 = CONCAT44(local_58._4_4_,uVar6);
        }
LAB_180701a57:
        memcpy(local_68 + local_60,*(void **)(lVar4 + 0x10),(longlong)(*(int *)(lVar4 + 0x18) + 1));
        local_60 = uVar15;
      }
LAB_180701a72:
      puVar10 = (undefined *)FUN_180772760(puVar10);
      puVar20 = puVar19;
    } while (puVar10 != &DAT_180da4b88);
  }
  uVar6 = (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_70);
  local_70 = rglVarString::vftable;
  if (local_68 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_68 = (undefined1 *)0x0;
  local_58 = local_58 & 0xffffffff00000000;
  local_70 = rglString_base::vftable;
  for (puVar20 = puVar18; puVar20 != puVar19; puVar20 = puVar20 + 4) {
    (**(code **)*puVar20)(puVar20,0);
  }
  if (puVar18 != (undefined8 *)0x0) {
    FUN_18074b280(puVar18);
  }
  return uVar6;
}




/* FUN_180701b20 @ 0x180701b20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_180701b20(int param_1,uint param_2,float param_3,void *param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined8 *puVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined1 *_Dst;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  ulonglong uVar15;
  int iVar16;
  longlong lVar17;
  undefined1 auStack_c8 [32];
  longlong *local_a8;
  undefined **local_98;
  undefined1 *local_90;
  uint local_88;
  undefined8 local_80;
  longlong local_78;
  undefined **local_70;
  undefined1 *local_68;
  int local_60;
  ulonglong local_58;
  undefined8 local_50;
  undefined1 local_48 [8];
  char local_40 [16];
  ulonglong local_30;
  
  local_50 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  if (DAT_180b271b8 <= param_3) {
    if (DAT_180b27244 <= param_3) {
      if (DAT_180b27294 <= param_3) {
        uVar11 = (DAT_180b272ac <= param_3) + 3;
      }
      else {
        uVar11 = 2;
      }
    }
    else {
      uVar11 = 1;
    }
  }
  else {
    uVar11 = 0;
  }
  uVar11 = (param_1 << 8 | param_2) << 8 | uVar11;
  local_78 = CONCAT44(local_78._4_4_,uVar11);
  puVar6 = (undefined8 *)&DAT_180da4b88;
  puVar3 = DAT_180da4b98;
  while (puVar3 != (undefined8 *)0x0) {
    if (*(uint *)(puVar3 + 4) < uVar11) {
      puVar3 = (undefined8 *)*puVar3;
    }
    else {
      puVar6 = puVar3;
      puVar3 = (undefined8 *)puVar3[1];
    }
  }
  if ((puVar6 == (undefined8 *)&DAT_180da4b88) || (uVar11 < *(uint *)(puVar6 + 4))) {
    local_a8 = &local_78;
    puVar6 = (undefined8 *)FUN_180591120(&DAT_180da4b88,local_48);
    puVar6 = (undefined8 *)*puVar6;
  }
  local_78 = puVar6[5];
  local_98 = rglVarString::vftable;
  local_80 = 0;
  local_90 = (undefined1 *)0x0;
  local_88 = 0;
  iVar16 = 0;
  if (0 < *(int *)(local_78 + 0x380)) {
    lVar17 = 0;
    do {
      lVar13 = *(longlong *)(local_78 + 0x378);
      local_70 = rglVarString::vftable;
      local_58 = 0;
      _Dst = (undefined1 *)0x0;
      local_68 = (undefined1 *)0x0;
      local_60 = 0;
      if (param_4 != (void *)0x0) {
        lVar10 = -1;
        do {
          lVar12 = lVar10;
          lVar10 = lVar12 + 1;
        } while (*(char *)((longlong)param_4 + lVar10) != '\0');
        if ((int)lVar10 == 0) {
          lVar10 = 0;
        }
        else {
          uVar9 = (int)lVar12 + 2;
          uVar11 = uVar9;
          if ((int)uVar9 < 0x10) {
            uVar11 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
          *_Dst = 0;
          local_68 = _Dst;
          uVar5 = FUN_18074b310(_Dst);
          local_58 = CONCAT44(local_58._4_4_,uVar5);
          memcpy(_Dst,param_4,(ulonglong)uVar9);
        }
        local_60 = (int)lVar10;
      }
      iVar14 = 0;
      lVar10 = *(longlong *)(lVar13 + lVar17);
      uVar15 = *(longlong *)(lVar13 + 8 + lVar17) - lVar10 >> 5;
      if (uVar15 != 0) {
        lVar13 = 0;
        do {
          iVar2 = *(int *)(lVar10 + 0x10 + lVar13);
          iVar8 = local_60;
          if (iVar2 == local_60) {
            if (iVar2 != 0) {
              pbVar7 = *(byte **)(lVar10 + 8 + lVar13);
              lVar12 = (longlong)_Dst - (longlong)pbVar7;
              do {
                pbVar1 = pbVar7 + lVar12;
                iVar8 = (uint)*pbVar7 - (uint)*pbVar1;
                if (iVar8 != 0) break;
                pbVar7 = pbVar7 + 1;
              } while (*pbVar1 != 0);
            }
LAB_180701d5d:
            if (iVar8 == 0) {
              bVar4 = true;
              goto LAB_180701d74;
            }
          }
          else if (iVar2 == 0) goto LAB_180701d5d;
          iVar14 = iVar14 + 1;
          lVar13 = lVar13 + 0x20;
        } while ((ulonglong)(longlong)iVar14 < uVar15);
      }
      bVar4 = false;
LAB_180701d74:
      local_70 = rglVarString::vftable;
      if (_Dst != (undefined1 *)0x0) {
        FUN_18074b280(_Dst);
      }
      local_68 = (undefined1 *)0x0;
      local_58 = local_58 & 0xffffffff00000000;
      local_70 = rglString_base::vftable;
      if (bVar4) {
        vsnprintf_format_buffer(local_40,&DAT_180adebe8,iVar16);
        lVar13 = -1;
        do {
          lVar10 = lVar13;
          lVar13 = lVar10 + 1;
        } while (local_40[lVar10 + 1] != '\0');
        iVar14 = (int)(lVar10 + 1);
        if (0 < iVar14) {
          uVar11 = local_88 + iVar14;
          if (uVar11 != 0) {
            uVar9 = uVar11 + 1;
            if (local_90 == (undefined1 *)0x0) {
              if ((int)uVar9 < 0x10) {
                uVar9 = 0x10;
              }
              local_90 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
              *local_90 = 0;
            }
            else {
              if (uVar9 <= (uint)local_80) goto LAB_180701e50;
              local_a8 = (longlong *)CONCAT71(local_a8._1_7_,0x13);
              local_90 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_90,uVar9);
            }
            uVar5 = FUN_18074b310(local_90);
            local_80 = CONCAT44(local_80._4_4_,uVar5);
          }
LAB_180701e50:
          memcpy(local_90 + local_88,local_40,(longlong)((int)lVar10 + 2));
          local_88 = uVar11;
        }
        uVar11 = local_88 + 1;
        if (uVar11 != 0) {
          uVar9 = local_88 + 2;
          if (local_90 == (undefined1 *)0x0) {
            if ((int)uVar9 < 0x10) {
              uVar9 = 0x10;
            }
            local_90 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
            *local_90 = 0;
          }
          else {
            if (uVar9 <= (uint)local_80) goto LAB_180701ed4;
            local_a8 = (longlong *)CONCAT71(local_a8._1_7_,0x13);
            local_90 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_90,uVar9);
          }
          uVar5 = FUN_18074b310(local_90);
          local_80 = CONCAT44(local_80._4_4_,uVar5);
        }
LAB_180701ed4:
        *(undefined2 *)(local_90 + local_88) = DAT_180adf258;
        local_88 = uVar11;
      }
      iVar16 = iVar16 + 1;
      lVar17 = lVar17 + 400;
    } while (iVar16 < *(int *)(local_78 + 0x380));
  }
  uVar5 = (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_98);
  local_98 = rglVarString::vftable;
  if (local_90 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return uVar5;
}




/* FUN_180701f80 @ 0x180701f80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_180701f80(int param_1,uint param_2,float param_3,void *param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined8 *puVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined1 *_Dst;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  ulonglong uVar15;
  int iVar16;
  longlong lVar17;
  undefined1 auStack_c8 [32];
  longlong *local_a8;
  undefined **local_98;
  undefined1 *local_90;
  uint local_88;
  undefined8 local_80;
  longlong local_78;
  undefined **local_70;
  undefined1 *local_68;
  int local_60;
  ulonglong local_58;
  undefined8 local_50;
  undefined1 local_48 [8];
  char local_40 [16];
  ulonglong local_30;
  
  local_50 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  if (DAT_180b271b8 <= param_3) {
    if (DAT_180b27244 <= param_3) {
      if (DAT_180b27294 <= param_3) {
        uVar11 = (DAT_180b272ac <= param_3) + 3;
      }
      else {
        uVar11 = 2;
      }
    }
    else {
      uVar11 = 1;
    }
  }
  else {
    uVar11 = 0;
  }
  uVar11 = (param_1 << 8 | param_2) << 8 | uVar11;
  local_78 = CONCAT44(local_78._4_4_,uVar11);
  puVar6 = (undefined8 *)&DAT_180da4b88;
  puVar3 = DAT_180da4b98;
  while (puVar3 != (undefined8 *)0x0) {
    if (*(uint *)(puVar3 + 4) < uVar11) {
      puVar3 = (undefined8 *)*puVar3;
    }
    else {
      puVar6 = puVar3;
      puVar3 = (undefined8 *)puVar3[1];
    }
  }
  if ((puVar6 == (undefined8 *)&DAT_180da4b88) || (uVar11 < *(uint *)(puVar6 + 4))) {
    local_a8 = &local_78;
    puVar6 = (undefined8 *)FUN_180591120(&DAT_180da4b88,local_48);
    puVar6 = (undefined8 *)*puVar6;
  }
  local_78 = puVar6[5];
  local_98 = rglVarString::vftable;
  local_80 = 0;
  local_90 = (undefined1 *)0x0;
  local_88 = 0;
  iVar16 = 0;
  if (0 < *(int *)(local_78 + 0x390)) {
    lVar17 = 0;
    do {
      lVar13 = *(longlong *)(local_78 + 0x388);
      local_70 = rglVarString::vftable;
      local_58 = 0;
      _Dst = (undefined1 *)0x0;
      local_68 = (undefined1 *)0x0;
      local_60 = 0;
      if (param_4 != (void *)0x0) {
        lVar10 = -1;
        do {
          lVar12 = lVar10;
          lVar10 = lVar12 + 1;
        } while (*(char *)((longlong)param_4 + lVar10) != '\0');
        if ((int)lVar10 == 0) {
          lVar10 = 0;
        }
        else {
          uVar9 = (int)lVar12 + 2;
          uVar11 = uVar9;
          if ((int)uVar9 < 0x10) {
            uVar11 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
          *_Dst = 0;
          local_68 = _Dst;
          uVar5 = FUN_18074b310(_Dst);
          local_58 = CONCAT44(local_58._4_4_,uVar5);
          memcpy(_Dst,param_4,(ulonglong)uVar9);
        }
        local_60 = (int)lVar10;
      }
      iVar14 = 0;
      lVar10 = *(longlong *)(lVar13 + lVar17);
      uVar15 = *(longlong *)(lVar13 + 8 + lVar17) - lVar10 >> 5;
      if (uVar15 != 0) {
        lVar13 = 0;
        do {
          iVar2 = *(int *)(lVar10 + 0x10 + lVar13);
          iVar8 = local_60;
          if (iVar2 == local_60) {
            if (iVar2 != 0) {
              pbVar7 = *(byte **)(lVar10 + 8 + lVar13);
              lVar12 = (longlong)_Dst - (longlong)pbVar7;
              do {
                pbVar1 = pbVar7 + lVar12;
                iVar8 = (uint)*pbVar7 - (uint)*pbVar1;
                if (iVar8 != 0) break;
                pbVar7 = pbVar7 + 1;
              } while (*pbVar1 != 0);
            }
LAB_1807021bd:
            if (iVar8 == 0) {
              bVar4 = true;
              goto LAB_1807021d4;
            }
          }
          else if (iVar2 == 0) goto LAB_1807021bd;
          iVar14 = iVar14 + 1;
          lVar13 = lVar13 + 0x20;
        } while ((ulonglong)(longlong)iVar14 < uVar15);
      }
      bVar4 = false;
LAB_1807021d4:
      local_70 = rglVarString::vftable;
      if (_Dst != (undefined1 *)0x0) {
        FUN_18074b280(_Dst);
      }
      local_68 = (undefined1 *)0x0;
      local_58 = local_58 & 0xffffffff00000000;
      local_70 = rglString_base::vftable;
      if (bVar4) {
        vsnprintf_format_buffer(local_40,&DAT_180adebe8,iVar16);
        lVar13 = -1;
        do {
          lVar10 = lVar13;
          lVar13 = lVar10 + 1;
        } while (local_40[lVar10 + 1] != '\0');
        iVar14 = (int)(lVar10 + 1);
        if (0 < iVar14) {
          uVar11 = local_88 + iVar14;
          if (uVar11 != 0) {
            uVar9 = uVar11 + 1;
            if (local_90 == (undefined1 *)0x0) {
              if ((int)uVar9 < 0x10) {
                uVar9 = 0x10;
              }
              local_90 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
              *local_90 = 0;
            }
            else {
              if (uVar9 <= (uint)local_80) goto LAB_1807022b0;
              local_a8 = (longlong *)CONCAT71(local_a8._1_7_,0x13);
              local_90 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_90,uVar9);
            }
            uVar5 = FUN_18074b310(local_90);
            local_80 = CONCAT44(local_80._4_4_,uVar5);
          }
LAB_1807022b0:
          memcpy(local_90 + local_88,local_40,(longlong)((int)lVar10 + 2));
          local_88 = uVar11;
        }
        uVar11 = local_88 + 1;
        if (uVar11 != 0) {
          uVar9 = local_88 + 2;
          if (local_90 == (undefined1 *)0x0) {
            if ((int)uVar9 < 0x10) {
              uVar9 = 0x10;
            }
            local_90 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
            *local_90 = 0;
          }
          else {
            if (uVar9 <= (uint)local_80) goto LAB_180702334;
            local_a8 = (longlong *)CONCAT71(local_a8._1_7_,0x13);
            local_90 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_90,uVar9);
          }
          uVar5 = FUN_18074b310(local_90);
          local_80 = CONCAT44(local_80._4_4_,uVar5);
        }
LAB_180702334:
        *(undefined2 *)(local_90 + local_88) = DAT_180adf258;
        local_88 = uVar11;
      }
      iVar16 = iVar16 + 1;
      lVar17 = lVar17 + 400;
    } while (iVar16 < *(int *)(local_78 + 0x390));
  }
  uVar5 = (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_98);
  local_98 = rglVarString::vftable;
  if (local_90 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return uVar5;
}




/* FUN_1807023e0 @ 0x1807023e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_1807023e0(int param_1,uint param_2,float param_3,void *param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined8 *puVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined1 *_Dst;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  ulonglong uVar15;
  int iVar16;
  longlong lVar17;
  undefined1 auStack_c8 [32];
  longlong *local_a8;
  undefined **local_98;
  undefined1 *local_90;
  uint local_88;
  undefined8 local_80;
  longlong local_78;
  undefined **local_70;
  undefined1 *local_68;
  int local_60;
  ulonglong local_58;
  undefined8 local_50;
  undefined1 local_48 [8];
  char local_40 [16];
  ulonglong local_30;
  
  local_50 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  iVar16 = 1;
  if (DAT_180b271b8 <= param_3) {
    if (DAT_180b27244 <= param_3) {
      if (DAT_180b27294 <= param_3) {
        uVar11 = (DAT_180b272ac <= param_3) + 3;
      }
      else {
        uVar11 = 2;
      }
    }
    else {
      uVar11 = 1;
    }
  }
  else {
    uVar11 = 0;
  }
  uVar11 = (param_1 << 8 | param_2) << 8 | uVar11;
  local_78 = CONCAT44(local_78._4_4_,uVar11);
  puVar6 = (undefined8 *)&DAT_180da4b88;
  puVar3 = DAT_180da4b98;
  while (puVar3 != (undefined8 *)0x0) {
    if (*(uint *)(puVar3 + 4) < uVar11) {
      puVar3 = (undefined8 *)*puVar3;
    }
    else {
      puVar6 = puVar3;
      puVar3 = (undefined8 *)puVar3[1];
    }
  }
  if ((puVar6 == (undefined8 *)&DAT_180da4b88) || (uVar11 < *(uint *)(puVar6 + 4))) {
    local_a8 = &local_78;
    puVar6 = (undefined8 *)FUN_180591120(&DAT_180da4b88,local_48);
    puVar6 = (undefined8 *)*puVar6;
  }
  local_78 = puVar6[5];
  local_98 = rglVarString::vftable;
  local_80 = 0;
  local_90 = (undefined1 *)0x0;
  local_88 = 0;
  if (1 < *(int *)(local_78 + 0x3b0)) {
    lVar17 = 0x48;
    do {
      lVar13 = *(longlong *)(local_78 + 0x3a8);
      local_70 = rglVarString::vftable;
      local_58 = 0;
      _Dst = (undefined1 *)0x0;
      local_68 = (undefined1 *)0x0;
      local_60 = 0;
      if (param_4 != (void *)0x0) {
        lVar10 = -1;
        do {
          lVar12 = lVar10;
          lVar10 = lVar12 + 1;
        } while (*(char *)((longlong)param_4 + lVar10) != '\0');
        if ((int)lVar10 == 0) {
          lVar10 = 0;
        }
        else {
          uVar9 = (int)lVar12 + 2;
          uVar11 = uVar9;
          if ((int)uVar9 < 0x10) {
            uVar11 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
          *_Dst = 0;
          local_68 = _Dst;
          uVar5 = FUN_18074b310(_Dst);
          local_58 = CONCAT44(local_58._4_4_,uVar5);
          memcpy(_Dst,param_4,(ulonglong)uVar9);
        }
        local_60 = (int)lVar10;
      }
      iVar14 = 0;
      lVar10 = *(longlong *)(lVar13 + 0x20 + lVar17);
      uVar15 = *(longlong *)(lVar13 + 0x28 + lVar17) - lVar10 >> 5;
      if (uVar15 != 0) {
        lVar13 = 0;
        do {
          iVar2 = *(int *)(lVar10 + 0x10 + lVar13);
          iVar8 = local_60;
          if (iVar2 == local_60) {
            if (iVar2 != 0) {
              pbVar7 = *(byte **)(lVar10 + 8 + lVar13);
              lVar12 = (longlong)_Dst - (longlong)pbVar7;
              do {
                pbVar1 = pbVar7 + lVar12;
                iVar8 = (uint)*pbVar7 - (uint)*pbVar1;
                if (iVar8 != 0) break;
                pbVar7 = pbVar7 + 1;
              } while (*pbVar1 != 0);
            }
LAB_18070262d:
            if (iVar8 == 0) {
              bVar4 = true;
              goto LAB_180702644;
            }
          }
          else if (iVar2 == 0) goto LAB_18070262d;
          iVar14 = iVar14 + 1;
          lVar13 = lVar13 + 0x20;
        } while ((ulonglong)(longlong)iVar14 < uVar15);
      }
      bVar4 = false;
LAB_180702644:
      local_70 = rglVarString::vftable;
      if (_Dst != (undefined1 *)0x0) {
        FUN_18074b280(_Dst);
      }
      local_68 = (undefined1 *)0x0;
      local_58 = local_58 & 0xffffffff00000000;
      local_70 = rglString_base::vftable;
      if (bVar4) {
        vsnprintf_format_buffer(local_40,&DAT_180adebe8,iVar16);
        lVar13 = -1;
        do {
          lVar10 = lVar13;
          lVar13 = lVar10 + 1;
        } while (local_40[lVar10 + 1] != '\0');
        iVar14 = (int)(lVar10 + 1);
        if (0 < iVar14) {
          uVar11 = local_88 + iVar14;
          if (uVar11 != 0) {
            uVar9 = uVar11 + 1;
            if (local_90 == (undefined1 *)0x0) {
              if ((int)uVar9 < 0x10) {
                uVar9 = 0x10;
              }
              local_90 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
              *local_90 = 0;
            }
            else {
              if (uVar9 <= (uint)local_80) goto LAB_180702720;
              local_a8 = (longlong *)CONCAT71(local_a8._1_7_,0x13);
              local_90 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_90,uVar9);
            }
            uVar5 = FUN_18074b310(local_90);
            local_80 = CONCAT44(local_80._4_4_,uVar5);
          }
LAB_180702720:
          memcpy(local_90 + local_88,local_40,(longlong)((int)lVar10 + 2));
          local_88 = uVar11;
        }
        uVar11 = local_88 + 1;
        if (uVar11 != 0) {
          uVar9 = local_88 + 2;
          if (local_90 == (undefined1 *)0x0) {
            if ((int)uVar9 < 0x10) {
              uVar9 = 0x10;
            }
            local_90 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
            *local_90 = 0;
          }
          else {
            if (uVar9 <= (uint)local_80) goto LAB_1807027a4;
            local_a8 = (longlong *)CONCAT71(local_a8._1_7_,0x13);
            local_90 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_90,uVar9);
          }
          uVar5 = FUN_18074b310(local_90);
          local_80 = CONCAT44(local_80._4_4_,uVar5);
        }
LAB_1807027a4:
        *(undefined2 *)(local_90 + local_88) = DAT_180adf258;
        local_88 = uVar11;
      }
      iVar16 = iVar16 + 1;
      lVar17 = lVar17 + 0x48;
    } while (iVar16 < *(int *)(local_78 + 0x3b0));
  }
  uVar5 = (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_98);
  local_98 = rglVarString::vftable;
  if (local_90 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return uVar5;
}




/* FUN_1807028a0 @ 0x1807028a0 */

void FUN_1807028a0(int param_1,uint param_2,float param_3,longlong param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  char *pcVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  int iVar15;
  undefined8 in_R8;
  uint local_res8 [2];
  undefined1 local_70 [8];
  undefined **local_68;
  char *local_60;
  uint local_58;
  undefined8 local_50;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  uVar10 = 0;
  uVar12 = 0;
  if (DAT_180b271b8 <= param_3) {
    if (DAT_180b27244 <= param_3) {
      if (DAT_180b27294 <= param_3) {
        uVar12 = (DAT_180b272ac <= param_3) + 3;
      }
      else {
        uVar12 = 2;
      }
    }
    else {
      uVar12 = 1;
    }
  }
  local_res8[0] = (param_1 << 8 | param_2) << 8 | uVar12;
  puVar8 = (undefined8 *)&DAT_180da4b88;
  puVar1 = DAT_180da4b98;
  while (puVar1 != (undefined8 *)0x0) {
    if (*(uint *)(puVar1 + 4) < local_res8[0]) {
      puVar1 = (undefined8 *)*puVar1;
    }
    else {
      puVar8 = puVar1;
      puVar1 = (undefined8 *)puVar1[1];
    }
  }
  if ((puVar8 == (undefined8 *)&DAT_180da4b88) || (local_res8[0] < *(uint *)(puVar8 + 4))) {
    puVar8 = (undefined8 *)FUN_180591120(&DAT_180da4b88,local_70,in_R8,puVar8,local_res8);
    puVar8 = (undefined8 *)*puVar8;
  }
  lVar9 = puVar8[5];
  if (lVar9 != 0) {
    uVar13 = uVar10;
    if (*(int *)(lVar9 + 0x5d0) < 1) {
      return;
    }
    do {
      puVar1 = (undefined8 *)(uVar10 + *(longlong *)(lVar9 + 0x5c8));
      uVar2 = puVar1[1];
      *(undefined8 *)(uVar10 + param_4) = *puVar1;
      ((undefined8 *)(uVar10 + param_4))[1] = uVar2;
      uVar12 = (int)uVar13 + 1;
      uVar10 = uVar10 + 0x10;
      uVar13 = (ulonglong)uVar12;
    } while ((int)uVar12 < *(int *)(lVar9 + 0x5d0));
    return;
  }
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char *)0x0;
  local_58 = 0;
  local_60 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
  *local_60 = '\0';
  uVar5 = FUN_18074b310(local_60);
  uVar4 = s_Face_instance_for_race_180b22b10._12_4_;
  uVar3 = s_Face_instance_for_race_180b22b10._8_4_;
  uVar7 = s_Face_instance_for_race_180b22b10._4_4_;
  local_50 = CONCAT44(local_50._4_4_,uVar5);
  *(undefined4 *)local_60 = s_Face_instance_for_race_180b22b10._0_4_;
  *(undefined4 *)(local_60 + 4) = uVar7;
  *(undefined4 *)(local_60 + 8) = uVar3;
  *(undefined4 *)(local_60 + 0xc) = uVar4;
  *(undefined4 *)(local_60 + 0x10) = s_Face_instance_for_race_180b22b10._16_4_;
  *(undefined2 *)(local_60 + 0x14) = s_Face_instance_for_race_180b22b10._20_2_;
  local_60[0x16] = s_Face_instance_for_race_180b22b10[0x16];
  local_58 = 0x16;
  FUN_1807237b0(&local_68,param_1);
  uVar14 = local_58 + 0xc;
  if (uVar14 != 0) {
    uVar6 = local_58 + 0xd;
    if (local_60 == (char *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      local_60 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *local_60 = '\0';
    }
    else {
      if (uVar6 <= (uint)local_50) goto LAB_180702abb;
      local_60 = (char *)crash_handle_exception(DAT_180d9d9a8,local_60,uVar6,0x10,0x13);
    }
    uVar7 = FUN_18074b310(local_60);
    local_50 = CONCAT44(local_50._4_4_,uVar7);
  }
LAB_180702abb:
  pcVar11 = local_60 + local_58;
  *(undefined8 *)pcVar11 = s_for_gender_180b22b40._0_8_;
  *(undefined4 *)(pcVar11 + 8) = s_for_gender_180b22b40._8_4_;
  pcVar11[0xc] = s_for_gender_180b22b40[0xc];
  local_58 = uVar14;
  FUN_1807237b0(&local_68,param_2);
  uVar14 = local_58 + 0x13;
  if (uVar14 != 0) {
    uVar6 = local_58 + 0x14;
    if (local_60 == (char *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      local_60 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *local_60 = '\0';
    }
    else {
      if (uVar6 <= (uint)local_50) goto LAB_180702b55;
      local_60 = (char *)crash_handle_exception(DAT_180d9d9a8,local_60,uVar6,0x10,0x13);
    }
    uVar7 = FUN_18074b310(local_60);
    local_50 = CONCAT44(local_50._4_4_,uVar7);
  }
LAB_180702b55:
  uVar4 = s_for_maturity_type_180b22b28._12_4_;
  uVar3 = s_for_maturity_type_180b22b28._8_4_;
  uVar7 = s_for_maturity_type_180b22b28._4_4_;
  pcVar11 = local_60 + local_58;
  *(undefined4 *)pcVar11 = s_for_maturity_type_180b22b28._0_4_;
  *(undefined4 *)(pcVar11 + 4) = uVar7;
  *(undefined4 *)(pcVar11 + 8) = uVar3;
  *(undefined4 *)(pcVar11 + 0xc) = uVar4;
  *(undefined4 *)(pcVar11 + 0x10) = s_for_maturity_type_180b22b28._16_4_;
  local_58 = uVar14;
  lVar9 = FUN_1806478a0(&local_48,uVar12);
  if (0 < *(int *)(lVar9 + 0x10)) {
    uVar12 = local_58 + *(int *)(lVar9 + 0x10);
    if (uVar12 != 0) {
      uVar14 = uVar12 + 1;
      if (local_60 == (char *)0x0) {
        if ((int)uVar14 < 0x10) {
          uVar14 = 0x10;
        }
        local_60 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar14,0x13);
        *local_60 = '\0';
      }
      else {
        if (uVar14 <= (uint)local_50) goto LAB_180702beb;
        local_60 = (char *)crash_handle_exception(DAT_180d9d9a8,local_60,uVar14,0x10,0x13);
      }
      uVar7 = FUN_18074b310(local_60);
      local_50 = CONCAT44(local_50._4_4_,uVar7);
    }
LAB_180702beb:
    memcpy(local_60 + local_58,*(void **)(lVar9 + 8),(longlong)(*(int *)(lVar9 + 0x10) + 1));
    local_58 = uVar12;
  }
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  local_40 = 0;
  local_30 = 0;
  local_48 = rglString_base::vftable;
  iVar15 = local_58 + 0x2f;
  if (iVar15 != 0) {
    uVar12 = local_58 + 0x30;
    if (local_60 == (char *)0x0) {
      if ((int)uVar12 < 0x10) {
        uVar12 = 0x10;
      }
      local_60 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar12,0x13);
      *local_60 = '\0';
    }
    else {
      if (uVar12 <= (uint)local_50) goto LAB_180702c88;
      local_60 = (char *)crash_handle_exception(DAT_180d9d9a8,local_60,uVar12,0x10,0x13);
    }
    uVar7 = FUN_18074b310(local_60);
    local_50 = CONCAT44(local_50._4_4_,uVar7);
  }
LAB_180702c88:
  uVar2 = s_is_not_found_in_get_skin_color_g_180b22b50._8_8_;
  pcVar11 = local_60 + local_58;
  *(undefined8 *)pcVar11 = s_is_not_found_in_get_skin_color_g_180b22b50._0_8_;
  *(undefined8 *)(pcVar11 + 8) = uVar2;
  uVar4 = s_is_not_found_in_get_skin_color_g_180b22b50._28_4_;
  uVar3 = s_is_not_found_in_get_skin_color_g_180b22b50._24_4_;
  uVar7 = s_is_not_found_in_get_skin_color_g_180b22b50._20_4_;
  *(undefined4 *)(pcVar11 + 0x10) = s_is_not_found_in_get_skin_color_g_180b22b50._16_4_;
  *(undefined4 *)(pcVar11 + 0x14) = uVar7;
  *(undefined4 *)(pcVar11 + 0x18) = uVar3;
  *(undefined4 *)(pcVar11 + 0x1c) = uVar4;
  uVar4 = s_is_not_found_in_get_skin_color_g_180b22b50._44_4_;
  uVar3 = s_is_not_found_in_get_skin_color_g_180b22b50._40_4_;
  uVar7 = s_is_not_found_in_get_skin_color_g_180b22b50._36_4_;
  *(undefined4 *)(pcVar11 + 0x20) = s_is_not_found_in_get_skin_color_g_180b22b50._32_4_;
  *(undefined4 *)(pcVar11 + 0x24) = uVar7;
  *(undefined4 *)(pcVar11 + 0x28) = uVar3;
  *(undefined4 *)(pcVar11 + 0x2c) = uVar4;
  pcVar11 = "";
  if (local_60 != (char *)0x0) {
    pcVar11 = local_60;
  }
  local_58 = iVar15;
  FUN_180722320(pcVar11);
  local_68 = rglVarString::vftable;
  if (local_60 != (char *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180702d10 @ 0x180702d10 */

int FUN_180702d10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  short sVar1;
  undefined **local_30;
  longlong local_28;
  
  FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  sVar1 = FUN_180649120(&DAT_180da4db0,&local_30);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return (int)sVar1;
}




/* FUN_180702d80 @ 0x180702d80 */

int FUN_180702d80(longlong param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  char *pcVar5;
  longlong lVar6;
  undefined8 *puVar7;
  int iVar8;
  bool bVar9;
  
  iVar8 = 0;
  iVar3 = (int)((DAT_180da4dd8 - DAT_180da4dd0) / 0x60);
  lVar6 = (longlong)iVar3;
  if (0 < iVar3) {
    puVar7 = (undefined8 *)(DAT_180da4dd0 + 0x28);
    do {
      lVar4 = -1;
      do {
        lVar4 = lVar4 + 1;
      } while (*(char *)(param_1 + lVar4) != '\0');
      iVar3 = *(int *)(puVar7 + 1);
      if (iVar3 == (int)lVar4) {
        if (iVar3 == 0) {
LAB_180702e1e:
          if ((int)lVar4 != 0) goto LAB_180702e26;
          bVar9 = true;
        }
        else {
          pcVar5 = (char *)*puVar7;
          lVar4 = param_1 - (longlong)pcVar5;
          do {
            cVar1 = *pcVar5;
            cVar2 = pcVar5[lVar4];
            if (cVar1 != cVar2) break;
            pcVar5 = pcVar5 + 1;
          } while (cVar2 != '\0');
          bVar9 = cVar1 == cVar2;
        }
      }
      else {
        if (iVar3 == 0) goto LAB_180702e1e;
LAB_180702e26:
        bVar9 = false;
      }
      iVar3 = iVar8 + 1;
      if (!bVar9) {
        iVar3 = iVar8;
      }
      iVar8 = iVar3;
      puVar7 = puVar7 + 0xc;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  return iVar8;
}




/* FUN_180702e50 @ 0x180702e50 */

void FUN_180702e50(longlong param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  longlong lVar3;
  byte *pbVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  
  uVar6 = 0;
  iVar2 = (int)((DAT_180da4dd8 - DAT_180da4dd0) / 0x60);
  lVar8 = (longlong)iVar2;
  lVar7 = DAT_180da4dd0;
  uVar9 = uVar6;
  if (0 < iVar2) {
    do {
      lVar3 = -1;
      do {
        lVar3 = lVar3 + 1;
      } while (*(char *)(param_1 + lVar3) != '\0');
      iVar2 = *(int *)(uVar6 + 0x30 + lVar7);
      iVar5 = (int)lVar3;
      if (iVar2 == iVar5) {
        if (iVar2 != 0) {
          pbVar4 = *(byte **)(uVar6 + 0x28 + lVar7);
          lVar3 = param_1 - (longlong)pbVar4;
          do {
            pbVar1 = pbVar4 + lVar3;
            iVar5 = (uint)*pbVar4 - (uint)*pbVar1;
            if (iVar5 != 0) break;
            pbVar4 = pbVar4 + 1;
          } while (*pbVar1 != 0);
        }
LAB_180702eee:
        if (iVar5 == 0) {
          *param_2 = (int)uVar9;
          param_2 = param_2 + 1;
          lVar7 = DAT_180da4dd0;
        }
      }
      else if (iVar2 == 0) goto LAB_180702eee;
      uVar6 = uVar6 + 0x60;
      lVar8 = lVar8 + -1;
      uVar9 = (ulonglong)((int)uVar9 + 1);
    } while (lVar8 != 0);
  }
  return;
}




/* FUN_180702f20 @ 0x180702f20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180702f20(void)

{
  DWORD DVar1;
  char cVar2;
  
  _DAT_180da11d0 = 0;
  if (*(undefined ***)*DAT_180d9d998 == rglLibrary_interface::vftable) {
    cVar2 = *(int *)(DAT_180d95e50 + 0xe0) != 0;
  }
  else {
    cVar2 = (*(code *)(*(undefined ***)*DAT_180d9d998)[9])();
  }
  if (cVar2 != '\0') {
    DAT_180d00908 = 0x41c6fe0c;
    return;
  }
  DVar1 = timeGetTime();
  DAT_180d00908 = DVar1 ^ 0x41c64e6d;
  return;
}




/* FUN_180702f90 @ 0x180702f90 */

void FUN_180702f90(char param_1)

{
  bool bVar1;
  
  bVar1 = DAT_180d95ef8 == '\0';
  FUN_18025b370();
  if ((bVar1) || (param_1 != '\0')) {
    FUN_18059b900();
  }
  return;
}




/* FUN_180702fd0 @ 0x180702fd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_180702fd0(undefined8 *param_1,undefined8 param_2,longlong param_3,longlong param_4,
             undefined8 param_5,longlong param_6,longlong param_7,undefined8 param_8,
             undefined1 param_9)

{
  longlong *plVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 auStack_4c8 [32];
  undefined8 local_4a8;
  undefined1 local_4a0;
  undefined1 local_498;
  undefined8 *local_488;
  undefined4 local_480;
  undefined8 **local_478;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 uStack_420;
  ulonglong local_418;
  undefined8 local_410;
  undefined8 local_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined8 local_3e0;
  undefined4 local_3d8;
  undefined8 local_3d4;
  undefined4 local_3cc;
  undefined8 local_3c8;
  longlong *local_3c0;
  longlong *local_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined4 local_390;
  undefined1 local_367;
  undefined8 local_360;
  undefined8 local_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined1 local_292;
  undefined1 local_238 [32];
  longlong *local_218;
  longlong *local_210;
  longlong *local_208;
  longlong *local_200;
  longlong *local_78;
  ulonglong local_38;
  
  local_3c8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_4c8;
  local_480 = 0;
  local_3b8 = (longlong *)0x0;
  local_488 = &local_3a8;
  local_3a8 = 0;
  uStack_3a0 = 0;
  local_398 = 0;
  local_390 = 3;
  local_360 = 0;
  local_358 = 0;
  local_350 = 0;
  local_348 = 0;
  local_340 = 0;
  local_338 = 0;
  local_3b0 = 0;
  local_367 = 0;
  FUN_1806d39c0(&local_3b8,0);
  local_468 = _DAT_180ae2670;
  uStack_460 = _UNK_180ae2678;
  local_458 = _DAT_180ae2680;
  uStack_450 = _UNK_180ae2688;
  local_448 = _DAT_180ae2690;
  uStack_440 = _UNK_180ae2698;
  local_438 = _DAT_180ae26a0;
  uStack_430 = _UNK_180ae26a8;
  local_428 = _DAT_180ae2660;
  uStack_420 = _DAT_180ae2668;
  local_418 = 0;
  local_410 = 0;
  local_408 = _DAT_180b27aa0;
  uStack_400 = _UNK_180b27aa8;
  local_3f8 = 0;
  uStack_3f0 = 0;
  local_3e8 = 100;
  local_3e0 = 0;
  local_3d8 = 0;
  local_3d4 = 0;
  local_3cc = 0;
  FUN_18066ef00(&local_468,(longlong)*(int *)(param_3 + 0x334) * 0xa0 + param_4);
  local_478 = &local_488;
  local_488 = (undefined8 *)0x0;
  uVar3 = FUN_18066f470(param_3,local_238);
  setup_flag_weapon_visual(&local_3b8,uVar3,&local_468,&local_488);
  if (local_78 != (longlong *)0x0) {
    (**(code **)(*local_78 + 0x38))();
  }
  if (local_200 != (longlong *)0x0) {
    (**(code **)(*local_200 + 0x38))();
  }
  if (local_208 != (longlong *)0x0) {
    (**(code **)(*local_208 + 0x38))();
  }
  if (local_210 != (longlong *)0x0) {
    (**(code **)(*local_210 + 0x38))();
  }
  if (local_218 != (longlong *)0x0) {
    (**(code **)(*local_218 + 0x38))();
  }
  if (((local_418 >> 8 & 1) == 0) || (0 < *(short *)(param_3 + 0x330))) {
    local_292 = 0;
  }
  else {
    local_292 = 1;
  }
  if (-1 < *(int *)(param_6 + 0xfc)) {
    local_468 = _DAT_180ae2670;
    uStack_460 = _UNK_180ae2678;
    local_458 = _DAT_180ae2680;
    uStack_450 = _UNK_180ae2688;
    local_448 = _DAT_180ae2690;
    uStack_440 = _UNK_180ae2698;
    local_438 = _DAT_180ae26a0;
    uStack_430 = _UNK_180ae26a8;
    local_428 = _DAT_180ae2660;
    uStack_420 = _DAT_180ae2668;
    local_418 = 0;
    local_410 = 0;
    local_408 = _DAT_180b27aa0;
    uStack_400 = _UNK_180b27aa8;
    local_3f8 = 0;
    uStack_3f0 = 0;
    local_3e8 = 100;
    local_3e0 = 0;
    local_3d8 = 0;
    local_3d4 = 0;
    local_3cc = 0;
    FUN_18066ef00(&local_468,(longlong)*(int *)(param_6 + 0x334) * 0xa0 + param_7);
    local_478 = &local_488;
    local_488 = (undefined8 *)0x0;
    uVar3 = FUN_18066f470(param_6,local_238);
    lVar4 = FUN_1806d3f00(&local_3b8,uVar3,&local_468,&local_488);
    if (local_78 != (longlong *)0x0) {
      (**(code **)(*local_78 + 0x38))();
    }
    if (local_200 != (longlong *)0x0) {
      (**(code **)(*local_200 + 0x38))();
    }
    if (local_208 != (longlong *)0x0) {
      (**(code **)(*local_208 + 0x38))();
    }
    if (local_210 != (longlong *)0x0) {
      (**(code **)(*local_210 + 0x38))();
    }
    if (local_218 != (longlong *)0x0) {
      (**(code **)(*local_218 + 0x38))();
    }
    if (((local_418 >> 8 & 1) == 0) || (0 < *(short *)(param_6 + 0x330))) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)(lVar4 + 0x126) = uVar2;
  }
  local_4a0 = 0;
  local_4a8 = 0;
  FUN_1806dab40(&local_3b8,param_9,0,0);
  local_478 = &local_488;
  uVar3 = FUN_1805b9270(&local_3b8,&local_488);
  local_498 = 0;
  local_4a0 = 0;
  local_4a8 = 0;
  scene_attach_entity(param_2,uVar3,1);
  plVar1 = local_3b8;
  local_3c0 = local_3b8;
  if (local_3b8 != (longlong *)0x0) {
    (**(code **)(*local_3b8 + 0x28))(local_3b8);
  }
  local_480 = 2;
  if (plVar1 == (longlong *)0x0) {
    uStack_470 = 0xffffffff;
  }
  else {
    uStack_470 = (**(code **)(*plVar1 + 8))(plVar1);
  }
  local_478 = (undefined8 **)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  *param_1 = local_478;
  param_1[1] = CONCAT44(uStack_46c,uStack_470);
  local_480 = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))(plVar1);
  }
  FUN_1805e13c0(&local_3b8);
  return param_1;
}




/* FUN_180703410 @ 0x180703410 */

longlong FUN_180703410(longlong *param_1)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  
  lVar3 = DAT_180da4d60;
  uVar4 = 0;
  iVar1 = *(int *)(DAT_180da4d60 + 0x1044e70);
  if (0 < iVar1) {
    do {
      if (*(int *)(*(longlong *)
                    (*(longlong *)(DAT_180da4d60 + 0x1044e98) + (ulonglong)(uVar4 >> 4) * 8) + 8 +
                  (ulonglong)(uVar4 & 0xf) * 0x40) != 0) break;
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < iVar1);
  }
  if ((int)uVar4 < iVar1) {
    do {
      lVar5 = (ulonglong)(uVar4 & 0xf) * 0x40;
      plVar2 = *(longlong **)
                (lVar5 + 0x18 +
                *(longlong *)(*(longlong *)(lVar3 + 0x1044e98) + (ulonglong)(uVar4 >> 4) * 8));
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))(plVar2);
        (**(code **)(*plVar2 + 0x38))(plVar2);
      }
      if (plVar2 == param_1) {
        return *(longlong *)(*(longlong *)(lVar3 + 0x1044e98) + (ulonglong)(uVar4 >> 4) * 8) + lVar5
        ;
      }
      uVar4 = uVar4 + 1;
      iVar1 = *(int *)(lVar3 + 0x1044e70);
      if (iVar1 <= (int)uVar4) {
        return 0;
      }
      do {
        if (*(int *)(*(longlong *)(*(longlong *)(lVar3 + 0x1044e98) + (ulonglong)(uVar4 >> 4) * 8) +
                     8 + (ulonglong)(uVar4 & 0xf) * 0x40) != 0) break;
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < iVar1);
    } while ((int)uVar4 < iVar1);
  }
  return 0;
}




/* FUN_180703560 @ 0x180703560 */

void FUN_180703560(longlong *param_1,undefined4 param_2,undefined1 param_3)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  longlong *local_res8;
  
  if (param_1 != (longlong *)0x0) {
    FUN_18034a630(param_1,1);
    lVar3 = FUN_180703410(param_1);
    lVar1 = DAT_180da4d60;
    if (lVar3 == 0) {
      uVar2 = FUN_1805d4af0(DAT_180da4d60 + 0x1044e70);
      lVar3 = *(longlong *)(*(longlong *)(lVar1 + 0x1044e98) + (ulonglong)(uVar2 >> 4) * 8);
      local_res8 = param_1;
      (**(code **)(*param_1 + 0x28))(param_1);
      FUN_1806906a0((ulonglong)(uVar2 & 0xf) * 0x40 + lVar3,lVar1,&local_res8,param_2,param_3);
    }
    else {
      *(undefined8 *)(lVar3 + 0x28) = (&DAT_180d9d9c0)[*(int *)(lVar3 + 0x30)];
    }
  }
  return;
}




/* FUN_180703630 @ 0x180703630 */

void FUN_180703630(longlong param_1,char param_2)

{
  longlong lVar1;
  
  if (param_1 != 0) {
    lVar1 = FUN_180703410();
    if (lVar1 != 0) {
      FUN_18034a630(*(undefined8 *)(lVar1 + 0x18),1);
      if (param_2 != '\0') {
        FUN_1803456b0(*(undefined8 *)(lVar1 + 0x18),DAT_180b26e1c);
      }
      FUN_180690790(*(longlong *)(lVar1 + 0x10) + 0x1044e70,*(undefined4 *)(lVar1 + 0xc));
      return;
    }
    FUN_18034a630(param_1,1);
    if (param_2 != '\0') {
      FUN_1803456b0(param_1,DAT_180b26e1c);
    }
  }
  return;
}




/* FUN_1807036d0 @ 0x1807036d0 */

void FUN_1807036d0(longlong param_1)

{
  longlong lVar1;
  
  if ((param_1 != 0) && (lVar1 = FUN_180703410(), lVar1 == 0)) {
    FUN_18034a630(param_1,0);
  }
  return;
}




/* FUN_180703700 @ 0x180703700 */

undefined4
FUN_180703700(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined **local_30;
  longlong local_28;
  
  uVar2 = FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  uVar1 = get_item_usage_index_with_id(&DAT_180da4ce0,uVar2);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* FUN_180703770 @ 0x180703770 */

byte FUN_180703770(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined **local_30;
  longlong local_28;
  
  uVar2 = FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  iVar1 = get_item_usage_index_with_id(&DAT_180da4ce0,uVar2);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return *(byte *)((longlong)iVar1 * 0x170 + 0x140 + DAT_180da4ce0) >> 4 & 1;
}




/* FUN_180703800 @ 0x180703800 */

undefined4
FUN_180703800(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined **local_30;
  longlong local_28;
  
  uVar2 = FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  uVar1 = find_holster_index(&DAT_180da4eb0,uVar2);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* FUN_180703870 @ 0x180703870 */

void FUN_180703870(int param_1,undefined8 *param_2)

{
  undefined1 local_res8 [32];
  undefined1 local_58 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  FUN_180593df0((longlong)param_1 * 200 + DAT_180da4eb0,local_58,local_res8);
  FUN_180737930(&local_38,local_58);
  *param_2 = local_38;
  param_2[1] = uStack_30;
  param_2[2] = local_28;
  param_2[3] = uStack_20;
  param_2[4] = local_18;
  param_2[5] = uStack_10;
  param_2[6] = local_48;
  param_2[7] = uStack_40;
  return;
}




/* FUN_1807038e0 @ 0x1807038e0 */

ulonglong FUN_1807038e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined **local_30;
  longlong local_28;
  
  uVar2 = FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  iVar1 = get_item_usage_index_with_id(&DAT_180da4ce0,uVar2);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  lVar3 = (longlong)iVar1 * 0x170 + DAT_180da4ce0;
  if (lVar3 != 0) {
    return (ulonglong)*(byte *)(lVar3 + 0x140);
  }
  return 0xffffffff;
}




/* FUN_180703970 @ 0x180703970 */

undefined4
FUN_180703970(undefined8 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
             undefined1 param_5,undefined1 param_6)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_180703700();
  lVar2 = (longlong)iVar1 * 0x170 + DAT_180da4ce0;
  if (lVar2 == 0) {
    return 0xffffffff;
  }
  lVar2 = FUN_18062b220(lVar2,param_2,param_3,param_4,param_5,param_6);
  return *(undefined4 *)(lVar2 + 0x50);
}




/* FUN_1807039f0 @ 0x1807039f0 */

int FUN_1807039f0(undefined8 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                 undefined1 param_5,undefined1 param_6)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_180703700();
  lVar2 = (longlong)iVar1 * 0x170 + DAT_180da4ce0;
  if (((lVar2 != 0) &&
      (lVar2 = FUN_18062b220(lVar2,param_2,param_3,param_4,param_5,param_6), lVar2 != 0)) &&
     (*(int *)(lVar2 + 0x108) != -1)) {
    return *(int *)(lVar2 + 0x108);
  }
  return -1;
}




/* FUN_180703ac0 @ 0x180703ac0 */

void FUN_180703ac0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **ppuVar1;
  char cVar2;
  undefined4 local_res10 [6];
  undefined **local_30;
  longlong local_28;
  
  FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  local_res10[0] = 0xffffffff;
  ppuVar1 = *(undefined ***)*DAT_180d9d998;
  if (ppuVar1 == rglLibrary_interface::vftable) {
    cVar2 = *(int *)(DAT_180d95e50 + 0xc40) != 0;
  }
  else {
    cVar2 = (*(code *)ppuVar1[10])((longlong *)*DAT_180d9d998);
  }
  if (cVar2 == '\0') {
    (**(code **)(*(longlong *)DAT_180d9d998[1] + 0x18))
              ((longlong *)DAT_180d9d998[1],&local_30,local_res10);
  }
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180703b80 @ 0x180703b80 */

void FUN_180703b80(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **ppuVar1;
  char cVar2;
  int local_res10 [6];
  undefined **local_30;
  longlong local_28;
  
  FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  local_res10[0] = -1;
  if (param_2 != 0) {
    local_res10[0] = param_2;
  }
  ppuVar1 = *(undefined ***)*DAT_180d9d998;
  if (ppuVar1 == rglLibrary_interface::vftable) {
    cVar2 = *(int *)(DAT_180d95e50 + 0xc40) != 0;
  }
  else {
    cVar2 = (*(code *)ppuVar1[10])((longlong *)*DAT_180d9d998);
  }
  if (cVar2 == '\0') {
    (**(code **)(*(longlong *)DAT_180d9d998[1] + 0x18))
              ((longlong *)DAT_180d9d998[1],&local_30,local_res10);
  }
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180703c40 @ 0x180703c40 */

void FUN_180703c40(int param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  int local_res8 [2];
  undefined8 *local_res10;
  int *local_res18;
  int *local_res20;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x10,8,3,0xfffffffffffffffe);
  local_res18 = local_res8;
  local_res8[0] = param_1;
  local_res10 = puVar1;
  if ((param_1 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(param_1);
  }
  lVar2 = DAT_180d9da28;
  local_res20 = local_res8;
  *puVar1 = rglManaged_message_interface::vftable;
  *(undefined4 *)(puVar1 + 1) = 0;
  if ((*(int *)(puVar1 + 1) != 0) && (lVar2 != 0)) {
    (**(code **)(lVar2 + 0x18))();
    lVar2 = DAT_180d9da28;
  }
  *(int *)(puVar1 + 1) = local_res8[0];
  if ((local_res8[0] != 0) && (lVar2 != 0)) {
    (**(code **)(lVar2 + 0x30))(local_res8[0]);
    lVar2 = DAT_180d9da28;
  }
  if ((local_res8[0] != 0) && (lVar2 != 0)) {
    (**(code **)(lVar2 + 0x18))();
  }
  lVar2 = DAT_180d9d998;
  if (*(longlong *)(DAT_180d9d998 + 8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 **)(lVar2 + 8) = puVar1;
  return;
}




/* FUN_180703d30 @ 0x180703d30 */

void FUN_180703d30(void)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  while (lVar3 = DAT_180d91dc8, DAT_180d91dc8 != 0) {
    lVar2 = mutex_get_protected_field(DAT_180d91dc8);
    if (lVar2 == 0) {
      lVar2 = mutex_get_protected_field(lVar3 + 0x78);
      if (lVar2 == 0) {
        lVar3 = mutex_get_protected_field(lVar3 + 0xf0);
        if (lVar3 == 0) break;
      }
    }
    concurrent_task_base_init_180243630(*(undefined8 *)(*(longlong *)(DAT_180d8dce8 + 8) + 8));
    lVar3 = DAT_180d91cf8 + 0x20;
    iVar1 = _Mtx_lock(lVar3);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
    iVar1 = _Mtx_unlock(lVar3);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
    if (DAT_180d91dc8 != 0) {
      task_scheduler_drain_all_and_wait();
    }
    concurrent_task_base_init_180243630(*(undefined8 *)(*(longlong *)(DAT_180d8dce8 + 8) + 8));
    lVar3 = DAT_180d91cf8 + 0x20;
    iVar1 = _Mtx_lock(lVar3);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
    iVar1 = _Mtx_unlock(lVar3);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
  }
  thread_exit_cleanup(DAT_180d8dce8);
  *(undefined4 *)(DAT_180d95ed8 + 0x60) = 1;
  return;
}




/* FUN_180703f10 @ 0x180703f10 */

void FUN_180703f10(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_1 + 0x1044898);
  *(undefined4 *)(param_1 + 0x1044890) = 0;
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  *plVar1 = 0;
  *(undefined4 *)(param_1 + 0x10448a0) = 0;
  FUN_180695a00(plVar1,8);
  return;
}




/* FUN_180703f60 @ 0x180703f60 */

int FUN_180703f60(longlong param_1)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  *(int *)(param_1 + 0x1044890) = *(int *)(param_1 + 0x1044890) + 1;
  iVar3 = *(int *)(param_1 + 0x1044890);
  if (*(int *)(param_1 + 0x10448a0) < iVar3) {
    FUN_180695a00(param_1 + 0x1044898,*(int *)(param_1 + 0x10448a0) * 2);
    iVar3 = *(int *)(param_1 + 0x1044890);
  }
  uVar4 = 0;
  if (0 < iVar3) {
    do {
      pbVar2 = (byte *)((longlong)
                        (int)((*(int *)(param_1 + 0x10448a0) >> 3) * uVar4 + (iVar3 + -1 >> 3)) +
                       *(longlong *)(param_1 + 0x1044898));
      *pbVar2 = *pbVar2 & (&DAT_180adacb8)[iVar3 - 1U & 7];
      uVar1 = uVar4 & 7;
      pbVar2 = (byte *)((longlong)
                        ((*(int *)(param_1 + 0x10448a0) >> 3) * (iVar3 + -1) + ((int)uVar4 >> 3)) +
                       *(longlong *)(param_1 + 0x1044898));
      uVar4 = uVar4 + 1;
      *pbVar2 = *pbVar2 & (&DAT_180adacb8)[uVar1];
      iVar3 = *(int *)(param_1 + 0x1044890);
    } while ((int)uVar4 < iVar3);
  }
  return iVar3 + -1;
}




/* FUN_180704030 @ 0x180704030 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180704030(longlong param_1,float *param_2,undefined4 *param_3,int param_4,
                       float param_5,float *param_6,undefined1 *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 auStack_d08 [32];
  longlong local_ce8;
  undefined8 local_cd8;
  undefined8 local_cd0;
  undefined8 local_cc8;
  undefined8 local_cc0;
  undefined1 local_cb8;
  undefined4 local_cb4;
  float local_cb0;
  float fStack_cac;
  float fStack_ca8;
  float fStack_ca4;
  undefined4 local_ca0;
  undefined4 uStack_c9c;
  undefined4 uStack_c98;
  undefined4 uStack_c94;
  float local_c90;
  float local_c68;
  undefined1 local_c58;
  char local_c57;
  undefined1 local_c54 [3076];
  longlong local_50;
  ulonglong local_48;
  
  uVar4 = DAT_180cfa388 ^ (ulonglong)auStack_d08;
  if (-1 < param_4) {
    local_cb0 = *param_2;
    fStack_cac = param_2[1];
    fStack_ca8 = param_2[2];
    fStack_ca4 = param_2[3];
    local_ca0 = *param_3;
    uStack_c9c = param_3[1];
    uStack_c98 = param_3[2];
    uStack_c94 = param_3[3];
    local_c68 = param_5;
    local_cb4 = DAT_180b27598;
    local_c58 = 0;
    lVar7 = param_1 + 0x2d50 + (longlong)param_4 * 0xc60;
    local_cd8 = 0;
    local_cd0 = 0;
    local_cc8 = 0;
    local_cc0 = 0;
    local_cb8 = 0xff;
    lVar6 = *(longlong *)(*(longlong *)(lVar7 + 0x880) + 0x8b8) + 0x70;
    local_c90 = param_5;
    local_50 = lVar7;
    local_48 = uVar4;
    uVar4 = FUN_1805e1740(&local_cb0,lVar6);
    cVar5 = '\0';
    local_c90 = param_5 / *(float *)(*(longlong *)(lVar7 + 0x880) + 0x8d0);
    if ('\0' < local_c57) {
      do {
        local_ce8 = lVar6;
        uVar4 = FUN_1805da5c0((longlong)cVar5 * 0x30,local_c54 + (longlong)cVar5 * 0x30,&local_cb0,
                              &local_cd8);
        if ((char)uVar4 != '\0') {
          fVar1 = param_2[2];
          fVar2 = *param_2;
          fVar3 = param_2[1];
          *param_7 = local_cb8;
          *param_6 = SQRT((fVar3 - local_cd8._4_4_) * (fVar3 - local_cd8._4_4_) +
                          (fVar2 - (float)local_cd8) * (fVar2 - (float)local_cd8) +
                          (fVar1 - (float)local_cd0) * (fVar1 - (float)local_cd0));
          return 1;
        }
        cVar5 = cVar5 + '\x01';
      } while (cVar5 < local_c57);
    }
  }
  return uVar4 & 0xffffffffffffff00;
}




/* FUN_1807041f0 @ 0x1807041f0 */

int FUN_1807041f0(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined8 param_4,
                 undefined4 param_5,undefined8 param_6,undefined8 param_7)

{
  longlong lVar1;
  int iVar2;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar2 = 0;
  local_28 = *param_3;
  uStack_20 = param_3[1];
  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = param_2[3];
  lVar1 = FUN_180709400(param_5,&local_18,&local_28,param_4,param_5,param_6,param_7);
  if ((lVar1 != 0) && (*(int *)(lVar1 + 0x18) != 0)) {
    iVar2 = *(int *)(lVar1 + 0x18);
    if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar2);
    }
    if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar2);
      return iVar2;
    }
  }
  return iVar2;
}




/* FUN_1807042c0 @ 0x1807042c0 */

int FUN_1807042c0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = 0;
  lVar1 = (**(code **)(**(longlong **)(param_1 + 0x1184388) + 0x28))();
  if ((lVar1 != 0) && (*(int *)(lVar1 + 0x18) != 0)) {
    iVar2 = *(int *)(lVar1 + 0x18);
    if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar2);
    }
    if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar2);
      return iVar2;
    }
  }
  return iVar2;
}




/* FUN_180704390 @ 0x180704390 */

void FUN_180704390(undefined8 param_1,undefined8 param_2)

{
  undefined8 local_res8 [4];
  
  local_res8[0] = param_2;
  FUN_1805cea80(param_1,local_res8);
  return;
}




/* FUN_1807043b0 @ 0x1807043b0 */

ulonglong FUN_1807043b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  byte bVar2;
  ulonglong in_RAX;
  undefined8 uVar3;
  undefined8 local_res8;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  plVar1 = *(longlong **)(param_1 + 0x18);
  if (plVar1 == (longlong *)0x0) {
    return in_RAX & 0xffffffffffffff00;
  }
  local_res8 = param_2;
  (**(code **)(*plVar1 + 0x28))(plVar1);
  uVar3 = scene_load_walk_area_vertices_hard(plVar1);
  bVar2 = FUN_18073af10(uVar3,&local_res8,param_3,param_4,uVar4);
  (**(code **)(*plVar1 + 0x38))(plVar1);
  return (ulonglong)bVar2;
}




/* FUN_180704430 @ 0x180704430 */

void FUN_180704430(longlong param_1,undefined8 param_2)

{
  undefined8 local_res8 [4];
  
  local_res8[0] = param_2;
  FUN_180419990(*(longlong *)(param_1 + 0x18) + 0x2da0,local_res8);
  return;
}




/* FUN_180704460 @ 0x180704460 */

void FUN_180704460(longlong param_1,undefined4 *param_2)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = param_2[3];
  FUN_180419bc0(*(longlong *)(param_1 + 0x18) + 0x2da0,&local_18);
  return;
}




/* FUN_180704490 @ 0x180704490 */

undefined8 *
FUN_180704490(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
             float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 local_res8;
  undefined8 local_138;
  longlong lStack_130;
  undefined8 local_128;
  undefined8 local_100;
  int local_f8;
  undefined4 uStack_f4;
  undefined8 local_e8;
  longlong local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  int local_a8;
  
  fVar6 = (float)vec2_normalize(param_3);
  fVar3 = DAT_180b275b4;
  fVar2 = DAT_180b26e1c;
  fVar1 = DAT_180b267d0;
  fVar6 = fVar6 * DAT_180b26a2c;
  iVar5 = 4;
  fVar13 = fVar6 * DAT_180b26b00;
  local_res8._4_4_ = (float)((ulonglong)*param_3 >> 0x20);
  local_res8._0_4_ = (float)*param_3;
  fVar11 = local_res8._4_4_;
  fVar9 = (float)local_res8;
  do {
    fVar12 = *(float *)(param_4 + 3);
    local_d0 = param_4[3];
    uStack_c8 = *(undefined4 *)(param_4 + 4);
    uStack_c4 = *(undefined4 *)((longlong)param_4 + 0x24);
    local_e8 = *param_4;
    local_c0 = param_4[5];
    uStack_b8 = param_4[6];
    local_e0 = param_4[1];
    local_d8 = param_4[2];
    local_b0 = param_4[7];
    local_a8 = *(int *)(param_4 + 8);
    fVar7 = fVar9 * fVar6 + fVar12;
    fVar10 = fVar11 * fVar6 + *(float *)((longlong)param_4 + 0x1c);
    local_res8 = CONCAT44(fVar10,fVar7);
    if ((fVar12 != fVar7) || (*(float *)((longlong)param_4 + 0x1c) != fVar10)) {
      if (local_a8 != 0) {
        local_a8 = 0;
      }
      local_d0 = local_res8;
    }
    FUN_180554760(&local_e8,2);
    local_f8 = local_a8;
    lStack_130 = local_e0;
    if ((1 < local_a8) && (local_e0 != 0)) {
      cVar4 = FUN_1805cea80(param_2,&local_d0);
      if (cVar4 != '\0') {
        uVar8 = CONCAT44(uStack_c4,uStack_c8);
        *param_5 = fVar2 - (float)iVar5 * DAT_180b269d0;
        local_138 = local_e8;
        local_128 = local_d8;
        local_100 = local_b0;
        goto LAB_180704669;
      }
    }
    fVar6 = fVar6 + fVar13;
    iVar5 = iVar5 + 1;
    fVar12 = fVar9 * fVar2;
    fVar9 = fVar9 * fVar3 - fVar11 * fVar2;
    fVar11 = fVar12 - fVar11 * fVar1;
  } while (iVar5 < 0x14);
  *param_5 = 0.0;
  local_138 = *param_4;
  local_d0 = param_4[3];
  uVar8 = param_4[4];
  lStack_130 = param_4[1];
  local_c0._0_4_ = *(undefined4 *)(param_4 + 5);
  local_c0._4_4_ = *(undefined4 *)((longlong)param_4 + 0x2c);
  uStack_b8._0_4_ = *(undefined4 *)(param_4 + 6);
  uStack_b8._4_4_ = *(undefined4 *)((longlong)param_4 + 0x34);
  local_128 = param_4[2];
  local_100 = param_4[7];
  local_f8 = *(int *)(param_4 + 8);
LAB_180704669:
  *param_1 = local_138;
  param_1[1] = lStack_130;
  param_1[2] = local_128;
  param_1[3] = local_d0;
  param_1[4] = uVar8;
  param_1[5] = CONCAT44(local_c0._4_4_,(undefined4)local_c0);
  param_1[6] = CONCAT44(uStack_b8._4_4_,(undefined4)uStack_b8);
  param_1[7] = local_100;
  param_1[8] = CONCAT44(uStack_f4,local_f8);
  return param_1;
}




/* FUN_180704750 @ 0x180704750 */

void FUN_180704750(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_30;
  longlong local_28;
  
  if (*(char *)(param_1 + 0x1184a34) != '\0') {
    FUN_180722ca0(&local_30,param_2 + 0x14,param_3,param_4,0xfffffffffffffffe);
    check_is_underwater(param_1,&local_30,param_2);
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_1807047d0 @ 0x1807047d0 */

void FUN_1807047d0(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  
  uVar4 = DAT_180d8dce8;
  uVar7 = 0;
  if ((DAT_180d95e48 != 0) &&
     (plVar3 = *(longlong **)(DAT_180d95e48 + 0x2c8), plVar3 != (longlong *)0x0)) {
    local_res18 = &local_res8;
    local_res8 = plVar3;
    (**(code **)(*plVar3 + 0x28))();
    worker_thread_run_loop_1800654c0(uVar4,&local_res8,0);
    local_res10 = *(longlong **)(DAT_180d95e48 + 0x2c8);
    *(undefined8 *)(DAT_180d95e48 + 0x2c8) = 0;
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
  }
  *(undefined1 *)((longlong)param_1 + 0x1184a34) = 1;
  lVar8 = DAT_180d91cf0;
  if ((char)param_1[0x208910] != '\0') {
    *(undefined1 *)(DAT_180d91cf0 + 0x2cc) = 0;
    lVar8 = *(longlong *)(lVar8 + 0x440);
    FUN_1803b3ad0(lVar8,1);
    *(undefined4 *)(lVar8 + 0x9b8) = 1;
    *(undefined8 *)(lVar8 + 0x158) = 0xffffffffffffffff;
    *(undefined8 *)(lVar8 + 0x150) = 0;
    *(undefined4 *)(lVar8 + 0x144) = 0;
    lVar5 = DAT_180d91d00;
    if (*(code **)(DAT_180d91d00 + 0x18) != (code *)0x0) {
      (**(code **)(DAT_180d91d00 + 0x18))(DAT_180d91d00 + 8,0,0);
    }
    *(undefined8 *)(lVar5 + 0x18) = 0;
    *(code **)(lVar5 + 0x20) = _guard_check_icall;
    plVar3 = (longlong *)(lVar8 + 0x358);
    local_res8 = plVar3;
    iVar6 = _Mtx_lock(plVar3);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    FUN_1803bb240(lVar8 + 0x328);
    iVar6 = _Mtx_unlock(plVar3);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    plVar3 = (longlong *)(lVar8 + 0x3d8);
    local_res8 = plVar3;
    iVar6 = _Mtx_lock(plVar3);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    FUN_1803bb240(lVar8 + 0x3a8);
    iVar6 = _Mtx_unlock(plVar3);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    *(undefined4 *)(lVar8 + 0x110) = 0;
    lVar8 = DAT_180d91dd0;
    if (*(char *)(DAT_180d91dd0 + 0x1609) != '\x01') {
      set_cursor_visible(*(undefined8 *)(DAT_180d91cf0 + 8),*(char *)(DAT_180d91d58 + 0x2028) != '\0',
                    *(undefined4 *)(DAT_180d91dd0 + 0x160c));
      *(undefined1 *)(lVar8 + 0x1609) = 1;
    }
  }
  mission_update_weather_effects(param_1);
  uVar10 = uVar7;
  if ((longlong)DAT_180da4d70 - DAT_180da4d68 >> 3 != 0) {
    do {
      if (*(longlong **)(DAT_180da4d68 + uVar7) == param_1) {
        puVar2 = (undefined8 *)(DAT_180da4d68 + (longlong)(int)uVar10 * 8);
        plVar3 = puVar2 + 1;
        if (plVar3 < DAT_180da4d70) {
          for (lVar8 = (longlong)DAT_180da4d70 - (longlong)plVar3 >> 3; 0 < lVar8;
              lVar8 = lVar8 + -1) {
            puVar1 = puVar2 + 1;
            uVar4 = *puVar1;
            *puVar1 = 0;
            local_res8 = (longlong *)*puVar2;
            *puVar2 = uVar4;
            if (local_res8 != (longlong *)0x0) {
              (**(code **)(*local_res8 + 0x38))();
            }
            puVar2 = puVar1;
          }
        }
        DAT_180da4d70 = DAT_180da4d70 + -1;
        if ((longlong *)*DAT_180da4d70 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*DAT_180da4d70 + 0x38))();
        }
        break;
      }
      uVar9 = (int)uVar10 + 1;
      uVar7 = uVar7 + 8;
      uVar10 = (ulonglong)uVar9;
    } while ((ulonglong)(longlong)(int)uVar9 <
             (ulonglong)((longlong)DAT_180da4d70 - DAT_180da4d68 >> 3));
  }
  plVar3 = DAT_180da4d60;
  if (DAT_180da4d60 == param_1) {
    local_res8 = DAT_180da4d60;
    DAT_180da4d60 = (longlong *)0x0;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
    thread_local_pool_cleanup();
  }
  return;
}




/* FUN_180704b20 @ 0x180704b20 */

uint FUN_180704b20(longlong param_1,char param_2,undefined4 param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined8 *param_8,
                  undefined8 *param_9,undefined8 param_10,undefined4 param_11,undefined4 param_12)

{
  longlong *plVar1;
  uint uVar2;
  longlong *in_stack_00000088;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_28 = *param_9;
  uStack_20 = param_9[1];
  local_18 = *param_8;
  uStack_10 = param_8[1];
  uVar2 = FUN_1805bfce0(param_12,param_11,&local_18,&local_28,param_10,param_3,param_11,param_12,
                        param_4,param_5,param_6,param_7);
  if (param_2 == '\0') {
    plVar1 = *(longlong **)
              ((ulonglong)(uVar2 & 0xf) * 0xc00 +
               *(longlong *)(*(longlong *)(param_1 + 0x1044770) + (ulonglong)(uVar2 >> 4) * 8) +
              0x100);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    *in_stack_00000088 = (longlong)plVar1;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))(plVar1);
    }
  }
  else {
    *in_stack_00000088 = 0;
  }
  return uVar2;
}




/* FUN_180704cb0 @ 0x180704cb0 */

uint FUN_180704cb0(longlong param_1,char param_2,undefined4 param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6,undefined8 *param_7,undefined8 *param_8,
                  undefined8 param_9,undefined4 param_10,undefined4 param_11)

{
  longlong *plVar1;
  uint uVar2;
  longlong *in_stack_00000080;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_28 = *param_8;
  uStack_20 = param_8[1];
  local_18 = *param_7;
  uStack_10 = param_7[1];
  uVar2 = FUN_1805bfce0(param_11,param_10,&local_18,&local_28,param_9,param_3,param_10,param_11,
                        param_4,param_5,1,param_6);
  if (param_2 == '\0') {
    plVar1 = *(longlong **)
              ((ulonglong)(uVar2 & 0xf) * 0xc00 +
               *(longlong *)(*(longlong *)(param_1 + 0x1044770) + (ulonglong)(uVar2 >> 4) * 8) +
              0x100);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    *in_stack_00000080 = (longlong)plVar1;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))(plVar1);
    }
  }
  else {
    *in_stack_00000080 = 0;
  }
  return uVar2;
}




/* FUN_180704e60 @ 0x180704e60 */

float FUN_180704e60(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  float fVar2;
  undefined4 local_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined1 local_28 [40];
  
  local_38 = *param_1;
  uStack_34 = param_1[1];
  fStack_30 = (float)param_1[2];
  uStack_2c = param_1[3];
  lVar1 = FUN_180689020(local_28,param_2,&local_38,param_4,DAT_180b26978);
  if (*(float *)(lVar1 + 8) < DAT_180b26e1c) {
    fVar2 = asinf(fStack_30);
    return fVar2;
  }
  return DAT_180b27104;
}




/* FUN_180704ed0 @ 0x180704ed0 */

void FUN_180704ed0(longlong param_1,uint param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 local_50 [72];
  
  uVar6 = 0xfffffffffffffffe;
  lVar3 = (ulonglong)(param_2 & 0xf) * 0xc00 +
          *(longlong *)(*(longlong *)(param_1 + 0x1044770) + (ulonglong)(param_2 >> 4) * 8);
  plVar1 = *(longlong **)(*(longlong *)(*(longlong *)(lVar3 + 0xf0) + 0xf8) + 0x58);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  pcVar4 = *(code **)(*plVar1 + 0x158);
  uVar2 = FUN_18066e3a0(*(undefined8 *)(lVar3 + 0xf0),local_50);
  (*pcVar4)(plVar1,uVar2);
  (**(code **)(*plVar1 + 0x38))(plVar1);
  lVar3 = *(longlong *)(lVar3 + 0xf0);
  if ((*(byte *)((longlong)*(int *)(lVar3 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar3 + 0xd0)) >> 1
      & 1) != 0) {
    uVar5 = DAT_180b26e1c;
    if (*(short *)(lVar3 + 10) < 1) {
      uVar5 = 0;
    }
    if (*(longlong *)(lVar3 + 0xf8) != 0) {
      *(undefined4 *)(*(longlong *)(lVar3 + 0xf8) + 0x90) = uVar5;
    }
  }
  if (*(longlong *)(lVar3 + 0xf8) != 0) {
    FUN_1806dab40(*(longlong *)(lVar3 + 0xf8),0,0,0,0,0,uVar6);
  }
  return;
}




/* FUN_180705000 @ 0x180705000 */

void FUN_180705000(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined **local_30;
  longlong local_28;
  
  uVar2 = 0xfffffffffffffffe;
  FUN_180722ca0(&local_30);
  uVar1 = particle_effect_find_id_by_name();
  get_particle_effect_by_id(param_1,uVar1,param_3,param_4,uVar2);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180705090 @ 0x180705090 */

void FUN_180705090(longlong param_1)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  longlong lVar4;
  ulonglong uVar5;
  short *psVar6;
  ulonglong uVar7;
  
  FUN_1805c9e70();
  FUN_1805c9c50(param_1,1);
  uVar2 = *(uint *)(param_1 + 0x62da44);
  uVar5 = 0;
  if (0 < (int)uVar2) {
    piVar3 = (int *)(param_1 + 0x2d60);
    uVar7 = uVar5;
    do {
      if (-1 < *piVar3) goto LAB_1807050db;
      uVar7 = (ulonglong)((int)uVar7 + 1);
      uVar5 = uVar5 + 1;
      piVar3 = piVar3 + 0x318;
    } while ((longlong)uVar5 < (longlong)(int)uVar2);
  }
  uVar7 = (ulonglong)uVar2;
LAB_1807050db:
  if ((int)uVar7 < *(int *)(param_1 + 0x62da44)) {
    do {
      FUN_1805cd160(param_1,uVar7,1);
      lVar4 = (longlong)(int)uVar7;
      sVar1 = *(short *)(param_1 + 0x62ca50 + lVar4 * 2);
      psVar6 = (short *)(param_1 + 0x62ca50 + lVar4 * 2);
      if (sVar1 == -1) {
        for (; (lVar4 < *(int *)(param_1 + 0x62da44) && (*psVar6 == -1)); psVar6 = psVar6 + 1) {
          uVar7 = (ulonglong)((int)uVar7 + 1);
          lVar4 = lVar4 + 1;
        }
      }
      else {
        uVar7 = (ulonglong)(uint)(int)sVar1;
      }
    } while ((int)uVar7 < *(int *)(param_1 + 0x62da44));
  }
  *(undefined4 *)(param_1 + 0x1184a38) = 0xffffffff;
  if ((DAT_180da11d4 != 0) && (DAT_180da11d4 != 5)) {
    *(longlong *)(param_1 + 0x10448c8) =
         (&DAT_180d9d9c0)[*(int *)(param_1 + 0x10448d0)] - (longlong)DAT_180b277a8;
  }
  if ((*(longlong *)(param_1 + 0x18) != 0) &&
     (*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x4c8) != 0)) {
    FUN_18032be90();
  }
  return;
}




/* FUN_1807051a0 @ 0x1807051a0 */

void FUN_1807051a0(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  float fVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  float fVar5;
  float local_res8 [2];
  float local_res10 [2];
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *local_88 [2];
  code *local_78;
  code *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  float local_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  fVar1 = *(float *)(*(longlong *)(param_1 + 0x18) + 0x2a058);
  fVar5 = DAT_180b269d0;
  if ((DAT_180b269d0 <= fVar1) && (fVar5 = fVar1, DAT_180b26e1c <= fVar1)) {
    fVar5 = DAT_180b26e1c;
  }
  *(float *)(*(longlong *)(param_1 + 0x18) + 0x2a058) = fVar5;
  uVar3 = param_2[1];
  *(undefined8 *)(param_1 + 0x1184a54) = *param_2;
  *(undefined8 *)(param_1 + 0x1184a5c) = uVar3;
  uVar3 = param_2[3];
  *(undefined8 *)(param_1 + 0x1184a64) = param_2[2];
  *(undefined8 *)(param_1 + 0x1184a6c) = uVar3;
  uVar3 = param_2[5];
  *(undefined8 *)(param_1 + 0x1184a74) = param_2[4];
  *(undefined8 *)(param_1 + 0x1184a7c) = uVar3;
  uVar3 = param_2[7];
  *(undefined8 *)(param_1 + 0x1184a84) = param_2[6];
  *(undefined8 *)(param_1 + 0x1184a8c) = uVar3;
  lVar2 = *(longlong *)(param_1 + 0x18);
  *(undefined8 *)(lVar2 + 0x690) = *(undefined8 *)(lVar2 + 0x6d0);
  *(undefined8 *)(lVar2 + 0x698) = *(undefined8 *)(lVar2 + 0x6d8);
  *(undefined8 *)(lVar2 + 0x6a0) = *(undefined8 *)(lVar2 + 0x6e0);
  *(undefined8 *)(lVar2 + 0x6a8) = *(undefined8 *)(lVar2 + 0x6e8);
  *(undefined8 *)(lVar2 + 0x6b0) = *(undefined8 *)(lVar2 + 0x6f0);
  *(undefined8 *)(lVar2 + 0x6b8) = *(undefined8 *)(lVar2 + 0x6f8);
  *(undefined8 *)(lVar2 + 0x6c0) = *(undefined8 *)(lVar2 + 0x700);
  *(undefined8 *)(lVar2 + 0x6c8) = *(undefined8 *)(lVar2 + 0x708);
  uVar3 = param_2[1];
  *(undefined8 *)(lVar2 + 0x6d0) = *param_2;
  *(undefined8 *)(lVar2 + 0x6d8) = uVar3;
  uVar3 = param_2[3];
  *(undefined8 *)(lVar2 + 0x6e0) = param_2[2];
  *(undefined8 *)(lVar2 + 0x6e8) = uVar3;
  uVar3 = param_2[5];
  *(undefined8 *)(lVar2 + 0x6f0) = param_2[4];
  *(undefined8 *)(lVar2 + 0x6f8) = uVar3;
  uVar3 = param_2[7];
  *(undefined8 *)(lVar2 + 0x700) = param_2[6];
  *(undefined8 *)(lVar2 + 0x708) = uVar3;
  *(undefined1 *)(lVar2 + 0x82a) = 1;
  if ((*(longlong *)(DAT_180d91cf0 + 0x440) == 0) ||
     (*(int *)(*(longlong *)(DAT_180d91cf0 + 0x440) + 0x110) != 1)) {
    local_res10[0] = *(float *)(DAT_180d91cf0 + 0x194);
    local_res8[0] = local_res10[0] * DAT_180b271b8;
    local_res10[0] = local_res10[0] + local_res10[0];
    if (*(char *)(param_1 + 0x103b91c) == '\0') {
      uVar4 = (undefined4)
              (*(longlong *)(param_1 + 0x103b900) - *(longlong *)(param_1 + 0x103b8f8) >> 3);
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 0x103b918);
    }
    local_78 = FUN_1805dcf90;
    local_70 = FUN_1805dceb0;
    local_88[0] = (undefined4 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
    local_a8 = (undefined4)param_1;
    uStack_a4 = (undefined4)((ulonglong)param_1 >> 0x20);
    *local_88[0] = local_a8;
    local_88[0][1] = uStack_a4;
    *(float **)(local_88[0] + 2) = local_res8;
    uStack_90 = SUB84(param_2,0);
    uStack_8c = (undefined4)((ulonglong)param_2 >> 0x20);
    *(float **)(local_88[0] + 4) = local_res10;
    local_88[0][6] = uStack_90;
    local_88[0][7] = uStack_8c;
    FUN_1801f1f90(local_a8,0,uVar4,0x10,0xffffffffffffffff,local_88);
  }
  local_68 = *param_2;
  uStack_60 = param_2[1];
  local_58 = param_2[2];
  uStack_50 = param_2[3];
  local_48 = *(float *)(param_2 + 4);
  fStack_44 = *(float *)((longlong)param_2 + 0x24);
  fStack_40 = *(float *)(param_2 + 5);
  uStack_3c = *(undefined4 *)((longlong)param_2 + 0x2c);
  uStack_2c = *(undefined4 *)((longlong)param_2 + 0x3c);
  local_38 = *(float *)(param_2 + 6) + local_48 * DAT_180b2763c;
  fStack_34 = *(float *)((longlong)param_2 + 0x34) + fStack_44 * DAT_180b2763c;
  fStack_30 = *(float *)(param_2 + 7) + fStack_40 * DAT_180b2763c;
  (**(code **)(*DAT_180d91d00 + 0x50))(DAT_180d91d00,&local_68,param_4);
  return;
}




/* FUN_180705450 @ 0x180705450 */

void FUN_180705450(void)

{
  char *pcVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  
  pcVar1 = DAT_180da4e38;
  if (*DAT_180da4e38 != '\0') {
    lVar4 = 8;
    *DAT_180da4e38 = '\0';
    plVar5 = (longlong *)(pcVar1 + 0x368);
    do {
      lVar6 = 0x18;
      plVar3 = plVar5;
      do {
        if (((longlong *)*plVar3 != (longlong *)0x0) &&
           (cVar2 = (**(code **)(*(longlong *)*plVar3 + 0xe0))(), cVar2 != '\0')) {
          (**(code **)(*(longlong *)*plVar3 + 0x70))();
        }
        plVar3 = plVar3 + 1;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
      plVar5 = plVar5 + 0x199;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  if (DAT_180da4e00 == '\0') {
    if (DAT_180da4d60 != 0) {
      scene_events_apply_if_active();
      DAT_180da4e00 = 1;
      return;
    }
    scene_events_apply_if_active();
    DAT_180da4e00 = '\x01';
  }
  return;
}




/* FUN_180705520 @ 0x180705520 */

undefined4 *
FUN_180705520(undefined4 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
             undefined1 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             undefined8 param_9)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = FUN_1805ca1f0(param_2,param_3,param_5,param_6,param_7,param_8,param_9);
  lVar4 = param_2 + 0x2d50 + (longlong)iVar3 * 0xc60;
  *param_1 = *(undefined4 *)(lVar4 + 0x10);
  *(longlong *)(param_1 + 2) = lVar4;
  *(undefined1 *)(lVar4 + 0xc50) = 0;
  *(longlong *)(param_1 + 6) = lVar4 + 0x10;
  lVar1 = *(longlong *)(lVar4 + 0x588);
  *(longlong *)(param_1 + 8) = lVar4 + 0x564;
  *(longlong *)(param_1 + 10) = lVar4 + 0x560;
  *(longlong *)(param_1 + 0xe) = lVar4 + 0x568;
  *(longlong *)(param_1 + 0x16) = lVar1 + 0x2470;
  lVar2 = *(longlong *)(lVar4 + 0xad8);
  *(longlong *)(param_1 + 0x18) = lVar1 + 0x24b8;
  *(longlong *)(param_1 + 0x12) = lVar2 + 0xee0;
  lVar1 = *(longlong *)(lVar4 + 0x20);
  *(longlong *)(param_1 + 0x14) = lVar2 + 0xee4;
  *(longlong *)(param_1 + 4) = lVar1 + 0xc;
  *(longlong *)(param_1 + 0xc) = lVar1 + 0x40;
  *(longlong *)(param_1 + 0x10) = lVar1 + 0x34;
  *(longlong *)(param_1 + 0x1a) = lVar1 + 0x84;
  return param_1;
}




/* mb_mission_get_position_of_missile @ 0x180705640 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * mb_mission_get_position_of_missile(undefined4 *param_1,longlong param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  if (((param_2 == 0) || ((int)param_3 < 0)) || (*(int *)(param_2 + 0x1044748) <= (int)param_3)) {
    FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBMission::get_position_of_missile: params are not valid!");
    FUN_180717920(local_218);
    uVar2 = DAT_180ae2660;
    uVar3 = DAT_180ae2664;
    uVar4 = DAT_180ae2668;
    uVar5 = _UNK_180ae266c;
  }
  else {
    puVar1 = (undefined4 *)
             (*(longlong *)(*(longlong *)(param_2 + 0x1044770) + (ulonglong)(param_3 >> 4) * 8) +
              0x58 + (ulonglong)(param_3 & 0xf) * 0xc00);
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    uVar5 = puVar1[3];
  }
  *param_1 = uVar2;
  param_1[1] = uVar3;
  param_1[2] = uVar4;
  param_1[3] = uVar5;
  return param_1;
}




/* mb_mission_get_old_position_of_missile @ 0x1807056f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * mb_mission_get_old_position_of_missile(undefined4 *param_1,longlong param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  if (((param_2 == 0) || ((int)param_3 < 0)) || (*(int *)(param_2 + 0x1044748) <= (int)param_3)) {
    FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBMission::get_old_position_of_missile: params are not valid!");
    FUN_180717920(local_218);
    uVar2 = DAT_180ae2660;
    uVar3 = DAT_180ae2664;
    uVar4 = DAT_180ae2668;
    uVar5 = _UNK_180ae266c;
  }
  else {
    puVar1 = (undefined4 *)
             (*(longlong *)(*(longlong *)(param_2 + 0x1044770) + (ulonglong)(param_3 >> 4) * 8) +
              0x68 + (ulonglong)(param_3 & 0xf) * 0xc00);
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    uVar5 = puVar1[3];
  }
  *param_1 = uVar2;
  param_1[1] = uVar3;
  param_1[2] = uVar4;
  param_1[3] = uVar5;
  return param_1;
}




/* mb_mission_get_velocity_of_missile @ 0x1807057a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * mb_mission_get_velocity_of_missile(undefined4 *param_1,longlong param_2,uint param_3)

{
  longlong lVar1;
  undefined1 auStack_248 [32];
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  if (((param_2 == 0) || ((int)param_3 < 0)) || (*(int *)(param_2 + 0x1044748) <= (int)param_3)) {
    FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBMission::get_velocity_of_missile: params are not valid!");
    FUN_180717920(local_218);
    local_228 = DAT_180ae2660;
    uStack_224 = DAT_180ae2664;
    uStack_220 = DAT_180ae2668;
    uStack_21c = _UNK_180ae266c;
  }
  else {
    lVar1 = (ulonglong)(param_3 & 0xf) * 0xc00 +
            *(longlong *)(*(longlong *)(param_2 + 0x1044770) + (ulonglong)(param_3 >> 4) * 8);
    if (*(char *)(lVar1 + 0x3fa) == '\0') {
      local_228 = *(undefined4 *)(lVar1 + 0x8c);
      uStack_224 = *(undefined4 *)(lVar1 + 0x90);
      uStack_220 = *(undefined4 *)(lVar1 + 0x94);
      uStack_21c = *(undefined4 *)(lVar1 + 0x98);
    }
    else {
      (**(code **)(**(longlong **)(lVar1 + 0xe8) + 0xe0))(*(longlong **)(lVar1 + 0xe8),&local_228);
    }
  }
  *param_1 = local_228;
  param_1[1] = uStack_224;
  param_1[2] = uStack_220;
  param_1[3] = uStack_21c;
  return param_1;
}




/* mb_mission_set_velocity_of_missile @ 0x180705880 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void mb_mission_set_velocity_of_missile(longlong param_1,uint param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  if (((param_1 != 0) && (-1 < (int)param_2)) && ((int)param_2 < *(int *)(param_1 + 0x1044748))) {
    uVar2 = param_3[1];
    puVar1 = (undefined8 *)
             (*(longlong *)(*(longlong *)(param_1 + 0x1044770) + (ulonglong)(param_2 >> 4) * 8) +
              0x8c + (ulonglong)(param_2 & 0xf) * 0xc00);
    *puVar1 = *param_3;
    puVar1[1] = uVar2;
    return;
  }
  FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                "IMono_MBMission::set_velocity_of_missile: params are not valid!");
  FUN_180717920(local_218);
  return;
}




/* mb_mission_get_missile_has_rigid_body @ 0x180705930 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong mb_mission_get_missile_has_rigid_body(longlong param_1,uint param_2)

{
  ulonglong uVar1;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  if (((param_1 != 0) && (-1 < (int)param_2)) && ((int)param_2 < *(int *)(param_1 + 0x1044748))) {
    return (ulonglong)
           *(byte *)(*(longlong *)
                      (*(longlong *)(param_1 + 0x1044770) + (ulonglong)(param_2 >> 4) * 8) + 0x3f9 +
                    (ulonglong)(param_2 & 0xf) * 0xc00);
  }
  FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                "IMono_MBMission::get_missile_has_rigid_body: params are not valid!");
  uVar1 = FUN_180717920(local_218);
  return uVar1 & 0xffffffffffffff00;
}




/* FUN_1807059f0 @ 0x1807059f0 */

longlong FUN_1807059f0(longlong param_1,undefined8 *param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar6 = *(longlong *)(param_1 + 0x1184a00);
  if (lVar6 != *(longlong *)(param_1 + 0x1184a08)) {
    iVar2 = *(int *)(param_2 + 2);
    do {
      iVar3 = *(int *)(lVar6 + 0x58);
      iVar5 = iVar2;
      if (iVar3 == iVar2) {
        if (iVar3 != 0) {
          pbVar4 = *(byte **)(lVar6 + 0x50);
          lVar7 = param_2[1] - (longlong)pbVar4;
          do {
            pbVar1 = pbVar4 + lVar7;
            iVar5 = (uint)*pbVar4 - (uint)*pbVar1;
            if (iVar5 != 0) break;
            pbVar4 = pbVar4 + 1;
          } while (*pbVar1 != 0);
        }
LAB_180705a5e:
        if (iVar5 == 0) {
          *param_2 = rglVarString::vftable;
          if (param_2[1] != 0) {
            FUN_18074b280();
          }
          param_2[1] = 0;
          *(undefined4 *)(param_2 + 3) = 0;
          *param_2 = rglString_base::vftable;
          return lVar6;
        }
      }
      else if (iVar3 == 0) goto LAB_180705a5e;
      lVar6 = lVar6 + 0x70;
    } while (lVar6 != *(longlong *)(param_1 + 0x1184a08));
  }
  *param_2 = rglVarString::vftable;
  if (param_2[1] != 0) {
    FUN_18074b280();
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = rglString_base::vftable;
  return 0;
}




/* FUN_180705ae0 @ 0x180705ae0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180705ae0(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  char cVar6;
  longlong *plVar7;
  longlong lVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_1148 [32];
  undefined8 *local_1128;
  undefined4 local_1120;
  float *local_1118;
  undefined4 local_10f0;
  undefined8 local_10d8;
  undefined8 local_10c8;
  float local_10b8;
  float local_10b4;
  float local_10a8;
  float local_10a4;
  float local_1088;
  float local_1084;
  float local_1078 [1024];
  longlong local_78;
  longlong lStack_70;
  undefined8 local_68;
  undefined4 local_60;
  int local_58;
  char local_54;
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x180705afe;
  local_10c8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1148;
  lVar8 = *(longlong *)(param_1 + 0x18);
  local_1128 = (undefined8 *)((ulonglong)local_1128 & 0xffffffffffffff00);
  lVar4 = FUN_1804dd8f0(lVar8,param_2 + 0x400,0xffffffff,DAT_180b26f2c);
  local_1128 = (undefined8 *)((ulonglong)local_1128 & 0xffffffffffffff00);
  uVar5 = FUN_1804dd8f0(lVar8,param_2 + 0x402,0xffffffff,DAT_180b26f2c);
  if ((lVar4 == 0) || (uVar5 == 0)) {
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  else {
    local_10d8 = &local_78;
    local_78 = 0;
    lStack_70 = 0;
    iVar10 = 0;
    local_68 = 0;
    local_60 = 3;
    local_54 = '\x01';
    local_58 = 0;
    local_1120 = *(undefined4 *)((longlong)param_2 + 0x2024);
    local_10f0 = DAT_180b26e1c;
    local_1118 = local_1078;
    local_1128 = param_2 + 0x402;
    bVar2 = FUN_1804e1650(lVar8 + 0x2da0,lVar4,uVar5,param_2 + 0x400);
    iVar11 = local_58;
    if (local_54 == '\0') {
      iVar11 = (int)(lStack_70 - local_78 >> 5);
    }
    *(int *)(param_2 + 0x404) = iVar11 + 1;
    if (bVar2 != 0) {
      *param_2 = param_2[0x400];
      plVar7 = param_2 + 1;
      lVar8 = lStack_70;
      lVar4 = local_78;
      iVar11 = local_58;
      cVar6 = local_54;
      while( true ) {
        iVar3 = iVar11;
        if (cVar6 == '\0') {
          iVar3 = (int)(lVar8 - lVar4 >> 5);
        }
        if (iVar3 <= iVar10) break;
        if (cVar6 == '\0') {
          pfVar9 = (float *)((longlong)iVar10 * 0x20 + lVar4);
        }
        else {
          pfVar9 = local_1078 + (longlong)iVar10 * 8;
        }
        lVar1 = *(longlong *)(pfVar9 + 2);
        if ((lVar1 == 0) || ((*(byte *)(lVar1 + 0x139) & 4) == 0)) {
          *plVar7 = *(longlong *)pfVar9;
          iVar10 = iVar10 + 1;
          plVar7 = plVar7 + 1;
        }
        else {
          FUN_1804134d0(lVar1,&local_10b8);
          local_10d8 = (longlong *)
                       CONCAT44(pfVar9[1] * local_10a4 + *pfVar9 * local_10b4 + local_1084,
                                pfVar9[1] * local_10a8 + *pfVar9 * local_10b8 + local_1088);
          *plVar7 = (longlong)local_10d8;
          iVar10 = iVar10 + 1;
          plVar7 = plVar7 + 1;
          lVar8 = lStack_70;
          lVar4 = local_78;
          iVar11 = local_58;
          cVar6 = local_54;
        }
      }
    }
    if (local_54 == '\0') {
      lStack_70 = local_78;
      local_54 = '\x01';
    }
    local_58 = 0;
    local_10d8 = &local_78;
    if (local_78 != 0) {
      FUN_18074b280();
    }
    uVar5 = (ulonglong)bVar2;
  }
  return uVar5;
}




/* FUN_180705dc0 @ 0x180705dc0 */

void FUN_180705dc0(longlong param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *param_3;
  uStack_14 = param_3[1];
  uStack_10 = param_3[2];
  uStack_c = param_3[3];
  FUN_180419e50(*(longlong *)(param_1 + 0x18) + 0x2da0,param_2,&local_18,param_4,
                *(longlong *)(param_1 + 0x18) + 0x2bb0);
  return;
}




/* mb_mission_add_boundary @ 0x180705e00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
mb_mission_add_boundary(longlong param_1,longlong param_2,longlong *param_3,int param_4,undefined1 param_5)

{
  undefined ***pppuVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auStack_338 [32];
  undefined ***local_318;
  undefined ***local_310;
  undefined **local_308;
  longlong local_300;
  undefined4 local_2f0;
  longlong local_2e8;
  longlong lStack_2e0;
  undefined8 local_2d8;
  undefined4 local_2d0;
  undefined8 local_2c8;
  longlong local_2b8;
  longlong lStack_2b0;
  undefined8 local_2a8;
  undefined4 local_2a0;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined **local_270;
  longlong local_268;
  int local_260;
  ulonglong local_258;
  undefined1 local_250;
  undefined1 local_248 [512];
  ulonglong local_48;
  
  local_2c8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_338;
  lVar5 = (longlong)param_4;
  if (((param_2 == 0) || (param_3 == (longlong *)0x0)) || (param_4 < 3)) {
    FUN_180722250(local_248,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBMission::add_boundary: params are not valid!");
    FUN_180717920(local_248);
  }
  else {
    local_310 = &local_308;
    uVar2 = FUN_180722ca0(&local_308);
    lVar3 = FUN_1807059f0(param_1,uVar2);
    if (lVar3 == 0) {
      local_310 = (undefined ***)&local_2b8;
      local_2b8 = 0;
      lStack_2b0 = 0;
      local_2a8 = 0;
      local_2a0 = 3;
      local_288 = 0;
      uStack_280 = 0;
      local_278 = 0;
      local_318 = &local_270;
      local_270 = rglVarString::vftable;
      local_258 = 0;
      local_268 = 0;
      local_260 = 0;
      lVar3 = FUN_180722ca0(&local_308,param_2);
      if (local_268 != 0) {
        FUN_18074b280();
      }
      local_260 = *(int *)(lVar3 + 0x10);
      local_268 = *(longlong *)(lVar3 + 8);
      local_258 = *(ulonglong *)(lVar3 + 0x18);
      *(undefined4 *)(lVar3 + 0x10) = 0;
      *(undefined8 *)(lVar3 + 8) = 0;
      *(undefined8 *)(lVar3 + 0x18) = 0;
      local_308 = rglVarString::vftable;
      if (local_300 != 0) {
        FUN_18074b280();
      }
      local_300 = 0;
      local_2f0 = 0;
      local_308 = rglString_base::vftable;
      local_250 = param_5;
      local_2e8 = 0;
      lStack_2e0 = 0;
      local_2d8 = 0;
      local_2d0 = 3;
      FUN_1803bae60(&local_2e8,lVar5);
      lVar3 = local_2e8;
      if (0 < lVar5) {
        lVar4 = local_2e8 - (longlong)param_3;
        do {
          local_310 = (undefined ***)*param_3;
          *(undefined ****)(lVar4 + (longlong)param_3) = local_310;
          param_3 = param_3 + 1;
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
      }
      lVar5 = lStack_2e0 - local_2e8;
      FUN_18073ccb0(local_2e8);
      FUN_18073b930(&local_2b8,&local_2e8,lVar5 >> 3 & 0xffffffff,0);
      if (((ulonglong)(lStack_2b0 - local_2b8 >> 3) < 3) || (local_260 == 0)) {
        FUN_180722320("Mission boundary is not valid: (%s)",param_2);
      }
      else {
        pppuVar1 = *(undefined ****)(param_1 + 0x1184a08);
        if (pppuVar1 < *(undefined ****)(param_1 + 0x1184a10)) {
          *(undefined ****)(param_1 + 0x1184a08) = pppuVar1 + 0xe;
          local_318 = pppuVar1;
          FUN_18073adc0(pppuVar1);
          FUN_180722e70(pppuVar1 + 9,&local_270);
          *(undefined1 *)(pppuVar1 + 0xd) = local_250;
        }
        else {
          FUN_180709700(param_1 + 0x1184a00,&local_2b8);
        }
      }
      if (lVar3 != 0) {
        FUN_18074b280(lVar3);
      }
      local_318 = &local_270;
      local_270 = rglVarString::vftable;
      if (local_268 != 0) {
        FUN_18074b280();
      }
      local_268 = 0;
      local_258 = local_258 & 0xffffffff00000000;
      local_270 = rglString_base::vftable;
      local_318 = (undefined ***)&local_2b8;
      if (local_2b8 != 0) {
        FUN_18074b280();
      }
      return 1;
    }
    FUN_180722250(local_248,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBMission::add_boundary: boundary with name already exists!");
    FUN_180717920(local_248);
  }
  return 0;
}




/* mb_mission_remove_boundary @ 0x180706160 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 mb_mission_remove_boundary(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  byte *pbVar5;
  int iVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  undefined1 auStack_268 [32];
  undefined8 local_248;
  undefined1 *local_240;
  undefined1 local_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_248 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_268;
  local_240 = local_238;
  uVar3 = FUN_180722ca0(local_238);
  lVar4 = FUN_1807059f0(param_1,uVar3);
  if (lVar4 == 0) {
    FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBMission::remove_boundary: boundary with given name does not exists!");
    FUN_180717920(local_218);
  }
  else {
    uVar9 = *(ulonglong *)(param_1 + 0x1184a08);
    for (uVar7 = *(ulonglong *)(param_1 + 0x1184a00); uVar7 != uVar9; uVar7 = uVar7 + 0x70) {
      lVar4 = -1;
      do {
        lVar4 = lVar4 + 1;
      } while (*(char *)(lVar4 + param_2) != '\0');
      iVar2 = *(int *)(uVar7 + 0x58);
      iVar6 = (int)lVar4;
      if (iVar2 == iVar6) {
        if (iVar2 != 0) {
          pbVar5 = *(byte **)(uVar7 + 0x50);
          lVar4 = param_2 - (longlong)pbVar5;
          do {
            pbVar1 = pbVar5 + lVar4;
            iVar6 = (uint)*pbVar5 - (uint)*pbVar1;
            if (iVar6 != 0) break;
            pbVar5 = pbVar5 + 1;
          } while (*pbVar1 != 0);
        }
LAB_18070624d:
        if (iVar6 == 0) {
          if ((uVar7 + 0x70 < uVar9) &&
             (lVar4 = (longlong)(uVar9 - (uVar7 + 0x70)) / 0x70, 0 < lVar4)) {
            puVar8 = (undefined1 *)(uVar7 + 0xd8);
            do {
              FUN_1803dd480(puVar8 + -0xd8,puVar8 + -0x68);
              varstring_move_assign(puVar8 + -0x90,puVar8 + -0x20);
              puVar8[-0x70] = *puVar8;
              lVar4 = lVar4 + -1;
              puVar8 = puVar8 + 0x70;
            } while (0 < lVar4);
            uVar9 = *(ulonglong *)(param_1 + 0x1184a08);
          }
          *(ulonglong *)(param_1 + 0x1184a08) = uVar9 - 0x70;
          FUN_1805dcb40();
          return 1;
        }
      }
      else if (iVar2 == 0) goto LAB_18070624d;
    }
  }
  return 0;
}




/* FUN_180706320 @ 0x180706320 */

void FUN_180706320(undefined8 param_1,undefined8 param_2,int param_3,longlong param_4,int param_5,
                  int *param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  int iVar8;
  undefined1 local_30 [40];
  
  lVar7 = (longlong)param_3;
  iVar8 = 0;
  *param_6 = 0;
  uVar2 = FUN_180722ca0(local_30);
  plVar3 = (longlong *)FUN_1807059f0(param_1,uVar2);
  if (plVar3 != (longlong *)0x0) {
    uVar6 = (plVar3[1] - *plVar3 >> 3) - lVar7;
    iVar5 = (int)uVar6;
    if ((ulonglong)(longlong)param_5 <= uVar6) {
      iVar5 = param_5;
    }
    *param_6 = iVar5;
    if (0 < iVar5) {
      lVar4 = lVar7 * 8;
      param_4 = param_4 + lVar7 * -8;
      do {
        uVar1 = *(undefined4 *)(lVar4 + 4 + *plVar3);
        *(undefined4 *)(param_4 + lVar4) = *(undefined4 *)(lVar4 + *plVar3);
        *(undefined4 *)(param_4 + 4 + lVar4) = uVar1;
        iVar8 = iVar8 + 1;
        lVar4 = lVar4 + 8;
      } while (iVar8 < *param_6);
    }
  }
  return;
}




/* FUN_180706420 @ 0x180706420 */

float FUN_180706420(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined1 local_30 [40];
  
  uVar5 = 0xfffffffffffffffe;
  uVar1 = FUN_180722ca0(local_30);
  lVar2 = FUN_1807059f0(param_1,uVar1,param_3,param_4,uVar5);
  if (lVar2 != 0) {
    fVar4 = *(float *)(lVar2 + 0x38) - *(float *)(lVar2 + 0x30);
    fVar3 = *(float *)(lVar2 + 0x3c) - *(float *)(lVar2 + 0x34);
    return SQRT(fVar3 * fVar3 + fVar4 * fVar4);
  }
  return DAT_180b27698;
}




/* FUN_1807064c0 @ 0x1807064c0 */

undefined8 FUN_1807064c0(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined1 local_res8 [32];
  undefined8 local_18 [3];
  
  local_18[0] = param_2;
  puVar1 = (undefined8 *)FUN_1805ceb30(param_1,local_res8,local_18);
  return *puVar1;
}




/* FUN_1807064e0 @ 0x1807064e0 */

void FUN_1807064e0(undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4,
                  undefined1 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *param_3;
  uStack_14 = param_3[1];
  uStack_10 = param_3[2];
  uStack_c = param_3[3];
  FUN_1805d1160(local_18,0,&local_18,param_4,param_5,param_6,param_7,0,0,0);
  return;
}




/* FUN_180706540 @ 0x180706540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180706540(undefined8 param_1,undefined4 param_2,undefined4 *param_3,undefined1 param_4)

{
  undefined8 in_stack_00000040;
  undefined1 auStackY_178 [32];
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 local_108 [192];
  undefined4 local_48;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_178;
  _eh_vector_constructor_iterator_(local_108,0x30,4,FUN_1801f28e0,varstring_destroy);
  local_48 = 0;
  add_sound_asset_entry(local_108,in_stack_00000040);
  local_120 = *param_3;
  uStack_11c = param_3[1];
  uStack_118 = param_3[2];
  uStack_114 = param_3[3];
  FUN_1805d1160(param_1,param_2,&local_120,param_4);
  _eh_vector_destructor_iterator_(local_108,0x30,4,varstring_destroy);
  return;
}




/* mb_mission_make_sound_only_on_related_peer @ 0x180706660 */

void mb_mission_make_sound_only_on_related_peer(longlong param_1,int param_2,undefined4 *param_3,int param_4)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 uVar5;
  uint uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  longlong local_10;
  
  cVar2 = script_assert_agent_id(param_1,param_4,"IMono_MBMission::make_sound_only_on_related_peer");
  if (cVar2 != '\0') {
    local_50 = *param_3;
    uStack_4c = param_3[1];
    uStack_48 = param_3[2];
    uStack_38 = *(undefined8 *)(param_3 + 1);
    uStack_44 = param_3[3];
    iVar3 = *(int *)(param_1 + 0x1184a38);
    if ((param_4 == iVar3) ||
       ((-1 < iVar3 && (param_4 == *(int *)((longlong)iVar3 * 0xc60 + 0x32ac + param_1))))) {
      local_40 = CONCAT44(local_50,param_2);
      uStack_2c = 0x1000001;
      uStack_28 = 0;
      uStack_24 = 0;
      local_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = DAT_180b26e1c;
      local_10 = (ulonglong)uStack_54 << 0x20;
      if (-1 < param_2) {
        local_30 = uStack_44;
        FUN_180620440(&DAT_180da4e00,&local_40,0,0);
      }
    }
    else {
      plVar4 = *(longlong **)((longlong)param_4 * 0xc60 + 0x3818 + param_1);
      if (((plVar4 != (longlong *)0x0) ||
          ((iVar3 = *(int *)((longlong)param_4 * 0xc60 + 0x32a8 + param_1), -1 < iVar3 &&
           (plVar4 = *(longlong **)((longlong)iVar3 * 0xc60 + 0x3818 + param_1),
           plVar4 != (longlong *)0x0)))) && (lVar1 = *plVar4, lVar1 != 0)) {
        uVar5 = FUN_180698440(lVar1);
        FUN_1806910f0(uVar5,param_2,&local_50,1,0);
        if (*(char *)(lVar1 + 0x31) == '\0') {
          FUN_1806eabb0(lVar1 + 0x50);
          iVar3 = _Mtx_unlock(lVar1 + 0x5998);
          if (iVar3 != 0) {
            std::_Throw_C_error(iVar3);
          }
        }
      }
    }
  }
  return;
}




/* FUN_180706860 @ 0x180706860 */

void FUN_180706860(longlong param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  longlong lVar5;
  
  iVar1 = *(int *)(param_1 + 0x62da44);
  iVar3 = 0;
  iVar2 = iVar1;
  if (0 < iVar1) {
    lVar5 = 0;
    piVar4 = (int *)(param_1 + 0x2d60);
    do {
      iVar2 = iVar3;
      if (-1 < *piVar4) break;
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 1;
      piVar4 = piVar4 + 0x318;
      iVar2 = iVar1;
    } while (lVar5 < iVar1);
  }
  for (; iVar2 < iVar1; iVar2 = (int)*(short *)(param_1 + 0x62ca50 + (longlong)iVar2 * 2)) {
    lVar5 = (longlong)iVar2 * 0xc60;
    *(undefined4 *)(lVar5 + 0x31f0 + param_1) = 0;
    *(undefined **)(lVar5 + 0x31f4 + param_1) = PTR_180ae1378;
    *(undefined4 *)(lVar5 + 0x31ec + param_1) = 0;
  }
  return;
}




/* FUN_180706900 @ 0x180706900 */

void FUN_180706900(undefined8 param_1,float param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  char cVar6;
  uint local_res18 [4];
  
  lVar1 = DAT_180da1240;
  lVar2 = *(longlong *)(DAT_180da1240 + 0x670);
  if (lVar2 != DAT_180da1240) {
    uVar5 = (uint)(ushort)local_res18[0];
    cVar6 = (char)local_res18[0];
    do {
      lVar2 = *(longlong *)(lVar2 + 0x10);
      if ((double)param_2 < *(double *)(lVar2 + 0x5a8) ||
          (double)param_2 == *(double *)(lVar2 + 0x5a8)) {
        return;
      }
      local_res18[0] = 0;
      *(undefined4 *)(lVar2 + 0x5c4) = 0;
      integer_compression_decode_safe(lVar2,local_res18,&DAT_180adac68);
      FUN_180640530(lVar2);
      if (0 < (int)local_res18[0]) {
        uVar4 = (ulonglong)local_res18[0];
        do {
          local_res18[0] = (uint)(cVar6 != '\0');
          integer_compression_decode_safe(lVar2,local_res18,&DAT_180adac58);
          cVar6 = local_res18[0] != 0;
          if (local_res18[0] == 0) {
            local_res18[0] = uVar5;
            integer_compression_decode_safe(lVar2,local_res18,&DAT_180adc100);
            uVar5 = local_res18[0] & 0xffff;
            uVar3 = (ulonglong)uVar5;
            if ((*(longlong *)(&DAT_180da48b8 + uVar3 * 0x10) != 0) ||
               (*(longlong *)(&DAT_180da48c0 + uVar3 * 0x10) != 0)) {
              (**(code **)(&DAT_180da48c0 + uVar3 * 0x10))
                        (*(longlong *)(&DAT_180da48b8 + uVar3 * 0x10),DAT_180da1250,lVar2);
            }
          }
          else {
            DAT_180da4a88 = lVar2;
            (**(code **)(DAT_180d9d970 + 0x140))();
            DAT_180da4a88 = 0;
          }
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      if (*(int *)(lVar2 + 0x5c4) < *(int *)(lVar2 + 0x5c8)) {
        FUN_1806ef5b0(lVar2,lVar1 + 0x650);
      }
      lVar2 = **(longlong **)(lVar1 + 0x670);
      *(longlong *)(lVar1 + 0x670) = lVar2;
    } while (lVar2 != lVar1);
  }
  return;
}




/* mb_mission_start_recording @ 0x180706ae0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void mb_mission_start_recording(void)

{
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
    *(undefined1 *)(DAT_180da1240 + 0x678) = 1;
    return;
  }
  FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                "IMono_MBMission::start_recording: game have to be server or recorder!");
  FUN_180717920(local_218);
  return;
}




/* mission_record_current_state @ 0x180706b80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void mission_record_current_state(void)

{
  undefined1 auStack_268 [32];
  longlong local_248 [3];
  undefined4 local_230;
  undefined8 local_228;
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_228 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_268;
  if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
    local_248[0] = 0;
    local_248[1] = 0;
    local_248[2] = 0;
    local_230 = 3;
    FUN_1806e8570(&DAT_180da1918,local_248,&DAT_180da19b8);
    if (local_248[0] != 0) {
      FUN_18074b280();
    }
    validate_scaled_base_position(DAT_180da1240,&DAT_180da19b8,&DAT_180da1918);
    return;
  }
  FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                "IMono_MBMission::record_current_state: game have to be server or recorder!");
  FUN_180717920(local_218);
  return;
}




/* FUN_180706c70 @ 0x180706c70 */

void FUN_180706c70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  
  uVar1 = DAT_180da1240;
  uVar2 = FUN_180722ca0(local_80,param_4);
  uVar3 = FUN_180722ca0(local_60,param_3);
  uVar4 = FUN_180722ca0(local_40,param_2);
  open_mission_record_file(uVar1,uVar4,uVar3,uVar2,param_1);
  return;
}




/* FUN_180706d20 @ 0x180706d20 */

void FUN_180706d20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 local_30 [40];
  
  uVar1 = DAT_180da1240;
  uVar3 = 0xfffffffffffffffe;
  uVar2 = FUN_180722ca0(local_30);
  open_mission_record_file_2(uVar1,uVar2,param_3,param_4,uVar3);
  return;
}




/* FUN_180706d70 @ 0x180706d70 */

undefined4 FUN_180706d70(undefined8 param_1)

{
  undefined4 uVar1;
  undefined1 local_res10 [8];
  undefined **local_c8;
  longlong local_c0;
  undefined4 local_b8;
  ulonglong local_b0;
  undefined **local_a8;
  longlong local_a0;
  undefined4 local_98;
  ulonglong local_90;
  undefined **local_88;
  longlong local_80;
  undefined4 local_78;
  ulonglong local_70;
  undefined **local_68;
  longlong local_60;
  undefined4 local_58;
  ulonglong local_50;
  undefined **local_48;
  longlong local_40;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  var_string_build_from_field(&local_48,param_1);
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = 0;
  local_58 = 0;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = 0;
  local_78 = 0;
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = 0;
  local_98 = 0;
  record_file_open_error(&local_48,&local_c8,&local_68,&local_88,&local_a8,local_res10);
  uVar1 = (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_c8);
  local_a8 = rglVarString::vftable;
  if (local_a0 != 0) {
    FUN_18074b280();
  }
  local_a0 = 0;
  local_90 = local_90 & 0xffffffff00000000;
  local_a8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  if (local_80 != 0) {
    FUN_18074b280();
  }
  local_80 = 0;
  local_70 = local_70 & 0xffffffff00000000;
  local_88 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  if (local_60 != 0) {
    FUN_18074b280();
  }
  local_60 = 0;
  local_50 = local_50 & 0xffffffff00000000;
  local_68 = rglString_base::vftable;
  local_c8 = rglVarString::vftable;
  if (local_c0 != 0) {
    FUN_18074b280();
  }
  local_c0 = 0;
  local_b0 = local_b0 & 0xffffffff00000000;
  local_c8 = rglString_base::vftable;
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* FUN_180706f00 @ 0x180706f00 */

undefined4 FUN_180706f00(undefined8 param_1)

{
  undefined4 uVar1;
  undefined1 local_res10 [8];
  undefined **local_c8;
  longlong local_c0;
  undefined4 local_b8;
  ulonglong local_b0;
  undefined **local_a8;
  longlong local_a0;
  undefined4 local_98;
  ulonglong local_90;
  undefined **local_88;
  longlong local_80;
  undefined4 local_78;
  ulonglong local_70;
  undefined **local_68;
  longlong local_60;
  undefined4 local_58;
  ulonglong local_50;
  undefined **local_48;
  longlong local_40;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  var_string_build_from_field(&local_48,param_1);
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = 0;
  local_58 = 0;
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = 0;
  local_78 = 0;
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = 0;
  local_98 = 0;
  record_file_open_error(&local_48,&local_68,&local_c8,&local_88,&local_a8,local_res10);
  uVar1 = (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_c8);
  local_a8 = rglVarString::vftable;
  if (local_a0 != 0) {
    FUN_18074b280();
  }
  local_a0 = 0;
  local_90 = local_90 & 0xffffffff00000000;
  local_a8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  if (local_80 != 0) {
    FUN_18074b280();
  }
  local_80 = 0;
  local_70 = local_70 & 0xffffffff00000000;
  local_88 = rglString_base::vftable;
  local_c8 = rglVarString::vftable;
  if (local_c0 != 0) {
    FUN_18074b280();
  }
  local_c0 = 0;
  local_b0 = local_b0 & 0xffffffff00000000;
  local_c8 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  if (local_60 != 0) {
    FUN_18074b280();
  }
  local_60 = 0;
  local_50 = local_50 & 0xffffffff00000000;
  local_68 = rglString_base::vftable;
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* mission_get_scene_levels_for_replay @ 0x180707090 */

undefined4 mission_get_scene_levels_for_replay(undefined8 param_1)

{
  undefined4 uVar1;
  undefined1 local_res10 [8];
  undefined **local_f8;
  longlong local_f0;
  undefined4 local_e8;
  ulonglong local_e0;
  undefined **local_d8;
  longlong local_d0;
  undefined4 local_c8;
  ulonglong local_c0;
  undefined **local_b8;
  longlong local_b0;
  undefined4 local_a8;
  ulonglong local_a0;
  undefined **local_98;
  longlong local_90;
  undefined4 local_88;
  ulonglong local_80;
  undefined **local_78;
  longlong local_70;
  undefined4 local_60;
  undefined8 local_58;
  undefined1 local_50 [56];
  
  local_58 = 0xfffffffffffffffe;
  FUN_18021fe60(local_50,"IMono_MBMission::get_scene_levels_for_replay");
  var_string_build_from_field(&local_78,param_1);
  local_98 = rglVarString::vftable;
  local_80 = 0;
  local_90 = 0;
  local_88 = 0;
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_f8 = rglVarString::vftable;
  local_e0 = 0;
  local_f0 = 0;
  local_e8 = 0;
  local_d8 = rglVarString::vftable;
  local_c0 = 0;
  local_d0 = 0;
  local_c8 = 0;
  record_file_open_error(&local_78,&local_98,&local_b8,&local_f8,&local_d8,local_res10);
  uVar1 = (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_f8);
  local_d8 = rglVarString::vftable;
  if (local_d0 != 0) {
    FUN_18074b280();
  }
  local_d0 = 0;
  local_c0 = local_c0 & 0xffffffff00000000;
  local_d8 = rglString_base::vftable;
  local_f8 = rglVarString::vftable;
  if (local_f0 != 0) {
    FUN_18074b280();
  }
  local_f0 = 0;
  local_e0 = local_e0 & 0xffffffff00000000;
  local_f8 = rglString_base::vftable;
  local_b8 = rglVarString::vftable;
  if (local_b0 != 0) {
    FUN_18074b280();
  }
  local_b0 = 0;
  local_a0 = local_a0 & 0xffffffff00000000;
  local_b8 = rglString_base::vftable;
  local_98 = rglVarString::vftable;
  if (local_90 != 0) {
    FUN_18074b280();
  }
  local_90 = 0;
  local_80 = local_80 & 0xffffffff00000000;
  local_98 = rglString_base::vftable;
  local_78 = rglVarString::vftable;
  if (local_70 != 0) {
    FUN_18074b280();
  }
  local_70 = 0;
  local_60 = 0;
  local_78 = rglString_base::vftable;
  FUN_18021fbe0(local_50);
  return uVar1;
}




/* FUN_180707260 @ 0x180707260 */

undefined4 FUN_180707260(undefined8 param_1)

{
  undefined4 uVar1;
  undefined1 local_res10 [8];
  undefined **local_c8;
  longlong local_c0;
  undefined4 local_b8;
  ulonglong local_b0;
  undefined **local_a8;
  longlong local_a0;
  undefined4 local_98;
  ulonglong local_90;
  undefined **local_88;
  longlong local_80;
  undefined4 local_78;
  ulonglong local_70;
  undefined **local_68;
  longlong local_60;
  undefined4 local_58;
  ulonglong local_50;
  undefined **local_48;
  longlong local_40;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  var_string_build_from_field(&local_48,param_1);
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = 0;
  local_58 = 0;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = 0;
  local_78 = 0;
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = 0;
  local_b8 = 0;
  record_file_open_error(&local_48,&local_68,&local_88,&local_a8,&local_c8,local_res10);
  uVar1 = (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_c8);
  local_c8 = rglVarString::vftable;
  if (local_c0 != 0) {
    FUN_18074b280();
  }
  local_c0 = 0;
  local_b0 = local_b0 & 0xffffffff00000000;
  local_c8 = rglString_base::vftable;
  local_a8 = rglVarString::vftable;
  if (local_a0 != 0) {
    FUN_18074b280();
  }
  local_a0 = 0;
  local_90 = local_90 & 0xffffffff00000000;
  local_a8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  if (local_80 != 0) {
    FUN_18074b280();
  }
  local_80 = 0;
  local_70 = local_70 & 0xffffffff00000000;
  local_88 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  if (local_60 != 0) {
    FUN_18074b280();
  }
  local_60 = 0;
  local_50 = local_50 & 0xffffffff00000000;
  local_68 = rglString_base::vftable;
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* FUN_1807073f0 @ 0x1807073f0 */

undefined4 FUN_1807073f0(undefined8 param_1)

{
  undefined4 local_res10 [2];
  undefined **local_b8;
  longlong local_b0;
  undefined4 local_a8;
  ulonglong local_a0;
  undefined **local_98;
  longlong local_90;
  undefined4 local_88;
  ulonglong local_80;
  undefined **local_78;
  longlong local_70;
  undefined4 local_68;
  ulonglong local_60;
  undefined **local_58;
  longlong local_50;
  undefined4 local_48;
  ulonglong local_40;
  undefined **local_38;
  longlong local_30;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  var_string_build_from_field(&local_38,param_1);
  local_58 = rglVarString::vftable;
  local_40 = 0;
  local_50 = 0;
  local_48 = 0;
  local_78 = rglVarString::vftable;
  local_60 = 0;
  local_70 = 0;
  local_68 = 0;
  local_98 = rglVarString::vftable;
  local_80 = 0;
  local_90 = 0;
  local_88 = 0;
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = 0;
  local_a8 = 0;
  record_file_open_error(&local_38,&local_58,&local_78,&local_98,&local_b8,local_res10);
  local_b8 = rglVarString::vftable;
  if (local_b0 != 0) {
    FUN_18074b280();
  }
  local_b0 = 0;
  local_a0 = local_a0 & 0xffffffff00000000;
  local_b8 = rglString_base::vftable;
  local_98 = rglVarString::vftable;
  if (local_90 != 0) {
    FUN_18074b280();
  }
  local_90 = 0;
  local_80 = local_80 & 0xffffffff00000000;
  local_98 = rglString_base::vftable;
  local_78 = rglVarString::vftable;
  if (local_70 != 0) {
    FUN_18074b280();
  }
  local_70 = 0;
  local_60 = local_60 & 0xffffffff00000000;
  local_78 = rglString_base::vftable;
  local_58 = rglVarString::vftable;
  if (local_50 != 0) {
    FUN_18074b280();
  }
  local_50 = 0;
  local_40 = local_40 & 0xffffffff00000000;
  local_58 = rglString_base::vftable;
  local_38 = rglVarString::vftable;
  if (local_30 != 0) {
    FUN_18074b280();
  }
  return local_res10[0];
}




/* mission_create_mission @ 0x180707570 */

longlong * mission_create_mission(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *local_res10;
  undefined1 local_40 [56];
  
  FUN_18021fe60(local_40,"IMono_MBMission::create_mission",param_3,param_4,0xfffffffffffffffe);
  FUN_1805e2bf0(&DAT_180da4d60,&local_res10);
  if ((param_1 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(param_1);
  }
  plVar1 = local_res10;
  if (((int)local_res10[0x230946] != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  *(int *)(plVar1 + 0x230946) = param_1;
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  FUN_18021fbe0(local_40);
  return local_res10;
}




/* mission_is_naval @ 0x180707630 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void mission_is_naval(longlong param_1,char param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  char local_38 [16];
  ulonglong local_28;
  
  local_58 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  *(char *)(param_1 + 0x1184b3d) = param_2;
  pcVar1 = *(code **)(*DAT_180d91d00 + 0x18);
  uVar2 = DAT_180b26e1c;
  if (param_2 == '\0') {
    uVar2 = 0;
  }
  local_50 = rglConstString<16>::vftable;
  local_48 = local_38;
  local_38[0] = '\0';
  local_40 = 7;
  strcpy_s(local_38,0x10,"isNaval");
  (*pcVar1)(DAT_180d91d00,&local_50,uVar2);
  return;
}




/* FUN_180707720 @ 0x180707720 */

void FUN_180707720(undefined8 param_1,undefined4 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined4 local_48;
  undefined4 uStack_44;
  uint local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined1 *local_28;
  undefined1 *local_20;
  
  if (DAT_180d95e48 != 0) {
    uVar3 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3,0xfffffffffffffffe);
    local_3c = local_3c & 0xffffff00;
    local_48 = (undefined4)param_1;
    uStack_44 = (undefined4)((ulonglong)param_1 >> 0x20);
    local_28 = &LAB_180709c70;
    local_20 = &LAB_180709c40;
    local_38 = local_48;
    uStack_34 = uStack_44;
    uStack_2c = local_3c;
    uStack_30 = param_2;
    plVar4 = (longlong *)simple_task_construct(uVar3,&local_38);
    lVar2 = DAT_180d95e48;
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x28))(plVar4);
    }
    plVar1 = *(longlong **)(lVar2 + 0x2c8);
    *(longlong **)(lVar2 + 0x2c8) = plVar4;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  return;
}




/* FUN_180707830 @ 0x180707830 */

int FUN_180707830(longlong param_1,uint param_2,float *param_3,float param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  longlong *local_80;
  int local_78;
  int iStack_74;
  int local_70;
  int local_68;
  int local_64;
  undefined8 local_60;
  float local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  lVar7 = 0;
  if (-1 < (int)param_2) {
    local_60 = 0;
    local_80 = (longlong *)0x0;
    fVar13 = param_4 * param_4;
    uVar14 = param_2;
    FUN_1805d4890(param_1 + 0x1184378,param_3,param_4,&local_80);
    if (local_80 != (longlong *)0x0) {
      local_50 = (ulonglong)(param_2 & 7);
      do {
        lVar2 = *local_80;
        if ((((-1 < *(int *)(lVar2 + 0xb60)) &&
             (((&DAT_180ad9028)[local_50] &
              *(byte *)((longlong)
                        ((*(int *)(param_1 + 0x10448a0) >> 3) * *(int *)(lVar2 + 0xb60) +
                        ((int)param_2 >> 3)) + *(longlong *)(param_1 + 0x1044898))) != 0)) &&
            ((*(uint *)(lVar2 + 0x564) & 0x800) != 0)) && (*(int *)(lVar2 + 0x560) == 1)) {
          lVar3 = *(longlong *)(lVar2 + 0x20);
          fVar11 = param_3[1] - *(float *)(lVar3 + 0x10);
          fVar12 = *param_3 - *(float *)(lVar3 + 0xc);
          fVar10 = param_3[2] - *(float *)(lVar3 + 0x14);
          fVar10 = fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10;
          if (fVar10 <= fVar13) {
            lVar7 = lVar2;
            fVar13 = fVar10;
          }
        }
        cVar4 = FUN_1805da4e0(param_1 + 0x1184378,&local_80);
        if (cVar4 != '\0') {
          iVar9 = iStack_74;
          iVar8 = local_78;
          do {
            fVar10 = local_60._4_4_ - *(float *)((longlong)local_80 + 0xc);
            param_2 = uVar14;
            if (((float)local_60 - *(float *)(local_80 + 1)) *
                ((float)local_60 - *(float *)(local_80 + 1)) + fVar10 * fVar10 <= local_58) break;
            local_80 = (longlong *)local_80[3];
            while (local_80 == (longlong *)0x0) {
              if (iVar8 == local_68) {
                if (iVar9 == local_64) break;
                iVar9 = iVar9 + 1;
                iVar8 = local_70;
                iStack_74 = iVar9;
              }
              else {
                iVar8 = iVar8 + 1;
              }
              iVar1 = *(int *)(param_1 + 0x1184378);
              iVar5 = iVar8 % iVar1;
              if (iVar5 < 0) {
                iVar5 = iVar5 + iVar1;
              }
              iVar6 = iStack_74 % *(int *)(param_1 + 0x118437c);
              if (iVar6 < 0) {
                iVar6 = iVar6 + *(int *)(param_1 + 0x118437c);
              }
              local_78 = iVar8;
              local_80 = *(longlong **)
                          ((longlong)(iVar6 * iVar1 + iVar5) * 9 +
                          *(longlong *)(param_1 + 0x1184380));
            }
          } while (local_80 != (longlong *)0x0);
        }
      } while (local_80 != (longlong *)0x0);
      if (lVar7 != 0) {
        iVar9 = *(int *)(lVar7 + 0x18);
        if ((iVar9 != 0) && (DAT_180d9da28 != 0)) {
          (**(code **)(DAT_180d9da28 + 0x30))(iVar9,DAT_180d9da28,local_50,&DAT_180ad9028,iVar9);
        }
        if (iVar9 == 0) {
          return 0;
        }
        if (DAT_180d9da28 == 0) {
          return iVar9;
        }
        (**(code **)(DAT_180d9da28 + 0x18))(iVar9);
        return iVar9;
      }
    }
  }
  return 0;
}




/* FUN_180707b20 @ 0x180707b20 */

int FUN_180707b20(longlong param_1,uint param_2,float *param_3,float param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  longlong *local_80;
  int local_78;
  int iStack_74;
  int local_70;
  int local_68;
  int local_64;
  undefined8 local_60;
  float local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  lVar7 = 0;
  if (-1 < (int)param_2) {
    local_60 = 0;
    local_80 = (longlong *)0x0;
    fVar13 = param_4 * param_4;
    uVar14 = param_2;
    FUN_1805d4890(param_1 + 0x1184378,param_3,param_4,&local_80);
    if (local_80 != (longlong *)0x0) {
      local_50 = (ulonglong)(param_2 & 7);
      do {
        lVar2 = *local_80;
        if ((((-1 < *(int *)(lVar2 + 0xb60)) &&
             (((&DAT_180ad9028)[local_50] &
              *(byte *)((longlong)
                        ((*(int *)(param_1 + 0x10448a0) >> 3) * *(int *)(lVar2 + 0xb60) +
                        ((int)param_2 >> 3)) + *(longlong *)(param_1 + 0x1044898))) == 0)) &&
            ((*(uint *)(lVar2 + 0x564) & 0x800) != 0)) && (*(int *)(lVar2 + 0x560) == 1)) {
          lVar3 = *(longlong *)(lVar2 + 0x20);
          fVar11 = param_3[1] - *(float *)(lVar3 + 0x10);
          fVar12 = *param_3 - *(float *)(lVar3 + 0xc);
          fVar10 = param_3[2] - *(float *)(lVar3 + 0x14);
          fVar10 = fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10;
          if (fVar10 <= fVar13) {
            lVar7 = lVar2;
            fVar13 = fVar10;
          }
        }
        cVar4 = FUN_1805da4e0(param_1 + 0x1184378,&local_80);
        if (cVar4 != '\0') {
          iVar9 = iStack_74;
          iVar8 = local_78;
          do {
            fVar10 = local_60._4_4_ - *(float *)((longlong)local_80 + 0xc);
            param_2 = uVar14;
            if (((float)local_60 - *(float *)(local_80 + 1)) *
                ((float)local_60 - *(float *)(local_80 + 1)) + fVar10 * fVar10 <= local_58) break;
            local_80 = (longlong *)local_80[3];
            while (local_80 == (longlong *)0x0) {
              if (iVar8 == local_68) {
                if (iVar9 == local_64) break;
                iVar9 = iVar9 + 1;
                iVar8 = local_70;
                iStack_74 = iVar9;
              }
              else {
                iVar8 = iVar8 + 1;
              }
              iVar1 = *(int *)(param_1 + 0x1184378);
              iVar5 = iVar8 % iVar1;
              if (iVar5 < 0) {
                iVar5 = iVar5 + iVar1;
              }
              iVar6 = iStack_74 % *(int *)(param_1 + 0x118437c);
              if (iVar6 < 0) {
                iVar6 = iVar6 + *(int *)(param_1 + 0x118437c);
              }
              local_78 = iVar8;
              local_80 = *(longlong **)
                          ((longlong)(iVar6 * iVar1 + iVar5) * 9 +
                          *(longlong *)(param_1 + 0x1184380));
            }
          } while (local_80 != (longlong *)0x0);
        }
      } while (local_80 != (longlong *)0x0);
      if (lVar7 != 0) {
        iVar9 = *(int *)(lVar7 + 0x18);
        if ((iVar9 != 0) && (DAT_180d9da28 != 0)) {
          (**(code **)(DAT_180d9da28 + 0x30))(iVar9,DAT_180d9da28,local_50,&DAT_180ad9028,iVar9);
        }
        if (iVar9 == 0) {
          return 0;
        }
        if (DAT_180d9da28 == 0) {
          return iVar9;
        }
        (**(code **)(DAT_180d9da28 + 0x18))(iVar9);
        return iVar9;
      }
    }
  }
  return 0;
}




/* FUN_180707e50 @ 0x180707e50 */

void FUN_180707e50(undefined8 param_1,undefined4 *param_2)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = param_2[3];
  FUN_1805d1b40(local_18,&local_18);
  return;
}




/* FUN_180707e70 @ 0x180707e70 */

void FUN_180707e70(longlong param_1,uint param_2,undefined8 param_3,float param_4,int *param_5,
                  int *param_6)

{
  longlong lVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_res8;
  float fStackX_c;
  longlong *local_b0;
  int local_a8;
  int iStack_a4;
  int local_a0;
  int iStack_9c;
  int local_98;
  int iStack_94;
  undefined8 local_90;
  float local_88;
  
  fVar7 = DAT_180b26cd4;
  if (-1 < (int)param_2) {
    fStackX_c = (float)((ulonglong)param_3 >> 0x20);
    fVar2 = fStackX_c;
    *param_6 = 0;
    local_res8 = (float)param_3;
    *param_5 = 0;
    local_b0 = (longlong *)0x0;
    fVar9 = (local_res8 - param_4) * fVar7;
    if (fVar9 <= 0.0) {
      fVar9 = fVar9 - DAT_180b26e14;
    }
    fVar8 = (fStackX_c - param_4) * fVar7;
    local_a8 = (int)fVar9;
    if (fVar8 <= 0.0) {
      fVar8 = fVar8 - DAT_180b26e14;
    }
    iStack_a4 = (int)fVar8;
    fVar9 = (local_res8 + param_4) * fVar7;
    if (fVar9 <= 0.0) {
      fVar9 = fVar9 - DAT_180b26e14;
    }
    fVar7 = (fStackX_c + param_4) * fVar7;
    local_98 = (int)fVar9;
    if (fVar7 <= 0.0) {
      fVar7 = fVar7 - DAT_180b26e14;
    }
    iStack_94 = (int)fVar7;
    local_90 = param_3;
    local_88 = param_4 * param_4;
    local_a0 = local_a8;
    iStack_9c = iStack_a4;
    FUN_1805d8bf0(param_1 + 0x1184378,&local_b0);
    if (local_b0 != (longlong *)0x0) {
      do {
        lVar1 = *local_b0;
        if ((((-1 < *(int *)(lVar1 + 0xb60)) && ((*(uint *)(lVar1 + 0x564) & 0x800) != 0)) &&
            (*(int *)(lVar1 + 0x560) == 1)) &&
           (fVar7 = local_res8 - *(float *)(*(longlong *)(lVar1 + 0x20) + 0xc),
           fVar9 = fVar2 - *(float *)(*(longlong *)(lVar1 + 0x20) + 0x10),
           fVar7 * fVar7 + fVar9 * fVar9 <= param_4 * param_4)) {
          if (((&DAT_180ad9028)[param_2 & 7] &
              *(byte *)((longlong)
                        ((*(int *)(param_1 + 0x10448a0) >> 3) * *(int *)(lVar1 + 0xb60) +
                        ((int)param_2 >> 3)) + *(longlong *)(param_1 + 0x1044898))) == 0) {
            *param_5 = *param_5 + 1;
          }
          else {
            *param_6 = *param_6 + 1;
          }
        }
        cVar3 = FUN_1805da4e0(param_1 + 0x1184378,&local_b0);
        if (cVar3 != '\0') {
          iVar6 = iStack_a4;
          iVar5 = local_a8;
          do {
            fVar7 = local_90._4_4_ - *(float *)((longlong)local_b0 + 0xc);
            if (((float)local_90 - *(float *)(local_b0 + 1)) *
                ((float)local_90 - *(float *)(local_b0 + 1)) + fVar7 * fVar7 <= local_88) break;
            local_b0 = (longlong *)local_b0[3];
            while (local_b0 == (longlong *)0x0) {
              if (iVar5 == local_98) {
                if (iVar6 == iStack_94) break;
                iVar6 = iVar6 + 1;
                local_a8 = local_a0;
                iStack_a4 = iVar6;
              }
              else {
                local_a8 = iVar5 + 1;
              }
              iVar5 = *(int *)(param_1 + 0x1184378);
              iVar4 = local_a8 % iVar5;
              if (iVar4 < 0) {
                iVar4 = iVar4 + iVar5;
              }
              fStackX_c = (float)(iStack_a4 % *(int *)(param_1 + 0x118437c));
              if ((int)fStackX_c < 0) {
                fStackX_c = (float)((int)fStackX_c + *(int *)(param_1 + 0x118437c));
              }
              local_b0 = *(longlong **)
                          ((longlong)((int)fStackX_c * iVar5 + iVar4) * 9 +
                          *(longlong *)(param_1 + 0x1184380));
              iVar5 = local_a8;
            }
          } while (local_b0 != (longlong *)0x0);
        }
      } while (local_b0 != (longlong *)0x0);
    }
  }
  return;
}




/* FUN_1807081d0 @ 0x1807081d0 */

int FUN_1807081d0(longlong param_1,int param_2)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x62da44))) &&
     (-1 < *(short *)(param_1 + 0x62ca50 + (longlong)param_2 * 2))) {
    iVar1 = *(int *)((longlong)param_2 * 0xc60 + 0x2d68 + param_1);
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar1);
    }
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar1);
    }
    return iVar1;
  }
  return 0;
}




/* mission_set_random_decide_time_of_agents @ 0x180708260 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void mission_set_random_decide_time_of_agents(longlong param_1,int param_2,longlong param_3,undefined4 param_4,float param_5)

{
  int iVar1;
  longlong lVar2;
  undefined1 auStack_298 [32];
  char *local_278;
  undefined1 local_268 [512];
  ulonglong local_68;
  
  if (0 < param_2) {
    local_68 = DAT_180cfa388 ^ (ulonglong)auStack_298;
    lVar2 = 0;
    do {
      iVar1 = *(int *)(param_3 + lVar2 * 4);
      if ((param_1 == 0) || (iVar1 < 0)) {
        local_278 = "IMono_MBMission::set_random_decide_time_of_agents";
        FUN_180722250(local_268,0x200,"SCRIPT ERROR: Invalid Agent ID: %d, %s");
        FUN_180717920(local_268);
      }
      else if (0.0 <= param_5) {
        agent_ai_reset_simple_behavior_randomized_delay(*(undefined8 *)((longlong)iVar1 * 0xc60 + 0x35d8 + param_1),param_4,param_5);
      }
      else {
        agent_ai_reset_simple_behavior_humanlike_delay();
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < param_2);
  }
  return;
}




/* FUN_180708380 @ 0x180708380 */

undefined8 *
FUN_180708380(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined1 local_58 [80];
  
  puVar5 = (undefined8 *)FUN_1805ce370(param_2,local_58,param_3,param_2,param_5);
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *param_1 = *puVar5;
  param_1[1] = uVar1;
  uVar1 = puVar5[4];
  uVar4 = puVar5[5];
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  uVar2 = puVar5[6];
  uVar3 = puVar5[7];
  param_1[4] = uVar1;
  param_1[5] = uVar4;
  uVar1 = puVar5[8];
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  param_1[8] = uVar1;
  return param_1;
}




/* FUN_1807083e0 @ 0x1807083e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *
FUN_1807083e0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             int param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9
             ,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
             undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_2e8 [32];
  int local_2c8;
  undefined4 local_2c0;
  undefined4 local_2b8;
  undefined4 local_2b0;
  undefined4 local_2a8;
  undefined4 local_2a0;
  undefined4 local_298;
  undefined4 local_290;
  undefined4 local_288;
  undefined4 local_280;
  undefined4 local_278;
  undefined4 local_270;
  undefined1 local_268 [80];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_2e8;
  if (param_5 < 1) {
    FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBMission::get_best_slope_angle_height_pos_for_defending: sample size have to be bigger than zero!"
                 );
    FUN_180717920(local_218);
    uVar1 = param_4[1];
    uVar2 = param_4[2];
    uVar3 = param_4[3];
    *param_1 = *param_4;
    param_1[1] = uVar1;
    uVar1 = param_4[4];
    uVar4 = param_4[5];
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    uVar8 = *(undefined4 *)(param_4 + 6);
    uVar9 = *(undefined4 *)((longlong)param_4 + 0x34);
    uVar10 = *(undefined4 *)(param_4 + 7);
    uVar11 = *(undefined4 *)((longlong)param_4 + 0x3c);
    param_1[4] = uVar1;
    param_1[5] = uVar4;
    uVar6 = (undefined4)param_4[8];
    uVar7 = (undefined4)((ulonglong)param_4[8] >> 0x20);
  }
  else {
    local_270 = param_16;
    local_278 = param_15;
    local_280 = param_14;
    local_288 = param_13;
    local_290 = param_12;
    local_298 = param_11;
    local_2a0 = param_10;
    local_2a8 = param_9;
    local_2b0 = param_8;
    local_2b8 = param_7;
    local_2c0 = param_6;
    local_2c8 = param_5;
    puVar5 = (undefined8 *)FUN_1805cdc70(param_2,local_268);
    uVar1 = puVar5[1];
    uVar2 = puVar5[2];
    uVar3 = puVar5[3];
    *param_1 = *puVar5;
    param_1[1] = uVar1;
    uVar1 = puVar5[4];
    uVar4 = puVar5[5];
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    uVar8 = *(undefined4 *)(puVar5 + 6);
    uVar9 = *(undefined4 *)((longlong)puVar5 + 0x34);
    uVar10 = *(undefined4 *)(puVar5 + 7);
    uVar11 = *(undefined4 *)((longlong)puVar5 + 0x3c);
    param_1[4] = uVar1;
    param_1[5] = uVar4;
    uVar6 = (undefined4)puVar5[8];
    uVar7 = (undefined4)((ulonglong)puVar5[8] >> 0x20);
  }
  *(undefined4 *)(param_1 + 6) = uVar8;
  *(undefined4 *)((longlong)param_1 + 0x34) = uVar9;
  *(undefined4 *)(param_1 + 7) = uVar10;
  *(undefined4 *)((longlong)param_1 + 0x3c) = uVar11;
  param_1[8] = CONCAT44(uVar7,uVar6);
  return param_1;
}




/* FUN_180708570 @ 0x180708570 */

void FUN_180708570(longlong param_1,int *param_2,float param_3,uint param_4,int param_5,int param_6,
                  longlong param_7,int *param_8)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined8 in_R8;
  ulonglong uVar13;
  int iVar14;
  longlong lVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  
  piVar4 = param_8;
  uVar20 = 0xfffffffffffffffe;
  uVar8 = 0;
  *param_8 = 0;
  iVar6 = (int)param_4 >> 3;
  if (DAT_180b27290 < param_3) {
    uVar2 = *(uint *)(param_1 + 0x62da44);
    if (param_6 == 0) {
      if (0 < (int)uVar2) {
        piVar7 = (int *)(param_1 + 0x2d60);
        uVar13 = uVar8;
        do {
          if (-1 < *piVar7) goto LAB_180708939;
          uVar13 = (ulonglong)((int)uVar13 + 1);
          uVar8 = uVar8 + 1;
          piVar7 = piVar7 + 0x318;
        } while ((longlong)uVar8 < (longlong)(int)uVar2);
      }
      uVar13 = (ulonglong)uVar2;
LAB_180708939:
      DAT_180cfa568 = (uint)uVar13;
    }
    else {
      uVar13 = (ulonglong)DAT_180cfa568;
    }
    if ((int)uVar13 < (int)uVar2) {
      uVar8 = (ulonglong)param_2 >> 0x20;
      fVar18 = SUB84(param_2,0);
      lVar16 = DAT_180d9da28;
      do {
        uVar12 = (uint)uVar13;
        lVar15 = (longlong)(int)uVar12 * 0xc60;
        if (param_5 == 1) {
          iVar14 = *(int *)(lVar15 + 0x38b0 + param_1);
          if ((-1 < iVar14) &&
             (((&DAT_180ad9028)[param_4 & 7] &
              *(byte *)((longlong)((*(int *)(param_1 + 0x10448a0) >> 3) * iVar14 + iVar6) +
                       *(longlong *)(param_1 + 0x1044898))) == 0)) goto LAB_180708a23;
        }
        else if (param_5 == 2) {
          iVar14 = *(int *)(lVar15 + 0x38b0 + param_1);
          if ((-1 < iVar14) &&
             (((&DAT_180ad9028)[param_4 & 7] &
              *(byte *)((longlong)((*(int *)(param_1 + 0x10448a0) >> 3) * iVar14 + iVar6) +
                       *(longlong *)(param_1 + 0x1044898))) != 0)) {
LAB_180708a23:
            if ((((*(uint *)(lVar15 + 0x32b4 + param_1) & 0x800) != 0) &&
                (*(int *)(lVar15 + 0x32b0 + param_1) == 1)) &&
               (lVar3 = *(longlong *)(lVar15 + 0x2d70 + param_1),
               fVar19 = (float)uVar8 - *(float *)(lVar3 + 0x10),
               fVar17 = fVar18 - *(float *)(lVar3 + 0xc), fVar19 = fVar19 * fVar19,
               fVar17 * fVar17 + fVar19 <= param_3 * param_3)) {
              iVar14 = *(int *)(lVar15 + 0x2d68 + param_1);
              param_8 = (int *)CONCAT44(param_8._4_4_,iVar14);
              if ((iVar14 != 0) && (lVar16 != 0)) {
                (**(code **)(lVar16 + 0x30))(iVar14,fVar19,uVar13,lVar15,param_2,uVar20);
                lVar16 = DAT_180d9da28;
              }
              *(int *)(param_7 + (longlong)*piVar4 * 4) = iVar14;
              if ((iVar14 != 0) && (lVar16 != 0)) {
                (**(code **)(lVar16 + 0x18))(iVar14);
                lVar16 = DAT_180d9da28;
              }
              *piVar4 = *piVar4 + 1;
              uVar12 = DAT_180cfa568;
              if (*piVar4 == 0x28) {
                return;
              }
            }
          }
        }
        else if (param_5 == 3) goto LAB_180708a23;
        DAT_180cfa568 = (uint)*(short *)(param_1 + 0x62ca50 + (longlong)(int)uVar12 * 2);
        uVar13 = (ulonglong)DAT_180cfa568;
      } while ((int)DAT_180cfa568 < (int)uVar2);
    }
  }
  else {
    if (param_6 == 0) {
      param_8 = param_2;
      FUN_1805d4890(param_1 + 0x1184378,&param_8,in_R8,&DAT_180da5590);
    }
    if (DAT_180da5590 != (longlong *)0x0) {
      lVar16 = DAT_180d9da28;
      do {
        lVar15 = *DAT_180da5590;
        if (param_5 == 1) {
          if ((-1 < *(int *)(lVar15 + 0xb60)) &&
             (((&DAT_180ad9028)[param_4 & 7] &
              *(byte *)((longlong)
                        ((*(int *)(param_1 + 0x10448a0) >> 3) * *(int *)(lVar15 + 0xb60) + iVar6) +
                       *(longlong *)(param_1 + 0x1044898))) == 0)) goto LAB_1807086d7;
        }
        else if (param_5 == 2) {
          if ((-1 < *(int *)(lVar15 + 0xb60)) &&
             (((&DAT_180ad9028)[param_4 & 7] &
              *(byte *)((longlong)
                        ((*(int *)(param_1 + 0x10448a0) >> 3) * *(int *)(lVar15 + 0xb60) + iVar6) +
                       *(longlong *)(param_1 + 0x1044898))) != 0)) {
LAB_1807086d7:
            if ((((*(uint *)(lVar15 + 0x564) & 0x800) != 0) && (*(int *)(lVar15 + 0x560) == 1)) &&
               (fVar17 = (float)((ulonglong)param_2 >> 0x20) -
                         *(float *)(*(longlong *)(lVar15 + 0x20) + 0x10),
               fVar18 = SUB84(param_2,0) - *(float *)(*(longlong *)(lVar15 + 0x20) + 0xc),
               fVar18 * fVar18 + fVar17 * fVar17 <= param_3 * param_3)) {
              iVar14 = *(int *)(lVar15 + 0x18);
              param_8 = (int *)CONCAT44(param_8._4_4_,iVar14);
              if ((iVar14 != 0) && (lVar16 != 0)) {
                (**(code **)(lVar16 + 0x30))(iVar14);
                lVar16 = DAT_180d9da28;
              }
              *(int *)(param_7 + (longlong)*piVar4 * 4) = iVar14;
              if ((iVar14 != 0) && (lVar16 != 0)) {
                (**(code **)(lVar16 + 0x18))(iVar14);
                lVar16 = DAT_180d9da28;
              }
              *piVar4 = *piVar4 + 1;
              if (*piVar4 == 0x28) {
                return;
              }
            }
          }
        }
        else if (param_5 == 3) goto LAB_1807086d7;
        cVar5 = FUN_1805da4e0(param_1 + 0x1184378,&DAT_180da5590);
        iVar14 = DAT_180da5598._4_4_;
        iVar11 = (int)DAT_180da5598;
        if (cVar5 != '\0') {
          do {
            fVar18 = DAT_180da55b4 - *(float *)((longlong)DAT_180da5590 + 0xc);
            if ((DAT_180da55b0 - *(float *)(DAT_180da5590 + 1)) *
                (DAT_180da55b0 - *(float *)(DAT_180da5590 + 1)) + fVar18 * fVar18 <= DAT_180da55b8)
            break;
            DAT_180da5590 = (longlong *)DAT_180da5590[3];
            while (DAT_180da5590 == (longlong *)0x0) {
              if (iVar11 == DAT_180da55a8) {
                if (iVar14 == DAT_180da55ac) break;
                iVar14 = iVar14 + 1;
                iVar11 = DAT_180da55a0;
                DAT_180da5598._4_4_ = iVar14;
              }
              else {
                iVar11 = iVar11 + 1;
              }
              iVar1 = *(int *)(param_1 + 0x1184378);
              iVar9 = iVar11 % iVar1;
              if (iVar9 < 0) {
                iVar9 = iVar9 + iVar1;
              }
              iVar10 = DAT_180da5598._4_4_ % *(int *)(param_1 + 0x118437c);
              if (iVar10 < 0) {
                iVar10 = iVar10 + *(int *)(param_1 + 0x118437c);
              }
              DAT_180da5598._0_4_ = iVar11;
              DAT_180da5590 =
                   *(longlong **)
                    ((longlong)(iVar10 * iVar1 + iVar9) * 9 + *(longlong *)(param_1 + 0x1184380));
            }
          } while (DAT_180da5590 != (longlong *)0x0);
        }
      } while (DAT_180da5590 != (longlong *)0x0);
    }
  }
  return;
}




/* FUN_180708b40 @ 0x180708b40 */

undefined8 FUN_180708b40(longlong param_1,int param_2,undefined8 param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  longlong lVar4;
  float fVar5;
  char cVar6;
  int *piVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_res8;
  float fStackX_c;
  
  fVar5 = DAT_180b272e0;
  uVar3 = *(uint *)(param_1 + 0x62da44);
  uVar8 = 0;
  fVar15 = 0.0;
  fVar16 = 0.0;
  fVar17 = 0.0;
  if (0 < (int)uVar3) {
    piVar7 = (int *)(param_1 + 0x2d60);
    uVar11 = uVar8;
    do {
      if (-1 < *piVar7) goto LAB_180708ba8;
      uVar11 = (ulonglong)((int)uVar11 + 1);
      uVar8 = uVar8 + 1;
      piVar7 = piVar7 + 0x318;
    } while ((longlong)uVar8 < (longlong)(int)uVar3);
  }
  uVar11 = (ulonglong)uVar3;
LAB_180708ba8:
  fVar14 = DAT_180b26e1c;
  if ((int)uVar11 < (int)uVar3) {
    fStackX_c = (float)((ulonglong)param_3 >> 0x20);
    local_res8 = (float)param_3;
    do {
      iVar9 = (int)uVar11;
      if (((param_2 < 0) || (iVar9 < 0)) ||
         (cVar6 = FUN_1805e6ad0((longlong)param_2 * 0xc60 + 0x2d50 + param_1,
                                param_1 + 0x2d50 + (longlong)iVar9 * 0xc60), cVar6 != '\0')) {
        lVar4 = *(longlong *)((longlong)iVar9 * 0xc60 + 0x2d70 + param_1);
        fVar1 = *(float *)(lVar4 + 0x10);
        fVar2 = *(float *)(lVar4 + 0xc);
        fVar12 = fVar1 - fStackX_c;
        fVar13 = fVar2 - local_res8;
        fVar12 = fVar14 / (fVar13 * fVar13 + fVar12 * fVar12 + fVar5);
        fVar17 = fVar17 + fVar12;
        fVar15 = fVar15 + fVar2 * fVar12;
        fVar16 = fVar16 + fVar1 * fVar12;
      }
      uVar10 = (uint)*(short *)(param_1 + 0x62ca50 + (longlong)iVar9 * 2);
      uVar11 = (ulonglong)uVar10;
    } while ((int)uVar10 < (int)uVar3);
  }
  return CONCAT44((fVar14 / fVar17) * fVar16,(fVar14 / fVar17) * fVar15);
}




/* FUN_180708ce0 @ 0x180708ce0 */

void FUN_180708ce0(void)

{
  FUN_1805d2dd0();
  return;
}




/* FUN_180708d70 @ 0x180708d70 */

undefined8 *
FUN_180708d70(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             undefined4 param_5,undefined1 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined1 local_58 [80];
  
  local_a8 = *param_4;
  uStack_a0 = param_4[1];
  local_98 = param_4[2];
  uStack_90 = param_4[3];
  local_88 = param_4[4];
  uStack_80 = param_4[5];
  local_78 = *(undefined4 *)(param_4 + 6);
  uStack_74 = *(undefined4 *)((longlong)param_4 + 0x34);
  uStack_70 = *(undefined4 *)(param_4 + 7);
  uStack_6c = *(undefined4 *)((longlong)param_4 + 0x3c);
  local_68 = param_4[8];
  puVar5 = (undefined8 *)FUN_1805d42f0(param_2,local_58,param_3,&local_a8,param_5,param_6);
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *param_1 = *puVar5;
  param_1[1] = uVar1;
  uVar1 = puVar5[4];
  uVar4 = puVar5[5];
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  uVar2 = puVar5[6];
  uVar3 = puVar5[7];
  param_1[4] = uVar1;
  param_1[5] = uVar4;
  uVar1 = puVar5[8];
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  param_1[8] = uVar1;
  return param_1;
}




/* FUN_180708f00 @ 0x180708f00 */

void FUN_180708f00(longlong param_1)

{
  int iVar1;
  undefined **local_30;
  void *local_28;
  int local_20;
  
  if (param_1 != 0) {
    FUN_180722ca0(&local_30);
    iVar1 = *(int *)(param_1 + 0x1044870) + 1;
    FUN_180722b50(param_1 + 0x1044860,iVar1);
    *(undefined2 *)((ulonglong)*(uint *)(param_1 + 0x1044870) + *(longlong *)(param_1 + 0x1044868))
         = DAT_180ade7e8;
    *(int *)(param_1 + 0x1044870) = iVar1;
    if (0 < local_20) {
      iVar1 = iVar1 + local_20;
      FUN_180722b50(param_1 + 0x1044860,iVar1);
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x1044870) + *(longlong *)(param_1 + 0x1044868)
                     ),local_28,(longlong)(local_20 + 1));
      *(int *)(param_1 + 0x1044870) = iVar1;
    }
    local_30 = rglVarString::vftable;
    if (local_28 != (void *)0x0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_180708fd0 @ 0x180708fd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_180708fd0(undefined8 *param_1,longlong param_2,undefined8 param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  longlong *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  float local_58;
  int local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  float fStack_2c;
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  local_80 = (longlong *)0x0;
  local_30 = 0;
  uStack_34 = 0;
  local_88 = param_3;
  if (param_2 != 0) {
    local_88._0_4_ = (float)param_3;
    local_88._4_4_ = (float)((ulonglong)param_3 >> 0x20);
    local_58 = param_4 * param_4;
    fVar2 = local_88._4_4_ + param_4;
    fVar4 = ((float)local_88 - param_4) * DAT_180b26cd4;
    if (fVar4 <= 0.0) {
      fVar4 = fVar4 - DAT_180b26e14;
    }
    fVar3 = (local_88._4_4_ - param_4) * DAT_180b26cd4;
    if (fVar3 <= 0.0) {
      fVar3 = fVar3 - DAT_180b26e14;
    }
    fVar1 = ((float)local_88 + param_4) * DAT_180b26cd4;
    local_88 = CONCAT44((int)fVar3,(int)fVar4);
    local_70 = local_88;
    if (fVar1 <= 0.0) {
      fVar1 = fVar1 - DAT_180b26e14;
    }
    fVar2 = fVar2 * DAT_180b26cd4;
    if (fVar2 <= 0.0) {
      fVar2 = fVar2 - DAT_180b26e14;
    }
    local_78 = local_88;
    local_88 = CONCAT44((int)fVar2,(int)fVar1);
    local_68 = local_88;
    local_60 = param_3;
    FUN_1805d8bf0(param_2 + 0x1184378,&local_80);
    local_30 = local_60._4_4_;
    uStack_34 = (undefined4)local_60;
    if (local_80 != (longlong *)0x0) {
      local_50 = *(int *)(*local_80 + 0x10);
      goto LAB_180709100;
    }
  }
  local_50 = -1;
LAB_180709100:
  uStack_4c = (undefined4)local_78;
  uStack_48 = (undefined4)((ulonglong)local_78 >> 0x20);
  uStack_44 = (undefined4)local_70;
  uStack_40 = (undefined4)((ulonglong)local_70 >> 0x20);
  uStack_3c = (undefined4)local_68;
  uStack_38 = (undefined4)((ulonglong)local_68 >> 0x20);
  fStack_2c = local_58;
  if ((local_50 != -1) && (*(int *)(*local_80 + 0x560) != 1)) {
    FUN_1805d24a0(param_2,&local_50);
  }
  *param_1 = CONCAT44(uStack_4c,local_50);
  param_1[1] = CONCAT44(uStack_44,uStack_48);
  param_1[2] = CONCAT44(uStack_3c,uStack_40);
  param_1[3] = CONCAT44(uStack_34,uStack_38);
  param_1[4] = CONCAT44(fStack_2c,local_30);
  return param_1;
}




/* FUN_180709260 @ 0x180709260 */

void FUN_180709260(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 local_res8 [4];
  
  local_res8[0] = param_2;
  scene_get_height_with_water(*(undefined8 *)(param_1 + 0x18),local_res8,param_3,
                *(undefined1 *)(param_1 + 0x10447e0));
  return;
}




/* FUN_1807092a0 @ 0x1807092a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1807092a0(longlong *param_1,int param_2,undefined4 *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  undefined1 auStack_d8 [32];
  longlong *local_b8;
  longlong local_b0;
  longlong lStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  longlong local_88;
  longlong lStack_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong local_38;
  
  local_90 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_b8 = &local_88;
  local_88 = 0;
  lStack_80 = 0;
  iVar4 = 0;
  local_78 = 0;
  local_70 = 3;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_b0 = 0;
  lStack_a8 = 0;
  local_a0 = 0;
  local_98 = 3;
  lVar3 = (longlong)param_2;
  FUN_1803bae60(&local_b0,lVar3);
  lVar1 = local_b0;
  if (0 < lVar3) {
    plVar2 = param_1;
    do {
      local_b8 = (longlong *)*plVar2;
      *(longlong **)((local_b0 - (longlong)param_1) + (longlong)plVar2) = local_b8;
      plVar2 = plVar2 + 1;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  lVar3 = lStack_a8 - local_b0;
  FUN_18073ccb0(local_b0);
  FUN_18073b930(&local_88,&local_b0,lVar3 >> 3 & 0xffffffff,0);
  uVar5 = lStack_80 - local_88 >> 3;
  *param_3 = (int)uVar5;
  if (uVar5 != 0) {
    lVar3 = local_88 - (longlong)param_1;
    do {
      *param_1 = *(longlong *)(lVar3 + (longlong)param_1);
      iVar4 = iVar4 + 1;
      param_1 = param_1 + 1;
    } while ((ulonglong)(longlong)iVar4 < uVar5);
  }
  if (lVar1 != 0) {
    FUN_18074b280(lVar1);
  }
  local_b8 = &local_88;
  if (local_88 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180709400 @ 0x180709400 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180709400(longlong param_1,float *param_2,undefined8 *param_3,int param_4,
                       float param_5,float *param_6,undefined1 *param_7)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  ulonglong uVar5;
  int *piVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_d18 [32];
  longlong local_cf8;
  undefined8 local_ce8;
  undefined8 local_ce0;
  undefined8 local_cd8;
  undefined8 local_cd0;
  undefined1 local_cc8;
  undefined4 local_cc4;
  float *local_cc0;
  undefined1 *local_cb8;
  undefined8 local_cb0;
  undefined8 uStack_ca8;
  undefined8 local_ca0;
  undefined8 uStack_c98;
  float local_c90;
  undefined4 local_c88;
  undefined4 uStack_c84;
  undefined4 uStack_c80;
  undefined4 uStack_c7c;
  undefined4 local_c78;
  undefined4 uStack_c74;
  undefined4 uStack_c70;
  undefined4 uStack_c6c;
  float local_c68;
  undefined1 local_c58;
  char local_c57;
  undefined1 local_c54 [3076];
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_d18;
  local_cb0 = *(undefined8 *)param_2;
  uStack_ca8 = *(undefined8 *)(param_2 + 2);
  uVar9 = 0;
  local_ca0 = *param_3;
  uStack_c98 = param_3[1];
  uVar1 = *(uint *)(param_1 + 0x62da44);
  local_cc0 = param_6;
  local_cb8 = param_7;
  local_c90 = param_5;
  if (0 < (int)uVar1) {
    piVar6 = (int *)(param_1 + 0x2d60);
    uVar5 = uVar9;
    uVar7 = uVar9;
    do {
      if (-1 < *piVar6) goto LAB_1807094b9;
      uVar5 = (ulonglong)((int)uVar5 + 1);
      uVar7 = uVar7 + 1;
      piVar6 = piVar6 + 0x318;
    } while ((longlong)uVar7 < (longlong)(int)uVar1);
  }
  uVar5 = (ulonglong)uVar1;
LAB_1807094b9:
  fVar13 = DAT_180b27598;
  if ((int)uVar5 < (int)uVar1) {
    do {
      uVar7 = param_1 + 0x2d50 + (longlong)(int)uVar5 * 0xc60;
      if ((((*(int *)(uVar7 + 0x10) != param_4) && (*(longlong *)(uVar7 + 0x880) != 0)) &&
          (*(char *)(*(longlong *)(uVar7 + 0x880) + 0x8ce) != '\0')) &&
         (cVar2 = FUN_1807098d0(uVar7,&local_cb0), cVar2 != '\0')) {
        lVar8 = *(longlong *)(uVar7 + 0x20);
        fVar12 = *(float *)(lVar8 + 0x10) - param_2[1];
        fVar11 = *(float *)(lVar8 + 0xc) - *param_2;
        fVar10 = *(float *)(lVar8 + 0x14) - param_2[2];
        fVar10 = fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10;
        if (fVar10 < fVar13) {
          uVar9 = uVar7;
          fVar13 = fVar10;
        }
      }
      uVar4 = (uint)*(short *)(param_1 + 0x62ca50 + (longlong)(int)uVar5 * 2);
      uVar5 = (ulonglong)uVar4;
    } while ((int)uVar4 < (int)uVar1);
    if (uVar9 != 0) {
      local_c58 = 0;
      local_50 = uVar9;
      FUN_180692740(&local_c58,DAT_180b277e8,DAT_180b27598);
      local_ce8 = 0;
      local_ce0 = 0;
      local_cd8 = 0;
      local_cd0 = 0;
      local_cc8 = 0xff;
      local_cc4 = 0x7f7fffff;
      local_c88 = (undefined4)local_cb0;
      uStack_c84 = local_cb0._4_4_;
      uStack_c80 = (undefined4)uStack_ca8;
      uStack_c7c = uStack_ca8._4_4_;
      lVar8 = *(longlong *)(*(longlong *)(uVar9 + 0x880) + 0x8b8) + 0x70;
      local_c68 = local_c90;
      local_c78 = (undefined4)local_ca0;
      uStack_c74 = local_ca0._4_4_;
      uStack_c70 = (undefined4)uStack_c98;
      uStack_c6c = uStack_c98._4_4_;
      FUN_1805e1740(&local_c88,lVar8);
      cVar2 = '\0';
      local_c68 = local_c90 / *(float *)(*(longlong *)(uVar9 + 0x880) + 0x8d0);
      if ('\0' < local_c57) {
        do {
          local_cf8 = lVar8;
          cVar3 = FUN_1805da5c0((longlong)cVar2 * 0x30,local_c54 + (longlong)cVar2 * 0x30,&local_c88
                                ,&local_ce8);
          if (cVar3 != '\0') {
            *local_cc0 = SQRT((local_ce8._4_4_ - param_2[1]) * (local_ce8._4_4_ - param_2[1]) +
                              ((float)local_ce8 - *param_2) * ((float)local_ce8 - *param_2) +
                              ((float)local_ce0 - param_2[2]) * ((float)local_ce0 - param_2[2]));
            *local_cb8 = local_cc8;
            return uVar9;
          }
          cVar2 = cVar2 + '\x01';
        } while (cVar2 < local_c57);
      }
    }
  }
  return 0;
}




/* FUN_180709700 @ 0x180709700 */

void FUN_180709700(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar5 = param_1[1];
  lVar6 = *param_1;
  lVar7 = (lVar5 - lVar6) / 0x70;
  if (lVar7 == 0) {
    lVar7 = 1;
  }
  else {
    lVar7 = lVar7 * 2;
    if (lVar7 == 0) {
      lVar1 = 0;
      goto LAB_180709785;
    }
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 0x70,(char)param_1[3],param_4,0xfffffffffffffffe);
  lVar5 = param_1[1];
  lVar6 = *param_1;
LAB_180709785:
  lVar3 = lVar1;
  if (lVar6 != lVar5) {
    lVar6 = lVar6 - lVar1;
    puVar4 = (undefined8 *)(lVar1 + 0x50);
    do {
      FUN_18073adc0(lVar3,(longlong)puVar4 + lVar6 + -0x50);
      puVar4[-1] = rglString_base::vftable;
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
      puVar4[-1] = rglVarString::vftable;
      puVar4[2] = 0;
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
      *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(lVar6 + 8 + (longlong)puVar4);
      *puVar4 = *(undefined8 *)(lVar6 + (longlong)puVar4);
      *(undefined4 *)((longlong)puVar4 + 0x14) = *(undefined4 *)(lVar6 + 0x14 + (longlong)puVar4);
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(lVar6 + 0x10 + (longlong)puVar4);
      *(undefined4 *)(lVar6 + 8 + (longlong)puVar4) = 0;
      *(undefined8 *)(lVar6 + (longlong)puVar4) = 0;
      *(undefined8 *)(lVar6 + 0x10 + (longlong)puVar4) = 0;
      *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(lVar6 + 0x18 + (longlong)puVar4);
      lVar3 = lVar3 + 0x70;
      lVar2 = (longlong)puVar4 + lVar6 + 0x20;
      puVar4 = puVar4 + 0xe;
    } while (lVar2 != lVar5);
  }
  FUN_18073adc0(lVar3,param_2);
  FUN_180722e70(lVar3 + 0x48,param_2 + 0x48);
  *(undefined1 *)(lVar3 + 0x68) = *(undefined1 *)(param_2 + 0x68);
  lVar5 = param_1[1];
  lVar6 = *param_1;
  if (lVar6 != lVar5) {
    do {
      FUN_1805dcb40(lVar6);
      lVar6 = lVar6 + 0x70;
    } while (lVar6 != lVar5);
    lVar6 = *param_1;
  }
  if (lVar6 != 0) {
    FUN_18074b280(lVar6);
  }
  *param_1 = lVar1;
  param_1[1] = lVar3 + 0x70;
  param_1[2] = lVar7 * 0x70 + lVar1;
  return;
}




/* FUN_1807098d0 @ 0x1807098d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1807098d0(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  uint *puVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  float *pfVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_1c8 [44];
  undefined4 uStack_19c;
  undefined4 uStack_18c;
  undefined4 uStack_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  float local_168;
  float fStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  uint local_148;
  uint uStack_144;
  uint uStack_140;
  uint uStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  uint uStack_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_118;
  float local_114;
  float local_110;
  float local_108;
  float local_104;
  float local_100;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  uint local_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  uint uStack_9c;
  ulonglong local_98;
  
  local_98 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  local_158 = *(undefined4 *)(param_2 + 4);
  local_178 = *param_2;
  uStack_170 = param_2[1];
  local_168 = *(float *)(param_2 + 2);
  fStack_164 = *(float *)((longlong)param_2 + 0x14);
  fStack_160 = *(float *)(param_2 + 3);
  uStack_15c = *(undefined4 *)((longlong)param_2 + 0x1c);
  lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
  pfVar6 = *(float **)(*(longlong *)(param_1 + 0x880) + 0x870);
  puVar2 = *(uint **)(*(longlong *)(param_1 + 0x810) + 0x18);
  do {
    LOCK();
    uVar1 = *puVar2;
    *puVar2 = *puVar2 | 1;
    UNLOCK();
  } while ((uVar1 & 1) != 0);
  local_148 = puVar2[1];
  uStack_144 = puVar2[2];
  uStack_140 = puVar2[3];
  uStack_13c = puVar2[4];
  fVar11 = (float)puVar2[5];
  fVar3 = (float)puVar2[6];
  fVar4 = (float)puVar2[7];
  uStack_12c = puVar2[8];
  *puVar2 = 0;
  local_138 = fVar11;
  fStack_134 = fVar3;
  fStack_130 = fVar4;
  local_b8 = local_148;
  uStack_b4 = uStack_144;
  uStack_b0 = uStack_140;
  uStack_ac = uStack_13c;
  local_a8 = fVar11;
  fStack_a4 = fVar3;
  fStack_a0 = fVar4;
  uStack_9c = uStack_12c;
  FUN_180737930(&local_128,&local_148);
  fVar9 = *(float *)(lVar7 + 0x80);
  fVar8 = *(float *)(lVar7 + 0x70);
  fVar12 = *(float *)(lVar7 + 0x84);
  fVar10 = *(float *)(lVar7 + 0x74);
  fStack_e0 = *(float *)(lVar7 + 0x98);
  uStack_13c = 0x7f7fffff;
  uStack_19c = 0x7f7fffff;
  uStack_18c = 0x7f7fffff;
  uStack_17c = 0x7f7fffff;
  local_c8 = fVar8 * fVar11 + fVar9 * fVar3 + *(float *)(lVar7 + 0xa0);
  fStack_c0 = fStack_e0 * fVar4 + *(float *)(lVar7 + 0xa8);
  fStack_d0 = fStack_e0 * local_100;
  fStack_c4 = fVar10 * fVar11 + fVar12 * fVar3 + *(float *)(lVar7 + 0xa4);
  local_d8 = fVar8 * local_108 + fVar9 * local_104;
  fStack_d4 = fVar10 * local_108 + fVar12 * local_104;
  fStack_f0 = fStack_e0 * local_120;
  local_e8 = fVar8 * local_118 + fVar9 * local_114;
  fStack_e0 = fStack_e0 * local_110;
  local_f8 = fVar8 * local_128 + fVar9 * local_124;
  uStack_bc = 0x7f7fffff;
  fStack_f4 = fVar10 * local_128 + fVar12 * local_124;
  fStack_e4 = fVar10 * local_118 + fVar12 * local_114;
  uStack_ec = 0x7f7fffff;
  uStack_dc = 0x7f7fffff;
  uStack_cc = 0x7f7fffff;
  fVar8 = (float)FUN_1802c7790(&local_f8,DAT_180b26e1c);
  FUN_1805e19b0(&local_178,&local_f8);
  fVar9 = (float)local_178;
  if ((float)local_178 <= local_168) {
    fVar9 = local_168;
  }
  fVar12 = (float)local_178;
  if (local_168 <= (float)local_178) {
    fVar12 = local_168;
  }
  fVar8 = *(float *)(param_2 + 4) / fVar8;
  fVar10 = (float)uStack_170;
  if (fStack_160 <= (float)uStack_170) {
    fVar10 = fStack_160;
  }
  if ((float)uStack_170 <= fStack_160) {
    uStack_170._0_4_ = fStack_160;
  }
  fVar11 = local_178._4_4_;
  if (fStack_164 <= local_178._4_4_) {
    fVar11 = fStack_164;
  }
  if (local_178._4_4_ <= fStack_164) {
    local_178._4_4_ = fStack_164;
  }
  if ((((fVar9 + fVar8 < *pfVar6) || (pfVar6[4] <= fVar12 - fVar8 && fVar12 - fVar8 != pfVar6[4]))
      || (local_178._4_4_ + fVar8 < pfVar6[1])) ||
     (((pfVar6[5] <= fVar11 - fVar8 && fVar11 - fVar8 != pfVar6[5] ||
       ((float)uStack_170 + fVar8 < pfVar6[2])) ||
      (pfVar6[6] <= fVar10 - fVar8 && fVar10 - fVar8 != pfVar6[6])))) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}




/* network_read_int_from_packet @ 0x180709cb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong network_read_int_from_packet(undefined8 param_1,undefined4 *param_2)

{
  ulonglong uVar1;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  *param_2 = 0;
  if (DAT_180da4a88 == 0) {
    FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBNetwork::read_int_from_packet: current_mono_read_bit_buffer was nullptr!"
                 );
    uVar1 = FUN_180717920(local_218);
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  else {
    uVar1 = integer_compression_decode_safe(DAT_180da4a88,param_2,param_1);
  }
  return uVar1;
}




/* network_read_uint_from_packet @ 0x180709d60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong network_read_uint_from_packet(undefined8 param_1,undefined4 *param_2)

{
  ulonglong uVar1;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  *param_2 = 0;
  if (DAT_180da4a88 == 0) {
    FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBNetwork::read_uint_from_packet: current_mono_read_bit_buffer was nullptr!"
                 );
    uVar1 = FUN_180717920(local_218);
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  else {
    uVar1 = compression_decode_uint_safe(DAT_180da4a88,param_2,param_1);
  }
  return uVar1;
}




/* network_read_int64_from_packet @ 0x180709e10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong network_read_int64_from_packet(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  *param_2 = 0;
  if (DAT_180da4a88 == 0) {
    FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBNetwork::read_long_from_packet: current_mono_read_bit_buffer was nullptr!"
                 );
    uVar1 = FUN_180717920(local_218);
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  else {
    uVar1 = compression_decode_int64_safe(DAT_180da4a88,param_2,param_1);
  }
  return uVar1;
}




/* network_read_uint64_from_packet @ 0x180709ec0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 network_read_uint64_from_packet(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  bool bVar3;
  char cVar4;
  undefined1 auStack_268 [32];
  ulonglong local_248;
  undefined *local_240;
  ulonglong local_238 [2];
  undefined1 local_228 [512];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_268;
  bVar3 = false;
  *param_2 = 0;
  if (DAT_180da4a88 == 0) {
    FUN_180722250(local_228,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBNetwork::read_ulong_from_packet: current_mono_read_bit_buffer was nullptr!"
                 );
    FUN_180717920(local_228);
    return 0;
  }
  local_238[0] = 0;
  cVar4 = FUN_180742ac0(DAT_180da4a88,local_238,(int)param_1[2]);
  if (cVar4 == '\0') {
    return 0;
  }
  uVar2 = *param_1;
  uVar1 = uVar2 + local_238[0];
  if (param_1[1] < uVar1) {
LAB_180709f69:
    if ((uVar2 <= uVar1) && (uVar1 <= param_1[1])) goto LAB_180709faa;
  }
  else if (uVar2 <= uVar1) {
    bVar3 = true;
    goto LAB_180709f69;
  }
  local_240 = PTR_s_internal_decode_180adcbe0;
  local_248 = uVar1;
  FUN_1807226e0("Invalid encode/decode in %s. min: %llu. max: %llu. input: %llu. Message: %s\n",
                "Unsigned_integer64_compression_info::decode_safe");
  FUN_180722320("Compression info input is not between min and max values. Min: %llu. Max: %llu.",
                *param_1,param_1[1]);
LAB_180709faa:
  *param_2 = uVar1;
  if (!bVar3) {
    return 0;
  }
  return 1;
}




/* network_read_float_from_packet @ 0x180709fe0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong network_read_float_from_packet(undefined8 param_1,undefined4 *param_2)

{
  ulonglong uVar1;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  *param_2 = 0;
  if (DAT_180da4a88 == 0) {
    FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBNetwork::read_float_from_packet: current_mono_read_bit_buffer was nullptr!"
                 );
    uVar1 = FUN_180717920(local_218);
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  else {
    uVar1 = compression_decode_float_safe(DAT_180da4a88,param_2,param_1);
  }
  return uVar1;
}




/* FUN_18070a090 @ 0x18070a090 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_18070a090(char *param_1)

{
  code *pcVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  undefined1 auStack_888 [32];
  undefined **local_868;
  undefined1 *local_860;
  int local_858;
  undefined8 local_850;
  undefined1 local_848 [8];
  undefined8 local_840;
  char local_838 [2048];
  ulonglong local_38;
  
  local_840 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_888;
  if (DAT_180da4a88 == 0) {
    FUN_180722250(local_838,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBNetwork::read_string_from_packet: current_mono_read_bit_buffer was nullptr!"
                 );
    FUN_180717920(local_838);
  }
  else {
    cVar3 = FUN_180743210(DAT_180da4a88,local_838,0x800,local_848);
    *param_1 = cVar3;
    if (cVar3 != '\0') {
      pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
      local_868 = rglVarString::vftable;
      local_850 = 0;
      local_860 = (undefined1 *)0x0;
      local_858 = 0;
      lVar2 = -1;
      do {
        lVar8 = lVar2;
        lVar2 = lVar8 + 1;
      } while (local_838[lVar8 + 1] != '\0');
      iVar7 = (int)(lVar8 + 1);
      if (iVar7 == 0) {
        local_858 = 0;
      }
      else {
        uVar6 = (int)lVar8 + 2;
        uVar4 = uVar6;
        if ((int)uVar6 < 0x10) {
          uVar4 = 0x10;
        }
        local_860 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *local_860 = 0;
        uVar5 = FUN_18074b310(local_860);
        local_850 = CONCAT44(local_850._4_4_,uVar5);
        memcpy(local_860,local_838,(ulonglong)uVar6);
        local_858 = iVar7;
      }
      uVar5 = (*pcVar1)(DAT_180d9da28,&local_868);
      local_868 = rglVarString::vftable;
      if (local_860 == (undefined1 *)0x0) {
        return uVar5;
      }
      FUN_18074b280();
      return uVar5;
    }
  }
  *param_1 = '\0';
  return 0;
}




/* FUN_18070a250 @ 0x18070a250 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_18070a250(longlong *param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  undefined1 auStack_268 [32];
  undefined4 local_248 [4];
  undefined1 local_238 [512];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_268;
  if (DAT_180da4a88 == 0) {
    FUN_180722250(local_238,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBNetwork::read_byte_array_from_packet: current_mono_read_bit_buffer was nullptr!"
                 );
    FUN_180717920(local_238);
  }
  else {
    local_248[0] = 0;
    cVar1 = FUN_180743210(DAT_180da4a88,(longlong)param_2 + *param_1,param_3,local_248);
    *param_4 = cVar1;
    if (cVar1 != '\0') {
      return local_248[0];
    }
  }
  *param_4 = '\0';
  return 0xffffffff;
}




/* network_write_int_to_packet @ 0x18070a310 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void network_write_int_to_packet(int param_1,int *param_2)

{
  undefined1 auStack_248 [32];
  int local_228;
  undefined *local_220;
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  if ((param_1 < *param_2) || (param_2[1] < param_1)) {
    local_220 = PTR_s_managed_encode_180adabd8;
    local_228 = param_1;
    FUN_1807226e0("Invalid encode/decode in %s. min: %d. max: %d. input: %d. Message: %s\n",
                  "IMono_MBNetwork::write_int_to_packet",*param_2,param_2[1]);
    FUN_180722320("Compression info input is not between min and max values. Min: %d. Max: %d.",
                  *param_2,param_2[1]);
  }
  if (DAT_180da4a90 == 0) {
    FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBNetwork::write_int_to_packet: current_mono_bit_buffer: current_mono_write_bit_buffer was nullptr!"
                 );
    FUN_180717920(local_218);
  }
  else {
    compression_encode_int_safe(DAT_180da4a90,param_1,param_2);
  }
  return;
}




/* network_write_uint_to_packet @ 0x18070a400 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void network_write_uint_to_packet(uint param_1,uint *param_2)

{
  undefined1 auStack_248 [32];
  uint local_228;
  undefined *local_220;
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  if ((param_1 < *param_2) || (param_2[1] < param_1)) {
    local_220 = PTR_s_managed_encode_180adcbc8;
    local_228 = param_1;
    FUN_1807226e0("Invalid encode/decode in %s. min: %u. max: %u. input: %u. Message: %s\n",
                  "IMono_MBNetwork::write_uint_to_packet",*param_2,param_2[1]);
    FUN_180722320("Compression info input is not between min and max values. Min: %u. Max: %u.",
                  *param_2,param_2[1]);
  }
  if (DAT_180da4a90 == 0) {
    FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBNetwork::write_uint_to_packet: current_mono_write_bit_buffer was nullptr!"
                 );
    FUN_180717920(local_218);
  }
  else {
    compression_encode_uint_safe(DAT_180da4a90,param_1,param_2);
  }
  return;
}




/* network_write_long_to_packet @ 0x18070a4f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void network_write_long_to_packet(longlong param_1,longlong *param_2)

{
  undefined1 auStack_248 [32];
  longlong local_228;
  undefined *local_220;
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  if ((param_1 < *param_2) || (param_2[1] < param_1)) {
    local_220 = PTR_s_managed_encode_180adcbc8;
    local_228 = param_1;
    FUN_1807226e0("Invalid encode/decode in %s. min: %lld. max: %lld. input: %lld. Message: %s\n",
                  "IMono_MBNetwork::write_long_to_packet",*param_2,param_2[1]);
    FUN_180722320("Compression info input is not between min and max values. Min: %lld. Max: %lld.",
                  *param_2,param_2[1]);
  }
  if (DAT_180da4a90 == 0) {
    FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBNetwork::write_long_to_packet: current_mono_write_bit_buffer was nullptr!"
                 );
    FUN_180717920(local_218);
  }
  else {
    compression_encode_int64_safe(DAT_180da4a90,param_1,param_2);
  }
  return;
}




/* network_write_ulong_to_packet @ 0x18070a5e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void network_write_ulong_to_packet(ulonglong param_1,ulonglong *param_2)

{
  undefined1 auStack_248 [32];
  ulonglong local_228;
  undefined *local_220;
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  if ((param_1 < *param_2) || (param_2[1] < param_1)) {
    local_220 = PTR_s_managed_encode_180adcbc8;
    local_228 = param_1;
    FUN_1807226e0("Invalid encode/decode in %s. min: %llu. max: %llu. input: %llu. Message: %s\n",
                  "IMono_MBNetwork::write_ulong_to_packet",*param_2,param_2[1]);
    FUN_180722320("Compression info input is not between min and max values. Min: %llu. Max: %llu.",
                  *param_2,param_2[1]);
  }
  if (DAT_180da4a90 == 0) {
    FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBNetwork::write_ulong_to_packet: current_mono_write_bit_buffer was nullptr!"
                 );
    FUN_180717920(local_218);
  }
  else {
    compression_encode_uint64_safe(DAT_180da4a90,param_1,param_2);
  }
  return;
}




/* network_write_float_to_packet @ 0x18070a6d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void network_write_float_to_packet(float param_1,float *param_2)

{
  undefined1 auStack_258 [32];
  double local_238;
  undefined *local_230;
  undefined1 local_228 [512];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_258;
  if ((param_2[1] + param_2[2] * DAT_180b26c6c < param_1) ||
     (param_1 < *param_2 - param_2[2] * DAT_180b26c6c)) {
    local_230 = PTR_s_managed_encode_180adabd8;
    local_238 = (double)param_1;
    FUN_1807226e0("Invalid encode/decode in %s. min: %f. max: %f. input: %f. Message: %s\n",
                  "IMono_MBNetwork::write_float_to_packet",(double)*param_2,(double)param_2[1]);
    FUN_180722320("Compression info input is not between min and max values. Min: %.3f. Max: %.3f.",
                  (double)*param_2,(double)param_2[1]);
  }
  if (DAT_180da4a90 == 0) {
    FUN_180722250(local_228,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBNetwork::write_float_to_packet: current_mono_write_bit_buffer was nullptr!"
                 );
    FUN_180717920(local_228);
  }
  else {
    FUN_180742920(DAT_180da4a90,param_1,param_2);
  }
  return;
}




/* FUN_18070a810 @ 0x18070a810 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18070a810(char *param_1)

{
  longlong lVar1;
  size_t sVar2;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  lVar1 = DAT_180da4a90;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  if (DAT_180da4a90 == 0) {
    FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBNetwork::write_string_to_packet: current_mono_write_bit_buffer was nullptr!"
                 );
    FUN_180717920(local_218);
  }
  else {
    sVar2 = strnlen(param_1,0x400);
    FUN_180742990(lVar1,param_1,sVar2 & 0xffffffff);
  }
  return;
}




/* FUN_18070a8c0 @ 0x18070a8c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18070a8c0(longlong *param_1,int param_2,undefined4 param_3)

{
  undefined1 auStack_248 [32];
  undefined1 local_228 [512];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  if (DAT_180da4a90 == 0) {
    FUN_180722250(local_228,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBNetwork::write_byte_array_to_packet: current_mono_write_bit_buffer was nullptr!"
                 );
    FUN_180717920(local_228);
  }
  else {
    FUN_180742990(DAT_180da4a90,(longlong)param_2 + *param_1,param_3);
  }
  return;
}




/* network_elapsed_time_since_last_udp_packet @ 0x18070a960 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double network_elapsed_time_since_last_udp_packet(void)

{
  longlong lVar1;
  LARGE_INTEGER LVar2;
  double dVar3;
  undefined1 auStack_248 [32];
  LARGE_INTEGER local_228 [2];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  lVar1 = DAT_180da1250;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  if (DAT_180da11d4 == 1) {
    LVar2 = DAT_180d9d9e0;
    if (DAT_180d9d9e0.QuadPart == 0) {
      QueryPerformanceCounter(local_228);
      LVar2 = local_228[0];
    }
    dVar3 = (double)(LVar2.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8 - *(double *)(lVar1 + 0x700);
  }
  else {
    FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBNetwork::elapsed_time_since_last_udp_packet_arrived: must be is_client!")
    ;
    FUN_180717920(local_218);
    dVar3 = 0.0;
  }
  return dVar3;
}




/* network_begin_module_event_as_client @ 0x18070aa20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void network_begin_module_event_as_client(undefined1 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  iVar1 = _Mtx_lock(&DAT_180da4a30);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  if (DAT_180da11d4 == 1) {
    uVar2 = FUN_180644010(DAT_180da1250,param_1);
    compression_encode_int_safe(uVar2,1,&DAT_180adcbb8);
    DAT_180da4a90 = uVar2;
  }
  else {
    FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBNetwork::begin_module_event_as_client: must be is_client!");
    FUN_180717920(local_218);
  }
  return;
}




/* network_end_module_event_as_client @ 0x18070aaf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void network_end_module_event_as_client(undefined1 param_1)

{
  int iVar1;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  DAT_180da4a90 = 0;
  if (DAT_180da11d4 == 1) {
    FUN_180644070(DAT_180da1250,param_1);
  }
  else {
    FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBNetwork::end_module_event_as_client: must be is_client!");
    FUN_180717920(local_218);
  }
  iVar1 = _Mtx_unlock(&DAT_180da4a30);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* FUN_18070aba0 @ 0x18070aba0 */

void FUN_18070aba0(void)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(&DAT_180da4a30);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  iVar1 = _Mtx_lock(&DAT_180da41e8);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  compression_encode_int_safe(&DAT_180da4238,1,&DAT_180adac28);
  DAT_180da4a90 = &DAT_180da4238;
  return;
}




/* FUN_18070ac00 @ 0x18070ac00 */

void FUN_18070ac00(undefined4 param_1,int param_2,undefined1 param_3)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = 0;
  DAT_180da4a90 = 0;
  if (param_2 != -1) {
    cVar1 = script_assert_peer_index(param_2);
    if (cVar1 == '\0') goto LAB_18070ac64;
  }
  if (-1 < param_2) {
    uVar3 = (**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_2);
  }
  FUN_180638b30(&DAT_180da1260,param_1,uVar3,param_3);
LAB_18070ac64:
  iVar2 = _Mtx_unlock(&DAT_180da4a30);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




/* FUN_18070aca0 @ 0x18070aca0 */

void FUN_18070aca0(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  void *_Dst;
  undefined8 local_res18 [2];
  
  lVar1 = (**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_1);
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x59e8,8,3);
  memset(_Dst,0,0x59e8);
  local_res18[0] = FUN_180639ef0(_Dst);
  FUN_180696480(local_res18[0],lVar1,param_2,&DAT_180da4878);
  vector_push_back(&DAT_180da1998,local_res18);
  *(short *)(&DAT_180da39e8 + (longlong)*(int *)(lVar1 + 0x14) * 2) = (short)param_2;
  return;
}




/* FUN_18070ad50 @ 0x18070ad50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18070ad50(void)

{
  longlong lVar1;
  char *_Source;
  longlong lVar2;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  char local_38 [16];
  char local_28 [16];
  ulonglong local_18;
  longlong lVar3;
  
  local_58 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  _Source = inet_ntoa((in_addr)DAT_180da19ec.S_un_b);
  if (_Source == (char *)0x0) {
    local_28[0] = '\0';
  }
  else {
    strncpy(local_28,_Source,0xf);
  }
  local_50 = rglConstString<16>::vftable;
  local_48 = local_38;
  local_38[0] = '\0';
  lVar3 = -1;
  do {
    lVar2 = lVar3 + 1;
    lVar1 = lVar3 + 1;
    lVar3 = lVar2;
  } while (local_28[lVar1] != '\0');
  local_40 = (undefined4)lVar2;
  strcpy_s(local_38,0x10,local_28);
  (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_50);
  return;
}




/* FUN_18070ae30 @ 0x18070ae30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18070ae30(undefined2 param_1)

{
  char cVar1;
  
  network_initialize(*(undefined8 *)(DAT_180d9d998 + 0x10));
  _DAT_180da1978 = &DAT_180da48a8;
  _DAT_180da1980 = FUN_1806e70c0;
  _DAT_180da1960 = FUN_1806e70e0;
  _DAT_180da1970 = FUN_1806e7310;
  _DAT_180da1990 = FUN_1806e74c0;
  _DAT_180da1958 = &DAT_180da48a8;
  _DAT_180da1968 = &DAT_180da48a8;
  _DAT_180da1988 = &DAT_180da48a8;
  cVar1 = (**(code **)(DAT_180da1288 + 0x30))(&DAT_180da1288);
  if (cVar1 == '\0') {
    FUN_180638c90(&DAT_180da1260,param_1);
    return;
  }
  return;
}




/* FUN_18070aee0 @ 0x18070aee0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18070aee0(undefined8 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  char cVar3;
  longlong lVar4;
  LARGE_INTEGER LVar5;
  LARGE_INTEGER local_28 [2];
  
  network_initialize(*(undefined8 *)(DAT_180d9d998 + 0x10));
  puVar2 = DAT_180da1250;
  if (DAT_180da1250 != (undefined8 *)0x0) {
    lVar4 = __RTCastToVoid(DAT_180da1250);
    (**(code **)*puVar2)(puVar2,0);
    if (lVar4 != 0) {
      FUN_18074b280(lVar4);
    }
  }
  DAT_180da1250 = (undefined8 *)0x0;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x4c538,8,3);
  lVar4 = FUN_180643d20(uVar1,param_4,param_3);
  DAT_180da1250 = (undefined8 *)lVar4;
  FUN_1807424f0(lVar4 + 0x10,param_1,param_2);
  cVar3 = socket_receiver_thread(lVar4,0);
  if (cVar3 != '\0') {
    FUN_1806e6f20(&DAT_180da48b0);
    LVar5 = DAT_180d9d9e0;
    if (DAT_180d9d9e0.QuadPart == 0) {
      QueryPerformanceCounter(local_28);
      LVar5 = local_28[0];
    }
    *(double *)(lVar4 + 0x700) = (double)(LVar5.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
  }
  return;
}




/* FUN_18070b010 @ 0x18070b010 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18070b010(char *param_1,u_short param_2)

{
  longlong lVar1;
  char cVar2;
  u_short uVar3;
  ulong uVar4;
  hostent *phVar5;
  undefined1 auStack_58 [32];
  undefined8 local_38;
  undefined8 local_30;
  u_short local_28;
  ulong local_24;
  ulonglong local_20;
  
  lVar1 = DAT_180da1258;
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  local_38 = 0;
  local_24 = 0;
  local_30 = 0;
  local_28 = param_2;
  phVar5 = gethostbyname(param_1);
  if ((phVar5 == (hostent *)0x0) || (phVar5->h_addrtype != 2)) {
    uVar4 = inet_addr(param_1);
    if (uVar4 == 0xffffffff) goto LAB_18070b0a3;
  }
  else {
    uVar4 = *(ulong *)*phVar5->h_addr_list;
  }
  local_38 = CONCAT62(local_38._2_6_,2);
  local_24 = uVar4;
  uVar3 = htons(param_2);
  local_38 = CONCAT44(local_24,CONCAT22(uVar3,(undefined2)local_38));
LAB_18070b0a3:
  cVar2 = (**(code **)(*(longlong *)(lVar1 + 0x28) + 0x10))(lVar1 + 0x28,1,1);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*(longlong *)(lVar1 + 0x28) + 0x10))(lVar1 + 0x28,2,1);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*(longlong *)(lVar1 + 0x28) + 0x10))(lVar1 + 0x28,3,0x100000);
      if (cVar2 != '\0') {
        (**(code **)(*(longlong *)(lVar1 + 0x28) + 0x10))(lVar1 + 0x28,4,0x40000);
      }
    }
  }
  *(undefined8 *)(lVar1 + 0x60c) = 0;
  memset(*(void **)(lVar1 + 0x5e0),0,(longlong)(*(int *)(lVar1 + 0x5d8) >> 3));
  compression_encode_int_safe(lVar1 + 0x48,2,&DAT_180adc908);
  (**(code **)(*(longlong *)(lVar1 + 0x28) + 0x20))
            (lVar1 + 0x28,lVar1 + 0x5d8,
             ((int)*(uint *)(lVar1 + 0x610) >> 3) + (uint)((*(uint *)(lVar1 + 0x610) & 7) != 0),
             &local_38);
  return;
}




/* FUN_18070b190 @ 0x18070b190 */

void FUN_18070b190(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(DAT_180da1288 + 0x30))(&DAT_180da1288);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(DAT_180da1288 + 0x30))(&DAT_180da1288);
    if (cVar1 != '\0') {
      (**(code **)(DAT_180da1288 + 0x18))(&DAT_180da1288);
    }
                    /* WARNING: Could not recover jumptable at 0x00018070b1e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_180da1260 + 8))(&DAT_180da1260);
    return;
  }
  return;
}




/* FUN_18070b220 @ 0x18070b220 */

int FUN_18070b220(undefined1 param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  iVar1 = FUN_180638750(&DAT_180da1260);
  if (-1 < iVar1) {
    puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,uVar3);
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 6) = 0;
    uVar3 = DAT_180d9d9c0;
    puVar2[5] = DAT_180d9d9c0;
    *(undefined4 *)(puVar2 + 8) = 0;
    puVar2[7] = uVar3;
    *(undefined4 *)((longlong)puVar2 + 0x4c) = 0;
    *(int *)((longlong)puVar2 + 0x14) = iVar1;
    *(undefined4 *)((longlong)puVar2 + 0x24) = 0x1010100;
    *(undefined4 *)(puVar2 + 9) = 0xffffffff;
    *(undefined4 *)(puVar2 + 3) = 0xffffffff;
    *(undefined1 *)((longlong)puVar2 + 0x1c) = 0;
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 2) = 0;
    *(undefined4 *)(puVar2 + 4) = 0;
    *(undefined4 *)(puVar2 + 9) = 0xffffffff;
    *(undefined4 *)(puVar2 + 3) = 0xffffffff;
    *(undefined1 *)((longlong)puVar2 + 0x1c) = 0;
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 4) = 0;
    *(undefined2 *)((longlong)puVar2 + 0x25) = 0x101;
    *(undefined1 *)((longlong)puVar2 + 0x27) = 1;
    *(int *)((longlong)puVar2 + 0x14) = iVar1;
    *(undefined4 *)(puVar2 + 2) = 1;
    *(undefined1 *)((longlong)puVar2 + 0x24) = param_1;
    *(undefined8 **)(&DAT_180da19f0 + (longlong)iVar1 * 8) = puVar2;
  }
  return iVar1;
}




/* FUN_18070b320 @ 0x18070b320 */

void FUN_18070b320(undefined4 param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_1);
  FUN_18063a5e0(&DAT_180da1260,*puVar1);
  return;
}




/* FUN_18070b350 @ 0x18070b350 */

void FUN_18070b350(void)

{
  undefined **ppuVar1;
  longlong *plVar2;
  
  if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
    plVar2 = (longlong *)&DAT_180da1260;
    ppuVar1 = DAT_180da1260;
  }
  else {
    if ((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) {
      return;
    }
    ppuVar1 = (undefined **)*DAT_180da1250;
    plVar2 = DAT_180da1250;
    if ((undefined **)*DAT_180da1250 == Clientside_udp_session::vftable) {
      DAT_180da1250[0x9892] = DAT_180da1250[0x9891];
      return;
    }
  }
  (*(code *)ppuVar1[2])(plVar2);
  return;
}




/* network_log_peer_stats @ 0x18070b440 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void network_log_peer_stats(void)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  longlong *plVar5;
  
  iVar4 = (int)_DAT_180da11d4;
  if ((iVar4 != 0) && (iVar4 != 5)) {
    if (DAT_180da1250 == (longlong *)0x0) {
      cVar1 = (**(code **)(DAT_180da1288 + 0x30))(&DAT_180da1288);
      if (cVar1 == '\0') {
        return;
      }
      iVar4 = (int)_DAT_180da11d4;
    }
    if (iVar4 - 2U < 2) {
      plVar5 = DAT_180da1250;
      if (iVar4 != 1) {
        if (((iVar4 - 2U & 0xfffffffc) == 0) && (iVar4 != 4)) {
          plVar5 = &DAT_180da1260;
        }
        else {
          plVar5 = (longlong *)0x0;
        }
      }
      iVar4 = 1;
      do {
        plVar2 = (longlong *)(**(code **)(*plVar5 + 0x20))(plVar5,iVar4);
        if ((int)plVar2[2] == 1) {
          plVar3 = (longlong *)(**(code **)(*DAT_180d9d990 + 0x70))(DAT_180d9d990,"Peer ");
          plVar3 = (longlong *)(**(code **)(*plVar3 + 0x50))(plVar3,iVar4);
          plVar3 = (longlong *)(**(code **)(*plVar3 + 0x70))(plVar3," average packet loss: ");
          plVar3 = (longlong *)
                   (**(code **)(*plVar3 + 0x28))(plVar3,(float)*(double *)(*plVar2 + 0x58e0));
          (**(code **)(*plVar3 + 0x70))(plVar3,&DAT_180ade7e8);
          plVar3 = (longlong *)
                   (**(code **)(*DAT_180d9d990 + 0x70))
                             (DAT_180d9d990,"          average ping in ms: ");
          plVar2 = (longlong *)
                   (**(code **)(*plVar3 + 0x28))(plVar3,(float)*(double *)(*plVar2 + 0x58e8));
          (**(code **)(*plVar2 + 0x70))(plVar2,&DAT_180ade7e8);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x3ff);
      plVar5 = (longlong *)(**(code **)(*DAT_180d9d990 + 0x70))(DAT_180d9d990,"Upload limit: ");
      plVar5 = (longlong *)(**(code **)(*plVar5 + 0x28))(plVar5,(float)DAT_180da4890);
      (**(code **)(*plVar5 + 0x70))(plVar5," Bps\n");
    }
  }
  return;
}




/* FUN_18070b5f0 @ 0x18070b5f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18070b5f0(void)

{
  int iVar1;
  longlong *plVar2;
  
  iVar1 = (int)_DAT_180da11d4;
  plVar2 = DAT_180da1250;
  if ((iVar1 != 1) && (((iVar1 - 2U & 0xfffffffc) != 0 || (plVar2 = &DAT_180da1260, iVar1 == 4)))) {
    plVar2 = (longlong *)0x0;
  }
  iVar1 = 1;
  do {
    (**(code **)(*plVar2 + 0x20))(plVar2,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x3ff);
  return;
}




/* FUN_18070b6d0 @ 0x18070b6d0 */

void FUN_18070b6d0(undefined4 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  cVar1 = script_assert_peer_index();
  if (cVar1 != '\0') {
    lVar2 = (**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_1,param_3,param_4,uVar3);
    if ((param_2 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(param_2);
    }
    if ((*(int *)(lVar2 + 0x4c) != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))();
    }
    *(int *)(lVar2 + 0x4c) = param_2;
  }
  return;
}




/* FUN_18070b760 @ 0x18070b760 */

void FUN_18070b760(undefined4 param_1,longlong param_2,int param_3)

{
  char cVar1;
  undefined8 uVar2;
  
  cVar1 = script_assert_peer_index();
  if (cVar1 != '\0') {
    if (((param_2 != 0) || (param_3 != -1)) &&
       (cVar1 = script_assert_agent_id_simple(param_2,param_3), cVar1 == '\0')) {
      return;
    }
    uVar2 = (**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_1);
    FUN_1806dc580(uVar2,param_2,param_3);
  }
  return;
}




/* FUN_18070b7d0 @ 0x18070b7d0 */

void FUN_18070b7d0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  longlong lVar2;
  
  cVar1 = script_assert_peer_index();
  if (cVar1 != '\0') {
    lVar2 = (**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_1);
    *(undefined4 *)(lVar2 + 0x48) = param_2;
  }
  return;
}




/* FUN_18070b810 @ 0x18070b810 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_18070b810(uint param_1)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = (int)_DAT_180da11d4;
  if (iVar2 == 1) {
    if (DAT_180da1250 == 0) {
      return 0;
    }
  }
  else {
    if ((iVar2 - 2U & 0xfffffffc) != 0) {
      return 0;
    }
    if (iVar2 == 4) {
      return 0;
    }
  }
  if (((param_1 < 0x3ff) &&
      (lVar1 = (**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_1), lVar1 != 0)) &&
     (lVar1 = (**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_1),
     *(int *)(lVar1 + 0x10) == 1)) {
    return 1;
  }
  return 0;
}




/* FUN_18070b890 @ 0x18070b890 */

void FUN_18070b890(undefined4 param_1,undefined1 param_2)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_1);
  *(undefined1 *)(lVar1 + 0x1c) = param_2;
  return;
}




/* FUN_18070b8c0 @ 0x18070b8c0 */

undefined1 FUN_18070b8c0(undefined4 param_1)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_1);
  return *(undefined1 *)(lVar1 + 0x1c);
}




/* FUN_18070b8e0 @ 0x18070b8e0 */

void FUN_18070b8e0(undefined4 param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  longlong lVar9;
  
  cVar2 = script_assert_peer_index();
  if (cVar2 != '\0') {
    plVar4 = (longlong *)(**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_1);
    iVar3 = *(int *)(param_2 + 0x62da44);
    iVar6 = 0;
    iVar7 = iVar3;
    if (0 < iVar3) {
      lVar9 = 0;
      piVar8 = (int *)(param_2 + 0x2d60);
      do {
        iVar7 = iVar6;
        if (-1 < *piVar8) break;
        iVar6 = iVar6 + 1;
        lVar9 = lVar9 + 1;
        piVar8 = piVar8 + 0x318;
        iVar7 = iVar3;
      } while (lVar9 < iVar3);
    }
    if (iVar7 < *(int *)(param_2 + 0x62da44)) {
      do {
        lVar9 = (longlong)iVar7 * 0xc60;
        if ((*(int *)(lVar9 + 0x32b0 + param_2) == 1) &&
           (*(char *)(lVar9 + 0x334c + param_2) == '\0')) {
          lVar1 = *plVar4;
          if (*(char *)(lVar1 + 0x31) == '\0') {
            iVar3 = _Mtx_lock(lVar1 + 0x5998);
            if (iVar3 != 0) {
              std::_Throw_C_error(iVar3);
            }
            uVar5 = FUN_1806eab30(lVar1 + 0x50,0x28);
          }
          else {
            uVar5 = 0;
          }
          FUN_180690880(uVar5,*(undefined4 *)(lVar9 + 0x2d60 + param_2),0);
          lVar9 = *plVar4;
          if (*(char *)(lVar9 + 0x31) == '\0') {
            FUN_1806eabb0(lVar9 + 0x50);
            iVar3 = _Mtx_unlock(lVar9 + 0x5998);
            if (iVar3 != 0) {
              std::_Throw_C_error(iVar3);
            }
          }
        }
        iVar7 = (int)*(short *)(param_2 + 0x62ca50 + (longlong)iVar7 * 2);
      } while (iVar7 < *(int *)(param_2 + 0x62da44));
    }
  }
  return;
}




/* FUN_18070ba20 @ 0x18070ba20 */

void FUN_18070ba20(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  char cVar1;
  longlong lVar2;
  
  cVar1 = script_assert_peer_index();
  if (cVar1 != '\0') {
    lVar2 = (**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_1);
    *(undefined1 *)(lVar2 + 0x27) = param_3;
    *(undefined1 *)(lVar2 + 0x25) = param_2;
  }
  return;
}




/* FUN_18070ba70 @ 0x18070ba70 */

void FUN_18070ba70(undefined4 param_1,char param_2)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  
  iVar2 = _Mtx_lock(&DAT_180da4a30);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  cVar1 = script_assert_peer_index(param_1);
  if (cVar1 != '\0') {
    plVar3 = (longlong *)(**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_1);
    if (*plVar3 != 0) {
      if (param_2 == '\0') {
        DAT_180da4a90 = FUN_180698270();
      }
      else {
        DAT_180da4a90 = FUN_180698440();
      }
      DAT_180da4a80 = param_1;
      compression_encode_int_safe(DAT_180da4a90,1,&DAT_180adcbe8);
    }
  }
  return;
}




/* peer_end_module_event @ 0x18070bb00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void peer_end_module_event(char param_1)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  if (DAT_180da4a90 == 0) {
    FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBPeer::end_module_event: current_mono_write_bit_buffer was nullptr!");
    FUN_180717920(local_218);
  }
  else {
    cVar1 = script_assert_peer_index(DAT_180da4a80);
    if (cVar1 != '\0') {
      plVar3 = (longlong *)(**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,DAT_180da4a80);
      DAT_180da4a90 = 0;
      DAT_180da4a80 = 0xffffffff;
      if (*plVar3 != 0) {
        if (param_1 == '\0') {
          FUN_1806982c0();
        }
        else {
          FUN_180698490();
        }
      }
    }
  }
  iVar2 = _Mtx_unlock(&DAT_180da4a30);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




/* FUN_18070bbf0 @ 0x18070bbf0 */

undefined8 FUN_18070bbf0(undefined4 param_1)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = script_assert_peer_index();
  if (cVar1 != '\0') {
    plVar2 = (longlong *)(**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_1);
    if (*plVar2 != 0) {
      return *(undefined8 *)(*plVar2 + 0x58e8);
    }
  }
  return 0;
}




/* FUN_18070bc40 @ 0x18070bc40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double FUN_18070bc40(undefined4 param_1)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = script_assert_peer_index();
  if (cVar1 != '\0') {
    plVar2 = (longlong *)(**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_1);
    if (*plVar2 != 0) {
      return *(double *)(*plVar2 + 0x58e0) * _DAT_180b27130;
    }
  }
  return 0.0;
}




/* FUN_18070bc90 @ 0x18070bc90 */

uint FUN_18070bc90(undefined4 param_1)

{
  undefined8 uVar1;
  char cVar2;
  longlong *plVar3;
  uint uVar4;
  
  cVar2 = script_assert_peer_index();
  if (cVar2 != '\0') {
    plVar3 = (longlong *)(**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_1);
    if (*plVar3 != 0) {
      uVar1 = *(undefined8 *)(*plVar3 + 0x14);
      uVar4 = (uint)((ulonglong)uVar1 >> 0x20);
      return (uVar4 & 0xff0000 | (uint)(ushort)((ulonglong)uVar1 >> 0x30)) >> 8 |
             (uVar4 << 0x10 | uVar4 & 0xff00) << 8;
    }
  }
  return 0;
}




/* FUN_18070bd10 @ 0x18070bd10 */

ulonglong FUN_18070bd10(undefined4 param_1)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = script_assert_peer_index();
  if (cVar1 != '\0') {
    plVar2 = (longlong *)(**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_1);
    if (*plVar2 != 0) {
      return *(ulonglong *)(*plVar2 + 0x14) >> 0x20;
    }
  }
  return 0;
}




/* FUN_18070bd60 @ 0x18070bd60 */

ulonglong FUN_18070bd60(undefined4 param_1)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = script_assert_peer_index();
  if (cVar1 != '\0') {
    plVar2 = (longlong *)(**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_1);
    if (*plVar2 != 0) {
      return *(ulonglong *)(*plVar2 + 0x14) & 0xffff;
    }
  }
  return 0;
}




/* skeleton_load_model @ 0x18070bdb0 */

undefined8 * skeleton_load_model(undefined8 *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  longlong *local_res8;
  longlong *local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined **local_48;
  undefined1 *local_40;
  int local_38;
  
  uVar6 = FUN_180722ca0(&local_48);
  if (0 < local_38) {
    plVar2 = (longlong *)resource_find_skeleton_model_warn(uVar6,&local_res8,&local_48,1);
    lVar1 = *plVar2;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    if (lVar1 != 0) {
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x78,8,3);
      *puVar3 = rglAnim_node::vftable;
      *puVar3 = rglAnim_tree::vftable;
      puVar3[9] = 0;
      puVar3[10] = 0;
      *(undefined1 *)(puVar3 + 0xb) = 0;
      *puVar3 = rglDefault_anim_system::vftable;
      puVar3[0xd] = 0;
      puVar3[0xe] = 0;
      puVar3[0xc] = 0;
      FUN_1803575b0(puVar3,lVar1);
      uVar4 = crash_write_dump(DAT_180d9d9a8,0x280,0x10,3);
      local_58 = (longlong *)FUN_18035a450(uVar4);
      if (local_58 != (longlong *)0x0) {
        (**(code **)(*local_58 + 0x28))(local_58);
      }
      FUN_180358f40(local_58,lVar1,puVar3);
      if (local_58 == (longlong *)0x0) {
        uStack_50 = 0xffffffff;
      }
      else {
        uStack_50 = (**(code **)(*local_58 + 8))(local_58);
        (**(code **)(*local_58 + 0x28))(local_58);
        (**(code **)(*local_58 + 0x38))(local_58);
      }
      local_48 = rglVarString::vftable;
      if (local_40 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      goto LAB_18070be58;
    }
    puVar5 = &DAT_180a6d643;
    if (local_40 != (undefined1 *)0x0) {
      puVar5 = local_40;
    }
    FUN_180722320("Skeleton model \"%s\" could not be found!",puVar5);
  }
  local_58 = (longlong *)0x0;
  uStack_50 = 0xffffffff;
  local_48 = rglVarString::vftable;
  if (local_40 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
LAB_18070be58:
  *param_1 = local_58;
  param_1[1] = CONCAT44(uStack_4c,uStack_50);
  return param_1;
}




/* skeleton_load_model_full @ 0x18070bf90 */

undefined8 *
skeleton_load_model_full(undefined8 *param_1,undefined8 param_2,char param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  longlong *local_res8;
  undefined **local_70;
  longlong lStack_68;
  undefined4 local_58;
  undefined **local_50;
  undefined1 *local_48;
  int local_40;
  
  uVar8 = FUN_180722ca0(&local_50);
  if (0 < local_40) {
    plVar3 = (longlong *)resource_find_skeleton_model_warn(uVar8,&local_res8,&local_50,1);
    lVar1 = *plVar3;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    if (lVar1 != 0) {
      if (param_3 == '\0') {
        uVar4 = crash_write_dump(DAT_180d9d9a8,0x25d0,0x10,3);
        uVar4 = FUN_1806529f0(uVar4);
        FUN_180722ca0(&local_70,param_5);
        iVar2 = get_monster_usage_set_index(&DAT_180da4d90,&local_70);
        FUN_180652b80(uVar4,param_6,(longlong)iVar2 * 0x1b0 + DAT_180da4d90);
        local_70 = rglVarString::vftable;
        if (lStack_68 != 0) {
          FUN_18074b280();
        }
        lStack_68 = 0;
        local_58 = 0;
        local_70 = rglString_base::vftable;
      }
      else {
        uVar4 = crash_write_dump(DAT_180d9d9a8,0x4600,0x10,3);
        uVar4 = FUN_180649af0(uVar4);
        FUN_180649e80(uVar4,param_6,0,0);
      }
      uVar5 = crash_write_dump(DAT_180d9d9a8,0x280,0x10,3);
      ppuVar6 = (undefined **)FUN_18035a450(uVar5);
      if (ppuVar6 != (undefined **)0x0) {
        (**(code **)(*ppuVar6 + 0x28))(ppuVar6);
      }
      FUN_180358f40(ppuVar6,lVar1,uVar4);
      if (ppuVar6 == (undefined **)0x0) {
        uVar8 = 0xffffffff;
      }
      else {
        uVar8 = (**(code **)(*ppuVar6 + 8))(ppuVar6);
      }
      lStack_68 = CONCAT44(lStack_68._4_4_,uVar8);
      local_70 = ppuVar6;
      if (ppuVar6 != (undefined **)0x0) {
        (**(code **)(*ppuVar6 + 0x28))(ppuVar6);
        (**(code **)(*ppuVar6 + 0x38))(ppuVar6);
      }
      local_50 = rglVarString::vftable;
      if (local_48 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      goto LAB_18070c052;
    }
    puVar7 = &DAT_180a6d643;
    if (local_48 != (undefined1 *)0x0) {
      puVar7 = local_48;
    }
    FUN_180722320("Skeleton model \"%s\" could not be found!",puVar7);
  }
  local_70 = (undefined **)0x0;
  lStack_68 = CONCAT44(lStack_68._4_4_,0xffffffff);
  local_50 = rglVarString::vftable;
  if (local_48 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
LAB_18070c052:
  *param_1 = local_70;
  param_1[1] = lStack_68;
  return param_1;
}




/* FUN_18070c1e0 @ 0x18070c1e0 */

undefined4 * FUN_18070c1e0(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uVar7 = 0xfffffffffffffffe;
  lVar6 = (longlong)*param_2 * 0xe0 + DAT_180da4ca0;
  if (*(int *)(lVar6 + 0x60) == 0) {
    uVar2 = crash_write_dump(DAT_180d9d9a8,0x4600,0x10,4,0xfffffffffffffffe);
    puVar3 = (undefined8 *)FUN_180649af0(uVar2);
    if (param_2[2] < 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = (longlong)param_2[2] * 0x1b0 + DAT_180da4d90;
    }
    FUN_180649e80(puVar3,param_2,lVar5,0);
  }
  else if (*(int *)(lVar6 + 0x60) == 1) {
    uVar2 = crash_write_dump(DAT_180d9d9a8,0x25d0,0x10,4,0xfffffffffffffffe);
    puVar3 = (undefined8 *)FUN_1806529f0(uVar2);
    FUN_180652b80(puVar3,param_2,(longlong)param_2[2] * 0x1b0 + DAT_180da4d90);
  }
  else {
    puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x78,8,4,0xfffffffffffffffe);
    *puVar3 = rglAnim_node::vftable;
    *puVar3 = rglAnim_tree::vftable;
    puVar3[9] = 0;
    puVar3[10] = 0;
    *(undefined1 *)(puVar3 + 0xb) = 0;
    *puVar3 = rglDefault_anim_system::vftable;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xc] = 0;
    FUN_1803575b0(puVar3,*(undefined8 *)(lVar6 + 0x58));
  }
  uVar7 = crash_write_dump(DAT_180d9d9a8,0x280,0x10,4,uVar7);
  plVar4 = (longlong *)FUN_18035a450(uVar7);
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  FUN_180358f40(plVar4,*(undefined8 *)(lVar6 + 0x58),puVar3);
  if (plVar4 == (longlong *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(*plVar4 + 8))(plVar4);
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  local_20 = SUB84(plVar4,0);
  uStack_1c = (undefined4)((ulonglong)plVar4 >> 0x20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uVar1;
  param_1[3] = uStack_14;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))(plVar4);
  }
  return param_1;
}




/* FUN_18070c3e0 @ 0x18070c3e0 */

void FUN_18070c3e0(longlong param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  if ((param_1 != 0) &&
     (puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0x250) + 0x45f0),
     puVar1 != (undefined8 *)0x0)) {
    (**(code **)*puVar1)(puVar1,0,0);
    *(undefined4 *)(puVar1 + 0x113) = param_2;
  }
  return;
}




/* FUN_18070c430 @ 0x18070c430 */

undefined4 FUN_18070c430(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined **local_30;
  longlong local_28;
  
  if (((param_1 != 0) &&
      (lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x250) + 0x45f0), lVar1 != 0)) &&
     (lVar1 = *(longlong *)(lVar1 + 0x88), lVar1 != 0)) {
    puVar2 = *(undefined1 **)(lVar1 + 0x18);
    puVar4 = &DAT_180a6d643;
    if (puVar2 != (undefined1 *)0x0) {
      puVar4 = puVar2;
    }
    FUN_180722ca0(&local_30,puVar4,param_3,param_4,0xfffffffffffffffe);
    uVar3 = (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_30);
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
    return uVar3;
  }
  return 0;
}




/* FUN_18070c4e0 @ 0x18070c4e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18070c4e0(longlong param_1,undefined1 param_2,int param_3,undefined4 param_4,
                  undefined8 *param_5)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_58 [32];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  uVar4 = _UNK_180ae2678;
  if (param_1 != 0) {
    iVar1 = *(int *)(DAT_180da4c58 + (longlong)param_3 * 4);
    if (iVar1 == -1) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)(DAT_180da4c78 + (longlong)iVar1 * 8);
    }
    lVar3 = FUN_18048f670(*(undefined8 *)(param_1 + 0x248),local_58,uVar4,param_2,param_4,0);
    FUN_180737930(&local_38);
    uVar4 = *(undefined8 *)(lVar3 + 0x10);
    uVar2 = *(undefined8 *)(lVar3 + 0x18);
    *param_5 = local_38;
    param_5[1] = uStack_30;
    param_5[2] = local_28;
    param_5[3] = uStack_20;
    param_5[4] = local_18;
    param_5[5] = uStack_10;
    param_5[6] = uVar4;
    param_5[7] = uVar2;
    return;
  }
  *param_5 = _DAT_180ae2670;
  param_5[1] = uVar4;
  uVar4 = _UNK_180ae2688;
  param_5[2] = _DAT_180ae2680;
  param_5[3] = uVar4;
  uVar4 = _UNK_180ae2698;
  param_5[4] = _DAT_180ae2690;
  param_5[5] = uVar4;
  uVar4 = _UNK_180ae26a8;
  param_5[6] = _DAT_180ae26a0;
  param_5[7] = uVar4;
  return;
}




/* FUN_18070c5b0 @ 0x18070c5b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18070c5b0(longlong param_1,char param_2,char param_3,char param_4,undefined8 *param_5)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  uint *puVar5;
  undefined1 auStack_108 [32];
  uint local_e8;
  uint uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 local_68 [32];
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  uVar2 = _UNK_180ae2678;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  if (param_1 == 0) {
    *param_5 = _DAT_180ae2670;
    param_5[1] = uVar2;
    uVar2 = _UNK_180ae2688;
    param_5[2] = _DAT_180ae2680;
    param_5[3] = uVar2;
    uVar2 = _UNK_180ae2698;
    param_5[4] = _DAT_180ae2690;
    param_5[5] = uVar2;
    uVar2 = _UNK_180ae26a8;
    param_5[6] = _DAT_180ae26a0;
    param_5[7] = uVar2;
  }
  else {
    if (param_3 != '\0') {
      param_2 = *(char *)(*(longlong *)(param_1 + 0x248) + 0xc0 + (longlong)param_2);
    }
    if (param_4 == '\0') {
      puVar5 = (uint *)((longlong)param_2 * 0x100 + *(longlong *)(param_1 + 0x18));
      do {
        LOCK();
        uVar1 = *puVar5;
        *puVar5 = *puVar5 | 1;
        UNLOCK();
      } while ((uVar1 & 1) != 0);
      local_e8 = puVar5[1];
      uStack_e4 = puVar5[2];
      uStack_e0 = puVar5[3];
      uStack_dc = puVar5[4];
      uVar2 = *(undefined8 *)(puVar5 + 5);
      uVar3 = *(undefined8 *)(puVar5 + 7);
      *puVar5 = 0;
      local_d8 = uVar2;
      uStack_d0 = uVar3;
      local_48 = local_e8;
      uStack_44 = uStack_e4;
      uStack_40 = uStack_e0;
      uStack_3c = uStack_dc;
      local_38 = uVar2;
      uStack_30 = uVar3;
      FUN_180737930(&local_98,&local_e8);
      *param_5 = local_98;
      param_5[1] = uStack_90;
      param_5[2] = local_88;
      param_5[3] = uStack_80;
      param_5[4] = local_78;
      param_5[5] = uStack_70;
      param_5[6] = uVar2;
      param_5[7] = uVar3;
    }
    else {
      lVar4 = FUN_180616fb0(param_1,local_68,param_2);
      FUN_180737930(&local_c8);
      uVar2 = *(undefined8 *)(lVar4 + 0x10);
      uVar3 = *(undefined8 *)(lVar4 + 0x18);
      *param_5 = local_c8;
      param_5[1] = uStack_c0;
      param_5[2] = local_b8;
      param_5[3] = uStack_b0;
      param_5[4] = local_a8;
      param_5[5] = uStack_a0;
      param_5[6] = uVar2;
      param_5[7] = uVar3;
    }
  }
  return;
}




/* animation_get_at_index @ 0x18070c720 */

void animation_get_at_index(longlong param_1,int param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 < 0) {
                    /* WARNING: Could not recover jumptable at 0x00018070c758. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(param_1 + 0x250) + 0x80))
              (*(longlong **)(param_1 + 0x250),param_3,0,DAT_180b26804);
    return;
  }
  iVar1 = *(int *)(DAT_180da4c58 + (longlong)param_2 * 4);
  if ((iVar1 != -1) && (lVar2 = *(longlong *)(DAT_180da4c78 + (longlong)iVar1 * 8), lVar2 != 0)) {
    if (param_5 < 0.0) {
      param_5 = *(float *)(lVar2 + 0x1e4);
    }
    uVar3 = *(ulonglong *)(lVar2 + 0x1d0) >> 0x24 & 0xffff;
    uVar4 = (ulonglong)((uint)uVar3 | 0x10000);
    if ((*(ulonglong *)(lVar2 + 0x1d0) & 0x110000000) != 0) {
      uVar4 = uVar3;
    }
    FUN_180360770(param_1,param_3,lVar2,uVar4,param_5,param_4);
    return;
  }
  FUN_180722320("Warning: Animation at index %d could not be found!");
  return;
}




/* FUN_18070c840 @ 0x18070c840 */

void FUN_18070c840(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined1 param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined **local_30;
  longlong local_28;
  
  if ((param_1 != 0) && (lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x250) + 0x45f0), lVar1 != 0)
     ) {
    uVar2 = FUN_180722ca0(&local_30,param_3);
    find_face_animation_record_2(lVar1,param_2,uVar2,param_5);
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* skeleton_set_action_channel @ 0x18070c8e0 */

void skeleton_set_action_channel(longlong param_1,undefined4 param_2,int param_3,undefined4 param_4,
                  undefined4 param_5,undefined1 param_6,undefined4 param_7)

{
  undefined4 local_38;
  int local_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined2 local_10;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  
  if (param_1 == 0) {
    FUN_180722320("set_action_channel() command failed: has no skeleton!");
    return;
  }
  if (-1 < param_3) {
    local_24 = param_7;
    local_1c = param_5;
    local_20 = DAT_180b26e1c;
    local_14 = DAT_180b26c00;
    local_18 = DAT_180b27614;
    local_30 = 0;
    local_10 = 1;
    local_e = 0;
    local_d = param_6;
    local_c = 0;
    local_38 = param_2;
    local_34 = param_3;
    local_28 = param_4;
    (**(code **)(**(longlong **)(param_1 + 0x250) + 0x180))
              (*(longlong **)(param_1 + 0x250),&local_38,*(undefined8 *)(param_1 + 0x248));
    return;
  }
  return;
}




/* FUN_18070c9b0 @ 0x18070c9b0 */

ulonglong FUN_18070c9b0(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  ulonglong in_RAX;
  ulonglong uVar4;
  
  if ((param_1 == 0) || (param_3 < 0)) {
    return in_RAX & 0xffffffffffffff00;
  }
  lVar1 = *(longlong *)(param_1 + 0x250);
  iVar3 = FUN_1805a1120(&DAT_180da4c20,*(undefined4 *)(lVar1 + 0xc0));
  iVar3 = *(int *)(DAT_180da4c58 + (longlong)iVar3 * 4);
  uVar4 = DAT_180da4c58;
  if (iVar3 != -1) {
    lVar2 = *(longlong *)(DAT_180da4c78 + (longlong)iVar3 * 8);
    uVar4 = DAT_180da4c78;
    if (((lVar2 != 0) && (iVar3 = *(int *)(lVar2 + 0x1f0), uVar4 = DAT_180da4c78, iVar3 != -1)) &&
       (uVar4 = (longlong)param_2, iVar3 == *(int *)(lVar1 + 0x2470 + (longlong)param_2 * 0x48))) {
      return CONCAT71((int7)(int3)((uint)param_2 >> 8),1);
    }
  }
  return uVar4 & 0xffffffffffffff00;
}




/* FUN_18070ca70 @ 0x18070ca70 */

undefined4 FUN_18070ca70(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  void *_Dst;
  size_t _Size;
  longlong *local_res10;
  
  _Size = (size_t)*(int *)(param_2 + 1);
  if (_Size == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,_Size,3);
  }
  memcpy(_Dst,(void *)*param_2,_Size);
  create_positional_event();
  (**(code **)(*local_res10 + 0x68))();
  lVar1 = local_res10[10];
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  return (int)lVar1;
}




/* FUN_18070cb40 @ 0x18070cb40 */

undefined4
FUN_18070cb40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
             undefined1 param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *local_38;
  undefined8 local_30;
  undefined **local_28;
  longlong local_20;
  undefined4 local_10;
  
  local_30 = 0xfffffffffffffffe;
  uVar2 = FUN_180722ca0(&local_28);
  create_event_with_soundname(DAT_180d91d00,&local_38,param_1,uVar2,param_3,param_4,param_5);
  local_28 = rglVarString::vftable;
  if (local_20 != 0) {
    FUN_18074b280();
  }
  local_20 = 0;
  local_10 = 0;
  local_28 = rglString_base::vftable;
  (**(code **)(*local_38 + 0x68))();
  lVar1 = local_38[10];
  if (local_38 != (longlong *)0x0) {
    (**(code **)(*local_38 + 0x38))();
  }
  return (int)lVar1;
}




/* FUN_18070cc10 @ 0x18070cc10 */

undefined1 * FUN_18070cc10(int param_1,undefined8 *param_2)

{
  undefined1 *puVar1;
  int local_48;
  undefined8 local_44;
  undefined8 uStack_3c;
  undefined4 local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_1c = DAT_180b26e1c;
  local_34 = 1;
  local_20 = 0;
  local_18 = 0;
  local_44 = *param_2;
  uStack_3c = param_2[1];
  local_30 = 0;
  uStack_28 = 0;
  if (-1 < param_1) {
    local_48 = param_1;
    puVar1 = (undefined1 *)FUN_180620440(&DAT_180da4e00,&local_48,0,0);
    return puVar1;
  }
  return &stack0x00000000;
}




/* FUN_18070cc80 @ 0x18070cc80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_18070cc80(uint param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 auStackY_188 [32];
  undefined8 local_134;
  undefined8 uStack_12c;
  undefined4 local_124;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined8 local_100;
  undefined1 local_f8 [8];
  undefined1 *puStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined4 local_38;
  ulonglong local_28;
  
  local_100 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStackY_188;
  _eh_vector_constructor_iterator_(local_f8,0x30,4,FUN_1801f28e0,varstring_destroy);
  local_38 = 0;
  uStack_e8 = 0;
  if (puStack_f0 != (undefined1 *)0x0) {
    *puStack_f0 = 0;
  }
  uStack_d0 = 1;
  local_38 = 1;
  local_134 = *param_4;
  uStack_12c = param_4[1];
  local_124 = 1;
  local_120 = 0;
  uStack_118 = 0;
  local_110 = 0;
  local_10c = DAT_180b26e1c;
  local_108 = 0;
  uStack_d8 = param_2;
  uStack_d4 = param_3;
  if (-1 < (int)param_1) {
    uVar2 = (**(code **)(*DAT_180d91d00 + 0x100))();
    if (param_1 < uVar2) {
      if ((((char)local_124 == '\0') && ((DAT_180da11d4 - 2U & 0xfffffffc) == 0)) &&
         (DAT_180da11d4 != 4)) {
        get_param_or_log(&DAT_180da4e00,param_1,local_f8,&local_134);
      }
      uVar1 = update_player_occlusion(&DAT_180da4e00,param_1,&local_134,local_124._3_1_);
      goto LAB_18070ce2f;
    }
  }
  uVar1 = 0;
LAB_18070ce2f:
  _eh_vector_destructor_iterator_(local_f8,0x30,4,varstring_destroy);
  return uVar1;
}




/* FUN_18070ce80 @ 0x18070ce80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_18070ce80(uint param_1,undefined8 param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 auStackY_1b8 [32];
  undefined8 local_164;
  undefined8 uStack_15c;
  undefined4 local_154;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined **local_130;
  undefined1 *local_128;
  undefined8 local_110;
  longlong local_108 [4];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  int local_48;
  ulonglong local_38;
  
  local_110 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_1b8;
  FUN_180722ca0(&local_130);
  _eh_vector_constructor_iterator_(local_108,0x30,4,FUN_1801f28e0,varstring_destroy);
  local_48 = 0;
  puVar3 = &DAT_180a6d643;
  if (local_128 != (undefined1 *)0x0) {
    puVar3 = local_128;
  }
  (**(code **)(local_108[0] + 0x10))(local_108,puVar3);
  uStack_e8 = 0xffffffff;
  uStack_e0 = 1;
  local_48 = local_48 + 1;
  local_164 = *param_4;
  uStack_15c = param_4[1];
  local_154 = 1;
  local_150 = 0;
  uStack_148 = 0;
  local_140 = 0;
  local_13c = DAT_180b26e1c;
  local_138 = 0;
  uStack_e4 = param_3;
  if (-1 < (int)param_1) {
    uVar2 = (**(code **)(*DAT_180d91d00 + 0x100))();
    if (param_1 < uVar2) {
      if ((((char)local_154 == '\0') && ((DAT_180da11d4 - 2U & 0xfffffffc) == 0)) &&
         (DAT_180da11d4 != 4)) {
        get_param_or_log(&DAT_180da4e00,param_1,local_108,&local_164);
      }
      uVar1 = update_player_occlusion(&DAT_180da4e00,param_1,&local_164,local_154._3_1_);
      goto LAB_18070d045;
    }
  }
  uVar1 = 0;
LAB_18070d045:
  _eh_vector_destructor_iterator_(local_108,0x30,4,varstring_destroy);
  local_130 = rglVarString::vftable;
  if (local_128 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* FUN_18070d0c0 @ 0x18070d0c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_18070d0c0(uint param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 auStackY_188 [32];
  undefined8 local_134;
  undefined8 uStack_12c;
  undefined4 local_124;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined8 local_100;
  undefined1 local_f8 [192];
  undefined4 local_38;
  ulonglong local_28;
  
  local_100 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStackY_188;
  _eh_vector_constructor_iterator_(local_f8,0x30,4,FUN_1801f28e0,varstring_destroy);
  local_38 = 0;
  add_sound_asset_entry(local_f8,param_2);
  local_134 = *param_3;
  uStack_12c = param_3[1];
  local_124 = 1;
  local_120 = 0;
  uStack_118 = 0;
  local_110 = 0;
  local_10c = DAT_180b26e1c;
  local_108 = 0;
  if (-1 < (int)param_1) {
    uVar2 = (**(code **)(*DAT_180d91d00 + 0x100))();
    if (param_1 < uVar2) {
      if ((((char)local_124 == '\0') && ((DAT_180da11d4 - 2U & 0xfffffffc) == 0)) &&
         (DAT_180da11d4 != 4)) {
        get_param_or_log(&DAT_180da4e00,param_1,local_f8,&local_134);
      }
      uVar1 = update_player_occlusion(&DAT_180da4e00,param_1,&local_134,local_124._3_1_);
      goto LAB_18070d23e;
    }
  }
  uVar1 = 0;
LAB_18070d23e:
  _eh_vector_destructor_iterator_(local_f8,0x30,4,varstring_destroy);
  return uVar1;
}




/* team_is_enemy @ 0x18070d280 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong team_is_enemy(longlong param_1,int param_2,uint param_3)

{
  ulonglong uVar1;
  char *pcVar2;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  if ((param_2 < 0) || (*(int *)(param_1 + 0x1044890) <= param_2)) {
    pcVar2 = "IMono_MBTeam::is_enemy: team_index invalid!";
  }
  else {
    if ((-1 < (int)param_3) && ((int)param_3 < *(int *)(param_1 + 0x1044890))) {
      return (ulonglong)
             (((&DAT_180ad9028)[param_3 & 7] &
              *(byte *)((longlong)
                        ((*(int *)(param_1 + 0x10448a0) >> 3) * param_2 + ((int)param_3 >> 3)) +
                       *(longlong *)(param_1 + 0x1044898))) != 0);
    }
    pcVar2 = "IMono_MBTeam::is_enemy: other_team_index_invalid!";
  }
  FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",pcVar2);
  uVar1 = FUN_180717920(local_218);
  return uVar1 & 0xffffffffffffff00;
}




/* FUN_18070d350 @ 0x18070d350 */

void FUN_18070d350(longlong param_1,undefined8 param_2,uint param_3,char param_4)

{
  bool bVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  byte bVar5;
  ulonglong uVar6;
  
  bVar5 = *(byte *)((longlong)
                    (int)((*(int *)(param_1 + 0x10448a0) >> 3) * (uint)param_2 + ((int)param_3 >> 3)
                         ) + *(longlong *)(param_1 + 0x1044898)) & (&DAT_180ad9028)[param_3 & 7];
  if ((bVar5 != 0) != (bool)param_4) {
    FUN_180695b40((longlong *)(param_1 + 0x1044898),param_2,param_3,param_4);
    if (bVar5 != 0) {
      if (*(char *)(param_1 + 0x10438ec) == '\0') {
        uVar2 = (uint)(*(longlong *)(param_1 + 0x10438d0) - *(longlong *)(param_1 + 0x10438c8) >> 3)
        ;
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x10438e8);
      }
      if (0 < (int)uVar2) {
        lVar4 = 0;
        uVar6 = (ulonglong)uVar2;
        do {
          lVar3 = param_1 + 0x103f908;
          if (*(char *)(param_1 + 0x10438ec) == '\0') {
            lVar3 = *(longlong *)(param_1 + 0x10438c8);
          }
          lVar3 = *(longlong *)(lVar4 + lVar3);
          if ((*(uint *)(lVar3 + 0xb60) == (uint)param_2) || (*(uint *)(lVar3 + 0xb60) == param_3))
          {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          if (((*(int *)(lVar3 + 0x560) == 1) && (bVar1)) && (*(int *)(lVar3 + 0x568) == 1)) {
            lVar3 = *(longlong *)(lVar3 + 0x888);
            *(undefined4 *)(lVar3 + 0x1be4) = 0;
            *(undefined1 *)(lVar3 + 0x1820) = 0;
            *(undefined8 *)(lVar3 + 0x1810) = (&DAT_180d9d9c0)[*(int *)(lVar3 + 0x1818)];
            *(undefined4 *)(lVar3 + 0x1c84) = 0xffffffff;
            *(undefined4 *)(lVar3 + 0x1c8c) = 0xffffffff;
            *(undefined4 *)(lVar3 + 0x1c94) = 0xffffffff;
            *(undefined4 *)(lVar3 + 0x1c9c) = 0xffffffff;
            *(undefined4 *)(lVar3 + 0x1ca4) = 0;
            *(undefined4 *)(lVar3 + 0x2084) = 0;
            *(undefined1 *)(lVar3 + 0x1cc0) = 0;
            *(undefined8 *)(lVar3 + 0x1cb0) = (&DAT_180d9d9c0)[*(int *)(lVar3 + 0x1cb8)];
          }
          lVar4 = lVar4 + 8;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
    }
  }
  return;
}




/* FUN_18070d520 @ 0x18070d520 */

void FUN_18070d520(longlong param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 local_c8 [12];
  undefined4 local_bc;
  undefined4 local_ac;
  undefined4 local_9c;
  undefined4 local_8c;
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  
  lVar1 = DAT_180d91dd0;
  local_d8 = *param_2;
  uStack_d4 = param_2[1];
  uStack_d0 = param_2[2];
  uStack_cc = param_2[3];
  lVar3 = param_1 + 0x10;
  FUN_1802c96e0(param_1 + 0xd0,local_c8);
  local_8c = DAT_180b26e1c;
  local_bc = 0;
  local_ac = 0;
  local_9c = 0;
  uVar2 = FUN_1802c7c20(lVar3,local_48,0);
  matrix4_multiply(local_c8,local_88,uVar2);
  project_world_to_screen(local_88,&local_d8,param_3,param_4,(int)*(float *)(lVar1 + 0x17fc),
                (int)*(float *)(lVar1 + 0x1800),param_5);
  return;
}




/* FUN_18070d600 @ 0x18070d600 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18070d600(longlong param_1,float *param_2,undefined8 *param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 *puVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  undefined1 auStack_2d8 [32];
  int local_2b8;
  int local_2b0;
  undefined8 local_2a8;
  float local_298;
  float fStack_294;
  float fStack_290;
  undefined4 uStack_28c;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  float local_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined1 local_258 [12];
  undefined4 local_24c;
  undefined4 local_23c;
  undefined4 local_22c;
  undefined4 local_21c;
  undefined1 local_218 [64];
  undefined1 local_1d8 [64];
  undefined8 local_198 [24];
  undefined1 local_d8 [144];
  ulonglong local_48;
  
  lVar4 = DAT_180d91dd0;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_2d8;
  local_268 = *param_3;
  uStack_260 = param_3[1];
  puVar11 = (undefined8 *)(param_1 + 0x10);
  fVar15 = (float)(*(uint *)(param_1 + 0xf0) ^ DAT_180b28980);
  fVar16 = (float)(*(uint *)(param_1 + 0xf4) ^ DAT_180b28980);
  local_278 = *param_2;
  fStack_274 = param_2[1];
  fStack_290 = param_2[2];
  fStack_26c = param_2[3];
  lVar10 = 2;
  fVar12 = fVar16 * fVar16 + fVar15 * fVar15;
  auVar14 = rsqrtss(ZEXT416((uint)fVar12),ZEXT416((uint)fVar12));
  fVar13 = auVar14._0_4_;
  fVar12 = _DAT_180b27fa0 * fVar13 * (_DAT_180b28510 - fVar12 * fVar13 * fVar13);
  puVar5 = puVar11;
  puVar6 = local_198;
  do {
    puVar9 = puVar6;
    puVar7 = puVar5;
    uVar8 = puVar7[1];
    uVar1 = puVar7[2];
    uVar2 = puVar7[3];
    *puVar9 = *puVar7;
    puVar9[1] = uVar8;
    uVar8 = puVar7[4];
    uVar3 = puVar7[5];
    puVar9[2] = uVar1;
    puVar9[3] = uVar2;
    uVar1 = puVar7[6];
    uVar2 = puVar7[7];
    puVar9[4] = uVar8;
    puVar9[5] = uVar3;
    uVar8 = puVar7[8];
    uVar3 = puVar7[9];
    puVar9[6] = uVar1;
    puVar9[7] = uVar2;
    uVar1 = puVar7[10];
    uVar2 = puVar7[0xb];
    puVar9[8] = uVar8;
    puVar9[9] = uVar3;
    uVar8 = puVar7[0xc];
    uVar3 = puVar7[0xd];
    puVar9[10] = uVar1;
    puVar9[0xb] = uVar2;
    uVar1 = puVar7[0xe];
    uVar2 = puVar7[0xf];
    puVar9[0xc] = uVar8;
    puVar9[0xd] = uVar3;
    puVar9[0xe] = uVar1;
    puVar9[0xf] = uVar2;
    lVar10 = lVar10 + -1;
    puVar5 = puVar7 + 0x10;
    puVar6 = puVar9 + 0x10;
  } while (lVar10 != 0);
  uVar8 = puVar7[0x11];
  uVar1 = puVar7[0x12];
  uVar2 = puVar7[0x13];
  local_298 = fVar15 * fVar12 + local_278;
  puVar9[0x10] = puVar7[0x10];
  puVar9[0x11] = uVar8;
  uVar8 = puVar7[0x14];
  uVar3 = puVar7[0x15];
  puVar9[0x12] = uVar1;
  puVar9[0x13] = uVar2;
  uVar1 = puVar7[0x16];
  uVar2 = puVar7[0x17];
  puVar9[0x14] = uVar8;
  puVar9[0x15] = uVar3;
  uVar8 = puVar7[0x18];
  uVar3 = puVar7[0x19];
  puVar9[0x16] = uVar1;
  puVar9[0x17] = uVar2;
  puVar9[0x18] = uVar8;
  puVar9[0x19] = uVar3;
  fStack_294 = fVar16 * fVar12 + fStack_274;
  local_288 = PTR_180ae2530._0_4_;
  uStack_284 = PTR_180ae2530._4_4_;
  uStack_280 = _UNK_180ae2538;
  uStack_27c = _UNK_180ae253c;
  uStack_28c = DAT_180b27598;
  fStack_270 = fStack_290;
  FUN_1802c8c10(local_198,&local_278,&local_298,&local_288);
  FUN_1802c96e0(local_d8,local_258);
  local_21c = DAT_180b26e1c;
  local_24c = 0;
  local_23c = 0;
  local_22c = 0;
  uVar8 = FUN_1802c7c20(puVar11,local_1d8,0);
  matrix4_multiply(local_258,local_218,uVar8);
  local_2b0 = (int)*(float *)(lVar4 + 0x1800);
  local_2a8 = param_6;
  local_2b8 = (int)*(float *)(lVar4 + 0x17fc);
  project_world_to_screen(local_218,&local_268,param_4,param_5);
  return;
}




/* FUN_18070d880 @ 0x18070d880 */

void FUN_18070d880(longlong param_1,float param_2,float param_3,float param_4,float *param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined1 local_c8 [64];
  undefined1 local_88 [128];
  
  lVar1 = DAT_180d91dd0;
  lVar3 = param_1 + 0x10;
  FUN_1802c96e0(param_1 + 0xd0,&local_118);
  fVar5 = DAT_180b26e1c;
  local_10c = 0.0;
  local_fc = 0.0;
  local_ec = 0.0;
  local_dc = 1.0;
  uVar2 = FUN_1802c7c20(lVar3,local_88,0);
  matrix4_multiply(&local_118,local_c8,uVar2);
  FUN_18009e080(local_c8,&local_118);
  param_2 = param_2 / *(float *)(lVar1 + 0x17fc);
  fVar6 = (param_3 / *(float *)(lVar1 + 0x1800) - DAT_180b26c6c) * DAT_180b276e0;
  fVar4 = ((param_2 - DAT_180b26c6c) + param_2) - DAT_180b26c6c;
  local_dc = fVar4 * local_10c + fVar6 * local_fc + local_ec * param_4 + local_dc;
  fVar5 = fVar5 / local_dc;
  *param_5 = (fVar6 * local_108 + fVar4 * local_118 + local_f8 * param_4 + local_e8) * fVar5;
  param_5[1] = (fVar6 * local_104 + fVar4 * local_114 + local_f4 * param_4 + local_e4) * fVar5;
  param_5[2] = (fVar6 * local_100 + fVar4 * local_110 + local_f0 * param_4 + local_e0) * fVar5;
  param_5[3] = local_dc;
  return;
}




/* FUN_18070dae0 @ 0x18070dae0 */

undefined4 FUN_18070dae0(void)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined **local_50;
  longlong local_48;
  uint local_40;
  ulonglong local_38;
  
  lVar7 = DAT_180d91dd0 + 0x860;
  iVar2 = _Mtx_lock(lVar7);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  lVar1 = DAT_180d91dd0;
  uVar5 = 0;
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = 0;
  local_40 = 0;
  lVar6 = *(longlong *)(DAT_180d91dd0 + 0x3b8);
  uVar9 = uVar5;
  if (*(longlong *)(DAT_180d91dd0 + 0x3c0) - lVar6 >> 5 != 0) {
    do {
      iVar2 = *(int *)(uVar5 + 0x10 + lVar6);
      if (0 < iVar2) {
        uVar4 = local_40 + iVar2;
        FUN_180722b50(&local_50,uVar4);
        memcpy((void *)((ulonglong)local_40 + local_48),*(void **)(uVar5 + 8 + lVar6),
               (longlong)(*(int *)(uVar5 + 0x10 + lVar6) + 1));
        local_40 = uVar4;
      }
      uVar4 = local_40 + 1;
      FUN_180722b50(&local_50,uVar4);
      *(undefined2 *)((ulonglong)local_40 + local_48) = DAT_180ade7e8;
      uVar8 = (int)uVar9 + 1;
      uVar5 = uVar5 + 0x20;
      lVar6 = *(longlong *)(lVar1 + 0x3b8);
      uVar9 = (ulonglong)uVar8;
      local_40 = uVar4;
    } while ((ulonglong)(longlong)(int)uVar8 <
             (ulonglong)(*(longlong *)(lVar1 + 0x3c0) - lVar6 >> 5));
  }
  uVar3 = (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_50);
  local_50 = rglVarString::vftable;
  if (local_48 != 0) {
    FUN_18074b280();
  }
  local_48 = 0;
  local_38 = local_38 & 0xffffffff00000000;
  local_50 = rglString_base::vftable;
  iVar2 = _Mtx_unlock(lVar7);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return uVar3;
}




/* FUN_18070dca0 @ 0x18070dca0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_18070dca0(longlong *param_1,longlong param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_638 [32];
  undefined8 local_618;
  undefined1 local_608 [1416];
  longlong local_80;
  undefined4 local_78;
  undefined1 *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_38;
  ulonglong local_28;
  
  local_618 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_638;
  iVar5 = -1;
  lVar3 = *param_1;
  lVar2 = (param_1[1] - lVar3) / 0x5d8;
  iVar4 = (int)lVar2;
  if (lVar2 != 0) {
    iVar6 = iVar4 + -1;
    lVar2 = (longlong)iVar4 * 0x5d8;
    if (((*(int *)(lVar2 + -8 + lVar3) < 0xff) &&
        (*(int *)(lVar2 + -0x10 + lVar3) + *(int *)(param_2 + 0x5c8) + 8 < 0x2ba9)) &&
       (iVar5 = -1, iVar6 != -1)) {
      iVar5 = iVar6;
    }
  }
  if (iVar5 == -1) {
    local_80 = 0;
    local_68 = DAT_180da5428;
    local_48 = 0;
    local_70 = local_608;
    local_78 = 0x2c40;
    local_40 = 0;
    memset(local_608,0,0x588);
    local_60 = 0;
    local_38 = 0;
    FUN_18070e0e0(param_1,local_608);
    if (local_80 != 0) {
      FUN_18074b280();
    }
    local_80 = 0;
    lVar3 = *param_1;
    iVar5 = (int)((param_1[1] - lVar3) / 0x5d8) + -1;
  }
  lVar3 = (longlong)iVar5 * 0x5d8 + lVar3;
  piVar1 = (int *)(lVar3 + 0x5d0);
  *piVar1 = *piVar1 + 1;
  FUN_180742b80(lVar3,param_2,*(undefined4 *)(param_2 + 0x5c8));
  return iVar5;
}




/* FUN_18070de60 @ 0x18070de60 */

bool FUN_18070de60(longlong *param_1,longlong param_2,int param_3,longlong param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  
  uVar5 = 0;
  iVar6 = -1;
  iVar7 = iVar6;
  if ((char)param_4 == '\0') {
    uVar2 = *(int *)(param_2 + 0x5c4) + 8U & 7;
    iVar10 = 8 - uVar2;
    if (uVar2 == 0) {
      iVar10 = 0;
    }
    iVar10 = (0x2bb8 - iVar10) - *(int *)(param_2 + 0x5c4);
    if (param_3 + -8 < iVar10) {
      iVar10 = param_3 + -8;
    }
    lVar9 = *param_1;
    iVar1 = (int)((param_1[1] - lVar9) / 0x5d8);
    if (0 < iVar1) {
      piVar3 = (int *)(lVar9 + 0x5c8);
      uVar8 = uVar5;
      do {
        iVar7 = (int)uVar8;
        if (*piVar3 <= iVar10) break;
        uVar8 = (ulonglong)((int)uVar8 + 1);
        uVar5 = uVar5 + 1;
        piVar3 = piVar3 + 0x176;
        iVar7 = iVar6;
      } while ((longlong)uVar5 < (longlong)iVar1);
    }
  }
  else {
    uVar2 = *(int *)(param_2 + 0x5c4) + 8U & 7;
    iVar10 = 8 - uVar2;
    if (uVar2 == 0) {
      iVar10 = 0;
    }
    iVar10 = (0x2bb8 - iVar10) - *(int *)(param_2 + 0x5c4);
    if (param_3 + -8 < iVar10) {
      iVar10 = param_3 + -8;
    }
    lVar9 = *param_1;
    iVar1 = (int)((param_1[1] - lVar9) / 0x5d8);
    param_4 = (longlong)iVar1;
    if (0 < iVar1) {
      puVar4 = (uint *)(lVar9 + 0x5c8);
      uVar8 = uVar5;
      do {
        uVar2 = *puVar4;
        if (((int)uVar2 <= iVar10) && ((int)uVar8 < (int)uVar2)) {
          uVar8 = (ulonglong)uVar2;
          iVar6 = (int)uVar5;
        }
        uVar5 = (ulonglong)((int)uVar5 + 1);
        puVar4 = puVar4 + 0x176;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      param_4 = 0;
      iVar7 = iVar6;
    }
  }
  if (iVar7 == -1) {
    compression_encode_int_safe(param_2,0,&DAT_180adcc30,param_4,0xfffffffffffffffe);
    FUN_180640530(param_2);
  }
  else {
    lVar9 = lVar9 + (longlong)iVar7 * 0x5d8;
    compression_encode_int_safe(param_2,*(undefined4 *)(lVar9 + 0x5d0),&DAT_180adcc30,param_4,0xfffffffffffffffe);
    FUN_180640530(param_2);
    FUN_18063b560(param_2,*(int *)(param_2 + 0x5c8) + *(int *)(lVar9 + 0x5c8));
    *(undefined4 *)(lVar9 + 0x5c4) = 0;
    FUN_180742b80(param_2,lVar9,*(undefined4 *)(lVar9 + 0x5c8));
    uVar8 = *param_1 + 0x5d8 + (longlong)iVar7 * 0x5d8;
    uVar5 = param_1[1];
    if ((uVar8 < uVar5) && (lVar9 = (longlong)(uVar5 - uVar8) / 0x5d8, 0 < lVar9)) {
      do {
        FUN_18063b180(uVar8 - 0x5d8,uVar8);
        *(undefined4 *)(uVar8 - 8) = *(undefined4 *)(uVar8 + 0x5d0);
        lVar9 = lVar9 + -1;
        uVar8 = uVar8 + 0x5d8;
      } while (0 < lVar9);
      uVar5 = param_1[1];
    }
    param_1[1] = uVar5 - 0x5d8;
    if (*(longlong *)(uVar5 - 0x50) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(uVar5 - 0x50) = 0;
  }
  return iVar7 != -1;
}




/* FUN_18070e0e0 @ 0x18070e0e0 */

void FUN_18070e0e0(ulonglong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong local_res8;
  
  uVar5 = param_1[1];
  if (uVar5 < param_1[2]) {
    param_1[1] = uVar5 + 0x5d8;
    FUN_18063b250(uVar5);
    *(undefined4 *)(uVar5 + 0x5d0) = *(undefined4 *)(param_2 + 0x5d0);
    return;
  }
  uVar6 = *param_1;
  local_res8 = (longlong)(uVar5 - uVar6) / 0x5d8;
  uVar2 = 0;
  if (local_res8 == 0) {
    local_res8 = 1;
  }
  else {
    local_res8 = local_res8 * 2;
    if (local_res8 == 0) goto LAB_18070e1a1;
  }
  uVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,local_res8 * 0x5d8,(char)param_1[3],param_4,0xfffffffffffffffe
                       );
  uVar5 = param_1[1];
  uVar6 = *param_1;
LAB_18070e1a1:
  uVar3 = uVar2;
  if (uVar6 != uVar5) {
    lVar4 = uVar6 - uVar2;
    lVar7 = uVar2 - uVar6;
    do {
      FUN_18063b250(uVar3,uVar6);
      puVar1 = (undefined4 *)(lVar7 + 0x5d0 + uVar6);
      *puVar1 = *(undefined4 *)((longlong)puVar1 + lVar4);
      uVar3 = uVar3 + 0x5d8;
      uVar6 = uVar6 + 0x5d8;
    } while (uVar6 != uVar5);
  }
  FUN_18063b250(uVar3,param_2);
  *(undefined4 *)(uVar3 + 0x5d0) = *(undefined4 *)(param_2 + 0x5d0);
  uVar5 = param_1[1];
  uVar6 = *param_1;
  if (uVar6 != uVar5) {
    do {
      if (*(longlong *)(uVar6 + 0x588) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(uVar6 + 0x588) = 0;
      uVar6 = uVar6 + 0x5d8;
    } while (uVar6 != uVar5);
    uVar6 = *param_1;
  }
  if (uVar6 != 0) {
    FUN_18074b280(uVar6);
  }
  *param_1 = uVar2;
  param_1[1] = uVar3 + 0x5d8;
  param_1[2] = local_res8 * 0x5d8 + uVar2;
  return;
}




/* FUN_18070e2a0 @ 0x18070e2a0 */

void FUN_18070e2a0(longlong param_1,uint *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  int local_res10 [2];
  
  *param_2 = 0;
  bVar5 = 0;
  bVar1 = true;
  do {
    uVar6 = 0;
    if (bVar1) {
      iVar3 = *(int *)(param_1 + 0x5c4);
      iVar7 = iVar3 + 4;
      if (*(int *)(param_1 + 0x5c8) < iVar7) goto LAB_18070e30e;
      bVar4 = (byte)iVar3 & 0x1f;
      if (iVar3 < 0) {
        iVar3 = iVar3 + 0x1f;
        bVar4 = bVar4 - 0x20;
      }
      bVar1 = true;
      uVar6 = (uint)(*(ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar3 >> 5) * 4) >>
                    (bVar4 & 0x3f)) & 0xf;
      *(int *)(param_1 + 0x5c4) = iVar7;
    }
    else {
LAB_18070e30e:
      bVar1 = false;
    }
    bVar8 = false;
    *param_2 = *param_2 | uVar6 << (bVar5 & 0x1f);
    if (bVar1) {
      local_res10[0] = 0;
      cVar2 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adcd10);
      bVar8 = local_res10[0] != 0;
      if (cVar2 == '\0') goto LAB_18070e345;
      bVar1 = true;
    }
    else {
LAB_18070e345:
      bVar1 = false;
    }
    bVar5 = bVar5 + 4;
    if ((!bVar8) || (!bVar1)) {
      return;
    }
  } while( true );
}




/* FUN_18070e370 @ 0x18070e370 */

void FUN_18070e370(undefined8 param_1,uint param_2)

{
  byte bVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint local_18;
  int local_14;
  undefined4 local_10;
  
  piVar2 = &DAT_180adccc0;
  iVar5 = 0;
  do {
    if ((int)param_2 < *piVar2) {
      local_10 = (&DAT_180adccd0)[iVar5];
      goto LAB_18070e3ae;
    }
    iVar5 = iVar5 + 1;
    piVar2 = piVar2 + 1;
  } while ((longlong)piVar2 < 0x180adccd0);
  local_10 = 0x19;
LAB_18070e3ae:
  uVar6 = 0;
  bVar3 = 0;
  do {
    local_18 = (int)param_2 >> 4;
    bVar1 = bVar3 & 0x1f;
    bVar4 = bVar3 + 4;
    bVar3 = bVar3 + 5;
    uVar6 = uVar6 | (param_2 & 0xf) << bVar1 | (uint)(local_18 != 0) << (bVar4 & 0x1f);
    param_2 = local_18;
  } while (local_18 != 0);
  local_14 = (1 << ((byte)local_10 & 0x1f)) + -1;
  compression_encode_int_safe(param_1,uVar6,&local_18);
  return;
}




/* FUN_18070e410 @ 0x18070e410 */

char FUN_18070e410(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  while (((plVar1 = *(longlong **)
                     (param_1 + (longlong)(((*(int *)(param_1 + 0x50) - iVar3) + 9) % 10) * 8),
          plVar1 == (longlong *)0x0 ||
          (((plVar1[2] != 0 && ((*(byte *)(plVar1[2] + 0x310) & 0xb) != 0xb)) ||
           ((*(uint *)(plVar1 + 3) & 0x2031b789) != 0)))) ||
         (iVar2 = (**(code **)(*plVar1 + 0x250))(plVar1,param_2), iVar2 == 0))) {
    iVar3 = iVar3 + 1;
    if (9 < iVar3) {
      return '\x04';
    }
  }
  return (iVar2 == 3) + '\x02';
}




/* FUN_18070e4c0 @ 0x18070e4c0 */

bool FUN_18070e4c0(longlong param_1)

{
  uint *puVar1;
  float *pfVar2;
  float fVar3;
  
  puVar1 = (uint *)(param_1 + 0x30);
  fVar3 = *(float *)(param_1 + 0xb8) * *(float *)(param_1 + 0xb8) * DAT_180b26f0c;
  if (fVar3 <= DAT_180b26a2c) {
    fVar3 = DAT_180b26a2c;
  }
  if ((*(uint *)(param_1 + 0x30) & 0x100) == 0) {
    pfVar2 = (float *)FUN_1805e5d10(puVar1);
    *(float *)(param_1 + 0xd4) = *pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1];
    *puVar1 = *puVar1 | 0x100;
  }
  return *(float *)(param_1 + 0xd4) <= fVar3;
}




/* FUN_18070e540 @ 0x18070e540 */

ulonglong FUN_18070e540(longlong param_1)

{
  ulonglong in_RAX;
  longlong lVar1;
  
  if (((*(int *)(param_1 + 0x14f8) == 9) &&
      (in_RAX = (ulonglong)*(int *)(param_1 + 0x17a4), -1 < *(int *)(param_1 + 0x17a4))) &&
     (lVar1 = in_RAX * 0xc60, in_RAX = *(ulonglong *)(param_1 + 0x14d8),
     *(int *)(lVar1 + 0x32b0 + in_RAX) == 1)) {
    return CONCAT71((int7)(in_RAX >> 8),1);
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_18070e580 @ 0x18070e580 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18070e580(uint *param_1,undefined8 param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  longlong lVar6;
  float *pfVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  char *pcVar10;
  float *pfVar11;
  longlong lVar12;
  byte bVar13;
  longlong lVar14;
  longlong lVar15;
  uint *puVar16;
  int iVar17;
  longlong *plVar18;
  ulonglong uVar19;
  longlong lVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  float fVar25;
  undefined1 auVar26 [16];
  float fVar27;
  undefined1 auStack_148 [32];
  char local_128;
  char local_127;
  undefined8 local_124;
  float local_118;
  float fStack_114;
  float local_110;
  undefined4 local_10c;
  undefined4 local_108 [2];
  undefined4 local_100 [2];
  undefined8 local_f8;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_d8;
  float local_d4;
  float local_b8;
  float local_b4;
  undefined1 local_a8 [16];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined1 local_88 [16];
  ulonglong local_78;
  
  uVar2 = DAT_180b28950;
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  plVar18 = *(longlong **)(param_1 + 2);
  bVar21 = false;
  uVar1 = *param_1;
  *param_1 = 1;
  lVar12 = *plVar18;
  if (((((*(uint *)(lVar12 + 0x564) & 0x800) != 0) && (*(int *)(lVar12 + 0x55c) < 0)) &&
      (cVar3 = FUN_180603a60(lVar12), cVar3 == '\0')) &&
     ((*(char *)((longlong)plVar18 + 0x12f4) != '\0' &&
      (*(char *)((longlong)plVar18 + 0x12f7) != '\0')))) {
    local_124 = plVar18[0x25f];
    local_108[0] = (float)local_124;
    sVar4 = _fdtest(local_108);
    if (sVar4 != 2) {
      local_100[0] = local_124._4_4_;
      sVar4 = _fdtest(local_100);
      if (sVar4 != 2) {
        lVar15 = *(longlong *)(param_1 + 2);
        iVar17 = *(int *)(lVar15 + 0x12f0);
        uVar19 = (ulonglong)*(byte *)(lVar15 + 0x12ec);
        while( true ) {
          if ((char)uVar19 == '\0') {
            iVar5 = (int)(*(longlong *)(lVar15 + 0x12d0) - *(longlong *)(lVar15 + 0x12c8) >> 5);
          }
          else {
            iVar5 = *(int *)(lVar15 + 0x12e8);
          }
          if ((iVar5 <= iVar17) || (*(int *)(lVar15 + 0x12f0) + 3 <= iVar17)) goto LAB_18070e775;
          lVar14 = lVar15 + 0x2c8;
          if ((char)uVar19 == '\0') {
            lVar14 = *(longlong *)(lVar15 + 0x12c8);
          }
          lVar14 = *(longlong *)((longlong)iVar17 * 0x20 + 8 + lVar14);
          if (((lVar14 != 0) && ((*(byte *)(lVar14 + 0x139) & 1) != 0)) &&
             (cVar3 = FUN_1804114b0(), cVar3 != '\0')) break;
          iVar17 = iVar17 + 1;
        }
        if (*(char *)(lVar15 + 0x12ec) == '\0') {
          iVar5 = (int)(*(longlong *)(lVar15 + 0x12d0) - *(longlong *)(lVar15 + 0x12c8) >> 5);
        }
        else {
          iVar5 = *(int *)(lVar15 + 0x12e8);
        }
        bVar21 = true;
        if (iVar17 != iVar5 + -1) {
          lVar14 = (longlong)(iVar17 + 1) * 0x20;
          if (*(char *)(lVar15 + 0x12ec) == '\0') {
            lVar15 = lVar14 + *(longlong *)(lVar15 + 0x12c8);
          }
          else {
            lVar15 = lVar14 + 0x2c8 + lVar15;
          }
          if ((*(longlong *)(lVar15 + 8) == 0) ||
             (_DAT_180b26d80 <=
              (float)((uint)(*(float *)(*(longlong *)(lVar15 + 8) + 0xf0) -
                            *(float *)(*(longlong *)(lVar12 + 0x20) + 0x14)) & uVar2))) {
            bVar21 = true;
          }
          else {
            bVar21 = false;
          }
        }
      }
    }
  }
LAB_18070e775:
  bVar13 = *(byte *)(*(longlong *)(lVar12 + 0x20) + 0x40) & 3;
  if (bVar13 == 0) {
    *param_1 = 0x80;
    return;
  }
  if ((byte)(bVar13 - 2) < 2) {
LAB_18070f4f4:
    *param_1 = 1;
    return;
  }
  cVar3 = FUN_180603a60(lVar12);
  if (cVar3 != '\0') {
    *param_1 = 0x20;
    return;
  }
  if (bVar21) {
    *param_1 = 0x10;
    return;
  }
  lVar15 = *(longlong *)(param_1 + 2);
  cVar3 = FUN_18069a620(lVar15);
  if (cVar3 != '\0') {
    *param_1 = 1;
    uVar2 = *(uint *)(lVar15 + 0x1804);
    if (uVar2 != 2) {
      if (5 < uVar2) {
        return;
      }
      if ((0x29U >> (uVar2 & 0x1f) & 1) == 0) {
        return;
      }
      if ((uVar1 >> 2 & 1) == 0) {
        return;
      }
    }
    *param_1 = 5;
    return;
  }
  cVar3 = FUN_18070e540();
  lVar14 = *(longlong *)(lVar12 + 0xab8);
  if (cVar3 != '\0') {
    lVar15 = (longlong)*(int *)(lVar15 + 0x17a4) * 0xc60;
    puVar16 = (uint *)((longlong)*(char *)(*(longlong *)(lVar15 + 0x32d8 + lVar14) + 0x25b1) * 0x100
                      + *(longlong *)(*(longlong *)(lVar15 + 0x3560 + lVar14) + 0x18));
    do {
      LOCK();
      uVar1 = *puVar16;
      *puVar16 = *puVar16 | 1;
      UNLOCK();
    } while ((uVar1 & 1) != 0);
    local_98 = *(undefined8 *)(puVar16 + 1);
    uStack_90 = *(undefined8 *)(puVar16 + 3);
    local_88 = *(undefined1 (*) [16])(puVar16 + 5);
    fVar22 = local_88._0_4_;
    fVar27 = local_88._4_4_;
    fVar23 = local_88._8_4_;
    uVar24 = 0;
    *puVar16 = 0;
    lVar15 = *(longlong *)(*(longlong *)(lVar15 + 0x35d0 + lVar14) + 0x8b8);
    lVar14 = *(longlong *)(lVar12 + 0x880);
    local_10c = DAT_180b27598;
    local_118 = (fVar27 * *(float *)(lVar15 + 0x80) + fVar22 * *(float *)(lVar15 + 0x70) +
                 fVar23 * *(float *)(lVar15 + 0x90) + *(float *)(lVar15 + 0xa0)) -
                *(float *)(lVar14 + 0x8d4);
    fStack_114 = (fVar22 * *(float *)(lVar15 + 0x74) + fVar27 * *(float *)(lVar15 + 0x84) +
                  fVar23 * *(float *)(lVar15 + 0x94) + *(float *)(lVar15 + 0xa4)) -
                 *(float *)(lVar14 + 0x8d8);
    local_110 = (fVar22 * *(float *)(lVar15 + 0x78) + fVar27 * *(float *)(lVar15 + 0x88) +
                 fVar23 * *(float *)(lVar15 + 0x98) + *(float *)(lVar15 + 0xa8)) -
                *(float *)(lVar14 + 0x8dc);
    fVar22 = (float)FUN_180277060(&local_118);
    *param_1 = (int)CONCAT71((int7)((ulonglong)uVar24 >> 8),
                             fVar22 < *(float *)(*(longlong *)(lVar12 + 0x20) + 0x50) *
                                      DAT_180b27150) + 1;
    return;
  }
  if (((*(int *)(lVar12 + 0xb00) != 0) || (cVar3 = FUN_1806b6af0(), cVar3 == '\0')) ||
     (lVar6 = FUN_1806b6b40(lVar15), *(int *)(lVar6 + 0x560) != 1)) {
    fVar22 = 0.0;
    if ((((*(int *)(lVar15 + 0x15a4) < 0) || (*(float *)(lVar15 + 0x15a8) <= 0.0)) ||
        ((*(uint *)(lVar12 + 0x564) & 0x4000) == 0)) ||
       (cVar3 = FUN_18069a650(lVar15), cVar3 == '\0')) {
      uVar2 = param_1[4];
      if (((-1 < (int)uVar2) && ((int)uVar2 < *(int *)(lVar14 + 0x62da44))) &&
         ((-1 < *(short *)(lVar14 + 0x62ca50 + (longlong)(int)uVar2 * 2) &&
          (*(int *)((longlong)(int)uVar2 * 0xc60 + 0x32b0 + lVar14) == 1)))) goto LAB_18070f435;
      plVar18 = *(longlong **)(param_1 + 2);
      if ((int)plVar18[0x29f] == 8) goto LAB_18070f4f4;
      if (((*(uint *)((longlong)plVar18 + 0x14d4) >> 5 & 1) != 0) ||
         ((((fVar22 == *(float *)(plVar18 + 0x443) &&
            (fVar22 == *(float *)((longlong)plVar18 + 0x221c))) &&
           (fVar22 == *(float *)(plVar18 + 0x444))) ||
          ((fVar22 <= (float)((&DAT_180d9d9c0)[(int)plVar18[0x442]] - plVar18[0x441]) *
                      DAT_180b26804 || (*(int *)(*plVar18 + 0x5f0) != 0)))))) {
        cVar3 = FUN_18070f500(param_1,uVar1);
        if (cVar3 == '\0') {
          return;
        }
      }
      else if ((fVar22 < *(float *)((longlong)plVar18 + 0x2224)) ||
              (cVar3 = FUN_18070f500(param_1,uVar1), cVar3 == '\0')) {
        *param_1 = 0x40;
        return;
      }
    }
    *param_1 = 8;
    return;
  }
  if (((byte)*(undefined4 *)(lVar15 + 0x14d4) & 3) != 3) {
LAB_18070f435:
    *param_1 = 2;
    return;
  }
  lVar14 = lVar15 + 8;
  lVar15 = FUN_1806b6b40(lVar15);
  pfVar7 = (float *)FUN_180699430(lVar14);
  fVar22 = *pfVar7;
  if ((param_3 == 0) ||
     ((*(byte *)((longlong)*(int *)(param_3 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(param_3 + 0xd0))
       >> 1 & 1) == 0)) {
    cVar3 = '\0';
  }
  else {
    cVar3 = '\x01';
  }
  if ((*(uint *)(lVar15 + 0x564) & 0x4000) == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = *(longlong *)(*(longlong *)(lVar15 + 0xad8) + 0xee8);
  }
  if ((lVar6 == 0) ||
     ((*(byte *)((longlong)*(int *)(lVar6 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar6 + 0xd0)) >> 1
      & 1) == 0)) {
    local_127 = '\0';
    fVar27 = 0.0;
  }
  else {
    local_127 = '\x01';
    fVar27 = 0.0;
    lVar6 = *(longlong *)(*(longlong *)(lVar12 + 0xad8) + 0xef0);
    if ((lVar6 != 0) &&
       ((*(uint *)((longlong)*(int *)(lVar6 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar6 + 0xd0)) >>
         0x1c & 1) != 0)) {
      fVar27 = *(float *)(lVar15 + 0x4f0);
    }
  }
  local_128 = cVar3;
  if (cVar3 == '\0') goto LAB_18070ec9e;
  uVar24 = *(undefined8 *)(param_1 + 2);
  uVar8 = FUN_180699960(lVar14);
  fVar23 = (float)FUN_18069a5c0(uVar24,uVar8,lVar15);
  lVar15 = *(longlong *)(param_1 + 2);
  if ((*(int *)(lVar15 + 0x1808) == 3) &&
     ((((-1 < *(int *)(lVar12 + 0x55c) || (fVar22 < fVar27)) || (fVar22 < DAT_180b27290)) &&
      ((*(int *)(lVar15 + 0x14f8) != 0 || ((*(byte *)(lVar15 + 0x14d4) & 0x70) == 0))))))
  goto LAB_18070f0a6;
  if (fVar23 <= fVar22) goto LAB_18070ec9e;
  if (*(int *)(lVar15 + 0x1808) - 3U < 3) {
    if ((*(int *)(lVar15 + 0x1804) != 2) &&
       ((iVar17 = *(int *)(*(longlong *)(lVar12 + 0x588) + 0x24b8), iVar17 == -1 ||
        (((*(int *)((longlong)iVar17 * 0x68 + 0x58 + DAT_180da4e50) != 0xf &&
          (iVar17 = *(int *)((longlong)iVar17 * 0x68 + 0x58 + DAT_180da4e50), iVar17 != 0x10)) &&
         (iVar17 != 0x11)))))) {
      lVar15 = lVar15 + 0x1b0;
      fVar23 = (float)FUN_1805e5ec0();
      if ((*(float *)(lVar15 + 0x88) <= fVar23 && fVar23 != *(float *)(lVar15 + 0x88)) ||
         (*(int *)(*(longlong *)(param_1 + 2) + 0x1354) != 0)) goto LAB_18070ebcb;
    }
    goto LAB_18070f0a6;
  }
LAB_18070ebcb:
  lVar15 = *(longlong *)(param_1 + 2);
  if (*(int *)(lVar15 + 0x1808) - 3U < 3) {
    lVar6 = *(longlong *)(lVar12 + 0x20);
    lVar20 = lVar15;
    if (*(char *)(lVar15 + 0x230) != '\0') {
      puVar9 = (undefined8 *)FUN_1805e5600(lVar15 + 0x1d0,local_a8,lVar15 + 0x1d8);
      uVar24 = puVar9[1];
      *(undefined8 *)(lVar15 + 0x200) = *puVar9;
      *(undefined8 *)(lVar15 + 0x208) = uVar24;
      *(undefined8 *)(lVar15 + 0x220) = *(undefined8 *)(lVar15 + 0x200);
      lVar20 = *(longlong *)(param_1 + 2);
    }
    fVar25 = *(float *)(lVar6 + 0xc) - *(float *)(lVar15 + 0x200);
    fVar23 = *(float *)(lVar6 + 0x10) - *(float *)(lVar15 + 0x204);
    cVar3 = local_128;
    if ((DAT_180b26e1c <= fVar23 * fVar23 + fVar25 * fVar25) && (*(int *)(lVar20 + 0x23c) == 0))
    goto LAB_18070ec9e;
    iVar17 = *(int *)(lVar20 + 0x1804);
    if (1 < iVar17 - 2U) {
      if ((*(int *)(lVar20 + 0x14f8) == 0) && ((*(byte *)(lVar20 + 0x14d4) & 0x70) != 0))
      goto LAB_18070ec9e;
      if ((uVar1 & 2) == 0) {
        if (iVar17 == 0) {
          bVar21 = *(int *)(lVar20 + 0x1808) == 3;
        }
        else {
          bVar21 = iVar17 == 5;
        }
        if (!bVar21) goto LAB_18070ec9e;
      }
    }
LAB_18070f0a6:
    *param_1 = 2;
  }
  else {
LAB_18070ec9e:
    if (((param_3 != 0) &&
        ((*(byte *)((longlong)
                    *(int *)((longlong)*(int *)(param_3 + 0xf0) * 0xa0 + 100 +
                            *(longlong *)(param_3 + 0xd0)) * 0x170 + 0x140 + DAT_180da4ce0) & 0x10)
         != 0)) ||
       ((iVar17 = *(int *)(*(longlong *)(lVar12 + 0x588) + 0x24b8), iVar17 != -1 &&
        ((0x12 < *(int *)((longlong)iVar17 * 0x68 + 0x58 + DAT_180da4e50) &&
         (*(int *)((longlong)iVar17 * 0x68 + 0x58 + DAT_180da4e50) < 0x17)))))) goto LAB_18070f0a6;
    lVar15 = *(longlong *)(param_1 + 2);
    if (((*(byte *)(lVar15 + 0x2110) & 2) == 0) &&
       ((*(int *)(lVar15 + 0x14f8) == 1 ||
        ((*(int *)(lVar15 + 0x14f8) == 0 &&
         ((param_3 == 0 ||
          ((*(byte *)((longlong)*(int *)(param_3 + 0xf0) * 0xa0 + 0x50 +
                     *(longlong *)(param_3 + 0xd0)) & 1) != 0)))))))) {
      puVar16 = (uint *)FUN_180699490(lVar14);
      if (DAT_180b270fc <= (float)(*puVar16 & uVar2)) goto LAB_18070f0ae;
      if (*(char *)(*(longlong *)(param_1 + 2) + 0x1ca9) == '\0') {
        pcVar10 = (char *)FUN_180699f90(lVar14);
        fVar23 = DAT_180b2704c;
        if (*pcVar10 != '\0') {
          fVar23 = DAT_180b2716c;
        }
        pfVar7 = (float *)FUN_180699930(lVar14);
        if ((fVar23 < *pfVar7 || fVar23 == *pfVar7) &&
           (pcVar10 = (char *)FUN_180699ea0(lVar14), *pcVar10 == '\0')) {
          if (((*(int *)(lVar12 + 0x82c) < 1) || ((local_127 == '\0' || (fVar27 < fVar22)))) &&
             (pcVar10 = (char *)FUN_180699e40(lVar14), *pcVar10 == '\0')) goto LAB_18070f0ae;
          cVar3 = FUN_1805e6010(*(longlong *)(param_1 + 2) + 0x1b0,
                                (byte)((*(byte *)(*(longlong *)(lVar12 + 0x20) + 0x40) & 3) - 2) < 2
                               );
          if (cVar3 != '\0') goto LAB_18070f0a6;
          lVar15 = *(longlong *)(param_1 + 2);
          if (*(int *)(lVar15 + 0x19c) == 1) {
            if (*(char *)(lVar15 + 0x2258) == '\0') {
              iVar17 = *(int *)(lVar15 + 0x1504);
            }
            else {
              iVar17 = *(int *)(lVar15 + 0x225c);
            }
            if (*(int *)(lVar15 + 0x1304) == iVar17) goto LAB_18070f0a6;
          }
          pfVar7 = (float *)FUN_180699400(lVar14);
          uVar24 = FUN_1809dd4e0(*(undefined4 *)(*(longlong *)(lVar12 + 0x20) + 0x34));
          if ((float)((ulonglong)uVar24 >> 0x20) * pfVar7[1] - (float)uVar24 * *pfVar7 <=
              DAT_180b26d70) goto LAB_18070f0ae;
          *param_1 = 2;
          goto LAB_18070f0c3;
        }
      }
      pcVar10 = (char *)FUN_180699f90(lVar14);
      if (((*pcVar10 == '\0') &&
          (lVar15 = *(longlong *)(param_1 + 2), *(char *)(lVar15 + 0x12f4) != '\0')) &&
         (cVar3 = FUN_180699100(lVar15 + 0x180), cVar3 != '\0')) {
        lVar6 = lVar15 + 0x2c8;
        lVar20 = (longlong)*(int *)(lVar15 + 0x12f0) * 0x20;
        if (*(char *)(lVar15 + 0x12ec) == '\0') {
          lVar6 = *(longlong *)(lVar15 + 0x12c8);
        }
        lVar15 = *(longlong *)(lVar20 + 8 + lVar6);
        if ((lVar15 == 0) || ((*(byte *)(lVar15 + 0x139) & 4) == 0)) {
          uVar24 = *(undefined8 *)(lVar20 + lVar6);
        }
        else {
          FUN_1804134d0(lVar15,&local_e8);
          fVar22 = *(float *)(lVar20 + 4 + lVar6);
          local_118 = fVar22 * local_d8 + *(float *)(lVar20 + lVar6) * local_e8 + local_b8;
          fStack_114 = fVar22 * local_d4 + *(float *)(lVar20 + lVar6) * local_e4 + local_b4;
          uVar24 = CONCAT44(fStack_114,local_118);
        }
        local_f8._0_4_ = (float)uVar24;
        local_f8._4_4_ = (float)((ulonglong)uVar24 >> 0x20);
        fVar27 = (float)local_f8 - *(float *)(*(longlong *)(lVar12 + 0x20) + 0xc);
        fVar22 = local_f8._4_4_ - *(float *)(*(longlong *)(lVar12 + 0x20) + 0x10);
        local_f8 = uVar24;
        if ((fVar27 != 0.0) || (fVar22 != 0.0)) {
          fVar23 = fVar22 * fVar22 + fVar27 * fVar27;
          auVar26 = rsqrtss(ZEXT416((uint)fVar23),ZEXT416((uint)fVar23));
          fVar25 = auVar26._0_4_;
          fVar23 = _DAT_180b27fa0 * fVar25 * (_DAT_180b28510 - fVar23 * fVar25 * fVar25);
          pfVar7 = (float *)FUN_180699400(lVar14);
          if (fVar23 * fVar22 * pfVar7[1] + fVar23 * fVar27 * *pfVar7 < _DAT_180b26dc8) {
            *param_1 = 2;
          }
          goto LAB_18070f0c3;
        }
      }
      goto LAB_18070f0a6;
    }
    if ((*(int *)(lVar15 + 0x14f8) == 3) &&
       ((((pfVar7 = (float *)FUN_180699550(lVar14), DAT_180b26cec < *pfVar7 ||
          (pcVar10 = (char *)FUN_180699e40(lVar14), *pcVar10 != '\0')) ||
         (pcVar10 = (char *)FUN_180699ea0(lVar14), *pcVar10 != '\0')) ||
        (*(int *)(**(longlong **)(param_1 + 2) + 0x21c) == 2)))) goto LAB_18070f0a6;
    if (cVar3 == '\0') {
      pfVar7 = (float *)FUN_180699460(lVar14);
      pfVar11 = (float *)FUN_180699830(lVar14);
      fVar22 = *pfVar11 + *pfVar11;
      if ((*pfVar7 <= fVar22 && fVar22 != *pfVar7) &&
         (pfVar7 = (float *)FUN_180699550(lVar14),
         fVar22 = (*pfVar7 + DAT_180b26e1c) * DAT_180b26c6c,
         *(float *)(*(longlong *)(param_1 + 2) + 0x179c) <= fVar22 &&
         fVar22 != *(float *)(*(longlong *)(param_1 + 2) + 0x179c))) goto LAB_18070f0a6;
    }
LAB_18070f0ae:
    cVar3 = FUN_18070f500(param_1,uVar1);
    if (cVar3 != '\0') {
      *param_1 = 8;
    }
  }
LAB_18070f0c3:
  if (((*param_1 & 2) == 0) || (local_128 == '\0')) goto LAB_18070f14a;
  iVar17 = *(int *)(*(longlong *)(param_1 + 2) + 0x1804);
  if ((iVar17 != 2) &&
     ((iVar5 = *(int *)(*(longlong *)(lVar12 + 0x588) + 0x24b8), iVar5 == -1 ||
      (*(int *)((longlong)iVar5 * 0x68 + 0x58 + DAT_180da4e50) != 0x11)))) {
    if (iVar17 == 0) {
      if (*(int *)(*(longlong *)(param_1 + 2) + 0x1808) != 3) goto LAB_18070f14a;
    }
    else if ((iVar17 - 3U & 0xfffffffd) != 0) goto LAB_18070f14a;
    if ((uVar1 >> 2 & 1) == 0) goto LAB_18070f14a;
  }
  *param_1 = *param_1 | 4;
LAB_18070f14a:
  lVar15 = *(longlong *)(param_1 + 2);
  fVar22 = DAT_180b277d4;
  if (*(char *)(lVar15 + 0x15a0) != '\0') {
    fVar22 = *(float *)(lVar15 + 0x15a8);
  }
  if (((((*(char *)(lVar15 + 0x1ca9) == '\0') && (local_128 == '\0')) &&
       (*(int *)(lVar15 + 0x14f8) == 0)) && (((*param_1 & 2) != 0 && (0.0 < fVar22)))) &&
     (lVar15 = FUN_180699f10(lVar14), lVar15 != 0)) {
    plVar18 = *(longlong **)(param_1 + 2);
    lVar15 = plVar18[0x2b1];
    if (lVar15 == 0) {
      lVar15 = plVar18[0x2a8];
    }
    else {
      local_118 = *(float *)((longlong)plVar18 + 0x1594) * *(float *)(lVar15 + 0x80) +
                  *(float *)(plVar18 + 0x2b2) * *(float *)(lVar15 + 0x70) +
                  *(float *)(plVar18 + 0x2b3) * *(float *)(lVar15 + 0x90) +
                  *(float *)(lVar15 + 0xa0);
      fStack_114 = *(float *)(plVar18 + 0x2b2) * *(float *)(lVar15 + 0x74) +
                   *(float *)((longlong)plVar18 + 0x1594) * *(float *)(lVar15 + 0x84) +
                   *(float *)(plVar18 + 0x2b3) * *(float *)(lVar15 + 0x94) +
                   *(float *)(lVar15 + 0xa4);
      lVar15 = CONCAT44(fStack_114,local_118);
    }
    local_124._4_4_ = (float)((ulonglong)lVar15 >> 0x20);
    local_124._4_4_ = *(float *)(*(longlong *)(*plVar18 + 0x20) + 0x10) - local_124._4_4_;
    fVar27 = *(float *)(*(longlong *)(lVar12 + 0x20) + 0x1d0);
    local_124._0_4_ = (float)lVar15;
    local_124._0_4_ = *(float *)(*(longlong *)(*plVar18 + 0x20) + 0xc) - (float)local_124;
    fVar25 = (float)local_124 * (float)local_124 + local_124._4_4_ * local_124._4_4_;
    fVar23 = fVar27 * _DAT_180b272d8;
    local_124 = lVar15;
    if ((((fVar27 * _DAT_180b270d0 < fVar25) ||
         ((pcVar10 = (char *)FUN_180699e10(lVar14), *pcVar10 == '\0' &&
          (pcVar10 = (char *)FUN_180699e40(lVar14), *pcVar10 == '\0')))) &&
        ((pcVar10 = (char *)FUN_180699ea0(lVar14), *pcVar10 == '\0' || (fVar25 <= fVar23)))) &&
       ((pcVar10 = (char *)FUN_180699ea0(lVar14), *pcVar10 == '\0' ||
        (lVar12 = FUN_180699d80(lVar14), lVar12 == 0)))) {
      FUN_1805e6510(*(longlong *)(param_1 + 2) + 0x1528,&local_f0);
      pfVar7 = (float *)FUN_180699400(lVar14);
      if (local_ec * pfVar7[1] + local_f0 * *pfVar7 < DAT_180b26d7c) {
        pfVar7 = (float *)FUN_180699430(lVar14);
        fVar27 = *pfVar7;
        pcVar10 = (char *)FUN_180699e40(lVar14);
        if (*pcVar10 != '\0') {
          pfVar7 = (float *)FUN_180699b90(lVar14);
          fVar27 = fVar27 - *pfVar7;
          if (fVar27 <= 0.0) {
            fVar27 = 0.0;
          }
        }
        if (((fVar27 + DAT_180b27290) / (fVar27 + DAT_180b26e1c)) * DAT_180b26a2c < fVar22) {
          *param_1 = 1;
        }
      }
    }
  }
  return;
}




/* FUN_18070f500 @ 0x18070f500 */

undefined8 FUN_18070f500(longlong param_1,uint param_2)

{
  longlong lVar1;
  char cVar2;
  float *pfVar3;
  uint *puVar4;
  float fVar5;
  float extraout_XMM0_Da;
  
  fVar5 = (float)FUN_18069a1d0(*(undefined8 *)(param_1 + 8));
  FUN_18069a1d0(*(undefined8 *)(param_1 + 8));
  lVar1 = *(longlong *)(param_1 + 8);
  if ((*(int *)(lVar1 + 0x15a4) < 0) || (*(char *)(lVar1 + 0x15a0) == '\0')) {
    return 0;
  }
  cVar2 = FUN_18070e4c0(lVar1 + 0x180);
  if (cVar2 == '\0') {
    if ((param_2 & 8) != 0) {
      lVar1 = *(longlong *)(param_1 + 8);
      puVar4 = (uint *)(lVar1 + 0x1b0);
      if ((*puVar4 & 0x100) == 0) {
        pfVar3 = (float *)FUN_1805e5d10(puVar4);
        *(float *)(lVar1 + 0x254) = *pfVar3 * *pfVar3 + pfVar3[1] * pfVar3[1];
        *puVar4 = *puVar4 | 0x100;
      }
      fVar5 = fVar5 * extraout_XMM0_Da * DAT_180b27320;
      if (*(float *)(lVar1 + 0x254) <= fVar5 && fVar5 != *(float *)(lVar1 + 0x254)) {
        return 1;
      }
    }
    if (*(int *)(*(longlong *)(param_1 + 8) + 0x23c) == 0) {
      return 0;
    }
  }
  return 1;
}




/* FUN_18070f5e0 @ 0x18070f5e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18070f5e0(uint *param_1,undefined4 param_2,float *param_3,char param_4)

{
  uint uVar1;
  longlong *plVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  bool bVar6;
  uint uVar7;
  char cVar8;
  undefined1 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 uVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 *puVar16;
  longlong *plVar17;
  float *pfVar18;
  longlong lVar19;
  float *pfVar20;
  uint uVar21;
  longlong lVar22;
  float *pfVar23;
  float fVar24;
  undefined8 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auStack_3b8 [32];
  ulonglong local_398;
  char *local_390;
  undefined4 local_388;
  undefined4 local_380;
  int local_378;
  undefined8 local_370;
  undefined8 local_368;
  undefined4 local_360;
  undefined8 local_358;
  undefined4 local_350;
  undefined4 local_348;
  longlong *local_340;
  char local_338 [8];
  undefined8 local_330;
  char local_328;
  char local_327;
  undefined8 local_320;
  float *local_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  float local_2a8;
  float fStack_2a4;
  float fStack_2a0;
  undefined4 uStack_29c;
  int local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  float local_268;
  float local_264;
  undefined8 local_260;
  undefined8 uStack_258;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  undefined4 local_23c;
  undefined4 local_238;
  float local_234;
  undefined8 local_230;
  undefined8 local_228;
  longlong lStack_220;
  longlong local_218;
  undefined8 uStack_210;
  longlong local_208;
  undefined8 uStack_200;
  undefined1 local_1f8 [24];
  float local_1e0;
  float local_1dc;
  float local_1d8;
  int local_1b8;
  float *local_1a8;
  longlong local_1a0;
  longlong local_198 [2];
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178 [2];
  float local_168;
  float local_164;
  float local_160;
  undefined1 local_158 [16];
  float local_148;
  float local_144;
  float local_140;
  longlong *local_138 [4];
  undefined8 local_118;
  ulonglong local_e8;
  
  local_198[1] = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_3b8;
  plVar2 = *(longlong **)(param_1 + 2);
  plVar17 = plVar2 + 1;
  lVar19 = *plVar2;
  lVar14 = *(longlong *)(lVar19 + 0xab8);
  pfVar23 = (float *)(param_1 + 5);
  uVar25 = *(undefined8 *)pfVar23;
  uVar5 = *(undefined8 *)(param_1 + 7);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  local_330 = plVar2;
  local_328 = param_4;
  local_320 = lVar14;
  local_318 = pfVar23;
  local_310 = param_3;
  local_2d8 = uVar25;
  uStack_2d0 = uVar5;
  local_288 = param_2;
  if ((*(uint *)(plVar2 + 2) & 0x200) == 0) {
    FUN_1806b9b30(plVar17);
  }
  lVar22 = plVar2[0x1e];
  uVar21 = *param_1;
  if ((uVar21 & 0xa0) == 0) {
    if ((uVar21 & 0x40) != 0) {
      lVar19 = *(longlong *)(param_1 + 2);
      if (((*(float *)(lVar19 + 0x2218) == 0.0) && (*(float *)(lVar19 + 0x221c) == 0.0)) &&
         (*(float *)(lVar19 + 0x2220) == 0.0)) {
        return;
      }
      local_308 = *(undefined8 *)(lVar19 + 0x2218);
      uStack_300 = *(undefined8 *)(lVar19 + 0x2220);
      FUN_180277060(&local_308);
      if (DAT_180b26d7c <=
          (float)local_308 * (float)local_2d8 + local_308._4_4_ * local_2d8._4_4_ +
          (float)uStack_300 * (float)uStack_2d0) {
        return;
      }
      *(longlong *)pfVar23 = local_308;
      *(undefined8 *)(param_1 + 7) = uStack_300;
      return;
    }
    if ((uVar21 & 8) == 0) {
      if (((uVar21 & 2) != 0) &&
         (cVar8 = FUN_18070e540(*(undefined8 *)(param_1 + 2)), cVar8 != '\0')) {
        lVar22 = (longlong)*(int *)(*(longlong *)(param_1 + 2) + 0x17a4) * 0xc60;
        FUN_1801f1030((longlong)*(char *)(*(longlong *)(lVar22 + 0x32d8 + lVar14) + 0x25b1) * 0x100
                      + *(longlong *)(*(longlong *)(lVar22 + 0x3560 + lVar14) + 0x18),local_158,0);
        FUN_1801f1080(local_158,local_178);
        uVar21 = DAT_180b27598;
        lVar14 = *(longlong *)(*(longlong *)(lVar22 + 0x35d0 + lVar14) + 0x8b8);
        lVar19 = *(longlong *)(lVar19 + 0x880);
        fVar26 = local_160 * *(float *)(lVar14 + 0x94);
        fVar30 = (local_168 * *(float *)(lVar14 + 0x74) + local_164 * *(float *)(lVar14 + 0x84) +
                  fVar26 + *(float *)(lVar14 + 0xa4)) - *(float *)(lVar19 + 0x8d8);
        fVar35 = *(float *)(lVar14 + 0x78);
        fVar32 = *(float *)(lVar14 + 0x88);
        fVar28 = local_160 * *(float *)(lVar14 + 0x98);
        fVar33 = *(float *)(lVar14 + 0xa8);
        fVar34 = *(float *)(lVar19 + 0x8dc);
        *pfVar23 = (local_164 * *(float *)(lVar14 + 0x80) + local_168 * *(float *)(lVar14 + 0x70) +
                    local_160 * *(float *)(lVar14 + 0x90) + *(float *)(lVar14 + 0xa0)) -
                   *(float *)(lVar19 + 0x8d4);
        param_1[6] = (uint)fVar30;
        param_1[7] = (uint)((local_168 * fVar35 + local_164 * fVar32 + fVar28 + fVar33) - fVar34);
        param_1[8] = uVar21;
        FUN_180277060(pfVar23,fVar26,fVar28,fVar30);
        return;
      }
      uVar7 = DAT_180b27598;
      uVar21 = *param_1;
      if ((uVar21 & 2) != 0) {
        if (lVar22 == 0) {
LAB_180711072:
          uVar1 = param_1[4];
          if (((((int)uVar1 < 0) || (*(int *)(lVar14 + 0x62da44) <= (int)uVar1)) ||
              (*(short *)(lVar14 + 0x62ca50 + (longlong)(int)uVar1 * 2) < 0)) ||
             (lVar22 = (longlong)(int)uVar1 * 0xc60, *(int *)(lVar22 + 0x32b0 + lVar14) != 1))
          goto LAB_180711194;
          lVar14 = *(longlong *)(lVar22 + 0x35d0 + lVar14);
        }
        else {
          if (*(int *)(lVar22 + 0x560) == 1) {
            puVar16 = (undefined8 *)0x0;
            if ((*(uint *)(lVar19 + 0x564) & 0x4000) != 0) {
              if ((*(byte *)(plVar2 + 2) & 0x20) == 0) {
                FUN_1806b8c20();
              }
              puVar16 = (undefined8 *)plVar2[0x16];
            }
            if ((puVar16 == (undefined8 *)0x0) ||
               (local_338[0] = '\x01',
               (*(byte *)((longlong)*(int *)(puVar16 + 0x1e) * 0xa0 + puVar16[0x1a] + 0x50) >> 1 & 1
               ) == 0)) {
              local_338[0] = '\0';
            }
            if ((puVar16 == (undefined8 *)0x0) ||
               (cVar8 = FUN_18066bee0(puVar16,*(undefined4 *)(puVar16 + 0x1e)), cVar8 == '\0')) {
              local_327 = '\0';
            }
            else {
              local_327 = '\x01';
            }
            local_278 = *(undefined8 *)(*(longlong *)(lVar19 + 0x20) + 0xc);
            uStack_270 = *(undefined8 *)(*(longlong *)(lVar19 + 0x20) + 0x14);
            fVar35 = (float)uStack_270;
            if ((*(uint *)(lVar19 + 0x564) & 0x4000) != 0) {
              fVar35 = (float)uStack_270 + *(float *)(*(longlong *)(lVar19 + 0x880) + 0x918);
            }
            lVar14 = *(longlong *)(lVar22 + 0x880);
            if (local_327 == '\0') {
              fVar34 = *(float *)(lVar14 + 0x8fc) * DAT_180b26bfc +
                       *(float *)(lVar14 + 0x8dc) * DAT_180b26cac;
              fVar33 = *(float *)(lVar14 + 0x8f8) * DAT_180b26bfc +
                       *(float *)(lVar14 + 0x8d8) * DAT_180b26cac;
              fVar32 = *(float *)(lVar14 + 0x8d4) * DAT_180b26cac +
                       *(float *)(lVar14 + 0x8f4) * DAT_180b26bfc;
              uStack_300._4_4_ = 0x7f7fffff;
              uVar21 = uStack_300._4_4_;
              local_308 = CONCAT44(fVar33,fVar32);
              uStack_300 = CONCAT44(0x7f7fffff,fVar34);
            }
            else {
              fVar32 = *(float *)(lVar14 + 0x8d4);
              fVar33 = *(float *)(lVar14 + 0x8d8);
              fVar34 = *(float *)(lVar14 + 0x8dc);
              uVar21 = *(uint *)(lVar14 + 0x8e0);
            }
            param_1[0xe] = (uint)fVar32;
            param_1[0xf] = (uint)fVar33;
            param_1[0x10] = (uint)fVar34;
            param_1[0x11] = uVar21;
            fVar33 = 0.0;
            fVar32 = *(float *)(*(longlong *)(lVar22 + 0x20) + 0x84);
            local_268 = fVar35;
            cVar8 = FUN_1805e6ad0(lVar19,lVar22);
            if (cVar8 != '\0') {
              lVar14 = *(longlong *)(param_1 + 2);
              if (*(int *)(lVar14 + 0x20a0) == 0) {
                if ((puVar16 == (undefined8 *)0x0) && (((byte)local_288 & 3) == 3)) {
                  param_1[0x10] =
                       (uint)((float)param_1[0x10] -
                             (*(float *)(*(longlong *)(lVar22 + 0x880) + 0x914) -
                             *(float *)(*(longlong *)(lVar22 + 0x880) + 0x918)));
                }
              }
              else {
                uVar13 = *(undefined8 *)(lVar14 + 0x20b0);
                *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(lVar14 + 0x20a8);
                *(undefined8 *)(param_1 + 0x10) = uVar13;
              }
              fVar33 = (float)param_1[0x10] - *(float *)(*(longlong *)(lVar22 + 0x20) + 0x14);
            }
            if (local_338[0] != '\0') {
              fVar33 = (float)FUN_1805eca90(lVar19,puVar16,*(undefined4 *)(puVar16 + 0x1e));
              local_280 = (undefined8 *)0x0;
              local_264 = fVar33;
              if ((*param_1 & 4) != 0) {
                local_280 = puVar16;
                if ((*(uint *)((longlong)*(int *)(puVar16 + 0x1e) * 0xa0 + 0x50 + puVar16[0x1a]) >>
                     8 & 1) == 0) {
                  local_280 = (undefined8 *)*puVar16;
                }
                if (local_280 == (undefined8 *)0x0) {
                  *param_1 = *param_1 & 0xfffffffb;
                }
                else {
                  uVar13 = FUN_180682430(lVar19 + 0x28,1);
                  puVar16 = (undefined8 *)FUN_180609770(lVar19,&local_208,uVar13,puVar16);
                  local_278 = *puVar16;
                  fVar35 = *(float *)(puVar16 + 1);
                  uStack_270 = puVar16[1];
                  local_268 = fVar35;
                }
              }
              if ((*(byte *)(plVar2 + 2) & 0x80) == 0) {
                FUN_1806b9260(plVar17);
              }
              if (((*param_1 & 4) == 0) || (fVar33 <= DAT_180b26a2c)) {
                if ((*(uint *)(plVar2 + 2) & 0x10000) == 0) {
                  FUN_1806b81d0(plVar17);
                }
                if (((*(float *)((longlong)plVar2 + 0x7c) <= DAT_180b27668 &&
                      DAT_180b27668 != *(float *)((longlong)plVar2 + 0x7c)) &&
                    (-1 < *(int *)(lVar22 + 0x55c))) &&
                   (lVar19 = (longlong)*(int *)(lVar22 + 0x55c) * 0xc60,
                   *(int *)(lVar19 + 0x32b0 + local_320) == 1)) {
                  lVar19 = *(longlong *)(lVar19 + 0x35d0 + local_320);
                  uVar25 = *(undefined8 *)(lVar19 + 0x8dc);
                  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(lVar19 + 0x8d4);
                  *(undefined8 *)(param_1 + 0x10) = uVar25;
                }
                if ((*(byte *)(plVar2 + 2) & 0x10) == 0) {
                  FUN_1806b8510(plVar17);
                }
                fVar32 = *(float *)(plVar2 + 0x15);
                if ((0.0 <= fVar32) &&
                   (fVar33 = (float)vec3_length(*(longlong *)(lVar22 + 0x20) + 0x24),
                   fVar32 < fVar33 * DAT_180b26eb8)) {
                  lVar19 = *(longlong *)(lVar22 + 0x20);
                  fVar33 = *(float *)(lVar19 + 0x28);
                  fVar34 = *(float *)(lVar19 + 0x2c);
                  fVar26 = *local_310;
                  param_1[0xe] = (uint)(fVar32 * *(float *)(lVar19 + 0x24) * fVar26 +
                                       (float)param_1[0xe]);
                  param_1[0xf] = (uint)(fVar32 * fVar33 * fVar26 + (float)param_1[0xf]);
                  param_1[0x10] = (uint)(fVar34 * fVar32 * fVar26 + (float)param_1[0x10]);
                }
                uStack_2d0 = CONCAT44(0x7f7fffff,(float)uStack_2d0);
                *pfVar23 = (float)param_1[0xe] - (float)local_278;
                param_1[6] = (uint)((float)param_1[0xf] - local_278._4_4_);
                param_1[7] = (uint)((float)param_1[0x10] - fVar35);
                param_1[8] = 0x7f7fffff;
                FUN_180277060(pfVar23);
                return;
              }
              if (local_328 != '\0') {
                FUN_180682430(lVar19 + 0x28,1);
                lVar14 = *(longlong *)(lVar19 + 0x20);
                pfVar23 = (float *)(lVar14 + 0x24);
                local_338[0] = DAT_180b26b00 <
                               *pfVar23 * *pfVar23 +
                               *(float *)(lVar14 + 0x28) * *(float *)(lVar14 + 0x28) +
                               *(float *)(lVar14 + 0x2c) * *(float *)(lVar14 + 0x2c);
                lVar14 = *(longlong *)(lVar22 + 0x20);
                local_328 = fVar32 * fVar32 * DAT_180b26928 <
                            *(float *)(lVar14 + 0x25c) * *(float *)(lVar14 + 0x25c) +
                            *(float *)(lVar14 + 0x260) * *(float *)(lVar14 + 0x260);
                lVar15 = *(longlong *)(param_1 + 2);
                local_1a8 = pfVar23;
                local_1a0 = lVar14;
                if ((*(uint *)(lVar15 + 0x10) & 0x1000) == 0) {
                  FUN_1806b9c50(lVar15 + 8);
                }
                fVar32 = *(float *)(lVar15 + 0x118);
                local_288 = 5;
                local_234 = fVar32;
                FUN_1805f6df0(lVar22,local_1f8);
                local_2e8 = CONCAT44((float)param_1[0xf] - local_278._4_4_,
                                     (float)param_1[0xe] - (float)local_278);
                uStack_2e0 = CONCAT44(0x7f7fffff,(float)param_1[0x10] - fVar35);
                fVar28 = (float)FUN_1801f1df0(&local_2e8);
                fVar34 = fVar33;
                fVar26 = DAT_180b2759c;
                do {
                  fVar24 = (float)FUN_18065e7e0();
                  fVar30 = fVar33;
                  if (fVar33 <= DAT_180b26924) {
                    fVar30 = DAT_180b26924;
                  }
                  fVar24 = fVar24 * (fVar28 / fVar30);
                  fVar30 = fVar34;
                  if (fVar28 != 0.0) {
                    fVar30 = fVar28 / fVar24;
                  }
                  fVar3 = (float)param_1[0xe];
                  fVar4 = (float)param_1[0xf];
                  local_188 = *(longlong *)(param_1 + 0xe);
                  fVar27 = (float)param_1[0x10];
                  uStack_180 = *(longlong *)(param_1 + 0x10);
                  fVar28 = *(float *)(lVar14 + 0x24c);
                  fVar31 = *(float *)(lVar14 + 0x250);
                  if (local_328 != '\0') {
                    local_250 = fVar24 * *(float *)(lVar14 + 0x25c);
                    local_24c = fVar24 * *(float *)(lVar14 + 0x260);
                    lVar14 = FUN_1805f6df0(lVar22,local_138);
                    FUN_180554760(lVar14,3);
                    fVar34 = fVar26;
                    if (2 < *(int *)(lVar14 + 0x40)) {
                      fVar34 = *(float *)(lVar14 + 0x20);
                    }
                    lVar14 = *(longlong *)(local_320 + 0x18) + 0x2da0;
                    local_238 = *(undefined4 *)(*(longlong *)(local_320 + 0x18) + 0x98bc8);
                    local_228 = *(longlong *)(lVar22 + 0x20) + 0xc;
                    local_2f8 = lVar14;
                    lVar15 = FUN_1805f6df0(lVar22,local_138);
                    FUN_180554760(lVar15,2);
                    if (*(int *)(lVar15 + 0x40) < 2) {
                      local_230 = 0;
                    }
                    else {
                      local_230 = *(undefined8 *)(lVar15 + 8);
                    }
                    iVar10 = FUN_18041bce0(lVar14);
                    FUN_180414c50(lVar14,iVar10);
                    local_340 = local_198;
                    local_348 = 0;
                    local_350 = 0;
                    local_358 = 0;
                    local_360 = 0;
                    local_368 = 0;
                    local_370 = 0;
                    local_380 = *(undefined4 *)(local_2f8 + 0x5f8 + (longlong)iVar10 * 4);
                    local_388 = local_238;
                    local_390 = (char *)((ulonglong)local_390 & 0xffffffffffffff00);
                    local_398 = local_398 & 0xffffffff00000000;
                    local_378 = iVar10;
                    cVar8 = FUN_18050b790(local_230,0,local_228,&local_250);
                    atomic_state_set(local_2f8 + 0x618 + (longlong)iVar10 * 4,3);
                    if (cVar8 == '\0') {
                      if (local_198[0] == 0) {
                        puVar16 = (undefined8 *)(*(longlong *)(lVar22 + 0x20) + 0xc);
                      }
                      else {
                        puVar16 = (undefined8 *)
                                  FUN_180411e20(local_198[0],local_158,
                                                *(longlong *)(lVar22 + 0x20) + 0xc,&local_250);
                      }
                    }
                    else {
                      local_330 = (longlong *)
                                  CONCAT44(local_24c +
                                           *(float *)(*(longlong *)(lVar22 + 0x20) + 0x10),
                                           local_250 +
                                           *(float *)(*(longlong *)(lVar22 + 0x20) + 0xc));
                      puVar16 = &local_330;
                    }
                    FUN_1805553e0(local_1f8,puVar16);
                    FUN_180554760(local_1f8,3);
                    fVar27 = fVar26;
                    if (2 < local_1b8) {
                      fVar27 = local_1d8;
                    }
                    fVar27 = (float)uStack_180 + (fVar27 - fVar34);
                    pfVar23 = local_1a8;
                    fVar34 = local_264;
                  }
                  uVar21 = 0;
                  fVar28 = (fVar3 + fVar24 * fVar28) - (float)local_278;
                  fVar31 = (fVar4 + fVar24 * fVar31) - local_278._4_4_;
                  local_308 = CONCAT44(fVar31,fVar28);
                  uStack_300 = CONCAT44(0x7f7fffff,fVar27 - fVar35);
                  local_188 = CONCAT44(fVar31,fVar28);
                  uStack_180 = CONCAT44(0x7f7fffff,fVar27 - fVar35);
                  FUN_180277060(&local_188);
                  local_2e8 = local_188;
                  uStack_2e0 = uStack_180;
                  if (local_338[0] != '\0') {
                    lVar14 = *(longlong *)(lVar19 + 0x20);
                    if (*(char *)(lVar14 + 0xd4) == '\x02') {
                      uVar21 = *(uint *)(*(longlong *)(lVar14 + 0xc0) + 0x18);
                    }
                    if ((uVar21 & 0x10) == 0) {
                      local_208 = _DAT_180ae2660;
                      uStack_200 = _DAT_180ae2668;
                      plVar17 = &local_208;
                    }
                    else {
                      local_260 = CONCAT44(*(float *)(lVar14 + 0x250) - pfVar23[1],
                                           *(float *)(lVar14 + 0x24c) - *pfVar23);
                      uStack_258 = CONCAT44(0x7f7fffff,*(float *)(lVar14 + 0x254) - pfVar23[2]);
                      plVar17 = &local_260;
                    }
                    lVar14 = *plVar17;
                    local_228 = local_188;
                    lStack_220 = uStack_180;
                    fVar34 = DAT_180b26e1c / fVar34;
                    lVar15 = 2;
                    uStack_180._0_4_ = (float)plVar17[1];
                    fVar33 = (float)uStack_180;
                    local_188._4_4_ = (float)((ulonglong)lVar14 >> 0x20);
                    fVar32 = local_188._4_4_;
                    local_188._0_4_ = (float)lVar14;
                    fVar35 = (float)local_188;
                    local_188 = lVar14;
                    uStack_180 = plVar17[1];
                    do {
                      fVar26 = (float)local_228 * *pfVar23 + local_228._4_4_ * pfVar23[1] +
                               (float)lStack_220 * pfVar23[2];
                      local_248 = (float)local_2e8 -
                                  ((*pfVar23 - (float)local_228 * fVar26) * DAT_180da5124 +
                                  fVar35 + (float)local_228 * fVar26) * fVar34;
                      local_244 = local_2e8._4_4_ -
                                  ((pfVar23[1] - local_228._4_4_ * fVar26) * DAT_180da5124 +
                                  fVar32 + local_228._4_4_ * fVar26) * fVar34;
                      local_240 = (float)uStack_2e0 -
                                  ((pfVar23[2] - (float)lStack_220 * fVar26) * DAT_180da5124 +
                                  fVar33 + (float)lStack_220 * fVar26) * fVar34;
                      local_23c = 0x7f7fffff;
                      pfVar18 = (float *)vec3_normalize(&local_248,local_178);
                      fVar26 = *pfVar18;
                      fVar28 = pfVar18[1];
                      local_228 = *(longlong *)pfVar18;
                      pfVar20 = pfVar18 + 2;
                      fVar31 = *pfVar20;
                      lStack_220 = *(longlong *)pfVar20;
                      lVar15 = lVar15 + -1;
                    } while (lVar15 != 0);
                    fVar34 = fVar26 * *pfVar23 + fVar28 * pfVar23[1] + fVar31 * pfVar23[2];
                    local_2d8 = CONCAT44((pfVar23[1] - fVar34 * fVar28) * DAT_180da5124 +
                                         fVar32 + fVar28 * local_264 + fVar34 * fVar28,
                                         fVar26 * local_264 + fVar35 + fVar34 * fVar26 +
                                         (*pfVar23 - fVar34 * fVar26) * DAT_180da5124);
                    uStack_2d0 = CONCAT44(0x7f7fffff,
                                          (pfVar23[2] - fVar34 * fVar31) * DAT_180da5124 +
                                          fVar33 + fVar31 * local_264 + fVar34 * fVar31);
                    local_2e8 = *(longlong *)pfVar18;
                    uStack_2e0 = *(longlong *)pfVar20;
                    fVar33 = (float)vec3_length(&local_2d8);
                    fVar35 = local_268;
                    fVar26 = DAT_180b2759c;
                    fVar32 = local_234;
                  }
                  local_398 = local_398 & 0xffffffff00000000;
                  fVar28 = (float)FUN_180711990(param_1,fVar33,&local_308,
                                                *(undefined4 *)((longlong)local_280 + 0xa4));
                  if (local_338[0] == '\0') {
                    local_2e8 = local_308;
                    uStack_2e0 = uStack_300;
                  }
                  else {
                    uStack_2e0 = CONCAT44(uStack_2e0._4_4_,(float)uStack_300);
                    FUN_1801f1eb0(&local_2e8);
                  }
                  local_288 = local_288 + -1;
                } while (((DAT_180b268a0 <=
                           (float)((uint)(fVar28 / fVar30 - fVar24) & DAT_180b28950)) &&
                         (fVar28 < fVar32)) &&
                        (lVar14 = local_1a0, fVar34 = local_264, local_288 != 0));
                *(longlong *)local_318 = local_2e8;
                *(longlong *)(local_318 + 2) = uStack_2e0;
                vec2_rotate(local_318,local_310[2]);
                return;
              }
LAB_180710c0e:
              *(undefined8 *)pfVar23 = uVar25;
              *(undefined8 *)(param_1 + 7) = uVar5;
              return;
            }
            local_2f8 = FUN_1806686a0(*(longlong *)(lVar19 + 0x588),
                                      *(undefined4 *)(*(longlong *)(lVar19 + 0x588) + 0x24b8));
            if ((local_2f8 == 0) || (*(char *)(local_2f8 + 100) < '\0')) {
              bVar6 = false;
            }
            else {
              bVar6 = true;
            }
            if ((*(uint *)(plVar2 + 2) & 0x8000000) == 0) {
              FUN_1806baaf0(plVar17);
            }
            if (*(char *)((longlong)plVar2 + 0x124) == '\0') {
              uVar21 = *(uint *)(plVar2 + 2);
              if ((uVar21 & 2) == 0) {
                FUN_1806b82a0(plVar17);
                uVar21 = *(uint *)(local_330 + 2);
              }
              if ((uVar21 >> 0x19 & 1) == 0) {
                FUN_1806b8c40(plVar17);
              }
              if (*(float *)((longlong)plVar2 + 0x6c) <=
                  *(float *)(plVar2 + 0x19) + *(float *)(plVar2 + 0x19)) {
                fVar32 = (float)param_1[0xf] - local_278._4_4_;
                *pfVar23 = (float)param_1[0xe] - (float)local_278;
                param_1[6] = (uint)fVar32;
                param_1[7] = (uint)((float)param_1[0x10] - fVar35);
                param_1[8] = 0x7f7fffff;
              }
              else {
                fVar33 = *(float *)(*(longlong *)(param_1 + 2) + 0x14a0);
                if (bVar6) {
                  lVar14 = *(longlong *)(*(longlong *)(lVar19 + 0x880) + 0x8b8);
                  local_2d8 = *(undefined8 *)(lVar14 + 0x70);
                  uStack_2d0 = *(undefined8 *)(lVar14 + 0x78);
                  local_2c8 = *(undefined8 *)(lVar14 + 0x80);
                  uStack_2c0 = *(undefined8 *)(lVar14 + 0x88);
                  local_2b8 = *(undefined8 *)(lVar14 + 0x90);
                  uStack_2b0 = *(undefined8 *)(lVar14 + 0x98);
                  uStack_29c = *(undefined4 *)(lVar14 + 0xac);
                  lVar15 = *(longlong *)(lVar19 + 0x20);
                  local_2a8 = *(float *)(lVar14 + 0xa0) + fVar33 * *(float *)(lVar15 + 0x24);
                  fStack_2a4 = *(float *)(lVar14 + 0xa4) + fVar33 * *(float *)(lVar15 + 0x28);
                  fStack_2a0 = *(float *)(lVar14 + 0xa8) + fVar33 * *(float *)(lVar15 + 0x2c);
                  FUN_1801f1030((longlong)*(char *)(local_2f8 + 100) * 0x100 +
                                *(longlong *)(*(longlong *)(lVar19 + 0x810) + 0x18),local_138,0);
                  FUN_1801f1080(local_138,local_158);
                  puVar16 = (undefined8 *)FUN_180353ff0(&local_2d8,local_178,&local_148);
                  local_278 = *puVar16;
                  fVar35 = *(float *)(puVar16 + 1);
                  uStack_270 = puVar16[1];
                }
                fVar32 = (fVar33 * *(float *)(*(longlong *)(lVar22 + 0x20) + 0x24) +
                         (float)param_1[0xe]) - (float)local_278;
                fVar34 = *(float *)(*(longlong *)(lVar22 + 0x20) + 0x28);
                *pfVar23 = fVar32;
                param_1[6] = (uint)((fVar33 * fVar34 + (float)param_1[0xf]) - local_278._4_4_);
                param_1[7] = (uint)((float)param_1[0x10] - fVar35);
                param_1[8] = 0x7f7fffff;
              }
              uStack_2d0 = CONCAT44(0x7f7fffff,(float)uStack_2d0);
              FUN_180277060(pfVar23,fVar32);
              iVar10 = FUN_18066a580(*(longlong *)(lVar19 + 0x588) + 0x24b8);
              if (iVar10 != 0x20) {
                return;
              }
              lVar14 = *(longlong *)(param_1 + 2);
              if (*(int *)(lVar14 + 0x15a4) < 0) {
                return;
              }
              if (*(char *)(lVar14 + 0x15a0) == '\0') {
                return;
              }
              FUN_1805e6510(lVar14 + 0x1528,&local_330);
              if ((*(byte *)(plVar2 + 2) & 1) == 0) {
                FUN_1806b7f80(plVar17);
              }
              lVar14 = local_320;
              if (local_330._4_4_ * *(float *)((longlong)plVar2 + 100) +
                  (float)local_330 * *(float *)(plVar2 + 0xc) <= DAT_180b26c6c) {
                return;
              }
              iVar10 = 2;
              fVar32 = *(float *)(*(longlong *)(lVar19 + 0x20) + 0x1d0) * DAT_180b2716c;
              local_118 = 0;
              local_138[0] = (longlong *)0x0;
              FUN_1805d4890(local_320 + 0x1184378,*(longlong *)(lVar19 + 0x20) + 0xc);
              fVar35 = DAT_180b27648;
              if (local_138[0] == (longlong *)0x0) {
                return;
              }
              do {
                lVar22 = *local_138[0];
                if (((((*(int *)(lVar22 + 0x10) != *(int *)(lVar19 + 0x10)) &&
                      ((*(uint *)(lVar22 + 0x564) & 0x800) != 0)) && (*(int *)(lVar22 + 0x560) == 1)
                     ) && ((iVar12 = FUN_18066a580(*(longlong *)(lVar22 + 0x588) + 0x24b8),
                           iVar12 == 0x20 && (*(int *)(lVar22 + 0x55c) < 0)))) &&
                   (cVar8 = FUN_1805e6bf0(lVar19,lVar22), cVar8 != '\0')) {
                  local_280 = (undefined8 *)
                              CONCAT44(*(float *)(*(longlong *)(lVar22 + 0x20) + 0x10) -
                                       *(float *)(*(longlong *)(lVar19 + 0x20) + 0x10),
                                       *(float *)(*(longlong *)(lVar22 + 0x20) + 0xc) -
                                       *(float *)(*(longlong *)(lVar19 + 0x20) + 0xc));
                  fVar33 = (float)vec2_normalize(&local_280);
                  if (fVar33 < fVar32) {
                    if ((fVar35 < local_280._4_4_ * *(float *)(lVar19 + 0x478) +
                                  (float)local_280 * *(float *)(lVar19 + 0x474)) &&
                       (iVar10 = iVar10 + -1, iVar10 == 0)) goto LAB_180711038;
                  }
                }
                FUN_1805d6fb0(lVar14 + 0x1184378,local_138);
              } while (local_138[0] != (longlong *)0x0);
              if (iVar10 != 0) {
                return;
              }
LAB_180711038:
              FUN_1805e6510(*(longlong *)(param_1 + 2) + 0x1528,&local_318);
              *(float **)pfVar23 = local_318;
              FUN_1801f1eb0(pfVar23);
              return;
            }
            local_318 = (float *)(*(longlong *)(*(longlong *)(lVar19 + 0x880) + 0x8b8) + 0x70);
            if ((*(byte *)(plVar2 + 2) & 0x10) == 0) {
              FUN_1806b8510(plVar17);
            }
            fVar35 = *(float *)(plVar2 + 0x15);
            if (bVar6) {
              if ((*(byte *)(plVar2 + 2) & 0x80) == 0) {
                FUN_1806b9260(plVar17);
              }
              if ((*(char *)((longlong)plVar2 + 0xe4) != '\0') || (local_327 != '\0')) {
                if (DAT_180b27244 <= fVar35) {
                  uVar21 = *(uint *)(plVar2 + 2);
                  if ((uVar21 & 1) == 0) {
                    FUN_1806b7f80(plVar17);
                    uVar21 = *(uint *)(local_330 + 2);
                  }
                  if ((uVar21 >> 0x19 & 1) == 0) {
                    FUN_1806b8c40(plVar17);
                  }
                  if (*(float *)(plVar2 + 0x19) * DAT_180b26f2c < *(float *)(plVar2 + 0xd) ||
                      *(float *)(plVar2 + 0x19) * DAT_180b26f2c == *(float *)(plVar2 + 0xd))
                  goto LAB_180710c17;
                }
                lVar14 = *(longlong *)(lVar19 + 0x2a0);
                iVar10 = FUN_18066a580(*(longlong *)(lVar19 + 0x588) + 0x24b8);
                fVar32 = 0.0;
                if (iVar10 == 0x20) {
                  fVar34 = 0.0;
                  if ((fVar35 < DAT_180b2704c) &&
                     (fVar34 = fVar35, DAT_180b2704c - fVar35 <= fVar35)) {
                    fVar34 = DAT_180b2704c - fVar35;
                  }
                  local_320 = (**(code **)(**(longlong **)(lVar19 + 0x588) + 0x148))
                                        (*(longlong **)(lVar19 + 0x588),1);
                }
                else {
                  if (lVar14 == 0) goto LAB_180710c0e;
                  FUN_180695260(lVar19 + 0x158,&local_188,lVar14,1);
                  fVar32 = (uStack_180._4_4_ - (float)uStack_180) * DAT_180b26c6c +
                           (float)uStack_180;
                  if (iVar10 == 0x14) {
                    fVar34 = (float)(**(code **)(**(longlong **)(lVar19 + 0x588) + 0x98))
                                              (*(longlong **)(lVar19 + 0x588),1);
                    fVar34 = fVar32 - fVar34;
                    if (fVar34 <= 0.0) {
                      fVar34 = 0.0;
                    }
                  }
                  else {
                    fVar34 = 0.0;
                    if (iVar10 == 0x13) {
                      fVar34 = fVar32;
                    }
                  }
                  fVar34 = fVar34 * local_188._4_4_;
                  uVar11 = *(undefined4 *)(lVar14 + 0x34);
                  if (*(int *)(lVar14 + 0x108) != 1) {
                    FUN_1805ee000(lVar19);
                  }
                  uVar11 = FUN_1805a1120(&DAT_180da4c20,
                                         *(undefined4 *)(*(longlong *)(lVar19 + 0x588) + 0xc0),
                                         uVar11);
                  local_320 = FUN_18066a5a0(&DAT_180da4ee0,uVar11);
                }
                fVar35 = (float)(*(int *)(local_320 + 400) - *(int *)(local_320 + 0x18c)) * fVar32 +
                         (float)*(int *)(local_320 + 0x18c);
                local_338[0] = '\x01';
                uVar13 = *(undefined8 *)(*(longlong *)(lVar19 + 0x810) + 0x248);
                uVar9 = *(undefined1 *)(local_2f8 + 100);
                FUN_180487080(local_178,local_320);
                local_390 = local_338;
                local_398 = uVar13;
                FUN_180615790(local_178[0],local_138,uVar9,fVar35);
                FUN_180487240(local_178);
                uVar13 = *(undefined8 *)(*(longlong *)(lVar19 + 0x810) + 0x248);
                FUN_180487080(local_178,local_320);
                local_390 = local_338;
                local_398 = uVar13;
                FUN_180615790(local_178[0],&local_228,0,fVar35);
                FUN_180487240(local_178);
                local_260 = local_218;
                uStack_258 = uStack_210;
                uVar9 = *(undefined1 *)
                         (*(longlong *)
                           (*(longlong *)
                             (*(longlong *)(*(longlong *)(lVar19 + 0x880) + 0x8b8) + 0x298) + 0x250)
                         + 0xf9);
                uVar13 = *(undefined8 *)(*(longlong *)(lVar19 + 0x810) + 0x248);
                FUN_180487080(local_178,local_320);
                local_390 = local_338;
                local_398 = uVar13;
                FUN_180615790(local_178[0],&local_2d8,uVar9,fVar35);
                FUN_180487240(local_178);
                local_278 = local_2c8;
                uStack_270 = uStack_2c0;
                FUN_1802c7990(&local_228,&local_208,&local_278);
                if ((*(uint *)(plVar2 + 2) & 0x4000000) == 0) {
                  FUN_1806b8c60(plVar17);
                }
                local_2d8 = 0;
                uStack_2d0 = CONCAT44(0x7f7fffff,*(undefined4 *)((longlong)plVar2 + 0xcc));
                FUN_1801f0df0(local_138,&local_308,&local_2d8);
                fVar26 = (float)local_308 - (float)local_278;
                fVar28 = local_308._4_4_ - local_278._4_4_;
                fVar35 = fVar34 * *(float *)(*(longlong *)(lVar22 + 0x20) + 0x24);
                fVar32 = fVar34 * *(float *)(*(longlong *)(lVar22 + 0x20) + 0x28);
                param_1[0xe] = (uint)(fVar35 + (float)param_1[0xe]);
                param_1[0xf] = (uint)(fVar32 + (float)param_1[0xf]);
                FUN_1805f6df0(lVar22,local_1f8);
                local_330 = (longlong *)CONCAT44(local_1dc + fVar32,local_1e0 + fVar35);
                FUN_1805553e0(local_1f8,&local_330);
                FUN_180554760(local_1f8,3);
                fVar32 = DAT_180b2759c;
                fVar35 = DAT_180b2759c;
                if (2 < local_1b8) {
                  fVar35 = local_1d8;
                }
                param_1[0x10] = (uint)(fVar35 + fVar33);
                FUN_1801f1030(*(undefined8 *)(*(longlong *)(lVar19 + 0x810) + 0x18),local_178,0);
                FUN_1801f1080(local_178,local_158);
                fVar33 = (local_148 + (float)local_308) - (float)local_260;
                fVar30 = (local_144 + local_308._4_4_) - local_260._4_4_;
                fVar24 = (local_140 + (float)uStack_300) - (float)uStack_258;
                FUN_1801f0df0(local_158,&local_248,&local_208);
                FUN_180353ff0(local_318,&local_2e8,&local_248);
                fVar35 = fVar34 * *(float *)(*(longlong *)(lVar19 + 0x20) + 0x24);
                fVar34 = fVar34 * *(float *)(*(longlong *)(lVar19 + 0x20) + 0x28);
                local_2e8._4_4_ = local_2e8._4_4_ + fVar34;
                local_2e8._0_4_ = (float)local_2e8 + fVar35;
                uVar13 = FUN_1805f6df0(lVar19,&local_2d8);
                FUN_1805e2bb0(local_1f8,uVar13);
                local_330 = (longlong *)CONCAT44(local_1dc + fVar34,local_1e0 + fVar35);
                FUN_1805553e0(local_1f8,&local_330);
                FUN_180554760(local_1f8,3);
                if (2 < local_1b8) {
                  fVar32 = local_1d8;
                }
                fVar35 = (float)uStack_2e0 +
                         (fVar32 - *(float *)(*(longlong *)(lVar19 + 0x20) + 0x14));
                uStack_2e0 = CONCAT44(uStack_2e0._4_4_,fVar35);
                fVar35 = (float)param_1[0x10] - fVar35;
                local_2d8 = CONCAT44((float)param_1[0xf] - local_2e8._4_4_,
                                     (float)param_1[0xe] - (float)local_2e8);
                uStack_2d0 = CONCAT44(0x7f7fffff,fVar35);
                *pfVar23 = (float)param_1[0xe] - (float)local_2e8;
                param_1[6] = (uint)((float)param_1[0xf] - local_2e8._4_4_);
                param_1[7] = (uint)fVar35;
                param_1[8] = 0x7f7fffff;
                FUN_1801f1df0(pfVar23);
                uVar21 = DAT_180b28980;
                if (((*pfVar23 != 0.0) || ((float)param_1[6] != 0.0)) || ((float)param_1[7] != 0.0))
                {
                  fVar35 = atan2f((float)((uint)fVar26 ^ DAT_180b28980),fVar28);
                  vec2_rotate(pfVar23,(uint)fVar35 ^ uVar21);
                  local_330 = (longlong *)CONCAT44((uint)*pfVar23 ^ uVar21,param_1[6]);
                  local_320 = (longlong)local_330;
                  FUN_1801b6550(&local_320);
                  local_260 = local_320;
                  uStack_258 = 0x7f7fffff00000000;
                  uStack_2d0 = CONCAT44(0x7f7fffff,(float)uStack_2d0);
                  local_188 = CONCAT44(local_244 - fVar30,local_248 - fVar33);
                  uStack_180 = CONCAT44(0x7f7fffff,local_240 - fVar24);
                  FUN_1801f1df0(&local_188);
                  fVar35 = DAT_180b27698;
                  if ((DAT_180b27698 <= (float)uStack_180) &&
                     (fVar35 = (float)uStack_180, DAT_180b26e1c <= (float)uStack_180)) {
                    fVar35 = DAT_180b26e1c;
                  }
                  fVar35 = asinf(fVar35);
                  puVar16 = (undefined8 *)FUN_180617340(pfVar23,local_178,&local_260,fVar35);
                  uVar25 = puVar16[1];
                  *(undefined8 *)pfVar23 = *puVar16;
                  *(undefined8 *)(param_1 + 7) = uVar25;
                  return;
                }
                goto LAB_180710c0e;
              }
            }
LAB_180710c17:
            lVar14 = *(longlong *)(lVar22 + 0x880);
            lVar19 = *(longlong *)(lVar19 + 0x880);
            fVar35 = *(float *)(lVar14 + 0x8f8);
            fVar32 = *(float *)(lVar19 + 0x8f8);
            fVar33 = *(float *)(lVar14 + 0x8fc);
            fVar34 = *(float *)(lVar19 + 0x8fc);
            uStack_2d0 = CONCAT44(0x7f7fffff,(float)uStack_2d0);
            *pfVar23 = *(float *)(lVar14 + 0x8f4) - *(float *)(lVar19 + 0x8f4);
            param_1[6] = (uint)(fVar35 - fVar32);
            param_1[7] = (uint)(fVar33 - fVar34);
            param_1[8] = 0x7f7fffff;
            FUN_180277060(pfVar23);
            return;
          }
          if (1 < *(int *)(lVar22 + 0x560) - 3U) goto LAB_180711072;
          lVar14 = *(longlong *)(lVar22 + 0x880);
        }
        lVar19 = *(longlong *)(lVar19 + 0x880);
        fVar35 = *(float *)(lVar14 + 0x8f8);
        fVar32 = *(float *)(lVar19 + 0x8f8);
        fVar33 = *(float *)(lVar14 + 0x8fc);
        fVar34 = *(float *)(lVar19 + 0x8fc);
        *pfVar23 = *(float *)(lVar14 + 0x8f4) - *(float *)(lVar19 + 0x8f4);
        param_1[6] = (uint)(fVar35 - fVar32);
        param_1[7] = (uint)(fVar33 - fVar34);
        param_1[8] = uVar7;
LAB_180711118:
        fVar35 = (float)param_1[6];
        fVar32 = *pfVar23;
        fVar33 = (float)param_1[7];
        fVar34 = fVar32 * fVar32 + fVar35 * fVar35 + fVar33 * fVar33;
        auVar29 = rsqrtss(ZEXT416((uint)fVar34),ZEXT416((uint)fVar34));
        fVar26 = auVar29._0_4_;
        fVar34 = _DAT_180b27fa0 * fVar26 * (_DAT_180b28510 - fVar34 * fVar26 * fVar26);
        *pfVar23 = fVar32 * fVar34;
        param_1[6] = (uint)(fVar35 * fVar34);
        param_1[7] = (uint)(fVar33 * fVar34);
        return;
      }
LAB_180711194:
      if ((uVar21 & 0x10) == 0) {
        if (uVar21 == 0) {
          return;
        }
        puVar16 = (undefined8 *)0x0;
        if ((*(uint *)(lVar19 + 0x564) & 0x4000) != 0) {
          if ((*(byte *)(plVar2 + 2) & 0x20) == 0) {
            FUN_1806b8c20(plVar17);
          }
          puVar16 = (undefined8 *)plVar2[0x16];
        }
        if ((puVar16 == (undefined8 *)0x0) ||
           ((*(byte *)((longlong)*(int *)(puVar16 + 0x1e) * 0xa0 + 0x50 + puVar16[0x1a]) >> 1 & 1)
            == 0)) {
          bVar6 = false;
        }
        else {
          bVar6 = true;
        }
        cVar8 = FUN_18069a620(*(undefined8 *)(param_1 + 2));
        uVar21 = DAT_180b27598;
        fVar35 = DAT_180b26eb8;
        if (cVar8 != '\0') {
          if (!bVar6) {
            lVar14 = *(longlong *)(param_1 + 2);
            lVar22 = *(longlong *)(lVar19 + 0x20);
            fVar35 = *(float *)(lVar14 + 0x2194);
            fVar32 = *(float *)(lVar22 + 0x10);
            fVar33 = *(float *)(*(longlong *)(lVar19 + 0x880) + 0x914);
            fVar34 = *(float *)(lVar22 + 0x14);
            fVar26 = *(float *)(lVar14 + 0x2198);
            *pfVar23 = *(float *)(lVar14 + 0x2190) - *(float *)(lVar22 + 0xc);
            param_1[6] = (uint)(fVar35 - fVar32);
            param_1[7] = (uint)(fVar26 - (fVar33 + fVar34));
            param_1[8] = uVar21;
            fVar35 = (float)param_1[6];
            fVar32 = *pfVar23;
            fVar33 = (float)param_1[7];
            fVar34 = fVar32 * fVar32 + fVar35 * fVar35 + fVar33 * fVar33;
            auVar29 = rsqrtss(ZEXT416((uint)fVar34),ZEXT416((uint)fVar34));
            fVar26 = auVar29._0_4_;
            fVar34 = _DAT_180b27fa0 * fVar26 * (_DAT_180b28510 - fVar34 * fVar26 * fVar26);
            *pfVar23 = fVar34 * fVar32;
            param_1[6] = (uint)(fVar34 * fVar35);
            param_1[7] = (uint)(fVar34 * fVar33);
            return;
          }
          lVar14 = *(longlong *)(*(longlong *)(param_1 + 2) + 0x2188);
          fVar34 = *(float *)(lVar14 + 0xa4);
          fVar26 = *(float *)(lVar14 + 0xa8);
          lVar22 = *(longlong *)(lVar19 + 0x880);
          fVar35 = *(float *)(lVar22 + 0x8f8);
          fVar32 = *(float *)(*(longlong *)(lVar14 + 0x28) + 0x120);
          fVar33 = *(float *)(lVar22 + 0x8fc);
          *pfVar23 = *(float *)(lVar14 + 0xa0) - *(float *)(lVar22 + 0x8f4);
          param_1[6] = (uint)(fVar34 - fVar35);
          param_1[7] = (uint)((fVar26 + fVar32) - fVar33);
          param_1[8] = uVar21;
          fVar35 = (float)FUN_180617540(lVar19,puVar16);
          if (((*param_1 & 4) != 0) && (DAT_180b26a2c < fVar35)) {
            uVar21 = *(uint *)((longlong)*(int *)(puVar16 + 0x1e) * 0xa0 + 0x50 + puVar16[0x1a]) >>
                     8;
            if ((uVar21 & 1) == 0) {
              puVar16 = (undefined8 *)*puVar16;
            }
            local_398 = CONCAT44(local_398._4_4_,local_310[1]);
            FUN_180711990(param_1,uVar21,pfVar23,*(undefined4 *)((longlong)puVar16 + 0xa4));
            return;
          }
          goto LAB_180711118;
        }
        lVar14 = *(longlong *)(param_1 + 2);
        if ((((*(int *)(lVar14 + 0x19c) == 1) || (*(int *)(lVar14 + 0x14f8) != 0)) ||
            (-1 < *(int *)(lVar19 + 0x55c))) ||
           ((cVar8 = FUN_18070e4c0(lVar14 + 0x180), cVar8 == '\0' ||
            (pfVar20 = (float *)(*(longlong *)(lVar19 + 0x20) + 0x26c),
            DAT_180b26c6c < *pfVar20 || DAT_180b26c6c == *pfVar20)))) {
          lVar14 = *(longlong *)(param_1 + 2);
          if (((-1 < *(int *)(lVar14 + 0x15a4)) &&
              ((*(char *)(lVar14 + 0x15a0) != '\0' && (*(int *)(lVar14 + 0x14f8) == 0)))) &&
             (cVar8 = FUN_18070e4c0(lVar14 + 0x180,fVar35), cVar8 != '\0')) {
            lVar14 = *(longlong *)(param_1 + 2);
LAB_180711655:
            FUN_1805e6510(lVar14 + 0x1528,&local_318);
            *(float **)pfVar23 = local_318;
            param_1[7] = 0;
            return;
          }
          if ((*param_1 & 1) == 0) {
            param_1[7] = 0;
            if ((*(uint *)((longlong)*(longlong **)(param_1 + 2) + 0x14d4) >> 5 & 1) != 0) {
              FUN_1806178b0(&local_318,
                            *(undefined4 *)
                             (*(longlong *)(**(longlong **)(param_1 + 2) + 0x20) + 0x34));
              *(float **)pfVar23 = local_318;
              return;
            }
            FUN_18031eba0(pfVar23);
            return;
          }
          uVar9 = FUN_180617b50(lVar19);
          cVar8 = FUN_1805e62a0(*(longlong *)(param_1 + 2) + 0x180,uVar9);
          if (((cVar8 != '\0') &&
              (lVar14 = *(longlong *)(param_1 + 2), -1 < *(int *)(lVar14 + 0x15a4))) &&
             (*(char *)(lVar14 + 0x15a0) != '\0')) goto LAB_180711655;
          if (((*(byte *)(*(longlong *)(param_1 + 2) + 0x14d4) & 0x30) != 0) &&
             ((cVar8 = FUN_1805e62a0(*(longlong *)(param_1 + 2) + 0x180,uVar9), cVar8 != '\0' ||
              (*(int *)(lVar19 + 0x5f0) == 2)))) goto LAB_1807116de;
          cVar8 = FUN_1805e62a0(*(longlong *)(param_1 + 2) + 0x180,uVar9);
          if (cVar8 == '\0') {
            lVar14 = *(longlong *)(param_1 + 2);
            if (*(int *)(lVar14 + 0x1354) == 0) {
              fVar35 = (float)FUN_1805e5f50(lVar14 + 0x1b0);
              lVar14 = *(longlong *)(param_1 + 2);
              if (fVar35 <= *(float *)(lVar14 + 0x238) * *(float *)(lVar14 + 0x238) * DAT_180b26f0c)
              goto LAB_18071180d;
            }
            FUN_1805e62b0(lVar14 + 0x180,&local_330);
            uVar21 = DAT_180b27598;
            if (((float)local_330 != 0.0) || (local_330._4_4_ != 0.0)) {
              *pfVar23 = (float)local_330;
              param_1[6] = (uint)local_330._4_4_;
              param_1[7] = 0;
              param_1[8] = uVar21;
              return;
            }
            FUN_1806178b0(&local_2f8,*(undefined4 *)(*(longlong *)(lVar19 + 0x20) + 0x34));
            goto LAB_180711711;
          }
LAB_18071180d:
          lVar14 = *(longlong *)(param_1 + 2);
          iVar10 = *(int *)(lVar14 + 0x1304);
          if (iVar10 < 0) {
            if (*(char *)(lVar14 + 0x2258) == '\0') {
              iVar10 = *(int *)(lVar14 + 0x1504);
            }
            else {
              iVar10 = *(int *)(lVar14 + 0x225c);
            }
          }
          if ((*(int *)(lVar14 + 0x19c) == 1) && (-1 < iVar10)) {
            lVar14 = (longlong)iVar10 * 0xc60;
            if (*(int *)(lVar14 + 0x32b0 + local_320) == 1) {
              lVar14 = *(longlong *)(lVar14 + 0x35d0 + local_320);
              fVar33 = *(float *)(lVar14 + 0x8fc);
              fVar35 = *(float *)(lVar14 + 0x8f8);
              fVar32 = *(float *)(lVar14 + 0x8f4);
            }
            else {
              lVar14 = *(longlong *)(lVar14 + 0x2d70 + local_320);
              fVar33 = *(float *)(lVar14 + 0x14);
              fVar35 = *(float *)(lVar14 + 0x10);
              fVar32 = *(float *)(lVar14 + 0xc);
            }
            lVar19 = *(longlong *)(lVar19 + 0x880);
            local_2d8 = CONCAT44(fVar35 - *(float *)(lVar19 + 0x8f8),
                                 fVar32 - *(float *)(lVar19 + 0x8f4));
            uStack_2d0 = CONCAT44(DAT_180b27598,fVar33 - *(float *)(lVar19 + 0x8fc));
            puVar16 = (undefined8 *)vec3_normalize(&local_2d8,local_178);
            uVar25 = puVar16[1];
            *(undefined8 *)pfVar23 = *puVar16;
            *(undefined8 *)(param_1 + 7) = uVar25;
            return;
          }
          goto LAB_1807116de;
        }
        if (((*(uint *)(lVar19 + 0x564) & 0x200) != 0) &&
           (lVar14 = *(longlong *)(param_1 + 2), *(char *)(lVar14 + 0x15a0) != '\0'))
        goto LAB_180711655;
        lVar19 = *(longlong *)(param_1 + 2);
        if (((byte)*(undefined4 *)(lVar19 + 0x2110) & 5) == 5) {
          uVar25 = FUN_1809dd4e0();
          *pfVar23 = (float)((uint)uVar25 ^ DAT_180b28980);
          param_1[6] = (uint)((ulonglong)uVar25 >> 0x20);
          param_1[7] = 0;
          return;
        }
        if ((1 < (*(uint *)(lVar19 + 0x14d4) & 3) - 1) ||
           (fVar35 = (float)FUN_1805e5f50(lVar19 + 0x1b0), fVar35 <= DAT_180b26854))
        goto LAB_1807116de;
        local_330 = (longlong *)FUN_1805e5de0(*(longlong *)(param_1 + 2) + 0x1b0);
        local_330 = (longlong *)*local_330;
      }
      else {
        if (*(char *)(*(longlong *)(param_1 + 2) + 0x12f7) != '\0') {
          local_318 = *(float **)(*(longlong *)(param_1 + 2) + 0x12f8);
          cVar8 = FUN_1805554a0(&local_318);
          if (cVar8 != '\0') {
            lVar14 = *(longlong *)(param_1 + 2);
            iVar10 = *(int *)(lVar14 + 0x12f0);
            if (*(char *)(lVar14 + 0x12ec) == '\0') {
              iVar12 = (int)(*(longlong *)(lVar14 + 0x12d0) - *(longlong *)(lVar14 + 0x12c8) >> 5);
            }
            else {
              iVar12 = *(int *)(lVar14 + 0x12e8);
            }
            if (iVar10 + 3 < iVar12) {
              iVar12 = iVar10 + 3;
            }
            for (; iVar10 < iVar12; iVar10 = iVar10 + 1) {
              lVar14 = FUN_180614b50(*(longlong *)(param_1 + 2) + 0x2c8,iVar10);
              lVar14 = *(longlong *)(lVar14 + 8);
              if ((lVar14 != 0) && (cVar8 = FUN_1804114b0(lVar14), cVar8 != '\0')) {
                uVar25 = *(undefined8 *)(*(longlong *)(param_1 + 2) + 0x12f8);
                local_330._0_4_ = (float)uVar25;
                local_330._4_4_ = (float)((ulonglong)uVar25 >> 0x20);
                local_2f8 = CONCAT44(*(float *)(lVar14 + 0xec) - local_330._4_4_,
                                     *(float *)(lVar14 + 0xe8) - (float)local_330);
                local_320 = local_2f8;
                local_330 = (longlong *)uVar25;
                FUN_1801b6550(&local_320);
                local_2f8._0_4_ = (float)local_320;
                local_2f8._4_4_ = local_320._4_4_;
                goto LAB_180711711;
              }
            }
          }
        }
        lVar14 = *(longlong *)(param_1 + 2);
        uVar9 = FUN_180617b50(lVar19);
        cVar8 = FUN_1805e62a0(lVar14 + 0x180,uVar9);
        if (cVar8 == '\0') {
          pfVar20 = (float *)FUN_1805e62b0(*(longlong *)(param_1 + 2) + 0x180,&local_318);
          local_2f8._0_4_ = *pfVar20;
          local_2f8._4_4_ = pfVar20[1];
          goto LAB_180711711;
        }
LAB_1807116de:
        FUN_1806178b0(&local_330);
      }
      local_2f8._0_4_ = (float)local_330;
      local_2f8._4_4_ = local_330._4_4_;
      goto LAB_180711711;
    }
    lVar19 = *(longlong *)(param_1 + 2);
    if ((-1 < *(int *)(lVar19 + 0x15a4)) && (*(char *)(lVar19 + 0x15a0) != '\0')) {
      FUN_1805e6510(lVar19 + 0x1528,&local_310);
      local_2f8._0_4_ = (float)local_310;
      local_2f8._4_4_ = local_310._4_4_;
      goto LAB_180711711;
    }
    *param_1 = 1;
  }
  FUN_1806178b0(&local_310);
  local_2f8._0_4_ = (float)local_310;
  local_2f8._4_4_ = local_310._4_4_;
LAB_180711711:
  uVar21 = DAT_180b27598;
  *pfVar23 = (float)local_2f8;
  param_1[6] = (uint)local_2f8._4_4_;
  param_1[7] = 0;
  param_1[8] = uVar21;
  return;
}



